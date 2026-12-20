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
struct cSPVector3_s53x_s533dc0 {
    float x, y, z;
    cSPVector3_s53x_s533dc0() {}
    cSPVector3_s53x_s533dc0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3_s53x_s533dc0(const cSPVector3_s53x_s533dc0& v);             // 0x004098a0 (rw Vector3Template copy)
    float& operator[](int i) { return (&x)[i]; }
};
struct Vector4_s533dc0 {
    float x, y, z, w;
    Vector4_s533dc0(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    float operator[](int i) const { return (&x)[i]; }
};
struct ColorBGRA { uint8_t b, g, r, a; };

extern cSPVector3_s53x_s533dc0 gPaletteColors[];                     // 0x015df204
extern Vector2_s533dc0 gDefaultSampleST;                        // 0x015e1820
struct PaintValues { float v[19]; };                            // nSPSkinner paint variable values
extern const PaintValues kDefaultPaintValues;                   // 0x013f2720

float FracPart(float x, float* pInt);                           // 0x004fa520
cSPVector3_s53x_s533dc0* HSVToRGB(cSPVector3_s53x_s533dc0* result, cSPVector3_s53x_s533dc0 hsv); // 0x0052a030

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
struct cPaintVarEvalList_s53x_s533dc0 {
    void Apply(float* const values, float age, const cSPVector3_s53x_s533dc0& pos, const cSPVector3_s53x_s533dc0& normal,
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
    MeshVector<cSPVector3_s53x_s533dc0> mPositions;        // +0x08
    MeshVector<cSPVector3_s53x_s533dc0> mNormals;          // +0x1c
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
    MeshVector<cSPVector3_s53x_s533dc0>& positions = mesh->mPositions;
    int vertexCount = positions.size();
    IntVector_s533dc0 remap(vertexCount, unused);

    cSPVector3_s53x_s533dc0 hsv;
    if (*(int*)(mpDesc + 0x54) < 0) {
        hsv = *(cSPVector3_s53x_s533dc0*)(mpDesc + 0x48);
    } else {
        int paletteIndex = *(int*)(mpDesc + 0x54);
        hsv = cSPVector3_s53x_s533dc0(gPaletteColors[paletteIndex]);
    }

    int* indices0 = mesh->mIndices0.mpBegin;
    int* indices1 = mesh->mIndices1.mpBegin;
    int* indices2 = mesh->mIndices2.mpBegin;
    cSPVector3_s53x_s533dc0* pos = mesh->mPositions.mpBegin;
    cSPVector3_s53x_s533dc0* normals = mesh->mNormals.mpBegin;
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
                ((nSPSkinner::cPaintVarEvalList_s53x_s533dc0*)(mpDesc + 8))
                    ->Apply(values.v, 0.0f, pos[*i0], normals[*i1], *i0);

                float intPart;
                float hue = FracPart(values.v[7] / 360.0f, &intPart) * 360.0f;
                float sat = clamp_unit_s533dc0(values.v[8]);
                float val = values.v[9];
                Vector4_s533dc0 tintColor(values.v[13], values.v[14] * values.v[6], values.v[11],
                                           values.v[12] * values.v[6]);
                ColorBGRA tint = ToColor_s533dc0(tintColor);

                cSPVector3_s53x_s533dc0 rgb;
                uint32_t color = PackColorWrapper_s533dc0(&HSVToRGB(&rgb, cSPVector3_s53x_s533dc0(hue, sat, val))->x,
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

// @ 0x0053e120
int FUN_0053e120(int value, int divisor, int* pQuotient)
{
    int remainder;
    if (value >= 0) {
        if (pQuotient != 0)
            *pQuotient = value / divisor;
        return value % divisor;
    } else {
        if (pQuotient != 0)
            *pQuotient = -(-value / divisor + 1);
        remainder = -value % divisor;
        if (remainder != 0)
            remainder = divisor - remainder;
        return remainder;
    }
}

namespace lift_0053 {
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f3464[];
struct C_00453540 { void FUN_00453540(); };
struct C_0045daf0 { int FUN_0045daf0(); };
struct C_004fd940 { void FUN_004fd940(); };
struct C_00540520 { void FUN_00540520(); };
#pragma pack(push, 1)
struct Fr0_0053e470 {
    int dead0[3];
    int v_l88;
    int v_l84;
    int dead1[3];
    int v_l68;
    int v_l64;
    int dead2[3];
    int v_l48;
    int dead3[2];
    int v_l36;
    int dead4[3];
    int v_l20;
    int dead5[3];
};
struct Fr1_0053e470 {
    int v_l104;
};
#pragma pack(pop)
struct D_0053e470 { void FUN_0053e470(); };
// @ 0x0053e470
void D_0053e470::FUN_0053e470()
{
    Fr0_0053e470 fb;
    Fr1_0053e470 fa;
    *(int*)(char*)(int)this = (int)g_013f3464;
    fb.v_l20 = (int)this + 148;
    if ((int)*(int*)(char*)fb.v_l20 != 0) {
        ((C_00453540*)(int)*(int*)(char*)fb.v_l20)->FUN_00453540();
    }
    fb.v_l36 = (int)this + 144;
    if ((int)*(int*)(char*)fb.v_l36 != 0) {
        ((C_00453540*)(int)*(int*)(char*)fb.v_l36)->FUN_00453540();
    }
    ((C_00540520*)((int)this + 124))->FUN_00540520();
    ((C_00540520*)((int)this + 104))->FUN_00540520();
    fb.v_l64 = (int)this + 80;
    fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l64;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l64 + 4); fb.v_l48 = fb.v_l48 + 24) {
    }
    ((C_004fd940*)fb.v_l64)->FUN_004fd940();
    fb.v_l84 = (int)this + 60;
    fb.v_l68 = (int)(int)*(int*)(char*)fb.v_l84;
    for (; (unsigned int)fb.v_l68 < (unsigned int)*(int*)((char*)fb.v_l84 + 4); fb.v_l68 = fb.v_l68 + 8) {
    }
    ((C_0045daf0*)fb.v_l84)->FUN_0045daf0();
    fa.v_l104 = (int)this + 32;
    fb.v_l88 = (int)(int)*(int*)(char*)fa.v_l104;
    for (; (unsigned int)fb.v_l88 < (unsigned int)*(int*)((char*)fa.v_l104 + 4); fb.v_l88 = fb.v_l88 + 8) {
    }
    ((C_0045daf0*)fa.v_l104)->FUN_0045daf0();
    *(int*)(char*)(int)this = (int)g_013ef094;
    return;
}

struct C_005404a0 { int FUN_005404a0(unsigned int); };
struct C_005407a0 { void FUN_005407a0(unsigned int); };
struct C_00540950 { void FUN_00540950(unsigned int); };
extern "C" void __cdecl FUN_011e073e(...);
template<class T> __forceinline T il2c_k(T v) { return v; }
struct D_0053e580 { void FUN_0053e580(); };
// @ 0x0053e580
void D_0053e580::FUN_0053e580()
{
    int dead_0[14];
    int dead_1_21[5];
    int v_l64;
    int dead_2_d[5];
    int v_l88;
    int dead_3[12];
    int v_l112;
    ((C_005407a0*)((int)this + 32))->FUN_005407a0((unsigned int)16384);
    *(int*)((char*)(int)this + 52) = 0;
    *(int*)((char*)(int)this + 56) = 0;
    v_l64 = (int)this + 60;
    ((C_005407a0*)v_l64)->FUN_005407a0((unsigned int)16384);
    FUN_011e073e((unsigned int)(int)((il2c_k(0) << 3) + (int)*(int*)(char*)v_l64), (unsigned int)255, (unsigned int)131072);
    v_l88 = (int)this + 104;
    ((C_00540950*)v_l88)->FUN_00540950((unsigned int)32768);
    FUN_011e073e((unsigned int)(int)(il2c_k(0) * 12 + (int)*(int*)(char*)v_l88), (unsigned int)255, (unsigned int)393216);
    v_l112 = (int)this + 124;
    ((C_00540950*)v_l112)->FUN_00540950((unsigned int)32768);
    FUN_011e073e((unsigned int)(int)(il2c_k(0) * 12 + (int)*(int*)(char*)v_l112), (unsigned int)255, (unsigned int)393216);
    ((C_005404a0*)((int)this + 80))->FUN_005404a0((unsigned int)32768);
    *(int*)((char*)(int)this + 100) = 0;
    return;
}

#pragma pack(push, 1)
struct Fr0_0053ece0 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int dead0[1];
};
#pragma pack(pop)
struct D_0053ece0 { int FUN_0053ece0(int a4, int a8); };
// @ 0x0053ece0
int D_0053ece0::FUN_0053ece0(int a4, int a8)
{
    Fr0_0053ece0 fb;
    *(int*)((char*)(int)this + 28) = (int)(int)((int)((int)*(int*)((char*)(int)this + 56) & -16384) | (int)*(int*)((char*)(int)this + 28));
    *(int*)((char*)(int)this + 56) = (int)(int)((int)*(int*)((char*)(int)this + 56) & 16383);
    *(int*)((char*)(int)*(int*)((char*)(int)this + 32) + (int)*(int*)((char*)(int)this + 56) * 8) = a4;
    fb.v_l12 = (int)&fb.v_l16;
    *(int*)(char*)fb.v_l12 = a4;
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 56);
    fb.v_l20 = (int)this + 60;
    *(int*)((char*)(int)*(int*)(char*)fb.v_l20 + (a8 & 16383) * 8) = fb.v_l16;
    *(int*)((char*)(int)*(int*)(char*)fb.v_l20 + (a8 & 16383) * 8 + 4) = fb.v_l24;
    fb.v_l28 = (int)(int)*(int*)((char*)(int)this + 56);
    *(int*)((char*)(int)this + 56) = (int)(int)((int)*(int*)((char*)(int)this + 56) + 1);
    return (int)(int)((int)*(int*)((char*)(int)this + 32) + (fb.v_l28 << 3));
}
} // namespace lift_0053

namespace ns53e120 {
struct Vector3_s53e120 {
    float x, y, z;
};
Vector3_s53e120* Vector3_Sub(Vector3_s53e120* out, const Vector3_s53e120* a, const Vector3_s53e120* b);   // 0x41db10
Vector3_s53e120* Vector3_Mul(Vector3_s53e120* out, const Vector3_s53e120* v, const float* s);     // 0x41dca0
Vector3_s53e120* Vector3_Scale(Vector3_s53e120* out, const float* s, const Vector3_s53e120* v);   // 0x41de40
Vector3_s53e120* Vector3_Add(Vector3_s53e120* out, const Vector3_s53e120* a, const Vector3_s53e120* b);   // 0x41dc10
Vector3_s53e120* Vector3_Div(Vector3_s53e120* out, const Vector3_s53e120* v, const float* s);     // 0x453880
struct cColor32 {
    union {
        struct { uint8_t mB; uint8_t mG; uint8_t mR; uint8_t mA; };
        uint32_t mBits;
    };
    cColor32* Set(uint8_t r, uint8_t g, uint8_t b, uint8_t a);  // 0x0053e190
};
struct cPaintKey {
    uint8_t mVariable;        // +0x00
    uint8_t mVariableXor;     // +0x01
    uint8_t mVariableBit;     // +0x02
    uint8_t mVariableBitXor;  // +0x03
    uint8_t mMaskChannel[4];  // +0x04
    uint32_t mValue;          // +0x08
    uint8_t mMaskAll;         // +0x0c
    uint8_t mApplyMode;       // +0x0d
    uint8_t mPad0e[2];        // +0x0e
    cColor32 mChannels[4];    // +0x10
    cPaintKey* Init(uint8_t variable, uint32_t* pC0, uint32_t* pC1,
                    uint32_t* pC2, uint32_t* pC3, uint32_t* pValue); // 0x0053e1d0
    uint8_t    ApplyMask(uint8_t mask);                              // 0x0053e3a0
};
struct RingEntry {
    union {
        struct { uint32_t mValue; uint32_t mIndex; };
        uint8_t mRaw[8];
    };
};
struct BatchEntry {
    uint32_t mField00;        // +0x00
    int32_t  mOutIndex;       // +0x04
    int32_t  mVariableIndex;  // +0x08
    Vector3_s53e120  mVec;            // +0x0c
};
struct VertexBlock {
    float   mX[4];            // +0x00
    float   mY[4];            // +0x10
    float   mZ[4];            // +0x20
    uint8_t mRest[0x60];      // +0x30
};
typedef void (__thiscall* FnVecResize)(void* self, uint32_t count);
typedef void (__thiscall* FnVecDestroy)(void* self);
void FUN_005407a0();   // 0x5407a0
void FUN_00540950();   // 0x540950
void FUN_005404a0();   // 0x5404a0
void FUN_0045daf0();   // 0x45daf0
void FUN_004fd940();   // 0x4fd940
void FUN_00540520();   // 0x540520
struct VecPairs {
    RingEntry* mpBegin;     // +0x00
    RingEntry* mpEnd;       // +0x04
    RingEntry* mpCapacity;  // +0x08
    uint32_t   mAllocator[2];
    void Resize(uint32_t n) { ((FnVecResize)FUN_005407a0)(this, n); }
    void Destroy() { ((FnVecDestroy)FUN_0045daf0)(this); }
};
struct VecBatches {
    BatchEntry* mpBegin;
    BatchEntry* mpEnd;
    BatchEntry* mpCapacity;
    uint32_t    mAllocator[2];
    void Resize(uint32_t n) { ((FnVecResize)FUN_005404a0)(this, n); }
    void Destroy() { ((FnVecDestroy)FUN_004fd940)(this); }
};
struct VecVec3 {
    Vector3_s53e120* mpBegin;
    Vector3_s53e120* mpEnd;
    Vector3_s53e120* mpCapacity;
    uint32_t mAllocator[2];
    void Resize(uint32_t n) { ((FnVecResize)FUN_00540950)(this, n); }
    void Destroy() { ((FnVecDestroy)FUN_00540520)(this); }
};
struct cPaintVarEvalGrid {
    void*    mpVptr;         // +0x00
    int32_t  mRefCount;      // +0x04
    void*    mpCombine;      // +0x08
    uint32_t mField0c;       // +0x0c
    uint32_t mField10;       // +0x10
    uint32_t mVertexCount;   // +0x14
    uint32_t mField18;       // +0x18
    VertexBlock* mpBlocks;   // +0x1c
    Vector3_s53e120  mMin;           // +0x20
    Vector3_s53e120  mMax;           // +0x2c
    Vector3_s53e120  mCenter;        // +0x38
    Vector3_s53e120* GetCenter(Vector3_s53e120* out);                // 0x4f9660
    bool     GetBounds(Vector3_s53e120* pMin, Vector3_s53e120* pMax); // 0x4f95e0
};
struct RefCounted_s53e120 {
    void*   mpVptr;          // +0x00
    int32_t mRefCount;       // +0x04
    void Release();          // 0x453540
};
typedef char (__thiscall* FnCombine)(void* self, const Vector3_s53e120* value, float* pDist);
struct cPaintVarCtx {
    void*      mpVptr;         // +0x00
    int32_t    mRefCount;      // +0x04
    Vector3_s53e120    mOffset;        // +0x08
    float      mScale;         // +0x14
    float      mInvScale;      // +0x18
    uint32_t   mLookupFlags;   // +0x1c
    VecPairs   mRing;          // +0x20
    uint32_t   mField34;       // +0x34
    uint32_t   mNextSlot;      // +0x38
    VecPairs   mTable;         // +0x3c
    VecBatches mBatches;       // +0x50
    uint32_t   mField64;       // +0x64
    VecVec3    mPts68;         // +0x68
    VecVec3    mPts7c;         // +0x7c
    cPaintVarEvalGrid* mpEval;    // +0x90
    cPaintVarEvalGrid* mpEvalAux; // +0x94
    void        Destroy();                                  // 0x0053e470
    void        Reset();                                    // 0x0053e580
    char        Generate();                                 // 0x0053e690
    cColor32*   MapColor(cColor32* out, const Vector3_s53e120* p);  // 0x0053eba0
    Vector3_s53e120*    ToLocal(Vector3_s53e120* out, uint32_t color);      // 0x0053eb10
    void        ResetOffset();                              // 0x0053eca0
    RingEntry*  Register(uint32_t value, uint32_t slot);    // 0x0053ece0
};
cColor32* VecAdd3(cColor32* out, const cColor32* pa, const cColor32* pb); // 0x53eaa0
extern void* gVtPaintVarCtx[];    // 0x13f3464
extern void* gVtGmeRefCount[];    // 0x13ef094
extern float gHKRealZero;         // 0x1485378
extern float gZero;               // 0x13eb1bc
extern cColor32 gPaintVarModNormal[8];  // 0x15e2d08

// @ 0x0053e190
cColor32* cColor32::Set(uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
    mB = b;
    mG = g;
    mR = r;
    mA = a;
    return this;
}

static __inline uint8_t ChannelBit(const cColor32* pChan)
{
    return (uint8_t)(1 << (uint8_t)(pChan->mB | (pChan->mG << 1) | (pChan->mR << 2)));
}

// @ 0x0053e1d0
cPaintKey* cPaintKey::Init(uint8_t variable, uint32_t* pC0, uint32_t* pC1,
                           uint32_t* pC2, uint32_t* pC3, uint32_t* pValue)
{
    mVariable = variable;
    mValue = *pValue;
    {
        int* pScan = (int*)&mChannels[0];
        int count = 4;
        while (--count >= 0)
            ++pScan;
    }
    mChannels[0].mBits = *pC0;
    mChannels[1].mBits = *pC1;
    mChannels[2].mBits = *pC2;
    mChannels[3].mBits = *pC3;
    mMaskChannel[0] = ChannelBit(&mChannels[0]);
    mMaskChannel[1] = ChannelBit(&mChannels[1]);
    mMaskChannel[2] = ChannelBit(&mChannels[2]);
    mMaskChannel[3] = ChannelBit(&mChannels[3]);
    mMaskAll = (uint8_t)(mMaskChannel[0] | mMaskChannel[1] | mMaskChannel[2] | mMaskChannel[3]);
    mApplyMode = ApplyMask(mMaskAll);
    mVariableBit = (uint8_t)(1 << mVariable);
    mVariableXor = mVariable ^ 1;
    mVariableBitXor = (uint8_t)(1 << mVariableXor);
    return this;
}

// @ 0x0053e3a0
uint8_t cPaintKey::ApplyMask(uint8_t mask)
{
    uint8_t result = (uint8_t)(mMaskAll & mask);
    switch (mVariable) {
    case 0: result <<= 1; break;
    case 1: result >>= 1; break;
    case 2: result <<= 2; break;
    case 3: result >>= 2; break;
    case 4: result <<= 4; break;
    case 5: result >>= 4; break;
    }
    return result;
}

// @ 0x0053e690
char cPaintVarCtx::Generate()
{
    cPaintVarEvalGrid* ev = mpEval;
    Vector3_s53e120 center;
    Vector3_s53e120 color;
    Vector3_Div(&color, ev->GetCenter(&center), &mScale);
    if (color.x <= gHKRealZero || color.x >= 255.0f
        || color.y <= gHKRealZero || color.y >= 255.0f
        || color.z <= gHKRealZero || color.z >= 255.0f)
        return 0;

    float dist = gZero;
    uint32_t key = 0;
    cPaintVarEvalGrid* grid = mpEval;
    uint32_t blockCount = (grid->mVertexCount + 3) >> 2;
    bool bFound = false;
    for (uint32_t block = 0; block < blockCount && !bFound; ++block) {
        VertexBlock* pBlock = &grid->mpBlocks[block];
        for (int lane = 0; lane < 4; ++lane) {
            Vector3_s53e120 pos;
            pos.x = pBlock->mX[lane];
            pos.y = pBlock->mY[lane];
            pos.z = pBlock->mZ[lane];
            cColor32 packed;
            MapColor(&packed, &pos);
            for (uint32_t mod = 0; mod < 8; ++mod) {
                cColor32 shifted;
                VecAdd3(&shifted, &packed, &gPaintVarModNormal[mod]);
                key = shifted.mBits;
                Vector3_s53e120 at;
                ToLocal(&at, key);
                ((FnCombine)ev->mpCombine)(ev, &at, &dist);
                if (dist >= 0.0f) { bFound = true; break; }
            }
            if (bFound) break;
        }
    }
    if (dist < 0.0f)
        return 0;

    Vector3_s53e120 best;
    uint32_t iter = 0;
    cColor32 step;
    step.mB = 1;
    step.mG = 0;
    step.mR = 0;
    step.mA = 0;
    float dist2;
    do {
        cColor32 shifted;
        VecAdd3(&shifted, (const cColor32*)&key, &step);
        uint32_t candidate = shifted.mBits;
        Vector3_s53e120 at;
        ToLocal(&at, candidate);
        ((FnCombine)ev->mpCombine)(ev, &at, &dist2);
        if (dist2 >= 0.0f) {
            key = candidate;
            best = at;
            dist = dist2;
        }
        ++iter;
        if (iter > 0x80)
            return 0;
    } while (dist2 >= 0.0f);

    RingEntry* pEntry = Register(key, 0);
    pEntry->mRaw[4] = 0;
    pEntry->mRaw[3] = 0;
    pEntry->mRaw[5] = 0;
    return 1;
}

// @ 0x0053eaa0
cColor32* VecAdd3(cColor32* out, const cColor32* pa, const cColor32* pb)
{
    uint8_t tB = (uint8_t)(pb->mB + pa->mB);
    uint8_t tG = (uint8_t)(pb->mG + pa->mG);
    uint8_t tR = (uint8_t)(pb->mR + pa->mR);
    out->mB = tB;
    out->mG = tG;
    out->mR = tR;
    out->mA = 0;
    return out;
}

// @ 0x0053eb10
Vector3_s53e120* cPaintVarCtx::ToLocal(Vector3_s53e120* out, uint32_t color)
{
    Vector3_s53e120 c;
    c.x = (float)(uint8_t)(color >> 0x10);
    c.y = (float)(uint8_t)(color >> 8);
    c.z = (float)(uint8_t)(color & 0xff);
    Vector3_s53e120 scaled;
    Vector3_s53e120 local;
    Vector3_s53e120* pLocal = Vector3_Add(&local, &mOffset, Vector3_Scale(&scaled, &mScale, &c));
    out->x = pLocal->x;
    out->y = pLocal->y;
    out->z = pLocal->z;
    return out;
}

// @ 0x0053eba0
cColor32* cPaintVarCtx::MapColor(cColor32* out, const Vector3_s53e120* p)
{
    Vector3_s53e120 delta;
    Vector3_s53e120 scaled;
    Vector3_s53e120* pScaled = Vector3_Mul(&scaled, Vector3_Sub(&delta, p, &mOffset), &mInvScale);
    int iX = (int)pScaled->x;
    int iY = (int)pScaled->y;
    int iZ = (int)pScaled->z;
    uint8_t vB = (uint8_t)iZ;
    uint8_t vG = (uint8_t)iY;
    uint8_t vR = (uint8_t)iX;
    out->mB = vB;
    out->mG = vG;
    out->mR = vR;
    out->mA = 0;
    return out;
}

// @ 0x0053eca0
void cPaintVarCtx::ResetOffset()
{
    Vector3_s53e120 vMin;
    Vector3_s53e120 upper;
    cPaintVarEvalGrid* pEval = mpEval;
    pEval->GetBounds(&vMin, &upper);
    mOffset = vMin;
}
} // namespace ns53e120

namespace ns53d2b0 {
struct Entry4 { uint16_t mask; uint8_t edge; uint8_t pad; };
struct Corner {                           // 4 bytes
    uint8_t v[4];
    Corner() {}
    Corner(uint8_t a, uint8_t b, uint8_t c, uint8_t d)
    {
        v[0] = c;
        v[1] = b;
        v[2] = a;
        v[3] = d;
    }
};
__forceinline uint8_t Mask3(const Corner& p) { return (uint8_t)(p.v[0] | (p.v[1] << 1) | (p.v[2] << 2)); }
struct Face {                             // 0x20 bytes
    uint8_t idx;
    uint8_t idxXor, bitA, bitB;
    uint8_t bits[4];
    Corner normal;                        // +8
    uint8_t cornerMask, cornerCount, pad[2];
    Corner c[4];                          // +0x10 corner coordinates
    uint8_t Shift(uint8_t mask)
    {
        uint8_t r = cornerMask & mask;
        switch (idx) {
        case 0: r <<= 1; break;
        case 1: r >>= 1; break;
        case 2: r <<= 2; break;
        case 3: r >>= 2; break;
        case 4: r <<= 4; break;
        case 5: r >>= 4; break;
        }
        return r;
    }
    Face(uint8_t index, const Corner& a, const Corner& b, const Corner& c_, const Corner& d, const Corner& n)
        : idx(index), normal(n)
    {
        c[0] = a;
        c[1] = b;
        c[2] = c_;
        c[3] = d;
        bits[0] = 1 << Mask3(c[0]);
        bits[1] = 1 << Mask3(c[1]);
        bits[2] = 1 << Mask3(c[2]);
        bits[3] = 1 << Mask3(c[3]);
        cornerMask = bits[0] | bits[1] | bits[2] | bits[3];
        cornerCount = Shift(cornerMask);
        bitA = 1 << idx;
        idxXor = idx ^ 1;
        bitB = 1 << idxXor;
    }
};
extern const uint8_t g_edgeCorners[24];
extern uint16_t g_edgeMaskTable[256];
extern uint8_t g_cornerBit[24];
extern uint8_t g_edgeIndex[24];
extern uint8_t g_edgeLut[64];
struct FaceTable { Face f[6]; };
extern FaceTable g_faces;
struct CornerTable { Corner c[8]; };
extern CornerTable g_cornerTable;
extern Entry4 g_entryA[64];
extern Entry4 g_entryB[64];
extern Entry4 g_entryC[64];
inline int Wrap(int v, int m, int* q)
{
    if (v >= 0) {
        if (q)
            *q = v / m;
        return v % m;
    } else {
        if (q)
            *q = -(-v / m + 1);
        int r = -v % m;
        if (r != 0)
            r = m - r;
        return r;
    }
}
struct AllocBase {};
struct AllocTag : AllocBase {};
struct Alloc1 {
    Alloc1(const AllocTag& tag);
    uint32_t pad[3];
};
struct Alloc2 {
    Alloc2(const AllocTag& tag);
    uint32_t pad[5];
};
struct VecB : Alloc2 {
    VecB() : Alloc2(AllocTag()) {}
};
struct VecA {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap;
    Alloc1 mAlloc;
    VecA(const AllocTag& tag) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(tag) {}
};
struct RefObj {
    int vtbl;
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
};
struct RefPtr53 {
    RefObj* mpObject;
    RefPtr53() : mpObject(0) { if (mpObject) mpObject->AddRef(); }
};
class cCreatureAbility_s53x {
public:
    cCreatureAbility_s53x() : mRefCount(0) {}
    virtual void* DeletingDtor(unsigned flags);
    int mRefCount;
};
class cSPSkinPaintParticle : public cCreatureAbility_s53x {
public:
    cSPSkinPaintParticle(float rate);
    virtual void* DeletingDtor(unsigned flags);
    uint32_t pad08[3];
    float mRate;
    float mInvRate;
    uint32_t pad1c;
    VecA mVec1;
    uint32_t pad38;
    VecB mA;
    VecA mVec2;
    VecB mB;
    VecB mC;
    RefPtr53 mRefA;
    RefPtr53 mRefB;
};
static const bool kFalse = false;
// @ 0x0053d2b0
cSPSkinPaintParticle::cSPSkinPaintParticle(float rate)
    : mRate(rate), mInvRate(1.0f / rate), mVec1(AllocTag()), mVec2(AllocTag())
{
    uint8_t permA[4] = { 3, 2, 1, 4 };
    uint8_t orderB[4] = { 3, 2, 1, 0 };
    uint8_t tableC[4] = { 1, 2, 3, 0 };
    FaceTable localFaces = { {
        Face(0, Corner(0, 0, 0, 0), Corner(0, 1, 0, 0), Corner(1, 1, 0, 0), Corner(1, 0, 0, 0), Corner(0, 0, 0xff, 0)),
        Face(1, Corner(0, 0, 1, 0), Corner(0, 1, 1, 0), Corner(1, 1, 1, 0), Corner(1, 0, 1, 0), Corner(0, 0, 1, 0)),
        Face(2, Corner(0, 0, 0, 0), Corner(1, 0, 0, 0), Corner(1, 0, 1, 0), Corner(0, 0, 1, 0), Corner(0, 0xff, 0, 0)),
        Face(3, Corner(0, 1, 0, 0), Corner(1, 1, 0, 0), Corner(1, 1, 1, 0), Corner(0, 1, 1, 0), Corner(0, 1, 0, 0)),
        Face(4, Corner(0, 0, 0, 0), Corner(0, 0, 1, 0), Corner(0, 1, 1, 0), Corner(0, 1, 0, 0), Corner(0xff, 0, 0, 0)),
        Face(5, Corner(1, 0, 0, 0), Corner(1, 0, 1, 0), Corner(1, 1, 1, 0), Corner(1, 1, 0, 0), Corner(1, 0, 0, 0)),
    } };
    g_faces = localFaces;
    CornerTable tmpCorners = { {
        Corner(0, 0, 0, 0), Corner(0, 0, 1, 0), Corner(0, 1, 0, 0), Corner(0, 1, 1, 0),
        Corner(1, 0, 0, 0), Corner(1, 0, 1, 0), Corner(1, 1, 0, 0), Corner(1, 1, 1, 0),
    } };
    g_cornerTable = tmpCorners;
    uint32_t i;
    for (i = 0; i < 0x40; i++)
        g_edgeLut[i] = 0xff;
    for (i = 0; i < 0xc; i++) {
        uint8_t ca = g_edgeCorners[i * 2];
        uint8_t b = g_edgeCorners[i * 2 + 1];
        uint8_t id = (ca < b) ? (i << 1) : ((i << 1) | 1);
        g_edgeLut[ca * 8 + b] = id;
        g_edgeLut[b * 8 + ca] = id ^ 1;
    }
    for (i = 0; i < 0xc; i++) {
        g_cornerBit[i * 2] = (uint8_t)(1 << g_edgeCorners[i * 2]);
        g_cornerBit[i * 2 + 1] = (uint8_t)(1 << g_edgeCorners[i * 2 + 1]);
    }
    for (i = 0; i < 0x18; i++)
        g_edgeIndex[i] = g_edgeCorners[(i >> 1) * 2 + (i & 1)];
    for (i = 0; i < 6; i++) {
        Face* face = g_faces.f + i;
        int dir = (i & 1) ? 1 : -1;
        for (int j = 0; j < 4; j++) {
            int i0 = Wrap(dir * 0 + j, 4, 0);
            int i1 = Wrap(j + dir, 4, 0);
            int i2 = Wrap(j + dir * 2, 4, 0);
            int p3 = Wrap(dir * 3 + j, 4, 0);
            uint8_t e01 = g_edgeLut[Mask3(face->c[i0]) * 8 + Mask3(face->c[i1])];
            uint8_t e1 = g_edgeLut[Mask3(face->c[i2]) * 8 + Mask3(face->c[i1])];
            uint8_t e2 = g_edgeLut[Mask3(face->c[p3]) * 8 + Mask3(face->c[i2])];
            uint8_t eD = g_edgeLut[Mask3(face->c[i0]) * 8 + Mask3(face->c[p3])];
            g_entryA[e01].edge = e1;
            g_entryA[e01].mask = (uint16_t)(1 << (e1 >> 1));
            g_entryB[e01].edge = e2;
            g_entryB[e01].mask = (uint16_t)(1 << (e2 >> 1));
            g_entryC[e01].edge = eD;
            g_entryC[e01].mask = (uint16_t)(1 << (eD >> 1));
        }
    }
    for (uint32_t k = 0; k < 0x100; k++) {
        uint16_t acc = 0;
        uint16_t bit = 1;
        for (uint32_t j = 0; j < 0xc; j++, bit <<= 1) {
            uint8_t hasA = g_cornerBit[j * 2] & k;
            uint8_t hasB = g_cornerBit[j * 2 + 1] & k;
            if ((hasA != 0 && hasB == 0) || (hasA == 0 && hasB != 0))
                acc |= bit;
        }
        g_edgeMaskTable[k] = acc;
    }
    (void)0;
    (void)0;
    (void)0;
    if (kFalse) {}
    if (kFalse) {}
    if (kFalse) {}
}
} // namespace ns53d2b0

namespace ns53eda0 {
struct cSPVector3_s53x {
    float x, y, z;
};
cSPVector3_s53x* Vector3_Normalize(cSPVector3_s53x* out, const cSPVector3_s53x* in);   // @ 0x436ce0
cSPVector3_s53x* Vector3_Negate(cSPVector3_s53x* out, const cSPVector3_s53x* in);      // @ 0x422020
void         Vector3_MulAdd(cSPVector3_s53x* v, const float* s);             // @ 0x41dba0
namespace eastl {
struct sp_vector_allocator_s53x { uint32_t mData[2]; };
struct IntFloat { int mInt; float mFloat; };
template<typename T>
class vector_s53x { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s53x mAllocator;
    T* erase(T* first, T* last);
};
}
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* pCount);
namespace EA {
namespace Thread { void ThreadSleep(const int* pTime); }
struct LimitStopwatch_s53x {
    char data[0x24];
    void Init(int units, bool startImmediately);
    void SetTimeLimit(unsigned limit, bool start);
};
}
typedef char (__thiscall* EvalCombineFn)(void* self, cSPVector3_s53x* a, cSPVector3_s53x* b);
struct Evaluator {
    int mPad0;
    int mPad4;
    EvalCombineFn mpCombine;
    char FUN_004f9250(cSPVector3_s53x* a, cSPVector3_s53x* b);
    cSPVector3_s53x* FUN_004fc100(cSPVector3_s53x* out, cSPVector3_s53x* a, cSPVector3_s53x* b, int mode);
    char FUN_004fbcc0(float t, cSPVector3_s53x* a, cSPVector3_s53x* b, cSPVector3_s53x* out);
};
char*        VecAdd(char* out, const char* a, const char* b);
struct PaintKey {
    uint8_t ApplyMask(uint8_t mask);
};
void         EvalBuild(float* begin, float* end, float* out);
struct PaintVarMap {
    void* mpTable;
    unsigned int FUN_00540340(int key);
    unsigned int FUN_00540820(int key);
};
struct PaintVarVec {
    void FUN_00473810(int n);
    void FUN_004cd3c0(int n);
};
extern uint8_t gPaintVarModNormal[];
extern uint8_t gPaintVarModExtra[];
struct EvalGuard {
    int* mpEval;
    EvalGuard(int* p);
    void End();
};
struct PaintVarCtx {
    char mPad[0x98];
    unsigned char FUN_0053eda0(char bWait);
    void          FUN_0053f300(int key, int* pOut);
    void          FUN_0053f4e0();
    void          FUN_0053eb10(cSPVector3_s53x* out, uint32_t key);
    int*          Register(int key, uint32_t hash);
    unsigned char Flush(int key, uint8_t mask);
};
EvalGuard::EvalGuard(int* p) : mpEval(p) {}
// @ 0x0053f4c0
void EvalGuard::End()
{
    *(int*)((char*)mpEval + 0x1cc) = 0;
}
// @ 0x0053eda0
unsigned char PaintVarCtx::FUN_0053eda0(char bWait)
{
    char* self = (char*)this;
    int ev = *(int*)(self + 0x94);
    unsigned char result;
    *(int*)(ev + 0x1cc) = 1;
    eastl::vector_s53x<eastl::IntFloat>* mods =
        (eastl::vector_s53x<eastl::IntFloat>*)(ev + 0x1b8);
    mods->erase(mods->mpBegin, mods->mpEnd);
    EvalGuard guard((int*)ev);
    EA::LimitStopwatch_s53x timer;
    timer.Init(4, false);
    timer.SetTimeLimit(0, false);
    if (bWait)
        timer.SetTimeLimit(2, false);
    unsigned int spin = 0;
    for (;;) {
        if (*(unsigned int*)(self + 0x38) <= *(unsigned int*)(self + 0x34)) {
            FUN_0053f4e0();
            result = 1;
            guard.End();
            return result;
        }
        if (bWait && (spin & 0xf) == 0) {
            __int64 now;
            QueryPerformanceCounter(&now);
            if (*(__int64*)(timer.data + 0x18) - now < 0) {
                int wait = 0;
                EA::Thread::ThreadSleep(&wait);
                timer.SetTimeLimit(2, false);
            }
        }
        unsigned int idx = *(unsigned int*)(self + 0x34);
        *(unsigned int*)(self + 0x34) = idx + 1;
        char* entry = (char*)(*(int*)(self + 0x20) + idx * 8);
        int entryValue = *(int*)entry;
        unsigned char applyMask = *(unsigned char*)(entry + 4);
        unsigned char edgeMask = *(unsigned char*)(entry + 5);
        if (applyMask != 0xff) {
            unsigned char bit = 1;
            for (unsigned int i = 0; i < 8; i = i + 1) {
                if ((applyMask & bit) == 0) {
                    char keybuf[4];
                    char* r = VecAdd(keybuf, (char*)&entryValue,
                                     (char*)&gPaintVarModNormal[i * 4]);
                    int out[2];
                    FUN_0053f300(*(int*)r, out);
                    if (*(float*)&out[0] < 0.0f)
                        edgeMask = edgeMask | bit;
                }
                bit = (unsigned char)(bit << 1);
            }
            applyMask = 0xff;
            *(unsigned char*)(entry + 4) = applyMask;
            *(unsigned char*)(entry + 5) = edgeMask;
        }
        unsigned char varBit = 1;
        for (unsigned int j = 0; j < 6; j = j + 1) {
            if ((varBit & *(unsigned char*)((char*)&entryValue + 3)) == 0) {
                char* tableEntry = (char*)&gPaintVarModExtra[j * 0x20];
                char keybuf[4];
                VecAdd(keybuf, (char*)&entryValue, tableEntry + 8);
                int localKey = *(int*)keybuf;
                unsigned int h = ((PaintVarMap*)(self + 0x3c))->FUN_00540340(localKey);
                int found = 0;
                bool bFound = false;
                if (h < 0x4000) {
                    int mapBegin = *(int*)(self + 0x3c);
                    if (*(int*)(mapBegin + h * 8) == localKey) {
                        found = *(int*)(mapBegin + 4 + h * 8);
                        bFound = true;
                    }
                }
                if (bFound) {
                    if (*(unsigned int*)(self + 0x34) <= (unsigned int)found
                        ? false : true) {
                        int e2 = *(int*)(self + 0x20) + found * 8;
                        *(unsigned char*)(e2 + 3) = *(unsigned char*)(e2 + 3)
                            | *(unsigned char*)(tableEntry + 3);
                        *(unsigned char*)(e2 + 4) = *(unsigned char*)(e2 + 4)
                            | ((PaintKey*)tableEntry)->ApplyMask(applyMask & *(unsigned char*)(tableEntry + 3));
                        *(unsigned char*)(e2 + 5) = *(unsigned char*)(e2 + 5)
                            | ((PaintKey*)tableEntry)->ApplyMask(applyMask & edgeMask);
                    }
                    *(unsigned char*)((char*)&entryValue + 3) =
                        *(unsigned char*)((char*)&entryValue + 3) | varBit;
                } else {
                    *(unsigned int*)(self + 0x1c) = h & 0xffffc000 | *(unsigned int*)(self + 0x1c);
                    unsigned char tv = *(unsigned char*)(tableEntry + 3);
                    unsigned char both = edgeMask & tv;
                    if (both != 0 && both != tv) {
                        int fresh = (int)Register(localKey, h);
                        *(unsigned char*)(fresh + 3) = *(unsigned char*)(tableEntry + 3);
                        *(unsigned char*)(fresh + 4) = *(unsigned char*)(tableEntry + 0xd);
                        *(unsigned char*)(fresh + 5) = ((PaintKey*)tableEntry)->ApplyMask(edgeMask);
                        *(unsigned char*)((char*)&entryValue + 3) =
                            *(unsigned char*)((char*)&entryValue + 3) | varBit;
                    }
                }
            }
            varBit = (unsigned char)(varBit << 1);
        }
        *(unsigned char*)(entry + 3) = *(unsigned char*)((char*)&entryValue + 3);
        if (*(int*)(self + 0x1c) != 0)
            break;
        if (!Flush(entryValue, edgeMask)) {
            result = 0;
            guard.End();
            return result;
        }
        spin = spin + 1;
    }
    result = 0;
    guard.End();
    return result;
}
// @ 0x0053f300
void PaintVarCtx::FUN_0053f300(int key, int* pOut)
{
    char* self = (char*)this;
    unsigned int h = ((PaintVarMap*)(self + 0x68))->FUN_00540820(key);
    bool bFound = false;
    if (h < 0x8000) {
        int mapBegin = *(int*)(self + 0x68);
        if (*(int*)(mapBegin + h * 0xc) == key) {
            pOut[0] = *(int*)(mapBegin + 4 + h * 0xc);
            pOut[1] = *(int*)(mapBegin + 8 + h * 0xc);
            bFound = true;
        }
    }
    if (!bFound) {
        *(unsigned int*)(self + 0x1c) = h & 0xffff8000 | *(unsigned int*)(self + 0x1c);
        cSPVector3_s53x v;
        FUN_0053eb10(&v, (uint32_t)key);
        int count = *(int*)(self + 0x64);
        int tbl = *(int*)(self + 0x50);
        char* te = (char*)(tbl + count * 0x18);
        *(int*)te = key;
        *(cSPVector3_s53x*)(te + 0xc) = v;
        *(int*)(te + 4) = -1;
        Evaluator* evaluator = *(Evaluator**)(self + 0x90);
        evaluator->mpCombine(evaluator, &v, (cSPVector3_s53x*)pOut);
        pOut[1] = count;
        int k0 = pOut[0];
        int k1 = pOut[1];
        int mapBegin = *(int*)(self + 0x68);
        *(int*)(mapBegin + (h & 0x7fff) * 0xc) = key;
        *(int*)(mapBegin + 4 + (h & 0x7fff) * 0xc) = k0;
        *(int*)(mapBegin + 8 + (h & 0x7fff) * 0xc) = k1;
        *(int*)(self + 0x64) = count + 1;
    }
}
// @ 0x0053f4e0
void PaintVarCtx::FUN_0053f4e0()
{
    char* self = (char*)this;
    int ev = *(int*)(self + 0x94);
    ((PaintVarVec*)(ev + 0x1c))->FUN_00473810((*(int*)(ev + 0xc) - *(int*)(ev + 8)) / 0xc);
    ((PaintVarVec*)(ev + 0x6c))->FUN_004cd3c0((*(int*)(ev + 0x5c) - *(int*)(ev + 0x58)) >> 2);
    EvalBuild((float*)*(int*)(ev + 0x58),
              (float*)*(int*)(ev + 0x5c),
              (float*)*(int*)(ev + 0x6c));
    for (unsigned int i = 0; ; i = i + 1) {
        if ((unsigned int)((*(int*)(ev + 0xc) - *(int*)(ev + 8)) / 0xc) <= i)
            break;
        cSPVector3_s53x* vecA = (cSPVector3_s53x*)(*(int*)(ev + 8) + i * 0xc);
        cSPVector3_s53x* vecB = (cSPVector3_s53x*)(*(int*)(ev + 0x1c) + i * 0xc);
        int* mod = (int*)(*(int*)(ev + 0x1b8) + i * 8);
        float inv = 1.0f / (float)(unsigned int)mod[1];
        Vector3_MulAdd(vecA, &inv);
        Evaluator* evaluator = *(Evaluator**)(self + 0x90);
        char r = evaluator->FUN_004f9250(vecA, vecB);
        if (r == 0) {
            int tbl = *(int*)(self + 0x50);
            int entry = tbl + 0xc + *(int*)(tbl + mod[0] * 0x18 + 8) * 0x18;
            cSPVector3_s53x interpOut;
            cSPVector3_s53x* pv = evaluator->FUN_004fc100(&interpOut, (cSPVector3_s53x*)entry, vecA, 0);
            cSPVector3_s53x a = *pv;
            cSPVector3_s53x blendOut;
            char r2 = evaluator->FUN_004fbcc0(*(float*)(self + 0x14), &a,
                                       (cSPVector3_s53x*)entry, &blendOut);
            if (r2 == 0) {
                *vecA = a;
                cSPVector3_s53x tmp;
                evaluator->FUN_004f9250(vecA, &tmp);
                cSPVector3_s53x n;
                Vector3_Normalize(&n, &blendOut);
                cSPVector3_s53x neg;
                Vector3_Negate(&neg, &n);
                *vecA = neg;
            } else {
                *vecA = a;
                cSPVector3_s53x n;
                Vector3_Normalize(&n, &blendOut);
                cSPVector3_s53x neg;
                Vector3_Negate(&neg, &n);
                *vecB = neg;
            }
        } else {
            cSPVector3_s53x n;
            Vector3_Normalize(&n, vecB);
            cSPVector3_s53x neg;
            Vector3_Negate(&neg, &n);
            *vecB = neg;
        }
    }
}
} // namespace ns53eda0

namespace ns53f960 {
struct cSPVector3_s53x { float x, y, z; cSPVector3_s53x(){} };
void  operator_delete__(void*);
uint32_t FUN_0050ea00(int key);
uint32_t FUN_0050e850(int a, int b);
char     FUN_00509850(int a, int b);
void*    FUN_0042dee0(void* alloc, int size, int align, int flags);
void     FUN_0053e580();
void     FUN_0053eca0();
char     FUN_0053e690();
void     FUN_00508400();
void     FUN_004098a0(cSPVector3_s53x* dst, const cSPVector3_s53x* src);
void*    FUN_0041dc10(void* out, void* a, void* b);
void*    FUN_0041de40(void* out, void* scale, void* v);
void     FUN_0041ddb0(void* dst, void* src);
void     FUN_004739d0(void* v);
void     FUN_0053f300(void* self, int key, int* out);
typedef unsigned int (__thiscall *FnHash850)(void* self, int a, int b);
typedef char         (__thiscall *FnEq850)(void* self, int a, int b);
typedef void         (__thiscall *Fn53f300)(void* self, int key, int* out);
typedef void         (__thiscall *Fn4098a0)(void* dst, const void* src);
typedef void*        (__thiscall *Fn4739d0)(void* self, void* v);
typedef void*        (__thiscall *Fn4fc100)(void* self, void* out, const void* a, const void* b, int mode);
void*    FUN_004fc100();
extern uint32_t gMxcsrBits;
struct RefCounted960 { void* vptr; int mRef; };
struct AppendPair { int first; int second; };
struct Obj {
    AppendPair* mpBegin;
    AppendPair* mpEnd;
    AppendPair* mpCapacity;
    char mPad[0x1f4];
    bool         FUN_0053f960(int* out, int a, int b, int c, int d);
    unsigned int FUN_0053fe30(int entry, unsigned char mask);
    void         FUN_005402c0(int* value);
};
extern unsigned char gPaintVarModNormal[];
extern unsigned short gFe30TableA[];
extern unsigned char  gFe30TableB[];
extern unsigned char  gFe30TableC[];
extern unsigned char  gFe30TableD[];
extern unsigned char  gFe30TableE[];
extern unsigned char  gFe30TableF[];
// @ 0x0053fe30
unsigned int Obj::FUN_0053fe30(int entry, unsigned char mask)
{
    unsigned short local_8 = gFe30TableA[mask];
    do {
        if (local_8 == 0)
            return 1;
        int local_20 = -1;
        int local_18 = -1;
        unsigned char local_9 = 0;
        unsigned short local_1c = 1;
        for (; local_9 < 0xc && (local_8 & local_1c) == 0; local_1c = local_1c << 1)
            local_9 = local_9 + 1;
        unsigned char local_a;
        if ((mask & gFe30TableB[local_9 * 2]) == 0)
            local_a = local_9 << 1;
        else
            local_a = (unsigned char)(local_9 << 1 | 1);
        unsigned short local_14 = local_a;
        unsigned short local_10 = local_1c;
        do {
            unsigned char bVar1 = gFe30TableC[local_14 ^ 1];
            int local_28, local_2c;
            char* a = (char*)(gPaintVarModNormal + gFe30TableC[local_14]);
            char* b = (char*)(gPaintVarModNormal + bVar1);
            extern char* VecAdd(char*, const char*, const char*);
            VecAdd((char*)&local_28, (char*)&entry, a);
            VecAdd((char*)&local_2c, (char*)&entry, b);
            int local_24;
            unsigned int uVar2;
            if ((local_14 & 1) == 0)
                uVar2 = ((Obj*)this)->FUN_0053f960(&local_24, local_28, local_2c, local_28, local_2c);
            else
                uVar2 = ((Obj*)this)->FUN_0053f960(&local_24, local_2c, local_28, local_28, local_2c);
            if ((uVar2 & 0xff) == 0)
                return uVar2 & 0xffffff00;
            if (local_20 == -1)
                local_20 = local_24;
            else if (local_18 == -1)
                local_18 = local_24;
            else {
                if (local_24 != local_18 && local_24 != local_20 && local_18 != local_20) {
                    extern void PushIntVector(int* v, int value);
                    PushIntVector(&local_20, local_20);
                    PushIntVector(&local_18, local_18);
                    PushIntVector(&local_24, local_24);
                }
                local_18 = local_24;
            }
            unsigned int local_34 = *(unsigned int*)(gFe30TableD + (unsigned int)local_14 * 4);
            if (((unsigned short)local_34 & local_8) == 0) {
                local_34 = *(unsigned int*)(gFe30TableE + (unsigned int)local_14 * 4);
                if (((unsigned short)local_34 & local_8) == 0)
                    local_34 = *(unsigned int*)(gFe30TableF + (unsigned int)local_14 * 4);
            }
            local_10 = (unsigned short)local_34;
            local_14 = (unsigned short)(local_34 >> 16);
            local_8 = local_8 ^ (unsigned short)local_34;
        } while (local_14 != local_a);
    } while (true);
}
// @ 0x0053f960
bool Obj::FUN_0053f960(int* out, int a, int b, int c, int d)
{
    char* self = (char*)this;
    int local_60 = a;
    int local_5c = b;
    int local_b0 = a;
    int local_ac = b;
    int* local_a8 = (int*)(self + 0x7c);
    unsigned int local_a0 = ((FnHash850)FUN_0050e850)(self + 0x7c, a, b);
    unsigned int local_8 = local_a0;
    int local_24 = 0;
    char flag = 0;
    if (local_a0 < 0x8000) {
        int local_a4 = local_a0 * 0xc + *local_a8;
        if (((FnEq850)FUN_00509850)((void*)local_a4, local_b0, local_ac) != 0) {
            *out = *(int*)(*local_a8 + 8 + local_a0 * 0xc);
            flag = 1;
        }
    }
    if (flag == 0) {
        *(unsigned int*)(self + 0x1c) = local_8 & 0xffff8000 | *(unsigned int*)(self + 0x1c);
        int local_3c[4];
        int local_50[4];
        ((Fn53f300)FUN_0053f300)(self, c, local_3c);
        ((Fn53f300)FUN_0053f300)(self, d, local_50);
        if (*(int*)(self + 0x1c) != 0)
            return 0;
        int e0 = local_3c[1];
        int e1 = local_50[1];
        cSPVector3_s53x v0, v1;
        ((Fn4098a0)FUN_004098a0)(&v0, (const void*)(*(int*)(self + 0x50) + 0xc + e0 * 0x18));
        ((Fn4098a0)FUN_004098a0)(&v1, (const void*)(*(int*)(self + 0x50) + 0xc + e1 * 0x18));
        float half = 0.5f;
        cSPVector3_s53x cross;
        void* pc = FUN_0041dc10(&cross, &v0, &v1);
        cSPVector3_s53x scaled;
        void* ps = FUN_0041de40(&scaled, &half, pc);
        local_24 = *(int*)ps;
        cSPVector3_s53x local_10;
        local_10.x = ((float*)ps)[0];
        local_10.y = ((float*)ps)[1];
        local_10.z = ((float*)ps)[2];
        char* evaluator = *(char**)(self + 0x90);
        float blend;
        typedef char (__thiscall *Fn8)(void*, void*, float*);
        void** vtbl = *(void***)evaluator;
        Fn8 fn = (Fn8)vtbl[2];
        fn(evaluator, &local_10, &blend);
        int local_18;
        if (blend < 0.0f) {
            cSPVector3_s53x lerped;
            void* p = ((Fn4fc100)FUN_004fc100)(evaluator, &lerped, &v0, &local_10, 0);
            local_10 = *(cSPVector3_s53x*)p;
            local_18 = e0;
        } else {
            cSPVector3_s53x lerped;
            void* p = ((Fn4fc100)FUN_004fc100)(evaluator, &lerped, &local_10, &v1, 0);
            local_10 = *(cSPVector3_s53x*)p;
            local_18 = e1;
        }
        if (*(int*)(*(int*)(self + 0x50) + 4 + local_18 * 0x18) == -1) {
            int* eval2 = *(int**)(self + 0x94);
            *out = (*(int*)((char*)eval2 + 0xc) - *(int*)((char*)eval2 + 8)) / 0xc;
            *(int*)(*(int*)(self + 0x50) + 4 + local_18 * 0x18) = *out;
            *(int*)(*(int*)(self + 0x50) + 8 + local_18 * 0x18) = e0;
            ((Fn4739d0)FUN_004739d0)((char*)eval2 + 8, &local_10);
            int pair[2];
            pair[1] = 1;
            pair[0] = local_18;
            ((Obj*)((char*)eval2 + 0x1b8))->FUN_005402c0(pair);
        } else {
            *out = *(int*)(*(int*)(self + 0x50) + 4 + local_18 * 0x18);
            int* eval3 = *(int**)(self + 0x94);
            FUN_0041ddb0((void*)(*out * 0xc + *(int*)((char*)eval3 + 8)), &local_10);
            int* pv = (int*)(*(int*)((char*)eval3 + 0x1b8) + 4 + *out * 8);
            *pv = *pv + 1;
        }
        int idx = *out;
        int* map = (int*)(self + 0x7c);
        int base = *map;
        *(int*)(base + (local_8 & 0x7fff) * 0xc) = a;
        *(int*)(base + 4 + (local_8 & 0x7fff) * 0xc) = b;
        *(int*)(base + 8 + (local_8 & 0x7fff) * 0xc) = idx;
    }
    return 1;
}
} // namespace ns53f960

namespace ns53b930 {
void* operator new[](size_t, const char*, int, unsigned, const char*, int);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, size_t);
struct cSPVector3_s53x {
    float x, y, z;
    cSPVector3_s53x() {}
    cSPVector3_s53x(float a, float b, float c) : x(a), y(b), z(c) {}
    float& operator[](int i) { return (&x)[i]; }
    void Assign(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; }
};
namespace EA { namespace IO { struct IStream_s53x {}; } }
bool ReadInt32(EA::IO::IStream_s53x*, int32_t*, size_t, int);
bool WriteUInt32(EA::IO::IStream_s53x*, const uint32_t*, size_t, int);
namespace EA { namespace ArgScript {
class cIParser_s53x { public:
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34)
    virtual void PushBlock(void* cmd);
    PV(36) PV(37)
    virtual float GetFloat(const char*);
    PV(39) PV(40) PV(41)
    virtual cSPVector3_s53x* GetVector(cSPVector3_s53x* out, const char*);
#undef PV
};
class cArguments_s53x { public:
    const char** MainArguments(size_t* pCount, int min, int max);
    const char** MainArguments(int count);
    const char** OptionArguments(const char* name, int count);
    bool HasFlag(const char* flag);
    bool HasArgument(const char* name);
    const char* operator[](int i);
};
class cICommand_s53x { public: virtual void AddRef(); virtual void Release(); virtual void Cast(); };
class cCommandBase_s53x : public cICommand_s53x { public: cIParser_s53x* mParser; int mRefCount; };
} }
namespace EA { namespace Swarm { class cPaintCompat { public: virtual void v0(); virtual void v1(); }; } }
template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
void RegisterPaintVar(EA::ArgScript::cCommandBase_s53x* a, const char* name, void* cmd);
void* PaintCompatCtor(void*);
void* PaintVarModifierCtor(void*);
void* EASTL_allocator_allocate(size_t, const char*, int, unsigned, const char*, int);
void VecResize(void* vec, unsigned n);
float FUN_00532f80(float* v);
void FUN_0041dba0(float* v, float* s);
float FUN_0053c480(const float* a, const float* b);
extern const char* kInheritNames[];
extern const char* kPaintVarNames[];
extern float kDefaultColor[3];
extern float kAxis[3];
struct PaintModifier {
    cSPVector3_s53x mVec;
    uint8_t mModType;
    uint8_t mVarModIdx;
    uint16_t mDataIdx;
};
struct PaintEntry {
    float mRangeMin;
    float mRangeMax;
    float mValueMin;
    float mValueMax;
    uint8_t mVariable;
    uint8_t mVarModIdx;
    uint8_t mApplyMode;
    uint8_t mEdgeMode;
};
template <typename T> struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    void push_back(const T& value);
    void resize(uint32_t n, const T& value);
};
struct cPaintVarEvalList_s53x {
    sp_vector<PaintModifier> mModifiers;
    sp_vector<PaintEntry> mEntries;
    sp_vector<float> mCurveData;
    void FUN_00537130(const PaintModifier& modifier);
};
struct cPaintParticleState {
    uint8_t pad0[0x4c];
    int mCurrentModifier;
    cPaintVarEvalList_s53x* mpEvalList;
};
struct cCommandTBase {
    void* mpVtbl;
    EA::ArgScript::cIParser_s53x* mParser;
    int mRefCount;
    cPaintParticleState* mState;
    int mVarNum;
};
struct cBlockCommandTBase {
    void* mpVtbl;
    EA::ArgScript::cIParser_s53x* mParser;
    int mRefCount;
    void* mChildState;
    uint32_t mCommands[8];
    cPaintParticleState* mState;
};
struct PaintVarCommand : cCommandTBase {
    void Execute(EA::ArgScript::cArguments_s53x& args);
    void ExecuteOldStyle(EA::ArgScript::cArguments_s53x* args, const char** argv, int count);
};
struct PaintVarModifierCommand : cBlockCommandTBase {
    void Execute(EA::ArgScript::cArguments_s53x& args);
};
struct PaintAddVar2Command : cCommandTBase {
    void Execute(EA::ArgScript::cArguments_s53x& args);
};
// @ 0x0053bd80
void PaintVarCommand::Execute(EA::ArgScript::cArguments_s53x& args)
{
    ScratchSlots<22>();
    int count;
    const char** argv = args.MainArguments((size_t*)&count, 0, 100);
    int modifier = mState->mCurrentModifier;
    if (modifier == 0xff) {
        if (_strnicmp(args[0], "vary", 4) == 0 || count > 1 ||
            args.HasArgument("offset") || args.HasArgument("vary") ||
            args.HasArgument("scaleNorm") || args.HasArgument("scalePos")) {
            ExecuteOldStyle(&args, argv, count);
            return;
        }
    }
    cPaintVarEvalList_s53x* list = mState->mpEvalList;
    PaintEntry entry;
    entry.mRangeMin = 0.0f;
    entry.mRangeMax = 1.0f;
    entry.mValueMin = 0.0f;
    entry.mValueMax = 1.0f;
    entry.mVariable = (uint8_t)mVarNum;
    entry.mVarModIdx = (uint8_t)modifier;
    entry.mApplyMode = 0;
    entry.mEdgeMode = 0;
    if (args.HasArgument("add"))
        entry.mApplyMode = 1;
    else if (args.HasArgument("mult"))
        entry.mApplyMode = 2;
    else if (args.HasArgument("div"))
        entry.mApplyMode = 3;
    if (modifier == 0xff) {
        if (count == 1 ||
            (argv = args.OptionArguments("set", 1)) != 0 ||
            (argv = args.OptionArguments("add", 1)) != 0 ||
            (argv = args.OptionArguments("mult", 1)) != 0 ||
            (argv = args.OptionArguments("div", 1)) != 0) {
            entry.mValueMin = mParser->GetFloat(argv[0]);
        } else {
            do { } while (0);
        }
        args.HasFlag("set");
        args.HasFlag("add");
        args.HasFlag("mult");
        args.HasFlag("div");
    } else {
        if ((argv = args.OptionArguments("range", 2)) != 0) {
            entry.mRangeMin = mParser->GetFloat(argv[0]);
            entry.mRangeMax = mParser->GetFloat(argv[1]);
        } else {
            do { } while (0);
        }
        if ((argv = args.OptionArguments("set", 2)) != 0 ||
            (argv = args.OptionArguments("mult", 2)) != 0 ||
            (argv = args.OptionArguments("add", 2)) != 0 ||
            (argv = args.OptionArguments("div", 2)) != 0) {
            entry.mValueMin = mParser->GetFloat(argv[0]);
            entry.mValueMax = mParser->GetFloat(argv[1]);
        } else {
            do { } while (0);
        }
        if (args.HasFlag("open"))
            entry.mEdgeMode = 1;
        else if (args.HasFlag("clamp"))
            entry.mEdgeMode = 2;
        else if (args.HasFlag("wrap"))
            entry.mEdgeMode = 3;
        else if (args.HasFlag("mirror"))
            entry.mEdgeMode = 4;
        else if (args.HasFlag("clamp2"))
            entry.mEdgeMode = 5;
        else if (args.HasFlag("wrap2"))
            entry.mEdgeMode = 6;
        else if (args.HasFlag("mirror2"))
            entry.mEdgeMode = 7;
    }
    list->mEntries.push_back(entry);
}
// @ 0x0053c190
void PaintVarModifierCommand::Execute(EA::ArgScript::cArguments_s53x& args)
{
    PaintModifier modifier;
    cPaintVarEvalList_s53x* mod = mState->mpEvalList;
    modifier.mVec.x = kDefaultColor[0];
    modifier.mVec.y = kDefaultColor[1];
    modifier.mVec.z = kDefaultColor[2];
    modifier.mModType = 0xe;
    modifier.mVarModIdx = 0x13;
    modifier.mDataIdx = 0;
    int count = 0;
    const char** argv = args.MainArguments((size_t*)&count, 1, 4);
    if (mState->mCurrentModifier != 0xff) {
        do { } while (0);
    }
    for (int i = 0; i < modifier.mModType; ++i) {
        if (i != 0xd) {
            if (_stricmp(argv[0], kPaintVarNames[i]) == 0) {
                modifier.mModType = (uint8_t)i;
            }
        } else {
            for (int j = 0; j < modifier.mVarModIdx; ++j) {
                if (_stricmp(argv[0], kInheritNames[j]) == 0) {
                    modifier.mModType = (uint8_t)i;
                    modifier.mVarModIdx = (uint8_t)j;
                }
            }
        }
    }
    switch (modifier.mModType) {
    case 1: case 6: case 7: case 8: case 9: case 10: case 11: case 12: {
        if (count > 1) {
            do { } while (0);
        }
        break;
    }
    case 0:
    case 0xd: {
        if (count > 1) {
            do { } while (0);
        }
        modifier.mVec[0] = 0.0f;
        if ((argv = args.OptionArguments("scale", 1)) != 0)
            modifier.mVec[1] = mParser->GetFloat(argv[0]);
        else
            modifier.mVec[1] = 1.0f;
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5: {
        if (count < 2) {
            do { } while (0);
        } else if (count > 2) {
            do { } while (0);
        }
        cSPVector3_s53x vec;
        float s;
        float t;
        modifier.mVec.Assign(*mParser->GetVector(&vec, argv[1]));
        ScratchSlots<2>();
        if (modifier.mModType != 4) {
            s = 1.0f / (FUN_00532f80(&modifier.mVec.x) + 1.0e-8f);
            FUN_0041dba0(&modifier.mVec.x, &s);
        }
        if (modifier.mModType == 3) {
            t = 1.0f / (FUN_0053c480(&modifier.mVec.x, kAxis) + 1.0e-8f);
            FUN_0041dba0(&modifier.mVec.x, &t);
        }
        break;
    }
    default: {
        do { } while (0);
        break;
    }
    }
    mod->FUN_00537130(modifier);
    mState->mCurrentModifier = (int)mod->mModifiers.size() - 1;
    mParser->PushBlock(this);
}
struct PaintResetModifierCmd : cBlockCommandTBase {
    void PaintResetModifier(void* unused);
};
// @ 0x0053c4e0
void PaintResetModifierCmd::PaintResetModifier(void*)
{
    mState->mCurrentModifier = 0xff;
}
struct V3c_53c500 {
    float x, y, z;
    V3c_53c500(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; }
};
// @ 0x0053c500
void PaintAddVar2Command::Execute(EA::ArgScript::cArguments_s53x& args)
{
    const char** h = args.MainArguments(3);
    V3c_53c500 p = *mParser->GetVector(&cSPVector3_s53x(), h[0]);
    float w = mParser->GetFloat(h[1]);
    float x = mParser->GetFloat(h[2]);
    cPaintVarEvalList_s53x* n = mState->mpEvalList;
    if ((n->mModifiers.size() > 0 && n->mModifiers[0].mModType < 0xfd) ||
        (n->mModifiers.size() > 1 && n->mModifiers[1].mModType < 0xfe))
        do { return; } while (0);
    if (n->mModifiers.size() < 2) {
        PaintModifier def;
        def.mVec.x = kDefaultColor[0];
        def.mVec.y = kDefaultColor[1];
        def.mVec.z = kDefaultColor[2];
        def.mModType = 0xff;
        def.mVarModIdx = 0;
        def.mDataIdx = 0;
        n->mModifiers.resize(2, def);
    }
    PaintModifier s;
    s.mVec.x = p.x;
    s.mVec.y = p.y;
    s.mVec.z = p.z;
    s.mModType = 0xfd;
    s.mVarModIdx = 2;
    ScratchSlots<6>();
    s.mDataIdx = (uint16_t)n->mCurveData.size();
    n->mModifiers[0] = s;
    n->mCurveData.push_back(w);
    n->mCurveData.push_back(x);
    ScratchSlots<4>();
}
} // namespace ns53b930

namespace ns53c6f0 {
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" void* __cdecl memmove(void*, const void*, size_t);
void* operator new[](size_t); void operator delete(void*); void operator delete[](void*);
struct cSPVector3_s53x {
    float x, y, z;
    cSPVector3_s53x() {}
    cSPVector3_s53x(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s53x& operator=(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](uint32_t i) { return (&x)[i]; }
};
namespace EA { namespace ArgScript {
class cIParser_s53x { public:
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    virtual float GetFloat(const char*);
    PV(39) PV(40) PV(41)
    virtual cSPVector3_s53x GetVector(const char*);
#undef PV
};
class cArguments_s53x { public:
    const char** MainArguments(int count);
    const char** OptionArguments(const char* name, int count);
    const char** OptionArguments(const char* name, int* pCount, int min, int max);
    bool HasFlag(const char* flag);
    const char* operator[](int i);
};
class cICommand_s53x { public: virtual void AddRef(); virtual void Release(); virtual void Cast(); };
class cCommandBase_s53x : public cICommand_s53x { public: cIParser_s53x* mParser; int mRefCount; };
} }
struct Entry16 {
    float x, y, z;
    uint8_t mByteC;
    uint8_t mByteD;
    uint16_t mWord;
    float& operator[](int i) { return (&x)[i]; }
};
struct Entry20 {
    float m[4];
    uint8_t mA, mB, mC, mD;
};
struct Allocator { void* mpPool; void* mpReserved; };
template <typename T>
struct SimpleVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    void resize(uint32_t n, const T& value);
    void push_back(const T& value);
    void insert(T* position, uint32_t n, const T& value);
};
struct EntryVec {
    SimpleVector<Entry16> mEntries;
    SimpleVector<Entry20> mMods;
    SimpleVector<float> mFloats;
};
class cPaintVarCommand : public EA::ArgScript::cCommandBase_s53x {
public:
    void* mpState;
    uint8_t mSlot;
};
class cPaintCopyVar : public cPaintVarCommand {
public:
    void Execute(EA::ArgScript::cArguments_s53x& args);
};
class cPaintAddVary : public cPaintVarCommand {
public:
    void Execute(EA::ArgScript::cArguments_s53x& args, const char** argv, int count);
};
extern float kDefaultColor[3];
extern float _HK_REAL_ZERO;
extern float _HK_REAL_ONE;
inline EntryVec* PaintState(cPaintVarCommand* self)
{
    return *(EntryVec**)((char*)*(void**)((char*)self + 0xc) + 0x50);
}
static inline void PadSlots2_53c6f0() { uint32_t unused[2]; }
static inline void PadSlots6_53c6f0() { uint32_t unused[6]; }
// @ 0x0053c6f0
void cPaintCopyVar::Execute(EA::ArgScript::cArguments_s53x& args)
{
    const char** a = args.MainArguments(2);
    cSPVector3_s53x q;
    cSPVector3_s53x p;
    q = mParser->GetVector(a[0]);
    p = mParser->GetVector(a[1]);
    EntryVec* n = PaintState(this);
    if ((n->mEntries.size() > 0 && n->mEntries[0].mByteC < 0xfd) ||
        (n->mEntries.size() > 1 && n->mEntries[1].mByteC < 0xfe))
        do { return; } while (0);
    if (n->mEntries.size() < 2) {
        Entry16 def = { kDefaultColor[0], kDefaultColor[1], kDefaultColor[2], 0xff, 0, 0 };
        n->mEntries.resize(2, def);
    }
    Entry16 s;
    s.x = q.x;
    s.y = q.y;
    s.z = q.z;
    s.mByteC = 0xfe;
    s.mByteD = 3;
    PadSlots2_53c6f0();
    s.mWord = (uint16_t)n->mFloats.size();
    n->mEntries[1] = s;
    n->mFloats.push_back(p[0]);
    n->mFloats.push_back(p[1]);
    n->mFloats.push_back(p[2]);
    PadSlots6_53c6f0();
}
// @ 0x0053c930
void cPaintAddVary::Execute(EA::ArgScript::cArguments_s53x& args, const char** argv, int count)
{
    EntryVec* p = PaintState(this);
    if ((p->mEntries.size() > 0 && p->mEntries[0].mByteC < 0xfd) ||
        (p->mEntries.size() > 1 && p->mEntries[1].mByteC < 0xfe))
        do { return; } while (0);
    if (p->mEntries.size() < 2) {
        Entry16 def = { kDefaultColor[0], kDefaultColor[1], kDefaultColor[2], 0xff, 0, 0 };
        p->mEntries.resize(2, def);
    }
    Entry16 a;
    a.x = kDefaultColor[0];
    a.y = kDefaultColor[1];
    a.z = kDefaultColor[2];
    a.mByteC = 0xff;
    a.mByteD = (uint8_t)count;
    PadSlots2_53c6f0();
    a.mWord = (uint16_t)p->mFloats.size();
    PadSlots6_53c6f0();
    for (int i = 0; i < count; ++i) {
        float f = mParser->GetFloat(argv[i]);
        p->mFloats.push_back(f);
    }
    argv = args.OptionArguments("vary", 1);
    if (argv)
        a[0] = mParser->GetFloat(argv[0]);
    argv = args.OptionArguments("offset", &count, 1, 2);
    if (argv) {
        a[1] = mParser->GetFloat(argv[0]);
        a[2] = (count == 2) ? mParser->GetFloat(argv[1]) : a[1];
    }
    int w = (int)p->mEntries.size();
    p->mEntries.push_back(a);
    Entry20 h;
    h.m[0] = _HK_REAL_ZERO;
    h.m[1] = _HK_REAL_ZERO;
    h.m[2] = _HK_REAL_ZERO;
    h.m[3] = _HK_REAL_ZERO;
    h.mA = mSlot;
    h.mB = (uint8_t)w;
    h.mC = 2;
    h.mD = 0;
    if (args.HasFlag("add"))
        h.mC = 1;
    if (args.HasFlag("scaleNorm")) {
        if (!(p->mEntries.size() >= 1 && p->mEntries[0].mByteC == 0xfd))
            do { } while (0);
        h.m[0] = _HK_REAL_ONE;
    }
    if (args.HasFlag("scalePos")) {
        if (!(p->mEntries.size() >= 2 && p->mEntries[1].mByteC == 0xfe))
            do { } while (0);
        h.m[1] = _HK_REAL_ONE;
    }
    p->mMods.push_back(h);
}
} // namespace ns53c6f0

namespace ns535d00 {
void* EASTL_Allocate(void* allocator, size_t size, int align, int flags);
struct Elem16 { uint32_t d[4]; };
struct Vec16 {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCapacity;
    uint32_t mAlloc[2];
    Vec16() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    Vec16(const Vec16& x);
};
void* uninitialized_copy16(Elem16* first, Elem16* last, Elem16* dest);
// @ 0x00535d00
Vec16::Vec16(const Vec16& x)
{
    uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
    Elem16* p = (n == 0) ? 0 : (Elem16*)EASTL_Allocate(mAlloc, n * 16, 4, 0);
    mpBegin = p;
    mpEnd = p;
    mpCapacity = p + n;
    mpEnd = (Elem16*)uninitialized_copy16(x.mpBegin, x.mpEnd, mpBegin);
}
struct Host5368f0 {
    char pad[0x30];
    char* p;
    void Set(void* a);
};
void Host5368f0::Set(void* a)
{
    (void)a;
    *(int*)(p + 0x50) = 0xff;
}
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* file, int line);
struct PaintCompatB {
    virtual void v0();
    virtual void v1();
    uint32_t pad[3];
    PaintCompatB();
};
struct PaintCompatM : PaintCompatB {
    PaintCompatM() {}
    virtual void v0();
};
struct PaintVarCmd : PaintCompatM {
    int mVar;
    PaintVarCmd(int v) { mVar = v; }
    virtual void v0();
};
struct PaintCompatNormal : PaintCompatM {
    PaintCompatNormal() {}
    virtual void v0();
};
struct PaintCompatPosition : PaintCompatM {
    PaintCompatPosition() {}
    virtual void v0();
};
struct PaintVarModifierB {
    virtual void v0();
    virtual void v1();
    uint32_t pad[12];
    PaintVarModifierB();
};
struct PaintVarModifierM : PaintVarModifierB {
    PaintVarModifierM() {}
    virtual void v0();
};
struct PaintVarModifier : PaintVarModifierM {
    PaintVarModifier() {}
    virtual void v0();
};
struct PaintRegistry {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void Register(const char* name, void* cmd);
};
extern const char* const kFloodPaintNames[0x13];
extern const float kZero;
extern const float kOne;
extern const float kEps;
extern float gPaintVec[3];
extern float gPaintAxis[3];
extern const char* const kPaintVarNames[14];
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, size_t);
struct Vector3T {
    float x, y, z;
    Vector3T() {}
    Vector3T(const Vector3T& v);
    float& operator[](int i) { return (&x)[i]; }
};
struct cSPVector3_s53x : Vector3T {
    cSPVector3_s53x() {}
    void Assign(const Vector3T& v) { x = v.x; y = v.y; z = v.z; }
    float Dot(const Vector3T& v) const { return x * v.x + y * v.y + z * v.z; }
    cSPVector3_s53x(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s53x(const Vector3T& v) { x = v.x; y = v.y; z = v.z; }
};
struct cIParser_s53x {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
    virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
    virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29();
    virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34();
    virtual void Notify(void* cmd);
    virtual void p36(); virtual void p37();
    virtual float GetFloat(const char* s);
    virtual void p39(); virtual void p40(); virtual void p41();
    virtual Vector3T GetVector(const char* s);
};
struct cArguments_s53x {
    const char** MainArguments(size_t* pCount, int mn, int mx);
    const char** MainArguments(int n);
    const char** OptionArguments(const char* name, int n);
    bool HasFlag(const char* name);
    bool HasArgument(const char* name);
    const char* operator[](int i);
};
struct sp_vec_alloc { uint32_t mData[2]; };
static inline void ResizeStackSlots() { uint32_t unused[6]; }
template<class T> struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vec_alloc mAllocator;
    T& operator[](int i) { return mpBegin[i]; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void push_back(const T& v);
    void resize(size_t n, const T& v);
    void FUN_005375d0(T* position, size_t count, const T& value);
    void FUN_00548690(T* first, T* last);
    void insert(T* position, size_t count, const T& value) {
        FUN_005375d0(position, count, value);
    }
};
struct cPaintVarEvalList_s53x {
    struct Modifier {
        cSPVector3_s53x mVec;
        uint8_t mModType;
        uint8_t mVarModIdx;
        uint16_t mCurveOffset;
    };
    struct Entry {
        float mRangeMin, mRangeMax, mValueMin, mValueMax;
        uint8_t mVariable, mVarModIdx, mApplyMode, mEdgeMode;
    };
    sp_vector<Modifier> mModifiers;
    sp_vector<Entry> mEntries;
    sp_vector<float> mCurveData;
};
template<> void sp_vector<cPaintVarEvalList_s53x::Entry>::push_back(const cPaintVarEvalList_s53x::Entry& v) { (void)v; }
// @ 0x00537130
template<> void sp_vector<cPaintVarEvalList_s53x::Modifier>::push_back(const cPaintVarEvalList_s53x::Modifier& v) { (void)v; }
template<> void sp_vector<float>::push_back(const float& v) { (void)v; }
// @ 0x005370b0
template<> void sp_vector<cPaintVarEvalList_s53x::Modifier>::resize(size_t n, const cPaintVarEvalList_s53x::Modifier& v)
{
    if (n > size()) {
        insert(mpEnd, n - size(), v);
        ResizeStackSlots();
    } else {
        FUN_00548690(mpBegin + n, mpEnd);
    }
}
struct cSPSkinPaintFloodEffectBlockCommand {
    uint8_t pad0[0x38];
    void* mpDesc;
    uint8_t mName[0x10];
    cPaintVarEvalList_s53x* mpEvalList;
    int mCurrentModifier;
};
struct cCommandBase_s53x {
    virtual void v0();
    cIParser_s53x* mParser;
    int mRefCount;
};
struct cPaintVariableCommand : cCommandBase_s53x {
    cSPSkinPaintFloodEffectBlockCommand* mState;
    int mVarNum;
    void Execute(cArguments_s53x& args);
    void FUN_00536d40(cArguments_s53x& a, const char** argv, int n);
};
struct cBlockCommandBase {
    virtual void v0();
    cIParser_s53x* mParser;
    int mRefCount;
    uint8_t pad[0x30 - 0x0c];
};
struct cPaintAddVariableCommand : cBlockCommandBase {
    cSPSkinPaintFloodEffectBlockCommand* mState;
    void Execute(cArguments_s53x& args);
};
struct cPaintComparePositionCommand : cCommandBase_s53x {
    cSPSkinPaintFloodEffectBlockCommand* mState;
    void Execute(cArguments_s53x& args);
};
struct cPaintCompareNormalCommand : cCommandBase_s53x {
    cSPSkinPaintFloodEffectBlockCommand* mState;
    void Execute(cArguments_s53x& args);
};
void FUN_0041dba0(float* v, const float* s);
static inline void PadSlots22_5361a0() { uint32_t unused[22]; }
// @ 0x005361a0
void cPaintVariableCommand::Execute(cArguments_s53x& args)
{
    size_t count;
    const char** argv = args.MainArguments(&count, 0, 100);
    cPaintVarEvalList_s53x* list;
    int modifier = mState->mCurrentModifier;
    if (modifier == 0xff) {
        if (_strnicmp(args[0], "vary", 4) == 0 || (int)count > 1 ||
            args.HasArgument("offset") || args.HasArgument("vary") ||
            args.HasArgument("scaleNorm") || args.HasArgument("scalePos")) {
            FUN_00536d40(args, argv, (int)count);
            return;
        }
    }
    list = mState->mpEvalList;
    cPaintVarEvalList_s53x::Entry e;
    e.mRangeMin = kZero;
    e.mRangeMax = kOne;
    e.mValueMin = kZero;
    e.mValueMax = kOne;
    e.mVariable = (uint8_t)mVarNum;
    e.mVarModIdx = (uint8_t)modifier;
    e.mApplyMode = 0;
    e.mEdgeMode = 0;
    if (args.HasArgument("add"))
        e.mApplyMode = 1;
    else if (args.HasArgument("mult"))
        e.mApplyMode = 2;
    else if (args.HasArgument("div"))
        e.mApplyMode = 3;
    if (modifier == 0xff) {
        if (count == 1 ||
            (argv = args.OptionArguments("set", 1)) != 0 ||
            (argv = args.OptionArguments("add", 1)) != 0 ||
            (argv = args.OptionArguments("mult", 1)) != 0 ||
            (argv = args.OptionArguments("div", 1)) != 0)
            e.mValueMin = mParser->GetFloat(argv[0]);
        else
            do { } while (0);
        args.HasFlag("set");
        args.HasFlag("add");
        args.HasFlag("mult");
        args.HasFlag("div");
    } else {
        if ((argv = args.OptionArguments("range", 2)) != 0) {
            e.mRangeMin = mParser->GetFloat(argv[0]);
            e.mRangeMax = mParser->GetFloat(argv[1]);
        } else
            do { } while (0);
        if ((argv = args.OptionArguments("set", 2)) != 0 ||
            (argv = args.OptionArguments("mult", 2)) != 0 ||
            (argv = args.OptionArguments("add", 2)) != 0 ||
            (argv = args.OptionArguments("div", 2)) != 0) {
            e.mValueMin = mParser->GetFloat(argv[0]);
            e.mValueMax = mParser->GetFloat(argv[1]);
        } else
            do { } while (0);
        if (args.HasFlag("open"))
            e.mEdgeMode = 1;
        else if (args.HasFlag("clamp"))
            e.mEdgeMode = 2;
        else if (args.HasFlag("wrap"))
            e.mEdgeMode = 3;
        else if (args.HasFlag("mirror"))
            e.mEdgeMode = 4;
        else if (args.HasFlag("clamp2"))
            e.mEdgeMode = 5;
        else if (args.HasFlag("wrap2"))
            e.mEdgeMode = 6;
        else if (args.HasFlag("mirror2"))
            e.mEdgeMode = 7;
    }
    list->mEntries.push_back(e);
    PadSlots22_5361a0();
}
static inline void ResizeStackSlots2_5365b0() { uint32_t unused[2]; }
struct cIParser_s53xOut_5365b0 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
    virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
    virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29();
    virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34();
    virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38();
    virtual void p39(); virtual void p40(); virtual void p41();
    virtual cSPVector3_s53x* GetVector(cSPVector3_s53x* out, const char* s);
};
// @ 0x005365b0
void cPaintAddVariableCommand::Execute(cArguments_s53x& args)
{
    cPaintVarEvalList_s53x* y = mState->mpEvalList;
    cPaintVarEvalList_s53x::Modifier a;
    a.mVec.x = gPaintVec[0];
    a.mVec.y = gPaintVec[1];
    a.mVec.z = gPaintVec[2];
    a.mModType = 0xe;
    a.mVarModIdx = 0x13;
    a.mCurveOffset = 0;
    int w = 0;
    const char** h = args.MainArguments((size_t*)&w, 1, 4);
    if (mState->mCurrentModifier != 0xff) {
        do { } while (0);
    }
    for (int i = 0; i < (int)(uint32_t)a.mModType; ++i) {
        if (i != 0xd) {
            if (_stricmp(h[0], kPaintVarNames[i]) == 0)
                a.mModType = (uint8_t)i;
        } else {
            for (int j = 0; j < (int)(uint32_t)a.mVarModIdx; ++j) {
                if (_stricmp(h[0], kFloodPaintNames[j]) == 0) {
                    a.mModType = (uint8_t)i;
                    a.mVarModIdx = (uint8_t)j;
                }
            }
        }
    }
    switch (a.mModType) {
    case 1: case 6: case 7: case 8: case 9: case 10: case 11: case 12: {
        if (w > 1) {
            do { } while (0);
        }
        break;
    }
    case 0:
    case 0xd: {
        if (w > 1) {
            do { } while (0);
        }
        a.mVec[0] = kZero;
        if ((h = args.OptionArguments("scale", 1)) != 0)
            a.mVec[1] = mParser->GetFloat(h[0]);
        else
            a.mVec[1] = kOne;
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5: {
        if (w < 2) {
            do { } while (0);
        } else if (w > 2) {
            do { } while (0);
        }
        cSPVector3_s53x vec;
        float s;
        float t;
        a.mVec.Assign(*((cIParser_s53xOut_5365b0*)mParser)->GetVector(&vec, h[1]));
        ResizeStackSlots2_5365b0();
        if (a.mModType != 4) {
            s = kOne / (a.mVec.Dot(a.mVec) + kEps);
            FUN_0041dba0(&a.mVec.x, &s);
        }
        if (a.mModType == 3) {
            t = kOne / (a.mVec.Dot(*(const Vector3T*)gPaintAxis) + kEps);
            FUN_0041dba0(&a.mVec.x, &t);
        }
        break;
    }
    default: {
        do { } while (0);
        break;
    }
    }
    y->mModifiers.push_back(a);
    mState->mCurrentModifier = (int)y->mModifiers.size() - 1;
    mParser->Notify(this);
}
static inline void PadSlots4_536910() { uint32_t unused[4]; }
// @ 0x00536910
void cPaintComparePositionCommand::Execute(cArguments_s53x& args)
{
    const char** h = args.MainArguments(3);
    cSPVector3_s53x p = mParser->GetVector(h[0]);
    float w = mParser->GetFloat(h[1]);
    float x = mParser->GetFloat(h[2]);
    cPaintVarEvalList_s53x* n = mState->mpEvalList;
    if ((n->mModifiers.size() > 0 && n->mModifiers[0].mModType < 0xfd) ||
        (n->mModifiers.size() > 1 && n->mModifiers[1].mModType < 0xfe))
        do { return; } while (0);
    if (n->mModifiers.size() < 2) {
        cPaintVarEvalList_s53x::Modifier tmp;
        tmp.mVec.x = gPaintVec[0];
        tmp.mVec.y = gPaintVec[1];
        tmp.mVec.z = gPaintVec[2];
        tmp.mModType = 0xff;
        tmp.mVarModIdx = 0;
        tmp.mCurveOffset = 0;
        n->mModifiers.resize(2, tmp);
    }
    cPaintVarEvalList_s53x::Modifier s;
    s.mVec.x = p.x;
    s.mVec.y = p.y;
    s.mVec.z = p.z;
    s.mModType = 0xfd;
    s.mVarModIdx = 2;
    ResizeStackSlots();
    s.mCurveOffset = (uint16_t)n->mCurveData.size();
    n->mModifiers[0] = s;
    n->mCurveData.push_back(w);
    n->mCurveData.push_back(x);
    PadSlots4_536910();
}
static inline void PadSlots2_536b00() { uint32_t unused[2]; }
// @ 0x00536b00
void cPaintCompareNormalCommand::Execute(cArguments_s53x& args)
{
    const char** a = args.MainArguments(2);
    cSPVector3_s53x q = mParser->GetVector(a[0]);
    cSPVector3_s53x p = mParser->GetVector(a[1]);
    cPaintVarEvalList_s53x* n = mState->mpEvalList;
    if ((n->mModifiers.size() > 0 && n->mModifiers[0].mModType < 0xfd) ||
        (n->mModifiers.size() > 1 && n->mModifiers[1].mModType < 0xfe))
        do { return; } while (0);
    if (n->mModifiers.size() < 2) {
        cPaintVarEvalList_s53x::Modifier tmp;
        tmp.mVec.x = gPaintVec[0];
        tmp.mVec.y = gPaintVec[1];
        tmp.mVec.z = gPaintVec[2];
        tmp.mModType = 0xff;
        tmp.mVarModIdx = 0;
        tmp.mCurveOffset = 0;
        n->mModifiers.resize(2, tmp);
    }
    cPaintVarEvalList_s53x::Modifier s;
    s.mVec.x = q.x;
    s.mVec.y = q.y;
    s.mVec.z = q.z;
    s.mModType = 0xfe;
    s.mVarModIdx = 3;
    PadSlots2_536b00();
    s.mCurveOffset = (uint16_t)n->mCurveData.size();
    n->mModifiers[1] = s;
    n->mCurveData.push_back(p[0]);
    n->mCurveData.push_back(p[1]);
    n->mCurveData.push_back(p[2]);
    ResizeStackSlots();
}
} // namespace ns535d00

namespace ns536d40 {
inline void* operator new(size_t, void* p) { return p; }
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
void* EASTL_Allocate(void* allocator, size_t size, int align, int flags);
void* GetPaintSystem();
struct cPaintSystem_s53x { bool IsPaused(); };
struct cSPTransform_s53x {
    uint16_t mFlags;
    uint16_t mModCount;
    float mTranslation[3];
    float mScale;
    float mRotation[9];
    cSPTransform_s53x();
    cSPTransform_s53x(const cSPTransform_s53x& x);
    cSPTransform_s53x& operator=(const cSPTransform_s53x& x);
    void Compound(const cSPTransform_s53x& x);
};
int VectorNotEqual(const float* a, const float* b);
int RotationNotEqual(const float* a, const float* b);
struct cSPTransform_s53xOps {
    uint16_t mFlags;
    uint16_t mModCount;
    float mTranslation[3];
    float mScale;
    float mRotation[9];
    cSPTransform_s53xOps* Assign(const void* x);
};
cSPTransform_s53xOps* cSPTransform_s53xOps::Assign(const void* xv)
{
    const cSPTransform_s53xOps* x = (const cSPTransform_s53xOps*)xv;
    bool bCopy = false;
    if (mFlags != x->mFlags)
        bCopy = true;
    else if (VectorNotEqual(mTranslation, x->mTranslation))
        bCopy = true;
    else if (!(mScale == x->mScale))
        bCopy = true;
    else if ((mFlags & 2) != 0 && RotationNotEqual(mRotation, x->mRotation))
        bCopy = true;
    if (bCopy) {
        mModCount = mModCount + 1;
        mFlags = x->mFlags;
        mTranslation[0] = x->mTranslation[0];
        mTranslation[1] = x->mTranslation[1];
        mTranslation[2] = x->mTranslation[2];
        mScale = x->mScale;
        for (int i = 0; i < 9; ++i)
            mRotation[i] = x->mRotation[i];
    }
    return this;
}
struct CBlockCommandBase28 {
    char pad[0x30];
    void OnRegister(void* parser, void* state);
};
struct CmdStateBlock28 : CBlockCommandBase28 {
    void* mState;
    void OnRegister(void* parser, void* state);
};
void CmdStateBlock28::OnRegister(void* parser, void* state)
{
    mState = state ? (void*)((char*)state - 0x34) : 0;
    CBlockCommandBase28::OnRegister(parser, state);
}
struct T16 {
    float a, b, c;
    uint8_t d, e;
    uint16_t f;
    T16& operator=(const T16& x);
    void Vec3Copy(const T16* src);
};
struct T16Raw { uint32_t w[4]; };
T16& T16::operator=(const T16& x)
{
    a = x.a;
    b = x.b;
    c = x.c;
    d = x.d;
    e = x.e;
    f = x.f;
    return *this;
}
T16* UninitCopy16(T16* first, T16* last, T16* dest);
void UninitCopyFwd16(void** out, T16* first, T16* last, T16* dest, uint8_t tag);
T16* UninitFill16(T16* dst, uint32_t n, const T16* v, uint8_t tag);
T16* UninitCopyRev16(T16* first, T16* last, T16* dest);
T16* MoveByCopy16(T16* dst, T16* src, T16* fill);
struct Item20List { uint32_t w[5]; void push_back(const void* item); };
struct FloatList { float* mpBegin; float* mpEnd; void push_back(const float& f); };
struct Vec16 {
    T16* mpBegin;
    T16* mpEnd;
    T16* mpCapacity;
    uint32_t mAlloc[2];
    Item20List mItems;
    FloatList  mFloats;
    Vec16() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void resize(uint32_t n, const T16& v);
    T16* erase(T16* first, T16* last);
    void DoInsert(T16* position, uint32_t n, const T16& v);
    void insertOne(T16* position, const T16& v);
    void push_back(const T16& v);
};
void Vec16::resize(uint32_t n, const T16& v)
{
    if ((uint32_t)(mpEnd - mpBegin) < n) {
        DoInsert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), v);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}
void Vec16::insertOne(T16* position, const T16& v)
{
    if (mpEnd == mpCapacity) {
        uint32_t oldN = (uint32_t)(mpEnd - mpBegin);
        uint32_t newN = oldN == 0 ? 1 : oldN << 1;
        T16* buf = newN == 0 ? 0 : (T16*)EASTL_Allocate(mAlloc, newN << 4, 4, 0);
        T16* mid = UninitCopy16(mpBegin, position, buf);
        if (mid != 0)
            *mid = v;
        T16* end = UninitCopy16(position, mpEnd, mid + 1);
        T16* old = mpBegin;
        if (old != 0 && *(int*)((char*)old - 4) != 0)
            ::operator delete(old);
        mpBegin = buf;
        mpEnd = end;
        mpCapacity = buf + newN;
    } else {
        const T16* src = &v;
        if (src >= position && src < mpEnd)
            src = src + 1;
        if (mpEnd != 0)
            *mpEnd = *(mpEnd - 1);
        T16* dst = mpEnd;
        T16* prev = mpEnd - 1;
        while (prev != position) {
            prev = prev - 1;
            dst = dst - 1;
            *(T16Raw*)dst = *(T16Raw*)prev;
        }
        *(T16Raw*)position = *(T16Raw*)src;
        mpEnd = mpEnd + 1;
    }
}
void Vec16::push_back(const T16& v)
{
    if (mpEnd != mpCapacity) {
        if (mpEnd != 0)
            *mpEnd = v;
        mpEnd = mpEnd + 1;
    } else {
        insertOne(mpEnd, v);
    }
}
struct Elem20 { uint32_t d[5]; };
Elem20* uninitialized_copy20(Elem20* first, Elem20* last, Elem20* dest)
{
    Elem20* p = dest;
    for (; first != last; ++first, ++p) {
        if (p != 0)
            *p = *first;
    }
    return p;
}
extern int g_vt_013f2210;
extern int g_vt_013ef094;
extern int g_vt_013f21d4;
extern int g_vt_013f2194;
extern int g_vt_013f2d6c;
extern int g_vt_013f2d68;
struct Base0 { void* mVtbl; Base0() { mVtbl = &g_vt_013f2210; } };
struct Base4 { void* mVtbl2; int mRefCount; Base4() { mVtbl2 = &g_vt_013ef094; mRefCount = 0; } };
struct Mid : Base0, Base4 {
    Mid() { mVtbl = &g_vt_013f21d4; mVtbl2 = &g_vt_013f2194; }
    ~Mid() {}
};
struct IRefCounted { virtual void AddRef(); };
struct ObjHead8 { virtual void head(); int mField; };
struct RefTarget : ObjHead8, IRefCounted {};
struct RefPtr {
    RefTarget* mp;
    RefPtr(RefTarget* p) : mp(p) {
        ScratchSlots<12>();
        if (mp) mp->AddRef();
    }
};
struct Retag {
    Retag(Mid* m) {
        m->mVtbl = &g_vt_013f2d6c;
        m->mVtbl2 = &g_vt_013f2d68;
    }
};
struct Big50 : Mid, Retag {
    cSPTransform_s53x mTransform;
    void*        mPad44;
    RefPtr       mRefA;
    void*        mRefB;
    Big50(RefTarget* a, void* b);
};
// @ 0x00537c90
Big50::Big50(RefTarget* a, void* b) : Retag(this), mRefA(a)
{
    mRefB = b;
}
extern int g_vt_a, g_vt_b, g_vt_c;
struct H537d60 { void ResetVtables(); };
void H537d60::ResetVtables()
{
    *(void**)this = &g_vt_a;
    *(void**)((char*)this + 4) = &g_vt_b;
    *(void**)((char*)this + 4) = &g_vt_c;
}
struct Host537d90 {
    char pad0[0xc];
    cSPTransform_s53x mTransform;
    bool mFlag;
    void Init(void* a, void* b, void* c);
};
void Host537d90::Init(void* a, void* b, void* c)
{
    (void)a;
    (void)b;
    (void)c;
    cSPTransform_s53x t;
    mTransform = t;
    mFlag = false;
}
struct Host537ea0 { char pad0[0x44]; bool mFlag; bool IsUsable(); };
bool Host537ea0::IsUsable()
{
    if (mFlag) {
        void* p = GetPaintSystem();
        if (!((cPaintSystem_s53x*)p)->IsPaused())
            return false;
    }
    return true;
}
struct Host537ef0 {
    char pad0[0xc];
    cSPTransform_s53x mTransform;
    void Set(void* a, void* b);
};
void Host537ef0::Set(void* a, void* b)
{
    cSPTransform_s53x t1(*(const cSPTransform_s53x*)b);
    t1.Compound(*(const cSPTransform_s53x*)a);
    cSPTransform_s53x t2(t1);
    ((cSPTransform_s53xOps*)((char*)this + 0xc))->Assign(&t2);
}
void Vec16::DoInsert(T16* position, uint32_t n, const T16& v)
{
    if (n > (uint32_t)(mpCapacity - mpEnd)) {
        uint32_t oldN = (uint32_t)(mpEnd - mpBegin);
        uint32_t cap = oldN > 0 ? oldN << 1 : 1;
        uint32_t want = cap > oldN + n ? cap : oldN + n;
        T16* buf = want == 0 ? 0 : (T16*)EASTL_Allocate(mAlloc, want << 4, 4, 0);
        T16* mid = UninitCopy16(mpBegin, position, buf);
        UninitFill16(mid, n, &v, 0);
        T16* end = UninitCopyRev16(position, mpEnd, mid + n);
        T16* old = mpBegin;
        if (old != 0 && *(int*)((char*)old - 4) != 0)
            ::operator delete(old);
        mpBegin = buf;
        mpEnd = end;
        mpCapacity = buf + want;
    } else if (n != 0) {
        T16 vv;
        vv.Vec3Copy(&v);
        vv.d = v.d;
        vv.e = v.e;
        vv.f = v.f;
        uint32_t fill = (uint32_t)(mpEnd - position);
        T16* last = mpEnd;
        if (n < fill) {
            T16* dest;
            UninitCopyFwd16((void**)&dest, last - n, last, last, 0);
            mpEnd = mpEnd + n;
            T16* a = last;
            T16* b = last - n;
            while (b != position) {
                b = b - 1;
                a = a - 1;
                *(T16Raw*)a = *(T16Raw*)b;
            }
            T16* p = position;
            T16* stop = position + n;
            while (p != stop) {
                *(T16Raw*)p = *(T16Raw*)&vv;
                p = p + 1;
            }
        } else {
            UninitFill16(mpEnd, n - fill, &vv, 0);
            mpEnd = mpEnd + (n - fill);
            MoveByCopy16(position, last, mpEnd);
            mpEnd = mpEnd + fill;
            T16* p = position;
            while (p != last) {
                *(T16Raw*)p = *(T16Raw*)&vv;
                p = p + 1;
            }
        }
    }
}
struct cSPVector3_s53x {
    float x, y, z;
    cSPVector3_s53x() {}
    cSPVector3_s53x(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s53x& operator=(const cSPVector3_s53x& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](uint32_t i) { return (&x)[i]; }
};
namespace EA { namespace ArgScript {
class cIParser_s53x { public:
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    virtual float GetFloat(const char*);
    PV(39) PV(40) PV(41)
    virtual cSPVector3_s53x GetVector(const char*);
#undef PV
};
class cArguments_s53x { public:
    const char** MainArguments(int count);
    const char** OptionArguments(const char* name, int count);
    const char** OptionArguments(const char* name, int* pCount, int min, int max);
    bool HasFlag(const char* flag);
    const char* operator[](int i);
};
class cICommand_s53x { public: virtual void AddRef(); virtual void Release(); virtual void Cast(); };
class cCommandBase_s53x : public cICommand_s53x { public: cIParser_s53x* mParser; int mRefCount; };
} }
struct Entry16 {
    float x, y, z;
    uint8_t mByteC;
    uint8_t mByteD;
    uint16_t mWord;
    float& operator[](int i) { return (&x)[i]; }
};
struct Entry20 {
    float m[4];
    uint8_t mA, mB, mC, mD;
};
struct Allocator { void* mpPool; void* mpReserved; };
template <typename T>
struct SimpleVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    void resize(uint32_t n, const T& value);
    void push_back(const T& value);
    void insert(T* position, uint32_t n, const T& value);
};
struct EntryVec {
    SimpleVector<Entry16> mEntries;
    SimpleVector<Entry20> mMods;
    SimpleVector<float> mFloats;
};
class cPaintVarCommand : public EA::ArgScript::cCommandBase_s53x {
public:
    void* mpState;
    uint8_t mSlot;
};
class cPaintVariableCommand : public cPaintVarCommand {
public:
    void FUN_00536d40(EA::ArgScript::cArguments_s53x& args, const char** argv, int count);
};
extern float kDefaultColor[3];
extern float _HK_REAL_ZERO;
extern float _HK_REAL_ONE;
inline EntryVec* PaintState(cPaintVarCommand* self)
{
    return *(EntryVec**)((char*)*(void**)((char*)self + 0xc) + 0x4c);
}
static inline void PadSlots2_536d40() { uint32_t unused[2]; }
static inline void PadSlots6_536d40() { uint32_t unused[6]; }
// @ 0x00536d40
void cPaintVariableCommand::FUN_00536d40(EA::ArgScript::cArguments_s53x& args, const char** argv, int count)
{
    EntryVec* p = PaintState(this);
    if ((p->mEntries.size() > 0 && p->mEntries[0].mByteC < 0xfd) ||
        (p->mEntries.size() > 1 && p->mEntries[1].mByteC < 0xfe))
        do { return; } while (0);
    if (p->mEntries.size() < 2) {
        Entry16 def = { kDefaultColor[0], kDefaultColor[1], kDefaultColor[2], 0xff, 0, 0 };
        p->mEntries.resize(2, def);
    }
    Entry16 a;
    a.x = kDefaultColor[0];
    a.y = kDefaultColor[1];
    a.z = kDefaultColor[2];
    a.mByteC = 0xff;
    a.mByteD = (uint8_t)count;
    PadSlots2_536d40();
    a.mWord = (uint16_t)p->mFloats.size();
    PadSlots6_536d40();
    for (int i = 0; i < count; ++i) {
        float f = mParser->GetFloat(argv[i]);
        p->mFloats.push_back(f);
    }
    argv = args.OptionArguments("vary", 1);
    if (argv)
        a[0] = mParser->GetFloat(argv[0]);
    argv = args.OptionArguments("offset", &count, 1, 2);
    if (argv) {
        a[1] = mParser->GetFloat(argv[0]);
        a[2] = (count == 2) ? mParser->GetFloat(argv[1]) : a[1];
    }
    int w = (int)p->mEntries.size();
    p->mEntries.push_back(a);
    Entry20 h;
    h.m[0] = _HK_REAL_ZERO;
    h.m[1] = _HK_REAL_ZERO;
    h.m[2] = _HK_REAL_ZERO;
    h.m[3] = _HK_REAL_ZERO;
    h.mA = mSlot;
    h.mB = (uint8_t)w;
    h.mC = 2;
    h.mD = 0;
    if (args.HasFlag("add"))
        h.mC = 1;
    if (args.HasFlag("scaleNorm")) {
        if (!(p->mEntries.size() >= 1 && p->mEntries[0].mByteC == 0xfd))
            do { } while (0);
        h.m[0] = _HK_REAL_ONE;
    }
    if (args.HasFlag("scalePos")) {
        if (!(p->mEntries.size() >= 2 && p->mEntries[1].mByteC == 0xfe))
            do { } while (0);
        h.m[1] = _HK_REAL_ONE;
    }
    p->mMods.push_back(h);
}
} // namespace ns536d40

void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
// @ 0x00537c10
ns536d40::Big50* CreateBig50(ns536d40::RefTarget* a, void* b)
{
    ScratchSlots<14>();
    return new ("Swarm", 0, 0, 0, 0) ns536d40::Big50(a, b);
}
