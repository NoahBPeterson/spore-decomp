// src/game/SPBake/_at_00530000.cpp -- migrated from slice(s) s00532f80 by tools/migrate/rewrite.py
// Object file: SPBake/_at_00530000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "vector_trunc_helpers.h"
#include "SP/EditorUtils/ExportContainers.h"
#include "cSPVector3.h"
#include "SPGonzago/VectorOperators.h"
#include "EA/RefCountTemplate.h"
#include "SP/CreatureAbilityStandIns.h"
#include <string.h>
extern const float g_zero;
extern float const kMinusOne;
extern float kColourScale;   // 0x013f2100, 255
struct Vector3_s53e120;
int GetSetting8();
float Fract(float, float *);

// ---- items of slice s00532f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int ptrdiff_t;
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0xf473a0
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }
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
struct ISwarmObject { virtual int AddRef() = 0; virtual int Release(); };
struct cSwarmRefCounted {
    virtual int AddRef() = 0;
    int mnRefCount;
    cSwarmRefCounted() : mnRefCount(0) {}
};
struct cSwarmObjectBase : public ISwarmObject, public cSwarmRefCounted {
    cSwarmObjectBase() {}
    virtual int AddRef() = 0;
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

// The skin-paint distribute effect's factory. Its constructor is the lifted D_00531270 function (_at_00531270.cpp),
// which returns `this`; the new-expression is written out so the call can name it.
struct D_00531270 { int FUN_00531270(int a4, int a8); };               // 0x00531270

// @ 0x00531220
void* CreateDistributeEffect(void* desc, int componentId)
{
    void* mem = operator new[](0x30, "Swarm", 0, 0, 0, 0);
    return mem ? (void*)((D_00531270*)mem)->FUN_00531270((int)desc, componentId) : 0;
}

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

static inline const float& At_005348e0(const float* v, int i)
{
    return v[i];
}
struct Bgra_005348e0
{
    uint8_t b;
    uint8_t g;
    uint8_t r;
    uint8_t a;
};
// @ 0x005348e0
uint32_t PackColor_s533dc0(float* v)
{
    uint8_t a = SseSaturate255ToByteInPlace(At_005348e0(v, 3));
    uint8_t b = SseSaturate255ToByteInPlace(At_005348e0(v, 2));
    uint8_t g = SseSaturate255ToByteInPlace(At_005348e0(v, 1));
    uint8_t r = SseSaturate255ToByteInPlace(At_005348e0(v, 0));
    Bgra_005348e0 c;
    c.b = b;
    c.g = g;
    c.r = r;
    c.a = a;
    return *(uint32_t*)&c;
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
// 12000 triangles.  clamp/round use the vetted SseClamp01 and SseSaturate255ToByteInPlace from sse_helpers.h.
typedef cSPVector3 cSPVector3_s53x_s533dc0;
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

cSPVector3_s53x_s533dc0* HSVToRGB(cSPVector3_s53x_s533dc0* result, cSPVector3_s53x_s533dc0 hsv); // 0x0052a030

__forceinline float clamp_unit_s533dc0(float x)
{
    return SseClamp01(x);
}
__forceinline uint8_t UnitToByte_s533dc0(float x)
{
    // Keep the 255.0f as a local immediate (retail inlines it); the helper's static const would add a new global.
    float k = 255.0f;
    (void)k;
    return SseSaturate255ToByteInPlace(x);
}
__forceinline ColorBGRA ToColor_s533dc0(const Vector4_s533dc0& c)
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

    PaintSystem* system = (PaintSystem *)GetSetting8();
    PaintTarget* target = system->mpTarget;
    SampleOutput* output = target->mpOutput;
    PaintSystem* meshSystem = (PaintSystem *)GetSetting8();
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
                float hue = Fract(values.v[7] / 360.0f, &intPart) * 360.0f;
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

// Methods defined in other files (called here on objects this file only knows by offset).
struct ForceGrid {  // SPBake/_at_004f0000.cpp
    rw::math::fpu::Vector3Template<float, 0>* GetVec38(rw::math::fpu::Vector3Template<float, 0>* out);   // 0x004f9660
    bool FUN_004f9250(const float* point, float* out);                        // 0x004f9250
    bool GetBounds(rw::math::fpu::Vector3Template<float, 0>* pMin,
                   rw::math::fpu::Vector3Template<float, 0>* pMax);           // 0x004f95e0
};
struct FieldGrid {  // SPBake/_at_004f0000.cpp
    bool MarchToSurface(float radius, rw::math::fpu::Vector3Template<float, 0>* pPoint,
                        rw::math::fpu::Vector3Template<float, 0>* pStart,
                        rw::math::fpu::Matrix33Template<float, 0>* pOut);     // 0x004fbcc0
};
struct RayField {  // SPBake/_at_004f0000.cpp
    rw::math::fpu::Vector3Template<float, 0>* Bisect(rw::math::fpu::Vector3Template<float, 0>* pOut,
        const rw::math::fpu::Vector3Template<float, 0>* pFrom,
        const rw::math::fpu::Vector3Template<float, 0>* pTo, float* pT);      // 0x004fc100
};
struct HashTable {  // UTFSpore_Win32/_at_00500000.cpp
    unsigned int FindSlot(unsigned int a, unsigned int b);                    // 0x0050e850
};
struct D_s004b5690 {  // SPGonzago/_at_00470000.cpp
    void push_back_fixed(const cSPVector3& v);                                // 0x004739d0
};
struct Obj {  // SPBake/_at_00540000.cpp
    void Widen(int* value);                                                   // 0x005402c0
    unsigned int FUN_00540340(int key);                                       // 0x00540340
    unsigned int FUN_00540820(int key);                                       // 0x00540820
};
namespace eastl {
template<class T> struct vector_s004c_d1b0 {  // SPBake/SPEditorSpeciesManager.cpp
    void resize(unsigned int n);                                              // 0x004cd3c0
};
}
cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* in);         // 0x00436ce0
cSPVector3 operator/(const cSPVector3& v, const float& s);                    // 0x00453880
extern "C" cSPVector3* ScaleInPlace(cSPVector3* v, const float* s);           // 0x0041dba0
extern uint8_t gPaintVarModNormal[];                                          // 0x015e2d08

namespace lift_0053 {
extern "C" unsigned char g_013f3464[];
} struct RawVec8 { void dealloc(); }; namespace lift_0053 { using ::RawVec8;
struct C_004fd940 { void FUN_004fd940(); };
} struct TripleVector_004e19a0 { void destroy(); }; namespace lift_0053 { using ::TripleVector_004e19a0;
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
        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)fb.v_l20)->Release();
    }
    fb.v_l36 = (int)this + 144;
    if ((int)*(int*)(char*)fb.v_l36 != 0) {
        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)fb.v_l36)->Release();
    }
    ((TripleVector_004e19a0*)((int)this + 124))->destroy();
    ((TripleVector_004e19a0*)((int)this + 104))->destroy();
    fb.v_l64 = (int)this + 80;
    fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l64;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l64 + 4); fb.v_l48 = fb.v_l48 + 24) {
    }
    ((C_004fd940*)fb.v_l64)->FUN_004fd940();
    fb.v_l84 = (int)this + 60;
    fb.v_l68 = (int)(int)*(int*)(char*)fb.v_l84;
    for (; (unsigned int)fb.v_l68 < (unsigned int)*(int*)((char*)fb.v_l84 + 4); fb.v_l68 = fb.v_l68 + 8) {
    }
    ((RawVec8*)fb.v_l84)->dealloc();
    fa.v_l104 = (int)this + 32;
    fb.v_l88 = (int)(int)*(int*)(char*)fa.v_l104;
    for (; (unsigned int)fb.v_l88 < (unsigned int)*(int*)((char*)fa.v_l104 + 4); fb.v_l88 = fb.v_l88 + 8) {
    }
    ((RawVec8*)fa.v_l104)->dealloc();
    *(int*)(char*)(int)this = (int)((unsigned char*)kRefCountBaseVtbl);
    return;
}

struct C_005404a0 { int FUN_005404a0(unsigned int); };
} struct D_005407a0 { void FUN_005407a0(int); }; namespace lift_0053 { using ::D_005407a0;
struct C_00540950 { void FUN_00540950(unsigned int); };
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
    ((D_005407a0*)((int)this + 32))->FUN_005407a0((unsigned int)16384);
    *(int*)((char*)(int)this + 52) = 0;
    *(int*)((char*)(int)this + 56) = 0;
    v_l64 = (int)this + 60;
    ((D_005407a0*)v_l64)->FUN_005407a0((unsigned int)16384);
    memset((void*)((il2c_k(0) << 3) + (int)*(int*)(char*)v_l64), (unsigned int)255, (unsigned int)131072);
    v_l88 = (int)this + 104;
    ((C_00540950*)v_l88)->FUN_00540950((unsigned int)32768);
    memset((void*)(il2c_k(0) * 12 + (int)*(int*)(char*)v_l88), (unsigned int)255, (unsigned int)393216);
    v_l112 = (int)this + 124;
    ((C_00540950*)v_l112)->FUN_00540950((unsigned int)32768);
    memset((void*)(il2c_k(0) * 12 + (int)*(int*)(char*)v_l112), (unsigned int)255, (unsigned int)393216);
    ((C_005404a0*)((int)this + 80))->FUN_005404a0((unsigned int)32768);
    *(int*)((char*)(int)this + 100) = 0;
    return;
}

} // namespace lift_0053

namespace ns53e120 {
// Dead locals of an inlined checking helper: they only take room in the /Od frame.
inline void PadSlots2_53fe30() { uint32_t unused[2]; }
typedef cSPVector3 Vector3_s53e120;
Vector3_s53e120* Vector3_Mul(Vector3_s53e120* out, const rw::math::fpu::Vector3Value* v, const float* s);   // 0x41dca0
Vector3_s53e120* Vector3_Scale(Vector3_s53e120* out, const float* s, const Vector3_s53e120* v);   // 0x41de40
struct cColor32 {
    union {
        struct { uint8_t mB; uint8_t mG; uint8_t mR; uint8_t mA; };
        uint32_t mBits;
    };
    cColor32* Set(uint8_t r, uint8_t g, uint8_t b, uint8_t a);  // 0x0053e190
};
// One channel colour of a paint key; its empty constructor makes cl walk the array in cPaintKey's.
struct cPaintColor : cColor32 {
    cPaintColor() {}
};
struct cPaintValue {
    uint32_t mBits;
};
struct cPaintKey {
    uint8_t mVariable;        // +0x00
    uint8_t mVariableXor;     // +0x01
    uint8_t mVariableBit;     // +0x02
    uint8_t mVariableBitXor;  // +0x03
    uint8_t mMaskChannel[4];  // +0x04
    cPaintValue mValue;       // +0x08
    uint8_t mMaskAll;         // +0x0c
    uint8_t mApplyMode;       // +0x0d
    uint8_t mPad0e[2];        // +0x0e
    cPaintColor mChannels[4]; // +0x10
    cPaintKey(uint8_t variable, const cPaintColor& c0, const cPaintColor& c1,
              const cPaintColor& c2, const cPaintColor& c3, const cPaintValue& value); // 0x0053e1d0
    uint8_t    ApplyMask(uint8_t mask);                              // 0x0053e3a0
};
struct RingEntry {
    union {
        struct { uint32_t mValue; uint32_t mIndex; };
        uint8_t mRaw[8];
    };
};
struct BatchKey { int bits; };
struct BatchEntry {
    BatchKey mKey;        // +0x00
    int32_t  mOutIndex;       // +0x04
    int32_t  mVariableIndex;  // +0x08
    Vector3_s53e120  mVec;            // +0x0c
};
struct VertexBlock {
    float   mX[4];            // +0x00
    float   mY[4];            // +0x10
    float   mZ[4];            // +0x20
    uint8_t mRest[0x50];      // +0x30
};
typedef void (__thiscall* FnVecResize)(void* self, uint32_t count);
typedef void (__thiscall* FnVecDestroy)(void* self);
void FUN_005407a0();   // 0x5407a0
void FUN_00540950();   // 0x540950
void FUN_005404a0();   // 0x5404a0
void dealloc();   // 0x45daf0
void FUN_004fd940();   // 0x4fd940
void destroy();   // 0x540520
struct VecPairs {
    RingEntry* mpBegin;     // +0x00
    RingEntry* mpEnd;       // +0x04
    RingEntry* mpCapacity;  // +0x08
    uint32_t   mAllocator[2];
    void Resize(uint32_t n) { ((FnVecResize)FUN_005407a0)(this, n); }
    void Destroy() { ((FnVecDestroy)dealloc)(this); }
};
struct VecBatches {
    __forceinline BatchEntry& operator[](unsigned index) {
        // Retail reserves three unused words per inlined vector subscript at /Od.
        unsigned unused[3];
        return mpBegin[index];
    }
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
    void Destroy() { ((FnVecDestroy)destroy)(this); }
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
    uint32_t mPad44[5];              // +0x44
    UIntVecOut mIndices;             // +0x58
    uint32_t mIndicesAllocator[2];   // +0x64
    void     AddIndex(const uint32_t& index) { PadSlots2_53fe30(); mIndices.push_back(index); }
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
    bool        Generate();                                 // 0x0053e690
    cColor32*   MapColor(cColor32* out, const Vector3_s53e120* p);  // 0x0053eba0
    Vector3_s53e120*    ToLocal(Vector3_s53e120* out, uint32_t color);      // 0x0053eb10
    void        ResetOffset();                              // 0x0053eca0
    RingEntry*  Register(uint32_t value, uint32_t slot);    // 0x0053ece0
};
cColor32* AddKeys(cColor32* out, const cColor32* pa, const cColor32* pb); // 0x53eaa0
extern void* gVtPaintVarCtx[];    // 0x13f3464
extern void* gVtGmeRefCount[];    // 0x13ef094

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

// A debug check compiled to nothing: its local still takes a slot in the caller's /Od frame.
static __inline void PaintKeyDebugCheck() { int unused; }

// @ 0x0053e1d0
cPaintKey::cPaintKey(uint8_t variable, const cPaintColor& c0, const cPaintColor& c1,
                     const cPaintColor& c2, const cPaintColor& c3, const cPaintValue& value)
    : mVariable(variable), mValue(value)
{
    mChannels[0] = c0;
    mChannels[1] = c1;
    mChannels[2] = c2;
    mChannels[3] = c3;
    mMaskChannel[0] = ChannelBit(&mChannels[0]);
    mMaskChannel[1] = ChannelBit(&mChannels[1]);
    mMaskChannel[2] = ChannelBit(&mChannels[2]);
    mMaskChannel[3] = ChannelBit(&mChannels[3]);
    PaintKeyDebugCheck();
    mMaskAll = (uint8_t)(mMaskChannel[0] | mMaskChannel[1] | mMaskChannel[2] | mMaskChannel[3]);
    mApplyMode = ApplyMask(mMaskAll);
    mVariableBit = (uint8_t)(1 << mVariable);
    mVariableXor = mVariable ^ 1;
    mVariableBitXor = (uint8_t)(1 << mVariableXor);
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

// Dead locals of inlined helpers: they only take room in the /Od frame.
template <int N> inline void PadSlots() { uint32_t unused[N]; }
// A paint key colour that is returned and passed by value, as retail's own colour class is.
struct cKeyColor : cColor32 {
    cKeyColor() {}
    cKeyColor(uint8_t b, uint8_t g, uint8_t r, uint8_t a) { mB = b; mG = g; mR = r; mA = a; }
};
typedef cKeyColor (__cdecl* FnAddKeys)(const cColor32& a, const cColor32& b);
struct cPaintVarEvaluator;
typedef bool (cPaintVarEvaluator::*FnEvaluate)(const cSPVector3& point, float* pDistance);
struct cPaintVarEvaluator : cPaintVarEvalGrid {
    uint32_t BlockCount() const { return (mVertexCount + 3) >> 2; }
    const VertexBlock* Block(uint32_t i) const { return &mpBlocks[i]; }
};
// The counted pointer cPaintVarCtx holds its evaluator with.
struct cPaintVarEvaluatorPtr {
    cPaintVarEvaluator* mpObject;
    cPaintVarEvaluator* operator->() const { return mpObject; }
};
inline cSPVector3 BlockPoint(const VertexBlock* pBlock, int lane)
{
    struct { float x, y, z; } p;
    p.x = pBlock->mX[lane];
    p.y = pBlock->mY[lane];
    p.z = pBlock->mZ[lane];
    return cSPVector3(p.x, p.y, p.z);
}

inline void GetLanePoint(cSPVector3& point, const VertexBlock* const& pBlock, const int& lane)
{
    struct { float x, y, z; } p;
    p.x = pBlock->mX[lane];
    p.y = pBlock->mY[lane];
    p.z = pBlock->mZ[lane];
    point.x = p.x;
    point.y = p.y;
    point.z = p.z;
}

// The search of Generate: returns as soon as a key's point lies outside the surface.  Its loop variables and result
// storage are the caller's, because retail keeps them among the caller's own locals.
__forceinline void FindOutsideKey(cPaintVarCtx* self, uint32_t vertexBlocks, uint32_t& first, const VertexBlock*& pVertexBlock, int& lane,
    cColor32& vertexKey, uint32_t& side, cKeyColor& outsideKey, cSPVector3& outsidePoint, float& foundDistance,
    cSPVector3& pointResult, cKeyColor& keyResult, cSPVector3& lanePoint)
{
    for (first = 0; first < vertexBlocks; ++first) {
        pVertexBlock = ((const cPaintVarEvaluatorPtr&)self->mpEval)->Block(first);
        for (lane = 0; lane < 4; ++lane) {
            GetLanePoint(lanePoint, pVertexBlock, lane);
            self->MapColor(&vertexKey, &lanePoint);
            PadSlots<27>();
            for (side = 0; side < 8; ++side) {
                outsideKey = *(const cKeyColor*)AddKeys(&keyResult, &vertexKey, &((const cColor32*)gPaintVarModNormal)[side]);
                outsidePoint = *self->ToLocal(&pointResult, outsideKey.mBits);
                (((const cPaintVarEvaluatorPtr&)self->mpEval).operator->()->*(FnEvaluate&)((const cPaintVarEvaluatorPtr&)self->mpEval)->mpCombine)(outsidePoint, &foundDistance);
                if (foundDistance >= g_zero) {
                    return;
                    return;   // never reached; retail has the second jump too
                }
            }
        }
    }
}

// Looks for a key next to one of the grid's vertices whose point lies outside the surface, then walks inwards along one
// channel until the distance changes sign, and registers the last key that was still outside.
// @ 0x0053e690
bool cPaintVarCtx::Generate()
{
#define EVAL ((const cPaintVarEvaluatorPtr&)mpEval)
    cSPVector3 centre((const rw::math::fpu::Vector3Template<float, 0>&)((const cSPVector3&)*((ForceGrid*)EVAL.operator->())->GetVec38(&(cSPVector3&)cSPVector3()) / mScale));
    if (centre[0] <= g_zero || centre[0] >= kColourScale
        || centre[1] <= g_zero || centre[1] >= kColourScale
        || centre[2] <= g_zero || centre[2] >= kColourScale)
        return false;

    cKeyColor outsideKey;
    cSPVector3 outsidePoint;
    cKeyColor nextKey;
    cSPVector3 nextPosition;
    float nextDist;
    uint32_t iterations;
    float foundDistance = kMinusOne;
    const uint32_t vertexBlocks = EVAL->BlockCount();
    {
        uint32_t first;
        const VertexBlock* pVertexBlock;
        int lane;
        cColor32 vertexKey;
        uint32_t side;
        FindOutsideKey(this, vertexBlocks, first, pVertexBlock, lane, vertexKey, side, outsideKey, outsidePoint, foundDistance, (cSPVector3&)cSPVector3(), (cKeyColor&)cKeyColor(), (cSPVector3&)cSPVector3());
    }
    if (foundDistance < g_zero)
        return false;

    iterations = 0;
    do {
        PadSlots<10>();
        nextKey = ((FnAddKeys)&AddKeys)(outsideKey, cKeyColor(1, 0, 0, 0));
        nextPosition = *ToLocal(&(cSPVector3&)cSPVector3(), nextKey.mBits);
        (EVAL.operator->()->*(FnEvaluate&)EVAL->mpCombine)(nextPosition, &nextDist);
        if (nextDist >= g_zero) {
            outsideKey = nextKey;
            outsidePoint = nextPosition;
            foundDistance = nextDist;
        }
        if (++iterations > 128)
            return false;
    } while (nextDist >= g_zero);

    PadSlots<6>();
    RingEntry* pEntry = Register(outsideKey.mBits, 0);
    pEntry->mRaw[4] = 0;
    pEntry->mRaw[3] = 0;
    pEntry->mRaw[5] = 0;
    return true;
#undef EVAL
}

#pragma optimize("y", off)
__forceinline int il2c_idi_s0053eaa0(int v) { return v; }
// @ 0x0053eaa0
cColor32* AddKeys(cColor32* out, const cColor32* pa, const cColor32* pb)
{
    char dead_0;
    unsigned char v_l7 = (unsigned char)(unsigned char)(int)il2c_idi_s0053eaa0((int)pa->mB + (int)pb->mB);
    unsigned char v_l6_a = (unsigned char)(unsigned char)(int)il2c_idi_s0053eaa0((int)pa->mG + (int)pb->mG);
    unsigned char v_l5_c = (unsigned char)(unsigned char)(int)il2c_idi_s0053eaa0((int)pa->mR + (int)pb->mR);
    *(unsigned char*)(char*)out = (unsigned char)(unsigned char)v_l7;
    *(unsigned char*)((char*)out + 1) = (unsigned char)(unsigned char)v_l6_a;
    *(unsigned char*)((char*)out + 2) = (unsigned char)(unsigned char)v_l5_c;
    *(unsigned char*)((char*)out + 3) = 0;
    return (cColor32*)out;
}
#pragma optimize("", on)

#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041de40(...);
#pragma pack(push, 1)
struct Fr0_0053eb10 {
    int v_l44;
    int v_l40[3];
    int v_l28[3];
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)
// @ 0x0053eb10
Vector3_s53e120* cPaintVarCtx::ToLocal(Vector3_s53e120* out, uint32_t color)
{
    Fr0_0053eb10 fb;
    fb.v_l16 = (float)(int)(*(unsigned char*)((char*)&color + 2));
    fb.v_l12 = (float)(int)(*(unsigned char*)((char*)&color + 1));
    fb.v_l8 = (float)(int)(unsigned char)color;
    typedef int (__cdecl* AddFn)(unsigned int, unsigned int, unsigned int);
    fb.v_l44 = reinterpret_cast<AddFn>((rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator+)((unsigned int)&fb.v_l40, (unsigned int)((int)this + 8), (unsigned int)FUN_0041de40((unsigned int)&fb.v_l28, (unsigned int)((int)this + 20), (unsigned int)&fb.v_l16));
    *(float*)(char*)out = *(float*)(char*)fb.v_l44;
    *(float*)((char*)out + 4) = *(float*)((char*)fb.v_l44 + 4);
    *(float*)((char*)out + 8) = *(float*)((char*)fb.v_l44 + 8);
    return (Vector3_s53e120*)out;
}
#pragma optimize("", on)

struct ColorChannels { int x, y, z; };
static __forceinline void CopyFields(rw::math::fpu::Vector3Value& out, const rw::math::fpu::Vector3Value& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}
static __forceinline void SetChannels(cColor32* out, uint8_t r, uint8_t g, uint8_t b)
{
    out->mB = b;
    out->mG = g;
    out->mR = r;
    out->mA = 0;
}
// Vector3_Mul as its callers see it: the product comes back as a value.
typedef rw::math::fpu::Vector3Value (__cdecl* VectorMulFn)(const rw::math::fpu::Vector3Value& v, const float& s);

// @ 0x0053eba0
cColor32* cPaintVarCtx::MapColor(cColor32* out, const Vector3_s53e120* p)
{
    ColorChannels cell;
    rw::math::fpu::Vector3Value scaled;
    CopyFields(scaled, ((VectorMulFn)&Vector3_Mul)(*p - mOffset, mInvScale));
    TruncVector3ToInts(&scaled.x, &cell.x);
    SetChannels(out, (uint8_t)cell.x, (uint8_t)cell.y, (uint8_t)cell.z);
    return out;
}

// @ 0x0053eca0
void cPaintVarCtx::ResetOffset()
{
    Vector3_s53e120 vMin;
    Vector3_s53e120 upper;
    cPaintVarEvalGrid* pEval = mpEval;
    ((ForceGrid*)pEval)->GetBounds(&vMin, &upper);
    mOffset = vMin;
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
// @ 0x0053ece0
RingEntry* cPaintVarCtx::Register(uint32_t a4, uint32_t a8)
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
    return (RingEntry*)((int)*(int*)((char*)(int)this + 32) + (fb.v_l28 << 3));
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
extern Entry4 g_entryA[24];
extern Entry4 g_entryB[24];
extern Entry4 g_entryC[24];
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
    virtual void* DeletingDtor(unsigned flags) = 0;
    int mRefCount;
};
class cBakeQueue : public cCreatureAbility_s53x {
public:
    cBakeQueue(float rate);
    virtual void* DeletingDtor(unsigned flags) = 0;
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
cBakeQueue::cBakeQueue(float rate)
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

struct Vec3_s00cb2770 {  // SPBake/SPEditorBaker.cpp
    float x, y, z;
    Vec3_s00cb2770(const Vec3_s00cb2770& v);                                  // 0x004098a0
};
struct Vector3_s0041ddb0;
Vector3_s0041ddb0* __cdecl Vector3_Add(Vector3_s0041ddb0* a, const Vector3_s0041ddb0* b);                       // 0x0041ddb0
Vector3_s0041ddb0* __cdecl Vector3_Scale(Vector3_s0041ddb0* out, const float* s, const Vector3_s0041ddb0* v);   // 0x0041de40
namespace ns53f960 {
struct PointCopy : public Vec3_s00cb2770 {   // a point copied out of line
    PointCopy(const cSPVector3& v) : Vec3_s00cb2770((const Vec3_s00cb2770&)v) {}
};
typedef rw::math::fpu::Vector3Value (__cdecl* ScaleFn)(const float& s, const rw::math::fpu::Vector3Template<float, 0>& v);
struct D_00509850 { bool FUN_00509850(int a, int b); };   // 0x00509850
struct AppendPair { int first; int second; };
struct PaintEdgeKey {
    int a, b;
    PaintEdgeKey(int first, int second) : a(first), b(second) {}
    bool operator==(PaintEdgeKey other) const { return ((D_00509850*)this)->FUN_00509850(other.a, other.b); }
};
struct PaintEdgeEntry { PaintEdgeKey key; int index; };
struct PaintEdgeCache {
    PaintEdgeEntry* begin;
    const PaintEdgeKey& keyAt(unsigned slot) const { return begin[slot].key; }
    __forceinline bool find(PaintEdgeKey key, int& out, unsigned& hash) {
        const unsigned slot = ((HashTable*)this)->FindSlot(key.a, key.b);
        hash = slot;
        if (slot < 0x8000 && keyAt(slot) == key) {
            out = begin[slot].index;
            return true;
        }
        return false;
    }
    __forceinline void insert(PaintEdgeKey key, int index, unsigned hash) {
        begin[hash & 0x7fff].key = key;
        begin[hash & 0x7fff].index = index;
    }
};
struct PaintEvaluator {
    char mPad00[8];
    void (__thiscall* mpCombine)(void* self, const cSPVector3* point, float* pOut);   // +0x08
    float Evaluate(const cSPVector3& point) { float value; mpCombine(this, &point, &value); return value; }
    // RayField::Bisect returns its point by value
    typedef cSPVector3 (PaintEvaluator::*BisectFn)(const rw::math::fpu::Vector3Template<float, 0>& from,
        const rw::math::fpu::Vector3Template<float, 0>& to, float* pT);
};
struct PaintPointVector {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint32_t mAllocator[2];
    cSPVector3& operator[](unsigned index) { return mpBegin[index]; }
    int size() const { return mpEnd - mpBegin; }
    void push_back(const cSPVector3& point) { ScratchSlots<2>(); ((D_s004b5690*)this)->push_back_fixed(point); }
};
struct PaintCountVector {
    AppendPair* mpBegin;
    AppendPair* mpEnd;
    AppendPair* mpCapacity;
    AppendPair& operator[](unsigned index) { return mpBegin[index]; }
    void push_back(const AppendPair& pair) { ScratchSlots<2>(); ((Obj*)this)->Widen((int*)&pair); }
};
struct PaintMesh {
    char mPad00[8];
    PaintPointVector mPoints;            // +0x08
    char mPad1c[0x1b8 - 0x1c];
    PaintCountVector mCounts;            // +0x1b8
};
struct C_00540470 {
    char mPad00[0x1c];
    unsigned mFlags;                                 // +0x1c
    char mPad20[0x30];
    ns53e120::VecBatches mBatches;                   // +0x50
    char mPad64[0x18];
    PaintEdgeCache mEdgeCache;                       // +0x7c
    char mPad80[0x10];
    EA::AutoRefCount<PaintEvaluator> mpEvaluator;    // +0x90
    EA::AutoRefCount<PaintMesh> mpMesh;              // +0x94
    bool         FUN_0053f960(int* out, int a, int b, int c, int d);
    bool         FUN_0053fe30(unsigned int cell, unsigned char mask);
};
}

namespace ns53eda0 {
typedef cSPVector3 cSPVector3_s53x;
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
};
void         EvalBuild(float* begin, float* end, float* out);
} struct PaintVarVec {
    void FUN_00473810(unsigned int n);
}; namespace ns53eda0 { using ::PaintVarVec;
struct EvalGuard {
    int* mpEval;
    EvalGuard(int* p);
    void End();
};
struct PaintLookupKey {
    int bits;
    __forceinline PaintLookupKey(int value) : bits(value) {}
    __forceinline bool operator==(const PaintLookupKey& other) const { return bits == other.bits; }
};
struct PaintResult { int value, index; };
struct PaintCacheEntry { PaintLookupKey key; PaintResult result; };
struct PaintCache {
    PaintCacheEntry* begin;
    __forceinline const PaintLookupKey& keyAt(unsigned slot) const {
        return begin[slot].key;
    }
    __forceinline bool find(PaintLookupKey key, PaintResult& out, unsigned& hash) {
        const unsigned slot = ((Obj*)this)->FUN_00540820(key.bits);
        hash = slot;
        if (slot < 0x8000 && keyAt(slot) == key) {
            out = begin[slot].result;
            return true;
        }
        return false;
    }
    __forceinline void insert(PaintLookupKey key, PaintResult result, unsigned hash) {
        begin[hash & 0x7fff].key = key;
        begin[hash & 0x7fff].result = result;
    }
};
struct PaintVarCtx {
    char mPad0[0x1c];
    unsigned mFlags;
    char mPad20[0x30];
    ns53e120::VecBatches mBatches;
    unsigned mCount;
    PaintCache mCache;
    char mPad6c[0x24];
    Evaluator* mpEvaluator;
    void* mpOwner;
    __forceinline void evaluate(cSPVector3_s53x* point, int* pOut) {
        Evaluator* evaluator = mpEvaluator;
        Evaluator* target = mpEvaluator;
        evaluator->mpCombine(target, point, (cSPVector3_s53x*)pOut);
    }
    unsigned char FUN_0053eda0(char bWait);
    void          FUN_0053f300(int key, int* pOut);
    void          FUN_0053f4e0();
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
        ns53e120::cColor32 entryValue;
        entryValue.mBits = *(int*)entry;
        unsigned char applyMask = *(unsigned char*)(entry + 4);
        unsigned char edgeMask = *(unsigned char*)(entry + 5);
        if (applyMask != 0xff) {
            unsigned char bit = 1;
            for (unsigned int i = 0; i < 8; i = i + 1) {
                if ((applyMask & bit) == 0) {
                    ns53e120::cColor32 keybuf;
                    ns53e120::cColor32* r = ns53e120::AddKeys(&keybuf, &entryValue,
                                     (ns53e120::cColor32*)&gPaintVarModNormal[i * 4]);
                    int out[2];
                    FUN_0053f300(r->mBits, out);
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
            if ((varBit & entryValue.mA) == 0) {
                char* tableEntry = (char*)&ns53d2b0::g_faces.f[j];
                ns53e120::cColor32 keybuf;
                ns53e120::AddKeys(&keybuf, &entryValue,
                                   (ns53e120::cColor32*)(tableEntry + 8));
                int localKey = keybuf.mBits;
                unsigned int h = ((Obj*)(self + 0x3c))->FUN_00540340(localKey);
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
                            | ((ns53e120::cPaintKey*)tableEntry)->ApplyMask(applyMask & *(unsigned char*)(tableEntry + 3));
                        *(unsigned char*)(e2 + 5) = *(unsigned char*)(e2 + 5)
                            | ((ns53e120::cPaintKey*)tableEntry)->ApplyMask(applyMask & edgeMask);
                    }
                    entryValue.mA =
                        entryValue.mA | varBit;
                } else {
                    *(unsigned int*)(self + 0x1c) = h & 0xffffc000 | *(unsigned int*)(self + 0x1c);
                    unsigned char tv = *(unsigned char*)(tableEntry + 3);
                    unsigned char both = edgeMask & tv;
                    if (both != 0 && both != tv) {
                        int fresh = (int)((ns53e120::cPaintVarCtx*)this)->Register(localKey, h);
                        *(unsigned char*)(fresh + 3) = *(unsigned char*)(tableEntry + 3);
                        *(unsigned char*)(fresh + 4) = *(unsigned char*)(tableEntry + 0xd);
                        *(unsigned char*)(fresh + 5) = ((ns53e120::cPaintKey*)tableEntry)->ApplyMask(edgeMask);
                        entryValue.mA =
                            entryValue.mA | varBit;
                    }
                }
            }
            varBit = (unsigned char)(varBit << 1);
        }
        *(unsigned char*)(entry + 3) = entryValue.mA;
        if (*(int*)(self + 0x1c) != 0)
            break;
        if (!((ns53f960::C_00540470*)this)->FUN_0053fe30(entryValue.mBits, edgeMask)) {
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
    unsigned hash;
    if (!mCache.find(key, *(PaintResult*)pOut, hash)) {
        mFlags = (hash & 0xffff8000) | mFlags;
        cSPVector3_s53x point;
        ((ns53e120::cPaintVarCtx*)this)->ToLocal(&point, key);
        mBatches[mCount].mKey = *(ns53e120::BatchKey*)&key;
        mBatches[mCount].mVec = point;
        mBatches[mCount].mOutIndex = -1;
        evaluate(&point, pOut);
        pOut[1] = mCount;
        mCache.insert(key, *(PaintResult*)pOut, hash);
        ++mCount;
    }
}
}
namespace ns53eda0 {
typedef int (__cdecl* NegateFn)(void*, int);
struct S3_s0053f4e0 { int m0; int m1; int m2; };

struct S1_s0053f4e0 {
};
struct S2_s0053f4e0 {
    float f_0;
    float f_4;
    float f_8;
};
struct S5_s0053f4e0 {
    int f_0;
    int f_4;
};
struct S8_s0053f4e0 {
    char pad_0[108];
    int f_6c;
};
struct S9_s0053f4e0 {
    char pad_0[92];
    int f_5c;
};
struct S10_s0053f4e0 {
    char pad_0[88];
    int f_58;
};
struct S11_s0053f4e0 {
    char pad_0[8];
    int f_8;
};
struct S12_s0053f4e0 {
    char pad_0[28];
    int f_1c;
};
struct S13_s0053f4e0 {
    char pad_0[440];
    int f_1b8;
};
struct S14_s0053f4e0 {
};
struct S16_s0053f4e0 {
};
struct S17_s0053f4e0 {
};
// @ 0x0053f4e0
void PaintVarCtx::FUN_0053f4e0()
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    S5_s0053f4e0* v_l20_q;
    S2_s0053f4e0* v_l16_i;
    S1_s0053f4e0* v_l12_40;
    int v_l8;
    int v_l124_10[3];
    int v_l112_15[3];
    int v_l100_12[3];
    int v_l88_12[3];
    float v_l76_107;
    int v_l72_l[3];
    int v_l60_f[3];
    int v_l48;
    int v_l172;
    S5_s0053f4e0* v_l168_17;
    int v_l164_21;
    int v_l160_d[3];
    int v_l148_13[3];
    int v_l136[3];
    S5_s0053f4e0* obj1;
    int n1;
    int dead_0[5];
    S8_s0053f4e0* v_l228_30;
    int dead_1_10[3];
    int v_l212;
    S17_s0053f4e0* v_l312_34;
    S16_s0053f4e0* v_l308_35;
    S11_s0053f4e0* v_l304;
    int v_l300_10;
    int dead_2_26[5];
    S14_s0053f4e0* v_l276_97;
    S13_s0053f4e0* v_l272_18;
    S12_s0053f4e0* v_l268_d;
    S11_s0053f4e0* v_l264_16;
    int v_l260;
    int v_l256;
    unsigned char v_l251_d;
    unsigned char v_l250_55;
    unsigned char v_l249_12;
    int v_l248_d;
    S10_s0053f4e0* v_l244_34;
    int v_l240_63;
    S9_s0053f4e0* v_l236_18;
    int dead_4_35[5];
    S14_s0053f4e0* v_l340_a;
    int v_l336_10;
    int dead_3[5];
    v_l164_21 = (int)mpOwner;
    v_l168_17 = (S5_s0053f4e0*)(v_l164_21 + 8);
    v_l172 = (v_l168_17->f_4 - v_l168_17->f_0) / 12;
    int v_l176 = (int)mpOwner;
    ((PaintVarVec*)(v_l176 + 28))->FUN_00473810(v_l172);
    n1 = (int)mpOwner;
    obj1 = (S5_s0053f4e0*)(n1 + 88);
    int v_l208 = (obj1->f_4 - obj1->f_0) >> 2;
    v_l212 = (int)mpOwner;
    ((::eastl::vector_s004c_d1b0<void*>*)(v_l212 + 108))->resize(v_l208);
    v_l228_30 = (S8_s0053f4e0*)(int)mpOwner;
    int v_l232 = v_l228_30->f_6c;
    v_l236_18 = (S9_s0053f4e0*)(int)mpOwner;
    v_l240_63 = v_l236_18->f_5c;
    v_l244_34 = (S10_s0053f4e0*)(int)mpOwner;
    v_l248_d = v_l244_34->f_58;
    v_l250_55 = 0;
    v_l249_12 = 0;
    v_l251_d = 1;
    EvalBuild((float*)v_l248_d, (float*)v_l240_63, (float*)v_l232);
    v_l8 = 0;
    for (; (v_l256 = (int)(int)*(int*)((char*)(int)this + 148), v_l260 = v_l256 + 8, (unsigned int)v_l8 < (unsigned int)(int)((int)((int)*(int*)((char*)v_l260 + 4) - (int)*(int*)(char*)v_l260) / 12)); v_l8 = v_l8 + 1) {
        v_l264_16 = (S11_s0053f4e0*)(int)mpOwner;
        v_l12_40 = (S1_s0053f4e0*)(v_l8 * 12 + v_l264_16->f_8);
        v_l268_d = (S12_s0053f4e0*)(int)mpOwner;
        v_l16_i = (S2_s0053f4e0*)(v_l8 * 12 + v_l268_d->f_1c);
        v_l272_18 = (S13_s0053f4e0*)(int)mpOwner;
        v_l20_q = (S5_s0053f4e0*)(v_l272_18->f_1b8 + (v_l8 << 3));
        v_l76_107 = (double)1 / (double)(unsigned int)v_l20_q->f_4;
        ScaleInPlace((cSPVector3*)v_l12_40, &v_l76_107);
        v_l276_97 = (S14_s0053f4e0*)(int)mpEvaluator;
        if ((unsigned char)((ForceGrid*)v_l276_97)->FUN_004f9250((const float*)v_l12_40, (float*)v_l16_i) != 0) {
            v_l300_10 = ((NegateFn)(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator-)(&v_l100_12, (int)Vector3_Normalize((cSPVector3*)&v_l88_12, (const cSPVector3*)v_l16_i));
            v_l16_i->f_0 = *(float*)v_l300_10;
            v_l16_i->f_4 = *(float*)((char*)v_l300_10 + 4);
            v_l16_i->f_8 = *(float*)((char*)v_l300_10 + 8);
        } else {
            v_l304 = (S11_s0053f4e0*)(v_l20_q->f_0 * 24 + *(int*)((char*)this + 0x50));
            v_l24 = *(int*)((char*)this + 0x50) + v_l304->f_8 * 24 + 12;
            v_l308_35 = (S16_s0053f4e0*)(int)mpEvaluator;
            *(S3_s0053f4e0*)&v_l48 = *(S3_s0053f4e0*)((RayField*)v_l308_35)->Bisect((rw::math::fpu::Vector3Template<float, 0>*)&v_l112_15, (const rw::math::fpu::Vector3Template<float, 0>*)v_l24, (const rw::math::fpu::Vector3Template<float, 0>*)v_l12_40, 0);
            v_l36_c = v_l48;
            v_l32_p = v_l44_f;
            v_l28_g = v_l40_h;
            v_l312_34 = (S17_s0053f4e0*)(int)mpEvaluator;
            if (((FieldGrid*)v_l312_34)->MarchToSurface(*(float*)((char*)this + 0x14), (rw::math::fpu::Vector3Template<float, 0>*)&v_l36_c, (rw::math::fpu::Vector3Template<float, 0>*)v_l24, (rw::math::fpu::Matrix33Template<float, 0>*)&v_l60_f)) {
                *(S3_s0053f4e0*)v_l12_40 = *(S3_s0053f4e0*)&v_l36_c;
                v_l336_10 = ((NegateFn)(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator-)(&v_l136, (int)Vector3_Normalize((cSPVector3*)&v_l124_10, (const cSPVector3*)&v_l60_f));
                v_l16_i->f_0 = *(float*)v_l336_10;
                v_l16_i->f_4 = *(float*)((char*)v_l336_10 + 4);
                v_l16_i->f_8 = *(float*)((char*)v_l336_10 + 8);
            } else {
                *(S3_s0053f4e0*)v_l12_40 = *(S3_s0053f4e0*)&v_l48;
                v_l340_a = (S14_s0053f4e0*)(int)mpEvaluator;
                ((ForceGrid*)v_l340_a)->FUN_004f9250((const float*)v_l12_40, (float*)&v_l72_l);
                ((Vec3_s00cb2770*)v_l16_i)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)((NegateFn)(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator-)(&v_l160_d, (int)Vector3_Normalize((cSPVector3*)&v_l148_13, (const cSPVector3*)&v_l72_l)));
            }
        }
    }
}
} // namespace ns53eda0

namespace ns53f960 {
typedef cSPVector3 cSPVector3_s53x;
// @ 0x0053fe30
// Walks the closed loops of cut edges of one cell and emits each loop as a triangle fan. `mask` has a bit per
// corner that is inside; every loop starts at the lowest cut edge that is left. False: a vertex could not be made.
// The two empty checks below are left-overs of the original (a check without a body): they fix registers and frame.
bool C_00540470::FUN_0053fe30(unsigned int cell, unsigned char mask)
{
    unsigned short left = ns53d2b0::g_edgeMaskTable[mask];
    while (left) {
        unsigned int v0 = -1;
        unsigned int previousVertex = -1;
        unsigned short testBit = 1;
        unsigned char cubeEdge;
        for (cubeEdge = 0; cubeEdge < 12; ++cubeEdge, testBit <<= 1) {
            if (left & testBit)
                break;
        }
        unsigned char startEdge;
        if (mask & ns53d2b0::g_cornerBit[cubeEdge * 2])
            startEdge = (cubeEdge << 1) | 1;
        else
            startEdge = cubeEdge << 1;
        unsigned short thisEdge = startEdge;
        unsigned short crossMask = testBit;
        do {
            unsigned char kb, ka;
            ka = ns53d2b0::g_edgeIndex[thisEdge];
            kb = ns53d2b0::g_edgeIndex[thisEdge ^ 1];
            ns53e120::cColor32 keyA;
            ns53e120::PadSlots2_53fe30();
            ns53e120::AddKeys(&keyA, (ns53e120::cColor32*)&cell, &((ns53e120::cColor32*)gPaintVarModNormal)[ka]);
            ns53e120::cColor32 keyB;
            ns53e120::AddKeys(&keyB, (ns53e120::cColor32*)&cell, &((ns53e120::cColor32*)gPaintVarModNormal)[kb]);
            unsigned int vertex;
            if (thisEdge & 1) {
                if (!FUN_0053f960((int*)&vertex, keyB.mBits, keyA.mBits, keyA.mBits, keyB.mBits))
                    return false;
            } else {
                if (!FUN_0053f960((int*)&vertex, keyA.mBits, keyB.mBits, keyA.mBits, keyB.mBits))
                    return false;
            }
            if (v0 == -1) {
                v0 = vertex;
            } else if (previousVertex == -1) {
                previousVertex = vertex;
            } else {
                if (vertex != previousVertex && vertex != v0 && previousVertex != v0) {
                    ((ns53e120::cPaintVarCtx*)this)->mpEvalAux->AddIndex(v0);
                    ((ns53e120::cPaintVarCtx*)this)->mpEvalAux->AddIndex(previousVertex);
                    ((ns53e120::cPaintVarCtx*)this)->mpEvalAux->AddIndex(vertex);
                }
                previousVertex = vertex;
            }
            // the face's next edge that is cut and not yet used
            ns53d2b0::Entry4 nextEdge = ns53d2b0::g_entryA[thisEdge];
            if (!(nextEdge.mask & left)) {
                nextEdge = ns53d2b0::g_entryB[thisEdge];
                if (!(nextEdge.mask & left)) {
                    nextEdge = ns53d2b0::g_entryC[thisEdge];
                    if (!(nextEdge.mask & left))
                        ns53e120::PadSlots2_53fe30();
                }
            }
            crossMask = nextEdge.mask;
            thisEdge = nextEdge.edge;
            left ^= crossMask;
        } while (thisEdge != startEdge);
    }
    return true;
}
// @ 0x0053f960
bool C_00540470::FUN_0053f960(int* out, int a, int b, int c, int d)
{
    unsigned hash;
    if (!mEdgeCache.find(PaintEdgeKey(a, b), *out, hash)) {
        mFlags = (hash & 0xffff8000) | mFlags;
        ns53eda0::PaintResult lookupC, lookupD;
        ((ns53eda0::PaintVarCtx*)this)->FUN_0053f300(c, (int*)&lookupC);
        ((ns53eda0::PaintVarCtx*)this)->FUN_0053f300(d, (int*)&lookupD);
        ScratchSlots<16>();
        if (mFlags != 0)
            return false;
        PointCopy startPos(mBatches.mpBegin[lookupC.index].mVec);
        PointCopy endPos(mBatches.mpBegin[lookupD.index].mVec);
        cSPVector3 point(((ScaleFn)&::Vector3_Scale)(0.5f, (const cSPVector3&)startPos + (const cSPVector3&)endPos));
        float distance = mpEvaluator->Evaluate(point);
        cSPVector3 offset;   // unused
        int index;
        if (distance < 0.0f) {
            point = (mpEvaluator.operator->()->*(PaintEvaluator::BisectFn)&RayField::Bisect)((const cSPVector3&)startPos, point, 0);
            index = lookupC.index;
        } else {
            point = (mpEvaluator.operator->()->*(PaintEvaluator::BisectFn)&RayField::Bisect)(point, (const cSPVector3&)endPos, 0);
            index = lookupD.index;
        }
        if (mBatches.mpBegin[index].mOutIndex == -1) {
            *out = mpMesh->mPoints.size();
            mBatches.mpBegin[index].mOutIndex = *out;
            mBatches.mpBegin[index].mVariableIndex = lookupC.index;
            mpMesh->mPoints.push_back(point);
            AppendPair count;
            count.second = 1;
            count.first = index;
            mpMesh->mCounts.push_back(count);
        } else {
            *out = mBatches.mpBegin[index].mOutIndex;
            Vector3_Add((Vector3_s0041ddb0*)&mpMesh->mPoints[*out], (const Vector3_s0041ddb0*)&point);
            mpMesh->mCounts[*out].second++;
        }
        mEdgeCache.insert(PaintEdgeKey(a, b), *out, hash);
    }
    return true;
}
} // namespace ns53f960

namespace ns535d00 {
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
static inline void PadSlots4_536910() { uint32_t unused[4]; }
} // namespace ns535d00

namespace ns536d40 {
inline void* operator new(size_t, void* p) { return p; }
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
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
        void* p = (void *)GetSetting8();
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
} // namespace ns536d40

void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
// @ 0x00537c10
ns536d40::Big50* CreateBig50(ns536d40::RefTarget* a, void* b)
{
    ScratchSlots<14>();
    return new ("Swarm", 0, 0, 0, 0) ns536d40::Big50(a, b);
}

// @ 0x0120bf00 __unwindfunclet$?CreateBig50@@YAPAUBig50@ns536d40@@PAURefTarget@2@PAX@Z$0
// (the unwind funclet the compiler emits for the function at 0x00537c10)

// Globals this file owns
Vector2_s533dc0 gDefaultSampleST;   // 0x015e1820

// Lookup tables that ns53d2b0::cBakeQueue::cBakeQueue fills.
namespace ns53d2b0 {
uint16_t g_edgeMaskTable[256];      // 0x015e2658
uint8_t g_cornerBit[24];            // 0x015e2858
uint8_t g_edgeIndex[24];            // 0x015e28d0
uint8_t g_edgeLut[64];              // 0x015e28e8
Entry4 g_entryA[24];                // 0x015e2928
Entry4 g_entryB[24];                // 0x015e25f8
Entry4 g_entryC[24];                // 0x015e2870
} // namespace ns53d2b0

// ---------------------------------------------------------------- GmeIComponent-style object destructor
extern "C" char g_13f2194[];
extern "C" char g_13f21d4[];
extern "C" char g_13ef094[];
namespace m00537f40 {
struct Prim_s00538180 { virtual void p0(); int m4; };
struct Sec_s00538180 { virtual void s0(); virtual void s1(); };
struct Multi_s00538180 : Prim_s00538180, Sec_s00538180 { int mPad; };   // secondary vtable at +0x08
struct ParticleEffectBase_s00538180 {
    void* mpVTable;
    void* mpVTable2;
    char pad[0x40];
    ~ParticleEffectBase_s00538180() {
        mpVTable = (void*)g_13f21d4;
        mpVTable2 = (void*)g_13f2194;
        mpVTable2 = (void*)g_13ef094;
    }
};
struct ParticleComponentRef_s00538180 {
    Multi_s00538180* mpObject;
    ~ParticleComponentRef_s00538180() {
        if (mpObject)
            mpObject->s1();
    }
};
struct ParticleDesc_s00538180 : ParticleEffectBase_s00538180 {
    ParticleComponentRef_s00538180 mComponent;
    int m4c;
    ~ParticleDesc_s00538180();
};

// @ 0x00538180
ParticleDesc_s00538180::~ParticleDesc_s00538180()
{
}
}  // namespace m00537f40
