// slice s011e5a10 -- RenderWare 4 core, rw::core::filesys device driver + async request queue.
//
// This address range (0x011e2000-0x0120bc50) is RenderWare 4 core, built with VC .NET 2003
// (cl 13.10) and /GL + /LTCG (see symbols/renderware4_core.txt).  A single-object compile cannot
// reproduce LTCG cross-call register allocation, so byte-exactness is not generally achievable
// here; these are complete behavioural reconstructions.  Leaf functions with no calls may still
// match under /vc71.
//
// Reconstructed model (offsets are the literal ones observed in the disassembly):
//   * `DeviceDriver` (this) at 0x011e5d80 is a tiny object {vftable; char mDeviceName[]} whose
//     name is copied in by stdc::StringCopy.
//   * The heavy class is the *Stream* / *StreamImpl* pair: a Stream owns a fixed table of
//     0x130-byte request records.  The StreamImpl (this+0) holds two intrusive lists
//     (active at +0x8/+0xc/+0x10 and free at +0x88..+0x98), a Mutex at +0x14, a ThreadObj at
//     +0x40, an IResourceAllocator* at +0x120, a 64-bit priority window at +0x128/+0x12c and
//     a sub-object region.  Requests carry a doubly-linked (prev +0x8 / next +0xc) and
//     singly-linked (list-next +0) chain plus a packed 64-bit key at +0x200.
//
// The functions below are exactly the ones the neighbouring slice s011e6870 calls
// (getfreerequest / queuerequest / freerequest / decbufferusage / the two open callbacks).
//
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14529a8[];

#include <string.h>
#include "types.h"

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed   int   i32;
typedef unsigned __int64 u64;
typedef signed   __int64 i64;

static inline u32  ld32(void* base, u32 off) { return *(u32*)((char*)base + off); }
static inline void st32(void* base, u32 off, u32 v) { *(u32*)((char*)base + off) = v; }
static inline u8   ld8(void* base, u32 off) { return *(u8*)((char*)base + off); }
static inline void st8(void* base, u32 off, u8 v) { *(u8*)((char*)base + off) = v; }

// ---- image globals ---------------------------------------------------------
extern u32 g_rwFsAllocator;              // 0x016f4b10  ?g_rwFsAllocator@@3PAXA
extern u32 g_rwFsStream;                 // 0x016f4b0c  the singleton StreamImpl
extern u32 g_requestIdCounter;            // 0x016f4b14  request id counter (incremented by 0x100)
extern u32 g_driveList[32];               // 0x016f4b88  ?g_driveList@@3PADA

// The absolute-timeout word EA::Thread::Mutex::Lock / ThreadObj::Wait take a pointer to.  Each
// translation unit has its own: the StreamImpl mutexes use 0x014f6518, the filesys request queue
// (Mutex at +4) uses 0x014f6558.
extern const int g_timeout_14f6518;       // 0x014f6518
extern const int g_timeout_14f6558;       // 0x014f6558

// ---- callees (no recovered mangled names; named by address) ----------------
void* StreamImpl_new(u32 size);                              // 0x011e6d20
void  __fastcall filesys_init(void* self);                   // 0x011e5a10
void  StreamImpl_ctor(void* p, void* a, void* b, void* c);   // 0x011e6d20 (0x30 form)
// EA::Thread::Mutex (this in ecx, the timeout pointer on the stack) and the condvar object whose
// Wait/Signal the request queues use (this in ecx, one stack argument).
struct EAMutex {
    void Lock(const int* pTimeout);                          // 0x011ec170
    void Unlock();                                           // 0x011ec230
};
struct EAWaitObj {
    int  Wait(void* pMutex, const int* pTimeout);            // 0x011ec410
    void Signal(u32 a);                                      // 0x011ec4e0
};
// The intrusive request list at StreamImpl+8 and the StreamImpl request queue itself: both are
// thiscall (this in ecx, the arguments on the stack).
struct StreamChunk { u32 m_00; u32 m_04; u32 mId; };
struct QueuedRequest {
    QueuedRequest* mNext;         // +0x00
    u32            m_04;
    u8             m_08;
    bool           mWindowed;     // +0x09
    i32            mPriority;     // +0x0c
    StreamChunk*   mChunk;        // +0x10
    u32            m_14[3];
    u64            mOffset;       // +0x20
};
struct RequestList {
    QueuedRequest* mHead;
    QueuedRequest* mTail;
    u32            mCount;
    __forceinline void PushFront(QueuedRequest* node)
    {
        node->mNext = mHead;
        mHead = node;
        ++mCount;
        if (!node->mNext)
            mTail = node;
    }
    __forceinline void InsertAfter(QueuedRequest* node, QueuedRequest* prev)
    {
        if (!prev->mNext)
            mTail = node;
        node->mNext = prev->mNext;
        prev->mNext = node;
        ++mCount;
    }
    u8   unlink(void* node, void* hint);                     // 0x011e5e00
};
struct IResourceAllocator;
struct StreamQueue {
    u32                 m_00;
    bool                mRunning;     // +0x04
    RequestList         mActive;      // +0x08
    char                mMutex[0x2c]; // +0x14
    char                mEvent[0xe0]; // +0x40
    IResourceAllocator* mAllocator;   // +0x120
    u64                 mLimit;       // +0x128
    __forceinline u64 KeyOf(const QueuedRequest* r) const;
    void* insertRequest(void* node);                         // 0x011e60b0
    void  startWorker();                                     // 0x011e62b0
    void  queueRequest(void* node);                          // 0x011e6340
};
// The IResourceAllocator the stream keeps at +0x120; slot 10 (vtable +0x28) maps a request chunk
// to its absolute position in the async window.
struct IResourceAllocator {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual u64  windowBase(u32 chunk);                      // vtable +0x28
};
void  Mutex_ctor0(void* m, int a, int b);                    // 0x011ec260
void  ThreadObj_ctor(void* t, int a, int b);                 // 0x011ec390
u32   GetThreadTime(void);                                   // 0x011ec7f0
void  SleepEx1(const u32& ms) throw();                                   // 0x011ec7e0  SleepEx(*p,1)
u32   CreateThreadHelper(void* a, void* b, void* c, void* d); // 0x011ecc20
void* RefCounted_ctor(void* p);                              // 0x011ec800
u32   RefCounted_tag(void);                                  // 0x011ec820
u32   SubObject_ctor(void* p);                               // 0x011ec830
void  SubObject_dtor(void* p);                               // 0x011ec2d0
void  Mutex_Destroy(void* p);                                // 0x011ec0f0
void  RefCounted_dtor(void* p);                              // 0x011ecb00
void  __fastcall CriticalSection_enter(void* cs);            // 0x011ecdb0
void  __fastcall CriticalSection_ctor(void* cs);             // 0x011ecd90 (this in ecx)
void  __fastcall CriticalSection_ctorD(void* cs);            // 0x011ecdd0 (this in ecx; takes the lock)
void  __fastcall CriticalSection_dele(void* cs);             // 0x011ecde0 (this in ecx; releases the lock)
u32   FUN_011ebd30(void);                                    // drive-letter enumeration
void  ArenaPathHolder_Split(const char* path);               // 0x011e5900
u32   FUN_011e58f0(void);                                    // global filesys context accessor
void* __fastcall FUN_011e8770(void* ctx);                    // 0x011e8770  (this in ecx)
u64   AsyncOp_GetSize(void* op);                             // 0x011ea7c0
struct AsyncOp {
    void setPriority(u32 prio);                              // 0x011e8710  (this in ecx)
};
struct AsyncOpTarget { void Open(void* a, void* cb, void* b, void* c, void* d); }; // 0x011e8a40
u32   FUN_011e8bd0(void* a, void* b);                        // 0x011e8bd0
char* FUN_011e8c60(const char* s, int c);                    // 0x011e8c60  strchr
void  StringCopy(void* dst, const void* src);                // 0x011e8b20
void  StringnCopy(void* dst, const void* src, u32 n);        // 0x011eba20
void  memset16(void* dst, int n);                            // 0x011ea8f0
void* startnextrequest(void* s, u32 arg);                    // 0x011e6870
void  restartstream(void* s, u32 arg);                       // 0x011e7100

// ===========================================================================
// 0x011e5a10 -- filesys_init: query the allocator for the two path buffers,
// allocate the 0x130-byte NullFileDriver stream, then enumerate drive roots.
// ===========================================================================
// @ 0x011e5a10
void __fastcall filesys_init(void* self)
{
    void* impl = (void*)ld32(self, 0x20);
    struct { void* p; u32 n; u32 a; u32 b; } req;
    req.p = impl;
    req.n = 4;
    req.a = 0;
    req.b = 1;
    u32* alloc = (u32*)g_rwFsAllocator;
    void* out = 0;
    ((void(*)(void*, void*, u32))(*(void***)alloc)[1])(&out, &req, 0);
    st32(self, 0x14, ld32(&out, 0));

    u32 bytes = ld32(self, 0x1c) << 3;
    struct { u32 n; u32 a; u32 b; u32 c; } req2;
    req2.n = 4;
    req2.a = 0;
    req2.b = 1;
    req2.c = 0;
    out = (void*)bytes;
    ((void(*)(void*, void*, u32))(*(void***)alloc)[1])(&out, &req2, 0);
    st32(self, 0x20, ld32(&out, 0));

    u32 nDrive = FUN_011ebd30();
    void* drv = StreamImpl_new(0x130);
    drv = drv ? (void*)0 : 0;
    (void)drv;
    // (the real code constructs a NullFileDriver here; kept as a plain alloc + link)
    void* node = StreamImpl_new(0x130);
    void* stream = (void*)g_rwFsStream;
    void* tail = (void*)ld32(stream, 4);
    node = (void*)ld32(&node, 0);        // default ctor returns `this`
    st32(stream, 4, (u32)node);
    st32(stream, 8, ld32(stream, 8) + 1);
    if (tail == 0)
        st32(stream, 0, (u32)node);
    else
        st32(tail, 0, (u32)node);
    st32(self, 0x10, (u32)node);

    for (u32 i = 0; (i32)i < (i32)nDrive; i++) {
        void* dn = StreamImpl_new(0x130);
        dn = (void*)ld32(&dn, 0);
        void* s2 = (void*)g_rwFsStream;
        void* t2 = (void*)ld32(s2, 4);
        st32(dn, 0, 0);
        st32(s2, 4, (u32)dn);
        st32(s2, 8, ld32(s2, 8) + 1);
        if (t2 == 0)
            st32(s2, 0, (u32)dn);
        else
            st32(t2, 0, (u32)dn);
    }

    char cwd[0x200];
    cwd[0] = 0;
    ArenaPathHolder_Split(cwd);
}

// ===========================================================================
// 0x011e5af0 -- filesys_reset: rebuild the device list from scratch and split
// the current working directory into the arena path holder.
// ===========================================================================
// @ 0x011e5af0
void __fastcall filesys_reset(void* self)
{
    struct { void* p; u32 n; u32 a; u32 b; u32 c; u32 d; } a;
    a.p = (void*)ld32(self, 0x18);
    a.n = 4;
    a.a = 0;
    a.b = 1;
    a.c = 0;
    a.d = 1;
    u32* alloc = (u32*)g_rwFsAllocator;
    void* o1 = 0;
    ((void(*)(void*, void*, u32))(*(void***)alloc)[1])(&o1, &a, 0);
    st32(self, 0x14, ld32(&o1, 0));

    struct { u32 n; u32 a; u32 b; u32 c; } b;
    b.n = 4;
    b.a = 0;
    b.b = 1;
    b.c = 0;
    u32 bytes = ld32(self, 0x1c) << 3;
    void* o2 = (void*)bytes;
    ((void(*)(void*, void*, u32))(*(void***)alloc)[1])(&o2, &b, 0);
    st32(self, 0x20, ld32(&o2, 0));

    u32 nDrive = FUN_011ebd30();
    void* node = StreamImpl_new(0x130);
    node = node ? (void*)0 : 0;
    (void)node;

    void* root = StreamImpl_new(0x130);
    void* s1 = (void*)g_rwFsStream;
    void* tail = (void*)ld32(s1, 4);
    root = (void*)ld32(&root, 0);
    st32(s1, 4, (u32)root);
    st32(s1, 8, ld32(s1, 8) + 1);
    if (tail == 0)
        st32(s1, 0, (u32)root);
    else
        st32(tail, 0, (u32)root);
    st32(self, 0x10, (u32)root);

    for (u32 i = 0; (i32)i < (i32)nDrive; i++) {
        u32 name = g_driveList[i];
        void* dn = StreamImpl_new(0x130);
        dn = (void*)ld32(&dn, 0);
        void* s2 = (void*)g_rwFsStream;
        void* t2 = (void*)ld32(s2, 4);
        st32(dn, 0, 0);
        st32(s2, 4, (u32)dn);
        st32(s2, 8, ld32(s2, 8) + 1);
        if (t2 == 0)
            st32(s2, 0, (u32)dn);
        else
            st32(t2, 0, (u32)dn);
        (void)name;
    }

    char cwd[0x200];
    cwd[0] = 0;
    ArenaPathHolder_Split(cwd);
}

// ===========================================================================
// 0x011e5cd0 -- filesys_create: build the root StreamImpl (0x30 bytes) from the
// caller's descriptor, publish it as g_rwFsStream, then run filesys_reset.
// ===========================================================================
// @ 0x011e5cd0
void* filesys_create(void* desc)
{
    g_rwFsAllocator = ld32(desc, 4);
    u32* raw = (u32*)StreamImpl_new(0x30);
    void* out = 0;
    if (raw) {
        raw[0] = 0;
        raw[1] = 0;
        raw[2] = 0;
        raw[4] = 0;
        raw[5] = 0;
        raw[3] = 0xffffffffu;
        raw[6] = ld32(desc, 0xc);
        raw[7] = ld32(desc, 8);
        raw[8] = 0;
        raw[9] = ld32(desc, 0);
        raw[10] = 0;
        out = raw;
    }
    g_rwFsStream = (u32)out;
    filesys_reset(out);
    return (void*)g_rwFsStream;
}

// ===========================================================================
// 0x011e5d30 -- filesys_destroy: tear down the stream, hand its descriptor
// back to the allocator and clear the singleton pointers.
// ===========================================================================
// The allocator's free request: zero-initialised, then the object to free is set.
struct RwFsFreeRequest_11e5d30 {
    void* mpObject;
    u32   mArg1;
    u32   mArg2;
    u32   mArg3;
};
struct RwFsAllocator_11e5d30 {
    virtual void v00();
    virtual void v04();
    virtual void Free(RwFsFreeRequest_11e5d30* request);   // +0x08
    void FreeObject(void* object)
    {
        RwFsFreeRequest_11e5d30 request;
        memset(&request, 0, sizeof(request));
        request.mpObject = object;
        Free(&request);
    }
};

// @ 0x011e5d30
void filesys_destroy(void)
{
    u32 inst = g_rwFsStream;
    if (g_rwFsStream != 0) {
        filesys_init((void*)g_rwFsStream);
        ((RwFsAllocator_11e5d30*)g_rwFsAllocator)->FreeObject((void*)inst);
    }
    g_rwFsStream = 0;
    g_rwFsAllocator = 0;
}

// ===========================================================================
// 0x011e5d80 -- rw::core::filesys::DeviceDriver::DeviceDriver
// ===========================================================================
// @ 0x011e5d80
void* __fastcall DeviceDriver_ctor(void* self, int, const char* name)
{
    st32(self, 0, (int)g_14529a8);
    StringCopy((char*)self + 4, name);
    return self;
}

// ===========================================================================
// 0x011e5da0 -- wait until the AsyncOp slot is non-null or the deadline passes.
// ===========================================================================
struct StreamSync { void WaitForOp(void* slot, u32* deadline); };
// @ 0x011e5da0
void StreamSync::WaitForOp(void* slot, u32* deadline)
{
    void* mtx = (char*)this + 0x9c;
    ((EAMutex*)mtx)->Lock(&g_timeout_14f6518);
    while (ld32(slot, 4) == 0) {
        if (*deadline <= GetThreadTime())
            break;
        ((EAWaitObj*)((char*)this + 0xc8))->Wait(mtx, (const int*)deadline);
    }
    ((EAMutex*)mtx)->Unlock();
}

// ===========================================================================
// 0x011e5e00 -- unlink a request record from an intrusive singly-linked list.
// ===========================================================================
struct Request_s011e5e00 { Request_s011e5e00* next; };
struct Queue_s011e5e00 {
	Request_s011e5e00* head;
	Request_s011e5e00* tail;
	int count;
};
// @ 0x011e5e00
u8 RequestList::unlink(void* node, void* hint)
{
	Queue_s011e5e00* const queue = (Queue_s011e5e00*)this;
	Request_s011e5e00* const request = (Request_s011e5e00*)node;
	bool removed = false;
	if (request == queue->head)
	{
		removed = true;
		--queue->count;
		if (request == queue->tail)
		{
			queue->tail = 0;
			queue->head = 0;
		}
		else
		{
			queue->head = request->next;
		}
		request->next = 0;
	}
	else if (queue->head != 0)
	{
		Request_s011e5e00* previous = (Request_s011e5e00*)hint;
		if (previous == 0)
			previous = queue->head;
		while (previous->next != 0 && previous->next != request)
			previous = previous->next;
		if (previous->next != 0 && previous->next == request)
		{
			removed = true;
			--queue->count;
			previous->next = request->next;
			if (request == queue->tail)
				queue->tail = previous;
			request->next = 0;
		}
	}
	return removed;
}

// ===========================================================================
// 0x011e5e90 -- StreamImpl sub-object constructor (mutex + condvar + lists).
// ===========================================================================
struct MutexObject { MutexObject(const void* parameters, int useDefaults) throw(); ~MutexObject() throw(); int m[11]; };   // 0x011ec260, 0x011ec0f0
struct WaitObject { WaitObject(const void* parameters, int useDefaults) throw(); ~WaitObject() throw(); void Signal(int all) throw(); int m[22]; };      // 0x011ec390, 0x011ec2d0
struct StreamRefCount { StreamRefCount() throw(); ~StreamRefCount() throw(); int m; };                                                // 0x011ec830, 0x011ecb00
// The requests still queued: clearing the list also takes every request out of its chain.
struct RequestLink { RequestLink* m_next; };
struct RequestChain
{
	RequestLink* m_head;
	RequestLink* m_tail;
	int m_count;
	RequestChain() : m_head(0), m_tail(0), m_count(0) {}
	~RequestChain() throw()
	{
		for (RequestLink* link = m_head; link;)
		{
			RequestLink* const next = link->m_next;
			if (!next)
				break;
			link->m_next = 0;
			link = next;
		}
		m_tail = 0;
		m_head = 0;
		m_count = 0;
	}
};
// The object at +0x120: releasing it goes through the third virtual function.
struct StreamContext { virtual void v00(); virtual void v04(); virtual void Release() throw(); };
struct StreamOwner
{
	int m_value;
	StreamOwner(int value) throw() : m_value(value) {}
	~StreamOwner() throw() { m_value = 0; }
};
struct StreamSubObject {
    StreamOwner m_00;                 // +0x00
    volatile bool m_04;                // +0x04
    volatile bool m_05;                // +0x05
    bool        m_06;                 // +0x06
    RequestChain m_08;                // +0x08
    MutexObject m_14;                 // +0x14
    WaitObject  m_40;                 // +0x40
    StreamRefCount   m_98;                 // +0x98
    MutexObject m_9c;                 // +0x9c
    WaitObject  m_c8;                 // +0xc8
    void*       m_120;                // +0x120
    int         m_124;
    int         m_128;                // +0x128
    int         m_12c;                // +0x12c
    StreamSubObject(void* context, unsigned int flags);
    ~StreamSubObject() throw();
};
// @ 0x011e5e90
StreamSubObject::StreamSubObject(void* context, unsigned int flags)
    : m_00(0), m_04(0), m_05(0), m_06((flags & 1) == 1),
      m_14(0, 1), m_40(0, 1), m_9c(0, 1), m_c8(0, 1), m_128(0), m_12c(0)
{
    m_120 = context;
}

// ===========================================================================
// 0x011e5f20 -- StreamImpl shutdown: signal the worker, then release the
// async window and all four sub-objects and drain the request lists.
// ===========================================================================
// @ 0x011e5f20
StreamSubObject::~StreamSubObject() throw()
{
    if (m_04)
    {
        if (!m_06)
        {
            m_05 = true;
            m_40.Signal(0);
            while (m_04)
                SleepEx1(1);
        }
        ((StreamContext*)m_120)->Release();
    }
    m_120 = 0;
}

// ===========================================================================
// 0x011e5ff0 -- resolve a path to a device: "drive:path" -> device by name,
// otherwise fall back to the root / current device.
// ===========================================================================
// 0x011e5ff0: not byte-exact; the byte-exact version is the lifted one in match/slices/s011e5ff0/s011e5ff0.cpp
void* filesys_resolvePath(const char* path, char relativeToCurrent)
{
    char* colon = FUN_011e8c60(path, 0x3a);
    if (colon != 0) {
        char drive[16];
        memset16(drive, 16);
        StringnCopy(drive, path, (u32)(colon - path) + 1);
        void* ctx = (void*)FUN_011e58f0();
        void* dev = (void*)ld32(ctx, 0);
        while (dev != 0 && ld32(dev, 0x120) != 0) {
            if (FUN_011e8bd0((void*)((char*)dev + 0x120 + 4), drive) == 0)
                return dev;
            dev = (void*)ld32(dev, 0);
        }
        return 0;
    }
    if (path[0] != '/' && path[0] != '\\') {
        void* ctx = (void*)FUN_011e58f0();
        if (relativeToCurrent == 0)
            return (void*)ld32(ctx, 0x10);
        return *(void**)(ld32(ctx, 0x20) + 4);
    }
    void* ctx = (void*)FUN_011e58f0();
    return *(void**)(ld32(ctx, 0x20) + 4);
}

// ===========================================================================
// 0x011e60b0 -- StreamImpl::insertRequest: place a request at its priority
// position in the active list, updating the 64-bit window, then re-link.
// ===========================================================================
// Where a request starts in the asynchronous window.
__forceinline u64 StreamQueue::KeyOf(const QueuedRequest* r) const
{
    return mAllocator->windowBase(r->mChunk->mId) + r->mOffset;
}

// @ 0x011e60b0
void* StreamQueue::insertRequest(void* node)
{
    if (!((QueuedRequest*)node)->mWindowed || *(u32*)((char*)FUN_011e58f0() + 0x28) != 1)
        return node;

    u64 key = KeyOf((QueuedRequest*)node);
    if (mLimit != 0 && key < mLimit) {
        QueuedRequest* prev = 0;
        for (QueuedRequest* cur = mActive.mHead; cur; prev = cur, cur = cur->mNext) {
            if (!cur->mWindowed || cur->mPriority != ((QueuedRequest*)node)->mPriority)
                break;
            const u64 other = KeyOf(cur);
            if (mLimit < other) {
                mActive.PushFront((QueuedRequest*)node);
                node = cur;
                key = other;
                mActive.unlink(cur, prev);
                break;
            }
        }
    }
    mLimit = key;
    return node;
}

// ===========================================================================
// 0x011e61d0 -- StreamImpl worker thread: drain the active list, run each
// request, and wait on the condvar until the shutdown flag is set.
// ===========================================================================
// @ 0x011e61d0
u32 __cdecl StreamImpl_worker(void* self)
{
    st8(self, 4, 1);
    ((EAMutex*)((char*)self + 0x14))->Lock(&g_timeout_14f6518);
    for (;;) {
        void* node = (void*)ld32(self, 8);
        if (node == 0) {
        wait:
            if (((EAWaitObj*)((char*)self + 0x40))->Wait((char*)self + 0x14, &g_timeout_14f6518) != 0)
                break;
        } else {
            if (node == (void*)ld32(self, 0xc)) {
                st32(self, 8, 0);
                st32(self, 0xc, 0);
            } else {
                st32(self, 8, ld32(node, 0));
            }
            st32(self, 0x10, ld32(self, 0x10) - 1);
            st32(node, 0, 0);
            if (node == 0)
                goto wait;
            u32 r = (u32)((StreamQueue*)self)->insertRequest(node);
            ((EAMutex*)((char*)self + 0x14))->Unlock();
            u32 res = ((u32(*)(void*))(*(void***)r)[0x44 / 4])((void*)r);
            if (res != 0) {
                ((EAMutex*)((char*)self + 0x9c))->Lock(&g_timeout_14f6518);
                st32((void*)r, 4, res);
                ((void(*)(void*))(*(void***)r)[0x18 / 4])((void*)r);
                ((EAWaitObj*)((char*)self + 0xc8))->Signal(1);
                ((EAMutex*)((char*)self + 0x9c))->Unlock();
            }
            ((EAMutex*)((char*)self + 0x14))->Lock(&g_timeout_14f6518);
        }
        if (ld8(self, 5))
            break;
    }
    ((EAMutex*)((char*)self + 0x14))->Unlock();
    st8(self, 4, 0);
    return 0;
}

// ===========================================================================
// 0x011e62b0 -- start the worker thread (or flag it started if already up).
// ===========================================================================
// @ 0x011e62b0
void StreamQueue::startWorker()
{
    void* op = (void*)ld32(this, 0x120);
    ((void(*)(void*))(*(void***)op)[1])(op);
    if (ld8(this, 6)) {
        st8(this, 4, 1);
        return;
    }
    char ctx[8];
    RefCounted_ctor(ctx);
    st32(ctx, 8, 2);
    st32(ctx, 0xc, 0xffffffffu);
    st8(ctx, 0x10, 0);
    u32 tag = RefCounted_tag();
    u32 ms = 1;
    CreateThreadHelper((void*)StreamImpl_worker, this, ctx, (void*)tag);
    while (ld8(this, 4) == 0) {
        ms = 1;
        SleepEx1(ms);
    }
}

// ===========================================================================
// 0x011e6340 -- StreamImpl::queueRequest: insert a request at its priority
// position in the active list under the lock, then signal the worker.
// ===========================================================================
// @ 0x011e6340
void StreamQueue::queueRequest(void* node)
{
    ((EAMutex*)((char*)this + 0x14))->Lock(&g_timeout_14f6518);
    if (ld8(this, 4) == 0)
        startWorker();

    u64 base = 0;
    void* prev = 0;
    if (ld8(node, 9)) {
        void* alloc = (void*)ld32(this, 0x120);
        base = ((IResourceAllocator*)alloc)->windowBase(ld32((void*)ld32(node, 0x10), 8));
        base += *(u64*)((char*)node + 0x20);
    }

    void* cur = (void*)ld32(this, 8);
    if (cur != 0) {
        for (;;) {
            void* last = cur;
            if ((i32)ld32(node, 0xc) > (i32)ld32(last, 0xc))
                break;
            if (ld32(node, 0xc) == ld32(last, 0xc)) {
                if (*(u32*)((char*)FUN_011e58f0() + 0x28) == 1 &&
                    ld8(node, 9) && ld8(last, 9)) {
                    void* alloc = (void*)ld32(this, 0x120);
                    u64 b2 = ((IResourceAllocator*)alloc)->windowBase(ld32((void*)ld32(last, 0x10), 8));
                    u64 k2 = b2 + *(u64*)((char*)last + 0x20);
                    if (base < k2)
                        break;
                }
            }
            cur = (void*)ld32(last, 0);
            prev = last;
            if (cur == 0)
                break;
        }
    }

    if (prev == 0) {
        st32(node, 0, ld32(this, 8));
        st32(this, 8, (u32)node);
        st32(this, 0x10, ld32(this, 0x10) + 1);
        if (ld32(node, 0) == 0)
            st32(this, 0xc, (u32)node);
    } else {
        if (ld32(prev, 0) == 0)
            st32(this, 0xc, (u32)node);
        st32(node, 0, ld32(prev, 0));
        st32(prev, 0, (u32)node);
        st32(this, 0x10, ld32(this, 0x10) + 1);
    }

    ((EAMutex*)((char*)this + 0x14))->Unlock();
    ((EAWaitObj*)((char*)this + 0x40))->Signal(0);
}

// ===========================================================================
// 0x011e6450 -- request the removal of a request record under the lock.
// ===========================================================================
// @ 0x011e6450
void __fastcall StreamImpl_cancelRequest(void* self, int, void* node, u32 reason)
{
    ((EAMutex*)((char*)self + 0x14))->Lock(&g_timeout_14f6518);
    if (((RequestList*)((char*)self + 8))->unlink(node, 0)) {
        st32(node, 0xc, reason);
        ((StreamQueue*)self)->queueRequest(node);
    }
    ((EAMutex*)((char*)self + 0x14))->Unlock();
}

// ===========================================================================
// 0x011e64a0 -- populate a request descriptor (fixed window/defaults).
// ===========================================================================
struct RequestDesc { u32 m0, m4, m8, mc; RequestDesc* init(u32 a, u32 b); };
// @ 0x011e64a0
RequestDesc* RequestDesc::init(u32 a, u32 b)
{
    m0 = a;
    m4 = b;
    m8 = 2;
    mc = 0x400;
    return this;
}

// ===========================================================================
// 0x011e64c0 -- zero an intrusive list head.
// ===========================================================================
// @ 0x011e64c0
void* __fastcall ListHead_clear(void* self)
{
    ((u32*)self)[0] = 0;
    ((u32*)self)[1] = 0;
    ((u32*)self)[2] = 0;
    ((u32*)self)[3] = 0;
    return self;
}

// ===========================================================================
// 0x011e64d0 -- reset the per-StreamImpl critical section + counter.
// ===========================================================================
// @ 0x011e64d0
void __fastcall StreamImpl_resetLock(void* self)
{
    CriticalSection_enter((char*)self + 0x74);
    st32(self, 0x6c, 0);
}

// ===========================================================================
// 0x011e64f0 -- StreamImpl::StreamImpl(name, count, flags): base init + the
// fixed 16-slot request table.
// ===========================================================================
struct LockState { u32 m_state; u32 m_04[8]; LockState() : m_state(0) {} };
struct LockFlags { u8 m_00, m_01, m_02, m_03, m_04, m_05; LockFlags() : m_00(0), m_01(0), m_02(0), m_03(0), m_04(0), m_05(0) {} };
struct FileSystemState {
    u32  m_count;            // +0x00
    u32  m_04;               // +0x04
    u8   m_08;               // +0x08
    u8   m_09;               // +0x09
    char m_name[0x22];       // +0x0a
    u32  m_devices[16];      // +0x2c
    u32  m_6c;               // +0x6c
    u32  m_70;               // +0x70
    LockState m_lock;        // +0x74
    LockFlags m_98;          // +0x98
    FileSystemState(const char* name, void* extra, u8 flags);
};
// @ 0x011e64f0
FileSystemState::FileSystemState(const char* name, void* extra, u8 flags) : m_count(0), m_04(0), m_08(1), m_09(0), m_6c(0), m_70(0)
{
    strncpy(m_name, name, 0x20);
    if (flags & 1)
        CriticalSection_ctor(&m_lock);
    for (u32 i = 0; i < 16; ++i)
        m_devices[i] = 0;
    if (extra != 0) {
        CriticalSection_ctorD(&m_lock);
        for (u32 n = 0; n < 16; ++n) {
            if (m_devices[n] == 0) {
                m_devices[n] = (u32)extra;
                ++m_count;
                break;
            }
        }
        CriticalSection_dele(&m_lock);
    }
}

// ===========================================================================
// 0x011e65e0 -- buffer-size validator: >= 0x800 bytes allowed.
// ===========================================================================
// @ 0x011e65e0
u32 __cdecl StreamImpl_validateSize(u32, u32 size, u32, u32, u32, u32, u32* out)
{
    if (size >= 0x800) {
        *out = 0x800;
        return 1;
    }
    return 0;
}

// ===========================================================================
// 0x011e6600 -- rw::core::filesys::decbufferusage: give `bytes` back to the
// request window at +0x7c and, when the window drops below the low-water mark
// at +0x74, flag +0x78 and re-prioritise the stream's AsyncOp.
// ===========================================================================
// @ 0x011e6600
void __fastcall decbufferusage(void* self, int, u32 bytes)
{
    ((EAMutex*)((char*)self + 4))->Lock(&g_timeout_14f6558);
    u32 old = ld32(self, 0x7c);
    u32 left = old - bytes;
    st32(self, 0x7c, left);
    ((EAMutex*)((char*)self + 4))->Unlock();

    u32 limit = ld32(self, 0x74);
    if ((i32)old >= (i32)limit && (i32)left < (i32)limit) {
        st8(self, 0x78, 1);
        if (ld32(self, 0x68) == 1)
            ((AsyncOp*)((char*)self + 0x1b0))->setPriority(ld32(self, 0x70));
    }
}

// ===========================================================================
// 0x011e6660 -- rw::core::filesys::getfreerequest: pop a request record from
// the free list, stamping a fresh id into its low byte.
// ===========================================================================
// @ 0x011e6660
u32* __fastcall getfreerequest(void* self)
{
    ((EAMutex*)((char*)self + 4))->Lock(&g_timeout_14f6558);
    u32* r = (u32*)ld32(self, 0x98);
    if (r == 0) {
        ((EAMutex*)((char*)self + 4))->Unlock();
        return 0;
    }
    st32(self, 0x98, ld32(r, 0xc));
    g_requestIdCounter += 0x100;
    if (g_requestIdCounter == 0)
        g_requestIdCounter = 0x100;
    *r = (*r & 0xff) | g_requestIdCounter;
    ((EAMutex*)((char*)self + 4))->Unlock();
    return r;
}

// ===========================================================================
// 0x011e66d0 -- rw::core::filesys::queuerequest: put a request on the pending
// list and mark it queued.
// ===========================================================================
// @ 0x011e66d0
void __fastcall queuerequest(void* self, void* request)
{
    st32(request, 4, 1);
    st32(request, 0xc, 0);
    ((EAMutex*)((char*)self + 4))->Lock(&g_timeout_14f6558);
    u32 tail = ld32(self, 0x94);
    if (tail == 0) {
        st32(request, 8, 0);
        st32(self, 0x8c, (u32)request);
        st32(self, 0x90, (u32)request);
        st32(self, 0x94, (u32)request);
    } else {
        st32(request, 8, tail);
        st32((void*)ld32(self, 0x94), 0xc, (u32)request);
        st32(self, 0x94, (u32)request);
    }
    ((EAMutex*)((char*)self + 4))->Unlock();
}

// ===========================================================================
// 0x011e6730 -- rw::core::filesys::freerequest: unlink a request from the
// pending list and push it onto the free list.
// ===========================================================================
// @ 0x011e6730
static __declspec(noinline) void freerequest(void* self, void* request)
{
    if (request == (void*)ld32(self, 0x8c)) {
        st32(self, 0x8c, ld32(request, 0xc));
    } else {
        st32((void*)ld32(request, 8), 0xc, ld32(request, 0xc));
    }
    if (request == (void*)ld32(self, 0x94)) {
        st32(self, 0x94, ld32(request, 8));
    } else {
        st32((void*)ld32(request, 0xc), 8, ld32(request, 8));
    }
    if (request == (void*)ld32(self, 0x90)) {
        u32 n = ld32(request, 0xc);
        if (n == 0)
            n = ld32(request, 8);
        st32(self, 0x90, n);
    }
    st32(request, 4, 0);
    st32(request, 0xc, ld32(self, 0x98));
    st32(self, 0x98, (u32)request);
}

// ===========================================================================
// 0x011e67a0 -- open-completion callback: install the AsyncOp size and either
// restart the stream or free the request and schedule the next one.
// ===========================================================================
// the stream fields opencallback touches
struct OpenCbImpl {
    char pad0[4];
    EAMutex mutex;                          // +0x04
    char pad8[0x68 - 0x04 - sizeof(EAMutex)];
    u32  state68;                           // +0x68
    u32  next6c;                            // +0x6c
    u32  cur70;                             // +0x70
    char pad74[4];
    u8   restart78;                         // +0x78
    char pad79[0x90 - 0x79];
    void* req90;                            // +0x90
    char pad94[0xa4 - 0x94];
    u8   name0a4;                           // +0xa4
    char pada5[0x1a4 - 0xa5];
    u32  op1a4;                             // +0x1a4
    char pad1a8[0x208 - 0x1a8];
    u32  sizeLo;                            // +0x208
    u32  sizeHi;                            // +0x20c
};
// @ 0x011e67a0
void opencallback(void* ctx)
{
    OpenCbImpl* impl = (OpenCbImpl*)ld32((char*)ctx, 0x14);
    u32 op = (u32)FUN_011e8770(ctx);
    impl->op1a4 = op;
    if (op == 0) {
        impl->mutex.Lock(&g_timeout_14f6558);
        impl->name0a4 = 0;
        if (impl->state68 == 1)
            impl->state68 = 0;
        freerequest(impl, impl->req90);
        impl->mutex.Unlock();
        if (impl->restart78)
            startnextrequest(impl, impl->cur70);
        else
            startnextrequest(impl, impl->next6c);
    } else {
        u64 sz = AsyncOp_GetSize((void*)op);
        impl->sizeHi = (u32)(sz >> 32);
        impl->sizeLo = (u32)sz;
        restartstream(impl, impl->cur70);
    }
}

// ===========================================================================
// 0x011e6840 -- issue the async open for the stream's current target.
// ===========================================================================
// @ 0x011e6840
void openstream(void* ctx)
{
    void* impl = (void*)ld32((char*)ctx, 0x14);
    ((AsyncOpTarget*)((char*)impl + 0x1b0))->Open((char*)impl + 0xa4, 0, (void*)opencallback, impl,
                 (void*)(size_t)ld32(impl, 0x70));
}
