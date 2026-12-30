// src/game/SPEngine/SPGraphicsMeshRenderware.cpp -- retail SPGraphicsMeshRenderware.obj
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "game/typedefs.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>
#include <xmmintrin.h>

#include "EA/AutoRefCount.h"
#include "EA/COM/IRefCount.h"
#include "EA/RefCounted.h"
#include "rw/graphics/BuildState.h"
#include "rw/graphics/EmbeddedState.h"
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include "rw/collision/Aggregate.h"
#include "rw/collision/TriangleKDTreeProcedural.h"
#include "rw/graphics/Behaviour.h"
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/Mesh.h"
#include "rw/math/vpu/Vector3.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "SP/cClusterInfo.h"
#include "SP/cMeshClusterer.h"
#include "SP/cEltArrayRef.h"
#include "SP/cIndexArrayRef.h"
#include "SP/cMDElementArray.h"
#include "SP/cMDFormatEntry.h"
#include "SP/cMDPrimitive.h"
#include "SP/cMDSection.h"
#include "SP/cMaterialManager.h"
#include "SP/cMeshData.h"
#include "SP/MeshDataFunctions.h"
#include "SP/cTriToRegionMap.h"
#include "eastl/allocator.h"
#include "eastl/vector.h"
#include "eastl/fixed_vector.h"
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char const kEastlAllocFile[];
void pushShaderDataNull();  // 0x00777bf0
void FUN_00777c10();  // 0x00777c10
namespace SP { struct cMeshData; }
namespace SP { int GetFormatIndex(::SP::cMeshData const*, int, int); }  // 0x0071e040

// -----------------------------------------------------------------------------
// External retail callees and globals (with retail VAs)
// -----------------------------------------------------------------------------

extern void* const vtbl_Init0;                                                  // @ 0x013eb938
extern void* const vtbl_Init1;                                                  // @ 0x013ef094
extern void* const vtbl_Final0;                                                 // @ 0x0140a660
extern void* const vtbl_Final1;                                                 // @ 0x0140d178
extern const uint32_t kIndexMasksBySize[];                                      // @ 0x0140d15c, by element size
extern const uint32_t kIndexMasks[];                                            // @ 0x0140d160, by element size - 1
extern const int kRwPrimTypes[];                                                // @ 0x01536f0c
extern "C" unsigned int g_primitiveType = 0;                                    // @ 0x016f85a8
extern unsigned int g_softStateUpdated;                                         // @ 0x016f9110

void operator delete[](void* p);                                                // @ 0x00f47380
inline void* operator new(size_t size, const char* pName, int flags, unsigned dbg, const char* file, int line)
{
    return operator new[]((unsigned int)((unsigned)size), pName, flags, (unsigned int)((int)dbg), file, line);
}
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

extern "C" void __cdecl ConstructRange48(void* buf, int n, void* scratch, int count); // @ 0x0042f0a0
void* AllocEltBuffer(int size) throw();                                         // @ 0x00720010
extern "C" void __cdecl CallSlot0(void* obj);
extern "C" void __cdecl ReleaseObject(void* p);                                 // @ 0x00761170
extern "C" void __cdecl CompiledStateBegin(void* cs, void* unused);             // @ 0x011fd7b0
void* __cdecl StateCacheBegin(void* handle) throw();                            // @ 0x011fd7e0
void __cdecl StateCacheEnd() throw();                                           // @ 0x011fd820
void __cdecl StateCacheClearCount() throw();                                    // @ 0x011fd7d0
void GlobalState_D3D9Sync() throw();                                            // @ 0x011f21a0
extern "C" void __cdecl CollectMaterials(uint32_t* ids, int count, void* out);  // @ 0x00714260

const char kEastlAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// -----------------------------------------------------------------------------
// Forward declarations of internal functions
// -----------------------------------------------------------------------------

int ElementTypeFromRwFormat(int fmt);                                           // @ 0x00729430
int FormatSizeFromRwType(int type);                                             // @ 0x007294d0
int ToD3DDeclType(int type);                                                    // @ 0x00729560
int ToRwDecl(int semantic, int index);                                          // @ 0x007295f0
extern "C" void CopyStreamElements(struct VertexStream* dst, const struct DataAccessor* src, int rows) throw(...);                          // @ 0x007296e0
extern "C" void CopyStreamElementsIndexed(struct VertexStream* dst, const struct DataAccessor* src, const struct DataAccessor* idx, int rows) throw(...); // @ 0x00729760
double ComputeSplitCost(float* boxA, int nodePtr);                              // @ 0x007298b0
void* LockVertexBufferData(struct VBi* vb, void* p2, void** p3);                // @ 0x00729b20
void* LockIndexBufferData(struct IBuf* ib, void* p2, void** p3);                // @ 0x00729bd0
extern "C" void ComputeMeshBounds(struct MeshModel* model, struct Box6* box, float* radius) throw(...); // @ 0x00729c60
void PartitionSplitNode(struct SplitNode* node, const struct Box* box, struct Box* const* items, unsigned* idx, int n); // @ 0x00729de0
SplitNode* __fastcall ResetSplitNodeBounds(SplitNode* self);                    // @ 0x0072a080
void __fastcall ReleaseSmallVector(int* self);                                  // @ 0x0072a180
bool EvaluateSplitAxis(SplitNode* out, const Box* box, Box* const* items, unsigned* idx, unsigned n); // @ 0x0072a200
extern "C" void BuildMeshRenderware(void* pMesh, void* pTextures, void* pMeshes, void* pMaterials, void* pTexturesOut, void* pVertexBuffers, void* pVertexDescs, void* pIndexBuffers, void* pSemanticIndex) throw(...); // @ 0x0072b630
void BuildMeshListFromModels(int* vec, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9); // @ 0x0072c040

// -----------------------------------------------------------------------------
// Clean unified types
// -----------------------------------------------------------------------------

template <typename T>
struct RefPtr {
    T* mpObject;
    RefPtr(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    RefPtr(const RefPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
    RefPtr& operator=(const RefPtr& x) {
        T* const pObject = x.mpObject;
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    RefPtr& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};

template <typename T>
struct SmallVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }
    const T& operator[](int i) const { return mpBegin[i]; }
    void push_back(const T& v);
    void clear() { mpEnd = mpBegin; }
};

template <typename T, int N>
struct FixedSmallVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mOverflow;
    T* mpPoolBegin;
    uint32_t mPad;
    T mBuffer[N];

    FixedSmallVector() {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + N;
        mpPoolBegin = mBuffer;
    }
    explicit FixedSmallVector(int) {
        mpPoolBegin = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + N;
    }
    ~FixedSmallVector() {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[]((void*)mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }
    void DoInsertValue(T* position, const T& value);
    void push_back(const T& value) {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd++;
            if (p) *p = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};

// A FixedSmallVector that runs its elements' destructors, as EASTL's vector does.
template <typename T, int N>
struct FixedObjectVector : FixedSmallVector<T, N> {
    explicit FixedObjectVector(int n) : FixedSmallVector<T, N>(n) {}
    ~FixedObjectVector() {
        for (T* p = this->mpBegin; p < this->mpEnd; ++p)
            p->~T();
    }
};

template<> __declspec(noalias) void FixedSmallVector<uint32_t, 16>::DoInsertValue(uint32_t* position, const uint32_t& value);

struct IRefObject {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};

struct DataAccessor {
    int mCount;                                                 // +0x00
    char* mpData;                                               // +0x04
    uint16_t mFormat;                                           // +0x08
    uint16_t mStride;                                           // +0x0a
    IRefObject* mpOwner;                                        // +0x0c

    DataAccessor() : mCount(0), mpData(0), mFormat(4), mStride(4), mpOwner(0) {}
    ~DataAccessor() { if (mpOwner) mpOwner->Release(); }
    __forceinline DataAccessor& operator=(const DataAccessor& x) {
        mCount = x.mCount;
        mpData = x.mpData;
        mFormat = x.mFormat;
        mStride = x.mStride;
        IRefObject* p = x.mpOwner;
        if (p != mpOwner) {
            if (p) p->AddRef();
            IRefObject* old = mpOwner;
            mpOwner = p;
            if (old) old->Release();
        }
        return *this;
    }
    uint32_t Index(int i) const { return *(uint32_t*)(mpData + mStride * i) & kIndexMasks[mFormat - 1]; }
    template <typename T> T Index(int i) const { return (T)(*(uint32_t*)(mpData + mStride * i) & kIndexMasksBySize[mFormat]); }
    template <typename T> const T* At(int i) const { return (const T*)(mpData + mStride * i); }
};

struct MeshElement {
    int mSemantic;                                              // +0x00
    int mSemanticIndex;                                         // +0x04
    int mDataType;                                              // +0x08
    int mStream;                                                // +0x0c
    DataAccessor mData;                                         // +0x10
};

struct ElementRef { int16_t mElement; int16_t mIndexTable; };

struct SubMesh {
    DataAccessor mIndices;                                      // +0x00
    int mVertexCount;                                           // +0x10
    SmallVector<ElementRef> mElements;                          // +0x14
    uint32_t mPad24[8];                                         // +0x24
    SmallVector<DataAccessor> mIndexTables;                     // +0x44
    uint32_t mPad54[14];                                        // +0x54
};

struct PrimitiveGroup {
    int mPrimType;
    int mSubMesh;
    int mStart;
    int mEnd;
    int mMaterial;
};

struct SourceMesh {
    uint32_t mPad0[2];
    MeshElement* mpElements;                                    // +0x08
    uint32_t mPadC[4];
    SmallVector<SubMesh> mSubMeshes;                            // +0x1c
    uint32_t mPad2C;
    SmallVector<PrimitiveGroup> mPrims;                         // +0x30
};

struct VertexElement { uint16_t stream, offset; uint8_t type, method, usage, usageIndex; int rwDecl; };

struct VertexDescriptor_s011f2bc0;
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0* descriptor); // @ 0x011f2bc0
struct VertexDescription {
    void* pNextParent;
    void* pNextSibling;
    void* pDXDecl;
    uint16_t elementsCount;
    uint8_t lockFlags;                                          // +0x0e
    uint8_t stride;                                             // +0x0f
    int elementsUsed;
    int elementsHash;
    VertexElement elements[1];                                  // +0x18
    void Finalize();                                            // @ 0x011f3220
    void Refresh() { GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0*)this); }
};

struct BuildState {
    void SetField1230(int a, int b);                            // 0x011f9c10
    void D3D9SetVertexDescriptor(VertexDescription* d, int flags)
    {
        ((rw::graphics::BuildState*)this)->D3D9SetVertexDescriptor((const rw::graphics::VertexDescriptor*)d, (rw::graphics::Behaviour)flags);
    }
};

struct ShaderDataItem {
    char mPad[8];
    void Push();                                                // @ 0x007789d0
};

struct EmbeddedState {
    char mPad00[8];
    uint32_t mSoftStateDirty;                                   // +0x08
    int* D3D9GetShaderData(int id) { return (int*)((rw::graphics::EmbeddedState*)this)->D3D9GetShaderData((unsigned short)id); }
    void Dispatch() { ((rw::graphics::CompiledState*)this)->Dispatch(); }
};

struct Material { int mPad; EmbeddedState* mpState; };

// Retail SP::cMaterialManager has GetMaterial at slot 10 (+0x28) vs dev slot 35+
struct IMaterialManager {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24();
    virtual Material* GetMaterial(uint32_t id);                 // +0x28
};
namespace SP { class cIMaterialManager; cIMaterialManager* MaterialManager(); }    // @ 0x0067dd70
__forceinline IMaterialManager* GetMaterialManager() { return (IMaterialManager*)SP::MaterialManager(); }

struct ShaderMapEntry { int key; ShaderDataItem* value; };
struct ShaderMap { ShaderMapEntry* mpBegin; ShaderMapEntry* mpEnd; };
struct VertexBuffer {
    VertexDescription* mpDesc;                                  // +0x00
    void* mpD3dVB;                                              // +0x04
    uint32_t mBaseVertex;                                       // +0x08
    uint32_t mNumVertices;                                      // +0x0c
    uint32_t mUsage;                                            // +0x10
    uint32_t mPad14;                                            // +0x14
    void* m_disposableBuffer;                                   // +0x18
    void* Lock(int flags, int offset, int size);                // @ 0x011f3620
    void Unlock();                                              // @ 0x011f36a0
};
struct VertexBufferLock {
    void* mpData;
    VertexBuffer* mpBuffer;
    void GetElementStream(int* stream, int idx);                // @ 0x011f9ae0
    void GetElementStream(struct VertexStream* s, int idx) { GetElementStream((int*)s, idx); }
};
struct VertexStream { void* mpData; uint32_t mStride; };

struct IndexBuffer {
    uint32_t mPad0[2];                                          // +0x00
    uint32_t mNumIndices;                                       // +0x08
    IndexBuffer* Lock(int flags, struct IndexLock* out);        // @ 0x011f4f20
    void Unlock(struct IndexLock* il);                          // @ 0x011f4fd0
};
struct IndexLock { void* mpData; int mFormat; uint32_t mLockFlags; };

extern const char kIndexFormat32[8];                                            // @ 0x015d07b8
extern const char kIndexFormat16[8];                                            // @ 0x015d07b0
struct RwMesh {
    void SetVertexBuffer(int idx, VertexBuffer* vb);            // @ 0x011f9670
    void SetIndexBuffer(IndexBuffer* ib);                       // @ 0x011f96e0
    void SetIndexCount(uint32_t count) { ((rw::graphics::Mesh*)this)->SetNumIndices(count); }
};
// A texture: its count sits after the vtable and is changed atomically; the last Release deletes it through
// the virtual destructor (slot 0).
struct TextureObject {
    virtual ~TextureObject();
    volatile long mRefCount;                                    // +0x04
    void AddRef() { _InterlockedIncrement(&mRefCount); }
    void Release() {
        if (_InterlockedDecrement(&mRefCount) == 0) {
            _InterlockedExchange(&mRefCount, 1);
            delete this;
        }
    }
    void Release_b630() {
        long c = _InterlockedDecrement(&mRefCount);
        if (c == 0) {
            _InterlockedExchange(&mRefCount, 1);
            delete this;
        }
    }
};
struct TexturePtr {
    TextureObject* mpObject;
    TexturePtr() : mpObject(0) {}
    TexturePtr(const TexturePtr& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~TexturePtr() { if (mpObject) mpObject->Release(); }
};
struct TexturePtr_b630 {
    TextureObject* mpObject;
    TexturePtr_b630() : mpObject(0) {}
    TexturePtr_b630(const TexturePtr_b630& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~TexturePtr_b630() { if (mpObject) mpObject->Release_b630(); }
};
// The output vectors of 0x0072b630. Retail folds the grow path of every vector of pointers into one function.
struct PointerVectorBase {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAllocator;
    __declspec(noalias) void DoInsertValue(void** position, void* const& value);   // @ 0x006ec4a0
};
template <typename T>
struct PointerVector : PointerVectorBase {
    void push_back(T* value) {
        if (mpEnd < mpCapacity) {
            void** p = mpEnd++;
            if (p)
                *p = value;
        } else {
            void* v = value;
            DoInsertValue(mpEnd, v);
        }
    }
    void push_back_b630(T* const& value) {
        if (mpEnd < mpCapacity) {
            void** p = mpEnd++;
            if (p)
                *p = value;
        } else {
            DoInsertValue(mpEnd, *(void* const*)&value);
        }
    }
};
struct TexturePtrVector {
    TexturePtr* mpBegin;
    TexturePtr* mpEnd;
    TexturePtr* mpCapacity;
    uint32_t mAllocator;
    unsigned size() const { return static_cast<unsigned>(mpEnd - mpBegin); }
    TexturePtr& operator[](unsigned i) { return mpBegin[i]; }
    __declspec(noalias) void DoInsertValue(TexturePtr* position, const TexturePtr& value); // @ 0x00424430
    void push_back(const TexturePtr& value) {
        if (mpEnd < mpCapacity) {
            TexturePtr* p = mpEnd++;
            if (p)
                ::new(p) TexturePtr(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
    void push_back_b630(const TexturePtr_b630& value) {
        if (mpEnd < mpCapacity) {
            TexturePtr_b630* p = (TexturePtr_b630*)(mpEnd++);
            if (p)
                ::new(p) TexturePtr_b630(value);
        } else {
            DoInsertValue(mpEnd, *(const TexturePtr*)&value);
        }
    }
};

__forceinline int FindElement(SourceMesh* mesh, int sem, int idx, int type, int cls)
{
    return SP::FindEltArrayIndex((const SP::cMeshData*)mesh, (SP::tMDSemantic)sem, idx, (SP::tMDDataType)type, (SP::tMDElementClass)cls);
}
extern "C" void* __cdecl VectorDescr(int count) throw(...);                                 // @ 0x00761650
void __cdecl DestroyVertexDescriptor(VertexDescription* vd);                    // @ 0x00761130
BuildState* __cdecl CreateVertexBuffer(int flags, int a);                       // @ 0x007616f0
VertexBuffer* __cdecl CreateVertexBuffer(VertexDescription* desc, int nVerts, int a, int b); // @ 0x00762b70
inline VertexBuffer* LockVertexBuffer_b630(VertexBuffer* vb, VertexBufferLock& lock)
{
    uint32_t a1 = (uint32_t)(uintptr_t)vb;
    uint32_t a2 = a1;
    uint32_t a3 = a1;
    uint8_t stride = vb->mpDesc->stride;
    uint32_t n = vb->mNumVertices;
    uint32_t s1 = ((uintptr_t)vb & 0x100) ? (uint32_t)stride : (uint32_t)stride;
    uint8_t lo = (uint8_t)(stride + ((a2 + a3) - 2 * a1));
    int off = (int)lo * (int)vb->mBaseVertex;
    uint32_t size = s1 * n;
    void* p = vb->Lock(2, off, (int)size);
    if (!p)
        return 0;
    lock.mpData = p;
    lock.mpBuffer = vb;
    return vb;
}
inline VertexBuffer* LockVertexBuffer(VertexBuffer* vb, VertexBufferLock& lock)
{
    uint8_t stride = vb->mpDesc->stride;
    void* p = vb->Lock(2, stride * vb->mBaseVertex, stride * vb->mNumVertices);
    if (!p)
        return 0;
    lock.mpData = p;
    lock.mpBuffer = vb;
    return vb;
}
__forceinline void CopyElement(VertexStream* dst, const DataAccessor* src, int count) { CopyStreamElements(dst, src, count); }
__forceinline void CopyElementIndexed(VertexStream* dst, const DataAccessor* src, const DataAccessor* idx, int count) { CopyStreamElementsIndexed(dst, src, idx, count); }
IndexBuffer* __cdecl CreateIndexBuffer(const char* fmt, int a, int count, int b, int prim, int c); // @ 0x00762c60
extern "C" RwMesh* __cdecl CreateMesh(int count) throw(...);                                          // @ 0x00761840
extern "C" void* __cdecl FUN_007617a0(BuildState* bs) throw(...);                              // @ 0x007617a0
void __cdecl DestroyBuildState(BuildState* bs);                                 // @ 0x00761150
namespace SP {
void SetShaderData(rw::graphics::EmbeddedState* state);                         // @ 0x00777b50
__forceinline void SetShaderData(::EmbeddedState* state) { SetShaderData((rw::graphics::EmbeddedState*)state); }
}
struct VertexDescriptor_s011f21a0 {
    static int AreEqual(const VertexDescriptor_s011f21a0& a, const VertexDescriptor_s011f21a0& b); // @ 0x011f2e70
};
__forceinline bool VertexDescriptorAreEqual(VertexDescription* a, VertexDescription* b)
{
    return VertexDescriptor_s011f21a0::AreEqual(*(const VertexDescriptor_s011f21a0*)a, *(const VertexDescriptor_s011f21a0*)b) != 0;
}
void __cdecl SetVertexDescriptor(VertexDescription* vd);                        // @ 0x007611a0
extern "C" VertexDescription* g_vertexDescriptor;                                    // @ 0x016f65a0

template <typename T> void AddOutput(PointerVector<T>* vec, T* val) { if (vec) vec->push_back(val); }
template <typename T> inline T* AddOutput_b630(PointerVector<T>* vec, T* val) {
    if (vec) {
        if (vec->mpEnd < vec->mpCapacity) {
            void** p = vec->mpEnd++;
            if (p) *p = val;
        } else {
            vec->DoInsertValue(vec->mpEnd, *(void* const*)&val);
        }
    }
    return val;
}
inline void PushOutput(PointerVector<RwMesh>* vec, RwMesh* m) { if (vec) vec->push_back(m); }

// Types for 0x00729820..0x0072a8c0 (KD/BSP tree builder)
struct BspNodeBase {
    char mPad0[0x2c];
    BspNodeBase* mpLeft;                                        // +0x2c
    BspNodeBase* mpRight;                                       // +0x30
    void Free();                                                // @ 0x00729870
};

namespace EA { namespace Allocator {
struct FixedAllocatorBase_s0092_6410 {
    char pad[0x10];
    void* mpFree;                                               // +0x10
    void* Malloc();                                             // @ 0x004fde40
};
} }

struct ChartNode {
    char mPad0[8];                                              // +0x00
    float mSlotLo[3];                                           // +0x08
    float mSlotHi[3];                                           // +0x14
    int mA20;                                                   // +0x20
    int mA24;                                                   // +0x24
    int mIndex;                                                 // +0x28
    ChartNode* mpA;                                             // +0x2c
    ChartNode* mpB;                                             // +0x30
};
struct OutRec {
    int mNode;                                                  // +0x00
    int mIndex;                                                 // +0x04
    int mLoA;                                                   // +0x08
    int mLoB;                                                   // +0x0c
    int mMarkA;                                                 // +0x10
    int mMarkB;                                                 // +0x14
    float mValA;                                                // +0x18
    float mValB;                                                // +0x1c
};
struct OutBuf {
    void* mpRec;                                                // +0x00
    unsigned mCount;                                            // +0x04
};
struct WalkFrame {
    int mParent;
    int mFlag;
    ChartNode* mpDesc;
};

struct RegionRangeList {
    char* mpBegin;
    char* mpEnd;
    int Find(int x);                                            // @ 0x00729ad0
};

struct VertexBufferRaw { unsigned int FUN_011f3620(unsigned int lockFlags, unsigned int offset, unsigned int size); };
struct VDesc {
    uint8_t mPad[0xf];
    uint8_t mStride;
    uint8_t GetStride() const { return mStride; }
};
struct VBi {
    VDesc* m_desc;
    void* mPad4;
    uint32_t m_base;
    uint32_t m_numVertices;
    int mPad10[2];
    void* m_disposableBuffer;
};
struct LockHandle { void* mpPtr; void* mpPad1; void* mpPad2; };
struct IBuf {
    uint8_t mPad00[8];                                          // +0x00
    int mCount;                                                 // +0x08
    uint8_t mPad0c[0x0c];                                       // +0x0c
    void* mpData;                                               // +0x18
    unsigned Lock(unsigned flags, void* out);                   // @ 0x011f4f20
    void* Unlock(void** ptr);                                   // @ 0x011f4fd0
};

struct MeshStream {
    int nCount;                                                 // +0x00
    const float* mpVerts;                                       // +0x04
    uint16_t mFormat;                                           // +0x08
    uint16_t mStride;                                           // +0x0a
    IRefObject* mpOwner;                                        // +0x0c
    MeshStream(const MeshStream& x) : nCount(x.nCount), mpVerts(x.mpVerts), mFormat(x.mFormat), mStride(x.mStride), mpOwner(x.mpOwner) { if (mpOwner) mpOwner->AddRef(); }
    ~MeshStream() { if (mpOwner) mpOwner->Release(); }
};
struct StreamRecord {
    int mSemantic;                                              // +0x00
    int mSemanticIndex;                                         // +0x04
    int mDataType;                                              // +0x08
    int mClass;                                                 // +0x0c
    MeshStream entry;                                           // +0x10
};
struct MeshModel {
    uint32_t mRefCountHeader[2];                                // +0x00
    StreamRecord* mpStreams;                                    // +0x08
};
struct Box6 { float mn[3]; float mx[3]; };
static inline void ExpandPoint(Box6& box, const float* pt)
{
    if (box.mn[0] > box.mx[0]) {
        memcpy(box.mn, pt, sizeof(box.mn));
        memcpy(box.mx, pt, sizeof(box.mx));
    } else {
        if (box.mn[0] > pt[0]) box.mn[0] = pt[0];
        else if (pt[0] > box.mx[0]) box.mx[0] = pt[0];
        if (box.mn[1] > pt[1]) box.mn[1] = pt[1];
        else if (pt[1] > box.mx[1]) box.mx[1] = pt[1];
        if (box.mn[2] > pt[2]) box.mn[2] = pt[2];
        else if (pt[2] > box.mx[2]) box.mx[2] = pt[2];
    }
}

// A corner or size of a bounding box; the file indexes it by axis and by member.
struct BoxPoint {
    float x, y, z;
    BoxPoint() {}
    BoxPoint(float a, float b, float c) : x(a), y(b), z(c) {}
    BoxPoint(const BoxPoint& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
inline BoxPoint operator+(const BoxPoint& a, const BoxPoint& b) { return BoxPoint(a.x + b.x, a.y + b.y, a.z + b.z); }
inline BoxPoint operator-(const BoxPoint& a, const BoxPoint& b) { return BoxPoint(a.x - b.x, a.y - b.y, a.z - b.z); }
inline BoxPoint operator*(const BoxPoint& a, float k) { return BoxPoint(a.x * k, a.y * k, a.z * k); }
struct Box {
    BoxPoint mn;
    BoxPoint mx;
    Box() {}
    Box(const Box& o) : mn(o.mn), mx(o.mx) {}
    Box(const BoxPoint& lo, const BoxPoint& hi) : mn(lo), mx(hi) {}
    Box& operator=(const Box& o) { mx = o.mx; mn = o.mn; return *this; }
    bool IsEmpty() const { return mn.x > mx.x; }
    void Expand(const Box& e) {
        if (IsEmpty()) {
            mn = e.mn;
            mx = e.mx;
        } else {
            if (mn.x > e.mn.x) mn.x = e.mn.x;
            if (e.mx.x > mx.x) mx.x = e.mx.x;
            if (mn.y > e.mn.y) mn.y = e.mn.y;
            if (e.mx.y > mx.y) mx.y = e.mx.y;
            if (mn.z > e.mn.z) mn.z = e.mn.z;
            if (e.mx.z > mx.z) mx.z = e.mx.z;
        }
    }
    float Area() const {
        const BoxPoint d = mx - mn;
        const float xy = d.x * d.y;
        const float yz = d.y * d.z;
        const float zx = d.z * d.x;
        return (xy + yz + zx) * 2.0f;
    }
};
struct SplitNode {
    int axis;
    float pos;
    unsigned nLeft;
    unsigned nRight;
    Box left;
    Box right;
};
inline void ExpandBox(Box& b, const Box& src) {
    if (b.mn[0] > b.mx[0]) {
        b = src;
    } else {
        if (src.mn[0] < b.mn[0]) b.mn[0] = src.mn[0];
        if (src.mx[0] > b.mx[0]) b.mx[0] = src.mx[0];
        if (src.mn[1] < b.mn[1]) b.mn[1] = src.mn[1];
        if (src.mx[1] > b.mx[1]) b.mx[1] = src.mx[1];
        if (src.mn[2] < b.mn[2]) b.mn[2] = src.mn[2];
        if (src.mx[2] > b.mx[2]) b.mx[2] = src.mx[2];
    }
}
inline float SurfaceArea(const Box& b) {
    float dx = b.mx[0] - b.mn[0];
    float dy = b.mx[1] - b.mn[1];
    float dz = b.mx[2] - b.mn[2];
    return ((dz * dx) + (dy * dx) + (dz * dy)) * 2.0f;
}

struct BspNode {
    BspNode* mpOwner;                                           // +0x00
    int mLevel;                                                 // +0x04
    Box mBox;                                                   // +0x08
    int mFirst;                                                 // +0x20
    unsigned mCount;                                            // +0x24
    int mAxis;                                                  // +0x28
    BspNode* mpLeft;                                            // +0x2c
    BspNode* mpRight;                                           // +0x30
    BspNode* Init(BspNode* parent, float* box, int first, int count); // @ 0x00729820
    int Build(Box* const* items, unsigned* idx, unsigned n, int depth); // @ 0x0072a8c0
};
struct NodeAllocator : EA::Allocator::FixedAllocatorBase_s0092_6410 {};
NodeAllocator gNodeAllocator;                                                   // @ 0x0162b1e0

struct SpanIter {
    int count;
    char* base;
    uint16_t f8, fa;
    RefPtr<IRefObject> owner;
    SpanIter(int c, char* b, uint16_t sz, IRefObject* o)
    : count(c), base(b), f8(sz), fa(sz), owner(o) {}
};
struct SpanOwner : IRefObject {
    int mPad4;
    int mPad8;
    char* mpBegin;
    char* mpEnd;
    SpanIter MakeIter();                                        // @ 0x0072a130
};
struct SpanAlloc {
    int* mpBegin;                                               // +0x00
    int* mpEnd;                                                 // +0x04
    int* mpCap;                                                 // +0x08
    int mPad0;                                                  // +0x0c
    int stride;                                                 // +0x10
    SpanAlloc* Init(int n, int* other);                         // @ 0x0072a1a0
};
struct Scratch48 { int w[12]; };
struct EAArray {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    EAArray* Init(int n, int reserved);                         // @ 0x0072aa80
};

struct Vec4 {
    int* mpBegin;                                               // +0x00
    int* mpEnd;                                                 // +0x04
    int* mpCap;                                                 // +0x08
    void* mpAlloc;                                              // +0x0c
    int* mpPool;                                                // +0x10
    void DoInsertValue(int* pos, const int* value);             // @ 0x0072aaf0
};
struct IntSpan {
    int* mpBegin;
    int* mpEnd;
    int mpPad8;
    int* mpPool;
};
struct SpanHolder {
    int* mpBegin;
    int* mpEnd;
    SpanHolder* Init(const int* span);                          // @ 0x0072ac10
};

struct RefObjTracerBase { virtual void Slot0() = 0; ~RefObjTracerBase() {} };
struct RefObjCountBase {
    virtual void Slot0() = 0;
    volatile long mRef;
    RefObjCountBase() { volatile long* r = &mRef; _InterlockedExchange(r, 0); }
    ~RefObjCountBase() {}
};
struct RefObjPayload { char d[0x14]; RefObjPayload(int a, int* pa); ~RefObjPayload(); }; // @ 0x0072aa80
struct RefObjView : RefObjTracerBase, RefObjCountBase {
    RefObjPayload mPayload;                                     // +0x0c
    int mField20;                                               // +0x20
    RefObjView(int arg);                                        // @ 0x0072ac60
};

// Types for 0x0072c270 (MakeKDTree)
namespace SP {
struct cAABBox {
    cSPVector3 mMin;
    cSPVector3 mMax;
    cAABBox() {}
    cAABBox(const cSPVector3& mn, const cSPVector3& mx) : mMin(mn), mMax(mx) {}
    __forceinline void Add(const cAABBox& b) {
        if (mMin.x > mMax.x) {
            *this = b;
        } else {
            if (b.mMin.x < mMin.x) mMin.x = b.mMin.x;
            if (b.mMax.x > mMax.x) mMax.x = b.mMax.x;
            if (b.mMin.y < mMin.y) mMin.y = b.mMin.y;
            if (b.mMax.y > mMax.y) mMax.y = b.mMax.y;
            if (b.mMin.z < mMin.z) mMin.z = b.mMin.z;
            if (b.mMax.z > mMax.z) mMax.z = b.mMax.z;
        }
    }
};
template <typename T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
template <typename T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
inline cSPVector3 Min(const cSPVector3& a, const cSPVector3& b) {
    return cSPVector3(Min(a.x, b.x), Min(a.y, b.y), Min(a.z, b.z));
}
inline cSPVector3 Max(const cSPVector3& a, const cSPVector3& b) {
    return cSPVector3(Max(a.x, b.x), Max(a.y, b.y), Max(a.z, b.z));
}
inline void FreeArray(void* p) {
    if (p && ((int*)p)[-1] != 0)
        operator delete[](p);
}
struct cAppAllocTag {};
struct cAABBoxVector {
    cAABBox* mpBegin; cAABBox* mpEnd; cAABBox* mpCapacity;
    uint32_t mAllocator[2];
    cAABBoxVector(int n, const cAppAllocTag& tag);              // @ 0x006a4770
    ~cAABBoxVector() { FreeArray(mpBegin); }
    cAABBox& operator[](int i) { return mpBegin[i]; }
};
struct FillTag_s006a4770 { FillTag_s006a4770() {} };
}  // namespace SP
extern "C" const char kAppZoneName[];                                   // 0x013ebc58 "App"
namespace SP {
void __cdecl UninitializedFillN_s006a4770(cAABBox* pFirst, unsigned n, const cAABBox& value, FillTag_s006a4770 tag); // 0x00511990

// @ 0x006a4770
cAABBoxVector::cAABBoxVector(int n, const cAppAllocTag& tag)
{
    mpBegin = n ? (cAABBox*)operator new[]((unsigned int)((unsigned)(n * sizeof(cAABBox))), kAppZoneName, 0, (unsigned int)0, kEastlAllocFile, 0xd1) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    cAABBox value;
    value.mMin = cSPVector3(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
    value.mMax = cSPVector3(-3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
    UninitializedFillN_s006a4770(mpBegin, (unsigned)n, value, FillTag_s006a4770());
    mpEnd = mpBegin + n;
}
struct cIntVector {
    int* mpBegin; int* mpEnd; int* mpCapacity;
    uint32_t mAllocator;
    cIntVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cIntVector() { FreeArray(mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
template <typename T, int N>
struct KDLocalFixedVector {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    uint32_t mAllocName; T* mpPoolBegin; uint32_t mAllocPad;
    T mBuffer[N];
    void DoInsertValues(T* position, unsigned int n, const T& value); // @ 0x00766950
    void resize(unsigned int n, const T& value);                // @ 0x00736090
    void erase(T* first, T* last) {
        T* const position = (T*)memcpy(first, last, (size_t)((char*)mpEnd - (char*)last)) + (mpEnd - last);
        mpEnd = position;
    }
    void resize_inline(unsigned int n, const T& value) {
        if (n > (unsigned int)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (unsigned int)(mpEnd - mpBegin), value);
        else
            erase(mpBegin + n, mpEnd);
    }
    KDLocalFixedVector() { mpPoolBegin = mBuffer; mpBegin = mpEnd = mBuffer; mpCapacity = mBuffer + N; }
    ~KDLocalFixedVector() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
template <typename T> static __forceinline T* CopyWordsForInsert(T* first, T* last, T* dest) {
    return (T*)memcpy(dest, first, (int)((char*)last - (char*)first)) + (last - first);
}
template <typename T> static __forceinline T* UninitCopyWordsForInsert(T* first, T* last, T* dest) {
    T* const result = CopyWordsForInsert(first, last, dest);
    return result;
}
template <typename T> static __forceinline T* CopyWordsBackwardForInsert(T* first, T* last, T* destEnd) {
    return (T*)memmove(destEnd - (last - first), first, (int)((char*)last - (char*)first));
}
template <typename T> static __forceinline void FillWordsForInsert(T* first, T* last, const T& value) {
    for (; first != last; ++first)
        *first = value;
}
template <typename T> static __forceinline void FillWordsNForInsert(T* first, unsigned n, const T& value) {
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

}  // namespace SP
extern const char kAllocName[];                                         // 0x013eb8a4 "Graphics"
namespace SP {

// @ 0x00766950
template <typename T, int N>
void KDLocalFixedVector<T,N>::DoInsertValues(T* position, unsigned int n, const T& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            T* const pEnd = mpEnd;
            if (n < nExtra) {
                CopyWordsForInsert(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyWordsBackwardForInsert(position, pEnd - n, pEnd);
                FillWordsForInsert(position, position + n, temp);
            } else {
                FillWordsNForInsert(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                CopyWordsForInsert(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillWordsForInsert(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[]((unsigned int)(nNewSize * sizeof(T)), ::kAllocName, 0, (unsigned int)0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitCopyWordsForInsert(mpBegin, position, pNewData);
        FillWordsNForInsert(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWordsForInsert(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
inline const cSPVector3& GetVertex(const cEltArrayRef& a, uint32_t i) {
    return *(const cSPVector3*)(a.mData + a.mEltStride * i);
}
// MakeKDTree (0x0072c270, not matched yet) still reaches the masks the old way: from the dword in front of
// kIndexMasks, indexed by element size. The addresses are the same as kIndexMasks[size - 1]; that spelling changes
// MakeKDTree's frame, so the switch is left for whoever matches it.
inline uint32_t GetIndex(const cIndexArrayRef& a, int i) {
    return *(const uint32_t*)(a.mData + a.mEltStride * i) & kIndexMasksBySize[a.mEltSize];
}
extern const signed char kPrimCountBias[];                      // @ 0x0140cf84
extern const signed char kPrimCountDivisor[];                   // @ 0x0140cf90
inline int GetPrimitiveCount(const cMDPrimitive& prim) {
    int type = prim.mPrimType;
    if (type <= 0 || type >= kMaxMDPrimTypes)
        return 0;
    if (type == kMDPolygon)
        return 1;
    return (kPrimCountBias[type] + (prim.mEnd - prim.mStart)) / kPrimCountDivisor[type];
}
struct cKDBuildNode {
    uint32_t mSplit[2];
    cAABBox mBBox;
    uint32_t mFirst;
    uint32_t mCount;
    uint32_t mAxis;
    cKDBuildNode* mpLeft;
    cKDBuildNode* mpRight;
    static void* sFreeList;                                     // @ 0x0162b1f0
    static void operator delete(void* p) { *(void**)p = sFreeList; sFreeList = p; }
    cKDBuildNode(const cAABBox& bbox, uint32_t count)
    : mBBox(bbox), mFirst(0), mCount(count), mAxis(0), mpLeft(0), mpRight(0) { mSplit[0] = 0; mSplit[1] = 0; }
    ~cKDBuildNode() { delete mpLeft; delete mpRight; }
    uint32_t Build(cAABBoxVector* pBoxes, uint32_t* pOrder, int maxLeafSize, int maxDepth); // @ 0x0072a8c0
};
void* cKDBuildNode::sFreeList;
struct __declspec(align(16)) cAABBox4 {
    rw::math::vpu::Vector3 mMin;
    rw::math::vpu::Vector3 mMax;
    cAABBox4() {
        uint32_t* p = (uint32_t*)this;
        p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
        p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0;
    }
};
inline __m128 MakeVector3(float x, float y, float z) { return _mm_set_ps(x, z, y, x); }
rw::collision::TriangleKDTreeProcedural* CreateTriangleKDTreeProcedural(
    int numVerts, uint32_t numTris, uint32_t numBranchNodes, const cAABBox4* pBBox, void* pArena); // @ 0x00761500
}  // namespace SP

// Types for 0x0072d6a0 (MergeMeshesIntoModels)
struct GmeVBView {
    uint32_t mGroupId; uint32_t mOffset; uint16_t mFormat; uint16_t mStride;
    RefPtr<IRefObject> mVB;
    GmeVBView() : mGroupId(0), mOffset(0), mFormat(0), mStride(0), mVB(0) {}
    GmeVBView(uint32_t g, uint32_t off, uint16_t fmt, uint16_t st, const RefPtr<IRefObject>& vb)
    : mGroupId(g), mOffset(off), mFormat(fmt), mStride(st), mVB(vb) {}
    __forceinline GmeVBView& operator=(const GmeVBView& o) {
        mGroupId = o.mGroupId; mOffset = o.mOffset; mFormat = o.mFormat; mStride = o.mStride; mVB = o.mVB;
        return *this;
    }
};
struct GmeElem32 {
    uint32_t mType; uint32_t mUsage; uint32_t mFormat; uint32_t mCategory;
    GmeVBView mView;
    GmeElem32() : mType(0), mUsage(0), mFormat(0), mCategory(0) {}
    GmeElem32(uint32_t t, uint32_t u, uint32_t f, uint32_t c, const GmeVBView& v)
    : mType(t), mUsage(u), mFormat(f), mCategory(c), mView(v) {}
};
struct GmeElem20 { uint32_t mKind, mSection, mStart, mEnd, mIndex; };
struct GmePair16 { int16_t lo, hi; };
struct GmeU32Vec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap;
    uint32_t mAllocator[2];
    GmeU32Vec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __declspec(noalias) void Insert(uint32_t* pos, unsigned n, const uint32_t& val);  // @ 0x0071e870
    __forceinline void erase(uint32_t* first, uint32_t* last) {
        uint32_t* end = mpEnd;
        uint32_t* pos = first;
        for (uint32_t* src = last; src != end; ++src, ++pos)
            *pos = *src;
        for (; pos != end; ++pos) ;
        mpEnd -= (last - first);
    }
    __forceinline void resize(unsigned n) {
        unsigned have = (unsigned)(mpEnd - mpBegin);
        if (n > have) {
            GmePair16 z = {0, 0};
            unsigned diff = n - have;
            Insert(mpEnd, diff, *(uint32_t*)&z);
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};
struct GmeSection {                                             // 0x8c bytes
    GmeVBView mIB;                                              // +0x00
    uint32_t mGroupId;                                          // +0x10
    GmeU32Vec mV;                                               // +0x14
    uint32_t mPad28[(0x8c - 0x28) / 4];                         // +0x28
};
struct GmeElemVec {
    GmeElem32* mpBegin; GmeElem32* mpEnd; GmeElem32* mpCap;
    uint32_t mAllocator[2];
    GmeElemVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __declspec(noalias) void Resize(int n);                                         // @ 0x00475260
    __declspec(noalias) void PushBack(const GmeElem32& e);                          // @ 0x0041f7d0
};
struct GmeSectionVec {
    GmeSection* mpBegin; GmeSection* mpEnd; GmeSection* mpCap;
    uint32_t mAllocator[2];
    GmeSectionVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __declspec(noalias) void PushDefault();                                         // @ 0x00475430
};
struct GmeRangeVec {
    GmeElem20* mpBegin; GmeElem20* mpEnd; GmeElem20* mpCap;
    uint32_t mAllocator[2];
    GmeRangeVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __declspec(noalias) void DoInsertValue(GmeElem20* pos, const GmeElem20& v);    // @ 0x00428900
    __forceinline void push_back(const GmeElem20& v) {
        if (mpEnd < mpCap) {
            GmeElem20* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
struct GmeIdVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap;
    uint32_t mAllocator[2];
    GmeIdVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __declspec(noalias) void DoInsertValue(uint32_t* pos, const uint32_t& v);      // @ 0x004558a0
    void push_back(uint32_t v) {
        if (mpEnd < mpCap) {
            uint32_t* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
// The models' and the resource's reference count: a vtable, then a count changed atomically.
struct GmeRefCount {
    virtual ~GmeRefCount() {}
    volatile long mRef;                                         // +0x04
    GmeRefCount() { _InterlockedExchange(&mRef, 0); }
};
struct GmeModel : GmeRefCount {                                 // 0x58 bytes
    GmeElemVec mElems;                                          // +0x08
    GmeSectionVec mSections;                                    // +0x1c
    GmeRangeVec mRanges;                                        // +0x30
    GmeU32Vec mSpare;                                           // +0x44
    void AddRef() { _InterlockedExchangeAdd(&mRef, 1); }
    long Release() {
        __assume(this != 0);
        long c = _InterlockedDecrement(&mRef);
        if (c == 0) {
            _InterlockedExchange(&mRef, 1);
            delete this;
            return 0;
        }
        return c;
    }
};
struct GmeModelPtrVec {
    RefPtr<GmeModel>* mpBegin; RefPtr<GmeModel>* mpEnd; RefPtr<GmeModel>* mpCap;
    __declspec(noalias) void DoInsertValue(RefPtr<GmeModel>* pos, const RefPtr<GmeModel>& v); // @ 0x00424430
    void push_back(const RefPtr<GmeModel>& v) {
        if (mpEnd < mpCap) {
            RefPtr<GmeModel>* p = mpEnd++;
            if (p)
                ::new(p) RefPtr<GmeModel>(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
struct GmeRes : IRefObject, GmeRefCount {                       // 0x24 bytes
    GmeIdVec mIds;                                              // +0x0c
    uint32_t mField20;                                          // +0x20
    GmeRes() : mField20(0) {}
    int AddRef() { return _InterlockedIncrement(&mRef); }
    int Release();
    GmeVBView GetView();                                        // @ 0x004728e0
};
struct GmeMatList : IRefObject {
    uint32_t mPad04[2];
    uint32_t* mpBegin;                                          // +0x0c
    uint32_t* mpEnd;                                            // +0x10
    void Remove(IRefObject* old);                               // @ 0x00714050
};
struct GmeVertexHdr {
    uint8_t mPad0[0xc];
    uint16_t mCount;                                            // +0x0c
    uint8_t mPad0e;
    uint8_t mStream;                                            // +0x0f
};
struct GmeVertexGroup {
    GmeVertexHdr* mHdr;                                         // +0x00
    uint32_t mPad04[2];
    uint32_t mId;                                               // +0x0c
};
struct GmeMeshSrc {
    uint32_t mPad0[2];
    uint32_t mHandle;                                           // +0x08
    uint32_t mPad0c[2];
    int mPrim;                                                  // +0x14
};
struct GmeBatchItem {
    uint32_t mPad0[2];
    GmeMeshSrc* mSrc;                                           // +0x08
    uint32_t mPad0c[2];
    uint32_t mStart;                                            // +0x14
    uint32_t mCount;                                            // +0x18
    uint32_t mPad1c[2];
    GmeVertexGroup* mGroup;                                     // +0x24
};
struct FixedBoolVec {
    char* mpBegin; char* mpEnd; char* mpCap;
    uint32_t mAllocator;
    char* mpFixed;                                              // +0x10
    uint32_t mPad14;
    uint32_t mBuf0, mBuf1, mBuf2, mBuf3;
    FixedBoolVec(int n, const char& value);                     // @ 0x0072c1e0
    ~FixedBoolVec() {
        if (mpBegin && mpBegin != mpFixed)
            operator delete[]((void*)mpBegin);
    }
};

// -----------------------------------------------------------------------------
// Function definitions
// -----------------------------------------------------------------------------

// @ 0x00729430
int ElementTypeFromRwFormat(int fmt)
{
    switch (fmt) {
    case 2:    return 2;
    case 0x12: return 2;
    case 3:    return 5;
    case 5:    return 5;
    case 4:    return 6;
    case 6:    return 8;
    case 7:    return 8;
    case 8:    return 8;
    case 9:    return 8;
    case 0xa:  return 8;
    case 0xb:  return 8;
    case 0xc:  return 8;
    case 0xd:  return 8;
    case 0xe:  return 9;
    case 0xf:  return 10;
    case 0x13: return 3;
    case 0x14: return 4;
    case 0:    return 1;
    case 1:    return 1;
    case 0x10: return 1;
    case 0x11: return 1;
    case 0x15: return 1;
    default:   return 1;
    }
}

// @ 0x007294d0
int FormatSizeFromRwType(int type)
{
    switch (type) {
    case 0:  return 1;
    case 1:  return 2;
    case 2:  return 3;
    case 3:  return 4;
    case 4:  return 5;
    case 5:  return 7;
    case 8:  return 0xa;
    case 6:  return 8;
    case 7:  return 9;
    case 9:  return 0xb;
    case 10: return 0xc;
    default: return 0;
    }
}

// @ 0x00729560
int ToD3DDeclType(int type)
{
    switch (type) {
    case 1:  return 0;
    case 2:  return 1;
    case 3:  return 2;
    case 4:  return 3;
    case 5:  return 4;
    default: return -1;
    case 7:  return 5;
    case 10: return 8;
    case 8:  return 6;
    case 9:  return 7;
    case 0xb: return 9;
    case 0xc: return 10;
    }
}

// @ 0x007295f0
int ToRwDecl(int semantic, int index)
{
    switch (semantic) {
    case 1:
        if (index == 0) return 0;
        break;
    case 2:
        if (index == 0) return 2;
        break;
    case 8:
        if (index < 8) return index + 6;
        break;
    case 3:
        if (index == 0) return 0x13;
        break;
    case 5:
    case 7:
        if (index == 0) return 3;
        if (index == 1) return 5;
        break;
    case 6:
        if (index == 0) return 4;
        break;
    case 9:
        if (index == 0) return 0xe;
        break;
    case 10:
        if (index == 0) return 0xf;
        break;
    case 0xb:
        return 0x16;
    case 0xc:
        if (index == 0) return 0x11;
        break;
    case 0xd:
        if (index == 0) return 0x12;
    }
    return -1;
}

// @ 0x007296e0
extern "C" void CopyStreamElements(VertexStream* dst, const DataAccessor* src, int rows) throw(...)
{
    unsigned* d = (unsigned*)dst->mpData;
    const unsigned* s = (const unsigned*)src->mpData;
    unsigned count = src->mFormat >> 2;
    unsigned srcStride = src->mStride >> 2;
    unsigned dstStride = dst->mStride >> 2;
    for (int row = 0; row < rows; ++row) {
        for (unsigned i = 0; i < count; ++i)
            d[i] = s[i];
        s += srcStride;
        d += dstStride;
    }
}

// @ 0x00729760
// Indexed variant of CopyStreamElements: row i of dst takes the src element that idx names.
extern "C" void CopyStreamElementsIndexed(VertexStream* dst, const DataAccessor* src, const DataAccessor* idx, int rows) throw(...)
{
    if (idx->mpData) {
        const unsigned* srcBase = (const unsigned*)src->mpData;
        unsigned* d = (unsigned*)dst->mpData;
        unsigned srcStride = src->mStride >> 2;
        unsigned count = src->mFormat >> 2;
        unsigned dstStride = dst->mStride >> 2;
        for (int row = 0; row < rows; ++row) {
            const unsigned* s = srcBase + idx->Index(row) * srcStride;
            for (unsigned i = 0; i < count; ++i)
                d[i] = s[i];
            d += dstStride;
        }
    } else {
        CopyStreamElements(dst, src, rows);
    }
}

// @ 0x00729820
BspNode* BspNode::Init(BspNode* parent, float* box, int first, int count)
{
    mpOwner = parent;
    mLevel = 0;
    for (int i = 0; i < 6; i++)
        ((float*)&mBox)[i] = box[i];
    mFirst = first;
    mCount = count;
    mAxis = 0;
    mpLeft = 0;
    mpRight = 0;
    return this;
}

// @ 0x00729870
void BspNodeBase::Free()
{
    if (mpLeft) {
        mpLeft->Free();
        BspNodeBase* n = mpLeft;
        *(void**)n = gNodeAllocator.mpFree;
        gNodeAllocator.mpFree = n;
    }
    if (mpRight) {
        mpRight->Free();
        BspNodeBase* n = mpRight;
        *(void**)n = gNodeAllocator.mpFree;
        gNodeAllocator.mpFree = n;
    }
}

// Surface area of a box, summed one face pair at a time.
static __forceinline float SplitBoxArea(const Box& b)
{
    float d[3] = { b.mx[0] - b.mn[0], b.mx[1] - b.mn[1], b.mx[2] - b.mn[2] };
    float area = d[2] * d[1];
    area += d[2] * d[0];
    area += d[0] * d[1];
    return 2.0f * area;
}

// @ 0x007298b0
// Surface area heuristic: the children's areas weighted by their item counts, relative to the parent's.
double ComputeSplitCost(float* boxA, int nodePtr)
{
    const SplitNode& split = *(const SplitNode*)nodePtr;
    float left = SplitBoxArea(split.left);
    float right = SplitBoxArea(split.right);
    float parent = SplitBoxArea(*(const Box*)boxA);
    return (left * split.nLeft + right * split.nRight) / (parent * (split.nLeft + split.nRight));
}

// @ 0x00729990
__declspec(noinline) extern "C" void __cdecl WriteKdTreeNodes(int root, OutBuf* buf) throw(...)
{
    if (buf->mCount <= 0)
        return;

    enum { kSlots = 32 };
    WalkFrame win[kSlots];
    win[0].mParent = 0;
    win[0].mFlag = 0;
    win[0].mpDesc = (ChartNode*)root;

    unsigned sp = 1;
    int i = 0;

    do {
        WalkFrame f = win[--sp];
        int node = f.mParent;
        int flag = f.mFlag;
        ChartNode* desc = f.mpDesc;

        if (i != 0)
            ((int*)buf->mpRec)[3 + (flag + node * 4) * 2] = i;

        OutRec* out = (OutRec*)((char*)buf->mpRec + i * 0x20);
        out->mNode = node;
        int idx = desc->mIndex;
        out->mIndex = idx;
        out->mValA = desc->mpA->mSlotHi[idx];
        out->mValB = desc->mpB->mSlotLo[idx];

        if (desc->mpB->mpA == 0) {
            out->mMarkA = desc->mpB->mA24;
            out->mMarkB = desc->mpB->mA20;
        } else {
            win[sp].mParent = i;
            win[sp].mFlag = 1;
            win[sp].mpDesc = desc->mpB;
            ++sp;
            out->mMarkA = -1;
            out->mMarkB = -1;
        }

        if (desc->mpA->mpA == 0) {
            out->mLoA = desc->mpA->mA24;
            out->mLoB = desc->mpA->mA20;
        } else {
            win[sp].mParent = i;
            win[sp].mFlag = 0;
            win[sp].mpDesc = desc->mpA;
            ++sp;
            out->mLoA = -1;
            out->mLoB = -1;
        }

        ++i;
    } while (sp > 0);
}

// @ 0x00729ad0
int RegionRangeList::Find(int x)
{
    typedef SP::cTriToRegionMap::cTriToRegionMapEntry Entry;
    int n = (int)((Entry*)mpEnd - (Entry*)mpBegin);
    int i = 0;
    if (n > 0) {
        Entry* p = (Entry*)mpBegin;
        do {
            if (p->mBegin <= x) {
                if (n < x) {
                    if (x < p->mEnd)
                        return p->mRegionId;
                } else if (i < x) {
                    if (x < p->mEnd)
                        return p->mRegionId;
                } else {
                    if (x < p->mEnd)
                        return p->mRegionId;
                }
            }
            ++i;
            ++p;
        } while (i < n);
    }
    return -1;
}

// @ 0x00729b20
void* LockVertexBufferData(VBi* p1, void* p2, void** p3)
{
    void* rb = p1->m_disposableBuffer;
    if (rb != 0) {
        if (p2 != 0) {
            *p3 = p2;
            ((IRefObject*)p2)->AddRef();
        }
    } else {
        unsigned count = p1->m_numVertices;
        VDesc* desc = p1->m_desc;
        void* locked = (void*)((VertexBufferRaw*)p1)->FUN_011f3620(1, desc->GetStride() * p1->m_base, desc->GetStride() * count);
        if (locked != 0) {
            int size = desc->GetStride() * p1->m_numVertices;
            void* seg = AllocEltBuffer(size);
            if (seg != 0) {
                memcpy((char*)seg + 0xc, locked, (unsigned int)size);
                *p3 = seg;
                ((IRefObject*)seg)->AddRef();
                rb = (char*)seg + 0xc;
            } else {
                rb = 0;
            }
            ((rw::graphics::VertexBuffer*)p1)->Unlock();
        }
    }
    return rb;
}

// @ 0x00729bd0
void* LockIndexBufferData(IBuf* p1, void* p2, void** p3)
{
    void* rb = p1->mpData;
    if (rb != 0) {
        if (p2 != 0) {
            *p3 = p2;
            ((IRefObject*)p2)->AddRef();
        }
        return rb;
    }

    LockHandle lh;
    if (p1->Lock(1, &lh)) {
        int size = p1->mCount * 2;
        void* seg = AllocEltBuffer(size);
        if (seg != 0) {
            rb = (char*)seg + 0xc;
            memcpy(rb, lh.mpPtr, (unsigned int)((unsigned)size));
            *p3 = seg;
            ((IRefObject*)seg)->AddRef();
        }
        p1->Unlock(&lh.mpPtr);
    }
    return rb;
}

// @ 0x00729c60
extern "C" void ComputeMeshBounds(MeshModel* model, Box6* box, float* radius) throw(...)
{
    int idx = SP::FindEltArrayIndex((const SP::cMeshData*)model, (SP::tMDSemantic)1, 0, (SP::tMDDataType)3, (SP::tMDElementClass)0xe);
    if (idx < 0)
        return;

    MeshStream entry = model->mpStreams[idx].entry;

    float len2 = 0.0f;
    for (int i = 0; i < entry.nCount; ++i) {
        const float* p = (const float*)((const char*)entry.mpVerts + i * entry.mStride);
        if (box != 0)
            ExpandPoint(*box, p);
        float z = p[2]; float y = p[1]; float x = p[0];
        float d = (x * x + z * z) + y * y;
        if (len2 < d)
            len2 = d;
    }

    if (radius != 0) {
        double s = sqrt(len2);
        len2 = (float)s;
        const float* q = (s > *radius) ? &len2 : radius;
        *radius = *q;
    }
}

extern "C" float g_fHalf;   // 0x01471064

static __forceinline void ScalePoint(cSPVector3& out, const cSPVector3& v, float s)
{
    cSPVector3 r(v);
    r.x *= s;
    r.y *= s;
    r.z *= s;
    out.x = r.x;
    out.y = r.y;
    out.z = r.z;
}
static __forceinline float Coordinate(const cSPVector3& v, int axis) { return (&v.x)[axis]; }

static __forceinline void GrowBounds(SP::cAABBox& bounds, const SP::cAABBox& b)
{
    if (bounds.mMin.x > bounds.mMax.x) {
        bounds.mMin = b.mMin;
        bounds.mMax = b.mMax;
    } else {
        if (b.mMin.x < bounds.mMin.x) bounds.mMin.x = b.mMin.x;
        if (b.mMax.x > bounds.mMax.x) bounds.mMax.x = b.mMax.x;
        if (b.mMin.y < bounds.mMin.y) bounds.mMin.y = b.mMin.y;
        if (b.mMax.y > bounds.mMax.y) bounds.mMax.y = b.mMax.y;
        if (b.mMin.z < bounds.mMin.z) bounds.mMin.z = b.mMin.z;
        if (b.mMax.z > bounds.mMax.z) bounds.mMax.z = b.mMax.z;
    }
}

// @ 0x00729de0
__declspec(noinline) void PartitionSplitNode(SplitNode* node, const Box* box, Box* const* items, unsigned* idx, int n)
{
    {
        const SP::cAABBox& whole = *(const SP::cAABBox*)box;
        const SP::cAABBox inverted(whole.mMax, whole.mMin);
        SP::cAABBox& right = (SP::cAABBox&)node->right;
        right.mMax = inverted.mMax;
        right.mMin = inverted.mMin;
        SP::cAABBox& left = (SP::cAABBox&)node->left;
        left.mMax = right.mMax;
        left.mMin = right.mMin;
    }

    int i = 0;
    int j = n - 1;
    if (i <= j) {
        const float half = g_fHalf;
        do {
            const unsigned k = idx[i];
            const SP::cAABBox b(((const SP::cAABBox*)*items)[k]);
            cSPVector3 sum(b.mMax);
            sum.x += b.mMin.x;
            sum.y += b.mMin.y;
            sum.z += b.mMin.z;
            cSPVector3 center;
            ScalePoint(center, sum, half);
            if (Coordinate(center, node->axis) > node->pos) {
                idx[i] = idx[j];
                idx[j] = k;
                --j;
                GrowBounds((SP::cAABBox&)node->right, b);
            } else {
                ++i;
                GrowBounds((SP::cAABBox&)node->left, b);
            }
        } while (i <= j);
    }
    node->nLeft = i;
    node->nRight = n - i;
}

// @ 0x0072a080
__declspec(noinline) SplitNode* __fastcall ResetSplitNodeBounds(SplitNode* self)
{
    struct V3 {
        float x, y, z;
        V3(float v) : x(v), y(v), z(v) {}
    };
    struct BoxReset {
        static void Reset(Box& b) {
            const float kMax =  3.402823466e+38F;
            const float kMin = -3.402823466e+38F;
            *(V3*)&b.mn = V3(kMax);
            *(V3*)&b.mx = V3(kMin);
        }
    };
    BoxReset::Reset(self->left);
    BoxReset::Reset(self->right);
    return self;
}

// @ 0x0072a130
SpanIter SpanOwner::MakeIter()
{
    return SpanIter((int)(mpEnd - mpBegin) / 0x30, mpBegin, 0x30, this);
}

// @ 0x0072a180
void __fastcall ReleaseSmallVector(int* self)
{
    int* p = (int*)self[0];
    if (p != 0 && p != (int*)self[4])
        operator delete[](p);
}

// @ 0x0072a1a0
SpanAlloc* SpanAlloc::Init(int n, int* other)
{
    stride = other[1];
    int* p = n ? (int*)operator new[]((unsigned int)(n * 4), "Graphics", 0, (unsigned int)0, kEastlAllocatorFile, 0xd1) : 0;
    mpBegin = p;
    mpEnd = p;
    mpCap = p + n;
    return this;
}

// @ 0x0072a200
bool EvaluateSplitAxis(SplitNode* out, const Box* box, Box* const* items, unsigned* idx, unsigned n)
{
    SplitNode best;
    ResetSplitNodeBounds(&best);
    Box b((*items)[idx[0]]);
    for (unsigned i = 1; i < n; i++)
        b.Expand((*items)[idx[i]]);

    float parentArea;
    {
        const BoxPoint d = box->mx - box->mn;
        const float xy = d.x * d.y;
        const float zx = d.z * d.x;
        const float yz = d.y * d.z;
        const float sides = xy + zx;
        parentArea = (sides + yz) * 2.0f;
    }
    float bestCost = parentArea;
    Box c;
    for (unsigned axis = 0; axis < 3; axis++) {
        {
            c = *box;
            c.mx[axis] = b.mx[axis];
            const float cost = c.Area();
            if (cost < bestCost) {
                bestCost = cost;
                best.axis = axis;
                best.pos = b.mx[axis];
                best.nLeft = n;
                best.nRight = 0;
                best.left = b;
                best.right = Box(box->mx, box->mn);
            }
        }
        {
            c = *box;
            c.mn[axis] = b.mn[axis];
            const float cost = c.Area();
            if (cost < bestCost) {
                bestCost = cost;
                best.axis = axis;
                best.pos = b.mn[axis];
                best.nLeft = 0;
                best.nRight = n;
                best.left = Box(box->mx, box->mn);
                best.right = b;
            }
        }
    }
    if (bestCost < parentArea * 0.6f) {
        *out = best;
        return true;
    }

    BoxPoint center = (b.mx + b.mn) * 0.5f;
    float bestSplit = 1.0f;
    for (unsigned axis = 0; axis < 3; axis++) {
        best.axis = axis;
        best.pos = center[axis];
        PartitionSplitNode(&best, box, items, idx, (int)n);
        const float cost = (float)ComputeSplitCost((float*)box, (int)&best);
        if (best.nLeft > 0 && best.nRight > 0 && cost < bestSplit) {
            bestSplit = cost;
            *out = best;
        }
    }
    if (bestSplit < 0.95f) {
        PartitionSplitNode(out, box, items, idx, (int)n);
        return true;
    }
    return false;
}


// @ 0x0072a8c0
int BspNode::Build(Box* const* items, unsigned* idx, unsigned n, int depth)
{
    SplitNode split;
    ResetSplitNodeBounds(&split);

    if (depth != 0 && mCount > n) {
        if (EvaluateSplitAxis(&split, &mBox, items, idx + mFirst, mCount)) {
            int axis = split.axis;
            mAxis = axis;

            Box left = mBox;
            left.mx[axis] = split.left.mx[axis];

            Box right = mBox;
            right.mn[axis] = split.right.mn[axis];

            BspNode* node = (BspNode*)gNodeAllocator.Malloc();
            node = node ? node->Init(this, (float*)&left, (int)mFirst, (int)split.nLeft) : 0;
            mpLeft = node;

            node = (BspNode*)gNodeAllocator.Malloc();
            node = node ? node->Init(this, (float*)&right, (int)(mFirst + split.nLeft), (int)split.nRight) : 0;
            mpRight = node;

            --depth;
            mpLeft->mLevel = mLevel + 1;
            int c1 = mpLeft->Build(items, idx, n, depth);
            mpRight->mLevel = mpLeft->mLevel + c1 + 1;
            int c2 = mpRight->Build(items, idx, n, depth);
            return c2 + c1 + 2;
        }
    }
    return 0;
}

// @ 0x0072aa80
EAArray* EAArray::Init(int n, int reserved)
{
    (void)reserved;
    Scratch48 scratch;
    void* buf = n ? operator new[]((unsigned int)(n * 0x30), "Graphics", 0, (unsigned int)0, kEastlAllocatorFile, 0xd1) : 0;
    mpCap = (char*)buf + n * 0x30;
    mpBegin = buf;
    mpEnd = buf;
    ConstructRange48(buf, n, &scratch, *(const volatile int*)&n);
    mpEnd = (char*)mpBegin + n * 0x30;
    return this;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct il2c_m1_0072aaf0 {
    __forceinline void f_s0072aaf0() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            if (t1039 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1039);
            }
        }
    }
};
// @ 0x0072aaf0
void Vec4::DoInsertValue(int* pos, const int* value)
{
    int t28, t1026;
    int t1004 = (int)this;
    int t1005 = *(int*)((char*)t1004 + 4);
    if (t1005 != *(int*)((char*)t1004 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1005) {
                t1008 = (int)value + 4;
            }
        }
        if (t1005 != 0) {
            *(int*)t1005 = (int)(((int)(*(int*)((char*)t1005 - 4))));
        }
        int t1010 = *(int*)((char*)t1004 + 4);
        int t1011 = t1010 + (-4);
        if (t1011 != (int)pos) {
            do {
                t1011 = t1011 - 4;
                t1010 = t1010 - 4;
                *(int*)t1010 = *(int*)t1011;
            } while (t1011 != (int)pos);
        }
        *(int*)(char*)pos = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)t1004 + 4) += 4;
        return;
    }
    int t1020 = (t1005 - *(int*)t1004) >> 2;
    if ((unsigned int)t1020 > 0) {
        t28 = t1020 + t1020;
    } else {
        t28 = 1;
    }
    if (t28 != 0) {
        t1026 = (int)operator new[]((unsigned int)(t28 * 4), (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1026 = 0;
    }
    int t1027 = *(int*)t1004;
    int t1029 = t1026;
    if (t1027 != (int)pos) {
        do {
            if (t1029 != 0) {
                *(int*)t1029 = *(int*)t1027;
            }
            t1027 = t1027 + 4;
            t1029 = t1029 + 4;
        } while (t1027 != (int)pos);
    }
    if (t1029 != 0) {
        *(int*)t1029 = (int)(((int)(*(int*)(char*)value)));
    }
    int t1033 = *(int*)((char*)t1004 + 4);
    int t1034 = t1029 + 4;
    if ((int)pos != t1033) {
        int t1037 = ((int)pos + (t1034 - t1029)) + (-4);
        do {
            if (t1034 != 0) {
                *(int*)t1034 = (int)(((int)(*(int*)t1037)));
            }
            t1037 = t1037 + 4;
            t1034 = t1034 + 4;
        } while (t1037 != t1033);
    }
    ((il2c_m1_0072aaf0*)t1004)->f_s0072aaf0();
    *(int*)t1004 = t1026;
    *(int*)((char*)t1004 + 4) = t1034;
    *(int*)((char*)t1004 + 8) = (int)(((int)(t1026 + (t28 * 4))));
}

// @ 0x0072ac10
SpanHolder* SpanHolder::Init(const int* sp)
{
    ((SpanAlloc*)this)->Init((int)((((int)(*(int*)((char*)sp + 4))) - *(int*)(char*)sp) >> 2), (int *)((int)sp + 12));
    int t1014 = *(int*)((char*)sp + 4);
    int t1015 = *(int*)(char*)sp;
    int t1016 = *(int*)&mpBegin;
    int t1022 = ((int)memcpy((void*)t1016, (const void*)t1015, (unsigned int)((unsigned int)(((int)(t1014 - t1015)))))) + ((int)(((int)(((int)(t1014 - t1015)) >> 2)) * 4));
    *(int*)&mpEnd = t1022;
    return (SpanHolder*)this;
}

// @ 0x0072ac60
RefObjView::RefObjView(int arg)
    : mPayload(arg, &arg)
{
    mField20 = 0;
}

// The counters StreamMeshToRw adds to.
struct StreamStats {
    char mPad00[0x20];
    int mVerts;                                                 // +0x20
    int mPad24;
    int mBatches;                                               // +0x28
};

struct ShaderMapRange { ShaderMapEntry* first; ShaderMapEntry* second; };

static __forceinline ShaderMapEntry* LowerBound(ShaderMapEntry* first, ShaderMapEntry* last, const int& key)
{
    int n = last - first;
    while (n > 0) {
        const int half = n >> 1;
        ShaderMapEntry* const middle = first + half;
        if (middle->key < key) {
            first = middle + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return first;
}

static __forceinline ShaderMapRange EqualRange(const ShaderMap& map, const int& key)
{
    ShaderMapRange range;
    ShaderMapEntry* const lower = LowerBound(map.mpBegin, map.mpEnd, key);
    range.first = lower;
    range.second = (lower == map.mpEnd || key < lower->key) ? lower : lower + 1;
    return range;
}

static __forceinline ShaderMapEntry* FindShader(const ShaderMap& map, const int& key)
{
    const ShaderMapRange range = EqualRange(map, key);
    return range.first != range.second ? range.first : map.mpEnd;
}

static __forceinline bool HasData(const DataAccessor& a) { return a.mpData != 0; }
static __forceinline const int& Smaller(const int& a, const int& b) { return b < a ? b : a; }

// @ 0x0072ace0
namespace SP {
void StreamMeshToRw(SourceMesh* mesh, StreamStats* stats, ShaderDataItem* extraPush, ShaderMap* shaderMap, int materialId, EmbeddedState* state)
{
    EmbeddedState* defaultState = 0;
    DataAccessor materials;
    if (state) {
        defaultState = state;
    } else if (materialId) {
        defaultState = GetMaterialManager()->GetMaterial(materialId)->mpState;
    } else {
        int idx = FindElement(mesh, 0x15, 0, 6, 0xe);
        if (idx >= 0)
            materials = mesh->mpElements[idx].mData;
        if (!HasData(materials))
            defaultState = GetMaterialManager()->GetMaterial((uint32_t)0x9f84a565)->mpState;
    }

    for (int i = 0, numSubMeshes = mesh->mSubMeshes.size(); i < numSubMeshes; ++i) {
        const SubMesh& sub = mesh->mSubMeshes[i];
        FixedObjectVector<uint32_t, 16> rwDecls(0);
        FixedObjectVector<uint32_t, 16> d3dTypes(0);
        FixedObjectVector<ElementRef, 16> refs(0);

        int numRefs = mesh->mSubMeshes[i].mElements.size();
        for (int j = 0; j < numRefs; ++j) {
            const MeshElement& e = mesh->mpElements[mesh->mSubMeshes[i].mElements[j].mElement];
            uint32_t d3d = ToD3DDeclType(e.mDataType);
            uint32_t rw = ToRwDecl(e.mSemantic, e.mSemanticIndex);
            if (rw != (uint32_t)-1 && d3d != (uint32_t)-1 && e.mStream < 4) {
                rwDecls.push_back(rw);
                d3dTypes.push_back(d3d);
                refs.push_back(mesh->mSubMeshes[i].mElements[j]);
            }
        }
        if (rwDecls.empty())
            continue;

        VertexDescription* vd = (VertexDescription*)VectorDescr(rwDecls.size());
        vd->lockFlags |= 2;
        int numDecls = rwDecls.size();
        for (int k = 0; k < numDecls; ++k) {
            VertexElement& element = vd->elements[k];
            element.rwDecl = rwDecls[k];
            element.type = (uint8_t)d3dTypes[k];
        }
        vd->Finalize();
        BuildState* bs = CreateVertexBuffer(0x80000002, 0);
        bs->SetField1230(4, 0);
        bs->D3D9SetVertexDescriptor(vd, 0);
        void* compiled = FUN_007617a0(bs);
        DestroyBuildState(bs);

        SmallVector<PrimitiveGroup>& prims = mesh->mPrims;
        int numPrims = prims.size();
        for (int p = 0; p < numPrims; ++p) {
            if (prims[p].mSubMesh != i)
                continue;
            const PrimitiveGroup* const pPrim = &prims[p];
            const PrimitiveGroup& prim = *pPrim;
            EmbeddedState* mat = defaultState;
            if (materials.mpData)
                mat = GetMaterialManager()->GetMaterial(*materials.At<uint32_t>(prim.mMaterial))->mpState;
            int primType = kRwPrimTypes[prim.mPrimType];
            int scratch;
            CompiledStateBegin(compiled, &scratch);
            pushShaderDataNull();
            SetShaderData(mat);
            mat->Dispatch();
            if (shaderMap && mat && (mat->mSoftStateDirty & 8)) {
                const int* data = mat->D3D9GetShaderData(0x20f);
                if (data) {
                    ShaderMapEntry* const entry = FindShader(*shaderMap, *data);
                    if (entry != shaderMap->mpEnd && entry->value)
                        entry->value->Push();
                }
            }
            if (extraPush)
                extraPush->Push();
            g_primitiveType = primType;
            if (!g_vertexDescriptor || !VertexDescriptorAreEqual(g_vertexDescriptor, vd))
                g_softStateUpdated |= 0x100000;
            g_vertexDescriptor = vd;
            vd->Refresh();
            SetVertexDescriptor(vd);
            GlobalState_D3D9Sync();

            int maxChunk = 0x8000 / vd->stride;
            int remaining = prim.mEnd - prim.mStart;
            int cur = prim.mStart;
            while (remaining > 0) {
                int chunk = (Smaller(maxChunk, remaining) / 3) * 3;
                void* const data = StateCacheBegin((void*)chunk);
                if (data) {
                    char* dst = (char*)data;
                    if (sub.mIndexTables.mpBegin != sub.mIndexTables.mpEnd) {
                        const int last = cur + chunk;
                        for (int k = cur; k < last; ++k) {
                            uint32_t idx = sub.mIndices.Index(k);
                            int nref = refs.size();
                            for (int j = 0; j < nref; ++j) {
                                const DataAccessor& src = mesh->mpElements[refs[j].mElement].mData;
                                uint32_t row = sub.mIndexTables[refs[j].mIndexTable].Index(idx);
                                const char* const source = src.At<char>(row);
                                int size = src.mFormat;
                                memcpy(dst, source, size);
                                dst += size;
                            }
                        }
                    } else {
                        const int last = cur + chunk;
                        for (int k = cur; k < last; ++k) {
                            uint32_t idx = sub.mIndices.Index(k);
                            int nref = refs.size();
                            for (int j = 0; j < nref; ++j) {
                                const DataAccessor& src = mesh->mpElements[refs[j].mElement].mData;
                                const char* const source = src.At<char>(idx);
                                int size = src.mFormat;
                                memcpy(dst, source, size);
                                dst += size;
                            }
                        }
                    }
                    StateCacheEnd();
                }
                stats->mVerts += chunk;
                stats->mBatches++;
                cur += chunk;
                remaining -= chunk;
            }
            FUN_00777c10();
            StateCacheClearCount();
        }
        DestroyVertexDescriptor(vd);
        ReleaseObject(compiled);
    }
}
}  // namespace SP

struct TriRegionVec {
    SP::cTriToRegionMap::cTriToRegionMapEntry* mpBegin;
    SP::cTriToRegionMap::cTriToRegionMapEntry* mpEnd;
    SP::cTriToRegionMap::cTriToRegionMapEntry* mpCapacity;
    void insert(SP::cTriToRegionMap::cTriToRegionMapEntry* pos, const SP::cTriToRegionMap::cTriToRegionMapEntry& value); // @ 0x007409d0
};

// @ 0x0072b560
void SP::cTriToRegionMap::AddRegion(int triBegin, int triEnd, int regionId)
{
    if (regionId == -1 || triBegin == triEnd)
        return;

    cTriToRegionMapEntry* const pBegin = mRegions.mpBegin;
    cTriToRegionMapEntry* const pEnd = mRegions.mpEnd;
    const int n = (int)(pEnd - pBegin);
    for (int i = 0; i < n; ++i) {
        cTriToRegionMapEntry& e = pBegin[i];
        if (e.mRegionId == regionId) {
            if (e.mBegin == triEnd) {
                e.mBegin = triBegin;
                return;
            }
            if (e.mEnd == triBegin) {
                e.mEnd = triEnd;
                return;
            }
        }
    }

    cTriToRegionMapEntry tmp;
    tmp.mBegin = triBegin;
    tmp.mEnd = triEnd;
    tmp.mRegionId = regionId;
    if (mRegions.mpEnd < mRegions.mpCapacity) {
        cTriToRegionMapEntry* __restrict slot = mRegions.mpEnd;
        mRegions.mpEnd = slot + 1;
        if (slot) {
            *slot = tmp;
        }
    } else {
        ((TriRegionVec*)&mRegions)->insert(mRegions.mpEnd, tmp);
    }
}

// @ 0x0072b630
void BuildMeshRenderware(void* pMesh, void* pTextures, void* pMeshes, void* pMaterials, void* pTexturesOut, void* pVertexBuffers, void* pVertexDescs, void* pIndexBuffers, void* pSemanticIndex)
{
    SourceMesh* mesh = (SourceMesh*)pMesh;
    const SourceMesh* cmesh = (const SourceMesh*)pMesh;
    TexturePtrVector* textures = (TexturePtrVector*)pTextures;
    PointerVector<RwMesh>* outMeshes = (PointerVector<RwMesh>*)pMeshes;
    PointerVector<Material>* outMaterials = (PointerVector<Material>*)pMaterials;
    TexturePtrVector* outTextures = (TexturePtrVector*)pTexturesOut;
    PointerVector<VertexBuffer>* outVertexBuffers = (PointerVector<VertexBuffer>*)pVertexBuffers;
    PointerVector<VertexDescription>* outVertexDescs = (PointerVector<VertexDescription>*)pVertexDescs;
    PointerVector<IndexBuffer>* outIndexBuffers = (PointerVector<IndexBuffer>*)pIndexBuffers;
    int semanticIndex = (int)pSemanticIndex;

    DataAccessor materialIds;
    if (outMaterials) {
        int idx = FindElement(mesh, 0x15, 0, 6, 0xe);
        if (idx >= 0)
            materialIds = mesh->mpElements[idx].mData;
    }

    DataAccessor textureIds;
    if (outTextures && textures) {
        int idx = FindElement(mesh, 0x14, 0, 6, 0xe);
        if (idx >= 0)
            textureIds = mesh->mpElements[idx].mData;
    }

    int nSubMeshes = mesh->mSubMeshes.size();
    for (int i = 0; i < nSubMeshes; ++i) {
        const SubMesh& sm = mesh->mSubMeshes[i];
        FixedSmallVector<uint32_t, 16> rwDecls(0);
        FixedSmallVector<uint32_t, 16> declTypes(0);
        FixedSmallVector<int, 16> elementIndices(0);

        int nElements = mesh->mSubMeshes[i].mElements.size();
        { for (int j = 0; j < nElements; ++j) {
            const MeshElement& e = mesh->mpElements[cmesh->mSubMeshes[i].mElements[j].mElement];
            uint32_t declType = ToD3DDeclType(e.mDataType);
            uint32_t rwDecl;
            if (semanticIndex >= 0) {
                if (e.mSemanticIndex != semanticIndex)
                    continue;
                rwDecl = ToRwDecl(e.mSemantic, 0);
            } else {
                rwDecl = ToRwDecl(e.mSemantic, e.mSemanticIndex);
            }
            if (rwDecl == (uint32_t)-1)
                continue;
            if (declType == (uint32_t)-1)
                continue;
            if (e.mStream >= 4)
                continue;
            rwDecls.push_back(rwDecl);
            declTypes.push_back(declType);
            elementIndices.push_back(j);
        } }
        if (rwDecls.empty()) {
            if (rwDecls.mpBegin == ((uintptr_t)declTypes.mpBegin & 0x100 ? rwDecls.mpEnd : rwDecls.mpEnd))
                continue;
            continue;
        }

        VertexDescription* desc = AddOutput_b630(outVertexDescs, (VertexDescription*)VectorDescr(rwDecls.size()));
        desc->lockFlags |= 2;
        int nDecls = rwDecls.size();
        for (int k = 0; k < nDecls; ++k) {
            desc->elements[k].rwDecl = rwDecls[k];
            desc->elements[k].type = (uint8_t)declTypes[k];
        }
        desc->Finalize();

        VertexBuffer* vb = AddOutput_b630(outVertexBuffers, CreateVertexBuffer(desc, sm.mVertexCount, 0, 0));
        VertexBufferLock lock;
        VertexBuffer* lockedVB = LockVertexBuffer_b630(vb, lock);
        int nCopy = elementIndices.size();
        VertexStream stream;
        stream.mpData = lock.mpData;
        stream.mStride = lock.mpBuffer->mpDesc->stride;
        int k = 0;
        do {
            if (nCopy & 0x400) { if (nCopy <= 0) break; }
            else if (nCopy & 0x800) { if (nCopy <= 0) break; }
            else if (nCopy & 0x1000) { if (nCopy <= 0) break; }
            else if (nCopy & 0x2000) { if (nCopy <= 0) break; }
            else if (nCopy & 0x4000) { if (nCopy <= 0) break; }
            else if (nCopy & 0x8000) { if (nCopy <= 0) break; }
            else if (nCopy & 0x10000) { if (nCopy <= 0) break; }
            else if (nCopy & 0x20000) { if (nCopy <= 0) break; }
            else if (nCopy & 0x40000) { if (nCopy <= 0) break; }
            else { if (nCopy <= 0) break; }
            do {
            int j = elementIndices[k];
            const DataAccessor* src = &mesh->mpElements[cmesh->mSubMeshes[i].mElements[j].mElement].mData;
            lock.GetElementStream(&stream, k);
            const SubMesh& cur = mesh->mSubMeshes[i];
            if (mesh->mSubMeshes[i].mIndexTables.mpBegin != cur.mIndexTables.mpEnd) {
                CopyElementIndexed(&stream, src, &cur.mIndexTables.mpBegin[cur.mElements.mpBegin[j].mIndexTable], sm.mVertexCount);
            } else
                CopyElement(&stream, src, sm.mVertexCount);
            if (k & 0x400) { ++k; }
            else if (k & 0x800) { ++k; }
            else { ++k; }
            } while (k < nCopy);
        } while (false);
        lockedVB->Unlock();

        int nPrims = mesh->mPrims.size();
        for (int p = 0; p < nPrims; ++p) {
            if (cmesh->mPrims[p].mSubMesh == i) {
            const PrimitiveGroup& prim = cmesh->mPrims[p];
            bool b32 = sm.mVertexCount > 0x10000;
            int primType = kRwPrimTypes[prim.mPrimType];
            IndexBuffer* ib = CreateIndexBuffer(b32 ? kIndexFormat32 : kIndexFormat16, 1,
                                                prim.mEnd - prim.mStart, 8,
                                                primType, 0);
            IndexLock il;
            if (ib->Lock(2, &il)) {
                if (b32) {
                    uint32_t* out = (uint32_t*)il.mpData;
                    if (sm.mIndices.mpData == 0) {
                        for (int n = prim.mStart; n < prim.mEnd; ++n)
                            *out++ = n;
                    } else {
                        for (int n = prim.mStart; n < prim.mEnd; ++n)
                            *out++ = sm.mIndices.Index<uint32_t>(n);
                    }
                } else {
                    uint16_t* out = (uint16_t*)il.mpData;
                    if (sm.mIndices.mpData == 0) {
                        for (int n = prim.mStart; n < prim.mEnd; ++n)
                            *out++ = (uint16_t)n;
                    } else {
                        for (int n = prim.mStart; n < prim.mEnd; ++n)
                            *out++ = sm.mIndices.Index<uint16_t>(n);
                    }
                }
                ib->Unlock(&il);
            }

            RwMesh* rwMesh = CreateMesh(1);
            rwMesh->SetVertexBuffer(0, lockedVB);
            rwMesh->SetIndexBuffer(ib);
            rwMesh->SetIndexCount(ib->mNumIndices);
            outMeshes->push_back_b630(rwMesh);
            if (outIndexBuffers) outIndexBuffers->push_back_b630(ib);

            if (outMaterials) {
                outMaterials->push_back_b630(materialIds.mpData
                                                 ? GetMaterialManager()->GetMaterial(*materialIds.At<uint32_t>(prim.mMaterial))
                                                 : GetMaterialManager()->GetMaterial(0x9f84a565));
            }

            if (outTextures) {
                if (textures && textureIds.mpData) {
                    uint32_t t = *textureIds.At<uint32_t>(prim.mMaterial);
                    if (t < (uint32_t)textures->size())
                        outTextures->push_back_b630(*(const TexturePtr_b630*)&(*textures)[t]);
                    else
                        outTextures->push_back_b630(TexturePtr_b630());
                } else {
                    outTextures->push_back_b630(TexturePtr_b630());
                }
            }
            }
        }
    }
}

// @ 0x0072c040
void BuildMeshListFromModels(int* vec, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9)
{
    int n = (vec[1] - vec[0]) >> 2;
    for (int i = 0; i < n; ++i)
        BuildMeshRenderware((void*)((int*)vec[0])[i], a2, a3, a4, a5, a6, a7, a8, a9);
}

// @ 0x0072c0a0
extern "C" void BuildMeshFromModel(void* a, char* b, void* p3, void* p4) throw(...)
{
    BuildMeshRenderware(a, p4, b + 0x18, b + 0xb8, b + 0xf4, b + 0x68, b + 0x90, b + 0x40, p3);
    ComputeMeshBounds((MeshModel*)a, (Box6*)(b + 0x11c), (float*)(b + 0x134));
}

// @ 0x0072c100
extern "C" void BuildMeshListWithBounds(int* vec, int base, void* p3, void* p4) throw(...)
{
    char* b = (char*)base;
    BuildMeshListFromModels(vec, p4, b + 0x18, b + 0xb8, b + 0xf4, b + 0x68, b + 0x90, b + 0x40, p3);
    int n = (vec[1] - vec[0]) >> 2;
    for (int i = 0; i < n; ++i)
        ComputeMeshBounds((MeshModel*)((int*)vec[0])[i], (Box6*)(b + 0x11c), (float*)(b + 0x134));
}

// ---- declarations used by 0x0072c1e0 (moved from _at_00720000.cpp) ----
struct FixedBoolVectorBase_0072c1e0 {
    char* mpBegin;                       // +0x00
    char* mpEnd;                         // +0x04
    char* mpCapacity;                    // +0x08
    int   mOverflow;                     // +0x0c
    char* mpPoolBegin;                   // +0x10
    int   mPad;                          // +0x14

    FixedBoolVectorBase_0072c1e0(char* pool)
        : mpBegin(0), mpEnd(0), mpCapacity(0), mpPoolBegin(pool) {}
    ~FixedBoolVectorBase_0072c1e0();
    void insert(char* position, unsigned count, int value);      // 0x004c6560 vector<bool>::insert(pos,count,value)
};
struct FixedBoolVector : FixedBoolVectorBase_0072c1e0 {
    char  mBuffer[16];                   // +0x18

    __declspec(noinline) FixedBoolVector(unsigned count, int value);
};

// @ 0x0072c1e0
FixedBoolVector::FixedBoolVector(unsigned count, int value)
    : FixedBoolVectorBase_0072c1e0(mBuffer)
{
    mpBegin = mpEnd = mBuffer;
    mpCapacity = mpBegin + 16;
    char* pos = mpEnd;
    if (count > 0) {
        insert(pos, count, value);
        return;
    }
    char* dst = pos + count;
    memcpy(dst, pos, (unsigned int)((int)(mpEnd - pos)));
    mpEnd += (dst - pos);
}

// @ 0x0072c270
namespace SP {
rw::collision::TriangleKDTreeProcedural* MakeKDTree(eastl::vector<cMeshData*, eastl::sp_vector_allocator>& meshes, cAABBox* pBBoxOut, cTriToRegionMap* pRegionMap, int maxLeafSize, void* pArena)
{
    int numMeshes = (int)(meshes.mpEnd - meshes.mpBegin);
    uint32_t numTris = 0;
    int numVerts = 0;

    for (int m = 0; m < numMeshes; m++) {
        cIntVector prims;
        cMeshData* pMesh = meshes.mpBegin[m];
        int posIdx = FindEltArrayIndex(pMesh, (tMDSemantic)1, -1, (tMDDataType)3, (tMDElementClass)0xe);
        if (posIdx >= 0) {
            numVerts += pMesh->mEltArrays.mpBegin[posIdx].mArray.mNumElts;
            FindPrimitives(pMesh, (::VecInt*)&prims, -1, kMDTriangleList, -1);
            int numPrims = prims.size();
            for (int i = 0; i < numPrims; i++)
                numTris += GetPrimitiveCount(pMesh->mPrimitives.mpBegin[prims.mpBegin[i]]);
        }
    }

    cAABBoxVector boxes(numTris, cAppAllocTag());
    int boxIndex = 0;
    for (int m = 0; m < numMeshes; m++) {
        cMeshData* pMesh = meshes.mpBegin[m];
        int posIdx = FindEltArrayIndex(pMesh, (tMDSemantic)1, -1, (tMDDataType)3, (tMDElementClass)0xe);
        if (posIdx < 0)
            continue;
        const cEltArrayRef& positions = pMesh->mEltArrays.mpBegin[posIdx].mArray;
        int numSections = (int)(pMesh->mSections.mpEnd - pMesh->mSections.mpBegin);
        for (int s = 0; s < numSections; s++) {
            cMDSection& section = pMesh->mSections.mpBegin[s];
            int fmt = SP::GetFormatIndex(pMesh, s, posIdx);
            if (fmt < 0)
                continue;
            cIntVector prims;
            FindPrimitives(pMesh, (::VecInt*)&prims, s, kMDTriangleList, -1);
            int numPrims = prims.size();
            for (int i = 0; i < numPrims; i++) {
                const cMDPrimitive& prim = pMesh->mPrimitives.mpBegin[prims.mpBegin[i]];
                int count = GetPrimitiveCount(prim);
                int vtx = prim.mStart;
                if (section.mEltIndices.mpBegin == section.mEltIndices.mpEnd) {
                    for (int t = 0; t < count; t++) {
                        uint32_t i0 = GetIndex(section.mVertIndices, vtx);
                        uint32_t i1 = GetIndex(section.mVertIndices, vtx + 1);
                        uint32_t i2 = GetIndex(section.mVertIndices, vtx + 2);
                        vtx += 3;
                        const cSPVector3& v0 = GetVertex(positions, i0);
                        const cSPVector3& v1 = GetVertex(positions, i1);
                        const cSPVector3& v2 = GetVertex(positions, i2);
                        boxes[boxIndex++] = cAABBox(Min(v0, Min(v1, v2)), Max(v0, Max(v1, v2)));
                    }
                } else {
                    const cIndexArrayRef& eltIndices = section.mEltIndices.mpBegin[section.mFormat.mpBegin[fmt].mIndices];
                    for (int t = 0; t < count; t++) {
                        uint32_t i0 = GetIndex(eltIndices, GetIndex(section.mVertIndices, vtx));
                        uint32_t i1 = GetIndex(eltIndices, GetIndex(section.mVertIndices, vtx + 1));
                        uint32_t i2 = GetIndex(eltIndices, GetIndex(section.mVertIndices, vtx + 2));
                        vtx += 3;
                        const cSPVector3& v0 = GetVertex(positions, i0);
                        const cSPVector3& v1 = GetVertex(positions, i1);
                        const cSPVector3& v2 = GetVertex(positions, i2);
                        boxes[boxIndex++] = cAABBox(Min(v0, Min(v1, v2)), Max(v0, Max(v1, v2)));
                    }
                }
            }
        }
    }

    if (numTris == 0)
        return 0;

    KDLocalFixedVector<uint32_t, 512> order;
    order.resize_inline(numTris, 0);
    KDLocalFixedVector<int, 512> remap;
    remap.resize(numTris, -1);

    for (int i = 0; i < (int)numTris; i++)
        order[i] = i;

    cAABBox bbox = boxes[0];
    for (int i = 1; i < (int)numTris; i++)
        bbox.Add(boxes[i]);
    if (pBBoxOut)
        *pBBoxOut = bbox;

    cKDBuildNode root(bbox, numTris);
    uint32_t numNodes = root.Build(&boxes, order.mpBegin, maxLeafSize, 0x20) + 1;
    for (int i = 0; i < (int)numTris; i++) {
        if (order[i] < numTris)
            remap[order[i]] = i;
    }

    cAABBox4 box4;
    box4.mMin.mV = MakeVector3(bbox.mMin.x, bbox.mMin.y, bbox.mMin.z);
    box4.mMax.mV = MakeVector3(bbox.mMax.x, bbox.mMax.y, bbox.mMax.z);
    rw::collision::TriangleKDTreeProcedural* pTree =
        CreateTriangleKDTreeProcedural(numVerts, numTris, (numNodes - 1) / 2, &box4, pArena);

    rw::math::vpu::Vector3* pVerts = pTree->m_verts;
    int vertIndex = 0;
    for (int m = 0; m < numMeshes; m++) {
        cMeshData* pMesh = meshes.mpBegin[m];
        int posIdx = FindEltArrayIndex(pMesh, (tMDSemantic)1, -1, (tMDDataType)3, (tMDElementClass)0xe);
        if (posIdx >= 0) {
            const cEltArrayRef& positions = pMesh->mEltArrays.mpBegin[posIdx].mArray;
            int n = positions.mNumElts;
            for (int i = 0; i < n; i++) {
                const cSPVector3& v = GetVertex(positions, i);
                pVerts[vertIndex++].mV = MakeVector3(v.x, v.y, v.z);
            }
        }
    }

    WriteKdTreeNodes((int)&root, (OutBuf*)pTree->m_map);
    ((rw::collision::Aggregate*)pTree)->Update();
    rw::collision::TriangleKDTreeProcedural::Triangle* pTris = pTree->m_tris;

    if (pRegionMap)
        pRegionMap->mRegions.mpEnd = pRegionMap->mRegions.mpBegin;

    IMaterialManager* pMatMgr = (IMaterialManager*)SP::MaterialManager();
    uint32_t triIndex = 0;
    for (int m = 0; m < numMeshes; m++) {
        cMeshData* pMesh = meshes.mpBegin[m];
        cEltArrayRef materialIds;
        int matIdx = FindEltArrayIndex(pMesh, (tMDSemantic)0x15, 0, (tMDDataType)6, (tMDElementClass)0xe);
        if (matIdx >= 0)
            materialIds = pMesh->mEltArrays.mpBegin[matIdx].mArray;
        int posIdx = FindEltArrayIndex(pMesh, (tMDSemantic)1, -1, (tMDDataType)3, (tMDElementClass)0xe);
        if (posIdx < 0)
            continue;
        int numSections = (int)(pMesh->mSections.mpEnd - pMesh->mSections.mpBegin);
        for (int s = 0; s < numSections; s++) {
            cMDSection& section = pMesh->mSections.mpBegin[s];
            int fmt = SP::GetFormatIndex(pMesh, s, posIdx);
            if (fmt < 0)
                continue;
            cIntVector prims;
            FindPrimitives(pMesh, (::VecInt*)&prims, s, kMDTriangleList, -1);
            int numPrims = prims.size();
            for (int i = 0; i < numPrims; i++) {
                const cMDPrimitive& prim = pMesh->mPrimitives.mpBegin[prims.mpBegin[i]];
                int count = GetPrimitiveCount(prim);
                int vtx = prim.mStart;

                int regionId = -1;
                if (materialIds.mData) {
                    uint32_t materialId = *(const uint32_t*)(materialIds.mData + materialIds.mEltStride * prim.mSubset);
                    EmbeddedState* pState = pMatMgr->GetMaterial(materialId)->mpState;
                    if (pState && (pState->mSoftStateDirty & 8)) {
                        const int* pData = pState->D3D9GetShaderData(0x20f);
                        if (pData)
                            regionId = *pData;
                    }
                }
                if (pRegionMap)
                    pRegionMap->AddRegion(triIndex, triIndex + count, regionId);

                if (section.mEltIndices.mpBegin == section.mEltIndices.mpEnd) {
                    for (int t = 0; t < count; t++) {
                        if ((uint32_t)remap[triIndex] < numTris) {
                            rw::collision::TriangleKDTreeProcedural::Triangle& tri = pTris[remap[triIndex]];
                            tri.indices[0] = GetIndex(section.mVertIndices, vtx++);
                            tri.indices[1] = GetIndex(section.mVertIndices, vtx++);
                            tri.indices[2] = GetIndex(section.mVertIndices, vtx++);
                            tri.id = triIndex;
                        }
                        triIndex++;
                    }
                } else {
                    const cIndexArrayRef& eltIndices = section.mEltIndices.mpBegin[section.mFormat.mpBegin[fmt].mIndices];
                    for (int t = 0; t < count; t++) {
                        if ((uint32_t)remap[triIndex] < numTris) {
                            rw::collision::TriangleKDTreeProcedural::Triangle& tri = pTris[remap[triIndex]];
                            tri.indices[0] = GetIndex(eltIndices, GetIndex(section.mVertIndices, vtx++));
                            tri.indices[1] = GetIndex(eltIndices, GetIndex(section.mVertIndices, vtx++));
                            tri.indices[2] = GetIndex(eltIndices, GetIndex(section.mVertIndices, vtx++));
                            tri.id = triIndex;
                        }
                        triIndex++;
                    }
                }
            }
        }
    }

    return pTree;
}
}  // namespace SP

// ---- declarations used by 0x0072d5a0 (moved from _at_00720000.cpp) ----
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement, _InterlockedExchange)
typedef unsigned int u32;
typedef unsigned short u16;
struct IRC {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct VBView {
    u32 mGroup;
    u32 mOffset;
    u16 mSize;
    u16 mStride;
    EA::AutoRefCount<IRC> mVB;
    VBView() : mGroup(0), mOffset(0), mSize(0), mStride(0) {}
    VBView(u32 g, u32 o, u16 s, u16 st, const EA::AutoRefCount<IRC>& vb)
        : mGroup(g), mOffset(o), mSize(s), mStride(st), mVB(vb) {}
};
struct Elem32 {
    u32 mType;
    u32 mUsage;
    u32 mFormat;
    u32 mCategory;
    VBView mView;
    Elem32() {}
    Elem32(u32 a, u32 b, u32 c, u32 d, const VBView& v) : mType(a), mUsage(b), mFormat(c), mCategory(d), mView(v) {}
};
struct Elem20 {
    u32 mKind;
    u32 mSection;
    u32 mStart;
    u32 mEnd;
    u32 mIndex;
};
struct Elem32Vec {
    Elem32* mpBegin;
    Elem32* mpEnd;
    Elem32* mpCapacity;
    u32 mAlloc[2];
    Elem32Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void Resize(u32 n);              // 0x00475260
    void PushBack(const Elem32& e);  // 0x0041f7d0
};
struct Elem20Vec {
    Elem20* mpBegin;
    Elem20* mpEnd;
    Elem20* mpCapacity;
    u32 mAlloc[2];
    Elem20Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoInsertValue(Elem20* pos, const Elem20& v);  // 0x00428900
    void push_back(const Elem20& v)
    {
        if (mpEnd < mpCapacity) {
            ::new ((void*)mpEnd) Elem20(v);
            ++mpEnd;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct U32Vec {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;
    u32 mAlloc[2];
    U32Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void Insert(u32* pos, u32 n, const u32& v);  // 0x0071e870
};
struct Section {
    VBView mIB;       // +0x00
    u32 mGroupId;     // +0x10
    U32Vec mV;        // +0x14
    u32 pad28[(0x8c - 0x28) / 4];
};
struct SectionVec {
    Section* mpBegin;
    Section* mpEnd;
    Section* mpCapacity;
    u32 mAlloc[2];
    SectionVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void PushDefault();  // 0x00475430
};
struct AtomicCount_0072d5a0 {
    volatile long mnValue;
    long Increment() { return _InterlockedIncrement(&mnValue); }
    long Decrement() { return _InterlockedDecrement(&mnValue); }
    void Set(long value) { _InterlockedExchange(&mnValue, value); }
};
struct GmeRefCount_0072d5a0 {
    virtual ~GmeRefCount_0072d5a0() {}
    AtomicCount_0072d5a0 mRef;
    GmeRefCount_0072d5a0() { mRef.Set(0); }
};
struct GmeModel_0072d5a0 : GmeRefCount_0072d5a0 {
    Elem32Vec mElems;      // +0x08
    SectionVec mSections;  // +0x1c
    Elem20Vec mRanges;     // +0x30
    U32Vec mSpare;         // +0x44
    void AddRef() { mRef.Increment(); }
    void Release()
    {
        const long count = mRef.Decrement();
        if (count != 0)
            return;
        mRef.Set(1);
        delete this;
    }
};
struct GmePtr {
    GmeModel_0072d5a0* mp;
    GmePtr(GmeModel_0072d5a0* p) : mp(p) { if (mp) mp->AddRef(); }
    GmePtr(const GmePtr& x) : mp(x.mp) { if (mp) mp->AddRef(); }
    ~GmePtr() { if (mp) mp->Release(); }
    GmePtr& operator=(const GmePtr& x)
    {
        GmeModel_0072d5a0* const object = x.mp;
        if (object != mp) {
            GmeModel_0072d5a0* const old = mp;
            if (object)
                object->AddRef();
            mp = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    static void* operator new(size_t, void* place) { return place; }
    static void operator delete(void*, void*) {}
};
struct GmePtrVec {
    GmePtr* mpBegin;
    GmePtr* mpEnd;
    GmePtr* mpCapacity;
    int mAllocator[2];
    GmePtrVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~GmePtrVec();                                      // 0x0041eb80
    void push_back(const GmePtr& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) GmePtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
    // eastl::vector::DoInsertValue. Its body is visible so that the compiler knows it does not keep the address of `value`.
    __declspec(noinline) void DoInsertValue(GmePtr* position, const GmePtr& value)   // 0x00424430
    {
        if (mpEnd != mpCapacity) {
            const GmePtr* source = &value;
            if (source >= position && source < mpEnd)
                ++source;
            new (mpEnd) GmePtr(*(mpEnd - 1));
            for (GmePtr* p = mpEnd - 1; p != position; --p)
                *p = *(p - 1);
            *position = *source;
            ++mpEnd;
        } else {
            const unsigned int size = (unsigned int)(mpEnd - mpBegin);
            const unsigned int capacity = size ? size * 2 : 1;
            GmePtr* const data = (GmePtr*)operator new[]((unsigned int)(capacity * sizeof(GmePtr)), "Graphics", 0, (unsigned int)0, 0, 0);
            GmePtr* end = data;
            for (GmePtr* p = mpBegin; p != position; ++p, ++end)
                new (end) GmePtr(*p);
            new (end) GmePtr(value);
            ++end;
            for (GmePtr* p = position; p != mpEnd; ++p, ++end)
                new (end) GmePtr(*p);
            for (GmePtr* p = mpBegin; p != mpEnd; ++p)
                p->~GmePtr();
            operator delete[](mpBegin);
            mpBegin = data;
            mpEnd = end;
            mpCapacity = data + capacity;
        }
    }
};
namespace SP {
struct cAABBox;
rw::collision::TriangleKDTreeProcedural* MakeKDTree(eastl::vector<cMeshData*, eastl::sp_vector_allocator>& meshes, cAABBox* pBBoxOut, cTriToRegionMap* pRegionMap, int maxLeafSize, void* pArena); // @ 0x0072c270
}

// @ 0x0072d5a0
int __cdecl FUN_0072d5a0(GmeModel_0072d5a0* obj, void* extent, void* arr, void* leaf, void* kd)
{
    GmePtrVec meshes;
    meshes.push_back(GmePtr(obj));
    return (int)SP::MakeKDTree(*(eastl::vector<SP::cMeshData*, eastl::sp_vector_allocator>*)&meshes, (SP::cAABBox*)extent,
                               (SP::cTriToRegionMap*)arr, (int)leaf, kd);
}

// @ 0x0072d6a0
void MergeMeshesIntoModels(int n, GmeBatchItem** items, uint32_t* ids, GmeModelPtrVec* out, void* dev)
{
    char zero = 0;
    FixedBoolVec done(n, zero);
    for (int i = 0; i < n; ++i) {
        if (done.mpBegin[i]) continue;
        GmeBatchItem* first = items[i];
        GmeMeshSrc* src0 = first->mSrc;
        GmeVertexGroup* grp = first->mGroup;
        if (!grp || !src0) continue;

        GmeModel* model = new ("Graphics", 0, 0, 0, 0) GmeModel;
        RefPtr<GmeModel> pModel(model);
        GmeRes* res = new ("Graphics", 0, 0, 0, 0) GmeRes;
        RefPtr<GmeRes> pRes(res);

        int k = 0;
        RefPtr<IRefObject> vb;
        int base = (int)LockVertexBufferData((VBi*)grp, dev, (void**)&vb);
        GmeVertexHdr* hdr = grp->mHdr;
        model->mElems.Resize(hdr->mCount);
        int count = hdr->mCount;
        uint32_t stream = hdr->mStream;
        uint32_t grpId = grp->mId;
        if (count > 0) {
            int off = 0;
            int rem = count;
            const uint8_t* q = (const uint8_t*)hdr + 0x1f;
            do {
                uint8_t sz;
                switch (q[-3]) {
                case 0: case 4: case 5: case 6: case 8: case 9: case 0xb: case 0xd: case 0xe: case 0xf:
                    sz = 4; break;
                case 1: case 7: case 10: case 0xc: case 0x10:
                    sz = 8; break;
                case 2: sz = 0xc; break;
                case 3: sz = 0x10; break;
                default: sz = 0;
                }
                uint16_t vo = *(const uint16_t*)(q - 5);
                (*(GmeElem32*)((char*)model->mElems.mpBegin + off)).mView = GmeVBView(grpId, (uint32_t)vo + base, sz, (uint16_t)stream, vb);
                (*(GmeElem32*)((char*)model->mElems.mpBegin + off)).mType = ElementTypeFromRwFormat(*(const uint32_t*)(q + 1));
                (*(GmeElem32*)((char*)model->mElems.mpBegin + off)).mUsage = *q;
                (*(GmeElem32*)((char*)model->mElems.mpBegin + off)).mFormat = FormatSizeFromRwType(q[-3]);
                uint32_t cat;
                switch ((*(GmeElem32*)((char*)model->mElems.mpBegin + off)).mType) {
                case 1: case 9: case 10: case 0xc: cat = 0; break;
                case 2: case 0xd: cat = 1; break;
                case 3: case 4: case 5: case 8: case 0x10: case 0x11: cat = 2; break;
                default: cat = 0xe;
                }
                (*(GmeElem32*)((char*)model->mElems.mpBegin + off)).mCategory = cat;
                q += 12;
                off += 0x20;
            } while (--rem);
        }

        for (int j = i; j < n; ++j) {
            if (done.mpBegin[j]) continue;
            GmeBatchItem* itj = items[j];
            if (itj->mGroup != grp) continue;
            GmeMeshSrc* src = itj->mSrc;
            if (!src) continue;

            unsigned secIdx = (unsigned)(model->mSections.mpEnd - model->mSections.mpBegin);
            model->mSections.PushDefault();
            GmeSection* sec = model->mSections.mpBegin + secIdx;
            unsigned need = (unsigned)(model->mElems.mpEnd - model->mElems.mpBegin);
            sec->mV.resize(need);
            int m = 0;
            if ((int)need > 0) {
                GmePair16 pr;
                pr.hi = -1;
                do {
                    pr.lo = (uint16_t)m;
                    sec->mV.mpBegin[m] = *(uint32_t*)&pr;
                    ++m;
                } while (m < (int)need);
            }

            uint32_t handle = src->mHandle;
            RefPtr<IRefObject> vb2;
            int base2 = (int)LockIndexBufferData((IBuf*)src, dev, (void**)&vb2);
            sec->mGroupId = grp->mId;
            sec->mIB = GmeVBView(handle, base2, 2, 2, vb2);
            for (int m = j; m < n; ++m) {
                if (done.mpBegin[m]) continue;
                GmeBatchItem* itm = items[m];
                if (itm->mSrc == src && itm->mGroup == grp) {
                    GmeElem20 e;
                    switch (src->mPrim) {
                    case 1: e.mKind = 1; break;
                    case 2: e.mKind = 2; break;
                    case 3: e.mKind = 3; break;
                    default: e.mKind = 4; break;
                    case 5: e.mKind = 5; break;
                    case 6: e.mKind = 6; break;
                    }
                    uint32_t st = itm->mStart;
                    uint32_t cnt = itm->mCount;
                    e.mEnd = cnt + st;
                    e.mSection = secIdx;
                    e.mIndex = k++;
                    GmeRangeVec* ranges = &model->mRanges;
                    if (((size_t)vb2.mpObject & 0x100) != 0) {
                        e.mStart = st;
                    } else if (((size_t)vb2.mpObject & 0x200) != 0) {
                        e.mStart = st;
                    } else {
                        e.mStart = st;
                    }
                    ranges->push_back(e);
                    res->mIds.push_back(ids[m]);
                    done.mpBegin[m] = 1;
                }
            }
        }

        if (model->mRanges.mpBegin != model->mRanges.mpEnd) {
            model->mElems.PushBack(GmeElem32(0x15, 0, 6, 8, res->GetView()));
            GmeElem32* last = model->mElems.mpEnd - 1;
            RefPtr<GmeMatList> mat;
            CollectMaterials(res->mIds.mpBegin, (int)(res->mIds.mpEnd - res->mIds.mpBegin), &mat);
            if (mat.mpObject) {
                mat.mpObject->Remove(last->mView.mVB.mpObject);
                last->mView.mVB = mat.mpObject;
            }
            out->push_back(pModel);
        }
    }
}

// @ 0x01210ea0 __unwindfunclet$_BuildMeshRenderware$0
// Unwind cleanup for BuildMeshRenderware at 0x0072b630.

// @ 0x01210fa0 __unwindfunclet$?MergeMeshesIntoModels@@YAXHPAPAUGmeBatchItem@@PAIPAUGmeModelPtrVec@@PAX@Z$0
// (the unwind funclet the compiler emits for the function at 0x0072d6a0)

// vtables the callers share (zero storage until the classes are written)
extern "C" { extern char vtbl_cEditorResource[]; }                  // 0x013eb938
extern "C" void* const kRefCountBaseVtbl[];          // 0x013ef094

// @ 0x01210e60 __unwindfunclet$?StreamMeshToRw@SP@@YAXPAUSourceMesh@@PAUStreamStats@@PAUShaderDataItem@@PAUShaderMap@@HPAUEmbeddedState@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0072ace0)
