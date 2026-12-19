// Slice s006ae940: SP::cAsyncResourceManager and related async resource helpers.
// Mostly /O2 with old-style EH; a few leaf helpers match directly.
#include "../../include/types.h"
#include <intrin.h>

// ---------------------------------------------------------------------------
// globals (undefined externs -> relocations)
// ---------------------------------------------------------------------------
extern void* g_pRegistry;   // 0x1603118

// ---------------------------------------------------------------------------
// 006af5c0  void FUN_006af5c0(void* p)
// ---------------------------------------------------------------------------
void __stdcall FUN_006af5c0(void* p)
{
    ((void(__thiscall*)(void*))(*(void***)p)[9])(p);
}

// ---------------------------------------------------------------------------
// 006af940  bool FUN_006af940(int self)    (try-lock refcount addref)
// ---------------------------------------------------------------------------
bool __fastcall FUN_006af940(int self)
{
    volatile long* rc = (volatile long*)(self + 8);
    if (_InterlockedExchangeAdd(rc, 0) != 0) {
        _InterlockedExchangeAdd(rc, 1);
        return true;
    }
    return false;
}

// ===========================================================================
// remaining functions
// ===========================================================================
extern void* vtbl_14094d0;
extern void* vtbl_14094cc;
extern void* vtbl_13eb938;
extern void* vtbl_13ef094;
extern void* vtbl_14095f4;
extern void* vtbl_13effb8;
extern void* vtbl_13f1ab0;
extern void* vtbl_13fa72c;
extern void* vtbl_1408500;
extern void* vtbl_14084f0;
extern void* vtbl_1409630;
extern void* vtbl_140961c;
extern "C" void IO_WriteUint32(void* stream, void* src, int n, int flags); // 0x93aa70
extern "C" void FUN_0093ab10(void* stream, void* src, int n, int flags);   // 0x93ab10

struct XRBNode { XRBNode* left; XRBNode* right; };
struct XRBTree { void DoNukeSubtree(void* n); };
struct Mutex2 {                    // EA::Thread::Mutex
    void dtor();               // 0x922130
    void Lock(void* name);     // 0x9221b0
    void Unlock();             // 0x922270
};

// ---------------------------------------------------------------------------
// 006aebd0  SP::cAsyncResourceManager::~cAsyncResourceManager
// ---------------------------------------------------------------------------
// @ 0x006aebd0
void __fastcall FUN_006aebd0(void* self)
{
    *(void**)self = &vtbl_14094d0;
    *(void**)((char*)self + 4) = &vtbl_14094cc;
    void* anchor = *(void**)((char*)self + 0x4c);
    ((XRBTree*)((char*)self + 0x40))->DoNukeSubtree(anchor);
    ((Mutex2*)((char*)self + 0x10))->dtor();
    *(void**)((char*)self + 4) = &vtbl_13ef094;
    *(void**)self = &vtbl_13eb938;
}

// ---------------------------------------------------------------------------
// 006aedc0  SP::cAsyncResourceManager::cAsyncResourceManager
// ---------------------------------------------------------------------------
// @ 0x006aedc0
void __fastcall FUN_006aedc0(void* self)
{
    *(void**)self = &vtbl_13fa72c;
    *(void**)((char*)self + 4) = &vtbl_13ef094;
    *(void**)((char*)self + 8) = 0;
    *(void**)self = &vtbl_14094d0;
    *(void**)((char*)self + 4) = &vtbl_14094cc;
    ((Mutex2*)((char*)self + 0x10))->dtor();  // real: Mutex ctor
}

// ---------------------------------------------------------------------------
// 006af8a0  dtor
// ---------------------------------------------------------------------------
// @ 0x006af8a0
void __fastcall FUN_006af8a0(void* self)
{
    *(void**)self = &vtbl_14095f4;
    void* p = *(void**)((char*)self + 0x10);
    if (p)
        ((void(__thiscall*)(void*))(*(void***)p)[2])(p);
    void* q = *(void**)((char*)self + 0xc);
    if (q) {
        void* r = (char*)q + 4;
        ((void(__thiscall*)(void*))(*(void***)r)[1])(r);
    }
    *(void**)self = &vtbl_13effb8;
}

// ---------------------------------------------------------------------------
// 006af960  resource handle ctor  (__thiscall, 2 stack args)
// ---------------------------------------------------------------------------
struct C_006af960 {
    void* mpVtbl0;     // +0x00
    void* mpVtbl1;     // +0x04
    long  mRefs;       // +0x08
    void* mpOwner;     // +0x0c
    void* mpPayload;   // +0x10
    void* mpExtra;     // +0x14
    C_006af960* ctor(void* a, void* b);
};

// @ 0x006af960
C_006af960* C_006af960::ctor(void* a, void* b)
{
    mpVtbl1 = (void*)&vtbl_13f1ab0;
    mpVtbl0 = (void*)&vtbl_1408500;
    mpVtbl1 = (void*)&vtbl_14084f0;
    _InterlockedExchange(&mRefs, 0);
    mpVtbl0 = (void*)&vtbl_1409630;
    mpVtbl1 = (void*)&vtbl_140961c;
    mpOwner = a;
    if (a) {
        void* r = (char*)a + 4;
        ((void(__thiscall*)(void*))(*(void***)r)[0])(r);
    }
    mpPayload = b;
    if (b)
        ((void(__thiscall*)(void*))(*(void***)b)[0])(b);
    mpExtra = 0;
    return this;
}

// ---------------------------------------------------------------------------
// 006af670  serialize a vector of 0x10-byte records  (__thiscall, 1 arg)
// ---------------------------------------------------------------------------
struct C_006af670 {
    void* mpVtbl0;     // +0x00
    void* mpVtbl1;     // +0x04
    int   mFlags;      // +0x08
    int   mKind;       // +0x0c
    char* mpBegin;     // +0x10
    char* mpEnd;       // +0x14
    void serialize(void* stream);
};

// @ 0x006af670
void C_006af670::serialize(void* stream)
{
    int header[2];
    header[0] = mFlags;
    header[1] = mKind;
    FUN_0093ab10(stream, header, 1, 0);
    int count = (int)(mpEnd - mpBegin) >> 4;
    IO_WriteUint32(stream, &count, 1, 0);
    for (char* p = mpBegin; p != mpEnd; p += 0x10) {
        int v8 = *(int*)(p + 8);
        IO_WriteUint32(stream, &v8, 1, 0);
        int v4 = *(int*)(p + 4);
        IO_WriteUint32(stream, &v4, 1, 0);
        int vc = *(int*)(p + 0xc);
        IO_WriteUint32(stream, &vc, 1, 0);
    }
}

// ---------------------------------------------------------------------------
// 006af5d0  bool V5d0::f(bool a, void* b, bool c)
// ---------------------------------------------------------------------------
struct V5d0 {
    char pad[0x14];
    void* m14;              // +0x14
    bool f(bool a, void* b, bool c);
};

// @ 0x006af5d0
bool V5d0::f(bool a, void* b, bool c)
{
    bool result = false;
    if (a) {
        void* x = m14;
        if (x && b != x)
            ((bool(__thiscall*)(void*, int, void*, bool))(*(void***)this)[17])(this, 0, x, c);
        if (b) {
            if (c) {
                m14 = b;
                return true;
            }
            return ((bool(__thiscall*)(void*, int, void*, int))(*(void***)b)[20])(b, 1, this, 0);
        }
    } else {
        if (b) {
            if (b != m14)
                return false;
            if (c) {
                m14 = 0;
                return true;
            }
            void* old = m14;
            return ((bool(__thiscall*)(void*, int, void*, int))(*(void***)old)[20])(old, 0, this, 0);
        }
    }
    return result;
}

// ===========================================================================
// async request tree / job helpers
// ===========================================================================
extern void* vtbl_1409478;   // 0x1409478
extern void* vtbl_1409474;   // 0x1409474
extern void* vtbl_13effa8;   // 0x13effa8
extern void* vtbl_1409488;   // 0x1409488

// map key: compared as k0, then k2, then k1 (unsigned)
struct AsyncKey { unsigned k0; unsigned k1; unsigned k2; };   // 12 bytes
struct AsyncValue { AsyncKey key; void* obj; };              // 16 bytes (map value)
struct AsyncNode {                    // 0x20 bytes
    AsyncNode* pLeft;      // +0x00
    AsyncNode* pRight;     // +0x04
    AsyncNode* pParent;    // +0x08
    unsigned   mColor;     // +0x0c
    unsigned   k0;         // +0x10
    unsigned   k1;         // +0x14
    unsigned   k2;         // +0x18
    void*      mpValue;    // +0x1c
};
struct AsyncTree {
    unsigned   mUnk00;      // +0x00
    AsyncNode* mpRoot;      // +0x04  (header; its address is the end sentinel)
    AsyncNode* mpCurrent;   // +0x08
    unsigned   mUnk0c[2];   // +0x0c
    unsigned   mCount;      // +0x14
    AsyncNode* mpFree;      // +0x18
    unsigned   mUnk1c;      // +0x1c
    void*      mpPoolBegin; // +0x20
    void*      mpPoolEnd;   // +0x24
};

static inline bool KeyLess3(unsigned a0, unsigned a1, unsigned a2,
                            unsigned b0, unsigned b1, unsigned b2)
{
    if (a0 != b0) return a0 < b0;
    if (a2 != b2) return a2 < b2;
    return a1 < b1;
}

// --- callees (hex embedded in the name so relocations resolve) -------------
extern "C" void* F_921580(void*);                                  // 0x921580 RBTreeIncrement
extern "C" void  F_921880(void*, void*);                           // 0x921880 RBTreeErase
extern "C" void  F_9216a0(void*, void*, void*, int);               // 0x9216a0 RBTreeInsert
extern "C" void  F_f47380(void*);                                  // 0xf47380 operator delete
extern "C" void* F_f473a0(int, const char*, int, int, int, int);   // 0xf473a0 eastl/EA alloc
extern "C" void* F_926020(int, const char*, int, int, int, int);   // 0x926020 zone new
extern "C" void* F_68f4d0(void);                                   // 0x68f4d0 job manager
extern "C" void* F_67de70(void*, void*);                           // 0x67de70 leaf accessor
extern "C" bool  F_6ae2f0(char*, void*);                           // 0x6ae2f0 request-complete hook
extern "C" bool  F_93a780(void*, void*, int, int);                 // 0x93a780 EA::IO::ReadInt32
extern "C" void  F_6aec50(void);                                   // 0x6aec50 continuation
extern "C" void  F_6af140(void);                                   // 0x6af140 job callback
extern void      __fastcall F_68f950(void* self, int);             // 0x68f950 AddRef
extern void      __fastcall F_690120(void* self, int);             // 0x690120 Release
extern int       __fastcall F_692400(void* self, int, int);        // 0x692400 Cancel(bool)
extern void      __fastcall F_68f9b0(void* self, int, void*);      // 0x68f9b0 AddDependency
extern int       __fastcall F_6909b0(void* self, int);             // 0x6909b0 GetStatus
extern void*     __fastcall F_6ae510(void* self, int, void*);      // 0x6ae510 Resource::Async ctor
extern void      __fastcall F_93bb40(void* self, int, int, float); // 0x93bb40 SetOption
extern void*     __fastcall F_93ba70(void* self, int);             // 0x93ba70 GetData
extern void*     __fastcall F_8dc5e0(void* self, int);             // 0x8dc5e0 PFRecordRead::GetBuffer
extern void      __fastcall F_6ae2a0(void* self, int, void*);      // 0x6ae2a0 AutoRefCount operator=
extern void*     __fastcall F_93bca0(void* self, int, void*, void*);// 0x93bca0 ctor
extern void*     __fastcall F_93c270(void* self, int, void*, void*, const char*); // 0x93c270 ctor
extern void*     __fastcall F_c7f560(void* self, int, void*, void*);// 0xc7f560 lower_bound
extern void*     __fastcall F_6ae660(void* self, int, void*);      // 0x6ae660 allocate node
extern void      __fastcall F_6ae700(void* self, int, void*, void*, void*, int); // 0x6ae700 hint insert
extern void      __fastcall F_6ae770(void* self, int, void*, void*, int);        // 0x6ae770 lower bound
extern void      __fastcall F_6ae880(void* self, int, void*, void*);              // 0x6ae880 complete
extern bool      __fastcall F_68f9f0(void* self, int, void*, void*);              // 0x68f9f0 Continuation

// forward declarations of the functions defined below (bind by hex in the name)
AsyncNode** __fastcall FUN_006aec60(void* self, int, AsyncNode** out, AsyncNode* hint,
                                    AsyncKey* key, int flag);
void**      __fastcall FUN_006af080(void* self, int, AsyncKey* key);
char        __fastcall FUN_006af150(void* self, int, AsyncKey* key, void** out, void* ctorArg);
AsyncNode** __fastcall FUN_006aec60(void* self, int, AsyncNode** out, AsyncNode* hint,
                                    AsyncKey* key, int flag);

// ---------------------------------------------------------------------------
// 006aee60  build the memory stream for a finished async request
// ---------------------------------------------------------------------------
// @ 0x006aee60
char __fastcall FUN_006aee60(void* self, int, void* job)
{
    void* local = 0;                                  // AutoRef<> the shared buffer object
    void* data  = *(void**)((char*)self + 0x10);
    void* obj   = *(void**)((char*)data + 8);         // AsyncData::mpObject
    obj = ((void*(__fastcall*)(void*, int))(*(void***)obj)[6])(obj, 0);   // object payload
    void* arg = ((void*(__fastcall*)(void*, int))(*(void***)obj)[7])(obj, 0);
    unsigned type = ((unsigned(__fastcall*)(void*, int))(*(void***)obj)[3])(obj, 0);
    if (type == 0x347223d2u)
        F_6ae2a0(&local, 0, *(void**)((char*)obj + 4));
    if (local == 0) {
        type = ((unsigned(__fastcall*)(void*, int))(*(void***)obj)[3])(obj, 0);
        if (type == 0x12e4a891u) {
            void* b = F_8dc5e0((char*)obj - 0x20, 0);
            F_6ae2a0(&local, 0, b);
        }
        if (local == 0) {
            if (((unsigned(__fastcall*)(void*, int))(*(void***)obj)[5])(obj, 0) == 0) {
                void* mem = F_926020(0x18, "App/AsyncRequest/SharedPointer", 0, 0, 0, 0);
                void* made = mem ? F_93bca0(mem, 0, arg, (void*)"App/AsyncRequest/SharedPointer") : 0;
                F_6ae2a0(&local, 0, made);
                if (arg != 0) {
                    void* p = *(void**)((char*)local + 0x10);
                    if (((void*(__fastcall*)(void*, int, void*, void*))
                             (*(void***)obj)[12])(obj, 0, p, arg) != arg)
                        F_6ae2a0(&local, 0, 0);
                }
            }
        }
    }
    if (local != 0) {
        void* mem2 = F_f473a0(0x24, "App/AsyncRequest/MemoryStream", 0, 0, 0, 0);
        void* s = mem2 ? F_93c270(mem2, 0, local, arg, "App/SimpleAsync/StreamToMemory") : 0;
        void* d = *(void**)((char*)self + 0x10);
        void* old = *(void**)((char*)d + 0x0c);       // AsyncData::mpStream
        if (s != old) {
            if (s)
                ((void(__fastcall*)(void*, int))(*(void***)s)[1])(s, 0);
            *(void**)((char*)d + 0x0c) = s;
            if (old)
                ((void(__fastcall*)(void*, int))(*(void***)old)[2])(old, 0);
        }
        void* stream = *(void**)((char*)self + 0x10);
        stream = *(void**)((char*)stream + 0x0c);
        F_93bb40(stream, 0, 1, 0.0f);
        stream = *(void**)((char*)self + 0x10);
        stream = *(void**)((char*)stream + 0x0c);
        F_93bb40(stream, 0, 4, 1.0f);
    }
    *(int*)((char*)job + 0x18) = 1;                   // cJob::mThreadAffinity
    char r = F_68f9f0(job, 0, (void*)&F_6aec50, self) ? 1 : 0;
    if (local) {
        volatile long* rc = (volatile long*)((char*)local + 8);
        long n = _InterlockedExchangeAdd(rc, -1);
        if (n == 1) {
            _InterlockedExchange(rc, 1);
            void* recv = (char*)local + 4;
            if (*(void**)recv)
                (*(void(__fastcall**)(void*, int))(*(void***)recv))(recv, 1);
        }
    }
    return r;
}
void** __fastcall FUN_006af080(void* self, int, AsyncKey* key);

// ---------------------------------------------------------------------------
// 006af150  cAsyncResourceManager::AllocateRequest
// ---------------------------------------------------------------------------
// @ 0x006af150
char __fastcall FUN_006af150(void* self, int, AsyncKey* key, void** out, void* ctorArg)
{
    Mutex2* mutex = (Mutex2*)((char*)self + 0x10);
    mutex->Lock((void*)0x1409448);
    void* obj = 0;
    void* mem = F_f473a0(0x10, "Resource/Async", 0, 0, 0, 0);
    if (mem) obj = F_6ae510(mem, 0, ctorArg);
    if (obj)
        ((void(__fastcall*)(void*, int))(*(void***)obj)[0])(obj, 0);      // AddRef
    void* temp = obj;
    void** slot = (void**)FUN_006af080((char*)self + 0x40, 0, key);
    void* old = *slot;
    if (obj != old) {
        if (obj)
            ((void(__fastcall*)(void*, int))(*(void***)obj)[0])(obj, 0);
        *slot = obj;
        if (old)
            ((void(__fastcall*)(void*, int))(*(void***)old)[1])(old, 0);
    }
    if (out) {
        temp = 0;
        *out = obj;
    }
    if (temp)
        ((void(__fastcall*)(void*, int))(*(void***)temp)[1])(temp, 0);
    mutex->Unlock();
    return 1;
}

// ---------------------------------------------------------------------------
// 006af260  submit a large async request (7 stack args, __stdcall)
// ---------------------------------------------------------------------------
struct JobBuffer {              // 0x10
    void* mpVtbl0;   // +0x00
    long  mRefs;     // +0x04
    void* mpMgr;     // +0x08
    void* mpStream;  // +0x0c
};
struct JobData {                // 0x28
    void*       mpVtbl0;    // +0x00
    void*       mpVtbl1;    // +0x04
    long        mRefs;      // +0x08
    void*       mpJob;      // +0x0c
    JobBuffer*  mpBuffer;   // +0x10
    void*       m14;        // +0x14
    unsigned    k0;         // +0x18
    unsigned    k1;         // +0x1c
    unsigned    k2;         // +0x20
    char        mFlag;      // +0x24
};
struct cJob {
    void* mpCallback;       // +0x00
    void* mpCallbackData;   // +0x04
    void* mpExtraObject;    // +0x08
    void* mpDebugName;      // +0x0c
    int   mPriority;        // +0x10
    int   mStatus;          // +0x14
    int   mThreadAffinity;  // +0x18
    int   mSlot;            // +0x1c
    void* mpReturnValue;    // +0x20
    void* mpCleanup;        // +0x24
};

// @ 0x006af260
char __stdcall FUN_006af260(void* p1, void** out, void* p3, void* p4, void* p5,
                            void* p6, char flag)
{
    if (flag) {
        char r = ((char(__fastcall*)(void*, int, void*, void*, void*, void*, void*, void*))
                      (*(void***)p1)[8])(p1, 0, out, p3, p4, p5,
                                         *(void**)((char*)p6 + 4), p6);
        if (r) return r;
    }
    void* mgr = F_68f4d0();                                        // job manager
    ((void(__fastcall*)(void*, int))(*(void***)mgr)[8])(mgr, 0);
    cJob* localJob = 0;
    void* mgr2 = F_68f4d0();
    if (localJob) {
        cJob* t = localJob;
        localJob = 0;
        F_690120(t, 0);
    }
    ((void(__fastcall*)(void*, int, void**))(*(void***)mgr2)[4])(mgr2, 0, (void**)&localJob);
    JobData* jd = (JobData*)F_f473a0(0x28, "App/AsyncRequest/JobData", 0, 0, 0, 0);
    if (jd) {
        jd->mpVtbl0 = &vtbl_13f1ab0;
        jd->mpVtbl1 = &vtbl_13ef094;
        _InterlockedExchange(&jd->mRefs, 0);
        jd->mpVtbl0 = &vtbl_1409478;
        jd->mpVtbl1 = &vtbl_1409474;
        jd->mpJob = 0;
        jd->mpBuffer = 0;
        jd->k0 = 0; jd->k1 = 0; jd->k2 = 0;
    }
    if (jd)
        ((void(__fastcall*)(void*, int))(*(void***)jd)[0])(jd, 0);
    void* oldJob = jd->mpJob;
    if (p1 != oldJob) {
        if (p1)
            ((void(__fastcall*)(void*, int))(*(void***)p1)[1])(p1, 0);
        jd->mpJob = p1;
        if (oldJob)
            ((void(__fastcall*)(void*, int))(*(void***)oldJob)[2])(oldJob, 0);
    }
    JobBuffer* buf = (JobBuffer*)F_926020(0x10, "App/AsyncRequest/Buffer", 0, 0, 0, 0);
    if (buf) {
        buf->mpVtbl0 = &vtbl_13effa8;
        _InterlockedExchange(&buf->mRefs, 0);
        buf->mpVtbl0 = &vtbl_1409488;
        buf->mpMgr = 0;
        buf->mpStream = 0;
    }
    JobBuffer* oldBuf = jd->mpBuffer;
    if (buf != oldBuf) {
        if (buf)
            ((void(__fastcall*)(void*, int))(*(void***)buf)[1])(buf, 0);
        jd->mpBuffer = buf;
        if (oldBuf)
            ((void(__fastcall*)(void*, int))(*(void***)oldBuf)[2])(oldBuf, 0);
    }
    JobBuffer* cur = jd->mpBuffer;
    void* oldMgr = cur->mpMgr;
    if (p4 != oldMgr) {
        if (p4)
            ((void(__fastcall*)(void*, int))(*(void***)p4)[1])(p4, 0);
        cur->mpMgr = p4;
        if (oldMgr)
            ((void(__fastcall*)(void*, int))(*(void***)oldMgr)[2])(oldMgr, 0);
    }
    void* oldStream = jd->mpBuffer->mpStream;
    if (oldStream) {
        jd->mpBuffer->mpStream = 0;
        ((void(__fastcall*)(void*, int))(*(void***)oldStream)[2])(oldStream, 0);
    }
    jd->m14 = p5;
    jd->k0 = *(unsigned*)((char*)p6 + 0);
    jd->k1 = *(unsigned*)((char*)p6 + 4);
    jd->k2 = *(unsigned*)((char*)p6 + 8);
    jd->mFlag = flag;
    F_68f9b0(localJob, 0, jd);                                     // AddDependency
    localJob->mThreadAffinity = 4;
    localJob->mpCallback = (void*)&F_6af140;
    localJob->mpCallbackData = jd;
    if (localJob) F_68f950(localJob, 0);                           // AddRef
    void* result = 0;
    if (!flag) {
        void* mem = F_f473a0(0x10, "Resource/Async", 0, 0, 0, 0);
        void* r = mem ? F_6ae510(mem, 0, &localJob) : 0;
        if (r) {
            ((void(__fastcall*)(void*, int))(*(void***)r)[0])(r, 0);
            result = r;
        }
    } else {
        void* m = F_67de70(p6, &localJob);
        FUN_006af150(m, 0, (AsyncKey*)p6, &result, &localJob);
    }
    ((void(__fastcall*)(void*, int))(*(void***)p4)[8])(p4, 0);
    F_6909b0(localJob, 0);                                         // GetStatus
    *out = result;
    if (localJob) F_690120(localJob, 0);
    ((void(__fastcall*)(void*, int))(*(void***)jd)[1])(jd, 0);
    if (localJob) F_690120(localJob, 0);
    ((void(__fastcall*)(void*, int))(*(void***)mgr)[9])(mgr, 0);
    return 1;
}

// ---------------------------------------------------------------------------
// 006af720  read + append a chunk to a "1URL" MemoryStream file
// ---------------------------------------------------------------------------
// @ 0x006af720
void __fastcall FUN_006af720(void* self, int, void* stream)
{
    int hdr = 0;
    int size = 0;
    ((void(__fastcall*)(void*, int, int, int))(*(void***)stream)[10])(stream, 0, 0, 0);
    unsigned total = ((unsigned(__fastcall*)(void*, int))(*(void***)stream)[7])(stream, 0);
    if (total >= 8 && (total & 3) == 0 &&
        F_93a780(stream, &hdr, 1, 0) && hdr == 0x4c525531 &&
        F_93a780(stream, &size, 1, 0) &&
        size >= 8 && (unsigned)(size + 4) <= total && (size & 3) == 0) {
        // header looks valid: keep `size`
    } else {
        ((void(__fastcall*)(void*, int, int, int))(*(void***)stream)[10])(stream, 0, 0, 0);
        int magic = 0x4c525531;
        IO_WriteUint32(stream, &magic, 1, 0);
        int zero = 0;
        IO_WriteUint32(stream, &zero, 1, 0);
        size = 0;
    }

    void* mstream = *(void**)((char*)self + 0x54);   // MemoryStream being appended
    int msize = ((int(__fastcall*)(void*, int))(*(void***)mstream)[7])(mstream, 0);
    int pos = 8;
    if (size != 0 && (unsigned)(msize + 0xc) > (unsigned)size) {
        ((void(__fastcall*)(void*, int, int, int))(*(void***)stream)[10])(stream, 0, size, 0);
        int extra = 0;
        if (F_93a780(stream, &extra, 1, 0) && (extra & 3) == 0 &&
            (unsigned)(extra + size) <= total)
            pos = extra + size + 4;
    }
    ((void(__fastcall*)(void*, int, int, int))(*(void***)stream)[10])(stream, 0, pos, 0);
    IO_WriteUint32(stream, &msize, 1, 0);
    void* m2 = *(void**)((char*)self + 0x54);
    void* data = F_93ba70(m2, msize);
    ((void(__fastcall*)(void*, int, void*, int))(*(void***)stream)[14])(stream, 0, data, msize);
    ((void(__fastcall*)(void*, int))(*(void***)stream)[13])(stream, 0);
    ((void(__fastcall*)(void*, int, int, int))(*(void***)stream)[10])(stream, 0, 4, 0);
    IO_WriteUint32(stream, &pos, 1, 0);
}

// ---------------------------------------------------------------------------
// 0x006aec60: the same code as 0x00de6900, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006aec60 {
namespace hint_00de6900 {
// eastl::rbtree::DoInsertValue(position, value, true_type): the insert with a position hint.
struct HintNode { HintNode *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
struct HintKey { unsigned a, b, c; };
static inline bool HintLess(const HintKey& x, const HintKey& y)
{
    if (x.a != y.a)
        return x.a < y.a;
    if (x.c != y.c)
        return x.c < y.c;
    return x.b < y.b;
}
struct HintValue { HintKey first; };                  // the mapped value follows
struct HintValueNode : HintNode { HintValue mValue; };
struct HintTag {};
HintNode* __cdecl TreeIncrement(const HintNode* pNode);                                            // 0x00921580
void __cdecl TreeInsert(HintNode* pNode, HintNode* pParent, HintNode* pAnchor, int nSide);         // 0x009216a0
inline const HintKey& KeyOf(const HintNode* pNode) { return ((const HintValueNode*)pNode)->mValue.first; }
struct HintIter {
    HintNode* mpNode;
    explicit HintIter(HintNode* p) : mpNode(p) {}
    HintIter(const HintIter& x) : mpNode(x.mpNode) {}
    HintIter& operator++() { mpNode = TreeIncrement(mpNode); return *this; }
};
struct HintResult { HintIter first; bool second; };
struct HintTree {
    unsigned mCompare; HintNode mAnchor; unsigned mnSize;
    HintNode* DoCreateNode(const HintValue& value);                                         // 0x006ae660
    HintIter DoInsertNode(HintNode* pParent, const HintValue& value, bool bForceToLeft);    // 0x006ae700
    HintResult DoInsertUnique(const HintValue& value, HintTag);                             // 0x006ae770
    HintIter DoInsertValue(HintIter position, const HintValue& value, HintTag);             // 0x006aec60
    __forceinline HintIter InsertHere(HintNode* pParent, const HintValue& value, bool bForceToLeft)
    {
        int nSide;
        if (bForceToLeft || pParent == &mAnchor || HintLess(value.first, KeyOf(pParent)))
            nSide = 0;
        else
            nSide = 1;
        HintNode* const pNodeNew = DoCreateNode(value);
        TreeInsert(pNodeNew, pParent, &mAnchor, nSide);
        ++mnSize;
        return HintIter(pNodeNew);
    }
};

// @ 0x006aec60
HintIter HintTree::DoInsertValue(HintIter position, const HintValue& value, HintTag)
{
    HintNode* const pAnchorRight = mAnchor.mpNodeRight;
    if (position.mpNode != pAnchorRight && position.mpNode != &mAnchor) {
        HintIter itNext(position);
        ++itNext;
        if (HintLess(KeyOf(position.mpNode), value.first) && HintLess(value.first, KeyOf(itNext.mpNode))) {
            if (position.mpNode->mpNodeRight)
                return InsertHere(itNext.mpNode, value, true);
            return DoInsertNode(position.mpNode, value, false);
        }
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    } else {
        if (mnSize && HintLess(KeyOf(pAnchorRight), value.first))
            return DoInsertNode(pAnchorRight, value, false);
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    }
}
}
}  // namespace port_006aec60

// ---------------------------------------------------------------------------
// 0x006aea90: the same code as 0x006aea90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006aea90 {
struct ResourceKey { unsigned mnInstance, mnType, mnGroup; };
struct ResourceObject {
    virtual void AddRef();
    virtual void Release();
    int         mnRefCount;
    ResourceKey mKey;               // +0x08
};
struct ResourcePtr {
    ResourceObject* mpObject;
    ResourcePtr() : mpObject(0) {}
    ~ResourcePtr() { if (mpObject) mpObject->Release(); }
    ResourceObject* operator->() const { return mpObject; }
};
struct Stream {
    virtual void v00();
    virtual void AddRef();
    virtual void Release();         // +0x08
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void Close();           // +0x24
};
template <typename T>
struct RefPtr {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    void Reset() { T* const p = mpObject; if (p) { mpObject = 0; p->Release(); } }
};
struct Record {
    virtual void v00();
    virtual void AddRef();
    virtual void Release();         // +0x08
    int            mnData4;
    RefPtr<Stream> mpStream;        // +0x08
    int            mnState;         // +0x0c
};
struct Factory {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual bool Read(Record* pRecord, ResourcePtr* pResource, int nFirst, int nSecond);                     // +0x1c
};
struct ResourceManager { void OnLoaded(const ResourceKey* pKey, ResourceObject* pResource); };               // 0x006ae880
ResourceManager* __cdecl GetResourceManager();                      // 0x0067de70
bool __cdecl Deliver(void* pTarget, ResourceObject* pResource);     // 0x006ae2f0
struct ResourceJob {
    int            mnData0[3];
    Factory*       mpFactory;       // +0x0c
    RefPtr<Record> mpRecord;        // +0x10
    int            mnFirst;         // +0x14
    ResourceKey    mKey;            // +0x18
    bool           mbNotify;        // +0x24
    bool Finish(void* pTarget);
};

// @ 0x006aea90
bool ResourceJob::Finish(void* pTarget)
{
    bool bResult = false;
    ResourcePtr pResource;
    if (mpRecord->mnState)
        bResult = mpFactory->Read(mpRecord, &pResource, mnFirst, mKey.mnType);
    mpRecord->mpStream->Close();
    mpRecord->mpStream.Reset();
    mpRecord.Reset();
    if (bResult) {
        if (mbNotify)
            GetResourceManager()->OnLoaded(&mKey, pResource.mpObject);
        else
            pResource->mKey = mKey;
        bResult = Deliver(pTarget, pResource.mpObject);
        return bResult;
    }
    if (mbNotify)
        GetResourceManager()->OnLoaded(&mKey, 0);
    return false;
}
}  // namespace port_006aea90

// ---------------------------------------------------------------------------
// 0x006af080: the same code as 0x006af080, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_006af080 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct ResourceKey { unsigned mnInstance, mnType, mnGroup; };
static inline bool KeyLess(const ResourceKey& x, const ResourceKey& y)
{
    if (x.mnInstance != y.mnInstance)
        return x.mnInstance < y.mnInstance;
    if (x.mnGroup != y.mnGroup)
        return x.mnGroup < y.mnGroup;
    return x.mnType < y.mnType;
}
struct Object {
    virtual int AddRef();
    virtual int Release();
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(Object* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Pair {
    ResourceKey first;
    ObjectPtr second;
    Pair(const ResourceKey& a, const ObjectPtr& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
Node* __cdecl RBTreeIncrement(const Node* pNode);                                         // 0x00921580
Node* __cdecl RBTreeDecrement(const Node* pNode);                                         // 0x009215c0
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<ResourceKey, ObjectPtr>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const ResourceKey& a, const ResourceKey& b) { return KeyLess(a, b); }
    static const ResourceKey& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const ResourceKey& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x006aec60
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    ObjectPtr& operator[](const ResourceKey& key);
};
__declspec(noinline) Iterator Map::lower_bound(const ResourceKey& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)Allocate(sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = RBTreeDecrement(pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x006af080
ObjectPtr& Map::operator[](const ResourceKey& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, ObjectPtr()));
    return it->second;
}
}  // namespace port_006af080

// ---------------------------------------------------------------------------
// 0x006ae940: the same code as 0x006ae940, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006ae940 {
void __cdecl operator delete[](void*);
struct Job {
    void AddRef();                                                  // 0x0068f950
    void Release();                                                 // 0x00690120
    void Run(bool bWait);                                           // 0x00692400
};
struct JobPtr {
    Job* mpObject;
    JobPtr() : mpObject(0) {}
    ~JobPtr() { if (mpObject) mpObject->Release(); }
    JobPtr& operator=(Job* p)
    {
        if (p != mpObject) {
            if (p)
                p->AddRef();
            Job* const pOld = mpObject;
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct Entry {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    int  mnData04[2];
    Job* mpJob;                         // +0x0c
};
struct EntryPtr {
    Entry* mpObject;
    ~EntryPtr() { if (mpObject) mpObject->Release(); }
};
struct NodeBase {
    NodeBase* mpNodeRight;
    NodeBase* mpNodeLeft;
    NodeBase* mpNodeParent;
    char      mnColor;
};
NodeBase* __cdecl RBTreeIncrement(const NodeBase* pNode);           // 0x00921580
void __cdecl RBTreeErase(NodeBase* pNode, NodeBase* pAnchor);       // 0x00921880
struct Node : NodeBase {
    int      mKey[3];                   // +0x10
    EntryPtr mpEntry;                   // +0x1c
};
// eastl::fixed_node_allocator
struct NodePool {
    struct Link { Link* mpNext; };
    Link* mpHead;
    void* mpNext;
    void* mpPoolBegin;
    void* mpPoolEnd;
    void deallocate(void* p)
    {
        if (p >= mpPoolBegin && p < mpPoolEnd) {
            ((Link*)p)->mpNext = mpHead;
            mpHead = (Link*)p;
        } else
            operator delete[](p);
    }
};
// eastl::fixed_map<Key, EntryPtr>
struct JobMap {
    int      mnCompare;
    NodeBase mAnchor;                   // +0x04
    unsigned mnSize;                    // +0x14
    NodePool mAllocator;                // +0x18
    bool empty() const { return mnSize == 0; }
    Node* begin() { return static_cast<Node*>(mAnchor.mpNodeLeft); }
    void DoFreeNode(Node* pNode)
    {
        pNode->~Node();
        mAllocator.deallocate(pNode);
    }
    void erase(Node* pNode)
    {
        --mnSize;
        RBTreeIncrement(pNode);
        NodeBase* const pAnchor = &mAnchor;
        RBTreeErase(pNode, pAnchor);
        DoFreeNode(pNode);
    }
};
struct Mutex {
    int mnData[12];
    void Lock(const int& nTimeout);                                 // 0x009221b0
    void Unlock();                                                  // 0x00922270
};
extern const int gnTimeoutNone;                                     // 0x01409448
struct JobQueue {
    int    mnData00[4];
    Mutex  mMutex;                      // +0x10
    JobMap mJobs;                       // +0x40
    void ProcessJobs();
};

// @ 0x006ae940
void JobQueue::ProcessJobs()
{
    bool bDone;
    do {
        JobPtr pJob;
        mMutex.Lock(gnTimeoutNone);
        bDone = mJobs.mnSize == 0;
        if (!bDone) {
            pJob = mJobs.begin()->mpEntry.mpObject->mpJob;
            mJobs.erase(mJobs.begin());
        }
        mMutex.Unlock();
        if (pJob.mpObject)
            pJob.mpObject->Run(true);
    } while (!bDone);
}
}  // namespace port_006ae940
