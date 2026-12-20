// src/game/SPBake/_at_00530000.cpp -- migrated from slice(s) s00532f80 by tools/migrate/rewrite.py
// Object file: SPBake/_at_00530000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"

// ---- items of slice s00532f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int ptrdiff_t;
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0xf473a0
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }
void* EASTL_Allocate(void* pAllocator, size_t n, size_t alignment, size_t offset); // 0x42dee0
struct Vector3T {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T() {}
    Vector3T(const Vector3T& v);                                // @ 0x4098a0 (out of line)
    const float& operator[](int i) const { return (&x)[i]; }
};
Vector3T operator-(const Vector3T& a, const Vector3T& b);      // @ 0x41db10
namespace eastl {
template<typename T1, typename T2> struct pair_s0053_2f80 {
    T1 first;
    T2 second;
    pair_s0053_2f80(const T1& x, const T2& y) : first(x), second(y) {}
};
}
namespace eastl {
template<typename T> struct less_s0053_2f80 {
    bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
template<typename Pair> struct greater_second_s0053_2f80 {
    bool operator()(const Pair& a, const Pair& b) const { return a.second > b.second; }
};
}
namespace eastl {
class allocator_s0053_2f80 { public:
    uint32_t mFlags;
    void deallocate(void* p, size_t) { delete[] (char*)p; }
};
}
namespace eastl {
class fixed_vector_allocator { public:
    allocator_s0053_2f80 mOverflowAllocator;
    void* mpPoolBegin;
    void deallocate(void* p, size_t n) { if (p != mpPoolBegin) mOverflowAllocator.deallocate(p, n); }
};
}
namespace eastl {
template<typename T> class fixed_vector_s0053_2f80 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    fixed_vector_allocator mAllocator;
    uint32_t mBuffer[0x44 / 4];

    fixed_vector_s0053_2f80();                                             // @ 0x41cfe0
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T* insert(T* position, const T& value);
    void DoInsertValue(T* position, const T& value);
    size_t GetNewCapacity(size_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    T* DoAllocate(size_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    void DoFree(T* p, size_t n) { if (p) mAllocator.deallocate(p, n); }
};
}
void* DoFreeNodes(void*, void*, void*);   // @ 0x4554f0
namespace eastl {
template<typename T>
inline T* copy_backward_impl(T* first, T* last, T* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
}
namespace eastl {
template<typename T>
inline T* copy_backward(T* first, T* last, T* resultEnd)
{
    const bool t38 = false, n12 = false, n21 = false;
    return copy_backward_impl(first, last, resultEnd);
}
}
namespace eastl {
template<typename T>
T* fixed_vector_s0053_2f80<T>::insert(T* position, const T& value)
{
    const ptrdiff_t n = position - mpBegin;
    if ((position != mpEnd) || (mpEnd == mpCapacity))
        DoInsertValue(position, value);
    else
        ::new(mpEnd++) T(value);
    return mpBegin + n;
}
}
namespace eastl {
template<typename T>
void fixed_vector_s0053_2f80<T>::DoInsertValue(T* position, const T& value)
{
    typedef T* TPtr;
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) T(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = size_t(mpEnd - mpBegin);
        const size_t nNewSize = GetNewCapacity(nPrevSize);
        T* const pNewData = DoAllocate(nNewSize);
        T* pNewEnd = TPtr(DoFreeNodes(mpBegin, position, pNewData));
        ::new(pNewEnd) T(value);
        pNewEnd = TPtr(DoFreeNodes(position, mpEnd, ++pNewEnd));
        ScratchSlots<16>();
        DoFree(mpBegin, (size_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}
struct Pair8 { uint32_t a, b; };
Pair8* LowerBoundPair(Pair8*, Pair8*, const Pair8*);   // @ 0x5701b0
namespace eastl {
template<typename It, typename T, typename Compare>
It lower_bound(It first, It last, const T& value, Compare compare)
{
    typedef Pair8* P8Ptr;
    typedef const Pair8* CP8Ptr;
    typedef It Iter;
    return Iter(LowerBoundPair(P8Ptr(first), P8Ptr(last), CP8Ptr(&value)));
}
}
namespace eastl {
template<typename Key, typename T, typename Compare = less_s0053_2f80<Key> >
class vector_map_s0053_2f80 : public fixed_vector_s0053_2f80<pair_s0053_2f80<Key, T> > { public:
    typedef fixed_vector_s0053_2f80<pair_s0053_2f80<Key, T> > base_type;
    typedef pair_s0053_2f80<Key, T> value_type;
    typedef value_type* iterator;
    struct value_compare {
        bool operator()(const value_type& a, const value_type& b) const { return a.first < b.first; }
        bool operator()(const Key& a, const value_type& b) const { return a < b.first; }
    };
    value_compare mValueCompare;    // +0x58

    vector_map_s0053_2f80() { ScratchSlots<4>(); }
    T& operator[](const Key& k);
    iterator insert(iterator position, const value_type& value);
};
}
namespace eastl {
template<typename Key, typename T, typename Compare>
T& vector_map_s0053_2f80<Key, T, Compare>::operator[](const Key& k)
{
    iterator itLB = lower_bound(this->begin(), this->end(), k, mValueCompare);
    uint32_t unused;
    if ((itLB == this->end()) || mValueCompare(k, *itLB)) {
        itLB = insert(itLB, value_type(k, T()));
    }
    return itLB->second;
}
}
namespace eastl {
template<typename Key, typename T, typename Compare>
typename vector_map_s0053_2f80<Key, T, Compare>::iterator
vector_map_s0053_2f80<Key, T, Compare>::insert(iterator position, const value_type& value)
{
    iterator itLB;
    if ((position != this->end()) && mValueCompare(value, *position))
        itLB = lower_bound(this->begin(), position, value, mValueCompare);
    else
        itLB = lower_bound(position, this->end(), value, mValueCompare);
    if ((itLB == this->end()) || mValueCompare(value, *itLB))
        itLB = base_type::insert(itLB, value);
    ScratchSlots<3>();
    return itLB;
}
}
typedef eastl::pair_s0053_2f80<uint32_t, float> WeightPair;
typedef eastl::greater_second_s0053_2f80<WeightPair> WeightCompare;
typedef eastl::vector_map_s0053_2f80<uint32_t, float> WeightMap;

namespace eastl {
template<typename T, typename Compare>
inline const T& median(const T& a, const T& b, const T& c, Compare compare)
{
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    } else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}
}

struct cIter {
    void* mp;
    cIter(void* p) : mp(p) {}
    cIter(const cIter& x) : mp(x.mp) {}
};
cIter FillImpl(void* first, void* last, void* value);         // @ 0x4c6ae0
struct ISwarmObject { virtual int AddRef(); virtual int Release(); };
struct cSwarmRefCounted {
    virtual int AddRef();
    int mnRefCount;
    cSwarmRefCounted() : mnRefCount(0) {}
};
struct cSwarmObjectBase : public ISwarmObject, public cSwarmRefCounted {
    cSwarmObjectBase() {}
    virtual int AddRef();
};
struct cSwarmObject : public cSwarmObjectBase {
    uint32_t mUnused;
    uint32_t mParam;
    cSwarmObject(uint32_t p) { mUnused = p; }
    virtual int AddRef();
};
struct cFlagHolder {
    char pad[0x10];
    bool mbFlag;
    void ClearFlag(int);
};
// ---- items of slice s00532f80 end

// @ 0x005335b0
template WeightMap::iterator WeightMap::insert(iterator, const value_type&);
// @ 0x00533740
template WeightPair* eastl::fixed_vector_s0053_2f80<WeightPair>::insert(WeightPair*, const WeightPair&);
// @ 0x00533960
template void eastl::fixed_vector_s0053_2f80<WeightPair>::DoInsertValue(WeightPair*, const WeightPair&)
;
// @ 0x00533ba0
template const WeightPair& eastl::median(const WeightPair&, const WeightPair&, const WeightPair&, WeightCompare);

// FillWrap used by Fill (another object's function); kept as a slice item.
inline cIter FillWrap(void* first, void* last, void* value)
{ void* f = first; return FillImpl(f, last, value); }

// @ 0x00533ce0
extern "C" cSwarmObject* CreateSwarmObject(uint32_t param) throw(...)
{
    cSwarmObject* p = new("Swarm", 0, 0, 0, 0) cSwarmObject(param);
    return p;
}

// @ 0x00533d80
void cFlagHolder::ClearFlag(int)
{
    mbFlag = false;
}

// ---- items of slice s00533dc0 begin (local stand-ins suffixed _s533dc0 to stay distinct from the headers)
#include <new>
typedef unsigned int size_t;
void* EASTL_Allocate(void* allocator, size_t size, int align, int flags);   // 0x0042dee0

// 0x005348e0 colour packing; the round-to-nearest step is the vetted SseRoundToInt.
inline uint8_t PackComponent_s533dc0(float v)
{
    float f = 0.0f;
    if (0.0f <= v)
        f = v;
    f = f * 255.0f;
    if (255.0f <= f)
        f = 255.0f;
    int r = SseRoundToInt(f);
    return (uint8_t)r;
}

// @ 0x005348e0
uint32_t PackColor_s533dc0(float* v)
{
    uint8_t a = PackComponent_s533dc0(v[3]);
    uint8_t b = PackComponent_s533dc0(v[2]);
    uint8_t g = PackComponent_s533dc0(v[1]);
    uint8_t r = PackComponent_s533dc0(v[0]);
    return (uint32_t)((a << 24) | (r << 16) | (g << 8) | b);
}

inline uint32_t PackColorWrapper_s533dc0(float* v, float w)
{
    float t[4];
    t[0] = v[0];
    t[1] = v[1];
    t[2] = v[2];
    t[3] = w;
    return PackColor_s533dc0(t);
}

// distribute sample vector (element stride 0x1c)
struct Vector2_s533dc0 { float x, y; };
struct Sample {                          // EA::Swarm::cDistributeSample (0x1c bytes)
    Vector2_s533dc0 uv;                  // +0x00
    uint32_t color;                      // +0x08 packed RGB from HSV + alpha
    uint32_t tint;                       // +0x0c packed BGRA bytes
    Vector2_s533dc0 st;                  // +0x10
    float weight;                        // +0x18
};
struct VectorSample {
    Sample* mpBegin;
    Sample* mpEnd;
    Sample* mpCapacity;
    uint32_t mAlloc[2];
    VectorSample() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void push_back(const Sample& value);                       // @ 0x005349f0
    void DoInsertValue(Sample* position, const Sample& value); // @ 0x00534a70
    void DoFree(Sample* p, uint32_t n);
};

extern "C" void EASTL_allocator_deallocate(void* p);             // 0x00f47380
extern "C" void* memmove(void* dst, const void* src, size_t n);  // 0x13cc480
extern "C" void* memcpy(void* dst, const void* src, size_t n);   // 0x011e0744

#pragma intrinsic(memcpy)
// the element as eastl constructs it: an inline copy constructor that copies through the memcpy intrinsic
struct SamplePushCopy_5349f0 : Sample {
    SamplePushCopy_5349f0(const Sample& x) { memcpy(this, &x, sizeof(Sample)); }
};

// @ 0x005349f0
void VectorSample::push_back(const Sample& value)
{
    if (mpEnd < mpCapacity)
        ::new ((void*)mpEnd++) SamplePushCopy_5349f0(value);
    else
        DoInsertValue(mpEnd, value);
}

// eastl's memmove/memcpy paths for the trivially copyable Sample, inlined as retail's /Od body keeps them
namespace vs_534a70 {
__declspec(dllimport) void* __cdecl ImportedMemmove(void* dst, const void* src, size_t n);   // the CRT import
template <typename T>
inline void CopyBackwardTrivial(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    ImportedMemmove(dest - (last - first), first, (size_t)((char*)last - (char*)first));
}
template <typename T>
inline T* UninitCopyImpl(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (size_t)((char*)last - (char*)first)) + (last - first);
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
// the element as eastl constructs it: an inline copy constructor that keeps its source in a slot
#pragma intrinsic(memcpy)
struct SampleCopy : Sample {
    SampleCopy(const Sample& x) { memcpy(this, &x, sizeof(Sample)); }
};
inline void FreeBuffer(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
}  // namespace vs_534a70
inline void VectorSample::DoFree(Sample* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        vs_534a70::FreeBuffer(p, n * sizeof(Sample));
}

// @ 0x00534a70
void VectorSample::DoInsertValue(Sample* position, const Sample& value)
{
    if (mpEnd != mpCapacity) {
        const Sample* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) vs_534a70::SampleCopy(*(mpEnd - 1));
        vs_534a70::CopyBackwardTrivial(position, mpEnd - 1, mpEnd);
        memcpy(position, pValue, sizeof(Sample));
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Sample* const pNewData = nNewSize ? (Sample*)EASTL_Allocate(mAlloc, nNewSize * sizeof(Sample), 4, 0) : 0;
        Sample* pNewEnd = vs_534a70::UninitCopyTrivial(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) vs_534a70::SampleCopy(value);
        ++pNewEnd;
        pNewEnd = vs_534a70::UninitCopyTrivial(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// 0x00533dc0 rebuilds the distribute sample list: walks the paint mesh triangles, evaluates the paint variables
// once per unique vertex (remap table), and appends one cDistributeSample per corner, starting a new batch every
// 12000 triangles.  clamp/round use the vetted SseClamp01 and SseSaturate255ToByte from sse_helpers.h.
struct cSPVector3_s533dc0 {
    float x, y, z;
    cSPVector3_s533dc0() {}
    cSPVector3_s533dc0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3_s533dc0(const cSPVector3_s533dc0& v);             // 0x004098a0 (rw Vector3Template copy)
    float& operator[](int i) { return (&x)[i]; }
};
struct Vector4_s533dc0 {
    float x, y, z, w;
    Vector4_s533dc0(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    float operator[](int i) const { return (&x)[i]; }
};
struct ColorBGRA { uint8_t b, g, r, a; };

extern cSPVector3_s533dc0 gPaletteColors[];                     // 0x015df204
extern Vector2_s533dc0 gDefaultSampleST;                        // 0x015e1820
struct PaintValues { float v[19]; };                            // nSPSkinner paint variable values
extern const PaintValues kDefaultPaintValues;                   // 0x013f2720

float FracPart(float x, float* pInt);                           // 0x004fa520
cSPVector3_s533dc0* HSVToRGB(cSPVector3_s533dc0* result, cSPVector3_s533dc0 hsv); // 0x0052a030

inline float clamp_unit_s533dc0(float x)
{
    return SseClamp01(x);
}
inline uint8_t UnitToByte_s533dc0(float x)
{
    return SseSaturate255ToByte(x);
}
inline ColorBGRA ToColor_s533dc0(const Vector4_s533dc0& c)
{
    uint8_t a = UnitToByte_s533dc0(c[3]);
    uint8_t b = UnitToByte_s533dc0(c[2]);
    uint8_t g = UnitToByte_s533dc0(c[1]);
    uint8_t r = UnitToByte_s533dc0(c[0]);
    ColorBGRA out;
    out.b = b;
    out.g = g;
    out.r = r;
    out.a = a;
    return out;
}

namespace nSPSkinner {
struct cPaintVarEvalList_s533dc0 {
    void Apply(float* const values, float age, const cSPVector3_s533dc0& pos, const cSPVector3_s533dc0& normal,
               uint32_t index) const;                           // 0x00515710
};
}

struct DefaultAlloc { DefaultAlloc() {} };
struct IntIterator {
    int* p;
    IntIterator(int* q) : p(q) {}
    IntIterator(const IntIterator& o) : p(o.p) {}
};
IntIterator uninitialized_fill_n(IntIterator first, uint32_t n, const int& value);  // 0x004ab450

struct IntVectorBase {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    uint32_t mAlloc[2];
    IntVectorBase(uint32_t n, const DefaultAlloc& allocator);   // 0x004aa350
    ~IntVectorBase();                                           // 0x00425990
};
struct IntVector_s533dc0 : IntVectorBase {
    __forceinline IntVector_s533dc0(uint32_t n, const int& value, const DefaultAlloc& allocator = DefaultAlloc())
        : IntVectorBase(n, allocator)
    {
        uninitialized_fill_n(IntIterator(mpBegin), n, value);
        mpEnd = mpBegin + n;
    }
    ~IntVector_s533dc0()
    {
        for (int* p = mpBegin; p < mpEnd; ++p) {
        }
    }
    int& operator[](int i) { return mpBegin[i]; }
};

template<class T> struct MeshVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAlloc[2];
    int size() const { return (int)(mpEnd - mpBegin); }
};
template<class T> struct UIntVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAlloc[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};

struct SampleBatch {                                  // 0x18 bytes
    int mFirstSample;
    uint32_t mVertexCount;
    uint8_t mColor[3];
    bool mbUseMeshColor;
    int mReserved[3];
};
struct BatchVector {
    SampleBatch* mpBegin;
    SampleBatch* mpEnd;
    SampleBatch* mpCapacity;
    uint32_t mAlloc[2];
    SampleBatch& push_back();                         // 0x00513d20
    SampleBatch& back() { return *(mpEnd - 1); }
};
struct SampleOutput {
    VectorSample mSamples;                            // +0x00
    BatchVector mBatches;                             // +0x14
};
struct PaintTarget {
    uint32_t pad0[2];
    SampleOutput* mpOutput;                           // +0x08
};
struct PaintMesh {
    uint32_t pad0[2];
    MeshVector<cSPVector3_s533dc0> mPositions;        // +0x08
    MeshVector<cSPVector3_s533dc0> mNormals;          // +0x1c
    MeshVector<Vector2_s533dc0> mTexCoords;           // +0x30
    MeshVector<int> mUnused44;                        // +0x44
    UIntVector<int> mIndices0;                        // +0x58
    UIntVector<int> mIndices1;                        // +0x6c
    UIntVector<int> mIndices2;                        // +0x80
};
struct PaintSystem {
    uint32_t pad0[3];
    PaintTarget* mpTarget;                            // +0x0c
    PaintMesh* mpMesh;                                // +0x10
};
PaintSystem* GetPaintSystem();                        // 0x00401080

struct cDistributeEffect_s533dc0 {
    void* vtable;
    uint32_t pad04[2];
    uint8_t* mpDesc;                                  // +0x0c: +0x08 paint vars, +0x48 HSV,
                                                      // +0x54 palette index, +0x58 RGB bytes
    bool mbNeedsRebuild;                              // +0x10
    void RebuildSamples(uint32_t a, uint32_t b, uint32_t c);
};

// @ 0x00533dc0
void cDistributeEffect_s533dc0::RebuildSamples(uint32_t, uint32_t, uint32_t)
{
    if (!mbNeedsRebuild)
        return;

    PaintSystem* system = GetPaintSystem();
    PaintTarget* target = system->mpTarget;
    SampleOutput* output = target->mpOutput;
    PaintSystem* meshSystem = GetPaintSystem();
    PaintMesh* paintMesh = meshSystem->mpMesh;
    PaintMesh* mesh = paintMesh;

    int unused = -1;
    MeshVector<cSPVector3_s533dc0>& positions = mesh->mPositions;
    int vertexCount = positions.size();
    IntVector_s533dc0 remap(vertexCount, unused);

    cSPVector3_s533dc0 hsv;
    if (*(int*)(mpDesc + 0x54) < 0) {
        hsv = *(cSPVector3_s533dc0*)(mpDesc + 0x48);
    } else {
        int paletteIndex = *(int*)(mpDesc + 0x54);
        hsv = cSPVector3_s533dc0(gPaletteColors[paletteIndex]);
    }

    int* indices0 = mesh->mIndices0.mpBegin;
    int* indices1 = mesh->mIndices1.mpBegin;
    int* indices2 = mesh->mIndices2.mpBegin;
    cSPVector3_s533dc0* pos = mesh->mPositions.mpBegin;
    cSPVector3_s533dc0* normals = mesh->mNormals.mpBegin;
    Vector2_s533dc0* uvs = mesh->mTexCoords.mpBegin;
    UIntVector<int>& tris = mesh->mIndices0;
    uint32_t triCount = tris.size() / 3;
    uint32_t batchTris = 12000;

    for (uint32_t tri = 0; tri < triCount; ++tri, ++batchTris) {
        if (batchTris >= 12000) {
            batchTris = 0;
            output->mBatches.push_back();
            SampleBatch& batch = output->mBatches.back();
            batch.mFirstSample = (int)(output->mSamples.mpEnd - output->mSamples.mpBegin);
            uint32_t maxTris = 12000;
            uint32_t remaining = triCount - tri;
            const uint32_t& n = (maxTris < remaining) ? maxTris : remaining;
            batch.mVertexCount = n * 3;
            batch.mColor[0] = mpDesc[0x58];
            batch.mColor[1] = mpDesc[0x59];
            batch.mColor[2] = mpDesc[0x5a];
            batch.mbUseMeshColor = *(int*)(mpDesc + 0x54) == -2;
            for (int k = 0; k < 3; ++k)
                batch.mReserved[k] = 0;
        }

        int* i0 = indices0 + tri * 3;
        int* i1 = indices1 + tri * 3;
        int* i2 = indices2 + tri * 3;
        for (int corner = 0; corner < 3; ++corner, ++i0, ++i1, ++i2) {
            int& sampleIndex = remap[*i0];
            if (sampleIndex == -1) {
                sampleIndex = (int)(output->mSamples.mpEnd - output->mSamples.mpBegin);
                PaintValues values = kDefaultPaintValues;
                values.v[7] = hsv[0];
                values.v[8] = hsv[1];
                values.v[9] = hsv[2];
                ((nSPSkinner::cPaintVarEvalList_s533dc0*)(mpDesc + 8))
                    ->Apply(values.v, 0.0f, pos[*i0], normals[*i1], *i0);

                float intPart;
                float hue = FracPart(values.v[7] / 360.0f, &intPart) * 360.0f;
                float sat = clamp_unit_s533dc0(values.v[8]);
                float val = values.v[9];
                Vector4_s533dc0 tintColor(values.v[13], values.v[14] * values.v[6], values.v[11],
                                           values.v[12] * values.v[6]);
                ColorBGRA tint = ToColor_s533dc0(tintColor);

                cSPVector3_s533dc0 rgb;
                uint32_t color = PackColorWrapper_s533dc0(&HSVToRGB(&rgb, cSPVector3_s533dc0(hue, sat, val))->x,
                                                           values.v[10] * values.v[6]);

                Vector2_s533dc0& uv = uvs[*i2];
                Sample sample;
                sample.uv.x = uv.x;
                sample.uv.y = uv.y;
                sample.color = color;
                sample.tint = *(uint32_t*)&tint;
                Vector2_s533dc0* st = &sample.st;
                st->x = gDefaultSampleST.x;
                st->y = gDefaultSampleST.y;
                sample.weight = 1.0f;
                output->mSamples.push_back(sample);
            } else {
                output->mSamples.push_back(output->mSamples.mpBegin[sampleIndex]);
                output->mSamples.mpEnd[-1].uv = uvs[*i2];
            }
        }
    }
    mbNeedsRebuild = false;
}
