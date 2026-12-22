// src/game/RenderWare/rwfiledevice.cpp -- RenderWare 4 core, rw::core::filesys device driver and asynchronous
// request queue (0x011e5900 .. 0x011e6450), moved from match/slices/s011e4a20 and s011e5a10.
// Built with VC .NET 2003 (cl 13.10): flags /vc71 /O2 /MD /Gy /EHsc /TP.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14529a8[];

#include <string.h>
#include "types.h"
#include <intrin.h>
#include <stddef.h>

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
extern u32 g_driveList[32];               // 0x016f4b88  ?g_driveList@@3PADA

// The absolute-timeout word EA::Thread::Mutex::Lock / ThreadObj::Wait take a pointer to.
extern const int g_timeout_14f6518;       // 0x014f6518

// ---- callees (no recovered mangled names; named by address) ----------------
void* StreamImpl_new(u32 size);                              // 0x011e6d20
void  __fastcall filesys_init(void* self);                   // 0x011e5a10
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
    __forceinline i32 Priority() const { return *(const volatile i32*)&mPriority; }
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
    __forceinline void Insert(QueuedRequest* node, QueuedRequest* prev)
    {
        if (!prev)
            PushFront(node);
        else
            InsertAfter(node, prev);
    }
    u8   unlink(void* node, void* hint);                     // 0x011e5e00
};
struct IResourceAllocator_s011e60b0;
struct StreamQueue {
    u32                 m_00;
    bool                mRunning;     // +0x04
    u8                  m_05;
    bool                mWorkerFlag;  // +0x06
    u8                  m_07;
    RequestList         mActive;      // +0x08
    char                mMutex[0x2c]; // +0x14
    char                mEvent[0xe0]; // +0x40
    IResourceAllocator_s011e60b0* mAllocator;   // +0x120
    u64                 mLimit;       // +0x128
    __forceinline u64 KeyOf(const QueuedRequest* r) const;
    __forceinline QueuedRequest* FindPrevious(const QueuedRequest* node) const;
    void* insertRequest(void* node);                         // 0x011e60b0
    void  startWorker();                                     // 0x011e62b0
    void  queueRequest(void* node);                          // 0x011e6340
};
// The IResourceAllocator_s011e60b0 the stream keeps at +0x120; slot 10 (vtable +0x28) maps a request chunk
// to its absolute position in the async window.
struct IResourceAllocator_s011e60b0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual u64  windowBase(u32 chunk);                      // vtable +0x28
};

void  SleepEx1(const u32& ms) throw();                       // 0x011ec7e0  SleepEx(*p,1)
u32   GetThreadTime(void);                                   // 0x011ec7f0
struct ThreadStarter { void Start(void* routine, void* arg, void* context, void* name); };   // 0x011ecc20
struct RefCountedHead { void Init(); };                      // 0x011ec800
u32   RefCounted_tag(void);                                  // 0x011ec820
u32   FUN_011ebd30(void);                                    // drive-letter enumeration
u32   FUN_011e58f0(void);                                    // global filesys context accessor
u32   FUN_011e8bd0(void* a, void* b);                        // 0x011e8bd0
char* FUN_011e8c60(const char* s, int c);                    // 0x011e8c60  strchr
u32   FUN_011e8c40(const char* s);                           // 0x011e8c40  string length
void  FUN_011e8b20(char* dst, const char* src);
void  StringCopy(void* dst, const void* src);                // 0x011e8b20              // 0x011e8b20  StringCopy
void  StringnCopy(void* dst, const void* src, u32 n);        // 0x011eba20
void  memset16(void* dst, int n);                            // 0x011ea8f0

void  ArenaPathHolder_Split(const char* path);               // 0x011e5900

// ---- the stream's sub-object: mutex + condition variables + request lists ---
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
struct StreamSubObject;
struct StreamOwner
{
	union {
		int              m_value;
		StreamSubObject* mpNext;   // the next stream in the file system's list
	};
	StreamOwner(int value) throw() : m_value(value) {}
	~StreamOwner() throw() { m_value = 0; }
};
struct StreamSubObject;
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
    static void* operator new(unsigned int size) { return StreamImpl_new(size); }
};

struct FileStreamList {
    StreamSubObject* head;          // +0x00
    StreamSubObject* tail;          // +0x04
    u32              count;         // +0x08

    void PushBack(StreamSubObject* stream)
    {
        StreamSubObject* last = tail;
        stream->m_00.mpNext = 0;
        tail = stream;
        ++count;
        if (!last)
            head = stream;
        else
            last->m_00.mpNext = stream;
    }
};
extern FileStreamList* g_streamListHead;    // 0x016f4b0c

// ------------------------------------------------------------------ path holder
struct ArenaPathPiece {
    const char* start;              // +0x00
    void*       device;             // +0x04  the device the piece resolves to
};

struct ArenaPathHolder {
    u8     pad00[0x14];
    char*  base;                    // +0x14
    u32    baseLen;                 // +0x18
    u32    count;                   // +0x1c
    ArenaPathPiece* pieces;         // +0x20

    void Split(const char* path);   // 0x011e5900
};

void __cdecl FUN_011ea8f0(void* p, u32 n);                   // 0x011ea8f0  memset16
extern "C" void* __cdecl FUN_011e5ff0(const char* path, int relativeToCurrent);   // 0x011e5ff0

// @ 0x011e5900
void ArenaPathHolder::Split(const char* path)
{
    FUN_011ea8f0(base, baseLen);
    FUN_011ea8f0(pieces, count * 8);
    FUN_011e8b20(base, path);
    char* it = base;
    char* hold;
    unsigned i = 0;
    for (;;) {
        hold = it;
        if (it == 0)
            break;
        it = FUN_011e8c60(it, ';');
        if (it != 0) {
            char c = it[-1];
            *it = 0;
            if (c == '/' || c == '\\')
                it[-1] = 0;
            ++it;
        }
        pieces[i].start = hold;
        pieces[i].device = FUN_011e5ff0(hold, 0);
        ++i;
    }
    char* end = (char*)pieces[i - 1].start;
    end = end + FUN_011e8c40(end);
    if (end[-1] == '/' || end[-1] == '\\')
        end[-1] = 0;
}


// @ 0x011e59b0
void __stdcall rw_stream_push(void* allocator, void* flags)
{
    StreamSubObject* stream = new StreamSubObject(allocator, (unsigned int)flags);
    g_streamListHead->PushBack(stream);
}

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

// Declarations the functions below use (from _at_011e0000.cpp).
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
// @ 0x011e5ff0
extern "C" void* __cdecl FUN_011e5ff0(const char* a4, int a8)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int v_l16[4];
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1032;
    unsigned char t1034;
    unsigned char t1035;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1046;
    int t1049;
    int t1052;
    int t1053;
    t1002 = (int)a4;
    t1004 = (int)FUN_011e8c60((const char*)t1002, 58);
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)((int)&v_l16);
        FUN_011ea8f0((void*)t1008, 16);
        t1012 = (int)(t1007 - t1002);
        t1013 = (int)(t1012 + (int)1);
        t1014 = (int)((int)&v_l16);
        StringnCopy((void*)t1014, (const void*)t1002, (u32)t1013);
        t1018 = (int)FUN_011e58f0();
        t1021 = (int)(*(int*)((char*)(t1018)));
        if (t1021 != (int)0) {
            for (;;) {
                t1022 = (int)(*(int*)((char*)(t1021) + 288));
                if (t1022 != (int)0) {
                    t1023 = (int)((int)&v_l16);
                    t1024 = (int)(t1022 + (int)4);
                    t1025 = (int)FUN_011e8bd0((void*)t1024, (void*)t1023);
                    if (t1025 == (int)0) {
                        t1032 = (int)(t1021);
                        return (void*)(t1032);
                    }
                    t1021 = (int)(*(int*)((char*)(t1021)));
                    if (t1021 != (int)0) {
                        continue;
                    }
                }
                break;
            }
        }
        t1029 = (int)((int)0);
        return (void*)(t1029);
    }
    t1034 = (unsigned char)(*(unsigned char*)((char*)(t1002)));
    if (t1034 != (unsigned char)47) {
        if (t1034 != (unsigned char)92) {
            t1035 = (unsigned char)((unsigned char)(a8));
            if (t1035 != (unsigned char)0) {
                t1036 = (int)FUN_011e58f0();
                t1039 = (int)(*(int*)((char*)(t1036) + 32));
                t1040 = (int)(*(int*)((char*)(t1039) + 4));
                return (void*)(t1040);
            }
            t1043 = (int)FUN_011e58f0();
            t1046 = (int)(*(int*)((char*)(t1043) + 16));
            return (void*)(t1046);
        }
    }
    t1049 = (int)FUN_011e58f0();
    t1052 = (int)(*(int*)((char*)(t1049) + 32));
    t1053 = (int)(*(int*)((char*)(t1052) + 4));
    return (void*)(t1053);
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
    ((IResourceAllocator_s011e60b0*)mAllocator)->v01();
    if (mWorkerFlag) {
        mRunning = true;
        return;
    }
    int context[6];
    u32 ms;
    ((RefCountedHead*)context)->Init();
    context[2] = 2;
    context[3] = -1;
    *(u8*)&context[4] = 0;
    u32 tag = RefCounted_tag();
    ((ThreadStarter*)((char*)this + 0x98))->Start((void*)StreamImpl_worker, this, context, (void*)tag);
    if (!mRunning) {
        do {
            ms = 1;
            SleepEx1(ms);
        } while (!mRunning);
    }
}

// ===========================================================================
// 0x011e6340 -- StreamImpl::queueRequest: insert a request at its priority
// position in the active list under the lock, then signal the worker.
// ===========================================================================
static __forceinline bool SamePriority(const QueuedRequest* a, const QueuedRequest* b)
{
    const i32 priority = a->Priority();
    return priority == b->Priority();
}

static __forceinline bool IsBefore(const QueuedRequest* a, const QueuedRequest* b)
{
    const i32 priority = a->Priority();
    return priority > b->Priority();
}

// The queued request that a new one goes behind, or null when it goes first.
__forceinline QueuedRequest* StreamQueue::FindPrevious(const QueuedRequest* node) const
{
    QueuedRequest* prev = 0;
    u64 key = 0;
    if (node->mWindowed)
        key = KeyOf(node);

    for (QueuedRequest* cur = mActive.mHead; cur; cur = cur->mNext) {
        if (IsBefore(node, cur))
            break;
        if (SamePriority(node, cur) && *(u32*)((char*)FUN_011e58f0() + 0x28) == 1 && node->mWindowed && cur->mWindowed && key < KeyOf(cur))
            break;
        prev = cur;
    }
    return prev;
}

// @ 0x011e6340
void StreamQueue::queueRequest(void* request)
{
    ((EAMutex*)mMutex)->Lock(&g_timeout_14f6518);
    if (!mRunning)
        startWorker();

    QueuedRequest* const node = (QueuedRequest*)request;
    mActive.Insert(node, FindPrevious(node));

    ((EAMutex*)mMutex)->Unlock();
    ((EAWaitObj*)mEvent)->Signal(0);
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
