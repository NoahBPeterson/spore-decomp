// src/game/SPBake/SPSkinnerPaintRender.cpp -- migrated from slice(s) s0051d300, s00514910, s004c6190, s00425240, s0051c470, s0051afd0, s0051a350, s00519640, s00518f10, s005182f0, s00517430, s005169d0, s00425a80 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinnerPaintRender.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <string.h>
#include <new>
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/StrWriter.h"
#include "EA/Audio/Allocator.h"
#include "EA/AutoRefCount.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/Messaging/Server.h"
#include "EA/RefCountTemplate.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Thread/AtomicInt.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cDynamicDrawBase.h"
#include "SP/cDynamicDrawBaseRC.h"
#include "SP/cIDynamicDraw.h"
#include "SP/cIPropertyManager.h"
#include "SP/cITextureManager.h"
#include "SP/cImageDataRaw.h"
#include "SP/cImageDataVectorRC.h"
#include "SP/cJob.h"
#include "SP/cMaterial.h"
#include "SP/cMaterialManager.h"
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
#include "SP/cRuntimeCreatureBlock.h"
#include "SP/SpeciesTuningStandIns.h"
#include "SP/cRuntimeCreatureResource.h"
#include "SP/cSkinObject.h"
#include "SP/cStaticBuffer.h"
#include "SP/cStaticBufferDraw.h"
#include "SP/cTextureInstance.h"
#include "cSPBoundingBox.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "cSkinpaintTextureExtractor.h"
#include "eastl/fixed_vector.h"
#include "eastl/vector.h"
#include "nSPSkinner/cMesh.h"
#include "nSPSkinner/cMeshAORender.h"
#include "nSPSkinner/cPaintAmbOccJob.h"
#include "nSPSkinner/cPaintCopyIdentityJob.h"
#include "nSPSkinner/cPaintDifferentiateJob.h"
#include "nSPSkinner/cPaintDilateJob.h"
#include "nSPSkinner/cPaintJobBase.h"
#include "nSPSkinner/cPaintList.h"
#include "nSPSkinner/cPaintMaterial.h"
#include "nSPSkinner/cPaintRenderJob.h"
#include "nSPSkinner/cPaintRenderer.h"
#include "nSPSkinner/cPaintSplatAlphaJob.h"
#include "nSPSkinner/cPaintSplatJob.h"
#include "nSPSkinner/cPaintSystem.h"
#include "nSPSkinner/cRTTBuffer.h"
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/Raster.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "rw/math/vpu/Vector3.h"
#include "SP/cTribePlanner.h"
#include "SP/StrWriter.h"
#include "SPGonzago/VectorOperators.h"
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
struct VertexDescriptor_s011f2bc0;
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0 *);
struct ICom;
struct Img;
struct VecDst;
bool BuildMipmapChain(Img *, VecDst *, void *, ICom *);
void GlobalState_D3D9Sync();
int GetSetting8();
void * SP_GetSaveArea(unsigned int);
struct ICom;
struct Img;
struct VecDst;
bool SP_DXTCompress(Img *, VecDst *, void *, ICom *);
struct Vec2f9640;  // defined in SPBake/_at_005296b0.cpp
struct StateBits {  // defined in SPBake/SPSkinnerRTT_SporeApp.cpp
    void Set(unsigned char, unsigned char, unsigned char, unsigned char);  // 0x00529280
};
struct RTTBufferOps_a350 : StateBits, nSPSkinner::cRTTBuffer {
    void BeginDraw();                                                // 0x00528e90
    void EndDraw();                                                  // 0x00529bf0
};
struct RTTBufferOps9640 : RTTBufferOps_a350 {  // defined in SPBake/_at_005296b0.cpp
    void DrawQuad(const Vec2f9640& uv0, const Vec2f9640& uv1, unsigned int color); // 0x005296b0
};
struct RTTBufferOps_3c0 : RTTBufferOps9640 {  // defined in SPBake/SPSkinnerRTT_SporeApp.cpp
    int BeginTriangles_00529520(int count);                          // 0x00529520
};
struct cQuadWriter {  // defined in SPBake/SPSkinnerRTT_SporeApp.cpp
    void EmitVertex4(unsigned int*, unsigned int*, unsigned int*, unsigned int);  // 0x005295b0
};
struct cStaticBufferDraw_s007a_41c0 {  // defined in SPEngine/SPGraphicsStaticBufferDraw.cpp
    void Ctor(unsigned int, unsigned int, unsigned int, unsigned int);  // 0x007a4420
};
void operator delete[](void*);  // 0x00f47380
struct OwnPtrV1 { OwnPtrV1* Reset(); };  // 0x0041d870, defined in SPGonzago/SPBlobShadow.cpp
struct IRefCounted;
extern "C" IRefCounted** CopyPtrs_0042f530(IRefCounted**, IRefCounted**, IRefCounted**) throw(...);  // 0x0042f530
extern "C" bool FUN_006ad050(char*) throw(...);  // 0x006ad050
extern "C" unsigned int FUN_004bb860(unsigned int) throw(...);  // 0x004bb860
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager* PropertyManager(); }  // 0x0067de30
namespace SP { class cIMaterialManager; }
namespace SP { ::SP::cIMaterialManager* MaterialManager(); }  // 0x0067dd70
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager* ResourceManager(); }  // 0x0067dcd0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(::SP::cPropertyList const*, unsigned int, ::EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
void RegisterGameModelWithBox(void*, unsigned int, unsigned int);  // 0x007544e0

using EA::Audio::Allocator;
using rw::graphics::CompiledState;
using rw::graphics::Raster;
using rw::graphics::VertexBuffer;
using rw::graphics::VertexDescriptor;
using rw::math::vpu::Vector3;
using SP::cTribePlanner;

#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedIncrement)

// Retail globals and external helpers (address in comments)
extern "C" const uint32_t kTextureExtractorMessageIDs[];                 // 0x0150cad8
extern unsigned g_softStateUpdated;                                  // 0x016f9110
extern "C" void* g_vertexDescriptor;
static const float kOne = 1.0f;                                             // 0x01485720
extern const float kZero;                                            // 0x01485378
static const float kDefaultDiffScale = 5.0f;                                // 0x01486110
static const float kDiffDivisor = 3.0f;                                     // 0x013eb95c
extern "C" cSPVector3 gUserColorsRGB[];                            // 0x015df0f0
namespace SP { extern cDirectPropertyList* sAppProperties; }           // 0x015fd918
extern SP::cStaticBufferDraw* gStaticBufferDraw;                     // 0x015ddc84
extern void* g_vtblPaintRenderer;                                    // 0x013f1ac0
extern "C" void* const kRefCountBaseVtbl[];
extern "C" void* g_13eb394[];
extern "C" char vtbl_cLocaleChangeMessage[];
extern "C" char vtbl_cEditorResource[];
extern void* g_vtblPaintExtractorA;                                  // 0x013f1b80
extern void* g_vtblPaintExtractorB;                                  // 0x013f1b74
extern void* g_vtblPaintExtractorC;                                  // 0x013f1b5c
extern void* g_vtblPaintExtractorD;                                  // 0x013f1b58

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                      // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* EASTL_Allocate(void* alloc, unsigned int n, unsigned int align, unsigned int offset);        // 0x0042dee0
void* PoolAlloc(void* allocator, unsigned bytes, int align, int flags); // 0x00511810

template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
template <> inline void ScratchSlots<0>() {}

// Retail singletons and engine services
namespace EA { namespace ResourceMan {
} }

// SP/cMaterialManager.h inherits SP/cIMaterialManager's unnamed slot_0..slot_28, so MSVC places
// cMaterialManager::GetMaterial at slot 35+ instead of retail slot 10 (+0x28).
struct RetailMaterialManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual SP::cMaterial* GetMaterial(uint32_t id);                 // slot 10 (+0x28, 0x00712c20)
};

nSPSkinner::cPaintSystem* GetPaintSystem();                          // 0x00401080
inline nSPSkinner::cPaintSystem* PaintSystem() { return GetPaintSystem(); }
inline nSPSkinner::cPaintMaterial* PaintMaterialOf(nSPSkinner::cPaintSystem* ps)
{
    nSPSkinner::cPaintMaterial* p = ps->mpMaterial.mpObject;
    return p;
}
template <typename T>
__forceinline T* UnwrapPtr(T* p) { return p; }
inline nSPSkinner::cPaintMaterial* GetPaintMaterial()
{
    nSPSkinner::cPaintSystem* ps = GetPaintSystem();
    return UnwrapPtr(ps->mpMaterial.mpObject);
}
inline SP::cSkinObject* GetCreatureSkin(nSPSkinner::cPaintSystem* ps)
{
    return ps->mpEditorSkinPart;
}
inline nSPSkinner::cMesh* PaintMeshOf(nSPSkinner::cPaintSystem* ps)
{
    nSPSkinner::cMesh* p = ps->mpBakedMesh.mpObject;
    return p;
}
inline bool IsAOCaptured(nSPSkinner::cPaintSystem* ps) { return ps->mIsAOCaptured; }
inline uint8_t TextureFlagsOf(SP::cTextureInstance* tex) { return tex->mFlags; }

class IAppSystem {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
    virtual bool IsMultiCore();                                      // +0x44
};
inline IAppSystem* RetailAppSystem() { return (IAppSystem*)SP::AppSystem(); }

struct JobDesc {
    int mPriority;          // +0x00
    int m04;
    bool mb08;
    uint32_t m0c[8];
    JobDesc();
};

class cJobBase;
class IJobManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual void AddJob(cJobBase* pJob, int flags, JobDesc* pDesc);  // +0x74
};
extern "C" IJobManager* Renderer_0067dd50() throw(...);                                           // 0x0067dd50

// Retail SP::cITextureManager vtable is shifted +1 slot vs dev SP/cITextureManager.h from GetTexture onward
// (GetTexture(Key) +0x1c, GetTexture(uint,uint) +0x20, HasTexture(Key) +0x24, StallUntilLoaded +0x34,
// CreateTexture +0x40, ExtractTextureAsync +0x58).
struct RetailTextureManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual SP::cTextureInstance* GetTexture(unsigned int instance, unsigned int group, int flags); // +0x20
    virtual SP::cTextureInstance* GetTexture(EA::ResourceMan::Key key, int flags);                  // +0x1c
    virtual bool HasTexture(const EA::ResourceMan::Key& key);                                      // +0x24
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void StallUntilLoaded(SP::cTextureInstance* tex);                                      // +0x34
    virtual void v14(); virtual void v15();
    virtual SP::cTextureInstance* CreateTexture(int w, int h, int levels, int usage, int fmt, int flags); // +0x40
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void ExtractTexture(SP::cTextureInstance* tex, int a);                                 // +0x54
    virtual void ExtractTextureAsync(Raster* raster, SP::cImageDataRaw** out, int a, int b);       // +0x58
};

struct RetailImageService {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual Raster* ExtractDefaultImage(SP::cImageDataRaw** out, int a, int b);                    // +0x58
};
RetailImageService* GetImageService();                               // 0x0067dd40

struct RetailPropertyManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(int key, float def, SP::cPropertyList** out);                     // +0x2c
};

// Ref-counted smart pointer wrapper with retail inline ctor/dtor/assign/address-of
// (EA/AutoRefCount.h only declares the pointer field without lifecycle methods).
template <typename T>
class AutoRefPtr {
public:
    T* mpObject;
    AutoRefPtr() : mpObject(0) {}
    ~AutoRefPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    AutoRefPtr& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    T** operator&()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    void Reset()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
};

// Reference-counted pointer for SP::cTextureInstance (atomic refcount at +0x08, Release at 0x00402420)
void __fastcall TextureInstanceRelease(SP::cTextureInstance* tex);   // 0x00402420

struct TextureRefCounted {
    int mVtbl;
    int mPad;
    volatile long mRefCount;
    inline void AddRef() { _InterlockedIncrement(&mRefCount); }
};

struct TextureRefPtr {
    SP::cTextureInstance* mp;
    TextureRefPtr() : mp(0) {}
    explicit TextureRefPtr(SP::cTextureInstance* p) : mp(p) {}
    inline TextureRefPtr(const TextureRefPtr& x) throw() : mp(x.mp)
    {
        if (mp)
            reinterpret_cast<TextureRefCounted*>(mp)->AddRef();
    }
    ~TextureRefPtr()
    {
        if (mp)
            TextureInstanceRelease(mp);
    }
    inline TextureRefPtr& operator=(const TextureRefPtr& x)
    {
        return operator=(x.mp);
    }
    inline TextureRefPtr& operator=(SP::cTextureInstance* p)
    {
        if (p != mp) {
            SP::cTextureInstance* old = mp;
            if (p)
                reinterpret_cast<TextureRefCounted*>(p)->AddRef();
            mp = p;
            if (old)
                TextureInstanceRelease(old);
        }
        return *this;
    }
};

TextureRefPtr* __cdecl CopyBackwardRef(TextureRefPtr* first, TextureRefPtr* last, TextureRefPtr* resultEnd); // 0x0042eb20
inline TextureRefPtr* copy_backward_ref(TextureRefPtr* first, TextureRefPtr* last, TextureRefPtr* resultEnd)
{
    ScratchSlots<4>();
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    return CopyBackwardRef(first, last, resultEnd);
}

struct RefPtrVec {
    TextureRefPtr* mpBegin;
    TextureRefPtr* mpEnd;
    TextureRefPtr* mpCapacity;
    Allocator mAllocator;

    inline TextureRefPtr* DoAllocate(uint32_t n)
    {
        return n ? static_cast<TextureRefPtr*>(EASTL_Allocate(&mAllocator, n * sizeof(TextureRefPtr), 4, 0)) : 0;
    }
    inline void deallocate(void* p, uint32_t)
    {
        if (((uint32_t*)p)[-1]) {
            void* q = p;
            operator delete[](q);
        }
    }
    inline void DoFree(TextureRefPtr* p, uint32_t n)
    {
        if (p)
            deallocate(p, n * sizeof(TextureRefPtr));
    }
    void DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value);
};

inline void destruct_trivial_ref(TextureRefPtr*, TextureRefPtr*) { const bool bHasTrivialDestructor = true; }
inline TextureRefPtr* uninitialized_copy_memcpy_ref(TextureRefPtr* first, TextureRefPtr* last, TextureRefPtr* result)
{
    return (last - first) + (TextureRefPtr*)memcpy(result, first, (size_t)((char*)last - (char*)first));
}
inline TextureRefPtr* uninitialized_copy_ref(TextureRefPtr* first, TextureRefPtr* last, TextureRefPtr* result)
{
    const bool bHasTrivialCopy = true;
    TextureRefPtr* result_out = uninitialized_copy_memcpy_ref(first, last, result);
    destruct_trivial_ref(first, last);
    return result_out;
}

extern TextureRefPtr* MoveTextureRange(TextureRefPtr* first, TextureRefPtr* last, TextureRefPtr* dest); // 0x0042eaa0

struct PtrVector {
    TextureRefPtr* begin;   // +0x00
    TextureRefPtr* end;     // +0x04
    TextureRefPtr* cap;     // +0x08
    void Free();
    TextureRefPtr* erase(TextureRefPtr* first, TextureRefPtr* last); // 0x004259e0
};

static inline TextureRefPtr* MoveHelper(TextureRefPtr* a, TextureRefPtr* b, TextureRefPtr* c)
{
    uint32_t pad[4];
    bool copyTag = false;
    bool moveTag = false;
    return MoveTextureRange(a, b, c);
}

static inline void DestroyRange(TextureRefPtr* f, TextureRefPtr* l)
{
    for (TextureRefPtr* p = f; p < l; ++p)
        p->~TextureRefPtr();
}

// Inline FPU vector helper with inline value ctor for 0x00516e10 (cSPVector3(x,y,z) is dev-only out-of-line)
struct Vec3f : rw::math::fpu::Vector3Template<float, 0> {
    Vec3f() {}
    Vec3f(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};

struct AOBoundingBox {
    Vec3f mMin;
    Vec3f mMax;
};

struct Vec4f : rw::math::fpu::Vector4Template<float, 0> {
    Vec4f() {}
    Vec4f(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

// Helper for 3-arg Key construction without extra zero-stores (EA/ResourceMan/Key.h Key() zeroes members)
struct ResourceKey {
    uint32_t mnInstanceID;
    uint32_t mnTypeID;
    uint32_t mnGroupID;
    ResourceKey(uint32_t instance, uint32_t type, uint32_t group)
        : mnInstanceID(instance), mnTypeID(type), mnGroupID(group) {}
    const EA::ResourceMan::Key& AsKey() const { return *static_cast<const EA::ResourceMan::Key*>(static_cast<const void*>(this)); }
};


// Out-of-line folded vector empty() predicate (0x00526430)
struct VectorU32 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    bool empty() const;                                    // 0x00526430
};
template <typename T>
struct OutOfLineVector : eastl::VectorBase<T, eastl::sp_vector_allocator> {
    int size() const { return mpEnd - mpBegin; }
};

inline bool IsMeshIndicesEmpty(const eastl::vector<unsigned int, eastl::sp_vector_allocator>& vec)
{
    return static_cast<const VectorU32*>(static_cast<const void*>(&vec))->empty();
}

// Retail cMeshAORender layout (nSPSkinner/cMeshAORender.h omits retail mResource at +0x10 and inline base ctors/dtors).
template <typename T>
class IntRefCountBase {
public:
    IntRefCountBase() : mRefCount(0) {}
    virtual ~IntRefCountBase() {}
    virtual int AddRef();
    virtual int Release();
    T mRefCount;
};

class DynamicDrawInterface {
public:
    DynamicDrawInterface() {}
    virtual void Dispatch(uint32_t a, uint32_t b, SP::cRenderStats* pContext) = 0;
    virtual bool GetBoundingBox(AOBoundingBox& box, float& radius) = 0;
};

class DynamicDrawBase : public DynamicDrawInterface {
public:
    DynamicDrawBase() {}
    virtual void Dispatch(uint32_t a, uint32_t b, SP::cRenderStats* pContext) = 0;
};

class DynamicDrawRCBase : public DynamicDrawBase, public IntRefCountBase<int> {
public:
    DynamicDrawRCBase() {}
    virtual void Dispatch(uint32_t a, uint32_t b, SP::cRenderStats* pContext) = 0;
};

namespace nSPSkinner {
class cMeshAORenderRetail : public DynamicDrawRCBase {
public:
    cMeshAORenderRetail();
    ~cMeshAORenderRetail();
    virtual void Dispatch(uint32_t a, uint32_t b, SP::cRenderStats* pContext);
    virtual bool GetBoundingBox(AOBoundingBox& box, float& radius);
    void Load(uint32_t instance, uint32_t group);
    void Unload();
    void Rebuild();                                                  // 0x00516eb0

    AutoRefPtr<SP::cStaticBuffer> mStaticBuffer;                     // +0x0c
    AutoRefPtr<EA::ResourceMan::Resource> mResource;                 // +0x10
};
}  // namespace nSPSkinner

// Inline retail wrappers for SP::cStaticBufferDraw methods declared dev-only in SP/cStaticBufferDraw.h
struct StaticBufferDrawOps {
    SP::cStaticBuffer* mpBuffer;
    static StaticBufferDrawOps* spInstance;                          // 0x015ddc84
    int GetVertexBuffer(int nVertices, unsigned char** ppVertices, int* pStride)
    {
        return mpBuffer->GetVertexBuffer(nVertices, ppVertices, pStride);
    }
    void Unlock() { mpBuffer->ReleaseAndDrawBuffer(); }
    void End(SP::cStaticBuffer** ppBuffer)
    {
        mpBuffer->Flush();
        *ppBuffer = mpBuffer;
        mpBuffer = 0;
    }
};

// Job base hierarchy for 0x00517160 / 0x00517240 / 0x005172c0 / 0x00517310 / 0x005173a0
struct AtomicRefCounter {
    volatile long mValue;
    AtomicRefCounter(long v) { SetValue(v); }
    void SetValue(long v) { _InterlockedExchange(&mValue, v); }
};

class AtomicRefCountBase {
public:
    AtomicRefCountBase() : mRefCount(0) {}
    virtual ~AtomicRefCountBase() {}
    virtual int AddRef();
    virtual int Release();
    AtomicRefCounter mRefCount;
};

class IJob {
public:
    IJob() {}
    virtual void Run(int a, int b, int c, int d) = 0;
};

class IJob2 : public IJob {
public:
    IJob2() {}
    virtual void Run(int a, int b, int c, int d) = 0;
};

class cJobBase : public IJob2, public AtomicRefCountBase {
public:
    cJobBase();
    virtual void Run(int a, int b, int c, int d);
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual bool Step() = 0;                                             // +0x14
    void Schedule();
    bool mbDone;                                                     // +0x0c
};

class cAOBakeJob : public cJobBase {
public:
    cAOBakeJob(OutOfLineVector<int>* pItems, bool b);
    virtual bool Step() = 0;
    OutOfLineVector<int>* mpItems;                                   // +0x10
    uint32_t m14[6];                                                 // +0x14
    bool mb2c;                                                       // +0x2c
};

// Direct3D9 device & shader glue used by cPaintRenderJob::RenderInternal (0x00517430)
struct ID3D9DeviceProxy {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
    virtual void TestCooperativeLevel();
    virtual void GetAvailableTextureMem();
    virtual void EvictManagedResources();
    virtual void GetDirect3D();
    virtual void GetDeviceCaps();
    virtual void GetDisplayMode();
    virtual void GetCreationParameters();
    virtual void SetCursorProperties();
    virtual void SetCursorPosition();
    virtual void ShowCursor();
    virtual void CreateAdditionalSwapChain();
    virtual void GetSwapChain();
    virtual void GetNumberOfSwapChains();
    virtual void Reset();
    virtual void Present();
    virtual void GetBackBuffer();
    virtual void GetRasterStatus();
    virtual void SetDialogBoxMode();
    virtual void SetGammaRamp();
    virtual void GetGammaRamp();
    virtual void CreateTexture();
    virtual void CreateVolumeTexture();
    virtual void CreateCubeTexture();
    virtual void CreateVertexBuffer();
    virtual void CreateIndexBuffer();
    virtual void CreateRenderTarget();
    virtual void CreateDepthStencilSurface();
    virtual void UpdateSurface();
    virtual void UpdateTexture();
    virtual void GetRenderTargetData();
    virtual void GetFrontBufferData();
    virtual void StretchRect();
    virtual void ColorFill();
    virtual void CreateOffscreenPlainSurface();
    virtual void SetRenderTarget();
    virtual void GetRenderTarget();
    virtual void SetDepthStencilSurface();
    virtual void GetDepthStencilSurface();
    virtual void BeginScene();
    virtual void EndScene();
    virtual void Clear();
    virtual void SetTransform();
    virtual void GetTransform();
    virtual void MultiplyTransform();
    virtual void SetViewport();
    virtual void GetViewport();
    virtual void SetMaterial();
    virtual void GetMaterial();
    virtual void SetLight();
    virtual void GetLight();
    virtual void LightEnable();
    virtual void GetLightEnable();
    virtual void SetClipPlane();
    virtual void GetClipPlane();
    virtual void SetRenderState();
    virtual void GetRenderState();
    virtual void CreateStateBlock();
    virtual void BeginStateBlock();
    virtual void EndStateBlock();
    virtual void SetClipStatus();
    virtual void GetClipStatus();
    virtual void GetTexture();
    virtual void SetTexture();
    virtual void GetTextureStageState();
    virtual void SetTextureStageState();
    virtual void GetSamplerState();
    virtual void SetSamplerState();
    virtual void ValidateDevice();
    virtual void SetPaletteEntries();
    virtual void GetPaletteEntries();
    virtual void SetCurrentTexturePalette();
    virtual void GetCurrentTexturePalette();
    virtual void SetScissorRect();
    virtual void GetScissorRect();
    virtual void SetSoftwareVertexProcessing();
    virtual void GetSoftwareVertexProcessing();
    virtual void SetNPatchMode();
    virtual void GetNPatchMode();
    virtual long __stdcall DrawPrimitive(int type, unsigned start, unsigned primCount);                  // slot 81 (+0x144)
    virtual void DrawIndexedPrimitive();
    virtual void DrawPrimitiveUP();
    virtual void DrawIndexedPrimitiveUP();
    virtual void ProcessVertices();
    virtual void CreateVertexDeclaration();
    virtual void SetVertexDeclaration();
    virtual void GetVertexDeclaration();
    virtual void SetFVF();
    virtual void GetFVF();
    virtual void CreateVertexShader();
    virtual void SetVertexShader();
    virtual void GetVertexShader();
    virtual void SetVertexShaderConstantF();
    virtual void GetVertexShaderConstantF();
    virtual void SetVertexShaderConstantI();
    virtual void GetVertexShaderConstantI();
    virtual void SetVertexShaderConstantB();
    virtual void GetVertexShaderConstantB();
    virtual long __stdcall SetStreamSource(unsigned stream, void* vb, unsigned off, unsigned stride);    // slot 100 (+0x190)
};

struct StreamSlot { void* vb; unsigned off; unsigned stride; };
struct ActiveShaderState {
    uint32_t mField00;
    uint32_t mField04;
    uint32_t mField08;
    uint32_t mField0c;
    uint32_t mField10;
    void (__cdecl* mApplyFn)(int);                                   // +0x14
};

struct IDirect3DDevice9 : ID3D9DeviceProxy {};
extern IDirect3DDevice9* g_d3dDevice;                                // 0x016f89d0
extern StreamSlot g_streams[];                                       // 0x016f9138
ActiveShaderState* g_shader = 0;                                  // 0x016f6568


namespace nSPSkinner {

inline Raster* ResolveRaster(SP::cTextureInstance* tex)
{
    if (!(tex->mFlags & SP::cTextureInstance::kFlagLoaded))
        ((RetailTextureManager* (*)())&SP::TextureManager)()->StallUntilLoaded(tex);
    return tex->mRaster;
}

template <class T> inline void swapv(T& a, T& b) { T t = a; a = b; b = t; }
inline void SwapCameras(cRTTBuffer* a, cRTTBuffer* b)
{
    rw::graphics::Camera* t = a->mCamera;
    a->mCamera = b->mCamera;
    b->mCamera = t;
}

inline const int& MinRef(const int& a, const int& b) { return (a < b) ? a : b; }

inline void RTTSetParam(cRTTBuffer* buf, int idx, float x, float y, float z, float w)
{
    if (buf->maxparam <= idx)
        buf->maxparam = idx + 1;
    buf->params[idx].x = x;
    buf->params[idx].y = y;
    buf->params[idx].z = z;
    buf->params[idx].w = w;
}

inline void RTTSetTexture(cRTTBuffer* buf, int idx, Raster* raster)
{
    if (raster != 0 && buf->maxtexture <= idx)
        buf->maxtexture = idx + 1;
    buf->textures[idx] = raster;
}

}  // namespace nSPSkinner

// Retail property / model helpers
namespace SP {
extern "C" bool GetPropertyAsKey_006a1250(const SP::cPropertyList* prop, unsigned int key, EA::ResourceMan::Key* out) throw(...); // 0x006a1250
}
float GetAppFloatProperty(uint32_t prop);                            // 0x006a2710
EA::ResourceMan::Key* ExtractVariantKeyArray(const EA::Variant* v);  // 0x00446ff0
EA::ResourceMan::Key* ExtractVariantKeySingle(const EA::Variant* v); // 0x006bb640

// Retail SP::cRuntimeCreatureBlock (0x8c bytes vs dev 0x80) and SP::cRuntimeCreatureResource (mBlocks at +0x98 vs dev +0x5c)
struct cRetailCreatureBlock : public SP::cRuntimeCreatureBlock {
    uint32_t mRetailTail[3];
};

struct cRetailCreatureResource : public SP::cResourceBase {
    uint32_t mRetailModel[0x20];                                     // +0x18..+0x98
    eastl::vector<cRetailCreatureBlock, eastl::sp_vector_allocator> mBlocks; // +0x98
};

struct PreloadTexInst {
    rw::graphics::Raster* mRaster;
    unsigned char mFlags;
    volatile long mRefCount;
    inline void AddRef() { _InterlockedIncrement(&mRefCount); }
};

struct PreloadTexRef {
    PreloadTexInst* mpObject;
    PreloadTexRef(SP::cTextureInstance* p) : mpObject(reinterpret_cast<PreloadTexInst*>(p))
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~PreloadTexRef()
    {
        if (mpObject)
            TextureInstanceRelease(reinterpret_cast<SP::cTextureInstance*>(mpObject));
    }
};

// Brush texture hash table node & iterator (for cPaintMaterial::mTextureCache and 0x0051d140)
struct BrushCacheNode {
    uint32_t mKey;                                                   // +0x00
    EA::AutoRefCount<SP::cTextureInstance> mTextures[3];             // +0x04
    BrushCacheNode* mpNext;                                          // +0x10
};

struct BrushCacheIterator {
    BrushCacheNode* mpNode;                                          // +0x00
    BrushCacheNode** mpBucket;                                       // +0x04
    BrushCacheIterator() : mpNode(0), mpBucket(0) {}
    BrushCacheIterator(BrushCacheNode* node, BrushCacheNode** bucket) : mpNode(node), mpBucket(bucket) {}
    void Increment();                                                // 0x0051d140
    void IncrementBucket();                                          // 0x00552750
    BrushCacheNode* operator->() const { return mpNode; }
    bool operator!=(const BrushCacheIterator& other) const { return mpNode != other.mpNode; }
};

struct BrushCacheTable {
    uint32_t mHeader;                                                // +0x00
    BrushCacheNode** mpBuckets;                                      // +0x04
    uint32_t mnBucketCount;                                          // +0x08
    static __forceinline BrushCacheIterator MakeIter(BrushCacheNode** b)
    {
        return BrushCacheIterator(*b, b);
    }
    inline BrushCacheIterator Begin()
    {
        BrushCacheIterator it = MakeIter(mpBuckets);
        if (!it.mpNode)
            it.IncrementBucket();
        return it;
    }
    inline BrushCacheIterator End()
    {
        return MakeIter(mpBuckets + mnBucketCount);
    }
};

// Fixed-vector helpers for cPaintRenderer::mTextures
struct FixedTextureVec : eastl::fixed_vector<EA::AutoRefCount<SP::cTextureInstance>, 192, 1> {
    FixedTextureVec* Construct();                                    // 0x0051d0d0
    void Destroy();                                                  // 0x0051d180
    inline void Clear() { ScratchSlots<9>(); ((PtrVector*)this)->erase((TextureRefPtr*)mpBegin, (TextureRefPtr*)mpEnd); }
    void PushBack(const PreloadTexRef& value);                       // 0x0051d1e0
};

// Byte vector used by ExtractGreenChannelTexture (0x0051a6a0)
struct ByteBuf {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    ByteBuf(int n, char* tag);                                       // 0x00423be0
    ~ByteBuf();                                                      // 0x0041e5d0
};

char** __cdecl FillCharRange(char** out, char* first, unsigned count, char* value); // 0x004c6ae0

// Retail paint renderer constructor view (0x0051a8a0)
struct PaintRendererCtorView {
    void* mVtbl;                                                     // +0x000
    int mRefCount;                                                   // +0x004
    FixedTextureVec mTextures;                                       // +0x008
    uint32_t mOutTextureInst;                                        // +0x320
    uint32_t mOutTextureGroupDiffuse;                                // +0x324
    uint32_t mOutTextureGroupNormSpec;                               // +0x328
    int mDXTQuality;                                                 // +0x32c
    EA::AutoRefCount<nSPSkinner::cPaintJobBase> mRenderJob;          // +0x330
    EA::AutoRefCount<SP::cJob> mTextureJob;                          // +0x334
    nSPSkinner::cPaintList* mPaintList;                              // +0x338
    int mStage;                                                      // +0x33c
    int mFramesWaitedForTextures;                                    // +0x340
    int mFramesTicked;                                               // +0x344
    bool mFinalRender;                                               // +0x348
    bool mDoIdentity;                                                // +0x349
    bool mDoAmbOcc;                                                  // +0x34a
    bool mDownresNMap;                                               // +0x34b
    bool mWriteToDisk;                                               // +0x34c
    bool mWriteProgressive;                                          // +0x34d (retail-only)
    bool mSkipDilate;                                                // +0x34e (retail-only)

    void* Construct();                                               // 0x0051a8a0
    void Destroy();                                                  // 0x0051a930
    void Init(nSPSkinner::cPaintList* list, bool finalRender, bool doIdentity,
              uint32_t inst, uint32_t diffGroup, uint32_t normGroup, int quality,
              bool downres, bool writeToDisk, bool writeProgressive); // 0x0051a9a0
    void Shutdown();                                                 // 0x0051aaa0
    void PreloadTextures(bool deep);                                 // 0x0051ab50
};

// Pipeline job hierarchy used by ExecutePipeline (0x0051afd0)
namespace Skinner {

struct ILayer {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void Initialize() = 0;                                   // +0x10
    virtual bool Execute() = 0;
};

struct IRefAtomic {
    virtual void r0();
    int mnRefCount;
};

class cSkinPainterJob : public ILayer, public IRefAtomic {
public:
    cSkinPainterJob();                                               // 0x005173a0
    bool mHasFinished;                                               // +0x0c
};

class cSkinPainterJobApplyBrushes : public cSkinPainterJob {
public:
    cSkinPainterJobApplyBrushes(nSPSkinner::cPaintList* list, bool skipIdentity); // 0x00517310
    int AddRef(); int Release(); void v2(); void v3(); void Initialize(); bool Execute();
    nSPSkinner::cPaintList* mPaintList;
    int mStage;
    int mVBStart;
    int mVBCount;
    int mVBBatches;
    int mBatchIdx;
    int mLockFailCount;
    bool mSkipIdentity;
};

class cSkinPainterJobPaintParts : public cSkinPainterJob {
public:
    cSkinPainterJobPaintParts() : mStage(0), mRigblockIndex(0) {}
    int AddRef(); int Release(); void v2(); void v3(); void Initialize(); bool Execute();
    int mStage;
    int mRigblockIndex;
};

class cSkinPainterJobAmbientOcclusion : public cSkinPainterJob {
public:
    cSkinPainterJobAmbientOcclusion() {}
    int AddRef(); int Release(); void v2(); void v3(); void Initialize(); bool Execute();
};

class cSkinPainterJobColorDilateRepeat : public cSkinPainterJob {
public:
    cSkinPainterJobColorDilateRepeat(int component) : mComponent(component), mNumSteps(8), mStage(0) {}
    int AddRef(); int Release(); void v2(); void v3(); void Initialize(); bool Execute();
    int mComponent;
    int mNumSteps;
    int mStage;
};

class cSkinPainterJobCopyTex1AlphaToTex0 : public cSkinPainterJob {
public:
    cSkinPainterJobCopyTex1AlphaToTex0() {}
    int AddRef(); int Release(); void v2(); void v3(); void Initialize(); bool Execute();
};

class cSkinPainterJobCopyRigblocksTintMaskAlpha : public cSkinPainterJob {
public:
    cSkinPainterJobCopyRigblocksTintMaskAlpha() : mRigblockIndex(0) {}
    int AddRef(); int Release(); void v2(); void v3(); void Initialize(); bool Execute();
    int mRigblockIndex;
};

class cSkinPainterJobBumpToNormal : public cSkinPainterJob {
public:
    cSkinPainterJobBumpToNormal() {}
    int AddRef(); int Release(); void v2(); void v3(); void Initialize(); bool Execute();
};

struct IUnmanagedMessageListener { virtual void m0(); };
struct IMessageRefBase { virtual void n0(); };

class cSkinPainterJobExtractTexture
    : public IUnmanagedMessageListener, public IMessageRefBase, public cSkinPainterJob {
public:
    // 0x0051c470. The real ctor is defined inline in the header but cl /Ob1 declines to inline it;
    // its reserved frame leaves a 6-dword hole in ExecutePipeline's /Od frame (blocks 11 and 13).
    cSkinPainterJobExtractTexture(int mode, uint32_t instanceID, uint32_t groupID, bool writeProg, int quality,
                                  bool dropMip, bool save)
        : mInstanceID(instanceID), mGroupID(groupID), mSourceRaster(0), mDXTQuality(quality),
          mDropMipLevel(dropMip), mSave(save), mWriteProgressive(writeProg),
          mDXTJobsComplete(0), mMips(0)
    {
        uint32_t frame[6];
        frame[0] = mode;
    }
    uint32_t mInstanceID;                                            // +0x18
    uint32_t mGroupID;                                               // +0x1c
    Raster* mSourceRaster;                                           // +0x20
    int mDXTQuality;                                                 // +0x24
    bool mDropMipLevel;                                              // +0x28
    bool mSave;                                                      // +0x29
    bool mWriteProgressive;                                          // +0x2a
    int mDXTJobsComplete;                                            // +0x2c
    SP::cImageDataVectorRC* mMips;                                   // +0x30
    uint32_t mMessageListenerData[5];                                // +0x34 (EA::Messaging::AutoHandler)
    int AddRef(); int Release(); void v2(); void v3(); void Initialize(); bool Execute();
};

struct PipelineTextureVec : eastl::fixed_vector<EA::AutoRefCount<SP::cTextureInstance>, 192, 1> {
    EA::AutoRefCount<SP::cTextureInstance>& operator[](uint32_t n) { return mpBegin[n]; }
};

template <class T>
struct intrusive_ptr {
    T* mpObject;
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    intrusive_ptr& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};

class cSkinPainterPipeline {
public:
    void ExecutePipeline();                                          // 0x0051afd0

    uint32_t vt;                                                     // +0x000
    int mnRefCount;                                                  // +0x004
    PipelineTextureVec mTextures;                                    // +0x008
    uint32_t mTextureInstanceID;                                     // +0x320
    uint32_t mTextureGroupID;                                        // +0x324
    uint32_t mNormSpecGroupID;                                       // +0x328
    int mDXTQuality;                                                 // +0x32c
    intrusive_ptr<cSkinPainterJob> mpCurrentJob;                     // +0x330
    SP::cJob* mTextureJob;                                           // +0x334
    nSPSkinner::cPaintList* mPaintList;                              // +0x338
    int mCurrentStage;                                               // +0x33c
    int mFramesWaitedForTextures;                                    // +0x340
    int mFramesTicked;                                               // +0x344
    bool mFinalRender;                                               // +0x348
    bool mDoIdentity;                                                // +0x349
    bool mDoAmbOcc;                                                  // +0x34a
    bool mDownresNMap;                                               // +0x34b
    bool mWriteToDisk;                                               // +0x34c
    bool mWriteProgressive;                                          // +0x34d (retail-only)
    bool mSkipDilate;                                                // +0x34e (retail-only)
};

#define RUN_JOB(NEWJOB)                                         \
    do {                                                        \
        if (mpCurrentJob.get() == 0) {                          \
            mpCurrentJob = NEWJOB;                              \
            mpCurrentJob->Initialize();                         \
        }                                                       \
        if (mpCurrentJob->mHasFinished) {                       \
            mpCurrentJob = 0;                                   \
        } else {                                                \
            return;                                             \
        }                                                       \
    } while (0)

}  // namespace Skinner

// Texture extractor helpers for 0x0051c620 / 0x0051d090 / 0x0051d5f0
struct TextureExtractorMsgRef {
    void* mMessageVtbl;                                              // +0x00
    void* mLayerVtbl;                                                // +0x04
    void* mRefVtbl;                                                  // +0x08
    volatile long mnRefCount;                                        // +0x0c
    int AddRef();                                                    // 0x0051c620
};

struct EditorResource {
    void* mVtbl;                                                     // +0x00
    void* mRefVtbl;                                                  // +0x04
    void* deleting_dtor(unsigned flags);                             // 0x0051d090
};

struct SimAbility {
    void* mVtbl;                                                     // +0x00
    void* mRefVtbl;                                                  // +0x04
    void* deleting_dtor(unsigned flags);                             // 0x0051d5f0
};


struct AutoRefVector {
    SP::cImageDataRaw** mpBegin;                                     // +0x00
    SP::cImageDataRaw** mpEnd;                                       // +0x04
    SP::cImageDataRaw** erase(SP::cImageDataRaw** pos);              // 0x0051d270
    void resize(int n);                                              // 0x00421bf0
};

template <typename T>
inline T* CopyRange(T* dst, const T* first, const T* last)
{
    const size_t count = last - first;
    memcpy(dst, first, count * sizeof(T));
    return dst + count;
}

struct cCursorByteVec {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCap;
    void*    mAlloc;                                                 // +0x0c
    void Insert(uint8_t* position, uint32_t n, const uint8_t& value); // 0x005151b0
};

struct RCPtrVec {
    TextureRefPtr* mBegin;                                           // +0x00
    TextureRefPtr* mEnd;                                             // +0x04
    TextureRefPtr* mCap;                                             // +0x08
    int mAllocator;                                                  // +0x0c
    TextureRefPtr* mFixedBuf;                                        // +0x10
    void DoInsertValue(TextureRefPtr* pos, const TextureRefPtr* value); // 0x0051d300
};

// @ 0x004259e0
TextureRefPtr* PtrVector::erase(TextureRefPtr* first, TextureRefPtr* last)
{
    TextureRefPtr* dest;
    dest = MoveHelper(last, end, first);
    DestroyRange(dest, end);
    end -= (last - first);
    return first;
}

// @ 0x00425a80
void RefPtrVec::DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value)
{
    if (mpEnd != mpCapacity) {
        const TextureRefPtr* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) TextureRefPtr(*(mpEnd - 1));
        copy_backward_ref(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = mpEnd - mpBegin;
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        TextureRefPtr* const pNewData = DoAllocate(nNewSize);
        TextureRefPtr* pNewEnd = uninitialized_copy_ref(mpBegin, position, pNewData);
        ::new(pNewEnd) TextureRefPtr(value);
        ++pNewEnd;
        pNewEnd = uninitialized_copy_ref(position, mpEnd, pNewEnd);
        DoFree(mpBegin, mpCapacity - mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x004c6ae0
char** __cdecl FillCharRange(char** out, char* first, unsigned count, char* value)
{
    unsigned z = count;
    char* n = first;
    char v = *value;
    for (; z-- > 0; ++n)
        *n = v;
    *out = n;
    return out;
}

// Declarations the functions below use (from _at_004c0000.cpp).

// @ 0x004c6b30
int* __cdecl FUN_004c6b30(int* out, void* first, void* last, void* dst)
{    struct LocalHelper {
        static __forceinline void* Copy(void* first, void* last, void* dst) {
            char flag;
            {
                void* c = dst;
                void* b = last;
                void* a = first;
                flag = 1;
                (void)flag;
                return ((char*)b - (char*)a)
                       + (char*)((void*(__cdecl*)(void*, void*, int))memcpy)(
                           c, a, (char*)b - (char*)a);
            }
        }
    };
    void* r = LocalHelper::Copy(first, last, dst);
    *out = (int)r;
    return out;}

// Declarations the functions below use (from _at_004c0000.cpp).
// ---- items of slice s004c5200 end

// ---- items of slice s004c6190 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void H_429360();

typedef void (__thiscall *TC1)(void*, void*);

struct AllocTag { AllocTag() {} };

extern float g_01485378;

struct Cnt_6ba0 {
    volatile long n;
    __forceinline Cnt_6ba0() { _InterlockedExchange(&n, 0); }
};

struct Scalar0_6ba0 {
    int v;
    __forceinline Scalar0_6ba0() : v(0) {}
};

struct FixedVec14_6ba0 {
    int a, b, c;
    char buf[8];
    __forceinline FixedVec14_6ba0(const AllocTag& tag = AllocTag()) : a(0), b(0), c(0) {
        ((TC1)H_429360)(buf, (void*)&tag);
    }
};

struct VecC_6ba0 {
    int a, b, c;
    char buf[8];
    __forceinline VecC_6ba0() : a(0), b(0), c(0) {}
};

struct RefBase_6ba0 {
    Cnt_6ba0 cnt;
    virtual int AddRef();
    __forceinline RefBase_6ba0() {}
};

struct cEditorSkinObj : RefBase_6ba0 {
    Scalar0_6ba0 m08;
    FixedVec14_6ba0 m0c;
    FixedVec14_6ba0 m20;
    Scalar0_6ba0 m34;
    Scalar0_6ba0 m38;
    float m3c;
    FixedVec14_6ba0 m40;
    FixedVec14_6ba0 m54;
    FixedVec14_6ba0 m68;
    FixedVec14_6ba0 m7c;
    VecC_6ba0 m90;
    VecC_6ba0 ma4;
    Scalar0_6ba0 mb8;
    virtual int AddRef();
    cEditorSkinObj();
};

extern float g_01485378;

// @ 0x004c6ba0
cEditorSkinObj::cEditorSkinObj() : m3c(g_01485378)
{
}

// Declarations the functions below use (from _at_004c0000.cpp).
template <int N> inline void ScratchSlots_s004c_b340() { uint32_t s[N]; }

struct NodeWeightAllocator {
    NodeWeightAllocator(const AllocTag& tag);        // 0x00429360
    uint32_t pad[2];
};

struct NodeWeightVector {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    NodeWeightAllocator mAllocator;
    NodeWeightVector() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(AllocTag()) { ScratchSlots_s004c_b340<1>(); }
};

struct PlainVector {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    uint32_t mAlloc[2];
    PlainVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};

struct SkinBuildData {
    uint32_t mIndex;          // +0x00 (mesh-element index)
    uint32_t mf04;            // +0x04
    NodeWeightVector v1;      // +8
    PlainVector v2;           // +0x1c
    PlainVector v3;           // +0x30
    PlainVector v4;           // +0x44
    float    mf58;            // +0x58
    float    mf5c;            // +0x5c
    float    mf60;            // +0x60
    float    mf64;            // +0x64
    uint32_t mf68;            // +0x68
    PlainVector v5;           // +0x6c
    PlainVector v6;           // +0x80
    SkinBuildData();
};

// ---- declarations from SPBake/_at_004c0000.cpp used by 0x004c6df0..0x004cbf00
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
extern "C" char g_13f05a8[];
extern "C" char vtbl_cEditorResource[];
namespace SP { void SetShaderData(rw::graphics::EmbeddedState *); }
unsigned int StateCacheVertexStride(void *);
void StateCacheClearCount();
void StateCacheEnd();
extern uint32_t gPropGroup;                     // @ 0x15d8de8
extern unsigned g_015d91bc;                     // @ 0x15d91bc (default block property group)
struct Obj { Obj* FUN_00540470(int); };         // 0x00540470, defined in SPBake/_at_00540000.cpp
struct B_004c5e30 {  // defined in SPBake/SmallFunctions.cpp
    void FUN_004c5e30();  // 0x004c5e30
};
struct VertexRange;
int LockVertexRange(unsigned int, VertexRange*);  // 0x004cdd70
void FUN_00777c10();  // 0x00777c10

#pragma pack(push, 4)
struct IPropList { virtual void AddRef(); virtual void Release(); };
struct IPropPtr {
    IPropList* mp;
    IPropPtr() : mp(0) {}
    ~IPropPtr() { if (mp) mp->Release(); }
    void Reset() { if (mp) { IPropList* t = mp; mp = 0; t->Release(); } }
    IPropList* Get() { return mp; }
    IPropList** ResetAddr() { Reset(); return &mp; }
};
struct PropMgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual bool GetPropList(uint32_t type, uint32_t group, IPropList** out); };
struct SkinMgrB;
SkinMgrB* __cdecl GetSkinMgrB();                // @ 0x401010
#pragma intrinsic(_InterlockedExchange)
struct Cnt {
    volatile long n;
    Cnt() { _InterlockedExchange(&n, 0); }
};
class IRefCounted {
public:
    virtual int AddRef();
    virtual int Release();
};
struct CBlock {                     // 0x8c cRuntimeCreatureBlock
    char pad0[8];
    uint16_t flags;                 // +0x08
    char padA[0x84 - 0x0a];
    uint32_t group;                 // +0x84
    uint32_t instance;              // +0x88
    char pad8c[0x8c - 0x8c];
};
struct BlockArray {
    CBlock* mpBegin;
    CBlock* mpEnd;
    char pad[0xc];
    int size() { return (int)(mpEnd - mpBegin); }
};
struct Res : IRefCounted {
    char pad04[0x98 - 4];
    BlockArray mBlocks;             // +0x98
};
template <class T> struct AutoRef {
    T* mp;
    AutoRef(T* p = 0) : mp(p)
    {
        if (mp)
            mp->AddRef();
    }
    ~AutoRef()
    {
        if (mp)
            mp->Release();
    }
    T* get() const { return mp; }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
};
struct PropRef {                    // AutoRefCount<SP::cPropertyList>: one pointer
    SP::cPropertyList* mp;
    SP::cPropertyList** AsPPVoidParam() { return reinterpret_cast<SP::cPropertyList**>(reinterpret_cast<OwnPtrV1*>(this)->Reset()); }
    SP::cPropertyList** AsPPTypeParam() {
        if (mp) {
            SP::cPropertyList* old = mp;
            mp = 0;
            old->Release();
        }
        return &mp;
    }
};
struct VecAlloc {
    uint32_t a, b;
    VecAlloc(const AllocTag& tag = AllocTag());   // 0x00429360
};
struct BlockVec {
    PropRef* mpBegin;
    PropRef* mpEnd;
    PropRef* mpCapacity;
    uint32_t alloc[2];
    BlockVec(const AllocTag& tag = AllocTag()) { reinterpret_cast<Obj*>(this)->FUN_00540470(reinterpret_cast<int>(&tag)); }
    ~BlockVec();                                   // 0x004B5440
    void resize(unsigned n);                       // 0x00421BF0
    PropRef& operator[](int i) { return mpBegin[i]; }
};
struct ByteBuf_s004c6df0 {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint32_t alloc[2];
    ByteBuf_s004c6df0(const AllocTag& tag = AllocTag()) { reinterpret_cast<Obj*>(this)->FUN_00540470(reinterpret_cast<int>(&tag)); }
    ~ByteBuf_s004c6df0();                                    // 0x0041E5D0
    void resize(unsigned n);                       // 0x004C0410
    uint8_t& operator[](int i) { return mpBegin[i]; }
};
struct PlannerPtr {
    cTribePlanner* mp;
    PlannerPtr() : mp(0) {}
    ~PlannerPtr()
    {
        cTribePlanner** self = &mp;
        {
            uint32_t dead[3];      // inline-expansion frame of the retail dtor
        }
        if (*self)
            ((EA::RefCountTemplate<int>*)(*self))->Release();
    }
};
struct Vec40 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    Vec40(const AllocTag& tag = AllocTag()) : mpBegin(0), mpEnd(0), mpCapacity(0), alloc(tag) {}
    ~Vec40();                                      // 0x004CD530
};
struct Vec54 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    Vec54(const AllocTag& tag = AllocTag()) : mpBegin(0), mpEnd(0), mpCapacity(0), alloc(tag) {}
    ~Vec54();                                      // 0x004CDDD0
};
struct Vec68 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    Vec68(const AllocTag& tag = AllocTag()) : mpBegin(0), mpEnd(0), mpCapacity(0), alloc(tag) {}
    ~Vec68();                                      // 0x0041E090
};
struct Vec7c {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    Vec7c(const AllocTag& tag = AllocTag()) : mpBegin(0), mpEnd(0), mpCapacity(0), alloc(tag) {}
    ~Vec7c();                                      // 0x00454970
};
struct VecA4 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    VecAlloc alloc;
    VecA4(const AllocTag& tag = AllocTag()) : mpBegin(0), mpEnd(0), mpCapacity(0), alloc(tag) {}
    ~VecA4();                                      // 0x0041EB80
};
struct ThreadedObj {
    void Release();                                // 0x00404F90
};
struct ThreadedPtr {
    ThreadedObj* mp;
    ThreadedPtr() : mp(0) {}
    ~ThreadedPtr()
    {
        ThreadedObj** self = &mp;
        {
            uint32_t dead[11];     // inline-expansion frame of the retail dtor
        }
        if (*self)
            (*self)->Release();
    }
};
struct RectF {
    float left, top, right, bottom;
    RectF(const float& l, const float& t, const float& r, const float& b) : left(l), top(t), right(r), bottom(b) {}
};
struct RectVec {
    RectF* mpBegin;
    RectF* mpEnd;
    RectF* mpCapacity;
    VecAlloc alloc;
    RectVec(const AllocTag& tag = AllocTag()) : mpBegin(0), mpEnd(0), mpCapacity(0), alloc(tag) {}
    ~RectVec();                                    // 0x004748C0
    void resize(unsigned n, const RectF& value);   // 0x004CD710
};
struct RefBase {
    void* mVtbl;                      // +0x00
    Cnt cnt;                          // +0x04
    RefBase() : mVtbl((void*)kRefCountBaseVtbl) {}
    ~RefBase() { mVtbl = (void*)kRefCountBaseVtbl; }
};
struct SkinVtblBase : RefBase {
    SkinVtblBase() { mVtbl = (void*)&g_13f05a8; }
};
struct SkinObj_s004c_6df0 : SkinVtblBase {
    AutoRef<Res> mResource;           // +0x08
    BlockVec mBlockProps;             // +0x0c
    ByteBuf_s004c6df0 mNodeBlockMap;            // +0x20
    PlannerPtr mPlannerA;             // +0x34
    PlannerPtr mPlannerB;             // +0x38
    float mFloat;                     // +0x3c
    Vec40 mNodes;                     // +0x40
    Vec54 mBones;                     // +0x54
    Vec68 mBoneTransforms;            // +0x68
    Vec7c mVertexWeights;             // +0x7c
    RectVec mTextureSubRects;         // +0x90
    VecA4 mExtra;                     // +0xa4
    ThreadedPtr mThreaded;            // +0xb8

    SkinObj_s004c_6df0(Res* pResource);
    ~SkinObj_s004c_6df0();
};
template <int N> inline void ScratchSlots_s004c_a430() { uint32_t s[N]; }
struct RefCounted_s004ca430 {
    virtual void Unused(); // vptr at +0x0
    int   mnRefCount;      // +0x4
    int AddRef() {
        // double load, as emitted at /Od for this refcount template
        int n = mnRefCount + 1;
        mnRefCount = mnRefCount + 1;
        return n;
    }
    void Release();        // out of line (masked: 0x00453540)
};
class BigAbility : public RefCounted_s004ca430 {
public:
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d);
    static void operator delete(void*, size_t);
    BigAbility();
    uint32_t mPad[0x1c8 / 4];      // total size 0x1d0
};
class AbilityData : public RefCounted_s004ca430 {
public:
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d);
    static void operator delete(void*, size_t);
    AbilityData(float value);
    uint32_t mPad[0xf0 / 4];       // total size 0xf8
};
template <class T> class AutoRefCount_s004c_a430 {
public:
    AutoRefCount_s004c_a430() : mpObject(0) {}
    AutoRefCount_s004c_a430& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            ScratchSlots_s004c_a430<2>();
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* mpObject;
};
class IEditorManager {
public:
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
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
    virtual void Apply(void* pOwner, float value);   // +0x68
};
class IPropertyManager {
public:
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
    virtual bool Find(uint32_t key, void* pArchive, void** ppOut);   // +0x2c
};
class IPropertyList {
public:
    virtual void v00();
    virtual void Release();                                          // +0x4
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
    virtual bool GetProperty(uint32_t key, void** ppOut);            // +0x24
};
struct Property {   // the word at +0x12 is the property type
    float* GetFloat();                                  // 0x0041ea70
};
class EditorObject {
public:
    char pad00[8];
    void* mpOwner;                  // +0x8; +0x18 holds a resource key
    char pad0c[0x34 - 0xc];
    AutoRefCount_s004c_a430<BigAbility>  mPrimary;   // +0x34
    AutoRefCount_s004c_a430<AbilityData> mSecondary; // +0x38

    void Update(float value);
};
extern IEditorManager* g_pEditorManager;
#pragma pack(pop)
extern "C" void SkinPaintBuild(void* p1, void* p2, void* p3, void* p4, void* vs,
                             uint32_t a6, uint32_t a7, uint32_t a8, int a9, float a10) throw(...);
extern float g_01485378;                             // 0x01485378 _HK_REAL_ZERO
void pushShaderDataNull();  // pushShaderDataNull
extern float g_013f05ac;                             // 0x013f05ac part draw scale
template <class T> struct VectorT {                  // eastl::vector<T> (0x14 bytes)
    T* mpBegin; T* mpEnd; T* mpCapacity;
    uint32_t mAllocator[2];
    void FUN_00422740(int n, int fill);              // 0x00422740  resize(n, fill)
};
// 0x00422740 is the FixedVec64 constructor defined in SPGonzago/_at_00420000.cpp.
struct FixedVec64 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator;
    uint32_t mBuffer[64];
    FixedVec64(unsigned int n, int value);           // 0x00422740
};
struct Alloc { uint32_t pad[3]; };
struct VSet {
    int* mpBegin;                                    // +0x00
    int* mpEnd;                                      // +0x04
    uint32_t mPad[3];                                // +0x08
    VSet(const Alloc& a);                            // 0x00540470
    void FUN_00425990();                             // 0x00425990
};
// 0x004b0560 is Vec24::Wrapper defined in SPBake/_at_004b0000.cpp.
struct Vec24 {
    void Wrapper(void* a, void* b);                  // 0x004b0560
};
struct BoneEntry { uint32_t f0; uint32_t f4; };      // 8-byte mBones element
struct MeshElement {                                 // 0x8c-byte skin-mesh element
    uint16_t f00;                                    // +0x00
    int16_t  mParent;                                // +0x02
    int16_t  mNext;                                  // +0x04
    uint16_t f06;                                    // +0x06
    uint16_t mFlags;                                 // +0x08
    uint8_t  f0a;                                    // +0x0a
    uint8_t  mKind;                                  // +0x0b (1 = follow mNext)
    uint16_t mf0c;                                   // +0x0c  cap-code range begin
    uint8_t  mf0e;                                   // +0x0e
    uint8_t  mf0f;                                   // +0x0f
    uint8_t  mf10;                                   // +0x10  cap-code range length
    uint8_t  f11[3];                                 // +0x11
    Vector3  mPosA;                                  // +0x14
    Vector3  mPosB;                                  // +0x20
    float    mf2c;                                   // +0x2c
    uint8_t  f30[0x8c - 0x30];                       // +0x30
};
struct BoneWeightBuilder {                           // cSkinObject +0x7c
    uint32_t mPad[5];                                // +0x00 .. +0x13
    void FUN_004cd690(int count);                    // 0x004cd690
};
namespace SP {
struct cDirectPropertyList_s004c_b340 {
    float GetFloatProperty(uint32_t key);            // 0x006a2710
    int   GetIntProperty(uint32_t key);              // 0x006a2660
};
}
namespace SP {
}
namespace SP {
struct cRuntimeCreatureResource_s004c_b340 {
    uint8_t   pad00[0x18];                           // +0x00
    uint32_t  mf18;                                  // +0x18
    uint8_t   pad1c[0x98 - 0x1c];                    // +0x1c
    uint8_t*  mpElements;                            // +0x98  MeshElement array (0x8c bytes each)
    uint8_t*  mpElementsEnd;                         // +0x9c
    uint8_t   padA0[0xac - 0xa0];                    // +0xa0
    uint32_t* mpCapCodes;                            // +0xac  cap-code words (bone-weight keys)
};
}
namespace SP {
struct PairIF;
}
namespace SP {
struct VectorIF {
    void* mpBegin;                                   // +0x00
    void* mpEnd;                                     // +0x04
    void* mpCapacity;                                // +0x08
    uint32_t mAllocator[2];                          // +0x0c
    PairIF* FUN_00530c80(PairIF* first, PairIF* last);// 0x00530c80 erase(first, last)
};
}
namespace SP {
struct SimpleVectorU {
    uint32_t* mpBegin;                               // +0x00
    uint32_t* mpEnd;                                 // +0x04
    uint32_t* mpCapacity;                            // +0x08
    uint32_t  mAlloc[2];                             // +0x0c
    void FUN_00454860(void* v);                      // 0x00454860 push_back(const uint&)
};
}
namespace SP {
struct MeshPaintTarget {                             // cSkinObject +0x34 (paint/mesh holder)
    uint32_t  f00;                                   // +0x00
    uint32_t  f04;                                   // +0x04
    uint8_t*  mpPartBegin;                           // +0x08  0xc-byte part elements
    uint8_t*  mpPartEnd;                             // +0x0c
    uint8_t   pad10[0x30 - 0x10];                    // +0x10
    VectorIF  mVec30;                                // +0x30
    uint8_t   pad44[0x58 - 0x44];                    // +0x44
    VectorU32 mVec58;                                // +0x58
    uint8_t   pad64[0x90 - 0x64];                    // +0x64
    uint32_t* mpOut90;                               // +0x90  bone-weight output records (0x10 bytes each)
    VectorU32 mVertexList;                           // +0x94
    uint8_t   padA0[0xbc - 0xa0];                    // +0xa0
    VectorU32 mIndexList;                            // +0xbc
    uint8_t   padC8[0xe4 - 0xc8];                    // +0xc8
    SimpleVectorU mParts;                            // +0xe4  built SkinBuildData* list
    uint8_t   padF8[0x124 - 0xf8];                   // +0xf8
    VectorIF  mVec124;                               // +0x124
    uint8_t   pad138[0x1cc - 0x138];                 // +0x138
    uint32_t  mState;                                // +0x1cc
    void FUN_00509450();                             // 0x00509450
    void FUN_005098a0();                             // 0x005098a0
    void FUN_00509b20();                             // 0x00509b20
    void FUN_0050a0a0();                             // 0x0050a0a0
    void FUN_0050aac0(float f);                      // 0x0050aac0
    void FUN_00508fd0();                             // 0x00508fd0
    void FUN_005087b0();                             // 0x005087b0 TangentBuilder::BuildTangents
};
}
namespace SP {
struct cSkinObject_s004c_b340 {
    uint8_t   pad00[8];                              // +0x00
    cRuntimeCreatureResource_s004c_b340* mResource;             // +0x08
    uint8_t   pad0c[0x34 - 0x0c];                    // +0x0c
    MeshPaintTarget* mMesh;                          // +0x34
    uint32_t  mf38;                                  // +0x38
    uint8_t   pad3c[0x40 - 0x3c];                    // +0x3c
    VectorT<uint32_t> mVec40;                        // +0x40
    VectorT<BoneEntry> mBones;                       // +0x54
    VectorT<uint32_t> mVec68;                        // +0x68
    BoneWeightBuilder mBuilder;                      // +0x7c
    uint32_t* mBoneWeights90;                        // +0x90  per-element bone-weight records (0x10 bytes)

    bool BuildMesh();                                // 0x004cb340
    int  BuildBones();                               // 0x004cb820
};
}
struct EmbeddedState_s004cb340 {
    uint32_t SetVertexDescriptor();                  // 0x011EDCD0  ?SetVertexDescriptor@EmbeddedState_s004cb340@graphics@rw@@QAEIXZ
};
struct PartStateLink {
    uint32_t        f0;                              // +0x00
    EmbeddedState_s004cb340*  mpEmbedded;                      // +0x04
};
struct SkinPartArrays {
    uint32_t  f00;                                   // +0x00
    uint32_t  f04;                                   // +0x04
    Vector3*  mpRestPos;                             // +0x08  rest positions, indexed by mpIndexA[]
    uint32_t  f0c;                                   // +0x0c
    uint32_t  f10;                                   // +0x10
    uint32_t  f14;                                   // +0x14
    uint32_t  f18;                                   // +0x18
    Vector3*  mpBonePos;                             // +0x1c  bone positions, indexed by mpIndexB[]
    uint32_t  f20[14];                               // +0x20 .. +0x57
    int*      mpIndexA;                              // +0x58
    int*      mpIndexAEnd;                           // +0x5c
    uint32_t  f60;                                   // +0x60
    uint32_t  f64;                                   // +0x64
    uint32_t  f68;                                   // +0x68
    int*      mpIndexB;                              // +0x6c
};
struct SkinPartOwner {
    SkinPartArrays* mpPartArrays;                    // +0x00
    uint8_t         mPad[0x84];                      // +0x04 .. +0x87
};
struct PartCtx {
    uint32_t  mPad[8];                               // +0x00 .. +0x1f
    uint32_t  mVertexBase;                           // +0x20  running vertex count
    uint32_t  mPad24;                                // +0x24
    uint32_t  mPartCount;                            // +0x28  running part count
};
void __cdecl StateCacheDispatch(void* compiled);        // 0x011fd7b0
struct Vector3_s0041ddb0;
Vector3_s0041ddb0* __cdecl Vector3_Scale(Vector3_s0041ddb0* out, const float* s, const Vector3_s0041ddb0* v);  // 0x0041de40
struct SkinPartBuilder {
    uint32_t        mPad[6];                         // +0x00 .. +0x17
    PartStateLink*  mpState;                         // +0x18
    uint32_t        mPad1c[21];                      // +0x1c .. +0x6f
    uint8_t         mGate;                           // +0x70
    void FUN_004cbf00(void*, void*, PartCtx*);
};
#pragma pack(push, 4)
// @ 0x004c6df0
SkinObj_s004c_6df0::SkinObj_s004c_6df0(Res* pResource)
: mResource(pResource), mFloat(0.0f)
{
    CBlock* blocks = pResource->mBlocks.mpBegin;
    int numBlocks = pResource->mBlocks.size();
    mBlockProps.resize(numBlocks);
    ScratchSlots<3>();
    for (int i = 0; i < numBlocks; i++) {
        if (!SP::PropertyManager()->GetPropertyList(blocks[i].instance, blocks[i].group, mBlockProps[i].AsPPVoidParam())) {
            SP::PropertyManager()->GetPropertyList(0x4f5f8ce, g_015d91bc, mBlockProps[i].AsPPTypeParam());
        }
    }

    int numNodes = 0;
    for (int j = 0; j < numBlocks; j++)
        numNodes += (blocks[j].flags & 2) ? 2 : 1;
    mNodeBlockMap.resize(numNodes);
    ScratchSlots<3>();

    for (int k = 0, node = 0; k < numBlocks; k++) {
        if (blocks[k].flags & 2) {
            mNodeBlockMap[node++] = (uint8_t)k;
        }
        mNodeBlockMap[node++] = (uint8_t)k;
    }

    mTextureSubRects.resize(numBlocks, RectF(0.0f, 0.0f, 1.0f, 1.0f));
    ScratchSlots<2>();
}

// @ 0x004c72f0
SkinObj_s004c_6df0::~SkinObj_s004c_6df0()
{
    *(void**)this = (void*)g_13f05a8;
}
#pragma pack(pop)

// @ 0x004ca430
void EditorObject::Update(float value)
{
    struct Inc1 { static __forceinline int Run(RefCounted_s004ca430* p) { return p->mnRefCount++ + 1; } };

    struct LRefB {
        BigAbility* mpObject;
        __forceinline LRefB& operator=(BigAbility* pObject) {
            if (pObject != mpObject) {
                BigAbility* const pTemp = mpObject;
                uint32_t hole[3];
                if (pObject)
                    Inc1::Run(pObject);
                mpObject = pObject;
                if (pTemp)
                    pTemp->Release();
            }
            return *this;
        }
    };
    struct LRefA {
        AbilityData* mpObject;
        __forceinline LRefA& operator=(AbilityData* pObject) {
            if (pObject != mpObject) {
                AbilityData* const pTemp = mpObject;
                uint32_t hole[3];
                if (pObject)
                    Inc1::Run(pObject);
                mpObject = pObject;
                if (pTemp)
                    pTemp->Release();
            }
            return *this;
        }
    };

    if (mPrimary == 0) {
        *(LRefB*)&mPrimary = new ("Editor", 0, 0, 0, 0) BigAbility();
    }

    if (mSecondary == 0) {
        *(LRefA*)&mSecondary = new ("Editor", 0, 0, 0, 0) AbilityData(0.01f);
    }

    if (value == -1.0f) {
        struct OwnerRes { char pad[0x18]; uint32_t mKey; };
        struct OwnerPtr { OwnerRes* mp; __forceinline OwnerRes* operator->() const { return mp; } };
        uint32_t configKey = 0;
        uint32_t verb = FUN_004bb860((*(OwnerPtr*)&mpOwner)->mKey);
        if (verb == 0x438f6347)
            configKey = 0x1c7eca95;
        else if (verb == 0x3d97a8e4)
            configKey = 0x3615a30b;
        else if (verb == 0x2b978c46)
            configKey = 0x465c50ba;

        value = 0.028f;
        if (configKey != 0) {
            const uint32_t propId = 0x711306ce;
            IPropPtr list;
            if (((PropMgr*)SP::PropertyManager())->GetPropList(configKey, gPropGroup, list.ResetAddr())) {
                struct H {
                    static __forceinline void Get(IPropertyList* pl, float& out) {
                        if (pl != 0) {
                            Property* pProp;
                            uint32_t unusedSlot;
                            if (pl->GetProperty(0x711306ce, (void**)&pProp)) {
                                if (*(uint16_t*)((char*)pProp + 0x12) == 0xd) {
                                    out = *((EA::Variant*)pProp)->GetFloat();
                                }
                            }
                        }
                    }
                };
                H::Get((IPropertyList*)list.Get(), value);
            }
        }
    }

    ((IEditorManager*)GetSkinMgrB())->Apply(this, value);
}

// @ 0x004cb340
namespace SP {
bool cSkinObject_s004c_b340::BuildMesh()
{
    cRuntimeCreatureResource_s004c_b340* res = mResource;
    MeshElement* elems = (MeshElement*)res->mpElements;
    int count = (int)(res->mpElementsEnd - res->mpElements) / 0x8c;
    if (count == 0)
        return false;

    cDirectPropertyList_s004c_b340* props = ((cDirectPropertyList_s004c_b340*)SP::sAppProperties);
    float fScale = ((SP::cDirectPropertyList*)props)->GetFloatProperty(0xa0304059u);
    int   prop   = ((SP::cDirectPropertyList*)props)->GetIntProperty(0x4f6a84fdu);
    int   boneCount = (int)(mBones.mpEnd - mBones.mpBegin) >> 3;
    int   maxIdx = elems[count - 1].mParent + 1;

    VectorT<int> map;
    new ((void*)&map) FixedVec64(maxIdx, -1);
    int* mapArr = map.mpBegin;
    for (int i = 0; i < count; ++i) {
        if (elems[i].mParent != -1) {
            if ((elems[i].mFlags & 2) != 0)
                mapArr[elems[i].mParent - 1] = i;
            mapArr[elems[i].mParent] = i;
        }
    }

    Alloc alloc;
    VSet vs(alloc);
    ((B_004c5e30*)&vs)->FUN_004c5e30();
    ((Vec24*)&vs)->Wrapper((void*)boneCount, (void*)0);
    int* out = vs.mpBegin;
    for (int i = 0; i < count; ++i) {
        int j = i;
        while (elems[j].mKind == 1)
            j = elems[j].mNext;
        out[i] = j;
    }
    for (int k = count; k < boneCount; ++k) {
        int j = elems[mapArr[mBones.mpBegin[k].f4]].mNext;
        while (elems[j].mKind == 1)
            j = elems[j].mNext;
        out[k] = j;
    }

    MeshPaintTarget* mesh = mMesh;
    if (mesh->mVertexList.empty())
        mesh->FUN_00509450();
    if (mesh->mIndexList.empty())
        mesh->FUN_005098a0();

    bool useScale = (FUN_004bb860(res->mf18) == 0x2b978c46u);
    int  meshCount = (int)(mesh->mpPartEnd - mesh->mpPartBegin) / 0xc;
    mBuilder.FUN_004cd690(meshCount);
    float param = useScale ? fScale : g_01485378;
    SkinPaintBuild(&mBuilder, &mVec40, &mBones, &mVec68, &vs, mf38,
                 (uint32_t)mesh, (uint32_t)res, prop, param);
    for (int* p = vs.mpBegin; p < vs.mpEnd; ++p) {}
    vs.FUN_00425990();
    for (int* p = map.mpBegin; p < map.mpEnd; ++p) {}
    ((StrWriter*)&map)->Free();
    return true;
}
}  // namespace SP

// @ 0x004cbdf0
SkinBuildData::SkinBuildData()
{}

// @ 0x005151b0
void cCursorByteVec::Insert(uint8_t* position, uint32_t n, const uint8_t& value)
{
    int* __cdecl FUN_004c6b30(int*, void*, void*, void*);   // 0x004c6b30
    struct H {
        static __forceinline void Cp2(int* po, uint8_t* f, uint8_t* l, uint8_t* d)
        {
            uint8_t* c = d;
            uint8_t* b = l;
            uint8_t* a = f;
            bool x = true;
            bool y = true;
            (void)x; (void)y;
            FUN_004c6b30(po, a, b, c);
        }
        static __forceinline void Cp1(uint8_t* volatile f, uint8_t* volatile l, uint8_t* volatile d)
        {
            int x;
            uint32_t n;
            uint8_t* b = d;
            uint8_t* s2 = l;
            uint8_t* o = f;
            (void)n;
            Cp2(&x, o, s2, b);
        }
        static __forceinline void MoveBack(uint8_t* f, uint8_t* l, uint8_t* e)
        {
            bool b = false;
            bool a = false;
            bool c = true;
            (void)a; (void)b; (void)c;
            memmove(e - (l - f), f, l - f);
        }
        static __forceinline void Fl2(uint8_t* p, uint32_t cnt, const uint8_t& v)
        {
            uint8_t* pbeg = p;
            char* aa;
            FillCharRange(&aa, (char*)pbeg, cnt, (char*)&v);
        }
        static __forceinline void Fl1(uint8_t* volatile p, uint32_t cnt, const uint8_t& v)
        {
            uint32_t res;
            uint8_t* ret = p;
            (void)res;
            Fl2(ret, cnt, v);
        }
        static __forceinline uint8_t* MovePod(const uint8_t* f, const uint8_t* l, uint8_t* dst)
        {
            return (uint8_t*)memcpy(dst, f, l - f) + (l - f);
        }
        static __forceinline uint8_t* Move(const uint8_t* f, const uint8_t* l, uint8_t* dst)
        {
            bool d;
            bool c = true;
            (void)c;
            uint8_t* a = MovePod(f, l, dst);
            d = true;
            (void)d;
            return a;
        }
        static __forceinline void Dealloc(void* q)
        {
            void* r = q;
            operator delete[](r);
        }
        static __forceinline void DoFree(uint8_t* p, uint32_t n)
        {
            (void)n;
            if (p && ((uint32_t*)p)[-1])
                Dealloc(p);
        }
    };
    if (n <= (uint32_t)(mpCap - mpEnd)) {
        if (n > 0) {
            const char vSaved = value;
            const uint32_t nTail = mpEnd - position;
            uint8_t* pPrevEnd = mpEnd;
            if (n < nTail) {
                H::Cp1(mpEnd - n, mpEnd, mpEnd);
                mpEnd = mpEnd + n;
                H::MoveBack(position, pPrevEnd - n, pPrevEnd);
                memset(position, vSaved, (position + n) - position);
            } else {
                H::Fl1(mpEnd, n - nTail, *(const uint8_t*)&vSaved);
                mpEnd += n - nTail;
                H::Cp1(position, pPrevEnd, mpEnd);
                mpEnd += nTail;
                memset(position, vSaved, pPrevEnd - position);
            }
        }
    } else {
        uint32_t nPrevSize;
        uint32_t nNewCap = (nPrevSize = mpEnd - mpBegin) ? nPrevSize * 2 : 1;
        uint32_t nNewSize = nNewCap > nPrevSize + n ? nNewCap : nPrevSize + n;
        uint8_t* pNewData = nNewSize ? static_cast<uint8_t*>(EASTL_Allocate(&mAlloc, nNewSize, 1, 0)) : 0;
        uint8_t* pNewEnd = H::Move(mpBegin, position, pNewData);
        H::Fl1(pNewEnd, n, value);
        pNewEnd = H::Move(position, mpEnd, pNewEnd + n);
        H::DoFree(mpBegin, mpCap - mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// @ 0x004cbf00
void SkinPartBuilder::FUN_004cbf00(void* a2, void* a3, PartCtx* ctx)
{
    (void)a2; (void)a3;
    struct V3 { float x, y, z; };
    struct H {
        static __forceinline uint8_t Fmt(uint8_t* p) { return p[0xf]; }
        static __forceinline const int& Min(const int& a, const int& b) { return (a < b) ? a : b; }
        static __forceinline void Pad2() { uint32_t pad[2]; (void)pad; }
    };
    struct IdxVec {
        int* mpBegin;
        int* mpEnd;
        __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    };

    SkinPartArrays* fb = ((SkinPartOwner*)((uint8_t*)this - 0x88))->mpPartArrays;
    if (this->mpState == 0 || fb == 0)
        return;

    EmbeddedState_s004cb340* fall = this->mpState->mpEmbedded;
    if (H::Fmt((uint8_t*)fall->SetVertexDescriptor()) != 0x18)
        return;

    pushShaderDataNull();
    SP::SetShaderData((rw::graphics::EmbeddedState *)fall);
    uint32_t u;
    ((void (__cdecl*)(EmbeddedState_s004cb340*, uint32_t*))&StateCacheDispatch)(fall, &u);
    int q = StateCacheVertexStride(fall);
    int verts = ((IdxVec*)&fb->mpIndexA)->size();
    int v = 0;
    q -= q % 3;
    float f = (this->mGate != 0) ? g_013f05ac : g_01485378;
    int* p = fb->mpIndexA;
    int* y = fb->mpIndexB;
    V3* factors = (V3*)fb->mpRestPos;
    V3* g = (V3*)fb->mpBonePos;
    ctx->mVertexBase += (uint32_t)verts;

    while (verts > 0) {
        int chunk = H::Min(verts, q);
        H::Pad2();
        struct Chunk {
            int mCount;
            int mPad;
            unsigned char* mpOut;
            __forceinline void Write(const V3& val) {
                memcpy(mpOut, &val, sizeof(V3));
                mpOut += sizeof(V3);
            }
        } rec;
        rec.mCount = chunk;
        rec.mPad = 0;
        rec.mpOut = 0;
        if (LockVertexRange(chunk, (VertexRange*)&rec)) {
            int r = v;
            int lo = v + chunk;
            for (; r < lo; ++r) {
                V3 z;
                V3 hi;
                rec.Write(*((V3*(__cdecl*)(V3*, V3*, V3*))&rw::math::fpu::operator+)(
                    &hi,
                    &factors[p[r]],
                    ((V3*(__cdecl*)(V3*, float*, V3*))&Vector3_Scale)(&z, &f, &g[y[r]])));
                rec.Write(g[y[r]]);
            }
            StateCacheEnd();
            ctx->mPartCount += 1;
        }
        v += chunk;
        verts -= chunk;
    }
    StateCacheClearCount();
    FUN_00777c10();}

#pragma optimize("y", off)
struct il2c_e28_s00515650 { char x[28]; };
__forceinline int il2c_mv28_011e0744_s00515650(int& d, int& f, int& l) { return (int)((il2c_e28_s00515650*)memcpy((void*)d, (const void*)f, (unsigned int)(l - f)) + ((il2c_e28_s00515650*)l - (il2c_e28_s00515650*)f)); }
// @ 0x00515650
void** RangeInsertOut(void** out, void* first, int last, void* dst)
{
    int v_l24_m = (int)dst;
    int v_l20_j = last;
    int v_l16 = (int)first;
    unsigned char v_l9 = 1;
    int v_l8 = (int)il2c_mv28_011e0744_s00515650(v_l24_m, v_l16, v_l20_j);
    *(int*)(char*)out = v_l8;
    return (void**)out;
}
#pragma optimize("", on)

// @ 0x00516ac0
void FastMemCopy(void* dst, const void* src, unsigned int n)
{
    uint8_t* d = static_cast<uint8_t*>(dst);
    const uint8_t* s = static_cast<const uint8_t*>(src);
    for (unsigned int i = 0; i < n; ++i)
        d[i] = s[i];
}

// @ 0x00516ba0
namespace nSPSkinner {
cMeshAORenderRetail::cMeshAORenderRetail()
{}
}  // namespace nSPSkinner

// @ 0x00516c30
namespace nSPSkinner {
cMeshAORenderRetail::~cMeshAORenderRetail()
{}
}  // namespace nSPSkinner

// @ 0x00516ca0
namespace nSPSkinner {
void cMeshAORenderRetail::Load(uint32_t instance, uint32_t group)
{
    RegisterGameModelWithBox(this, instance, group);
    ResourceKey key(instance, 0xe6bce5, group);
    SP::ResourceManager()->GetLoadedResource(key.AsKey(), &mResource);
}
}  // namespace nSPSkinner

// @ 0x00516d30
namespace nSPSkinner {
void cMeshAORenderRetail::Unload()
{
    FUN_006ad050((char*)(mResource.get()));
    mResource = 0;
}
}  // namespace nSPSkinner

// @ 0x00516da0
namespace nSPSkinner {
void cMeshAORenderRetail::Dispatch(uint32_t a, uint32_t b, SP::cRenderStats* pContext)
{
    if (!mStaticBuffer.get())
        return;
    SP::cMaterial* pMaterial = SP::MaterialManager()->GetMaterial(0x320adfd3);
    if (!pMaterial)
        return;
    mStaticBuffer->Dispatch(pContext, pMaterial->mStates[0]);
}
}  // namespace nSPSkinner

// @ 0x00516e10
namespace nSPSkinner {
bool cMeshAORenderRetail::GetBoundingBox(AOBoundingBox& box, float& radius)
{
    box.mMin = Vec3f(-1.0f, -1.0f, 0.0f);
    box.mMax = Vec3f(1.0f, 1.0f, 1.0f);
    radius = 2.0f;
    return false;
}
}  // namespace nSPSkinner

// @ 0x00516eb0
namespace nSPSkinner {
void cMeshAORenderRetail::Rebuild()
{
    const rw::math::fpu::Vector3Template<float, 0>* n24;
    unsigned char* bucket;
    const unsigned int* where;
    cMesh* t32;
    const unsigned int* base;
    int other;
    const unsigned int* p38;
    int g;
    int end;
    SP::cMaterial* b;
    const cSPVector2* t26;
    int t36;
    const rw::math::fpu::Vector3Template<float, 0>* alloc;

    mStaticBuffer = 0;
    if (!GetPaintSystem())
        return;
    b = SP::MaterialManager()->GetMaterial(0x320adfd3);
    t32 = PaintMeshOf(PaintSystem());
    if (!b || !t32 ||
        static_cast<const VectorU32*>(static_cast<const void*>(&t32->mVertexIndices_TV))->empty())
        return;
    ((::cStaticBufferDraw_s007a_41c0*)StaticBufferDrawOps::spInstance)->Ctor((unsigned int)(b->mStates[0]), 2, 4, 0);
    g = t32->mVertexIndices_TV.size();
    end = 0;
    alloc = t32->mVertices.mpBegin;
    n24 = t32->mNormals.mpBegin;
    p38 = t32->mVertexIndices_TV.mpBegin;
    base = t32->mNormalIndices_TV.mpBegin;
    t26 = t32->mTextureCoordinates.mpBegin;
    where = t32->mTextureIndices_TV.mpBegin;
    while (end < g) {
        t36 = StaticBufferDrawOps::spInstance->GetVertexBuffer(g - end, &bucket, &other);
        if (other == 0x24 && t36 > 0) {
            for (int idx = end, pBegin = end + t36; idx < pBegin; ++idx) {
                *static_cast<rw::math::fpu::Vector3Template<float, 0>*>(static_cast<void*>(bucket)) = alloc[p38[idx]];
                bucket += sizeof(cSPVector3);
                *static_cast<rw::math::fpu::Vector3Template<float, 0>*>(static_cast<void*>(bucket)) = n24[base[idx]];
                bucket += sizeof(cSPVector3);
                bucket[3] = 0xff;
                bucket[2] = 0xff;
                bucket[1] = 0xff;
                bucket[0] = 0xff;
                bucket += 4;
                *static_cast<uint64_t*>(static_cast<void*>(bucket)) =
                    *static_cast<const uint64_t*>(static_cast<const void*>(&t26[where[idx]]));
                bucket += sizeof(cSPVector2);
            }
            StaticBufferDrawOps::spInstance->Unlock();
            end += t36;
        }
    }
    StaticBufferDrawOps::spInstance->End(&mStaticBuffer);
}
}  // namespace nSPSkinner

// @ 0x00517160
void cJobBase::Run(int, int, int, int)
{
    nSPSkinner::cPaintMaterial* material = PaintMaterialOf(PaintSystem());
    if (material && material->mComponents[0]) {
        int nSteps = RetailAppSystem()->IsMultiCore() ? 4 : 1;
        for (int i = 0; !mbDone && i < nSteps; ++i)
            mbDone = Step();
        if (!mbDone) {
            JobDesc desc;
            desc.mPriority = 10;
            Renderer_0067dd50()->AddJob(this, 0, &desc);
        }
    } else {
        mbDone = true;
    }
}

// @ 0x00517240
JobDesc::JobDesc()
{
    mPriority = 1;
    m04 = 0;
    mb08 = true;
    m0c[0] = 0; m0c[1] = 0; m0c[2] = 0; m0c[3] = 0;
    m0c[4] = 0; m0c[5] = 0; m0c[6] = 0; m0c[7] = 0;
}

// @ 0x005172c0
void cJobBase::Schedule()
{
    if (!mbDone) {
        JobDesc desc;
        desc.mPriority = 10;
        Renderer_0067dd50()->AddJob(this, 0, &desc);
    }
}

// @ 0x00517310
cAOBakeJob::cAOBakeJob(OutOfLineVector<int>* pItems, bool b)
{
    mpItems = pItems;
    m14[0] = 0; m14[1] = 0; m14[2] = 0; m14[3] = 0; m14[4] = 0; m14[5] = 0;
    mb2c = b;
    mbDone = reinterpret_cast<const VectorU32*>(pItems)->empty();
    ScratchSlots<2>();
}

// @ 0x005173a0
cJobBase::cJobBase()
    : mbDone(false) {}

// @ 0x00517430
namespace nSPSkinner {
bool cPaintRenderJob::RenderInternal()
{
    cPaintMaterial* mat = GetPaintSystem()->mpMaterial.get();
    cPaintList* list = mPaintList;
    if (!((unsigned)mBatchIdx < (unsigned)list->mBatches.size()))
        return true;

    if (mStage == 0) {
        int total = 0;
        cPaintList::Batch* p = list->mBatches.begin() + mBatchIdx;
        int n = static_cast<int>(list->mBatches.size()) - mBatchIdx;
        while (n > 0) {
            int nv = p->mVertices;
            if (total + nv > 0x8ca0)
                break;
            total += nv;
            n--;
            p++;
        }
        mVBBatches = p - (list->mBatches.begin() + mBatchIdx);
        int first = list->mBatches.begin()[mBatchIdx].mFirstVertex;
        mVBStart = first & ~1;
        mVBCount = (first & 1) + total;

        VertexBuffer* vb = mat->mVtxBuf;
        int count = mVBCount;
        if (count == 0)
            count = vb->m_numVertices;
        unsigned char stride = vb->m_desc->m_stride;
        void* dst = vb->D3D9Lock(6, vb->m_base * stride, stride * count);
        VertexBuffer* locked = 0;
        if (dst)
            locked = vb;
        if (locked) {
            mLockFailCount = 0;
            FastMemCopy(dst, list->mVertices.mpBegin + mVBStart, mVBCount * sizeof(cPaintList::Vertex));
            mat->mVtxBuf->Unlock();
        } else {
            mLockFailCount = mLockFailCount + 1;
            if (mLockFailCount > 5)
                return true;
            return false;
        }
    } else {
        const VertexDescriptor* vd = mat->mVtxDesc;
        if (!(*(const VertexDescriptor**)&g_vertexDescriptor) || !VertexDescriptor::AreEqual((*(const VertexDescriptor**)&g_vertexDescriptor), vd))
            g_softStateUpdated |= 0x100000;
        (*(const VertexDescriptor**)&g_vertexDescriptor) = vd;
        GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0 *)(*(const VertexDescriptor**)&g_vertexDescriptor));

        ID3D9DeviceProxy* dev = g_d3dDevice;
        StreamSlot* slots = g_streams;
        void* vbp = mat->mVtxBuf->m_d3dVB;
        unsigned vcount = mat->mVtxBuf->m_base;
        dev->SetStreamSource(0, vbp, vcount * 0x1c, 0x1c);
        slots[0].vb = vbp;
        slots[0].off = mat->mVtxBuf->m_base * 0x1c;
        slots[0].stride = 0x1c;
        for (int s = 1; s < 4; s++) {
            if (slots[s].vb != 0) {
                dev->SetStreamSource(s, 0, 0, 0);
                slots[s].vb = 0;
                slots[s].off = 0;
                slots[s].stride = 0;
            }
        }

        int st = mStage - 1;
        ::RTTBufferOps9640* buf;
        if (st == 0)
            buf = static_cast< ::RTTBufferOps9640*>(mat->mComponents[0]);
        else
            buf = static_cast< ::RTTBufferOps9640*>(mat->mComponents[1]);
        buf->BeginDraw();
        if (st == 0)
            buf->Set(true, true, true, false);
        else if (st == 1)
            buf->Set(true, false, false, false);
        else if (st == 2)
            buf->Set(false, false, true, false);
        else
            buf->Set(false, true, false, false);

        SP::cTextureInstance* defTex = ((RetailTextureManager* (*)())&SP::TextureManager)()->GetTexture(0xbd77bb98, 0, 0);
        if (defTex)
            _InterlockedExchangeAdd((volatile long*)&defTex->mRefCount, 1);

        cPaintList::Batch* cur = list->mBatches.begin() + mBatchIdx;
        cPaintList::Batch* end = cur + mVBBatches;
        for (; cur < end; cur++) {
            SP::cTextureInstance* dt = defTex;
            if (!(dt->mFlags & SP::cTextureInstance::kFlagLoaded))
                ((RetailTextureManager* (*)())&SP::TextureManager)()->StallUntilLoaded(dt);
            Raster* tex0 = dt->mRaster;
            Raster* tex1 = 0;

            if (st == 0 && cur->mIdentityPass != 1) {
                if (cur->mBrush[0])
                    tex0 = ResolveRaster(cur->mBrush[0]);
                if (tex0) {
                    switch (cur->mBlendModes[0]) {
                    case 2: buf->material = 0x262bf86f; break;
                    case 3: buf->material = 0x28fedd44; break;
                    case 4: buf->material = 0x7d02141c; break;
                    case 5: buf->material = 0xd1663766; break;
                    default: buf->material = 0xae08f862;
                    }
                }
            } else if (st == 1) {
                if (cur->mBrush[1])
                    tex0 = ResolveRaster(cur->mBrush[1]);
                if (cur->mBrush[2])
                    tex1 = ResolveRaster(cur->mBrush[2]);
                if (tex1 == 0) {
                    if (tex0) {
                        switch (cur->mBlendModes[1]) {
                        case 2: buf->material = 0xb9ac2ae2; break;
                        case 3: buf->material = 0xc6ced15d; break;
                        case 4: buf->material = 0x4db46b47; break;
                        case 5: buf->material = 0x1b675065; break;
                        default: buf->material = 0x5ce94d87;
                        }
                    }
                } else {
                    switch (cur->mBlendModes[1]) {
                    case 2: buf->material = 0x9a88e7b3; break;
                    case 3: buf->material = 0x9d5bcc90; break;
                    case 4: buf->material = 0xf605e298; break;
                    case 5: buf->material = 0x059c333a; break;
                    default: buf->material = 0x408e6ca6;
                    }
                    {
                        cSPVector4 v(1.0f, 0.0f, 0.0f, 0.0f);
                        if (buf->maxparam <= 0)
                            buf->maxparam = 1;
                        buf->params[0] = v;
                    }
                }
            } else if (st == 2) {
                if (cur->mBrush[1])
                    tex0 = ResolveRaster(cur->mBrush[1]);
                if (cur->mBrush[2])
                    tex1 = ResolveRaster(cur->mBrush[2]);
                if (tex1 == 0) {
                    if (tex0) {
                        switch (cur->mBlendModes[2]) {
                        case 2: buf->material = 0x9ecf875f; break;
                        case 3: buf->material = 0x81f1ebb4; break;
                        case 4: buf->material = 0x162c01ec; break;
                        case 5: buf->material = 0xb6fb2576; break;
                        default: buf->material = 0x1b481432;
                        }
                    }
                } else {
                    switch (cur->mBlendModes[2]) {
                    case 2: buf->material = 0x9a88e7b3; break;
                    case 3: buf->material = 0x9d5bcc90; break;
                    case 4: buf->material = 0xf605e298; break;
                    case 5: buf->material = 0x059c333a; break;
                    default: buf->material = 0x408e6ca6;
                    }
                    {
                        cSPVector4 v(0.0f, 0.0f, 1.0f, 0.0f);
                        if (buf->maxparam <= 0)
                            buf->maxparam = 1;
                        buf->params[0] = v;
                    }
                }
            } else if (st == 3 && cur->mIdentityPass != 0) {
                if (cur->mBrush[0])
                    tex0 = ResolveRaster(cur->mBrush[0]);
                if (tex0) {
                    if (cur->mIdentityPass == 1) {
                        switch (cur->mBlendModes[0]) {
                        case 2: buf->material = 0x262bf86f; break;
                        case 3: buf->material = 0x28fedd44; break;
                        case 4: buf->material = 0x7d02141c; break;
                        case 5: buf->material = 0xd1663766; break;
                        default: buf->material = 0xae08f862;
                        }
                    } else {
                        buf->material = 0x82d83269;
                    }
                }
            } else {
                tex0 = 0;
            }

            if (tex0) {
                int firstVert = cur->mFirstVertex - mVBStart;
                unsigned verts = cur->mVertices;
                cPaintList::Batch* nx = cur;
                for (;;) {
                    cPaintList::Batch* nn = nx + 1;
                    if (!(nn < end))
                        break;
                    if (nx->mBrush[0] != nn->mBrush[0] || nx->mBrush[1] != nn->mBrush[1] ||
                        nx->mBrush[2] != nn->mBrush[2])
                        break;
                    if (nx->mBlendModes[st] != nn->mBlendModes[st])
                        break;
                    if (st == 0 && nn->mIdentityPass == 1)
                        break;
                    if (st == 3 && nn->mIdentityPass == 0)
                        break;
                    verts += nn->mVertices;
                    nx = nn;
                }
                cur = nx;
                RTTSetTexture(buf, 0, tex0);
                RTTSetTexture(buf, 1, tex1);
                CompiledState* cs = buf->PrepareState();
                cs->Dispatch();
                GlobalState_D3D9Sync();
                if ((*(const VertexDescriptor**)&g_vertexDescriptor) != mat->mVtxDesc) {
                    const VertexDescriptor* vd2 = mat->mVtxDesc;
                    if (!(*(const VertexDescriptor**)&g_vertexDescriptor) || !VertexDescriptor::AreEqual((*(const VertexDescriptor**)&g_vertexDescriptor), vd2))
                        g_softStateUpdated |= 0x100000;
                    (*(const VertexDescriptor**)&g_vertexDescriptor) = vd2;
                    GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0 *)(*(const VertexDescriptor**)&g_vertexDescriptor));
                }
                void (__cdecl* fn)(int) = g_shader->mApplyFn;
                fn(0);
                g_softStateUpdated = 0;
                if (verts != 0 && verts <= mat->mVtxBuf->m_numVertices)
                    dev->DrawPrimitive(4, firstVert, verts / 3);
            }
        }
        buf->Set(true, true, true, true);
        buf->EndDraw();
        if (defTex)
            TextureInstanceRelease(defTex);
    }

    mStage = mStage + 1;
    if (mStage == 4 && mSkipIdentity)
        mStage = mStage + 1;
    if (mStage > 4) {
        mStage = 0;
        mBatchIdx = mBatchIdx + mVBBatches;
        if (mBatchIdx == list->mBatches.size())
            return true;
    }
    return false;
}
}  // namespace nSPSkinner

// @ 0x005182f0
namespace nSPSkinner {
bool cPaintRenderJob::Render()
{
    if (RetailAppSystem()->IsMultiCore()) {
        for (int i = 0; i < 0xc || mStage != 0; ++i) {
            if (RenderInternal())
                return true;
        }
        return false;
    } else {
        if ((mStage == 0) && RenderInternal())
            return true;
        if ((mStage == 2) && RenderInternal())
            return true;
        if ((mStage == 3) && RenderInternal())
            return true;
        return RenderInternal();
    }
}
}  // namespace nSPSkinner

namespace nSPSkinner {
struct Vec2f_3c0 {
    float x, y;
    inline Vec2f_3c0() {}
    inline Vec2f_3c0(const float& x_, const float& y_) { x = x_; y = y_; }
};
struct Vec3f_3c0 {
    float x, y, z;
};
struct Vec4f_3c0 {
    float x, y, z, w;
    inline Vec4f_3c0() {}
    inline Vec4f_3c0(float x_, float y_, const float& z_, const float& w_) { x = x_; y = y_; z = z_; w = w_; }
};
template <uint8_t R, uint8_t G, uint8_t B, uint8_t A>
inline uint32_t PackRGBA_3c0()
{
    uint8_t c[4] = { R, G, B, A };
    return *(uint32_t*)c;
}
struct CreatureBlockRetail_3c0 {
    uint8_t pad00[0x8c];
};
struct CreatureResourceRetail_3c0 {
    uint8_t pad00[0x98];
    eastl::vector<CreatureBlockRetail_3c0, eastl::sp_vector_allocator> mBlocks;
};
static inline void SetParam_3c0(::RTTBufferOps9640* buf, int idx, const Vec4f_3c0& v)
{
    if (buf->maxparam <= idx)
        buf->maxparam = idx + 1;
    *reinterpret_cast<Vec4f_3c0*>(&buf->params[idx]) = v;
}
static inline void SetTex_3c0(::RTTBufferOps9640* buf, int idx, Raster* raster)
{
    if (raster != 0 && buf->maxtexture <= idx)
        buf->maxtexture = idx + 1;
    buf->textures[idx] = raster;
}
// @ 0x005183c0
bool cPaintDilateJob::Render()
{
    Vec2f_3c0 zeroUV;
    zeroUV.x = kZero;
    zeroUV.y = kZero;
    Vec3f_3c0 zeroNormal;
    zeroNormal.x = kZero;
    zeroNormal.y = kZero;
    zeroNormal.z = kZero;
    uint32_t c0 = PackRGBA_3c0<0, 0, 0, 0xff>();
    uint32_t col1 = PackRGBA_3c0<0, 0, 0, 0>();

    RTTBufferOps_3c0* buf = static_cast<RTTBufferOps_3c0*>(PaintMaterialOf(PaintSystem())->mComponents[mComponent]);

    if (mStage == 0) {
        buf->BeginDraw();
        buf->Set(false, false, false, true);
        buf->material = 0xf8b396;
        buf->BeginTriangles_00529520(2);
        ((::cQuadWriter*)buf)->EmitVertex4((unsigned int*)&(Vec2f_3c0(kZero, kZero)), (unsigned int*)&(zeroUV), (unsigned int*)&(zeroNormal), col1);
        ((::cQuadWriter*)buf)->EmitVertex4((unsigned int*)&(Vec2f_3c0(kOne,  kZero)), (unsigned int*)&(zeroUV), (unsigned int*)&(zeroNormal), col1);
        ((::cQuadWriter*)buf)->EmitVertex4((unsigned int*)&(Vec2f_3c0(kOne,  kOne)),  (unsigned int*)&(zeroUV), (unsigned int*)&(zeroNormal), col1);
        ((::cQuadWriter*)buf)->EmitVertex4((unsigned int*)&(Vec2f_3c0(kOne,  kOne)),  (unsigned int*)&(zeroUV), (unsigned int*)&(zeroNormal), col1);
        ((::cQuadWriter*)buf)->EmitVertex4((unsigned int*)&(Vec2f_3c0(kZero, kOne)),  (unsigned int*)&(zeroUV), (unsigned int*)&(zeroNormal), col1);
        ((::cQuadWriter*)buf)->EmitVertex4((unsigned int*)&(Vec2f_3c0(kZero, kZero)), (unsigned int*)&(zeroUV), (unsigned int*)&(zeroNormal), col1);
        ((nSPSkinner::cRTTBuffer*)buf)->EndTriangles();

        cMesh* mesh = PaintMeshOf(PaintSystem());
        SP::cSkinObject* pSkin = GetCreatureSkin(PaintSystem());
        CreatureBlockRetail_3c0* blocks = reinterpret_cast<CreatureResourceRetail_3c0*>(pSkin->mResource.get())->mBlocks.mpBegin;
        int numBlocks = reinterpret_cast<CreatureResourceRetail_3c0*>(pSkin->mResource.get())->mBlocks.size();
        (void)blocks; (void)numBlocks;
        uint32_t triIdx = 0;
        uint32_t remaining = mesh->mVertexIndices_TV.size() / 3;
        while (remaining != 0) {
            unsigned int triGot = buf->BeginTriangles_00529520(remaining);
            uint32_t triEnd = triGot * 3 + triIdx;
            for (; triIdx < triEnd; ++triIdx) {
                ((::cQuadWriter*)buf)->EmitVertex4(
                    (unsigned int*)&(*reinterpret_cast<const Vec2f_3c0*>(&mesh->mTextureCoordinates[mesh->mTextureIndices_TV[triIdx]])),
                    (unsigned int*)&(*reinterpret_cast<const Vec2f_3c0*>(&mesh->mTextureCoordinates[mesh->mTextureIndices_TV[triIdx]])),
                    (unsigned int*)&(zeroNormal), c0);
            }
            remaining -= triGot;
            ((nSPSkinner::cRTTBuffer*)buf)->EndTriangles();
        }
        buf->Set(true, true, true, true);
        buf->EndDraw();
        mStage = 1;
        return false;
    }

    int maxSteps = RetailAppSystem()->IsMultiCore() ? 8 : 2;
    int capN = MinRef(mPasses - mStage + 1, maxSteps);
    RTTBufferOps_3c0* srcBuf = buf;
    RTTBufferOps_3c0* target = static_cast<RTTBufferOps_3c0*>(PaintMaterialOf(PaintSystem())->mComponents[2]);

    for (int i = 0; i < capN; ++i) {
        target->BeginDraw();
        target->material = 0xfa2f3df4;
        SetParam_3c0(target, 0, Vec4f_3c0(1.0f / buf->mWidth, 1.0f / buf->mHeight, kZero, kZero));
        SetTex_3c0(target, 0, buf->mTexture);
        target->DrawQuad(*(const Vec2f9640*)&(Vec2f_3c0(kZero, kZero)), *(const Vec2f9640*)&(Vec2f_3c0(kOne, kOne)), 0xffffffffu);
        target->EndDraw();
        ((nSPSkinner::cRTTBuffer*)target)->Swap(buf);
        ScratchSlots<14>();
    }
    if (buf != srcBuf) {
        target->BeginDraw();
        target->material = 0xa0468560;
        SetTex_3c0(target, 0, buf->mTexture);
        target->DrawQuad(*(const Vec2f9640*)&(Vec2f_3c0(kZero, kZero)), *(const Vec2f9640*)&(Vec2f_3c0(kOne, kOne)), 0xffffffffu);
        target->EndDraw();
        ((nSPSkinner::cRTTBuffer*)target)->Swap(buf);
        ScratchSlots<14>();
    }
    mStage = mStage + capN;
    return mStage > mPasses;
}
}  // namespace nSPSkinner

// @ 0x00518b00
namespace nSPSkinner {
void cRTTBuffer::Swap(cRTTBuffer* o)
{
    swapv(o->mRTTRect, mRTTRect);
    swapv(o->mTexture, mTexture);
    swapv(o->mWidth, mWidth);
    swapv(o->mHeight, mHeight);
    SwapCameras(o, this);
}
}  // namespace nSPSkinner

namespace nSPSkinner {
struct Vec2f {
    float x, y;
    inline Vec2f(const float& x_, const float& y_) { x = x_; y = y_; }
};
// @ 0x00518bf0
bool cPaintCopyIdentityJob::Render()
{
    ::RTTBufferOps9640* src;
    {
        ::RTTBufferOps9640* dst = static_cast< ::RTTBufferOps9640*>(PaintMaterialOf(PaintSystem())->mComponents[0]);
        src = static_cast< ::RTTBufferOps9640*>(PaintMaterialOf(PaintSystem())->mComponents[1]);

        dst->BeginDraw();
        dst->Set(false, false, false, true);
        dst->material = 0x58653eac;
        RTTSetTexture(dst, 0, src->mTexture);
        dst->DrawQuad(*(const Vec2f9640*)&(Vec2f(kZero, kZero)), *(const Vec2f9640*)&(Vec2f(kOne, kOne)), 0xffffffffu);
        dst->Set(true, true, true, true);
        dst->EndDraw();
    }
    return true;
}
}  // namespace nSPSkinner

namespace nSPSkinner {
struct Vec2f_cf0 {
    float x, y;
    inline Vec2f_cf0(const float& x_, const float& y_) { x = x_; y = y_; }
};
struct Vec3f_cf0 {
    float x, y, z;
    inline Vec3f_cf0(const float& x_, const float& y_, const float& z_) { x = x_; y = y_; z = z_; }
};
struct Vec4f_cf0 {
    float x, y, z, w;
    inline Vec4f_cf0() {}
    inline Vec4f_cf0(float x_, float y_) { x = x_; y = y_; }
};
template <uint8_t R, uint8_t G, uint8_t B, uint8_t A>
inline uint32_t PackRGBA_cf0()
{
    uint8_t c[4] = { R, G, B, A };
    return *(uint32_t*)c;
}
static inline void SetParam_cf0(::RTTBufferOps9640* buf, int idx, const Vec4f_cf0& v)
{
    if (buf->maxparam <= idx)
        buf->maxparam = idx + 1;
    *reinterpret_cast<Vec4f_cf0*>(&buf->params[idx]) = v;
}
static inline void SetTex_cf0(::RTTBufferOps9640* buf, int idx, Raster* raster)
{
    if (raster != 0 && buf->maxtexture <= idx)
        buf->maxtexture = idx + 1;
    buf->textures[idx] = raster;
}
}  // namespace nSPSkinner
namespace SP { extern cDirectPropertyList* sAppProperties; }
namespace nSPSkinner {
inline SP::cDirectPropertyList* AppProps_cf0() { return SP::sAppProperties; }
// @ 0x00518cf0
bool cPaintDifferentiateJob::Render()
{
    uint32_t mat = 0x0c19db33;
    float col0 = AppProps_cf0()->GetFloatProperty(0x0c19db33);
    if (col0 == kZero)
        col0 = kDefaultDiffScale;

    Vec2f_cf0 zeroUV(kZero, kZero);
    Vec3f_cf0 zeroNormal(kZero, kZero, kZero);
    uint32_t a1 = PackRGBA_cf0<0, 0, 0, 0xff>();
    uint32_t val = PackRGBA_cf0<0, 0, 0, 0>();

    cPaintMaterial* col1 = PaintMaterialOf(PaintSystem());
    ::RTTBufferOps9640* target = reinterpret_cast< ::RTTBufferOps9640*>(col1->mComponents[2]);

    target->BeginDraw();
    target->material = 0x9e74d163;
    SetTex_cf0(target, 0, col1->mComponents[1]->mTexture);

    {
        Vec4f_cf0 param(1.0f / target->mWidth, 1.0f / target->mHeight);
        param.z = col0 / kDiffDivisor;
        param.w = kZero;
        SetParam_cf0(target, 0, param);
    }

    target->DrawQuad(*(const Vec2f9640*)&(Vec2f_cf0(kZero, kZero)), *(const Vec2f9640*)&(Vec2f_cf0(kOne, kOne)), 0xffffffffu);
    target->EndDraw();
    return true;
}
}  // namespace nSPSkinner

namespace nSPSkinner {
struct Vec2f_f10 {
    float x, y;
    inline Vec2f_f10(float x_, float y_) { x = x_; y = y_; }
};
struct Vec4f_f10 {
    float x, y, z, w;
};
struct cRetailCreatureBlock_f10 : public SP::cRuntimeCreatureBlock {
    uint32_t mRetailTail[3];                                         // +0x80..+0x8b (size 0x8c)
};
struct cRetailCreatureResource_f10 : public SP::cResourceBase {
    uint32_t mModelType;                                             // +0x18
    uint32_t mModelPad[0x1f];                                        // +0x1c..+0x97
    eastl::vector<cRetailCreatureBlock_f10, eastl::sp_vector_allocator> mBlocks; // +0x98
};
struct AutoPropPtr_f10 {
    SP::cPropertyList* mpObject;
    inline SP::cPropertyList* get() const { return mpObject; }
};
struct PropVec_f10 {
    AutoPropPtr_f10* mpBegin;
    AutoPropPtr_f10* mpEnd;
    AutoPropPtr_f10* mpCap;
    uint32_t mAlloc[2];
    inline AutoPropPtr_f10& operator[](int i) { return mpBegin[i]; }
};
struct cRetailSkinObject_f10 : public EA::RefCountTemplate<EA::Thread::AtomicInt<int> > {
    EA::AutoRefCount<cRetailCreatureResource_f10> mResource;         // +0x08
    PropVec_f10 mBlockProps;                                         // +0x0c
};
struct RetailPropertyManager_f10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t key, uint32_t groupKey, SP::cPropertyList** out); // +0x2c
};
struct AutoPropListRef_f10 {
    SP::cPropertyList* mpObject;
    AutoPropListRef_f10() : mpObject(0) {}
    ~AutoPropListRef_f10() { if (mpObject) mpObject->Release(); }
    inline SP::cPropertyList** operator&() { return reinterpret_cast<SP::cPropertyList**>(reinterpret_cast<OwnPtrV1*>(this)->Reset()); }
};
struct GroupKeyBits_f10 {
    uint32_t low : 8;
    uint32_t mid1 : 8;
    uint32_t mid2 : 8;
    uint32_t hi : 6;
    uint32_t kind : 2;
    inline void Set(uint32_t m2, uint32_t m1)
    {
        mid2 = m2;
        mid1 = m1;
    }
};
static inline void SetParam4_f10(::RTTBufferOps9640* buf, int idx, float x, float y, const float& z, const float& w)
{
    Vec4f_f10 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    if (buf->maxparam <= idx)
        buf->maxparam = idx + 1;
    *reinterpret_cast<Vec4f_f10*>(&buf->params[idx]) = v;
}
static inline void SetTex_f10(::RTTBufferOps9640* buf, int idx, Raster* raster)
{
    if (raster != 0 && buf->maxtexture <= idx)
        buf->maxtexture = idx + 1;
    buf->textures[idx] = raster;
}
}  // namespace nSPSkinner

// @ 0x00518f10
bool nSPSkinner::cPaintAmbOccJob::Render()
{
    cPaintSystem* ps = PaintSystem();
    cMesh* mesh = PaintMeshOf(ps);
    cPaintMaterial* mat = PaintMaterialOf(ps);
    ::RTTBufferOps9640* comp0 = reinterpret_cast< ::RTTBufferOps9640*>(mat->mComponents[0]);
    ::RTTBufferOps9640* comp1 = reinterpret_cast< ::RTTBufferOps9640*>(mat->mComponents[1]);
    cRetailSkinObject_f10* skin = reinterpret_cast<cRetailSkinObject_f10*>(ps->mpEditorSkinPart);
    cRetailCreatureBlock_f10* blocks = skin->mResource.get()->mBlocks.mpBegin;
    int nBlocks = skin->mResource.get()->mBlocks.size();

    float fParam0 = kOne;
    float fParam1 = kZero;
    GroupKeyBits_f10 bits = { 0 };
    bits.kind = 1;
    bits.Set(0x20, 1);
    uint32_t groupKey = *reinterpret_cast<uint32_t*>(&bits);
    const uint32_t prop0 = 0x26cabbf;
    const uint32_t prop1 = 0x26dc91e;

    int key;
    if (FUN_004bb860(skin->mResource.get()->mModelType) == 0x438f6347)
        key = 0xf01f7f52;
    else
        key = 0xf1cf8a9d;
    AutoPropListRef_f10 propList;
    if (reinterpret_cast<RetailPropertyManager_f10*>(SP::PropertyManager())->GetPropertyList(key, groupKey, &propList)) {
        SP::GetFloatProperty(propList.mpObject, prop0, fParam0);
        SP::GetFloatProperty(propList.mpObject, prop1, fParam1);
    }
    for (int i = 0; i < 2; i++) {
        ::RTTBufferOps9640* cur;
        if (i == 0) {
            cur = comp0;
            cur->BeginDraw();
            cur->Set(true, true, true, false);
        } else {
            cur = comp1;
            cur->BeginDraw();
            cur->Set(true, false, false, false);
        }
        cur->material = 0xbc487ecb;
        SetParam4_f10(cur, 0, fParam0, fParam1, kZero, kZero);
        SetTex_f10(cur, 0, ps->GetAmbOccRaster());

        int chartIdx = 0;
        int chartCount = mesh->mTextureCharts.size();
        for (int j = 0; j < nBlocks; j++) {
            cRetailCreatureBlock_f10* block = &blocks[j];
            SP::cPropertyList* blockProps = skin->mBlockProps[j].get();
            if ((block->mFlags & 1) == 0) {
                float c = kOne;
                SP::GetFloatProperty(blockProps, 0xd669e3c7, c);
                uint8_t ci = SseSaturate255ToByteInPlace(c);
                uint32_t color = ci;
                color = (color << 24) | (color << 16) | (color << 8) | color;
                cMesh::texture_chart* chart = mesh->mTextureCharts[chartIdx++];
                cur->DrawQuad(*(const Vec2f9640*)&(Vec2f_f10(chart->s_min, chart->t_min)), *(const Vec2f9640*)&(Vec2f_f10(chart->s_max, chart->t_max)), color);
            }
        }
        while (chartIdx < chartCount) {
            cMesh::texture_chart* chart = mesh->mTextureCharts[chartIdx++];
            cur->DrawQuad(*(const Vec2f9640*)&(Vec2f_f10(chart->s_min, chart->t_min)), *(const Vec2f9640*)&(Vec2f_f10(chart->s_max, chart->t_max)), 0xffffffffu);
        }
        cur->Set(true, true, true, true);
        cur->EndDraw();
    }
    return true;
}

static SP::cTextureInstance* LoadSplatTexture(SP::cPropertyList* prop, uint32_t keyId)
{
    if (!prop->HasProperty(keyId))
        return 0;
    const EA::Variant& variant = prop->GetProperty(keyId);
    const EA::ResourceMan::Key* texKey =
        (variant.mTypeId == 0x20 || variant.mTypeId == 0x10)
            ? ExtractVariantKeyArray(&variant)
            : ExtractVariantKeySingle(&variant);
    RetailTextureManager* texMgr = ((RetailTextureManager* (*)())&SP::TextureManager)();
    if (texMgr->HasTexture(*texKey))
        return texMgr->GetTexture(*texKey, 6);
    return 0;
}

struct CreatureBlockRetail9640 {
    uint8_t pad00[0x08];
    uint16_t mFlags;                                                 // +0x08
    uint8_t pad0a[0x8c - 0x0a];
};

struct CreatureResourceRetail9640 {
    uint8_t pad00[0x98];
    eastl::vector<CreatureBlockRetail9640, eastl::sp_vector_allocator> mBlocks; // +0x98
};

struct Vec2f9640 {
    float x, y;
    Vec2f9640(float a, float b) { x = a; y = b; }
};

struct Vec3_s00cb2770 {
    float x, y, z;
    Vec3_s00cb2770(const Vec3_s00cb2770& o);                             // 0x004098a0
    Vec3_s00cb2770(const cSPVector3& o);                               // 0x004098a0
};

struct Vec4fInit {
    float data[4];
    Vec4fInit() {}
    Vec4fInit(float a, float b, float c, float d) { data[0] = a; data[1] = b; data[2] = c; data[3] = d; }
    float& operator[](int i) { return data[i]; }
};

struct TexMgrSplatView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual SP::cTextureInstance* GetTexture(EA::ResourceMan::Key key, int flags); // +0x1c
    virtual void v8();
    virtual bool HasTexture(EA::ResourceMan::Key key);               // +0x24
};

struct VariantSplatView {
    uint8_t pad00[0x12];
    uint16_t mTypeId;                                                // +0x12
};
extern "C" int* __fastcall Sub_446ff0(int* p) throw(...);             // 0x00446ff0
extern "C" const EA::ResourceMan::Key* DefaultKey() throw(...);                   // 0x006bb640

inline int OrTexFlags9640(int a, int b) { return a | b; }

inline SP::cSkinObject* PaintSkinOf9640(nSPSkinner::cPaintSystem* ps)
{
    return ps->mpEditorSkinPart;
}

inline void RTTShaderParam9640(nSPSkinner::cRTTBuffer* buf, int idx, const Vec4fInit& v)
{
    if (buf->maxparam <= idx)
        buf->maxparam = idx + 1;
    *reinterpret_cast<Vec4fInit*>(&buf->params[idx]) = v;
}

inline Vec3_s00cb2770 GetUserColor(int idx)
{
    return *reinterpret_cast<const Vec3_s00cb2770*>(&gUserColorsRGB[idx]);
}

inline void CopyRGB(Vec4fInit& dst, const Vec3_s00cb2770& src)
{
    dst.data[0] = src.x;
    dst.data[1] = src.y;
    dst.data[2] = src.z;
}

inline SP::cDirectPropertyList* AppPropList9640()
{
    return SP::sAppProperties;
}

inline const EA::ResourceMan::Key* ExtractSplatKey(const VariantSplatView& v)
{
    if (v.mTypeId == 0x20 || v.mTypeId == 0x10)
        return reinterpret_cast<const EA::ResourceMan::Key*>(Sub_446ff0((int*)&v));
    return DefaultKey();
}

// @ 0x00519640
bool nSPSkinner::cPaintSplatJob::Render()
{
    cPaintMaterial* mat = PaintMaterialOf(PaintSystem());
    RTTBufferOps9640* buf0 = static_cast<RTTBufferOps9640*>(mat->mComponents[0]);
    RTTBufferOps9640* bufS = static_cast<RTTBufferOps9640*>(mat->mComponents[1]);
    SP::cSkinObject* aSkin = PaintSkinOf9640(PaintSystem());
    CreatureBlockRetail9640* blocks = reinterpret_cast<CreatureResourceRetail9640*>(aSkin->mResource.operator->())->mBlocks.mpBegin;
    int nBlocks = reinterpret_cast<CreatureResourceRetail9640*>(aSkin->mResource.operator->())->mBlocks.size();

    if (mStage == 1)
        mStage = 2;
    if (mStage < 4) {
        if (mStage < 2)
            buf0->BeginDraw();
        else
            bufS->BeginDraw();

        Vec4fInit colors[3];
        CopyRGB(colors[0], GetUserColor(0));
        CopyRGB(colors[1], GetUserColor(1));
        CopyRGB(colors[2], GetUserColor(2));
        colors[2][3] = 0.0f;
        colors[1][3] = 0.0f;
        colors[0][3] = 0.0f;

        uint32_t dProp = 0x1c76d9b5;
        float gloss = AppPropList9640()->GetFloatProperty(0x1c76d9b5);
        if (gloss == 0.0f)
            gloss = 1.0f;

        for (int drawn = 0; mBlock < nBlocks && drawn < 10; mBlock = mBlock + 1) {
            if ((blocks[mBlock].mFlags & 1) != 0)
                continue;
            drawn++;
            const EA::RectT<float>& rect = aSkin->mTextureSubRects[mBlock];
            Vec2f9640 p0(rect.mLeft, rect.mTop);
            Vec2f9640 p1(rect.mRight, rect.mBottom);

            SP::cPropertyList* propList = aSkin->mBlockProps[mBlock].get();
            SP::cTextureInstance* t0A = 0;
            SP::cTextureInstance* diffuse = 0;
            SP::cTextureInstance* zTexC = 0;

            if (mStage == 0 && propList->HasProperty(0x2424655)) {
                const EA::ResourceMan::Key* key = ExtractSplatKey(*reinterpret_cast<const VariantSplatView*>(&propList->GetProperty(0x2424655)));
                if (((TexMgrSplatView* (*)())&SP::TextureManager)()->HasTexture(*key))
                    t0A = ((TexMgrSplatView* (*)())&SP::TextureManager)()->GetTexture(*key, OrTexFlags9640(SP::cITextureManager::kUseFlagKeepMIPS, SP::cITextureManager::kUseFlagImmediateLoad));
            }
            if ((mStage == 0 || mStage == 1) && propList->HasProperty(0x2424657)) {
                const EA::ResourceMan::Key* key = ExtractSplatKey(*reinterpret_cast<const VariantSplatView*>(&propList->GetProperty(0x2424657)));
                if (((TexMgrSplatView* (*)())&SP::TextureManager)()->HasTexture(*key))
                    diffuse = ((TexMgrSplatView* (*)())&SP::TextureManager)()->GetTexture(*key, OrTexFlags9640(SP::cITextureManager::kUseFlagKeepMIPS, SP::cITextureManager::kUseFlagImmediateLoad));
            }
            if ((mStage == 2 || mStage == 3) && propList->HasProperty(0x2424656)) {
                const EA::ResourceMan::Key* key = ExtractSplatKey(*reinterpret_cast<const VariantSplatView*>(&propList->GetProperty(0x2424656)));
                if (((TexMgrSplatView* (*)())&SP::TextureManager)()->HasTexture(*key))
                    zTexC = ((TexMgrSplatView* (*)())&SP::TextureManager)()->GetTexture(*key, OrTexFlags9640(SP::cITextureManager::kUseFlagKeepMIPS, SP::cITextureManager::kUseFlagImmediateLoad));
            }

            if (mStage == 0 && t0A != 0 && diffuse != 0) {
                buf0->Set(true, true, true, false);
                buf0->material = 0xd9ec39bc;
                RTTShaderParam9640(buf0, 0, colors[0]);
                RTTShaderParam9640(buf0, 1, colors[1]);
                RTTShaderParam9640(buf0, 2, colors[2]);
                RTTSetTexture(buf0, 0, ResolveRaster(t0A));
                RTTSetTexture(buf0, 1, ResolveRaster(diffuse));
                buf0->DrawQuad(*(const Vec2f9640*)&p0, *(const Vec2f9640*)&p1, 0xffffffffu);
            }
            if (mStage == 1 && diffuse != 0) {
                buf0->Set(false, false, false, true);
                buf0->material = 0xa91b6551;
                RTTShaderParam9640(buf0, 0, Vec4fInit(1.0f, 1.0f, 1.0f, 1.0f));
                RTTSetTexture(buf0, 0, ResolveRaster(diffuse));
                RTTSetTexture(buf0, 1, 0);
                buf0->DrawQuad(*(const Vec2f9640*)&p0, *(const Vec2f9640*)&p1, 0xffffffffu);
            }
            if (mStage == 2 && zTexC != 0) {
                float f = mat->mPartSpecScale;
                bufS->Set(true, false, false, false);
                bufS->material = 0x3815422;
                RTTShaderParam9640(bufS, 0, Vec4fInit(f, f, f, 1.0f));
                RTTSetTexture(bufS, 0, ResolveRaster(zTexC));
                bufS->DrawQuad(*(const Vec2f9640*)&p0, *(const Vec2f9640*)&p1, 0xffffffffu);
            }
            if (mStage == 3 && zTexC != 0) {
                float f = mat->mPartBumpScale * gloss;
                bufS->Set(false, false, true, false);
                bufS->material = 0x968e3fff;
                RTTShaderParam9640(bufS, 0, Vec4fInit(f, f, f, 1.0f));
                RTTSetTexture(bufS, 0, ResolveRaster(zTexC));
                bufS->DrawQuad(*(const Vec2f9640*)&p0, *(const Vec2f9640*)&p1, 0xffffffffu);
            }
        }
        if (mStage < 2)
            buf0->EndDraw();
        else
            bufS->EndDraw();
        if (mBlock >= nBlocks) {
            mBlock = 0;
            mStage = mStage + 1;
        }
    }
    return mStage == 4;
}

struct CreatureBlockRetail {
    uint8_t pad00[0x08];
    uint16_t mFlags;                                                 // +0x08
    uint8_t pad0a[0x8c - 0x0a];
};

struct CreatureResourceRetail {
    uint8_t pad00[0x98];
    eastl::vector<CreatureBlockRetail, eastl::sp_vector_allocator> mBlocks; // +0x98
};

struct Vec2f_a350 {
    float x, y;
    Vec2f_a350(float a, float b) { x = a; y = b; }
};

struct TexMgrKeyByVal {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual SP::cTextureInstance* GetTexture(EA::ResourceMan::Key key, int flags); // +0x1c
};

inline int OrTexFlags(int a, int b) { return a | b; }

struct Vec4fLocal {
    float x, y, z, w;
    Vec4fLocal(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

inline SP::cSkinObject* PaintSkinOf(nSPSkinner::cPaintSystem* ps)
{
    return ps->mpEditorSkinPart;
}

inline void RTTShaderParam(nSPSkinner::cRTTBuffer* buf, int idx, const Vec4fLocal& v)
{
    if (buf->maxparam <= idx)
        buf->maxparam = idx + 1;
    *reinterpret_cast<Vec4fLocal*>(&buf->params[idx]) = v;
}

// @ 0x0051a350
bool nSPSkinner::cPaintSplatAlphaJob::Render()
{
    cPaintMaterial* mat = PaintMaterialOf(PaintSystem());
    RTTBufferOps9640* buf = static_cast<RTTBufferOps9640*>(mat->mComponents[0]);
    SP::cSkinObject* aSkin = PaintSkinOf(PaintSystem());
    CreatureBlockRetail* blocks = reinterpret_cast<CreatureResourceRetail*>(aSkin->mResource.operator->())->mBlocks.mpBegin;
    int nBlocks = reinterpret_cast<CreatureResourceRetail*>(aSkin->mResource.operator->())->mBlocks.size();

    buf->BeginDraw();
    for (int drawn = 0; mBlock < nBlocks && drawn < 10; mBlock = mBlock + 1) {
        if ((blocks[mBlock].mFlags & 1) != 0)
            continue;
        EA::ResourceMan::Key key;
        if (SP::GetPropertyAsKey_006a1250(aSkin->mBlockProps[mBlock].get(), 0x2424657, &key)) {
            SP::cTextureInstance* tex = ((TexMgrKeyByVal* (*)())&SP::TextureManager)()->GetTexture(
                key, OrTexFlags(SP::cITextureManager::kUseFlagKeepMIPS, SP::cITextureManager::kUseFlagImmediateLoad));
            if (tex != 0) {
                const EA::RectT<float>& rect = aSkin->mTextureSubRects[mBlock];
                Vec2f_a350 p0(rect.mLeft, rect.mTop);
                Vec2f_a350 p1(rect.mRight, rect.mBottom);
                buf->Set(false, false, false, true);
                buf->material = 0xa91b6551;
                RTTShaderParam(buf, 0, Vec4fLocal(1.0f, 1.0f, 1.0f, 1.0f));
                RTTSetTexture(buf, 0, ResolveRaster(tex));
                RTTSetTexture(buf, 1, 0);
                buf->DrawQuad(*(const Vec2f9640*)&p0, *(const Vec2f9640*)&p1, 0xffffffffu);
                drawn++;
            }
        }
    }
    buf->EndDraw();
    return mBlock >= nBlocks;
}

struct GraphicsSys58 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual Raster* GetDefaultRaster();                                // +0x58
};
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }

struct ImageRefPtr {
    SP::cImageDataRaw* mpObject;
    ImageRefPtr() : mpObject(0) {}
    ~ImageRefPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    SP::cImageDataRaw** operator&() { return reinterpret_cast<SP::cImageDataRaw**>(reinterpret_cast<OwnPtrV1*>(this)->Reset()); }
    SP::cImageDataRaw* operator->() const { return mpObject; }
};

inline void TexAddRef(SP::cTextureInstance* p)
{
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&p->mRefCount));
}

struct TextureRefLocal {
    SP::cTextureInstance* mp;
    explicit TextureRefLocal(SP::cTextureInstance* p) : mp(p)
    {
        if (mp != 0)
            TexAddRef(mp);
    }
    ~TextureRefLocal()
    {
        if (mp)
            TextureInstanceRelease(mp);
    }
    SP::cTextureInstance* operator->() const { return mp; }
    SP::cTextureInstance* Detach()
    {
        SP::cTextureInstance* p = mp;
        mp = 0;
        return p;
    }
};

struct RasterMipView : Raster {
    void SetMipLevelData(const void* data, unsigned char level);     // 0x011f0270
};

struct EmptyAlloc {
    EmptyAlloc() {}
};

inline char* IdentityPtr(char* p) { return p; }

inline void FillCharInner(char** outIt, char* first, unsigned n, const char& val)
{
    char* f = IdentityPtr(first);
    FillCharRange(outIt, f, n, const_cast<char*>(&val));
}

inline void FillCharOuter(char* first, unsigned n, const char& val)
{
    char* a = IdentityPtr(first);
    char* z;
    FillCharInner(&z, a, n, val);
}

struct ByteVecLocal : ByteBuf {
    uint32_t mAllocPad[2];
    ByteVecLocal(int n, char val, const EmptyAlloc& tag = EmptyAlloc())
        : ByteBuf(n, reinterpret_cast<char*>(const_cast<EmptyAlloc*>(&tag)))
    {
        char zero = val;
        FillCharOuter(IdentityPtr(mpBegin), n, zero);
        mpEnd = mpBegin + n;
    }
    char* data() { return mpBegin; }
    char& operator[](int idx) { return mpBegin[idx]; }
};

// @ 0x0051a6a0
void ExtractGreenChannelTexture(SP::cTextureInstance** out)
{
    ImageRefPtr img;
    ((RetailTextureManager* (*)())&SP::TextureManager)()->ExtractTextureAsync(
        ((GraphicsSys58* (*)())&SP::GraphicsSystem)()->GetDefaultRaster(),
        &img, 0, 0);
    ByteVecLocal pixels(img->mWidth * img->mHeight, 0);
    for (int i = 0, count = img->mWidth * img->mHeight; i < count; i++)
        pixels[i] = img->mData[i * 4 + 1];
    TextureRefLocal pTex(((RetailTextureManager* (*)())&SP::TextureManager)()->CreateTexture(img->mWidth, img->mHeight, 1, 8, 0x32, 4));
    static_cast<RasterMipView*>(nSPSkinner::ResolveRaster(pTex.mp))->SetMipLevelData(pixels.data(), 0);
    *out = pTex.Detach();
    ScratchSlots<4>();
}

inline void InitPaintRendererJobs(PaintRendererCtorView* renderer)
{
    EA::AutoRefCount<nSPSkinner::cPaintJobBase>* renderJob = &renderer->mRenderJob;
    renderJob->mpObject = 0;
    EA::AutoRefCount<SP::cJob>* textureJob = &renderer->mTextureJob;
    textureJob->mpObject = 0;
}

// @ 0x0051a8a0
void* PaintRendererCtorView::Construct()
{
    ScratchSlots<3>();
    mVtbl = &(*(void**)&kRefCountBaseVtbl);
    mRefCount = 0;
    mVtbl = &g_vtblPaintRenderer;
    mTextures.Construct();
    InitPaintRendererJobs(this);
    return this;
}

#pragma pack(push, 1)
struct PaintRendererDestroyFrame_s0051a930 {
    int dead0[5];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct RenderJob_s0051a930 {
    virtual void AddRef();
    virtual void Release();
};

// @ 0x0051a930
void PaintRendererCtorView::Destroy()
{
    PaintRendererDestroyFrame_s0051a930 fb;
    mVtbl = &g_vtblPaintRenderer;
    fb.v_l8 = (int)this + 820;
    if (*(int*)(char*)fb.v_l8 != 0)
        ((SP::cJob*)*(int*)(char*)fb.v_l8)->Release();
    fb.v_l12 = (int)this + 816;
    if (*(int*)(char*)fb.v_l12 != 0)
        ((RenderJob_s0051a930*)*(int*)(char*)fb.v_l12)->Release();
    mTextures.Destroy();
    mVtbl = &(*(void**)&kRefCountBaseVtbl);
}

inline bool IsAOEnabledRetail(nSPSkinner::cPaintSystem* ps)
{
    return ps->mIsAOEnabled;
}

// @ 0x0051a9a0
void PaintRendererCtorView::Init(nSPSkinner::cPaintList* list, bool finalRender, bool doIdentity,
                                 uint32_t inst, uint32_t diffGroup, uint32_t normGroup, int quality,
                                 bool downres, bool writeToDisk, bool writeProgressive)
{
    mStage = 0;
    mTextures.Clear();
    mFramesWaitedForTextures = 0;
    mFramesTicked = 0;
    mPaintList = list;
    mFinalRender = finalRender;
    mDoIdentity = doIdentity;
    mDoAmbOcc = IsAOEnabledRetail(GetPaintSystem());
    mOutTextureInst = inst;
    mOutTextureGroupDiffuse = diffGroup;
    mOutTextureGroupNormSpec = normGroup;
    mDXTQuality = quality;
    mDownresNMap = downres;
    mWriteToDisk = writeToDisk;
    mWriteProgressive = writeProgressive;
    mSkipDilate = false;
    PreloadTextures(finalRender);
}

template <typename T>
inline T* ArcGet(const EA::AutoRefCount<T>& p) { return p.mpObject; }
template <typename T>
inline T* ArcArrow(const EA::AutoRefCount<T>& p) { return p.mpObject; }

// @ 0x0051aaa0
void PaintRendererCtorView::Shutdown()
{
    if (ArcGet(mRenderJob) != 0) {
        ArcArrow(mRenderJob)->mComplete = true;
        reinterpret_cast<AutoRefPtr<nSPSkinner::cPaintJobBase>&>(mRenderJob) = 0;
    }
    mTextures.Clear();
    mStage = -1;
}

// @ 0x0051ab50
void PaintRendererCtorView::PreloadTextures(bool deep)
{
    nSPSkinner::cPaintMaterial* target = GetPaintMaterial();
    SP::cSkinObject* pSkin = GetCreatureSkin(GetPaintSystem());
    if (target == 0 || pSkin == 0)
        return;

    cRetailCreatureBlock* pBlocks = reinterpret_cast<cRetailCreatureResource*>(pSkin->mResource.get())->mBlocks.mpBegin;
    BrushCacheTable* brushTable = static_cast<BrushCacheTable*>(static_cast<void*>(target->mTextureCache));
    BrushCacheIterator it;
    for (it = brushTable->Begin(); it != brushTable->End(); it.Increment()) {
        for (int i = 0; i < 3; i++) {
            if (it->mTextures[i].get() != 0) {
                mTextures.PushBack(*(const PreloadTexRef*)&it.mpNode->mTextures[i]);
                ScratchSlots<3>();
            }
        }
    }
    mTextures.PushBack(PreloadTexRef(((RetailTextureManager* (*)())&SP::TextureManager)()->GetTexture(0xbd77bb98, 0, 0)));
    ScratchSlots<3>();
    if (deep) {
        for (int j = 0, nBlocks = static_cast<int>(reinterpret_cast<cRetailCreatureResource*>(pSkin->mResource.get())->mBlocks.size()); j < nBlocks; j++) {
            if ((pBlocks[j].mFlags & 1) == 0) {
                SP::cPropertyList* propList = pSkin->mBlockProps[j].get();
                EA::ResourceMan::Key key;
                if (SP::GetPropertyAsKey_006a1250(propList, 0x2424655, &key)) {
                    mTextures.PushBack(PreloadTexRef(((RetailTextureManager* (*)())&SP::TextureManager)()->GetTexture(key, 4)));
                    ScratchSlots<3>();
                }
                if (SP::GetPropertyAsKey_006a1250(propList, 0x2424657, &key)) {
                    mTextures.PushBack(PreloadTexRef(((RetailTextureManager* (*)())&SP::TextureManager)()->GetTexture(key, 4)));
                    ScratchSlots<3>();
                }
                if (SP::GetPropertyAsKey_006a1250(propList, 0x2424656, &key)) {
                    mTextures.PushBack(PreloadTexRef(((RetailTextureManager* (*)())&SP::TextureManager)()->GetTexture(key, 4)));
                    ScratchSlots<3>();
                }
            }
        }
    }
}

// @ 0x0051afd0
namespace Skinner {
void cSkinPainterPipeline::ExecutePipeline()
{
    nSPSkinner::cPaintSystem* pPaintSystem = GetPaintSystem();
    mFramesTicked++;

    switch (mCurrentStage) {
    case 0:
        mCurrentStage = 1;
    case 1:
        mCurrentStage = 2;
    case 2:
        for (int i = 0, n = mTextures.size(); i < n; i++) {
            if (mTextures[i].get() != 0 &&
                (TextureFlagsOf(mTextures[i].operator->()) & SP::cTextureInstance::kFlagLoaded) == 0) {
                mFramesWaitedForTextures++;
                return;
            }
        }
        mCurrentStage = 3;
    case 3:
        RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobApplyBrushes(mPaintList, !mDoIdentity));
        mCurrentStage = 4;
    case 4:
        if (mFinalRender)
            RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobPaintParts());
        mCurrentStage = 5;
    case 5:
        if (mFinalRender && mDoAmbOcc && !IsAOCaptured(pPaintSystem))
            return;
        mCurrentStage = 6;
    case 6:
        if (mFinalRender && mDoAmbOcc)
            RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobAmbientOcclusion());
        mCurrentStage = 7;
    case 7:
        if (mFinalRender && !mSkipDilate)
            RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobColorDilateRepeat(0));
        mCurrentStage = 8;
    case 8:
        if (mFinalRender && !mSkipDilate)
            RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobColorDilateRepeat(1));
        mCurrentStage = 9;
    case 9:
        if (mFinalRender && mDoIdentity)
            RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobCopyTex1AlphaToTex0());
        mCurrentStage = 10;
    case 10:
        if (mFinalRender)
            RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobCopyRigblocksTintMaskAlpha());
        mCurrentStage = 11;
    case 11:
        if (mTextureGroupID)
            RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobExtractTexture(
                0, mTextureInstanceID, mTextureGroupID, mWriteProgressive, mDXTQuality, false, mWriteToDisk));
        mCurrentStage = 12;
    case 12:
        if (mNormSpecGroupID)
            RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobBumpToNormal());
        mCurrentStage = 13;
    case 13:
        if (mNormSpecGroupID)
            RUN_JOB(new("Skinner", 0, 0, 0, 0) cSkinPainterJobExtractTexture(
                2, mTextureInstanceID, mNormSpecGroupID, mWriteProgressive, -1, mDownresNMap, mWriteToDisk));
        mCurrentStage = 14;
    default:
        if (mCurrentStage != -1)
            mCurrentStage = -1;
    }
}
}  // namespace Skinner

// @ 0x0051c470
cSkinpaintTextureExtractor::cSkinpaintTextureExtractor(int kind, unsigned int instance, unsigned int group,
                                                       bool progressive, int dxtQuality, bool dropMip, bool save)
    : mInstance(instance)
    , mGroup(group)
    , mSourceRaster(0)
    , mDXTQuality(dxtQuality)
    , mDropMipLevel(dropMip)
    , mSave(save)
    , mProgressive(progressive)
    , mDXTJobsComplete(0)
{
    mMips.mpObject = 0;
    nSPSkinner::cPaintMaterial* mat = GetPaintSystem()->mpMaterial.get();
    SP::cImageDataVectorRC* mips = new ("Skinner", 0, 0, 0, 0) SP::cImageDataVectorRC();
    if (mips != mMips.mpObject) {
        SP::cImageDataVectorRC* old = mMips.mpObject;
        if (mips != 0)
            mips->AddRef();
        mMips.mpObject = mips;
        if (old != 0)
            old->Release();
    }
    if (mat != 0 && mat->mComponents[kind] != 0)
        mSourceRaster = mat->mComponents[kind]->mTexture;
}

// @ 0x0051c620
int TextureExtractorMsgRef::AddRef()
{
    return _InterlockedIncrement(&mnRefCount);
}

// @ 0x0051c640
void cSkinpaintTextureExtractor::Start()
{
    int hole;
    ((Connector*)&mAutoMsg)->Init(SP::MessageServer(), (int)this, (int)kTextureExtractorMessageIDs, 3);
    if (mSourceRaster != 0) {
        ((RetailTextureManager* (*)())&SP::TextureManager)()->ExtractTextureAsync(mSourceRaster, 0, 1, 0);
    } else {
        mComplete = true;
    }
}

// Readable destructor; the byte-exact retail body is the stand-in member below (0x0051d010),
// which has no base classes to destroy implicitly.
cSkinpaintTextureExtractor::~cSkinpaintTextureExtractor()
{
    if (mAutoMsg.mpServer != 0)
        mAutoMsg.RemoveHandler();
    if (mMips.mpObject != 0)
        mMips->Release();
}

#pragma pack(push, 1)
struct ExtractorDtorFrame_s0051d010 {
    int v_l48;
    int v_l44;
    int v_l40;
    int dead0[8];
};
#pragma pack(pop)
struct AutoMsgDtor_s0051d010 { bool RemoveHandler(); };                  // 0x004039f0
struct MipsRef_s0051d010 {
    virtual void AddRef();
    virtual void Release();
};
struct D_0051d010_s0051d010 { void FUN_0051d010(); };

// Declarations the functions below use (from _at_00510000.cpp).
// cSkinpaintTextureExtractor::HandleMessage (0x0051c6a0): local stand-in types, named with the address suffix
struct IRefObj_s51c6a0 {                       // vtable slot 0 = AddRef, slot 1 = Release
    virtual void AddRef();
    virtual void Release();
};

struct IPtrVec {
    void** mpBegin;                                   // +0x00
    void** mpEnd;                                     // +0x04
    void* erase(void* pos);                           // 0x0051d270
    void resize(unsigned int n);                               // 0x00421bf0
};

struct BakeSprites_s51c6a0 : IRefObj_s51c6a0 {
    uint32_t pad04, pad08;
    IPtrVec mImages;             // +0x0c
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
struct AtomicRefCounted {
    uint32_t vt; uint32_t pad04;
    volatile long mnRefCount;          // +0x08
    int Release();                     // 0x00402420
};

struct PListRefCall {
    AtomicRefCounted* p;
    PListRefCall& operator=(AtomicRefCounted* x) {
        if (x != p) {
            AtomicRefCounted* old = p;
            if (x) _InterlockedExchangeAdd(&x->mnRefCount, 1);
            p = x;
            if (old) old->Release();
        }
        return *this;
    }
};

struct SkinPaintSys_s51c6a0 { char pad[0x1c]; void* mpOwnerData; };

struct InfoBlock_s51c6a0 { char pad[0x7c]; PListRefCall mSlotA; PListRefCall mSlotB; };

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

struct DescSrc_s51c6a0 { bool GetDescription(unsigned id); };

struct ResKey_s51c6a0 { uint32_t a, b, c; };


namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }




extern "C" bool CompressImageToDXT(void* src, void** dst, int mode, int quality, unsigned id, void* listener) throw(...);  // 0x007b06c0

extern "C" bool WriteImageDataAsTexture(void* vec, int w, int h, void** out) throw(...);  // 0x007aff00

extern "C" bool SP_RegisterImagesAsTexture(void* vec, ResKey_s51c6a0* key, void* saveArea, int one) throw(...);  // 0x007b10d0



extern "C" IRefObj_s51c6a0* g_15de138;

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
                BuildMipmapChain((Img *)img.p, (VecDst *)(bs ? (void*)&bs->mImages : 0), (void *)0x52cf019, (ICom *)listener);
            } else {
                BakeSprites_s51c6a0* bs = mpBake;
                SP_DXTCompress((Img *)img.p, (VecDst *)(bs ? (void*)&bs->mImages : 0), (void *)0x52cf019, (ICom *)listener);
            }
        }
    } else if (msgId == 0x52cf019 && data == listener) {
        if (mF28 != 0) {
            IPtrVec* v = &mpBake->mImages;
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
            BatchSvc_s51c6a0* bsvc = ((BatchSvc_s51c6a0* (*)())&SP::GetJobManager)();
            bsvc->Begin();
            int count = (int)(mpBake->mImages.mpEnd - mpBake->mImages.mpBegin);
            for (int i = 0; i < count; i++) {
                void** dstSlot = (void**)(mpBake->mImages.mpBegin + i);
                void** dstPP = reinterpret_cast<void**>(((OwnPtrV1*)dstSlot)->Reset());
                void* srcImg = *(src.p->mImages.mpBegin + i);
                CompressImageToDXT(srcImg, dstPP, idx, stage, 0x52cf020, listener);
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

    PListRefCall tex;
    tex.p = 0;
    BakeSprites_s51c6a0* bs = mpBake;
    void* vec = bs ? (void*)&bs->mImages : 0;
    if (tex.p != 0) {
        AtomicRefCounted* t = tex.p;
        tex.p = 0;
        t->Release();
    }
    WriteImageDataAsTexture(vec, mW, mH, (void**)&tex.p);
    if (mF2a != 0 && tex.p != 0) {
        if (reinterpret_cast<DescSrc_s51c6a0*>(SP::sAppProperties)->GetDescription(0x26cd3c9)) {
            ResKey_s51c6a0 key;
            key.a = (uint32_t)mW;
            key.b = 0x2f4e681c;
            key.c = (uint32_t)mH;
            BakeSprites_s51c6a0* b2 = mpBake;
            SP_RegisterImagesAsTexture(b2 ? (void*)&b2->mImages : 0, &key, SP_GetSaveArea(0x11ac1ac), 1);
            ServiceObj_s51c6a0* svc = ((ServiceObj_s51c6a0* (*)())&SP::TextureManager)();
            svc->SetTexture(tex.p, 0);
        }
    }
    SkinPaintSys_s51c6a0* ps = (SkinPaintSys_s51c6a0 *)GetSetting8();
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

// @ 0x0051d010
void D_0051d010_s0051d010::FUN_0051d010()
{
    ExtractorDtorFrame_s0051d010 fb;
    fb.v_l40 = (int)this + 52;
    if (*(int*)(char*)fb.v_l40 != 0)
        ((AutoMsgDtor_s0051d010*)fb.v_l40)->RemoveHandler();
    fb.v_l44 = (int)this + 48;
    if (*(int*)(char*)fb.v_l44 != 0)
        ((MipsRef_s0051d010*)*(int*)(char*)fb.v_l44)->Release();
    fb.v_l48 = (int)this + 8;
    *(int*)((char*)fb.v_l48 + 4) = (int)&(*(void**)&kRefCountBaseVtbl);
    *(int*)(char*)fb.v_l48 = (int)&vtbl_cEditorResource;
    *(int*)((char*)(int)this + 4) = (int)&vtbl_cLocaleChangeMessage;
    *(int*)(char*)(int)this = (int)&g_13eb394;
}

// @ 0x0051d090
void* EditorResource::deleting_dtor(unsigned flags)
{
    mRefVtbl = &(*(void**)&kRefCountBaseVtbl);
    mVtbl = &vtbl_cEditorResource;
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x0051d140
void BrushCacheIterator::Increment()
{
    mpNode = mpNode->mpNext;
    while (mpNode == 0) {
        mpBucket = mpBucket + 1;
        mpNode = *mpBucket;
    }
}

#pragma pack(push, 1)
struct AutoRefEraseFrame_s0051d270 {
    int v_l24;
    int v_l20;
    int dead0[2];
    char dead1;
    unsigned char v_l7;
    unsigned char v_l6;
    unsigned char v_l5;
};
#pragma pack(pop)
struct ImageDataRef_s0051d270 {
    virtual void AddRef();
    virtual void Release();
};
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) operator delete[](reinterpret_cast<void*>(p)); }

// @ 0x0051d180
void FixedTextureVec::Destroy()
{
    TextureRefPtr* last = (TextureRefPtr*)mpEnd;
    TextureRefPtr* first;
    ScratchSlots<3>();
    for (first = (TextureRefPtr*)mpBegin; first < last; ++first)
        first->~TextureRefPtr();
    ((StrWriter*)this)->Free();
}

// @ 0x0051d1e0
void FixedTextureVec::PushBack(const PreloadTexRef& value)
{
    if ((TextureRefPtr*)mpEnd < (TextureRefPtr*)mpCapacity)
        ::new ((TextureRefPtr*)mpEnd++) TextureRefPtr(*(const TextureRefPtr*)&value);
    else
        ((RCPtrVec*)this)->DoInsertValue((TextureRefPtr*)mpEnd, (const TextureRefPtr*)&value);
}

// @ 0x0051d270
SP::cImageDataRaw** AutoRefVector::erase(SP::cImageDataRaw** pos)
{
    AutoRefEraseFrame_s0051d270 fb;
    if ((unsigned int)((char*)pos + 4) < (unsigned int)*(int*)((char*)(int)this + 4)) {
        fb.v_l20 = (int)*(int*)((char*)(int)this + 4);
        fb.v_l6 = 0;
        fb.v_l5 = 0;
        fb.v_l7 = 0;
        CopyPtrs_0042f530((IRefCounted**)((unsigned int)((char*)pos + 4)),
                          (IRefCounted**)fb.v_l20, (IRefCounted**)pos);
    }
    *(int*)((char*)(int)this + 4) = (int)*(int*)((char*)(int)this + 4) - 4;
    fb.v_l24 = (int)*(int*)((char*)(int)this + 4);
    if (*(int*)(char*)fb.v_l24 != 0)
        ((ImageDataRef_s0051d270*)*(int*)(char*)fb.v_l24)->Release();
    il2c_d_FUN_00f47380(fb.v_l24, 0);
    return pos;
}

// @ 0x0051d300
void RCPtrVec::DoInsertValue(TextureRefPtr* pos, const TextureRefPtr* value)
{
    struct H {
        static __forceinline TextureRefPtr* MovePod(const TextureRefPtr* f, const TextureRefPtr* l, TextureRefPtr* dst)
        {
            return (TextureRefPtr*)memcpy(dst, f, (char*)l - (char*)f) + (l - f);
        }
        static __forceinline TextureRefPtr* Move(const TextureRefPtr* f, const TextureRefPtr* l, TextureRefPtr* dst)
        {
            bool d;
            bool c = true;
            (void)c;
            TextureRefPtr* a = MovePod(f, l, dst);
            d = true;
            (void)d;
            return a;
        }
        static __forceinline TextureRefPtr* CopyBack(TextureRefPtr* f, TextureRefPtr* l, TextureRefPtr* e)
        {
            char za;
            char zb;
            zb = 0;
            za = 0;
            (void)zb; (void)za;
            return CopyBackwardRef(f, l, e);
        }
        static __forceinline void Dealloc(void* q)
        {
            void* r = q;
            operator delete[](r);
        }
        static __forceinline void DoFree(RCPtrVec* self, TextureRefPtr* p, unsigned n)
        {
            (void)n;
            if (p && p != self->mFixedBuf)
                Dealloc(p);
        }
    };
    if (mEnd != mCap) {
        const TextureRefPtr* v = value;
        if (v >= pos && v < mEnd)
            ++v;
        new (mEnd) TextureRefPtr(*(mEnd - 1));
        copy_backward_ref(pos, mEnd - 1, mEnd);
        *pos = v->mp;
        mEnd = mEnd + 1;
    } else {
        const unsigned nPrevSize = mEnd - mBegin;
        const unsigned nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        TextureRefPtr* pNewData = nNewSize ? static_cast<TextureRefPtr*>(PoolAlloc(&mAllocator, nNewSize * 4, 4, 0)) : 0;
        TextureRefPtr* pNewEnd = H::Move(mBegin, pos, pNewData);
        new (pNewEnd) TextureRefPtr(*value);
        ++pNewEnd;
        pNewEnd = H::Move(pos, mEnd, pNewEnd);
        H::DoFree(this, mBegin, mCap - mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCap = pNewData + nNewSize;
    }
}

// @ 0x0051d5f0
void* SimAbility::deleting_dtor(unsigned flags)
{
    mRefVtbl = &(*(void**)&kRefCountBaseVtbl);
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// Globals this file owns
extern "C" IRefObj_s51c6a0* g_15de138 = 0;   // 0x015de138

// ---- names this file uses for functions defined elsewhere under another type: inline forwarders to the definitions ----
struct PendingBatch { bool RemoveHandler(); };                                           // 0x004039f0
__forceinline bool EA::Messaging::AutoHandler::RemoveHandler() { return ((PendingBatch*)this)->RemoveHandler(); }
__forceinline bool AutoMsgDtor_s0051d010::RemoveHandler() { return ((PendingBatch*)this)->RemoveHandler(); }
__forceinline void RefCounted_s004ca430::Release() { ((EA::RefCountTemplate<int>*)this)->Release(); }
struct EmbeddedStateView { unsigned int SetVertexDescriptor(); };                        // 0x011edcd0
__forceinline uint32_t EmbeddedState_s004cb340::SetVertexDescriptor() { return ((EmbeddedStateView*)this)->SetVertexDescriptor(); }
