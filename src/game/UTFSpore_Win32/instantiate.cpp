// src/game/UTFSpore_Win32/instantiate.cpp
// Template instantiations (EASTL vectors, sort, unique) and nSPSkinner::cMesh /
// editor handle / UI string-config helpers.

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
#include <math.h>
#include <stddef.h>

#include "game/types.h"
#include "cSPBoundingBox.h"
#include "cSPTransform.h"
#include "cSPVector2.h"
#include "eastl/allocator.h"
#include "eastl/fixed_vector.h"
#include "eastl/map.h"
#include "eastl/vector.h"
#include "nSPSkinner/cMesh.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/StrWriter.h"
#include "SP/tMDElementClass.h"
#include "EA/RefCountTemplate.h"                                                 // Release: 0x00453540
#include "SPGonzago/VectorOperators.h"
void operator delete[](void*);
extern wchar_t gEmptyString16[];
extern "C" void* const kRefCountBaseVtbl[];
struct Elem8;
struct ParticleSelectEntry;
struct NodeValueVector {  // defined in SPBake/_at_00455cf0.cpp
    int ConstructFrom(int);  // 0x00455cf0
};
struct CallbackRegistry_00475580 {  // defined in SPGonzago/_at_00475580.cpp
    void RegisterX(unsigned int);  // 0x00475580
};
struct IntPairVector_s00568d10 {  // defined in SPEditors/MoreSmallFunctions.cpp
    void* AllocCopy(int, unsigned int, unsigned int);  // 0x0056a0e0
};
struct VecE8 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    void DoInsertValuesE8(Elem8*, unsigned int, Elem8 const&);  // 0x004cef00
};
struct ScriptQueueVec {  // defined in SPBake/SPSkinPaintDistributeDescription.cpp
    ParticleSelectEntry* erase(ParticleSelectEntry*, ParticleSelectEntry*);  // 0x00530c80
};
struct BoundingBox {  // defined in SPBake/SPEditorBaker.cpp
    void Reset();  // 0x00409c00
};
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};
void operator delete[](void*);  // 0x00f47380
struct RangeFreeVector {  // defined in SPGonzago/_at_00420000.cpp
    void FreeRange();  // 0x004208f0
};
void QuickSortU32(unsigned int*, unsigned int*, int);  // 0x005100c0
void InsertionSortSimpleU32(unsigned int*, unsigned int*);  // 0x005102d0
void InsertionSortU32(unsigned int*, unsigned int*);  // 0x00510240
struct Keyed;
void InsertionSortCmp(Keyed**, Keyed**, unsigned char);  // 0x0050fa10
struct cSPVector3;
cSPVector3* Cross(cSPVector3*, cSPVector3 const*, cSPVector3 const*);  // 0x0044e460

typedef unsigned int uint;

namespace SP {
struct cMeshData;
int GetEltCount(const cMeshData*, tMDElementClass);                           // 0x0071dd80
}
namespace Resource_s0040_4660 {
class ThreadedObject_s0040_4660 {  // defined in SPBake/SPEditorBaker.cpp
public:
    virtual ~ThreadedObject_s0040_4660();
    virtual int AddRef();
    virtual int Release();                                                    // 0x00404f90
    volatile long mnRefCount;
};
}
typedef Resource_s0040_4660::ThreadedObject_s0040_4660 SharedResource;
struct PartTransform {  // defined in SPBake/SPEditorBaker.cpp
    void Invert();                                                            // 0x0040efa0
};
namespace mig_s00425240 {
struct ObjectVector {  // defined in SPGonzago/_at_00420000.cpp
    void Free();                                                              // 0x00425990
};
}
typedef mig_s00425240::ObjectVector PointerVector;
struct RawVec8 {  // defined in SPBake/_at_00450000.cpp
    void dealloc();                                                           // 0x0045daf0
};
namespace mig_s0042dee0 {
struct IntVector_s00568d10 {  // defined in SPGonzago/SPCinematicManager.cpp
    unsigned int* AllocCopyB(unsigned int, unsigned int*, unsigned int*);     // 0x0042e5b0
};
}
typedef mig_s0042dee0::IntVector_s00568d10 UIntAllocVector;
struct Pair8;
template <class T, int A>
struct vector {  // defined in SPGonzago/_at_00470000.cpp
    vector& operator=(const vector&);                                         // 0x00473b00
};
struct PairIF;
template <class T, int A>
struct vector_s0047_3e40 {  // defined in SPGonzago/_at_00470000.cpp
    unsigned int size() const;                                                // 0x00474050, 0x004746a0
    void resize(unsigned int, const T&);                                      // 0x004746c0
};
typedef vector_s0047_3e40<unsigned int, 4> UIntVector4;
typedef vector_s0047_3e40<PairIF, 4> PairVector4;
namespace eastl {
template <class First, class Last, class Result>
Result uninitialized_copy_ptr(First first, Last last, Result result);         // 0x00511f70
}
struct Obj {  // defined in SPBake/_at_00540000.cpp
    void Widen(int*);                                                         // 0x005402c0
};
struct VecBase {  // defined in UTFSpore_Win32/_at_00500000.cpp
    ~VecBase();                                                               // 0x0050f070
};
template <int N> struct FixedVector { FixedVector(); };                       // 0x0041cfe0
typedef rw::math::fpu::Vector2Template<float, 0> Vec2f;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Matrix44Template<float, 0> Matrix44;
typedef nSPSkinner::cMesh::texture_chart SkinChart;
typedef nSPSkinner::cMesh::chart_packing_row ChartPackingRow;
typedef nSPSkinner::cMesh::scratch_info ScratchInfo;

// Runtime / EASTL / allocator helpers (address in the comment).
extern "C" void* __cdecl memcpy(void* dst, const void* src, uint n);
__declspec(dllimport) void __cdecl memmove(void* dst, const void* src, unsigned int n);
#pragma intrinsic(memmove)

void* EASTL_Allocate(void* alloc, uint bytes, uint align, uint flags);        // 0x0042dee0
void  operator delete(void* p);                                               // 0x00f47380
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(unsigned int, void* p) { return p; }

namespace eastl {
template <class T> inline const T& max(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> inline void swap(T& a, T& b)
{
    T temp = a;
    a = b;
    b = temp;
}
template <class T> inline void iter_swap(T* a, T* b)
{
    T temp = *a;
    *a = *b;
    *b = temp;
}
template <class T> inline void reverse(T* first, T* last)
{
    for (; first < --last; ++first)
        eastl::iter_swap(first, last);
}
template <class T> inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
}  // namespace eastl

// ---------------------------------------------------------------------------
// Aligned 8-byte pair vector & uninitialized copy helper (0x00476000, 0x004763a0)
// ---------------------------------------------------------------------------
struct E8 {
    float a, b;
    E8(const E8& o) : a(o.a), b(o.b) {}
};
extern "C" E8* __cdecl UninitCopy8Destruct(E8* first, E8* last, E8* dest) throw(...);               // 0x004763a0

template<class In, class Out>
inline Out PairCopyBackwardImpl(In first, In last, Out result)
{
    while (last != first)
        *--result = *--last;
    return result;
}

template<class In, class Out>
inline Out PairCopyBackward(In first, In last, Out result)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return PairCopyBackwardImpl(first, last, result);
}

template <int N> inline void ScratchSlots_00476000() { unsigned int slots[N]; }

template<class T, int A>
struct AlignedPairVector {
    T*    mpBegin;
    T*    mpEnd;
    T*    mpCapacity;
    void* mAllocator;

    static uint GetNewCapacity(uint currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    T* DoAllocate(uint n)
    {
        return n ? static_cast<T*>(EASTL_Allocate(&mAllocator, n * sizeof(T), A, 0)) : 0;
    }
    void DoFree(T* p, uint n)
    {
        if (p && static_cast<const int*>(static_cast<const void*>(p))[-1]) {
            void* q = p;
            operator delete[](q);
        }
    }
    void DoInsertValue(T* position, const T& value);
};

template<class T, int A>
void AlignedPairVector<T, A>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new(static_cast<void*>(mpEnd)) T(*(mpEnd - 1));
        PairCopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint nPrevSize = static_cast<uint>(mpEnd - mpBegin);
        const uint nNewSize = GetNewCapacity(nPrevSize);
        T* const pNewData = DoAllocate(nNewSize);
        T* pNewEnd = UninitCopy8Destruct(mpBegin, position, pNewData);
        ::new(static_cast<void*>(pNewEnd)) T(value);
        ++pNewEnd;
        pNewEnd = UninitCopy8Destruct(position, mpEnd, pNewEnd);
        ScratchSlots_00476000<16>();
        DoFree(mpBegin, static_cast<uint>(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------------------
// AppProps hash-map field initializer (0x0083cdd0)
// ---------------------------------------------------------------------------
extern float gAppPropsMin;
extern float gAppPropsMax;
extern void* gAppPropsBuckets[];
extern void* vtbl_AppProps;                                                   // 0x0141b5e4

struct AppPropsFields {
    void* vtbl;           // +0x00
    int   mParser;        // +0x04
    int   mRefCount;      // +0x08
    int   mKeyState;      // +0x0c
    int   mReserved;      // +0x10
    void* mpBucketArray;  // +0x14
    int   mnBucketCount;  // +0x18
    int   mnElementCount; // +0x1c
    float mMin;           // +0x20
    float mMax;           // +0x24
    int   mnNextResize;   // +0x28

    AppPropsFields();                                                         // 0x0083cdd0
    AppPropsFields* VectorDtor(unsigned char flags);                          // 0x0083ce20
};

// ---------------------------------------------------------------------------
// RB-tree map lookup/insert helper (0x004544d0)
// ---------------------------------------------------------------------------
struct RbNode;
struct RbNodeBase {
    RbNodeBase* mpLeft;     // +0x00
    RbNodeBase* mpRight;    // +0x04
    RbNodeBase* mpParent;   // +0x08
};
struct RbNode : RbNodeBase {
    char     mColor;        // +0x0c (natural alignment places mKey at +0x10)
    unsigned mKey;          // +0x10
    unsigned mValue;        // +0x14
};
struct MapValue { unsigned mKey; unsigned mValue; };
struct RbIter {
    RbNode* mpNode;
    RbIter() {}
    RbIter(const RbIter& x);                                                  // 0x005673e0
    RbIter*   assign(RbNode* node);                                           // 0x00566c50
    unsigned* value();                                                        // 0x00564f50
};
struct FixedBuf_004727a0 {  // eastl::fixed_vector<pair<uint32_t, uint32_t>, 8>, defined in SPBake/SmallFunctions.cpp
    MapValue* mpBegin;                      // +0x00
    MapValue* mpEnd;                        // +0x04
    MapValue* mpCapacity;                   // +0x08
    int       mAlloc[2];                    // +0x0c
    int       mpOverflow;                   // +0x14
    __declspec(align(4)) char mFixed[8 * sizeof(MapValue)];  // +0x18
    FixedBuf_004727a0();                                                      // 0x004727a0
    FixedBuf_004727a0(const FixedBuf_004727a0& x);                            // 0x00455cf0
    ~FixedBuf_004727a0();
};
struct RbValue {
    unsigned          first;
    FixedBuf_004727a0 second;
    RbValue(const unsigned& key, const FixedBuf_004727a0& x);
};
struct RbLess { bool operator()(const unsigned& a, const unsigned& b) const { return a < b; } };
inline bool operator==(const RbIter& a, const RbIter& b) { return a.mpNode == b.mpNode; }
struct RbTree {
    RbLess     mCompare;    // +0x00
    RbNodeBase mAnchor;     // +0x04
    RbIter* find(RbIter* out, const unsigned* key);                           // 0x004b5e90
    RbIter insert(RbIter position, const RbValue& value);      // 0x00455460
};
struct RbUIntMap2 : RbTree {
    unsigned* find_or_insert(const unsigned* key);
};

// ---------------------------------------------------------------------------
// eastl::vector<unsigned int, sp_vector_allocator>::DoInsertValue (0x004558a0)
// ---------------------------------------------------------------------------
struct P2 { int first; int second; };
struct PairVector {
    P2*      mpBegin;       // 0x00
    P2*      mpEnd;         // 0x04
    P2*      mpCapacity;    // 0x08
    uint32_t mAlloc;        // 0x0c

    void insert(P2* position, uint32_t n, const P2& value) { ((::VecE8*)this)->DoInsertValuesE8((Elem8*)(position), n, (*(Elem8 const*)&(value))); }

    PairVector& operator=(const PairVector& x);
    void resize(uint32_t n);
};

struct T12 { uint32_t a, b, c; };
struct TripleVector {
    T12*     mpBegin;
    T12*     mpEnd;
    T12*     mpCapacity;
    uint32_t mAlloc;

    T12* AllocCopy(uint32_t n, const T12* first, const T12* last);            // 0x0056a140
    TripleVector& operator=(const TripleVector& x);
};

struct FloatVec : UIntAllocVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;

    FloatVec& operator=(const FloatVec& x);                                   // 0x0050d4e0
};

struct UIntVecOut {
    unsigned int* mpBegin;     // +0x00
    unsigned int* mpEnd;       // +0x04
    unsigned int* mpCapacity;  // +0x08
    void push_back(const unsigned int& v);
    unsigned int* erase(unsigned int* first, unsigned int* last);             // 0x004769b0
};

struct FixedC {
    int*  mpBegin;          // +0x00
    int*  mpEnd;            // +0x04
    int*  mpCapacity;       // +0x08
    int   mAlloc[2];        // +0x0c
    void* mpPool;           // +0x14
    int   mInlineBuf[16];   // +0x18

    int* InitFixed(void* p);                                                  // 0x00455cf0
};

template <typename T>
inline T* eastl_copy(const T* first, const T* last, T* result)
{
    return static_cast<T*>(memcpy(
               result, first,
               static_cast<uint>(
                   static_cast<const char*>(static_cast<const void*>(last)) -
                   static_cast<const char*>(static_cast<const void*>(first)))))
         + (last - first);
}

template <typename T>
inline T* eastl_uninitialized_copy_ptr(const T* first, const T* last, T* result)
{
    const bool bA = true;
    T* p = eastl_copy(first, last, result);
    const bool bB = true;
    return p;
}

template <typename T>
inline void eastl_copy_backward_impl(const T* first, const T* last, T* result)
{
    memmove(result - (last - first), first,
            static_cast<uint>(
                static_cast<const char*>(static_cast<const void*>(last)) -
                static_cast<const char*>(static_cast<const void*>(first))));
}

template <typename T>
inline void eastl_copy_backward_chooser(const T* first, const T* last, T* result)
{
    const bool bHasTrivialCopy = true;
    eastl_copy_backward_impl(first, last, result);
}

template <typename T>
inline void eastl_copy_backward(const T* first, const T* last, T* result)
{
    const bool bInputIsGenericIterator  = false;
    const bool bOutputIsGenericIterator = false;
    eastl_copy_backward_chooser(first, last, result);
}

inline unsigned eastl_GetNewCapacity(unsigned currentCapacity)
{
    return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
}

template <typename T>
inline T* eastl_DoAllocate(void* allocator, unsigned n)
{
    return n ? static_cast<T*>(EASTL_Allocate(allocator, n * sizeof(T), 4, 0)) : 0;
}

inline void eastl_sp_deallocate(void* p, unsigned n)
{
    if (static_cast<const int*>(p)[-1]) {
        void* q = p;
        operator delete[](q);
    }
}

template <typename T>
inline void eastl_DoFree(T* p, unsigned n)
{
    if (p)
        eastl_sp_deallocate(p, n * sizeof(T));
}

struct SpUIntVector {
    unsigned* mBegin;       // +0x00
    unsigned* mEnd;         // +0x04
    unsigned* mCapacity;    // +0x08
    void*     mAllocator;   // +0x0c

    void DoInsertValue(unsigned* position, const unsigned& value);            // 0x004558a0
};

// ---------------------------------------------------------------------------
// EditorHandles::Update (0x00477930) and FixedPairVector::DoInsertValue (0x00478390)
// ---------------------------------------------------------------------------
struct P8 {
    float a, b;
    P8(const P8& o) : a(o.a), b(o.b) {}
};

template <int N> inline void ScratchSlots_00478390() { unsigned int slots[N]; }

template<class In, class Out>
inline Out PairCopyBackwardImpl_00478390(In first, In last, Out result)
{
    while (last != first)
        *--result = *--last;
    return result;
}

template<class In, class Out>
inline Out PairCopyBackward_00478390(In first, In last, Out result)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return PairCopyBackwardImpl_00478390(first, last, result);
}

template<class T>
struct FixedPairVector {
    T*    mpBegin;            // +0x00
    T*    mpEnd;              // +0x04
    T*    mpCapacity;         // +0x08
    void* mOverflowAllocator; // +0x0c
    void* mpPoolBegin;        // +0x10

    static uint GetNewCapacity(uint currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    T* DoAllocate(uint n)
    {
        return n ? static_cast<T*>(EASTL_Allocate(&mOverflowAllocator, n * sizeof(T), 4, 0)) : 0;
    }
    void DoFree(T* p, uint n)
    {
        if (p && p != mpPoolBegin) {
            void* q = p;
            operator delete[](q);
        }
    }
    void DoInsertValue(T* position, const T& value);
};

struct Alloc { Alloc() {} };
struct SpAlloc {
    const char* mpName;
    uint32_t    mReserved;
    SpAlloc() {}
    SpAlloc(const Alloc& a);                                                  // 0x00429360
};

extern "C" long _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)
template <int N> inline void ScratchSlots_00477930() { unsigned int slots[N]; }

struct ThreadedObject {
    int  vptr;
    long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
};
struct RefObj {
    int vptr;
    int mnRefCount;
};
template<class T>
struct HAutoRef {
    T* mp;
    HAutoRef(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~HAutoRef() { if (mp) ((SharedResource*)mp)->SharedResource::Release(); }
    operator T*() const { return mp; }
};
struct VirtualRefPtr {
    RefObj* mp;
    VirtualRefPtr() : mp(0) {}
    VirtualRefPtr(RefObj* p);                                                 // 0x0041cc20
    ~VirtualRefPtr();                                                         // 0x004a9b10
};
struct TargetObj;
struct TargetPtr {
    TargetObj* mp;
    TargetPtr() : mp(0) {}
    TargetPtr(RefObj* p);                                                     // 0x0041ccc0
    ~TargetPtr() { if (mp) ((EA::RefCountTemplate<int>*)mp)->Release(); }
};
struct Elem7c {
    cSPTransform  a, b;
    int           mnIndex;
    VirtualRefPtr mRef;
    TargetPtr     mTarget;
    Elem7c(int index) : mnIndex(index), mRef(), mTarget() {}
    Elem7c(const cSPTransform& src, RefObj* ref, RefObj* target)
        : b(src), mnIndex(-1), mRef(ref), mTarget(target) {}
    ~Elem7c() { ScratchSlots_00477930<2>(); }
};
struct Elem7cVec {
    Elem7c* mpBegin;
    Elem7c* mpEnd;
    Elem7c* mpCap;
    SpAlloc mAlloc;
    void push_back(const Elem7c& e);                                          // 0x0041f650
};
struct UIntVec {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCap;
    SpAlloc   mAlloc;
    void push_back(const unsigned& v);                                        // 0x00454860
};
struct DropRange {
    int count; int start;
    DropRange(int c, int s) : count(c), start(s) {}
};
struct RangeSink {};
struct FixedTransformVec {
    cSPTransform* mpBegin;
    cSPTransform* mpEnd;
    bool empty() const;                                                       // 0x00526430
};
template<class T>
struct HandleVec {
    T*      mpBegin;
    T*      mpEnd;
    T*      mpCap;
    SpAlloc mAlloc;
    int size() const { return mpEnd - mpBegin; }
    T& operator[](int i) { return mpBegin[i]; }
};
struct Rect4f { float x0, y0, x1, y1; };
struct Vec2i {
    float x, y;
    float& operator[](int i) { return (&x)[i]; }
};
struct Vec4c {
    float v[4];
    Vec4c(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
};
struct HandleArrays {
    HandleVec<HAutoRef<ThreadedObject> > present;   // +0x00
    HandleVec<Rect4f>          rects;     // +0x14
    HandleVec<cSPTransform>    xfA;       // +0x28
    HandleVec<cSPTransform>    xfB;       // +0x3c
    HandleVec<HAutoRef<ThreadedObject> > res;       // +0x50
    HandleVec<HAutoRef<RefObj> > refs;      // +0x64
    HandleVec<HAutoRef<RefObj> > targets;   // +0x78
};
struct ShortIdx4 { short v[4]; };
struct Obj70 {
    uint32_t mData[5];
    void Set(int index, const ShortIdx4* v);                                  // 0x004740f0
};
struct Obj84 {
    uint32_t mData[5];
    void Set(int index, const Vec4c& v);                                      // 0x00474450
};
struct ModelTri12 { uint32_t v[3]; };
struct ModelObj {
    uint32_t    mHeader[3];       // +0x00
    HandleVec<unsigned>   idx;    // +0x0c
    HandleVec<ModelTri12> tris;   // +0x20
    uint32_t    mMidData[10];     // +0x34
    HandleVec<Vec2i>      uvs;    // +0x5c
    Obj70       obj70;            // +0x70
    Obj84       obj84;            // +0x84
};
struct PartRecord {
    short mRectIndex;       // +0x00
    short mReserved02;      // +0x02
    short mParentIndex;     // +0x04
    short mReserved06;      // +0x06
    short mReserved08;      // +0x08
    unsigned char mbFallback;       // +0x0a
    unsigned char mbInheritParent;  // +0x0b
    char  mExtra[0x80];     // +0x0c .. +0x8b (sizeof = 0x8c)
};
struct ModelData {
    uint32_t    mHeader[0x26];    // +0x00 .. +0x97
    HandleVec<PartRecord> mParts; // +0x98
    PartRecord* Parts() { return mParts.mpBegin; }
    int Count() { return mParts.size(); }
};
template<class T>
struct HPtr {
    T* mp;
    T* operator->() const { return mp; }
};
struct EditorHandles;
struct HandleState {
    uint32_t mStateHeader[6];     // +0x00 .. +0x17
    int      mbDone;              // +0x18
    int      mnNext;              // +0x1c
    int  Next() const { return mnNext; }
    void RegisterX(unsigned int arg);                                         // 0x00478260
};
void InstantiateModel(ThreadedObject* res, Obj70* o70, Obj84* o84, int baseIdx); // 0x004600f0
void ApplyResource(ThreadedObject* res, ModelObj* m, cSPTransform* xf);       // 0x0045f5e0

struct EditorHandles {
    uint32_t          mHeader[3];       // +0x00
    ModelObj*         mpModel;          // +0x0c
    HPtr<ModelData>   mpData;           // +0x10
    HandleArrays      arrays;           // +0x14 .. +0x9f
    FixedTransformVec fixedRef;         // +0xa0 .. +0xa7
    uint32_t          mFixedRest[15];   // +0xa8 .. +0xe3
    int               mnBase;           // +0xe4
    int               mnEnd;            // +0xe8
    UIntVec           indexCounts;      // +0xec .. +0xff
    uint32_t          mMidA[9];         // +0x100 .. +0x123
    UIntVec           triCounts;        // +0x124 .. +0x137
    uint32_t          mMidB[9];         // +0x138 .. +0x15b
    RangeSink         sink;             // +0x15c
    char              mSinkRest[0x57];  // +0x15d .. +0x1b3
    Elem7cVec         elems;            // +0x1b4

    void SetLastTransform(const cSPTransform& x) { elems.mpEnd[-1].a = x; ((PartTransform*)&elems.mpEnd[-1])->Invert(); }
    void Update(HandleState* st);
};

// ---------------------------------------------------------------------------
// SkinnerMesh (retail 0x1d0-byte layout of nSPSkinner::cMesh; see header note)
// ---------------------------------------------------------------------------
extern void* sSkinnerMeshVtbl;                                                // 0x013f18cc
extern const signed char gCode3[3];                                           // 0x013f18d0
extern const signed char gOff3[3];                                            // 0x013f18d8
static const float kFloatMax = 3.402823466e+38f;                                                 // 0x013f18c4

void __fastcall VSetDestroy(void* member);                                    // 0x00540520
void __fastcall VecFDestroy(void* member);                                    // 0x004e1bf0
void __fastcall Vec24Destroy(void* member);                                   // 0x0041e730
void __fastcall Vec30Destroy(void* member);                                   // 0x004cddd0
void __fastcall ElementDestroyVectors(void* el);                              // 0x00507b30
void __fastcall Ptr164Destroy(void* obj);                                     // 0x004fdd60
void __fastcall DestroySubA(void* self);                                      // 0x005156b0
void __fastcall DestroySubC(void* self);                                      // 0x0050ea50

Vec3f* __cdecl AbsV3(Vec3f* out, const Vec3f* in);                            // 0x0050a880
extern "C" int    __cdecl MaxIndex(const Vec3f* v) throw(...);                                  // 0x004fddb0

cSPVector2& operator+=(cSPVector2& a, const cSPVector2& b);                   // 0x0050e570
cSPVector2& operator*=(cSPVector2& a, const float& s);                        // 0x0050d020

struct AppendTag { AppendTag() {} };
struct AppendTagOuter { AppendTagOuter() {} };
struct Tangent20 { unsigned w[5]; };
struct Pair2 {
    unsigned int first, second;
    Pair2() {}
    Pair2(unsigned int a, unsigned int b) : first(a), second(b) {}
};

struct PairSet {
    Pair2*  mpBegin;
    Pair2*  mpEnd;
    Pair2*  mpCap;
    SpAlloc mAlloc;

    PairSet(const Alloc& a = Alloc());                                        // 0x00540470
    ~PairSet();                                                               // 0x004cddd0
    Pair2& operator[](unsigned int i) { return mpBegin[i]; }
    void push_back(const Pair2& v);                                           // 0x005402c0
};

template <class T>
struct VSetImpl {
    T*      mpBegin;
    T*      mpEnd;
    T*      mpCap;
    SpAlloc mAlloc;

    VSetImpl(const Alloc& a);                                                 // 0x00540470
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    const T* begin() const { return mpBegin; }
    const T* end() const { return mpEnd; }
    unsigned int size() const { return static_cast<unsigned int>(mpEnd - mpBegin); }
    T& operator[](unsigned int i) { return mpBegin[i]; }
    const T& operator[](unsigned int i) const { const T* p = mpBegin + i; return *p; }
};

template <class T, int K>
struct SkinVecK : VSetImpl<T> {
    SkinVecK(const Alloc& a) : VSetImpl<T>(a) {}
    SkinVecK& operator=(const SkinVecK& o);                                   // K=0: 0x00473500, K=1: 0x00473b00, K=2: 0x0050d070
    void doInsert(T* where, const T* first, const T* last, const AppendTagOuter&) { insert(where, first, last, AppendTag()); }
    void insert(T* where, const T* first, const T* last) { doInsert(where, first, last, AppendTagOuter()); }
    void insert(T* where, const T* first, const T* last, AppendTag t);
    void resize(unsigned n);                                                  // 0x004cd3c0
    void resize(unsigned n, const int& fill);
    void push_back(const T& v);
};

template <> void SkinVecK<Vec3f, 0>::insert(Vec3f*, const Vec3f*, const Vec3f*, AppendTag);           // 0x0050f180
template <> void SkinVecK<cSPVector2, 1>::insert(cSPVector2*, const cSPVector2*, const cSPVector2*, AppendTag); // 0x0050f1b0
template <> void SkinVecK<Tangent20, 2>::insert(Tangent20*, const Tangent20*, const Tangent20*, AppendTag);     // 0x0050f1e0
template <> void SkinVecK<unsigned int, 0>::insert(unsigned int*, const unsigned int*, const unsigned int*, AppendTag); // 0x004778c0
template <> void SkinVecK<unsigned int, 0>::resize(unsigned n);                                       // 0x004cd3c0

typedef SkinVecK<Vec3f, 0>        SkinVec3;
typedef SkinVecK<cSPVector2, 1>   SkinVec2;
typedef SkinVecK<Tangent20, 2>    SkinVecTangent;
typedef SkinVecK<unsigned int, 0> SkinVecU32Set;

struct SkinHashNodes : VSetImpl<void*> {
    SkinHashNodes() : VSetImpl<void*>(Alloc()) {}
};

struct SkinVecU32 {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCap;
    SpAlloc       mAlloc;

    SkinVecU32(const Alloc& a) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(a) {}
    SkinVecU32& operator=(const SkinVecU32& o);                               // 0x0050d4e0
    unsigned int* begin() { return mpBegin; }
    unsigned int* end() { return mpEnd; }
    const unsigned int* begin() const { return mpBegin; }
    const unsigned int* end() const { return mpEnd; }
    unsigned int size() const { return static_cast<unsigned int>(mpEnd - mpBegin); }
    unsigned int& operator[](unsigned int i) { return mpBegin[i]; }
    const unsigned int& operator[](unsigned int i) const { const unsigned int* p = mpBegin + i; return *p; }
    void insert(unsigned int* pos, unsigned int n, const unsigned int& value); // 0x004cea40
    void insert(int where, int first, int last);                              // 0x0050e5c0
    void resize(unsigned int n)                                               // 0x004cd3c0
    {
        if (n > size()) {
            unsigned int value = 0;
            unsigned int diff = n - size();
            unsigned int* pos = mpEnd;
            insert(pos, diff, value);
        } else {
            ((UIntVecOut*)this)->erase(mpBegin + n, mpEnd);
        }
    }
    void clear() { ((UIntVecOut*)this)->erase(mpBegin, mpEnd); }
    void Destroy();                                                           // 0x00425990
};

struct SkinChartPtrVec {
    SkinChart** mpBegin;
    SkinChart** mpEnd;
    SkinChart** mpCap;
    SpAlloc     mAlloc;

    SkinChartPtrVec(const Alloc& a) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(a) {}
    SkinChartPtrVec& operator=(const SkinChartPtrVec& o);                     // 0x0050d4e0
    unsigned int size() const { return static_cast<unsigned int>(mpEnd - mpBegin); }
    SkinChart*& operator[](unsigned int i) { return mpBegin[i]; }
    SkinChart* const& operator[](unsigned int i) const { SkinChart* const* p = mpBegin + i; return *p; }
    void resize(unsigned int n);                                              // 0x004cd3c0
    void Destroy();                                                           // 0x00425990
};

struct SkinScratchVec {
    ScratchInfo* mpBegin;
    ScratchInfo* mpEnd;
    ScratchInfo* mpCap;
    SpAlloc      mAlloc;

    SkinScratchVec(const Alloc& a) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(a) {}
    SkinScratchVec& operator=(const SkinScratchVec& o);                       // 0x0050d750
    ScratchInfo* begin() { return mpBegin; }
    ScratchInfo* end() { return mpEnd; }
    unsigned int size() const { return static_cast<unsigned int>(mpEnd - mpBegin); }
    const ScratchInfo& operator[](unsigned int i) const { const ScratchInfo* p = mpBegin + i; return *p; }
    void resizeTC(unsigned int n);                                            // 0x004cd440
    void resize(unsigned int n)                                               // 0x0050da10
    {
        if (n > size()) {
            ScratchInfo value;
            value.chart_iter = 0;
            value.chart_tc_idx = 0;
            unsigned int diff = n - size();
            ScratchInfo* pos = mpEnd;
            ((::VecE8*)this)->DoInsertValuesE8((Elem8*)(pos), diff, (*(Elem8 const*)&(value)));
        } else {
            ((::ScriptQueueVec*)this)->erase((ParticleSelectEntry*)(mpBegin + n), (ParticleSelectEntry*)mpEnd);
        }
    }
    void Destroy();                                                           // 0x0045daf0
};

template <int N> inline void ScratchSlots() { unsigned int slots[N]; }
inline void FillScratchEntries(ScratchInfo* first, ScratchInfo* last, const ScratchInfo& value)
{
    for (; first != last; ++first)
        *first = value;
}

struct SkinBounds {
    Vec3f mMin;
    Vec3f mMax;
    SkinBounds() { ((BoundingBox*)this)->Reset(); }
};

struct GmeRefCount {
    int mnRefCount;
    GmeRefCount() : mnRefCount(0) {}
    virtual ~GmeRefCount();
};

struct SkinnerMesh : GmeRefCount {
    SkinVec3        mVertices;                  // +0x008
    SkinVec3        mNormals;                   // +0x01c
    SkinVec2        mTextureCoordinates;        // +0x030
    SkinVecTangent  mTangents;                  // +0x044
    SkinVecU32Set   mVertexIndices;             // +0x058
    SkinVecU32Set   mNormalIndices;             // +0x06c
    SkinVecU32      mTextureIndices;            // +0x080
    SkinVecU32      mNeighborIndices;           // +0x094
    SkinVecU32Set   mNonManifoldEdgeIndices;    // +0x0a8
    SkinVecU32      mNeighborEdgeBuckets;       // +0x0bc
    SkinHashNodes   mNeighborEdgeNodes;         // +0x0d0
    SkinChartPtrVec mTextureCharts;             // +0x0e4
    SkinVecU32      mTextureChartTriIdxs;       // +0x0f8
    int             mTotalChartVBufferVertices; // +0x10c
    SkinVecU32      mChartIterIDs;              // +0x110
    SkinScratchVec  mTCInfos;                   // +0x124
    SkinVecU32      mChartBoundaryIndices;      // +0x138
    SkinBounds      mBounds;                    // +0x14c
    void*           mpAABBTree;                 // +0x164
    SkinVecU32      mCollarIndices;             // +0x168
    SkinVecU32      mCutTriangles;              // +0x17c
    SkinVecU32      mUserDataT;                 // +0x190
    SkinVecU32Set   mUserDataV;                 // +0x1a4
    SkinScratchVec  mScratch;                   // +0x1b8
    int             mScratchUser;               // +0x1cc

    SkinnerMesh(const SkinnerMesh& o);                                        // 0x00507c70
    virtual ~SkinnerMesh();

    void    AddTriangleToChart(int face, int edge, SkinChart* chart);         // 0x00509f50
    uint8_t AreNormalsSharedAcrossEdge(int a, int b, int c, int d);           // 0x0050a920
    int     ComputeTriangleTextureFacing(int face);                           // 0x0050a730
    int     AllocateTextureCoordinate(int idx, SkinChart* chart, int slot);   // 0x00509c80
    uint8_t DoesTriangleIntersectChart(int face, int edge, SkinChart* chart); // 0x0052e640
    void    DiscoverCharts();                                                 // 0x0050a0a0
    void    PackAndRescaleCharts(float padding);                              // 0x0050aac0
    void    AppendMesh(const SkinnerMesh& other);                             // 0x0050c6c0
};

__forceinline void SkinStoreVtable(SkinnerMesh* self, void* vt)
{
    *static_cast<void**>(static_cast<void*>(self)) = vt;
}
__forceinline void TouchedRelease4(void* begin, void* end, void* member)
{
    for (char* p = static_cast<char*>(begin); p < static_cast<char*>(end); p += 4) {}
    ((PointerVector*)member)->Free();
}
__forceinline void TouchedRelease8(void* begin, void* end, void* member)
{
    for (char* p = static_cast<char*>(begin); p < static_cast<char*>(end); p += 8) {}
    ((RawVec8*)member)->dealloc();
}

// The local names set the /Od stack slot order, and retail keeps two unused words (dead).
// te is the corner the shared edge starts at in the neighbouring order; side is the edge number.
// @ 0x00509f50
void SkinnerMesh::AddTriangleToChart(int face, int edge, SkinChart* chart)
{
    ((UIntVecOut*)&chart->tri_idxs)->push_back(*(const unsigned int*)&face);
    int slot;
    int dead[2];
    int idx = face * 3 + edge;
    int side = idx - static_cast<int>(static_cast<unsigned int>(idx) / 3u * 3);
    int nextIdx = gCode3[side] + idx;
    int te = gOff3[side] + idx;
    ScratchInfo& tcEntry = mScratch.mpBegin[static_cast<const SkinVecU32Set&>(mVertexIndices)[te]];
    if (tcEntry.chart_iter == chart->iter)
        mTextureIndices.mpBegin[te] = tcEntry.chart_tc_idx;
    else
        slot = AllocateTextureCoordinate(te, chart, -1);
    mTextureIndices.mpBegin[idx] = static_cast<const SkinScratchVec&>(mScratch)[static_cast<const SkinVecU32Set&>(mVertexIndices)[idx]].chart_tc_idx;
    mTextureIndices.mpBegin[nextIdx] = static_cast<const SkinScratchVec&>(mScratch)[static_cast<const SkinVecU32Set&>(mVertexIndices)[nextIdx]].chart_tc_idx;
    mChartIterIDs.mpBegin[face] = ~chart->iter;
}

uint8_t SkinnerMesh::AreNormalsSharedAcrossEdge(int a, int b, int c, int d)
{
    unsigned int x1 = static_cast<unsigned int>(a * 3 + b);
    unsigned int x2 = static_cast<unsigned int>(a * 3 + static_cast<int>((static_cast<unsigned int>(b) + 1u) % 3u));
    unsigned int x3 = static_cast<unsigned int>(c * 3 + d);
    unsigned int x4 = static_cast<unsigned int>(c * 3 + static_cast<int>((static_cast<unsigned int>(d) + 1u) % 3u));
    unsigned int* t = mNormalIndices.mpBegin;
    if (t[x1] != t[x4])
        return 0;
    unsigned int v2 = t[x2];
    unsigned int r = (v2 == t[x3]) ? 1u : 0u;
    return static_cast<uint8_t>((v2 & 0xffffff00u) | r);
}

int SkinnerMesh::ComputeTriangleTextureFacing(int face)
{
    const Vec3f* base = mVertices.mpBegin;
    unsigned int* tab = mVertexIndices.mpBegin;
    const Vec3f* p0 = base + tab[face * 3];
    const Vec3f* p1 = base + tab[face * 3 + 1];
    const Vec3f* p2 = base + tab[face * 3 + 2];
    Vec3f d2 = *p2 - *p0;
    Vec3f d1 = *p1 - *p0;
    Vec3f cross, abs;
    Cross((cSPVector3*)&cross, (cSPVector3 const*)&d1, (cSPVector3 const*)&d2);
    AbsV3(&abs, &cross);
    int idx = MaxIndex(&abs);
    float c = idx == 0 ? cross.x : (idx == 1 ? cross.y : cross.z);
    return idx * 2 + (c < 0.0f ? 1 : 0);
}

struct VecAssignBVert : eastl::vector<nSPSkinner::cMesh::texture_chart::boundary_vertex, eastl::sp_vector_allocator> {
    VecAssignBVert& Assign(const eastl::vector<nSPSkinner::cMesh::texture_chart::boundary_vertex, eastl::sp_vector_allocator>& o); // 0x0050db60
};
// @ 0x0050a9e0 ??4texture_chart@cMesh@nSPSkinner@@QAEAAU012@ABU012@@Z
nSPSkinner::cMesh::texture_chart& nSPSkinner::cMesh::texture_chart::operator=(
    const nSPSkinner::cMesh::texture_chart& o)
{
    iter = o.iter;
    facing = o.facing;
    *(FloatVec*)&tri_idxs = *(const FloatVec*)&o.tri_idxs;
    *(FloatVec*)&boundary_te_idxs = *(const FloatVec*)&o.boundary_te_idxs;
    *(FloatVec*)&boundary_idx_next = *(const FloatVec*)&o.boundary_idx_next;
    static_cast<VecAssignBVert*>(&boundary_vertices)->Assign(o.boundary_vertices);
    s_min = o.s_min;
    s_max = o.s_max;
    t_min = o.t_min;
    t_max = o.t_max;
    packing_flags = o.packing_flags;
    *(FloatVec*)&vbuffer_tvidxs = *(const FloatVec*)&o.vbuffer_tvidxs;
    *(TripleVector*)&vbuffer_vertices = *(const TripleVector*)&o.vbuffer_vertices;
    return *this;
}

// ---------------------------------------------------------------------------
// UV Atlas packing helpers (0x0050aac0)
// ---------------------------------------------------------------------------
struct UVChartCompare {
    char mPad;
    UVChartCompare() : mPad(0) {}
    bool operator()(const SkinChart* a, const SkinChart* b) const;
};

extern "C" int* Unique(int* first, int* last) throw(...);                     // 0x0050e4b0
void SortDefault(int* first, int* last);                                      // 0x0050f0d0
void SortCmp(int* first, int* last, uint8_t cmp);                             // 0x0050ebe0
namespace eastl {
template <class T> inline void sort(T* first, T* last) { ::SortDefault((int*)first, (int*)last); }
template <class T, class C> inline void sort(T* first, T* last, C compare) { ::SortCmp((int*)first, (int*)last, *(uint8_t*)&compare); }
}  // namespace eastl

template <class T>
struct AtlasVector : eastl::VectorBase<T, eastl::sp_vector_allocator> {
    AtlasVector(const Alloc& a = Alloc())
    {
        this->mpBegin = 0;
        this->mpEnd = 0;
        this->mpCapacity = 0;
        reinterpret_cast<SpAlloc*>(&this->mAllocatorSlot)->SpAlloc::SpAlloc(a);
    }
    AtlasVector(const SkinChartPtrVec& src);                                  // 0x0050d440
    ~AtlasVector()
    {
        for (T* q = this->mpBegin; q < this->mpEnd; ++q) {}
        DoFree();
    }
    void DoFree()
    {
        T* storage;
        T* allocation;
        unsigned int bytes;
        if (this->mpBegin) {
            bytes = (unsigned int)(this->mpCapacity - this->mpBegin) * sizeof(T);
            storage = this->mpBegin;
            if (((int*)storage)[-1]) {
                allocation = storage;
                operator delete[](allocation);
            }
        }
    }
    void* MoveRange4(void* first, void* last, void* dest);                    // 0x004769b0 helper
    T* DoAllocate(unsigned int n);                                            // 0x004e0880 helper
    T* uninitialized_copy_ptr(T* first, T* last, T* dest);                    // 0x004e0880 helper
    T* erase(T* first, T* last)
    {
        T* newEnd = (T*)MoveRange4(last, this->mpEnd, first);
        for (T* p = newEnd; p < this->mpEnd; ++p) {}
        ScratchSlots<2>();
        this->mpEnd -= (last - first);
        return first;
    }
    T* begin() { return this->mpBegin; }
    T* end() { return this->mpEnd; }
    uint32_t size() const { return (uint32_t)(this->mpEnd - this->mpBegin); }
    T& operator[](uint32_t i) { return this->mpBegin[i]; }
    void reserve(unsigned int n);                                             // 0x004e0880
    void push_back(const T& value)
    {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T(value);
        else
            ((SpUIntVector*)this)->DoInsertValue((unsigned int*)this->mpEnd, (const unsigned int&)value);
    }
    void clear() { this->erase(this->mpBegin, this->mpEnd); }
};

template <class T, uint32_t N>
struct AtlasFixedVector : eastl::fixed_vector<T, N, true> {
    AtlasFixedVector();
    void InitResize(unsigned int n);                                          // 0x0050e310
    AtlasFixedVector(unsigned int n)
    {
        this->mpBegin = 0;
        this->mpEnd = 0;
        this->mpCapacity = 0;
        this->mpPoolBegin = this->mBuffer;
        this->mpBegin = this->mBuffer;
        this->mpEnd = this->mpBegin;
        this->mpCapacity = this->mpBegin + N;
        InitResize(n);
    }
    ~AtlasFixedVector();
    T& operator[](unsigned int n) { return this->mpBegin[n]; }
    void DoInsertValue(T* position, const T& value);                          // 0x0050ed90
    void push_back(const T& value)
    {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T(value);
        else
            DoInsertValue(this->mpEnd, value);
    }
};

// ---------------------------------------------------------------------------
// PairVector / TripleVector / ChartRowVector / Sort / Unique helpers
// ---------------------------------------------------------------------------
template <int N> inline void ScratchPad() { unsigned int scratch[N]; }

inline void DeleteElemConditional(void* p, int flags)
{
    if (flags & 1)
        operator delete[](p);
}

template <class In, class Out>
inline Out CopyImpl(In first, In last, Out dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}

template <class In, class Out>
inline Out Copy(In first, In last, Out result)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return CopyImpl(first, last, result);
}

inline int* AdjacentFind(int* first, int* last)
{
    if (first != last) {
        int* i = first;
        for (++i; i != last; ++i) {
            if (*first == *i)
                return first;
            first = i;
        }
    }
    return last;
}


P2* __cdecl UninitCopy8(P2* first, P2* last, P2* dest);                       // 0x004d0960
inline void DoFree8(P2* p, uint32_t n)
{
    if (p && static_cast<const uint32_t*>(static_cast<const void*>(p))[-1]) {
        void* q = p;
        operator delete[](q);
    }
}


extern "C" T12* __cdecl FUN_0050eb40(T12* first, T12* last, T12* dest) throw(...);                  // 0x0050eb40
inline void DoFree12(T12* p)
{
    if (p && static_cast<const uint32_t*>(static_cast<const void*>(p))[-1]) {
        void* q = p;
        operator delete[](q);
    }
}

struct FixedVec {
    uint32_t* mpBegin;      // 0x00
    uint32_t* mpEnd;        // 0x04
    uint32_t* mpCapacity;   // 0x08
    uint32_t  mAlloc[3];    // 0x0c
    uint32_t  mBuf[16];     // 0x18
    void Destroy();                                                           // 0x004c0b80
    void push_back(const uint32_t& v);                                        // 0x00422380
    __forceinline ~FixedVec()
    {
        for (uint32_t* q = mpBegin; q < mpEnd; ++q) {}
        Destroy();
        DeleteElemConditional(this, 0);
    }
};

struct ChartRowBase {
    FixedVec vec;           // 0x00
    ChartRowBase();                                                           // 0x0041cfe0
    ChartRowBase(const ChartRowBase&);                                        // 0x0050e5f0
};

struct ChartRow : ChartRowBase {
    float f58, f5c, f60;    // 0x58
    ChartRow() : f58(0), f5c(0), f60(0) {}
    ChartRow(const ChartRow& x) : ChartRowBase(x), f58(x.f58), f5c(x.f5c), f60(x.f60) { ScratchSlots<6>(); }
    ~ChartRow() { ScratchSlots<6>(); }
};

struct ChartRowVecBase {
    ChartRow* mpBegin;
    ChartRow* mpEnd;
    ChartRow* mpCapacity;
    uint32_t  mAlloc;
    ~ChartRowVecBase() { ((VecBase*)this)->~VecBase(); }
};

template <>
inline AtlasFixedVector<ChartPackingRow, 16>::~AtlasFixedVector()
{
    ScratchSlots<5>();
    for (ChartPackingRow* p = this->mpBegin; p < this->mpEnd; ++p) {
        for (SkinChart** q = p->a.mpBegin; q < p->a.mpEnd; ++q) {}
        reinterpret_cast<FixedVec*>(&p->a)->Destroy();
        DeleteElemConditional(p, 0);
    }
    ((VecBase*)this)->~VecBase();
}

struct ChartRowVector : ChartRowVecBase {
    void DoInsertValues(ChartRow* position, uint32_t n, const ChartRow& value); // 0x0050fc30
    void EraseRange(ChartRow* first, ChartRow* last);                         // 0x0050eca0
    void DoInsertValue(ChartRow* position, const ChartRow& value);            // 0x0050ed90

    ~ChartRowVector();
    void push_back(const ChartRow& value);
};


extern "C" void QuickSortCmp(int* first, int* last, int n, uint8_t cmp) throw(...);                  // 0x0050f950
extern "C" void InsertionSortSimpleCmp(int* first, int* last, uint8_t cmp) throw(...);                      // 0x0050fb30

// ---------------------------------------------------------------------------
// cSPUIStringConfig (0x00b26d00)
// ---------------------------------------------------------------------------

struct cWString {
    const wchar_t*   mpBegin;     // +0x00
    const wchar_t*   mpEnd;       // +0x04
    const wchar_t*   mpCapacity;  // +0x08
    eastl::allocator mAllocator;  // +0x0c

    cWString()
    {
        mpCapacity = gEmptyString16 + 1;
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
    }
};

class cSPUIStringConfig {
public:
    cSPUIStringConfig();
    ~cSPUIStringConfig();                                                     // 0x00b26db0

    cWString mStr00;          // +0x00
    cWString mStr10;          // +0x10
    cWString mStr20;          // +0x20
    uint32_t mZero30[20];     // +0x30
    uint32_t mReserved80[3];  // +0x80
    uint32_t mAllocatorType;  // +0x8c (= 4)
    uint32_t mZero90;         // +0x90
    uint32_t mReserved94[3];  // +0x94
    uint32_t mZeroA0;         // +0xa0
    uint32_t mZeroA4;         // +0xa4
    uint32_t mZeroA8;         // +0xa8
    uint8_t  mFlagAc;         // +0xac
    uint8_t  mFlagAd;         // +0xad
    uint32_t mZeroB0;         // +0xb0
    uint32_t mZeroB4;         // +0xb4
    uint32_t mZeroB8;         // +0xb8
};

// ===========================================================================
// Function Definitions
// ===========================================================================

inline RbValue::RbValue(const unsigned& key, const FixedBuf_004727a0& x) : first(key), second(x)
{
    ScratchSlots<1>();                      // unused /Od frame
}
inline FixedBuf_004727a0::~FixedBuf_004727a0()
{
    for (MapValue* p = mpBegin; p < mpEnd; ++p) {}
    ScratchSlots<3>();                      // unused /Od frame
    ((RawVec8*)this)->dealloc();
}

// @ 0x004544d0
// map::operator[]: insert (key, empty vector) at the key's lower bound when it is missing.
unsigned* RbUIntMap2::find_or_insert(const unsigned* key)
{
    RbIter found;
    find(&found, key);
    RbIter end;
    end.assign(static_cast<RbNode*>(&mAnchor));
    if ((found == end) || mCompare(*key, *found.value())) {
        found = insert(found, RbValue(*key, FixedBuf_004727a0()));
    }
    return found.value() + 1;
}

// ---------------------------------------------------------------------------
// eastl::vector<unsigned int>::push_back (0x00454860)
// ---------------------------------------------------------------------------

// @ 0x00454860
void UIntVecOut::push_back(const unsigned int& v)
{
    if (mpEnd < mpCapacity)
        ::new((void*)mpEnd++) unsigned int(v);
    else
        ((SpUIntVector*)this)->DoInsertValue(mpEnd, v);
}

// @ 0x004558a0
void SpUIntVector::DoInsertValue(unsigned* position, const unsigned& value)
{
    if (mEnd != mCapacity) {
        const unsigned* pValue = &value;
        if ((pValue >= position) && (pValue < mEnd))
            ++pValue;
        ::new(mEnd) unsigned(*(mEnd - 1));
        eastl_copy_backward(position, mEnd - 1, mEnd);
        *position = *pValue;
        ++mEnd;
    } else {
        const unsigned nPrevSize = static_cast<unsigned>(mEnd - mBegin);
        const unsigned nNewSize  = eastl_GetNewCapacity(nPrevSize);
        unsigned* const pNewData = eastl_DoAllocate<unsigned>(&mAllocator, nNewSize);

        unsigned* pNewEnd = eastl_uninitialized_copy_ptr(mBegin, position, pNewData);
        ::new(pNewEnd) unsigned(value);
        pNewEnd = eastl_uninitialized_copy_ptr(position, mEnd, ++pNewEnd);

        eastl_DoFree(mBegin, static_cast<unsigned>(mCapacity - mBegin));

        mBegin    = pNewData;
        mEnd      = pNewEnd;
        mCapacity = pNewData + nNewSize;
    }
}

// 0x00455cf0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00455cf0/s00455cf0.cpp
int* FixedC::InitFixed(void* p)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    mpPool = 0;
    mpBegin = mInlineBuf;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 16;
    *(PairVector*)this = *(const PairVector*)p;
    return static_cast<int*>(static_cast<void*>(this));
}

// Declarations the functions below use (from _at_00455ae0.cpp).
struct EraseRangeFrame {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};

struct S5 { int m0; int m1; int m2; int m3; int m4; };

struct D_00455ae0 { int FUN_00455ae0(int a4, int a8); };

// @ 0x00455ae0
int D_00455ae0::FUN_00455ae0(int a4, int a8)
{
    EraseRangeFrame fb;
    fb.v_l24 = *(int*)((char*)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l20 = a4;
    fb.v_l16 = a8;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 20, fb.v_l16 = fb.v_l16 + 20) {
        *(S5*)fb.v_l20 = *(S5*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)this + 4); fb.v_l28 = fb.v_l28 + 20) {
    }
    *(int*)((char*)this + 4) = (int)((int)*(int*)((char*)this + 4) - (a8 - a4) / 20 * 20);
    return a4;
}

// @ 0x00476000 ?DoInsertValue@?$AlignedPairVector@UE8@@$03@@QAEXPAUE8@@ABU2@@Z
template void AlignedPairVector<E8, 4>::DoInsertValue(E8*, const E8&);

// The 2-aligned 8-byte vector: same DoInsertValue on a trivially copied pair, its range copies go
// through 0x004554f0.
struct U8Pair { unsigned int a, b; };
void* DoFreeNodes(void* first, void* last, void* dest);                                             // 0x004554f0
template<class T, int A>
struct AlignedPairVector2 : AlignedPairVector<T, A> {
    void DoInsertValue(T* position, const T& value);
};
template<class T, int A>
void AlignedPairVector2<T, A>::DoInsertValue(T* position, const T& value)
{
    if (this->mpEnd != this->mpCapacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < this->mpEnd)
            ++pValue;
        ::new(static_cast<void*>(this->mpEnd)) T(*(this->mpEnd - 1));
        PairCopyBackward(position, this->mpEnd - 1, this->mpEnd);
        *position = *pValue;
        ++this->mpEnd;
    } else {
        const uint nPrevSize = static_cast<uint>(this->mpEnd - this->mpBegin);
        const uint nNewSize = this->GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = static_cast<T*>(DoFreeNodes(this->mpBegin, position, pNewData));
        ::new(static_cast<void*>(pNewEnd)) T(value);
        ++pNewEnd;
        pNewEnd = static_cast<T*>(DoFreeNodes(position, this->mpEnd, pNewEnd));
        ScratchSlots_00476000<16>();
        this->DoFree(this->mpBegin, static_cast<uint>(this->mpCapacity - this->mpBegin));
        this->mpBegin = pNewData;
        this->mpEnd = pNewEnd;
        this->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00476440 ?DoInsertValue@?$AlignedPairVector2@UU8Pair@@$01@@QAEXPAUU8Pair@@ABU2@@Z
template void AlignedPairVector2<U8Pair, 2>::DoInsertValue(U8Pair*, const U8Pair&);

// The 16-byte float quad vector (4-aligned): element copy-constructs float by float; the two range
// copies are 0x00476950 (front) and 0x0047c1c0 (back).
struct F16Quad {
    float a, b, c, d;
    F16Quad(const F16Quad& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
};
extern "C" F16Quad* __cdecl FUN_00476950(F16Quad* first, F16Quad* last, F16Quad* dest) throw(...);  // 0x00476950
extern "C" F16Quad* __cdecl FUN_0047c1c0(F16Quad* first, F16Quad* last, F16Quad* dest) throw(...);  // 0x0047c1c0
// the trailing (empty, trivially destructible) walk over the source range
inline void WalkQuads(F16Quad* first, F16Quad* last, F16Quad* dest)
{
    const bool bHasTrivialDestructor = false;
    F16Quad* f;
    F16Quad* d = dest;
    for (f = first; f != last; ++f, ++d) {
    }
}
// eastl::uninitialized_copy for the back half: picks the non-trivial path, then the out-of-line copy
inline F16Quad* UninitCopyQuad(F16Quad* first, F16Quad* last, F16Quad* dest)
{
    const bool bHasTrivialCopy = false;
    F16Quad* result = FUN_0047c1c0(first, last, dest);
    ScratchSlots_00476000<1>();
    WalkQuads(first, last, dest);
    return result;
}
template<class T, int A>
struct AlignedQuadVector : AlignedPairVector<T, A> {
    void DoInsertValue(T* position, const T& value);
};
template<class T, int A>
void AlignedQuadVector<T, A>::DoInsertValue(T* position, const T& value)
{
    if (this->mpEnd != this->mpCapacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < this->mpEnd)
            ++pValue;
        ::new(static_cast<void*>(this->mpEnd)) T(*(this->mpEnd - 1));
        PairCopyBackward(position, this->mpEnd - 1, this->mpEnd);
        *position = *pValue;
        ++this->mpEnd;
    } else {
        const uint nPrevSize = static_cast<uint>(this->mpEnd - this->mpBegin);
        const uint nNewSize = this->GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = FUN_00476950(this->mpBegin, position, pNewData);
        ::new(static_cast<void*>(pNewEnd)) T(value);
        ++pNewEnd;
        ScratchSlots_00476000<8>();
        pNewEnd = UninitCopyQuad(position, this->mpEnd, pNewEnd);
        this->DoFree(this->mpBegin, static_cast<uint>(this->mpCapacity - this->mpBegin));
        this->mpBegin = pNewData;
        this->mpEnd = pNewEnd;
        this->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00476680 ?DoInsertValue@?$AlignedQuadVector@UF16Quad@@$03@@QAEXPAUF16Quad@@ABU2@@Z
template void AlignedQuadVector<F16Quad, 4>::DoInsertValue(F16Quad*, const F16Quad&);

// The 64-byte block vector (4-aligned): out-of-line copy constructor 0x0045dca0, trivial assignment
// (rep movsd), both range copies through 0x0047a9a0.
struct Q64Block {
    unsigned int q[16];
    Q64Block(const Q64Block& o) { Copy(o); }
    void Copy(const Q64Block& src);                                                                // 0x0045dca0
};
Matrix44* CopyM44Range(Matrix44* first, Matrix44* last, Matrix44* dest);                            // 0x0047a9a0
template<class T, int A>
struct AlignedBlockVector : AlignedPairVector<T, A> {
    void DoInsertValue(T* position, const T& value);
};
template<class T, int A>
void AlignedBlockVector<T, A>::DoInsertValue(T* position, const T& value)
{
    if (this->mpEnd != this->mpCapacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < this->mpEnd)
            ++pValue;
        ::new(static_cast<void*>(this->mpEnd)) T(*(this->mpEnd - 1));
        PairCopyBackward(position, this->mpEnd - 1, this->mpEnd);
        *position = *pValue;
        ++this->mpEnd;
    } else {
        const uint nPrevSize = static_cast<uint>(this->mpEnd - this->mpBegin);
        const uint nNewSize = this->GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = reinterpret_cast<Q64Block*>(CopyM44Range(
            reinterpret_cast<Matrix44*>(this->mpBegin), reinterpret_cast<Matrix44*>(position),
            reinterpret_cast<Matrix44*>(pNewData)));
        ::new(static_cast<void*>(pNewEnd)) T(value);
        ++pNewEnd;
        pNewEnd = reinterpret_cast<Q64Block*>(CopyM44Range(
            reinterpret_cast<Matrix44*>(position), reinterpret_cast<Matrix44*>(this->mpEnd),
            reinterpret_cast<Matrix44*>(pNewEnd)));
        ScratchSlots_00476000<34>();
        this->DoFree(this->mpBegin, static_cast<uint>(this->mpCapacity - this->mpBegin));
        this->mpBegin = pNewData;
        this->mpEnd = pNewEnd;
        this->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00476ae0 ?DoInsertValue@?$AlignedBlockVector@UQ64Block@@$03@@QAEXPAUQ64Block@@ABU2@@Z
template void AlignedBlockVector<Q64Block, 4>::DoInsertValue(Q64Block*, const Q64Block&);

struct FloatPair_004763a0 {
    float x, y;
    FloatPair_004763a0(const FloatPair_004763a0& o) : x(o.x), y(o.y) {}
};

inline E8* UninitCopy8Impl_004763a0(E8* first, E8* last, E8* dest)
{
    for (; first != last; ++first, ++dest)
        ::new((void*)dest) FloatPair_004763a0(*(const FloatPair_004763a0*)first);
    return dest;
}

inline E8* UninitCopy8Wrap_004763a0(E8* first, E8* last, E8* dest)
{
    bool bTrivial = false;
    return UninitCopy8Impl_004763a0(first, last, dest);
}

inline void Destruct8Impl_004763a0(E8* first, E8* last, E8* dest)
{
    for (; first != last; ++first, ++dest) {}
}

inline void Destruct8Wrap_004763a0(E8* first, E8* last, E8* dest)
{
    bool bTrivial = false;
    Destruct8Impl_004763a0(first, last, dest);
}

// @ 0x004763a0
extern "C" E8* UninitCopy8Destruct(E8* first, E8* last, E8* dest) throw(...)
{
    E8* const pResult = UninitCopy8Wrap_004763a0(first, last, dest);
    Destruct8Wrap_004763a0(first, last, dest);
    return pResult;
}

// @ 0x00477930
void EditorHandles::Update(HandleState* st)
{
    ModelObj* model = mpModel;
    HandleArrays* a = &arrays;
    PartRecord* nDone = mpData->Parts();
    int nCount = mpData->Count();
    int recs = 0;
    for (int idx = st->mnNext; recs < 4 && idx < nCount * 2; ++idx, st->mnNext = idx) {
        int bBack = 0;
        int rec = idx;
        if (rec >= nCount) {
            bBack = 1;
            rec = rec - nCount;
        }
        if (a->present[rec] == 0)
            continue;
        PartRecord* slot = &nDone[rec];
        bool hasRef = a->res[rec] != 0;
        if (bBack == 1) {
            if (hasRef) {
                int n = SP::GetEltCount((SP::cMeshData*)(ThreadedObject*)a->res[rec], (SP::tMDElementClass)5);
                if (n + mnBase > 0x40) {
                    ((Obj*)&sink)->Widen((int*)&DropRange(mnEnd - mnBase, mnBase));
                    ScratchSlots_00477930<2>();
                    mnBase = 0;
                    indexCounts.push_back(model->idx.size());
                    ScratchSlots_00477930<2>();
                    triCounts.push_back(model->tris.size());
                    ScratchSlots_00477930<2>();
                }
                InstantiateModel(a->res[rec], &model->obj70, &model->obj84, mnBase);
                elems.push_back(Elem7c(a->xfA[rec], a->refs[rec], a->targets[rec]));
                SetLastTransform(a->xfB[rec]);
                mnBase = mnBase + n;
                mnEnd = mnEnd + n;
                ScratchSlots_00477930<12>();
            } else if (slot->mbFallback) {
                elems.push_back(Elem7c(0));
            }
        }
        ThreadedObject* res;
        if (bBack == 0)
            res = hasRef ? 0 : (ThreadedObject*)a->present[rec];
        else
            res = hasRef ? a->res[rec] : HAutoRef<ThreadedObject>(0);
        if (res) {
            int uv1 = model->tris.size();
            unsigned r = model->uvs.size();
            if (bBack == 0 && ((VectorU32*)&fixedRef)->empty())
                ApplyResource(res, model, 0);
            else if (bBack == 0)
                ApplyResource(res, model, &fixedRef.mpBegin[rec]);
            else
                ApplyResource(res, model, &a->xfB.mpBegin[rec]);
            int tri1 = model->tris.size();
            unsigned tri0 = model->uvs.size();
            Rect4f* rc = &a->rects.mpBegin[slot->mRectIndex];
            for (unsigned j = r; j < tri0; ++j) {
                Vec2i* uv = &model->uvs.mpBegin[j];
                (*uv)[0] *= rc->x1 - rc->x0;
                (*uv)[1] *= rc->y1 - rc->y0;
                (*uv)[0] += rc->x0;
                (*uv)[1] += rc->y0;
            }
            int kMax = slot->mRectIndex;
            while (nDone[kMax].mbInheritParent == 1)
                kMax = nDone[kMax].mParentIndex;
            const unsigned sv = 0x40;
            while ((unsigned)kMax >= sv && nDone[kMax].mParentIndex != -1)
                kMax = nDone[kMax].mParentIndex;
            ShortIdx4 uv0;
            uv0.v[0] = kMax * 3;
            uv0.v[1] = 0;
            uv0.v[2] = 0;
            uv0.v[3] = 0;
            model->obj70.Set(tri1, &uv0);
            model->obj84.Set(tri1, Vec4c(1.0f, 0.0f, 0.0f, 0.0f));
            ScratchSlots_00477930<12>();
            recs++;
        }
    }
    if (st->Next() < nCount * 2) {
        ((::CallbackRegistry_00475580*)st)->RegisterX((unsigned int)(this));
    } else {
        st->mbDone = 1;
        st->RegisterX((unsigned int)(this));
    }
}

// @ 0x00478390 ?DoInsertValue@?$FixedPairVector@UP8@@@@QAEXPAUP8@@ABU2@@Z
template<class T>
void FixedPairVector<T>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new(static_cast<void*>(mpEnd)) T(*(mpEnd - 1));
        PairCopyBackward_00478390(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint nPrevSize = static_cast<uint>(mpEnd - mpBegin);
        const uint nNewSize = GetNewCapacity(nPrevSize);
        T* const pNewData = DoAllocate(nNewSize);
        T* pNewEnd = reinterpret_cast<T*>(UninitCopy8Destruct(
            reinterpret_cast<E8*>(mpBegin),
            reinterpret_cast<E8*>(position),
            reinterpret_cast<E8*>(pNewData)));
        ::new(static_cast<void*>(pNewEnd)) T(value);
        ++pNewEnd;
        pNewEnd = reinterpret_cast<T*>(UninitCopy8Destruct(
            reinterpret_cast<E8*>(position),
            reinterpret_cast<E8*>(mpEnd),
            reinterpret_cast<E8*>(pNewEnd)));
        ScratchSlots_00478390<16>();
        DoFree(mpBegin, static_cast<uint>(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
template void FixedPairVector<P8>::DoInsertValue(P8*, const P8&);

struct AABBDtor {
    ~AABBDtor() { Ptr164Destroy(this); }
};

static __forceinline void InlineDestroyVec4(SkinVecU32* self)
{
    for (unsigned int* p = self->mpBegin; p < self->mpEnd; ++p) {}
    ((PointerVector*)self)->Free();
}

static __forceinline void InlineDestroyVec4(SkinVecU32Set* self)
{
    for (unsigned int* p = self->mpBegin; p < self->mpEnd; ++p) {}
    ((PointerVector*)self)->Free();
}

static __forceinline void InlineDestroyVec4(SkinChartPtrVec* self)
{
    for (SkinChart** p = self->mpBegin; p < self->mpEnd; ++p) {}
    ((PointerVector*)self)->Free();
}

static __forceinline void InlineDestroyVec8(SkinScratchVec* self)
{
    for (ScratchInfo* p = self->mpBegin; p < self->mpEnd; ++p) {}
    ((RawVec8*)self)->dealloc();
}

// @ 0x00507670
void __fastcall DestroySkinnerMesh(SkinnerMesh* self)
{
    SkinStoreVtable(self, &sSkinnerMeshVtbl);
    for (unsigned int i = 0; i < self->mTextureCharts.size(); ++i) {
        delete self->mTextureCharts[i];
        self->mTextureCharts[i] = 0;
    }
    if (self->mpAABBTree != 0) {
        delete static_cast<AABBDtor*>(self->mpAABBTree);
        self->mpAABBTree = 0;
    }
    InlineDestroyVec8(&self->mScratch);
    InlineDestroyVec4(&self->mUserDataV);
    InlineDestroyVec4(&self->mUserDataT);
    InlineDestroyVec4(&self->mCutTriangles);
    InlineDestroyVec4(&self->mCollarIndices);
    InlineDestroyVec4(&self->mChartBoundaryIndices);
    InlineDestroyVec8(&self->mTCInfos);
    InlineDestroyVec4(&self->mChartIterIDs);
    InlineDestroyVec4(&self->mTextureChartTriIdxs);
    InlineDestroyVec4(&self->mTextureCharts);
    VSetDestroy(&self->mNeighborEdgeNodes);
    InlineDestroyVec4(&self->mNeighborEdgeBuckets);
    InlineDestroyVec4(&self->mNonManifoldEdgeIndices);
    InlineDestroyVec4(&self->mNeighborIndices);
    InlineDestroyVec4(&self->mTextureIndices);
    VecFDestroy(&self->mNormalIndices);
    VecFDestroy(&self->mVertexIndices);
    Vec24Destroy(&self->mTangents);
    Vec30Destroy(&self->mTextureCoordinates);
    VSetDestroy(&self->mNormals);
    VSetDestroy(&self->mVertices);
    SkinStoreVtable(self, ((void**)kRefCountBaseVtbl));
}

#pragma pack(push, 1)
struct DestroyVectorsFrame {
    int v_l124;
    int dead0[3];
    int v_l108;
    int v_l104;
    int dead1[3];
    int v_l88;
    int v_l84;
    int dead2[3];
    int v_l68;
    int v_l64;
    int dead3[3];
    int v_l48;
    int v_l44;
    int dead4[3];
    int v_l28;
    int v_l24;
    int dead5[3];
    int v_l8;
};
#pragma pack(pop)

// @ 0x00507b30
void __fastcall DestroyVectors(SkinChart* self)
{
    DestroyVectorsFrame fb;
    fb.v_l24 = (int)self + 128;
    fb.v_l8 = *(int*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 12) {
    }
    DestroySubA((void*)fb.v_l24);
    fb.v_l44 = (int)self + 108;
    fb.v_l28 = *(int*)fb.v_l44;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l28 = fb.v_l28 + 4) {
    }
    ((PointerVector*)fb.v_l44)->Free();
    fb.v_l64 = (int)self + 68;
    fb.v_l48 = *(int*)fb.v_l64;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l64 + 4); fb.v_l48 = fb.v_l48 + 20) {
    }
    DestroySubC((void*)fb.v_l64);
    fb.v_l84 = (int)self + 48;
    fb.v_l68 = *(int*)fb.v_l84;
    for (; (unsigned int)fb.v_l68 < (unsigned int)*(int*)((char*)fb.v_l84 + 4); fb.v_l68 = fb.v_l68 + 4) {
    }
    ((PointerVector*)fb.v_l84)->Free();
    fb.v_l104 = (int)self + 28;
    fb.v_l88 = *(int*)fb.v_l104;
    for (; (unsigned int)fb.v_l88 < (unsigned int)*(int*)((char*)fb.v_l104 + 4); fb.v_l88 = fb.v_l88 + 4) {
    }
    ((PointerVector*)fb.v_l104)->Free();
    fb.v_l124 = (int)self + 8;
    fb.v_l108 = *(int*)fb.v_l124;
    for (; (unsigned int)fb.v_l108 < (unsigned int)*(int*)((char*)fb.v_l124 + 4); fb.v_l108 = fb.v_l108 + 4) {
    }
    ((PointerVector*)fb.v_l124)->Free();
}

// @ 0x00507c70
SkinnerMesh::SkinnerMesh(const SkinnerMesh& o)
    : mVertices(Alloc()), mNormals(Alloc()), mTextureCoordinates(Alloc()), mTangents(Alloc()),
      mVertexIndices(Alloc()), mNormalIndices(Alloc()), mTextureIndices(Alloc()),
      mNeighborIndices(Alloc()), mNonManifoldEdgeIndices(Alloc()), mNeighborEdgeBuckets(Alloc()),
      mNeighborEdgeNodes(), mTextureCharts(Alloc()), mTextureChartTriIdxs(Alloc()),
      mChartIterIDs(Alloc()), mTCInfos(Alloc()), mChartBoundaryIndices(Alloc()),
      mBounds(), mpAABBTree(0), mCollarIndices(Alloc()), mCutTriangles(Alloc()),
      mUserDataT(Alloc()), mUserDataV(Alloc()), mScratch(Alloc())
{
    mVertices = o.mVertices;
    mNormals = o.mNormals;
    *(vector<Pair8, 4>*)&mTextureCoordinates = *(const vector<Pair8, 4>*)&o.mTextureCoordinates;
    mTangents = o.mTangents;
    *(FloatVec*)&mVertexIndices = *(const FloatVec*)&o.mVertexIndices;
    *(FloatVec*)&mNormalIndices = *(const FloatVec*)&o.mNormalIndices;
    *(FloatVec*)&mTextureIndices = *(const FloatVec*)&o.mTextureIndices;
    *(FloatVec*)&mNeighborIndices = *(const FloatVec*)&o.mNeighborIndices;
    *(FloatVec*)&mNonManifoldEdgeIndices = *(const FloatVec*)&o.mNonManifoldEdgeIndices;
    *(FloatVec*)&mNeighborEdgeBuckets = *(const FloatVec*)&o.mNeighborEdgeBuckets;
    *(FloatVec*)&mChartIterIDs = *(const FloatVec*)&o.mChartIterIDs;
    *(FloatVec*)&mChartBoundaryIndices = *(const FloatVec*)&o.mChartBoundaryIndices;
    *(PairVector*)&mTCInfos = *(const PairVector*)&o.mTCInfos;
    *(FloatVec*)&mTextureCharts = *(const FloatVec*)&o.mTextureCharts;
    for (unsigned int i = 0; i < mTextureCharts.size(); ++i) {
        mTextureCharts[i] = new("Skinner", 0, 0, 0, 0) SkinChart(*mTextureCharts[i]);
    }
    mTotalChartVBufferVertices = o.mTotalChartVBufferVertices;
    *(PairVector*)&mScratch = *(const PairVector*)&o.mScratch;
    mScratchUser = o.mScratchUser;
    *(FloatVec*)&mUserDataT = *(const FloatVec*)&o.mUserDataT;
    mCollarIndices.clear();
    ((RangeFreeVector*)&mCutTriangles)->FreeRange();
}

// @ 0x0050a0a0
void SkinnerMesh::DiscoverCharts()
{
    unsigned int nTris = mVertexIndices.size() / 3;
    mTextureIndices.resize(mVertexIndices.size());
    mScratch.resize(mVertices.size());
    ScratchInfo tmpl;
    tmpl.chart_iter = 0xffffffff;
    FillScratchEntries(mScratch.begin(), mScratch.end(), tmpl);
    ScratchSlots<2>();

    SkinChart* region = new("Skinner", 0, 0, 0, 0) SkinChart();
    const unsigned int none = 0x7fffffff;
    unsigned int index = mTextureCharts.size();
    ScratchSlots<44>();
    PairSet pending;
    unsigned int qPos;
    unsigned int resume = 0;
    while (1) {
        unsigned int f;
        unsigned int grp;
        int err;
        f = resume;
        if (mChartIterIDs[f] > index) {
            for (f = 0; f < nTris; ++f) {
                if (mChartIterIDs[f] <= index)
                    break;
            }
        }
        if (f == nTris)
            break;
        grp = ComputeTriangleTextureFacing(f);
        *region = SkinChart();
        region->iter = index;
        region->facing = grp;
        region->s_min = kFloatMax;
        region->s_max = -kFloatMax;
        region->t_min = kFloatMax;
        region->t_max = -kFloatMax;
        region->packing_flags = 0;
        ((::ScriptQueueVec*)&pending)->erase((ParticleSelectEntry*)pending.mpBegin, (ParticleSelectEntry*)pending.mpEnd);
        qPos = 0;
        err = AllocateTextureCoordinate(f * 3, region, -1);
        err = AllocateTextureCoordinate(f * 3 + 1, region, -1);
        AddTriangleToChart(f, 0, region);
        for (unsigned int i = 0; i < 3; ++i) {
            unsigned int val;
            unsigned int edgeIdx;
            unsigned int otherFace;
            unsigned int adjEdge;
            edgeIdx = f * 3 + i;
            val = mNeighborIndices[edgeIdx];
            otherFace = val / 3;
            adjEdge = val % 3;
            if (mChartIterIDs[otherFace] <= index && ComputeTriangleTextureFacing(otherFace) == grp &&
                AreNormalsSharedAcrossEdge(f, i, otherFace, adjEdge) &&
                !DoesTriangleIntersectChart(otherFace, adjEdge, region)) {
                mChartIterIDs[otherFace] = none;
                pending.push_back(Pair2(otherFace, adjEdge));
            }
        }
        while (qPos < ((const PairVector4*)&pending)->size()) {
            unsigned int side;
            Pair2 pair;
            unsigned int a;
            pair = pending[qPos++];
            a = pair.first;
            side = pair.second;
            AddTriangleToChart(a, side, region);
            for (unsigned int m = 0; m < 3; ++m) {
                if (m != side) {
                    unsigned int nbr2;
                    unsigned int offset2;
                    unsigned int word2;
                    unsigned int otherEdge2;
                    offset2 = a * 3 + m;
                    word2 = mNeighborIndices[offset2];
                    nbr2 = word2 / 3;
                    otherEdge2 = word2 % 3;
                    if (mChartIterIDs[nbr2] <= index) {
                        if (ComputeTriangleTextureFacing(nbr2) == grp &&
                            AreNormalsSharedAcrossEdge(a, m, nbr2, otherEdge2) &&
                            !DoesTriangleIntersectChart(nbr2, otherEdge2, region)) {
                            mChartIterIDs[nbr2] = none;
                            pending.push_back(Pair2(nbr2, otherEdge2));
                        } else {
                            mChartIterIDs[nbr2] = index + 1;
                            resume = nbr2;
                        }
                    }
                }
            }
        }
        ((UIntVecOut*)&mTextureCharts)->push_back((unsigned int)new("Skinner", 0, 0, 0, 0) SkinChart(*region));
        index = index + 1;
    }
    delete region;
}

template <class T> inline void reverse_atlas(T* first, T* last)
{
    ScratchSlots<1>();
    for (; first < --last; ++first)
        eastl::iter_swap(first, last);
}
template <class V> inline SkinChart** FixedBegin(V& v) { return v.mpBegin; }
template <class V> inline SkinChart** FixedEnd(V& v) { return v.mpEnd; }


inline float& UVAt(cSPVector2& v, int i) { return (&v.x)[i]; }
inline cSPVector2::cSPVector2(float px, float py) { x = px; y = py; }

inline void ChartPackingRow::AddChart(SkinChart* peer, float amount)
{
    reinterpret_cast<FixedVec*>(&a)->push_back((uint32_t)peer);
    w += amount;
    float lim = peer->t_max - peer->t_min;
    float* p = &h_max;
    float* q;
    if (*p > lim)
        q = p;
    else
        q = &lim;
    h_max = *q;
}
inline void SkinChart::RotateBounds()
{
    packing_flags ^= 1;
    float* p1 = &t_max;
    float* p2 = &s_max;
    float t1 = *p2;
    *p2 = *p1;
    *p1 = t1;
    float* p3 = &t_min;
    float* p4 = &s_min;
    float t2 = *p4;
    *p4 = *p3;
    *p3 = t2;
}
inline ChartPackingRow::chart_packing_row()
{
    reinterpret_cast<FixedVector<64>*>(&a)->FixedVector<64>::FixedVector();
    w = 0.0f;
    h_max = 0.0f;
    t_squeeze = 0.0f;
}

struct RowDtor { void Destroy(); }; // 0x004209b0
struct RawPackingRow { uint32_t w00; uint32_t w01; uint32_t w02; uint32_t w03; uint32_t w04; uint32_t w05; uint32_t w06; uint32_t w07; uint32_t w08; uint32_t w09; uint32_t w10; uint32_t w11; uint32_t w12; uint32_t w13; uint32_t w14; uint32_t w15; uint32_t w16; uint32_t w17; uint32_t w18; uint32_t w19; uint32_t w20; uint32_t w21; uint32_t w22; uint32_t w23; uint32_t w24; };

// @ 0x0050aac0
void SkinnerMesh::PackAndRescaleCharts(float padding)
{
    __declspec(align(4)) RawPackingRow y33;
    unsigned int a23 = mTextureCharts.size();
    float cur = 0.0f;
    unsigned int limitW;
    for (limitW = 0; limitW < a23; ++limitW) {
        SkinChart* atlas = mTextureCharts[limitW];
        atlas->s_max += padding;
        atlas->s_min -= padding;
        atlas->t_max += padding;
        atlas->t_min -= padding;
        float num = atlas->s_max - atlas->s_min;
        float sizeTotal = atlas->t_max - atlas->t_min;
        cur += num * sizeTotal;
        if (num > sizeTotal) {
            atlas->RotateBounds();
            eastl::swap(num, sizeTotal);
        }
    }

    float s9 = sqrtf(cur);
    float x14 = 1.1f;

    AtlasVector<SkinChart*> q(mTextureCharts);
    eastl::sort(q.begin(), q.end(), UVChartCompare());
    AtlasFixedVector<ChartPackingRow, 16> a31(1);
    ChartPackingRow* y3 = &a31[0];
    unsigned int nCharts = 0;
    while (nCharts < q.size()) {
        SkinChart* width = q[nCharts];
        while (width == 0 && nCharts < q.size() - 1) {
            ++nCharts;
            width = q[nCharts];
        }
        if (width == 0)
            break;
        float shelves = width->s_max - width->s_min;
        if (y3->w + shelves < s9 * x14) {
            y3->AddChart(width, shelves);
            ++nCharts;
        } else {
            for (unsigned int j = nCharts + 1; j < q.size(); ++j) {
                SkinChart* other = q[j];
                if (other != 0) {
                    float otherWidth = other->s_max - other->s_min;
                    if (y3->w + otherWidth < s9 * x14) {
                        y3->AddChart(other, otherWidth);
                        q[j] = 0;
                    }
                }
            }
            reinterpret_cast<ChartPackingRow*>(&y33)->ChartPackingRow::chart_packing_row();
            a31.push_back(*reinterpret_cast<ChartPackingRow*>(&y33));
            reinterpret_cast<RowDtor*>(&y33)->Destroy();
            y3 = &a31[a31.size() - 1];
        }
    }

    float u22 = 0.0f;
    float p33 = 0.0f;
    for (limitW = 0; limitW < a31.size() / 2; ++limitW) {
        ChartPackingRow* atlas = &a31[limitW * 2];
        ChartPackingRow* b = &a31[limitW * 2 + 1];
        reverse_atlas(FixedBegin(atlas->a), FixedEnd(atlas->a));
        float sizeTotal = -(atlas->h_max + b->h_max);
        unsigned int num = 0;
        unsigned int a = 0;
        float cnt = 0.0f;
        float side = 0.0f;
        while (num < atlas->a.size() && a < b->a.size()) {
            SkinChart* c = atlas->a.mpBegin[num];
            SkinChart* shelf = b->a.mpBegin[a];
            float factor = c->s_max - c->s_min;
            float rowList = c->t_max - c->t_min;
            float limitW = shelf->s_max - shelf->s_min;
            float g = shelf->t_max - shelf->t_min;
            float c5 = rowList;
            float a15 = atlas->h_max + b->h_max - g + sizeTotal;
            if (c5 > a15)
                sizeTotal += c5 - a15;
            float prev = factor - cnt;
            float s19 = limitW - side;
            if (s19 > prev) {
                ++num;
                cnt = 0.0f;
                side += prev;
            } else if (prev > s19) {
                ++a;
                side = 0.0f;
                cnt += s19;
            } else {
                ++num;
                ++a;
                cnt = 0.0f;
                side = 0.0f;
            }
        }
        b->t_squeeze = sizeTotal;
        u22 = eastl::max(eastl::max(b->w, atlas->w), u22);
        p33 += eastl::max(atlas->h_max + b->h_max + b->t_squeeze, atlas->h_max);
    }
    if (a31.size() & 1) {
        ChartPackingRow* last = &a31[a31.size() - 1];
        u22 = eastl::max(last->w, u22);
        p33 += last->h_max;
    }

    AtlasVector<uint32_t> h32;
    float p4 = 1.0f / eastl::max(u22, p33);
    float g14 = 0.0f;
    for (limitW = 0; limitW < a31.size(); ++limitW) {
        ChartPackingRow* shelves = &a31[limitW];
        float width = 0.0f;
        for (unsigned int count = 0; count < shelves->a.size(); ++count) {
            SkinChart* n4 = shelves->a.mpBegin[count];
            float maxWidth = n4->s_max - n4->s_min;
            float bound = n4->t_max - n4->t_min;
            float scale = width - n4->s_min;
            float charts = g14 - n4->t_min;
            if (limitW & 1)
                charts += shelves->h_max - bound + shelves->t_squeeze;
            cSPVector2 factor(scale, charts);

            h32.clear();
            h32.reserve(n4->tri_idxs.size() * 3);
            unsigned int gap;
            for (gap = 0; gap < n4->tri_idxs.size(); ++gap) {
                uint32_t cells = n4->tri_idxs[gap];
                h32.push_back(mTextureIndices[cells * 3]);
                h32.push_back(mTextureIndices[cells * 3 + 1]);
                h32.push_back(mTextureIndices[cells * 3 + 2]);
            }
            eastl::sort(h32.begin(), h32.end());
            h32.erase(reinterpret_cast<uint32_t*>(Unique(reinterpret_cast<int*>(h32.begin()), reinterpret_cast<int*>(h32.end()))), h32.end());

            bool z25 = (n4->packing_flags & 1) ? true : false;
            float atlas = n4->s_max + n4->s_min;
            for (uint32_t* it = h32.begin(); it != h32.end(); ++it) {
                cSPVector2& uv = mTextureCoordinates[*it];
                if (z25) {
                    float u = UVAt(uv, 1);
                    UVAt(uv, 1) = UVAt(uv, 0);
                    UVAt(uv, 0) = atlas - u;
                }
                uv += factor;
                uv *= p4;
            }
            for (gap = 0; gap < n4->boundary_vertices.size(); ++gap) {
                cSPVector2& uv = n4->boundary_vertices[gap].tex;
                if (z25) {
                    float u = UVAt(uv, 1);
                    UVAt(uv, 1) = UVAt(uv, 0);
                    UVAt(uv, 0) = atlas - u;
                }
                uv += factor;
                uv *= p4;
            }

            n4->s_min += scale;
            n4->s_min *= p4;
            n4->s_max += scale;
            n4->s_max *= p4;
            n4->t_min += charts;
            n4->t_min *= p4;
            n4->t_max += charts;
            n4->t_max *= p4;
            n4->packing_flags &= ~1u;
            width += maxWidth;
        }
        g14 += shelves->h_max + shelves->t_squeeze;
    }
}

// @ 0x0050c6c0
void SkinnerMesh::AppendMesh(const SkinnerMesh& other)
{
    int oldVerts = static_cast<int>(mVertices.size());
    int oldNorms = static_cast<int>(mNormals.size());
    int texCoordCount = static_cast<int>(mTextureCoordinates.size());
    int cCount = static_cast<int>(mTextureCharts.size());
    unsigned startIdx = mVertexIndices.size();
    unsigned numTris = startIdx / 3;
    int otherV = static_cast<int>(other.mVertices.size());
    int otherIdxCount = static_cast<int>(other.mVertexIndices.size());
    int newTotalIdx = static_cast<int>(mVertexIndices.size()) + otherIdxCount;

    mVertices.insert(mVertices.end(), other.mVertices.begin(), other.mVertices.end());
    mUserDataV.insert(mUserDataV.end(), other.mUserDataV.begin(), other.mUserDataV.end());
    mNormals.insert(mNormals.end(), other.mNormals.begin(), other.mNormals.end());
    mTextureCoordinates.insert(mTextureCoordinates.end(), other.mTextureCoordinates.begin(), other.mTextureCoordinates.end());
    mTangents.insert(mTangents.end(), other.mTangents.begin(), other.mTangents.end());
    mNonManifoldEdgeIndices.insert(mNonManifoldEdgeIndices.end(), other.mNonManifoldEdgeIndices.begin(), other.mNonManifoldEdgeIndices.end());

    mTCInfos.resizeTC(mTextureCoordinates.size());
    ScratchSlots<4>();
    for (unsigned i = 0, tcCount = other.mTCInfos.size(); i < tcCount; i++) {
        mTCInfos.mpBegin[texCoordCount + i].unpacked_idx = other.mTCInfos[i].unpacked_idx + cCount;
        mTCInfos.mpBegin[texCoordCount + i].count = other.mTCInfos[i].count + oldVerts;
    }

    mVertexIndices.resize(newTotalIdx);
    ScratchSlots<3>();
    mNormalIndices.resize(newTotalIdx);
    ScratchSlots<3>();
    mTextureIndices.resize(newTotalIdx);
    mNeighborIndices.resize(newTotalIdx);
    for (unsigned i = 0; i < static_cast<unsigned>(otherIdxCount); i++) {
        mVertexIndices.mpBegin[startIdx + i] = other.mVertexIndices[i] + oldVerts;
        mNormalIndices.mpBegin[startIdx + i] = other.mNormalIndices[i] + oldNorms;
        mTextureIndices.mpBegin[startIdx + i] = other.mTextureIndices[i] + texCoordCount;
        mNeighborIndices.mpBegin[startIdx + i] = startIdx + other.mNeighborIndices[i];
    }

    mNonManifoldEdgeIndices.resize(mVertices.size() + otherV);
    ScratchSlots<3>();
    for (unsigned i = 0; i < static_cast<unsigned>(otherV); i++)
        mNonManifoldEdgeIndices.mpBegin[oldVerts + i] = other.mNonManifoldEdgeIndices[i] + startIdx;

    if (!((VectorU32*)&other.mTextureCharts)->empty()) {
        ((UIntVector4*)&mChartBoundaryIndices)->resize(newTotalIdx, 0xffffffffu);
        ScratchSlots<2>();
        mTextureCharts.resize(other.mTextureCharts.size() + cCount);
        for (unsigned j = 0, n = other.mTextureCharts.size(); j < n; j++) {
            SkinChart* c = new("Skinner", 0, 0, 0, 0) SkinChart(*other.mTextureCharts[j]);
            for (unsigned k = 0; k < ((const UIntVector4*)&c->tri_idxs)->size(); k++)
                c->tri_idxs[k] += numTris;
            c->iter = c->iter + cCount;
            mTextureCharts.mpBegin[cCount + j] = c;
        }
        for (unsigned m = 0, n = static_cast<unsigned>(otherIdxCount) / 3; m < n; m++) {
            ((UIntVecOut*)&mChartIterIDs)->push_back(other.mChartIterIDs.mpBegin[m] - cCount);
        }
    }
    mUserDataT.insert((int)mUserDataT.end(), (int)other.mUserDataT.begin(), (int)other.mUserDataT.end());
}

// eastl::vector<float> operator= helpers, as retail's /Od body inlines them
namespace fv {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
inline void copy(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memcpy(result, first, (uint)((const char*)last - (const char*)first));
}
inline uint32_t* copy_ret(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    return (uint32_t*)memcpy(result, first, (uint)((const char*)last - (const char*)first)) + (last - first);
}
inline void destruct(uint32_t* first, uint32_t* last)
{
    for (; first < last; ++first) {
    }
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
inline void DoFree(uint32_t* p, uint32_t n)
{
    if (p && p[-1])
        FreeBlock(p, n * sizeof(uint32_t));
}
}  // namespace fv
// @ 0x0050d4e0 ??4FloatVec@@QAEAAU0@ABU0@@Z
FloatVec& FloatVec::operator=(const FloatVec& x)
{
    if (&x != this) {
        const uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            uint32_t* const pNewData = AllocCopyB(n, x.mpBegin, x.mpEnd);
            fv::ScratchSlots<13>();
            fv::destruct(mpBegin, mpEnd);
            fv::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (uint32_t)(mpEnd - mpBegin)) {
            fv::copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            eastl::uninitialized_copy_ptr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            fv::ScratchSlots<17>();
        } else {
            uint32_t* const pNewEnd = fv::copy_ret(x.mpBegin, x.mpEnd, mpBegin);
            fv::destruct(pNewEnd, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x0050d750 ??4PairVector@@QAEAAU0@ABU0@@Z
PairVector& PairVector::operator=(const PairVector& x)
{
    if (&x != this) {
        uint32_t n = static_cast<uint32_t>(x.mpEnd - x.mpBegin);
        if (n > static_cast<uint32_t>(mpCapacity - mpBegin)) {
            P2* const pNewData = ((P2*)((::IntPairVector_s00568d10*)this)->AllocCopy(n, (unsigned int)(x.mpBegin), (unsigned int)(x.mpEnd)));
            ScratchPad<9>();
            eastl::destruct(mpBegin, mpEnd);
            DoFree8(mpBegin, static_cast<uint32_t>(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > static_cast<uint32_t>(mpEnd - mpBegin)) {
            Copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            UninitCopy8(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            ScratchPad<11>();
        } else {
            P2* const position = Copy(x.mpBegin, x.mpEnd, mpBegin);
            eastl::destruct(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x0050da10
void PairVector::resize(uint32_t n)
{
    if (n > static_cast<uint32_t>(mpEnd - mpBegin)) {
        insert(mpEnd, n - static_cast<uint32_t>(mpEnd - mpBegin), P2());
        ScratchPad<6>();
    } else {
        ((::ScriptQueueVec*)this)->erase((ParticleSelectEntry*)(mpBegin + n), (ParticleSelectEntry*)mpEnd);
    }
}

// @ 0x0050dea0
TripleVector& TripleVector::operator=(const TripleVector& x)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l164;
    int v_l160_10;
    int v_l156_10;
    int v_l152_14;
    int v_l148_28;
    int v_l144_19;
    unsigned char v_l139_18;
    unsigned char v_l138;
    unsigned char v_l137;
    int dead_1_c[11];
    int v_l92_h;
    int v_l88_j;
    int v_l84_m;
    int v_l80;
    if (&x != this) {
        v_l8 = (int)((int)((int)x.mpEnd - (int)x.mpBegin) / 12);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)mpCapacity - (int)mpBegin) / 12)) {
            v_l12_40 = (int)AllocCopy(
                (unsigned int)v_l8,
                x.mpBegin,
                x.mpEnd);
            v_l56_j = (int)mpBegin;
            for (; (unsigned int)v_l56_j < (unsigned int)mpEnd; v_l56_j = v_l56_j + 12) {
            }
            v_l68 = (int)((int)((int)mpCapacity - (int)mpBegin) / 12);
            v_l64_r = (int)mpBegin;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)v_l60_g);
                }
            }
            mpBegin = (T12*)(v_l12_40);
            mpCapacity = (T12*)((int)(v_l8 * 12 + (int)mpBegin));
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)mpEnd - (int)mpBegin) / 12)) {
                v_l92_h = (int)mpBegin;
                v_l88_j = (int)((int)((int)((int)((int)mpEnd - (int)mpBegin) / 12) * 12) + (int)x.mpBegin);
                v_l84_m = (int)x.mpBegin;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_h;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88_j; v_l80 = v_l80 + 12, v_l76_r = v_l76_r + 12) {
                    *(T12*)v_l80 = *(T12*)v_l76_r;
                }
                FUN_0050eb40(
                    (T12*)((int)((int)((int)((int)mpEnd - (int)mpBegin) / 12) * 12) + (int)x.mpBegin),
                    x.mpEnd,
                    mpEnd);
            } else {
                v_l160_10 = (int)mpBegin;
                v_l156_10 = (int)x.mpEnd;
                v_l152_14 = (int)x.mpBegin;
                v_l138 = (unsigned char)0;
                v_l137 = (unsigned char)0;
                v_l139_18 = (unsigned char)0;
                v_l148_28 = v_l160_10;
                v_l144_19 = v_l152_14;
                for (; v_l144_19 != v_l156_10; v_l148_28 = v_l148_28 + 12, v_l144_19 = v_l144_19 + 12) {
                    *(T12*)v_l148_28 = *(T12*)v_l144_19;
                }
                v_l16_i = v_l148_28;
                v_l164 = v_l16_i;
                for (; (unsigned int)v_l164 < (unsigned int)mpEnd; v_l164 = v_l164 + 12) {
                }
            }
        }
        mpEnd = (T12*)((int)(v_l8 * 12 + (int)mpBegin));
    }
    return *this;
}

// ---------------------------------------------------------------------------
// ChartRowVector destructor (0x0050e290), byte-exact lifted form.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct RowVectorDtorFrame {
    int dead0[3];
    int v_l28;
    int v_l24;
    int dead1[3];
    int v_l8;
};
#pragma pack(pop)
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) operator delete[]((void*)((unsigned int)(p))); }

struct D_0050e290 : VecBase { void FUN_0050e290(); };

// @ 0x0050e290
void D_0050e290::FUN_0050e290()
{
    RowVectorDtorFrame fb;
    fb.v_l28 = *(int*)((char*)this + 4);
    fb.v_l24 = *(int*)(int)this;
    for (; (unsigned int)fb.v_l24 < (unsigned int)fb.v_l28; fb.v_l24 = fb.v_l24 + 100) {
        fb.v_l8 = *(int*)fb.v_l24;
        for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 4) {
        }
        ((StrWriter*)fb.v_l24)->Free();
        il2c_d_FUN_00f47380(fb.v_l24, 0);
    }
    this->VecBase::~VecBase();
    return;
}

// 0x0050e290: not byte-exact; the byte-exact version is the lifted one in match/slices/s0050e290/s0050e290.cpp
ChartRowVector::~ChartRowVector()
{
    ScratchSlots<6>();
    for (ChartRow* p = mpBegin; p < mpEnd; ++p) {
        FixedVec& v = p->vec;
        for (uint32_t* q = v.mpBegin; q < v.mpEnd; ++q) {}
        v.Destroy();
        DeleteElemConditional(p, 0);
    }
}

// @ 0x0050e410
void ChartRowVector::push_back(const ChartRow& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) ChartRow(value);
    else
        DoInsertValue(mpEnd, value);
}

// @ 0x0050e4b0
extern "C" int* Unique(int* first, int* last) throw(...)
{
    first = AdjacentFind(first, last);
    if (first != last) {
        int* dest(first);
        for (++first; first != last; ++first) {
            if (!(*dest == *first))
                *++dest = *first;
        }
        return ++dest;
    }
    return last;
}

// @ 0x0050e570
cSPVector2& operator+=(cSPVector2& a, const cSPVector2& b)
{
    Vec2f r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    a.x = r.x;
    a.y = r.y;
    return a;
}

// ranges up to this many elements go straight to insertion sort (EASTL kQuickSortLimit)
static const int kQuickSortLimit = 28;

// @ 0x0050ebe0
void SortCmp(int* first, int* last, uint8_t cmp)
{
    if (first != last) {
        ScratchSlots<26>();
        int n = (int)(last - first);
        int i = 0;
        for (; n != 0; ++i)
            n >>= 1;
        QuickSortCmp(first, last, i * 2 - 2, cmp);
        if ((int)(last - first) > kQuickSortLimit) {
            InsertionSortCmp((Keyed**)first, (Keyed**)(first + kQuickSortLimit), cmp);
            InsertionSortSimpleCmp(first + kQuickSortLimit, last, cmp);
        } else {
            InsertionSortCmp((Keyed**)first, (Keyed**)last, cmp);
        }
    }
}

// @ 0x0050f0d0
void SortDefault(int* first, int* last)
{
    if (first != last) {
        int n = static_cast<int>(last - first);
        int i = 0;
        for (; n != 0; ++i)
            n >>= 1;
        QuickSortU32((unsigned int*)first, (unsigned int*)last, i * 2 - 2);
        if (static_cast<int>(last - first) > 0x1c) {
            InsertionSortU32((unsigned int*)first, (unsigned int*)(first + 0x1c));
            InsertionSortSimpleU32((unsigned int*)(first + 0x1c), (unsigned int*)last);
        } else {
            InsertionSortU32((unsigned int*)first, (unsigned int*)last);
        }
        ScratchSlots<15>();
    }
}

// @ 0x0083cdd0
AppPropsFields::AppPropsFields()
{
    float minVal = gAppPropsMin;
    vtbl = &vtbl_AppProps;
    mParser = 0;
    mRefCount = 0;
    mKeyState = 0;
    mMin = minVal;
    mMax = gAppPropsMax;
    mnBucketCount = 1;
    mpBucketArray = gAppPropsBuckets;
    mnElementCount = 0;
    mnNextResize = 0;
}

// @ 0x00b26d00
cSPUIStringConfig::cSPUIStringConfig()
{
    for (int i = 0; i < 20; ++i)
        mZero30[i] = 0;
    mAllocatorType = 4;
    mZero90 = 0;
    mZeroA0 = 0;
    mZeroA4 = 0;
    mZeroA8 = 0;
    mFlagAc = 0;
    mFlagAd = 0;
    mZeroB0 = 0;
    mZeroB4 = 0;
    mZeroB8 = 0;
}
