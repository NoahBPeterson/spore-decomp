// Slice s00477930: editor handle-update loop, Variant ctor, eastl vector insert/sort helpers.
// Built /Od /Ob1 /MD /Gy /TP.
#include "types.h"

typedef unsigned int uint;
void* EASTL_Allocate(void* alloc, uint bytes, uint align, uint flags);   // @ 0x0042dee0
void  EASTL_allocator_deallocate(void* p);                               // @ 0x00f47380
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, uint n);   // 0x013cc480 msvcr90!memmove
extern "C" void* __cdecl memcpy(void* dst, const void* src, uint n);

struct Variant {
    uint32_t mValue0;
    uint32_t mValue1;
    uint32_t mValue2;
    uint32_t mData;
    uint16_t mFlags;
    uint16_t mType;
    uint32_t mSize;
    Variant* Ctor(uint32_t arg);
};
namespace EA { struct V { void Destruct(Variant*, int); }; }
void __fastcall VariantDestruct(Variant* v, int reserved, int n);  // @ 0x0093db80 (EA::Variant::Destruct)
bool __fastcall VariantInit(Variant* v, int reserved, uint16_t a, uint16_t b,
                            const void* c, uint d, uint e);        // @ 0x0093dd80

// ---- 8-byte pair element ----------------------------------------------------------------
struct P8 { uint a, b; };
template<class T> T* UninitCopyRange(T* first, T* last, T* dest)
{
    uint bytes = (uint)((char*)last - (char*)first);
    return (T*)((char*)memcpy(dest, first, bytes) + (bytes >> 3) * 8);
}

// ---- types for the editor handle-update loop (0x00477930) --------------------------------
struct RefObj {
    int vptr; int mnRefCount;
    void Release();                                                      // 0x00453540 (RefCountTemplate<int>::Release)
};
struct ThreadedObject {
    void Release();                                                      // 0x00404f90
};

struct cSPTransform {                                                    // 0x38 bytes
    char d[0x38];
    cSPTransform();                                                      // 0x00409930
    cSPTransform(const cSPTransform& o);                                 // 0x0040ce80
    cSPTransform& operator=(const cSPTransform& o);                      // 0x00537dc0
};
struct VirtualRefPtr {                                                   // 0x00 4 bytes
    RefObj* mp;
    VirtualRefPtr() : mp(0) {}
    VirtualRefPtr(RefObj* p);                                            // 0x0041cc20
    ~VirtualRefPtr();                                                    // 0x004a9b10 (AutoRefCount<PropertyList>::~AutoRefCount)
};
struct TargetPtr {
    RefObj* mp;
    TargetPtr() : mp(0) {}
    TargetPtr(RefObj* p) : mp(0) { Init(p); }
    ~TargetPtr() { if (mp) mp->Release(); }
    TargetPtr& Init(RefObj* p);                                          // 0x0041ccc0
};
struct PartTransform {                                                   // two 0x38 transforms
    cSPTransform a, b;
    PartTransform() {}
    PartTransform(const cSPTransform& src) : b(src) {}
    void Invert();                                                       // 0x0040efa0
};
struct Elem7c {
    PartTransform t;
    int           mnIndex;
    VirtualRefPtr mRef;
    TargetPtr     mTarget;
    __forceinline Elem7c() : mnIndex(0), mRef(), mTarget() {}
    __forceinline Elem7c(const cSPTransform& src, RefObj* ref, RefObj* target)
        : t(src), mnIndex(-1), mRef(ref), mTarget(target) {}
};
struct Elem7cVec {
    Elem7c* mpBegin; Elem7c* mpEnd; Elem7c* mpCap; int pad[2];
    void push_back(const Elem7c& e);                                     // 0x0041f650
};
struct UIntVec {
    unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCap; int pad[2];
    void push_back(const unsigned& v);                                   // 0x00454860
};
struct DropRange { int count; int start; };
struct RangeSink {
    void Add(const DropRange* r);                                        // 0x005402c0
};
struct FixedVecRef {
    void* mpBegin; void* mpEnd;
    bool empty() const;                                                  // 0x00526430
};

template<class T> struct Vec20 { T* mpBegin; int pad[4]; };              // eastl vector, 0x14 bytes
struct HandleArrays {                                                    // lives at EditorHandles+0x14
    Vec20<ThreadedObject*> present;    // +0x00
    Vec20<float>         rects;       // +0x14 (16-byte records)
    Vec20<cSPTransform>  xfA;         // +0x28
    Vec20<cSPTransform>  xfB;         // +0x3c
    Vec20<ThreadedObject*> res;       // +0x50
    Vec20<RefObj*>       refs;        // +0x64
    Vec20<RefObj*>       targets;     // +0x78
};
struct ModelObj {
    char    pad0[0xc];
    unsigned* idxBegin; unsigned* idxEnd;      // +0x0c, 4-byte entries
    char    pad1[0x20 - 0x14];
    char*   triBegin; char* triEnd;            // +0x20, 12-byte entries
    char    pad2[0x5c - 0x28];
    float*  uvBegin; float* uvEnd;             // +0x5c, 8-byte entries
    char    pad3[0x70 - 0x64];
    char    obj70[0x14];                       // +0x70
    char    obj84[0x14];                       // +0x84
    int  indexCount() const { return (int)(idxEnd - idxBegin); }
    int  triCount() const { return (int)((triEnd - triBegin) / 0xc); }
    unsigned uvCount() const { return (unsigned)(((char*)uvEnd - (char*)uvBegin) >> 3); }
};
struct HandleWorker;
struct ShortIdx4 { short v[4]; };
struct Obj70 {
    void Set(int index, const ShortIdx4* v);                             // 0x004740f0
};
struct Obj84 {
    void Set(int index, const float* v);                                 // 0x00474450
};

struct HandleState {
    char pad[0x18];
    int  mbDone;      // +0x18
    int  mnNext;      // +0x1c
    void Continue(struct EditorHandles* h);                              // 0x00475580
    void Finish(struct EditorHandles* h);                                // 0x00478260
};

// cdecl callees
int  CountTarget(void* res, int key);                                    // 0x0071dd80
void InstantiateModel(void* res, ModelObj* m, int offset, void* x);      // 0x004600f0 (4 args)
void ApplyResource(void* res, ModelObj* m, void* xf);                    // 0x0045f5e0

struct ModelData { char pad[0x98]; char* begin; char* end; };
struct EditorHandles {
    char          pad0[0xc];
    ModelObj*     mpModel;        // +0x0c
    ModelData*    mpData;         // +0x10
    HandleArrays  arrays;         // +0x14
    FixedVecRef   fixedRef;       // +0xa0
    char          pad2[0xe4 - 0xa8];
    int           mnBase;         // +0xe4
    int           mnEnd;          // +0xe8
    UIntVec       indexCounts;    // +0xec
    char          pad3[0x124 - 0xec - sizeof(UIntVec)];
    UIntVec       triCounts;      // +0x124
    char          pad4[0x15c - 0x124 - sizeof(UIntVec)];
    RangeSink     sink;           // +0x15c
    char          pad5[0x1b4 - 0x15c - 1];
    Elem7cVec     elems;          // +0x1b4
    void Update(HandleState* st);
};

// @ 0x00477930  (editor per-frame handle update)
void EditorHandles::Update(HandleState* st)
{
    bool bTemp = false;
    ModelObj* model = mpModel;
    HandleArrays* a = &arrays;
    char* recs = mpData->begin;
    int nCount = (int)((mpData->end - mpData->begin) / 0x8c);
    int nDone = 0;
    int idx = st->mnNext;
    ShortIdx4 sv;
    float one4[4];
    while (nDone < 4 && idx < nCount * 2) {
        int bBack = 0;
        int slot = idx;
        if (slot >= nCount) {
            bBack = 1;
            slot = slot - nCount;
        }
        if (a->present.mpBegin[slot] != 0) {
            short* rec = (short*)(recs + slot * 0x8c);
            bool hasRef = a->res.mpBegin[slot] != 0;
            if (bBack == 1) {
                if (hasRef) {
                    int n = CountTarget(a->res.mpBegin[slot], 5);
                    if (n + mnBase > 0x40) {
                        DropRange r;
                        int b0 = mnBase;
                        r.count = mnEnd - mnBase;
                        r.start = b0;
                        sink.Add(&r);
                        mnBase = 0;
                        unsigned c1 = (unsigned)model->indexCount();
                        indexCounts.push_back(c1);
                        unsigned c2 = (unsigned)model->triCount();
                        triCounts.push_back(c2);
                    }
                    InstantiateModel(a->res.mpBegin[slot], model, (int)&model->obj84, (void*)mnBase);
                    RefObj* tg = a->targets.mpBegin[slot];
                    RefObj* rf = a->refs.mpBegin[slot];
                    cSPTransform* xa = &a->xfA.mpBegin[slot];
                    {
                        Elem7c e(*xa, rf, tg);
                        elems.push_back(e);
                    }
                    ((cSPTransform&)elems.mpEnd[-1]) = a->xfB.mpBegin[slot];
                    elems.mpEnd[-1].t.Invert();
                    mnBase = mnBase + n;
                    mnEnd = mnEnd + n;
                } else if (((char*)rec)[0xa] != 0) {
                    Elem7c e;
                    elems.push_back(e);
                }
            }
            ThreadedObject* res;
            if (bBack == 0) {
                res = hasRef ? 0 : a->present.mpBegin[slot];
            } else {
                ThreadedObject* tmp = 0;
                ThreadedObject** pp;
                if (!hasRef) {
                    bTemp = true;
                    pp = &tmp;
                } else {
                    pp = &a->res.mpBegin[slot];
                }
                res = *pp;
                if (bTemp) {
                    bTemp = false;
                    if (tmp) tmp->Release();
                }
            }
            if (res) {
                int tri0 = model->triCount();
                unsigned uv0 = model->uvCount();
                if (bBack == 0 && fixedRef.empty())
                    ApplyResource(res, model, 0);
                else if (bBack == 0)
                    ApplyResource(res, model, (char*)fixedRef.mpBegin + slot * 0x38);
                else
                    ApplyResource(res, model, &a->xfB.mpBegin[slot]);
                int tri1 = model->triCount();
                unsigned uv1 = model->uvCount();
                float* rc = (float*)((char*)a->rects.mpBegin + *rec * 0x10);
                for (unsigned j = uv0; j < uv1; ++j) {
                    float* uv = model->uvBegin + j * 2;
                    uv[0] = (rc[2] - rc[0]) * uv[0];
                    uv[1] = (rc[3] - rc[1]) * uv[1];
                    uv[0] = uv[0] + rc[0];
                    uv[1] = uv[1] + rc[1];
                }
                unsigned r = *rec;
                while (recs[r * 0x8c + 0xb] == 1)
                    r = *(short*)(recs + r * 0x8c + 4);
                int kLimit = 0x40;
                while (r >= 0x40 && *(short*)(recs + r * 0x8c + 4) != -1)
                    r = *(short*)(recs + r * 0x8c + 4);
                sv.v[0] = (short)(r * 3);
                sv.v[1] = 0; sv.v[2] = 0; sv.v[3] = 0;
                ((Obj70*)model->obj70)->Set(tri1, &sv);
                one4[0] = 1.0f; one4[1] = 0.0f; one4[2] = 0.0f; one4[3] = 0.0f;
                ((Obj84*)model->obj84)->Set(tri1, one4);
                nDone = nDone + 1;
            }
        }
        idx = idx + 1;
        st->mnNext = idx;
    }
    if (st->mnNext < nCount * 2) {
        st->Continue(this);
    } else {
        st->mbDone = 1;
        st->Finish(this);
    }
}

// @ 0x00478300
Variant* Variant::Ctor(uint32_t arg)
{
    Variant* v = this;
    if ((v->mFlags & 4) != 0) {
        VariantDestruct(v, 0, 1);
    }
    VariantInit(v, 0, 0x39, 0, (void*)arg, 0x18, 1);
    return v;
}

// @ 0x00478390
P8* InsertP8(P8* mpBegin, P8*& mpEnd, P8*& mpCapacity, int* mpFixed, P8* position, const P8& value)
{
    if (mpEnd != mpCapacity) {
        const P8* v = &value;
        if (position <= v && v < mpEnd)
            v = (P8*)((char*)v + 8);
        if (mpEnd) *mpEnd = *(mpEnd - 1);
        P8* p = mpEnd;
        P8* q = mpEnd - 1;
        while (q != position) { *--p = *--q; }
        *position = *v;
        ++mpEnd;
    } else {
        uint oldSize = (uint)(mpEnd - mpBegin);
        uint newSize = oldSize ? oldSize * 2 : 1;
        P8* pNew = newSize ? (P8*)EASTL_Allocate((char*)mpCapacity + 0xc - 0xc, newSize * 8, 4, 0) : 0;
        P8* p = UninitCopyRange(mpBegin, position, pNew);
        if (p) *p = value;
        P8* pNewEnd = UninitCopyRange(position, mpEnd, p + 1);
        (void)mpFixed;
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + newSize;
    }
    return position;
}

struct AllocHeader {
    int mRefCount;
};

struct VecP8Fixed {
    P8* mpBegin; P8* mpEnd; P8* mpCapacity;
    uint8_t mAllocator;
    void DoInsertValue(P8* position, const P8& value);
    void DoFree(P8* p, uint n);
};

inline void* operator new(unsigned int, void* p) { return p; }
namespace p8_4786e0 {
template <typename T>
inline void CopyBackwardTrivial(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memmove(dest - (last - first), first, (uint)((char*)last - (char*)first));
}
template <typename T>
inline T* UninitCopyImpl(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (uint)((char*)last - (char*)first)) + (last - first);
}
template <typename T>
inline T* UninitCopyTrivial(T* first, T* last, T* dest)
{
    T* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
}  // namespace p8_4786e0
inline void VecP8Fixed::DoFree(P8* p, uint n)
{
    if (p && ((uint*)p)[-1])
        p8_4786e0::FreeBlock(p, n * sizeof(P8));
}

typedef unsigned __int64 Q8_4786e0;   // the 8-byte element copied as one 64-bit value
// @ 0x004786e0
void VecP8Fixed::DoInsertValue(P8* position, const P8& value)
{
    if (mpEnd != mpCapacity) {
        const P8* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Q8_4786e0(*(Q8_4786e0*)(mpEnd - 1));
        p8_4786e0::CopyBackwardTrivial(position, mpEnd - 1, mpEnd);
        *(Q8_4786e0*)position = *(const Q8_4786e0*)pValue;
        ++mpEnd;
    } else {
        const uint nPrevSize = (uint)(mpEnd - mpBegin);
        const uint nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        P8* const pNewData = nNewSize ? (P8*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(P8), 8, 0) : 0;
        P8* pNewEnd = p8_4786e0::UninitCopyTrivial(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Q8_4786e0(*(const Q8_4786e0*)&value);
        ++pNewEnd;
        pNewEnd = p8_4786e0::UninitCopyTrivial(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (uint)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------------------
// 0x00478620: the same code as 0x00533680, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00478620 {
namespace eastl {
template<typename T1, typename T2> struct pair {
    T1 first;
    T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
};
template<typename Pair> struct greater_second {
    bool operator()(const Pair& a, const Pair& b) const { return a.second > b.second; }
};
template<typename Size> inline Size Log2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i;
}
template<typename It, typename Size, typename Compare>
void quick_sort_impl(It first, It last, Size kRecursionCount, Compare compare);  // @ 0x47b6d0
template<typename It, typename Compare>
inline void insertion_sort(It first, It last, Compare compare)
{
    if (first != last) {
        It iCurrent, iNext, iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const pair<uint32_t, float> temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}
template<typename It, typename Compare>
inline void insertion_sort_simple(It first, It last, Compare compare)
{
    for (It current = first; current != last; ++current) {
        It end(current), prev(current);
        const pair<uint32_t, float> value(*current);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}
template<typename It, typename Compare>
inline void sort(It first, It last, Compare compare)
{
    if (first != last) {
        quick_sort_impl(first, last, 2 * Log2(last - first) - 2, compare);
        if ((last - first) > 28) {
            insertion_sort(first, first + 28, compare);
            insertion_sort_simple(first + 28, last, compare);
        } else
            insertion_sort(first, last, compare);
    }
}
}
typedef eastl::pair<uint32_t, float> WeightPair;
typedef eastl::greater_second<WeightPair> WeightCompare;

// @ 0x00478620
template void eastl::sort(WeightPair*, WeightPair*, WeightCompare);
}  // namespace port_00478620
