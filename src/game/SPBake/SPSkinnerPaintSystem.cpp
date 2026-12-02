// src/game/SPBake/SPSkinnerPaintSystem.cpp
// Object file: SPBake/SPSkinnerPaintSystem.obj.

#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/AutoRefCount.h"
#include "EA/Messaging/Server.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/RectT.h"
#include "EA/RefCountTemplate.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Variant.h"
#include "SP/cJob.h"
#include "SP/cJobManager.h"
#include "SP/cMeshData.h"
#include "SP/cPropertyList.h"
#include "SP/cRuntimeCreatureBlock.h"
#include "SP/cRuntimeCreatureResource.h"
#include "SP/cSkinObject.h"
#include "SP/cTextureInstance.h"
#include "cSPColorRGB.h"
#include "cSPMatrix3.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "eastl/allocator.h"
#include "eastl/deque.h"
#include "eastl/fixed_vector.h"
#include "eastl/vector.h"
#include "nSPSkinner/cMesh.h"
#include "nSPSkinner/cMeshAORender.h"
#include "nSPSkinner/cMeshPosition.h"
#include "nSPSkinner/cPaintBrushDescription.h"
#include "nSPSkinner/cPaintBrushHit.h"
#include "nSPSkinner/cPaintList.h"
#include "nSPSkinner/cPaintMaterial.h"
#include "nSPSkinner/cPaintParticle.h"
#include "nSPSkinner/cPaintRenderer.h"
#include "nSPSkinner/cPaintRequest.h"
#include "nSPSkinner/cPaintSystem.h"
#include "rw/math/fpu/VectorTemplates.h"

using eastl::sp_vector_allocator;
using SP::cMeshData;

typedef rw::math::fpu::Vector2Template<float, 0> Vec2F;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3F;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat3F;

extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

inline void* operator new(unsigned int, void* p) { return p; }
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line); // 0x00f473a0

template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
template <> inline void ScratchSlots<0>() {}

template <typename T> inline void DestructRange(T* first, T* last)
{
    for (; first < last; ++first) {
        ScratchSlots<3>();
        first->~T();
    }
}

inline float LerpFloat(float a, float b, float t)
{
    float r = b - a;
    r *= t;
    return a + r;
}

inline float AbsFloat(float f) { return (float)fabs(f); }
template <class T> inline const T& MaxVal(const T& a, const T& b) { return (a < b) ? b : a; }

// ---- Retail globals & helpers ----
extern float kOne;                                                          // 0x01485720 (1.0f)
extern float kZero;                                                         // 0x01485378 (0.0f)
extern float kHalf;                                                         // 0x01471064 (0.5f)
extern float kTickScale;                                                    // 0x013f1cac
extern EA::Random::RandomLinearCongruential gRandom;                        // 0x016778dc
extern EA::Allocator::FixedAllocatorBase gVarBlockAllocator;                // 0x015de2a0
extern EA::AutoRefCount<SP::cPropertyList> gAppProperties;                  // 0x015fd918
extern void* gAmbOccJobContext;                                             // 0x015de57c

extern void* gPaintSystemVtbl;                                              // 0x013f1c74
extern void* gPaintSystemRefVtbl;                                           // 0x013f1c70
extern void* gRefCountBaseVtbl;                                             // 0x013ef094
extern void* gHandlerBaseVtbl;                                              // 0x013eb394

void* EA_alloc(unsigned size, const char* name, int a, int b, int c, int d); // 0x00f473a0
void* VarBlockCoreAlloc(unsigned size, void* ctx);                           // 0x00541600
void  VarBlockCoreFree(void* p, void* ctx);                                  // 0x00541660

Vec3F Vec3Abs(const Vec3F& v);                                               // 0x0050a880
int   Vec3MaxAxis(const Vec3F& v);                                           // 0x004fddb0
Vec3F Vec3Cross(const Vec3F& a, const Vec3F& b);                             // 0x0044e460
Vec3F Vec3Normalize(const Vec3F& v);                                         // 0x00436ce0
void  Vec3DivAssign(Vec3F* v, const float* s);                               // 0x004a9d20
Vec3F Vec3Add(const Vec3F& a, const Vec3F& b);                               // 0x0041dc10
Vec3F Vec3Sub(const Vec3F& a, const Vec3F& b);                               // 0x0041db10
Vec3F Vec3MulScalar(const Vec3F& v, const float& s);                         // 0x0041dca0
Vec3F Vec3MulMat(const Vec3F& v, const Mat3F& m);                            // 0x0041daf0
Vec3F Vec3Negate(const Vec3F& v);                                            // 0x00422020
Vec3F& Vec3MulAssign(Vec3F& v, const float& s);                              // 0x0041dba0
Vec3F& Vec3AddAssign(Vec3F& v, const Vec3F& o);                              // 0x0041ddb0

bool GetFloatProperty(SP::cPropertyList* list, unsigned id, float* out);     // 0x0040cf10
int  GetModelVerbCollection(int modelId);                                    // 0x004bb860
int  GetIntProperty(SP::cPropertyList* list, unsigned id);                   // 0x006a2660
bool GetBoolProperty(SP::cPropertyList* list, unsigned id);                  // 0x006a25a0
EA::Messaging::Server* GetMessageServer();                                   // 0x0067dcc0
void MeshAORender_Unload(nSPSkinner::cMeshAORender* aor);                    // 0x00516d30

// Retail vtable shift workarounds (SP/cITextureManager.h +1 slot; GraphicsSystem 0x0067dd40)
struct cTextureManagerRetail {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void StallUntilLoaded(SP::cTextureInstance* tex);                // +0x34 (retail slot 13)
};
struct cGraphicsSystemRetail {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual rw::graphics::Raster* GetDefaultRaster();                        // +0x58 (slot 22)
};
struct cEffectsManagerRetail {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual EA::Swarm::cIVisualEffect* CreateEffect(unsigned id, int flag);  // +0x4c
    virtual void DestroyEffectsWorld(unsigned id);                           // +0x50
};
struct cAmbOccJobFactory {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual bool CreateJob(int, void*, void*, int, int, int);                // +0x40
};
struct cEffectsWorldRetail {
    virtual void v00(); virtual void v01();
    virtual bool CreateVisualEffect(unsigned id, int flag, EA::Swarm::cIVisualEffect** out); // +0x08
    virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void SetBlendColor(void* tmp, float a, float b);                 // +0x3c
};

cTextureManagerRetail* GetTextureManager();                                  // 0x0067dd60
cGraphicsSystemRetail* GetGraphicsSystem();                                  // 0x0067dd40
cEffectsManagerRetail* GetEffectsManager();                                  // 0x0067ddd0
cAmbOccJobFactory*     GetAmbOccJobFactory();                                // 0x0067ddb0

// ---- File-local & retail-layout-delta types ----
namespace nSPSkinner {

struct cColorVec3 {
    float x, y, z;
    cColorVec3() {}
    cColorVec3(const cColorVec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct cCreatureBone {                                                       // size 0x40
    char  mParent;                                                           // +0x00
    char  mChain;                                                            // +0x01
    char  mNumChildren;                                                      // +0x02
    char  mFlags;                                                            // +0x03
    Vec3F mPosition;                                                         // +0x04
    Mat3F mRotation;                                                         // +0x10
    float mfWeight;                                                          // +0x34
    float mfStart;                                                           // +0x38
    float mfEnd;                                                             // +0x3c
};

}  // namespace nSPSkinner

extern nSPSkinner::cColorVec3 gUserColorsRGB[];                              // 0x015df0f0
extern nSPSkinner::cColorVec3 gUserColorsHSV[];                              // 0x015df204
nSPSkinner::cColorVec3 RGBtoHSV(nSPSkinner::cColorVec3 rgb);                 // 0x00529d30

extern eastl::vector<nSPSkinner::cCreatureBone, sp_vector_allocator> gBoneInfos; // 0x015de470
void BoneInfos_Resize(int n);                                                // 0x005264d0
bool BoneInfos_Empty();                                                      // 0x00526340
float ComputeChainWeight(int bone);                                          // 0x005235c0

// Retail SP::cRuntimeCreatureBlock is 0x8c bytes (dev header is 0x80)
struct cRetailCreatureBlock : public SP::cRuntimeCreatureBlock {
    uint32_t mRetailTail[3];
};

// Retail SP::cRuntimeCreatureResource has mBlocks at +0x98 (dev header has +0x5c)
struct cRetailCreatureResource : public SP::cResourceBase {
    uint32_t mRetailModel[0x20];                                             // +0x18..+0x98
    eastl::vector<cRetailCreatureBlock, sp_vector_allocator> mBlocks;        // +0x98
};

struct cVec2 : public Vec2F {
    float& operator[](int i) { return (&x)[i]; }
};

// Retail nSPSkinner::cMesh is 0x1d0 bytes (dev header is 0x1bc due to +0x14 mNeighborEdgeHash shift)
struct cRetailMesh : public nSPSkinner::cMesh {
    uint32_t mRetailExtension[5];                                            // extends sizeof to 0x1d0
    cRetailMesh();                                                           // 0x00507380
    cRetailMesh* CopyInit(const nSPSkinner::cMesh* src);                     // 0x00507c70
    void Prepare();                                                          // 0x00509450
    void Reset();                                                            // 0x00508400
    void AddMesh(cRetailMesh* src);                                          // 0x0050c6c0
    void Finish();                                                           // 0x0050c3b0
    cRetailMesh* CloneRetail();                                              // 0x00523570
    cRetailMesh* NewClone()
    {
        ScratchSlots<1>();
        return CloneRetail();
    }
    void ClearTextureIndices() { mTextureIndices_TV.erase(mTextureIndices_TV.mpBegin, mTextureIndices_TV.mpEnd); }
    int AddRef() { return mRefCount++ + 1; }
    int Release();                                                           // 0x00453540
};

// Retail SP::cSkinObject has mTextureSubRects at +0x90 and mBakedParts at +0xa4 (+4 shift vs dev header)
struct cRetailSkinObject : public EA::RefCountTemplate<EA::Thread::AtomicInt<int> > {
    EA::AutoRefCount<cRetailCreatureResource> mResource;                     // +0x08
    eastl::vector<SP::cPropertyList*, sp_vector_allocator> mBlockProps;      // +0x0c
    eastl::vector<unsigned char, sp_vector_allocator> mNodeBlockMap;         // +0x20
    EA::AutoRefCount<cRetailMesh> mMesh;                                     // +0x34
    nSPSkinner::cImplicitSurface* mSurface;                                  // +0x38
    uint32_t mSkeletonFields[0x15];                                          // +0x3c..+0x90
    eastl::vector<EA::RectT<float>, sp_vector_allocator> mTextureSubRects;   // +0x90
    eastl::vector<EA::AutoRefCount<cMeshData>, sp_vector_allocator> mBakedParts; // +0xa4
};

// Retail nSPSkinner::cPaintRequest has an extra bool before mUseEditorAOCache (+0x6a vs dev +0x69)
struct cRetailPaintRequest : public EA::RefCountTemplate<int> {
    EA::AutoRefCount<SP::cSkinObject> mSkin;                                 // +0x008
    EA::ResourceMan::Key mTextureKey;                                        // +0x00c
    unsigned int mScripts[4];                                                // +0x018
    unsigned int mSeeds[4];                                                  // +0x028
    cSPColorRGB mColors[3];                                                  // +0x038
    int mTextureSize;                                                        // +0x05c
    int mDXTCompressLevel;                                                   // +0x060
    bool mAmbientOcclusion;                                                  // +0x064
    bool mIdentityChannel;                                                   // +0x065
    bool mProgressiveUpdates;                                                // +0x066
    bool mWriteToDisk;                                                       // +0x067
    bool mTransferMeshOwnership;                                             // +0x068
    bool mRetailFlag69;                                                      // +0x069
    bool mUseEditorAOCache;                                                  // +0x06a
    bool mAbort;                                                             // +0x06b
    bool mComplete;                                                          // +0x06c
    float mPhongExponent;                                                    // +0x070
    float mPhongFactor;                                                      // +0x074
    float mGlossFactor;                                                      // +0x078
};

// Scoped RAII handle matching retail AutoRefCount<T> inlining for cRetailMesh / cMeshData
template <typename T>
struct ScopedRef {
    T* mpObject;
    ScopedRef(T* p) : mpObject(p)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~ScopedRef()
    {
        if (mpObject)
            mpObject->Release();
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* detach()
    {
        T* const p = mpObject;
        mpObject = 0;
        return p;
    }
};

// File-local variable inheritance block (anonymous namespace::cVarBlock, pooled via gVarBlockAllocator)
struct PoolNode {
    PoolNode* mpNext;
};
struct cVarBlock {
    PoolNode* mpNext;                                                        // +0x00
    uint32_t  mVars[0x12];                                                   // +0x04..+0x4b
    int       mRefCount;                                                     // +0x4c
    static PoolNode* sFreeList;                                              // 0x015de2b0
    static void Free(void* p)
    {
        PoolNode* const node = (PoolNode*)p;
        node->mpNext = sFreeList;
        sFreeList = node;
    }
    void AddRef() { mRefCount++; }
    void Release()
    {
        if (--mRefCount > 0)
            return;
        Free(this);
    }
};
struct VarBlockPtr {
    cVarBlock* mp;
    VarBlockPtr() : mp(0) {}
    ~VarBlockPtr();
    VarBlockPtr& operator=(cVarBlock* p);
    VarBlockPtr& operator=(const VarBlockPtr& o) { return operator=(o.mp); }
};

struct IRefObj {
    virtual void AddRef();
    virtual void Release();
};
template <typename T> struct IntrusiveRef {
    T* mp;
    IntrusiveRef() : mp(0) {}
    ~IntrusiveRef() { if (mp) mp->Release(); }
    IntrusiveRef& operator=(T* p)
    {
        if (p != mp) {
            T* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    IntrusiveRef& operator=(const IntrusiveRef& o) { return operator=(o.mp); }
};

struct cPaintParticleElem {                                                  // size 0x38
    Vec3F mPos;                                                              // +0x00
    Vec3F mDirection;                                                        // +0x0c
    float mDistToHit;                                                        // +0x18
    int mHits;                                                               // +0x1c
    int mTicksSpent;                                                         // +0x20
    int mTicksTotal;                                                         // +0x24
    uint32_t mSeed;                                                          // +0x28
    IntrusiveRef<IRefObj> mpDescription;                                     // +0x2c
    int mKillSwitch;                                                         // +0x30
    VarBlockPtr mpInheritance;                                               // +0x34
    cPaintParticleElem() {}
    ~cPaintParticleElem();
    cPaintParticleElem& operator=(const cPaintParticleElem& o);
};

// Container specializations matching retail out-of-line instantiations
struct ParticleVectorBase : public eastl::VectorBase<cPaintParticleElem, sp_vector_allocator> {
    ~ParticleVectorBase();                                                   // declined inline in retail
};

struct ParticleVector : public ParticleVectorBase {
    typedef cPaintParticleElem value_type;
    typedef uint32_t size_type;
    ~ParticleVector();
    void resize(size_type n);
    void push_back();
    void DoInsertValues(cPaintParticleElem* position, size_type n, const value_type& value); // 0x00527570
    void DoInsertValue(cPaintParticleElem* position, const value_type& value);               // 0x005267c0
    cPaintParticleElem* erase(cPaintParticleElem* first, cPaintParticleElem* last);          // 0x005266f0
    void insert(cPaintParticleElem* position, size_type n, const value_type& value)
    {
        DoInsertValues(position, n, value);
    }
};

struct Vec2Vector : public eastl::VectorBase<Vec2F, sp_vector_allocator> {
    void push_back(const Vec2F& value);
    void DoInsertValue(Vec2F* position, const Vec2F& value);                 // 0x00533960
};

struct ScriptPairQueue {
    void push_back(const eastl::pair<unsigned int, unsigned int>& value);    // 0x00525ff0
};

struct BrushHitDeque : public eastl::deque<nSPSkinner::cPaintBrushHit, eastl::allocator, 4> {
    void pop_front();
    void DoPopFront();                                                       // 0x00527110
    bool empty() const;                                                      // 0x00425430
};

struct VectorEmptyHelper {
    bool empty() const;                                                      // 0x00526430
};

struct cPaintListView {
    eastl::vector<nSPSkinner::cPaintList::Vertex, sp_vector_allocator> mVertices; // +0x00
    eastl::vector<nSPSkinner::cPaintList::Batch, sp_vector_allocator> mBatches;   // +0x14
    BrushHitDeque mBrushHitQueue;                                                 // +0x28
};
struct cPaintMaterialView : public EA::RefCountTemplate<int> {
    cPaintListView* mpPaintList;                                                  // +0x08
};
struct cPaintSystemBusyView : public EA::Messaging::IHandlerRC, public EA::RefCountTemplate<int> {
    EA::AutoRefCount<cPaintMaterialView> mpMaterial;                              // +0x0c
    EA::AutoRefCount<nSPSkinner::cMesh> mpBakedMesh;                              // +0x10
    EA::AutoRefCount<nSPSkinner::cMeshAORender> mpMeshAORender;                   // +0x14
    EA::AutoRefCount<nSPSkinner::cPaintRenderer> mpRenderer;                      // +0x18
    EA::AutoRefCount<nSPSkinner::cPaintRequest> mCurrentRequest;                  // +0x1c
    SP::cSkinObject* mpEditorSkinPart;                                            // +0x20
    cSPBoundingBox mBounds;                                                       // +0x24
    VectorEmptyHelper mParticles;                                                 // +0x3c
    bool IsEffectRunning() const;
};

inline cRetailSkinObject* AsRetailSkin(SP::cSkinObject* skin) { return (cRetailSkinObject*)skin; }
inline cRetailPaintRequest* AsRetailRequest(nSPSkinner::cPaintRequest* req) { return (cRetailPaintRequest*)req; }
inline cRetailMesh* AsRetailMesh(nSPSkinner::cMesh* mesh) { return (cRetailMesh*)mesh; }
inline ParticleVector* AsParticleVec(eastl::vector<nSPSkinner::cPaintParticle, sp_vector_allocator>& v) { return (ParticleVector*)&v; }

struct AtomicTextureRef {
    void* vtbl;
    uint32_t mFlags;
    volatile long mRefCount;
    void AddRef() { _InterlockedIncrement(&mRefCount); }
    void Release();                                                          // 0x00402420
};
template <class T> struct AtomicRefSlot {
    T* mp;
    AtomicRefSlot& operator=(T* p)
    {
        T* old = mp;
        if (p) p->AddRef();
        mp = p;
        if (old) old->Release();
        return *this;
    }
    __forceinline void Clear() { if (mp) *this = 0; }
};

struct cTextureInstanceEx : public SP::cTextureInstance {
    rw::graphics::Raster* GetRasterForRenderInline()
    {
        if (!(mFlags & kFlagLoaded))
            GetTextureManager()->StallUntilLoaded(this);
        return mRaster;
    }
};
inline cTextureInstanceEx* AsTextureEx(SP::cTextureInstance* tex) { return (cTextureInstanceEx*)tex; }

// Support types for untouched goto-bearing retail match 0x00525360 (HACK_BuildZPRMesh)
template <int N> inline void ScratchSlots_s0052_5360() { uint32_t slots[N]; }
template <> inline void ScratchSlots_s0052_5360<0>() {}
typedef cVec2 cSPVector2_s0052_5360;
typedef cRetailCreatureBlock cRigBlock_s0052_5360;
typedef cMeshData cMeshData_s0052_5360;
struct cSPRect { float x0, y0, x1, y1; };
inline float Lerp(float a, float b, float t) { return LerpFloat(a, b, t); }

template <typename T>
struct AutoRefCount_s0052_5360 {
    T* mpObject;
    AutoRefCount_s0052_5360(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0052_5360() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* detach() { T* const p = mpObject; mpObject = 0; return p; }
};
struct UIntVecZPR : public eastl::VectorBase<uint32_t, sp_vector_allocator> {
    typedef uint32_t size_type;
    bool empty() const;                                                      // 0x00526430
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    uint32_t* erase(uint32_t* first, uint32_t* last);                        // 0x004769b0
    void clear() { erase(mpBegin, mpEnd); }
};
struct cMesh_s0052_5360 : public EA::RefCountTemplate<int> {                 // retail size 0x1d0
    eastl::vector<cSPVector3, sp_vector_allocator> mVertices;                // +0x08
    eastl::vector<cSPVector3, sp_vector_allocator> mNormals;                 // +0x1c
    eastl::vector<cVec2, sp_vector_allocator> mTextureCoordinates;           // +0x30
    eastl::vector<eastl::pair<cSPVector3, cSPVector3>, sp_vector_allocator> mTangents_TC; // +0x44
    UIntVecZPR mVertexIndices_TV;                                            // +0x58
    eastl::vector<uint32_t, sp_vector_allocator> mNormalIndices_TV;          // +0x6c
    UIntVecZPR mTextureIndices_TV;                                           // +0x80
    uint32_t mMeshTail[0x4f];                                                // +0x94..+0x1d0
    cMesh_s0052_5360();                                                      // 0x00507380
    int AddRef() { return mRefCount++ + 1; }
    int Release();                                                           // 0x00453540
    void Prepare();                                                          // 0x00509450
    void Reset();                                                            // 0x00508400
};
struct cSkinnerResult_s0052_5360 : public EA::RefCountTemplate<int> {
    int AddRef() { return mRefCount++ + 1; }
    int Release();                                                           // 0x00453540
    void AddMesh(cMesh_s0052_5360* mesh);                                    // 0x0050c6c0
    void Finish();                                                           // 0x0050c3b0
};
struct cSkinnerFactory_s0052_5360 : public EA::RefCountTemplate<int> {
    cSkinnerResult_s0052_5360* Create();                                     // 0x00523570
    cSkinnerResult_s0052_5360* NewResult()
    {
        ScratchSlots_s0052_5360<1>();
        return Create();
    }
};
struct cRigModel_s0052_5360 : public cRetailCreatureResource {};
struct cSkinnerSource_s0052_5360 : public EA::RefCountTemplate<EA::Thread::AtomicInt<int> > {
    AutoRefCount_s0052_5360<cRigModel_s0052_5360> mpModel;                   // +0x08
    eastl::vector<SP::cPropertyList*, sp_vector_allocator> mBlockProps;      // +0x0c
    eastl::vector<unsigned char, sp_vector_allocator> mNodeBlockMap;         // +0x20
    AutoRefCount_s0052_5360<cSkinnerFactory_s0052_5360> mpFactory;           // +0x34
    nSPSkinner::cImplicitSurface* mSurface;                                  // +0x38
    uint32_t mSkeletonFields[0x15];                                          // +0x3c..+0x90
    eastl::vector<cSPRect, sp_vector_allocator> mTexRects;                   // +0x90
    eastl::vector<AutoRefCount_s0052_5360<cMeshData>, sp_vector_allocator> mMeshData; // +0xa4
};
bool LoadSkinnerMesh(cMeshData* data, cMesh_s0052_5360* mesh);               // 0x0052a700
struct cSkinnerBuilder {
    void BuildMeshes(cSkinnerSource_s0052_5360* src, cSkinnerResult_s0052_5360** ppResult);
};

// Subclass of canonical nSPSkinner::cPaintSystem for retail signatures / extra accessors
class cPaintSystemEx : public nSPSkinner::cPaintSystem {
public:
    void SetOutputTexturesRetail(unsigned int inst, unsigned int diffuseGroup, unsigned int normSpecGroup,
                                 int dxtQuality, bool downresNMap, bool outputProgressive, bool boostBudget);
    void CopyEditorAOCache(EA::AutoRefCount<SP::cTextureInstance>* slot);    // 0x0051a6a0
};

// Out-of-line retail callees for non-manifest methods
bool LoadSkinnerMesh(cMeshData* data, cRetailMesh* mesh);                    // 0x0052a700
void ReportBlockError(cRetailCreatureBlock* block, const char* msg);         // 0x00563de0
void RefCounted_Release(void* p);                                            // 0x00453540
void TextureInstance_Release(void* p);                                       // 0x00402420
void PaintMaterial_Create(nSPSkinner::cPaintMaterial* mat, unsigned size);   // 0x00506590
void PaintMaterial_Clear(nSPSkinner::cPaintMaterial* mat);                   // 0x005066d0
void PaintList_TransferVertices(nSPSkinner::cPaintList* src, nSPSkinner::cPaintList* dst); // 0x00526070
void PaintList_TransferBatches(void* src, void* dst);                        // 0x00526230
void PaintList_Clear(nSPSkinner::cPaintList* list);                          // 0x005123b0
void PaintRenderer_Init(nSPSkinner::cPaintRenderer* r, nSPSkinner::cPaintList* list, int, int,
                        unsigned, unsigned, unsigned, int, int, int, int);   // 0x0051a9a0
void PaintRenderer_Shutdown(nSPSkinner::cPaintRenderer* r);                  // 0x0051aaa0
void PaintRenderer_Tick(nSPSkinner::cPaintRenderer* r);                      // 0x0051afd0
void ScriptQueue_Erase(void* queue, void* first, void* last);                // 0x00530c80
void ScriptQueue_CopyCtor(void* dst, const void* src);                       // 0x00525cf0
void ScriptQueue_Assign(void* dst, void* first, void* last);                 // 0x005283d0
void ScriptQueue_Free(void* queue);                                          // 0x00526a40
void UIntVector_Free(void* vec);                                             // 0x004e1bf0
void UIntVector_ResizeFill(void* vec, uint32_t n, const uint32_t& val);      // 0x004746c0
void UIntVector_Resize(void* vec, uint32_t n);                               // 0x004cd3c0
void UIntVector_Erase(void* vec, uint32_t* first, uint32_t* last);           // 0x004769b0
void TextureCache_Erase(void* cache, void* first, void* last);               // 0x00507230
void CopyEditorAOCacheSlot(void* slot);                                      // 0x0051a6a0
bool PaintList_IsEmpty(nSPSkinner::cPaintList* list);                        // 0x00526430
bool JobIsActive(SP::cJob* job) { return ((1 << (int)job->GetStatus()) & 0x3c) != 0; }
bool Variant_GetBool(EA::Variant* v);                                        // 0x0041e920

struct cPaintParams {
    uint32_t mData[42];
    cPaintParams(int mode);                                                  // 0x004fe2a0
};

void ComputeTargetDir(uint8_t attraction, const Vec3F& target, nSPSkinner::cMeshPosition pos,
                      nSPSkinner::cPaintBrushDescription* desc, SP::cSkinObject* skin,
                      nSPSkinner::cMesh* mesh, Vec3F& outDir);               // 0x0051fb90
void ProjectToTangentPlane(const Vec3F& normal, const Vec3F& dir, Vec3F& outDir, Vec3F& outSide); // 0x00520140
void BuildOrthonormalBasis(const Vec3F* normal, Vec3F* outA, Vec3F* outB);   // 0x00520220
unsigned ResolveBlockIndex(SP::cSkinObject* skin, unsigned node);            // 0x00520110

// Skin paint ArgScript command table (0x00525b40 / 0x00525ce0)
typedef void (*CommandFn)();
void SPSkinPaintCmdA1(); void SPSkinPaintCmdA2(); void SPSkinPaintCmdA3(); void SPSkinPaintCmdA4();
void SPSkinPaintCmdB1(); void SPSkinPaintCmdB2(); void SPSkinPaintCmdB3(); void SPSkinPaintCmdB4();
void SWARM_SPSkinPaintParticleAddCommands();
void SPSkinPaintCmdC2(); void SPSkinPaintCmdC3(); void SPSkinPaintCmdC4();
void SWARM_SPSkinPaintFloodAddCommands();
void SPSkinPaintCmdD2(); void SPSkinPaintCmdD3(); void SPSkinPaintCmdD4();

struct CommandKey {
    uint32_t mInstance, mType, mGroup;
};
extern CommandKey kSkinPaintKeyA, kSkinPaintKeyB, kSkinPaintKeyC, kSkinPaintKeyD;
struct CommandDesc {
    void* mpOwner;
    CommandFn mpAdd;
    CommandFn mpParse;
    CommandFn mpExecute;
    CommandFn mpDestroy;
    int mFlags;
    uint32_t mType;
    uint32_t mGroup;
    CommandDesc(void* owner, CommandFn add, CommandFn parse, CommandFn execute, CommandFn destroy,
                int flags, uint32_t type, uint32_t group)
        : mpOwner(owner), mpAdd(add), mpParse(parse), mpExecute(execute), mpDestroy(destroy),
          mFlags(flags), mType(type), mGroup(group)
    {
    }
};
extern CommandDesc gSkinPaintCmdA, gSkinPaintCmdB, gSkinPaintCmdC, gSkinPaintCmdD;

// 0x0051e3d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0051e3d0/s0051e3d0_lifted.cpp
nSPSkinner::cPaintSystem::~cPaintSystem()
{
    if (mScratchMesh.mpObject)
        RefCounted_Release(mScratchMesh.mpObject);
    if (mEditorAOCache.mpObject)
        TextureInstance_Release(mEditorAOCache.mpObject);
    if (mBuildMeshJob.mpObject)
        mBuildMeshJob->Release();
    if (mParticleTickJob.mpObject)
        mParticleTickJob->Release();
    if (mFXWorld.mpObject)
        mFXWorld->slot_1();
    if (mpCurrentEffect.mpObject)
        mpCurrentEffect->Release();
    ScriptQueue_Free(&mScriptQueue);
    UIntVector_Free(&mHACK_VertexToTriVert);
    ((ParticleVector*)&mParticles)->~ParticleVector();
    if (mCurrentRequest.mpObject)
        RefCounted_Release(mCurrentRequest.mpObject);
    if (mpRenderer.mpObject)
        RefCounted_Release(mpRenderer.mpObject);
    if (mpMeshAORender.mpObject)
        mpMeshAORender->Release();
    if (mpBakedMesh.mpObject)
        RefCounted_Release(mpBakedMesh.mpObject);
    if (mpMaterial.mpObject)
        RefCounted_Release(mpMaterial.mpObject);
}

// @ 0x0051ec70
void nSPSkinner::cPaintSystem::Shutdown()
{
    if (mParticleTickJob.mpObject) {
        if (JobIsActive(mParticleTickJob.mpObject))
            mParticleTickJob->Cancel(true);
        mParticleTickJob->Release();
        mParticleTickJob.mpObject = 0;
    }
    if (mBuildMeshJob.mpObject) {
        if (JobIsActive(mBuildMeshJob.mpObject))
            mBuildMeshJob->Cancel(true);
        mBuildMeshJob->Release();
        mBuildMeshJob.mpObject = 0;
    }
    if (mScratchMesh.mpObject) {
        RefCounted_Release(mScratchMesh.mpObject);
        mScratchMesh.mpObject = 0;
    }
    SetCreatureSkin(0, false);
    if (mpMeshAORender.mpObject) {
        MeshAORender_Unload(mpMeshAORender.mpObject);
        mpMeshAORender->Release();
        mpMeshAORender.mpObject = 0;
    }
    if (mEditorAOCache.mpObject) {
        TextureInstance_Release(mEditorAOCache.mpObject);
        mEditorAOCache.mpObject = 0;
    }
    if (mpRenderer.mpObject) {
        RefCounted_Release(mpRenderer.mpObject);
        mpRenderer.mpObject = 0;
    }
    if (mpMaterial.mpObject) {
        RefCounted_Release(mpMaterial.mpObject);
        mpMaterial.mpObject = 0;
    }
    if (mFXWorld.mpObject) {
        mFXWorld->slot_1();
        mFXWorld.mpObject = 0;
    }
    GetEffectsManager()->DestroyEffectsWorld(0x37f23d0);
    gVarBlockAllocator.Shutdown();
    BoneInfos_Resize(0);
    GetMessageServer()->RemoveHandler(this, 0x44edd9c, 0xffffd8f1);
    GetMessageServer()->RemoveHandler(this, 0x247ca7b, 0xffffd8f1);
}

// @ 0x0051f0b0
void nSPSkinner::cPaintSystem::ProcessHit(nSPSkinner::cPaintParticle* particle, float* const vars)
{
    nSPSkinner::cPaintBrushDescription* desc = particle->mpDescription.mpObject;
    mRandomSeed = particle->mSeed ^ 0x5a81f049;
    cSPVector3 hitPoint = mpBakedMesh->ComputePosition(particle->mPos);
    cSPVector3 norm = mpBakedMesh->ComputeNormal(particle->mPos);
    float frac = SseClamp01((float)particle->mTicksSpent / (float)particle->mTicksTotal);
    cPaintParams values(0);
    desc->FillBrushParams(frac, particle, hitPoint, norm, vars, (nSPSkinner::cBrushParams*)&values);
    particle->mDistToHit = SseMax(vars[3], 1e-4f);
    particle->mKillSwitch = SseRoundToInt(vars[4]);
    if (particle->mKillSwitch > 0)
        return;

    if (!desc->mBrushHashes.empty()) {
        Vec3F dir;
        Vec3F tangent;
        Vec3F side;
        cRetailSkinObject* skin = (cRetailSkinObject*)mpEditorSkinPart;
        cRetailCreatureBlock* blocks = skin->mResource->mBlocks.mpBegin;
        uint32_t triCode = mpBakedMesh->mUserData_V[particle->mPos.mTriIndex];
        switch (desc->mAlignment) {
        case 0:
        case 1:
        default:
            dir = particle->mDirection;
            break;
        case 3:
            dir = desc->mAlignTarget;
            break;
        case 4: {
            uint32_t idx = ResolveBlockIndex(mpEditorSkinPart, triCode >> 16);
            dir = Vec3MulMat(desc->mAlignTarget, blocks[idx].mRotation);
            break;
        }
        case 5: {
            uint32_t idx = ResolveBlockIndex(mpEditorSkinPart, triCode >> 16);
            dir = Vec3Normalize(Vec3Cross(norm, blocks[idx].mRotation.yAxis));
            break;
        }
        case 6: {
            uint32_t idx = ResolveBlockIndex(mpEditorSkinPart, (triCode >> 8) & 0xff);
            dir = Vec3MulMat(desc->mAlignTarget, blocks[idx].mRotation);
            break;
        }
        case 7: {
            uint32_t idx = ResolveBlockIndex(mpEditorSkinPart, (triCode >> 8) & 0xff);
            cRetailCreatureBlock* block = &blocks[idx];
            float half = 0.5f;
            Vec3F center = Vec3MulScalar(Vec3Add(block->mBoundsMin, block->mBoundsMax), half);
            Vec3MulAssign(center, block->mScale);
            center = Vec3MulMat(center, block->mRotation);
            Vec3AddAssign(center, block->mTranslation);
            Vec3F offset = Vec3Sub(mpBakedMesh->ComputePosition(particle->mPos), center);
            dir = Vec3Normalize(Vec3Cross(offset, block->mRotation.yAxis));
            break;
        }
        case 2:
            ComputeTargetDir(desc->mAttraction, desc->mAttractTarget, particle->mPos, desc,
                             mpEditorSkinPart, mpBakedMesh.mpObject, dir);
            break;
        }
        if (desc->mFlags & 0x40)
            dir = Vec3Negate(dir);
        ProjectToTangentPlane(norm, dir, tangent, side);
        mpMaterial->PaintSingleBrushHit((const nSPSkinner::cBrushParams*)&values, hitPoint, norm,
                                        *(const cSPVector3*)&tangent, *(const cSPVector3*)&side,
                                        particle->mPos.mTriIndex);
    }
    particle->mHits++;
}

// @ 0x0051fb60
static Vec2F& CopyVec2(Vec2F& dst, const Vec2F& src)
{
    dst.x = src.x;
    dst.y = src.y;
    return dst;
}

// @ 0x0051fb90
static void ComputeTargetDirStub(void* self)
{
    (void)self;
}

// @ 0x00520110
unsigned ResolveBlockIndex(SP::cSkinObject* skin, unsigned node)
{
    if (node & 0x80000000u)
        return (unsigned)skin->mNodeBlockMap.mpBegin[node & 0x7fffffffu];
    return node;
}

// @ 0x00520140
void ProjectToTangentPlane(const Vec3F& normal, const Vec3F& dir, Vec3F& outDir, Vec3F& outSide)
{
    Vec3F vec = Vec3Cross(normal, dir);
    float len2 = (vec.x * vec.x + vec.y * vec.y) + vec.z * vec.z;
    if (len2 <= kZero) {
        BuildOrthonormalBasis(&normal, &outDir, &outSide);
    } else {
        float len = sqrtf(len2);
        Vec3DivAssign(&vec, &len);
        outSide = vec;
        Vec3F cross = Vec3Cross(vec, normal);
        outDir = Vec3Normalize(cross);
    }
}

// @ 0x00520220
void BuildOrthonormalBasis(const Vec3F* normal, Vec3F* outA, Vec3F* outB)
{
    float axis[3];
    axis[0] = kOne;
    axis[1] = kOne;
    axis[2] = kOne;
    Vec3F absN = Vec3Abs(*normal);
    int idx = Vec3MaxAxis(absN);
    axis[idx] = 0.0f;
    Vec3F candidate;
    candidate.x = axis[0];
    candidate.y = axis[1];
    candidate.z = axis[2];
    *outA = Vec3Normalize(Vec3Cross(candidate, *normal));
    *outB = Vec3Normalize(Vec3Cross(*normal, *outA));
}

// @ 0x005218e0
cPaintParticleElem& cPaintParticleElem::operator=(const cPaintParticleElem& o)
{
    mPos = o.mPos;
    mDirection = o.mDirection;
    mDistToHit = o.mDistToHit;
    mHits = o.mHits;
    mTicksSpent = o.mTicksSpent;
    mTicksTotal = o.mTicksTotal;
    mSeed = o.mSeed;
    mpDescription = o.mpDescription;
    mKillSwitch = o.mKillSwitch;
    mpInheritance = o.mpInheritance;
    ScratchSlots<2>();
    return *this;
}

// @ 0x005219d0
bool nSPSkinner::cPaintSystem::HandleMessage(unsigned int id, void* msg)
{
    (void)msg;
    switch (id) {
    case 0x247ca7b:
        if (mIsAOEnabled && mIsAOCapturing) {
            mIsAOCaptured = true;
            mIsAOCapturing = false;
            cRetailPaintRequest* req = (cRetailPaintRequest*)mCurrentRequest.mpObject;
            if (req && req->mUseEditorAOCache) {
                if (mEditorAOCache.mpObject) {
                    SP::cTextureInstance* old = mEditorAOCache.mpObject;
                    mEditorAOCache.mpObject = 0;
                    TextureInstance_Release(old);
                }
                CopyEditorAOCacheSlot(&mEditorAOCache);
            }
        }
        break;
    case 0x44edd9c:
        if (IsRunning()) {
            eastl::fixed_vector<eastl::pair<unsigned int, unsigned int>, 8, 1> saved;
            ScriptQueue_CopyCtor(&saved, &mScriptQueue);
            Abort();
            if (&mScriptQueue != &saved) {
                ScriptQueue_Erase(&mScriptQueue, mScriptQueue.mpBegin, mScriptQueue.mpEnd);
                ScriptQueue_Assign(&mScriptQueue, saved.mpBegin, saved.mpEnd);
            }
            ScriptQueue_Free(&saved);
        }
        mIsAOCaptured = false;
        mIsAOCapturing = false;
        break;
    }
    return true;
}

// 0x00521ba0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00521ba0/s00521ba0.cpp
void nSPSkinner::cPaintSystem::Update(unsigned int dt)
{
    cRetailPaintRequest* req = (cRetailPaintRequest*)mCurrentRequest.mpObject;
    if (req != 0) {
        unsigned savedSeed = gRandom.mnSeed;
        gRandom.SetSeed(mSwarmSeed);
        if (mpMaterial->mComponents[0] == 0)
            PaintMaterial_Create(mpMaterial.mpObject, req->mTextureSize);
        HandleUpdateMessage(dt);
        float propA = 1.0f;
        float propB = 1.0f;
        GetFloatProperty(gAppProperties.mpObject, 0x75cd84e9, &propA);
        GetFloatProperty(gAppProperties.mpObject, 0xeaf2bc95, &propB);
        req->mPhongExponent = mpMaterial->mPhongExponent;
        req->mPhongFactor = mpMaterial->mPhongFactor * propA;
        req->mGlossFactor = mpMaterial->mGlossFactor * propB;
        if (!IsRunning()) {
            req->mComplete = true;
            SetCreatureSkin(0, false);
            if (mCurrentRequest.mpObject) {
                nSPSkinner::cPaintRequest* old = mCurrentRequest.mpObject;
                mCurrentRequest.mpObject = 0;
                RefCounted_Release(old);
            }
        }
        mSwarmSeed = gRandom.mnSeed;
        gRandom.SetSeed(savedSeed);
    }
}

// @ 0x00521d70
void nSPSkinner::cPaintSystem::HandleUpdateMessage(unsigned int dt)
{
    bool wasRunning = IsRunning();
    bool buildJobActive = JobIsActive(mBuildMeshJob.mpObject);
    bool tickJobActive = JobIsActive(mParticleTickJob.mpObject);
    bool doFinalRender = false;
    mTimeSinceLastProgressive += dt;
    char blendState[0x4c];
    ((cEffectsWorldRetail*)mFXWorld.mpObject)->SetBlendColor(blendState, 0.25f, 0.25f);

    cRetailPaintRequest* req = (cRetailPaintRequest*)mCurrentRequest.mpObject;
    if (mIsAOEnabled && !mIsAOCaptured && !mIsAOCapturing && !buildJobActive) {
        if (req && req->mUseEditorAOCache && mEditorAOCache.mpObject != 0) {
            mIsAOCaptured = true;
        } else {
            mpMeshAORender->Rebuild();
            unsigned shaderId = 0xf1cf8a9d;
            cRetailSkinObject* skin = (cRetailSkinObject*)mpEditorSkinPart;
            if (GetModelVerbCollection((int)skin->mResource->mRetailModel[0]) == 0x438f6347)
                shaderId = 0xf01f7f52;
            int minSize = 0x40;
            int prop = GetIntProperty(gAppProperties.mpObject, 0xb8864eac);
            int aoSize = (prop < minSize) ? minSize : prop;
            mIsAOCapturing = GetAmbOccJobFactory()->CreateJob(0x46e92e0, gAmbOccJobContext,
                                                              &mpBakedMesh->mBounds, 0x247ca7b, shaderId, aoSize);
        }
    }
    if (mpCurrentEffect.mpObject && !mpCurrentEffect->IsRunning()) {
        EA::Swarm::cIVisualEffect* old = mpCurrentEffect.mpObject;
        mpCurrentEffect.mpObject = 0;
        old->Release();
    }
    if (mIsRendering) {
        PaintRenderer_Tick(mpRenderer.mpObject);
        if (mpRenderer->mStage == -1) {
            PaintRenderer_Shutdown(mpRenderer.mpObject);
            PaintList_Clear(mpMaterial->mpPaintListRender);
            mIsRendering = false;
        }
    }
    if (!PaintList_IsEmpty(mpMaterial->mpPaintList))
        mNeedsRender = true;
    if (mNeedsFinalRender && !tickJobActive && !IsEffectRunning() && mpCurrentEffect.mpObject == 0) {
        if (mScriptIndex == mScriptQueue.size()) {
            doFinalRender = true;
            mNeedsRender = true;
        }
    }
    if (mNeedsRender && !mIsRendering) {
        PaintList_TransferVertices(mpMaterial->mpPaintList, mpMaterial->mpPaintListRender);
        PaintList_TransferBatches(&mpMaterial->mpPaintList->mBatches, &mpMaterial->mpPaintListRender->mBatches);
        if (doFinalRender) {
            int transfer = req ? req->mTransferMeshOwnership : 0;
            PaintRenderer_Init(mpRenderer.mpObject, mpMaterial->mpPaintListRender, 1, mIdentityEnabled,
                               mOutputTextureInst, mOutputDiffuseGroup, mOutputNormSpecGroup, mDXTQuality,
                               mDownresNMap, mOutputProgressive, transfer);
            mNeedsFinalRender = false;
        } else if (mBoostBudget && mTimeSinceLastProgressive > 0x1f4) {
            PaintRenderer_Init(mpRenderer.mpObject, mpMaterial->mpPaintListRender, 0, 0,
                               mOutputTextureInst, mOutputDiffuseGroup, 0, -1, 0, 0, 0);
            mTimeSinceLastProgressive = 0;
        } else {
            PaintRenderer_Init(mpRenderer.mpObject, mpMaterial->mpPaintListRender, 0, 1,
                               0, 0, 0, -1, 0, 0, 0);
        }
        PaintRenderer_Tick(mpRenderer.mpObject);
        mIsRendering = true;
        mNeedsRender = false;
    }
    if (!mNeedsRender && !tickJobActive && IsEffectRunning()) {
        mParticleTickJob->mStatus = SP::kJobStatusSuspended;
        mParticleTickJob->mSlot = 0;
        mParticleTickJob->Resume();
        tickJobActive = true;
    }
    if (!tickJobActive && !IsEffectRunning() && mpCurrentEffect.mpObject == 0 && !JobIsActive(mBuildMeshJob.mpObject)) {
        for (;;) {
            if (mScriptIndex >= mScriptQueue.size())
                break;
            unsigned idx = mScriptIndex++;
            eastl::pair<unsigned int, unsigned int>& entry = mScriptQueue.mpBegin[idx];
            mNeedsFinalRender = true;
            gRandom.SetSeed(entry.second);
            if (mpCurrentEffect.mpObject) {
                EA::Swarm::cIVisualEffect* old = mpCurrentEffect.mpObject;
                mpCurrentEffect.mpObject = 0;
                old->Release();
            }
            cEffectsWorldRetail* fxWorld = (cEffectsWorldRetail*)mFXWorld.mpObject;
            if (fxWorld->CreateVisualEffect(entry.first, 0, &mpCurrentEffect.mpObject)) {
                mpCurrentEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
                break;
            }
        }
    }
    if (wasRunning && !IsRunning()) {
        Abort();
        GetMessageServer()->MessageSend(0x46d485d, 0, 0);
    }
}

// @ 0x00522720
bool nSPSkinner::cPaintSystem::IsRunning() const
{
    return !(mNeedsFinalRender == 0 &&
             mScriptIndex >= mScriptQueue.size() &&
             mpCurrentEffect.get() == 0 &&
             mNeedsRender == 0 &&
             mIsRendering == 0);
}

// @ 0x005227a0
void nSPSkinner::cPaintSystem::ResetEditorAOCache()
{
    ((AtomicRefSlot<AtomicTextureRef>*)&mEditorAOCache)->Clear();
}

// @ 0x00522800
static void SkinPaintHelper00522800(void* self)
{
    (void)self;
}

// @ 0x005229c0
void SetUserColor(int idx, const nSPSkinner::cColorVec3* color)
{
    gUserColorsRGB[idx] = *color;
    gUserColorsHSV[idx] = RGBtoHSV(*color);
}

// @ 0x00522a40
static void SkinPaintHelper00522a40(void* self)
{
    (void)self;
}

// @ 0x00522ad0
void cPaintSystemEx::SetOutputTexturesRetail(unsigned int inst, unsigned int diffuseGroup, unsigned int normSpecGroup,
                                             int dxtQuality, bool downresNMap, bool outputProgressive, bool boostBudget)
{
    mOutputTextureInst = inst;
    mOutputDiffuseGroup = diffuseGroup;
    mOutputNormSpecGroup = normSpecGroup;
    mDXTQuality = dxtQuality;
    mDownresNMap = downresNMap;
    mOutputProgressive = outputProgressive;
    mBoostBudget = boostBudget;
}

// @ 0x00522b40
void nSPSkinner::cPaintSystem::SetCreatureSkin(SP::cSkinObject* skinObj, bool keepMesh)
{
    if (IsRunning())
        Abort();
    mOutputTextureInst = 0;
    mOutputDiffuseGroup = 0;
    mOutputNormSpecGroup = 0;
    mDXTQuality = -1;
    mDownresNMap = false;
    mBoostBudget = false;
    mpEditorSkinPart = skinObj;

    cRetailSkinObject* skin = AsRetailSkin(skinObj);
    if (skin) {
        if (keepMesh) {
            mpBakedMesh.mpObject = skin->mMesh.mpObject;
            skin->mMesh.mpObject = 0;
        } else {
            mpBakedMesh.mpObject = skin->mMesh->CloneRetail();
        }

        int lastChain = -1;
        int lastLeaf = -1;
        cRetailCreatureBlock* bones = skin->mResource->mBlocks.mpBegin;
        uint32_t count = skin->mResource->mBlocks.size();
        BoneInfos_Resize(count);

        for (uint32_t i = 0; i < count; ++i) {
            cRetailCreatureBlock* b = &bones[i];
            if (b->mBlockType != SP::cRuntimeCreatureBlock::kTypeVertebra &&
                b->mBlockType != SP::cRuntimeCreatureBlock::kTypeBone)
                break;
            gBoneInfos.mpBegin[i].mFlags = 0;
            gBoneInfos.mpBegin[i].mfStart = 0.0f;
            gBoneInfos.mpBegin[i].mfEnd = 0.0f;
            if (b->mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra) {
                float half = 0.5f;
                Vec3F v = Vec3MulScalar(Vec3Add(b->mBoundsMin, b->mBoundsMax), half);
                Vec3MulAssign(v, b->mScale);
                v = Vec3MulMat(v, b->mRotation);
                Vec3AddAssign(v, b->mTranslation);
                gBoneInfos.mpBegin[i].mParent = (char)(i - 1);
                gBoneInfos.mpBegin[i].mChain = (char)i;
                gBoneInfos.mpBegin[i].mNumChildren = -1;
                gBoneInfos.mpBegin[i].mfWeight = 1.0f;
                gBoneInfos.mpBegin[i].mPosition = v;
                gBoneInfos.mpBegin[i].mRotation = b->mRotation;
                lastChain = i;
            } else {
                int parent = b->mParentIndex;
                if (parent != -1 && parent < (int)i && bones[parent].mBlockType == SP::cRuntimeCreatureBlock::kTypeBone) {
                    gBoneInfos[parent].mNumChildren++;
                    gBoneInfos.mpBegin[i].mParent = (char)parent;
                } else {
                    gBoneInfos.mpBegin[i].mParent = -1;
                }
                gBoneInfos.mpBegin[i].mChain =
                    (lastChain != -1 && parent != -1) ? gBoneInfos.mpBegin[parent].mChain : -1;
                gBoneInfos.mpBegin[i].mNumChildren = 0;
                gBoneInfos.mpBegin[i].mfWeight = AbsFloat(b->mEndJointScale) + 1e-08f;
                gBoneInfos.mpBegin[i].mPosition = b->mTranslation;
                gBoneInfos.mpBegin[i].mRotation = b->mRotation;
                lastLeaf = i;
            }
        }

        const int& last = MaxVal(lastChain, lastLeaf);
        BoneInfos_Resize(last + 1);

        for (uint32_t j = gBoneInfos.size(); j < count; ++j) {
            SP::cPropertyList* props = skin->mBlockProps[j];
            if (props->HasProperty(0xb00f0fef)) {
                for (int k = bones[j].mParentIndex; k != -1; k = bones[k].mParentIndex) {
                    if (bones[k].mBlockType == SP::cRuntimeCreatureBlock::kTypeBone)
                        gBoneInfos[k].mFlags |= 1;
                }
            } else if (props->HasProperty(0xb00f0fe2) || props->HasProperty(0xb00f0ff4)
                       || props->HasProperty(0xb00f0ff7) || props->HasProperty(0xb00f0ff2)) {
                for (int k = bones[j].mParentIndex; k != -1; k = bones[k].mParentIndex) {
                    if (bones[k].mBlockType == SP::cRuntimeCreatureBlock::kTypeBone)
                        gBoneInfos[k].mFlags |= 2;
                }
            }
        }

        PrepareMesh();

        if (lastChain < (int)gBoneInfos.size()) {
            float inv = 1.0f / (float)(lastChain + 1);
            for (int k = 0; k <= lastChain; ++k) {
                gBoneInfos.mpBegin[k].mfStart = (float)k * inv;
                gBoneInfos.mpBegin[k].mfEnd = (float)(k + 1) * inv;
            }
        }

        for (uint32_t k = 0, n = gBoneInfos.size(); k < n; ++k) {
            if (gBoneInfos.mpBegin[k].mNumChildren == -1)
                continue;
            int parent = gBoneInfos.mpBegin[k].mParent;
            float start = (parent < 0) ? 0.0f : gBoneInfos.mpBegin[parent].mfEnd;
            gBoneInfos.mpBegin[k].mfStart = start;
            gBoneInfos.mpBegin[k].mfEnd = start + (1.0f - start) * (gBoneInfos.mpBegin[k].mfWeight / ComputeChainWeight(k));
        }

        mBuildMeshJob->mStatus = SP::kJobStatusSuspended;
        mBuildMeshJob->mSlot = 0;
        mBuildMeshJob->Resume();
        mIsAOCaptured = false;
        mIsAOCapturing = false;
        mIsAOEnabled = GetBoolProperty(gAppProperties.mpObject, 0x2853e342);
    } else {
        if (mpBakedMesh.mpObject) {
            RefCounted_Release(mpBakedMesh.mpObject);
            mpBakedMesh.mpObject = 0;
        }
        mpMeshAORender->Rebuild();
        mIsAOCaptured = false;
        mIsAOCapturing = false;
        mIsAOEnabled = false;
    }
}

// @ 0x00523570
nSPSkinner::cMesh* nSPSkinner::cMesh::Clone()
{
    void* mem = EA_alloc(0x1d0, "Skinner", 0, 0, 0, 0);
    return mem ? ((cRetailMesh*)mem)->CopyInit(this) : 0;
}

// @ 0x005235c0
static void ComputeChainWeightStub(void* self)
{
    (void)self;
}

// @ 0x00523690
void nSPSkinner::cPaintSystem::Abort()
{
    if (mParticleTickJob.mpObject && JobIsActive(mParticleTickJob.mpObject))
        mParticleTickJob->Cancel(true);
    if (mBuildMeshJob.mpObject && JobIsActive(mBuildMeshJob.mpObject))
        mBuildMeshJob->Cancel(true);
    if (mIsRendering) {
        PaintRenderer_Shutdown(mpRenderer.mpObject);
        mIsRendering = false;
    }
    if (mpCurrentEffect.mpObject) {
        mpCurrentEffect->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
        EA::Swarm::cIVisualEffect* old = mpCurrentEffect.mpObject;
        mpCurrentEffect.mpObject = 0;
        old->Release();
    }
    ScriptQueue_Erase(&mScriptQueue, mScriptQueue.mpBegin, mScriptQueue.mpEnd);
    mScriptIndex = 0;
    ParticleVector* particles = (ParticleVector*)&mParticles;
    particles->erase(particles->mpBegin, particles->mpEnd);
    mTickPosition = 0;
    mLeftoverMS = 0;
    gVarBlockAllocator.Shutdown();
    gVarBlockAllocator.Init(0x50, 0, 0xc8, 0, 0, &VarBlockCoreAlloc, &VarBlockCoreFree, 0);
    PaintList_Clear(mpMaterial->mpPaintList);
    PaintList_Clear(mpMaterial->mpPaintListRender);
    TextureCache_Erase(mpMaterial->mTextureCache, 0, 0);
    PaintMaterial_Clear(mpMaterial.mpObject);
    mNeedsRender = false;
    mNeedsFinalRender = false;
    mTimeSinceLastProgressive = 0;
}

// @ 0x00523900
void nSPSkinner::cPaintSystem::InitParticle(nSPSkinner::cPaintParticle* out, nSPSkinner::cPaintBrushDescription* desc,
                                            nSPSkinner::cMeshPosition pos, unsigned int seed)
{
    mRandomSeed = seed ^ 0x129c8901;
    Vec3F nrm = mpBakedMesh->ComputeTriFaceNormal(pos.mTriIndex);
    Vec3F dir;
    cRetailSkinObject* skin = (cRetailSkinObject*)mpEditorSkinPart;
    cRetailCreatureBlock* blocks = skin->mResource->mBlocks.mpBegin;
    uint32_t triCode = mpBakedMesh->mUserData_V[pos.mTriIndex];
    switch (desc->mInitialDirection) {
    case 0:
    case 1:
    case 2:
    default:
        ComputeTargetDir(desc->mAttraction, desc->mAttractTarget, pos, desc, mpEditorSkinPart, mpBakedMesh.mpObject, dir);
        break;
    case 3:
        dir = desc->mInitialDirTarget;
        break;
    case 4: {
        uint32_t idx = ResolveBlockIndex(mpEditorSkinPart, triCode >> 16);
        dir = Vec3MulMat(desc->mInitialDirTarget, blocks[idx].mRotation);
        break;
    }
    case 5: {
        uint32_t idx = ResolveBlockIndex(mpEditorSkinPart, triCode >> 16);
        dir = Vec3Normalize(Vec3Cross(nrm, blocks[idx].mRotation.yAxis));
        break;
    }
    case 6: {
        uint32_t idx = ResolveBlockIndex(mpEditorSkinPart, (triCode >> 8) & 0xff);
        dir = Vec3MulMat(desc->mInitialDirTarget, blocks[idx].mRotation);
        break;
    }
    case 7: {
        uint32_t idx = ResolveBlockIndex(mpEditorSkinPart, (triCode >> 8) & 0xff);
        cRetailCreatureBlock* block = &blocks[idx];
        Vec3F center = Vec3MulScalar(Vec3Add(block->mBoundsMin, block->mBoundsMax), kHalf);
        Vec3MulAssign(center, block->mScale);
        center = Vec3MulMat(center, block->mRotation);
        Vec3AddAssign(center, block->mTranslation);
        Vec3F offset = Vec3Sub(mpBakedMesh->ComputePosition(pos), center);
        dir = Vec3Normalize(Vec3Cross(offset, block->mRotation.yAxis));
        break;
    }
    }
    if (desc->mFlags & 0x20)
        dir = Vec3Negate(dir);
    Vec3F tangent;
    Vec3F side;
    ProjectToTangentPlane(nrm, dir, tangent, side);
    out->mPos = pos;
    out->mDirection.x = tangent.x;
    out->mDirection.y = tangent.y;
    out->mDirection.z = tangent.z;
    out->mDistToHit = kZero;
    out->mHits = 0;
    out->mTicksSpent = -(int)(((desc->mDelayMax - desc->mDelayMin) * NextRandomUnitFloat() + desc->mDelayMin) * kTickScale);
    int life = (int)(((desc->mLifeMax - desc->mLifeMin) * NextRandomUnitFloat() + desc->mLifeMin) * kTickScale);
    out->mTicksTotal = MaxVal(1, life);
    out->mSeed = seed;
    out->mpDescription.mpObject = desc;
    out->mKillSwitch = 0;
}

// 0x005240e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s005240e0/s005240e0.cpp
void nSPSkinner::cPaintSystem::AddParticle(nSPSkinner::cPaintBrushDescription* desc, nSPSkinner::cMeshPosition pos,
                                           unsigned int seed)
{
    ParticleVector* particles = (ParticleVector*)&mParticles;
    particles->push_back();
    nSPSkinner::cPaintParticle* out = mParticles.mpEnd - 1;
    InitParticle(out, desc, pos, seed);
}

// @ 0x00524150
void nSPSkinner::cPaintSystem::AddParticle(nSPSkinner::cPaintBrushDescription* desc, cSPVector3 worldPos,
                                           unsigned int seed)
{
    unsigned int tri = (unsigned int)-1;
    cSPVector2 uv;
    mpBakedMesh->FindClosestPoint(worldPos, 0, &tri, &uv, 0, 0);
    if (tri != (unsigned int)-1) {
        nSPSkinner::cMeshPosition pos;
        pos.mTriIndex = tri;
        pos.mUV = uv;
        AddParticle(desc, pos, seed);
    }
}

// @ 0x005241e0
static void PrepareMeshStub(void* self)
{
    (void)self;
}

// @ 0x005247b0
const nSPSkinner::cCreatureBone* nSPSkinner::cPaintSystem::GetBone(int idx) const
{
    return &gBoneInfos.mpBegin[idx];
}

// @ 0x005247d0
const nSPSkinner::cCreatureBone* nSPSkinner::cPaintSystem::GetBoneFromVertex(int vertexIdx) const
{
    if (BoneInfos_Empty())
        return 0;
    uint32_t raw = mpBakedMesh->mUserData_V[vertexIdx] >> 16;
    uint32_t boneIdx = ResolveBlockIndex(mpEditorSkinPart, raw);
    if (boneIdx == 0xffffffffu)
        return 0;
    return &gBoneInfos.mpBegin[boneIdx];
}

// @ 0x00524870
void nSPSkinner::cPaintSystem::QueueScript(unsigned int scriptId, unsigned int seed)
{
    eastl::pair<unsigned int, unsigned int> entry;
    entry.first = scriptId;
    entry.second = seed;
    ScratchSlots<2>();
    ((ScriptPairQueue*)&mScriptQueue)->push_back(entry);
}

// @ 0x005248a0
bool nSPSkinner::cPaintSystem::ParticleTickJobCallback(SP::cJob& job, void* context)
{
    (void)job;
    (void)context;
    return true;
}

// @ 0x00524a50
bool nSPSkinner::cPaintSystem::BuildMeshJobCallback(SP::cJob& job, void* context)
{
    nSPSkinner::cPaintSystem* sys = (nSPSkinner::cPaintSystem*)context;
    cRetailSkinObject* src = (cRetailSkinObject*)sys->mpEditorSkinPart;
    cRetailMesh* mesh = (cRetailMesh*)sys->mScratchMesh.mpObject;
    cRetailMesh* result = (cRetailMesh*)sys->mpBakedMesh.mpObject;
    cRetailCreatureBlock* blocks = src->mResource->mBlocks.mpBegin;
    int nBlocks = (int)src->mResource->mBlocks.size();
    int slot = job.mSlot;
    while (slot < nBlocks && (blocks[slot].mFlags & 1))
        slot++;
    uint32_t nFirst = 0;
    for (int k = 0; k < slot; k++) {
        if (!(blocks[k].mFlags & 1))
            nFirst++;
    }
    if (slot >= nBlocks) {
        result->Finish();
        UIntVector_Erase(&sys->mHACK_VertexToTriVert, sys->mHACK_VertexToTriVert.mpBegin, sys->mHACK_VertexToTriVert.mpEnd);
        uint32_t fillVal = (uint32_t)-1;
        UIntVector_ResizeFill(&sys->mHACK_VertexToTriVert, result->mVertices.size(), fillVal);
        int nIndices = (int)result->mVertexIndices_TV.size();
        for (int i = 0; i < nIndices; i++)
            sys->mHACK_VertexToTriVert.mpBegin[result->mVertexIndices_TV.mpBegin[i]] = (uint32_t)i;
        return true;
    }
    cRetailCreatureBlock* block = &blocks[slot];
    cMeshData* meshData = src->mBakedParts.mpBegin[slot].mpObject;
    if (meshData == 0 || !LoadSkinnerMesh(meshData, mesh))
        ReportBlockError(block, "contains an invalid mesh");
    mesh->Prepare();
    bool badUV = false;
    bool shiftUV = false;
    for (uint32_t i = 0; i < mesh->mTextureCoordinates.size(); i++) {
        cSPVector2& uv = mesh->mTextureCoordinates[i];
        if (uv.x < 0.0f || uv.x > 1.0f || uv.y < -1.0f || uv.y > 1.0f)
            badUV = true;
        else if (uv.y < 0.0f)
            shiftUV = true;
    }
    if (shiftUV && !badUV) {
        for (uint32_t i = 0; i < mesh->mTextureCoordinates.size(); i++) {
            cSPVector2& uv = mesh->mTextureCoordinates[i];
            uv.y += 1.0f;
            if (uv.y < 0.0f || uv.y > 1.0f)
                badUV = true;
        }
    }
    if (badUV) {
        ReportBlockError(block, "contains out-of-bounds texture coordinates");
        mesh->ClearTextureIndices();
    } else {
        EA::RectT<float>& rect = src->mTextureSubRects.mpBegin[slot];
        for (uint32_t i = 0; i < mesh->mTextureCoordinates.size(); i++) {
            cSPVector2& uv = mesh->mTextureCoordinates[i];
            uv.x = LerpFloat(rect.mLeft, rect.mRight, uv.x);
            uv.y = LerpFloat(rect.mTop, rect.mBottom, uv.y);
        }
    }
    if (mesh->mVertexIndices_TV.empty())
        ReportBlockError(block, "is not in a recognized format -- please make sure the maya material exports tangents");
    else if (mesh->mTextureIndices_TV.empty())
        ReportBlockError(block, "does not have any texture coordinates");
    else if (mesh->mTextureIndices_TV.size() != mesh->mVertexIndices_TV.size())
        ReportBlockError(block, "does not have a texture coordinate at every vertex");
    else {
        uint32_t key = 0;
        int16_t cur = block->mBlockIndex;
        while (cur != -1) {
            if (blocks[cur].mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra) {
                key |= (uint32_t)cur << 8;
                break;
            }
            cur = blocks[cur].mParentIndex;
        }
        if (block->mBlockType == SP::cRuntimeCreatureBlock::kTypeBone) {
            key |= 2;
            key |= (uint32_t)block->mBlockIndex << 16;
        } else {
            key |= 4;
            cur = block->mBlockIndex;
            while (cur != -1) {
                if (blocks[cur].mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra ||
                    blocks[cur].mBlockType == SP::cRuntimeCreatureBlock::kTypeBone) {
                    key |= (uint32_t)cur << 16;
                    break;
                }
                cur = blocks[cur].mParentIndex;
            }
        }
        bool isNoPaint = false;
        SP::cPropertyList* props = src->mBlockProps.mpBegin[slot];
        if (props != 0) {
            const EA::Variant* var = 0;
            if (props->GetProperty(0x317a429d, &var) && var->mTypeId == EA::Variant::kTypeBool)
                isNoPaint = Variant_GetBool((EA::Variant*)var);
        }
        if (isNoPaint)
            key |= 0x40;
        UIntVector_ResizeFill(&mesh->mUserData_V, mesh->mVertices.size(), key);
        uint32_t nTri = mesh->mVertexIndices_TV.size() / 3;
        uint32_t nBase = result->mChartIterIDs_T.size();
        result->AddMesh(mesh);
        nSPSkinner::cMesh::texture_chart* chart = result->mTextureCharts.mpBegin[nFirst];
        UIntVector_Resize(&chart->tri_idxs, nTri);
        for (uint32_t i = 0; i < nTri; i++)
            chart->tri_idxs.mpBegin[i] = i + nBase;
        uint32_t notFirst = ~nFirst;
        UIntVector_ResizeFill(&result->mChartIterIDs_T, nBase + nTri, notFirst);
        UIntVector_ResizeFill(&result->mUserData_T, nBase + nTri, key);
    }
    mesh->Reset();
    job.mSlot = slot + 1;
    return job.Continuation(&nSPSkinner::cPaintSystem::BuildMeshJobCallback, context);
}

// @ 0x00525360
void cSkinnerBuilder::BuildMeshes(cSkinnerSource_s0052_5360* src, cSkinnerResult_s0052_5360** ppResult)
{
    AutoRefCount_s0052_5360<cMesh_s0052_5360> i(new ("Skinner", 0, 0, 0, 0) cMesh_s0052_5360());
    AutoRefCount_s0052_5360<cSkinnerResult_s0052_5360> f(src->mpFactory->NewResult());
    cRigBlock_s0052_5360* data = src->mpModel->mBlocks.begin();
    int nSize = (int)src->mpModel->mBlocks.size();
    int v7 = 0;
    int n8;
    int n30;
    int n25;
next:
    n8 = v7;
    while (n8 < nSize && (data[n8].mFlags & 1))
        n8++;
    n30 = 0;
    for (n25 = 0; n25 < n8; n25++)
        if (!(data[n25].mFlags & 1))
            n30++;
    while (n8 < nSize) {
        cRigBlock_s0052_5360* pRB = &data[n8];
        if (!src->mMeshData[n8] || !LoadSkinnerMesh(src->mMeshData[n8], i))
            ReportBlockError(pRB, "contains an invalid mesh");
        i->Prepare();
        bool bBad = false;
        bool bShift = false;
        for (int t = 0, n = (int)i->mTextureCoordinates.size(); t < n; t++) {
            cSPVector2_s0052_5360& uv = i->mTextureCoordinates[t];
            if (uv[0] < 0.0f || uv[0] > 1.0f || uv[1] < -1.0f || uv[1] > 1.0f)
                bBad = true;
            else if (uv[1] < 0.0f)
                bShift = true;
        }
        if (bShift && !bBad) {
            for (int t = 0, n = (int)i->mTextureCoordinates.size(); t < n; t++) {
                cSPVector2_s0052_5360& uv = i->mTextureCoordinates[t];
                uv[1] += 1.0f;
                if (uv[1] < 0.0f || uv[1] > 1.0f)
                    bBad = true;
            }
        }
        if (bBad) {
            ReportBlockError(pRB, "contains out-of-bounds texture coordinates");
            i->mTextureIndices_TV.clear();
        } else {
            cSPRect& rect = src->mTexRects[n8];
            for (int t = 0, n = (int)i->mTextureCoordinates.size(); t < n; t++) {
                cSPVector2_s0052_5360& uv = i->mTextureCoordinates[t];
                uv[0] = Lerp(rect.x0, rect.x1, uv[0]);
                uv[1] = Lerp(rect.y0, rect.y1, uv[1]);
            }
        }
        if (i->mVertexIndices_TV.empty())
            ReportBlockError(pRB, "is not in a recognized format -- please make sure the maya material exports tangents");
        else if (i->mTextureIndices_TV.empty())
            ReportBlockError(pRB, "does not have any texture coordinates");
        else if (i->mTextureIndices_TV.size() != i->mVertexIndices_TV.size())
            ReportBlockError(pRB, "does not have a texture coordinate at every vertex");
        else
            f->AddMesh(i);
        i->Reset();
        v7 = n8 + 1;
        goto next;
    }
    f->Finish();
    *ppResult = f.detach();
    ScratchSlots_s0052_5360<6>();
}

// @ 0x00525a40
bool cPaintSystemBusyView::IsEffectRunning() const
{
    return !mParticles.empty() || (mpMaterial && !mpMaterial->mpPaintList->mBrushHitQueue.empty());
}

// @ 0x00525aa0
rw::graphics::Raster* nSPSkinner::cPaintSystem::GetAmbOccRaster() const
{
    if (mCurrentRequest && AsRetailRequest(mCurrentRequest)->mUseEditorAOCache && mEditorAOCache)
        return AsTextureEx(mEditorAOCache)->GetRasterForRenderInline();
    else
        return GetGraphicsSystem()->GetDefaultRaster();
}

// @ 0x00525b40
void RegisterSkinPaintCommands()
{
    gSkinPaintCmdA = CommandDesc(0, SPSkinPaintCmdA1, SPSkinPaintCmdA2, SPSkinPaintCmdA3, SPSkinPaintCmdA4, 0,
                                 kSkinPaintKeyA.mType, kSkinPaintKeyA.mGroup);
    gSkinPaintCmdB = CommandDesc(0, SPSkinPaintCmdB1, SPSkinPaintCmdB2, SPSkinPaintCmdB3, SPSkinPaintCmdB4, 0,
                                 kSkinPaintKeyB.mType, kSkinPaintKeyB.mGroup);
    gSkinPaintCmdC = CommandDesc(0, SWARM_SPSkinPaintParticleAddCommands, SPSkinPaintCmdC2, SPSkinPaintCmdC3,
                                 SPSkinPaintCmdC4, 0, kSkinPaintKeyC.mType, kSkinPaintKeyC.mGroup);
    gSkinPaintCmdD = CommandDesc(0, SWARM_SPSkinPaintFloodAddCommands, SPSkinPaintCmdD2, SPSkinPaintCmdD3,
                                 SPSkinPaintCmdD4, 0, kSkinPaintKeyD.mType, kSkinPaintKeyD.mGroup);
}

// @ 0x00525ce0
void InitSkinPaintCommands()
{
    RegisterSkinPaintCommands();
}

// @ 0x00525d90
VarBlockPtr& VarBlockPtr::operator=(cVarBlock* p)
{
    if (p != mp) {
        cVarBlock* const pTemp = mp;
        if (p)
            p->AddRef();
        mp = p;
        if (pTemp)
            pTemp->Release();
    }
    return *this;
}

// @ 0x00525e10
ParticleVector::~ParticleVector()
{
    DestructRange(mpBegin, mpEnd);
    ScratchSlots<3>();
}

// @ 0x00525e70
void ParticleVector::resize(size_type n)
{
    if (n > (size_type)(mpEnd - mpBegin)) {
        insert(mpEnd, n - (size_type)(mpEnd - mpBegin), value_type());
        ScratchSlots<3>();
    } else {
        ScratchSlots<15>();
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00525f40
void ParticleVector::push_back()
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) value_type();
    else {
        DoInsertValue(mpEnd, value_type());
        ScratchSlots<3>();
    }
}

// @ 0x00525ff0
void Vec2Vector::push_back(const Vec2F& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) Vec2F(value);
    else
        DoInsertValue(mpEnd, value);
}

// @ 0x005263f0
void BrushHitDeque::pop_front()
{
    if ((mItBegin.mpCurrent + 1) != mItBegin.mpEnd)
        ++mItBegin.mpCurrent;
    else
        DoPopFront();
}
