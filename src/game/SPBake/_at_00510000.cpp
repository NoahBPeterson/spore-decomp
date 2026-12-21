// src/game/SPBake/_at_00510000.cpp -- migrated from slice(s) s0051d300 by tools/migrate/rewrite.py
// Object file: SPBake/_at_00510000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "nSPSkinner/cPaintSystem.h"
#include "sse_helpers.h"
struct BoundingBox {  // defined in SPBake/SPEditorBaker.cpp
    void Reset();  // 0x00409c00
};
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};
unsigned int* Memset32(unsigned int*, unsigned int, int);  // 0x0092cb00

// unnamed retail callees and globals (address in the comment)
extern void* g_vtblSimCreatureAbility;   // 0x013ef094
extern void* g_vtblF1c6c;                // 0x013f1c6c
extern void* g_vtblBca4;                 // 0x013ebca4
extern void* g_vtblBcb8;                 // 0x013ebcb8
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

// ---- items of slice s0051d300 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtblSimCreatureAbility;   // 0x013ef094
extern void* g_vtblF1c6c;                // 0x013f1c6c
extern void* g_vtblBca4;                 // 0x013ebca4
extern void* g_vtblBcb8;                 // 0x013ebcb8
struct AtomicRefCounted {
    int vtbl;
    int mCount;
    int Release();              // 0x00402420 (thiscall)
};
struct ThreadedObject {
    void Release();              // 0x00404f90 Resource::ThreadedObject::Release (thiscall)
};
struct RefHolder {
    int vtbl;                    // +0x00
    AtomicRefCounted mRef;       // +0x04 (mCount at +0x08)
    int AddRef();
};
struct ThreadedRes {
    void dtor();
};
struct BitmapBase {
    BitmapBase(int w, int h);                                     // 0x00432960 (thiscall)
};
struct Bitmap : BitmapBase {
    Bitmap(int w, int h, int fill);
};
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
struct RC {                                   // AtomicRefCounted: refcount at +8
    int vtbl; int pad;
    volatile int mCount;
    void AddRef() { _InterlockedExchangeAdd((long*)&mCount, 1); }
    void Release();                           // 0x00402420
};
struct Vec3f {
    float x, y, z;
    Vec3f() {}
    Vec3f(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3f(const Vec3f& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct S6 { float f[19]; };             // 0x4c-byte scratch block (default at 0x013f1c20)
struct OutB {
    RC*   f0;           char p4[0x0c];
    float f10;          char p14[0x28];
    float f3c;          float f40;     char p44[8];
    float f4c;          float f50;     char p54[8];
    float f5c;          Vec3f f60;     float f6c;     char p70[4];
    float f74;          char p78[4];   float f7c;     float f80;     float f84;
    char  f88;          char p89[0x13]; unsigned f9c; unsigned fa0; unsigned fa4;
};
struct SrcInner { char pad[0x68]; unsigned mMask; };
struct SrcA {
    int idx;            char p4[0x18];
    unsigned flags;     char p20[8];
    int f28;            SrcInner* inner;      // +0x2c
    char p30[4];        float* values;        // +0x34
};
struct Sampler;
struct Tbl { char p[0x58]; int* ids; };
struct Singleton { char p[0x10]; Tbl* tbl; float Func5169d0(); };   // 0x005169d0
Singleton* GetSingleton();                                           // 0x00401080
struct Filler { void Fill(S6* out, float t, int a, int b, int id); };// 0x00515710
struct ItemVec {
    RC** mBegin; RC** mEnd;
};
float Frac(float v, float* whole);                                    // 0x004fa520 (cdecl)
extern "C" Vec3f HSVtoRGB(Vec3f hsv) throw(...);                                            // 0x0052a030 (cdecl)
extern "C" S6 g_default6;                                                 // 0x013f1c20
extern "C" Vec3f g_palette[];                                             // 0x015df204
static inline float WrapHue(float h)
{
    float d;
    return Frac(h / 360.0f, &d) * 360.0f;
}
static inline float Clamp01(float v)
{
    float hi = 1.0f;
    float r = v > 0.0f ? v : 0.0f;
    return r < hi ? r : hi;
}
struct Sampler {
    int pad0;
    ItemVec mItems;                 // +4
    char p0c[0x10];
    unsigned mFlags;                // +0x1c
    Vec3f mColor;                   // +0x20
    signed char mIdx;               // +0x2c
    char p2d[0x3f];
    Filler mFiller;                 // +0x6c
    char p6d[0x3b];
    unsigned char fa8, fa9, faa;
    void Sample(float t, SrcA* a, int p4, int p5, S6* p6, OutB* p7);   // 0x0051d720
};
struct RootA {                                                           // vtbl 0x013eb394
    virtual void ra();                                                   // 0x00404430
    virtual bool r1(unsigned int, void*) = 0;  // retail slot at 0x005219d0: cPaintSystem::HandleMessage
    RootA() {}
};
struct Base0 : RootA {                                                   // vtbl 0x013eb384
    virtual void r2() = 0;
    virtual void r3() = 0;
    Base0() {}
};
struct SimBase {                                                         // vtbl 0x013ef094
    virtual void sb();                                                   // 0x0041d780
    int f4;
    SimBase() : f4(0) {}
};
struct PtrZ { void* p; PtrZ() : p(0) {} };
struct Elem12 { int a, b, c; Elem12() {} };
struct Vec3z { int a, b, c; Vec3z() { a = 0; b = 0; c = 0; } };
extern Vec3z g_default12;                                                // 0x015de460
struct ThreadedResObj : SimBase {                                        // final vtbl 0x013f1c6c
    virtual void sb();                                                   // 0x0051e0d0
    PtrZ f8;                // +8
    Vec3z fc;               // +0xc
    int f18[4];             // +0x18
    int f28[4];             // +0x28
    Elem12 e38[3];          // +0x38
    int f5c;
    int f60;
    unsigned char b64, b65, b66, b67, b68, b69, b6a, b6b, b6c;
    char p6d[0x0f];
    PtrZ f7c;               // +0x7c
    PtrZ f80;               // +0x80
    ThreadedResObj();       // 0x0051df40
};
template <int N> inline void ScratchSlots() { unsigned s[N]; }
struct BBox {
    __forceinline BBox() { ScratchSlots<6>(); ((BoundingBox*)this)->Reset(); }
};
struct Tag { Tag() {} };
struct AllocFixed {
    int x;
    AllocFixed(const Tag&);                               // 0x00429360
};
struct FixedVec {
    void* b; void* e; void* c; AllocFixed a;
    __forceinline FixedVec(const Tag& t) : b(0), e(0), c(0), a(t) {}
};
struct FixedVec2 {
    void* b; void* e; void* c; AllocFixed a;
    __forceinline FixedVec2(const Tag& t) : b(0), e(0), c(0), a(t) {}
};
struct Pad90 {
    char p[4];
    __forceinline Pad90() { ScratchSlots<2>(); }
};
struct Sub94 {
    char pad[0x5c];
    Sub94();                                              // 0x0041cfe0
};
struct __declspec(novtable) SimBaseP : SimBase {
    virtual void sb();                                                   // 0x005288e0
    SimBaseP() {}
};
struct PaintSystemObj : Base0, SimBaseP {                 // final vtbls 0x013f1c74 / 0x013f1c70
    virtual void ra();                                    // 0x0051e3a0
    virtual bool r1(unsigned int, void*);                  // 0x005219d0: cPaintSystem::HandleMessage
    virtual void r2();                                    // 0x0051e340
    virtual void r3();                                    // 0x0051e380
    PtrZ f0c, f10, f14, f18, f1c;
    char p20[4];
    BBox bb24;                                            // +0x24 (0x18 bytes)
    char p25[0x17];
    FixedVec v3c;                                         // +0x3c
    char p4c[0x34];
    FixedVec2 v80;                                        // +0x80
    Pad90 p90;                                            // +0x90 (no stores; its inlined ctor only reserves the /Od scratch slots)
    Sub94 s94;                                            // +0x94
    PtrZ ff0, ff4, ff8, ffc, f100, f104;
    PaintSystemObj();                                     // 0x0051e180
};
template <class T> struct IPtr51 {
    T* mpObject;
    void Reset() { if (mpObject) mpObject->Release(); }
};
struct ThreadedResBase51 {
    void* vtbl;
    int f4;
    IPtr51<ThreadedObject> m8;
    // pad: three dead /Od slots (ebp-0x14..-0xc) the original frame also has, likely from other inlined member dtors.
    void Teardown() { int pad[3]; m8.Reset(); *(void**)this = &g_vtblSimCreatureAbility; }
};
// ---- items of slice s0051d300 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" S6 g_default6;                                                 // 0x013f1c20
extern "C" Vec3f g_palette[];                                             // 0x015df204
extern Vec3z g_default12;                                                // 0x015de460

// ---- migrated sources (slices s00513930, s00514640, s00514690, s00514910, s00514e40, s00515000,
//      s005169d0, s0051c470).  Stand-in types carry an address tag where a generated header owns the name.
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);                       // 0x011e0744 (static thunk)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int alignment, unsigned int offset); // 0x0042dee0
void FreeRawBlock(void* p);                                                              // 0x00f47380
extern const float kPI;                                                                  // 0x015dd4bc
extern const float kHalfPI;                                                              // 0x015dd6e0

// ---- s00513930: math, mesh topology, eastl vector/deque<Elem48>
inline float Sqrt_s513930(float x) { volatile float r = (float)sqrt(x); return r; }
struct Vector2_s513930 {
    float x, y;
    Vector2_s513930(float x_, float y_) : x(x_), y(y_) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    float Dot(const Vector2_s513930& v) const { return x * v.x + y * v.y; }
};
template <typename T> struct SimpleVector_s513930 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    T* data() const { return mpBegin; }
};
struct MeshData_s513930 {
    uint32_t pad0[2];
    SimpleVector_s513930<float> mPositions;
    SimpleVector_s513930<float> mNormals;
    SimpleVector_s513930<float> mUVs;
    SimpleVector_s513930<float> mColors;
    SimpleVector_s513930<int> mPositionIndices;
    SimpleVector_s513930<int> mNormalIndices;
    SimpleVector_s513930<int> mUVIndices;
    SimpleVector_s513930<int> mOpposite;
};
static const signed char kNextInTri_s513930[3] = { 1, 1, -2 };
static const signed char kPrevInTri_s513930[3] = { 2, -1, -1 };
struct EdgeQuery_s513930 {
    uint32_t edge;
    bool isSeamless;
    EdgeQuery_s513930(uint32_t e, bool b) : edge(e), isSeamless(b) {}
};
struct MeshView_s513930 {
    float* mpPositions;
    float* mpNormals;
    float* mpUVs;
    int* mpPositionIndices;
    int* mpNormalIndices;
    int* mpUVIndices;
    uint32_t* mpOpposite;
    MeshView_s513930(const MeshData_s513930& m);
    EdgeQuery_s513930 GetOppositePrev(uint32_t e);
};

namespace eastl {

struct allocator_s513930 { allocator_s513930() {} };

template <bool b> struct CopyChooser_s513930;
template <> struct CopyChooser_s513930<true> {
    template <typename T>
    static T* do_copy(const T* first, const T* last, T* result)
    {
        return (T*)memcpy(result, first, (unsigned int)((uint32_t)last - (uint32_t)first)) + (last - first);
    }
};
template <typename I, typename O>
inline O CopyImpl_s513930(I first, I last, O result)
{
    const bool canBeMemmoved = true;
    return CopyChooser_s513930<canBeMemmoved>::do_copy(first, last, result);
}
template <bool a, bool b> struct CopyGen_s513930;
template <> struct CopyGen_s513930<false, false> {
    template <typename I, typename O>
    static O do_copy(I first, I last, O result) { return eastl::CopyImpl_s513930(first, last, result); }
};
template <typename I, typename O>
inline O Copy_s513930(I first, I last, O result)
{
    const bool bIn = false;
    const bool bOut = false;
    return CopyGen_s513930<bIn, bOut>::do_copy(first, last, result);
}
template <typename T>
inline void Destruct_s513930(T* first, T* last) { for (; first < last; ++first) first->~T(); }

template <bool b> struct CopyBwdChooser_s513930;
template <> struct CopyBwdChooser_s513930<true> {
    template <typename T>
    static T* do_copy(const T* first, const T* last, T* resultEnd)
    {
        return (T*)memmove(resultEnd - (last - first), first, (unsigned int)((uint32_t)last - (uint32_t)first));
    }
};
template <typename I, typename O>
inline O CopyBwdImpl_s513930(I first, I last, O resultEnd)
{
    const bool canBeMemmoved = true;
    return CopyBwdChooser_s513930<canBeMemmoved>::do_copy(first, last, resultEnd);
}
template <typename I, typename O>
inline O CopyBwd_s513930(I first, I last, O resultEnd)
{
    const bool bIn = false;
    const bool bOut = false;
    return CopyBwdImpl_s513930(first, last, resultEnd);
}
template <typename T>
inline T* UninitCopy_s513930(T* first, T* last, T* result)
{
    const bool bCanMemcpy = true;
    T* const pEnd = CopyChooser_s513930<bCanMemcpy>::do_copy(first, last, result);
    const bool bIsPtr = true;
    return pEnd;
}

struct Elem1C_s513930 { uint32_t d[7]; };
struct Elem18_s513930 { uint32_t d[6]; Elem18_s513930() {} };
struct Elem0C_s513930 { uint32_t d[3]; Elem0C_s513930() {} };

template <typename T>
class vector_s513930 {
public:
    T* mpBegin; T* mpEnd; T* mpCapacity;
    uint32_t mAllocator[2];   // +0x0c
    T* erase(T* first, T* last);
    void push_back();
    void push_back(const T& value);
    void resize(unsigned int n, const T& value);
    void DoInsertValue(T* position, const T& value);
    void DoInsertValues(T* position, unsigned int n, const T& value);
    void insert(T* position, unsigned int n, const T& value) { DoInsertValues(position, n, value); }
    unsigned int GetNewCapacity(unsigned int c) { return (c > 0) ? (2 * c) : 1; }
    T* DoAllocate(unsigned int n) { return n ? (T*)EASTL_Allocate(mAllocator, n * sizeof(T), 4, 0) : 0; }
    void Free(void* p) { void* q = p; operator delete[](q); }
    void DoFree(T* p, unsigned int n) { if (p && ((uint32_t*)p)[-1] != 0) Free(p); }
};
template <> void vector_s513930<Elem0C_s513930>::DoInsertValue(Elem0C_s513930*, const Elem0C_s513930&); // 0x004E3E10

enum { kSubarraySize_s513930 = 4 };
struct Vector3_s513930 { float x, y, z; Vector3_s513930() {} Vector3_s513930(const Vector3_s513930& v) : x(v.x), y(v.y), z(v.z) {} };
struct Vector2f_s513930 { float x, y; Vector2f_s513930() {} Vector2f_s513930(const Vector2f_s513930& v) : x(v.x), y(v.y) {} };
struct Tri3_s513930 { uint32_t a, b, c; };
struct Bytes3_s513930 { uint8_t a, b, c; };
struct Elem48_s513930 {
    uint32_t mId;       // +0x00
    Vector3_s513930 mA;         // +0x04
    Vector3_s513930 mB;         // +0x10
    Vector3_s513930 mC;         // +0x1c
    Vector2f_s513930 mUV;       // +0x28
    Tri3_s513930 mTri;          // +0x30
    uint32_t m3c;       // +0x3c
    uint32_t m40;       // +0x40
    Bytes3_s513930 m44;         // +0x44
    uint8_t m47;        // +0x47
    Elem48_s513930() {}
    Elem48_s513930(const Elem48_s513930& x);
};

template <typename T>
struct DequeIterator_s513930 {
    T* mpCurrent;
    T* mpBegin;
    T* mpEnd;
    T** mpCurrentArrayPtr;
    struct Increment {};
    struct Decrement {};
    DequeIterator_s513930(const DequeIterator_s513930& x);                  // 0x00420050
    DequeIterator_s513930(const DequeIterator_s513930& x, Decrement);        // 0x00514690
    DequeIterator_s513930& operator++();
    T& operator*() const;                                                    // 0x005658b0
    void SetSubarray(T** p);                                                 // 0x00515170
};
template <typename T>
inline bool operator!=(const DequeIterator_s513930<T>& a, const DequeIterator_s513930<T>& b) { return a.mpCurrent != b.mpCurrent; }

template <typename T>
struct DequeBase_s513930 {
    T** mpPtrArray;
    int mnPtrArraySize;
    DequeIterator_s513930<T> mItBegin;   // +0x08
    DequeIterator_s513930<T> mItEnd;     // +0x18
    DequeBase_s513930(unsigned int n, const allocator_s513930& a);           // 0x00514640
    ~DequeBase_s513930();                                                    // 0x00501ef0
    T* DoAllocateSubarray();                                                 // 0x00514e10
    void DoFreeSubarray(T* p);                                               // 0x00569260
    void DoReallocPtrArray(unsigned int n, int side);                        // 0x00514e40
};

template <typename T>
class deque_s513930 : public DequeBase_s513930<T> { public:
    deque_s513930(const allocator_s513930& a);
    ~deque_s513930();
    T& back();
    void push_back();
    void clear();
    void DoPushBack(const T& value);
};

// (not in this slice) 0x00513E20  eastl::deque<Elem48>::deque(const allocator&)
template <typename T>
deque_s513930<T>::deque_s513930(const allocator_s513930& a) : DequeBase_s513930<T>(0, a) {}

} // namespace eastl

// ---- s00514640 / s00514690: the separately lifted Deque48 ctor and Decrement iterator ctor
struct Elem48_s514640;
struct DequeIter48_s514640 {
    Elem48_s514640* current;
    Elem48_s514640* first;
    Elem48_s514640* last;
    Elem48_s514640** subarray;
    DequeIter48_s514640* Initialize_00503630();
};
struct Deque48_s514640 {
    Elem48_s514640** subarrays;
    unsigned subarrayCount;
    DequeIter48_s514640 begin;
    DequeIter48_s514640 end;
    Deque48_s514640(unsigned count, const int&);
    void DoInit_00515000(unsigned count);
};
struct Elem48_s514690;
struct DequeIter48_s514690 {
    Elem48_s514690* current;
    Elem48_s514690* first;
    Elem48_s514690* last;
    Elem48_s514690** subarray;
    DequeIter48_s514690(const DequeIter48_s514690& other, int);
    DequeIter48_s514690& Decrement_00515100();
};

// ---- s00514910: DequeBase subarray allocation, DequeIterator set/--, 7-dword fill
enum { kSubarraySize_s514910 = 4 };
struct Vector3_s514910 { float x, y, z; Vector3_s514910() {} Vector3_s514910(const Vector3_s514910& v) { x = v.x; y = v.y; z = v.z; } };
struct Vector2f_s514910 { float x, y; Vector2f_s514910() {} Vector2f_s514910(const Vector2f_s514910& v) { x = v.x; y = v.y; } };
struct Tri3_s514910 { uint32_t a, b, c; };
struct Bytes3_s514910 { uint8_t a, b, c; };
struct Elem48_s514910 {
    uint32_t mId;
    Vector3_s514910 mA, mB, mC;
    Vector2f_s514910 mUV;
    Tri3_s514910 mTri;
    uint32_t m3c, m40;
    Bytes3_s514910 m44;
    uint8_t m47;
    Elem48_s514910() {}
};
template <typename T>
struct DequeIter_s514910 {
    T* mpCurrent;
    T* mpBegin;
    T* mpEnd;
    T** mpCurrentArrayPtr;
    struct Decrement {};
    DequeIter_s514910& operator--();
    void SetSubarray(T** p);
};
template <typename T>
struct DequeBase_s514910 {
    T** mpPtrArray;
    uint32_t mnPtrArraySize;     // +0x04
    DequeIter_s514910<T> mItBegin;   // +0x08
    DequeIter_s514910<T> mItEnd;     // +0x18
    uint32_t mAlloc;             // +0x28
    T* DoAllocateSubarray();
    T** DoAllocatePtrArray(uint32_t n);
    void Construct(uint32_t n);
};
struct Elem28_s514910 { uint32_t m[7]; };
struct Vec28_s514910 {
    Elem28_s514910* mpBegin; Elem28_s514910* mpEnd; Elem28_s514910* mpCap; void* mAlloc;
    void DoInsertValues(Elem28_s514910* position, uint32_t n, const Elem28_s514910& value);
};
namespace v28_514910 {
struct true_type_ { true_type_() {} };
struct has_trivial_relocate_ : true_type_ { has_trivial_relocate_() {} };
struct GenericIterator {
    Elem28_s514910* mIterator;
    explicit GenericIterator(Elem28_s514910* const& x) : mIterator(x) {}
};
GenericIterator CopyGeneric(GenericIterator first, GenericIterator last, GenericIterator result);   // 0x00515650
GenericIterator FillNGeneric(GenericIterator first, unsigned n, const Elem28_s514910& value);       // 0x005155f0
inline GenericIterator copy(GenericIterator first, GenericIterator last, GenericIterator result)
{
    const bool bInputIsPointer = true;
    const bool bCanBeMemmoved = true;
    return CopyGeneric(first, last, result);
}
inline GenericIterator uninitialized_copy_impl(GenericIterator first, GenericIterator last, GenericIterator result, true_type_)
{
    return copy(first, last, result);
}
inline void uninitialized_copy(Elem28_s514910* first, Elem28_s514910* last, Elem28_s514910* result)
{
    const GenericIterator i(uninitialized_copy_impl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
    (void)i;
}
inline void uninitialized_fill_n_impl(GenericIterator first, unsigned n, const Elem28_s514910& value, true_type_)
{
    FillNGeneric(first, n, value);
}
inline void uninitialized_fill_n_ptr(Elem28_s514910* first, unsigned n, const Elem28_s514910& value)
{
    uninitialized_fill_n_impl(GenericIterator(first), n, value, has_trivial_relocate_());
}
inline void CopyBackward(Elem28_s514910* first, Elem28_s514910* last, Elem28_s514910* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memmove(dest - (last - first), first, (uint32_t)((char*)last - (char*)first));
}
inline void fill(Elem28_s514910* first, Elem28_s514910* last, const Elem28_s514910& value)
{
    for (; first != last; ++first)
        *first = value;
}
inline Elem28_s514910* UninitCopyImpl(const Elem28_s514910* first, const Elem28_s514910* last, Elem28_s514910* dest)
{
    return (Elem28_s514910*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
inline Elem28_s514910* UninitCopyTrivial(Elem28_s514910* first, Elem28_s514910* last, Elem28_s514910* dest)
{
    Elem28_s514910* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    FreeRawBlock(pBlock);
}
inline void DoFree(Elem28_s514910* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlock(p, n * sizeof(Elem28_s514910));
}
}  // namespace v28_514910
template <typename T> inline const T& Max_s514910(const T& a, const T& b) { return (a < b) ? b : a; }

// ---- s00514e40: DoReallocPtrArray
template <typename T> inline const T& MaxOf_s514e40(const T& a, const T& b) { return (a < b) ? b : a; }
struct DequeIt_s514e40 {
    void* mpCurrent;
    void* mpBegin;
    void* mpEnd;
    void** mpCurrentArrayPtr;
    void SetSubarray(void** pCurrentArrayPtr);      // 0x00515170
};
struct DequeBase_s514e40 {
    void** mpPtrArray;          // +0x00
    unsigned int mnPtrArraySize;// +0x04
    DequeIt_s514e40 mItBegin;           // +0x08
    DequeIt_s514e40 mItEnd;             // +0x18
    void** DoAllocatePtrArray(unsigned int n);              // 0x0056a240
    void DoFreePtrArray(void** p, unsigned int n);          // 0x00502eb0
    void DoReallocPtrArray(unsigned int nAdditionalCapacity, int allocationSide);
};

// ---- s00515000: byte-exact lifted Construct
struct C_00514e10_s515000 { int FUN_00514e10(); };
struct C_00515170_s515000 { void FUN_00515170(unsigned int); };
struct C_0056a240_s515000 { int FUN_0056a240(unsigned int); };
#pragma pack(push, 1)
struct Fr0_00515000 {
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_00515000 { void FUN_00515000(int a4); };

// ---- s005169d0: random / table helpers
struct RandomOwner {
    char pad[0x54];
    uint32_t mSeed;     // +0x54
    float RandomFloat();
};

// ---- s00513930 functions

// @ 0x00513930  polynomial acos approximation
float FastAcos(float x)
{
    if (x >= 1.0f)
        return 0.0f;
    if (-1.0f >= x)
        return kPI;
    if (x >= 0.0f) {
        float s = Sqrt_s513930(1.0f - x);
        return (((x * -0.02164095f + 0.07798048f) * x + -0.21330099f) * x + kHalfPI) * s;
    } else {
        float s = Sqrt_s513930(1.0f + x);
        return kPI - (kHalfPI - (-0.21330099f - (0.07798048f - x * -0.02164095f) * x) * x) * s;
    }
}

// @ 0x005139F0
MeshView_s513930::MeshView_s513930(const MeshData_s513930& m)
{
    mpPositions = m.mPositions.data();
    mpNormals = m.mNormals.data();
    mpUVs = m.mUVs.data();
    mpPositionIndices = m.mPositionIndices.data();
    mpNormalIndices = m.mNormalIndices.data();
    mpUVIndices = m.mUVIndices.data();
    mpOpposite = (uint32_t*)m.mOpposite.data();
}

// @ 0x00513A90
EdgeQuery_s513930 MeshView_s513930::GetOppositePrev(uint32_t e)
{
    int* x = mpUVIndices;
    int* first = mpNormalIndices;
    uint32_t from = mpOpposite[e];
    uint32_t m = from - (from / 3) * 3;
    uint32_t v34 = kNextInTri_s513930[m] + from;
    uint32_t t23 = kPrevInTri_s513930[m] + from;
    uint32_t ptr = kNextInTri_s513930[e - (e / 3) * 3] + e;
    bool w = x[ptr] == x[from] && x[v34] == x[e] &&
             first[v34] == first[e] && first[ptr] == first[from];
    return EdgeQuery_s513930(t23, w);
}

// @ 0x00513BA0  edge test with a top-left style bias
bool EdgeTest(const Vector2_s513930& a, const Vector2_s513930& b)
{
    Vector2_s513930 t19(b[1] - a[1], a[0] - b[0]);
    float num = a.Dot(t19);
    if (t19[0] < 0.0f)
        num -= t19[0];
    if (t19[1] < 0.0f)
        num -= t19[1];
    return num > 0.0f;
}

// @ 0x00513D20  eastl::vector<Elem18>::push_back()
template <typename T>
void eastl::vector_s513930<T>::push_back()
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) T();
    else
        DoInsertValue(mpEnd, T());
}
template void eastl::vector_s513930<eastl::Elem18_s513930>::push_back();
template void eastl::vector_s513930<eastl::Elem0C_s513930>::push_back();

// @ 0x00513D90  eastl::vector<Elem18>::push_back(const value_type&)
template <typename T>
void eastl::vector_s513930<T>::push_back(const T& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) T(value);
    else
        DoInsertValue(mpEnd, value);
}
template void eastl::vector_s513930<eastl::Elem18_s513930>::push_back(const eastl::Elem18_s513930&);

// @ 0x00513E40  eastl::deque<Elem48>::~deque
template <typename T>
eastl::deque_s513930<T>::~deque_s513930()
{
    for (DequeIterator_s513930<T> itCurrent(this->mItBegin); itCurrent != this->mItEnd; ++itCurrent)
        itCurrent.mpCurrent->~T();
}

// @ 0x00513E90  eastl::deque<Elem48>::back
template <typename T>
T& eastl::deque_s513930<T>::back()
{
    return *DequeIterator_s513930<T>(this->mItEnd, typename DequeIterator_s513930<T>::Decrement());
}

// @ 0x00513EC0  eastl::deque<Elem48>::push_back()
template <typename T>
void eastl::deque_s513930<T>::push_back()
{
    if ((this->mItEnd.mpCurrent + 1) != this->mItEnd.mpEnd)
        ::new (this->mItEnd.mpCurrent++) T();
    else
        DoPushBack(T());
}

// @ 0x00513F20  eastl::deque<Elem48>::clear
template <typename T>
void eastl::deque_s513930<T>::clear()
{
    if (this->mItBegin.mpCurrentArrayPtr != this->mItEnd.mpCurrentArrayPtr) {
        for (T* p1 = this->mItBegin.mpCurrent; p1 < this->mItBegin.mpEnd; ++p1)
            p1->~T();
        for (T* p2 = this->mItEnd.mpBegin; p2 < this->mItEnd.mpCurrent; ++p2)
            p2->~T();
        this->DoFreeSubarray(this->mItEnd.mpBegin);
    } else {
        for (T* p = this->mItBegin.mpCurrent; p < this->mItEnd.mpCurrent; ++p)
            p->~T();
    }
    for (T** pPtrArray = this->mItBegin.mpCurrentArrayPtr + 1; pPtrArray < this->mItEnd.mpCurrentArrayPtr; ++pPtrArray) {
        for (T *p = *pPtrArray, *pEnd = *pPtrArray + kSubarraySize_s513930; p < pEnd; ++p)
            p->~T();
        this->DoFreeSubarray(*pPtrArray);
    }
    this->mItEnd = this->mItBegin;
}

// @ 0x00514030  eastl::vector<uint8_t>::resize(n, value)
template <typename T>
void eastl::vector_s513930<T>::resize(unsigned int n, const T& value)
{
    if (n > (unsigned int)(mpEnd - mpBegin))
        insert(mpEnd, n - (mpEnd - mpBegin), value);
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<4>();
}
template void eastl::vector_s513930<uint8_t>::resize(unsigned int, const uint8_t&);

// @ 0x005142B0  eastl::vector<Elem18>::DoInsertValue(position, value)
template <typename T>
void eastl::vector_s513930<T>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) T(*(mpEnd - 1));
        eastl::CopyBwd_s513930(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = GetNewCapacity(nPrevSize);
        T* const pNewData = DoAllocate(nNewSize);
        T* pNewEnd = eastl::UninitCopy_s513930(mpBegin, position, pNewData);
        ::new (pNewEnd) T(value);
        pNewEnd = eastl::UninitCopy_s513930(position, mpEnd, ++pNewEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
template void eastl::vector_s513930<eastl::Elem18_s513930>::DoInsertValue(eastl::Elem18_s513930*, const eastl::Elem18_s513930&);

// @ 0x00514570  eastl::deque<Elem48>::DoPushBack
template <typename T>
void eastl::deque_s513930<T>::DoPushBack(const T& value)
{
    ScratchSlots<15>();
    T valueSaved(value);
    if (((this->mItEnd.mpCurrentArrayPtr - this->mpPtrArray) + 1) >= this->mnPtrArraySize)
        this->DoReallocPtrArray(1, 1);
    this->mItEnd.mpCurrentArrayPtr[1] = this->DoAllocateSubarray();
    ::new (this->mItEnd.mpCurrent) T(valueSaved);
    this->mItEnd.SetSubarray(this->mItEnd.mpCurrentArrayPtr + 1);
    this->mItEnd.mpCurrent = this->mItEnd.mpBegin;
}

// @ 0x00514640
Deque48_s514640::Deque48_s514640(unsigned count, const int&) : subarrays(0), subarrayCount(0)
{
    begin.Initialize_00503630();
    end.Initialize_00503630();
    DoInit_00515000(count);
}

// @ 0x00514690
DequeIter48_s514690::DequeIter48_s514690(const DequeIter48_s514690& other, int)
{
    current = other.current;
    first = other.first;
    last = other.last;
    subarray = other.subarray;
    Decrement_00515100();
}

// @ 0x005146E0  eastl::DequeIterator<Elem48>::operator++
template <typename T>
eastl::DequeIterator_s513930<T>& eastl::DequeIterator_s513930<T>::operator++()
{
    if (++mpCurrent == mpEnd) {
        mpBegin = *++mpCurrentArrayPtr;
        mpEnd = mpBegin + kSubarraySize_s513930;
        mpCurrent = mpBegin;
    }
    return *this;
}
template eastl::DequeIterator_s513930<eastl::Elem48_s513930>& eastl::DequeIterator_s513930<eastl::Elem48_s513930>::operator++();

// @ 0x005147D0  Elem48 copy constructor (memberwise)
eastl::Elem48_s513930::Elem48_s513930(const eastl::Elem48_s513930& x)
    : mId(x.mId), mA(x.mA), mB(x.mB), mC(x.mC), mUV(x.mUV), mTri(x.mTri), m3c(x.m3c), m40(x.m40), m44(x.m44), m47(x.m47)
{
}

template class eastl::deque_s513930<eastl::Elem48_s513930>;

#pragma intrinsic(memcpy)
// @ 0x00514910
void Vec28_s514910::DoInsertValues(Elem28_s514910* position, uint32_t n, const Elem28_s514910& value)
{
    if (n <= (uint32_t)(mpCap - mpEnd)) {
        if (n > 0) {
            Elem28_s514910 temp;
            memcpy(&temp, &value, sizeof(temp));
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            Elem28_s514910* const pEnd = mpEnd;
            if (n < nExtra) {
                v28_514910::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                v28_514910::CopyBackward(position, pEnd - n, pEnd);
                v28_514910::fill(position, position + n, temp);
            } else {
                v28_514910::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                v28_514910::uninitialized_copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                v28_514910::fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        Elem28_s514910* const pNewData = nNewSize ? (Elem28_s514910*)EASTL_Allocate(&mAlloc, nNewSize * sizeof(Elem28_s514910), 4, 0) : 0;
        Elem28_s514910* pNewEnd = v28_514910::UninitCopyTrivial(mpBegin, position, pNewData);
        v28_514910::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = v28_514910::UninitCopyTrivial(position, mpEnd, pNewEnd + n);
        v28_514910::DoFree(mpBegin, (uint32_t)(mpCap - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}
#pragma function(memcpy)

// @ 0x00514E10
template <typename T>
T* DequeBase_s514910<T>::DoAllocateSubarray()
{
    return (T*)EASTL_Allocate(&mAlloc, kSubarraySize_s514910 * sizeof(T), 4, 0);
}
template Elem48_s514910* DequeBase_s514910<Elem48_s514910>::DoAllocateSubarray();

// @ 0x00514E40
void DequeBase_s514e40::DoReallocPtrArray(unsigned int nAdditionalCapacity, int allocationSide)
{
    const unsigned int nSubarrays = (unsigned int)(mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 1;
    const unsigned int nRequiredCapacity = nSubarrays + nAdditionalCapacity;
    void** pPtrArrayBegin;

    if (mnPtrArraySize <= nRequiredCapacity * 2) {
        const unsigned int nNewPtrArraySize = mnPtrArraySize + MaxOf_s514e40(mnPtrArraySize, nAdditionalCapacity) + 2;
        void** const pNewPtrArray = DoAllocatePtrArray(nNewPtrArraySize);
        pPtrArrayBegin = pNewPtrArray + (mItBegin.mpCurrentArrayPtr - mpPtrArray) + (allocationSide ? 0 : nAdditionalCapacity);
        if (mpPtrArray)
            memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (char*)(mItEnd.mpCurrentArrayPtr + 1) - (char*)mItBegin.mpCurrentArrayPtr);
        DoFreePtrArray(mpPtrArray, mnPtrArraySize);
        mpPtrArray = pNewPtrArray;
        mnPtrArraySize = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nRequiredCapacity) / 2) + (allocationSide ? 0 : nAdditionalCapacity);
        if (pPtrArrayBegin < mItBegin.mpCurrentArrayPtr)
            memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (char*)(mItEnd.mpCurrentArrayPtr + 1) - (char*)mItBegin.mpCurrentArrayPtr);
        else
            memmove(pPtrArrayBegin + nSubarrays - (mItEnd.mpCurrentArrayPtr + 1 - mItBegin.mpCurrentArrayPtr),
                    mItBegin.mpCurrentArrayPtr, (char*)(mItEnd.mpCurrentArrayPtr + 1) - (char*)mItBegin.mpCurrentArrayPtr);
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItEnd.SetSubarray(pPtrArrayBegin + nSubarrays - 1);
}

// @ 0x00515000
// Lifted from retail's machine code (match/slices/s00515000), /Od: the deque's map construction.
void D_00515000::FUN_00515000(int a4)
{
    Fr0_00515000 fb;
    fb.v_l24 = (int)(int)((int)((unsigned int)a4 >> 2) + 1);
    fb.v_l8 = 8;
    fb.v_l28 = fb.v_l24 + 2;
    fb.v_l32 = (int)(int)((unsigned int)fb.v_l8 < (unsigned int)fb.v_l28 ? (int)&fb.v_l28 : (int)&fb.v_l8);
    *(int*)((char*)(int)this + 4) = (int)(int)*(int*)(char*)fb.v_l32;
    *(int*)(char*)(int)this = (int)((C_0056a240_s515000*)(int)this)->FUN_0056a240((unsigned int)(int)*(int*)((char*)(int)this + 4));
    fb.v_l16 = (int)(int)((int)*(int*)(char*)(int)this + (int)((int)((unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - fb.v_l24) >> 1) << 2));
    fb.v_l20 = fb.v_l16 + (fb.v_l24 << 2);
    fb.v_l12 = fb.v_l16;
    while ((unsigned int)fb.v_l12 < (unsigned int)fb.v_l20) {
        *(int*)(char*)fb.v_l12 = ((C_00514e10_s515000*)(int)this)->FUN_00514e10();
        fb.v_l12 = fb.v_l12 + 4;
    }
    ((C_00515170_s515000*)((int)this + 8))->FUN_00515170((unsigned int)fb.v_l16);
    *(int*)((char*)(int)this + 8) = (int)(int)*(int*)((char*)(int)this + 12);
    ((C_00515170_s515000*)((int)this + 24))->FUN_00515170((unsigned int)(fb.v_l20 - 4));
    *(int*)((char*)(int)this + 24) = (int)(int)((int)((int)(unsigned int)((unsigned int)a4 % (unsigned int)4) * 72) + (int)*(int*)((char*)(int)this + 28));
    return;
}

// @ 0x00515100
template <typename T>
DequeIter_s514910<T>& DequeIter_s514910<T>::operator--()
{
    if (mpCurrent == mpBegin) {
        --mpCurrentArrayPtr;
        mpBegin = *mpCurrentArrayPtr;
        mpEnd = mpBegin + kSubarraySize_s514910;
        mpCurrent = mpEnd;
    }
    --mpCurrent;
    return *this;
}
template DequeIter_s514910<Elem48_s514910>& DequeIter_s514910<Elem48_s514910>::operator--();

// @ 0x00515170
template <typename T>
void DequeIter_s514910<T>::SetSubarray(T** pCurrentArrayPtr)
{
    mpCurrentArrayPtr = pCurrentArrayPtr;
    mpBegin = *pCurrentArrayPtr;
    mpEnd = mpBegin + kSubarraySize_s514910;
}
template void DequeIter_s514910<Elem48_s514910>::SetSubarray(Elem48_s514910**);

#pragma intrinsic(memcpy)
// @ 0x005155F0
Elem28_s514910** Fill7_s514910(Elem28_s514910** out, Elem28_s514910* dst, unsigned n, const Elem28_s514910& value)
{
    unsigned remaining = n;
    Elem28_s514910* destination = dst;
    Elem28_s514910* element;
    for (; remaining-- > 0; ++destination) {
        element = destination;
        memcpy(element, &value, sizeof(value));
    }
    *out = destination;
    return out;
}
#pragma function(memcpy)

// @ 0x00515650
void** RangeInsertOut(void** out, void* first, int last, void* dst)
{
    void* d = dst;
    int l = last;
    void* f = first;
    bool b = true;
    *out = (char*)memcpy(d, f, (uint32_t)(l - (int)f)) + ((l - (int)f) / 0x1c) * 0x1c;
    return out;
}

// @ 0x005169D0  linear congruential generator, returns [0.5, 1.5)
float RandomOwner::RandomFloat()
{
    uint64_t next = (uint64_t)mSeed * 0x41c64e6d + 0x3039;
    mSeed = (uint32_t)next;
    return (float)(int)(next >> 16) * 2.3283064e-10f + 0.5f;
}

// @ 0x00516A20  linear interpolation into a table of n samples, t in [0,1]
float SampleTable(const float* values, int n, float t)
{
    int i = 0;
    if (t >= 0.0f && --n > 0) {
        t = (float)n * t;
        i = (int)t;
        if (t > (float)i && n > i)
            return (t - i) * (values[i + 1] - values[i]) + values[i];
        i = n;
    }
    return values[i];
}

// cSkinpaintTextureExtractor::HandleMessage (0x0051c6a0): local stand-in types, named with the address suffix
struct IRefObj_s51c6a0 {                       // vtable slot 0 = AddRef, slot 1 = Release
    virtual void AddRef();
    virtual void Release();
};
struct AutoRefVector_s51c6a0 {
    void** mpBegin;                                   // +0x00
    void** mpEnd;                                     // +0x04
    void* erase(void* pos);                           // 0x0051d270
    void resize(int n);                               // 0x00421bf0
};
struct BakeSprites_s51c6a0 : IRefObj_s51c6a0 {
    uint32_t pad04, pad08;
    AutoRefVector_s51c6a0 mImages;             // +0x0c
    char pad18[8];
    BakeSprites_s51c6a0* Construct();          // 0x007b00f0 (thiscall ctor)
};

// AutoRefCount<T> with the inline assign the /Od original expands.
template<class T> struct ARC_s51c6a0 {
    T* p;
    ARC_s51c6a0() : p(0) {}
    ARC_s51c6a0(T* x) : p(x) { if (p) p->AddRef(); }
    ~ARC_s51c6a0() { if (p) p->Release(); }
    ARC_s51c6a0& operator=(T* x) {
        if (x != p) {
            T* old = p;
            if (x) x->AddRef();
            p = x;
            if (old) old->Release();
        }
        return *this;
    }
};

// atomic refcounted texture handle (RefCount at +8, lock xadd on AddRef)
struct TexRef_s51c6a0 {
    uint32_t vt; uint32_t pad04;
    volatile long mnRefCount;          // +0x08
    int Release();                     // 0x00402420
};
struct TexSlot_s51c6a0 {
    TexRef_s51c6a0* p;
    TexSlot_s51c6a0& operator=(TexRef_s51c6a0* x) {
        if (x != p) {
            TexRef_s51c6a0* old = p;
            if (x) _InterlockedExchangeAdd(&x->mnRefCount, 1);
            p = x;
            if (old) old->Release();
        }
        return *this;
    }
    void** AsPPVoidParam();            // 0x0041d870
};
struct SkinPaintSys_s51c6a0 { char pad[0x1c]; void* mpOwnerData; };   // GetPaintSystem() result: +0x1c is the info block
struct InfoBlock_s51c6a0 { char pad[0x7c]; TexSlot_s51c6a0 mSlotA; TexSlot_s51c6a0 mSlotB; };   // +0x7c, +0x80

struct MsgParam_s51c6a0 { void* v; int pad; };
struct Msg_s51c6a0 {
    int pad0, pad1; MsgParam_s51c6a0 mp[4];                    // mp[i] at 8 + 8*i
    void* Get(int i) { return mp[i].v; }
};

struct ServiceObj_s51c6a0 {                    // FUN_0067dd60 result
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void SetTexture(void* tex, int a);                       // +0x54
    virtual void SetInstance(int inst, int a, int b, int c);         // +0x58
};
struct BatchSvc_s51c6a0 {                      // FUN_0068f4d0 result
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Begin();              // +0x20
    virtual void End();                // +0x24
};
struct DescSrc_s51c6a0 { bool GetDescription(unsigned id); };            // 0x006a25a0 (thiscall)
struct Connector_s51c6a0 { void Init(void* server, void* owner, void* id, int n); };   // 0x004db620
struct ResKey_s51c6a0 { uint32_t a, b, c; };

ServiceObj_s51c6a0* FUN_0067dd60();                                       // 0x0067dd60
BatchSvc_s51c6a0*   FUN_0068f4d0();                                       // 0x0068f4d0
SkinPaintSys_s51c6a0* FUN_00401080();                                     // 0x00401080
void FUN_007b1830(void* img, void* vec, unsigned id, void* listener); // 0x007b1830
void FUN_007b1710(void* img, void* vec, unsigned id, void* listener);        // 0x007b1710
void FUN_007b06c0(void* src, void** dst, int idx, int stage, unsigned id, void* listener); // 0x007b06c0
bool FUN_007aff00(void* vec, int w, int h, void** out);          // 0x007aff00
void FUN_007b10d0(void* vec, ResKey_s51c6a0* key, void* saveArea, int one); // 0x007b10d0
void* FUN_006b1f90(unsigned id);                                // 0x006b1f90
extern "C" DescSrc_s51c6a0* g_15fd918;                                      // 0x015fd918
extern "C" IRefObj_s51c6a0* g_15de138;                                 // 0x015de138

// cSkinpaintTextureExtractor::HandleMessage (0x0051c6a0)
struct cSkinpaintTextureExtractor_s51c6a0 {
    uint32_t vp0, vp1, pad08, pad0c, pad10;
    bool mDone;                        // +0x14
    char pad15[3];
    int  mW;                           // +0x18
    int  mH;                           // +0x1c
    int  mInstance;                    // +0x20
    int  mParam24;                     // +0x24
    bool mF28, mF29, mF2a; char pad2b;
    int  mCounter;                     // +0x2c
    BakeSprites_s51c6a0* mpBake;               // +0x30
    bool HandleMessage(unsigned msgId, void* data);
};

// @ 0x0051c6a0 cSkinpaintTextureExtractor::HandleMessage
bool cSkinpaintTextureExtractor_s51c6a0::HandleMessage(unsigned msgId, void* data)
{
    if (mDone != 0)
        return false;
    void* listener = this ? (void*)((char*)this + 4) : 0;
    bool unused = false;
    bool run = false;
    (void)unused;
    if (msgId == 0x522264d) {
        Msg_s51c6a0* m = (Msg_s51c6a0*)data;
        if ((int)m->Get(3) == mInstance) {
            ARC_s51c6a0<IRefObj_s51c6a0> img((IRefObj_s51c6a0*)m->Get(0));
            if (img.p == 0)
                img = g_15de138;
            if (mF29 != 0) {
                BakeSprites_s51c6a0* bs = mpBake;
                FUN_007b1830(img.p, bs ? (void*)&bs->mImages : 0, 0x52cf019, listener);
            } else {
                BakeSprites_s51c6a0* bs = mpBake;
                FUN_007b1710(img.p, bs ? (void*)&bs->mImages : 0, 0x52cf019, listener);
            }
        }
    } else if (msgId == 0x52cf019 && data == listener) {
        if (mF28 != 0) {
            AutoRefVector_s51c6a0* v = &mpBake->mImages;
            if ((unsigned)(v->mpEnd - v->mpBegin) > 1)
                mpBake->mImages.erase(mpBake->mImages.mpBegin);
        }
        int stage = -1;
        int idx = -1;
        if (mParam24 >= 0x1f4) { stage = 6; idx = mParam24 - 0x1f4; }
        else if (mParam24 >= 0x12c) { stage = 5; idx = mParam24 - 0x12c; }
        else if (mParam24 >= 0x64) { stage = 4; idx = mParam24 - 0x64; }
        if (idx < 0 || idx >= 100) {
            run = true;
        } else {
            ARC_s51c6a0<BakeSprites_s51c6a0> src(mpBake);
            void* mem = operator new[](0x20u, "Skinner", 0, 0, 0, 0);
            BakeSprites_s51c6a0* nb = 0;
            if (mem != 0)
                nb = ((BakeSprites_s51c6a0*)mem)->Construct();
            ARC_s51c6a0<BakeSprites_s51c6a0>* slot = (ARC_s51c6a0<BakeSprites_s51c6a0>*)&mpBake;
            *slot = nb;
            int n = (int)(src.p->mImages.mpEnd - src.p->mImages.mpBegin);
            mpBake->mImages.resize(n);
            BatchSvc_s51c6a0* bsvc = FUN_0068f4d0();
            bsvc->Begin();
            int count = (int)(mpBake->mImages.mpEnd - mpBake->mImages.mpBegin);
            for (int i = 0; i < count; i++) {
                void** dstSlot = (void**)(mpBake->mImages.mpBegin + i);
                void** dstPP = ((TexSlot_s51c6a0*)dstSlot)->AsPPVoidParam();
                void* srcImg = *(src.p->mImages.mpBegin + i);
                FUN_007b06c0(srcImg, dstPP, idx, stage, 0x52cf020, listener);
            }
            bsvc->End();
        }
    } else if (msgId == 0x52cf020 && data == listener) {
        mCounter = mCounter + 1;
        if (mCounter == (int)(mpBake->mImages.mpEnd - mpBake->mImages.mpBegin))
            run = true;
    }

    if (!run)
        return false;

    TexSlot_s51c6a0 tex;
    tex.p = 0;
    BakeSprites_s51c6a0* bs = mpBake;
    void* vec = bs ? (void*)&bs->mImages : 0;
    if (tex.p != 0) {
        TexRef_s51c6a0* t = tex.p;
        tex.p = 0;
        t->Release();
    }
    FUN_007aff00(vec, mW, mH, (void**)&tex.p);
    if (mF2a != 0 && tex.p != 0) {
        if (g_15fd918->GetDescription(0x26cd3c9)) {
            ResKey_s51c6a0 key;
            key.a = (uint32_t)mW;
            key.b = 0x2f4e681c;
            key.c = (uint32_t)mH;
            BakeSprites_s51c6a0* b2 = mpBake;
            FUN_007b10d0(b2 ? (void*)&b2->mImages : 0, &key, FUN_006b1f90(0x11ac1ac), 1);
            ServiceObj_s51c6a0* svc = FUN_0067dd60();
            svc->SetTexture(tex.p, 0);
        }
    }
    SkinPaintSys_s51c6a0* ps = FUN_00401080();
    if (ps != 0 && ps->mpOwnerData != 0) {
        InfoBlock_s51c6a0* info = (InfoBlock_s51c6a0*)ps->mpOwnerData;
        unsigned sel = (unsigned)mH;
        if ((sel & 0xff) == 0) {
            info->mSlotA = tex.p;
        } else if ((sel & 0xff) == 1) {
            info->mSlotB = tex.p;
        }
    }
    ARC_s51c6a0<BakeSprites_s51c6a0>* bslot = (ARC_s51c6a0<BakeSprites_s51c6a0>*)&mpBake;
    if (bslot->p != 0)
        *bslot = 0;
    mDone = 1;
    if (tex.p != 0)
        tex.p->Release();
    return false;
}

// @ 0x0051d690
Bitmap::Bitmap(int w, int h, int fill)
: BitmapBase(w, h)
{
    *(void**)this = &g_vtblBca4;
    *(void**)((char*)this + 0x18) = &g_vtblBcb8;
    void* buf = operator new[]((unsigned)(w * h * 4), "Graphics", 0, 0, 0, 0);
    *(void**)((char*)this + 0x28) = buf;
    *(int*)((char*)this + 0x24) = 2;
    Memset32((unsigned int*)(*(void**)((char*)this + 0x28)), fill, w * h);
    ScratchSlots<3>(); // Preserve the original three unused /Od inline slots.
}

// @ 0x0051d720
void Sampler::Sample(float t, SrcA* a, int p4, int p5, S6* p6, OutB* p7)
{
    struct H {
        struct IV : ItemVec {
            __forceinline unsigned sz() const { return (unsigned)(mEnd - mBegin); }
        };
        static __forceinline unsigned Id(unsigned x) { return x; }
        static __forceinline RC** Begin(Sampler* s) { return s->mItems.mBegin; }
        static __forceinline float GetT(Singleton* s) { return s->Func5169d0(); }
        static __forceinline Tbl* GetTbl(Singleton* s) { return s->tbl; }
        static __forceinline float* GetValues(SrcA* a) { return a->values; }
        static __forceinline SrcInner* GetInner(SrcA* a) { return a->inner; }
        static __forceinline void Pad2() { unsigned s[2]; }
        static __forceinline float WrapH(float h, float* pWhole = 0) {
            float p;
            unsigned z[8];
            return Frac(h / 360.0f, pWhole ? pWhole : &p) * 360.0f;
        }
    };
    unsigned u = a->flags;
    int fb = a->f28;
    unsigned f;
    unsigned rmin2;
    float* verts;
    int q;
    if (!((VectorU32*)&mItems)->empty()) {
        if (H::Begin(this) == mItems.mEnd - 1) {
            p7->f0 = *H::Begin(this);
        } else {
            f = u;
            if (mFlags & 1)
                f ^= (u * fb) >> 16;
            else if (mFlags & 2)
                f += fb;
            p7->f0 = mItems.mBegin[f % H::Id(((H::IV*)&mItems)->sz())];
        }
    }
    if (mFlags & 4)
        t = H::GetT(GetSingleton());
    H::Pad2();
    if (fa8) p7->f9c = fa8;
    if (fa9) p7->fa0 = fa9;
    if (faa) p7->fa4 = faa;
    p7->f4c = 0.1f;
    p7->f50 = 0.5f;
    *p6 = g_default6;
    Vec3f* g = mIdx < 0 ? &mColor : &g_palette[mIdx];
    Vec3f v(*g);
    p6->f[7] = v[0];
    p6->f[8] = v[1];
    p6->f[9] = v[2];
    if (H::GetValues(a)) {
        verts = a->values;
        rmin2 = H::GetInner(a)->mMask;
        for (q = 0; rmin2; ++q, rmin2 >>= 1)
            if (rmin2 & 1)
                p6->f[q] = verts[q];
    }
    mFiller.Fill(p6, t, p4, p5, H::GetTbl(GetSingleton())->ids[a->idx * 3]);
    if (p6->f[4] > 0.0f)
        return;
    v[0] = H::WrapH(p6->f[7]);
    v[1] = SseClamp01(p6->f[8]);
    v[2] = p6->f[9];
    float y = 1.0f;
    float w = 1.0f;
    if (0.0f > p6->f[13]) {
        if (p7->fa0 == 2) { p7->fa0 = 3; y = -1.0f; }
        else if (p7->fa0 == 3) { p7->fa0 = 2; y = -1.0f; }
    }
    if (0.0f > p6->f[11]) {
        if (p7->fa4 == 2) { p7->fa4 = 3; w = -1.0f; }
        else if (p7->fa4 == 3) { p7->fa4 = 2; w = -1.0f; }
    }
    p7->f10 = p6->f[0];
    p7->f40 = p6->f[1];
    p7->f3c = H::WrapH(p6->f[2]);
    p7->f5c = SseClamp01(p6->f[6]);
    p7->f60 = HSVtoRGB(v);
    p7->f6c = SseClamp01(p6->f[10]);
    p7->f74 = SseClamp01(p6->f[13] * y);
    p7->f7c = SseClamp01(p6->f[14]);
    p7->f80 = SseClamp01(p6->f[11] * w);
    p7->f84 = SseClamp01(p6->f[12]);
    if (mFlags & 0x80)
        p7->f88 = 2;
    else if (mIdx == -2)
        p7->f88 = 1;
    else
        p7->f88 = 0;
}

// @ 0x0051df40
ThreadedResObj::ThreadedResObj()
{
    for (int i = 0; i < 3; ++i)
        *(Vec3z*)&e38[i] = g_default12;
    for (int i = 0; i < 4; ++i)
        f18[i] = 0;
    for (int i = 0; i < 4; ++i)
        f28[i] = 0x4d2;
    f60 = -1;
    b64 = 0; b65 = 0; b66 = 0; b67 = 0; b68 = 0; b69 = 0; b6a = 0; b6b = 0; b6c = 0;
}

// @ 0x0051e100
void ThreadedRes::dtor()
{
    *(void**)this = &g_vtblF1c6c;
    ((IPtr51<AtomicRefCounted>*)((char*)this + 0x80))->Reset();
    ((IPtr51<AtomicRefCounted>*)((char*)this + 0x7c))->Reset();
    ((ThreadedResBase51*)this)->Teardown();
}

// @ 0x0051e180
PaintSystemObj::PaintSystemObj()
: v3c(Tag()), v80(Tag())
{
}

// @ 0x005219d0
bool PaintSystemObj::r1(unsigned int id, void* msg)
{
    union { PaintSystemObj* src; nSPSkinner::cPaintSystem* dst; } u;
    u.src = this;
    return u.dst->nSPSkinner::cPaintSystem::HandleMessage(id, msg);
}

// @ 0x0051e340
int RefHolder::AddRef()
{
    AtomicRefCounted& r = mRef;
    return r.mCount++ + 1;
}

// globals this file uses, with the values the game starts with
Vec3z g_default12;  // 0x015de460
