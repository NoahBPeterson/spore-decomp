// Group the two VC9 cleanup sequences in one section for 0x01210ad0.
#ifdef SP_MESH_JOIN_UNWIND
#pragma optimize("gt", on)
#endif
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
#include "SP/cDirectPropertyList.h"
#include "SP/cClusterInfo.h"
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
#include "assign_vector.h"
#include "cSPBoundingBox.h"
#include "assign_vector_range.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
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
#include "cSPMatrix4.h"
struct IBuf;
void * LockIndexBufferData(IBuf *, void *, void * *);
struct Model;
int FindMeshStreamIndex(Model const *, int, int, int, int);

using EA::AutoRefCount;
using EA::COM::IRefCount;
using SP::cDualEdge;
using SP::cFaceCluster;
using SP::cHeap;
using SP::cHeapEntry;
using SP::cMeshClusterer;

#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)

#define EASTL_ALLOCATOR_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

extern "C" void  __cdecl EASTL_allocator_deallocate(void* p);  // 0x00f47380
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void operator delete[](void* p);  // 0x00f47380
static __forceinline void* EASTL_allocator_allocate(uint32_t size, const char* name, int a, int b, const char* file, int line) {
    return ::operator new[](size, name, a, (unsigned)b, file, line);
}
static __forceinline void* operator_new(uint32_t size, const char* name, int a, int b, const char* file, int line) {
    return ::operator new[](size, name, a, (unsigned)b, file, line);
}
extern "C" void  __cdecl op_new_array(void* dst, int zero, uint32_t size);
extern "C" float __cdecl sqrtf(float x);
extern "C" __declspec(dllimport) void __cdecl qsort(void* base, uint32_t n, uint32_t sz, int (__cdecl* cmp)(const void*, const void*));
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" void* __cdecl memset(void*, int, size_t);

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void operator delete[](void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
static __forceinline void operator_delete__(void* p) { ::operator delete[](p); }

extern const char kEastlAllocFile[];  // 0x13ebb38 ".../EASTL/allocator.h"
extern uint32_t gBitMask[];           // 0x140d0ac: per-format value masks
extern uint32_t gTypeMask[];          // 0x0140d0ac

namespace EA {
namespace Thread {
typedef unsigned int ThreadTime;
__declspec(noalias) void ThreadSleep(const ThreadTime& timeRelative);   // 0x00921df0
__forceinline void ThreadSleep(const int& relativeTime) { ThreadSleep(reinterpret_cast<const ThreadTime&>(relativeTime)); }
}
}

namespace SP {
template <typename T>
inline T& EltAt(cEltArrayRef& r, int i) { return *(T*)(r.mData + i * r.mEltStride); }

extern const uint32_t kEltSizeMask[];  // 0x0140d0ac
extern const uint32_t kEltIndexMasks[];  // 0x0140d0b0, by element size - 1
}
unsigned int* Memset32(unsigned int* p, unsigned int value, int count);  // 0x0092cb00
namespace SP {
static __forceinline void Memset32(void* p, uint32_t value, int count) { ::Memset32((unsigned int*)p, value, count); }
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
    __forceinline SpVector(size_type n, const T& value) {
        T* const first = DoAllocate(n);
        T* const last = first + n;
        this->mpBegin = first;
        this->mpCapacity = last;
        T* p = first;
        for (size_type i = 0; i < n; ++i)
            *p++ = value;
        this->mpEnd = last;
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

extern "C" __declspec(dllimport) void* __cdecl memmove(void* d, const void* s, unsigned n);   // 0x013cc480
// eastl's copy of elements that copy as bytes: memcpy in retail (0x011e0744), also where erase() moves a tail down.
template <typename T>
inline T* CopyTrivial(const T* first, const T* last, T* result)
{
    return (T*)memcpy(result, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
}
template <typename T>
inline void DestroyRange(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}

template <typename T, int N>
class SpFixedVector : public eastl::fixed_vector<T, N, true> {
public:
    SpFixedVector() {
        this->mpPoolBegin = (void*)this->mBuffer;
        this->mpBegin = this->mpEnd = this->mBuffer;
        this->mpCapacity = this->mpBegin + N;
    }
    explicit SpFixedVector(int n);
    ~SpFixedVector() {
        if (this->mpBegin && this->mpBegin != (T*)this->mpPoolBegin)
            EASTL_allocator_deallocate(this->mpBegin);
    }
    T* begin() { return this->mpBegin; }
    T* end() { return this->mpEnd; }
    bool empty() const { return this->mpBegin == this->mpEnd; }
    T* erase(T* first, T* last) {
        T* const position = CopyTrivial(last, this->mpEnd, first);
        DestroyRange(position, this->mpEnd);
        this->mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(this->begin(), this->end()); }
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
    SpHashMap() {
        this->mRehashPolicy.mfMaxLoadFactor = 1.0f;
        this->mRehashPolicy.mfGrowthFactor = 2.0f;
        this->mnBucketCount = 1;
        this->mpBucketArray = (node_type**)&::eastl::gpEmptyBucketArray[0];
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
struct EdgeRef : Pair16 { __forceinline EdgeRef(int polygon, int corner) { first = polygon; second = corner; } };
// Optional test whether two reversed edges may be joined.
struct EdgeFilter {
    bool (__cdecl *mCb)(Rec18*, const Pair16&, const Pair16&, void*);
    void* mCbArg;
    __forceinline bool operator()(Rec18* records, const Pair16& a, const Pair16& b) const { return mCb(records, a, b, mCbArg); }
};
struct MeshAdj {
    Pair16* mPairs;
    char pad04[0x10];
    Rec18* mRecords;
    char pad18[0x10];
    int mCount;
    int mCounter;
    char pad30[4];
    EdgeFilter mFilter;
    bool mFlag;
    void AddTri(int a, int n, int c, int* in, Pair16* out, int d);
    __declspec(noinline) void LinkRec(Pair16 p, int val);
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
struct ChartRehashPair { bool first; uint32_t second; };
struct ChartRehashPolicy {
    float mfMaxLoadFactor; float mfGrowthFactor; uint32_t mnNextResize;
    ChartRehashPair GetRehashRequired(uint32_t nBuckets, uint32_t nCount, uint32_t nInsert) const; // 0x00921440
};
struct ChartVecHash { uint32_t operator()(const float* v) const; };   // operator(): 0x00720590 (HashVec)
struct ChartInsertResult {
    FChartNode* node; FChartNode** slot; bool inserted;
    ChartInsertResult(FChartNode* n, FChartNode** s, bool b) : node(n), slot(s), inserted(b) {}
};
struct ChartTrueTag {};
struct ChartIterF {
    FChartNode* mpNode; FChartNode** mpBucket;
    ChartIterF(FChartNode* n, FChartNode** b) : mpNode(n), mpBucket(b) {}
    explicit ChartIterF(FChartNode** b) : mpNode(*b), mpBucket(b) {}
};
struct ChartIntHash { uint32_t operator()(const int* v) const { return (uint32_t)(v[0] ^ v[1] ^ v[2]); } };
struct ChartIterI {
    IChartNode* mpNode; IChartNode** mpBucket;
    ChartIterI(IChartNode* n, IChartNode** b) : mpNode(n), mpBucket(b) {}
    explicit ChartIterI(IChartNode** b) : mpNode(*b), mpBucket(b) {}
};
struct ChartInsertResultI {
    IChartNode* node; IChartNode** slot; bool inserted;
    ChartInsertResultI(IChartNode* n, IChartNode** s, bool b) : node(n), slot(s), inserted(b) {}
};
struct ChartHash {
    void* mFunctors;
    void** mBuckets;
    uint32_t mCapacity;
    uint32_t mCount;
    ChartRehashPolicy mRehashPolicy;
    char state[0x24];
    ChartInsertResult InsertF(const float* key, ChartTrueTag);
    void GrowF(uint32_t newSize);
    ChartIterF FindF(const float* key);
    ChartIterI FindI(const int* key);
    ChartInsertResultI InsertI(const int* key, ChartTrueTag);
    __forceinline void GrowI(uint32_t newSize) { ((HashTable*)this)->Grow(newSize); }   // 0x00720b60
};

namespace eastl { extern void* gpEmptyBucketArray[]; }
struct TwoVtbl { void* vt0; void* vt1; int mRefCount; void* p0c; };

struct VecAppend8 {
    void Append(void* e, void* val);  // 0x00722410
};
struct Vec8 { float x, y; };
struct VecAny { int* begin; int* end; int* cap; void Push8(Vec8* val); };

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
struct Vec24 {
    Vertex3D* mpBegin;
    Vertex3D* mpEnd;
    void Insert(Vertex3D* pos, uint32_t n, const Vertex3D* val);  // 0x00722580
    void resize(uint32_t n);                                      // 0x007237a0
    void resize(uint32_t n, const Vertex3D* val);                 // 0x007238b0
};

struct Xform56 { uint32_t w[14]; };  // cSPTransform, 0x38 bytes
struct cSPTransform;
cSPTransform* FUN_00f339d0(cSPTransform* first, cSPTransform* last, cSPTransform* dest);  // 0x00f339d0
static __forceinline Xform56* FUN_00f339d0(const Xform56* first, const Xform56* last, Xform56* dest) { return (Xform56*)FUN_00f339d0((cSPTransform*)first, (cSPTransform*)last, (cSPTransform*)dest); }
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
    __forceinline void Fill(uint32_t n, int val) { ((IntVector*)this)->IntVector::IntVector(n, val); }  // 0x00722ca0
    void DoInsertValues(int* position, unsigned n, const int* value);   // 0x0071e870
    void resize(unsigned n);                  // 0x0071ef50
};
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
    IntVecObj(int n, const int& v);  // 0x00723720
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

struct InsBE { int first, second; };
struct PairVec {
    void DoInsertValues(InsBE* pos, uint32_t n, const InsBE& value);  // 0x00740b00
    InsBE* mpBegin;
    InsBE* mpEnd;
    InsBE* mpCapacity;
    int mAlloc[2];
    Vec24 mVerts;
    char* mVertsCap;
    char pad20[8];
    int mCount;
    int mField2C;
    int mField30;
    int mField34;
    int mField38;
    uint8_t mFlag3C;
    PairVec() {
        mpCapacity = mpEnd = mpBegin = 0;
        mVerts.mpEnd = mVerts.mpBegin = 0;
        mVertsCap = 0;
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

struct VecInt;
namespace SP {
int GetEltCount(const cMeshData* meshData, tMDElementClass eltClass);                  // 0x0071dd80
int FindEltArrayIndex(const cMeshData* meshData, tMDSemantic semantic, int number, tMDDataType type, tMDElementClass eltClass); // 0x0071ddc0
int GetFormatIndex(const cMeshData* meshData, int section, int eltArray);              // 0x0071e040
void FindPrimitives(const cMeshData* meshData, ::VecInt* out, int section, tMDPrimType primType, int subset); // 0x0071ee10
}
struct Model;
int __cdecl FindMeshStreamIndex(const Model* m, int meshIndex, int semantic, int usageIdx, int number); // 0x0071e090
struct Elem58;
struct Elem16VecView_6df3b0 { ~Elem16VecView_6df3b0(); };                              // 0x006df3b0
struct RefVector { ~RefVector(); };                                                    // 0x0041eb80
void Obj15_20070(void*);                                                               // 0x00720070
struct Obj15;
void Obj15_copy(const Obj15* src, Obj15* dst);                                    // 0x007201b0
void Obj15_copyAssign(const Obj15* src, Obj15* dst);                              // 0x007201d0
struct MeshEntries;
struct VertexMesh;
void SetEntryKey(MeshEntries* m, int entry, int key, int arg);                    // 0x0071f040
int AddVertex(VertexMesh* mesh, unsigned a, unsigned b, unsigned c, unsigned d, unsigned e);  // 0x0071f0f0
void __stdcall DestroyRange58(Elem58* first, Elem58* last);   // 0x006df9d0
template <class T> static __forceinline void DestroyRange58(T* first, T* last) { DestroyRange58(&(Elem58&)*first, &(Elem58&)*last); }
template <class T> static __forceinline void VecElt16_dtor(T* self) { ((Elem16VecView_6df3b0&)*self).~Elem16VecView_6df3b0(); }
template <class T> static __forceinline void RefVector_dtor(T* self) { ((RefVector&)*self).~RefVector(); }
int  __cdecl FindViewSlot(SP::cMeshData* m, int a, int b);                    // 0x0071e040
int  __cdecl LookupView(SP::cMeshData* m, int a, int b, int c, int d);        // 0x0071ddc0
void __cdecl PrepareSubMesh(SP::cMDSection* s);                               // 0x007368a0
void __cdecl StoreView(SP::cMeshData* m, int a, int b, int c, int d, BufView* v); // 0x0071f0f0
void __cdecl StoreViewE(SP::cMeshData* m, int a, int b, int c, int d, SP::cEltArrayRef* v); // 0x0071f0f0

namespace SP {
static __forceinline void AllocateEltArray(cEltArrayRef* p) { ::Obj15_20070(p); }
static __forceinline void AllocateEltArray(cEltArrayRef& a) { ::Obj15_20070(&a); }
void MakeEltArrayUnique(cEltArrayRef* p);                                // 0x007200f0
static __forceinline void CopyEltArray(const cEltArrayRef* src, cEltArrayRef* dst) { ::Obj15_copyAssign(&(const ::Obj15&)*src, &(::Obj15&)*dst); }
int  FindElementArray(cMeshData* mesh, int semantic, int number, int type, int elementClass);  // 0x0071ddc0
int  FindFormatEntry(cMeshData* mesh, int section, int eltArray);        // 0x0071e040
int  FindFormatEntry(cMeshData* mesh, int section, int semantic, int number, int flags);  // 0x0071e090
static __forceinline void FindPrimitives(cMeshData* mesh, SpVector<int>* out, int section, int a, int b) { FindPrimitives(mesh, &(::VecInt&)*out, section, (tMDPrimType)a, b); }
void BuildConnectivity(cMeshData* mesh);                                 // 0x007249f0
void FinishEdges(cMeshData* mesh);                                       // 0x0073a4b0
static __forceinline int AddEltArray(cMeshData* mesh, int semantic, int number, int type, int cls, const cEltArrayRef& a) { return ::AddVertex(&(::VertexMesh&)*mesh, semantic, number, type, cls, (unsigned)&a); }
static __forceinline void AddSectionElement(cMeshData* mesh, int section, int eltArray, const cIndexArrayRef& idx) { ::SetEntryKey(&(::MeshEntries&)*mesh, section, eltArray, (int)&idx); }
void PushIndices(cMeshData* meshData);                                   // 0x007366e0
static __forceinline int FindEltArrayIndex(cMeshData* meshData, int semantic, int number, int type, int cls) { const cMeshData& m = *meshData; return FindEltArrayIndex(&m, (tMDSemantic)semantic, number, (tMDDataType)type, (tMDElementClass)cls); }
static __forceinline int FindSectionEltIndex(cMeshData* meshData, int section, int eltArrayIndex) { return GetFormatIndex(meshData, section, eltArrayIndex); }
static __forceinline void CreateArray(const cIndexArrayRef& src, cIndexArrayRef& dst) { ::Obj15_copy(&(const ::Obj15&)src, &(::Obj15&)dst); }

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
    if (n0 >= 0) {
        int& n1 = *(int*)(edgeMap.mData + edgeMap.mEltStride * e1);
        if (n1 >= 0) {
            int k = n1;
            while (k != (int)e0 && k != (int)e1)
                k = *(int*)(edgeMap.mData + edgeMap.mEltStride * k);
            if (k != (int)e0) {
                int t = n0;
                n0 = n1;
                n1 = t;
            }
        } else {
            n1 = n0;
            *(int*)(edgeMap.mData + edgeMap.mEltStride * e0) = e1;
        }
    } else {
        const int n1 = *(int*)(edgeMap.mData + edgeMap.mEltStride * e1);
        if (n1 >= 0)
            n0 = n1;
        else
            n0 = e1;
        *(int*)(edgeMap.mData + edgeMap.mEltStride * e1) = e0;
    }
}

template <typename T>
__forceinline void CompactTriangles(const cEltArrayRef& posIdx, cEltArrayRef& adjIdx, cEltArrayRef& edgeMap,
                                    int* corners, int* remap, int nTris, int& numOut) {
    for (int i = 0; i < nTris; i++) {
        int i3 = i * 3;
        const T p0 = *(const T*)(posIdx.mData + posIdx.mEltStride * corners[i3]);
        const T p1 = *(const T*)(posIdx.mData + posIdx.mEltStride * corners[i3 + 1]);
        const T p2 = *(const T*)(posIdx.mData + posIdx.mEltStride * corners[i3 + 2]);
        int degenerate = 0;
        if (p0 == p1) degenerate = 1;
        if (p1 == p2) degenerate += 2;
        if (p2 == p0) degenerate += 3;
        remap[i3] = numOut;
        if (degenerate == 0) {
            corners[numOut++] = corners[i3];
            remap[i3 + 1] = numOut;
            corners[numOut++] = corners[i3 + 1];
            remap[i3 + 2] = numOut;
            corners[numOut++] = corners[i3 + 2];
        } else {
            remap[i3 + 1] = numOut;
            remap[i3 + 2] = numOut;
            if (adjIdx.mData && degenerate <= 3) {
                uint32_t e0 = *(uint32_t*)(adjIdx.mData + adjIdx.mEltStride * corners[i3 + degenerate - 1]) & kEltSizeMask[adjIdx.mEltSize];
                uint32_t e1 = *(uint32_t*)(adjIdx.mData + adjIdx.mEltStride * corners[i3 + degenerate % 3]) & kEltSizeMask[adjIdx.mEltSize];
                MergeEdgeRings(edgeMap, e0, e1);
            }
        }
    }
}

void RemoveDuplicatePoints(eastl::vector<cSPVector2, eastl::sp_vector_allocator>* v);  // 0x00721240
void FindConvexHull(const cSPVector2* pts, int n, eastl::vector<cSPVector2, eastl::sp_vector_allocator>* out);  // 0x007247c0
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

namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918

struct Chart68;
namespace UV {
cSPVector2 g_Vec2Zero;  // 0x0162ae9c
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
struct ChartVec {
    Chart* mpBegin; Chart* mpEnd; Chart* mpCapacity; int alloc[2];
    ChartVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ChartVec() {
        DestroyRange((Chart68*)mpBegin, (Chart68*)mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin);
    }
    void reserve(unsigned n);  // 0x00728270
    void push_back0();         // 0x007289a0
    void DestroyRange(Chart68* first, Chart68* last) throw();  // 0x00721910
};
struct ChartRect {
    int a, b;
    float prim;
    int mesh;
    cSPVector2 minUV, maxUV;
    cSPVector2 size;
    float g0; int g1; float g2;
    ChartRect() {}
    ChartRect(const ChartRect& o)
        : a(o.a), b(o.b), prim(o.prim), mesh(o.mesh), minUV(o.minUV), maxUV(o.maxUV),
          size(o.size), g0(o.g0), g1(o.g1), g2(o.g2) {}
};
struct RectVec {
    ChartRect* mpBegin; ChartRect* mpEnd; ChartRect* mpCapacity; int alloc[2];
    RectVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RectVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin); }
    __declspec(noalias) void DoInsertValue(ChartRect* pos, const ChartRect& v);  // 0x007222f0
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
struct PropList { __forceinline int GetIntProperty(unsigned id) { return ((const SP::cDirectPropertyList&)*this).GetIntProperty(id); } };
void __cdecl RectPackCharts(PtrVec* meshes, RectVec* rects, float total, int size);  // 0x006e09d0
} namespace s00735350 { void FUN_00735a90(void* param_1); } namespace UV {
static __forceinline void FinishMesh(void* mesh) { s00735350::FUN_00735a90(mesh); }  // 0x00735a90
}  // namespace UV

namespace SP {
void CreateEdges(cMeshData* mesh);                                                                              // 0x00725130
void QuantizeVertices(cMeshData* meshData, float granularity, tQuantizeType quantizeType, const cQuantizeClass* classes); // 0x00726c20
}
namespace s00737b40 { struct ModelOuter; void GroupRemapB(ModelOuter* self); }                                  // 0x00737ef0
extern "C" void FUN_00733070(int n, void* alloc);
extern "C" void FUN_0041eb80();
extern "C" void FUN_007269b0(void* end, unsigned count, void* temp);
extern "C" void FUN_00726960(void* begin, void* end);
extern "C" void FUN_00720070(void* p);
extern "C" void FUN_00723930(void* p);
extern "C" void FUN_00723a70(void* dst, void* src);
extern "C" void FUN_00723cb0(void* pos, void* oldEnd, void* newEnd);
extern "C" void* FUN_00723c20(void* begin, void* pos, void* dst);
Element68* __cdecl DestroyRange68(Element68* first, Element68* last, Element68* dst);
static __forceinline void FUN_00720c20(void* begin, void* pos, void* dst) { DestroyRange68((Element68*)begin, (Element68*)pos, (Element68*)dst); }
extern "C" int  FUN_0071ddc0(void* p, int a, int b, int c, int d);
extern "C" int  FUN_0071e040(void* p, int idx, int id);
void Obj15_copyAssign(const Obj15* src, Obj15* dst);  // 0x007201d0
extern "C" void FUN_004558a0(void* vec, void* pos, void* val);
extern "C" void FUN_0071ee10(void* p, void* out, int idx, int a, int b);
static __forceinline void FUN_00921df0(int* ms) { EA::Thread::ThreadSleep(*ms); }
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
struct ClusterVec {
    SP::cClusterInfo* mpBegin; SP::cClusterInfo* mpEnd; SP::cClusterInfo* mpCap; int pad0c[2];
    void Resize(unsigned n);
    void DoInsertValues(SP::cClusterInfo* pos, unsigned n, const SP::cClusterInfo* val);  // 0x007269b0
    void Erase(SP::cClusterInfo* first, SP::cClusterInfo* last);  // 0x00726960
};

struct UVGenJobBase0 { virtual void Slot0(); ~UVGenJobBase0() {} };
struct UVGenJobBase1 { virtual void Slot0(); int mRefCount; ~UVGenJobBase1() {} };
struct UVGenRefVec { void* mBegin; void* mEnd; void* mCap; int pad[3]; ~UVGenRefVec() { ((RefVector&)*this).~RefVector(); } };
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
struct Handle { Handle* Assign(Handle const*); };  // 0x00424f70 (SPGonzago/_at_004248c0.cpp)
struct VertexVec {
    char* mpBegin; char* mpEnd;
    void push_back(const VertexKey& v);  // 0x0041f7d0
};
struct VertexMesh {
    char pad_00[8];
    VertexVec mVerts;
};
int FindVertexIndex(VertexMesh* m, unsigned a, unsigned b, unsigned c, int d);  // 0x0071ddc0
struct EltRefAssignView { __forceinline void Assign(const SP::cEltArrayRef* src) { ((Handle&)*this).Assign(&(const Handle&)*src); } };
inline void CopyVertex(SP::cMDElementArray* dst, const VertexKey& src) {
    dst->mSemantic = (SP::tMDSemantic)src.mA;
    dst->mNumber = (int)src.mB;
    dst->mType = (SP::tMDDataType)src.mC;
    dst->mClass = (SP::tMDElementClass)src.mD;
    ((EltRefAssignView*)&dst->mArray)->Assign(&src.mHandle);
}
static inline uint32_t ViewU32Index(const SP::cIndexArrayRef& v, int i) {
    return *(uint32_t*)(v.mData + (uint32_t)v.mEltStride * i) & gBitMask[v.mEltSize];
}
static inline void ResizeClusterInfo(eastl::vector<SP::cClusterInfo, eastl::sp_vector_allocator>& vec, unsigned n) {
    ((ClusterVec*)&vec)->Resize(n);
}
// The assignment of a vector of points, 0x00722ba0.
struct ChartVecSwap_s00722ba0 { void SwapIfOwned(int other); };
typedef eastl::vector<cSPVector2, eastl::sp_vector_allocator> PointVector;
static inline void AssignPoints(PointVector& points, const PointVector& other) { ((ChartVecSwap_s00722ba0*)&points)->SwapIfOwned((int)&other); }
static __forceinline cSPVector2* CopyPoints(cSPVector2* first, cSPVector2* last, cSPVector2* result)
{
    while (first != last)
        *result++ = *first++;
    return result;
}
static __forceinline void DestroyPoints(cSPVector2* first, cSPVector2* last)
{
    for (; first < last; ++first)
        first->~cSPVector2();
}
static __forceinline void ErasePoints(PointVector& points, cSPVector2* first, cSPVector2* last)
{
    cSPVector2* const end = CopyPoints(last, points.mpEnd, first);
    DestroyPoints(end, points.mpEnd);
    points.mpEnd -= last - first;
}
static __forceinline void ClearPoints(PointVector& points) { ErasePoints(points, points.mpBegin, points.mpEnd); }
static __forceinline void ResizePoints(PointVector& points, unsigned int count, const cSPVector2& value)
{
    if (count > (unsigned int)(points.mpEnd - points.mpBegin))
        ((SpVector<cSPVector2>*)&points)->DoInsertValues(points.mpEnd, count - (unsigned int)(points.mpEnd - points.mpBegin), value);
    else
        ErasePoints(points, points.mpBegin + count, points.mpEnd);
}
static __forceinline void SetPoint(cSPVector2& p, float x, float y)
{
    p.x = x;
    p.y = y;
}
static __forceinline float RotatedZ(float x, float y, float z, const cSPTransform& t) { return t.mRotation.xAxis.z * x + t.mRotation.yAxis.z * y + t.mRotation.zAxis.z * z; }
struct ClusterMapAdder { void AddCluster(int* chart); };                              // 0x006dfc30
struct ChartSet { void FillVertices(int* meshes); bool RectPackCharts(int size); };   // 0x006e0ea0, 0x006e04d0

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
__declspec(noinline) void SetEntryKey(MeshEntries* m, int entry, int key, int arg)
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
__declspec(noinline) int AddVertex(VertexMesh* mesh, unsigned a, unsigned b, unsigned c, unsigned d, unsigned e)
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

// @ 0x007200f0
void Obj15_200f0(void* a, void* b, void* c)
{ (void)a; (void)b; (void)c; }

// @ 0x007201b0
__declspec(noinline) void Obj15_copy(const Obj15* src, Obj15* dst)
{
    dst->m0 = src->m0;
    dst->m8 = src->m8;
    Obj15_Init(dst);
}

// @ 0x007201d0
__declspec(noinline) void Obj15_copyAssign(const Obj15* src, Obj15* dst)
{
    dst->m0 = src->m0;
    dst->m8 = src->m8;
    Obj15_Init(dst);
    Obj15_Assign((void*)src, dst, 0);
}

// The corner after `corner` in a polygon; the last corner wraps to the first.
static __forceinline int NextCorner(const Rec18& polygon, int corner)
{
    const int next = corner + 1;
    if (next % polygon.f5 == 0)
        return next - polygon.f5;
    return next;
}

// @ 0x00720290
void MeshAdj::AddTri(int a, int n, int c, int* in, Pair16* out, int d)
{
    Rec18* const& records = mRecords;
    records[a].f0 = in;
    records[a].f1 = out;
    records[a].f2 = 0;
    records[a].f3 = d;
    records[a].f4 = n;
    records[a].f5 = c;

    for (int i = 0; i < n; ++i) {
        Pair16& opposite = out[i];
        bool linked = false;
        const int next = NextCorner(mRecords[a], i);
        const int vertex = in[i];
        opposite.first = -1;
        opposite.second = -1;
        // Walk the open edges that start at this vertex and look for the reversed edge.
        Pair16* link = &mPairs[vertex];
        Pair16 edge = *link;
        while (edge.first >= 0) {
            Rec18* const other = mRecords + edge.first;
            if (other->f0[edge.second] == mRecords[a].f0[next] && (mFlag || a == edge.first)) {
                const EdgeFilter& filter = mFilter;
                if (!filter.mCb || filter(mRecords, edge, EdgeRef(a, next))) {
                    *link = other->f1[edge.second];
                    opposite = edge;
                    other->f1[edge.second].first = a;
                    other->f1[edge.second].second = i;
                    linked = true;
                    break;
                }
            }
            link = &other->f1[edge.second];
            edge = *link;
        }
        if (!linked) {
            const int head = in[next];
            opposite = mPairs[head];
            mPairs[head].first = a;
            mPairs[head].second = i;
        }
    }
}

// @ 0x00720470
void MeshAdj::LinkRec(Pair16 p, int val)
{    Rec18* r = &mRecords[p.first];
    int mod = r->f5;
    int pos = p.second + 1;
    if (pos % mod == 0)
        pos = pos - mod;
    r->f2[pos] = val;
    if (r->f1[pos].first >= 0)
        LinkRec(r->f1[pos], val);}

static __forceinline int QuantizeCell_720590(float f)
{
    f += 192.0f;
    return *(int*)&f - 0x43400000;
}

// @ 0x00720590
uint32_t __stdcall HashVec(const float* v)
{
    int key[3];
    key[0] = QuantizeCell_720590(v[0]);
    key[1] = QuantizeCell_720590(v[1]);
    key[2] = QuantizeCell_720590(v[2]);
    const unsigned char* q = (const unsigned char*)key;
    uint32_t h = 0x811C9DC5;
    while (q < (const unsigned char*)(key + 3)) {
        h *= 0x1000193;
        h ^= *q++;
    }
    return h;
}

template<typename T> inline void Swap_720620(T& a, T& b) { T temp = a; a = b; b = temp; }

// @ 0x00720620
void SP::cHeap::HeapifyDown(int i)
{
    int child = i * 2 + 1;
    while (child < (int)mHeapEntries.size()) {
        int right = child + 1;
        if (right < (int)mHeapEntries.size() && mHeapEntries[child]->mCost > mHeapEntries[child + 1]->mCost)
            child = right;
        SP::cHeapEntry* e = mHeapEntries[child];
        SP::cHeapEntry* p = mHeapEntries[i];
        if (!(p->mCost > e->mCost))
            break;
        int t = e->mHeapIndex;
        e->mHeapIndex = p->mHeapIndex;
        p->mHeapIndex = t;
        Swap_720620(mHeapEntries[child], mHeapEntries[i]);
        i = child;
        child = i * 2 + 1;
    }
}

// @ 0x007206b0
__declspec(noinline) void SP::cHeap::HeapifyUp(int i)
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
    typedef eastl::vector<cSPVector2, eastl::sp_vector_allocator> tPoints;
    const tPoints& points = *(const tPoints*)v;
    maxOut[0] = maxOut[1] = 0;
    minOut[0] = minOut[1] = 0;
    cSPVector2 lo(points[0]), hi(points[0]);
    for (int i = 1, n = points.size(); i < n; i++) {
        const float x = points[i].x;
        if (lo.x > x) { lo.x = x; minOut[0] = i; }
        else if (x > hi.x) { hi.x = x; maxOut[0] = i; }
        const float y = points[i].y;
        if (lo.y > y) { lo.y = y; minOut[1] = i; }
        else if (y > hi.y) { hi.y = y; maxOut[1] = i; }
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
    char* dst = (char*)EASTL_allocator_allocate(size + 4, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    op_new_array(dst, 0, size);
    *(int*)(dst + newSize * 4) = -1;
    for (uint32_t i = 0; i < mCount; ++i) {
        int* pNode;
        while ((pNode = (int*)mBuckets[i]) != 0) {
            const uint32_t h = (pNode[2] ^ pNode[1] ^ pNode[0]) % newSize;
            mBuckets[i] = (void*)pNode[4];
            pNode[4] = *(int*)(dst + h * 4);
            *(int**)(dst + h * 4) = pNode;
        }
    }
    if (mCount > 1)
        EASTL_allocator_deallocate(mBuckets);
    mCount = newSize;
    mBuckets = (void**)dst;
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

// cFaceCluster as the copy loop sees it: two float triples with user copy ctors, the area, three dwords.
struct V3 {
    float x, y, z;
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Face28V {
    V3 mSumAreaPoint;
    V3 mSumAreaNormal;
    float mArea;
    int mFirstEdge;
    int mParentCluster;
    void* mPreviousDE;
};
inline void* operator new(unsigned int, Face28V* p) { return p; }
// eastl::generic_iterator<cFaceCluster*> (by value; returned through a hidden pointer)
struct Face28Iter {
    Face28V* mIterator;
    explicit Face28Iter(Face28V* p) : mIterator(p) {}
    Face28Iter(const Face28Iter& x) : mIterator(x.mIterator) {}
    Face28V& operator*() const { return *mIterator; }
    Face28Iter& operator++() { ++mIterator; return *this; }
};
inline bool operator!=(const Face28Iter& a, const Face28Iter& b) { return a.mIterator != b.mIterator; }
struct Face28NotTrivialTag {};

// @ 0x00720c90
Face28Iter __cdecl UninitCopyFace28(Face28Iter first, Face28Iter last, Face28Iter dest, Face28NotTrivialTag)
{
    Face28Iter currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) Face28V(*first);
    return currentDest;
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
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct cSPTransform;
cSPTransform * FUN_00f339d0(cSPTransform *, cSPTransform *, cSPTransform *);
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig * CopyPlugInConfigs(rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig *);

// @ 0x00720dd0
UV::ChartRect* __cdecl MoveCopy34(const UV::ChartRect* first, const UV::ChartRect* last, UV::ChartRect* dst)
{
    if ((*(int*)&first) != (int)last) {
        int t1005 = (*(int*)&dst) + 28;
        int t1006 = (*(int*)&first) + 28;
        do {
            if ((*(int*)&dst) != 0) {
                *(int*)((char*)((*(int*)&dst))) = *(int*)((char*)((*(int*)&first)));
                *(int*)((char*)t1005 - 24) = *(int*)((char*)t1006 - 24);
                *(float*)((char*)t1005 - 20) = (float)(*(float*)((char*)t1006 - 20));
                *(int*)((char*)t1005 - 16) = *(int*)((char*)t1006 - 16);
                *(float*)((char*)t1005 - 12) = (float)(*(float*)((char*)t1006 - 12));
                *(float*)((char*)t1005 - 8) = (float)(*(float*)((char*)t1006 - 8));
                *(float*)((char*)t1005 - 4) = (float)(*(float*)((char*)t1006 - 4));
                *(float*)t1005 = (float)(*(float*)t1006);
                *(float*)((char*)t1005 + 4) = (float)(*(float*)((char*)t1006 + 4));
                *(float*)((char*)t1005 + 8) = (float)(*(float*)((char*)t1006 + 8));
                *(float*)((char*)t1005 + 12) = (float)(*(float*)((char*)t1006 + 12));
                *(int*)((char*)t1005 + 16) = *(int*)((char*)t1006 + 16);
                *(float*)((char*)t1005 + 20) = (float)(*(float*)((char*)t1006 + 20));
            }
            (*(int*)&first) = (int)((*(int*)&first) + 52);
            t1006 = t1006 + 52;
            (*(int*)&dst) = (int)((*(int*)&dst) + 52);
            t1005 = t1005 + 52;
        } while ((*(int*)&first) != (int)last);
    }
    return (UV::ChartRect*)((int)((*(int*)&dst)));
}

// @ 0x00720ea0
cFaceCluster* __cdecl CopyFace28(const cFaceCluster* first, const cFaceCluster* last, cFaceCluster* dst)
{
    if ((*(int*)&first) != (int)last) {
        int t1005 = (*(int*)&dst) + 20;
        int t1006 = (*(int*)&first) + 20;
        do {
            if ((*(int*)&dst) != 0) {
                *(float*)((char*)((*(int*)&dst))) = (float)(*(float*)((char*)((*(int*)&first))));
                *(float*)((char*)t1005 - 16) = (float)(*(float*)((char*)t1006 - 16));
                *(float*)((char*)t1005 - 12) = (float)(*(float*)((char*)t1006 - 12));
                *(float*)((char*)t1005 - 8) = (float)(*(float*)((char*)t1006 - 8));
                *(float*)((char*)t1005 - 4) = (float)(*(float*)((char*)t1006 - 4));
                *(float*)t1005 = (float)(*(float*)t1006);
                *(float*)((char*)t1005 + 4) = (float)(*(float*)((char*)t1006 + 4));
                *(int*)((char*)t1005 + 8) = *(int*)((char*)t1006 + 8);
                *(int*)((char*)t1005 + 12) = *(int*)((char*)t1006 + 12);
                *(int*)((char*)t1005 + 16) = *(int*)((char*)t1006 + 16);
            }
            (*(int*)&first) = (int)((*(int*)&first) + 40);
            t1006 = t1006 + 40;
            (*(int*)&dst) = (int)((*(int*)&dst) + 40);
            t1005 = t1005 + 40;
        } while ((*(int*)&first) != (int)last);
    }
    return (cFaceCluster*)((int)((*(int*)&dst)));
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
void cMeshClusterer::MergeEdgeLists(int kept, int merged)
{
    cFaceCluster* fa = &mFaceClusters[kept];
    cFaceCluster* fb = &mFaceClusters[merged];

    int e = fb->mFirstEdge;
    while (e >= 0) {
        unsigned count = mDualEdges.size();
        unsigned index;
        if (count & 0x10) index = (unsigned)e % count;
        else index = (unsigned)e % count;
        cDualEdge* de = &mDualEdges[index];
        unsigned q = (unsigned)e / mDualEdges.size();
        e = de->mNextEdges[q];
        int other = de->mClusters[q ^ 1];
        mFaceClusters[other].mPreviousDE = 0;
    }

    int* plink = &fa->mFirstEdge;
    int next;

    for (e = *plink; e >= 0; e = next) {
        cDualEdge* de = &mDualEdges[(unsigned)e % mDualEdges.size()];
        unsigned q = (unsigned)e / mDualEdges.size();
        int* pe = &de->mNextEdges[q];
        next = *pe;
        if (de->mHeapIndex < 0) {
            if ((size_t)plink & 0x100) *plink = next;
            else if ((size_t)plink & 0x200) *plink = next;
            else *plink = next;
        } else {
            int other = de->mClusters[q ^ 1];
            mFaceClusters[other].mPreviousDE = de;
            UpdateDualEdge(*fa, mFaceClusters[other], de);
            mEdgeHeap.Update(de);
            plink = pe;
        }
    }

    e = fb->mFirstEdge;
    *plink = e;
    for (; e >= 0; e = next) {
        cDualEdge* de = &mDualEdges[(unsigned)e % mDualEdges.size()];
        unsigned q = (unsigned)e / mDualEdges.size();
        int* pe = &de->mNextEdges[q];
        next = *pe;
        if (de->mHeapIndex < 0) {
            *plink = next;
        } else {
            int other = de->mClusters[q ^ 1];
            if (mFaceClusters[other].mPreviousDE != 0) {
                mEdgeHeap.Delete(de);
                *plink = next;
            } else {
                de->mClusters[q] = kept;
                UpdateDualEdge(*fa, mFaceClusters[other], de);
                mEdgeHeap.Update(de);
                plink = pe;
            }
        }
    }
    *plink = -1;
}

extern "C" float g_162aeec[2];   // 0x0162aeec reference point (x, y), defined below
struct Vec2f_s7211e0;
int __cdecl FUN_007211e0(const Vec2f_s7211e0* a, const Vec2f_s7211e0* b);   // orders two points around g_162aeec

// @ 0x00721240
__declspec(noinline) void __cdecl SP::RemoveDuplicatePoints(eastl::vector<cSPVector2, eastl::sp_vector_allocator>* v)
{
    int first = 0;
    float low = (*v)[0].x;
    for (int i = 1; i < (int)(v->mpEnd - v->mpBegin); ++i) {
        if ((*v)[i].x < low) {
            low = (*v)[i].x;
            first = i;
        }
    }
    cSPVector2& a = (*v)[0];
    cSPVector2& b = (*v)[first];
    const cSPVector2 t = a;
    a = b;
    b = t;
    *(cSPVector2*)g_162aeec = (*v)[0];
    qsort(&(*v)[1], v->size() - 1, sizeof(cSPVector2), (int (__cdecl*)(const void*, const void*))FUN_007211e0);
}

// One side of the box around a chart: the outline's edge that side is resting on.
struct BoxEdge : cSPVector2 {
    BoxEdge() {}
    BoxEdge& operator=(const cSPVector2& o) { x = o.x; y = o.y; return *this; }
    BoxEdge& operator/=(float f) { f = 1.0f / f; x *= f; y *= f; return *this; }
    float Length() const { return (float)sqrt((double)(x * x + y * y)); }
};
struct NegatedVec2 { float x, y; NegatedVec2(float a, float b) : x(a), y(b) {} };
static inline NegatedVec2 Negated(const cSPVector2& a) { return NegatedVec2(-a.x, -a.y); }
static inline void Assign(cSPVector2& r, const NegatedVec2& a) { r.x = a.x; r.y = a.y; }
static inline cSPVector2 Perpendicular(const cSPVector2& a) { cSPVector2 r; r.x = -a.y; r.y = a.x; return r; }
static inline cSPVector2 Difference(const cSPVector2& a, const cSPVector2& b) { const float x = a.x - b.x, y = a.y - b.y; return cSPVector2(x, y); }
static inline float DotProduct(const cSPVector2& a, const cSPVector2& b) { float r = a.x * b.x; r += a.y * b.y; return r; }
static inline const float& Larger(const float& a, const float& b) { return a < b ? b : a; }

// Finds the direction of the smallest rectangle around a convex outline by turning a box around it, one outline edge at a
// time.  lo and hi hold the indices of the leftmost and lowest, and of the rightmost and highest, points.
// @ 0x00721340
__declspec(noinline) void __cdecl SP::FindBestRectAxis(const cSPVector2* pts, int n, cSPVector2* bmin, cSPVector2* bmax, cSPVector2* axis)
{
    const int* lo = (const int*)bmin;
    const int* hi = (const int*)bmax;
    *axis = cSPVector2(1.0f, 0.0f);
    cSPVector2 across(1.0f, 0.0f);
    cSPVector2 up(0.0f, 1.0f);
    int idx[4] = { lo[0], hi[0], lo[1], hi[1] };
    BoxEdge d[4];
    d[0] = pts[(idx[0] + 1) % n] - pts[idx[0]];
    d[1] = pts[(idx[1] + 1) % n] - pts[idx[1]];
    d[2] = pts[(idx[2] + 1) % n] - pts[idx[2]];
    d[3] = pts[(idx[3] + 1) % n] - pts[idx[3]];
    const float size = Larger(pts[idx[1]].x - pts[idx[0]].x, pts[idx[3]].y - pts[idx[2]].y);
    float best = FLT_MAX;
    while (across.x > 0.0f && up.y > 0.0f) {
        int i;
        for (i = 0; i < 4; ++i) {
            const float len = d[i].Length();
            if (!(len > size * 0.0001))
                break;
            d[i] /= len;
        }
        if (i == 4) {
            // turn the box to the side whose edge needs the smallest turn
            const float v0 = -DotProduct(up, d[0]);
            const float v1 = DotProduct(up, d[1]);
            const float v2 = DotProduct(d[2], across);
            const float v3 = -DotProduct(d[3], across);
            if (v0 > v1) {
                if (v0 > v2)
                    i = v0 > v3 ? 0 : 3;
                else
                    i = v2 > v3 ? 2 : 3;
            } else {
                if (v1 > v2)
                    i = v1 > v3 ? 1 : 3;
                else
                    i = v2 > v3 ? 2 : 3;
            }
            switch (i) {
            case 0:
                Assign(up, Negated(d[0]));
                Assign(across, Negated(Perpendicular(up)));
                break;
            case 1:
                up = d[1];
                Assign(across, Negated(Perpendicular(up)));
                break;
            case 2:
                across = d[2];
                up = Perpendicular(across);
                break;
            case 3:
                Assign(across, Negated(d[3]));
                up = Perpendicular(across);
                break;
            }
            const cSPVector2 span = Difference(pts[idx[1]], pts[idx[0]]);
            const float width = DotProduct(span, across);
            const float height = DotProduct(up, pts[idx[3]] - pts[idx[2]]);
            const float area = height * width;
            if (area < best) {
                best = area;
                if (width >= height)
                    *axis = up;
                else
                    *axis = across;
            }
        }
        idx[i] = (idx[i] + 1) % n;
        d[i] = pts[(idx[i] + 1) % n] - pts[idx[i]];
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

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct C_00720590_s00721850 { int FUN_00720590(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00721850
void ChartHash::GrowF(uint32_t newSize)
{
    int t1 = (int)newSize * 4;
    int t1008 = (int)this;
    int& il2c_rs = t1008;
    int t1009 = (int)operator new[]((unsigned int)(t1 + 4), (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
    memset((void*)t1009, (int)0, t1);
    *(int*)((char*)t1 + t1009) = (int)((-1));
    int t1016 = 0;
    if ((unsigned int)*(int*)((char*)il2c_rs + 8) > t1016) {
        do {
            int t1018 = *(int*)((char*)*(int*)((char*)il2c_rs + 4) + t1016*4);
            if (t1018 != 0) {
                do {
                    unsigned int t1025 = (unsigned int)((unsigned int)((int)((C_00720590_s00721850*)(il2c_rs + 2))->FUN_00720590(t1018)) % newSize);
                    *(int*)((char*)*(int*)((char*)il2c_rs + 4) + t1016*4) = *(int*)((char*)t1018 + 16);
                    *(int*)((char*)t1018 + 16) = *(int*)((char*)t1009 + (int)t1025*4);
                    *(int*)((char*)t1009 + (int)t1025*4) = t1018;
                    t1018 = *(int*)((char*)*(int*)((char*)il2c_rs + 4) + t1016*4);
                } while (t1018 != 0);
            }
            t1016 = t1016 + 1;
        } while ((unsigned int)t1016 < (unsigned int)*(int*)((char*)il2c_rs + 8));
    }
    if ((unsigned int)*(int*)((char*)il2c_rs + 8) > 1) {
        operator delete[]((void *)((unsigned int)*(int*)((char*)il2c_rs + 4)));
    }
    *(int*)((char*)il2c_rs + 4) = t1009;
    *(int*)((char*)il2c_rs + 8) = (int)newSize;
}

// @ 0x00721910
void UV::ChartVec::DestroyRange(Chart68* first, Chart68* last) throw()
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

// @ 0x007219f0
ChartIterF ChartHash::FindF(const float* key)
{
    const uint32_t nBuckets = mCapacity;
    const uint32_t c = (*(const ChartVecHash*)((const char*)this + 2))(key);
    const uint32_t n = c % nBuckets;
    FChartNode* pNode = (FChartNode*)mBuckets[n];
    for (; pNode; pNode = pNode->next) {
        if (key[0] == pNode->kx && key[1] == pNode->ky && key[2] == pNode->kz)
            break;
    }
    return pNode ? ChartIterF(pNode, (FChartNode**)mBuckets + n) : ChartIterF((FChartNode**)mBuckets + nBuckets);
}

// @ 0x00721a80
ChartInsertResult ChartHash::InsertF(const float* key, ChartTrueTag)
{
    const uint32_t c = (*(const ChartVecHash*)((const char*)this + 2))(key);
    uint32_t n = c % mCapacity;
    FChartNode* pNode = (FChartNode*)mBuckets[n];
    for (; pNode; pNode = pNode->next) {
        if (key[0] == pNode->kx && key[1] == pNode->ky && key[2] == pNode->kz)
            break;
    }
    if (pNode == 0) {
        const ChartRehashPair bRehash = mRehashPolicy.GetRehashRequired(mCapacity, mCount, 1);
        FChartNode* pNodeNew = (FChartNode*)EASTL_allocator_allocate(0x14, "Graphics", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        if (pNodeNew != 0) {
            pNodeNew->kx = key[0]; pNodeNew->ky = key[1]; pNodeNew->kz = key[2];
            pNodeNew->f0c = *(const int*)((const char*)key + 0xc);
        }
        pNodeNew->next = 0;
        if (bRehash.first) {
            n = c % bRehash.second;
            GrowF(bRehash.second);
        }
        pNodeNew->next = (FChartNode*)mBuckets[n];
        mBuckets[n] = pNodeNew;
        ++mCount;
        return ChartInsertResult(pNodeNew, (FChartNode**)mBuckets + n, true);
    }
    return ChartInsertResult(pNode, (FChartNode**)mBuckets + n, false);
}

// @ 0x00721bb0
ChartIterI ChartHash::FindI(const int* key)
{
    const uint32_t nBuckets = mCapacity;
    const uint32_t c = (*(const ChartIntHash*)((const char*)this + 2))(key);
    const uint32_t n = c % nBuckets;
    IChartNode* pNode = (IChartNode*)mBuckets[n];
    for (; pNode; pNode = pNode->next) {
        if (key[0] == pNode->k0 && key[1] == pNode->k1 && key[2] == pNode->k2)
            break;
    }
    return pNode ? ChartIterI(pNode, (IChartNode**)mBuckets + n) : ChartIterI((IChartNode**)mBuckets + nBuckets);
}

// @ 0x00721c30
ChartInsertResultI ChartHash::InsertI(const int* key, ChartTrueTag)
{
    const uint32_t c = (*(const ChartIntHash*)((const char*)this + 2))(key);
    uint32_t n = c % mCapacity;
    IChartNode* pNode = (IChartNode*)mBuckets[n];
    for (; pNode; pNode = pNode->next) {
        if (key[0] == pNode->k0 && key[1] == pNode->k1 && key[2] == pNode->k2)
            break;
    }
    if (pNode == 0) {
        const ChartRehashPair bRehash = mRehashPolicy.GetRehashRequired(mCapacity, mCount, 1);
        IChartNode* pNodeNew = (IChartNode*)EASTL_allocator_allocate(0x14, "Graphics", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        if (pNodeNew != 0) {
            pNodeNew->k0 = key[0]; pNodeNew->k1 = key[1]; pNodeNew->k2 = key[2];
            pNodeNew->f0c = key[3];
        }
        pNodeNew->next = 0;
        if (bRehash.first) {
            n = c % bRehash.second;
            GrowI(bRehash.second);
        }
        pNodeNew->next = (IChartNode*)mBuckets[n];
        mBuckets[n] = pNodeNew;
        ++mCount;
        return ChartInsertResultI(pNodeNew, (IChartNode**)mBuckets + n, true);
    }
    return ChartInsertResultI(pNode, (IChartNode**)mBuckets + n, false);
}

// eastl::vector's header declares no default constructor, so the vectors below are emptied by hand, in address order.
template <class Vector>
static __forceinline int EmptyVector(Vector& v)
{
    v.mpBegin = 0;
    v.mpEnd = 0;
    v.mpCapacity = 0;
    return 0;
}

// The owner empties mHeapEntries.
inline SP::cHeap::cHeap() {}

// @ 0x00722010 ??0cMeshClusterer@SP@@QAE@XZ
cMeshClusterer::cMeshClusterer()
    : mMeshData(),
      mClusterIndices(EmptyVector(mClusterInfo), 0, 4, 0, false),
      mNumClusterElements(0),
      mClusterFaces(0, 0, 4, 0, false)
{
    mSection = 0;
    EmptyVector(mFaceClusters);
    EmptyVector(mDualEdges);
    EmptyVector(mEdgeHeap.mHeapEntries);
    mMaxError = -1.0f;
    mNumClusters = 0;
    mCostType = 0;
}

void __cdecl FreeChartThing(ChartHash* this_)
{
    if (this_->mBuckets != 0 && ((int*)this_->mBuckets)[-1] != 0)
        EASTL_allocator_deallocate(this_->mBuckets);
}

inline const SP::cHeapEntry* SP::cHeap::Min() const { return mHeapEntries[0]; }

inline SP::cHeapEntry* SP::cHeap::RemoveMin()
{
    if (mHeapEntries.size() == 0)
        return 0;
    SP::cHeapEntry* entry = mHeapEntries[0];
    entry->mHeapIndex = -1;
    mHeapEntries[0] = mHeapEntries.mpEnd[-1];
    mHeapEntries[0]->mHeapIndex = 0;
    mHeapEntries.mpEnd--;
    HeapifyDown(0);
    return entry;
}

static __forceinline void AddTo(cSPVector3& a, const cSPVector3& b)
{
    float x = a.x + b.x;
    float y = a.y + b.y;
    float z = a.z + b.z;
    a.x = x;
    a.y = y;
    a.z = z;
}

inline void SP::cMeshClusterer::MergeClusters(int c0, int c1)
{
    cFaceCluster* clusters = mFaceClusters.mpBegin;
    cFaceCluster& a = clusters[c0];
    cFaceCluster& b = clusters[c1];
    AddTo(a.mSumAreaNormal, b.mSumAreaNormal);
    AddTo(a.mSumAreaPoint, b.mSumAreaPoint);
    a.mArea += b.mArea;
    MergeEdgeLists(c0, c1);
    b.mParentCluster = c0;
    mNumClusters--;
}

// @ 0x007221c0
void cMeshClusterer::CollapseEdges()
{
    while ((int)mEdgeHeap.mHeapEntries.size() > 0) {
        if (!(mMaxError < 0.0f || mEdgeHeap.Min()->mCost < mMaxError))
            break;
        cDualEdge* e = static_cast<cDualEdge*>(mEdgeHeap.RemoveMin());
        int c0 = e->mClusters[0];
        int c1 = e->mClusters[1];
        if (c0 != c1)
            MergeClusters(c0, c1);
    }
}

void* __cdecl Insert34Vec(void* v, void* pos, void* val)
{
    (void)v; (void)pos; (void)val;
    return 0;
}

void __cdecl VectorAppend8Impl(void* dstEnd, void* val)
{
    (void)dstEnd; (void)val;
}

// @ 0x00722520
__declspec(noinline) void IntVector::DoInitialize(int n, int value, IntegralFillTag)
{
    int* p;
    if (n != 0)
        p = (int*)EASTL_allocator_allocate(n * 4, "Graphics", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    else
        p = 0;
    this->mpBegin = p;
    this->mpCapacity = p + n;
    this->mpEnd = p + n;
    if (n > 0) {
        for (; n != 0; n--)
            *p++ = value;
    }
}

// @ 0x00722580
void __cdecl VecInsert18(int* v, void* pos, uint32_t n, void* val)
{
    (void)v; (void)pos; (void)n; (void)val;
}

// @ 0x00722770
void __cdecl VecInsert28(int* v, void* pos, uint32_t n, void* val)
{
    (void)v; (void)pos; (void)n; (void)val;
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

int __cdecl FindOrInsertF(void* hash, float* key)
{
    (void)hash;
    int* p = (int*)((char*)key + 0xc);
    return *p;
}

void __cdecl SwapVecIfOwned(int* a, int* b)
{
    int* t0 = (int*)a[0]; int* t1 = (int*)a[1]; int* t2 = (int*)a[2];
    a[0] = b[0]; a[1] = b[1]; a[2] = b[2];
    b[0] = (int)t0; b[1] = (int)t1; b[2] = (int)t2;
}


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
__declspec(noinline) IntVector::IntVector(int count, int value)
{
    IntegralFillTag tag;
    DoInitialize(count, value, tag);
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
        const uint32_t bytes = n * sizeof(uint32_t);
        return (uint32_t*)EASTL_allocator_allocate(bytes, "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
    }
    __forceinline explicit ZeroVecU32(unsigned n) {
        uint32_t*& begin = mpBegin;
        begin = n ? DoAllocate(n) : 0;
        mpCapacity = mpBegin + n;
        for (uint32_t i = 0; i < n; ++i)
            begin[i] = 0;
        mpEnd = mpCapacity;
    }
    ~ZeroVecU32() {
        if (mpBegin && ((int*)mpBegin)[-1])
            EASTL_allocator_deallocate(mpBegin);
    }
};

static __forceinline int FindPositionStream(int section, const SP::cMeshData* mesh) { return FindMeshStreamIndex((const Model*)mesh, section, 1, 0, 0); }
// Whether the face behind this adjacency entry is missing or belongs to another cluster.
static __forceinline bool IsClusterBorder(const cFaceCluster* faces, int neighbour, int cluster)
{
    bool border;
    if (neighbour < 0) {
        border = true;
    } else {
        border = false;
        if (faces[neighbour / 3].mParentCluster != cluster) border = true;
    }
    return border;
}

// @ 0x00723140
void MeshBuild::Build()
{
    if (mTotal != 0) return;
    int j = FindPositionStream(mMeshIdx, mMesh);
    if (j < 0) return;
    PrepareSubMesh(&mMesh->Section(mMeshIdx));
    int slot = LookupView(mMesh, 0x16, mMeshIdx, 0xf, 0xe);
    SP::cMeshData*& meshRef = mMesh;
    SP::cMeshData* mesh = meshRef;
    SP::cEltArrayRef adj(mesh->EltArrayElts(slot));
    int vertCount = mMesh->EltArrayElts(mMeshIdx, j).mNumElts;
    SP::cIndexArrayRef& idxView = mMesh->EltIndices(mMeshIdx, j);
    SP::cEltArrayRef out(idxView.mNumElts, 0, 4, 4, 0, false);
    AllocViewE(&out);
    ZeroVecU32 map((uint32_t)vertCount);
    int nEdges = (int)(mEdgesEnd - mEdges);
    int counter = 0;
    int k = 0;
    // No code: the extra uses of nEdges give chunkId its stack slot.
    if (k) { mTotal = (nEdges + 1) + (nEdges + 2) + (nEdges + 3) + (nEdges + 4) + (nEdges + 5) + (nEdges + 6) + (nEdges + 7); }
    if (mChunkCount > 0) {
        int chunkId = nEdges;
        do {
            memset(map.mpBegin, 0xff, vertCount * 4);
            SP::cClusterInfo* c = &mChunks[k];
            c->mIndicesStart = counter;
            c->mBorderIndicesStart = counter;
            for (int face = c->mFacesStart; face < c->mFacesEnd; ++face) {
                int base = *(int*)(mTri.data + (uint32_t)mTri.stride * face) * 3;
                uint32_t v0 = ViewU32Index(idxView, base);
                uint32_t v1 = ViewU32Index(idxView, base + 1);
                uint32_t v2 = ViewU32Index(idxView, base + 2);
                bool f0 = IsClusterBorder(mEdges, *(int*)(adj.mData + (uint32_t)adj.mEltStride * base + 4), chunkId);
                bool f1 = IsClusterBorder(mEdges, *(int*)(adj.mData + (uint32_t)adj.mEltStride * (base + 1) + 4), chunkId);
                int n2 = *(int*)(adj.mData + (uint32_t)adj.mEltStride * (base + 2) + 4);
                bool f2 = (n2 < 0) || mEdges[n2 / 3].mParentCluster != chunkId;
                if (f2 || f0) TakeIndex(map.mpBegin, v0, counter);
                if (f0 || f1) TakeIndex(map.mpBegin, v1, counter);
                if (f1 || f2) TakeIndex(map.mpBegin, v2, counter);
            }
            c->mBorderIndicesEnd = counter;
            for (int face = c->mFacesStart; face < c->mFacesEnd; ++face) {
                int base = *(int*)(mTri.data + (uint32_t)mTri.stride * face) * 3;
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
            c->mIndicesEnd = counter;
            ++k;
            ++chunkId;
        } while (k < mChunkCount);
    }

    mOut.mNumElts = out.mNumElts;
    mOut.mData = out.mData;
    mOut.mEltSize = out.mEltSize;
    mOut.mEltStride = out.mEltStride;
    mOut.mDataRC = out.mDataRC;
    mTotal = counter;
}

struct Object_00723680 {
    virtual ~Object_00723680();
};
struct AtomicCount_00723680 {
    volatile long mnValue;
    AtomicCount_00723680(long value) { SetValue(value); }
    long SetValue(long value) { return _InterlockedExchange(&mnValue, value); }
};
struct RefCounted_00723680 {
    AtomicCount_00723680 mnRefCount;   // +0x04
    RefCounted_00723680() : mnRefCount(0) {}
    virtual ~RefCounted_00723680();
};
struct IntAllocator_00723680 {
    IntAllocator_00723680() {}
};
static __forceinline void FillInts_00723680(int* first, unsigned int count, const int& value)
{
    for (; count > 0; --count, ++first)
        *first = value;
}
struct IntVectorBase_00723680 {
    int* mpBegin;   // +0x00
    int* mpEnd;   // +0x04
    int* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    IntVectorBase_00723680(unsigned int count, const IntAllocator_00723680& allocator);   // 0x004aa350
};
struct IntVector_00723680 : IntVectorBase_00723680 {
    __forceinline explicit IntVector_00723680(unsigned int count, const IntAllocator_00723680& allocator = IntAllocator_00723680()) : IntVectorBase_00723680(count, allocator)
    {
        FillInts_00723680(mpBegin, count, 0);
        mpEnd = mpBegin + count;
    }
    ~IntVector_00723680();
};
struct IntArray_00723680 : Object_00723680, RefCounted_00723680 {
    IntVector_00723680 mValues;   // +0x0c
    int mnReserved;   // +0x20
    IntArray_00723680(int count);
    virtual ~IntArray_00723680();
};
// @ 0x00723680
IntArray_00723680::IntArray_00723680(int count)
    : mValues(count), mnReserved(0)
{
}

// @ 0x00723720
IntVecObj::IntVecObj(int n, const int& v)
{
    mVec.Fill(n, v);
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

template <typename T> struct ChartVectorBase {
    T* mpBegin;   // +0x00
    T* mpEnd;   // +0x04
    T* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
};
struct EmptyTag_00723930 {};
struct Entry_00723930 {
    int mData[2];
};
template <typename T> struct Iterator_00723930 {
    T* mpItem;
    explicit Iterator_00723930(T* const& item) : mpItem(item) {}
    T* base() const { return mpItem; }
};
Iterator_00723930<Entry_00723930> CopyEntries_00479c00(Iterator_00723930<Entry_00723930> first, Iterator_00723930<Entry_00723930> last, Iterator_00723930<Entry_00723930> destination, EmptyTag_00723930 tag);   // 0x00479c00
static __forceinline Entry_00723930* CopyRange_00723930(Entry_00723930* first, Entry_00723930* last, Entry_00723930* destination)
{
    EmptyTag_00723930 tag;
    const Iterator_00723930<Entry_00723930> end(CopyEntries_00479c00(Iterator_00723930<Entry_00723930>(first), Iterator_00723930<Entry_00723930>(last), Iterator_00723930<Entry_00723930>(destination), tag));
    return end.base();
}
struct ChartEntryVector : ChartVectorBase<Entry_00723930> {
    __forceinline ChartEntryVector(const ChartEntryVector& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        ((Vec8Buf*)this)->Alloc(count, other.mAllocator);
        mpEnd = CopyRange_00723930(other.mpBegin, other.mpEnd, mpBegin);
    }
    ~ChartEntryVector();
    void FreeStorage();
};
static __forceinline float* CopyFloats_00723930(const float* first, const float* last, float* destination)
{
    return (float*)memcpy(destination, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
struct ChartFloatVector : ChartVectorBase<float> {
    __forceinline ChartFloatVector(const ChartFloatVector& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        ((FloatVec*)this)->Alloc(count, other.mAllocator);
        float* const end = CopyFloats_00723930(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~ChartFloatVector();
    void FreeStorage();
};
struct Chart_00723930 {
    int i0;   // +0x00
    float f4;   // +0x04
    float f8;   // +0x08
    int iC;   // +0x0c
    int i10;   // +0x10
    ChartEntryVector v14;   // +0x14
    float f28;   // +0x28
    float f2C;   // +0x2c
    uint8_t b30;   // +0x30
    ChartFloatVector v34;   // +0x34
    ChartFloatVector v48;   // +0x48
    int i5C;   // +0x5c
    int i60;   // +0x60
    int i64;   // +0x64
    Chart_00723930(const Chart_00723930& other);
};
struct Chart68Copy {
    int i0;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    int i38;
    int i3c;
    int i40;
    int i44;
    int i48;
    int i4c;
    ChartEntryVector v50;
    Chart68Copy(const Chart68Copy& other);
};

// @ 0x00721d80
Chart68Copy::Chart68Copy(const Chart68Copy& other)
    : i0(other.i0), f04(other.f04), f08(other.f08), f0c(other.f0c), f10(other.f10), f14(other.f14), f18(other.f18), f1c(other.f1c), f20(other.f20), f24(other.f24), f28(other.f28), f2c(other.f2c), f30(other.f30), f34(other.f34), i38(other.i38), i3c(other.i3c), i40(other.i40), i44(other.i44), i48(other.i48), i4c(other.i4c), v50(other.v50)
{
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

struct R_s00723af0 {
    static void __cdecl FUN_00f337a0(...);
    static int __cdecl FUN_00f339d0(...);
    static void __cdecl FUN_00f47380(...);
};
struct il2c_m1_00723af0 {
    __forceinline void f_s00723af0() {
        int t1034;
        t1034 = (int)(*(int*)((char*)this));
        if (t1034 != (int)0) {
            if ((int)*(int*)((char*)(t1034) - 4) != (int)0) {
                operator delete[]((void *)t1034);
            }
        }
    }
};
// @ 0x00723af0
void Vec56::DoAssign(const Xform56* first, const Xform56* last, int)
{
    char* __restrict rp_self = (char*)this;
    int t1007 = *(int*)rp_self;
    int t1018 = ((int)last - (int)first) / 56;
    if ((unsigned int)t1018 > (unsigned int)((*(int*)(rp_self + 8) - t1007) / 56)) {
        int t1030 = (int)((Vec56*)this)->AllocateAndCopy((unsigned int)t1018, (Xform56 const *)first, (Xform56 const *)last);
        ((il2c_m1_00723af0*)this)->f_s00723af0();
        int t1040 = t1030 + (((t1018 * 8) - t1018) * 8);
        *(int*)rp_self = t1030;
        *(int*)(rp_self + 4) = t1040;
        *(int*)(rp_self + 8) = t1040;
        return;
    }
    int t1054 = (*(int*)(rp_self + 4) - t1007) / 56;
    if ((unsigned int)t1018 <= t1054) {
        *(int*)(rp_self + 4) = (int)FUN_00f339d0((cSPTransform *)first, (cSPTransform *)last, (cSPTransform *)t1007);
        return;
    }
    int t1065 = (int)first + (((t1054 * 8) - t1054) * 8);
    FUN_00f339d0((cSPTransform *)first, (cSPTransform *)t1065, (cSPTransform *)t1007);
    R_s00723af0::FUN_00f337a0((unsigned int)((int)((int)&last)), t1065, (unsigned int)((int)((int)*(volatile int*)&(last))), (unsigned int)((int)(*(int*)(rp_self + 4))), last);
    *(int*)(rp_self + 4) = (int)last;
}

// @ 0x00723cf0
void PairVec::Reset(uint32_t nVerts, uint32_t nPairs, int a, int b, uint8_t flag)
{
    InsBE* pEnd = mpEnd;
    uint32_t size = pEnd - mpBegin;
    if (nPairs > size) {
        InsBE tmp;
        DoInsertValues(pEnd, nPairs - size, tmp);
    } else {
        Erase(reinterpret_cast<char*>(mpBegin + nPairs), reinterpret_cast<char*>(pEnd));
    }
    mVerts.resize(nVerts);
    mCount = nPairs;
    mField2C = 0;
    mField34 = a;
    mField38 = b;
    mFlag3C = flag;
}

__forceinline SP::cIndexArrayRef::cIndexArrayRef() : SP::cEltArrayRef(0, 0, 0, 0, 0, false) {}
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

struct RemapIndices : eastl::VectorBase<uint32_t, eastl::sp_vector_allocator> {
    uint32_t* DoAllocate(unsigned n) {
        const uint32_t bytes = n * sizeof(uint32_t);
        return (uint32_t*)EASTL_allocator_allocate(bytes, "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
    }
    __forceinline explicit RemapIndices(unsigned n) {
        uint32_t*& begin = mpBegin;
        begin = n ? DoAllocate(n) : 0;
        mpCapacity = mpBegin + n;
        for (uint32_t i = 0; i < n; ++i)
            begin[i] = 0;
        mpEnd = mpCapacity;
    }
    __forceinline ~RemapIndices();
    void FreeStorage();
};

void __cdecl ExportSubMeshRemap(SP::cMeshData* mesh);

struct Vec3Base_4100 { float x, y, z; };
struct Vec3_4100 : public Vec3Base_4100 { Vec3_4100(const Vec3_4100& v) { x = v.x; y = v.y; z = v.z; } };
inline SP::cHeapEntry::cHeapEntry() {}
inline SP::cDualEdge::cDualEdge() {}

// @ 0x00724100
void __fastcall SetupMeshClusterer(SP::cMeshClusterer* self)
{
    const int& section = self->mSection;
    SP::cMeshData* md = self->mMeshData.mpObject;
    int secIdx = section;
    int ix = FindMeshStreamIndex((const Model *)md, secIdx, 1, 0, 0);
    if (ix < 0)
        return;

    SP::cEltArrayRef* pos = &self->mMeshData.mpObject->EltArrayElts(self->mSection, ix);
    SP::cIndexArrayRef* idx = &self->mMeshData.mpObject->EltIndices(self->mSection, ix);
    SP::cMDSection* sec = &self->mMeshData.mpObject->mSections.mpBegin[self->mSection];
    int a = FindElementArray(self->mMeshData.mpObject, 0x16, 0, 0xf, 0xe);
    SP::cEltArrayRef adj = self->mMeshData.mpObject->mEltArrays.mpBegin[a].mArray;

    if (idx->mData == 0)
        return;

    int n = sec->mVertIndices.mNumElts;
    int tris = n / 3;
    SpVector<cFaceCluster>& faceClusters = *(SpVector<cFaceCluster>*)&self->mFaceClusters;
    faceClusters.resize(tris);
    int j = 1;
    for (int t = 0; t < tris; ++t) {
        cFaceCluster& fc = faceClusters.mpBegin[t];
        uint32_t s0 = *(uint32_t*)(sec->mVertIndices.mData + sec->mVertIndices.mEltStride * (j - 1)) & SP::kEltSizeMask[sec->mVertIndices.mEltSize];
        uint32_t s1 = *(uint32_t*)(sec->mVertIndices.mData + sec->mVertIndices.mEltStride * j) & SP::kEltSizeMask[sec->mVertIndices.mEltSize];
        uint32_t s2 = *(uint32_t*)(sec->mVertIndices.mData + sec->mVertIndices.mEltStride * (j + 1)) & SP::kEltSizeMask[sec->mVertIndices.mEltSize];
        uint32_t i0 = *(uint32_t*)(idx->mData + idx->mEltStride * s0) & SP::kEltSizeMask[idx->mEltSize];
        uint32_t i1 = *(uint32_t*)(idx->mData + idx->mEltStride * s1) & SP::kEltSizeMask[idx->mEltSize];
        uint32_t i2 = *(uint32_t*)(idx->mData + idx->mEltStride * s2) & SP::kEltSizeMask[idx->mEltSize];
        Vec3_4100 p0 = *(Vec3_4100*)(pos->mData + pos->mEltStride * i0);
        Vec3_4100 p1 = *(Vec3_4100*)(pos->mData + pos->mEltStride * i1);
        Vec3_4100 p2 = *(const Vec3_4100*)(pos->mData + pos->mEltStride * i2);

        // The `if (0)` uses emit no code: they fix the order in which cl first sees the fields and these two sums.
        float y01;
        if (0) y01 = p0.x + p1.x + p2.x + p0.y + p1.y + p2.y;
        float z01;
        if (0) z01 = 0.0f;

        // Newell's method: the triangle's normal scaled by its area.
        fc.mSumAreaNormal.x = ((p0.y - p1.y) * (p0.z + p1.z) + (p1.y - p2.y) * (p1.z + p2.z) + (p2.y - p0.y) * (p2.z + p0.z)) * 0.5f;
        fc.mSumAreaNormal.y = ((p0.z - p1.z) * (p0.x + p1.x) + (p1.z - p2.z) * (p1.x + p2.x) + (p2.z - p0.z) * (p2.x + p0.x)) * 0.5f;
        y01 = p0.y + p1.y;
        cSPVector3& normal = fc.mSumAreaNormal;
        normal.z = ((p0.x - p1.x) * y01 + (p1.x - p2.x) * (p1.y + p2.y) + (p2.x - p0.x) * (p2.y + p0.y)) * 0.5f;
        float length = sqrtf(((fc.mSumAreaNormal.y * fc.mSumAreaNormal.y) + (fc.mSumAreaNormal.z * fc.mSumAreaNormal.z)) + (fc.mSumAreaNormal.x * fc.mSumAreaNormal.x));
        float x01 = p0.x + p1.x;
        z01 = p0.z + p1.z;
        float& faceArea = fc.mArea;
        faceArea = length;

        // The centroid, weighted by the area.
        float sumX = x01 + p2.x;
        float sumY = p2.y + y01;
        float sumZ = p2.z + z01;
        const float area = fc.mArea;
        float weightedX = area * sumX;
        float weightedY = area * sumY;
        float weightedZ = area * sumZ;
        fc.mSumAreaPoint.x = weightedX * (1.0f / 3.0f);
        fc.mSumAreaPoint.y = weightedY * (1.0f / 3.0f);
        fc.mSumAreaPoint.z = weightedZ * (1.0f / 3.0f);
        fc.mFirstEdge = -1;
        fc.mParentCluster = -1;
        fc.mPreviousDE = 0;
        j += 3;
    }

    self->mNumClusters = (int)(faceClusters.mpEnd - faceClusters.mpBegin);

    int numEdges = 0;
    for (int i = 0; i < n; ++i) {
        int nb = *(const int*)(adj.mData + 4 + i * adj.mEltStride);
        if (nb >= 0 && nb > i)
            ++numEdges;
    }

    {
        cDualEdge zero;
        memset(&zero, 0, sizeof(zero));
        ((Vec24*)&self->mDualEdges)->resize((unsigned)numEdges, (const Vertex3D*)&zero);
    }

    int e = 0;
    for (int i = 0; i < n; ++i) {
        int nb = *(const int*)(adj.mData + 4 + i * adj.mEltStride);
        if (nb >= 0 && nb > i) {
            cDualEdge* edge = &self->mDualEdges.mpBegin[e];
            int c0 = (unsigned)i / 3;
            int c1 = nb / 3;
            edge->mClusters[0] = c0;
            edge->mClusters[1] = c1;
            edge->mNextEdges[0] = self->mFaceClusters.mpBegin[c0].mFirstEdge;
            self->mFaceClusters.mpBegin[c0].mFirstEdge = e;
            edge->mNextEdges[1] = self->mFaceClusters.mpBegin[c1].mFirstEdge;
            self->mFaceClusters.mpBegin[c1].mFirstEdge = e + numEdges;
            self->UpdateDualEdge(self->mFaceClusters.mpBegin[c0], self->mFaceClusters.mpBegin[c1], edge);
            SpVector<cHeapEntry*>& h = *(SpVector<cHeapEntry*>*)&self->mEdgeHeap.mHeapEntries;
            cHeapEntry* entry = edge;
            h.push_back(entry);
            entry->mHeapIndex = (int)(h.mpEnd - h.mpBegin) - 1;
            self->mEdgeHeap.HeapifyUp((int)(h.mpEnd - h.mpBegin) - 1);
            ++e;
        }
    }
}


// The hull's points and vectors as FindConvexHull sees them, with the eastl members inlined.
struct HullPoint {
    float x, y;
    HullPoint() {}
    HullPoint(const HullPoint& v) { x = v.x; y = v.y; }
};
template <class T> static __forceinline T* CopyDown(T* first, T* last, T* dest)
{
    for (; first != last; ++dest, ++first) *dest = *first;
    return dest;
}
template <class T> static __forceinline void DestroyTail(T* first, T* last)
{
    for (; first < last; ++first) first->~T();
}
struct HullVector {
    HullPoint* mpBegin; HullPoint* mpEnd; HullPoint* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    HullPoint& operator[](unsigned i) { return mpBegin[i]; }
    HullPoint& back() { return *(mpEnd - 1); }
    HullPoint* data() { return mpBegin; }
    void pop_back() { --mpEnd; }
    __forceinline void push_back(const HullPoint& value)
    {
        if (mpEnd < mpCapacity) ::new((void*)mpEnd++) HullPoint(value);
        else                    ((VecAppend8*)this)->Append(mpEnd, (void*)&value);
    }
    __forceinline HullPoint* erase(HullPoint* first, HullPoint* last)
    {
        HullPoint* const end = CopyDown(last, mpEnd, first);
        DestroyTail(end, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void resize(unsigned n)
    {
        if (n > size()) ((Pt2Vec*)this)->DoInsertValues((Pt2*)mpEnd, n - size(), (const Pt2&)HullPoint());
        else            erase(mpBegin + n, mpEnd);
    }
};
struct FixedHull : HullVector {
    int mAllocator; HullPoint* mpPoolBegin; int mUnknown14;
    char mBuffer[64 * sizeof(HullPoint)];
    FixedHull() { mpPoolBegin = (HullPoint*)mBuffer; mpBegin = mpPoolBegin; mpEnd = mpPoolBegin; mpCapacity = mpPoolBegin + 64; }
    ~FixedHull() { if (mpBegin && mpBegin != mpPoolBegin) EASTL_allocator_deallocate(mpBegin); }
};
struct HullEdge { float x, y; HullEdge(float a, float b) : x(a), y(b) {} };
static __forceinline HullEdge operator-(const HullPoint& a, const HullPoint& b) { return HullEdge(a.x - b.x, a.y - b.y); }

// @ 0x007247c0
__declspec(noinline) void __cdecl SP::FindConvexHull(const cSPVector2* points, int n, eastl::vector<cSPVector2, eastl::sp_vector_allocator>* result)
{
    const HullPoint* const pts = (const HullPoint*)points;
    HullVector& out = *(HullVector*)result;
    FixedHull hull;

    // the walk starts at the leftmost point
    int start = 0;
    HullPoint best; best = pts[0];
    for (int i = 1; n > i; ++i) {
        if (pts[i].x < best.x) {
            best.x = pts[i].x;
            start = i;
        }
    }

    hull.push_back(pts[start]);
    int next = (start + 1) % n;
    while (next != start) {
        hull.push_back(pts[next]);
        next = (next + 1) % n;
        do {
            const HullEdge last = hull.back() - hull[hull.size() - 2];
            const HullEdge turn = pts[next] - hull.back();
            if (!(last.x * turn.y - turn.x * last.y < 0.0f))
                break;
            hull.pop_back();
        } while (hull.size() > 1);
    }

    out.resize(hull.size());
    memcpy(out.data(), hull.data(), hull.size() * sizeof(HullPoint));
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
int  GetFormatIndex(const cMeshData* meshData, int section, int eltArray);   // 0x0071e040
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

    const SP::cEltArrayRef& adjData = mesh->mEltArrays.mpBegin[adjArray].mArray;
    SP::cEltArrayRef edgeMap(adjData.mNumElts, 0, 4, 4, 0, false);
    AllocViewE(&edgeMap);
    Memset32(edgeMap.mData, 0xffffffff, (int)(edgeMap.mEltSize * edgeMap.mNumElts) / 4);

    int numSections = (int)(mesh->mSections.mpEnd - mesh->mSections.mpBegin);
    for (int s = 0; s < numSections; s++) {
        int posFmt = GetFormatIndex(mesh, s, posArray);
        if (posFmt < 0)
            continue;

        SP::cIndexArrayRef adjIdx;
        int adjFmt = GetFormatIndex(mesh, s, adjArray);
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
                int* const out = corners.data();
                for (int i = 0; i < n; i++) {
                    out[i] = *(const uint32_t*)p;
                    p += vertIdx.mEltStride;
                }
            } else if (vertIdx.mEltSize == 2) {
                n = vertIdx.mNumElts;
                corners.resize(n);
                const unsigned char* p = vertIdx.mData;
                int* const out = corners.data();
                for (int i = 0; i < n; i++) {
                    out[i] = *(const unsigned short*)p;
                    p += vertIdx.mEltStride;
                }
            }
        } else {
            n = mesh->mSections.mpBegin[s].mNumVertices;
            corners.resize(n);
            for (int i = 0; i < n; i++)
                corners[i] = i;
        }

        SpVector<int> remap(n, 0);
        int numOut = 0;
        int nTris = n / 3;
        if (posIdx.mEltSize == 4)
            CompactTriangles<uint32_t>(posIdx, adjIdx, edgeMap, corners.data(), remap.data(), nTris, numOut);
        else if (posIdx.mEltSize == 2)
            CompactTriangles<unsigned short>(posIdx, adjIdx, edgeMap, corners.data(), remap.data(), nTris, numOut);

        EA::Thread::ThreadSleep(0);
        if (numOut == n)
            continue;

        corners.resize_inline(numOut);
        SP::cEltArrayRef newIndices((int)corners.size(), corners.data(), 4, 4, 0, false);
        CopyEltArray(&newIndices, &mesh->mSections.mpBegin[s].mVertIndices);
        const int end = numOut;
        remap.push_back(end);

        SpVector<int> prims;
        FindPrimitives(mesh, &prims, s, 0, -1);
        const int* const newCorner = remap.data();
        const int nPrims = (int)prims.size();
        for (int i = 0; i < nPrims; i++) {
            SP::cMDPrimitive& prim = mesh->mPrimitives.mpBegin[prims[i]];
            prim.mStart = newCorner[prim.mStart];
            prim.mEnd = newCorner[prim.mEnd];
        }

        if (adjIdx.mData) {
            MakeEltArrayUnique(&adjIdx);
            // collapse every ring to one representative (stored as -2 - rep)
            const int nVerts = section->mVertIndices.mNumElts;
            for (int i = 0; i < nVerts; i++) {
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

// The vector of eight-byte elements whose range insert SPStarManager.cpp defines; retail shares the code.
struct P2;
struct ForwardIteratorTag_s0051_07d0 { ForwardIteratorTag_s0051_07d0() {} };
struct Vec8I {
    void insert(P2* position, P2* first, P2* last, ForwardIteratorTag_s0051_07d0 tag);   // 0x005107d0
};

namespace SP {
// The boundary points of a cluster, with the eastl members retail inlines.
struct BoundaryVector : eastl::vector<cSPVector2, eastl::sp_vector_allocator> {
    void DoInsertValues(cSPVector2* position, uint32_t n, const cSPVector2& value);   // 0x00479830
    cSPVector2* erase(cSPVector2* first, cSPVector2* last)
    {
        cSPVector2* const end = CopyDown(last, mpEnd, first);
        DestroyTail(end, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void Append(uint32_t n, const cSPVector2& value) { DoInsertValues(mpEnd, n, value); }
    void resize(uint32_t n)
    {
        if (n > size())
            Append(n - size(), cSPVector2());
        else
            erase(mpBegin + n, mpEnd);
    }
    void insert(cSPVector2* position, const cSPVector2* first, const cSPVector2* last)
    {
        ((Vec8I*)this)->insert((P2*)position, (P2*)first, (P2*)last, ForwardIteratorTag_s0051_07d0());
    }
};
inline void FindConvexHull(const BoundaryVector& points, BoundaryVector* hull)
{
    const cSPVector2* const begin = points.mpBegin;
    FindConvexHull(begin, (int)(points.mpEnd - begin), hull);
}
inline void FindBestRectAxis(const BoundaryVector& points, cSPVector2* bmin, cSPVector2* bmax, cSPVector2* axis)
{
    const cSPVector2* const begin = points.mpBegin;
    FindBestRectAxis(begin, (int)(points.mpEnd - begin), bmin, bmax, axis);
}
static inline uint32_t ReadIndex(const cIndexArrayRef& indices, int i)
{
    return *(const uint32_t*)(indices.mData + indices.mEltStride * i) & kEltIndexMasks[indices.mEltSize - 1];
}
struct IndexMap {                                         // eastl::vector<unsigned int>
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    int mAllocator[2];
    static uint32_t* DoAllocate(const uint32_t& n) { return n ? (uint32_t*)SpAllocate(n * sizeof(uint32_t)) : 0; }
    __forceinline explicit IndexMap(uint32_t n)
    {
        uint32_t** const begin = &mpBegin;
        *begin = DoAllocate(n);
        mpCapacity = mpBegin + n;
        uint32_t* current = mpBegin;
        for (; n > 0; --n)
            *current++ = 0;
        mpEnd = mpCapacity;
    }
    ~IndexMap() { SpFree(mpBegin); }
    uint32_t& operator[](int i) { return mpBegin[i]; }
};
// eastl::vector's fill insert for an eight-byte element, called out of line as in retail (0x00479830). The body has to be
// visible here: the compiler sees that `value` is only read, so AssignCharts' fill value can share the stack slot of `bmin`.
// A copy that does the same work but is not retail's code: the matched one is in SPGonzago/InteractionAgent.cpp.
__declspec(noinline) void BoundaryVector::DoInsertValues(cSPVector2* position, uint32_t n, const cSPVector2& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const cSPVector2 temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            cSPVector2* const pEnd = mpEnd;
            if (n < nExtra) {
                CopyDown(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                for (cSPVector2* d = pEnd, *s = pEnd - n; s != position;) *--d = *--s;
                for (cSPVector2* p = position; p != position + n; ++p) *p = temp;
            } else {
                for (uint32_t i = 0; i < n - nExtra; ++i) mpEnd[i] = temp;
                mpEnd += n - nExtra;
                CopyDown(position, pEnd, mpEnd);
                mpEnd += nExtra;
                for (cSPVector2* p = position; p != pEnd; ++p) *p = temp;
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        cSPVector2* const pNewData = nNewSize ? (cSPVector2*)SpAllocate(nNewSize * sizeof(cSPVector2)) : 0;
        cSPVector2* pNewEnd = CopyDown(mpBegin, position, pNewData);
        for (uint32_t i = 0; i < n; ++i) pNewEnd[i] = value;
        pNewEnd = CopyDown(position, mpEnd, pNewEnd + n);
        SpFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
// Texture coordinates as points; z stays unset, as in retail.
static __forceinline BoundaryVector& Boundary(cClusterInfo& ci) { return (BoundaryVector&)ci.mBoundaryCoords; }
// Frame vectors: the three components are all worked out before the first is stored.
namespace ChartFrame {
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
inline Vector3 Scaled(const Vector3& a, float s)
{
    const float x = a.x * s;
    const float y = a.y * s;
    const float z = a.z * s;
    Vector3 r = { x, y, z };
    return r;
}
inline Vector3 Normalized(const Vector3& v)
{
    float len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    float inv = 1.0f / len;
    return Scaled(v, inv);
}
inline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
// a * s + b * t
inline Vector3 Combine(const cSPVector3& a, float s, const cSPVector3& b, float t)
{
    const float bx = b.x * t;
    const float by = b.y * t;
    const float bz = b.z * t;
    const float ax = a.x * s;
    const float ay = a.y * s;
    const float az = a.z * s;
    const float x = ax + bx;
    const float y = ay + by;
    const float z = az + bz;
    Vector3 r = { x, y, z };
    return r;
}
inline void Assign(cSPVector3& out, const Vector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
}  // namespace ChartFrame
inline cSPVector3 CrossProduct(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline cSPVector3 Offset(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline void SetXY(cSPVector3& out, const cSPVector2& v) { out.x = v.x; out.y = v.y; }
static __forceinline cSPVector2& Subtract(cSPVector2& a, const cSPVector2& b) { const float x = a.x - b.x; const float y = a.y - b.y; a.x = x; a.y = y; return a; }
static __forceinline cSPVector2& Scale(cSPVector2& a, float s) { const float ax = a.x; const float ay = a.y; a.x = ax * s; a.y = ay * s; return a; }
// Half the x and y sums of Newell's method.
static __forceinline cSPVector2 TriangleNormal(const cSPVector3& p0, const cSPVector3& p1, const cSPVector3& p2)
{
    const float y1 = p1.y;
    const float y2 = p2.y;
    const float y0 = p0.y;
    const float z2 = p2.z;
    const float z1 = p1.z;
    const float x0 = p0.x;
    const float x1 = p1.x;
    const float x2 = p2.x;
    cSPVector2 n;
    n.x = 0.5f * ((y1 - y2) * (z1 + z2) + (y0 - y1) * (p0.z + z1) + (y2 - y0) * (z2 + p0.z));
    n.y = 0.5f * ((p0.z - z1) * (x0 + x1) + (z1 - z2) * (x1 + x2) + (z2 - p0.z) * (x2 + x0));
    return n;
}
static __forceinline float& Component(cSPVector2& v, int i) { return (&v.x)[i]; }
static __forceinline const float& Component(const cSPVector2& v, int i) { return (&v.x)[i]; }
static __forceinline float Length(const cSPVector2& v) { return sqrtf(v.x * v.x + v.y * v.y); }

}  // namespace SP
struct Model;
int __cdecl FindMeshStreamIndex(const Model* m, int meshIndex, int semantic, int usageIdx, int number);  // 0x0071e090

// @ 0x00725e40
// Projects every cluster onto a tangent frame of its normal and stores the result as a new texture coordinate array.
void SP::cMeshClusterer::AssignCharts(int texCoordSet, bool normalize, bool alignToBoundary)
{
    ((MeshBuild*)this)->Build();

    int formatIndex = FindFormatEntry(mMeshData, mSection, 1 /*kMDPosition*/, 0, 0);
    cEltArrayRef& positions = mMeshData.mpObject->EltArrayElts(mSection, formatIndex);
    cIndexArrayRef& positionIndices = mMeshData.mpObject->EltIndices(mSection, formatIndex);

    // cluster element -> vertex index
    IndexMap vertIndex(mNumClusterElements);
    for (int i = 0; i < mNumClusters; ++i) {
        cClusterInfo& ci = mClusterInfo[i];
        for (int f = ci.mFacesStart; f < ci.mFacesEnd; ++f) {
            const int e = EltAt<int>(mClusterFaces, f) * 3;
            for (int j = 0; j < 3; ++j)
                vertIndex[EltAt<int>(mClusterIndices, e + j)] = ReadIndex(positionIndices, e + j);
        }
    }

    cEltArrayRef uvs(mNumClusterElements, (void*)0, sizeof(cSPVector2), (IRefCount*)0, false);
    AllocateEltArray(uvs);

    for (int i = 0; i < mNumClusters; ++i) {
        cClusterInfo& ci = mClusterInfo[i];
        cSPVector2& minUV = ci.mMinUV;
        cSPVector2& maxUV = ci.mMaxUV;

        cSPVector3 a = ChartFrame::Normalized(OrthogonalVector(ci.mNormal));
        cSPVector3 b = CrossProduct(ci.mNormal, a);
        const cSPVector3 u = a;
        const cSPVector3 v = b;
        int numBorder = ci.mBorderIndicesEnd - ci.mBorderIndicesStart;

        if (alignToBoundary && numBorder > 4) {
            cSPVector2 bmin, bmax, axis;
            Boundary(ci).resize(numBorder);
            for (int k = ci.mBorderIndicesStart; k < ci.mBorderIndicesEnd; ++k) {
                cSPVector3 d = Offset(EltAt<cSPVector3>(positions, vertIndex[k]), ci.mCentre);
                const float x = Dot(d, u);
                const float y = Dot(d, v);
                Boundary(ci).mpBegin[k - ci.mBorderIndicesStart] = cSPVector2(x, y);
            }
            RemoveDuplicatePoints(&Boundary(ci));
            FindConvexHull(Boundary(ci), &Boundary(ci));
            MinMaxIndices((const float* const*)&Boundary(ci), (int*)&bmin, (int*)&bmax);
            FindBestRectAxis(Boundary(ci), &bmin, &bmax, &axis);
            ChartFrame::Assign(a, ChartFrame::Combine(u, axis.x, v, axis.y));
            const float s = -axis.y;
            ChartFrame::Assign(b, ChartFrame::Combine(u, s, v, axis.x));
        }

        ci.mMinUV = cSPVector2(FLT_MAX, FLT_MAX);
        ci.mMaxUV = cSPVector2(-FLT_MAX, -FLT_MAX);
        for (int k = ci.mIndicesStart; k < ci.mIndicesEnd; ++k) {
            const cSPVector3& p = EltAt<cSPVector3>(positions, vertIndex[k]);
            const cSPVector3& centre = ci.mCentre;
            cSPVector3 d = ChartFrame::Difference(p, centre);
            const float x = Dot(d, a);
            const float y = -Dot(d, b);
            cSPVector2 uv(x, y);
            EltAt<cSPVector2>(uvs, k) = uv;
            for (int j = 0; j < 2; ++j) {
                const float value = Component(uv, j);
                if (value < Component(minUV, j)) Component(minUV, j) = value;
                if (value > Component(maxUV, j)) Component(maxUV, j) = value;
            }
        }

        if (normalize) {
            cSPVector2 extent = ci.mMaxUV - ci.mMinUV;
            const float& size = Max(extent.x, extent.y);
            float scale = 1.0f;
            if (size > 0.0001f)
                scale = 1.0f / size;
            for (int k = ci.mIndicesStart; k < ci.mIndicesEnd; ++k) {
                Subtract(EltAt<cSPVector2>(uvs, k), ci.mMinUV);
                Scale(EltAt<cSPVector2>(uvs, k), scale);
            }
            Subtract(ci.mMaxUV, ci.mMinUV);
            Subtract(ci.mMinUV, ci.mMinUV);
            Scale(ci.mMinUV, scale);
            Scale(ci.mMaxUV, scale);
        }

        Boundary(ci).clear();
        if (numBorder != 0) {
            Boundary(ci).insert(Boundary(ci).begin(), (const cSPVector2*)uvs.mData + ci.mBorderIndicesStart, (const cSPVector2*)uvs.mData + ci.mBorderIndicesEnd);
            RemoveDuplicatePoints(&Boundary(ci));
            FindConvexHull(Boundary(ci), &Boundary(ci));
        }

        ci.mTexArea = 0.0f;
        for (int f = ci.mFacesStart; f < ci.mFacesEnd; ++f) {
            int e = EltAt<int>(mClusterFaces, f) * 3;
            cSPVector3 p2, p1, p0;
            const cSPVector2& uv0 = EltAt<cSPVector2>(uvs, EltAt<int>(mClusterIndices, e));
            SetXY(p0, uv0);
            const cSPVector2& uv1 = EltAt<cSPVector2>(uvs, EltAt<int>(mClusterIndices, e + 1));
            SetXY(p1, uv1);
            const cSPVector2& uv2 = EltAt<cSPVector2>(uvs, EltAt<int>(mClusterIndices, e + 2));
            SetXY(p2, uv2);
            const float area = Length(TriangleNormal(p0, p1, p2));
            ci.mTexArea += area;
        }
    }

    const int uvArray = AddEltArray(mMeshData, 8 /*kMDTexCoord*/, texCoordSet, 2, 2, uvs);
    ::SetEntryKey((MeshEntries*)mMeshData.get(), mSection, uvArray, (int)&mClusterIndices);
}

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
    if (n <= (unsigned)(mpCap - mpEnd)) {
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
        SP::QuantizeVertices(ctx, f, SP::kQuantizePositionClasses, (const SP::cQuantizeClass*)p4);
        int z = 0;
        FUN_00921df0(&z);
        SP::CreateEdges(ctx);
        z = 0;
        FUN_00921df0(&z);
        UV::FinishMesh(ctx);
        z = 0;
        FUN_00921df0(&z);
        s00737b40::GroupRemapB((s00737b40::ModelOuter*)ctx);
        z = 0;
        FUN_00921df0(&z);
    }
}

// The UV generation job's description: the triangle indices, a scale, and optional weights and transforms.
struct UVJobCount {
    volatile long mnValue;
    UVJobCount(long value) { _InterlockedExchange(&mnValue, value); }
};
struct UVJobInterface {
    virtual void Slot0();
    ~UVJobInterface() {}
};
struct UVJobRefCounted {
    virtual void Slot0();
    UVJobCount mRefCount;   // +0x08
    UVJobRefCounted() : mRefCount(0) {}
    ~UVJobRefCounted() {}
};
struct IndexIter_7280b0 {
    unsigned* mpNode;
    IndexIter_7280b0() : mpNode(0) {}
    IndexIter_7280b0(const IndexIter_7280b0& x) : mpNode(x.mpNode) {}
};
struct IndexTag_7280b0 {};
IndexIter_7280b0 CopyIndices(const unsigned* first, const unsigned* last, unsigned* dest, IndexTag_7280b0);   // 0x0047c800
static __forceinline unsigned* CopyIndexRange(const unsigned* first, const unsigned* last, unsigned* dest)
{
    IndexTag_7280b0 tag;
    const IndexIter_7280b0 i(CopyIndices(first, last, dest, tag));
    return i.mpNode;
}
struct UVIndexListBase {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    int mAllocator[2];
    UVIndexListBase(unsigned count, const int* allocator);   // 0x00733070
};
struct UVIndexList : UVIndexListBase {
    UVIndexList(const UVIndexList& other) : UVIndexListBase((unsigned)(other.mpEnd - other.mpBegin), other.mAllocator)
    {
        mpEnd = CopyIndexRange(other.mpBegin, other.mpEnd, mpBegin);
    }
private:
    friend struct cUVJobInfo;
    // The job passes other.size() so cl 15 computes the count before pushing the allocator.
    UVIndexList(const UVIndexList& other, unsigned count) : UVIndexListBase(count, other.mAllocator)
    {
        mpEnd = CopyIndexRange(other.mpBegin, other.mpEnd, mpBegin);
    }
public:
    ~UVIndexList() { ((RefVector&)*this).~RefVector(); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
template <typename T> struct UVJobList {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    UVJobList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~UVJobList()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            EASTL_allocator_deallocate(mpBegin);
    }
    void assign(const T* first, const T* last) {
        IndexTag_7280b0 tag;
        DoAssign(first, last, tag);
    }
    void DoAssign(const T* first, const T* last, IndexTag_7280b0);   // 0x004d04f0, 0x00723af0
};
struct cUVJobInfo : UVJobInterface, UVJobRefCounted {
    UVIndexList mIndices;             // +0x0c
    float mScale;                     // +0x20
    UVJobList<unsigned> mWeights;     // +0x24
    UVJobList<Xform56> mTransforms;   // +0x38
    virtual void Slot0();
    cUVJobInfo(const UVIndexList& indices, float scale, const unsigned* weights, const Xform56* transforms, int unused);
};

// @ 0x007280b0
cUVJobInfo::cUVJobInfo(const UVIndexList& indices, float scale, const unsigned* weights, const Xform56* transforms, int)
    : mIndices(indices, indices.size()), mScale(scale)
{
    const int count = mIndices.size();
    if (weights)
        mWeights.assign(weights, weights + count);
    if (transforms)
        mTransforms.assign(transforms, transforms + count);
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

#include "eastl/memory.h"

// @ 0x00728400
// eastl's uninitialized_move for the charts: the copies, then the sources' destructors (two calls in retail).
static inline ChartRec* UninitializedMoveCharts(ChartRec* first, ChartRec* last, ChartRec* dest)
{
    ChartRec* const result = eastl::uninitialized_copy_ptr(first, last, dest);
    FUN_00720c20(first, last, dest);
    return result;
}
// The growing insert of eastl::vector for the texture charts.
template <> void eastl::vector<ChartRec>::DoInsertValue(ChartRec* position, const ChartRec& value)
{
    if (mpEnd != mpCapacity) {
        const ChartRec* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new (mpEnd) ChartRec(*(mpEnd - 1));
        eastl::copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        ChartRec* const pNewData = nNewSize ? (ChartRec*)SP::SpAllocate(nNewSize * sizeof(ChartRec)) : 0;
        ChartRec* pNewEnd = UninitializedMoveCharts(mpBegin, position, pNewData);
        ::new (pNewEnd) ChartRec(value);
        pNewEnd = UninitializedMoveCharts(position, mpEnd, ++pNewEnd);
        SP::SpFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

extern const cSPVector3 kDefaultClusterNormal;  // 0x01536d48 (0, 0, 1)

static __forceinline cSPVector3 NormalizedNormal(const cSPVector3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f);
    cSPVector3 r(v);
    SP::ChartFrame::Assign(r, SP::ChartFrame::Scaled(v, inv));
    return r;
}
// The growing insert of eastl::vector for int, called out of line as in retail (0x006c1570). Its body has to be visible
// here: the compiler sees that `value` is only read, so CreateClusterInfo's `face` can stay in a register.
// It compiles to retail's code; the manifest row is with SPGraphicsAnimationBaker.cpp.
template <> __declspec(noinline) void SpFixedVector<int, 32>::DoInsertValue(int* position, const int& value)
{
    if (mpEnd != mpCapacity) {
        const int* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ::new (mpEnd) int(*(mpEnd - 1));
        int* const last = mpEnd - 1;
        memmove(mpEnd - (last - position), position, (char*)last - (char*)position);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        int* const pNewData = nNewSize ? (int*)SP::SpAllocate(nNewSize * sizeof(int)) : 0;
        int* pNewEnd = CopyTrivial(mpBegin, position, pNewData);
        if (pNewEnd)
            ::new (pNewEnd) int(value);
        pNewEnd = CopyTrivial(position, mpEnd, pNewEnd + 1);
        if (mpBegin && mpBegin != (int*)mpPoolBegin)
            EASTL_allocator_deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x007285a0
void cMeshClusterer::CreateClusterInfo()
{
    SpFixedVector<int, 32> path;

    ResizeClusterInfo(mClusterInfo, mNumClusters);
    const int numFaces = (int)mFaceClusters.size();
    int numInfos = 0;

    for (int i = 0; i < numFaces; ++i) {
        int face = i;
        while (mFaceClusters[face].mParentCluster >= 0 && mFaceClusters[face].mParentCluster < numFaces) {
            path.push_back(face);
            face = mFaceClusters[face].mParentCluster;
        }

        const int root = face;
        int cluster;
        const int parent = mFaceClusters[root].mParentCluster;
        if (parent < numFaces) {
            cluster = numInfos++;
            mClusterInfo[cluster].mNumFaces = 0;
            if (mFaceClusters[root].mArea > 1e-08f) {
                mClusterInfo[cluster].mNormal = NormalizedNormal(mFaceClusters[root].mSumAreaNormal);
                const float inverseArea = 1.0f / mFaceClusters[root].mArea;
                ChartFrame::Assign(mClusterInfo[cluster].mCentre,
                                   ChartFrame::Scaled(mFaceClusters[root].mSumAreaPoint, inverseArea));
                mClusterInfo[cluster].mArea = mFaceClusters[root].mArea;
            } else {
                mClusterInfo[cluster].mNormal = kDefaultClusterNormal;
                mClusterInfo[cluster].mCentre = mFaceClusters[root].mSumAreaPoint;
                mClusterInfo[cluster].mArea = 0.0f;
            }
            path.push_back(face);
        } else {
            cluster = parent - numFaces;
        }

        if (!path.empty()) {
            mClusterInfo[cluster].mNumFaces += path.size();
            const int pathSize = path.size();
            for (int j = 0; j < pathSize; ++j)
                mFaceClusters[path[j]].mParentCluster = numFaces + cluster;
            path.clear();
        }
    }

    mClusterInfo[0].mFacesStart = 0;
    mClusterInfo[0].mFacesEnd = 0;
    for (int i = 1; i < mNumClusters; ++i) {
        const int start = mClusterInfo[i - 1].mFacesStart + mClusterInfo[i - 1].mNumFaces;
        mClusterInfo[i].mFacesStart = start;
        mClusterInfo[i].mFacesEnd = start;
    }

    mClusterFaces.mNumElts = numFaces;
    ::Obj15_20070(&mClusterFaces);

    for (int i = 0; i < numFaces; ++i) {
        SP::cClusterInfo& info = mClusterInfo[mFaceClusters[i].mParentCluster - numFaces];
        const int slot = info.mFacesEnd;
        info.mFacesEnd = slot + 1;
        EltAt<unsigned int>(mClusterFaces, slot) = i;
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct G0_007289a0 {
    int v_l116[26];
    __forceinline G0_007289a0(float t1011) {
        (*(int*)&v_l116[0]) = (int)((int)((int)(-1)));
        (*(float*)&v_l116[1]) = (float)(t1011);
        (*(float*)&v_l116[2]) = (float)(t1011);
        (*(int*)&v_l116[3]) = (int)((int)((int)(-1)));
        (*(int*)&v_l116[4]) = (int)((int)((int)(-1)));
        (*(int*)&v_l116[5]) = (int)((int)(0));
        (*(int*)&v_l116[6]) = (int)((int)(0));
        (*(int*)&v_l116[7]) = (int)((int)(0));
        (*(float*)&v_l116[10]) = (float)(t1011);
        (*(float*)&v_l116[11]) = (float)(t1011);
        (*(unsigned char*)&v_l116[12]) = (unsigned char)((unsigned char)((int)(0)));
        (*(int*)&v_l116[13]) = (int)((int)(0));
        (*(int*)&v_l116[14]) = (int)((int)(0));
        (*(int*)&v_l116[15]) = (int)((int)(0));
        (*(int*)&v_l116[18]) = (int)((int)(0));
        (*(int*)&v_l116[19]) = (int)((int)(0));
        (*(int*)&v_l116[20]) = (int)((int)(0));
        (*(int*)&v_l116[23]) = (int)((int)((int)(-1)));
        (*(int*)&v_l116[24]) = (int)((int)(0));
        (*(int*)&v_l116[25]) = (int)((int)(0));
    }
    __forceinline ~G0_007289a0() {
        int t1017;
        int t1021;
        int t1025;
        t1017 = (int)((*(int*)&v_l116[18]));
        if (t1017 != (int)(0)) {
            if ((int)*(int*)((char*)(t1017) - 4) != (int)(0)) {
                operator delete[]((void*)(t1017));
            }
        }
        t1021 = (int)((*(int*)&v_l116[13]));
        if (t1021 != (int)(0)) {
            if ((int)*(int*)((char*)(t1021) - 4) != (int)(0)) {
                operator delete[]((void*)(t1021));
            }
        }
        t1025 = (int)((*(int*)&v_l116[5]));
        if (t1025 != (int)(0)) {
            if ((int)*(int*)((char*)(t1025) - 4) != (int)(0)) {
                operator delete[]((void*)(t1025));
            }
        }
    }
};
// @ 0x007289a0
void UV::ChartVec::push_back0()
{
    int t1002 = *(int*)&mpEnd;
    if ((unsigned int)t1002 < (unsigned int)mpCapacity) {
        *(int*)&mpEnd = (t1002 + 104);
        if (t1002 == 0) {
            return;
        }
        *(float*)((char*)t1002 + 4) = (float)(float)0;
        *(float*)((char*)t1002 + 8) = (float)(float)0;
        _ReadWriteBarrier();
        *(int*)t1002 = (int)((int)((-1)));
        *(int*)((char*)t1002 + 12) = (int)((int)((-1)));
        *(int*)((char*)t1002 + 16) = (int)((int)((-1)));
        _ReadWriteBarrier();
        *(int*)((char*)t1002 + 20) = 0;
        *(int*)((char*)t1002 + 24) = 0;
        *(int*)((char*)t1002 + 28) = 0;
        *(float*)((char*)t1002 + 40) = (float)(float)0;
        *(float*)((char*)t1002 + 44) = (float)(float)0;
        _ReadWriteBarrier();
        *(unsigned char*)((char*)t1002 + 48) = (unsigned char)(0);
        *(int*)((char*)t1002 + 52) = 0;
        *(int*)((char*)t1002 + 56) = 0;
        *(int*)((char*)t1002 + 60) = 0;
        *(int*)((char*)t1002 + 72) = 0;
        *(int*)((char*)t1002 + 76) = 0;
        *(int*)((char*)t1002 + 80) = 0;
        *(int*)((char*)t1002 + 92) = (int)((int)((-1)));
        _ReadWriteBarrier();
        *(int*)((char*)t1002 + 96) = 0;
        *(int*)((char*)t1002 + 100) = 0;
        return;
    }
    {
        G0_007289a0 o0((float)0);
        ((eastl::vector<ChartRec>*)(int)this)->DoInsertValue((ChartRec*)t1002, *(const ChartRec*)((int)&o0.v_l116));
    }
}


// @ 0x00728c90
// Cuts the meshes into charts and packs them: as plain rectangles when the application asks for mode 2, by their outlines
// otherwise.
void __cdecl FUN_00728c90(UV::PtrVec* meshes, float maxDistance, const float* scales, const UV::MeshXform* meshTransforms)
{
    using namespace UV;
    const cSPTransform* const transforms = (const cSPTransform*)meshTransforms;
    UV::ChartVec charts;
    RectVec rects;
    charts.reserve(32);
    const int mode = ((PropList*)SP::sAppProperties)->GetIntProperty(0x04474195);
    float textureArea = 0.0f;
    for (int i = 0, meshCount = (int)(meshes->mpEnd - meshes->mpBegin); i < meshCount; ++i) {
        SP::cMeshClusterer clusterer;
        SP::cMeshData* const mesh = (SP::cMeshData*)meshes->mpBegin[i];
        clusterer.Cluster(mesh, maxDistance);
        EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
        clusterer.AssignCharts(1, true, true);
        EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
        for (int j = 0, clusterCount = (int)(clusterer.mClusterInfo.mpEnd - clusterer.mClusterInfo.mpBegin); j < clusterCount; ++j) {
            SP::cClusterInfo& cluster = clusterer.mClusterInfo.mpBegin[j];
            if (transforms) {
                const float scale = transforms[i].mScale;
                cluster.mArea *= scale;
                cluster.mArea *= scale;
            }
            if (mode == 2) {
                ChartRect rect;
                rect.mesh = i;
                rect.maxUV = cluster.mMaxUV;
                rect.minUV = cluster.mMinUV;
                const float width = cluster.mMaxUV.x - cluster.mMinUV.x, height = cluster.mMaxUV.y - cluster.mMinUV.y;
                rect.size.x = width;
                rect.size.y = height;
                rect.prim = cluster.mArea * cluster.mTexArea;
                if (scales)
                    rect.prim = scales[i] * rect.prim;
                textureArea += cluster.mTexArea;
                rect.a = cluster.mIndicesStart;
                rect.b = cluster.mIndicesEnd;
                rects.push_back(rect);
            } else {
                charts.push_back0();
                Chart& chart = charts.mpEnd[-1];
                chart.meshIndex = i;
                chart.texArea = cluster.mTexArea;
                chart.primArea = cluster.mArea;
                chart.texStart = cluster.mIndicesStart;
                chart.texEnd = cluster.mIndicesEnd;
                AssignPoints(chart.boundaries, cluster.mBoundaryCoords);
                SetPoint(chart.texBound, cluster.mMaxUV.x - cluster.mMinUV.x, cluster.mMaxUV.y - cluster.mMinUV.y);
                const float x = cluster.mNormal.x, y = cluster.mNormal.y;
                float z = cluster.mNormal.z;
                if (transforms && (transforms[i].mFlags & 2))
                    z = RotatedZ(x, y, z, transforms[i]);
                if (z < -0.95f && cluster.mArea > 30.0f) {
                    // Faces down: next to no room.
                    chart.primArea = 1.0e-4f;
                    ClearPoints(chart.boundaries);
                    ResizePoints(chart.boundaries, cluster.mBoundaryCoords.size(), g_Vec2Zero);
                    SetPoint(chart.texBound, chart.texBound.x * 1.0e-5f, chart.texBound.y * 1.0e-5f);
                    chart.flag = 1;
                }
                if (scales)
                    chart.primArea = scales[i] * chart.primArea;
            }
        }
        EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
    }

    if (mode == 2) {
        RectPackCharts(meshes, &rects, textureArea, 0x200);
    } else {
        SP::cChartPacker packer;
        ((ChartSet&)packer).FillVertices((int*)meshes);
        for (int i = 0, count = (int)(charts.mpEnd - charts.mpBegin); i < count; ++i)
            ((ClusterMapAdder&)packer).AddCluster((int*)&charts.mpBegin[i]);
        EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
        ((ChartSet&)packer).RectPackCharts(mode);
    }
    for (int i = 0, count = (int)(meshes->mpEnd - meshes->mpBegin); i < count; ++i) {
        s00735350::FUN_00735a90(meshes->mpBegin[i]);
        EA::Thread::ThreadSleep((EA::Thread::ThreadTime)0);
    }
}

struct UVJob_s7292f0 {
    bool Run(int unused);
};


// ---- the factory that installs the UV job thunk (0x00729300) ----
extern "C" int FUN_007292f0(void* mesh, void* self);   // 0x007292f0 (the __cdecl adjustor thunk)

struct SingLock {
    virtual void v00();                                        // +0x00
    virtual void v04();                                        // +0x04
    virtual void v08();                                        // +0x08
    virtual void v0c();                                        // +0x0c
    virtual char v10(void* key);                               // +0x10
    virtual void v14();                                        // +0x14
    virtual void v18();                                        // +0x18
    virtual void v1c();                                        // +0x1c
    virtual void v20();                                        // +0x20
    virtual void v24();                                        // +0x24
};
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }                  // 0x0068f4d0
static __forceinline SingLock* FUN_0068f4d0() { return &(SingLock&)*SP::GetJobManager(); }  // 0x0068f4d0 singleton accessor
void __cdecl FUN_0068f9b0(void* key, void* job);               // 0x0068f9b0

void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f47410

// The 0x4c-byte job info whose constructor is 0x007280b0.
struct UVGenJobInfo_s729300 {
    void** vptr;                                               // +0x00
    char   pad04[0x48];
    UVGenJobInfo_s729300(int a1, float a2, int a6, int a7, int zero);  // 0x007280b0 (this + 5 stack slots)
};

// The record the factory fills in: a thunk pointer plus the job object, and a flag at +0x18.
struct JobRecord {
    void*        mpThunk;                                      // +0x00
    UVGenJobInfo_s729300* mpJob;                               // +0x04
    uint8_t      pad08[0x10];
    unsigned     mFlags;                                       // +0x18
    void Attach(UVGenJobInfo_s729300* job);                    // 0x0068f9b0
};

struct ScopedSingLock {
    SingLock* mpLock;
    ScopedSingLock(SingLock* l) : mpLock(l) { mpLock->v20(); }
    ~ScopedSingLock() { mpLock->v24(); }
};

struct JobHandle {
    UVGenJobInfo_s729300* mpJob;
    JobHandle(UVGenJobInfo_s729300* j) : mpJob(j) { if (mpJob) ((void(__thiscall*)(void*))mpJob->vptr[0])(mpJob); }
    ~JobHandle() { if (mpJob) ((void(__thiscall*)(void*))mpJob->vptr[1])(mpJob); }
};

// @ 0x00729300  build one UV job and hand it to the consumer
bool __cdecl FUN_00729300(int a1, float a2, JobRecord** a3, int a4, int a5, int a6, int a7)
{
    (void)a4; (void)a5;

    ScopedSingLock lock(FUN_0068f4d0());

    if (FUN_0068f4d0()->v10(a3)) {
        UVGenJobInfo_s729300* job = new ("Graphics", 0, 0, 0, 0) UVGenJobInfo_s729300(a1, a2, a6, a7, 0);
        JobHandle ref(job);
        (*a3)->Attach(job);
        JobRecord* rec = *a3;
        rec->mpThunk = (void*)&FUN_007292f0;
        rec->mpJob = job;
        JobRecord* tail = *a3;
        tail->mFlags = 0x80000000u;
        return true;
    }
    return false;
}

struct CountedBuf_s720f10 {
    int* mp;
    ~CountedBuf_s720f10()
    {
        if (mp && mp[-1])
            operator_delete__(mp);
    }
};
struct TwoBufs_s720f10 {
    CountedBuf_s720f10 mA;   // +0x00
    char pad[0x10];
    CountedBuf_s720f10 mB;   // +0x14
    ~TwoBufs_s720f10() {}
};

// @ 0x00720f10
void __fastcall FUN_00720f10(TwoBufs_s720f10* p, int)
{
    p->~TwoBufs_s720f10();
}

extern "C" float g_162aeec[2] = { 0.0f, 0.0f };   // 0x0162aeec reference point (x, y)
struct Vec2f_s7211e0 { float x, y; };
struct Vec2v_s7211e0 {
    float x, y;
    Vec2v_s7211e0(float ax, float ay) : x(ax), y(ay) {}
};
inline Vec2v_s7211e0 operator-(const Vec2f_s7211e0& a, const Vec2f_s7211e0& b)
{
    return Vec2v_s7211e0(a.x - b.x, a.y - b.y);
}

// @ 0x007211e0
int __cdecl FUN_007211e0(const Vec2f_s7211e0* a, const Vec2f_s7211e0* b)
{
    const Vec2f_s7211e0& o = *(const Vec2f_s7211e0*)g_162aeec;
    Vec2v_s7211e0 da = *a - o;
    Vec2v_s7211e0 db = *b - o;
    float r = da.y * db.x - da.x * db.y;
    if (r < 0.0f)
        return -1;
    if (r > 0.0f)
        return 1;
    return 0;
}

// The UV job object whose Run method the adjustor thunk forwards to (0x007292f0).

// @ 0x007292f0
int FUN_007292f0(void* mesh, UVJob_s7292f0* self)
{
    return (self->*reinterpret_cast<int (UVJob_s7292f0::*)(int)>(&UVJob_s7292f0::Run))((int)mesh);
}

// ---- shared declarations for the 0x0072f8xx / 0x0072ffxx functions ----
struct GmeBatchItem;
struct GmeModelPtrVec;
void MergeMeshesIntoModels(int, GmeBatchItem**, unsigned int*, GmeModelPtrVec*, void*);  // 0x0072d6a0
namespace EA { namespace ResourceMan { class Key; } }
namespace EA { namespace ResourceMan { class Resource; } }
extern "C" bool FUN_006acfe0(EA::ResourceMan::Key*, EA::ResourceMan::Resource*) throw(...);  // 0x006acfe0
namespace SP { static __forceinline bool RegisterResource(EA::ResourceMan::Key* key, EA::ResourceMan::Resource* resource) throw(...) { return FUN_006acfe0(key, resource); } }  // 0x006acfe0
bool SetCachingType(int, void*);  // 0x006ac040
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }  // 0x0067dcd0
namespace SP { class cIMaterialManager; cIMaterialManager* MaterialManager(); }  // 0x0067dd70
struct S8 {  // defined in SPEngine/SPGraphicsEffectsRenderer.cpp
    __declspec(noalias) void m4a0(int*, int*);  // 0x006ec4a0
};

// ---- items of slice s0072f830 ----
struct SmallVec {
    void* mpBegin;      // +0x00
    void* mpEnd;        // +0x04
    void* mpCapacity;   // +0x08
    void* pad0;         // +0x0c
    void* mpInline;     // +0x10  points at +0x18 (the inline buffer)
    void* pad1;         // +0x14
    void* mBuffer[16];  // +0x18  0x40-byte inline storage
    SmallVec(unsigned count);                   // 0x0072c180, thiscall ret 4
    ~SmallVec() { if (mpBegin && mpBegin != mpInline) operator delete[](mpBegin); }
};
struct MaterialManagerStub {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual void MakeMesh(unsigned count, void* aux, void* meshes);  // +0x38 vtable slot 14 (ret 0xc)
    virtual void v3c();
    virtual void* MakeEntry(void* obj, void* a5);                    // +0x40 vtable slot 16 (ret 8)
};

namespace palette {
typedef unsigned int u32_s0072_f830;
}
namespace palette {
typedef unsigned short u16_s0072_f830;
}
namespace palette {
}
namespace palette {
template<class T> struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    intrusive_ptr(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    intrusive_ptr(const intrusive_ptr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace palette {
struct IObject {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
namespace palette {
struct BufferRef {
    int  mCount;
    int  mpData;
    u16_s0072_f830  mSize0;
    u16_s0072_f830  mSize1;
    intrusive_ptr<IObject> mpOwner;
    BufferRef(int count, int data, u16_s0072_f830 s0, u16_s0072_f830 s1, IObject* owner)
        : mCount(count), mpData(data), mSize0(s0), mSize1(s1), mpOwner(owner) {}
};
}
namespace palette {
struct StreamElem {
    int mUsage, mIndex, mFormat, mFlags;
    BufferRef mBuffer;
    StreamElem(int usage, int index, int format, int flags, const BufferRef& buffer)
        : mUsage(usage), mIndex(index), mFormat(format), mFlags(flags), mBuffer(buffer) {}
};
}
namespace palette {
template<class T> struct vector {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    u32_s0072_f830 mAllocator[2];
    __declspec(noalias) void DoInsertValue(T* pos, const T& value);   // 0x00424cf0, out of line, thiscall ret 8
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}
namespace palette {
struct RefCounted_s0072f9b0 {
    virtual ~RefCounted_s0072f9b0();
    volatile long mnRefCount;
    void AddRef();
    void Release();
};
}
namespace palette {
struct Mesh : RefCounted_s0072f9b0 {                       // 0x58 bytes
    vector<StreamElem> mStreams;                 // +0x08
};
}
namespace palette {
struct PtrVector {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    u32_s0072_f830 mAllocator[2];                           // allocator payload (never initialised)
    int size() const { return (int)(mpEnd - mpBegin); }
    PtrVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PtrVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    void push_back(void* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) (void*)(value);
        else
            ((S8*)this)->m4a0((int*)mpEnd, (int*)&value);
    }
    void clear()
    {
        void** first = mpBegin;
        void** last = mpEnd;
        memcpy(first, last, (unsigned)((mpEnd - last) * sizeof(void*)));
        mpEnd = mpEnd - (last - first);
    }
};
}
namespace palette {
struct ArenaPair {
    int a, b;
    ArenaPair();             // 0x006c0fa0
    ~ArenaPair();            // 0x00c2e4e0
};
}
namespace palette {
struct ArenaSizeAlign {
    int mSize, mAlignment;
    ArenaSizeAlign(int size, int alignment) : mSize(size), mAlignment(alignment) {}
};
struct ArenaDescriptorArray {
    ArenaPair mDescriptors[4];
};
struct ArenaDescriptor : ArenaDescriptorArray {
    ArenaDescriptor() { (ArenaSizeAlign&)mDescriptors[0] = ArenaSizeAlign(0, 1); }
};
struct ArenaTargetResource {
    void* mMemory[4];
    ArenaTargetResource()
    {
        memset(mMemory, 0, sizeof(mMemory));
        mMemory[0] = 0;
    }
};
}
namespace palette {
struct ArenaExportInfo {     // 0x38 bytes
    int   mTypeId;
    void* mpObject;
    ArenaTargetResource mResource;
    ArenaDescriptor     mDescriptor;
    ArenaExportInfo() : mTypeId(0), mpObject(0) {}
};
}
namespace palette {
struct Arena_s0072f9b0 {
    int  GetNumExportedObjects();                                   // 0x011e23a0
    void GetExportedObjectByIndex(int index, ArenaExportInfo* out); // 0x011e28e0
};
}
namespace palette {
struct RWResource : IObject {
    u32_s0072_f830 pad04[5];
    Arena_s0072f9b0* mpArena;                                                 // +0x18
};
}
namespace palette {
struct SkinMatrices {
    struct Matrix44_s0072f9b0* mpData;
    int mCount;
};
}
namespace palette {
struct SkinObject {
    u32_s0072_f830 pad[4];
    SkinMatrices* mpMatrices;
};
}
namespace palette {
struct Matrix44_s0072f9b0 {
    __m128 row[4];
};
}
namespace palette {
// One lane of a vector, read when it is stored
struct VectorLane {
    __m128 mValue;
    VectorLane(const __m128& value) : mValue(value) {}
    __forceinline float Get(int c) const { return mValue.m128_f32[c]; }
};
__forceinline void StoreColumn(float* out, const VectorLane& row0, const VectorLane& row1, const VectorLane& row2, const VectorLane& row3, int c)
{
    out[0] = row0.Get(c);
    out[1] = row1.Get(c);
    out[2] = row2.Get(c);
    out[3] = row3.Get(c);
}
}
namespace palette {
struct MatrixPalette : IObject {
    u32_s0072_f830 mVtbl2;                                  // +0x04 second base vtable
    u32_s0072_f830 mRefCount;                               // +0x08
    float* mpData;                               // +0x0c
    u32_s0072_f830 pad[5];
    virtual int AddRef();
    virtual int Release();
    MatrixPalette(int count);                    // 0x0072ac60, thiscall ret 4
    BufferRef GetBufferRef();                    // 0x0072a130, thiscall ret 4
};
}
namespace palette {
}
namespace resfac {
typedef unsigned int u32_s0072_f830;
}
namespace resfac {
struct Key {
    u32_s0072_f830 mInstance; u32_s0072_f830 mType; u32_s0072_f830 mGroup;
    Key(u32_s0072_f830 instance, u32_s0072_f830 type, u32_s0072_f830 group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct Key64 {
    u32_s0072_f830 mInstance; u32_s0072_f830 mType; u32_s0072_f830 mGroup;
    Key64(unsigned __int64 instance, u32_s0072_f830 type, u32_s0072_f830 group)
        : mInstance((u32_s0072_f830)instance), mType(type), mGroup(group) {}
};
}
namespace resfac {
struct IRefObj {
    virtual int AddRef();    // +0x00
    virtual int Release();   // +0x04
};
}
namespace resfac {
template<class T> struct RefPtr {
    T* mpObject;
    RefPtr() : mpObject(0) {}
    RefPtr(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    RefPtr(const RefPtr& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
    RefPtr& operator=(T* p)
    {
        if (p != mpObject) {
            if (p) p->AddRef();
            T* old = mpObject;
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace resfac {
struct ResDesc {
    u32_s0072_f830 pad00;       // +0x00
    u32_s0072_f830 pad04;       // +0x04
    u32_s0072_f830 mInstance;   // +0x08
    u32_s0072_f830 mType;       // +0x0c
    u32_s0072_f830 mGroup;      // +0x10
};
}
namespace resfac {
struct PartHolder {
    virtual ~PartHolder();                   // deleted through slot 0
    volatile long mnRefCount;                // +0x04
    uint32_t mData[20];                      // +0x08  opaque holder state (0x58 total)
    PartHolder(const palette::Mesh* part);   // 0x0040f070, thiscall ret 4
    void AddRef() { volatile long* count = &mnRefCount; _InterlockedExchangeAdd(count, 1); }
    int Release()
    {
        __assume(this != 0);
        const int count = _InterlockedDecrement(&mnRefCount);
        if (count == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            delete this;
            return 0;
        }
        return count;
    }
};
}
namespace mig_s00424010 {   // the vector of counted references of SPGonzago/_at_00420000.cpp
struct Ref;
struct RefVec { __declspec(noalias) void DoInsertValue(Ref* pos, const Ref& v); };   // 0x00424430
}
namespace resfac {
template<class T> struct RV {
    T* mpBegin; T* mpEnd; T* mpCapacity; u32_s0072_f830 mAlloc[2];
    T& operator[](int i) { return mpBegin[i]; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            ((mig_s00424010::RefVec*)this)->DoInsertValue((mig_s00424010::Ref*)mpEnd, (const mig_s00424010::Ref&)value);
    }
};
}
namespace resfac {
struct CEditorRes : IRefObj {
    u32_s0072_f830 pad04[5];
    RV<palette::intrusive_ptr<palette::Mesh> > mParts;   // +0x18
    CEditorRes();                                        // 0x00763100
};
}
namespace resfac {
struct ResourceManager {
virtual void r00();
virtual void r04();
virtual void r08();
virtual void r0c();
virtual void r10();
    virtual bool GetResource(const Key64& key, void* outRef);   // +0x14
};
}

// @ 0x0072f830
void __cdecl FUN_0072f830(unsigned count, void* first, void* aux, void* a3, void* a4)
{
    MaterialManagerStub* mgr = (MaterialManagerStub*)SP::MaterialManager();
    SmallVec local(count);
    mgr->MakeMesh(count, aux, local.mpBegin);
    MergeMeshesIntoModels(count, (GmeBatchItem**)first, (unsigned int*)local.mpBegin, (GmeModelPtrVec*)a3, a4);
}

// @ 0x0072f8d0
namespace palette {
void __cdecl Fn0072f8d0_impl(PtrVector* modelVec, PtrVector* srcVec, void* meshes, void* resource)
{
    MaterialManagerStub* mgr = (MaterialManagerStub*)SP::MaterialManager();

    SmallVec local((unsigned)srcVec->size());
    int n = srcVec->size();

    for (int i = 0; i < n; ++i) {
        void** src = (void**)srcVec->mpBegin + i;
        void** dst = (void**)local.mpBegin + i;
        *dst = mgr->MakeEntry(*src, resource);
    }

    MergeMeshesIntoModels(modelVec->size(), (GmeBatchItem**)modelVec->mpBegin,
                 (unsigned int*)local.mpBegin, (GmeModelPtrVec*)meshes, resource);
}
}  // namespace palette

// @ 0x0072f9b0
namespace s0072e010 {
struct RWResource;
struct Mesh;
template<class T> struct intrusive_ptr;
template<class T> struct vector;
void FUN_0072e010(RWResource& resource, vector<intrusive_ptr<Mesh> >& outMeshes);   // 0x0072e010
}
__declspec(noinline) void FUN_0072f9b0(palette::RWResource* resource, palette::vector<palette::intrusive_ptr<palette::Mesh> >* meshes)
{
    using namespace palette;
    Arena_s0072f9b0* arena = resource->mpArena;
    int numObjects = arena->GetNumExportedObjects();

    PtrVector sectionObjs;
    PtrVector sectionRanges;
    bool builtFromVertexData = false;

    for (int i = 0; i < numObjects; ++i) {
        ArenaExportInfo info;
        arena->GetExportedObjectByIndex(i, &info);
        switch (info.mTypeId) {
        case 0x2001a: {
            void* a = ((void**)info.mpObject)[0];
            void* b = ((void**)info.mpObject)[2];
            if (a && b) {
                sectionObjs.push_back(a);
                sectionRanges.push_back(b);
            }
            break;
        }
        case 0x200af:
            s0072e010::FUN_0072e010((s0072e010::RWResource&)*resource, (s0072e010::vector<s0072e010::intrusive_ptr<s0072e010::Mesh> >&)*meshes);
            builtFromVertexData = true;
            break;
        }
    }
    if (!builtFromVertexData && sectionObjs.mpBegin != sectionObjs.mpEnd) {
        Fn0072f8d0_impl(&sectionObjs, &sectionRanges, meshes, resource);
        sectionObjs.clear();
        sectionRanges.clear();
    }

    for (int i = 0; i < numObjects; ++i) {
        ArenaExportInfo info;
        arena->GetExportedObjectByIndex(i, &info);
        if (info.mTypeId == 0x7000c) {
            SkinMatrices* skin = ((SkinObject*)info.mpObject)->mpMatrices;
            if (meshes->mpBegin != meshes->mpEnd) {
                MatrixPalette* palette = new("Graphics", 0, 0, 0, 0) MatrixPalette(skin->mCount);
                for (int m = 0; m < skin->mCount; ++m) {
                    const __m128* const rows = skin->mpData[m].row;
                    float* dst = palette->mpData + m * 12;
                    StoreColumn(dst, rows[0], rows[1], rows[2], rows[3], 0);
                    StoreColumn(dst + 4, rows[0], rows[1], rows[2], rows[3], 1);
                    StoreColumn(dst + 8, rows[0], rows[1], rows[2], rows[3], 2);
                }
                for (unsigned k = 0; k < (unsigned)(meshes->mpEnd - meshes->mpBegin); ++k)
                    meshes->mpBegin[k]->mStreams.push_back(StreamElem(0x12, 0, 0xe, 5, palette->GetBufferRef()));
            }
        }
    }
}

// @ 0x0072fff0
extern "C" void __cdecl FUN_0072fff0(EA::ResourceMan::Resource* desc, resfac::RV<resfac::RefPtr<resfac::PartHolder> >* out) throw(...)
{
    using namespace resfac;

    EA::ResourceMan::Key key(desc->mKey);
    key.mType = 0x1c135da;
    EA::AutoRefCount<CEditorRes> resource;

    if (!((ResourceManager*)SP::ResourceManager())->GetResource((const Key64&)key, resource.AsPPTypeParam())) {
        resource = new("Graphics", 0, 0, 0, 0) CEditorRes();
        FUN_0072f9b0((palette::RWResource*)desc, (palette::vector<palette::intrusive_ptr<palette::Mesh> >*)&resource->mParts);
        ((EA::ResourceMan::Resource*)resource.get())->mKey = key;
        SP::RegisterResource(&key, (EA::ResourceMan::Resource*)resource.get());
        SetCachingType(4, resource.get());
    }

    for (int i = 0, count = (int)(resource->mParts.mpEnd - resource->mParts.mpBegin); i < count; ++i) {
        out->push_back(RefPtr<PartHolder>(new("Graphics", 0, 0, 0, 0) PartHolder(resource->mParts[i].get())));
    }
}

// @ 0x007320f0
// Walks every element-array and section array reference of the mesh data.
extern "C" void __cdecl FUN_007320f0(int a4)
{
    int x4;
    int t1002;
    int t1006;
    int t1008;
    int t1009;
    int t1024;
    int v_l4;
    int t1027;
    int t1033;
    int t1034;
    t1002 = (int)((int)(a4));
    t1006 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 12))) - (int)*(int*)((char*)(t1002) + 8))) >> (int)5);
    if (t1006 > (int)0) {
        t1008 = (int)((int)0);
        t1009 = (int)(t1006);
        do {
            SP::MakeEltArrayUnique((SP::cEltArrayRef*)(((int)(((int)(t1008 + ((int)(*(int*)((char*)(t1002) + 8))))) + (int)16))));
            t1008 = (int)(t1008 + (int)32);
            t1009 = (int)(t1009 - (int)1);
        } while (t1009 != (int)0);
    }
    t1024 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 32))) - (int)*(int*)((char*)(t1002) + 28))) / (int)140);
    if (t1024 > (int)0) {
        *(int*)&(x4) = (int)((int)0);
        v_l4 = (int)(t1024);
        do {
            t1027 = (int)(((int)(*(int*)((char*)(t1002) + 28))) + (int)(x4));
            SP::MakeEltArrayUnique((SP::cEltArrayRef*)(t1027));
            t1024 = (int)(((int)(((int)(*(int*)((char*)(t1027) + 72))) - (int)*(int*)((char*)(t1027) + 68))) >> (int)4);
            if (t1024 > (int)0) {
                t1033 = (int)((int)0);
                t1034 = (int)(t1024);
                do {
                    SP::MakeEltArrayUnique((SP::cEltArrayRef*)(((int)(((int)(*(int*)((char*)(t1027) + 68))) + t1033))));
                    t1033 = (int)(t1033 + (int)16);
                    t1034 = (int)(t1034 - (int)1);
                } while (t1034 != (int)0);
            }
            *(int*)&(x4) = (int)((int)(x4) + (int)140);
            v_l4 = (int)(v_l4 - (int)1);
        } while (v_l4 != (int)0);
    }
    return;
}

// ---- callee declarations and stand-in types for the functions moved from match/slices ----
static __forceinline void EA_dealloc(void* p) { ::operator delete[](p); }
struct Mesh20;
struct VecInt;
void CollectVertexIndices(const Mesh20* c, VecInt* out, int a, int b, int cc);    // 0x0071ec20
template <class A, class B> static __forceinline void BuildGroupIndices(A* self, B* vec, int a, int b, int c) { CollectVertexIndices(&(const Mesh20&)*self, &(VecInt&)*vec, a, b, c); }
namespace s00737b40 { struct ModelOuter; void PartInit(ModelOuter* self, int count, int* indices); }
static __forceinline void ResetGroupStream(void* self, int n, void* begin) { s00737b40::PartInit((s00737b40::ModelOuter*)self, n, (int*)begin); }  // 0x00738610
void InitStream15(void* stream);                                     // 0x007200f0
extern "C" bool __cdecl SelectStreams(const Model* model, int count, int* out, const int* ids, const int* usageIndex, const int* kinds, const int* types) throw(...); // 0x0071ded0
extern "C" void ClearStream(void* stream);                                      // 0x007200f0
extern "C" void MergeGroup(void* model, void* group, int s0, int s1, int s2, int type, void* a, void* b); // 0x00732410
struct KeyVector;
template <class A, class B> static __forceinline void VecAssign735dd0(A* dst, int, B* src) { *(struct KeyVector*)dst = *(const struct KeyVector*)src; }  // 0x00735dd0
template <class A, class B> static __forceinline void VecAssign738d10(A* dst, int, B* src) { ((VecB_s738d10&)*dst).assign((const VecB_s738d10&)*src); }  // 0x00738d10
// eastl::vector of 0x14-byte trivial elements: assignment, a template body that every user compiles.
struct Elem20 { int m[5]; };
extern "C" Elem20* copy_Rec20(Elem20* first, Elem20* last, Elem20* dst) throw(...);  // 0x00951bf0
typedef VectorCopy::CopyIterator<Elem20> Elem20Iter;
// The uninitialized copy of 0x14-byte elements: retail's linker folded it with the one UTFSpore_Win32/Table.cpp defines.
namespace EA { namespace XHTML { namespace Layout {
struct TableColumn;
struct FalseType {};
struct IsGenericIterator : FalseType {};
struct HasTrivialDestructor : FalseType {};
template <typename T> struct GenericIterator { T* mIterator; };
GenericIterator<TableColumn> CopyTableColumns(GenericIterator<const TableColumn> first, GenericIterator<const TableColumn> last,
                                              GenericIterator<TableColumn> dst, FalseType);   // 0x008f05f0
}}}
typedef Elem20Iter (*Uninit20Fn)(Elem20Iter first, Elem20Iter last, Elem20Iter dst, VectorCopy::Tag);
struct Vec20 {
    Elem20* mpBegin; Elem20* mpEnd; Elem20* mpCapacity;
    Elem20* AllocateAndCopy(unsigned count, Elem20* first, Elem20* last);  // 0x00774980
    __declspec(noinline) Vec20& assign(const Vec20& x)                      // 0x00715120
    {
        return VectorCopy::assign(*this, x, &Vec20::AllocateAndCopy, copy_Rec20, (Uninit20Fn)&EA::XHTML::Layout::CopyTableColumns, operator delete[]);
    }
};
template <class A, class B> static __forceinline void VecAssign715120(A* dst, int, B* src) { ((Vec20&)*dst).assign((const Vec20&)*src); }
struct RefVector_s735260;
template <class A, class B> static __forceinline void VecAssign735260(A* dst, int, B* src) { *(struct RefVector_s735260*)dst = *(const struct RefVector_s735260*)src; }  // 0x00735260
static __forceinline void* SporeNew(unsigned size, const char* name, int a, int b, const char* file, int line) {
    return ::operator new[](size, name, a, (unsigned)b, file, line);
}
extern int __cdecl FindStream(void* out, int k0, int k1, int k2, int flags);     // 0x0071ddc0
// Element-id lists compared by FUN_00731fa0.
struct ElementId_s731fa0 { int16_t mId; int16_t mFlags; };
struct ElementList_s731fa0
{
    ElementId_s731fa0* mpBegin;
    ElementId_s731fa0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    const ElementId_s731fa0& operator[](int i) const { return mpBegin[i]; }
};
struct Container_s731fa0;
int FUN_00731fa0(Container_s731fa0* c, const ElementList_s731fa0& v);              // 0x00731fa0
void Obj15_20070(void*);                                                           // 0x00720070
static __forceinline void Finalize(void* p) { Obj15_20070(p); }
static __forceinline void CopyPayload(void* src, void* dst, int off) { Obj15_Assign(src, dst, off); }
struct Stream_s732040;
void FUN_00732040(Stream_s732040* s, int32_t v, int start, int end);              // 0x00732040
void FillEltIndices(int count, SP::cEltArrayRef* dst, int start, int base);      // 0x0071ff50
template <class T> static __forceinline void CopyBatchA(int srcCount, T* dst, int a, int b) { FillEltIndices(srcCount, &(SP::cEltArrayRef&)*dst, a, b); }
extern void __cdecl CopyBatchB(void* src, void* dst, int a, int b);              // 0x0071fe10
static __forceinline void CopySlot15(const uint8_t* src, uint8_t* dst) { Obj15_copyAssign(&(const Obj15&)*src, &(Obj15&)*dst); }
struct EltArray_s73a110;
struct EltArray_s0073_30000;
void FUN_00731e70(uint32_t count, int selector, EltArray_s0073_30000* a, EltArray_s0073_30000* b,
                  EltArray_s0073_30000* c, EltArray_s0073_30000* d, EltArray_s0073_30000* e, EltArray_s0073_30000* f,
                  EltArray_s0073_30000* g, EltArray_s0073_30000* h, uint8_t* verts);  // 0x00731e70

// ScatterGroup / NormalizeGroup stand-ins (Slice s007389c0).
struct StreamBuffer_s389c0 { virtual void AddRef(); virtual void Release(); };
struct GroupStream_s389c0 {
    int count;
    char* data;
    short span;
    unsigned short stride;
    StreamBuffer_s389c0* ref;
    GroupStream_s389c0(const GroupStream_s389c0& o) : count(o.count), data(o.data), span(o.span), stride(o.stride), ref(o.ref)
    {
        if (ref) ref->AddRef();
    }
    ~GroupStream_s389c0() { if (ref) ref->Release(); }
    float* Row(int i) const { return (float*)(data + i * stride); }
};
struct GroupEntry_s389c0 { int pad00, pad04, total, pad0c; GroupStream_s389c0 stream; };
struct GroupOuter_s389c0 { char pad00[8]; GroupEntry_s389c0* entries; };
struct IntVec_s389c0 {
    int* begin;
    int* end;
    int* capacity;
    int allocator[2];
    IntVec_s389c0() : begin(0), end(0), capacity(0) {}
    ~IntVec_s389c0() { if (begin && begin[-1]) EA_dealloc(begin); }
    int size() const { return (int)(end - begin); }
};
struct IndexList_s38e90 { char pad00[0x14]; int* begin; int* end; };
struct GroupIn_s38e90 {
    char pad00[8]; void* begin08; void* end0c; char pad10[0x0c];
    IndexList_s38e90* lists; IndexList_s38e90* listsEnd;
};
static void NormalizeStream_s38e90(char* entriesBase, int sel)
{
    if (sel < 0) return;
    int* hdr = (int*)(entriesBase + sel * 0x20);
    unsigned n = (unsigned)hdr[0];
    unsigned short stride = *(unsigned short*)((char*)hdr + 0xa);
    char* data = (char*)hdr[1];
    for (unsigned i = 0; i < n; ++i) {
        float* p = (float*)(data + i * stride);
        float x = p[0], y = p[1], z = p[2];
        float s = 1.0f / sqrtf(x * x + y * y + z * z + 1e-08f);
        p[0] = x * s; p[1] = y * s; p[2] = z * s;
    }
}

// MeshBuildSort stand-ins (Slice s007391f0).
struct IRefCount_s391f0 { virtual int AddRef(); virtual int Release(); };
struct IdEntry_s391f0 { short lo; short hi; };
struct IdVec_s391f0 {
    IdEntry_s391f0* begin; IdEntry_s391f0* end; IdEntry_s391f0* cap;
    int pad0c; IdEntry_s391f0* inlinePtr; IdEntry_s391f0 buf[6];
    void __thiscall DoAssign(IdEntry_s391f0* first, IdEntry_s391f0* last, int n);
    ~IdVec_s391f0() { if (begin && begin != inlinePtr) operator_delete__(begin); }
};
struct VertEntry_s391f0 { int count; int pad4; short fmt; short pad0a; int pad0c; };
struct VertVec_s391f0 {
    VertEntry_s391f0* begin; VertEntry_s391f0* end; VertEntry_s391f0* cap;
    int pad0c; VertEntry_s391f0* inlinePtr; int pad14; VertEntry_s391f0 buf[3];
    VertVec_s391f0() { begin = end = buf; cap = buf + 3; inlinePtr = buf; }
    ~VertVec_s391f0();
    void __thiscall Resize(int n);
};
struct Payload_s391f0 { int count; char* data; short fmt; unsigned short stride; IRefCount_s391f0* ref; };
struct SrcStream_s391f0 { int k0, k1, k2, type; Payload_s391f0 payload; };
struct OutStream_s391f0 { int k0, k1, k2, k3; Payload_s391f0 payload; };
struct Batch_s391f0 {
    int base, kind; short fmt, fmtB; IRefCount_s391f0* ref; int count;
    IdVec_s391f0 ids; VertVec_s391f0 verts;
    Batch_s391f0() { base = 0; kind = 0; fmt = 0; fmtB = 0; ref = 0; count = 0;
        ids.begin = ids.end = ids.buf; ids.cap = ids.buf + 6; ids.inlinePtr = ids.buf; }
    ~Batch_s391f0() { if (ref) ref->Release(); }
};
struct Range_s391f0 { int a, b, c, d, e; };
struct Part_s391f0 {
    char pad0[8]; SrcStream_s391f0* streams; SrcStream_s391f0* streamsEnd;
    char pad10[0xc]; Batch_s391f0* batches; Batch_s391f0* batchesEnd;
    char pad24[0xc]; Range_s391f0* ranges; Range_s391f0* rangesEnd;
};
struct PartList_s391f0 { Part_s391f0** begin; Part_s391f0** end; };
struct OutRangeVec_s391f0 { Range_s391f0* begin; Range_s391f0* end; Range_s391f0* cap; void __thiscall DoInsertValue(Range_s391f0* pos, Range_s391f0* v); };
struct OutStreamVec_s391f0 { OutStream_s391f0* begin; OutStream_s391f0* end; void __thiscall Insert(OutStream_s391f0* pos, OutStream_s391f0* value); };
struct OutBatchVec_s391f0 { Batch_s391f0* begin; Batch_s391f0* end; void __thiscall PushBack(Batch_s391f0* value); };
struct OutMesh_s391f0 {
    char pad0[8]; OutStreamVec_s391f0 streams; char pad10[0xc];
    OutBatchVec_s391f0 batches; char pad24[0xc]; OutRangeVec_s391f0 ranges;
};
struct PartStat_s391f0 { int pad0; int v8, base8; int v5, base5; int v9, base9; };
struct PartStatArray_s391f0 {
    PartStat_s391f0* data;
    PartStatArray_s391f0(int n, char* alloc);
    ~PartStatArray_s391f0() { if (data && ((int*)data)[-1]) operator_delete__(data); }
};
struct IntVec_s391f0 { int* begin; int* end; int* cap; void __thiscall DoInsertValues(int* pos, int n, const int& v); };
struct BatchMap_s391f0 {
    int outIdx, off, off2, count; IntVec_s391f0 remap; int pad1c, pad20;
    void ResizeRemap(int n) {
        int cur = remap.end - remap.begin;
        if (n > cur) { int zero = 0; remap.DoInsertValues(remap.end, n - cur, zero); }
        else remap.end = remap.begin + n;
    }
};
struct BatchMapArray_s391f0 {
    BatchMap_s391f0* begin; BatchMap_s391f0* end;
    BatchMapArray_s391f0(int n, char* alloc);
    ~BatchMapArray_s391f0() {
        for (BatchMap_s391f0* p = begin; p < end; p++)
            if (p->remap.begin && ((int*)p->remap.begin)[-1]) operator_delete__(p->remap.begin);
        if (begin && ((int*)begin)[-1]) operator_delete__(begin);
    }
};
struct StreamPair_s391f0 { int idx; int off; };
template <class T> static inline T imax_s391f0(const T& a, const T& b) { return (a < b) ? b : a; }

// ModelUpdatePass stand-ins (Slice s0073a110).
struct StreamSlot_s73a110 { int32_t mType, mField04, mSelector, mField0C; uint8_t mPayload[0x10]; };
struct SampledModel_s73a110 { char pad0[8]; StreamSlot_s73a110* mpSlots; };
struct MeshBuffers_s73a110 {
    char pad0[8]; StreamSlot_s73a110* mpSlots; StreamSlot_s73a110* mpSlotsEnd;
    void AssignModel(SampledModel_s73a110* model);
};
struct EltArray_s73a110 {
    int32_t mNumElts; uint8_t* mData; uint16_t mEltSize, mEltStride; void* mDataRC;
    void Assign(const uint8_t* payload);
};

// ---- moved from match/slices/s00737b40: animation-group rebuild helpers ----
struct ModelOuter_s7387f0 {
    char pad0[8];
    void* partBegin; void* partEnd; void* partCap;
    int f14; int f18;
    void* grpBegin; void* grpEnd; void* grpCap;
    char pad28[0x14];
};
struct Mesh20;
struct VecInt;
void CollectVertexIndices(const Mesh20* c, VecInt* out, int a, int b, int cc);    // 0x0071ec20
void CollectVertexIndicesByKey(const Mesh20* c, VecInt* out, int key);            // 0x0071ecc0
template <class A, class B> static __forceinline void IndexAddFive(A* self, B* vec, int id) { CollectVertexIndicesByKey(&(const Mesh20&)*self, &(VecInt&)*vec, id); }
template <class A, class B> static __forceinline void IndexAddGroupAnim(A* self, B* vec, int a, int b, int c) { CollectVertexIndices(&(const Mesh20&)*self, &(VecInt&)*vec, a, b, c); }
// C++ linkage (the slice defines PartInit in-file): assumed throwing under /EHsc, so the compiler emits
// the SEH cleanup frame that unwinds the local IntVec destructor around the calls.
namespace s00737b40 { struct ModelOuter; void PartInit(ModelOuter* self, int count, int* indices); }  // 0x00738610
static __forceinline void PartInitAnim(ModelOuter_s7387f0* self, int count, int* indices) { s00737b40::PartInit((s00737b40::ModelOuter*)self, count, indices); }

struct IntVec_s7387f0 {
    int* begin; int* end; int* cap;
    int alloc[2];
    IntVec_s7387f0() : begin(0), end(0), cap(0) {}
    ~IntVec_s7387f0() { if (begin && *(int*)((char*)begin - 4)) EA_dealloc(begin); }
};

// @ 0x007387F0
void AddAnimGroupsA(ModelOuter_s7387f0* self)
{
    IntVec_s7387f0 v;
    IndexAddFive(self, &v, 5);
    IndexAddFive(self, &v, 6);
    IndexAddFive(self, &v, 9);
    IndexAddGroupAnim(self, &v, 9, 0, 0xe);
    IndexAddGroupAnim(self, &v, 10, 0, 0xe);
    IndexAddGroupAnim(self, &v, 11, 0, 0xe);
    IndexAddGroupAnim(self, &v, 12, 0, 0xe);
    IndexAddGroupAnim(self, &v, 13, 0, 0xe);
    IndexAddGroupAnim(self, &v, 16, 0, 0xe);
    IndexAddGroupAnim(self, &v, 17, 0, 0xe);
    PartInitAnim(self, (int)(v.end - v.begin), v.begin);
}

// @ 0x00738900
void AddAnimGroupsB(ModelOuter_s7387f0* self)
{
    IntVec_s7387f0 v;
    IndexAddGroupAnim(self, &v, 3, 0, 0xe);
    IndexAddGroupAnim(self, &v, 0xe, 0, 0xe);
    IndexAddGroupAnim(self, &v, 4, 0, 0xe);
    IndexAddGroupAnim(self, &v, 0xf, 0, 0xe);
    PartInitAnim(self, (int)(v.end - v.begin), v.begin);
}

// Lowers a vertex group to at most `count` weights per vertex: the weights past the last kept column are added to it.
// @ 0x007389C0
void ScatterGroup(GroupOuter_s389c0* self, int count)
{
    IntVec_s389c0 idx;
    BuildGroupIndices(self, &idx, 10, 0, 0xe);

    if (count <= 1) {
        ResetGroupStream(self, idx.size(), idx.begin);
        return;
    }

    for (int gi = 0, nIdx = idx.size(); gi < nIdx; ++gi) {
        const int which = idx.begin[gi];
        GroupEntry_s389c0& entry = self->entries[which];
        const int total = entry.total;
        if (total < 1 || total > 4 || total <= count)
            continue;

        GroupStream_s389c0& stream = entry.stream;
        const int last = count - 1;
        GroupStream_s389c0 old(stream);
        stream.span = (short)((last + 1) * 4);
        InitStream15(&stream);

        const int rows = stream.count;
        for (int r = 0; r < rows; ++r) {
            for (int k = count; k < total; ++k)
            {
                const float* moved = old.Row(r) + k;
                stream.Row(r)[count - 1] = stream.Row(r)[count - 1] + *moved;
            }
        }
        self->entries[which].total += count - total;
    }
}

// ---- moved from match/slices/s007389c0: eastl::vector<0x8c-byte element>::operator= ----
struct E8c_s738d10 { char d[0x8c]; };
struct E8cGI_s738d10 {
    E8c_s738d10* mpCurrent;
    E8cGI_s738d10() : mpCurrent(0) {}
    explicit E8cGI_s738d10(E8c_s738d10* p) : mpCurrent(p) {}
};
struct E8cNotTrivial_s738d10 {};
struct E8cVec_s738d10 {
    E8c_s738d10* mpBegin; E8c_s738d10* mpEnd; E8c_s738d10* mpCapacity;
    E8c_s738d10* DoRealloc(unsigned n, E8c_s738d10* first, E8c_s738d10* last);
    void DestroyRange(E8c_s738d10* first, E8c_s738d10* last);
};
struct SectionRecord;
SectionRecord* CopySections(const SectionRecord* first, const SectionRecord* last, SectionRecord* dest);  // 0x0071f410
extern "C" E8cGI_s738d10 E8cUninitCopyImpl(E8cGI_s738d10 first, E8cGI_s738d10 last,
                                          E8cGI_s738d10 dest, E8cNotTrivial_s738d10 tag); // 0x0071F200
static __forceinline E8c_s738d10* E8cCopyRange(E8c_s738d10* first, E8c_s738d10* last, E8c_s738d10* dest) { return &(E8c_s738d10&)*CopySections(&(const SectionRecord&)*first, &(const SectionRecord&)*last, &(SectionRecord&)*dest); }  // 0x0071f410

static __forceinline E8c_s738d10* E8cUninitCopy(E8c_s738d10* first, E8c_s738d10* last, E8c_s738d10* dest)
{
    E8cNotTrivial_s738d10 tag;
    const E8cGI_s738d10 i(E8cUninitCopyImpl(E8cGI_s738d10(first), E8cGI_s738d10(last), E8cGI_s738d10(dest), tag));
    return i.mpCurrent;
}

template <class V>
static __forceinline void E8cAssign(V* self, const V& x)
{
    if (&x != self) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(self->mpCapacity - self->mpBegin)) {
            E8c_s738d10* const pNewData = self->DoRealloc(n, x.mpBegin, x.mpEnd);
            self->DestroyRange(self->mpBegin, self->mpEnd);
            if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
                EASTL_allocator_deallocate(self->mpBegin);
            self->mpBegin = pNewData;
            self->mpCapacity = self->mpBegin + n;
        } else if (n > (unsigned)(self->mpEnd - self->mpBegin)) {
            E8cCopyRange(x.mpBegin, x.mpBegin + (self->mpEnd - self->mpBegin), self->mpBegin);
            E8cUninitCopy(x.mpBegin + (self->mpEnd - self->mpBegin), x.mpEnd, self->mpEnd);
        } else {
            E8c_s738d10* const position = E8cCopyRange(x.mpBegin, x.mpEnd, self->mpBegin);
            self->DestroyRange(position, self->mpEnd);
        }
        self->mpEnd = self->mpBegin + n;
    }
}

struct VecB_s738d10 {
    char* begin; char* end; char* capacity;
    VecB_s738d10& assign(const VecB_s738d10& x);
};

// @ 0x00738D10
__declspec(noinline) VecB_s738d10& VecB_s738d10::assign(const VecB_s738d10& x)
{
    E8cAssign((E8cVec_s738d10*)this, *(const E8cVec_s738d10*)&x);
    return *this;
}

// ---- moved from match/slices/s007389c0: FourVecs::operator= ----
struct SubVec_s738e50 {
    void* begin; void* end; void* cap;
    int alloc[2];
    SubVec_s738e50& operator=(const SubVec_s738e50& x);
};
struct FourVecs_s738e50 {
    char pad0[8];
    SubVec_s738e50 m8;
    SubVec_s738e50 m1c;
    SubVec_s738e50 m30;
    SubVec_s738e50 m44;
    FourVecs_s738e50& operator=(const FourVecs_s738e50& x);
};

// @ 0x00738E50
FourVecs_s738e50& FourVecs_s738e50::operator=(const FourVecs_s738e50& x)
{
    this->m8 = x.m8;
    this->m1c = x.m1c;
    this->m30 = x.m30;
    this->m44 = x.m44;
    return *this;
}

extern "C" const int g_140d4fc[]; // selector id table used by NormalizeGroup (0x0140d4fc)
extern "C" const int g_140d518[]; // selector kind table used by NormalizeGroup (0x0140d518)

static __forceinline SP::cMDFormatEntry* CopyFormatEntries(SP::cMDFormatEntry* first, SP::cMDFormatEntry* last, SP::cMDFormatEntry* dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}
static __forceinline void EraseFormatEntry(eastl::fixed_vector<SP::cMDFormatEntry, 6, 1>& format, SP::cMDFormatEntry* position)
{
    if (position + 1 < format.mpEnd)
        CopyFormatEntries(position + 1, format.mpEnd, position);
    --format.mpEnd;
}
static __forceinline cSPVector3 NormalizeSafe(const cSPVector3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f);
    cSPVector3 r(v);
    r.x *= inv;
    r.y *= inv;
    r.z *= inv;
    return r;
}
static __forceinline void NormalizeArray(SP::cEltArrayRef& elts)
{
    for (unsigned i = 0, n = elts.mNumElts; i < n; ++i)
        SP::EltAt<cSPVector3>(elts, i) = NormalizeSafe(SP::EltAt<cSPVector3>(elts, i));
}

// @ 0x00738E90
void NormalizeGroup(void* param_1, void* param_2, void* param_3, GroupIn_s38e90* param_4)
{
    SP::cMeshData* mesh = (SP::cMeshData*)param_4;
    int sel[7];
    SelectStreams((const Model*)param_3, 7, sel, g_140d4fc, 0, g_140d518, 0);

    eastl::vector<SP::cMDElementArray, eastl::sp_vector_allocator>& arrays = mesh->mEltArrays;
    if (arrays.mpBegin == arrays.mpEnd) {
        VecAssign735dd0(&arrays, 0, &((SP::cMeshData*)param_3)->mEltArrays);
        VecAssign738d10(&mesh->mSections, 0, &((SP::cMeshData*)param_3)->mSections);
        VecAssign715120(&mesh->mPrimitives, 0, &((SP::cMeshData*)param_3)->mPrimitives);
        VecAssign735260(&mesh->mAttachments, 0, &((SP::cMeshData*)param_3)->mAttachments);

        // Drop the merged source streams from every section's format.
        const eastl::vector<SP::cMDSection, eastl::sp_vector_allocator>& sections = mesh->mSections;
        for (int s = 0, count = sections.mpEnd - sections.mpBegin; s < count; ++s) {
            SP::cMDSection& section = mesh->mSections.mpBegin[s];
            for (SP::cMDFormatEntry* it = section.mFormat.mpBegin; it != section.mFormat.mpEnd;) {
                int semantic = arrays.mpBegin[it->mElts].mSemantic;
                if (semantic == 0xb || semantic == 0xc || semantic == 0xd ||
                    semantic == 0xe || semantic == 0x10 || semantic == 0x11)
                    EraseFormatEntry(section.mFormat, it);
                else
                    ++it;
            }
        }

        if (sel[3] >= 0 && sel[0] >= 0)
            ClearStream(&arrays.mpBegin[sel[0]].mArray);
        if (sel[4] >= 0 && sel[1] >= 0)
            ClearStream(&arrays.mpBegin[sel[1]].mArray);
        if (sel[5] >= 0 && sel[2] >= 0)
            ClearStream(&arrays.mpBegin[sel[2]].mArray);
    }

    MergeGroup(param_3, mesh, sel[0], sel[6], sel[3], 0xc, param_2, param_1);
    MergeGroup(param_3, mesh, sel[1], sel[6], sel[4], 0xd, param_2, param_1);
    MergeGroup(param_3, mesh, sel[2], sel[6], sel[5], 0xe, param_2, param_1);

    if (sel[1] >= 0)
        NormalizeArray(arrays.mpBegin[sel[1]].mArray);
    if (sel[2] >= 0)
        NormalizeArray(arrays.mpBegin[sel[2]].mArray);
}

// @ 0x007391F0
void __cdecl MeshBuildSort(PartList_s391f0* parts, OutMesh_s391f0* out)
{
    char allocTag;

    int nParts = parts->end - parts->begin;
    int totalStreams = 0;
    for (int i = 0; i < nParts; i++)
        totalStreams += parts->begin[i]->streamsEnd - parts->begin[i]->streams;

    PartStatArray_s391f0 stat(nParts, &allocTag);
    {
        int acc8 = 0, acc5 = 0, acc9 = 0;
        int nP = parts->end - parts->begin;
        PartStat_s391f0* st = stat.data;
        for (int i = 0; i < nP; i++, st++) {
            st->v5 = 0;
            st->v8 = 0;
            Part_s391f0* part = parts->begin[i];
            int nS = part->streamsEnd - part->streams;
            for (int k = 0; k < nS; k++) {
                SrcStream_s391f0* src = &parts->begin[i]->streams[k];
                if (FindStream(out, src->k0, src->k1, src->k2, 0xe) < 0) {
                    OutStreamVec_s391f0* ov = &out->streams;
                    int pos = 0;
                    if ((int)((char*)ov->end - (char*)ov->begin) & 0xffffffe0) {
                        OutStream_s391f0* e = ov->begin;
                        do {
                            if (e->k0 > src->k0) break;
                            if (e->k0 == src->k0) {
                                if (e->k1 > src->k1) break;
                                if (e->k1 == src->k1 && e->k2 > src->k2) break;
                            }
                            pos++;
                            e++;
                        } while (pos < ov->end - ov->begin);
                    }
                    OutStream_s391f0 tmp;
                    tmp.k0 = src->k0; tmp.k1 = src->k1; tmp.k2 = src->k2; tmp.k3 = src->type;
                    tmp.payload.count = 0;
                    tmp.payload.data = 0;
                    tmp.payload.fmt = 0;
                    tmp.payload.stride = 0;
                    tmp.payload.ref = 0;
                    ov->Insert(ov->begin + pos, &tmp);
                    if (tmp.payload.ref) tmp.payload.ref->Release();
                    ov->begin[pos].payload.fmt = (short)src->payload.fmt;
                }
                int type = src->type;
                if (type == 8) {
                    if (st->v8 == 0) st->v8 = src->payload.count;
                } else if (type == 5) {
                    if (st->v5 == 0) st->v5 = src->payload.count;
                } else if (type == 9 && st->v9 == 0) {
                    st->v9 = src->payload.count;
                }
            }
            st->base8 = acc8;  acc8 += st->v8;
            st->base5 = acc5;  acc5 += st->v5;
            st->base9 = acc9;  acc9 += st->v9;
        }
    }

    StreamPair_s391f0* map;
    StreamPair_s391f0* mapEnd;
    if (totalStreams) {
        map = (StreamPair_s391f0*)SporeNew(totalStreams * 8, "Graphics", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    } else {
        map = 0;
    }
    mapEnd = map + totalStreams;
    {
        StreamPair_s391f0* p = map;
        for (int n = totalStreams; n != 0; n--, p++) {
            if (p) { p->idx = 0; p->off = 0; }
        }
    }
    {
        int n = 0;
        int nP = parts->end - parts->begin;
        for (int i = 0; i < nP; i++) {
            int nS = parts->begin[i]->streamsEnd - parts->begin[i]->streams;
            for (int k = 0; k < nS; k++) {
                SrcStream_s391f0* src = &parts->begin[i]->streams[k];
                int idx = FindStream(out, src->k0, src->k1, src->k2, 0xe);
                map[n].idx = idx;
                map[n].off = out->streams.begin[idx].payload.count;
                out->streams.begin[idx].payload.count += src->payload.count;
                n++;
            }
        }
    }

    int totalBatches = 0;
    for (int i = 0; i < nParts; i++) {
        Part_s391f0* p = parts->begin[i];
        totalBatches += (p->batchesEnd - p->batches);
    }
    BatchMapArray_s391f0 bmap(totalBatches, &allocTag);
    {
        int nP = parts->end - parts->begin;
        int streamBase = 0;
        int bi = 0;
        for (int i = 0; i < nP; i++) {
            int nB = parts->begin[i]->batchesEnd - parts->begin[i]->batches;
            for (int j = 0; j < nB; j++, bi++) {
                Batch_s391f0* b = &parts->begin[i]->batches[j];
                IdVec_s391f0 ids;
                ids.begin = ids.end = ids.buf;
                ids.inlinePtr = ids.buf;
                ids.cap = ids.buf + 6;
                ids.DoAssign(b->ids.begin, b->ids.end, nP);
                int nIds = ids.end - ids.begin;
                for (int k = 0; k < nIds; k++)
                    ids.begin[k].lo = (short)map[ids.begin[k].lo + streamBase].idx;
                int ib = FUN_00731fa0((Container_s731fa0*)out, (const ElementList_s731fa0&)ids);
                if (ib < 0) {
                    ib = out->batches.end - out->batches.begin;
                    {
                        Batch_s391f0 tmp;
                        out->batches.PushBack(&tmp);
                    }
                    Batch_s391f0* nb = out->batches.end - 1;
                    nb->count = 0;
                    IdVec_s391f0* dst = &nb->ids;
                    if (dst != &ids) {
                        dst->end = dst->begin;
                        dst->DoAssign(ids.begin, ids.end, nP);
                    }
                    nb->verts.Resize(ids.end - ids.begin);
                    int m = dst->end - dst->begin;
                    for (int k = 0; k < m; k++) dst->begin[k].hi = (short)k;
                }
                Batch_s391f0* d = &out->batches.begin[ib];
                BatchMap_s391f0* bm = &bmap.begin[bi];
                bm->outIdx = ib;
                bm->count = d->count;
                d->count += b->count;
                bm->ResizeRemap(b->ids.end - b->ids.begin);
                int nI = b->ids.end - b->ids.begin;
                for (int k = 0; k < nI; k++)
                    bm->remap.begin[k] = map[b->ids.begin[k].lo + streamBase].off;
                bm->off = d->base;
                d->base += b->base;
                bm->off2 = bm->count;
            }
            streamBase += parts->begin[i]->streamsEnd - parts->begin[i]->streams;
        }
    }

    {
        int nS = out->streams.end - out->streams.begin;
        for (int i = 0; i < nS; i++) Finalize(&out->streams.begin[i].payload);
        int nB = out->batches.end - out->batches.begin;
        for (int i = 0; i < nB; i++) {
            Batch_s391f0* b = &out->batches.begin[i];
            b->fmt = (b->count & 0xffff0000) ? 4 : 2;
            Finalize(b);
            int nI = b->ids.end - b->ids.begin;
            for (int k = 0; k < nI; k++) {
                VertEntry_s391f0* entry = b->verts.begin + b->ids.begin[k].hi;
                entry->count = b->count;
                entry->fmt = (out->streams.begin[b->ids.begin[k].lo].payload.count & 0xffff0000) ? 4 : 2;
                Finalize(b->verts.begin + b->ids.begin[k].hi);
            }
        }
    }

    {
        int nP = parts->end - parts->begin;
        int n = 0;
        PartStat_s391f0* st = stat.data;
        for (int i = 0; i < nP; i++, st++) {
            int nS = parts->begin[i]->streamsEnd - parts->begin[i]->streams;
            int streamBase = n;
            for (int k = 0; k < nS; k++, n++) {
                Payload_s391f0* src = &parts->begin[i]->streams[k].payload;
                if (map[n].idx < 0) continue;
                OutStream_s391f0* dst = &out->streams.begin[map[n].idx];
                CopyPayload(src, &dst->payload, map[n].off);
                if (st->base5 > 0 && dst->k0 == 9) {
                    FUN_00732040((Stream_s732040*)dst, st->base5 * 3, map[n].off, src->count + map[n].off);
                } else if (dst->k2 == 0x10) {
                    int first = map[n].off;
                    int last = src->count + first;
                    for (int v = first; v < last; v++) {
                        char* vert = dst->payload.data + dst->payload.stride * v;
                        *(int*)(vert + 8) += st->base8;
                        *(int*)(vert + 0x10) += st->base5;
                        *(int*)(vert + 0x18) += st->base9;
                        if (*(int*)(vert + 4) == 0) *(int*)(vert + 4) = st->v8;
                        if (*(int*)(vert + 0xc) == 0) *(int*)(vert + 0xc) = st->v5;
                        if (*(int*)(vert + 0x14) == 0) *(int*)(vert + 0x14) = st->v9;
                    }
                }
            }
            (void)streamBase;
        }
    }

    {
        int nP = parts->end - parts->begin;
        int bi = 0;
        for (int i = 0; i < nP; i++) {
            int nB = parts->begin[i]->batchesEnd - parts->begin[i]->batches;
            for (int j = 0; j < nB; j++, bi++) {
                Batch_s391f0* sb = &parts->begin[i]->batches[j];
                BatchMap_s391f0* bm = &bmap.begin[bi];
                if (bm->outIdx < 0) continue;
                Batch_s391f0* db = &out->batches.begin[bm->outIdx];
                if (sb->kind == 0) CopyBatchA(sb->count, db, bm->off, bm->off2);
                else CopyBatchB(sb, db, bm->off, bm->off2);
                int nI = sb->ids.end - sb->ids.begin;
                if (sb->verts.begin == sb->verts.end) {
                    for (int k = 0; k < nI; k++)
                        CopyBatchA(sb->count, db->verts.begin + db->ids.begin[k].hi,
                                   bm->count, bm->remap.begin[k]);
                } else {
                    for (int k = 0; k < nI; k++)
                        CopyBatchB(sb->verts.begin + sb->ids.begin[k].hi,
                                   db->verts.begin + db->ids.begin[k].hi,
                                   bm->count, bm->remap.begin[k]);
                }
            }
        }
    }

    {
        int nP = parts->end - parts->begin;
        int batchBase = 0;
        int indexBase = 0;
        PartStat_s391f0* st = stat.data;
        for (int i = 0; i < nP; i++, st++) {
            Part_s391f0* part = parts->begin[i];
            int nR = part->rangesEnd - part->ranges;
            int maxIdx = -1;
            for (int r = 0; r < nR; r++) {
                Range_s391f0* src = &parts->begin[i]->ranges[r];
                Range_s391f0 tmp;
                tmp.a = src->a;
                tmp.e = src->e;
                BatchMap_s391f0* bm = &bmap.begin[src->b + batchBase];
                if (bm->outIdx >= 0) {
                    tmp.b = bm->outIdx;
                    tmp.c = src->c + bm->off;
                    tmp.d = src->d + bm->off;
                    maxIdx = imax_s391f0(maxIdx, src->e);
                    tmp.e = src->e + indexBase;
                    OutRangeVec_s391f0* rv = &out->ranges;
                    if (rv->end < rv->cap) {
                        Range_s391f0* p = rv->end++;
                        if (p) *p = tmp;
                    } else {
                        rv->DoInsertValue(rv->end, &tmp);
                    }
                }
            }
            batchBase += parts->begin[i]->batchesEnd - parts->begin[i]->batches;
            if (st->v8 == 0) indexBase += maxIdx + 1;
            else indexBase += st->v8;
        }
    }
}

// @ 0x0073A110
bool ModelUpdatePass(uint8_t* verts, SampledModel_s73a110* model, MeshBuffers_s73a110* buffers)
{
    int out[5];
    const int ids[5] = { SP::kMDPosition, SP::kMDNormal, SP::kMDTangent, SP::kMDBlendIndices, SP::kMDBlendWeights };
    const int kinds[5] = { 3, 0, 0, 0, 0 };
    SelectStreams((const Model*)model, 5, out, ids, 0, kinds, 0);

    if (out[0] < 0 || out[3] < 0)
        return false;

    SP::cMeshData& source = *(SP::cMeshData*)model;
    SP::cMeshData& target = *(SP::cMeshData*)buffers;
    SP::cEltArrayRef* sourcePositions = &source.mEltArrays.mpBegin[out[0]].mArray;

    SP::cEltArrayRef sourceNormals(0, 0, 0, 0, 0, false);
    SP::cEltArrayRef sourceTangents(0, 0, 0, 0, 0, false);
    const bool hasNormals = out[1] >= 0;
    const bool hasTangents = out[2] >= 0;
    if (hasNormals)
        ((Handle*)&sourceNormals)->Assign((const Handle*)&source.mEltArrays.mpBegin[out[1]].mArray);
    if (hasTangents)
        ((Handle*)&sourceTangents)->Assign((const Handle*)&source.mEltArrays.mpBegin[out[2]].mArray);

    if (target.mEltArrays.mpBegin == target.mEltArrays.mpEnd) {
        *(FourVecs_s738e50*)buffers = *(const FourVecs_s738e50*)model;
        Obj15_copyAssign((const Obj15*)sourcePositions, (Obj15*)&target.mEltArrays.mpBegin[out[0]].mArray);
        if (hasNormals)
            Obj15_copyAssign((const Obj15*)&sourceNormals, (Obj15*)&target.mEltArrays.mpBegin[out[1]].mArray);
        if (hasTangents)
            Obj15_copyAssign((const Obj15*)&sourceTangents, (Obj15*)&target.mEltArrays.mpBegin[out[2]].mArray);
    }

    SP::cEltArrayRef* targetPositions = &target.mEltArrays.mpBegin[out[0]].mArray;
    SP::cEltArrayRef targetNormals(0, 0, 0, 0, 0, false);
    SP::cEltArrayRef targetTangents(0, 0, 0, 0, 0, false);
    if (hasNormals)
        ((Handle*)&targetNormals)->Assign((const Handle*)&target.mEltArrays.mpBegin[out[1]].mArray);
    if (hasTangents)
        ((Handle*)&targetTangents)->Assign((const Handle*)&target.mEltArrays.mpBegin[out[2]].mArray);

    EltArray_s0073_30000* blendIndices = (EltArray_s0073_30000*)&source.mEltArrays.mpBegin[out[3]].mArray;
    SP::cEltArrayRef blendWeights(0, 0, 0, 0, 0, false);
    int selector = 1;
    if (out[4] >= 0) {
        ((Handle*)&blendWeights)->Assign((const Handle*)&source.mEltArrays.mpBegin[out[4]].mArray);
        int fmt = source.mEltArrays.mpBegin[out[4]].mType;
        if ((unsigned)(fmt - 1) <= 3)
            selector = fmt;
        else if (fmt == 10)
            selector = 4;
    }

    const int indexType = source.mEltArrays.mpBegin[out[3]].mType;
    FUN_00731e70((uint32_t)selector, indexType,
                 blendIndices, (EltArray_s0073_30000*)&blendWeights,
                 (EltArray_s0073_30000*)sourcePositions, (EltArray_s0073_30000*)targetPositions,
                 (EltArray_s0073_30000*)&sourceNormals, (EltArray_s0073_30000*)&targetNormals,
                 (EltArray_s0073_30000*)&sourceTangents, (EltArray_s0073_30000*)&targetTangents, verts);
    return true;
}

// ---- cMDSection range assignment and insert (eastl::vector<SP::cMDSection>) ----
struct SectionRef {
    IRefCount* mp;
    SectionRef& operator=(const SectionRef& x)
    {
        IRefCount* const p = x.mp;
        IRefCount* const old = mp;
        if (p != old) {
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct ForwardTag { ForwardTag() {} };
static inline uint32_t* CopyWords(uint32_t* first, uint32_t* last, uint32_t* dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}
static inline void DestructWords(uint32_t* first, uint32_t* last) { for (; first < last; ++first) {} }
struct SectionFormat {                      // fixed_vector<cMDFormatEntry, 6>
    uint32_t *mpBegin, *mpEnd, *mpCapacity;
    uint32_t mRest[9];
    void erase(uint32_t* first, uint32_t* last)
    {
        DestructWords(CopyWords(last, mpEnd, first), mpEnd);
        mpEnd -= last - first;
    }
    void DoAssign(const uint32_t* first, const uint32_t* last, ForwardTag);   // 0x0042cd50
    SectionFormat& operator=(const SectionFormat& x)
    {
        if (this != &x) {
            erase(mpBegin, mpEnd);
            DoAssign(x.mpBegin, x.mpEnd, ForwardTag());
        }
        return *this;
    }
};
struct SectionIndices {                     // fixed_vector<cEltArrayRef, 3>
    SP::cEltArrayRef *mpBegin, *mpEnd, *mpCapacity;
    uint32_t mRest[15];
    void erase(SP::cEltArrayRef* first, SP::cEltArrayRef* last);                              // 0x004772a0
    void DoAssign(const SP::cEltArrayRef* first, const SP::cEltArrayRef* last, ForwardTag);   // 0x0042d020
    SectionIndices& operator=(const SectionIndices& x)
    {
        if (this != &x) {
            erase(mpBegin, mpEnd);
            DoAssign(x.mpBegin, x.mpEnd, ForwardTag());
        }
        return *this;
    }
};
struct SectionRecord {
    uint32_t       mData;          // +0x00
    uint32_t       mNumElts;       // +0x04
    uint16_t       mEltSize;       // +0x08
    uint16_t       mEltStride;     // +0x0a
    SectionRef     mBuffer;        // +0x0c
    uint32_t       mNumVertices;   // +0x10
    SectionFormat  mFormat;        // +0x14
    SectionIndices mEltIndices;    // +0x44
    __forceinline SectionRecord& operator=(const SectionRecord& x)
    {
        mData = x.mData;
        mNumElts = x.mNumElts;
        mEltSize = x.mEltSize;
        mEltStride = x.mEltStride;
        mBuffer = x.mBuffer;
        mNumVertices = x.mNumVertices;
        mFormat = x.mFormat;
        mEltIndices = x.mEltIndices;
        return *this;
    }
};

// @ 0x0071f410
__declspec(noinline) SectionRecord* CopySections(const SectionRecord* first, const SectionRecord* last, SectionRecord* dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}

namespace port_00720070 { struct Stream; void CreateData(Stream* stream); }                     // 0x00720070
struct Vec16 { void resize(unsigned int n); };                                                 // 0x004751a0
extern const uint32_t g_d4e0[];                                                               // 0x0140d4e0, by element size
extern const uint32_t kVertexIndexMasks[];                                                    // 0x0140d4e4, by element size - 1
struct IndexArray_007368a0 {                                                                  // SP::cIndexArrayRef
    int        mNumElts;
    char*      mData;
    uint16_t   mEltSize;
    uint16_t   mEltStride;
    struct Ref : SectionRef {
        Ref() { mp = 0; }
        ~Ref() { if (mp) mp->Release(); }
    } mBuffer;
    __forceinline explicit IndexArray_007368a0(int n) : mNumElts(n), mData(0), mEltSize(4), mEltStride(4) {}
    __forceinline uint32_t Get(int i) const { return *(const uint32_t*)(mData + i * mEltStride) & g_d4e0[mEltSize]; }
    __forceinline uint32_t GetMasked(int i) const { return *(const uint32_t*)(mData + i * mEltStride) & kVertexIndexMasks[mEltSize - 1]; }
    __forceinline void Set(int i, uint32_t value) { *(uint32_t*)(mData + i * mEltStride) = value; }
    __forceinline IndexArray_007368a0& operator=(const IndexArray_007368a0& x)
    {
        mNumElts = x.mNumElts;
        mData = x.mData;
        mEltSize = x.mEltSize;
        mEltStride = x.mEltStride;
        mBuffer = x.mBuffer;
        return *this;
    }
};
struct FormatEntry_007368a0 { uint16_t mEltArray, mIndices; };
struct IndexArrays_007368a0 {                                                                 // a fixed_vector of them
    IndexArray_007368a0 *mpBegin, *mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return mpEnd - mpBegin; }
    IndexArray_007368a0& operator[](int i) { return mpBegin[i]; }
    __forceinline void resize(unsigned n) { ((Vec16*)this)->resize(n); }
};
struct IndexSection_007368a0 {                                                                // SP::cMDSection
    IndexArray_007368a0 mVertIndices;
    int mNumVertices;                                                                         // +0x10
    FormatEntry_007368a0 *mpFormat, *mpFormatEnd;                                             // +0x14
    char pad1c[0x44 - 0x1c];
    IndexArrays_007368a0 mEltIndices;                                                         // +0x44
};

// @ 0x007368a0
// Gives a section one index per vertex: every element's indices are looked up through the old vertex indices, which then just count up.
void FUN_007368a0(int* param_1)
{
    IndexSection_007368a0* const section = (IndexSection_007368a0*)param_1;
    const int count = section->mVertIndices.mNumElts;
    if (count == section->mNumVertices)
        return;
    if (section->mEltIndices.empty()) {
        section->mEltIndices.resize(1);
        Handle* const first = (Handle*)&section->mEltIndices[0];
        first->Assign((const Handle*)&section->mVertIndices);
        for (int i = 0, formats = section->mpFormatEnd - section->mpFormat; i < formats; ++i)
            section->mpFormat[i].mIndices = 0;
    } else {
        for (int e = 0, arrays = section->mEltIndices.size(); e < arrays; ++e) {
            IndexArray_007368a0 indices(count);
            port_00720070::CreateData((port_00720070::Stream*)&indices);
            for (int i = 0; i < count; ++i)
                *(uint32_t*)(indices.mData + indices.mEltStride * i) = section->mEltIndices[e].Get(section->mVertIndices.GetMasked(i));
            section->mEltIndices[e] = indices;
        }
    }
    const int numVertices = section->mVertIndices.mNumElts;
    IndexArray_007368a0 vertices(numVertices);
    port_00720070::CreateData((port_00720070::Stream*)&vertices);
    for (int i = 0; i < numVertices; ++i)
        vertices.Set(i, i);
    section->mNumVertices = numVertices;
    section->mVertIndices = vertices;
}

SP::cMDSection* UninitCopySections(SP::cMDSection* first, SP::cMDSection* last, SP::cMDSection* dst);    // 0x007192a0
void DestroySectionRange(SP::cMDSection* first, SP::cMDSection* last, SP::cMDSection* dst);              // 0x00716380
void FillSectionRange(SP::cMDSection* dst, unsigned n, const SP::cMDSection& v, SP::cMDSection* ref);     // 0x0071f280
void MoveSectionRange(SP::cMDSection* ref, SP::cMDSection* first, SP::cMDSection* last,
                      SP::cMDSection* end, SP::cMDSection* dst);                                         // 0x0071f200
void AssignSectionRange(SP::cMDSection* first, SP::cMDSection* last, void* tmp);                         // 0x0071f300
SP::cMDSection* CopyBackwardSections(SP::cMDSection* first, SP::cMDSection* last, SP::cMDSection* end);  // 0x00719890

struct SectionVec {
    SP::cMDSection* mpBegin;     // +0x00
    SP::cMDSection* mpEnd;       // +0x04
    SP::cMDSection* mpCapacity;  // +0x08
    void DoInsertValues(SP::cMDSection* position, unsigned n, const SP::cMDSection& value);
    void erase(SP::cMDSection* first, SP::cMDSection* last);   // 0x0071f520
    void resize(unsigned n);
    int size() const { return (int)(mpEnd - mpBegin); }
};

// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIterSec { SP::cMDSection* mpCurrent; InsertIterSec() : mpCurrent(0) {} };
struct InsertTagSec {};
// 0x0071f200. Its body is here, as in the original template: cl then knows that it does not keep the address of the result, so the
// result can share a stack slot with the tag.
__declspec(noinline) InsertIterSec InsertUninitCopy(const SP::cMDSection* first, const SP::cMDSection* last, SP::cMDSection* dest, InsertTagSec)
{
    InsertIterSec cur;
    cur.mpCurrent = dest;
    for (; first != last; ++first, ++cur.mpCurrent) {
        SP::cMDSection* const p = cur.mpCurrent;
        new (p) SP::cMDSection(*first);
    }
    return cur;
}
void InsertUninitFillN(SP::cMDSection* dest, unsigned n, const SP::cMDSection* value, InsertTagSec);   // 0x0071f280
struct Obj8C;
Obj8C* CopyBackward8C(Obj8C* first, Obj8C* last, Obj8C* dest);                    // 0x00719890
struct SectionRecord;
void FillSections(SectionRecord* first, SectionRecord* last, const SectionRecord& value);  // 0x0071f300
namespace eastl { template <typename T> T* uninitialized_copy_ptr(T* first, T* last, T* dest); }  // 0x007192a0
static __forceinline void InsertCopyBackward(SP::cMDSection* first, SP::cMDSection* last, SP::cMDSection* destEnd) { CopyBackward8C(&(Obj8C&)*first, &(Obj8C&)*last, &(Obj8C&)*destEnd); }
static __forceinline void InsertFill(SP::cMDSection* first, SP::cMDSection* last, const SP::cMDSection* value) { FillSections(&(SectionRecord&)*first, &(SectionRecord&)*last, (const SectionRecord&)*value); }
static __forceinline SP::cMDSection* InsertUninitMove(SP::cMDSection* first, SP::cMDSection* last, SP::cMDSection* dest) { return eastl::uninitialized_copy_ptr<SP::cMDSection>(first, last, dest); }
SP::cMDSection* InsertDestroyMoved(SP::cMDSection* first, SP::cMDSection* last, SP::cMDSection* dest);   // 0x00716380
static __forceinline SP::cMDSection* UninitCopyTail(SP::cMDSection* first, SP::cMDSection* last, SP::cMDSection* dest)
{
    InsertTagSec tag;
    const InsertIterSec i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(SP::cMDSection* dest, unsigned n, const SP::cMDSection* value)
{
    InsertTagSec tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline SP::cMDSection* UninitMoveTail(SP::cMDSection* first, SP::cMDSection* last, SP::cMDSection* dest)
{
    SP::cMDSection* const result = InsertUninitMove(first, last, dest);
    InsertDestroyMoved(first, last, dest);
    return result;
}

// @ 0x0071f590
// eastl::vector<cMDSection>::DoInsertValues(position, n, value).
void SectionVec::DoInsertValues(SP::cMDSection* position, unsigned n, const SP::cMDSection& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const SP::cMDSection temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            SP::cMDSection* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, mpEnd);
                mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        SP::cMDSection* const pNewData = nNewSize ? (SP::cMDSection*)SP::SpAllocate(nNewSize * sizeof(SP::cMDSection)) : 0;
        SP::cMDSection* pNewEnd = UninitMoveTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            operator_delete__(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0071fce0
// cEltArrayRef::AppendElements: copy src's elements into dst at dstIdx.
void Obj15_Assign(void* srcv, void* dstv, int dstIdx)
{
    SP::cEltArrayRef* src = (SP::cEltArrayRef*)srcv;
    SP::cEltArrayRef* dst = (SP::cEltArrayRef*)dstv;
    if (src->mNumElts == 0)
        return;
    char* d = (char*)dst->mData + dst->mEltStride * dstIdx;
    char* s = (char*)src->mData;
    if (src->mEltSize == src->mEltStride && dst->mEltSize == dst->mEltStride) {
        memcpy(d, s, src->mEltSize * src->mNumElts);
        return;
    }
    for (int i = 0; i < src->mNumElts; ++i) {
        memcpy(d, s, src->mEltSize);
        d += dst->mEltStride;
        s += src->mEltStride;
    }
}

// @ 0x0071fd60
// Copy src[sIdx, eIdx) into dst at *out, stride aware; *out advances by count.
void CopyEltRange(SP::cEltArrayRef* src, int sIdx, int eIdx, SP::cEltArrayRef* dst, int* out)
{
    char* s = (char*)src->mData + src->mEltStride * sIdx;
    char* d = (char*)dst->mData + dst->mEltStride * *out;
    int n = eIdx - sIdx;
    if (src->mEltSize == src->mEltStride && dst->mEltSize == dst->mEltStride) {
        memcpy(d, s, src->mEltSize * n);
        *out += n;
        return;
    }
    int i = n;
    if (i > 0) {
        i = n;
        do {
            memcpy(d, s, src->mEltSize);
            d += dst->mEltStride;
            s += src->mEltStride;
        } while (--i);
    }
    *out += n;
}

// @ 0x0071ff50
// Fill `count` element indices with (base + i), one case per element width.
__declspec(noinline) void FillEltIndices(int count, SP::cEltArrayRef* dst, int start, int base)
{
    switch (dst->mEltSize) {
    case 1:
        for (int i = 0; i < count; ++i)
            *(char*)((char*)dst->mData + dst->mEltStride * (start + i)) = (char)(base + i);
        break;
    case 2:
        for (int i = 0; i < count; ++i) {
            // Named copy of the counter on the value side: keys the `base + i` lea
            // so the counter takes the SIB base slot (retail `lea edi,[ecx+esi]`).
            int j = i;
            *(short*)((char*)dst->mData + dst->mEltStride * (start + i)) = (short)(base + j);
        }
        break;
    case 4:
        for (int i = 0; i < count; ++i)
            *(int*)((char*)dst->mData + dst->mEltStride * (start + i)) = base + i;
        break;
    }
}

extern "C" char vtbl_cEditorResource[];       // 0x013eb938
extern "C" void* const kRefCountBaseVtbl[];   // 0x013ef094
extern "C" char g_140d02c[];
extern "C" char g_14188c0[];

// @ 0x00720010
// cEltArrayRef buffer allocation: refcounted header (vtbl/refcount) + payload.
__declspec(noinline) void* AllocEltBuffer(int n)
{
    if (n > 0) {
        if (n < 4)
            n = 4;
        int* p = (int*)operator new(n + 0xc, "Graphics", 0, 0, 0, 0);
        if (p) {
            p[0] = (int)vtbl_cEditorResource;
            p[1] = (int)kRefCountBaseVtbl;
            _InterlockedExchange((volatile long*)&p[2], 0);
            p[0] = (int)g_140d02c;
            p[1] = (int)g_14188c0;
            return p;
        }
    }
    return 0;
}

// @ 0x00720190
__declspec(noinline) void Obj15_ctor(uint32_t a, uint16_t b, Obj15* out)
{
    out->m0 = a;
    out->m8 = b;
    Obj15_Init(out);
}


// ---- declarations for the 0x0073xxxx functions (from _at_00730000.cpp) ----
void __cdecl FUN_0072f830(unsigned count, void* first, void* aux, void* a3, void* a4);  // 0x0072f830

struct EltArray_s0073_30000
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
static inline int32_t ElemU32(EltArray_s0073_30000* a, int i)
{
    return *(int32_t*)(a->mData + (uint32_t)a->mEltStride * (uint32_t)i);
}

// The weighted path converts each palette byte through the x87 stack (fild/fmul/fstp);
// the float expression computes the same u * (1/255) weight.
static inline float ByteWeight(uint32_t v)
{
    return (float)v * 0.003921569f;
}

static __forceinline int FUN_0071ddc0(int m, int a, int b, int c, int d) { return SP::FindEltArrayIndex((const SP::cMeshData*)m, (SP::tMDSemantic)a, b, (SP::tMDDataType)c, (SP::tMDElementClass)d); }
struct RefCnt
{
    virtual void AddRef();
    virtual void Release();
};
struct Mat3_s0073_3230 {
    cSPVector3 r[3];
    Mat3_s0073_3230() {}
    Mat3_s0073_3230(const Mat3_s0073_3230& m) { r[0] = cSPVector3(m.r[0]); r[1] = cSPVector3(m.r[1]); r[2] = cSPVector3(m.r[2]); }
};
struct ContV;
struct EltArrayRet
{
    int32_t  mNumElts;    // +0x00
    uint8_t* mData;       // +0x04
    uint16_t mEltSize;    // +0x08
    uint16_t mEltStride;  // +0x0a
    ContV*   mRC;         // +0x0c
    EltArrayRet() : mNumElts(0), mData(0), mEltSize(0), mEltStride(0), mRC(0) {}
    EltArrayRet(int32_t n, uint8_t* d, uint16_t sz, uint16_t st, ContV* rc);
    ~EltArrayRet();
};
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
inline EltArrayRet::EltArrayRet(int32_t n, uint8_t* d, uint16_t sz, uint16_t st, ContV* rc)
    : mNumElts(n), mData(d), mEltSize(sz), mEltStride(st), mRC(rc)
{
    if (mRC) mRC->AddRef();
}
inline EltArrayRet::~EltArrayRet() { if (mRC) mRC->Release(); }

extern uint32_t g_masks[];
extern void* g_vtblEditor;
extern "C" void* const kRefCountBaseVtbl[];   // 0x013ef094
extern void* g_vtblA; // 0x013ebcc8
extern void* g_vtblB; // 0x013ef8d4
struct IRefCounted { virtual void AddRef(); virtual void Release(); };  // vt[0]=AddRef, vt[1]=Release
struct EltArray_s0073_3400
{
    int32_t  mNumElts;
    uint8_t* mData;
    uint16_t mEltSize;
    uint16_t mEltStride;
    void*    mRC;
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
namespace s00733a50 { void FUN_00733a50(void* p); }
static __forceinline void FUN_00733a50_ext(void* p) { s00733a50::FUN_00733a50(p); }  // 0x00733A50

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
struct CtorObj_s0073_30000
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

struct Caller220 { int f(int a, int b); };

// 0x24-byte element: three float triples, each assigned from a by-value temporary.
struct V3_s0073_3140 {
    float x, y, z;
    V3_s0073_3140(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_s0073_3140() {}
    V3_s0073_3140 Get() const { return V3_s0073_3140(x, y, z); }
};
struct E9 {
    V3_s0073_3140 a, b, c;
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

// @ 0x00730210
void FUN_00730210(int* p, int param_2)
{
    int t1003 = *(int*)((char*)p + 24);
    int t1002 = *(int*)((char*)p + 184);
    int t1004 = *(int*)((char*)p + 28);
    t1004 = (t1004 - ((int)(*(int*)((char*)p + 24)))) >> 2;
    ((int(__cdecl*)(...))&FUN_0072f830)(t1004, (unsigned int)(((int)(*(int*)((char*)p + 24)))), t1002, param_2, p);
}

// @ 0x00730240
uint32_t FUN_00730240(EltArray_s0073_30000* p1, EltArray_s0073_30000* p2, uint32_t p3, EltArray_s0073_30000* p4, EltArray_s0073_30000* p5, EltArray_s0073_30000* p6, EltArray_s0073_30000* p7, EltArray_s0073_30000* p8, EltArray_s0073_30000* p9, uint8_t* p10, char p11)
{
    bool hasA = p7->mData != 0;
    bool hasB = p9->mData != 0;

    bool weighted = (p3 > 1) && (p2->mData != 0);

    if (p11 != 0)
    {
        if (hasA)
            p11 = 1;
        else
        {
            p11 = 0;
            if (hasB)
                p11 = 1;
        }
    }

    // When exactly four influence weights are packed in one dword, drop the trailing zero
    // channels (a colour key can store fewer than four weights).
    if (weighted && p3 == 4)
    {
        uint32_t v = *(uint32_t*)p2->mData;
        uint32_t cnt;
        if ((v & 0xff000000u) == 0)
        {
            if (p2->mNumElts > 0)
            {
                uint8_t* q = p2->mData;
                int n = p2->mNumElts - 1;
                while (n--)
                {
                    q += p2->mEltStride;
                    v |= *(uint32_t*)q;
                }
            }
            cnt = ((v & 0xffu) != 0);
            if (((v >> 8) & 0xffu) != 0)  ++cnt;
            if (((v >> 16) & 0xffu) != 0) ++cnt;
            if (((v >> 24) & 0xffu) != 0) ++cnt;
        }
        else
            cnt = 4;
        if (cnt < 4)
            p3 = cnt;
        weighted = p3 > 1;
    }

    int32_t count = p4->mNumElts;
    if (count <= 0)
        return (uint32_t)count;

    // The retail routine leaves its last computed packed value in eax (the caller-visible
    // return slot): the second normal stream if it ran, else the first, else the position
    // output pointer it just stored through; an empty range returns the element count.
    uint32_t rv = 0;

    float d4 = 1.0f;  // inverse squared length, row 0
    float d0 = 1.0f;  // inverse squared length, row 1
    float cc = 1.0f;  // inverse squared length, row 2

    for (int i = 0; i < count; ++i)
    {
        uint8_t* idxp = p1->mData + (uint32_t)p1->mEltStride * (uint32_t)i;
        float m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11;

        if (weighted)
        {
            uint32_t u = *(uint32_t*)(p2->mData + (uint32_t)p2->mEltStride * (uint32_t)i);
            float w[4];
            w[0] = (float)(u & 0xffu)          * 0.003921569f;
            w[1] = (float)((u >> 8) & 0xffu)   * 0.003921569f;
            w[2] = (float)((u >> 16) & 0xffu)  * 0.003921569f;
            w[3] = (float)((u >> 24) & 0xffu)  * 0.003921569f;

            m2  = Pal(p10, idxp[0], 0x08) * w[0];
            m0  = w[0] * Pal(p10, idxp[0], 0x00);
            m1  = Pal(p10, idxp[0], 0x04) * w[0];
            m3  = Pal(p10, idxp[0], 0x0c) * w[0];
            m5  = Pal(p10, idxp[0], 0x14) * w[0];
            m7  = Pal(p10, idxp[0], 0x1c) * w[0];
            m4  = w[0] * Pal(p10, idxp[0], 0x10);
            m6  = Pal(p10, idxp[0], 0x18) * w[0];
            m8  = Pal(p10, idxp[0], 0x20) * w[0];
            m9  = Pal(p10, idxp[0], 0x24) * w[0];
            m10 = Pal(p10, idxp[0], 0x28) * w[0];
            m11 = Pal(p10, idxp[0], 0x2c) * w[0];

            for (uint32_t k = 1; k < p3; ++k)
            {
                float f = w[k];
                uint8_t* p = p10 + (uint32_t)idxp[k] * 16u;
                m0  = f * *(float*)(p + 0x00) + m0;
                m1  = *(float*)(p + 0x04) * f + m1;
                m2  = *(float*)(p + 0x08) * f + m2;
                m3  = *(float*)(p + 0x0c) * f + m3;
                m6  = m6  + *(float*)(p + 0x18) * f;
                m4  = m4  + *(float*)(p + 0x10) * f;
                m5  = m5  + *(float*)(p + 0x14) * f;
                m10 = m10 + *(float*)(p + 0x28) * f;
                m7  = m7  + *(float*)(p + 0x1c) * f;
                m9  = m9  + *(float*)(p + 0x24) * f;
                m8  = m8  + *(float*)(p + 0x20) * f;
                m11 = m11 + *(float*)(p + 0x2c) * f;
            }
        }
        else
        {
            uint8_t* p = p10 + (uint32_t)idxp[0] * 16u;
            m0  = *(float*)(p + 0x00);
            m1  = *(float*)(p + 0x04);
            m2  = *(float*)(p + 0x08);
            m3  = *(float*)(p + 0x0c);
            m4  = *(float*)(p + 0x10);
            m5  = *(float*)(p + 0x14);
            m6  = *(float*)(p + 0x18);
            m7  = *(float*)(p + 0x1c);
            m8  = *(float*)(p + 0x20);
            m9  = *(float*)(p + 0x24);
            m10 = *(float*)(p + 0x28);
            m11 = *(float*)(p + 0x2c);
        }

        if (p11 != 0)
        {
            d4 = 1.0f / ((m0 * m0 + m4 * m4) + m8 * m8);
            d0 = 1.0f / ((m1 * m1 + m5 * m5) + m9 * m9);
            cc = 1.0f / ((m2 * m2 + m6 * m6) + m10 * m10);
        }

        float* pin  = (float*)(p4->mData + (uint32_t)p4->mEltStride * (uint32_t)i);
        float  px = pin[0];
        float  py = pin[1];
        float  pz = pin[2];
        float* pout = (float*)(p5->mData + (uint32_t)p5->mEltStride * (uint32_t)i);
        pout[0] = ((px * m0 + pz * m2) + py * m1) + m3;
        pout[1] = ((m4 * px + m6 * pz) + m5 * py) + m7;
        pout[2] = ((m8 * px + m10 * pz) + m9 * py) + m11;

        if (hasA)
        {
            uint32_t u = (uint32_t)ElemU32(p6, i);
            float r = (float)(u & 0xffu)         * 0.007874016f - 1.0f;
            float g = (float)((u >> 8) & 0xffu)  * 0.007874016f - 1.0f;
            float b = (float)((u >> 16) & 0xffu) * 0.007874016f - 1.0f;
            float c8 = (r * m0 + b * m2 + g * m1) * d4;
            float c0 = (m8 * r + m10 * b + m9 * g) * cc;
            float c4 = (m4 * r + m6 * b + m5 * g) * d0;
            float inv = 1.0f / sqrtf((c4 * c4 + (c0 * c0 + c8 * c8)) + 1e-08f);
            float x = inv * c8;
            float y = c4 * inv;
            float z = c0 * inv;
            uint32_t packed =
                ((((uint32_t)(int32_t)(z * 127.0f) + 0x7fu) << 8) |
                  ((uint32_t)(int32_t)(y * 127.0f) + 0x7fu)) << 8 |
                  ((uint32_t)(int32_t)(x * 127.0f) + 0x7fu);
            *(uint32_t*)(p7->mData + (uint32_t)p7->mEltStride * (uint32_t)i) = packed;
            rv = packed;
        }

        if (!hasA)
            rv = (uint32_t)(uintptr_t)pout;

        if (hasB)
        {
            uint32_t u = (uint32_t)ElemU32(p8, i);
            float r = (float)(u & 0xffu)         * 0.007874016f - 1.0f;
            float g = (float)((u >> 8) & 0xffu)  * 0.007874016f - 1.0f;
            float b = (float)((u >> 16) & 0xffu) * 0.007874016f - 1.0f;
            float b0 = (r * m0 + b * m2 + g * m1) * d4;
            float a8 = (m8 * r + m10 * b + m9 * g) * cc;
            float ac = (m4 * r + m6 * b + m5 * g) * d0;
            float inv = 1.0f / sqrtf((b0 * b0 + (ac * ac + a8 * a8)) + 1e-08f);
            float x = inv * b0;
            float y = ac * inv;
            float z = a8 * inv;
            uint32_t packed =
                ((((uint32_t)(int32_t)(z * 127.0f) + 0x7fu) << 8) |
                  ((uint32_t)(int32_t)(y * 127.0f) + 0x7fu)) << 8 |
                  ((uint32_t)(int32_t)(x * 127.0f) + 0x7fu);
            *(uint32_t*)(p9->mData + (uint32_t)p9->mEltStride * (uint32_t)i) = packed;
            rv = packed;
        }
    }

    return rv;
}

// Vectors of the vertex blend. The palette holds each bone as the three rows of a 3x4 matrix.
namespace skin {
struct MatrixRow {
    float mElements[4];
    __forceinline float& operator[](int i) { return mElements[i]; }
    __forceinline float operator[](int i) const { return mElements[i]; }
    __forceinline void Set(MatrixRow v)
    {
        (*this)[0] = v[0];
        (*this)[1] = v[1];
        (*this)[2] = v[2];
        (*this)[3] = v[3];
    }
};
__forceinline MatrixRow operator*(const MatrixRow& v, const float& s)
{
    MatrixRow r;
    r[0] = v[0] * s;
    r[1] = v[1] * s;
    r[2] = v[2] * s;
    r[3] = v[3] * s;
    return r;
}
__forceinline MatrixRow& operator+=(MatrixRow& a, const MatrixRow& b)
{
    a[0] += b[0];
    a[1] += b[1];
    a[2] += b[2];
    a[3] += b[3];
    return a;
}
__forceinline cSPVector3 operator*(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x * b.x;
    r.y = a.y * b.y;
    r.z = a.z * b.z;
    return r;
}
__forceinline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
__forceinline cSPVector3 Xyz(const MatrixRow& r) { return cSPVector3(r[0], r[1], r[2]); }
__forceinline cSPVector3 Squared(const MatrixRow& r) { return Xyz(r) * Xyz(r); }
__forceinline float Reciprocal(float x) { return 1.0f / x; }
__forceinline cSPVector3 Normalized(cSPVector3 v)
{
    const float s = 1.0f / sqrtf(v.z * v.z + v.y * v.y + v.x * v.x + 1e-8f);
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return v;
}
__forceinline float Dot3(const float* a, const float* b) { return a[2] * b[2] + a[1] * b[1] + a[0] * b[0]; }
__forceinline float RowVector(const MatrixRow& row, const cSPVector3& v) { return Dot3(row.mElements, &v.x); }
__forceinline float RowPoint(const MatrixRow& row, const cSPVector3& v) { return Dot3(row.mElements, &v.x) + row[3]; }
__forceinline cSPVector3 TransformVector(const MatrixRow* m, const cSPVector3& v)
{
    return cSPVector3(RowVector(m[0], v), RowVector(m[1], v), RowVector(m[2], v));
}
__forceinline cSPVector3 TransformPoint(const MatrixRow* m, const cSPVector3& v)
{
    return cSPVector3(RowPoint(m[0], v), RowPoint(m[1], v), RowPoint(m[2], v));
}
template <typename T> __forceinline T& Element(EltArray_s0073_30000* a, int i) { return *(T*)(a->mData + i * a->mEltStride); }
}  // namespace skin

namespace skin {
__forceinline const uint32_t& Smaller(const uint32_t& a, const uint32_t& b) { return b < a ? b : a; }
// The number of leading weights any vertex uses.
__forceinline uint32_t CountWeights(EltArray_s0073_30000* weights)
{
    uint32_t used = *(const uint32_t*)weights->mData;
    if (used & 0xff000000)
        return 4;
    for (int i = 1; i < weights->mNumElts; ++i)
        used |= Element<const uint32_t>(weights, i);
    uint32_t count = 0;
    for (int k = 0; k < 4; ++k) {
        if (used & 0xff)
            ++count;
        used >>= 8;
    }
    return count;
}
}  // namespace skin

// @ 0x00730d10
// The same blend for four byte weights packed in a dword.
void FUN_00730d10(EltArray_s0073_30000* indices, EltArray_s0073_30000* weights, uint32_t bonesPerVertex, EltArray_s0073_30000* srcPositions, EltArray_s0073_30000* dstPositions,
                  EltArray_s0073_30000* srcNormals, EltArray_s0073_30000* dstNormals, EltArray_s0073_30000* srcTangents, EltArray_s0073_30000* dstTangents,
                  uint8_t* palette, char removeScale)
{
    using namespace skin;
    const bool hasNormals = dstNormals->mData != 0;
    const bool hasTangents = dstTangents->mData != 0;
    bool blend = bonesPerVertex > 1 && weights->mData != 0;
    if (removeScale)
        removeScale = hasNormals || hasTangents;
    if (blend && bonesPerVertex == 4) {
        const uint32_t used = CountWeights(weights);
        bonesPerVertex = Smaller(used, bonesPerVertex);
        blend = bonesPerVertex > 1;
    }
    cSPVector3 invScale(1.0f, 1.0f, 1.0f);
    for (int i = 0, count = srcPositions->mNumElts; i < count; ++i) {
        const uint8_t* const bones = &Element<const uint8_t>(indices, i);
        MatrixRow m[3];
        if (blend) {
            float weight[4];
            const uint32_t packed = Element<const uint32_t>(weights, i);
            weight[0] = (packed & 0xff) * (1.0f / 255.0f);
            weight[1] = ((packed >> 8) & 0xff) * (1.0f / 255.0f);
            weight[2] = ((packed >> 16) & 0xff) * (1.0f / 255.0f);
            weight[3] = (packed >> 24) * (1.0f / 255.0f);
            const MatrixRow* const bone = (const MatrixRow*)palette + bones[0];
            m[0].Set(bone[0] * weight[0]);
            m[1].Set(bone[1] * weight[0]);
            m[2].Set(bone[2] * weight[0]);
            for (uint32_t k = 1; k < bonesPerVertex; ++k) {
                const MatrixRow* const bone = (const MatrixRow*)palette + bones[k];
                const float& w = weight[k];
                m[0] += bone[0] * w;
                m[1] += bone[1] * w;
                m[2] += bone[2] * w;
            }
        } else {
            const MatrixRow* const bone = (const MatrixRow*)palette + bones[0];
            m[0] = bone[0];
            m[1] = bone[1];
            m[2] = bone[2];
        }
        if (removeScale) {
            const cSPVector3 c = Squared(m[2]);
            const cSPVector3 b = Squared(m[1]);
            const cSPVector3 a = Squared(m[0]);
            const cSPVector3 lengths = a + b + c;
            invScale.x = Reciprocal(lengths.x);
            invScale.y = Reciprocal(lengths.y);
            invScale.z = Reciprocal(lengths.z);
        }
        cSPVector3 in = Element<const cSPVector3>(srcPositions, i);
        cSPVector3 out = TransformPoint(m, in);
        Element<cSPVector3>(dstPositions, i) = out;
        if (hasNormals) {
            in = Element<const cSPVector3>(srcNormals, i);
            const cSPVector3 v = TransformVector(m, in) * invScale;
            out = Normalized(v);
            Element<cSPVector3>(dstNormals, i) = out;
        }
        if (hasTangents) {
            in = Element<const cSPVector3>(srcTangents, i);
            const cSPVector3 v = TransformVector(m, in) * invScale;
            out = Normalized(v);
            Element<cSPVector3>(dstTangents, i) = out;
        }
    }
}

// @ 0x00731620
// Blends each vertex by its float bone weights: position, and normal and tangent if the target has them.
void FUN_00731620(EltArray_s0073_30000* indices, EltArray_s0073_30000* weights, uint32_t bonesPerVertex, EltArray_s0073_30000* srcPositions, EltArray_s0073_30000* dstPositions,
                  EltArray_s0073_30000* srcNormals, EltArray_s0073_30000* dstNormals, EltArray_s0073_30000* srcTangents, EltArray_s0073_30000* dstTangents,
                  uint8_t* palette, char removeScale)
{
    using namespace skin;
    const bool hasNormals = dstNormals->mData != 0;
    const bool hasTangents = dstTangents->mData != 0;
    const bool blend = bonesPerVertex > 1 && weights->mData != 0;
    if (removeScale)
        removeScale = hasNormals || hasTangents;
    cSPVector3 invScale(1.0f, 1.0f, 1.0f);
    for (int i = 0, count = srcPositions->mNumElts; i < count; ++i) {
        const uint16_t* const bones = &Element<const uint16_t>(indices, i);
        MatrixRow m[3];
        if (blend) {
            float weight[4];
            const float* const w = &Element<const float>(weights, i);
            for (uint32_t k = 0; k < bonesPerVertex; ++k)
                weight[k] = w[k];
            const MatrixRow* const bone = (const MatrixRow*)palette + bones[0];
            const float& first = weight[0];
            m[0].Set(bone[0] * first);
            m[1].Set(bone[1] * first);
            m[2].Set(bone[2] * first);
            for (uint32_t k = 1; k < bonesPerVertex; ++k) {
                const MatrixRow* const bone = (const MatrixRow*)palette + bones[k];
                const float w = weight[k];
                m[0] += bone[0] * w;
                m[1] += bone[1] * w;
                m[2] += bone[2] * w;
            }
        } else {
            const MatrixRow* const bone = (const MatrixRow*)palette + bones[0];
            m[0] = bone[0];
            m[1] = bone[1];
            m[2] = bone[2];
        }
        if (removeScale) {
            const cSPVector3 c = Squared(m[2]);
            const cSPVector3 b = Squared(m[1]);
            const cSPVector3 a = Squared(m[0]);
            const cSPVector3 lengths = a + b + c;
            invScale.x = Reciprocal(lengths.x);
            invScale.y = Reciprocal(lengths.y);
            invScale.z = Reciprocal(lengths.z);
        }
        cSPVector3 in;
        in = Element<const cSPVector3>(srcPositions, i);
        cSPVector3 out = TransformPoint(m, in);
        Element<cSPVector3>(dstPositions, i) = out;
        if (hasNormals) {
            in = Element<const cSPVector3>(srcNormals, i);
            const cSPVector3 v = TransformVector(m, in) * invScale;
            out = Normalized(v);
            Element<cSPVector3>(dstNormals, i) = out;
        }
        if (hasTangents) {
            const cSPVector3& tangent = Element<const cSPVector3>(srcTangents, i);
            in = tangent;
            const cSPVector3 v = TransformVector(m, in) * invScale;
            out = Normalized(v);
            Element<cSPVector3>(dstTangents, i) = out;
        }
    }
}

// @ 0x00731e70
void FUN_00731e70(uint32_t count, int selector, EltArray_s0073_30000* a, EltArray_s0073_30000* b,
                  EltArray_s0073_30000* c, EltArray_s0073_30000* d, EltArray_s0073_30000* e, EltArray_s0073_30000* f,
                  EltArray_s0073_30000* g, EltArray_s0073_30000* h, uint8_t* verts)
{
    uint8_t uVar1 = 1;
    const EA::Variant* local_4;
    if (SP::sAppProperties != 0)
    {
        if (((const SP::cPropertyList*)SP::sAppProperties)->GetProperty(0xece4a7a5, &local_4) != 0 &&
            local_4->mTypeId == 1)
        {
            uVar1 = *local_4->GetBool();
        }
    }

    if (selector == 7)
    {
        if (e->mData != 0 && e->mEltSize == 4)
        {
            FUN_00730240(a, b, count, c, d, e, f, g, h, verts, (char)uVar1);
            return;
        }
        FUN_00730d10(a, b, count, c, d, e, f, g, h, verts, (char)uVar1);
        return;
    }
    if (selector == 8 || selector == 9)
    {
        FUN_00731620(a, b, count, c, d, e, f, g, h, verts, (char)uVar1);
    }
}

// @ 0x00731fa0
struct SubItem_s731fa0
{
    char                pad0[0x14];
    ElementList_s731fa0 mElements;  // +0x14
    char                pad1[0x8c - 0x1c];
};
struct SubList_s731fa0
{
    SubItem_s731fa0* mpBegin;
    SubItem_s731fa0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    const SubItem_s731fa0& operator[](int i) const { return mpBegin[i]; }
};
struct Container_s731fa0
{
    char            pad0[0x1c];
    SubList_s731fa0 mItems;         // +0x1c
};
// Index of the first item whose element ids equal those in v, or -1.
int FUN_00731fa0(Container_s731fa0* c, const ElementList_s731fa0& v)
{
    int count = v.size();
    for (int i = 0, n = c->mItems.size(); i < n; ++i) {
        const SubItem_s731fa0& s = c->mItems[i];
        if (s.mElements.size() == count) {
            int j = 0;
            while (j < count && v[j].mId == s.mElements[j].mId)
                ++j;
            if (j == count)
                return i;
        }
    }
    return -1;
}

// @ 0x00732040
struct Stream_s732040
{
    char     pad0[8];
    int32_t  mType;     // +0x08
    char     pad1[0x14 - 0x0c];
    uint8_t* mData;     // +0x14
    char     pad2[0x1a - 0x18];
    uint16_t mStride;   // +0x1a
};
// Adds v to the typed vertex attributes of elements [start, end).
void FUN_00732040(Stream_s732040* s, int32_t v, int start, int end)
{
    switch (s->mType)
    {
    case 7:
        for (; start < end; ++start)
        {
            char* p = (char*)(s->mData + (uint32_t)s->mStride * (uint32_t)start);
            p[0] += (char)v;
            p[1] += (char)v;
            p[2] += (char)v;
            p[3] += (char)v;
        }
        break;
    case 8:
        for (; start < end; ++start)
        {
            int16_t* p = (int16_t*)(s->mData + (uint32_t)s->mStride * (uint32_t)start);
            p[0] += (int16_t)v;
            p[1] += (int16_t)v;
        }
        break;
    case 9:
        for (; start < end; ++start)
        {
            int16_t* p = (int16_t*)(s->mData + (uint32_t)s->mStride * (uint32_t)start);
            p[0] += (int16_t)v;
            p[1] += (int16_t)v;
            p[2] += (int16_t)v;
            p[3] += (int16_t)v;
        }
        break;
    }
}

// @ 0x00732220
bool FUN_00732220(Caller220* self, int* vec, int val)
{
    if (val < 0)
        return false;
    int i = 0;
    int n = (int)(vec[1] - vec[0]) >> 2;
    if (n > 0)
    {
        do
        {
            int key = *(int*)(vec[0] + i * 4);
            val = self->f(key, val);
            if (val < 0)
                return true;
            i++;
        } while (i < n);
    }
    return false;
}

namespace SP { void OrthonormalizeMatrix(rw::math::fpu::Matrix33Template<float, 0>& m); }  // 0x00698650
static __forceinline void FUN_00698650(float* m) { SP::OrthonormalizeMatrix((rw::math::fpu::Matrix33Template<float, 0>&)*m); }
static __forceinline float VectorLength(const cSPVector3& v)
{
    return static_cast<float>(sqrt(static_cast<double>(v.x * v.x + v.y * v.y + v.z * v.z)));
}

// @ 0x00732270
// Splits a 4x4 matrix into scale, rotation and translation.
void FUN_00732270(float* pm, uint16_t* out)
{
    cSPTransform* const transform = (cSPTransform*)out;
    cSPVector3 rotation[3];
    rotation[0].x = pm[0];
    rotation[0].y = pm[4];
    rotation[0].z = pm[8];
    rotation[1].x = pm[1];
    rotation[1].y = pm[5];
    rotation[1].z = pm[9];
    rotation[2].x = pm[2];
    rotation[2].y = pm[6];
    rotation[2].z = pm[10];

    transform->SetScale(VectorLength(rotation[1]));
    FUN_00698650(&rotation[0].x);
    transform->SetRotation(*(const cSPMatrix3*)rotation);
    transform->SetTranslation(cSPVector3(pm[3], pm[7], pm[11]));
}

struct R_s00732360 {
    static int __cdecl FUN_0071ddc0(...);
};
// @ 0x00732360
bool FUN_00732360(int p)
{
    bool t1009;
    char* __restrict rp_a4 = (char*)p;
    int t1003 = (int)R_s00732360::FUN_0071ddc0(p, 2, (unsigned int)((-1)), 0, 14);
    if (t1003 >= 0) {
        int t1007 = (t1003 * 32) + *(int*)(rp_a4 + 8);
        if (*(int*)((char*)t1007 + 8) >= 3) {
            if (((int)(*(int*)((char*)t1007 + 8))) <= 4) {
                t1009 = true;
                return t1009;
            }
        }
    }
    int t1011 = (int)R_s00732360::FUN_0071ddc0(p, 3, (unsigned int)((-1)), 0, 14);
    if (t1011 >= 0) {
        int t1015 = (t1011 * 32) + *(int*)(rp_a4 + 8);
        if (*(int*)((char*)t1015 + 8) >= 3) {
            if (((int)(*(int*)((char*)t1015 + 8))) <= 4) {
                t1009 = true;
                return t1009;
            }
        }
    }
    int t1017 = (int)R_s00732360::FUN_0071ddc0(p, 10, (unsigned int)((-1)), 0, 14);
    if (t1017 >= 0) {
        int t1021 = (t1017 * 32) + *(int*)(rp_a4 + 8);
        if (*(int*)((char*)t1021 + 8) >= 1) {
            if (((int)(*(int*)((char*)t1021 + 8))) <= 4) {
                t1009 = true;
                return t1009;
            }
        }
    }
    int t1023 = (int)R_s00732360::FUN_0071ddc0(p, 9, (unsigned int)((-1)), 0, 14);
    if (t1023 >= 0) {
        int t1027 = (t1023 * 32) + *(int*)(rp_a4 + 8);
        if (*(int*)((char*)t1027 + 8) == 8) {
            t1009 = true;
            return t1009;
        }
        if (((int)(*(int*)((char*)t1027 + 8))) == 9) {
            t1009 = true;
            return t1009;
        }
    }
    return false;
    t1009 = true;
    return t1009;
}

// One element array of a mesh, held for the scope that reads it.
struct ElementView {
    const int mCount;
    const unsigned char* const mData;
    const uint16_t mStride;
    const EA::AutoRefCount<EA::COM::IRefCount> mOwner;
    __forceinline ElementView(const SP::cEltArrayRef& x)
        : mCount(x.mNumElts), mData(x.mData), mStride(x.mEltStride), mOwner(x.mDataRC) {}
};
static __forceinline float LengthSquaredXY(const cSPVector3& v) { return v[0] * v[0] + v.y * v.y; }
static __forceinline void AddPoint(cSPBoundingBox& box, const cSPVector3& p)
{
    typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
    if (box.mMin.x > box.mMax.x) {   // still empty
        (Vector3&)box.mMin = (const Vector3&)p;
        (Vector3&)box.mMax = (const Vector3&)p;
    } else {
        if (box.mMin.x > p.x)
            box.mMin.x = p.x;
        else if (p.x > box.mMax.x)
            box.mMax.x = p.x;
        if (box.mMin.y > p.y)
            box.mMin.y = p.y;
        else if (p.y > box.mMax.y)
            box.mMax.y = p.y;
        if (box.mMin.z > p.z)
            box.mMin.z = p.z;
        else if (p.z > box.mMax.z)
            box.mMax.z = p.z;
    }
}

// Grows bounds by every position of the mesh and by the radius that the mesh sweeps when it turns around z.
// @ 0x00732a30
void FUN_00732a30(const SP::cMeshData* mesh, cSPBoundingBox* bounds)
{
    const int index = SP::FindEltArrayIndex(mesh, (SP::tMDSemantic)1, 0, (SP::tMDDataType)3, (SP::tMDElementClass)0xe);
    if (index >= 0) {
        const ElementView positions(mesh->mEltArrays[index].mArray);
        float radius = 0.0f;
        for (int i = 0; i < positions.mCount; ++i) {
            const cSPVector3& p = *(const cSPVector3*)(positions.mData + i * positions.mStride);
            const float lengthSquared = LengthSquaredXY(p);
            if (lengthSquared > radius)
                radius = lengthSquared;
            AddPoint(*bounds, p);
        }
        radius = sqrtf(radius);
        const cSPVector3 right(radius, 0.0f, 0.0f);
        AddPoint(*bounds, right);
        const cSPVector3 left(-radius, 0.0f, 0.0f);
        AddPoint(*bounds, left);
    }
}

struct Vec4_732eb0
{
    float x, y, z, w;
    Vec4_732eb0() {}
    Vec4_732eb0(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
};
struct Matrix_732eb0
{
    Vec4_732eb0 rows[4];
    Matrix_732eb0() {}
    Matrix_732eb0(float m0, float m1, float m2, float m3, float m4, float m5, float m6, float m7, float m8, float m9, float m10, float m11, float m12, float m13, float m14, float m15)
    {
        float* m = &rows[0].x;
        m[0] = m0; m[1] = m1; m[2] = m2; m[3] = m3; m[4] = m4; m[5] = m5; m[6] = m6; m[7] = m7;
        m[8] = m8; m[9] = m9; m[10] = m10; m[11] = m11; m[12] = m12; m[13] = m13; m[14] = m14; m[15] = m15;
    }
};

// The element data of one array, compacted to the vertices listed in `indices`.
namespace port_00735960 {
struct Object {
    virtual void AddRef();
    virtual void Release();
};
struct ObjectPtr {
    Object* mpObject;
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(const ObjectPtr& x)
    {
        Object* const p = x.mpObject;
        Object* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    const int& operator[](int i) const { return mpBegin[i]; }
};
extern const unsigned gnElementMask[];                              // 0x0140d4e0
struct Stream {
    int            mnCount;
    char*          mpData;
    unsigned short mnType;
    unsigned short mnStride;
    ObjectPtr      mpBlock;         // +0x0c
};
// The view of an ::IntArray_00723680 that hands out its values as a stream.
struct DataBlock {
    // 0x00732ff0, defined below as ContV::Make4
    Stream GetStream() { return (this->*reinterpret_cast<Stream (DataBlock::*)()>(&ContV::Make4))(); }
};

// @ 0x00735960
__declspec(noinline) void __cdecl CompactStream(const IntVector& indices, Stream* pStream)
{
    ::IntArray_00723680* const pBlock = new ("Graphics", 0, 0, 0, 0) ::IntArray_00723680(indices.size());
    const int nCount = indices.size();
    for (int i = 0; i < nCount; ++i)
        pBlock->mValues.mpBegin[i] = gnElementMask[pStream->mnType] & *(const unsigned*)(pStream->mpData + pStream->mnStride * indices[i]);
    *pStream = ((DataBlock*)pBlock)->GetStream();
}
}  // namespace port_00735960

// @ 0x00732eb0
void FUN_00732eb0(const float* src, cSPMatrix4* out)
{
    Matrix_732eb0& dst = *(Matrix_732eb0*)out;
    dst = Matrix_732eb0(src[0], src[4], src[8], 0.0f, src[1], src[5], src[9], 0.0f, src[2], src[6], src[10], 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    dst.rows[3] = Vec4_732eb0(src[3], src[7], src[11], 1.0f);
}

// @ 0x00732fb0
EltArrayRet_s0073_2410 ContV::Make16()
{    int iVar2 = m10;
    int iVar1 = mC;
    return EltArrayRet_s0073_2410((iVar2 - iVar1) >> 4, (uint8_t*)iVar1, 0x10, 0x10, this);
}

// @ 0x00732ff0
EltArrayRet ContV::Make4()
{    int iVar2 = m10;
     int iVar1 = mC;
     return EltArrayRet((iVar2 - iVar1) >> 2, (uint8_t*)iVar1, 4, 4, this);
}

// @ 0x00733140
E9Iter FUN_00733140(E9Iter first, E9Iter last, E9Iter dest, E9NotTrivialTag)
{
    E9Iter currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) E9(*first);
    return currentDest;
}
// @ 0x00733230
float* FUN_00733230(float* param_1, unsigned int param_2, float* param_3)
{
    Mat3_s0073_3230* first = (Mat3_s0073_3230*)param_1;
    for (; param_2 > 0; --param_2, ++first)
        ::new((void*)first) Mat3_s0073_3230(*(const Mat3_s0073_3230*)param_3);
    return (float*)first;
}

// @ 0x00733310
float* FUN_00733310(float* param_1, float* param_2, float* param_3)
{
    for (; param_1 != param_2; param_1 += 9, param_3 += 9)
        ::new((void*)param_3) Mat3_s0073_3230(*(const Mat3_s0073_3230*)param_1);
    return param_3;
}

// Element source/destination descriptor used by FUN_00735960.  On entry +0x04/+0x08/+0x0a
// describe the lookup table and +0x0c/+0x10 bound the output dword array; on exit the record
// has been refilled with the built EltArray.
struct EltSrc
{
    int32_t   mNumElts;   // +0x00
    void*     mSrcBase;   // +0x04 (element lookup table base)
    uint16_t  mMaskIdx;   // +0x08 (index into g_masks)
    uint16_t  mStride;    // +0x0a (byte stride per index unit)
    uint32_t* mOut;       // +0x0c (output dword array)
    uint32_t* mOutEnd;    // +0x10
};
// Orders element indices by the masked key each one selects from an element array.
struct EltKeyLess
{
    const EltSrc* mpElts;

    __forceinline uint32_t Key(const uint32_t& index) const
    {
        return *(const uint32_t*)((const char*)mpElts->mSrcBase + index * mpElts->mStride) & g_masks[mpElts->mMaskIdx];
    }
    __forceinline bool operator()(const uint32_t& a, const uint32_t& b) const
    {
        return Key(a) < Key(b);
    }
};

// Copies [first, last) to result and returns the end of the copy.
static __forceinline uint32_t* CopyIndices(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    return (uint32_t*)memcpy(result, first, (size_t)((uintptr_t)last - (uintptr_t)first)) + (last - first);
}

// @ 0x00733510
// eastl::merge of two index ranges sorted by EltKeyLess.
uint32_t* FUN_00733510(uint32_t* first1, uint32_t* last1, uint32_t* first2, uint32_t* last2,
                       uint32_t* result, EltKeyLess compare)
{
    while (first1 != last1 && first2 != last2)
    {
        if (compare(*first2, *first1))
        {
            *result = *first2;
            ++first2;
        }
        else
        {
            *result = *first1;
            ++first1;
        }
        ++result;
    }
    return CopyIndices(first2, last2, CopyIndices(first1, last1, result));
}


// @ 0x007336e0
ResObj6e0::ResObj6e0(const int arg)
    : mArr(arg, &arg)
{
    mLast = 0;
}

// @ 0x00733760
ResObj760::ResObj760(const int arg)
    : mArr(arg, &arg)
{
    mLast = 0;
}

#include "rw/audio/core/CopyPlugInConfigs.h"  // 0x00733920 needs rw::audio::core::PlugInConfig / CopyPlugInConfigs
struct R_s00733920 {
    static unsigned char g_013eb8a4[];
    static unsigned char g_013ebb38[];
    static int __cdecl FUN_00a11310(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00733920 {
    __forceinline void f_s00733920() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            operator delete[]((void *)t1056);
        }
    }
};
// @ 0x00733920
void VecHolder::Insert(int* param_2, int* param_3)
{
    int t1033, t1040;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)param_3;
        if ((unsigned int)param_3 >= (unsigned int)param_2) {
            if ((unsigned int)param_3 < t1004) {
                t1008 = (int)param_3 + 12;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 12;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        int t1013 = t1012 + (-12);
        if (t1013 != (int)param_2) {
            do {
                t1013 = t1013 - 12;
                t1012 = t1012 - 12;
                *(int*)t1012 = *(int*)t1013;
                *(int*)((char*)t1012 + 4) = *(int*)((char*)t1013 + 4);
                *(int*)((char*)t1012 + 8) = *(int*)((char*)t1013 + 8);
            } while (t1013 != (int)param_2);
        }
        *(int*)(char*)param_2 = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)param_2 + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)param_2 + 8) = (int)(((int)(*(int*)((char*)t1008 + 8))));
        *(int*)((char*)t1003 + 4) += 12;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 12;
    if (t1032 != 0) {
        t1033 = t1032 + t1032;
    } else {
        t1033 = 1;
    }
    if (t1033 != 0) {
        int t1034 = t1033 + (t1033 * 2);
        int t1035 = t1034 + t1034;
        int t1036 = t1035 + t1035;
        int t1037 = (int)operator new[]((unsigned int)t1036, (char const *)((int)R_s00733920::g_013eb8a4), 0, 0, (char const *)((int)R_s00733920::g_013ebb38), 209);
        t1040 = t1037;
    } else {
        t1040 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = (int)CopyPlugInConfigs((rw::audio::core::PlugInConfig const *)t1042, (rw::audio::core::PlugInConfig const *)param_2, (rw::audio::core::PlugInConfig *)t1040);
    if (t1043 != 0) {
        *(int*)t1043 = (int)(((int)(*(int*)(char*)param_3)));
        *(int*)((char*)t1043 + 4) = (int)(((int)(*(int*)((char*)param_3 + 4))));
        *(int*)((char*)t1043 + 8) = *(int*)((char*)param_3 + 8);
    }
    int t1050 = *(int*)((char*)t1003 + 4);
    int t1055 = (int)CopyPlugInConfigs((rw::audio::core::PlugInConfig const *)param_2, (rw::audio::core::PlugInConfig const *)t1050, (rw::audio::core::PlugInConfig *)(t1043 + 12));
    ((il2c_m1_00733920*)t1003)->f_s00733920();
    *(int*)t1003 = t1040;
    *(int*)((char*)t1003 + 4) = t1055;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1040 + (((int)(t1033 + (t1033 * 2))) * 4))));
}

// @ 0x00733e90
void FUN_00733e90(int param_1, int param_2, int param_3)
{
    for (int i = 0; i < param_2; i++)
        FUN_00733a50_ext((void*)(*(int*)(param_3 + i * 4) * 0x20 + *(int*)(param_1 + 8)));
}

// @ 0x00733ed0
extern "C" void FUN_00733ed0(int param_1) throw(...)
{
    int count = (*(int*)(param_1 + 0xc) - *(int*)(param_1 + 8)) >> 5;
    for (int i = 0; i < count; ++i)
    {
        int* e = (int*)(*(int*)(param_1 + 8) + i * 0x20);
        int v = *e;
        if (((v == 8) || (v == 2)) || (v == 3) || (v == 10))
            FUN_00733a50_ext((void*)e);
    }
}

// @ 0x007330d0
int FUN_007330d0(int param_1, int param_2, int* param_3)
{    int iVar4 = (param_2 - param_1) / 0xc;
    if (iVar4 > 0)
    {
        do
        {
            int iVar3 = iVar4 >> 1;
            int iVar2 = *(int*)(param_1 + iVar3 * 0xc);
            int iVar1 = param_1 + iVar3 * 0xc;
            bool advance = false;
            for (;;) {
                if (*param_3 > iVar2) { advance = true; break; }
                if (*param_3 < iVar2) break;
                if (*(int*)(iVar1 + 4) < param_3[1]) advance = true;
                break;
            }
            if (advance) {
                param_1 = iVar1 + 0xc;
                iVar4 += -1 - iVar3;
            } else {
                iVar4 = iVar3;
            }
        } while (iVar4 > 0);
    }
    return param_1;
}

// ---- 0x00733400: eastl::vector<Item> constructor ----
struct FragDeclVector { FragDeclVector* init(size_t n, const void* alloc); };  // 0x006fa770
namespace port_00733400 {
struct Item {
    int mnData[7];
    static void* operator new(unsigned, void* p) { return p; }
};
struct Allocator { int mnData[2]; };
static inline void UninitializedFillN(Item* pFirst, unsigned n, const Item& value)
{
    for (; n > 0; --n, ++pFirst)
        new (pFirst) Item(value);
}
struct VectorBase_s00733400 {
    Item* mpBegin;
    Item* mpEnd;
    Item* mpCapacity;
    Allocator mAllocator;
    __forceinline VectorBase_s00733400(unsigned n, const Allocator& allocator) { ((::FragDeclVector&)*this).init(n, &allocator); }   // 0x006fa770
};
// eastl::vector<Item>
struct ItemVector : VectorBase_s00733400 {
    ItemVector(unsigned n, const Allocator& allocator);
};

// @ 0x00733400
ItemVector::ItemVector(unsigned n, const Allocator& allocator)
    : VectorBase_s00733400(n, allocator)
{
    UninitializedFillN(mpBegin, n, Item());
    mpEnd = mpBegin + n;
}
}  // namespace port_00733400

// ---- 0x007335c0: EH/unwind constructor of a resource object ----
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)

struct GmeEditorResBase {
    virtual ~GmeEditorResBase();
};

struct GmeRefCount {
    volatile long mRef;      // +0x04 of the base, +0x08 of the object
    virtual ~GmeRefCount();
    GmeRefCount() { volatile long* p = &mRef; _InterlockedExchange(p, 0); }
};

// 0x006A46A0: vector of 0xc-byte elements, initialised from a 3-float value.
struct VecC3 {
    void* begin;
    void* end;
    void* cap;
    VecC3(unsigned n, const void* value);
};

struct CtorObj : GmeEditorResBase, GmeRefCount
{
    VecC3 mVec;      // +0x0c
    int   mPad0;     // +0x18
    int   mPad1;     // +0x1c
    int   mLast;     // +0x20

    CtorObj(int arg);
};

// @ 0x007335c0
CtorObj::CtorObj(int arg) : mVec((unsigned)arg, (const void*)&arg)
{
    mLast = 0;
}

// ---- 0x007346d0: eastl::vector<MatrixElem>::DoInsertValues; 0x00735260: vector<void*>::operator= ----
struct Mat33Vec { int32_t m[3];
    void FUN_007346d0(int pos, uint32_t n, int value); };
struct MatrixElem {
    float m[9];
    MatrixElem(const MatrixElem& o) { ((rw::math::fpu::Matrix33Template<float, 0>&)*this).Assign((const rw::math::fpu::Matrix33Template<float, 0>&)o); }
};
struct MatrixVector { MatrixElem* mpBegin; MatrixElem* mpEnd; MatrixElem* mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIterMat { MatrixElem* mpCurrent; InsertIterMat() : mpCurrent(0) {} };
struct InsertTagMat {};
InsertIterMat InsertUninitCopy(const MatrixElem* first, const MatrixElem* last, MatrixElem* dest, InsertTagMat);   // 0x00733140
void InsertUninitFillN(MatrixElem* dest, unsigned n, const MatrixElem* value, InsertTagMat);   // 0x00733230
void InsertCopyBackward(MatrixElem* first, MatrixElem* last, MatrixElem* destEnd);   // 0x00b85090
void InsertFill(MatrixElem* first, MatrixElem* last, const MatrixElem* value);   // 0x00b7f6a0
MatrixElem* InsertUninitMove(MatrixElem* first, MatrixElem* last, MatrixElem* dest);   // 0x00733310
static __forceinline MatrixElem* UninitCopyTail(MatrixElem* first, MatrixElem* last, MatrixElem* dest)
{
    InsertTagMat tag;
    const InsertIterMat i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(MatrixElem* dest, unsigned n, const MatrixElem* value)
{
    InsertTagMat tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline MatrixElem* UninitMoveTail(MatrixElem* first, MatrixElem* last, MatrixElem* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertMatrices(MatrixVector* v, MatrixElem* position, unsigned n, const MatrixElem& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const MatrixElem temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            MatrixElem* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        MatrixElem* const pNewData = nNewSize ? (MatrixElem*)SP::SpAllocate(nNewSize * sizeof(MatrixElem)) : 0;
        MatrixElem* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator_delete__(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// ---- declarations needed by the functions moved here from _at_00730000.cpp ----
// struct Handle is declared above (defined in SPGonzago/_at_004248c0.cpp)


void operator delete[](void*);  // 0x00f47380
struct SpanHolder {  // defined in SPEngine/SPGraphicsMeshRenderware.cpp
    SpanHolder* Init(int const*);  // 0x0072ac10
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
static void RefAddRef(void* o)  { if (o) ((IRefCounted*)o)->AddRef(); }
static void RefRelease(void* o) { if (o) ((IRefCounted*)o)->Release(); }
int*  FUN_00733760(int);
void  FUN_00424f70(void*);

// ---- declarations of slice s00734380 ----
struct EltArray_s0073_4380
{
    int32_t  mNumElts;
    uint8_t* mData;
    uint16_t mEltSize;
    uint16_t mEltStride;
    void*    mRC;
};
EltArray_s0073_4380* FUN_00732ff0(void*);
struct SlotObj
{
    int32_t  m0;
    int32_t  m4;
    int32_t  m8;
    int32_t  mC;
    EltArray_s0073_4380 mDesc;     // +0x10
};
struct VObj { void* vt[1]; };
#define VT(p) (((VObj*)(p))->vt)
typedef void      (__thiscall *Fn_vv)(void*);
typedef void      (__thiscall *Fn_vvp)(void*, void*);
typedef void*     (__thiscall *Fn_pvi)(void*, int);
typedef EltArray_s0073_4380* (__thiscall *Fn_pav)(void*, void*);
void  FUN_00734380(int, int, float);

struct Vec3Vec { int m[5];
    int Emplace(int param_2, int* param_3);
    Vec3Vec* AssignInts(Vec3Vec* param_2);
    Vec3Vec* AssignRefs(Vec3Vec* param_2); };

// eastl::vector<int, fixed_vector_allocator> view of Vec3Vec (pool begins at +0x10).
struct IntFixVec {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int  mAllocName;
    int* mpPoolBegin;
    int* DoRealloc(unsigned n, const int* first, const int* last);   // 0x00758630
    void DoFree(int* p, unsigned)
    {
        if (p && p != mpPoolBegin) operator delete[](p);
    }
    static int* CopyInts(const int* first, const int* last, int* dest)
    {
        return (int*)memcpy(dest, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
    }
    __forceinline IntFixVec& operator=(const IntFixVec& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                int* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
                DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                CopyInts(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                CopyInts(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                CopyInts(x.mpBegin, x.mpEnd, mpBegin);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};

// @ 0x007345c0
extern "C" void FUN_007345c0(int param_1) throw(...)
{
    FUN_00734380(param_1, 3, 0.5f);
    FUN_00734380(param_1, 2, 0.5f);
}

// @ 0x00734660
int Vec3Vec::Emplace(int param_2, int* param_3)
{    int* param_1 = (int*)this;
    int iVar2 = (param_2 - *param_1) / 0xc;
    int* puVar1 = (int*)param_1[1];
    if ((param_2 == (int)puVar1) && (puVar1 != (int*)param_1[2]))
    {
        param_1[1] = (int)(puVar1 + 3);
        if (puVar1 != 0)
        {
            puVar1[0] = param_3[0];
            puVar1[1] = param_3[1];
            puVar1[2] = param_3[2];
        }
    }
    else
    {
        ((VecHolder*)this)->Insert((int*)param_2, param_3);
    }
    return *param_1 + iVar2 * 0xc;}

// @ 0x007348a0
Vec3Vec* Vec3Vec::AssignInts(Vec3Vec* p2)
{
    *(IntFixVec*)this = *(const IntFixVec*)p2;
    return this;
}

#undef VT

// @ 0x007346d0
__declspec(noinline) void Mat33Vec::FUN_007346d0(int pos, uint32_t n, int value)
{
    InsertMatrices((MatrixVector*)this, (MatrixElem*)pos, n, *(const MatrixElem*)value);
}

struct RefVector_s735260 {
    typedef void* Value;
    Value* mpBegin;
    Value* mpEnd;
    Value* mpCapacity;

    Value* AllocateAndCopy(unsigned n, Value* first, Value* last); // 0x007b0920
    void DestroyRange(Value* first, Value* last); // 0x00b007f0
    static __forceinline void Free(void* data) { ::operator delete[](data); }
    static Value* Copy(Value* first, Value* last, Value* dest); // 0x006782c0
    static VectorAssignment::Iterator<Value> UninitializedCopy(
        Value* first, Value* last, Value* dest, VectorAssignment::CopyTag); // 0x007b0040
    RefVector_s735260& operator=(const RefVector_s735260& x);
};

// @ 0x00735260 ??4RefVector@@QAEAAU0@ABU0@@Z
RefVector_s735260& RefVector_s735260::operator=(const RefVector_s735260& x)
{
    return VectorAssignment::assign(*this, x);
}

// ---- sorted-vector helpers (0x00735dd0 .. 0x00735fa0) ----
int FUN_007330d0(int, int, int*, int);   // 0x007330d0 (the 4-argument view the callers below use)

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
    void   FUN_00b85500(int* dst, int* src); // 0xb85500 Vertex3DVec::CopyUninit (thiscall)
    __forceinline void FUN_007346d0(int* dst, int count, int value) { ((::Mat33Vec*)this)->FUN_007346d0((int)dst, count, value); }  // 0x7346d0 fill/construct (thiscall)
    int*   findLower(int* key);         // 0x735ec0
    void   resize24(uint32_t n, int v); // 0x735f30
};

// @ 0x00735ec0
__declspec(noinline) int* Vec::findLower(int* param_2)
{
    int* piVar1 = mEnd;
    int* piVar2 = (int*)FUN_007330d0((int)mBegin, (int)piVar1, param_2, (uint8_t)mFlag);
    if (piVar2 == piVar1 || (*param_2 < *piVar2) || (!(*piVar2 < *param_2) && (param_2[1] < piVar2[1])))
    {
        int key[3];
        key[0] = param_2[0];
        key[1] = param_2[1];
        key[2] = 0;
        piVar2 = insertL(piVar2, key);
    }
    return piVar2 + 2;
}

// @ 0x00735f30
void Vec::resize24(uint32_t param_2, int param_3)
{
    struct View24 {
        uint8_t* mB;
        uint8_t* mE;
        uint32_t size() const { return (uint32_t)((int)(mE - mB) / 0x24); }
    };
    View24* v = (View24*)this;
    if (param_2 > v->size())
    {
        FUN_007346d0((int*)v->mE, (int)(param_2 - v->size()), param_3);
        return;
    }
    FUN_00b85500((int*)(v->mB + param_2 * 0x24), (int*)v->mE);
}


struct KeyVector {
    struct Key { uint32_t words[8]; };
    typedef Key Value;
    Value* mpBegin;
    Value* mpEnd;
    Value* mpCapacity;

    Value* AllocateAndCopy(unsigned n, Value* first, Value* last); // 0x007334b0
    void DestroyRange(Value* first, Value* last); // 0x00714b10
    static __forceinline void Free(void* data) { ::operator delete[](data); }
    static Value* Copy(Value* first, Value* last, Value* dest); // 0x0071e7d0
    static VectorAssignment::Iterator<Value> UninitializedCopy(
        Value* first, Value* last, Value* dest, VectorAssignment::CopyTag); // 0x0047b290
    KeyVector& operator=(const KeyVector& x);
};

// @ 0x00735dd0 ??4KeyVector@@QAEAAU0@ABU0@@Z
KeyVector& KeyVector::operator=(const KeyVector& x)
{
    return VectorAssignment::assign(*this, x);
}

// The 0x24-byte element: four words and an eastl::vector<uint32_t> (begin/end/capacity + 8-byte allocator),
// copy-constructed by eastl::uninitialized_fill_n_impl (generic_iterator taken by value).
static __forceinline void FreeArray_737dc0(void* p) { ::operator delete[](p); }
struct U32VecBase_735fa0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    int       mAllocator[2];
    static uint32_t* DoAllocate(int n)
    {
        return n ? (uint32_t*)SporeNew(n * 4, "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0;
    }
    U32VecBase_735fa0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~U32VecBase_735fa0() { if (mpBegin && ((int*)mpBegin)[-1]) FreeArray_737dc0(mpBegin); }
    explicit U32VecBase_735fa0(int n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
struct U32Vec_735fa0 : U32VecBase_735fa0 {
    int size() const { return (int)(mpEnd - mpBegin); }
    static uint32_t* UninitCopy(const uint32_t* first, const uint32_t* last, uint32_t* dest)
    {
        const unsigned n = (unsigned)((const char*)last - (const char*)first);
        return (uint32_t*)memcpy(dest, first, n) + (last - first);
    }
    U32Vec_735fa0() {}
    U32Vec_735fa0(const U32Vec_735fa0& x) : U32VecBase_735fa0(x.size())
    {
        mpEnd = UninitCopy(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct Elem24_735fa0 {
    int a, b, c, d;
    U32Vec_735fa0 v;
    Elem24_735fa0() {}
    Elem24_735fa0(const Elem24_735fa0& x) : a(x.a), b(x.b), c(x.c), d(x.d), v(x.v) {}
};
inline void* operator new(unsigned, Elem24_735fa0* p) { return p; }
inline void operator delete(void*, Elem24_735fa0*) {}
struct Elem24Iter_735fa0 {
    Elem24_735fa0* mIterator;
    explicit Elem24Iter_735fa0(Elem24_735fa0* p) : mIterator(p) {}
    Elem24Iter_735fa0(const Elem24Iter_735fa0& x) : mIterator(x.mIterator) {}
    Elem24_735fa0& operator*() const { return *mIterator; }
    Elem24Iter_735fa0& operator++() { ++mIterator; return *this; }
};
struct Elem24False_735fa0 { Elem24False_735fa0() {} };

// @ 0x00735fa0
void FUN_00735fa0(Elem24Iter_735fa0 first, unsigned n, const Elem24_735fa0& value, Elem24False_735fa0)
{
    Elem24Iter_735fa0 currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) Elem24_735fa0(value);
}

// ---- 0x00736660: Vec41::insert (a 0x20-byte element vector) ----
struct Elem32
{
    int w0, w1, w2, w3;     // +0x00
    int h0, h1, h2, h3;     // +0x10 ref-counted payload
    Elem32(const Elem32& src);              // 0x00423080
};

namespace mig_s004248c0 {
struct Elem32;
struct Vec41 { void DoInsertValue(Elem32* pos, const Elem32* value); };  // 0x00424cf0
}
struct Vec41
{
    Elem32* mpBegin;        // +0x00
    Elem32* mpEnd;          // +0x04
    Elem32* mpCapacity;     // +0x08
    __forceinline void DoInsertValue(Elem32* pos, const Elem32* val) { ((mig_s004248c0::Vec41&)*this).DoInsertValue(&(mig_s004248c0::Elem32&)*pos, &(const mig_s004248c0::Elem32&)*val); }   // 0x00424cf0
    Elem32* insert(Elem32* pos, const Elem32* val);       // 0x00736660
};

// @ 0x00736660
Elem32* Vec41::insert(Elem32* pos, const Elem32* val)
{
    const int idx = (int)(pos - mpBegin);
    if ((pos != mpEnd) || (mpEnd == mpCapacity))
        DoInsertValue(pos, val);
    else
        ::new (mpEnd++) Elem32(*val);
    return mpBegin + idx;
}

// ---- 0x00737e80: inline-buffered integer vector constructor ----
struct InlineVectorStorage40 {
    int* begin;
    int* end;
    int* cap;
    unsigned mAllocator;
    int* inlineBegin;
    InlineVectorStorage40(int* storage) : inlineBegin(storage) {}
    ~InlineVectorStorage40() {
        if (begin && begin != inlineBegin)
            EA_dealloc(begin);
    }
};

struct InlineBuf : InlineVectorStorage40 {
    char pad14[4];
    int buffer[16];
    __forceinline void Assign(unsigned count, const int& value); // 0x00736090
    InlineBuf(unsigned count, int value);
};

// @ 0x00737e80
__declspec(noinline) InlineBuf::InlineBuf(unsigned count, int value)
    : InlineVectorStorage40(buffer)
{
    int* storage = inlineBegin;
    end = storage;
    begin = storage;
    cap = storage + 16;
    int initialValue = value;
    Assign(count, initialValue);
}

struct FixedIdVector6 { FixedIdVector6* Assign(const FixedIdVector6& other); };               // 0x00719170
struct SectionList_0073a4b0 : SectionVec {
    SectionRecord& operator[](int i) { return (SectionRecord&)mpBegin[i]; }
};
struct cSectionMesh_0073a4b0 {                                                                // SP::cMeshData
    char pad00[0x1c];
    SectionList_0073a4b0 mSections;                                                           // +0x1c
    char pad28[0x30 - 0x28];
    VecFC mPrimitives;                                                                        // +0x30
};
static __forceinline void MoveSection_0073a4b0(SectionRecord& to, const SectionRecord& from)
{
    to.mData = from.mData;
    to.mNumElts = from.mNumElts;
    to.mEltSize = from.mEltSize;
    to.mEltStride = from.mEltStride;
    to.mBuffer = from.mBuffer;
    to.mNumVertices = from.mNumVertices;
    ((FixedIdVector6&)to.mFormat).Assign((const FixedIdVector6&)from.mFormat);
    to.mEltIndices = from.mEltIndices;
}

// @ 0x0073a4b0
// Drops the mesh's empty sections, and the primitives that have none or no elements.
void SP::FinishEdges(cMeshData* meshData)
{
    cSectionMesh_0073a4b0* const mesh = (cSectionMesh_0073a4b0*)meshData;
    int numSections = 0;
    InlineBuf newIndices(mesh->mSections.size(), -1);
    for (int i = 0, count = newIndices.end - newIndices.begin; i < count; ++i) {
        if (mesh->mSections[i].mData) {
            if (numSections < i)
                MoveSection_0073a4b0(mesh->mSections[numSections], mesh->mSections[i]);
            newIndices.begin[i] = numSections;
            ++numSections;
        }
    }
    mesh->mSections.resize(numSections);

    VecFC& primitives = mesh->mPrimitives;
    int numPrimitives = 0;
    for (int i = 0, count = primitives.mpEnd - primitives.mpBegin; i < count; ++i) {
        PrimRecord& primitive = primitives.mpBegin[i];
        primitive.m1 = newIndices.begin[primitive.m1];
        if (primitive.m1 != -1 && primitive.m2 < primitive.m3) {
            if (numPrimitives < i)
                primitives.mpBegin[numPrimitives] = primitive;
            ++numPrimitives;
        }
    }
    primitives.resize(numPrimitives);
}

struct IndexArrayRef {                                                                        // EA::AutoRefCount
    ::IntArray_00723680* mpObject;
    __forceinline IndexArrayRef(::IntArray_00723680* object) : mpObject(object) { if (mpObject) ((port_00735960::Object*)mpObject)->AddRef(); }
    __forceinline ~IndexArrayRef() { if (mpObject) ((port_00735960::Object*)mpObject)->Release(); }
    __forceinline ::IntArray_00723680* operator->() const { return mpObject; }
    __forceinline int& operator[](int i) const { return mpObject->mValues.mpBegin[i]; }
};
enum { kTriangleList = 4, kTriangleStrip = 5, kTriangleFan = 6, kQuadList = 7 };              // PrimRecord::mKind

// Turns the mesh's strips, fans and quads into indexed triangle lists, and drops the primitives that are empty.
// With makeIndexed, sections without vertex indices get them too. True if any section changed.
// @ 0x00735470
__declspec(noinline) bool __cdecl FUN_00735470(cSectionMesh_0073a4b0* mesh, bool makeIndexed)
{
    bool dropped = false;
    bool changed = false;
    for (int i = 0, numSections = mesh->mSections.size(); i < numSections; ++i) {
        port_00735960::Stream& vertexIndices = (port_00735960::Stream&)mesh->mSections[i];
        VecFC& primitives = mesh->mPrimitives;
        int numIndices = 0;
        bool convert = false;
        for (int j = 0, count = primitives.mpEnd - primitives.mpBegin; j < count; ++j) {
            PrimRecord& primitive = primitives.mpBegin[j];
            if (primitive.m1 != i)
                continue;
            if (primitive.m2 >= primitive.m3) {
                dropped = true;
                primitive.mKind = 0;
                continue;
            }
            switch (primitive.mKind) {
            case kTriangleList:
                numIndices += primitive.m3 - primitive.m2;
                break;
            case kTriangleStrip:
                numIndices += (primitive.m3 - primitive.m2 - 2) * 3;
                convert = true;
                break;
            case kTriangleFan:
                numIndices += (primitive.m3 - primitive.m2 - 2) * 3;
                convert = true;
                break;
            case kQuadList:
                numIndices += (primitive.m3 - primitive.m2) * 3 / 2;
                convert = true;
                break;
            default:
                convert = true;
                primitive.mKind = 0;
                break;
            }
        }
        if (convert || (makeIndexed && !vertexIndices.mpData)) {
            IndexArrayRef indices(new ("Graphics", 0, 0, 0, 0) ::IntArray_00723680(numIndices));
            int n = 0;
            for (int j = 0, count = primitives.mpEnd - primitives.mpBegin; j < count; ++j) {
                PrimRecord& primitive = primitives.mpBegin[j];
                if (primitive.m1 != i || !primitive.mKind)
                    continue;
                const int offset = n - primitive.m2;
                switch (primitive.mKind) {
                case kTriangleList:
                    for (int k = primitive.m2; k < primitive.m3; ++k)
                        indices[n++] = k;
                    break;
                case kTriangleStrip:
                    for (int k = primitive.m2; k < primitive.m3 - 2; k += 2) {
                        indices[n++] = k;
                        indices[n++] = k + 1;
                        indices[n++] = k + 2;
                        indices[n++] = k + 1;
                        indices[n++] = k + 3;
                        indices[n++] = k + 2;
                    }
                    break;
                case kTriangleFan:
                    for (int k = primitive.m2; k < primitive.m3 - 2; ++k) {
                        indices[n++] = 0;
                        indices[n++] = k + 1;
                        indices[n++] = k + 2;
                    }
                    break;
                case kQuadList:
                    for (int k = primitive.m2; k < primitive.m3; k += 4) {
                        indices[n++] = k;
                        indices[n++] = k + 1;
                        indices[n++] = k + 2;
                        indices[n++] = k;
                        indices[n++] = k + 2;
                        indices[n++] = k + 3;
                    }
                    break;
                default:
                    dropped = true;
                    break;
                }
                primitive.m3 += offset;
                primitive.m2 += offset;
                primitive.mKind = kTriangleList;
            }
            if (vertexIndices.mpData) {
                for (int k = 0; k < numIndices; ++k) {
                    int& index = indices[k];
                    index = port_00735960::gnElementMask[vertexIndices.mnType] & *(const unsigned*)(vertexIndices.mpData + vertexIndices.mnStride * index);
                }
            }
            vertexIndices = ((port_00735960::DataBlock*)indices.mpObject)->GetStream();
            changed = true;
        }
    }
    if (dropped) {
        VecFC& primitives = mesh->mPrimitives;
        int numPrimitives = 0;
        for (int j = 0, count = primitives.mpEnd - primitives.mpBegin; j < count; ++j) {
            if (primitives.mpBegin[j].mKind) {
                primitives.mpBegin[numPrimitives] = primitives.mpBegin[j];
                ++numPrimitives;
            }
        }
        primitives.resize(numPrimitives);
    }
    return changed;
}

struct Vec32 { void resize(unsigned int n); };         // 0x00475260
struct EltArrayBuffer { virtual void AddRef(); virtual void Release(); };
struct EltArrayBufferRef {                                                                   // EA::AutoRefCount
    EltArrayBuffer* mpObject;
    EltArrayBufferRef& operator=(const EltArrayBufferRef& x)
    {
        if (x.mpObject != mpObject) {
            EltArrayBuffer* const pNew = x.mpObject;
            EltArrayBuffer* const pOld = mpObject;
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct EltArrayData {
    unsigned int mData, mNumElts;
    unsigned short mEltSize, mEltStride;
    EltArrayBufferRef mBuffer;                                                                // +0x0c
};
struct EltArray {                                                                             // 0x20 bytes
    unsigned int m00, m04, m08;
    int mUsage;                                                                               // +0x0c
    EltArrayData mData;                                                                       // +0x10
    EltArray& operator=(const EltArray& x)
    {
        m00 = x.m00;
        m04 = x.m04;
        m08 = x.m08;
        mUsage = x.mUsage;
        const EltArrayData& data = x.mData;
        mData.mData = data.mData;
        mData.mNumElts = data.mNumElts;
        mData.mEltSize = data.mEltSize;
        mData.mEltStride = data.mEltStride;
        mData.mBuffer = data.mBuffer;
        return *this;
    }
};
template <class T> struct EltVector {                                                         // eastl::vector
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned int mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
struct EltIndex { short mIndex; short mOffset; };
struct EltSection {                                                                           // 0x8c bytes
    char pad00[0x14];
    EltVector<EltIndex> mEltIndices;                                                          // +0x14
    char pad28[0x8c - 0x28];
};
struct EltMesh {
    char pad00[8];
    EltVector<EltArray> mEltArrays;                                                           // +0x08
    EltVector<EltSection> mSections;                                                          // +0x1c
};

// Keeps the element arrays that a section uses or whose usage is 4 or more (except 14), and renumbers the sections' indices.
// @ 0x007383a0
__declspec(noinline) void RemoveUnusedEltArrays(EltMesh* mesh)
{
    InlineBuf newIndices(mesh->mEltArrays.size(), 0);
    const int numArrays = mesh->mEltArrays.size();
    for (int i = 0; i < numArrays; ++i) {
        const int usage = mesh->mEltArrays[i].mUsage;
        if (usage >= 4 && usage != 14)
            newIndices.begin[i] = 1;
    }
    for (int i = 0, numSections = mesh->mSections.size(); i < numSections; ++i)
        for (int j = 0, count = mesh->mSections[i].mEltIndices.size(); j < count; ++j)
            newIndices.begin[mesh->mSections[i].mEltIndices[j].mIndex] = 1;

    int numUsed = 0;
    for (int i = 0, count = newIndices.end - newIndices.begin; i < count; ++i) {
        if (newIndices.begin[i]) {
            newIndices.begin[i] = numUsed;
            mesh->mEltArrays[numUsed] = mesh->mEltArrays[i];
            ++numUsed;
        }
    }
    ((Vec32&)mesh->mEltArrays).resize(numUsed);
    for (int i = 0, numSections = mesh->mSections.size(); i < numSections; ++i)
        for (int j = 0, count = mesh->mSections[i].mEltIndices.size(); j < count; ++j)
            mesh->mSections[i].mEltIndices[j].mIndex = (short)newIndices.begin[mesh->mSections[i].mEltIndices[j].mIndex];
}

// eastl::fill over cMDSection: every element of [first, last) becomes a copy of value.
// @ 0x0071f300
__declspec(noinline) void FillSections(SectionRecord* first, SectionRecord* last, const SectionRecord& value)
{
    for (; first != last; ++first)
        *first = value;
}

// @ 0x007204c0
void MeshAdj::Build()
{
    for (int i = 0; i < mCount; i++) {
        Pair16 cur = mPairs[i];
        while (cur.first >= 0) {
            if (mRecords[cur.first].f2 != 0) {
                Rec18* rec = &mRecords[cur.first];
                int c = mCounter++;
                int after = cur.second + 1;
                int pos = (after % rec->f5 == 0) ? after - rec->f5 : after;
                rec->f2[pos] = c;
                Pair16* q = &rec->f1[pos];
                if (q->first >= 0)
                    LinkRec(*q, c);
            }
            Pair16* e = &mRecords[cur.first].f1[cur.second];
            Pair16 next = *e;
            e->first = -1;
            e->second = -1;
            cur = next;
        }
    }
}


extern "C" const int g_140d01c[];   // 0x0140d01c: value masks for 1..4 byte elements
// @ 0x0071fe10
// Copy src's elements into dst at dstIdx, masked to the src format and offset
// by `add` (a per-width case; the equal-stride fast path is a plain memcpy).
// ---------------------------------------------------------------------------
void CopyEltArrayAdd(SP::cEltArrayRef* src, SP::cEltArrayRef* dst, int dstIdx, int add)
{
    if (add == 0 && src->mEltSize == dst->mEltSize && src->mEltSize == src->mEltStride &&
        dst->mEltSize == dst->mEltStride) {
        memcpy((char*)dst->mData + dst->mEltStride * dstIdx, src->mData,
               src->mEltSize * src->mNumElts);
        return;
    }
    switch (dst->mEltSize) {
    case 1:
        for (int i = 0; i < src->mNumElts; ++i)
            *(char*)((char*)dst->mData + dst->mEltStride * (dstIdx + i)) =
                (char)(((uint8_t)g_140d01c[src->mEltSize - 1] & *(const uint8_t*)((char*)src->mData + src->mEltStride * i)) + add);
        break;
    case 2:
        for (int i = 0; i < src->mNumElts; ++i)
            *(short*)((char*)dst->mData + dst->mEltStride * (dstIdx + i)) =
                (short)(((uint16_t)g_140d01c[src->mEltSize - 1] & *(const uint16_t*)((char*)src->mData + src->mEltStride * i)) + add);
        break;
    case 4:
        for (int i = 0; i < src->mNumElts; ++i)
            *(int*)((char*)dst->mData + dst->mEltStride * (dstIdx + i)) =
                (g_140d01c[src->mEltSize - 1] & *(const int*)((char*)src->mData + src->mEltStride * i)) + add;
        break;
    }
}

// A default cMDSection, which resize passes to DoInsertValues.
struct SectionBufferRef {
    void* mpObject;
    SectionBufferRef() : mpObject(0) {}
};
struct SectionElements {
    uint32_t mData, mNumElts; uint16_t mEltSize, mEltStride; void* mBuffer;
    SectionElements() : mData(0), mNumElts(0), mEltSize(0), mEltStride(0), mBuffer(0) {}
};
template <typename T, int kCount> struct FixedList {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator;
    T* mpPoolBegin;
    int mPad;
    char mBuffer[kCount * sizeof(T)];
    FixedList()
    {
        mpPoolBegin = (T*)mBuffer;
        mpBegin = mpEnd = (T*)mBuffer;
        mpCapacity = mpBegin + kCount;
    }
};
struct cSectionEntry { ~cSectionEntry(); };   // 0x0041f940
struct SectionValue : SectionElements {
    uint32_t mNumVertices;                       // +0x10
    FixedList<uint32_t, 6> mFormat;              // +0x14
    FixedList<SP::cEltArrayRef, 3> mEltIndices;  // +0x44
    SectionValue() : mNumVertices(0) {}
    ~SectionValue() { ((cSectionEntry&)*this).~cSectionEntry(); }
};

// @ 0x0071f7e0
// eastl::vector<cMDSection>::resize(n): append default cMDSections or erase.
void SectionVec::resize(unsigned n)
{
    if (n > (unsigned)size()) {
        SectionValue value;
        const unsigned count = n - (unsigned)(mpEnd - mpBegin);
        DoInsertValues(mpEnd, count, (const SP::cMDSection&)value);
    } else
        erase(mpBegin + n, mpEnd);
}

char Obj13_e290(void* stream, void* self);             // 0x0071e290
char Obj13_e320(void* stream, void* self);             // 0x0071e320
namespace EA { namespace IO {
class IStream;
bool ReadInt32(IStream* stream, int* value, unsigned int count, int endian);          // 0x0093a780
bool ReadUint16(IStream* stream, unsigned short* value, unsigned int count, int endian); // 0x0093a700
bool ReadBytes(IStream* stream, void* data, unsigned int size);                       // 0x0093a6c0
bool HasRoom(IStream* stream, int size, int count);                                   // 0x0093a890
} }
namespace s0071f8f0 {
struct IRefCount_s0071f8f0 {
    virtual int AddRef();       // slot 0
    virtual int Release();      // slot 1
};

// SP::cEltArrayRef_s0071f8f0 / SP::cIndexArrayRef_s0071f8f0 (0x10)
struct cEltArrayRef_s0071f8f0 {
    int            mNumElts;    // +0x00
    unsigned char* mData;       // +0x04
    unsigned short mEltSize;    // +0x08
    unsigned short mEltStride;  // +0x0a
    IRefCount_s0071f8f0*     mDataRC;     // +0x0c
};

// ---------------------------------------------------------------------------
// Containers (retail layouts)
// ---------------------------------------------------------------------------
struct cMDSection_s0071f8f0;

template <typename T>
struct sp_vector {
    T* mpBegin;          // +0x0
    T* mpEnd;            // +0x4
    T* mpCapacity;       // +0x8
    uint32_t mAlloc[2];  // +0xc  sp_vector_allocator
    sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};

// SP::cMDElementArray_s0071f8f0 (0x20)
struct cMDElementArray_s0071f8f0 { uint32_t m[8]; };

// SP::cMDPrimitive_s0071f8f0 (0x14)
struct cMDPrimitive_s0071f8f0 { int mPrimType, mSection, mStart, mEnd, mSubset; };

// SP::cMeshData_s0071f8f0 (retail 0x58, vtable 0x013eb8d0)
struct cMeshData_s0071f8f0 {
    void*   mVtbl;                            // +0x00
    int     mRefCount;                        // +0x04
    sp_vector<cMDElementArray_s0071f8f0> mEltArrays;    // +0x08
    sp_vector<cMDSection_s0071f8f0>      mSections;     // +0x1c
    sp_vector<cMDPrimitive_s0071f8f0>    mPrimitives;   // +0x30
    sp_vector<void*>           mAttachments;  // +0x44
    cMeshData_s0071f8f0* Ctor_0040d160();               // 0x0040d160 (thiscall; returns this)
};



struct cMDFormatEntry_s0071f8f0 { short mElts; short mIndices; };

template <typename T, int N>
struct fixed_vector_base {
    T*       mpBegin;      // +0x00
    T*       mpEnd;        // +0x04
    T*       mpCapacity;   // +0x08
    uint32_t mOverflow;    // +0x0c
    void*    mpPoolBegin;  // +0x10
    uint32_t mUnused;      // +0x14
    uint32_t mBuffer[(sizeof(T) * N) / 4];   // +0x18
    T& operator[](int i) { return mpBegin[i]; }
    int size() const { return (int)(mpEnd - mpBegin); }
    fixed_vector_base()
    {
        mpBegin = mpEnd = (T*)mBuffer;
        mpPoolBegin = mBuffer;
        mpCapacity = (T*)mBuffer + N;
    }
};

// SP::cMDSection_s0071f8f0 (retail 0x8c): mVertIndices(0x10) + mNumVertices(4) + mFormat(0x30) + mEltIndices(0x48)
struct cMDSection_s0071f8f0 {
    cEltArrayRef_s0071f8f0 mVertIndices;                                                // +0x00
    int          mNumVertices;                                                // +0x10
    fixed_vector_base<cMDFormatEntry_s0071f8f0, 6> mFormat;                             // +0x14
    fixed_vector_base<cEltArrayRef_s0071f8f0, 3>   mEltIndices;                         // +0x44
    cMDSection_s0071f8f0();
    ~cMDSection_s0071f8f0() { ((::cSectionEntry&)*this).~cSectionEntry(); }
    cMDSection_s0071f8f0(const cMDSection_s0071f8f0& o);                                          // 0x0042cba0
};

// @ 0x0041f960 (inlined): default cMDSection_s0071f8f0, the `value` resize passes to DoInsertValues.
cMDSection_s0071f8f0::cMDSection_s0071f8f0()
{
    cEltArrayRef_s0071f8f0& indices = mVertIndices;
    indices.mNumElts = 0;
    indices.mEltSize = 0;
    indices.mEltStride = 0;
    fixed_vector_base<cMDFormatEntry_s0071f8f0, 6>& format = mFormat;
    fixed_vector_base<cEltArrayRef_s0071f8f0, 3>& elts = mEltIndices;
    format.mpBegin = (cMDFormatEntry_s0071f8f0*)format.mBuffer;
    format.mpEnd = format.mpBegin;
    format.mpCapacity = format.mpBegin + 6;
    format.mpPoolBegin = format.mBuffer;
    elts.mpBegin = (cEltArrayRef_s0071f8f0*)elts.mBuffer;
    elts.mpEnd = elts.mpBegin;
    elts.mpCapacity = elts.mpBegin + 3;
    elts.mpPoolBegin = elts.mBuffer;
}


static __forceinline int IncrementRefCount(int& count) { return _InterlockedIncrement((volatile long*)&count); }

// Owning reference to a cMeshData_s0071f8f0 held on the stack (EA::AutoRefCount).
struct MeshRef {
    cMeshData_s0071f8f0* mp;
    __forceinline MeshRef(cMeshData_s0071f8f0* p) : mp(p) { if (p) IncrementRefCount(p->mRefCount); }
    ~MeshRef();   // 0x00472520
};

static __forceinline cMeshData_s0071f8f0* NewMeshData()
{
    void* const p = operator new(0x58, "Graphics", 0, 0, 0, 0);
    return p ? ((cMeshData_s0071f8f0*)p)->Ctor_0040d160() : 0;
}

// Reads `size` raw bytes into `data`.
static __forceinline bool ReadBlock(::EA::IO::IStream* stream, void* data, unsigned size)
{
    void* const& target = data;
    const unsigned& numBytes = size;
    return ::EA::IO::ReadBytes(stream, target, numBytes);
}

// @ 0x0071f8f0
bool MeshDataLoad(::EA::IO::IStream* stream, cMeshData_s0071f8f0** out)
{
    unsigned short format = 0;
    if (!::EA::IO::ReadUint16(stream, &format, 1, 0))
        return false;
    if (format < 3 || format > 4)
        return false;

    cMeshData_s0071f8f0* const md = NewMeshData();
    MeshRef ref(md);

    int nEltArrays;
    if (!::EA::IO::ReadInt32(stream, &nEltArrays, 1, 0))
        return false;
    if (!::EA::IO::HasRoom(stream, 0x10, nEltArrays))
        return false;
    ((::Vec32&)md->mEltArrays).resize(nEltArrays);
    for (int i = 0, n = nEltArrays; i < n; ++i) {
        cMDElementArray_s0071f8f0& ea = md->mEltArrays[i];
        unsigned char v[4];
        if (!::EA::IO::ReadBytes(stream, v, 4))
            return false;
        ea.m[0] = v[0];
        ea.m[1] = v[1];
        ea.m[2] = v[2];
        ea.m[3] = v[3];
        if (format < 4) {
            if (!Obj13_e320(stream, &ea.m[4]))
                return false;
        } else {
            if (!Obj13_e290(stream, &ea.m[4]))
                return false;
        }
    }

    int nSections;
    if (!::EA::IO::ReadInt32(stream, &nSections, 1, 0))
        return false;
    if (!::EA::IO::HasRoom(stream, nSections, 1))
        return false;
    ((::SectionVec*)&md->mSections)->resize((unsigned)nSections);
    for (int i = 0, n = nSections; i < n; ++i) {
        cMDSection_s0071f8f0& sec = md->mSections[i];
        if (format < 4) {
            if (!Obj13_e320(stream, &sec))
                return false;
        } else {
            if (!Obj13_e290(stream, &sec))
                return false;
        }
        if (!::EA::IO::ReadInt32(stream, &sec.mNumVertices, 1, 0))
            return false;
        unsigned char nIdx;
        if (!::EA::IO::ReadBytes(stream, &nIdx, 1))
            return false;
        if (!::EA::IO::HasRoom(stream, 4, nIdx))
            return false;
        ((::VecInt&)sec.mFormat).resize(nIdx);
        if (!::EA::IO::ReadUint16(stream, (unsigned short*)&sec.mFormat[0], sec.mFormat.size() * 2, 0))
            return false;
        if (!::EA::IO::ReadBytes(stream, &nIdx, 1))
            return false;
        ((::Vec16&)sec.mEltIndices).resize(nIdx);
        if (format < 4) {
            for (int j = 0; j < nIdx; ++j)
                if (!Obj13_e320(stream, &sec.mEltIndices[j]))
                    return false;
        } else {
            for (int j = 0; j < nIdx; ++j)
                if (!Obj13_e290(stream, &sec.mEltIndices[j]))
                    return false;
        }
    }

    int nPrims;
    if (!::EA::IO::ReadInt32(stream, &nPrims, 1, 0))
        return false;
    if (!::EA::IO::HasRoom(stream, 0x14, nPrims))
        return false;
    ((::VecFC*)&md->mPrimitives)->resize((unsigned)nPrims);
    if (!ReadBlock(stream, md->mPrimitives.mpBegin, nPrims * sizeof(cMDPrimitive_s0071f8f0)))
        return false;
    *out = md;
    IncrementRefCount(md->mRefCount);
    return true;
}
}  // namespace s0071f8f0

inline cSPVector2::cSPVector2(float px, float py) { x = px; y = py; }
namespace triangle_frame {
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
static __forceinline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    const float x = a[0] - b[0];
    const float y = a[1] - b[1];
    const float z = a[2] - b[2];
    const Vector3 r = { x, y, z };
    return r;
}
static __forceinline Vector3 Edge(const Vector3& to, const Vector3& from)
{
    const float x = to.x - from.x;
    const float y = to.y - from.y;
    const float z = to.z - from.z;
    const Vector3 r = { x, y, z };
    return r;
}
static __forceinline cSPVector2 Difference(const Vector2& a, const Vector2& b) { return cSPVector2(a.x - b.x, a.y - b.y); }
static __forceinline Vector3 Scale(const Vector3& v, float s)
{
    const float x = s * v[0];
    const float y = s * v[1];
    const float z = s * v[2];
    const Vector3 r = { x, y, z };
    return r;
}
static __forceinline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    const float x = a[1] * b[2] - a.z * b[1];
    const float y = a.z * b[0] - a[0] * b.z;
    const float z = a.x * b.y - a[1] * b[0];
    const Vector3 r = { x, y, z };
    return r;
}
static __forceinline float Cross(const Vector2& a, const Vector2& b) { return b.y * a.x - a.y * b.x; }
}  // namespace triangle_frame

// The tangent (row 0) and the normal (row 2) of a triangle, from its positions and texture coordinates. Row 1 is not written.
// @ 0x00732cb0
void FUN_00732cb0(const cSPVector3& p0, const cSPVector3& p1, const cSPVector3& p2,
                  const cSPVector2& t0, const cSPVector2& t1, const cSPVector2& t2, cSPVector3* rows)
{
    using namespace triangle_frame;
    const cSPVector3 e1 = Edge(p1, p0);
    const cSPVector3 e2 = Edge(p2, p0);
    const Vector2 d1 = Difference(t1, t0);
    const Vector2 d2 = Difference(t2, t0);
    const Vector3 along = Difference(Scale(e1, d2.y), Scale(e2, d1.y));
    const float area = Cross(d1, d2);
    cSPVector3 tangent;
    if (area > 1e-6) {
        const float inverse = 1.0f / area;
        tangent.x = along.x * inverse;
        tangent.y = along.y * inverse;
        tangent.z = along.z * inverse;
    } else {
        tangent = cSPVector3(1.0f, 0.0f, 0.0f);
    }
    const Vector3 normal = Cross(e1, e2);
    (Vector3&)rows[0] = tangent;
    (Vector3&)rows[2] = normal;
}

void UnpackColor(unsigned int packed, float* out);   // 0x006c2690
namespace s00733a50 {
struct IRefCounted { virtual void AddRef(); virtual void Release(); };  // vt[0]=AddRef, vt[1]=Release

static void RefAddRef(void* o)  { if (o) ((IRefCounted*)o)->AddRef(); }
static void RefRelease(void* o) { if (o) ((IRefCounted*)o)->Release(); }

struct EltArray
{
    int32_t  mNumElts;
    uint8_t* mData;
    uint16_t mEltSize;
    uint16_t mEltStride;
    void*    mRC;
    __forceinline void Assign(EltArray* other) { ((::Handle*)this)->Assign((const ::Handle*)other); }   // 0x00424F70, addrefs other->mRC
};

// 0x20-byte stream entry: 4 ints then an embedded EltArray at +0x10.
struct StreamEntry
{
    int      mIndexFmt;   // +0x00
    int      mField04;    // +0x04
    int      mFormat;     // +0x08
    int      mField0c;    // +0x0c
    EltArray mSrc;        // +0x10
};

// model object holding the stream-entry array at +0x08..+0x0c (stride 0x20).
struct StreamVec
{
    int          mField00;   // +0x00
    int          mField04;   // +0x04
    StreamEntry* mBegin;     // +0x08
    StreamEntry* mEnd;       // +0x0c
};

extern uint32_t g_masks[];

struct VecHolder
{
    int* mBegin; int* mEnd; int* mCap;
    int* ZeroFill(int param_2, int param_3);
    void Insert(void* param_2, void* param_3);
    void FUN_006fa770(int param_2, int param_3);   // 006FA770 DoAllocate (thiscall, ret 8)
};

// external callees (masked relocations)
void  FUN_00733070(int, void*);
void  FUN_006a46a0(int, void*);
void  FUN_006a4600(int, void*);
void  FUN_007c7a40(int, void*);
void  FUN_0047cae0(int, int, void*, int);
int   FUN_00a11310(int, int, int);
void  EAFree(void*);
void  FUN_00733a50(void*);
void  FUN_00733a50_ext(void*);   // 0x00733A50 (external view of the same callee)
void  FUN_00733f20(void*);

int   FUN_0071ddc0(void*, int, int, int, int);

//     (GmeEditorResBase at +0, GmeRefCount at +4); constructing the member vector at +0xc
//     is what makes cl emit the ctor's EH frame and the derived vtable stores. ------------
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)

struct GmeEditorResBase {
    virtual ~GmeEditorResBase();
};

struct GmeRefCount {
    volatile long mRef;      // +0x04 of the base, +0x08 of the object
    virtual ~GmeRefCount();
    GmeRefCount() { volatile long* p = &mRef; _InterlockedExchange(p, 0); }
};

// 0x006A46A0: vector of 0xc-byte elements, initialised from a 3-float value.
struct VecC3 {
    void* begin;
    void* end;
    void* cap;
    VecC3(unsigned n, const void* value);
};

struct CtorObj : GmeEditorResBase, GmeRefCount
{
    VecC3 mVec;      // +0x0c
    int   mPad0;     // +0x18
    int   mPad1;     // +0x1c
    int   mLast;     // +0x20

    CtorObj(int arg);
    void ctor_c0(int arg);
    void ctor_640(int arg);
    void ctor_6e0(int arg);
    void ctor_760(int arg);
    EltArray* MakeChartRef(EltArray* tmp);   // 0x007217C0
    EltArray* Make16(EltArray* tmp);         // 0x00732FB0
    EltArray* Make4(EltArray* tmp);          // 0x00732FF0
    EltArray* GetHandle(EltArray* tmp);      // 0x006C32F0
};


}  // namespace s00733a50

struct Mesh20;
void CollectVertexIndices(const Mesh20* c, VecInt* out, int a, int b, int cc);   // 0x0071ec20
struct Rec20;
struct Rec20Vec { __declspec(noalias) void DoInsertValue(Rec20* position, const Rec20& value); };     // 0x00428900
namespace s00734970 {

struct EltArray
{
    int32_t  mNumElts;
    uint8_t* mData;
    uint16_t mEltSize;
    uint16_t mEltStride;
    void*    mRC;
};

// 0x20-byte descriptor slot: 4 dwords followed by the element range descriptor.
struct SlotObj
{
    int32_t  m0;
    int32_t  m4;
    int32_t  m8;
    int32_t  mC;
    EltArray mElt;      // +0x10
};

// 0x14-byte element of the auxiliary table vector.
struct Elt5 { int32_t m[5]; };

// Local scratch vectors (begin/end/cap) passed by address to eastl helpers.
struct Vec5 { Elt5* mBegin; Elt5* mEnd; Elt5* mCap; };
struct VecI { int*  mBegin; int*  mEnd; int*  mCap; };

struct VObj { void* vt[1]; };
#define VT(p) (((VObj*)(p))->vt)

typedef void      (__thiscall *Fn_vv)(void*);
typedef void      (__thiscall *Fn_vvp)(void*, void*);
typedef void      (__thiscall *Fn_vvpp)(void*, void*, void*);
typedef void*     (__thiscall *Fn_pvi)(void*, int);
typedef EltArray* (__thiscall *Fn_pav)(void*, void*);

// Store an element-range handle back into a slot with the reference swap.
#define WRITE_HANDLE(dst, src) do {                                       \
    (dst)->mNumElts   = (src).mNumElts;                                   \
    (dst)->mData      = (src).mData;                                      \
    (dst)->mEltSize   = (src).mEltSize;                                   \
    (dst)->mEltStride = (src).mEltStride;                                 \
    void* _oldrc = (dst)->mRC; void* _newrc = (src).mRC;                   \
    if (_oldrc != _newrc) {                                               \
        if (_newrc != 0) ((Fn_vv)VT(_newrc)[0])(_newrc);                  \
        (dst)->mRC = _newrc;                                              \
        if (_oldrc != 0) ((Fn_vv)VT(_oldrc)[1])(_oldrc);                  \
    }                                                                     \
} while (0)

// The original resets a scratch range with a zero-length memcpy followed by an end=begin store;
// keep the call (size read from a volatile so it is not folded away).
#define RESET_RANGE(v) do {                                              \
    volatile uint32_t _z0 = 0;                                            \
    memcpy((v).mBegin, (v).mEnd, _z0);                                    \
    (v).mEnd = (v).mBegin;                                                \
} while (0)

// external callees (masked relocations / other slices)
void  FUN_00734380(int, int, float);
static __forceinline int FUN_0071ddc0(int m, int a, int b, int c, int d) { return ::SP::FindEltArrayIndex((const ::SP::cMeshData*)m, (::SP::tMDSemantic)a, b, (::SP::tMDDataType)c, (::SP::tMDElementClass)d); }
void* EAAlloc(int, const char*, int, int, const char*, int);
static __forceinline void EAFree(void* p) { ::operator delete[](p); }
int*  FUN_00733760(int);
EltArray* FUN_00732ff0(void*);
void  FUN_00424f70(void*);
void* FUN_00733310(int, int, int);
void  FUN_00733230(int, int, int, int);
void  FUN_00733140(int*, int, int, int, int);
void* FUN_00758630(uint32_t, int, int);
void  FUN_00b85090(int, int, int);
void  FUN_00b7f6a0(int, int, void*);
void  FUN_00733920(void*, void*);
struct Vec3Vec { int m[5];
    int Emplace(int param_2, int* param_3);
    Vec3Vec* AssignInts(Vec3Vec* param_2);
};
static __forceinline void FUN_00733a50(void* p) { s00733a50::FUN_00733a50(p); }  // 0x00733A50
void  FUN_00733f20(void*);
// callees of the two container routines
static __forceinline int FUN_0071dd80(int m, int c) { return ::SP::GetEltCount((const ::SP::cMeshData*)m, (::SP::tMDElementClass)c); }
template <class T> static __forceinline void FUN_00720070(T* p) { ::Obj15_20070(p); }
void  FUN_0071fd60(void*, int, int, void*, void*);


static __forceinline void FUN_0071ec20(int m, int* out, int a, int b, int c) { ::CollectVertexIndices((const ::Mesh20*)m, &(::VecInt&)*out, a, b, c); }
template <class A, class B> static __forceinline void FUN_007201d0(A* src, B* dst) { ::Obj15_copyAssign(&(const ::Obj15&)*src, &(::Obj15&)*dst); }
static __forceinline void FUN_00733e90(int a, int b, void* c) { ::FUN_00733e90(a, b, (int)c); }  // 0x00733E90
void  FUN_0041cb40(void*, void*);

}  // namespace s00734970

inline SP::cMDPrimitive::cMDPrimitive()
    : mPrimType(SP::kMDTriangleList), mSection(0), mStart(0), mEnd(0), mSubset(0)
{
}
// Copies the view and moves the buffer reference: AddRef the new owner, store it, release the old one.
static __forceinline void AssignEltArray(SP::cEltArrayRef& dst, const SP::cEltArrayRef& src)
{
    dst.mNumElts = src.mNumElts;
    dst.mData = src.mData;
    dst.mEltSize = src.mEltSize;
    dst.mEltStride = src.mEltStride;
    dst.mDataRC = src.mDataRC;
}
// eastl::vector<cMDPrimitive, sp_vector_allocator> with its inline destructor and append.
struct PrimitiveVector : eastl::VectorBase<SP::cMDPrimitive, eastl::sp_vector_allocator> {
    PrimitiveVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~PrimitiveVector() {
        if (mpBegin && ((int*)mpBegin)[-1])
            EASTL_allocator_deallocate(mpBegin);
    }
    void push_back(const SP::cMDPrimitive& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) SP::cMDPrimitive(value);
        else
            ((::Rec20Vec&)*this).DoInsertValue(&(::Rec20&)*mpEnd, (const ::Rec20&)value);
    }
};

namespace s00734970 {

// 0x24-byte element vector used by the insert helper below.
struct Mat33 { int32_t m[9]; };
struct Mat33Vec { int32_t m[3];
    void FUN_007346d0(int pos, uint32_t n, int value); };

// @ 0x00734970
void FUN_00734970(int param_1)
{
    SP::cMeshData* mesh = (SP::cMeshData*)param_1;
    int numSubsets = SP::GetEltCount(mesh, (SP::tMDElementClass)8);
    if (numSubsets == 0) {
        int maxSubset = 0;
        for (int i = 0, n = mesh->mPrimitives.size(); i < n; ++i) {
            if (mesh->mPrimitives[i].mSubset > maxSubset)
                maxSubset = mesh->mPrimitives[i].mSubset;
        }
        numSubsets = maxSubset + 1;
    }

    PrimitiveVector primitives;
    for (int section = 0, numSections = mesh->mSections.size(); section < numSections; ++section) {
        SP::cEltArrayRef& indices = mesh->mSections[section].mVertIndices;
        SP::cEltArrayRef newIndices(indices);
        port_00720070::CreateData((port_00720070::Stream*)&newIndices);
        int count = 0;
        int z = 0;
        if (z) FUN_00424f70(&count);
        SP::cMDPrimitive prim;
        prim.mSection = section;
        for (int type = 0; type < SP::kMaxMDPrimTypes; ++type) {
            bool canMerge = type == SP::kMDPointList || type == SP::kMDLineList || type == SP::kMDTriangleList || type == SP::kMDQuadList;
            for (int subset = 0; subset < numSubsets; ++subset) {
                prim.mSubset = subset;
                prim.mStart = count;
                for (int i = 0, n = mesh->mPrimitives.size(); i < n; ++i) {
                    const SP::cMDPrimitive& p = mesh->mPrimitives[i];
                    if (p.mSection == section && p.mPrimType == type && p.mSubset == subset) {
                        CopyEltRange(&indices, p.mStart, p.mEnd, &newIndices, &count);
                        if (!canMerge && prim.mStart < count) {
                            prim.mPrimType = (SP::tMDPrimType)type;
                            prim.mEnd = count;
                            primitives.push_back(prim);
                        }
                    }
                }
                if (canMerge && prim.mStart < count) {
                    prim.mPrimType = (SP::tMDPrimType)type;
                    prim.mEnd = count;
                    primitives.push_back(prim);
                }
            }
        }
        AssignEltArray(indices, newIndices);
    }
    ((::Vec20&)mesh->mPrimitives).assign((const ::Vec20&)primitives);
}

}  // namespace s00734970

struct MeshGroup;                                                                   // here: an ElementOwner
void FUN_006b9510(unsigned char* transform, int count, int points, int stride);     // 0x006b9510
void FUN_006ba2f0(void* transform, int count, char* normals, int stride);           // 0x006ba2f0, SPEngine/_at_006b0000.cpp
void FUN_006b9dc0(unsigned char* transform, int count, int tangents, int stride);   // 0x006b9dc0
namespace s00734d00 {
struct CountedData { virtual void AddRef(); virtual void Release(); };
struct DataRef {
    CountedData* mpData;
    DataRef() : mpData(0) {}
    ~DataRef() { if (mpData) mpData->Release(); }
    DataRef& operator=(const DataRef& ref) { return *this = ref.mpData; }
    DataRef& operator=(CountedData* pData)
    {
        if (pData != mpData) {
            CountedData* const pOld = mpData;
            if (pData)
                pData->AddRef();
            mpData = pData;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct PointArray {                                       // a cEltArrayRef of 12-byte elements
    int mNumElts;                                         // +0x00
    int mpData;                                           // +0x04
    unsigned short mSize, mStride;                        // +0x08
    DataRef mRef;                                         // +0x0c
    PointArray() : mNumElts(0), mpData(0), mSize(12), mStride(12) {}
};
struct Element { char mPad00[0x10]; PointArray mArray; };
struct ElementOwner { char mPad00[8]; Element* mpElements; };   // +0x08
struct TransformView {                                        // EA::Swarm::cTransform
    unsigned short mFlags;                                // +0x00
    char mPad02[0x10 - 2];
    float mScale;                                         // +0x10
    bool Has(int bit) const { return (mFlags >> bit) & 1; }
};
struct IndexVector {                                      // eastl::vector<int>
    int* mpBegin; int* mpEnd; int* mpCapacity;
    int mAllocator[2];
    IndexVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~IndexVector() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    int& operator[](int i) { return mpBegin[i]; }
    void clear() { erase(mpBegin, mpEnd); }
    int* erase(int* first, int* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
};
static __forceinline void Collect(ElementOwner* mesh, IndexVector& indices, int semantic, int type)
{
    CollectVertexIndices((const Mesh20*)mesh, (VecInt*)&indices, semantic, type, 14);
}
static __forceinline void TransformPacked(ElementOwner* elements, int count, const int* indices)
{
    for (int i = 0; i < count; ++i)
        s00733a50::FUN_00733a50(&elements->mpElements[indices[i]]);
}
}

// Transforms every point array of a mesh, and with a rotation or a scale its direction arrays too.
// @ 0x00734d00
void FUN_00734d00(const cSPTransform* pTransform, MeshGroup* group)
{
    using namespace s00734d00;
    const TransformView* transform = (const TransformView*)pTransform;
    if (transform->mScale != 1.0f || (transform->mFlags & 6)) {
        IndexVector indices;
        CollectVertexIndices((const Mesh20*)group, (VecInt*)&indices, 1, 3, 14);
        CollectVertexIndices((const Mesh20*)group, (VecInt*)&indices, 1, 4, 14);
        for (int i = 0, n = indices.size(); i < n; ++i) {
            PointArray points;
            Obj15_copyAssign((const Obj15*)&((ElementOwner*)group)->mpElements[indices[i]].mArray, (Obj15*)&points);
            FUN_006b9510((unsigned char*)transform, points.mNumElts, points.mpData, points.mStride);
            ((ElementOwner*)group)->mpElements[indices[i]].mArray = points;
        }
        if (transform->Has(1)) {
            indices.clear();
            CollectVertexIndices((const Mesh20*)group, (VecInt*)&indices, 2, 7, 14);
            CollectVertexIndices((const Mesh20*)group, (VecInt*)&indices, 3, 7, 14);
            if (!indices.empty()) {
                ::FUN_00733e90((int)group, indices.size(), (int)indices.mpBegin);
                indices.clear();
            }
            CollectVertexIndices((const Mesh20*)group, (VecInt*)&indices, 2, 3, 14);
            CollectVertexIndices((const Mesh20*)group, (VecInt*)&indices, 3, 3, 14);
            for (int i = 0, n = indices.size(); i < n; ++i) {
                PointArray points;
                Obj15_copyAssign((const Obj15*)&((ElementOwner*)group)->mpElements[indices[i]].mArray, (Obj15*)&points);
                FUN_006ba2f0((void*)transform, points.mNumElts, (char*)points.mpData, points.mStride);
                ((ElementOwner*)group)->mpElements[indices[i]].mArray = points;
            }
        }
        if (transform->Has(1) || transform->mScale != 1.0f) {
            indices.clear();
            CollectVertexIndices((const Mesh20*)group, (VecInt*)&indices, 13, 7, 14);
            if (!indices.empty()) {
                TransformPacked((ElementOwner*)group, indices.size(), indices.mpBegin);
                indices.clear();
            }
            CollectVertexIndices((const Mesh20*)group, (VecInt*)&indices, 12, 3, 14);
            CollectVertexIndices((const Mesh20*)group, (VecInt*)&indices, 13, 3, 14);
            for (int i = 0, n = indices.size(); i < n; ++i) {
                PointArray points;
                Obj15_copyAssign((const Obj15*)&((ElementOwner*)group)->mpElements[indices[i]].mArray, (Obj15*)&points);
                FUN_006b9dc0((unsigned char*)transform, points.mNumElts, points.mpData, points.mStride);
                ((ElementOwner*)group)->mpElements[indices[i]].mArray = points;
            }
        }
    }
}

namespace s00734970 {

struct RefVector {
    typedef void* Value;
    Value* mpBegin;
    Value* mpEnd;
    Value* mpCapacity;

    Value* AllocateAndCopy(unsigned n, Value* first, Value* last); // 0x007b0920
    void DestroyRange(Value* first, Value* last); // 0x00b007f0
    static __forceinline void Free(void* data) { ::operator delete[](data); }
    static Value* Copy(Value* first, Value* last, Value* dest); // 0x006782c0
    static VectorAssignment::Iterator<Value> UninitializedCopy(
        Value* first, Value* last, Value* dest, VectorAssignment::CopyTag); // 0x007b0040
    RefVector& operator=(const RefVector& x);
};

}  // namespace s00734970
#undef VT
#undef WRITE_HANDLE
#undef RESET_RANGE

struct SpUIntVector { __declspec(noalias) void DoInsertValue(unsigned int* position, const unsigned int& value); };   // UTFSpore_Win32/instantiate.cpp
extern "C" unsigned int FUN_00921240() throw(...);                              // 0x00921240, UTFSpore_Win32/SmallFunctions.cpp
void __cdecl FUN_007345f0(int* first, int* last, int allocator, int indices);   // 0x007345f0 merge sort of vertex numbers by one index array

typedef eastl::fixed_vector<SP::cIndexArrayRef, 3, 1> IndexArrays;
static __forceinline int CountOf(const IndexArrays& arrays) { return arrays.mpEnd - arrays.mpBegin; }
static __forceinline unsigned int IndexOf(const SP::cIndexArrayRef& indices, int i)
{
    return *(const unsigned int*)(indices.mData + indices.mEltStride * i) & port_00735960::gnElementMask[indices.mEltSize];
}

// @ 0x007321a0
// Whether two vertices of a section have the same index in every element array.
extern "C" __declspec(noinline) bool __cdecl FUN_007321a0(const SP::cMDSection* section, int a, int b)
{
    for (int i = 0, n = CountOf(section->mEltIndices); i < n; ++i) {
        const SP::cIndexArrayRef& indices = section->mEltIndices.mpBegin[i];
        if (indices.mData == 0)
            return false;
        if (IndexOf(indices, a) != IndexOf(indices, b))
            return false;
    }
    return true;
}

struct SpanAlloc { SpanAlloc* Init(int n, int* other); };   // 0x0072a1a0

namespace s00735350 {
#include <string.h>

struct EltArray
{
    int32_t  mNumElts;    // +0x00
    void*    mData;       // +0x04
    uint16_t mEltSize;    // +0x08
    uint16_t mEltStride;  // +0x0a
    void*    mRC;         // +0x0c
};

extern uint32_t g_masks[]; // 0x140d4e0

struct RefCounted_s00735350
{
    virtual int AddRef();   // vtable[0] @ 0x461290
    virtual int Release();  // vtable[1]
};

// 0x24-byte index vector; data lives at +0x0c/+0x10.
struct IntVecObj
{
    uint8_t   pad00[0x0c];
    uint32_t* mData;             // +0x0c
    uint32_t* mDataEnd;          // +0x10

    IntVecObj* ctor(int count);  // 0x723680 (thiscall: ecx = this)
};

// Builds a 0x10-byte EltArray descriptor over src+0x0c..src+0x10 and AddRefs src.
struct ContV
{
    EltArray* Make4(EltArray* out); // 0x732ff0 (thiscall: ecx = this)
};

int   FUN_007330d0(int, int, int*, int);
int   FUN_0072ac10(int*);
void  FUN_007348a0(int*);
void* FUN_00723680(int);
void  FUN_0072a1a0(uint32_t, int*);
void* EAAlloc(int, const char*, int, int, const char*, int);
static __forceinline void* EAAllocate(unsigned size, const char* area, int a, int b, void* file, int line) {
    return ::operator new[](size, area, a, (unsigned)b, (const char*)file, line);
}
static __forceinline void EAFree(void* p) { ::operator delete[](p); }
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
static __forceinline void* FUN_011e0744(void* dst, void* src, unsigned n) { return memcpy(dst, src, n); }  // 0x011E0744
unsigned char g_eastlAllocator;                              // 0x13ebb38

// 0x8c-byte record in the container at param_1+0x1c.
struct Rec
{
    int32_t  mNumElts;    // +0x00
    void*    mSrcBase;    // +0x04
    uint16_t mEltSize;    // +0x08 (2 or 4; also the index into g_masks)
    uint16_t mStride;     // +0x0a
    void*    mRC;         // +0x0c (refcounted element owner)
    int32_t  mCount;      // +0x10
    uint8_t  pad14[0x44 - 0x14];
    EltSrc*  mChildBegin; // +0x44
    EltSrc*  mChildEnd;   // +0x48
};

// 0x14-byte description span in the vector at container+0x30.
struct Span14
{
    int32_t mTag;      // +0x00 (0 = emptied; 4..7 select an expansion kind)
    int32_t mRecIndex; // +0x04
    int32_t mBegin;    // +0x08
    int32_t mEnd;      // +0x0c
    int32_t mPad;      // +0x10
};

struct SpanVec
{
    Span14* mBegin; // +0x00
    Span14* mEnd;   // +0x04
    Span14* mCap;   // +0x08

    void resize(uint32_t n); // 0x71efa0 (thiscall, ret 4)
};

// The container walked by FUN_00735470: a record array at +0x1c and the span vector at +0x30.
struct BuildCtx
{
    uint8_t pad00[0x1c];
    Rec*    mRecBegin; // +0x1c
    Rec*    mRecEnd;   // +0x20
    uint8_t pad24[0x30 - 0x24];
    SpanVec mSpans;    // +0x30
};

// int vector used for the group order; push_back is the inlined grow check + 0x4558a0.
struct GroupVec
{
    int* mBegin;   // +0x00
    int* mEnd;     // +0x04
    int* mCap;     // +0x08

    __forceinline void DoInsertValue(int* pos, const int* value) { ((::SpUIntVector*)this)->DoInsertValue((unsigned int*)pos, *(const unsigned int*)value); } // 0x4558a0
    void push_back(int value)
    {
        if (mEnd < mCap)
        {
            *mEnd = value;
            ++mEnd;
            return;
        }
        DoInsertValue(mEnd, &value);
    }
};

static __forceinline void FUN_00921df0(const int* pTime) { EA::Thread::ThreadSleep(*pTime); }

struct Vec
{
    int*   mBegin;   // +0x00
    int*   mEnd;     // +0x04
    int*   mCap;     // +0x08
    void*  mEmptyRef; // +0x0c (shared-empty sentinel; copied by the copy ctor)
    int    pad1;     // +0x10
    int8_t mFlag;    // +0x14

    void   copyCtor(Vec* src);          // 0x72ac10 (thiscall; builds *this from *src)
    void   assign(Vec* src);            // 0x7348a0 (thiscall; *this = *src)
    __forceinline void FUN_007353c0(Vec* other) { ((::Vec*)this)->FUN_007353c0((::Vec*)other); }  // 0x7353c0 (thiscall; swap-or-assign)
    int*   insertL(int* a, int* b);     // 0x735350
    __forceinline int* FUN_00734660(int* a, int* b) { return (int*)((::Vec3Vec*)this)->Emplace((int)a, b); }  // 0x734660
    void   FUN_00b85500(int* dst, int* src); // 0xb85500 Vertex3DVec::CopyUninit (thiscall)
    __forceinline void FUN_007346d0(int* dst, int count, int value) { ((::Mat33Vec*)this)->FUN_007346d0((int)dst, count, value); }  // 0x7346d0 fill/construct (thiscall)
    int*   findLower(int* key);         // 0x735ec0
    void   resize24(uint32_t n, int v); // 0x735f30
    void   fill(uint32_t n, int* v);   // 0x736090
    __forceinline void DoAllocate(uint32_t n, int* flags) { ((::SpanAlloc*)this)->Init(n, flags); }  // 0x72a1a0 (thiscall; build n-element buffer)
};

// eastl::less on a pair of ints: the first member decides, then the second.
inline bool KeyPairLess(const int* a, const int* b)
{
    return a[0] < b[0] || (!(b[0] < a[0]) && a[1] < b[1]);
}
// @ 0x00735350
int* Vec::insertL(int* position, int* key)
{
    int* const end = mEnd;
    int* where;
    if (position != end && KeyPairLess(key, position))
        where = (int*)FUN_007330d0((int)mBegin, (int)position, key, (uint8_t)mFlag);
    else
        where = (int*)FUN_007330d0((int)position, (int)end, key, (uint8_t)mFlag);
    if (where == end || KeyPairLess(key, where))
        where = FUN_00734660(where, key);
    return where;
}


struct GroupAllocator { int m[2]; __forceinline void* allocate(unsigned int n) { return ::operator new[](n, "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); } };
// eastl::vector<int>: the base allocates and frees.
struct VertexListBase
{
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    GroupAllocator mAllocator;
    VertexListBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    int* DoAllocate(const unsigned int& n) { return n ? (int*)mAllocator.allocate(n * sizeof(int)) : 0; }
    explicit VertexListBase(unsigned int n) { int*& begin = mpBegin; begin = DoAllocate(n); mpEnd = mpBegin; mpCapacity = mpBegin + n; }
    ~VertexListBase() { if (mpBegin && mpBegin[-1] != 0) ::operator delete[](mpBegin); }
};
struct VertexList : VertexListBase
{
    VertexList() {}
    explicit VertexList(unsigned int n) : VertexListBase(n) { Fill(n, 0); }
    VertexList(unsigned int n, const int& value) : VertexListBase(n) { Fill(n, value); }

    int size() const { return (int)(mpEnd - mpBegin); }
    void Fill(unsigned int n, const int& value)
    {
        int* p = mpBegin;
        for (unsigned int i = n; i > 0; --i, ++p)
            *p = value;
        mpEnd = mpBegin + n;
    }
    __forceinline void DoInsertValue(int* position, const int& value) { ((SpUIntVector*)this)->DoInsertValue((unsigned int*)position, (unsigned int&)value); }
    void push_back(const int& value)
    {
        if (mpEnd < mpCapacity) {
            int* p = mpEnd++;
            if (p)
                *p = value;
        } else
            DoInsertValue(mpEnd, value);
    }
};
static __forceinline void Yield() { int time = 0; EA::Thread::ThreadSleep(time); }

// @ 0x00735a90
// Merges the vertices of each section whose indices are the same in every element array.
void FUN_00735a90(void* param_1)
{
    SP::cMeshData* mesh = (SP::cMeshData*)param_1;
    for (int s = 0, count = mesh->mSections.mpEnd - mesh->mSections.mpBegin; s < count; ++s) {
        SP::cMDSection& section = mesh->mSections.mpBegin[s];
        if (section.mEltIndices.mpBegin != section.mEltIndices.mpEnd) {
            VertexList order(section.mNumVertices);
            for (int i = 0, n = order.size(); i < n; ++i)
                order.mpBegin[i] = i;

            for (int i = 0, n = section.mEltIndices.mpEnd - section.mEltIndices.mpBegin; i < n; ++i) {
                if (section.mEltIndices.mpBegin[i].mNumElts != 0)
                    FUN_007345f0(order.mpBegin, order.mpEnd, FUN_00921240(), (int)&section.mEltIndices.mpBegin[i]);
            }
            Yield();

            VertexList groups;
            VertexList remap(order.size(), -1);
            int current = order.mpBegin[0];
            groups.push_back(current);
            remap.mpBegin[current] = 0;
            for (int i = 1; i < order.size(); ++i) {
                if (!::FUN_007321a0(&section, current, order.mpBegin[i])) {
                    groups.push_back(order.mpBegin[i]);
                    current = order.mpBegin[i];
                }
                remap.mpBegin[order.mpBegin[i]] = groups.size() - 1;
            }

            if (section.mVertIndices.mEltSize == 2) {
                for (int i = 0, n = section.mVertIndices.mNumElts; i < n; ++i) {
                    int group = remap.mpBegin[SP::EltAt<unsigned short>(section.mVertIndices, i)];
                    SP::EltAt<unsigned short>(section.mVertIndices, i) = (unsigned short)group;
                }
            } else if (section.mVertIndices.mEltSize == 4) {
                for (int i = 0, n = section.mVertIndices.mNumElts; i < n; ++i)
                    SP::EltAt<int>(section.mVertIndices, i) = remap.mpBegin[SP::EltAt<int>(section.mVertIndices, i)];
            }
            Yield();

            for (int i = 0, n = section.mEltIndices.mpEnd - section.mEltIndices.mpBegin; i < n; ++i)
                port_00735960::CompactStream((const port_00735960::IntVector&)groups, (port_00735960::Stream*)&section.mEltIndices.mpBegin[i]);
            section.mNumVertices = groups.size();
            Yield();
        }
    }
}

static __forceinline int* FillCount(int* first, uint32_t n, const int& value)
{
    const int temp = value;
    while (n-- > 0)
        *first++ = temp;
    return first;
}
static __forceinline void FillUntil(int* first, int* last, const int& value)
{
    const int temp = value;
    for (; first != last; ++first)
        *first = temp;
}
// temporary of the reallocating path: its base allocates and frees, as eastl::VectorBase with a fixed allocator
struct VecFillStorage {
    int* mBegin;
    int* mEnd;
    int* mCap;
    unsigned mAllocator;
    int* mInlineBegin;
    int mPad;
    __forceinline VecFillStorage(uint32_t n, int* allocator) { ((::SpanAlloc*)this)->Init(n, allocator); }
    ~VecFillStorage() { if (mBegin && mBegin != mInlineBegin) operator delete[](mBegin); }
};
struct VecFillTemp : VecFillStorage {
    __forceinline VecFillTemp(uint32_t n, const int& value, int* allocator) : VecFillStorage(n, allocator)
    {
        const int v = value;
        int* const p = mBegin;
        FillCount(p, n, v);
        mEnd = p + n;
    }
};
// @ 0x00736090
__declspec(noinline) void Vec::fill(uint32_t n, int* pValue)
{
    const int& value = *pValue;
    if (n > (uint32_t)(mCap - mBegin)) {
        VecFillTemp tmp(n, value, (int*)&mEmptyRef);
        FUN_007353c0((Vec*)&tmp);
    } else if (n > (uint32_t)(mEnd - mBegin)) {
        FillUntil(mBegin, mEnd, value);
        FillCount(mEnd, n - (uint32_t)(mEnd - mBegin), value);
        mEnd += n - (uint32_t)(mEnd - mBegin);
    } else {
        FillCount(mBegin, n, value);
        int* const first = mBegin + n;
        int* const last = mEnd;
        memcpy(first, last, (char*)mEnd - (char*)last);
        mEnd -= last - first;
    }
}

}  // namespace s00735350

struct IntVec { void DoPushBackAux(uint32_t* pos, const uint32_t& value); };   // SPGonzago/_at_00420000.cpp
struct FixedVec4 { __declspec(noalias) void DoInsertValue(unsigned int* pos, const unsigned int& value); };   // SPEngine/SPGraphicsAnimationBaker.cpp

// global views of the s00735350 definitions
__forceinline int* Vec::insertL(int* a, int* b) { return ((s00735350::Vec*)this)->insertL(a, b); }  // 0x00735350
__forceinline void InlineBuf::Assign(unsigned count, const int& value) { ((s00735350::Vec*)this)->fill(count, (int*)&value); }  // 0x00736090

namespace s007361e0 {
// The subsets met so far: (material id, subset id) -> new subset number, an eastl::vector_map.
struct SubsetKey {
    int mMaterial;
    int mSubset;
    SubsetKey(int material, int subset) : mMaterial(material), mSubset(subset) {}
};
inline bool IsLess(int material, int subset, const SubsetKey& b)
{
    return (material < b.mMaterial) || (!(b.mMaterial < material) && (subset < b.mSubset));
}
struct SubsetEntry {
    SubsetKey first;
    int       second;
};
struct SubsetCompare {
    char mUnused;
};
// 0x007330d0: eastl::lower_bound. Its body is here because the registers it leaves alone decide those of its callers.
__declspec(noinline) inline SubsetEntry* LowerBound(SubsetEntry* first, SubsetEntry* last, const SubsetKey& key, SubsetCompare compare)
{
    int count = last - first;
    while (count > 0) {
        const int half = count >> 1;
        SubsetEntry* const middle = first + half;
        if (IsLess(middle->first.mMaterial, middle->first.mSubset, key)) {
            first = middle + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

struct SubsetRange {
    SubsetEntry* first;
    SubsetEntry* second;
    SubsetRange(SubsetEntry* a, SubsetEntry* b) : first(a), second(b) {}
};
struct SubsetMap {
    SubsetEntry*  mpBegin;       // +0x00
    SubsetEntry*  mpEnd;         // +0x04
    SubsetEntry*  mpCapacity;    // +0x08
    int           mAllocator[2]; // +0x0c
    SubsetCompare mCompare;      // +0x14

    SubsetMap() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SubsetMap()
    {
        if (mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
    SubsetEntry* end() { return mpEnd; }
    SubsetRange equal_range(const SubsetKey& key)
    {
        const int material = key.mMaterial;
        const int subset = key.mSubset;
        SubsetEntry* const lower = LowerBound(mpBegin, mpEnd, key, mCompare);
        if (lower == end() || IsLess(material, subset, lower->first))
            return SubsetRange(lower, lower);
        SubsetEntry* upper = lower;
        return SubsetRange(lower, ++upper);
    }
    int& operator[](const SubsetKey& key);   // 0x00735ec0   // 0x00735ec0
};

struct SubsetOrder : public SpFixedVector<int, 64> {
    void push_back(const int& value)
    {
        if (this->mpEnd < this->mpCapacity) {
            int* const end = this->mpEnd++;
            ::new (end) int(value);
        } else {
            ((::IntVec*)this)->DoPushBackAux((uint32_t*)this->mpEnd, *(const uint32_t*)&value);   // 0x004281d0
        }
    }
};

static __forceinline void AssignEltArray(SP::cEltArrayRef& to, const SP::cEltArrayRef& from)
{
    to.mNumElts = from.mNumElts;
    to.mData = from.mData;
    to.mEltSize = from.mEltSize;
    to.mEltStride = from.mEltStride;
    to.mDataRC = from.mDataRC;
}

// Gives every (material, subset) pair used by the primitives its own subset number, and reorders the
// per-subset arrays to match.  Returns the number of subsets, or -1 without material ids.
// @ 0x007361e0
int FUN_007361e0(SP::cMeshData& meshData)
{
    SP::cMeshData* const mesh = &meshData;
    int numSubsets = 0;
    const int materialArray = SP::FindEltArrayIndex((const SP::cMeshData*)mesh, SP::kMDMaterialID, 0, SP::kMDInt32, SP::kMDElementClassNA);
    const int subsetArray = SP::FindEltArrayIndex((const SP::cMeshData*)mesh, SP::kMDSubsetID, 0, SP::kMDInt32, SP::kMDElementClassNA);
    if (materialArray >= 0) {
        SP::cEltArrayRef materials(mesh->EltArrayElts(materialArray));
        SP::cEltArrayRef subsets;
        if (subsetArray >= 0)
            AssignEltArray(subsets, mesh->EltArrayElts(subsetArray));

        SubsetMap map;
        SubsetOrder order;

        const int numPrimitives = (int)(mesh->mPrimitives.mpEnd - mesh->mPrimitives.mpBegin);
        for (int i = 0; i < numPrimitives; ++i) {
            SP::cMDPrimitive& primitive = mesh->mPrimitives[i];
            int& subset = primitive.mSubset;
            const int index = subset;
            const int materialId = SP::EltAt<int>(materials, index);
            const int subsetId = (subsetArray < 0) ? -1 : SP::EltAt<int>(subsets, index);
            const SubsetKey key(materialId, subsetId);
            const SubsetRange range(map.equal_range(key));
            if (range.first != range.second) {
                subset = range.first->second;
            } else {
                order.push_back(subset);
                subset = numSubsets;
                map[key] = numSubsets;
                ++numSubsets;
            }
        }

        const int numArrays = (int)(mesh->mEltArrays.mpEnd - mesh->mEltArrays.mpBegin);
        for (int i = 0; i < numArrays; ++i) {
            if (mesh->mEltArrays[i].mClass == SP::kMDSubsetClass) {
                SP::cEltArrayRef source(mesh->mEltArrays[i].mArray);
                SP::cEltArrayRef sorted(0, 0, 0, 0, 0, false);
                const int eltSize = source.mEltSize;
                ::Obj15_ctor(numSubsets, eltSize, (::Obj15*)&sorted);
                const int count = order.size();
                for (int j = 0; j < count; ++j)
                    memcpy(&SP::EltAt<unsigned char>(sorted, j), &SP::EltAt<unsigned char>(source, order[j]), eltSize);
                AssignEltArray(mesh->mEltArrays[i].mArray, sorted);
            }
        }
        return numSubsets;
    }
    return -1;
}

}  // namespace s007361e0

struct IntVec;
extern "C" bool __cdecl MatchingIndices(const IntVec* v, int limit, const int* keys, int* out) throw(...);  // 0x0071e230
void MergeKeys(VecKeyPair* vec, int n, const int* keys);                          // 0x0071ed30
namespace s00736b00 {
// ---------------------------------------------------------------- ref-counted stream view

struct RefCounted_s00736b00 {
  virtual void AddRef();
  virtual void Release();
};

extern const uint32_t kIndexMasks[];  // 0x0140d4e0, indexed by index format

struct VertexStreamRef {  // 0x10
  int mCount;           // +0x00
  void* mData;          // +0x04
  uint16_t mFormat;     // +0x08
  uint16_t mStride;     // +0x0a
  RefCounted_s00736b00* mpOwner;  // +0x0c

  VertexStreamRef() : mCount(0), mData(0), mFormat(0), mStride(0), mpOwner(0) {}
  VertexStreamRef(const VertexStreamRef& o)
      : mCount(o.mCount), mData(o.mData), mFormat(o.mFormat), mStride(o.mStride),
        mpOwner(o.mpOwner) {
    if (mpOwner)
      mpOwner->AddRef();
  }
  ~VertexStreamRef() {
    if (mpOwner)
      mpOwner->Release();
  }
  __forceinline VertexStreamRef& operator=(const VertexStreamRef& o) {
    mCount = o.mCount;
    mData = o.mData;
    mFormat = o.mFormat;
    mStride = o.mStride;
    RefCounted_s00736b00* p = o.mpOwner;
    if (p != mpOwner) {
      RefCounted_s00736b00* old = mpOwner;
      if (p)
        p->AddRef();
      mpOwner = p;
      if (old)
        old->Release();
    }
    return *this;
  }

  float* Elem(uint32_t i) const { return (float*)((char*)mData + mStride * i); }
  uint32_t Index(uint32_t i) const {
    return *(uint32_t*)((char*)mData + mStride * i) & kIndexMasks[mFormat];
  }
};

// ---------------------------------------------------------------- mesh layout

struct MeshStream {  // 0x20
  int mUsage;          // +0x00
  int mUsageIndex;     // +0x04
  int mFormat;         // +0x08
  int mType;           // +0x0c
  VertexStreamRef mRef;  // +0x10

  MeshStream(int usage, int usageIndex, int format, int type, const VertexStreamRef& ref)
      : mUsage(usage), mUsageIndex(usageIndex), mFormat(format), mType(type), mRef(ref) {}
};

struct MeshStreamVec {
  MeshStream* mBegin;
  MeshStream* mEnd;
  MeshStream* mCap;
  void push_back(const MeshStream& s);  // 0x0041f7d0
};

struct StreamUse {
  short mStream;
  short mRemap;
};

struct StreamUseVec {
  StreamUse* mBegin;
  StreamUse* mEnd;
};

struct SubMesh {  // 0x8c
  VertexStreamRef mIndices;     // +0x00
  uint32_t f10;                 // +0x10
  StreamUseVec mStreams;        // +0x14
  uint32_t pad_1c[10];          // +0x1c
  VertexStreamRef* mRemapBegin; // +0x44
  VertexStreamRef* mRemapEnd;   // +0x48
  uint32_t pad_4c[16];          // +0x4c
};

struct Batch {  // 0x14
  int mType;     // +0x00 (4 = triangle list)
  int mSubMesh;  // +0x04
  int mStart;    // +0x08
  int mEnd;      // +0x0c
  int f10;       // +0x10
};

struct Mesh {
  uint32_t f00;
  uint32_t f04;
  MeshStreamVec mStreams;  // +0x08
  uint32_t f14;
  uint32_t f18;
  SubMesh* mSubBegin;      // +0x1c
  SubMesh* mSubEnd;        // +0x20
  uint32_t f24[3];
  Batch* mBatchBegin;      // +0x30
  Batch* mBatchEnd;        // +0x34
};

// ---------------------------------------------------------------- tangent accumulators

struct TangentFrame {  // 0x24
  float v[9];

  TangentFrame operator+(const TangentFrame& o) const {
    TangentFrame r;
    r.v[0] = v[0] + o.v[0];
    r.v[1] = v[1] + o.v[1];
    r.v[2] = v[2] + o.v[2];
    r.v[3] = v[3] + o.v[3];
    r.v[4] = v[4] + o.v[4];
    r.v[5] = v[5] + o.v[5];
    r.v[6] = v[6] + o.v[6];
    r.v[7] = v[7] + o.v[7];
    r.v[8] = v[8] + o.v[8];
    return r;
  }
};

struct Vec3 {
  float x, y, z;
  Vec3 operator*(float s) const {
    Vec3 r;
    r.x = x * s;
    r.y = y * s;
    r.z = z * s;
    return r;
  }
};

static __forceinline void operator_delete__(void* p) { ::operator delete[](p); }

struct TangentVec {
  TangentFrame* mBegin;
  TangentFrame* mEnd;
  TangentFrame* mCap;

  TangentVec() : mBegin(0), mEnd(0), mCap(0) {}
  ~TangentVec() {
    if (mBegin && ((int*)mBegin)[-1] != 0)
      operator_delete__(mBegin);
  }
  void resize(uint32_t n, const TangentFrame& v);  // 0x00735f30
};

extern const TangentFrame kZeroTangentFrame;  // 0x0162b67c

// ---------------------------------------------------------------- helpers

// 0x0071ded0: finds (or reports) the streams with the given usages/formats.
bool __cdecl FindMeshStreams(Mesh* mesh, int n, int* outIdx, const int* usages, int* usageIdx,
                             const int* formats, int* extra);  // 0x0071ded0
// 0x0071e230: does the sub-mesh reference all n streams?  Optionally returns their positions.
static __forceinline bool SubMeshHasStreams(StreamUseVec* uses, int n, const int* idx, int* outPos) { return MatchingIndices(&(const ::IntVec&)*uses, n, idx, outPos); }  // 0x0071e230
// 0x0071ed30: adds n stream indices to the sub-mesh's stream list.
static __forceinline void SubMeshAddStreams(StreamUseVec* uses, int n, const int* idx) { ::MergeKeys(&(::VecKeyPair&)*uses, n, idx); }  // 0x0071ed30
// 0x00732cb0: per-triangle tangent frame from positions and texcoords.
void __cdecl ComputeTriangleTangent(const float* p0, const float* p1, const float* p2,
                                    const float* t0, const float* t1, const float* t2,
                                    TangentFrame* out);  // 0x00732cb0

void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);  // 0x00f473a0

struct Float3Buffer : RefCounted_s00736b00 {
  uint32_t pad[8];
  Float3Buffer(int count);   // 0x007335c0
  VertexStreamRef GetRef();  // 0x007217c0
};

// @ 0x00736B00
bool __cdecl GenerateMeshTangents(Mesh* mesh) {
  int usages[3];
  int formats[3];
  int idx[3];
  usages[0] = 1;
  usages[1] = 2;
  usages[2] = 8;
  formats[0] = 3;
  formats[1] = 3;
  formats[2] = 2;
  if (!FindMeshStreams(mesh, 3, idx, usages, 0, formats, 0))
    return false;

  VertexStreamRef* posRef = &mesh->mStreams.mBegin[idx[0]].mRef;
  VertexStreamRef* nrmRef = &mesh->mStreams.mBegin[idx[1]].mRef;
  VertexStreamRef* uvRef = &mesh->mStreams.mBegin[idx[2]].mRef;

  TangentVec accum;

  int numSub = (int)(mesh->mSubEnd - mesh->mSubBegin);
  for (int s = 0; s < numSub; ++s) {
    int pos[3];
    if (!SubMeshHasStreams(&mesh->mSubBegin[s].mStreams, 3, idx, pos))
      continue;

    VertexStreamRef ib(mesh->mSubBegin[s].mIndices);
    SubMesh* sub = &mesh->mSubBegin[s];
    bool remap = sub->mRemapBegin != sub->mRemapEnd;
    VertexStreamRef posMap;
    VertexStreamRef nrmMap;
    VertexStreamRef uvMap;
    if (remap) {
      sub = &mesh->mSubBegin[s];
      posMap = sub->mRemapBegin[sub->mStreams.mBegin[pos[0]].mRemap];
      sub = &mesh->mSubBegin[s];
      nrmMap = sub->mRemapBegin[sub->mStreams.mBegin[pos[1]].mRemap];
      sub = &mesh->mSubBegin[s];
      uvMap = sub->mRemapBegin[sub->mStreams.mBegin[pos[2]].mRemap];
    }

    int numBatches = (int)(mesh->mBatchEnd - mesh->mBatchBegin);
    for (int b = 0; b < numBatches; ++b) {
      Batch* batch = &mesh->mBatchBegin[b];
      if (batch->mSubMesh != s || batch->mType != 4)
        continue;
      if (accum.mBegin == accum.mEnd)
        accum.resize(nrmRef->mCount, kZeroTangentFrame);

      for (int i = batch->mStart; i < batch->mEnd; i += 3) {
        uint32_t i0 = i;
        uint32_t i1 = i + 1;
        uint32_t i2 = i + 2;
        if (ib.mData) {
          i0 = ib.Index(i0);
          i1 = ib.Index(i1);
          i2 = ib.Index(i2);
        }

        TangentFrame tf;
        if (remap) {
          ComputeTriangleTangent(posRef->Elem(posMap.Index(i0)), posRef->Elem(posMap.Index(i1)),
                                 posRef->Elem(posMap.Index(i2)), uvRef->Elem(uvMap.Index(i0)),
                                 uvRef->Elem(uvMap.Index(i1)), uvRef->Elem(uvMap.Index(i2)), &tf);
          uint32_t n0 = nrmMap.Index(i0);
          accum.mBegin[n0] = accum.mBegin[n0] + tf;
          uint32_t n2 = nrmMap.Index(i2);
          accum.mBegin[n2] = accum.mBegin[n2] + tf;
        } else {
          ComputeTriangleTangent(posRef->Elem(i0), posRef->Elem(i1), posRef->Elem(i2),
                                 uvRef->Elem(i0), uvRef->Elem(i1), uvRef->Elem(i2), &tf);
          accum.mBegin[i0] = accum.mBegin[i0] + tf;
          accum.mBegin[i2] = accum.mBegin[i2] + tf;
        }
      }
    }
  }

  if (accum.mBegin == accum.mEnd)
    return false;

  int outUsages[2];
  int outFormats[2];
  int outIdx[2];
  outUsages[0] = 3;
  outUsages[1] = 4;
  outFormats[0] = 3;
  outFormats[1] = 3;
  outIdx[0] = -1;
  outIdx[1] = -1;
  FindMeshStreams(mesh, 2, outIdx, outUsages, 0, outFormats, 0);

  VertexStreamRef tan;
  tan.mFormat = 0xc;
  tan.mStride = 0xc;
  bool create = true;
  if (outIdx[0] >= 0) {
    tan = mesh->mStreams.mBegin[outIdx[0]].mRef;
    if (tan.mData != 0 && nrmRef->mCount == tan.mCount)
      create = false;
  }
  if (create) {
    Float3Buffer* buf = new ("Graphics", 0, 0, 0, 0) Float3Buffer(nrmRef->mCount);
    tan = buf->GetRef();
  }

  int n = (int)(accum.mEnd - accum.mBegin);
  char* dst = (char*)tan.mData;
  for (int v = 0; v < n; ++v) {
    const float* nrm = nrmRef->Elem(v);
    const TangentFrame& f = accum.mBegin[v];
    float tx = f.v[0];
    float ty = f.v[1];
    float tz = f.v[2];
    float nx = nrm[0];
    float ny = nrm[1];
    float nz = nrm[2];
    float len2 = nx * nx + ny * ny + nz * nz + 1e-08f;
    float inv = 1.0f / sqrtf(len2);
    nx *= inv;
    ny *= inv;
    nz *= inv;
    float d = nx * tx + ny * ty + nz * tz;
    Vec3 t;
    t.x = tx - nx * d;
    t.y = ty - ny * d;
    t.z = tz - nz * d;
    float tlen2 = t.x * t.x + t.y * t.y + t.z * t.z + 1e-08f;
    float inv2 = 1.0f / sqrtf(tlen2);
    *(Vec3*)dst = t * inv2;
    dst += tan.mStride;
  }

  if (outIdx[0] < 0) {
    outIdx[0] = (int)(mesh->mStreams.mEnd - mesh->mStreams.mBegin);
    mesh->mStreams.push_back(MeshStream(outUsages[0], 0, outFormats[0], 2, tan));
  }

  int numSub2 = (int)(mesh->mSubEnd - mesh->mSubBegin);
  for (int s = 0; s < numSub2; ++s) {
    StreamUseVec* uses = &mesh->mSubBegin[s].mStreams;
    if (SubMeshHasStreams(uses, 3, idx, 0))
      SubMeshAddStreams(uses, 2, outIdx);
  }
  return true;
}
}  // namespace s00736b00

namespace mig_s0042bfa0 { struct D_0042bfa0 { void FUN_0042bfa0(int a4, int a8); }; }                         // 0x0042bfa0
void* AllocEltBuffer(int n);                                                // 0x00720010
// eastl/fixed_vector.h declares empty() without a body.
namespace eastl {
template <typename T, uint32_t N, bool bOverflow, typename OA>
__forceinline bool fixed_vector<T, N, bOverflow, OA>::empty() const { return mpBegin == mpEnd; }
}

// The fixed vectors share one DoInsertValues in retail; SPGraphicsMeshRenderware.cpp defines it.
namespace SP { template <typename T, int N> struct KDLocalFixedVector { void DoInsertValues(T* position, unsigned int n, const T& value); }; }   // 0x00766950

namespace s00737b40 {
// Small shared types
// ---------------------------------------------------------------------------
struct RefCounted_s00737b40 {
    virtual void AddRef();      // slot 0
    virtual void Release();     // slot 1
    int mnRefCount;
};

// Element of the 0x8c-byte "group" vector (fields as observed in the disassembly).
struct GroupIdx { int16_t a; int16_t b; };

struct GroupMat {               // 0x10 bytes
    int f0;
    int f4;
    int16_t f8;
    int16_t fA;
    RefCounted_s00737b40* pC;
};

// 0x8c-byte group element.
struct Group_s00737b40 {
    int n0;                     // +0x00
    void* p4;                   // +0x04
    int16_t s8;                 // +0x08
    int16_t sA;                 // +0x0a
    RefCounted_s00737b40* pC;             // +0x0c
    int n10;                    // +0x10
    GroupIdx* idxBegin;         // +0x14
    GroupIdx* idxEnd;           // +0x18
    GroupIdx* idxCap;           // +0x1c
    char pad20[0x24];           // +0x20..+0x44
    GroupMat* matBegin;         // +0x44
    GroupMat* matEnd;           // +0x48
    GroupMat* matCap;           // +0x4c
    char pad50[0x3c];           // +0x50..+0x8c
};

// Element of the 0x20-byte "anim/part" vector.
struct Part {
    int f0;                     // +0x00
    int f4;                     // +0x04
    int f8;                     // +0x08
    int fC;                     // +0x0c
    int f10;                    // +0x10
    int f14;                    // +0x14
    int16_t f18;                // +0x18
    int16_t f1A;                // +0x1a
    RefCounted_s00737b40* pC;             // +0x1c
};

// Outer object seen by the 0x738610-family: vector<Part> at +8, vector<Group_s00737b40> at +0x1c.
struct ModelOuter {
    char pad0[8];               // +0x00
    Part* partBegin;            // +0x08
    Part* partEnd;              // +0x0c
    Part* partCap;              // +0x10
    int f14;                    // +0x14
    int f18;                    // +0x18
    Group_s00737b40* grpBegin;            // +0x1c
    Group_s00737b40* grpEnd;              // +0x20
    Group_s00737b40* grpCap;              // +0x24
    char pad28[0x14];
};

static __forceinline void* EA_alloc(uint32_t size, const char* name, int flags, uint32_t align, const char* file, uint32_t ln) {
    return ::operator new[](size, name, flags, align, file, (int)ln);
}

// ---------------------------------------------------------------------------
// Callees (relocations are masked, so only the calling convention/signature matters)
// ---------------------------------------------------------------------------
extern "C" void  VecBoolGrow(void* begin, uint32_t n, const int* value);   // 0x00766950
extern "C" void  VecBoolInsert(void* pos, void* end, int value);           // 0x011E0744
extern "C" void  VecMatResize(void* self, int n);                          // 0x004751A0 / 0x00475260
extern "C" void  PartArrayInit(void* dst, uint32_t count, void* tag, uint32_t count2); // 0x00735FA0
// GroupCtor is a thiscall member-style initializer (this in ecx); declared on InlineBuf below.
extern "C" void  IndexAdd5(void* self, void* vec, int id);                 // 0x0071ECC0
extern "C" void  IndexAddGroup(void* self, void* vec, int a, int b, int c); // 0x0071EC20
extern "C" void  Sleep(void* a);                                            // 0x00921DF0
extern "C" void  Obj15a(void* self, void* out);                            // 0x007201B0
extern "C" void  Obj15b(void* self, int a, void* out);                      // 0x00720190
extern "C" void  HashReserve(void* self, void* out);                        // 0x0042BFA0
extern "C" void  HashSetInsert(void* self, void* v);                        // 0x006C1570
extern "C" void  BasisReset(void* self);                                   // 0x007200F0
static __forceinline void SkinBuild(void* self) { ::SP::PushIndices((::SP::cMeshData*)self); }  // 0x007366E0
extern "C" void  ObjCtor(void* self, void* a, void* b);                      // 0x00732410

// Out-of-line desc helpers used by the group-remap passes.
static __forceinline void* RefBlockAlloc(unsigned bytes) { return ::AllocEltBuffer(bytes); }   // 0x00720010
extern "C" void  ThreadSleep(int zero);                                    // 0x00921DF0

// Ref-counted allocation block: the descriptor payload starts 0xc bytes in (vptr + refcount).
struct RefBlock_s00737b40 {
    virtual void AddRef();      // slot 0 (+0x00)
    virtual void Release();     // slot 1 (+0x04)
    int mnRefCount;             // +0x08
};

// A 0x10-byte strided small-int array descriptor. This is the prefix of both a Group_s00737b40 and a
// GroupMat: count(+0), data(+4), element size class in bytes (+8), element stride (+0xa),
// owning ref-counted block (+0xc).
struct Desc {
    int        count;           // +0x00
    void*      data;            // +0x04
    int16_t    elemClass;       // +0x08   element width: 1, 2 or 4 bytes
    int16_t    stride;          // +0x0a   byte distance between elements
    RefBlock_s00737b40*  owner;           // +0x0c
};

static inline uint32_t ElemMask(int cls)
{
    if (cls >= 4) return 0xffffffffu;
    if (cls <= 0) return 0u;
    return (1u << (cls * 8)) - 1u;
}

static inline uint32_t ReadElem(const char* base, int off, uint32_t mask)
{
    return *(const uint32_t*)(base + off) & mask;
}

static inline void WriteElem(char* base, int off, uint32_t v, int cls)
{
    if (cls == 1)
        *(char*)(base + off) = (char)v;
    else if (cls == 2)
        *(short*)(base + off) = (short)v;
    else if (cls == 4)
        *(uint32_t*)(base + off) = v;
}

// 0x00720070 — (re)allocate the payload for a descriptor: a ref-counted block whose payload
// starts at +0xc, `count * elemClass` bytes, with stride set to the element width.
static void DescAllocate(Desc* d)
{
    if (d->count > 0) {
        RefBlock_s00737b40* mem = (RefBlock_s00737b40*)RefBlockAlloc((unsigned)(d->count * d->elemClass));
        d->data = (char*)mem + 0xc;
        RefBlock_s00737b40* old = d->owner;
        if (mem != old) {
            if (mem) mem->AddRef();
            d->owner = mem;
            if (old) old->Release();
        }
        d->stride = d->elemClass;
    }
}

// 0x007201B0 — clone a descriptor's count/size and allocate a fresh payload.
static void DescClone(const Desc* src, Desc* out)
{
    out->count     = src->count;
    out->elemClass = src->elemClass;
    DescAllocate(out);
}

// 0x00720190 — build a descriptor with an explicit count and element size, then allocate.
static void DescMake(Desc* out, int count, int cls)
{
    out->count     = count;
    out->elemClass = (int16_t)cls;
    DescAllocate(out);
}

extern "C" void* __cdecl memcpy(void*, const void*, size_t);      // 0x011e0744

// eastl::copy and eastl::destruct for int, with the type tags they choose an implementation by.
struct FalseType {};
struct IsGenericIterator : FalseType {};
struct HasTrivialDestructor : FalseType {};
static __forceinline int* DoCopy(const int* first, const int* last, int* result)          // copy_impl: elements that move as bytes
{
    return (int*)memcpy(result, first, (char*)last - (char*)first) + (last - first);
}
static __forceinline int* CopyChooser(const int* first, const int* last, int* result) { return DoCopy(first, last, result); }
static __forceinline int* CopyGenericIterator(const int* first, const int* last, int* result, FalseType, FalseType) { return CopyChooser(first, last, result); }
static __forceinline int* Copy(const int* first, const int* last, int* result) { return CopyGenericIterator(first, last, result, IsGenericIterator(), IsGenericIterator()); }
static __forceinline void DestructImpl(int* first, int* last, FalseType) { DestroyTail(first, last); }
static __forceinline void Destruct(int* first, int* last) { DestructImpl(first, last, HasTrivialDestructor()); }

// eastl::fixed_vector<int, 16>: the scratch map from an old index to its new one.
struct OverflowAllocator {                       // eastl::allocator
    int mName;
    OverflowAllocator() {}
    OverflowAllocator(const OverflowAllocator&) {}
    void deallocate(void* p, unsigned) { EASTL_allocator_deallocate(p); }
};
struct IndexMapAllocator {                       // eastl::fixed_vector_allocator
    OverflowAllocator mOverflowAllocator;
    void* mpPoolBegin;
    IndexMapAllocator(void* pool) : mpPoolBegin(pool) {}
    void deallocate(void* p, unsigned n) { if (p != mpPoolBegin) mOverflowAllocator.deallocate(p, n); }
};
static __forceinline void EASTLFree(IndexMapAllocator& allocator, void* p, unsigned n) { allocator.deallocate(p, n); }
struct IndexMapBase {                            // eastl::VectorBase
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    IndexMapAllocator mAllocator;
    IndexMapBase(const IndexMapAllocator& allocator) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
    ~IndexMapBase() { DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin)); }
    void DoFree(int* p, unsigned n) { if (p) EASTLFree(mAllocator, p, n * sizeof(int)); }
};
struct IndexMapVector : IndexMapBase {           // eastl::vector
    IndexMapVector(const IndexMapAllocator& allocator) : IndexMapBase(allocator) {}
    ~IndexMapVector() { Destruct(begin(), end()); }
    int* begin() { return mpBegin; }
    int* end() { return mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    int& operator[](unsigned i) { return *(begin() + i); }
    void insert(int* position, unsigned n, const unsigned& value) { ((SP::KDLocalFixedVector<unsigned int, 512>*)this)->DoInsertValues((unsigned int*)position, n, value); }
    int* erase(int* first, int* last)
    {
        int* const position = Copy(last, end(), first);
        Destruct(position, end());
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
    void resize(unsigned n, const unsigned& value)
    {
        if (n > size())
            insert(end(), n - size(), value);
        else
            erase(begin() + n, end());
    }
    void resize(unsigned n) { resize(n, unsigned()); }
};
struct IndexMap : IndexMapVector {
    int mPad14;
    int mBuffer[16];
    IndexMap() : IndexMapVector(IndexMapAllocator(mBuffer))
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 16;
    }
};

// Ordered, duplicate-free list of raw element values (inline buffer of 256 ints).
struct KeyVec {
    int* begin;
    int* end;
    int* cap;
    int  inlineBuf[256];

    void Init() { begin = end = inlineBuf; cap = inlineBuf + 256; }

    int Find(int key) const
    {
        for (int* p = begin; p != end; ++p)
            if (*p == key)
                return (int)(p - begin);
        return -1;
    }

    int operator[](unsigned i) const { return begin[i]; }

    void Push(int key)
    {
        if (end == cap) {
            unsigned old = (unsigned)(end - begin);
            unsigned n = old ? old * 2 : 1;
            int* nb = (int*)EA_alloc(n * 4, "Graphics", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
            for (unsigned i = 0; i < old; ++i)
                nb[i] = begin[i];
            if (begin != inlineBuf)
                EA_dealloc(begin);
            begin = nb;
            end   = nb + old;
            cap   = nb + n;
        }
        *end++ = key;
    }

    void Destroy()
    {
        if (begin != inlineBuf)
            EA_dealloc(begin);
        begin = end = cap = 0;
    }
};

// Out-of-line EASTL vector resizes; `this` is the vector header (begin/end/capacity).
struct MatVecOps {
    __forceinline void Resize(int n) { ((::Vec16*)this)->resize(n); }   // 0x004751A0
};

// Out-of-line constructor for the inline-buffered int vector (size `count`, every element `value`).
struct IntMapCtor {
    void Construct(unsigned count, int value);  // 0x00737E80
};

// cIndexArrayRef's own operator= only calls its base's, which copies member by member.
static __forceinline SP::cEltArrayRef& AssignEltArray(SP::cEltArrayRef& to, const SP::cEltArrayRef& from)
{
    to.mNumElts = from.mNumElts;
    to.mData = from.mData;
    to.mEltSize = from.mEltSize;
    to.mEltStride = from.mEltStride;
    to.mDataRC = from.mDataRC;
    return to;
}
static __forceinline SP::cIndexArrayRef& AssignIndexArray(SP::cIndexArrayRef& to, const SP::cIndexArrayRef& from)
{
    AssignEltArray(to, from);
    return to;
}

// Drops the index arrays that no format entry of their section uses, and renumbers the format entries to match.
// @ 0x00737b40
void GroupRemapA(SP::cMeshData* pMesh)
{
    SP::cMeshData* mesh = pMesh;   // steering: a second name for the argument, it only moves the operand order of the array copy
    IndexMap newIndices;
    for (int s = 0, numSections = mesh->mSections.size(); s < numSections; ++s) {
        SP::cMDSection& section = mesh->Section(s);
        if (!mesh->HasEltIndices(s))
            continue;
        newIndices.resize(section.mEltIndices.size());
        for (int f = 0, count = section.mFormat.size(); f < count; ++f)
            newIndices[section.FormatEntry(f).mIndices] = 1;

        int numUsed = 0;
        for (int i = 0, count = section.mEltIndices.size(); i < count; ++i) {
            if (newIndices[i]) {
                newIndices[i] = numUsed;
                AssignIndexArray(section.EltIndices(numUsed), section.EltIndices(i));
                ++numUsed;
            }
        }
        ((Vec16&)section.mEltIndices).resize(numUsed);
        for (int f = 0, count = section.mFormat.size(); f < count; ++f)
            section.FormatEntry(f).mIndices = (short)newIndices[section.FormatEntry(f).mIndices];
        newIndices.clear();
    }
}

struct PoolAllocator_737dc0 {
    int mName;
    int mFlags;
    void* allocate(unsigned n, int flags = 0) { return ::operator new[](n, "Graphics", flags, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void* allocate(unsigned n, unsigned alignment, unsigned offset, int flags = 0);
};
// eastl::allocate_memory
inline void* AllocateMemory_737dc0(PoolAllocator_737dc0& a, unsigned n, unsigned alignment, unsigned alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}
struct ElemPoolBase_737dc0 {                            // eastl::VectorBase of the 0x24-byte element
    Elem24_735fa0* mpBegin;                             // +0x00
    Elem24_735fa0* mpEnd;                               // +0x04
    Elem24_735fa0* mpCapacity;                          // +0x08
    PoolAllocator_737dc0 mAllocator;                    // +0x0c
    Elem24_735fa0* DoAllocate(unsigned n) { return n ? (Elem24_735fa0*)AllocateMemory_737dc0(mAllocator, n * sizeof(Elem24_735fa0), __alignof(Elem24_735fa0), 0) : 0; }
    ElemPoolBase_737dc0(unsigned n, const PoolAllocator_737dc0&)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    ~ElemPoolBase_737dc0();                             // 0x007a41a0
};
void FUN_00735fa0(Elem24_735fa0* first, unsigned n, const Elem24_735fa0& value, Elem24False_735fa0);   // 0x00735fa0
inline void UninitializedFill_737dc0(Elem24_735fa0* first, unsigned n, const Elem24_735fa0& value)
{
    FUN_00735fa0(first, n, value, Elem24False_735fa0());
}
struct ElemPool24 : ElemPoolBase_737dc0 {
    ElemPool24(unsigned n, const PoolAllocator_737dc0& allocator);
};

// @ 0x00737dc0
ElemPool24::ElemPool24(unsigned n, const PoolAllocator_737dc0& allocator) : ElemPoolBase_737dc0(n, allocator)
{
    UninitializedFill_737dc0(mpBegin, n, Elem24_735fa0());
    mpEnd = mpBegin + n;
}

// ---------------------------------------------------------------------------
// Inline integer vector — construct an inline-buffered container (buffer at this+0x18, capacity 0x40).
// ---------------------------------------------------------------------------
struct InlineVectorStorage40 {
    int* begin;
    int* end;
    int* cap;
    unsigned mAllocator;
    int* inlineBegin;
    InlineVectorStorage40(int* storage) : inlineBegin(storage) {}
    ~InlineVectorStorage40() {
        if (begin && begin != inlineBegin)
            EA_dealloc(begin);
    }
};

struct InlineBuf : InlineVectorStorage40 {
    char pad14[4];
    int buffer[16];
    void Assign(unsigned count, const int& value); // 0x00736090
    InlineBuf(unsigned count, int value);
};

// A counted array of 1, 2 or 4-byte elements whose block other arrays may share.
struct StreamRef_00737ef0 {
    RefBlock_s00737b40* mpObject;
    StreamRef_00737ef0() : mpObject(0) {}
    StreamRef_00737ef0(const StreamRef_00737ef0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~StreamRef_00737ef0() { if (mpObject) mpObject->Release(); }
    __forceinline StreamRef_00737ef0& operator=(const StreamRef_00737ef0& x)
    {
        RefBlock_s00737b40* const pNew = x.mpObject;
        RefBlock_s00737b40* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct Stream_00737ef0 {            // 0x10 bytes
    int mnCount;                    // +0x00
    char* mpData;                   // +0x04
    unsigned short mnSize;          // +0x08
    unsigned short mnStride;        // +0x0a
    StreamRef_00737ef0 mBlock;      // +0x0c
    Stream_00737ef0() : mnCount(0), mpData(0), mnSize(0), mnStride(0) {}
    __forceinline int Offset(int i) const { return mnStride * i; }
    __forceinline unsigned Get(int i) const { return *(const unsigned*)(mpData + Offset(i)) & ::g_d4e0[mnSize]; }
    __forceinline void Set(int i, int value)
    {
        switch (mnSize) {
        case 1: *(char*)(mpData + mnStride * i) = (char)value; break;
        case 2: *(short*)(mpData + mnStride * i) = (short)value; break;
        case 4: *(int*)(mpData + mnStride * i) = value; break;
        }
    }
};
// eastl::fixed_vector<int, 256>
struct ScratchAllocator_00737ef0 {  // eastl::fixed_vector_allocator: remembers the vector's own buffer
    int  mName;
    int* mpPoolBegin;
    explicit ScratchAllocator_00737ef0(void* buffer) : mpPoolBegin((int*)buffer) {}
    ScratchAllocator_00737ef0(const ScratchAllocator_00737ef0& x) : mpPoolBegin(x.mpPoolBegin) {}
};
struct ScratchVectorBase_00737ef0 {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    ScratchAllocator_00737ef0 mAllocator;
    int  mPad14;
    ScratchVectorBase_00737ef0(const ScratchAllocator_00737ef0& allocator)
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator)
    {
    }
    __forceinline ~ScratchVectorBase_00737ef0()
    {
        if (mpBegin && mpBegin != mAllocator.mpPoolBegin)
            operator delete[](mpBegin);
    }
};
struct ScratchVector_00737ef0 : ScratchVectorBase_00737ef0 {
    int  mBuffer[256];
    ScratchVector_00737ef0() : ScratchVectorBase_00737ef0(ScratchAllocator_00737ef0(mBuffer))
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 256;
    }
    ScratchVector_00737ef0(int n, int value) : ScratchVectorBase_00737ef0(ScratchAllocator_00737ef0(mBuffer))
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 256;
        Assign(n, value + 0);
    }
    __forceinline ~ScratchVector_00737ef0() {}
    __forceinline void Assign(int n, const int& value) { ((mig_s0042bfa0::D_0042bfa0*)this)->FUN_0042bfa0(n, (int)&value); }
    int& operator[](int i) { return mpBegin[i]; }
    void push_back(const int& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) int(value);
        else
            ((FixedVec4*)this)->DoInsertValue((unsigned*)mpEnd, *(const unsigned*)&value);
    }
};
struct VectorView_00737ef0 {
    Stream_00737ef0* mpBegin;
    Stream_00737ef0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct StreamGroup_00737ef0 {       // 0x8c bytes
    Stream_00737ef0 mIndices;       // +0x00
    int mnVertices;                 // +0x10
    char mPad14[0x30];
    Stream_00737ef0* mpBegin;       // +0x44
    Stream_00737ef0* mpEnd;         // +0x48
    char mPad4c[0x40];
};

static __forceinline void Allocate_00737ef0(const int& count, int size, Stream_00737ef0& out) { ::Obj15_ctor(count, size, (Obj15*)&out); }
// @ 0x00737ef0
// Gives each group vertex numbers without gaps, in the order its indices first name them, and copies the elements of
// its streams into that order.
void GroupRemapB(ModelOuter* self)
{
    SkinBuild(self);
    const int nGroups = (int)((StreamGroup_00737ef0*)self->grpEnd - (StreamGroup_00737ef0*)self->grpBegin);
    for (int i = 0; i < nGroups; ++i) {
        StreamGroup_00737ef0& group = ((StreamGroup_00737ef0*)self->grpBegin)[i];
        int nVertices = 0;
        if (group.mIndices.mpData) {
            ScratchVector_00737ef0 numbers(group.mnVertices, -1);
            ScratchVector_00737ef0 vertices;
            Stream_00737ef0 indices;
            Obj15_copy((const Obj15*)&group.mIndices, (Obj15*)&indices);
            const int nIndices = group.mIndices.mnCount;
            for (int j = 0; j < nIndices; ++j) {
                const int vertex = group.mIndices.Get(j);
                const int number = numbers[vertex];
                if (number < 0) {
                    indices.Set(j, nVertices);
                    numbers[vertex] = nVertices;
                    ++nVertices;
                    vertices.push_back(vertex);
                } else {
                    indices.Set(j, number);
                }
            }
            group.mIndices = indices;
            group.mnVertices = nVertices;
            const int nStreams = ((VectorView_00737ef0&)group.mpBegin).size();
            for (int j = 0; j < nStreams; ++j) {
                const Stream_00737ef0 source(group.mpBegin[j]);
                Stream_00737ef0 target;
                Allocate_00737ef0(group.mnVertices, source.mnSize, target);
                for (int k = 0; k < group.mnVertices; ++k) {
                    const int vertex = vertices[k];
                    target.Set(k, source.Get(vertex));
                }
                group.mpBegin[j] = target;
            }
        }
        const EA::Thread::ThreadTime time = 0;
        EA::Thread::ThreadSleep(time);
    }
}

// ---------------------------------------------------------------------------
// The index and part vectors as PartInit sees them: eastl::vector, with resize and erase inlined.
template <class T> struct InlineVec {
    T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator[2];
    int count() const { return (int)(mpEnd - mpBegin); }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline T& operator[](unsigned i) { return mpBegin[i]; }
    __forceinline void insert(T* pos, unsigned n, const T& value) { ((::VecInt*)this)->DoInsertValues((int*)pos, n, (const int*)&value); }   // 4-byte elements: 0x0071e870
    __forceinline T* erase(T* first, T* last)
    {
        T* const end = CopyDown(last, mpEnd, first);
        DestroyTail(end, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void resize(unsigned n)
    {
        if (n > size()) insert(mpEnd, n - size(), T());
        else            erase(mpBegin + n, mpEnd);
    }
};
struct PartOwner {
    RefCounted_s00737b40* mp;
    PartOwner() : mp(0) {}
    ~PartOwner() { if (mp) mp->Release(); }
    __forceinline PartOwner& operator=(const PartOwner& o) { return operator=(o.mp); }
    __forceinline PartOwner& operator=(RefCounted_s00737b40* p)
    {
        if (p != mp) {
            RefCounted_s00737b40* const old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct PartValue {
    int f0, f4, f8, fC, f10, f14;
    int16_t f18, f1A;
    PartOwner mOwner;
    PartValue() : f0(0), f4(0), f8(0), fC(0xe), f10(0), f14(0), f18(0), f1A(0) {}
    __forceinline PartValue& operator=(const PartValue& o)
    {
        f0 = o.f0; f4 = o.f4; f8 = o.f8; fC = o.fC; f10 = o.f10; f14 = o.f14;
        f18 = o.f18; f1A = o.f1A; mOwner = o.mOwner;
        return *this;
    }
};
struct PartIndex { int16_t a, b; PartIndex() : a(0), b(0) {} };
struct PartGroup { char pad0[0x14]; InlineVec<PartIndex> mIndices; char pad28[0x64]; };
struct PartModel { char pad0[8]; InlineVec<PartValue> mParts; InlineVec<PartGroup> mGroups; };

// @ 0x00738610 — initialise Parts at the given indices, compact Groups, rebuild.
// ---------------------------------------------------------------------------
__declspec(noinline) void PartInit(ModelOuter* self, int count, int* indices)
{
    if (count <= 0)
        return;
    PartModel* const model = (PartModel*)self;
    const PartValue empty;
    for (int i = 0; i < count; ++i)
        model->mParts[indices[i]] = empty;

    bool changed = false;
    const int groups = model->mGroups.count();
    for (int g = 0; g < groups; ++g) {
        const int n = model->mGroups[g].mIndices.count();
        int kept = 0;
        for (int j = 0; j < n; ++j) {
            if (model->mParts[model->mGroups[g].mIndices[j].a].f0 != 0) {
                model->mGroups[g].mIndices[kept] = model->mGroups[g].mIndices[j];
                ++kept;
            }
        }
        if (kept != n) {
            model->mGroups[g].mIndices.resize(kept);
            changed = true;
        }
    }
    ::RemoveUnusedEltArrays((::EltMesh*)self);
    if (changed)
        GroupRemapA((SP::cMeshData*)self);
}

// ---------------------------------------------------------------------------
// Add animation groups 5,6,9 and 9,10,11,12,13,16,17 then rebuild.
// ---------------------------------------------------------------------------
struct IntVec {
    int* begin;
    int* end;
    int* cap;
    int alloc[2];               // 8-byte sp_vector_allocator
    IntVec() : begin(0), end(0), cap(0) {}
    ~IntVec()
    {
        if (begin && *(int*)((char*)begin - 4))
            EA_dealloc(begin);
    }
};

}  // namespace s00737b40

void operator delete[](void* p);   // 0x00f47380
struct VertexData {   // the accessors as SPEngine/_at_006c0000.cpp defines them
    unsigned int mfc0();                            // 0x006c0fc0
    unsigned int GetBlendIndices(int n);            // 0x006c1160
    unsigned int GetBlendWeights(int n);            // 0x006c0fd0
    unsigned int GetDeltaIndices(int n);            // 0x006c0ff0
    unsigned int GetDeltaPositions(int n);          // 0x006c1020
    unsigned int GetDeltaNormals(int n);            // 0x006c1040
    unsigned int GetDeltaTangents(int n);           // 0x006c1060
    unsigned int GetMorphPositions(int n);          // 0x006c1080
    unsigned int GetMorphNormals(int n);            // 0x006c10a0
    unsigned int GetMorphTangents(int n);           // 0x006c10c0
};
namespace s0072e010 {
typedef unsigned int   u32;
typedef unsigned short u16;
// ---------------------------------------------------------------------------
// Minimal EASTL-shaped containers
// ---------------------------------------------------------------------------
template<class T> struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    intrusive_ptr(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    intrusive_ptr(const intrusive_ptr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
    intrusive_ptr& operator=(const intrusive_ptr& x)
    {
        T* p = x.mpObject;
        if (p != mpObject) {
            T* pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};

template<class T> struct vector {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    u32 mAllocator[2];

    vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    int  size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T&   operator[](int i) { return mpBegin[i]; }

    void DoInsertValue(T* pos, const T& value);                    // out of line
    void DoInsertValues(T* pos, unsigned n, const T& value);       // out of line

    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    T* erase(T* first, T* last)
    {
        T* d = first;
        for (T* s = last; s != mpEnd; ++s, ++d)
            *d = *s;
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned n)
    {
        if (n > (unsigned)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), T());
        else
            erase(mpBegin + n, mpEnd);
    }
};

// eastl::fixed_vector<void*, 8> (0x38 bytes); overflow insert is 0x006c1570.
struct fixed_ptr_vector {
    void** mpBegin;      // +0x00
    void** mpEnd;        // +0x04
    void** mpCapacity;   // +0x08
    u32    mAlloc0;      // +0x0c
    void** mpPoolBegin;  // +0x10
    u32    mAlloc1;      // +0x14
    void*  mBuffer[8];   // +0x18

    fixed_ptr_vector()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mpPoolBegin;
        mpCapacity = mBuffer + 8;
    }
    ~fixed_ptr_vector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    int   size() const { return (int)(mpEnd - mpBegin); }
    void* operator[](int i) const { return mpBegin[i]; }

    __forceinline void DoInsertValue(void** pos, void* const& value) { ((::FixedVec4*)this)->DoInsertValue((unsigned int*)pos, (const unsigned int&)value); }   // 0x006c1570
    void push_back(void* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) (void*)(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// ---------------------------------------------------------------------------
// Graphics types
// ---------------------------------------------------------------------------
struct IObject {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};

// Refcounted base with non-virtual atomic AddRef/Release (vtbl 0x013ef094).
struct RefCounted_s0072e010 {
    RefCounted_s0072e010() { _InterlockedExchange(&mnRefCount, 0); }
    virtual ~RefCounted_s0072e010();
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release()
    {
        if (_InterlockedDecrement(&mnRefCount) == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            delete this;
        }
    }
    volatile long mnRefCount;
};

// A view on a buffer: element count, data pointer, two element sizes, owning object.
struct BufferRef {
    int  mCount;                      // +0x00
    int  mpData;                      // +0x04
    u16  mSize0;                      // +0x08
    u16  mSize1;                      // +0x0a
    intrusive_ptr<IObject> mpOwner;   // +0x0c

    BufferRef(int count, int data, u16 s0, u16 s1, IObject* owner)
        : mCount(count), mpData(data), mSize0(s0), mSize1(s1), mpOwner(owner) {}
};

// One vertex stream of a mesh (0x20 bytes); vector overflow insert is 0x00424cf0.
struct StreamElem {
    int mUsage;       // 1 pos, 2 normal, 3 tangent, 8 texcoord, 9 blend idx, 0xa blend wt, 0xb-0xe morph, 0x15 material
    int mIndex;
    int mFormat;
    int mFlags;
    BufferRef mBuffer;

    StreamElem(int usage, int index, int format, int flags, const BufferRef& buffer)
        : mUsage(usage), mIndex(index), mFormat(format), mFlags(flags), mBuffer(buffer) {}
};

struct RemapEntry {
    u16 mFrom;
    u16 mTo;
    RemapEntry() : mFrom(0), mTo(0) {}
    RemapEntry(u16 from, u16 to) : mFrom(from), mTo(to) {}
};

template<> __forceinline void vector<StreamElem>::DoInsertValue(StreamElem* pos, const StreamElem& value)   // 0x00424cf0
{
    ((::Vec41*)this)->DoInsertValue((::Elem32*)pos, (const ::Elem32*)&value);
}
template<> __forceinline void vector<u32>::DoInsertValue(u32* pos, const u32& value)   // 0x004558a0
{
    ((::SpUIntVector*)this)->DoInsertValue(pos, value);
}

struct IndexData {
    BufferRef          mBuffer;       // +0x00
    int                mVertexCount;  // +0x10
    vector<RemapEntry> mRemap;        // +0x14  (DoInsertValues = 0x0071e870)
};
template<> void vector<IndexData>::resize(unsigned n);                 // 0x0071f7e0

// Primitive range (0x14 bytes); vector overflow insert is 0x00428900.
struct PrimRange {
    int mType;
    int mFlags;
    int mStart;
    int mEnd;
    int mIndex;
};

struct Mesh : RefCounted_s0072e010 {                           // 0x58 bytes, vtbl 0x013eb8d0
    vector<StreamElem> mStreams;   // +0x08
    vector<IndexData>  mIndices;   // +0x1c
    vector<PrimRange>  mPrims;     // +0x30
    vector<u32>        mExtra;     // +0x44
    virtual ~Mesh();
};

struct MaterialList : IObject, RefCounted_s0072e010 {          // 0x24 bytes, vtbls 0x013ef09c/0x013ef098
    vector<u32> mMaterials;        // +0x0c  (DoInsertValue = 0x004558a0)
    int         mField20;          // +0x20
    MaterialList() : mField20(0) {}
    virtual int AddRef();
    virtual int Release();
    virtual ~MaterialList();
    BufferRef GetBufferRef();                       // 0x004728e0
};

// Vertex data block (arena type 0x200af); all accessors are tiny out-of-line getters.
struct VertexData {
    int  GetVertexCount();          // 0x008e7f80  [+0x34]
    int  GetMorphCount();           // 0x005aacf0  [+0x30]
    int  GetPositions();            // 0x00fcc210  [+0x04]
    int  GetNormals();              // 0x0093b6c0  [+0x08]
    int  GetTangents();             // 0x00fc7e50  [+0x0c]
    int  GetTexCoords();            // 0x007f54d0  [+0x10]
    bool HasNormals();              // 0x006c10f0
    bool HasTangents();             // 0x006c1100
    bool HasTexCoords();            // 0x006c1110
    bool HasBlendData();            // 0x006c1140
    bool HasDeltaData();            // 0x006c1120
    int  GetBonesPerVertex();       // 0x006c10e0  [+0x3c]
__forceinline int  GetPaddedBones() { return ((::VertexData&)*this).mfc0(); }          // 0x006c0fc0
    __forceinline int  GetBlendIndices(int n) { return ((::VertexData&)*this).GetBlendIndices(n); }    // 0x006c1160
    __forceinline int  GetBlendWeights(int n) { return ((::VertexData&)*this).GetBlendWeights(n); }    // 0x006c0fd0
    int  GetDeltaCount();           // 0x00a1ad10  [+0x38]
    __forceinline int  GetDeltaIndices(int n) { return ((::VertexData&)*this).GetDeltaIndices(n); }    // 0x006c0ff0
    __forceinline int  GetDeltaPositions(int n) { return ((::VertexData&)*this).GetDeltaPositions(n); }    // 0x006c1020
    __forceinline int  GetDeltaNormals(int n) { return ((::VertexData&)*this).GetDeltaNormals(n); }    // 0x006c1040
    __forceinline int  GetDeltaTangents(int n) { return ((::VertexData&)*this).GetDeltaTangents(n); }    // 0x006c1060
    __forceinline int  GetMorphPositions(int n) { return ((::VertexData&)*this).GetMorphPositions(n); }    // 0x006c1080
    __forceinline int  GetMorphNormals(int n) { return ((::VertexData&)*this).GetMorphNormals(n); }    // 0x006c10a0
    __forceinline int  GetMorphTangents(int n) { return ((::VertexData&)*this).GetMorphTangents(n); }    // 0x006c10c0
};

// Index buffer (arena type 0x20007).
struct IndexBuffer_s0072e010 {
    u32 pad0[2];
    int mIndexCount;   // +0x08
    u32 pad0c[2];
    int mPrimType;     // +0x14
};

struct SectionRange {
    u32 pad0[2];
    IndexBuffer_s0072e010* mpIndexBuffer;  // +0x08
    u32 pad0c[2];
    int mStart;                  // +0x14
    int mCount;                  // +0x18
};

// Mesh section (arena type 0x2001a).
struct MeshSection {
    SectionRange* mpRange;   // +0x00
    u32 pad04;
    void* mpMaterial;        // +0x08
};

namespace rw { namespace core { namespace arena {
struct ArenaPair {
    int a, b;
    ArenaPair();             // 0x006c0fa0
    ~ArenaPair();            // 0x00c2e4e0
};
struct ArenaExportInfo {     // 0x38 bytes
    int   mTypeId;
    void* mpObject;
    int   f08, f0c, f10, f14;
    ArenaPair mPairs[4];
    ArenaExportInfo() : mTypeId(0), mpObject(0), f08(0), f0c(0), f10(0), f14(0)
    {
        mPairs[0].a = 0;
        mPairs[0].b = 1;
    }
};
class Arena_s0072e010 { public:
    int  GetNumExportedObjects();                                   // 0x011e23a0
    void GetExportedObjectByIndex(int index, ArenaExportInfo* out); // 0x011e28e0
};
}}}

struct RWResource : IObject {
    u32 pad04[5];
    rw::core::arena::Arena_s0072e010* mpArena;   // +0x18
};

struct IMaterialManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual u32  GetMaterial(void* material, RWResource* owner);    // +0x40
};
namespace SP { static __forceinline IMaterialManager* MaterialManager() { return (IMaterialManager*)::SP::MaterialManager(); } }  // 0x0067dd70


// ---------------------------------------------------------------------------
// @ 0x0072e010
// ---------------------------------------------------------------------------
void FUN_0072e010(RWResource& resource, vector< intrusive_ptr<Mesh> >& outMeshes)
{
    using namespace rw::core::arena;

    Arena_s0072e010* arena = resource.mpArena;
    int numObjects = arena->GetNumExportedObjects();
    IMaterialManager* materialMgr = SP::MaterialManager();

    fixed_ptr_vector vertexDatas;    // 0x200af
    fixed_ptr_vector indexBuffers;   // 0x20007
    fixed_ptr_vector sections;       // 0x2001a

    for (int i = 0; i < numObjects; ++i) {
        ArenaExportInfo info;
        arena->GetExportedObjectByIndex(i, &info);
        switch (info.mTypeId) {
        case 0x20007: indexBuffers.push_back(info.mpObject); break;
        case 0x2001a: sections.push_back(info.mpObject); break;
        case 0x200af: vertexDatas.push_back(info.mpObject); break;
        }
    }

    int primIndex = 0;
    int numMeshes = vertexDatas.size();
    for (int meshIndex = 0; meshIndex < numMeshes; ++meshIndex) {
        IndexBuffer_s0072e010* ib = (IndexBuffer_s0072e010*)indexBuffers[meshIndex];
        VertexData*  vd = (VertexData*)vertexDatas[meshIndex];
        bool streamsBuilt = false;

        Mesh* mesh = new("Graphics", 0, 0, 0, 0) Mesh;
        intrusive_ptr<Mesh> meshPtr(mesh);
        intrusive_ptr<MaterialList> materials(new("Graphics", 0, 0, 0, 0) MaterialList);

        int numSections = sections.size();
        for (int s = 0; s < numSections; ++s) {
            MeshSection* section = (MeshSection*)sections[s];
            SectionRange* range = section->mpRange;
            void* material = section->mpMaterial;
            if (range->mpIndexBuffer != ib)
                continue;

            if (!streamsBuilt) {
                streamsBuilt = true;
                int vertexCount = vd->GetVertexCount();
                int morphCount = vd->GetMorphCount();

                mesh->mStreams.push_back(StreamElem(1, meshIndex, 3, 0,
                    BufferRef(vertexCount, vd->GetPositions(), 0xc, 0x10, &resource)));
                if (vd->HasNormals())
                    mesh->mStreams.push_back(StreamElem(2, meshIndex, 3, 1,
                        BufferRef(vertexCount, vd->GetNormals(), 0xc, 0x10, &resource)));
                if (vd->HasTangents())
                    mesh->mStreams.push_back(StreamElem(3, meshIndex, 3, 1,
                        BufferRef(vertexCount, vd->GetTangents(), 0xc, 0x10, &resource)));
                if (vd->HasTexCoords())
                    mesh->mStreams.push_back(StreamElem(8, meshIndex, 2, 2,
                        BufferRef(vertexCount, vd->GetTexCoords(), 8, 0x10, &resource)));

                if (vd->HasBlendData()) {
                    int indexFormat;
                    int indexSize0, indexSize1;
                    switch (vd->GetBonesPerVertex()) {
                    case 0:
                        indexFormat = 0;
                        indexSize1 = 0;
                        indexSize0 = 0;
                        break;
                    case 1:
                    case 2:
                        indexFormat = 8;
                        indexSize1 = indexSize0 = vd->GetPaddedBones() * 2;
                        break;
                    default:
                        indexFormat = 9;
                        indexSize0 = 8;
                        indexSize1 = vd->GetPaddedBones() * 2;
                        break;
                    }

                    int weightFormat;
                    int weightSize0, weightSize1;
                    switch (vd->GetBonesPerVertex()) {
                    case 0:  weightFormat = 0; weightSize1 = 0;   weightSize0 = 0;   break;
                    case 1:  weightSize1 = 4;   weightFormat = 1; weightSize0 = 4;   break;
                    case 2:  weightSize1 = 8;   weightFormat = 2; weightSize0 = 8;   break;
                    case 3:  weightSize1 = 0xc; weightFormat = 3; weightSize0 = 0xc; break;
                    default:
                        weightFormat = 4;
                        weightSize0 = 0x10;
                        weightSize1 = vd->GetBonesPerVertex() * 4;
                        break;
                    }

                    mesh->mStreams.push_back(StreamElem(9, meshIndex, indexFormat, 0,
                        BufferRef(vertexCount, vd->GetBlendIndices(0),
                                  (u16)indexSize0, (u16)indexSize1, 0)));
                    mesh->mStreams.push_back(StreamElem(0xa, meshIndex, weightFormat, 0,
                        BufferRef(vertexCount, vd->GetBlendWeights(0),
                                  (u16)weightSize0, (u16)weightSize1, 0)));
                }

                if (vd->HasDeltaData()) {
                    int n = vd->GetDeltaCount();
                    for (int k = 0; k < n; ++k)
                        mesh->mStreams.push_back(StreamElem(0xb, k, 6, 0,
                            BufferRef(vertexCount, vd->GetDeltaIndices(k), 4, 4, 0)));
                    n = vd->GetDeltaCount();
                    for (int k = 0; k < n; ++k)
                        mesh->mStreams.push_back(StreamElem(0xc, k, 3, 0,
                            BufferRef(vertexCount, vd->GetDeltaPositions(k), 0xc, 0x10, 0)));
                    if (vd->HasNormals()) {
                        n = vd->GetDeltaCount();
                        for (int k = 0; k < n; ++k)
                            mesh->mStreams.push_back(StreamElem(0xd, k, 3, 0,
                                BufferRef(vertexCount, vd->GetDeltaNormals(k), 0xc, 0x10, 0)));
                    }
                    if (vd->HasTangents()) {
                        n = vd->GetDeltaCount();
                        for (int k = 0; k < n; ++k)
                            mesh->mStreams.push_back(StreamElem(0xe, k, 3, 0,
                                BufferRef(vertexCount, vd->GetDeltaTangents(k), 0xc, 0x10, 0)));
                    }
                } else {
                    for (int k = 0; k < morphCount; ++k)
                        mesh->mStreams.push_back(StreamElem(0xc, k, 3, 0,
                            BufferRef(vertexCount, vd->GetMorphPositions(k), 0xc, 0x10, 0)));
                    if (vd->HasNormals())
                        for (int k = 0; k < morphCount; ++k)
                            mesh->mStreams.push_back(StreamElem(0xd, k, 3, 0,
                                BufferRef(vertexCount, vd->GetMorphNormals(k), 0xc, 0x10, 0)));
                    if (vd->HasTangents())
                        for (int k = 0; k < morphCount; ++k)
                            mesh->mStreams.push_back(StreamElem(0xe, k, 3, 0,
                                BufferRef(vertexCount, vd->GetMorphTangents(k), 0xc, 0x10, 0)));
                }

                // Index buffer + identity vertex remap (one entry per stream).
                int indexCount = ib->mIndexCount;
                intrusive_ptr<IObject> ibOwner;
                int ibData = (int)(LockIndexBufferData((IBuf *)ib, &resource, (void **)&ibOwner));
                mesh->mIndices.resize(1);
                int numStreams = mesh->mStreams.size();
                mesh->mIndices[0].mRemap.resize(numStreams);
                for (int k = 0; k < numStreams; ++k)
                    mesh->mIndices[0].mRemap[k] = RemapEntry((u16)k, 0xffff);
                mesh->mIndices[0].mVertexCount = vertexCount;
                mesh->mIndices[0].mBuffer = BufferRef(indexCount, ibData, 2, 2, ibOwner.get());
            }

            int primType;
            switch (ib->mPrimType) {
            case 1:  primType = 1; break;
            case 2:  primType = 2; break;
            case 3:  primType = 3; break;
            case 5:  primType = 5; break;
            case 6:  primType = 6; break;
            default: primType = 4; break;
            }
            PrimRange prim;
            prim.mType = primType;
            prim.mFlags = 0;
            prim.mStart = range->mStart;
            prim.mEnd = range->mStart + range->mCount;
            prim.mIndex = primIndex++;
            mesh->mPrims.push_back(prim);

            u32 mat = materialMgr->GetMaterial(material, &resource);
            materials->mMaterials.push_back(mat);
        }

        if (!mesh->mPrims.empty()) {
            mesh->mStreams.push_back(StreamElem(0x15, 0, 6, 8, materials->GetBufferRef()));
            outMeshes.push_back(meshPtr);
        }
    }
}
// --- equivalence checker address annotations
}  // namespace s0072e010

// @ 0x00723c20
template ChartRec* eastl::uninitialized_copy_ptr<ChartRec>(ChartRec*, ChartRec*, ChartRec*);

// @ 0x00723cb0
template ChartRec* eastl::copy_backward_impl::do_copy<ChartRec>(ChartRec*, ChartRec*, ChartRec*);

// @ 0x00721f50
template SP::cClusterInfo* eastl::uninitialized_copy_ptr<SP::cClusterInfo>(SP::cClusterInfo*, SP::cClusterInfo*, SP::cClusterInfo*);

// @ 0x00721e50
template eastl::generic_iterator<SP::cClusterInfo> eastl::uninitialized_copy<SP::cClusterInfo>(eastl::generic_iterator<SP::cClusterInfo>, eastl::generic_iterator<SP::cClusterInfo>, eastl::generic_iterator<SP::cClusterInfo>);

// @ 0x007192a0
template SP::cMDSection* eastl::uninitialized_copy_ptr<SP::cMDSection>(SP::cMDSection*, SP::cMDSection*, SP::cMDSection*);

// @ 0x0071f200
template eastl::generic_iterator<SP::cMDSection> eastl::uninitialized_copy<SP::cMDSection>(eastl::generic_iterator<SP::cMDSection>, eastl::generic_iterator<SP::cMDSection>, eastl::generic_iterator<SP::cMDSection>);

// The block AllocEltBuffer hands out: a counted object with the elements behind it.
struct EltBuffer : EA::COM::IRefCount {
    int mUnused4;                   // +0x04
    int mRefCount;                  // +0x08
    unsigned char mElements[4];     // +0x0c
};

// @ 0x00720070
// Gives an element array a data block of its own for the count and element size it holds.
__declspec(noinline) void Obj15_20070(void* a)
{
    SP::cEltArrayRef* const array = (SP::cEltArrayRef*)a;
    if (array->mNumElts > 0) {
        const int eltSize = array->mEltSize;
        EltBuffer* const buffer = (EltBuffer*)AllocEltBuffer(array->mNumElts * eltSize);
        array->mData = buffer->mElements;
        array->mDataRC = buffer;
        array->mEltStride = array->mEltSize;
    } else {
        array->mData = 0;
        array->mDataRC = 0;
    }
}


extern "C" char vtbl_cEditorResource[];       // 0x013eb938
extern "C" void* const kRefCountBaseVtbl[];   // 0x013ef094

// At the end of the file: declarations ahead of MeshBuild::Build renumber the temporaries its c2force directives name.
struct TwoVtbl_s00721980 : TwoVtbl {
    void* DeleteObject(uint32_t flags);
};

// @ 0x00721980
void* TwoVtbl_s00721980::DeleteObject(uint32_t flags)
{
    if (p0c != 0 && ((int*)p0c)[-1] != 0)
        EASTL_allocator_deallocate(p0c);
    vt1 = (void*)kRefCountBaseVtbl;
    vt0 = vtbl_cEditorResource;
    if (flags & 1)
        EASTL_allocator_deallocate(this);
    return this;
}

// A chart record as this copy sees it: 0x50 bytes followed by a vector.
struct ChartRecord_s007229f0 {
    void* CopyFrom(const void* src);
};

// @ 0x007229f0
void* ChartRecord_s007229f0::CopyFrom(const void* src)
{
    const unsigned char* s = (const unsigned char*)src;
    unsigned char* d = (unsigned char*)this;
    *(int*)(d + 0x00) = *(const int*)(s + 0x00);
    *(int*)(d + 0x04) = *(const int*)(s + 0x04);
    *(int*)(d + 0x08) = *(const int*)(s + 0x08);
    *(int*)(d + 0x0c) = *(const int*)(s + 0x0c);
    *(int*)(d + 0x10) = *(const int*)(s + 0x10);
    *(int*)(d + 0x14) = *(const int*)(s + 0x14);
    *(int*)(d + 0x18) = *(const int*)(s + 0x18);
    *(float*)(d + 0x1c) = *(const float*)(s + 0x1c);
    *(float*)(d + 0x20) = *(const float*)(s + 0x20);
    *(float*)(d + 0x24) = *(const float*)(s + 0x24);
    *(int*)(d + 0x28) = *(const int*)(s + 0x28);
    *(int*)(d + 0x2c) = *(const int*)(s + 0x2c);
    *(int*)(d + 0x30) = *(const int*)(s + 0x30);
    *(int*)(d + 0x34) = *(const int*)(s + 0x34);
    *(int*)(d + 0x38) = *(const int*)(s + 0x38);
    *(int*)(d + 0x3c) = *(const int*)(s + 0x3c);
    *(int*)(d + 0x40) = *(const int*)(s + 0x40);
    *(int*)(d + 0x44) = *(const int*)(s + 0x44);
    *(int*)(d + 0x48) = *(const int*)(s + 0x48);
    *(int*)(d + 0x4c) = *(const int*)(s + 0x4c);
    ((Vec8Buf*)(d + 0x50))->assign(*(const Vec8Buf*)(s + 0x50));
    return this;
}

// Machine-lifted, byte-exact functions, kept at the end so their declarations do not disturb the code above.

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0_s007220c0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s007220c0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s007220c0 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc2_s007220c0();
};

struct C_00721810_s007220c0 { void FUN_00721810(unsigned int, unsigned int) throw(); };
struct S0_007220c0 { virtual void v0(); char pad[4]; __forceinline ~S0_007220c0() {} };
struct S1_007220c0 { char pad[4]; __forceinline ~S1_007220c0() {
        char* self = (char*)this - 8;
        int t1040;
        t1040 = (int)(*(int*)((char*)((int)(self)) + 8));
        if (t1040 != (int)0) {
            ((il2c_vc2_s007220c0*)(*(int*)((char*)((int)(self)) + 8)))->il2c_release4();
        }
    } };
struct S2_007220c0 { char pad[20]; __forceinline ~S2_007220c0() {
        char* self = (char*)this - 12;
        int t1029;
        int t1030;
        int t1031;
        int t1036;
        t1029 = (int)(*(int*)((char*)((int)(self)) + 16));
        t1030 = (int)(*(int*)((char*)((int)(self)) + 12));
        t1031 = (int)((int)(self) + (int)12);
        ((C_00721810_s007220c0*)(t1031))->FUN_00721810((unsigned int)(t1030), (unsigned int)(t1029));
        t1036 = (int)(*(int*)((char*)(t1031)));
        if (t1036 != (int)0) {
            if ((int)*(int*)((char*)(t1036) - 4) != (int)0) {
                operator delete[]((void*)(t1036));
            }
        }
    } };
struct S3_007220c0 { char pad[4]; __forceinline ~S3_007220c0() {
        char* self = (char*)this - 32;
        int t1023;
        t1023 = (int)(*(int*)((char*)((int)(self)) + 44));
        if (t1023 != (int)0) {
            ((il2c_vc1_s007220c0*)(t1023))->s1();
        }
    } };
struct __declspec(novtable) ChartOwner_s007220c0 : public S0_007220c0 { virtual void v0(); S1_007220c0 m1; S2_007220c0 m2; S3_007220c0 m3; ~ChartOwner_s007220c0(); };

// @ 0x007220c0
ChartOwner_s007220c0::~ChartOwner_s007220c0()
{
    char* self = (char*)this;
    int t1005;
    int t1009;
    int t1013;
    int t1017;
    t1005 = (int)(*(int*)((char*)((int)(self)) + 112));
    if (t1005 != (int)0) {
        if ((int)*(int*)((char*)(t1005) - 4) != (int)0) {
            operator delete[]((void*)(t1005));
        }
    }
    t1009 = (int)(*(int*)((char*)((int)(self)) + 92));
    if (t1009 != (int)0) {
        if ((int)*(int*)((char*)(t1009) - 4) != (int)0) {
            operator delete[]((void*)(t1009));
        }
    }
    t1013 = (int)(*(int*)((char*)((int)(self)) + 72));
    if (t1013 != (int)0) {
        if ((int)*(int*)((char*)(t1013) - 4) != (int)0) {
            operator delete[]((void*)(t1013));
        }
    }
    t1017 = (int)(*(int*)((char*)((int)(self)) + 64));
    if (t1017 != (int)0) {
        ((il2c_vc0_s007220c0*)(t1017))->s1();
    }
}

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct Rec13 { Rec13& operator=(const Rec13& src); };   // 0x006de7f0 (SPGraphicsChartPacker.cpp)
// eastl::vector of the 0x34-byte chart rectangles.
struct ChartRectVec_s007222f0 { void DoInsertValue(int position, int value); };
struct il2c_m1_007222f0 {
    __forceinline void f() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
                operator delete[]((void*)(t1065));
            }
        }
    }
};

// @ 0x007222f0
void ChartRectVec_s007222f0::DoInsertValue(int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1023;
    int t1032;
    int t1039;
    int t1040;
    int t1041;
    int t1043;
    int t1046;
    int t1048;
    int t1049;
    int t1052;
    int t1054;
    int t1058;
    int t1060;
    int t1061;
    int t1064;
    int t1069;
    int t1070;
    t1002 = (int)this;
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)52);
            }
        }
        if (t1003 != (int)0) {
            *(Rec13*)t1003 = *(const Rec13*)(t1003 - 52);
        }
        t1014 = (int)(*(int*)((char*)(t1002) + 4));
        t1015 = (int)(t1014 + (int)(-52));
        if (t1015 != (int)(a4)) {
            do {
                t1015 = (int)(t1015 - (int)52);
                t1014 = (int)(t1014 - (int)52);
                t1017 = (int)(t1015);
                t1018 = (int)(t1014);
                memcpy((void*)(t1018), (const void*)(t1017), (unsigned int)((int)52));
            } while (t1015 != (int)(a4));
        }
        t1023 = (int)((int)(a4));
        memcpy((void*)(t1023), (const void*)(pa8), (unsigned int)((int)52));
        *(int*)((char*)(t1002) + 4) += (int)52;
        return;
    }
    t1032 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1039 = (int)(t1032 / (int)52);
    if (t1039 != (int)0) {
        t1040 = (int)(t1039 + t1039);
    } else {
        t1040 = (int)((int)1);
    }
    if (t1040 != (int)0) {
        t1041 = (int)(t1040);
        t1043 = (int)operator new[]((unsigned int)(((int)(t1041) * 52)), (const char*)g_013eb8a4, 0, 0, (const char*)g_013ebb38, 209);
        t1046 = (int)(t1043);
    } else {
        t1046 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1002)));
    t1049 = (int)MoveCopy34((const UV::ChartRect*)t1048, (const UV::ChartRect*)a4, (UV::ChartRect*)t1046);
    t1052 = (int)(t1049);
    if (t1052 != (int)0) {
        t1054 = (int)(t1052);
        *(Rec13*)t1054 = *(const Rec13*)a8;
    }
    t1058 = (int)(*(int*)((char*)(t1002) + 4));
    t1060 = (int)(t1052 + (int)52);
    t1061 = (int)MoveCopy34((const UV::ChartRect*)a4, (const UV::ChartRect*)t1058, (UV::ChartRect*)t1060);
    t1064 = (int)(t1061);
    ((il2c_m1_007222f0*)(t1002))->f();
    t1069 = (int)(t1040 * (int)52);
    t1070 = (int)(t1069 + t1046);
    *(int*)((char*)(t1002) + 8) = (int)(t1070);
    *(int*)((char*)(t1002) + 4) = (int)(t1064);
    *(int*)((char*)(t1002)) = (int)(t1046);
    return;
}

struct E8;
extern "C" E8* UninitCopy8Destruct(E8* first, E8* last, E8* dest) throw(...);   // 0x004763a0
struct il2c_m1_00722410 {
    __forceinline void f() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            if (t1039 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void*)(t1039));
            }
        }
    }
};

// @ 0x00722410
void VecAppend8::Append(void* a4, void* a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1020;
    int t1021;
    int t9;
    int t1022;
    int t1023;
    int t1026;
    int t1029;
    int t1034;
    int t1035;
    int t1038;
    int t26;
    t1003 = (int)this;
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)8);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 8;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
        }
        t1009 = (int)(*(int*)((char*)(t1003) + 4));
        t1010 = (int)(t1009 + (int)(-8));
        if (t1010 != (int)(a4)) {
            do {
                t1010 = (int)(t1010 - (int)8);
                t1011 = (int)(*(int*)((char*)(t1010)));
                t1009 = (int)(t1009 - (int)8);
                *(int*)((char*)(t1009)) = (int)(t1011);
                t1012 = (int)(*(int*)((char*)(t1010) + 4));
                *(int*)((char*)(t1009) + 4) = (int)(t1012);
            } while (t1010 != (int)(a4));
        }
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
        *(int*)((char*)(t1003) + 4) += (int)8;
        return;
    }
    t1018 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1020 = (int)(t1018 >> (int)3);
    if ((unsigned int)(t1020) > (unsigned int)0) {
        t1021 = (int)(t1020 + t1020);
    } else {
        t1021 = (int)((int)1);
    }
    if (t1021 != (int)0) {
        t9 = (int)(t1021 * (int)8);
        t1022 = (int)(t9);
        t1023 = (int)operator new[]((unsigned int)(t1022), (const char*)g_013eb8a4, 0, 0, (const char*)g_013ebb38, 209);
        t1026 = (int)(t1023);
    } else {
        t1026 = (int)((int)0);
    }
    t1029 = (int)UninitCopy8Destruct((E8*)*(int*)((char*)(t1003)), (E8*)a4, (E8*)t1026);
    if (t1029 != (int)0) {
        *(float*)((char*)(t1029)) = (float)(*(float*)((char*)((int)(a8))));
        *(float*)((char*)(t1029) + 4) = (float)(*(float*)((char*)((int)(a8)) + 4));
    }
    t1034 = (int)(t1029 + (int)8);
    t1035 = (int)UninitCopy8Destruct((E8*)a4, (E8*)*(int*)((char*)(t1003) + 4), (E8*)t1034);
    t1038 = (int)(t1035);
    ((il2c_m1_00722410*)(t1003))->f();
    t26 = (int)(t1021 * (int)8);
    *(int*)((char*)(t1003)) = (int)(t1026);
    *(int*)((char*)(t1003) + 4) = (int)(t1038);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1026 + t26)));
    return;
}

// ChartHash lookup by 3-float key that inserts a missing key; returns the address of the mapped value.
struct ChartHashFind_s00722b20 { int FindOrInsert(int key); };
struct il2c_fr0_s00722b20 {
    int v_l28;
    char pad0[8];
    int v_l16[4];
};

// @ 0x00722b20
int ChartHashFind_s00722b20::FindOrInsert(int a4)
{
    int x4;
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    float t1012;
    int t1013;
    int t1014;
    float t1015;
    int t1016;
    int t1017;
    float t1018;
    int t1019;
    int t1024;
    il2c_fr0_s00722b20 fr0;
    t1002 = (int)((int)(a4));
    int& t1002_r = t1002;
    t1003 = (int)((int)&fr0.v_l28);
    t1005 = (int)this;
    (((ChartHash*)this)->*reinterpret_cast<void (ChartHash::*)(int, int)>(&ChartHash::FindF))(t1003, t1002_r);
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l28);
    if (t1011 == (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1012 = (float)(*(float*)((char*)(t1002_r)));
        t1013 = (int)((int)0);
        (*(int*)&fr0.v_l16[3]) = (int)(t1013);
        *(unsigned char*)&(x4) = (unsigned char)((unsigned char)(t1013));
        t1014 = (int)((int)(x4));
        (*(float*)&fr0.v_l16[0]) = (float)(t1012);
        t1015 = (float)(*(float*)((char*)(t1002_r) + 4));
        t1016 = (int)((int)&fr0.v_l16);
        t1017 = (int)((int)&fr0.v_l28);
        (*(float*)&fr0.v_l16[1]) = (float)(t1015);
        t1018 = (float)(*(float*)((char*)(t1002_r) + 8));
        t1019 = (int)(t1005);
        (*(float*)&fr0.v_l16[2]) = (float)(t1018);
        (((ChartHash*)t1019)->*reinterpret_cast<void (ChartHash::*)(int, int, int)>(&ChartHash::InsertF))(t1017, t1016, t1014);
        t1011 = (int)(fr0.v_l28);
    }
    t1024 = (int)(t1011 + (int)12);
    return (int)(t1024);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00473a60_s00722ba0 { void FUN_00473a60(unsigned int); };
void il2c_release_s00722ba0();
__forceinline void il2c_gone_s00722ba0(int x) { if (x) il2c_release_s00722ba0(); }
struct Pair8;
template <class T, int A> struct vector { vector& operator=(const vector&); };   // 0x00473b00
struct G0_s00722ba0 {
    int v_l32[5];
    __forceinline G0_s00722ba0(char* self) {
        ((C_00473a60_s00722ba0*)((int)((int)&v_l32)))->FUN_00473a60((unsigned int)((int)(self)));
    }
    __forceinline ~G0_s00722ba0() {
        il2c_gone_s00722ba0(0);
    }
};

// @ 0x00722ba0
void ChartVecSwap_s00722ba0::SwapIfOwned(int a4)
{
    int t1004;
    int t1007;
    int t1021;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    char* self = (char*)this;
    t1004 = (int)(*(int*)((char*)((int)(self))));
    if (!(t1004 == (int)0 || (int)*(int*)((char*)(t1004) - 4) != (int)0) || (t1007 = (int)(*(int*)((char*)((int)(a4)))), !(t1007 == (int)0 || (int)*(int*)((char*)(t1007) - 4) != (int)0))) {
        G0_s00722ba0 o0(self);
        *(vector<Pair8, 4>*)self = *(const vector<Pair8, 4>*)a4;
        *(vector<Pair8, 4>*)a4 = *(const vector<Pair8, 4>*)&o0.v_l32;
        t1021 = (int)((*(int*)&o0.v_l32[0]));
        if (t1021 == (int)0) {
            return;
        }
        if ((int)*(int*)((char*)(t1021) - 4) == (int)0) {
            return;
        }
        operator delete[]((void*)(t1021));
        return;
    }
    *(int*)((char*)((int)(self))) = (int)(t1007);
    *(int*)((char*)((int)(a4))) = (int)(t1004);
    _ReadWriteBarrier();
    t1028 = (int)(*(int*)((char*)((int)(self)) + 4));
    _ReadWriteBarrier();
    t1029 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)((int)(self)) + 4) = (int)(t1029);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1028);
    _ReadWriteBarrier();
    t1030 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1031 = (int)(*(int*)((char*)((int)(self)) + 8));
    *(int*)((char*)((int)(self)) + 8) = (int)(t1030);
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1031);
    return;
}

// Destructor of the chart packer: its member at +4 is the mesh list (RefVector).
struct ChartPackerDtor_s00724700 { char p0[4]; RefVector m0; ~ChartPackerDtor_s00724700(); };

// @ 0x00724700
ChartPackerDtor_s00724700::~ChartPackerDtor_s00724700()
{
    char* self = (char*)this;
    int t1004;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1016;
    int t1020;
    int t1025;
    int t1030;
    t1004 = (int)(*(int*)((char*)((int)(self)) + 604));
    if (t1004 != (int)0) {
        if ((int)*(int*)((char*)(t1004) - 4) != (int)0) {
            operator delete[]((void*)(t1004));
        }
    }
    t1008 = (int)(*(int*)((char*)((int)(self)) + 588));
    t1009 = (int)(*(int*)((char*)((int)(self)) + 584));
    t1011 = (int)((int)(self) + (int)584);
    union { void (__stdcall* f)(Elem58*, Elem58*); void (ChartPackerDtor_s00724700::*m)(int, int); } destroy;
    destroy.f = &DestroyRange58;
    (((ChartPackerDtor_s00724700*)t1011)->*destroy.m)(t1009, t1008);
    t1016 = (int)(*(int*)((char*)(t1011)));
    if (t1016 != (int)0) {
        if ((int)*(int*)((char*)(t1016) - 4) != (int)0) {
            operator delete[]((void*)(t1016));
        }
    }
    t1020 = (int)(*(int*)((char*)((int)(self)) + 564));
    if (t1020 != (int)0) {
        if ((int)*(int*)((char*)(t1020) - 4) != (int)0) {
            operator delete[]((void*)(t1020));
        }
    }
    t1025 = (int)((int)(self) + (int)24);
    ((Elem16VecView_6df3b0*)t1025)->~Elem16VecView_6df3b0();
}

extern "C" unsigned char g_015fd918[];
struct il2c_vc0_s00728af0 {
    virtual ~il2c_vc0_s00728af0();
};

struct C_00721810_s00728af0 { void FUN_00721810(unsigned int, unsigned int); };
int __cdecl FUN_00722a80(...);
void il2c_release_s00728af0();
__forceinline void il2c_gone_s00728af0(int x) { if (x) il2c_release_s00728af0(); }
struct G1_s00728af0 {
    int v_l32[5];
    __forceinline G1_s00728af0() {
        (*(int*)&v_l32[0]) = (int)((int)(0));
        (*(int*)&v_l32[1]) = (int)((int)(0));
        (*(int*)&v_l32[2]) = (int)((int)(0));
    }
    __forceinline ~G1_s00728af0() {
        int t1089;
        t1089 = (int)((*(int*)&v_l32[0]));
        if (t1089 != (int)(0)) {
            if ((int)*(int*)((char*)(t1089) - 4) != (int)(0)) {
                operator delete[]((void*)(t1089));
            }
        }
    }
};
struct G0_s00728af0 {
    int v_l48[4];
    __forceinline G0_s00728af0() {
        (*(int*)&v_l48[0]) = (int)((int)(0));
        (*(int*)&v_l48[1]) = (int)((int)(0));
        (*(unsigned short*)&v_l48[2]) = (unsigned short)((unsigned short)((int)(4)));
        (*(unsigned short*)((char*)&v_l48[0] + 10)) = (unsigned short)((unsigned short)((int)((int)(4))));
        (*(int*)&v_l48[3]) = (int)((int)(0));
    }
    __forceinline ~G0_s00728af0() {
        il2c_gone_s00728af0(0);
    }
};

struct il2c_m1_s00728af0 {
    __forceinline void f() {
        int t1011;
        int t1012;
        int t1014;
        int t1030;
        t1011 = (int)(*(int*)((char*)this));
        t1012 = (int)(*(int*)((char*)this + 4));
        t1014 = (int)FUN_00722a80((unsigned int)(t1012), (unsigned int)(t1012), (unsigned int)(t1011));
        ((C_00721810_s00728af0*)((int)this))->FUN_00721810((unsigned int)(t1014), (unsigned int)(((int)(*(int*)((char*)((int)this) + 4)))));
        t1030 = (int)(((int)(((int)(t1012 - t1011)) / (int)(-100))) * (int)100);
        *(int*)((char*)((int)this) + 4) += t1030;
    }
};

// @ 0x00728af0
void SP::cMeshClusterer::Cluster(SP::cMeshData* a4, float a8)
{
    char* self = (char*)this;
    int t1007;
    int t1008;
    int t1039;
    int t1041;
    int t1044;
    int t1048;
    int t1056;
    int t1062;
    int t1066;
    int t1070;
    int t1079;
    int t1080;
    int t33;
    t1007 = (int)((int)(*(int*)g_015fd918));
    t1008 = ((const SP::cDirectPropertyList*)t1007)->GetIntProperty(95775120);
    *(int*)((char*)((int)(self)) + 140) = (int)(t1008);
    ((il2c_m1_s00728af0*)((int)((int)(self) + (int)12)))->f();
    *(int*)((char*)((int)(self)) + 48) = (int)((int)(0));
    {
        G0_s00728af0 o0;
        Handle* __restrict handle = (Handle*)((int)(self) + (int)32);
        handle->Assign((const Handle*)&o0.v_l48);
    }
    t1039 = (int)(*(int*)((char*)((int)(self)) + 8));
    if ((int)(a4) != t1039) {
        if ((int)(a4) != (int)(0)) {
            t1041 = (int)((int)(a4) + (int)4);
            _InterlockedExchangeAdd((long volatile*)(t1041), (long)((int)(1)));
        }
        *(int*)((char*)((int)(self)) + 8) = (int)((int)(a4));
        if (t1039 != (int)(0)) {
            t1044 = (int)(t1039 + (int)4);
            t1048 = (int)_InterlockedDecrement((long volatile*)(t1044));
            if (t1048 == (int)0) {
                _InterlockedExchange((long volatile*)(t1044), (long)((int)(1)));
                delete (il2c_vc0_s00728af0*)(t1039);
            }
        }
    }
    t1056 = (int)(*(int*)((char*)((int)(self)) + 8));
    *(float*)((char*)((int)(self)) + 132) = a8;
    if (((int)(*(int*)((char*)(t1056) + 28))) == (int)*(int*)((char*)(t1056) + 32)) {
        return;
    }
    ::SP::PushIndices((SP::cMeshData*)t1056);
    t1062 = (int)(*(int*)((char*)((int)(self)) + 8));
    ::FUN_00735470((::cSectionMesh_0073a4b0*)t1062, true);
    t1066 = (int)(*(int*)((char*)((int)(self)) + 8));
    ::ExportSubMeshRemap((SP::cMeshData*)t1066);
    G1_s00728af0 o1;
    t1070 = (int)(*(int*)((char*)((int)(self)) + 8));
    ::CollectVertexIndices((const ::Mesh20*)t1070, (::VecInt*)&o1.v_l32, 22, 15, 14);
    ::SetupMeshClusterer(this);
    t1079 = (int)(*(int*)((char*)((int)(self)) + 116));
    t1080 = (int)(t1079 - (int)*(int*)((char*)((int)(self)) + 112));
    t33 = (int)(t1080 & (int)(-4));
    if (t33 == (int)0) {
        return;
    }
    CollapseEdges();
    CreateClusterInfo();
    return;
}

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0140a660[];
extern "C" unsigned char g_0140d178[];
struct C_007c7a40_s00733640 { void FUN_007c7a40(unsigned int, unsigned int); };
struct S0_s00733640 { char pad[4]; __forceinline S0_s00733640(char* self, int a4) {

        *(int*)((char*)((int)(self))) = (int)((int)g_013eb938);
    } ~S0_s00733640(); };
struct S1_s00733640 { char pad[4]; __forceinline S1_s00733640(char* self, int a4) {
        int t1006;
        *(int*)((char*)((int)(self)) + 4) = (int)((int)g_013ef094);
        t1006 = (int)((int)(self) + (int)8);
        _InterlockedExchange((long volatile*)(t1006), (long)((int)(0)));
    } ~S1_s00733640(); };
struct CtorObj_s00733640 { S0_s00733640 m0; S1_s00733640 m1; char mArray[0x24 - 8]; CtorObj_s00733640(int a4); };

// @ 0x00733640
CtorObj_s00733640::CtorObj_s00733640(int a4) : m0((char*)this, a4), m1((char*)this, a4)
{
    char* self = (char*)this;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int v_l28[4];
    int t1023;
    int t1024;
    int t1025;
    t1009 = (int)((int)(a4));
    t1010 = (int)((int)&a4);
    t1011 = (int)((int)(self) + (int)12);
    *(int*)((char*)((int)(self))) = (int)((int)g_0140a660);
    *(int*)((char*)((int)(self)) + 4) = (int)((int)g_0140d178);
    ((C_007c7a40_s00733640*)(t1011))->FUN_007c7a40((unsigned int)(t1009), (unsigned int)(t1010));
    t1016 = (int)((int)(a4));
    t1017 = (int)(*(int*)((char*)(t1011)));
    int& t1017_r = t1017;
    t1018 = (int)((int)&v_l28);
    FUN_0047cae0(t1017_r, t1009, (void*)t1018, t1016);
    t1023 = (int)(t1009 * (int)16);
    t1024 = (int)(t1023 + (int)*(int*)((char*)(t1011)));
    *(int*)((char*)(t1011) + 4) = (int)(t1024);
    *(int*)((char*)((int)(self)) + 32) = (int)((int)0);
    return;
}

struct Descriptor;
struct UVBuffer { Descriptor MakeDescriptor(); };    // 0x006c32f0 (SPEngine/_at_006c0000.cpp)
namespace s00733a50 {
// A view of an array whose owner is counted: SP::cEltArrayRef.
struct ArrayRef {
    int mCount;
    char* mpData;
    uint16_t mSize, mStride;
    ContV* mpOwner;
    ~ArrayRef() { if (mpOwner) mpOwner->Release(); }
    void operator=(const ArrayRef& o) { ((Handle*)this)->Assign((const Handle*)&o); }
    int size() const { return mCount; }
    template <class T> const T& Get(int i) const { return *(const T*)(mStride * i + mpData); }
};
struct Vec2 { float x, y; };
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
struct Pair { uint32_t a, b; };
struct Element {                                     // one vertex element of a mesh
    int mUsage;
    int m04;
    int mFormat;
    int m0c;
    ArrayRef mData;
};
inline bool IsVector(int usage) { return usage >= 2 && usage <= 4; }
template <class T> struct Array { void* m00; void* m04; int m08; T* mpBegin; };
#define Data3(a) (((Array<Vec3>*)(a))->mpBegin)
#define Data4(a) (((Array<Vec4>*)(a))->mpBegin)
#define Data2(a) (((Array<Vec2>*)(a))->mpBegin)
// The arrays' AsRef(), one for each element type.
#define AsRef3(array) (((SP::cEltArrayT<cSPVector3>*)(array))->*(ArrayRef (SP::cEltArrayT<cSPVector3>::*)())&SP::cEltArrayT<cSPVector3>::AsRef)()
#define AsRef4(array) (((ContV*)(array))->*(ArrayRef (ContV::*)())&ContV::Make16)()
#define AsRef2(array) (((UVBuffer*)(array))->*(ArrayRef (UVBuffer::*)())&UVBuffer::MakeDescriptor)()

// @ 0x00733a50  turns a packed vertex element into floats: normals to three, colors and shorts to two or four.
void FUN_00733a50(void* p)
{
    Element* const element = (Element*)p;
    switch (element->mFormat) {
    case 7:
    case 10: {
        ArrayRef& data = element->mData;
        if (IsVector(element->mUsage)) {
            ::CtorObj* const out = new ("Graphics", 0, 0, 0, 0) ::CtorObj(data.size());
            for (int i = 0; i < data.size(); ++i)
                UnpackColor(data.Get<uint32_t>(i), &Data3(out)[i].x);
            element->mFormat = 3;
            data = AsRef3(out);
        } else {
            float scale = 1.0f;
            if (element->mFormat == 10)
                scale = 1.0f / 255.0f;
            CtorObj_s00733640* const out = new ("Graphics", 0, 0, 0, 0) CtorObj_s00733640(data.size());
            for (int i = 0; i < data.mCount; ++i) {
                const uint32_t packed = data.Get<uint32_t>(i);
                const float x = (float)(int)(uint8_t)packed * scale, y = (float)(int)(uint8_t)(packed >> 8) * scale, z = (float)(int)(uint8_t)(packed >> 16) * scale, w = (float)(int)(packed >> 24) * scale;
                Vec4& v = Data4(out)[i];
                v.x = x; v.y = y; v.z = z; v.w = w;
            }
            element->mFormat = 4;
            data = AsRef4(out);
        }
        break;
    }
    case 8:
    case 11: {
        ArrayRef& data = element->mData;
        ResObj6e0* const out = new ("Graphics", 0, 0, 0, 0) ResObj6e0(data.size());
        float scale = 1.0f;
        if (element->mFormat == 11)
            scale = 3.051851e-05f;
        for (int i = 0; i < data.mCount; ++i) {
            const uint32_t packed = data.Get<uint32_t>(i);
            const float x = (float)(int)(short)packed * scale, y = (float)(int)(short)(packed >> 16) * scale;
            Vec2& v = Data2(out)[i];
            v.x = x; v.y = y;
        }
        data = AsRef2(out);
        element->mFormat = 2;
        break;
    }
    case 9:
    case 12: {
        ArrayRef& data = element->mData;
        CtorObj_s00733640* const out = new ("Graphics", 0, 0, 0, 0) CtorObj_s00733640(data.size());
        float scale = 1.0f;
        if (element->mFormat == 12)
            scale = 3.051851e-05f;
        for (int i = 0; i < data.mCount; ++i) {
            const Pair packed = data.Get<Pair>(i);
            const uint32_t a = packed.a, b = packed.b;
            const float x = (float)(int)(short)a * scale, y = (float)(int)(short)(a >> 16) * scale, z = (float)(int)(short)b * scale, w = (float)(int)(short)(b >> 16) * scale;
            Vec4& v = Data4(out)[i];
            v.x = x; v.y = y; v.z = z; v.w = w;
        }
        data = AsRef4(out);
        element->mFormat = 4;
        break;
    }
    }
}
#undef AsRef2
#undef AsRef3
#undef AsRef4
}  // namespace s00733a50

template<class T> __forceinline void il2c_swap_s007353c0(T& a, T& b) { T x = a; a = b; b = x; }
struct G0_s007353c0 {
    int v_l36[6];
    __forceinline G0_s007353c0(char* self) {
        ((SpanHolder*)&v_l36)->Init((const int*)self);
    }
    __forceinline ~G0_s007353c0() {
        int t1030;
        t1030 = (int)((*(int*)&v_l36[0]));
        if (t1030 != (int)0) {
            if (t1030 != (*(int*)&v_l36[4])) {
                operator delete[]((void*)t1030);
            }
        }
    }
};

// @ 0x007353c0
void Vec::FUN_007353c0(Vec* a4)
{
    char* self = (char*)this;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    t1006 = (int)((int)(a4) + (int)12);
    if (((int)((int)(self) + (int)12)) == t1006) {
        il2c_swap_s007353c0(*(int*)((char*)((int)(self))), *(int*)((char*)((int)(a4))));
        il2c_swap_s007353c0(*(int*)((char*)((int)(self)) + 4), *(int*)((char*)((int)(a4)) + 4));
        il2c_swap_s007353c0(*(int*)((char*)((int)(self)) + 8), *(int*)((char*)((int)(a4)) + 8));
        return;
    }
    G0_s007353c0 o0(self);
    ((Vec3Vec*)self)->AssignInts((Vec3Vec*)a4);
    ((Vec3Vec*)a4)->AssignInts((Vec3Vec*)&o0.v_l36);
    return;
}

extern "C" unsigned char g_013eb8a4[];
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct il2c_vc0_s007366e0 {
    virtual void s0();
};
struct il2c_vc1_s007366e0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s007366e0 {
    virtual void s0();
};
struct il2c_vc3_s007366e0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4_s007366e0 {
    virtual void s0();
    virtual void s1();
};

struct G1_s007366e0 {
    int v_l28[4];
    __forceinline G1_s007366e0(int t1017, int t1061, int& t1069) {
        int t1062;
        t1062 = (((ContV*)t1061)->*reinterpret_cast<int (ContV::*)(void*)>(&ContV::Make4))((void*)&v_l28);
        *(int*)((char*)(t1017)) = (int)(((int)(*(int*)((char*)(t1062)))));
        *(int*)((char*)(t1017) + 4) = (int)(((int)(*(int*)((char*)(t1062) + 4))));
        *(unsigned short*)((char*)(t1017) + 8) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1062) + 8))));
        *(unsigned short*)((char*)(t1017) + 10) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1062) + 10))));
        t1069 = (int)(*(int*)((char*)(t1062) + 12));
    }
    __forceinline ~G1_s007366e0() {
        if (((int)((*(int*)&v_l28[3]))) != (int)0) {
            ((il2c_vc4_s007366e0*)(((int)((*(int*)&v_l28[3])))))->s1();
        }
    }
};
// @ 0x007366e0
__declspec(noinline) void SP::PushIndices(SP::cMeshData* a4)
{
    int t1002;
    int t1012;
    int t1017;
    int t1019;
    int t1024;
    int t1029;
    int t1030;
    int t1045;
    int t1046;
    int t1049;
    int t1054;
    int t1058;
    int t1061;
    int t1069;
    int t1070;
    t1002 = (int)((int)(a4));
    t1012 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 32))) - (int)*(int*)((char*)(t1002) + 28))) / (int)140);
    if (t1012 > (int)0) {
        int v_l36;
        int v_l40;
        v_l40 = (int)((int)0);
        v_l36 = (int)(t1012);
        for (;;) {
            t1017 = (int)(((int)(*(int*)((char*)(t1002) + 28))) + v_l40);
            t1019 = (int)(t1017 + (int)68);
            if (((int)(*(int*)((char*)(t1017) + 68))) == (int)*(int*)((char*)(t1019) + 4)) {
                ((::Vec16*)t1019)->resize(1);
                t1024 = (int)(*(int*)((char*)(t1019)));
                *(int*)((char*)(t1024)) = (int)(((int)(*(int*)((char*)(t1017)))));
                *(int*)((char*)(t1024) + 4) = (int)(((int)(*(int*)((char*)(t1017) + 4))));
                *(unsigned short*)((char*)(t1024) + 8) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1017) + 8))));
                *(unsigned short*)((char*)(t1024) + 10) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1017) + 10))));
                t1029 = (int)(*(int*)((char*)(t1017) + 12));
                char* op1 = (char*)(t1024) + 12;
                t1030 = (int)(*(int*)(op1));
                if (t1029 != t1030) {
                    if (t1029 != (int)0) {
                        ((il2c_vc0_s007366e0*)(t1029))->s0();
                    }
                    *(int*)((char*)(t1024) + 12) = (int)(t1029);
                    if (t1030 != (int)0) {
                        ((il2c_vc1_s007366e0*)(t1030))->s1();
                    }
                }
                t1045 = (int)((int)0);
                t1046 = (int)(((int)(((int)(*(int*)((char*)(t1017) + 24))) - (int)*(int*)((char*)(t1017) + 20))) >> (int)2);
                if (t1046 > (int)0) {
                    do {
                        *(unsigned short*)((char*)(((int)(*(int*)((char*)(t1017) + 20)))) + (t1045)*4 + 2) = (unsigned short)((unsigned short)((int)(0)));
                        t1045 = (int)(t1045 + (int)1);
                    } while (t1045 < t1046);
                }
                t1049 = (int)(*(int*)((char*)(t1017)));
                *(int*)((char*)(t1017) + 16) = (int)(t1049);
                t1054 = (int)(new ((const char*)g_013eb8a4, 0, 0u, (const char*)0, 0) ::IntArray_00723680(t1049));
                t1058 = (int)((int)0);
                if (t1049 > (int)0) {
                    do {
                        *(int*)((char*)(((int)(*(int*)((char*)(t1054) + 12)))) + (t1058)*4) = (int)(t1058);
                        t1058 = (int)(t1058 + (int)1);
                    } while (t1058 < t1049);
                }
                t1061 = (int)(t1054);
                G1_s007366e0 o1(t1017, t1061, t1069);
                char* op2 = (char*)(t1017) + 12;
                t1070 = (int)(*(int*)(op2));
                if (t1069 != t1070) {
                    if (t1069 != (int)0) {
                        ((il2c_vc2_s007366e0*)(t1069))->s0();
                    }
                    *(int*)((char*)(t1017) + 12) = (int)(t1069);
                    if (t1070 != (int)0) {
                        ((il2c_vc3_s007366e0*)(t1070))->s1();
                    }
                }
            }
            v_l40 = (int)(v_l40 + (int)140);
            v_l36 = (int)(v_l36 - (int)1);
            if (v_l36 == (int)0) {
                break;
            }
            t1002 = (int)((int)(a4));
        }
    }
    return;
}

// @ 0x01211360 __unwindfunclet$?FUN_00733a50@s00733a50@@YAXPAX@Z$0
// Cleans up the temporary allocations used to convert packed vertex elements to floats.

// @ 0x01210ad0 __unwindfunclet$??0Chart_00723930@@QAE@ABU0@@Z$0
// Unwind the chart copy and ExportSubMeshRemap in their original order.
template <typename T>
static __forceinline void DestroyMeshElements(T* first, T* last)
{
    T* p;
    T* iterators[3];  // VC9 reserves three iterator slots in the /Od loop.
    for (p = first; p < last; ++p)
        p->~T();
}

template <typename T>
static __forceinline void DeallocateMeshStorage(T* storage, unsigned bytes)
{
    if (((unsigned*)storage)[-1]) {
        T* allocation = storage;
        EASTL_allocator_deallocate(allocation);
    }
}

#pragma optimize("", off)
ChartEntryVector::~ChartEntryVector()
{
    DestroyMeshElements(mpBegin, mpEnd);
    FreeStorage();
}

void ChartEntryVector::FreeStorage()
{
    if (mpBegin)
        DeallocateMeshStorage(mpBegin, (mpCapacity - mpBegin) * sizeof(*mpBegin));
}

ChartFloatVector::~ChartFloatVector()
{
    DestroyMeshElements(mpBegin, mpEnd);
    FreeStorage();
}

void ChartFloatVector::FreeStorage()
{
    if (mpBegin)
        DeallocateMeshStorage(mpBegin, (mpCapacity - mpBegin) * sizeof(*mpBegin));
}

__forceinline RemapIndices::~RemapIndices()
{
    DestroyMeshElements(mpBegin, mpEnd);
    FreeStorage();
}
#pragma optimize("", on)

#ifdef SP_MESH_JOIN_UNWIND
#pragma optimize("gt", on)
__forceinline
#endif
void RemapIndices::FreeStorage()
{
    if (mpBegin)
        DeallocateMeshStorage(mpBegin, (mpCapacity - mpBegin) * sizeof(*mpBegin));
}

// @ 0x00723930
Chart_00723930::Chart_00723930(const Chart_00723930& other)
    : i0(other.i0), f4(other.f4), f8(other.f8), iC(other.iC), i10(other.i10), v14(other.v14),
      f28(other.f28), f2C(other.f2C), b30(other.b30), v34(other.v34), v48(other.v48),
      i5C(other.i5C), i60(other.i60), i64(other.i64)
{
}

// @ 0x00723d60
void __cdecl ExportSubMeshRemap(SP::cMeshData* mesh)
{
    PairVec pv;

    int key = LookupView(mesh, 1, 0, 0, 0xe);
    if (key >= 0) {
        int i = 0;
        int nItems = (int)(mesh->mSections.mpEnd - mesh->mSections.mpBegin);
        for (; i < nItems; ++i) {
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
                pv.mpBegin[p].first = -1;
                pv.mpBegin[p].second = -1;
            }

            SP::cEltArrayRef tmp(item->mVertIndices.mNumElts, 0, 8, 8, 0, false);
            AllocViewE(&tmp);

            RemapIndices map(item->mVertIndices.mNumElts);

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
            pv.mpEnd -= pv.mpEnd - pv.mpBegin;
            StoreViewE(mesh, 0x16, i, 0xf, 7, &tmp);
        }
    }
}
