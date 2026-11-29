// src/game/SPEngine/SPGraphicsChartPacker.cpp -- migrated from slice(s) s006de020, s006e0030, s006deee0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsChartPacker.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cClusterRect.h"
#include <xmmintrin.h>

// unnamed retail callees and globals (address in the comment)
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedDecrement(volatile long*);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" void  FreeMem(void* p);                                                  // 0xf47380
extern "C" void* AllocMem(unsigned n, const char* name, int a, int b, const char* file, int line);  // 0xf473a0
struct ClusterPtrVec {
    void VecPushBackSlow(void* end, const void* value);   // 0x6ec4a0
};

// ---- items of slice s006deee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  VecPushBackSlow(void* end, const void* value);                                          // 0x6ec4a0
typedef unsigned int uint;
namespace SP {
struct cSPVector2 { float x, y; };
}
namespace SP {
struct cClusterRect_s006d_eee0 {
    uint  mStartIndices;   // +0x00
    uint  mEndIndices;     // +0x04
    float mArea;           // +0x08
    uint  mMeshIndex;      // +0x0c
    cSPVector2 mMinUV;     // +0x10
    cSPVector2 mMaxUV;     // +0x18
    cSPVector2 mTexBound;  // +0x20
    float mAreaWeight;     // +0x28
    int   mRectID;         // +0x2c
    float mLinearScale;    // +0x30

    cClusterRect_s006d_eee0() {}
    cClusterRect_s006d_eee0(const cClusterRect_s006d_eee0& o)
        : mStartIndices(o.mStartIndices), mEndIndices(o.mEndIndices), mArea(o.mArea),
          mMeshIndex(o.mMeshIndex), mMinUV(o.mMinUV), mMaxUV(o.mMaxUV), mTexBound(o.mTexBound),
          mAreaWeight(o.mAreaWeight), mRectID(o.mRectID), mLinearScale(o.mLinearScale) {}
};
}
struct cRectAreaSort {
    bool operator()(const SP::cClusterRect_s006d_eee0& a, const SP::cClusterRect_s006d_eee0& b) const {
        return *(const uint*)&a.mArea > *(const uint*)&b.mArea;
    }
};
inline uint AreaKey(const SP::cClusterRect_s006d_eee0& r) { return *(const uint*)&r.mArea; }
template <typename T, typename Compare>
const T& Median3(const T& a, const T& b, const T& c, const Compare& compare) {
    if (compare(a, b)) {
        if (compare(b, c)) return b;
        else if (compare(a, c)) return c;
        else return a;
    } else {
        if (compare(a, c)) return a;
        else if (compare(b, c)) return c;
        else return b;
    }
}
struct SortKeyObj { uint mPad; uint mKey; };
struct SortKeyGreater {
    bool operator()(const SortKeyObj* a, const SortKeyObj* b) const { return a->mKey > b->mKey; }
};
struct SortKeyLess {
    bool operator()(const SortKeyObj* a, const SortKeyObj* b) const { return a->mKey < b->mKey; }
};
struct IRefObj {                        // vtable[0]=AddRef, vtable[1]=Release
    virtual void AddRef();
    virtual void Release();
};
struct IntrusiveRef {
    IRefObj* mpObject;                  // +0x0
    void Drop() { if (mpObject) mpObject->Release(); }   // the destructor's body, inlined on &ref
    IntrusiveRef& operator=(const IntrusiveRef& x) {
        IRefObj* src = x.mpObject;
        IRefObj* old = mpObject;
        if (src != old) {
            if (src)
                src->AddRef();
            mpObject = src;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct Elem16 {
    uint32_t f0;      // +0x0
    uint32_t f4;      // +0x4
    uint16_t f8;      // +0x8
    uint16_t fa;      // +0xa
    IntrusiveRef ref; // +0xc
};
struct RefCountObj {
    virtual void Delete(int flags);
    int mnRefCount;                     // +0x4
};
struct RefPtr {
    RefCountObj* mpObject;              // +0x0
    RefPtr& AssignRefPtr(const RefPtr* x);
    RefPtr& operator=(const RefPtr& x) {
        RefCountObj* src = x.mpObject;
        RefCountObj* old = mpObject;
        if (src != old) {
            if (src)
                _InterlockedIncrement((volatile long*)&src->mnRefCount);
            mpObject = src;
            if (old) {
                volatile long* p = (volatile long*)&old->mnRefCount;
                long n = _InterlockedDecrement(p);
                if (n == 0) {
                    _InterlockedExchange(p, 1);
                    old->Delete(1);
                }
            }
        }
        return *this;
    }
};
extern "C" void  AdjustHeapCR(SP::cClusterRect_s006d_eee0* first, int top, int size, int pos, SP::cClusterRect_s006d_eee0 value, const cRectAreaSort* cmp);  // 0x6dea60
extern "C" void  SortHeapCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort* cmp);  // 0x6df220
extern "C" void  InsertionSortCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort* cmp);  // 0x6dede0
extern "C" void  AdjustHeapKeyGT(SortKeyObj** first, int top, int size, int pos, SortKeyObj* value, const SortKeyGreater* cmp);  // 0x6de980
extern "C" void  AdjustHeapKeyLT(SortKeyObj** first, int top, int size, int pos, SortKeyObj* value, const SortKeyLess* cmp);  // 0x6de9f0
extern "C" void  MakeHeapKeyGT(SortKeyObj** first, SortKeyObj** last, const SortKeyGreater* cmp);       // 0x6df050
extern "C" void  MakeHeapKeyLT(SortKeyObj** first, SortKeyObj** last, const SortKeyLess* cmp);          // 0x6df0e0
extern "C" void  SortHeapKeyGT(SortKeyObj** first, SortKeyObj** last, const SortKeyGreater* cmp);       // 0x6df090
extern "C" void  SortHeapKeyLT(SortKeyObj** first, SortKeyObj** last, const SortKeyLess* cmp);          // 0x6df120
extern "C" void  Elem16Fill(Elem16* first, Elem16* last, const Elem16* value);                          // 0x6de8f0
extern "C" void  Elem16MoveBack(Elem16* first, Elem16* last, void* dest, void* destEnd, Elem16* p);     // 0x6de850
struct Elem16Vector {
    Elem16* mpBegin;    // +0x00
    Elem16* mpEnd;      // +0x04
    Elem16* mpCapacity; // +0x08
    void*   mpPad;      // +0x0c
    void*   mpInline;   // +0x10
    void Destroy();
    int Elem16VecEraseRange(int dest, int from);
    void Elem16VecInsert(int position, uint n, Elem16* value);
};
struct Elem58 {
    void* mpData;      // +0x00
    uint  mPad[3];     // +0x04
    void* mpInline;    // +0x10
    uint  mPad2[0x11]; // +0x14 .. +0x58
};
struct ClusterMapAdder { void AddCluster(int* rect); };
struct ClusterMap {
    bool     mFlag;        // +0x000
    void*    mpPad1;       // +0x004
    void*    mpPad2;       // +0x008
    void*    mpPad3;       // +0x00c
    char     mPad10[0x8];  // +0x010
    void*    mpVecBegin;   // +0x018
    void*    mpVecEnd;     // +0x01c
    void*    mpInlineAlloc;// +0x020
    char     mPad24[0x4];  // +0x024
    void*    mpVecCap;     // +0x028
    char     mPad2c[0x204];// +0x02c
    float    mArea;        // +0x230
    int**    mpListBegin;  // +0x234
    int**    mpListEnd;    // +0x238
    int**    mpListCap;    // +0x23c
    char     mPad240[0x8]; // +0x240
    void*    mpVec2Begin;  // +0x248
    void*    mpVec2End;    // +0x24c
    void*    mpVec2Cap;    // +0x250
    char     mPad254[0x8]; // +0x254
    void*    mpVec3Begin;  // +0x25c
    void*    mpVec3End;    // +0x260
    void*    mpVec3Cap;    // +0x264
    ClusterMap* Init();
};
// ---- items of slice s006deee0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void InsertionSortSimpleCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort& compare);  // 0x006deee0 (stays in the slice: not this object's)
void MakeHeapCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort& compare);  // 0x006df170 (stays in the slice: not this object's)
Elem16* CopyElem16(Elem16* first, Elem16* last, Elem16* dest);  // 0x006df2d0 (stays in the slice: not this object's)
Elem16* CopyBackwardElem16(Elem16* first, Elem16* last, Elem16* destEnd);  // 0x006df340 (stays in the slice: not this object's)

// ---- items of slice s006e0030 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int   DAT_01532b94;      // grid resolution
extern float DAT_01532da4;
extern float _DAT_01532da0;
extern "C" void  FUN_004746c0(int n, void* p);
extern "C" int   FUN_0071ddc0(int a, int b, int c, int d, int e);
extern "C" void  FUN_006dec60(int obj, float f);
extern "C" char  FUN_006de710(int obj);
extern "C" char  FUN_006de5e0(int obj);
extern "C" void  FUN_006dfa00();
extern "C" void  FUN_006dfa80(void* a, void* b, int c);
extern "C" void  VecBoolDoInsertValue(void* a, void* b, int c);
extern "C" void  ThreadSleep(void* p);
extern "C" void  FUN_00f47380(void* p);
extern "C" void  QuickSortCRExtern(void* first, void* last, int cmp);
typedef unsigned short ushort;
struct Vertex2 { float x, y; };
struct Cluster {
    int       mIndex;        // +0x00
    int       m04;           // +0x04
    float     m08;           // +0x08
    int       mBegin;        // +0x0c
    int       mEnd;          // +0x10
    Vertex2*  mVertBegin;    // +0x14
    Vertex2*  mVertEnd;      // +0x18
    int       m1c;           // +0x1c
    int       m20;           // +0x20
    int       m24;           // +0x24
    float     m28;           // +0x28
    float     m2c;           // +0x2c
    char      mFlag30;       // +0x30
    char      pad31[4];      // +0x31
    int*      mArr34;        // +0x34
    int*      mArrEnd38;     // +0x38
    int       m3c;           // +0x3c
    int       m40;           // +0x40
    int       m44;           // +0x44
    int*      mArr48;        // +0x48
    int*      mArrEnd4c;     // +0x4c
    int       m50;           // +0x50
    int       m54;           // +0x54
    int       m58;           // +0x58
    int       mMax5c;        // +0x5c
    float     m60;           // +0x60
    float     m64;           // +0x64
};
extern "C" void  FUN_004cea40(void* dst, uint n, void* value);
extern "C" void  FUN_006e0030(Cluster* c);
struct ChartSet { int RectPackCharts(int flag); void FillVertices(int* list); };
struct Elem16VecMem {
void Insert(int position, int n, void* value);   // 0x006dfd90
void Erase(int position, int end);               // 0x006dfca0
void Resize(uint n);
};
struct C20Pool {
    void* mBegin;                       // +0x00  node array
    void* mEnd;                         // +0x04
    void* mCapacity;                    // +0x08
    int   mPad0c;                       // +0x0c
    int   mPad10;                       // +0x10
    void* mBegin2;                      // +0x14  second node array
    void* mEnd2;                        // +0x18
    void* mCapacity2;                   // +0x1c
    void FUN_007b00d0();                // @ 0x7b00d0 (ctor)
    void FUN_007b0fa0(int a, int b);    // @ 0x7b0fa0 (C20::AddNode)
    int  FUN_007b1e70(int a, int b);    // @ 0x7b1e70
};
struct Elem16_s006e_0030 {
    uint32_t f0; uint32_t f4; uint16_t f8; uint16_t fa; void* ref;
};
struct ChartBase41 {
    void FUN_0041ebe0(int* list);       // @ 0x41ebe0
};
// ---- items of slice s006e0030 end

// ---- items of slice s006de020 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline float BakeSqrtSS(float x)
{
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
struct RefObject
{
    virtual void AddRef();
    virtual void Release();
};
int DAT_01532b94_s006d_e020 = 0;
struct ImagePacker
{
    char pad[0x25c];
    int* mOffsets;
    void BestFit(int param_2);   // 0x006de5e0
    void BestFit2(int param_2);  // 0x006de710
};
struct Rec13
{
    int a, b;               // +0, +4
    float c;                // +8
    int d;                  // +c
    float e, f, g, h, i, j, k;   // +10..+28
    int l;                  // +2c
    float m;                // +30
    Rec13& operator=(const Rec13& src);   // 0x006de7f0
};
Rec13& Rec13::operator=(const Rec13& src)   // @ 0x006de7f0
{
    a = src.a;
    b = src.b;
    c = src.c;
    d = src.d;
    e = src.e;
    f = src.f;
    g = src.g;
    h = src.h;
    i = src.i;
    j = src.j;
    k = src.k;
    l = src.l;
    m = src.m;
    return *this;
}
struct Elem16_s006d_e020
{
    uint32_t a, b;
    uint16_t c, d;
    uint32_t pad;
    RefObject* mpRef;   // +0xc
};
typedef void (__cdecl* SiftUpRecFn)(int, int, int, Rec13);
struct MeshScaleData
{
    char pad00[0x18];
    uint32_t mVertexBase;      // +0x18
    void Scale(int* param_2, float param_3);   // 0x006dec60
};
// ---- items of slice s006de020 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void FUN_006de4e0(int param_1, int param_2, int param_3, int param_4);  // 0x006de4e0 (stays in the slice: not this object's)
void FUN_006de530(int param_1, int param_2, int param_3, int param_4);  // 0x006de530 (stays in the slice: not this object's)
void FUN_006de580(int param_1, int param_2, int param_3, uint32_t param_4, ...);  // 0x006de580 (stays in the slice: not this object's)

// @ 0x006de3a0
void FUN_006de3a0(int* param_1, int* param_2) // @ 0x006de3a0
{
    int* pi2 = param_1;
    if (param_1 != param_2)
    {
        while (pi2 = pi2 + 1, pi2 != param_2)
        {
            int v = *pi2;
            int* pi3 = pi2;
            while (pi3 != param_1 && *(uint32_t*)(v + 4) > *(uint32_t*)(pi3[-1] + 4))
            {
                *pi3 = pi3[-1];
                pi3 = pi3 - 1;
            }
            *pi3 = v;
        }
    }
}

// @ 0x006de3f0
void FUN_006de3f0(int* param_1, int* param_2)
{    for (int* current = param_1; current != param_2; ++current)
    {
        int* end = current;
        int* prev = current;
        const int value(*current);
        for (--prev; *(uint32_t*)(value + 4) > *(uint32_t*)(*prev + 4); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x006de440
void FUN_006de440(int* param_1, int* param_2) // @ 0x006de440
{
    int* pi2 = param_1;
    if (param_1 != param_2)
    {
        while (pi2 = pi2 + 1, pi2 != param_2)
        {
            int v = *pi2;
            int* pi3 = pi2;
            while (pi3 != param_1 && *(uint32_t*)(v + 4) < *(uint32_t*)(pi3[-1] + 4))
            {
                *pi3 = pi3[-1];
                pi3 = pi3 - 1;
            }
            *pi3 = v;
        }
    }
}

// @ 0x006de490
void FUN_006de490(int* param_1, int* param_2)
{    for (int* current = param_1; current != param_2; ++current)
    {
        int* end = current;
        int* prev = current;
        const int value(*current);
        for (--prev; *(uint32_t*)(value + 4) < *(uint32_t*)(*prev + 4); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x006de5e0
void ImagePacker::BestFit(int param_2)
{
    int local_20, local_1c, local_18, local_14, local_10;
    local_18 = -1;
    local_10 = -1;
    int iVar7 = (*(int*)(param_2 + 0x4c) - *(int*)(param_2 + 0x48)) >> 2;
    local_14 = DAT_01532b94_s006d_e020 * iVar7;
    bool bVar1 = false;
    bool bVar2 = false;
    local_1c = 0;
    if (-1 < DAT_01532b94_s006d_e020 - iVar7)
    {
        do
        {
            int iVar6 = 0, iVar3 = 0;
            local_20 = 0;
            if (0 < iVar7)
            {
                int* pi5 = *(int**)(param_2 + 0x48);
                int* pi8 = (int*)(mOffsets + local_1c);
                do
                {
                    int iVar4 = *pi8 - *pi5;
                    bVar1 = bVar2;
                    if (DAT_01532b94_s006d_e020 <= *(int*)(param_2 + 0x5c) + iVar4)
                        goto next;
                    local_20 += iVar4;
                    if (iVar3 < iVar4)
                        iVar3 = iVar4;
                    ++iVar6;
                    ++pi8;
                    ++pi5;
                } while (iVar6 < iVar7);
            }
            local_20 = iVar3 * iVar7 - local_20;
            if (local_20 < local_14)
            {
                bVar2 = true;
                local_18 = iVar3;
                local_14 = local_20;
                local_10 = local_1c;
                bVar1 = true;
            }
        next:
            ++local_1c;
        } while (local_1c <= DAT_01532b94_s006d_e020 - iVar7);
        if (bVar1)
        {
            *(int*)(param_2 + 100) = local_18;
            int iVar3 = 0;
            *(int*)(param_2 + 0x60) = local_10;
            if (0 < iVar7)
            {
                int off = local_10 * 4;
                do
                {
                    *(int*)((char*)mOffsets + off) = *(int*)(*(int*)(param_2 + 0x34) + iVar3 * 4) + local_18;
                    ++iVar3;
                    off += 4;
                } while (iVar3 < iVar7);
            }
        }
    }
}

// @ 0x006de710
void ImagePacker::BestFit2(int param_2)
{
    int iVar7 = (*(int*)(param_2 + 0x4c) - *(int*)(param_2 + 0x48)) >> 2;
    int local_10 = DAT_01532b94_s006d_e020;
    int iVar2 = 0;
    int local_8 = 0;
    int iVar4 = 0;
    if (-1 < DAT_01532b94_s006d_e020 - iVar7)
    {
        do
        {
            iVar4 = 0;
            if (0 < iVar7)
            {
                int* pi6 = *(int**)(param_2 + 0x48);
                int* pi3 = (int*)(mOffsets + iVar2);
                int iVar5 = iVar7;
                do
                {
                    if (iVar4 < *pi3 - *pi6)
                        iVar4 = *pi3 - *pi6;
                    ++pi3;
                    ++pi6;
                    --iVar5;
                } while (iVar5 != 0);
            }
            if (iVar4 < local_10)
            {
                local_10 = iVar4;
                local_8 = iVar2;
            }
            ++iVar2;
            iVar4 = local_8;
        } while (iVar2 <= DAT_01532b94_s006d_e020 - iVar7);
    }
    *(int*)(param_2 + 0x60) = iVar4;
    *(int*)(param_2 + 100) = local_10;
    int iVar5 = 0;
    bool bVar1 = true;
    int off = iVar4 * 4;
    do
    {
        if (iVar7 <= iVar5)
            return;
        *(int*)((char*)mOffsets + off) = *(int*)(*(int*)(param_2 + 0x34) + iVar5 * 4) + local_10;
        if (DAT_01532b94_s006d_e020 <= *(int*)((char*)mOffsets + off))
            bVar1 = false;
        ++iVar5;
        off += 4;
    } while (bVar1);
}

// Uninitialized copy of 16-byte chart elements (0x006de850), EASTL style: iterator objects and a placement copy per
// element whose ref at +0xc is AddRef'd.
struct ChartRef_6de850 {
    RefObject* p;
    ChartRef_6de850(const ChartRef_6de850& o) : p(o.p) { if (p) p->AddRef(); }
};
struct ChartElem_6de850 {
    uint32_t a, b;
    uint16_t c, d;
    ChartRef_6de850 ref;   // +0xc
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct ChartIt_6de850 {
    ChartElem_6de850* p;
    ChartIt_6de850(ChartElem_6de850* q) : p(q) {}
    ChartElem_6de850& operator*() const { return *p; }
    ChartIt_6de850& operator++() { ++p; return *this; }
    bool operator!=(const ChartIt_6de850& o) const { return p != o.p; }
};

// @ 0x006de850
ChartIt_6de850 ChartUninitCopy_6de850(ChartIt_6de850 first, ChartIt_6de850 last, ChartIt_6de850 dest)
{
    ChartIt_6de850 result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) ChartElem_6de850(*first);
    return result;
}

// @ 0x006de8f0
void ChartFillN_6de8f0(ChartIt_6de850 first, unsigned n, const ChartElem_6de850& value)
{
    ChartIt_6de850 cur(first);
    for (; 0 < n; --n, ++cur)
        new (&*cur) ChartElem_6de850(value);
}

// 0x006de980: not byte-exact; the byte-exact version is the lifted one in match/slices/s006de980/s006de980.cpp
void FUN_006de980(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
    int iVar1, iVar2;
    while (true)
    {
        iVar1 = param_4 * 2;
        iVar2 = iVar1 + 2;
        if (param_3 <= iVar2)
            break;
        if (*(uint32_t*)(*(int*)(param_1 + -4 + iVar2 * 4) + 4) <
            *(uint32_t*)(*(int*)(param_1 + iVar2 * 4) + 4))
            iVar2 = iVar1 + 1;
        *(int*)(param_1 + param_4 * 4) = *(int*)(param_1 + iVar2 * 4);
        param_4 = iVar2;
    }
    if (iVar2 == param_3)
    {
        *(int*)(param_1 + param_4 * 4) = *(int*)(param_1 + -4 + iVar2 * 4);
        param_4 = iVar1 + 1;
    }
    FUN_006de4e0(param_1, param_2, param_4, param_5);
}

// 0x006de9f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s006de9f0/s006de9f0.cpp
void FUN_006de9f0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
    int iVar1, iVar2;
    while (true)
    {
        iVar1 = param_4 * 2;
        iVar2 = iVar1 + 2;
        if (param_3 <= iVar2)
            break;
        if (*(uint32_t*)(*(int*)(param_1 + iVar2 * 4) + 4) <
            *(uint32_t*)(*(int*)(param_1 + -4 + iVar2 * 4) + 4))
            iVar2 = iVar1 + 1;
        *(int*)(param_1 + param_4 * 4) = *(int*)(param_1 + iVar2 * 4);
        param_4 = iVar2;
    }
    if (iVar2 == param_3)
    {
        *(int*)(param_1 + param_4 * 4) = *(int*)(param_1 + -4 + iVar2 * 4);
        param_4 = iVar1 + 1;
    }
    FUN_006de530(param_1, param_2, param_4, param_5);
}

// @ 0x006dea60
void FUN_006dea60(int param_1, int param_2, int param_3, int param_4, Rec13 record)
{
    int iVar1, iVar2;
    while (true)
    {
        iVar2 = param_4 * 2;
        iVar1 = iVar2 + 2;
        if (param_3 <= iVar1)
            break;
        if (*(uint32_t*)(iVar1 * 0x34 + param_1 + -0x2c) < *(uint32_t*)(iVar1 * 0x34 + 8 + param_1))
            iVar1 = iVar2 + 1;
        uint32_t* pu4 = (uint32_t*)(iVar1 * 0x34 + param_1);
        uint32_t* pu5 = (uint32_t*)(param_4 * 0x34 + param_1);
        for (int i = 0xd; param_4 = iVar1, i != 0; --i)
            *pu5++ = *pu4++;
    }
    if (iVar1 == param_3)
    {
        uint32_t* pu4 = (uint32_t*)(iVar1 * 0x34 + -0x34 + param_1);
        uint32_t* pu5 = (uint32_t*)(param_4 * 0x34 + param_1);
        for (int i = 0xd; i != 0; --i)
            *pu5++ = *pu4++;
        param_4 = iVar2 + 1;
    }
    ((SiftUpRecFn)FUN_006de580)(param_1, param_2, param_4, record);
}

// @ 0x006dec60
void MeshScaleData::Scale(int* param_2, float param_3)
{
    if ((char)param_2[0xc] == '\0')
    {
        float f = BakeSqrtSS(param_3);
        int iVar4 = *param_2 * 0x10 + mVertexBase;
        int iVar3 = param_2[3];
        if (iVar3 < param_2[4])
        {
            do
            {
                float* pf = (float*)((uint32_t)*(uint16_t*)(iVar4 + 10) * iVar3 + *(int*)(iVar4 + 4));
                ++iVar3;
                pf[0] = pf[0] * f;
                pf[1] = pf[1] * f;
            } while (iVar3 < param_2[4]);
        }
        iVar3 = 0;
        int n = (param_2[6] - param_2[5]) >> 3;
        if (3 < n)
        {
            do
            {
                int off = iVar3 * 8;
                float* pf = (float*)(param_2[5] + off);
                pf[0] = *(float*)(param_2[5] + off) * f;
                pf[1] = pf[1] * f;
                pf = (float*)(param_2[5] + 8 + off);
                pf[0] = *(float*)(param_2[5] + 8 + off) * f;
                pf[1] = pf[1] * f;
                off += 0x18;
                pf = (float*)(param_2[5] + -8 + off);
                pf[0] = *(float*)(param_2[5] + -8 + off) * f;
                pf[1] = pf[1] * f;
                pf = (float*)(param_2[5] + off);
                pf[0] = *(float*)(param_2[5] + off) * f;
                iVar3 += 4;
                pf[1] = pf[1] * f;
            } while (iVar3 < n - 3);
        }
        for (; iVar3 < n; ++iVar3)
        {
            float* pf = (float*)(param_2[5] + iVar3 * 8);
            pf[0] = *(float*)(param_2[5] + iVar3 * 8) * f;
            pf[1] = pf[1] * f;
        }
        float f28 = *(float*)&param_2[10] * f;
        float f2c = f * *(float*)&param_2[0xb];
        *(float*)&param_2[0xb] = f2c;
        *(float*)&param_2[10] = f28;
        *(float*)&param_2[1] = param_3 * *(float*)&param_2[1];
    }
}

// @ 0x006dede0
void FUN_006dede0(uint32_t* param_1, uint32_t* param_2)
{
    if (param_1 != param_2)
    {
        uint32_t* pu3 = param_1 + 0xd;
        if (pu3 != param_2)
        {
            uint32_t* pu1 = param_1 + 0x14;
            do
            {
                uint32_t tmp[13];
                tmp[2] = pu1[-5];
                tmp[3] = pu1[-4];
                tmp[0] = *pu3;
                tmp[1] = pu1[-6];
                tmp[4] = pu1[-3];
                tmp[5] = pu1[-2];
                tmp[6] = pu1[-1];
                tmp[7] = *pu1;
                tmp[8] = pu1[1];
                tmp[9] = pu1[2];
                tmp[10] = pu1[3];
                tmp[11] = pu1[4];
                tmp[12] = pu1[5];
                uint32_t* pu7 = pu3;
                while (pu7 != param_1 && pu7[-0xb] < tmp[2])
                {
                    uint32_t* pu5 = pu7 - 0xd;
                    uint32_t* pu6 = pu7;
                    uint32_t* pu4 = pu5;
                    for (int i = 0xd; pu7 = pu5, i != 0; --i)
                        *pu6++ = *pu4++;
                }
                pu3 += 0xd;
                pu1 += 0xd;
                uint32_t* pu5 = tmp;
                for (int i = 0xd; i != 0; --i)
                    *pu7++ = *pu5++;
            } while (pu3 != param_2);
        }
    }
}

// @ 0x006deee0
void InsertionSortSimpleCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort& compare)
{
    for (SP::cClusterRect_s006d_eee0* current = first; current != last; ++current) {
        SP::cClusterRect_s006d_eee0* end = current;
        SP::cClusterRect_s006d_eee0* prev = current;
        const SP::cClusterRect_s006d_eee0 value(*current);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x006defe0
void FillElem16(Elem16* first, Elem16* last, const Elem16* value)
{
    for (; first != last; ++first)
        *first = *value;
}

// @ 0x006df170
void MakeHeapCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort& compare)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            AdjustHeapCR(first, parentPosition, heapSize, parentPosition,
                         *(first + parentPosition), &compare);
        } while (parentPosition != 0);
    }
}

// @ 0x006df2d0
Elem16* CopyElem16(Elem16* first, Elem16* last, Elem16* dest)
{
    if (first != last) {
        do {
            *dest = *first;
            ++first;
            ++dest;
        } while (first != last);
    }
    return dest;
}

// @ 0x006df340
Elem16* CopyBackwardElem16(Elem16* first, Elem16* last, Elem16* destEnd)
{
    if (last != first) {
        do {
            --last;
            --destEnd;
            *destEnd = *last;
        } while (last != first);
    }
    return destEnd;
}

// @ 0x006df420
SortKeyObj** GetPartitionKeyGT(SortKeyObj** first, SortKeyObj** last, SortKeyObj* pivotValue, const SortKeyGreater& compare)
{
    for (;; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        SortKeyObj* temp = *first;
        *first = *last;
        *last = temp;
    }
}

// @ 0x006df470
void PartialSortKeyGT(SortKeyObj** first, SortKeyObj** middle, SortKeyObj** last, const SortKeyGreater& compare)
{
    MakeHeapKeyGT(first, middle, &compare);
    for (SortKeyObj** i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            SortKeyObj* temp = *i;
            *i = *first;
            AdjustHeapKeyGT(first, 0, (int)(middle - first), 0, temp, &compare);
        }
    }
    SortHeapKeyGT(first, middle, &compare);
}

// @ 0x006df4e0
SortKeyObj** GetPartitionKeyLT(SortKeyObj** first, SortKeyObj** last, SortKeyObj* pivotValue, const SortKeyLess& compare)
{
    for (;; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        SortKeyObj* temp = *first;
        *first = *last;
        *last = temp;
    }
}

// @ 0x006df530
void PartialSortKeyLT(SortKeyObj** first, SortKeyObj** middle, SortKeyObj** last, const SortKeyLess& compare)
{
    MakeHeapKeyLT(first, middle, &compare);
    for (SortKeyObj** i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            SortKeyObj* temp = *i;
            *i = *first;
            AdjustHeapKeyLT(first, 0, (int)(middle - first), 0, temp, &compare);
        }
    }
    SortHeapKeyLT(first, middle, &compare);
}

// @ 0x006df5a0
void PartialSortCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* middle, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort& compare)
{
    MakeHeapCR(first, middle, compare);
    for (SP::cClusterRect_s006d_eee0* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const SP::cClusterRect_s006d_eee0 temp(*i);
            *i = *first;
            AdjustHeapCR(first, 0, (int)(middle - first), 0, temp, &compare);
        }
    }
    SortHeapCR(first, middle, &compare);
}

// @ 0x006df700
RefPtr* CopyRefPtr(RefPtr* first, RefPtr* last, RefPtr* dest)
{
    if (first != last) {
        do {
            *dest = *first;
            ++first;
            ++dest;
        } while (first != last);
    }
    return dest;
}

// @ 0x006df770
void QuickSortImplKeyGT(SortKeyObj** first, SortKeyObj** last, int kRecursionCount, const SortKeyGreater& compare)
{
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        SortKeyObj** lastm1 = last - 1;
        SortKeyObj** mid = first + (last - first) / 2;
        SortKeyObj* const& pivot = Median3(*first, *mid, *lastm1, compare);
        SortKeyObj** position = GetPartitionKeyGT(first, last, pivot, compare);
        QuickSortImplKeyGT(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSortKeyGT(first, last, last, compare);
}

// @ 0x006df830
void QuickSortImplKeyLT(SortKeyObj** first, SortKeyObj** last, int kRecursionCount, const SortKeyLess& compare)
{
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        SortKeyObj** lastm1 = last - 1;
        SortKeyObj** mid = first + (last - first) / 2;
        SortKeyObj* const& pivot = Median3(*first, *mid, *lastm1, compare);
        SortKeyObj** position = GetPartitionKeyLT(first, last, pivot, compare);
        QuickSortImplKeyLT(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSortKeyLT(first, last, last, compare);
}

// @ 0x006df8f0
SP::cClusterRect_s006d_eee0* GetPartitionCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, SP::cClusterRect_s006d_eee0 pivotValue, const cRectAreaSort& compare)
{
    uint pivotArea = AreaKey(pivotValue);
    for (;; ++first) {
        while (AreaKey(*first) > pivotArea)
            ++first;
        --last;
        while (pivotArea > AreaKey(*last))
            --last;
        if (first >= last)
            return first;
        pivotValue.mStartIndices = first->mStartIndices;
        pivotValue.mEndIndices = first->mEndIndices;
        pivotValue.mArea = first->mArea;
        pivotValue.mMeshIndex = first->mMeshIndex;
        pivotValue.mMinUV.x = first->mMinUV.x;
        pivotValue.mMinUV.y = first->mMinUV.y;
        pivotValue.mMaxUV.x = first->mMaxUV.x;
        pivotValue.mMaxUV.y = first->mMaxUV.y;
        pivotValue.mTexBound.x = first->mTexBound.x;
        pivotValue.mTexBound.y = first->mTexBound.y;
        pivotValue.mAreaWeight = first->mAreaWeight;
        pivotValue.mRectID = first->mRectID;
        pivotValue.mLinearScale = first->mLinearScale;
        *first = *last;
        *last = pivotValue;
    }
}

// @ 0x006df9d0
void __stdcall DestroyRange58(Elem58* first, Elem58* last)
{
    for (; first < last; ++first) {
        void* p = first->mpData;
        if (p && p != first->mpInline)
            FreeMem(p);
    }
}

// @ 0x006dfb00
void QuickSortImplCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, int kRecursionCount, const cRectAreaSort& compare)
{
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        SP::cClusterRect_s006d_eee0* mid = first + (last - first) / 2;
        SP::cClusterRect_s006d_eee0* lastm1 = last - 1;
        const SP::cClusterRect_s006d_eee0& pivot = Median3(*first, *mid, *lastm1, compare);
        SP::cClusterRect_s006d_eee0* position = GetPartitionCR(first, last, pivot, compare);
        QuickSortImplCR(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSortCR(first, last, last, compare);
}

// @ 0x006dfc30
void ClusterMapAdder::AddCluster(int* rect)
{
    int* self = (int*)this;
    void* model = *(void**)(self + 6);                       // self+0x18
    if (*(void**)((char*)model + *rect * 0x10 + 4) != 0) {
        int** pEnd = (int**)((char*)self + 0x238);
        int** pCap = (int**)((char*)self + 0x23c);
        int* slot = *pEnd;
        if (*pEnd < *pCap) {
            *pEnd = slot + 1;
            if (slot)
                *slot = (int)rect;
        } else {
            ((ClusterPtrVec*)((char*)self + 0x234))->VecPushBackSlow(*pEnd, &rect);
        }
        *(float*)((char*)self + 0x230) += *(float*)(rect + 2);
    }
}

// @ 0x006dfca0
int Elem16Vector::Elem16VecEraseRange(int dest, int from)
{
    Elem16* first = (Elem16*)dest;
    Elem16* last = (Elem16*)from;
    Elem16* end = mpEnd;
    Elem16* newEnd = CopyElem16(last, end, first);
    Elem16* oldEnd = mpEnd;
    for (Elem16* p = newEnd; p < oldEnd; ++p)
        p->ref.Drop();
    mpEnd -= last - first;
    return dest;
}

// The retail sort overload forwards its empty comparator by value.
void QuickSortImplByArea(SP::cClusterRect_s006d_eee0* first,
                        SP::cClusterRect_s006d_eee0* last,
                        int depth, cRectAreaSort compare); // 0x006dfb00
void InsertionSortByArea(SP::cClusterRect_s006d_eee0* first,
                         SP::cClusterRect_s006d_eee0* last,
                         cRectAreaSort compare); // 0x006dede0
void InsertionSortSimpleByArea(SP::cClusterRect_s006d_eee0* first,
                               SP::cClusterRect_s006d_eee0* last,
                               cRectAreaSort compare); // 0x006deee0

template <typename Size>
inline Size ChartSortLog2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}

// @ 0x006dfd00
void QuickSortCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, cRectAreaSort compare)
{
    if (first != last) {
        QuickSortImplByArea(first, last, 2 * ChartSortLog2(last - first), compare);
        if ((last - first) > 28) {
            InsertionSortByArea(first, first + 28, compare);
            InsertionSortSimpleByArea(first + 28, last, compare);
        } else {
            InsertionSortByArea(first, last, compare);
        }
    }
}

// @ 0x006dfd90
void Elem16Vector::Elem16VecInsert(int position, uint n, Elem16* value)
{
    int* self = (int*)this;
    uint space = (uint)((*(Elem16**)(self + 2) - *(Elem16**)(self + 1)) >> 4);
    if (space < n) {
        int size = (*(int*)(self + 1) - *self) >> 4;
        uint newCap = size * 2;
        if (size == 0)
            newCap = 1;
        uint want = size + n;
        if (want < newCap)
            want = newCap;
        Elem16* pNew = 0;
        if (want != 0)
            pNew = (Elem16*)AllocMem(want << 4, "Graphics", 0, 0,
                                     "eastl/allocator.h", 0xd1);
        Elem16* newEnd = CopyElem16((Elem16*)*self, (Elem16*)position, pNew);
        Elem16Fill(newEnd, newEnd + n, value);
        newEnd += n;
        CopyElem16((Elem16*)position, *(Elem16**)(self + 1), newEnd);
        if (*self && *self != *(int*)(self + 4))
            FreeMem((void*)*self);
        *(int*)(self + 1) = (int)(pNew + size + n);
        *self = (int)pNew;
        *(int*)(self + 2) = (int)(pNew + want);
    } else if (n != 0) {
        Elem16 local = *value;
        if (local.ref.mpObject)
            local.ref.mpObject->AddRef();
        int end = *(int*)(self + 1);
        uint tail = (uint)((end - position) >> 4);
        if (n < tail) {
            Elem16* src = (Elem16*)(end - (n << 4));
            Elem16MoveBack((Elem16*)src, (Elem16*)end, (void*)end, (void*)end, (Elem16*)0);
            CopyBackwardElem16((Elem16*)position, src, (Elem16*)end);
            *(int*)(self + 1) += n << 4;
            for (uint i = 0; i < n; ++i)
                *((Elem16*)position + i) = *value;
        } else {
            Elem16* pEnd = (Elem16*)end;
            Elem16Fill(pEnd, pEnd + (n - tail), value);
            *(int*)(self + 1) += (n - tail) << 4;
            Elem16* src = (Elem16*)(*(int*)(self + 1) - (n << 4));
            CopyElem16((Elem16*)position, src, (Elem16*)end);
            *(int*)(self + 1) += tail << 4;
            for (uint i = 0; i < tail; ++i)
                *((Elem16*)position + i) = *value;
        }
        if (local.ref.mpObject)
            local.ref.mpObject->Release();
    }
}

// @ 0x006dffc0
ClusterMap* ClusterMap::Init()
{
    void* inlineBuf = (char*)this + 0x30;
    mFlag = false;
    mpPad1 = 0;
    mpPad2 = 0;
    mpPad3 = 0;
    mpVecEnd = inlineBuf;
    mpVecBegin = inlineBuf;
    mpInlineAlloc = (char*)this + 0x230;
    mpVecCap = inlineBuf;
    mArea = 0.0f;
    mpListBegin = 0;
    mpListEnd = 0;
    mpListCap = 0;
    mpVec2Begin = 0;
    mpVec2End = 0;
    mpVec2Cap = 0;
    mpVec3Begin = 0;
    mpVec3End = 0;
    mpVec3Cap = 0;
    return this;
}

// @ 0x006e0030
int ChartBuildSpans(Cluster* self)
{
    float f = (float)DAT_01532b94 * self->m28;
    int local_98 = (int)(f + 0.5f);
    if (f < (float)local_98)
        local_98 = local_98 - 1;
    float local_90 = (float)DAT_01532b94 * self->m2c;

    int* end4c = self->mArrEnd4c;
    int* begin48 = self->mArr48;
    VecBoolDoInsertValue(begin48, end4c, 0);
    self->mArrEnd4c = (int*)((int)self->mArrEnd4c + (((int)end4c - (int)begin48) >> 2) * -4);
    int* end38 = self->mArrEnd38;
    int* begin34 = self->mArr34;
    VecBoolDoInsertValue(begin34, end38, 0);
    self->mArrEnd38 = (int*)((int)self->mArrEnd38 + (((int)end38 - (int)begin34) >> 2) * -4);

    int n = local_98 + 1;
    FUN_004746c0(n, &DAT_01532b94);
    int zero = 0;
    FUN_004746c0(n, &zero);

    int i = 0;
    self->mMax5c = 0;
    int count = (int)(self->mVertEnd - self->mVertBegin);
    if (0 < count) {
        do {
            Vertex2* v = self->mVertBegin;
            float a = v[i].x;
            float c = v[i].y;
            i = i + 1;
            float b = v[i % count].x;
            float d = v[i % count].y;
            float lo = b, hi = a, loY = d, hiY = c;
            if (b <= a) {
                lo = a; a = b; loY = c; c = d;
                (void)lo; (void)loY;
            }
            // (the swap above mirrors the decompile's register shuffling)
            float mn = a, mx = b;
            float mnY = c, mxY = d;
            if (b <= a) {
                mn = b; mx = a; mnY = d; mxY = c;
            }
            int i0 = (int)((float)DAT_01532b94 * mn + 0.5f);
            if ((float)DAT_01532b94 * mn < (float)i0)
                i0 = i0 - 1;
            int i1 = (int)((float)DAT_01532b94 * mx + 0.5f);
            if ((float)DAT_01532b94 * mx < (float)i1)
                i1 = i1 - 1;
            if (i0 < 0)
                i0 = 0;
            if (local_98 <= i1)
                i1 = local_98;

            if (0.0001f <= (mx - mn < 0 ? mn - mx : mx - mn)) {
                float slope = (mxY - mnY) / (mx - mn);
                float base = (mnY - mn * slope) * (float)DAT_01532b94;
                for (int k = i0; k <= i1; ++k) {
                    float y0 = (k == i0) ? (float)DAT_01532b94 * mnY
                                         : (float)k * slope + base;
                    float y1 = (k == i1) ? (float)DAT_01532b94 * mxY
                                         : (float)(k + 1) * slope + base;
                    int lo2, hi2;
                    if (mxY <= mnY) {
                        hi2 = (int)(y1 + 0.5f);
                        if (y1 < (float)hi2) hi2 -= 1;
                        lo2 = (int)(y0 + 0.5f);
                        if ((float)lo2 < y0) lo2 += 1;
                    } else {
                        hi2 = (int)(y0 + 0.5f);
                        if (y0 < (float)hi2) hi2 -= 1;
                        lo2 = (int)(y1 + 0.5f);
                        if ((float)lo2 < y1) lo2 += 1;
                    }
                    if (*(int*)((char*)self->mArr34 + k * 4) < hi2)
                        *(int*)((char*)self->mArr34 + k * 4) = hi2;
                    if (lo2 < *(int*)((char*)self->mArr48 + k * 4))
                        *(int*)((char*)self->mArr48 + k * 4) = lo2;
                }
            } else {
                for (; i0 <= i1; ++i0) {
                    int lo2, hi2;
                    if (mxY <= mnY) {
                        float t = (float)DAT_01532b94 * mxY;
                        hi2 = (int)(t + 0.5f);
                        if (t < (float)hi2) hi2 -= 1;
                        float u = (float)DAT_01532b94 * mnY;
                        lo2 = (int)(u + 0.5f);
                        if ((float)lo2 < u) lo2 += 1;
                    } else {
                        float t = (float)DAT_01532b94 * mnY;
                        hi2 = (int)(t + 0.5f);
                        if (t < (float)hi2) hi2 -= 1;
                        float u = (float)DAT_01532b94 * mxY;
                        lo2 = (int)(u + 0.5f);
                        if ((float)lo2 < u) lo2 += 1;
                    }
                    if (*(int*)((char*)self->mArr34 + i0 * 4) < hi2)
                        *(int*)((char*)self->mArr34 + i0 * 4) = hi2;
                    if (lo2 < *(int*)((char*)self->mArr48 + i0 * 4))
                        *(int*)((char*)self->mArr48 + i0 * 4) = lo2;
                }
            }
        } while (i < count);
    }

    i = 0;
    int n2 = (int)(self->mArrEnd38 - self->mArr34);
    if (0 < n2) {
        do {
            int v = *(int*)((char*)self->mArr34 + i * 4);
            if (self->mMax5c < v)
                self->mMax5c = v;
            if (*(int*)((char*)self->mArr48 + i * 4) == DAT_01532b94)
                *(int*)((char*)self->mArr48 + i * 4) = 0;
            i = i + 1;
        } while (i < n2);
    }
    (void)local_90;
    return 1;
}

// @ 0x006e04d0
int ChartSet::RectPackCharts(int flag)
{
    int* self = (int*)this;
    float fVar12 = 0.0f, fVar13 = 0.0f, fVar15 = 0.0f;
    float fVar14 = 1.0f / *(float*)((char*)self + 0x230);
    int n = (*(int*)((char*)self + 0x238) - *(int*)((char*)self + 0x234)) >> 2;
    int step = 0;
    if (1 < n) {
        int* p = *(int**)((char*)self + 0x234);
        int m = ((n - 2) >> 1) + 1;
        step = m * 2;
        do {
            int a = p[0];
            int b = p[1];
            fVar12 = ((*(float*)(a + 8) * fVar14) * *(float*)(a + 0x2c)) * *(float*)(a + 0x28) + fVar12;
            p += 2;
            m = m - 1;
            fVar13 = ((*(float*)(b + 8) * fVar14) * *(float*)(b + 0x2c)) * *(float*)(b + 0x28) + fVar13;
        } while (m != 0);
    }
    if (step < n) {
        int o = *(int*)(*(int*)((char*)self + 0x234) + step * 4);
        fVar15 = ((*(float*)(o + 8) * fVar14) * *(float*)(o + 0x2c)) * *(float*)(o + 0x28);
    }
    n = (*(int*)((char*)self + 0x238) - *(int*)((char*)self + 0x234)) >> 2;
    int k = 0;
    fVar12 = DAT_01532da4 / ((fVar12 + fVar13) + fVar15);
    if (0 < n) {
        do {
            int o = *(int*)(*(int*)((char*)self + 0x234) + k * 4);
            FUN_006dec60(o, (*(float*)(o + 8) * fVar14) * fVar12);
            k = k + 1;
        } while (k < n);
    }

    uint local_c = 0;
    if (flag == 0)
        FUN_006dfa00();
    else
        FUN_006dfa80(*(void**)((char*)self + 0x234), *(void**)((char*)self + 0x238), (int)local_c);

    local_c = 0;
    int local_8 = 0;
    char local_d = 1;
    do {
        void* end = *(void**)((char*)self + 0x260);
        void* beg = *(void**)((char*)self + 0x25c);
        VecBoolDoInsertValue(beg, end, 0);
        *(int*)((char*)self + 0x260) =
            *(int*)((char*)self + 0x260) + (((int)end - (int)beg) >> 2) * -4;
        void* e2 = *(void**)((char*)self + 0x260);
        int b2 = *(int*)((char*)self + 0x25c);
        uint have = ((int)e2 - b2) >> 2;
        if (have < (uint)DAT_01532b94) {
            FUN_004cea40(e2, DAT_01532b94 - have, &local_8);
        } else {
            void* pos = (void*)(b2 + DAT_01532b94 * 4);
            VecBoolDoInsertValue(pos, e2, 0);
            *(int*)((char*)self + 0x260) =
                *(int*)((char*)self + 0x260) + (((int)e2 - (int)pos) >> 2) * -4;
        }
        int i = 0;
        int cnt = (*(int*)((char*)self + 0x238) - *(int*)((char*)self + 0x234)) >> 2;
        uint lim = (uint)DAT_01532b94;
        int local_4 = cnt;
        if (0 < cnt) {
            do {
                int o = *(int*)(*(int*)((char*)self + 0x234) + i * 4);
                if ((*(char*)(o + 0x30) == '\0') && (i < (int)(lim * lim))) {
                    FUN_006e0030((Cluster*)o);
                    char cv = (flag == 0) ? FUN_006de710(o) : FUN_006de5e0(o);
                    local_d = (cv == '\0');
                    cnt = local_4;
                    lim = (uint)DAT_01532b94;
                    if (local_d)
                        break;
                }
                i = i + 1;
            } while (i < cnt);
        }
        int sleepArg = 0;
        local_4 = 0;
        ThreadSleep(&sleepArg);
        local_c = local_c + 1;
        if (local_d == '\0')
            break;
        int i2 = (*(int*)((char*)self + 0x238) - *(int*)((char*)self + 0x234)) >> 2;
        if (0 < i2) {
            int j = 0;
            do {
                FUN_006dec60(*(int*)(*(int*)((char*)self + 0x234) + j * 4), _DAT_01532da0);
                j = j + 1;
            } while (j < i2);
        }
    } while ((int)local_c < 0x20);

    int ncl = (*(int*)((char*)self + 0x238) - *(int*)((char*)self + 0x234)) >> 2;
    uint c2 = 0;
    if (0 < ncl) {
        do {
            int* cl = *(int**)(*(int*)((char*)self + 0x234) + c2 * 4);
            if (((char)cl[0xc] == '\0') && ((int)c2 < (int)(DAT_01532b94 * DAT_01532b94))) {
                float inv = 1.0f / (float)(int)DAT_01532b94;
                float du = (float)cl[0x18] * inv;
                float dv = (float)cl[0x19] * inv;
                float su = 1.0f, sv = 1.0f;
                if ((float)cl[10] < inv) su = inv / (float)cl[10];
                if ((float)cl[0xb] < inv) sv = inv / (float)cl[0xb];
                int v = cl[3];
                int model = *cl * 0x10 + *(int*)((char*)self + 0x18);
                if (v < cl[4]) {
                    do {
                        char* base = (char*)((uint)*(ushort*)(model + 10) * v + *(int*)(model + 4));
                        float* p = (float*)base;
                        p[1] = sv * p[1];
                        *p = *p * su;
                        p = (float*)((uint)*(ushort*)(model + 10) * v + *(int*)(model + 4));
                        *p = *p + du;
                        p[1] = dv + p[1];
                        int off = (uint)*(ushort*)(model + 10) * v;
                        *(uint*)(off + 4 + *(int*)(model + 4)) =
                            *(uint*)(off + 4 + *(int*)(model + 4)) ^ 0x80000000;
                        p = (float*)((uint)*(ushort*)(model + 10) * v + *(int*)(model + 4));
                        v = v + 1;
                        *p = 1.0f - *p;
                    } while (v < cl[4]);
                }
                int u = 0;
                int uvN = (cl[6] - cl[5]) >> 3;
                if (3 < uvN) {
                    do {
                        int o = u * 8;
                        float* q = (float*)(cl[5] + o);
                        *q = du + *q; q[1] = dv + q[1];
                        q = (float*)(cl[5] + 8 + o);
                        *q = du + *q; q[1] = dv + q[1];
                        q = (float*)(o + 0x10 + cl[5]);
                        *q = du + *q; q[1] = dv + q[1];
                        q = (float*)(cl[5] + o + 0x18);
                        *q = du + *q;
                        u = u + 4;
                        q[1] = dv + q[1];
                    } while (u < uvN - 3);
                }
                for (; u < uvN; u = u + 1) {
                    float* q = (float*)(cl[5] + u * 8);
                    *q = du + *q;
                    q[1] = dv + q[1];
                }
            } else {
                int v = cl[3];
                int model = *cl * 0x10 + *(int*)((char*)self + 0x18);
                if (v < cl[4]) {
                    do {
                        *(int*)((uint)*(ushort*)(model + 10) * v + 4 + *(int*)(model + 4)) = 0;
                        int off = (uint)*(ushort*)(model + 10) * v;
                        v = v + 1;
                        *(int*)(off + *(int*)(model + 4)) = 0;
                    } while (v < cl[4]);
                }
            }
            c2 = c2 + 1;
        } while ((int)c2 < ncl);
    }
    return 1;
}

// @ 0x006e09d0
void SP_RectPackCharts(int* param_1, int* param_2, float param_3, int param_4)
{
    uint local_74 = 0;
    C20Pool pool;
    pool.FUN_007b00d0();
    float fVar17 = (float)param_4;
    pool.FUN_007b0fa0(param_4, param_4);

    int first = *param_2;
    param_3 = 1.0f / param_3;
    float fVar18 = 0.0f, fVar20 = 0.0f, fVar19 = 0.0f;
    uint local_70 = (param_2[1] - first) / 0x34;
    uint uVar13 = 0;
    int local_7c = 0;
    bool bVar6 = false;
    if (1 < (int)local_70) {
        int m = ((int)(local_70 - 2) >> 1) + 1;
        char* p = (char*)(first + 0x58);
        uVar13 = m * 2;
        do {
            fVar19 = ((*(float*)(p - 0x50) * param_3) * *(float*)(p - 0x38)) * *(float*)(p - 0x34) + fVar19;
            float* pf1 = (float*)(p - 0x1c);
            float* pf2 = (float*)(p - 4);
            float f16 = *(float*)p;
            p += 0x68;
            m = m - 1;
            fVar20 = ((*pf1 * param_3) * *pf2) * f16 + fVar20;
        } while (m != 0);
    }
    if (uVar13 < local_70) {
        int o = (int)(uVar13 * 0x34) + first;
        fVar18 = ((*(float*)((int)(uVar13 * 0x34) + 8 + first) * param_3) *
                  *(float*)(o + 0x24)) * *(float*)(o + 0x20);
    }
    if (3 < (int)local_70) {
        int off = 0;
        uint m = (((int)local_70 - 4) >> 2) + 1;
        local_74 = m * 4;
        do {
            *(float*)(*param_2 + off + 0x28) = *(float*)(*param_2 + 8 + off) * param_3;
            *(float*)(*param_2 + off + 0x5c) = *(float*)(*param_2 + 0x3c + off) * param_3;
            int o = off + 0x9c;
            *(float*)(off + *param_2 + 0x90) = *(float*)(off + 0x70 + *param_2) * param_3;
            off = off + 0xd0;
            m = m - 1;
            *(float*)(*param_2 + o + 0x28) = *(float*)(*param_2 + 8 + o) * param_3;
        } while (m != 0);
    }
    if (local_74 < local_70) {
        uint off = local_74 * 0x34;
        uint m = local_70 - local_74;
        do {
            int o = *param_2 + off;
            off = off + 0x34;
            m = m - 1;
            *(float*)(o + 0x28) = *(float*)(o + 8) * param_3;
        } while (m != 0);
    }

    local_74 &= 0xffffff00;
    QuickSortCRExtern((void*)*param_2, (void*)param_2[1], (int)local_74);

    do {
        float f16 = (float)local_7c;
    retry:
        if (0.9f <= f16 * 0.01f)
            goto done;
        local_7c = local_7c + 1;
        local_74 = 0;
        if (local_70 != 0) {
            uint off = 0;
            do {
                int o = *param_2 + off;
                float sc = *(float*)(o + 0x28) *
                           ((0.9f - f16 * 0.01f) / ((fVar19 + fVar20) + fVar18));
                *(float*)(o + 0x30) = sc;
                int r = pool.FUN_007b1e70(
                    (int)(((*(float*)(o + 0x18) - *(float*)(o + 0x10)) * sc) * fVar17 + 0.5f),
                    (int)(((*(float*)(o + 0x1c) - *(float*)(o + 0x14)) * fVar17) * sc + 0.5f));
                *(int*)(o + 0x2c) = r;
                if (r < 0) {
                    bVar6 = false;
                    goto retry;
                }
                if (local_74 == local_70 - 1)
                    bVar6 = true;
                off = off + 0x34;
                local_74 = local_74 + 1;
            } while (local_74 < local_70);
        }
    } while (!bVar6);

    if (local_70 != 0) {
        uint off = 0;
        do {
            uint* pu = (uint*)(*param_2 + off);
            int* pi = (int*)(pu[0xb] * 0x20 + (int)pool.mBegin);
            int i12 = *pi;
            int i11 = pi[1];
            int i9 = FUN_0071ddc0(*(int*)(*param_1 + pu[3] * 4), 8, 1, 2, 0xe);
            int i7 = *(int*)(*(int*)(*param_1 + pu[3] * 4) + 8);
            i9 = i9 * 0x20;
            int* pi8 = *(int**)(i7 + 0x1c + i9);
            int i4 = *(int*)(i7 + 0x14 + i9);
            ushort u3 = *(ushort*)(i7 + i9 + 0x1a);
            if (pi8 != 0)
                (**(void(***)())pi8)();
            uint u13 = *pu;
            if (u13 < pu[1]) {
                uint u14 = u3;
                float* pf = (float*)(u14 * u13 + i4);
                do {
                    float w = (float)pu[0xc];
                    *pf = 1.0f - (w * *pf + (float)i12 * (1.0f / fVar17));
                    pf[1] = -(w * pf[1] + (float)i11 * (1.0f / fVar17));
                    u13 = u13 + 1;
                    pf = (float*)((int)pf + u14);
                } while (u13 < pu[1]);
            }
            if (pi8 != 0)
                (*(void(**)(int))((int*)pi8)[1])(0);
            off = off + 0x34;
            local_70 = local_70 - 1;
        } while (local_70 != 0);
    }

done:
    if (pool.mBegin2 != 0 && *(int*)((char*)pool.mBegin2 - 4) != 0)
        FUN_00f47380((void*)pool.mBegin2);
    if (pool.mBegin != 0 && *(int*)((char*)pool.mBegin - 4) != 0)
        FUN_00f47380((void*)pool.mBegin);
}

// @ 0x006e0e00
void Elem16VecMem::Resize(uint n)
{
    int* self = (int*)this;
    int begin = *self;
    if ((uint)(self[1] - begin >> 4) < n) {
        Elem16_s006e_0030 proto;
        proto.f0 = 0; proto.f4 = 0; proto.f8 = 8; proto.fa = 8; proto.ref = 0;
        Insert(self[1], n - (self[1] - begin >> 4), (void*)&proto);
        return;
    }
    Erase((int)(n * 0x10 + begin), self[1]);
}

// @ 0x006e0ea0
void ChartSet::FillVertices(int* list)
{
    int* self = (int*)this;
    *(char*)self = 1;
    *(int*)((char*)self + 0x230) = 0;
    ((ChartBase41*)((char*)self + 4))->FUN_0041ebe0(list);
    ((Elem16VecMem*)((char*)self + 0x18))->Resize((list[1] - *list) >> 2);
    int i = 0;
    int n = list[1] - *list >> 2;
    if (0 < n) {
        int off = 0;
        do {
            int r = FUN_0071ddc0(*(int*)(*list + i * 4), 8, 1, 2, 0xe);
            if (-1 < r) {
                int model = *(int*)(*(int*)(*list + i * 4) + 8);
                int* dst = (int*)(*(int*)((char*)self + 0x18) + off);
                int src = model + 0x10 + r * 0x20;
                dst[0] = *(int*)(model + 0x10 + r * 0x20);
                dst[1] = *(int*)(src + 4);
                *(uint16_t*)(dst + 2) = *(uint16_t*)(src + 8);
                *(uint16_t*)((char*)dst + 10) = *(uint16_t*)(src + 10);
                void* oldRef = (void*)dst[3];
                void* newRef = *(void**)(src + 0xc);
                if (newRef != oldRef) {
                    if (newRef)
                        (*(void(**)(void*))newRef)(newRef);
                    dst[3] = (int)newRef;
                    if (oldRef)
                        (*(void(**)(void*))((int*)oldRef)[1])(oldRef);
                }
            }
            off = off + 0x10;
            i = i + 1;
        } while (i < n);
    }
}
