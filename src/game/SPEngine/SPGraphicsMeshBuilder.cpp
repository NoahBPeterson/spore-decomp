// src/game/SPEngine/SPGraphicsMeshBuilder.cpp -- split out of _at_00710000.cpp. File name from evidence: dev build: cMeshBuilder is in SPEngine/SPGraphicsMeshBuilder.obj (55 of 55 methods).
// Object file: SPEngine/_at_00710000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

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
#include "SP/cMDPrimitive.h"
using SP::cMDPrimitive;

// ---- items of slice s00714f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;
void  __cdecl ea_free(void* p);   // 0x00f47380
static inline void ea_del(void* p)
{
    if (p != 0 && ((int*)p)[-1] != 0)
        ea_free(p);
}
struct cMeshBuilder {
    void* mVtbl;   // +0x0
    void* mp04;   // +0x4
    void* mp08;   // +0x8
    void* mp0c;   // +0xc
    void* mp10;   // +0x10
    u8 pad14[0x8];
    void* mp1c;   // +0x1c
    void* mp20;   // +0x20
    void* mp24;   // +0x24
    u8 pad28[0x8];
    u8 arr30[0x14 * 4];   // +0x30
    u8 arr80[0x14 * 2];   // +0x80
    void* mpa8;   // +0xa8
    void* mpac;   // +0xac
    void* mpb0;   // +0xb0
    u8 padb4[0x8];
    void* mpbc;   // +0xbc
    void* mpc0;   // +0xc0
    void* mpc4;   // +0xc4
    u8 padc8[0x8];
    void* mpd0;   // +0xd0
    void* mpd4;   // +0xd4
    void* mpd8;   // +0xd8
    u8 paddc[0x8];
    void* mpe4;   // +0xe4
    void* mpe8;   // +0xe8
    void* mpec;   // +0xec
    u8 padf0[0x8];
    void* mpf8;   // +0xf8
    void* mpfc;   // +0xfc
    void* mp100;   // +0x100
    u8 pad104[0x8];
    void* mp10c;   // +0x10c
    void* mp110;   // +0x110
    void* mp114;   // +0x114
    u8 pad118[0x8];
    void* mp120;   // +0x120
    void* mp124;   // +0x124
    void* mp128;   // +0x128
    u8 pad12c[0x8];
    void* mp134;   // +0x134
    void* mp138;   // +0x138
    void* mp13c;   // +0x13c
    u8 pad140[0x8];
    void* mp148;   // +0x148
    u32 m14c;   // +0x14c
    u8 m150;   // +0x150
    u8 pad151[0x3];
    void* mp154;   // +0x154
    int m158;   // +0x158
    void* mp15c;   // +0x15c
    int m160;   // +0x160
    void* mp164;   // +0x164
    void* mp168;   // +0x168
    void* mp16c;   // +0x16c
    void* mp170[4];   // +0x170
    void* mp180[2];   // +0x180
    void* mp188[3];   // +0x188
    u8 pad194[0x8];
    void* mp19c;   // +0x19c
    void* mp1a0;   // +0x1a0
    void* mp1a4;   // +0x1a4
    u8 pad1a8[0x8];
    u8 arr1b0[0x14 * 4];   // +0x1b0
    u8 arr200[0x14 * 2];   // +0x200

    cMeshBuilder();
    ~cMeshBuilder();
};
// CRT helpers and retail callees, named by address
void __stdcall FUN_011e0b85(void* base, unsigned elemSize, int count, void* ctor, void* dtor);  // 0x011e0b85 eh vector ctor
void __stdcall FUN_011e0b22(void* base, unsigned elemSize, int count, void* dtor);              // 0x011e0b22 eh vector dtor
extern "C" void FUN_006e5790();   // 0x006e5790 element constructor (ZeroTriple, fastcall)
extern "C" void FUN_004cddd0();   // 0x004cddd0 element destructor
extern "C" void FUN_007a41a0();   // 0x007a41a0 element destructor
extern "C" void FUN_004e1bf0();   // 0x004e1bf0 element destructor
extern "C" char g_140cd40[];      // 0x0140cd40 cMeshBuilder vtable
extern "C" char g_13eb938[];      // 0x013eb938 GmeEditorResBase vtable
void __fastcall FUN_00714b40(void* self, int, void* first, void* last);  // 0x00714b40 thiscall, ret 8
void __fastcall FUN_00714f20(void* self, int, void* first, void* last);  // 0x00714f20 thiscall, ret 8
void __fastcall FUN_00714d70(void* self);                                // 0x00714d70 thiscall
struct RefObj { void** vtbl; volatile long refcount; };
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
void* __cdecl xmemcpy(void* d, const void* s, size_t n);          // 0x011e0744
// ---- items of slice s00718640 end

// ---- items of slice s00719620 begin (TODO(rewrite): local stubs, replace by canonical classes)
void SpFree(void* p);                                       // 0x00f47380
// ---- items of slice s00719620 end

// ---- items of slice s00719e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPVector2_s0071_9e10 { float x, y; };
struct cSPVector3_s0071_9e10 { float x, y, z; };
template <typename T>
struct spvec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAlloc[1];
    spvec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~spvec() { if (mpBegin && ((uint32_t*)mpBegin)[-1]) SpFree(mpBegin); }
    void clear();
    void erase(T* first, T* last);
    void resize(uint32_t n);
    void DoInsertValue(T* position, const T& value);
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
    void erase(void* first, void* last);                     // 0x009c69f0
    void resize(uint32_t n, const Mat34& value);             // 0x00717820
};
struct Vec3Erase {
    cSPVector3_s0071_9e10* mpBegin;   // +0x00
    cSPVector3_s0071_9e10* mpEnd;     // +0x04
    cSPVector3_s0071_9e10* mpCapacity; // +0x08
    uint32_t    mAlloc[1]; // +0x0c
    void erase(void* first, void* last);                     // 0x0050f740
};
struct UVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAlloc; uint32_t mAfter;
    void DoInsertValue(uint32_t* position, const uint32_t& value);   // 0x004558a0 (ret 8)
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd++;
            if (p)
                *p = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
    void clear()
    {
        uint32_t* first = mpBegin;
        uint32_t* last = mpEnd;
        xmemcpy(first, last, (char*)mpEnd - (char*)last);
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
struct RefCounted {
    void** mpVtbl;      // +0x0
    long   mnRefCount;  // +0x4
    int Release()
    {
        long n = _InterlockedDecrement(&mnRefCount);
        if (n == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            ((void (__thiscall*)(RefCounted*, int))mpVtbl[0])(this, 1);
            return 0;
        }
        return n;
    }
};
struct Vec140_mb {
    T140_s0071_9e10* mpBegin; T140_s0071_9e10* mpEnd; T140_s0071_9e10* mpCapacity; uint32_t mAlloc[1];
    void resize(uint32_t n);                                  // 0x00719c60
};
struct BatchVec_mb {
    Batch* mpBegin; Batch* mpEnd; Batch* mpCapacity; uint32_t mAlloc[1];
    void DoInsertValue(Batch* position, const Batch& value);  // 0x00428900 (ret 8)
    void push_back(const Batch& value)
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
struct cMeshBuilder_s0071_9e10 {
    char pad_00[0x8];
    spvec1<cSPVector3_s0071_9e10> mPositions;                   // +0x08
    spvec1<cSPVector3_s0071_9e10> mNormals;                     // +0x1c
    spvec1<cSPVector2_s0071_9e10> mTexCoords[4];                // +0x30
    spvec1<tMDUByte4>  mColors[2];                   // +0x80
    spvec1<int>        mV0;                          // +0xa8
    spvec1<int>        mV1;                          // +0xbc
    spvec1<T140_s0071_9e10>       mSections;                    // +0xd0
    spvec1<Batch>      mV2;                          // +0xe4   draw batches (0x14-byte element)
    spvec1<uint64_t>   mV3;                          // +0xf8   (8-byte element)
    Mat34Vec           mV4;                          // +0x10c  0x30-byte transform records
    spvec1<T28_s0071_9e10>        mV5;                          // +0x120
    spvec1<int>        mV6;                          // +0x134
    RefCounted*        mMeshData;                    // +0x148
    uint32_t           mKey;                         // +0x14c
    bool               mInMesh;                      // +0x150
    char pad_151[3];
    int                mPrimType;                    // +0x154  current primitive type (4 list, 9 polygon)
    int                m158;                         // +0x158
    int                m15c;                         // +0x15c
    int                m160;                         // +0x160
    int                m164;                         // +0x164
    int                m168;                         // +0x168
    int                m16c;                         // +0x16c
    int                m170;                         // +0x170
    int                m174;                         // +0x174
    int                m178;                         // +0x178
    int                m17c;                         // +0x17c
    int                m180;                         // +0x180
    int                m184;                         // +0x184
    UVec               mPrim[8];                     // +0x188  per-vertex attribute indices of the current primitive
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
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);             // 0x00f473a0
void operator delete[](void* p);                           // 0x00f47380
namespace EA {
namespace COM {
class IRefCount_s0071_ac50 { public:
    virtual int AddRef() = 0;   // slot 0
    virtual int Release() = 0;  // slot 1
};
}
}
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
        mpBegin = mpEnd = (T*)mBuffer;
        mpPoolBegin = mBuffer;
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
struct cSPVector2_s0071_ac50 { float x, y; };
struct cSPVector3_s0071_ac50 { float x, y, z; };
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
    __forceinline ~cEltArrayRef()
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
    __forceinline cMDElementArray(int sem, int number, int type, int cls, const cEltArrayRef& a)
        : mSemantic(sem), mNumber(number), mType(type), mClass(cls), mArray(a) {}
    __forceinline cMDElementArray(const cMDElementArray& o)
        : mSemantic(o.mSemantic), mNumber(o.mNumber), mType(o.mType), mClass(o.mClass),
          mArray(o.mArray) {}
};
struct IndexArrayFixedVector : fixed_vector_base<cIndexArrayRef, 3> {
    ~IndexArrayFixedVector();   // 0x0041f9b0 (equiv t3)
    void DoInsertValue(cIndexArrayRef* position, const cIndexArrayRef& value);   // 0x006d9660 (ret 8)
    __forceinline void push_back(const cIndexArrayRef& value)
    {
        if (mpEnd < mpCapacity) {
            cIndexArrayRef* p = mpEnd++;
            ::new (p) cIndexArrayRef(value);
        } else
            DoInsertValue(mpEnd, value);
    }
};
struct FormatFixedVector : fixed_vector_base<cMDFormatEntry, 6> {
    ~FormatFixedVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void DoInsertValue(cMDFormatEntry* position, const cMDFormatEntry& value);   // 0x00476fe0 (ret 8)
    __forceinline void push_back(const cMDFormatEntry& value)
    {
        if (mpEnd < mpCapacity) {
            cMDFormatEntry* p = mpEnd++;
            ::new (p) cMDFormatEntry(value);
        } else
            DoInsertValue(mpEnd, value);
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
struct EltVec {
    cMDElementArray* mpBegin; cMDElementArray* mpEnd; cMDElementArray* mpCapacity; uint32_t mAlloc[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    void DoInsertValue(cMDElementArray* position, const cMDElementArray& value);   // 0x00424cf0 (ret 8)
    void PushBackOutOfLine(const cMDElementArray& value);                           // 0x0041f7d0 (ret 4)
    __forceinline void push_back(const cMDElementArray& value)
    {
        if (mpEnd < mpCapacity) {
            cMDElementArray* p = mpEnd++;
            ::new (p) cMDElementArray(value);
        } else
            DoInsertValue(mpEnd, value);
    }
};
struct SectionVec {
    cMDSection* mpBegin; cMDSection* mpEnd; cMDSection* mpCapacity; uint32_t mAlloc[2];
    void DoInsertValue(cMDSection* position, const cMDSection& value);              // 0x00477460 (ret 8)
    __forceinline void push_back(const cMDSection& value)
    {
        if (mpEnd < mpCapacity) {
            cMDSection* p = mpEnd++;
            ::new (p) cMDSection(value);
        } else
            DoInsertValue(mpEnd, value);
    }
};
struct PrimitiveVec {
    cMDPrimitive* mpBegin; cMDPrimitive* mpEnd; cMDPrimitive* mpCapacity; uint32_t mAlloc[2];
    void DoInsertValue(cMDPrimitive* position, const cMDPrimitive& value);          // 0x00428900 (ret 8)
    __forceinline void push_back(const cMDPrimitive& value)
    {
        if (mpEnd < mpCapacity) {
            cMDPrimitive* p = mpEnd++;
            ::new (p) cMDPrimitive(value);
        } else
            DoInsertValue(mpEnd, value);
    }
};
extern "C" char g_13eb8d0[];   // 0x013eb8d0 cMeshData vtable (slot 0 = scalar deleting destructor)
struct cMeshData {
    void* mpVtbl;                  // +0x00
    long mnRefCount;               // +0x04
    EltVec mEltArrays;             // +0x08
    SectionVec mSections;          // +0x1c
    PrimitiveVec mPrimitives;      // +0x30
    sp_vector<void*> mAttachments; // +0x44
    cMeshData() : mpVtbl(g_13eb8d0)
    {
        _InterlockedExchange(&mnRefCount, 0);
        mEltArrays.mpBegin = 0; mEltArrays.mpEnd = 0; mEltArrays.mpCapacity = 0;
        mSections.mpBegin = 0; mSections.mpEnd = 0; mSections.mpCapacity = 0;
        mPrimitives.mpBegin = 0; mPrimitives.mpEnd = 0; mPrimitives.mpCapacity = 0;
        mAttachments.mpBegin = 0; mAttachments.mpEnd = 0; mAttachments.mpCapacity = 0;
    }
    int AddRef() { return _InterlockedExchangeAdd(&mnRefCount, 1) + 1; }
    int Release()
    {
        int n = _InterlockedExchangeAdd(&mnRefCount, -1) - 1;
        if (n == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            ((void (__thiscall*)(cMeshData*, int))((void**)mpVtbl)[0])(this, 1);
        }
        return n;
    }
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
    sp_vector<cSPVector3_s0071_ac50> mPositionDeltas;    // +0x14
    sp_vector<int> mNormalIndices;            // +0x28
    sp_vector<cSPVector3_s0071_ac50> mNormalDeltas;      // +0x3c
};
class cMeshBuilder_s0071_ac50 {
public:
    void CreateMeshData();
    void ClearMeshInfo();                              // 0x0071a650

    void* mpVtbl;                                      // +0x000
    int mRefCount;                                     // +0x004
    sp_vector<cSPVector3_s0071_ac50> mPositions;                  // +0x008
    sp_vector<cSPVector3_s0071_ac50> mNormals;                    // +0x01c
    sp_vector<cSPVector2_s0071_ac50> mTexCoords[4];               // +0x030
    sp_vector<tMDUByte4_s0071_ac50> mColors[2];                   // +0x080
    sp_vector<cSPVector3_s0071_ac50> mTangents;                   // +0x0a8
    sp_vector<cSPVector3_s0071_ac50> mBinormals;                  // +0x0bc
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

// @ 0x00715980
cMeshBuilder::cMeshBuilder()
{
    mVtbl = (void*)g_140cd40;
    mp04 = 0; mp08 = 0; mp0c = 0; mp10 = 0;
    mp1c = 0; mp20 = 0; mp24 = 0;

    FUN_011e0b85(arr30, 0x14, 4, (void*)FUN_006e5790, (void*)FUN_004cddd0);
    FUN_011e0b85(arr80, 0x14, 2, (void*)FUN_006e5790, (void*)FUN_007a41a0);

    mpa8 = 0; mpac = 0; mpb0 = 0;
    mpbc = 0; mpc0 = 0; mpc4 = 0;
    mpd0 = 0; mpd4 = 0; mpd8 = 0;
    mpe4 = 0; mpe8 = 0; mpec = 0;
    mpf8 = 0; mpfc = 0; mp100 = 0;
    mp10c = 0; mp110 = 0; mp114 = 0;
    mp120 = 0; mp124 = 0; mp128 = 0;
    mp134 = 0; mp138 = 0; mp13c = 0;
    mp148 = 0;

    m14c = 0x9f84a565u;
    m150 = 0;
    mp154 = 0;
    m158 = -1;
    mp15c = 0;
    m160 = -1;
    mp164 = 0; mp168 = 0; mp16c = 0;

    void** q = mp188;
    q[0] = 0; q[1] = 0; q[2] = 0;
    mp19c = 0; mp1a0 = 0; mp1a4 = 0;

    FUN_011e0b85(arr1b0, 0x14, 4, (void*)FUN_006e5790, (void*)FUN_004e1bf0);
    FUN_011e0b85(arr200, 0x14, 2, (void*)FUN_006e5790, (void*)FUN_004e1bf0);

    for (void** p = mp170; p != mp180; ++p)
        *p = 0;
    for (void** p = mp180; p != mp188; ++p)
        *p = 0;
}

// @ 0x00715bb0
cMeshBuilder::~cMeshBuilder()
{
    mVtbl = (void*)g_140cd40;

    FUN_011e0b22(arr200, 0x14, 2, (void*)FUN_004e1bf0);
    FUN_011e0b22(arr1b0, 0x14, 4, (void*)FUN_004e1bf0);

    ea_del(mp19c);
    ea_del(mp188[0]);

    // Release the refcounted object at +0x148 (count at +4, virtual deleting dtor in slot 0).
    if (mp148 != 0) {
        RefObj* obj = (RefObj*)mp148;
        if (_InterlockedExchangeAdd(&obj->refcount, -1) - 1 == 0) {
            _InterlockedExchange(&obj->refcount, 1);
            ((void (__thiscall*)(RefObj*, int))obj->vtbl[0])(obj, 1);
        }
    }

    FUN_00714b40(&mp134, 0, mp134, mp138);
    ea_del(mp134);

    FUN_00714f20(&mp120, 0, mp120, mp124);
    ea_del(mp120);

    ea_del(mp10c);
    ea_del(mpf8);
    ea_del(mpe4);

    FUN_00714d70(&mpd0);
    ea_del(mpbc);
    ea_del(mpa8);

    FUN_011e0b22(arr80, 0x14, 2, (void*)FUN_007a41a0);
    FUN_011e0b22(arr30, 0x14, 4, (void*)FUN_004cddd0);

    ea_del(mp1c);
    ea_del(mp08);

    mVtbl = (void*)g_13eb938;
}

// @ 0x00719e10
void cMeshBuilder_s0071_9e10::EndPrimitive()
{
    unsigned mask = (mPrim[0].mpBegin != mPrim[0].mpEnd);
    SetBit(mask, 2, mPrim[1].mpBegin != mPrim[1].mpEnd);
    SetBit(mask, 4, mPrim[2].mpBegin != mPrim[2].mpEnd);
    SetBit(mask, 8, mPrim[3].mpBegin != mPrim[3].mpEnd);
    SetBit(mask, 0x10, mPrim[4].mpBegin != mPrim[4].mpEnd);
    SetBit(mask, 0x20, mPrim[5].mpBegin != mPrim[5].mpEnd);
    SetBit(mask, 0x40, mPrim[6].mpBegin != mPrim[6].mpEnd);
    SetBit(mask, 0x80, mPrim[7].mpBegin != mPrim[7].mpEnd);

    // find (or create) the section for this attribute mask, searching from the mesh's first section
    uint32_t secIdx = (uint32_t)m164;
    if (secIdx < (uint32_t)(mSections.v.mpEnd - mSections.v.mpBegin)) {
        T140_s0071_9e10* s = mSections.v.mpBegin + secIdx;
        do {
            if (s->mMask == mask)
                break;
            ++secIdx;
            ++s;
        } while (secIdx < (uint32_t)(mSections.v.mpEnd - mSections.v.mpBegin));
    }
    int zero = 0;
    if (secIdx == (uint32_t)(mSections.v.mpEnd - mSections.v.mpBegin)) {
        ((Vec140_mb*)&mSections.v)->resize(secIdx + 1);
        mSections.v.mpBegin[secIdx].mMask = mask;
        mSections.v.mpBegin[secIdx].mCount = zero;
    }
    uint32_t secOffset = secIdx * 0xd0;
    T140_s0071_9e10* sec = mSections.v.mpBegin + secIdx;

    // append the indices of every vertex of the primitive to the section's attribute streams
    uint32_t vi = zero;
    if ((uint32_t)(mPrim[0].mpEnd - mPrim[0].mpBegin) != 0) {
        do {
            if (IsSingle(mPrim[0])) {
                uint32_t v = m168 + mPrim[0].mpBegin[0];
                sec->mAttr[0].push_back(v);
            } else if (mask & 1) {
                uint32_t v = mPrim[0].mpBegin[vi] + m168;
                sec->mAttr[0].push_back(v);
            }
            if (IsSingle(mPrim[1])) {
                uint32_t v = m16c + mPrim[1].mpBegin[0];
                sec->mAttr[1].push_back(v);
            } else if ((mask >> 1) & 1) {
                uint32_t v = mPrim[1].mpBegin[vi] + m16c;
                sec->mAttr[1].push_back(v);
            }
            int* texBase = &m170;
            for (int k = 0; k < 4; ++k) {
                const UVec& src = mPrim[2 + k];
                uint32_t v;
                if (IsSingle(src))
                    v = texBase[k] + src.mpBegin[0];
                else if (TestBit11(mask, k + 2))
                    v = src.mpBegin[vi] + texBase[k];
                else
                    continue;
                sec->mAttr[2 + k].push_back(v);
            }
            int* colBase = &m180;
            for (int k = 0; k < 2; ++k) {
                const UVec& src = mPrim[6 + k];
                uint32_t v;
                if (IsSingle(src))
                    v = colBase[k] + src.mpBegin[0];
                else if (TestBit11(mask, k + 6))
                    v = src.mpBegin[vi] + colBase[k];
                else
                    continue;
                sec->mAttr[6 + k].push_back(v);
            }
            ++vi;
        } while (vi < (uint32_t)(mPrim[0].mpEnd - mPrim[0].mpBegin));
    }

    // vertices of the primitive are numbered from the section's previous vertex count
    uint32_t first = (uint32_t)sec->mCount;
    sec->mCount = (int)(sec->mAttr[0].mpEnd - sec->mAttr[0].mpBegin);

    if (mPrimType == 9) {
        // polygon: triangulate as a fan
        uint32_t cur = (uint32_t)m160;
        if (secIdx != cur || m158 != m15c || mV2.v.mpEnd[-1].mType != 4) {
            if ((int)cur >= 0)
                mV2.v.mpEnd[-1].mEnd = (int)(mSections.v.mpBegin[cur].mIndices.mpEnd - mSections.v.mpBegin[cur].mIndices.mpBegin);
            Batch nb;
            nb.mType = 4;
            nb.mSection = secIdx;
            nb.mStart = (int)(mSections.v.mpBegin[secIdx].mIndices.mpEnd - mSections.v.mpBegin[secIdx].mIndices.mpBegin);
            nb.mEnd = -1;
            nb.mExtra = m158;
            ((BatchVec_mb*)&mV2.v)->push_back(nb);
        }
        uint32_t prev = first + 1;
        uint32_t next = first + 2;
        uint32_t k = 2;
        uint32_t n = (uint32_t)(mPrim[0].mpEnd - mPrim[0].mpBegin);
        if (n > 2) {
            do {
                uint32_t a = first;
                uint32_t b = prev;
                uint32_t c = next;
                sec->mIndices.push_back(a);
                sec->mIndices.push_back(b);
                sec->mIndices.push_back(c);
                ++k;
                ++next;
                prev = c;
            } while (k < (uint32_t)(mPrim[0].mpEnd - mPrim[0].mpBegin));
        }
    } else {
        if (mV2.v.mpBegin == mV2.v.mpEnd || mV2.v.mpEnd[-1].mType != 4 || mPrimType != 4
            || secIdx != (uint32_t)m160 || m158 != m15c) {
            if (m160 >= 0)
                mV2.v.mpEnd[-1].mEnd = (int)(mSections.v.mpBegin[m160].mIndices.mpEnd - mSections.v.mpBegin[m160].mIndices.mpBegin);
            Batch nb;
            nb.mType = mPrimType;
            nb.mSection = secIdx;
            nb.mStart = (int)(mSections.v.mpBegin[secIdx].mIndices.mpEnd - mSections.v.mpBegin[secIdx].mIndices.mpBegin);
            nb.mEnd = -1;
            nb.mExtra = m158;
            ((BatchVec_mb*)&mV2.v)->push_back(nb);
        }
        int n = (int)(mPrim[0].mpEnd - mPrim[0].mpBegin);
        uint32_t idx = first;
        if (n > 0) {
            do {
                uint32_t v = idx;
                sec->mIndices.push_back(v);
                ++idx;
                --n;
            } while (n != 0);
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
void* __cdecl CopyRange_00717ad0(void* first, void* last, void* dest);
struct V6View_mb {
    T80_mb* mpBegin; T80_mb* mpEnd; T80_mb* mpCapacity; uint32_t mAlloc; uint32_t mAfter;
    void DestroyRange(void* first, void* last);   // 0x00714b40
    void erase(T80_mb* first, T80_mb* last)
    {
        T80_mb* d = (T80_mb*)CopyRange_00717ad0(last, mpEnd, first);
        DestroyRange(d, mpEnd);
        mpEnd -= (last - first);
    }
};
struct T208_mb {
    uint32_t w[52];
    T208_mb& operator=(const T208_mb& o);   // 0x007179e0
    void Destroy();                         // 0x007146c0
};
static inline void DestroyRange_mb(T208_mb* first, T208_mb* last)
{
    for (; first < last; ++first)
        first->Destroy();
}
struct SecView_mb {
    T208_mb* mpBegin; T208_mb* mpEnd; T208_mb* mpCapacity; uint32_t mAlloc; uint32_t mAfter;
    __forceinline void erase(T208_mb* first, T208_mb* last)
    {
        T208_mb* d = CopyRange_mb(last, mpEnd, first);
        DestroyRange_mb(d, mpEnd);
        mpEnd -= (last - first);
    }
};
// @ 0x0071a650
void cMeshBuilder_s0071_9e10::ClearMeshInfo()
{
    // The four vertex-attribute streams whose erase stays out of line (0x50f740).
    Vec3Erase* p0 = (Vec3Erase*)&mPositions.v;
    p0->erase(p0->mpBegin, p0->mpEnd);
    Vec3Erase* p1 = (Vec3Erase*)&mNormals.v;
    p1->erase(p1->mpBegin, p1->mpEnd);
    Vec3Erase* p2 = (Vec3Erase*)&mV0.v;
    p2->erase(p2->mpBegin, p2->mpEnd);
    Vec3Erase* p3 = (Vec3Erase*)&mV1.v;
    p3->erase(p3->mpBegin, p3->mpEnd);

    for (int i = 0; i < 4; ++i) {
        EraseView_mb<cSPVector2_s0071_9e10>* v = (EraseView_mb<cSPVector2_s0071_9e10>*)&mTexCoords[i].v;
        v->clear();
    }
    for (int i = 0; i < 2; ++i) {
        EraseView_mb<tMDUByte4>* v = (EraseView_mb<tMDUByte4>*)&mColors[i].v;
        v->clear();
    }

    mV4.erase(mV4.mpBegin, mV4.mpEnd);                       // 0x009c69f0

    V5View_mb* v5 = (V5View_mb*)&mV5.v;
    v5->erase(v5->mpBegin, v5->mpEnd);
    V6View_mb* v6 = (V6View_mb*)&mV6.v;
    v6->erase(v6->mpBegin, v6->mpEnd);
    SecView_mb* sec = (SecView_mb*)&mSections.v;
    sec->erase(sec->mpBegin, sec->mpEnd);

    EraseView_mb<Batch>* v2 = (EraseView_mb<Batch>*)&mV2.v;
    v2->erase(v2->mpBegin, v2->mpEnd);
    EraseView_mb<uint64_t>* v3 = (EraseView_mb<uint64_t>*)&mV3.v;
    v3->erase(v3->mpBegin, v3->mpEnd);
}

// @ 0x0071aa20
void cMeshBuilder_s0071_9e10::BeginMesh()
{
    mInMesh = true;
    if (mMeshData == 0)
        ClearMeshInfo();
    if (mMeshData != 0) {
        RefCounted* p = mMeshData;
        mMeshData = 0;
        p->Release();
    }
    mKey = 0x9f84a565;
    m164 = (int)(mSections.v.mpEnd - mSections.v.mpBegin);
    m168 = (int)(mPositions.v.mpEnd - mPositions.v.mpBegin);
    m16c = (int)(mNormals.v.mpEnd - mNormals.v.mpBegin);
    m170 = (int)(mTexCoords[0].v.mpEnd - mTexCoords[0].v.mpBegin);
    m174 = (int)(mTexCoords[1].v.mpEnd - mTexCoords[1].v.mpBegin);
    m178 = (int)(mTexCoords[2].v.mpEnd - mTexCoords[2].v.mpBegin);
    m17c = (int)(mTexCoords[3].v.mpEnd - mTexCoords[3].v.mpBegin);
    m180 = (int)(mColors[0].v.mpEnd - mColors[0].v.mpBegin);
    m184 = (int)(mColors[1].v.mpEnd - mColors[1].v.mpBegin);
    m158 = -1;
    m15c = -1;
    m160 = -1;
}

// @ 0x0071ab60
void cMeshBuilder_s0071_9e10::TransformStreams(uint32_t param)
{
    ((Vec28_s0071_9e10*)&mV5.v)->resize(param);                        // 0x0071a930
    Mat34 mtx;
    mtx.r[0] = Vec4_0071ab60(1.0f, 0.0f, 0.0f, 0.0f);
    mtx.r[1] = Vec4_0071ab60(0.0f, 1.0f, 0.0f, 0.0f);
    mtx.r[2] = Vec4_0071ab60(0.0f, 0.0f, 1.0f, 0.0f);
    mV4.resize(param, mtx);                                            // 0x00717820
}

// @ 0x0071ac50
void cMeshBuilder_s0071_ac50::CreateMeshData()
{
    mMeshData = new ("Graphics", 0, 0, 0, 0) cMeshData;

    // Vertex attribute streams.
    mMeshData->mEltArrays.PushBackOutOfLine(
        cMDElementArray(kSemPosition, 0, kDataFloat3, 0, cEltArrayRef(mPositions)));
    mMeshData->mEltArrays.PushBackOutOfLine(
        cMDElementArray(kSemNormal, 0, kDataFloat3, 1, cEltArrayRef(mNormals)));

    int tangentElt = mMeshData->mEltArrays.size();
    if (!mTangents.empty())
        mMeshData->mEltArrays.PushBackOutOfLine(
            cMDElementArray(kSemTangent, 0, kDataFloat3, 1, cEltArrayRef(mTangents)));

    int binormalElt = mMeshData->mEltArrays.size();
    if (!mBinormals.empty())
        mMeshData->mEltArrays.PushBackOutOfLine(
            cMDElementArray(kSemBinormal, 0, kDataFloat3, 1, cEltArrayRef(mBinormals)));

    int texCoordElt = mMeshData->mEltArrays.size();
    for (int i = 0; i < 4; ++i) {
        if (!mTexCoords[i].empty())
            mMeshData->mEltArrays.PushBackOutOfLine(
                cMDElementArray(kSemTexCoord, i, kDataFloat2, 2, cEltArrayRef(mTexCoords[i])));
    }

    int colorElt = mMeshData->mEltArrays.size();
    for (int i = 0; i < 2; ++i) {
        if (!mColors[i].empty())
            mMeshData->mEltArrays.PushBackOutOfLine(
                cMDElementArray(kSemColor, i, kDataUByte4, 2, cEltArrayRef(mColors[i])));
    }

    // Bone weights: two streams (weights, indices) per bone.
    int boneElt = mMeshData->mEltArrays.size();
    int numBones = mBoneWeightsArray.size();
    for (int i = 0; i < numBones; ++i) {
        cBoneWeights& bw = mBoneWeightsArray[i];
        mMeshData->mEltArrays.push_back(
            cMDElementArray(kSemBoneWeights, i, kDataFloat1x, 0, cEltArrayRef(bw.mWeights)));
        mMeshData->mEltArrays.push_back(
            cMDElementArray(kSemBoneIndices, i, kDataInt, 0, cEltArrayRef(bw.mIndices)));
    }

    // Morph targets: position deltas + indices for every target...
    int morphPosElt = mMeshData->mEltArrays.size();
    int numMorphs = mMorphTargetArray.size();
    for (int i = 0; i < numMorphs; ++i) {
        cMorphTarget& mt = mMorphTargetArray[i];
        mMeshData->mEltArrays.push_back(
            cMDElementArray(kSemMorphPosition, i, kDataFloat3x, 0, cEltArrayRef(mt.mPositionDeltas)));
        mMeshData->mEltArrays.push_back(
            cMDElementArray(kSemMorphPosition, i, kDataInt, 0, cEltArrayRef(mt.mPositionIndices)));
    }

    // ...then normal deltas + indices for targets that have them.
    int morphNrmElt = mMeshData->mEltArrays.size();
    numMorphs = mMorphTargetArray.size();
    for (int i = 0; i < numMorphs; ++i) {
        cMorphTarget& mt = mMorphTargetArray[i];
        if (!mt.mNormalDeltas.empty()) {
            mMeshData->mEltArrays.push_back(
                cMDElementArray(kSemMorphNormal, i, kDataFloat3x, 0, cEltArrayRef(mt.mNormalDeltas)));
            mMeshData->mEltArrays.push_back(
                cMDElementArray(kSemMorphNormal, i, kDataInt, 0, cEltArrayRef(mt.mNormalIndices)));
        }
    }

    if (!mBonePoses.empty())
        mMeshData->mEltArrays.push_back(
            cMDElementArray(kSemBonePose, 0, kDataMatrix, 5, cEltArrayRef(mBonePoses)));

    if (!mSubsets.empty()) {
        mMeshData->mEltArrays.push_back(
            cMDElementArray(kSemSubsetID, 0, kDataInt, 8,
                            cEltArrayRef(mSubsets.size(), &mSubsets.mpBegin->mID, 4, 8)));
        mMeshData->mEltArrays.push_back(
            cMDElementArray(kSemSubsetMaterial, 0, kDataInt, 8,
                            cEltArrayRef(mSubsets.size(), &mSubsets.mpBegin->mMaterialID, 4, 8)));
    }

    // Sections.
    int numSections = mSections.size();
    for (int s = 0; s < numSections; ++s) {
        cBuilderSection& src = mSections[s];
        cMDSection section;
        section.mVertIndices = cIndexArrayRef(src.mVertIndices);
        section.mNumVertices = src.mNumVertices;

        int positionIndex = -1;
        int normalIndex = -1;
        int attribIndex = -1;
        if (!src.mPositionIndices.empty()) {
            positionIndex = section.mEltIndices.size();
            section.mEltIndices.push_back(cIndexArrayRef(src.mPositionIndices));
        }
        if (!src.mNormalIndices.empty()) {
            normalIndex = section.mEltIndices.size();
            section.mEltIndices.push_back(cIndexArrayRef(src.mNormalIndices));
        }
        if (!src.mAttribIndices.empty()) {
            attribIndex = section.mEltIndices.size();
            section.mEltIndices.push_back(cIndexArrayRef(src.mAttribIndices));
        }

        bitset11 format = src.mVertexFormat;
        if (format.test(0) && positionIndex >= 0)
            section.mFormat.push_back(cMDFormatEntry(0, (short)positionIndex));
        if (format.test(1) && normalIndex >= 0) {
            section.mFormat.push_back(cMDFormatEntry(1, (short)normalIndex));
            if (!mTangents.empty())
                section.mFormat.push_back(cMDFormatEntry((short)tangentElt, (short)normalIndex));
            if (!mBinormals.empty())
                section.mFormat.push_back(cMDFormatEntry((short)binormalElt, (short)normalIndex));
        }
        if (attribIndex >= 0) {
            for (int i = 0; i < 4; ++i) {
                if (format.test(i + 2))
                    section.mFormat.push_back(cMDFormatEntry((short)(texCoordElt + i), (short)attribIndex));
            }
            for (int i = 0; i < 2; ++i) {
                if (format.test(i + 6))
                    section.mFormat.push_back(cMDFormatEntry((short)(colorElt + i), (short)attribIndex));
            }
        }
        if (format.test(8)) {
            int n = mBoneWeightsArray.size();
            for (int i = 0; i < n; ++i)
                section.mFormat.push_back(cMDFormatEntry((short)(boneElt + i * 2), -1));
        }
        if (positionIndex >= 0) {
            if (format.test(9)) {
                int n = mMorphTargetArray.size();
                for (int i = 0; i < n; ++i)
                    section.mFormat.push_back(cMDFormatEntry((short)(morphPosElt + i * 2), (short)positionIndex));
            }
            if (format.test(10)) {
                int n = mMorphTargetArray.size();
                for (int i = 0; i < n; ++i)
                    section.mFormat.push_back(cMDFormatEntry((short)(morphNrmElt + i * 2), (short)positionIndex));
            }
        }

        mMeshData->mSections.push_back(section);
    }

    // Primitives.
    int numPrims = mPrimitives.size();
    for (int i = 0; i < numPrims; ++i)
        mMeshData->mPrimitives.push_back(mPrimitives[i]);

    MeshData_ResolveArrays(mMeshData.mp);
    ClearMeshInfo();
}
