// The welding pass is in a file of its own: beside the bodies of the functions it calls (SPGraphicsMeshJoin.cpp,
// SPGraphicsMeshData.cpp) the compiler keeps the source array's fields in registers across the calls.
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IRefCount.h"
#include "SP/cEltArrayRef.h"
#include "SP/cEltArrayRefT.h"
#include "SP/cIndexArrayRef.h"
#include "SP/cMDElementArray.h"
#include "SP/cMDFormatEntry.h"
#include "SP/cMDSection.h"
#include "SP/cMeshData.h"
#include "cSPVector3.h"
#include "eastl/allocator.h"
#include "eastl/vector.h"
#include <new>

#define EASTL_ALLOCATOR_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" void __cdecl EASTL_allocator_deallocate(void* p) throw();  // 0x00f47380

namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28

struct Obj15;
void Obj15_copy(const Obj15* src, Obj15* dst);                        // 0x007201b0, allocates dst as large as src
struct MeshEntries;
void SetEntryKey(MeshEntries* m, int entry, int key, int arg);        // 0x0071f040

namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template <typename T, typename Allocator> class vector_s5690 {
public:
    void DoInsertValue(T* position, const T& value);                  // 0x004b5ad0
};
} }
struct BakedArenaThing {                                               // defined in SPEngine/_at_006c0000.cpp
    int mFields[9];
    BakedArenaThing();                                                 // 0x006c3510, an empty cEltArrayT<cSPVector3>
};

namespace SP {
void PushIndices(cMeshData* meshData);                                 // 0x007366e0
int FindEltArrayIndex(const cMeshData* meshData, tMDSemantic semantic, int number, tMDDataType type, tMDElementClass eltClass); // 0x0071ddc0
int GetFormatIndex(const cMeshData* meshData, int section, int eltArray);  // 0x0071e040
void WeldVertices(cMeshData* meshData);

inline cEltArrayRef::cEltArrayRef(cEltArrayRef const& o)
    : mNumElts(o.mNumElts), mData(o.mData), mEltSize(o.mEltSize), mEltStride(o.mEltStride), mDataRC(o.mDataRC) {}
inline cEltArrayRef::cEltArrayRef(int n, void* data, int size, int stride, EA::COM::IRefCount* rc, bool)
    : mNumElts(n), mData((unsigned char*)data), mEltSize((unsigned short)size), mEltStride((unsigned short)stride), mDataRC(rc) {}
inline cIndexArrayRef::cIndexArrayRef(cIndexArrayRef const& o) : cEltArrayRef(o) {}
inline cIndexArrayRef::cIndexArrayRef() : cEltArrayRef(0, 0, 0, 0, 0, false) {}
inline cIndexArrayRef::~cIndexArrayRef() {}
__forceinline cIndexArrayRef& cIndexArrayRef::operator=(cIndexArrayRef const& o)
{
    mNumElts = o.mNumElts;
    mData = o.mData;
    mEltSize = o.mEltSize;
    mEltStride = o.mEltStride;
    EA::COM::IRefCount* pNew = o.mDataRC.mpObject;
    EA::COM::IRefCount* const& rOld = mDataRC.mpObject;
    EA::COM::IRefCount* const pOld = rOld;
    if (pNew != pOld) {
        if (pNew)
            pNew->AddRef();
        mDataRC.mpObject = pNew;
        if (pOld)
            pOld->Release();
    }
    return *this;
}

template <typename T>
inline T& EltAt(cEltArrayRef& r, int i) { return *(T*)(r.mData + i * r.mEltStride); }

template <typename T>
class MeshVector : public eastl::vector<T, eastl::sp_vector_allocator> {
public:
    __forceinline void DoInsertValue(T* position, const T& value)
    {
        ((s004b5690::eastl::vector_s5690<T, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue(position, value);
    }
    void push_back(const T& value)
    {
        if (this->mpEnd < this->mpCapacity) {
            T* p = this->mpEnd++;
            if (p) ::new (p) T(value);
        } else {
            DoInsertValue(this->mpEnd, value);
        }
    }
};
template <typename T>
struct cEltArrayT : public EA::COM::IRefCount {
    void* mpInterfaceVtbl;
    int mRefCount;
    MeshVector<T> mEltData;                                            // +0x0c
    uint32_t mField20;
    cEltArrayRefT<T> AsRef();                                          // 0x007217c0
};
}  // namespace SP

// A vector of zeros.
struct IndexRemap {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    int mAllocator[2];
    static __forceinline void* Allocate(const uint32_t& size)
    {
        return ::operator new[](size, "Graphics", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
    }
    static __forceinline uint32_t* DoAllocate(uint32_t n)
    {
        return n ? (uint32_t*)Allocate(n * sizeof(uint32_t)) : 0;
    }
    static __forceinline void Fill(uint32_t* first, uint32_t n, const uint32_t& value)
    {
        for (; n > 0; --n, ++first) *first = value;
    }
    __forceinline explicit IndexRemap(uint32_t n)
    {
        uint32_t** const ppBegin = &mpBegin;
        *ppBegin = DoAllocate(n);
        mpCapacity = mpBegin + n;
        Fill(mpBegin, n, 0);
        mpEnd = mpCapacity;
    }
    ~IndexRemap()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            EASTL_allocator_deallocate(mpBegin);
    }
    uint32_t& operator[](uint32_t i) { return mpBegin[i]; }
};

// The points seen so far, with their new indices: the texture charts' hash_map<cSPVector3, int>.
struct FChartNode { float kx, ky, kz; int f0c; FChartNode* next; };
struct ChartIterF {
    FChartNode* mpNode; FChartNode** mpBucket;
    ChartIterF(FChartNode* n, FChartNode** b) : mpNode(n), mpBucket(b) {}
    explicit ChartIterF(FChartNode** b) : mpNode(*b), mpBucket(b) {}
};
struct ChartHash { ChartIterF FindF(const float* key); };              // 0x007219f0
struct ChartHashFind_s00722b20 { int FindOrInsert(int key); };         // 0x00722b20
struct PointIndexMap {
    void* mFunctors;
    FChartNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    int mAllocator;
    __forceinline void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (FChartNode**)&eastl::gpEmptyBucketArray[0];
        mnElementCount = 0;
        mnNextResize = 0;
    }
    PointIndexMap()
    {
        mfMaxLoadFactor = 1.0f;
        mfGrowthFactor = 2.0f;
        mnBucketCount = 0;
        mnElementCount = 0;
        reset();
    }
    ~PointIndexMap()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            EASTL_allocator_deallocate(mpBucketArray);
    }
    void DoFreeNodes(FChartNode** pBucketArray, uint32_t n) throw();   // 0x007611f0
    __forceinline ChartIterF find(const cSPVector3& point) { return ((ChartHash*)this)->FindF(&point.x); }
    __forceinline ChartIterF end() { return ChartIterF(mpBucketArray + mnBucketCount); }
    __forceinline int& operator[](const cSPVector3& point)
    {
        return *(int*)((ChartHashFind_s00722b20*)this)->FindOrInsert((int)&point);
    }
};

// Gives points at the same position one index, so that the faces around them share it.
// @ 0x00722d00
void SP::WeldVertices(SP::cMeshData* meshData)
{
    PushIndices(meshData);
    int pointArrayIndex = FindEltArrayIndex(meshData, (tMDSemantic)1, 0, (tMDDataType)3, (tMDElementClass)0xe);
    if (pointArrayIndex < 0 || meshData->mEltArrays.mpBegin[pointArrayIndex].mClass != 0)
        return;
    SP::cEltArrayRef& points = meshData->mEltArrays.mpBegin[pointArrayIndex].mArray;

    PointIndexMap pointMap;
    IndexRemap indicesRemap(points.mNumElts);
    cEltArrayT<cSPVector3>* newPoints = (cEltArrayT<cSPVector3>*)new ("Graphics", 0, 0, 0, 0) BakedArenaThing;
    int newIndex = 0;
    for (int i = 0; i < points.mNumElts; i++) {
        cSPVector3 point(EltAt<cSPVector3>(points, i));
        ChartIterF it = pointMap.find(point);
        if (it.mpNode != pointMap.end().mpNode) {
            indicesRemap[i] = it.mpNode->f0c;
        } else {
            indicesRemap[i] = newIndex;
            pointMap[point] = newIndex;
            newIndex++;
            newPoints->mEltData.push_back(point);
        }
    }
    (SP::cIndexArrayRef&)meshData->mEltArrays.mpBegin[pointArrayIndex].mArray = (const SP::cIndexArrayRef&)newPoints->AsRef();

    for (int is = 0, numSections = (int)(meshData->mSections.mpEnd - meshData->mSections.mpBegin); is < numSections; is++) {
        int eltIndicesIndex = GetFormatIndex(meshData, is, pointArrayIndex);
        if (eltIndicesIndex < 0)
            continue;
        SP::cMDSection& section = meshData->mSections.mpBegin[is];
        SP::cIndexArrayRef srcEltIndices(section.mEltIndices.mpBegin[section.mFormat.mpBegin[eltIndicesIndex].mIndices]);
        SP::cIndexArrayRef dstEltIndices;
        ::Obj15_copy((const ::Obj15*)&srcEltIndices, (::Obj15*)&dstEltIndices);
        if (srcEltIndices.mEltSize == 4) {
            for (int i = 0; i < srcEltIndices.mNumElts; i++)
                EltAt<uint32_t>(dstEltIndices, i) = indicesRemap[EltAt<uint32_t>(srcEltIndices, i)];
        } else if (srcEltIndices.mEltSize == 2) {
            for (int i = 0; i < srcEltIndices.mNumElts; i++)
                EltAt<uint16_t>(dstEltIndices, i) = (uint16_t)indicesRemap[EltAt<uint16_t>(srcEltIndices, i)];
        }
        ::SetEntryKey((::MeshEntries*)meshData, is, eltIndicesIndex, (int)&dstEltIndices);
    }
}
