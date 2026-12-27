// src/game/SPEngine/SPGraphicsChartPacker.cpp -- migrated from slice(s) s006de020, s006e0030, s006deee0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsChartPacker.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "SP/MeshDataFunctions.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cRectAllocator.h"
#include <xmmintrin.h>
#include <math.h>
namespace vp_e770 {
struct VectorPtr {  // defined in SPBake/SPEditorSpeciesManager.cpp
    void DoInsertValues(void**, unsigned int, void* const const&);  // 0x004cea40
}; }
struct S8 {  // defined in SPEngine/SPGraphicsEffectsRenderer.cpp
    void m4a0(int*, int*);  // 0x006ec4a0
};
void operator delete[](void*) throw();  // 0x00f47380
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void FUN_006de530(int, int, int, int);  // 0x006de530
void FUN_006de4e0(int, int, int, int);  // 0x006de4e0

typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
struct ClusterVec2 {
    float x, y;
    ClusterVec2() {}
    ClusterVec2(const ClusterVec2& o) : x(o.x), y(o.y) {}
};
typedef unsigned int uint;
typedef unsigned short ushort;

// unnamed retail callees and globals (address in the comment)
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedDecrement(volatile long*);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" void  VecPushBackSlow(void* end, const void* value);                                              // 0x6ec4a0
// eastl::vector<unsigned int>::resize, 0x004746c0 (this = the vector in ecx)
template <typename T, int N> struct vector_s0047_3e40 { void resize(unsigned int n, const T& value); };
typedef void (__cdecl* EraseMoveFn)(void* dest, void* src, int size);
// eastl::vector::clear as retail inlines it
template <typename T> __forceinline void ClearSpans(T*& begin, T*& end)
{
    T* first = begin;
    T* last = end;
    memmove(first, last, (char*)end - (char*)last);
    end -= last - first;
}
extern "C" void  VecBoolDoInsertValue(void* a, void* b, int c);                           // memcpy (0x011e0744)
extern "C" void  VecIntInsertN(void* dst, uint n, void* value);                                              // 0x4cea40
namespace EA { namespace Thread { __declspec(noalias) void ThreadSleep(const unsigned int& milliseconds); } }   // 0x00921df0

int gGridResolution = 128;   // 0x01532b94
float gChartPackScale = 0.85f;   // 0x01532da4
float gChartPackStep = 0.95f;    // 0x01532da0

struct ClusterPtrVec {
};

namespace SP {
struct cClusterRect_s006d_eee0 {
    uint    mStartIndices;   // +0x00
    uint    mEndIndices;     // +0x04
    float   mArea;           // +0x08
    uint    mMeshIndex;      // +0x0c
    ClusterVec2 mMinUV;      // +0x10
    ClusterVec2 mMaxUV;      // +0x18
    ClusterVec2 mTexBound;   // +0x20
    float   mAreaWeight;     // +0x28
    int     mRectID;         // +0x2c
    float   mLinearScale;    // +0x30

    cClusterRect_s006d_eee0() {}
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

template <typename T, typename Compare>
const T& MedianOf(const T& a, const T& b, const T& c, const Compare& compare) {
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        if (compare(a, c))
            return c;
        return a;
    }
    if (compare(a, c))
        return a;
    if (compare(b, c))
        return c;
    return b;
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
    void Drop() { if (mpObject) mpObject->Release(); }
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

struct cEltArrayRef_s0047c400 {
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
    __forceinline RefPtr& operator=(const RefPtr& x) {
        RefCountObj* src = x.mpObject;
        RefCountObj* old = mpObject;
        if (src != old) {
            if (src)
                _InterlockedIncrement((volatile long*)&src->mnRefCount);
            mpObject = src;
            if (old) {
                volatile long* p = (volatile long*)&old->mnRefCount;
                long n = _InterlockedDecrement(p);
                if (n != 0)
                    return *this;
                _InterlockedExchange(p, 1);
                old->Delete(1);
            }
        }
        return *this;
    }
};

typedef void (__cdecl* AdjustHeapCRFn)(SP::cClusterRect_s006d_eee0* first, int top, int size, int pos, SP::cClusterRect_s006d_eee0 value, const cRectAreaSort* cmp);
extern "C" void  SortHeapCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort* cmp);                                 // 0x6df220
extern "C" void  MakeHeapKeyGT(SortKeyObj** first, SortKeyObj** last, const SortKeyGreater* cmp);                                     // 0x6df050
extern "C" void  MakeHeapKeyLT(SortKeyObj** first, SortKeyObj** last, const SortKeyLess* cmp);                                        // 0x6df0e0
extern "C" void  SortHeapKeyLT(SortKeyObj** first, SortKeyObj** last, const SortKeyLess* cmp);                                        // 0x6df120
extern "C" void  Elem16Fill(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, const cEltArrayRef_s0047c400* value);                                                        // 0x6de8f0
extern "C" void  Elem16MoveBack(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, void* dest, void* destEnd, cEltArrayRef_s0047c400* p);                                   // 0x6de850
void QuickSortCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, cRectAreaSort compare);                                              // 0x6dfd00
struct KeyCompare { char pad; };
extern "C" void  QuickSortKeyGT(void* first, void* last, KeyCompare cmp);                                                                    // 0x6dfa00
extern "C" void  QuickSortKeyLT(void* first, void* last, KeyCompare cmp);                                                                    // 0x6dfa80

struct Elem16Vector {
    cEltArrayRef_s0047c400* mpBegin;    // +0x00
    cEltArrayRef_s0047c400* mpEnd;      // +0x04
    cEltArrayRef_s0047c400* mpCapacity; // +0x08
    void*   mpPad;      // +0x0c
    void*   mpInline;   // +0x10
    int  Elem16VecEraseRange(int dest, int from);
    void Elem16VecInsert(int position, uint n, cEltArrayRef_s0047c400* value);
};

struct Elem58 {
    void* mpData;      // +0x00
    uint  mPad[3];     // +0x04
    void* mpInline;    // +0x10
    uint  mPad2[0x11]; // +0x14 .. +0x58
};

struct Cluster;

struct ClusterMapAdder {
    void AddCluster(int* rect);
};

// The meshes the chart set was filled from (an eastl::vector of mesh pointers, 0x14 bytes).
struct RefVector { RefVector& operator=(const RefVector& other); };

struct MeshPtrVector {
    int*     mpBegin;       // +0x00
    int*     mpEnd;         // +0x04
    int*     mpCapacity;    // +0x08
    char     mAlloc[0x8];   // +0x0c
    // the vector's operator= (0x0041ebe0); src is the source vector
    __forceinline void Assign(const int* src) { *(RefVector*)this = *(const RefVector*)src; }
};

struct ClusterMap {
    bool     mFlag;         // +0x000
    MeshPtrVector mMeshes;  // +0x004
    void*    mpVecBegin;    // +0x018
    void*    mpVecEnd;      // +0x01c
    void*    mpInlineAlloc; // +0x020
    char     mPad24[0x4];   // +0x024
    void*    mpVecCap;      // +0x028
    char     mPad2c[0x204]; // +0x02c
    float    mArea;         // +0x230
    Cluster** mpListBegin;  // +0x234
    Cluster** mpListEnd;    // +0x238
    Cluster** mpListCap;    // +0x23c
    char     mPad240[0x8];  // +0x240
    void*    mpVec2Begin;   // +0x248
    void*    mpVec2End;     // +0x24c
    void*    mpVec2Cap;     // +0x250
    char     mPad254[0x8];  // +0x254
    int*     mpVec3Begin;   // +0x25c
    int*     mpVec3End;     // +0x260
    int*     mpVec3Cap;     // +0x264
    ClusterMap* Init();
};

// callees this slice defines outside this object
void InsertionSortSimpleCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort& compare);  // 0x006deee0
void MakeHeapCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort& compare);             // 0x006df170
cEltArrayRef_s0047c400* CopyElem16(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest);                                            // 0x006df2d0
cEltArrayRef_s0047c400* CopyBackwardElem16(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* destEnd);                                 // 0x006df340

struct VertexStreamDesc {
    uint32_t m00;          // +0x00
    char*    mpVertices;   // +0x04
    uint16_t m08;          // +0x08
    uint16_t mStride;      // +0x0a
    uint32_t m0c;          // +0x0c
};

struct Cluster {
    int       mMeshIndex;      // +0x00
    float     mAreaWeight;     // +0x04
    float     mArea;           // +0x08
    int       mStartIndex;     // +0x0c
    int       mEndIndex;       // +0x10
    Vector2*  mVertBegin;      // +0x14
    Vector2*  mVertEnd;        // +0x18
    int       m1c;             // +0x1c
    int       m20;             // +0x20
    int       m24;             // +0x24
    float     mWidth;          // +0x28
    float     mHeight;         // +0x2c
    char      mExcluded;       // +0x30 (3 bytes natural alignment padding to +0x34)
    int*      mMaxSpansBegin;  // +0x34
    int*      mMaxSpansEnd;    // +0x38
    int       m3c;             // +0x3c
    int       m40;             // +0x40
    int       m44;             // +0x44
    int*      mMinSpansBegin;  // +0x48
    int*      mMinSpansEnd;    // +0x4c
    int       m50;             // +0x50
    int       m54;             // +0x54
    int       m58;             // +0x58
    int       mMaxSpanHeight;  // +0x5c
    int       mOffsetX;        // +0x60
    int       mOffsetY;        // +0x64
};

struct ChartSet : ClusterMap {
    void ScaleCluster(Cluster* cluster, float factor);  // 0x006dec60
    void ScaleCluster_6e04d0(Cluster* cluster, float factor);
    bool BuildSpans(Cluster* cluster);                   // 0x006e0030
    bool RectPackCharts(int flag);
    void FillVertices(int* list);
};

static inline float BakeSqrtSS(float x)
{
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

struct SpanVector {
    int* mpBegin;
    int* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    int& operator[](int n) { return mpBegin[n]; }
};

struct ImagePacker
{
    char pad[0x25c];
    int* mOffsets;
    bool BestFit(Cluster* cluster);   // 0x006de5e0
    bool BestFit2(Cluster* cluster);  // 0x006de710
};

// callees this slice defines outside this object
// the heap comparator, an empty struct passed by value after the record
struct ClusterAreaLess {};
extern "C" void FUN_006de580(SP::cClusterRect_s006d_eee0* first, int top, int pos, SP::cClusterRect_s006d_eee0 value, ClusterAreaLess compare) throw(...); // 0x006de580

// @ 0x006de3a0
void InsertionSortKeyGT(int* first, int* last)
{
    int* current = first;
    if (first != last)
    {
        while (current = current + 1, current != last)
        {
            int val = *current;
            int* dst = current;
            while (dst != first && *(uint32_t*)(val + 4) > *(uint32_t*)(dst[-1] + 4))
            {
                *dst = dst[-1];
                dst = dst - 1;
            }
            *dst = val;
        }
    }
}

// @ 0x006de3f0
void InsertionSortSimpleKeyGT(int* first, int* last)
{
    for (int* current = first; current != last; ++current)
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
void InsertionSortKeyLT(int* first, int* last)
{
    int* current = first;
    if (first != last)
    {
        while (current = current + 1, current != last)
        {
            int val = *current;
            int* dst = current;
            while (dst != first && *(uint32_t*)(val + 4) < *(uint32_t*)(dst[-1] + 4))
            {
                *dst = dst[-1];
                dst = dst - 1;
            }
            *dst = val;
        }
    }
}

// @ 0x006de490
void InsertionSortSimpleKeyLT(int* first, int* last)
{
    for (int* current = first; current != last; ++current)
    {
        int* end = current;
        int* prev = current;
        const int value(*current);
        for (--prev; *(uint32_t*)(value + 4) < *(uint32_t*)(*prev + 4); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x006de4e0
void FUN_006de4e0(int param_1, int param_2, int param_3, int param_4)
{    for (int iVar2 = (param_3 - 1) >> 1; param_3 > param_2; iVar2 = (param_3 - 1) >> 1)
    {
        int iVar1 = *(int*)(param_1 + iVar2 * 4);
        if (*(uint32_t*)(iVar1 + 4) <= *(uint32_t*)(param_4 + 4))
            break;
        *(int*)(param_1 + param_3 * 4) = iVar1;
        param_3 = iVar2;
    }
    *(int*)(param_1 + param_3 * 4) = param_4;}

// @ 0x006de530
void FUN_006de530(int param_1, int param_2, int param_3, int param_4)
{    for (int iVar2 = (param_3 - 1) >> 1; param_3 > param_2; iVar2 = (param_3 - 1) >> 1)
    {
        int iVar1 = *(int*)(param_1 + iVar2 * 4);
        if (*(uint32_t*)(iVar1 + 4) >= *(uint32_t*)(param_4 + 4))
            break;
        *(int*)(param_1 + param_3 * 4) = iVar1;
        param_3 = iVar2;
    }
    *(int*)(param_1 + param_3 * 4) = param_4;}

// @ 0x006de580
// The heap hole-fill for 0x34-byte records; the caller's typed arguments are the base, top, hole, value and comparator.
extern "C" void FUN_006de580(SP::cClusterRect_s006d_eee0* first, int top, int pos, SP::cClusterRect_s006d_eee0 value, ClusterAreaLess compare) throw(...)
{
    int base = (int)first;
    int parent = (pos - 1) >> 1;
    if (pos > top) {
        int key = ((int*)&value)[2];
        for (;;) {
            int parentRec = (parent * 52) + base;
            if ((unsigned int)*(int*)((char*)(parent * 52) + base + 8) > (unsigned int)key) {
                memcpy((void*)((pos * 52) + base), (const void*)parentRec, 52);
                pos = parent;
                parent = (parent - 1) >> 1;
                if (pos > top)
                    continue;
            }
            break;
        }
    }
    memcpy((void*)((pos * 52) + base), (const void*)&value, 52);
}

// @ 0x006de5e0
bool ImagePacker::BestFit(Cluster* cluster)
{
    int bestY = -1;
    int bestX = -1;
    int spanCount = ((SpanVector&)cluster->mMinSpansBegin).size();
    int bestWaste = gGridResolution * spanCount;
    bool found = false;
    for (int x = 0; x <= gGridResolution - spanCount; ++x)
    {
        int sumY = 0;
        int maxY = 0;
        bool fits = true;
        for (int k = 0; k < spanCount; ++k)
        {
            int y = mOffsets[x + k] - ((SpanVector&)cluster->mMinSpansBegin)[k];
            if (cluster->mMaxSpanHeight + y >= gGridResolution)
            {
                fits = false;
                break;
            }
            sumY += y;
            if (y > maxY)
                maxY = y;
        }
        if (fits)
        {
            int waste = maxY * spanCount - sumY;
            if (bestWaste > waste)
            {
                bestWaste = waste;
                bestY = maxY;
                bestX = x;
                found = true;
            }
        }
    }

    if (found)
    {
        cluster->mOffsetX = bestX;
        cluster->mOffsetY = bestY;
        for (int k = 0; k < spanCount; ++k)
            mOffsets[bestX + k] = ((SpanVector&)cluster->mMaxSpansBegin)[k] + bestY;
    }
    return found;
}

// @ 0x006de710
bool ImagePacker::BestFit2(Cluster* cluster)
{
    int spanCount = ((SpanVector&)cluster->mMinSpansBegin).size();
    int bestY = gGridResolution;
    int bestX = 0;
    for (int x = 0; x <= gGridResolution - spanCount; ++x)
    {
        int maxY = 0;
        for (int k = 0; k < spanCount; ++k)
        {
            int y = mOffsets[x + k] - ((SpanVector&)cluster->mMinSpansBegin)[k];
            if (y > maxY)
                maxY = y;
        }
        if (maxY < bestY)
        {
            bestY = maxY;
            bestX = x;
        }
    }

    cluster->mOffsetX = bestX;
    cluster->mOffsetY = bestY;
    bool fits = true;
    for (int k = 0; fits && k < spanCount; ++k)
    {
        mOffsets[bestX + k] = ((SpanVector&)cluster->mMaxSpansBegin)[k] + bestY;
        if (mOffsets[bestX + k] >= gGridResolution)
            fits = false;
    }
    return fits;
}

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
// @ 0x006de7f0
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

// Uninitialized copy of 16-byte chart elements (0x006de850), EASTL style
struct ChartRef {
    IRefObj* p;
    ChartRef(const ChartRef& o) : p(o.p) { if (p) p->AddRef(); }
};
struct ChartElem {
    uint32_t a, b;
    uint16_t c, d;
    ChartRef ref;   // +0xc
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct ChartIt {
    ChartElem* p;
    ChartIt(ChartElem* q) : p(q) {}
    ChartElem& operator*() const { return *p; }
    ChartIt& operator++() { ++p; return *this; }
    bool operator!=(const ChartIt& o) const { return p != o.p; }
};

// @ 0x006de850
extern "C" ChartIt ChartUninitCopy(ChartIt first, ChartIt last, ChartIt dest) throw(...)
{
    ChartIt result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) ChartElem(*first);
    return result;
}

// @ 0x006de8f0
extern "C" void ChartFillN(ChartIt first, unsigned n, const ChartElem& value) throw(...)
{
    ChartIt cur(first);
    for (; 0 < n; --n, ++cur)
        new (&*cur) ChartElem(value);
}
namespace SP { struct cMeshData; }
namespace SP { int FindEltArrayIndex(SP::cMeshData const *, SP::tMDSemantic, int, SP::tMDDataType, SP::tMDElementClass); }

// @ 0x006de980
__declspec(noinline) void AdjustHeapKeyGT(SortKeyObj** first, int top, int size, int hole, SortKeyObj* value, SortKeyGreater a24) throw(...)
{
    int t1000 = (int)hole;
    int t1004 = (t1000 + t1000) + 2;
    if (t1004 < (int)size) {
        do {
            if ((unsigned int)*(int*)((char*)*(int*)((char*)first + t1004*4) + 4) > (unsigned int)*(int*)((char*)*(int*)((char*)first + t1004*4 - 4) + 4)) {
                t1004 = t1004 - 1;
            }
            *(int*)((char*)first + t1000*4) = *(int*)((char*)first + t1004*4);
            t1000 = t1004;
            t1004 = (t1004 + t1004) + 2;
        } while (t1004 < (int)size);
    }
    if (t1004 == (int)size) {
        *(int*)((char*)first + t1000*4) = *(int*)((char*)first + t1004*4 - 4);
        t1000 = t1004 + (-1);
    }
    ((void (__cdecl*)(SortKeyObj**, int, int, SortKeyObj*, unsigned int))&FUN_006de4e0)(first, top, t1000, value, (unsigned int)((*(int*)&a24)));
}

// @ 0x006de9f0
__declspec(noinline) void AdjustHeapKeyLT(SortKeyObj** first, int top, int size, int hole, SortKeyObj* value, SortKeyLess a24) throw(...)
{
    int t1000 = (int)hole;
    int t1004 = (t1000 + t1000) + 2;
    if (t1004 < (int)size) {
        do {
            if ((unsigned int)*(int*)((char*)*(int*)((char*)first + t1004*4) + 4) < (unsigned int)*(int*)((char*)*(int*)((char*)first + t1004*4 - 4) + 4)) {
                t1004 = t1004 - 1;
            }
            *(int*)((char*)first + t1000*4) = *(int*)((char*)first + t1004*4);
            t1000 = t1004;
            t1004 = (t1004 + t1004) + 2;
        } while (t1004 < (int)size);
    }
    if (t1004 == (int)size) {
        *(int*)((char*)first + t1000*4) = *(int*)((char*)first + t1004*4 - 4);
        t1000 = t1004 + (-1);
    }
    ((void (__cdecl*)(SortKeyObj**, int, int, SortKeyObj*, unsigned int))&FUN_006de530)(first, top, t1000, value, (unsigned int)((*(int*)&a24)));
}

// @ 0x006dea60
extern "C" void AdjustHeapCR_Body(SP::cClusterRect_s006d_eee0* first, int top, int size, int hole, SP::cClusterRect_s006d_eee0 value, ClusterAreaLess compare) throw(...)
{
    int child = hole * 2 + 2;
    for (; child < size; child = child * 2 + 2)
    {
        if (AreaKey(first[child]) > AreaKey(first[child - 1]))
            --child;
        first[hole] = first[child];
        hole = child;
    }
    if (child == size)
    {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    FUN_006de580(first, top, hole, value, compare);
}

// The make-heap push of a 0x34-byte record calls the heap adjuster at 0x006dea60 with its raw five-argument shape.
typedef void (__cdecl* AdjustHeapRecordFn)(int first, int top, int size, int pos, Rec13 record);              // 0x006dea60

// @ 0x006deb70
void FUN_006deb70(uint32_t* param_1, int param_2, uint32_t param_3) // @ 0x006deb70
{
    uint32_t* old = (uint32_t*)(param_2 - 0x34);
    Rec13 record;
    uint32_t* rd = (uint32_t*)&record;
    for (int i = 0xd; i != 0; --i)
        *rd++ = *old++;
    old = (uint32_t*)(param_2 - 0x34);
    uint32_t* pu15 = param_1;
    uint32_t* pu16 = old;
    for (int i = 0xd; i != 0; --i)
        *pu16++ = *pu15++;
    ((AdjustHeapRecordFn)AdjustHeapCR_Body)((int)param_1, 0, ((param_2 - (int)param_1) / 0x34) - 1, 0, record);
    (void)param_3;
}

// @ 0x006dec60
void ChartSet::ScaleCluster(Cluster* cluster, float factor)
{
    if (cluster->mExcluded == '\0')
    {
        float linearScale = BakeSqrtSS(factor);
        // the cluster's UVs in its mesh's vertex stream
        VertexStreamDesc& stream = ((VertexStreamDesc*)mpVecBegin)[cluster->mMeshIndex];
        for (int v = cluster->mStartIndex; v < cluster->mEndIndex; ++v)
        {
            float* uv = (float*)(stream.mpVertices + stream.mStride * v);
            uv[0] = uv[0] * linearScale;
            uv[1] = uv[1] * linearScale;
        }
        // and its outline
        int vertCount = (int)(cluster->mVertEnd - cluster->mVertBegin);
        for (int i = 0; i < vertCount; ++i)
        {
            cluster->mVertBegin[i].x *= linearScale;
            cluster->mVertBegin[i].y *= linearScale;
        }
        cluster->mWidth *= linearScale;
        cluster->mHeight *= linearScale;
        cluster->mAreaWeight *= factor;
    }
}

// @ 0x006dede0
extern "C" void InsertionSortCR_Body(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last) throw(...)
{
    if (first == last)
        return;

    for (SP::cClusterRect_s006d_eee0* cur = first + 1; cur != last; ++cur)
    {
        SP::cClusterRect_s006d_eee0 tmp = *cur;
        uint key = AreaKey(tmp);
        SP::cClusterRect_s006d_eee0* dst = cur;
        while (dst != first && key > AreaKey(dst[-1]))
        {
            *dst = dst[-1];
            --dst;
        }
        *dst = tmp;
    }
}

// @ 0x006deee0
__declspec(noinline) void InsertionSortSimpleCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort& compare)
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
void FillElem16(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, const cEltArrayRef_s0047c400* value)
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
            ((AdjustHeapCRFn)AdjustHeapCR_Body)(first, parentPosition, heapSize, parentPosition,
                         *(first + parentPosition), &compare);
        } while (parentPosition != 0);
    }
}

// @ 0x006df280
RefPtr& RefPtr::AssignRefPtr(const RefPtr* x)
{
    return (*this = *x), *this;
}

// @ 0x006df2d0
cEltArrayRef_s0047c400* CopyElem16(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest)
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

// Destruction view of Elem16Vector (0x006df3b0, Elem16Vector::Destroy): the storage base frees the block unless it
// is the inline buffer; the derived destructor releases each element's ref.
struct Elem16VecStorage_6df3b0 {
    cEltArrayRef_s0047c400* mpBegin;    // +0x00
    cEltArrayRef_s0047c400* mpEnd;      // +0x04
    cEltArrayRef_s0047c400* mpCapacity; // +0x08
    void*   mpPad;      // +0x0c
    void*   mpInline;   // +0x10
    ~Elem16VecStorage_6df3b0() { if (mpBegin && mpBegin != (cEltArrayRef_s0047c400*)mpInline) operator delete[](mpBegin); }
};
struct RefCountObjRelease_6df3b0 { virtual void v0(); virtual void Release(); };
struct Elem16VecView_6df3b0 : Elem16VecStorage_6df3b0 {
    ~Elem16VecView_6df3b0();
};

// @ 0x006df3b0
Elem16VecView_6df3b0::~Elem16VecView_6df3b0()
{
    cEltArrayRef_s0047c400* end = mpEnd;
    for (cEltArrayRef_s0047c400* p = mpBegin; p < end; ++p) {
        RefCountObjRelease_6df3b0* o = (RefCountObjRelease_6df3b0*)p->ref.mpObject;
        if (o)
            o->Release();
    }
}

// @ 0x006df340
cEltArrayRef_s0047c400* CopyBackwardElem16(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* destEnd)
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
SortKeyObj** GetPartitionKeyGT(SortKeyObj** first, SortKeyObj** last, SortKeyObj* pivotValue, SortKeyGreater compare)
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
void MakeHeapKeyGT(SortKeyObj** first, SortKeyObj** last, SortKeyGreater cmp);  // 0x6df050 eastl::make_heap
void AdjustHeapKeyGT(SortKeyObj** first, int top, int size, int pos, SortKeyObj* value, SortKeyGreater cmp); // 0x6de980 eastl::adjust_heap
void SortHeapKeyGT(SortKeyObj** first, SortKeyObj** last, SortKeyGreater cmp);  // 0x6df090 eastl::sort_heap
void PartialSortKeyGT(SortKeyObj** first, SortKeyObj** middle, SortKeyObj** last, SortKeyGreater compare)
{
    MakeHeapKeyGT(first, middle, compare);
    for (SortKeyObj** i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            SortKeyObj* temp = *i;
            *i = *first;
            AdjustHeapKeyGT(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeapKeyGT(first, middle, compare);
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

void MakeHeapKeyLT_006df530(SortKeyObj** first, SortKeyObj** last, SortKeyLess cmp);                                        // 0x6df0e0
void AdjustHeapKeyLT(SortKeyObj** first, int top, int size, int pos, SortKeyObj* value, SortKeyLess cmp);          // 0x6de9f0
extern "C" void FUN_006df120(SortKeyObj** first, SortKeyObj** last, SortKeyLess cmp) throw(...);                                        // 0x6df120
typedef void (__cdecl* PartialSortKeyLTFn)(SortKeyObj** first, SortKeyObj** middle, SortKeyObj** last, const SortKeyLess& compare);

// @ 0x006df530
void PartialSortKeyLT_006df530(SortKeyObj** first, SortKeyObj** middle, SortKeyObj** last, SortKeyLess compare)
{
    MakeHeapKeyLT_006df530(first, middle, compare);
    for (SortKeyObj** i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            SortKeyObj* temp = *i;
            *i = *first;
            AdjustHeapKeyLT(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    FUN_006df120(first, middle, compare);
}

// @ 0x006df5a0
void PartialSortCR(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* middle, SP::cClusterRect_s006d_eee0* last, const cRectAreaSort& compare)
{
    MakeHeapCR(first, middle, compare);
    for (SP::cClusterRect_s006d_eee0* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const SP::cClusterRect_s006d_eee0 temp(*i);
            *i = *first;
            ((AdjustHeapCRFn)AdjustHeapCR_Body)(first, 0, (int)(middle - first), 0, temp, &compare);
        }
    }
    SortHeapCR(first, middle, &compare);
}

// @ 0x006df700
extern "C" RefPtr* CopyRefPtr(RefPtr* first, RefPtr* last, RefPtr* dest) throw(...)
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
void QuickSortImplKeyGT(SortKeyObj** first, SortKeyObj** last, int kRecursionCount, SortKeyGreater compare)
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
        ((PartialSortKeyLTFn)PartialSortKeyLT_006df530)(first, last, last, compare);
}

// @ 0x006df8f0
__declspec(noinline) SP::cClusterRect_s006d_eee0* GetPartitionByArea(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, SP::cClusterRect_s006d_eee0 pivotValue, cRectAreaSort compare)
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
            operator delete[](p);
    }
}

// @ 0x006dfa00
extern "C" __declspec(noinline) void QuickSortKeyGT(void* first, void* last, KeyCompare cmp)
{
    SortKeyObj** pfirst = (SortKeyObj**)first;
    SortKeyObj** plast = (SortKeyObj**)last;
    if (pfirst != plast) {
        int n = (int)(plast - pfirst);
        int k = 0;
        for (int i = n; i != 0; i >>= 1)
            ++k;
        SortKeyGreater compare;
        QuickSortImplKeyGT(pfirst, plast, k * 2 - 2, compare);
        if (n > 28) {
            ((void(*)(int*, int*, const SortKeyGreater*))InsertionSortKeyGT)((int*)pfirst, (int*)(pfirst + 28), &compare);
            ((void(*)(int*, int*, const SortKeyGreater*))InsertionSortSimpleKeyGT)((int*)(pfirst + 28), (int*)plast, &compare);
        } else {
            ((void(*)(int*, int*, const SortKeyGreater*))InsertionSortKeyGT)((int*)pfirst, (int*)plast, &compare);
        }
    }
}

// @ 0x006dfa80
extern "C" __declspec(noinline) void QuickSortKeyLT(void* first, void* last, KeyCompare cmp)
{
    SortKeyObj** pfirst = (SortKeyObj**)first;
    SortKeyObj** plast = (SortKeyObj**)last;
    if (pfirst != plast) {
        int n = (int)(plast - pfirst);
        int k = 0;
        for (int i = n; i != 0; i >>= 1)
            ++k;
        SortKeyLess compare;
        ((void(*)(SortKeyObj**, SortKeyObj**, int, SortKeyLess))QuickSortImplKeyLT)(pfirst, plast, k * 2 - 2, compare);
        if (n > 28) {
            ((void(*)(int*, int*, const SortKeyLess*))InsertionSortKeyLT)((int*)pfirst, (int*)(pfirst + 28), &compare);
            ((void(*)(int*, int*, const SortKeyLess*))InsertionSortSimpleKeyLT)((int*)(pfirst + 28), (int*)plast, &compare);
        } else {
            ((void(*)(int*, int*, const SortKeyLess*))InsertionSortKeyLT)((int*)pfirst, (int*)plast, &compare);
        }
    }
}

// The sort hands its empty comparator on by value.
SP::cClusterRect_s006d_eee0* GetPartitionByArea(SP::cClusterRect_s006d_eee0* first,
                                                SP::cClusterRect_s006d_eee0* last,
                                                SP::cClusterRect_s006d_eee0 pivotValue,
                                                cRectAreaSort compare); // 0x006df8f0
void PartialSortByArea(SP::cClusterRect_s006d_eee0* first,
                       SP::cClusterRect_s006d_eee0* middle,
                       SP::cClusterRect_s006d_eee0* last,
                       cRectAreaSort compare); // 0x006df5a0

// @ 0x006dfb00
void QuickSortImplByArea(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, int kRecursionCount, cRectAreaSort compare)
{
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        SP::cClusterRect_s006d_eee0* mid = first + (last - first) / 2;
        SP::cClusterRect_s006d_eee0* position = GetPartitionByArea(first, last, MedianOf(*first, *mid, *(last - 1), compare), compare);
        QuickSortImplByArea(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSortByArea(first, last, last, compare);
}

// @ 0x006dfc30
void ClusterMapAdder::AddCluster(int* rect)
{
    int* self = (int*)this;
    void* model = *(void**)(self + 6);                       // self+0x18
    if (*(void**)((char*)model + *rect * 0x10 + 4) != 0) {
        int** vec = (int**)((char*)self + 0x234);
        int* slot = vec[1];
        int* r = rect;
        if (slot < vec[2]) {
            vec[1] = slot + 1;
            if (slot)
                *slot = (int)rect;
        } else {
            ((S8*)vec)->m4a0((int*)slot, (int*)&rect);
            r = *(int* volatile*)&rect;
        }
        *(float*)((char*)self + 0x230) += *(float*)(r + 2);
    }
}

// @ 0x006dfca0
int Elem16Vector::Elem16VecEraseRange(int dest, int from)
{
    cEltArrayRef_s0047c400* first = (cEltArrayRef_s0047c400*)dest;
    cEltArrayRef_s0047c400* last = (cEltArrayRef_s0047c400*)from;
    cEltArrayRef_s0047c400* end = mpEnd;
    cEltArrayRef_s0047c400* newEnd = CopyElem16(last, end, first);
    cEltArrayRef_s0047c400* oldEnd = mpEnd;
    for (cEltArrayRef_s0047c400* p = newEnd; p < oldEnd; ++p)
        p->ref.Drop();
    mpEnd -= last - first;
    return dest;
}

// The retail sort overload forwards its empty comparator by value.
typedef void (__cdecl* QuickSortImplFn)(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, int depth, cRectAreaSort compare);
typedef void (__cdecl* InsertionSortFn)(SP::cClusterRect_s006d_eee0* first, SP::cClusterRect_s006d_eee0* last, cRectAreaSort compare);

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
        ((QuickSortImplFn)QuickSortImplByArea)(first, last, 2 * ChartSortLog2(last - first), compare);
        if ((last - first) > 28) {
            ((InsertionSortFn)InsertionSortCR_Body)(first, first + 28, compare);
            ((InsertionSortFn)InsertionSortSimpleCR)(first + 28, last, compare);
        } else {
            ((InsertionSortFn)InsertionSortCR_Body)(first, last, compare);
        }
    }
}

// Declarations the functions below use (from s006deee0.cpp).
namespace port_006dfd90 {
__forceinline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{
    return ::operator new[](size, name, flags, debugFlags, file, line);
}
}

namespace port_006dfd90 {
__forceinline void Deallocate(void* p) { ::operator delete[](p); }
}

namespace port_006dfd90 {
extern const char kAllocatorName[];
}

namespace port_006dfd90 {
extern const char kAllocatorFile[];
}

namespace port_006dfd90 {
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
}

namespace port_006dfd90 {
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(const ObjectPtr& x);
};
}

namespace port_006dfd90 {
struct Element {
    int       m00;
    int       m04;
    short     m08;
    short     m0a;
    ObjectPtr mObject;
};
}

namespace port_006dfd90 {
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
}

namespace port_006dfd90 {
struct NotTrivial {};
}

namespace port_006dfd90 {
__forceinline ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial)
{
    const ChartIt end = ChartUninitCopy((ChartElem*)first, (ChartElem*)last, (ChartElem*)dest);
    ElementIterator result;
    result.mpCurrent = (Element*)end.p;
    return result;
}
}

namespace port_006dfd90 {
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
}

namespace port_006dfd90 {
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
}

namespace port_006dfd90 {
__forceinline void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial)
{
    ChartFillN((ChartElem*)dest, n, *(const ChartElem*)value);
}
}

namespace port_006dfd90 {
__forceinline Element* CopyBackward(Element* first, Element* last, Element* destEnd)
{
    return (Element*)CopyBackwardElem16((cEltArrayRef_s0047c400*)first, (cEltArrayRef_s0047c400*)last,
                                        (cEltArrayRef_s0047c400*)destEnd);
}
}

namespace port_006dfd90 {
__forceinline void Fill(Element* first, Element* last, const Element* value)
{
    FillElem16((cEltArrayRef_s0047c400*)first, (cEltArrayRef_s0047c400*)last, (const cEltArrayRef_s0047c400*)value);
}
}

namespace port_006dfd90 {
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
}

namespace port_006dfd90 {
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
}

namespace port_006dfd90 {
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
}

namespace port_006dfd90 {
// eastl::fixed_vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocator;    // +0x0c
    Element* mpPoolBegin;   // +0x10
    void InsertValues(Element* position, unsigned n, const Element& value);
};
}

namespace port_006dfd90 {
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)Allocate(nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPoolBegin)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_006dfd90 {
// @ 0x006dfd90
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}

// @ 0x006dffc0
ClusterMap* ClusterMap::Init()
{
    int t1003 = (int)this;
    int t1004 = 0;
    *(unsigned char*)t1003 = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1003 + 4) = t1004;
    char* op1 = (char*)t1003 + 8;
    *(int*)op1 = t1004;
    *(int*)(op1 + 4) = t1004;
    int t1005 = t1003 + 48;
    *(int*)(op1 + 32) = t1005;
    *(int*)(op1 + 20) = t1005;
    *(int*)(op1 + 16) = t1005;
    *(int*)((char*)t1003 + 32) = (t1005 + 512);
    *(float*)((char*)t1003 + 560) = (float)(float)0;
    *(int*)((char*)t1003 + 564) = t1004;
    *(int*)((char*)t1003 + 568) = t1004;
    *(int*)((char*)t1003 + 572) = t1004;
    *(int*)((char*)t1003 + 584) = t1004;
    *(int*)((char*)t1003 + 588) = t1004;
    *(int*)((char*)t1003 + 592) = t1004;
    *(int*)((char*)t1003 + 604) = t1004;
    *(int*)((char*)t1003 + 608) = t1004;
    *(int*)((char*)t1003 + 612) = t1004;
    return (ClusterMap*)t1003;
}

// Retail takes the cluster on the stack with the chart set in ECX (which it does not use) and returns true.
// @ 0x006e0030
bool ChartSet::BuildSpans(Cluster* cluster)
{
    float scaledWidth = (float)gGridResolution * cluster->mWidth;
    int maxCol = (int)(scaledWidth + 0.5f);
    if (scaledWidth < (float)maxCol)
        maxCol -= 1;

    ClearSpans(cluster->mMinSpansBegin, cluster->mMinSpansEnd);
    ClearSpans(cluster->mMaxSpansBegin, cluster->mMaxSpansEnd);

    int spanCount = maxCol + 1;
    ((vector_s0047_3e40<unsigned int, 4>*)&cluster->mMinSpansBegin)->resize(spanCount, (const unsigned int&)gGridResolution);
    int zero = 0;
    ((vector_s0047_3e40<unsigned int, 4>*)&cluster->mMaxSpansBegin)->resize(spanCount, (const unsigned int&)zero);

    cluster->mMaxSpanHeight = 0;
    int count = (int)(cluster->mVertEnd - cluster->mVertBegin);
    for (int i = 0; i < count; ++i)
    {
        Vector2 p0 = cluster->mVertBegin[i];
        Vector2 p1 = cluster->mVertBegin[(i + 1) % count];
        float mn = p0.x, mx = p1.x;
        float mnY = p0.y, mxY = p1.y;
        if (p1.x <= p0.x)
        {
            mn = p1.x; mx = p0.x;
            mnY = p1.y; mxY = p0.y;
        }

        int i0 = (int)((float)gGridResolution * mn + 0.5f);
        if ((float)gGridResolution * mn < (float)i0)
            i0 -= 1;
        int i1 = (int)((float)gGridResolution * mx + 0.5f);
        if ((float)gGridResolution * mx < (float)i1)
            i1 -= 1;
        if (i0 < 0)
            i0 = 0;
        if (maxCol <= i1)
            i1 = maxCol;

        float dx = mx - mn;
        if (0.0001f <= (dx < 0 ? -dx : dx))
        {
            float slope = (mxY - mnY) / dx;
            float base = (mnY - mn * slope) * (float)gGridResolution;
            for (int k = i0; k <= i1; ++k)
            {
                float y0 = (k == i0) ? (float)gGridResolution * mnY : (float)k * slope + base;
                float y1 = (k == i1) ? (float)gGridResolution * mxY : (float)(k + 1) * slope + base;
                int lo2, hi2;
                if (mxY <= mnY)
                {
                    hi2 = (int)(y1 + 0.5f);
                    if (y1 < (float)hi2) hi2 -= 1;
                    lo2 = (int)(y0 + 0.5f);
                    if ((float)lo2 < y0) lo2 += 1;
                }
                else
                {
                    hi2 = (int)(y0 + 0.5f);
                    if (y0 < (float)hi2) hi2 -= 1;
                    lo2 = (int)(y1 + 0.5f);
                    if ((float)lo2 < y1) lo2 += 1;
                }
                if (cluster->mMaxSpansBegin[k] < hi2)
                    cluster->mMaxSpansBegin[k] = hi2;
                if (lo2 < cluster->mMinSpansBegin[k])
                    cluster->mMinSpansBegin[k] = lo2;
            }
        }
        else
        {
            for (; i0 <= i1; ++i0)
            {
                float topY = (mxY <= mnY) ? mxY : mnY;
                float botY = (mxY <= mnY) ? mnY : mxY;
                float t = (float)gGridResolution * topY;
                int hi2 = (int)(t + 0.5f);
                if (t < (float)hi2) hi2 -= 1;
                float u = (float)gGridResolution * botY;
                int lo2 = (int)(u + 0.5f);
                if ((float)lo2 < u) lo2 += 1;

                if (cluster->mMaxSpansBegin[i0] < hi2)
                    cluster->mMaxSpansBegin[i0] = hi2;
                if (lo2 < cluster->mMinSpansBegin[i0])
                    cluster->mMinSpansBegin[i0] = lo2;
            }
        }
    }

    int spanLen = (int)(cluster->mMaxSpansEnd - cluster->mMaxSpansBegin);
    for (int i = 0; i < spanLen; ++i)
    {
        if (cluster->mMaxSpanHeight < cluster->mMaxSpansBegin[i])
            cluster->mMaxSpanHeight = cluster->mMaxSpansBegin[i];
        if (cluster->mMinSpansBegin[i] == gGridResolution)
            cluster->mMinSpansBegin[i] = 0;
    }
    return true;
}
#pragma warning(pop)

struct IntVector_006e04d0 {
    int*     mpBegin;
    int*     mpEnd;
    int*     mpCapacity;
    void Erase(int* first, int* last)
    {
        VecBoolDoInsertValue(first, last, (int)((char*)mpEnd - (char*)last));
        mpEnd = mpEnd - (last - first);
    }
    void Clear()
    {
        Erase(mpBegin, mpEnd);
    }
    void Resize(uint n, const int& value)
    {
        uint have = (uint)(mpEnd - mpBegin);
        if (n > have)
            ((vp_e770::VectorPtr*)this)->DoInsertValues((void**)(mpEnd), n - have, (*(void* const const*)&(value)));
        else
            Erase(mpBegin + n, mpEnd);
    }
};

static inline void MulBy_6e04d0(float& v, float s) { v *= s; }

void ChartSet::ScaleCluster_6e04d0(Cluster* cluster, float factor)
{
    if (cluster->mExcluded == '\0')
    {
        float linearScale = (float)sqrt((double)factor);
        VertexStreamDesc& stream = ((VertexStreamDesc*)mpVecBegin)[cluster->mMeshIndex];
        for (int v = cluster->mStartIndex; v < cluster->mEndIndex; ++v)
        {
            float* uv = (float*)(stream.mpVertices + stream.mStride * v);
            uv[0] = uv[0] * linearScale;
            uv[1] = uv[1] * linearScale;
        }
        int vertCount = (int)(cluster->mVertEnd - cluster->mVertBegin);
        for (int i = 0; i < vertCount; ++i)
        {
            Vector2& v = cluster->mVertBegin[i];
            v.x = v.x * linearScale;
            v.y = v.y * linearScale;
        }
        MulBy_6e04d0(cluster->mWidth, linearScale);
        MulBy_6e04d0(cluster->mHeight, linearScale);
        MulBy_6e04d0(cluster->mAreaWeight, factor);
    }
}

#pragma warning(push)
#pragma warning(disable : 4701)
// @ 0x006e04d0
bool ChartSet::RectPackCharts(int flag)
{
    float invTotalArea = 1.0f / mArea;
    Cluster**& rEnd0 = mpListEnd;
    int n0 = (int)(rEnd0 - mpListBegin);
    float weightedSum = 0.0f;
    Cluster**& rList1 = mpListBegin;
    for (int i = 0; i < n0; ++i)
    {
        Cluster* cl = rList1[i];
        weightedSum += (cl->mArea * invTotalArea) * cl->mHeight * cl->mWidth;
    }

    float scaleFactor = gChartPackScale / weightedSum;
    Cluster**& rList2 = mpListBegin;
    n0 = (int)(mpListEnd - rList2);
    for (int i = 0; i < n0; ++i)
    {
        Cluster* cl = mpListBegin[i];
        ScaleCluster_6e04d0(cl, (cl->mArea * invTotalArea) * scaleFactor);
    }

    KeyCompare keyCompare;
    keyCompare.pad = 0;
    if (flag == 0)
        QuickSortKeyGT(rList2, rEnd0, keyCompare);
    else
        QuickSortKeyLT(rList2, rEnd0, keyCompare);

    int iter;
    if (gGridResolution & 0x200)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x400)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x800)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x1000)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x2000)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x4000)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x8000)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x10000)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x20000)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x40000)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x80000)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x100000)
        iter = (int)(mpListEnd - mpListEnd);
    else if (gGridResolution & 0x200000)
        iter = (int)(mpListEnd - mpListEnd);
    else
        iter = (int)(mpListEnd - mpListEnd);
    if ((unsigned)this & 0x200)
        iter = (int)(mpListEnd - mpListEnd);
    else if ((unsigned)this & 0x400)
        iter = (int)(mpListEnd - mpListEnd);
    else if ((unsigned)this & 0x800)
        iter = (int)(mpListEnd - mpListEnd);
    else if ((unsigned)this & 0x1000)
        iter = (int)(mpListEnd - mpListEnd);
    else if ((unsigned)this & 0x2000)
        iter = (int)(mpListEnd - mpListEnd);
    else if ((unsigned)this & 0x4000)
        iter = (int)(mpListEnd - mpListEnd);
    else
        iter = (int)(mpListEnd - mpListEnd);
    int zeroVal = 0;
    bool failed;
    do
    {
        ((IntVector_006e04d0*)&mpVec3Begin)->Clear();
        ((IntVector_006e04d0*)&mpVec3Begin)->Resize((uint)gGridResolution, zeroVal);

        int cnt = (int)(mpListEnd - rList1);
        for (int i = 0; i < cnt; ++i)
        {
            Cluster* cl = mpListBegin[i];
            if (cl->mExcluded == '\0' && i < gGridResolution * gGridResolution)
            {
                BuildSpans(cl);
                if (flag == 0)
                    failed = !((ImagePacker*)this)->BestFit2(cl);
                else
                    failed = !((ImagePacker*)this)->BestFit(cl);
                if (failed)
                    break;
            }
        }
        int j = 0;
        unsigned int sleepArg = 0;
        EA::Thread::ThreadSleep(sleepArg);
        ++iter;
        if (!failed)
            break;

        int cnt2 = (int)(mpListEnd - mpListBegin);
        for (; j < cnt2; ++j)
            ScaleCluster_6e04d0(mpListBegin[j], gChartPackStep);
    } while (iter < 0x20);

    int i = 0;
    int total = (int)(mpListEnd - mpListBegin);
    for (; i < total; ++i)
    {
        Cluster* cl = mpListBegin[i];
        if (cl->mExcluded == '\0' && i < gGridResolution * gGridResolution)
        {
            float fRes = (float)gGridResolution;
            float inv = 1.0f / fRes;
            float du = (float)cl->mOffsetX * inv;
            float dv = (float)cl->mOffsetY * inv;
            float su = 1.0f;
            float sv = 1.0f;
            if (cl->mWidth < inv)
                su = inv / cl->mWidth;
            if (cl->mHeight < inv)
                sv = inv / cl->mHeight;
            cEltArrayRef_s0047c400& elem = ((cEltArrayRef_s0047c400*)mpVecBegin)[cl->mMeshIndex];
            for (int v = cl->mStartIndex; v < cl->mEndIndex; ++v)
            {
                float* p = (float*)(elem.f4 + (uint)elem.fa * v);
                float* px0 = &p[0];
                float*& rpx0 = px0;
                float x = *rpx0;
                p[1] *= sv;
                p[0] = x * su;
                float* p2 = (float*)(elem.f4 + (uint)elem.fa * v);
                p2[0] += du;
                float& p2y = p2[1];
                p2y += dv;
                float* p3 = (float*)(elem.f4 + (uint)elem.fa * v);
                float& py = p3[1];
                py = -py;
                ((float*)(elem.f4 + (uint)elem.fa * v))[0] = 1.0f - ((float*)(elem.f4 + (uint)elem.fa * v))[0];
            }
            Vector2* vertEnd = cl->mVertEnd;
            Vector2* vertBegin = cl->mVertBegin;
            int uvCount = (int)(vertEnd - vertBegin);
            for (int u = 0; u < uvCount; ++u)
            {
                Vector2* pVert = &cl->mVertBegin[u];
                Vector2& v = *pVert;
                v.x += du;
                v.y += dv;
            }
        }
        else
        {
            cEltArrayRef_s0047c400& elem = ((cEltArrayRef_s0047c400*)mpVecBegin)[cl->mMeshIndex];
            for (int v = cl->mStartIndex; v < cl->mEndIndex; ++v)
            {
                ((float*)(elem.f4 + (uint)elem.fa * v))[1] = 0.0f;
                ((float*)(elem.f4 + (uint)elem.fa * v))[0] = 0.0f;
            }
        }
    }
    return true;
}
#pragma warning(pop)

// 0x7b00d0 is the constructor and 0x7b0fa0 (C20Obj::AddNode) / 0x7b1e70 are methods of the C20 node pool the original
// keeps on the stack; the pool is the cRectAllocator at the same frame slot (its two vectors at +0 and +0x14).
struct C20Obj {
    void* mBegin;                    // +0x00
    void* mEnd;                      // +0x04
    void* mCapacity;                 // +0x08
    int   mPad0c;
    int   mPad10;
    void* mBegin2;                   // +0x14
    void* mEnd2;                     // +0x18
    void* mCapacity2;                // +0x1c
    void FUN_007b00d0();             // 0x007b00d0 (ctor)
    void AddNode(int a, int b);      // 0x007b0fa0
    int  FUN_007b1e70(int a, int b); // 0x007b1e70
};

// @ 0x006e09d0
void SP_RectPackCharts(int* meshes, SP::cClusterRect_s006d_eee0** rectRange, float totalArea, int texSize)
{
    int* param_1 = meshes;
    int* param_2 = (int*)rectRange;
    float param_3 = totalArea;
    int param_4 = texSize;
    uint local_74 = 0;
    C20Obj pool;
    pool.FUN_007b00d0();
    float fVar17 = (float)param_4;
    pool.AddNode(param_4, param_4);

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
    ((void(*)(void*, void*, int))QuickSortCR)((void*)*param_2, (void*)param_2[1], (int)local_74);

    bool exhausted = false;
    float f16 = (float)local_7c;
    for (;;) {
        if (0.9f <= f16 * 0.01f) {
            exhausted = true;
            break;
        }
        local_7c = local_7c + 1;
        local_74 = 0;
        bool retry = false;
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
                    retry = true;
                    break;
                }
                if (local_74 == local_70 - 1)
                    bVar6 = true;
                off = off + 0x34;
                local_74 = local_74 + 1;
            } while (local_74 < local_70);
        }
        if (retry)
            continue;
        if (bVar6)
            break;
        f16 = (float)local_7c;
    }

    if (!exhausted) {
        uint n = local_70;
        for (uint off = 0; n != 0; off = off + 0x34, n = n - 1) {
            uint* pu = (uint*)(*param_2 + off);
            int* pi = (int*)(pu[0xb] * 0x20 + (int)pool.mBegin);
            int i12 = *pi;
            int i11 = pi[1];
            int i9 = SP::FindEltArrayIndex((const SP::cMeshData*)*(int*)(*param_1 + pu[3] * 4),
                (SP::tMDSemantic)8, 1, (SP::tMDDataType)2, (SP::tMDElementClass)0xe);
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
        }
    }

    if (pool.mBegin2 != 0 && *(int*)((char*)pool.mBegin2 - 4) != 0)
        operator delete[](pool.mBegin2);
    if (pool.mBegin != 0 && *(int*)((char*)pool.mBegin - 4) != 0)
        operator delete[](pool.mBegin);
}

struct IntrusiveRef_006e0e00 {
    IRefObj* mpObject;
    IntrusiveRef_006e0e00() : mpObject(0) {}
    ~IntrusiveRef_006e0e00() { if (mpObject) mpObject->Release(); }
};

struct Elem16_006e0e00 {
    uint32_t f0;
    uint32_t f4;
    uint16_t f8;
    uint16_t fa;
    IntrusiveRef_006e0e00 ref;
    Elem16_006e0e00() : f0(0), f4(0), f8(8), fa(8), ref() {}
};

struct Elem16Vector_006e0e00 {
    cEltArrayRef_s0047c400* mpBegin;    // +0x00
    cEltArrayRef_s0047c400* mpEnd;      // +0x04
    cEltArrayRef_s0047c400* mpCapacity; // +0x08
    void*   mpPad;      // +0x0c
    void*   mpInline;   // +0x10
    __forceinline int Erase(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last)                 // 0x006dfca0
    { return ((Elem16Vector*)this)->Elem16VecEraseRange((int)first, (int)last); }
    __forceinline void Insert(cEltArrayRef_s0047c400* position, uint n, const Elem16_006e0e00& value)    // 0x006dfd90
    {
        ((port_006dfd90::ElementVector*)this)->InsertValues((port_006dfd90::Element*)position, n,
                                                            *(const port_006dfd90::Element*)&value);
    }
    __forceinline void InsertWrap(cEltArrayRef_s0047c400* position, uint n, const Elem16_006e0e00& value) {
        Insert(position, n, value);
    }
    void Resize(uint n);
};


// @ 0x006e0e00
void Elem16Vector_006e0e00::Resize(uint n)
{
    if (n > (uint)(mpEnd - mpBegin)) {
        Elem16_006e0e00 proto;
        InsertWrap(mpEnd, n - (uint)(mpEnd - mpBegin), proto);
        __assume(proto.ref.mpObject == 0);
    } else {
        Erase(mpBegin + n, mpEnd);
    }
}

struct il2c_vc0_s006e0ea0 {
    virtual void s0();
};
struct il2c_vc1_s006e0ea0 {
    virtual void s0(); virtual void s1();
};
struct il2c_m1_006e0ea0 {
    __forceinline void f_s006e0ea0(int a4) {
        int t1014;
        int t1016;
        int t1021;
        int t1022;
        int t1023;
        int t1026;
        int t1027;
        int t1032;
        int t1033;
        int t1034;
        int t1035;
        int t1037;
        int t1042;
        int t1045;
        int t12;
        int t19;
        int t20;
        int t22;
        t1014 = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))) - (int)*(int*)((char*)((int)(a4))));
        t1016 = (int)(t1014 >> (int)2);
        ((Elem16Vector_006e0e00*)this)->Resize((unsigned int)(t1016));
        t1021 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1022 = (int)(t1021 - (int)*(int*)((char*)((int)(a4))));
        t1023 = (int)((int)0);
        t19 = (int)(t1022 >> (int)2);
        if (t19 > t1023) {
            t22 = (int)(t1023);
            do {
                t1026 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + (t1023)*4));
                t1027 = (int)SP::FindEltArrayIndex((SP::cMeshData const *)t1026, (SP::tMDSemantic)8, 1, (SP::tMDDataType)2, (SP::tMDElementClass)14);
                if (t1027 >= (int)0) {
                    t1032 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + (t1023)*4)))) + 8));
                    t1033 = (int)(*(int*)((char*)((int)this)));
                    t1034 = (int)(t1033 + t22);
                    t1035 = (int)(t1027 * (int)32);
                    t12 = (int)(t1032 + t1035);
                    t1037 = (int)(t12 + (int)16);
                    *(int*)((char*)(t1034)) = (int)(((int)(*(int*)((char*)(t1037)))));
                    *(int*)((char*)(t1034) + 4) = (int)(((int)(*(int*)((char*)(t1037) + 4))));
                    *(unsigned short*)((char*)(t1034) + 8) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1037) + 8))));
                    *(unsigned short*)((char*)(t1034) + 10) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1037) + 10))));
                    char* op1 = (char*)(t1034) + 12;
                    t20 = (int)(*(int*)(op1));
                    t1042 = (int)(*(int*)((char*)(t1037) + 12));
                    if (t1042 != t20) {
                        if (t1042 != (int)0) {
                            t1045 = (int)(t1042);
                            ((il2c_vc0_s006e0ea0*)(t1045))->s0();
                        }
                        *(int*)((char*)(t1034) + 12) = (int)(t1042);
                        if (t20 != (int)0) {
                            ((il2c_vc1_s006e0ea0*)(t20))->s1();
                        }
                    }
                }
                t22 = (int)(t22 + (int)16);
                t1023 = (int)(t1023 + (int)1);
            } while (t1023 < t19);
        }
    }
};
// @ 0x006e0ea0
void ChartSet::FillVertices(int* list)
{
    int t1008 = (int)this;
    *(unsigned char*)t1008 = 1;
    *(float*)((char*)t1008 + 560) = (float)(float)0;
    ((RefVector*)(((int)(t1008 + 4))))->operator=(*(RefVector const*)list);
    ((il2c_m1_006e0ea0*)((int)(t1008 + 24)))->f_s006e0ea0((int)list);
}
