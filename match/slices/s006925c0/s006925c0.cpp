// Batch w1g5 slice s006925c0 — SP::cJobManager run/wait + cVarListSerializer helpers.
// Region is /O2 without /GS (no stack cookies).
#include "types.h"
#include <new>
#include <intrin.h>

__declspec(noinline) void* EAAllocate(size_t size, const char* name, int, int, int, int);

struct IntrusiveList {
    IntrusiveList* mpNext;
    IntrusiveList* mpPrev;
    IntrusiveList();
};
IntrusiveList::IntrusiveList() { mpPrev = this; mpNext = this; }

namespace EA { namespace Thread {
class Mutex {
public:
    char mData[0x30];
    void Lock(unsigned int flags);
    void Unlock();
};
}} // namespace EA::Thread

extern unsigned int g_MutexFlags; // 0x01403750

struct MutexScopedLock {
    EA::Thread::Mutex* mpMutex;
    MutexScopedLock(EA::Thread::Mutex* m) : mpMutex(m) { m->Lock((unsigned int)&g_MutexFlags); }
    ~MutexScopedLock() { mpMutex->Unlock(); }
};

struct AutoRefCount { void* mpPtr; };
struct cJobData;
class cJobManager;

struct cJob {
    void* mpCallback;
    void* mpCallbackData;
    AutoRefCount mpExtraObject;
    char* mpDebugName;
    int mPriority;
    int mStatus;
    unsigned int mThreadAffinity;
    int mSlot;
    void* mpReturnValue;
    void* mpCleanupReturnValue;
    void Wait();
};

struct cJobDataNode { void* mpNext; void* mpPrev; };
struct cJobData : cJobDataNode, cJob {
    cJobManager* mpManager;         // +0x30
    bool mbSynchronousWait;         // +0x34
    char mPad35[3];
    IntrusiveList mDependencies;    // +0x38
    IntrusiveList mDependents;      // +0x40
    int mRealPriority;              // +0x48
    int mRefCount;                  // +0x4c
};

// ---------------------------------------------------------------------------
// CRT imports (resolved through the IAT, as in the original).
// ---------------------------------------------------------------------------
extern "C" __declspec(dllimport) long __cdecl atol(const char*);
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char*, char**, int);
extern "C" __declspec(dllimport) double __cdecl strtod(const char*, char**);
extern "C" __declspec(dllimport) int __cdecl sscanf(const char*, const char*, ...);
extern "C" long long __cdecl Atoi64(const char*, int, int);
__declspec(noinline) long long FUN_0092d6f0(const char*, int, int);
__declspec(noinline) void* FUN_00920090();

// ---------------------------------------------------------------------------
// cVarListSerializer
// ---------------------------------------------------------------------------
struct cDataSerializationInfo {
    int mId;                    // +0x00
    int mDataSize;              // +0x04
    bool mbSerialized;          // +0x08
    char mPad09[3];
    void* mpBinderContext;      // +0x0c
    void* mpSerializer;         // +0x10
};

struct cDataSerializerGeneric {
    void* mpSerializer;         // +0x00
    int mId;                    // +0x04
    char mPad08[0x10];
    void* mpBinderContext;      // +0x18
    void (*mpUnloadFunc)(void*); // +0x1c (cdecl: ser -> void)
    void* mpAccessFunc;         // +0x20 (cdecl: ser -> value)
    void* mpWriteFunc;          // +0x24
    void* mpReadFunc;           // +0x28
    char mPad2c[0x10];
};

bool EA_IO_WriteUint32(void*, const void*, int, int);
class cStreamPos { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int Tell(int); virtual void Seek(int, int); };
class cStreamWriter { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual cStreamPos* GetStream(); };
class cOutStream { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual bool IsOk(); virtual cStreamWriter* GetWriter(); };

static inline void WriteU32(cOutStream* s, unsigned int v) { unsigned int t = v; cStreamPos* st = s->GetWriter()->GetStream(); EA_IO_WriteUint32(st, &t, 1, 0); }
class cVarListSerializer {
public:
    cDataSerializationInfo mDataSerializationInfos[128]; // +0x00 (0x14 each)
    int mSerializableVarCount;  // +0xa00
    int mSerializedVarCount;    // +0xa04
    unsigned int mSignature;    // +0xa08
    void* mpObject;             // +0xa0c
    cDataSerializerGeneric* mpSerializerList; // +0xa10

    void Init(void* obj, cDataSerializerGeneric* list, unsigned int sig);
    bool Serialize(cOutStream* stream);
    void Unload();
    cVarListSerializer(void* obj, cDataSerializerGeneric* list, unsigned int sig);
};

// helper declarations (external, defined in slice s00691680)
__declspec(noinline) int  FUN_00691f60(void* lock, void* a, void* b, void* c);
__declspec(noinline) void FUN_00692150(void* lock, void* job);

struct MutexScopedLock_00692640 {
    EA::Thread::Mutex& mMutex;
    MutexScopedLock_00692640(EA::Thread::Mutex& m) : mMutex(m) { mMutex.Lock((unsigned int)&g_MutexFlags); }
    ~MutexScopedLock_00692640() { mMutex.Unlock(); }
};

class cJobManager {
public:
    char mPad00[8];
    EA::Thread::Mutex mMutex;   // +0x08
    char mRest[0x1e4 - 0x38];
    bool Run(void* a, void* b, void* c);
    void WaitForJob(void* job);
    __declspec(noinline) void WaitForJobUnderLock_00692640(MutexScopedLock_00692640* lock, void* job);
};

// ===========================================================================
// @ 0x006925c0  SP::cJobManager::Run
// ===========================================================================
bool cJobManager::Run(void* a, void* b, void* c) {
    MutexScopedLock lock(&mMutex);
    return FUN_00691f60(&lock, a, b, c) != 0;
}

// ===========================================================================
// @ 0x00692640  SP::cJobManager::WaitForJob
// ===========================================================================
// Same-TU __declspec(noinline) stand-in for 0x00692150 (in retail both live in the
// same TU, so cl knows WaitForJobUnderLock does not overwrite lock->mMutex).
__declspec(noinline) void cJobManager::WaitForJobUnderLock_00692640(MutexScopedLock_00692640* lock, void* job) {
    if (job) lock->mMutex.Unlock();
}
void cJobManager::WaitForJob(void* job) {
    MutexScopedLock_00692640 lock(mMutex);
    WaitForJobUnderLock_00692640(&lock, job);
}

// ===========================================================================
// @ 0x006926b0  SP::cJob::Wait
// ===========================================================================
void cJob::Wait() {
    cJobData* p = static_cast<cJobData*>(this);
    static_cast<cJobData*>(this)->mpManager->WaitForJob(p);
    return;
}

// ===========================================================================
// @ 0x00692700  ReadDouble
// ===========================================================================
double ReadDouble(const char* s) {
    char* end;
    return strtod(s, &end);
}

// ===========================================================================
// @ 0x00692720  IO forwarder (FUN_0093a700)
// ===========================================================================
void FUN_0093a700(void*, void*, void*, void*);
void IO_Fwd_A(void* a, void* b, void* c) { FUN_0093a700(a, b, (void*)1, c); }

// ===========================================================================
// @ 0x00692740  EA::IO::ReadInt32 forwarder
// ===========================================================================
void EA_IO_ReadInt32(void*, void*, void*, void*);
void IO_ReadInt32(void* a, void* b, void* c) { EA_IO_ReadInt32(a, b, (void*)1, c); }

// ===========================================================================
// @ 0x00692760  FUN_0093a800 forwarder
// ===========================================================================
void FUN_0093a800(void*, void*, void*, void*);
void IO_Fwd_B(void* a, void* b, void* c) { FUN_0093a800(a, b, (void*)1, c); }

// ===========================================================================
// @ 0x00692780  operator<< forwarder
// ===========================================================================
bool EA_IO_WriteBytes(void*, const void*, int);
void IO_WriteValue(void* a, int value) { EA_IO_WriteBytes(a, &value, 1); }

// ===========================================================================
// @ 0x006927a0  EA::IO::WriteUint16 forwarder
// ===========================================================================
bool EA_IO_WriteUint16(void*, const void*, int, int);
void IO_WriteUint16(void* a, unsigned short b, void* c) { EA_IO_WriteUint16(a, &b, 1, (int)c); }

// ===========================================================================
// @ 0x006927c0  EA::IO::WriteUint32 forwarder
// ===========================================================================
bool EA_IO_WriteUint32(void*, const void*, int, int);
void IO_WriteUint32(void* a, unsigned int b, void* c) { EA_IO_WriteUint32(a, &b, 1, (int)c); }

// ===========================================================================
// @ 0x006927e0  FUN_0093ab10 forwarder
// ===========================================================================
void FUN_0093ab10(void*, const void*, void*, void*);
void IO_Fwd_C(void* a, void* b, void* c, void* d) { FUN_0093ab10(a, &b, (void*)1, d); }

// ===========================================================================
// @ 0x00692800  serializer ready predicate
// ===========================================================================
struct cSerializerStatus {
    char mPad00[0x24];
    int mCount;     // +0x24
    int mReady;     // +0x28
    bool IsReady() const;
};
// @ 0x00692800
bool cSerializerStatus::IsReady() const { return mCount != 0 && mReady != 0; }

// ===========================================================================
// @ 0x00692820  serializer callback dispatch
// ===========================================================================
struct cSerializerDispatcher {
    char mPad00[0x20];
    void* mpGetContext;     // +0x20
    char mPad24[0x14];
    void* mpCallback;       // +0x38
    unsigned int Dispatch(void* a, void* b);
};
// @ 0x00692820
unsigned int cSerializerDispatcher::Dispatch(void* a, void* b) {
    if (mpCallback != 0 && mpGetContext != 0) {
        void* ctx = ((void*(*)(void*))mpGetContext)(this);
        return ((unsigned int(*)(void*,void*,void*))mpCallback)(a, b, ctx);
    }
    return 0;
}

// ===========================================================================
// @ 0x00692850  lazy serializer lookup
// ===========================================================================
struct cSerializerLazy {
    char mPad00[8];
    void* mpContext;        // +0x08
    bool mbDone;            // +0x0c
    bool Resolve();
};
// @ 0x00692850
bool cSerializerLazy::Resolve() {
    if (!mbDone) {
        void* p = (void*)FUN_00920090();
        if (p) {
            void* q = (void*)FUN_00920090();
            bool r = ((bool(*)(cSerializerLazy*, void*))(((void**)q)[1]))(this, mpContext);
            mbDone = r;
        }
    }
    return mbDone;
}

// ===========================================================================
// @ 0x00692880  SP::cVarListSerializer::Init
// ===========================================================================
void cVarListSerializer::Init(void* obj, cDataSerializerGeneric* list, unsigned int sig) {
    mpObject = obj;
    mpSerializerList = list;
    mSerializableVarCount = 0;
    mSerializedVarCount = 0;
    mSignature = sig;
    cDataSerializerGeneric* p = list;
    while (p->mpWriteFunc != 0 && p->mpReadFunc != 0 && mSerializableVarCount < 0x80) {
        cDataSerializationInfo* info = &mDataSerializationInfos[mSerializableVarCount];
        ++mSerializableVarCount;
        info->mpSerializer = p;
        info->mbSerialized = false;
        info->mDataSize = 0;
        info->mId = p->mId;
        info->mpBinderContext = p->mpBinderContext;
        p = (cDataSerializerGeneric*)((char*)p + 0x3c);
    }
}

// ===========================================================================
// @ 0x00692900  SP::cVarListSerializer::Serialize
// ===========================================================================
bool cVarListSerializer::Serialize(cOutStream* stream) {
    int ok = 1;
    cStreamPos* pos = stream->GetWriter()->GetStream();
    WriteU32(stream, mSignature);
    WriteU32(stream, 0);
    int startPos = pos->Tell(0);
    WriteU32(stream, 0);
    for (int i = 0; i < mSerializableVarCount; ++i) {
        WriteU32(stream, 0);
        WriteU32(stream, 0);
    }
    for (mSerializedVarCount = 0; mSerializedVarCount < mSerializableVarCount; ++mSerializedVarCount) {
        int idx = mSerializedVarCount;
        cDataSerializationInfo* info = &mDataSerializationInfos[idx];
        cDataSerializerGeneric* ser = (cDataSerializerGeneric*)info->mpSerializer;
        int before = pos->Tell(0);
        if (ser->mpBinderContext == 0) ser->mpBinderContext = mpObject;
        void* value = ((void*(__cdecl*)(cDataSerializerGeneric*))ser->mpAccessFunc)(ser);
        bool r = ((bool(__cdecl*)(cOutStream*, void*))ser->mpReadFunc)(stream, value);
        info->mbSerialized = (r && stream->IsOk()) ? true : false;
        ser->mpBinderContext = info->mpBinderContext;
        if (!info->mbSerialized) {
            __debugbreak();
            info->mDataSize = 0;
            pos->Seek(before, 0);
            ok = 0;
            break;
        }
        info->mDataSize = pos->Tell(0) - before;
    }
    int endPos = pos->Tell(0);
    pos->Seek(startPos - 4, 0);
    WriteU32(stream, endPos - startPos);
    WriteU32(stream, mSerializedVarCount);
    for (int i = 0; i < mSerializedVarCount; ++i) {
        WriteU32(stream, mDataSerializationInfos[i].mId);
        WriteU32(stream, mDataSerializationInfos[i].mDataSize);
    }
    pos->Seek(endPos, 0);
    return ok && stream->IsOk();
}

// ===========================================================================
// @ 0x00692c50  cVarListSerializer::Unload
// ===========================================================================
void cVarListSerializer::Unload() {
    for (int i = 0; i < mSerializableVarCount; ++i) {
        cDataSerializationInfo& info = mDataSerializationInfos[i];
        if (info.mbSerialized) continue;
        cDataSerializerGeneric* p = (cDataSerializerGeneric*)info.mpSerializer;
        if (p->mpUnloadFunc == 0) continue;
        if (p->mpBinderContext == 0) p->mpBinderContext = mpObject;
        p->mpUnloadFunc(p);
        p->mpBinderContext = info.mpBinderContext;
    }
}

// ===========================================================================
// @ 0x00692ca0  cDataSerializationInfo size addend
// ===========================================================================
int Info_AddOffset(void* p) {
    return *(int*)((char*)p + 0x18) + *(int*)((char*)p + 8);
}

// ===========================================================================
// 0x00692cb0  insertion sort (0x3c-byte records)
// ===========================================================================
struct SortRec { unsigned int f[15]; };
// @ 0x00692cb0
void SortRecords_A(void* first, void* last) {
    SortRec* f = (SortRec*)first;
    SortRec* l = (SortRec*)last;
    if (f == l) return;
    SortRec* i = f + 1;
    if (i == l) return;
    do {
        SortRec val = *i;
        SortRec* next = i;
        while (next != f && val.f[1] < next[-1].f[1]) {
            *next = next[-1];
            --next;
        }
        *next = val;
        ++i;
    } while (i != l);
}
// @ 0x00692d20
void SortRecords_B(SortRec* first, SortRec* last) {
    for (SortRec* i = first; i != last; ++i) {
        SortRec val = *i;
        SortRec* next = i;
        unsigned int* key = &next[-1].f[1];
        while (val.f[1] < *key) {
            *next = next[-1];
            key -= 15;
            --next;
        }
        *next = val;
    }
}
// @ 0x00692d90
void SortRecords_C(SortRec* base, int top, int hole, SortRec value) {
    int parent = (hole - 1) >> 1;
    while (hole > top && base[parent].f[1] < value.f[1]) {
        base[hole] = base[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    base[hole] = value;
}

// ===========================================================================
// @ 0x00692e00 / 0x00692e50  vector blob writers
// ===========================================================================
struct BlobRange { void* mpBegin; void* mpEnd; };
unsigned char WriteBlob32(void* writer, BlobRange* range) {
    int size = (int)((char*)range->mpEnd - (char*)range->mpBegin);
    int tmp = size;
    if (!EA_IO_WriteUint32(writer, &tmp, 1, 0)) return 0;
    if (size != 0) return (unsigned char)EA_IO_WriteBytes(writer, range->mpBegin, size);
    return 1;
}
// @ 0x00692e50
unsigned char WriteBlob16(void* writer, BlobRange* range) {
    int size = (int)((char*)range->mpEnd - (char*)range->mpBegin) >> 1;
    int tmp = size;
    if (!EA_IO_WriteUint32(writer, &tmp, 1, 0)) return 0;
    if (size != 0) return (unsigned char)EA_IO_WriteUint16(writer, range->mpBegin, size, 1);
    return 1;
}

// ===========================================================================
// @ 0x00692ee0 / 0x00692f20  global registration-list walks
// ===========================================================================
struct cRegNode { void* mpVtbl; cRegNode* mpNext; void* mpData; char mState; cRegNode* Construct(void* data); };
extern cRegNode* g_pRegList;   // 0x01600c58

void RegList_Resolve() {
    for (cRegNode* p = g_pRegList; p != 0; p = p->mpNext) {
        if (!p->mState) {
            void* q = (void*)FUN_00920090();
            if (q) {
                void* r = (void*)FUN_00920090();
                bool v = ((bool(*)(cRegNode*, void*))(((void**)r)[1]))(p, p->mpData);
                p->mState = v;
            }
        }
    }
}
// @ 0x00692f20
void RegList_Release() {
    for (cRegNode* p = g_pRegList; p != 0; p = p->mpNext) {
        if (p->mState) {
            void* q = (void*)FUN_00920090();
            if (q) {
                void* r = (void*)FUN_00920090();
                bool v = ((bool(*)(cRegNode*))(((void**)r)[2]))(p);
                p->mState = (v == 0);
            }
        }
    }
}

// ===========================================================================
// @ 0x00692f60  registration node constructor
// ===========================================================================
extern void* g_RegVtbl;
// @ 0x00692f60
cRegNode* cRegNode::Construct(void* data) {
    mpVtbl = (void*)&g_RegVtbl;
    mpNext = 0;
    mpData = data;
    mState = 0;
    if (g_pRegList != 0) mpNext = g_pRegList;
    g_pRegList = this;
    return this;
}

// ===========================================================================
// @ 0x00692f90  SP::cVarListSerializer::cVarListSerializer
// ===========================================================================
// @ 0x00692f90
struct VarListCtorHost : cVarListSerializer {
    cVarListSerializer* cVarListSerializer_Construct(void* obj, cDataSerializerGeneric* list, unsigned int sig);
};
cVarListSerializer* VarListCtorHost::cVarListSerializer_Construct(void* obj,
                                                 cDataSerializerGeneric* list, unsigned int sig) {
    Init(obj, list, sig);
    return this;
}

// ===========================================================================
// @ 0x00692fb0  clear a byte buffer
// ===========================================================================
void ClearBuffer(signed char** p) {
    if (*p != (signed char*)p[1]) {
        **p = 0;
        p[1] = *p;
    }
}

// ===========================================================================
// @ 0x00692fd0  parse 64-bit decimal
// ===========================================================================
void ParseInt64(const char** src, long long* out) {
    const char* s = src[0];
    out[0] = FUN_0092d6f0(s, 0, 10);
}

// ===========================================================================
// @ 0x00692ff0  parse long
// ===========================================================================
void ParseLong(const char** src, long* out) { const char* s = src[0]; out[0] = atol(s); }

// ===========================================================================
// @ 0x00693010  parse short
// ===========================================================================
void ParseShort(const char** src, short* out) { const char* s = src[0]; out[0] = (short)atol(s); }

// ===========================================================================
// @ 0x00693030  parse ushort
// ===========================================================================
void ParseUShort(const char** src, unsigned short* out) { const char* s = src[0]; out[0] = (unsigned short)strtoul(s, 0, 10); }

// ===========================================================================
// @ 0x00693050  parse char
// ===========================================================================
void ParseChar(const char** src, signed char* out) { const char* s = src[0]; out[0] = (signed char)atol(s); }

// ===========================================================================
// @ 0x00693070  parse uchar
// ===========================================================================
void ParseUChar(const char** src, unsigned char* out) { const char* s = src[0]; out[0] = (unsigned char)strtoul(s, 0, 10); }

// ===========================================================================
// @ 0x00693090  parse ulong
// ===========================================================================
void ParseULong(const char** src, unsigned long* out) { const char* s = src[0]; out[0] = strtoul(s, 0, 10); }

// ===========================================================================
// @ 0x006930b0  parse float
// ===========================================================================
void ParseFloat(const char** src, float* out) {
    char* end;
    double v = strtod(src[0], &end);
    out[0] = (float)v;
}

// ===========================================================================
// @ 0x006930d0  parse Vector2
// ===========================================================================
void ParseVector2(const char** src, float* out) { sscanf(*src, "%f,%f", out, out + 1); }

// ===========================================================================
// @ 0x006930f0  parse Vector3
// ===========================================================================
void ParseVector3(const char** src, float* out) { sscanf(*src, "%f,%f,%f", out, out + 1, out + 2); }

// ===========================================================================
// @ 0x00693120  parse Vector4
// ===========================================================================
void ParseVector4(const char** src, float* out) { sscanf(*src, "%f,%f,%f", out, out + 1, out + 2, out + 3); }

// ===========================================================================
// @ 0x00693150  parse ColorRGB
// ===========================================================================
void ParseColorRGB(const char** src, unsigned int* out) {
    sscanf(*src, "0x%08x,0x%08x,0x%08x", out, out + 2, out + 1);
}

// ===========================================================================
// out-of-line definitions for the earlier declarations
// ===========================================================================
// --- equivalence checker address annotations
    extern unsigned int g_MutexFlags; // 0x01403750

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
