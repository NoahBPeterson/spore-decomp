// src/game/RenderWare/rwfiledevice.cpp -- RenderWare 4 core, rw::core::filesys device driver and asynchronous
// request queue (0x011e5900 .. 0x011e6450), moved from match/slices/s011e4a20 and s011e5a10.
// Built with VC .NET 2003 (cl 13.10): flags /vc71 /O2 /MD /Gy /EHsc /TP.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14529a8[];

#include <string.h>
#include "types.h"
#include <intrin.h>
#include <stddef.h>
char * StringCopy(char *, char const *);
int StringCompareNoCase(char const *, char const *);
int StringLength(char const *);
char * StringFindChar(char const *, char);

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
extern void* g_rwFsAllocator;            // 0x016f4b10
extern u32 g_rwFsStream;                 // 0x016f4b0c  the singleton StreamImpl
extern u32 g_driveList[32];               // 0x016f4b88  ?g_driveList@@3PADA

// The absolute-timeout word EA::Thread::Mutex::Lock / ThreadObj::condWait take a pointer to.
extern const int g_timeout_14f6518;       // 0x014f6518

// ---- callees (no recovered mangled names; named by address) ----------------
void* StreamImpl_new(u32 size);                              // 0x011e6d20
void  __fastcall filesys_init(void* self);                   // 0x011e5a10
struct Mutex {
    int Lock(unsigned int* timeout);                             // 0x011ec170
    int Unlock();                                                // 0x011ec230
    Mutex* ctor0(int parameters, char useDefaults);              // 0x011ec260
    void Destroy();                                              // 0x011ec0f0
};
struct EAWaitObj {
    int  condWait(Mutex* mutex, unsigned int* timeout);          // 0x011ec410
    char condSignal(char a);                                     // 0x011ec4e0
    EAWaitObj* ctor(int parameters, char useDefaults);           // 0x011ec390
};
void __fastcall f_011ec2d0(char* waitObject);                    // 0x011ec2d0
struct EAMutex {
    void Lock(const int* pTimeout) { ((Mutex*)this)->Lock((unsigned int*)pTimeout); }
    int Unlock() { return ((Mutex*)this)->Unlock(); }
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
    __forceinline QueuedRequest* PopFront()
    {
        QueuedRequest* node = mHead;
        if (mHead) {
            if (mHead == mTail) {
                mHead = 0;
                mTail = 0;
            } else {
                mHead = mHead->mNext;
            }
            --mCount;
            node->mNext = 0;
        }
        return node;
    }
    u8   unlink(void* node, void* hint);                     // 0x011e5e00
};
struct IResourceAllocator_s011e60b0;
struct StreamFile {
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
    void  openRecord();                                     // 0x011e62b0
    void  queueRequest(void* node);                          // 0x011e6340
    void  cancelRequest(void* node, u32 reason);             // 0x011e6450
};
// The IResourceAllocator_s011e60b0 the stream keeps at +0x120; slot 10 (vtable +0x28) maps a request chunk
// to its absolute position in the async window.
struct IResourceAllocator_s011e60b0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual u64  windowBase(u32 chunk);                      // vtable +0x28
};

void  ThreadSleep(unsigned long* ms) throw();                   // 0x011ec7e0  SleepEx(*p,1)
inline void ThreadSleep(const u32& ms) throw() { ThreadSleep((unsigned long*)&ms); }
u32   GetThreadTime(void);                                   // 0x011ec7f0
struct ThreadDesc;
struct ThreadStarter { void* createThread(int routine, int arg, ThreadDesc* desc, int start); };   // 0x011ecc20
int* __fastcall f_011ec800(int* head);                       // 0x011ec800
int* __fastcall f_011ec830(int* count);                      // 0x011ec830
void __fastcall f_011ecb00(int** count);                     // 0x011ecb00
struct RefCountedHead { void Init() { f_011ec800((int*)this); } };
u32   RefCounted_tag(void);                                  // 0x011ec820
int FUN_011ebd30();                                    // drive-letter enumeration
u32   FUN_011e58f0(void);                                    // global filesys context accessor
char* rw_stdc_StringnCopy(char* dst, const char* src, int n);   // 0x011eba20
void  memset16(void* dst, int n);                            // 0x011ea8f0


// ---- the stream's sub-object: mutex + condition variables + request lists ---
struct MutexObject {                                                                  // 0x011ec260, 0x011ec0f0
    MutexObject(const void* parameters, int useDefaults) throw() { ((Mutex*)this)->ctor0((int)parameters, (char)useDefaults); }
    ~MutexObject() throw() { ((Mutex*)this)->Destroy(); }
    int m[11];
};
struct WaitObject {                                                                   // 0x011ec390, 0x011ec2d0
    WaitObject(const void* parameters, int useDefaults) throw() { ((EAWaitObj*)this)->ctor((int)parameters, (char)useDefaults); }
    ~WaitObject() throw() { f_011ec2d0((char*)this); }
    void condSignal(int all) throw() { ((EAWaitObj*)this)->condSignal((char)all); }
    int m[22];
};
struct StreamRefCount {                                                               // 0x011ec830, 0x011ecb00
    StreamRefCount() throw() { f_011ec830(&m); }
    ~StreamRefCount() throw() { f_011ecb00((int**)this); }
    int m;
};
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
		Clear();
	}
	__forceinline void Clear()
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
    static __forceinline void operator delete(void* object)
    {
        ((RwFsAllocator_11e5d30*)g_rwFsAllocator)->FreeObject(object);
    }
};

// The file system root: the devices it owns hang off the chain at +0.
struct FileSystemRoot
{
    RequestChain m_devices;           // +0x00
    int          m_0c;
    void*        m_10;
    void* volatile m_buffer14;          // +0x14
    int          m_18;
    int          m_1c;
    void* volatile m_buffer20;          // +0x20
    void*        m_24;
    __forceinline void Destroy()
    {
        m_10 = 0;
        m_24 = 0;
        m_devices.Clear();
    }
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
extern u32 g_rwFsStream;                    // 0x016f4b0c  (the list of streams)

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
struct StreamSync;
StreamSync* __cdecl DeviceGetInstance(const char* name, int shared);   // 0x011e5ff0

// @ 0x011e5900
void ArenaPathHolder::Split(const char* path)
{
    FUN_011ea8f0(base, baseLen);
    FUN_011ea8f0(pieces, count * 8);
    StringCopy(base, path);
    char* it = base;
    char* hold;
    unsigned i = 0;
    for (;;) {
        hold = it;
        if (it == 0)
            break;
        it = StringFindChar(it, ';');
        if (it != 0) {
            char c = it[-1];
            *it = 0;
            if (c == '/' || c == '\\')
                it[-1] = 0;
            ++it;
        }
        pieces[i].start = hold;
        pieces[i].device = DeviceGetInstance(hold, 0);
        ++i;
    }
    char* end = (char*)pieces[i - 1].start;
    end = end + StringLength(end);
    if (end[-1] == '/' || end[-1] == '\\')
        end[-1] = 0;
}


// @ 0x011e59b0
void __stdcall rw_stream_push(void* allocator, void* flags)
{
    StreamSubObject* stream = new StreamSubObject(allocator, (unsigned int)flags);
    ((FileStreamList*)g_rwFsStream)->PushBack(stream);
}

// ===========================================================================
// 0x011e5a10 -- filesys_init (name kept from the symbol table; retail is the teardown):
// free the two buffers, unlink and delete every device, then clear the root.
// ===========================================================================
// @ 0x011e5a10
void __fastcall filesys_init(void* self)
{
    FileSystemRoot* root = (FileSystemRoot*)self;
    ((RwFsAllocator_11e5d30*)g_rwFsAllocator)->FreeObject(root->m_buffer20);
    void* buffer = root->m_buffer14;
    root->m_buffer20 = 0;
    ((RwFsAllocator_11e5d30*)g_rwFsAllocator)->FreeObject(buffer);
    root->m_buffer14 = 0;
    StreamSubObject* device = (StreamSubObject*)root->m_devices.m_head;
    while (device)
    {
        if (((RequestList*)g_rwFsStream)->unlink(device, 0))
            delete device;
        device = (StreamSubObject*)root->m_devices.m_head;
    }
    root->Destroy();
}

// ===========================================================================
// 0x011e5af0 -- filesys_reset: rebuild the device list from scratch and split
// the current working directory into the arena path holder.
// ===========================================================================
// @ 0x011e5af0
#include <new>
extern "C" char g_16f4df8[];                             // 0x016f4df8  the PC file system driver
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentDirectoryA(unsigned long size, char* buffer);

// Memory requests of the filesys allocator: one size/alignment pair per memory type.
struct BaseDescriptor
{
    u32 m_size;
    u32 m_alignment;
    BaseDescriptor() : m_size(0), m_alignment(1) {}
    BaseDescriptor(const u32& size, const u32& alignment) : m_size(size), m_alignment(alignment) {}
};
struct MemoryDescriptor
{
    BaseDescriptor m_base[4];
    MemoryDescriptor(const u32& size, const u32& alignment) { m_base[0] = BaseDescriptor(size, alignment); }
};
struct MemoryResource { void* m_base[4]; };
// The filesys allocator's slots in retail: the allocation takes flags, not a name as in rw/IResourceAllocator.h.
struct FilesysAllocatorSlots
{
    virtual void v0();
    virtual MemoryResource Allocate(const MemoryDescriptor& descriptor, u32 flags);   // +0x4
};

// Memory of the main type from the filesys allocator.
inline void* AllocateMemory(u32 size, u32 alignment)
{
    const MemoryResource resource = ((FilesysAllocatorSlots*)g_rwFsAllocator)->Allocate(MemoryDescriptor(size, alignment), 0);
    return resource.m_base[0];
}

// @ 0x011e5af0
void __fastcall filesys_reset(void* self)
{
    ArenaPathHolder* const holder = (ArenaPathHolder*)self;
    FileSystemRoot* const root = (FileSystemRoot*)self;
    root->m_buffer14 = AllocateMemory(root->m_18, 4);
    root->m_buffer20 = AllocateMemory(root->m_1c * sizeof(ArenaPathPiece), 4);
    const int driveCount = FUN_011ebd30();
    StreamSubObject* stream = new StreamSubObject(g_16f4df8, 0);
    ((FileStreamList*)g_rwFsStream)->PushBack(stream);
    root->m_10 = stream;
    for (int i = 0; i < driveCount; ++i)
    {
        void* const driver = (void*)g_driveList[i];
        void* const memory = AllocateMemory(sizeof(StreamSubObject), 4);
        StreamSubObject* drive = memory ? ::new (memory) StreamSubObject(driver, 0) : 0;
        ((FileStreamList*)g_rwFsStream)->PushBack(drive);
    }
    char directory[0x200];
    GetCurrentDirectoryA(sizeof(directory), directory);
    holder->Split(directory);
}

// @ 0x011e5cd0
void* filesys_create(void* desc)
{
    g_rwFsAllocator = (void*)ld32(desc, 4);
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
        ((EAWaitObj*)((char*)this + 0xc8))->condWait((Mutex*)mtx, (unsigned int*)deadline);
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
            m_40.condSignal(0);
            while (m_04)
                ThreadSleep(1);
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
StreamSync* __cdecl DeviceGetInstance(const char* a4, int a8)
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
    t1004 = (int)StringFindChar((const char*)t1002, 58);
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)((int)&v_l16);
        FUN_011ea8f0((void*)t1008, 16);
        t1012 = (int)(t1007 - t1002);
        t1013 = (int)(t1012 + (int)1);
        t1014 = (int)((int)&v_l16);
        rw_stdc_StringnCopy((char*)t1014, (const char*)t1002, t1013);
        t1018 = (int)FUN_011e58f0();
        t1021 = (int)(*(int*)((char*)(t1018)));
        if (t1021 != (int)0) {
            for (;;) {
                t1022 = (int)(*(int*)((char*)(t1021) + 288));
                if (t1022 != (int)0) {
                    t1023 = (int)((int)&v_l16);
                    t1024 = (int)(t1022 + (int)4);
                    t1025 = (int)StringCompareNoCase((const char *)((void*)t1024), (const char *)((void*)t1023));
                    if (t1025 == (int)0) {
                        t1032 = (int)(t1021);
                        return (StreamSync*)(t1032);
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
        return (StreamSync*)(t1029);
    }
    t1034 = (unsigned char)(*(unsigned char*)((char*)(t1002)));
    if (t1034 != (unsigned char)47) {
        if (t1034 != (unsigned char)92) {
            t1035 = (unsigned char)((unsigned char)(a8));
            if (t1035 != (unsigned char)0) {
                t1036 = (int)FUN_011e58f0();
                t1039 = (int)(*(int*)((char*)(t1036) + 32));
                t1040 = (int)(*(int*)((char*)(t1039) + 4));
                return (StreamSync*)(t1040);
            }
            t1043 = (int)FUN_011e58f0();
            t1046 = (int)(*(int*)((char*)(t1043) + 16));
            return (StreamSync*)(t1046);
        }
    }
    t1049 = (int)FUN_011e58f0();
    t1052 = (int)(*(int*)((char*)(t1049) + 32));
    t1053 = (int)(*(int*)((char*)(t1052) + 4));
    return (StreamSync*)(t1053);
}

// ===========================================================================
// 0x011e60b0 -- StreamImpl::insertRequest: place a request at its priority
// position in the active list, updating the 64-bit window, then re-link.
// ===========================================================================
// Where a request starts in the asynchronous window.
__forceinline u64 StreamFile::KeyOf(const QueuedRequest* r) const
{
    return mAllocator->windowBase(r->mChunk->mId) + r->mOffset;
}

// @ 0x011e60b0
void* StreamFile::insertRequest(void* node)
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
// What insertRequest hands back: a request with its handlers.
struct RunnableRequest {
    QueuedRequest* mNext;                          // +0x00
    u32            mResult;                        // +0x04
    u32            m_08[4];
    void (__cdecl* mOnDone)(RunnableRequest*);     // +0x18
    u32            m_1c[10];
    u32  (__cdecl* mRun)(RunnableRequest*);        // +0x44
};

// @ 0x011e61d0
u32 __cdecl StreamImpl_worker(void* self)
{
    StreamFile* queue = (StreamFile*)self;
    queue->mRunning = true;
    ((EAMutex*)queue->mMutex)->Lock(&g_timeout_14f6518);
    do {
        QueuedRequest* node = queue->mActive.PopFront();
        if (node) {
            RunnableRequest* request = (RunnableRequest*)queue->insertRequest(node);
            ((EAMutex*)queue->mMutex)->Unlock();
            u32 result = request->mRun(request);
            if (result != 0) {
                ((EAMutex*)((char*)queue + 0x9c))->Lock(&g_timeout_14f6518);
                request->mResult = result;
                request->mOnDone(request);
                ((EAWaitObj*)((char*)queue + 0xc8))->condSignal(1);
                ((EAMutex*)((char*)queue + 0x9c))->Unlock();
            }
            ((EAMutex*)queue->mMutex)->Lock(&g_timeout_14f6518);
        } else if (((EAWaitObj*)queue->mEvent)->condWait((Mutex*)queue->mMutex, (unsigned int*)&g_timeout_14f6518) != 0) {
            break;
        }
    } while (!queue->m_05);
    ((EAMutex*)queue->mMutex)->Unlock();
    queue->mRunning = false;
    return 0;
}

// ===========================================================================
// 0x011e62b0 -- start the worker thread (or flag it started if already up).
// ===========================================================================
// @ 0x011e62b0
void StreamFile::openRecord()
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
    ((ThreadStarter*)((char*)this + 0x98))->createThread((int)StreamImpl_worker, (int)this, (ThreadDesc*)context, (int)tag);
    if (!mRunning) {
        do {
            ms = 1;
            ThreadSleep(ms);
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
__forceinline QueuedRequest* StreamFile::FindPrevious(const QueuedRequest* node) const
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
void StreamFile::queueRequest(void* request)
{
    ((EAMutex*)mMutex)->Lock(&g_timeout_14f6518);
    if (!mRunning)
        openRecord();

    QueuedRequest* const node = (QueuedRequest*)request;
    mActive.Insert(node, FindPrevious(node));

    ((EAMutex*)mMutex)->Unlock();
    ((EAWaitObj*)mEvent)->condSignal(0);
}

// ===========================================================================
// 0x011e6450 -- request the removal of a request record under the lock.
// ===========================================================================
// @ 0x011e6450
void StreamFile::cancelRequest(void* node, u32 reason)
{
    ((EAMutex*)((char*)this + 0x14))->Lock(&g_timeout_14f6518);
    if (((RequestList*)((char*)this + 8))->unlink(node, 0)) {
        st32(node, 0xc, reason);
        queueRequest(node);
    }
    ((EAMutex*)((char*)this + 0x14))->Unlock();
}

// Globals this file owns
const int g_timeout_14f6518 = -1;   // 0x014f6518
u32 g_rwFsStream;   // 0x016f4b0c
void* g_rwFsAllocator;   // 0x016f4b10
