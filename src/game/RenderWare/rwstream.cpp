// slice s011e6870 -- RenderWare 4 core, rw::core::filesys stream/async request scheduler.
//
// This address range (0x011e2000-0x0120bc50) is RenderWare 4 core, built with VC .NET 2003
// (cl 13.10) and /GL + /LTCG (see symbols/renderware4_core.txt).  A single-object compile cannot
// reproduce LTCG cross-call register allocation, so byte-exactness is not generally achievable
// here; these are complete behavioural reconstructions.  Leaf functions with no calls may still
// match under /vc71.
//
// Reconstructed model: a `Stream` (this) owns a fixed table of 0x138-byte request records
// (StreamImpl at +0x30 of *(this+4)), a lock at *(this+4)+4, request lists, and an AsyncOp_s011e6870 at
// *(this+4)+0x1b0.  Offsets below are the literal ones observed in the disassembly.
//
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP
#include <string.h>
#include "types.h"
unsigned int StreamImpl_validateSize(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int *);
void opencallback(void *);
void openstream(void *);
char * StringCopy(char *, char const *);
int StringCompare(char const *, char const *);
unsigned __int64 RwMemcpy(void *, void const *, unsigned int);
void restartstream(void *, unsigned int);

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed   int   i32;
typedef unsigned __int64 u64;

static inline u32  ld32(void* base, u32 off) { return *(u32*)((char*)base + off); }
static inline void st32(void* base, u32 off, u32 v) { *(u32*)((char*)base + off) = v; }
static inline u8   ld8(void* base, u32 off) { return *(u8*)((char*)base + off); }
static inline void st8(void* base, u32 off, u8 v) { *(u8*)((char*)base + off) = v; }

// ---- image globals ---------------------------------------------------------
struct RAllocator {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Free(void* p); // vtable +0x08
};
extern u32   g_rwFsAllocator;           // 0x016f4b10  ?g_rwFsAllocator@@3PAXA
extern u32   g_strmTag;                    // 0x015d0350  "STRM"

// ---- callees (no recovered mangled names; named by address) ----------------
u32*  getfreerequest(void* self);                 // 0x011e6660
void  queuerequest(void* self, void* request);    // 0x011e66d0
void  StringnCopy(void* dst, const void* src, u32 n);        // 0x011eba20
void  FUN_011e89e0(void* a, void* cb, void* b, void* c);     // 0x011e89e0
void  FUN_011e8a40(void* a, void* b, void* cb, void* c, void* d); // 0x011e8a40
u32   AsyncOp_GetResultSize(void* op);                       // 0x011e87a0
void  AsyncOp_SetPriority(void* op);                         // 0x011e8710
void  Mutex_Lock(void* m);                                   // 0x011ec170
void  Mutex_Unlock(void* m);                                 // 0x011ec230
void  Mutex_ctor0(void* m, int a, int b);                    // 0x011ec260
void  AsyncOp_ctor(void* op);                                // 0x011e84f0
void  AsyncOp_begin(void* op, void* a, void* cb, void* b, void* c,
                    void* d, void* e, void* f, void* g);      // 0x011e8820
void  FUN_011ea8f0(void* dst, int n);                         // 0x011ea8f0

void  startnextrequest(void* s, u32 arg);                    // 0x011e6870
__declspec(noinline) u32   parsechunks(void* s);                                  // 0x011e6d70
__declspec(noinline) void  readcallback(void* s);                                 // 0x011e6fc0
extern "C" __declspec(noinline) void readcallback_impl(void* s);  // 0x011e6fc0 (not inlined into the thunk)
void  FUN_011e70f0(void);                                    // 0x011e70f0
void  restartstream(void* s, u32 arg);                       // 0x011e7100

// The absolute-timeout word EA::Thread::Mutex::Lock takes a pointer to: the filesys request queue
// (Mutex at +4) uses 0x014f6558.
extern const int g_timeout_14f6558;                          // 0x014f6558
struct EAMutex {
    EAMutex(const void* parameters, bool defaultParameters);   // 0x011ec260
    void Lock(const int* pTimeout);                          // 0x011ec170
    void Unlock();                                           // 0x011ec230
};
struct AsyncOp_s011e6870 {
    AsyncOp_s011e6870();                                               // 0x011e84f0
    void SetPriority(u32 prio);                              // 0x011e8710
    u32  GetResultSize();                                    // 0x011e87a0
    void Begin(void* buf, u32 at, u32 offLo, u32 offHi, u32 lenLo, u32 lenHi,
               void* cb, void* ctx, u32 arg);                // 0x011e8820
    void Open(void* name, void* unused, void* cb, void* ctx, u32 arg);   // 0x011e8a40
    void Reopen(void* op, void* cb, void* ctx, u32 arg);     // 0x011e89e0
};
struct IFsAllocator {
    virtual void v0();
    virtual void Alloc(void* out, const void* req, u32 flags);   // vtable +0x4
    virtual void Release(void* req);                             // vtable +0x8
};
struct AllocReq { u32 size, align, a, b, c, d, e, f; };       // the 0x20-byte request record
#define FSALLOC ((IFsAllocator*)g_rwFsAllocator)

// One queued read of a stream.
struct StreamRequest
{
    u32            m_id;            // +0x000
    u32            m_state;         // +0x004  1 queued, 2 reading, 3 stopped, 4 released
    StreamRequest* m_prev;          // +0x008
    StreamRequest* m_next;          // +0x00c
    u32            m_type;          // +0x010  1: the data is in memory already
    char           m_path[0x100];   // +0x014
    char*          m_memory;        // +0x114
    u32            m_offset[2];     // +0x118  where to read in the file, or the size of the memory
    u32            m_start;         // +0x120  where its data begins in the stream buffer
    u8             m_atEnd;         // +0x124
    u8             m_pad125[3];
    int (__cdecl*  m_parse)(char* data, u32 size, u32 id, u32 param, u32 type, u32 typeParam, u32* chunkSize);   // +0x128
    u32            m_parseParam;    // +0x12c
    u32            m_bytesRead;     // +0x130
    u32            m_pad134;
};

// A kind of chunk the parser knows.
struct ChunkType
{
    ChunkType* m_next;
    u32        m_type;
    u32        m_param;
    u32        m_output;            // which output of the stream gets these chunks, from 1

    ChunkType(u32 type, u32 param, u32 output) : m_next(0), m_type(type), m_param(param), m_output(output) {}
};

// One chunk of data in the stream buffer.
struct StreamChunk
{
    StreamChunk* m_next;            // +0x00
    u32          m_requestId;       // +0x04
    u32          m_size;            // +0x08
    char*        m_data;            // +0x0c
    u32          m_state;           // +0x10
    u32          m_output;          // +0x14

    StreamChunk(u32 requestId, u32 size, char* data, u32 output)
        : m_next(0), m_state(0)
    {
        m_output = output;
        m_requestId = requestId;
        m_size = size;
        m_data = data;
    }
};
inline void* operator new(size_t, void* p) { return p; }

// A reader of the stream.
struct StreamState;
struct StreamOutput
{
    StreamOutput* m_next;           // +0x00
    StreamState*  m_stream;         // +0x04
    u32           m_number;         // +0x08  from 1
    u32           m_bytes;          // +0x0c
    StreamChunk*  m_first;          // +0x10

    StreamOutput(StreamState* stream, u32 number) : m_next(0), m_stream(stream), m_number(number), m_bytes(0), m_first(0) {}
};

template <class T>
struct List
{
    T*  m_head;
    T*  m_tail;
    u32 m_count;

    List() : m_head(0), m_tail(0), m_count(0) {}

    __forceinline void PushBack(T* chunk)
    {
        T* const tail = m_tail;
        chunk->m_next = 0;
        m_tail = chunk;
        ++m_count;
        if (tail == 0)
            m_head = chunk;
        else
            tail->m_next = chunk;
    }
    __forceinline void PopFront()
    {
        T* const head = m_head;
        if (head != 0) {
            if (head == m_tail) {
                m_head = 0;
                m_tail = 0;
            } else
                m_head = head->m_next;
            --m_count;
            head->m_next = 0;
        }
    }
};

struct StreamState
{
    u32            m_tag;           // +0x000  "STRM"
    EAMutex        m_mutex;         // +0x004
    u8             m_pad5[0x2b];
    StreamRequest* m_requests;      // +0x030
    int            m_numRequests;   // +0x034
    List<ChunkType>    m_chunkTypes;    // +0x038
    List<StreamOutput> m_outputs;       // +0x044
    List<StreamChunk>  m_chunks;        // +0x050
    char*          m_buffer;        // +0x05c
    char*          m_dataStart;     // +0x060
    char*          m_bufferEnd;     // +0x064
    u32            m_active;        // +0x068
    int            m_minimumPriority; // +0x06c
    u32            m_priority;      // +0x070
    int            m_lowWater;      // +0x074
    u8             m_isLow;         // +0x078
    int            m_bytesQueued;   // +0x07c
    char*          m_firstUsed;     // +0x080
    u32            m_writePos;      // +0x084  first byte not parsed yet
    u32            m_readPos;       // +0x088  where the next bytes go
    StreamRequest* m_firstRequest;  // +0x08c
    StreamRequest* m_current;       // +0x090
    StreamRequest* m_lastRequest;   // +0x094
    StreamRequest* m_freeRequests;  // +0x098
    void*          m_sync;          // +0x09c  finds the next chunk of a request
    u32            m_syncParam;     // +0x0a0
    char           m_path[0x100];   // +0x0a4
    void*          m_file;          // +0x1a4
    u32            m_position[2];   // +0x1a8
    AsyncOp_s011e6870        m_operation;     // +0x1b0
    u8             m_pad1b1[0x47];
    __int64        m_readSize;      // +0x1f8
    int            m_minimumRead;   // +0x200
    u32            m_pad204;
    u32            m_memory[2];     // +0x208

    StreamState(int numRequests, char* buffer, int size, int minimumRead, void* sync, u32 syncParam);
};
#define STREAM_POSITION(stream) (*(__int64*)(stream)->m_position)
#define REQUEST_OFFSET(request) (*(__int64*)(request)->m_offset)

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
struct FreeResource : MemoryResource
{
    FreeResource(void* p) { memset(this, 0, sizeof(*this)); m_base[0] = p; }
};
struct IResourceAllocator_s011e6870
{
    virtual void v0();
    virtual MemoryResource Allocate(const MemoryDescriptor& descriptor, u32 flags);   // +0x4
    virtual void Free(const MemoryResource& resource);                                // +0x8
};
// The asynchronous read as it is started here: 64-bit position and size.
struct StreamOperation
{
    void Begin(void* file, u32 buffer, __int64 position, __int64 size, void* callback, void* context, u32 priority);   // 0x011e8820
};
#define RESOURCE_ALLOCATOR ((IResourceAllocator_s011e6870*)g_rwFsAllocator)

// Memory of the main type from the filesys allocator.
inline void* AllocateMemory(u32 size, u32 alignment)
{
    const MemoryResource resource = RESOURCE_ALLOCATOR->Allocate(MemoryDescriptor(size, alignment), 0);
    return resource.m_base[0];
}

// ===========================================================================

// ---- from the filesys request queue (match/slices/s011e5a10) ----------------
extern u32 g_requestIdCounter;            // 0x016f4b14  request id counter (incremented by 0x100)
void* __fastcall FUN_011e8770(void* ctx);                    // 0x011e8770  (this in ecx)
u64   AsyncOp_GetSize(void* op);                             // 0x011ea7c0
struct AsyncOpTarget { void Open(void* a, void* cb, void* b, void* c, void* d); }; // 0x011e8a40

// 0x011e6600: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e5a10/s011e5a10.cpp.
extern "C" unsigned char g_014f6558[];
struct C_011e8710 { void FUN_011e8710(unsigned int); };
struct C_011ec170 { void FUN_011ec170(unsigned int); };
struct C_011ec230 { void FUN_011ec230(); };

// @ 0x011e6600
static void FUN_011e6600(int t1003, int a4)
{
    int t1004;
    int t1005;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    t1004 = (int)(t1003 + (int)4);
    t1005 = (int)(t1004);
    ((C_011ec170*)(t1005))->FUN_011ec170((unsigned int)((int)g_014f6558));
    t1009 = (int)(*(int*)((char*)(t1003) + 124));
    t1011 = (int)(t1009);
    t1012 = (int)(t1011 - (int)(a4));
    t1013 = (int)(t1004);
    *(int*)((char*)(t1003) + 124) = (int)(t1012);
    ((C_011ec230*)(t1013))->FUN_011ec230();
    t1017 = (int)(*(int*)((char*)(t1003) + 116));
    if (t1009 >= t1017) {
        if (t1012 < t1017) {
            t1018 = (int)(*(int*)((char*)(t1003) + 104));
            t1019 = (int)((int)1);
            *(unsigned char*)((char*)(t1003) + 120) = (unsigned char)((unsigned char)(t1019));
            if (t1018 == t1019) {
                t1020 = (int)(*(int*)((char*)(t1003) + 112));
                t1021 = (int)(t1003 + (int)432);
                ((C_011e8710*)(t1021))->FUN_011e8710((unsigned int)(t1020));
            }
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_011e6600(int t1003, int a4)
{
    FUN_011e6600(t1003, a4);
}


// ===========================================================================
// 0x011e6660 -- rw::core::filesys::getfreerequest: pop a request record from
// the free list, stamping a fresh id into its low byte.
// ===========================================================================
// @ 0x011e6660
u32* __fastcall getfreerequest_s011e5a10(void* self)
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
// 0x011e66d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e5a10/s011e5a10.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x011e66d0
static void FUN_011e66d0(int t1001, int t1004)
{
    int t1002;
    int t1003;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    t1002 = (int)(t1001 + (int)4);
    t1003 = (int)(t1002);
    *(int*)((char*)(t1004) + 4) = (int)((int)1);
    *(int*)((char*)(t1004) + 12) = (int)((int)0);
    ((C_011ec170*)(t1003))->FUN_011ec170((unsigned int)((int)g_014f6558));
    t1008 = (int)(*(int*)((char*)(t1001) + 148));
    if (t1008 == (int)0) {
        *(int*)((char*)(t1004) + 8) = (int)(t1008);
        t1009 = (int)(t1002);
        *(int*)((char*)(t1001) + 140) = (int)(t1004);
        *(int*)((char*)(t1001) + 144) = (int)(t1004);
        *(int*)((char*)(t1001) + 148) = (int)(t1004);
        ((C_011ec230*)(t1009))->FUN_011ec230();
        return;
    }
    *(int*)((char*)(t1004) + 8) = (int)(t1008);
    _ReadWriteBarrier();
    t1011 = (int)(*(int*)((char*)(t1001) + 148));
    *(int*)((char*)(t1011) + 12) = (int)(t1004);
    t1012 = (int)(t1002);
    *(int*)((char*)(t1001) + 148) = (int)(t1004);
    ((C_011ec230*)(t1012))->FUN_011ec230();
    return;
}

extern "C" void __cdecl il2c_caller_011e66d0(int t1001, int t1004)
{
    FUN_011e66d0(t1001, t1004);
}

// 0x011e6730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e5a10/s011e5a10.cpp.
// @ 0x011e6730
static void FUN_011e6730(int t1000, char* self)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    if (t1000 == (int)*(int*)((char*)((int)(self)) + 140)) {
        t1003 = (int)(*(int*)((char*)(t1000) + 12));
        *(int*)((char*)((int)(self)) + 140) = (int)(t1003);
    } else {
        t1004 = (int)(*(int*)((char*)(t1000) + 8));
        t1005 = (int)(*(int*)((char*)(t1000) + 12));
        *(int*)((char*)(t1004) + 12) = (int)(t1005);
    }
    if (t1000 == (int)*(int*)((char*)((int)(self)) + 148)) {
        t1006 = (int)(*(int*)((char*)(t1000) + 8));
        *(int*)((char*)((int)(self)) + 148) = (int)(t1006);
    } else {
        t1007 = (int)(*(int*)((char*)(t1000) + 12));
        t1008 = (int)(*(int*)((char*)(t1000) + 8));
        *(int*)((char*)(t1007) + 8) = (int)(t1008);
    }
    if (t1000 == (int)*(int*)((char*)((int)(self)) + 144)) {
        t1010 = (int)(*(int*)((char*)(t1000) + 12));
        if (t1010 == (int)0) {
            t1010 = (int)(*(int*)((char*)(t1000) + 8));
        }
        *(int*)((char*)((int)(self)) + 144) = (int)(t1010);
    }
    *(int*)((char*)(t1000) + 4) = (int)((int)0);
    t1011 = (int)(*(int*)((char*)((int)(self)) + 152));
    *(int*)((char*)(t1000) + 12) = (int)(t1011);
    *(int*)((char*)((int)(self)) + 152) = (int)(t1000);
    return;
}

extern "C" void __cdecl il2c_caller_011e6730(int t1000, char* self)
{
    FUN_011e6730(t1000, self);
}


// ===========================================================================
// 0x011e67a0 -- open-completion callback: install the AsyncOp_s011e6870 size and either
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
        FUN_011e6730((int)impl->req90, (char*)impl);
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
// ===========================================================================
// 0x011e6870 -- startnextrequest
// ===========================================================================
// @ 0x011e6870
void startnextrequest(void* s, u32 arg)
{
    StreamState* const stream = (StreamState*)s;
    StreamRequest* request = 0;
    bool empty;
    stream->m_mutex.Lock(&g_timeout_14f6558);
    StreamRequest* next = stream->m_current;
    if (next != 0 && next->m_state != 1) {
        next = next->m_next;
        if (next != 0)
            stream->m_current = next;
    }
    if (next == 0) {
        empty = true;
        stream->m_active = 0;
    } else {
        request = stream->m_current;
        empty = false;
        stream->m_writePos = (stream->m_writePos + 15) & ~15;
        request->m_start = stream->m_writePos;
        request->m_state = 2;
        request->m_atEnd = empty;
    }
    stream->m_mutex.Unlock();
    if (empty)
        return;
    stream->m_readPos = stream->m_writePos;
    if (request->m_type == 1) {
        stream->m_position[0] = 0;
        stream->m_position[1] = 0;
        stream->m_memory[0] = request->m_offset[0];
        stream->m_memory[1] = request->m_offset[1];
    } else {
        stream->m_position[0] = request->m_offset[0];
        stream->m_position[1] = request->m_offset[1];
        if (StringCompare(request->m_path, stream->m_path) != 0) {
            StringCopy(stream->m_path, request->m_path);
            if (stream->m_file == 0)
                stream->m_operation.Open(stream->m_path, 0, (void*)&opencallback, stream, arg);
            else
                stream->m_operation.Reopen(stream->m_file, (void*)&openstream, stream, arg);
            return;
        }
    }
    restartstream(stream, arg);
}

// ===========================================================================
// 0x011e69d0 -- Stream::QueueFile
// ===========================================================================
// @ 0x011e69d0
u32 __fastcall Stream_QueueFile(void* self, int, const char* name, u64 offset, u32 c, u32 d)
{
    void* impl = (void*)ld32(self, 4);
    u32* r = getfreerequest(impl);
    if (!r) return 0;
    st32(r, 0x10, 0);
    StringnCopy((char*)r + 0x14, name, 0xff);
    *(u64*)((char*)r + 0x118) = offset;
    st32(r, 0x128, c ? c : ld32(impl, 0x9c));
    st32(r, 0x12c, d ? d : ld32(impl, 0xa0));
    queuerequest(impl, r);

    ((EAMutex*)((char*)impl + 4))->Lock(&g_timeout_14f6558);
    u32 wasIdle = ld32(impl, 0x68);
    if (wasIdle == 0) st32(impl, 0x68, 1);
    ((EAMutex*)((char*)impl + 4))->Unlock();

    if (wasIdle == 0) {
        if (ld8(impl, 0x78))
            startnextrequest(impl, ld32(impl, 0x70));
        else
            startnextrequest(impl, ld32(impl, 0x6c));
    }
    return ld32(r, 0);
}

// ===========================================================================
// 0x011e6aa0 -- Stream::QueueMem
// ===========================================================================
// @ 0x011e6aa0
u32 __fastcall Stream_QueueMem(void* self, int, u32 a, i32 b, u32 c, u32 d)
{
    void* impl = (void*)ld32(self, 4);
    u32* r = getfreerequest(impl);
    if (!r) return 0;
    st32(r, 0x114, a);
    const __int64 size = b;
    st32(r, 0x118, ((const u32*)&size)[0]);
    st32(r, 0x10, 1);
    st32(r, 0x11c, ((const u32*)&size)[1]);
    st32(r, 0x128, c ? c : ld32(impl, 0x9c));
    st32(r, 0x12c, d ? d : ld32(impl, 0xa0));
    queuerequest(impl, r);

    ((EAMutex*)((char*)impl + 4))->Lock(&g_timeout_14f6558);
    u32 wasIdle = ld32(impl, 0x68);
    if (wasIdle == 0) st32(impl, 0x68, 1);
    ((EAMutex*)((char*)impl + 4))->Unlock();

    if (wasIdle == 0)
        startnextrequest(impl, 0);
    return ld32(r, 0);
}
// 0x011e6b50: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e6870/s011e6870.cpp.


// @ 0x011e6b50
extern "C" int __fastcall FUN_011e6b50(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1034;
    int t1039;
    int t1043;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(t1005 + (int)4);
    t1007 = (int)(t1006);
    ((C_011ec170*)(t1007))->FUN_011ec170((unsigned int)((int)g_014f6558));
    t1011 = (int)(*(int*)((char*)(t1004) + 12));
    if (t1011 == (int)0) {
        t1012 = (int)(t1006);
        ((C_011ec230*)(t1012))->FUN_011ec230();
        t1018 = (int)((int)0);
        return (int)(t1018);
    }
    t1021 = (int)(*(int*)((char*)(t1004) + 16));
    t1022 = (int)(*(int*)((char*)(t1021) + 8));
    *(int*)((char*)(t1021) + 16) = (int)((int)1);
    t1023 = (int)(*(int*)((char*)(t1004) + 12));
    t1024 = (int)(t1023 - t1022);
    *(int*)((char*)(t1004) + 12) = (int)(t1024);
    t1025 = (int)(*(int*)((char*)(t1005) + 144));
    t1026 = (int)(*(int*)((char*)(t1025) + 304));
    t1027 = (int)(t1026 - t1022);
    *(int*)((char*)(t1025) + 304) = (int)(t1027);
    if (t1024 > (int)0) {
        t1028 = (int)(*(int*)((char*)(t1021)));
        t1029 = (int)(*(int*)((char*)(t1004) + 8));
        if ((int)*(int*)((char*)(t1028) + 20) != t1029) {
            do {
                t1028 = (int)(*(int*)((char*)(t1028)));
            } while ((int)*(int*)((char*)(t1028) + 20) != t1029);
        }
        t1030 = (int)(t1006);
        *(int*)((char*)(t1004) + 16) = (int)(t1028);
        ((C_011ec230*)(t1030))->FUN_011ec230();
        t1034 = (int)(t1021 + (int)4);
        return (int)(t1034);
    }
    t1039 = (int)(t1006);
    *(int*)((char*)(t1004) + 16) = (int)((int)0);
    ((C_011ec230*)(t1039))->FUN_011ec230();
    t1043 = (int)(t1021 + (int)4);
    return (int)(t1043);
}


// ===========================================================================
// 0x011e6b50 -- Stream::GetChunk
// ===========================================================================
// 0x011e6b50: not byte-exact; the byte-exact version is the lifted one in match/slices/s011e6b50/s011e6b50.cpp
void* __fastcall Stream_GetChunk(void* self, int)
{
    void* impl = (void*)ld32(self, 4);
    Mutex_Lock((char*)impl + 4);
    if (ld32(self, 0xc) == 0) {
        Mutex_Unlock((char*)impl + 4);
        return 0;
    }
    void* cur = (void*)ld32(self, 0x10);
    i32 sz = (i32)ld32(cur, 8);
    st32(cur, 0x10, 1);
    i32 rem = (i32)ld32(self, 0xc) - sz;
    st32(self, 0xc, (u32)rem);
    void* inner = (void*)ld32(impl, 0x90);
    st32(inner, 0x130, ld32(inner, 0x130) - (u32)sz);

    if (rem < 1) {
        st32(self, 0x10, 0);
        Mutex_Unlock((char*)impl + 4);
        return (char*)cur + 4;
    }
    void* p = *(void**)cur;
    while (ld32(p, 0x14) != ld32(self, 8))
        p = *(void**)p;
    st32(self, 0x10, (u32)(size_t)p);
    Mutex_Unlock((char*)impl + 4);
    return (char*)cur + 4;
}

// ===========================================================================
// 0x011e6c00 -- lookup request by id (returns +0x130 field)
// ===========================================================================
// 0x011e6c00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e6870/s011e6870.cpp.
// @ 0x011e6c00
extern "C" int __fastcall FUN_011e6c00(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1003 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1002) + 52));
    t1006 = (int)(t1003 & (int)255);
    if (t1006 < t1005) {
        t1007 = (int)(*(int*)((char*)(t1002) + 48));
        t1008 = (int)(t1006 * (int)312);
        t1010 = (int)(t1008 + t1007);
        t1009 = (int)(*(int*)((char*)(t1010)));
        if ((int)(a4) == t1009) {
            t1011 = (int)(*(int*)((char*)(t1010) + 4));
            if (t1011 != (int)0) {
                t1012 = (int)(*(int*)((char*)(t1010) + 304));
                return (int)(t1012);
            }
        }
    }
    t1014 = (int)((int)0);
    return (int)(t1014);
}


// ===========================================================================
// 0x011e6c40 -- accessor: impl->(+0x68)
// ===========================================================================
// Prefix views: neighboring request scheduling stores states 0, 1 and 2 in
// the implementation's state word at +0x68.
struct StreamStatePrefix {
    u32 pad00[0x68 / 4];
    u32 mRequestState;
};
struct StreamPrefix {
    u32 mHeader;
    StreamStatePrefix* mpImplementation;
    u32 GetRequestState() const;
};

extern "C" void _ReadWriteBarrier();

// @ 0x011e6c40
u32 StreamPrefix::GetRequestState() const
{
    StreamStatePrefix* implementation = mpImplementation;
    _ReadWriteBarrier();
    return implementation->mRequestState;
}

// ===========================================================================
// 0x011e6c50 -- idle predicate
// ===========================================================================
// @ 0x011e6c50
u32 __fastcall FUN_011e6c50(void* self, int)
{
    if (*(u32*)(*(char**)((char*)self + 4) + 0x68) == 0 && *(u32*)((char*)self + 0xc) == 0)
        return 1;
    return 0;
}

// ===========================================================================
// 0x011e6c70 -- remaining byte count
// ===========================================================================
// @ 0x011e6c70
i32 __fastcall FUN_011e6c70(void* self, int)
{
    char* p = *(char**)((char*)self + 4);
    return *(i32*)(p + 0x64) - *(i32*)(p + 0x5c);
}

namespace rw { namespace audio { namespace core {
struct RequestView_011e6c80 {
    u32 id;
    i32 state;
    char rest[0x130];
};
struct StreamImplView_011e6c80 {
    char rest[0x30];
    RequestView_011e6c80* requests;
    i32 requestCount;
};
struct Stream_s011e6870 {
    char rest[4];
    StreamImplView_011e6c80* impl;
    int FUN_011e6c80(int id);
};
}}}

// ===========================================================================
// 0x011e6c80 -- lookup request by id (returns +4 field or 0)
// ===========================================================================
// @ 0x011e6c80
int rw::audio::core::Stream_s011e6870::FUN_011e6c80(int id)
{
    StreamImplView_011e6c80* impl = this->impl;
    u32 idx = id & 0xff;
    if ((i32)idx < impl->requestCount) {
        RequestView_011e6c80* rec = impl->requests + idx;
        if ((u32)id == rec->id) {
            int state;
            state = rec->state;
            if (state) return state;
        }
    }
    return 0;
}

// ===========================================================================
// 0x011e6cc0 -- accessor: impl->(+0x208) 64-bit
// ===========================================================================
// @ 0x011e6cc0
unsigned __int64 __fastcall FUN_011e6cc0(void* self, int)
{
    char* impl = *(char**)((char*)self + 4);
    return *(unsigned __int64*)(impl + 0x208);
}

// ===========================================================================
// 0x011e6cd0 -- set priority threshold; wake the op when it crosses
// ===========================================================================
// 0x011e6cd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e6870/s011e6870.cpp.

// @ 0x011e6cd0
extern "C" void __fastcall FUN_011e6cd0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    unsigned char t1006;
    unsigned char t1007;
    int t1009;
    int t1010;
    int t1011;
    int t6;
    int t1013;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1004 = (int)(*(int*)((char*)(t1001) + 116));
    *(int*)((char*)(t1001) + 116) = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1001) + 124));
    t1006 = (unsigned char)((int)(t1005) < (int)((int)(a4)));
    t1007 = (unsigned char)((int)(t1005) < (int)(t1004));
    if (t1007 != t1006) {
        t1009 = (int)(*(int*)((char*)((int)(self)) + 4));
        if (t1006 != (unsigned char)0) {
            t1010 = (int)(*(int*)((char*)(t1009) + 104));
            t1011 = (int)((int)1);
            *(unsigned char*)((char*)(t1009) + 120) = (unsigned char)((unsigned char)(t1011));
            if (t1010 != t1011) {
                return;
            }
            t6 = (int)(*(int*)((char*)(t1009) + 112));
            t1013 = (int)(t1009 + (int)432);
            ((C_011e8710*)(t1013))->FUN_011e8710((unsigned int)(t6));
            return;
        }
        *(unsigned char*)((char*)(t1009) + 120) = (unsigned char)((int)0);
    }
    return;
}


// ===========================================================================
// 0x011e6d20 -- StreamImpl allocator shim
// ===========================================================================
struct MemDesc {
    u32 size, alignment;
    MemDesc() : size(0), alignment(1) {}
    MemDesc(const u32& s, const u32& a) : size(s), alignment(a) {}
};
struct MemDescSet {
    MemDesc base[4];
    MemDescSet(const u32& size, const u32& alignment) { base[0] = MemDesc(size, alignment); }
};
// @ 0x011e6d20
void* StreamImpl_new(u32 sz)
{
    MemDescSet req(sz, 4);
    struct { u32 p, q, r, t; } out;
    FSALLOC->Alloc(&out, (AllocReq*)&req, 0);
    return (void*)out.p;
}

// ===========================================================================
// 0x011e6d70 -- parsechunks (chunk walker; see docs: drives the state machine)
// ===========================================================================
// @ 0x011e6d70
u32 parsechunks(void* s)
{
    StreamState* const stream = (StreamState*)s;
    u32 output = 1;
    int status = 0;
    int result = 0;
    if (stream->m_writePos >= stream->m_readPos)
        result = 1;
    StreamRequest* const request = stream->m_current;
    while (result == 0 && request->m_state != 4) {
        u32 size = 0;
        for (ChunkType* type = stream->m_chunkTypes.m_head; type != 0; type = type->m_next) {
            status = request->m_parse((char*)stream->m_writePos, stream->m_readPos - stream->m_writePos, request->m_id, request->m_parseParam, type->m_type, type->m_param, &size);
            if (status != 0) {
                output = type->m_output;
                break;
            }
        }
        if (status == 0) {
            if (!stream->m_current->m_atEnd) {
                result = 1;
                break;
            }
            output = 1;
            size = stream->m_readPos - stream->m_writePos;
            status = 2;
            if (size == 0)
                return 2;
        }
        stream->m_mutex.Lock(&g_timeout_14f6558);
        if (request->m_state == 4) {
            stream->m_mutex.Unlock();
            result = 1;
            break;
        }
        StreamChunk* const chunk = new (AllocateMemory(sizeof(StreamChunk), 4)) StreamChunk(request->m_id, size, (char*)stream->m_writePos, output);
        stream->m_chunks.PushBack(chunk);
        StreamOutput* out = stream->m_outputs.m_head;
        for (u32 n = output - 1; n != 0; --n)
            out = out->m_next;
        out->m_bytes += size;
        if (out->m_bytes == size)
            out->m_first = chunk;
        stream->m_writePos += size;
        const int before = stream->m_bytesQueued;
        stream->m_bytesQueued += size;
        if (before < stream->m_lowWater && stream->m_bytesQueued >= stream->m_lowWater)
            stream->m_isLow = 0;
        chunk->m_state = 0;
        stream->m_mutex.Unlock();
        if (status == 2)
            result = status;
    }
    return result;
}

// ===========================================================================
// 0x011e6fc0 -- readcallback (an async read finished: account the bytes, parse, schedule next)
// ===========================================================================
// @ 0x011e6fc0
void readcallback(void* s)
{
    StreamState* const stream = (StreamState*)s;
    StreamRequest* const request = stream->m_current;
    __int64 size;
    if (request->m_type == 1) {
        size = stream->m_readSize;
        request->m_atEnd = STREAM_POSITION(stream) + size >= REQUEST_OFFSET(request) ? 1 : 0;
    } else {
        size = (int)stream->m_operation.GetResultSize();
        request->m_atEnd = size < stream->m_readSize ? 1 : 0;
    }
    request->m_bytesRead += (u32)size;
    STREAM_POSITION(stream) += size;
    stream->m_readPos += (u32)size;
    const u32 result = parsechunks(stream);
    if (request->m_state == 4)
        startnextrequest(stream, stream->m_priority);
    else if (result == 2 || request->m_atEnd) {
        stream->m_mutex.Lock(&g_timeout_14f6558);
        if (request->m_state != 4)
            request->m_state = 3;
        stream->m_mutex.Unlock();
        startnextrequest(stream, stream->m_priority);
    } else if (result == 1)
        restartstream(stream, stream->m_priority - 1);
}
// RW filesys read callback (s011e6870 registers its address): hands the request's stream (+0x14) to 0x011e6fc0.
// Built /GL + link /LTCG against ltcg/011e70f0.cpp, which is how the callee gets its argument in eax and the call
// becomes a tail jump; in one translation unit with its callee, cl inlines the callee instead.
// @ 0x011e70f0
struct S { int a[5]; void* f; };
extern "C" int FUN_011e6fc0(void*);
int __cdecl fn_011e70f0(S* p) { return FUN_011e6fc0(p->f); }


// ===========================================================================
// 0x011e7100 -- restartstream (rebinds buffered chunks after a seek/restart)
// ===========================================================================
// @ 0x011e7100
void restartstream(void* s, u32 arg)
{
    char* node = (char*)ld32(s, 0x50);
    while (node != 0) {
        u32 state = ld32(node, 0x10);
        if (state == 0 || state == 1) {
            st32(s, 0x80, ld32(node, 0xc));
            break;
        }
        char* head = (char*)ld32(s, 0x50);
        if (head != 0) {
            if (head == (char*)ld32(s, 0x54)) {
                st32(s, 0x50, 0);
                st32(s, 0x54, 0);
            } else {
                st32(s, 0x50, *(u32*)head);
            }
            st32(s, 0x58, ld32(s, 0x58) - 1);
            st32(head, 0, 0);
        }
        if (ld32(s, 0x50) == 0)
            st32(s, 0x80, (ld32(node, 0xc) + ld32(node, 8)) & 0xfffffff0u);
        struct { u32 node, b, c, d; } rel;
        rel.b = 0;
        rel.c = 0;
        rel.node = (u32)node;
        rel.d = 0;
        st32(node, 0, 0);
        FSALLOC->Release(&rel);
        node = (char*)ld32(s, 0x50);
    }

    ((EAMutex*)((char*)s + 4))->Lock(&g_timeout_14f6558);
    char* q = (char*)ld32(s, 0x8c);
    while (ld32(q, 0xc) != 0) {
        char* next = (char*)ld32(q, 0xc);
        if (ld32(next, 4) == 1)
            break;
        u32 lim = ld32(next, 0x120) - 1;
        u32 lo = ld32(s, 0x88);
        u32 hi = ld32(s, 0x80);
        if (hi > lo) {
            if (lim >= hi)
                break;
            if (lim < lo)
                break;
        } else if (lim >= hi) {
            if (lim < lo)
                break;
        }
        if (q == (char*)ld32(s, 0x8c))
            st32(s, 0x8c, (u32)next);
        else
            st32((void*)ld32(q, 8), 0xc, (u32)next);
        u32 prev = ld32(q, 8);
        if (q == (char*)ld32(s, 0x94))
            st32(s, 0x94, prev);
        else
            st32((void*)ld32(q, 0xc), 8, prev);
        if (q == (char*)ld32(s, 0x90)) {
            u32 n2 = ld32(q, 0xc);
            if (n2 == 0)
                n2 = ld32(q, 8);
            st32(s, 0x90, n2);
        }
        st32(q, 4, 0);
        st32(q, 0xc, ld32(s, 0x98));
        st32(s, 0x98, (u32)q);
        q = (char*)ld32(s, 0x8c);
    }
    ((EAMutex*)((char*)s + 4))->Unlock();

    u32 avail = ld32(s, 0x80);
    u32 cur = ld32(s, 0x88);
    i32 want;
    if (avail > cur) {
        want = (i32)(avail - cur - 0x11);
    } else {
        want = (i32)(ld32(s, 0x64) - cur - 0x10);
        if (want < (i32)ld32(s, 0x200)) {
            u32 used = cur - ld32(s, 0x84);
            i32 room = (i32)(avail - ld32(s, 0x60) - 0x11);
            if (room >= (i32)used) {
                i32 rem = (i32)used % 16;
                if (rem != 0 && ld32((void*)ld32(s, 0x90), 0x10) != 1)
                    st32(s, 0x60, ld32(s, 0x5c) - (u32)rem + 0x10);
                else
                    st32(s, 0x60, ld32(s, 0x5c));
                RwMemcpy((void*)(size_t)ld32(s, 0x60), (void*)(size_t)ld32(s, 0x84), (unsigned int)((void*)(size_t)used));
                u32 base = ld32(s, 0x60);
                st32(s, 0x84, base);
                st32(s, 0x88, base + used);
                want = (i32)(avail - (base + used) - 0x11);
            }
        }
    }
    if (want < (i32)ld32(s, 0x200)) {
        st32(s, 0x68, 2);
        return;
    }
    char* op = (char*)ld32(s, 0x90);
    if (ld32(op, 0x10) == 1) {
        __int64 pos = ((__int64)(i32)ld32(s, 0x1ac) << 32) | ld32(s, 0x1a8);
        __int64 need = ((__int64)(i32)ld32(op, 0x11c) << 32) | ld32(op, 0x118);
        if (pos + (__int64)want > need) {
            u32 dlo = ld32(op, 0x118) - ld32(s, 0x1a8);
            u32 dhi = ld32(op, 0x11c) - ld32(s, 0x1ac) - (ld32(op, 0x118) < ld32(s, 0x1a8) ? 1u : 0u);
            st32(s, 0x1f8, dlo);
            st32(s, 0x1fc, dhi);
        } else {
            st32(s, 0x1f8, (u32)want);
            st32(s, 0x1fc, (u32)(want >> 31));
        }
        RwMemcpy((void*)(size_t)ld32(s, 0x88), (void*)(size_t)ld32(op, 0x114), (unsigned int)((void*)(size_t)ld32(s, 0x1f8)));
        st32(op, 0x114, ld32(op, 0x114) + ld32(s, 0x1f8));
        readcallback(s);
    } else {
        st32(s, 0x1f8, (u32)want);
        st32(s, 0x1fc, (u32)(want >> 31));
        ((AsyncOp_s011e6870*)((char*)s + 0x1b0))->Begin((void*)(size_t)ld32(s, 0x1a4), ld32(s, 0x88),
                      ld32(s, 0x1a8), ld32(s, 0x1ac), ld32(s, 0x1f8), ld32(s, 0x1fc),
                      (void*)&FUN_011e70f0, s, arg);
    }
}

// ===========================================================================
// 0x011e7410 -- Stream constructor
// ===========================================================================
// @ 0x011e7410
StreamState::StreamState(int numRequests, char* buffer, int size, int minimumRead, void* sync, u32 syncParam)
    : m_tag(g_strmTag), m_mutex(0, true), m_requests(0), m_numRequests(numRequests)
{
    m_requests = (StreamRequest*)AllocateMemory(m_numRequests * sizeof(StreamRequest), 4);
    m_buffer = buffer;
    m_dataStart = buffer;
    m_bufferEnd = buffer + size;
    m_active = 0;
    m_minimumPriority = -1000;
    m_priority = 1000;
    m_lowWater = 0;
    m_isLow = 0;
    m_bytesQueued = 0;
    m_firstUsed = buffer;
    m_writePos = (u32)buffer;
    m_readPos = (u32)buffer;
    m_firstRequest = 0;
    m_current = 0;
    m_lastRequest = 0;
    m_freeRequests = m_requests;
    m_sync = sync != 0 ? sync : (void*)&StreamImpl_validateSize;
    m_syncParam = syncParam;
    FUN_011ea8f0(m_path, sizeof(m_path));
    m_file = 0;
    m_minimumRead = minimumRead;
    if (minimumRead == 0)
        m_minimumRead = (size / 6 + 0x7ff) & ~0x7ff;

    // link the requests as a free list
    for (int i = 0; i < m_numRequests; ++i) {
        StreamRequest* const request = &m_requests[i];
        request->m_id = i;
        request->m_state = 0;
        request->m_next = &m_requests[i + 1];
        request->m_bytesRead = 0;
    }
    m_requests[m_numRequests - 1].m_next = 0;

    m_outputs.PushBack(new (AllocateMemory(sizeof(StreamOutput), 4)) StreamOutput(this, 1));
    m_chunkTypes.PushBack(new (AllocateMemory(sizeof(ChunkType), 4)) ChunkType(0, 0, 1));
}

// ===========================================================================
// rw::core::filesys -- Stream / StreamImpl / AsyncOp_s011e8640
// ===========================================================================
// Same RenderWare 4 core range (/GL + /LTCG, symbols/renderware4_core.txt):
// equivalence-only.  Every function below is a complete behavioural
// reconstruction using the literal object offsets seen in the disassembly;
// the two small leaf helpers (AsyncOp_s011e8640 ctor / Reset) are byte-exact.
struct Mutex {
    void Lock(void* name);      // 0x011ec170
    int Unlock();              // 0x011ec230
    void Destroy();             // 0x011ec0f0
};


extern char g_fsWaitName[];             // 0x014f6558
extern char g_fsSleepName[];            // 0x014f6554

struct FreeBlk { void* p; void* a; void* b; void* c; };
static void FreePtr(void* p)
{
    FreeBlk blk;
    blk.p = p;
    blk.a = 0;
    blk.b = 0;
    blk.c = 0;
    ((RAllocator*)g_rwFsAllocator)->Free(&blk);
}

// ---- out-of-slice filesys callees (real addresses) ------------------------
void* StreamImpl_operator_new(u32 size);      // 0x011e6d20
struct StreamImpl {
    StreamImpl* Init(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);   // 0x011e7410
    void FreeRequest(void* rec);                                        // 0x011e6730
};
struct Stream {
    u32         mTag;                   // 0x00
    StreamImpl* mImpl;                  // 0x04

    void CancelRequest(u32 requestId);  // 0x011e7a40
    void Kill();                        // 0x011e7b70
};
void  DecBufferUsage(void* impl, u32 n);                                              // 0x011e6600, impl in esi
void  DecBufferUsage(u32 n);                                                          // 0x011e6600
void* GetFsManager();                                                                 // 0x011e58f0
void ThreadSleep(unsigned long *name);                                                        // 0x011ec7e0
void  NoOpCallback(void* op);                                                         // 0x011fb220

struct AsyncOp_s011e8640;
struct Device {
    char pad[0x120];
    void* mDriver;                      // 0x120
    int InsertOp(AsyncOp_s011e8640* op);          // 0x011e6340
};
struct StreamIo {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual int  s14(void* key, void* buf, u32 want, void* drv, void* ctx);
    virtual int  s18(void* key, void* buf, u32 count, void* drv, void* ctx);
    virtual u64  s1c(void* key, u64 pos, u32 flags, void* drv, void* ctx);
    virtual u64  s20(void* key);
    virtual void s24();
    virtual void s28();
    virtual u32  s2c();
};
struct IoCtx {
    char  pad0[8];
    void* mDriverKey;                   // 0x08
    Device* mpDevice;                   // 0x0c
    char  pad2[0x10];
    u64   mLeadPos;                     // 0x20
};
struct IoStream {
    char      pad0[4];
    IoCtx*    mpContext;                // 0x04
    void*     mDriverKey;               // 0x08
    Device*   mpDevice;                 // 0x0c
    StreamIo* mpIo;                     // 0x10
    char      pad14[4];
    u64       mWritePos;                // 0x18
};

struct AsyncOp_s011e8640 {
    void* next;                       // 0x00
    int   mStatus;                    // 0x04
    bool  mCancelled;                 // 0x08
    bool  mIsRead;                    // 0x09
    int   mPriority;                  // 0x0c
    void* mFileHandle;                // 0x10
    void* mContext;                   // 0x14
    void (*mCallbackFunc)(AsyncOp_s011e8640*);  // 0x18
    u64   mValue;                     // 0x20
    u64   mAmount;                    // 0x28
    void* mData;                      // 0x30
    u64   mTotalBytes;                // 0x38
    void* mDevice;                    // 0x40
    void* mExecFunc;                  // 0x44

    AsyncOp_s011e8640();
    void Reset();
    void SetPriority(int prio);                                        // 0x011e8710
    int  GetStatus(const u32& wait);                                   // 0x011e8740
    void Reopen(IoStream* stream, void* cb, void* ctx, int prio);       // 0x011e89e0
};

// ---------------------------------------------------------------------------
// StreamImpl list teardown
// ---------------------------------------------------------------------------
// @ 0x011e76b0
void __fastcall StreamImpl_ClearLists(void* implPtr, int)
{
    char* s = (char*)implPtr;
    char* node;

    // --- list A: head 0x50 / tail 0x54 / count 0x58 ---
    node = *(char**)(s + 0x50);
    if (node != 0)
    {
        if (node == *(char**)(s + 0x54)) { *(u32*)(s + 0x50) = 0; *(u32*)(s + 0x54) = 0; }
        else *(char**)(s + 0x50) = *(char**)node;
        *(int*)(s + 0x58) -= 1;
        *(u32*)node = 0;
        while (node != 0)
        {
            *(u32*)node = 0;
            FreePtr(node);
            node = *(char**)(s + 0x50);
            if (node == 0) break;
            if (node == *(char**)(s + 0x54)) { *(u32*)(s + 0x50) = 0; *(u32*)(s + 0x54) = 0; }
            else *(char**)(s + 0x50) = *(char**)node;
            *(int*)(s + 0x58) -= 1;
            *(u32*)node = 0;
        }
    }

    // --- list B: head 0x38 / tail 0x3c / count 0x40 ---
    node = *(char**)(s + 0x38);
    if (node != 0)
    {
        if (node == *(char**)(s + 0x3c)) { *(u32*)(s + 0x38) = 0; *(u32*)(s + 0x3c) = 0; }
        else *(char**)(s + 0x38) = *(char**)node;
        *(int*)(s + 0x40) -= 1;
        *(u32*)node = 0;
        while (node != 0)
        {
            *(u32*)(node + 8) = 0;
            *(u32*)node = 0;
            FreePtr(node);
            node = *(char**)(s + 0x38);
            if (node == 0) break;
            if (node == *(char**)(s + 0x3c)) { *(u32*)(s + 0x38) = 0; *(u32*)(s + 0x3c) = 0; }
            else *(char**)(s + 0x38) = *(char**)node;
            *(int*)(s + 0x40) -= 1;
            *(u32*)node = 0;
        }
    }

    // --- list C: head 0x44 / tail 0x48 / count 0x4c ---
    node = *(char**)(s + 0x44);
    if (node != 0)
    {
        if (node == *(char**)(s + 0x48)) { *(u32*)(s + 0x44) = 0; *(u32*)(s + 0x48) = 0; }
        else *(char**)(s + 0x44) = *(char**)node;
        *(int*)(s + 0x4c) -= 1;
        *(u32*)node = 0;
        while (node != 0)
        {
            *(u32*)(node + 4) = 0;
            *(u32*)(node + 0x10) = 0;
            *(u32*)node = 0;
            FreePtr(node);
            node = *(char**)(s + 0x44);
            if (node == 0) break;
            if (node == *(char**)(s + 0x48)) { *(u32*)(s + 0x44) = 0; *(u32*)(s + 0x48) = 0; }
            else *(char**)(s + 0x44) = *(char**)node;
            *(int*)(s + 0x4c) -= 1;
            *(u32*)node = 0;
        }
    }

    // --- request table at 0x30 and the rest of the scalar state ---
    FreePtr(*(void**)(s + 0x30));
    *(u32*)(s + 0x30) = 0;
    *(u32*)(s + 0x5c) = 0;
    *(u32*)(s + 0x60) = 0;
    *(u32*)(s + 0x64) = 0;
    *(u32*)(s + 0x80) = 0;
    *(u32*)(s + 0x84) = 0;
    *(u32*)(s + 0x88) = 0;
    *(u32*)(s + 0x8c) = 0;
    *(u32*)(s + 0x90) = 0;
    *(u32*)(s + 0x94) = 0;
    *(u32*)(s + 0x98) = 0;
    *(u32*)(s + 0xa0) = 0;
    *(u32*)(s + 0x1a4) = 0;
    ((AsyncOp_s011e8640*)(s + 0x1b0))->Reset();

    // --- null the residual chains (lists are empty by now; mirrors the retail epilogue) ---
    node = *(char**)(s + 0x50);
    if (node != 0)
        while (*(char**)node != 0) { char* nxt = *(char**)node; *(u32*)node = 0; node = nxt; }
    *(u32*)(s + 0x54) = 0; *(u32*)(s + 0x50) = 0; *(u32*)(s + 0x58) = 0;

    node = *(char**)(s + 0x44);
    if (node != 0)
        while (*(char**)node != 0) { char* nxt = *(char**)node; *(u32*)node = 0; node = nxt; }
    *(u32*)(s + 0x48) = 0; *(u32*)(s + 0x44) = 0; *(u32*)(s + 0x4c) = 0;

    node = *(char**)(s + 0x38);
    if (node != 0)
        while (*(char**)node != 0) { char* nxt = *(char**)node; *(u32*)node = 0; node = nxt; }
    *(u32*)(s + 0x3c) = 0; *(u32*)(s + 0x38) = 0; *(u32*)(s + 0x40) = 0;

    ((Mutex*)(s + 4))->Destroy();
}

// ---------------------------------------------------------------------------
// rw::core::filesys::Stream::Create
// ---------------------------------------------------------------------------
// @ 0x011e7910
void* Stream_Create(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6)
{
    StreamImpl* mem = (StreamImpl*)StreamImpl_operator_new(0x210);
    StreamImpl* impl = mem ? mem->Init(a1, a2, a3, a4, a5, a6) : 0;
    return *(void**)((char*)impl + 0x44);
}

// ---------------------------------------------------------------------------
// list-B push (reuses the free head node, else allocates 0x10)
// ---------------------------------------------------------------------------
// the stream's list of callbacks: singly linked, with a count
struct StreamCallbackNode
{
    StreamCallbackNode* next;   // +0x00
    u32 a;                      // +0x04
    u32 b;                      // +0x08
    u32 c;                      // +0x0c
    StreamCallbackNode() {}
    StreamCallbackNode(u32 a_, u32 b_, u32 c_) : next(0), a(a_), b(b_), c(c_) {}
    void* operator new(size_t n) throw() { return StreamImpl_operator_new(n); }
    void operator delete(void*) {}
};
struct StreamCallbackList
{
    StreamCallbackNode* head;
    StreamCallbackNode* tail;
    int count;
    __forceinline StreamCallbackNode* PopFront()
    {
        StreamCallbackNode* n = head;
        if (n != 0)
        {
            if (n == tail) { head = 0; tail = 0; }
            else head = n->next;
            --count;
            n->next = 0;
        }
        return n;
    }
    __forceinline void PushBack(StreamCallbackNode* n)
    {
        StreamCallbackNode* t = tail;
        n->next = 0;
        tail = n;
        ++count;
        if (t == 0) head = n;
        else t->next = n;
    }
};
struct StreamCallbackOwner { char pad[0x38]; StreamCallbackList list; };
// @ 0x011e7950
void __fastcall Stream_ListPushBack(void* self, int, u32 a, u32 b, u32 c)
{
    StreamCallbackOwner* impl = *(StreamCallbackOwner**)((char*)self + 4);
    StreamCallbackNode* node = impl->list.head;
    if (node->a == 0)
    {
        node = impl->list.PopFront();
        node->a = b;
        node->b = c;
        node->c = a;
    }
    else
        node = new StreamCallbackNode(b, c, a);
    impl->list.PushBack(node);
}

// ---------------------------------------------------------------------------
// list-C append (allocates a 0x14 stream wrapper {next, impl, seq, 0, 0})
// ---------------------------------------------------------------------------
// @ 0x011e79f0
void* __fastcall Stream_ListAppend(void* self, int)
{
    char* impl = *(char**)((char*)self + 4);
    char* node = (char*)StreamImpl_operator_new(0x14);
    if (node != 0)
    {
        u32 seq = *(u32*)(impl + 0x4c);
        *(u32*)node = 0;
        *(void**)(node + 4) = impl;
        *(u32*)(node + 8) = seq + 1;
        *(u32*)(node + 0xc) = 0;
        *(u32*)(node + 0x10) = 0;
    }
    else
        node = 0;
    char* tail = *(char**)(impl + 0x48);
    *(u32*)node = 0;
    *(int*)(impl + 0x4c) += 1;
    *(char**)(impl + 0x48) = node;
    if (tail == 0) *(char**)(impl + 0x44) = node;
    else *(char**)tail = node;
    return node;
}

// ---------------------------------------------------------------------------
// rw::core::filesys::Stream::CancelRequest
// ---------------------------------------------------------------------------
// @ 0x011e7a40
void Stream::CancelRequest(u32 requestId)
{
    char* const impl = (char*)mImpl;
    Mutex* const mutex = (Mutex*)(impl + 4);
    mutex->Lock(g_fsWaitName);
    const int index = requestId & 0xff;
    if (index < *(int*)(impl + 0x34))
    {
        char* const rec = *(char**)(impl + 0x30) + index * 0x138;
        if (requestId == *(u32*)rec)
        {
            const u32 state = *(u32*)(rec + 4);
            if (state != 0 && state != 4)
            {
                if (state == 1)
                    ((StreamImpl*)impl)->FreeRequest(rec);
                else
                {
                    *(u32*)(rec + 4) = 4;
                    bool any = false;
                    for (char* node = *(char**)(impl + 0x50); node != 0; node = *(char**)node)
                    {
                        if (*(u32*)(node + 4) == *(u32*)rec && *(u32*)(node + 0x10) == 0)
                        {
                            int n = *(int*)(node + 0x14);
                            char* window = *(char**)(impl + 0x44);
                            any = true;
                            while (--n)
                                window = *(char**)window;
                            *(u32*)(window + 0xc) -= *(u32*)(node + 8);
                            DecBufferUsage(impl, *(u32*)(node + 8));
                            *(u32*)(node + 0x10) = 2;
                        }
                    }
                    if (any)
                    {
                        for (char* window = *(char**)(impl + 0x44); window != 0; window = *(char**)window)
                        {
                            if (*(int*)(window + 0xc) > 0)
                            {
                                if (*(u32*)(*(char**)(window + 0x10) + 0x10) != 0)
                                {
                                    const u32 index = *(u32*)(window + 8);
                                    char* chunk = *(char**)(impl + 0x50);
                                    while (*(u32*)(chunk + 0x14) != index || *(u32*)(chunk + 0x10) != 0)
                                        chunk = *(char**)chunk;
                                    *(char**)(window + 0x10) = chunk;
                                }
                            }
                            else
                                *(char**)(window + 0x10) = 0;
                        }
                    }
                }
            }
        }
    }
    mutex->Unlock();
}

// ---------------------------------------------------------------------------
// rw::core::filesys::Stream::Kill
// ---------------------------------------------------------------------------
static __forceinline void ReduceBufferUsage(char* impl, u32 amount)
{
    ((Mutex*)(impl + 4))->Lock(g_fsWaitName);
    const int old = *(int*)(impl + 0x7c);
    const int now = old - amount;
    *(int*)(impl + 0x7c) = now;
    ((Mutex*)(impl + 4))->Unlock();
    const int limit = *(int*)(impl + 0x74);
    if (old >= limit && now < limit)
    {
        *(u8*)(impl + 0x78) = 1;
        if (*(u32*)(impl + 0x68) == 1)
            ((AsyncOp_s011e8640*)(impl + 0x1b0))->SetPriority(*(int*)(impl + 0x70));
    }
}
struct RequestNode;
struct RequestQueue
{
    char pad00[0x8c];
    RequestNode* mFirst;           // +0x8c
    RequestNode* volatile mLast;   // +0x90  also moved by the worker thread; retail loads it before mFirst
};
// @ 0x011e7b70
void Stream::Kill()
{
    char* impl = (char*)mImpl;
    char* node = *(char**)(impl + 0x94);
    if (node != 0)
    {
        while (*(u32*)(node + 4) == 1 || *(u32*)(node + 4) == 2)
        {
            CancelRequest(*(u32*)node);
            node = *(char**)(impl + 0x94);
        }
        RequestQueue* const queue = (RequestQueue*)impl;
        while (queue->mFirst != queue->mLast)
            ((StreamImpl*)impl)->FreeRequest(queue->mFirst);
        *(u32*)(*(char**)(impl + 0x90) + 4) = 4;
        for (char* w = *(char**)(impl + 0x44); w != 0; w = *(char**)w)
            *(u32*)(w + 0xc) = 0;

        ReduceBufferUsage(impl, *(u32*)(impl + 0x7c));
        for (char* w = *(char**)(impl + 0x50); w != 0; w = *(char**)w)
            *(u32*)(w + 0x10) = 2;
        if (*(u32*)(impl + 0x68) == 2)
            *(u32*)(impl + 0x68) = 0;
    }
}

// ---------------------------------------------------------------------------
// rw::core::filesys::Stream::ReleaseChunk
// ---------------------------------------------------------------------------
// @ 0x011e7c70
void __fastcall Stream_ReleaseChunk(void* self, int, char* chunk)
{
    char* impl = *(char**)((char*)self + 4);
    *(u32*)(chunk + 0xc) = 2;
    DecBufferUsage(*(u32*)(chunk + 4));
    ((Mutex*)(impl + 4))->Lock(g_fsWaitName);
    u32 st = *(u32*)(impl + 0x68);
    if (st == 2)
        *(u32*)(impl + 0x68) = 1;
    ((Mutex*)(impl + 4))->Unlock();
    if (st == 2)
    {
        if (*(char*)(impl + 0x78))
            restartstream(impl, *(u32*)(impl + 0x70));
        else
            restartstream(impl, *(u32*)(impl + 0x6c));
    }
}

// ---------------------------------------------------------------------------
// rw::core::filesys::Stream destructor
// ---------------------------------------------------------------------------
struct StreamKill { void Kill(); };          // 0x011e7b70
struct StreamLists { void Clear(); };         // 0x011e76b0
template <class A> static inline void FreeBlock(A* alloc, void* p)
{
    FreeBlk blk;
    memset(&blk, 0, sizeof(blk));
    blk.p = p;
    alloc->Free(&blk);
}
// @ 0x011e7cf0
void __fastcall Stream_Destroy(void* self, int)
{
    char* impl = *(char**)((char*)self + 4);
    ((StreamKill*)self)->Kill();
    while (*(u32*)(impl + 0x68) == 1)
        ThreadSleep((unsigned long *)g_fsSleepName);
    *(u32*)impl = 0;
    if (*(void**)(impl + 0x1a4) != 0)
    {
        ((AsyncOp_s011e8640*)(impl + 0x1b0))->Reopen(*(IoStream**)(impl + 0x1a4), 0, 0, 0);
        ((AsyncOp_s011e8640*)(impl + 0x1b0))->GetStatus(*(const u32*)g_fsWaitName);
    }
    ((StreamLists*)impl)->Clear();
    FreeBlock((RAllocator*)g_rwFsAllocator, impl);
}

// Globals this file owns
char g_fsSleepName[4];   // 0x014f6554
const int g_timeout_14f6558 = -1;   // 0x014f6558
