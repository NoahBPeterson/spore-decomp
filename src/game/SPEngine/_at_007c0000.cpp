// Functions near 0x007c0000 whose source used to live only in match/slices.
#include "types.h"
#include <xmmintrin.h>
#include <string.h>
#include <math.h>
#include <stdio.h>
#include <new>
#include <intrin.h>
#include "EA/Messaging/Server.h"
#include "SP/cViewer.h"
#include "rw/graphics/Camera.h"
namespace rw { namespace core { namespace arena { void * ArenaTypeRegGetType(int); }}}
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// ---- hashtable helpers (0x007c3910) ----
struct D0_s7610;
struct HNode { unsigned key; D0_s7610* value; HNode* next; };
struct WideHashtable {
    HNode** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    void DoFreeNodes(void** ppBuckets, unsigned nBuckets);
};
struct HMapHolder { int pad; WideHashtable m; };
extern HMapHolder gTable;
void FUN_00761130(D0_s7610*);

// @ 0x007c3910
void FUN_007c3910()
{
    HNode* n = *gTable.m.mpBucketArray;
    HNode** p = gTable.m.mpBucketArray;
    if (!n) {
        ++p;
        while (!*p) ++p;
        n = *p;
    }
    HNode* end = gTable.m.mpBucketArray[gTable.m.mnBucketCount];
    while (n != end) {
        FUN_00761130(n->value);
        n = n->next;
        if (!n) { do { n = *++p; } while (!n); }
    }
    gTable.m.DoFreeNodes((void**)gTable.m.mpBucketArray, gTable.m.mnBucketCount);
    gTable.m.mnElementCount = 0;
}

// ---- rw arena / resource helpers (0x007c5490 - 0x007c5a40) ----
namespace rw { namespace core { namespace arena {
struct rwArena {
    char pad[0x40];
    int ObjectToId(int id);   // 0x11e3c30
    int IdToObject(int id);   // 0x11e2300
};
}}}
using rw::core::arena::rwArena;
struct ArenaInner { rwArena* m_arena; };
struct ResMgr1 { char pad[0x80]; ArenaInner* m_inner; };
struct ResourceHolder { char pad[0x1c]; ResMgr1* m_mgr; };
struct cMultiBlender { char pad[0x14]; int m_count; unsigned char* FrameAt(unsigned int index); };   // 0x011fda50


struct SerializedArray {
    char pad[8];
    void* mData;   // +8
    int   mCount;  // +0xc
    void* Notify();
};

// @ 0x007c3ca0
float SP::cViewer::GetFarClip() const
{
    return mCamera->m_farPlane;
}

// @ 0x007c5490
void* SerializedArray::Notify() {
    return memset(mData, 0, mCount * 4);
}

// @ 0x007c54b0
void* ResolveOne(void* obj, ResourceHolder* holder) {
    struct Obj3c { char pad[0x3c]; int mId; };
    Obj3c* o = (Obj3c*)obj;
    int id = o->mId;
    int result;
    if (id == 0) {
        result = -1;
    } else {
        ArenaInner* inner = holder->m_mgr->m_inner;
        result = inner->m_arena->ObjectToId(id);
    }
    o->mId = result;
    return holder;
}

// @ 0x007c54f0
void ResolveOneToObject(void* obj, int unused, ResMgr1* mgr) {
    int id = *(int*)((char*)obj + 0x3c);
    int result;
    if (id == -1) {
        result = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        result = inner->m_arena->IdToObject(id);
    }
    *(int*)((char*)obj + 0x3c) = result;
}

// @ 0x007c5520
int ResolveAllOne(void* obj, ResMgr1* mgr) {
    struct Obj3c { char pad[0x3c]; int mId; };
    Obj3c* o = (Obj3c*)obj;
    int id = o->mId;
    int result;
    if (id == -1) {
        result = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        result = inner->m_arena->IdToObject(id);
    }
    o->mId = result;
    return 1;
}

// @ 0x007c5560
void* ResolveMany(void* a, ResourceHolder* holder) {
    int il2c_r0;
    int t1008, t1024;
    int t1005 = 0;
    if (*(int*)((char*)a + 4) > t1005) {
        do {
            int t1007 = *(int*)((char*)*(int*)(char*)a + t1005*8 + 4);
            if (t1007 == 0) {
                t1008 = (-1);
            } else {
                int t1010 = *(int*)((char*)*(int*)((char*)holder + 28) + 128);
                t1008 = (int)((rw::core::arena::rwArena*)(*(int*)t1010))->ObjectToId((int)t1007);
            }
            *(int*)((char*)*(int*)(char*)a + t1005*8 + 4) = t1008;
            t1005 = t1005 + 1;
        } while (t1005 < *(int*)((char*)a + 4));
    }
    int t1015 = *(int*)(char*)a;
    if (t1015 == 0) {
        il2c_r0 = (int)((-1));
    } else {
        int t1022 = *(int*)((char*)*(int*)((char*)holder + 28) + 128);
        il2c_r0 = (int)((rw::core::arena::rwArena*)(*(int*)t1022))->ObjectToId((int)t1015);
    }
    *(int*)(char*)a = il2c_r0;
    return (void*)holder;
}

// @ 0x007c55d0
void ResolveManyToObject(void* a, int unused, ResMgr1* mgr) {
    int id0 = *(int*)a;
    int x;
    if (id0 == -1) {
        x = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        x = inner->m_arena->IdToObject(id0);
    }
    *(int*)a = x;
    for (int i = 0; i < *(int*)((char*)a + 4); i++) {
        int id = ((int*)(*(void**)a))[i * 2 + 1];
        int r;
        if (id == -1) {
            r = 0;
        } else {
            ArenaInner* inner = mgr->m_inner;
            r = inner->m_arena->IdToObject(id);
        }
        ((int*)(*(void**)a))[i * 2 + 1] = r;
    }
}

// @ 0x007c5630
int ResolveManyToObject2(void* a, ResMgr1* mgr) {
    int id0 = *(int*)a;
    int x;
    if (id0 == -1) {
        x = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        x = inner->m_arena->IdToObject(id0);
    }
    *(int*)a = x;
    for (int i = 0; i < *(int*)((char*)a + 4); i++) {
        int id = ((int*)(*(void**)a))[i * 2 + 1];
        int r;
        if (id == -1) {
            r = 0;
        } else {
            ArenaInner* inner = mgr->m_inner;
            r = inner->m_arena->IdToObject(id);
        }
        ((int*)(*(void**)a))[i * 2 + 1] = r;
    }
    return 1;
}

// @ 0x007c56a0
int SerializeArray(int out, int* src) {
    if (out == 0) out = src[2];
    cMultiBlender* arr = (cMultiBlender*)src[0];
    for (u32 i = 0; i < (u32)arr->m_count; i++)
        ((float*)out)[i] = *(float*)arr->FrameAt(i);
    return 1;
}

// @ 0x007c56e0
void RegFF0000C() {
    void* t = rw::core::arena::ArenaTypeRegGetType(0xff0000);
    if (t) *(void**)((char*)t + 0xc) = (void*)&ResolveAllOne;
}

// @ 0x007c5700
void RegFF0000() {
    void* t = rw::core::arena::ArenaTypeRegGetType(0xff0000);
    if (t) {
        *(void**)((char*)t + 4) = (void*)&ResolveOne;
        *(void**)((char*)t + 8) = (void*)&ResolveOneToObject;
    }
}

// @ 0x007c5720
void RegFF0001C() {
    void* t = rw::core::arena::ArenaTypeRegGetType(0xff0001);
    if (t) *(void**)((char*)t + 0xc) = (void*)&ResolveManyToObject2;
}

// @ 0x007c5740
void RegFF0001() {
    void* t = rw::core::arena::ArenaTypeRegGetType(0xff0001);
    if (t) {
        *(void**)((char*)t + 4) = (void*)&ResolveMany;
        *(void**)((char*)t + 8) = (void*)&ResolveManyToObject;
    }
}

// @ 0x007c5760
int ResolveFF0002(void* obj, ResMgr1* mgr) {
    *(void**)((char*)obj + 4) = (void*)&SerializeArray;
    int a = *(int*)((char*)obj + 8);
    int result;
    if (a == -1) {
        result = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        result = inner->m_arena->IdToObject(a);
    }
    *(int*)((char*)obj + 8) = result;
    int b = *(int*)((char*)obj + 0x10);
    int result2;
    if (b == -1) {
        result2 = 0;
    } else {
        ArenaInner* inner = mgr->m_inner;
        result2 = inner->m_arena->IdToObject(b);
    }
    *(int*)((char*)obj + 0x10) = result2;
    return 1;
}

// @ 0x007c57c0
void RegFF0002C() {
    void* t = rw::core::arena::ArenaTypeRegGetType(0xff0002);
    if (t) *(void**)((char*)t + 0xc) = (void*)&ResolveFF0002;
}

// ---- random generator (0x007c78c0) ----
extern "C" const uint32_t g_BitLengthTable[];   // 0x01410e24

struct cRandom {
    char pad0[4];
    const uint8_t* mData;   // +0x04
    uint32_t mSize;         // +0x08
    uint32_t mPos;          // +0x0c
    uint32_t mPoly;         // +0x10
    uint32_t mState;        // +0x14
    uint32_t mMask;         // +0x18

    int  Mode();
    int  Query(int which);
    int  Read(void* dst, int n);
    bool Reset();
};

// @ 0x007c78c0
int cRandom::Mode()
{
    return mData ? 0 : -2;
}

// @ 0x007c78e0
int cRandom::Query(int which)
{
    switch (which) {
    case 0: return (int)mPos;
    case 1: return 0;
    case 2: return (int)(mSize - mPos);
    }
    return -1;
}

// @ 0x007c7910
int cRandom::Read(void* dst, int n)
{
    if (mData != 0 && dst != 0 && (mPos + 1) < mSize) {
        uint8_t* out = static_cast<uint8_t*>(dst);
        while (n--) {
            const uint32_t bound = mSize;
            uint32_t v = mState;
            do {
                if (v & 1)
                    v = (v >> 1) ^ mPoly;
                else
                    v >>= 1;
            } while (v >= bound);
            mState = v;
            _ReadWriteBarrier();
            *out = mData[v];
            mPos++;
            out++;
        }
        return (int)(out - (uint8_t*)dst);
    }
    return -1;
}

// @ 0x007c7980
bool cRandom::Reset()
{
    if (mData != 0) {
        uint32_t v = mSize;
        int n = 0;
        if (v & 0xffff0000u) { n = 0x10; v >>= 0x10; }
        if (v & 0xff00u)     { n += 8;   v >>= 8; }
        if (v & 0xf0u)       { n += 4;   v >>= 4; }
        if (v & 0xcu)        { n += 2;   v >>= 2; }
        if (v & 2u)          { n += 1; }
        int m = ++n;
        uint32_t p = g_BitLengthTable[m - 1];
        mPoly  = p;
        mState = p;
        mMask  = (1u << m) - 1;
    }
    return true;
}

// ---- config manager startup (0x007cd960) ----
namespace EA { namespace Messaging {  } }   // 0x00883860

struct cConfigManagerS {
    void ResetAnimation();
    void Unnamed990();
    bool Unnamed9C0();
};

#define VTOBJ(p) (*(void***)(p))

// @ 0x007cd960
void cConfigManagerS::ResetAnimation()
{
    char* self = (char*)this;
    if (self[4] == 0) {
        void* s = EA::Messaging::GetServer();
        ((void(__thiscall*)(void*, char*, int))VTOBJ(s)[0x24 / 4])(s, self, *(int*)(self + 0x1c));
        self[4] = 1;
    }
}

// @ 0x007cd990
void cConfigManagerS::Unnamed990()
{
    char* self = (char*)this;
    if (self[4] != 0) {
        void* s = EA::Messaging::GetServer();
        ((void(__thiscall*)(void*, char*, int, int))VTOBJ(s)[0x2c / 4])(s, self, *(int*)(self + 0x1c), 0xffffd8f1);
        *(int*)(self + 0x1c) = 0;
        self[4] = 0;
    }
}

// @ 0x007cd9c0
bool cConfigManagerS::Unnamed9C0()
{
    int* p = *(int**)this;
    return *p == 0;
}

// ---- eastl pair copy helper (0x007cd9d0) ----
namespace eastl_s007cd9d0 {
template <typename T1, typename T2> struct Pair { T1 first; T2 second; };
}
namespace SP_s007cd9d0 {
struct PropertyList { virtual void AddRef(); virtual void Release(); };
}
namespace EA_s007cd9d0 {
template <typename T> class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
};
}
typedef eastl_s007cd9d0::Pair<unsigned __int64, EA_s007cd9d0::AutoRefCount<SP_s007cd9d0::PropertyList> > PropPair_s007cd9d0;

// @ 0x007cd9d0
PropPair_s007cd9d0* uninitialized_copy_ptr_s007cd9d0(const PropPair_s007cd9d0* first, const PropPair_s007cd9d0* last, PropPair_s007cd9d0* result)
{
    for (; first != last; ++first, ++result)
        ::new ((void*)result) PropPair_s007cd9d0(*first);
    return result;
}

// ---- shared allocator hooks and interlocked intrinsics ----
extern "C" void* __cdecl EAlloc(uint32_t size, const char* name, int flags, int debugFlags, const char* file, int line);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)

// ---- ScatterBase destructor (0x007ced20) ----
struct IMessagingServer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void Unregister(void* obj, int id, int code);   // 0x2c
};

struct PaintSystemBase {
    virtual void b0() = 0; virtual void b1() = 0; virtual void b2() = 0; virtual void b3() = 0;
    virtual void b4() = 0; virtual void b5() = 0; virtual void b6() = 0; virtual void b7() = 0;
    virtual ~PaintSystemBase() {}
};
struct PaintBuf_7ced20 {
    void* mpData;
    ~PaintBuf_7ced20() {
        if (mpData && *(int*)((char*)mpData - 4) != 0)
            operator delete[](mpData);
    }
};
struct ScatterBase : PaintSystemBase {
    virtual ~ScatterBase();
    bool mb4;           // +4
    char pad5[3];
    PaintBuf_7ced20 m8; // +8
    char padC[0x1c - 0xc];
    int m1c;            // +0x1c
};
// @ 0x007ced20
ScatterBase::~ScatterBase()
{
    if (mb4) {
        EA::Messaging::GetServer()->RemoveHandler((EA::Messaging::IHandler *)this, m1c, 0xffffd8f1);
        m1c = 0;
        mb4 = false;
    }
}

// ---- RefHolder::ReleaseObject (0x007ceda0) ----
struct RefCounted_s007ceda0 {
    int mUnused0;
    int mUnused4;
    volatile long mnRefCount;   // +0x08
};
struct RefHolder {
    int mUnused0;
    int mUnused4;
    RefCounted_s007ceda0* mpObject;   // +0x08
    void ReleaseObject();
};
// @ 0x007ceda0
void RefHolder::ReleaseObject()
{
    RefCounted_s007ceda0* object = mpObject;
    if (object) {
        volatile long* count = &object->mnRefCount;
        _InterlockedDecrement(count);
        if (_InterlockedExchangeAdd(count, 0) < 1)
            _InterlockedIncrement(count);
        else
            _InterlockedExchangeAdd(count, 0);
    }
}

// ---- ref-counted pair range helpers (0x007cede0 - 0x007cefd0) ----
struct PropList {
    virtual void v0();
    int m4;
    volatile long mRefCount;
    int Release()
    {
        _InterlockedDecrement(&mRefCount);
        if (_InterlockedExchangeAdd(&mRefCount, 0) < 1) {
            _InterlockedIncrement(&mRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mRefCount, 0);
    }
    void AddRef() { _InterlockedIncrement(&mRefCount); }
};
struct PropPair {
    uint64_t first;
    PropList* pObj;
};
inline void ReleaseProp(PropList* p) { p->Release(); }
inline void AddRefProp(PropList* p) { p->AddRef(); }

// @ 0x007cede0  DestructRange(begin,end,out)
void* DestructRange_7cede0(PropPair* begin, PropPair* end, char* out)
{
    for (; begin != end; begin = (PropPair*)((char*)begin + 0x10)) {
        PropList* p = begin->pObj;
        if (p) {
            _InterlockedDecrement(&p->mRefCount);
            if (_InterlockedExchangeAdd(&p->mRefCount, 0) < 1) {
                _InterlockedIncrement(&p->mRefCount);
            } else {
                _InterlockedExchangeAdd(&p->mRefCount, 0);
            }
        }
        out += 0x10;
    }
    return out;
}

// @ 0x007cee40  CopyRange(begin,end,dst)
PropPair* CopyRange_7cee40(PropPair* begin, PropPair* end, PropPair* dst)
{
    for (; begin != end; begin = (PropPair*)((char*)begin + 0x10), dst = (PropPair*)((char*)dst + 0x10)) {
        dst->first = begin->first;
        PropList* nv = begin->pObj;
        PropList* ov = dst->pObj;
        if (nv != ov) {
            if (nv) AddRefProp(nv);
            dst->pObj = nv;
            if (ov) ReleaseProp(ov);
        }
    }
    return dst;
}

// @ 0x007ceec0  CopyBackward(first,last,dst)
PropPair* CopyBackward_7ceec0(PropPair* first, PropPair* last, PropPair* dst)
{
    while (last != first) {
        last = (PropPair*)((char*)last - 0x10);
        dst = (PropPair*)((char*)dst - 0x10);
        dst->first = last->first;
        PropList* nv = last->pObj;
        PropList* ov = dst->pObj;
        if (nv != ov) {
            if (nv) AddRefProp(nv);
            dst->pObj = nv;
            if (ov) ReleaseProp(ov);
        }
    }
    return dst;
}

// @ 0x007cef40  ctor for the class holding a vector at +8
struct HasVt { virtual void d0() = 0; };
struct VecHolder : HasVt {
    bool mb4;
    char pad5[3];
    void* mBegin;   // +8
    void* mEnd;     // +0xc
    void* mCap;     // +0x10
    VecHolder();
};
VecHolder::VecHolder() : mb4(false), mBegin(0), mEnd(0), mCap(0) {}


// ---- small owners of the property-model object (0x007cf5d0 - 0x007cfc60) ----
struct Big_s007cf5d0 {                    // 0x78 bytes; five empty vectors
    int f0, f4, f8, fc;
    char p10[0xc];
    int f1c, f20, f24;
    char p28[0xc];
    int f34, f38, f3c;
    char p40[0xc];
    int f4c, f50, f54;
    char p58[0xc];
    int f64, f68, f6c;
    char p70[8];
};
void* __cdecl operator new[](unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473a0
// @ 0x007cf5d0
Big_s007cf5d0** __fastcall createBig(Big_s007cf5d0** out)
{
    Big_s007cf5d0* p = (Big_s007cf5d0*)operator new[](0x78, "App", 0, 0, 0, 0);
    if (p) {
        p->f0 = 0; p->f4 = 0; p->f8 = 0; p->fc = 0;
        p->f1c = 0; p->f20 = 0; p->f24 = 0;
        p->f34 = 0; p->f38 = 0; p->f3c = 0;
        p->f4c = 0; p->f50 = 0; p->f54 = 0;
        p->f64 = 0; p->f68 = 0; p->f6c = 0;
        *out = p;
        return out;
    }
    *out = 0;
    return out;
}

struct Big2 { ~Big2(); };                 // defined in SPEngine/SPAppConfigManager.cpp
struct Big2Ptr_s007cfa90 {
    Big2* mpObject;
    void reset();
};
// @ 0x007cfa90
void Big2Ptr_s007cfa90::reset()
{
    Big2* p = mpObject;
    if (p) {
        p->~Big2();
        operator delete[](p);
    }
    mpObject = 0;
}

struct ObjX2 { int m0; void clear(); };   // clear: SPEngine/SPAppConfigManager.cpp
// @ 0x007cfac0
bool __fastcall checkPtr(ObjX2** pp)
{
    if ((*pp)->m0 != 0)
        (*pp)->clear();
    return (*pp)->m0 == 0;
}

struct InnerC { void clear(); };          // defined in SPEngine/SPAppConfigManager.cpp
struct InnerCPtr_s007cfc60 {
    InnerC* mpObject;
    void clear();
};
// @ 0x007cfc60
void InnerCPtr_s007cfc60::clear()
{
    mpObject->clear();
}
