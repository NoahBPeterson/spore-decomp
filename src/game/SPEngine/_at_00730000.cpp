// src/game/SPEngine/_at_00730000.cpp -- migrated from slice(s) s0073a110, s00735350, s00734380, s00733400, s00732410, s00730240, s0072f830 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00730000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "rw/core/arena/Arena.h"
#include <xmmintrin.h>
#include "sse_helpers.h"
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "cSPVector3.h"
#include "rw/audio/core/CopyPlugInConfigs.h"
struct Handle {  // defined in SPGonzago/_at_004248c0.cpp
    Handle* Assign(Handle const*);  // 0x00424f70
};
void operator delete[](void*);  // 0x00f47380
struct SpanHolder {  // defined in SPEngine/SPGraphicsMeshRenderware.cpp
    SpanHolder* Init(int const*);  // 0x0072ac10
};

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __cdecl FUN_0072f830(unsigned count, void* first, void* aux, void* a3, void* a4);  // 0x0072f830 (stays in the slice: not this object's)

// ---- items of slice s00730240 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct EltArray
{
    int32_t  mNumElts;    // +0x00
    uint8_t* mData;       // +0x04
    uint16_t mEltSize;    // +0x08
    uint16_t mEltStride;  // +0x0a
    void*    mDataRC;     // +0x0c
};
static inline float Pal(uint8_t* base, int idx, int off)
{
    return *(float*)(base + (uint32_t)idx * 16u + off);
}
static inline int32_t ElemU32(EltArray* a, int i)
{
    return *(int32_t*)(a->mData + (uint32_t)a->mEltStride * (uint32_t)i);
}
// ---- items of slice s00730240 end

// ---- items of slice s00732410 begin (TODO(rewrite): local stubs, replace by canonical classes)
int  FUN_0071ddc0(int, int, int, int, int);
struct RefCnt
{
    virtual void AddRef();
    virtual void Release();
};
struct Mat4 { float m[16]; };
struct Mat3_s0073_3230 {
    cSPVector3 r[3];
    Mat3_s0073_3230() {}
    Mat3_s0073_3230(const Mat3_s0073_3230& m) { r[0] = cSPVector3(m.r[0]); r[1] = cSPVector3(m.r[1]); r[2] = cSPVector3(m.r[2]); }
};
struct ContV;
struct EltArrayRet;
struct EltArrayRet_s0073_2410
{
    int32_t  mNumElts;    // +0x00
    uint8_t* mData;       // +0x04
    uint16_t mEltSize;    // +0x08
    uint16_t mEltStride;  // +0x0a
    ContV*   mRC;         // +0x0c
    EltArrayRet_s0073_2410() : mNumElts(0), mData(0), mEltSize(0), mEltStride(0), mRC(0) {}
    EltArrayRet_s0073_2410(int32_t n, uint8_t* d, uint16_t sz, uint16_t st, ContV* rc);
    ~EltArrayRet_s0073_2410();
};
struct ContV
{
    virtual void AddRef();
    virtual void Release();
    char    pad[8];
    int32_t mC;    // +0x0c
    int32_t m10;   // +0x10
    EltArrayRet_s0073_2410 Make16();
    EltArrayRet Make4();
};
inline EltArrayRet_s0073_2410::EltArrayRet_s0073_2410(int32_t n, uint8_t* d, uint16_t sz, uint16_t st, ContV* rc)
    : mNumElts(n), mData(d), mEltSize(sz), mEltStride(st), mRC(rc)
{
    if (mRC) mRC->AddRef();
}
inline EltArrayRet_s0073_2410::~EltArrayRet_s0073_2410() { if (mRC) mRC->Release(); }
// ---- items of slice s00732410 end

// ---- items of slice s00733400 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_masks[];
extern void* g_vtblEditor;
extern void* g_vtblCreatureAbility; // 0x013ef094
extern void* g_vtblA; // 0x013ebcc8
extern void* g_vtblB; // 0x013ef8d4
struct IRefCounted { virtual void AddRef(); virtual void Release(); };  // vt[0]=AddRef, vt[1]=Release
static void RefAddRef(void* o)  { if (o) ((IRefCounted*)o)->AddRef(); }
static void RefRelease(void* o) { if (o) ((IRefCounted*)o)->Release(); }
struct EltArray_s0073_3400
{
    int32_t  mNumElts;
    uint8_t* mData;
    uint16_t mEltSize;
    uint16_t mEltStride;
    void*    mRC;
};
struct StreamEntry
{
    int      mIndexFmt;   // +0x00
    int      mField04;    // +0x04
    int      mFormat;     // +0x08
    int      mField0c;    // +0x0c
    EltArray_s0073_3400 mSrc;        // +0x10
};
struct StreamVec
{
    int          mField00;   // +0x00
    int          mField04;   // +0x04
    StreamEntry* mBegin;     // +0x08
    StreamEntry* mEnd;       // +0x0c
};
struct VecHolder
{
    int* mBegin; int* mEnd; int* mCap;
    int* ZeroFill(int param_2, int param_3);
    void Insert(int* param_2, int* param_3);
    void FUN_006fa770(int param_2, int param_3);   // 006FA770 DoAllocate (thiscall, ret 8)
};
void  FUN_007c7a40(int, void*);
void  FUN_0047cae0(int, int, void*, int);
void  FUN_00733a50_ext(void*);   // 0x00733A50 (external view of the same callee)
void  FUN_00733f20(void*);
int   FUN_0071ddc0(void*, int, int, int, int);

// Real hierarchy of the resource object built by ctor_6e0/ctor_760: an interface with a vptr at +0, an
// intrusive-count base at +4/+8, then the payload array.  The bases' inline destructors give the EH frame.
struct ResIface0
{
    ResIface0() {}
    virtual ~ResIface0() {}
};
struct ResRefBase
{
    ResRefBase() { long* p = (long*)&mRef; _InterlockedExchange(p, 0); }
    virtual ~ResRefBase() {}
    long mRef;
};
struct IntArrayView
{
    int* mBegin;
    int* mEnd;
    int* mCap;
    IntArrayView(int n, const void* fill);        // 0x00733070
};
struct PairArrayView
{
    int* mBegin;
    int* mEnd;
    int* mCap;
    PairArrayView(int n, const void* fill);       // 0x006a4600
};
struct ResObj6e0 : ResIface0, ResRefBase
{
    ResObj6e0(const int arg);
    virtual ~ResObj6e0();
    PairArrayView mArr;     // +0x0c
    int mPad[2];
    int mLast;              // +0x20
};
inline void* operator new(size_t, void* p) { return p; }
// The element of ResObj760's array: a plain 4-byte struct.
struct ResSlot760 { int mValue; };
template <typename T>
inline void UninitializedFillN(T* first, unsigned n, const T& value)
{
    for (; n > 0; --n, ++first)
        ::new (static_cast<void*>(first)) T(value);
}
// eastl::vector<ResSlot760>(n): the base allocates, the constructor copies a value-initialized element into each slot.
struct ResSlotArray : IntArrayView
{
    ResSlotArray(unsigned n, const void* allocator)
        : IntArrayView(n, allocator)
    {
        UninitializedFillN(reinterpret_cast<ResSlot760*>(mBegin), n, ResSlot760());
        mEnd = mBegin + n;
    }
};
struct ResObj760 : ResIface0, ResRefBase
{
    ResObj760(const int arg);
    virtual ~ResObj760();
    ResSlotArray mArr;      // +0x0c
    int mPad[2];
    int mLast;              // +0x20
};
struct CtorObj
{
    void* mVT0;
    void* mVT1;
    int   mRef;      // +0x08
    int   mArr;      // +0x0c
    int   mArrEnd;   // +0x10
    int   mPad[3];
    int   mLast;     // +0x20

    void ctor_c0(int arg);
    void ctor_640(int arg);
    EltArray_s0073_3400* MakeChartRef(EltArray_s0073_3400* tmp);   // 0x007217C0
    EltArray_s0073_3400* Make16(EltArray_s0073_3400* tmp);         // 0x00732FB0
    EltArray_s0073_3400* Make4(EltArray_s0073_3400* tmp);          // 0x00732FF0
    EltArray_s0073_3400* GetHandle(EltArray_s0073_3400* tmp);      // 0x006C32F0
};
// ---- items of slice s00733400 end

// ---- items of slice s00734380 begin (TODO(rewrite): local stubs, replace by canonical classes)
// A counted, strided view of a vertex stream that holds a reference to the stream's owner.
struct EltArrayRet
{
    int32_t  mNumElts;
    uint8_t* mData;
    uint16_t mEltSize;
    uint16_t mEltStride;
    void*    mRC;

    EltArrayRet(const EltArrayRet& other)
        : mNumElts(other.mNumElts), mData(other.mData), mEltSize(other.mEltSize), mEltStride(other.mEltStride), mRC(other.mRC)
    {
        RefAddRef(mRC);
    }
    ~EltArrayRet() { RefRelease(mRC); }
    static __forceinline void ReplaceOwner(void** place, void* owner)
    {
        if (owner != *place) {
            void* const old = *place;
            RefAddRef(owner);
            *place = owner;
            RefRelease(old);
        }
    }
    __forceinline void AssignInline(const EltArrayRet& other)
    {
        mNumElts = other.mNumElts;
        mData = other.mData;
        mEltSize = other.mEltSize;
        mEltStride = other.mEltStride;
        ReplaceOwner(&mRC, other.mRC);
    }
    // The body is here as well: with it in view cl knows that it leaves the other array alone.
    __declspec(noinline) EltArrayRet& operator=(const EltArrayRet& other)   // 0x00424f70
    {
        mNumElts = other.mNumElts;
        mData = other.mData;
        mEltSize = other.mEltSize;
        mEltStride = other.mEltStride;
        if (other.mRC != mRC) {
            void* const old = mRC;
            RefAddRef(other.mRC);
            mRC = other.mRC;
            RefRelease(old);
        }
        return *this;
    }
};
// One vertex stream of a model: what it is used for, its format and its elements.
struct StreamSlot
{
    int32_t mUsage;            // +0x00
    int32_t mField04;          // +0x04
    int32_t mFormat;           // +0x08
    int32_t mField0c;          // +0x0c
    EltArrayRet mElements;     // +0x10

    StreamSlot(int usage, int field04, int format, int field0c, const EltArrayRet& elements)
        : mUsage(usage), mField04(field04), mFormat(format), mField0c(field0c), mElements(elements) {}
    // The assignment with the array's operator= expanded in place.
    __forceinline void Assign(const StreamSlot& other)
    {
        mUsage = other.mUsage;
        mField04 = other.mField04;
        mFormat = other.mFormat;
        mField0c = other.mField0c;
        mElements.AssignInline(other.mElements);
    }
};

void* operator new(unsigned int, const char*, int, unsigned int, const char*, int);
void operator delete(void*, const char*, int, unsigned int, const char*, int);

struct StreamOwner {
    ResObj760* value;
    explicit StreamOwner(ResObj760* p) : value(p) { RefAddRef(value); }
    ~StreamOwner() { RefRelease(value); }
};

void  FUN_00733920(void*, void*);
struct Vec3Vec { int m[5];
    int Emplace(int param_2, int* param_3);
    Vec3Vec* AssignInts(Vec3Vec* param_2);
    Vec3Vec* AssignRefs(Vec3Vec* param_2); };
// ---- items of slice s00734380 end

// ---- items of slice s00735350 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec
{
    int*   mBegin;   // +0x00
    int*   mEnd;     // +0x04
    int*   mCap;     // +0x08
    void*  mEmptyRef; // +0x0c (shared-empty sentinel; copied by the copy ctor)
    int    pad1;     // +0x10
    int8_t mFlag;    // +0x14

    void   FUN_007353c0(Vec* other);    // 0x7353c0 (thiscall; swap-or-assign)
    int*   insertL(int* a, int* b);     // 0x735350
    int*   FUN_00734660(int* a, int* b); // 0x734660 (thiscall helper, ecx = this)
    void   FUN_00b85500(int* dst, int* src); // 0xb85500 Vertex3DVec::CopyUninit (thiscall)
    void   FUN_007346d0(int* dst, int count, int value); // 0x7346d0 fill/construct (thiscall)
    int*   FUN_007334b0(uint32_t n, int src, int srcEnd); // 0x7334b0 realloc (thiscall)
    void   FUN_00714b10(int from, int to); // 0x714b10 destroy range (thiscall)
    int*   operator=(int* other);       // 0x735dd0
    int*   findLower(int* key);         // 0x735ec0
    void   resize24(uint32_t n, int v); // 0x735f30
    void   fill(uint32_t n, int* v);   // 0x736090
    void   DoAllocate(uint32_t n, int* flags); // 0x72a1a0 (thiscall; build n-element buffer)
};
// ---- items of slice s00735350 end

// ---- items of slice s0073a110 begin (TODO(rewrite): local stubs, replace by canonical classes)
class RefObj {
public:
    virtual void vfunc0(int) = 0;   // slot 0
    virtual void vfunc1() = 0;      // slot 1
    int mnRefCount;                 // +4
};
struct RefPtr {
    RefObj* mpObj;                  // +0
    void Release();
};
struct FlagObj {
    char pad[8];
    uint32_t mFlags;                // +8
    void SetFlags(bool a, bool b);
};
struct MatrixRow { float x, y, z; };
struct Mat24 { MatrixRow xAxis, yAxis, zAxis; };
struct MatOwner {
    char pad0[0x14];
    Mat24 mMat;                     // +0x14
    bool GetMat(Mat24* out);
};
struct Mat43In {
    int f0;             // +0
    union { float tx; int txBits; };    // +4
    union { float ty; int tyBits; };    // +8
    union { float tz; int tzBits; };    // +0xc
    float scale;        // +0x10
    float r[3][3];      // +0x14 (packed, stride 3)
    // +0x38 ...
};
struct Mat44Out {
    float r[3][4];      // +0..+0x2c (padded, stride 4)
    float tx, ty, tz;   // +0x30
};
// ---- items of slice s0073a110 end

// The weighted path converts each palette byte through the x87 stack (fild/fmul/fstp);
// the float expression computes the same u * (1/255) weight.
static inline float ByteWeight(uint32_t v)
{
    return (float)v * 0.003921569f;
}

// Inverse squared length used by the float-normal vertex blend: 1 / sqrt(a^2+b^2+c^2+eps).
static inline float InvSqrtNormal(float a, float b, float c)
{
    const float eps = 1e-08f;
    return 1.0f / sqrtf(((a * a + b * b) + c * c) + eps);
}

// The float-weight sibling keeps the inverse length on the x87 stack; the float
// expression computes 1 / sqrt(a^2+b^2+c^2+eps) with the same argument order.
static inline float InvSqrtWide3(float a, float b, float c)
{
    const float eps = 1e-08f;
    return 1.0f / sqrtf(((a * a + b * b) + c * c) + eps);
}

// 0x24-byte element: three float triples, each assigned from a by-value temporary.
struct V3 {
    float x, y, z;
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3() {}
    V3 Get() const { return V3(x, y, z); }
};
struct E9 {
    V3 a, b, c;
    E9(const E9& o) { a = o.a.Get(); b = o.b.Get(); c = o.c.Get(); }
};
inline void* operator new(unsigned int, E9* p) { return p; }

// eastl::generic_iterator<E9*> (by value; returned through a hidden pointer)
struct E9Iter {
    E9* mIterator;
    explicit E9Iter(E9* p) : mIterator(p) {}
    E9Iter(const E9Iter& x) : mIterator(x.mIterator) {}
    E9& operator*() const { return *mIterator; }
    E9Iter& operator++() { ++mIterator; return *this; }
};
inline bool operator!=(const E9Iter& a, const E9Iter& b) { return a.mIterator != b.mIterator; }
struct E9NotTrivialTag {};

// @ 0x00733f20
// Replaces the model's weights (stream 10) by four packed bytes that add up to 255, and its bone indices (stream 9), stored
// as shorts, by bytes.
void FUN_00733f20(void* pm)
{
    enum { kBoneIndices = 9, kWeights = 10, kPackedIndices = 7, kPackedWeights = 10 };

    StreamVec* const streams = reinterpret_cast<StreamVec*>(pm);
    unsigned components = 4;

    const int weights = FUN_0071ddc0(reinterpret_cast<int>(pm), kWeights, -1, 0, 0xe);
    if (weights >= 0) {
        StreamSlot& slot = reinterpret_cast<StreamSlot*>(streams->mBegin)[weights];
        if (slot.mFormat >= 1 && slot.mFormat <= 4) {
            const uint32_t count = slot.mElements.mNumElts;
            StreamOwner owner(new ("Graphics", 0, 0, 0, 0) ResObj760(count));
            components = slot.mFormat;
            float weight[4];
            weight[1] = 0.0f;
            weight[2] = 0.0f;
            weight[3] = 0.0f;
            for (uint32_t i = 0; i < count; ++i) {
                const float* const source = reinterpret_cast<const float*>(slot.mElements.mData + i * slot.mElements.mEltStride);
                for (unsigned j = 0; j < components; ++j)
                    weight[j] = source[j];
                int& packed = owner.value->mArr.mBegin[i];
                const int y = SseTruncToInt(weight[1] * 255.0f);
                const int z = SseTruncToInt(weight[2] * 255.0f);
                const int w = SseTruncToInt(weight[3] * 255.0f);
                const int x = 0xff - w - z - y;
                packed = ((((w << 8) | z) << 8 | y) << 8) | x;
            }
            reinterpret_cast<StreamSlot*>(streams->mBegin)[weights] =
                StreamSlot(kWeights, slot.mField04, kPackedWeights, slot.mField0c, reinterpret_cast<ContV*>(owner.value)->Make4());
        }
    }

    const int indices = FUN_0071ddc0(reinterpret_cast<int>(pm), kBoneIndices, -1, 0, 0xe);
    if (indices >= 0) {
        StreamSlot& slot = reinterpret_cast<StreamSlot*>(streams->mBegin)[indices];
        if (slot.mFormat == 8 || slot.mFormat == 9) {
            const uint32_t count = slot.mElements.mNumElts;
            StreamOwner owner(new ("Graphics", 0, 0, 0, 0) ResObj760(count));
            uint8_t bones[4] = { 0, 0, 0, 0 };
            for (uint32_t i = 0; i < count; ++i) {
                const uint16_t* const source = reinterpret_cast<const uint16_t*>(slot.mElements.mData + i * slot.mElements.mEltStride);
                for (unsigned j = 0; j < components; ++j)
                    bones[j] = (uint8_t)source[j];
                owner.value->mArr.mBegin[i] = *reinterpret_cast<const int*>(bones);
            }
            reinterpret_cast<StreamSlot*>(streams->mBegin)[indices].Assign(
                StreamSlot(kBoneIndices, slot.mField04, kPackedIndices, slot.mField0c, reinterpret_cast<ContV*>(owner.value)->Make4()));
        }
    }
}

// Packs a direction into three bytes, with 0x7f as zero.
static inline int PackDirection(const MatrixRow& v)
{
    const int x = SseTruncToInt(v.x * 127.0f) + 0x7f;
    const int y = SseTruncToInt(v.y * 127.0f) + 0x7f;
    const int z = SseTruncToInt(v.z * 127.0f) + 0x7f;
    return (((z << 8) | y) << 8) | x;
}

// @ 0x00734380
// Replaces the model's vector stream for this usage by one with packed directions (format 7).
void FUN_00734380(int model, int usage, float)
{
    enum { kVector3 = 3, kVector4 = 4, kPacked = 7 };

    StreamVec* const streams = reinterpret_cast<StreamVec*>(model);
    const int index = FUN_0071ddc0(model, usage, -1, 0, 0xe);
    if (index < 0)
        return;

    StreamSlot& slot = reinterpret_cast<StreamSlot*>(streams->mBegin)[index];
    if (slot.mFormat < kVector3 || slot.mFormat > kVector4)
        return;

    const uint32_t count = slot.mElements.mNumElts;
    StreamOwner owner(new ("Graphics", 0, 0, 0, 0) ResObj760(count));
    for (uint32_t i = 0; i < count; ++i) {
        const MatrixRow direction = *reinterpret_cast<const MatrixRow*>(slot.mElements.mData + i * slot.mElements.mEltStride);
        int& packed = owner.value->mArr.mBegin[i];
        packed = PackDirection(direction);
    }

    reinterpret_cast<StreamSlot*>(streams->mBegin)[index] =
        StreamSlot(usage, slot.mField04, kPacked, slot.mField0c, reinterpret_cast<ContV*>(owner.value)->Make4());
}

// @ 0x01211470 __unwindfunclet$?FUN_00734380@@YAXHHM@Z$0
// Unwind cleanup generated for the packed vertex stream builder (0x00734380).

// @ 0x01211400 __unwindfunclet$?FUN_00733f20@@YAXPAX@Z$0
// MSVC generates the cleanup for packing the weight and bone index streams in FUN_00733f20.
