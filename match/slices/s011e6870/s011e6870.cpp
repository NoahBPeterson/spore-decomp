// slice s011e6870 -- RenderWare 4 core, rw::core::filesys stream/async request scheduler.
//
// This address range (0x011e2000-0x0120bc50) is RenderWare 4 core, built with VC .NET 2003
// (cl 13.10) and /GL + /LTCG (see symbols/renderware4_core.txt).  A single-object compile cannot
// reproduce LTCG cross-call register allocation, so byte-exactness is not generally achievable
// here; these are complete behavioural reconstructions.  Leaf functions with no calls may still
// match under /vc71.
//
// Reconstructed model: a `Stream` (this) owns a fixed table of 0x138-byte request records
// (StreamImpl at +0x30 of *(this+4)), a lock at *(this+4)+4, request lists, and an AsyncOp at
// *(this+4)+0x1b0.  Offsets below are the literal ones observed in the disassembly.
//
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP
#include <string.h>
#include "types.h"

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
extern u32   g_rwFsAllocator;              // 0x016f4b10  ?g_rwFsAllocator@@3PAXA
extern u32   g_strmTag;                    // 0x015d0350  "STRM"

// ---- callees (no recovered mangled names; named by address) ----------------
u32*  getfreerequest(void* self);                 // 0x011e6660
void  queuerequest(void* self, void* request);    // 0x011e66d0
void* FUN_011e67a0(void);                                    // 0x011e67a0
void* FUN_011e6840(void);                                    // 0x011e6840
void  StringnCopy(void* dst, const void* src, u32 n);        // 0x011eba20
void  FUN_011e8b20(void* dst, const void* src);              // 0x011e8b20
int   FUN_011e8b90(const void* a, const void* b);            // 0x011e8b90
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
void  FUN_011ea910(void* dst, void* src, void* n);            // 0x011ea910
void  FUN_011e65e0(void);                                    // 0x011e65e0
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
struct AsyncOp {
    AsyncOp();                                               // 0x011e84f0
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

    StreamChunk(u32 requestId, char* data, u32 size, u32 output)
        : m_next(0), m_requestId(requestId), m_size(size), m_data(data), m_state(0), m_output(output) {}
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
    AsyncOp        m_operation;     // +0x1b0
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
struct IResourceAllocator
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
#define RESOURCE_ALLOCATOR ((IResourceAllocator*)g_rwFsAllocator)

// Memory of the main type from the filesys allocator.
inline void* AllocateMemory(u32 size, u32 alignment)
{
    const MemoryResource resource = RESOURCE_ALLOCATOR->Allocate(MemoryDescriptor(size, alignment), 0);
    return resource.m_base[0];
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
        if (FUN_011e8b90(request->m_path, stream->m_path) != 0) {
            FUN_011e8b20(stream->m_path, request->m_path);
            if (stream->m_file == 0)
                stream->m_operation.Open(stream->m_path, 0, (void*)&FUN_011e67a0, stream, arg);
            else
                stream->m_operation.Reopen(stream->m_file, (void*)&FUN_011e6840, stream, arg);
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
// @ 0x011e6c00
u32 __fastcall FUN_011e6c00(void* self, int, u32 id)
{
    char* impl = *(char**)((char*)self + 4);
    u32 idx = id & 0xff;
    if ((i32)idx >= (i32)*(u32*)(impl + 0x34)) return 0;
    char* base = *(char**)(impl + 0x30);
    char* rec = base + idx * 0x138;
    if (id != *(u32*)rec) return 0;
    if (*(u32*)(rec + 4) == 0) return 0;
    return *(u32*)(rec + 0x130);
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
#pragma intrinsic(_ReadWriteBarrier)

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
    if ((i32)idx >= impl->requestCount) goto fail;
    RequestView_011e6c80* rec = impl->requests + idx;
    if ((u32)id != rec->id) goto fail;
    int state;
    state = rec->state;
    if (state) return state;
fail:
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
// @ 0x011e6cd0
void __fastcall FUN_011e6cd0(void* self, int, i32 pri)
{
    void* impl = (void*)ld32(self, 4);
    i32 old = (i32)ld32(impl, 0x74);
    st32(impl, 0x74, (u32)pri);
    i32 thr = (i32)ld32(impl, 0x7c);
    if ((thr < old) != (thr < pri)) {
        impl = (void*)ld32(self, 4);
        if (thr < pri) {
            st8(impl, 0x78, 1);
            if (ld32(impl, 0x68) == 1)
                ((AsyncOp*)((char*)impl + 0x1b0))->SetPriority(ld32(impl, 0x70));
        } else {
            st8(impl, 0x78, 0);
        }
    }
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
void* FUN_011e6d20(u32 sz)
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
    u32 result = (ld32(s, 0x84) >= ld32(s, 0x88)) ? 1u : 0u;
    char* impl = (char*)ld32(s, 0x90);
    if (result != 0)
        return result;

    u32 status = 0;
    u32 span = 1;
    while (ld32(impl, 4) != 4) {
        u32 lo = 0;
        for (char* cb = (char*)ld32(s, 0x38); cb != 0; cb = (char*)ld32(cb, 0)) {
            typedef u32 (__cdecl *ChunkCb)(u32, u32, char*, u32, u32, u32, u32*);
            ChunkCb f = (ChunkCb)ld32(impl, 0x128);
            status = f(ld32(s, 0x84), ld32(s, 0x88) - ld32(s, 0x84), *(char**)impl,
                       ld32(impl, 0x12c), ld32(cb, 4), ld32(cb, 8), &lo);
            if (status != 0) {
                span = ld32(cb, 0xc);
                break;
            }
        }
        if (status == 0) {
            if (ld8((void*)ld32(s, 0x90), 0x124) == 0)
                return 1;
            lo = ld32(s, 0x88) - ld32(s, 0x84);
            status = 2;
            span = 1;
            if (lo == 0)
                return 2;
        }
        ((EAMutex*)((char*)s + 4))->Lock(&g_timeout_14f6558);
        if (ld32(impl, 4) == 4) {
            ((EAMutex*)((char*)s + 4))->Unlock();
            return 1;
        }
        AllocReq req;
        req.size = 0x18;
        req.align = 4;
        req.a = 0;
        req.b = 1;
        req.c = 0;
        req.d = 1;
        req.e = 0;
        req.f = 1;
        struct { u32 p, q, r, t; } out;
        FSALLOC->Alloc(&out, &req, 0);
        char* nn = (char*)out.p;
        if (nn != 0) {
            st32(nn, 0x14, span);
            st32(nn, 4, *(u32*)impl);
            st32(nn, 0, 0);
            st32(nn, 0x10, 0);
            st32(nn, 8, lo);
            st32(nn, 0xc, ld32(s, 0x84));
        }
        char* tail = (char*)ld32(s, 0x54);
        st32(nn, 0, 0);
        st32(s, 0x54, (u32)nn);
        st32(s, 0x58, ld32(s, 0x58) + 1);
        if (tail == 0)
            st32(s, 0x50, (u32)nn);
        else
            st32(tail, 0, (u32)nn);
        char* walk = (char*)ld32(s, 0x44);
        for (u32 k = span - 1; k != 0; --k)
            walk = (char*)ld32(walk, 0);
        u32 sum = ld32(walk, 0xc) + lo;
        st32(walk, 0xc, sum);
        if (sum == lo)
            st32(walk, 0x10, (u32)nn);
        st32(s, 0x84, ld32(s, 0x84) + lo);
        i32 thr = (i32)ld32(s, 0x7c);
        i32 lim = (i32)ld32(s, 0x74);
        i32 nsum = (i32)lo + thr;
        st32(s, 0x7c, (u32)nsum);
        if (thr < lim && nsum >= lim)
            st8(s, 0x78, 0);
        st32(nn, 0x10, 0);
        ((EAMutex*)((char*)s + 4))->Unlock();
        if (status == 2)
            return 2;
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
                FUN_011ea910((void*)(size_t)ld32(s, 0x60), (void*)(size_t)ld32(s, 0x84), (void*)(size_t)used);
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
        FUN_011ea910((void*)(size_t)ld32(s, 0x88), (void*)(size_t)ld32(op, 0x114), (void*)(size_t)ld32(s, 0x1f8));
        st32(op, 0x114, ld32(op, 0x114) + ld32(s, 0x1f8));
        readcallback(s);
    } else {
        st32(s, 0x1f8, (u32)want);
        st32(s, 0x1fc, (u32)(want >> 31));
        ((AsyncOp*)((char*)s + 0x1b0))->Begin((void*)(size_t)ld32(s, 0x1a4), ld32(s, 0x88),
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
    m_sync = sync != 0 ? sync : (void*)&FUN_011e65e0;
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
