// src/game/SPEngine/SPGraphicsMeshBuilder.cpp -- split out of _at_00710000.cpp. File name from evidence: dev build: cMeshBuilder is in SPEngine/SPGraphicsMeshBuilder.obj (55 of 55 methods).
// Object file: SPEngine/_at_00710000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern void* g_vecdtor4E1BF0;   // 0x4E1BF0 element destructor
#include <new>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include <stddef.h>
#include <xmmintrin.h>
#include "SP/tMDUByte4.h"
using SP::tMDUByte4;
#include "SP/cMDBoneTransform.h"
using SP::cMDBoneTransform;
#include "SP/cMDFormatEntry.h"
using SP::cMDFormatEntry;
// defined here so that the mesh builder expands it, as retail does
inline SP::cMDFormatEntry::cMDFormatEntry(int elts, int indices)
    : mElts((short)elts), mIndices((short)indices) {}
#include "SP/cMDPrimitive.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Bone;
struct T12 { uint32_t a, b, c; };
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* mpBegin;
    T12* mpEnd;
    T12* mpCapacity;
    uint32_t mAlloc;
    T12* erase(T12*, T12*);  // 0x0050f740
};
// The three-component streams share the out-of-line erase for 12-byte elements.
struct VertexStream : Vec12 {
    uint32_t mAfter;
    int size() const { return mpEnd - mpBegin; }
    void clear() { erase(mpBegin, mpEnd); }
};
struct Vec30 {  // defined in SPEngine/_at_00710000.cpp
    void resize(unsigned int, void const*);  // 0x00717820
};
struct BoneVector {  // defined in SPCreatureAnim/creature_mesh_spore.cpp
    Bone* erase(Bone*, Bone*);  // 0x009c69f0
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct Elem50;
Elem50* copyFwd50(Elem50*, Elem50*, Elem50*);  // 0x00717ad0
using SP::cMDPrimitive;
inline SP::cMDPrimitive::cMDPrimitive(SP::tMDPrimType type, int section, int start, int end, int subset)
    : mPrimType(type), mSection(section), mStart(start), mEnd(end), mSubset(subset) {}
inline SP::cMDPrimitive::cMDPrimitive() {}

// ---- items of slice s00714f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;
static inline void ea_del(void* p)
{
    if (p != 0 && ((int*)p)[-1] != 0)
        operator delete[](p);
}
void __stdcall eh_vector_ctor(void* base, unsigned elemSize, unsigned count,
                              void* ctor, void* dtor);
void __stdcall eh_vector_dtor(void* base, unsigned elemSize, unsigned count, void* dtor);
void __cdecl elem_dtor_4cddd0(void* self);
void __fastcall FreeArrayBlock(void** pp);   // 0x007a41a0
extern "C" void __cdecl ZeroTriple(void* self) throw(...);   // shared element constructor
void __cdecl elem_dtor_4e1bf0(void* self);
extern "C" void __stdcall DestroyRes50Range(void* first, void* last) throw(...);
extern "C" void __stdcall f714f20(void* first, void* last) throw(...);
void __cdecl release_vec_714d70(void* self);
struct RefObj { void** vtbl; int* refcount; };
// ---- items of slice s00714f20 end

// ---- items of slice s00713e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vecdtor4E1BF0;   // 0x4E1BF0 element destructor
// four EASTL vectors (storage freed when it is a heap block) and two arrays of 0x14-byte elements with an
// out-of-line destructor (0x4E1BF0), destroyed in reverse declaration order
// ---- items of slice s00713e40 end

// ---- items of slice s00716110 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00716110 end

// ---- items of slice s007173e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007173e0 end

// ---- items of slice s00718640 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void (__thiscall* FixedIdDoAssignFn)(void*, const u32*, const u32*, const void*);
typedef void (__thiscall* TailFn)(void*, u8*, u8*);
// ---- items of slice s00718640 end

// ---- items of slice s00719620 begin (TODO(rewrite): local stubs, replace by canonical classes)
void SpFree(void* p);                                       // 0x00f47380
// ---- items of slice s00719620 end

// ---- items of slice s00719e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <typename T>
struct spvec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAlloc[1];
    spvec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~spvec() { if (mpBegin && ((uint32_t*)mpBegin)[-1]) SpFree(mpBegin); }
    int size() const { return mpEnd - mpBegin; }
    void clear() { erase(mpBegin, mpEnd); }
    void erase(T* first, T* last);
    void resize(uint32_t n);
    __declspec(noalias) void DoInsertValue(T* position, const T& value);
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) {
            if (mpEnd)
                *mpEnd = value;
            ++mpEnd;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
template <typename T>
struct spvec1 { spvec<T> v; uint32_t mAfter; };
void SpFreeNt_71a930(void* p) throw();   // 0x00f47380, declared nothrow (no unwind state for its calls)
struct T28_s0071_9e10 {
    int* mB0; int* mE0; int* mC0; uint32_t mA0;   // +0x00
    uint32_t mX;                                  // +0x10
    int* mB1; int* mE1; int* mC1; uint32_t mA1;   // +0x14
    uint32_t mY;                                  // +0x24
    T28_s0071_9e10() { mB0 = 0; mE0 = 0; mC0 = 0; mB1 = 0; mE1 = 0; mC1 = 0; }
    ~T28_s0071_9e10() { if (mB1 && ((uint32_t*)mB1)[-1]) SpFreeNt_71a930(mB1);
                     if (mB0 && ((uint32_t*)mB0)[-1]) SpFreeNt_71a930(mB0); }
};
struct Vec28_s0071_9e10 {
    T28_s0071_9e10* mpBegin; T28_s0071_9e10* mpEnd; T28_s0071_9e10* mpCapacity; uint32_t mAlloc[1];
    void insert(T28_s0071_9e10* position, uint32_t n, const T28_s0071_9e10& value);   // 0x00719a00
    void erase(T28_s0071_9e10* first, T28_s0071_9e10* last);                          // 0x007199b0
    void resize(uint32_t n);                                    // 0x0071a930
};
struct Vec4_0071ab60 {
    float x, y, z, w;
    Vec4_0071ab60() {}
    Vec4_0071ab60(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Mat34 { Vec4_0071ab60 r[3]; };
struct Mat34Vec {
    Mat34*   mpBegin;      // +0x00
    Mat34*   mpEnd;        // +0x04
    Mat34*   mpCapacity;   // +0x08
    uint32_t mAlloc[1];    // +0x0c
    uint32_t mAfter;       // +0x10
};
struct UVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAlloc; uint32_t mAfter;
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd++;
            if (p)
                *p = value;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
        }
    }
    void clear()
    {
        uint32_t* first = mpBegin;
        uint32_t* last = mpEnd;
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd = mpEnd - (last - first);
    }
};
struct T140_s0071_9e10 {
    uint32_t mMask;          // +0x00  which attribute streams are present (bit0 position .. bit7 colour 1)
    int      mCount;         // +0x04  number of vertices emitted so far
    UVec     mAttr[8];       // +0x08  position, normal, 4x texcoord, 2x colour index streams
    UVec     mUnk;           // +0xa8
    UVec     mIndices;       // +0xbc  triangle/line index list
T140_s0071_9e10();
~T140_s0071_9e10();
T140_s0071_9e10(const T140_s0071_9e10&);
    void Destroy();          // 0x007146c0
};
struct Batch {
    int      mType;          // +0x00  primitive type (4 = triangle list)
    uint32_t mSection;       // +0x04
    int      mStart;         // +0x08  first index in the section's index list
    int      mEnd;           // +0x0c  -1 while open
    int      mExtra;         // +0x10
};
struct T80_mb;
struct BuilderTarget_00715bb0;
struct cMeshBuilder_s0071_9e10 {
    char pad_00[0x8];
    VertexStream            mPositions;              // +0x08
    VertexStream            mNormals;                // +0x1c
    spvec1<Vector2>         mTexCoords[4];           // +0x30
    spvec1<tMDUByte4>       mColors[2];              // +0x80
    VertexStream            mTangents;               // +0xa8
    VertexStream            mBinormals;              // +0xbc
    spvec1<T140_s0071_9e10> mSections;               // +0xd0
    spvec1<Batch>           mV2;                     // +0xe4   draw batches (0x14-byte element)
    spvec1<uint64_t>        mSubsets;                // +0xf8   (8-byte element)
    Mat34Vec                mBonePoses;              // +0x10c  0x30-byte transform records
    Vec28_s0071_9e10        mBoneWeightsArray;       // +0x120
    uint32_t                mBoneWeightsAfter;       // +0x130
    spvec1<T80_mb>          mMorphTargetArray;       // +0x134
    BuilderTarget_00715bb0* mMeshData;               // +0x148
    uint32_t                mDefaultMaterialID;      // +0x14c
    bool                    mInMesh;                 // +0x150
    char pad_151[3];
    int                     mPrimType;               // +0x154  current primitive type (4 list, 9 polygon)
    int                     m158;                    // +0x158  current subset index
    int                     m15c;                    // +0x15c  last subset index
    int                     m160;                    // +0x160  last section
    int                     m164;                    // +0x164  section offset
    int                     m168;                    // +0x168  position index offset
    int                     m16c;                    // +0x16c  normal index offset
    int                     m170;                    // +0x170  texcoord index offsets (four streams)
    int                     m174;                    // +0x174
    int                     m178;                    // +0x178
    int                     m17c;                    // +0x17c
    int                     m180;                    // +0x180  color index offsets (two streams)
    int                     m184;                    // +0x184
    UVec                    mPrim[8];                // +0x188  per-vertex attribute indices of the current primitive
                                                     //         (position, normal, 4x texcoord, 2x colour)

    void BeginMesh();
    void EndPrimitive();
    void ClearMeshInfo();
    void TransformStreams(uint32_t n);
};
void __stdcall mV5_DestroyRange(void* first, void* last);    // 0x00714f20
void __stdcall mV6_DestroyRange(void* first, void* last);    // 0x00714b40
template <typename T, int ES>
static __forceinline void DropTailDiv(T* begin, T*& end)
{
    int n = (int)((const char*)end - (const char*)begin);
    end = (T*)((char*)end - (n / ES) * ES);
}
template <typename T, int SH>
static __forceinline void DropTailShift(T* begin, T*& end)
{
    int n = (int)((const char*)end - (const char*)begin);
    end = (T*)((char*)end - ((n >> SH) << SH));
}
static __forceinline bool TestBit11(unsigned mask, unsigned pos)
{
    return pos < 11 && (mask & (1u << pos)) != 0;
}
static __forceinline void SetBit(unsigned& mask, unsigned bit, bool on)
{
    if (on)
        mask |= bit;
    else
        mask &= ~bit;
}
static __forceinline bool IsSingle(const UVec& v)
{
    return (((char*)v.mpEnd - (char*)v.mpBegin) & ~3) == 4;
}
// ---- items of slice s00719e10 end

// ---- items of slice s0071ac50 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);             // 0x00f473a0
void operator delete[](void* p);                           // 0x00f47380
namespace EA {
namespace COM {
class IRefCount_s0071_ac50 { public:
    virtual int AddRef() = 0;   // slot 0
    virtual int Release() = 0;  // slot 1
};
}
}
struct RefCounter {
    volatile long mValue;
    RefCounter(long n) { SetValue(n); }
    void SetValue(long n) { _InterlockedExchange(&mValue, n); }
};
struct RefCountTemplate_s0071_ac50 {
    virtual ~RefCountTemplate_s0071_ac50();   // slot 0: scalar deleting dtor
    RefCounter mnRefCount;         // +0x4
    RefCountTemplate_s0071_ac50() : mnRefCount(0) {}
    int AddRef() { return _InterlockedIncrement(&mnRefCount.mValue); }
    int Release()
    {
        int n = _InterlockedDecrement(&mnRefCount.mValue);
        if (n == 0) {
            _InterlockedExchange(&mnRefCount.mValue, 1);
            delete this;
        }
        return n;
    }
};
template <typename T>
struct sp_vector {
    T* mpBegin;          // +0x0
    T* mpEnd;            // +0x4
    T* mpCapacity;       // +0x8
    uint32_t mAlloc[2];  // +0xc  sp_vector_allocator
    sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }
    void DoInsertValue(T* position, const T& value);  // out of line
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd++;
            ::new (p) T(value);
        } else
            DoInsertValue(mpEnd, value);
    }
};
template <typename T, int N>
struct fixed_vector_base {
    T* mpBegin;            // +0x00
    T* mpEnd;              // +0x04
    T* mpCapacity;         // +0x08
    uint32_t mOverflow;    // +0x0c
    void* mpPoolBegin;     // +0x10
    uint32_t mUnused;      // +0x14
    uint32_t mBuffer[(sizeof(T) * N) / 4];  // +0x18
    fixed_vector_base()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = (T*)mBuffer;
        mpCapacity = (T*)mBuffer + N;
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    void DoInsertValue(T* position, const T& value);  // out of line
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd++;
            ::new (p) T(value);
        } else
            DoInsertValue(mpEnd, value);
    }
};
struct bitset11 {
    uint32_t mWord;
    bool test(uint32_t i) const
    {
        if (i < 11)
            return (mWord & (1u << (i & 31))) != 0;
        return false;
    }
};
struct tMDUByte4_s0071_ac50 { unsigned char c[4]; };
struct cEltArrayRef {
    int mNumElts;                     // +0x0
    unsigned char* mData;             // +0x4
    unsigned short mEltSize;          // +0x8
    unsigned short mEltStride;        // +0xa
    EA::COM::IRefCount_s0071_ac50* mDataRC;      // +0xc  AutoRefCount<IRefCount>

    cEltArrayRef() : mNumElts(0), mData(0), mEltSize(0), mEltStride(0), mDataRC(0) {}
    cEltArrayRef(int n, const void* data, unsigned short size, unsigned short stride)
        : mNumElts(n), mData((unsigned char*)data), mEltSize(size), mEltStride(stride), mDataRC(0) {}
    // an index stream; `owner` keeps the memory alive
    cEltArrayRef(int n, const int* data, EA::COM::IRefCount_s0071_ac50* owner)
        : mNumElts(n), mData((unsigned char*)data), mEltSize(sizeof(int)), mEltStride(sizeof(int)), mDataRC(owner)
    {
        if (mDataRC)
            mDataRC->AddRef();
    }
    template <typename T>
    cEltArrayRef(int n, T* const& data)
        : mNumElts(n), mData((unsigned char*)data),
          mEltSize(sizeof(T)), mEltStride(sizeof(T)), mDataRC(0) {}
    // one member of every element of a vector of structures
    template <typename T, typename M>
    cEltArrayRef(const sp_vector<T>& v, M T::* member)
        : mNumElts(v.size()), mData((unsigned char*)&(v.mpBegin->*member)),
          mEltSize(sizeof(M)), mEltStride(sizeof(T)), mDataRC(0) {}
    template <typename T>
    explicit cEltArrayRef(const sp_vector<T>& v)
        : mNumElts(v.size()), mData((unsigned char*)v.mpBegin),
          mEltSize(sizeof(T)), mEltStride(sizeof(T)), mDataRC(0) {}
    __forceinline cEltArrayRef(const cEltArrayRef& o)
        : mNumElts(o.mNumElts), mData(o.mData), mEltSize(o.mEltSize),
          mEltStride(o.mEltStride), mDataRC(o.mDataRC)
    {
        if (mDataRC)
            mDataRC->AddRef();
    }
    ~cEltArrayRef()
    {
        if (mDataRC)
            mDataRC->Release();
    }
    cEltArrayRef& operator=(const cEltArrayRef& o)
    {
        mNumElts = o.mNumElts;
        mData = o.mData;
        mEltSize = o.mEltSize;
        mEltStride = o.mEltStride;
        EA::COM::IRefCount_s0071_ac50* old = mDataRC;
        if (o.mDataRC != old) {
            if (o.mDataRC)
                o.mDataRC->AddRef();
            mDataRC = o.mDataRC;
            if (old)
                old->Release();
        }
        return *this;
    }
};
typedef cEltArrayRef cIndexArrayRef;
enum tMDSemantic {
    kSemPosition = 1, kSemNormal = 2, kSemTangent = 3, kSemBinormal = 4,
    kSemColor = 5, kSemTexCoord = 8, kSemBoneIndices = 9, kSemBoneWeights = 10,
    kSemMorphPosition = 0xc, kSemMorphNormal = 0xd, kSemBonePose = 0x12,
    kSemSubsetID = 0x14, kSemSubsetMaterial = 0x15
};
struct cMDElementArray {
    int mSemantic;       // +0x0  tMDSemantic
    int mNumber;         // +0x4
    int mType;           // +0x8  tMDDataType
    int mClass;          // +0xc  tMDElementClass
    cEltArrayRef mArray; // +0x10
    cMDElementArray(int sem, int number, int type, int cls, const cEltArrayRef& a)
        : mSemantic(sem), mNumber(number), mType(type), mClass(cls), mArray(a) {}
};
struct IndexArrayFixedVector : fixed_vector_base<cIndexArrayRef, 3> {
    // builds the temporary for the growth path and constructs in place otherwise, as AddEltArray does
    __forceinline void push_back_ref(const sp_vector<int>& v)
    {
        const int* data = v.mpBegin;
        int count = v.size();
        cIndexArrayRef ref(count, data, 0);
        if (mpEnd < mpCapacity) {
            cIndexArrayRef* p = mpEnd++;
            ::new (p) cIndexArrayRef(count, data, 0);
        } else
            DoInsertValue(mpEnd, ref);
    }
    ~IndexArrayFixedVector();   // 0x0041f9b0 (equiv t3)
};
struct FormatFixedVector : fixed_vector_base<cMDFormatEntry, 6> {
    ~FormatFixedVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
struct cMDSection {
    cIndexArrayRef mVertIndices;          // +0x00
    int mNumVertices;                     // +0x10
    FormatFixedVector mFormat;            // +0x14
    IndexArrayFixedVector mEltIndices;    // +0x44
    cMDSection() : mNumVertices(0) {}
    cMDSection(const cMDSection& o);      // out of line (0x0042cba0)
};
struct cMeshData : RefCountTemplate_s0071_ac50 {
    sp_vector<cMDElementArray> mEltArrays;   // +0x08
    sp_vector<cMDSection> mSections;         // +0x1c
    sp_vector<cMDPrimitive> mPrimitives;     // +0x30
    sp_vector<void*> mAttachments;           // +0x44
    cMeshData() {}
    virtual ~cMeshData();
};
struct MeshDataPtr {
    cMeshData* mp;
    __forceinline MeshDataPtr& operator=(cMeshData* p)
    {
        if (p != mp) {
            cMeshData* old = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    cMeshData* operator->() const { return mp; }
};
// The later element sites: retail builds the element for the growth path and, when there is room,
// constructs it in place from the same values (no reload from the temporary).
static __forceinline void AddEltArray(const MeshDataPtr& md, int sem, int number, int type,
                                      int cls, const cEltArrayRef& a)
{
    cMDElementArray elt(sem, number, type, cls, a);
    sp_vector<cMDElementArray>& v = md->mEltArrays;
    if (v.mpEnd < v.mpCapacity) {
        cMDElementArray* p = v.mpEnd++;
        ::new (p) cMDElementArray(sem, number, type, cls, a);
    } else
        v.DoInsertValue(v.mpEnd, elt);
}
void MeshData_ResolveArrays(cMeshData* md);   // 0x007320f0 (walks every elt/index array ref)
struct cSubset { unsigned int mID; unsigned int mMaterialID; };
struct cBuilderSection {
    bitset11 mVertexFormat;               // +0x00
    int mNumVertices;                     // +0x04
    sp_vector<int> mPositionIndices;      // +0x08
    sp_vector<int> mNormalIndices;        // +0x1c
    uint32_t pad_30[0x78 / 4];            // +0x30
    sp_vector<int> mAttribIndices;        // +0xa8  (tex coord / colour index stream)
    sp_vector<int> mVertIndices;          // +0xbc
};
struct cBoneWeights {
    sp_vector<int> mIndices;              // +0x00
    sp_vector<float> mWeights;            // +0x14
};
struct cMorphTarget {
    sp_vector<int> mPositionIndices;          // +0x00
    sp_vector<Vector3> mPositionDeltas;    // +0x14
    sp_vector<int> mNormalIndices;            // +0x28
    sp_vector<Vector3> mNormalDeltas;      // +0x3c
};
class cMeshBuilder_s0071_ac50 {
public:
    void CreateMeshData();

    void* mpVtbl;                                      // +0x000
    int mRefCount;                                     // +0x004
    sp_vector<Vector3> mPositions;                  // +0x008
    sp_vector<Vector3> mNormals;                    // +0x01c
    sp_vector<Vector2> mTexCoords[4];               // +0x030
    sp_vector<tMDUByte4_s0071_ac50> mColors[2];                   // +0x080
    sp_vector<Vector3> mTangents;                   // +0x0a8
    sp_vector<Vector3> mBinormals;                  // +0x0bc
    sp_vector<cBuilderSection> mSections;              // +0x0d0
    sp_vector<cMDPrimitive> mPrimitives;               // +0x0e4
    sp_vector<cSubset> mSubsets;                       // +0x0f8
    sp_vector<cMDBoneTransform> mBonePoses;            // +0x10c
    sp_vector<cBoneWeights> mBoneWeightsArray;         // +0x120
    sp_vector<cMorphTarget> mMorphTargetArray;         // +0x134
    MeshDataPtr mMeshData;                             // +0x148
};
enum { kDataFloat2 = 2, kDataFloat3 = 3, kDataUByte4 = 5, kDataInt = 6,
       kDataMatrix = 0xe, kDataFloat1x = 0x81, kDataFloat3x = 0x83 };
// ---- items of slice s0071ac50 end

// ---- items of slice s0071c900 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
// ---- items of slice s0071c900 end

// ---- items of slice s0071d550 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sin, cos, fabs)
// ---- items of slice s0071d550 end

// ---- items of slice s0071e390 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
// ---- items of slice s0071e390 end

struct BuilderBase_00715bb0 {
    virtual ~BuilderBase_00715bb0() {}
};
struct BuilderVector_00715bb0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    BuilderVector_00715bb0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~BuilderVector_00715bb0() { ea_del(mpBegin); }
};
struct RawVec8 { void F(); };   // defined in SPBake/SmallFunctions.cpp (0x004cddd0)
struct BuilderIndices_00715bb0 {
    void* mData[5];
    BuilderIndices_00715bb0();    // 0x006e5790
    __forceinline ~BuilderIndices_00715bb0() { ((RawVec8*)this)->F(); }   // 0x004cddd0
};
struct BuilderBlocks_00715bb0 {
    void* mData[5];
    BuilderBlocks_00715bb0();    // 0x006e5790
    __forceinline ~BuilderBlocks_00715bb0() { FreeArrayBlock((void**)this); }   // 0x007a41a0
};
struct BuilderStreams_00715bb0 {
    void* mData[5];
    BuilderStreams_00715bb0();    // 0x006e5790
    ~BuilderStreams_00715bb0();   // 0x004e1bf0
};
struct BuilderParts_00715bb0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    BuilderParts_00715bb0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~BuilderParts_00715bb0();   // 0x00714d70
};
struct BuilderGroups_00715bb0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    void DestroyValues(void* first, void* last) throw();   // 0x00714f20
    BuilderGroups_00715bb0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~BuilderGroups_00715bb0()
    {
        DestroyValues(mpBegin, mpEnd);
        ea_del(mpBegin);
    }
};
struct BuilderResources_00715bb0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    void DestroyValues(void* first, void* last) throw();   // 0x00714b40
    BuilderResources_00715bb0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~BuilderResources_00715bb0()
    {
        DestroyValues(mpBegin, mpEnd);
        ea_del(mpBegin);
    }
};
struct BuilderTarget_00715bb0 {
    volatile long mnRefCount;   // +0x04
    virtual ~BuilderTarget_00715bb0();
    int Release()
    {
        const long count = _InterlockedDecrement(&mnRefCount);
        if (count == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            delete this;
        }
        return count;
    }
};
struct BuilderRef_00715bb0 {
    BuilderTarget_00715bb0* mpObject;
    BuilderRef_00715bb0() : mpObject(0) {}
    ~BuilderRef_00715bb0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct MeshBuilder_00715bb0 : BuilderBase_00715bb0 {
    void* m04;   // +0x04
    BuilderVector_00715bb0 mVector08;   // +0x08
    BuilderVector_00715bb0 mVector1c;   // +0x1c
    BuilderIndices_00715bb0 mIndices[4];   // +0x30
    BuilderBlocks_00715bb0 mBlocks[2];   // +0x80
    BuilderVector_00715bb0 mVectorA8;   // +0xa8
    BuilderVector_00715bb0 mVectorBc;   // +0xbc
    BuilderParts_00715bb0 mParts;   // +0xd0
    BuilderVector_00715bb0 mVectorE4;   // +0xe4
    BuilderVector_00715bb0 mVectorF8;   // +0xf8
    BuilderVector_00715bb0 mVector10c;   // +0x10c
    BuilderGroups_00715bb0 mGroups;   // +0x120
    BuilderResources_00715bb0 mResources;   // +0x134
    BuilderRef_00715bb0 mpTarget;   // +0x148
    u32 mnMagic;   // +0x14c
    bool m150;   // +0x150
    void* m154;   // +0x154
    int m158;   // +0x158
    void* m15c;   // +0x15c
    int m160;   // +0x160
    void* m164;   // +0x164
    void* m168;   // +0x168
    void* m16c;   // +0x16c
    void* m170[4];   // +0x170
    void* m180[2];   // +0x180
    BuilderVector_00715bb0 mVector188;   // +0x188
    BuilderVector_00715bb0 mVector19c;   // +0x19c
    BuilderStreams_00715bb0 mStreams[4];   // +0x1b0
    BuilderStreams_00715bb0 mStreams2[2];   // +0x200
    MeshBuilder_00715bb0();
    virtual ~MeshBuilder_00715bb0();
};
static inline void FillPointers_00715980(void** first, void** last)
{
    for (; first != last; ++first)
        *first = 0;
}
// @ 0x00715980
MeshBuilder_00715bb0::MeshBuilder_00715bb0()
    : m04(0),
      mnMagic(0x9f84a565),
      m150(false),
      m154(0),
      m158(-1),
      m15c(0),
      m160(-1),
      m164(0),
      m168(0),
      m16c(0)
{
    FillPointers_00715980(m170, m170 + 4);
    FillPointers_00715980(m180, m180 + 2);
}

#pragma intrinsic(_InterlockedDecrement)
// @ 0x00715bb0
MeshBuilder_00715bb0::~MeshBuilder_00715bb0()
{
}

// @ 0x00719e10
void cMeshBuilder_s0071_9e10::EndPrimitive()
{
    // which of the eight attribute streams the primitive carries (a bitset of 11 flags, one word)
    struct StreamMask {
        uint32_t w;
        __forceinline bool test(uint32_t k, uint32_t base) const { if (k + base < 11) return (w & (1u << (k + base))) != 0; return false; }
        __forceinline bool test(uint32_t i) const { if (i < 11) return (w & (1u << i)) != 0; return false; }
        __forceinline void set(uint32_t i, bool on) { if (on) w |= 1u << i; else w &= ~(1u << i); }
    };
    struct Ops {
        static __forceinline void PushBack(spvec<Batch>& v, const Batch& value)
        {
            if (v.mpEnd < v.mpCapacity) {
                Batch* p = v.mpEnd++;
                if (p)
                    *p = value;
            } else {
                v.DoInsertValue(v.mpEnd, value);
            }
        }
        // never-read locals: they compile to nothing and only number the compiler's symbols, which decides the
        // operand order of the section address sums
        static __forceinline void Unused8() { int a = 0, b = 0, c = 0, d = 0, e = 0, f = 0, g = 0, h = 0; }
        static __forceinline void Unused40() { Unused8(); Unused8(); Unused8(); Unused8(); Unused8(); }
        static __forceinline void Unused() { Unused40(); Unused40(); Unused40(); Unused40(); }
        static __forceinline int Count(const UVec& v) { return (int)(v.mpEnd - v.mpBegin); }
        static __forceinline bool Empty(const spvec<Batch>& v) { return v.mpBegin == v.mpEnd; }
        static __forceinline Batch& Back(spvec<Batch>& v) { return *(v.mpEnd - 1); }
        static __forceinline void Init(Batch& b, int type, uint32_t section, int start, int end, int extra)
        {
            b.mStart = start;
            b.mEnd = end;
            b.mSection = section;
            b.mExtra = extra;
            b.mType = type;
        }
    };
    StreamMask mask;
    mask.w = mPrim[0].mpBegin != mPrim[0].mpEnd;
    mask.set(1, mPrim[1].mpBegin != mPrim[1].mpEnd);
    mask.set(2, mPrim[2].mpBegin != mPrim[2].mpEnd);
    mask.set(3, mPrim[3].mpBegin != mPrim[3].mpEnd);
    mask.set(4, mPrim[4].mpBegin != mPrim[4].mpEnd);
    mask.set(5, mPrim[5].mpBegin != mPrim[5].mpEnd);
    mask.set(6, mPrim[6].mpBegin != mPrim[6].mpEnd);
    mask.set(7, mPrim[7].mpBegin != mPrim[7].mpEnd);

    // find (or create) the section for this attribute mask, searching from the mesh's first section
    uint32_t secIdx = (uint32_t)m164;
    for (; secIdx < (uint32_t)mSections.v.size(); ++secIdx) {
        if (mSections.v.mpBegin[secIdx].mMask == mask.w)
            break;
    }
    if (secIdx == (uint32_t)mSections.v.size()) {
        mSections.v.resize(secIdx + 1);
        mSections.v.mpBegin[secIdx].mMask = mask.w;
        mSections.v.mpBegin[secIdx].mCount = 0;
    }
    T140_s0071_9e10& sec = mSections.v.mpBegin[secIdx];

    // append the indices of every vertex of the primitive to the section's attribute streams
    for (uint32_t vi = 0; vi < (uint32_t)(mPrim[0].mpEnd - mPrim[0].mpBegin); ++vi) {
        if (IsSingle(mPrim[0])) {
            sec.mAttr[0].push_back(m168 + mPrim[0].mpBegin[0]);
        } else if (mask.test(0)) {
            sec.mAttr[0].push_back(mPrim[0].mpBegin[vi] + m168);
        }
        if (IsSingle(mPrim[1])) {
            sec.mAttr[1].push_back(m16c + mPrim[1].mpBegin[0]);
        } else if (mask.test(1)) {
            sec.mAttr[1].push_back(mPrim[1].mpBegin[vi] + m16c);
        }
        for (int k = 0; k < 4; ++k) {
            const UVec& src = mPrim[2 + k];
            if (IsSingle(src)) {
                sec.mAttr[2 + k].push_back((&m170)[k] + src.mpBegin[0]);
            } else if (mask.test(k, 2)) {
                sec.mAttr[2 + k].push_back(src.mpBegin[vi] + (&m170)[k]);
            }
        }
        for (int k = 0; k < 2; ++k) {
            const UVec& src = mPrim[6 + k];
            if (IsSingle(src)) {
                sec.mAttr[6 + k].push_back((&m180)[k] + src.mpBegin[0]);
            } else if (mask.test(k, 6)) {
                sec.mAttr[6 + k].push_back(src.mpBegin[vi] + (&m180)[k]);
            }
        }
    }

    // vertices of the primitive are numbered from the section's previous vertex count
    uint32_t first = (uint32_t)sec.mCount;
    sec.mCount = (int)(sec.mAttr[0].mpEnd - sec.mAttr[0].mpBegin);

    if (mPrimType == 9) {
        // polygon: triangulate as a fan
        if (secIdx != (uint32_t)m160 || m158 != m15c || Ops::Back(mV2.v).mType != 4) {
            if (m160 >= 0)
                Ops::Back(mV2.v).mEnd = Ops::Count(mSections.v.mpBegin[m160].mIndices);
            Batch nb;
            Ops::Init(nb, 4, secIdx, Ops::Count(mSections.v.mpBegin[secIdx].mIndices), -1, m158);
            Ops::PushBack(mV2.v, nb);
        }
        uint32_t centre = first;
        uint32_t prev = first + 1;
        for (uint32_t k = 2; k < (uint32_t)(mPrim[0].mpEnd - mPrim[0].mpBegin); ++k) {
            uint32_t next = first + k;
            sec.mIndices.push_back(centre);
            sec.mIndices.push_back(prev);
            sec.mIndices.push_back(next);
            prev = next;
        }
    } else {
        if (Ops::Empty(mV2.v) || Ops::Back(mV2.v).mType != 4 || mPrimType != 4
            || secIdx != (uint32_t)m160 || m158 != m15c) {
            if (m160 >= 0)
                Ops::Back(mV2.v).mEnd = Ops::Count(mSections.v.mpBegin[m160].mIndices);
            Batch nb;
            Ops::Init(nb, mPrimType, secIdx, Ops::Count(mSections.v.mpBegin[secIdx].mIndices), -1, m158);
            Ops::PushBack(mV2.v, nb);
        }
        int n = (int)(mPrim[0].mpEnd - mPrim[0].mpBegin);
        for (int i = 0; i < n; ++i) {
            uint32_t idx = first + i;
            sec.mIndices.push_back(idx);
        }
    }

    mPrim[0].clear();
    mPrim[1].clear();
    for (int k = 0; k < 4; ++k)
        mPrim[2 + k].clear();
    for (int k = 0; k < 2; ++k)
        mPrim[6 + k].clear();
    m15c = m158;
    m160 = (int)secIdx;
    mPrimType = 0;
    Ops::Unused();
}

template <typename T>
static inline T* CopyRange_mb(T* first, T* last, T* dest)
{
    while (first != last) {
        *dest = *first;
        ++dest;
        ++first;
    }
    return dest;
}
template <typename T>
static inline void DestroyNop_mb(T* first, T* last)
{
    for (; first != last; ++first)
        ;
}
template <typename T>
void spvec<T>::erase(T* first, T* last)
{
    T* d = CopyRange_mb(last, mpEnd, first);
    DestroyNop_mb(d, mpEnd);
    mpEnd -= (last - first);
}
template <typename T>
struct EraseView_mb {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAlloc; uint32_t mAfter;
    void erase(T* first, T* last)
    {
        T* d = CopyRange_mb(last, mpEnd, first);
        DestroyNop_mb(d, mpEnd);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct IVec_mb {
    int* mpBegin; int* mpEnd; int* mpCapacity; uint32_t mAlloc; uint32_t mAfter;
    IVec_mb& operator=(const IVec_mb& o);   // 0x0050d4e0
};
struct T28v_mb {
    IVec_mb a;
    IVec_mb b;
    T28v_mb& operator=(const T28v_mb& o) { a = o.a; b = o.b; return *this; }
};
struct V5View_mb {
    T28v_mb* mpBegin; T28v_mb* mpEnd; T28v_mb* mpCapacity; uint32_t mAlloc; uint32_t mAfter;
    void DestroyRange(void* first, void* last);   // 0x00714f20
    void erase(T28v_mb* first, T28v_mb* last)
    {
        T28v_mb* d = CopyRange_mb(last, mpEnd, first);
        DestroyRange(d, mpEnd);
        mpEnd -= (last - first);
    }
};
struct T80_mb { uint32_t w[20]; };
struct V6View_mb {
    T80_mb* mpBegin; T80_mb* mpEnd; T80_mb* mpCapacity; uint32_t mAlloc; uint32_t mAfter;
    void DestroyRange(void* first, void* last);   // 0x00714b40
    void erase(T80_mb* first, T80_mb* last)
    {
        T80_mb* d = (T80_mb*)copyFwd50((Elem50*)last, (Elem50*)mpEnd, (Elem50*)first);
        DestroyRange(d, mpEnd);
        mpEnd -= (last - first);
    }
};
struct AppEditor {
    uint32_t w[52];
    AppEditor& operator=(const AppEditor& o);   // 0x007179e0
    void Destroy();                         // 0x007146c0
};
static inline void DestroyRange_mb(AppEditor* first, AppEditor* last)
{
    for (; first < last; ++first)
        first->Destroy();
}
struct SecView_mb {
    AppEditor* mpBegin; AppEditor* mpEnd; AppEditor* mpCapacity; uint32_t mAlloc; uint32_t mAfter;
    __forceinline void erase(AppEditor* first, AppEditor* last)
    {
        AppEditor* d = CopyRange_mb(last, mpEnd, first);
        DestroyRange_mb(d, mpEnd);
        mpEnd -= (last - first);
    }
};
// The erase() helpers above call these as __thiscall members; retail resolved the same call site to
// the C-linkage destroy-range functions (0x00714f20 and 0x00714b40). Define the members here so the
// decorated member references resolve, forwarding straight to those functions.
__declspec(noinline) void V5View_mb::DestroyRange(void* first, void* last)   // 0x00714f20
{
    f714f20(first, last);
}
__declspec(noinline) void V6View_mb::DestroyRange(void* first, void* last)   // 0x00714b40
{
    DestroyRes50Range(first, last);
}

// @ 0x0071a650
void cMeshBuilder_s0071_9e10::ClearMeshInfo()
{
    mPositions.clear();
    mNormals.clear();
    mTangents.clear();
    mBinormals.clear();

    for (int i = 0; i < 4; ++i)
        mTexCoords[i].v.clear();
    for (int i = 0; i < 2; ++i)
        mColors[i].v.clear();

    ((::BoneVector*)&mBonePoses)->erase((Bone*)mBonePoses.mpBegin, (Bone*)mBonePoses.mpEnd);
    V5View_mb* weights = (V5View_mb*)&mBoneWeightsArray;
    weights->erase(weights->mpBegin, weights->mpEnd);
    V6View_mb* targets = (V6View_mb*)&mMorphTargetArray.v;
    targets->erase(targets->mpBegin, targets->mpEnd);
    SecView_mb* sections = (SecView_mb*)&mSections.v;
    sections->erase(sections->mpBegin, sections->mpEnd);
    EraseView_mb<Batch>* batches = (EraseView_mb<Batch>*)&mV2.v;
    batches->erase(batches->mpBegin, batches->mpEnd);
    EraseView_mb<uint64_t>* subsets = (EraseView_mb<uint64_t>*)&mSubsets.v;
    subsets->erase(subsets->mpBegin, subsets->mpEnd);
}

// @ 0x0071aa20
void cMeshBuilder_s0071_9e10::BeginMesh()
{
    mInMesh = true;
    if (!mMeshData)
        ClearMeshInfo();

    BuilderTarget_00715bb0* old = mMeshData;
    if (old) {
        mMeshData = 0;
        old->Release();
    }

    mDefaultMaterialID = 0x9f84a565;
    m164 = mSections.v.size();
    m168 = mPositions.size();
    m16c = mNormals.size();
    m170 = mTexCoords[0].v.size();
    m174 = mTexCoords[1].v.size();
    m178 = mTexCoords[2].v.size();
    m17c = mTexCoords[3].v.size();
    m180 = mColors[0].v.size();
    m184 = mColors[1].v.size();
    // Keep the stream offsets ahead of the subset and section reset.
    _ReadWriteBarrier();
    m158 = -1;
    m15c = -1;
    m160 = -1;
}

// @ 0x0071ab60
void cMeshBuilder_s0071_9e10::TransformStreams(uint32_t param)
{
    mBoneWeightsArray.resize(param);
    Mat34 mtx;
    mtx.r[0] = Vec4_0071ab60(1.0f, 0.0f, 0.0f, 0.0f);
    mtx.r[1] = Vec4_0071ab60(0.0f, 1.0f, 0.0f, 0.0f);
    mtx.r[2] = Vec4_0071ab60(0.0f, 0.0f, 1.0f, 0.0f);
    ((::Vec30*)&mBonePoses)->resize(param, &mtx);
}

// @ 0x0071ac50
void cMeshBuilder_s0071_ac50::CreateMeshData()
{
    mMeshData = new ("Graphics", 0, 0, 0, 0) cMeshData;

    // Vertex attribute streams.
    mMeshData->mEltArrays.push_back(
        cMDElementArray(kSemPosition, 0, kDataFloat3, 0, cEltArrayRef(mPositions)));
    mMeshData->mEltArrays.push_back(
        cMDElementArray(kSemNormal, 0, kDataFloat3, 1, cEltArrayRef(mNormals)));

    int tangentElt = mMeshData->mEltArrays.size();
    if (!mTangents.empty())
        mMeshData->mEltArrays.push_back(
            cMDElementArray(kSemTangent, 0, kDataFloat3, 1, cEltArrayRef(mTangents)));

    int binormalElt = mMeshData->mEltArrays.size();
    if (!mBinormals.empty())
        mMeshData->mEltArrays.push_back(
            cMDElementArray(kSemBinormal, 0, kDataFloat3, 1, cEltArrayRef(mBinormals)));

    int texCoordElt = mMeshData->mEltArrays.size();
    for (int i = 0; i < 4; ++i) {
        const Vector2* const coordsEnd = mTexCoords[i].mpEnd;
        if (mTexCoords[i].mpBegin != coordsEnd)
            mMeshData->mEltArrays.push_back(
                cMDElementArray(kSemTexCoord, i, kDataFloat2, 2, cEltArrayRef(mTexCoords[i])));
    }

    int colorElt = mMeshData->mEltArrays.size();
    for (int i = 0; i < 2; ++i) {
        const tMDUByte4_s0071_ac50* const colorsEnd = mColors[i].mpEnd;
        if (mColors[i].mpBegin != colorsEnd)
            mMeshData->mEltArrays.push_back(
                cMDElementArray(kSemColor, i, kDataUByte4, 2, cEltArrayRef(mColors[i])));
    }

    // Bone weights: two streams (weights, indices) per bone.
    int boneElt = mMeshData->mEltArrays.size();
    for (int i = 0, numBones = mBoneWeightsArray.size(); i < numBones; ++i) {
        cBoneWeights& bw = mBoneWeightsArray[i];
        AddEltArray(mMeshData, kSemBoneWeights, i, kDataFloat1x, 0, cEltArrayRef(bw.mWeights));
        AddEltArray(mMeshData, kSemBoneIndices, i, kDataInt, 0, cEltArrayRef(bw.mIndices));
    }

    // Morph targets: position deltas + indices for every target...
    int morphPosElt = mMeshData->mEltArrays.size();
    for (int i = 0, numMorphs = mMorphTargetArray.size(); i < numMorphs; ++i) {
        cMorphTarget& mt = mMorphTargetArray[i];
        AddEltArray(mMeshData, kSemMorphPosition, i, kDataFloat3x, 0, cEltArrayRef(mt.mPositionDeltas));
        AddEltArray(mMeshData, kSemMorphPosition, i, kDataInt, 0, cEltArrayRef(mt.mPositionIndices));
    }

    // ...then normal deltas + indices for targets that have them.
    int morphNrmElt = mMeshData->mEltArrays.size();
    for (int i = 0, numMorphs = mMorphTargetArray.size(); i < numMorphs; ++i) {
        cMorphTarget& mt = mMorphTargetArray[i];
        const sp_vector<Vector3>& deltas = mt.mNormalDeltas;
        if (deltas.mpBegin != mt.mNormalDeltas.mpEnd) {
            AddEltArray(mMeshData, kSemMorphNormal, i, kDataFloat3x, 0,
                        cEltArrayRef(deltas.size(), mt.mNormalDeltas.mpBegin));
            AddEltArray(mMeshData, kSemMorphNormal, i, kDataInt, 0, cEltArrayRef(mt.mNormalIndices));
        }
    }

    if (!mBonePoses.empty()) {
        const cMDBoneTransform* poses = mBonePoses.mpBegin;
        AddEltArray(mMeshData, kSemBonePose, 0, kDataMatrix, 5,
                    cEltArrayRef(mBonePoses.size(), poses, sizeof(cMDBoneTransform), sizeof(cMDBoneTransform)));
    }

    if (!mSubsets.empty()) {
        AddEltArray(mMeshData, kSemSubsetID, 0, kDataInt, 8, cEltArrayRef(mSubsets, &cSubset::mID));
        AddEltArray(mMeshData, kSemSubsetMaterial, 0, kDataInt, 8,
                            cEltArrayRef(mSubsets.size(), &mSubsets[0].mMaterialID, 4, 8));
    }

    // Sections.
    for (int s = 0, numSections = mSections.size(); s < numSections; ++s) {
        cBuilderSection& src = mSections[s];
        cMDSection section;
        const int* const vertData = src.mVertIndices.mpBegin;
        const int numVertIndices = src.mVertIndices.size();
        section.mVertIndices = cIndexArrayRef(numVertIndices, vertData, 0);
        section.mNumVertices = src.mNumVertices;

        int positionIndex = -1;
        int normalIndex = -1;
        int attribIndex = -1;
        if (!src.mPositionIndices.empty()) {
            positionIndex = section.mEltIndices.size();
            section.mEltIndices.push_back_ref(src.mPositionIndices);
        }
        if (!src.mNormalIndices.empty()) {
            normalIndex = section.mEltIndices.size();
            section.mEltIndices.push_back_ref(src.mNormalIndices);
        }
        if (!src.mAttribIndices.empty()) {
            attribIndex = section.mEltIndices.size();
            section.mEltIndices.push_back_ref(src.mAttribIndices);
        }

        bitset11 format = src.mVertexFormat;
        if (format.test(0) && positionIndex >= 0)
            section.mFormat.push_back(cMDFormatEntry(0, positionIndex));
        if (format.test(1) && normalIndex >= 0) {
            section.mFormat.push_back(cMDFormatEntry(1, normalIndex));
            if (!mTangents.empty())
                section.mFormat.push_back(cMDFormatEntry(tangentElt, normalIndex));
            if (!mBinormals.empty())
                section.mFormat.push_back(cMDFormatEntry(binormalElt, normalIndex));
        }
        if (attribIndex >= 0) {
            for (int i = 0; i < 4; ++i) {
                if (format.test(i + 2))
                    section.mFormat.push_back(cMDFormatEntry(texCoordElt + i, attribIndex));
            }
            for (int i = 0; i < 2; ++i) {
                if (format.test(i + 6))
                    section.mFormat.push_back(cMDFormatEntry(colorElt + i, attribIndex));
            }
        }
        if (format.test(8)) {
            for (int i = 0, n = mBoneWeightsArray.size(); i < n; ++i)
                section.mFormat.push_back(cMDFormatEntry(boneElt + i * 2, -1));
        }
        if (positionIndex >= 0) {
            if (format.test(9)) {
                int n = mMorphTargetArray.size();
                for (int i = 0; i < n; ++i)
                    section.mFormat.push_back(cMDFormatEntry(morphPosElt + i * 2, positionIndex));
            }
            if (format.test(10)) {
                int n = mMorphTargetArray.size();
                for (int i = 0; i < n; ++i)
                    section.mFormat.push_back(cMDFormatEntry(morphNrmElt + i * 2, positionIndex));
            }
        }

        mMeshData->mSections.push_back(section);
    }

    // Primitives: copied through a temporary, which the growth path inserts.
    for (int i = 0, numPrims = mPrimitives.size(); i < numPrims; ++i) {
        const cMDPrimitive* __restrict src = &mPrimitives[i];
        cMDPrimitive prim;
        const int section = src->mSection;
        const int start = src->mStart;
        const SP::tMDPrimType type = src->mPrimType;
        const int subset = src->mSubset;
        const int end = src->mEnd;
        prim.mSection = section;
        prim.mStart = start;
        sp_vector<cMDPrimitive>& v = mMeshData->mPrimitives;
        cMDPrimitive* const last = v.mpEnd;
        prim.mPrimType = type;
        prim.mSubset = subset;
        prim.mEnd = end;
        if (last < v.mpCapacity) {
            cMDPrimitive* p = last;
            v.mpEnd = last + 1;
            if (p) {
                const int primStart = prim.mStart;
                const int primSection = prim.mSection;
                p->mPrimType = type;
                p->mSection = primSection;
                const int primEnd = prim.mEnd;
                p->mStart = primStart;
                p->mEnd = primEnd;
                p->mSubset = subset;
            }
        } else
            v.DoInsertValue(last, prim);
    }

    MeshData_ResolveArrays(mMeshData.mp);
    ((cMeshBuilder_s0071_9e10*)this)->ClearMeshInfo();
}

// @ 0x01210380 __unwindfunclet$??1MeshBuilder_00715bb0@@UAE@XZ$0
// (the unwind funclet the compiler emits for the function at 0x00715bb0)
