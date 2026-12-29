// Functions near 0x004f0000 whose own source file is not known yet.
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <math.h>
#define STANDIN_ED8_VECTOR_005014e0
#include "SPGonzago/StandInCallees.h"
#include <xmmintrin.h>
#include <emmintrin.h>
#include "SP/StrWriter.h"
#include "SP/SPEditorBlockMath.h"
#include "EA/Allocator/GlobalOperators.h"
#include "eastl/string.h"
#include "SPGonzago/VectorOperators.h"
#include "vector_trunc_helpers.h"
#include "cSPTransform.h"
extern "C" void* const kRefCountBaseVtbl[];
extern float const kOne;
struct T24;
struct FieldQuery;
unsigned int Query(FieldQuery const *, int *, float);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;

// Operand types of the out-of-line vector helpers, as their definitions spell them.
struct Vector3_s0041ddb0 : Vector3 {};
struct Vec3_s00cb2770 : Vector3 {};
struct BoundsVec3 : Vector3 {};
Vector3_s0041ddb0* __cdecl Vector3_Add(Vector3_s0041ddb0* a, const Vector3_s0041ddb0* b);                       // 0x0041ddb0
Vector3_s0041ddb0* __cdecl Vector3_Scale(Vector3_s0041ddb0* out, const float* s, const Vector3_s0041ddb0* v);   // 0x0041de40
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& a, const float& s);                                              // 0x0041dca0
BoundsVec3 MaxVec(const BoundsVec3& a, const BoundsVec3& b);                                                    // 0x0041bfb0
BoundsVec3 MinVec(const BoundsVec3& a, const BoundsVec3& b);                                                    // 0x0041c0c0
cSPVector3 operator/(const cSPVector3& v, const float& s);                                                      // 0x00453880
extern "C" float VectorLength(const Vector3* v);                                                                // 0x0040ae50
extern "C" void ScaleInPlace(void* v, const float* s);                                                          // 0x0041dba0
extern "C" void SubInPlace(void* a, const void* b);                                                             // 0x004fc5a0
extern "C" void Matrix3_Transposed(void* out, const void* src);                                                 // 0x0041ded0
void* __cdecl CopyRangeRet(void* out, void* a, void* b);                                                        // 0x0041de20
namespace mig_00927be0 { struct cSPMemPool_s00927be0 { void* LockedAligned(int, int, int, int, int, int, int, int); }; }
namespace EA { namespace Swarm { extern const float kFloatQuarter; } }   // 0x013eb8a0
extern float const kPointTwo;                                            // 0x013ec480
extern "C" float g_13ec4d4;                                              // 0x013ec4d4

struct SphereFields;   // forward declaration: the force-grid helpers below use it before its full definition

typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }

template <int N> inline void ScratchSlots() { uint32_t s[N]; }

// ---------------------------------------------------------------------------
// Skinner force grid (SP::ForceGrid).  Globals / helpers by address.
// ---------------------------------------------------------------------------
extern unsigned char g_bForceGridInit;  // 0x015db590
extern "C" unsigned char g_013f1140[];   // 0x013f1140  ForceGrid vtable
struct LightMemPool;
extern LightMemPool* g_pLocalLight;     // 0x016c8b44  g_pSPMemPool
extern const float g_150ca80[4];    // 0x0150ca80  4 x 1.0f
extern const short g_150ca90[8];    // 0x0150ca90  {256, 32, 4, 0, ...}  grid cell strides

struct Axis { float x; float y; float PaddingForAlignment[1]; };

// Field-grid builders (behavioural reconstructions; /Od frames not reproduced).
struct FieldQuery {
    float mX[4];            // +0x00
    float mY[4];            // +0x10
    float mZ[4];            // +0x20
    Vector3 mPoint;         // +0x30
    const void* mpFields;   // +0x3c
    int mCount;             // +0x40
};
namespace mig_s00425240 {
struct ObjectVector {                                  // SP::evector<cSPEditorPart*>
    int* mpBegin; int* mpEnd; int* mpCapacity; char mAlloc;
    ObjectVector(unsigned n, const char& alloc);                                 // 0x004aa350
    void Free();                                                         // 0x00425990
};
}
using mig_s00425240::ObjectVector;
struct FieldGrid {
    char pad00[0x0c];
    float mField0c;         // +0x0c
    int mField10;           // +0x10
    int mField14;           // +0x14  source field count
    int mField18;           // +0x18
    int mField1c;           // +0x1c  source field array base
    Vector3 mV20;           // +0x20
    Vector3 mV2c;           // +0x2c
    Vector3 mV38;           // +0x38  (m38, m3c, m40)
    char pad44[0x08];       // +0x44..0x4b
    void* mField4c;         // +0x4c
    void* mField50;         // +0x50
    void** mppTable54;      // +0x54
    void Reset(char clear); // 0x004fc320
    void Reset();           // 0x004f89a0 behaviour
    bool MarchToSurface(float radius, Vector3* pPoint, Vector3* pStart, Matrix33* pOut);  // 0x004fbcc0
};
struct RayField {
    void* mpVtbl;                          // +0x00
    int   mnRefCount;                      // +0x04
    void (RayField::*mpEval)(const Vector3*, float*);   // +0x08
    float mfCost;                          // +0x0c
    char  mPad10[0x44 - 0x10];
    float mfRadScale;                      // +0x44
    float Eval(const Vector3& point) { float value; (this->*mpEval)(&point, &value); return value; }
    Vector3* Bisect(Vector3* pOut, const Vector3* pFrom, const Vector3* pTo, float* pT);  // 0x004fc100
};
struct ForceGrid_s004f96a0 {
    char pad00[0x0c];
    float mField0c;
    int mField10;
    int mField14;
    int mField18;
    int mField1c;
    Vector3 mV20;
    Vector3 mV2c;
    Vector3 mV38;
    char pad44[0x08];
    Vector3* mField4c;
    Vector3* mField50;
    void** mppTable54;
    void Reset();
    bool Build(float radius);
};
// ---- types of the picking frame that BuildOBB fills
struct PickRow {
    float x, y, z;
    float& operator[](int i) { return (&x)[i]; }
};
struct PickVector : PickRow {
    PickVector() {}
    PickVector(float a, float b, float c) { x = a; y = b; z = c; }
    PickVector(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
};
struct PickAxes {
    PickRow mRow[3];
    PickAxes(const Matrix33& m) { ((Matrix33*)this)->Assign(m); }
    PickRow& operator[](int i) { PickRow& row = mRow[i]; return row; }
};
struct ForceGrid_s004fa6c0 {
    char pad00[0x0c];
    float mField0c;
    char pad10[0x08];
    Vector3 mV20;
    Vector3 mV2c;
    char pad38[0x1c];
    void BuildOBB(const Vector3& a, const Vector3& b, PickAxes& axes, PickVector& size, PickVector* pNormal);   // 0x004fa6c0
};

Vector3* MulComponents(Vector3* out, const Vector3* a, const Vector3* b);   // 0x004fc510
void FUN_004fc960(void *begin, void *count, void *zero);                 // 0x004fc960
void     operator_new__(void* p, int a, int n);
Vector3* MulMatVec(Vector3* out, const float* m, const float* v);        // 0x004fbf20
static float AbsFloat(float v)
{
    union { float f; unsigned int u; } bits;
    bits.f = v;
    bits.u &= 0x7fffffffu;
    return bits.f;
}
extern "C" void* DAT_015db080;
extern "C" double __cdecl sqrt(double);
float Fract(float x, float* pFloor);                // 0x004fa520
float Determinant(const float* m);                  // 0x004fc680
Matrix33* InvertScaled(Matrix33* out, const float (*in)[3], float* pDet);  // 0x004fc990
struct PtrVector_s004fc720 {
    uint32_t* mBegin;
    uint32_t* mEnd;
    uint32_t* mCapEnd;
    uint32_t  mAllocator;
    uint32_t* mInline;

    void __thiscall Insert(uint32_t* pos, const uint32_t* value);   // 0x4FC720
    inline void __thiscall Free(uint32_t* old, unsigned int cnt);
};
struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    void push_back(const int& v);
};
extern "C" void   __cdecl FUN_004f80b0(...);
void   FUN_004c0b80(void* p);            // 0x004c0b80  SimpleVector<uint> destroy
int    FUN_004f8120();                   // 0x004f8120  GetSimdLevel
void*  FUN_004f8750(int size, int param2);  // 0x004f8750 aligned allocate
extern "C" void* __cdecl memset(void* p, int c, unsigned int n);

struct SPMemPool {
    void  FUN_009276c0(void* p);
    void* LockedAligned(uint32_t size, uint32_t align, int a, int b, int c, int d, int e, int f);
};
extern SPMemPool* g_pSPMemPool;

struct SimpleVector {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    void   FUN_004fc4a0();
    void   FUN_004fc610(void** value);
    void** erase(void** first, void** last);
};

struct SphereFields {                      // 0x80 bytes: four spheres, one per SIMD lane
    float    mX[4];
    float    mY[4];
    float    mZ[4];
    float    mRadiusSq[4];
    float    mInvRadiusSq[4];
    float    mStrength[4];
    float    mScaledStrength[4];
    uint32_t mId[4];

    void  Clear(int index);                                            // 0x004f81a0
    void  Copy(int index, const SphereFields* other, int otherIndex);   // 0x004f8370
    void  Set(int index, const Vector3* point, float strength, float radius, int id);  // 0x004f8270
    void  SetRadius(int index, float radius);                          // 0x004f8300
    float Distance(const float* point);                                // 0x004f8e20
    void  Accumulate(const float* point, float* cost, float* acc);     // 0x004f9360
    void  Accumulate(const Vector3* pos, float* pScalar, Vector3* pVec, float* pMat);  // 0x004fb880
};

struct ForceGrid {
    void*    mpVtbl;                       // +0x00
    int      mnRefCount;                   // +0x04
    typedef void (ForceGrid::*EvalFn)(const float*, float*);
    EvalFn   mpEval;                       // +0x08
    float    mfCost;                       // +0x0c
    float    mfNegCost;                    // +0x10
    uint32_t mnPointCount;                 // +0x14
    uint32_t mnCapacity;                   // +0x18
    SphereFields* mpFields;                // +0x1c
    Vector3  mMin;                         // +0x20  (mV20)
    Vector3  mMax;                         // +0x2c  (mV2c)
    Vector3  mVec38;                       // +0x38
    float    mfRadScale;                   // +0x44
    Vector3* mpGridBlock;                  // +0x48
    Vector3* mpGridScale;                  // +0x4c
    Vector3* mpGridOrigin;                 // +0x50
    SphereFields** mppBuckets;             // +0x54
    SimpleVector mChunks;                  // +0x58
    char     mPad64[0xf0 - 0x64];
    char*    mpBump;                       // +0xf0
    uint32_t mnRemaining;                  // +0xf4

    ForceGrid* Init(float cost);                            // 0x004f85b0
    void  FUN_004f8580(float cost);                         // 0x004f8580
    void  Insert(const Vector3* point, float strength, float radius, int id);  // 0x004f8a40
    void  FUN_004f8d80(const float* point, float* out);      // 0x004f8d80
    SphereFields* GetField(const float* point);          // 0x004f8f70
    float* FUN_004f90a0(const float* point, float* out);     // 0x004f90a0
    void  FUN_004f9180(const float* point, float* out);      // 0x004f9180
    bool  FUN_004f9250(const float* point, float* out);      // 0x004f9250
    int   FUN_004f8880(int size, int count);                // 0x004f8880
    void  FUN_004f89a0();                                   // 0x004f89a0
    bool  GetBounds(Vector3* pMin, Vector3* pMax);           // 0x004f95e0
    Vector3* GetVec38(Vector3* out);                         // 0x004f9660
};

void* __cdecl EASTL_Allocate(void* alloc, size_t n, size_t align, size_t offset);  // 0x0042DEE0

struct sp_vector_allocator_s004f6630 { const char* mpName; };
typedef sp_vector_allocator_s004f6630 sp_vector_allocator;

namespace EA { namespace ResourceMan {
class Key { public:
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
inline bool operator<(const Key& a, const Key& b)
{
    if (a.mInstance != b.mInstance) return a.mInstance < b.mInstance;
    if (a.mGroup != b.mGroup) return a.mGroup < b.mGroup;
    return a.mType < b.mType;
}
inline bool operator==(const Key& a, const Key& b)
{
    return (a.mInstance == b.mInstance) && (a.mType == b.mType) && (a.mGroup == b.mGroup);
}
} }
using EA::ResourceMan::Key;

// ---------------------------------------------------------------------------
// vector<Elem16>
// ---------------------------------------------------------------------------
struct Elem16 { uint32_t mData[4]; };

Elem16* __cdecl uninitialized_copy_ptr(Elem16* first, Elem16* last, Elem16* dest);   // 0x004FDCB0
Elem16* __cdecl UninitializedCopyElem16(Elem16* first, Elem16* last, Elem16* dest);  // 0x00427270

struct Elem16Vector {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCapacity;
    sp_vector_allocator mAllocator;
    uint32_t mExtra;

    Elem16Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    Elem16Vector(const Elem16Vector& x);
    ~Elem16Vector() {
        for (Elem16* p = mpBegin; p < mpEnd; ++p) {}
        ScratchSlots<3>();
        DoFreeBase();
    }
    void DoFreeBase();                                 // ~VectorBase, 0x00554B10
    void reserve(size_t n);

    inline Elem16* DoAllocate(size_t n) {
        return n ? (Elem16*)EASTL_Allocate(&mAllocator, n * sizeof(Elem16), 4, 0) : 0;
    }
    inline void deallocate(void* p, size_t n) {
        if (((uint32_t*)p)[-1]) {
            void* q = p;
            operator delete[](q);
        }
    }
    inline void DoFree(Elem16* p, size_t n) {
        if (p)
            deallocate(p, n * sizeof(Elem16));
    }
};

// ---------------------------------------------------------------------------
// map<uint32_t, vector<Elem16>>
// ---------------------------------------------------------------------------
struct rbtree_node_base_s004f6630 {
    rbtree_node_base_s004f6630* mpNodeRight;
    rbtree_node_base_s004f6630* mpNodeLeft;
    rbtree_node_base_s004f6630* mpNodeParent;
    char mColor;
};
typedef rbtree_node_base_s004f6630 rbtree_node_base;
struct value_type {
    uint32_t first;
    Elem16Vector second;
    value_type(const uint32_t& a, const Elem16Vector& b) : first(a), second(b) {}
};
struct Node : rbtree_node_base {
    value_type mValue;
};

struct MapIterator {
    Node* mpNode;
    MapIterator(rbtree_node_base* pNode);              // 0x00566C50
    MapIterator(const MapIterator& x);                 // 0x005673E0
    MapIterator& operator--();                         // 0x00422C50
    value_type& operator*() const;                     // 0x00564F50
};
inline bool operator==(const MapIterator& a, const MapIterator& b) { return a.mpNode == b.mpNode; }

struct true_type {};

struct InsertResult {
    MapIterator first;
    bool second;
};

struct less_uint {
    bool operator()(const uint32_t& a, const uint32_t& b) const { return a < b; }
};
struct use_first_s004f6630 {
    const uint32_t& operator()(const value_type& x) const { return x.first; }
};
typedef use_first_s004f6630 use_first;

struct UIntMap {
    less_uint mCompare;
    rbtree_node_base mAnchor;
    size_t mnSize;
    sp_vector_allocator mAllocator;

    MapIterator lower_bound(const uint32_t& key);      // 0x004B5E90
    MapIterator end() { return MapIterator(&mAnchor); }
    InsertResult insert(MapIterator position, const value_type& value);  // 0x004F6B30
    MapIterator DoInsertValueImpl(rbtree_node_base* pNodeParent, const value_type& value, bool bForceToLeft);  // 0x004F7180
    InsertResult DoInsertValue(const value_type& value, true_type);    // 0x004F76C0
    MapIterator DoInsertValue(MapIterator position, const value_type& value, true_type);
    InsertResult insert_unique(const value_type& value) { return DoInsertValue(value, true_type()); }
    Elem16Vector& operator[](const uint32_t& key);
    Node* DoAllocateNode(const value_type& value);
    void DoNuke(Node* pNode);
    inline void DoFreeNode(Node* pNode) {
        pNode->~Node();
        Deallocate(pNode);
    }
    static inline void Deallocate(void* p) { void* q = p; operator delete[](q); }
};

// @ 0x004f6c30
Key* adjacent_find(Key* first, Key* last)
{
    if (first != last) {
        Key* i = first;
        for (++i; i != last; ++i) {
            if (*first == *i)
                return first;
            first = i;
        }
    }
    return last;
}

// ---------------------------------------------------------------------------
// lowest-priority search over 16-byte records
// ---------------------------------------------------------------------------
struct PriorityEntry {
    uint32_t mType;
    uint32_t mField4;
    uint32_t mGroup;
    int      mId;
};

struct PriorityInfo {
    uint32_t mField0;
    int mPriority;
};
struct PriorityManager {
    PriorityInfo* Find(int id);                        // 0x007DB5E0
};
PriorityManager* GetPriorityManager();                 // 0x0067DEA0

struct TypeKey {
    uint32_t mType;
    TypeKey(uint32_t type) : mType(type) {}
};
inline bool operator==(const PriorityEntry& e, const TypeKey& k) { return e.mType == k.mType; }

template <class T>
inline PriorityEntry* find(PriorityEntry* first, PriorityEntry* last, const T& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}

// @ 0x004f69e0
int FindLowestPriority(PriorityEntry* first, PriorityEntry* last, uint32_t type)
{    PriorityEntry* id;
    int it = 0x7FFFFFFF;
    int minPriority = -1;
    id = first;
    int cur;
    PriorityInfo* pInfo;
    int bestId;
    PriorityEntry* priority;
    for (;;) {
        const TypeKey key(type);
        priority = id;
        while ((priority != last) && !(*priority == key))
            ++priority;
        id = priority;
        if (id != last) {
            cur = id->mId;
            pInfo = GetPriorityManager() ? GetPriorityManager()->Find(cur) : 0;
            if (pInfo) {
                bestId = pInfo->mPriority;
                if (bestId < it) {
                    it = bestId;
                    minPriority = cur;
                }
            }
            ++id;
        } else
            break;
    }
    return minPriority;
}

// ---------------------------------------------------------------------------
// basic_string<wchar_t>::find
// ---------------------------------------------------------------------------
inline const wchar_t* find(const wchar_t* first, const wchar_t* last, const wchar_t& value)
{
    while ((first != last) && (*first != value))
        ++first;
    return first;
}

struct WString16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    sp_vector_allocator mAllocator;
    size_t find(wchar_t c, size_t position) const;
};

// @ 0x004f6ab0
size_t WString16::find(wchar_t c, size_t position) const
{
    if (position < (size_t)(mpEnd - mpBegin)) {
        const wchar_t* const pResult = ::find(mpBegin + position, mpEnd, c);
        if (pResult != mpEnd)
            return (size_t)(pResult - mpBegin);
    }
    return (size_t)-1;
}

// ---------------------------------------------------------------------------
// eastl::sort<Key*>
// ---------------------------------------------------------------------------
static const int kQuickSortLimit = 28;

inline int Log2(int n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}

void make_heap(Key* first, Key* last);                                                  // 0x004F7800
void adjust_heap(Key* first, int topPosition, int heapSize, int position, Key value);   // 0x004F7890
void sort_heap(Key* first, Key* last);                                                  // 0x004F79D0

// @ 0x004f7210
const Key& median(const Key& a, const Key& b, const Key& c)
{
    if (a < b) {
        if (b < c)
            return b;
        else if (a < c)
            return c;
        else
            return a;
    } else if (a < c)
        return a;
    else if (b < c)
        return c;
    return b;
}

inline void swap(Key& a, Key& b)
{
    const Key temp(a);
    a = b;
    b = temp;
}
inline void iter_swap(Key* a, Key* b) { swap(*a, *b); }

// @ 0x004f7420
Key* get_partition(Key* first, Key* last, Key pivotValue)
{
    for (;; ++first) {
        while (*first < pivotValue)
            ++first;
        --last;
        while (pivotValue < *last)
            --last;
        if (first >= last)
            return first;
        iter_swap(first, last);
    }
}

// @ 0x004f7550
void partial_sort(Key* first, Key* middle, Key* last)
{
    make_heap(first, middle);
    for (Key* i = middle; i < last; ++i) {
        if (*i < *first) {
            const Key temp(*i);
            *i = *first;
            adjust_heap(first, 0, (int)(middle - first), 0, temp);
        }
    }
    sort_heap(first, middle);
    ScratchSlots<3>();
}

// @ 0x004f6ec0
void quick_sort_impl(Key* first, Key* last, int kRecursionCount)
{
    while (((last - first) > kQuickSortLimit) && (kRecursionCount > 0)) {
        Key* const position(get_partition(first, last, median(*first, *(first + (last - first) / 2), *(last - 1))));
        quick_sort_impl(position, last, --kRecursionCount);
        last = position;
        ScratchSlots<13>();
    }
    if (kRecursionCount == 0)
        partial_sort(first, last, last);
}

// @ 0x004f6f80
void insertion_sort(Key* first, Key* last)
{
    if (first != last) {
        Key* iCurrent;
        Key* iNext;
        Key* iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const Key temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && (temp < *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x004f7090
void insertion_sort_simple(Key* first, Key* last)
{
    for (Key* current = first; current != last; ++current) {
        Key* end(current);
        Key* prev(current);
        const Key value(*current);
        for (--prev; value < *prev; --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x004f6b70
void sort(Key* first, Key* last)
{
    if (first != last) {
        quick_sort_impl(first, last, 2 * Log2((int)(last - first)));
        if ((last - first) > kQuickSortLimit) {
            insertion_sort(first, first + kQuickSortLimit);
            insertion_sort_simple(first + kQuickSortLimit, last);
        } else
            insertion_sort(first, last);
    }
    ScratchSlots<18>();
}

// @ 0x004f6cc0
Elem16Vector::Elem16Vector(const Elem16Vector& x)
{
    const size_t n = (size_t)(x.mpEnd - x.mpBegin);
    ScratchSlots<11>();
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = UninitializedCopyElem16(x.mpBegin, x.mpEnd, mpBegin);
}

// @ 0x004f6d60
MapIterator UIntMap::DoInsertValue(MapIterator position, const value_type& value, true_type)
{
    use_first extractKey;
    if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
        MapIterator itNext(position);
        --itNext;
        if (mCompare(extractKey(position.mpNode->mValue), extractKey(value)) &&
            mCompare(extractKey(value), extractKey(itNext.mpNode->mValue))) {
            if (position.mpNode->mpNodeRight)
                return DoInsertValueImpl(itNext.mpNode, value, true);
            return DoInsertValueImpl(position.mpNode, value, false);
        }
        return insert_unique(value).first;
    }
    if (mnSize && mCompare(extractKey(((Node*)mAnchor.mpNodeRight)->mValue), extractKey(value)))
        return DoInsertValueImpl(mAnchor.mpNodeRight, value, false);
    return insert_unique(value).first;
}

// @ 0x004f7660
Node* UIntMap::DoAllocateNode(const value_type& value)
{
    Node* const pNode = (Node*)EASTL_Allocate(&mAllocator, sizeof(Node), 4, 0);
    ::new(&pNode->mValue) value_type(value);
    ScratchSlots<12>();
    return pNode;
}

inline void pop_heap(Key* first, Key* last)
{
    const Key tempBottom(*(last - 1));
    *(last - 1) = *first;
    adjust_heap(first, 0, (int)(last - first - 1), 0, tempBottom);
}

// @ 0x004f79d0
void sort_heap(Key* first, Key* last)
{
    for (; (last - first) > 1; --last)
        pop_heap(first, last);
}

// @ 0x004f7a70
void promote_heap(Key* first, int topPosition, int position, Key value)
{
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && (*(first + parentPosition) < value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

// @ 0x004f7b50
void UIntMap::DoNuke(Node* pNode)
{
    while (pNode) {
        DoNuke((Node*)pNode->mpNodeRight);
        Node* const pNodeLeft = (Node*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}

// @ 0x004f7ba0 (compiler-generated scalar deleting destructor ??_GNode)
// The explicit destructor call below, not inlined, makes cl emit it out of line.
#pragma inline_depth(0)
void DestroyNode_s004f7ba0(Node* p) { p->~Node(); }
#pragma inline_depth()

// @ 0x004f8270
void SphereFields::Set(int index, const Vector3* point, float strength, float radius, int id)
{
    mX[index] = (*point)[0];
    mY[index] = (*point)[1];
    mZ[index] = (*point)[2];
    mStrength[index] = strength;
    mId[index] = id;
    SetRadius(index, radius);
}

// @ 0x004f8300
void SphereFields::SetRadius(int index, float radius)
{
    const float radiusSq = radius * radius;
    mRadiusSq[index] = radiusSq;
    mInvRadiusSq[index] = 1.0f / radiusSq;
    mScaledStrength[index] = mStrength[index] * mInvRadiusSq[index];
}

// @ 0x004f8370
void SphereFields::Copy(int index, const SphereFields* other, int otherIndex)
{
    mX[index] = other->mX[otherIndex];
    mY[index] = other->mY[otherIndex];
    mZ[index] = other->mZ[otherIndex];
    mRadiusSq[index] = other->mRadiusSq[otherIndex];
    mInvRadiusSq[index] = other->mInvRadiusSq[otherIndex];
    mStrength[index] = other->mStrength[otherIndex];
    mScaledStrength[index] = other->mScaledStrength[otherIndex];
    mId[index] = other->mId[otherIndex];
}

// @ 0x004f8580
void ForceGrid::FUN_004f8580(float cost)
{
    mfNegCost = -cost;
    mfCost = cost;
}

// @ 0x004f85b0
ForceGrid* ForceGrid::Init(float cost)
{
    uint32_t i;
    SphereFields** ptr;
    mpVtbl = (void*)kRefCountBaseVtbl;
    mnRefCount = 0;
    mpVtbl = (void*)g_013f1140;
    mnPointCount = 0;
    mnCapacity = 100;
    mpFields = 0;
    mfRadScale = 0.001f;
    mChunks.FUN_004fc4a0();
    mpBump = 0;
    mnRemaining = 0;
    FUN_004f8580(cost);
    int v = FUN_004f8120();
    uint32_t count;
    if (v >= 2)
        mpEval = (EvalFn)&ForceGrid::FUN_004f90a0;
    else if (v == 1)
        mpEval = (EvalFn)&ForceGrid::FUN_004f9180;
    else
        mpEval = (EvalFn)&ForceGrid::FUN_004f8d80;
    g_bForceGridInit = 1;
    count = 2;
    mpGridBlock = (Vector3*)FUN_004f8750(count * 4 * 4, 0);
    mpGridScale = mpGridBlock;
    mpGridOrigin = (Vector3*)((char*)mpGridBlock + 0x10);
    mpFields = (SphereFields*)FUN_004f8750((int)(mnCapacity << 7), 0);
    for (i = 0; i < mnCapacity; i++)
        mpFields[i].Clear(-1);
    ScratchSlots<9>();
    ptr = (SphereFields**)operator new[](0x800, "Skinner/Surface", 0, 0, 0, 0);
    mppBuckets = ptr;
    memset(mppBuckets, 0, 0x800);
    ((FieldGrid*)this)->Reset(0);
    return this;
}

// @ 0x004f8750
void* FUN_004f8750(int size, int param2)
{
    int v33, n40, len;
    v33 = (int)operator new[]((uint32_t)(size + 0x1f), "Skinner/AlignedAlloc", 0, 0, 0, 0);
    len = (v33 + 0xf) & 0xfffffff0;
    n40 = len;
    *(int*)(n40) = 0xd6d6d6d6;
    *(int*)(n40 + 4) = v33;
    *(int*)(n40 + 8) = param2;
    *(int*)(n40 + 0xc) = 0x29292929;
    n40 += 0x10;
    return (void*)n40;
}

#pragma pack(push, 1)
struct Fr0_004f87f0 {
    int v_l28;
    int dead0[3];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_004f87f0 { void FUN_004f87f0(); };

// @ 0x004f87f0
void D_004f87f0::FUN_004f87f0()
{
    Fr0_004f87f0 fb;
    *(int*)(char*)(int)this = (int)g_013f1140;
    ((FieldGrid*)(int)this)->Reset(1);
    fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 84);
    operator delete[]((void*)fb.v_l8);
    FUN_004f80b0((unsigned int)(int)*(int*)((char*)(int)this + 72));
    FUN_004f80b0((unsigned int)(int)*(int*)((char*)(int)this + 28));
    fb.v_l28 = (int)this + 88;
    fb.v_l12 = (int)(int)*(int*)(char*)fb.v_l28;
    for (; (unsigned int)fb.v_l12 < (unsigned int)*(int*)((char*)fb.v_l28 + 4); fb.v_l12 = fb.v_l12 + 4) {
    }
    ((StrWriter*)fb.v_l28)->Free();
    *(int*)(char*)(int)this = (int)((unsigned char*)kRefCountBaseVtbl);
    return;
}

#pragma pack(push, 1)
struct Fr0_004f8880 {
    int v_l40;
    int v_l36;
    int v_l32;
    int dead0[3];
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
// @ 0x004f8880
int ForceGrid::FUN_004f8880(int a4, int a8)
{
    Fr0_004f8880 fb;
    *(int*)&a4 = a4 + 16;
    *(int*)&a4 = a4 + 15 & -16;
    fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 240);
    if ((unsigned int)a4 > (unsigned int)*(int*)((char*)(int)this + 244)) {
        fb.v_l16 = 32768;
        fb.v_l12 = (int)(int)((unsigned int)a4 > (unsigned int)32768 ? a4 : 32768);
        fb.v_l8 = (int)((mig_00927be0::cSPMemPool_s00927be0*)g_pLocalLight)->LockedAligned((unsigned int)fb.v_l12, (unsigned int)16, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
        ((IntVector*)((int)this + 88))->push_back(fb.v_l8);
        *(int*)((char*)(int)this + 240) = fb.v_l8;
        *(int*)((char*)(int)this + 244) = fb.v_l12;
    }
    *(int*)((char*)(int)this + 240) = (int)(int)((int)*(int*)((char*)(int)this + 240) + a4);
    *(int*)((char*)(int)this + 244) = (int)(int)((int)*(int*)((char*)(int)this + 244) - a4);
    fb.v_l40 = fb.v_l8;
    fb.v_l36 = fb.v_l40 + 15 & -16;
    fb.v_l32 = fb.v_l36;
    *(int*)(char*)fb.v_l32 = -690563370;
    *(int*)((char*)fb.v_l32 + 4) = fb.v_l40;
    *(int*)((char*)fb.v_l32 + 8) = a8;
    *(int*)((char*)fb.v_l32 + 12) = 690563369;
    fb.v_l32 = fb.v_l32 + 16;
    return fb.v_l32;
}

struct UIntVecOut { unsigned int *erase(unsigned int *, unsigned int *); };
struct LightMemPool { void Release(int); };
#pragma pack(push, 1)
struct Fr0_004f89a0 {
    int v_l36;
    int dead0[4];
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
// @ 0x004f89a0
void ForceGrid::FUN_004f89a0()
{
    Fr0_004f89a0 fb;
    fb.v_l12 = 0;
    fb.v_l16 = (int)this + 88;
    fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)fb.v_l16 + 4) - (int)*(int*)(char*)fb.v_l16) >> 2);
    for (; fb.v_l12 < fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
        ((LightMemPool*)g_pLocalLight)->Release((unsigned int)(int)*(int*)((char*)(int)*(int*)((char*)(int)this + 88) + fb.v_l12 * 4));
    }
    fb.v_l36 = (int)this + 88;
    ((UIntVecOut*)fb.v_l36)->erase((unsigned int *)((unsigned int)(int)*(int*)(char*)fb.v_l36), (unsigned int *)((unsigned int)(int)*(int*)((char*)fb.v_l36 + 4)));
    *(int*)((char*)(int)this + 240) = 0;
    *(int*)((char*)(int)this + 244) = 0;
    return;
}

__forceinline const float& HkMax(const float& a, const float& b) { return a > b ? a : b; }

void AlignedFree(void* p);               // 0x004f80b0
// The header FUN_004f8750 puts in front of an aligned block.
struct AlignedBlockHeader { uint32_t mGuard; void* mpBase; uint32_t mCount; uint32_t mGuardEnd; };
inline void SetBlockCount(void* block, uint32_t count)
{
    AlignedBlockHeader* end = (AlignedBlockHeader*)block;
    end[-1].mCount = count;
}
// A corner of the bounding box, copied from the vector operators' result.
struct BoundsCorner : BoundsVec3 {
    BoundsCorner(const rw::math::fpu::Vector3Value& v) { x = v.x; y = v.y; z = v.z; }
};

// Adds one sphere of influence and grows the bounding box by it.
// The ScratchSlots stand for the unused locals of library inlines (retail's frame holes).
// @ 0x004f8a40
void ForceGrid::Insert(const Vector3* point, float strength, float radius, int id)
{
    strength = HkMax(strength, 0.0f);
    radius = HkMax(radius, 0.0f);
    if (mnPointCount == mnCapacity * 4) {
        uint32_t newCap = mnCapacity * 2 + 1;
        SphereFields* newFields = (SphereFields*)FUN_004f8750((int)(newCap * sizeof(SphereFields)), 0);
        uint32_t i;
        for (i = 0; i < mnCapacity; i++)
            newFields[i] = mpFields[i];
        for (; i < newCap; i++)
            newFields[i].Clear(-1);
        AlignedFree(mpFields);
        mpFields = newFields;
        mnCapacity = newCap;
    }
    uint32_t blockIndex = mnPointCount >> 2;
    uint32_t lane = mnPointCount & 3;
    mpFields[blockIndex].Set((int)lane, point, strength, radius, id);
    ScratchSlots<3>();
    SetBlockCount(mpFields, blockIndex + 1);
    mnPointCount++;
    rw::math::fpu::Vector3Value rad(radius, radius, radius);
    mMin = MinVec(static_cast<const BoundsVec3&>(mMin), BoundsCorner(*point - rad));
    ScratchSlots<12>();
    mMax = MaxVec(static_cast<const BoundsVec3&>(mMax), BoundsCorner(*point + rad));
    ScratchSlots<12>();
}

#pragma pack(push, 1)
struct Fr0_004f8d80 {
    int dead0[7];
    int v_l112;
    int dead1[22];
    int v_l20;
    int v_l16;
    float v_l12;
    int v_l8;
};
struct Fr1_004f8d80 {
    int dead0[1];
};
#pragma pack(pop)
// @ 0x004f8d80
void ForceGrid::FUN_004f8d80(const float* a4, float* a8)
{
    Fr0_004f8d80 fb;
    Fr1_004f8d80 fa;
    fb.v_l12 = (float)-*(float*)((char*)(int)this + 12);
    fb.v_l8 = (int)GetField(a4);
    if (fb.v_l8 != 0) {
        fb.v_l112 = fb.v_l8;
        fb.v_l16 = (int)(int)*(int*)((char*)fb.v_l112 - 8);
        fb.v_l20 = 0;
        for (; (unsigned int)fb.v_l20 < (unsigned int)fb.v_l16; fb.v_l20 = fb.v_l20 + 1) {
            fb.v_l12 = (float)(double)((double)((SphereFields*)((fb.v_l20 << 7) + fb.v_l8))->Distance(a4) + (double)fb.v_l12);
        }
    }
    *a8 = fb.v_l12;
    return;
}

struct PointElem {
    float v[3];
    inline const float& operator[](int i) const { return v[i]; }
};

// @ 0x004f8e20
float SphereFields::Distance(const float* point)
{
    float sum = 0.0f;
    for (int i = 0; i < 4; ++i) {
        if (mRadiusSq[i] != 0.0) {
            float distSq;
            float t2;
            float t;
            {
                const float vx = (*(const PointElem*)point)[0] - mX[i];
                const float dy = (*(const PointElem*)point)[1] - mY[i];
                const float dz = (*(const PointElem*)point)[2] - mZ[i];
                distSq = vx * vx + dy * dy + dz * dz;
            }
            if (distSq < mRadiusSq[i]) {
                t = distSq * mInvRadiusSq[i] - 1.0f;
                t2 = t * t;
                sum = mStrength[i] * t2 * t2 + sum;
            }
        }
    }
    return sum;
}

struct GridCell { int x, y, z; };
static __forceinline void CopyFields(rw::math::fpu::Vector3Value& out, const rw::math::fpu::Vector3Value& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}
// MulComponents as its callers see it: the product comes back as a value.
typedef rw::math::fpu::Vector3Value (__cdecl* MulComponentsFn)(const Vector3& a, const Vector3* b);
static __forceinline void ScaleTo(rw::math::fpu::Vector3Value& out, const rw::math::fpu::Vector3Value& v, const Vector3* scale)
{
    CopyFields(out, ((MulComponentsFn)&MulComponents)(v, scale));
}

// @ 0x004f8f70
SphereFields* ForceGrid::GetField(const float* point)
{
    uint32_t bucket;
    GridCell icell;
    rw::math::fpu::Vector3Value grid;
    rw::math::fpu::Vector3Value rel;
    CopyFields(rel, *(const Vector3*)point - *mpGridOrigin);
    ScaleTo(grid, rel, mpGridScale);
    TruncVector3ToInts(&grid.x, &icell.x);
    bucket = (uint32_t)((icell.x * 8) * 8 + icell.y * 8 + icell.z);
    if (bucket < 0x200)
        return mppBuckets[bucket];
    else
        return 0;
}

#pragma optimize("y", off)
__forceinline float il2c_idf_s004f9250(float v) { return v; }
struct S3_s004f9250 { int m0; int m1; int m2; };
// @ 0x004f9250
bool ForceGrid::FUN_004f9250(const float* point, float* out)
{
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    int v_l28;
    int dead_0_12[15];
    int v_l32;
    int dead_1[7];
    int dead_2_13[12];
    int v_l124;
    float v_l12_40 = (float)-mfCost;
    v_l24 = (float)(0.0f);
    v_l20_q = (float)(0.0f);
    v_l16_i = (float)(0.0f);
    int v_l8 = (int)((ForceGrid*)this)->GetField((float const *)point);
    if (v_l8 != 0) {
        v_l124 = v_l8;
        v_l28 = *(int*)((char*)v_l124 - 8);
        v_l32 = 0;
        for (; (unsigned int)v_l32 < (unsigned int)v_l28; v_l32 = v_l32 + 1) {
            ((SphereFields*)((v_l32 << 7) + v_l8))->Accumulate((const float*)point, (float*)&v_l12_40, (float*)&v_l24);
        }
    }
    *(S3_s004f9250*)out = *(S3_s004f9250*)&v_l24;
    return (bool)(unsigned char)(unsigned char)((float)(il2c_idf_s004f9250((float)((float)((float)v_l24 * v_l24) + (float)((float)v_l20_q * v_l20_q)) + (float)((float)v_l16_i * v_l16_i))) > (float)(1.0e-8f) ? 1 : 0);
}
#pragma optimize("", on)

// Offset of a point from a sphere's centre.
struct FieldOffset {
    float x, y, z;
    inline FieldOffset(float px, float py, float pz) { x = px; y = py; z = pz; }
    inline const float& operator[](int i) const { return (&x)[i]; }
    inline float& operator[](int i) { return (&x)[i]; }
    inline float LengthSq() const { return x * x + y * y + z * z; }
};

// @ 0x004f9360
// Adds the field of the four spheres at a point to the cost, and its gradient to `acc`.
void SphereFields::Accumulate(const float* point, float* cost, float* acc)
{
    for (int i = 0; i < 4; ++i) {
        if (mRadiusSq[i] != 0.0) {
            FieldOffset d((*(const FieldOffset*)point)[0] - mX[i], (*(const FieldOffset*)point)[1] - mY[i], (*(const FieldOffset*)point)[2] - mZ[i]);
            float distSq = d.LengthSq();
            if (distSq < mRadiusSq[i]) {
                float ratio = distSq * mInvRadiusSq[i];
                float t = ratio - 1.0f;
                float f2 = t * t;
                float force = 8.0f * mScaledStrength[i] * f2 * t;
                *cost += mStrength[i] * f2 * f2;
                (*(FieldOffset*)acc)[0] += force * d[0];
                (*(FieldOffset*)acc)[1] += force * d[1];
                (*(FieldOffset*)acc)[2] += force * d[2];
            }
        }
    }
}

// @ 0x004f95e0
bool ForceGrid::GetBounds(Vector3* pMin, Vector3* pMax)
{
    *pMin = mMin;
    *pMax = mMax;
    return (*pMin)[0] <= (*pMax)[0];
}

// @ 0x004f9660
Vector3* ForceGrid::GetVec38(Vector3* out)
{
    const Vector3& v = mVec38;
    out->x = v.x;
    out->y = v.y;
    out->z = v.z;
    return out;
}

// @ 0x004f90a0
float* ForceGrid::FUN_004f90a0(const float* point, float* out)
{
    const float* origin = (const float*)mpGridOrigin;
    const float* scale  = (const float*)mpGridScale;
    SphereFields** buckets = mppBuckets;

    __m128 p = _mm_loadu_ps(point);
    __m128 p1 = p;
    p = _mm_mul_ps(_mm_sub_ps(p, _mm_load_ps(origin)), _mm_load_ps(scale));

    __m128i idx = _mm_cvttps_epi32(p);
    __m128i k = _mm_load_si128((const __m128i*)g_150ca90);
    idx = _mm_packs_epi32(idx, idx);
    idx = _mm_madd_epi16(idx, k);
    int lo = _mm_cvtsi128_si32(idx);
    int hi = _mm_extract_epi16(idx, 2);
    SphereFields* e = *(SphereFields**)((char*)buckets + lo + hi);

    __m128 sum = _mm_set_ss(mfNegCost);
    if (e != 0) {
        uint32_t n = *(uint32_t*)((char*)e - 8);
        __m128 px = _mm_shuffle_ps(p1, p1, 0);
        __m128 py = _mm_shuffle_ps(p1, p1, 0x55);
        __m128 pz = _mm_shuffle_ps(p1, p1, 0xaa);
        __m128 one = _mm_load_ps(g_150ca80);
        do {
            __m128 d = _mm_sub_ps(_mm_load_ps(e->mX), px);
            d = _mm_mul_ps(d, d);
            __m128 d2 = _mm_sub_ps(_mm_load_ps(e->mY), py);
            d2 = _mm_mul_ps(d2, d2);
            d = _mm_add_ps(d, d2);
            __m128 d3 = _mm_sub_ps(_mm_load_ps(e->mZ), pz);
            d3 = _mm_mul_ps(d3, d3);
            d = _mm_add_ps(d, d3);

            __m128 mask = _mm_cmplt_ps(d, _mm_load_ps(e->mRadiusSq));
            __m128 t = _mm_mul_ps(d, _mm_load_ps(e->mInvRadiusSq));
            t = _mm_sub_ps(t, one);
            t = _mm_mul_ps(t, t);
            t = _mm_mul_ps(t, t);
            t = _mm_mul_ps(t, _mm_load_ps(e->mStrength));
            t = _mm_and_ps(t, mask);
            sum = _mm_add_ps(sum, t);

            e = (SphereFields*)((char*)e + 0x80);
            n--;
        } while (n != 0);
        sum = _mm_add_ps(sum, _mm_shuffle_ps(sum, sum, 0x1b));
        sum = _mm_add_ss(sum, _mm_shuffle_ps(sum, sum, 0xb1));
    }
    *out = _mm_cvtss_f32(sum);
    return out;
}

// @ 0x004f9180
void ForceGrid::FUN_004f9180(const float* point, float* out)
{
    SphereFields* e = GetField(point);
    if (e == 0) {
        *out = mfNegCost;
        return;
    }

    __m128 p = _mm_loadu_ps(point);
    __m128 sum = _mm_set_ss(mfNegCost);
    uint32_t n = *(uint32_t*)((char*)e - 8);
    __m128 px = _mm_shuffle_ps(p, p, 0);
    __m128 py = _mm_shuffle_ps(p, p, 0x55);
    __m128 pz = _mm_shuffle_ps(p, p, 0xaa);
    __m128 one = _mm_load_ps(g_150ca80);
    do {
        __m128 d = _mm_sub_ps(_mm_load_ps(e->mX), px);
        d = _mm_mul_ps(d, d);
        __m128 d2 = _mm_sub_ps(_mm_load_ps(e->mY), py);
        d2 = _mm_mul_ps(d2, d2);
        d = _mm_add_ps(d, d2);
        __m128 d3 = _mm_sub_ps(_mm_load_ps(e->mZ), pz);
        d3 = _mm_mul_ps(d3, d3);
        d = _mm_add_ps(d, d3);

        __m128 mask = _mm_cmplt_ps(d, _mm_load_ps(e->mRadiusSq));
        __m128 t = _mm_mul_ps(d, _mm_load_ps(e->mInvRadiusSq));
        t = _mm_sub_ps(t, one);
        t = _mm_mul_ps(t, t);
        t = _mm_mul_ps(t, t);
        t = _mm_mul_ps(t, _mm_load_ps(e->mStrength));
        t = _mm_and_ps(t, mask);
        sum = _mm_add_ps(sum, t);

        e = (SphereFields*)((char*)e + 0x80);
        n--;
    } while (n != 0);

    __m128 t = _mm_movehl_ps(sum, sum);
    sum = _mm_add_ps(sum, t);
    t = sum;
    t = _mm_shuffle_ps(t, t, 1);
    sum = _mm_add_ss(sum, t);
    *out = _mm_cvtss_f32(sum);
}

// @ 0x004fa470
Vector3* FractV(Vector3* out, const Vector3* v, Vector3* iout)
{
    uint32_t p30[24];
    float n30 = Fract((*v)[0], &(*iout)[0]);
    float t25 = Fract((*v)[1], &(*iout)[1]);
    float begin = Fract((*v)[2], &(*iout)[2]);
    out->x = n30;
    out->y = t25;
    out->z = begin;
    return out;
}

// @ 0x004fa520
float Fract(float x, float* pFloor)
{
    if (x < 0.0f) {
        double ip;
        double frac = modf((double)(x - 1.0f), &ip);
        *pFloor = (float)ip;
        return 1.0f + (float)frac;
    } else {
        double ip;
        double frac = modf((double)x, &ip);
        *pFloor = (float)ip;
        return (float)frac;
    }
}

struct Vector3_s004fc510 : Vector3 {
    Vector3_s004fc510() {}
    Vector3_s004fc510(const Vector3_s004fc510& v) { x = v.x; y = v.y; z = v.z; }
    Vector3_s004fc510& operator=(const Vector3_s004fc510& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

// @ 0x004fc510
Vector3* MulComponents(Vector3* out, const Vector3* a, const Vector3* b)
{
    Vector3_s004fc510 r;
    r.x = a->x * b->x;
    r.y = a->y * b->y;
    r.z = a->z * b->z;
    Vector3_s004fc510 s = r;
    *static_cast<Vector3_s004fc510*>(out) = s;
    return out;
}

// @ 0x004fc610
void IntVector::push_back(const int& v)
{
    if (mpEnd < mpCapacity)
        ::new((void*)mpEnd++) int(v);
    else
        ((PtrVector_s004fc720*)this)->Insert((uint32_t*)mpEnd, (const uint32_t*)&v);
}

// @ 0x004fc680
float Determinant(const float* m)
{
    return m[0] * m[4] * m[8] + m[1] * m[5] * m[6] + m[2] * m[3] * m[7]
         - m[0] * m[5] * m[7] - m[1] * m[3] * m[8] - m[2] * m[4] * m[6];
}

// @ 0x004fc700
Matrix33* InvertMatrix(Matrix33* out, const float* in)
{
    float det;
    InvertScaled(out, (const float (*)[3])in, &det);
    return out;
}

// The grid's vector: copies go member by member through a reference.
struct GridVec_s004f96a0 : Vector3_s0041ddb0 {
    GridVec_s004f96a0() {}
    GridVec_s004f96a0(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    template <class T> GridVec_s004f96a0(const T& v) { x = v.x; y = v.y; z = v.z; }
    GridVec_s004f96a0(const GridVec_s004f96a0& v) { x = v.x; y = v.y; z = v.z; }
    template <class T> void Set(const T& v) { x = v.x; y = v.y; z = v.z; }
};
inline const Vec3_s00cb2770& AsFactor_s004f96a0(const Vector3& v) { return *(const Vec3_s00cb2770*)&v; }
inline float CeilOf_s004f96a0(float x) { return (float)ceil(x); }
inline float Ceil_s004f96a0(float x) { return CeilOf_s004f96a0(x); }
struct FieldQueryLanes_s004f96a0 {
    __declspec(align(16)) float mX[4];
    float mY[4];
    float mZ[4];
    Vector3 mPoint;
    const void* mpFields;
    int mCount;
};
struct IndexVector_s004f96a0 : ObjectVector {
    void* mpAllocatorPool;
    __forceinline IndexVector_s004f96a0(unsigned n, const char& alloc) : ObjectVector(n, alloc)
    {
        int value = 0;
        FUN_004fc960(mpBegin, (void*)n, &value);
        mpEnd = mpBegin + n;
    }
    ~IndexVector_s004f96a0() { for (int* p = mpBegin; p < mpEnd; ++p) {} Free(); }
};
// @ 0x004f96a0
bool ForceGrid_s004f96a0::Build(float radius)
{
    if (radius <= 0.0 || mV2c[0] < mV20[0])
        return false;

    GridVec_s004f96a0 lowCell(*(const cSPVector3*)&mV20 / radius);
    GridVec_s004f96a0 lowWhole;
    GridVec_s004f96a0 lowFraction;
    FractV(&lowFraction, &lowCell, &lowWhole);
    ((GridVec_s004f96a0&)mV20).Set(AsFactor_s004f96a0(lowWhole) * radius);
    GridVec_s004f96a0 origin(mV20);
    GridVec_s004f96a0 extent(mV2c - mV20);
    GridVec_s004f96a0 cells(*(const cSPVector3*)&extent / radius);
    GridVec_s004f96a0 count;
    GridVec_s004f96a0 countFraction;
    Vector3 fraction = *FractV(&countFraction, &cells, &count);
    GridVec_s004f96a0 roundUp(Ceil_s004f96a0(fraction[0]), Ceil_s004f96a0(fraction[1]), Ceil_s004f96a0(fraction[2]));
    Vector3_Add(&count, &roundUp);

    if (count[0] < 1.0f || count[0] >= 256.0f || count[1] < 1.0f || count[1] >= 256.0f || count[2] < 1.0f || count[2] >= 256.0f)
        return false;

    GridVec_s004f96a0 scaled;
    ((GridVec_s004f96a0&)mV38).Set(*Vector3_Scale(&scaled, &radius, &count));
    GridVec_s004f96a0 high(origin + mV38);
    GridVec_s004f96a0 size(high - origin);
    float marginScale = 0.0001f;
    GridVec_s004f96a0 scaledMargin;
    GridVec_s004f96a0 margin(*Vector3_Scale(&scaledMargin, &marginScale, &size));
    ((GridVec_s004f96a0*)mField50)->Set(origin - margin);
    float two = 2.0f;
    GridVec_s004f96a0 doubleMargin;
    GridVec_s004f96a0 paddedSize(size + *Vector3_Scale(&doubleMargin, &two, &margin));
    float scaleX = 8.0f / paddedSize[0];
    float scaleY = 8.0f / paddedSize[1];
    float scaleZ = 8.0f / paddedSize[2];
    Vector3 cellScale;
    cellScale.x = scaleX;
    cellScale.y = scaleY;
    cellScale.z = scaleZ;
    *mField4c = cellScale;
    ((float*)mField4c)[3] = 0.0f;

    if (mField14 == 0)
        return true;

    ((ForceGrid*)this)->FUN_004f89a0();
    int capacity = mField14 + 4;
    char allocator;
    IndexVector_s004f96a0 indices(capacity, allocator);
    int* found = indices.mpBegin;
    Vector3 eighth;
    eighth.x = 0.125f;
    eighth.y = 0.125f;
    eighth.z = 0.125f;
    GridVec_s004f96a0 product;
    GridVec_s004f96a0 step(*MulComponents(&product, &paddedSize, &eighth));
    int fieldCount = mField14;
    int fields = mField1c;
    void** table = mppTable54;

    FieldQueryLanes_s004f96a0 query;
    query.mX[0] = query.mX[1] = query.mX[2] = query.mX[3] = paddedSize[0] * 0.0625f + 0.0001f;
    query.mY[0] = query.mY[1] = query.mY[2] = query.mY[3] = paddedSize[1] * 0.0625f + 0.0001f;
    query.mZ[0] = query.mZ[1] = query.mZ[2] = query.mZ[3] = paddedSize[2] * 0.0625f + 0.0001f;
    query.mpFields = (const void*)fields;
    query.mCount = (fieldCount + 3) & ~3;
    float threshold = mField0c;
    float half = 0.5f;
    GridVec_s004f96a0 center(AsFactor_s004f96a0(step) * half + origin);

    int index = 0;
    for (int a = 0; a < 8u; ++a) {
        query.mPoint.x = (float)a * step[0] + center[0];
        for (int b = 0; b < 8u; ++b) {
            query.mPoint.y = (float)b * step[1] + center[1];
            for (float c = 0.0f; c < 8.0f; c += 1.0f, ++index) {
                query.mPoint.z = step[2] * c + center[2];
                int n = Query((const FieldQuery*)&query, found, threshold);
                if (n != 0) {
                    int blocks = (n + 3) >> 2;
                    SphereFields* cell = (SphereFields*)((ForceGrid*)this)->FUN_004f8880(blocks << 7, blocks);
                    table[index] = cell;
                    switch (n & 3) {
                    case 1: cell[blocks - 1].Clear(1);
                    case 2: cell[blocks - 1].Clear(2);
                    case 3: cell[blocks - 1].Clear(3);
                    }
                    do {
                        --n;
                        uint32_t from = found[n];
                        uint32_t fromBlock = from >> 2;
                        uint32_t fromLane = from & 3;
                        uint32_t to = n;
                        uint32_t toBlock = to >> 2;
                        uint32_t toLane = to & 3;
                        cell[toBlock].Copy(toLane, (const SphereFields*)mField1c + fromBlock, fromLane);
                    } while (n != 0);
                } else {
                    table[index] = 0;
                }
            }
        }
    }
    return true;
}

struct SFQueryView {
    float mX[4], mY[4], mZ[4];
    float mRadiusSq[4], mInvRadiusSq[4], mStrength[4];
};

// @ 0x004fa5a0
uint32_t Query(const FieldQuery* q, int* pOut, float threshold)
{
    const Vector3& pos = q->mPoint;
    int count = q->mCount;
    const SFQueryView* p = (const SFQueryView*)((const char*)q->mpFields + count * 32 - 128);
    int idx = count - 1;
    int* pFirst = pOut;
    float total = 0.0f;
    int last;
    do {
        for (int k = 0; k < 4; ++k) {
            float ax = p->mX[k] - pos.x;
            float ay = p->mY[k] - pos.y;
            float az = p->mZ[k] - pos.z;
            if (ax < 0.0f) ax = -ax;
            if (ay < 0.0f) ay = -ay;
            if (az < 0.0f) az = -az;
            float dx = ax - q->mX[k];
            float dy = ay - q->mY[k];
            float dz = az - q->mZ[k];
            if (dx < 0.0f) dx = 0.0f;
            if (dy < 0.0f) dy = 0.0f;
            if (dz < 0.0f) dz = 0.0f;
            float d2 = dx * dx + dy * dy + dz * dz;
            float c = 0.0f;
            if (d2 < p->mRadiusSq[k]) {
                float t = d2 * p->mInvRadiusSq[k] - 1.0f;
                t = t * t;
                c = t * t * p->mStrength[k];
            }
            total += c;
            if (c > 0.0f)
                *pOut++ = idx - k;
        }
        p--;
        last = idx - 3;
        idx -= 4;
    } while (last > 0);
    if (total < threshold)
        return 0;
    return (uint32_t)(pOut - pFirst);
}

inline double Abs(double v)
{
    volatile float rounded = (float)v;
    return rounded < 0.0f ? -(double)rounded : (double)rounded;
}
inline float FloatBits(uint32_t bits)
{
    union { uint32_t u; float f; } v;
    v.u = bits;
    return v.f;
}

#pragma intrinsic(fabs)
static inline float AbsoluteValue(float v) { return ((float)fabs((double)(v))); }
// The number of elements, kept in front of an array.
static inline uint32_t ElementCount(const void* p) { const uint32_t* q = (const uint32_t*)p; return q[-2]; }

// @ 0x004fa6c0
void ForceGrid_s004fa6c0::BuildOBB(const Vector3& a, const Vector3& b, PickAxes& axes, PickVector& size, PickVector* pNormal)
{
    float force = -mField0c;
    PickVector normal(0.0f, 0.0f, 0.0f);
    PickAxes jacobian(*(const Matrix33*)&DAT_015db080);
    SphereFields* first = ((ForceGrid*)this)->GetField(&a.x);
    ScratchSlots<17>();      // GetField, not inlined
    if (first) {
        uint32_t count = ElementCount(first);
        for (uint32_t i = 0; i < count; ++i) {
            first[i].Accumulate(&a, &force, (Vector3*)&normal, (float*)&jacobian);
            ScratchSlots<22>();  // Accumulate, not inlined
        }
    }
    if (pNormal)
        *pNormal = normal;
    PickVector segment(b - a);
    PickVector perp;
    Cross((cSPVector3*)&perp, (const cSPVector3*)&segment, (const cSPVector3*)&normal);

    // Three candidate axes u, v and w across the segment; perp says which of them are the longest.
    float mixux = segment[1] * jacobian[0][2] - segment[2] * jacobian[0][1];
    float mixuy = segment[1] * jacobian[1][2] - segment[2] * jacobian[1][1] - normal[2];
    float mixuz = segment[1] * jacobian[2][2] - segment[2] * jacobian[1][2] + normal[1];
    float mixvx = segment[2] * jacobian[0][0] - segment[0] * jacobian[0][2] + normal[2];
    float mixvy = segment[2] * jacobian[0][1] - segment[0] * jacobian[1][2];
    float mixvz = segment[2] * jacobian[0][2] - segment[0] * jacobian[2][2] - normal[0];
    float mixwx = segment[0] * jacobian[0][1] - segment[1] * jacobian[0][0] - normal[1];
    float mixwy = segment[0] * jacobian[1][1] - segment[1] * jacobian[0][1] + normal[0];
    float mixwz = segment[0] * jacobian[1][2] - segment[1] * jacobian[0][2];
    axes[0][0] = normal[0];
    axes[0][1] = normal[1];
    axes[0][2] = normal[2];
    size[0] = force;
    if (AbsoluteValue(perp[0]) > AbsoluteValue(perp[1])) {
        if (AbsoluteValue(perp[0]) > AbsoluteValue(perp[2])) {
            if (AbsoluteValue(mixux * mixvx + mixuy * mixvy + mixuz * mixvz) < AbsoluteValue(mixux * mixwx + mixuy * mixwy + mixuz * mixwz)) {
                axes[1][0] = mixux;
                axes[1][1] = mixuy;
                axes[1][2] = mixuz;
                axes[2][0] = mixvx;
                axes[2][1] = mixvy;
                axes[2][2] = mixvz;
                size[1] = perp[0];
                size[2] = perp[1];
            } else {
                axes[1][0] = mixux;
                axes[1][1] = mixuy;
                axes[1][2] = mixuz;
                axes[2][0] = mixwx;
                axes[2][1] = mixwy;
                axes[2][2] = mixwz;
                size[1] = perp[0];
                size[2] = perp[2];
            }
        } else {
            if (AbsoluteValue(mixwx * mixux + mixwy * mixuy + mixwz * mixuz) < AbsoluteValue(mixwx * mixvx + mixwy * mixvy + mixwz * mixvz)) {
                axes[1][0] = mixwx;
                axes[1][1] = mixwy;
                axes[1][2] = mixwz;
                axes[2][0] = mixux;
                axes[2][1] = mixuy;
                axes[2][2] = mixuz;
                size[1] = perp[2];
                size[2] = perp[0];
            } else {
                axes[1][0] = mixwx;
                axes[1][1] = mixwy;
                axes[1][2] = mixwz;
                axes[2][0] = mixvx;
                axes[2][1] = mixvy;
                axes[2][2] = mixvz;
                size[1] = perp[2];
                size[2] = perp[1];
            }
        }
    } else {
        if (AbsoluteValue(perp[1]) > AbsoluteValue(perp[2])) {
            if (AbsoluteValue(mixvx * mixux + mixvy * mixuy + mixvz * mixuz) < AbsoluteValue(mixvx * mixwx + mixvy * mixwy + mixvz * mixwz)) {
                axes[1][0] = mixvx;
                axes[1][1] = mixvy;
                axes[1][2] = mixvz;
                axes[2][0] = mixux;
                axes[2][1] = mixuy;
                axes[2][2] = mixuz;
                size[1] = perp[1];
                size[2] = perp[0];
            } else {
                axes[1][0] = mixvx;
                axes[1][1] = mixvy;
                axes[1][2] = mixvz;
                axes[2][0] = mixwx;
                axes[2][1] = mixwy;
                axes[2][2] = mixwz;
                size[1] = perp[1];
                size[2] = perp[2];
            }
        } else {
            if (AbsoluteValue(mixwx * mixux + mixwy * mixuy + mixwz * mixuz) < AbsoluteValue(mixwx * mixvx + mixwy * mixvy + mixwz * mixvz)) {
                axes[1][0] = mixwx;
                axes[1][1] = mixwy;
                axes[1][2] = mixwz;
                axes[2][0] = mixux;
                axes[2][1] = mixuy;
                axes[2][2] = mixuz;
                size[1] = perp[2];
                size[2] = perp[0];
            } else {
                axes[1][0] = mixwx;
                axes[1][1] = mixwy;
                axes[1][2] = mixwz;
                axes[2][0] = mixvx;
                axes[2][1] = mixvy;
                axes[2][2] = mixvz;
                size[1] = perp[2];
                size[2] = perp[1];
            }
        }
    }
}

static inline float& FieldElement(float* matrix, int i, int j)
{
    typedef float Row[3];
    Row* row = reinterpret_cast<Row*>(matrix) + i;
    return (*row)[j];
}

static inline float FieldLengthSq(const Vector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

// @ 0x004fb880
void SphereFields::Accumulate(const Vector3* pos, float* pScalar, Vector3* pVec, float* pMat)
{
    // Keep the sample and vector temporaries together for the VC9 /Od frame.
    struct FieldSample {
        const Vector3* scaled;
        Vector3 offset;
        Vector3_s0041ddb0 gradient;
        float curvature, k, k2, slope;
        Vector3 weighted;
        float radiusRatio;
        Vector3_s0041ddb0 delta;
        float distanceSq;
        int i;
    } s;
    for (s.i = 0; s.i < 4; ++s.i) {
        if (mRadiusSq[s.i] != 0.0) {
            s.offset.x = (*pos)[0] - mX[s.i];
            s.offset.y = (*pos)[1] - mY[s.i];
            s.offset.z = (*pos)[2] - mZ[s.i];
            s.delta.x = s.offset.x;
            s.delta.y = s.offset.y;
            s.delta.z = s.offset.z;
            s.distanceSq = FieldLengthSq(s.delta);
            if (s.distanceSq < mRadiusSq[s.i]) {
                s.radiusRatio = s.distanceSq * mInvRadiusSq[s.i];
                s.k = s.radiusRatio - 1.0f;
                s.k2 = s.k * s.k;
                s.slope = 8.0f * mScaledStrength[s.i] * s.k2 * s.k;
                s.curvature = 24.0f * mScaledStrength[s.i] * mInvRadiusSq[s.i] * s.k2;
                *pScalar += mStrength[s.i] * s.k2 * s.k2;
                (*pVec)[0] += s.slope * s.delta[0];
                (*pVec)[1] += s.slope * s.delta[1];
                (*pVec)[2] += s.slope * s.delta[2];
                s.scaled = Vector3_Scale(&s.gradient, &s.curvature, &s.delta);
                s.weighted.x = s.scaled->x;
                s.weighted.y = s.scaled->y;
                s.weighted.z = s.scaled->z;

                // Accumulate the upper triangle of the symmetric Hessian.
                FieldElement(pMat, 0, 0) += s.weighted[0] * s.delta[0] + s.slope;
                FieldElement(pMat, 0, 1) += s.weighted[0] * s.delta[1];
                FieldElement(pMat, 0, 2) += s.weighted[0] * s.delta[2];
                FieldElement(pMat, 1, 1) += s.weighted[1] * s.delta[1] + s.slope;
                FieldElement(pMat, 1, 2) += s.weighted[1] * s.delta[2];
                FieldElement(pMat, 2, 2) += s.weighted[2] * s.delta[2] + s.slope;
            }
        }
    }
}

struct il2c_dv_s004fbcc0 { float x, y, z; float dot(const il2c_dv_s004fbcc0& o) const { return x * o.x + y * o.y + z * o.z; } };
#pragma pack(push, 1)
struct Fr0_004fbcc0 {
    int dead0[11];
    int v_l192;
    float v_l188;
    float v_l184;
    int v_l180[9];
    int v_l144;
    float v_l140;
    int v_l136;
    float v_l132;
    float v_l128;
    int v_l124[9];
    float v_l88;
    int v_l84;
    float v_l80;
    int v_l76;
    float v_l72;
    float v_l68;
    float v_l64;
    float v_l60;
    float v_l56;
    int v_l52[9];
    int v_l16;
    float v_l12;
    float v_l8;
};
struct Fr1_004fbcc0 {
    int dead0[1];
};
#pragma pack(pop)
struct S9_s004fbcc0 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

// @ 0x004fbcc0
bool FieldGrid::MarchToSurface(float radius, Vector3* pPoint, Vector3* pStart, Matrix33* pOut)
{
    Fr0_004fbcc0 fb;
    Fr1_004fbcc0 fa;
    fb.v_l16 = 40;
    fb.v_l12 = 1.0e-10f;
    fb.v_l144 = (int)pStart != 0 ? (int)pStart : (int)pPoint;
    fb.v_l64 = *(float*)fb.v_l144;
    fb.v_l60 = *(float*)((char*)fb.v_l144 + 4);
    fb.v_l56 = *(float*)((char*)fb.v_l144 + 8);
    fb.v_l8 = radius;
    fb.v_l80 = (float)((float)fb.v_l8 * fb.v_l8);
    fb.v_l84 = 0;
    for (; fb.v_l84 < 40; fb.v_l84 = fb.v_l84 + 1) {
        ((ForceGrid_s004fa6c0*)this)->BuildOBB(*(const Vector3*)pPoint, *(const Vector3*)&fb.v_l64, *(PickAxes*)&fb.v_l52, *(PickVector*)&fb.v_l76, (PickVector*)pOut);
        if ((float)fb.v_l12 > ((il2c_dv_s004fbcc0*)&fb.v_l76)->dot(*(il2c_dv_s004fbcc0*)&fb.v_l76)) {
            return (bool)(unsigned char)1;
        }
        fb.v_l140 = Determinant((const float*)&fb.v_l52);
        fb.v_l188 = (float)fb.v_l140;
        if ((unsigned char)((*(int*)&fb.v_l188 & 2147483647) != 0 && (unsigned int)((*(int*)&fb.v_l188 - 8388608) & 2139095040) >= 2130706432 ? 0 : 1) == 0 || (float)fb.v_l140 == 0.0f) {
            break;
        }
        fb.v_l192 = (int)InvertMatrix((Matrix33*)&fb.v_l180, (const float*)&fb.v_l52);
        *(S9_s004fbcc0*)(int)&fb.v_l124 = *(S9_s004fbcc0*)fb.v_l192;
        MulMatVec((Vector3*)&fb.v_l136, (const float*)&fb.v_l124, (const float*)&fb.v_l76);
        fb.v_l88 = ((il2c_dv_s004fbcc0*)&fb.v_l136)->dot(*(il2c_dv_s004fbcc0*)&fb.v_l136);
        if ((float)fb.v_l88 > fb.v_l80) {
            fb.v_l184 = (float)(fb.v_l8 / (float)(double)sqrt((double)fb.v_l88));
            ScaleInPlace((void*)&fb.v_l136, (const float*)&fb.v_l184);
        }
        SubInPlace((void*)pPoint, (const void*)&fb.v_l136);
    }
    return (bool)(unsigned char)0;
}

#pragma optimize("y", off)
__forceinline float il2c_idf_s004fbf20(float v) { return v; }
template<class T> __forceinline T il2c_k_s004fbf20(T v) { return v; }
// @ 0x004fbf20
Vector3* MulMatVec(Vector3* out, const float* m, const float* v)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l36_i;
    float v_l52;
    float v_l48_y;
    float v_l44_e;
    int v_l8 = il2c_k_s004fbf20(2) * 12 + (int)m;
    v_l12_40 = il2c_k_s004fbf20(2) * 12 + (int)m;
    v_l16_i = il2c_k_s004fbf20(2) * 12 + (int)m;
    v_l20_q = il2c_k_s004fbf20(1) * 12 + (int)m;
    v_l24 = il2c_k_s004fbf20(1) * 12 + (int)m;
    int v_l28 = il2c_k_s004fbf20(1) * 12 + (int)m;
    int v_l32 = il2c_k_s004fbf20(0) * 12 + (int)m;
    v_l36_i = il2c_k_s004fbf20(0) * 12 + (int)m;
    int v_l40 = il2c_k_s004fbf20(0) * 12 + (int)m;
    v_l52 = (float)(il2c_idf_s004fbf20((float)((float)(*(float*)((char*)v_l32 + (il2c_k_s004fbf20(0) << 2)) * *(float*)((char*)v + (il2c_k_s004fbf20(0) << 2))) + (float)(*(float*)((char*)v_l36_i + (il2c_k_s004fbf20(1) << 2)) * *(float*)((char*)v + (il2c_k_s004fbf20(1) << 2)))) + (float)(*(float*)((char*)v_l40 + (il2c_k_s004fbf20(2) << 2)) * *(float*)((char*)v + (il2c_k_s004fbf20(2) << 2)))));
    v_l48_y = (float)(il2c_idf_s004fbf20((float)((float)(*(float*)((char*)v_l20_q + (il2c_k_s004fbf20(0) << 2)) * *(float*)((char*)v + (il2c_k_s004fbf20(0) << 2))) + (float)(*(float*)((char*)v_l24 + (il2c_k_s004fbf20(1) << 2)) * *(float*)((char*)v + (il2c_k_s004fbf20(1) << 2)))) + (float)(*(float*)((char*)v_l28 + (il2c_k_s004fbf20(2) << 2)) * *(float*)((char*)v + (il2c_k_s004fbf20(2) << 2)))));
    v_l44_e = (float)(il2c_idf_s004fbf20((float)((float)(*(float*)((char*)v_l8 + (il2c_k_s004fbf20(0) << 2)) * *(float*)((char*)v + (il2c_k_s004fbf20(0) << 2))) + (float)(*(float*)((char*)v_l12_40 + (il2c_k_s004fbf20(1) << 2)) * *(float*)((char*)v + (il2c_k_s004fbf20(1) << 2)))) + (float)(*(float*)((char*)v_l16_i + (il2c_k_s004fbf20(2) << 2)) * *(float*)((char*)v + (il2c_k_s004fbf20(2) << 2)))));
    *(float*)(char*)out = (float)v_l52;
    *(float*)((char*)out + 4) = (float)v_l48_y;
    *(float*)((char*)out + 8) = (float)v_l44_e;
    return (Vector3*)out;
}
#pragma optimize("", on)

struct RayVector : Vec3_s00cb2770 {
    RayVector(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
    RayVector& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
template <class T> inline const T& SmallerOf(const T& a, const T& b) { return b < a ? b : a; }

#pragma intrinsic(fabs)
// @ 0x004fc100
// Halves the segment from pFrom to pTo until the field value at the middle is within the tolerance.
Vector3* RayField::Bisect(Vector3* pOut, const Vector3* pFrom, const Vector3* pTo, float* pT)
{
    RayVector p0(*pFrom);
    RayVector diff(*pTo - *pFrom);
    float bound = SmallerOf(0.1f * mfCost, mfRadScale);
    float low = 0.0f;
    float end = 1.0f;
    RayVector position(*pFrom);
    int remaining = 20;
    float t;
    float cost;
    do {
        t = (low + end) * 0.5f;
        position = p0 + diff * t;
        cost = Eval(position);
        if (cost >= 0.0)
            low = t;
        else
            end = t;
    } while ((float)fabs((double)cost) > (double)bound && --remaining > 0);
    if (pT)
        *pT = t;
    pOut->x = position.x;
    pOut->y = position.y;
    pOut->z = position.z;
    return pOut;
}

#pragma optimize("y", off)
struct S3_s004fc320 { int m0; int m1; int m2; };
extern "C" unsigned char g_013f1104[];
#pragma pack(push, 1)
struct Fr0_004fc320 {
    float v_l68;
    float v_l64;
    float v_l60;
    float v_l56;
    float v_l52;
    float v_l48;
    float v_l44;
    float v_l40;
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    float v_l12;
    int v_l8;
};
#pragma pack(pop)
// @ 0x004fc320
void FieldGrid::Reset(char clear)
{
    Fr0_004fc320 fb;
    fb.v_l8 = 0;
    for (; (unsigned int)fb.v_l8 < (unsigned int)mField18; fb.v_l8 = fb.v_l8 + 1) {
        ((SphereFields*)(int)((fb.v_l8 << 7) + (int)mField1c))->Clear((int)((unsigned int)-1));
    }
    mField14 = 0;
    fb.v_l56 = *(float*)g_013f1104;
    fb.v_l52 = *(float*)g_013f1104;
    fb.v_l48 = *(float*)g_013f1104;
    fb.v_l20 = (float)fb.v_l56;
    fb.v_l16 = (float)fb.v_l52;
    fb.v_l12 = (float)fb.v_l48;
    *(S3_s004fc320*)((int)this + 32) = *(S3_s004fc320*)&fb.v_l20;
    fb.v_l68 = (float)-*(float*)g_013f1104;
    fb.v_l64 = (float)-*(float*)g_013f1104;
    fb.v_l60 = (float)-*(float*)g_013f1104;
    fb.v_l32 = (float)fb.v_l68;
    fb.v_l28 = (float)fb.v_l64;
    fb.v_l24 = (float)fb.v_l60;
    *(S3_s004fc320*)((int)this + 44) = *(S3_s004fc320*)&fb.v_l32;
    fb.v_l44 = (float)(0.0f);
    fb.v_l40 = (float)(0.0f);
    fb.v_l36 = (float)(0.0f);
    *(S3_s004fc320*)((int)this + 56) = *(S3_s004fc320*)&fb.v_l44;
    if ((int)(unsigned char)clear != 0) {
        ((ForceGrid*)this)->FUN_004f89a0();
        memset(mppTable54, 0, 2048);
    }
}
#pragma optimize("", on)

// ---------------------------------------------------------------------------
// PtrVector::Insert (moved from match/slices/s004fc720/s004fc720.cpp).
// ---------------------------------------------------------------------------
typedef unsigned int uint;
extern "C" void* __cdecl FUN_00511810(void* allocator, uint size, uint align, uint alignOffset);  // 0x511810
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, uint);
extern "C" void* __cdecl memcpy(void*, const void*, uint);
#pragma intrinsic(memcpy)

inline uint32_t* MoveBackward_s004fc720(uint32_t* first, uint32_t* last, uint32_t* result)
{
    bool pNext; bool tag = false; pNext = false; bool copyable2 = true;
    memmove(result - (last - first), first, (char*)last - (char*)first);
    return result - (last - first);
}
inline uint32_t* CopyTrivial_s004fc720(uint32_t* first, uint32_t* last, uint32_t* result)
{
    bool cur = true;
    return (uint32_t*)memcpy(result, first, (char*)last - (char*)first) + (last - first);
}
inline void MarkTrivial_s004fc720() { bool isTrivial = true; }
inline uint32_t* UninitCopy_s004fc720(uint32_t* first, uint32_t* last, uint32_t* result)
{
    uint32_t* t = CopyTrivial_s004fc720(first, last, result);
    MarkTrivial_s004fc720();
    return t;
}

void __thiscall PtrVector_s004fc720::Free(uint32_t* old, uint bb)
{
    if (old && old != mInline) {
        void* w = old;
        operator delete[](w);
    }
}

// @ 0x004fc720
void __thiscall PtrVector_s004fc720::Insert(uint32_t* pos, const uint32_t* value)
{
    if (mEnd != mCapEnd) {
        const uint32_t* src = value;
        if (src >= pos && src < mEnd)
            ++src;
        new (mEnd) uint32_t(*(mEnd - 1));
        MoveBackward_s004fc720(pos, mEnd - 1, mEnd);
        *pos = *src;
        ++mEnd;
    } else {
        uint b = mEnd - mBegin;
        uint aa = b > 0 ? b * 2 : 1;
        uint32_t* ret = aa ? (uint32_t*)FUN_00511810(&mAllocator, aa * 4, 4, 0) : 0;
        uint32_t* i = UninitCopy_s004fc720(mBegin, pos, ret);
        new (i) uint32_t(*value);
        ++i;
        i = UninitCopy_s004fc720(pos, mEnd, i);
        Free(mBegin, mCapEnd - mBegin);
        mBegin = ret;
        mEnd = i;
        mCapEnd = ret + aa;
    }
}

// ---------------------------------------------------------------------------
// Matrix inverse, moved from match/slices/s004fb880/s004fb880.cpp.
// ---------------------------------------------------------------------------
inline void SetElement(Matrix33& m, int row, int col, float value)
{
    Vector3& axis = (&m.xAxis)[row];
    axis[col] = value;
}

// @ 0x004fc990
Matrix33* InvertScaled(Matrix33* out, const float (*in)[3], float* pDet)
{
    *pDet = Determinant(in[0]);
    if (*pDet == 0.0f) {
        return out;
    } else {
        Matrix33 inv;
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                int i1 = (i + 1) % 3;
                int i2 = (i + 2) % 3;
                int j1 = (j + 1) % 3;
                int j2 = (j + 2) % 3;
                SetElement(inv, j, i, (in[i1][j1] * in[i2][j2] - in[i2][j1] * in[i1][j2]) / *pDet);
            }
        }
        ScratchSlots<11>();
        out->Assign(inv);
        return out;
    }
}

// ---------------------------------------------------------------------------
// Creature-ability / vector helpers, moved from
// match/slices/s004fcae0/s004fcae0.cpp.
// ---------------------------------------------------------------------------
extern int g_013f11b8[];    // 0x013f11b8

struct Vec24_s004fcae0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void push_back(const void* val);                                      // 0x004fd570
    int  size() const { return (int)(mpEnd - mpBegin) / 0x18; }
    void f_004fd940();                                                    // 0x004fd940 (ecx = this)
    void f_0050e690(void* begin, void* end);                              // 0x0050e690 (ecx = this)
    void insert(void* pos, const void* value);                            // 0x004fd6d0
    void DoFree(char* p, uint32_t n);
};

struct ElemVector_s004fd9a0 {
    Elem16* mpBegin;        // +0x00
    Elem16* mpEnd;          // +0x04
    Elem16* mpCapacity;     // +0x08
    uint32_t mAllocator;    // +0x0c
    void Insert(Elem16* position, const Elem16& value);
    void DoFree(Elem16* p, uint32_t n);
};

struct Vec16_s004fcae0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void push_back(const void* val);                                      // 0x004fd5e0
    int  size() const { return (int)(mpEnd - mpBegin) >> 4; }
    void f_00554b10();                                                    // 0x00554b10 (ecx = this)
    void f_00548690(void* begin, void* end);                              // 0x00548690 (ecx = this)
};

struct Pod16_s004fcae0 { void* p0; void* p1; float f; void* p2; };
struct Elem24_s004fcae0 { float m[5]; int i; };

struct Mixer {
    void* vptr;                                   // +0
    int m4;                                       // +4
    Vec24_s004fcae0 mVec8;                        // +8
    int m14, m18;                                 // +0x14,+0x18
    Vec16_s004fcae0 mVec1c;                       // +0x1c

    ~Mixer();
    int Add(const Vector3* pos, float a, float b, int c);
    int Link(void* a, void* b, float c, void* d);
};

// @ 0x004fcb90
Mixer::~Mixer()
{    struct Helper16 {
         __forceinline void Destroy() {
             for (uint32_t i = (uint32_t)((Vec16_s004fcae0*)this)->mpBegin; i < (uint32_t)((Vec16_s004fcae0*)this)->mpEnd; i += 0x10) {
             }
             ScratchSlots<3>();
             ((Vec16_s004fcae0*)this)->f_00554b10();
         }
     };
     struct Helper24 {
         __forceinline void Destroy() {
             for (uint32_t j = (uint32_t)((Vec24_s004fcae0*)this)->mpBegin; j < (uint32_t)((Vec24_s004fcae0*)this)->mpEnd; j += 0x18) {
             }
             ScratchSlots<3>();
             ((Vec24_s004fcae0*)this)->f_004fd940();
         }
     };
     *(int**)this = g_013f11b8;
     ((Helper16*)&mVec1c)->Destroy();
     ((Helper24*)&mVec8)->Destroy();
     *(int**)this = (int*)((unsigned char*)kRefCountBaseVtbl);}

// @ 0x004fcc20
int Mixer::Add(const Vector3* pos, float a, float b, int c)
{
    float val[6];
    val[0] = pos->x;
    val[1] = pos->y;
    val[2] = pos->z;
    val[3] = a;
    val[4] = b;
    *(int*)&val[5] = c;
    ScratchSlots<2>();
    mVec8.push_back(val);
    return mVec8.size() - 1;
}

// @ 0x004fcca0
int Mixer::Link(void* a, void* b, float c, void* d)
{
    Pod16_s004fcae0 val;
    val.f = c;
    val.p2 = d;
    val.p0 = a;
    val.p1 = b;
    ScratchSlots<2>();
    mVec1c.push_back(&val);
    return mVec1c.size() - 1;
}

extern float g_013f11b4;   // 0x013f11b4 (0.25f at runtime, read from memory)
struct Stepper_s004fcae0 {
    void Run(ForceGrid* owner, float k0, Vector3* pA, float pSpeed, float p5,
             Vector3* pB, float p7, float p8, int p9);
};

// Local names below are chosen only to reproduce the /Od frame slot order.
// @ 0x004fcd00
void Stepper_s004fcae0::Run(ForceGrid* owner, float k0, Vector3* pA, float pSpeed, float p5,
                            Vector3* pB, float p7, float p8, int p9)
{
    float begin;
    cSPVector3 where;
    float mid;
    float p30;
    float p4;
    Vector3_s0041ddb0 p18;
    float n31;
    static_cast<Vector3&>(where) = *pB - *pA;
    n31 = VectorLength(&where);
    static_cast<Vector3&>(p18) = where / n31;
    begin = (float)sqrt((double)(1.0f - pow(owner->mfCost / pSpeed, g_013f11b4))) * p5 + 1e-6f;
    mid = (float)sqrt((double)(1.0f - pow(owner->mfCost / p7, g_013f11b4))) * p8 + 1e-6f;
    p4 = (begin - mid) / n31;
    p30 = k0;
    if ((float)fabs((double)p4) > 1e-6) {
    float t25;
    int v1;
    float p20;
    float i;
    float n16;
        n16 = (1.0f - p30 * p4) / (p30 * p4 + 1.0f);
        p20 = log(1.0f - n31 * p4 / begin) / (float)log((double)n16);
        t25 = ceil(p20);
        i = pow(1.0f - n31 * p4 / begin, 1.0f / t25);
        p30 = (1.0f - i) / ((1.0f + i) * p4);
        n16 = (1.0f - p30 * p4) / (p30 * p4 + 1.0f);
        v1 = (int)t25;
        for (int v37 = 1; v37 < v1; v37++) {
    float chunk;
    float v13;
    float n30;
    float t35;
    float p14;
    Vector3 pos;
    Vector3_s0041ddb0 scaled;
            n30 = pSpeed;
            p14 = pow(n16, (float)v37);
            t35 = p14 * begin;
            v13 = t35 / (float)sqrt((double)(1.0f - pow(owner->mfCost / n30, g_013f11b4)));
            chunk = (1.0f - p14) * begin / p4;
            pos = *pA + *Vector3_Scale(&scaled, &chunk, &p18);
            owner->Insert(&pos, n30, v13, p9);
        }
    } else {
    float buf;
    int p6;
    float p10;
        buf = (p30 * p4 + 1.0f) * n31 / (2.0f * p30 * begin);
        p10 = ceil(buf);
        p30 = n31 / (2.0f * begin * p10 - p4 * n31);
        p6 = (int)p10;
        for (int p22 = 1; p22 < p6; p22++) {
    float p21;
    float v34;
    float n6;
    float hash;
    Vector3 pos;
    Vector3_s0041ddb0 scaled;
            n6 = pSpeed;
            p21 = begin;
            hash = p21 / (float)sqrt((double)(1.0f - pow(owner->mfCost / n6, g_013f11b4)));
            v34 = 2.0f * p30 * begin * (float)p22 / (p30 * p4 + 1.0f);
            pos = *pA + *Vector3_Scale(&scaled, &v34, &p18);
            owner->Insert(&pos, n6, hash, p9);
        }
    }
}

// ---------------------------------------------------------------------------
// Lifted /Od helpers, moved from match/slices/s004fd380/s004fd380.cpp.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct Fr0_004fd380 {
    int v_l68;
    float v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    float v_l48;
    int v_l44;
    float v_l40;
    int v_l36;
    float v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004fd380 {
    int v_l72;
};
#pragma pack(pop)

struct D_004fd380 { void FUN_004fd380(int a4); };
// @ 0x004fd380
void D_004fd380::FUN_004fd380(int a4)
{
    Fr0_004fd380 fb;
    Fr1_004fd380 fa;
    fb.v_l8 = a4;
    fb.v_l16 = 0;
    fb.v_l68 = (int)this + 8;
    fb.v_l12 = (int)(int)((int)(int)((int)*(int*)((char*)fb.v_l68 + 4) - (int)*(int*)(char*)fb.v_l68) / 24);
    for (; (unsigned int)fb.v_l16 < (unsigned int)fb.v_l12; fb.v_l16 = fb.v_l16 + 1) {
        fb.v_l20 = (int)(int)(fb.v_l16 * 24 + (int)*(int*)((char*)(int)this + 8));
        ((ForceGrid*)fb.v_l8)->Insert((const Vector3*)fb.v_l20, *(float*)((char*)fb.v_l20 + 12), *(float*)((char*)fb.v_l20 + 16), (unsigned int)(int)*(int*)((char*)fb.v_l20 + 20));
    }
    fb.v_l28 = 0;
    fa.v_l72 = (int)this + 28;
    fb.v_l24 = (int)(int)((int)((int)*(int*)((char*)fa.v_l72 + 4) - (int)*(int*)(char*)fa.v_l72) >> 4);
    for (; (unsigned int)fb.v_l28 < (unsigned int)fb.v_l24; fb.v_l28 = fb.v_l28 + 1) {
        fb.v_l60 = (int)(int)((fb.v_l28 << 4) + (int)*(int*)((char*)(int)this + 28));
        fb.v_l44 = (int)(int)*(int*)(char*)fb.v_l60;
        fb.v_l52 = (int)(int)*(int*)((char*)fb.v_l60 + 4);
        fb.v_l48 = *(float*)((char*)(int)*(int*)((char*)(int)this + 8) + fb.v_l44 * 24 + 12);
        fb.v_l64 = *(float*)((char*)(int)*(int*)((char*)(int)this + 8) + fb.v_l52 * 24 + 12);
        fb.v_l32 = *(float*)((char*)(int)*(int*)((char*)(int)this + 8) + fb.v_l44 * 24 + 16);
        fb.v_l40 = *(float*)((char*)(int)*(int*)((char*)(int)this + 8) + fb.v_l52 * 24 + 16);
        fb.v_l36 = (int)(int)(fb.v_l44 * 24 + (int)*(int*)((char*)(int)this + 8));
        fb.v_l56 = (int)(int)(fb.v_l52 * 24 + (int)*(int*)((char*)(int)this + 8));
        ((Stepper_s004fcae0*)(int)this)->Run((ForceGrid*)fb.v_l8, *(float*)((char*)fb.v_l60 + 8), (Vector3*)fb.v_l36, (float)fb.v_l48, (float)fb.v_l32, (Vector3*)fb.v_l56, (float)fb.v_l64, (float)fb.v_l40, (unsigned int)(int)*(int*)((char*)fb.v_l60 + 12));
    }
    return;
}

// ---------------------------------------------------------------------------
// Lifted /Od helper, moved from match/slices/s004fd520/s004fd520.cpp.
// ---------------------------------------------------------------------------
struct Vec24 { T24 *erase(T24 *, T24 *); };
struct D_00548690 { int FUN_00548690(int, int); };
#pragma pack(push, 1)
struct Fr0_004fd520 {
    int v_l60;
    int dead0[6];
    int v_l32;
    int dead1[6];
};
#pragma pack(pop)

struct D_004fd520 { void FUN_004fd520(); };
// @ 0x004fd520
void D_004fd520::FUN_004fd520()
{
    Fr0_004fd520 fb;
    fb.v_l32 = (int)this + 8;
    ((Vec24*)fb.v_l32)->erase((T24 *)((unsigned int)(int)*(int*)(char*)fb.v_l32), (T24 *)((unsigned int)(int)*(int*)((char*)fb.v_l32 + 4)));
    fb.v_l60 = (int)this + 28;
    ((D_00548690*)fb.v_l60)->FUN_00548690((unsigned int)(int)*(int*)(char*)fb.v_l60, (unsigned int)(int)*(int*)((char*)fb.v_l60 + 4));
    return;
}

// @ 0x004fd5e0
void Vec16_s004fcae0::push_back(const void* val)
{
    struct E16 {
        uint32_t w[4];
        static __forceinline void* operator new(unsigned int, void* p) { return p; }
    };
    if (mpEnd < mpCapacity) {
        new ((*(E16**)&mpEnd)++) E16(*(const E16*)val);
    } else {
        ((ElemVector_s004fd9a0*)this)->Insert((Elem16*)mpEnd, *(const Elem16*)val);
    }
}


// ---------------------------------------------------------------------------
// ELEMENT-24 vector insert, moved from match/slices/s004fcae0/s004fcae0.cpp.
// ---------------------------------------------------------------------------
char* eastl_copy_s004fd6d0(char* first, char* last, char* dst);                 // 0x004fdc10

struct E24_4fd6d0 {
    float m[5];
    int i;
    E24_4fd6d0(const E24_4fd6d0& x);                                           // 0x004fd670
};
// @ 0x004fd670
E24_4fd6d0::E24_4fd6d0(const E24_4fd6d0& x)
{
    m[0] = x.m[0];
    m[1] = x.m[1];
    m[2] = x.m[2];
    m[3] = x.m[3];
    m[4] = x.m[4];
    i = x.i;
}
namespace v24_4fd6d0 {
struct copy_backward_impl_s004fd6d0 {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s004fd6d0::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}  // namespace v24_4fd6d0
inline void Vec24_s004fcae0::DoFree(char* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        v24_4fd6d0::FreeBlock(p, n * sizeof(E24_4fd6d0));
}

// @ 0x004fd6d0
void Vec24_s004fcae0::insert(void* pos, const void* value)
{
    typedef E24_4fd6d0 T;
    if (mpEnd != mpCapacity) {
        const T* pValue = (const T*)value;
        if ((pValue >= (T*)pos) && (pValue < (T*)mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) T(*((T*)mpEnd - 1));
        v24_4fd6d0::CopyBackward((T*)pos, (T*)mpEnd - 1, (T*)mpEnd);
        *(T*)pos = *pValue;
        mpEnd += sizeof(T);
    } else {
        const uint32_t nPrevSize = (uint32_t)((T*)mpEnd - (T*)mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        T* const pNewData = nNewSize ? (T*)EASTL_Allocate((char*)this + 0xc, nNewSize * sizeof(T), 4, 0) : 0;
        T* pNewEnd = (T*)eastl_copy_s004fd6d0(mpBegin, (char*)pos, (char*)pNewData);
        ::new ((void*)pNewEnd) T(*(const T*)value);
        ++pNewEnd;
        pNewEnd = (T*)eastl_copy_s004fd6d0((char*)pos, mpEnd, (char*)pNewEnd);
        ScratchSlots<16>();
        DoFree(mpBegin, (uint32_t)((T*)mpCapacity - (T*)mpBegin));
        mpBegin = (char*)pNewData;
        mpEnd = (char*)pNewEnd;
        mpCapacity = (char*)(pNewData + nNewSize);
    }
}

// ---------------------------------------------------------------------------
// Elem16 vector / BVH helpers, moved from
// match/slices/s004fd9a0/s004fd9a0.cpp.
// ---------------------------------------------------------------------------
struct Vector3_s00503c50 {
    float x, y, z;
    Vector3_s00503c50() {}
    Vector3_s00503c50(const Vector3_s00503c50& other) : x(other.x), y(other.y), z(other.z) {}
};

namespace ev_4fd9a0 {
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
struct copy_backward_impl_s004fd9a0 {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s004fd9a0::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}  // namespace ev_4fd9a0
inline void ElemVector_s004fd9a0::DoFree(Elem16* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        ev_4fd9a0::FreeBlock(p, n * sizeof(Elem16));
}

// @ 0x004fd9a0
void ElemVector_s004fd9a0::Insert(Elem16* position, const Elem16& value)
{
    if (mpEnd != mpCapacity) {
        const Elem16* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Elem16(*(mpEnd - 1));
        ev_4fd9a0::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Elem16* const pNewData = nNewSize ? (Elem16*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(Elem16), 4, 0) : 0;
        Elem16* pNewEnd = uninitialized_copy_ptr(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Elem16(value);
        ++pNewEnd;
        pNewEnd = uninitialized_copy_ptr(position, mpEnd, pNewEnd);
        ev_4fd9a0::ScratchSlots<16>();
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------------------
// Lifted /Od helper, moved from match/slices/s004fdcb0/s004fdcb0.cpp.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct Fr0_004fdcb0 {
    int v_l40;
    int v_l36;
    int v_l32;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l25;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead3;
    char dead4;
    char dead5;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
struct S4 { int m0; int m1; int m2; int m3; };

// @ 0x004fdcb0
Elem16* __cdecl uninitialized_copy_ptr(Elem16* a4, Elem16* a8, Elem16* a12)
{
    Fr0_004fdcb0 fb;
    fb.v_l9 = (unsigned char)0;
    fb.v_l24 = (int)a12;
    fb.v_l20 = (int)a4;
    for (; fb.v_l20 != (int)a8; fb.v_l20 = fb.v_l20 + 16, fb.v_l24 = fb.v_l24 + 16) {
        fb.v_l16 = fb.v_l24;
        if (fb.v_l16 != 0) {
            *(S4*)fb.v_l16 = *(S4*)fb.v_l20;
            fb.v_l40 = fb.v_l16;
        } else {
            fb.v_l40 = 0;
        }
    }
    fb.v_l8 = fb.v_l24;
    fb.v_l25 = (unsigned char)0;
    fb.v_l36 = (int)a12;
    fb.v_l32 = (int)a4;
    for (; fb.v_l32 != (int)a8; fb.v_l32 = fb.v_l32 + 16, fb.v_l36 = fb.v_l36 + 16) {
    }
    return (Elem16*)fb.v_l8;
}

// ---------------------------------------------------------------------------
// Lifted /Od helper, moved from match/slices/s004fdd60/s004fdd60.cpp.
// ---------------------------------------------------------------------------
struct C_00926640 { void FUN_00926640(); };
#pragma pack(push, 1)
struct Fr0_004fdd60 {
    int v_l24;
    int dead0[3];
    int v_l8;
};
#pragma pack(pop)

struct D_004fdd60 { void FUN_004fdd60(); };
// @ 0x004fdd60
void D_004fdd60::FUN_004fdd60()
{
    Fr0_004fdd60 fb;
    ((C_00926640*)((int)this + 36))->FUN_00926640();
    fb.v_l24 = (int)this + 16;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 4) {
    }
    ((ObjectVector*)fb.v_l24)->Free();
    return;
}

// ---------------------------------------------------------------------------
// Fixed-allocator Malloc, moved from match/slices/s004fde40/s004fde40.cpp.
// ---------------------------------------------------------------------------
struct FreeBlock_s004fde40 { FreeBlock_s004fde40* mpNext; };

namespace EA { namespace Allocator {
struct CoreBlock_s0092_6410;
struct FixedAllocatorBase_s0092_6410 {
    char pad[0x10];
    FreeBlock_s004fde40* mpFree;                         // +0x10
    bool AddCore(CoreBlock_s0092_6410* pCore, unsigned int n);   // 0x00926650
    void* Malloc();
};
} }

// @ 0x004fde40
void* EA::Allocator::FixedAllocatorBase_s0092_6410::Malloc()
{
    for (;;) {
        if (mpFree) {
            FreeBlock_s004fde40* p = mpFree;
            mpFree = p->mpNext;
            return p;
        }
        if (!AddCore(0, 0))
            break;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// Triangle-mesh BVH queries, moved from match/slices/s004fd9a0/s004fd9a0.cpp.
// ---------------------------------------------------------------------------
struct BoundingBox {
    Vector3_s00503c50 mMin;              // +0x00
    Vector3_s00503c50 mMax;              // +0x0c
};

struct BVHNode {
    Vector3_s00503c50 mMin;              // +0x00
    Vector3_s00503c50 mMax;              // +0x0c
    union {
        const uint32_t* mpLeafIndices;  // +0x18, leaf
        BVHNode* mpChild0;              // +0x18, internal
    };
    union {
        uint32_t mLeafCount;            // +0x1c, leaf
        BVHNode* mpChild1;              // +0x1c, internal
    };
};

struct BarycentricCoords {
    float uv[2];
    float& operator[](unsigned i) { return uv[i]; }
};

struct MeshBVH {
    uint8_t mPad00[8];      // +0x00
    Vector3_s00503c50* mpVertices;       // +0x08
    const uint32_t* mpIndices; // +0x0c
    uint8_t mPad10[0x34];   // +0x10
    float mBestDistSq;      // +0x44
    uint32_t mBestTri;      // +0x48
    union {
        struct { float mBestU, mBestV; };
        BarycentricCoords mBestCoords;
    };
    void SearchNearest(const BVHNode* node, const Vector3_s00503c50* point);
    void SearchRay(const BVHNode* node, const Vector3_s00503c50* origin, const Vector3_s00503c50* dir, char cull);
};

float __cdecl DistPointBoxSq(const Vector3_s00503c50* point, const Vector3_s00503c50* lo, const Vector3_s00503c50* hi);              // 0x005056d0
float __cdecl SqrDistancePointTriangle(const Vector3_s00503c50* point, const Vector3_s00503c50* v0, const Vector3_s00503c50* v1,
                                        const Vector3_s00503c50* v2, float* u, float* v);                  // 0x00505850
bool __cdecl RayIntersectsBox(Vector3_s00503c50 origin, Vector3_s00503c50 direction, const BoundingBox* box);                  // 0x00503c50
extern "C" bool __cdecl FUN_00505170(int origin, int dir, int v0, int v1, int v2, int t, int u, int v, int cull);  // 0x00505170

extern const float kRealZero;       // 0x01485378  _HK_REAL_ZERO

extern "C" float __cdecl FUN_005056d0(int point, int lo, int hi);   // 0x005056d0, squared distance to a box
struct Vector3_s00505850;
float __cdecl SqrDistancePointTriangle(const Vector3_s00505850* point, const Vector3_s00505850* v0, const Vector3_s00505850* v1,
                                       const Vector3_s00505850* v2, float* u, float* v);   // 0x00505850
#pragma optimize("y", off)
struct S2_s004fde90 { int m0; int m1; };
template<class T> __forceinline T il2c_k_s004fde90(T v) { return v; }

struct S1_004fde90 {
    char pad_0[24];
    int* f_18;
    int f_1c;
};
struct D_004fde90 {
    char pad_0[8];
    int f_8;
    int* f_c;
    char pad_10[52];
    float f_44;
    int f_48;
};
// @ 0x004fde90
void MeshBVH::SearchNearest(const BVHNode* node, const Vector3_s00503c50* point)
{
    int v_l52_i;
    int v_l48_i;
    float v_l44;
    int v_l40_w;
    int v_l36[8];
    if ((((S1_004fde90*)node)->f_1c & -256) != 0) {
        *&v_l36[7] = (int)((S1_004fde90*)node)->f_18;
        *&v_l36[5] = ((S1_004fde90*)node)->f_1c;
        *(float*)&v_l36[4] = FUN_005056d0((int)point, *&v_l36[7], *&v_l36[7] + 12);
        *(float*)&v_l36[6] = FUN_005056d0((int)point, *&v_l36[5], *&v_l36[5] + 12);
        if (*(float*)&v_l36[6] > *(float*)&v_l36[4]) {
            if (((D_004fde90*)this)->f_44 > *(float*)&v_l36[4]) {
                SearchNearest((const BVHNode*)*&v_l36[7], point);
                if (((D_004fde90*)this)->f_44 > *(float*)&v_l36[6]) {
                    SearchNearest((const BVHNode*)*&v_l36[5], point);
                }
            }
        } else {
            if (((D_004fde90*)this)->f_44 > *(float*)&v_l36[6]) {
                SearchNearest((const BVHNode*)*&v_l36[5], point);
                if (((D_004fde90*)this)->f_44 > *(float*)&v_l36[4]) {
                    SearchNearest((const BVHNode*)*&v_l36[7], point);
                }
            }
        }
    } else {
        *&v_l36[2] = 0;
        *&v_l36[3] = ((S1_004fde90*)node)->f_1c;
        for (; (unsigned int)*&v_l36[2] < (unsigned int)*&v_l36[3]; *&v_l36[2] = *&v_l36[2] + 1) {
            v_l40_w = ((S1_004fde90*)node)->f_18[*&v_l36[2]];
            int n1 = *(int*)((char*)((D_004fde90*)this)->f_c + v_l40_w * 4 + 8) * 12 + ((D_004fde90*)this)->f_8;
            v_l52_i = *(int*)((char*)((D_004fde90*)this)->f_c + v_l40_w * 4 + 4) * 12 + ((D_004fde90*)this)->f_8;
            v_l48_i = ((D_004fde90*)this)->f_c[v_l40_w] * 12 + ((D_004fde90*)this)->f_8;
            v_l44 = ((float (__cdecl*)(int, int, int, int, unsigned int, unsigned int))(float (__cdecl*)(const Vector3_s00505850*, const Vector3_s00505850*, const Vector3_s00505850*, const Vector3_s00505850*, float*, float*))&SqrDistancePointTriangle)((int)point, v_l48_i, v_l52_i, n1, (unsigned int)((int)&v_l36 + (il2c_k_s004fde90(0) << 2)), (unsigned int)((int)&v_l36 + (il2c_k_s004fde90(1) << 2)));
            if (((D_004fde90*)this)->f_44 > v_l44) {
                ((D_004fde90*)this)->f_44 = v_l44;
                ((D_004fde90*)this)->f_48 = v_l40_w;
                *(S2_s004fde90*)((char*)this + 0x4c) = *(S2_s004fde90*)&v_l36[0];
            }
        }
    }
}
#pragma optimize("", on)

// @ 0x004fe070
void MeshBVH::SearchRay(const BVHNode* node, const Vector3_s00503c50* origin, const Vector3_s00503c50* dir, char cull)
{
    if ((node->mLeafCount & 0xffffff00u) != 0) {
        if (RayIntersectsBox(*origin, *dir, (const BoundingBox*)node->mpChild0))
            SearchRay(node->mpChild0, origin, dir, cull);
        if (RayIntersectsBox(*origin, *dir, (const BoundingBox*)node->mpChild1))
            SearchRay(node->mpChild1, origin, dir, cull);
    } else {
        uint32_t i = 0;
        uint32_t count = node->mLeafCount;
        for (; i < count; ++i) {
            uint32_t triangle = node->mpLeafIndices[i];
            float t;
            BarycentricCoords v;
            if (FUN_00505170((int)origin, (int)dir,
                             (int)&mpVertices[mpIndices[triangle]],
                             (int)&mpVertices[mpIndices[triangle + 1]],
                             (int)&mpVertices[mpIndices[triangle + 2]],
                             (int)&t, (int)&v[0], (int)&v[1], (unsigned char)cull)
                && t >= kRealZero && mBestDistSq > t) {
                mBestDistSq = t;
                mBestTri = triangle;
                mBestCoords = v;
            }
        }
    }
}

// ---------------------------------------------------------------------------
// Lifted /Od helper, moved from match/slices/s004fe2a0/s004fe2a0.cpp.
// ---------------------------------------------------------------------------
extern "C" unsigned char g_013f1290[];  // 0x013f1290
extern "C" unsigned char g_01485378[];  // 0x01485378  _HK_REAL_ZERO
#pragma pack(push, 1)
struct Fr0_004fe2a0 {
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_004fe2a0 { int FUN_004fe2a0(int a4); };
// @ 0x004fe2a0
int D_004fe2a0::FUN_004fe2a0(int a4)
{
    Fr0_004fe2a0 fb;
    *(int*)(char*)(int)this = 0;
    *(unsigned char*)((char*)(int)this + 4) = (unsigned char)0;
    *(int*)((char*)(int)this + 8) = 0;
    *(int*)((char*)(int)this + 12) = a4;
    *(float*)((char*)(int)this + 16) = (float)*(float*)((unsigned char*)&kOne);
    fb.v_l8 = (int)this + 20;
    *(float*)(char*)fb.v_l8 = (float)*(float*)g_01485378;
    *(float*)((char*)fb.v_l8 + 4) = (float)*(float*)g_01485378;
    *(int*)((char*)(int)this + 28) = 0;
    *(float*)((char*)(int)this + 32) = kPointTwo;
    *(float*)((char*)(int)this + 36) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 40) = EA::Swarm::kFloatQuarter;
    *(double*)((char*)(int)this + 48) = (double)(float)0;
    *(int*)((char*)(int)this + 56) = 0;
    *(float*)((char*)(int)this + 60) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 64) = (float)*(float*)((unsigned char*)&kOne);
    *(int*)((char*)(int)this + 68) = 0;
    *(float*)((char*)(int)this + 72) = g_13ec4d4;
    *(float*)((char*)(int)this + 76) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 80) = (float)*(float*)g_013f1290;
    *(unsigned char*)((char*)(int)this + 84) = (unsigned char)0;
    *(float*)((char*)(int)this + 88) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 92) = (float)*(float*)((unsigned char*)&kOne);
    fb.v_l12 = (int)this + 96;
    *(float*)(char*)fb.v_l12 = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)fb.v_l12 + 4) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)fb.v_l12 + 8) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)(int)this + 108) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)(int)this + 112) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)(int)this + 116) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)(int)this + 120) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)(int)this + 124) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)(int)this + 128) = (float)*(float*)((unsigned char*)&kOne);
    *(float*)((char*)(int)this + 132) = (float)*(float*)((unsigned char*)&kOne);
    *(unsigned char*)((char*)(int)this + 137) = (unsigned char)0;
    fb.v_l16 = (int)this + 140;
    *(float*)(char*)fb.v_l16 = (float)*(float*)g_01485378;
    *(float*)((char*)fb.v_l16 + 4) = (float)*(float*)g_01485378;
    *(float*)((char*)fb.v_l16 + 8) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 152) = (float)*(float*)((unsigned char*)&kOne);
    *(int*)((char*)(int)this + 156) = 0;
    *(int*)((char*)(int)this + 160) = 0;
    *(int*)((char*)(int)this + 164) = 0;
    return (int)this;
}

// ---------------------------------------------------------------------------
// Transform frame, moved from match/slices/s004fd9a0/s004fd9a0.cpp.
// ---------------------------------------------------------------------------
extern const float kRealOne;        // 0x01485720  _HK_REAL_ONE
extern const float kDegToRad;       // 0x013f1258

// The matrix and vector results of the out-of-line math functions, and the locals they are copied into.
struct Matrix33Value : rw::math::fpu::Matrix33Template<float, 0> {
    Matrix33Value() {}
    Matrix33Value(const Matrix33Value& m) { Assign(m); }
};
// N: the unused locals of the library's inlined copy (retail's frame holes).
template <int N> struct FrameMatrix : rw::math::fpu::Matrix33Template<float, 0> {
    FrameMatrix(const rw::math::fpu::Matrix33Template<float, 0>& m) { ScratchSlots<N>(); Assign(m); }
    FrameMatrix(const FrameMatrix& m) { Assign(m); }
};
struct FrameVector : Vector3_s00503c50 {
    FrameVector(const rw::math::fpu::Vector3Value& v) { x = v.x; y = v.y; z = v.z; }
};
extern "C" rw::math::fpu::Vector3Value __cdecl Unchecked_idl0(const Vector3_s00503c50& v, const rw::math::fpu::Matrix33Template<float, 0>& m);  // 0x0041daf0
extern "C" Matrix33Value __cdecl Matrix33FromAxisAngle(const Vector3_s00503c50* axis, float angle);   // 0x00453b20
template <int N> inline FrameMatrix<N> AxisAngle(const Vector3_s00503c50& axis, float angle)
{
    return FrameMatrix<N>(Matrix33FromAxisAngle(&axis, angle));
}
inline FrameVector Rotated(const Vector3_s00503c50& v, const rw::math::fpu::Matrix33Template<float, 0>& m)
{
    return FrameVector(Unchecked_idl0(v, m));
}

struct TransformDesc_s004fe510 {
    uint32_t mId;               // +0x00
    uint8_t  mFlag04;           // +0x04
    uint8_t  mPad05[3];         // +0x05
    uint32_t mField08;          // +0x08
    uint32_t mOwnerId;          // +0x0c
    float    mPrimaryScale;     // +0x10
    float    mOffset14;         // +0x14
    float    mOffset18;         // +0x18
    uint32_t mOffset1c;         // +0x1c
    float    mMinScale;         // +0x20
    float    mOffset24;         // +0x24
    float    mMaxScale;         // +0x28
    uint32_t mPad2c;            // +0x2c
    double   mZero30;           // +0x30
    uint32_t mUseAngle;         // +0x38
    float    mAngle;            // +0x3c
    float    mSecondaryScale;   // +0x40
    uint32_t mMode;             // +0x44
    float    mSweep;            // +0x48
    float    mOffset4c;         // +0x4c
    float    mHalfSpread;       // +0x50
    uint8_t  mFlag54;           // +0x54
    uint8_t  mPad55[3];         // +0x55
    float    mSecondaryAngle;   // +0x58
    float    mField5c;          // +0x5c
    Vector3_s00503c50     mAxis60;           // +0x60
    Vector3_s00503c50     mAxis6c;           // +0x6c
    Vector3_s00503c50     mAxis78;           // +0x78
    float    mField84;          // +0x84
    uint8_t  mPad88;            // +0x88
    uint8_t  mFlag89;           // +0x89
    uint8_t  mPad8a[2];         // +0x8a
    Vector3_s00503c50     mOrigin8c;         // +0x8c
    float    mField98;          // +0x98
    uint32_t mField9c;          // +0x9c
    uint32_t mFielda0;          // +0xa0
    uint32_t mFielda4;          // +0xa4

    void ComputeFrame(const Vector3_s00503c50* axis, const Vector3_s00503c50* refA, const Vector3_s00503c50* refB, int scaleMode,
                      Vector3_s00503c50* outA, Vector3_s00503c50* outB, char applySecondary);
};

// @ 0x004fe510
// Turns the two reference vectors about the axis (and the second one about the first), then scales them.
void TransformDesc_s004fe510::ComputeFrame(const Vector3_s00503c50* axis, const Vector3_s00503c50* refA, const Vector3_s00503c50* refB, int scaleMode,
                                           Vector3_s00503c50* outA, Vector3_s00503c50* outB, char applySecondary)
{
    float angle = 0.0f;
    switch (mUseAngle) {
    case 0:
        angle = mAngle;
        break;
    }
    switch (mMode) {  // no mode changes anything here
    }
    FrameMatrix<9> rotation(AxisAngle<9>(*axis, kDegToRad * angle));
    FrameVector turnedB(Rotated(*refB, rotation));
    *outB = turnedB;
    FrameVector turnedA(Rotated(*refA, rotation));
    *outA = turnedA;
    if ((uint8_t)applySecondary) {
        FrameMatrix<10> twist(AxisAngle<10>(*outA, mSecondaryAngle));
        FrameVector twisted(Rotated(*outB, twist));
        *outB = twisted;
    }
    switch (scaleMode) {
    case 0:
        break;
    case 1: {
        float scale = mPrimaryScale * mSecondaryScale;
        ScaleInPlace(outA, &scale);
        ScaleInPlace(outB, &mPrimaryScale);
        break;
    }
    case 2: {
        float scaleA = 1.0f / (mPrimaryScale * mSecondaryScale);
        ScaleInPlace(outA, &scaleA);
        float scaleB = 1.0f / ((void)0, mPrimaryScale);  // the comma: a compiled-out check, it keeps retail's operand order
        ScaleInPlace(outB, &scaleB);
        break;
    }
    }
}

// ---------------------------------------------------------------------------
// 2D vector add, moved from match/slices/s004fd9a0/s004fd9a0.cpp.
// ---------------------------------------------------------------------------
struct Vector2_s004fe7f0 { float x, y; };

// @ 0x004fe7f0
Vector2_s004fe7f0* AddVec2(Vector2_s004fe7f0* out, const Vector2_s004fe7f0* a, const Vector2_s004fe7f0* b)
{
    Vector2_s004fe7f0 r;
    r.x = a->x + b->x;
    r.y = a->y + b->y;
    Vector2_s004fe7f0 s;
    s.x = r.x;
    s.y = r.y;
    out->x = s.x;
    out->y = s.y;
    return out;
}

// ---------------------------------------------------------------------------
// Lifted /Od helper, moved from match/slices/s004fe860/s004fe860.cpp.
// ---------------------------------------------------------------------------
// ---------------------------------------------------------------------------
// cSPTransform back-transform helpers and skeleton/bone graph class, moved
// from match/slices/s004fe8c0/s004fe8c0.cpp.
// ---------------------------------------------------------------------------
struct Vec3f_s004fe8c0 : Vector3_s00503c50 {
    Vec3f_s004fe8c0() {}
    Vec3f_s004fe8c0(const Vec3f_s004fe8c0& o) { x = o.x; y = o.y; z = o.z; }
    Vec3f_s004fe8c0& operator=(const Vec3f_s004fe8c0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat3_s004fe8c0 { float m[9]; };

struct cSPTransform_s004fe8c0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00503c50 mTranslation;
    float mScale;
    Mat3_s004fe8c0 mRotation;
    void BackTransformPoint(Vector3_s00503c50* p);
};

void __cdecl FUN_004a9d20(Vector3_s00503c50* p, float* s);
Vector3_s00503c50* __cdecl FUN_0047ff90(Vector3_s00503c50* out, Mat3_s004fe8c0* m, Vector3_s00503c50* p);

template<class T, int N> struct Vec {
    T* mpBegin; T* mpEnd; T* mpCap; uint32_t mAlloc[2];
    void erase(T* f, T* l);
    void clear() { ScratchSlots<N>(); erase(mpBegin, mpEnd); }
    void resize(uint32_t n);  // 0x004cd3c0 (only Vec<int,4> uses it)
    T& operator[](uint32_t i) { return mpBegin[i]; }
    int size() const { return mpEnd - mpBegin; }
};
namespace mig_s0042c2a0 { struct DwordVector { void assign(unsigned int const*, unsigned int const*, int); }; }  // 0x0042c750
struct DwordVector : Vec<uint32_t, 12> {
    uint32_t* begin() const { return mpBegin; }
    uint32_t* end() const { return mpEnd; }
    void assign(const uint32_t* first, const uint32_t* last)
    {
        // The library's empty dispatch tags: retail passes one on without ever writing it, and the callee ignores it.
        uint8_t iteratorTag, isIntegral, isPod;
        ((mig_s0042c2a0::DwordVector*)this)->assign(first, last, iteratorTag);
    }
};

struct SrcNode {        // 0x34 bytes
    Vector3_s00503c50 mPos;
    DwordVector mEdges;
    uint32_t pad[5];
};
struct SrcLink { uint32_t a, b; };

struct GraphNode {      // 0x48 bytes
    Vector3_s00503c50 mPos;
    DwordVector mEdges; // +0x0c: indices into the edge array
    uint32_t pad[9];
    int mDepth;         // +0x44
};

struct GraphEdge {      // 0x54 bytes
    cSPTransform_s004fe8c0 mXform;
    Vector3_s00503c50 mLocal;        // +0x38
    cSPTransform_s004fe8c0* Xform() { ScratchSlots<6>(); return &mXform; }
    uint8_t mFlag;      // +0x44
    uint8_t pad[3];
    int mA;             // +0x48
    int mB;             // +0x4c
    int mC;             // +0x50
};

struct NodeVec : Vec<GraphNode, 7> {
    bool empty() const;     // 0x00526430
};
struct EdgeVec : Vec<GraphEdge, 6> {
};
// Element types under which UTFSpore_Win32/_at_00500000.cpp defines resize() of the same two vectors.
struct E48;
struct Transform_s00501240;

struct UIntVec {         // eastl::fixed_vector<uint32_t, 256>
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap; uint32_t mAlloc[2];
    uint32_t mBuffer[0x101];
    UIntVec(uint32_t n);  // 0x005012d0
    ~UIntVec()
    {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {}
        ((StrWriter*)this)->Free();   // 0x004c0b80
        ScratchSlots<3>();
    }
    uint32_t& operator[](uint32_t i) { return mpBegin[i]; }
    uint32_t* begin() { return mpBegin; }
    uint32_t* end() { ScratchSlots<3>(); return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
template<class It, class T> inline void FillImp(It first, It last, const T& value)
{
    const T temp(value);
    for (; first != last; ++first)
        *first = temp;
}
template<class It, class T> inline void Fill(It first, It last, const T& value)
{
    FillImp(first, last, value);
}
template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
template<class T> inline void Swap(T& a, T& b)
{
    T tmp(a);
    a = b;
    b = tmp;
}
// Disabled debug check in ComputeTree: emits no code, but its folded condition still advances
// the /Od register rotation, which the next statement's registers show.
static const bool kTreeDebug = false;
struct DequeAlloc { DequeAlloc(const char* pName = "EASTL deque") {} };
inline uint32_t NoNode() { ScratchSlots<1>(); return 0xffffffff; }
Vec3f_s004fe8c0 BackTransformed(cSPTransform_s004fe8c0* t, Vec3f_s004fe8c0* in);  // 0x004ff660
template<class T> struct DequeBase_s004fe8c0 {   // eastl::DequeBase<T>
    uint32_t pad[11];
    DequeBase_s004fe8c0(const DequeAlloc& a);  // 0x004aa100
};
template<class T> struct DequeT : DequeBase_s004fe8c0<T> {   // eastl::deque<T>
    DequeT() : DequeBase_s004fe8c0<T>(DequeAlloc()) {}
    ~DequeT();  // 0x004aa120
    bool empty();  // 0x00425430
    T* front();  // 0x00501e20
    void pop_front();  // 0x00501eb0
    void push_back(const T* v);  // 0x00501e40
};
typedef DequeT<uint32_t> UIntDeque;

struct cSPModelGraph {
    wchar_t* mpName;  // eastl wstring: begin, end, cap, alloc
    wchar_t* mpNameEnd;
    wchar_t* mpNameCap;
    uint32_t mNameAlloc;
    NodeVec mNodes;     // +0x10
    EdgeVec mEdges;     // +0x24
    int mRoot;          // +0x38
    uint8_t mFlag;      // +0x3c
    uint8_t pad3d[3];
    Vec<int, 4> mParent;     // +0x40
    Vec<uint32_t, 12> mExtra;     // +0x54
    int m68;
    void* mpFile;       // +0x6c

    void Reset();
    void Build(const wchar_t* name, Vec<SrcNode, 0>* nodes, Vec<SrcLink, 0>* links, Vec<cSPTransform_s004fe8c0, 0>* xforms, int firstChild, char flag);
    void ComputeTree();

    void Clear();   // 0x00501240
};

template <> eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
extern "C" __declspec(dllimport) int __cdecl fclose(void*);
char __fastcall GetResourceTypeFromModelType(Vec<GraphNode, 7>* v);  // 0x00526430

// @ 0x004feb50
void cSPModelGraph::Reset() {
    if (mpName != mpNameEnd) {
        *mpName = 0;
        mpNameEnd = mpName;
    }
    mNodes.clear();
    mEdges.clear();
    mRoot = -1;
    mParent.clear();
    mExtra.clear();
    m68 = 0;
    if (mpFile) {
        fclose(mpFile);
        mpFile = 0;
    }
    Clear();
}

// Local names come from an /Od slot-order search: jc = depth per node, kf = BFS queue, ug = loop index,
// fh/hd = deepest leaf-walk depth and node, bb/rb = same for nodes with more than two edges,
// xa/sh = node and edge count, qb/kj/ud and sb/za/jf = queue node, its index and edge count,
// na/ah/ng and va/mf/nc = neighbour index, neighbour node and edge, rj/hf/qg = unvisited count,
// max neighbour depth and edge index, rf/nf = second-ring neighbour and edge, xh/pa/sf = edge index and ends.
// NoNode()'s unused slot, the kTreeDebug checks and DequeT's inline ctor reproduce retail's frame
// holes, register rotation and temp order.
// @ 0x004fec80
void cSPModelGraph::ComputeTree() {
    if (mNodes.empty())
        return;
    UIntDeque kf;
    UIntVec jc(mNodes.size());
    uint32_t fh = 0;
    uint32_t hd = NoNode();
    uint32_t bb = 0;
    uint32_t rb = NoNode();
    uint32_t ug;
    for (ug = 0; ug < mNodes.size(); ug++) {
        GraphNode* xa = &mNodes[ug];
        int sh = xa->mEdges.size();
        if (sh == 1) {
            jc[ug] = 0;
            hd = ug;
            kf.push_back(&ug);
        } else {
            jc[ug] = 0xffffffff;
        }
    }
    while (!kf.empty()) {
        int kj = *kf.front();
        kf.pop_front();
        GraphNode* qb = &mNodes[kj];
        uint32_t ud = qb->mEdges.size();
        for (ug = 0; ug < ud; ug++) {
            GraphEdge* ng = &mEdges[qb->mEdges[ug]];
            uint32_t na = (ng->mA == kj) ? ng->mB : ng->mA;
            GraphNode* ah = &mNodes[na];
            if (jc[na] == 0xffffffff) {
                uint32_t rj = 0;
                uint32_t hf = 0;
                for (uint32_t qg = 0; qg < ah->mEdges.size(); qg++) {
                    GraphEdge* nf = &mEdges[ah->mEdges[qg]];
                    uint32_t rf = (nf->mA == (int)na) ? nf->mB : nf->mA;
                    if (jc[rf] == 0xffffffff)
                        rj++;
                    else
                        hf = Max(hf, jc[rf]);
                }
                if (rj <= 1) {
                    jc[na] = hf + 1;
                    if (rj == 1)
                        kf.push_back(&na);
                    if (jc[na] > fh) {
                        fh = jc[na];
                        hd = na;
                    }
                    if ((uint32_t)ah->mEdges.size() > 2 && jc[na] > bb) {
                        bb = jc[na];
                        rb = na;
                    }
                }
            }
        }
    }
    for (ug = 0; ug < jc.size(); ug++) {
        if (kTreeDebug) {
        }
        if (kTreeDebug) {
        }
    }
    mParent.resize(mNodes.size());
    mRoot = (rb != 0xffffffff) ? rb : hd;
    mParent[mRoot] = -1;
    Fill(jc.begin(), jc.end(), 0xffffffff);
    kf.push_back((uint32_t*)&mRoot);
    jc[mRoot] = 0;
    while (!kf.empty()) {
        int za = *kf.front();
        kf.pop_front();
        GraphNode* sb = &mNodes[za];
        uint32_t jf = sb->mEdges.size();
        for (ug = 0; ug < jf; ug++) {
            GraphEdge* nc = &mEdges[sb->mEdges[ug]];
            uint32_t va = (nc->mA == za) ? nc->mB : nc->mA;
            GraphNode* mf = &mNodes[va];
            if (jc[va] == 0xffffffff) {
                jc[va] = jc[za] + 1;
                mParent[va] = za;
                kf.push_back(&va);
            }
        }
    }
    for (uint32_t xh = 0; xh < (uint32_t)mEdges.size(); xh++) {
        int pa = mEdges[xh].mA;
        int sf = mEdges[xh].mB;
        if (mParent[pa] == sf) {
            Swap(pa, sf);
            Swap(mEdges[xh].mA, mEdges[xh].mB);
        }
        mEdges[xh].mLocal = BackTransformed(mEdges[xh].Xform(), (Vec3f_s004fe8c0*)&mNodes[pa]);
    }
}

// ---------------------------------------------------------------------------
// Export-joint construction, moved from
// match/slices/s004ff750/s004ff750.cpp.
// ---------------------------------------------------------------------------
template <typename T>
struct SPVector_s004ff750 {
    T* mpBegin;                                        // +0x00
    T* mpEnd;                                          // +0x04
    T* mpCapacity;                                     // +0x08
    void* mpAllocator;                                 // +0x0c
    uint size() const { return (uint)(mpEnd - mpBegin); }
    T& operator[](uint i) { return mpBegin[i]; }
    void erase(T* first, T* last);                     // 0x00501910
    void reserve(uint n);                              // 0x005015f0
    void resize(uint n);                               // 0x005014e0
    void push_back(const T& v);                        // 0x00422380
};

struct cSPVector3_s004ff750 : Vector3 {
    cSPVector3_s004ff750() {}
    cSPVector3_s004ff750(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};

struct cSPMatrix3_s004ff750 {
    float m[9];                                        // +0x00
    cSPMatrix3_s004ff750() {}
};

struct node_children_s004ff750 {
    uint* mpBegin;                                     // +0x00
    uint* mpEnd;                                       // +0x04
    uint* mpCapacity;                                  // +0x08
    char pad_0c[0x38 - 0x0c];
    uint size() const { return (uint)(mpEnd - mpBegin); }
    uint& operator[](uint i) { return mpBegin[i]; }
    void push_back(const uint& v);                     // 0x00422380
};

struct node_s004ff750 {                                // 0x48 bytes
    cSPVector3_s004ff750 p;                            // +0x00
    node_children_s004ff750 children;                  // +0x0c
    uint jidx;                                         // +0x44
};

struct bone_s004ff750 {                                // 0x54 bytes
    char pad_00[0x14];
    cSPMatrix3_s004ff750 abs_R;                        // +0x14
    char pad_38[0x48 - 0x38];
    uint parent_nidx;                                  // +0x48
    uint nidx;                                         // +0x4c
    uint jidx;                                         // +0x50
};

struct export_joint_s004ff750 {                        // 0xd8 bytes
    uint parent_jidx;                                  // +0x00
    uint nidx;                                         // +0x04
    uint bidx;                                         // +0x08
    uint type;                                         // +0x0c
    node_children_s004ff750 child_jidxs;               // +0x10
    cSPVector3_s004ff750 abs_p;                        // +0x48
    cSPMatrix3_s004ff750 abs_R;                        // +0x54
    cSPVector3_s004ff750 rel_p;                        // +0x78
    cSPMatrix3_s004ff750 rel_R;                        // +0x84
    char pad_a8[0xd8 - 0xa8];
};

class cExportHelper_s004ff750 {
public:
    void BuildExportJoints();                          // 0x004ff750
    uint BuildExportJointsRecursive(uint bidx, uint parent_jidx);  // 0x004ffc40
    const wchar_t* GetName() const { return mpName; }

    const wchar_t* mpName;                             // +0x00
    char pad_04[0x10 - 0x04];
    SPVector_s004ff750<node_s004ff750> mNodes;         // +0x10
    char pad_20[0x24 - 0x20];
    SPVector_s004ff750<bone_s004ff750> mBones;         // +0x24
    char pad_34[0x38 - 0x34];
    uint root_nidx;                                    // +0x38
    bool mMoveRootToOrigin;                            // +0x3c
    char pad_3d[0x54 - 0x3d];
    SPVector_s004ff750<export_joint_s004ff750> mExportJoints;  // +0x54
    char pad_64[0x68 - 0x64];
    uint num_export_joints;                            // +0x68
};

extern cSPMatrix3_s004ff750 gDefaultJointRotation;     // 0x015dc3c4

cSPVector3_s004ff750 __cdecl VecTimesMatrix(const cSPVector3_s004ff750* v, const cSPMatrix3_s004ff750* m);     // 0x0041daf0

struct IntVec { void PushByte(const uint32_t& v); };     // 0x00422380
typedef rw::math::fpu::Vector3Value (__cdecl *Vec3SubFn_s004ff750)(const Vector3&, const Vector3&);
#pragma pack(push, 1)
struct Fr0_004ff750 {
    int v_l604[3];
    int v_l592;
    int v_l588;
    int v_l584;
    int v_l580[9];
    int v_l544;
    int v_l540;
    int dead0[2];
    int v_l528;
    int v_l524;
    int v_l520;
    int dead1[57];
    int v_l288;
    int v_l284;
    int v_l280;
    float v_l276;
    float v_l272;
    float v_l268;
    int v_l264[9];
    int v_l228[9];
    int v_l192[3];
    float v_l180;
    float v_l176;
    float v_l172;
    int v_l168[9];
    int v_l132[9];
    int v_l96[9];
    float v_l60;
    float v_l56;
    float v_l52;
    float v_l48;
    float v_l44;
    float v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004ff750 {
    int v_l608;
};
#pragma pack(pop)
struct S3_s004ff750 { int m0; int m1; int m2; };
struct S9_s004ff750 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

struct D_004ff750 {
    char pad_0[16];
    int f_10;
    char pad_14[36];
    int f_38;
    unsigned char f_3c;
    char pad_3d[23];
    int f_54;
    char pad_58[16];
    int f_68;
};
// @ 0x004ff750
void cExportHelper_s004ff750::BuildExportJoints()
{
    Fr0_004ff750 fb;
    Fr1_004ff750 fa;
    fb.v_l280 = (int)&((D_004ff750*)this)->f_54;
    ((vector_s00501240<Ed8>*)fb.v_l280)->erase((Ed8*)*(int*)fb.v_l280, (Ed8*)*(int*)((char*)fb.v_l280 + 4));
    fb.v_l284 = (int)this + 36;
    ((vector_s00501240<Ed8>*)&((D_004ff750*)this)->f_54)->reserve(((*(int*)((char*)fb.v_l284 + 4) - *(int*)fb.v_l284) / 84) << 1);
    fb.v_l288 = (int)this + 36;
    ((D_004ff750*)this)->f_68 = (*(int*)((char*)fb.v_l288 + 4) - *(int*)fb.v_l288) / 84 + 1;
    fb.v_l8 = 0;
    ((vector_s00501240<Ed8>*)&((D_004ff750*)this)->f_54)->resize(1);
    fb.v_l12 = (int)(fb.v_l8 * 216 + ((D_004ff750*)this)->f_54);
    *(int*)fb.v_l12 = -1;
    *(int*)((char*)fb.v_l12 + 4) = ((D_004ff750*)this)->f_38;
    *(int*)((char*)fb.v_l12 + 8) = -1;
    *(int*)((char*)fb.v_l12 + 0xc) = 0;
    if (((D_004ff750*)this)->f_3c != 0) {
        fb.v_l48 = 0.0f;
        fb.v_l44 = 0.0f;
        fb.v_l40 = 0.0f;
        *(S3_s004ff750*)(fb.v_l12 + 72) = *(S3_s004ff750*)&fb.v_l48;
    } else {
        *(S3_s004ff750*)(fb.v_l12 + 72) = *(S3_s004ff750*)(((D_004ff750*)this)->f_10 + ((D_004ff750*)this)->f_38 * 72);
    }
    *(S9_s004ff750*)(fb.v_l12 + 84) = *(S9_s004ff750*)&gDefaultJointRotation;
    *(int*)((char*)((D_004ff750*)this)->f_10 + ((D_004ff750*)this)->f_38 * 72 + 68) = fb.v_l8;
    fb.v_l16 = 0;
    for (; (fb.v_l520 = (int)(int)((int)((int)*(int*)((char*)(int)this + 56) * 72) + (int)*(int*)((char*)(int)this + 16)), fb.v_l524 = fb.v_l520 + 12, (unsigned int)fb.v_l16 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l524 + 4) - (int)*(int*)(char*)fb.v_l524) >> 2)); fb.v_l16 = fb.v_l16 + 1) {
        fb.v_l528 = ((D_004ff750*)this)->f_38 * 72 + ((D_004ff750*)this)->f_10;
        fb.v_l20 = *(int*)((char*)*(int*)((char*)fb.v_l528 + 0xc) + fb.v_l16 * 4);
        fb.v_l24 = BuildExportJointsRecursive((unsigned int)fb.v_l20, (unsigned int)fb.v_l8);
        ((IntVec*)((int)(((D_004ff750*)this)->f_54 + fb.v_l8 * 216) + 16))->PushByte(*(uint32_t*)&fb.v_l24);
    }
    fb.v_l28 = 0;
    for (; (fb.v_l540 = (int)this + 84, (unsigned int)fb.v_l28 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l540 + 4) - (int)*(int*)(char*)fb.v_l540) / 216)); fb.v_l28 = fb.v_l28 + 1) {
        fb.v_l32 = (int)(fb.v_l28 * 216 + ((D_004ff750*)this)->f_54);
        if (*(int*)fb.v_l32 == -1) {
            *(S9_s004ff750*)(fb.v_l32 + 132) = *(S9_s004ff750*)&gDefaultJointRotation;
            fb.v_l60 = 0.0f;
            fb.v_l56 = 0.0f;
            fb.v_l52 = 0.0f;
            *(S3_s004ff750*)(fb.v_l32 + 120) = *(S3_s004ff750*)&fb.v_l60;
        } else {
            if (((D_004ff750*)this)->f_3c != 0) {
                SubInPlace((void*)(fb.v_l32 + 72), (const void*)(((D_004ff750*)this)->f_38 * 72 + ((D_004ff750*)this)->f_10));
            }
            fb.v_l36 = *(int*)fb.v_l32 * 216 + ((D_004ff750*)this)->f_54;
            fb.v_l544 = ((int (__cdecl*)(int, unsigned int))&Matrix3_Transposed)((int)&fb.v_l132, (unsigned int)(fb.v_l36 + 84));
            *(S9_s004ff750*)(int)&fb.v_l96 = *(S9_s004ff750*)fb.v_l544;
            fb.v_l584 = ((int (__cdecl*)(int, unsigned int, int))&CopyRangeRet)((int)&fb.v_l580, (unsigned int)(fb.v_l32 + 84), (int)&fb.v_l96);
            *(S9_s004ff750*)(int)&fb.v_l168 = *(S9_s004ff750*)fb.v_l584;
            *(S9_s004ff750*)(fb.v_l32 + 132) = *(S9_s004ff750*)(int)&fb.v_l168;
            fb.v_l588 = ((int (__cdecl*)(int, unsigned int, unsigned int))(Vec3SubFn_s004ff750)&rw::math::fpu::operator-)((int)&fb.v_l192, (unsigned int)(fb.v_l32 + 72), (unsigned int)(fb.v_l36 + 72));
            fb.v_l180 = *(float*)fb.v_l588;
            fb.v_l176 = *(float*)((char*)fb.v_l588 + 4);
            fb.v_l172 = *(float*)((char*)fb.v_l588 + 8);
            fb.v_l592 = ((int (__cdecl*)(int, unsigned int))&Matrix3_Transposed)((int)&fb.v_l264, (unsigned int)(fb.v_l36 + 84));
            *(S9_s004ff750*)(int)&fb.v_l228 = *(S9_s004ff750*)fb.v_l592;
            fa.v_l608 = ((int (__cdecl*)(int, int, int))&VecTimesMatrix)((int)&fb.v_l604, (int)&fb.v_l180, (int)&fb.v_l228);
            fb.v_l276 = *(float*)fa.v_l608;
            fb.v_l272 = *(float*)((char*)fa.v_l608 + 4);
            fb.v_l268 = *(float*)((char*)fa.v_l608 + 8);
            *(S3_s004ff750*)(fb.v_l32 + 120) = *(S3_s004ff750*)&fb.v_l276;
        }
    }
}

#pragma pack(push, 1)
struct Fr0_004ffc40 {
    int dead0[1];
    int v_l832;
    int v_l828;
    int v_l824;
    int dead1[59];
    int v_l584;
    int v_l580;
    int dead2[2];
    int v_l568;
    int v_l564;
    int v_l560;
    int dead3[59];
    int v_l320;
    int v_l316;
    int v_l312;
    int v_l308;
    int v_l304;
    int dead4[57];
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004ffc40 {
    int dead0[1];
};
#pragma pack(pop)
struct S3_s004ffc40 { int m0; int m1; int m2; };
struct S9_s004ffc40 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

struct D_004ffc40 {
    char pad_0[16];
    int f_10;
    char pad_14[16];
    int f_24;
    char pad_28[44];
    int f_54;
};
// @ 0x004ffc40
uint cExportHelper_s004ff750::BuildExportJointsRecursive(uint bidx, uint parent_jidx)
{
    Fr0_004ffc40 fb;
    Fr1_004ffc40 fa;
    fb.v_l20 = *(int*)((char*)((D_004ffc40*)this)->f_24 + (int)bidx * 84 + 72);
    fb.v_l12 = *(int*)((char*)((D_004ffc40*)this)->f_24 + (int)bidx * 84 + 76);
    fb.v_l68 = (int)&((D_004ffc40*)this)->f_54;
    fb.v_l16 = (*(int*)((char*)fb.v_l68 + 4) - *(int*)fb.v_l68) / 216;
    fb.v_l72 = (int)&((D_004ffc40*)this)->f_54;
    ((vector_s00501240<Ed8>*)&((D_004ffc40*)this)->f_54)->resize((*(int*)((char*)fb.v_l72 + 4) - *(int*)fb.v_l72) / 216 + 1);
    fb.v_l24 = (int)(fb.v_l16 * 216 + ((D_004ffc40*)this)->f_54);
    *(int*)fb.v_l24 = (int)parent_jidx;
    *(int*)((char*)fb.v_l24 + 4) = fb.v_l20;
    *(int*)((char*)fb.v_l24 + 8) = (int)bidx;
    *(int*)((char*)fb.v_l24 + 0xc) = 1;
    *(S3_s004ffc40*)(fb.v_l24 + 72) = *(S3_s004ffc40*)(int)(((D_004ffc40*)this)->f_10 + fb.v_l20 * 72);
    fb.v_l304 = (int)bidx * 84 + ((D_004ffc40*)this)->f_24;
    *(S9_s004ffc40*)(fb.v_l24 + 84) = *(S9_s004ffc40*)(fb.v_l304 + 20);
    *(int*)((char*)((D_004ffc40*)this)->f_24 + (int)bidx * 84 + 80) = fb.v_l16;
    fb.v_l308 = (int)(fb.v_l12 * 72 + ((D_004ffc40*)this)->f_10);
    fb.v_l312 = fb.v_l308 + 12;
    if ((fb.v_l8 = ((*(int*)((char*)fb.v_l312 + 4) - *(int*)fb.v_l312) >> 2) - 1) == 0) {
        fb.v_l316 = (int)&((D_004ffc40*)this)->f_54;
        fb.v_l28 = (*(int*)((char*)fb.v_l316 + 4) - *(int*)fb.v_l316) / 216;
        fb.v_l320 = (int)&((D_004ffc40*)this)->f_54;
        ((vector_s00501240<Ed8>*)&((D_004ffc40*)this)->f_54)->resize((*(int*)((char*)fb.v_l320 + 4) - *(int*)fb.v_l320) / 216 + 1);
        fb.v_l32 = (int)(fb.v_l28 * 216 + ((D_004ffc40*)this)->f_54);
        *(int*)fb.v_l32 = fb.v_l16;
        *(int*)((char*)fb.v_l32 + 4) = fb.v_l12;
        *(int*)((char*)fb.v_l32 + 8) = -1;
        *(int*)((char*)fb.v_l32 + 0xc) = 3;
        *(S3_s004ffc40*)(fb.v_l32 + 72) = *(S3_s004ffc40*)(int)(((D_004ffc40*)this)->f_10 + fb.v_l12 * 72);
        *(S9_s004ffc40*)(fb.v_l32 + 84) = *(S9_s004ffc40*)((int)(((D_004ffc40*)this)->f_54 + fb.v_l16 * 216) + 84);
        ((IntVec*)((int)(((D_004ffc40*)this)->f_54 + fb.v_l16 * 216) + 16))->PushByte(*(uint32_t*)&fb.v_l28);
        *(int*)((char*)((D_004ffc40*)this)->f_10 + fb.v_l12 * 72 + 68) = fb.v_l28;
    } else if (fb.v_l8 == 1) {
        fb.v_l36 = 0;
        for (; (fb.v_l560 = (int)(int)(fb.v_l12 * 72 + (int)*(int*)((char*)(int)this + 16)), fb.v_l564 = fb.v_l560 + 12, (unsigned int)fb.v_l36 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l564 + 4) - (int)*(int*)(char*)fb.v_l564) >> 2)); fb.v_l36 = fb.v_l36 + 1) {
            fb.v_l568 = (int)(fb.v_l12 * 72 + ((D_004ffc40*)this)->f_10);
            fb.v_l40 = *(int*)((char*)*(int*)((char*)fb.v_l568 + 0xc) + fb.v_l36 * 4);
            if (*(int*)((char*)((D_004ffc40*)this)->f_24 + fb.v_l40 * 84 + 72) == fb.v_l12) {
                fb.v_l44 = BuildExportJointsRecursive((unsigned int)fb.v_l40, (unsigned int)fb.v_l16);
                ((IntVec*)((int)(((D_004ffc40*)this)->f_54 + fb.v_l16 * 216) + 16))->PushByte(*(uint32_t*)&fb.v_l44);
                *(int*)((char*)((D_004ffc40*)this)->f_10 + fb.v_l12 * 72 + 68) = fb.v_l44;
            }
        }
    } else {
        fb.v_l580 = (int)&((D_004ffc40*)this)->f_54;
        fb.v_l48 = (*(int*)((char*)fb.v_l580 + 4) - *(int*)fb.v_l580) / 216;
        fb.v_l584 = (int)&((D_004ffc40*)this)->f_54;
        ((vector_s00501240<Ed8>*)&((D_004ffc40*)this)->f_54)->resize((*(int*)((char*)fb.v_l584 + 4) - *(int*)fb.v_l584) / 216 + 1);
        fb.v_l52 = (int)(fb.v_l48 * 216 + ((D_004ffc40*)this)->f_54);
        *(int*)fb.v_l52 = fb.v_l16;
        *(int*)((char*)fb.v_l52 + 4) = fb.v_l12;
        *(int*)((char*)fb.v_l52 + 8) = -1;
        *(int*)((char*)fb.v_l52 + 0xc) = 2;
        *(S3_s004ffc40*)(fb.v_l52 + 72) = *(S3_s004ffc40*)(int)(((D_004ffc40*)this)->f_10 + fb.v_l12 * 72);
        *(S9_s004ffc40*)(fb.v_l52 + 84) = *(S9_s004ffc40*)((int)(((D_004ffc40*)this)->f_54 + fb.v_l16 * 216) + 84);
        ((IntVec*)((int)(((D_004ffc40*)this)->f_54 + fb.v_l16 * 216) + 16))->PushByte(*(uint32_t*)&fb.v_l48);
        *(int*)((char*)((D_004ffc40*)this)->f_10 + fb.v_l12 * 72 + 68) = fb.v_l48;
        fb.v_l56 = 0;
        for (; (fb.v_l824 = (int)(int)(fb.v_l12 * 72 + (int)*(int*)((char*)(int)this + 16)), fb.v_l828 = fb.v_l824 + 12, (unsigned int)fb.v_l56 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l828 + 4) - (int)*(int*)(char*)fb.v_l828) >> 2)); fb.v_l56 = fb.v_l56 + 1) {
            fb.v_l832 = (int)(fb.v_l12 * 72 + ((D_004ffc40*)this)->f_10);
            fb.v_l60 = *(int*)((char*)*(int*)((char*)fb.v_l832 + 0xc) + fb.v_l56 * 4);
            if (*(int*)((char*)((D_004ffc40*)this)->f_24 + fb.v_l60 * 84 + 72) == fb.v_l12) {
                fb.v_l64 = BuildExportJointsRecursive((unsigned int)fb.v_l60, (unsigned int)fb.v_l48);
                ((IntVec*)((int)(((D_004ffc40*)this)->f_54 + fb.v_l48 * 216) + 16))->PushByte(*(uint32_t*)&fb.v_l64);
            }
        }
    }
    return fb.v_l16;
}

#pragma pack(push, 1)
struct Fr0_004fe860 {
    int v_l8;
};
#pragma pack(pop)

struct D_004fe860 { void FUN_004fe860(int a4); };
// @ 0x004fe860
void D_004fe860::FUN_004fe860(int a4)
{
    Fr0_004fe860 fb;
    ((cSPModelGraph*)(int)this)->Reset();
    *(unsigned char*)((char*)(int)this + 60) = (unsigned char)0;
    fb.v_l8 = a4;
    while ((int)*(unsigned short*)(char*)fb.v_l8 != 0) {
        fb.v_l8 = fb.v_l8 + 2;
    }
    ((eastl::basic_string<wchar_t>*)(int)this)->assign((const wchar_t*)a4, (const wchar_t*)(a4 + (fb.v_l8 - a4 >> 1 << 1)));
    return;
}

inline int NameLength(const wchar_t* name)
{
    const wchar_t* end = name;
    while (*end)
        ++end;
    return (int)(end - name);
}

// Copies the nodes, links and bone transforms in, then roots the tree and builds the export joints.
// The two ScratchSlots stand for the unused locals of library inlines (retail's frame holes).
// @ 0x004fe8c0
void cSPModelGraph::Build(const wchar_t* name, Vec<SrcNode, 0>* nodes, Vec<SrcLink, 0>* links, Vec<cSPTransform_s004fe8c0, 0>* xforms, int firstChild, char flag)
{
    Reset();
    mFlag = flag;
    ((eastl::basic_string<wchar_t>*)this)->assign(name, name + NameLength(name));
    ScratchSlots<21>();
    ((vector_s00501240<E48>&)mNodes).resize(nodes->size());
    for (uint32_t i = 0, n = nodes->size(); i < n; i++) {
        mNodes[i].mPos = (*nodes)[i].mPos;
        mNodes[i].mEdges.assign((*nodes)[i].mEdges.begin(), (*nodes)[i].mEdges.end());
        mNodes[i].mDepth = -1;
    }
    ScratchSlots<23>();
    ((vector_s00501240<Transform_s00501240>&)mEdges).resize(links->size());
    for (int j = 0, m = links->size(); j < m; j++) {
        mEdges[j].mA = (*links)[j].a;
        mEdges[j].mB = (*links)[j].b;
        mEdges[j].mC = -1;
        (cSPTransform&)mEdges[j].mXform = (const cSPTransform&)(*xforms)[j];
        mEdges[j].mFlag = (j >= firstChild) ? 1 : 0;
    }
    ComputeTree();
    ((cExportHelper_s004ff750*)this)->BuildExportJoints();
}

// Globals this file owns
float g_013f11b4 = 0.25f;   // 0x013f11b4
unsigned char g_bForceGridInit;   // 0x015db590
cSPMatrix3_s004ff750 gDefaultJointRotation;   // 0x015dc3c4
extern "C" void* DAT_015db080 = 0;   // 0x015db080
