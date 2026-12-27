// src/game/SPBake/SPSkinnerPaintSystem.cpp
// Object file: SPBake/SPSkinnerPaintSystem.obj.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/AutoRefCount.h"
#include "EA/LimitStopwatch.h"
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
#include "SP/PropertyHelpers.h"
#include "SP/cDirectPropertyList.h"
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
#include "SPGonzago/VectorOperators.h"
#include "EA/Swarm/cIEffectsManager.h"
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" void* const kRefCountBaseVtbl[];
extern float const kOne;
extern "C" void* g_13eb394[];
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }
extern EA::Random::RandomLinearCongruential sRandom;
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }
namespace SP { void* ThumbnailManager(); }
struct ParticleSelectEntry;
// real functions defined elsewhere in src/game
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }
namespace nSPSkinner {
struct cMeshAORenderRetail {  // defined in SPBake/SPSkinnerPaintRender.cpp
    void Unload();  // 0x00516d30
    void Load(unsigned int, unsigned int);  // 0x00516ca0
    void Rebuild();  // 0x00516eb0
}; }
struct PaintRendererCtorView {  // defined in SPBake/SPSkinnerPaintRender.cpp
    void Init(nSPSkinner::cPaintList*, bool, bool, unsigned int, unsigned int, unsigned int, int, bool, bool, bool);  // 0x0051a9a0
    void Shutdown();  // 0x0051aaa0
};
namespace Skinner { class cSkinPainterPipeline { public: void ExecutePipeline(); }; }  // 0x0051afd0
struct TriMesh { cSPVector3 GetTriangleNormal(int); };  // 0x005121c0
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};
struct VectorElem40 {  // defined in SPBake/_at_00520000.cpp
    void set_capacity(unsigned int);  // 0x005264d0
    void resize(unsigned int);        // 0x00526450
};
cSPVector3* Vector3_Normalize(cSPVector3*, cSPVector3 const*);  // 0x00436ce0
struct cSPVector3;
cSPVector3* Cross(cSPVector3*, cSPVector3 const*, cSPVector3 const*);  // 0x0044e460
namespace SP { class cTextureInstance; }
void ExtractGreenChannelTexture(SP::cTextureInstance**);  // 0x0051a6a0
extern "C" unsigned int FUN_004bb860(unsigned int);  // 0x004bb860

// retail's by-value cMeshPosition copy calls the out-of-line cSPVector2 copy (0x0051fb60) for mUV
inline nSPSkinner::cMeshPosition::cMeshPosition(nSPSkinner::cMeshPosition const& o)
    : mTriIndex(o.mTriIndex), mUV(static_cast<const rw::math::fpu::Vector2Template<float, 0>&>(o.mUV)) {}
inline nSPSkinner::cMeshPosition::cMeshPosition() {}

// retail inlines SP::cJob::IsActive (status in {2,3,4,5}); GetStatus() is 0x0068f970
inline bool SP::cJob::IsActive() const { return ((1 << (int)GetStatus()) & 0x3c) != 0; }

using eastl::sp_vector_allocator;
using SP::cMeshData;

typedef rw::math::fpu::Vector2Template<float, 0> Vec2F;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3F;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat3F;

extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(unsigned __int64*);

inline bool EA::LimitStopwatch::IsTimeUp()
{
    unsigned __int64 t;
    QueryPerformanceCounter(&t);
    const unsigned __int64 now = t;
    return (__int64)(mnEndTime - now) < 0;
}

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
static const float kOne = 1.0f;                                                          // 0x01485720 (1.0f)
extern float kZero;                                                         // 0x01485378 (0.0f)
static const float kHalf = 0.5f;                                                         // 0x01471064 (0.5f)
static const float kTickScale = 50.0f;                                                    // 0x013f1cac
extern EA::Allocator::FixedAllocatorBase gVarBlockAllocator;                // 0x015de2a0
extern EA::AutoRefCount<SP::cPropertyList> gAppProperties;                  // 0x015fd918
void* gAmbOccJobContext = 0;                                             // 0x015de57c


void* VarBlockCoreAlloc(unsigned size, void* ctx);                           // 0x00541600
void  VarBlockCoreFree(void* p, void* ctx);                                  // 0x00541660

extern "C" int __cdecl MaxIndex(const Vec3F* v);                             // 0x004fddb0 (definer: SPBake/_at_004fd9a0_b.cpp)
#define Vec3MaxAxisPtr MaxIndex
Vec3F Vec3Cross(const Vec3F& a, const Vec3F& b);                             // 0x0044e460
Vec3F Vec3Normalize(const Vec3F& v);                                         // 0x00436ce0
namespace SP { Vec3F& operator/=(Vec3F&, const float&); }                       // 0x004a9d20
Vec3F Vec3MulScalar(const Vec3F& v, const float& s);                         // 0x0041dca0
Vec3F Vec3MulMat(const Vec3F& v, const Mat3F& m);                            // 0x0041daf0
Vec3F& Vec3MulAssign(Vec3F& v, const float& s);                              // 0x0041dba0
struct Vector3_s0041ddb0;
Vector3_s0041ddb0* Vector3_Add(Vector3_s0041ddb0* a, const Vector3_s0041ddb0* b);       // 0x0041ddb0
#define Vec3AddAssign reinterpret_cast<Vec3F& (*)(Vec3F&, const Vec3F&)>(&Vector3_Add)
struct Vec3_s00cb2770;
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const float& f);                        // 0x0041dca0
typedef Vec3_s00cb2770 (*Vec3ScaleFn)(const Vec3_s00cb2770&, const float&);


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

extern "C" nSPSkinner::cColorVec3 gUserColorsRGB[];                              // 0x015df0f0
extern "C" nSPSkinner::cColorVec3 g_palette[];                              // 0x015df204
extern "C" nSPSkinner::cColorVec3 __cdecl RGBtoHSV(nSPSkinner::cColorVec3 rgb); // 0x00529d30 (definer: SPBake/_at_00520000.cpp)

extern eastl::vector<nSPSkinner::cCreatureBone, sp_vector_allocator> gBoneInfos; // 0x015de470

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

// nSPSkinner::cMesh with the retail methods this file calls (no dev names for them yet)
struct SkinnerMesh : public nSPSkinner::cMesh {
    SkinnerMesh();                                                           // 0x00507380
    SkinnerMesh* CopyInit(const nSPSkinner::cMesh* src);                     // 0x00507c70
    void Prepare();                                                          // 0x00509450
    void Reset();                                                            // 0x00508400
    void AppendMesh(SkinnerMesh const &src);                                          // 0x0050c6c0
    SkinnerMesh* CloneRetail();                                              // 0x00523570
    void Finish();                                                           // 0x0050c3b0
    SkinnerMesh* NewClone()
    {
        ScratchSlots<1>();
        return CloneRetail();
    }
    void ClearTextureIndices() { mTextureIndices_TV.erase(mTextureIndices_TV.mpBegin, mTextureIndices_TV.mpEnd); }
    int AddRef() { return mRefCount++ + 1; }
};

// Retail SP::cSkinObject has mTextureSubRects at +0x90 and mBakedParts at +0xa4 (+4 shift vs dev header)
struct cRetailSkinObject : public EA::RefCountTemplate<EA::Thread::AtomicInt<int> > {
    EA::AutoRefCount<cRetailCreatureResource> mResource;                     // +0x08
    eastl::vector<EA::AutoRefCount<SP::cPropertyList>, sp_vector_allocator> mBlockProps; // +0x0c
    eastl::vector<unsigned char, sp_vector_allocator> mNodeBlockMap;         // +0x20
    EA::AutoRefCount<SkinnerMesh> mMesh;                                     // +0x34
    nSPSkinner::cImplicitSurface* mSurface;                                  // +0x38
    uint32_t mSkeletonFields[0x15];                                          // +0x3c..+0x90
    eastl::vector<EA::RectT<float>, sp_vector_allocator> mTextureSubRects;   // +0x90
    eastl::vector<EA::AutoRefCount<cMeshData>, sp_vector_allocator> mBakedParts; // +0xa4
};

// Retail nSPSkinner::cPaintRequest has an extra bool at +0x68, before mTransferMeshOwnership (+0x69 vs dev +0x68)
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
    bool mRetailBool68;                                                      // +0x068
    bool mTransferMeshOwnership;                                             // +0x069
    bool mUseEditorAOCache;                                                  // +0x06a
    bool mAbort;                                                             // +0x06b
    bool mComplete;                                                          // +0x06c
    float mPhongExponent;                                                    // +0x070
    float mPhongFactor;                                                      // +0x074
    float mGlossFactor;                                                      // +0x078
};

// Scoped RAII handle matching retail AutoRefCount<T> inlining for SkinnerMesh / cMeshData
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
PoolNode* cVarBlock::sFreeList;                                              // 0x015de2b0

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
    void resize(unsigned int n);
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

struct BrushHitDeque : public eastl::deque<nSPSkinner::cPaintBrushHit, eastl::allocator, 4> {
    void pop_front();
    void DoPopFront();                                                       // 0x00527110
    bool empty() const;                                                      // 0x00425430
    const nSPSkinner::cPaintBrushHit& front() const;                         // 0x00501e20
};

struct cPaintListView {
    eastl::vector<nSPSkinner::cPaintList::Vertex, sp_vector_allocator> mVertices; // +0x00
    eastl::vector<nSPSkinner::cPaintList::Batch, sp_vector_allocator> mBatches;   // +0x14
    BrushHitDeque mBrushHitQueue;                                                 // +0x28
    void ProcessBrushHit(const nSPSkinner::cMesh* mesh, const nSPSkinner::cPaintBrushHit& hit); // 0x00512840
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
    VectorU32 mParticles;                                                 // +0x3c
    bool IsEffectRunning() const;
};

inline cRetailSkinObject* AsRetailSkin(SP::cSkinObject* skin) { return (cRetailSkinObject*)skin; }
inline cRetailPaintRequest* AsRetailRequest(nSPSkinner::cPaintRequest* req) { return (cRetailPaintRequest*)req; }
inline SkinnerMesh* AsRetailMesh(nSPSkinner::cMesh* mesh) { return (SkinnerMesh*)mesh; }
inline ParticleVector* AsParticleVec(eastl::vector<nSPSkinner::cPaintParticle, sp_vector_allocator>& v) { return (ParticleVector*)&v; }

struct AtomicRefCounted {
    void* vtbl;
    uint32_t mFlags;
    volatile long mRefCount;
    void AddRef() { _InterlockedIncrement(&mRefCount); }
    int Release();                                                          // 0x00402420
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
            ((cTextureManagerRetail*)::SP::TextureManager())->StallUntilLoaded(this);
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
struct UIntVecOut : public eastl::VectorBase<uint32_t, sp_vector_allocator> {
    typedef uint32_t size_type;
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    uint32_t* erase(uint32_t* first, uint32_t* last);                        // 0x004769b0
    void clear() { erase(mpBegin, mpEnd); }
    void reserve(size_type n);                                               // 0x004e0880
    void push_back(const uint32_t& val);                                     // 0x00454860
    void resize(size_type n);                                                // 0x004cd3c0
    void resize(size_type n, const uint32_t& val);                           // 0x004746c0
};
struct UIntVecZPR : public eastl::VectorBase<uint32_t, sp_vector_allocator> {
    typedef uint32_t size_type;
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    void clear() { ((UIntVecOut*)this)->erase(mpBegin, mpEnd); }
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
    void Prepare();                                                          // 0x00509450
    void Reset();                                                            // 0x00508400
};
struct cSkinnerResult_s0052_5360 : public EA::RefCountTemplate<int> {
    int AddRef() { return mRefCount++ + 1; }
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
bool LoadSkinnerMesh(cMeshData* data, SkinnerMesh* mesh);                    // 0x0052a700
extern "C" void __cdecl FUN_00563de0(cRetailCreatureBlock* block, const char* msg); // 0x00563de0 (definer: SPEditors/SmallFunctions.cpp)
#define ReportBlockError FUN_00563de0
// 0x005066d0 is nSPSkinner::cPaintMaterial::Clear() (cPaintMaterial.h), called as thiscall; it deletes the three
// mComponents buffers (+0x10). s00505850 matched it under the stand-in name cCreatureAbility_Cleanup.
void PaintRenderer_Init(nSPSkinner::cPaintRenderer* r, nSPSkinner::cPaintList* list, int, int,
                        unsigned, unsigned, unsigned, int, int, int, int);   // 0x0051a9a0
struct ScriptQueueVec {                                                      // fixed_vector<pair<uint,uint>, 8>
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    ParticleSelectEntry *erase(ParticleSelectEntry *first, ParticleSelectEntry *last);                                    // 0x00530c80
};
void UIntVector_Free(void* vec);                                             // 0x004e1bf0
// eastl::hashtable inside cPaintMaterial::mTextureCache (+0x3c); retail inlines clear() in Abort (0x00523690)
namespace eastl { struct node_type; struct TextureCacheTable {
    uint32_t mHeader;                                                        // +0x00
    void** mpBucketArray;                                                    // +0x04
    uint32_t mnBucketCount;                                                  // +0x08
    uint32_t mnElementCount;                                                 // +0x0c
    void DoFreeNodes(node_type** pNodeArray, uint32_t n);                    // 0x00507230
    void clear() { DoFreeNodes((node_type**)mpBucketArray, mnBucketCount); mnElementCount = 0; }
}; } using ::eastl::TextureCacheTable;
bool JobIsActive(SP::cJob* job) { return ((1 << (int)job->GetStatus()) & 0x3c) != 0; }

struct cPaintParams {
    uint32_t mData[42];
    cPaintParams(int mode);                                                  // 0x004fe2a0
};

void ComputeTargetDir(int attraction, const Vec3F& target, nSPSkinner::cMeshPosition pos,
                      nSPSkinner::cPaintBrushDescription* desc, SP::cSkinObject* skin,
                      nSPSkinner::cMesh* mesh, Vec3F& outDir);               // 0x0051fb90
void ProjectToTangentPlane(const Vec3F& normal, const Vec3F& dir, Vec3F& outDir, Vec3F& outSide); // 0x00520140
void BuildOrthonormalBasis(const Vec3F* normal, Vec3F* outA, Vec3F* outB);   // 0x00520220
unsigned ResolveBlockIndex(SP::cSkinObject* skin, unsigned node);            // 0x00520110

// Skin paint ArgScript command table (0x00525b40 / 0x00525ce0)
typedef void (*CommandFn)();
// Retail 0x0052f6b0 / 0x00533ce0 are C-linkage command functions defined elsewhere.
namespace ArgScript { struct cFormatParser; }
namespace EA { namespace IO { class IStream; } }
struct cSPSkinPaintClearDescription;
struct cSPSkinPaintDistributeDescription;
extern "C" void __cdecl SPSkinPaintDistributeAddCommands(); // 0x0052f6b0 (SPBake/SPSkinPaintDistributeDescription.cpp)
extern "C" void __cdecl CreateSwarmObject();                // 0x00533ce0 (SPBake/_at_00530000.cpp)
#define SPSkinPaintCmdB1 SPSkinPaintDistributeAddCommands
#define SPSkinPaintCmdD2 CreateSwarmObject
void SPSkinPaintCmdA2(); 
void SPSkinPaintCmdB2(); void SPSkinPaintCmdB3(); 
void SWARM_SPSkinPaintClearAddCommands(ArgScript::cFormatParser*);
#define SPSkinPaintCmdA1 ((CommandFn)SWARM_SPSkinPaintClearAddCommands)
cSPSkinPaintClearDescription* ReadClearDescriptionCommand(EA::IO::IStream*, int);
#define SPSkinPaintCmdA3 ((CommandFn)ReadClearDescriptionCommand)
void WriteClearDescriptionCommand(cSPSkinPaintClearDescription*, EA::IO::IStream*);
#define SPSkinPaintCmdA4 ((CommandFn)WriteClearDescriptionCommand)
void WriteDistributeDescriptionCommand(cSPSkinPaintDistributeDescription*, EA::IO::IStream*);
#define SPSkinPaintCmdB4 ((CommandFn)WriteDistributeDescriptionCommand)
extern "C" void SWARM_SPSkinPaintParticleAddCommands();
void SPSkinPaintCmdC2(); void SPSkinPaintCmdC3(); void SPSkinPaintCmdC4();
void SWARM_SPSkinPaintFloodAddCommands();
namespace EA { namespace IO { class IStream; } }
namespace nSPSkinner { struct cSPSkinPaintFloodDescription_s0053_4cf0 {
    static cSPSkinPaintFloodDescription_s0053_4cf0* Create(EA::IO::IStream* stream, int version);      // 0x005354a0
    static void Write(const cSPSkinPaintFloodDescription_s0053_4cf0* desc, EA::IO::IStream* stream);   // 0x00535700
}; }
#define SPSkinPaintCmdD3 ((CommandFn)nSPSkinner::cSPSkinPaintFloodDescription_s0053_4cf0::Create)
#define SPSkinPaintCmdD4 ((CommandFn)nSPSkinner::cSPSkinPaintFloodDescription_s0053_4cf0::Write)

struct CommandKey {
    uint32_t mInstance, mType, mGroup;
};
CommandKey kSkinPaintKeyA, kSkinPaintKeyB, kSkinPaintKeyC, kSkinPaintKeyD;
struct CommandDesc {
    void* mpOwner;
    CommandFn mpAdd;
    CommandFn mpParse;
    CommandFn mpExecute;
    CommandFn mpDestroy;
    int mFlags;
    uint32_t mType;
    uint32_t mGroup;
    CommandDesc() {}
    CommandDesc(void* owner, CommandFn add, CommandFn parse, CommandFn execute, CommandFn destroy,
                int flags, uint32_t type, uint32_t group)
        : mpOwner(owner), mpAdd(add), mpParse(parse), mpExecute(execute), mpDestroy(destroy),
          mFlags(flags), mType(type), mGroup(group)
    {
    }
};
CommandDesc gSkinPaintCmdA, gSkinPaintCmdB, gSkinPaintCmdC, gSkinPaintCmdD;

// definitions used by name below
bool LoadSkinnerMesh(int data, int mesh);                                                // 0x0052a700
namespace mig_s00425240 { struct DequeElem48 { bool empty() const; }; }                  // 0x00425430
template <class T, int N> struct vector_s0047_3e40 { void resize(unsigned int n, const T& value); };   // 0x004746c0
namespace eastl { template <class T> struct vector_s004c_d1b0 { void resize(unsigned int n); }; }        // 0x004cd3c0
template <class T> class RefPtr;
template <class T> struct EastlVector { void reserve(unsigned int n); };                 // 0x004e0880
struct RandomOwner { float RandomFloat(); };                                             // 0x005169d0
template <class T> struct AutoRefCountI { AutoRefCountI& operator=(T* p); };             // 0x004535d0
struct IRefCounted;
struct FieldAccumulator;
struct ForceGrid { void Apply(const Vec3F& pos, FieldAccumulator* out); };              // 0x004f9570
struct V3_s0050a880;
V3_s0050a880 AbsV3_s0050a880(const V3_s0050a880& v);                                     // 0x0050a880

struct ScriptQueueFalseType {
    ScriptQueueFalseType() {}
};
struct FixedVec8 : public eastl::fixed_vector<eastl::pair<unsigned int, unsigned int>, 8, 1> {
    typedef eastl::pair<unsigned int, unsigned int>* iterator;
    typedef const eastl::pair<unsigned int, unsigned int>* const_iterator;
    FixedVec8(const eastl::fixed_vector<eastl::pair<unsigned int, unsigned int>, 8, 1>& o); // 0x00525cf0
    ~FixedVec8()
    {
        for (iterator p = mpBegin; p < mpEnd; ++p) {}
        ScratchSlots<3>();
        Free();
    }
    const_iterator begin() const { return mpBegin; }
    const_iterator end() const { return mpEnd; }
    __forceinline FixedVec8& operator=(const FixedVec8& x)
    {
        ScratchSlots<6>();
        if (this != &x) {
            ((ScriptQueueVec*)this)->erase((ParticleSelectEntry*)mpBegin, (ParticleSelectEntry*)mpEnd);
            assign(x.begin(), x.end());
        }
        return *this;
    }
    __forceinline void assign(const_iterator first, const_iterator last)
    {
        bool b1;
        bool b2;
        (void)b1;
        (void)b2;
        DoAssign(first, last, ScriptQueueFalseType());
    }
    iterator erase(iterator first, iterator last);                                               // 0x00530c80
    void DoAssign(const_iterator first, const_iterator last, ScriptQueueFalseType);              // 0x005283d0
    void Free();                                                                                   // 0x00526a40
};

// 0x0051e3d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0051e3d0/s0051e3d0_lifted.cpp
nSPSkinner::cPaintSystem::~cPaintSystem()
{
    if (mScratchMesh.mpObject)
        ((EA::RefCountTemplate<int>*)mScratchMesh.mpObject)->Release();
    if (mEditorAOCache.mpObject)
        ((AtomicRefCounted*)mEditorAOCache.mpObject)->Release();
    if (mBuildMeshJob.mpObject)
        mBuildMeshJob->Release();
    if (mParticleTickJob.mpObject)
        mParticleTickJob->Release();
    if (mFXWorld.mpObject)
        mFXWorld->Release();
    if (mpCurrentEffect.mpObject)
        mpCurrentEffect->Release();
    ((FixedVec8*)&mScriptQueue)->Free();
    UIntVector_Free(&mHACK_VertexToTriVert);
    ((ParticleVector*)&mParticles)->~ParticleVector();
    if (mCurrentRequest.mpObject)
        ((EA::RefCountTemplate<int>*)mCurrentRequest.mpObject)->Release();
    if (mpRenderer.mpObject)
        ((EA::RefCountTemplate<int>*)mpRenderer.mpObject)->Release();
    if (mpMeshAORender.mpObject)
        mpMeshAORender->Release();
    if (mpBakedMesh.mpObject)
        ((EA::RefCountTemplate<int>*)mpBakedMesh.mpObject)->Release();
    if (mpMaterial.mpObject)
        ((EA::RefCountTemplate<int>*)mpMaterial.mpObject)->Release();
}

struct cJobEx_ec70 : public SP::cJob {
    bool IsActiveInline() const { return ((1 << (int)GetStatus()) & 0x3c) != 0; }
};
struct cMeshAORenderEx_ec70 : public nSPSkinner::cMeshAORender {
};
struct cBoneVecEx_ec70 {
};
struct cRefCountedThiscall_ec70 : public EA::RefCountTemplate<int> {
    int AddRef() { return mRefCount++ + 1; }
};
struct cTexInstThiscall_ec70 : public SP::cTextureInstance {
    int AddRef() { return _InterlockedIncrement((long volatile*)&mRefCount); }
    int Release();                                                           // 0x00402420
};

template <typename T>
static __forceinline void SetRefPtr_ec70(EA::AutoRefCount<T>& slot, T* p)
{
    if (slot.mpObject != p) {
        T* old = slot.mpObject;
        if (p)
            p->AddRef();
        slot.mpObject = p;
        if (old)
            old->Release();
    }
}

static __forceinline void SetRefCounted_ec70(EA::AutoRefCount<cRefCountedThiscall_ec70>& slot,
                                           cRefCountedThiscall_ec70* p)
{
    if (slot.mpObject != p) {
        cRefCountedThiscall_ec70* old = slot.mpObject;
        ScratchSlots<3>();
        if (p)
            p->AddRef();
        slot.mpObject = p;
        if (old)
            old->Release();
    }
}

// Byte-exact lifted form of 0x0051e3d0 (match/slices/s0051e3d0/s0051e3d0_lifted.cpp).
// Local machine-shaped stand-ins; the readable cPaintSystem::~cPaintSystem above stays for callers.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013f1c70[];
extern "C" unsigned char g_013f1c74[];
struct C_004e1bf0 { void FUN_004e1bf0(); };
#pragma pack(push, 1)
struct C_00525e10 { int FUN_00525e10(); };
struct Fr0_0051e3d0 {
    int v_l124;
    int dead0[3];
    int v_l108;
    int dead1[3];
    int v_l92;
    int v_l88;
    int dead2[3];
    int v_l72;
    int dead3[8];
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_0051e3d0 { void FUN_0051e3d0(); };
// @ 0x0051e3d0
void D_0051e3d0::FUN_0051e3d0()
{
    Fr0_0051e3d0 fb;
    *(int*)(char*)(int)this = (int)g_013f1c74;
    *(int*)((char*)(int)this + 4) = (int)g_013f1c70;
    fb.v_l8 = (int)this + 260;
    if ((int)*(int*)(char*)fb.v_l8 != 0) {
        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)fb.v_l8)->Release();
    }
    fb.v_l12 = (int)this + 256;
    if ((int)*(int*)(char*)fb.v_l12 != 0) {
        ((AtomicRefCounted*)(int)*(int*)(char*)fb.v_l12)->Release();
    }
    fb.v_l16 = (int)this + 252;
    if ((int)*(int*)(char*)fb.v_l16 != 0) {
        ((SP::cJob*)(int)*(int*)(char*)fb.v_l16)->Release();
    }
    fb.v_l20 = (int)this + 248;
    if ((int)*(int*)(char*)fb.v_l20 != 0) {
        ((SP::cJob*)(int)*(int*)(char*)fb.v_l20)->Release();
    }
    fb.v_l24 = (int)this + 244;
    if ((int)*(int*)(char*)fb.v_l24 != 0) {
        ((il2c_vc0*)(int)*(int*)(char*)fb.v_l24)->s1();
    }
    fb.v_l28 = (int)this + 240;
    if ((int)*(int*)(char*)fb.v_l28 != 0) {
        ((il2c_vc1*)(int)(int)*(int*)(char*)fb.v_l28)->s1();
    }
    fb.v_l36 = (int)this + 148;
    fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l36;
    for (; (unsigned int)fb.v_l32 < (unsigned int)*(int*)((char*)fb.v_l36 + 4); fb.v_l32 = fb.v_l32 + 8) {
    }
    ((FixedVec8*)fb.v_l36)->Free();
    ((C_004e1bf0*)((int)this + 128))->FUN_004e1bf0();
    ((C_00525e10*)((int)this + 60))->FUN_00525e10();
    fb.v_l72 = (int)this + 28;
    if ((int)*(int*)(char*)fb.v_l72 != 0) {
        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)fb.v_l72)->Release();
    }
    fb.v_l88 = (int)this + 24;
    if ((int)*(int*)(char*)fb.v_l88 != 0) {
        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)fb.v_l88)->Release();
    }
    fb.v_l92 = (int)this + 20;
    if ((int)*(int*)(char*)fb.v_l92 != 0) {
        ((il2c_vc2*)(int)(int)*(int*)(char*)fb.v_l92)->s1();
    }
    fb.v_l108 = (int)this + 16;
    if ((int)*(int*)(char*)fb.v_l108 != 0) {
        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)fb.v_l108)->Release();
    }
    fb.v_l124 = (int)this + 12;
    if ((int)*(int*)(char*)fb.v_l124 != 0) {
        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)fb.v_l124)->Release();
    }
    *(int*)((char*)(int)this + 4) = (int)((unsigned char*)kRefCountBaseVtbl);
    *(int*)(char*)(int)this = (int)((unsigned char*)g_13eb394);
    return;
}

// ---- 0x0051e5b0: DeviceRestore, moved from match/slices/s0051e3d0/s0051e3d0.cpp ----
// Local stand-ins mirror the slice's retail-layout types (no generated header defines them).
void __fastcall FUN_00402420(void* self);                // 0x00402420 (thiscall)
void __fastcall FUN_00526a40(void* self);                // 0x00526a40 (thiscall)
void __fastcall FUN_004e1bf0(void* self);                // 0x004e1bf0 (thiscall)
void __fastcall FUN_00525e10(void* self);                // 0x00525e10 (thiscall)


inline void VCall1(void* p)
{
    void** vt = *(void***)p;
    ((void(__fastcall*)(void*))vt[1])(p);
}

struct RCObj {                      // refcount at +4, Release = 0x00453540 (thiscall)
    void* vt; int mRef;
    int AddRef() { return mRef++ + 1; }
    void __thiscall Release();  // 0x00453540
};
struct AtomicObj {                  // refcount at +8, atomic AddRef, Release = 0x00402420
    void* vt; unsigned pad; long mRef;
    void AddRef() { _InterlockedIncrement(&mRef); }
    void Rel() { FUN_00402420(this); }
};
struct VObj {                       // slot0 AddRef, slot1 Release
    virtual void AddRef();
    virtual void Rel();
    virtual void S2();
    virtual void S3(int);
};
struct AllocT {
    void __thiscall Init(unsigned, unsigned, unsigned, unsigned, unsigned, void*, void*, unsigned);  // 0x009266b0
};
struct MsgServer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Subscribe(void* who, unsigned id);   // +0x20
    virtual void v8(); virtual void v9();
    virtual void Unsubscribe(void* who, unsigned id, int mask);  // +0x2c
};
struct JobMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Schedule(void* handle);                // +0x10
};
struct Vec8 {
    uint32_t first, last;
    void clear() { erase(first, last); }
    void __thiscall erase(uint32_t f, uint32_t l);  // 0x00530c80
};
struct Rc1 {
    Rc1* __thiscall Ctor();  // 0x005062f0  (0x414 bytes)
};
struct Rc2 {
    Rc2* __thiscall Ctor();  // 0x0051a8a0  (0x350 bytes)
};
struct Rc3 {
    Rc3* __thiscall Ctor();  // 0x00507380  (0x1d0 bytes)
};
struct AOR : VObj {
    AOR* __thiscall Ctor();  // 0x00516ba0
    void __thiscall Setup(unsigned a, unsigned b);  // 0x00516ca0
};
struct JobSlot {
    void* fn; void* owner; uint32_t pad[4]; uint32_t flag;
    void SetEntry(void* f, void* o) { fn = f; owner = o; }
    void SetFlag(uint32_t f) { flag = f; }
};
inline void CheckJob(JobSlot* s) { JobSlot* checked = s; }   // retail reads the slot once without using it
struct JobHandle {
    union { SP::cJob* p; JobSlot* slot; };
    JobHandle* __thiscall Reset();  // 0x0041d940 (returns this)
    JobHandle& operator=(SP::cJob* n)
    {
        if (n != p) {
            SP::cJob* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
};
struct FixedCfg { void __thiscall ShutdownCfg(int arg); };  // 0x005264d0

inline void ResetJob(JobHandle* h)
{
    if (h->p) {
        SP::cJob* old = (SP::cJob*)h->p;
        h->p = 0;
        if (old) old->Release();
    }
}


extern "C" const char g_13f116c[];          // 0x013f116c "Skinner"
extern "C" const char g_13f1c84[];          // 0x013f1c84 "Skinner/MeshAORender"

inline void SetRC(RCObj** slot, RCObj* p)
{
    if (p != *slot) {
        RCObj* old = *slot;
        if (p) p->AddRef();
        *slot = p;
        if (old) old->Release();
    }
}
// The last assignment in DeviceRestore has three unused dwords in its frame.
inline void SetRC3(RCObj** slot, RCObj* p)
{
    ScratchSlots<3>();
    if (p != *slot) {
        RCObj* old = *slot;
        if (p) p->AddRef();
        *slot = p;
        if (old) old->Release();
    }
}
inline void SetRCA(AtomicObj** slot, AtomicObj* p)
{
    if (p != *slot) {
        AtomicObj* old = *slot;
        if (p) p->AddRef();
        *slot = p;
        if (old) old->Rel();
    }
}
template<class T> struct Ref { T* mp; T* operator->() const { return mp; } };
inline void SetV(VObj** slot, VObj* p)
{
    if (p != *slot) {
        VObj* old = *slot;
        if (p) p->AddRef();
        *slot = p;
        if (old) old->Rel();
    }
}

struct PS {
    void* vt0; void* vt1; uint32_t p8;
    RCObj* m0c; RCObj* m10; Ref<VObj> m14; RCObj* m18;
    uint32_t p1c, m20, p24[10], m4c;
    uint32_t m50, m54, m58, m5c;
    uint8_t m60, m61, m62, m63;
    uint32_t m64, m68, m6c, m70, m74;
    uint8_t m78, m79, m7a, m7b, m7c, m7d, m7e, m7f;
    uint32_t p80[5];
    Vec8 m94;
    uint32_t p9c[0x14];
    uint32_t mec;
    Ref<VObj> mf0; Ref<VObj> mf4;
    JobHandle mf8; JobHandle mfc;
    AtomicObj* m100;
    RCObj* m104;
    void DeviceRestore();
    void SetCreatureSkin(void* skin, int flag);  // 0x00522b40
    void Shutdown();
};

inline JobHandle* ResetJobHandle(JobHandle& h) { JobHandle* r = h.Reset(); return r; }
inline JobHandle* ReleaseJob(JobHandle* h)
{
    if (h->p) { JobSlot* t = h->slot; h->p = 0; ((SP::cJob*)t)->Release(); }
    return h;
}
static __forceinline MsgServer* MessageServerView() { return (MsgServer*)::SP::MessageServer(); }
// @ 0x0051e5b0 `anonymous namespace'::DeviceRestore
void PS::DeviceRestore()
{
    void* materialMem; void* renderer; void* meshAO; void* scratchMesh;
    ((AllocT*)&gVarBlockAllocator)->Init(0x50, 0, 200, 0, 0, (void*)VarBlockCoreAlloc, (void*)VarBlockCoreFree, 0);
    SetRC(&m10, 0);
    m20 = 0;
    {
        materialMem = operator new[](0x414, g_13f116c, 0, 0, (const char*)(0), 0);
        SetRC(&m0c, materialMem ? (RCObj*)((Rc1*)materialMem)->Ctor() : 0);
    }
    {
        renderer = operator new[](0x350, g_13f116c, 0, 0, (const char*)(0), 0);
        SetRC(&m18, renderer ? (RCObj*)((Rc2*)renderer)->Ctor() : 0);
    }
    m60 = 0; m61 = 0; m62 = 0; m7b = 0;
    SetV(&mf0.mp, 0);
    m50 = 0; m5c = 0; m54 = 0x4d2; m58 = 0x4d2;
    m68 = 0; m6c = 0; m70 = 0; m74 = 0xffffffff;
    m78 = 0; m79 = 0; m7a = 0; m63 = 1; m64 = 0;
    m7c = 0; m7d = 0; m7e = 0;
    m94.clear();
    mec = 0;
    MessageServerView()->Subscribe(this, 0x44edd9c);
    MessageServerView()->Subscribe(this, 0x247ca7b);
    SetV(&mf4.mp, (VObj *)(SP::EffectsManager()->CreateWorld(0x37f23d0, 0)));
    mf4->S3(4);
    {
        meshAO = operator new[](0x14, g_13f1c84, 0, 0, (const char*)(0), 0);
        SetV(&m14.mp, meshAO ? ((AOR*)meshAO)->Ctor() : 0);
    }
    m14->AddRef();
    ((nSPSkinner::cMeshAORenderRetail*)m14.operator->())->Load(0x46e92e0, (unsigned)gAmbOccJobContext);
    ((JobMgr*)::SP::GetJobManager())->Schedule(ResetJobHandle(mf8));
    CheckJob(mf8.slot);
    mf8.slot->SetEntry((void*)nSPSkinner::cPaintSystem::ParticleTickJobCallback, this);
    mf8.slot->SetFlag(1);
    ((JobMgr*)::SP::GetJobManager())->Schedule(ReleaseJob(&mfc));
    CheckJob(mfc.slot);
    mfc.slot->SetEntry((void*)nSPSkinner::cPaintSystem::BuildMeshJobCallback, this);
    mfc.slot->SetFlag(1);
    {
        scratchMesh = operator new[](0x1d0, g_13f116c, 0, 0, (const char*)(0), 0);
        SetRC3(&m104, scratchMesh ? (RCObj*)((Rc3*)scratchMesh)->Ctor() : 0);
    }
}

// @ 0x0051ec70
void nSPSkinner::cPaintSystem::Shutdown()
{
    if (mParticleTickJob) {
        if (((cJobEx_ec70*)(SP::cJob*)mParticleTickJob)->IsActiveInline())
            mParticleTickJob->Cancel(true);
        SetRefPtr_ec70<SP::cJob>(mParticleTickJob, 0);
    }
    if (mBuildMeshJob) {
        if (((cJobEx_ec70*)(SP::cJob*)mBuildMeshJob)->IsActiveInline())
            mBuildMeshJob->Cancel(true);
        SetRefPtr_ec70<SP::cJob>(mBuildMeshJob, 0);
    }
    SetRefCounted_ec70(*(EA::AutoRefCount<cRefCountedThiscall_ec70>*)&mScratchMesh, (cRefCountedThiscall_ec70*)0);
    SetCreatureSkin(0, false);
    if (mpMeshAORender) {
        ((nSPSkinner::cMeshAORenderRetail*)(nSPSkinner::cMeshAORender*)mpMeshAORender)->Unload();
        mpMeshAORender->Release();
        SetRefPtr_ec70<nSPSkinner::cMeshAORender>(mpMeshAORender, 0);
    }
    SetRefPtr_ec70(*(EA::AutoRefCount<cTexInstThiscall_ec70>*)&mEditorAOCache, (cTexInstThiscall_ec70*)0);
    SetRefCounted_ec70(*(EA::AutoRefCount<cRefCountedThiscall_ec70>*)&mpRenderer, (cRefCountedThiscall_ec70*)0);
    SetRefCounted_ec70(*(EA::AutoRefCount<cRefCountedThiscall_ec70>*)&mpMaterial, (cRefCountedThiscall_ec70*)0);
    SetRefPtr_ec70<EA::Swarm::cIEffectsWorld>(mFXWorld, 0);
    SP::EffectsManager()->RemoveWorld(0x37f23d0);
    gVarBlockAllocator.Shutdown();
    ((VectorElem40*)&gBoneInfos)->set_capacity(0);
    SP::MessageServer()->RemoveHandler(this, 0x44edd9c, 0xffffd8f1);
    SP::MessageServer()->RemoveHandler(this, 0x247ca7b, 0xffffd8f1);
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
        uint32_t triCode = mpBakedMesh->mUserData_T[particle->mPos.mTriIndex];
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
            Vec3F center = Vec3MulScalar(rw::math::fpu::operator+(block->mBoundsMin, block->mBoundsMax), half);
            Vec3MulAssign(center, block->mScale);
            center = Vec3MulMat(center, block->mRotation);
            Vec3AddAssign(center, block->mTranslation);
            Vec3F offset = rw::math::fpu::operator-(mpBakedMesh->ComputePosition(particle->mPos), center);
            dir = Vec3Normalize(Vec3Cross(offset, block->mRotation.yAxis));
            break;
        }
        case 2:
            ComputeTargetDir(desc->mAttraction, desc->mAttractTarget, particle->mPos, desc,
                             mpEditorSkinPart, mpBakedMesh.mpObject, dir);
            break;
        }
        if (desc->mFlags & 0x40)
            dir = rw::math::fpu::operator-(dir);
        ProjectToTangentPlane(norm, dir, tangent, side);
        mpMaterial->PaintSingleBrushHit((const nSPSkinner::cBrushParams*)&values, hitPoint, norm,
                                        *(const cSPVector3*)&tangent, *(const cSPVector3*)&side,
                                        particle->mPos.mTriIndex);
    }
    particle->mHits++;
}

// @ 0x0051fb60
cSPVector2& cSPVector2::operator=(const Vec2F& other)
{
    x = other.x;
    y = other.y;
    return *this;
}

static inline unsigned ResolveBlockIndexInline(SP::cSkinObject* skin, unsigned node)
{
    if (node & 0x80000000u)
        return (unsigned)skin->mNodeBlockMap.mpBegin[node & 0x7fffffffu];
    else
        return node;
}

static __forceinline void CopyVec3_fb90(Vec3F& dst, const Vec3F& src)
{
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}

static __forceinline const Vec3F& GetMatYAxis_fb90(const Mat3F& m)
{
    return m.yAxis;
}

static __forceinline uint32_t& TriUserData_fb90(nSPSkinner::cMesh* mesh, uint32_t tri)
{
    uint32_t* p = &mesh->mUserData_T.mpBegin[tri];
    return *p;
}

static __forceinline const Mat3F& GetBlockRotDefault_fb90(SP::cSkinObject* skin, const uint32_t& triData)
{
    uint32_t idx = ResolveBlockIndexInline(skin, triData >> 16);
    {
        cRetailCreatureResource* res = AsRetailSkin(skin)->mResource.operator->();
        return res->mBlocks.mpBegin[idx].mRotation;
    }
}

static __forceinline const Mat3F& GetBlockRotCall_fb90(SP::cSkinObject* skin, uint32_t node)
{
    cRetailCreatureResource* res = AsRetailSkin(skin)->mResource.operator->();
    uint32_t idx = ResolveBlockIndex(skin, node);
    return res->mBlocks.mpBegin[idx].mRotation;
}

struct TempVec3_fb90 : public Vec3F {
    TempVec3_fb90(const Vec3F& v) { x = v.x; y = v.y; z = v.z; }
};

struct Vec3Ret_fb90 : public Vec3F {
    Vec3Ret_fb90() {}
    Vec3Ret_fb90(const Vec3Ret_fb90& o) { x = o.x; y = o.y; z = o.z; }
};

#define Vec3CrossRet_fb90 reinterpret_cast<cSPVector3 (*)(const Vec3F&, const Vec3F&)>(&Cross)
#define Vec3NormalizeRet_fb90 reinterpret_cast<cSPVector3 (*)(const Vec3F&)>(&Vector3_Normalize)
cSPVector3 Vec3MulMatRet_fb90(const Vec3F& v, const Mat3F& m);       // 0x0041daf0
#define Vec3MulScalarRet_fb90 reinterpret_cast<cSPVector3 (*)(const Vec3F&, const float&)>(static_cast<Vec3ScaleFn>(&operator*))
Vec3Ret_fb90 Vec3MulMatBase_fb90(const Vec3F& v, const Mat3F& m);    // 0x0041daf0

static __forceinline void MulMatAssign_fb90(cSPVector3& v, const Mat3F& m)
{
    v = Vec3MulMatBase_fb90(v, m);
}

// @ 0x0051fb90
void ComputeTargetDir(int attraction, const Vec3F& target, nSPSkinner::cMeshPosition pos,
                      nSPSkinner::cPaintBrushDescription* desc, SP::cSkinObject* skin,
                      nSPSkinner::cMesh* mesh, Vec3F& outDir)
{
    cSPVector3 result;

    switch (attraction) {
    case 0:
        ;
    case 1:
    case 2:
    case 4:
    default:
        CopyVec3_fb90(result, Vec3MulMatRet_fb90(
            target,
            GetBlockRotDefault_fb90(skin, TriUserData_fb90(mesh, pos.mTriIndex))));
        ScratchSlots<17>();
        break;
    case 5: {
        cSPVector3 faceN = ((TriMesh*)mesh)->GetTriangleNormal(pos.mTriIndex);
        *(Vec3F*)&result = Vec3NormalizeRet_fb90(Vec3CrossRet_fb90(
            faceN,
            TempVec3_fb90(GetMatYAxis_fb90(GetBlockRotCall_fb90(skin, TriUserData_fb90(mesh, pos.mTriIndex) >> 16)))));
        ScratchSlots<5>();
        break;
    }
    case 6:
        CopyVec3_fb90(result, Vec3MulMatRet_fb90(
            target,
            GetBlockRotCall_fb90(skin, (TriUserData_fb90(mesh, pos.mTriIndex) >> 8) & 0xff)));
        break;
    case 7: {
        cSPVector3 pos3;
        {
            Vec3F rel;
            {
                uint32_t idx = ResolveBlockIndexInline(skin, (TriUserData_fb90(mesh, pos.mTriIndex) >> 8) & 0xff);
                cRetailCreatureBlock* block = &AsRetailSkin(skin)->mResource->mBlocks.mpBegin[idx];
                CopyVec3_fb90(pos3, Vec3MulScalarRet_fb90(rw::math::fpu::operator+(block->mBoundsMin, block->mBoundsMax), +kHalf));
                Vec3MulAssign(pos3, block->mScale);
                MulMatAssign_fb90(pos3, block->mRotation);
                Vec3AddAssign(pos3, block->mTranslation);
                CopyVec3_fb90(rel, rw::math::fpu::operator-(mesh->ComputePosition(pos), pos3));
                *(Vec3F*)&result = Vec3NormalizeRet_fb90(Vec3CrossRet_fb90(rel, TempVec3_fb90(block->mRotation.yAxis)));
            }
        }
        break;
    }
    case 3:
        *(Vec3F*)&result = target;
        break;
    }

    if (desc->mFlags & 0x10) {
        result = rw::math::fpu::operator-(result);
    }

    outDir = result;
}

// 0x00520110 readable translation (used by the callers above); byte-exact lifted form follows.
unsigned ResolveBlockIndex(SP::cSkinObject* skin, unsigned node)
{
    if (node & 0x80000000u)
        return (unsigned)skin->mNodeBlockMap.mpBegin[node & 0x7fffffffu];
    return node;
}

// Byte-exact lifted form of 0x00520110 (match/slices/s00520110/s00520110.cpp).
// @ 0x00520110
extern "C" int __cdecl FUN_00520110(int a4, int a8)
{
    if ((a8 & -2147483648) != 0) {
        return ((int)*(unsigned char*)((char*)(int)*(int*)((char*)a4 + 32) + (a8 & 2147483647)));
    } else {
        return (a8);
    }
}

// @ 0x00520140
static __forceinline float Add3_00520140(float a, float b, float c) { return (a + b) + c; }
Vec3F* Vec3CrossOut(Vec3F* out, const Vec3F& a, const Vec3F& b);             // 0x0044e460

void ProjectToTangentPlane(const Vec3F& normal, const Vec3F& dir, Vec3F& outDir, Vec3F& outSide)
{
    Vec3F vec;
    Cross((cSPVector3*)&vec, (cSPVector3 const*)&normal, (cSPVector3 const*)&dir);
    float len2 = Add3_00520140(vec.x * vec.x, vec.y * vec.y, vec.z * vec.z);
    if (len2 > kZero) {
        float len = sqrtf(len2);
        SP::operator/=(vec, len);
        outSide = vec;
        {
            Vec3F cross;
            {
                Vec3F nrm;
                outDir = *Vector3_Normalize((cSPVector3*)&nrm, (cSPVector3 const*)(Cross((cSPVector3*)&cross, (cSPVector3 const*)&vec, (cSPVector3 const*)&normal)));
            }
        }
    } else {
        BuildOrthonormalBasis(&normal, &outDir, &outSide);
    }
    ScratchSlots<41>();
}

Vec3F* Vec3AbsPtr(Vec3F* out, const Vec3F* in);                          // 0x0050a880

// @ 0x00520220
void BuildOrthonormalBasis(const Vec3F* normal, Vec3F* outA, Vec3F* outB)
{
    Vec3F axis;
    axis.x = kOne;
    axis.y = kOne;
    axis.z = kOne;
    Vec3F t2, t3, t5, t1, t4;
    {
        uint32_t pad6[6];
        (void)pad6;
        {
            int idx = Vec3MaxAxisPtr(reinterpret_cast<Vec3F* (*)(Vec3F*, const Vec3F*)>(&AbsV3_s0050a880)(&t2, normal));
            (&axis.x)[idx] = 0.0f;
            ScratchSlots<17>();
        }
    }
    *outA = *Vector3_Normalize((cSPVector3*)&t5, (cSPVector3 const*)(Cross((cSPVector3*)&t3, (cSPVector3 const*)&axis, (cSPVector3 const*)normal)));
    *outB = *Vector3_Normalize((cSPVector3*)&t4, (cSPVector3 const*)(Cross((cSPVector3*)&t1, (cSPVector3 const*)normal, (cSPVector3 const*)outA)));
}

// ---- 0x005202f0: moved from match/slices/s005202f0 (stand-ins keep the slice's address suffix) ----
#ifndef FLT_MAX
#define FLT_MAX 3.402823466e+38F
#endif

struct Vector2_s0052_02f0 {
    float x, y;
    Vector2_s0052_02f0& operator=(const Vector2_s0052_02f0& v) { x = v.x; y = v.y; return *this; }   // 0x0051fb60 when not inlined
    void Set(float u, float v) { x = u; y = v; }
    float& operator[](int i) { return (&x)[i]; }
};

struct Vec3_s00cb2770 {
    float x, y, z;
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_s00cb2770(const Vec3_s00cb2770& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
    float Dot(const Vec3_s00cb2770& v) const { return x * v.x + y * v.y + z * v.z; }
    void Assign(const Vec3_s00cb2770& o) { x = o.x; y = o.y; z = o.z; }
    inline Vec3_s00cb2770& operator*=(const struct Matrix3_s0052_02f0& m);
};
struct Matrix3_s0052_02f0 {
    Vec3_s00cb2770 m[3];
    Matrix3_s0052_02f0& operator=(const Matrix3_s0052_02f0& o);
};

Vec3_s00cb2770 operator+(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);          // 0x0041dc10
Vec3_s00cb2770 operator-(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);          // 0x0041db10
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const float& f);            // 0x0041dca0
Vec3_s00cb2770 operator*(const float& f, const Vec3_s00cb2770& v);            // 0x0041de40
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const Matrix3_s0052_02f0& m);          // 0x0041daf0 (row vector * M)
inline Vec3_s00cb2770& Vec3_s00cb2770::operator*=(const Matrix3_s0052_02f0& m)
{
    Assign(*this * m);
    return *this;
}
#define Normalize_s0052_02f0 reinterpret_cast<Vec3_s00cb2770 (*)(const Vec3_s00cb2770&)>(&Vector3_Normalize)
Matrix3_s0052_02f0 RotationBetween_s0052_02f0(const Vec3_s00cb2770& from, const Vec3_s00cb2770& to); // 0x0069b1c0

inline float Dot(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// The argument of Tick: a deadline in QueryPerformanceCounter ticks at +0x18.
struct cTickBudget_s0052_02f0 {
    uint32_t pad0[6];
    int64_t mEndTime;           // +0x18
    bool Expired() const
    {
        unsigned __int64 now;
        QueryPerformanceCounter(&now);
        int64_t cur = (int64_t)now;
        int64_t left = mEndTime - cur;
        return left < 0;
    }
};

struct cMeshPosition_s0052_02f0 {          // 0xc
    uint32_t mTriIndex;
    Vector2_s0052_02f0 mUV;
    cMeshPosition_s0052_02f0(const cMeshPosition_s0052_02f0& o) : mTriIndex(o.mTriIndex) { mUV = o.mUV; }
};

struct cMesh_s0052_02f0 {
    uint32_t pad0[2];
    Vec3_s00cb2770* mpVertices;            // +0x08 mVertices.mpBegin
    uint32_t pad0c[19];
    uint32_t* mpVertexIndices;      // +0x58 mVertexIndices_TV.mpBegin (3 per triangle)
    uint32_t pad5c[14];
    uint32_t* mpNeighborIndices;    // +0x94 mNeighborIndices_TE.mpBegin (tri*3+edge per edge)
    Vec3_s00cb2770 GetTriNormal(uint32_t tri);   // 0x005121c0
};


struct cVarValues_s0052_02f0 { float mVars[19]; };
struct cVarAllocator_s0052_02f0 { void* Allocate(); };  // 0x004fde40 (FixedAllocator pop)
struct cVarBlock_s0052_02f0 : cVarValues_s0052_02f0 {
    int mRefCount;                  // +0x4c
    cVarBlock_s0052_02f0() { mRefCount = 0; }
    void* operator new(unsigned int) { void* p = ((cVarAllocator_s0052_02f0*)&gVarBlockAllocator)->Allocate(); return p; }
};
struct cVarBlockPtr_s0052_02f0 {               // AutoRefCount<cVarBlock>
    cVarBlock_s0052_02f0* mpObject;
    cVarBlockPtr_s0052_02f0& operator=(cVarBlock_s0052_02f0* p);   // 0x00525d90
    cVarBlock_s0052_02f0* operator->() const { return mpObject; }
    operator cVarBlock_s0052_02f0*() const { return mpObject; }
};

struct cPaintBrushDescription_s0052_02f0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual cPaintBrushDescription_s0052_02f0* GetChained();   // +0x0c: next brush of the chain (or 0)
    uint32_t pad04[6];
    uint32_t mFlags;                // +0x1c (8 = keep direction tangent to the surface)
    uint32_t pad20[3];
    uint8_t mUserColorIndex;        // +0x2c
    uint8_t mAlignment;             // +0x2d
    uint8_t mInitialDirection;      // +0x2e
    uint8_t mAttraction;            // +0x2f
    Vec3_s00cb2770 mAlignTarget;           // +0x30
    Vec3_s00cb2770 mInitialDirTarget;      // +0x3c
    Vec3_s00cb2770 mAttractTarget;         // +0x48
    float mAttractStrength;         // +0x54
    uint32_t pad58[4];
    uint32_t mInheritMask;          // +0x68
};
struct cPaintBrushDescriptionPtr_s0052_02f0 {  // AutoRefCount<cPaintBrushDescription>
    cPaintBrushDescription_s0052_02f0* mpObject;
    cPaintBrushDescription_s0052_02f0* get() const { return mpObject; }
};

struct cPaintParticle_s0052_02f0 {             // 0x38
    cMeshPosition_s0052_02f0 mPos;             // +0x00
    Vec3_s00cb2770 mDirection;             // +0x0c
    float mDistToHit;               // +0x18
    int mHits;                      // +0x1c
    int mTicksSpent;                // +0x20
    int mTicksTotal;                // +0x24
    uint32_t mSeed;                 // +0x28
    cPaintBrushDescriptionPtr_s0052_02f0 mpDescription;   // +0x2c
    int mKillSwitch;                // +0x30
    cVarBlockPtr_s0052_02f0 mpInheritance;     // +0x34
    cPaintParticle_s0052_02f0& operator=(const cPaintParticle_s0052_02f0& o);   // 0x005218e0
};

struct cParticleVector_s0052_02f0 {            // eastl::vector<cPaintParticle, sp_vector_allocator>
    cPaintParticle_s0052_02f0* mpBegin;
    cPaintParticle_s0052_02f0* mpEnd;
    cPaintParticle_s0052_02f0* mpCapacity;
    uint32_t mAllocator[2];
    cPaintParticle_s0052_02f0* begin() { return mpBegin; }
    int size() { return (int)(mpEnd - mpBegin); }
};

struct cMeshPtr_s0052_02f0 {                   // AutoRefCount<cMesh>
    cMesh_s0052_02f0* mpObject;
    cMesh_s0052_02f0* operator->() const { return mpObject; }
    cMesh_s0052_02f0* get() const { return mpObject; }
};

extern float kMovePerTick;          // 0x015de718
extern const signed char kNextVertex[3] = { 1, 2, 0 };   // 0x013f1ca4
extern const signed char kPrevVertex[3] = { 2, 0, 1 };   // 0x013f1ca0

void ComputeAttraction_s0052_02f0(uint8_t attraction, const Vec3_s00cb2770& target, cMeshPosition_s0052_02f0 pos,
                       cPaintBrushDescription_s0052_02f0* desc, SP::cSkinObject* skin, cMesh_s0052_02f0* mesh,
                       Vec3_s00cb2770& outDir);   // 0x0051fb90

struct cPaintSystem_s0052_02f0 {
    uint32_t pad0[3];
    uint32_t mpMaterial;            // +0x0c
    cMeshPtr_s0052_02f0 mpBakedMesh;           // +0x10
    uint32_t pad14[3];
    SP::cSkinObject* mpEditorSkinPart;  // +0x20
    uint32_t mBounds[6];            // +0x24
    cParticleVector_s0052_02f0 mParticles;     // +0x3c
    uint32_t mTickPosition;         // +0x50 (resume index into mParticles)

    void ProcessHit(cPaintParticle_s0052_02f0& p, cVarValues_s0052_02f0& vars);   // 0x0051f0b0
    void SpawnParticle(cPaintParticle_s0052_02f0& parent, cPaintBrushDescription_s0052_02f0* desc,
                       cMeshPosition_s0052_02f0 pos, uint32_t seed);   // 0x00523900
    void Tick(const cTickBudget_s0052_02f0& budget);
};

// retail built this function with frame-pointer omission (/Oy); the file's other rows use /Oi only.
#pragma optimize("y", on)
// @ 0x005202f0
void cPaintSystem_s0052_02f0::Tick(const cTickBudget_s0052_02f0& budget)
{
    cPaintParticle_s0052_02f0* p = mParticles.begin() + mTickPosition;
    cPaintParticle_s0052_02f0* pEnd = mParticles.begin() + mParticles.size();
    Vec3_s00cb2770* verts = mpBakedMesh->mpVertices;
    uint32_t* indices = mpBakedMesh->mpVertexIndices;
    cVarValues_s0052_02f0 vars;

    while (p < pEnd) {
        cPaintBrushDescription_s0052_02f0* desc = p->mpDescription.get();
        p->mTicksSpent = p->mTicksSpent + 1;
        bool done = p->mTicksSpent >= p->mTicksTotal;

        if (p->mTicksSpent > 0) {
            if (done && p->mDistToHit < 1e-6f) {
                ProcessHit(*p, vars);
            } else {
                float move = kMovePerTick;
                int stuck = 0;
                while (1) {
                    uint32_t tri = p->mPos.mTriIndex;
                    uint32_t triBase = tri * 3;
                    float u = p->mPos.mUV[0];
                    float v = p->mPos.mUV[1];
                    float w = 1.0f - u - v;
                    Vec3_s00cb2770 delta = Vec3_s00cb2770(p->mDirection * move);
                    Vec3_s00cb2770* v0 = &verts[indices[triBase]];
                    Vec3_s00cb2770* v1 = &verts[indices[triBase + 1]];
                    Vec3_s00cb2770* v2 = &verts[indices[triBase + 2]];
                    Vec3_s00cb2770 e1 = Vec3_s00cb2770(*v1 - *v0);
                    Vec3_s00cb2770 e2 = Vec3_s00cb2770(*v2 - *v0);

                    // Barycentric velocity of delta in the triangle plane.
                    float d00 = Dot(e1, e1);
                    float d01 = Dot(e1, e2);
                    float d11 = Dot(e2, e2);
                    float d20 = Dot(e1, delta);
                    float d21 = Dot(e2, delta);
                    float denom = d00 * d11 - d01 * d01;
                    float inv = 1.0f / denom;
                    float du = (d11 * d20 - d01 * d21) * inv;
                    float dv = (-d01 * d20 + d00 * d21) * inv;
                    float dw = -du - dv;

                    // Fraction of the step after which each coordinate reaches 0.
                    float tU = (du < 0.0f) ? -u / du : FLT_MAX;
                    float tV = (dv < 0.0f) ? -v / dv : FLT_MAX;
                    float tW = (dw < 0.0f) ? -w / dw : FLT_MAX;

                    // Never leave exactly through a vertex: nudge one of two equal exits.
                    if (tU != FLT_MAX && tV != FLT_MAX && tU == tV &&
                        tU < tW && tV < tW) {
                        if (du > dv)
                            tU += 1e-6f;
                        else
                            tV += 1e-6f;
                    }

                    float t;
                    uint32_t edge;
                    if (tU < tV) {
                        if (tU == tW) {
                            if (du > dw)
                                tU += 1e-6f;
                            else
                                tW += 1e-6f;
                        }
                        if (tU < tW) {
                            t = tU;
                            edge = 2;
                        } else {
                            t = tW;
                            edge = 1;
                        }
                    } else {
                        if (tV == tW) {
                            if (dv > dw)
                                tV += 1e-6f;
                            else
                                tW += 1e-6f;
                        }
                        if (tV < tW) {
                            t = tV;
                            edge = 0;
                        } else {
                            t = tW;
                            edge = 1;
                        }
                    }

                    if (t < 0.000244140625f) {
                        if (stuck > 10) {
                            done = true;
                            break;
                        }
                        stuck = stuck + 1;
                    } else {
                        stuck = 0;
                    }

                    float tc = SseClamp01(t);
                    Vec3_s00cb2770 bary(w, u, v);
                    Vec3_s00cb2770 baryDir(dw, du, dv);
                    Vec3_s00cb2770 newBary = Vec3_s00cb2770(bary + tc * baryDir);
                    float travel = move * tc;

                    // Paint every mDistToHit along the way.
                    while (p->mKillSwitch == 0 && p->mDistToHit <= travel) {
                        float frac = p->mDistToHit / travel;
                        p->mPos.mUV.Set(frac * baryDir[1] + bary[1], frac * baryDir[2] + bary[2]);
                        travel = travel - p->mDistToHit;
                        ProcessHit(*p, vars);
                    }
                    if (p->mKillSwitch != 0) {
                        done = true;
                        break;
                    }
                    p->mDistToHit = p->mDistToHit - travel;

                    if (t < 1.0f) {
                        // Cross the exit edge into the neighbouring triangle.
                        uint32_t edgeIndex = triBase + edge;
                        cMesh_s0052_02f0* mesh = mpBakedMesh.get();
                        uint32_t neighbor = mesh->mpNeighborIndices[edgeIndex];
                        if (neighbor == edgeIndex) {
                            done = true;   // open (boundary) edge
                            break;
                        }
                        uint32_t newTri = neighbor / 3;
                        uint32_t newEdge = neighbor % 3;
                        uint32_t a = (edge + 2) % 3;
                        uint32_t b = (newEdge + 2) % 3;
                        Vec3_s00cb2770 nb;
                        nb[b] = newBary[a];
                        nb[kPrevVertex[b]] = newBary[kNextVertex[a]];
                        nb[kNextVertex[b]] = newBary[kPrevVertex[a]];

                        Vec3_s00cb2770 n0 = mpBakedMesh->GetTriNormal(tri);
                        Vec3_s00cb2770 n1 = mpBakedMesh->GetTriNormal(newTri);
                        p->mDirection *= RotationBetween_s0052_02f0(n0, n1);
                        p->mDirection = Normalize_s0052_02f0(p->mDirection);

                        float nu = nb[1];
                        float nv = nb[2];
                        p->mPos.mTriIndex = newTri;
                        Vector2_s0052_02f0& uv = p->mPos.mUV;
                        uv.x = nu;
                        uv.y = nv;
                        move = (1.0f - tc) * move;
                    } else {
                        Vector2_s0052_02f0& uv = p->mPos.mUV;
                        float nu = newBary[1];
                        float nv = newBary[2];
                        uv.x = nu;
                        uv.y = nv;
                        break;
                    }
                }

                if (!done) {
                    // Re-aim along the surface: attraction, tangent projection, attract blend.
                    cMesh_s0052_02f0* mesh = mpBakedMesh.get();
                    Vec3_s00cb2770 dir;
                    ComputeAttraction_s0052_02f0(desc->mAttraction, desc->mAttractTarget, p->mPos, desc,
                                       mpEditorSkinPart, mesh, dir);
                    if (desc->mFlags & 8) {
                        float d = p->mDirection.Dot(dir);
                        Vec3_s00cb2770 tangent = Vec3_s00cb2770(p->mDirection - dir * d);
                        dir = Normalize_s0052_02f0(tangent);
                    }
                    Vec3_s00cb2770 side;
                    ProjectToTangentPlane((const Vec3F&)mpBakedMesh->GetTriNormal(p->mPos.mTriIndex), (const Vec3F&)dir, (Vec3F&)dir,
                        (Vec3F&)side);
                    if (desc->mAttractStrength > 0.0f && desc->mInitialDirection < 3 &&
                        p->mDirection.Dot(dir) < -0.7f) {
                        done = true;
                    } else {
                        Vec3_s00cb2770 blended = Vec3_s00cb2770(p->mDirection +
                                           (dir - p->mDirection) * desc->mAttractStrength);
                        p->mDirection = Normalize_s0052_02f0(blended);
                    }
                }
            }
        }

        if (done) {
            cPaintBrushDescription_s0052_02f0* next = desc->GetChained();
            if (next == 0 || p->mKillSwitch >= 2) {
                // Remove: move the last live particle into this slot.
                pEnd = pEnd - 1;
                *(cPaintParticleElem*)p = *(const cPaintParticleElem*)pEnd;
            } else {
                SpawnParticle(*p, next, p->mPos, p->mSeed + 12345);
                if (next->mInheritMask != 0) {
                    *(VarBlockPtr*)&p->mpInheritance = (cVarBlock*)new cVarBlock_s0052_02f0;
                    *static_cast<cVarValues_s0052_02f0*>(p->mpInheritance) = vars;
                }
                p++;
            }
        } else {
            p++;
        }

        if (budget.Expired())
            break;
    }

    if (p < pEnd)
        mTickPosition = p - mParticles.begin();
    else
        mTickPosition = 0;
    ((ParticleVector*)&mParticles)->resize(pEnd - mParticles.begin());
}
#pragma optimize("y", off)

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

struct ScriptQueuePadByte1 {
    ScriptQueuePadByte1() {}
};
struct ScriptQueuePadByte2 {
    ScriptQueuePadByte2() {}
};

static __forceinline void ResetAndCopyAOCache_19d0(EA::AutoRefCount<SP::cTextureInstance>& cache)
{
    if (cache.mpObject) {
        AtomicRefCounted* old = (AtomicRefCounted*)cache.mpObject;
        cache.mpObject = 0;
        old->Release();
    }
    ExtractGreenChannelTexture((SP::cTextureInstance**)&cache);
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
            if (mCurrentRequest && AsRetailRequest(mCurrentRequest.operator->())->mUseEditorAOCache) {
                ResetAndCopyAOCache_19d0(mEditorAOCache);
            }
        }
        break;
    case 0x44edd9c:
        if (IsRunning()) {
            FixedVec8 saved(mScriptQueue);
            Abort();
            *(FixedVec8*)&mScriptQueue = saved;
        }
        mIsAOCaptured = false;
        mIsAOCapturing = false;
        break;
    }
    return true;
}

// The 1.0f constant at 0x01485720 must be read as a relocation here (kOne is a compile-time constant).
struct D_00506590 { void FUN_00506590(int); };      // 0x00506590 (thiscall)
#pragma pack(push, 1)
struct il2c_pi_4_int_8919c3cc_s0052_1ba0 { char pad[4]; int x; __forceinline int f() { return (int)((int)x++ + 1); } };
#pragma pack(pop)
template<class T> __forceinline T il2c_k_s0052_1ba0(T v) { return v; }

// @ 0x00521ba0
void nSPSkinner::cPaintSystem::Update(unsigned int dt)
{
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    float v_l12_40;
    float v_l8;
    int dead_0[6];
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l92_c;
    int v_l88;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    int v_l112;
    int v_l108_38;
    int dead_1[3];
    v_l24 = (int)mCurrentRequest.mpObject;
    if (v_l24 != 0) {
        v_l16_i = (int)&sRandom;
        v_l20_q = *(int*)v_l16_i;
        ((EA::Random::RandomLinearCongruential*)v_l16_i)->SetSeed((unsigned int)mSwarmSeed);
        v_l28_g = (int)mpMaterial.mpObject;
        if (*(int*)((char*)v_l28_g + 16) == 0) {
            v_l32_p = (int)mCurrentRequest.mpObject;
            v_l36_c = (int)mpMaterial.mpObject;
            ((D_00506590*)v_l36_c)->FUN_00506590((unsigned int)*(int*)((char*)v_l32_p + 92));
        }
        HandleUpdateMessage(dt);
        v_l12_40 = kOne;
        v_l8 = kOne;
        SP::GetFloatProperty(gAppProperties.mpObject, (unsigned int)1976403177, v_l12_40);
        SP::GetFloatProperty(gAppProperties.mpObject, (unsigned int)-353190763, v_l8);
        v_l64 = (int)mpMaterial.mpObject;
        v_l68_6 = (int)mCurrentRequest.mpObject;
        *(float*)((char*)v_l68_6 + 112) = *(float*)((char*)v_l64 + 40);
        v_l72_e = (int)mpMaterial.mpObject;
        v_l76 = (int)mCurrentRequest.mpObject;
        *(float*)((char*)v_l76 + 116) = (float)(*(float*)((char*)v_l72_e + 36) * v_l12_40);
        v_l80_d = (int)mpMaterial.mpObject;
        v_l84_i = (int)mCurrentRequest.mpObject;
        *(float*)((char*)v_l84_i + 120) = (float)(*(float*)((char*)v_l80_d + 32) * v_l8);
        if ((int)(unsigned char)IsRunning() == 0) {
            v_l88 = (int)mCurrentRequest.mpObject;
            *(unsigned char*)((char*)v_l88 + 108) = (unsigned char)1;
            SetCreatureSkin(0, false);
            v_l108_38 = (int)this + 28;
            if (*(int*)v_l108_38 != 0) {
                v_l92_c = *(int*)v_l108_38;
                if (il2c_k_s0052_1ba0(0) != 0) {
                    ((il2c_pi_4_int_8919c3cc_s0052_1ba0*)(il2c_k_s0052_1ba0((char*)0)))->f();
                }
                *(int*)v_l108_38 = 0;
                if (v_l92_c != 0)
                    ((cRefCountedThiscall_ec70*)v_l92_c)->Release();
            }
        }
        v_l112 = *(int*)v_l16_i;
        *(int*)((char*)(int)this + 88) = v_l112;
        ((EA::Random::RandomLinearCongruential*)v_l16_i)->SetSeed((unsigned int)v_l20_q);
    }
}

extern "C" void* __cdecl memset(void*, int, unsigned int);

namespace EA { namespace Swarm {
struct cComponentStats {
    uint32_t f00, f01, f02, f03, f04, f05, f06, f07, f08, f09;
    uint32_t f10, f11, f12, f13, f14, f15, f16, f17, f18;
};
} }

struct cPropertyListEx_1d70 : public SP::cDirectPropertyList {
};
struct cBatchVecEx_1d70 {
    void Transfer(cBatchVecEx_1d70* dst);                                    // 0x00526230
};
struct cPaintListEx_1d70 : public nSPSkinner::cPaintList {
    void Clear();                                                            // 0x005123b0
    void TransferVertices(nSPSkinner::cPaintList* dst);                      // 0x00526070
};

template <typename T>
struct cAutoRefPut_1d70 {
    T* mpObject;
    T** Put()
    {
        if (mpObject) {
            T* old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};

struct ScriptVecEx_1d70 {
    eastl::pair<unsigned int, unsigned int>* mpBegin;
    eastl::pair<unsigned int, unsigned int>& operator[](uint32_t i) { return mpBegin[i]; }
};

// @ 0x00521d70
void nSPSkinner::cPaintSystem::HandleUpdateMessage(unsigned int dt)
{
    bool wasRunning = IsRunning();
    bool isBuildBusy = mBuildMeshJob->IsActive();
    bool isTicking = mParticleTickJob->IsActive();
    bool finalPass = false;
    mTimeSinceLastProgressive += dt;
    EA::Swarm::cComponentStats stats;
    memset(&stats, 0, sizeof(stats));
    mFXWorld->ManualUpdate(0.25f, 0.25f, &stats);
    unsigned int pShader;
    eastl::pair<unsigned int, unsigned int>* node;
    bool bakeXfer;
    int bakeRes;

    if (mIsAOEnabled && !mIsAOCaptured && !mIsAOCapturing && !isBuildBusy) {
        if (mCurrentRequest && mCurrentRequest->mUseEditorAOCache && mEditorAOCache) {
            mIsAOCaptured = true;
        } else {
            ((nSPSkinner::cMeshAORenderRetail*)mpMeshAORender.operator->())->Rebuild();
            pShader = 0xf1cf8a9d;
            if (FUN_004bb860((int)((cRetailSkinObject*)mpEditorSkinPart)->mResource->mRetailModel[0]) == 0x438f6347)
                pShader = 0xf01f7f52;
            int minSize = 0x40;
            int prop = (*(EA::AutoRefCount<cPropertyListEx_1d70>*)&gAppProperties)->GetIntProperty(0xb8864eac);
            bakeRes = MaxVal(prop, minSize);
            mIsAOCapturing = ((cAmbOccJobFactory*)::SP::ThumbnailManager())->CreateJob(0x46e92e0, gAmbOccJobContext,
                                                              &mpBakedMesh->mBounds, 0x247ca7b, pShader, bakeRes);
        }
    }
    if (mpCurrentEffect != 0 && !mpCurrentEffect->IsRunning())
        SetRefPtr_ec70(mpCurrentEffect, (EA::Swarm::cIVisualEffect*)0);

    if (mIsRendering) {
        ((Skinner::cSkinPainterPipeline*)mpRenderer.operator->())->ExecutePipeline();
        if (mpRenderer->IsComplete()) {
            ((PaintRendererCtorView*)mpRenderer.operator->())->Shutdown();
            ((cPaintListEx_1d70*)mpMaterial->mpPaintListRender)->Clear();
            mIsRendering = false;
        }
    }
    if (!((VectorU32*)mpMaterial->mpPaintList)->empty())
        mNeedsRender = true;
    if (mNeedsFinalRender && !isTicking && !((const cPaintSystemBusyView*)this)->IsEffectRunning() && mpCurrentEffect == 0) {
        if (mScriptIndex == mScriptQueue.size()) {
            finalPass = true;
            mNeedsRender = true;
        }
    }
    if (mNeedsRender && !mIsRendering) {
        ((cPaintListEx_1d70*)mpMaterial->mpPaintList)->TransferVertices(mpMaterial->mpPaintListRender);
        ScratchSlots<19>();
        ((cBatchVecEx_1d70*)&mpMaterial->mpPaintList->mBatches)->Transfer((cBatchVecEx_1d70*)&mpMaterial->mpPaintListRender->mBatches);
        ScratchSlots<19>();
        if (finalPass) {
            bakeXfer = mCurrentRequest ? mCurrentRequest->mRetailBool68 : false;
            ((PaintRendererCtorView*)mpRenderer.operator->())->Init(
                mpMaterial->mpPaintListRender, true, mIdentityEnabled,
                mOutputTextureInst, mOutputDiffuseGroup, mOutputNormSpecGroup, mDXTQuality,
                mDownresNMap, mOutputProgressive, bakeXfer);
            mNeedsFinalRender = false;
        } else if (mBoostBudget && mTimeSinceLastProgressive > 0x1f4) {
            ((PaintRendererCtorView*)mpRenderer.operator->())->Init(
                mpMaterial->mpPaintListRender, false, false,
                mOutputTextureInst, mOutputDiffuseGroup, 0, -1, false, false, false);
            mTimeSinceLastProgressive = 0;
        } else {
            ((PaintRendererCtorView*)mpRenderer.operator->())->Init(
                mpMaterial->mpPaintListRender, false, true,
                0, 0, 0, -1, false, false, false);
        }
        ((Skinner::cSkinPainterPipeline*)mpRenderer.operator->())->ExecutePipeline();
        mIsRendering = true;
        mNeedsRender = false;
    }
    if (!mNeedsRender && !isTicking && ((const cPaintSystemBusyView*)this)->IsEffectRunning()) {
        mParticleTickJob->mStatus = SP::kJobStatusSuspended;
        mParticleTickJob->mSlot = 0;
        mParticleTickJob->Resume();
        isTicking = true;
    }
    if (!isTicking && !((const cPaintSystemBusyView*)this)->IsEffectRunning() && mpCurrentEffect == 0 && !mBuildMeshJob->IsActive()) {
        while (mScriptIndex < mScriptQueue.size()) {
            node = &((ScriptVecEx_1d70*)&mScriptQueue)->operator[](mScriptIndex++);
            mNeedsFinalRender = true;
            sRandom.SetSeed(node->second);
            if (mFXWorld->CreateVisualEffect((unsigned __int64)node->first, ((cAutoRefPut_1d70<EA::Swarm::cIVisualEffect>*)&mpCurrentEffect)->Put())) {
                mpCurrentEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
                break;
            }
        }
    }
    if (wasRunning && !IsRunning()) {
        Abort();
        SP::MessageServer()->MessageSend(0x46d485d, 0, 0);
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
    ((AtomicRefSlot<AtomicRefCounted>*)&mEditorAOCache)->Clear();
}

void SetUserColor(int idx, const nSPSkinner::cColorVec3* color);

struct RetailRefObj {
    virtual ~RetailRefObj();
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release();
};

template <typename T>
struct RetailAutoRef {
    T* mpObject;
    RetailAutoRef& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            int slot0; int slot1; int slot2;
            if (pObject)
                ((RetailRefObj*)pObject)->AddRef();
            mpObject = pObject;
            if (pTemp)
                ((SkinnerMesh*)pTemp)->Release();
            (void)slot0; (void)slot1; (void)slot2;
        }
        return *this;
    }
};

struct GroupKeyBits {
    unsigned int ch : 8;
    unsigned int rest : 24;
};

struct RunPaintHelper {
    static __forceinline void SetChannel(unsigned int& g, int ch)
    {
        ((GroupKeyBits*)&g)->ch = ch;
    }
    static __forceinline void ApplySkin(nSPSkinner::cPaintSystem* sys, nSPSkinner::cPaintRequest* pReq)
    {
        SP::cSkinObject* pSkin = pReq->mSkin;
        sys->SetCreatureSkin(pSkin, pReq->mTransferMeshOwnership);
    }
    static __forceinline void ApplyOutput(nSPSkinner::cPaintSystem* sys, nSPSkinner::cPaintRequest* pReq)
    {
        unsigned int group1 = pReq->mTextureKey.mGroup;
        SetChannel(group1, 1);
        {
            unsigned int group0 = pReq->mTextureKey.mGroup;
            SetChannel(group0, 0);
            ((cPaintSystemEx*)sys)->SetOutputTexturesRetail(
                pReq->mTextureKey.mInstance,
                group0,
                group1,
                pReq->mDXTCompressLevel,
                pReq->mDXTCompressLevel != -1,
                pReq->mAmbientOcclusion,
                pReq->mWriteToDisk);
        }
        sys->SetIdentityEnabled(pReq->mIdentityChannel);
        {
            bool progressive = pReq->mProgressiveUpdates;
            sys->mIdentityEnabled = progressive;
        }
    }
};

// @ 0x00522800
bool nSPSkinner::cPaintSystem::RunPaintRequest(nSPSkinner::cPaintRequest* pReq)
{
    int j;
    int i;
    {
        nSPSkinner::cPaintRequest* cur = mCurrentRequest.mpObject;
        if (cur != 0 || IsRunning())
            return false;

        *(RetailAutoRef<nSPSkinner::cPaintRequest>*)&mCurrentRequest = pReq;
        RunPaintHelper::ApplySkin(this, pReq);
        RunPaintHelper::ApplyOutput(this, pReq);
    }

    for (i = 0; i < 3; ++i)
        SetUserColor(i, (const nSPSkinner::cColorVec3*)&pReq->mColors[i]);

    for (j = 0; j < 4; ++j) {
        if (pReq->mScripts[j] != 0)
            QueueScript(pReq->mScripts[j], pReq->mSeeds[j]);
    }
    ScratchSlots<5>();
    return true;
}

// @ 0x005229c0
void SetUserColor(int idx, const nSPSkinner::cColorVec3* color)
{
    gUserColorsRGB[idx] = *color;
    g_palette[idx] = RGBtoHSV(*color);
}

// the request reference as this /Od body expands it: an inline AddRef, and three reserved stack slots
struct RequestCount_s00522a40 {
    void* mpVtbl;
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
};
struct RequestRef_s00522a40 {
    RequestCount_s00522a40* mpObject;
    RequestRef_s00522a40& operator=(RequestCount_s00522a40* pObject)
    {
        if (pObject != mpObject) {
            RequestCount_s00522a40* const pTemp = mpObject;
            int slot0; int slot1; int slot2;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                ((SkinnerMesh*)pTemp)->Release();
            (void)slot0; (void)slot1; (void)slot2;
        }
        return *this;
    }
};

// @ 0x00522a40
void nSPSkinner::cPaintSystem::CancelPaintRequest(nSPSkinner::cPaintRequest* pReq)
{
    pReq->mAbort = true;
    nSPSkinner::cPaintRequest* pCurrent = mCurrentRequest.mpObject;
    if (pCurrent == pReq) {
        Abort();
        SetCreatureSkin(0, false);
        *(RequestRef_s00522a40*)&mCurrentRequest = 0;
    }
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

template <typename T>
struct RetailAutoRef_2b40 {
    T* mpObject;
    RetailAutoRef_2b40& Assign(T* pObject); // 0x0041cc60
    RetailAutoRef_2b40& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                ((RetailRefObj*)pObject)->AddRef();
            mpObject = pObject;
            if (pTemp)
                ((SkinnerMesh*)pTemp)->Release();
        }
        return *this;
    }
};

struct BoneInfoVec_2b40 : public eastl::vector<nSPSkinner::cCreatureBone, sp_vector_allocator> {
    void resize(int n); // 0x00526450
};


struct ChainWeight { float operator()(int bone); };

struct Vec3Ret_2b40 : public Vec3F {
    Vec3Ret_2b40() {}
    Vec3Ret_2b40(const Vec3Ret_2b40& o) { x = o.x; y = o.y; z = o.z; }
};

#define Vec3MulScalarRet_2b40 reinterpret_cast<cSPVector3 (*)(const Vec3F&, const float&)>(static_cast<Vec3ScaleFn>(&operator*))
Vec3Ret_2b40 Vec3MulMatBase_2b40(const Vec3F& v, const Mat3F& m); // 0x0041daf0

static __forceinline void CopyVec3_2b40(Vec3F& dst, const Vec3F& src)
{
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}

static __forceinline SP::cPropertyList*& BlockPropsAt_2b40(
    eastl::vector<EA::AutoRefCount<SP::cPropertyList>, sp_vector_allocator>& v, int idx)
{
    SP::cPropertyList** p = (SP::cPropertyList**)&v.mpBegin[idx];
    return *p;
}

template <typename T>
struct RetailAutoRef_2b40_Zero {
    T* mpObject;
    RetailAutoRef_2b40_Zero& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            int slot0; int slot1; int slot2;
            if (pObject)
                ((RetailRefObj*)pObject)->AddRef();
            mpObject = pObject;
            if (pTemp)
                ((SkinnerMesh*)pTemp)->Release();
            (void)slot0; (void)slot1; (void)slot2;
        }
        return *this;
    }
};

static __forceinline SkinnerMesh* CloneMesh_2b40(SkinnerMesh* m)
{
    int slot0;
    (void)slot0;
    return (SkinnerMesh*)m->nSPSkinner::cMesh::Clone();
}

static __forceinline void MulMatAssign_2b40(cSPVector3& v, const Mat3F& m)
{
    v = Vec3MulMatBase_2b40(v, m);
}

static __forceinline nSPSkinner::cCreatureBone& BoneInfoAt_2b40(int idx)
{
    nSPSkinner::cCreatureBone* p = &gBoneInfos.mpBegin[idx];
    return *p;
}

static __forceinline char& BoneNumChildren_2b40(int idx)
{
    return gBoneInfos.mpBegin[idx].mNumChildren;
}

static __forceinline char& BoneFlags_2b40(int idx)
{
    return gBoneInfos.mpBegin[idx].mFlags;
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
    mRetailBool7b = false;
    mpEditorSkinPart = skinObj;

    if (skinObj) {
        if (keepMesh) {
            ((RetailAutoRef_2b40<nSPSkinner::cMesh>*)&mpBakedMesh)->Assign(AsRetailSkin(skinObj)->mMesh.mpObject);
            *(RetailAutoRef_2b40<SkinnerMesh>*)&AsRetailSkin(skinObj)->mMesh = 0;
        } else {
            *(RetailAutoRef_2b40<nSPSkinner::cMesh>*)&mpBakedMesh = CloneMesh_2b40(AsRetailSkin(skinObj)->mMesh.operator->());
        }

        int count;
        {
            int lastChain = -1;
            int lastLeaf = -1;
            {
                cRetailCreatureBlock* bones = AsRetailSkin(skinObj)->mResource->mBlocks.mpBegin;
                count = (int)AsRetailSkin(skinObj)->mResource->mBlocks.size();
                ((VectorElem40*)&gBoneInfos)->resize(count);
                ScratchSlots<19>();

                {
                    int i;
                    for (i = 0; i < count; ++i) {
                        cRetailCreatureBlock* b = &bones[i];
                        if (b->mBlockType != SP::cRuntimeCreatureBlock::kTypeVertebra &&
                            b->mBlockType != SP::cRuntimeCreatureBlock::kTypeBone)
                            break;
                        gBoneInfos.mpBegin[i].mFlags = 0;
                        gBoneInfos.mpBegin[i].mfStart = 0.0f;
                        gBoneInfos.mpBegin[i].mfEnd = 0.0f;
                        if (b->mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra) {
                            cSPVector3 v;
                            CopyVec3_2b40(v, Vec3MulScalarRet_2b40(rw::math::fpu::operator+(b->mBoundsMin, b->mBoundsMax), +kHalf));
                            Vec3MulAssign(v, b->mScale);
                            MulMatAssign_2b40(v, b->mRotation);
                            Vec3AddAssign(v, b->mTranslation);
                            gBoneInfos.mpBegin[i].mParent = (char)(i - 1);
                            gBoneInfos.mpBegin[i].mChain = (char)i;
                            gBoneInfos.mpBegin[i].mNumChildren = -1;
                            gBoneInfos.mpBegin[i].mfWeight = kOne;
                            gBoneInfos.mpBegin[i].mPosition = v;
                            gBoneInfos.mpBegin[i].mRotation = b->mRotation;
                            lastChain = i;
                        } else {
                            int parent = b->mParentIndex;
                            if (parent != -1 && parent < i && bones[parent].mBlockType == SP::cRuntimeCreatureBlock::kTypeBone) {
                                BoneNumChildren_2b40(parent)++;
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
                }

                ((VectorElem40*)&gBoneInfos)->resize(MaxVal(lastChain, lastLeaf) + 1);
                ScratchSlots<19>();

                for (int j = (int)gBoneInfos.size(); j < count; ++j) {
                    SP::cPropertyList* props = BlockPropsAt_2b40(AsRetailSkin(skinObj)->mBlockProps, j);
                    if (props->HasProperty(0xb00f0fef)) {
                        for (int k = bones[j].mParentIndex; k != -1; k = bones[k].mParentIndex) {
                            if (bones[k].mBlockType == SP::cRuntimeCreatureBlock::kTypeBone)
                                BoneFlags_2b40(k) |= 1;
                        }
                    } else if (props->HasProperty(0xb00f0fe2) || props->HasProperty(0xb00f0ff4)
                               || props->HasProperty(0xb00f0ff7) || props->HasProperty(0xb00f0ff2)) {
                        for (int k = bones[j].mParentIndex; k != -1; k = bones[k].mParentIndex) {
                            if (bones[k].mBlockType == SP::cRuntimeCreatureBlock::kTypeBone)
                                BoneFlags_2b40(k) |= 2;
                        }
                    }
                }
            }

            PrepareMesh();

            if (lastChain < (int)gBoneInfos.size()) {
                float inv = kOne / (float)(lastChain + 1);
                for (int k = 0; k <= lastChain; ++k) {
                    gBoneInfos.mpBegin[k].mfStart = (float)k * inv;
                    gBoneInfos.mpBegin[k].mfEnd = (float)(k + 1) * inv;
                }
            }

            {
                int k;
                int n;
                for (k = 0, n = (int)gBoneInfos.size(); k < n; ++k) {
                    if (gBoneInfos.mpBegin[k].mNumChildren == -1)
                        continue;
                    ChainWeight weight;
                    float start;
                    {
                        int parent = gBoneInfos.mpBegin[k].mParent;
                        start = (parent < 0) ? kZero : gBoneInfos.mpBegin[parent].mfEnd;
                    }
                    gBoneInfos.mpBegin[k].mfStart = start;
                    BoneInfoAt_2b40(k).mfEnd = start + (1.0f - start) * (BoneInfoAt_2b40(k).mfWeight / weight(k));
                }
            }
        }

        mBuildMeshJob->mStatus = SP::kJobStatusSuspended;
        mBuildMeshJob->mSlot = 0;
        mBuildMeshJob->Resume();
        mIsAOCaptured = false;
        mIsAOCapturing = false;
        mIsAOEnabled = ((SP::cDirectPropertyList*)gAppProperties.operator->())->BoolProp(0x2853e342);
    } else {
        *(RetailAutoRef_2b40_Zero<nSPSkinner::cMesh>*)&mpBakedMesh = 0;
        ((nSPSkinner::cMeshAORenderRetail*)mpMeshAORender.operator->())->Rebuild();
        mIsAOCaptured = false;
        mIsAOCapturing = false;
        mIsAOEnabled = false;
    }
}

// @ 0x00523570
nSPSkinner::cMesh* nSPSkinner::cMesh::Clone()
{
    void* mem = operator new[](0x1d0, "Skinner", 0, 0, 0, 0);
    return mem ? ((SkinnerMesh*)mem)->CopyInit(this) : 0;
}

// @ 0x005235c0 ??RChainWeight@@QAEMH@Z
float ChainWeight::operator()(int bone)
{
    float weight = 1e-08f;
    {
        int i = bone + 1;
        {
            int n = (int)gBoneInfos.size();
            for (; i < n; ++i) {
                if (gBoneInfos.mpBegin[i].mParent == bone) {
                    float w = (*this)(i);
                    weight = MaxVal(weight, w);
                }
            }
        }
    }
    return weight + AbsFloat(gBoneInfos[bone].mfWeight);
}

// @ 0x00523690
void nSPSkinner::cPaintSystem::Abort()
{
    struct H {
        static __forceinline void Pad4() { unsigned slots[4]; }
        static __forceinline void Pad3() { unsigned slots[3]; }
        static __forceinline void ClearQueue(ScriptQueueVec* q) { q->erase((ParticleSelectEntry *)q->mpBegin, (ParticleSelectEntry *)q->mpEnd); }
        static __forceinline void ClearParticles(ParticleVector* p) { p->erase(p->mpBegin, p->mpEnd); }
    };
    if (mParticleTickJob && mParticleTickJob->IsActive())
        mParticleTickJob->Cancel(true);
    if (mBuildMeshJob && mBuildMeshJob->IsActive())
        mBuildMeshJob->Cancel(true);
    if (mIsRendering) {
        ((PaintRendererCtorView*)mpRenderer.operator->())->Shutdown();
        mIsRendering = false;
    }
    if (mpCurrentEffect) {
        mpCurrentEffect->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
        mpCurrentEffect = 0;
    }
    H::Pad4();
    H::ClearQueue((ScriptQueueVec*)&mScriptQueue);
    mScriptIndex = 0;
    H::Pad3();
    H::ClearParticles((ParticleVector*)&mParticles);
    mTickPosition = 0;
    mLeftoverMS = 0;
    gVarBlockAllocator.Shutdown();
    gVarBlockAllocator.Init(0x50, 0, 0xc8, 0, 0, &VarBlockCoreAlloc, &VarBlockCoreFree, 0);
    ((cPaintListEx_1d70*)mpMaterial->mpPaintList)->Clear();
    ((cPaintListEx_1d70*)mpMaterial->mpPaintListRender)->Clear();
    static_cast<TextureCacheTable*>(static_cast<void*>(mpMaterial->mTextureCache))->clear();
    mpMaterial->Clear();
    mNeedsRender = false;
    mNeedsFinalRender = false;
    mTimeSinceLastProgressive = 0;
}

// retail inlines cSPVector3's Vector3Template constructor and assignment here (x, y, z copies); the header's
// declarations stay out of line for every other function, and the copy constructor 0x004098a0 stays a call
struct V3_3900 : public cSPVector3 {
    V3_3900() {}
    V3_3900(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; }
    V3_3900& operator=(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

// retail calls the out-of-line AutoRefCount<cPaintBrushDescription>::operator=(T*) here (0x004535d0)
struct AutoRefDesc_3900 {
    nSPSkinner::cPaintBrushDescription* mpObject;
    AutoRefDesc_3900& operator=(nSPSkinner::cPaintBrushDescription* p);      // 0x004535d0
};

struct Vec3R_3900 : public Vec3F {
    Vec3R_3900() {}
};
#define Vec3MulScalar_3900 reinterpret_cast<Vec3R_3900 (*)(const Vec3F&, const float&)>(static_cast<Vec3ScaleFn>(&operator*))
Vec3R_3900 Vec3MulMat_3900(const Vec3F& v, const Mat3F& m);                  // 0x0041daf0
#define Vec3Cross_3900 reinterpret_cast<Vec3R_3900 (*)(const Vec3F&, const Vec3F&)>(&Cross)
#define Vec3Normalize_3900 reinterpret_cast<cSPVector3 (*)(const Vec3F&)>(&Vector3_Normalize)

struct cSPVector3Assign_3900 : public V3_3900 {
    cSPVector3Assign_3900(const Vec3F& o) : V3_3900(o) {}
    void Assign(const Vec3F& o);                                             // 0x004098a0
};

inline unsigned int& GetTriData_3900(nSPSkinner::cMesh* mesh, unsigned int tri)
{
    unsigned int* p = &mesh->mUserData_T[tri];
    return *p;
}
inline unsigned ResolveBlock_3900(SP::cSkinObject* skin, unsigned node)
{
    if (node & 0x80000000u)
        return (unsigned)((cRetailSkinObject*)skin)->mNodeBlockMap.mpBegin[node & 0x7fffffffu];
    else
        return node;
}
struct cPaintSystemEx_3900 : public nSPSkinner::cPaintSystem {
    inline const Mat3F* GetBlockRot(unsigned int node) const
    {
        cRetailSkinObject* skin = (cRetailSkinObject*)mpEditorSkinPart;
        cRetailCreatureResource* res = skin->mResource;
        unsigned int idx = ResolveBlockIndex((SP::cSkinObject*)skin, node);
        return &res->mBlocks.mpBegin[idx].mRotation;
    }
};
inline void MulMatAssign_3900(cSPVector3Assign_3900& dst, const Mat3F& mat)
{
    dst.Assign(Vec3MulMat_3900(dst, mat));
}

// @ 0x00523900
void nSPSkinner::cPaintSystem::InitParticle(nSPSkinner::cPaintParticle* out, nSPSkinner::cPaintBrushDescription* desc,
                                            nSPSkinner::cMeshPosition pos, unsigned int seed)
{
    mRandomSeed = seed ^ 0x129c8901;
    cSPVector3 nrm = ((TriMesh*)mpBakedMesh.operator->())->GetTriangleNormal(pos.mTriIndex);
    ScratchSlots<17>();
    V3_3900 dir;
    switch (desc->mInitialDirection) {
    case 0:
    case 1:
    case 2:
        ;
    default:
        ComputeTargetDir(desc->mAttraction, desc->mAttractTarget, pos, desc, mpEditorSkinPart, mpBakedMesh, dir);
        ScratchSlots<73>();
        break;
    case 3:
        static_cast<cSPVector3&>(dir) = desc->mInitialDirTarget;
        break;
    case 4:
        dir = Vec3MulMat_3900(desc->mInitialDirTarget,
                              *((const cPaintSystemEx_3900*)this)->GetBlockRot(GetTriData_3900(mpBakedMesh, pos.mTriIndex) >> 16));
        break;
    case 5:
        static_cast<cSPVector3&>(dir) = Vec3Normalize_3900(Vec3Cross_3900(nrm, V3_3900(((const cPaintSystemEx_3900*)this)->GetBlockRot(GetTriData_3900(mpBakedMesh, pos.mTriIndex) >> 16)->yAxis)));
        ScratchSlots<5>();
        break;
    case 6:
        dir = Vec3MulMat_3900(desc->mInitialDirTarget,
                              *((const cPaintSystemEx_3900*)this)->GetBlockRot((GetTriData_3900(mpBakedMesh, pos.mTriIndex) >> 8) & 0xff));
        break;
    case 7: {
        unsigned blockIdx = ResolveBlock_3900(mpEditorSkinPart, (GetTriData_3900(mpBakedMesh, pos.mTriIndex) >> 8) & 0xff);
        cRetailCreatureBlock* block = &((cRetailSkinObject*)mpEditorSkinPart)->mResource->mBlocks.mpBegin[blockIdx];
        cSPVector3Assign_3900 center(Vec3MulScalar_3900(rw::math::fpu::operator+(block->mBoundsMin, block->mBoundsMax), +kHalf));
        Vec3MulAssign(center, block->mScale);
        MulMatAssign_3900(center, block->mRotation);
        Vec3AddAssign(center, block->mTranslation);
        V3_3900 offset = rw::math::fpu::operator-(mpBakedMesh->ComputePosition(pos), center);
        static_cast<cSPVector3&>(dir) = Vec3Normalize_3900(Vec3Cross_3900(offset, V3_3900(block->mRotation.yAxis)));
        ScratchSlots<4>();
        break;
    }
    }
    if (desc->mFlags & 0x20)
        ((cSPVector3Assign_3900*)&dir)->Assign(rw::math::fpu::operator-(dir));
    cSPVector3 tangent;
    cSPVector3 side;
    ProjectToTangentPlane(nrm, dir, tangent, side);
    out->mPos = pos;
    out->mDirection = tangent;
    out->mDistToHit = kZero;
    out->mHits = 0;
    out->mTicksSpent = -(int)(((desc->mDelayMax - desc->mDelayMin) * ((RandomOwner*)this)->RandomFloat() + desc->mDelayMin) * kTickScale);
    out->mTicksTotal = MaxVal(1, (int)(((desc->mLifeMax - desc->mLifeMin) * ((RandomOwner*)this)->RandomFloat() + desc->mLifeMin) * kTickScale));
    out->mSeed = seed;
    *(AutoRefCountI<IRefCounted>*)&out->mpDescription = (IRefCounted*)desc;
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

// Byte-exact lifted form of 0x005240e0 (match/slices/s005240e0/s005240e0.cpp). Stand-ins are local,
// address-suffixed machine shapes; the readable cPaintSystem::AddParticle above stays for callers.
struct il2c_bvni_ff { float m0; float m1; il2c_bvni_ff(const il2c_bvni_ff& o) : m0(o.m0), m1(o.m1) {} };
struct il2c_bvn_i_ff { int m0; il2c_bvni_ff n; il2c_bvn_i_ff(const il2c_bvn_i_ff& o) : m0(o.m0), n(o.n) {} };
struct C_00523900 { int FUN_00523900(unsigned int, unsigned int, il2c_bvn_i_ff, unsigned int); };
struct D_005240e0 { void FUN_005240e0(int a4, int a8, int a12, int a16, int a20); };
// @ 0x005240e0
void D_005240e0::FUN_005240e0(int a4, int a8, int a12, int a16, int a20)
{
    int v_l8;
    int dead_0[15];
    int dead_1[8];
    ((ParticleVector*)((int)this + 60))->push_back();
    v_l8 = (int)(int)((int)*(int*)((char*)(int)this + 64) - 56);
    ((C_00523900*)(((int)this)))->FUN_00523900((unsigned int)(v_l8), (unsigned int)(a4), (*(il2c_bvn_i_ff*)((int)&a8)), (unsigned int)(a20));
}

// cMeshPosition as this function passes it: built in place from the two locals, with no constructor calls
struct UvArg_s00524150 {
    float mU; float mV;
    UvArg_s00524150(const UvArg_s00524150& o) : mU(o.mU), mV(o.mV) {}
};
struct MeshPositionArg_s00524150 {
    int mTriIndex;
    UvArg_s00524150 mUV;
    MeshPositionArg_s00524150(const MeshPositionArg_s00524150& o) : mTriIndex(o.mTriIndex), mUV(o.mUV) {}
};
#pragma optimize("y", off)
// @ 0x00524150
void nSPSkinner::cPaintSystem::AddParticle(nSPSkinner::cPaintBrushDescription* desc, cSPVector3 worldPos,
                                           unsigned int seed)
{
    int tri;
    int uv[2];
    tri = -1;
    mpBakedMesh->FindClosestPoint(worldPos, 0, (unsigned int*)&tri, (cSPVector2*)uv, 0, 0);
    if (tri != -1) {
        typedef void (D_005240e0::*AddAt)(nSPSkinner::cPaintBrushDescription*, MeshPositionArg_s00524150, unsigned int);
        (((D_005240e0*)this)->*reinterpret_cast<AddAt>(&D_005240e0::FUN_005240e0))(desc, *(MeshPositionArg_s00524150*)&tri, seed);
    }
}
#pragma optimize("", on)


struct WeightAllocTag {
    WeightAllocTag() {}
};
struct WeightPair {
    uint32_t first;
    float second;
};
struct WeightFixedVecBase {
    WeightPair* mpBegin;
    WeightPair* mpEnd;
    WeightPair* mpCapacity;
    uint32_t mAlloc[3];

    WeightFixedVecBase(const WeightAllocTag& a);                             // 0x00540470
};
struct __declspec(align(4)) RawVec8 : public WeightFixedVecBase {
    WeightPair mBuffer[32];

    void Init();                                                             // 0x004c5e70
    WeightPair* erase(WeightPair* first, WeightPair* last);                  // 0x00530c80
    void dealloc();                                                     // 0x0045daf0
    int size() const { return (int)(mpEnd - mpBegin); }
    const WeightPair& operator[](int i) const { return mpBegin[i]; }
    RawVec8() : WeightFixedVecBase(WeightAllocTag())
    {
        Init();
    }
    ~RawVec8()
    {
        for (WeightPair* p = mpBegin; p < mpEnd; ++p) {
        }
        dealloc();
        ScratchSlots<4>();
    }
};

struct SurfaceWeightHelper {
    void EvaluateWeightsAt(const cSPVector3& pos, RawVec8& out);      // 0x004f9570
};

struct PrepareMeshResolveHelper {
    static __forceinline int Resolve(cRetailSkinObject* skin, uint32_t idx)
    {
        if (idx & 0x80000000u)
            return skin->mNodeBlockMap.mpBegin[idx & 0x7fffffffu];
        else
            return idx;
    }
};

// @ 0x005241e0
void nSPSkinner::cPaintSystem::PrepareMesh()
{
    cRetailSkinObject* skin = AsRetailSkin(mpEditorSkinPart);
    nSPSkinner::cMesh* mesh = mpBakedMesh.mpObject;
    if (skin && mesh) {
        cRetailCreatureBlock* blocks = skin->mResource->mBlocks.mpBegin;
        uint32_t tris = mesh->mVertexIndices_TV.size() / 3;
        ((UIntVecOut*)&mesh->mUserData_V)->clear();
        ((EastlVector<RefPtr<SP::cTextureInstance> >*)&mesh->mUserData_V)->reserve(tris);
        SurfaceWeightHelper* surface = (SurfaceWeightHelper*)skin->mSurface;
        RawVec8 weights;
        for (int k = 0, n = (int)mpBakedMesh->mVertices.size(); k < n; ++k) {
            ((ScriptQueueVec*)&weights)->erase((ParticleSelectEntry*)weights.mpBegin, (ParticleSelectEntry*)weights.mpEnd);
            ((ForceGrid*)surface)->Apply(mpBakedMesh->mVertices[k], (FieldAccumulator*)&weights);
            uint32_t code;
            {
                uint32_t best;
                {
                    float bestWeight = kZero;
                    best = 0xffffffffu;
                    for (int j = 0, numWeights = weights.size(); j < numWeights; ++j) {
                        if (weights.mpBegin[j].second > bestWeight) {
                            int resolved = PrepareMeshResolveHelper::Resolve(skin, weights[j].first);
                            if (resolved != -1) {
                                best = (uint32_t)resolved;
                                bestWeight = weights.mpBegin[j].second;
                            }
                        }
                    }
                    int blockIdx = (best == 0xffffffffu) ? -1 : PrepareMeshResolveHelper::Resolve(skin, best);
                    code = 0;
                    if (blockIdx != -1 && blocks[blockIdx].mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra) {
                        code = (best << 16) | 0x19;
                        code |= best << 8;
                    } else if (blockIdx != -1 && blocks[blockIdx].mBlockType == SP::cRuntimeCreatureBlock::kTypeBone) {
                        code = (best << 16) | 0x22;
                        while (blockIdx != -1 && blocks[blockIdx].mBlockType != SP::cRuntimeCreatureBlock::kTypeVertebra) {
                            blockIdx = blocks[blockIdx].mParentIndex;
                        }
                        if (blockIdx != -1) {
                            code |= (uint32_t)blockIdx << 8;
                        }
                    }
                    ((UIntVecOut*)&mesh->mUserData_V)->push_back(code);
                }
            }
        }
        ((eastl::vector_s004c_d1b0<void*>*)&mesh->mUserData_T)->resize(tris);
        ScratchSlots<5>();
        for (int t = 0; t < (int)tris; ++t) {
            mesh->mUserData_T[t] = mesh->mUserData_V[mesh->mVertexIndices_TV[t * 3]];
        }
    } else if (mesh) {
        ((UIntVecOut*)&mesh->mUserData_T)->clear();
        ((vector_s0047_3e40<unsigned int, 4>*)&mesh->mUserData_T)->resize(mesh->mVertexIndices_TV.size() / 3, 3);
        ScratchSlots<2>();
        ((UIntVecOut*)&mesh->mUserData_V)->clear();
        ((vector_s0047_3e40<unsigned int, 4>*)&mesh->mUserData_V)->resize(mesh->mVertices.size(), 3);
        ScratchSlots<2>();
    }
}

// @ 0x005247b0
const nSPSkinner::cCreatureBone* nSPSkinner::cPaintSystem::GetBone(int idx) const
{
    return &gBoneInfos.mpBegin[idx];
}

struct BoneLookupHelper {
    static __forceinline uint32_t Resolve(SP::cSkinObject* const& skin, uint32_t raw)
    {
        if (raw & 0x80000000u)
            return skin->mNodeBlockMap.mpBegin[raw & 0x7fffffffu];
        else
            return raw;
    }
};

// @ 0x005247d0
const nSPSkinner::cCreatureBone* nSPSkinner::cPaintSystem::GetBoneFromVertex(int vertexIdx) const
{
    if (((const VectorU32*)&gBoneInfos)->empty())
        return 0;
    uint32_t boneIdx = BoneLookupHelper::Resolve(mpEditorSkinPart, mpBakedMesh->mUserData_V[vertexIdx] >> 16);
    return (boneIdx == 0xffffffffu) ? 0 : &gBoneInfos.mpBegin[boneIdx];
}

// @ 0x00524870
void nSPSkinner::cPaintSystem::QueueScript(unsigned int scriptId, unsigned int seed)
{
    eastl::pair<unsigned int, unsigned int> entry;
    entry.first = scriptId;
    entry.second = seed;
    ScratchSlots<2>();
    ((Vec2Vector*)&mScriptQueue)->push_back(*(const Vec2F*)&entry);
}

// @ 0x005248a0
bool nSPSkinner::cPaintSystem::ParticleTickJobCallback(SP::cJob& job, void* context)
{
    cPaintSystem* sys = (cPaintSystem*)context;
    cPaintListView* paintList = (cPaintListView*)sys->mpMaterial->mpPaintList;
    nSPSkinner::cMesh* mesh = sys->mpBakedMesh;
    int budget = 1;
    EA::LimitStopwatch x3(EA::Stopwatch::kUnitsMilliseconds, budget, true);

    while (!((const mig_s00425240::DequeElem48*)&paintList->mBrushHitQueue)->empty() && !x3.IsTimeUp()) {
        paintList->ProcessBrushHit(mesh, paintList->mBrushHitQueue.front());
        paintList->mBrushHitQueue.pop_front();
    }

    if (!((VectorU32*)&sys->mParticles)->empty() && !x3.IsTimeUp()) {
        sys->Tick(x3);
    }

    if (((VectorU32*)&sys->mParticles)->empty() && ((const mig_s00425240::DequeElem48*)&paintList->mBrushHitQueue)->empty())
        return true;

    if (paintList->mVertices.size() > 150000)
        return true;

    return job.Continuation(&nSPSkinner::cPaintSystem::ParticleTickJobCallback, context);
}

struct UIntVec : public eastl::VectorBase<uint32_t, sp_vector_allocator> {
    typedef uint32_t size_type;
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    void resize(size_type n);                                                // 0x004cd3c0
    void resize(size_type n, const uint32_t& val);                           // 0x004746c0
    void clear() { ((UIntVecOut*)this)->erase(mpBegin, mpEnd); }
    uint32_t& operator[](size_type i) { return mpBegin[i]; }
};

struct PropertyValue : public EA::Variant {
    const bool* GetBool() const;                                             // 0x0041e920
};

__forceinline void ReadBoolProp(bool& out, SP::cPropertyList* props, uint32_t propId)
{
    if (props != 0) {
        const EA::Variant* var;
        if (props->GetProperty(propId, &var) && var->mTypeId == EA::Variant::kTypeBool)
            out = *var->GetBool();
    }
}

// @ 0x00524a50
bool nSPSkinner::cPaintSystem::BuildMeshJobCallback(SP::cJob& job, void* context)
{
    nSPSkinner::cPaintSystem* sys = (nSPSkinner::cPaintSystem*)context;
    cRetailSkinObject* p0 = (cRetailSkinObject*)sys->mpEditorSkinPart;
    SkinnerMesh* mesh = (SkinnerMesh*)sys->mScratchMesh.mpObject;
    SkinnerMesh* c1 = (SkinnerMesh*)sys->mpBakedMesh.mpObject;
    cRetailCreatureBlock* blocks = p0->mResource->mBlocks.mpBegin;
    int c0 = (int)p0->mResource->mBlocks.size();
    int p1 = job.mSlot;
    while (p1 < c0 && (blocks[p1].mFlags & 1))
        p1++;
    uint32_t v2 = 0;
    for (int k = 0; k < p1; k++) {
        if (!(blocks[k].mFlags & 1))
            v2++;
    }
    if (p1 < c0) {
        cRetailCreatureBlock* block = &blocks[p1];
        if (p0->mBakedParts[p1] == 0 || !LoadSkinnerMesh((int)(cMeshData*)p0->mBakedParts[p1], (int)mesh))
            ReportBlockError(block, "contains an invalid mesh");
        mesh->Prepare();
        bool badUV = false;
        bool shiftUV = false;
        for (int i = 0, n = (int)mesh->mTextureCoordinates.size(); i < n; i++) {
            cVec2& uv = *(cVec2*)&mesh->mTextureCoordinates[i];
            if (uv[0] < 0.0f || uv[0] > 1.0f || uv[1] < -1.0f || uv[1] > 1.0f)
                badUV = true;
            else if (uv[1] < 0.0f)
                shiftUV = true;
        }
        if (shiftUV && !badUV) {
            for (int i = 0, n = (int)mesh->mTextureCoordinates.size(); i < n; i++) {
                cVec2& uv = *(cVec2*)&mesh->mTextureCoordinates[i];
                uv[1] += 1.0f;
                if (uv[1] < 0.0f || uv[1] > 1.0f)
                    badUV = true;
            }
        }
        if (badUV) {
            ReportBlockError(block, "contains out-of-bounds texture coordinates");
            ((UIntVec*)&mesh->mTextureIndices_TV)->clear();
        } else {
            EA::RectT<float>* rect = &p0->mTextureSubRects.mpBegin[p1];
            for (int i = 0, n = (int)mesh->mTextureCoordinates.size(); i < n; i++) {
                cVec2& uv = *(cVec2*)&mesh->mTextureCoordinates[i];
                uv[0] = LerpFloat(rect->mLeft, rect->mRight, uv[0]);
                uv[1] = LerpFloat(rect->mTop, rect->mBottom, uv[1]);
            }
        }
        if (((VectorU32*)&mesh->mVertexIndices_TV)->empty())
            ReportBlockError(block, "is not in a recognized format -- please make sure the maya material exports tangents");
        else if (((VectorU32*)&mesh->mTextureIndices_TV)->empty())
            ReportBlockError(block, "does not have any texture coordinates");
        else if (mesh->mTextureIndices_TV.size() != mesh->mVertexIndices_TV.size())
            ReportBlockError(block, "does not have a texture coordinate at every vertex");
        else {
            uint32_t key = 0;
            for (int cur = block->mBlockIndex; cur != -1; cur = blocks[cur].mParentIndex) {
                if (blocks[cur].mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra) {
                    key |= (uint32_t)cur << 8;
                    break;
                }
            }
            if (block->mBlockType == SP::cRuntimeCreatureBlock::kTypeBone) {
                key |= 2;
                key |= (uint32_t)block->mBlockIndex << 16;
            } else {
                key |= 4;
                for (int cur2 = block->mBlockIndex; cur2 != -1; cur2 = blocks[cur2].mParentIndex) {
                    if (blocks[cur2].mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra ||
                        blocks[cur2].mBlockType == SP::cRuntimeCreatureBlock::kTypeBone) {
                        key |= (uint32_t)cur2 << 16;
                        break;
                    }
                }
            }
            bool flag = false;
            ReadBoolProp(flag, p0->mBlockProps[p1], 0x317a429d);
            if (flag)
                key |= 0x40;
            ScratchSlots<1>();
            ((vector_s0047_3e40<unsigned int, 4>*)&mesh->mUserData_V)->resize(mesh->mVertices.size(), key);
            ScratchSlots<6>();
            int nTri = (int)(mesh->mVertexIndices_TV.size() / 3);
            int c2 = (int)c1->mChartIterIDs_T.size();
            c1->AppendMesh(*(const SkinnerMesh*)mesh);
            nSPSkinner::cMesh::texture_chart* pChart = c1->mTextureCharts.mpBegin[v2];
            ((eastl::vector_s004c_d1b0<void*>*)&pChart->tri_idxs)->resize(nTri);
            for (int i = 0; i < nTri; i++)
                pChart->tri_idxs.mpBegin[i] = i + c2;
            ((vector_s0047_3e40<unsigned int, 4>*)&c1->mChartIterIDs_T)->resize(c2 + nTri, ~v2);
            ((vector_s0047_3e40<unsigned int, 4>*)&c1->mUserData_T)->resize(c2 + nTri, key);
            ScratchSlots<23>();
        }
        mesh->Reset();
        job.mSlot = p1 + 1;
        return job.Continuation(&nSPSkinner::cPaintSystem::BuildMeshJobCallback, context);
    }
    c1->Finish();
    ((UIntVec*)&sys->mHACK_VertexToTriVert)->clear();
    ((vector_s0047_3e40<unsigned int, 4>*)&sys->mHACK_VertexToTriVert)->resize(c1->mVertices.size(), (uint32_t)-1);
    ScratchSlots<6>();
    for (int x0 = 0, c3 = (int)c1->mVertexIndices_TV.size(); x0 < c3; x0++)
        sys->mHACK_VertexToTriVert[(*(UIntVec*)&c1->mVertexIndices_TV)[x0]] = (uint32_t)x0;
    return true;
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
        if (!src->mMeshData[n8] || !LoadSkinnerMesh((int)(cMeshData*)src->mMeshData[n8], (int)(cMesh_s0052_5360*)i))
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
        if (((VectorU32*)&i->mVertexIndices_TV)->empty())
            ReportBlockError(pRB, "is not in a recognized format -- please make sure the maya material exports tangents");
        else if (((VectorU32*)&i->mTextureIndices_TV)->empty())
            ReportBlockError(pRB, "does not have any texture coordinates");
        else if (i->mTextureIndices_TV.size() != i->mVertexIndices_TV.size())
            ReportBlockError(pRB, "does not have a texture coordinate at every vertex");
        else
            ((SkinnerMesh*)(cSkinnerResult_s0052_5360*)f)->AppendMesh(*(const SkinnerMesh*)(cMesh_s0052_5360*)i);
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
    return !mParticles.empty() || (mpMaterial && !((const mig_s00425240::DequeElem48*)&mpMaterial->mpPaintList->mBrushHitQueue)->empty());
}

// @ 0x00525aa0
rw::graphics::Raster* nSPSkinner::cPaintSystem::GetAmbOccRaster() const
{
    if (mCurrentRequest && AsRetailRequest(mCurrentRequest)->mUseEditorAOCache && mEditorAOCache)
        return AsTextureEx(mEditorAOCache)->GetRasterForRenderInline();
    else
        return ((cGraphicsSystemRetail*)::SP::GraphicsSystem())->GetDefaultRaster();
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

// globals this file uses, with the values the game starts with
float kZero = 0.0f;  // 0x01485378

// The C-linkage spellings of 0x0041daf0 / 0x0041dba0 defined in SPGonzago/SPBlobShadow.cpp.
// This file calls them through several distinct C++ names (each with a different 12-byte
// struct return type).  Keep those call sites byte-identical by defining the C++ names here
// as thin forwarders to the C symbols.
extern "C" Vec3F __cdecl Unchecked_idl0(const Vec3F& v, const Mat3F& m);     // 0x0041daf0
extern "C" Vec3F& __cdecl ScaleInPlace(Vec3F& v, const float& s);            // 0x0041dba0

Vec3F Vec3MulMat(const Vec3F& v, const Mat3F& m) { return Unchecked_idl0(v, m); }
Vec3F& Vec3MulAssign(Vec3F& v, const float& s) { return ScaleInPlace(v, s); }
Vec3Ret_2b40 Vec3MulMatBase_2b40(const Vec3F& v, const Mat3F& m)
{
    Vec3Ret_2b40 r;
    *(Vec3F*)&r = Unchecked_idl0(v, m);
    return r;
}
Vec3Ret_fb90 Vec3MulMatBase_fb90(const Vec3F& v, const Mat3F& m)
{
    Vec3Ret_fb90 r;
    *(Vec3F*)&r = Unchecked_idl0(v, m);
    return r;
}
cSPVector3 Vec3MulMatRet_fb90(const Vec3F& v, const Mat3F& m)
{
    return Unchecked_idl0(v, m);
}
Vec3R_3900 Vec3MulMat_3900(const Vec3F& v, const Mat3F& m)
{
    Vec3R_3900 r;
    *(Vec3F*)&r = Unchecked_idl0(v, m);
    return r;
}

// Globals this file owns
float kMovePerTick;   // 0x015de718
extern "C" const char g_13f1c84[] = "Skinner/MeshAORender";   // 0x013f1c84

// ---- names this file uses for functions defined elsewhere under another type: inline forwarders to the definitions ----
__forceinline int cTexInstThiscall_ec70::Release() { return ((AtomicRefCounted*)this)->Release(); }

// SPGonzago/SPBlobShadow.cpp, SPEditorManipulationUtilities.cpp and SPEditorBlock.cpp: the same cdecl shapes
__forceinline Vec3F Vec3MulScalar(const Vec3F& v, const float& s)
{ return reinterpret_cast<Vec3F (*)(const Vec3F&, const float&)>(static_cast<Vec3ScaleFn>(&operator*))(v, s); }
__forceinline Vec3F Vec3Normalize(const Vec3F& v)
{ return reinterpret_cast<Vec3F (*)(const Vec3F&)>(&Vector3_Normalize)(v); }
__forceinline Vec3F Vec3Cross(const Vec3F& a, const Vec3F& b)
{ return reinterpret_cast<Vec3F (*)(const Vec3F&, const Vec3F&)>(&Cross)(a, b); }




__forceinline void nSPSkinner::cPaintSystem::Tick(EA::LimitStopwatch& budget)
{ ((cPaintSystem_s0052_02f0*)this)->Tick((const cTickBudget_s0052_02f0&)budget); }


__forceinline cSkinnerResult_s0052_5360* cSkinnerFactory_s0052_5360::Create()
{ return (cSkinnerResult_s0052_5360*)((nSPSkinner::cMesh*)this)->Clone(); }


