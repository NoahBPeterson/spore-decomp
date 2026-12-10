// src/game/SPEngine/SPGraphicsMeshJoin.cpp -- migrated from slice(s) s0071e390, s00728020, s007249f0, s0073a110, s007361e0, s00735350, s00728c90, s00726c20, s00725e40, s00725130, s00724100, s00723140, s00722410, s00721240, s00720290, s0071f410 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsMeshJoin.obj.  Function bodies keep the slice\x27s code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its \x27// @ 0xVA\x27 marker.

#include "game/types.h"
#include "game/typedefs.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IRefCount.h"
#include "EA/RefCounted.h"
#include "EA/Thread/AtomicInt.h"
#include "SP/cChartPacker.h"
#include "SP/cClusterInfo.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cDualEdge.h"
#include "SP/cEltArrayRef.h"
#include "SP/cEltArrayRefT.h"
#include "SP/cFaceCluster.h"
#include "SP/EastlStandIns.h"
#include "SP/cHeap.h"
#include "SP/cHeapEntry.h"
#include "SP/cIndexArrayRef.h"
#include "SP/cMDEdgeInfo.h"
#include "SP/cMDElementArray.h"
#include "SP/cMDFormatEntry.h"
#include "SP/cMDPrimitive.h"
#include "SP/cMDSection.h"
#include "SP/cMeshClusterer.h"
#include "SP/cMeshData.h"
#include "SP/cMeshJoin.h"
#include "SP/cMeshSimplifier.h"
#include "SP/cPrimInfo.h"
#include "SP/cQuadric.h"
#include "SP/cSEdge.h"
#include "SP/tMDShort4.h"
#include "SP/tMDUByte4.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "eastl/allocator.h"
#include "eastl/fixed_vector.h"
#include "eastl/hash_map.h"
#include "eastl/map.h"
#include "eastl/vector.h"
#include <float.h>
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>
#include <xmmintrin.h>

using EA::AutoRefCount;
using EA::COM::IRefCount;
using SP::cDualEdge;
using SP::cFaceCluster;
using SP::cHeap;
using SP::cHeapEntry;
using SP::cMeshClusterer;

#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)

// Retail inlines the reference counting of SP::cMeshData (no out-of-line AddRef / Release).
template <> inline int EA::RefCountTemplate<EA::Thread::AtomicInt<int> >::AddRef()
{
    return _InterlockedExchangeAdd((volatile long*)&mRefCount.mValue, 1) + 1;
}
template <> inline int EA::RefCountTemplate<EA::Thread::AtomicInt<int> >::Release()
{
    int rc = _InterlockedExchangeAdd((volatile long*)&mRefCount.mValue, -1) - 1;
    if (rc != 0)
        return rc;
    _InterlockedExchange((volatile long*)&mRefCount.mValue, 1);
    delete this;
    return 0;
}

extern "C" char g_13f1ab0[];  // 0x013f1ab0 vtable
extern "C" char g_13ef094[];  // 0x013ef094 vtable (GmeRefCount)
extern "C" char g_140d0d4[];  // 0x0140d0d4 vtable
extern "C" char g_140d0d0[];  // 0x0140d0d0 vtable

#define EASTL_ALLOCATOR_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

extern "C" void  __cdecl EASTL_allocator_deallocate(void* p);  // 0x00f47380
extern "C" void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, int a, int b,
                                                  const char* file, int line);  // 0x00f473a0
extern "C" void* __cdecl operator_new(uint32_t size, const char* name, int a, int b,
                                      const char* file, int line);
extern "C" void  __cdecl op_new_array(void* dst, int zero, uint32_t size);
extern "C" float __cdecl sqrtf(float x);
extern "C" void  __cdecl qsort(void* base, uint32_t n, uint32_t sz, int (__cdecl* cmp)(const void*, const void*));
extern "C" int   __cdecl ComparePairs(const void* a, const void* b);
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" void* __cdecl memset(void*, int, size_t);

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void* operator new[](unsigned int n, const char* name, int flags, unsigned int debugFlags,
                     const char* file, int line);  // 0x00f473a0
void operator delete[](void* p, const char* name, int flags, unsigned int debugFlags,
                       const char* file, int line);
void __cdecl operator_delete__(void* p);  // 0x00f47380

extern float g_chartMinX, g_chartMinY;
extern float g_zero;  // 0x013eb1bc
extern "C" char g_140d0c8[];  // vtable of cMeshClusterer
extern "C" char g_13ef094[];   // vtable of EA::RefCountTemplate<int>
extern const char kEastlAllocFile[];  // 0x13ebb38 ".../EASTL/allocator.h"
extern uint32_t gBitMask[];           // 0x140d0ac: per-format value masks
extern uint32_t gTypeMask[];          // 0x0140d0ac

namespace EA {
namespace Thread {
typedef unsigned int ThreadTime;
void ThreadSleep(const int& relativeTime);          // 0x00921df0
void ThreadSleep(const ThreadTime& timeRelative);   // 0x00921df0
}
}

namespace SP {
template <typename T>
inline T& EltAt(cEltArrayRef& r, int i) { return *(T*)(r.mData + i * r.mEltStride); }

extern const uint32_t kEltSizeMask[];  // 0x0140d0ac
extern const uint32_t kEltMasks[];     // 0x0140d0ac
void Memset32(void* p, uint32_t value, int count);  // 0x0092cb00
cSPVector3 OrthogonalVector(const cSPVector3& v);   // 0x006985b0
}

// Inline-capable wrappers around canonical EASTL containers
template <typename T>
class SpVector : public eastl::vector<T, eastl::sp_vector_allocator> {
public:
    typedef unsigned int size_type;
    SpVector() { this->mpBegin = 0; this->mpEnd = 0; this->mpCapacity = 0; }
    __forceinline explicit SpVector(size_type n) {
        this->mpBegin = DoAllocate(n);
        this->mpCapacity = this->mpBegin + n;
        this->mpEnd = this->mpBegin;
        for (size_type i = n; i; --i)
            *this->mpEnd++ = T();
        this->mpEnd = this->mpCapacity;
    }
    ~SpVector() {
        if (this->mpBegin && ((int*)this->mpBegin)[-1])
            EASTL_allocator_deallocate(this->mpBegin);
    }
    T* data() { return this->mpBegin; }
    T* DoAllocate(size_type n) {
        return n ? (T*)EASTL_allocator_allocate(n * sizeof(T), "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0;
    }
    void resize(size_type n);
    void DoInsertValues(T* position, size_type n, const T& value);
    void DoInsertValue(T* position, const T& value);
    T* erase(T* first, T* last) {
        memcpy(first, last, (char*)this->mpEnd - (char*)last);
        this->mpEnd -= (last - first);
        return first;
    }
    void resize_inline(size_type n) {
        if (n > (size_type)(this->mpEnd - this->mpBegin))
            DoInsertValues(this->mpEnd, n - (size_type)(this->mpEnd - this->mpBegin), T());
        else
            erase(this->mpBegin + n, this->mpEnd);
    }
    void push_back(const T& value) {
        if (this->mpEnd < this->mpCapacity) {
            T* p = this->mpEnd++;
            if (p) ::new (p) T(value);
        } else {
            DoInsertValue(this->mpEnd, value);
        }
    }
};

template <typename T, int N>
class SpFixedVector : public eastl::fixed_vector<T, N, true> {
public:
    SpFixedVector() {
        this->mpPoolBegin = (void*)this->mBuffer;
        this->mpBegin = this->mpEnd = this->mBuffer;
        this->mpCapacity = this->mBuffer + N;
    }
    explicit SpFixedVector(int n);
    ~SpFixedVector() {
        if (this->mpBegin && this->mpBegin != (T*)this->mpPoolBegin)
            EASTL_allocator_deallocate(this->mpBegin);
    }
    int size() const { return (int)(this->mpEnd - this->mpBegin); }
    T& operator[](int i) { return this->mpBegin[i]; }
    void DoInsertValue(T* position, const T& value);
    void push_back(const T& value) {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T(value);
        else
            DoInsertValue(this->mpEnd, value);
    }
};

template <typename K, typename V>
class SpHashMap : public eastl::hash_map<K, V> {
public:
    typedef eastl::pair<const K, V> value_type;
    typedef eastl::hash_node<value_type> node_type;
    struct iterator {
        node_type* mpNode;
        node_type** mpBucket;
        iterator() {}
        iterator(node_type** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
        value_type* operator->() const { return &mpNode->mValue; }
    };
    struct insert_return_type {
        iterator first;
        bool second;
    };
    struct true_type {};
    static void* gpEmptyBucketArray[2];
    SpHashMap() {
        this->mRehashPolicy.mfMaxLoadFactor = 1.0f;
        this->mRehashPolicy.mfGrowthFactor = 2.0f;
        this->mnBucketCount = 1;
        this->mpBucketArray = (node_type**)&gpEmptyBucketArray[0];
        this->mnElementCount = 0;
        this->mRehashPolicy.mnNextResize = 0;
    }
    ~SpHashMap() {
        DoFreeNodes(this->mpBucketArray, this->mnBucketCount);
        this->mnElementCount = 0;
        if (this->mnBucketCount > 1)
            EASTL_allocator_deallocate(this->mpBucketArray);
    }
    iterator end() { return iterator(this->mpBucketArray + this->mnBucketCount); }
    iterator find(const K& k);
    insert_return_type DoInsertValue(const value_type& value, true_type tag);
    void DoFreeNodes(node_type** pBucketArray, uint32_t n);
    V& operator[](const K& k) {
        iterator it = find(k);
        if (it != end())
            return it->second;
        value_type kv = { k, V() };
        return DoInsertValue(kv, true_type()).first->second;
    }
};

// ---- Local non-header / retail-layout structs (unified) ----

void Obj15_Init(void* p);                            // 0x00720070
void* __cdecl AllocEltBuffer(int n);                 // 0x00720010
void Obj15_Assign(void* src, void* dst, int flag);   // 0x0071fce0
struct Obj15 {
    uint32_t m0;
    uint32_t m4;
    uint16_t m8;
};

struct Pair16 { int first, second; };
struct Rec18 {
    int* f0;
    Pair16* f1;
    int* f2;
    int f3;
    int f4;
    int f5;
};
struct MeshAdj {
    Pair16* mPairs;
    char pad04[0x10];
    Rec18* mRecords;
    char pad18[0x10];
    int mCount;
    int mCounter;
    char pad30[4];
    bool (__cdecl *mCb)(Rec18*, int*, int*, void*);
    void* mCbArg;
    bool mFlag;
    void AddTri(int a, int n, int c, int* in, Pair16* out, int d);
    void LinkRec(int node, int pos, int val);
    void Build();
};

struct HashTable {
    void* mFunctors;
    void** mBuckets;
    uint32_t mCount;
    void Grow(uint32_t newSize);
};

// Retail 0x68-byte texture chart (SP/cTextureChart.h is 0x64, missing 4B flag/pad at +0x30).
struct Element68 {
    char pad00[0x14];
    void* v14;
    char pad18[0x1c];
    void* v34;
    char pad38[0x10];
    void* v48;
    char pad4c[0x1c];
    void Dtor();
};
struct Chart68 {
    char p0[0x14];
    void* v14;
    char p1[0x1c];
    void* v34;
    char p2[0x10];
    void* v48;
    char p3[0x1c];
};

struct FChartNode { float kx, ky, kz; int f0c; FChartNode* next; };
struct IChartNode { int k0, k1, k2; int f0c; IChartNode* next; };
struct HashFind { void* pNode; void* pSlot; };
// eastl::prime_rehash_policy's answer: whether to rehash and to how many buckets.
struct ChartRehash {
    bool mNeeded;
    uint32_t mNewBucketCount;
    ChartRehash() : mNeeded(false), mNewBucketCount(0) {}
};
struct ChartRehashPolicy {
    ChartRehash GetRehashRequired(uint32_t bucketCount, uint32_t elementCount, uint32_t insertCount);  // 0x00921440
};
struct ChartHash {
    void* mFunctors;
    void** mBuckets;
    uint32_t mCapacity;
    uint32_t mCount;
    ChartRehashPolicy mPolicy;
    char state[0x2f];
    void GrowF(uint32_t newSize);
    void FindF(int* out, float* key);
    void InsertF(int* out, float* key, bool unused);
    void FindI(int* out, int* key);
    void InsertI(int* out, int* key, bool unused);
    int* FindOrInsertF(float* key);  // 0x00722b20
};

// Retail eastl::vector<Pair8, 4>: the three pointers; a buffer whose count word (at [-1]) is 0 is not heap owned.
struct Pair8 { int a, b; };
template <typename T, int N>
struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    vector() {}
    ~vector() { if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator_delete__(mpBegin); }
    void FUN_00473a60(const vector& other);  // 0x00473a60 copy construction
    void FUN_00473b00(const vector& other);  // 0x00473b00 assignment
    void SwapVecIfOwned(vector& other);      // 0x00722ba0
};

struct TwoVtbl { void* vt0; void* vt1; int mRefCount; void* p0c; };

struct Vec8 { float x, y; };
// Retail eastl::fixed_vector<Vec8>: the three pointers, the allocator, then the start of its inline buffer.
struct VecAppend8 {
    Vec8* mpBegin;
    Vec8* mpEnd;
    Vec8* mpCapacity;
    int mAllocator;
    Vec8* mpPoolBegin;
    void Append(void* pos, void* val);  // 0x00722410
};
struct VecAny { int* begin; int* end; int* cap; void Assign(int n, int value, int dummy); void Push8(Vec8* val); };

// Out-of-line EASTL helpers the vector inserts below call.
extern "C" void* __cdecl FUN_004763a0(void* first, void* last, void* dest);  // 0x004763a0 uninitialized copy of 8-byte elements

// Retail vector<int> owns its three pointers and the allocator tail as a base.
// If value initialization throws, the base releases storage through 0x00425990.
struct IntVectorStorage {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    eastl::sp_vector_allocator mAllocator;
    unsigned mAllocatorReserved;
    IntVectorStorage() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~IntVectorStorage(); // 0x00425990
};
struct IntegralFillTag {};
struct IntVector : IntVectorStorage {
    IntVector(int count, int value);
    void DoInitialize(int count, int value, IntegralFillTag); // 0x00722520
};

struct BufView {
    int count;
    char* data;
    uint16_t maskIdx;
    uint16_t stride;
    IRefCount* ref;
};
void __cdecl AllocView(BufView* v);  // 0x00720070
void __cdecl AllocViewE(SP::cEltArrayRef* v);  // 0x00720070
static inline void ReleaseRef(IRefCount* r) { if (r) r->Release(); }
static inline uint32_t ViewU32(const BufView& v, int i) {
    return *(uint32_t*)(v.data + (uint32_t)v.stride * i) & gBitMask[v.maskIdx];
}

struct Vertex3D {
    uint32_t w[6];
    Vertex3D() { w[0] = 0; w[1] = 0; w[2] = 0; w[4] = 0; w[5] = 0; }
};
Vertex3D* __cdecl CopyVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* dest);  // 0x00720250
extern "C" Vertex3D* __cdecl FUN_00720200(Vertex3D* first, Vertex3D* last, Vertex3D* dest);   // 0x00720200 relocate range
extern "C" void __cdecl FUN_00720d70(Vertex3D** out, const Vertex3D* first, const Vertex3D* last, Vertex3D* dest, Vertex3D* tag);  // 0x00720d70
extern "C" void* __cdecl FUN_00714910(Vertex3D* dest, uint32_t n, const Vertex3D* value);     // 0x00714910 fill n
extern "C" void __cdecl FUN_007144b0(Vertex3D* first, Vertex3D* last, const Vertex3D* value); // 0x007144b0 assign range
extern "C" void __cdecl FUN_00cc8b50(Vertex3D* first, Vertex3D* last, Vertex3D* destEnd);     // 0x00cc8b50 copy backward
struct Vec24 {
    Vertex3D* mpBegin;
    Vertex3D* mpEnd;
    Vertex3D* mpCapacity;
    void Insert(Vertex3D* pos, uint32_t n, const Vertex3D* val);  // 0x00722580
    void resize(uint32_t n);                                      // 0x007237a0
    void resize(uint32_t n, const Vertex3D* val);                 // 0x007238b0
};

struct Xform56 { uint32_t w[14]; };  // cSPTransform, 0x38 bytes
Xform56* __cdecl FUN_00f339d0(const Xform56* first, const Xform56* last, Xform56* dest);
void __cdecl FUN_00f337a0(const Xform56** out, const Xform56* first, const Xform56* last,
                          Xform56* dest, const Xform56* tag);
struct Vec56 {
    Xform56* mpBegin;
    Xform56* mpEnd;
    Xform56* mpCapacity;
    Xform56* AllocateAndCopy(uint32_t n, const Xform56* first, const Xform56* last);
    void DoAssign(const Xform56* first, const Xform56* last, int tag);  // 0x00723af0
};

struct VecInt {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    void* mAllocator;
    int mPad;
    void Alloc(uint32_t n, const void* tag);  // 0x004aa350
    void Fill(uint32_t n, int val);           // 0x00722ca0
};
extern "C" void __cdecl FUN_0071ec20(SP::cMeshData* mesh, VecInt* out, int a, int b, int c);  // 0x0071ec20 CollectVertexIndices
struct Vec8Buf {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mAllocator;
    int mPad;
    void Alloc(uint32_t n, const void* srcAlloc);  // 0x006a40a0
    Vec8Buf& assign(const Vec8Buf& o);             // 0x00473b00
};
void __cdecl UninitCopy8(void** outEnd, const void* first, const void* last, void* dest, const void* tag);  // 0x00479c00
struct FloatVec {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    void* mAllocator;
    int mPad;
    void Alloc(uint32_t n, const void* srcAlloc);  // 0x004aa350
    FloatVec& operator=(const FloatVec& o);        // 0x0050d4e0
};

struct ObjBase {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~ObjBase();  // 0x00517400
};
struct RefCountedBase {
    virtual ~RefCountedBase();  // 0x0041d780
    EA::Thread::AtomicInt<long> mRefCount;
    RefCountedBase() : mRefCount(0) {}
};
struct IntVecObj : ObjBase, RefCountedBase {
    VecInt mVec;
    int mField20;
    IntVecObj(int n);                // 0x00723680
    IntVecObj(int n, const int* v);  // 0x00723720
    int AddRef();                    // 0x00461290
    int Release();                   // 0x00472970
    ~IntVecObj();                    // 0x00472a70
};

struct ChartRec {
    int i0;
    float f4;
    float f8;
    int iC;
    int i10;
    Vec8Buf v14;
    int f28;
    int f2C;
    uint8_t b30;
    FloatVec v34;
    FloatVec v48;
    int i5C;
    int i60;
    int i64;
    ChartRec(const ChartRec& o);             // 0x00723930
    ChartRec& operator=(const ChartRec& o);  // 0x00723a70
};

static inline void TakeIndex(uint32_t* map, uint32_t v, int& counter) {
    if ((int)map[v] < 0) map[v] = counter++;
}

struct MeshBuild {
    void* mpVtbl;
    int mRefCount;
    SP::cMeshData* mMesh;
    SP::cClusterInfo* mChunks;
    void* mClusterEnd;
    void* mClusterCap;
    int mClusterAlloc[2];
    SP::cEltArrayRef mOut;
    int mTotal;
    BufView mTri;
    int mMeshIdx;
    cFaceCluster* mEdges;
    cFaceCluster* mEdgesEnd;
    char pad50[0x38];
    int mChunkCount;
    void Build();  // 0x00723140
};

struct PairVec {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAlloc[2];
    Vec24 mVerts;
    char pad20[8];
    int mCount;
    int mField2C;
    int mField30;
    int mField34;
    int mField38;
    uint8_t mFlag3C;
    PairVec() {
        mpBegin = mpEnd = mpCapacity = 0;
        mVerts.mpBegin = mVerts.mpEnd = 0;
        mVerts.mpCapacity = 0;
        mCount = 0;
        mField2C = 0;
        mField34 = 0;
        mField38 = 0;
        mFlag3C = 1;
    }
    ~PairVec() {
        if (mVerts.mpBegin && ((int*)mVerts.mpBegin)[-1] != 0) EASTL_allocator_deallocate(mVerts.mpBegin);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) EASTL_allocator_deallocate(mpBegin);
    }
    void Insert(char* pos, uint32_t n, const void* val);                    // 0x00740b00
    void Erase(char* first, char* last);                                    // 0x00d018d0
    void Fill(int a, int count, int type, uint32_t* idx, void* data, int z);// 0x00720290
    void Clear2();                                                          // 0x007204c0
    void Reset(uint32_t nVerts, uint32_t nPairs, int a, int b, uint8_t flag);// 0x00723cf0
};

struct Pt2 { float x, y; };
struct Pt2Vec {
    Pt2* mpBegin;
    Pt2* mpEnd;
    Pt2* mpCap;
    void DoInsertValues(Pt2* pos, int n, const Pt2& value);  // 0x00479830
};

void __stdcall DestroyRange58(void* first, void* last);   // 0x006df9d0
void __fastcall VecElt16_dtor(void* self);                // 0x006df3b0
void __fastcall RefVector_dtor(void* self);               // 0x0041eb80
int  __cdecl FindElement(SP::cMeshData* m, int a, int b, int c, int d);       // 0x0071e090
int  __cdecl FindViewSlot(SP::cMeshData* m, int a, int b);                    // 0x0071e040
int  __cdecl LookupView(SP::cMeshData* m, int a, int b, int c, int d);        // 0x0071ddc0
void __cdecl PrepareSubMesh(SP::cMDSection* s);                               // 0x007368a0
void __cdecl StoreView(SP::cMeshData* m, int a, int b, int c, int d, BufView* v); // 0x0071f0f0
void __cdecl StoreViewE(SP::cMeshData* m, int a, int b, int c, int d, SP::cEltArrayRef* v); // 0x0071f0f0

namespace SP {
void AllocateEltArray(cEltArrayRef* p);                                  // 0x00720070
void AllocateEltArray(cEltArrayRef& a);                                  // 0x00720070
void MakeEltArrayUnique(cEltArrayRef* p);                                // 0x007200f0
void CopyEltArray(const cEltArrayRef* src, cEltArrayRef* dst);           // 0x007201d0
int  FindElementArray(cMeshData* mesh, int semantic, int number, int type, int elementClass);  // 0x0071ddc0
int  FindFormatEntry(cMeshData* mesh, int section, int eltArray);        // 0x0071e040
int  FindFormatEntry(cMeshData* mesh, int section, int semantic, int number, int flags);  // 0x0071e090
void FindPrimitives(cMeshData* mesh, SpVector<int>* out, int section, int a, int b);  // 0x0071ee10
void BuildConnectivity(cMeshData* mesh);                                 // 0x007249f0
void FinishEdges(cMeshData* mesh);                                       // 0x0073a4b0
int  AddEltArray(cMeshData* mesh, int semantic, int number, int type, int cls, const cEltArrayRef& a);  // 0x0071f0f0
void AddSectionElement(cMeshData* mesh, int section, int eltArray, const cIndexArrayRef& idx);          // 0x0071f040
void PushIndices(cMeshData* meshData);                                   // 0x007366e0
int  FindEltArrayIndex(cMeshData* meshData, int semantic, int number, int type, int classes);  // 0x0071ddc0
int  FindSectionEltIndex(cMeshData* meshData, int section, int eltArrayIndex);  // 0x0071e040
void CreateArray(const cIndexArrayRef& src, cIndexArrayRef& dst);        // 0x007201b0

inline void* SpAllocate(uint32_t n) {
    return EASTL_allocator_allocate(n, "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
}
inline void SpFree(void* p) {
    if (p && ((int*)p)[-1] != 0)
        EASTL_allocator_deallocate(p);
}

inline cSPVector2 operator-(const cSPVector2& a, const cSPVector2& b) { return cSPVector2(a.x - b.x, a.y - b.y); }
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 operator*(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline cSPVector3 Cross(const cSPVector3& a, const cSPVector3& b) {
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline cSPVector3 Normalize(const cSPVector3& v) {
    float len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    float inv = 1.0f / len;
    return cSPVector3(v.x * inv, v.y * inv, v.z * inv);
}
template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

__forceinline void MergeEdgeRings(cEltArrayRef& edgeMap, uint32_t e0, uint32_t e1) {
    int& n0 = *(int*)(edgeMap.mData + edgeMap.mEltStride * e0);
    if (n0 < 0) {
        int n1 = *(int*)(edgeMap.mData + edgeMap.mEltStride * e1);
        n0 = (n1 >= 0) ? n1 : (int)e1;
        *(int*)(edgeMap.mData + edgeMap.mEltStride * e1) = e0;
    } else {
        int& n1 = *(int*)(edgeMap.mData + edgeMap.mEltStride * e1);
        if (n1 < 0) {
            n1 = n0;
            *(int*)(edgeMap.mData + edgeMap.mEltStride * e0) = e1;
        } else {
            int k = n1;
            while (k != (int)e0 && k != (int)e1)
                k = *(int*)(edgeMap.mData + edgeMap.mEltStride * k);
            if (k != (int)e0) {
                int t = n0;
                n0 = n1;
                n1 = t;
            }
        }
    }
}

template <typename T>
__forceinline void CompactTriangles(const cEltArrayRef& posIdx, cEltArrayRef& adjIdx, cEltArrayRef& edgeMap,
                                    SpVector<int>& corners, SpVector<int>& remap, int nTris, int& numOut) {
    for (int i = 0; i < nTris; i++) {
        int i3 = i * 3;
        T p0 = *(T*)(posIdx.mData + posIdx.mEltStride * corners[i3]);
        T p1 = *(T*)(posIdx.mData + posIdx.mEltStride * corners[i3 + 1]);
        int degenerate = 0;
        if (p0 == p1) degenerate = 1;
        T p2 = *(T*)(posIdx.mData + posIdx.mEltStride * corners[i3 + 2]);
        if (p1 == p2) degenerate += 2;
        if (p2 == p0) degenerate += 3;
        remap[i3] = numOut;
        if (degenerate == 0) {
            corners[numOut] = corners[i3];
            remap[i3 + 1] = ++numOut;
            corners[numOut] = corners[i3 + 1];
            remap[i3 + 2] = ++numOut;
            corners[numOut] = corners[i3 + 2];
            ++numOut;
        } else {
            remap[i3 + 1] = numOut;
            remap[i3 + 2] = numOut;
            if (adjIdx.mData && degenerate < 4) {
                uint32_t e0 = *(uint32_t*)(adjIdx.mData + adjIdx.mEltStride * corners[i3 + degenerate - 1]) & kEltSizeMask[adjIdx.mEltSize];
                uint32_t e1 = *(uint32_t*)(adjIdx.mData + adjIdx.mEltStride * corners[i3 + degenerate % 3]) & kEltSizeMask[adjIdx.mEltSize];
                MergeEdgeRings(edgeMap, e0, e1);
            }
        }
    }
}

void RemoveDuplicatePoints(eastl::vector<cSPVector2, eastl::sp_vector_allocator>* v);  // 0x00721240
void FindConvexHull(const cSPVector2* pts, int n, eastl::vector<cSPVector2, eastl::sp_vector_allocator>* out);  // 0x007247c0
void ComputeBounds(eastl::vector<cSPVector2, eastl::sp_vector_allocator>* v, cSPVector2* bmin, cSPVector2* bmax);  // 0x00720920
void FindBestRectAxis(const cSPVector2* pts, int n, cSPVector2* bmin, cSPVector2* bmax, cSPVector2* axis);  // 0x00721340

enum tQuantizeType { kQuantizePositionOnly = 0, kQuantizePositionClasses = 1, kQuantizeAll = 2 };
struct cQuantizeClass {
    float mScale;
    bool mUseBoneClass;
    uint8_t mFlagB;
    uint8_t mNormalMask;
    uint8_t mPad;
    cQuantizeClass() : mScale(1.0f), mUseBoneClass(true), mFlagB(0), mNormalMask(0) {}
};
struct cDecCellID {
    int m[3];
    cDecCellID(int x, int y, int z) { m[0] = x; m[1] = y; m[2] = z; }
};
template <typename T>
struct cEltArrayT : public IRefCount {
    void* mpInterfaceVtbl;
    int mRefCount;
    SpVector<T> mEltData;
    uint32_t mField20;
    cEltArrayT();                  // 0x006c3510
    cEltArrayRefT<T> AsRef();      // 0x007217c0
};
}  // namespace SP

__forceinline int RoundToInt(float f) { return _mm_cvtss_si32(_mm_set_ss(f)); }

namespace UV {
extern cSPVector2 g_Vec2Zero;  // 0x0162ae9c
struct Chart {
    int meshIndex;
    float texArea;
    float primArea;
    int texStart, texEnd;
    eastl::vector<cSPVector2, eastl::sp_vector_allocator> boundaries;
    cSPVector2 texBound;
    char flag;
    char pad31[3];
    int rest[13];
};
void __stdcall DestroyChartRange(Chart* first, Chart* last);  // 0x00721910
struct ChartVec {
    Chart* mpBegin; Chart* mpEnd; Chart* mpCapacity; int alloc[2];
    ChartVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ChartVec() {
        DestroyChartRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin);
    }
    void reserve(unsigned n);  // 0x00728270
    void push_back0();         // 0x007289a0
};
struct ChartRect {
    int a, b;
    float prim;
    int mesh;
    cSPVector2 minUV, maxUV;
    float w, h;
    float g0; int g1; float g2;
    ChartRect() {}
    ChartRect(int ia, int ib, float p, int m, cSPVector2 mn, cSPVector2 mx, float ww, float hh)
        : a(ia), b(ib), prim(p), mesh(m), minUV(mn), maxUV(mx), w(ww), h(hh) {}
    void FUN_006de7f0(const ChartRect& src);  // 0x006de7f0 out-of-line assignment
    ChartRect(const ChartRect& o)
        : a(o.a), b(o.b), prim(o.prim), mesh(o.mesh), minUV(o.minUV), maxUV(o.maxUV),
          w(o.w), h(o.h), g0(o.g0), g1(o.g1), g2(o.g2) {}
};
struct RectVec {
    ChartRect* mpBegin; ChartRect* mpEnd; ChartRect* mpCapacity; int alloc[2];
    RectVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RectVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin); }
    void DoInsertValue(ChartRect* pos, const ChartRect& v);  // 0x007222f0
    inline void push_back(const ChartRect& v) {
        if (mpEnd < mpCapacity) { ::new (mpEnd++) ChartRect(v); }
        else DoInsertValue(mpEnd, v);
    }
};
struct PtrVec { void** mpBegin; void** mpEnd; };
struct MeshXform {
    unsigned flags;
    char pad4[0xc];
    float scale;
    char pad14[8];
    float vx;
    char pad20[8];
    float vy;
    char pad2c[8];
    float vz;
};
extern SP::cDirectPropertyList* g_AppProps;           // 0x015fd918
void __cdecl RectPackCharts(PtrVec* meshes, RectVec* rects, float total, int size);  // 0x006e09d0
void __cdecl FinishMesh(void* mesh);                                                 // 0x00735a90
}  // namespace UV

extern "C" SP::cClusterInfo* __cdecl FUN_00722a80(SP::cClusterInfo* first, SP::cClusterInfo* last, SP::cClusterInfo* dest);  // 0x00722a80
extern "C" void __cdecl FUN_00722d00(int mesh);  // 0x00722d00 BuildTextureChart
__declspec(noinline) void __cdecl FUN_00735470(SP::cMeshData* meshData, int flag);  // 0x00735470
__declspec(noinline) void __cdecl FUN_007366e0(SP::cMeshData* meshData);            // 0x007366e0
extern "C" void FUN_00726c20(void* p, float f, int one, void* p4);
extern "C" void FUN_00725130(void* p);
extern "C" void FUN_00735a90(void* p);
extern "C" void FUN_00737ef0(void* p);
extern "C" void FUN_0047c800(void** srcPtr, void* begin, void* end, void* dst, void* src);
extern "C" void FUN_0041eb80();
extern "C" void FUN_007269b0(void* end, unsigned count, void* temp);
extern "C" void FUN_00726960(void* begin, void* end);
extern "C" void FUN_00720070(void* p);
extern "C" void FUN_00723930(void* p);
extern "C" void FUN_00723a70(void* dst, void* src);
extern "C" void FUN_00723cb0(void* pos, void* oldEnd, void* newEnd);
extern "C" void* FUN_00723c20(void* begin, void* pos, void* dst);
extern "C" void FUN_00720c20(void* begin, void* pos, void* dst);
extern "C" int  FUN_0071ddc0(void* p, int a, int b, int c, int d);
extern "C" int  FUN_0071e040(void* p, int idx, int id);
void Obj15_copyAssign(const Obj15* src, Obj15* dst);  // 0x007201d0
extern "C" void FUN_004558a0(void* vec, void* pos, void* val);
extern "C" void FUN_0071ee10(void* p, void* out, int idx, int a, int b);
extern "C" void FUN_00921df0(void* ms);
extern "C" void FUN_0011e0744(void* pos, int n, int val);
extern "C" void FUN_0073a4b0(void* p);
extern "C" int  FUN_00721f50(int src, int srcEnd, int dst);
extern "C" void FUN_00720e60(int src, int srcEnd, int dst);
extern "C" void FUN_00721ed0(int dst, unsigned n, int value, int dst2);
extern "C" void FUN_00721d80(int value);
extern "C" void FUN_00721e50(void* p, ...);
extern "C" void FUN_00722ac0(int src, int srcEnd, int dst);
extern "C" void FUN_00723bf0(int first, int last, int tmp);

struct Elem68 {
    char mData[0x68];
    void Destroy() { FUN_00723930(this); }
    void CopyCtor(void* src) { FUN_00723a70(this, src); }
    void Init() {
        int* p = (int*)mData;
        p[0] = -1; p[1] = 0; p[2] = 0; p[3] = -1; p[4] = -1;
        p[5] = 0; p[6] = 0; p[7] = 0; p[10] = 0; p[11] = 0;
        ((unsigned char*)mData)[0x30] = 0;
        p[13] = 0; p[14] = 0; p[15] = 0;
        p[18] = 0; p[19] = 0; p[20] = 0;
        p[23] = -1; p[24] = 0; p[25] = 0;
    }
};
struct Vec68 {
    Elem68* mpBegin; Elem68* mpEnd; Elem68* mpCap;
    void Insert(Elem68* pos, Elem68* value);
};
struct ClusterVec {
    SP::cClusterInfo* mpBegin; SP::cClusterInfo* mpEnd; SP::cClusterInfo* mpCap; int pad0c[2];
    void Resize(unsigned n);
    void DoInsertValues(SP::cClusterInfo* pos, unsigned n, const SP::cClusterInfo* val);  // 0x007269b0
    void Erase(SP::cClusterInfo* first, SP::cClusterInfo* last);  // 0x00726960
    void FUN_00721810(SP::cClusterInfo* first, SP::cClusterInfo* last);  // 0x00721810 destroy range
};

// The mesh-pointer vector at the start of the job: PtrVec's two pointers, then capacity and allocator.
struct UVMeshVec : UV::PtrVec {
    void** mpCapacity;
    void* mAllocator[2];
    void FUN_00733070(uint32_t n, const void* allocator);  // 0x00733070
};
struct UVGenJobInfo {
    void* mVtbl0; void* mVtbl1; int mRefCount;
    UVMeshVec mMeshes;
    float mScale; eastl::vector_s004c_f770<eastl::Word32> mWords; void* mField34;  // +0x24 (the stand-in has a 4-byte allocator; retail's is 8)
    Vec56 mXforms;
    UVGenJobInfo* Init(void* src, float scale, const eastl::Word32* p4, const Xform56* p5, int unused);  // 0x007280b0
    bool Run(int unused);  // 0x00729290
    void Destroy();
};
struct UVGenJobBase0 { virtual void Slot0(); ~UVGenJobBase0() {} };
struct UVGenJobBase1 { virtual void Slot0(); int mRefCount; ~UVGenJobBase1() {} };
struct UVGenRefVec { void* mBegin; void* mEnd; void* mCap; int pad[3]; ~UVGenRefVec(); };
struct UVGenVec {
    void* mpBegin; int pad[4];
    ~UVGenVec() { if (mpBegin && *((int*)mpBegin - 1) != 0) EASTL_allocator_deallocate(mpBegin); }
};
struct __declspec(novtable) UVGenJobInfoObj : UVGenJobBase0, UVGenJobBase1 {
    UVGenRefVec mJobs;
    UVGenVec m24;
    UVGenVec m38;
    ~UVGenJobInfoObj();
};

struct PrimRecord {
    int mKind;
    int m1, m2, m3, m4;
    PrimRecord() : mKind(4), m1(0), m2(0), m3(0), m4(0) {}
};
struct VecFC {
    PrimRecord* mpBegin; PrimRecord* mpEnd; PrimRecord* mpCapacity;
    void DoInsertValues(PrimRecord* position, unsigned n, const PrimRecord* value);  // 0x0071ea40
    void resize(unsigned n);                                                         // 0x0071efa0
};
PrimRecord* CopyFC(PrimRecord* first, PrimRecord* last, PrimRecord* dest);  // 0x00951bf0
struct FormatPair {
    short mKey;
    short mVal;
};
struct VecKeyPair {
    FormatPair* mpBegin; FormatPair* mpEnd; FormatPair* mpCapacity;
    void DoInsertValue(FormatPair* position, const FormatPair& v);  // 0x00476fe0
    void push_back(const FormatPair& v) {
        if (mpEnd < mpCapacity) {
            FormatPair* p = mpEnd++;
            if (p) *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
struct V16 {
    char* mpBegin; char* mpEnd;
    void Notify(int arg);  // 0x006da2e0
    int size() const { return (int)(mpEnd - mpBegin) >> 4; }
};
struct EntryFor70 {
    char pad_00[0x14];
    VecKeyPair mPairs;
    char pad_20[0x44 - 0x20];
    V16 mRecs;
    char pad_4c[0x8c - 0x4c];
};
struct MeshEntries {
    char pad_00[0x1c];
    EntryFor70* mpEntries;
};
int FindPairIndex(MeshEntries* m, int entry, int key);  // 0x0071e040

struct VertexKey {
    unsigned mA, mB, mC, mD;
    SP::cEltArrayRef mHandle;
    VertexKey(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e);  // 0x00469500
    ~VertexKey() {}
};
struct VertexVec {
    char* mpBegin; char* mpEnd;
    void push_back(const VertexKey& v);  // 0x0041f7d0
};
struct VertexMesh {
    char pad_00[8];
    VertexVec mVerts;
};
int FindVertexIndex(VertexMesh* m, unsigned a, unsigned b, unsigned c, int d);  // 0x0071ddc0
struct EltRefAssignView { void FUN_00424f70(const SP::cEltArrayRef* src); };  // 0x00424f70
inline void CopyVertex(SP::cMDElementArray* dst, const VertexKey& src) {
    dst->mSemantic = (SP::tMDSemantic)src.mA;
    dst->mNumber = (int)src.mB;
    dst->mType = (SP::tMDDataType)src.mC;
    dst->mClass = (SP::tMDElementClass)src.mD;
    ((EltRefAssignView*)&dst->mArray)->FUN_00424f70(&src.mHandle);
}
static inline uint32_t ViewU32Index(const SP::cIndexArrayRef& v, int i) {
    return *(uint32_t*)(v.mData + (uint32_t)v.mEltStride * i) & gBitMask[v.mEltSize];
}
static inline void ResizeClusterInfo(eastl::vector<SP::cClusterInfo, eastl::sp_vector_allocator>& vec, unsigned n) {
    ((ClusterVec*)&vec)->Resize(n);
}
static inline void AssignVec2(eastl::vector<cSPVector2, eastl::sp_vector_allocator>& dst,
                              const eastl::vector<cSPVector2, eastl::sp_vector_allocator>& src) {
    *(SpVector<cSPVector2>*)&dst = *(const SpVector<cSPVector2>*)&src;
}
static inline void ResizeVec2(eastl::vector<cSPVector2, eastl::sp_vector_allocator>& vec, unsigned n, const cSPVector2& fill) {
    vec.erase(vec.mpBegin, vec.mpEnd);
    ((SpVector<cSPVector2>*)&vec)->DoInsertValues(vec.mpEnd, n, fill);
}
static inline void PackChartsWithClusterMap(UV::PtrVec* meshes, UV::Chart* begin, UV::Chart* end, int prop) {
    SP::cChartPacker cm;
    ((void (__thiscall*)(SP::cChartPacker*, UV::PtrVec*))0x006e0ea0)(&cm, meshes);
    for (UV::Chart* p = begin; p < end; ++p)
        ((void (__thiscall*)(SP::cChartPacker*, UV::Chart*))0x006dfc30)(&cm, p);
    EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
    ((void (__thiscall*)(SP::cChartPacker*, int))0x006e04d0)(&cm, prop);
}

// @ 0x0071efa0
void VecFC::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        PrimRecord v;
        DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), &v);
    } else {
        PrimRecord* first = mpBegin + n;
        PrimRecord* last = mpEnd;
        CopyFC(last, mpEnd, first);
        mpEnd -= (last - first);
    }
}

// @ 0x0071f040
void SetEntryKey(MeshEntries* m, int entry, int key, int arg)
{    EntryFor70* e = &m->mpEntries[entry];
    int idx = FindPairIndex(m, entry, key);
    V16& recs = e->mRecs;
    if (idx >= 0) {
        e->mPairs.mpBegin[idx].mVal = (short)recs.size();
    } else {
        FormatPair v;
        v.mKey = (short)key;
        v.mVal = (short)recs.size();
        e->mPairs.push_back(v);
    }
    recs.Notify(arg);}

// @ 0x0071f0f0
int AddVertex(VertexMesh* mesh, unsigned a, unsigned b, unsigned c, unsigned d, unsigned e)
{
    int idx = FindVertexIndex(mesh, a, b, c, 0xe);
    if (idx < 0) {
        VertexVec* v = &mesh->mVerts;
        idx = (int)(v->mpEnd - v->mpBegin) >> 5;
        v->push_back(VertexKey(a, b, c, d, e));
    } else {
        CopyVertex((SP::cMDElementArray*)(mesh->mVerts.mpBegin + idx * 0x20), VertexKey(a, b, c, d, e));
    }
    return idx;
}

// @ 0x007201b0
void Obj15_copy(const Obj15* src, Obj15* dst)
{
    dst->m0 = src->m0;
    dst->m8 = src->m8;
    Obj15_Init(dst);
}

// @ 0x007201d0
void Obj15_copyAssign(const Obj15* src, Obj15* dst)
{
    dst->m0 = src->m0;
    dst->m8 = src->m8;
    Obj15_Init(dst);
    Obj15_Assign((void*)src, dst, 0);
}

// @ 0x00720290
void MeshAdj::AddTri(int a, int n, int c, int* in, Pair16* out, int d)
{
    Rec18* rec = &mRecords[a];
    rec->f0 = in;
    rec->f1 = out;
    rec->f2 = 0;
    rec->f3 = d;
    rec->f4 = n;
    rec->f5 = c;

    int counter = 0;
    int i6 = 0;
    if (n > 0) {
        do {
            int mod = rec->f5;
            i6 = counter + 1;
            int i7 = i6;
            if (i6 % mod == 0)
                i7 = i6 - mod;

            int idx = in[counter];
            out->first = -1;
            out->second = -1;

            Pair16* p = &mPairs[idx];
            int node = p->first;
            int lnk = p->second;

            bool inserted = false;
            while (node >= 0) {
                Rec18* q = &mRecords[node];
                if (q->f0[lnk] == in[i7] && (mFlag || a == node)) {
                    bool ok = true;
                    if (mCb != 0) {
                        int a2 = a;
                        int i72 = i7;
                        ok = mCb(mRecords, &node, &a2, mCbArg);
                    }
                    if (ok) {
                        int p0 = q->f1[lnk].first;
                        int p1 = q->f1[lnk].second;
                        p->first  = p0;
                        p->second = p1;
                        out->first = node;
                        out->second = lnk;
                        q->f1[lnk].first  = a;
                        q->f1[lnk].second = counter;
                        inserted = true;
                        break;
                    }
                }
                p = &q->f1[lnk];
                node = p->first;
                lnk  = p->second;
            }
            if (!inserted) {
                int idx2 = in[i7];
                out->first  = mPairs[idx2].first;
                out->second = mPairs[idx2].second;
                mPairs[idx2].first  = a;
                mPairs[idx2].second = counter;
            }
            out++;
            counter = i6;
        } while (i6 < c);
    }
}

// @ 0x00720590
uint32_t __stdcall HashVec(const float* v)
{
    int key[3];
    float f0 = *(float*)v + 192.0f;
    float f1 = *(float*)((const char*)v + 4) + 192.0f;
    float f2 = *(float*)((const char*)v + 8) + 192.0f;
    key[0] = (*(int*)&f0) + (int)0xBCC00000;
    key[1] = (*(int*)&f1) + (int)0xBCC00000;
    key[2] = (*(int*)&f2) + (int)0xBCC00000;
    uint32_t h = 0x811C9DC5;
    unsigned char* q = (unsigned char*)key;
    unsigned char* e = (unsigned char*)(key + 3);
    do {
        h *= 0x1000193;
        h ^= *q;
        q++;
    } while (q < e);
    return h;
}

// @ 0x00720620
void SP::cHeap::HeapifyDown(int i)
{
    SP::cHeapEntry** begin = mHeapEntries.mpBegin;
    int count = (int)(mHeapEntries.mpEnd - mHeapEntries.mpBegin);
    int child = i * 2 + 1;
    if (child < count) {
        do {
            int right = child + 1;
            if (right < count) {
                SP::cHeapEntry* l = begin[child];
                SP::cHeapEntry* r = begin[right];
                if (l->mCost > r->mCost)
                    child = right;
            }
            SP::cHeapEntry* e = begin[child];
            SP::cHeapEntry* p = begin[i];
            if (p->mCost <= e->mCost)
                return;
            int t = e->mHeapIndex;
            e->mHeapIndex = p->mHeapIndex;
            p->mHeapIndex = t;
            begin = mHeapEntries.mpBegin;
            SP::cHeapEntry* t2 = begin[child];
            begin[child] = begin[i];
            begin[i] = t2;
            i = child;
            child = i * 2 + 1;
            count = (int)(mHeapEntries.mpEnd - mHeapEntries.mpBegin);
        } while (child < count);
    }
}

// @ 0x007206b0
void SP::cHeap::HeapifyUp(int i)
{    int parent = (i - 1) >> 1;
    if (parent < 0)
        return;
    do {
        SP::cHeapEntry** begin = mHeapEntries.mpBegin;
        SP::cHeapEntry* e = begin[parent];
        float eCost;
        if ((uintptr_t)e & 0x100)
            eCost = e->mCost;
        else if ((uintptr_t)e & 0x200)
            eCost = e->mCost;
        else if ((uintptr_t)e & 0x400)
            eCost = e->mCost;
        else if ((uintptr_t)e & 0x800)
            eCost = e->mCost;
        else if ((uintptr_t)e & 0x1000)
            eCost = e->mCost;
        else
            eCost = e->mCost;
        int off;
        if ((uintptr_t)e & 0x2000)
            off = i * 4;
        else
            off = i * 4;
        SP::cHeapEntry* p = *(SP::cHeapEntry**)((char*)begin + off);
        if (eCost > p->mCost) {
            int t = p->mHeapIndex;
            p->mHeapIndex = e->mHeapIndex;
            e->mHeapIndex = t;
            begin = mHeapEntries.mpBegin;
            SP::cHeapEntry* t2 = *(SP::cHeapEntry**)((char*)begin + off);
            *(SP::cHeapEntry**)((char*)begin + off) = begin[parent];
            begin[parent] = t2;
            i = parent;
            parent = (i - 1) >> 1;
        } else {
            return;
        }
    } while (parent >= 0);}

static inline float VLen(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
static inline float VDot(const cSPVector3& u, const cSPVector3& v)
{
    return u.z * v.z + u.y * v.y + u.x * v.x;
}
// @ 0x00720700
extern const float gLim;  // 0x01536f00 (0.1f)
void cMeshClusterer::UpdateDualEdge(const cFaceCluster& a, const cFaceCluster& b, cDualEdge* de)
{
    float* out = (float*)de;
    cSPVector3 sum = a.mSumAreaNormal + b.mSumAreaNormal;
    float sumArea = a.mArea + b.mArea;
    float ls = VLen(sum);
    float la = VLen(a.mSumAreaNormal);
    float lb = VLen(b.mSumAreaNormal);
    if (ls < 1e-08f) {
        *out = 1000.0f;
        return;
    }
    if (la < 1e-08f || lb < 1e-08f) {
        *out = 0.0f;
        return;
    }
    switch (mCostType) {
    case 1: {
        float dot_ab = a.mSumAreaNormal.x * b.mSumAreaNormal.x
                     + a.mSumAreaNormal.y * b.mSumAreaNormal.y
                     + a.mSumAreaNormal.z * b.mSumAreaNormal.z;
        *out = 1.0f - dot_ab / (lb * la);
        return;
    }
    case 2: {
        float dot_ab = a.mSumAreaNormal.x * b.mSumAreaNormal.x
                     + a.mSumAreaNormal.y * b.mSumAreaNormal.y
                     + a.mSumAreaNormal.z * b.mSumAreaNormal.z;
        float r = dot_ab / (lb * la);
        float lim = gLim;
        *out = r;
        if (sumArea < lim)
            *out = (r / lim) * sumArea;
        return;
    }
    default: {
        float da = VDot(a.mSumAreaNormal, sum) / (la * ls);
        float db = VDot(b.mSumAreaNormal, sum) / (lb * ls);
        *out = (((2.0f - da) - db) / ls) * sumArea;
        return;
    }
    }
}

// @ 0x00720920
void __cdecl MinMaxIndices(const float* const* v, int* minOut, int* maxOut)
{
    *maxOut = 0; maxOut[1] = 0;
    *minOut = 0; minOut[1] = 0;
    const float* p = v[0];
    int n = (int)((const char*)v[1] - (const char*)p) >> 3;
    float minX = p[0], minY = p[1];
    float maxX = minX, maxY = minY;
    for (int i = 1; i < n; i++) {
        float x = p[i * 2];
        float y = p[i * 2 + 1];
        if (x < minX) { minX = x; minOut[0] = i; }
        else if (x > maxX) { maxX = x; maxOut[0] = i; }
        if (y < minY) { minY = y; minOut[1] = i; }
        else if (y > maxY) { maxY = y; maxOut[1] = i; }
    }
}

// @ 0x00720b10
void Element68::Dtor()
{
    if (v48 != 0 && ((int*)v48)[-1] != 0)
        EASTL_allocator_deallocate(v48);
    if (v34 != 0 && ((int*)v34)[-1] != 0)
        EASTL_allocator_deallocate(v34);
    if (v14 != 0 && ((int*)v14)[-1] != 0)
        EASTL_allocator_deallocate(v14);
}

// @ 0x00720b60
void HashTable::Grow(uint32_t newSize)
{
    uint32_t size = newSize * 4;
    if (size == -4 && 0) {}
    char* dst = (char*)EASTL_allocator_allocate(size + 4, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    op_new_array(dst, 0, size);
    *(int*)(size + (int)dst) = -1;
    uint32_t i = 0;
    if (mCount != 0) {
        do {
            void* p = mBuckets[i];
            while (p != 0) {
                int* node = (int*)p;
                uint32_t h = (node[2] ^ node[1] ^ node[0]) % newSize;
                mBuckets[i] = (void*)node[4];
                node[4] = *(int*)(dst + h * 4);
                *(int**)(dst + h * 4) = node;
                p = mBuckets[i];
            }
            i++;
        } while (i < mCount);
    }
    if (mCount > 1)
        EASTL_allocator_deallocate(mBuckets);
    mBuckets = (void**)dst;
    mCount = newSize;
}

// @ 0x00720c20
Element68* __cdecl DestroyRange68(Element68* first, Element68* last, Element68* dst)
{
    if (first != last) {
        do {
            if (first->v48 != 0 && ((int*)first->v48)[-1] != 0)
                EASTL_allocator_deallocate(first->v48);
            if (first->v34 != 0 && ((int*)first->v34)[-1] != 0)
                EASTL_allocator_deallocate(first->v34);
            if (first->v14 != 0 && ((int*)first->v14)[-1] != 0)
                EASTL_allocator_deallocate(first->v14);
            first += 1;
            dst += 1;
        } while (first != last);
    }
    return dst;
}

// @ 0x00720c90
void __cdecl UninitCopyFace28(cFaceCluster** out, const cFaceCluster* first, const cFaceCluster* last, cFaceCluster* dst)
{
    *out = dst;
    while (first != last) {
        if (dst != 0) {
            dst->mSumAreaPoint.x = first->mSumAreaPoint.x;
            dst->mSumAreaPoint.y = first->mSumAreaPoint.y;
            dst->mSumAreaPoint.z = first->mSumAreaPoint.z;
            dst->mSumAreaNormal.x = first->mSumAreaNormal.x;
            dst->mSumAreaNormal.y = first->mSumAreaNormal.y;
            dst->mSumAreaNormal.z = first->mSumAreaNormal.z;
            dst->mFirstEdge = first->mFirstEdge;
            dst->mParentCluster = first->mParentCluster;
            dst->mPreviousDE = first->mPreviousDE;
        }
        first++;
        dst++;
    }
    *out = dst;
}

// @ 0x00720d10
void __cdecl FillFace28(cFaceCluster* dst, uint32_t n, const cFaceCluster* src)
{    struct LocalVec3 {
        float x, y, z;
        LocalVec3(const LocalVec3& o) : x(o.x), y(o.y), z(o.z) {}
    };
    struct LocalCluster {
        LocalVec3 mSumAreaPoint;
        LocalVec3 mSumAreaNormal;
        float mArea;
        int mFirstEdge;
        int mParentCluster;
        void* mPreviousDE;
        LocalCluster(const LocalCluster& o)
            : mSumAreaPoint(o.mSumAreaPoint)
            , mSumAreaNormal(o.mSumAreaNormal)
            , mArea(o.mArea)
            , mFirstEdge(o.mFirstEdge)
            , mParentCluster(o.mParentCluster)
            , mPreviousDE(o.mPreviousDE)
        {}
    };
    LocalCluster* p = (LocalCluster*)dst;
    const LocalCluster* s = (const LocalCluster*)src;
    for (; n > 0; --n, ++p) {
        ::new ((void*)p) LocalCluster(*s);
    }}

// @ 0x00720d70
void __cdecl UninitCopyDual18(cDualEdge** out, const cDualEdge* first, const cDualEdge* last, cDualEdge* dst)
{
    *out = dst;
    while (first != last) {
        if (dst != 0)
            *dst = *first;
        first++;
        dst++;
    }
    *out = dst;
}

// @ 0x00720ea0
cFaceCluster* __cdecl CopyFace28(const cFaceCluster* first, const cFaceCluster* last, cFaceCluster* dst)
{
    for (; first != last; ++first, ++dst) {
        if (dst)
            *dst = *first;
    }
    return dst;
}

inline void SP::cHeap::Update(SP::cHeapEntry* e)
{
    int i = e->mHeapIndex;
    if (i > 0) {
        SP::cHeapEntry* par = mHeapEntries.mpBegin[(i - 1) >> 1];
        if (par->mCost > e->mCost) {
            HeapifyUp(i);
            return;
        }
    }
    HeapifyDown(i);
}

inline void SP::cHeap::Delete(SP::cHeapEntry* e)
{
    int i = e->mHeapIndex;
    mHeapEntries.mpBegin[i] = mHeapEntries.mpEnd[-1];
    mHeapEntries.mpBegin[e->mHeapIndex]->mHeapIndex = e->mHeapIndex;
    mHeapEntries.mpEnd--;
    HeapifyDown(e->mHeapIndex);
    e->mHeapIndex = -1;
}

// @ 0x00720f40
void cMeshClusterer::MergeEdgeLists(int param_2, int param_3)
{
    cFaceCluster* fa = &mFaceClusters.mpBegin[param_2];
    cFaceCluster* fb = &mFaceClusters.mpBegin[param_3];

    int e = fb->mFirstEdge;
    while (e >= 0) {
        unsigned n1 = mDualEdges.size();
        unsigned r;
        if (n1 & 0x10) r = (unsigned)e % n1;
        else if (n1 & 0x20) r = (unsigned)e % n1;
        else r = (unsigned)e % n1;
        cDualEdge* de = &mDualEdges[r];
        unsigned n2 = mDualEdges.size();
        unsigned q;
        if (n2 & 0x10) q = (unsigned)e / n2;
        else if (n2 & 0x20) q = (unsigned)e / n2;
        else q = (unsigned)e / n2;
        e = de->mNextEdges[q];
        mFaceClusters.mpBegin[de->mClusters[q ^ 1]].mPreviousDE = 0;
    }

    int* plink = &fa->mFirstEdge;

    for (e = *plink; e >= 0; e = param_3) {
        cDualEdge* de = &mDualEdges[(unsigned)e % mDualEdges.size()];
        unsigned q = (unsigned)e / mDualEdges.size();
        int* pe = &de->mNextEdges[q];
        param_3 = *pe;
        if (de->mHeapIndex < 0) {
            if ((size_t)plink & 0x100) *plink = param_3;
            else *plink = param_3;
        } else {
            int other = de->mClusters[q ^ 1];
            mFaceClusters.mpBegin[other].mPreviousDE = de;
            UpdateDualEdge(*fa, mFaceClusters.mpBegin[other], de);
            mEdgeHeap.Update(de);
            plink = pe;
        }
    }

    e = fb->mFirstEdge;
    *plink = e;
    for (; e >= 0; e = param_3) {
        cDualEdge* de = &mDualEdges[(unsigned)e % mDualEdges.size()];
        unsigned q = (unsigned)e / mDualEdges.size();
        int* pe = &de->mNextEdges[q];
        param_3 = *pe;
        if (de->mHeapIndex < 0) {
            *plink = param_3;
        } else {
            int other = de->mClusters[q ^ 1];
            if (mFaceClusters.mpBegin[other].mPreviousDE != 0) {
                mEdgeHeap.Delete(de);
                *plink = param_3;
            } else {
                de->mClusters[q] = param_2;
                UpdateDualEdge(*fa, mFaceClusters.mpBegin[other], de);
                mEdgeHeap.Update(de);
                if ((size_t)pe & 0x100) plink = pe;
                else if ((size_t)pe & 0x200) plink = pe;
                else plink = pe;
            }
        }
    }
    *plink = -1;
}

// @ 0x00721240
void __cdecl SortFloatsByDist(void* v)
{
    float* p = *(float**)v;
    int n = (((int*)v)[1] - (int)p) >> 3;
    int minIdx = 0;
    float minv = *p;
    if (1 < n) {
        int i = 1;
        if (3 < n - 1) {
            float* q = p + 6;
            do {
                if (q[-4] < minv) { minIdx = i; minv = q[-4]; }
                if (q[-2] < minv) { minIdx = i + 1; minv = q[-2]; }
                if (*q < minv) { minIdx = i + 2; minv = *q; }
                if (q[2] < minv) { minIdx = i + 3; minv = q[2]; }
                i += 4;
                q += 8;
            } while (i < n - 3);
        }
        if (i < n) {
            float* q = p + i * 2;
            do {
                if (*q < minv) { minIdx = i; minv = *q; }
                i++;
                q += 2;
            } while (i < n);
        }
    }
    float tmp0 = p[0];
    float tmp1 = p[1];
    p[0] = p[minIdx * 2];
    p[1] = p[minIdx * 2 + 1];
    p[minIdx * 2] = tmp0;
    p[minIdx * 2 + 1] = tmp1;
    g_chartMinX = (*(float**)v)[0];
    g_chartMinY = (*(float**)v)[1];
    qsort((char*)*(float**)v + 8, n - 1, 8, ComparePairs);
}

// @ 0x00721340
void __cdecl ChartSolve(int verts, int n, int* a, int* b, float* out)
{
    float* v = (float*)verts;
    out[0] = 1.0f;
    out[1] = 0.0f;
    int idx[4];
    float d[8];
    idx[0] = a[0];
    idx[1] = b[0];
    idx[2] = a[1];
    idx[3] = b[1];
    for (int k = 0; k < 4; k++) {
        int j = (idx[k] + 1) % n;
        d[k * 2]     = v[j * 2]     - v[idx[k] * 2];
        d[k * 2 + 1] = v[j * 2 + 1] - v[idx[k] * 2 + 1];
    }
    float ax = 0.0f, ay = 1.0f;
    float bx = 1.0f, by = 0.0f;
    float best = 3.4028234663852886e+38f;
    float dy23 = v[idx[3] * 2 + 1] - v[idx[2] * 2 + 1];
    float dx01 = v[idx[1] * 2]     - v[idx[0] * 2];
    float maxd = dy23 > dx01 ? dy23 : dx01;
    for (;;) {
        if (!(ay > 0.0f)) {
            int* volatile keep = &idx[0];
            (void)keep;
            return;
        }
        int i;
        for (i = 0; i < 4; i++) {
            double len = sqrt((double)d[i * 2] * d[i * 2] + (double)d[i * 2 + 1] * d[i * 2 + 1]);
            if (len <= maxd * 0.0001)
                break;
            volatile float flen = (float)len;
            float finv;
            _mm_store_ss(&finv, _mm_div_ss(_mm_set_ss(1.0f), _mm_load_ss((const float*)&flen)));
            float inv = finv;
            d[i * 2]     *= inv;
            d[i * 2 + 1] *= inv;
        }
        if (i == 4) {
            float v0 = -(d[0] * ax + d[1] * ay);
            float v1 =   d[2] * ax + d[3] * ay;
            float v2 =   d[4] * bx + d[5] * by;
            float v3 = -(d[6] * bx + d[7] * by);
            int m;
            if (v0 > v1) {
                if (v0 > v2)
                    m = (v0 > v3) ? 0 : 3;
                else
                    m = (v2 > v3) ? 2 : 3;
            } else {
                if (v1 > v2)
                    m = (v1 > v3) ? 1 : 3;
                else
                    m = (v2 > v3) ? 2 : 3;
            }
            switch (m) {
            case 0:
                ax = -d[0]; ay = -d[1];
                bx = -d[1]; by =  d[0];
                break;
            case 1:
                ax =  d[2]; ay =  d[3];
                bx =  d[3]; by = -d[2];
                break;
            case 2:
                ax = -d[5]; ay =  d[4];
                bx =  d[4]; by =  d[5];
                break;
            default:
                ax =  d[7]; ay = -d[6];
                bx = -d[6]; by = -d[7];
                break;
            }
            float p1 = (v[idx[1] * 2] - v[idx[0] * 2]) * bx
                     + (v[idx[1] * 2 + 1] - v[idx[0] * 2 + 1]) * by;
            float p2 = (v[idx[3] * 2] - v[idx[2] * 2]) * ax
                     + (v[idx[3] * 2 + 1] - v[idx[2] * 2 + 1]) * ay;
            float prod = p1 * p2;
            if (prod < best) {
                best = prod;
                if (p1 < p2) {
                    out[0] = bx; out[1] = by;
                } else {
                    out[0] = ax; out[1] = ay;
                }
            }
            i = m;
        }
        int j = (idx[i] + 1) % n;
        int j2 = (j + 1) % n;
        d[i * 2]     = v[j2 * 2]     - v[j * 2];
        d[i * 2 + 1] = v[j2 * 2 + 1] - v[j * 2 + 1];
        idx[i] = j;
        if (!(bx > 0.0f)) {
            int* volatile keep = &idx[i];
            (void)keep;
            return;
        }
    }
}

inline SP::cEltArrayRef::cEltArrayRef(int n, void* data, int size, EA::COM::IRefCount* rc, bool)
    : mNumElts(n), mData((unsigned char*)data), mEltSize(size), mEltStride(size), mDataRC(rc) {
}

// @ 0x007217c0
template <typename T>
SP::cEltArrayRefT<T> SP::cEltArrayT<T>::AsRef()
{
    return SP::cEltArrayRefT<T>(
        (int)(mEltData.mpEnd - mEltData.mpBegin),
        mEltData.mpBegin,
        sizeof(T),
        this,
        false);
}

// @ 0x00721850
void ChartHash::GrowF(uint32_t newSize)
{
    uint32_t size = newSize * 4;
    char* dst = (char*)EASTL_allocator_allocate(size + 4, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    op_new_array(dst, 0, size);
    *(int*)(size + (int)dst) = -1;
    uint32_t i = 0;
    if (mCapacity != 0) {
        do {
            FChartNode* n = (FChartNode*)mBuckets[i];
            while (n != 0) {
                uint32_t h = HashVec(&n->kx) % newSize;
                mBuckets[i] = n->next;
                n->next = *(FChartNode**)(dst + h * 4);
                *(FChartNode**)(dst + h * 4) = n;
                n = (FChartNode*)mBuckets[i];
            }
            i++;
        } while (i < mCapacity);
    }
    if (mCapacity > 1)
        EASTL_allocator_deallocate(mBuckets);
    mBuckets = (void**)dst;
    mCapacity = newSize;
}

// @ 0x00721910
void __stdcall DestroyChartRange(Chart68* first, Chart68* last)
{
    for (; first < last; first++) {
        if (first->v48 != 0 && ((int*)first->v48)[-1] != 0)
            EASTL_allocator_deallocate(first->v48);
        if (first->v34 != 0 && ((int*)first->v34)[-1] != 0)
            EASTL_allocator_deallocate(first->v34);
        if (first->v14 != 0 && ((int*)first->v14)[-1] != 0)
            EASTL_allocator_deallocate(first->v14);
    }
}

// @ 0x00721980
void* __cdecl DeleteTwoVtbl(TwoVtbl* this_, uint32_t flags)
{
    if (this_->p0c != 0 && ((int*)this_->p0c)[-1] != 0)
        EASTL_allocator_deallocate(this_->p0c);
    if (flags & 1)
        EASTL_allocator_deallocate(this_);
    return this_;
}

// @ 0x007219f0
void ChartHash::FindF(int* out, float* key)
{
    uint32_t h = HashVec(key) % mCapacity;
    FChartNode** slot = (FChartNode**)&mBuckets[h];
    FChartNode* n = *slot;
    while (n != 0) {
        if (key[0] == n->kx && key[1] == n->ky && key[2] == n->kz)
            break;
        n = n->next;
    }
    if (n == 0) {
        slot = (FChartNode**)&mBuckets[mCapacity];
        n = *slot;
    }
    HashFind r;
    r.pNode = n;
    r.pSlot = slot;
    *(HashFind*)out = r;
}

// @ 0x00721a80
void ChartHash::InsertF(int* out, float* key, bool unused)
{
    (void)unused;
    uint32_t h = HashVec(key);
    uint32_t b = h % mCapacity;
    FChartNode** slot = (FChartNode**)&mBuckets[b];
    for (FChartNode* n = *slot; n != 0; n = n->next) {
        if (key[0] == n->kx && key[1] == n->ky && key[2] == n->kz) {
            out[0] = (int)n;
            *((unsigned char*)out + 8) = 0;
            out[1] = (int)slot;
            return;
        }
    }
    ChartRehash rehash = mPolicy.GetRehashRequired(mCapacity, mCount, 1);
    FChartNode* nn = (FChartNode*)EASTL_allocator_allocate(0x14, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if (nn != 0) {
        nn->kx = key[0]; nn->ky = key[1]; nn->kz = key[2]; nn->f0c = *(int*)((char*)key + 0xc);
    }
    nn->next = 0;
    if (rehash.mNeeded) {
        b = h % rehash.mNewBucketCount;
        GrowF(rehash.mNewBucketCount);
    }
    nn->next = (FChartNode*)mBuckets[b];
    mBuckets[b] = nn;
    mCount++;
    out[0] = (int)nn;
    *((unsigned char*)out + 8) = 1;
    out[1] = (int)&mBuckets[b];
}

// @ 0x00721bb0
void ChartHash::FindI(int* out, int* key)
{
    uint32_t h = (uint32_t)(key[0] ^ key[1] ^ key[2]) % mCapacity;
    IChartNode** slot = (IChartNode**)&mBuckets[h];
    IChartNode* n = *slot;
    while (n != 0) {
        if (n->k0 == key[0] && n->k1 == key[1] && n->k2 == key[2])
            break;
        n = n->next;
    }
    if (n == 0) {
        slot = (IChartNode**)&mBuckets[mCapacity];
        n = *slot;
    }
    HashFind r;
    r.pNode = n;
    r.pSlot = slot;
    void* volatile keep = memcpy(out, &r, sizeof(r));   // pair copy; keeps memcpy's destination (out) in eax
    (void)keep;
}

// @ 0x00721c30
void ChartHash::InsertI(int* out, int* key, bool unused)
{
    (void)unused;
    uint32_t h = (uint32_t)(key[0] ^ key[1] ^ key[2]);
    uint32_t b = h % mCapacity;
    IChartNode** slot = (IChartNode**)&mBuckets[b];
    for (IChartNode* n = *slot; n != 0; n = n->next) {
        if (n->k0 == key[0] && n->k1 == key[1] && n->k2 == key[2]) {
            out[0] = (int)n;
            *((unsigned char*)out + 8) = 0;
            out[1] = (int)slot;
            return;
        }
    }
    ChartRehash rehash = mPolicy.GetRehashRequired(mCapacity, mCount, 1);
    IChartNode* nn = (IChartNode*)EASTL_allocator_allocate(0x14, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if (nn != 0) {
        nn->k0 = key[0]; nn->k1 = key[1]; nn->k2 = key[2]; nn->f0c = key[3];
    }
    nn->next = 0;
    if (rehash.mNeeded) {
        b = h % rehash.mNewBucketCount;
        ((HashTable*)this)->Grow(rehash.mNewBucketCount);
    }
    nn->next = (IChartNode*)mBuckets[b];
    mBuckets[b] = nn;
    mCount++;
    out[0] = (int)nn;
    *((unsigned char*)out + 8) = 1;
    out[1] = (int)&mBuckets[b];
}


struct CopyTag68 {};
void __cdecl UninitCopy8_68(void** outEnd, const void* first, const void* last, void* dest, CopyTag68 tag);

struct Vec8Copy68 : Vec8Buf {
    void CopyFrom(const Vec8Copy68& o) {
        Alloc((int)(o.mpEnd - o.mpBegin) >> 3, &o.mAllocator);
        CopyTag68 tag;
        void* outEnd;
        UninitCopy8_68(&outEnd, o.mpBegin, o.mpEnd, mpBegin, tag);
        mpEnd = (char*)outEnd;
    }
};

struct Chart68Copy {
    int i0;
    float f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
    int i38, i3c, i40, i44, i48, i4c;
    Vec8Copy68 v50;
    Chart68Copy* CopyChart68(const Chart68Copy& o);
};

// @ 0x00721d80
Chart68Copy* Chart68Copy::CopyChart68(const Chart68Copy& o)
{
    i0 = o.i0;
    f04 = o.f04; f08 = o.f08; f0c = o.f0c; f10 = o.f10; f14 = o.f14; f18 = o.f18; f1c = o.f1c;
    f20 = o.f20; f24 = o.f24; f28 = o.f28; f2c = o.f2c; f30 = o.f30; f34 = o.f34;
    i38 = o.i38; i3c = o.i3c; i40 = o.i40; i44 = o.i44; i48 = o.i48; i4c = o.i4c;
    v50.CopyFrom(o.v50);
    return this;
}
// @ 0x007221c0
void cMeshClusterer::CollapseEdges()
{
    while (mEdgeHeap.mHeapEntries.mpEnd - mEdgeHeap.mHeapEntries.mpBegin > 0) {
        float me = mMaxError;
        cHeapEntry* top = mEdgeHeap.mHeapEntries.mpBegin ? mEdgeHeap.mHeapEntries.mpBegin[0] : 0;
        if (!(me < 0.0f) && top && top->mCost <= me && me != top->mCost)
            break;
        cDualEdge* e = 0;
        if (mEdgeHeap.mHeapEntries.mpEnd != mEdgeHeap.mHeapEntries.mpBegin) {
            e = (cDualEdge*)mEdgeHeap.mHeapEntries.mpBegin[0];
            e->mHeapIndex = -1;
            mEdgeHeap.mHeapEntries.mpBegin[0] = mEdgeHeap.mHeapEntries.mpEnd[-1];
            mEdgeHeap.mHeapEntries.mpBegin[0]->mHeapIndex = 0;
            mEdgeHeap.mHeapEntries.mpEnd--;
            mEdgeHeap.HeapifyDown(0);
        }
        int c0 = e->mClusters[0];
        int c1 = e->mClusters[1];
        if (c0 != c1) {
            cFaceCluster& a = mFaceClusters.mpBegin[c0];
            cFaceCluster& b = mFaceClusters.mpBegin[c1];
            a.mSumAreaNormal.x += b.mSumAreaNormal.x;
            a.mSumAreaNormal.y += b.mSumAreaNormal.y;
            a.mSumAreaNormal.z += b.mSumAreaNormal.z;
            a.mSumAreaPoint.x += b.mSumAreaPoint.x;
            a.mSumAreaPoint.y += b.mSumAreaPoint.y;
            a.mSumAreaPoint.z += b.mSumAreaPoint.z;
            a.mArea += b.mArea;
            MergeEdgeLists(c0, c1);
            b.mParentCluster = c0;
            mNumClusters--;
        }
    }
}

// @ 0x007222f0
void UV::RectVec::DoInsertValue(UV::ChartRect* pos, const UV::ChartRect& val)
{
    if (mpEnd != mpCapacity) {
        const UV::ChartRect* v = &val;
        if (v >= pos && v < mpEnd)
            ++v;
        if (mpEnd != 0)
            mpEnd->FUN_006de7f0(mpEnd[-1]);
        UV::ChartRect* s = mpEnd - 1;
        UV::ChartRect* d = mpEnd;
        while (s != pos) {
            --s;
            --d;
            *d = *s;
        }
        *pos = *v;
        mpEnd++;
        return;
    }
    uint32_t count = (uint32_t)(mpEnd - mpBegin);
    uint32_t newCap = count != 0 ? count * 2 : 1;
    UV::ChartRect* newBuf = newCap != 0 ? (UV::ChartRect*)EASTL_allocator_allocate(
        newCap * sizeof(UV::ChartRect), "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0;
    UV::ChartRect* out = MoveCopy34(mpBegin, pos, newBuf);
    if (out != 0)
        out->FUN_006de7f0(val);
    ++out;
    UV::ChartRect* end = MoveCopy34(pos, mpEnd, out);
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        operator_delete__(mpBegin);
    mpCapacity = newBuf + newCap;
    mpEnd = end;
    mpBegin = newBuf;
}

// @ 0x00722410
void VecAppend8::Append(void* posV, void* valV)
{
    Vec8* pos = (Vec8*)posV;
    Vec8* val = (Vec8*)valV;
    Vec8* end = mpEnd;
    if (end != mpCapacity) {
        const Vec8* v = val;
        if (v >= pos && v < end)
            ++v;
        if (end != 0)
            *end = end[-1];
        Vec8* s = mpEnd - 1;
        Vec8* d = mpEnd;
        while (s != pos) {
            --s;
            --d;
            *d = *s;
        }
        *pos = *v;
        mpEnd++;
        return;
    }
    uint32_t count = (uint32_t)(end - mpBegin);
    uint32_t newCap = count != 0 ? count * 2 : 1;
    Vec8* newBuf = newCap != 0 ? (Vec8*)EASTL_allocator_allocate(
        newCap * sizeof(Vec8), "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0;
    Vec8* out = (Vec8*)FUN_004763a0(mpBegin, pos, newBuf);
    if (out != 0)
        *out = *val;
    Vec8* tail = (Vec8*)FUN_004763a0(pos, mpEnd, out + 1);
    if (mpBegin != 0 && mpBegin != mpPoolBegin)
        operator_delete__(mpBegin);
    mpBegin = newBuf;
    mpEnd = tail;
    mpCapacity = newBuf + newCap;
}

// @ 0x00722520
void __thiscall VecAny::Assign(int n, int value, int dummy)
{
    int* p;
    if (n != 0)
        p = (int*)EASTL_allocator_allocate(n * 4, "Graphics", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    else
        p = 0;
    this->begin = p;
    this->cap = p + n;
    this->end = p + n;
    if (n > 0) {
        for (; n != 0; n--)
            *p++ = value;
    }
    (void)dummy;
}

// @ 0x00722580
void Vec24::Insert(Vertex3D* pos, uint32_t n, const Vertex3D* val)
{
    Vertex3D* end = mpEnd;
    if (n <= (uint32_t)(mpCapacity - end)) {
        if (n == 0)
            return;
        Vertex3D tmp = *val;
        uint32_t after = (uint32_t)(end - pos);
        Vertex3D* junk;
        if (n < after) {
            FUN_00720d70(&junk, end - n, end, end, pos);
            mpEnd += n;
            FUN_00cc8b50(pos, end - n, end);
            FUN_007144b0(pos, pos + n, &tmp);
        } else {
            FUN_00714910(end, n - after, &tmp);
            mpEnd += n - after;
            FUN_00720d70(&junk, pos, end, mpEnd, pos);
            mpEnd += after;
            FUN_007144b0(pos, end, &tmp);
        }
        return;
    }
    uint32_t count = (uint32_t)(end - mpBegin);
    uint32_t newCap = count != 0 ? count * 2 : 1;
    if (newCap < count + n)
        newCap = count + n;
    Vertex3D* newBuf = newCap != 0 ? (Vertex3D*)EASTL_allocator_allocate(
        newCap * sizeof(Vertex3D), "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0;
    Vertex3D* mid = FUN_00720200(mpBegin, pos, newBuf);
    FUN_00714910(mid, n, val);
    Vertex3D* tail = FUN_00720200(pos, mpEnd, mid + n);
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        operator_delete__(mpBegin);
    mpBegin = newBuf;
    mpEnd = tail;
    mpCapacity = newBuf + newCap;
}

// Out-of-line helpers of the 0x28-byte face-cluster vector insert.
extern "C" void __cdecl FUN_00fb3210(cFaceCluster* first, cFaceCluster* last, cFaceCluster* destEnd);  // 0x00fb3210 copy backward
extern "C" void __cdecl FUN_00952790(cFaceCluster* first, cFaceCluster* last, const cFaceCluster* value);  // 0x00952790 assign range

// Retail inlines the copy (dev only, no body in SP/cFaceCluster.h).
inline SP::cFaceCluster::cFaceCluster(const SP::cFaceCluster& o)
    : mSumAreaPoint(o.mSumAreaPoint.x, o.mSumAreaPoint.y, o.mSumAreaPoint.z),
      mSumAreaNormal(o.mSumAreaNormal.x, o.mSumAreaNormal.y, o.mSumAreaNormal.z), mArea(o.mArea),
      mFirstEdge(o.mFirstEdge), mParentCluster(o.mParentCluster), mPreviousDE(o.mPreviousDE)
{
}

// @ 0x00722770
template <>
void SpVector<cFaceCluster>::DoInsertValues(cFaceCluster* pos, unsigned n, const cFaceCluster& val)
{
    cFaceCluster* end = mpEnd;
    if (n <= (unsigned)(mpCapacity - end)) {
        if (n == 0)
            return;
        cFaceCluster tmp = val;
        unsigned after = (unsigned)(end - pos);
        cFaceCluster* junk;
        if (n < after) {
            UninitCopyFace28(&junk, end - n, end, end);
            mpEnd += n;
            FUN_00fb3210(pos, end - n, end);
            FUN_00952790(pos, pos + n, &tmp);
        } else {
            FillFace28(end, n - after, &tmp);
            mpEnd += n - after;
            UninitCopyFace28(&junk, pos, end, mpEnd);
            mpEnd += after;
            FUN_00952790(pos, end, &tmp);
        }
        return;
    }
    unsigned count = (unsigned)(end - mpBegin);
    unsigned newCap = count != 0 ? count * 2 : 1;
    if (newCap < count + n)
        newCap = count + n;
    cFaceCluster* newBuf = (cFaceCluster*)(newCap != 0 ? EASTL_allocator_allocate(
        newCap * sizeof(cFaceCluster), "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0);
    cFaceCluster* mid = CopyFace28(mpBegin, pos, newBuf);
    FillFace28(mid, n, &val);
    cFaceCluster* tail = CopyFace28(pos, mpEnd, mid + n);
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        operator_delete__(mpBegin);
    mpBegin = newBuf;
    mpEnd = tail;
    mpCapacity = newBuf + newCap;
}

// One-pointer forward iterator returned by EASTL's nontrivial range-copy path.
struct XformCopyIterator {
    Xform56* mpCurrent;
    XformCopyIterator(const XformCopyIterator& other) : mpCurrent(other.mpCurrent) {}
};
struct NontrivialXformCopyTag {};
XformCopyIterator UninitializedCopyXforms(const Xform56* first, const Xform56* last,
                                        Xform56* destination, NontrivialXformCopyTag); // 0x00f337a0

// @ 0x00722990
Xform56* Vec56::AllocateAndCopy(uint32_t count, const Xform56* first, const Xform56* last)
{
    Xform56* destination;
    if (count != 0)
        destination = static_cast<Xform56*>(EASTL_allocator_allocate(
            count * sizeof(Xform56), "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1));
    else
        destination = 0;
    NontrivialXformCopyTag tag;
    UninitializedCopyXforms(first, last, destination, tag);
    return destination;
}

// @ 0x007229f0
void* __cdecl CopyChartRecord(void* dst, void* src)
{
    unsigned char* d = (unsigned char*)dst;
    unsigned char* s = (unsigned char*)src;
    for (int i = 0; i < 0x50; i += 4)
        *(int*)(d + i) = *(int*)(s + i);
    return dst;
}

// @ 0x00722b20
int* ChartHash::FindOrInsertF(float* key)
{
    int found[3];
    FindF(found, key);
    if (found[0] == (int)mBuckets[mCapacity]) {
        struct { float x, y, z; int value; } entry = { key[0], key[1], key[2], 0 };
        InsertF(found, (float*)&entry, false);
    }
    return (int*)(found[0] + 0xc);
}

// @ 0x00722ba0
template <typename T, int N>
void vector<T, N>::SwapVecIfOwned(vector& other)
{
    if ((mpBegin != 0 && ((int*)mpBegin)[-1] == 0) || (other.mpBegin != 0 && ((int*)other.mpBegin)[-1] == 0)) {
        // One side lives in an inline buffer: swap through a copy.
        vector tmp;
        tmp.FUN_00473a60(*this);
        FUN_00473b00(other);
        other.FUN_00473b00(tmp);
        return;
    }
    int* t0 = (int*)mpBegin; int* t1 = (int*)mpEnd; int* t2 = (int*)mpCapacity;
    mpBegin = other.mpBegin; mpEnd = other.mpEnd; mpCapacity = other.mpCapacity;
    other.mpBegin = (T*)t0; other.mpEnd = (T*)t1; other.mpCapacity = (T*)t2;
}
template void vector<Pair8, 4>::SwapVecIfOwned(vector<Pair8, 4>&);

// @ 0x00722c60
void __thiscall VecAny::Push8(Vec8* val)
{
    Vec8* e = (Vec8*)this->end;
    if (e < (Vec8*)this->cap) {
        this->end = (int*)(e + 1);
        if (e != 0) {
            e->x = val->x;
            e->y = val->y;
            return;
        }
    } else {
        ((VecAppend8*)this)->Append(e, val);
    }
}

// @ 0x00722ca0
IntVector::IntVector(int count, int value)
{
    IntegralFillTag tag;
    DoInitialize(count, value, tag);
}

// @ 0x00722d00
void __cdecl BuildTextureChart(int param_1)
{
    (void)param_1;
}

__forceinline SP::cEltArrayRef::cEltArrayRef(SP::cEltArrayRef const& o)
    : mNumElts(o.mNumElts), mData(o.mData), mEltSize(o.mEltSize), mEltStride(o.mEltStride), mDataRC(o.mDataRC)
{
}
inline SP::cEltArrayRef::cEltArrayRef(int n, void* d, int sz, int st, EA::COM::IRefCount* rc, bool)
    : mNumElts(n), mData((unsigned char*)d), mEltSize((unsigned short)sz), mEltStride((unsigned short)st), mDataRC(rc)
{
}

struct ZeroVecU32 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    int mAlloc[2];
    uint32_t* DoAllocate(unsigned n) {
        return n ? (uint32_t*)EASTL_allocator_allocate(n * sizeof(uint32_t), "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0;
    }
    __forceinline explicit ZeroVecU32(unsigned n) {
        uint32_t** pb = &mpBegin;
        *pb = DoAllocate(n);
        mpCapacity = mpBegin + n;
        uint32_t* p = mpBegin;
        if (n > 0) {
            for (int i = (int)n; i != 0; --i) *p++ = 0;
        }
        mpEnd = mpCapacity;
    }
    ~ZeroVecU32() {
        if (mpBegin && ((int*)mpBegin)[-1])
            EASTL_allocator_deallocate(mpBegin);
    }
};

// @ 0x00723140
void MeshBuild::Build()
{
    if (mTotal != 0) return;
    int j = FindElement(mMesh, mMeshIdx, 1, 0, 0);
    if (j < 0) return;
    PrepareSubMesh(&mMesh->Section(mMeshIdx));
    int slot = LookupView(mMesh, 0x16, mMeshIdx, 0xf, 0xe);
    SP::cEltArrayRef adj(mMesh->EltArrayElts(slot));

    int vertCount = mMesh->EltArrayElts(mMeshIdx, j).mNumElts;
    SP::cIndexArrayRef& idxView = mMesh->EltIndices(mMeshIdx, j);

    SP::cEltArrayRef out(idxView.mNumElts, 0, 4, 4, 0, false);
    AllocViewE(&out);

    ZeroVecU32 map((uint32_t)vertCount);

    int nEdges = (int)(mEdgesEnd - mEdges);
    int counter = 0;
    int k = 0;
    if (k) { mTotal = (nEdges + 1) + (nEdges + 2) + (nEdges + 3) + (nEdges + 4) + (nEdges + 5) + (nEdges + 6) + (nEdges + 7) + (nEdges + 8) + (nEdges + 9) + (nEdges + 10) + (nEdges + 11) + (nEdges + 12) + (nEdges + 13) + (nEdges + 14); }
    if (mChunkCount > 0) {
        int chunkId = nEdges;
        do {
        memset(map.mpBegin, 0xff, vertCount * 4);
        SP::cClusterInfo* c = &mChunks[k];
        int t = c->mFacesStart;
        c->mIndicesStart = counter;
        c->mBorderIndicesStart = counter;
        for (; t < c->mFacesEnd; ++t) {
            int base = *(int*)(mTri.data + (uint32_t)mTri.stride * t) * 3;
            uint32_t v0 = ViewU32Index(idxView, base);
            uint32_t v1 = ViewU32Index(idxView, base + 1);
            uint32_t v2 = ViewU32Index(idxView, base + 2);
            int n0 = *(int*)(adj.mData + (uint32_t)adj.mEltStride * base + 4);
            bool f0;
            if (n0 < 0) {
                if ((size_t)chunkId & 0x100) f0 = true;
                else f0 = true;
            } else {
                f0 = false;
                if (mEdges[n0 / 3].mParentCluster != chunkId) f0 = true;
            }
            int n1 = *(int*)(adj.mData + (uint32_t)adj.mEltStride * (base + 1) + 4);
            bool f1;
            if (n1 < 0) {
                if (v2 & 0x100) f1 = true;
                else if (v2 & 0x200) f1 = true;
                else f1 = true;
            } else {
                f1 = false;
                if (mEdges[n1 / 3].mParentCluster != chunkId) f1 = true;
            }
            int n2 = *(int*)(adj.mData + (uint32_t)adj.mEltStride * (base + 2) + 4);
            bool f2 = (n2 < 0) || mEdges[n2 / 3].mParentCluster != chunkId;
            if (f2 || f0) TakeIndex(map.mpBegin, v0, counter);
            if (f0 || f1) TakeIndex(map.mpBegin, v1, counter);
            if (f1 || f2) TakeIndex(map.mpBegin, v2, counter);
        }
        c->mBorderIndicesEnd = counter;
        for (t = c->mFacesStart; t < c->mFacesEnd; ++t) {
            int base = *(int*)(mTri.data + (uint32_t)mTri.stride * t) * 3;
            uint32_t v0 = ViewU32Index(idxView, base);
            uint32_t v1 = ViewU32Index(idxView, base + 1);
            uint32_t v2 = ViewU32Index(idxView, base + 2);
            TakeIndex(map.mpBegin, v0, counter);
            TakeIndex(map.mpBegin, v1, counter);
            TakeIndex(map.mpBegin, v2, counter);
            *(uint32_t*)(out.mData + (uint32_t)out.mEltStride * base) = map.mpBegin[v0];
            *(uint32_t*)(out.mData + (uint32_t)out.mEltStride * (base + 1)) = map.mpBegin[v1];
            *(uint32_t*)(out.mData + (uint32_t)out.mEltStride * (base + 2)) = map.mpBegin[v2];
        }
        ++chunkId;
        c->mIndicesEnd = counter;
        ++k;
        } while (k < mChunkCount);
    }

    mOut.mNumElts = out.mNumElts;
    mOut.mData = out.mData;
    mOut.mEltSize = out.mEltSize;
    mOut.mEltStride = out.mEltStride;
    mOut.mDataRC = out.mDataRC;
    mTotal = counter;
}

// @ 0x00723680
IntVecObj::IntVecObj(int n)
{
    mVec.Alloc(n, &n);
    int* p = mVec.mpBegin;
    if ((uint32_t)n > 0) {
        for (int i = n; i != 0; --i) *p++ = 0;
    }
    mVec.mpEnd = mVec.mpBegin + n;
    mField20 = 0;
}

// @ 0x00723720
IntVecObj::IntVecObj(int n, const int* v)
{
    mVec.Fill(n, *v);
    mField20 = 0;
}

// @ 0x007237a0
void Vec24::resize(uint32_t n)
{
    Vertex3D* pEnd = mpEnd;
    uint32_t size = (uint32_t)(pEnd - mpBegin);
    if (n > size) {
        Vertex3D v;
        Insert(pEnd, n - size, &v);
        return;
    }
    Vertex3D* pNewEnd = mpBegin + n;
    CopyVertex3D(pEnd, pEnd, pNewEnd);
    mpEnd = mpEnd - (pEnd - pNewEnd);
}

// @ 0x007238b0
void Vec24::resize(uint32_t n, const Vertex3D* val)
{
    Vertex3D* pEnd = mpEnd;
    uint32_t size = (uint32_t)(pEnd - mpBegin);
    if (n > size) {
        Insert(pEnd, n - size, val);
        return;
    }
    Vertex3D* pNewEnd = mpBegin + n;
    CopyVertex3D(pEnd, pEnd, pNewEnd);
    mpEnd = mpEnd - (pEnd - pNewEnd);
}

// @ 0x00723930
ChartRec::ChartRec(const ChartRec& o)
{
    i0 = o.i0;
    f4 = o.f4;
    f8 = o.f8;
    iC = o.iC;
    i10 = o.i10;
    v14.Alloc((uint32_t)(o.v14.mpEnd - o.v14.mpBegin) >> 3, &o.v14.mAllocator);
    void* outEnd;
    UninitCopy8(&outEnd, o.v14.mpBegin, o.v14.mpEnd, v14.mpBegin, &o);
    v14.mpEnd = (char*)outEnd;
    f28 = o.f28;
    f2C = o.f2C;
    b30 = o.b30;
    v34.Alloc((uint32_t)((char*)o.v34.mpEnd - (char*)o.v34.mpBegin) >> 2, &o.v34.mAllocator);
    {
        char* src = (char*)o.v34.mpBegin;
        int bytes = (char*)o.v34.mpEnd - src;
        char* r = (char*)memcpy(v34.mpBegin, src, bytes);
        v34.mpEnd = (float*)(r + (bytes >> 2) * 4);
    }
    v48.Alloc((uint32_t)((char*)o.v48.mpEnd - (char*)o.v48.mpBegin) >> 2, &o.v48.mAllocator);
    {
        char* src = (char*)o.v48.mpBegin;
        int bytes = (char*)o.v48.mpEnd - src;
        char* r = (char*)memcpy(v48.mpBegin, src, bytes);
        v48.mpEnd = (float*)(r + (bytes >> 2) * 4);
    }
    i5C = o.i5C;
    i60 = o.i60;
    i64 = o.i64;
}

// @ 0x00723a70
ChartRec& ChartRec::operator=(const ChartRec& o)
{
    i0 = o.i0;
    f4 = o.f4;
    f8 = o.f8;
    iC = o.iC;
    i10 = o.i10;
    v14.assign(o.v14);
    f28 = o.f28;
    f2C = o.f2C;
    b30 = o.b30;
    v34 = o.v34;
    v48 = o.v48;
    i5C = o.i5C;
    i60 = o.i60;
    i64 = o.i64;
    return *this;
}

// @ 0x00723af0
void Vec56::DoAssign(const Xform56* first, const Xform56* last, int)
{
    uint32_t n = (uint32_t)(last - first);
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        Xform56* pNew = AllocateAndCopy(n, first, last);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) EASTL_allocator_deallocate(mpBegin);
        mpBegin = pNew;
        Xform56* pNewEnd = pNew + n;
        mpEnd = pNewEnd;
        mpCapacity = mpEnd;
        return;
    }
    uint32_t size = (uint32_t)(mpEnd - mpBegin);
    if (n <= size) {
        mpEnd = FUN_00f339d0(first, last, mpBegin);
        return;
    }
    const Xform56* pMid = first + size;
    FUN_00f339d0(first, pMid, mpBegin);
    Xform56* dest = mpEnd;
    _ReadWriteBarrier();
    FUN_00f337a0(&last, pMid, last, dest, static_cast<const Xform56* const volatile&>(last));
    mpEnd = const_cast<Xform56*>(last);
}

// @ 0x00723cf0
void PairVec::Reset(uint32_t nVerts, uint32_t nPairs, int a, int b, uint8_t flag)
{
    char* pEnd = mpEnd;
    struct Pair8 { int first, second; };
    uint32_t size = (uint32_t)((Pair8*)pEnd - (Pair8*)mpBegin);  // signed ptrdiff (sar), then unsigned compare
    if (nPairs > size) {
        char tmp[8];
        Insert(pEnd, nPairs - size, tmp);
    } else {
        Erase(mpBegin + nPairs * 8, pEnd);
    }
    mVerts.resize(nVerts);
    mCount = nPairs;
    mField2C = 0;
    mField34 = a;
    mField38 = b;
    mFlag3C = flag;
}

inline SP::cIndexArrayRef::cIndexArrayRef() : SP::cEltArrayRef(0, 0, 0, 0, 0, false) {}
inline SP::cIndexArrayRef::~cIndexArrayRef() {}
__forceinline SP::cIndexArrayRef& SP::cIndexArrayRef::operator=(const SP::cIndexArrayRef& o)
{
    mNumElts = o.mNumElts;
    mData = o.mData;
    mEltSize = o.mEltSize;
    mEltStride = o.mEltStride;
    mDataRC = o.mDataRC;
    return *this;
}

template <>
inline eastl::vector<int, eastl::sp_vector_allocator>::~vector() {}

// @ 0x00723d60
void __cdecl ExportSubMeshRemap(SP::cMeshData* mesh)
{
    PairVec pv;

    int key = LookupView(mesh, 1, 0, 0, 0xe);
    if (key >= 0) {
        int nItems = (int)(mesh->mSections.mpEnd - mesh->mSections.mpBegin);
        for (int i = 0; i < nItems; ++i) {
            int j = FindViewSlot(mesh, i, key);
            if (j < 0) continue;
            SP::cMDSection* item = &mesh->mSections.mpBegin[i];
            int count = item->mVertIndices.mNumElts;
            if (count <= 0) continue;

            SP::cIndexArrayRef src;
            if (item->mEltIndices.mpBegin != item->mEltIndices.mpEnd) {
                SP::cMDFormatEntry* pairs = item->mFormat.mpBegin;
                SP::cIndexArrayRef& e = item->mEltIndices.mpBegin[pairs[j].mIndices];
                src.mNumElts = e.mNumElts;
                src.mData = e.mData;
                src.mEltSize = e.mEltSize;
                src.mEltStride = e.mEltStride;
                EA::COM::IRefCount* r = e.mDataRC.mpObject;
                if (r) {
                    r->AddRef();
                    src.mDataRC.mpObject = r;
                }
            }

            pv.Reset(1, item->mNumVertices, 0, 0, 0);
            for (int p = 0; p < pv.mCount; ++p) {
                ((int*)pv.mpBegin)[p * 2] = -1;
                ((int*)pv.mpBegin)[p * 2 + 1] = -1;
            }

            SP::cEltArrayRef tmp(item->mVertIndices.mNumElts, 0, 8, 8, 0, false);
            AllocViewE(&tmp);

            ZeroVecU32 map((uint32_t)item->mVertIndices.mNumElts);

            int n = item->mVertIndices.mNumElts;
            SP::cIndexArrayRef& itemIdx = item->mVertIndices;
            if (src.mData) {
                for (int q = 0; q < n; ++q) {
                    map.mpBegin[q] = ViewU32Index(src, ViewU32Index(itemIdx, q));
                }
            } else {
                for (int q = 0; q < n; ++q)
                    map.mpBegin[q] = ViewU32Index(itemIdx, q);
            }

            pv.Fill(0, count, 3, map.mpBegin, tmp.mData, 0);
            pv.Clear2();
            {
                struct Pair8 { int a, b; };
                Pair8* b = (Pair8*)pv.mpBegin;
                Pair8* e = (Pair8*)pv.mpEnd;
                pv.mpEnd = (char*)(e - (e - b));
            }
            StoreViewE(mesh, 0x16, i, 0xf, 7, &tmp);
        }
    }
}

// @ 0x00724100
void SetupMeshClusterer(SP::cMeshClusterer* self)
{
    SP::cMeshData* mesh = self->mMeshData.mpObject;
    int ix = FindElement(mesh, self->mSection, 1, 0, 0);
    if (ix < 0)
        return;

    SP::cMDSection* sec = &mesh->mSections.mpBegin[self->mSection];
    const SP::cMDFormatEntry& fmt = sec->mFormat.mpBegin[ix];
    SP::cEltArrayRef* pos = &mesh->mEltArrays.mpBegin[fmt.mElts].mArray;
    SP::cIndexArrayRef* idx = &sec->mEltIndices.mpBegin[fmt.mIndices];
    int a = FindElementArray(mesh, 0x16, 0, 0xf, 0xe);
    SP::cEltArrayRef adj = mesh->mEltArrays.mpBegin[a].mArray;

    if (idx->mData == 0)
        return;

    int n = sec->mVertIndices.mNumElts;
    int tris = n / 3;
    ((SpVector<cFaceCluster>*)&self->mFaceClusters)->resize(tris);
    int j = 2;
    for (int t = 0; t < tris; ++t) {
        uint32_t s0 = *(uint32_t*)(sec->mVertIndices.mData + sec->mVertIndices.mEltStride * (j - 2)) & SP::kEltSizeMask[sec->mVertIndices.mEltSize];
        uint32_t s1 = *(uint32_t*)(sec->mVertIndices.mData + sec->mVertIndices.mEltStride * (j - 1)) & SP::kEltSizeMask[sec->mVertIndices.mEltSize];
        uint32_t s2 = *(uint32_t*)(sec->mVertIndices.mData + sec->mVertIndices.mEltStride * j) & SP::kEltSizeMask[sec->mVertIndices.mEltSize];
        uint32_t i0 = *(uint32_t*)(idx->mData + idx->mEltStride * s0) & SP::kEltSizeMask[idx->mEltSize];
        uint32_t i1 = *(uint32_t*)(idx->mData + idx->mEltStride * s1) & SP::kEltSizeMask[idx->mEltSize];
        uint32_t i2 = *(uint32_t*)(idx->mData + idx->mEltStride * s2) & SP::kEltSizeMask[idx->mEltSize];
        float* p0 = (float*)(pos->mData + pos->mEltStride * i0);
        float* p2 = (float*)(pos->mData + pos->mEltStride * i2);
        float* p1 = (float*)(pos->mData + pos->mEltStride * i1);
        float x0 = p0[0], y0 = p0[1], z0 = p0[2];
        float x1 = p1[0], y1 = p1[1], z1 = p1[2];
        float x2 = p2[0], y2 = p2[1], z2 = p2[2];
        cFaceCluster& fc = self->mFaceClusters.mpBegin[t];
        float z10 = z1 + z0;
        fc.mSumAreaNormal.x = ((z2 + z1) * (y1 - y2) + (z2 + z0) * (y2 - y0) + (y0 - y1) * z10) * 0.5f;
        fc.mSumAreaNormal.y = ((z1 - z2) * (x2 + x1) + (z2 - z0) * (x2 + x0) + (z0 - z1) * (x1 + x0)) * 0.5f;
        float nz = ((y2 + y1) * (x1 - x2) + (y2 + y0) * (x2 - x0) + (x0 - x1) * (y1 + y0)) * 0.5f;
        fc.mSumAreaNormal.z = nz;
        fc.mArea = sqrtf(fc.mSumAreaNormal.y * fc.mSumAreaNormal.y + nz * nz + fc.mSumAreaNormal.x * fc.mSumAreaNormal.x);
        float area = fc.mArea;
        fc.mSumAreaPoint.x = (area * ((x1 + x0) + x2)) * (1.0f / 3.0f);
        fc.mSumAreaPoint.y = (area * (y2 + (y1 + y0))) * (1.0f / 3.0f);
        fc.mSumAreaPoint.z = (area * (z2 + z10)) * (1.0f / 3.0f);
        fc.mFirstEdge = -1;
        fc.mParentCluster = -1;
        fc.mPreviousDE = 0;
        j += 3;
    }

    self->mNumClusters = (int)(self->mFaceClusters.mpEnd - self->mFaceClusters.mpBegin);

    int numEdges = 0;
    {
        const unsigned char* p = adj.mData + 4;
        for (int i = 0; i < n; ++i) {
            int nb = *(const int*)p;
            if (nb >= 0 && nb > i)
                ++numEdges;
            p += adj.mEltStride;
        }
    }

    cDualEdge zero;
    zero.mCost = 0;
    zero.mHeapIndex = 0;
    zero.mClusters[0] = zero.mClusters[1] = 0;
    zero.mNextEdges[0] = zero.mNextEdges[1] = 0;
    ((SpVector<cDualEdge>*)&self->mDualEdges)->DoInsertValues(
        self->mDualEdges.mpEnd, (unsigned)numEdges, zero);

    int e = 0;
    for (int i = 0; i < n; ++i) {
        int nb = *(const int*)(adj.mData + 4 + i * adj.mEltStride);
        if (nb >= 0 && nb > i) {
            cDualEdge* edge = &self->mDualEdges.mpBegin[e];
            int c0 = i / 3;
            int c1 = nb / 3;
            edge->mClusters[0] = c0;
            edge->mClusters[1] = c1;
            SP::cFaceCluster* f0 = &self->mFaceClusters.mpBegin[c0];
            edge->mNextEdges[0] = f0->mFirstEdge;
            f0->mFirstEdge = e;
            SP::cFaceCluster* f1 = &self->mFaceClusters.mpBegin[c1];
            edge->mNextEdges[1] = f1->mFirstEdge;
            f1->mFirstEdge = e + numEdges;
            self->UpdateDualEdge(*f0, *f1, edge);
            SpVector<cHeapEntry*>& h = *(SpVector<cHeapEntry*>*)&self->mEdgeHeap.mHeapEntries;
            h.push_back(edge);
            edge->mHeapIndex = (int)(h.mpEnd - h.mpBegin) - 1;
            self->mEdgeHeap.HeapifyUp((int)(h.mpEnd - h.mpBegin) - 1);
            ++e;
        }
    }
}

// @ 0x00724700
void __fastcall DestroyChartPacker(SP::cChartPacker* self, int /*unused*/)
{
    SP::SpFree(self->mHorizon.mpBegin);
    DestroyRange58(self->mHorizonBuckets.mpBegin, self->mHorizonBuckets.mpEnd);
    SP::SpFree(self->mHorizonBuckets.mpBegin);
    SP::SpFree(self->mCharts.mpBegin);
    VecElt16_dtor(&self->mTexCoords);
    RefVector_dtor(&self->mMeshes);
}

// @ 0x007247c0
void __cdecl FUN_007247c0(const Pt2* pts, int n, Pt2Vec* out)
{
    Pt2 seed = pts[0];                 // fill value used by the assign growth path

    int start = 0;
    float minx = pts[0].x;
    for (int i = 1; i < n; ++i) {
        if (pts[i].x < minx) {
            minx = pts[i].x;
            start = i;
        }
    }

    Pt2 inlineBuf[64];
    Pt2Vec hull;
    hull.mpBegin = inlineBuf;
    hull.mpEnd = inlineBuf;
    hull.mpCap = inlineBuf + 64;
    Pt2* owner = inlineBuf;            // inline storage; a heap buffer differs from it

    hull.mpEnd[0] = pts[start];
    ++hull.mpEnd;

    int i = (start + 1) % n;
    if (i != start) {
        do {
            const Pt2* pAppend = &pts[i];
            if (hull.mpEnd < hull.mpCap) {
                if (hull.mpEnd != 0)
                    hull.mpEnd[0] = *pAppend;
                ++hull.mpEnd;
            } else {
                ((VecAppend8*)&hull)->Append(hull.mpEnd, (void*)pAppend);
            }
            i = (i + 1) % n;

            int size = (int)(hull.mpEnd - hull.mpBegin);
            while (size > 1) {
                const Pt2& back = hull.mpBegin[size - 1];
                const Pt2& prev = hull.mpBegin[size - 2];
                const Pt2& cand = pts[i];
                float cross = (back.x - prev.x) * (cand.y - back.y)
                            - (back.y - prev.y) * (cand.x - back.x);
                if (cross >= 0.0f)
                    break;
                --hull.mpEnd;
                --size;
            }
        } while (i != start);
    }

    // out->assign(hull.begin(), hull.end())
    int count = (int)(hull.mpEnd - hull.mpBegin);
    int cur = (int)(out->mpEnd - out->mpBegin);
    if (cur < count)
        out->DoInsertValues(out->mpEnd, count - cur, seed);
    else
        out->mpEnd -= cur - count;
    memcpy(out->mpBegin, hull.mpBegin, (size_t)count * sizeof(Pt2));

    if (hull.mpBegin != 0 && hull.mpBegin != owner)
        EASTL_allocator_deallocate(hull.mpBegin);
}

// @ 0x007249f0
namespace SP {
void RemoveDegenerateTriangles(cMeshData* mesh)
{
    int job = FindEltArrayIndex(mesh, 1, 0, 3, 0xe);
    if (job < 0)
        return;
    if (mesh->mEltArrays.mpBegin[job].mClass != 0)
        return;

    int meshCount = (int)(mesh->mSections.mpEnd - mesh->mSections.mpBegin);
    for (int mi = 0; mi < meshCount; ++mi) {
        int tri = FindSectionEltIndex(mesh, mi, job);
        if (tri < 0)
            continue;

        cMDSection* sec = &mesh->mSections.mpBegin[mi];
        int16_t sub = sec->mFormat.mpBegin[tri].mIndices;
        cEltArrayRef ve = sec->mEltIndices.mpBegin[sub];

        uint32_t count0 = (uint32_t)sec->mVertIndices.mNumElts;
        unsigned char* data = sec->mVertIndices.mData;
        uint16_t fmt = sec->mVertIndices.mEltSize;
        uint16_t stride = sec->mVertIndices.mEltStride;

        SpVector<int> idx;
        uint32_t count = count0;
        uint32_t origCount = 0;

        if (data == 0) {
            count = (uint32_t)sec->mNumVertices;
            origCount = count;
            idx.resize(count);
            for (uint32_t i = 0; i < count; ++i)
                idx.mpBegin[i] = (int)i;
        } else if (fmt == 4) {
            origCount = count;
            idx.resize(count);
            for (uint32_t i = 0; i < count; ++i)
                idx.mpBegin[i] = *(int*)(data + i * stride);
        } else if (fmt == 2) {
            origCount = count;
            idx.resize(count);
            for (uint32_t i = 0; i < count; ++i)
                idx.mpBegin[i] = *(uint16_t*)(data + i * stride);
        }

        uint32_t* out = 0;
        if (count != 0) {
            out = (uint32_t*)SpAllocate(count * 4);
        }
        uint32_t* outEnd = out + count;
        for (uint32_t i = 0; i < count; ++i)
            out[i] = 0;

        int nTri = (int)count / 3;
        uint32_t written = 0;
        int triIdx = 0;

        if (ve.mEltSize == 4) {
            int* pIdx = idx.mpBegin;
            uint32_t* pOut = out + 2;
            for (int t = 0; t < nTri; ++t) {
                int r0 = *(int*)(ve.mData + ve.mEltStride * pIdx[0]);
                int r1 = *(int*)(ve.mData + ve.mEltStride * pIdx[1]);
                int r2 = *(int*)(ve.mData + ve.mEltStride * pIdx[2]);
                if (r0 == r1 || r1 == r2 || r2 == r0) {
                    pOut[-2] = written;
                    pOut[-1] = written;
                    pOut[0]  = written;
                } else {
                    pOut[-2] = written;
                    idx.mpBegin[triIdx] = pIdx[0];
                    pOut[-1] = written + 1;
                    idx.mpBegin[triIdx + 1] = pIdx[1];
                    pOut[0] = written + 2;
                    idx.mpBegin[triIdx + 2] = pIdx[2];
                    written += 3;
                    triIdx += 3;
                }
                if ((t & 0xfff) == 0) {
                    int zero = 0;
                    EA::Thread::ThreadSleep(zero);
                }
                pIdx += 3;
                pOut += 3;
            }
        } else if (ve.mEltSize == 2) {
            int* pIdx = idx.mpBegin;
            uint32_t* pOut = out + 2;
            for (int t = 0; t < nTri; ++t) {
                uint16_t r0 = *(uint16_t*)(ve.mData + ve.mEltStride * pIdx[0]);
                uint16_t r1 = *(uint16_t*)(ve.mData + ve.mEltStride * pIdx[1]);
                uint16_t r2 = *(uint16_t*)(ve.mData + ve.mEltStride * pIdx[2]);
                if (r0 == r1 || r1 == r2 || r2 == r0) {
                    pOut[-2] = written;
                    pOut[-1] = written;
                    pOut[0]  = written;
                } else {
                    pOut[-2] = written;
                    idx.mpBegin[triIdx] = pIdx[0];
                    pOut[-1] = written + 1;
                    idx.mpBegin[triIdx + 1] = pIdx[1];
                    pOut[0] = written + 2;
                    idx.mpBegin[triIdx + 2] = pIdx[2];
                    written += 3;
                    triIdx += 3;
                }
                if ((t & 0xfff) == 0) {
                    int zero = 0;
                    EA::Thread::ThreadSleep(zero);
                }
                pIdx += 3;
                pOut += 3;
            }
        }

        if (written == origCount) {
            SpFree(out);
        } else {
            idx.resize_inline(written);
            cIndexArrayRef desc;
            desc.mNumElts = (int)(idx.mpEnd - idx.mpBegin);
            desc.mEltSize = 4;
            desc.mEltStride = 4;
            CreateArray(desc, sec->mVertIndices);

            FUN_004558a0(outEnd, &written, 0);

            SpVector<int> prims;
            FindPrimitives(mesh, &prims, mi, 0, -1);
            int np = (int)prims.size();
            for (int i = 0; i < np; ++i) {
                cMDPrimitive& prim = mesh->mPrimitives.mpBegin[prims[i]];
                prim.mStart = (int)out[prim.mStart];
                prim.mEnd = (int)out[prim.mEnd];
            }
            int zero = 0;
            EA::Thread::ThreadSleep(zero);
            SpFree(out);
        }
    }

    FinishEdges(mesh);
}
}

// @ 0x00725130
namespace SP {
void CreateEdges(SP::cMeshData* mesh)
{
    int posArray = FindElementArray(mesh, 1, 0, 3, 0xe);
    if (posArray < 0)
        return;

    int adjArray = FindElementArray(mesh, 8, 0, 0, 0xe);
    if (adjArray < 0) {
        adjArray = FindElementArray(mesh, 0, 0, 0, 2);
        if (adjArray < 0) {
            adjArray = FindElementArray(mesh, 2, 0, 0, 0xe);
            if (adjArray < 0) {
                adjArray = FindElementArray(mesh, 0, 0, 0, 1);
                if (adjArray < 0) {
                    BuildConnectivity(mesh);
                    return;
                }
            }
        }
    }

    SP::cEltArrayRef edgeMap;
    edgeMap.mNumElts = mesh->mEltArrays.mpBegin[adjArray].mArray.mNumElts;
    edgeMap.mData = 0;
    edgeMap.mEltSize = 4;
    edgeMap.mEltStride = 4;
    AllocateEltArray(&edgeMap);
    Memset32(edgeMap.mData, 0xffffffff, (int)(edgeMap.mEltSize * edgeMap.mNumElts) / 4);

    int numSections = (int)(mesh->mSections.mpEnd - mesh->mSections.mpBegin);
    for (int s = 0; s < numSections; s++) {
        int posFmt = FindFormatEntry(mesh, s, posArray);
        if (posFmt < 0)
            continue;

        SP::cIndexArrayRef adjIdx;
        int adjFmt = FindFormatEntry(mesh, s, adjArray);
        if (adjFmt >= 0) {
            SP::cMDSection& sec = mesh->mSections.mpBegin[s];
            adjIdx = sec.mEltIndices.mpBegin[sec.mFormat.mpBegin[adjFmt].mIndices];
        }
        SP::cMDSection* section = &mesh->mSections.mpBegin[s];
        SP::cEltArrayRef posIdx = section->mEltIndices.mpBegin[section->mFormat.mpBegin[posFmt].mIndices];
        section = &mesh->mSections.mpBegin[s];
        SP::cEltArrayRef vertIdx = section->mVertIndices;

        SpVector<int> corners;
        int n = 0;
        if (vertIdx.mData) {
            if (vertIdx.mEltSize == 4) {
                n = vertIdx.mNumElts;
                corners.resize(n);
                const unsigned char* p = vertIdx.mData;
                for (int i = 0; i < n; i++) {
                    corners[i] = *(const uint32_t*)p;
                    p += vertIdx.mEltStride;
                }
            } else if (vertIdx.mEltSize == 2) {
                n = vertIdx.mNumElts;
                corners.resize(n);
                const unsigned char* p = vertIdx.mData;
                for (int i = 0; i < n; i++) {
                    corners[i] = *(const unsigned short*)p;
                    p += vertIdx.mEltStride;
                }
            }
        } else {
            n = mesh->mSections.mpBegin[s].mNumVertices;
            corners.resize(n);
            for (int i = 0; i < n; i++)
                corners[i] = i;
        }

        SpVector<int> remap(n);
        int nTris = n / 3;
        int numOut = 0;
        if (posIdx.mEltSize == 4)
            CompactTriangles<uint32_t>(posIdx, adjIdx, edgeMap, corners, remap, nTris, numOut);
        else if (posIdx.mEltSize == 2)
            CompactTriangles<unsigned short>(posIdx, adjIdx, edgeMap, corners, remap, nTris, numOut);

        EA::Thread::ThreadSleep(0);
        if (numOut == n)
            continue;

        corners.resize_inline(numOut);
        SP::cEltArrayRef newIndices;
        newIndices.mNumElts = corners.size();
        newIndices.mData = (unsigned char*)corners.data();
        newIndices.mEltSize = 4;
        newIndices.mEltStride = 4;
        CopyEltArray(&newIndices, &mesh->mSections.mpBegin[s].mVertIndices);
        remap.push_back(numOut);

        SpVector<int> prims;
        FindPrimitives(mesh, &prims, s, 0, -1);
        for (int i = 0; i < (int)prims.size(); i++) {
            SP::cMDPrimitive& prim = mesh->mPrimitives.mpBegin[prims[i]];
            prim.mStart = remap[prim.mStart];
            prim.mEnd = remap[prim.mEnd];
        }

        if (adjIdx.mData) {
            MakeEltArrayUnique(&adjIdx);
            // collapse every ring to one representative (stored as -2 - rep)
            for (int i = 0; i < section->mVertIndices.mNumElts; i++) {
                uint32_t vi = *(uint32_t*)(section->mVertIndices.mData + section->mVertIndices.mEltStride * i) & kEltSizeMask[section->mVertIndices.mEltSize];
                uint32_t e = *(uint32_t*)(adjIdx.mData + adjIdx.mEltStride * vi) & kEltSizeMask[adjIdx.mEltSize];
                if (EltAt<int>(edgeMap, (int)e) >= 0) {
                    int k = EltAt<int>(edgeMap, (int)e);
                    EltAt<int>(edgeMap, (int)e) = -2 - (int)e;
                    while (k != (int)e && k >= 0) {
                        int& next = EltAt<int>(edgeMap, k);
                        k = next;
                        next = -2 - (int)e;
                    }
                }
                int rep = EltAt<int>(edgeMap, (int)e);
                if (rep < -1) {
                    rep = -2 - rep;
                    uint32_t v = *(uint32_t*)(section->mVertIndices.mData + section->mVertIndices.mEltStride * i) & kEltSizeMask[section->mVertIndices.mEltSize];
                    switch (adjIdx.mEltSize) {
                    case 1:
                        *(unsigned char*)(adjIdx.mData + adjIdx.mEltStride * v) = (unsigned char)rep;
                        break;
                    case 2:
                        *(unsigned short*)(adjIdx.mData + adjIdx.mEltStride * v) = (unsigned short)rep;
                        break;
                    case 4:
                        *(int*)(adjIdx.mData + adjIdx.mEltStride * v) = rep;
                        break;
                    }
                }
            }
            SP::cMDSection& sec = mesh->mSections.mpBegin[s];
            sec.mEltIndices.mpBegin[sec.mFormat.mpBegin[adjFmt].mIndices] = *(SP::cIndexArrayRef*)&adjIdx;
        }
        EA::Thread::ThreadSleep(0);
    }
    FinishEdges(mesh);
}
}  // namespace SP

// @ 0x00725e40
namespace SP {
static inline uint32_t ReadIdx(const cIndexArrayRef& ref, int i) {
    return *(uint32_t*)(ref.mData + ref.mEltStride * i) & kEltMasks[ref.mEltSize];
}
static inline void ResizeBoundary(eastl::vector<cSPVector2, eastl::sp_vector_allocator>& vec, unsigned n) {
    ((SpVector<cSPVector2>*)&vec)->resize_inline(n);
}
static inline void InsertBoundary(eastl::vector<cSPVector2, eastl::sp_vector_allocator>& vec, unsigned n, const cSPVector2& val) {
    ((SpVector<cSPVector2>*)&vec)->DoInsertValues(vec.mpBegin, n, val);
}
void SP::cMeshClusterer::AssignCharts(int texCoordSet, bool normalize, bool alignToBoundary)
{
    CreateClusterInfo();

    int fmtIndex = FindFormatEntry(mMeshData.mpObject, mSection, 1 /*kMDPosition*/, 0, 0);
    cEltArrayRef& positions =
        mMeshData.mpObject->mEltArrays.mpBegin[mMeshData.mpObject->mSections.mpBegin[mSection].mFormat.mpBegin[fmtIndex].mElts].mArray;
    cIndexArrayRef& posIndices =
        mMeshData.mpObject->mSections.mpBegin[mSection].mEltIndices.mpBegin[mMeshData.mpObject->mSections.mpBegin[mSection].mFormat.mpBegin[fmtIndex].mIndices];

    // cluster element -> vertex index
    SpVector<uint32_t> vertIndex((uint32_t)mNumClusterElements);
    for (int i = 0; i < mNumClusters; ++i) {
        const SP::cClusterInfo& ci = mClusterInfo.mpBegin[i];
        for (int f = ci.mFacesStart; f < ci.mFacesEnd; ++f) {
            int e = EltAt<int>(mClusterFaces, f) * 3;
            vertIndex[EltAt<int>(mClusterIndices, e)]     = ReadIdx(posIndices, e);
            vertIndex[EltAt<int>(mClusterIndices, e + 1)] = ReadIdx(posIndices, e + 1);
            vertIndex[EltAt<int>(mClusterIndices, e + 2)] = ReadIdx(posIndices, e + 2);
        }
    }

    cEltArrayRef uvs(mNumClusterElements, (void*)0, sizeof(cSPVector2), (IRefCount*)0, false);
    AllocateEltArray(uvs);

    for (int i = 0; i < mNumClusters; ++i) {
        SP::cClusterInfo& ci = mClusterInfo.mpBegin[i];

        cSPVector3 u = Normalize(OrthogonalVector(ci.mNormal));
        cSPVector3 v = Cross(ci.mNormal, u);
        int numBorder = ci.mBorderIndicesEnd - ci.mBorderIndicesStart;
        cSPVector3 a = u;
        cSPVector3 b = v;

        if (alignToBoundary && numBorder > 4) {
            ResizeBoundary(ci.mBoundaryCoords, (unsigned)numBorder);
            for (int k = ci.mBorderIndicesStart; k < ci.mBorderIndicesEnd; ++k) {
                cSPVector3 d = EltAt<cSPVector3>(positions, vertIndex[k]) - ci.mCentre;
                ci.mBoundaryCoords.mpBegin[k - ci.mBorderIndicesStart] = cSPVector2(Dot(d, u), Dot(d, v));
            }
            RemoveDuplicatePoints(&ci.mBoundaryCoords);
            FindConvexHull(ci.mBoundaryCoords.mpBegin, ci.mBoundaryCoords.size(), &ci.mBoundaryCoords);
            cSPVector2 bmin, bmax, axis;
            ComputeBounds(&ci.mBoundaryCoords, &bmin, &bmax);
            FindBestRectAxis(ci.mBoundaryCoords.mpBegin, ci.mBoundaryCoords.size(), &bmin, &bmax, &axis);
            a = u * axis.x + v * axis.y;
            b = u * -axis.y + v * axis.x;
        }

        ci.mMinUV = cSPVector2(FLT_MAX, FLT_MAX);
        ci.mMaxUV = cSPVector2(-FLT_MAX, -FLT_MAX);
        for (int k = ci.mIndicesStart; k < ci.mIndicesEnd; ++k) {
            cSPVector3 d = EltAt<cSPVector3>(positions, vertIndex[k]) - ci.mCentre;
            cSPVector2 uv(Dot(d, a), -Dot(d, b));
            EltAt<cSPVector2>(uvs, k) = uv;
            if (uv.x < ci.mMinUV.x) ci.mMinUV.x = uv.x;
            if (uv.x > ci.mMaxUV.x) ci.mMaxUV.x = uv.x;
            if (uv.y < ci.mMinUV.y) ci.mMinUV.y = uv.y;
            if (uv.y > ci.mMaxUV.y) ci.mMaxUV.y = uv.y;
        }

        if (normalize) {
            cSPVector2 ext = ci.mMaxUV - ci.mMinUV;
            const float& m = Max(ext.x, ext.y);
            float scale = 1.0f;
            if (m > 0.0001f)
                scale = 1.0f / m;
            for (int k = ci.mIndicesStart; k < ci.mIndicesEnd; ++k) {
                cSPVector2& puv = EltAt<cSPVector2>(uvs, k);
                puv.x = (puv.x - ci.mMinUV.x) * scale;
                puv.y = (puv.y - ci.mMinUV.y) * scale;
            }
            ci.mMaxUV.x = (ci.mMaxUV.x - ci.mMinUV.x) * scale;
            ci.mMaxUV.y = (ci.mMaxUV.y - ci.mMinUV.y) * scale;
            ci.mMinUV = cSPVector2(0.0f, 0.0f);
        }

        ResizeBoundary(ci.mBoundaryCoords, 0);
        if (numBorder != 0) {
            const cSPVector2* uvData = (const cSPVector2*)uvs.mData;
            InsertBoundary(ci.mBoundaryCoords, (unsigned)(ci.mBorderIndicesEnd - ci.mBorderIndicesStart), uvData[ci.mBorderIndicesStart]);
            RemoveDuplicatePoints(&ci.mBoundaryCoords);
            FindConvexHull(ci.mBoundaryCoords.mpBegin, ci.mBoundaryCoords.size(), &ci.mBoundaryCoords);
        }

        ci.mTexArea = 0.0f;
        for (int f = ci.mFacesStart; f < ci.mFacesEnd; ++f) {
            int e = EltAt<int>(mClusterFaces, f) * 3;
            const cSPVector2& t0 = EltAt<cSPVector2>(uvs, EltAt<int>(mClusterIndices, e));
            const cSPVector2& t1 = EltAt<cSPVector2>(uvs, EltAt<int>(mClusterIndices, e + 1));
            const cSPVector2& t2 = EltAt<cSPVector2>(uvs, EltAt<int>(mClusterIndices, e + 2));
            cSPVector3 p0, p1, p2;
            p0.x = t0.x; p0.y = t0.y;
            p1.x = t1.x; p1.y = t1.y;
            p2.x = t2.x; p2.y = t2.y;
            float nx = (p0.y - p1.y) * (p0.z + p1.z) + (p1.y - p2.y) * (p1.z + p2.z) + (p2.y - p0.y) * (p2.z + p0.z);
            float ny = (p0.z - p1.z) * (p0.x + p1.x) + (p1.z - p2.z) * (p1.x + p2.x) + (p2.z - p0.z) * (p2.x + p0.x);
            nx *= 0.5f;
            ny *= 0.5f;
            ci.mTexArea += sqrtf(nx * nx + ny * ny);
        }
    }

    AddSectionElement(mMeshData.mpObject, mSection,
                      AddEltArray(mMeshData.mpObject, 8 /*kMDTexCoord*/, texCoordSet, 2, 2, uvs),
                      *(const SP::cIndexArrayRef*)&mClusterIndices);
}
}  // namespace SP

void __cdecl TouchPtr_69b0(SP::cClusterInfo**);
int  __cdecl CIUninitCopy(int src, int srcEnd, int dst);  // 0x00721f50
void __cdecl CIDestroyRange(int src, int srcEnd, int dst);  // 0x00720e60
struct CIFalseTag { CIFalseTag() {} };
void __cdecl CIFillN(int dst, unsigned n, const void* value, CIFalseTag tag);  // 0x00721ed0
struct CICopyIter { SP::cClusterInfo* mpCurrent; CICopyIter(const CICopyIter& o) : mpCurrent(o.mpCurrent) {} };
CICopyIter __cdecl CICopyBackward(void* a, void* b, void* c, CIFalseTag tag);  // 0x00721e50
void __cdecl CIMoveRange(int src, int srcEnd, int dst);  // 0x00722ac0
void __cdecl CIFillRange(int first, int last, const void* tmp);  // 0x00723bf0
struct ClusterInfoTmp {
    char pad[0x50];
    eastl::vector<cSPVector2, eastl::sp_vector_allocator> mBoundaryCoords;
    ClusterInfoTmp(const SP::cClusterInfo& o);  // 0x00721d80
    ~ClusterInfoTmp() {}
};

// @ 0x007269b0
void ClusterVec::DoInsertValues(SP::cClusterInfo* pos, unsigned n, const SP::cClusterInfo* val)
{
    unsigned room = (unsigned)(mpCap - mpEnd);
    if (n <= room) {
        if (n > 0) {
            ClusterInfoTmp temp(*val);
            unsigned old = (unsigned)(mpEnd - pos);
            SP::cClusterInfo* end = mpEnd;
            if (n < old) {
                SP::cClusterInfo* cut = end - n;
                CICopyBackward(cut, end, end, CIFalseTag());
                mpEnd += n;
                CIMoveRange((int)pos, (int)cut, (int)end);
                CIFillRange((int)pos, (int)(pos + n), &temp);
            } else {
                CIFillN((int)end, n - old, &temp, CIFalseTag());
                mpEnd += (n - old);
                CICopyBackward(pos, end, mpEnd, CIFalseTag());
                mpEnd += old;
                CIFillRange((int)pos, (int)end, &temp);
            }
        }
    } else {
        unsigned count = (unsigned)(mpEnd - mpBegin);
        unsigned cap = count * 2;
        if (count == 0)
            cap = 1;
        unsigned need = (cap > count + n) ? cap : (count + n);
        SP::cClusterInfo* newBuf = need ? (SP::cClusterInfo*)SP::SpAllocate(need * sizeof(SP::cClusterInfo)) : 0;
        SP::cClusterInfo* oldBeg = mpBegin;
        SP::cClusterInfo* mid = (SP::cClusterInfo*)CIUninitCopy((int)oldBeg, (int)pos, (int)newBuf);
        int zMid = 0;
        if (zMid) TouchPtr_69b0(&oldBeg);
        CIDestroyRange((int)oldBeg, (int)pos, (int)newBuf);
        CIFillN((int)mid, n, val, CIFalseTag());
        SP::cClusterInfo* afterFill = mid + n;
        SP::cClusterInfo* oldEnd = mpEnd;
        SP::cClusterInfo* tail = (SP::cClusterInfo*)CIUninitCopy((int)pos, (int)oldEnd, (int)afterFill);
        CIDestroyRange((int)pos, (int)oldEnd, (int)afterFill);
        SP::SpFree(mpBegin);
        mpEnd = tail;
        mpBegin = newBuf;
        mpCap = newBuf + need;
    }
}

// @ 0x00726c20
namespace SP {
void QuantizeVertices(SP::cMeshData* meshData, float granularity, tQuantizeType quantizeType, const cQuantizeClass* classes)
{
  PushIndices(meshData);
  int pointArrayIndex = FindEltArrayIndex(meshData, 1, 0, 3, 0xe);
  if (pointArrayIndex < 0 || meshData->mEltArrays.mpBegin[pointArrayIndex].mClass != 0)
    return;

  SP::cEltArrayRefT<cSPVector3> points;
  *(SP::cEltArrayRef*)&points = meshData->mEltArrays.mpBegin[pointArrayIndex].mArray;
  SpHashMap<cDecCellID, int> pointMap;
  SpFixedVector<int, 256> indicesRemap(points.mNumElts);
  SpFixedVector<int, 256> anchorIndices;
  SpFixedVector<float, 256> weights;
  cEltArrayT<cSPVector3>* newPoints = new ("Graphics", 0, 0, 0, 0) cEltArrayT<cSPVector3>;
  int newIndex = 0;

  int index = FindEltArrayIndex(meshData, 9, 0, 9, 0xe);
  SP::cEltArrayRefT<SP::tMDShort4> boneIndices;
  SP::cEltArrayRefT<SP::tMDUByte4> boneIndicesB;
  if (index >= 0) {
    *(SP::cEltArrayRef*)&boneIndices = meshData->mEltArrays.mpBegin[index].mArray;
    if (boneIndices.mNumElts != points.mNumElts)
      boneIndices = SP::cEltArrayRefT<SP::tMDShort4>();
  } else {
    index = FindEltArrayIndex(meshData, 9, 0, 7, 0xe);
    if (index >= 0) {
      *(SP::cEltArrayRef*)&boneIndicesB = meshData->mEltArrays.mpBegin[index].mArray;
      if (boneIndicesB.mNumElts != points.mNumElts)
        boneIndicesB = SP::cEltArrayRefT<SP::tMDUByte4>();
    }
  }

  SP::cEltArrayRefT<long> classIndices;
  cQuantizeClass defaultClass;
  if (classes) {
    defaultClass = classes[0];
    index = FindEltArrayIndex(meshData, 0x18, 0, 6, 0xe);
    if (index >= 0)
      *(SP::cEltArrayRef*)&classIndices = meshData->mEltArrays.mpBegin[index].mArray;
  }

  index = FindEltArrayIndex(meshData, 2, 0, 3, 0xe);
  SP::cEltArrayRefT<cSPVector3> normals;
  if (index >= 0) {
    *(SP::cEltArrayRef*)&normals = meshData->mEltArrays.mpBegin[index].mArray;
    if (normals.mNumElts != points.mNumElts)
      normals = SP::cEltArrayRefT<cSPVector3>();
  }

  index = FindEltArrayIndex(meshData, 2, 0, 7, 0xe);
  SP::cEltArrayRefT<uint32_t> packedNormals;
  if (index >= 0) {
    *(SP::cEltArrayRef*)&packedNormals = meshData->mEltArrays.mpBegin[index].mArray;
    if (packedNormals.mNumElts != points.mNumElts)
      packedNormals = SP::cEltArrayRefT<uint32_t>();
  }

  SpFixedVector<int, 8> sectionStarts;
  index = FindEltArrayIndex(meshData, 0x19, 0, 6, 0xe);
  if (index >= 0) {
    SP::cEltArrayRef& starts = meshData->mEltArrays.mpBegin[index].mArray;
    const uint8_t* p = starts.mData;
    for (int j = 0; j < starts.mNumElts; j++) {
      sectionStarts.push_back(*(const int*)p);
      p += starts.mEltStride;
    }
  } else {
    sectionStarts.push_back(0);
    sectionStarts.push_back(points.mNumElts);
  }

  int ns = sectionStarts.size() - 1;
  for (int is = 0; is < ns; is++) {
    for (int i = sectionStarts[is]; i < sectionStarts[is + 1]; i++) {
      int classIdx = 0;
      const cQuantizeClass* info = &defaultClass;
      if (boneIndices.mData) {
        classIdx = EltAt<SP::tMDShort4>(boneIndices, i).m0 / 3;
        if (classIndices.mData)
          info = &classes[EltAt<long>(classIndices, classIdx)];
      } else if (boneIndicesB.mData) {
        classIdx = EltAt<SP::tMDUByte4>(boneIndicesB, i).m0 / 3;
        if (classIndices.mData)
          info = &classes[EltAt<long>(classIndices, classIdx)];
      }

      float scale = info->mScale * granularity;
      cSPVector3 v(EltAt<cSPVector3>(points, i));
      cDecCellID cellID(RoundToInt(v.x * scale), RoundToInt(v.y * scale), RoundToInt(v.z * scale));
      cellID.m[0] ^= -(int)info->mUseBoneClass & (classIdx << 24);
      cellID.m[1] ^= info->mFlagB << 24;
      cellID.m[2] ^= is << 27;
      if (normals.mData) {
        cSPVector3 n(EltAt<cSPVector3>(normals, i));
        uint32_t nx = *(uint32_t*)&n.x;
        uint32_t ny = *(uint32_t*)&n.y;
        uint32_t nz = *(uint32_t*)&n.z;
        cellID.m[2] ^= ((((nz >> 29) & 4) + ((ny >> 30) & 2) + (nx >> 31)) & info->mNormalMask) << 24;
      }
      if (packedNormals.mData) {
        uint32_t p = EltAt<uint32_t>(packedNormals, i);
        cellID.m[2] ^= (((((p >> 16) & 0xff) >> 5 & 4) + (((p >> 8) & 0xff) >> 6 & 2) + ((p & 0xff) >> 7)) &
                        info->mNormalMask)
                       << 24;
      }

      SpHashMap<cDecCellID, int>::iterator it = pointMap.find(cellID);
      if (it != pointMap.end()) {
        indicesRemap[i] = it->second;
        cSPVector3& p = newPoints->mEltData[it->second];
        p.x = v.x + p.x;
        p.y = p.y + v.y;
        p.z = p.z + v.z;
        weights[it->second] += 1.0f;
      } else {
        indicesRemap[i] = newIndex;
        pointMap[cellID] = newIndex;
        newIndex++;
        newPoints->mEltData.push_back(v);
        weights.push_back(1.0f);
        if (quantizeType)
          anchorIndices.push_back(i);
      }

      if ((i & 0xfff) == 0)
        EA::Thread::ThreadSleep(0);
    }
  }
  EA::Thread::ThreadSleep(0);

  for (int i = 0; i < newIndex; i++) {
    float inv = 1.0f / weights[i];
    cSPVector3& p = newPoints->mEltData[i];
    p.x = inv * p.x;
    p.y = inv * p.y;
    p.z = p.z * inv;
  }

  meshData->mEltArrays.mpBegin[pointArrayIndex].mArray = newPoints->AsRef();

  int numSections = (int)(meshData->mSections.mpEnd - meshData->mSections.mpBegin);
  for (int is = 0; is < numSections; is++) {
    int oldEltIndicesIndex = FindSectionEltIndex(meshData, is, pointArrayIndex);
    if (oldEltIndicesIndex < 0)
      continue;
    SP::cIndexArrayRef srcEltIndices(
        meshData->mSections.mpBegin[is].mEltIndices.mpBegin[meshData->mSections.mpBegin[is].mFormat.mpBegin[oldEltIndicesIndex].mIndices]);
    SP::cIndexArrayRef dstEltIndices;
    CreateArray(srcEltIndices, dstEltIndices);
    SP::cIndexArrayRef dstEltIndicesPC;
    if (quantizeType)
      CreateArray(srcEltIndices, dstEltIndicesPC);

    if (srcEltIndices.mEltSize == 4) {
      if (quantizeType) {
        for (int i = 0; i < srcEltIndices.mNumElts; i++) {
          int remapped = indicesRemap[EltAt<int>(srcEltIndices, i)];
          EltAt<int>(dstEltIndices, i) = remapped;
          EltAt<int>(dstEltIndicesPC, i) = anchorIndices[remapped];
        }
      } else {
        for (int i = 0; i < srcEltIndices.mNumElts; i++)
          EltAt<int>(dstEltIndices, i) = indicesRemap[EltAt<int>(srcEltIndices, i)];
      }
    } else if (srcEltIndices.mEltSize == 2) {
      if (quantizeType) {
        for (int i = 0; i < srcEltIndices.mNumElts; i++) {
          uint16_t remapped = (uint16_t)indicesRemap[EltAt<uint16_t>(srcEltIndices, i)];
          EltAt<uint16_t>(dstEltIndices, i) = remapped;
          EltAt<uint16_t>(dstEltIndicesPC, i) = (uint16_t)anchorIndices[remapped];
        }
      } else {
        for (int i = 0; i < srcEltIndices.mNumElts; i++)
          EltAt<uint16_t>(dstEltIndices, i) = (uint16_t)indicesRemap[EltAt<uint16_t>(srcEltIndices, i)];
      }
    }

    SP::cMDSection& section = meshData->mSections.mpBegin[is];
    SpFixedVector<SP::cIndexArrayRef, 3>& eltIndicesVec = *(SpFixedVector<SP::cIndexArrayRef, 3>*)&section.mEltIndices;
    int newEltIndicesIndex = eltIndicesVec.size();
    eltIndicesVec.push_back(dstEltIndices);
    short& formatIndices = section.mFormat.mpBegin[oldEltIndicesIndex].mIndices;
    oldEltIndicesIndex = formatIndices;
    formatIndices = (short)newEltIndicesIndex;
    if (quantizeType) {
      int newEltIndicesPCIndex = eltIndicesVec.size();
      eltIndicesVec.push_back(dstEltIndicesPC);
      int fmtCount = (int)section.mFormat.size();
      for (int f = 0; f < fmtCount; f++) {
        if (section.mFormat.mpBegin[f].mIndices == oldEltIndicesIndex &&
            (quantizeType == kQuantizeAll ||
             meshData->mEltArrays.mpBegin[section.mFormat.mpBegin[f].mElts].mClass == 0))
          section.mFormat.mpBegin[f].mIndices = (short)newEltIndicesPCIndex;
      }
    }
    EA::Thread::ThreadSleep(0);
  }
}
}  // namespace SP

// @ 0x00728020
void FUN_00728020(SP::cMeshData* ctx, float f, int mode, void* p4)
{
    if (ctx->mSections.mpEnd - ctx->mSections.mpBegin != 0) {
        FUN_00726c20(ctx, f, 1, p4);
        int z = 0;
        FUN_00921df0(&z);
        FUN_00725130(ctx);
        z = 0;
        FUN_00921df0(&z);
        FUN_00735a90(ctx);
        z = 0;
        FUN_00921df0(&z);
        FUN_00737ef0(ctx);
        z = 0;
        FUN_00921df0(&z);
    }
}

// @ 0x007280b0
UVGenJobInfo* UVGenJobInfo::Init(void* src, float scale, const eastl::Word32* p4, const Xform56* p5, int unused)
{
    (void)unused;
    UV::PtrVec* srcMeshes = (UV::PtrVec*)src;
    mVtbl0 = (void*)g_13f1ab0;
    mVtbl1 = (void*)g_13ef094;
    _InterlockedExchange((volatile long*)&mRefCount, 0);
    mVtbl0 = (void*)g_140d0d4;
    mVtbl1 = (void*)g_140d0d0;
    mMeshes.FUN_00733070((uint32_t)(srcMeshes->mpEnd - srcMeshes->mpBegin), (char*)src + 0xc);
    void** end;
    FUN_0047c800((void**)&end, srcMeshes->mpBegin, srcMeshes->mpEnd, mMeshes.mpBegin, src);
    mMeshes.mpEnd = end;
    mScale = scale;
    mWords.mpBegin = 0;
    mWords.mpEnd = 0;
    mWords.mpCapacity = 0;
    mXforms.mpBegin = 0;
    mXforms.mpEnd = 0;
    mXforms.mpCapacity = 0;
    int count = (int)(mMeshes.mpEnd - mMeshes.mpBegin);
    if (p4)
        mWords.DoAssignFromIterator(p4, p4 + count, eastl::random_access_iterator_tag());
    if (p5)
        mXforms.DoAssign(p5, p5 + count, 0);
    return this;
}

// @ 0x007281d0
UVGenJobInfoObj::~UVGenJobInfoObj()
{
}

// Retail inlines these (dev only, no body in SP/cClusterInfo.h).
template <> eastl::vector<cSPVector2, eastl::sp_vector_allocator>::~vector()
{
    if (this->mpBegin && ((int*)this->mpBegin)[-1])
        EASTL_allocator_deallocate(this->mpBegin);
}
inline cSPVector2::cSPVector2() {}
inline SP::cClusterInfo::cClusterInfo()
{
    mBoundaryCoords.mpBegin = 0; mBoundaryCoords.mpEnd = 0; mBoundaryCoords.mpCapacity = 0;
}
inline SP::cClusterInfo::~cClusterInfo() {}

// @ 0x00728330
void ClusterVec::Resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        SP::cClusterInfo temp;
        DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), &temp);
        return;
    }
    Erase(mpBegin + n, mpEnd);
}

// @ 0x00728400
void Vec68::Insert(Elem68* pos, Elem68* value)
{
    if (mpEnd != mpCap) {
        if (pos <= value && value < mpEnd)
            ++value;
        if (mpEnd)
            FUN_00723930(mpEnd - 1);
        FUN_00723cb0(pos, mpEnd - 1, mpEnd);
        FUN_00723a70(value, value);
        ++mpEnd;
        return;
    }

    int cap = (int)(mpEnd - mpBegin);
    cap = (cap == 0) ? 1 : cap * 2;
    Elem68* buf = (Elem68*)operator_new(cap * 0x68, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    Elem68* mid = (Elem68*)FUN_00723c20(mpBegin, pos, buf);
    FUN_00720c20(mpBegin, pos, buf);
    if (mid)
        FUN_00723930(value);
    Elem68* newEnd = (Elem68*)FUN_00723c20(pos, mpEnd, mid + 1);
    FUN_00720c20(pos, mpEnd, mid + 1);
    if (mpBegin && *((int*)mpBegin - 1) != 0)
        FUN_00723930(mpBegin);
    mpBegin = buf;
    mpEnd = newEnd;
    mpCap = buf + cap;
}

// @ 0x007285a0
void cMeshClusterer::CreateClusterInfo()
{
    ResizeClusterInfo(mClusterInfo, mNumClusters);
    int faceCount = mFaceClusters.mpEnd - mFaceClusters.mpBegin;
    mNumClusterElements = faceCount;

    for (int i = 0; i < faceCount; ++i) {
        int root = i;
        while (root >= 0 && root < faceCount) {
            int p = mFaceClusters.mpBegin[root].mParentCluster;
            if (p == root || p < 0 || p >= faceCount)
                break;
            root = p;
        }
        if (root < 0 || root >= faceCount)
            continue;

        cFaceCluster& f = mFaceClusters.mpBegin[root];
        SP::cClusterInfo& ci = mClusterInfo.mpBegin[root];
        if (ci.mNumFaces == 0) {
            if (f.mArea <= 1e-08f) {
                ci.mNormal.x = 0.0f;
                ci.mNormal.y = 0.0f;
                ci.mNormal.z = 0.0f;
                ci.mCentre = f.mSumAreaPoint;
            } else {
                float inv = 1.0f / sqrtf(f.mSumAreaNormal.x * f.mSumAreaNormal.x +
                                         f.mSumAreaNormal.y * f.mSumAreaNormal.y +
                                         f.mSumAreaNormal.z * f.mSumAreaNormal.z + 1e-08f);
                ci.mNormal.x = f.mSumAreaNormal.x * inv;
                ci.mNormal.y = f.mSumAreaNormal.y * inv;
                ci.mNormal.z = f.mSumAreaNormal.z * inv;
                ci.mCentre.x = f.mSumAreaPoint.x / f.mArea;
                ci.mCentre.y = f.mSumAreaPoint.y / f.mArea;
                ci.mCentre.z = f.mSumAreaPoint.z / f.mArea;
                ci.mArea = f.mArea;
            }
        }
        ++ci.mNumFaces;
        mFaceClusters.mpBegin[i].mParentCluster = root + faceCount;
    }

    for (int i = 1; i < mNumClusters; ++i) {
        SP::cClusterInfo& ci = mClusterInfo.mpBegin[i];
        ci.mFacesStart = ci.mFacesStart + ci.mFacesEnd;
        ci.mFacesEnd = ci.mFacesStart;
    }

    FUN_00720070(&mNumClusterElements);

    for (int i = 0; i < faceCount; ++i) {
        int root = mFaceClusters.mpBegin[i].mParentCluster - faceCount;
        if (root >= 0 && root < mNumClusters) {
            SP::cClusterInfo& ci = mClusterInfo.mpBegin[root];
            int n = ci.mIndicesStart++;
            (void)n;
        }
    }
}

// @ 0x007289a0
void __fastcall FUN_007289a0(Vec68* vec)
{
    if (vec->mpEnd < vec->mpCap) {
        Elem68* p = vec->mpEnd++;
        if (p)
            p->Init();
        return;
    }

    Elem68 temp;
    temp.Init();
    vec->Insert(vec->mpEnd, &temp);
}

// @ 0x00728af0
void SP::cMeshClusterer::Cluster(SP::cMeshData* meshData, float maxError)
{
    mCostType = UV::g_AppProps->GetIntProperty(0x05b56990);
    SP::cClusterInfo* first = mClusterInfo.mpBegin;
    SP::cClusterInfo* last = mClusterInfo.mpEnd;
    SP::cClusterInfo* dest = FUN_00722a80(last, last, first);
    ((ClusterVec*)&mClusterInfo)->FUN_00721810(dest, mClusterInfo.mpEnd);
    mClusterInfo.mpEnd -= last - first;
    mNumClusterElements = 0;
    SP::cEltArrayRefT<unsigned int> noIndices;
    ((EltRefAssignView*)&mClusterIndices)->FUN_00424f70(&noIndices);
    mMeshData = meshData;
    mMaxError = maxError;
    if (mMeshData->mSections.mpBegin != mMeshData->mSections.mpEnd) {
        FUN_007366e0(mMeshData);
        FUN_00735470(mMeshData, 1);
        ExportSubMeshRemap(mMeshData);
        VecInt indices;
        indices.mpBegin = 0;
        indices.mpEnd = 0;
        indices.mpCapacity = 0;
        FUN_0071ec20(mMeshData, &indices, 0x16, 0xf, 0xe);
        SetupMeshClusterer(this);
        if (mEdgeHeap.mHeapEntries.mpEnd != mEdgeHeap.mHeapEntries.mpBegin) {
            CollapseEdges();
            CreateClusterInfo();
        }
        if (indices.mpBegin != 0 && indices.mpBegin[-1] != 0)
            operator_delete__(indices.mpBegin);
    }
}

// @ 0x00728c90
void __cdecl FUN_00728c90(UV::PtrVec* meshes, float clusterParam, const float* scales, const UV::MeshXform* info)
{
    using namespace UV;
    UV::ChartVec charts;
    RectVec  rects;
    charts.reserve(0x20);
    int prop = g_AppProps->GetIntProperty(0x04474195);
    int nMeshes = (int)(meshes->mpEnd - meshes->mpBegin);
    float totalTexArea = 0.0f;

    for (int i = 0; i < nMeshes; ++i) {
        SP::cMeshClusterer mc;
        mc.Cluster((SP::cMeshData*)meshes->mpBegin[i], clusterParam);
        EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
        mc.AssignCharts(1, true, true);
        EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
        int nClusters = (int)(mc.mClusterInfo.mpEnd - mc.mClusterInfo.mpBegin);
        for (int j = 0; j < nClusters; ++j) {
            SP::cClusterInfo& c = mc.mClusterInfo.mpBegin[j];
            if (info) {
                float sc = info[i].scale;
                float a = c.mArea * sc;
                c.mArea = a * sc;
            }
            if (prop == 2) {
                float tex = c.mTexArea;
                ChartRect r(c.mIndicesStart, c.mIndicesEnd, c.mArea * tex, i, c.mMinUV, c.mMaxUV,
                            c.mMaxUV.x - c.mMinUV.x, c.mMaxUV.y - c.mMinUV.y);
                if (scales) r.prim = scales[i] * r.prim;
                totalTexArea = tex + totalTexArea;
                rects.push_back(r);
            } else {
                charts.push_back0();
                Chart& ch = charts.mpEnd[-1];
                ch.meshIndex = i;
                ch.texArea = c.mTexArea;
                ch.primArea = c.mArea;
                ch.texStart = c.mIndicesStart;
                ch.texEnd = c.mIndicesEnd;
                AssignVec2(ch.boundaries, c.mBoundaryCoords);
                ch.texBound.x = c.mMaxUV.x - c.mMinUV.x;
                ch.texBound.y = c.mMaxUV.y - c.mMinUV.y;
                float dot = c.mNormal.z;
                if (info && (info[i].flags & 2))
                    dot = (info[i].vy * c.mNormal.y + info[i].vx * c.mNormal.x) + c.mNormal.z * info[i].vz;
                if (dot < -0.95f && c.mArea > 30.0f) {
                    ch.primArea = 1.0e-4f;
                    ResizeVec2(ch.boundaries, (unsigned)(c.mBoundaryCoords.mpEnd - c.mBoundaryCoords.mpBegin), g_Vec2Zero);
                    ch.texBound.x = ch.texBound.x * 1.0e-5f;
                    ch.texBound.y = ch.texBound.y * 1.0e-5f;
                    ch.flag = 1;
                }
                if (scales)
                    ch.primArea = scales[i] * ch.primArea;
            }
        }
        EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
    }

    if (prop == 2) {
        RectPackCharts(meshes, &rects, totalTexArea, 0x200);
    } else {
        PackChartsWithClusterMap(meshes, charts.mpBegin, charts.mpEnd, prop);
    }

    int n2 = (int)(meshes->mpEnd - meshes->mpBegin);
    for (int k = 0; k < n2; ++k) {
        FinishMesh(meshes->mpBegin[k]);
        EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
    }
}

// @ 0x00729290
bool UVGenJobInfo::Run(int unused)
{
    (void)unused;
    int count = (int)(mMeshes.mpEnd - mMeshes.mpBegin);
    for (int i = 0; i < count; i++)
        FUN_00722d00((int)mMeshes.mpBegin[i]);
    const Xform56* xforms = mXforms.mpBegin == mXforms.mpEnd ? 0 : mXforms.mpBegin;
    const uint32_t* scales = mWords.mpBegin == mWords.mpEnd ? 0 : (const uint32_t*)mWords.mpBegin;
    FUN_00728c90(&mMeshes, mScale, (const float*)scales, (const UV::MeshXform*)xforms);
    return true;
}

// The two skeletons below are empty: keep the optimizer from deleting the calls to them.
#pragma optimize("", off)
// @ 0x00735470
__declspec(noinline) void __cdecl FUN_00735470(SP::cMeshData* meshData, int flag)
{
    // PARTIAL: ~1.2 KB container routine; skeleton only.
    (void)meshData; (void)flag;
}

// @ 0x00735960
void FUN_00735960(int* param_1, int* param_2)
{
    // PARTIAL: refcounted element list builder with EH; skeleton only.
    (void)param_1; (void)param_2;
}

// @ 0x007366e0
__declspec(noinline) void __cdecl FUN_007366e0(SP::cMeshData* param_1)
{
    // PARTIAL: rebuild per-cluster index arrays (0x8c-byte records, refcounted); skeleton only.
    (void)param_1;
}
#pragma optimize("", on)

// @ 0x007368a0
void FUN_007368a0(int* param_1)
{
    // PARTIAL: rebuild reverse index streams with refcounted EltArrays; skeleton only.
    (void)param_1;
}

// @ 0x0073a4b0
void QuadricVectorResize(void* self, uint32_t n)
{
    (void)self; (void)n;
}

// @ 0x00720070
void Obj15_20070(void* a)
{
    SP::cEltArrayRef* self = (SP::cEltArrayRef*)a;
    if (self->mNumElts > 0) {
        IRefCount* buf = (IRefCount*)AllocEltBuffer(self->mEltSize * self->mNumElts);
        self->mData = (unsigned char*)buf + 0xc;
        self->mDataRC = buf;
        self->mEltStride = self->mEltSize;
    } else {
        self->mData = 0;
        self->mDataRC.Reset();
    }
}

// Owning copy of an element array ref: the copy AddRefs the buffer, the destructor Releases it.
struct OwnedEltArrayRef {
    int mNumElts;
    unsigned char* mData;
    unsigned short mEltSize;
    unsigned short mEltStride;
    IRefCount* mDataRC;
    OwnedEltArrayRef(const SP::cEltArrayRef& s)
        : mNumElts(s.mNumElts), mData(s.mData), mEltSize(s.mEltSize), mEltStride(s.mEltStride), mDataRC(s.mDataRC.mpObject)
    {
        if (mDataRC) mDataRC->AddRef();
    }
    ~OwnedEltArrayRef() { if (mDataRC) mDataRC->Release(); }
};

// @ 0x007200f0
void Obj15_200f0(void* a, void* b, void* c)
{
    (void)b; (void)c;
    SP::cEltArrayRef* self = (SP::cEltArrayRef*)a;
    if (self->mData) {
        OwnedEltArrayRef tmp(*self);
        Obj15_20070(self);
        Obj15_Assign(&tmp, self, 0);
    }
}

// @ 0x00720dd0
UV::ChartRect* __cdecl MoveCopy34(const UV::ChartRect* first, const UV::ChartRect* last, UV::ChartRect* dst)
{
    for (; first != last; ++first, ++dst) {
        if (dst)
            ::new (dst) UV::ChartRect(*first);
    }
    return dst;
}

// cMeshClusterer's constructor and destructor, written as members of a helper type so that the retail vtable
// pointers and the out-of-line cHeap / cClusterInfo helpers are named by address.
struct ClusterInfoVecOps {
    void DestroyRange(void* first, void* last);  // 0x00721810
};
struct ClustererLife : SP::cMeshClusterer {
    ClustererLife* Init();
    void Free();
};

// @ 0x00722010
ClustererLife* ClustererLife::Init()
{
    mRefCount = 0;
    ((void**)this)[0] = (void*)g_140d0c8;
    mMeshData.mpObject = 0;
    mClusterInfo.mpBegin = 0;
    mClusterInfo.mpEnd = 0;
    mClusterInfo.mpCapacity = 0;
    mClusterIndices.mNumElts = 0;
    mClusterIndices.mData = 0;
    mClusterIndices.mEltSize = 4;
    mClusterIndices.mEltStride = 4;
    mClusterIndices.mDataRC.mpObject = 0;
    mNumClusterElements = 0;
    mClusterFaces.mNumElts = 0;
    mClusterFaces.mData = 0;
    mClusterFaces.mEltSize = 4;
    mClusterFaces.mEltStride = 4;
    mClusterFaces.mDataRC.mpObject = 0;
    mSection = 0;
    mFaceClusters.mpBegin = 0;
    mFaceClusters.mpEnd = 0;
    mFaceClusters.mpCapacity = 0;
    mDualEdges.mpBegin = 0;
    mDualEdges.mpEnd = 0;
    mDualEdges.mpCapacity = 0;
    mEdgeHeap.mHeapEntries.mpBegin = 0;
    mEdgeHeap.mHeapEntries.mpEnd = 0;
    mEdgeHeap.mHeapEntries.mpCapacity = 0;
    mMaxError = g_zero;
    mNumClusters = 0;
    mCostType = 0;
    return this;
}

// @ 0x007220c0
void ClustererLife::Free()
{
    if (mEdgeHeap.mHeapEntries.mpBegin && ((int*)mEdgeHeap.mHeapEntries.mpBegin)[-1])
        EASTL_allocator_deallocate(mEdgeHeap.mHeapEntries.mpBegin);
    if (mDualEdges.mpBegin && ((int*)mDualEdges.mpBegin)[-1])
        EASTL_allocator_deallocate(mDualEdges.mpBegin);
    if (mFaceClusters.mpBegin && ((int*)mFaceClusters.mpBegin)[-1])
        EASTL_allocator_deallocate(mFaceClusters.mpBegin);
    if (mClusterFaces.mDataRC.mpObject)
        mClusterFaces.mDataRC.mpObject->Release();
    if (mClusterIndices.mDataRC.mpObject)
        mClusterIndices.mDataRC.mpObject->Release();
    ((ClusterInfoVecOps*)&mClusterInfo)->DestroyRange(mClusterInfo.mpBegin, mClusterInfo.mpEnd);
    if (mClusterInfo.mpBegin && ((int*)mClusterInfo.mpBegin)[-1])
        EASTL_allocator_deallocate(mClusterInfo.mpBegin);
    SP::cMeshData* md = mMeshData.mpObject;
    if (md) {
        if (_InterlockedExchangeAdd((volatile long*)&md->mRefCount.mValue, -1) - 1 == 0) {
            _InterlockedExchange((volatile long*)&md->mRefCount.mValue, 1);
            if (md)
                delete md;
        }
    }
    ((void**)this)[0] = (void*)g_13ef094;
}
