// src/game/SPTerrain/SPTerrainSphere.cpp -- migrated from slice(s) s00fac5c0, s00fabd60, s00fa9300, s00fa86c0, s00fa6480, s00fa47b0, s00fa1bc0, s00f9fef0, s00f9df20, s00f9d080, s00f9c470, s00f9b620, s00f9a610, s00f977c0, s00f955f0, s00fab2b0, s00faa5c0, s00fa9d20, s00fa75f0, s00fa5610, s00fa3860, s00fa0f90, s00f986f0 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainSphere.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too


#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include "SP/cCubeMapCoord.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainSphereImpostorJob.h"
#include "SP/cTerrainSphereQuad.h"
#include "SP/cTerrainStateMgr.h"
#include "SP/cViewer.h"
#include "SP/cIApp.h"
#include "SP/PropertyHelpers.h"
#include "SP/cWeatherManager.h"
#include "SPTerrain/TerrainSphereCallees.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainSphereDecal.h"
#include <float.h>
#include <intrin.h>
#include "SP/cFrustumCull.h"
#include <new>
#include <string.h>
#include <xmmintrin.h>
#include "EA/ResourceMan/Key.h"
#include "SP/cTerrainMapSet.h"
#include "EA/LimitStopwatch.h"
#include "EA/AutoRefCount.h"
#include "SP/cIPropertyManager.h"
#include "cSPTransform.h"
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/Raster.h"
#include "rw/graphics/IndexBuffer.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include <stddef.h>
#include "cSPVector3.h"
#include "cSPColorRGBA.h"
#include "SP/cTerrainSphereLight.h"
#include "rw/graphics/GlobalState.h"
#include "SP/cJob.h"
#include "SP/cITerrainSphere.h"
#include "SP/cJobManager.h"
#include "SP/cILayer.h"
#include "SP/cIModelManager.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cISurface.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "sse_helpers.h"
#define STANDIN_OWN_VARIANTLOCAL
#define STANDIN_TERRAINQUAD_00fb6630
#include "SPGonzago/StandInCallees.h"
using SP::cViewer;
using SP::cDirectPropertyList;
#include "EA/Hash/HashString.h"
#include "EA/Audio/Allocator.h"
#include "eastl/memory.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "types.h"

// Constants and globals of other files that stand behind several names below.
extern const float g_Inv255, kSixteenth, kEighth, kNegEighth, kPermEpsilon, kHeightStepScale, g_angleEpsilon, g_f1470f1c, C_1485720, g_13ec4b8;
extern "C" float g_fHalf;
extern "C" float kDefaultFloatValue;
namespace SP { class cDirectPropertyList; class cTextureInstance; extern cDirectPropertyList* sAppProperties; extern void* gTerrainDeviceA; extern void* gTerrainDeviceB; }
class cTextureInstance;
extern cTextureInstance* g_pTextureInstance;
extern int g_16c9f54;
extern int g_16c9f5c;
extern char g_1654c10;
extern "C" void* g_vertexDescriptor;
extern unsigned int g_softStateUpdated;
extern "C" void* const kRefCountBaseVtbl[];
void GlobalState_D3D9Sync();
namespace rw { namespace graphics { class Raster; } }
extern "C" const rw::graphics::Raster* g_16f9650[17];
float gTerrainOrigin[3];          // 0x016c9ea8
float gTerrainIdentity2[9];       // 0x016c9eb4
namespace s00fa2a20 {
float gLodDepthMargin = 5.0f, g_15b14d0 = 100.0f, g_15b14d4 = 5.0f, g_15b14d8 = 0.99f, g_15b14dc = 0.78f, g_15b14e0 = 200.0f, gLodBaseMargin;
bool g_16ca5a6, g_16ca5ac, g_16ca5ad, g_16ca5ae;
}

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector2Template<float, 0> RwVector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void operator delete[](void*);  // 0x00f47380
using EA::Audio::Allocator;
using EA::Variant;
using rw::graphics::CompiledState;
using EA::ResourceMan::Key;
using SP::cJob;

// The definitions behind the names this file's stand-ins use.
typedef rw::math::fpu::Matrix33Template<float, 0> rw_M33;
struct TransformVec_s0041e090 { __declspec(noalias) void resize(unsigned int count); };
struct SpUIntVector { void DoInsertValue(unsigned int* position, const unsigned int& value); };
struct CountedRef;
template <class T, int N> struct RefCountVector { void resize(unsigned int count); };
template <class T> class RefPtr;
namespace SP { class cTextureInstance; }
template <class T> struct EastlVector { void reserve(unsigned int count); };
struct T12;
struct Vec12 { __declspec(noalias) T12* erase(T12* first, T12* last); };
namespace EA { namespace Swarm { class cIVisualEffect; } }
struct PtrVec { EA::Swarm::cIVisualEffect** erase(EA::Swarm::cIVisualEffect** first, EA::Swarm::cIVisualEffect** last); };
struct cAtomicRefObject;
struct cAtomicRefPtr { ~cAtomicRefPtr(); cAtomicRefPtr& operator=(cAtomicRefObject* object); };   // 0x00576620, 0x00576650
namespace SP { class cMWModel_s005f_2780; }
namespace EA { template <class T> class AutoRefCount_s005f_2780; }
namespace eastl { template <class T> struct vector_s005f_2780 { void DoDestroyValues(T* first, T* last); }; }
typedef EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> ModelRef;
typedef eastl::vector_s005f_2780<ModelRef> ModelRefVec;
struct RectF { bool Equal() const; };
namespace SP {
class cTextureManager; class cIGraphicsSystem; class cIJobManager;
cTextureManager* TextureManager();
cIJobManager* GetJobManager();
extern "C" void* Renderer_0067dd50() throw(...);
extern "C" cIGraphicsSystem* GraphicsSystem_0067dda0() throw(...);
extern "C" void* TextureManager_0067ddc0() throw(...);
}
void* SP_GetSaveArea(unsigned int key);
struct Matrix44Rows;
namespace rw { namespace graphics { class VertexDescriptor; } }
void SetActiveVertexDescriptor(rw::graphics::VertexDescriptor* desc);
namespace real_c {   // C symbols: the namespace does not reach the name
extern "C" bool GetPropertyAsKey_006a1250(const void* list, unsigned int id, void* value) throw(...);
extern "C" bool GetPropertyAsVector2(const void* list, unsigned int id, void* value) throw(...);
extern "C" bool GetPropertyAsVector3(const void* list, unsigned int id, void* value) throw(...);
extern "C" bool GetPropertyAsColorRGB(const void* list, unsigned int id, void* value) throw(...);
extern "C" bool FUN_006ddcc0(int a, int b, void* c, void* d) throw(...);
extern "C" void FUN_006dde30(int a, int b, void* c) throw(...);
extern "C" void* copy_705250(const void* first, const void* last, void* result) throw(...);
extern "C" void* copy_Rec20(const void* first, const void* last, void* dest) throw(...);
extern "C" void* __cdecl FUN_00c50ad0(void* first, void* last, void* dstEnd) throw(...);
}
struct ShaderState { void setSlotU0(int idx, char v); void setSlotU1(int idx, char v); void setSlotV0(int idx, char v); };
void FUN_00777ae0(unsigned short index, void* value, char force);
struct GfxConst { int InsertResource(unsigned int a, unsigned int b); void FUN_0077ca20(unsigned short idx, float a, float b, float c, float d); };
struct IBuf { unsigned int Lock(unsigned int flags, void* out); void* Unlock(void** out); };
#include "rw/graphics/VertexBuffer.h"
struct AtomicRefCounted;
template <class T> struct intrusive_ptr;
struct AtomicRefVector { void PushByte(const intrusive_ptr<AtomicRefCounted>& v); };
struct TextureRefPtr;
struct RefPtrVec {
  TextureRefPtr* mpBegin;
  TextureRefPtr* mpEnd;
  TextureRefPtr* mpCapacity;
  uint32_t       mAllocator;
  void DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value);   // 0x00425a80
  void push_back(const TextureRefPtr& value);
};
struct Ref;
struct RefVector { __declspec(noalias) void push_back(const Ref& v); };
struct Record56Vector { __declspec(noalias) void DoInsertValue(cSPTransform* position, const cSPTransform& value); };
struct Vec3Vec { __declspec(noalias) void reserve(unsigned int n); };
struct VVec { __declspec(noalias) void reserve(unsigned int n); };
struct Vec8Thing { int FUN_0077d970(unsigned int val); };
struct RefObj;
struct CCloudTypeStep;
CCloudTypeStep* __fastcall FUN_00fc16b0(CCloudTypeStep* step);
CCloudTypeStep* __fastcall FUN_00fc17e0(CCloudTypeStep* step);
CCloudTypeStep* __fastcall FUN_00fc18c0(CCloudTypeStep* step);
float* __fastcall FUN_0077d170(float* m);
int FUN_007c3af0(const char* name);
struct RefPair;
struct SortRec16;
struct SortLess16;
struct cRelevel;
struct TransformVec;
struct cProperty_s00fa_86c0;
namespace s00f9ee90 { struct Surface; struct SrcImage; struct Elem16; struct SortRec16_f9f810; struct SortLess16_f9f810; struct SphereBlock; }
RefPair* FUN_00f9ae80(RefPair* first, RefPair* last, RefPair* dst);
void FUN_00f9aee0(float* p, unsigned int n, const float* src);
float* FUN_00f9b050(float* first, float* last, float* dst);
float __fastcall QuadOneMinusSplit(int self);
void __cdecl FUN_00f9af30(SortRec16* first, int topPosition, int heapSize, int position, SortRec16 value, SortLess16 compare);
cRelevel* CopyRelevels(cRelevel* first, cRelevel* last, cRelevel* dest);
void* __fastcall FUN_00f9f100_moved(void* self);
void __fastcall FUN_00f9f1a0_moved(void* self);
bool __cdecl FUN_00f9f360(s00f9ee90::Surface* surface, const s00f9ee90::SrcImage* image, int face, const float* rect);
__forceinline char FUN_00f9f360(void* data, int other, int face, const float* rect) { return FUN_00f9f360((s00f9ee90::Surface*)data, (const s00f9ee90::SrcImage*)other, face, rect); }
bool __cdecl FUN_00f9f4c0(s00f9ee90::Surface* surface, const s00f9ee90::SrcImage* image, int face, const float* rect);
__forceinline char FUN_00f9f4c0(void* data, int other, int face, const float* rect) { return FUN_00f9f4c0((s00f9ee90::Surface*)data, (const s00f9ee90::SrcImage*)other, face, rect); }
void __cdecl FUN_00f9f7b0_moved(s00f9ee90::Elem16* first, s00f9ee90::Elem16* last, unsigned key);
void __cdecl FUN_00f9f810_moved(s00f9ee90::SortRec16_f9f810* first, s00f9ee90::SortRec16_f9f810* last, s00f9ee90::SortLess16_f9f810 compare);
extern "C" int __fastcall FUN_00f9b2b0_moved(char* self, int edx_unused, int a4, int a8, int a12);
extern "C" int __fastcall FUN_00f9f620_moved(char* self, int edx_unused, int a4);
extern "C" void __fastcall FUN_00fb3e20(void* self);
extern "C" void __fastcall FUN_00fb4340(void* self);
void __stdcall FUN_00f9c470(int a, int b);
void InitRTTSphere();
bool GetPropertyTransforms(cProperty_s00fa_86c0* property, void* context, unsigned short id, TransformVec& out);
struct VecBase { void DestroyRange(void** first, void** last); };

struct TerrainSphere;
void __fastcall FUN_00f96b40(void* self);
void __fastcall FUN_00f97130(void* self_);
void __fastcall FUN_00f97750_moved(void* self_);
void __fastcall FUN_00f998f0_moved(void* self_);
void __fastcall FUN_00f99680_moved(void* self_);
void __fastcall FUN_00f99d20_moved(void* self_);
void __cdecl FUN_00f96c60();
extern "C" void* __cdecl copy_refs_005f4e10(void* first, void* last, void* out) throw(...);
void InitRTTSphere();
struct cSurfaceDecalManager_00a80ee0 { char pad[0xb8]; cSurfaceDecalManager_00a80ee0(); };
bool __cdecl FUN_00f96d20(int, int msg);
void NoOp();
void FUN_00f48af0(unsigned int);
void FUN_00f67a60(void*, int);                                // 0x00f67a60
void* FUN_00f67d90(void*);                                     // 0x00f67d90 cTerrainEditor::GetCurrentTerrainSphere
unsigned HashTerrainDesc(void* desc, void* out);
namespace SP { void* TerrainEditor(); cTerrainSphere* ActiveTerrainSphere(); class cHeightRanges; }
double SP_AngleToCos(float a);
struct cEditorObj_s00f6_78a0 { bool Reset(); };
struct IntVector { void resize(unsigned int n); };
namespace port_00b85500 { struct Vertex3D; struct Vertex3DVector { Vertex3D* erase(Vertex3D* first, Vertex3D* last); }; }
struct cTerrainMapU16;
namespace SP {
class cHeightRanges { public: void FlushRect(cTerrainMapU16* map, int faceIdx, const float* v); };
template <class T> class cTerrainMap { public: void BlendMapEdges(); void CopyMap(const cTerrainMap& src); void Convolve(int face, int x, int y, float* dst, const float* k, int unused); };
}
cSPTransform* FUN_00f339d0(cSPTransform* first, cSPTransform* last, cSPTransform* dest);
struct PropList;
namespace s00f347e0 { struct InfoVec; __declspec(noalias) bool CopySelectedInfo(PropList* src, unsigned int key, unsigned short kind, InfoVec* out); }

// ---- items of slice s00f986f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
union W {
    uint32_t u;
    float f;
};
struct Vec4 {
    float x, y, z, w;
};
inline Vec4 operator-(const Vec4& a, const Vec4& b)
{
    Vec4 r = {a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
    return r;
}
inline Vec4 operator*(const Vec4& a, float s)
{
    Vec4 r = {a.x * s, a.y * s, a.z * s, a.w * s};
    return r;
}
inline Vec4 operator+(const Vec4& a, const Vec4& b)
{
    Vec4 r = {a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
    return r;
}
#define VSLOTS10(n) \
    virtual void pad##n##0(); virtual void pad##n##1(); virtual void pad##n##2(); \
    virtual void pad##n##3(); virtual void pad##n##4(); virtual void pad##n##5(); \
    virtual void pad##n##6(); virtual void pad##n##7(); virtual void pad##n##8(); \
    virtual void pad##n##9();
struct SkyState {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual char* GetRecord();  // vtable +0x10
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    VSLOTS10(1) VSLOTS10(2) VSLOTS10(3) VSLOTS10(4) VSLOTS10(5) VSLOTS10(6)
    virtual uint32_t* GetLightVector();  // vtable +0x118

    void Update();
};
#define SRC(off) (*(W*)(rec + (off)))
struct Vec3 {
    float x, y, z;
};
struct ConeVec4 {
    float x, y, z, w;
    ConeVec4() {}
    ConeVec4(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
};
struct ConeBlock {
    Vec4 mDirection;
    Vec4 mBlockA;
    Vec4 mBlockD;
    Vec4 mBlockC;
    Vec4 mBlockB;
    Vec4 mBlockG;
    Vec4 mBlockF;
    Vec4 mBlockE;
    Vec4 mFalloff;
};
struct TerrainSphere {
    char pad000[0x2c];              // +0x000..0x02b
    SP::cTerrainMapSet* mMap;       // +0x02c
    char pad030[0x2b8 - 0x030];     // +0x030..0x2b7
    void** mDecalBegin;             // +0x2b8
    void** mDecalEnd;               // +0x2bc
    char pad2c0[0x32c - 0x2c0];     // +0x2c0..0x32b
    float mConeX;                   // +0x32c
    float mConeY;                   // +0x330
    float mConeZ;                   // +0x334
    char pad338[0x434 - 0x338];     // +0x338..0x433
    float mTrail[24];               // +0x434..0x493
    char pad494[0x638 - 0x494];     // +0x494..0x637
    ConeBlock mCone;                // +0x638..0x6c7
    char pad6c8[0x7d8 - 0x6c8];     // +0x6c8..0x7d7
    eastl::vector<EA::AutoRefCount<SP::cMWModel>, eastl::sp_vector_allocator> mModels; // +0x7d8
    char pad7ec[0x8ac - 0x7ec];     // +0x7ec..0x8ab
    bool mAllowUnderwaterModels;    // +0x8ac
    char pad8ad[0xa2c - 0x8ad];     // +0x8ad..0xa2b
    Vec4 mTarget;                   // +0xa2c..0xa3b

    SP::cTerrainMapSet* GetMapSet() { return mMap; }
    void PinModelsToTerrain();      // 0x00f99520
};
typedef void (__thiscall* RemoveDecalFn)(void* self, int index);
typedef char* (__thiscall* GetRecordFn)(void* self);
struct SkyLightBlock {          // the sky record's light settings, at +0x2f4 in the record
    char pad000[0x58];
    Vec4 mBlocks[7];       // +0x58: seven 4-dword blocks copied into the cone constants
    float mConeAngle[4];        // +0xc8: cone angles in degrees
};
// ---- items of slice s00f986f0 end

// ---- items of slice s00fa0f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
int g_TerrainInitCount;
bool g_TerrainStaticsReady;
#define g_TerrainPoolParam (*(uint32_t*)&::SP::gTerrainDeviceA)
uint32_t g_SharedResourceID = 0xe5230445;             // 0x015b1120
extern const char kAllocTagSimulator[];         // 0x013f09b4
extern const char kEastlAllocFile[];            // 0x013ebb38
#pragma intrinsic(_InterlockedExchange, _InterlockedExchangeAdd, _InterlockedIncrement)
void* __cdecl operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                  // 0x00f473a0
inline void Clear(Vec4& v)
{
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 0.0f;
}
struct Vec2 {
    float x, y;
    Vec2(float ax, float ay) : x(ax), y(ay) {}
};
struct AtomicRefCounted {
    void* vftable;
    uint32_t mField4;
    volatile long mnRefCount;

    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    int Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
struct __declspec(novtable) cITerrainGenerationStep {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct RefCountVTemplate {          // EA::RefCountVTemplate<int> at +4 of the job
    virtual void v0();
    int mRefCount;
    RefCountVTemplate() : mRefCount(0) {}
};
struct cTerrainSphereImpostorJob : cITerrainGenerationStep, RefCountVTemplate {
    uint32_t mField0C;
    uint32_t mPad10[2];
    int mField18;
    int mField1C;
    uint32_t mPad20;
    bool mField24;
    cTerrainSphereImpostorJob()
    {
        mField0C = 0;
        mField18 = -1;
        mField1C = -1;
        mField24 = false;
    }
    int AddRef();
    int Release();
    void v0();
};
struct cRefBaseAt8 {
virtual void v0();
virtual void v1();
    virtual void AddRef();
    virtual void Release();
};
struct cTerrainSphere;
struct cWeatherManager {
    uint32_t pad0[2];
    cRefBaseAt8 mRefBase;           // +0x08
    uint32_t padTail[(0x1a0 - 0x0c) / 4];
    cWeatherManager();              // 0x00fc6640
    void Init(cTerrainSphere* owner);   // 0x00fc5900
};
struct cDecalManagerImpl {          // 0xc bytes, vtable 0x01490720
virtual void v0();
virtual void v1();
    virtual void AddRef();          // slot 2 (+8)
    volatile long mRefCount;
    cTerrainSphere* mpOwner;
    cDecalManagerImpl(cTerrainSphere* owner)
    {
        _InterlockedExchange(&mRefCount, 0);
        mpOwner = owner;
    }
};
struct cTerrainPlanetData {
    uint32_t pad0[6];
    uint32_t mField18;              // +0x18
    uint32_t pad1c[(0x34 - 0x1c) / 4];
    float mField34;                 // +0x34
    float mField38;                 // +0x38
    float mField3C;                 // +0x3c
};
struct cTerrainShaderBlock {
    uint32_t pad0[7];
    uint32_t mField1C;
    uint32_t mField20;
    uint32_t pad24;
    uint32_t mField28;
};
struct cTerrainStateMgr {           // 0xc40 bytes
    uint32_t pad0[0x344 / 4];
    cTerrainShaderBlock* mpBlock;   // +0x344
    uint32_t padTail[(0xc40 - 0x348) / 4];
    cTerrainStateMgr(cTerrainSphere* owner);    // 0x00fbe130
    void Init(int arg);                          // 0x00fc04b0
};
namespace SP {
struct cQuadBuffersPool {           // 0x10 bytes
    uint32_t mPad[4];
    cQuadBuffersPool();             // 0x00faed90
    void Create(void* device, int res);   // 0x00faeda0
    void Destroy();                       // 0x00faeec0
};
}
using SP::cQuadBuffersPool;
struct cTerrainSphereQuad {         // 0x1b8 bytes
    uint32_t mPad[0x1b8 / 4];
    cTerrainSphereQuad();           // 0x00fb4c90
    void Init(cTerrainSphere* owner, int a, int face, const Vec2* offset, const Vec2* scale, int layer);   // 0x00fb4e10
};
struct cMessageServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual bool AddHandler(void* handler, uint32_t messageID);   // slot 8 (+0x20)
};
__forceinline cMessageServer* MessageServer() { return (cMessageServer*)SP::MessageServer(); }   // 0x0067dcc0
struct cResourceSource {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual AtomicRefCounted* Get(uint32_t id, int a, int b);     // slot 8 (+0x20)
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual void* CreateTexture(void* source, uint32_t flags, int width, int height,
                                int mip, int format, int a, int b); // slot 15 (+0x3c)
};
__forceinline cResourceSource* GetResourceSource() { return (cResourceSource*)SP::TextureManager(); }   // 0x0067dd60
struct cRenderTargetHandle {
    uint32_t mRaster;                       // +0x00
    uint32_t mRectId;                       // +0x04
};

void* __cdecl AllocTerrainDraw(void* a, void* b, void* c);
struct cRenderManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual cRenderTargetHandle* CreateRenderTarget(cRenderTargetHandle* out,
                                                    int width, int height,
                                                    int format, int mip,
                                                    int flags, int zero); // slot 4 (+0x10)
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();

    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17();
    virtual void InitializeRenderTarget(uint32_t raster, uint32_t rectId,
                                        const char* name);            // slot 18 (+0x48)
};
__forceinline cRenderManager* RenderManager() { return (cRenderManager*)SP::GraphicsSystem_0067dda0(); }   // 0x0067dda0

__forceinline void* CreateVertexFormat(const char* desc, int size, int flags) { return ::AllocTerrainDraw((void*)desc, (void*)size, (void*)flags); }                // 0x00f672f0 (cdecl)
void UpdateShaderState(uint32_t a, uint32_t b, uint32_t c, uint32_t d);         // 0x00f922b0 (cdecl)
#define g_AppProperties ::SP::sAppProperties
template<class T> struct JobPtr {
    T* mp;
    JobPtr& operator=(T* p)
    {
        T* old = mp;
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
struct WeatherPtr {
    cWeatherManager* mp;
    WeatherPtr& operator=(cWeatherManager* p)
    {
        cWeatherManager* old = mp;
        if (p != old) {
            if (p)
                p->mRefBase.AddRef();
            mp = p;
            if (old)
                old->mRefBase.Release();
        }
        return *this;
    }
};
struct SharedPtr {
    AtomicRefCounted* mp;
    SharedPtr& operator=(AtomicRefCounted* p)
    {
        AtomicRefCounted* old = mp;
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
extern const char kImpostorRenderTargetName[];  // 0x01490dfc
struct TextureRef {                        // 4-byte intrusive texture handle
    void* mp;
    void Set(void* texture);                // 0x00576650
};
struct cTerrainSphere {
    uint32_t pad0[2];
    uint32_t mHandlerBase;                  // +0x008 (IHandler subobject)
    uint32_t pad0c[(0x18 - 0x0c) / 4];
    uint32_t mImpostorSource18;             // +0x018
    uint32_t mImpostorSource1C;             // +0x01c
    uint32_t mImpostorFlags20;              // +0x020
    uint32_t pad24[(0x2c - 0x24) / 4];
    cTerrainPlanetData* mpPlanet;           // +0x02c
    uint32_t pad30[(0x118 - 0x30) / 4];
    cTerrainSphereQuad* mQuadsA[6];         // +0x118
    cTerrainSphereQuad* mQuadsB[6];         // +0x130
    uint32_t pad148[(0x1d4 - 0x148) / 4];
    int mIntProp;                           // +0x1d4
    float mFloatProp0;                      // +0x1d8
    float mFloatProp1;                      // +0x1dc
    float mFloatProp2;                      // +0x1e0
    uint32_t pad1e4[(0x20c - 0x1e4) / 4];
    cTerrainStateMgr* mpStateMgr;           // +0x20c
    WeatherPtr mpWeather;                   // +0x210
    uint32_t pad214[(0x308 - 0x214) / 4];
    SharedPtr mpShared;                     // +0x308
    uint32_t pad30c[(0x360 - 0x30c) / 4];
    float mFloat360;                        // +0x360
    float mFloat364;                        // +0x364
    uint32_t pad368[(0x434 - 0x368) / 4];
    Vec4 mVecA[6];                          // +0x434
    Vec4 mVecB[6];                          // +0x494
    bool mFlag4F4;                          // +0x4f4
    uint32_t pad4f8[(0x820 - 0x4f8) / 4];
    Vec4 mVecC[6];                          // +0x820
    uint32_t pad880;                        // +0x880
    TextureRef mpImpostorDiffuseTexture;    // +0x884
    TextureRef mpImpostorSpecTexture;       // +0x888
    TextureRef mpImpostorNormalTexture;     // +0x88c
    TextureRef mpImpostorScatterTexture;    // +0x890
    uint32_t pad894;                        // +0x894
    void* mpImpostorRaster;                 // +0x898
    uint32_t mImpostorRectId;               // +0x89c
    JobPtr<cITerrainGenerationStep> mpImpostorJob;   // +0x8a0
    int mImpostorJobState;                  // +0x8a4
    uint32_t mImpostorFace;                 // +0x8a8
    uint32_t pad8ac[(0x8e4 - 0x8ac) / 4];
    cViewer* mpViewer;                      // +0x8e4
    uint32_t pad8e8[(0x924 - 0x8e8) / 4];
    cDecalManagerImpl* mpDecalManager;      // +0x924
    void* mpVertexFormat;                   // +0x928
    uint32_t pad92c[(0xa4c - 0x92c) / 4];
    cQuadBuffersPool* mpQuadPool;           // +0xa4c

    bool Initialize(bool createWeather);
    __forceinline void UpdateControlMapParams() { FUN_00f99d20_moved(this); }          // 0x00f99d20
    __forceinline void InitializeVBInfoArray() { FUN_00f99680_moved(this); }           // 0x00f99680
    __forceinline void InitFace(int face);                // 0x00f9c010
    __forceinline void InitStatics() { ((void (__fastcall*)(void*))&::InitRTTSphere)(this); }                     // 0x00fa0400
    __forceinline void AddGeometryChangeMessage(int a, int b);    // 0x00fa0560
    void GenerateImpostor(unsigned int face);       // 0x00fa1650
};
struct ImpostorRecord110 {
    void* mpData;                               // +0x000
    uint32_t mPad04[3];                         // +0x004
    void* mpInline;                             // +0x010
    uint32_t mPad14[(0x110 - 0x014) / 4];       // +0x014
};
struct Rec20 {
    float w0;                                   // +0x00
    float w1;                                   // +0x04
    float w2;                                   // +0x08
    float w3;                                   // +0x0c
    float w4;                                   // +0x10
    Rec20() {}
    Rec20(const Rec20& other)
    {
        w0 = other.w0;
        w1 = other.w1;
        w2 = other.w2;
        w3 = other.w3;
        w4 = other.w4;
    }
};
void __cdecl CopyUninitialized20(Rec20*& out, Rec20* first, Rec20* last,
                                 Rec20* dest, Rec20* position);                          // 0x00f9f8f0
void __cdecl FillCount20(Rec20* dest, unsigned count, const Rec20* value);               // 0x00f9aee0
void __cdecl CopyBackward20(Rec20* first, Rec20* last, Rec20* dest);                     // 0x00c50ad0
void __cdecl FillRange20(Rec20* first, Rec20* last, const Rec20* value);                 // 0x00f96e70
Rec20* __cdecl Copy20(Rec20* first, Rec20* last, Rec20* dest);                           // 0x00f9b050
struct Rec20Vector {
    Rec20* begin;                               // +0x00
    Rec20* end;                                 // +0x04
    Rec20* cap;                                 // +0x08
    uint32_t mPad0C;                            // +0x0c
    Rec20* mpPoolBegin;                         // +0x10
    void insert(Rec20* pos, unsigned count, Rec20* value);
};
struct SortRec16 {
    uint32_t w0;                                // +0x00
    uint32_t w1;                                // +0x04
    uint32_t key;                               // +0x08
    uint32_t w3;                                // +0x0c
};
struct SortLess16 {
    uint32_t mPad;
    bool operator()(const SortRec16& a, const SortRec16& b) const
    {
        return a.key < b.key;
    }
};
SortRec16* __cdecl PartitionElem16(SortRec16* first, SortRec16* last, SortRec16 pivot,
                                   SortLess16 compare);          // 0x00fa0670
void __cdecl SortElem16Pass(SortRec16* first, SortRec16* last, SortRec16* end,
                            SortLess16 compare);                 // 0x00fa06e0
template <typename It, typename Compare>
inline It MedianElem16(It a, It b, It c, Compare compare)
{
    if (compare(*a, *b)) {
        if (compare(*b, *c))
            return b;
        if (compare(*a, *c))
            return c;
        return a;
    }
    if (compare(*a, *c))
        return a;
    if (compare(*b, *c))
        return c;
    return b;
}
// ---- items of slice s00fa0f90 end

// ---- items of slice s00fa3860 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kPi;                // 0x015b1190
extern const float kLerpBase[3];       // 0x015b11ac..0x015b11b4
#define gSpecialMode g_1654c10
int g_lightIdCounter = 1;                       // 0x15b14e4
extern unsigned g_16fa3a8;                        // 0x16fa3a8 raster stage dirty bits
#define g_rasterStageDirty g_16fa3a8
#define g_ppRaster16c9f58 (*(void***)&g_pTextureInstance)
int gCurrentRaster;
#define g_rasterTable16f9650 ((void**)g_16f9650)
unsigned g_16f9554;
int g_16fa1c4;
int g_16fa1c8;
int g_16fa1d4;   // 0x16fa1d4
int g_16fa1d8;   // 0x16fa1d8
int g_16fa1dc;   // 0x16fa1dc
unsigned g_16fa3a0;   // 0x16fa3a0
int g_16f9480;
int gLayerKeyA[2] = { -1, -1 };   // instance, group
int gLayerKeyB[2] = { -1, -1 };   // instance, group
int gLayerKeyC[2] = { -1, -1 };   // instance, group
struct Vector2 { float x, y; };
struct ResKey { uint32_t instance, type, group; };
struct Transform {
    int16_t mnFlags;
    int16_t mnTransformCount;
    float mOffset[3];
    float mfScale;
    float mRotation[9];

    Transform(const Transform& src);   // 0x0040ce80
    void RotateY(float angle);         // 0x004099b0
    __forceinline void ScaleBy(float s)
    {
        mfScale = mfScale * s;
        mnFlags |= 1;
        mnTransformCount += 1;
    }
};
struct Property {
    char pad0[0x12];
    uint16_t mnType;                   // +0x12
    __forceinline const bool* GetBool() { return ((const EA::Variant*)this)->GetBool(); }             // 0x0041e920
    const float* GetFloat();           // 0x0041ea70
};
using SP::cPropertyList;
__forceinline bool GetPropertyAsKey(cPropertyList* list, uint32_t id, ResKey* value) { return real_c::GetPropertyAsKey_006a1250(list, id, value); }   // 0x006a1250
__forceinline bool GetPropertyAsVector2(cPropertyList* list, uint32_t id, Vector2* value) { return real_c::GetPropertyAsVector2(list, id, value); }   // 0x006a10c0
__forceinline bool GetPropertyAsVector3(cPropertyList* list, uint32_t id, Vector3* value) { return real_c::GetPropertyAsVector3(list, id, value); }   // 0x006a1110
__forceinline bool GetPropertyAsColorRGB(cPropertyList* list, uint32_t id, float* rgb) { return real_c::GetPropertyAsColorRGB(list, id, rgb); }   // 0x006a11b0
__forceinline bool GetFloatProperty(cPropertyList* list, uint32_t id, float* value) { return SP::GetFloatProperty((const SP::cPropertyList*)list, id, *value); }   // 0x0040cf10
static __forceinline void ReleaseRef_s00fa_3860(void* o)
{
    volatile long* c = (volatile long*)((char*)o + 8);
    _InterlockedExchangeAdd(c, -1);
    long n = _InterlockedExchangeAdd(c, 0);
    if (n < 1) _InterlockedExchangeAdd(c, 1);
    else _InterlockedExchangeAdd(c, 0);
}
static __forceinline void ReleaseRef(void* o)
{
    volatile long* c = (volatile long*)((char*)o + 8);
    _InterlockedExchangeAdd(c, -1);
    long n = _InterlockedExchangeAdd(c, 0);
    if (n < 1) _InterlockedExchangeAdd(c, 1);
    else _InterlockedExchangeAdd(c, 0);
}
static __forceinline void AddRef(void* o)
{
    _InterlockedExchangeAdd((volatile long*)((char*)o + 8), 1);
}
struct cImage;
struct cImgRes {
    cImage* mpImage;
    __forceinline void GetImageResource(void* resource) { *(cAtomicRefPtr*)this = (cAtomicRefObject*)resource; }   // 0x00576650
};
struct IApp {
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
    virtual void* GetCurrentMode();   // +0x38
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual void* v50();              // +0x50
};
__forceinline IApp* App() { return (IApp*)SP::App(); }   // 0x0067dd10
struct IResourceManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void* GetResource(ResKey key, int type);   // +0x1c
};
IResourceManager* GetResourceManager();   // 0x0067dd60
struct StateObj_s00fb_8a00 { float GetF(); };
struct TerrainMgr { void SetScaleA(int v); void SetScaleB(int v); };
struct TC1 { void SetVec2(int* v); };
namespace SP { class cPropertyList; }
namespace s00fb43b0 { void __fastcall FUN_00fb5090(int* self); }
struct cGridBounds_s00fb_7bb0 { int GetMinB(); };
struct cGridBounds_s00fb_7bc0 { int GetMinC(); };
struct cTerrainSphereDecal {
    char pad0[0x40];
    float r, g, b, a;                     // +0x40 color / alpha
    cTerrainSphereDecal* InitDecal();
    void Uninit();
    __forceinline bool GetBBoxForFace(int face, float* box);   // 0x00fad140
};
struct LightInfo {
    char pad[0x59c];
    float color[3];                       // +0x59c
};
template<class T> struct SPVector {
    T* begin;                              // +0x00
    T* end;                                // +0x04
    T* cap;                                // +0x08
    void DoInsertKey4(T* pos, const T& val);   // 0x00b96600
};
struct Entry8 { void* obj; void* pad; };
struct SphereLightGroup {
    void* begin;                           // +0x00
    void* end;                             // +0x04
    void* cap;                             // +0x08
    int   pad0;                            // +0x0c
    int   pad1;                            // +0x10
};
struct SphereGroupEntry { char pad0[0xb8]; unsigned mFlags; };
struct Rec20_s00fa_3860 { unsigned w0, w1, w2, w3, w4; };
struct TerrainRec {                       // 0xac-byte model footprint record
    char   mTransform[0x38];              // +0x00
    float  mFaceBoxes[0x18];              // +0x38
    unsigned int mInstanceID;             // +0x98
    char   pad09c[4];                     // +0x9c
    unsigned int mGroupID;                // +0xa0
    unsigned int mFlags;                  // +0xa4
    char   pad0a8[4];                     // +0xa8
    __forceinline bool NeedsRelevel() const { return ((mFlags >> 0x1b) & 1) != 0; }
};
struct cTerrainSphere_s00fa_3860 {
    char pad0[0x20c];
    LightInfo* mpLight;                   // +0x20c
    char pad210[0x08];                    // +0x210
    SphereLightGroup mGroups[4];          // +0x218 (4 * 0x14)
    char pad268[0x50];                    // +0x268
    SPVector<unsigned> mVec2b8;           // +0x2b8 (free index list)
    char pad2c4[0x08];                    // +0x2c4
    int* mCur2cc;                         // +0x2cc
    int* mCur2d0;                         // +0x2d0
    char pad2d4[0x0c];                    // +0x2d4
    SPVector<unsigned> mVec2e0;           // +0x2e0 (owned object pointers)
    char pad2ec[0x08];                    // +0x2ec
    SPVector<unsigned> mVec2f4;           // +0x2f4 (sphere-light pointers)
    char pad300[0x484];                   // +0x300
    TerrainRec* mRecBase;                 // +0x784
    TerrainRec* mRecEnd;                  // +0x788
    char pad78c[0x124];                   // +0x78c
    SPVector<Entry8> mVec8b0;             // +0x8b0
    char pad8bc[0x08];                    // +0x8bc
    SPVector<Entry8> mVec8c4;             // +0x8c4
    char pad8d0[0x0c];                    // +0x8d0
    void* mpFaceQuads;                    // +0x8dc

    void ApplyModelFootprint(const Transform* modelXform, cPropertyList* props, void* a3, float* faceBoxes, bool bDecal);  // 0x00fa3c10 (cTerrainSphere::ApplyModelFootprint)
    __forceinline void DrawFootprint(Transform* xform, float z, cImage* img, const Vector2* off, bool flag, float* faceBoxes, void* a3);   // 0x00f9d5c0
    void DrawResource(Transform* xform, float z, void* res, void* a3);                                                // 0x00fa01e0
    __forceinline cTerrainSphereDecal* CreateDecal(void* res, Transform* xform, float z, int layer);                                // 0x00fa2920

    void FUN_00fa3b30();                          // 0x00fa3b30
    int  FUN_00fa3ba0();                          // 0x00fa3ba0
    void FUN_00fa42e0(void* key);                 // 0x00fa42e0
    void FUN_00fa4360(void* key);                 // 0x00fa4360
    void Relevel(void* a2, char flag);            // 0x00fa43e0
    void FUN_00fa44d0(int key);                   // 0x00fa44d0
    int  FUN_00fa45c0(Vector3* p2, Vector3* p3, float p4);   // 0x00fa45c0
    void FUN_00fa4660(int key);                   // 0x00fa4660
    void DrawLayerRTT(void* viewer, void* a3);    // 0x00fa3860
    __forceinline void FUN_00fa29b0(int key);                   // 0x00fa29b0
    __forceinline void FUN_00f9e3a0();                          // 0x00f9e3a0
    __forceinline void FUN_00f998f0() { FUN_00f998f0_moved(this); }                          // 0x00f998f0
    void DrawAtmoQuads(void* viewer, void* a3);   // 0x00f98530
    __forceinline void RefractionMapRender(void* viewer, void* a3);   // 0x00fa2a20
};
struct cSPColorRGBA_s00fa_3860 { float r, g, b, a; };
struct cViewer_s00fa_3860 {
    __forceinline void SetClearColor(const cSPColorRGBA_s00fa_3860& c) { ((SP::cViewer*)this)->SetClearColor(*(const cSPColorRGBA*)&c); }   // 0x007c3c20
    __forceinline void Clear(unsigned mask) { ((SP::cViewer*)this)->Clear(mask); }                   // 0x007c3c50
    __forceinline bool Copy(cViewer_s00fa_3860* src, bool a, bool b) { return ((SP::cViewer*)this)->Copy((const SP::cViewer*)src, a, b); }     // 0x007c50b0
    __forceinline void SetRaster(int* raster, bool a) { ((SP::cViewer*)this)->SetRenderTarget(*(const SP::cRenderTargetRectID*)raster, a); }         // 0x007c4be0
    __forceinline void SetTarget(void* raster) { ((SP::cViewer*)this)->SetRaster((rw::graphics::Raster*)raster); }                // 0x007c3cb0
};
struct cDirectPropertyList_s00fa_3860 {
    __forceinline bool GetDescription(uint32_t id) const { return ((const SP::cDirectPropertyList*)this)->BoolProp(id); }   // 0x006a25a0
};
struct cTerrainSphereLight {
    int   mId;             // +0x00
    Vector3 mVec1;         // +0x04
    Vector3 mVec2;         // +0x10
    float mScalar;         // +0x1c
    unsigned char mFlag20; // +0x20
};
struct SphereChild {
    int   mKey;            // +0x00
    char  pad004[0x1ac];   // +0x04
    int   mField1b0;       // +0x1b0
    int   mField1b4;       // +0x1b4
    void* mField1b8;       // +0x1b8
    __forceinline void FUN_00fa23d0(cTerrainSphereLight* light);   // 0x00fa23d0
    __forceinline void FUN_00f9f1a0() { FUN_00f9f1a0_moved(this); }                             // 0x00f9f1a0
};
struct ReleasedObj {
    virtual void v00();
    virtual void v04();
};
struct PropertyMgr {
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
    virtual bool v2c(void* a, void* b, void** out);
};
struct DelMgr {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void v10();
    virtual void v14(void* a, void* b);
};
struct VecRec20 {
    Rec20_s00fa_3860* begin;          // +0x00
    Rec20_s00fa_3860* end;            // +0x04
    Rec20_s00fa_3860* cap;            // +0x08
    __forceinline void FUN_00fa1840(Rec20_s00fa_3860* pos, unsigned n, void* local) { ((Rec20Vector*)this)->insert((Rec20*)pos, n, (Rec20*)local); }   // 0x00fa1840
    void resize(unsigned n);
};
__forceinline void* FUN_0067dda0() { return SP::GraphicsSystem_0067dda0(); }   // 0x0067dda0
__forceinline void  FreeNamed(void* p) { operator delete[](p); }                          // 0x00f47380
__forceinline void FUN_00f9ae80(void* a, void* b, void* c) { FUN_00f9ae80((RefPair*)a, (RefPair*)b, (RefPair*)c); }     // 0x00f9ae80
__forceinline Rec20_s00fa_3860* copy_Rec20(const Rec20_s00fa_3860* a, const Rec20_s00fa_3860* b, Rec20_s00fa_3860* c) { return (Rec20_s00fa_3860*)real_c::copy_Rec20(a, b, c); }   // 0x00951bf0
struct TerrainVt {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void* v10();              // +0x10
};
struct ModeVt {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void* v1c();              // +0x1c
};
struct FaceQuadVt {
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
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
    virtual void* vA0();              // +0xa0
};
struct FaceDrawVt {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void v0c(int a, int b, void** c, void* d);   // +0x0c
};
struct MgrVt {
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
    virtual void v60(int* a, int* b, int* c, void* d);   // +0x60
};
struct SphereData {
    char  pad0[0x42c];
    float mColor[3];                  // +0x42c
};
struct RasterView {
    char pad0[0x12];
    char mLayerIndex;                 // +0x12
};
#define gAppProperties (*(cDirectPropertyList_s00fa_3860**)&::SP::sAppProperties)
unsigned char gScatterViewerStorage1[0x174];                  // 0x016c9f60
#define g_viewer16c9f60 (*(cViewer_s00fa_3860*)gScatterViewerStorage1)
cViewer_s00fa_3860 gLayerRTTViewer;
unsigned char gScatterViewerStorage2[0x174];                  // 0x016ca260
unsigned char gRenderViewerStorage[0x174];                    // 0x016ca410
namespace SP { void* ThumbnailManager(); }                             // 0x0067ddb0

// ---- items of slice s00fa3860 end

// ---- items of slice s00fa5610 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gTerrainZeroVec[3];  // zero vector (x, y, z)
float g_Ident[9];                                // 0x016c9f24
uint32_t* gpLayerRTTFlags;  // bit 2: base layer redrawn, bit 8: reflection layer redrawn
void* gBaseLayerResource;
extern int g_16c9f5c;
bool gClearViewerAfterLayerRTT = true;
struct Vec3f { float x, y, z; };
struct cQuad {
    char pad0[8];
    cQuad* children[4];            // +8
    char pad1[0x34 - 0x18];
    Vec3f centre;                  // +0x34
    char pad2[0x64 - 0x40];
    float lodKey;                  // +0x64
    char pad3[0x70 - 0x68];
    Vec3f sphereCentre;            // +0x70
    float sphereRadius;            // +0x7c
    void Refine();                 // 0x00fb77b0
    __forceinline void MarkChild();              // 0x00fb5090
};
struct QItem {
    cQuad* quad;
    uint32_t flags;
    QItem() {}
    QItem(cQuad* quad_, uint32_t flags_) : quad(quad_), flags(flags_) {}
};
struct QContainer {
    cQuad* quad;
    float lod;
    uint32_t key;
    uint32_t zero;
    QContainer() {}
    QContainer(cQuad* quad_, float lod_, float distance) : quad(quad_), lod(lod_), key(SortKey(distance)), zero(0) {}
    // The bits of a float, reordered so that they compare as an unsigned integer.
    static __forceinline uint32_t SortKey(float f) { return (*(const int*)&f >> 31) ^ (*(const int*)&f | 0x80000000); }
};
struct QuadStack {                 // global at 0x016ca24c
    QItem* mpBegin;
    QItem* mpEnd;
    QItem* mpCapacity;
    __declspec(noalias) void DoInsertValue(QItem* pos, const QItem& v);     // 0x00b534c0 (ret 8)
    void push_back(const QItem& v)
    {
        if (mpEnd < mpCapacity) {
            QItem* p = mpEnd++;
            ::new ((void*)p) QItem(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
QuadStack g_QuadStack;
struct QCVector {                  // eastl::vector<QContainer, sp_vector_allocator>, 0x14 bytes
    QContainer* mpBegin;
    QContainer* mpEnd;
    QContainer* mpCapacity;
    uint32_t alloc[2];
    __declspec(noalias) void DoInsertValue(QContainer* pos, const QContainer& v);   // 0x00c19d10 (ret 8)
    void push_back(const QContainer& v)
    {
        if (mpEnd < mpCapacity) {
            QContainer* p = mpEnd++;
            ::new ((void*)p) QContainer(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    void clear()
    {
        QContainer* const first = mpBegin;
        QContainer* const last = mpEnd;
        CopyRange(last, last, first);
        mpEnd -= last - first;
    }
    __forceinline static void* CopyRange(QContainer* a, QContainer* b, QContainer* c) { return real_c::copy_705250(a, b, c); }   // 0x00705250 (cdecl)
};
struct Property_s00fa_5610 {
    char pad[0x12];
    short type;
    __forceinline float* GetFloat() { return ((const EA::Variant*)this)->GetFloat(); }   // 0x0041ea70
};
struct cDirectPropertyList_s00fa_5610 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s00fa_5610** out);       // +0x24
    __forceinline bool GetDescription(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->BoolProp(id); }   // 0x006a25a0 (ret 4)
    __forceinline float GetFloatProperty(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->GetFloatProperty(id); }   // 0x006a2710 (ret 4)
};
#define sAppProps5610 (*(cDirectPropertyList_s00fa_5610**)&::SP::sAppProperties)
void FUN_00f96b40();                                             // 0x00f96b40
void FUN_00f96c60();                                             // 0x00f96c60
void FUN_00f9e120();                                             // 0x00f9e120
void FUN_00f9e280();                                             // 0x00f9e280
void ShutdownScatterTexture2();  // 0x00f9e350
struct cFrustumCull {
    uint32_t buf[0x3c];
    cFrustumCull(void* camera);                                  // 0x006ffe00 (ret 4)
    void SetNear(float f);                                       // 0x006ffa80 (ret 4)
    uint32_t FrustumTestSphere(const Vec3f* centre, const float* radius, uint32_t flags);   // 0x00700120
};
struct SPTransform {
    short a, b;
    Vec3f pos;
    float scale;
    float rot[9];
    SPTransform() : a(0), b(0), scale(1.0f)
    {
        pos.x = gTerrainZeroVec[0]; pos.y = gTerrainZeroVec[1]; pos.z = gTerrainZeroVec[2];
        for (int i = 0; i < 9; ++i) rot[i] = g_Ident[i];
    }
};
struct cViewer_s00fa_5610 : SP::cViewer {  // 0x007c40f0 / 0x007c3c50
    __forceinline void GetTransform(SPTransform* out) { SP::cViewer::GetTransform((cSPTransform*)out); }
    void Clear(unsigned mask);
};
struct cTerrainInfo { char pad[0x34]; float radius; };
struct QuadOrder {
    bool reversed;
    QuadOrder() : reversed(false) {}
};
void SortQuads(QContainer* first, QContainer* last, QuadOrder order);  // 0x00fa2660 (cdecl)
struct RefObj {
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
};
struct ResRef {
    uint32_t mVtbl;                     // +0x00
    uint32_t mPad;                      // +0x04
    volatile long mRefCount;            // +0x08
    void AddRef() { _InterlockedIncrement(&mRefCount); }
    void Release()
    {
        _InterlockedExchangeAdd(&mRefCount, -1);
        long n = _InterlockedExchangeAdd(&mRefCount, 0);
        if (n < 1)
            _InterlockedExchangeAdd(&mRefCount, 1);
        else
            _InterlockedExchangeAdd(&mRefCount, 0);
    }
};
__forceinline bool GetPropertyAsKey(cDirectPropertyList_s00fa_5610* list, uint32_t id, ResKey* out) { return real_c::GetPropertyAsKey_006a1250(list, id, out); }   // 0x006a1250
__forceinline bool GetPropertyAsVector3(cDirectPropertyList_s00fa_5610* list, uint32_t id, Vec3f* out) { return real_c::GetPropertyAsVector3(list, id, out); }   // 0x006a1110
__forceinline PropertyMgr* PropertyManager_s00fa_5610() { return (PropertyMgr*)SP::PropertyManager(); }   // 0x0067de30
struct IResMgr {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void* v1c(ResKey key, int d);               // +0x1c
};
__forceinline IResMgr* GetResourceManager_s00fa_5610() { return (IResMgr*)SP::TextureManager(); }   // 0x0067dd60
struct RefVec {
    ResRef** mpBegin;
    ResRef** mpEnd;
    ResRef** mpCapacity;
    uint32_t mAlloc[2];
    __forceinline void Add(ResRef** value) { ((AtomicRefVector*)this)->PushByte(*(const intrusive_ptr<AtomicRefCounted>*)value); }                                 // 0x00420660 (ret 4)
    __forceinline void DoInsertValue(ResRef** pos, const ResRef** value) { ((RefPtrVec*)this)->DoInsertValue((TextureRefPtr*)pos, *(const TextureRefPtr*)value); }   // 0x00425a80 (ret 8)
    __forceinline void push_back(ResRef* v)
    {
        ResRef** e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e) {
                *e = v;
                if (v)
                    v->AddRef();
            }
        } else {
            DoInsertValue(e, (const ResRef**)&v);
        }
    }
};
struct ModelKeyVec {
    ResKey* mpBegin;
    ResKey* mpEnd;
    ResKey* mpCapacity;
    uint32_t mAlloc[2];
    __forceinline void DoCopy(ResKey* last, ResKey* first) { ((Vec12*)this)->erase((T12*)last, (T12*)first); }   // 0x0050f740 (ret 8)
};
struct PtrRefVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAlloc[2];
    __forceinline void DoDestroyValues(void** first, void** last) { ((ModelRefVec*)this)->DoDestroyValues((ModelRef*)first, (ModelRef*)last); }   // 0x5f3680 (ret 8)
};
__forceinline void* DoXformCopy(void* a, void* b, void* c) { return FUN_00f339d0((cSPTransform*)a, (cSPTransform*)b, (cSPTransform*)c); }       // 0x00f339d0 (cdecl, 3 args)
__forceinline void* DoPtrCopyRefs(void* a, void* b, void* c) { return ::copy_refs_005f4e10(a, b, c); }     // 0x005f4e10 (cdecl, 3 args)
struct Entry8_s00fa_5610 { RefObj* mObj; void* mParam; };
struct Entry8Vec {
    Entry8_s00fa_5610* mpBegin;
    Entry8_s00fa_5610* mpEnd;
    Entry8_s00fa_5610* mpCapacity;
    void Add(Entry8_s00fa_5610* pos, const Entry8_s00fa_5610* value);       // 0x00fa2440 (ret 8)
    void push_back(const Entry8_s00fa_5610& v)
    {
        Entry8_s00fa_5610* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e) {
                e->mObj = v.mObj;
                if (e->mObj)
                    e->mObj->AddRef();
                e->mParam = v.mParam;
            }
        } else {
            Add(mpEnd, &v);
        }
    }
};
struct TerrainRec_s00fa_5610 {
    char  pad000[0x38];
    float mFaceBoxes[0x18];           // +0x38
    void* mField98;                   // +0x98
    uint32_t mField9c;                // +0x9c
    void* mFieldA0;                   // +0xa0
    uint32_t mFlags;                  // +0xa4
    char  pad0a8[0x04];
};
class cTerrainSphere_s00fa_5610 {
public:
virtual void vfn0();
virtual void vfn1();
virtual void vfn2();
    virtual cTerrainInfo* GetInfo();                             // +0xc
    void UpdateQuadsPostCamera(void* camera);                    // 0x00fa5610

    char pad0[0x110 - 4];
    bool mStaticRTTValid;            // +0x110
    char pad114[0x118 - 0x111];
    cQuad* faceRoots[6];             // +0x118
    cQuad* atmoRoots[6];             // +0x130
    char pad1[0x190 - 0x148];
    QCVector renderQuads;            // +0x190
    QCVector faceRootArray;          // +0x1a4
    QCVector atmoRootArray;          // +0x1b8
    char pad2[0x1e8 - 0x1cc];
    bool flagA;                      // +0x1e8
    char pad3[0x30c - 0x1e9];
    char decalState[0x20];           // +0x30c (QuadDetailTest terrain state)

    // Offsets touched by the gold7 group; the members between them are padding.
    char pad32c_770[0x770 - 0x32c];  // +0x32c .. +0x76c (raster decal state at +0x32c)
    TerrainRec_s00fa_5610* mRecBase_770;        // +0x770
    TerrainRec_s00fa_5610* mRecEnd_770;         // +0x774
    void* pad778[3];                 // +0x778 .. +0x784
    TerrainRec_s00fa_5610* mRecBase_784;        // +0x784
    TerrainRec_s00fa_5610* mRecEnd_784;         // +0x788
    char pad78c_7ac[0x7ac - 0x78c];
    int mCount_7ac;                  // +0x7ac
    ResKey* mModelKeys;              // +0x7b0 (ModelKeyVec begin..cap here)
    ResKey* mModelKeysEnd;           // +0x7b4
    ResKey* mModelKeysCap;           // +0x7b8
    uint32_t mAlloc7bc[2];           // +0x7bc
    void* mModelXforms;              // +0x7c4 (TransformVec begin..cap here)
    void* mModelXformsEnd;           // +0x7c8
    void* mModelXformsCap;           // +0x7cc
    uint32_t mAlloc7d0[2];           // +0x7d0
    void** mModelPtrs;               // +0x7d8 (PtrRefVec begin..cap here)
    void** mModelPtrsEnd;            // +0x7dc
    void** mModelPtrsCap;            // +0x7e0
    uint32_t mAlloc7e4[2];           // +0x7e4
    char pad7ec_8b0[0x8b0 - 0x7ec];
    Entry8_s00fa_5610* mEntries8b0;             // +0x8b0
    Entry8_s00fa_5610* mEntries8b0End;          // +0x8b4
    Entry8_s00fa_5610* mEntries8b0Cap;          // +0x8b8
    char pad8bc_8c4[0x8c4 - 0x8bc];
    Entry8_s00fa_5610* mEntries8c4;             // +0x8c4
    Entry8_s00fa_5610* mEntries8c4End;          // +0x8c8
    Entry8_s00fa_5610* mEntries8c4Cap;          // +0x8cc
    char pad8d0_8dc[0x8dc - 0x8d0];
    void* mpFaceQuads;               // +0x8dc
    char pad8e0[0x8e4 - 0x8e0];
    cViewer_s00fa_5610* viewer;                 // +0x8e4

    void DrawLayerRTT(void** a1, void* a2, void* a3);         // 0x00fa5cc0
    void ClearModels();                                       // 0x00fa5e40
    void RequestModelFootprint(cDirectPropertyList_s00fa_5610* list, PtrRefVec* out);   // 0x00fa5ee0
    void AddPaintDecalsFromModels(void* param);               // 0x00fa6130
    void AddEntry8b0(RefObj* obj, void* param);               // 0x00fa6320
    void AddEntry8c4(RefObj* obj, void* param);               // 0x00fa63d0

    __forceinline void ApplyModelFootprint(const void* xform, void* props, void* a3, float* faceBoxes, bool bDecal);   // 0x00fa3c10

    // Fixed-RTT helpers (this-relative, callee cleans the stack arguments).
    __forceinline void FUN_00fa3860(void* a, void* b);                      // 0x00fa3860
    void FUN_00f9c470(void* a, void* b);                      // 0x00f9c470
    __forceinline void FUN_00f9df20(void* a, void* b, void* c, void* d);    // 0x00f9df20
    void FUN_00f998f0();                                      // 0x00f998f0
};
// ---- items of slice s00fa5610 end

// ---- items of slice s00fa75f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GmeListF { void DtorF(); };
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
__forceinline void* __cdecl AllocEA(unsigned int size, int flags, int a, const char* name, int b, int c, const char* file, int line) { return operator new[](size, (size_t)flags, (size_t)a, name, b, (unsigned)c, file, line); } // 0xf473d0
void __cdecl FreeArray(void* p);                                                                                         // 0xf47380
struct VecFAssign {
    float* mpBegin;   // +0x00
    float* mpEnd;     // +0x04
    float* mpCap;     // +0x08
    void* Grow(int n, const void* srcBegin, const void* srcEnd);   // 0x00f8eef0
    // 0x00f8f8a0. A template in the original (eastl::vector's operator=): callers only match when the compiler sees this body.
    __declspec(noinline) VecFAssign* Assign(VecFAssign* other)
    {
        if (other != this) {
            const unsigned int n = (unsigned int)(other->mpEnd - other->mpBegin);
            if (n > (unsigned int)(mpCap - mpBegin)) {
                float* const pNew = (float*)Grow((int)n, other->mpBegin, other->mpEnd);
                if (mpBegin) ::operator delete[](mpBegin);
                mpBegin = pNew;
                mpCap = mpBegin + n;
            } else if (n > (unsigned int)(mpEnd - mpBegin)) {
                memcpy(mpBegin, other->mpBegin, (char*)(other->mpBegin + (mpEnd - mpBegin)) - (char*)other->mpBegin);
                memcpy(mpEnd, other->mpBegin + (mpEnd - mpBegin), (char*)other->mpEnd - (char*)(other->mpBegin + (mpEnd - mpBegin)));
            } else {
                memcpy(mpBegin, other->mpBegin, (char*)other->mpEnd - (char*)other->mpBegin);
            }
            mpEnd = mpBegin + n;
        }
        return this;
    }
};
struct FVec {   // eastl::vector<float, allocator_128>
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32_t mAllocator[2];
    static __forceinline void* Allocate(size_t size, size_t align)
    {
        if (align <= 8) return ::operator new[](size, 0, 0, "Simulator", 0, 0,
                                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xe5);
        return ::operator new[](size, 0x80, 0, "Simulator", 0, 0,
                                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xe5);
    }
    static __forceinline float* DoAllocate(size_t n) { return n ? (float*)Allocate(n * sizeof(float), 0x80) : 0; }
    static __forceinline void DoFree(float* p)
    {
        if (p) ::operator delete[](p);
    }
    static __forceinline float* DoCopy(const float* first, const float* last, float* dest)
    {
        return (float*)memcpy(dest, first, (size_t)((char*)last - (char*)first)) + (last - first);
    }
    __forceinline FVec& operator=(FVec& x) { return *(FVec*)((VecFAssign*)this)->Assign((VecFAssign*)&x); }
    __forceinline FVec() {}
    __forceinline FVec(const FVec& x)
    {
        Init(x.size());
        mpEnd = DoCopy(x.mpBegin, x.mpEnd, mpBegin);
    }
    __forceinline void Init(size_t n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    __forceinline size_t size() const { return (size_t)(mpEnd - mpBegin); }
    __forceinline void Swap(FVec& x)
    {
        FVec temp(*this);
        *this = x;
        x = temp;
    }
    __forceinline ~FVec() { DoFree(mpBegin); }
};
struct FVecData {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32_t mAllocator[2];
    __forceinline FVec& vec() { return *(FVec*)this; }
};
struct ImgBase {
    virtual ~ImgBase();   // slot 0
    uint32_t pad[3];
    FVecData v;                   // +0x10
    ImgBase();                    // 0xf8ee70
    void Init(int n);             // 0xf92250
    __forceinline void Assign(ImgBase* src) { ((SP::cTerrainMap<float>*)this)->CopyMap(*(const SP::cTerrainMap<float>*)src); }    // 0xf88360
    __forceinline void Finish() { ((SP::cTerrainMap<unsigned char>*)this)->BlendMapEdges(); }   // 0x00f918d0
    __forceinline void Fini() { ((::GmeListF*)this)->DtorF(); }                  // 0xf8f970 (stack-image destructor)
    __forceinline void CubeEdge(int face, int x, int y, float* data, const float* w, float scale)
    {
        typedef void (SP::cTerrainMap<float>::*ConvolveFn)(int, int, int, float*, const float*, float);
        (((SP::cTerrainMap<float>*)this)->*(ConvolveFn)&SP::cTerrainMap<float>::Convolve)(face, x, y, data, w, scale);
    }   // 0xf87d20
};
struct Img : ImgBase {
    Img() {}
    virtual ~Img();   // 0x00f8f970
};
struct Ctx {                      // object at Cls+0x2c
    uint32_t pad0[2];
    Img* A;                       // +0x08  packed u16 source
    Img* B;                       // +0x0c  packed byte source
    Img* out;                     // +0x10  packed output
    uint32_t pad1[4];
    Img* C;                       // +0x24
    Img* D;                       // +0x28
    Img* E;                       // +0x2c
    Img* F;                       // +0x30
};
struct O2 { uint32_t pad[10]; uint8_t* tbl; };          // +0x28
struct O1 { uint32_t pad[0xcb]; O2* o2; };              // +0x32c
struct O210 {
    void RebuildControlMaps(void* p);
    __forceinline void Use(Img* h);   // 0xfc42a0
};
struct Cls {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool Query(int what);                       // slot 0x4c
    uint32_t pad0[10];
    Ctx* ctx;                                           // +0x2c
    uint32_t pad1[0x77];
    O1* o1;                                             // +0x20c
    O210* o210;                                         // +0x210
    uint32_t pad2[0x4e];
    float f34c, f350, f354, f358, f35c;

    void BuildTerrain(const float* rects);              // @ 0xfa75f0
};
// ---- items of slice s00fa75f0 end

// ---- items of slice s00fa9d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* dst, int c, unsigned int n);
namespace EA {
namespace ResourceMan {
 struct Key_s00fa_9d20 { uint32_t instance, type, group; }; 
}
}
typedef EA::ResourceMan::Key_s00fa_9d20 Key_s00fa_9d20;
struct Matrix3I {
    cSPVector3 row0, row1, row2;
    __forceinline void Assign(const Matrix3I& m) { row0 = cSPVector3(m.row0); row1 = cSPVector3(m.row1); row2 = cSPVector3(m.row2); }
};
struct cSPTransform_s00fa_9d20 {
    uint16_t mFlags, mModCount;
    float mTx, mTy, mTz, mScale;
    Matrix3I mRot;
    cSPTransform_s00fa_9d20() {}
    __forceinline cSPTransform_s00fa_9d20(const cSPTransform_s00fa_9d20& o)
    {
        mFlags = o.mFlags; mModCount = o.mModCount;
        mTx = o.mTx; mTy = o.mTy; mTz = o.mTz; mScale = o.mScale;
        mRot.Assign(o.mRot);
    }
};
struct Rect {
    float l, t, r, b;
    bool IsEmpty() const { return l == r || t == b; }
    void Set(float left, float top, float right, float bottom) { l = left; t = top; r = right; b = bottom; }
    static void KeepMin(float& value, float other) { value = other > value ? value : other; }
    static void KeepMax(float& value, float other) { value = value > other ? value : other; }
    void Merge(float left, float top, float right, float bottom)
    {
        KeepMin(l, left);
        KeepMin(t, top);
        KeepMax(r, right);
        KeepMax(b, bottom);
    }
};
struct Property_s00fa_9d20 {
    void* mpData;
    uint32_t pad04[3];
    uint16_t mnFlags;                       // +0x10
    uint16_t mnType;                        // +0x12
    const void* GetData() const { return (mnFlags & 0x30) ? mpData : (const void*)this; }
};
struct PropList {
    virtual void AddRef();                  // +0
    virtual void Release();                 // +4
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s00fa_9d20*& out);   // +0x24
};
struct PropMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, PropList** out);   // +0x2c
};
struct PropListRef {                        // intrusive ref holder
    PropList* p;
    PropListRef() : p(0) {}
    ~PropListRef() { if (p) p->Release(); }
    PropList** AsPP() { if (p) { PropList* o = p; p = 0; o->Release(); } return &p; }
};
__forceinline PropMgr* PropertyManager() { return (PropMgr*)SP::PropertyManager(); }   // 0x0067de30
__forceinline bool GetPropertyAsVector3(PropList* l, uint32_t id, cSPVector3& out) { return real_c::GetPropertyAsVector3(l, id, &out); }   // 0x006a1110
__forceinline bool GetPropertyAsVector2(PropList* l, uint32_t id, Vector2& out) { return real_c::GetPropertyAsVector2(l, id, &out); }   // 0x006a10c0
struct AppProperties { __forceinline bool GetDescription(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->BoolProp(id); } };                  // 0x006a25a0
#define sAppProperties_s00fa_9d20 (*(AppProperties**)&::SP::sAppProperties)
__forceinline uint32_t __cdecl MakeRelevelExtra(const cSPTransform_s00fa_9d20* t, const Key_s00fa_9d20* k) { return HashTerrainDesc((void*)t, (void*)k); }     // 0x00f96390
struct cRelevel {
    cSPTransform_s00fa_9d20 mTransform;                // +0x00
    Rect mBounds[6];                        // +0x38
    Key_s00fa_9d20 mKey;                               // +0x98
    uint32_t mFlagsAndBits;                 // +0xa4
    uint32_t mExtra;                        // +0xa8
    cRelevel() {}
    __forceinline cRelevel(const cSPTransform_s00fa_9d20& t, const Key_s00fa_9d20& k)
        : mTransform(t), mKey(k)
    {
        mFlagsAndBits = 0;
        mExtra = MakeRelevelExtra(&t, &k);
        memset(mBounds, 0, sizeof(mBounds));
    }
    cRelevel(const cRelevel& o);                                                // 0x00f9b1e0
    cRelevel(const Key_s00fa_9d20& k, const cSPTransform_s00fa_9d20& t, int bFlag);                  // 0x00f9b2b0
};
cRelevel* __cdecl CopyRelevels(cRelevel* first, cRelevel* last, cRelevel* dest);   // 0x00f9f770
struct Allocator_s00fa_9d20 { const char* mpName; uint32_t mFlags; };
struct RelevelVector {
    cRelevel* mBegin; cRelevel* mEnd; cRelevel* mCap; Allocator_s00fa_9d20 mAlloc;
    __forceinline void DoInsertValue(cRelevel* pos, const cRelevel& v);                      // 0x00fa47b0
    __forceinline void push_back(const cRelevel& v)
    {
        if (mEnd < mCap) ::new (mEnd++) cRelevel(v);
        else DoInsertValue(mEnd, v);
    }
    __forceinline void clear()
    {
        cRelevel* first = mBegin;
        cRelevel* last = mEnd;
        CopyRelevels(last, mEnd, first);
        mEnd -= (last - first);
    }
};
struct KeyVector {
    Key_s00fa_9d20* mBegin; Key_s00fa_9d20* mEnd; Key_s00fa_9d20* mCap; Allocator_s00fa_9d20 mAlloc;
    KeyVector() : mBegin(0), mEnd(0), mCap(0) {}
    __forceinline Key_s00fa_9d20* erase(Key_s00fa_9d20* first, Key_s00fa_9d20* last) { return (Key_s00fa_9d20*)((Vec12*)this)->erase((T12*)first, (T12*)last); }   // 0x0050f740
    ~KeyVector() { if (mBegin && ((int*)mBegin)[-1]) operator delete[](mBegin); }
    __declspec(noalias) void DoInsertValue(Key* position, const Key& value);   // 0x004e3e10
};
struct XformVector {
    cSPTransform_s00fa_9d20* mBegin; cSPTransform_s00fa_9d20* mEnd; cSPTransform_s00fa_9d20* mCap; Allocator_s00fa_9d20 mAlloc;
    XformVector() : mBegin(0), mEnd(0), mCap(0) {}
    ~XformVector() { if (mBegin && ((int*)mBegin)[-1]) operator delete[](mBegin); }
};
__forceinline void __cdecl ReadKeyArray(PropList* p, uint32_t id, int type, KeyVector* dst) { s00f347e0::CopySelectedInfo(p, id, (unsigned short)type, (s00f347e0::InfoVec*)dst); }           // 0x00f34d40
__forceinline void __cdecl ReadTransformArray(PropList* p, uint32_t id, int type, XformVector* dst) { GetPropertyTransforms((cProperty_s00fa_86c0*)p, (void*)id, (unsigned short)type, *(TransformVec*)dst); }   // 0x00fa9040
struct cTerrainStateMgr_s00fa_9d20 {
    bool HasWaterSettings();                                // 0x00fb89f0
    void SetWaterSettings(float a, float b, int c);         // 0x00fbddb0 (ret 0xc)
    __forceinline void SetTileRange(float a, float b);                    // 0x00fbd880 (ret 8)
    __forceinline void SetScaleA(uint32_t v);                             // 0x00fbaf10
    __forceinline void SetScaleB(uint32_t v);                             // 0x00fbaf50
    __forceinline void SetVec2(Vector2* v);                               // 0x00fb7bd0
    void UpdateFromDefinition(PropList* def);               // 0x00fbc130
};
struct cTerrainMapSet { void SetValue(float v); };          // 0x00963760
struct cTerrainSphere_s00fa_9d20 {
    virtual void vfn0();
    char pad04[0x18 - 4];
    Key_s00fa_9d20 mKey;                               // +0x18
    char pad24[4];
    EA::AutoRefCount<PropList> mpDefinition;   // +0x28
    cTerrainMapSet* mpMapSet;               // +0x2c
    char pad30[0x20c - 0x30];
    cTerrainStateMgr_s00fa_9d20* mpStateMgr;           // +0x20c
    char pad210[0x770 - 0x210];
    RelevelVector mRelevelA;                // +0x770
    RelevelVector mRelevelB;                // +0x784
    RelevelVector mRelevelC;                // +0x798
    char pad7ac[0x814 - 0x7ac];
    uint32_t mCamOffsetY;                   // +0x814
    __forceinline void SetFlagE0(bool value) { ((void (__thiscall*)(cTerrainSphere_s00fa_9d20*, bool))(*(void***)this)[0xe0 / 4])(this, value); }
    __forceinline void SetTile(const cSPVector3& v)
    {
        if (v.x > 0.0f && v.x <= 64.0f && v.y > 0.0f && v.y <= 64.0f)
            mpStateMgr->SetTileRange((v.x - 0.5f) * 0.015625f, (v.y - 0.5f) * 0.015625f);
        mpMapSet->SetValue(v.z);
    }
    __forceinline void ClearModels();                     // 0x00fa5e40
    __forceinline void SetModels();                       // 0x00fa96d0
    void SetDefinition(PropList* def);  // 0x00fa9d20 (cTerrainSphere::SetDefinition)
};
template <class T> static __forceinline bool GetTyped(PropList* l, uint32_t id, int type, T& value)
{
    Property_s00fa_9d20* p;
    if (l && l->GetProperty(id, p) && p->mnType == type) {
        value = *(const T*)p->GetData();
        return true;
    }
    return false;
}
// ---- items of slice s00fa9d20 end

// ---- items of slice s00faa5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define gTerrainMapJobFlags g_TerrainInitCount
extern void TerrainMapJobCallback();                // 0x00fa9830
int g16c9e7c[3];
#pragma intrinsic(_InterlockedExchange)
namespace EA {
namespace ResourceMan {
 struct Key_s00fa_a5c0 { uint32_t instance, type, group; }; 
}
}
typedef EA::ResourceMan::Key_s00fa_a5c0 Key_s00fa_a5c0;
struct Allocator_s00fa_a5c0 { const char* mpName; uint32_t mFlags; };
struct Matrix3 {
    cSPVector3 row0, row1, row2;
    Matrix3() {}
    __forceinline Matrix3& Assign(const Matrix3& m) { return (Matrix3&)((rw_M33*)this)->Assign((const rw_M33&)m); }          // 0x0041cb40
};
struct Matrix3I_s00fa_a5c0 { cSPVector3 row0, row1, row2; };
struct cSPTransformI {                              // transform as copied by the +0x770/+0x784 loops
    uint16_t mFlags, mModCount;
    float mTx, mTy, mTz, mScale;
    Matrix3I_s00fa_a5c0 mRot;
};
struct cSPTransform_s00fa_a5c0 {
    uint16_t mFlags, mModCount;
    float mTx, mTy, mTz, mScale;
    Matrix3 mRot;
    cSPTransform_s00fa_a5c0() {}
    __forceinline cSPTransform_s00fa_a5c0(const cSPTransform_s00fa_a5c0& o) {
        mFlags = o.mFlags; mModCount = o.mModCount;
        mTx = o.mTx; mTy = o.mTy; mTz = o.mTz; mScale = o.mScale;
        mRot.Assign(o.mRot);
    }
    __forceinline cSPTransform_s00fa_a5c0(const cSPTransformI& o) {
        mFlags = o.mFlags; mModCount = o.mModCount;
        mTx = o.mTx; mTy = o.mTy; mTz = o.mTz; mScale = o.mScale;
        mRot.row0 = cSPVector3(o.mRot.row0);
        mRot.row1 = cSPVector3(o.mRot.row1);
        mRot.row2 = cSPVector3(o.mRot.row2);
    }
};
struct cRelevelI {                                  // same record as cRelevel, other transform flavour
    cSPTransformI mTransform; Rect mBounds[6]; Key_s00fa_a5c0 mKey; uint32_t mFlagsAndBits; uint32_t mExtra;
};
struct cRelevel_s00fa_a5c0 {                                   // 0xac bytes in the retail layout
    cSPTransform_s00fa_a5c0 mTransform;                        // +0x00
    Rect mBounds[6];                                // +0x38
    Key_s00fa_a5c0 mKey;                                       // +0x98
    uint32_t mFlagsAndBits;                         // +0xa4
    uint32_t mExtra;                                // +0xa8
};
struct KeyVector_s00fa_a5c0 {
    Key_s00fa_a5c0* mBegin; Key_s00fa_a5c0* mEnd; Key_s00fa_a5c0* mCap; Allocator_s00fa_a5c0 mAlloc;
    KeyVector_s00fa_a5c0() : mBegin(0), mEnd(0), mCap(0) {}
    __forceinline void Reserve(int n) { ((Vec3Vec*)this)->reserve((unsigned int)n); }   // 0x0041e4d0 (Vec3Vec_Reserve, 12-byte elements)
    __forceinline void DoInsertValue(Key_s00fa_a5c0* pos, const Key_s00fa_a5c0& v) { ((KeyVector*)this)->DoInsertValue((Key*)pos, (const Key&)v); }     // 0x004e3e10
    __forceinline Key_s00fa_a5c0* erase(Key_s00fa_a5c0* first, Key_s00fa_a5c0* last) { return (Key_s00fa_a5c0*)((Vec12*)this)->erase((T12*)first, (T12*)last); }   // 0x0050f740
    __forceinline void push_back(const Key_s00fa_a5c0& v) {
        if (mEnd < mCap) ::new (mEnd++) Key_s00fa_a5c0(v);
        else DoInsertValue(mEnd, v);
    }
    ~KeyVector_s00fa_a5c0() { if (mBegin && ((int*)mBegin)[-1]) operator delete[](mBegin); }
};
struct XformVector_s00fa_a5c0 {
    cSPTransform_s00fa_a5c0* mBegin; cSPTransform_s00fa_a5c0* mEnd; cSPTransform_s00fa_a5c0* mCap; Allocator_s00fa_a5c0 mAlloc;
    XformVector_s00fa_a5c0() : mBegin(0), mEnd(0), mCap(0) {}
    __forceinline void Reserve(int n) { ((VVec*)this)->reserve((unsigned int)n); }   // 0x00b04c50
    __forceinline void DoInsertValue(cSPTransform_s00fa_a5c0* pos, const cSPTransform_s00fa_a5c0& v) { ((Record56Vector*)this)->DoInsertValue((cSPTransform*)pos, *(const cSPTransform*)&v); }   // 0x00423960
    __forceinline void DoInsertValue(cSPTransform_s00fa_a5c0* pos, const cSPTransformI& v) { ((Record56Vector*)this)->DoInsertValue((cSPTransform*)pos, *(const cSPTransform*)&v); }  // same function; the record is passed by address
    template <class U> __forceinline void push_back(const U& v) {
        if (mEnd < mCap) ::new (mEnd++) cSPTransform_s00fa_a5c0(v);
        else DoInsertValue(mEnd, v);
    }
    void erase(cSPTransform_s00fa_a5c0* first, cSPTransform_s00fa_a5c0* last) { mEnd = mEnd - (last - first); }
    ~XformVector_s00fa_a5c0() { if (mBegin && ((int*)mBegin)[-1]) operator delete[](mBegin); }
};
struct Variant_s00fa_a5c0 {
    uint32_t data[4]; uint16_t flags; uint16_t type;
    Variant_s00fa_a5c0() { flags = 0; type = 0; }
    __forceinline void Set(int type, int flags, void* ptr, int elemSize, int count) { ((EA::Variant_s0093_d740*)this)->Construct(type, flags, ptr, elemSize, count); }   // 0x0093dd80
    __forceinline void Destruct(int a) { ((EA::Variant*)this)->Destruct(a != 0); }   // 0x0093db80
    ~Variant_s00fa_a5c0() { if (flags & 4) Destruct(0); }
};
struct IConfigSink {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void SetProperty(uint32_t id, Variant_s00fa_a5c0* v);              // +0x14
};
template <class T> struct RecVec { T* mBegin; T* mEnd; T* mCap; Allocator_s00fa_a5c0 mAlloc;
    int size() const { return mEnd - mBegin; } };
struct cTerrainSphereVBase {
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
    virtual bool v4c(int level);                                // +0x4c
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
    virtual void v80();                                         // +0x80
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
    virtual bool vd8();                                         // +0xd8
};
struct TerrainConfig_s00fa_a5c0;
namespace SP { struct cTerrainSphereQuad_s00fa_a5c0; }
using SP::cTerrainSphereQuad_s00fa_a5c0;
struct cTerrainSphereRegion;
struct cJob_s00fa_a5c0;
struct QuadRect {
    float x0, y0, x1, y1;
    QuadRect() {}
    QuadRect(const QuadRect& o) : x0(o.x0), y0(o.y0), x1(o.x1), y1(o.y1) {}
    QuadRect& operator=(const QuadRect& o) { x0 = o.x0; y0 = o.y0; x1 = o.x1; y1 = o.y1; return *this; }
};
typedef void (cTerrainStateMgr_s00fbf570::*StateMgrUpdateFn)(cCamera_s00fbf570* camera, float unused, int lightArg);
struct cTerrainSphere_s00fa_a5c0 : cTerrainSphereVBase {
    char pad00[0x24];                           // +0x00 (vftable pointer)
    IConfigSink* mSink;                         // +0x28
    TerrainConfig_s00fa_a5c0* mConfig;                     // +0x2c
    char pad30[0xfc - 0x30];
    int mFieldFC;                               // +0xfc
    char pad100[0x110 - 0x100];
    uint8_t mFlag110;                           // +0x110  "outside the cull range"
    uint8_t mEffectSurfacesNeedUpdate;                           // +0x111
    char pad112[0x114 - 0x112];
    int mCounter114;                            // +0x114
    cTerrainSphereQuad_s00fa_a5c0* mQuads[6];              // +0x118
    char pad130[0x1d0 - 0x130];
    int mField1d0;                              // +0x1d0
    char pad1d4[0x20c - 0x1d4];
    cTerrainStateMgr_s00fbf570* mField20c;      // +0x20c
    cTerrainSphereRegion* mField210;            // +0x210
    char pad214[0x30c - 0x214];
    float mCenterX;                             // +0x30c
    float mCenterY;                             // +0x310
    float mCenterZ;                             // +0x314
    char pad318[0x33d - 0x318];
    uint8_t mFlag33d;                           // +0x33d
    char pad33e[0x360 - 0x33e];
    float mField360;                            // +0x360
    float mField364;                            // +0x364
    char pad368[1];
    uint8_t mFlag369;                           // +0x369
    char pad36a[2];
    int mField36c;                              // +0x36c
    uint8_t mFlag370;                           // +0x370
    char pad371[3];
    QuadRect mRects[6][6];                      // +0x374  per-level quad rects
    char pad5b4[0x770 - 0x5b4];
    RecVec<cRelevelI> mRelevelA;                 // +0x770
    RecVec<cRelevelI> mRelevelB;                 // +0x784
    RecVec<cRelevel_s00fa_a5c0> mRelevelC;                 // +0x798
    char pad7ac[0x81c - 0x7ac];
    EA::AutoRefCount<cJob_s00fa_a5c0> mJob;                // +0x81c
    QuadRect mRegions[6];                       // +0x820  region of each of the 6 quads
    char pad880[0xa48 - 0x880];
    int mFieldA48;                              // +0xa48  countdown
    __forceinline void SetModels();                           // 0x00fa96d0
    void SaveModifications();  // 0x00faa5c0 (cTerrainSphere::SaveModifications)
    void UpdateEffectSurfaces();                  // 0x00f977c0
    __forceinline void UpdateQuadsPostCamera(int arg);        // 0x00fa5610
    void UpdatePostCamera(int arg1, int arg2);  // 0x00faad80
    void FUN_00f96370();                        // 0x00f96370
    void FUN_00f96f90();                        // 0x00f96f90
    __forceinline void FUN_00f9ba40(int arg);                 // 0x00f9ba40
};
template <class R> static __forceinline void AppendRelevels(KeyVector_s00fa_a5c0& keys, XformVector_s00fa_a5c0& xf, const RecVec<R>& v)
{
    int n = v.size();
    for (int i = 0; i < n; ++i) {
        keys.push_back(v.mBegin[i].mKey);
        xf.push_back(v.mBegin[i].mTransform);
    }
}
struct cJob_s00fa_a5c0 {
    void* mpFunction;                               // +0x00
    void* mpUserData;                               // +0x04
    char  pad08[0x10];
    int   mPriority;                                // +0x18
    void SetObject(void* obj);                      // 0x0068f9b0
    int  Release();                                 // 0x00690120
    __forceinline void GetStatus() { ((SP::cJob*)this)->Resume(); }                               // 0x006909b0
};
struct cJobManager {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
    virtual bool CanRegister(void* owner);          // +0x10
};
__forceinline cJobManager* GetJobManager() { return (cJobManager*)SP::GetJobManager(); }   // 0x0068f4d0
struct cILayerI {
    virtual void l0();                              // +0x00 (register callback)
    virtual int Release();                          // +0x04
};
struct IEventModifierI {
virtual void e0();
virtual void e1();
virtual void e2();
virtual void e3();
};
struct cTerrainMapJobBase {
    long   mRefCount;                               // +0x08
    cJob_s00fa_a5c0** mpOwner;                                 // +0x0c
    __forceinline cTerrainMapJobBase(cJob_s00fa_a5c0** owner)
    {
        _InterlockedExchange(&mRefCount, 0);
        mpOwner = owner;
    }
};
struct cTerrainMapJobInfo : cILayerI, IEventModifierI, cTerrainMapJobBase {
    int    mFlags;                                  // +0x10
    __forceinline cTerrainMapJobInfo(cJob_s00fa_a5c0** owner) : cTerrainMapJobBase(owner)
    {
        mFlags = gTerrainMapJobFlags;
    }
    virtual void l0();                              // registers the callback
};
__forceinline void* AllocJobInfo(size_t size, const char* name, int a, int b, int c, int d) { return operator new[](size, name, a, (unsigned)b, (const char*)c, d); }  // 0x00f473a0
struct cQuadElem {                                   // 0x110-byte element
    void*    mpBegin;                                // +0x00
    void*    mpEnd;                                  // +0x04
    void*    mpCap;                                  // +0x08
    uint32_t mPad0c;                                 // +0x0c
    void*    mpInline;                               // +0x10
    uint32_t mPad14;                                 // +0x14
    char     mBuf[0x8c];                             // +0x18
    char     mTail[0x110 - 0xa4];                    // +0xa4
    cQuadElem()
    {
        void* p = mBuf;
        mpInline = p;
        mpEnd = p;
        mpBegin = p;
        mpCap = (char*)p + 0x8c;
    }
    ~cQuadElem()
    {
        if (mpBegin && mpBegin != mpInline)
            operator delete[](mpBegin);
    }
};
struct cQuadVec {
    cQuadElem* mBegin; cQuadElem* mEnd; cQuadElem* mCap;
    void DoInsertValue(cQuadElem* pos, const cQuadElem& v);   // 0x00fab0e0
    void Append();
};
struct TerrainConfig_s00fa_a5c0 {
    char  pad00[0x34];
    float m34;                                  // +0x34  cull radius bias
    float m38;                                  // +0x38  cell scale
    float m3c;                                  // +0x3c  cell size
    float m40;                                  // +0x40  cell size bias
    char  pad44[0x50 - 0x44];
    cSPVector2 m50;                             // +0x50
};
struct cModelManagerNodeVBase;
struct cModelManagerVBase {
virtual void m000();
virtual void m004();
virtual void m008();
virtual void m00c();
virtual void m010();
virtual void m014();
virtual void m018();
    virtual cModelManagerNodeVBase* v1c(int name);              // +0x1c
};
struct cModelManagerNodeVBase {
virtual void n000();
virtual void n004();
virtual void n008();
virtual void n00c();
virtual void n010();
virtual void n014();
virtual void n018();
virtual void n01c();
virtual void n020();
virtual void n024();
virtual void n028();
virtual void n02c();
virtual void n030();
virtual void n034();
virtual void n038();
virtual void n03c();
virtual void n040();
virtual void n044();
virtual void n048();
virtual void n04c();
virtual void n050();
virtual void n054();
virtual void n058();
virtual void n05c();
virtual void n060();
virtual void n064();
virtual void n068();
virtual void n06c();
virtual void n070();
virtual void n074();
virtual void n078();
virtual void n07c();
virtual void n080();
virtual void n084();
virtual void n088();
virtual void n08c();
virtual void n090();
virtual void n094();
virtual void n098();
virtual void n09c();
virtual void n0a0();
virtual void n0a4();
virtual void n0a8();
virtual void n0ac();
virtual void n0b0();
virtual void n0b4();
virtual void n0b8();
virtual void n0bc();
virtual void n0c0();
virtual void n0c4();
virtual void n0c8();
virtual void n0cc();
virtual void n0d0();
virtual void n0d4();
virtual void n0d8();
virtual void n0dc();
virtual void n0e0();
virtual void n0e4();
virtual void n0e8();
virtual void n0ec();
virtual void n0f0();
virtual void n0f4();
virtual void n0f8();
virtual void n0fc();
virtual void n100();
virtual void n104();
virtual void n108();
virtual void n10c();
virtual void n110();
virtual void n114();
virtual void n118();
virtual void n11c();
virtual void n120();
virtual void n124();
virtual void n128();
virtual void n12c();
virtual void n130();
virtual void n134();
virtual void n138();
virtual void n13c();
virtual void n140();
virtual void n144();
virtual void n148();
virtual void n14c();
virtual void n150();
virtual void n154();
virtual void n158();
    virtual void v15c(int a, void* b, float c);                 // +0x15c
};
__forceinline cModelManagerVBase* ModelManager_s00fa_a5c0() { return (cModelManagerVBase*)SP::ModelManager(); }   // 0x0067dd80
namespace SP {
struct cTerrainSphereQuad_s00fa_a5c0 {
    void TraverseSubdivided(int level, const float* rect);      // 0x00fb0d20
    void MarkVerticesDirty(int level, const float* rect);       // 0x00faf140
    void MarkIndicesDirty(int level, const float* rect);        // 0x00faf400
};
}
using SP::cTerrainSphereQuad_s00fa_a5c0;
struct cTerrainSphereRegion {
    __forceinline void FUN_00fc7b30(int arg);                                 // 0x00fc7b30
};
// ---- items of slice s00faa5c0 end

// ---- items of slice s00fab2b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPVector2_s00fa_b2b0
{
    float x, y;
    cSPVector2_s00fa_b2b0& operator=(const cSPVector2_s00fa_b2b0& v) { x = v.x; y = v.y; return *this; }
};
struct cSPTexCoord { float u, v; };
struct cCubeMapCoord_s00fa_b2b0 { cSPVector2_s00fa_b2b0 uv; int face; };
namespace SP {
struct cBrushVertex             // 0x1c (dev PDB)
{
    cSPVector3 mPosition;
    cSPTexCoord mUV;
    float      mIntensity;
    float      mSize;
};
}
namespace SP {
struct cRibbonFaceVertex_s00fa_b2b0        // 0x14 (dev PDB)
{
    cSPVector2_s00fa_b2b0  mPos;
    cSPTexCoord mTC;
    float      mAlpha;
};
}
namespace SP {
struct cRibbonPolyInfo
{
    float mTopV;
    float mLengthV;
    int   mRibbonID;
};
}
namespace SP {
struct cRibbonFacePoly
{
    cRibbonFaceVertex_s00fa_b2b0*  mpBegin;        // +0x00 fixed_vector<cRibbonFaceVertex,7,true>
    cRibbonFaceVertex_s00fa_b2b0*  mpEnd;          // +0x04
    cRibbonFaceVertex_s00fa_b2b0*  mpCapacity;     // +0x08
    uint32_t            mOverflowAllocator; // +0x0c
    cRibbonFaceVertex_s00fa_b2b0*  mpPoolBegin;    // +0x10
    uint32_t            mVecPad;        // +0x14
    cRibbonFaceVertex_s00fa_b2b0   mBuffer[7];     // +0x18
    cRibbonPolyInfo     mInfo;          // +0xa4
    uint32_t            mPad[4];        // +0xb0 bounds (written by ComputeBounds)
    cRibbonFaceVertex_s00fa_b2b0   mPatch[4];      // +0xc0 bilinear patch (written by BuildPatch)

    __forceinline void resize(int n) { ((VecRec20*)this)->resize((unsigned)n); }   // fixed_vector::resize, 0x00fa4730
    void ComputeBounds();               // 0x00fafda0 (name guessed)
    void BuildPatch();                  // 0x00faff10 (name guessed)

    cRibbonFaceVertex_s00fa_b2b0& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
struct cRibbonPolyList
{
    cRibbonFacePoly* mpBegin;
    cRibbonFacePoly* mpEnd;
    cRibbonFacePoly* mpCapacity;
    uint32_t         mAllocator[2];

    __forceinline void push_back();                   // 0x00fab230 (default-constructed element)
    cRibbonFacePoly& back() { return *(mpEnd - 1); }
};
}
namespace SP {
void ClipBrushPoly(cBrushVertex* verts, int* numVerts, const cSPVector3* plane);
}
namespace SP {
extern "C" unsigned int gCubeFaceClipPlanes[];   // 0x016d6fa8: 4 edge planes per cube face
#define gCubeFacePlanes ((cSPVector3(*)[4])gCubeFaceClipPlanes)
}
namespace SP {
uint8_t    gCubeFaceAxes[3][4] = { { 0, 1, 2, 0 }, { 2, 0, 1, 0 }, { 1, 2, 0, 0 } };     // 0x01490418
}
namespace SP {
static __forceinline cCubeMapCoord_s00fa_b2b0 ToCubeMapCoord(const cSPVector3& p)
{
    cCubeMapCoord_s00fa_b2b0 c;
    float x = p.x;
    float y = p.y;
    float z = p.z;
    float ax = fabsf(x);
    float ay = fabsf(y);
    float az = fabsf(z);
    if (az >= ax && az >= ay)
    {
        c.uv.x = (x / z + 1.0f) * 0.5f;
        c.uv.y = (y / az + 1.0f) * 0.5f;
        c.face = (z >= 0.0f) ? 0 : 1;
    }
    else if (ay >= ax)
    {
        c.uv.x = (z / y + 1.0f) * 0.5f;
        c.uv.y = (x / ay + 1.0f) * 0.5f;
        c.face = (y >= 0.0f) ? 4 : 5;
    }
    else
    {
        c.uv.x = (y / x + 1.0f) * 0.5f;
        c.uv.y = (z / ax + 1.0f) * 0.5f;
        c.face = (x >= 0.0f) ? 2 : 3;
    }
    return c;
}
}
namespace SP {
static __forceinline cSPVector3 Normalized(const cSPVector3& v)
{
    float x = v.x;
    float inv = 1.0f / sqrtf(x * x + v.y * v.y + v.z * v.z);
    return cSPVector3(inv * x, v.y * inv, inv * v.z);
}
}
// ---- items of slice s00fab2b0 end

// ---- items of slice s00f955f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd)
namespace SP {
int*  Sub_67ddd0();                           // 0x0067ddd0
}
namespace SP {
int   Sub_6f24a0(void* a, int b);             // 0x006f24a0
}
namespace SP {
void  Sub_f47380(void* p);                    // 0x00f47380
}
namespace SP {
__forceinline unsigned Sub_932e50(void* data, int len, unsigned seed) { return EA::Hash::FNV1((const uint8_t*)data, len, seed); } // 0x00932e50
}
namespace SP {
int   Sub_97ef00(void* self);                 // 0x0097ef00
}
namespace SP {
int   Sub_fb7bb0(void* self);                 // 0x00fb7bb0
}
namespace SP {
int   Sub_fb7bc0(void* self);                 // 0x00fb7bc0
}
namespace SP {
extern int   g_16c9f50;      // 0x016c9f50
}
namespace SP {
extern const float K_1div3;  // 0x013ec4d0   (1/255 scaled)
}
namespace SP {
extern const float K_140;    // 0x0140f334
}
class cTerrainOverlay {
public:
    cTerrainOverlay();
    void* dtor(unsigned flags);   // 0x00f962b0
    char  Reset();
    char  Start();
    char  ClearSlot();            // 0x00f964a0
    void  ToggleFlag();           // 0x00f96370

    void* mpVtbl;        // +0x00
    char  mFlag04;       // +0x04
    char  mFlag05;       // +0x05
    uint8_t mPad06[2];   // +0x06
    int   mVal08;        // +0x08
    uint8_t mPad0c[0x88 - 0x0c]; // +0x0c
    void* mpAlloc88;     // +0x88
    int   mVal8c;        // +0x8c
    int   mVal90;        // +0x90
    int   mVal94;        // +0x94
    int   mVal98;        // +0x98
    uint8_t mPad9c[0x36c - 0x9c]; // +0x9c
    int   mVal36c;       // +0x36c
};
__forceinline void cTerrainSphere_s00fa_a5c0::FUN_00f96370() { ((cTerrainOverlay*)this)->ToggleFlag(); }
struct cTerrainSphere_s00f9_55f0 {
    void RemoveFromEffectsSystem();   // 0x00f96520
};
struct cDynCast {
    void* Cast(unsigned id);          // 0x00f964f0
};
struct cGridTool {
    void* GetExtents(int* a, int* b, int* c);  // 0x00f967d0
};
// ---- items of slice s00f955f0 end

// ---- items of slice s00f977c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Rect4 { uint32_t v[4]; };     // 16-byte rect returned by the state manager
Rect4 gWaterViewRect;
uint32_t gWaterViewRectInitGuard;

uint32_t gMultipleStreamsVertexDesc;

#define g_16ca3d4 ((uint8_t*)g_rttNames)
#define g_sAppProps (*(void**)&::SP::sAppProperties)
extern const float  C_1485720;       // 0x01485720 = 1.0f
extern const float  C_1471064;       // 0x01471064 effect scale
extern const float  C_13f9428;       // 0x013f9428 lod epsilon
extern const float  C_15b118c;       // 0x015b118c fov scale

extern const float  C_13eb1bc;       // 0x013eb1bc -1.0f
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* out);  // IAT 0x013cc2b8
#undef V
double __fastcall FUN_00fb9aa0(int self);                               // 0x00fb9aa0
namespace SP { unsigned int GetTerraformPlanetType(float r); }
using SP::GetTerraformPlanetType;    // 0x00fc1fd0
__forceinline void   FUN_00777ae0(uint32_t shader, const void* data, int zero) { FUN_00777ae0((unsigned short)shader, (void*)data, (char)zero); }   // 0x00777ae0
typedef void (__thiscall *tq2)(void*, void*, uint32_t, uint32_t);
typedef void (__thiscall *tq3)(void*, void*, uint32_t, uint32_t, uint32_t);
typedef void (__thiscall *tq4)(void*, uint32_t, uint32_t, int);
void   __cdecl FUN_00fb66d0x();
void   __cdecl FUN_00fb6850x();
void   __cdecl FUN_00fb6cd0x();
void   __cdecl FUN_00fb6e00x();
void   __cdecl FUN_00fb3040x();
int    __cdecl rw_VertexDescriptor_AreEqual(const void* a, const void* b); // 0x011f2e70
struct VertexDescriptor_s011f2bc0;
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0* desc);   // 0x011f2bc0
__forceinline void   __fastcall FUN_007c3c10(void* self) { ((const SP::cViewer*)self)->EndUpdate(); }   // 0x007c3c10
__forceinline void*  __cdecl FUN_00f48a70() { return SP::TerrainEditor(); }                       // 0x00f48a70  TerrainEditor / Compositor
bool __fastcall DispatchTerrainSphereStaticDecal(SP::cTerrainSphereDecal* self, int, int face, int stats);   // 0x00fad550
struct Source;
struct Compositor {
    bool Draw(Source* source, const uint32_t* raster, int face, Rect rect, float left, float top, float right, int bottom, void* stats);   // 0x00f6a960
};
extern unsigned int g_rttNames[6][2];
uint32_t* __cdecl FUN_00700120(void* frustum, const void* a, const void* b, int c);
typedef uint32_t (__fastcall *tFrust)(void* self, void* pad, const void* a, const void* b, int c);
__forceinline float  __cdecl FUN_00f63e10(float x) { return (float)SP_AngleToCos(x); }                // 0x00f63e10 sqrt helper used by the quad test
__forceinline bool  GetDescription(void* list, uint32_t id) { return ((const SP::cDirectPropertyList*)list)->BoolProp(id); }   // 0x006a25a0
struct cPropertyList_s00f9_77c0 {
    __forceinline bool GetDescription(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->BoolProp(id); }        // 0x006a25a0 __thiscall ret 4
};
struct cViewer_s00f9_77c0 {
    void  SetRaster(const void* a, int b);   // vtable +0x34
    bool  Update();                          // 0x007c3c10 -> bool
};
struct cTerrainSphere_s00f9_77c0;
struct cRenderJob_s00f9_77c0 {
    virtual void v0();
    virtual bool Run(cTerrainSphere_s00f9_77c0* sphere, uint32_t arg);   // +0x04
};
struct ViewFrame {
    uint32_t m00, m04;
    uint8_t  m08;
    uint8_t  pad09[3];
    uint8_t  m0c, m0d, m0e, m0f;
    uint8_t  pad10[0x30 - 0x10];
    float    m30;                            // +0x30
    float    m34;                            // +0x34
    float    m38;                            // +0x38
    float    m3c;                            // +0x3c
    uint8_t  pad40[0x64 - 0x40];
    float    m64;                            // +0x64 lod result
    float    m68;                            // +0x68 bearing
    uint8_t  pad6c[0x88 - 0x6c];
    float    m88;                            // +0x88
    float    m8c;                            // +0x8c
    uint8_t  pad90[0x1d4 - 0x90];
    int32_t  m1d4;                           // +0x1d4
    uint8_t  pad1d8[0x2f4 - 0x1d8];
    void*    mStreams[14];                   // +0x2f4
    __forceinline float GetF();                         // 0x00fb8a00 (thiscall)
};
struct AppHeader {                           // object at [0x15fd918]+0x3c
    uint8_t pad[0x84];
    float m84, m88, m8c;
};
struct StateMgr {
    Rect4 GetRect();                                         // 0x00fb9ad0 (thiscall, by-value return)
};
struct QuadEntry {
    void*    mpObj;         // +0x00
    float    mKey;          // +0x04
    uint32_t pad08;
    uint32_t mFlags;        // +0x0c
};
struct cView {
    uint32_t pad0[0x218 / 4];
    struct Block {
        void*    mBegin;                  // +0x00
        void*    mEnd;                    // +0x04
        uint8_t  pad08[0x14 - 8];
    } mBlocks[4];                         // +0x218, stride 0x14
};
struct Raster {
    uint8_t pad0[0xb8];
    uint32_t mB8;
};
#define V(n) virtual void v##n();
struct cTerrainSphere_s00f9_77c0 {
    V(0) V(1) V(2) V(3)
    virtual ViewFrame* GetViewFrame();                       // +0x10 (slot 4)
    virtual cView* GetView();                                // +0x14 (slot 5)

    void UpdateEffectSurfaces();                             // 0x00f977c0
    bool QuadDetailTest(const ViewFrame* frame, const float* verts, float* outDist);  // 0x00f97960
    bool AreRastersReady();                                  // 0x00f97c30
    void ReleaseRasters();                                   // 0x00f97d00
    bool RenderJobPass(uint32_t arg);                        // 0x00f97e60
    void DrawSkyQuads(uint32_t a, uint32_t b);               // 0x00f97f50
    void RenderWater(uint32_t a, uint32_t b);                // 0x00f98020
    void DrawWaterQuads(uint32_t a, uint32_t b);             // 0x00f98170
    void RenderAtmosphere(uint32_t a, uint32_t b);           // 0x00f981d0
    void DrawAtmoQuads(uint32_t a, uint32_t b);              // 0x00f98530
    bool UpdateAboveRaster(int face, const EA::RectT<float>& rect, bool, SP::cRenderStats* stats); // 0x00f98290
    void MergeFaceBox(int face, float l, float t, float r, float b);               // 0x00f98620
    uint32_t GetQuadKeyA(int idx);                           // 0x00f98260
    uint32_t GetQuadKeyB(int idx);                           // 0x00f98270
    uint32_t GetQuadKeyC(int idx);                           // 0x00f98280

    uint8_t  pad04[0x08 - 0x04];
    uint32_t m08;                                            // +0x008
    uint8_t  pad0c[0x2c - 0x0c];
    SP::cTerrainMapSet* mpTerrainMapSet;                     // +0x02c
    uint8_t  pad30[0xfc - 0x30];
    cRenderJob_s00f9_77c0* mpRenderJob;                                 // +0x0fc
    uint8_t  pad100[0x108 - 0x100];
    uint8_t  mSingleStep;                                    // +0x108
    uint8_t  pad109[3];
    float    mTimeLimitMs;                                   // +0x10c
    uint8_t  pad110[0x111 - 0x110];
    uint8_t  mEffectSurfacesNeedUpdate;                                       // +0x111
    uint8_t  pad112[0x148 - 0x112];
    void**   mArr148;                                        // +0x148
    uint8_t  pad14c[0x160 - 0x14c];
    void**   mArr160;                                        // +0x160
    uint8_t  pad164[0x178 - 0x164];
    void**   mArr178;                                        // +0x178
    uint8_t  pad17c[0x190 - 0x17c];
    QuadEntry* mpQuadBegin;                                  // +0x190
    QuadEntry* mpQuadEnd;                                    // +0x194
    uint8_t  pad198[0x1a4 - 0x198];
    QuadEntry* mpQuad2Begin;                                 // +0x1a4
    QuadEntry* mpQuad2End;                                   // +0x1a8
    uint8_t  pad1ac[0x1b8 - 0x1ac];
    QuadEntry* mpQuad3Begin;                                 // +0x1b8
    QuadEntry* mpQuad3End;                                   // +0x1bc
    uint8_t  pad1c0[0x1d4 - 0x1c0];
    int32_t  m1d4;                                           // +0x1d4
    uint8_t  pad1d8[0x20c - 0x1d8];
    void*    mpStateMgr;                                     // +0x20c
    uint8_t  pad210[0x218 - 0x210];
    eastl::vector<SP::cTerrainSphereDecal*, eastl::sp_vector_allocator> mpDecalList[4]; // +0x218
    uint8_t  pad268[0x360 - 0x268];
    float    mLastRadius;                                    // +0x360
    float    mLastWaterHeight;                               // +0x364
    uint8_t  pad368[0x434 - 0x368];
    Rect     mFaceBox[6];                                    // +0x434
    uint8_t  pad494[0x8e4 - (0x434 + 6 * 16)];
    cViewer_s00f9_77c0* mpViewer;                                       // +0x8e4
    uint8_t  pad8e8[0x92c - 0x8e8];
    uint8_t  mFrustum[0x3c];                                 // +0x92c
};
__forceinline void cTerrainSphere_s00fa_3860::DrawAtmoQuads(void* viewer, void* a3) { ((cTerrainSphere_s00f9_77c0*)this)->DrawAtmoQuads((uint32_t)viewer, (uint32_t)a3); }
__forceinline void cTerrainSphere_s00fa_a5c0::UpdateEffectSurfaces() { ((cTerrainSphere_s00f9_77c0*)this)->UpdateEffectSurfaces(); }
// ---- items of slice s00f977c0 end

// ---- items of slice s00f9a610 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kOne;        // 0x01485720 == 1.0f
#define kTwo g_f1470f1c
extern const float kBig;        // 0x01465544 == 500.0f
extern void* vtbl_01490908;     // 0x01490908
extern void* vtbl_01490904;     // 0x01490904
extern void* vtbl_01490940;     // 0x01490940
extern void* vtbl_0149093c;     // 0x0149093c
#define g_DAT_16c9f24 g_Ident[0]
void* __cdecl MemZero(void* p, int value, unsigned int size);       // 0x011e073e (CRT memset thunk)
struct float3 {
    float x, y, z;
};
struct Rect_s00f9_a610 {
    float left, top, right, bottom;
};
struct IRefObj32 {
    virtual void AddRef();      // +0x00
    virtual void Release();     // +0x04
};
struct IRefCounted2 {
    virtual void Destroy(int a);   // +0x00
    int mRefCount;                 // +0x04
};
struct IFaceGrid {
    __forceinline void FlushRect(void* a, int face, Rect_s00f9_a610* r) { ((SP::cHeightRanges*)this)->FlushRect((cTerrainMapU16*)a, face, (const float*)r); }   // 0x00f92ff0 (ret 0xc)
};
struct cPlanetData2 {
    uint8_t pad0[8];
    void*      mp08;            // +0x08
    uint8_t pad0c[0x58 - 0x0c];
    IFaceGrid* mp58;            // +0x58
};
struct ElemA {                  // position at +0x04
    int      key;               // +0x00
    float3   pos;               // +0x04
    uint8_t  pad10[0x20 - 0x10];
    uint8_t  flag20;            // +0x20
};
struct ElemB {                  // position at +0x10
    int      key;               // +0x00
    uint8_t  pad04[0x10 - 0x04];
    float3   pos;               // +0x10
    uint8_t  pad1c[0x20 - 0x1c];
    uint8_t  flag20;            // +0x20
};
struct ElemC {                  // scalar at +0x1c
    int      key;               // +0x00
    uint8_t  pad04[0x1c - 0x04];
    float    val;               // +0x1c
    uint8_t  flag20;            // +0x20
};
struct RefPair {
    IRefObj32* p;               // +0x00
    int        x;               // +0x04
};
struct cViewer2 {
    uint8_t pad[0x178];
    uint8_t mX178[0x10];        // +0x178
    float   mF188;              // +0x188
    __forceinline bool Update() { return ((SP::cViewer*)this)->BeginUpdate(); }              // 0x007c4fd0
    __forceinline void Clear(uint32_t f) { ((const SP::cViewer*)this)->Clear(f); }     // 0x007c3c50
    void Reset();               // 0x007c3c10
};
struct IMaterialMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void* Get(uint32_t id);   // +0x28
};
__forceinline IMaterialMgr* MaterialManager() { return (IMaterialMgr*)SP::MaterialManager(); }   // 0x0067dd70
__forceinline bool FUN_006ddcc0(int a, int b, void* c, void* d) { return real_c::FUN_006ddcc0(a, b, c, d); }   // 0x006ddcc0
void __cdecl FUN_006ddd80(int a, void* b, int c, void* d);    // 0x006ddd80
struct cSPTransform_s00f9_a610 {
    uint8_t pad[0x178];
    __forceinline void BackTransformPoint(float3* p) { ((const cSPTransform*)this)->BackTransformPoint(*(cSPVector3*)p); }   // 0x004ff6d0 (ret 4)
};
__declspec(noalias) uint32_t __cdecl ColorRGBAToU32(const float* rgba);   // 0x004580c0
struct cTerrainSphereDecal_s00f9_a610 {
    __forceinline bool GetBBoxForFace(uint32_t face, float* out);       // 0x???????? 0x00fad140
};
__forceinline void SetShaderParam(int id, void* a, int b) { FUN_00777ae0((unsigned short)id, a, (char)b); }   // 0x00777ae0 (ret 0xc)
void __cdecl FUN_00f992e0();                              // 0x00f992e0
__forceinline void* GetManager67b() { return SP::Renderer_0067dd50(); }   // 0x0067dd50
__forceinline bool __cdecl SP_GetPropertyAsVector3(void* props, uint32_t id, float* out) { return real_c::GetPropertyAsVector3((cPropertyList*)props, id, (Vector3*)out); }   // 0x006a1110
struct VariantLocal { VariantLocal& SetVec31(const void* vector); };   // 0x006a3570
struct vtbl_GmeRefCount { int f; };
#define vtbl_GmeRefCount0 (*(vtbl_GmeRefCount*)kRefCountBaseVtbl)
struct DecalSphere_s00f9_abc0;
struct cTerrainSphere141 {
    uint32_t mDecalId;              // +0x00 (layer << 24 | index)
    uint8_t  pad04[0x2c - 4];
    cPlanetData2* mpPlanet;         // +0x2c
    uint8_t  pad30[0x1d0 - 0x30];
    DecalSphere_s00f9_abc0* mpDecalSphere;   // +0x1d0
    uint8_t  pad1d4[0x2f4 - 0x1d4];
    uint8_t* mpArr2f4;              // +0x2f4
    uint8_t* mpArr2f8;              // +0x2f8
    uint8_t  pad2fc[0x308 - 0x2fc];
    int      mF308;                 // +0x308
    uint8_t  pad30c[0x36c - 0x30c];
    int      mFaceBase;             // +0x36c
    uint8_t  pad370[4];
    Rect_s00f9_a610     mRects[24];            // +0x374

    void FUN_00f9a610();                                   // 0x00f9a610
    void SetParameter(void* context);                      // 0x00f9ef70
    void FUN_00f9a680(int key, const float3* v);           // 0x00f9a680
    void FUN_00f9a6f0(int key, const float3* v);           // 0x00f9a6f0
    void FUN_00f9a760(int key, float v);                   // 0x00f9a760
    void RenderLightingRegion(void* a, void* b);           // 0x00f9a7c0
    bool ContainsPoint(float* dir);                         // 0x00f9abc0
};
void __cdecl FUN_00f96eb0(int base, int a, int idx, void* p5, void* p6, void* p7, void* p8, void* p9);
struct CGmeRefCount {
    uint32_t      mF0;          // +0x00
    void*         mVtbl4;       // +0x04
    uint8_t       pad8[0x18 - 0x8];
    IRefCounted2* mp18;         // +0x18
    IRefCounted2* mp1c;         // +0x1c
    void* Destroy(uint8_t flags);
    void  Destroy2();
};
struct CGmeRefCount2 {
    void*         mVtbl0;       // +0x00
    void*         mVtbl4;       // +0x04
    uint32_t      mF8;          // +0x08
    float         mFC;          // +0x0c
    float         mF10;         // +0x10
    float         mF14;         // +0x14
    IRefCounted2* mp18;         // +0x18
    IRefCounted2* mp1c;         // +0x1c
    CGmeRefCount2* Construct(float a, float b, float c, IRefCounted2* p5, IRefCounted2* p6);
};
struct Matrix33 { uint8_t pad[0x30]; };
struct cSPTransform2 {
    uint16_t mFlags;            // +0x00
    uint16_t mModCount;         // +0x02
    float    mTrans[3];         // +0x04
    float    mScale;            // +0x10
    Matrix33 mRot;              // +0x14
    uint8_t  pad44[0x98 - 0x44];
    float    mF98;              // +0x98
    float    mF9c;              // +0x9c
    float    mFa0;              // +0xa0
    float    mFa4;              // +0xa4
    float    mFa8;              // +0xa8
    cSPTransform2* Init(const cSPTransform2* src);
    cSPTransform2* CopyFrom(const float* pos, const cSPTransform2* src, bool flag);
};
__forceinline void Matrix3_Assign(Matrix33* dst, float* src) { ((rw_M33*)dst)->Assign(*(const rw_M33*)src); }   // 0x0041cb40
__forceinline void* cSPTransformOps_Assign(void* dst, const void* src) { return (void*)&(*(cSPTransform*)dst = *(const cSPTransform*)src); }   // 0x00537dc0
__forceinline void* __cdecl FUN_00f96390(void* a, void* b) { return (void*)HashTerrainDesc(a, b); }            // 0x00f96390
struct cSkyThing {
    virtual void v0();
    uint8_t pad[0x94 - 4];
    virtual bool IsVisible(void* mgr);   // +0x94
};
struct cLightingSet {
    cSkyThing* mpVtbl0;         // +0x00
    uint8_t pad[0x6e0 - 4];
    void FUN_00f9b350();
};
struct cLightSet400 {
    uint8_t pad[0x28];
    SP::cPropertyList* mpDefinition;   // +0x28
    uint8_t pad2c[0x20c - 0x2c];
    void*   mpStateMgr;         // +0x20c
    uint8_t pad210[0x814 - 0x210];
    unsigned int mPlanetModCount;   // +0x814
    void SetPlayerColorIDs(unsigned int terrainID, unsigned int scaleA, unsigned int scaleB);   // 0x00f9b400
};
// ---- items of slice s00f9a610 end

// ---- items of slice s00f9b620 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_sAppProperties;      // 0x015fd918


uint32_t g_imgIdsA[] = { 0xb2f0bac7, 0xb2f0bac6, 0xb2f0bac5, 0xb2f0bac4, 0xb2f0bac3, 0xb2f0bac2 };
uint32_t g_imgIdsB[] = { 0x4ed7a117, 0x4ed7a116, 0x4ed7a115, 0x4ed7a114, 0x4ed7a113, 0x4ed7a112 };
uint32_t g_imgIdsC[] = { 0x3b5ba863, 0x3b5ba862, 0x3b5ba861, 0x3b5ba860, 0x3b5ba867, 0x3b5ba866 };
#define g_imgMgr (*(void**)&gScatterTextureGroup)
float gScatterAxisX = 0.0f;
float gScatterAxisY = 1.0f;
float gScatterAxisZ = 0.0f;
#define g_dat016c9e40 (*(void**)&g_texTerrain)
#define g_dat016c9e44 ((int*)g_rttHandles)
uint32_t g_colorMap[] = { 0xffffffff, 0xffffffff };
__forceinline void*  __cdecl SP_TerrainEditor() { return SP::TerrainEditor(); }                        // 0x00f48a70
__forceinline void*  SP_MaterialManager() { return SP::MaterialManager(); }   // 0x0067dd70
__forceinline void*  FUN_0067dd60() { return SP::TextureManager(); }   // 0x0067dd60
namespace SP { __forceinline void*  __cdecl ShadowWorld() { return SP::TextureManager_0067ddc0(); } }                            // 0x0067ddc0
__forceinline void   FUN_006dde30(int a, int b, void* c) { real_c::FUN_006dde30(a, b, c); }   // 0x006dde30
void   __cdecl FUN_006ddef0(void* a);                     // 0x006ddef0
__forceinline void   FUN_00777ae0(int id, void* a, int b) { FUN_00777ae0((unsigned short)id, a, (char)b); }   // 0x00777ae0
void   __cdecl FUN_006b4b60(void* a, void* b, int c, int d); // 0x006b4b60
void*  __cdecl SP_GetSaveArea(uint32_t id);                // 0x006b1f90
void   __cdecl FUN_00f96c60();                            // 0x00f96c60
void   __cdecl rw_D3D9Sync();                             // 0x011f21a0
void   __cdecl FUN_006ddd80(int a, void* b, uint32_t c, void* d); // 0x006ddd80
void*  __cdecl FUN_0067dda0();                             // 0x0067dda0 (RTT manager)
void   __cdecl FUN_00f96920(const uint8_t* data, int w, int h, float u, float v,
                            float* outB, float* outG, float* outR, float* outA); // 0x00f96920
struct TerrainEditor {
    void  Init(void* a);        // 0x00f67a60
    void  Reset();              // 0x00f67da0
    __forceinline void  SetValue(float v);    // 0x00f67540
    __forceinline bool  IsEditing() { return ((cEditorObj_s00f6_78a0*)this)->Reset(); }          // 0x00f678a0
};
__forceinline bool __cdecl GetPropertyAsVector3(void* list, uint32_t id, float* out) { return ::real_c::GetPropertyAsVector3(list, id, out); }  // 0x006a1110
__forceinline bool ListGetDescription(void* list, uint32_t id) { return ((const SP::cDirectPropertyList*)list)->BoolProp(id); }   // 0x006a25a0
struct Prop { __forceinline uint32_t* GetUInt() { return ((const EA::Variant*)this)->GetUint32(); } };                                    // 0x0041ea00 (__thiscall)
struct Variant_s00f9_b620 {                                                         // 0x14 bytes
    uint32_t m0, m1, m2, m3;    // +0x00
    uint16_t mFlags;            // +0x10
    uint16_t mType;             // +0x12
    __forceinline void SetInt(void* v) { *(EA::Variant*)this = *(const uint32_t*)v; }       // 0x00427fd0 (__thiscall)
    __forceinline void Destruct(int a) { ((EA::Variant*)this)->Destruct(a != 0); }       // 0x0093db80 (__thiscall)
};
__forceinline bool     Property_GetBool(void* prop) { return ((const EA::Variant*)prop)->GetBool(); }   // 0x0041e920
__forceinline int __cdecl Property_GetInt(void* prop) { return (int)((const EA::Variant*)prop)->GetInt(); }                            // 0x0041e990
namespace rw { namespace math { namespace fpu { template <class T, int A> class Matrix44Template_s0045_df90 { public: float m[16]; Matrix44Template_s0045_df90(const Matrix44Template_s0045_df90& src); }; } } }
struct Matrix44 { float m[16]; __forceinline void Ctor(void* src) { typedef ::rw::math::fpu::Matrix44Template_s0045_df90<float, 0> M; new ((void*)this) M(*(const M*)src); } };                 // 0x0045dca0 (__thiscall)
void     __cdecl GetImageResource(void* dst, void* src);                 // 0x00576650
struct ImgSlot { __forceinline void GetImageResource(void* src) { *(cAtomicRefPtr*)this = (cAtomicRefObject*)src; } };                    // __thiscall form
typedef void  (__thiscall *Tv0)(void*);
typedef void  (__thiscall *Tv1)(void*, int);
typedef void* (__thiscall *Tp0)(void*);
typedef void* (__thiscall *Tp1)(void*, uint32_t);
typedef void* (__thiscall *Tvp)(void*);
typedef void  (__thiscall *Tv1p)(void*, void*);
typedef void  (__thiscall *Tv3)(void*, uint32_t, uint32_t, void*);
#define VTO(p, off) (*(void***)(p))[(off) / 4]
struct cDirectPropertyList_s00f9_b620 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void Set(uint32_t id, void* v);     // +0x14
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual bool Get(uint32_t id, void* out);   // +0x24
};
struct IResourceMgr {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void* GetModel(uint32_t id);        // +0x1c (ModelManager)
};
struct IEffectMgr {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void* v10();
    virtual void* Get(uint32_t id);             // +0x54
};
struct IImgMgr {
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
    virtual void* v3c(void* a, void* b, int c, int d, int e, int f, int g, int h);  // +0x3c
};
struct cTerrainQuad {
    void BufferDrawRibbonGeometry(void* a);     // 0x00fb0100
};
struct cViewer_s00f9_b620 : SP::cViewer {
    __forceinline void Copy(void* other, int a, int b) { SP::cViewer::Copy((const SP::cViewer*)other, a != 0, b != 0); }       // 0x007c50b0
    __forceinline bool Update() { return SP::cViewer::BeginUpdate(); }                        // 0x007c4fd0
    void Reset();                               // 0x007c3c10
    __forceinline void SetZoom(float f) { SP::cViewer::SetNearClip(f); }                      // 0x007c4ba0
    __forceinline void SetTexture(void* p) { SP::cViewer::SetRaster((rw::graphics::Raster*)p); }   // 0x007c3cb0
};
namespace SP { struct FrustumBuilder { void Build(const void* view); }; }   // 0x006ffe00
struct TerrainMapSet;
struct ColorMap;
struct RasterRes;
struct RasterObj;
struct ViewFrame_s00f9_b620;
struct ColorMap {
    void*     mpVtbl;      // +0x00
    uint8_t   pad04[0x08 - 0x04];
    uint32_t  mFaceSize;   // +0x08
    uint32_t  mModCount;   // +0x0c
    uint32_t* mpData;      // +0x10
};
struct TerrainMapSet {
    void*      mpVtbl;     // +0x00
    uint8_t    pad04[0x08 - 0x04];
    ColorMap*  mMaps[11];  // +0x08 .. +0x33 (kMapColor == 3)
};
struct RasterRes {
    uint8_t  pad00[0x0c];
    uint16_t mWidth;       // +0x0c
    uint16_t mHeight;      // +0x0e
};
struct RasterObj {
    RasterRes* mpRes;      // +0x00
    uint32_t   mFlags;     // +0x04 (bit 0 = resident)
};
struct ViewFrame_s00f9_b620 {
    uint8_t    pad00[0x2f4];
    RasterObj* mStreams[14];   // +0x2f4
};
#define g_renderViewer (*(cViewer_s00f9_b620*)gRenderViewerStorage)
struct Empty_00f9b8c0 {};   // argument without data
static __forceinline int NoData_00f9b8c0() { Empty_00f9b8c0 none; return (int)&none; }
struct Sub20c;
struct PixelRamp;
struct cTS142 {
    uint8_t  pad0[0x28];
    cDirectPropertyList_s00f9_b620* mpProps;   // +0x28
    TerrainMapSet* mpMapSet;        // +0x2c
    float    mScale;                // +0x30
    uint8_t  pad34[0x74 - 0x34];
    uint8_t  mSub74[0x30];          // +0x74
    uint8_t  padA4[0xb8 - 0xa4];
    uint8_t  mSubB8[0x44];          // +0xb8
    void*    mpFC;                  // +0xfc
    uint8_t  pad100[0x108 - 0x100];
    uint8_t  mByte108;              // +0x108
    uint8_t  pad109[0x10c - 0x109];
    float    mF10c;                 // +0x10c
    uint8_t  pad110[0x148 - 0x110];
    void*    mImg148[6];            // +0x148 .. +0x160
    void*    mImg160[6];            // +0x160 .. +0x178
    void*    mImg178[6];            // +0x178 .. +0x190
    void*    mpDecalBegin;          // +0x190
    void*    mpDecalEnd;            // +0x194
    uint8_t  pad198[0x1d0 - 0x198];
    int      mDecalIdMode;          // +0x1d0
    uint8_t  pad1d4[0x1ec - 0x1d4];
    float    mF1EC[8];              // +0x1ec .. +0x208
    Sub20c* mp20c;                 // +0x20c
    uint8_t  pad210[0x30c - 0x210];
    float    mMat30c[11];           // +0x30c .. +0x338
    uint8_t  pad338[0x434 - 0x338];
    Rect     mFaceBox[6];           // +0x434: dirty region per cube face
    Rect     mFaceBounds[6];        // +0x494: accumulated region per face
    uint8_t  mValidSynthTex;        // +0x4f4
    uint8_t  pad4f5[0x4f8 - 0x4f5];
    uint8_t  mShader4f8[0x1d0];     // +0x4f8
    uint8_t  pad6c8[0x814 - 0x6c8];
    int      mF814;                 // +0x814
    int      mF818;                 // +0x818
    uint8_t  pad81c[0x8d8 - 0x81c];
    int      mF8d8;                 // +0x8d8
    uint8_t  pad8dc[0x8e4 - 0x8dc];
    cViewer_s00f9_b620* mpViewer;              // +0x8e4
    uint8_t  pad8e8[0x92c - 0x8e8];
    uint8_t  mMat92c[0x40];         // +0x92c

    void FUN_00f9b620(uint32_t a, uint32_t b, uint32_t c, float* p5, float* p6, float* p7);
    void FUN_00f9b7f0();
    void FUN_00f9b8c0(int a, int b, int flag, uint8_t f5, float f6);
    void FUN_00f9ba40(void* mtx);
    void FUN_00f986f0(int face);    // 0x00f986f0
    void FUN_00f9bb50();
    void FUN_00f9bc40(uint32_t a, uint32_t b);
    void DrawLayerTerrain(const SP::cViewer* const* const viewers, SP::cRenderStats& stats, unsigned int flags);   // 0x00f9bd00
    void FUN_00f9bee0(void* p2);
    void FUN_00f9c010(int idx);
    void FUN_00f9c0d0(int face, void* renderStats);
    void RenderColorMap(SP::cRenderStats* stats, uint32_t arg);   // 0x00f9fe70

    // sibling cTerrainSphere methods (defined in other slices)
    __forceinline void FUN_00f97f50(uint32_t a, uint32_t b) { ((cTerrainSphere_s00f9_77c0*)this)->DrawSkyQuads(a, b); }
    __forceinline void FUN_00f98530(void* viewer, uint32_t a) { ((cTerrainSphere_s00f9_77c0*)this)->DrawAtmoQuads((uint32_t)viewer, a); }
    __forceinline void FUN_00f98020(uint32_t a, uint32_t b) { ((cTerrainSphere_s00f9_77c0*)this)->RenderWater(a, b); }   // RenderWater
    __forceinline void FUN_00f98170(uint32_t a, uint32_t b) { ((cTerrainSphere_s00f9_77c0*)this)->DrawWaterQuads(a, b); }
    __forceinline void FUN_00f981d0(uint32_t a, uint32_t b) { ((cTerrainSphere_s00f9_77c0*)this)->RenderAtmosphere(a, b); }   // RenderAtmosphere
    __forceinline void FUN_00f98970() { ((SkyState*)this)->Update(); }                          // 0x00f98970 (SkyState::Update)
    __forceinline void FUN_00f998f0() { FUN_00f998f0_moved(this); }
};
struct Sub20c {
    uint8_t pad[0x28];
    void*   mp28;       // +0x28
    uint8_t pad2c[0x30 - 0x2c];
    float   mScale;     // +0x30
    uint8_t pad34[0x1f4 - 0x34];
    PixelRamp* mp1f4;      // +0x1f4
    uint8_t pad1f8[0x20c - 0x1f8];
    PixelRamp* mp20c;      // +0x20c
    uint8_t pad210[0x334 - 0x210];
    PixelRamp* mp334;      // +0x334
    uint8_t pad338[0x46c - 0x338];
    float   mDirection[3];   // +0x46c
};
struct PixelRamp {              // a 1-D color ramp, sampled by the scatter lookup
    uint8_t   pad00[0x1c];
    int       mSize;        // +0x1c
    uint32_t  mPlaneSel;    // +0x20
    uint8_t   pad24[4];
    uint32_t* mpPixels;     // +0x28
};
static inline void EnsureRaster(RasterObj* r)
{
    if ((r->mFlags & 1) == 0) {
        void* mgr = FUN_0067dd60();
        ((Tv1p)VTO(mgr, 0x34))(mgr, r);
    }
}
// ---- items of slice s00f9b620 end

// ---- items of slice s00f9c470 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define g_p16c9f5c (*(int**)&g_16c9f5c)
extern const float g_f24;         // 0x016c9f24
extern const float g_f28;         // 0x016c9f28
extern const float g_f2c;         // 0x016c9f2c
extern const float g_f30;         // 0x016c9f30
extern const float g_f34;         // 0x016c9f34
extern const float g_f38;         // 0x016c9f38
extern const float g_f3c;         // 0x016c9f3c
extern const float g_f40;         // 0x016c9f40
extern const float g_f44;         // 0x016c9f44
extern const float g_8d4;         // 0x016ca584
float gCubeFaceTransforms[6][16] = {
    { 0.0f, 0.0f, -1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f },
    { 0.0f, 0.0f, 1.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f },
    { 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f },
    { 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f },
    { 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f },
    { -1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f }
};   // 0x015b1340
#define g_faceRecs ((uint8_t*)gCubeFaceTransforms)
extern const float kEps;          // 0x014904d0 = 1.5258789e-05f
struct Quat { float x, y, z, w; };
namespace rw { namespace math { namespace fpu { template <class T, int A> QuaternionTemplate<T, A>* QuaternionFromMatrix33(QuaternionTemplate<T, A>* out, const Matrix33Template<T, A>* mat, T epsilon); } } } namespace SP { ::rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(::rw::math::fpu::Matrix33Template<float, 0>* out, const ::rw::math::fpu::QuaternionTemplate<float, 0>& q); }
struct Mat33 { float m0, m1, m2, m3, m4, m5, m6, m7, m8; };
namespace SP { __forceinline void*  __cdecl Renderer() { return SP::Renderer_0067dd50(); } }                                    // 0x0067dd50
__forceinline Mat33* __cdecl Matrix3FromQuaternion(Mat33* out, const Quat* q) { return (Mat33*)::SP::Matrix3FromQuaternion((::rw_M33*)out, *(const ::rw::math::fpu::QuaternionTemplate<float, 0>*)q); }  // 0x0059c190
__forceinline void*  __cdecl QuaternionFromMatrix33(Quat* out, const Mat33* m, float eps) { return ::rw::math::fpu::QuaternionFromMatrix33<float, 0>((::rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::rw_M33*)m, eps); } // 0x00472b80
float* __cdecl Matrix33ToQuaternion(float* out, const float* m);  // 0x0046d660
Vec3*  __cdecl OrthogonalVector(Vec3* out, const Vec3* in);       // 0x006985b0
float* __cdecl normalized_safe(float* out, const float* in);      // 0x00449c20
struct cTerrainMapSet_s00f9_c470 {
    __forceinline float GetHeightAt(const void* pos) { return ((SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)pos); }      // 0x00f927c0
};
struct cPropList {
    __forceinline bool GetDescription(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->BoolProp(id); }        // 0x006a25a0
};
struct cViewerS : SP::cViewer {
    __forceinline void Clear(uint32_t layer) { SP::cViewer::Clear(layer); }              // 0x007c3c50
    __forceinline void SetBasis(void* basis) { SP::cViewer::SetBasisPtr(basis); }              // 0x007c4d00
};
struct Basis3 {
    uint32_t flags;      // +0x00
    Vec4     vec;        // +0x04
    Mat33    mat;        // +0x14
    void Normalize(const void* rec);         // 0x006b92d0
    void SetFromMatrix(const Matrix44Rows& source); // 0x006b92d0
};
struct AppArg { void* p0; void* p1; void* p2; void* p3; };
typedef void* (__thiscall *FnV)(void*);
typedef void  (__thiscall *FnVoid)(void*);
typedef void  (__thiscall *FnCall)(void*, int, int, int, void*, int, int);
struct cSurfaceOrientation {
    float x, y, z, w;
    cSurfaceOrientation() {}
    cSurfaceOrientation(const cSurfaceOrientation& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    cSurfaceOrientation(float x, float y, float z, float w) : x(x), y(y), z(z), w(w) {}
};
struct cTS143 {
    cSurfaceOrientation BuildSurfaceOrientation(const cSPVector3& position, const cSPVector3& direction); // 0x00f9c660
    cSurfaceOrientation BuildSurfaceOrientationV(const cSPVector3& position, const cSurfaceOrientation& reference); // 0x00f9c960
    cSurfaceOrientation BuildPitchedSurfaceOrientation(const cSPVector3& position, const cSurfaceOrientation& reference, float pitch); // 0x00f9cc50
};
// ---- items of slice s00f9c470 end

// ---- items of slice s00f9d080 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
}
namespace SP {
}
namespace SP {
struct Quaternion { float x, y, z, w; };
}
namespace SP {
struct Matrix33_s00f9_d080 { Vector3 xAxis, yAxis, zAxis; };   // 9 floats
}
namespace SP {
__forceinline Matrix33_s00f9_d080&   Matrix3FromQuaternion(Matrix33_s00f9_d080& out, const Quaternion& q) { ::SP::Matrix3FromQuaternion((::rw_M33*)&out, *(const ::rw::math::fpu::QuaternionTemplate<float, 0>*)&q); return out; }                // 0x0059c190
}
namespace SP {
__forceinline Quaternion* QuaternionFromMatrix33(Quaternion* out, const Matrix33_s00f9_d080& m, float w) { return (Quaternion*)::rw::math::fpu::QuaternionFromMatrix33<float, 0>((::rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::rw_M33*)&m, w); }       // 0x00472b80
}
namespace SP {
} int* CoordToIndex(int* out, int size, float* uv); namespace SP {
__forceinline int*        CoordToIndex(int* out, int size, float* uv) { return ::CoordToIndex(out, size, uv); }                               // 0x00684bf0
}
namespace SP {
void*       GetImageResource_s00f9_d080(void* out, void* stream);                                 // 0x00576650
}
namespace SP {
void*       MemSet(void* dst, int v, unsigned n);                                      // 0x011e073e (memset)
}
namespace SP {
__forceinline void*       MaterialManager_s00f9_d080() { return SP::MaterialManager(); }   // 0x0067dd70
}
namespace SP {
__forceinline void        ShaderCall(int id, void* data, int flag) { FUN_00777ae0((unsigned short)id, data, (char)flag); }   // 0x00777ae0
}
namespace SP {
__forceinline float SceneQueryA(void* scene) { return QuadOneMinusSplit((int)scene); }                                                  // 0x00fb7b90
}
namespace SP {
}
namespace SP {
__forceinline bool        RasterViewerUpdate() { return ((::SP::cViewer*)::gScatterViewerStorage1)->BeginUpdate(); }                                                      // 0x007c4fd0 (this=0x016c9f60)
}
namespace SP {
__forceinline void        RasterFlushStage() { ((::SP::cViewer*)::gScatterViewerStorage1)->EndUpdate(); }                                                        // 0x007c3c10 (this=0x016c9f60)
}
namespace SP {
class cTerrainMapSet_s00f9_d080;
}
struct cTerrainEditorObj;
namespace SP {
class cTerrainEditor {
 public:
  SP::cTerrainSphere* GetCurrentTerrainSphere();                                       // 0x00f67d90
  float GetRandom01();                                                                 // 0x00f678d0
  void  BuildDecal(const Vector3* pos, const Quaternion* orient, float size, void* decal,
                   void* target, void* arg6, uint32_t arg7, uint32_t arg8, void* rects,
                   uint32_t arg10);                                                    // 0x00f6c940
};
}
namespace SP {
}
namespace SP {
class cTerrainMapSet_s00f9_d080 { public:
  __forceinline float GetHeightAt(const Vector3& v) const { return ((SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)&v); }                                           // 0x00f927c0
};
}
namespace SP {
}
namespace SP {
static const uint32_t kFaceUVTable[6][12] = {
  { 0x3f800000, 0xbf800000, 0x3f800000, 0x3f800000, 0xbf800000, 0xbf800000,
    0x3f800000, 0x3f800000, 0xbf800000, 0x3f800000, 0x3f800000, 0x3f800000 },
  { 0xbf800000, 0xbf800000, 0xbf800000, 0xbf800000, 0xbf800000, 0x3f800000,
    0xbf800000, 0x3f800000, 0x3f800000, 0xbf800000, 0x3f800000, 0xbf800000 },
  { 0xbf800000, 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000,
    0x3f800000, 0x3f800000, 0xbf800000, 0xbf800000, 0x3f800000, 0xbf800000 },
  { 0xbf800000, 0xbf800000, 0xbf800000, 0x3f800000, 0xbf800000, 0xbf800000,
    0x3f800000, 0xbf800000, 0x3f800000, 0xbf800000, 0xbf800000, 0x3f800000 },
  { 0xbf800000, 0xbf800000, 0x3f800000, 0x3f800000, 0xbf800000, 0x3f800000,
    0x3f800000, 0x3f800000, 0x3f800000, 0xbf800000, 0x3f800000, 0x3f800000 },
  { 0x3f800000, 0xbf800000, 0xbf800000, 0xbf800000, 0xbf800000, 0xbf800000,
    0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000, 0x3f800000, 0xbf800000 },
};
}
namespace SP {
}
namespace SP {
#define g_rasterSlots ((void**)g_16f9650)
}
namespace SP {
uint8_t  g_scatterDescFlag;             // 0x016ca5a4
}
namespace SP {
#define g_appProps (*(char**)&::SP::sAppProperties)
}
namespace SP {
class cTerrainSphere_s00f9_d080 {
 public:
virtual void  v00();
virtual void v04();
virtual void v08();
  virtual void* GetQuadContainer();                                                    // +0x0c
  virtual void* GetScene();                                                            // +0x10
virtual void  v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void  v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void  v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void  v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void  v54();
virtual void v58();
virtual void v5c();
virtual void v60();
  virtual void  v64();

  char  pad00[0x28];
  cTerrainMapSet_s00f9_d080* mpMapSet;                                                            // +0x2c
  char  pad30[0x928 - 0x30];
  void* mpScatterRaster;                                                               // +0x928

  cSurfaceOrientation BuildSurfaceNormalOrientation(const Vector3& pos, const Quaternion& baseQuat,
                                           float pitch) const;
  void DrawFootprint(void* xform, float z, void* img, const RwVector2* off, bool flag,
                     void* faceBoxes, void* a3);
  void UpdateScatterTexture(int face, void* raster, const Vector3& dir, void* stats);  // 0x00f9d9b0 (SP::cTerrainSphere::UpdateScatterTexture)
};
}
// ---- items of slice s00f9d080 end

// ---- items of slice s00f9df20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_16fa3a8;          // 0x016fa3a8 raster stage dirty bits
float gScatterUpAxis[3] = { 0.0f, 0.0f, 1.0f };   // 0x015b11a0
#define g_15b11a0 ((uint8_t*)gScatterUpAxis)
uint32_t gScatterMaterialIds[] = { 0x1ef76889, 0x5b65f1f4, 0x7090963c };
uint32_t gScatterMaterialIdsB[] = { 0xd71823f4, 0x89551053, 0xc7b9538f };
uint32_t gScatterMaterialIdsC[] = { 0x3d9d6417, 0xa2c0f712, 0x6a437dae };
#define g_16c9e44 ((uint32_t**)g_rttHandles)
#define g_1490418 ((uint8_t*)::SP::gCubeFaceAxes)
extern void __cdecl SetTexture(int slot, uint32_t h);             // 0x006dd2e0
__forceinline bool LockDraw(int a, int b, float** out, void* info) { return real_c::FUN_006ddcc0(a, b, out, info); }   // 0x006ddcc0
extern void __cdecl IssueDraw(int a, uint32_t b);                 // 0x006ddd10
uint32_t gScatterTextureGroup = 0x40a02200;                                          // 0x015b11f0
uint32_t gScatterTextureSize = 256;
extern const float k_13ec4d8;                                       // 0x013ec4d8
extern const float g_16c9f24;                                       // 0x016c9f24
extern const float g_hkRealOne;                                     // 0x01485720 (_HK_REAL_ONE)
float gScatterRadiusChangeThreshold = 10.0f;
float gScatterMoveThreshold = 100.0f;
uint8_t gScatterUpdateEnabled;
__forceinline void IssueScatterShader(uint32_t id, uint32_t a, uint32_t b) { FUN_00777ae0((unsigned short)id, (void*)a, (char)b); }   // 0x00777ae0
extern "C" float __cdecl sqrtf(float);
extern "C" float __cdecl fabsf(float);
extern const float g_1471064;                                       // 0x01471064
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
#pragma intrinsic(sqrtf, fabsf)
namespace rw { namespace graphics { class RasterReceiver { public: int FillSpriteTexture(void* dst, unsigned int rowHint, unsigned char level); }; } }
struct Raster_s00f9_df20;
struct Viewer;
struct LazyRes {
    Raster_s00f9_df20* p;
    uint32_t flags;
    __forceinline uint32_t Get() { return (uint32_t)((::SP::cTextureInstance*)this)->GetRasterForRender(); }     // 0x0046f260 (out-of-line: resolve, then return p)
};
struct ResMgr {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual void Resolve(LazyRes* h);      // slot 13 (+0x34)
    virtual void v14();
    virtual void* CreateTexture(uint32_t id, uint32_t global, uint32_t width, uint32_t height,
                                uint32_t flag, uint32_t format, uint32_t mip, uint32_t extra);   // slot 15 (+0x3c)
};
__forceinline ResMgr* GetResMgr() { return (ResMgr*)SP::TextureManager(); }   // 0x0067dd60
static inline Raster_s00f9_df20* ResolveRaster(LazyRes* h)
{
    if (!(h->flags & 1)) {
        GetResMgr()->Resolve(h);
    }
    return h->p;
}
struct Raster_s00f9_df20 {
    char pad[0x12];
    uint8_t m_face;
    uint32_t Fill(int zero);                                                  // 0x011f0000
    __forceinline void FillSpriteTexture(uint32_t pixels, uint32_t bytes, int zero) { ((rw::graphics::RasterReceiver*)this)->FillSpriteTexture((void*)pixels, bytes, zero); }   // 0x011f0440
    int Lock(int mode, int zero, uint32_t* out);                              // 0x011ef750
    void Unlock(uint32_t* info);                                              // 0x011ef880
};
struct Viewer : SP::cViewer {
    __forceinline void SetRaster(LazyRes* r, int flag) { SP::cViewer::SetRenderTarget(*(const SP::cRenderTargetRectID*)r, flag != 0); }   // 0x007c4be0
    __forceinline bool Update() { return SP::cViewer::BeginUpdate(); }                          // 0x007c4fd0
    __forceinline void Finish() { SP::cViewer::EndUpdate(); }   // 0x007c3c10
};
struct Material { uint32_t pad; CompiledState* cs; };
struct MaterialManager_s00f9_df20 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual Material* GetMaterial(uint32_t key);   // slot 10 (+0x28)
};
__forceinline MaterialManager_s00f9_df20* GetMaterialManager() { return (MaterialManager_s00f9_df20*)SP::MaterialManager(); }   // 0x0067dd70
struct AppIface2 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual uint32_t Get();    // slot 7 (+0x1c)
};
struct AppIface {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
    virtual AppIface2* Get();  // slot 20 (+0x50)
};
__forceinline AppIface* GetApp() { return (AppIface*)SP::App(); }   // 0x0067dd10
struct ShConst : GfxConst {
    float v[64];
    __forceinline void Zero() { FUN_0077d170((float*)this); }   // 0x0077d170
    __forceinline void Set(int idx, float x, float y, float z, float w) { FUN_0077ca20((unsigned short)idx, x, y, z, w); }   // 0x0077ca20
};
struct CfgBlock {          // terrain state + 0x2f4
    uint32_t pad0;
    uint32_t* p4;         // +0x04
    uint32_t pad1[2];
    uint32_t* p10;        // +0x10
    uint32_t pad2;
    LazyRes* h18;          // +0x18
    uint32_t pad3[2];
    LazyRes* h24;          // +0x24
    uint32_t* p28;        // +0x28
};
struct CamObj {            // result of Terrain::GetCam (+0x34..+0x3c)
    char pad[0x34];
    float x, y, z;
};
struct StateObj {
    char pad[0x2f4];
    CfgBlock cfg;          // +0x2f4
    __forceinline float GetF();          // 0x00fb8a00
    float GetG();          // 0x00fb88d0
    void Compute(float* out);   // 0x00fb9ad0
};
struct TerrainParams {
    char pad[0x42c];
    Vec3f range;           // +0x42c
    void Setup(uint32_t h, float f, int n);   // 0x00fbf570
};
struct Terrain {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual CamObj* GetCam();         // slot 3 (+0xc)
    virtual StateObj* GetState();     // slot 4 (+0x10)
    uint32_t pad0[0x51];
    uint32_t* arrA[6];               // +0x148
    uint32_t* arrB[6];               // +0x160
    uint32_t pad1[0x25];
    TerrainParams* params;            // +0x20c
    uint32_t pad2[0x1a0];
    LazyRes* hTex;                    // +0x890
    uint32_t pad3[4];
    int lastFace;                     // +0x8a4
    __forceinline void UpdateScatterTexture(int face, Raster_s00f9_df20* dst, const void* data, uint32_t arg);   // 0x00f9d9b0
    __forceinline void RefreshA() { ((SkyState*)this)->Update(); }                  // 0x00f98970
};
struct PlanetPass {
    uint32_t pad0[3];
    Terrain* terrain;      // +0x0c
    int mode;              // +0x10
    int face;              // +0x14
    LazyRes raster;        // +0x18
    Viewer* viewer;        // +0x20
    void Run(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x00f9e4d0
};
extern int g_16c9f54;   // 0x016c9f54
static inline Vec3f MkV(float x, float y, float z) { Vec3f r; r.x = x; r.y = y; r.z = z; return r; }
static inline void SetV(float* v, float x, float y, float z) { *(Vec3f*)v = MkV(x, y, z); }
static inline void PutF(float* d, float v) { union { float f; uint32_t u; } t; t.f = v; *(uint32_t*)d = t.u; }
struct cScatterResource {
    void*    mpImage;                                               // +0x00 raw image handle
    uint32_t mFlags;                                                // +0x04
    volatile long mnRefCount;                                       // +0x08
    __forceinline int Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
struct cScatterViewer : SP::cViewer {
    __forceinline void Destroy() { SP::cViewer::Shutdown(); }   // 0x007c3ba0
    __forceinline bool Init(bool flag) { return SP::cViewer::Init(flag); }                                           // 0x007c4dd0
    __forceinline void Clear(uint32_t color) const { ((SP::cViewer*)this)->SetDepthRaster((rw::graphics::Raster*)color); }                               // 0x007c3cc0
    __forceinline void SetImage(void* pImage) { SP::cViewer::SetRaster((rw::graphics::Raster*)pImage); }                                    // 0x007c3cb0
    __forceinline void SetClearColor(const struct cSPColorRGBA_s00f9_df20& color) { SP::cViewer::SetClearColor(*(const cSPColorRGBA*)&color); }           // 0x007c3c20
    __forceinline void SetViewAngleY(float angle) { SP::cViewer::SetViewAngleY(angle); }                                // 0x007c53d0
    __forceinline void SetQuad(uint16_t* pQuad) { SP::cViewer::SetViewport(*(const EA::RectT<int>*)pQuad); }                                  // 0x007c4a60
    __forceinline void GetTransform(struct cSPTransform_s00f9_df20* pOut) { SP::cViewer::GetTransform((cSPTransform*)pOut); }                    // 0x007c40f0
};
struct cImageSlot {
    cScatterResource* mpResource;                                   // +0x00
    __forceinline void GetImageResource(void* pTexture) { *(cAtomicRefPtr*)this = (cAtomicRefObject*)pTexture; }                          // 0x00576650
};
struct cSPColorRGBA_s00f9_df20 { float r, g, b, a; };
struct cViewQuad {
    uint32_t x;                                                     // +0x00
    uint32_t y;                                                     // +0x04
    uint32_t width;                                                 // +0x08
    uint32_t height;                                                // +0x0c
};
#define g_pScatterTex1 (*(cScatterResource**)&g_16c9f54)
#define g_pScatterTex1b (*(cScatterResource**)&g_pTextureInstance)
#define g_pScatterTex2 (*(cScatterResource**)&g_16c9f5c)
#define g_scatterViewer1 (*(cScatterViewer*)gScatterViewerStorage1)
#define g_scatterViewer2 (*(cScatterViewer*)gScatterViewerStorage2)
struct cScatterProbe {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    virtual void SetActive(int a);                                  // +0x08
};
struct cScatterMgr {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    virtual void GetProbe(uint32_t id, int a, void** ppOut);        // +0x08
    virtual void V0c(int a);                                        // +0x0c
virtual void V10();
virtual void V14();
virtual void V18();
    virtual void V1c(void* p);                                      // +0x1c
    virtual void V20();
    virtual void V24(int a);                                        // +0x24
virtual void V28();
virtual void V2c();
virtual void V30();
virtual void V34();
virtual void V38();
virtual void V3c();
virtual void V40();
virtual void V44();
virtual void V48();
virtual void V4c();
virtual void V50();
virtual void V54();
virtual void V58();
virtual void V5c();
virtual void V60();
virtual void V64();
virtual void V68();
virtual void V6c();
virtual void V70();
virtual void V74();
    virtual void V78(int a);                                        // +0x78
virtual void V7c();
virtual void V80();
    virtual void V84(uint32_t a, uint32_t b);                       // +0x84
};
struct cEffectsMgrIface {
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
virtual void V20();
virtual void V24();
virtual void V28();
virtual void V2c();
virtual void V30();
virtual void V34();
virtual void V38();
virtual void V3c();
virtual void V40();
virtual void V44();
virtual void V48();
    virtual void* V4c(uint32_t id, int a);                          // +0x4c
};
__forceinline cEffectsMgrIface* EffectsManagerPtr() { return (cEffectsMgrIface*)SP::EffectsManager(); }   // 0x0067ddd0
extern "C" void* __fastcall FUN_006eea10(void*) throw(...);
namespace SP { cScatterMgr* CreateEffectsRenderer(); }                                        // 0x006eea10
struct cAppHost {
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
virtual void V20();
virtual void V24();
virtual void V28();
virtual void V2c();
virtual void V30();
virtual void V34();
virtual void V38();
virtual void V3c();
virtual void V40();
virtual void V44();
virtual void V48();
virtual void V4c();
    virtual uint32_t V50();                                         // +0x50
};
__forceinline cAppHost* GetAppHost() { return (cAppHost*)SP::App(); }   // 0x0067dd10
template <class T> struct ip {
    T* p;
    ip& operator=(T* o)
    {
        if (o != p) {
            T* const pTemp = p;
            int d1, d2, d3;
            if (o) o->AddRef();
            p = o;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T* operator->() const { return p; }
    T** AsOutParam() { if (p) { T* t = p; p = 0; t->Release(); } return &p; }
};
struct cScatterHost {
    uint8_t       pad00[0x8d8];
    ip<cScatterMgr>   mpSensorMgr;                                  // +0x8d8
    ip<cScatterMgr>   mpEffectMgr;                                  // +0x8dc
    ip<cScatterProbe> mpProbe;                                      // +0x8e0
    void RebuildEffects();
};
#define g_imageSlot2 (*(cImageSlot*)&g_16c9f5c)
struct cScatterSphere {
    void InitScatterTexture2();                                     // 0x00f9e280
};
struct cSPMatrix3_s00f9_df20 {
    float m[9];                                                     // +0x00 (0x24 bytes)
    __forceinline cSPMatrix3_s00f9_df20* Assign(const void* pSrc) { return (cSPMatrix3_s00f9_df20*)&((rw_M33*)this)->Assign(*(const rw_M33*)pSrc); }                           // 0x0041cb40
};
struct cSPTransform_s00f9_df20 {                                               // 0x38 bytes
    uint16_t   mFlags;                                              // +0x00
    uint16_t   mFlags2;                                             // +0x02
    Vec3f      mOffset;                                             // +0x04
    float      mScale;                                              // +0x10
    cSPMatrix3_s00f9_df20 mRotation;                                           // +0x14
    cSPTransform_s00f9_df20()
    {
        mFlags = 0;
        mFlags2 = 0;
        mOffset.x = gTerrainZeroVec[0];
        mOffset.y = gTerrainZeroVec[1];
        mOffset.z = gTerrainZeroVec[2];
        mScale = g_hkRealOne;
        mRotation.Assign(&g_16c9f24);
    }
    cSPTransform_s00f9_df20& operator=(const cSPTransform_s00f9_df20& other);             // 0x00537dc0
};
struct cTerrainSphere7 {
    uint8_t      pad00[0x8e8];
    cSPTransform_s00f9_df20 mScatterXform;                                     // +0x8e8
    int32_t      mScatterState;                                     // +0x920
    __forceinline void UpdateScatterTexture(int face, Raster_s00f9_df20* pRaster, const void* pData, uint32_t arg);   // 0x00f9d9b0
    void UpdateScatterTexture(cScatterViewer* pViewer, Raster_s00f9_df20* pRaster, const void* pData, uint32_t arg);   // 0x00f9df20
};
struct cTerrainEditorObj {
    void SetDepth(float d);                                              // 0x00f67540
    void ClearDepth();                                                   // 0x00f67560
    void SetLodByte(int slot, unsigned char v);                          // 0x00f67580
    __forceinline void FUN_00f67560() { ClearDepth(); }                                            // 0x00f67560
    void ClearSprites();
};
__forceinline void TerrainEditor::SetValue(float v) { ((cTerrainEditorObj*)this)->SetDepth(v); }   // 0x00f67540
__forceinline cTerrainEditorObj* __cdecl TerrainEditor_s00f9_df20() { return (cTerrainEditorObj*)SP::TerrainEditor(); }                         // 0x00f48a70
struct cProperty {
    uint8_t    pad00[0x12];
    uint16_t   mType;                                               // +0x12
    __forceinline uint32_t*  GetUInt() { return ((const EA::Variant*)this)->GetUint32(); }   // 0x0041ea00
};
struct cPropertyList_s00f9_df20 {
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
    virtual void V20();
    virtual bool V24(uint32_t id, cProperty** ppOut);               // +0x24
};
__forceinline bool __cdecl GetPropertyAsVector3(const cPropertyList_s00f9_df20* pList, uint32_t id, Vector3* pOut) { return ::real_c::GetPropertyAsVector3(pList, id, pOut); }   // 0x006a1110
struct cTerraformParams {
    uint8_t pad00[0x50];
    float   mValues[2];                                             // +0x50
};
struct cPlanetLike {
    ~cPlanetLike();
    void ReleaseAuxObjects();
    void SetExtent(float a, float b);
    void BuildHeightHistogram();                                    // 0x00fbb1a0
    float HeightToRatio(float height);                              // 0x00fbd8b0
    void FUN_00fb9420(float a, float b, float* pOut);               // 0x00fb9420
    void RefreshTerraformValues();                                  // 0x00fbdee0
};
struct cTerrainSphere8 {
    uint8_t           pad00[0x28];
    cPropertyList_s00f9_df20*    mpPropList;                                   // +0x28
    cTerraformParams* mpParams;                                     // +0x2c
    uint8_t           pad30[0x20c - 0x30];
    cPlanetLike*      mpPlanet;                                     // +0x20c
    __forceinline void FUN_00f9a610() { ((cTerrainSphere141*)this)->FUN_00f9a610(); }                                            // 0x00f9a610
    void RefreshTerraform();
};
#define g_imageSlot1 (*(cImageSlot*)&g_16c9f54)
#define g_imageSlot1b (*(cImageSlot*)&g_pTextureInstance)
// ---- items of slice s00f9df20 end

// ---- items of slice s00f9fef0 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned g_rttHandles[6];
unsigned int g_rttNames[6][2];
#define g_rttActive (*(unsigned char*)&g_TerrainStaticsReady)
#define g_pRTT0 (*(void**)&g_pTextureInstance)
#define g_pRTT1 (*(void**)&g_16c9f5c)
unsigned g_texTerrain;
#define g_pSomeTex ::SP::gTerrainDeviceB

struct TerrainViewer : SP::cViewer {
    __forceinline bool Init(bool b) { return SP::cViewer::Init(b); }              // 0x007c4dd0
    __forceinline void Clear(unsigned a) { SP::cViewer::SetDepthRaster((rw::graphics::Raster*)a); }         // 0x007c3cc0
    __forceinline void SetImage(unsigned a) { SP::cViewer::SetRaster((rw::graphics::Raster*)a); }      // 0x007c3cb0
    __forceinline void SetQuad(unsigned* p) { SP::cViewer::SetViewport(*(const EA::RectT<int>*)p); }      // 0x007c4a60
};
#define g_viewerObj (*(TerrainViewer*)gRenderViewerStorage)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement, _InterlockedExchange)
struct AtomicRef {
    char pad00[8];
    volatile long mnRefCount;
    int Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
__forceinline void* __cdecl EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d) { return operator new[](size, name, a, (unsigned)b, (const char*)c, d); }  // 0x00f473a0
void* __cdecl operator_new_arr(void* dst, unsigned int zero, unsigned int size);            // 0x011e073e
struct ServiceObj {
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
    virtual void Release(void* p);   // +0x34
};
__forceinline ServiceObj* FUN_0067dd60_s00f9_fef0() { return (ServiceObj*)SP::TextureManager(); }   // 0x0067dd60
__forceinline ServiceObj* FUN_0067dd50_s00f9_fef0() { return (ServiceObj*)SP::Renderer_0067dd50(); }   // 0x0067dd50
__forceinline ServiceObj* FUN_0067dda0_s00f9_fef0() { return (ServiceObj*)SP::GraphicsSystem_0067dda0(); }   // 0x0067dda0
struct TexInst {
    uint32_t* mpData;   // +0x00
    uint32_t  mFlags;   // +0x04
};
char __cdecl CopyImageRectToSurface(void* data, int other, int face, const float* rect);    // 0x00f9f200
struct TerrainSphereLike {
    char pad00[0x2c];
    void* mpSurfaces;            // +0x2c -> +8 / +0xc / +0x10 are the three surfaces
    char pad30[0x148 - 0x30];
    TexInst* mFacesB[6];         // +0x148
    TexInst* mFacesA[6];         // +0x160
    TexInst* mFacesC[6];         // +0x178

    bool CopyFaceA(int face, const float* rect);
    bool CopyFaceB(int face, const float* rect);
    bool CopyFaceC(int face, const float* rect);
};
struct SurfaceHolder {
    char pad0[8];
    void* mSurface8;
    void* mSurfaceC;
    void* mSurface10;
};
struct DirtyFlag {
    char pad000[0x368];
    unsigned char mDirtyBits[2];
    char pad36a[2];
    int  miDirty;                // +0x36c, current buffer index
    char pad370[0x6d8 - 0x370];
    char mBuffer[0x80];          // +0x6d8

    char& Flag0() { return *(char*)(miDirty + (char*)this + 0x368); }
    char& Flag1() { return *(char*)((char*)this - miDirty + 0x369); }

    void InitBuffer();           // 0x00fa0dc0
    void SetFlag(bool which);    // 0x00fa0e10
    void Dirty(unsigned char bits);    // 0x00fa0e40
    bool TestFlag(unsigned char bits); // 0x00fa0e60
};
struct VtblHolder {
    virtual void v00();
    virtual void v04();
    virtual void v08(int);   // +0x08
};
struct AutoRefLike {
    VtblHolder* mpObject;      // +0x00 (so +0x10 in JobHolder)
    volatile long mnRef;       // +0x04 (so +0x14 in JobHolder)

    int Release();
    int ReleaseObject();
};
struct JobHolder {
    char pad00[0x10];
    AutoRefLike mObj;          // +0x10

    int Release();             // 0x00fa0f10
};
int AutoRefLike::Release()
{
    AutoRefLike& self = *this;
    long v = _InterlockedDecrement(&self.mnRef);
    if (v == 0) {
        _InterlockedExchange(&self.mnRef, 1);
        if (&self)
            self.mpObject->v08(1);
    }
    return v;
}
Quat* __cdecl QuaternionFromDirections(Quat* out, const Vec3* a, const Vec3* b);  // 0x00698180
Vec3 kUpDir;                 // 0x016ca404
#define g_16ca404 ((char*)&kUpDir)
Quat kDefaultQuat = { 0.0f, 0.0f, 0.0f, 1.0f };           // 0x015b11c8
struct TerrainSphereQ {
    cSurfaceOrientation BuildSurfaceOrientationFromDir(const Vec3& dir) const;                   // 0x00fa0130
};
struct Elem16 {
    uint32_t w0, w1, key, w3;    // key at +8 (unsigned)
};
__forceinline void __cdecl FUN_00f9af30(Elem16* first, int a, int n, int b,
                          Elem16 tmp, unsigned key) { FUN_00f9af30((SortRec16*)first, a, n, b, *(SortRec16*)&tmp, *(SortLess16*)&key); } // 0x00f9af30
struct RTTMgr {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void FreeRTT(unsigned a, unsigned b);   // +0x14
};
struct ViewerObject {
    __forceinline void Shutdown() { ((SP::cViewer*)this)->Shutdown(); }   // cViewer::Shutdown  0x007c3ba0
};
#define g_viewer (*(ViewerObject*)gRenderViewerStorage)
void ShutdownScatterTexture1();  // 0x00f9e1f0

void __cdecl DestroyVertexBufferEntry(void* p);  // 0x00762a00
struct RTTVtbl2 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual unsigned* CreateTex(unsigned* out, unsigned w, unsigned h, int fmt, int a, int b, int c); // +0x10
    virtual void v14();
    virtual unsigned MakeTexFromRes(unsigned a, unsigned b);   // +0x18
    virtual unsigned MakeTexFromRes2(unsigned a, unsigned b);  // +0x1c
    virtual void pad20();
    virtual void pad24();
    virtual void pad28();
    virtual void pad2c();
    virtual void pad30();
    virtual void pad34();
    virtual void pad38();
    virtual void pad3c();
    virtual void pad40();
    virtual void pad44();
    virtual void SetName(unsigned a, unsigned b, const char* name);  // +0x48
};
struct RTTMgr2 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual unsigned* CreateTex(unsigned* out, unsigned w, unsigned h, int fmt, int a, int b, int c); // +0x10
    virtual void v14();                                                     // +0x14
    virtual unsigned MakeTexFromRes(unsigned a, unsigned b);                // +0x18
    virtual unsigned MakeTexFromRes2(unsigned a, unsigned b);               // +0x1c
    virtual void pad20(); virtual void pad24(); virtual void pad28(); virtual void pad2c();
    virtual void pad30(); virtual void pad34(); virtual void pad38(); virtual void pad3c();
    virtual void pad40(); virtual void pad44();
    virtual void SetName(unsigned a, unsigned b, const char* name);         // +0x48
};

struct MsgVtbl {
    void* mSlot00;                                   // +0x00
    int   (__thiscall* mAddRef)(void* self);         // +0x04
    void  (__thiscall* mRelease)(void* self);        // +0x08
    void* mSlot0c;                                   // +0x0c
};
struct MsgObj {
    MsgVtbl* mpVtbl;    // +0x00
    volatile long mRef; // +0x04
    int f08;            // +0x08
    char pad0c[4];
    int f10;            // +0x10
    char pad14[0x1c];
    MsgVtbl* mpVtbl30;  // +0x30
    char pad34[4];
    int f38;            // +0x38
};
struct GeomHandlerOps {
    void FUN_00f99f20(void* a2, int a3, int a4, void* a5);
};
struct AppVtbl {
    void* mpad00[0x78 / 4];                                             // +0x00 .. +0x74
    int  (__thiscall* mRegisterId)(void* self, unsigned id);            // +0x78
};
struct AppObj { AppVtbl* mpVtbl; };
struct GeomChangeMsg {
    int            mKind;       // +0x00  (always 1)
    int            mReserved04; // +0x04
    bool           mFlag08;     // +0x08
    char           mPad09;
    char           mPad0a;
    char           mPad0b;
    int            mReserved0c; // +0x0c
    int            mReserved10; // +0x10
    int            mEventKind;  // +0x14  (0x03d5bf9a)
    MsgObj*        mpMessage;   // +0x18
    int            mReserved1c; // +0x1c
    int            mReserved20; // +0x20
    int            mReserved24; // +0x24
    int            mReserved28; // +0x28
    int            mReserved2c; // +0x2c
    struct GeomHandler* mpHandler;  // +0x30
    AppObj*        mpApp;       // +0x34
};
struct HandlerVtbl {
    void*     mpad00[4];                                                // +0x00 .. +0x0c
    unsigned (__thiscall* mSend)(void* self, int a, GeomChangeMsg* m);  // +0x10
};
struct GeomHandler { HandlerVtbl* mpVtbl; };
struct GeomMsgOwner {
    char pad000[0x898];
    int  mChangeState;        // +0x898 (handed to the handler)
    char pad89c[0x8a0 - 0x89c];
    GeomHandler* mpHandler;   // +0x8a0
    int          mMsgId;      // +0x8a4

    void AddGeometryChangeMessage(int a2, int a3);   // 0x00fa0560
};
__forceinline void*    __cdecl QuaternionFromMatrix33(void* out, const void* m, int a) { return ::rw::math::fpu::QuaternionFromMatrix33<float, 0>((::rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::rw_M33*)m, *(const float*)&a); }  // 0x00472b80
inline void RelPtr(void* p) { if (p) ((AtomicRef*)((char*)p + 8))->Release(); }
inline void VirtualRelease(void* p, int slot, int arg)
{
    if (!p) return;
    void** vt = *(void***)p;
    ((void(__thiscall*)(void*, int))vt[slot])(p, arg);
}
namespace SP {
struct cDirectPropertyList_s006a_22a0 {
    __forceinline bool GetDescription(unsigned id) const { return ((const SP::cDirectPropertyList*)this)->BoolProp(id); }                 // 0x006a25a0
};
}
namespace SP {
struct cTerrainSphere_s00f9_fef0 {
    // retail calls it with nothing in ecx; the definition in this file carries an unused self parameter
    static __forceinline void InitializeStaticRTTTextures() { ((void (__fastcall*)())&FUN_00f96b40)(); }   // 0x00f96b40
};
}
namespace SP {
}
// The renderer as this function sees it: retail's layer slots are one past the development build's cIRenderer.
struct RegObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void SetLayer(SP::cILayer* layer, int index, int flags);   // +0x4c
    virtual void v20(); virtual void v21();
    virtual SP::cILayer* Layer(int index);                             // +0x58
};
struct EffectWorld_s00f9_fef0 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void Method0c(int a);                                      // +0x0c
};
struct TerrainSphereReg : SP::cITerrainSphere /* +0x0 */, SP::cILayer /* +0x4 */ {
    void Register(RegObj* obj);   // 0x00f9fef0
};
// ---- items of slice s00f9fef0 end

// ---- items of slice s00fa1bc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_011e073e(void* dst, int zero, unsigned size);   // 0x011e073e memset thunk
float g_Float016c9e98[4];
float g_Float015b117c[4] = { 1.0f, 1.0f, 1.0f, 1.0f };        // 0x015b117c .. 0x015b1188
static int g_TerrainSphereCount;                // 0x016c9e88
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, unsigned size);  // 0x011e0744 memcpy
extern "C" void* __cdecl FUN_00f9f8f0(const void* a, const void* b, const void* c,
                                      const void* d, const void* e);                 // 0x00f9f8f0
__forceinline void* FUN_00951bf0(const void* first, const void* last, void* dst) { return real_c::copy_Rec20(first, last, dst); }

struct IBase0 { virtual void v0(); };
struct IBase1 { virtual void v0(); };
struct IBase2 { virtual void v0(); };
struct IBase3 { virtual void v0(); };
struct ResourceBase {            // refcounted resource at +0x10
    virtual void v0();
    volatile long mnRefCount;
    uint32_t mField18, mField1C, mField20;
    ResourceBase()
    {
        _InterlockedExchange(&mnRefCount, 0);
        mField18 = 0;
        mField1C = 0;
        mField20 = 0;
    }
};
struct ResourceBaseB : ResourceBase {   // one derived level that only re-stores the vptr and +0x24
    uint32_t mField24;
    ResourceBaseB() { mField24 = 0; }
    virtual void v0();
};
struct GenSteps0 {
    uint32_t mPad[0x44 / 4];
    __forceinline GenSteps0() { FUN_00fc17e0((CCloudTypeStep*)this); }    // 0x00fc17e0
};
struct GenSteps1 {
    uint32_t mPad[0x44 / 4];
    __forceinline GenSteps1() { FUN_00fc18c0((CCloudTypeStep*)this); }    // 0x00fc18c0
};
struct GenSteps2 {
    uint32_t mPad[0x44 / 4];
    __forceinline GenSteps2() { FUN_00fc16b0((CCloudTypeStep*)this); }    // 0x00fc16b0
};
struct AllocTag {
    AllocTag() {}
};
struct Matrix3_s00fa_1bc0 {
    float m[9];
    __forceinline void Assign(const Matrix3_s00fa_1bc0* src) { ((rw_M33*)this)->Assign(*(const rw_M33*)src); }   // 0x0041cb40 (thiscall, ret 4)
};
struct Obj7C4 {                         // 0x14 bytes, built by 0x006a5ea0 (thiscall, ret 8)
    uint32_t mPad[5];
    Obj7C4() { Init(0, AllocTag()); }
    void Init(int zero, const AllocTag& tag);   // 0x006a5ea0
};
struct cTerrainSphere_s00fa_1bc0;
cTerrainSphere_s00fa_1bc0* g_pTerrainSphere;
#define g_IdentityMatrix (*(Matrix3_s00fa_1bc0*)g_Ident)
struct cSPTransform_s00fa_1bc0;
struct RefPair; RefPair* FUN_00f9aff0(RefPair*, RefPair*, RefPair*); __forceinline void* __cdecl DecalVecMoveBack_00f9aff0(void* first, void* last, void* dst) { return ::FUN_00f9aff0((::RefPair*)first, (::RefPair*)last, (::RefPair*)dst); }
struct RefPair; RefPair* FUN_00f9adf0(RefPair*, RefPair*, RefPair*); __forceinline void* __cdecl DecalVecCopyRange_00f9adf0(void* first, void* pos, void* dst) { return ::FUN_00f9adf0((::RefPair*)first, (::RefPair*)pos, (::RefPair*)dst); }
extern "C" void  __cdecl DecalVecDestroyRange_00f9ae40(void* first, void* pos, void* dst);// 0x00f9ae40
struct RefPair; RefPair* FUN_00f9ae80(RefPair*, RefPair*, RefPair*); __forceinline void* __cdecl DecalVecMoveDown_00f9ae80(void* first, void* last, void* dst) { return ::FUN_00f9ae80((::RefPair*)first, (::RefPair*)last, (::RefPair*)dst); }

struct RefCounted {                     // 8-byte smart-pointer target (slot 0 = addref)
    virtual void AddRef();              // slot 0
    virtual void Release();             // slot 4
};
struct DecalPtr {                       // element of the decal smart-pointer vector (8 bytes)
    RefCounted* mPtr;                   // +0
    uint32_t    mField4;                // +4
};
struct DecalPtrVec {                    // SPVector<smart_ptr> at offset 0 of its owner
    DecalPtr* mBegin;                   // +0
    DecalPtr* mEnd;                     // +4
    DecalPtr* mCapacity;                // +8
    void Insert(DecalPtr* pos, DecalPtr* value);        // 0x00fa2440
    DecalPtr* EraseRange(DecalPtr* first, DecalPtr* last); // 0x00fa25c0
};
struct LayerVec {                       // SPVector<uint> slot, 0x14-byte stride
    uint32_t* mBegin;                   // +0
    uint32_t* mEnd;                     // +4
    uint32_t* mCapacity;                // +8
    uint32_t  mPad[2];                  // +0xc
    LayerVec() : mBegin(0), mEnd(0), mCapacity(0) {}
    void AppendKey4(uint32_t* pos, const uint32_t& v);      // 0x00b96600
    __forceinline void AppendValueI(uint32_t* pos, const uint32_t& v) { ((SpUIntVector*)this)->DoInsertValue((unsigned int*)pos, (const unsigned int&)v); }   // 0x004558a0
    uint32_t size() const { return (uint32_t)(mEnd - mBegin); }
    bool empty() const { return mBegin == mEnd; }
    uint32_t& back() { return *(mEnd - 1); }
    void pop_back() { --mEnd; }
    void push_back(const uint32_t& value)
    {
        if (mEnd < mCapacity) {
            uint32_t* slot = mEnd++;
            if (slot)
                *slot = value;
        } else
            AppendKey4(mEnd, value);
    }
};
typedef EA::AutoRefCount<RefCounted> RefPtr_s00fa_1bc0;
struct ModelVec_s00fa_1bc0 {
    uint32_t* mBegin;
    uint32_t* mEnd;
    uint32_t* mCapacity;
    uint32_t  mPad[2];
    ModelVec_s00fa_1bc0() : mBegin(0) { mCapacity = 0; mEnd = 0; }
};
struct LightVec_s00fa_1bc0 {
    uint32_t  mField0;
    uint32_t* mBegin;
    uint32_t* mEnd;
    uint32_t* mCapacity;
    uint32_t  mPad;
    LightVec_s00fa_1bc0() : mField0(0), mBegin(0), mEnd(0) {}
};
struct Color_s00fa_1bc0 {
    float r, g, b, a;
    Color_s00fa_1bc0(const float* c) : r(c[0]), g(c[1]), b(c[2]), a(c[3]) {}
};
struct ShortPair_s00fa_1bc0 {
    uint16_t mFirst, mSecond;
    ShortPair_s00fa_1bc0() : mFirst(0), mSecond(0) {}
};
struct Box_s00fa_1bc0 : Vec4 {
    Box_s00fa_1bc0() {}
    Box_s00fa_1bc0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    Box_s00fa_1bc0(const Box_s00fa_1bc0& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    Box_s00fa_1bc0& operator=(const Box_s00fa_1bc0& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct cTerrainSphereDecal_s00fa_1bc0 {            // 0x12c bytes; only the refcount is read here
    virtual void Destroy(int flags);    // slot 0
    virtual void Release();             // slot 4
    uint32_t mRef;                      // +4
    __forceinline cTerrainSphereDecal_s00fa_1bc0* InitDecal();   // 0x00fad730 (returns this)
    void SetupDecal(uint32_t index, uint32_t a, cTerrainSphere_s00fa_1bc0* sphere,
                    const cSPTransform_s00fa_1bc0* xform, float f, bool flag);   // 0x00faec70
    __forceinline void Unlink();                      // 0x00fadac0
};
struct cTerrainSphere_s00fa_1bc0 : IBase0, IBase1, IBase2, IBase3, ResourceBaseB {
    RefPtr_s00fa_1bc0 mF28, mF2C;
    GenSteps0 mSteps0;                  // +0x30
    GenSteps1 mSteps1;                  // +0x74
    GenSteps2 mSteps2;                  // +0xb8
    uint32_t mFC, mF100, mF104;
    bool mF108;
    float mF10C;
    bool mF110, mF111;
    uint32_t mF114;
    uint32_t mA118[12];                 // +0x118 .. +0x147
    RefPtr_s00fa_1bc0 mF148[3], mF154[3];       // +0x148
    RefPtr_s00fa_1bc0 mF160[6];         // +0x160
    RefPtr_s00fa_1bc0 mF178[6];         // +0x178
    LayerVec mF190, mF1A4;              // +0x190, +0x1a4
    LightVec_s00fa_1bc0 mList;          // +0x1b8
    uint32_t mF1CC, mF1D0;              // +0x1cc, +0x1d0
    uint32_t mF1D4;                     // +0x1d4 (dword init, byte dirty store)
    float mF1D8, mF1DC, mF1E0, mF1E4;
    bool mF1E8;
    float mF1EC, mF1F0, mF1F4, mF1F8, mF1FC, mF200, mF204, mF208;    // +0x1ec
    RefPtr_s00fa_1bc0 mF20C, mF210, mF214;      // +0x20c
    LayerVec mDecalLayer[4];            // +0x218
    LayerVec mFreeLayer[4];             // +0x268
    LayerVec mF2B8, mF2CC, mF2E0, mF2F4;        // +0x2b8
    RefPtr_s00fa_1bc0 mF308;
    Color_s00fa_1bc0 mF30C, mF31C, mF32C;       // +0x30c
    bool mF33C, mF33D;
    uint32_t mF340, mF344;
    bool mF348;
    float mF34C, mF350, mF354, mF358, mF35C;         // +0x34c .. +0x35c
    float mF360, mF364;
    bool mF368, mF369;
    uint32_t mF36C;
    bool mF370;
    Box_s00fa_1bc0 mVec[18];            // +0x374 .. +0x493
    uint32_t mPad494[(0x4f4 - 0x494) / 4];
    bool mF4F4, mF4F5;
    uint32_t mPad4F6[(0x6d8 - 0x4f8) / 4];
    uint32_t mMemset6D8[0x80 / 4];      // +0x6d8
    LayerVec mF758;                     // +0x758
    bool mF76C;
    LayerVec mF770, mF784, mF798;       // +0x770
    uint32_t mF7AC;
    ModelVec_s00fa_1bc0 mF7B0;          // +0x7b0
    Obj7C4 mObj7C4;                     // +0x7c4
    LayerVec mF7D8, mF7EC, mF800;       // +0x7d8
    uint32_t mF814, mF818;
    RefPtr_s00fa_1bc0 mF81C;            // +0x81c
    uint32_t mPad820[(0x880 - 0x820) / 4];
    bool mF880;
    RefPtr_s00fa_1bc0 mF884, mF888, mF88C, mF890, mF894;    // +0x884
    int mF898, mF89C;
    RefPtr_s00fa_1bc0 mF8A0;
    int mF8A4;
    uint32_t mF8A8;
    bool mF8AC;
    LayerVec mF8B0, mF8C4;              // +0x8b0
    RefPtr_s00fa_1bc0 mF8D8, mF8DC, mF8E0;      // +0x8d8
    uint32_t mF8E4;
    ShortPair_s00fa_1bc0 mF8E8;
    float mF8EC[3];
    float mF8F8;
    Matrix3_s00fa_1bc0 mMat8FC;
    int mF920;
    uint32_t mF924, mF928;
    uint32_t mPad92C[(0xa1c - 0x92c) / 4];
    float mFA1C[7];
    float mFA38[4];
    uint32_t mFA48[2];

    cTerrainSphere_s00fa_1bc0();
    __forceinline void InitSubObjects() { FUN_00f97130(this); }              // 0x00f97130
    void RemoveListEntry(uint32_t value);                       // 0x00fa23d0
    uint32_t AllocDecalIndex(uint32_t layer);                   // 0x00fa27d0
    void FreeDecalIndex(uint32_t packed);                       // 0x00fa2850
    cTerrainSphereDecal_s00fa_1bc0* NewDecal(uint32_t a, const cSPTransform_s00fa_1bc0* xform, float f);   // 0x00fa28b0
    cTerrainSphereDecal_s00fa_1bc0* NewDecalLayer(uint32_t a, const cSPTransform_s00fa_1bc0* xform,
                                       float f, uint32_t layer);                     // 0x00fa2920
    void ReleaseDecal(uint32_t packed);                         // 0x00fa29b0
    virtual void v0();
};
struct Rec20_s00fa_1bc0 {                          // 0x14-byte response-curve element
    uint32_t m[5];
};
struct Rec20Vector_s00fa_1bc0 {
    Rec20_s00fa_1bc0*   mBegin;                    // +0
    Rec20_s00fa_1bc0*   mEnd;                      // +4
    Rec20_s00fa_1bc0*   mCapacity;                 // +8
    uint32_t mPad0C;                    // +0xc
    Rec20_s00fa_1bc0*   mInline;                   // +0x10
    Rec20_s00fa_1bc0*   Realloc(uint32_t n, const Rec20_s00fa_1bc0* first, const Rec20_s00fa_1bc0* last);   // 0x00fa1b60
    void     assign(const Rec20_s00fa_1bc0* first, const Rec20_s00fa_1bc0* last, const Rec20_s00fa_1bc0& value);
};
struct DecalArrayElem {                 // 0x110-byte array element (own + inline buffers)
    void*    mPtr;                      // +0
    uint32_t mPad04[3];                 // +4
    void*    mAlt;                      // +0x10
    uint32_t mPad14[(0x110 - 0x14) / 4];
};
// ---- items of slice s00fa1bc0 end

// ---- items of slice s00fa47b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cRelevel_s00fa_47b0;
__forceinline void*     __cdecl EAAllocate(unsigned n, const char* name, int a, int b, const char* file, int line) { return operator new[](n, name, a, (unsigned)b, file, line); } // 0x00f473a0
cRelevel_s00fa_47b0* __cdecl RelevelUninitCopy(const cRelevel_s00fa_47b0* first, const cRelevel_s00fa_47b0* last, cRelevel_s00fa_47b0* dest);      // 0x00f9f730
cRelevel_s00fa_47b0* __cdecl RelevelCopyBackward(const cRelevel_s00fa_47b0* first, const cRelevel_s00fa_47b0* last, cRelevel_s00fa_47b0* dest);    // 0x00f9f8b0
cRelevel_s00fa_47b0* __cdecl CopyRelevels_s00fa_47b0(cRelevel_s00fa_47b0* first, cRelevel_s00fa_47b0* last, cRelevel_s00fa_47b0* dest);                       // 0x00f9f770
void FUN_007c3ba0(void*);                                     // 0x007c3ba0
int  FUN_00692400(void*, int);                                // 0x00692400 SP::cJob::Cancel
int  FUN_00690120(void*);                                     // 0x00690120 SP::cJob::GetStatus
void FUN_00fc6d10(void*);                                     // 0x00fc6d10
void FUN_00c2e4e0(void*);                                     // 0x00c2e4e0
   // 0x004558a0 SP::SimpleVector<uint>::DoInsertValue
   // 0x00533500 vector<T*> deallocate
   // 0x005f3680 vector<AutoRefCount<cMWModel>>::DoDestroyValues
__forceinline void*     __cdecl FUN_00f48aa0() { return SP::ActiveTerrainSphere(); }                             // 0x00f48aa0 SP::GetActiveTerrainSphere
__forceinline void* FUN_00f9ae80_s00fa_47b0(void* a, void* b, void* c) { return FUN_00f9ae80((RefPair*)a, (RefPair*)b, (RefPair*)c); }          // 0x00f9ae80
__forceinline void* __cdecl FUN_005f4e10(void* a, void* b, void* c) { return ::copy_refs_005f4e10(a, b, c); }          // 0x005f4e10 eastl::copy_impl do_copy
void TerrainDrawDestroy(void* self);  // 0x00f672b0
typedef void (__thiscall *TC0)(void*);
typedef void* (__thiscall *TC0p)(void*);
typedef int  (__thiscall *TC0i)(void*);
typedef int  (__thiscall *TC1i)(void*, int);
typedef void (__thiscall *TC1u)(void*, uint32_t);
typedef void (__thiscall *TC1p)(void*, void*);
typedef void (__thiscall *TC2u)(void*, uint32_t, uint32_t);
typedef void (__thiscall *TC2pp)(void*, void*, void*);
typedef void (__thiscall *TC2ppc)(void*, uint32_t*, const uint32_t*);
typedef int  (__thiscall *TC2ip)(void*, int, void*);
typedef void (__thiscall *TC3)(void*, void*, uint32_t, int);
typedef int  (__thiscall *TC3f)(void*, const void*, const void*, float);
#define VT0(obj, idx)          ((TC0)(*(void***)(obj))[idx])(obj)
#define VT1i(obj, idx, a)      ((TC1i)(*(void***)(obj))[idx])(obj, a)
#define VT3(obj, idx, a, b, c) ((TC3)(*(void***)(obj))[idx])(obj, a, b, c)
#define ATOMREL8(p)                                                                                  \
  do {                                                                                               \
    volatile long* _r = (volatile long*)((char*)(p) + 8);                                            \
    _InterlockedExchangeAdd(_r, -1);                                                                 \
    long _v = _InterlockedExchangeAdd(_r, 0);                                                        \
    if (_v < 1) _InterlockedExchangeAdd(_r, 1); else _InterlockedExchangeAdd(_r, 0);                 \
  } while (0)
struct Matrix3I_s00fa_47b0 { Vector3 row0, row1, row2; };
struct cSPTransform_s00fa_47b0 {
  uint16_t mFlags, mModCount;
  float mTx, mTy, mTz, mScale;
  Matrix3I_s00fa_47b0 mRot;
};
struct cRelevel_s00fa_47b0 {
  cSPTransform_s00fa_47b0 mTransform;   // +0x00
  Rect mBounds[6];           // +0x38
  Key  mKey;                 // +0x98
  uint32_t mFlagsAndBits;    // +0xa4
  uint32_t mExtra;           // +0xa8
  cRelevel_s00fa_47b0(const cRelevel_s00fa_47b0&) throw();
  cRelevel_s00fa_47b0& operator=(const cRelevel_s00fa_47b0&) throw();
};
struct SPAllocator {
  const char* mpName;
  uint32_t mExtra;
  void* allocate(size_t n) {
    return EAAllocate(n, "Simulator", 0, 0,
                      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                      0xd1);
  }
  void deallocate(void* p) {
    if (p && ((int*)p)[-1] != 0) operator delete[](p);
  }
};
struct RelevelVector_s00fa_47b0 {
  cRelevel_s00fa_47b0* mpBegin;
  cRelevel_s00fa_47b0* mpEnd;
  cRelevel_s00fa_47b0* mpCapacity;
  SPAllocator mAllocator;
  typedef size_t size_type;
  cRelevel_s00fa_47b0* DoAllocate(size_type n) { return n ? (cRelevel_s00fa_47b0*)mAllocator.allocate(n * sizeof(cRelevel_s00fa_47b0)) : 0; }
  void DoFree(cRelevel_s00fa_47b0* p, size_type) { mAllocator.deallocate(p); }
  void DoInsertValue(cRelevel_s00fa_47b0* position, const cRelevel_s00fa_47b0& value);
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  cRelevel_s00fa_47b0& operator[](uint32_t i) { return mpBegin[i]; }
  static cRelevel_s00fa_47b0* Copy(cRelevel_s00fa_47b0* first, cRelevel_s00fa_47b0* last, cRelevel_s00fa_47b0* to)
  {
    for (; first != last; ++to, ++first)
      ((TC1p)FUN_00f9f620_moved)(to, first);
    return to;
  }
  void erase(cRelevel_s00fa_47b0* position)
  {
    if (position + 1 < mpEnd) {
      cRelevel_s00fa_47b0* from = position + 1;
      cRelevel_s00fa_47b0* last = mpEnd;
      cRelevel_s00fa_47b0* to = position;
      for (; from != last; ++to, ++from)
        ((TC1p)FUN_00f9f620_moved)(to, from);
    }
    --mpEnd;
  }
  void eraseByCopy(cRelevel_s00fa_47b0* position)
  {
    if (position + 1 < mpEnd)
      Copy(position + 1, mpEnd, position);
    --mpEnd;
  }
  void PushBack(const cRelevel_s00fa_47b0& value)
  {
    if (mpEnd < mpCapacity) {
      cRelevel_s00fa_47b0* const end = mpEnd++;
      if (end)
        ((cSPTransform2*)end)->Init((const cSPTransform2*)&value);
    } else {
      DoInsertValue(mpEnd, value);
    }
  }
};
__forceinline void RelevelVector::DoInsertValue(cRelevel* pos, const cRelevel& v) { ((RelevelVector_s00fa_47b0*)this)->DoInsertValue((cRelevel_s00fa_47b0*)pos, *(const cRelevel_s00fa_47b0*)&v); }   // 0x00fa47b0
struct PtrList {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  SPAllocator mAllocator;
};
struct DecalIdList {
  uint32_t* mpBegin;
  uint32_t* mpEnd;
  uint32_t* mpCapacity;
  SPAllocator mAllocator;
  void push_back(const uint32_t& id)
  {
    if (mpEnd < mpCapacity) {
      uint32_t* const slot = mpEnd++;
      if (slot)
        *slot = id;
    } else {
      ((SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, *(const unsigned int*)&id);
    }
  }
};
// The sphere's own decals: EA::AutoRefCount<SP::cTerrainSphereDecal>.
struct DecalFlagsView {
  bool IsStatic() const { return ((*(const uint32_t*)((const char*)this + 0xb8) >> 3) & 1) != 0; }
};
struct DecalRefCount {                   // EA::RefCountTemplate<int>, the first base of the decal
  void* mpVtable;
  int mRefCount;
};
struct DecalRef {
  SP::cTerrainSphereDecal* mpObject;
  bool IsValid() const { return mpObject != 0; }
  DecalFlagsView* get() const { return (DecalFlagsView*)mpObject; }
  DecalFlagsView* operator->() const { return (DecalFlagsView*)mpObject; }
};
struct DecalRefVector {
  DecalRef* mpBegin;
  DecalRef* mpEnd;
  DecalRef* mpCapacity;
  SPAllocator mAllocator;
  int size() const { return (int)(mpEnd - mpBegin); }
  DecalRef& operator[](uint32_t i) { return mpBegin[i]; }
};
inline bool GetBBoxForFace(DecalRef& decal, int face, Rect& box) { return decal.mpObject->GetBBoxForFace(face, *(EA::RectT<float>*)&box); }
inline bool Overlaps(const Rect& a, const Rect& b) { return a.r > b.l && b.r > a.l && a.b > b.t && b.b > a.t; }
// A decal as the sphere's node lists hold it: the cTerrainDecal base, followed by the effect handle that the
// light kinds (types 4 and 5) keep in the slot where cTerrainSphereDecal has its second count.
struct TerrainDecalNode : SP::cTerrainDecal {
  int mHandle;               // +0x6c
  unsigned short mStamp;     // +0x70: modification count seen when mHandle was last updated
};
class cTerrainSphere_s00fa_47b0 {
 public:
  void Shutdown();
  void UpdateDecalNode(void* node);
  void DestroyDecalNode(void* node);
  bool RemoveRelevel(uint32_t key, unsigned char removeDecals);
  void ReleaseManaged();
  void FlushManaged();
  bool EraseRelevel(uint32_t key);

  char pad000[0x118];
  void* mFaceObjectsA[6];                    // +0x118
  void* mFaceObjectsB[6];                    // +0x130
  void* mFaceRefsC[6];                       // +0x148
  void* mFaceRefsD[6];                       // +0x160
  void* mFaceRefsE[6];                       // +0x178
  char pad190[0x218 - 0x190];
  DecalRefVector mDecalLists[4];   // +0x218
  DecalIdList mFreeDecalIds[4];   // +0x268
  char pad2B8[0x76c - 0x2b8];
  unsigned char mbModelsReady;               // +0x76c
  char pad76D[3];
  RelevelVector_s00fa_47b0 mRelevels0;       // +0x770 (three members: as an array RemoveRelevel compiles differently)
  RelevelVector_s00fa_47b0 mRelevels1;       // +0x784
  RelevelVector_s00fa_47b0 mRelevels2;       // +0x798
  char pad7AC[0x7d8 - 0x7ac];
  PtrList mModelPtrs;                        // +0x7d8
  PtrList mBackgroundEffects;                // +0x7ec
  PtrList mAmbientEffects;                   // +0x800
};
#define PTR(off)   (*(void**)((char*)this + (off)))
#define INTV(off)  (*(int*)((char*)this + (off)))
#define BYTEV(off) (*(unsigned char*)((char*)this + (off)))
// ---- items of slice s00fa47b0 end

// ---- items of slice s00fa6480 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl EAAllocate(unsigned n, const char* name, int a, int b, int c, int d); // 0x00f473a0
float* FUN_00f9ada0(float* dst, const float* src);
__forceinline void* FUN_00f9ada0(void* a, void* b) { return FUN_00f9ada0((float*)a, (const float*)b); }   // 0x00f9ada0
__forceinline void FUN_00f9f770(void* a, void* b, void* c) { CopyRelevels((cRelevel*)a, (cRelevel*)b, (cRelevel*)c); }    // 0x00f9f770
void  __cdecl FUN_00fa6a00();                       // 0x00fa6a00 relevel push_back
   // 0x00473270 vector reserve helper
   // 0x00537dc0 cSPTransformOps::Assign
   // 0x0041cb40 Matrix3 copy
   // 0x00576650 GetImageResource
   // 0x0041e920 Property::GetBool
   // 0x0041e990 Property::GetInt
void* __cdecl FUN_00b96600();                       // 0x00b96600 vector<T*> slow push_back
   // 0x006ba870 XForm2::Apply
bool  __cdecl FUN_006a0ae0(void*, uint32_t, void*, void*); // 0x006a0ae0 vector reserve wrapper
typedef void  (__thiscall *TV0)(void*);
typedef void* (__thiscall *TV0p)(void*);
typedef bool* (__thiscall *TV0bp)(void*);
typedef int*  (__thiscall *TV0ip)(void*);
typedef void  (__thiscall *TV1)(void*, void*);
typedef void  (__thiscall *TV1i)(void*, int);
typedef void  (__thiscall *TV1u)(void*, uint32_t);
typedef void* (__thiscall *TV1p)(void*, void*);
typedef char  (__thiscall *TV1c)(void*, void*);
typedef void  (__thiscall *TV2)(void*, void*, void*);
typedef char  (__thiscall *TV2c)(void*, uint32_t, void**);
typedef char  (__thiscall *TV3c)(void*, void*, int, void*);
typedef void* (__thiscall *TV3pi)(void*, void*, void*, int);
typedef void* (__thiscall *TV3pf)(void*, void*, void*, float);
typedef void* (__thiscall *TV4pf)(void*, void*, void*, float, int);
typedef void  (__thiscall *TV5pb)(void*, void*, void*, void*, void*, int);
typedef void* (__thiscall *TVo7)(void*, void*, int, int, int, int, int, int);
typedef void  (__thiscall *TV3n)(void*, uint32_t, uint32_t, const char*);
typedef void* (__thiscall *TV3ui)(void*, uint32_t, uint32_t, void*);
struct Matrix3_s00fa_6480 { float m[9]; };
struct XForm2 {                          // SP::cSPTransform, 0x38 bytes
  uint16_t mFlags, mModCount;
  float mX, mY, mZ, mScale;
  Matrix3_s00fa_6480 mM;
  void Apply(const float* other);        // 0x006ba870
};
struct Color4 { float r, g, b, a; };
struct ModelEntry {
  void* mpAsset;
  int mField4;
  void* mpGroup;
};
// EA::AutoRefCount<SP::cMWModel>: the count lives in the model, the world frees it.
struct ModelPtr {
  SP::cMWModel* mpObject;
  ModelPtr& operator=(SP::cMWModel* p) {
    if (p != mpObject) {
      SP::cMWModel* const old = mpObject;
      if (p) ++p->mRefCount;
      mpObject = p;
      if (old) {
        if (old->mRefCount > 1) --old->mRefCount;
        else old->mWorld->FinalRelease(old, ((*(const uint32_t*)old->mFlags >> SP::cMWObject::kFlagGroup) & 1) != 0);
      }
    }
    return *this;
  }
  SP::cMWModel* operator->() const { return mpObject; }
  operator SP::cMWModel*() const { return mpObject; }
};
typedef EA::AutoRefCount<EA::Swarm::cIVisualEffect> EffectPtr;

class cTerrainSphere_s00fa_6480 {
 public:
  void* AddLightingRegion(void* param);
  void  UpdateLightingRegions(void* param);
  void* CreateDecal(int type, void* def, void* xform, float scale);   // 0x00fa6a50
  uint32_t AddModelFootprint(const void* xform, void* props);   // 0x00fa6c60
  void  ClearRelevels();
  void  ReleaseBackgroundModels();
  void  AddModelsAndEffects();
  uint32_t AddPlayerModification(void* a, void* b, void* c);  // 0x00fa7220 (cTerrainSphere::AddPlayerModification)
  void  ClearPlayerModifications();

  char pad000[0x28];
  void* mpDescription;       // +0x28
  int mF2c;
  char pad030[0x2e0 - 0x30];
  PtrList mRegions;          // +0x2e0: lighting regions
  PtrList mLights;           // +0x2f4: lights
  char pad308[0x76c - 0x308];
  uint8_t mbModelsReady;     // +0x76c
  char pad76d[3];
  RelevelVector_s00fa_47b0 mRelevels[3];   // +0x770
  int mModelCount;           // +0x7ac
  ModelEntry* mpModelEntries;   // +0x7b0
  char pad7b4[0x7c4 - 0x7b4];
  cSPTransform* mpModelTransforms;   // +0x7c4
  char pad7c8[0x7d8 - 0x7c8];
  PtrList mModelPtrs;        // +0x7d8
  PtrList mBackgroundEffects;   // +0x7ec
  PtrList mAmbientEffects;   // +0x800
  int mChangeCount814;
  int mChangeCount818;
};
#define SELF      ((char*)this)
#define PTRV(off) (*(void**)(SELF + (off)))
#define INTV_s00fa_6480(off) (*(int*)(SELF + (off)))
#define U8V(off)  (*(uint8_t*)(SELF + (off)))
struct ReserveOut { void* mData; int mCount; };
// ---- items of slice s00fa6480 end

// ---- items of slice s00fa86c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedDecrement)
struct cProperty_s00fa_86c0;
struct cTerrainMapU32;
struct cTerrainLevelInfo;
struct cSPTransform_s00fa_86c0;
struct cRelevelEntry;
struct cFootprintEntry;
struct Allocator_s00fa_86c0 { const char* mpName; };
struct cProperty_s00fa_86c0 {
    virtual void v00() {}
    virtual void Release() {}                       // +0x04
    virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {}
    virtual bool v24(void* context, cProperty_s00fa_86c0** ioProperty);   // +0x24
    char pad04[4];
    int mCount;                                     // +0x08
    char pad0c[4];
    uint16_t mFlags;                                // +0x10
    uint16_t mId;                                   // +0x12
};
struct PropertyManager_s00fa_86c0 {
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {}
    virtual bool GetProperty(int key1, int key2, cProperty_s00fa_86c0** out);   // +0x2c
};
namespace SP {
 __forceinline PropertyManager_s00fa_86c0* PropertyManager_s00fa_86c0() { return (struct PropertyManager_s00fa_86c0*)SP::PropertyManager(); }   // 0x0067de30
}
void** CopyRefPtrRange(void** first, void** last, void** dest);  // 0x006f43e0 (copy dispatch)
struct TextureVec {
    void** mpBegin;         // +0x00
    void** mpEnd;           // +0x04
    void** mpCapacity;      // +0x08
    Allocator_s00fa_86c0 mAlloc;       // +0x0c
    __forceinline void reserve(unsigned count) { ((EastlVector<RefPtr<SP::cTextureInstance> >*)this)->reserve(count); }   // 0x004e0880
    __forceinline void DestroyRange(void** first, void** last) { ((VecBase*)this)->DestroyRange(first, last); }   // 0x0070f520
    // erase(begin, end): move nothing, destroy the range, then drop it off the end
    void clear() {
        void** first = mpBegin;
        void** last = mpEnd;
        void** newEnd = CopyRefPtrRange(last, mpEnd, first);
        DestroyRange(newEnd, mpEnd);
        mpEnd = mpEnd - (last - first);
    }
    // same as clear(), but the caller holds the old end in last and first in a local
    void eraseAll(void** first) {
        void** last = mpEnd;
        void** newEnd = CopyRefPtrRange(last, mpEnd, first);
        DestroyRange(newEnd, mpEnd);
        mpEnd = mpEnd - (last - first);
    }
};
struct PropRef {
    cProperty_s00fa_86c0* mpProperty;
    PropRef() : mpProperty(0) {}
    void reset() {
        cProperty_s00fa_86c0* p = mpProperty;
        if (p) {
            mpProperty = 0;
            p->Release();
        }
    }
};
struct cRelevelEntry {
    char pad00[0x98];
    int mPropertyKeyA;      // +0x98
    char pad9c[4];
    int mPropertyKeyB;      // +0xa0
    char padA4[8];
};
struct cFootprintEntry {
    int mKey;               // +0x00
    int mUnused;            // +0x04
    int mKey2;              // +0x08
};
struct cTerrainLevelInfo {
    char pad00[8];
    int mCount;             // +0x08
};
struct cTerrainMapU32 {
    __forceinline void BlendMapEdges() { ((SP::cTerrainMap<unsigned int>*)this)->BlendMapEdges(); }   // 0x00f8fe60
};
struct TerrainConfig {
    char pad00[8];
    cTerrainLevelInfo* mpLevel;   // +0x08
    cTerrainMapU32* mpMap;        // +0x0c
    char pad10[0x24];
    float mF34;                   // +0x34  cull radius bias
    float mF38;                   // +0x38  cell scale
};
struct cDecalManager {
    __forceinline int CreateDecal(int a, int b, int c, float d);   // 0x00fa6a50
};
struct Vector4 {
    float x, y, z, w;
    Vector4() {}
    Vector4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
int FUN_00f8b2b0(cTerrainLevelInfo* level, cTerrainMapU32* map, int index,
                 float f34, float f38, float width,
                 float x0, float y0, float x1, float y1);          // 0x00f8b2b0
struct RefObj_s00fa_86c0 {
    virtual void Destroy(int del);
    volatile long mnRefCount;                                   // +0x04
};
struct cJob_s00fa_86c0 {
    void* fn;                       // +0x00
    unsigned arg;                   // +0x04
    char pad[0x10];
    int flag;                       // +0x18
    int Release();                  // 0x00690120
    __forceinline void Queue() { ((SP::cJob*)this)->Resume(); }   // 0x006909b0
};
struct IRef {
    virtual void AddRef();
    virtual void Release();
};
struct IMeshBuilder : IRef {
    virtual void s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11();
    virtual void s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21();
    virtual void s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31();
    virtual void s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41();
    virtual void s42();
    virtual RefObj_s00fa_86c0* GetMesh();                                  // +0xac
};
struct LockInfo { void* data; int a, b, c, d, e, f; };
struct Tex {
    char pad[0x12];
    unsigned char level;                                        // +0x12
    int  Lock(int mode, int zero, LockInfo* out);               // 0x011ef750
    void Unlock(LockInfo* info);                                // 0x011ef880
};
struct TexObj { Tex* tex; unsigned flags; };
struct ImpostorState {
    void Reset();                                               // 0x00f99ff0
};
struct cTerrainSphere_s00fa_86c0 {
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {}
    virtual bool v4c(int level);                    // +0x4c
    char pad04[4];
    cDecalManager* mDecalManager;                   // +0x08
    char pad0c[0x0c];                               // +0x0c
    unsigned keyInstance;                           // +0x18
    unsigned keyType;                               // +0x1c
    unsigned keyGroup;                              // +0x20
    char pad24[8];                                  // +0x24
    TerrainConfig* mConfig;                         // +0x2c
    char pad30[0x740];
    cRelevelEntry* mpRelevelBegin;                  // +0x770
    cRelevelEntry* mpRelevelEnd;                    // +0x774
    char pad778[0x34];
    int mExtraCount;                                // +0x7ac
    cFootprintEntry* mpExtra;                       // +0x7b0
    char pad7b4[0x6c];
    float mRects[6][4];                             // +0x820
    char pad880[4];                                 // +0x880
    TexObj* faceTex[3];                             // +0x884
    void* res3;                                     // +0x890
    cJob_s00fa_86c0* mJob;                          // +0x894
    unsigned f898;                                  // +0x898
    unsigned f89c;                                  // +0x89c
    ImpostorState* mImpostorState;                  // +0x8a0
    unsigned f8a4;                                  // +0x8a4
    unsigned f8a8;                                  // +0x8a8

    __forceinline void RequestModelFootprint(cProperty_s00fa_86c0* property, TextureVec& out);  // 0x00fa5ee0
    __forceinline void BuildTerrain(const uint8_t* data);                            // 0x00fa75f0
    void CollectFootprintTextures(TextureVec& out);                    // 0x00fa86c0
    void GenerateImpostorUpdate(int a, int b);                         // 0x00fa8850
    int  CreateDecal(int a, int b, int c, float d);                    // 0x00fa9140
    void DoDeferredUpdate();                                           // 0x00fa9170
    void BuildImpostorMesh(IMeshBuilder* b, const wchar_t* name, float scale, bool terrain);  // 0x00f9a040
    __forceinline void PostImpostorStep(int a, int b);                                                  // 0x00fa0560
};
struct cSPTransform_s00fa_86c0 { char mData[0x38]; };
__forceinline cSPTransform_s00fa_86c0* FUN_00f339d0(const cSPTransform_s00fa_86c0* first, const cSPTransform_s00fa_86c0* last, cSPTransform_s00fa_86c0* dest) { return (cSPTransform_s00fa_86c0*)FUN_00f339d0((cSPTransform*)first, (cSPTransform*)last, (cSPTransform*)dest); }   // 0x00f339d0
struct TransformVec {
    cSPTransform_s00fa_86c0* mpBegin;      // +0x00
    cSPTransform_s00fa_86c0* mpEnd;        // +0x04
    cSPTransform_s00fa_86c0* mpCapacity;   // +0x08
    Allocator_s00fa_86c0 mAlloc;           // +0x0c
    __forceinline void resize(unsigned count) { ((TransformVec_s0041e090*)this)->resize(count); }   // 0x0041e3b0
};
struct Rec20_s00fa_86c0 { char mData[0x14]; };
__forceinline Rec20_s00fa_86c0* FUN_00951bf0_s00fa_86c0(const Rec20_s00fa_86c0* first, const Rec20_s00fa_86c0* last, Rec20_s00fa_86c0* dest) { return (Rec20_s00fa_86c0*)real_c::copy_Rec20(first, last, dest); }  // 0x00951bf0
struct ResponseCurve {
    Rec20_s00fa_86c0* mpBegin;         // +0x00
    Rec20_s00fa_86c0* mpEnd;           // +0x04
    Rec20_s00fa_86c0* mpCapacity;      // +0x08
    Allocator_s00fa_86c0 mAlloc;       // +0x0c
    void DoAssign(const Rec20_s00fa_86c0* first, const Rec20_s00fa_86c0* last, const void* owner);  // 0x00fa26e0
    struct AssignTag {};
    void DoAssignTagged(const Rec20_s00fa_86c0* first, const Rec20_s00fa_86c0* last, AssignTag tag);  // 0x00fa26e0 (eastl's tag form)
    ResponseCurve& Assign(const ResponseCurve& other);                        // 0x00fa90e0
};
// ---- items of slice s00fa86c0 end

// ---- items of slice s00fa9300 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_BehaviorMessage;          // 0x013eb90c
extern void* g_vtbl_SlotMessage;              // 0x013eb844
extern const unsigned char kFacePerm[12];     // 0x0149040c
struct cTerrainSphere_s00fa_9300;
struct cTerrainSphereQuad_s00fa_9300;
struct cJob;
struct PropList;
namespace EA {
namespace ResourceMan {
 struct Key_s00fa_9300 { uint32_t instance, type, group; }; 
}
}
typedef EA::ResourceMan::Key_s00fa_9300 Key_s00fa_9300;
#define g_pTerrainSphere_s00fa_9300 (*(cTerrainSphere_s00fa_9300**)&g_pTerrainSphere)
struct cMessageServer_s00fa_9300 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void Post3(uint32_t id, void* msg, int a);                 // +0x14
    virtual void Post4(uint32_t id, void* msg, int a, int b);          // +0x18
};
__forceinline cMessageServer_s00fa_9300* MessageServer_s00fa_9300() { return (cMessageServer_s00fa_9300*)SP::MessageServer(); }   // 0x0067dcc0
struct cTerrainEditor_s00fa_9300 {
    __forceinline bool IsModeA() { return ((cEditorObj_s00f6_78a0*)this)->Reset(); }                           // 0x00f678a0
    bool IsModeB();                           // 0x00f678c0
};
__forceinline cTerrainEditor_s00fa_9300* TerrainEditor_s00fa_9300() { return (cTerrainEditor_s00fa_9300*)SP::TerrainEditor(); }              // 0x00f48a70
struct RectT_s00fa_9300 {
    float mLeft, mTop, mRight, mBottom;
    __forceinline bool Test() { return ((const RectF*)this)->Equal(); }   // 0x0064e6b0
};
struct cSPTransform_s00fa_9300 {
    uint16_t mFlags, mModCount;
    float mOffset[3];
    float mScale;
    float mRotation[9];
};
struct KeyVec { Key_s00fa_9300* mpBegin; Key_s00fa_9300* mpEnd; Key_s00fa_9300* mpCapacity; uint32_t mAlloc[2]; void resize(uint32_t n); };          // 0x004548d0
struct XformVec { cSPTransform_s00fa_9300* mpBegin; cSPTransform_s00fa_9300* mpEnd; cSPTransform_s00fa_9300* mpCapacity; uint32_t mAlloc[2]; __forceinline void resize(uint32_t n) { ((TransformVec_s0041e090*)this)->resize(n); } };  // 0x0041e3b0
struct cTerrainPlanetData_s00fa_9300 {
    uint32_t pad[0x34 / 4];
    float mF34;                               // +0x34
};
struct SlotMessage {
    void* volatile mpVftable;                 // +0x00
    uint32_t mRefCount;                       // +0x04
    uint32_t mData08;                         // +0x08
    uint32_t mData0C;                         // +0x0c
    uint32_t mData10;                         // +0x10
    uint32_t mData14;                         // +0x14
    uint32_t mData18;                         // +0x18
    uint32_t mData1C;                         // +0x1c
    uint32_t mData20;                         // +0x20
    uint32_t mData24;                         // +0x24
    uint32_t mData28;                         // +0x28
    uint32_t mData2C;                         // +0x2c
    uint32_t mMessageId;                      // +0x30
    uint32_t mData34;                         // +0x34
    uint32_t mData38;                         // +0x38
    uint32_t mData3C;                         // +0x3c
    SlotMessage* Construct(unsigned int a);   // 0x00421c80
};
inline void MsgRelease(SlotMessage* m)
{
    (*(void(__thiscall**)(SlotMessage*))(*(uint32_t volatile*)m + 8))(m);
}
struct SlotMessageRef {                       // intrusive holder for a SlotMessage (stack slot)
    SlotMessage* mpObject;
    SlotMessageRef() : mpObject(0) {}
    ~SlotMessageRef();
    SlotMessage* operator->() const { return mpObject; }
    __declspec(noalias) SlotMessage* Set(SlotMessage* p);         // 0x00572620
};
struct Elem20 { uint32_t w[5]; };
struct S20 { uint32_t v[5]; };
struct U32x3 { uint32_t a, b, c; };
struct Tail50 { uint32_t d[15]; S20 s; };
struct Blob110 {
    Elem20* mpBegin;                          // +0x00
    Elem20* mpEnd;                            // +0x04
    Elem20* mpCapacity;                       // +0x08
    uint32_t mField0C;                        // +0x0c
    Elem20* mpInline;                         // +0x10
    uint32_t mField14;                        // +0x14
    Elem20 mBuffer[7];                        // +0x18 .. +0xa4
    U32x3 mU;                                 // +0xa4
    float mB0, mB4, mB8, mBC;                 // +0xb0 .. +0xbc
    Tail50 mTail;                             // +0xc0 .. +0x110
    Blob110(const Blob110& o);
    Blob110& operator=(const Blob110& o);
    struct Tag { Tag() {} };                          // eastl's empty tag argument
    void AssignRange(const Elem20* first, const Elem20* last, Tag tag);              // 0x00fa26e0
    __forceinline void AssignFrom(const Blob110& o);                                               // 0x00fa90e0
};
struct cITerrainSphere {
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
    virtual void FaceBegin(int a);            // +0x44
    virtual void FaceState(int a);            // +0x48
    virtual bool FaceVisible(int a);          // +0x4c
};
struct cTerrainSphere_s00fa_9300 : cITerrainSphere {
    uint8_t mF04[0x24];                       // +0x04 .. +0x28
    PropList* mpDefinition;                   // +0x28
    cTerrainPlanetData_s00fa_9300* mpPlanet;             // +0x2c
    uint8_t mPad30[0x118 - 0x30];
    cTerrainSphereQuad_s00fa_9300* mQuadsA[6];           // +0x118
    cTerrainSphereQuad_s00fa_9300* mQuadsB[6];           // +0x130
    uint8_t mPad148[0x33c - 0x148];
    uint8_t mF33C;                            // +0x33c
    uint8_t mF33D;                            // +0x33d
    uint8_t mPad33E[0x368 - 0x33e];
    uint8_t mF368;                            // +0x368
    uint8_t mF369;                            // +0x369
    uint8_t mPad36A[0x36c - 0x36a];
    uint32_t mF36C;                           // +0x36c (0/1)
    uint8_t mF370;                            // +0x370
    uint8_t mPad371[0x374 - 0x371];
    Vec4 mVec[18];                            // +0x374 .. +0x493
    Vec4 mRectB[6];                           // +0x494 .. +0x4f3
    uint8_t mPad4F4[0x770 - 0x4f4];
    uint8_t mRelevelA[0x14];                  // +0x770
    uint8_t mRelevelB[0x14];                  // +0x784
    uint8_t mRelevelC[0x14];                  // +0x798
    int mNumModels;                           // +0x7ac
    KeyVec mModelKeys;                        // +0x7b0
    XformVec mModelTransforms;                // +0x7c4
    uint8_t mPad7D8[0x814 - 0x7d8];
    uint32_t mCamOffsetY;                     // +0x814
    uint8_t mPad818[0x81c - 0x818];
    cJob* mBackgroundJob;                     // +0x81c
    Vec4 mFaceRect[6];                        // +0x820 .. +0x87f
    uint8_t mF880;                            // +0x880
    uint8_t mPad881[0x8a0 - 0x881];
    cJob* mpImpostorJob;                      // +0x8a0
    int mImpostorJobState;                    // +0x8a4
    uint8_t mPad8A8[0xa48 - 0x8a8];
    int mState;                               // +0xa48

    void SetModels();  // 0x00fa96d0 (cTerrainSphere::SetModels)
    __forceinline void GenerateImpostorUpdate(void* a, void* b);           // 0x00fa8850
    __forceinline void PinModelsToTerrain() { ((TerrainSphere*)this)->PinModelsToTerrain(); }                               // 0x00f99520
    __forceinline void FinishBackgroundMap();                              // 0x00fa9170
    void ResetFaceState(int a);                              // 0x00f99ba0
    void ResetQuads();                                       // 0x00f96f90
    void ResetQuadsCaller();                                 // 0x00fa9b50
    __forceinline void FaceSub0(int i, void* v);                           // 0x00fa0010
    __forceinline void FaceSub1(int i, void* v);                           // 0x00fa0070
    __forceinline void FaceSub2(int i, void* v);                           // 0x00fa00d0
};
struct cTerrainSphereQuad_s00fa_9300 {
    __forceinline void FaceSubA(int i, void* v);            // 0x00faf140
    __forceinline void FaceSubB(int i, void* v);            // 0x00faf400
    void FaceSubC(int i, void* v);            // 0x00fb0d20
};
struct TerrainSphereHandler {
    uint8_t mPad00[0x24];
    cTerrainPlanetData_s00fa_9300* mpPlanet;             // +0x24 (= sphere+0x2c)
    uint8_t mPad28[0x368 - 0x28];
    uint8_t mF368;                            // +0x368 (sphere+0x370)
    uint8_t mPad369[0x814 - 0x369];
    cJob* mBackgroundJob;                     // +0x814 (sphere+0x81c)
    Vec4 mFaceRect[6];                        // +0x818 (sphere+0x820)
    uint8_t mPad878[0x898 - 0x878];
    cJob* mpImpostorJob;                      // +0x898 (sphere+0x8a0)
    uint8_t mPad89C[0xa40 - 0x89c];
    int mState;                               // +0xa40 (sphere+0xa48)

    cTerrainSphere_s00fa_9300* Sphere() { return (cTerrainSphere_s00fa_9300*)((char*)this - 8); }
    bool HandleMessage(uint32_t msgId, SlotMessage* msg);
};
void GetPropertyAsKeyArray(PropList* list, uint32_t id, uint32_t* count, Key_s00fa_9300** out);              // 0x006a0ae0
void GetPropertyAsTransformArray(PropList* list, uint32_t id, uint32_t* count, cSPTransform_s00fa_9300** o); // 0x006a0c30
__forceinline void CopyTransforms(const cSPTransform_s00fa_9300* first, const cSPTransform_s00fa_9300* last, cSPTransform_s00fa_9300* dest) { FUN_00f339d0((cSPTransform*)first, (cSPTransform*)last, (cSPTransform*)dest); }     // 0x00f339d0
struct cTerrainBackgroundMapJob {
    uint8_t mPad00[0xc];
    cTerrainSphere_s00fa_9300* mpSphere;                 // +0x0c
    uint32_t mF10;                            // +0x10
    bool Update(int a);                       // 0x00fa9790 (ret 4)
};
// ---- items of slice s00fa9300 end

// ---- items of slice s00fabd60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPVector2_s00fa_bd60
{
    float x, y;
    cSPVector2_s00fa_bd60& operator=(const cSPVector2_s00fa_bd60& v) { x = v.x; y = v.y; return *this; }
};
struct cCubeMapCoord_s00fa_bd60 { cSPVector2_s00fa_bd60 uv; int face; };
namespace SP {
struct cBrushVertex_s00fa_bd60             // 0x1c (dev PDB)
{
    cSPVector3 mPosition;
    cSPTexCoord mUV;
    float      mIntensity;
    float      mSize;
};
}
namespace SP {
struct cRibbonFaceVertex_s00fa_bd60        // 0x14 (dev PDB)
{
    cSPVector2_s00fa_bd60  mPos;
    cSPTexCoord mTC;
    float      mAlpha;
};
}
namespace SP {
struct cRibbonFacePoly_s00fa_bd60
{
    cRibbonFaceVertex_s00fa_bd60*  mpBegin;        // +0x00 fixed_vector<cRibbonFaceVertex,7,true>
    cRibbonFaceVertex_s00fa_bd60*  mpEnd;          // +0x04
    cRibbonFaceVertex_s00fa_bd60*  mpCapacity;     // +0x08
    uint32_t            mOverflowAllocator; // +0x0c
    cRibbonFaceVertex_s00fa_bd60*  mpPoolBegin;    // +0x10
    uint32_t            mVecPad;        // +0x14
    cRibbonFaceVertex_s00fa_bd60   mBuffer[7];     // +0x18
    cRibbonPolyInfo     mInfo;          // +0xa4
    uint32_t            mPad[4];        // +0xb0 bounds (written by ComputeBounds)
    cRibbonFaceVertex_s00fa_bd60   mPatch[4];      // +0xc0 bilinear patch (written by BuildPatch)

    void resize(int n);                 // fixed_vector::resize, 0x00fa4730
    void ComputeBounds();               // 0x00fafda0 (name guessed)
    void BuildPatch();                  // 0x00faff10 (name guessed)

    cRibbonFaceVertex_s00fa_bd60& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
struct cRibbonPolyList_s00fa_bd60
{
    cRibbonFacePoly_s00fa_bd60* mpBegin;
    cRibbonFacePoly_s00fa_bd60* mpEnd;
    cRibbonFacePoly_s00fa_bd60* mpCapacity;
    uint32_t         mAllocator[2];

    __forceinline void push_back();                   // 0x00fab230 (default-constructed element)
    cRibbonFacePoly_s00fa_bd60& back() { return *(mpEnd - 1); }
};
}
namespace SP {
void ClipBrushPoly(cBrushVertex_s00fa_bd60* verts, int* numVerts, const cSPVector3* plane);   // 0x00fc2c70
}
namespace SP {
}
namespace SP {
static __forceinline cCubeMapCoord_s00fa_bd60 ToCubeMapCoord_s00fa_bd60(const cSPVector3& p)
{
    cCubeMapCoord_s00fa_bd60 c;
    float x = p.x;
    float y = p.y;
    float z = p.z;
    float ax = fabsf(x);
    float ay = fabsf(y);
    float az = fabsf(z);
    if (az >= ax && az >= ay)
    {
        c.uv.x = (x / z + 1.0f) * 0.5f;
        c.uv.y = (y / az + 1.0f) * 0.5f;
        c.face = (z >= 0.0f) ? 0 : 1;
    }
    else if (ay >= ax)
    {
        c.uv.x = (z / y + 1.0f) * 0.5f;
        c.uv.y = (x / ay + 1.0f) * 0.5f;
        c.face = (y >= 0.0f) ? 4 : 5;
    }
    else
    {
        c.uv.x = (y / x + 1.0f) * 0.5f;
        c.uv.y = (z / ax + 1.0f) * 0.5f;
        c.face = (x >= 0.0f) ? 2 : 3;
    }
    return c;
}
}
namespace SP {
static __forceinline cSPVector3 Normalized_s00fa_bd60(const cSPVector3& v)
{
    float x = v.x;
    float inv = 1.0f / sqrtf(x * x + v.y * v.y + v.z * v.z);
    return cSPVector3(inv * x, v.y * inv, inv * v.z);
}
}
namespace SP {
__forceinline void __cdecl EASTL_allocator_deallocate(void* p) { operator delete[](p); }   // 0x00f47380
}
namespace SP {
struct cRibbonPathPoint         // 0x24
{
    float x, y, z;
    float mPad[6];
};
}
namespace SP {
struct cRibbonPath
{
    uint32_t           mPad;
    cRibbonPathPoint*  mpBegin;     // +0x04
    cRibbonPathPoint*  mpEnd;       // +0x08
};
}
namespace SP {
struct cFaceQuad
{
    void AddRibbonPolys(cRibbonPolyList_s00fa_bd60* list);     // 0x00fb7920 (name guessed)
};
}
namespace SP {
struct cLocalPolyList : cRibbonPolyList_s00fa_bd60
{
    cLocalPolyList() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~cLocalPolyList()
    {
        for (cRibbonFacePoly_s00fa_bd60* p = mpBegin; p < mpEnd; ++p)
        {
            if (p->mpBegin && p->mpBegin != p->mpPoolBegin)
                EASTL_allocator_deallocate(p->mpBegin);
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            EASTL_allocator_deallocate(mpBegin);
    }
};
}
namespace SP {
struct cRibbonBuilder
{
    char       mPad[0x118];
    cFaceQuad* mFaceQuads[6];       // +0x118

    void BuildRibbon(int ribbonID, cRibbonPath* path);
};
}
// ---- items of slice s00fabd60 end

// ---- items of slice s00fac5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Point {                                  // 0x24 bytes
    float x, y, z;                              // +0x0
    float scale;                                // +0xc
    float pad[5];
};
struct Strand {
    uint32_t pad0;
    Point* mpBegin;                             // +0x4
    Point* mpEnd;                               // +0x8
};
struct BuildElem {
    void* mpData;                               // +0x0
    uint32_t pad[3];
    void* mpInline;                             // +0x10
    uint32_t rest[(0x110 - 0x14) / 4];
};
struct FaceBuilder {
    BuildElem* mpBegin;
    BuildElem* mpEnd;
    BuildElem* mpCapacity;
    uint32_t mAlloc[2];

    void Init() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    void Destroy()
    {
        BuildElem* last = mpEnd;
        for (BuildElem* p = mpBegin; p < last; ++p) {
            void* d = p->mpData;
            if (d != 0 && d != p->mpInline) operator delete[](d);
        }
        BuildElem* b = mpBegin;
        if (b != 0 && ((int*)b)[-1] != 0) operator delete[](b);
    }
    // 0x00fab2b0: eax = pos[4][3], stack = uv[4][2], alpha[4], info{len, segLen, strand}.
    // (The original passes pos in EAX; here it is the first stack argument.)
    void AddQuad(const float* pos, const float* uv, const float* alpha, const float* info);
};
struct FaceTree {
    char pad[8];
    void Clear();                               // 0x00fb7720
    void Flush(FaceBuilder* b);                 // 0x00fb78f0 (ret 4)
};
struct SPVectorU32 {
    uint32_t* mpBegin;                          // +0x0
    uint32_t* mpEnd;                            // +0x4
    uint32_t* mpCap;                            // +0x8

    __forceinline void DoInsertValue(uint32_t* pWhere, const uint32_t& value) { ((SpUIntVector*)this)->DoInsertValue(pWhere, value); }   // 0x004558a0
    __forceinline void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCap) ::new (mpEnd++) uint32_t(value);
        else DoInsertValue(mpEnd, value);
    }
};
struct StrandMesh {
    void** mpVtbl;                              // +0x0
    char pad0[0x118 - 4];                       // +0x4
    FaceTree* mFaces[6];                        // +0x118
    char pad1[0x2b8 - 0x130];
    Strand** mpStrands;                         // +0x2b8
    Strand** mpStrandsEnd;                      // +0x2bc
    Strand** mpStrandsCap;                      // +0x2c0
    char pad2[0x2cc - 0x2c4];                   // +0x2c4
    SPVectorU32 mFree;                          // +0x2cc

    __declspec(noinline) void Build();           // 0x00fac5c0
    int StrandCount() { return mpStrandsEnd - mpStrands; }
    __forceinline uint32_t AllocStrandIndex();                // 0x00fa3ba0
    __forceinline void BuildRibbon(uint32_t index, Strand* p);   // 0x00fabd60
    uint32_t AddStrand(Strand* p);              // 0x00facef0
    void RemoveStrand(uint32_t index);          // 0x00facf20
};
struct Vertex3DVec {
    void* mpBegin;                              // +0x0
    void* mpEnd;                                // +0x4
    void* mpCap;                                // +0x8

    __forceinline ~Vertex3DVec()
    {
        ((port_00b85500::Vertex3DVector*)this)->erase((port_00b85500::Vertex3D*)mpBegin, (port_00b85500::Vertex3D*)mpEnd);  // 0x00b85500
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
    }
};
struct DecalRecord {
    void* mpOwner;                              // +0x0
    Vertex3DVec mVertices;                      // +0x4
};
struct FaceQuad {
    void AddDecal(void* pOwner);                // 0x00fb4a50
    void RemoveDecal(void* pOwner);             // 0x00fb3660
};
struct QuadMesh {
    char pad[0x118];
    FaceQuad* mFaces[6];                        // +0x118
};
struct DecalHost {
    char pad0[0x78];                            // +0x0
    QuadMesh* mpMesh;                           // +0x78
    char pad1[0xb8 - 0x7c];                     // +0x7c
    uint32_t mFlags;                            // +0xb8

    void AttachDecal();                         // 0x00facfc0
    void DetachDecal();                         // 0x00fad000
};
static const float kEps_s00fa_c5c0 = 1e-8f;
// ---- items of slice s00fac5c0 end

// @ 0x00f96370
__declspec(noinline) void cTerrainOverlay::ToggleFlag()
{
    int idx = mVal36c;
    *((char*)this + idx + 0x368) = 0;
    mVal36c = 1 - mVal36c;
}

// one bit of a transform's flag word
__forceinline bool HasFlag(unsigned flags, int bit) { return ((flags >> bit) & 1) != 0; }
// @ 0x00f96390
// The hashed key: the integer form of a terrain description, 0x34 bytes.
struct TerrainDescKey {
    int mPos[3];        // +0x00, zero unless flag bit 2
    int mScale;         // +0x0c, zero when the scale is exactly 1
    int mCoeffs[9];     // +0x10, zero unless flag bit 1
};

__declspec(noinline) unsigned HashTerrainDesc(void* desc, void* out)
{
    const cSPTransform* xf = (const cSPTransform*)desc;
    TerrainDescKey key;
    if (HasFlag(xf->mFlags, 2)) {
        key.mPos[0] = SseTruncToInt(xf->mTranslation.x);
        key.mPos[1] = SseTruncToInt(xf->mTranslation.y);
        key.mPos[2] = SseTruncToInt(xf->mTranslation.z);
    } else {
        key.mPos[0] = key.mPos[1] = key.mPos[2] = 0;
    }
    if (xf->mScale != 1.0f)
        key.mScale = SseTruncToInt(xf->mScale * 100.0f);
    else
        key.mScale = 0;
    if (HasFlag(xf->mFlags, 1)) {
        for (int i = 0; i < 9; ++i)
            key.mCoeffs[i] = SseTruncToInt((&xf->mRotation.xAxis)[i / 3][i % 3] * 100.0f);
    } else {
        memset(key.mCoeffs, 0, sizeof(key.mCoeffs));
    }
    unsigned hash = SP::Sub_932e50(&key, sizeof(key), 0x811c9dc5);
    return SP::Sub_932e50(out, 0x0c, hash);
}

// @ 0x00f964a0
char cTerrainOverlay::ClearSlot()
{
    mVal08 = 0;
    return 1;
}

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
__forceinline void FUN_00f47380(unsigned int p) { operator delete[]((void*)p); }
// @ 0x00f964b0
extern "C" int __fastcall FUN_00f964b0(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1012;
    t1001 = (int)((int)(self) + (int)4);
    t1003 = (int)(t1001);
    t1006 = (int)_InterlockedDecrement((long volatile*)(t1003));
    if (t1006 == (int)0) {
        t1007 = 1;
        _InterlockedExchange((long volatile*)(t1001), (long)(t1007));
        FUN_00f47380((unsigned int)((int)(self)));
    }
    t1012 = (int)(t1006);
    return (int)(t1012);
}

// @ 0x00f964f0
void* cDynCast::Cast(unsigned id)
{
    if (id == 0x479dcb2)
        return (char*)this - 0x10;
    if (id == 0x2269ed1 || id == 0xee3f516e) {
        if (this != 0)
            return this;
    }
    return 0;
}

// ---- lifted lift2il source for 0x00f96520 (see match/slices/s00f96520)
struct Vc_s00f96520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29();
    virtual void s30(int, int, int);   // slot 30, +0x78
    virtual void s31(); virtual void s32(); virtual void s33();
    virtual void s34(int, int, int);   // slot 34, +0x88
};
struct VcShort_s00f96520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);         // slot 8, +0x20
};
extern "C" unsigned char g_00f86c06[];
extern "C" unsigned char g_00f86c19[];
extern "C" unsigned char g_00f86c22[];
extern "C" { unsigned char g_016c9f50[4]; }
extern "C" { unsigned char g_016f280b[4]; }

extern "C" void __cdecl FUN_006f24a0(...);

// @ 0x00f96520
extern "C" void __cdecl FUN_00f96520(void)
{
    int t1004;
    int t1005;
    int t1006;
    int t1012;
    int t1018;
    int t1024;
    int t1030;
    int t1036;
    int t1042;
    int t1048;
    int t1054;
    int t1060;
    int t1066;
    int t1072;
    int t1078;
    int t1084;
    int t1090;
    int t1096;
    int t1102;
    int t1108;
    int t1114;
    int t1120;
    int t1126;
    int t1132;
    int t1138;
    int t1144;
    int t1150;
    int t1156;
    int t1162;
    int t1168;
    int t1174;
    int t1180;
    int t1186;
    t1004 = (int)SP::EffectsManager();
    t1005 = (int)(t1004);
    t1006 = (int)((int)(*(int*)g_016c9f50));
    FUN_006f24a0((unsigned int)(t1006), (unsigned int)0);
    t1012 = (int)(t1005);
    ((Vc_s00f96520*)(t1012))->s30(780740904, 0, 0);
    t1018 = (int)(t1005);
    ((Vc_s00f96520*)(t1018))->s30(780740905, 0, 0);
    t1024 = (int)(t1005);
    ((Vc_s00f96520*)(t1024))->s30(780740906, 0, 0);
    t1030 = (int)(t1005);
    ((Vc_s00f96520*)(t1030))->s30(780740907, 0, 0);
    t1036 = (int)(t1005);
    ((Vc_s00f96520*)(t1036))->s30(56197385, 0, 0);
    t1042 = (int)(t1005);
    ((Vc_s00f96520*)(t1042))->s34((int)((int)g_00f86c22), 0, 0);
    t1048 = (int)(t1005);
    ((Vc_s00f96520*)(t1048))->s34((int)((int)g_00f86c06), 0, 0);
    t1054 = (int)(t1005);
    ((Vc_s00f96520*)(t1054))->s34((int)((int)g_00f86c19), 0, 0);
    t1060 = (int)(t1005);
    ((Vc_s00f96520*)(t1060))->s34((int)((int)g_016f280b), 0, 0);
    t1066 = (int)(t1005);
    ((Vc_s00f96520*)(t1066))->s34(28105628, 0, 0);
    t1072 = (int)(t1005);
    ((Vc_s00f96520*)(t1072))->s34(28105608, 0, 0);
    t1078 = (int)(t1005);
    ((Vc_s00f96520*)(t1078))->s34(28105618, 0, 0);
    t1084 = (int)(t1005);
    ((Vc_s00f96520*)(t1084))->s34(28105637, 0, 0);
    t1090 = (int)(t1005);
    ((Vc_s00f96520*)(t1090))->s34(29926950, 0, 0);
    t1096 = (int)(t1005);
    ((Vc_s00f96520*)(t1096))->s34(29926928, 0, 0);
    t1102 = (int)(t1005);
    ((Vc_s00f96520*)(t1102))->s34(29926942, 0, 0);
    t1108 = (int)(t1005);
    ((Vc_s00f96520*)(t1108))->s34(29926959, 0, 0);
    t1114 = (int)(t1005);
    ((Vc_s00f96520*)(t1114))->s34(41333224, 0, 0);
    t1120 = (int)(t1005);
    ((Vc_s00f96520*)(t1120))->s34(46778210, 0, 0);
    t1126 = (int)(t1005);
    ((Vc_s00f96520*)(t1126))->s34(46778211, 0, 0);
    t1132 = (int)(t1005);
    ((Vc_s00f96520*)(t1132))->s34(46778212, 0, 0);
    t1138 = (int)(t1005);
    ((Vc_s00f96520*)(t1138))->s34(46778213, 0, 0);
    t1144 = (int)(t1005);
    ((Vc_s00f96520*)(t1144))->s34(46778214, 0, 0);
    t1150 = (int)(t1005);
    ((Vc_s00f96520*)(t1150))->s34(46778215, 0, 0);
    t1156 = (int)(t1005);
    ((Vc_s00f96520*)(t1156))->s34(48771489, 0, 0);
    t1162 = (int)(t1005);
    ((Vc_s00f96520*)(t1162))->s34(48771503, 0, 0);
    t1168 = (int)(t1005);
    ((Vc_s00f96520*)(t1168))->s34(49798354, 0, 0);
    t1174 = (int)(t1005);
    ((VcShort_s00f96520*)(t1174))->s8(0, (int)((int)(-1)));
    t1180 = (int)(t1005);
    ((VcShort_s00f96520*)(t1180))->s8(0, 7);
    t1186 = (int)(t1005);
struct cBiomeSub_s0097_ef00 { float GetC(); };
    ((VcShort_s00f96520*)(t1186))->s8(0, 8);
    return;
}

struct cGridBounds {
    float GetC();      // 0x0097ef00
    __forceinline int GetMinB();     // 0x00fb7bb0
    __forceinline int GetMinC();     // 0x00fb7bc0
};

// @ 0x00f967d0
void* cGridTool::GetExtents(int* a, int* b, int* c)
{
    cGridBounds* bounds = *(cGridBounds**)((char*)this + 0x20c);
    *a = SseFloorToInt(bounds->GetC() * SP::K_140);
    *b = ((cGridBounds*)*(void**)((char*)this + 0x20c))->GetMinB();
    int minC = ((cGridBounds*)*(void**)((char*)this + 0x20c))->GetMinC();
    *c = minC;
    return (void*)minC;
}

// ---- byte-exact stand-in for the slice s00f96840 cTerrainSphere (its vtable layout is retail's) ----
#define g_15b117c (*(int*)&g_Float015b117c[0])
#define g_15b1180 (*(int*)&g_Float015b117c[1])
#define g_15b1184 (*(int*)&g_Float015b117c[2])
#define g_15b1188 (*(int*)&g_Float015b117c[3])




__forceinline void* SP_MessageServer() { return SP::MessageServer(); }   // 0x0067dcc0
bool __cdecl TerrainRayCast(void* map, float, float, Vec3*, Vec3*, Vec3*);  // 0x00f8e6c0
struct E16 { int v0; int v1; unsigned key; int v3; };
struct E20 { int a, b, c, d, e; };

struct SphereRec { char m_pad[0xa8]; int m_id; };
struct SphereVec
{
    SphereRec* mpBegin;
    SphereRec* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    SphereRec& operator[](unsigned int i) { return mpBegin[i]; }
};
namespace SP {
class cTerrainSphere_s00f96840 {
 public:
    virtual void terrainSlot0(); virtual void terrainSlot1(); virtual void terrainSlot2();
    virtual void terrainSlot3(); virtual void terrainSlot4(); virtual void terrainSlot5();
    virtual void terrainSlot6(); virtual void terrainSlot7(); virtual void terrainSlot8();
    virtual void terrainSlot9(); virtual void terrainSlot10(); virtual void terrainSlot11();
    virtual void terrainSlot12(); virtual void terrainSlot13(); virtual void terrainSlot14();
    virtual void terrainSlot15(); virtual void terrainSlot16(); virtual void terrainSlot17();
    virtual void terrainSlot18(); virtual void terrainSlot19(); virtual void terrainSlot20();
    virtual void terrainSlot21(); virtual void terrainSlot22(); virtual void terrainSlot23();
    virtual void ClearRelevels();                      // slot 24
    virtual void terrainSlot25(); virtual void terrainSlot26(); virtual void terrainSlot27();
    virtual void ClearPlayerModifications();           // slot 28
    virtual void terrainSlot29(); virtual void terrainSlot30(); virtual void terrainSlot31();
    virtual void terrainSlot32(); virtual void terrainSlot33();
    uint32_t mPad04[0x794 / 4];
    SphereVec mRelevelC;                               // +0x798
    uint32_t mPad7a0[(0x814 - 0x7a0) / 4];
    int mModificationCount_814;
    uint32_t mPad818[(0xa50 - 0x818) / 4];
    void  m00f96840();
    int   m00f96870();
    int   m00f968b0(char* other);
    void  m00f96a20(int);
    void  m00f96a90(int, int idx, float val);
    bool  m00f96cd0(void* fn, int arg);
    void  m00f96d40();
    void  m00f97530(int idx, const float* bounds);
    bool  m00f975d0(int value);
    void  m00f97660();
    int   m00f97690(int* out);
    int   m00f976c0(int* a, int* b);
    bool  m00f97700(int value);
};
}  // namespace SP
using SP::cTerrainSphere_s00f96840;

// @ 0x00f96840
void cTerrainSphere_s00f96840::m00f96840()
{
    ClearPlayerModifications();
    ClearRelevels();
    mModificationCount_814 = 0;
    terrainSlot33();
}

// @ 0x00f96870
int cTerrainSphere_s00f96840::m00f96870()
{
    char* p = *(char**)((char*)this + 0xfc);
    if (p == 0)
        return 0;
    if (p == (char*)this + 0x30)
        return 1;
    if (p == (char*)this + 0x74)
        return 2;
    return (unsigned)((p != (char*)this + 0xb8) - 1) & 3;
}

// @ 0x00f968b0
int cTerrainSphere_s00f96840::m00f968b0(char* other)
{
    char* a = this ? (char*)this + 4 : 0;
    if ((*(void* (__thiscall**)(char*, int))(*(int*)other + 0x58))(other, 8) == a)
    {
        char* b = this ? (char*)this + 4 : 0;
        if ((*(void* (__thiscall**)(char*, int))(*(int*)other + 0x58))(other, 7) == b)
            return 1;
    }
    return 0;
}

// @ 0x00f96920
void __cdecl FUN_00f96920(const unsigned char* data, int w, int h, float u, float v,
                          float* outB, float* outG, float* outR, float* outA)
{
    if (data == 0)
    {
        *outR = 0.5f;
        *outG = 0.5f;
        *outB = 0.5f;
        *outA = 0.5f;
        return;
    }
    int ix = SseRoundToInt((float)(w - 1) * u);
    int iy = SseRoundToInt((float)(h - 1) * v);
    int index = (iy % h) * w + (ix % w);
    const unsigned char* px = data + index * 4;
    *outB = (float)px[2] * 0.003921569f;
    *outG = (float)px[1] * 0.003921569f;
    *outR = (float)px[0] * 0.003921569f;
    *outA = (float)px[3] * 0.003921569f;
}

// @ 0x00f96a10
bool __stdcall FUN_00f96a10(int, int, int* out, int)
{
    *out = 0;
    return true;
}

// @ 0x00f96a20
void cTerrainSphere_s00f96840::m00f96a20(int)
{
    char* self = (char*)this;
    *(float*)(self + 0xa10) = 0.0f;
    *(float*)(self + 0xa14) = 0.0f;
    *(float*)(self + 0xa18) = 0.0f;
    *(float*)(self + 0xa1c) = 0.0f;
    *(float*)(self + 0xa20) = 0.0f;
    *(float*)(self + 0xa24) = 0.0f;
    *(float*)(self + 0xa28) = 0.0f;
    *(int*)(self + 0xa2c) = g_15b117c;
    *(int*)(self + 0xa30) = g_15b1180;
    *(int*)(self + 0xa34) = g_15b1184;
    *(int*)(self + 0xa38) = g_15b1188;
}

// @ 0x00f96a90
void cTerrainSphere_s00f96840::m00f96a90(int, int idx, float val)
{
    char* self = (char*)this;
    switch (idx)
    {
    case 0: *(float*)(self + 0xa10) = val; return;
    case 1: *(float*)(self + 0xa14) = val; return;
    case 2: *(float*)(self + 0xa18) = val; return;
    case 3: *(float*)(self + 0xa1c) = val; return;
    case 4: *(float*)(self + 0xa20) = val; return;
    case 5: *(float*)(self + 0xa24) = val; return;
    case 6: *(float*)(self + 0xa28) = val; return;
    default: return;
    }
}

// ---- items of slice s00f96840 begin




#define g_16ca0d8 ((char*)&gLayerRTTViewer)







__forceinline void* GetRenderer() { return SP::GraphicsSystem_0067dda0(); }   // 0x0067dda0
__forceinline void* SP_AppSystem() { return SP::AppSystem(); }   // 0x0067dd00
__forceinline void* FUN_0067dd50_s00f96840() { return SP::Renderer_0067dd50(); }   // 0x0067dd50
__forceinline void __fastcall FUN_007c3ba0_s00f96840(void* self) { ((SP::cViewer*)self)->Shutdown(); }   // 0x007c3ba0
extern "C" void __fastcall FUN_00f8ee90(void* self);                               // 0x00f8ee90
extern "C" void __fastcall FUN_00f8ee70(void* self);                               // 0x00f8ee70
extern "C" void __fastcall FUN_00f8eeb0(void* self);                               // 0x00f8eeb0
extern "C" void __fastcall FUN_00f8eed0(void* self);                               // 0x00f8eed0
void  __fastcall FUN_00f92170(void* self, int);                          // 0x00f92170
void  __fastcall FUN_00f92140(void* self, int);                          // 0x00f92140
void  __fastcall FUN_00f921a0(void* self, int);                          // 0x00f921a0
void  __fastcall FUN_00f92280(void* self, int);                          // 0x00f92280
void  __fastcall FUN_00f92250(void* self, int);                          // 0x00f92250
__forceinline void* FUN_00f92a50(void* self) { ((SP::cTerrainMapSet*)self)->SP::cTerrainMapSet::cTerrainMapSet(); return self; }   // 0x00f92a50
__forceinline void  __fastcall FUN_00f92be0(void* self, int index, void* map) { ((SP::cTerrainMapSet*)self)->RegisterMap((SP::tMapType)index, (SP::cTerrainMapBase*)map); }         // 0x00f92be0
__forceinline void __fastcall SetSerializer(void* self) { ((void (__fastcall*)(void*))&::NoOp)(self); }                              // 0x00c2e4e0

struct TexRef { int mHandle; int mIndex; };

// @ 0x00f96b40
struct Rnd_s00f96b40 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual TexRef* CreateRTT(TexRef* out, int w, int h, int fmt, int a, int id, int b);  // +0x10
    virtual void f14();
    virtual void f18();
    virtual int* GetTexture(int handle, int index);                                     // +0x1c
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void SetName(int handle, int index, const char* name);                      // +0x48
};
struct cViewer_s00f96b40 : SP::cViewer { __forceinline bool Init(bool arg) { return SP::cViewer::Init(arg); } };                       // 0x007c4dd0
void __fastcall FUN_00f96b40(void* self)
{
    Rnd_s00f96b40* r = (Rnd_s00f96b40*)GetRenderer();
    TexRef local;
    TexRef* t = r->CreateRTT(&local, 0x100, 0x100, 0x15, 0, 0x5a6f2fee, 0);
    gLayerKeyA[0] = t->mHandle;
    gLayerKeyA[1] = t->mIndex;
    r->SetName(t->mHandle, t->mIndex, "TerrainRefractionBuffers");
    gBaseLayerResource = r->GetTexture(gLayerKeyA[0], gLayerKeyA[1]);
    t = r->CreateRTT(&local, 0x100, 0x100, 0x15, 0, 0x43ec615b, 0);
    gLayerKeyB[0] = t->mHandle;
    gLayerKeyB[1] = t->mIndex;
    r->SetName(t->mHandle, t->mIndex, "TerrainRefractionBlur1");
    t = r->CreateRTT(&local, 0x100, 0x100, 0x15, 0, 0x43ec6158, 0);
    gLayerKeyC[0] = t->mHandle;
    gLayerKeyC[1] = t->mIndex;
    r->SetName(t->mHandle, t->mIndex, "TerrainRefractionBlur2");
    ((cViewer_s00f96b40*)g_16ca0d8)->Init(false);
}

// @ 0x00f96c60
__declspec(noinline) void __cdecl FUN_00f96c60()
{
    void* r = GetRenderer();
    FUN_007c3ba0_s00f96840((void*)g_16ca0d8);
    (*(void (__thiscall**)(void*, int, int))(*(int*)r + 0x14))(r, gLayerKeyA[0], gLayerKeyA[1]);
    (*(void (__thiscall**)(void*, int, int))(*(int*)r + 0x14))(r, gLayerKeyB[0], gLayerKeyB[1]);
    (*(void (__thiscall**)(void*, int, int))(*(int*)r + 0x14))(r, gLayerKeyC[0], gLayerKeyC[1]);
    gBaseLayerResource = 0;
}

// @ 0x00f96cd0
bool cTerrainSphere_s00f96840::m00f96cd0(void* fn, int arg)
{
    char* self = (char*)this;
    if (*(int*)(self + 0xfc) != 0)
    {
        *(void**)(self + 0x100) = fn;
        *(int*)(self + 0x104) = arg;
        return false;
    }
    ((void (__cdecl*)(char*, int))fn)(self, arg);
    return true;
}

// @ 0x00f96d20
bool __cdecl FUN_00f96d20(int, int msg)
{
    if (msg != 0)
    {
        void* s = SP_MessageServer();
        (*(void (__thiscall**)(void*, int, int, int))(*(int*)s + 0x14))(s, msg, 0, 0);
    }
    return true;
}

// @ 0x00f96d40
void cTerrainSphere_s00f96840::m00f96d40()
{
    char* self = (char*)this;
    void* fn = *(void**)(self + 0x100);
    *(int*)(self + 0xfc) = 0;
    if (fn != 0)
    {
        ((void (__cdecl*)(char*, int))fn)(self, *(int*)(self + 0x104));
        *(int*)(self + 0x100) = 0;
        *(int*)(self + 0x104) = 0;
    }
}

// @ 0x00f96d80
void __cdecl FUN_00f96d80(E16* begin, E16* end)
{
    if (begin == end)
        return;
    for (E16* i = begin + 1; i != end; ++i)
    {
        E16 value = *i;
        E16* j = i;
        if (j != begin)
        {
            do
            {
                if (value.key >= j[-1].key)
                    break;
                *j = j[-1];
                --j;
            } while (j != begin);
        }
        *j = value;
    }
}

// @ 0x00f96df0
// eastl::insertion_sort_simple (unguarded: the caller guarantees a smaller element before first)
void __cdecl FUN_00f96df0(E16* first, E16* last)
{
    for (E16* current = first; current != last; ++current)
    {
        E16* end = current;
        E16* prev = current;
        const E16 value = *current;
        for (--prev; value.key < prev->key; --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x00f96e70
extern "C" void __cdecl FUN_00f96e70(E20* dst, E20* end, const E20* src) throw(...)
{
    for (; dst != end; ++dst)
        *dst = *src;
}

// @ 0x00f96eb0
void __cdecl FUN_00f96eb0(int* base, int top, int pos, int v0, int v1, unsigned key, int v3)
{
    int parent = (pos - 1) >> 1;
    while (pos > top)
    {
        int* p = base + parent * 4;
        if ((unsigned)p[2] >= key)
            break;
        int* c = base + pos * 4;
        c[0] = p[0];
        c[1] = p[1];
        c[2] = p[2];
        c[3] = p[3];
        pos = parent;
        parent = (pos - 1) >> 1;
    }
    int* c = base + pos * 4;
    c[0] = v0;
    const int second = static_cast<const volatile int&>(v1);
    const int last = static_cast<const volatile int&>(v3);
    volatile int* vc = c;
    vc[1] = second;
    vc[2] = (int)key;
    vc[3] = last;
}

// The cube-map images a sphere registers in its map set. The constructor of the shared base is one function per texel
// type; each image then sets its own vtable (the linker folded the identical ones of the normal, colour and scalar maps).
struct __declspec(novtable) SphereMapImage {
    typedef void (__fastcall* BaseConstructor)(void* self);
    char mBody[0x20];
    explicit SphereMapImage(BaseConstructor construct) { construct(this); }
    virtual void Destroy(int deleteFlag);
    static void* operator new(size_t size, const char* name) { return EAAllocate(size, name, 0, 0, 0, 0); }
    static void operator delete(void*, const char*) {}
    SP::cTerrainMapBase* AsMap() { return (SP::cTerrainMapBase*)this; }
};
struct HeightMapImage : SphereMapImage {   // height samples, vtable 0x014904d8
    HeightMapImage() : SphereMapImage(&FUN_00f8ee90) {}
    virtual void Destroy(int deleteFlag);
    void Resize(int size);   // 0x00f92170
};
struct NormalMapImage : SphereMapImage {   // packed normals, vtable 0x014904e0
    NormalMapImage() : SphereMapImage(&FUN_00f8ee70) {}
    virtual void Destroy(int deleteFlag);
    void Resize(int size);   // 0x00f92140
};
struct ColorMapImage : SphereMapImage {   // colours, vtable 0x014904e0
    ColorMapImage() : SphereMapImage(&FUN_00f8ee70) {}
    virtual void Destroy(int deleteFlag);
    void Resize(int size);   // 0x00f92140
};
struct ControlMapImage : SphereMapImage {   // control weights, vtable 0x0145fd5c
    ControlMapImage() : SphereMapImage(&FUN_00f8eeb0) {}
    virtual void Destroy(int deleteFlag);
    void Resize(int size);   // 0x00f921a0
};
struct JetStreamMapImage : SphereMapImage {   // wind vectors, vtable 0x014904e8
    JetStreamMapImage() : SphereMapImage(&FUN_00f8eed0) {}
    virtual void Destroy(int deleteFlag);
    void Resize(int size);   // 0x00f92280
};
struct ScalarMapImage : SphereMapImage {   // one value per texel, vtable 0x014904e0
    ScalarMapImage() : SphereMapImage(&FUN_00f8ee70) {}
    virtual void Destroy(int deleteFlag);
    void Resize(int size);   // 0x00f92250
};

// Counted reference to the sphere's map set.
struct TerrainMapSetRef {
    SP::cTerrainMapSet* mpSet;
    SP::cTerrainMapSet* operator->() const { return mpSet; }
    TerrainMapSetRef& operator=(SP::cTerrainMapSet* set)
    {
        SP::cTerrainMapSet* const old = mpSet;
        if (set != old) {
            if (set)
                ++set->mRefCount;
            mpSet = set;
            if (old) {
                const int count = old->mRefCount;
                old->mRefCount = count - 1;
                if (count - 1 == 0) {
                    old->mRefCount = 1;
                    delete old;
                }
            }
        }
        return *this;
    }
};
struct SphereMapOwner {
    char mPad00[0x2c];
    TerrainMapSetRef mMapSet;   // +0x2c
};

// @ 0x00f97130
__declspec(noinline) void __fastcall FUN_00f97130(void* self_)
{
    SphereMapOwner* const self = (SphereMapOwner*)self_;

    HeightMapImage* const height = new ("Terrain/Sphere/HeightMap") HeightMapImage;
    height->Resize(0x200);
    NormalMapImage* const normal = new ("Terrain/Sphere/NormalMap") NormalMapImage;
    normal->Resize(0x200);
    ColorMapImage* const color = new ("Terrain/Sphere/ColorMap") ColorMapImage;
    color->Resize(0x100);
    ControlMapImage* const control = new ("Terrain/Sphere/ControlMap") ControlMapImage;
    control->Resize(0x100);
    JetStreamMapImage* const jetStream = new ("Terrain/Sphere/JetStreamMap") JetStreamMapImage;
    jetStream->Resize(0x40);
    ScalarMapImage* const pressure = new ("Terrain/Sphere/PressureMap") ScalarMapImage;
    pressure->Resize(0x40);
    ScalarMapImage* const cloudEmit = new ("Terrain/Sphere/CloudEmitMap") ScalarMapImage;
    cloudEmit->Resize(0x40);
    ScalarMapImage* const heightAbove = new ("Terrain/Sphere/HeightAboveMap") ScalarMapImage;
    heightAbove->Resize(0x100);
    ScalarMapImage* const windTemp = new ("Terrain/Sphere/WindTempMap") ScalarMapImage;
    windTemp->Resize(0x100);
    ScalarMapImage* const floatTemp = new ("Terrain/Sphere/FloatTempMap") ScalarMapImage;
    floatTemp->Resize(0x100);
    ScalarMapImage* const filtered = new ("Terrain/Sphere/FilteredMap") ScalarMapImage;
    filtered->Resize(0x100);

    void* const block = EAAllocate(sizeof(SP::cTerrainMapSet), "Terrain/Sphere/cTerrainMapSet", 0, 0, 0, 0);
    self->mMapSet = new (block) SP::cTerrainMapSet;
    SetSerializer(self->mMapSet.mpSet);
    self->mMapSet->RegisterMap((SP::tMapType)0, height->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)1, normal->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)2, control->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)3, color->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)4, jetStream->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)5, pressure->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)6, cloudEmit->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)7, heightAbove->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)8, windTemp->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)9, floatTemp->AsMap());
    self->mMapSet->RegisterMap((SP::tMapType)10, filtered->AsMap());
}

// ---- lifted lift2il source for 0x00f974d0 (see match/slices/s00f974d0)



extern "C" void __cdecl FUN_00f8e6c0(unsigned int, float, float, unsigned int, unsigned int, unsigned int);

// @ 0x00f974d0
extern "C" int __fastcall FUN_00f974d0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    float t1002;
    int t1003;
    int t1004;
    int t1006;
    float t1007;
    float t1008;
    int t1009;
    int t1013;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 44));
    t1002 = (float)((float)(gTerrainZeroVec[0]));
    t1003 = (int)((int)(a12));
    t1004 = (int)((int)(a8));
    t1006 = (int)((int)(a4));
    *(float*)((char*)(t1006)) = (float)(t1002);
    t1007 = (float)((float)(gTerrainZeroVec[1]));
    *(float*)((char*)(t1006) + 4) = (float)(t1007);
    t1008 = (float)((float)(gTerrainZeroVec[2]));
    *(float*)((char*)(t1006) + 8) = (float)(t1008);
    t1009 = (int)(*(int*)((char*)(t1001) + 8));
    FUN_00f8e6c0((unsigned int)(t1009), (float)(*(float*)((char*)(t1001) + 52)), (float)(*(float*)((char*)(t1001) + 56)), (unsigned int)(t1004), (unsigned int)(t1003), (unsigned int)(t1006));
    t1013 = (int)(t1006);
    return (int)(t1013);
}

// @ 0x00f97530
void cTerrainSphere_s00f96840::m00f97530(int idx, const float* bounds)
{
    int count = (*(int*)((char*)this + 0x788) - *(int*)((char*)this + 0x784)) / 0xac;
    if (count > 0)
    {
        int off = 0;
        int n = count;
        do
        {
            char* e = *(char**)((char*)this + 0x784) + off;
            unsigned flags = *(unsigned*)(e + 0xa4);
            unsigned char bit = (unsigned char)(flags >> 0x1b);
            if ((bit & 1) == 0)
            {
                float* f = (float*)(e + 0x38 + idx * 16);
                if (f[2] > bounds[0] && bounds[2] > f[0] && f[3] > bounds[1] && bounds[3] > f[1])
                    *(unsigned*)(e + 0xa4) = flags | 0x8000000;
            }
            off += 0xac;
            --n;
        } while (n != 0);
    }
}

// @ 0x00f975d0
bool cTerrainSphere_s00f96840::m00f975d0(int value)
{
    for (unsigned int i = 0, n = ((SphereVec*)((char*)this + 0x784))->size(); i < n; ++i)
        if ((*(SphereVec*)((char*)this + 0x784))[i].m_id == value)
            return true;
    for (unsigned int i = 0, n = ((SphereVec*)((char*)this + 0x770))->size(); i < n; ++i)
        if ((*(SphereVec*)((char*)this + 0x770))[i].m_id == value)
            return true;
    return false;
}

// @ 0x00f97660
void cTerrainSphere_s00f96840::m00f97660()
{
    char* self = (char*)this;
    char saved = (*(char**)(self + 0x210))[0xac];
    (*(char**)(self + 0x210))[0xac] = 0;
    (*(void (__thiscall**)(char*))(*(int*)self + 0xac))(self);
    (*(char**)(self + 0x210))[0xac] = saved;
}

// @ 0x00f97690
int cTerrainSphere_s00f96840::m00f97690(int* out)
{
    char* self = (char*)this;
    if (*(int*)(self + 0x7d8) != *(int*)(self + 0x7dc))
    {
        *out = *(int*)(self + 0x7d8);
        return (*(int*)(self + 0x7dc) - *(int*)(self + 0x7d8)) >> 2;
    }
    return 0;
}

// @ 0x00f976c0
int cTerrainSphere_s00f96840::m00f976c0(int* a, int* b)
{
    char* self = (char*)this;
    if (*(int*)(self + 0x7ac) != 0)
    {
        if (a != 0)
            *a = *(int*)(self + 0x7b0);
        if (b != 0)
            *b = *(int*)(self + 0x7c4);
        return *(int*)(self + 0x7ac);
    }
    return 0;
}

// @ 0x00f97700
bool cTerrainSphere_s00f96840::m00f97700(int value)
{
    for (int i = 0, n = (int)mRelevelC.size(); i < n; ++i)
        if (mRelevelC[i].m_id == value)
            return true;
    return false;
}

// @ 0x00f97750
struct AppSys_s00f97750 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5c();
    virtual void f60(); virtual void f64(); virtual void f68();
    virtual void Lock();                    // +0x6c
    virtual void Unlock();                  // +0x70
};
struct Mgr_s00f97750 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5c();
    virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6c();
    virtual void f70(); virtual void f74(); virtual void f78(); virtual void f7c();
    virtual void f80(); virtual void f84();
    virtual char Begin();                   // +0x88
    virtual void End();                     // +0x8c
};
struct Job_s00f97750 {
    virtual void f00();
    virtual char Run(void* owner, int flags);   // +0x04
};
__declspec(noinline) void __fastcall FUN_00f97750_moved(void* self_)
{
    char* self = (char*)self_;
    ((AppSys_s00f97750*)SP_AppSystem())->Lock();
    if (((Mgr_s00f97750*)FUN_0067dd50_s00f96840())->Begin())
    {
        while (*(Job_s00f97750**)(self + 0xfc) != 0 &&
               !(*(Job_s00f97750**)(self + 0xfc))->Run(self, 0))
            ;
        ((Mgr_s00f97750*)FUN_0067dd50_s00f96840())->End();
    }
    ((AppSys_s00f97750*)SP_AppSystem())->Unlock();
}
// ---- items of slice s00f96840 end

// The height range of the terrain effect surfaces that SPTerrainSphere registers (SP::cTerrainEffectSurface*).
struct cTerrainEffectSurface : public EA::Swarm::cISurface
{
    unsigned int mpRefCountVtbl;                             // +0x04
    int      mRefCount;                                      // +0x08
    float    mRadius;                                        // +0x0c
    float    mHeightScale;                                   // +0x10
    float    mBaseHeight;                                    // +0x14
};

// @ 0x00f977c0
__declspec(noinline) void cTerrainSphere_s00f9_77c0::UpdateEffectSurfaces()
{
    EA::Swarm::cIEffectsManager* effects = SP::EffectsManager();
    if (!effects->Surface(0x2e892928))
        return;

    const SP::cTerrainMapSet* mapSet = mpTerrainMapSet;
    float radius = mapSet->mRadius;
    float heightScale = mapSet->mMaxHeight;
    float waterHeight = mpTerrainMapSet->mWaterHeight * mpTerrainMapSet->mMaxHeight;
    float snowHeight = (float)FUN_00fb9aa0((int)mpStateMgr) * 0.5f;

    cTerrainEffectSurface* surface = (cTerrainEffectSurface*)effects->Surface(0x2e892928);
    surface->mRadius = radius;
    surface->mHeightScale = heightScale;
    surface->mBaseHeight = -heightScale;

    surface = (cTerrainEffectSurface*)effects->Surface(0x2e892929);
    surface->mRadius = radius;
    surface->mHeightScale = heightScale;
    surface->mBaseHeight = waterHeight;

    surface = (cTerrainEffectSurface*)effects->Surface(0x2e89292b);
    surface->mRadius = radius;
    surface->mHeightScale = heightScale;
    surface->mBaseHeight = -heightScale;

    surface = (cTerrainEffectSurface*)effects->Surface(0x2e89292a);
    surface->mRadius = waterHeight + radius;

    surface = (cTerrainEffectSurface*)effects->Surface(0x3598109);
    surface->mRadius = snowHeight + radius;

    surface = (cTerrainEffectSurface*)effects->Surface(0x4fe7337);
    surface->mRadius = snowHeight + radius;

    mLastRadius = radius;
    mLastWaterHeight = waterHeight;
    mEffectSurfacesNeedUpdate = 0;
}

static __forceinline float Square(float value) { return value * value; }
static __forceinline float Length(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline cSPVector3 Scale(const cSPVector3& v, float factor) { return cSPVector3(v.x * factor, v.y * factor, v.z * factor); }
static __forceinline cSPVector3 Subtract(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// Whether the quad `frame` has enough detail for an eye at `verts`: updates its error (+0x68) and its blend level
// (+0x64), and returns the eye's distance from the quad's centre.
// @ 0x00f97960
bool cTerrainSphere_s00f9_77c0::QuadDetailTest(const ViewFrame* frame, const float* verts, float* outDist)
{
    if (!((cPropertyList_s00f9_77c0*)g_sAppProps)->GetDescription(0x2fbb4880)) {
        ViewFrame* const quad = const_cast<ViewFrame*>(frame);
        const cSPVector3& eye = *(const cSPVector3*)verts;
        const float texelSize = 1.0f / (float)(0x200 / m1d4);
        const AppHeader* const settings = (const AppHeader*)((const SP::cDirectPropertyList*)g_sAppProps)->mDirectProps;
        const float maxError = settings->m84;
        const float errorRange = settings->m88;
        const float heightFactor = settings->m8c;
        const float minRadius = quad->m88;
        const float maxRadius = quad->m8c;
        const cSPVector3 direction(*(const cSPVector3*)&quad->m34);
        const float size = quad->m30;

        const cSPVector3 toEye(Subtract(eye, Scale(Scale(direction, maxRadius + minRadius), 0.5f)));
        *outDist = Length(toEye);

        bool visible = true;
        if (size >= texelSize + 0.001f) {
            const float halfAngle = (float)(sqrt(2.0) * C_15b118c * size);
            const float x = eye.x, y = eye.y;
            const float eyeRadius = sqrtf(x * eye.x + (y * eye.y + Square(eye.z))) + g_13ec4b8;
            const float nearestRadius = SseClamp(eyeRadius, minRadius, maxRadius);
            const float angle = FUN_00f63e10(SseClamp(Dot(eye, direction) / eyeRadius, -1.0f, 1.0f)) - halfAngle;
            const float across = SseMaxZero(angle) * nearestRadius;
            const float above = (eyeRadius - nearestRadius) * heightFactor;
            const float error = sqrtf(across * across + above * above) / size;
            quad->m68 = error;
            visible = error >= maxError;
        }
        if (visible) {
            float level = 1.0f;
            if (quad->m04)
                level = SseClamp01((maxError - ((const ViewFrame*)quad->m04)->m68) / errorRange);
            quad->m64 = level;
        } else {
            return false;
        }
    }
    return true;
}

// @ 0x00f97c30
bool cTerrainSphere_s00f9_77c0::AreRastersReady()
{
    void** p = &GetViewFrame()->mStreams[0];
#define R(i) do { uint32_t s = (uint32_t)p[i]; \
        if (s && !(*(uint8_t*)(s + 4) & 1)) return false; } while (0)
    R(0); R(1); R(2); R(3); R(4); R(5); R(6); R(7); R(8); R(9);
    R(10); R(11); R(12); R(13);
#undef R
    return true;
}

// @ 0x00f97d00
void cTerrainSphere_s00f9_77c0::ReleaseRasters()
{
    char* b = (char*)GetViewFrame() + 0x2f4;
#define R(i) do { if (*(void**)(b + i * 4)) { \
        void* mgr = FUN_0067dd60(); \
        void** vt = *(void***)mgr; \
        ((void (__thiscall*)(void*, uint32_t))vt[0x34 / 4])(mgr, (uint32_t)*(void**)(b + i * 4)); \
    } } while (0)
    R(0); R(1); R(2); R(3); R(4); R(5); R(6); R(7); R(8); R(9);
    R(10); R(11); R(12); R(13);
#undef R
}

// Inline helpers of RenderJobPass: round the time budget to whole milliseconds (fistp, round-to-nearest), and
// the stopwatch's time-up test.
static __forceinline uint32_t RoundMs_s00f9_77c0(float ms) { return (uint32_t)X87RoundToInt64(ms); }
static __forceinline bool IsTimeUp_s00f9_77c0(const EA::LimitStopwatch& stopwatch)
{
    __int64 now;
    QueryPerformanceCounter(&now);
    return (__int64)(stopwatch.mnEndTime - now) < 0;
}

// @ 0x00f97e60
__declspec(noinline) bool cTerrainSphere_s00f9_77c0::RenderJobPass(uint32_t arg)
{
    if (mSingleStep) {
        if (mpRenderJob && !mpRenderJob->Run(this, arg))
            return false;
    } else if (mpRenderJob) {
        EA::LimitStopwatch stopwatch(4, RoundMs_s00f9_77c0(mTimeLimitMs), true);
        while (!IsTimeUp_s00f9_77c0(stopwatch) && mpRenderJob) {
            if (!mpRenderJob->Run(this, arg))
                return false;
        }
    }
    return true;
}
namespace SP { unsigned int GetTerraformPlanetType(float); }
void __fastcall FUN_00f9f1a0_moved(void *);
struct cRelevel_s00fa_47b0;
cRelevel_s00fa_47b0 * RelevelUninitCopy(cRelevel_s00fa_47b0 const *, cRelevel_s00fa_47b0 const *, cRelevel_s00fa_47b0 *);
cRelevel_s00fa_47b0 * RelevelCopyBackward(cRelevel_s00fa_47b0 const *, cRelevel_s00fa_47b0 const *, cRelevel_s00fa_47b0 *);
struct cRelevel;
cRelevel * CopyRelevels(cRelevel *, cRelevel *, cRelevel *);
void FUN_00777ae0(unsigned short, void *, char);
void * SP_GetSaveArea(unsigned int);
void __fastcall FUN_00f97750_moved(void *);
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
namespace SP { class cIMaterialManager; }
namespace SP { SP::cIMaterialManager * MaterialManager(); }
void FUN_006ddef0(void *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace SP { class cIJobManager; }
namespace SP { SP::cIJobManager * GetJobManager(); }

extern "C" unsigned char g_015fd918[];
struct C_00700120_s00f97f50 { int FUN_00700120(unsigned int, unsigned int, unsigned int); };
// @ 0x00f97f50
__declspec(noinline) void cTerrainSphere_s00f9_77c0::DrawSkyQuads(uint32_t a, uint32_t b)
{
    int t1002, t1004, t1005, t1007, t1009, t1011;
    int v_l4;
    int t1012;
    int t1018;
    int t1019;
    int t1024;
    int t1025;
    unsigned char t11;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    t1002 = (int)this;
    t1004 = *(int*)((char*)t1002 + 404) - *(int*)((char*)t1002 + 400);
    t1005 = t1004 >> 4;
    if (t1005 <= 0) {
        return;
    }
    t1007 = (int)(a);
    t1009 = (int)(b);
    t1011 = 0;
    v_l4 = t1005;
    do {
        t1012 = (int)(*(int*)g_015fd918);
        if ((unsigned char)((int)((SP::cDirectPropertyList*)t1012)->BoolProp(104523130)) != (unsigned char)0) {
            t1018 = *(int*)((char*)t1011 + *(int*)((char*)t1002 + 400)) + 112;
            t1019 = 0;
            if ((t1009 & 100663296) != 0) {
                t1019 = (int)((C_00700120_s00f97f50*)(t1002 + 2348))->FUN_00700120((unsigned int)t1018, (unsigned int)(t1018 + 12), (unsigned int)t1019);
            }
            t1024 = *(int*)((char*)t1002 + 400);
            *(int*)((char*)t1011 + t1024 + 12) = t1019;
        } else {
            t1025 = *(int*)((char*)t1002 + 400);
            *(int*)((char*)t1011 + t1025 + 12) = 0;
        }
        t11 = (unsigned char)((unsigned char)*(unsigned char*)((char*)t1011 + ((int)(*(int*)((char*)t1002 + 400))) + 12) & (unsigned char)64);
        if (t11 == (unsigned char)0) {
            t1029 = t1011 + ((int)(((int)(*(int*)((char*)t1002 + 400)))));
            t1028 = *(int*)t1029;
            *(float*)((char*)t1028 + 100) = *(float*)((char*)t1011 + ((int)(((int)(*(int*)((char*)t1002 + 400))))) + 4);
            t1030 = *(int*)((char*)t1002 + 2276);
            t1031 = *(int*)t1029;
            ((s00fb6630::cTerrainSphereQuad_s00fb6630*)t1031)->DispatchA(t1030, (s00fb6630::DispatchStats*)t1007, t1009);
        }
        t1011 = t1011 + 16;
        v_l4 = (int)(v_l4 - 1);
    } while (v_l4 != 0);
    return;
}

struct R_s00f98020 {
    static unsigned char g_015fd918[];
    static int __cdecl FUN_00777ae0(...);
};
struct il2c_vc0_s00f98020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
extern "C" unsigned char g_016ca590[];
extern "C" unsigned char g_016ca594[];
extern "C" unsigned char g_016ca598[];
extern "C" unsigned char g_016ca59c[];
extern "C" unsigned char g_016ca5a0[];
struct C_006a25a0_s00f98020 { int FUN_006a25a0(unsigned int); };
struct C_00fb8a00_s00f98020 { float FUN_00fb8a00(); };
struct C_00fb9ad0_s00f98020 { int FUN_00fb9ad0(unsigned int); };
// @ 0x00f98020
__declspec(noinline) void cTerrainSphere_s00f9_77c0::RenderWater(uint32_t a, uint32_t b)
{
    int t1002, t1004;
    int v_l16[4];
    int t1007;
    int t1026;
    float t13;
    int t1030;
    int v_l24;
    int t1037;
    int t1041;
    int t1042;
    int t1044;
    int t1046;
    int t1047;
    int v_l20;
    unsigned char t22;
    int t1049;
    int t1050;
    t1002 = (int)(*(int*)R_s00f98020::g_015fd918);
    t1004 = (int)this;
    if ((unsigned char)((unsigned char)(*(unsigned char*)g_016ca5a0) & (unsigned char)1) == (unsigned char)0) {
        *(int*)g_016ca5a0 = (int)((int)(*(int*)g_016ca5a0) | 1);
    }
    t1007 = (int)((C_00fb9ad0_s00f98020*)(((int)(*(int*)((char*)t1004 + 524)))))->FUN_00fb9ad0((unsigned int)((int)&v_l16));
    *(int*)g_016ca590 = (int)(((int)(*(int*)t1007)));
    *(int*)g_016ca594 = (int)(((int)(*(int*)((char*)t1007 + 4))));
    *(int*)g_016ca598 = (int)(((int)(*(int*)((char*)t1007 + 8))));
    *(int*)g_016ca59c = (int)(((int)(*(int*)((char*)t1007 + 12))));
    FUN_00777ae0((unsigned short)592, (void *)g_016ca590, (char)0);
    FUN_00777ae0((unsigned short)597, (void *)1, (char)0);
    t1026 = ((int)((il2c_vc0_s00f98020*)t1004)->s4());
    t13 = (float)((C_00fb8a00_s00f98020*)t1026)->FUN_00fb8a00();
    t1030 = (int)SP::GetTerraformPlanetType((float)t13);
    if ((unsigned char)((unsigned char)t1030 & (unsigned char)1) != (unsigned char)0) {
        v_l24 = 2;
    } else if (t1030 == 2) {
        v_l24 = 4;
    } else {
        v_l24 = ((int)(unsigned char)(t1030 == 4) + 2);
    }
    t1037 = (int)((SP::cDirectPropertyList*)((C_006a25a0_s00f98020*)t1002))->BoolProp((unsigned int)(-1418468103));
    if ((unsigned char)t1037 != (unsigned char)0) {
        t1041 = ((int)(*(int*)((char*)t1004 + 404))) - *(int*)((char*)t1004 + 400);
        t1042 = t1041 >> 4;
        if (t1042 > 0) {
            t1044 = (int)(a);
            t1046 = (int)(b);
            t1047 = 0;
            v_l20 = t1042;
            do {
                t22 = (unsigned char)((unsigned char)*(unsigned char*)((char*)t1047 + ((int)(*(int*)((char*)t1004 + 400))) + 12) & (unsigned char)64);
                t1049 = t1047 + ((int)(*(int*)((char*)t1004 + 400)));
                if (t22 == (unsigned char)0) {
                    t1050 = v_l24;
                    ((void(__thiscall*)(void*, int, int, int, int))(void*)&FUN_00fb6850x)((void*)*(int*)t1049, *(int*)((char*)t1004 + 2276), t1044, t1050, t1046);
                }
                t1047 = t1047 + 16;
                v_l20 = (int)(v_l20 - 1);
            } while (v_l20 != 0);
        }
    }
    FUN_00777ae0((unsigned short)597, (void *)0, (char)0);
    FUN_00777ae0((unsigned short)592, (void *)0, (char)0);
    return;
}

// @ 0x00f98170
__declspec(noinline) void cTerrainSphere_s00f9_77c0::DrawWaterQuads(uint32_t a, uint32_t b)
{
    uint32_t n = (uint32_t)(mpQuadEnd - mpQuadBegin);
    if ((int)n <= 0)
        return;
    int off = 0;
    uint32_t cnt = n;
    do {
        char* e = (char*)mpQuadBegin + off;
        if (!(*(uint32_t*)(e + 0x0c) & 0x40))
            ((tq2)(void*)&FUN_00fb3040x)(*(void**)e, mpViewer, a, b);
        off += 0x10;
    } while (--cnt);
}

// @ 0x00f981d0
__declspec(noinline) void cTerrainSphere_s00f9_77c0::RenderAtmosphere(uint32_t a, uint32_t b)
{
    uint32_t want = gMultipleStreamsVertexDesc;
    uint32_t have = (uint32_t)g_vertexDescriptor;
    if (!have || !rw_VertexDescriptor_AreEqual((void*)have, (void*)want))
        g_softStateUpdated |= 0x100000;
    g_vertexDescriptor = (void*)want;
    GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0*)want);

    uint32_t n = (uint32_t)(mpQuad3End - mpQuad3Begin);
    if ((int)n > 0) {
        QuadEntry*& base = mpQuad3Begin;
        int off = 0;
        uint32_t cnt = n;
        do {
            char* e = (char*)base; e += off;
            ((tq2)(void*)&FUN_00fb6cd0x)(*(void**)e, mpViewer, a, b);
            off += 0x10;
        } while (--cnt);
    }
}

// @ 0x00f98260
uint32_t cTerrainSphere_s00f9_77c0::GetQuadKeyA(int idx)
{
    uint32_t key = **(uint32_t**)((char*)this + 0x160 + idx * 4);
    return key;
}

// @ 0x00f98270
uint32_t cTerrainSphere_s00f9_77c0::GetQuadKeyB(int idx)
{
    uint32_t key = **(uint32_t**)((char*)this + 0x148 + idx * 4);
    return key;
}

// @ 0x00f98280
uint32_t cTerrainSphere_s00f9_77c0::GetQuadKeyC(int idx)
{
    uint32_t key = **(uint32_t**)((char*)this + 0x178 + idx * 4);
    return key;
}

inline bool SP::cTerrainSphereDecal::GetDecalIsStatic() { return (mFlags >> 3) & 1; }

// EA::RectT<float> with the operations the face rectangles need.
struct FaceRect : public EA::RectT<float>
{
    FaceRect() {}
    FaceRect(float left, float top, float right, float bottom) { mLeft = left; mTop = top; mRight = right; mBottom = bottom; }
    FaceRect(const FaceRect& other) { mLeft = other.mLeft; mTop = other.mTop; mRight = other.mRight; mBottom = other.mBottom; }

    bool IsEmpty() const { return mLeft == mRight || mTop == mBottom; }
    bool Intersects(const FaceRect& other) const
    {
        return mRight > other.mLeft && other.mRight > mLeft && mBottom > other.mTop && other.mBottom > mTop;
    }
    void Union(const FaceRect& other)
    {
        if (mLeft > other.mLeft) mLeft = other.mLeft;
        if (mTop > other.mTop) mTop = other.mTop;
        if (other.mRight > mRight) mRight = other.mRight;
        if (other.mBottom > mBottom) mBottom = other.mBottom;
    }
};

// @ 0x00f98290
bool cTerrainSphere_s00f9_77c0::UpdateAboveRaster(int face, const EA::RectT<float>& rect, bool, SP::cRenderStats* stats)
{
    FaceRect box = (const FaceRect&)rect;
    for (int type = 0; type < 4; ++type) {
        for (unsigned int i = 0; i < mpDecalList[type].size(); ++i) {
            if (mpDecalList[type][i] && mpDecalList[type][i]->GetDecalIsStatic()) {
                FaceRect decalBox;
                if (mpDecalList[type][i]->GetBBoxForFace(face, decalBox) && box.Intersects(decalBox))
                    box.Union(decalBox);
            }
        }
    }

    if (!box.IsEmpty()) {
        typedef bool (Compositor::*DrawFn)(void*, const unsigned int*, int, FaceRect, FaceRect, SP::cRenderStats*);
        if (!(((Compositor*)SP::TerrainEditor())->*(DrawFn)&Compositor::Draw)(this, g_rttNames[face], face, box, FaceRect(0.0f, 0.0f, 1.0f, 1.0f), stats))
            return false;
    }

    if (!((cEditorObj_s00f6_78a0*)SP::TerrainEditor())->Reset()) {
        typedef bool (__thiscall* DispatchFn)(SP::cTerrainSphereDecal*, int, SP::cRenderStats*);
        for (int type = 0; type < 4; ++type) {
            for (unsigned int i = 0; i < mpDecalList[type].size(); ++i) {
                if (mpDecalList[type][i] && mpDecalList[type][i]->GetDecalIsStatic()) {
                    FaceRect decalBox;
                    if (mpDecalList[type][i]->GetBBoxForFace(face, decalBox) && box.Intersects(decalBox)) {
                        if (!((DispatchFn)DispatchTerrainSphereStaticDecal)(mpDecalList[type][i], face, stats))
                            return false;
                    }
                }
            }
        }
    }
    return true;
}

// @ 0x00f98530
__declspec(noinline) void cTerrainSphere_s00f9_77c0::DrawAtmoQuads(uint32_t a, uint32_t b)
{
    if (((cPropertyList_s00f9_77c0*)g_sAppProps)->GetDescription(0x4badc321)) {
        if (!((SP::cViewer*)(uintptr_t)*(volatile uint32_t*)&a)->BeginUpdate())
            return;
        uint32_t n = (uint32_t)(mpQuadEnd - mpQuadBegin);
        if ((int)n > 0) {
            int off = 0;
            uint32_t cnt = n;
            do {
                char* e = (char*)mpQuadBegin + off;
                *(float*)((char*)*(void**)e + 0x64) = *(float*)(e + 0x04);
                ((tq4)(void*)&FUN_00fb6e00x)(*(void**)e, a, b, 0);
                off += 0x10;
            } while (--cnt);
        }
    } else {
        if (!((SP::cViewer*)(uintptr_t)*(volatile uint32_t*)&a)->BeginUpdate())
            return;
        uint32_t n = (uint32_t)(mpQuad2End - mpQuad2Begin);
        if ((int)n > 0) {
            int off = 0;
            uint32_t cnt = n;
            do {
                char* e = (char*)mpQuad2Begin + off;
                *(float*)((char*)*(void**)e + 0x64) = *(float*)(e + 0x04);
                ((tq4)(void*)&FUN_00fb6e00x)(*(void**)e, a, b, 0);
                off += 0x10;
            } while (--cnt);
        }
    }
    FUN_007c3c10((void*)(uintptr_t)*(volatile uint32_t*)&a);
}

// @ 0x00f98620
void cTerrainSphere_s00f9_77c0::MergeFaceBox(int face, float l, float t, float r, float b)
{
    if (mFaceBox[face].IsEmpty())
        mFaceBox[face].Set(l, t, r, b);
    else
        mFaceBox[face].Merge(l, t, r, b);
}

// @ 0x00f986f0
int __fastcall FUN_00f986f0(TerrainSphere* self, void* dummy, int index)
{
    Vec4 zero = {0.0f, 0.0f, 0.0f, 0.0f};
    if (index < 0) {
        for (int i = 0; i < 6; ++i) {
            self->mTrail[i * 4 + 0] = zero.x;
            self->mTrail[i * 4 + 1] = zero.y;
            self->mTrail[i * 4 + 2] = zero.z;
            self->mTrail[i * 4 + 3] = zero.w;
        }
        return index;
    } else {
        float* p = &self->mTrail[index * 4];
        p[0] = zero.x;
        p[1] = zero.y;
        p[2] = zero.z;
        p[3] = zero.w;
        return (int)p;
    }
}

// @ 0x00f987f0
float __fastcall FUN_00f987f0(TerrainSphere* self, void* dummy)
{
    SP::cTerrainMapSet* m = self->mMap;
    return m->mWaterHeight * m->mMaxHeight + m->mRadius;
}

// @ 0x00f98800
void __fastcall FUN_00f98800(TerrainSphere* self, void* dummy, Vec3* out, Vec3* dir)
{
    float h = ((SP::cTerrainMapSet*)self->mMap)->GetHeightAt(*(const cSPVector3*)dir);
    const float eps = 1e-8f;
    const Vec3& d = *dir;
    float len2 = (float)((double)d.x * d.x + (double)d.y * d.y + (double)d.z * d.z);
    float inv = (float)(1.0 / sqrt((double)len2 + eps));
    Vec3 n;
    n.x = d.x * inv;
    n.y = d.y * inv;
    n.z = d.z * inv;
    out->x = n.x * h;
    out->y = n.y * h;
    out->z = n.z * h;
}

// @ 0x00f98890
void __fastcall FUN_00f98890(TerrainSphere* self, void* dummy, int unused, Vec3* p, float w)
{
    float x = p->x;
    float y = p->y;
    float z = p->z;
    _ReadWriteBarrier();
    Vec4 v = {x, y, z, w};
    self->mTarget = v;
}

// @ 0x00f988f0
void __fastcall FUN_00f988f0(TerrainSphere* self, void* dummy, int id)
{
    int i = 0;
    if (0 < (int)((char*)self->mDecalEnd - (char*)self->mDecalBegin) >> 2) {
        void** p = *(void** volatile*)&self->mDecalBegin;
        do {
            if (*p != 0) {
                _ReadWriteBarrier();
                if (*(int*)*p == id) {
                    ((RemoveDecalFn)(*(void***)self)[0xc0 / 4])(self, i);
                    return;
                }
            }
            ++i; ++p;
        } while (i < (int)((char*)self->mDecalEnd - (char*)self->mDecalBegin) >> 2);
    }
}

struct SkyFloat4 {
    float x, y, z, w;
    SkyFloat4() {}
    SkyFloat4(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
    SkyFloat4(const SkyFloat4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
static __forceinline SkyFloat4 operator-(SkyFloat4 a, const SkyFloat4& b)
{
    SkyFloat4 r(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
    return r;
}
static __forceinline SkyFloat4 operator+(SkyFloat4 a, const SkyFloat4& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    a.w += b.w;
    return a;
}
// from + (to - from) * t
static __forceinline SkyFloat4 Blend(const SkyFloat4& from, SkyFloat4 to, float t)
{
    SkyFloat4 delta(to - from);
    SkyFloat4 step(delta);
    step.x *= t;
    step.y *= t;
    step.z *= t;
    step.w *= t;
    return step + from;
}
struct SkyComponent { float value; };   // one of the four numbers of a SkyFloat4
// Sky settings of the scene record, at +0x2f4.
struct SkySettings {
    char pad000[0x58];
    SkyFloat4 base;                 // +0x58
    SkyFloat4 colours[6];           // +0x68
    float coneAngles[4];            // +0xc8, in degrees
    char pad0d8[0x138 - 0xd8];
    SkyFloat4 levels[2];            // +0x138
    char pad158[0x188 - 0x158];
    float transform[16];            // +0x188
    SkyFloat4 shape[4];             // +0x1c8
};
struct SkyTransform { float m[16]; };
struct SkyScene { char pad000[0x2f4]; SkySettings settings; };
// Shader constants of the sky and what changes them.
struct SkyConstants {
    char pad000[0x32c];
    float axisX, axisY, axisZ;      // +0x32c
    char pad338[0x4f8 - 0x338];
    SkyFloat4 axis;                 // +0x4f8
    SkyFloat4 levels[2];            // +0x508
    SkyFloat4 light;                // +0x528
    SkyFloat4 shape[4];             // +0x538
    SkyFloat4 base;                 // +0x578
    SkyFloat4 colour2;              // +0x588
    SkyFloat4 colour1;              // +0x598
    SkyFloat4 colour0;              // +0x5a8
    SkyFloat4 colour5;              // +0x5b8
    SkyFloat4 colour4;              // +0x5c8
    SkyFloat4 colour3;              // +0x5d8
    SkyFloat4 cone;                 // +0x5e8
    SkyTransform transform;         // +0x5f8
    char pad638[0x6c8 - 0x638];
    SkyFloat4 level;                // +0x6c8
    char pad6d8[0xa1c - 0x6d8];
    float offsets[7];               // +0xa1c
    SkyFloat4 target;               // +0xa38
};
static __forceinline void Raise(float& value, float by) { value = by + value; }
static __forceinline void Lower(float& value, float by) { value -= by; }

// @ 0x00f98970
// Refreshes the sky's shader constants from the scene record, adds the debug offsets and blends the
// six colours toward the target.
__declspec(noinline) void SkyState::Update()
{
    SkyConstants& sky = *(SkyConstants*)this;
    const SkySettings* settings = &((SkyScene*)GetRecord())->settings;

    sky.levels[0] = settings->levels[0];
    sky.levels[1] = settings->levels[1];
    sky.light = *(const SkyFloat4*)GetLightVector();
    sky.shape[0] = settings->shape[0];
    sky.shape[1] = settings->shape[1];
    sky.shape[2] = settings->shape[2];
    sky.shape[3] = settings->shape[3];
    sky.base = settings->base;
    sky.colour0 = settings->colours[0];
    sky.colour1 = settings->colours[1];
    sky.colour2 = settings->colours[2];
    sky.colour3 = settings->colours[3];
    sky.colour4 = settings->colours[4];
    sky.colour5 = settings->colours[5];

    const float cos0 = cosf(settings->coneAngles[0] * 0.017453292f);
    const float cos1 = cosf(settings->coneAngles[1] * 0.017453292f);
    const float cos2 = cosf(settings->coneAngles[2] * 0.017453292f);
    const float cos3 = cosf(settings->coneAngles[3] * 0.017453292f);
    const float inner = 1.0f / (cos2 - cos3);
    const float outer = 1.0f / (cos0 - cos1);
    const SkyFloat4 axis(sky.axisX, sky.axisY, sky.axisZ, cos2);
    // the direction is copied whole and the cosine by its index
    int w = 3;
    (Vec3&)sky.axis = (const Vec3&)axis;
    ((SkyComponent*)&sky.axis)[w] = ((const SkyComponent*)&axis)[w];
    const float outerBias = 0.0f - outer * cos1;
    const float innerBias = 0.0f - inner * cos3;
    sky.cone = SkyFloat4(outer, inner, outerBias, innerBias);

    sky.transform = *(const SkyTransform*)settings->transform;
    sky.level = sky.levels[1];

    Raise(sky.shape[0].x, sky.offsets[0]);
    Raise(sky.levels[1].w, sky.offsets[1]);
    sky.level.w += sky.offsets[1];
    Lower(sky.shape[3].x, sky.offsets[2]);
    Raise(sky.shape[2].x, sky.offsets[3]);
    Raise(sky.shape[2].y, sky.offsets[4]);
    Raise(sky.shape[2].w, sky.offsets[5]);
    Raise(sky.shape[0].z, sky.offsets[6]);

    if (sky.target.w < 1.0f) {
        const SkyFloat4& target = sky.target;
        const float amount = 1.0f - sky.target.w;
        sky.colour0 = Blend(settings->colours[0], target, amount);
        sky.colour1 = Blend(settings->colours[1], target, amount);
        sky.colour2 = Blend(settings->colours[2], target, amount);
        sky.colour3 = Blend(settings->colours[3], target, amount);
        sky.colour4 = Blend(settings->colours[4], target, amount);
        sky.colour5 = Blend(settings->colours[5], target, amount);
    }
}

// @ 0x00f992e0
void __fastcall FUN_00f992e0(TerrainSphere* self, void* dummy)
{
    char* rec = ((GetRecordFn)(*(void***)self)[0x10 / 4])(self);
    SkyLightBlock* r = (SkyLightBlock*)(rec + 0x2f4);
    const float kDegToRad = 0.017453292f;

    float c1 = (float)cos(r->mConeAngle[1] * kDegToRad);
    float c2 = (float)cos(r->mConeAngle[2] * kDegToRad);
    float c3 = (float)cos(r->mConeAngle[3] * kDegToRad);
    float invA = 1.0f / (c2 - c3);
    float c0 = (float)cos(r->mConeAngle[0] * kDegToRad);

    float invB = 1.0f / (c0 - c1);
    Vec4 direction = { self->mConeX, self->mConeY, self->mConeZ, c2 };
    self->mCone.mDirection = direction;
    Vec4 falloff = { invB, invA, -(invB * c1), -(invA * c3) };
    self->mCone.mFalloff = falloff;
    self->mCone.mBlockA = r->mBlocks[0];
    self->mCone.mBlockB = r->mBlocks[1];
    self->mCone.mBlockC = r->mBlocks[2];
    self->mCone.mBlockD = r->mBlocks[3];
    self->mCone.mBlockE = r->mBlocks[4];
    self->mCone.mBlockF = r->mBlocks[5];
    self->mCone.mBlockG = r->mBlocks[6];
}

inline void SP::cMWModel::AddToWorld() { mWorld->SetInWorld(this, true); }
inline void SP::cMWModel::RemoveFromWorld() { mWorld->SetInWorld(this, false); }
inline float VectorLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// @ 0x00f99520
__declspec(noinline) void TerrainSphere::PinModelsToTerrain()
{
    float waterRadius = mMap->mWaterHeight * mMap->mMaxHeight + mMap->mRadius;
    int count = (int)mModels.size();

    for (int i = 0; i < count; ++i) {
        if (mModels[i] != 0 && (mModels[i]->mFlags[0] & 1)) {
            cSPVector3 position = mModels[i]->mTransform.mTranslation;
            float length = VectorLength(position);
            if (length > 1e-6) {
                float height = GetMapSet()->GetHeightAt(position);
                if (mAllowUnderwaterModels || height >= waterRadius) {
                    float scale = height / length;
                    position.x *= scale;
                    position.y *= scale;
                    position.z *= scale;
                    mModels[i]->mTransform.SetTranslation(position);
                    mModels[i]->AddToWorld();
                } else {
                    mModels[i]->RemoveFromWorld();
                }
            } else {
                mModels[i]->RemoveFromWorld();
            }
        }
    }
}

// ---- items of slice s00f99680 begin
namespace s00f99680 {









struct RVtxDesc { uint8_t pad0[0xf]; uint8_t mStride; uint8_t GetStride() const { return mStride; } };
} struct VertexBufferRaw { unsigned int FUN_011f3620(unsigned int lockFlags, unsigned int offset, unsigned int size); }; namespace s00f99680 {
struct RVtxBuf;
struct VertexLock { uint8_t* mpData; RVtxBuf* mpBuffer; };
struct RVtxBuf {
    RVtxDesc* mpDesc; uint32_t mUnused, mBase, mNumVerts;
    __forceinline void* D3D9Lock(uint32_t a, uint32_t b, uint32_t c) { return (void*)((VertexBufferRaw*)this)->FUN_011f3620(a, b, c); }   // 0x011f3620
    // rw::graphics::VertexBuffer::Lock inlined: a count of 0 locks the whole buffer.
    RVtxBuf* Lock(uint32_t flags, VertexLock& lock, uint32_t startVertex = 0, uint32_t numVertices = 0)
    {
        if (numVertices == 0)
            numVertices = mNumVerts;
        void* data = D3D9Lock(flags, (startVertex ? mBase + startVertex : mBase) * mpDesc->GetStride(), mpDesc->GetStride() * numVertices);
        if (!data)
            return 0;
        lock.mpData = (uint8_t*)data;
        lock.mpBuffer = this;
        return this;
    }
    __forceinline void* Unlock() { return ((rw::graphics::VertexBuffer*)this)->Unlock(); }   // 0x011f36a0
};
struct RIdxBuf {
    __forceinline int Lock(uint32_t a, void** out) { return ((IBuf*)this)->Lock(a, out); }   // 0x011f4f20
    __forceinline void* Unlock(void** out) { return ((IBuf*)this)->Unlock(out); }   // 0x011f4fd0
};
__forceinline void* GetVertexDescriptor(const char* name) { return (void*)FUN_007c3af0(name); }   // 0x007c3af0
void* __cdecl CreateVertexBuffer(void* desc, int count, int a, int b);              // 0x00762b70
void* __cdecl CreateIndexBuffer(void* desc, int a, int count, int b, int c, int d); // 0x00762c60
extern void* g_vdStrt2f; extern void* g_vdMain; extern void* g_vdCombo;
extern RVtxBuf* g_vb; extern RIdxBuf* g_ib; extern void* g_vbSkirt;
extern char g_idxDesc;


#define VIRT(n) virtual void v##n();
struct IRefObj32 {
    virtual void AddRef(); virtual void Release(); VIRT(2)
    virtual void SetMode(int); VIRT(4) VIRT(5) VIRT(6) VIRT(7) VIRT(8) VIRT(9) VIRT(10) VIRT(11) VIRT(12)
    VIRT(13) VIRT(14) VIRT(15) VIRT(16) VIRT(17) VIRT(18) VIRT(19) VIRT(20)
    VIRT(21) VIRT(22) VIRT(23) VIRT(24) VIRT(25) VIRT(26) VIRT(27) VIRT(28) VIRT(29) VIRT(30)
    virtual void Update();
};
struct IEffects { VIRT(0) VIRT(1) VIRT(2) VIRT(3) VIRT(4) VIRT(5) VIRT(6) VIRT(7) VIRT(8)
    VIRT(9) VIRT(10) VIRT(11) VIRT(12) VIRT(13) VIRT(14) VIRT(15) VIRT(16) VIRT(17) VIRT(18) VIRT(19)
    virtual void Remove(int); };
__forceinline IEffects* EffectsManager() { return (IEffects*)SP::EffectsManager(); }   // 0x0067ddd0
struct IManager67 { VIRT(0) VIRT(1) VIRT(2) VIRT(3) VIRT(4) VIRT(5) VIRT(6) VIRT(7) VIRT(8)
    VIRT(9) VIRT(10) VIRT(11) VIRT(12) VIRT(13) VIRT(14) VIRT(15) VIRT(16) VIRT(17) VIRT(18) VIRT(19)
    VIRT(20) VIRT(21) VIRT(22) VIRT(23) VIRT(24) VIRT(25) VIRT(26) VIRT(27) VIRT(28) VIRT(29) VIRT(30)
    virtual void Update(int); };
__forceinline IManager67* GetManager67() { return (IManager67*)SP::Renderer_0067dd50(); }   // 0x0067dd50
struct cTerrainMapSet { __forceinline float GetHeightAt(const float* pos) { return ((SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)pos); } };
struct cPlanetData { uint8_t pad0[0x34]; float f34, f38, f3c; };
struct cTerrainStateMgr { uint8_t pad0[0x5b0]; void* mpProps; };
struct Property {
    void* mpData; uint32_t pad4[3]; uint8_t mFlags, pad11; uint16_t mType;
    __forceinline int* GetInt() { return ((const EA::Variant*)this)->GetInt(); }   // 0x0041e990
};
struct IPropListA {
    VIRT(0) virtual void Release(); VIRT(2) VIRT(3) VIRT(4) VIRT(5) VIRT(6)
    virtual bool HasProperty(uint32_t id); VIRT(8) VIRT(9)
    virtual Property* GetProperty(uint32_t id);
};
struct IPropListB { VIRT(0) VIRT(1) VIRT(2) VIRT(3) VIRT(4) VIRT(5) VIRT(6) VIRT(7) VIRT(8)
    virtual bool GetProperty(uint32_t id, Property** out); };
struct cWeatherManager { void SetCloudTypeA(int v); void SetCloudTypeB(int v); };
} namespace TE { struct cEditor_s00f99680 { bool IsAllWorkDone(); }; } namespace s00f99680 {
struct cEditor_s00f99680 { __forceinline bool IsActive() { return ((::TE::cEditor_s00f99680*)this)->IsAllWorkDone(); } };       // 0x00f699b0
__forceinline void* __cdecl TerrainEditor() { return SP::TerrainEditor(); }             // 0x00f48a70
struct cJob { __forceinline int Cancel(int a) { return ((SP::cJob*)this)->Cancel(a != 0); } __forceinline int Release() { return ((SP::cJob*)this)->Release(); } };
struct cDirectPropertyList_s00f99680 { __forceinline bool GetDescription(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->BoolProp(id); } };
#define g_AppProperties99680 (*(s00f99680::cDirectPropertyList_s00f99680**)&::SP::sAppProperties)
struct Rect { float left, top, right, bottom; };
struct float3 { float x, y, z; };

static __forceinline const float* PropPtr(Property* pr)
{
    uint16_t t = pr->mType;
    if (t == 0xd || t == 0x10) {
        if (pr->mFlags & 0x30)
            return (const float*)pr->mpData;
        return (const float*)((t != 0) ? (void*)pr : (void*)0);
    }
    return &kDefaultFloatValue;
}

struct cTerrainSphere {
    VIRT(0) VIRT(1) VIRT(2)
    virtual cTerrainMapSet* GetMapSet(); virtual void v04(); VIRT(5)
    virtual void v06(const float3* v); virtual void v07(const float3* n);
    VIRT(8) VIRT(9) VIRT(10) VIRT(11)
    virtual bool v12(); VIRT(13) VIRT(14)
    virtual bool v15(int a); VIRT(16) VIRT(17) VIRT(18)
    virtual bool v19(int a); virtual void v20(int a);
    VIRT(21) VIRT(22) VIRT(23) VIRT(24)
    virtual void v25(int a, int b); VIRT(26) VIRT(27) VIRT(28) VIRT(29) VIRT(30)
    virtual void v31();
    uint32_t mPad04, mPad08;
    IRefObj32* mpEditor; int mEd10, mEd14, mEd18, mEd1C;
    SP::cViewer* mpViewer; uint8_t mEditorOn, mPad25[3];
    IPropListB* mpConfig28; cPlanetData* mpPlanet;
    uint8_t mPad30[0x1d4 - 0x30]; int mDim;
    uint8_t mPad1d8[0x20c - 0x1d8]; cTerrainStateMgr* mpStateMgr; cWeatherManager* mpWeather;
    uint8_t mPad214[0x34c - 0x214];
    float mPropA, mPropB, mPropC, mPropD, mPropE;
    uint8_t mPad360[0x36c - 0x360]; int mFaceBase; uint8_t mFlag370, mPad371[3];
    Rect mRects[4][6]; uint8_t mFlag4F4, mPad4f5[0x894 - 0x4f5];
    cJob* mpJob894; uint8_t mPad898[0x8a4 - 0x898]; int mJobId8a4;
    uint8_t mPad8a8[0x8d8 - 0x8a8]; IRefObj32* mpP8d8; IRefObj32* mpP8dc; IRefObj32* mpP8e0;
    // Reads the buffer index anew on every call: retail loads it twice in GrowHeightUpdateBBox.
    __forceinline Rect& BackBox(int face) { return mRects[1 - *(volatile int*)&mFaceBase][face]; }
    void GrowHeightUpdateBBox(int face, const Rect& rect);
    void FUN_00f99ba0(int face);
};

} // namespace s00f99680

// @ 0x00f99680
__declspec(noinline) void __fastcall FUN_00f99680_moved(void* self_)
{
    namespace ns = s00f99680;
    ns::cTerrainSphere* self = (ns::cTerrainSphere*)self_;
    bool compressed = g_AppProperties99680->GetDescription(0x563886e);
    ns::g_vdStrt2f = ns::GetVertexDescriptor("STRT2F");
    ns::g_vdMain = ns::GetVertexDescriptor(compressed ? "V4BC4B" : "V4B");
    ns::g_vdCombo = ns::GetVertexDescriptor(compressed ? "V4BC4BSTRT2F" : "V4BSTRT2F");

    int dim = self->mDim;
    int vertDim = dim + 3;
    int indexCount = 6 * dim * dim;
    ns::g_vb = (ns::RVtxBuf*)ns::CreateVertexBuffer(ns::g_vdStrt2f, vertDim * vertDim, 0, 0);
    ns::VertexLock vertexLock;
    ns::g_vb = ns::g_vb->Lock(2, vertexLock);
    if (ns::g_vb) {
        float texel = 1.0f / (float)dim;
        float lo = -0.125f * texel;
        float hi = 0.125f * texel + 1.0f;
        uint8_t* vertex = vertexLock.mpData;
        uint32_t stride = vertexLock.mpBuffer->mpDesc->mStride;
        for (int row = 0; row < vertDim; ++row) {
            float v = SseClamp((float)(row - 1) / (float)dim, lo, hi);
            for (int column = 0; column < vertDim; ++column) {
                float u = SseClamp((float)(column - 1) / (float)dim, lo, hi);
                ((float*)vertex)[0] = u;
                ((float*)vertex)[1] = v;
                vertex += stride;
            }
        }
        ns::g_vb->Unlock();
    }

    ns::g_ib = (ns::RIdxBuf*)ns::CreateIndexBuffer(&ns::g_idxDesc, 1, indexCount, 8, 4, 0);
    rw::graphics::IndexBuffer::Locked indexLock;
    if (ns::g_ib->Lock(2, (void**)&indexLock)) {
        uint16_t* index = (uint16_t*)indexLock.indices;
        for (int column = 1; column <= dim; ++column) {
            int next = column + vertDim;
            for (int row = 1; row <= dim; ++row) {
                uint16_t corner = (uint16_t)next;
                *index++ = corner + 1;
                *index++ = corner + vertDim + 1;
                *index++ = corner + vertDim;
                *index++ = corner + vertDim;
                *index++ = corner;
                *index++ = corner + 1;
                next += vertDim;
            }
        }
        ns::g_ib->Unlock((void**)&indexLock);
    }
    ns::g_vbSkirt = ns::CreateVertexBuffer(ns::g_vdStrt2f, 3, 0, 0);
}

// @ 0x00f998f0
__declspec(noinline) void __fastcall FUN_00f998f0_moved(void* self_)
{
    namespace ns = s00f99680;
    ns::cTerrainSphere* self = (ns::cTerrainSphere*)self_;
    if (self->mpP8e0) self->mpP8e0->SetMode(0);
    self->mpP8d8->SetMode(2);
    ns::EffectsManager()->Remove(0xd0a45522);
    if (self->mpP8d8) { ns::IRefObj32* p = self->mpP8d8; self->mpP8d8 = 0; p->Release(); }
    if (self->mpP8dc) self->mpP8dc->Update();
    if (self->mpP8dc) { ns::IRefObj32* p = self->mpP8dc; self->mpP8dc = 0; p->Release(); }
}

// @ 0x00f99980
void __fastcall FUN_00f99980_moved(void* self_)
{
    namespace ns = s00f99680;
    ns::cTerrainSphere* self = (ns::cTerrainSphere*)self_;
    if (self->mJobId8a4 != -1)
        ns::GetManager67()->Update(self->mJobId8a4);
    self->mJobId8a4 = -1;
    if (self->mpJob894) {
        self->mpJob894->Cancel(1);
        if (self->mpJob894) {
            ns::cJob* j = self->mpJob894;
            self->mpJob894 = 0;
            j->Release();
        }
    }
}

struct il2c_vc0_s00f999e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19(int);
};
struct il2c_vc1_s00f999e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
// @ 0x00f999e0
bool __fastcall FUN_00f999e0_moved(void* self_)
{
    bool t1010;
    bool t1045;
    if ((unsigned char)((int)((::TE::cEditor_s00f99680*)(int)((int(__cdecl*)(...))&FUN_00f48a70)())->IsAllWorkDone()) == (unsigned char)0) {
        t1010 = false;
        return t1010;
    }
    int t1015 = (int)((il2c_vc0_s00f999e0*)self_)->s19(7);
    if ((unsigned char)t1015 != (unsigned char)0) {
        t1010 = false;
        return t1010;
    }
    if (*(unsigned char*)((char*)self_ + 880) != (unsigned char)t1015) {
        t1010 = false;
        return t1010;
    }
    if ((unsigned char)((int)((il2c_vc1_s00f999e0*)(int)self_)->s12()) == (unsigned char)0) {
        t1010 = false;
        return t1010;
    }
    if (*(unsigned char*)((char*)self_ + 1268) == 0) {
        t1010 = false;
        return t1010;
    }
    int t1025 = 0;
    int t1026 = (int)self_ + 1080;
    do {
        int t1027 = 0;
        int t1028 = t1026 + (-192);
        do {
            if (!(*(float*)((char*)t1028 - 4) == *(float*)((char*)t1028 + 4))) {
                if (*(float*)t1028 != *(float*)((char*)t1028 + 8)) {
                    t1045 = false;
                    return t1045;
                }
            }
            t1027 = t1027 + 1;
            t1028 = t1028 + 96;
        } while (t1027 < 2);
        if (!(*(float*)((char*)t1026 - 4) == *(float*)((char*)t1026 + 4))) {
            if (*(float*)t1026 != *(float*)((char*)t1026 + 8)) {
                t1045 = false;
                return t1045;
            }
        }
        if (!(*(float*)((char*)t1026 + 92) == *(float*)((char*)t1026 + 100))) {
            if (*(float*)((char*)t1026 + 96) != *(float*)((char*)t1026 + 104)) {
                t1045 = false;
                return t1045;
            }
        }
        t1025 = t1025 + 1;
        t1026 = t1026 + 16;
    } while (t1025 < 6);
    return true;
    t1045 = false;
    return t1045;
}

static __forceinline float LesserOf(float a, float b) { return b > a ? a : b; }
static __forceinline float GreaterOf(float a, float b) { return a > b ? a : b; }
static __forceinline bool IsEmpty(const s00f99680::Rect& r) { return r.left == r.right || r.top == r.bottom; }

// SP::cTerrainSphere::GrowHeightUpdateBBox: adds a rectangle to the changed area of one face of the back buffer.
// @ 0x00f99ac0
void s00f99680::cTerrainSphere::GrowHeightUpdateBBox(int face, const Rect& rect)
{
    Rect& old = BackBox(face);
    if (IsEmpty(old)) {
        old.left = rect.left;
        old.top = rect.top;
        old.right = rect.right;
        old.bottom = rect.bottom;
    } else {
        Rect& box = BackBox(face);
        box.left = LesserOf(box.left, rect.left);
        box.top = LesserOf(box.top, rect.top);
        box.right = GreaterOf(box.right, rect.right);
        box.bottom = GreaterOf(box.bottom, rect.bottom);
    }
}

// SP::cTerrainSphere::FillHeightUpdateBBox: marks one face (or, below 0, all six) of the back buffer as wholly changed.
// @ 0x00f99ba0
__declspec(noinline) void s00f99680::cTerrainSphere::FUN_00f99ba0(int face)
{
    if (face < 0) {
        for (int i = 0; i < 6; i++) {
            Rect& r = mRects[1 - mFaceBase][i];
            r.left   = 0.0f;
            r.top    = 0.0f;
            r.right  = 1.0f;
            r.bottom = 1.0f;
        }
    } else {
        Rect& r = mRects[1 - mFaceBase][face];
        r.left   = 0.0f;
        r.top    = 0.0f;
        r.right  = 1.0f;
        r.bottom = 1.0f;
    }
}

// @ 0x00f99d20
__declspec(noinline) void __fastcall FUN_00f99d20_moved(void* self_)
{
    namespace ns = s00f99680;
    ns::cTerrainSphere* self = (ns::cTerrainSphere*)self_;
    ns::IPropListA* p = (ns::IPropListA*)self->mpStateMgr->mpProps;
    if (p) p->v0();
    if (p->HasProperty(0xaf5d98bd)) self->mPropA = *ns::PropPtr(p->GetProperty(0xaf5d98bd));
    if (p->HasProperty(0xbc2b0f4a)) self->mPropB = *ns::PropPtr(p->GetProperty(0xbc2b0f4a));
    if (p->HasProperty(0x931d52b2)) self->mPropC = *ns::PropPtr(p->GetProperty(0x931d52b2));
    if (p->HasProperty(0x93cab73f)) self->mPropD = *ns::PropPtr(p->GetProperty(0x93cab73f));
    if (p->HasProperty(0x1a2b977)) self->mPropE = *ns::PropPtr(p->GetProperty(0x1a2b977));
    p->Release();
}

// @ 0x00f99f20
struct TS_s00f99f20 {
    uint32_t pad0[3];                       // +0x00 .. +0x0b
    s00f99680::IRefObj32* mpEditor;         // +0x0c
    int mEd10, mEd14, mEd18, mEd1C;         // +0x10 .. +0x1c
    SP::cViewer* mpViewer; // +0x20
    uint8_t mEditorOn;                      // +0x24
    void FUN_00f99f20(s00f99680::IRefObj32* p, int a, int b, int* v);
};
__declspec(noinline) void TS_s00f99f20::FUN_00f99f20(s00f99680::IRefObj32* p, int a, int b, int* v)
{
    namespace ns = s00f99680;
    if (mEditorOn) return;
    ns::IRefObj32* old = mpEditor;
    if (p != old) {
        if (p) p->AddRef();
        mpEditor = p;
        if (old) old->Release();
    }
    mEd10 = a; mEd14 = b; mEd18 = v[0]; mEd1C = v[1];
    mpViewer = new("Graphics", 0, 0, 0, 0) SP::cViewer;
    mpViewer->Init(true);
    mpViewer->SetViewWindow(g_fHalf, g_fHalf);
    mpViewer->SetNearClip(1.0f);
    mpViewer->SetFarClip(kTwo);
    mEditorOn = 1;
}

__forceinline void GeomHandlerOps::FUN_00f99f20(void* a2, int a3, int a4, void* a5) { ((TS_s00f99f20*)this)->FUN_00f99f20((s00f99680::IRefObj32*)a2, a3, a4, (int*)a5); }
__forceinline void cTerrainSphere_s00fa_9300::ResetFaceState(int a) { ((s00f99680::cTerrainSphere*)this)->FUN_00f99ba0(a); }

// @ 0x00f99ff0
void __fastcall FUN_00f99ff0_moved(void* self_)
{
    namespace ns = s00f99680;
    ns::cTerrainSphere* self = (ns::cTerrainSphere*)self_;
    if (!self->mEditorOn) return;
    if (self->mpViewer) {
        self->mpViewer->Shutdown();
        SP::cViewer* v = self->mpViewer;
        if (v) {
            v->~cViewer();
            operator delete(v);
        }
        self->mpViewer = 0;
    }
    if (self->mpEditor) {
        ns::IRefObj32* p = self->mpEditor;
        self->mpEditor = 0;
        p->Release();
    }
    self->mEditorOn = 0;
}

// Vector helpers of the impostor mesh.
typedef rw::math::fpu::Vector3Template<float, 0> ImpostorVector;
static __forceinline ImpostorVector Scaled(const cSPVector3& v, float s)
{
    ImpostorVector r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline ImpostorVector DividedBy(const cSPVector3& v, float divisor)
{
    const float inverse = 1.0f / divisor;
    ImpostorVector r;
    r.x = v.x * inverse;
    r.y = v.y * inverse;
    r.z = v.z * inverse;
    return r;
}
static __forceinline const float& HigherOf(const float& a, const float& b) { return a < b ? b : a; }
static __forceinline float LengthSquared(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
// Moves the first and the last grid line of a face slightly inwards.
static __forceinline void InsetEdge(float& value, int i)
{
    if (i == 0)
        value += g_angleEpsilon;
    else if (i == 16)
        value -= kPermEpsilon;
}
// The builder that takes the impostor mesh vertex by vertex.
struct ImpostorMeshBuilder {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void Begin();                             // +0x0c
    virtual void End();                               // +0x10
    virtual void v14();
    virtual void AddPosition(const cSPVector3& position);   // +0x18
    virtual void AddNormal(const cSPVector3& normal);       // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void SetName(const wchar_t* name);        // +0x3c
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void SetFlags(int flags);                 // +0x4c
    virtual void BeginFace(int kind);                 // +0x50
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void AddIndex(int stream, int index);     // +0x64
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void EndFace();                           // +0x7c
};

// Adds a cube of 6 by 16 by 16 quads, pushed out to a sphere, to the mesh; with terrain, at the height of the land or the sea.
// @ 0x00f9a040
void cTerrainSphere_s00fa_86c0::BuildImpostorMesh(IMeshBuilder* mesh, const wchar_t* name, float scale, bool terrain)
{
    s00f99680::cTerrainSphere* self = (s00f99680::cTerrainSphere*)this;
    ImpostorMeshBuilder* builder = (ImpostorMeshBuilder*)mesh;
    const cSPVector3 low = cSPVector3(-scale, -scale, -scale);
    const float step = (scale + scale) / 16.0f;

    builder->Begin();
    builder->SetName(name);
    builder->SetFlags(0);

    for (int face = 0; face < 6; ++face) {
        cSPVector3 corner(low);
        int outer = 0, inner = 1, fixed = 2;
        if (face == 1) {
            corner = cSPVector3(scale, low.y, low.z);
            outer = 1;
            inner = 2;
            fixed = 0;
        } else if (face == 2) {
            corner = cSPVector3(low.x, low.y, scale);
            outer = 0;
            inner = 1;
            fixed = 2;
        } else if (face == 3) {
            corner = low;
            outer = 2;
            inner = 1;
            fixed = 0;
        } else if (face == 4) {
            corner = cSPVector3(low.x, scale, low.z);
            outer = 0;
            inner = 2;
            fixed = 1;
        } else if (face == 5) {
            corner = low;
            outer = 0;
            inner = 2;
            fixed = 1;
        }

        cSPVector3 point;
        for (int i = 0; i <= 16; ++i) {
            (&point.x)[outer] = (float)i * step + (&corner.x)[outer];
            InsetEdge((&point.x)[outer], i);
            (&point.x)[fixed] = (&corner.x)[fixed];
            for (int j = 0; j <= 16; ++j) {
                (&point.x)[inner] = (float)j * step + (&corner.x)[inner];
                InsetEdge((&point.x)[inner], j);
                const cSPVector3 normal(DividedBy(point, sqrtf(LengthSquared(point))));
                if (terrain) {
                    const float height = self->GetMapSet()->GetHeightAt(&normal.x);
                    const float level = self->mpPlanet->f3c * self->mpPlanet->f38 + self->mpPlanet->f34;
                    builder->AddPosition(Scaled(normal, HigherOf(height, level) * scale / 500.0f));
                } else {
                    builder->AddPosition(Scaled(normal, scale));
                }
                builder->AddNormal(normal);
            }
        }

        for (int row = 0; row < 16; ++row) {
            for (int column = 0; column < 16; ++column) {
                const int first = face * (17 * 17) + row * 17 + column;
                builder->BeginFace(4);
                if (face != 0 && face != 4) {
                    builder->AddIndex(3, first + 1);
                    builder->AddIndex(3, first);
                    builder->AddIndex(3, first + 17);
                    builder->AddIndex(3, first + 17);
                    builder->AddIndex(3, first + 18);
                    builder->AddIndex(3, first + 1);
                } else {
                    builder->AddIndex(3, first + 17);
                    builder->AddIndex(3, first);
                    builder->AddIndex(3, first + 1);
                    builder->AddIndex(3, first + 1);
                    builder->AddIndex(3, first + 18);
                    builder->AddIndex(3, first + 17);
                }
                builder->EndFace();
            }
        }
    }
    builder->End();
}

// @ 0x00f9a590
void __fastcall FUN_00f9a590_moved(void* self_)
{
    namespace ns = s00f99680;
    ns::cTerrainSphere* self = (ns::cTerrainSphere*)self_;
    ns::IPropListB* p = self->mpConfig28;
    if (p) {
        ns::Property* prop;
        if (p->GetProperty(0x3b4de49, &prop)) {
            if (prop->mType == 9) {
                int n = *prop->GetInt();
                self->mpWeather->SetCloudTypeA(n);
            }
        }
    }
    p = self->mpConfig28;
    if (p) {
        ns::Property* prop;
        if (p->GetProperty(0x60a0a5c, &prop)) {
            if (prop->mType == 9) {
                int* v = prop->GetInt();
                self->mpWeather->SetCloudTypeB(*v);
            }
        }
    }
}
// ---- items of slice s00f99680 end

// ---- lifted lift2il source for 0x00f9ee90 (see match/slices/s00f9ee90)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
struct il2c_vc3 { virtual void s0(); virtual void s1(); };
extern "C" { float gFloatMax = 3.402823466e+38f; }  // 0x015b1174


extern "C" int __cdecl FUN_007dad80(...);
extern "C" int __cdecl FUN_007dae20(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int);

// @ 0x00f9ee90
extern "C" void __fastcall FUN_00f9ee90(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int v_l20;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int v_l12[3];
    int t1026;
    int t1027;
    float t1035;
    int t1037;
    int t1038;
    int v_l16;
    int t1039;
    int t1043;
    float t1048;
    int t1049;
    t1005 = (int)((int)(self));
    t1006 = (int)SP::EffectsManager();
    t1009 = (int)(t1006);
    t1010 = (int)FUN_007dad80((unsigned int)(t1009));
    t1013 = (int)((int)&v_l20);
    t1014 = (int)(t1010);
    t1015 = 0;
    v_l20 = (int)(t1015);
    t1018 = (int)(t1014);
    t1019 = (int)((il2c_vc0*)(t1018))->s2((int)((int)(-204489920)), (int)(t1015), (int)(t1013));
    if ((unsigned char)(t1019) != (unsigned char)0) {
        t1022 = (int)(*(int*)((char*)(t1005) + 40));
        t1023 = (int)(*(int*)((char*)(t1022) + 12));
        t1024 = (int)(*(int*)((char*)(t1022) + 8));
        (*(int*)&v_l12[1]) = (int)(t1023);
        t1025 = (int)(*(int*)((char*)(t1022) + 16));
        (*(int*)&v_l12[0]) = (int)(t1024);
        t1026 = (int)(v_l20);
        (*(int*)&v_l12[1]) = (int)(t1025);
        t1027 = (int)((int)&v_l12);
        (*(int*)&v_l12[2]) = (int)(t1015);
        ((il2c_vc1*)(t1026))->s18(6, (int)(t1027), 3);
        t1035 = (float)((float)0);
        t1037 = (int)(v_l20);
        t1038 = (int)((int)&v_l16);
        t1039 = (int)(t1005);
        *(float*)&(v_l16) = (float)(t1035);
        t1043 = (int)FUN_007dae20((unsigned int)(t1014), (unsigned int)(t1037), (unsigned int)((int)((il2c_vc2*)(t1039))->s6()), (unsigned int)33, (float)((float)(gFloatMax)), (unsigned int)(t1009), (unsigned int)(t1038), (unsigned int)0, (unsigned int)0);
        if ((int)(a4) != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)(t1043);
        }
        if ((int)(a8) != (int)0) {
            t1048 = (float)((*(float*)&v_l16));
            *(float*)((char*)((int)(a8))) = (float)(t1048);
        }
    }
    t1049 = (int)(v_l20);
    if (t1049 != (int)0) {
        ((il2c_vc3*)(t1049))->s1();
    }
    return;
}

// ---- items of slice s00f9ee90 begin
namespace s00f9ee90 {

struct LockInfo { void* data; int rest[6]; };
struct Surface {
    int  Lock(int flags, int zero, LockInfo* out);   // 0x011ef750 ret 0xc
    void Unlock(LockInfo* out);                      // 0x011ef880 ret 4
};
struct SrcImage { char pad0[8]; int width; char pad1[4]; char* data; };
struct Elem16 { uint32_t w0, w1, key, w3; };
__forceinline void __cdecl FUN_00f9af30(Elem16* first, int a, int n, int b, Elem16 tmp, unsigned key) { ::FUN_00f9af30((::SortRec16*)first, a, n, b, *(::SortRec16*)&tmp, *(::SortLess16*)&key); } // 0x00f9af30

struct Matrix3_s00f9ee90 { float row0[3], row1[3], row2[3]; __forceinline void Assign(const Matrix3_s00f9ee90& m) { ((::rw_M33*)this)->Assign(*(const ::rw_M33*)&m); } };




struct cSPTransform_s00f9ee90 {
    uint16_t mFlags, mModCount; float mTranslation[3], mScale; Matrix3_s00f9ee90 mRotation;
    cSPTransform_s00f9ee90& operator=(const cSPTransform_s00f9ee90& o);  // 0x00537dc0
};
struct RefCounted {
    void* mpVtbl; void* mp04; volatile long mnRefCount;
    int Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
struct cViewerSub { int mDummy; __forceinline void Construct() { ((SP::cViewer*)this)->SP::cViewer::cViewer(); } __forceinline void Destruct() { ((SP::cViewer*)this)->~cViewer(); } }; // 0x007c3f70 / 0x007c4000
struct BlockHeader { int mnFlags; };
struct cTerrainSphere {
    virtual void v00();                 // vptr +0x000
    cViewerSub mViewer;                 // +0x004
    uint8_t pad00c[0x28 - 0x08];
    void* mpProps; void* mpPlanet;      // +0x028, +0x02c
    uint8_t pad030[0x110 - 0x30];
    uint8_t m111;                       // +0x110
    uint8_t pad111[0x178 - 0x111];
    cSPTransform_s00f9ee90 mTransform;  // +0x178
    int32_t m1b0, m1b4;                 // +0x1b0, +0x1b4
    RefCounted* mp1b8;                  // +0x1b8
    void* mp1bc; void* mp1c0; void* mp1c4; // +0x1bc
};

struct SortRec16_f9f810 { uint32_t w0, w1, key, w3; };
struct SortLess16_f9f810 {
    uint32_t mPad;
    bool operator()(const SortRec16_f9f810& a, const SortRec16_f9f810& b) const { return a.key < b.key; }
};
__forceinline void __cdecl FUN_00f9af30(SortRec16_f9f810* first, int top, int heap, int pos, SortRec16_f9f810 value, SortLess16_f9f810 compare) { ::FUN_00f9af30((::SortRec16*)first, top, heap, pos, *(::SortRec16*)&value, *(::SortLess16*)&compare); }
inline void PopHeap(SortRec16_f9f810* first, SortRec16_f9f810* last, SortLess16_f9f810 compare)
{
    SortRec16_f9f810 tempBottom(*(last - 1));
    *(last - 1) = *first;
    FUN_00f9af30(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}
struct Rec5 { float f[5]; };
struct Rec5Iter { Rec5* mp; Rec5Iter(Rec5* p) : mp(p) {} };
struct Rec5CIter { const Rec5* mp; };
struct SphereBlock {
    cSPTransform_s00f9ee90 mA; float m38, m3c, m40, m44, m48, m4c, m50, m54, m58, m5c;
    int m60, m64;
    SphereBlock* Init();                // 0x00f9f950
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

} // namespace s00f9ee90

// The effects world and an effect as 0x007dae20 names them (EA::Swarm::cIEffectsWorld, EA::Swarm::cIVisualEffect).
struct WorldObject;
struct SimObject;
int SP_RunOfflineWorld(WorldObject* world, SimObject* sim, int seed, unsigned int dtMs, float maxSeconds, int unused, float* outElapsed, char verbose, void* effectName);   // 0x007dae20
namespace SP { EA::Swarm::cIEffectsWorld* GetOfflineWorld(EA::Swarm::cIEffectsManager* pManager); }   // 0x007dad80

// The part of the terrain sphere that running its offline effects needs.
struct TerrainSphereView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual unsigned int GetScriptSeed() const;   // +0x18
    uint8_t pad04[0x28 - 4];
    SP::cPropertyList* mpDefinition;              // +0x28
};

// Holds the effect being run; handing out the slot releases the effect held before.
struct OfflineEffectRef {
    EA::Swarm::cIVisualEffect* mpObject;
    OfflineEffectRef() : mpObject(0) {}
    ~OfflineEffectRef() { if (mpObject) mpObject->Release(); }
    void Reset(EA::Swarm::cIVisualEffect* effect)
    {
        EA::Swarm::cIVisualEffect* const old = mpObject;
        mpObject = effect;
        if (old)
            old->Release();
    }
    EA::Swarm::cIVisualEffect** AsOutParam()
    {
        if (mpObject)
            Reset(0);
        return &mpObject;
    }
    operator EA::Swarm::cIVisualEffect*() const { return mpObject; }
    EA::Swarm::cIVisualEffect* operator->() const { return mpObject; }
};

static inline uint64_t EffectID(const Key& key)
{
    uint64_t id = key.mGroup;
    id <<= 32;
    id |= key.mInstance;
    return id;
}
static inline bool CreateEffect(EA::Swarm::cIEffectsWorld* world, const Key& key, EA::Swarm::cIVisualEffect** effect)
{
    return world->CreateVisualEffect(EffectID(key), effect);
}
static inline int RunOfflineEffect(EA::Swarm::cIEffectsWorld* world, EA::Swarm::cIVisualEffect* effect, unsigned int seed, EA::Swarm::cIEffectsManager* manager)
{
    return SP_RunOfflineWorld((WorldObject*)world, (SimObject*)effect, seed, 33, gFloatMax, (int)manager, 0, 0, 0);
}

// @ 0x00f9ef70
// Runs the offline effects of this planet's definition: every effect listed in property 0x06875cfd, then the
// standard one (0xf3cfbb40), which gets the definition's key as its identifier.
void cTerrainSphere141::SetParameter(void*)
{
    TerrainSphereView* self = (TerrainSphereView*)this;
    if (SP::App()->NumAppModes() == 0x01654c10)   // slot +0x38: the id of the active mode
        return;

    EA::Swarm::cIEffectsManager* manager = SP::EffectsManager();
    EA::Swarm::cIEffectsWorld* world = SP::GetOfflineWorld(manager);
    OfflineEffectRef effect;
    Key* keys;
    int count;
    SP::cPropertyList* definition = self->mpDefinition;
    if (FUN_006a0ae0(definition, 0x06875cfd, &count, &keys)) {
        for (int i = 0; i < count; ++i) {
            if (CreateEffect(world, keys[i], effect.AsOutParam()))
                RunOfflineEffect(world, effect, 0, manager);
        }
    }
    if (world->CreateVisualEffect(0xf3cfbb40u, effect.AsOutParam())) {
        const SP::cPropertyList* source = self->mpDefinition;
        const Key key = source->mKey;
        int identifier[3];
        identifier[0] = key.mInstance;
        identifier[1] = key.mGroup;
        identifier[2] = 1;
        effect->SetIntParams(EA::Swarm::cIVisualEffect::kParamIntUser2, identifier, 3);
        SP_RunOfflineWorld((WorldObject*)world, (SimObject*)(EA::Swarm::cIVisualEffect*)effect, self->GetScriptSeed(), 33, gFloatMax, (int)manager, 0, 0, 0);
    }
}

// @ 0x00f9f100
void* __fastcall FUN_00f9f100_moved(void* self_)
{
    namespace ns = s00f9ee90;
    ns::cTerrainSphere* self = (ns::cTerrainSphere*)self_;
    self->mViewer.Construct();
    self->mTransform.mFlags = 0;
    self->mTransform.mModCount = 0;
    self->mTransform.mTranslation[0] = gTerrainZeroVec[0];
    self->mTransform.mTranslation[1] = gTerrainZeroVec[1];
    self->mTransform.mTranslation[2] = gTerrainZeroVec[2];
    self->mTransform.mScale = C_1485720;
    self->mTransform.mRotation.Assign((*(const s00f9ee90::Matrix3_s00f9ee90*)g_Ident));
    self->m1b0 = -1; self->m1b4 = -1;
    self->mp1b8 = 0; self->mp1bc = 0; self->mp1c0 = 0; self->mp1c4 = 0;
    return self_;
}

// @ 0x00f9f1a0
void __fastcall FUN_00f9f1a0_moved(void* self_)
{
    namespace ns = s00f9ee90;
    void __cdecl operator_delete(void* p);  // 0x00f47380
    ns::cTerrainSphere* self = (ns::cTerrainSphere*)self_;
    if (self->mp1bc != 0 && ((ns::BlockHeader*)self->mp1bc - 1)->mnFlags != 0)
        operator_delete(self->mp1bc);
    if (self->mp1b8 != 0)
        self->mp1b8->Release();
    self->mViewer.Destruct();
}

// @ 0x00f9f200
bool __cdecl FUN_00f9f200(s00f9ee90::Surface* pSurface, const s00f9ee90::SrcImage* pImage, int nFace, const float* pRect)
{
    bool bCopied = false;
    s00f9ee90::LockInfo lock;
    if (pSurface->Lock(2, 0, &lock)) {
        const int nWidth = pImage->width;
        const int nLeft = SseFloorToInt((float)nWidth * pRect[0]);
        const int nRight = SseFloorToInt((float)nWidth * pRect[2]);
        const int nTop = SseFloorToInt((float)nWidth * pRect[1]);
        const int nBottom = SseFloorToInt((float)nWidth * pRect[3]);
        short* pTarget = (short*)lock.data;
        const short* pSource = (const short*)pImage->data + pImage->width * pImage->width * nFace;
        for (int y = nTop; y < nBottom; y++) {
            for (int x = nLeft; x < nRight; x++)
                pTarget[y * nWidth + x] = pSource[y * nWidth + x];
        }
        pSurface->Unlock(&lock);
        bCopied = true;
    }
    return bCopied;
}

// @ 0x00f9f360
bool __cdecl FUN_00f9f360(s00f9ee90::Surface* pSurface, const s00f9ee90::SrcImage* pImage, int nFace, const float* pRect)
{
    bool bCopied = false;
    s00f9ee90::LockInfo lock;
    if (pSurface->Lock(2, 0, &lock)) {
        const int nWidth = pImage->width;
        const int nLeft = SseFloorToInt((float)nWidth * pRect[0]);
        const int nRight = SseFloorToInt((float)nWidth * pRect[2]);
        const int nTop = SseFloorToInt((float)nWidth * pRect[1]);
        const int nBottom = SseFloorToInt((float)nWidth * pRect[3]);
        int* pTarget = (int*)lock.data;
        const int* pSource = (const int*)pImage->data + pImage->width * pImage->width * nFace;
        for (int y = nTop; y < nBottom; y++) {
            for (int x = nLeft; x < nRight; x++)
                pTarget[y * nWidth + x] = pSource[y * nWidth + x];
        }
        pSurface->Unlock(&lock);
        bCopied = true;
    }
    return bCopied;
}

// @ 0x00f9f4c0
bool __cdecl FUN_00f9f4c0(s00f9ee90::Surface* pSurface, const s00f9ee90::SrcImage* pImage, int nFace, const float* pRect)
{
    bool bCopied = false;
    s00f9ee90::LockInfo lock;
    if (pSurface->Lock(2, 0, &lock)) {
        const int nWidth = pImage->width;
        const int nLeft = SseFloorToInt((float)nWidth * pRect[0]);
        const int nRight = SseFloorToInt((float)nWidth * pRect[2]);
        const int nTop = SseFloorToInt((float)nWidth * pRect[1]);
        const int nBottom = SseFloorToInt((float)nWidth * pRect[3]);
        char* pTarget = (char*)lock.data;
        const char* pSource = pImage->data + pImage->width * pImage->width * nFace;
        for (int y = nTop; y < nBottom; y++) {
            for (int x = nLeft; x < nRight; x++)
                pTarget[y * nWidth + x] = pSource[y * nWidth + x];
        }
        pSurface->Unlock(&lock);
        bCopied = true;
    }
    return bCopied;
}

// @ 0x00f9f7b0
void __cdecl FUN_00f9f7b0_moved(s00f9ee90::Elem16* first, s00f9ee90::Elem16* last, unsigned key)
{
    int n = (int)(last - first);
    if (n < 2) return;
    int i = ((n - 2) >> 1) + 1;
    do {
        --i;
        s00f9ee90::Elem16 tmp = first[i];
        s00f9ee90::FUN_00f9af30(first, i, n, i, tmp, key);
    } while (i != 0);
}

// @ 0x00f9f810
void __cdecl FUN_00f9f810_moved(s00f9ee90::SortRec16_f9f810* first,
                          s00f9ee90::SortRec16_f9f810* last,
                          s00f9ee90::SortLess16_f9f810 compare)
{
    for (; (last - first) > 1; --last)
        s00f9ee90::PopHeap(first, last, compare);
}

// @ 0x00f9f8f0
s00f9ee90::Rec5Iter __cdecl FUN_00f9f8f0_moved(s00f9ee90::Rec5CIter src,
                                         s00f9ee90::Rec5CIter srcEnd,
                                         s00f9ee90::Rec5* dst)
{
    s00f9ee90::Rec5Iter out(dst);
    for (; src.mp != srcEnd.mp; ++src.mp, ++out.mp) {
        const s00f9ee90::Rec5& s = *src.mp;
        if (s00f9ee90::Rec5* d = out.mp) {
            d->f[0] = s.f[0]; d->f[1] = s.f[1]; d->f[2] = s.f[2];
            d->f[3] = s.f[3]; d->f[4] = s.f[4];
        }
    }
    return out;
}

// @ 0x00f9f950
s00f9ee90::SphereBlock* s00f9ee90::SphereBlock::Init()
{
    mA.mFlags = 0; mA.mModCount = 0;
    mA.mTranslation[0] = gTerrainOrigin[0]; mA.mTranslation[1] = gTerrainOrigin[1]; mA.mTranslation[2] = gTerrainOrigin[2];
    mA.mScale = C_1485720;
    mA.mRotation.Assign((*(const s00f9ee90::Matrix3_s00f9ee90*)gTerrainIdentity2));
    float one = C_1485720;
    m38 = one; m3c = one; m40 = one; m44 = one;
    m48 = one; m4c = one; m50 = one; m54 = one;
    int z = 0;
    m60 = z; m58 = 0.0f; m5c = 0.0f;
    _ReadWriteBarrier();
    m64 = z;
    return this;
}
namespace EA { namespace Swarm {
struct cSurfaceDecalManager {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
    void SetSurface(void* surface, void* transform);   // 0x00a81310
    cSurfaceDecalManager* DerivedCtor();               // 0x00a80ee0
    void FUN_00a80200(void* a);                        // 0x00a80200
};
} }
using EA::Swarm::cSurfaceDecalManager;
// The surfaces that a terrain sphere registers with the effects manager. Their constructors are inlined into the function below.
extern "C" unsigned char g_013ef094[];             // 0x013ef094, the vtable of a reference count
// The reference counts of the three spheres share one vtable. Retail loads its address anew for each, so each has its own name for it.
extern "C" unsigned char g_01455a60[];             // 0x01455a60
extern "C" unsigned char g_1455a60[];              // 0x01455a60
extern "C" unsigned char DAT_01455a60[];           // 0x01455a60
extern "C" unsigned char g_01490904[];             // 0x01490904
extern "C" unsigned char g_01490908[];             // 0x01490908 cTerrainEffectSurfaceHeight
extern "C" unsigned char g_01490984[];             // 0x01490984 cTerrainEffectSurfaceSphere
extern "C" unsigned char g_014908d0[];             // 0x014908d0 cTerrainEffectSurfaceDoubleSidedSphere
struct cSurfaceRefCount_00f9f9f0 {
    void* mpVtbl;                                                // +0x00
    int   mRefCount;                                             // +0x04
    __forceinline cSurfaceRefCount_00f9f9f0() {}
    __forceinline cSurfaceRefCount_00f9f9f0(void* vtbl) : mpVtbl(vtbl), mRefCount(0) {}
};
struct cEffectMap_00f9f9f0 { void* mpVtbl; int mRefCount; };
struct cSurfaceHeight_00f9f9f0 {
    void* mpVtbl;                                                // +0x00
    cSurfaceRefCount_00f9f9f0 mRef;                              // +0x04
    float mRadius;                                               // +0x0c
    float mHeightScale;                                          // +0x10
    float mBaseHeight;                                           // +0x14
    cEffectMap_00f9f9f0* mpHeightMap;                            // +0x18
    __forceinline cSurfaceHeight_00f9f9f0(float radius, float heightScale, float baseHeight, cEffectMap_00f9f9f0* heightMap)
        : mRef(g_013ef094)
    {
        mpVtbl = g_01490908;
        mRef.mpVtbl = g_01490904;
        mRadius = radius;
        mHeightScale = heightScale;
        mBaseHeight = baseHeight;
        mpHeightMap = heightMap;
        if (heightMap)
            ++heightMap->mRefCount;
    }
};
struct cSurfaceSphere_00f9f9f0 {
    void* mpVtbl;                                                // +0x00
    cSurfaceRefCount_00f9f9f0 mRef;                              // +0x04
    float mRadius;                                               // +0x0c
    __forceinline cSurfaceSphere_00f9f9f0(float radius, void* refVtbl)
    {
        mRef.mRefCount = 0;
        mpVtbl = g_01490984;
        mRef.mpVtbl = refVtbl;
        mRadius = radius;
    }
};
struct cSurfaceDoubleSidedSphere_00f9f9f0 {
    void* mpVtbl;                                                // +0x00
    cSurfaceRefCount_00f9f9f0 mRef;                              // +0x04
    float mRadius;                                               // +0x0c
    __forceinline cSurfaceDoubleSidedSphere_00f9f9f0(float radius)
    {
        mRef.mRefCount = 0;
        mpVtbl = g_014908d0;
        mRef.mpVtbl = DAT_01455a60;
        mRadius = radius;
    }
};
struct cDecalManager_00f9f9f0 : cSurfaceDecalManager_00a80ee0 {
    __forceinline void Init() { ((cSurfaceDecalManager*)this)->v00(); }
    __forceinline void AddRef() { ((cSurfaceDecalManager*)this)->v08(); }
    __forceinline void Release() { ((cSurfaceDecalManager*)this)->v0c(); }
};
struct cAppRoot_00f9f9f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual cAppRoot_00f9f9f0* GetRenderer();                    // +0x50, of the application
};
struct cAppRenderer_00f9f9f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual SP::cViewer* GetViewer();                            // +0x1c
};
void RegisterTerrainEffectMaps(SP::cTerrainMapSet* set, SP::cTerrainStateMgr* mgr, SP::cViewer* viewer);   // 0x00f717b0
namespace port_006f1770 { struct ResSub; void AssignByKey(unsigned int key, ResSub* target); }              // 0x006f24a0

struct cSphereHead_00f9f9f0 { char mData[0x0c]; };
struct cSphereResources_00f9f9f0 { void* mpResources; };      // a base class of the sphere, at +0x0c
struct cEffectSurfaceOwner_00f9f9f0 : cSphereHead_00f9f9f0, cSphereResources_00f9f9f0 {
    void RegisterEffectSurfaces();                               // 0x00f9f9f0
};

// @ 0x00f9f9f0
void cEffectSurfaceOwner_00f9f9f0::RegisterEffectSurfaces()
{
    char* const self = (char*)this;
    SP::cTerrainMapSet*& mapSet = *(SP::cTerrainMapSet**)(self + 0x2c);
    void*& stateMgr = *(void**)(self + 0x20c);
    EA::Swarm::cIEffectsManager* const effects = SP::EffectsManager();

    const SP::cTerrainMapSet* const maps = mapSet;
    const float radius = maps->mRadius;
    const float heightScale = maps->mMaxHeight;
    const float waterHeight = mapSet->mWaterHeight * mapSet->mMaxHeight;
    const float snowHeight = (float)FUN_00fb9aa0((int)stateMgr) * 0.5f;
    cEffectMap_00f9f9f0* const heightMap = *(cEffectMap_00f9f9f0**)((char*)mapSet + 0x08);
    cEffectMap_00f9f9f0* const normalMap = *(cEffectMap_00f9f9f0**)((char*)mapSet + 0x0c);

    effects->RegisterSurface(0x2e892928, (EA::Swarm::cISurface*)new ("Terrain/Sphere/cTerrainEffectSurfaceHeight", 0, 0, 0, 0) cSurfaceHeight_00f9f9f0(radius, heightScale, -heightScale, heightMap));
    effects->RegisterSurface(0x2e892929, (EA::Swarm::cISurface*)new ("Terrain/Sphere/cTerrainEffectSurfaceHeight", 0, 0, 0, 0) cSurfaceHeight_00f9f9f0(radius, heightScale, waterHeight, heightMap));
    CGmeRefCount2* const memory = (CGmeRefCount2*)operator new(sizeof(CGmeRefCount2), "Terrain/Sphere/cTerrainEffectSurfaceHeightAndNormal", 0, 0, 0, 0);
    effects->RegisterSurface(0x2e89292b, (EA::Swarm::cISurface*)(memory ? memory->Construct(radius, heightScale, -heightScale, (IRefCounted2*)heightMap, (IRefCounted2*)normalMap) : 0));
    effects->RegisterSurface(0x2e89292a, (EA::Swarm::cISurface*)new ("Terrain/Sphere/cTerrainEffectSurfaceSphere", 0, 0, 0, 0) cSurfaceSphere_00f9f9f0(radius + waterHeight, g_01455a60));
    effects->RegisterSurface(0x3598109, (EA::Swarm::cISurface*)new ("Terrain/Sphere/cTerrainEffectSurfaceSphere", 0, 0, 0, 0) cSurfaceSphere_00f9f9f0(radius + snowHeight, g_1455a60));
    effects->RegisterSurface(0x4fe7337, (EA::Swarm::cISurface*)new ("Terrain/Sphere/cTerrainEffectSurfaceDoubleSidedSphere", 0, 0, 0, 0) cSurfaceDoubleSidedSphere_00f9f9f0(radius + snowHeight));

    cAppRenderer_00f9f9f0* const renderer = (cAppRenderer_00f9f9f0*)((cAppRoot_00f9f9f0*)SP::App())->GetRenderer();
    SP::cTerrainMapSet* const currentMaps = mapSet;
    SP::cViewer* const viewer = renderer->GetViewer();
    RegisterTerrainEffectMaps(currentMaps, (SP::cTerrainStateMgr*)stateMgr, viewer);
    effects->SetDecalManager(*(EA::Swarm::cIDecalManager**)(self + 0x924), -1);

    EA::AutoRefCount<cDecalManager_00f9f9f0> decals((cDecalManager_00f9f9f0*)new ("Terrain/Sphere/cSurfaceDecalManager/DecalTypeFastTerrain", 0, 0, 0, 0) cSurfaceDecalManager_00a80ee0);
    decals->Init();
    ((cSurfaceDecalManager*)decals.mpObject)->SetSurface(effects->Surface(0x2e892928), 0);
    ((cSurfaceDecalManager*)decals.mpObject)->FUN_00a80200(effects->Renderer());
    effects->SetDecalManager((EA::Swarm::cIDecalManager*)decals.mpObject, 6);

    decals = (cDecalManager_00f9f9f0*)new ("Terrain/Sphere/cSurfaceDecalManager/DecalTypeFastAndWaterTerrain", 0, 0, 0, 0) cSurfaceDecalManager_00a80ee0;
    decals->Init();
    ((cSurfaceDecalManager*)decals.mpObject)->SetSurface(effects->Surface(0x2e892929), 0);
    ((cSurfaceDecalManager*)decals.mpObject)->FUN_00a80200(effects->Renderer());
    effects->SetDecalManager((EA::Swarm::cIDecalManager*)decals.mpObject, 7);

    decals = (cDecalManager_00f9f9f0*)new ("Terrain/Sphere/cSurfaceDecalManager/DecalTypeFastWater", 0, 0, 0, 0) cSurfaceDecalManager_00a80ee0;
    decals->Init();
    ((cSurfaceDecalManager*)decals.mpObject)->SetSurface(effects->Surface(0x2e89292a), 0);
    ((cSurfaceDecalManager*)decals.mpObject)->FUN_00a80200(effects->Renderer());
    effects->SetDecalManager((EA::Swarm::cIDecalManager*)decals.mpObject, 8);

    port_006f1770::AssignByKey(*(unsigned int*)g_016c9f50, (port_006f1770::ResSub*)static_cast<cSphereResources_00f9f9f0*>(this));
    *(bool*)(self + 0x111) = true;
}

// ---- items of slice s00f9ee90 end

// ---- items of slice s00f9b2b0 / s00f9f620 begin

__forceinline int FUN_00f96390_s00f9b2b0(unsigned int a, unsigned int b) { return HashTerrainDesc((void*)a, (void*)b); }
extern "C" void __cdecl FUN_011e073e_s00f9b2b0(...);
// @ 0x00f9b2b0
extern "C" int __fastcall FUN_00f9b2b0_moved(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002 = (int)self;
    int t1004 = (int)a8;
    unsigned short t1006 = *(unsigned short*)t1004;
    *(unsigned short*)t1002 = t1006;
    unsigned short t1007 = *(unsigned short*)(t1004 + 2);
    *(unsigned short*)(t1002 + 2) = t1007;
    *(float*)(t1002 + 4) = *(float*)(t1004 + 4);
    int t1008 = t1004 + 20;
    *(float*)(t1002 + 8) = *(float*)(t1004 + 8);
    int t1009 = t1002 + 20;
    *(float*)(t1002 + 12) = *(float*)(t1004 + 12);
    *(float*)(t1002 + 16) = *(float*)(t1004 + 16);
    ((rw_M33*)t1009)->Assign(*(const rw_M33*)t1008);
    int t1013 = (int)a4;
    int t1014 = *(int*)t1013;
    *(int*)(t1002 + 152) = t1014;
    int t1015 = *(int*)(t1013 + 4);
    *(int*)(t1002 + 156) = t1015;
    int t1016 = (int)(unsigned char)a12;
    int t1017 = *(int*)(t1013 + 8);
    int t1020 = (t1016 != 0) ? 67108864 : 0;
    *(int*)(t1002 + 160) = t1017;
    *(int*)(t1002 + 164) = t1020;
    int t1021 = FUN_00f96390_s00f9b2b0((unsigned int)t1004, (unsigned int)t1013);
    *(int*)(t1002 + 168) = t1021;
    int t1024 = t1002 + 56;
    FUN_011e073e_s00f9b2b0((unsigned int)t1024, 0, 96);
    return t1002;
}

// @ 0x00f9f620
extern "C" int __fastcall FUN_00f9f620_moved(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    *(cSPTransform*)((int)(self)) = *(const cSPTransform*)(t1002);
    *(float*)((char*)(t1004) + 56) = (float)(*(float*)((char*)(t1002) + 56));
    *(float*)((char*)(t1004) + 60) = (float)(*(float*)((char*)(t1002) + 60));
    *(float*)((char*)(t1004) + 64) = (float)(*(float*)((char*)(t1002) + 64));
    *(float*)((char*)(t1004) + 68) = (float)(*(float*)((char*)(t1002) + 68));
    *(float*)((char*)(t1004) + 72) = (float)(*(float*)((char*)(t1002) + 72));
    *(float*)((char*)(t1004) + 76) = (float)(*(float*)((char*)(t1002) + 76));
    *(float*)((char*)(t1004) + 80) = (float)(*(float*)((char*)(t1002) + 80));
    *(float*)((char*)(t1004) + 84) = (float)(*(float*)((char*)(t1002) + 84));
    *(float*)((char*)(t1004) + 88) = (float)(*(float*)((char*)(t1002) + 88));
    *(float*)((char*)(t1004) + 92) = (float)(*(float*)((char*)(t1002) + 92));
    *(float*)((char*)(t1004) + 96) = (float)(*(float*)((char*)(t1002) + 96));
    *(float*)((char*)(t1004) + 100) = (float)(*(float*)((char*)(t1002) + 100));
    *(float*)((char*)(t1004) + 104) = (float)(*(float*)((char*)(t1002) + 104));
    *(float*)((char*)(t1004) + 108) = (float)(*(float*)((char*)(t1002) + 108));
    *(float*)((char*)(t1004) + 112) = (float)(*(float*)((char*)(t1002) + 112));
    *(float*)((char*)(t1004) + 116) = (float)(*(float*)((char*)(t1002) + 116));
    *(float*)((char*)(t1004) + 120) = (float)(*(float*)((char*)(t1002) + 120));
    *(float*)((char*)(t1004) + 124) = (float)(*(float*)((char*)(t1002) + 124));
    *(float*)((char*)(t1004) + 128) = (float)(*(float*)((char*)(t1002) + 128));
    *(float*)((char*)(t1004) + 132) = (float)(*(float*)((char*)(t1002) + 132));
    *(float*)((char*)(t1004) + 136) = (float)(*(float*)((char*)(t1002) + 136));
    *(float*)((char*)(t1004) + 140) = (float)(*(float*)((char*)(t1002) + 140));
    *(float*)((char*)(t1004) + 144) = (float)(*(float*)((char*)(t1002) + 144));
    *(float*)((char*)(t1004) + 148) = (float)(*(float*)((char*)(t1002) + 148));
    t1008 = (int)(*(int*)((char*)(t1002) + 152));
    *(int*)((char*)(t1004) + 152) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1002) + 156));
    *(int*)((char*)(t1004) + 156) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1002) + 160));
    *(int*)((char*)(t1004) + 160) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1002) + 164));
    *(int*)((char*)(t1004) + 164) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1002) + 168));
    *(int*)((char*)(t1004) + 168) = (int)(t1012);
    t1014 = (int)(t1004);
    return (int)(t1014);
}
// ---- items of slice s00f9b2b0 / s00f9f620 end

// @ 0x00f9a610
__declspec(noinline) void cTerrainSphere141::FUN_00f9a610()
{
    void* a = mpPlanet->mp08;
    for (int i = 0; i < 6; i++) {
        Rect_s00f9_a610& r = mRects[6 + i - 6 * mFaceBase];
        if (r.left != r.right && r.top != r.bottom)
            mpPlanet->mp58->FlushRect(a, i, &r);
    }
}

// @ 0x00f9a680
__declspec(noinline) void cTerrainSphere141::FUN_00f9a680(int key, const float3* v)
{
    int n = (int)(mpArr2f8 - mpArr2f4) >> 2;
    int i = 0;
    if (n <= 0)
        return;
    uint8_t** arr = *(uint8_t** volatile*)&mpArr2f4;
    uint8_t** p = arr;
    do {
        if (*(int*)*p == key) {
            ((ElemA*)arr[i])->pos = *v;
            ((ElemA*)((uint8_t**)mpArr2f4)[i])->flag20 = 1;
            return;
        }
        ++i;
        ++p;
    } while (i < n);
}

// @ 0x00f9a6f0
__declspec(noinline) void cTerrainSphere141::FUN_00f9a6f0(int key, const float3* v)
{
    int n = (int)(mpArr2f8 - mpArr2f4) >> 2;
    int i = 0;
    if (n <= 0)
        return;
    uint8_t** arr = *(uint8_t** volatile*)&mpArr2f4;
    uint8_t** p = arr;
    do {
        if (*(int*)*p == key) {
            ((ElemB*)arr[i])->pos = *v;
            ((ElemB*)((uint8_t**)mpArr2f4)[i])->flag20 = 1;
            return;
        }
        ++i;
        ++p;
    } while (i < n);
}

// @ 0x00f9a760
__declspec(noinline) void cTerrainSphere141::FUN_00f9a760(int key, float v)
{
    int n = (int)(mpArr2f8 - mpArr2f4) >> 2;
    int i = 0;
    if (n <= 0)
        return;
    uint8_t** p = *(uint8_t** volatile*)&mpArr2f4;
    do {
        if (*(int*)*p == key) {
            ElemC* e = (ElemC*)((uint8_t**)mpArr2f4)[i];
            e->val = v;
            ((ElemC*)((uint8_t**)mpArr2f4)[i])->flag20 = 1;
            return;
        }
        i++;
        p++;
    } while (i < n);
}

struct LightVector_f9a7c0 {
    float x, y, z;
    LightVector_f9a7c0() {}
    LightVector_f9a7c0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    __forceinline LightVector_f9a7c0& operator+=(const LightVector_f9a7c0& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct LightVertex_f9a7c0 {
    LightVector_f9a7c0 mPosition;    // +0x00
    uint32_t           mColor;       // +0x0c
    LightVector_f9a7c0 mTexCoord;    // +0x10
};
struct LightColor_f9a7c0 {
    float r, g, b, a;
    LightColor_f9a7c0(float fR, float fG, float fB, float fA = 1.0f) : r(fR), g(fG), b(fB), a(fA) {}
    LightColor_f9a7c0() {}
};

// @ 0x00f9a7c0
// Draws the lights of a region into its own picture, each as a square of its colour.
__declspec(noinline) void cTerrainSphere141::RenderLightingRegion(void* a, void* b)
{
    SP::cTerrainSphereLightingRegion* const pRegion = (SP::cTerrainSphereLightingRegion*)a;
    pRegion->mDirty = false;
    const int nLights = (int)pRegion->mLights.size();
    if (nLights == 0) {
        cViewer2* const pViewer = (cViewer2*)&pRegion->mViewer;
        if (pViewer->Update()) {
            pViewer->Clear(7);
            pViewer->Reset();
        }
        return;
    }
    cViewer2* const pViewer = (cViewer2*)&pRegion->mViewer;
    if (pViewer->Update()) {
        pViewer->Clear(7);
        void* const pMaterial = MaterialManager()->Get(0x44558011);
        LightVertex_f9a7c0* pVertices;
        void* pIndices;
        if (FUN_006ddcc0(3, nLights * 4, (void**)&pVertices, &pIndices)) {
            MemZero(pVertices, 0, 0x70);
            int i = 0;
            if (i < nLights) {
                const LightVector_f9a7c0 corner0(0.0f, 0.0f, 0.0f);
                const LightVector_f9a7c0 corner1(1.0f, 0.0f, 0.0f);
                const LightVector_f9a7c0 corner2(1.0f, 1.0f, 0.0f);
                const LightVector_f9a7c0 corner3(0.0f, 1.0f, 0.0f);
                LightColor_f9a7c0 color;
                color.a = 1.0f;
                for (; i < nLights; ++i) {
                    const SP::cTerrainSphereLight* const pLight = pRegion->mLights.mpBegin[i];
                    float3 place;
                    place.x = pLight->mPosition.x;
                    place.y = pLight->mPosition.y;
                    place.z = pLight->mPosition.z;
                    ((cSPTransform_s00f9_a610*)&pRegion->mDecalTrans)->BackTransformPoint(&place);

                    const float fTwo = 2.0f, fOne = 1.0f;
                    const LightVector_f9a7c0 center(place.x * fTwo - fOne, place.y * fTwo - fOne, 0.0f);
                    pVertices[i * 4 + 0].mPosition = center;
                    pVertices[i * 4 + 1].mPosition = center;
                    pVertices[i * 4 + 2].mPosition = center;
                    pVertices[i * 4 + 3].mPosition = center;

                    const float fScale = pRegion->mDecalTrans.mScale;
                    const float fRadius = pLight->mRadius / fScale * 2.0f;
                    const float fMinus = -fRadius;
                    pVertices[i * 4 + 0].mPosition += LightVector_f9a7c0(fMinus, fRadius, 0.0f);
                    pVertices[i * 4 + 1].mPosition += LightVector_f9a7c0(fRadius, fRadius, 0.0f);
                    pVertices[i * 4 + 2].mPosition += LightVector_f9a7c0(fRadius, fMinus, 0.0f);
                    pVertices[i * 4 + 3].mPosition += LightVector_f9a7c0(fMinus, fMinus, 0.0f);

                    pVertices[i * 4 + 0].mTexCoord = corner0;
                    pVertices[i * 4 + 1].mTexCoord = corner1;
                    pVertices[i * 4 + 2].mTexCoord = corner2;
                    pVertices[i * 4 + 3].mTexCoord = corner3;

                    color.r = pLight->mColor.x;
                    color.g = pLight->mColor.y;
                    color.b = pLight->mColor.z;
                    pVertices[i * 4 + 0].mColor = ColorRGBAToU32(&color.r);
                    pVertices[i * 4 + 1].mColor = pVertices[i * 4 + 0].mColor;
                    pVertices[i * 4 + 2].mColor = pVertices[i * 4 + 0].mColor;
                    pVertices[i * 4 + 3].mColor = pVertices[i * 4 + 0].mColor;
                }
            }
            FUN_006ddd80(3, pMaterial, mF308, b);
        }
        pViewer->Reset();
    }
}

struct DecalLayer_s00f9_abc0 {               // vector of decals, 0x14-byte stride
    cTerrainSphereDecal_s00f9_a610** mpBegin;    // +0x00
    cTerrainSphereDecal_s00f9_a610** mpEnd;      // +0x04
    cTerrainSphereDecal_s00f9_a610** mpCapacity; // +0x08
    uint32_t mPad0c[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct DecalSphere_s00f9_abc0 {              // the sphere's decal layers
    uint8_t               pad000[0x218];
    DecalLayer_s00f9_abc0 mLayers[4];        // +0x218
    cTerrainSphereDecal_s00f9_a610* GetDecal(uint32_t id)
    {
        uint32_t layer = id >> 24;
        id &= 0xffffff;
        if (id < mLayers[layer].size())
            return mLayers[layer].mpBegin[id];
        return 0;
    }
};
// @ 0x00f9abc0
__declspec(noinline) bool cTerrainSphere141::ContainsPoint(float* dir)
{
    cCubeMapCoord_s00fa_b2b0 coord = SP::ToCubeMapCoord(*(const cSPVector3*)dir);
    cTerrainSphereDecal_s00f9_a610* decal = mpDecalSphere->GetDecal(mDecalId);
    float box[4];                            // left, top, right, bottom
    if (decal->GetBBoxForFace(coord.face, box) && coord.uv.x > box[0] && coord.uv.x < box[2] && coord.uv.y > box[1] && coord.uv.y < box[3])
        return true;
    return false;
}

// @ 0x00f9ada0
// Returns dst (retail keeps it in EAX throughout, and the caller in 0x00fa6480 uses the result).
__declspec(noinline) float* FUN_00f9ada0(float* dst, const float* src)
{
    float inv = 1.0f / sqrt((double)(src[0] * src[0] + src[1] * src[1] + src[2] * src[2]));
    double y = src[1] * inv;
    dst[0] = src[0] * inv;
    dst[1] = (float)y;
    dst[2] = src[2] * inv;
    return dst;
}

// @ 0x00f9adf0
RefPair* FUN_00f9adf0(RefPair* first, RefPair* last, RefPair* dst)
{
    if (first != last) {
        do {
            if (dst) {
                IRefObj32* p = first->p;
                dst->p = p;
                if (p)
                    p->AddRef();
                dst->x = first->x;
            }
            first++;
            dst++;
        } while (first != last);
    }
    return dst;
}

// @ 0x00f9ae80
RefPair* FUN_00f9ae80(RefPair* first, RefPair* last, RefPair* dst)
{
    if (first != last) {
        do {
            IRefObj32* a = first->p;
            IRefObj32* b = dst->p;
            if (a != b) {
                if (a)
                    a->AddRef();
                dst->p = a;
                if (b)
                    b->Release();
            }
            dst->x = first->x;
            first++;
            dst++;
        } while (first != last);
    }
    return dst;
}

// @ 0x00f9aee0
void FUN_00f9aee0(float* p, unsigned int n, const float* src)
{    struct Vec3 {
        float x, y, z;
        Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    };
    struct Vec2 {
        float u, v;
        Vec2(const Vec2& o) { u = o.u; v = o.v; }
    };
    struct S {
        Vec3 pos;
        Vec2 uv;
        S(const S& o) : pos(o.pos), uv(o.uv) {}
    };
    S* d = (S*)p;
    const S* s = (const S*)src;
    for (; n > 0; --n, ++d)
        ::new ((void*)d) S(*s);
}

void __cdecl FUN_00f96eb0(SortRec16* first, int topPosition, int position, SortRec16 value, SortLess16 compare); // 0x00f96eb0 eastl::promote_heap
// @ 0x00f9af30
void __cdecl FUN_00f9af30(SortRec16* first, int topPosition, int heapSize, int position, SortRec16 value, SortLess16 compare)
{
    // eastl::adjust_heap
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    FUN_00f96eb0(first, topPosition, position, value, compare);
}


// @ 0x00f9aff0
RefPair* FUN_00f9aff0(RefPair* first, RefPair* last, RefPair* dst)
{
    while (last != first) {
        --last;
        --dst;
        IRefObj32* a = last->p;
        IRefObj32* b = dst->p;
        if (a != b) {
            if (a)
                a->AddRef();
            dst->p = a;
            if (b)
                b->Release();
        }
        dst->x = last->x;
    }
    return dst;
}

// @ 0x00f9b050
float* FUN_00f9b050(float* first, float* last, float* dst)
{    for (; first != last; first += 5) {
        if (dst) {
            dst[0] = first[0];
            dst[1] = first[1];
            dst[2] = first[2];
            dst[3] = first[3];
            dst[4] = first[4];
        }
        dst += 5;
    }
    return dst;}

// @ 0x00f9b0a0
void* CGmeRefCount::Destroy(uint8_t flags)
{
    IRefCounted2* p = mp18;
    if (p) {
        int rc = p->mRefCount;
        p->mRefCount = rc - 1;
        if (rc - 1 == 0) {
            p->mRefCount = 1;
            _ReadWriteBarrier();
            p->Destroy(1);
        }
    }
    mVtbl4 = &vtbl_GmeRefCount0;
    if (flags & 1)
        operator delete(this);
    return this;
}

extern "C" unsigned char g_0149093c[];
extern "C" unsigned char g_01490940[];
#pragma pack(push, 1)
struct il2c_bc0_s00f9b0f0 { virtual void f(); int m0; __forceinline il2c_bc0_s00f9b0f0() { m0 = (int)((int)((int)0)); } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00f9b0f0 { virtual void f();  __forceinline il2c_bc1_s00f9b0f0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s00f9b0f0 { virtual void f(); char p0[12]; float m0; __forceinline il2c_bc2_s00f9b0f0(float q0) { m0 = q0; } };
#pragma pack(pop)
// @ 0x00f9b0f0
CGmeRefCount2* CGmeRefCount2::Construct(float a4, float a8, float a12, IRefCounted2* p5, IRefCounted2* p6)
{
    int a16 = (int)p5;
    int a20 = (int)p6;
    float t1000;
    int t1002;
    float t1004;
    float t1005;
    int t1006;
    t1000 = (float)((float)(a4));
    t1002 = (int)this;
    ((il2c_bc0_s00f9b0f0*)((char*)((t1002)) + 4))->il2c_bc0_s00f9b0f0::il2c_bc0_s00f9b0f0();
    *(float*)((char*)(t1002) + 12) = (float)(t1000);
    t1004 = (float)((float)(a8));
    *(float*)((char*)(t1002) + 16) = (float)(t1004);
    t1005 = (float)((float)(a12));
    ((il2c_bc1_s00f9b0f0*)((char*)((t1002)) + 0))->il2c_bc1_s00f9b0f0::il2c_bc1_s00f9b0f0();
    ((il2c_bc2_s00f9b0f0*)((char*)((t1002)) + 4))->il2c_bc2_s00f9b0f0::il2c_bc2_s00f9b0f0((float)((float)(t1005)));
    *(int*)((char*)(t1002) + 24) = (int)((int)(a16));
    t1006 = (int)((int)1);
    if ((int)(a16) != (int)0) {
        *(int*)((char*)((int)(a16)) + 4) += t1006;
    }
    *(int*)((char*)(t1002)) = (int)((int)g_01490940);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0149093c);
    *(int*)((char*)(t1002) + 28) = (int)((int)(a20));
    if ((int)(a20) != (int)0) {
        *(int*)((char*)((int)(a20)) + 4) += t1006;
    }
    return (CGmeRefCount2*)t1002;
}

// @ 0x00f9b170
void CGmeRefCount::Destroy2()
{
    IRefCounted2* p = mp1c;
    if (p) {
        int rc = p->mRefCount;
        p->mRefCount = rc - 1;
        if (rc - 1 == 0) {
            p->mRefCount = 1;
            _ReadWriteBarrier();
            p->Destroy(1);
        }
    }
    p = mp18;
    if (p) {
        int rc = p->mRefCount;
        p->mRefCount = rc - 1;
        if (rc - 1 == 0) {
            p->mRefCount = 1;
            _ReadWriteBarrier();
            p->Destroy(1);
        }
    }
    mVtbl4 = &vtbl_GmeRefCount0;
}

extern "C" unsigned char g_016c9e8c[];
extern "C" unsigned char g_016c9e90[];
extern "C" unsigned char g_016c9e94[];
extern "C" unsigned char g_016c9f24[];
struct C_00537dc0_s00f9b1e0 { void FUN_00537dc0(unsigned int); };
// @ 0x00f9b1e0
cSPTransform2* cSPTransform2::Init(const cSPTransform2* src)
{
    int t1002 = (int)this;
    *(unsigned short*)t1002 = (unsigned short)(0);
    *(unsigned short*)((char*)t1002 + 2) = (unsigned short)(0);
    *(float*)((char*)t1002 + 4) = (float)(float)(*(float*)g_016c9e8c);
    *(float*)((char*)t1002 + 8) = (float)(float)(*(float*)g_016c9e90);
    *(float*)((char*)t1002 + 12) = (float)(float)(*(float*)g_016c9e94);
    *(float*)((char*)t1002 + 16) = (float)(float)(1.0f);
    ((rw_M33*)(t1002 + 20))->Assign(*(const rw_M33*)g_016c9f24);
    *(int*)((char*)t1002 + 152) = 0;
    *(int*)((char*)t1002 + 156) = 0;
    *(int*)((char*)t1002 + 160) = 0;
    ((C_00537dc0_s00f9b1e0*)t1002)->FUN_00537dc0((unsigned int)src);
    *(int*)((char*)t1002 + 152) = *(int*)((char*)src + 152);
    *(int*)((char*)t1002 + 156) = *(int*)((char*)src + 156);
    *(int*)((char*)t1002 + 160) = *(int*)((char*)src + 160);
    *(int*)((char*)t1002 + 164) = *(int*)((char*)src + 164);
    memcpy((void*)(t1002 + 56), (const void*)(((int)src + 56)), 96);
    *(int*)((char*)t1002 + 168) = *(int*)((char*)src + 168);
    return (cSPTransform2*)t1002;
}

// 0x00f9b2b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f9b2b0/s00f9b2b0.cpp
cSPTransform2* cSPTransform2::CopyFrom(const float* pos, const cSPTransform2* src, bool flag)
{
    mFlags = src->mFlags;
    mModCount = src->mModCount;
    mTrans[0] = src->mTrans[0];
    mTrans[1] = src->mTrans[1];
    mTrans[2] = src->mTrans[2];
    mScale = src->mScale;
    Matrix3_Assign(&mRot, (float*)&src->mRot);
    mF98 = pos[0];
    mF9c = pos[1];
    mFa0 = pos[2];
    mFa4 = flag ? 0x4000000 : 0;
    mFa8 = (float)(int)FUN_00f96390((void*)src, (void*)pos);
    MemZero((uint8_t*)this + 0x38, 0, 0x60);
    return this;
}

struct R_s00f9b350 {
    static int __cdecl FUN_00777ae0(...);
};
struct il2c_vc0_s00f9b350 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual int s37(int);
};
struct C_00f992e0_s00f9b350 { void FUN_00f992e0(); };
// @ 0x00f9b350
void cLightingSet::FUN_00f9b350()
{
    int t1005, t1010, t1017, t1021, t1029, t1033;
    if ((unsigned char)(int)((il2c_vc0_s00f9b350*)this)->s37((int)SP::Renderer_0067dd50()) != 0) {
        ((SkyState*)this)->Update();
        FUN_00777ae0((unsigned short)773, (void *)((int)this + 1272), (char)0);
        FUN_00777ae0((unsigned short)774, (void *)((int)this + 1736), (char)0);
        ((C_00f992e0_s00f9b350*)this)->FUN_00f992e0();
        FUN_00777ae0((unsigned short)588, (void *)((int)this + 1592), (char)0);
        FUN_00777ae0((unsigned short)589, (void *)((int)this + 1752), (char)0);
        return;
    }
    FUN_00777ae0((unsigned short)773, (void *)0, (char)0);
    FUN_00777ae0((unsigned short)774, (void *)0, (char)0);
    FUN_00777ae0((unsigned short)588, (void *)0, (char)0);
}

// @ 0x00f9b400
void cLightSet400::SetPlayerColorIDs(unsigned int terrainID, unsigned int scaleA, unsigned int scaleB)
{
    if (terrainID - 1 <= 0x3f) {
        cSPVector3 texture(1.0f, 1.0f, 500.0f);
        float id = (float)terrainID;
        float extent = (id - 0.5f) * 0.015625f;
        SP::cPropertyList* definition = mpDefinition;
        if (real_c::GetPropertyAsVector3(definition, 0x3a23f99, &texture)) {
            texture.x = id;
            texture.y = id;
            {
                Variant value;
                ((VariantLocal&)value).SetVec31(&texture);
                mpDefinition->SetProperty(0x3a23f9a, value);
            }
            ++mPlanetModCount;
        }
        ((cPlanetLike*)mpStateMgr)->SetExtent(extent, extent);
    } else if (terrainID == 0) {
        cSPVector3 texture(1.0f, 1.0f, 500.0f);
        real_c::GetPropertyAsVector3(mpDefinition, 0x3a23f99, &texture);
        mpDefinition->RemoveProperty(0x3a23f9a);
        float extent = (texture.x - 0.5f) * 0.015625f;
        ++mPlanetModCount;
        ((cPlanetLike*)mpStateMgr)->SetExtent(extent, extent);
    }
    if (scaleA < 0x10) {
        {
            Variant value;
            value = scaleA;
            mpDefinition->SetProperty(0x536250c, value);
        }
        ((TerrainMgr*)mpStateMgr)->SetScaleA(scaleA);
    }
    if (scaleB < 0x10) {
        {
            Variant value;
            value = scaleB;
            mpDefinition->SetProperty(0x536250d, value);
        }
        ((TerrainMgr*)mpStateMgr)->SetScaleB(scaleB);
    }
}

struct RampColor { float r, g, b; RampColor(float x, float y, float z) : r(x), g(y), b(z) {} };
// Unpacks an ARGB pixel into three floats of 0..1.
static inline void UnpackPixel(uint32_t pixel, float* out)
{
    const RampColor color((float)((pixel >> 16) & 0xff) / 255.0f, (float)((pixel >> 8) & 0xff) / 255.0f, (float)(pixel & 0xff) / 255.0f);
    out[0] = color.r;
    out[1] = color.g;
    out[2] = color.b;
}
static inline uint32_t SampleRamp(const PixelRamp* ramp, float x)
{
    return ramp->mpPixels[SseFloorToInt((float)(uint32_t)(ramp->mSize - 1) * x)];
}
static inline uint32_t SampleRamp(const PixelRamp* ramp, float x, uint32_t row)
{
    uint32_t index = row;
    const int width = ramp->mSize;
    const int column = SseFloorToInt((float)(uint32_t)(width - 1) * x);
    index *= width;
    index += column;
    return ramp->mpPixels[index];
}

// @ 0x00f9b620
void cTS142::FUN_00f9b620(uint32_t a, uint32_t b, uint32_t c, float* p5, float* p6, float* p7)
{
    if (a < 0x40)
        UnpackPixel(mp20c->mp334->mpPixels[a], p5);
    const float scale = mp20c->mScale;
    if (b < 0x10) {
        const PixelRamp* const ramp = mp20c->mp20c;
        UnpackPixel(SampleRamp(ramp, scale, ramp->mPlaneSel >> 1), p6);
    }
    if (c < 0x10)
        UnpackPixel(SampleRamp(mp20c->mp1f4, scale), p7);
}

struct il2c_vc0_s00f9b7f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1_s00f9b7f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
};
struct il2c_vc2_s00f9b7f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
// @ 0x00f9b7f0
void cTS142::FUN_00f9b7f0()
{
    int v_l24;
    int v_l20[5];
    int t1003 = *(int*)&mpProps;
    if (t1003 != 0) {
        int t1008 = 0;
        int t1009 = (int)((il2c_vc0_s00f9b7f0*)t1003)->s9(61691242, ((int)&v_l24));
        if ((unsigned char)t1009 != (unsigned char)0) {
            if (*(unsigned short*)((char*)v_l24 + 18) == 10) {
                t1009 = (int)((EA::Variant*)v_l24)->GetUint32();
                t1008 = *(int*)t1009;
            }
        }
        if (t1008 != (int)mF814) {
            ((il2c_vc1_s00f9b7f0*)this)->s32();
            int t1023 = *(int*)&mpProps;
            (*(unsigned short*)((char*)&v_l20[0] + 18)) = (unsigned short)(10);
            (*(unsigned short*)&v_l20[4]) = (unsigned short)(2);
            *(EA::Variant*)&v_l20 = *(const unsigned int*)((int)this + 2068);
            ((il2c_vc2_s00f9b7f0*)t1023)->s5(61691242, ((int)&v_l20));
            if ((unsigned char)((unsigned char)((*(unsigned short*)&v_l20[4])) & (unsigned char)4) != (unsigned char)0) {
                ((EA::Variant*)&v_l20)->Destruct(false);
            }
            int t1041 = *(int*)&mpProps;
            t1009 = (int)((int(__cdecl*)(...))&FUN_006b4b60)(t1041, (unsigned int)((int)SP_GetSaveArea(51612085)), 0, 0);
        }
    }
}

struct il2c_vc0_s00f9b8c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1_s00f9b8c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc2_s00f9b8c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_015fd918[];
namespace SP { extern "C" bool GetPropertyAsVector3(cPropertyList const*, unsigned int, cSPVector3*) throw(...); }
struct C_00f67a60_s00f9b8c0 { void FUN_00f67a60(unsigned int); };
// @ 0x00f9b8c0
void cTS142::FUN_00f9b8c0(int a, int b, int flag, uint8_t f5, float f6)
{
    int v_l12[3];
    int t1057;
    int t1004 = (int)((int(__cdecl*)(...))&FUN_00f48a70)();
    ((C_00f67a60_s00f9b8c0*)t1004)->FUN_00f67a60((unsigned int)this);
    ((cTerrainEditorObj*)t1004)->ClearSprites();
    float t1016 = 0.5f;
    *(int*)((char*)t1004 + 352) = 0;
    (*(float*)&v_l12[0]) = 0.5f;
    (*(float*)&v_l12[1]) = t1016;
    (*(float*)&v_l12[2]) = t1016;
    SP::GetPropertyAsVector3((SP::cPropertyList const*)*(int*)&mpProps, 60964760, (cSPVector3*)&v_l12);
    ((cTerrainEditorObj*)t1004)->SetDepth((float)((*(float*)&v_l12[0])));
    do {
        if ((unsigned char)((int)((cEditorObj_s00f6_78a0*)(int)((int(__cdecl*)(...))&FUN_00f48a70)())->Reset()) != (unsigned char)0) {
            mByte108 = 0;
            int t1033 = (int)(*(int*)g_015fd918);
            if (t1033 != 0) {
                if ((unsigned char)((int)((il2c_vc0_s00f9b8c0*)t1033)->s9(832084655, (int)(((int)((int)&flag))))) != (unsigned char)0) {
                    if (*(unsigned short*)((char*)flag + 18) == 1) {
                        mByte108 = (unsigned char)(((unsigned char)(*(unsigned char*)((int)((EA::Variant*)flag)->GetBool()))));
                    }
                }
                t1033 = (int)(*(int*)g_015fd918);
            }
            int t1045 = 10;
            if (t1033 != 0) {
                if ((unsigned char)((int)((il2c_vc1_s00f9b8c0*)t1033)->s9((int)((-1420644265)), (int)(((int)((int)&flag))))) != (unsigned char)0) {
                    if (*(unsigned short*)((char*)flag + 18) == 9) {
                        t1045 = *(int*)((int)((EA::Variant*)flag)->GetInt());
                    }
                }
            }
            mF10c = t1045;
            t1057 = (int)this + 184;
            *(int*)&mpFC = t1057;
        } else {
            if ((unsigned char)flag != (unsigned char)0) {
                mByte108 = (unsigned char)(((unsigned char)((unsigned char)f5)));
                mF10c = f6;
                *(int*)&mpFC = (int)(((int)((int)this + 48)));
                break;
            }
            t1057 = (int)this + 116;
            *(int*)&mpFC = t1057;
        }
    } while (0);
    ((il2c_vc2_s00f9b8c0*)(((int)(*(volatile int*)&mpFC))))->s2();
    if ((int)mpFC == ((int)((int)this + 116))) {
        FUN_00f97750_moved((void *)this);
        mF818 = (int)mF814;
        return;
    }
    mF818 = (int)mF814;
}

struct il2c_fr0_s00f9ba40 {
    float v_l76;
    float v_l72;
    float v_l68;
    int v_l64[16];
};
struct il2c_vc0_s00f9ba40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1_s00f9ba40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
extern "C" unsigned char g_015b1194[];
extern "C" unsigned char g_015b1198[];
extern "C" unsigned char g_015b119c[];
// @ 0x00f9ba40
void cTS142::FUN_00f9ba40(void* mtx)
{
    int t1026, t1027, t1028;
    il2c_fr0_s00f9ba40 fr0;
    int t7 = (int)mtx;
    int t1003 = (int)this;
    if (t7 == 0) {
        t7 = (int)((il2c_vc1_s00f9ba40*)((int)((il2c_vc0_s00f9ba40*)(int)SP::App())->s20()))->s7();
    }
    ((rw::math::fpu::Matrix44Template_s0045_df90<float, 0>*)&fr0.v_l64)->rw::math::fpu::Matrix44Template_s0045_df90<float, 0>::Matrix44Template_s0045_df90(*(const rw::math::fpu::Matrix44Template_s0045_df90<float, 0>*)t7);
    int t1023 = *(int*)&mp20c;
    fr0.v_l76 = (float)(float)(*(float*)g_015b1194);
    fr0.v_l72 = (float)(float)(*(float*)g_015b1198);
    fr0.v_l68 = (float)(float)(*(float*)g_015b119c);
    if (t1023 != 0) {
        t1026 = *(int*)((char*)t1023 + 1132);
        t1027 = *(int*)((char*)t1023 + 1136);
        t1028 = *(int*)((char*)t1023 + 1140);
    } else {
        t1028 = (*(int*)&fr0.v_l68);
        t1027 = (*(int*)&fr0.v_l72);
        t1026 = (*(int*)&fr0.v_l76);
    }
    *(float*)&mMat30c = (float)(*(float*)&fr0.v_l64[12]);
    *(float*)((char*)t1003 + 784) = (float)(*(float*)&fr0.v_l64[13]);
    *(float*)((char*)t1003 + 788) = (float)(*(float*)&fr0.v_l64[14]);
    *(float*)((char*)t1003 + 792) = (float)(float)(1.0f);
    *(float*)((char*)t1003 + 796) = (float)(*(float*)&fr0.v_l64[4]);
    *(float*)((char*)t1003 + 800) = (float)(*(float*)&fr0.v_l64[5]);
    *(float*)((char*)t1003 + 804) = (float)(*(float*)&fr0.v_l64[6]);
    *(float*)((char*)t1003 + 808) = (float)(*(float*)&fr0.v_l64[7]);
    *(int*)((char*)t1003 + 812) = t1026;
    *(int*)((char*)t1003 + 816) = t1027;
    *(int*)((char*)t1003 + 820) = t1028;
}

// 0x00f986f0 again, as the member this class calls (the matched body is the free function FUN_00f986f0 above).
// This copy is byte-exact too. The caller below only matches when cl can see which registers the callee leaves alone.
__declspec(noinline) void cTS142::FUN_00f986f0(int face)
{
    Rect zero = {0.0f, 0.0f, 0.0f, 0.0f};
    if (face < 0) {
        for (int i = 0; i < 6; ++i) {
            mFaceBox[i].l = zero.l; mFaceBox[i].t = zero.t; mFaceBox[i].r = zero.r; mFaceBox[i].b = zero.b;
        }
    } else {
        Rect& box = mFaceBox[face];
        box.l = zero.l; box.t = zero.t; box.r = zero.r; box.b = zero.b;
    }
}

// @ 0x00f9bb50
void cTS142::FUN_00f9bb50()
{
    for (int i = 0; i < 6; i++) {
        const Rect& box = mFaceBox[i];
        float left = box.l;
        float top = box.t;
        float right = box.r;
        float bottom = box.b;
        if (left != right && top != bottom && 0.0f < right && left < 1.0f && 0.0f < bottom && top < 1.0f) {
            Rect& bounds = mFaceBounds[i];
            if (bounds.IsEmpty()) {
                bounds.Set(left, top, right, bottom);
            } else {
                Rect::KeepMin(bounds.l, left);
                Rect::KeepMin(bounds.t, top);
                Rect::KeepMax(bounds.r, right);
                Rect::KeepMax(bounds.b, bottom);
            }
        }
        FUN_00f986f0(i);
    }
}

struct R_s00f9bc40 {
    static void __cdecl FUN_006dde30(...);
    static int __cdecl FUN_006ddef0(...);
    static void __cdecl FUN_00777ae0(...);
};
struct il2c_vc0_s00f9bc40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct C_00fb0100_s00f9bc40 { void FUN_00fb0100(unsigned int); };
// @ 0x00f9bc40
void cTS142::FUN_00f9bc40(uint32_t a, uint32_t b)
{
    int t1003 = (int)this;
    ((SkyState*)this)->Update();
    FUN_00777ae0((unsigned short)773, (void *)(t1003 + 1272), (char)0);
    int t1013 = (-1161043134);
    switch ((unsigned int)(((int)(*(int*)((char*)t1003 + 464))))) {
      case 1:
        t1013 = 1247943389;
        break;
      case 0:
        t1013 = 711070928;
    }
    FUN_006dde30(2, 4, (void*)((int)((il2c_vc0_s00f9bc40*)(int)SP::MaterialManager())->s10(t1013)));
    int t1029 = (((int)(*(int*)((char*)t1003 + 404))) - *(int*)((char*)t1003 + 400)) >> 4;
    if (t1029 > 0) {
        int t1031 = 0;
        int t1032 = t1029;
        do {
            unsigned char t13 = (unsigned char)(*(unsigned char*)((char*)(((int)(*(int*)((char*)t1003 + 400)))) + t1031 + 12) & 64);
            int t1034 = ((int)(*(int*)((char*)t1003 + 400))) + t1031;
            if (t13 == 0) {
                ((C_00fb0100_s00f9bc40*)(((int)(*(int*)t1034))))->FUN_00fb0100(a);
            }
            t1031 = t1031 + 16;
            t1032 = t1032 - 1;
        } while (t1032 != 0);
    }
    FUN_006ddef0((void *)a);
}

struct LightingManagerView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void SetCurrentWorld(SP::cILightingWorld* world);   // +0x50 (name is ours)
};

// @ 0x00f9bd00
void cTS142::DrawLayerTerrain(const SP::cViewer* const* const viewers, SP::cRenderStats& stats, unsigned int flags)
{
    const SP::cDirectPropertyList* const properties = SP::sAppProperties;
    mpViewer->SP::cViewer::Copy(viewers[0], false, false);
    if ((flags & 0x4000000) || (flags & 0x2000000))
        ((SP::FrustumBuilder*)mMat92c)->Build((uint8_t*)mpViewer + 0xc0);
    if (!mpViewer->BeginUpdate())
        return;
    SP::cIModelWorld* world = SP::ModelManager()->GetModelWorld(0x3fbae24);
    if (world)
        ((LightingManagerView*)SP::TextureManager_0067ddc0())->SetCurrentWorld(world->GetLightingWorld(SP::cIModelWorld::kDrawSet1));
    GlobalState_D3D9Sync();
    FUN_00f98970();
    FUN_00777ae0(0x305, mShader4f8, 0);
    if (properties->BoolProp(0xc0b97e13))
        FUN_00f97f50((uint32_t)&stats, flags);
    if (properties->BoolProp(0xddca437d))
        FUN_00f98530(mpViewer, (uint32_t)&stats);
    if (properties->BoolProp(0xab73e4f9))
        FUN_00f98020((uint32_t)&stats, flags);
    if (properties->BoolProp(0x5016cc22) && !(flags & 0x1000000) && !(flags & 0x4000000))
        FUN_00f98170((uint32_t)&stats, flags);
    if (properties->BoolProp(0x5dee2437) && !(flags & 0x1000000) && !(flags & 0x4000000))
        FUN_00f9bc40((uint32_t)&stats, flags);
    if (properties->BoolProp(0x4f4edc94) && !(flags & 0x3000000)) {
        if (flags & 0x4000000) {
            mpViewer->EndUpdate();
            mpViewer->SetNearClip(1.0f);
            if (!mpViewer->BeginUpdate())
                return;
        }
        FUN_00f981d0((uint32_t)&stats, flags);
    }
    mpViewer->EndUpdate();
}

// @ 0x00f9bee0
void cTS142::FUN_00f9bee0(void* p2)
{
    void* self;
    if (this != 0)
        self = (uint8_t*)this + 4;
    else
        self = 0;
    if (((Tp1)VTO(p2, 0x58))(p2, 8) != self)
        return;
    if (gBaseLayerResource != 0)
        FUN_00f96c60();
    if (mF8d8 != 0)
        FUN_00f998f0();
    IEffectMgr* em = (IEffectMgr*)SP::EffectsManager();
    void* e = ((Tp1)VTO(em, 0x54))(em, 0x3fbae24);
    ((Tv1)VTO(e, 0xc))(e, 3);
    ((Tv1)VTO(p2, 0x50))(p2, 10);
    IResourceMgr* mm = (IResourceMgr*)SP::ModelManager();
    void* m = ((Tp1)VTO(mm, 0x1c))(mm, 0x3fbae24);
    ((Tv1)VTO(m, 0x134))(m, 0);
    ((Tv1)VTO(p2, 0x50))(p2, 8);
    ((Tv1)VTO(p2, 0x50))(p2, 7);
    ((Tv1)VTO(p2, 0x50))(p2, 0x21);
    FUN_00777ae0(0x301, 0, 0);
    FUN_00777ae0(0x304, 0, 0);
    FUN_00777ae0(0x305, 0, 0);
    FUN_00777ae0(0x306, 0, 0);
    FUN_00777ae0(0x24b, 0, 0);
    FUN_00777ae0(0x23d, 0, 0);
    FUN_00777ae0(0x24c, 0, 0);
    FUN_00777ae0(0x24d, 0, 0);
}

// @ 0x00f9c010
void cTS142::FUN_00f9c010(int idx)
{
    IImgMgr* m = (IImgMgr*)FUN_0067dd60();
    void* a = m->v3c((void*)g_imgIdsA[idx], g_imgMgr, 0x200, 0x200, 1, 8, 0x15, 0);
    ((ImgSlot*)((uint8_t*)this + 0x148 + idx * 4))->GetImageResource(a);
    void* b = m->v3c((void*)g_imgIdsB[idx], g_imgMgr, 0x200, 0x200, 1, 8, 0x51, 0);
    ((ImgSlot*)((uint8_t*)this + 0x160 + idx * 4))->GetImageResource(b);
    void* c = m->v3c((void*)g_imgIdsC[idx], g_imgMgr, 0x100, 0x100, 1, 8, 0x32, 0);
    ((ImgSlot*)((uint8_t*)this + 0x178 + idx * 4))->GetImageResource(c);
}

struct ColorMapVertex {
    cSPVector3 position;
    uint32_t color;
    cSPVector3 texCoord;
};
// The texture's raster, loaded first when it is not there yet.
static __forceinline rw::graphics::Raster* LoadedRaster(RasterObj* texture)
{
    EnsureRaster(texture);
    return (rw::graphics::Raster*)texture->mpRes;
}

// @ 0x00f9c0d0
// Renders one face of the terrain colour map, copies it back into the map and samples two pixels of the view frame's texture 13.
void cTS142::FUN_00f9c0d0(int face, void* renderStats)
{
    ColorMapVertex* vertices;
    uint32_t stride;
    void* materials = SP_MaterialManager();
    void* material = ((Tp1)VTO(materials, 0x28))(materials, 0x78a45ffb);
    g_renderViewer.SetTexture(g_dat016c9e40);
    if (g_renderViewer.Update()) {
        if (FUN_006ddcc0(3, 4, &vertices, &stride)) {
            memset(vertices, 0, 4 * sizeof(ColorMapVertex));
            vertices[0].texCoord = cSPVector3(0.0f, 0.0f, 0.0f);
            vertices[1].texCoord = cSPVector3(1.0f, 0.0f, 0.0f);
            vertices[2].texCoord = cSPVector3(1.0f, 1.0f, 0.0f);
            vertices[3].texCoord = cSPVector3(0.0f, 1.0f, 0.0f);
            vertices[0].position = cSPVector3(-1.0f, 1.0f, 0.0f);
            vertices[1].position = cSPVector3(1.0f, 1.0f, 0.0f);
            vertices[2].position = cSPVector3(1.0f, -1.0f, 0.0f);
            vertices[3].position = cSPVector3(-1.0f, -1.0f, 0.0f);
            FUN_006ddd80(3, material, g_dat016c9e44[face], renderStats);
        }
        g_renderViewer.Reset();
    }
    if (((TerrainEditor*)SP_TerrainEditor())->IsEditing())
        return;

    ColorMap* colorMap = mpMapSet->mMaps[3];
    uint32_t* faceData = colorMap->mpData + colorMap->mFaceSize * colorMap->mFaceSize * face;
    void* graphics = FUN_0067dda0();
    ((Tv3)VTO(graphics, 0x30))(graphics, g_colorMap[0], g_colorMap[1], faceData);
    colorMap->mModCount++;

    RasterObj** textures = ((ViewFrame_s00f9_b620*)((Tvp)VTO(this, 0x10))(this))->mStreams;
    const int width = LoadedRaster(textures[13])->GetWidth();
    const int height = LoadedRaster(textures[13])->GetHeight();
    rw::graphics::Raster::Locked locked;
    if (LoadedRaster(textures[13])->Lock(1, 0, locked)) {
        const uint8_t* pixels = (const uint8_t*)locked.pixelData;
        FUN_00f96920(pixels, width, height, ((StateObj_s00fb_8a00*)mp20c)->GetF(), 0.0f, &mF1EC[0], &mF1EC[1], &mF1EC[2], &mF1EC[3]);
        FUN_00f96920(pixels, width, height, ((StateObj_s00fb_8a00*)mp20c)->GetF(), 1.0f, &mF1EC[4], &mF1EC[5], &mF1EC[6], &mF1EC[7]);
        LoadedRaster(textures[13])->Unlock(locked);
    }
}

// @ 0x00f9fe70
void cTS142::RenderColorMap(SP::cRenderStats* stats, uint32_t)
{
    for (int i = 0; i < 6; ++i) {
        Rect* rect = &mFaceBounds[i];
        if (rect->l != rect->r && rect->t != rect->b) {
            if (!((cTerrainSphere_s00f9_77c0*)this)->UpdateAboveRaster(i, *(const EA::RectT<float>*)rect, false, stats))
                return;
            rect->l = 0.0f;
            rect->t = 0.0f;
            rect->r = 0.0f;
            rect->b = 0.0f;
            FUN_00f9c0d0(i, stats);
            mValidSynthTex = 1;
        }
    }
}


// The transform handed to the viewer (size 0x38): flags, change count, offset, scale and rotation.
struct Vec3_00f9c470 {
    float x, y, z;
    Vec3_00f9c470() {}
    Vec3_00f9c470(const Vec3_00f9c470& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Matrix3_00f9c470 {
    Vec3_00f9c470 mRow[3];
    Matrix3_00f9c470() {}
};
#define gIdentity_00f9c470 (*(const Matrix3_00f9c470*)g_Ident)
inline Matrix3_00f9c470 GetIdentity_00f9c470() { return gIdentity_00f9c470; }
struct Transform_00f9c470 {
    int16_t mnFlags;            // +0x00
    int16_t mnTransformCount;   // +0x02
    Vec3_00f9c470 mOffset;            // +0x04
    float mfScale;              // +0x10
    Matrix3_00f9c470 mRotation;       // +0x14
    __forceinline Transform_00f9c470() : mnFlags(0), mnTransformCount(0), mOffset((const Vec3_00f9c470&)gTerrainZeroVec), mfScale(1.0f)
    {
        Vec3_00f9c470 a(gIdentity_00f9c470.mRow[0]);
        mRotation.mRow[0] = a;
        Vec3_00f9c470 b(gIdentity_00f9c470.mRow[1]);
        mRotation.mRow[1] = b;
        Vec3_00f9c470 c(gIdentity_00f9c470.mRow[2]);
        mRotation.mRow[2] = c;
    }
    __forceinline void SetFromMatrix(const void* matrix) { ((Basis3*)this)->SetFromMatrix(*(const Matrix44Rows*)matrix); }   // 0x006b92d0
};
struct ViewArgs_00f9c470 {
    cViewerS* mpViewer;
    int mField04;
    int mField08;
    int mField0c;
};
struct Target_00f9c470 {
    char pad00[0x12];
    uint8_t mFace;   // +0x12
};
struct Renderer_00f9c470 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void Render(int target, int first, int last, ViewArgs_00f9c470* args, int a, int b);   // +0x40
};
struct Scene_00f9c470 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18();
    virtual void Update();   // +0x1c
};
struct App_00f9c470 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual Scene_00f9c470* GetScene();   // +0x50
};
#define gFaceViewer_00f9c470 (*(cViewerS*)gScatterViewerStorage2)

// @ 0x00f9c470
void __stdcall FUN_00f9c470(int param_1, int param_2)
{
    void* const appProps = g_sAppProperties;
    if (param_1 == 0)
        ((App_00f9c470*)SP::App())->GetScene()->Update();
    Target_00f9c470* const target = *(Target_00f9c470**)g_p16c9f5c;
    const bool has = ((cPropList*)appProps)->GetDescription(0x8a3a24da);
    for (int i = 0; i < 6; i++) {
        target->mFace = (uint8_t)i;
        gFaceViewer_00f9c470.Clear(7);
        Transform_00f9c470 transform;
        transform.SetFromMatrix(&g_faceRecs[i * 0x40]);
        gFaceViewer_00f9c470.SetBasis(&transform);
        ViewArgs_00f9c470 args = { &gFaceViewer_00f9c470, 0, 0, 0 };
        if (has)
            ((Renderer_00f9c470*)SP::Renderer())->Render(param_2, 0x12, 0x12, &args, 0, 0);
        else
            ((Renderer_00f9c470*)SP::Renderer())->Render(param_2, 5, 5, &args, 0, 0);
    }
}

typedef ::rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef ::rw::math::fpu::QuaternionTemplate<float, 0> RwQuaternion;
typedef ::rw::math::fpu::Matrix33Template<float, 0> RwMatrix33;

static __forceinline RwVector3 Divide(const RwVector3& v, float divisor)
{
    const float inverse = 1.0f / divisor;
    RwVector3 result;
    result.x = v.x * inverse;
    result.y = v.y * inverse;
    result.z = v.z * inverse;
    return result;
}

static __forceinline RwVector3 UnitVector(const RwVector3& v)
{
    return Divide(v, sqrtf(v.x * v.x + v.y * v.y + v.z * v.z));
}

static __forceinline void DivideBy(cSPVector3& v, float divisor)
{
    const float inverse = 1.0f / divisor;
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
}

static __forceinline float SquaredLength(const RwVector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

static __forceinline float SummedLength(const cSPVector3& v)
{
    float square = v.y * v.y;
    square += v.z * v.z;
    square += v.x * v.x;
    return sqrtf(square);
}

static __forceinline cSPVector3 PerpendicularTo(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

static __forceinline cSurfaceOrientation RotationOf(const RwMatrix33& basis)
{
    cSurfaceOrientation result;
    Matrix33ToQuaternion(&result.x, (const float*)&basis);
    return result;
}

// Builds the orientation whose up axis points along the position and whose forward axis is the
// part of the direction perpendicular to it. Returns the default orientation when either vector
// is too short.
// @ 0x00f9c660
cSurfaceOrientation cTS143::BuildSurfaceOrientation(const cSPVector3& position, const cSPVector3& direction)
{
    if (SquaredLength(position) < kEps || SquaredLength(direction) < kEps)
        return (const cSurfaceOrientation&)kDefaultQuat;
    const cSPVector3 up(UnitVector(position));
    const cSPVector3 heading(direction);
    cSPVector3 right(PerpendicularTo(heading, up));
    const float rightLength = SummedLength(right);
    if (rightLength < kEps) {
        cSPVector3 orthogonal, unit;
        right = *(const cSPVector3*)normalized_safe(&unit.x, (const float*)OrthogonalVector((Vec3*)&orthogonal, (const Vec3*)&up));
    } else {
        DivideBy(right, rightLength);
    }
    cSPVector3 forward;
    forward = PerpendicularTo(up, right);
    const float forwardLength = Length(forward);
    if (forwardLength < kEps)
        return (const cSurfaceOrientation&)kDefaultQuat;
    DivideBy(forward, forwardLength);
    RwMatrix33 basis;
    basis.xAxis = right;
    basis.yAxis = forward;
    basis.zAxis = up;
    return RotationOf(basis);
}

static __forceinline RwVector3 CrossProduct(const cSPVector3& a, const cSPVector3& b)
{
    RwVector3 result;
    result.x = a.y * b.z - a.z * b.y;
    result.y = a.z * b.x - a.x * b.z;
    result.z = a.x * b.y - a.y * b.x;
    return result;
}

static __forceinline RwVector3 Rotated(const RwVector3& v, const RwMatrix33& basis)
{
    RwVector3 result;
    result.x = v.z * basis.zAxis.x + v.y * basis.yAxis.x + v.x * basis.xAxis.x;
    result.y = v.z * basis.zAxis.y + (v.y * basis.yAxis.y + v.x * basis.xAxis.y);
    result.z = v.z * basis.zAxis.z + (v.y * basis.yAxis.z + v.x * basis.xAxis.z);
    return result;
}

static __forceinline cSurfaceOrientation OrientationOf(const RwMatrix33& basis)
{
    RwQuaternion result;
    const RwQuaternion& q = *::rw::math::fpu::QuaternionFromMatrix33<float, 0>(&result, &basis, 0.0f);
    return cSurfaceOrientation(q.x, q.y, q.z, q.w);
}

static __forceinline RwVector3 CrossCopied(const cSPVector3& a, cSPVector3 b)
{
    RwVector3 result;
    result.x = a.y * b.z - a.z * b.y;
    result.y = a.z * b.x - a.x * b.z;
    result.z = a.x * b.y - a.y * b.x;
    return result;
}

// Turns the reference orientation so that its up axis follows the direction of the position.
// Returns the reference unchanged when its forward axis is parallel to that direction.
// @ 0x00f9c960
cSurfaceOrientation cTS143::BuildSurfaceOrientationV(const cSPVector3& position, const cSurfaceOrientation& reference)
{
    RwMatrix33 basis;
    ::SP::Matrix3FromQuaternion(&basis, (const RwQuaternion&)reference);
    const cSPVector3 up(UnitVector(position));
    const cSPVector3 forward(Rotated((const RwVector3&)g_8d4, basis));
    if (fabsf(Dot(up, forward)) > 0.999f)
        return reference;
    const cSPVector3 right(UnitVector(cSPVector3(CrossProduct(forward, up))));
    const cSPVector3 front(UnitVector(CrossCopied(up, right)));
    basis.xAxis = right;
    basis.yAxis = front;
    basis.zAxis = up;
    const cSurfaceOrientation orientation(OrientationOf(basis));
    return orientation;
}

// `a` moved by `distance` along `direction`.
static __forceinline RwVector3 PitchedOffset(const cSPVector3& a, float distance, cSPVector3 direction)
{
    direction.x *= distance;
    direction.y *= distance;
    direction.z *= distance;
    direction.x += a.x;
    direction.y += a.y;
    direction.z += a.z;
    return direction;
}

static __forceinline RwVector3 PitchedDifferenceOf(const RwVector3& a, const RwVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline cSPVector3 PitchedScaledBy(const RwVector3& a, float b)
{
    cSPVector3 r;
    r.x = b * a.x;
    r.y = b * a.y;
    r.z = b * a.z;
    return r;
}

static __forceinline float PitchedSquaredLength(const RwVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
// The point at height `h` in the direction of `v`.
static __forceinline RwVector3 PitchedRaisedTo(const RwVector3& v, float h)
{
    float squared = v.y * v.y;
    squared += v.z * v.z;
    squared += v.x * v.x;
    const float scale = 1.0f / sqrtf(squared + 1e-08f);
    const RwVector3 unit(cSPVector3(v.x * scale, v.y * scale, v.z * scale));
    return PitchedScaledBy(unit, h);
}
static __forceinline RwVector3 PitchedDirectionOf(const RwVector3& v) { return Divide(v, sqrtf(PitchedSquaredLength(v))); }
static __forceinline RwVector3 PitchedCrossOf(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }

// @ 0x00f9cc50
cSurfaceOrientation cTS143::BuildPitchedSurfaceOrientation(const cSPVector3& position, const cSurfaceOrientation& reference, float pitch)
{
    RwMatrix33 basis;
    ::SP::Matrix3FromQuaternion(&basis, (const RwQuaternion&)reference);
    cSPVector3 ahead(PitchedOffset(position, pitch, basis.yAxis));
    cSPVector3 side(PitchedOffset(position, pitch, basis.xAxis));
    const float height = (*(cTerrainMapSet_s00f9_c470**)((uint8_t*)this + 0x2c))->GetHeightAt((const Vec3*)&ahead);
    cSPVector3 ground(PitchedRaisedTo(ahead, height));
    cSPVector3 forward(PitchedDifferenceOf(ground, position));
    RwVector3 across(PitchedDifferenceOf(side, position));
    RwVector3 up(PitchedCrossOf(across, forward));
    const float upLength = PitchedSquaredLength(up);
    if (upLength < kEps)
        return reference;
    cSPVector3 right(PitchedCrossOf(forward, up));
    const float rightLength = PitchedSquaredLength(right);
    if (rightLength < kEps)
        return reference;
    up = cSPVector3(Divide(up, sqrtf(upLength)));
    right = cSPVector3(Divide(right, sqrtf(rightLength)));
    ahead = cSPVector3(PitchedDirectionOf(forward));
    RwMatrix33 turned;
    turned.xAxis = right;
    turned.yAxis = ahead;
    turned.zAxis = up;
    basis = turned;
    return OrientationOf(basis);
}

static __forceinline RwVector3 SurfaceSumOf(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline RwVector3 SurfaceDifferenceOf(const RwVector3& a, RwVector3 b)
{
    RwVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline RwVector3 SurfaceScaledBy(const RwVector3& a, float b)
{
    const float x = a.x * b;
    const float y = a.y * b;
    const float z = a.z * b;
    return cSPVector3(x, y, z);
}

static __forceinline float SurfaceSquaredLength(const RwVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline RwVector3 SurfaceSafeUnitOf(const RwVector3& v) { return Divide(v, sqrtf(SurfaceSquaredLength(v) + 1e-08f)); }
static __forceinline RwVector3 SurfaceRaisedTo(const cSPVector3& v, float h) { const cSPVector3 u(SurfaceSafeUnitOf(v)); return SurfaceScaledBy(u, h); }
static __forceinline RwVector3 SurfaceDirectionOf(const RwVector3& v) { return Divide(v, sqrtf(SurfaceSquaredLength(v))); }
static __forceinline RwVector3 SurfaceCrossOf(const cSPVector3& a, const cSPVector3& b) { RwVector3 r; r.x = a.y * b.z - a.z * b.y; r.y = a.z * b.x - a.x * b.z; r.z = a.x * b.y - a.y * b.x; return r; }

// The point at height `h` in the direction of `v`: normalized, then raised, component by component.
static __forceinline RwVector3 SurfacePointOf(const cSPVector3& v, float h)
{
    const float scale = 1.0f / sqrtf(SurfaceSquaredLength(v) + 1e-08f);
    cSPVector3 point(v);
    point.x = point.x * scale;
    point.y = v.y * scale;
    point.z = v.z * scale;
    point.x = point.x * h;
    point.y = point.y * h;
    point.z = point.z * h;
    return point;
}

// @ 0x00f9d080
namespace SP {
cSurfaceOrientation cTerrainSphere_s00f9_d080::BuildSurfaceNormalOrientation(const Vector3& pos, const Quaternion& baseQuat, float pitch) const
{
    const cSPVector3& position = (const cSPVector3&)pos;
    const cSurfaceOrientation& reference = (const cSurfaceOrientation&)baseQuat;
    RwMatrix33 basis;
    ::SP::Matrix3FromQuaternion(&basis, (const RwQuaternion&)reference);
    const float height = mpMapSet->GetHeightAt(pos);
    cSPVector3 ground(SurfacePointOf(position, height));
    cSPVector3 ahead(SurfaceSumOf(ground, SurfaceScaledBy(basis.yAxis, pitch)));
    cSPVector3 side(SurfaceSumOf(ground, SurfaceScaledBy(basis.xAxis, pitch)));
    const float aheadHeight = mpMapSet->GetHeightAt((const Vector3&)ahead);
    ahead = cSPVector3(SurfaceRaisedTo(ahead, aheadHeight));
    const float sideHeight = mpMapSet->GetHeightAt((const Vector3&)side);
    side = cSPVector3(SurfaceRaisedTo(side, sideHeight));
    cSPVector3 forward(SurfaceDifferenceOf(ahead, ground));
    cSPVector3 across(SurfaceDifferenceOf(side, ground));
    cSPVector3 up(SurfaceCrossOf(across, forward));
    const float upLength = SurfaceSquaredLength(up);
    if (upLength < 1.5258789e-05f)
        return reference;
    cSPVector3 right(SurfaceCrossOf(forward, up));
    const float rightLength = SurfaceSquaredLength(right);
    if (rightLength < 1.5258789e-05f)
        return reference;
    up = cSPVector3(Divide(up, sqrtf(upLength)));
    side = cSPVector3(Divide(right, sqrtf(rightLength)));
    ahead = cSPVector3(SurfaceDirectionOf(forward));
    RwMatrix33 turned;
    turned.xAxis = side;
    turned.yAxis = ahead;
    turned.zAxis = up;
    basis = turned;
    return OrientationOf(basis);
}
}  // namespace SP

namespace SP {
struct ScatterFloat4 { float x, y, z, w; };
struct ScatterFloat3 { float x, y, z; };
static __forceinline ScatterFloat4 Float4Of(float x, float y, float z, float w) { ScatterFloat4 r; r.x = x; r.y = y; r.z = z; r.w = w; return r; }
static __forceinline ScatterFloat3 Float3Of(float x, float y, float z) { ScatterFloat3 r; r.x = x; r.y = y; r.z = z; return r; }
static __forceinline const float& LargerOf(const float& a, const float& b) { return a < b ? b : a; }
// One light of the scene: a direction component, its strength and its colour per channel.
struct ScatterLight { float direction, strength, colour, pad; };
// Scene settings read by the scattering shader, at +0x2f4 of the scene.
struct ScatterSettings {
    char pad000[0xd8];
    ScatterFloat4 coefficients[3];   // +0xd8
    ScatterLight lights[3];          // +0x108
};
struct ScatterScene { char pad000[0x2f4]; ScatterSettings settings; };
// Constants of shader slot 0x206.
struct ScatterConstants {
    ScatterFloat4 direction;
    ScatterFloat4 colour;
    ScatterFloat4 coefficients[3];
    ScatterFloat4 exposure;
    ScatterFloat4 unused[10];
};
struct ScatterQuadVertex { ScatterFloat3 position; float pad; ScatterFloat3 direction; };
class ScatterVertexBuffer {
 public:
    virtual void v00();
    virtual void v04();
    virtual bool Lock(ScatterQuadVertex** vertices, int stride, int count, int flags);   // +0x08
    virtual void Draw(void* state, void* stats);                                         // +0x0c
    virtual void Unlock();                                                               // +0x10
};
struct ScatterMaterial { uint32_t pad; void* state; };
class ScatterMaterialManager {
 public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual ScatterMaterial* GetMaterial(uint32_t id);   // +0x28
};
// Direction of a cube face corner.
static __forceinline const ScatterFloat3& CornerOf(int face, int corner) { return ((const ScatterFloat3 (*)[4])kFaceUVTable)[face][corner]; }
// Draws the quad that covers one face; its corners carry the directions of the face.
static __forceinline void DrawScatterQuad(ScatterVertexBuffer* const& buffer, int face, void* state, void* stats)
{
    ScatterQuadVertex* vertices;
    if (buffer->Lock(&vertices, sizeof(ScatterQuadVertex), 4, 0)) {
        MemSet(vertices, 0, 4 * sizeof(ScatterQuadVertex));
        if (*(int*)(*(int*)(g_appProps + 0x3c) + 0x110) != 0) {
            vertices[0].position = Float3Of(-1.03125f, -0.96875f, 0.0f);
            vertices[1].position = Float3Of(0.96875f, -0.96875f, 0.0f);
            vertices[2].position = Float3Of(-1.03125f, 1.03125f, 0.0f);
            vertices[3].position = Float3Of(0.96875f, 1.03125f, 0.0f);
        } else {
            vertices[0].position = Float3Of(-1.0f, -1.0f, 0.0f);
            vertices[1].position = Float3Of(1.0f, -1.0f, 0.0f);
            vertices[2].position = Float3Of(-1.0f, 1.0f, 0.0f);
            vertices[3].position = Float3Of(1.0f, 1.0f, 0.0f);
        }
        vertices[0].direction = CornerOf(face, 0);
        vertices[1].direction = CornerOf(face, 1);
        vertices[2].direction = CornerOf(face, 3);
        vertices[3].direction = CornerOf(face, 2);
        buffer->Draw(state, stats);
        buffer->Unlock();
    }
}

// @ 0x00f9d9b0
void cTerrainSphere_s00f9_d080::UpdateScatterTexture(int face, void* raster, const Vector3& dir, void* stats)
{
    ((char*)raster)[0x12] = (char)face;

    void* state = ((ScatterMaterialManager*)MaterialManager_s00f9_d080())->GetMaterial(0x1a856cf3)->state;
    if (state == 0)
        return;

    ScatterConstants constants;
    MemSet(&constants, 0, sizeof(constants));

    const ScatterSettings& settings = ((ScatterScene*)GetScene())->settings;
    float exposure = SceneQueryA(GetScene());
    ScatterFloat4 direction = Float4Of(settings.lights[0].direction, settings.lights[1].direction, settings.lights[2].direction, 0.0f);
    const float strength0 = settings.lights[0].strength;
    const float strength1 = settings.lights[1].strength;
    const float strength2 = settings.lights[2].strength;
    const float colour0 = settings.lights[0].colour;
    const float colour1 = settings.lights[1].colour;
    const float colour2 = settings.lights[2].colour;
    if (g_scatterDescFlag != 0)
        exposure = LargerOf((exposure - 0.5f) * 2.0f, 0.0f);

    ScatterFloat4 view = Float4Of(0.0f, 0.0f, 1.0f, exposure);
    constants.direction = direction;
    const ScatterFloat3 light = Float3Of(strength0 * colour0, strength1 * colour1, strength2 * colour2);
    constants.colour.x = light.x * 10.0f;
    constants.colour.y = light.y * 10.0f;
    constants.colour.z = light.z * 10.0f;
    constants.colour.w = 0.0f;
    constants.coefficients[0] = settings.coefficients[0];
    constants.coefficients[1] = settings.coefficients[1];
    constants.coefficients[2] = settings.coefficients[2];
    constants.exposure = view;
    ShaderCall(0x206, &constants, 0);

    for (int i = 0; i < 17; ++i) {
        if (g_rasterSlots[i] == raster) {
            g_rasterStageDirty |= 1 << i;
            g_rasterSlots[i] = 0;
        }
    }

    ((::SP::cViewer*)::gScatterViewerStorage1)->SetRaster((::rw::graphics::Raster*)raster);
    if (!RasterViewerUpdate())
        return;

    DrawScatterQuad((ScatterVertexBuffer* const&)mpScatterRaster, face, state, stats);
    RasterFlushStage();
}
}  // namespace SP

// Retail reads the stored offset from memory for both factors of each square; only a volatile read gives that here.
inline float StoredVectorLength(const volatile cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// @ 0x00f9df20
void cTerrainSphere7::UpdateScatterTexture(cScatterViewer* pViewer, Raster_s00f9_df20* pRaster, const void* pData, uint32_t arg)
{
    if (gScatterUpdateEnabled) {
        if (mScatterState == 6) {
            cSPTransform_s00f9_df20 xform;
            pViewer->GetTransform(&xform);

            cSPVector3 delta;
            delta.x = xform.mOffset.x - mScatterXform.mOffset.x;
            delta.y = xform.mOffset.y - mScatterXform.mOffset.y;
            delta.z = xform.mOffset.z - mScatterXform.mOffset.z;

            if (VectorLength(delta) > gScatterMoveThreshold
                || fabsf(StoredVectorLength((const cSPVector3&)mScatterXform.mOffset) - VectorLength((const cSPVector3&)xform.mOffset)) > gScatterRadiusChangeThreshold)
                mScatterState = -1;
            else
                mScatterState = 0;
            mScatterXform = xform;
        }
        if (mScatterState == -1) {
            mScatterState = 0;
            while (mScatterState < 6) {
                UpdateScatterTexture(mScatterState, pRaster, pData, arg);
                ++mScatterState;
            }
        } else {
            int32_t face = mScatterState;
            mScatterState = face + 1;
            UpdateScatterTexture(face, pRaster, pData, arg);
        }
    } else {
        for (int face = 0; face < 6; ++face)
            UpdateScatterTexture(face, pRaster, pData, arg);
    }
    IssueScatterShader(0x206, 0, 0);
}

// @ 0x00f9e120
void SP::cTerrainSphere::InitScatterTexture()
{
    FUN_0067dda0();
    g_imageSlot1.GetImageResource(
        GetResMgr()->CreateTexture(0x7df39217u, gScatterTextureGroup, 0x20, 0x20, 1, 0x1009, 0x15, 0));
    g_imageSlot1b.GetImageResource(
        GetResMgr()->CreateTexture(0x3090ff70u, gScatterTextureGroup, 0x20, 0x20, 1, 0x1009, 0x15, 0));

    g_scatterViewer1.Init(true);
    g_scatterViewer1.Clear(0);
    g_scatterViewer1.SetImage(g_pScatterTex1b->mpImage);

    cViewQuad quad;
    quad.x = 0;
    quad.y = 0;
    quad.width = 0x20;
    quad.height = 0x20;
    g_scatterViewer1.SetQuad((uint16_t*)&quad);
}

// @ 0x00f9e1f0
void ShutdownScatterTexture1()
{
    cScatterResource* pTex = g_pScatterTex1;
    if (pTex) {
        g_pScatterTex1 = 0;
        pTex->Release();
    }
    g_scatterViewer1.Destroy();
    cScatterResource* pImage = g_pScatterTex1b;
    if (pImage) {
        g_pScatterTex1b = 0;
        pImage->Release();
    }
}

// @ 0x00f9e280
void cScatterSphere::InitScatterTexture2()
{
    FUN_0067dda0();
    ResMgr* res = GetResMgr();
    g_imageSlot2.GetImageResource(
        res->CreateTexture(0x7ef570ccu, gScatterTextureGroup, gScatterTextureSize, gScatterTextureSize, 1, 0x1009, 0x15, 0));

    g_scatterViewer2.Init(false);
    g_scatterViewer2.SetImage(g_pScatterTex2->mpImage);

    cSPColorRGBA_s00f9_df20 clearColor;
    clearColor.r = 0.0f;
    clearColor.g = 0.0f;
    clearColor.b = 0.0f;
    clearColor.a = 0.0f;
    g_scatterViewer2.SetClearColor(clearColor);
    g_scatterViewer2.SetViewAngleY(k_13ec4d8);

    cViewQuad quad;
    quad.x = 0;
    quad.y = 0;
    quad.width = gScatterTextureSize;
    quad.height = gScatterTextureSize;
    g_scatterViewer2.SetQuad((uint16_t*)&quad);
}

// @ 0x00f9e350
void ShutdownScatterTexture2()
{
    g_scatterViewer2.Destroy();
    cScatterResource* pImage = g_pScatterTex2;
    if (pImage) {
        g_pScatterTex2 = 0;
        pImage->Release();
    }
}

// @ 0x00f9e3a0
void cScatterHost::RebuildEffects()
{
    mpSensorMgr = (cScatterMgr*)EffectsManagerPtr()->V4c(0xd0a45522u, 0);
    mpEffectMgr = (cScatterMgr*)((void* (*)())&::FUN_006eea10)();
    mpEffectMgr->V78(7);
    mpEffectMgr->V84((unsigned)&gLayerRTTViewer, GetAppHost()->V50());
    mpSensorMgr->V1c(mpEffectMgr.p);
    mpSensorMgr->V24(2);
    mpSensorMgr->GetProbe(0x8ebc7a73u, 0, (void**)mpProbe.AsOutParam());
    if (mpProbe.p)
        mpProbe->SetActive(0);
    mpSensorMgr->V0c(0);
}

struct ScatterUv { float u, v; };
struct ScatterVertex { Vec3f pos; uint32_t color; ScatterUv uv; };
static inline ScatterUv MkUv(float u, float v) { ScatterUv r; r.u = u; r.v = v; return r; }
struct ScatterVec4 { float x, y, z, w; };
struct ScatterLock { uint32_t data; uint32_t rest[6]; };
static inline ScatterVec4 MkV4(float x, float y, float z) { ScatterVec4 r; r.x = x; r.y = y; r.z = z; return r; }
static inline Vec3f MkVp(const float* v) { return MkV(v[0], v[1], v[2]); }
static inline ScatterVec4 MkV4p(const float* v) { ScatterVec4 r; r.x = v[0]; r.y = v[1]; r.z = v[2]; return r; }

// @ 0x00f9e4d0
void PlanetPass::Run(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    terrain->lastFace = -1;
    if (!viewer) {
        return;
    }
    if (mode == 3) {
        g_16fa3a8 |= 0x200;
        gCurrentRaster = 0;
        uint32_t h = GetApp()->Get()->Get();
        terrain->params->Setup(h, 100.0f, 3);
        terrain->RefreshA();
        Raster_s00f9_df20* dst = ResolveRaster((*(LazyRes**)&g_16c9f54));
        for (int f = 0; f < 6; ++f) {
            terrain->UpdateScatterTexture(f, dst, g_15b11a0, d);
        }
        for (int i = 0; i < 6; ++i) {
            Raster_s00f9_df20* src = ResolveRaster(terrain->hTex);
            ScatterLock info;
            src->m_face = (uint8_t)i;
            if (src->Lock(2, 0, &info.data)) {
                dst->m_face = (uint8_t)i;
                uint32_t n = dst->Fill(0);
                dst->FillSpriteTexture(info.data, n, 0);
                src->Unlock(&info.data);
            }
        }
        return;
    }

    viewer->SetRaster(&raster, 1);
    uint32_t tex[5];
    tex[0] = 0;
    tex[1] = 0;
    tex[2] = 0;
    tex[3] = 0;
    tex[4] = 0;
    uint32_t type = GetTerraformPlanetType(terrain->GetState()->GetF());
    CfgBlock* cfg = &terrain->GetState()->cfg;
    Material* mat;
    if (type & 1) {
        mat = GetMaterialManager()->GetMaterial(gScatterMaterialIds[mode]);
        switch (mode) {
        case 0:
            tex[0] = *g_16c9e44[face];
            tex[1] = *terrain->arrB[face];
            tex[2] = *cfg->p28;
            break;
        case 1:
            tex[0] = *terrain->arrB[face];
            break;
        case 2:
            tex[0] = *terrain->arrA[face];
            tex[1] = *terrain->arrB[face];
            break;
        }
    } else if (type == 2) {
        mat = GetMaterialManager()->GetMaterial(gScatterMaterialIdsB[mode]);
        switch (mode) {
        case 0:
            tex[0] = *g_16c9e44[face];
            tex[1] = *terrain->arrB[face];
            tex[2] = cfg->h24->Get();
            break;
        case 1:
            tex[0] = *terrain->arrB[face];
            break;
        case 2:
            tex[0] = *terrain->arrA[face];
            tex[1] = *terrain->arrB[face];
            break;
        }
    } else if (type == 4) {
        mat = GetMaterialManager()->GetMaterial(gScatterMaterialIdsC[mode]);
        switch (mode) {
        case 0:
            tex[0] = *g_16c9e44[face];
            tex[1] = *terrain->arrB[face];
            tex[2] = cfg->h18->Get();
            tex[3] = *cfg->p10;
            tex[4] = *cfg->p4;
            break;
        case 1:
            tex[0] = *terrain->arrB[face];
            tex[1] = cfg->h18->Get();
            break;
        case 2:
            tex[0] = *terrain->arrA[face];
            break;
        }
    } else {
        return;
    }

    const int side = face;
    bool flipX = false, flipY = false, alt = false;
    switch (side) {   // cases 1 to 3 are written out: the stack slots depend on how often each flag is used
    case 0: flipX = true; flipY = true; alt = false; break;
    case 1: flipX = false; flipY = false; alt = false; break;
    case 2: flipX = false; flipY = false; alt = false; break;
    case 3: flipX = false; flipY = false; alt = false; break;
    case 4: flipX = true; flipY = false; alt = true; break;
    case 5: flipX = false; flipY = true; alt = true; break;
    }

    const uint8_t* ax = &g_1490418[(side >> 1) * 4];
    const float sgn = (side & 1) ? -1.0f : 1.0f;
    float sv[3];
    sv[0] = sgn; sv[1] = 1.0f; sv[2] = sgn;
    int i0 = ax[0], i1 = ax[1], i2 = ax[2];
    TerrainParams* tp = terrain->params;
    const Vec3f p = MkV(sv[i0], sv[i1], sv[i2]);
    const Vec3f& range = tp->range;
    ScatterVec4 q;
    q.x = range.x;
    q.y = range.y;
    q.z = range.z;
    ScatterVertex* verts;
    float out4[4];
    uint32_t lockInfo;
    terrain->GetState()->Compute(out4);
    ShConst sh;
    sh.Zero();
    CamObj* cam = terrain->GetCam();
    const float cz = cam->z, cy = cam->y, cx = cam->x;
    sh.FUN_0077ca20(0, cx, cy, cz, terrain->GetState()->GetG());
    sh.Set(1, q.x, q.y, q.z, 0.0f);
    sh.Set(2, (float)i0, (float)i1, (float)i2, 0.0f);
    sh.Set(3, p.x, p.y, p.z, 0.0f);
    sh.Set(4, out4[0], out4[1], out4[2], out4[3]);

    if (viewer->Update()) {
        if (LockDraw(2, 4, (float**)&verts, &lockInfo)) {
            memset(verts, 0, 0x60);
            verts[0].uv = MkUv(0.0f, 0.0f);
            verts[1].uv = MkUv(1.0f, 0.0f);
            verts[2].uv = MkUv(1.0f, 1.0f);
            verts[3].uv = MkUv(0.0f, 1.0f);
            if (alt) {
                verts[0].pos = MkV(1.0f, 1.0f, 0.2f);
                verts[1].pos = MkV(1.0f, -1.0f, 0.2f);
                verts[2].pos = MkV(-1.0f, -1.0f, 0.2f);
                verts[3].pos = MkV(-1.0f, 1.0f, 0.2f);
            } else {
                verts[0].pos = MkV(1.0f, 1.0f, 0.2f);
                verts[1].pos = MkV(-1.0f, 1.0f, 0.2f);
                verts[2].pos = MkV(-1.0f, -1.0f, 0.2f);
                verts[3].pos = MkV(1.0f, -1.0f, 0.2f);
            }
            if (flipX) {
                verts[0].pos.x = -verts[0].pos.x; verts[1].pos.x = -verts[1].pos.x; verts[2].pos.x = -verts[2].pos.x; verts[3].pos.x = -verts[3].pos.x;
            }
            if (flipY) {
                verts[0].pos.y = -verts[0].pos.y; verts[1].pos.y = -verts[1].pos.y; verts[2].pos.y = -verts[2].pos.y; verts[3].pos.y = -verts[3].pos.y;
            }
            mat->cs->Dispatch();
            SetTexture(0, tex[0]);
            SetTexture(1, tex[1]);
            SetTexture(2, tex[2]);
            SetTexture(3, tex[3]);
            SetTexture(4, tex[4]);
            IssueDraw(3, d);
        }
        viewer->Finish();
    }
}

// @ 0x00f9eda0
void cTerrainSphere8::RefreshTerraform()
{
    TerrainEditor_s00f9_df20()->FUN_00f67560();
    mpPlanet->BuildHeightHistogram();

    Vector3 v;
    v.x = g_1471064;
    v.y = g_1471064;
    v.z = g_1471064;
    GetPropertyAsVector3(mpPropList, 0x3a23f98u, &v);

    float ratio = mpPlanet->HeightToRatio(v.x);
    float dest[2];
    float* pValues = mpParams->mValues;
    dest[0] = pValues[0];
    dest[1] = pValues[1];
    mpPlanet->FUN_00fb9420(v.x, ratio, dest);

    FUN_00f9a610();

    cPropertyList_s00f9_df20* pList = mpPropList;
    if (pList) {
        cProperty* pProp;
        if (pList->V24(0xd2f669ecu, &pProp)
            && pProp->mType == 0xa
            && *pProp->GetUInt() != 1)
            return;
    }
    mpPlanet->RefreshTerraformValues();
}

// @ 0x00f9fef0
void TerrainSphereReg::Register(RegObj* renderer)
{
    if (renderer->Layer(8) != this) {
        SP::cDirectPropertyList_s006a_22a0* props = (SP::cDirectPropertyList_s006a_22a0*)g_sAppProps;
        bool bTextures = props->GetDescription(0x201a4e50);
        bool bEffects = props->GetDescription(0xe13ce337);
        if (bTextures) {
            SP::cTerrainSphere_s00f9_fef0::InitializeStaticRTTTextures();
            if (bEffects)
                ((cScatterHost*)this)->RebuildEffects();
        }
        renderer->SetLayer(this, 7, 0);
        renderer->SetLayer(this, 8, 0);
        renderer->SetLayer(this, 0x21, 0);
        SP::cIModelWorld* world = SP::ModelManager()->GetModelWorld(0x03fbae24);
        renderer->SetLayer(world->AsLayer(), 10, 0);
        world->SetActive(true);
        ((EffectWorld_s00f9_fef0*)((EA::Swarm::cIEffectsManager*)EffectsManagerPtr())->World(0x03fbae24))->Method0c(0);
    }
}

// @ 0x00fa0010
bool TerrainSphereLike::CopyFaceA(int face, const float* rect)
{
    if (!mpSurfaces)
        return false;
    void* other = ((SurfaceHolder*)mpSurfaces)->mSurface8;
    if (!other)
        return false;
    TexInst* t = mFacesA[face];
    if (!(t->mFlags & 1))
        FUN_0067dd60_s00f9_fef0()->Release(t);
    void* data = (void*)t->mpData;
    bool ok = CopyImageRectToSurface(data, (int)other, face, rect) != 0;
    return ok;
}

// @ 0x00fa0070
bool TerrainSphereLike::CopyFaceB(int face, const float* rect)
{
    if (!mpSurfaces)
        return false;
    void* other = ((SurfaceHolder*)mpSurfaces)->mSurfaceC;
    if (!other)
        return false;
    TexInst* t = mFacesB[face];
    if (!(t->mFlags & 1))
        FUN_0067dd60_s00f9_fef0()->Release(t);
    void* data = (void*)t->mpData;
    bool ok = FUN_00f9f360(data, (int)other, face, rect) != 0;
    return ok;
}

// @ 0x00fa00d0
bool TerrainSphereLike::CopyFaceC(int face, const float* rect)
{
    if (!mpSurfaces)
        return false;
    void* other = ((SurfaceHolder*)mpSurfaces)->mSurface10;
    if (!other)
        return false;
    TexInst* t = mFacesC[face];
    if (!(t->mFlags & 1))
        FUN_0067dd60_s00f9_fef0()->Release(t);
    void* data = (void*)t->mpData;
    bool ok = FUN_00f9f4c0(data, (int)other, face, rect) != 0;
    return ok;
}

// @ 0x00fa0130
cSurfaceOrientation TerrainSphereQ::BuildSurfaceOrientationFromDir(const Vec3& dir) const
{
    if (dir.x * dir.x + dir.y * dir.y + dir.z * dir.z > 1.0f) {
        Quat q;
        return ((cTS143*)this)->BuildSurfaceOrientationV((const cSPVector3&)dir, *(const cSurfaceOrientation*)QuaternionFromDirections(&q, &kUpDir, &dir));
    }
    return (const cSurfaceOrientation&)kDefaultQuat;
}

struct cAtomicRefObject;
struct StampImageRef {                         // a counted texture reference; the count is at +8
    AtomicRef* mpObject;
    __forceinline ~StampImageRef()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct StampTextureInfo {                      // SP::cBrushTextureInfo
    StampImageRef mTexture;                    // +0x00
    bool  mNoTexture;                          // +0x04
    bool  mFilterGlobal;                       // +0x05
    bool  mDoCubeMap;                          // +0x06
    float mGaussianSlope;                      // +0x08
    int   mDrawMode;                           // +0x0c
    float mVary;                               // +0x10
    float mLevelRangeValue1;                   // +0x14
    float mLevelRangeValue2;                   // +0x18
    float mIntensity;                          // +0x1c
    char  pad20[0x3c - 0x20];
    int   mReserved;                           // +0x3c
    char  pad40[0x78 - 0x40];
    StampTextureInfo() { memset(this, 0, sizeof(*this)); }
};
struct StampKernel { unsigned mWords[17]; };
extern const StampKernel kDefaultStampKernel;  // 0x01490428
struct StampHeightInfo {                       // SP::cBrushHeightInfo
    bool        mDoFiltering;                  // +0x00
    bool        mRibbonKernel;                 // +0x01
    StampKernel mFalloff;                      // +0x04
    int         mGradientCondOp;               // +0x48
    float       mGradientCond[2];              // +0x4c
    int         mGradientFallOffOp;            // +0x54
    char        pad58[0x7c - 0x58];
    StampHeightInfo() { memset(this, 0, sizeof(*this)); }
};
struct StampTransform {                        // cSPTransform
    int   mFlags;
    float mPosition[3];                        // +0x04
    float mScale;                              // +0x10
    float mRotation[9];                        // +0x14
};
struct StampQuaternion {
    float x, y, z, w;
    StampQuaternion(const StampQuaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct Decal;
struct CubeTarget;
struct FaceRect;
class DecalProjector {
public:
    void BuildDecal(const float* position, const rw::math::fpu::QuaternionTemplate<float, 0>* orient, float size, Decal* decal,
                    CubeTarget* target, uint32_t layer, float vary, float spinRange, FaceRect* rects, uint32_t arg10);   // 0x00f6c940
};
struct TerrainStamper {                        // the part of SP::cTerrainSphere this needs
    void ApplyStamp(const StampTransform& transform, float intensity, cAtomicRefObject* texture, int layer);   // 0x00fa01e0
};
// @ 0x00fa01e0
// Draws the texture onto the terrain at the transform's place.
void TerrainStamper::ApplyStamp(const StampTransform& transform, float intensity, cAtomicRefObject* texture, int layer)
{
    StampTextureInfo texInfo;
    *(cAtomicRefPtr*)&texInfo.mTexture = texture;
    texInfo.mNoTexture = texture == 0;
    texInfo.mGaussianSlope = 1.0f;
    texInfo.mIntensity = intensity;
    texInfo.mFilterGlobal = false;
    texInfo.mDoCubeMap = false;
    texInfo.mDrawMode = 0;
    texInfo.mReserved = 0;
    StampHeightInfo heightInfo;
    heightInfo.mFalloff = kDefaultStampKernel;
    heightInfo.mDoFiltering = false;
    heightInfo.mRibbonKernel = false;
    heightInfo.mGradientCondOp = 0;
    heightInfo.mGradientFallOffOp = 0;
    const float scale = transform.mScale;
    rw::math::fpu::QuaternionTemplate<float, 0> result;
    const StampQuaternion rotation = *(const StampQuaternion*)::rw::math::fpu::QuaternionFromMatrix33<float, 0>(&result, (const ::rw_M33*)transform.mRotation, 0.0f);
    ((DecalProjector*)SP::TerrainEditor())->BuildDecal(transform.mPosition, (const rw::math::fpu::QuaternionTemplate<float, 0>*)&rotation, scale,
        (Decal*)&texInfo, (CubeTarget*)&heightInfo, layer, 0.0f, 0.0f, 0, 0);
}

// The cube face a direction points at, and the place on it.
static __forceinline SP::cCubeMapCoord StampCubeMapCoord(const cSPVector3& v)
{
    float x, y, z;
    x = v.x;
    y = v.y;
    z = v.z;
    SP::cCubeMapCoord coord;
    const float ax = fabsf(x);
    const float ay = fabsf(y);
    const float az = fabsf(z);
    if (az >= ax && az >= ay) {
        coord.mU = (x / z + 1.0f) * 0.5f;
        coord.mV = (y / az + 1.0f) * 0.5f;
        coord.mFace = (z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        coord.mU = (z / y + 1.0f) * 0.5f;
        coord.mV = (x / ay + 1.0f) * 0.5f;
        coord.mFace = (y >= 0.0f) ? 4 : 5;
    } else {
        coord.mU = (y / x + 1.0f) * 0.5f;
        coord.mV = (z / ax + 1.0f) * 0.5f;
        coord.mFace = (x >= 0.0f) ? 2 : 3;
    }
    return coord;
}
struct StampTexel { int mX, mY, mFace; };
struct StampHeightMap {                        // the cube of heights at +8 of the map set
    int mPad00[2];
    int mSize;                                 // +0x08
    int mPad0c;
    unsigned short* mpHeights;                 // +0x10
    __forceinline float GetHeight(const cSPVector3& direction) const
    {
        const SP::cCubeMapCoord coord = StampCubeMapCoord(direction);
        const int size = mSize;
        StampTexel texel;
        const StampTexel& t = *(const StampTexel*)CoordToIndex(&texel.mX, size, (float*)&coord.mU);
        return (float)(mpHeights[(t.mFace * mSize + t.mY) * mSize + t.mX] - 0x8000) * 3.051851e-05f;
    }
};
static __forceinline const float& StampMax(const float& a, const float& b) { return a < b ? b : a; }

// Hands the brush to the terrain editor, at the transform's place, size and rotation.
static __forceinline void StampOnto(const StampTransform& transform, StampTextureInfo& texInfo, StampHeightInfo& heightInfo,
                                    void* layer, void* rects)
{
    const float scale = transform.mScale;
    rw::math::fpu::QuaternionTemplate<float, 0> result;
    const StampQuaternion rotation = *(const StampQuaternion*)::rw::math::fpu::QuaternionFromMatrix33<float, 0>(&result, (const ::rw_M33*)transform.mRotation, 0.0f);
    ((DecalProjector*)SP::TerrainEditor())->BuildDecal(transform.mPosition, (const rw::math::fpu::QuaternionTemplate<float, 0>*)&rotation, scale,
        (Decal*)&texInfo, (CubeTarget*)&heightInfo, (uint32_t)layer, 0.0f, 0.0f, (FaceRect*)rects, 0);
}

// @ 0x00f9d5c0
// Stamps a model's footprint onto the terrain: at the height of the ground there, or over a range of heights.
// aboveWater keeps the heights over the water.
void SP::cTerrainSphere_s00f9_d080::DrawFootprint(void* pTransform, float intensity, void* texture, const RwVector2* range,
                                                  bool aboveWater, void* rects, void* layer)
{
    const StampTransform& transform = *(const StampTransform*)pTransform;
    StampTextureInfo texInfo;
    *(cAtomicRefPtr*)&texInfo.mTexture = (cAtomicRefObject*)texture;
    texInfo.mNoTexture = texture == 0;
    texInfo.mGaussianSlope = 1.0f;
    texInfo.mIntensity = intensity;
    texInfo.mFilterGlobal = false;
    texInfo.mDoCubeMap = false;
    if (range->x == 0.0f && range->y == 0.0f) {
        texInfo.mDrawMode = 3;
        const StampHeightMap* const map = *(StampHeightMap**)(*(char**)((char*)this + 0x2c) + 8);
        texInfo.mVary = map->GetHeight(*(const cSPVector3*)transform.mPosition);
        if (aboveWater) {
            const float water = ((SP::cTerrainEditor*)SP::TerrainEditor())->GetRandom01() * 2.0f - 1.0f + 0.03f;
            texInfo.mVary = StampMax(texInfo.mVary, water);
        }
    } else {
        texInfo.mDrawMode = 4;
        texInfo.mLevelRangeValue1 = range->x;
        texInfo.mLevelRangeValue2 = range->y;
        float water = 0.0f;
        if (aboveWater)
            water = ((SP::cTerrainEditor*)SP::TerrainEditor())->GetRandom01() * 2.0f - 1.0f;
        texInfo.mLevelRangeValue1 += water;
        texInfo.mLevelRangeValue2 += water;
    }
    texInfo.mReserved = 0;
    StampHeightInfo heightInfo;
    heightInfo.mFalloff = kDefaultStampKernel;
    heightInfo.mDoFiltering = false;
    heightInfo.mRibbonKernel = false;
    heightInfo.mGradientCondOp = 0;
    heightInfo.mGradientFallOffOp = 0;
    StampOnto(transform, texInfo, heightInfo, layer, rects);
}

// @ 0x00fa0360
void ShutdownRTTSphere()
{
    if (!g_rttActive)
        return;
    RTTMgr* mgr = (RTTMgr*)FUN_0067dda0_s00f9_fef0();
    if (g_pRTT0)
        ShutdownScatterTexture1();
    if (g_pRTT1)
        ShutdownScatterTexture2();
    unsigned* h = g_rttHandles;
    unsigned* n = (unsigned*)g_rttNames;
    do {
        mgr->FreeRTT(n[0], n[1]);
        *h = 0;
        n += 2;
        ++h;
    } while ((int)n < (int)g_16ca404);
    mgr->FreeRTT(g_colorMap[0], g_colorMap[1]);
    g_texTerrain = 0;
    g_viewer.Shutdown();
    DestroyVertexBufferEntry(g_pSomeTex);
}

// @ 0x00fa0400
void InitRTTSphere()
{
    RTTMgr2* mgr = (RTTMgr2*)FUN_0067dda0_s00f9_fef0();
    unsigned* h = g_rttHandles;
    unsigned* n = (unsigned*)g_rttNames;
    do {
        unsigned out[2];
        *h = 0;
        unsigned* o = mgr->CreateTex(out, 0x100, 0x100, 0x15, 0, -1, 0);
        n[0] = o[0];
        n[1] = o[1];
        mgr->SetName(o[0], o[1], "TerrainRTTs");
        *h = mgr->MakeTexFromRes2(n[0], n[1]);
        n += 2;
        ++h;
    } while ((int)n < (int)g_16ca404);
    cPropertyList_s00f9_77c0* props = (cPropertyList_s00f9_77c0*)g_sAppProps;
    props->GetDescription(0x201a4e50);
    bool refl = props->GetDescription(0xf1a9135a);
    SP::cTerrainSphere::InitScatterTexture();
    if (refl)
        FUN_00f9e280();
    {
        unsigned out[2];
        unsigned* o = mgr->CreateTex(out, 0x100, 0x100, 0x15, 0, 0x956a72c0, 0);
        g_colorMap[0] = o[0];
        g_colorMap[1] = o[1];
        mgr->SetName(o[0], o[1], "TerrainColorMap");
        g_texTerrain = mgr->MakeTexFromRes(g_colorMap[0], g_colorMap[1]);
    }
    g_viewerObj.Init(true);
    g_viewerObj.Clear(0);
    g_viewerObj.SetImage(g_texTerrain);
    unsigned v[4];
    v[0] = 0; v[1] = 0; v[2] = 0x100; v[3] = 0x100;
    g_viewerObj.SetQuad(v);
}

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_00fa0560 {
    unsigned int mData[12];
    MessageData_00fa0560() { mData[10] = 0; }
};
struct AtomicInt_00fa0560 {
    volatile long mnValue;
    AtomicInt_00fa0560(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00fa0560 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00fa0560 mnRefCount;   // +0x04
    MessageInterface_00fa0560() : mnRefCount(0) {}
};
struct SlotMessage_00fa0560 : MessageData_00fa0560, MessageInterface_00fa0560 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00fa0560() : mField38(0) {}
    virtual void Slot0();
};
inline void* operator new(size_t, SlotMessage_00fa0560* where) { return where; }
struct MessagePtr_00fa0560 {
    SlotMessage_00fa0560* p;
    MessagePtr_00fa0560(SlotMessage_00fa0560* x) : p(x) { if (p) p->AddRef(); }
    ~MessagePtr_00fa0560() { if (p) p->Release(); }
    SlotMessage_00fa0560* operator->() const { return p; }
};
// The request handed to the job system (0x2c bytes).
struct JobRequest_00fa0560 {
    int mKind;                  // +0x00
    int mField04;               // +0x04
    bool mFlag08;               // +0x08
    int mField0c;               // +0x0c
    int mField10;               // +0x10
    int mEventKind;             // +0x14
    SlotMessage_00fa0560* mpMessage;  // +0x18
    int mField1c;               // +0x1c
    int mField20;               // +0x20
    int mField24;               // +0x24
    int mField28;               // +0x28
};
// The geometry handler: slot +0x10 returns the id the request is filed under.
struct Handler_00fa0560 {
    virtual void h00(); virtual void h04(); virtual void h08(); virtual void h0c();
    virtual unsigned GetId();   // +0x10
};
struct JobSink_00fa0560 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74();
    virtual int Post(unsigned id, int zero, void* request);   // +0x78
};

// @ 0x00fa0560
void GeomMsgOwner::AddGeometryChangeMessage(int a2, int a3)
{
    if (!mpHandler)
        return;
    void* const memory = EAAllocate(0x40, "Terrain/Sphere/kMessageTerrainGeometryChange", 0, 0, 0, 0);
    MessagePtr_00fa0560 message(memory ? new ((SlotMessage_00fa0560*)memory) SlotMessage_00fa0560() : 0);
    message->mData[10] = 0x0182c582;
    message->mData[0] = a2;
    message->mData[2] = a3;
    JobRequest_00fa0560 request;
    request.mKind = 1;
    request.mField04 = 0;
    request.mField0c = 0;
    request.mField10 = 0;
    request.mField1c = 0;
    request.mField20 = 0;
    request.mField24 = 0;
    request.mField28 = 0;
    request.mFlag08 = false;
    request.mpMessage = message.p;
    request.mEventKind = 0x03d5bf9a;
    ((GeomHandlerOps*)mpHandler)->FUN_00f99f20(this, a3, a2, &mChangeState);
    Handler_00fa0560* const handler = (Handler_00fa0560*)mpHandler;
    mMsgId = ((JobSink_00fa0560*)FUN_0067dd50_s00f9_fef0())->Post(handler->GetId(), 0, &request);
}

// @ 0x00fa0670
Elem16* __cdecl PartitionElem16(Elem16* lo, Elem16* hi, void* a2, void* a4, unsigned key)
{
    for (;; lo = lo + 1) {
        while (lo->key < key)
            lo = lo + 1;
        hi = hi - 1;
        while (key < hi->key)
            hi = hi - 1;
        if (lo >= hi)
            return lo;
        Elem16 tmp = *lo;
        *lo = *hi;
        *hi = tmp;
    }
}

// @ 0x00fa06e0
void __cdecl SortElem16Pass(Elem16* first, Elem16* last, Elem16* end, unsigned key)
{
    FUN_00f9f7b0_moved((s00f9ee90::Elem16*)first, (s00f9ee90::Elem16*)last, key);
    for (Elem16* p = last; p < end; ++p) {
        if (p->key < first->key) {
            Elem16 tmp = *p;
            *p = *first;
            FUN_00f9af30(first, 0, (int)(last - first), 0, tmp, key);
        }
    }
    FUN_00f9f810_moved((s00f9ee90::SortRec16_f9f810*)first, (s00f9ee90::SortRec16_f9f810*)last, *(s00f9ee90::SortLess16_f9f810*)&key);
}

// SP::cTerrainSphere as its destructor sees it: only the members that own something are named.
struct ReleasedObject_s00fa0780 {
    virtual void AddRef();
    virtual void Release();
};
struct CountedResource_s00fa0780 {      // EA::RefCountTemplate<int>
    virtual ~CountedResource_s00fa0780();
    volatile int mnRefCount;
    int Release()
    {
        const int nRefCount = --mnRefCount;
        if (nRefCount)
            return nRefCount;
        mnRefCount = 1;
        delete this;
        return 0;
    }
};
struct MessageHandler_s00fa0780 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Release();
};
struct ManagerBase_s00fa0780 { virtual void v0(); int mField4; };
struct RenderJobManager_s00fa0780 : ManagerBase_s00fa0780, MessageHandler_s00fa0780 {};   // counted through the base at +0x8

template <class T> struct RefPtr_s00fa0780 {
    T* mpObject;
    ~RefPtr_s00fa0780() { if (mpObject) mpObject->Release(); }
};
typedef RefPtr_s00fa0780<ReleasedObject_s00fa0780> ReleasedPtr;
typedef RefPtr_s00fa0780<AtomicRefCounted> TerrainRasterPtr;
typedef RefPtr_s00fa0780<SP::cJob> TerrainJobPtr;

template <class T> struct Vector_s00fa0780 {    // eastl::vector<T, sp_vector_allocator>, 0x14 bytes
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    ~Vector_s00fa0780() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct RefVector_s00fa0780 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int mAllocator[2];
    ~RefVector_s00fa0780()
    {
        ((VecBase*)this)->DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
};
struct ModelVector_s00fa0780 {
    ModelRef* mpBegin;
    ModelRef* mpEnd;
    ModelRef* mpCapacity;
    int mAllocator[2];
    ~ModelVector_s00fa0780()
    {
        ((ModelRefVec*)this)->DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
};
struct RefVecObj { void FUN_004b5440(); };      // 0x004b5440
struct C_005c3dc0 { void Run(); };              // 0x005c3dc0
struct ResourceVector_s00fa0780 { int mFields[5]; ~ResourceVector_s00fa0780() { ((RefVecObj*)this)->FUN_004b5440(); } };
struct EffectVector_s00fa0780 { int mFields[5]; ~EffectVector_s00fa0780() { ((C_005c3dc0*)this)->Run(); } };

struct ShaderData_s00fa0780 {           // cShaderDataTerrain*
    virtual ~ShaderData_s00fa0780() {}
    char pad04[0x18 - 0x04];
    RefVector_s00fa0780 mTextures;      // +0x18
    Vector_s00fa0780<float> mValues;    // +0x2c
    int mField40;                       // +0x40
};

struct __declspec(novtable) TerrainSphereBase { virtual void v0(); };
struct CountedRoot_s00fa0780 { virtual ~CountedRoot_s00fa0780() {} };
struct __declspec(novtable) LayerBase_s00fa0780 : CountedRoot_s00fa0780 { virtual ~LayerBase_s00fa0780() {} };
struct DecalManagerBase_s00fa0780 { virtual ~DecalManagerBase_s00fa0780() {} };
struct __declspec(novtable) HandlerBase_s00fa0780 { virtual void v0(); };
struct __declspec(novtable) ResourceBase_s00fa0780 : CountedRoot_s00fa0780 {
    virtual ~ResourceBase_s00fa0780() {}
    int mFields[5];
};

struct TerrainSphereRes : TerrainSphereBase, LayerBase_s00fa0780, DecalManagerBase_s00fa0780, HandlerBase_s00fa0780, ResourceBase_s00fa0780 {
    ReleasedPtr mpDefinition;                       // +0x028
    RefPtr_s00fa0780<CountedResource_s00fa0780> mpMapSet;   // +0x02c
    ShaderData_s00fa0780 mShaderDataState;          // +0x030
    ShaderData_s00fa0780 mShaderDataPixel;          // +0x074
    ShaderData_s00fa0780 mShaderDataLighting;       // +0x0b8
    char pad0fc[0x148 - 0x0fc];
    TerrainRasterPtr mpHeightRaster[6];                   // +0x148
    TerrainRasterPtr mpNormalRaster[6];                   // +0x160
    TerrainRasterPtr mpControlRaster[6];                  // +0x178
    Vector_s00fa0780<int> mVector190;               // +0x190
    Vector_s00fa0780<int> mVector1a4;               // +0x1a4
    Vector_s00fa0780<int> mVector1b8;               // +0x1b8
    char pad1cc[0x210 - 0x1cc];
    RefPtr_s00fa0780<RenderJobManager_s00fa0780> mpWeatherMgr;   // +0x210
    ReleasedPtr mpObject214;                        // +0x214
    Vector_s00fa0780<int> mDecalList[4];            // +0x218
    Vector_s00fa0780<int> mFreeDecals[4];           // +0x268
    Vector_s00fa0780<int> mVector2b8;               // +0x2b8
    Vector_s00fa0780<int> mVector2cc;               // +0x2cc
    Vector_s00fa0780<int> mVector2e0;               // +0x2e0
    Vector_s00fa0780<int> mVector2f4;               // +0x2f4
    TerrainRasterPtr mpRaster308;                         // +0x308
    char pad30c[0x758 - 0x30c];
    Vector_s00fa0780<int> mVector758;               // +0x758
    int mField76c;                                  // +0x76c
    Vector_s00fa0780<int> mVector770;               // +0x770
    Vector_s00fa0780<int> mVector784;               // +0x784
    Vector_s00fa0780<int> mVector798;               // +0x798
    int mField7ac;                                  // +0x7ac
    Vector_s00fa0780<int> mVector7b0;               // +0x7b0
    Vector_s00fa0780<int> mVector7c4;               // +0x7c4
    ModelVector_s00fa0780 mModels;                  // +0x7d8
    ResourceVector_s00fa0780 mVector7ec;            // +0x7ec
    ResourceVector_s00fa0780 mVector800;            // +0x800
    char pad814[0x81c - 0x814];
    TerrainJobPtr mpJob81c;                                // +0x81c
    char pad820[0x884 - 0x820];
    TerrainRasterPtr mpRaster884, mpRaster888, mpRaster88c, mpRaster890;   // +0x884
    TerrainJobPtr mpJob894;                                // +0x894
    int mField898, mField89c;
    ReleasedPtr mpObject8a0;                        // +0x8a0
    char pad8a4[0x8b0 - 0x8a4];
    EffectVector_s00fa0780 mVector8b0;              // +0x8b0
    EffectVector_s00fa0780 mVector8c4;              // +0x8c4
    ReleasedPtr mpObject8d8, mpObject8dc, mpObject8e0;   // +0x8d8

    virtual ~TerrainSphereRes();
};

// @ 0x00fa0780
TerrainSphereRes::~TerrainSphereRes()
{
    --g_TerrainSphereCount;
    g_pTerrainSphere = 0;
}

// @ 0x00fa0dc0
void DirtyFlag::InitBuffer()
{
    operator_new_arr(&mBuffer[0], 0, 0x80);
}

// @ 0x00fa0e10
void DirtyFlag::SetFlag(bool which)
{
    if (which)
        Flag0() = 0;
    else
        Flag1() = 0;
}

// @ 0x00fa0e40
void DirtyFlag::Dirty(unsigned char bits)
{
    mDirtyBits[1 - miDirty] |= bits;
}

// @ 0x00fa0e60
bool DirtyFlag::TestFlag(unsigned char bits)
{
    return (Flag0() & bits) != 0;
}

// @ 0x00fa0f10
extern "C" int __fastcall FUN_00fa0f10(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1015;
    t1001 = (int)((int)(self) + (int)16);
    t1002 = (int)(t1001 + (int)4);
    t1004 = (int)(t1002);
    t1007 = (int)_InterlockedDecrement((long volatile*)(t1004));
    if (t1007 == (int)0) {
        t1008 = 1;
        _InterlockedExchange((long volatile*)(t1002), (long)(t1008));
        if (t1001 != (int)0) {
            ((VtblHolder*)(t1001))->v08(1);
        }
    }
    t1015 = (int)(t1007);
    return (int)(t1015);
}

struct ImpostorTextureDesc {
    uint32_t mSource;                       // +0x00
    uint32_t mProperty;                     // +0x04
    uint32_t mFlags;                        // +0x08
};

// @ 0x00fa1650
void cTerrainSphere::GenerateImpostor(unsigned int face)
{
    if (mImpostorRectId == 0xffffffffu) {
        cRenderTargetHandle target;
        (cRenderTargetHandle&)mpImpostorRaster = *RenderManager()->CreateRenderTarget(&target, 0x80, 0x80, 0x15, 1, -1, 0);
        RenderManager()->InitializeRenderTarget((uint32_t)mpImpostorRaster, mImpostorRectId, kImpostorRenderTargetName);
        if (mImpostorRectId == 0xffffffffu)
            return;
    }
    mImpostorFace = face;

    {
        // every impostor texture has the planet's key, with its own bits in the third word
        ImpostorTextureDesc key = (ImpostorTextureDesc&)mImpostorSource18;
        key.mProperty = 0x2f4e681c;
        ImpostorTextureDesc diffuse = key;
        diffuse.mFlags = (diffuse.mFlags & 0xe0ff28ff) | 0x2800;
        ImpostorTextureDesc spec = key;
        spec.mFlags = (spec.mFlags & 0xe4ff28ff) | 0x4002800;
        ImpostorTextureDesc normal = key;
        normal.mFlags = (normal.mFlags & 0xe5ff28ff) | 0x5002800;
        ImpostorTextureDesc scatter = key;
        scatter.mFlags = (scatter.mFlags & 0xe6ff28ff) | 0x6002800;

        mpImpostorDiffuseTexture.Set(GetResourceSource()->CreateTexture((void*)diffuse.mSource, diffuse.mFlags, 0x80, 0x80, 1, 0x1008, 0x15, 0));
        mpImpostorSpecTexture.Set(GetResourceSource()->CreateTexture((void*)spec.mSource, spec.mFlags, 0x80, 0x80, 1, 0x1008, 0x15, 0));
        mpImpostorNormalTexture.Set(GetResourceSource()->CreateTexture((void*)normal.mSource, normal.mFlags, 0x80, 0x80, 1, 0x1008, 0x15, 0));
        mpImpostorScatterTexture.Set(GetResourceSource()->CreateTexture((void*)scatter.mSource, scatter.mFlags, 0x20, 0x20, 1, 0x1008, 0x15, 0));
    }
    AddGeometryChangeMessage(0, 0);
}

// @ 0x00fa0f90
bool cTerrainSphere::Initialize(bool createWeather)
{
    g_TerrainInitCount++;
    mpVertexFormat = CreateVertexFormat("V3FC4BT3F", 0x10, 0);

    cDirectPropertyList* props = g_AppProperties;
    mIntProp = props->GetIntProperty(0xe8172372);
    mFloatProp0 = props->GetFloatProperty(0x54046ee);
    mFloatProp1 = props->GetFloatProperty(0x144ca94f);
    mFloatProp2 = props->GetFloatProperty(0x54046fa);

    mpDecalManager = new("Terrain/Sphere/DecalManager", 0, 0, 0, 0) cDecalManagerImpl(this);
    mpDecalManager->AddRef();

    mpViewer = new("Terrain/Sphere/mTerrainViewer", 0, 0, 0, 0) cViewer;
    mpViewer->Init(0);

    Clear(mVecB[0]); Clear(mVecC[0]); Clear(mVecA[0]);
    Clear(mVecB[1]); Clear(mVecC[1]); Clear(mVecA[1]);
    Clear(mVecB[2]); Clear(mVecC[2]); Clear(mVecA[2]);
    Clear(mVecB[3]); Clear(mVecC[3]); Clear(mVecA[3]);
    Clear(mVecB[4]); Clear(mVecC[4]); Clear(mVecA[4]);
    Clear(mVecB[5]); Clear(mVecC[5]); Clear(mVecA[5]);

    if (!mpStateMgr) {
        mpStateMgr = new("Terrain/Sphere/cTerrainStateMgr", 0, 0, 0, 0) cTerrainStateMgr(this);
        mpStateMgr->Init(1);
    }
    cTerrainShaderBlock* block = mpStateMgr->mpBlock;
    UpdateShaderState(mpPlanet->mField18, block->mField28, block->mField1C, block->mField20);
    cTerrainPlanetData* planet = mpPlanet;
    mFloat360 = planet->mField34;
    mFloat364 = planet->mField3C * planet->mField38;
    UpdateControlMapParams();

    if (!mpWeather.mp && createWeather) {
        mpWeather = new("Terrain/Sphere/cWeatherManager", 0, 0, 0, 0) cWeatherManager;
        mpWeather.mp->Init(this);
    }

    for (int i = 0; i < 6; i++)
        InitFace(i);

    if (!g_TerrainStaticsReady) {
        InitStatics();
        InitializeVBInfoArray();
        g_TerrainStaticsReady = true;
    }

    mpQuadPool = new("Terrain/cQuadBuffersPool", 0, 0, 0, 0) cQuadBuffersPool;
    mpQuadPool->Create((void*)g_TerrainPoolParam, mIntProp);

    for (int i = 0; i < 6; i++) {
        {
            mQuadsA[i] = new("Terrain/Sphere/cTerrainSphereQuad", 0, 0, 0, 0) cTerrainSphereQuad;
            Vec2 scale(1.0f, 1.0f);
            Vec2 offset(0.0f, 0.0f);
            mQuadsA[i]->Init(this, 0, i, &offset, &scale, 1);
        }
        {
            mQuadsB[i] = new("Terrain/Sphere/cTerrainSphereQuad", 0, 0, 0, 0) cTerrainSphereQuad;
            Vec2 scale(1.0f, 1.0f);
            Vec2 offset(0.0f, 0.0f);
            mQuadsB[i]->Init(this, 0, i, &offset, &scale, 2);
        }
    }

    cMessageServer* server = MessageServer();
    server->AddHandler(&mHandlerBase, 0x87d5f9bf);
    server->AddHandler(&mHandlerBase, 0x3d5bf9a);
    server->AddHandler(&mHandlerBase, 0x44edd9a);
    server->AddHandler(&mHandlerBase, 0x44edd9c);

    mpImpostorJob = new("Terrain/Sphere/cTerrainSphereImpostorJob", 0, 0, 0, 0) cTerrainSphereImpostorJob;
    mImpostorJobState = -1;
    mFlag4F4 = false;

    mpShared = GetResourceSource()->Get(g_SharedResourceID, 0, 0);
    return true;
}

// eastl::vector::insert(position, n, value) and the algorithms it uses
namespace Rec20Insert {
struct ElementIterator {
    Rec20* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Rec20* first, const Rec20* last, Rec20* dest, NotTrivial);  // 0x00f9f8f0
__forceinline Rec20* MoveBackward(Rec20* first, Rec20* last, Rec20* destEnd) { return (Rec20*)real_c::FUN_00c50ad0(first, last, destEnd); }  // 0x00c50ad0
__forceinline void Fill(Rec20* first, Rec20* last, const Rec20* value) { FUN_00f96e70((E20*)first, (E20*)last, (const E20*)value); }  // 0x00f96e70
void UninitializedFillNImpl(Rec20* dest, unsigned n, const Rec20* value, NotTrivial);  // 0x00f9aee0
static __forceinline void UninitializedFillN(Rec20* dest, unsigned n, const Rec20* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Rec20* UninitializedCopy(Rec20* first, Rec20* last, Rec20* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
__forceinline Rec20* RelocateImpl(Rec20* first, Rec20* last, Rec20* dest) { return (Rec20*)FUN_00f9b050((float*)first, (float*)last, (float*)dest); }  // 0x00f9b050
static __forceinline Rec20* Relocate(Rec20* first, Rec20* last, Rec20* dest)
{
    return RelocateImpl(first, last, dest);
}
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->cap - self->end)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->end - position);
            T* const pEnd = self->end;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->end += n;
                MoveBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->end += n - nExtra;
                UninitializedCopy(position, pEnd, self->end);
                self->end += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->end - self->begin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)::operator new(nNewSize * sizeof(T), kAllocTagSimulator, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = Relocate(self->begin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = Relocate(position, self->end, pNewEnd + n);
        if (self->begin && self->begin != self->mpPoolBegin)
            operator delete[](self->begin);
        self->begin = pNewData;
        self->end = pNewEnd;
        self->cap = pNewData + nNewSize;
    }
}
}  // namespace Rec20Insert

// @ 0x00fa1840
void Rec20Vector::insert(Rec20* pos, unsigned count, Rec20* value)
{
    Rec20Insert::DoInsertValues(this, pos, count, *value);
}

// @ 0x00fa1a30
void __cdecl QuickSort16(SortRec16* first, SortRec16* last, int depth, SortLess16 compare)
{
    while ((last - first) > 28 && depth > 0) {
        SortRec16* const cut = PartitionElem16(
            first, last,
            *MedianElem16(first, first + (last - first) / 2, last - 1, compare),
            compare);
        QuickSort16(cut, last, --depth, compare);
        last = cut;
    }
    if (depth == 0)
        SortElem16Pass(first, last, last, compare);
}

// @ 0x00fa1b10
void* __cdecl DestroyImpostorRange(ImpostorRecord110* first, ImpostorRecord110* last, ImpostorRecord110* out)
{
    if (first != last) {
        do {
            void* p = first->mpData;
            if (p != 0 && p != first->mpInline)
                operator delete[](p);
            ++first;
            ++out;
        } while (first != last);
    }
    return out;
}

// @ 0x00fa1bc0
cTerrainSphere_s00fa_1bc0::cTerrainSphere_s00fa_1bc0()
    : mFC(0), mF100(0), mF104(0), mF108(true), mF10C(5.0f), mF110(false), mF111(false), mF114(0),
      mF1CC(0), mF1D0(4), mF1D4(16), mF1D8(25.0f), mF1DC(100.0f), mF1E0(1.0f), mF1E4(1.0f), mF1E8(true),
      mF1EC(1.0f), mF1F0(1.0f), mF1F4(1.0f), mF1F8(1.0f), mF1FC(1.0f), mF200(1.0f), mF204(1.0f), mF208(1.0f),
      mF30C(g_Float016c9e98), mF31C(g_Float016c9e98), mF32C(g_Float016c9e98),
      mF33C(false), mF33D(false), mF340(0), mF344(0), mF348(false),
      mF34C(1.0f), mF350(1.0f), mF354(1.0f), mF358(1.0f), mF35C(1.0f), mF360(-1.0f), mF364(-1.0f),
      mF36C(0), mF370(false), mF4F4(false), mF4F5(true), mF76C(false), mF7AC(0), mF814(0), mF818(0), mF880(false),
      mF898(-1), mF89C(-1), mF8A4(-1), mF8A8(0), mF8AC(false), mF8E4(0)
{
    mF8EC[0] = gTerrainZeroVec[0];
    mF8EC[1] = gTerrainZeroVec[1];
    mF8EC[2] = gTerrainZeroVec[2];
    mF8F8 = 1.0f;
    mMat8FC.Assign(&g_IdentityMatrix);
    mF920 = -1;
    mF924 = 0;
    mF928 = 0;
    for (int i = 0; i < 7; ++i)
        mFA1C[i] = 0.0f;
    ++g_TerrainSphereCount;
    mFA38[0] = g_Float015b117c[0];
    mFA38[1] = g_Float015b117c[1];
    mFA38[2] = g_Float015b117c[2];
    mFA38[3] = g_Float015b117c[3];
    for (int i = 0; i < 2; ++i)
        mFA48[i] = 0;
    g_pTerrainSphere = this;
    FUN_011e073e(mMemset6D8, 0, 0x80);
    InitSubObjects();
    for (int i = 0; i < 6; ++i) {
        mVec[i] = Box_s00fa_1bc0(0.0f, 0.0f, 0.0f, 0.0f);
        mVec[i + 6].x = 0.0f;
        mVec[i + 6].y = 0.0f;
        mVec[i + 6].z = 0.0f;
        mA118[i] = 0;
        mA118[i + 6] = 0;
        mVec[i + 6].w = 0.0f;
    }
    Clear(mVec[12]);
    Clear(mVec[13]);
    Clear(mVec[14]);
    Clear(mVec[15]);
    Clear(mVec[16]);
    Clear(mVec[17]);
    mF344 = 0;
    mF368 = false;
    mF369 = false;
    mF36C = 0;
}

// @ 0x00fa23d0
void cTerrainSphere_s00fa_1bc0::RemoveListEntry(uint32_t value)
{
    char* il2c_v0;
    int t1003;
    il2c_v0 = (char*)this + 444;
    int t1005 = 0;
    int t1006 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2;
    if (t1006 > 0) {
        int t1010 = *(int*)&mList.mBegin;
        int t1011 = t1010;
        while (*(int*)t1011 != (int)value) {
            t1005 = t1005 + 1;
            t1011 = t1011 + 4;
            if (t1005 < t1006) {
                continue;
            }
            return;
        }
        int t1015 = *(volatile int*)&mList.mEnd;
        int t1016 = t1010 + (t1005 * 4);
        int t1017 = t1016 + 4;
        if ((unsigned int)t1017 < t1015) {
            memcpy((void*)t1016, (const void*)t1017, (unsigned int)(t1015 - t1017));
        }
        *(int*)&mList.mEnd += (-4);
        *(unsigned char*)((char*)this + 468) = 1;
    }
}

struct il2c_vc0_s00fa2440 {
    virtual void s0();
};
struct il2c_vc1_s00fa2440 {
    virtual void s0();
};
struct il2c_vc2_s00fa2440 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00fa2440 {
    virtual void s0();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00fa2440 {
    __forceinline void f_s00fa2440() {
        int t1079;
        t1079 = (int)(*(int*)((char*)this));
        if (t1079 != (int)0) {
            if ((int)*(int*)((char*)(t1079) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1079));
            }
        }
    }
};
// @ 0x00fa2440
void DecalPtrVec::Insert(DecalPtr* pos, DecalPtr* value)
{
    int t1084, t1083;
    int t1004 = (int)this;
    int t1006 = *(int*)((char*)t1004 + 4);
    if (t1006 != *(int*)((char*)t1004 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1006) {
                pa8 = (int)(pa8 + 8);
            }
        }
        if (t1006 != 0) {
            char* il2c_t0 = (char*)t1006 - 8;
            int t1010 = *(int*)il2c_t0;
            *(int*)t1006 = t1010;
            if (t1010 != 0) {
                ((il2c_vc0_s00fa2440*)t1010)->s0();
            }
            *(int*)((char*)t1006 + 4) = (int)(((int)(*(int*)(il2c_t0 + 4))));
        }
        int t1017 = *(int*)((char*)t1004 + 4);
        ((void(__cdecl*)(...))&FUN_00f9aff0)(pos, (unsigned int)(t1017 + (-8)), t1017);
        int t1023 = *(int*)pa8;
        int t1024 = *(int*)(char*)pos;
        if (t1023 != t1024) {
            if (t1023 != 0) {
                ((il2c_vc1_s00fa2440*)t1023)->s0();
            }
            *(int*)(char*)pos = t1023;
            if (t1024 != 0) {
                ((il2c_vc2_s00fa2440*)t1024)->s1();
            }
        }
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)t1004 + 4) += 8;
        return;
    }
    int t1044 = (t1006 - *(int*)t1004) >> 3;
    if ((unsigned int)t1044 > 0) {
        t1084 = t1044 + t1044;
    } else {
        t1084 = 1;
    }
    if (t1084 != 0) {
        int t1046 = t1084 + t1084;
        int t1047 = t1046 + t1046;
        int t1048 = t1047 + t1047;
        t1083 = (int)operator new[]((unsigned int)t1048, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1083 = 0;
    }
    int t1054 = *(int*)t1004;
    int t1059 = (int)((int(__cdecl*)(...))&FUN_00f9adf0)(t1054, pos, t1083);
    DecalVecDestroyRange_00f9ae40((void*)t1054, (void*)pos, (void*)t1083);
    if (t1059 != 0) {
        int t1064 = *(int*)(char*)value;
        *(int*)t1059 = t1064;
        if (t1064 != 0) {
            ((il2c_vc3_s00fa2440*)t1064)->s0();
        }
        *(int*)((char*)t1059 + 4) = (int)(((int)(*(int*)((char*)value + 4))));
    }
    int t1072 = t1059 + 8;
    int t1071 = *(int*)((char*)t1004 + 4);
    int t1085 = (int)((int(__cdecl*)(...))&FUN_00f9adf0)(pos, t1071, t1072);
    DecalVecDestroyRange_00f9ae40((void*)pos, (void*)t1071, (void*)t1072);
    ((il2c_m1_00fa2440*)t1004)->f_s00fa2440();
    *(int*)t1004 = t1083;
    *(int*)((char*)t1004 + 4) = t1085;
    *(int*)((char*)t1004 + 8) = (t1083 + (t1084 * 8));
}

// @ 0x00fa25c0
DecalPtr* DecalPtrVec::EraseRange(DecalPtr* first, DecalPtr* last)
{    DecalPtr* oldEnd = mEnd;
    DecalPtr* const pos = (DecalPtr*)DecalVecMoveDown_00f9ae80(last, oldEnd, first);
    DecalPtr* e = mEnd;
    for (DecalPtr* p = pos; p < e; ++p) {
        RefCounted* o = p->mPtr;
        if (o)
            o->Release();
    }
    mEnd -= last - first;
    return first;}

// @ 0x00fa2620
void __stdcall FUN_00fa2620(DecalArrayElem* first, DecalArrayElem* last)
{
    for (; first < last; ++first) {
        void* p = first->mPtr;
        if (p != 0 && p != first->mAlt)
            operator delete[](p);
    }
}

struct R_s00fa26e0 {
    static void __cdecl FUN_00f47380(...);
    static void __cdecl FUN_00f9f8f0(...);
};
struct C_00fa1b60_s00fa26e0 { int FUN_00fa1b60(unsigned int, unsigned int, unsigned int); };
struct il2c_m1_00fa26e0 {
    __forceinline void f_s00fa26e0() {
        int t1032;
        t1032 = (int)(*(int*)((char*)this));
        if (t1032 != (int)0) {
            if (t1032 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1032);
            }
        }
    }
};
struct Rec20; extern "C" Rec20* copy_Rec20(const Rec20* first, const Rec20* last, Rec20* dest) throw(...);
// @ 0x00fa26e0
void Rec20Vector_s00fa_1bc0::assign(const Rec20_s00fa_1bc0* first, const Rec20_s00fa_1bc0* last, const Rec20_s00fa_1bc0& value)
{
    char* __restrict rp_self = (char*)this;
    int t1007 = *(int*)rp_self;
    int t1017 = ((int)last - (int)first) / 20;
    if ((unsigned int)t1017 > (unsigned int)((*(int*)(rp_self + 8) - t1007) / 20)) {
        int t1028 = (int)((C_00fa1b60_s00fa26e0*)this)->FUN_00fa1b60((unsigned int)t1017, (unsigned int)first, (unsigned int)last);
        ((il2c_m1_00fa26e0*)this)->f_s00fa26e0();
        int t1037 = t1028 + ((t1017 + (t1017 * 4)) * 4);
        *(int*)rp_self = t1028;
        *(int*)(rp_self + 4) = t1037;
        *(int*)(rp_self + 8) = t1037;
        return;
    }
    int t1050 = (*(int*)(rp_self + 4) - t1007) / 20;
    if ((unsigned int)t1017 <= t1050) {
        *(int*)(rp_self + 4) = (int)copy_Rec20((const Rec20*)first, (const Rec20*)last, (Rec20*)t1007);
        return;
    }
    int t1060 = (int)first + ((t1050 + (t1050 * 4)) * 4);
    copy_Rec20((const Rec20*)first, (const Rec20*)t1060, (Rec20*)t1007);
    R_s00fa26e0::FUN_00f9f8f0((unsigned int)((int)((int)&last)), t1060, (unsigned int)((int)((int)*(volatile int*)&(last))), (unsigned int)((int)(*(int*)(rp_self + 4))), last);
    *(int*)(rp_self + 4) = (int)last;
}

// @ 0x00fa27d0
uint32_t cTerrainSphere_s00fa_1bc0::AllocDecalIndex(uint32_t layer)
{
    uint32_t index;
    if (mFreeLayer[layer].empty()) {
        index = mDecalLayer[layer].size();
        mDecalLayer[layer].push_back(0);
    } else {
        index = mFreeLayer[layer].back();
        mFreeLayer[layer].pop_back();
    }
    return index;
}

// @ 0x00fa2850
void cTerrainSphere_s00fa_1bc0::FreeDecalIndex(uint32_t packed)
{
    uint32_t layer = (uint32_t)((int32_t)packed >> 24);
    uint32_t idx = packed & 0xffffff;
    mDecalLayer[layer].mBegin[idx] = 0;
    LayerVec& fr = mFreeLayer[layer];
    uint32_t* p = fr.mEnd;
    uint32_t v = idx;
    if (p < fr.mCapacity) {
        fr.mEnd = p + 1;
        if (p)
            *p = v;
    } else
        fr.AppendValueI(p, v);
}

// @ 0x00fa28b0
cTerrainSphereDecal_s00fa_1bc0* cTerrainSphere_s00fa_1bc0::NewDecal(uint32_t a, const cSPTransform_s00fa_1bc0* xform, float f)
{
    uint32_t idx = AllocDecalIndex(0);
    cTerrainSphereDecal_s00fa_1bc0* p = (cTerrainSphereDecal_s00fa_1bc0*)operator new[](
        300, "Terrain/Sphere/cTerrainSphereDecal", 0, 0, 0, 0);
    cTerrainSphereDecal_s00fa_1bc0* d;
    if (p != 0)
        d = p->InitDecal();
    else
        d = 0;
    ++d->mRef;
    d->SetupDecal(idx, a, this, xform, f, false);
    mDecalLayer[0].mBegin[idx] = (uint32_t)d;
    return d;
}

// @ 0x00fa2920
cTerrainSphereDecal_s00fa_1bc0* cTerrainSphere_s00fa_1bc0::NewDecalLayer(uint32_t a, const cSPTransform_s00fa_1bc0* xform, float f, uint32_t layer)
{
    uint32_t idx = AllocDecalIndex(layer);
    uint32_t packed = (layer << 24) | idx;
    cTerrainSphereDecal_s00fa_1bc0* p = (cTerrainSphereDecal_s00fa_1bc0*)operator new[](
        300, "Terrain/Sphere/cTerrainSphereDecal", 0, 0, 0, 0);
    cTerrainSphereDecal_s00fa_1bc0* d;
    if (p != 0)
        d = p->InitDecal();
    else
        d = 0;
    ++d->mRef;
    d->SetupDecal(packed, a, this, xform, f, true);
    mDecalLayer[layer].mBegin[idx] = (uint32_t)d;
    return d;
}

// @ 0x00fa29b0
void cTerrainSphere_s00fa_1bc0::ReleaseDecal(uint32_t packed)
{
    uint32_t layer = packed >> 24;
    uint32_t idx = packed & 0xffffff;
    LayerVec* layers = mDecalLayer;
    if (idx < (uint32_t)(layers[layer].mEnd - layers[layer].mBegin)) {
        LayerVec& dec = layers[layer];
        cTerrainSphereDecal_s00fa_1bc0* d = (cTerrainSphereDecal_s00fa_1bc0*)dec.mBegin[idx];
        if (d) {
            d->Unlink();
            uint32_t count = --*(volatile uint32_t*)&d->mRef;
            if (count == 0) {
                d->mRef = 1;
                _ReadWriteBarrier();
                d->Destroy(1);
            }
            FreeDecalIndex(packed);
        }
    }
}

// ---- items of slice s00fa2a20 (RefractionMapRender) begin
namespace s00fa2a20 {

struct Vector3_s00fa2a20 {
    float x, y, z;
    Vector3_s00fa2a20() {}
    Vector3_s00fa2a20(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00fa2a20(const Vector3_s00fa2a20& v) : x(v.x), y(v.y), z(v.z) {}
    float Length() const { return sqrtf(z * z + y * y + x * x); }
    float Dot(const Vector3_s00fa2a20& v) const { return z * v.z + y * v.y + x * v.x; }
    __forceinline float InverseLength() const { return 1.0f / sqrtf(z * z + y * y + x * x + 1e-8f); }
    __forceinline Vector3_s00fa2a20 NormalizedSafe() const { return Vector3_s00fa2a20(x * InverseLength(), y * InverseLength(), z * InverseLength()); }
};
typedef Vector3_s00fa2a20 Vector3;
inline Vector3 operator+(const Vector3& a, const Vector3& b) { const Vector3 r(a.x + b.x, a.y + b.y, a.z + b.z); return r; }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { const Vector3 r(a.x - b.x, a.y - b.y, a.z - b.z); return r; }
inline Vector3 operator*(const Vector3& a, float f) { const Vector3 r(a.x * f, a.y * f, a.z * f); return r; }
struct Matrix3 { Vector3 row[3]; };
inline Vector3 operator*(const Vector3& v, const Matrix3& m)
{
    const Vector3 r(m.row[2].x * v.z + m.row[1].x * v.y + v.x * m.row[0].x,
                   m.row[2].y * v.z + m.row[1].y * v.y + m.row[0].y * v.x,
                   m.row[2].z * v.z + m.row[1].z * v.y + m.row[0].z * v.x);
    return r;
}
struct Transform {
    enum { kFlagRotation = 2 };
    uint16_t mnFlags, mnTransformCount;
    Vector3 mOffset; float mfScale; Matrix3 mRotation;
    __forceinline Vector3 TransformPoint(const Vector3& p) const { return TransformPoint(p, mnFlags); }
    __forceinline Vector3 TransformPoint(const Vector3& p, uint16_t flags) const
    {
        float scale = 1.0f;
        Vector3 r(p);
        if (flags & kFlagRotation)
        {
            const Vector3 q = r * mRotation;
            r.x = q.x; r.y = q.y; r.z = q.z;
        }
        scale = mfScale;
        return r * scale + mOffset;
    }
    __forceinline Vector3 TransformPoint(float px, float py, float pz, uint16_t flags) const
    {
        float scale = 1.0f;
        Vector3 r(px, py, pz);
        if (flags & kFlagRotation)
        {
            const Vector3 q = r * mRotation;
            r.x = q.x; r.y = q.y; r.z = q.z;
        }
        scale = mfScale;
        return r * scale + mOffset;
    }
};
template <int N> struct bitset {
    uint32_t mWord[(N + 31) / 32];
    bitset() { mWord[0] = 0; mWord[1] = 0; }
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    void set(uint32_t i, bool value = true)
    {
        if (i < N)
        {
            if (value) DoGetWord(i) |= (uint32_t)1 << (i % 32);
            else DoGetWord(i) &= ~((uint32_t)1 << (i % 32));
        }
    }
    void reset(uint32_t i) { if (i < N) DoGetWord(i) &= ~((uint32_t)1 << (i % 32)); }
};
template <class T> struct pair { T first; int second; };
extern "C" void* FUN_011e0744(void* dst, const void* src, unsigned n);
template <class T, int N> class fixed_vector {
public:
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mOverflowAllocator; T* mpPoolBegin; uint32_t mBufferPad; T mBuffer[N];
    fixed_vector() { mpPoolBegin = mBuffer; mpBegin = mpEnd = mBuffer; mpCapacity = mBuffer + N; }
    ~fixed_vector() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    T* begin() { return mpBegin; } T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    void reserve(uint32_t n);
    T* erase(T* first, T* last) { FUN_011e0744(first, last, (unsigned)((char*)mpEnd - (char*)last)); mpEnd -= (last - first); return first; }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value) { if (mpEnd < mpCapacity) ::new (mpEnd++) T(value); else DoInsertValue(mpEnd, value); }
    __declspec(noalias) void DoInsertValue(T* position, const T& value);
};
struct Property { void* mpData; uint32_t pad04[3]; uint16_t mnFlags, mnType; void* GetStorage() { return (mnFlags & 0x30) ? mpData : this; } __forceinline bool* GetBool() { return ((const EA::Variant*)this)->GetBool(); } };
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)() {}
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16
struct PropertyList { PV8 PV virtual bool GetProperty(uint32_t id, Property*& result); };
struct cFrustumCull { void FUN_006ffe00(const void* p); };
struct RenderStatistics;
struct ILayer { PV2 PV virtual void DrawLayer(int flags, int layerIndex, cViewer** ppViewers, RenderStatistics& stats); };
struct cModel {
    uint32_t pad00, mFlags; Transform mTransform; uint32_t pad40; bitset<64> mRenderGroups;
    uint32_t pad4c[(0x70 - 0x4c) / 4]; Vector3 mBoundsMin, mBoundsMax; uint32_t pad88[2]; PropertyList* mpPropList;
    bool IsVisible() const { return (mFlags >> 14) & 1; }
};
struct FilterSettings { uint32_t a, b, c, d, e; bool f, g; FilterSettings() : a(0), b(0), c(0), d(0), e(0), f(false), g(false) {} };
typedef fixed_vector<cModel*, 16> ModelVector;
struct IModelWorld {
    PV16
    virtual bool FindModelsInFrustum(const cFrustumCull&, ModelVector&, FilterSettings&);
    PV32 PV16 PV4 PV2
    virtual void SetRenderGroups(const bitset<64>&, const bitset<64>&, int);
    virtual void GetRenderGroups(bitset<64>&, bitset<64>&, int);
    PV4 PV
    virtual bool GetActive(); virtual ILayer* AsLayer();
};
struct IModelManager_s00fa2a20 {
    virtual void pv0() {} virtual void pv1() {} virtual void pv2() {} virtual void pv3() {}
    virtual void pv4() {} virtual void pv5() {} virtual void pv6() {} virtual void pv7() {}
    virtual void pv8() {} virtual void pv9() {}
    virtual uint32_t GetRenderGroupIndex(uint32_t groupID, const char* pName) { return 0; }
};
__forceinline IModelManager_s00fa2a20* ModelManager() { return (IModelManager_s00fa2a20*)SP::ModelManager(); }   // 0x0067dd80
struct cRenderer_s00fa2a20 { __forceinline void FUN_007c3c50(int n) { ((SP::cViewer*)this)->Clear(n); } };
typedef cRenderer_s00fa2a20 cRenderer;

struct cTerrainMapSet {
    uint32_t pad00[0x34 / 4]; float mRadius, mMaxHeight, mWaterHeight, mWaterDelta;
    __forceinline float GetHeightAt(const Vector3& pos) { return ((SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)&pos); }
};


struct RefractionEntry {
    IModelWorld* mpWorld; int mPass; cModel* mpModel;
    RefractionEntry() {}
    RefractionEntry(IModelWorld* pWorld, int pass, cModel* pModel) : mpWorld(pWorld), mPass(pass), mpModel(pModel) {}
};
inline bool IsBoolPropertySet(PropertyList* pList, uint32_t id)
{ Property* pProp; return pList->GetProperty(id, pProp) && pProp->mnType == 1 && *(bool*)pProp->GetStorage(); }
inline bool HasBoolProperty(PropertyList* pList, uint32_t id)
{ Property* pProp; return pList->GetProperty(id, pProp) && pProp->mnType == 1 && *pProp->GetBool(); }
__forceinline float Saturate(float value) { return SseClamp01(value); }
__forceinline float LoadSetting(const float& setting) { const float value = setting; _ReadWriteBarrier(); return value; }
__forceinline void AddRefractionModel(fixed_vector<RefractionEntry, 16>& separate, IModelWorld* pWorld,
                                      int pass, cModel* pModel, uint32_t group)
{
    if (pModel->mpPropList && HasBoolProperty(pModel->mpPropList, 0xf8cec83b)) {
        separate.push_back(RefractionEntry(pWorld, pass, pModel));
    } else pModel->mRenderGroups.set(group);
}
struct Sphere {
    uint32_t pad00[0x2c / 4]; cTerrainMapSet* mpTerrainMapSet;
    uint32_t pad30[(0x8b0 - 0x30) / 4]; pair<IModelWorld*>* mRefractionWorldsBegin; pair<IModelWorld*>* mRefractionWorldsEnd;
    uint32_t pad8b8[3]; pair<ILayer*>* mRefractionLayersBegin; pair<ILayer*>* mRefractionLayersEnd;
    uint32_t pad8cc[(0x92c - 0x8cc) / 4]; cFrustumCull mRefractionFrustum;
    void RefractionMapRender(::SP::cViewer* pViewer, RenderStatistics& stats);
};

} // namespace s00fa2a20

// @ 0x00fa2a20
void s00fa2a20::Sphere::RefractionMapRender(::SP::cViewer* pViewer, RenderStatistics& stats)
{
    namespace ns = s00fa2a20;
    uint32_t group = ns::ModelManager()->GetRenderGroupIndex(0xb77980e9, "Terrain_UnderwaterGroup");

    ns::Vector3 unusedPos;
    pViewer->GetCameraLocationInfo((cSPVector3*)&unusedPos, 0, 0, 0);
    float waterRadius = (mpTerrainMapSet->mWaterDelta + mpTerrainMapSet->mWaterHeight) * mpTerrainMapSet->mMaxHeight + mpTerrainMapSet->mRadius;
    ns::FilterSettings filter;
    mRefractionFrustum.FUN_006ffe00((char*)pViewer + 0xc0);

    ns::Vector3 camPos, camDir, cameraUp, cameraRight;
    pViewer->GetCameraLocationInfo((cSPVector3*)&camPos, (cSPVector3*)&camDir, (cSPVector3*)&cameraUp, (cSPVector3*)&cameraRight);
    ns::Vector3 camUpOnSphere = camPos.NormalizedSafe();

    ns::fixed_vector<ns::RefractionEntry, 16> separate;
    ns::ModelVector models;
    models.reserve(0x400);

    for (int i = 0, numWorlds = (int)(mRefractionWorldsEnd - mRefractionWorldsBegin); i < numWorlds; i++) {
        ns::IModelWorld* pWorld = mRefractionWorldsBegin[i].first;
        if (!pWorld || !pWorld->GetActive()) continue;
        int pass = mRefractionWorldsBegin[i].second;
        models.clear();
        pWorld->FindModelsInFrustum(mRefractionFrustum, models, filter);
        int numModels = (int)models.size();
        for (int j = 0; j < numModels; j++) {
            ns::cModel* pModel = models[j];
            if (!pModel->IsVisible()) continue;
            if (pModel->mpPropList && ns::IsBoolPropertySet(pModel->mpPropList, 0xd4b5ed03)) continue;
            const ns::Transform& transform = pModel->mTransform;
            ns::Vector3 boundsMin = pModel->mTransform.TransformPoint(pModel->mBoundsMin, transform.mnFlags);
            ns::Vector3 boundsMax = pModel->mTransform.TransformPoint(pModel->mBoundsMax, transform.mnFlags);
            ns::Vector3 center = (boundsMax + boundsMin) * 0.5f;
            ns::Vector3 extent = center - boundsMin;
            ns::Vector3 toCamera = camPos - center;
            float radius = sqrtf(extent.x * extent.x + extent.y * extent.y + extent.z * extent.z);
            ns::Vector3 nearest = toCamera * (1.0f / sqrtf(toCamera.x * toCamera.x + toCamera.y * toCamera.y + toCamera.z * toCamera.z + 1e-8f)) * radius + center;
            const ns::Vector3 direction = nearest * (1.0f / sqrtf(nearest.x * nearest.x + nearest.y * nearest.y + nearest.z * nearest.z + 1e-8f));
            float facing = camUpOnSphere.x * direction.x + camUpOnSphere.y * direction.y + camUpOnSphere.z * direction.z;
            float height = (sqrtf(camPos.x * camPos.x + camPos.y * camPos.y + camPos.z * camPos.z) - mpTerrainMapSet->mRadius) / ns::g_15b14e0;
            if (height > 1.0f) height = 1.0f;
            else if (0.0f > height) height = 0.0f;
            const float fade = 1.0f - height;
            float cone = (ns::g_15b14d8 - ns::g_15b14dc) * fade + ns::g_15b14dc;
            if (cone > facing && !ns::g_16ca5ae) continue;
            if (pModel->mpPropList && ns::HasBoolProperty(pModel->mpPropList, 0x4e5f251c)) {
                ns::AddRefractionModel(separate, pWorld, pass, pModel, group);
                continue;
            }
            {
                ns::Vector3 transformed = pModel->mTransform.TransformPoint(0.0f, 0.0f,
                    (pModel->mBoundsMin.z + pModel->mBoundsMax.z) * 0.5f - (pModel->mBoundsMax.z - pModel->mBoundsMin.z), pModel->mTransform.mnFlags);
                ns::Vector3 bottom = transformed;
                if (ns::g_16ca5ad)
                {
                    ns::Vector3 origin = pModel->mTransform.mOffset;
                    bottom = origin;
                }
                float bottomRadius = sqrtf(bottom.x * bottom.x + bottom.y * bottom.y + bottom.z * bottom.z);
                const float terrainHeight = mpTerrainMapSet->GetHeightAt(pModel->mTransform.mOffset);
                float depth = waterRadius - terrainHeight;
                if (0.0f > depth) depth = 0.0f;
                float depthFactor = ns::Saturate((depth - ns::g_15b14d4) / (ns::g_15b14d4 - ns::g_15b14d0));
                float margin = 0.0f;
                if (!ns::g_16ca5ac) margin = ns::LoadSetting(ns::gLodDepthMargin) * depthFactor + ns::gLodBaseMargin;
                const float topRadius = margin + bottomRadius;
                if (!(waterRadius > topRadius) && !ns::g_16ca5a6) continue;
            }
            ns::AddRefractionModel(separate, pWorld, pass, pModel, group);
        }
        ns::bitset<64> groups1;
        ns::bitset<64> groups2;
        ns::IModelWorld* __restrict pGroupWorld = pWorld;
        pGroupWorld->GetRenderGroups(groups1, groups2, pass);
        groups1.set(group);
        pWorld->SetRenderGroups(groups1, groups2, pass);
        ns::ILayer* pWorldLayer = pWorld->AsLayer();
        pWorldLayer->DrawLayer(pass | 0x1900, 0xd, &pViewer, stats);
        groups1.reset(group);
        pWorld->SetRenderGroups(groups1, groups2, pass);
        numModels = (int)models.size();
        for (int j = 0; j < numModels; j++) {
            ns::cModel* pModel = models[j];
            pModel->mRenderGroups.reset(group);
        }
    }

    if (separate.size() != 0) {
        ns::IModelWorld* pCurrentWorld = 0;
        ns::bitset<64> groups1;
        ns::bitset<64> groups2;
        (*(cRenderer_s00fa2a20*)&gLayerRTTViewer).FUN_007c3c50(6);
        int currentPass = 0;
        const int numSeparate = (int)separate.size();
        for (int k = 0; k < numSeparate; k++) {
            ns::cModel* pModel = separate[k].mpModel;
            pModel->mRenderGroups.set(group);
        }
        for (ns::RefractionEntry* it = separate.begin(); it != separate.end(); ++it) {
            ns::RefractionEntry entry = *it;
            if (pCurrentWorld != entry.mpWorld) {
                if (pCurrentWorld) {
                    ns::ILayer* pWorldLayer = pCurrentWorld->AsLayer();
                    pWorldLayer->DrawLayer(currentPass | 0x1900, 0xd, &pViewer, stats);
                    groups1.reset(group);
                    pCurrentWorld->SetRenderGroups(groups1, groups2, currentPass);
                }
                currentPass = entry.mPass;
                pCurrentWorld = entry.mpWorld;
                pCurrentWorld->GetRenderGroups(groups1, groups2, entry.mPass);
                groups1.set(group);
                pCurrentWorld->SetRenderGroups(groups1, groups2, entry.mPass);
            }
        }
        if (pCurrentWorld) {
            ns::ILayer* pWorldLayer = pCurrentWorld->AsLayer();
            pWorldLayer->DrawLayer(currentPass | 0x1900, 0xd, &pViewer, stats);
            groups1.reset(group);
            pCurrentWorld->SetRenderGroups(groups1, groups2, currentPass);
        }
        const int numRestored = (int)separate.size();
        for (int k = 0; k < numRestored; k++) {
            ns::cModel* pModel = separate[k].mpModel;
            pModel->mRenderGroups.reset(group);
        }
    }

    int numLayers = (int)(mRefractionLayersEnd - mRefractionLayersBegin);
    for (int i = 0; i < numLayers; i++) {
        ns::ILayer* pLayer = mRefractionLayersBegin[i].first;
        if (pLayer) {
            const int layerPass = mRefractionLayersBegin[i].second | 0x1900;
            pLayer->DrawLayer(layerPass, 0xd, &pViewer, stats);
        }
    }
}
// ---- items of slice s00fa2a20 (RefractionMapRender) end

struct cRGB_00fa3860 {
    float r, g, b;
    cRGB_00fa3860(const float* c) : r(c[0]), g(c[1]), b(c[2]) {}
};
// @ 0x00fa3860
void cTerrainSphere_s00fa_3860::DrawLayerRTT(void* viewer, void* a3)
{
    cDirectPropertyList_s00fa_3860* props = gAppProperties;
    bool b = props->GetDescription(0x1cb22fe0);
    if (b) {
        void* raster = *g_ppRaster16c9f58;
        g_rasterStageDirty |= 0x200;
        gCurrentRaster = 0;
        unsigned bit = 1;
        for (void** p = g_rasterTable16f9650; (int)p < (int)(g_rasterTable16f9650 + 17); p++) {
            if (*p == raster) {
                g_rasterStageDirty |= bit;
                *p = 0;
            }
            bit = (bit << 1) | (bit >> 31);
        }
        SphereData* d = (SphereData*)((TerrainVt*)this)->v10();
        cRGB_00fa3860 rgb(d->mColor);
        cSPColorRGBA_s00fa_3860 col;
        col.r = rgb.r;
        col.g = rgb.g;
        col.b = rgb.b;
        col.a = 0.0f;
        g_viewer16c9f60.SetClearColor(col);
        for (int i = 0; i < 6; i++) {
            ((RasterView*)raster)->mLayerIndex = (char)i;
            g_viewer16c9f60.SetTarget(raster);
            g_viewer16c9f60.Clear(1);
        }
        gCurrentRaster = *(int*)g_ppRaster16c9f58;
        g_rasterStageDirty |= 0x200;
        g_16f9554 |= 0x73;
        g_16fa1c4 = 3;
        g_16fa1c8 = 3;
        g_16fa1d8 = 2;
        g_16fa1d4 = 2;
        g_16fa1dc = 2;
    }
    if (viewer == 0) {
        IApp* app = App();
        void* m = app->v50();
        viewer = ((ModeVt*)m)->v1c();
    }
    gLayerRTTViewer.Copy((cViewer_s00fa_3860*)viewer, false, false);
    gLayerRTTViewer.SetRaster(gLayerKeyA, true);
    SphereData* d2 = (SphereData*)((TerrainVt*)this)->v10();
    cRGB_00fa3860 rgb2(d2->mColor);
    cSPColorRGBA_s00fa_3860 col2;
    col2.r = rgb2.r;
    col2.g = rgb2.g;
    col2.b = rgb2.b;
    col2.a = 0.0f;
    gLayerRTTViewer.SetClearColor(col2);
    gLayerRTTViewer.Clear(7);
    b = props->GetDescription(0x2be0cf8e);
    if (b)
        DrawAtmoQuads(&gLayerRTTViewer, a3);
    b = props->GetDescription(0xe13ce337);
    if (b) {
        if (mpFaceQuads == 0)
            FUN_00f9e3a0();
        g_16fa3a0 |= 2;
        void* local = &gLayerRTTViewer;
        g_16f9480 = 7;
        GlobalState_D3D9Sync();
        void* q = ((FaceQuadVt*)mpFaceQuads)->vA0();
        ((FaceDrawVt*)q)->v0c(0, 0x12, &local, a3);
        g_16fa3a0 |= 2;
        g_16f9480 = 0xf;
    } else {
        if (mpFaceQuads != 0)
            FUN_00f998f0();
    }
    b = props->GetDescription(0x3dcdb1d1);
    if (b)
        RefractionMapRender(&gLayerRTTViewer, a3);
    b = gAppProperties->GetDescription(0x552b4af);
    if (b) {
        void* m = SP::ThumbnailManager();
        ((MgrVt*)m)->v60(gLayerKeyA, gLayerKeyB, gLayerKeyC, a3);
    }
}

// @ 0x00fa3b30
void cTerrainSphere_s00fa_3860::FUN_00fa3b30()
{
    for (int i = 0; i < 4; i++) {
        SphereLightGroup* g = &mGroups[i];
        for (unsigned j = 0; j < (unsigned)((SphereGroupEntry**)g->end - (SphereGroupEntry**)g->begin); j++) {
            if (((SphereGroupEntry**)g->begin)[j] != 0) {
                bool bActive = ((((SphereGroupEntry**)g->begin)[j]->mFlags >> 3) & 1) != 0;
                if (bActive)
                    FUN_00fa29b0((i << 0x18) | j);
            }
        }
    }
}

struct C_00b96600_s00fa3ba0 { void FUN_00b96600(unsigned int, unsigned int); };
// @ 0x00fa3ba0
int cTerrainSphere_s00fa_3860::FUN_00fa3ba0()
{
    if ((*(int*)&mCur2cc) == *(int*)&mCur2d0) {
        int t1002 = *(int*)((char*)this + 700);
        int t1003 = (int)this + 696;
        int v_l4 = 0;
        int t1007 = (*(int*)((char*)t1003 + 4) - *(int*)t1003) >> 2;
        if ((unsigned int)t1002 < (unsigned int)*(int*)((char*)t1003 + 8)) {
            *(int*)((char*)t1003 + 4) = (t1002 + 4);
            if (t1002 != 0) {
                *(int*)t1002 = 0;
            }
            return t1007;
        }
        ((C_00b96600_s00fa3ba0*)t1003)->FUN_00b96600(t1002, (unsigned int)&v_l4);
        return t1007;
    }
    int t1020 = *(int*)((char*)(*(volatile int*)&mCur2d0) - 4);
    *(int*)&mCur2d0 += (-4);
    return t1020;
}

// Reads one property, if it is there and has the right type.
static inline bool GetBoolValue(cPropertyList* props, uint32_t id, bool* out)
{
    EA::Variant const* p;
    if (props && props->GetProperty(id, &p) && p->mTypeId == 1) {
        *out = *p->GetBool();
        return true;
    }
    return false;
}
static __forceinline bool ReadFloatValue(cPropertyList* props, uint32_t id, float& out)
{
    EA::Variant const* p;
    if (props && props->GetProperty(id, &p) && p->mTypeId == 0xd) {
        out = *p->GetFloat();
        return true;
    }
    return false;
}
static __forceinline void ReadAlpha(cPropertyList* props, uint32_t id, cTerrainSphereDecal* decal)
{
    float alpha;
    if (ReadFloatValue(props, id, alpha))
        decal->a = alpha;
}
struct DecalTint {
    float r, g, b;
    DecalTint(float x, float y, float z) : r(x), g(y), b(z) {}
    DecalTint(const DecalTint& o) : r(o.r), g(o.g), b(o.b) {}
    __forceinline DecalTint operator-(const DecalTint& o) const { return DecalTint(r - o.r, g - o.g, b - o.b); }
    __forceinline DecalTint operator+(const DecalTint& o) const { return DecalTint(r + o.r, g + o.g, b + o.b); }
    __forceinline DecalTint operator*(float s) const { return DecalTint(r * s, g * s, b * s); }
    __forceinline DecalTint operator*(const DecalTint& o) const { return DecalTint(r * o.r, g * o.g, b * o.b); }
};
// Goes from one colour to the other.
static __forceinline DecalTint MixTint(const DecalTint& from, const DecalTint& to, float t)
{
    return (to - from) * t + from;
}
struct DecalColor { float r, g, b, a; DecalColor(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {} };
struct cCountedResource {
    void* vtbl;
    int pad;
    volatile long mnRefCount;             // +0x08
    __forceinline int AddRef() { return _InterlockedIncrement(&mnRefCount); }
    __forceinline int GetRefCount() { return _InterlockedExchangeAdd(&mnRefCount, 0); }
    __forceinline int Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (GetRefCount() < 1)
            return _InterlockedIncrement(&mnRefCount);
        return GetRefCount();
    }
};
struct cCountedResourcePtr {
    cCountedResource* mpObject;
    __forceinline cCountedResourcePtr(void* p) : mpObject((cCountedResource*)p) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~cCountedResourcePtr() { if (mpObject) mpObject->Release(); }
};

static __forceinline void DropRef(void* o)
{
    long volatile* const count = &((cCountedResource*)o)->mnRefCount;
    if (_InterlockedDecrement(count), _InterlockedExchangeAdd(count, 0) < 1)
        _InterlockedIncrement(count);
    else
        _InterlockedExchangeAdd(count, 0);
}
// @ 0x00fa3c10
void cTerrainSphere_s00fa_3860::ApplyModelFootprint(const Transform* modelXform, cPropertyList* props, void* a3, float* faceBoxes, bool bDecal)
{
    ResKey key = { 0, 0, 0 };
    bool bFootprintDone = false;
    bool bSpecial = (App()->GetCurrentMode() == (void*)&gSpecialMode);

    Vector3 fp = { 10.0f, 0.0f, 0.1f };
    if (!bSpecial && GetPropertyAsVector3(props, 0x3b28c1d, &fp)) {
        const float width = fp.x;
        const float pi = 3.1415927f;
        const float angle = 2.0f * (fp.y * pi);
        const float z = fp.z;
        Transform xform(*modelXform);
        bool flag = false;
        GetBoolValue(props, 0x589e78c, &flag);
        Vector2 off = { 0.0f, 0.0f };
        GetPropertyAsVector2(props, 0x3b28c1e, &off);
        xform.RotateY(angle);
        xform.ScaleBy(width);
        {
            cImgRes img;
            img.mpImage = 0;
            cImage* image = 0;
            if (GetPropertyAsKey(props, 0x442151e, &key)) {
                void* res = GetResourceManager()->GetResource(key, 2);
                img.GetImageResource(res);
                image = img.mpImage;
                _ReadWriteBarrier();   // keeps the pointer in one register, as in the original
            }
            if (image)
                DrawFootprint(&xform, z, image, &off, flag, faceBoxes, a3);
            else
                DrawFootprint(&xform, z, 0, &off, flag, faceBoxes, a3);
            bFootprintDone = true;
            if (image) DropRef(image);
        }
    }

    Vector3 fp2 = { 10.0f, 0.0f, 0.1f };
    if (!bSpecial && GetPropertyAsKey(props, 0x3b28c1b, &key)) {
        GetPropertyAsVector3(props, 0x3b28c1c, &fp2);
        cCountedResourcePtr resource(GetResourceManager()->GetResource(key, 2));
        if (resource.mpObject) {
            void* const res = resource.mpObject;
            float width = fp2.x;
            float angle = fp2.y * 2.0f * kPi;
            float z = fp2.z;
            Transform xform(*modelXform);
            xform.RotateY(angle);
            xform.ScaleBy(width);
            DrawResource(&xform, z, res, a3);
        }
    }

    if (bDecal && GetPropertyAsKey(props, 0x3abc381, &key)) {
        Vector3 dv = { 10.0f, 0.0f, 1.0f };
        GetPropertyAsVector3(props, 0x3abc382, &dv);
        cImage* res = (cImage*)GetResourceManager()->GetResource(key, 2);
        if (res) {
            Transform xform(*modelXform);
            xform.ScaleBy(dv.x);   // scale first, as in the original
            float angle = dv.y * 2.0f * kPi;
            xform.RotateY(angle);
            cTerrainSphereDecal* decal = CreateDecal(res, &xform, 0.0f, 0);

            if (faceBoxes && !bFootprintDone) {
                float* dest = faceBoxes;
                int face;
                for (face = 0; face < 6; face++, dest += 4) {
                    float box[4];
                    if (decal->GetBBoxForFace(face, box)) {
                        dest[0] = box[0];
                        dest[1] = box[1];
                        dest[2] = box[2];
                        dest[3] = box[3];
                    }
                    else {
                        dest[0] = 0.0f;
                        dest[1] = 0.0f;
                        dest[2] = 0.0f;
                        dest[3] = 0.0f;
                    }
                }
            }

            float col[3] = { 1.0f, 1.0f, 1.0f };
            if (GetPropertyAsColorRGB(props, 0x3abc383, col)) {
                *(DecalColor*)&decal->r = DecalColor(col[0], col[1], col[2], decal->a);
            }
            ReadAlpha(props, 0x3abc384, decal);
            bool bTint = false;
            GetBoolValue(props, 0x3abc385, &bTint);
            if (bTint && mpLight) {
                float t = 1.0f;
                GetFloatProperty(props, 0x3abc386, &t);
                const DecalTint tint = MixTint(*(const DecalTint*)kLerpBase, *(const DecalTint*)mpLight->color, t);
                const DecalTint tinted = *(const DecalTint*)&decal->r * tint;
                decal->r = tinted.r;
                decal->g = tinted.g;
                decal->b = tinted.b;
            }
        }
    }
}

// @ 0x00fa42e0
void cTerrainSphere_s00fa_3860::FUN_00fa42e0(void* key)
{
    int i = 0;
    int n = (int)(mVec8b0.end - mVec8b0.begin);
    if (n <= 0)
        return;
    void* k = *(void* volatile*)&key;
    _ReadWriteBarrier();
    Entry8* p = mVec8b0.begin;
    do {
        if (p->obj == k) {
            Entry8* q = mVec8b0.begin + i;
            if (q + 1 < mVec8b0.end)
                FUN_00f9ae80(q + 1, mVec8b0.end, q);
            mVec8b0.end = mVec8b0.end - 1;
            void* o = mVec8b0.end->obj;
            if (o)
                ((ReleasedObj*)o)->v04();
            return;
        }
        i++;
        p++;
    } while (i < n);
}

// @ 0x00fa4360
void cTerrainSphere_s00fa_3860::FUN_00fa4360(void* key)
{
    int i = 0;
    int n = (int)(mVec8c4.end - mVec8c4.begin);
    if (n <= 0)
        return;
    void* k = *(void* volatile*)&key;
    _ReadWriteBarrier();
    Entry8* p = mVec8c4.begin;
    do {
        if (p->obj == k) {
            Entry8* q = mVec8c4.begin + i;
            if (q + 1 < mVec8c4.end)
                FUN_00f9ae80(q + 1, mVec8c4.end, q);
            mVec8c4.end = mVec8c4.end - 1;
            void* o = mVec8c4.end->obj;
            if (o)
                ((ReleasedObj*)o)->v04();
            return;
        }
        i++;
        p++;
    } while (i < n);
}

// @ 0x00fa43e0
void cTerrainSphere_s00fa_3860::Relevel(void* a2, char flag)
{
    SP::cIPropertyManager* manager = SP::PropertyManager();
    EA::AutoRefCount<cPropertyList> props;
    int count = (int)(mRecEnd - mRecBase);
    for (int i = 0; i < count; i++) {
        TerrainRec& rec = mRecBase[i];
        if (rec.NeedsRelevel() || flag != 0) {
            if (manager->GetPropertyList(rec.mInstanceID, rec.mGroupID, props.AsPPTypeParam())) {
                ApplyModelFootprint((const Transform*)&rec, props, a2, rec.mFaceBoxes, false);
                rec.mFlags &= 0xf7ffffff;
            }
        }
    }
}

struct R_s00fa44d0 {
    static void __cdecl FUN_00f47380(...);
};
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s00fa44d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x00fa44d0
void cTerrainSphere_s00fa_3860::FUN_00fa44d0(int key)
{
    int t1032, t1034, t1037, t1039;
    int t1005 = 0;
    int t1006 = ((int)(((int)(*(int*)((char*)this + 740))) - *(int*)((char*)this + 736))) >> 2;
    if (t1006 > 0) {
        int t1007 = *(volatile int*)((char*)this + 736);
        do {
            if (*(int*)((char*)(((int)(*(int*)t1007)))) == (int)key) {
                int t1017 = ((int)(*(volatile int*)((char*)this + 736))) + ((int)(t1005 * 4));
                int t1016 = *(int*)t1017;
                int t1018 = *(volatile int*)((char*)this + 740);
                int t1019 = t1017 + 4;
                if ((unsigned int)t1019 < t1018) {
                    memcpy((void*)t1017, (const void*)t1019, (unsigned int)((unsigned int)(((int)(t1018 - t1019)))));
                }
                *(int*)((char*)this + 740) += (-4);
                ((cTerrainSphere_s00fa_1bc0*)this)->ReleaseDecal((unsigned int)(((int)(*(int*)t1016))));
                *(int*)t1016 = 0;
                char* op1 = (char*)t1016 + 440;
                int t1029 = *(int*)op1;
                if (t1029 != 0) {
                    t1029 = t1029 + 8;
                    *(int*)((char*)t1016 + 440) = 0;
                    _InterlockedDecrement((long volatile*)(t1029));
                    if (((int)_InterlockedExchangeAdd((long volatile*)(t1029), 0)) < 1) {
                        _InterlockedIncrement((long volatile*)(t1029));
                    } else {
                        _InterlockedExchangeAdd((long volatile*)(t1029), 0);
                    }
                }
                int t1041 = (int)SP::GraphicsSystem_0067dda0();
                ((il2c_vc0_s00fa44d0*)t1041)->s5((int)(((int)(*(int*)((char*)t1016 + 432)))), (int)(((int)(*(int*)((char*)t1016 + 436)))));
                FUN_00f9f1a0_moved((void *)t1016);
                operator delete[]((void *)t1016);
                return;
            }
            t1005 = t1005 + 1;
            t1007 = t1007 + 4;
        } while (t1005 < t1006);
        return;
    }
}

extern "C" unsigned char g_01490e74[];
extern "C" unsigned char g_015b14e4[];
struct C_00b96600_s00fa45c0 { void FUN_00b96600(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00fa45c0
int cTerrainSphere_s00fa_3860::FUN_00fa45c0(Vector3* p2, Vector3* p3, float p4)
{
    int t1003 = (int)operator new[](36, (char const *)g_01490e74, 0, 0, (char const *)0, 0);
    int t1006 = (int)(*(int*)g_015b14e4);
    *(int*)t1003 = t1006;
    *(int*)g_015b14e4 = (t1006 + 1);
    *(int*)((char*)t1003 + 4) = *(int*)(char*)p2;
    *(int*)((char*)t1003 + 8) = *(int*)((char*)p2 + 4);
    *(int*)((char*)t1003 + 12) = *(int*)((char*)p2 + 8);
    *(int*)((char*)t1003 + 16) = *(int*)(char*)p3;
    *(int*)((char*)t1003 + 20) = *(int*)((char*)p3 + 4);
    *(int*)((char*)t1003 + 24) = *(int*)((char*)p3 + 8);
    *(float*)((char*)t1003 + 28) = (float)(float)p4;
    int t1017 = (int)this + 756;
    *(unsigned char*)((char*)t1003 + 32) = 1;
    int t1018 = *(int*)((char*)t1017 + 4);
    int v_l4 = t1003;
    if ((unsigned int)t1018 < (unsigned int)*(int*)((char*)t1017 + 8)) {
        *(int*)((char*)t1017 + 4) = (t1018 + 4);
        if (t1018 != 0) {
            *(int*)t1018 = t1003;
        }
        return *(int*)t1003;
    }
    ((C_00b96600_s00fa45c0*)t1017)->FUN_00b96600(t1018, (unsigned int)&v_l4);
    return *(int*)v_l4;
}

// @ 0x00fa4660
void cTerrainSphere_s00fa_3860::FUN_00fa4660(int key)
{
    char* il2c_v0;
    int t1003;
    il2c_v0 = (char*)this + 756;
    int t1005 = 0;
    int t1006 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2;
    if (t1006 > 0) {
        int t1010 = *(int*)((char*)this + 756);
        int t1011 = t1010;
        for (;;) {
            if (*(int*)*(int*)t1011 != (int)key) {
                t1005 = t1005 + 1;
                t1011 = t1011 + 4;
                if (t1005 < t1006) {
                    continue;
                }
                return;
            }
            break;
        }
        int t1038 = *(int*)((char*)t1010 + t1005*4);
        int t1022 = (*(int*)((char*)this + 740) - *(int*)((char*)this + 736)) >> 2;
        int t1023 = 0;
        if (t1022 > 0) {
            do {
                ((cTerrainSphere_s00fa_1bc0*)*(int*)((char*)*(int*)((char*)this + 736) + t1023*4))->RemoveListEntry((unsigned int)t1038);
                t1023 = t1023 + 1;
            } while (t1023 < t1022);
        }
        int t1031 = *(int*)((char*)this + 760);
        int t1032 = *(int*)((char*)this + 756) + (t1005 * 4);
        int t1033 = t1032 + 4;
        if ((unsigned int)t1033 < t1031) {
            memcpy((void*)t1032, (const void*)t1033, (unsigned int)(t1031 - t1033));
        }
        *(int*)((char*)this + 760) += (-4);
        ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1038));
    }
}

// @ 0x00fa4730
void VecRec20::resize(unsigned n)
{
    Rec20_s00fa_3860* e = end;
    unsigned count = (unsigned)(e - begin);
    if (n > count) {
        Rec20_s00fa_3860 local;
        FUN_00fa1840(e, n - count, &local);
        return;
    }
    Rec20_s00fa_3860* dst = begin + n;
    copy_Rec20(e, e, dst);
    end -= (e - dst);
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00fa47b0 {
    __forceinline void f_s00fa47b0() {
        int t1059;
        t1059 = (int)(*(int*)((char*)this));
        if (t1059 != (int)0) {
            if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1059));
            }
        }
    }
};
// @ 0x00fa47b0
void RelevelVector_s00fa_47b0::DoInsertValue(cRelevel_s00fa_47b0* position, const cRelevel_s00fa_47b0& value)
{
    int t1003, t1004, t1008, t1013, t1032, t1034, t1035, t1037, t1040, t1042, t1043, t1052, t1058;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        t1008 = (int)((int)&value);
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)position) {
            if ((unsigned int)((int)((int)&value)) < (unsigned int)t1004) {
                t1008 = (int)((int)&value) + 172;
            }
        }
        if (t1004 != 0) {
            ((cSPTransform2*)t1004)->Init((cSPTransform2 const *)(t1004 + (-172)));
        }
        t1013 = *(int*)((char*)t1003 + 4);
        RelevelCopyBackward((cRelevel_s00fa_47b0 const *)position, (cRelevel_s00fa_47b0 const *)(t1013 + (-172)), (cRelevel_s00fa_47b0 *)t1013);
        ((void(__thiscall*)(void*, unsigned int))&FUN_00f9f620_moved)((void*)position, (unsigned int)t1008);
        *(int*)((char*)t1003 + 4) += 172;
        return;
    }
    t1032 = (t1004 - *(int*)t1003) / 172;
    if (t1032 != 0) {
        t1034 = t1032 + t1032;
    } else {
        t1034 = 1;
    }
    if (t1034 != 0) {
        t1035 = t1034;
        t1037 = (int)operator new[]((unsigned int)(t1035 * 172), (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
        t1040 = t1037;
    } else {
        t1040 = 0;
    }
    t1042 = *(int*)t1003;
    t1043 = (int)RelevelUninitCopy((cRelevel_s00fa_47b0 const *)t1042, (cRelevel_s00fa_47b0 const *)position, (cRelevel_s00fa_47b0 *)t1040);
    if (t1043 != 0) {
        ((cSPTransform2*)t1043)->Init((cSPTransform2 const *)((int)&value));
    }
    t1052 = *(int*)((char*)t1003 + 4);
    t1058 = (int)RelevelUninitCopy((cRelevel_s00fa_47b0 const *)position, (cRelevel_s00fa_47b0 const *)t1052, (cRelevel_s00fa_47b0 *)(t1043 + 172));
    ((il2c_m1_00fa47b0*)t1003)->f_s00fa47b0();
    *(int*)t1003 = t1040;
    *(int*)((char*)t1003 + 4) = t1058;
    *(int*)((char*)t1003 + 8) = ((t1034 * 172) + t1040);
    return;
}

#include "SPTerrain/TerrainEditorCallees.h"
// The terrain sphere as its shutdown sees it.
namespace s00fa48d0 {
struct Releasable {
  virtual void AddRef();
  virtual void Release();
  virtual void Slot08();
  virtual void Slot0c();
};
struct CountedObject {                                 // virtual destructor and a count
  virtual ~CountedObject();
  int mRefCount;                                       // +0x04
  void Release()
  {
    const int count = mRefCount;
    mRefCount = count - 1;
    if (count - 1 == 0) {
      mRefCount = 1;
      delete this;
    }
  }
};
struct MapSet : CountedObject {};
struct Decal : CountedObject {};
struct Weather {
  char mPad00[8];
  Releasable mCounted;                                 // +0x08
  void Release() { mCounted.Slot0c(); }
};
struct CountedRaster {
  char mPad00[8];
  long mRefCount;                                      // +0x08
  void Release()
  {
    _InterlockedDecrement(&mRefCount);
    if (_InterlockedExchangeAdd(&mRefCount, 0) < 1)
      _InterlockedIncrement(&mRefCount);
    else
      _InterlockedExchangeAdd(&mRefCount, 0);
  }
};
template <class T> struct Ref {
  T* mpObject;
  void Reset()
  {
    if (mpObject) {
      T* const old = mpObject;
      mpObject = 0;
      old->Release();
    }
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
template <class T> struct Vector {                     // eastl::vector of plain values
  T* mpBegin; T* mpEnd; T* mpCapacity;
  int mAllocator[2];
  uint32_t size() const { return mpEnd - mpBegin; }
  bool empty() const { return mpBegin == mpEnd; }
  T& operator[](uint32_t i) { return mpBegin[i]; }
  void clear() { erase(mpBegin, mpEnd); }
  T* erase(T* first, T* last)
  {
    memcpy(first, last, (char*)mpEnd - (char*)last);
    mpEnd -= last - first;
    return first;
  }
};
struct ObjectPair {                                    // a RefPair
  Releasable* mpObject;
  int mValue;
  ~ObjectPair() { if (mpObject) mpObject->Release(); }
};
static __forceinline void DestroyRange(ObjectPair* first, ObjectPair* last)
{
  for (; first < last; ++first)
    first->~ObjectPair();
}
struct PairVector {
  ObjectPair* mpBegin; ObjectPair* mpEnd; ObjectPair* mpCapacity;
  int mAllocator[2];
  void clear() { erase(mpBegin, mpEnd); }
  ObjectPair* erase(ObjectPair* first, ObjectPair* last)
  {
    ObjectPair* const newEnd = (ObjectPair*)::FUN_00f9ae80((RefPair*)last, (RefPair*)mpEnd, (RefPair*)first);
    DestroyRange(newEnd, mpEnd);
    mpEnd -= last - first;
    return first;
  }
};
struct RendererSlots { virtual void Slot000(); virtual void Slot004(); virtual void Slot008(); virtual void Slot00c(); virtual void Slot010(); virtual void Slot014(); virtual void Slot018(); virtual void Slot01c(); virtual void Slot020(); virtual void Slot024(); virtual void Slot028(); virtual void Slot02c(); virtual void Slot030(); virtual void Slot034(); virtual void Slot038(); virtual void Slot03c(); virtual void Slot040(); virtual void Slot044(); virtual void Slot048(); virtual void Slot04c(); virtual void Slot050(); virtual void Slot054(); virtual void Slot058(); virtual void Slot05c(); virtual void Slot060(); virtual void Slot064(); virtual void Slot068(); virtual void Slot06c(); virtual void Slot070(); virtual void Slot074(); virtual void Slot078(); virtual void DestroyTexture(int id); };                       // +0x7c
struct GraphicsSlots { virtual void Slot000(); virtual void Slot004(); virtual void Slot008(); virtual void Slot00c(); virtual void Slot010(); virtual void ReleaseBuffer(int id, int index); };             // +0x14
struct EffectsSlots { virtual void Slot000(); virtual void Slot004(); virtual void Slot008(); virtual void Slot00c(); virtual void Slot010(); virtual void Slot014(); virtual void Slot018(); virtual void Slot01c(); virtual void Slot020(); virtual Releasable* GetWorld(int id); };                       // +0x24
struct MessageSlots { virtual void Slot000(); virtual void Slot004(); virtual void Slot008(); virtual void Slot00c(); virtual void Slot010(); virtual void Slot014(); virtual void Slot018(); virtual void Slot01c(); virtual void Slot020(); virtual void Slot024(); virtual void Slot028(); virtual void RemoveHandler(void* handler, uint32_t id, int priority); };   // +0x2c
struct KeyedRegion { int mKey; };
static __forceinline void DeleteViewer(SP::cViewer* p) { if (p) { p->~cViewer(); operator delete[](p); } }
static __forceinline void DeleteFace(void* p) { if (p) { FUN_00fb4340(p); operator delete[](p); } }
static __forceinline void DeleteState(cPlanetLike* p) { if (p) { p->ReleaseAuxObjects(); operator delete[](p); } }
static __forceinline void DeletePool(SP::cQuadBuffersPool* p) { if (p) { ((void (__fastcall*)(void*))&::NoOp)(p); operator delete[](p); } }
struct Sphere {
  virtual void Slot000(); virtual void Slot004(); virtual void Slot008(); virtual void Slot00c(); virtual void Slot010(); virtual void Slot014(); virtual void Slot018(); virtual void Slot01c(); virtual void Slot020(); virtual void Slot024(); virtual void Slot028(); virtual void Slot02c(); virtual void Slot030(); virtual void Slot034(); virtual void Slot038(); virtual void Slot03c(); virtual void Slot040(); virtual void Slot044(); virtual void Slot048(); virtual void Slot04c(); virtual void Slot050(); virtual void Slot054(); virtual void Slot058(); virtual void Slot05c(); virtual void Slot060(); virtual void Slot064(); virtual void Slot068(); virtual void Slot06c(); virtual void Slot070(); virtual void Slot074(); virtual void Slot078(); virtual void Slot07c(); virtual void Slot080(); virtual void Slot084(); virtual void Slot088(); virtual void Slot08c();
  virtual void Slot090(void* renderer);                // +0x90
  virtual void Slot094(); virtual void Slot098(); virtual void Slot09c(); virtual void Slot0a0();
  virtual void Slot0a4();                              // +0xa4
  virtual void Slot0a8();
  virtual void Slot0ac();                              // +0xac
  int mPad004;
  int mHandler;                                        // +0x008
  char mPad00c[0x2c - 0xc];
  Ref<MapSet> mMaps;                                   // +0x02c
  char mPad030[0x118 - 0x30];
  void* mFacesA[6];                                    // +0x118
  void* mFacesB[6];                                    // +0x130
  Ref<CountedRaster> mRastersC[6], mRastersD[6], mRastersE[6];   // +0x148
  char mPad190[0x20c - 0x190];
  cPlanetLike* mpState;                                // +0x20c
  Ref<Weather> mWeather;                               // +0x210
  int mPad214;
  Vector<Decal*> mDecals[4];                           // +0x218
  Vector<uint32_t> mFreeDecalIds[4];                   // +0x268
  char mPad2b8[0x2e0 - 0x2b8];
  Vector<KeyedRegion*> mLightingRegions;               // +0x2e0
  Vector<KeyedRegion*> mRegions;                       // +0x2f4
  Ref<CountedRaster> m308;                             // +0x308
  char mPad30c[0x370 - 0x30c];
  bool m370;                                           // +0x370
  char mPad371[0x81c - 0x371];
  Ref<SP::cJob> m81c;                                  // +0x81c
  char mPad820[0x894 - 0x820];
  Ref<SP::cJob> m894;                                  // +0x894
  int m898, m89c;
  Ref<Releasable> m8a0;                                // +0x8a0
  int m8a4;
  char mPad8a8[0x8b0 - 0x8a8];
  PairVector m8b0, m8c4;                               // +0x8b0
  char mPad8d8[0x8e4 - 0x8d8];
  SP::cViewer* mpViewer;                               // +0x8e4
  char mPad8e8[0x924 - 0x8e8];
  Releasable* mpEffectsWorld;                          // +0x924
  void* mpDraw;                                        // +0x928
  char mPad92c[0xa4c - 0x92c];
  SP::cQuadBuffersPool* mpQuadPool;                    // +0xa4c
  void Shutdown();
};
__forceinline void Sphere::Shutdown()
{
  if (mpViewer) {
    mpViewer->Shutdown();
    DeleteViewer(mpViewer);
    mpViewer = 0;
  }
  if (m81c) {
    m81c->Cancel(true);
    m81c.Reset();
    m370 = false;
  }
  if (m8a0) {
    m8a0.Reset();
    if (m8a4 != -1)
      ((RendererSlots*)SP::Renderer_0067dd50())->DestroyTexture(m8a4);
    m8a4 = -1;
  }
  if (m89c != -1)
    ((GraphicsSlots*)SP::GraphicsSystem_0067dda0())->ReleaseBuffer(m898, m89c);
  m89c = -1;
  m898 = -1;
  if (m894) {
    m894->Cancel(true);
    m894.Reset();
  }
  if (((EffectsSlots*)SP::EffectsManager())->GetWorld(-1) == mpEffectsWorld)
    Slot0a4();
  mpEffectsWorld->Release();
  mpEffectsWorld->Slot0c();
  mpEffectsWorld = 0;
  if ((void*)((SP::cTerrainEditor*)SP::TerrainEditor())->GetCurrentTerrainSphere() == this)
    ((cTerrainEditor_s00f6_7a60*)SP::TerrainEditor())->SetActiveObject(0);
  if ((void*)SP::ActiveTerrainSphere() == this)
    ::FUN_00f48af0(0);
  Slot0ac();
  if (mWeather) {
    ((SP::cWeatherManager*)mWeather.mpObject)->Shutdown();
    mWeather.Reset();
  }
  if (mMaps) {
    ((SP::cTerrainMapSet*)mMaps.mpObject)->Shutdown();
    mMaps.Reset();
  }
  for (int i = 0; i < 6; ++i) {
    if (mFacesA[i]) {
      FUN_00fb3e20(mFacesA[i]);
      DeleteFace(mFacesA[i]);
      mFacesA[i] = 0;
    }
    if (mFacesB[i]) {
      FUN_00fb3e20(mFacesB[i]);
      DeleteFace(mFacesB[i]);
      mFacesB[i] = 0;
    }
    mRastersC[i].Reset();
    mRastersD[i].Reset();
    mRastersE[i].Reset();
  }
  if (mpState) {
    mpState->~cPlanetLike();
    DeleteState(mpState);
    mpState = 0;
  }
  for (int i = 0; i < 4; ++i) {
    for (uint32_t j = 0; j < mDecals[i].size(); ++j) {
      if (mDecals[i][j]) {
        ((cTerrainSphereDecal*)mDecals[i][j])->Uninit();
        mDecals[i][j]->Release();
        mDecals[i][j] = 0;
      }
    }
    mDecals[i].clear();
    mFreeDecalIds[i].clear();
  }
  MessageSlots* const server = (MessageSlots*)SP::MessageServer();
  server->RemoveHandler(&mHandler, 0x87d5f9bf, -9999);
  server->RemoveHandler(&mHandler, 0x03d5bf9a, -9999);
  server->RemoveHandler(&mHandler, 0x044edd9a, -9999);
  server->RemoveHandler(&mHandler, 0x044edd9c, -9999);
  m8b0.clear();
  m8c4.clear();
  m308.Reset();
  while (!mRegions.empty())
    ((cTerrainSphere_s00fa_3860*)this)->FUN_00fa4660(mRegions[0]->mKey);
  while (!mLightingRegions.empty())
    ((cTerrainSphere_s00fa_3860*)this)->FUN_00fa44d0(mLightingRegions[0]->mKey);
  Slot090(SP::Renderer_0067dd50());
  TerrainDrawDestroy(mpDraw);
  mpDraw = 0;
  mpQuadPool->Destroy();
  DeletePool(mpQuadPool);
  mpQuadPool = 0;
}
}

// @ 0x00fa48d0
void cTerrainSphere_s00fa_47b0::Shutdown()
{
  ((s00fa48d0::Sphere*)this)->Shutdown();
}

static inline bool DecalFlag(const SP::cTerrainSphereDecal& decal, int bit) { return ((decal.mFlags >> bit) & 1) != 0; }

// @ 0x00fa4e90
void cTerrainSphere_s00fa_47b0::UpdateDecalNode(void* node)
{
  TerrainDecalNode* e = (TerrainDecalNode*)node;
  if (e->mType == 4) {
    if (e->mHandle == -1) {
      Vector3 v;
      v.x = e->mTransform.mTranslation.x;
      v.y = e->mTransform.mTranslation.y;
      v.z = e->mTransform.mTranslation.z;
      int h = ((cTerrainSphere_s00fa_3860*)this)->FUN_00fa45c0((Vector3*)&v, (Vector3*)&e->mColorAlpha, e->mTransform.mScale);
      e->mHandle = h;
    } else {
    if (e->mStamp != e->mTransform.mModificationCount) {
      Vector3 v;
      v.x = e->mTransform.mTranslation.x;
      v.y = e->mTransform.mTranslation.y;
      v.z = e->mTransform.mTranslation.z;
      ((cTerrainSphere141*)this)->FUN_00f9a680(e->mHandle, (const float3*)&v);
      ((cTerrainSphere141*)this)->FUN_00f9a760(e->mHandle, e->mTransform.mScale);
    }
    ((cTerrainSphere141*)this)->FUN_00f9a6f0(e->mHandle, (const float3*)&e->mColorAlpha);
    }
    e->mStamp = e->mTransform.mModificationCount;
    return;
  }
  if (e->mType == 5) return;
  SP::cTerrainSphereDecal& b = static_cast<SP::cTerrainSphereDecal&>(static_cast<SP::cTerrainDecal&>(*e));
  if (b.mpTerrainMapSet == 0) return;
  if (b.mType == 9) {
    void* q = b.mpTexture.mpObject;
    if ((*(unsigned char*)((char*)q + 4) & 1) == 0) return;
  }
  if (DecalFlag(b, 3)) return;
  ((SP::cTerrainSphereDecal*)&b)->UpdateDecal();
  if (DecalFlag(b, 4)) return;
  ((DecalHost*)&b)->AttachDecal();
}

struct il2c_vc0_s00fa4fc0 {
    virtual ~il2c_vc0_s00fa4fc0();
};
struct C_00fa29b0_s00fa4fc0 { void FUN_00fa29b0(unsigned int); };
// @ 0x00fa4fc0
void cTerrainSphere_s00fa_47b0::DestroyDecalNode(void* node)
{
    int t1002 = *(int*)((char*)node + 104);
    if (t1002 == 4) {
        ((cTerrainSphere_s00fa_3860*)this)->FUN_00fa4660((int)((unsigned int)*(int*)((char*)node + 108)));
        ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)((int)(((int)node))));
        return;
    }
    if (t1002 == 5) {
        ((cTerrainSphere_s00fa_3860*)this)->FUN_00fa44d0((int)((unsigned int)*(int*)((char*)node + 108)));
        ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)((int)(((int)node))));
        return;
    }
    int t1025 = *(int*)((char*)node - 4);
    int t1026 = (int)node + (-8);
    *(int*)((char*)t1026 + 4) = (int)(t1025 + (-1));
    if (t1025 + (-1) == 0) {
        *(int*)((char*)t1026 + 4) = 1;
        delete (il2c_vc0_s00fa4fc0*)t1026;
    }
    if (*(int*)((char*)t1026 + 124) != 0) {
        ((cTerrainSphere_s00fa_1bc0*)((C_00fa29b0_s00fa4fc0*)this))->ReleaseDecal((unsigned int)((unsigned int)*(int*)((char*)t1026 + 116)));
    }
}

// cTerrainSphere::ReleaseDecal (0x00fa29b0), which retail inlines in the second loop of RemoveRelevel only.
static __forceinline void ReleaseDecal_00fa5040(cTerrainSphere_s00fa_47b0* sphere, uint32_t packed)
{
  const uint32_t layer = packed >> 24;
  const uint32_t index = packed & 0xffffff;
  if (index < (uint32_t)sphere->mDecalLists[layer].size()) {
    SP::cTerrainSphereDecal* const decal = sphere->mDecalLists[layer].mpBegin[index].mpObject;
    if (decal) {
      ((cTerrainSphereDecal*)decal)->Uninit();
      DecalRefCount* const counted = (DecalRefCount*)decal;
      const int count = counted->mRefCount;
      counted->mRefCount = count + (-1);
      if (count + (-1) == 0) {
        counted->mRefCount = 1;
        _ReadWriteBarrier();
        ((TC1i)(*(void***)decal)[0])(decal, 1);
      }
      const int freeLayer = (int)packed >> 24;
      sphere->mDecalLists[freeLayer].mpBegin[packed & 0xffffff].mpObject = 0;
      sphere->mFreeDecalIds[freeLayer].push_back(packed & 0xffffff);
    }
  }
}

// @ 0x00fa5040
bool cTerrainSphere_s00fa_47b0::RemoveRelevel(uint32_t key, unsigned char removeDecals)
{
  for (uint32_t i = 0, count = mRelevels1.size(); i < count; ++i) {
    if (mRelevels1[i].mExtra == key) {
      if (removeDecals) {
        for (int layer = 0; layer < 4; ++layer) {
          DecalRefVector& decals = mDecalLists[layer];
          for (int j = decals.size() - 1; j >= 0; --j) {
            if (decals[j].IsValid() && decals[j].get()->IsStatic()) {
              for (int face = 0; face < 6; ++face) {
                Rect box;
                if (GetBBoxForFace(decals[j], face, box) && Overlaps(box, mRelevels1[i].mBounds[face])) {
                  ((cTerrainSphere_s00fa_1bc0*)this)->ReleaseDecal((layer << 24) | j);
                  break;
                }
              }
            }
          }
        }
      }
      mRelevels1.erase(mRelevels1.mpBegin + i);
      return true;
    }
  }
  for (uint32_t i = 0, count = mRelevels0.size(); i < count; ++i) {
    if (mRelevels0[i].mExtra == key) {
      if (removeDecals) {
        for (int layer = 0; layer < 4; ++layer) {
          DecalRefVector& decals = mDecalLists[layer];
          for (int j = decals.size() - 1; j >= 0; --j) {
            if (decals[j].mpObject && decals[j]->IsStatic()) {
              for (int face = 0; face < 6; ++face) {
                Rect box;
                if (GetBBoxForFace(decals[j], face, box) && Overlaps(box, mRelevels0[i].mBounds[face])) {
                  ReleaseDecal_00fa5040(this, (layer << 24) | j);
                  break;
                }
              }
            }
          }
        }
      }
      mRelevels0.eraseByCopy(mRelevels0.mpBegin + i);
      return true;
    }
  }
  return false;
}

// @ 0x00fa5440
void cTerrainSphere_s00fa_47b0::ReleaseManaged()
{
  PtrList* v = &mBackgroundEffects;
  int n = (int)(((char*)v->mpEnd - (char*)v->mpBegin) >> 2);
  for (int i = 0; i < n; ++i) {
    void* p = v->mpBegin[i];
    if (p) ((TC1i)(*(void***)p)[3])(p, 1);
  }
  ((PtrVec*)v)->erase((EA::Swarm::cIVisualEffect**)v->mpBegin, (EA::Swarm::cIVisualEffect**)v->mpEnd);
}

struct R_s00fa5490 {
    static int __cdecl FUN_005f4e10(...);
};
struct il2c_vc0_s00fa5490 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00fa5490 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct C_00fc6d10_s00fa5490 { int FUN_00fc6d10(); };
struct il2c_m1_00fa5490 {
    __forceinline void f_s00fa5490() {
        int t1014;
        int t1015;
        int t1017;
        int t1018;
        int t1019;
        int t1020;
        int t1026;
        int t1027;
        t1014 = (int)(*(int*)((char*)this + 4));
        t1015 = (int)(t1014 - (int)*(int*)((char*)this));
        t1017 = (int)(t1015 >> (int)2);
        t1018 = (int)((int)0);
        if (t1017 > (int)0) {
            do {
                t1019 = (int)(*(int*)((char*)((int)this)));
                t1020 = (int)(*(int*)((char*)(t1019) + (t1018)*4));
                if (t1020 != (int)0) {
                    ((il2c_vc0_s00fa5490*)(t1020))->s3((int)((int)1));
                }
                t1018 = (int)(t1018 + (int)1);
            } while (t1018 < t1017);
        }
        t1026 = (int)(*(int*)((char*)((int)this) + 4));
        t1027 = (int)(*(int*)((char*)((int)this)));
        ((PtrVec*)((int)this))->erase((EA::Swarm::cIVisualEffect **)t1027, (EA::Swarm::cIVisualEffect **)t1026);
    }
};
struct il2c_m2_00fa5490 {
    __forceinline void f_s00fa5490() {
        int t1032;
        int t1033;
        int t1035;
        int t1036;
        int t1037;
        int t1038;
        int t1039;
        int t1045;
        int t1046;
        int t1047;
        int t1050;
        int t1054;
        int t1055;
        int t1056;
        int t1057;
        int t1058;
        t1032 = (int)(*(int*)((char*)this + 4));
        t1033 = (int)(t1032 - (int)*(int*)((char*)this));
        t1035 = (int)(t1033 >> (int)2);
        t1036 = (int)((int)0);
        if (t1035 > (int)0) {
            do {
                t1037 = (int)(*(int*)((char*)((int)this)));
                t1038 = (int)(*(int*)((char*)(t1037) + (t1036)*4));
                if (t1038 != (int)0) {
                    t1039 = (int)(*(int*)((char*)(t1038)));
                    ((il2c_vc1_s00fa5490*)(t1039))->s91((int)(t1038), (int)((int)0));
                }
                t1036 = (int)(t1036 + (int)1);
            } while (t1036 < t1035);
        }
        t1045 = (int)(*(int*)((char*)((int)this)));
        t1046 = (int)(*(int*)((char*)((int)this) + 4));
        t1047 = (int)copy_refs_005f4e10((void*)t1046, (void*)t1046, (void*)t1045);
        t1050 = (int)(*(int*)((char*)((int)this) + 4));
        ((ModelRefVec*)this)->DoDestroyValues((ModelRef*)t1047, (ModelRef*)t1050);
        t1054 = (int)(t1046 - t1045);
        t1055 = (int)(t1054 >> (int)2);
        t1056 = (int)(-t1055);
        t1057 = (int)(t1056 + t1056);
        t1058 = (int)(t1057 + t1057);
        *(int*)((char*)((int)this) + 4) += t1058;
    }
};
struct il2c_m3_00fa5490 {
    __forceinline void f_s00fa5490() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1003) + 172) != (unsigned char)0) {
                ((C_00fc6d10_s00fa5490*)(t1003))->FUN_00fc6d10();
            }
        }
    }
};
// @ 0x00fa5490
void cTerrainSphere_s00fa_47b0::FlushManaged()
{
    ((il2c_m3_00fa5490*)((int)((int)this + 528)))->f_s00fa5490();
    if (mbModelsReady != 0) {
        ((cTerrainSphere_s00fa_47b0*)this)->ReleaseManaged();
        ((il2c_m1_00fa5490*)((int)((int)this + 2048)))->f_s00fa5490();
        ((il2c_m2_00fa5490*)((int)((int)this + 2008)))->f_s00fa5490();
        mbModelsReady = 0;
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00fa5580
bool cTerrainSphere_s00fa_47b0::EraseRelevel(uint32_t key)
{
  int i = 0;
  int count = (int)(mRelevels2.mpEnd - mRelevels2.mpBegin);
  if (count > 0) {
    _ReadWriteBarrier();
    cRelevel_s00fa_47b0* p = mRelevels2.mpBegin;
    do {
      if (p->mExtra == key) {
        cRelevel_s00fa_47b0* cur = mRelevels2.mpBegin + i;
        if (cur + 1 < mRelevels2.mpEnd) CopyRelevels_s00fa_47b0(cur + 1, mRelevels2.mpEnd, cur);
        mRelevels2.mpEnd--;
        return true;
      }
      ++i;
      ++p;
    } while (i < count);
  }
  return false;
}

struct QuadVector {
    float x, y, z;
    QuadVector() {}
    QuadVector(const QuadVector& v) : x(v.x), y(v.y), z(v.z) {}
    QuadVector(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
static __forceinline QuadVector Scaled(QuadVector v, float s) { return QuadVector(v.x * s, v.y * s, v.z * s); }
static __forceinline QuadVector Difference(QuadVector a, const QuadVector& b)
{
    QuadVector r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline QuadVector Negated(QuadVector v) { return QuadVector(-v.x, -v.y, -v.z); }
static __forceinline float Dot(const QuadVector& a, QuadVector b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
static __forceinline float SquaredLength(const QuadVector& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float Length(const QuadVector& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }
static __forceinline QuadVector NormalizeSafe(const QuadVector& v) { return Scaled(v, 1.0f / sqrtf(SquaredLength(v) + 1e-08f)); }
static __forceinline uint32_t TestSphere(cFrustumCull& cull, const Vec3f& sphere, uint32_t flags) { return cull.FrustumTestSphere(&sphere, (const float*)(&sphere + 1), flags); }
// The bits of a float, reordered so that they compare as an unsigned integer.
static __forceinline uint32_t SortKey(const float& f)
{
    const int bits = *(const int*)&f;
    return (bits >> 31) ^ (bits | 0x80000000);
}
static __forceinline bool GetFloat(cDirectPropertyList_s00fa_5610* list, uint32_t id, float& value)
{
    Property_s00fa_5610* property;
    if (list && list->GetProperty(id, &property) && property->type == 0xd) {
        value = *property->GetFloat();
        return true;
    }
    return false;
}
static __forceinline void PushDrawn(QCVector& quads, QContainer drawn) { quads.push_back(drawn); }
struct QuadViewTransform {
    short flags, revision;
    QuadVector position;            // +0x04
    float scale;                    // +0x10
    QuadVector row[3];              // +0x14
    __forceinline void SetRow(int i, const QuadVector& v) { row[i] = v; }
    __forceinline QuadViewTransform()
        : flags(0), revision(0), position(gTerrainZeroVec[0], gTerrainZeroVec[1], gTerrainZeroVec[2]), scale(1.0f)
    {
        SetRow(0, QuadVector(g_Ident[0], g_Ident[1], g_Ident[2]));
        SetRow(1, QuadVector(g_Ident[3], g_Ident[4], g_Ident[5]));
        SetRow(2, QuadVector(g_Ident[6], g_Ident[7], g_Ident[8]));
    }
};

// Collects the quads to draw: walks the quad trees of the six faces, drops what the camera cannot see
// and refines what is too coarse.
// @ 0x00fa5610
void cTerrainSphere_s00fa_5610::UpdateQuadsPostCamera(void* camera)
{
    renderQuads.clear();
    faceRootArray.clear();
    atmoRootArray.clear();

    cDirectPropertyList_s00fa_5610* const props = sAppProps5610;
    flagA = props->GetDescription(0x563886c);
    const bool markChildren = props->GetDescription(0x563886d);

    cFrustumCull cull((char*)camera + 0xc0);
    {
        float nearPlane;
        if (GetFloat(props, 0x13d7382, nearPlane))
            cull.SetNear(nearPlane);
    }

    int i;
    for (i = 0; i < 6; i++)
        g_QuadStack.push_back(QItem(faceRoots[i], 0));

    bool cullByDistance = sAppProps5610->GetDescription(0x541a775);
    const float maxDistance = sAppProps5610->GetFloatProperty(0x62f89dc);
    const float cullDistance = sAppProps5610->GetFloatProperty(0x63fe1bc);
    const float facing = sAppProps5610->GetFloatProperty(0x541ac31);
    const float radius = GetInfo()->radius;

    QuadViewTransform transform;
    viewer->GetTransform((SPTransform*)&transform);
    if (Length(transform.position) > maxDistance)
        cullByDistance = false;

    while (g_QuadStack.mpBegin != g_QuadStack.mpEnd) {
        cQuad* const quad = g_QuadStack.mpEnd[-1].quad;
        uint32_t flags = g_QuadStack.mpEnd[-1].flags;
        --g_QuadStack.mpEnd;
        if (cullByDistance) {
            const QuadVector direction = *(const QuadVector*)&quad->centre;
            const QuadVector centre = Scaled(direction, radius);
            const QuadVector offset = Difference(centre, transform.position);
            if (SquaredLength(offset) > cullDistance * cullDistance) {
                QuadVector toCamera = Negated(offset);
                toCamera = NormalizeSafe(toCamera);
                if (facing > Dot(toCamera, direction))
                    continue;
            }
        }
        flags = TestSphere(cull, quad->sphereCentre, flags);
        if (flags & 0x40)
            continue;
        float distance;
        if (!((cTerrainSphere_s00f9_77c0*)this)->QuadDetailTest((const ViewFrame*)quad, (const float*)decalState, &distance)) {
            if (quad->children[0] == 0)
                quad->Refine();
            if (quad->children[0] != 0) {
                for (int i = 0; i < 4; i++)
                    g_QuadStack.push_back(QItem(quad->children[i], flags));
            }
            if (quad->children[0] != 0)
                continue;
        }
        renderQuads.push_back(QContainer(quad, quad->lodKey, distance));
        if (markChildren && quad->children[0] != 0) {
            for (int i = 0; i < 4; i++) {
                if (quad->children[i]->children[0] != 0)
                    quad->children[i]->MarkChild();
            }
        }
    }
    SortQuads(renderQuads.mpBegin, renderQuads.mpEnd, QuadOrder());

    QContainer root;
    root.lod = 1.0f;
    root.key = 0;
    root.zero = 0;
    // faceRoots lies directly before atmoRoots, so face[-6] is the face's own root.
    cQuad** face = atmoRoots;
    for (i = 6;;) {
        root.quad = face[-6];
        faceRootArray.push_back(root);
        root.quad = *face;
        atmoRootArray.push_back(root);
        face++;
        // Two steps that cancel out: no code, but the compiler numbers its later values as retail does.
        face++;
        face--;
        face++;
        face--;
        if (--i == 0)
            break;
        _ReadWriteBarrier();
    }
    _ReadWriteBarrier();
}

namespace s00fa5cc0 {
extern "C" void __cdecl FUN_00f96b40();
__forceinline void FUN_00f96c60() { ::FUN_00f96c60(); }
extern "C" int  __cdecl FUN_00f9e280();
extern "C" int  __cdecl FUN_00f9e350();
}











struct C_007c3c50_s5cc0 { int FUN_007c3c50(unsigned int); };
struct C_00f998f0_s5cc0 { __forceinline void FUN_00f998f0() { FUN_00f998f0_moved(this); } };
struct C_00f9c470_s5cc0 { void FUN_00f9c470(unsigned int, unsigned int); };
struct C_00f9df20_s5cc0 { __forceinline void FUN_00f9df20(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { ((cTerrainSphere7*)this)->UpdateScatterTexture((cScatterViewer*)a, (Raster_s00f9_df20*)b, (const void*)c, d); } };
struct C_00fa3860_s5cc0 { __forceinline void FUN_00fa3860(unsigned int a, unsigned int b) { ((cTerrainSphere_s00fa_3860*)this)->DrawLayerRTT((void*)a, (void*)b); } };

// @ 0x00fa5cc0
extern "C" int __fastcall FUN_00fa5cc0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    unsigned char t1012;
    int t1013;
    int t1016;
    unsigned char v_l2;
    int t1017;
    int t1020;
    int t1021;
    unsigned char v_l1;
    int t1022;
    int t1026;
    int t1027;
    int t1031;
    int t1032;
    int t1039;
    int t1042;
    int t1043;
    int t1049;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1061;
    int t1062;
    int t1063;
    t1005 = (int)((int)((int)::SP::sAppProperties));
    t1006 = (int)((int)(self));
    t1007 = (int)(t1005);
    t1008 = (int)((const SP::cDirectPropertyList*)(t1007))->BoolProp((unsigned int)538594896);
    t1011 = (int)(t1005);
    t1012 = (unsigned char)((unsigned char)(t1008));
    t1013 = (int)((const SP::cDirectPropertyList*)(t1011))->BoolProp((unsigned int)((int)(-240577702)));
    t1016 = (int)(t1005);
    v_l2 = (unsigned char)((unsigned char)(t1013));
    t1017 = (int)((const SP::cDirectPropertyList*)(t1016))->BoolProp((unsigned int)2038418828);
    t1020 = (int)((int)(a8));
    t1021 = (int)((int)(a4));
    v_l1 = (unsigned char)((unsigned char)(t1017));
    t1022 = (int)((int)((int)gpLayerRTTFlags));
    *(int*)((char*)(t1022)) &= (int)(-3);
    if (t1012 != (unsigned char)0) {
        if ((int)((int)gBaseLayerResource) == (int)0) {
            ((void (*)())&::FUN_00f96b40)();
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1006) + 272) == (unsigned char)0) {
            t1026 = (int)(*(int*)((char*)(t1021)));
            t1027 = (int)(t1006);
            ((C_00fa3860_s5cc0*)(t1027))->FUN_00fa3860((unsigned int)(t1026), (unsigned int)(t1020));
            t1031 = (int)((int)((int)gpLayerRTTFlags));
            *(int*)((char*)(t1031)) |= (int)2;
        }
    } else {
        if ((int)*(int*)((char*)(t1006) + 2268) != (int)0) {
            t1032 = (int)(t1006);
            ((C_00f998f0_s5cc0*)(t1032))->FUN_00f998f0();
        }
        if ((int)((int)gBaseLayerResource) != (int)0) {
            s00fa5cc0::FUN_00f96c60();
        }
    }
    t1039 = (int)((int)((int)gpLayerRTTFlags));
    *(int*)((char*)(t1039)) &= (int)(-9);
    if (v_l2 != (unsigned char)0) {
        if ((int)(g_16c9f5c) == (int)0) {
            t1039 = (int)s00fa5cc0::FUN_00f9e280();
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1006) + 272) == (unsigned char)0) {
            t1042 = (int)(*(int*)((char*)(t1021)));
            t1043 = (int)(t1006);
            ((C_00f9c470_s5cc0*)(t1043))->FUN_00f9c470((unsigned int)(t1042), (unsigned int)(t1020));
            t1039 = (int)((int)((int)gpLayerRTTFlags));
            *(int*)((char*)(t1039)) |= (int)8;
        }
    } else if ((int)(g_16c9f5c) != (int)0) {
        t1039 = (int)((int (*)())&::ShutdownScatterTexture2)();
    }
    if ((unsigned char)((unsigned char)gClearViewerAfterLayerRTT) != (unsigned char)0) {
        if (v_l2 != (unsigned char)0 || t1012 != (unsigned char)0) {
            t1049 = (int)(*(int*)((char*)(t1021)));
            t1039 = (int)((C_007c3c50_s5cc0*)(t1049))->FUN_007c3c50((unsigned int)6);
        }
    }
    if (v_l1 != (unsigned char)0) {
        t1052 = (int)((int)((int)g_pTextureInstance));
        t1053 = 512;
        g_rasterStageDirty = (int)((int)g_rasterStageDirty | t1053);
        gCurrentRaster = 0;
        t1054 = (int)(*(int*)((char*)(t1052)));
        t1055 = (int)(t1006 + (int)812);
        t1056 = (int)(*(int*)((char*)(t1021)));
        t1057 = (int)(t1006);
        ((C_00f9df20_s5cc0*)(t1057))->FUN_00f9df20((unsigned int)(t1056), (unsigned int)(t1054), (unsigned int)(t1055), (unsigned int)(t1020));
        t1061 = (int)((int)((int)g_pTextureInstance));
        t1062 = (int)(*(int*)((char*)(t1061)));
        g_rasterStageDirty = (int)((int)g_rasterStageDirty | t1053);
        g_16f9554 = (int)((int)((int)g_16f9554) | (int)115);
        gCurrentRaster = (int)(t1062);
        t1063 = 3;
        g_16fa1c4 = (int)(t1063);
        g_16fa1c8 = (int)(t1063);
        t1039 = 2;
        g_16fa1d8 = (int)(t1039);
        g_16fa1d4 = (int)(t1039);
        g_16fa1dc = (int)(t1039);
    }
    return (int)(t1039);
}

// @ 0x00fa5e40
void cTerrainSphere_s00fa_5610::ClearModels()
{
    ModelKeyVec* keys = (ModelKeyVec*)((char*)this + 0x7b0);

    mCount_7ac = 0;
    keys->DoCopy(keys->mpBegin, keys->mpEnd);

    char* xfBegin = (char*)mModelXforms;
    char* xfEnd = (char*)mModelXformsEnd;
    DoXformCopy(xfEnd, xfEnd, xfBegin);
    // clear(): the element count is negated and scaled back, so the end returns to begin.
    int xfCount = (int)(xfEnd - xfBegin) / -0x38;
    mModelXformsEnd = (char*)mModelXformsEnd + xfCount * 0x38;

    PtrRefVec* ptr = (PtrRefVec*)((char*)this + 0x7d8);
    void** ptrBegin = ptr->mpBegin;
    void** ptrEnd = ptr->mpEnd;
    void* copied = DoPtrCopyRefs(ptrEnd, ptrEnd, ptrBegin);
    ptr->DoDestroyValues((void**)copied, ptr->mpEnd);
    int ptrCount = (int)((char*)ptrEnd - (char*)ptrBegin) >> 2;
    ptr->mpEnd = (void**)((char*)ptr->mpEnd - ptrCount * 4);
}

// intrusive pointer to a texture instance
struct TextureRefPtr {
  SP::cTextureInstance* mp;
  TextureRefPtr(SP::cTextureInstance* p) : mp(p) { if (mp) counted()->AddRef(); }
  TextureRefPtr(const TextureRefPtr& x) : mp(x.mp) { if (mp) counted()->AddRef(); }
  ~TextureRefPtr() { if (mp) counted()->Release(); }
  TextureRefPtr& operator=(const TextureRefPtr& x) {
    if (x.mp != mp) {
      AtomicRefCounted* const old = counted();
      if (x.mp) x.counted()->AddRef();
      mp = x.mp;
      if (old) old->Release();
    }
    return *this;
  }
  AtomicRefCounted* counted() const { return reinterpret_cast<AtomicRefCounted*>(mp); }
  static void* operator new(size_t, void* place) throw() { return place; }
};
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);   // 0x0042dee0
namespace mig_s0042e860 {
struct AtomicPtr_s0042e860;                   // the same intrusive pointer
AtomicPtr_s0042e860* CopyAssignAtomicBackward(AtomicPtr_s0042e860* first, AtomicPtr_s0042e860* last, AtomicPtr_s0042e860* resultEnd);   // 0x0042eb20
}

inline void RefPtrVec::push_back(const TextureRefPtr& value) {
  if (mpEnd < mpCapacity)
    new (mpEnd++) TextureRefPtr(value);
  else
    DoInsertValue(mpEnd, value);
}
// 0x00425a80 (matched in SPBake/SPSkinnerPaintRender.cpp); its body is visible to push_back's callers.
// This copy is not verified against retail.
__declspec(noinline) inline void RefPtrVec::DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value) {
  if (mpEnd != mpCapacity) {
    const TextureRefPtr* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    new (mpEnd) TextureRefPtr(*(mpEnd - 1));
    typedef mig_s0042e860::AtomicPtr_s0042e860 AtomicPtr;
    mig_s0042e860::CopyAssignAtomicBackward(reinterpret_cast<AtomicPtr*>(position), reinterpret_cast<AtomicPtr*>(mpEnd - 1),
                                            reinterpret_cast<AtomicPtr*>(mpEnd));
    *position = *pValue;
    ++mpEnd;
  } else {
    const uint32_t nPrevSize = mpEnd - mpBegin;
    const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
    TextureRefPtr* const pNewData = nNewSize ? static_cast<TextureRefPtr*>(EASTL_Allocate(&mAllocator, nNewSize * sizeof(TextureRefPtr), 4, 0)) : 0;
    TextureRefPtr* pNewEnd = (position - mpBegin) + static_cast<TextureRefPtr*>(memcpy(pNewData, mpBegin, (char*)position - (char*)mpBegin));
    new (pNewEnd) TextureRefPtr(value);
    ++pNewEnd;
    pNewEnd = (mpEnd - position) + static_cast<TextureRefPtr*>(memcpy(pNewEnd, position, (char*)mpEnd - (char*)position));
    if (mpBegin && ((uint32_t*)mpBegin)[-1])
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
// @ 0x00fa5ee0
void cTerrainSphere_s00fa_5610::RequestModelFootprint(cDirectPropertyList_s00fa_5610* list, PtrRefVec* out)
{
    ResKey key = { 0, 0, 0 };
    Vec3f scale = { 10.0f, 0.0f, 0.1f };

    if (GetPropertyAsVector3(list, 0x3b28c1d, &scale)) {
        if (GetPropertyAsKey(list, 0x442151e, &key)) {
            SP::cTextureInstance* texture = (SP::cTextureInstance*)GetResourceManager_s00fa_5610()->v1c(key, 0);
            if (texture) {
                SP::cTextureInstance* reference = texture;
                ((AtomicRefCounted*)reference)->AddRef();
                ((AtomicRefVector*)out)->PushByte((const intrusive_ptr<AtomicRefCounted>&)reference);
                ((cAtomicRefPtr*)&reference)->~cAtomicRefPtr();
            }
        }
    }
    if (GetPropertyAsKey(list, 0x3b28c1b, &key)) {
        SP::cTextureInstance* texture = (SP::cTextureInstance*)GetResourceManager_s00fa_5610()->v1c(key, 0);
        if (texture) {
            TextureRefPtr reference(texture);
            ((RefPtrVec*)out)->push_back(reference);
        }
    }
    if (GetPropertyAsKey(list, 0x3abc381, &key)) {
        SP::cTextureInstance* texture = (SP::cTextureInstance*)GetResourceManager_s00fa_5610()->v1c(key, 0);
        if (texture) {
            TextureRefPtr reference(texture);
            ((RefPtrVec*)out)->push_back(reference);
        }
    }
}

// @ 0x00fa6130
void cTerrainSphere_s00fa_5610::AddPaintDecalsFromModels(void* param)
{
    PropertyMgr* const manager = PropertyManager_s00fa_5610();
    EA::AutoRefCount<RefObj> properties;

    for (int i = 0; i < mCount_7ac; ++i) {
        if (manager->v2c((void*)mModelKeys[i].instance, (void*)mModelKeys[i].group, (void**)properties.AsPPTypeParam()))
            ApplyModelFootprint((const cSPTransform*)mModelXforms + i, properties, param, 0, true);
    }

    const int modelCount = mRecEnd_770 - mRecBase_770;
    for (int i = 0; i < modelCount; ++i) {
        if (manager->v2c(mRecBase_770[i].mField98, mRecBase_770[i].mFieldA0, (void**)properties.AsPPTypeParam()))
            ApplyModelFootprint(&mRecBase_770[i], properties, param, mRecBase_770[i].mFaceBoxes, true);
    }

    const int relevelCount = mRecEnd_784 - mRecBase_784;
    for (int i = 0; i < relevelCount; ++i) {
        if (manager->v2c(mRecBase_784[i].mField98, mRecBase_784[i].mFieldA0, (void**)properties.AsPPTypeParam())) {
            ApplyModelFootprint(&mRecBase_784[i], properties, param, mRecBase_784[i].mFaceBoxes, true);
            TerrainRec_s00fa_5610& relevel = mRecBase_784[i];
            relevel.mFlags &= 0xf7ffffff;
        }
    }
}

// @ 0x00fa6320
void cTerrainSphere_s00fa_5610::AddEntry8b0(RefObj* obj, void* param)
{
    Entry8_s00fa_5610 e;
    e.mObj = 0;
    if (obj) {
        obj->AddRef();
        e.mObj = obj;
    }
    RefObj* local = e.mObj;
    e.mParam = param;
    Entry8Vec* vec = (Entry8Vec*)&mEntries8b0;
    Entry8_s00fa_5610* end = vec->mpEnd;
    if (end < vec->mpCapacity) {
        vec->mpEnd = end + 1;
        if (end) {
            end->mObj = local;
            if (local)
                local->AddRef();
            end->mParam = param;
        }
    } else {
        vec->Add(vec->mpEnd, &e);
        local = e.mObj;
    }
    if (local)
        local->Release();
}

// @ 0x00fa63d0
void cTerrainSphere_s00fa_5610::AddEntry8c4(RefObj* obj, void* param)
{
    Entry8_s00fa_5610 e;
    e.mObj = 0;
    if (obj) {
        obj->AddRef();
        e.mObj = obj;
    }
    RefObj* local = e.mObj;
    e.mParam = param;
    Entry8Vec* vec = (Entry8Vec*)&mEntries8c4;
    Entry8_s00fa_5610* end = vec->mpEnd;
    if (end < vec->mpCapacity) {
        vec->mpEnd = end + 1;
        if (end) {
            end->mObj = local;
            if (local)
                local->AddRef();
            end->mParam = param;
        }
    } else {
        vec->Add(vec->mpEnd, &e);
        local = e.mObj;
    }
    if (local)
        local->Release();
}

// The vector types of the lighting-region maths.  They copy member by member through a constructor but assign as
// plain structs, which the shared cSPVector3 does not.
struct RegionVector3 {
  float x, y, z;
  RegionVector3() {}
  RegionVector3(float a, float b, float c) : x(a), y(b), z(c) {}
  RegionVector3(const RegionVector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct RegionVector4 {
  float x, y, z, w;
  RegionVector4(const cSPVector3& v, float s) : x(v.x), y(v.y), z(v.z), w(s) {}
  RegionVector4(const cSPVector4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
  RegionVector4(const RegionVector4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
  RegionVector3 GetVector3() const { return RegionVector3(x, y, z); }
};
struct RegionMatrix3 {
  RegionVector3 mRows[3];
  __forceinline RegionMatrix3(RegionVector3 a, RegionVector3 b, RegionVector3 c) { SetRow(0, a); SetRow(1, b); SetRow(2, c); }
  __forceinline void SetRow(int i, RegionVector3 v) { mRows[i] = v; }
};
// SP::cTerrainSphereDecal's accessors (their retail copies were all inlined).
__forceinline RegionVector4 GetUDirAndScale(const SP::cTerrainSphereDecal& decal) { return RegionVector4(decal.mDirectionU, decal.mScaleU); }
__forceinline RegionVector4 GetVDirAndScale(const SP::cTerrainSphereDecal& decal) { return RegionVector4(decal.mDirectionV, decal.mScaleV); }
__forceinline RegionVector4 GetTexturePlane(const SP::cTerrainSphereDecal& decal) { return RegionVector4(decal.mTexturePlane); }
__forceinline RegionVector4 GetZeroUVLoc(const SP::cTerrainSphereDecal& decal) { return RegionVector4(decal.mZeroUVLoc, 1.0f); }
struct RegionTransform : cSPTransform {
  __forceinline void PreScaleBy(const float& s) {
    mScale *= s;
    float* const translation = &mTranslation.x;
    translation[0] *= s;
    translation[1] *= s;
    translation[2] *= s;
    mFlags |= kHasScale;
    mModificationCount++;
  }
  __forceinline void PreRotateBy(const RegionMatrix3& rotation) { ((XForm2*)this)->Apply((const float*)&rotation); }
  __forceinline void SetTranslation(RegionVector3 v) { (RegionVector3&)mTranslation = v; mFlags |= 4; mModificationCount++; }
};
// The manager's virtuals, with the rectangle id's two words where the calls push them separately.
struct RegionColor { float r, g, b, a; };
struct RegionRect { int left, top, right, bottom; };
struct RegionRTTManager {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  struct Id { int page, alloc; };
  virtual Id AllocateRect(int, int, int, int, int, int);
  virtual void v5(); virtual void v6();
  virtual void* GetRTTexture(Id);
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void SetDebugName(int, int, const char*);
};
struct RegionTextureManager {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
  virtual void Load(SP::cTextureInstance*);
};
template <class T> struct RegionList {
  T* mpBegin; T* mpEnd; T* mpCapacity;
  void Insert(T* at, const T& value);
  __forceinline void push_back(const T& value) { if (mpEnd < mpCapacity) ::new ((void*)mpEnd++) T(value); else ((void (__thiscall*)(void*, T*, const T*))&FUN_00b96600)(this, mpEnd, &value); }
};
extern int gRegionRTTOwner;   // 0x015b14ec
__forceinline SP::cTextureInstance* GetTexture(const SP::cTerrainSphereLightingRegion& region) { return region.mpTexture.mpObject; }

// @ 0x00fa6480
void* cTerrainSphere_s00fa_6480::AddLightingRegion(void* param)
{
  void* const memory = EAAllocate(0x1d8, "Terrain/Sphere/cTerrainSphereLightingRegion", 0, 0, 0, 0);
  SP::cTerrainSphereLightingRegion* region = memory ? (SP::cTerrainSphereLightingRegion*)FUN_00f9f100_moved(memory) : 0;
  region->mDirty = true;
  SP::cTerrainSphereLightingRegion* const added = region;
  region->mpSphere = (SP::cTerrainSphere*)this;

  RegionRTTManager* const manager = (RegionRTTManager*)FUN_0067dda0();
  (RegionRTTManager::Id&)region->mRTTID = manager->AllocateRect(0x80, 0x80, 0x15, 0, gRegionRTTOwner++, 0);
  manager->SetDebugName(region->mRTTID.mPageID, region->mRTTID.mAllocID, "TerrainDecalLightingRegion");
  if (region->mRTTID.mAllocID != -1)
    *(cAtomicRefPtr*)&region->mpTexture = (cAtomicRefObject*)manager->GetRTTexture((RegionRTTManager::Id&)region->mRTTID);

  SP::cViewer& viewer = region->mViewer;
  viewer.Init(true);
  viewer.SetDepthRaster(0);
  SP::cTextureInstance* const texture = region->mpTexture.mpObject;
  if (!(GetTexture(*region)->mFlags & 1)) ((RegionTextureManager*)FUN_0067dd60())->Load(texture);
  viewer.SetRaster(texture->mRaster);
  {
    RegionColor black;
    black.r = 0.0f;
    black.g = 0.0f;
    black.b = 0.0f;
    black.a = 1.0f;
    viewer.SetClearColor((const cSPColorRGBA&)black);
  }
  RegionRect view;
  view.left = 0;
  view.top = 0;
  view.right = 0x80;
  view.bottom = 0x80;
  viewer.SetViewport((const EA::RectT<int>&)view);

  SP::cTerrainSphereDecal* const decal = (SP::cTerrainSphereDecal*)((cTerrainSphere_s00fa_1bc0*)this)->NewDecal((uint32_t)GetTexture(*region), (const cSPTransform_s00fa_1bc0*)param, 0.0f);
  region->mDecal = decal->mRefCount;
  decal->mFlags |= 2;
  decal->mType = EA::Swarm::kDecalTypeTerrain;
  const RegionVector4 u = GetUDirAndScale(*decal);
  const RegionVector4 v = GetVDirAndScale(*decal);
  const RegionVector4 plane = GetTexturePlane(*decal);
  const RegionVector4 zero = GetZeroUVLoc(*decal);
  const RegionVector3 uDir = u.GetVector3();
  const RegionVector3 vDir = v.GetVector3();
  const RegionVector3 normal = plane.GetVector3();
  const RegionMatrix3 axes(uDir, vDir, normal);
  const RegionVector3 origin = zero.GetVector3();
  RegionTransform& transform = (RegionTransform&)region->mDecalTrans;
  transform.PreScaleBy(u.w);
  transform.PreRotateBy(axes);
  transform.SetTranslation(origin);

  const int lightCount = ((RegionList<SP::cTerrainSphereLight*>&)mLights).mpEnd - ((RegionList<SP::cTerrainSphereLight*>&)mLights).mpBegin;
  for (int i = 0; i < lightCount; ++i) {
    SP::cTerrainSphereLight* const light = ((RegionList<SP::cTerrainSphereLight*>&)mLights).mpBegin[i];
    if (((cTerrainSphere141*)region)->ContainsPoint((float*)&light->mPosition)) region->AddLight(light);
  }

  RegionList<SP::cTerrainSphereLightingRegion*>& regions = (RegionList<SP::cTerrainSphereLightingRegion*>&)mRegions;
  if (regions.mpEnd < regions.mpCapacity) {
    ::new ((void*)regions.mpEnd++) SP::cTerrainSphereLightingRegion*(region);
    return (void*)region->mDecal;
  }
  ((TV2)FUN_00b96600)(&regions, regions.mpEnd, (void*)&added);
  return (void*)added->mDecal;
}

inline bool SP::cTerrainSphereLightingRegion::ContainsLight(SP::cTerrainSphereLight* light)
{
  const int count = (int)mLights.size();
  for (int i = 0; i < count; ++i) {
    if (mLights[i] == light) return true;
  }
  return false;
}

inline void PushBackLight(eastl::vector<SP::cTerrainSphereLight*, eastl::sp_vector_allocator>& lights, SP::cTerrainSphereLight* const& light)
{
  if (lights.mpEnd < lights.mpCapacity) new (lights.mpEnd++) SP::cTerrainSphereLight*(light);
  else ((TV2)FUN_00b96600)(&lights, lights.mpEnd, (void*)&light);
}

inline void SP::cTerrainSphereLightingRegion::AddLight(SP::cTerrainSphereLight* light)
{
  PushBackLight(mLights, light);
  mDirty = true;
}

// @ 0x00fa6870
void SP::cTerrainSphere::UpdateLightingRegions(SP::cRenderStats * param)
{
  cTerrainSphere_s00fa_6480* self = (cTerrainSphere_s00fa_6480*)this;
  int lightCount = 0;
  int i = 0;
  lightCount = (int)(self->mLights.mpEnd - self->mLights.mpBegin);
  for (; i < lightCount; ++i) {
    SP::cTerrainSphereLight* light = (SP::cTerrainSphereLight*)self->mLights.mpBegin[i];
    if (light->mDirty) {
      const int regionCount = (int)(self->mRegions.mpEnd - self->mRegions.mpBegin);
      for (int j = 0; j < regionCount; ++j) {
        SP::cTerrainSphereLightingRegion* region = (SP::cTerrainSphereLightingRegion*)self->mRegions.mpBegin[j];
        const bool contains = ((cTerrainSphere141*)region)->ContainsPoint((float*)&light->mPosition);
        const bool found = region->ContainsLight(light);
        if (contains) {
          if (!found) region->AddLight(light);
        } else if (found) {
          ((cTerrainSphere_s00fa_1bc0*)region)->RemoveListEntry((uint32_t)light);
        }
      }
      light->mDirty = false;
    }
  }
  const int regionCount = (int)(self->mRegions.mpEnd - self->mRegions.mpBegin);
  for (int i = 0; i < regionCount; ++i) {
    SP::cTerrainSphereLightingRegion* region = (SP::cTerrainSphereLightingRegion*)self->mRegions.mpBegin[i];
    if (region->mDirty) ((cTerrainSphere141*)this)->RenderLightingRegion(region, param);
  }
}

struct cLightDecal {              // 0x74
  cSPTransform mTransform;         // +0x00
  float mShape[4];                 // +0x38
  float mScale;                    // +0x48
  char pad4c[0x68 - 0x4c];
  int mType;                       // +0x68
  int mRegionID;                   // +0x6c
  unsigned short mTransformCount;  // +0x70: mTransform.mModificationCount the region was built for
};

struct cDecalDescription {
  unsigned __int64 mTextureID;     // +0x00
  short mPad08;
  unsigned char mbFollowTerrain : 1;   // +0x0a
  unsigned char mbNoFade : 1;
  unsigned char mbLayered : 1;
  short mPriority;                 // +0x0c
};

static __forceinline void SetFlag(unsigned int& flags, int bit, bool on)
{
  if (on)
    flags |= 1u << bit;
  else
    flags &= ~(1u << bit);
}

static __forceinline cLightDecal* NewLightDecal()
{
  void* const memory = EAAllocate(sizeof(cLightDecal), "Terrain/Sphere/cLightDecal", 0, 0, 0, 0);
  return memory ? (cLightDecal*)((s00f9ee90::SphereBlock*)memory)->Init() : 0;
}

// @ 0x00fa6a50
void* cTerrainSphere_s00fa_6480::CreateDecal(int type, void* def, void* xform, float scale)
{
  if (mF2c == 0)
    return 0;

  if (type == 4) {
    cLightDecal* const light = NewLightDecal();
    light->mType = 4;
    light->mTransform = *(const cSPTransform*)xform;
    light->mScale = scale;
    light->mRegionID = -1;
    light->mTransformCount = 0;
    return light;
  }
  if (type == 5) {
    cLightDecal* const light = NewLightDecal();
    light->mType = 5;
    light->mTransform = *(const cSPTransform*)xform;
    light->mScale = scale;
    light->mRegionID = (int)AddLightingRegion(xform);
    light->mTransformCount = light->mTransform.mModificationCount;
    return light;
  }

  const cDecalDescription& description = *(const cDecalDescription*)def;
  const uint32_t instance = (uint32_t)description.mTextureID;
  const uint32_t group = (uint32_t)(description.mTextureID >> 32);
  AtomicRefCounted* texture = GetResourceSource()->Get(instance, group, 0);
  if (!texture) {
    texture = GetResourceSource()->Get(instance, 0x40010000, 0);
    if (!texture)
      return 0;
  }

  const bool layered = description.mbLayered || type == 3;
  int layer = SseFloorToInt((float)description.mPriority);
  if (layer < 0)
    layer = 0;
  else if (layer >= 4)
    layer = 3;

  SP::cTerrainSphereDecal* decal;
  if (layered)
    decal = (SP::cTerrainSphereDecal*)((cTerrainSphere_s00fa_1bc0*)this)->NewDecalLayer((uint32_t)texture, (const cSPTransform_s00fa_1bc0*)xform, scale, 3 - layer);
  else
    decal = (SP::cTerrainSphereDecal*)((cTerrainSphere_s00fa_1bc0*)this)->NewDecal((uint32_t)texture, (const cSPTransform_s00fa_1bc0*)xform, scale);

  decal->mType = (EA::Swarm::tDecalType)type;
  SetFlag(decal->mFlags, 1, description.mbFollowTerrain);
  SetFlag(decal->mFlags, 2, !description.mbNoFade);
  if (type != 3)
    ++decal->EA::RefCountTemplate<int>::mRefCount;
  return &static_cast<SP::cTerrainDecal&>(*decal);
}

// A cSPTransform copied member by member.
struct cFootprintTransform {
  uint16_t mFlags;                 // +0x00
  uint16_t mModificationCount;     // +0x02
  cSPVector3 mTranslation;         // +0x04
  float mScale;                    // +0x10
  Matrix3_s00fa_6480 mRotation;    // +0x14

  cFootprintTransform(const cFootprintTransform& t)
  {
    mFlags = t.mFlags;
    mModificationCount = t.mModificationCount;
    mTranslation.x = t.mTranslation.x;
    mTranslation.y = t.mTranslation.y;
    mTranslation.z = t.mTranslation.z;
    mScale = t.mScale;
    ((rw_M33*)&mRotation)->Assign(*(const rw_M33*)&t.mRotation);
  }

  void SetTranslation(cSPVector3 translation)
  {
    mTranslation = translation;
    mFlags |= 4;
    ++mModificationCount;
  }
};

static __forceinline bool GetFlagProperty(const SP::cPropertyList* list, uint32_t id)
{
  const EA::Variant* value;
  return list->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeBool && *value->GetBool();
}

// @ 0x00fa6c60
uint32_t cTerrainSphere_s00fa_6480::AddModelFootprint(const void* xform, void* props)
{
  if (!props)
    return 0;

  SP::cPropertyList* const properties = (SP::cPropertyList*)props;
  cFootprintTransform transform(*(const cFootprintTransform*)xform);
  if (GetFlagProperty(properties, 0x589e78c)) {
    // The model stands on the water: its direction, at the radius of the water surface plus 3.
    cSPVector3 normal;
    cSPVector3 position(*(const cSPVector3*)FUN_00f9ada0(&normal.x, &transform.mTranslation.x));
    const SP::cTerrainMapSet* const map = (const SP::cTerrainMapSet*)((cTerrainSphere_s00fa_5610*)this)->GetInfo();
    const float height = map->mWaterHeight * map->mMaxHeight + map->mRadius + 3.0f;
    position = Scale(position, height);
    transform.SetTranslation(position);
  }

  uint32_t key;
  if (GetFlagProperty(properties, 0xc5ae63ed)) {
    char relevel[sizeof(cRelevel_s00fa_47b0)];
    ((TV1p)FUN_00fa6a00)(&mRelevels[1], ((TV3pi)FUN_00f9b2b0_moved)(relevel, &properties->mKey, &transform, 1));
    cRelevel_s00fa_47b0* const added = mRelevels[1].mpEnd - 1;
    ((cTerrainSphere_s00fa_3860*)this)->ApplyModelFootprint((const Transform*)&transform, (cPropertyList*)properties, 0, (float*)added->mBounds, true);
    added->mFlagsAndBits &= 0xf7ffffff;
    key = added->mExtra;
  } else {
    char relevel[sizeof(cRelevel_s00fa_47b0)];
    mRelevels[0].PushBack(*(const cRelevel_s00fa_47b0*)((TV3pi)FUN_00f9b2b0_moved)(relevel, &properties->mKey, &transform, 0));
    cRelevel_s00fa_47b0* const added = mRelevels[0].mpEnd - 1;
    ((cTerrainSphere_s00fa_3860*)this)->ApplyModelFootprint((const Transform*)&transform, (cPropertyList*)properties, 0, (float*)added->mBounds, true);
    key = added->mExtra;
  }
  ++mChangeCount814;
  ++mChangeCount818;
  return key;
}

struct R_s00fa6ec0 {
    static void __cdecl FUN_00f9f770(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00fa6ec0
void cTerrainSphere_s00fa_6480::ClearRelevels()
{
    int t1004 = *(int*)&mRelevels;
    int t1006 = *(int*)((char*)this + 1908);
    CopyRelevels((cRelevel *)t1006, (cRelevel *)t1006, (cRelevel *)t1004);
    *(int*)((char*)this + 1908) += (((t1006 - t1004) / (-172)) * 172);
    int* lq1 = (int*)((char*)this + 1924);
    int t1019 = *lq1;
    _ReadWriteBarrier();
    int t1020 = *(int*)((char*)this + 1928);
    CopyRelevels((cRelevel *)t1020, (cRelevel *)t1020, (cRelevel *)t1019);
    *(int*)((char*)this + 1928) += (((t1020 - t1019) / (-172)) * 172);
    int* hs_p1 = (int*)((char*)this + 2068);
    *hs_p1 += 1;
}

// @ 0x00fa6f40
void cTerrainSphere_s00fa_6480::ReleaseBackgroundModels()
{
  int count;
  EA::ResourceMan::Key* keys;
  void* description = mpDescription;
  if (!FUN_006a0ae0(description, 0x3abb0afu, &count, &keys)) return;
  void* eff = SP::EffectsManager();
  void* mgr = ((TV1p)((void**)*(void***)eff)[21])(eff, (void*)0x3fbae24);
  ((IntVector*)&mBackgroundEffects)->resize(count);
  for (int i = 0; i < count; ++i) {
    char** slot = (char**)mBackgroundEffects.mpBegin + i;
    char* e = *slot;
    if (e) {
      *slot = 0;
      ((TV0)((void**)*(void***)e)[1])(e);
    }
    char r = ((TV3c)((void**)*(void***)mgr)[2])(mgr, (void*)keys[i].mInstance, 0, slot);
    if (r) {
      char* e2 = (char*)mBackgroundEffects.mpBegin[i];
      ((TV1)((void**)*(void***)e2)[2])(e2, 0);
    }
  }
}

// @ 0x00fa7010
void cTerrainSphere_s00fa_6480::AddModelsAndEffects()
{
  if (mbModelsReady)
    return;
  ReleaseBackgroundModels();

  int count;
  EA::ResourceMan::Key* keys;
  void* const description = mpDescription;
  if (FUN_006a0ae0(description, 0x40539d4u, &count, &keys)) {
    EA::Swarm::cIEffectsWorld* const world = SP::EffectsManager()->World(0x3fbae24);
    ((IntVector*)&mAmbientEffects)->resize(count);
    for (int i = 0; i < count; ++i) {
      if (world->CreateVisualEffect(keys[i].mInstance, ((EffectPtr*)mAmbientEffects.mpBegin)[i].AsPPTypeParam()))
        ((EffectPtr*)mAmbientEffects.mpBegin)[i]->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
    }
  }

  if (mModelCount != 0) {
    SP::cIModelWorld* const world = SP::ModelManager()->GetModelWorld(0x3fbae24);
    PtrList& models = mModelPtrs;
    if (models.mpBegin == models.mpEnd)
      ((RefCountVector<CountedRef, 4>*)&models)->resize(mModelCount);
    for (int i = 0; i < mModelCount; ++i) {
      ModelPtr& model = ((ModelPtr*)models.mpBegin)[i];
      model = world->CreateModel((unsigned)mpModelEntries[i].mpAsset, (unsigned)mpModelEntries[i].mpGroup, 0);
      if (((ModelPtr*)models.mpBegin)[i]) {
        ((ModelPtr*)models.mpBegin)[i]->mTransform = mpModelTransforms[i];
        *(uint32_t*)((ModelPtr*)models.mpBegin)[i]->mFlags |= 1u << SP::cMWModel::kFlagLocalZUp;
      }
    }
    ((TerrainSphere*)this)->PinModelsToTerrain();
  }
  mbModelsReady = 1;
}

struct R_s00fa7220 {
    static unsigned char g_015fd918[];
    static void __cdecl FUN_00f9f770(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00fa7220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual int s21(int);
};
struct il2c_vc1_s00fa7220 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00fa7220 {
    virtual void s0(); virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc3_s00fa7220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc4_s00fa7220 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc5_s00fa7220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc6_s00fa7220 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00fa7220 {
    virtual void s0(); virtual void s1();
};
struct C_0041e990_s00fa7220 { int FUN_0041e990(); };
struct C_00f9b1e0_s00fa7220 { void FUN_00f9b1e0(unsigned int); };
// @ 0x00fa7220
uint32_t cTerrainSphere_s00fa_6480::AddPlayerModification(void* a, void* b, void* c)
{
    int t1032;
    int v_l184[3];
    int v_l188;
    int v_l172[43];
    int v_l192 = 0;
    int t1017 = ((int)((il2c_vc0_s00fa7220*)(int)SP::EffectsManager())->s21(66825764));
    if (v_l192 != (0)) {
        il2c_vc1_s00fa7220* __restrict rq1 = (il2c_vc1_s00fa7220*)v_l192;
        v_l192 = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)(((int)((il2c_vc2_s00fa7220*)t1017)->s2((int)b, (int)c, (int)(((int)((int)&v_l192)))))) != 0) {
        t1032 = v_l192;
        ((il2c_vc3_s00fa7220*)t1032)->s6((int)a);
        ((il2c_vc4_s00fa7220*)v_l192)->s2(0);
        int t1046 = (int)(*(int*)R_s00fa7220::g_015fd918);
        (v_l184[1]) = 0;
        (v_l184[2]) = 0;
        (v_l184[0]) = (int)b;
        int t1047 = 50;
        if (t1046 != 0) {
            if ((unsigned char)(((int)((il2c_vc5_s00fa7220*)t1046)->s9(61388439, (int)(((int)((int)&v_l188)))))) != 0) {
                if (*(unsigned short*)((char*)v_l188 + 18) == 9) {
                    t1047 = *(int*)((int)((EA::Variant*)((C_0041e990_s00fa7220*)v_l188))->GetInt());
                }
            }
        }
        int t1060 = (int)this + 1944;
        if (((int)(((int)(((int)(*(int*)((char*)this + 1948))) - *(int*)((char*)this + 1944))) / 172)) == t1047) {
            int t1068 = *(int*)t1060;
            int t1070 = t1068 + 172;
            int t1069 = *(int*)((char*)t1060 + 4);
            if ((unsigned int)t1070 < t1069) {
                CopyRelevels((cRelevel *)t1070, (cRelevel *)t1069, (cRelevel *)t1068);
            }
            *(int*)((char*)t1060 + 4) += (-172);
        }
        int t1076 = (int)((int(__thiscall*)(void*, unsigned int, unsigned int, unsigned int))&FUN_00f9b2b0_moved)(&v_l172, (unsigned int)&v_l184, (unsigned int)a, 0);
        int t1079 = *(int*)((char*)t1060 + 4);
        if ((unsigned int)t1079 < (unsigned int)*(int*)((char*)t1060 + 8)) {
            *(int*)((char*)t1060 + 4) = (int)(((int)(t1079 + 172)));
            if (t1079 != 0) {
                ((cSPTransform2*)((C_00f9b1e0_s00fa7220*)t1079))->Init((cSPTransform2 const *)t1076);
            }
        } else {
            ((RelevelVector_s00fa_47b0*)t1060)->DoInsertValue((cRelevel_s00fa_47b0 *)t1079, *(cRelevel_s00fa_47b0 const*)t1076);
        }
        int t1089 = *(int*)((char*)(((int)(*(int*)((char*)this + 1948)))) - 4);
        mChangeCount814 += 1;
        mChangeCount818 += 1;
        if (v_l192 != 0) {
            ((il2c_vc6_s00fa7220*)v_l192)->s1();
        }
        return (uint32_t)(t1089);
    }
    t1032 = v_l192;
    if (t1032 != (0)) {
        ((il2c_vc7_s00fa7220*)t1032)->s1();
    }
    return (uint32_t)(0);
}

struct il2c_vc0_s00fa73c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc1_s00fa73c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc2_s00fa73c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
// @ 0x00fa73c0
void cTerrainSphere_s00fa_6480::ClearPlayerModifications() {
    int t1004 = *(int*)((char*)this + 1944);
    int t1006 = *(int*)((char*)this + 1948);
    ((void(__cdecl*)(...))&FUN_00f9f770)(t1006, t1006, t1004);
    *(int*)((char*)this + 1948) += (((t1006 - t1004) / (-172)) * 172);
    int* lq1 = (int*)((char*)this + 40);
    ((il2c_vc0_s00fa73c0*)*lq1)->s6(87434508);
    ((il2c_vc1_s00fa73c0*)(*(int*)&mpDescription))->s6(87434509);
    ((il2c_vc2_s00fa73c0*)(*(int*)&mpDescription))->s6(60964762);
    ((TerrainMgr*)*(int*)((char*)this + 524))->SetScaleA(0);
    ((TerrainMgr*)*(int*)((char*)this + 524))->SetScaleB(0);
    mChangeCount814 += 1;
}

// ---- items of slice s00fa7450 begin
namespace s00fa7450 {
extern "C" void  __cdecl FUN_00f6a3a0();
extern "C" void  __cdecl FUN_00f6bd70();


extern "C" void  __cdecl FUN_00f9bb50();


}
#define g_15fd918 ((char*)&::SP::sAppProperties)
#define g_16c9e78 ((char*)&gMultipleStreamsVertexDesc)
typedef void  (__thiscall *T7450_V0)(void*);
typedef char  (__thiscall *T7450_V0c)(void*);
typedef void  (__thiscall *T7450_V1)(void*, void*);
typedef char  (__thiscall *T7450_V1c)(void*, void*);
typedef void  (__thiscall *T7450_V1u)(void*, uint32_t);
typedef void  (__thiscall *T7450_V2ii)(void*, int, int);
typedef void  (__thiscall *T7450_V3u)(void*, void*, void*, void*);
class cTerrainSphere_s00fa_7450 {
 public:
  void DrawLayerBackgroundUpdate(void* unused, void* p1, void* p2);
  void DrawLayer(void* p0, int p1, void* p2, void* p3);
};

// @ 0x00fa7450
void cTerrainSphere_s00fa_7450::DrawLayerBackgroundUpdate(void* unused, void* p1, void* p2) {
  (void)unused;
  if (INTV(0xa48) != 0) return;
  if (!((cTerrainSphere_s00f9_77c0*)this)->RenderJobPass((uint32_t)(uintptr_t)p1)) return;
  ((T7450_V1u)s00fa7450::FUN_00f6bd70)(::SP::TerrainEditor(), (uint32_t)(uintptr_t)p1);
  ((SP::cTerrainSphere*)this)->UpdateLightingRegions((SP::cRenderStats*)p1);
  if (BYTEV(0x348) != 0) {
    ((cTerrainEditorObj*)::SP::TerrainEditor())->SetLodByte(-1, 1);
    if (((T7450_V1c)s00fa7450::FUN_00f6a3a0)(::SP::TerrainEditor(), p1)) BYTEV(0x348) = 0;
  }
  ((::cTS142*)this)->FUN_00f9bb50();
  ((::cTS142*)this)->RenderColorMap((SP::cRenderStats*)p1, (uint32_t)(uintptr_t)p2);
}

// @ 0x00fa74d0
void cTerrainSphere_s00fa_7450::DrawLayer(void* p0, int p1, void* p2, void* p3) {
  if (INTV(0xa44) != 0) return;
  void* ap = *(void**)g_15fd918;
  if (((const SP::cDirectPropertyList*)ap)->BoolProp(0x2955532f))
    ((SP::cDirectPropertyList*)ap)->SetBoolProperty(0x2955532f, false);
  if (INTV(0x208) == 0) return;
  if (*(int*)(*(char**)((char*)ap + 0x3c) + 0x10) == 0) return;
  char* b = (char*)this - 4;
  ((::cTS142*)b)->FUN_00f9ba40(*(void**)p2);
  ((SkyState*)b)->Update();
  ::FUN_00777ae0(0x305, (char*)this + 0x4f4, 0);
  ::FUN_00777ae0(0x306, (char*)this + 0x6c4, 0);
  if (p1 == 0x21) ((cTerrainSphere_s00fa_7450*)b)->DrawLayerBackgroundUpdate(p2, p3, p0);
  char c = ((cEditorObj_s00f6_78a0*)::SP::TerrainEditor())->Reset();
  if (!c && BYTEV(0x4f0) && BYTEV(0x4f1)) {
    SetActiveVertexDescriptor(*(rw::graphics::VertexDescriptor**)g_16c9e78);
    if (p1 == 7) { ((T7450_V3u)::FUN_00fa5cc0)(b, p2, p3, p0); return; }
    if (p1 == 8) ((::cTS142*)b)->DrawLayerTerrain((const SP::cViewer* const*)p2, *(SP::cRenderStats*)p3, (unsigned int)p0);
  }
}
// ---- items of slice s00fa7450 end

union HeightMask4 {
    uint32_t u[4];
    __m128 v;
};
union HeightFloat4 {
    float f[4];
    __m128 v;
};
static const HeightMask4 kLow16Mask_01490640 = {0xffff, 0xffff, 0xffff, 0xffff};
static const HeightMask4 kHigh16Mask_0148ff60 = {0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000};
static const HeightMask4 kByte0Mask_0148ffe0 = {0xff, 0xff, 0xff, 0xff};
static const HeightMask4 kByte1Mask_0148ff80 = {0xff00, 0xff00, 0xff00, 0xff00};
static const HeightFloat4 kOne_0148fff0 = {1.0f, 1.0f, 1.0f, 1.0f};
static const HeightFloat4 kHalf_0148ffa0 = {0.5f, 0.5f, 0.5f, 0.5f};
static const HeightFloat4 kFour_01490630 = {4.0f, 4.0f, 4.0f, 4.0f};
static const HeightFloat4 kTwo_01490690 = {2.0f, 2.0f, 2.0f, 2.0f};
static const HeightFloat4 kSum4Scale_01490650 = {32.00048828125f, 32.00048828125f, 32.00048828125f, 32.00048828125f};
static const HeightFloat4 kSum4Signed_01490620 = {64.0009765625f, 64.0009765625f, 64.0009765625f, 64.0009765625f};
static const HeightFloat4 kSixteenth_01490660 = {0.0625f, 0.0625f, 0.0625f, 0.0625f};
static const HeightFloat4 kQuarter_01490670 = {0.25f, 0.25f, 0.25f, 0.25f};
static const HeightFloat4 kByteToUnit_01490680 = {65793.0078125f, 65793.0078125f, 65793.0078125f, 65793.0078125f};
static const HeightFloat4 kByte0Scale_01490000 = {255.0f / 8388608.0f, 255.0f / 8388608.0f, 255.0f / 8388608.0f, 255.0f / 8388608.0f};
static const HeightFloat4 kByte1Scale_0148ff70 = {255.0f / 32768.0f, 255.0f / 32768.0f, 255.0f / 32768.0f, 255.0f / 32768.0f};
static const float kBlurKernel_01490efc[9] = {0.0625f, 0.125f, 0.0625f, 0.125f, 0.25f, 0.125f, 0.0625f, 0.125f, 0.0625f};
static __forceinline __m128 SplatHeight(const float& f) { return _mm_load1_ps(&f); }
static __forceinline int HeightRow(int face, int y) { return face * 0x100 + y; }
static __forceinline int DetailIndex(short x, short y)
{
    const int u = x & 0xff;
    const int v = y & 0xff;
    return u + v * 0x100;
}

// @ 0x00fa75f0
void Cls::BuildTerrain(const float* rects)
{
    Img* out = ctx->out;
    if (!out) return;

    Ctx* const& context = ctx;
    Img* A = context->A;
    Img* B = context->B;
    Img* C = context->C;
    Img* D = context->D;
    Img* E = context->E;
    Img* F = context->F;

    int y;
    const uint8_t* bytes;
    if (o210 && Query(4)) {
        for (int face = 0; face < 6; ++face) {
            bytes = (const uint8_t*)A->v.mpBegin + face * 0x80000;
            float* target = C->v.mpBegin + face * 0x10000;
            for (y = 0; y < 0x100; ++y) {
                const uint16_t* s = (const uint16_t*)bytes;
                for (int x = 0; x < 0x40; ++x) {
                    const __m128 mask = _mm_load_ps((const float*)kLow16Mask_01490640.u);
                    const __m128 one = _mm_load_ps(kOne_0148fff0.f);
                    __m128 p0 = _mm_or_ps(_mm_and_ps(_mm_load_ps((const float*)s), mask), one);
                    __m128 p1 = _mm_or_ps(_mm_and_ps(_mm_loadu_ps((const float*)(s + 1)), mask), one);
                    __m128 p2 = _mm_or_ps(_mm_and_ps(_mm_load_ps((const float*)(s + 0x200)), mask), one);
                    __m128 p3 = _mm_or_ps(_mm_and_ps(_mm_loadu_ps((const float*)(s + 0x201)), mask), one);
                    __m128 sum = _mm_add_ps(_mm_add_ps(p0, p1), _mm_add_ps(p2, p3));
                    _mm_store_ps(target, _mm_mul_ps(_mm_sub_ps(sum, _mm_load_ps(kFour_01490630.f)), *(const __m128*)&kSum4Scale_01490650));
                    s += 8;
                    target += 4;
                }
                bytes += 0x800;
            }
        }

        Img* H = new ("Terrain/Sphere/Height64", 0, 0, 0, 0) Img();
        H->Init(0x40);
        {
            const float* source = C->v.mpBegin;
            float* target = H->v.mpBegin;
            for (int y = 0; y < 0x180; ++y) {
                const float* s = source;
                for (int x = 0; x < 0x10; ++x) {
                    __m128 c0 = _mm_add_ps(_mm_add_ps(_mm_load_ps(s), _mm_load_ps(s + 0x100)),
                                           _mm_add_ps(_mm_load_ps(s + 0x200), _mm_load_ps(s + 0x300)));
                    __m128 c1 = _mm_add_ps(_mm_add_ps(_mm_load_ps(s + 4), _mm_load_ps(s + 0x104)),
                                           _mm_add_ps(_mm_load_ps(s + 0x204), _mm_load_ps(s + 0x304)));
                    __m128 c2 = _mm_add_ps(_mm_add_ps(_mm_load_ps(s + 8), _mm_load_ps(s + 0x108)),
                                           _mm_add_ps(_mm_load_ps(s + 0x208), _mm_load_ps(s + 0x308)));
                    __m128 c3 = _mm_add_ps(_mm_add_ps(_mm_load_ps(s + 12), _mm_load_ps(s + 0x10c)),
                                           _mm_add_ps(_mm_load_ps(s + 0x20c), _mm_load_ps(s + 0x30c)));
                    _MM_TRANSPOSE4_PS(c0, c1, c2, c3);
                    _mm_store_ps(target,
                                 _mm_mul_ps(_mm_add_ps(_mm_add_ps(c0, c1), _mm_add_ps(c2, c3)), _mm_load_ps(kSixteenth_01490660.f)));
                    s += 16;
                    target += 4;
                }
                source += 0x400;
            }
        }

        Img* L = new ("Terrain/Sphere/LatMap", 0, 0, 0, 0) Img();
        L->Init(0x40);
        {
            float* target = L->v.mpBegin;
            uint8_t axes[3][4] = {{0, 1, 2}, {1, 2, 0}, {2, 0, 1}};
            for (int face = 0; face < 6; ++face) {
                for (unsigned x = 0; x < 0x40; ++x) {
                    unsigned y = 0;
                    float fx = (((float)x + 0.5f) * 0.015625f) * 2.0f - 1.0f;
                    for (; y < 0x40; ++y) {
                        const uint8_t* axis = axes[face >> 1];
                        float fy = (((float)y + 0.5f) * 0.015625f) * 2.0f - 1.0f;
                        float inv = 1.0f / sqrtf(fx * fx + fy * fy + 1.0f);
                        const float sinv = (face & 1) ? -inv : inv;
                        HeightFloat4 v_;
                        float* v = v_.f;
                        v[axis[0]] = sinv * fx;
                        v[axis[1]] = inv * fy;
                        v[axis[2]] = sinv;
                        float z = v[2] * v[2];
                        if (z < 0.0f) z = 0.0f;
                        else if (z > 1.0f) z = 1.0f;
                        target[y * 0x40 + x] = z;
                    }
                }
                target += 0x1000;
            }
        }

        {
            float* h = H->v.mpBegin;
            const float* l = L->v.mpBegin;
            HeightFloat4 hi = {FLT_MAX, FLT_MAX, FLT_MAX, FLT_MAX};
            HeightFloat4 lo = {-FLT_MAX, -FLT_MAX, -FLT_MAX, -FLT_MAX};
            __m128 mx = _mm_load_ps(lo.f);
            __m128 bottom_ = _mm_load_ps(hi.f);
            for (int y = 0; y < 0x180; ++y) {
                for (int x = 0; x < 0x10; ++x) {
                    __m128 s = _mm_add_ps(_mm_load_ps(l + y * 64 + x * 4), _mm_load_ps(h + y * 64 + x * 4));
                    _mm_store_ps(h + y * 64 + x * 4, s);
                    mx = _mm_max_ps(s, mx);
                    bottom_ = _mm_min_ps(s, bottom_);
                }
            }
            __m128 t;
            {
                t = _mm_shuffle_ps(mx, mx, 0xb1);
                t = _mm_max_ps(t, mx);
                mx = _mm_shuffle_ps(t, t, 0x1b);
                mx = _mm_max_ps(mx, t);
            }
            {
                t = _mm_shuffle_ps(bottom_, bottom_, 0xb1);
                t = _mm_min_ps(t, bottom_);
                bottom_ = _mm_shuffle_ps(t, t, 0x1b);
                bottom_ = _mm_min_ps(bottom_, t);
            }
            mx = _mm_sub_ps(mx, bottom_);
            const __m128 strength = _mm_rcp_ps(mx);
            for (int y = 0; y < 0x180; ++y) {
                for (int x = 0; x < 0x10; ++x) {
                    _mm_store_ps(h + y * 64 + x * 4, _mm_mul_ps(_mm_sub_ps(_mm_load_ps(h + y * 64 + x * 4), bottom_), strength));
                }
            }
        }
        delete L;
        {
            float* c = C->v.mpBegin;
            const __m128 zero = _mm_setzero_ps();
            for (int face = 0; face < 6; ++face)
                for (int y = 0; y < 0x100; ++y)
                    for (int x = 0; x < 0x40; ++x) {
                        _mm_store_ps(c, _mm_max_ps(_mm_mul_ps(_mm_sub_ps(_mm_load_ps(c), _mm_load_ps(kHalf_0148ffa0.f)),
                                                              _mm_load_ps(kTwo_01490690.f)),
                                                   zero));
                        c += 4;
                    }
        }
        o210->RebuildControlMaps(H);
        delete H;
    } else {
        for (int face = 0; face < 6; ++face) {
            const float* r = rects + face * 4;
            int x0 = SseFloorToInt(r[0] * 256.0f);
            int x1 = SseFloorToInt(r[2] * 256.0f);
            y = SseFloorToInt(r[1] * 256.0f);
            int yb = SseFloorToInt(r[3] * 256.0f);
            int b0 = x0 >> 2, b1 = x1 >> 2;
            const int row = HeightRow(face, y);
            const uint16_t* source = (const uint16_t*)A->v.mpBegin + row * 0x400;
            float* target = C->v.mpBegin + row * 0x100;
            for (int rowY = y; rowY < yb; ++rowY) {
                for (int x = b0; x < b1; ++x) {
                    const __m128 mask = _mm_load_ps((const float*)kLow16Mask_01490640.u);
                    const __m128 one = _mm_load_ps(kOne_0148fff0.f);
                    const uint16_t* s = source + x * 8;
                    __m128 p0 = _mm_or_ps(_mm_and_ps(_mm_load_ps((const float*)s), mask), one);
                    __m128 p1 = _mm_or_ps(_mm_and_ps(_mm_loadu_ps((const float*)(s + 1)), mask), one);
                    __m128 p2 = _mm_or_ps(_mm_and_ps(_mm_load_ps((const float*)(s + 0x200)), mask), one);
                    __m128 p3 = _mm_or_ps(_mm_and_ps(_mm_loadu_ps((const float*)(s + 0x201)), mask), one);
                    __m128 sum = _mm_add_ps(_mm_add_ps(p0, p1), _mm_add_ps(p2, p3));
                    _mm_store_ps(&target[x * 4], _mm_max_ps(_mm_sub_ps(_mm_mul_ps(_mm_sub_ps(sum, _mm_load_ps(kFour_01490630.f)),
                                                                                  _mm_load_ps(kSum4Signed_01490620.f)),
                                                                       one),
                                                            _mm_setzero_ps()));
                }
                target += 0x100;
                source += 0x400;
            }
        }
    }

    for (int face = 0; face < 6; ++face) {
        const float* r = rects + face * 4;
        int x0 = SseFloorToInt(r[0] * 256.0f);
        int x1 = SseFloorToInt(r[2] * 256.0f);
        int firstRow = SseFloorToInt(r[1] * 256.0f);
        int yb = SseFloorToInt(r[3] * 256.0f);
        int b0 = x0 >> 2, b1 = x1 >> 2;
        const uint8_t* source = (const uint8_t*)B->v.mpBegin + (face * 0x100 + firstRow) * 0x1000;
        float* target = D->v.mpBegin + (face * 0x100 + firstRow) * 0x100;
        const __m128 strength = SplatHeight(f350);
        for (int y = firstRow; y < yb; ++y) {
            for (int x = b0; x < b1; ++x) {
                __m128 n, a, b, c, slopes;
                const __m128 one = _mm_load_ps(kOne_0148fff0.f);
                const __m128 mask = *(const __m128*)&kByte0Mask_0148ffe0;
                const uint8_t* s = source + x * 32;

                n = _mm_sub_ps(_mm_or_ps(_mm_and_ps(_mm_loadu_ps((const float*)(s + 2)), mask), one), one);
                n = _mm_sub_ps(_mm_mul_ps(n, *(const __m128*)&kByteToUnit_01490680), one);
                n = _mm_mul_ps(n, n);
                a = _mm_add_ps(_mm_shuffle_ps(n, n, 0xb1), n);
                n = _mm_sub_ps(_mm_or_ps(_mm_and_ps(_mm_loadu_ps((const float*)(s + 0x12)), mask), one), one);
                n = _mm_sub_ps(_mm_mul_ps(n, *(const __m128*)&kByteToUnit_01490680), one);
                n = _mm_mul_ps(n, n);
                b = _mm_add_ps(_mm_shuffle_ps(n, n, 0xb1), n);
                n = _mm_sub_ps(_mm_or_ps(_mm_and_ps(_mm_loadu_ps((const float*)(s + 0x802)), mask), one), one);
                n = _mm_sub_ps(_mm_mul_ps(n, *(const __m128*)&kByteToUnit_01490680), one);
                n = _mm_mul_ps(n, n);
                c = _mm_add_ps(_mm_shuffle_ps(n, n, 0xb1), n);
                n = _mm_sub_ps(_mm_or_ps(_mm_and_ps(_mm_loadu_ps((const float*)(s + 0x812)), mask), one), one);
                n = _mm_sub_ps(_mm_mul_ps(n, *(const __m128*)&kByteToUnit_01490680), one);
                n = _mm_mul_ps(n, n);
                slopes = _mm_add_ps(_mm_shuffle_ps(n, n, 0xb1), n);
                __m128 sum = _mm_add_ps(_mm_shuffle_ps(c, slopes, 0xdd), _mm_shuffle_ps(a, b, 0xdd));
                _mm_store_ps(target + x * 4, _mm_mul_ps(_mm_mul_ps(sum, _mm_load_ps(kQuarter_01490670.f)), strength));
            }
            target += 0x100;
            source += 0x1000;
        }
    }

    for (int face = 0; face < 6; ++face) {
        const float* r = rects + face * 4;
        int x0 = SseFloorToInt(r[0] * 256.0f);
        int x1 = SseFloorToInt(r[2] * 256.0f);
        int firstRow = SseFloorToInt(r[1] * 256.0f);
        int yb = SseFloorToInt(r[3] * 256.0f);

        int block = (face * 0x100 + firstRow) * 0x40;
        __m128* target = (__m128*)E->v.mpBegin + block;
        const __m128* c = (const __m128*)C->v.mpBegin + block;
        const __m128* slopes = (const __m128*)D->v.mpBegin + block;
        int b0 = x0 >> 2, b1 = x1 >> 2;
        const __m128 cScale = SplatHeight(f34c);
        const __m128 slopeScale = SplatHeight(f354);
        for (int y = firstRow; y < yb; ++y) {
            for (int x = b0; x < b1; ++x) {
                target[x] = _mm_add_ps(_mm_mul_ps(slopes[x], slopeScale), _mm_mul_ps(cScale, c[x]));
            }
            target += 0x40;
            c += 0x40;
            slopes += 0x40;
        }
    }

    F->Assign(E);

    {
        bytes = o1->o2->tbl;
        float scale = f35c;
        float* p = F->v.mpBegin;
        for (int side = 0; side < 6; ++side)
            for (int y = 0; y < 0x100; ++y)
                for (int x = 0; x < 0x100; ++x) {
                    *p += ((float)bytes[DetailIndex(x, y)] * 0.007843137718737125f - 1.0f) * scale;
                    ++p;
                }
    }

    uint32_t storage[sizeof(Img) / sizeof(uint32_t)];
    Img& blurred = *new (storage) Img();
    blurred.Init(0x100);
    for (int face = 0; face < 6; ++face) {
        const float* source = F->v.mpBegin + face * 0x10000;
        const __m128 mid0 = SplatHeight(kBlurKernel_01490efc[1]), mid1 = SplatHeight(kBlurKernel_01490efc[4]),
                     mid2 = SplatHeight(kBlurKernel_01490efc[7]), side0 = SplatHeight(kBlurKernel_01490efc[0]),
                     side1 = SplatHeight(kBlurKernel_01490efc[3]), side2 = SplatHeight(kBlurKernel_01490efc[6]);
        float* target = blurred.v.mpBegin + face * 0x10000 + 0x100;
        for (int y = 1; y < 0xff; ++y) {
            __m128 before = _mm_setzero_ps();
            __m128 t0_ = _mm_load_ps(source), r1 = _mm_load_ps(source + 0x100), r2 = _mm_load_ps(source + 0x200);
            __m128 now = _mm_mul_ps(side0, t0_);
            now = _mm_add_ps(now, _mm_mul_ps(side1, r1));
            now = _mm_add_ps(now, _mm_mul_ps(side2, r2));
            const float* s = source + 0x104;
            for (int x = 0x40; x; --x) {
                __m128 centre = _mm_mul_ps(r1, mid1);
                centre = _mm_add_ps(centre, _mm_mul_ps(t0_, mid0));
                centre = _mm_add_ps(centre, _mm_mul_ps(r2, mid2));
                __m128 n0 = _mm_load_ps(s - 0x100);
                t0_ = n0;
                r1 = *(const __m128*)s;
                r2 = *(const __m128*)(s + 0x100);
                __m128 nxt = _mm_mul_ps(*(const __m128*)s, side1);
                nxt = _mm_add_ps(nxt, _mm_mul_ps(n0, side0));
                nxt = _mm_add_ps(nxt, _mm_mul_ps(*(const __m128*)(s + 0x100), side2));
                __m128 right = _mm_shuffle_ps(now, nxt, 0x0d);
                right = _mm_shuffle_ps(now, right, 0xd9);
                __m128 left = _mm_shuffle_ps(before, now, 0x8f);
                left = _mm_shuffle_ps(left, now, 0x98);
                _mm_store_ps(target, _mm_add_ps(_mm_add_ps(right, left), centre));
                s += 4;
                target += 4;
                before = now;
                now = nxt;
            }
            source += 0x100;
        }
        for (int i = 0; i < 0x100; ++i) {
            F->CubeEdge(face, i, 0, blurred.v.mpBegin, kBlurKernel_01490efc, 1.0f);
            F->CubeEdge(face, i, 0xff, blurred.v.mpBegin, kBlurKernel_01490efc, 1.0f);
            F->CubeEdge(face, 0, i, blurred.v.mpBegin, kBlurKernel_01490efc, 1.0f);
            F->CubeEdge(face, 0xff, i, blurred.v.mpBegin, kBlurKernel_01490efc, 1.0f);
        }
    }
    F->v.vec().Swap(blurred.v.vec());

    {
        float* target = out->v.mpBegin;
        const float* source = F->v.mpBegin;
        for (int face = 0; face < 6; ++face)
            for (int y = 0; y < 0x100; ++y) {
                const float* s = source;
                for (int x = 0; x < 0x10; ++x) {
                    const __m128 one = _mm_load_ps(kOne_0148fff0.f);
                    __m128 c0 = _mm_min_ps(_mm_max_ps(_mm_load_ps(s), _mm_setzero_ps()), one);
                    __m128 c1 = _mm_min_ps(_mm_max_ps(_mm_load_ps(s + 4), _mm_setzero_ps()), one);
                    __m128 c2 = _mm_min_ps(_mm_max_ps(_mm_load_ps(s + 8), _mm_setzero_ps()), one);
                    __m128 c3 = _mm_min_ps(_mm_max_ps(_mm_load_ps(s + 12), _mm_setzero_ps()), one);
                    __m128 t0 = _mm_shuffle_ps(c0, c1, 0x44), t2 = _mm_shuffle_ps(c0, c1, 0xee), t1 = _mm_shuffle_ps(c2, c3, 0x44),
                           t3 = _mm_shuffle_ps(c2, c3, 0xee);
                    __m128 p1 = _mm_and_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t0, t1, 0xdd), kByte1Scale_0148ff70.v), one),
                                           kByte1Mask_0148ff80.v);
                    __m128 p0 = _mm_and_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t0, t1, 0x88), kByte0Scale_01490000.v), one),
                                           kByte0Mask_0148ffe0.v);
                    __m128 p3 = _mm_and_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t2, t3, 0xdd), kByte1Scale_0148ff70.v), one),
                                           kByte1Mask_0148ff80.v);
                    __m128 p2 = _mm_and_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t2, t3, 0x88), kByte0Scale_01490000.v), one),
                                           kByte0Mask_0148ffe0.v);
                    __m128 lo = _mm_or_ps(p0, p1);
                    _mm_store_ps(target, _mm_or_ps(p2, p3));
                    _mm_store_ps(target, _mm_or_ps(_mm_and_ps(_mm_loadu_ps((const float*)((const uint16_t*)target - 1)),
                                                              *(const __m128*)&kHigh16Mask_0148ff60),
                                                   lo));
                    s += 16;
                    target += 4;
                }
                source += 0x100;
            }
    }
    out->Finish();
    blurred.Fini();
}

// @ 0x00fa86c0
void cTerrainSphere_s00fa_86c0::CollectFootprintTextures(TextureVec& vec)
{
    TextureVec& out = vec;
    PropertyManager_s00fa_86c0* pm = SP::PropertyManager_s00fa_86c0();
    PropRef prop;
    int numRelevel = (int)(mpRelevelEnd - mpRelevelBegin);
    unsigned count = (unsigned)(numRelevel + mExtraCount) * 3;
    out.clear();
    out.reserve(count);

    for (int i = 0; i < mExtraCount; ++i) {
        prop.reset();
        if (pm->GetProperty(mpExtra[i].mKey, mpExtra[i].mKey2, &prop.mpProperty))
            RequestModelFootprint(prop.mpProperty, out);
    }

    struct R { cRelevelEntry* b; cRelevelEntry* e; };
    R* r = (R*)&mpRelevelBegin;
    int n2 = (int)(r->e - r->b);
    for (int i = 0; i < n2; ++i) {
        prop.reset();
        if (pm->GetProperty(r->b[i].mPropertyKeyA, r->b[i].mPropertyKeyB, &prop.mpProperty))
            RequestModelFootprint(prop.mpProperty, out);
    }

    if (prop.mpProperty)
        prop.mpProperty->Release();
}

// ---- items of slice s00fa86c0 (GenerateImpostorUpdate) begin
namespace s00fa8850 {

unsigned g_impostorParentGroup = 0x40842000;                          // 0x015b11fc
__forceinline void __cdecl operator_delete__(void* p) { ::operator delete[](p); }                        // 0x00f47380

struct IRef { virtual void AddRef(); virtual void Release(); };
struct RefObj {
    virtual void Destroy(int del);
    volatile long mnRefCount;
};
inline void RefAddRef(RefObj* o) { _InterlockedIncrement(&o->mnRefCount); }
inline void RefRelease(RefObj* o)
{
    const long count = _InterlockedDecrement(&o->mnRefCount);
    if (count == 0) {
        _InterlockedExchange(&o->mnRefCount, 1);
        o->Destroy(1);
    }
}
template <class T> struct RCPtr {
    T* p;
    RCPtr(T* x) : p(x) { if (p) RefAddRef(p); }
    ~RCPtr() { if (p) RefRelease(p); }
};
struct JobRef {
    cJob_s00fa_86c0* p;
    JobRef() : p(0) {}
    ~JobRef() { if (p) p->Release(); }
    void Reset() { if (p) { cJob_s00fa_86c0* t = p; p = 0; t->Release(); } }
    cJob_s00fa_86c0** AsPPTypeParam() { Reset(); return &p; }
    operator cJob_s00fa_86c0*() const { return p; }
    cJob_s00fa_86c0* operator->() const { return p; }
    void SetFunction(void* fn, const unsigned& arg) const { cJob_s00fa_86c0* j = p; const unsigned a = arg; j->fn = fn; j->arg = a; }
};
struct IPropList : IRef { __forceinline void SetParent(IPropList* parent) { ((SP::cPropertyList*)this)->SetParent((SP::cPropertyList*)parent); } };  // 0x006a1710
struct cPropertyList_s00fa_86c0 : IPropList {
    char pad[0x38 - 4];
    cPropertyList_s00fa_86c0(const char* name);                 // 0x006a1b90
};
struct PLRef {
    IPropList* p;
    PLRef() : p(0) {}
    ~PLRef() { if (p) p->Release(); }
    PLRef& operator=(IPropList* x);                             // 0x004535d0
    void Reset() { if (p) { IPropList* t = p; p = 0; t->Release(); } }
    IPropList** AsPPTypeParam() { Reset(); return &p; }
    operator IPropList*() const { return p; }
};
IMeshBuilder* __cdecl NewMeshBuilder();                         // 0x00715de0
struct BuilderRef {
    IMeshBuilder* p;
    BuilderRef(IMeshBuilder* x) : p(x) { if (p) p->AddRef(); }
    ~BuilderRef() { p->Release(); }
    BuilderRef& operator=(IMeshBuilder* x);                     // 0x00b5f950
};
struct MeshHolder {
    RefObj_s00fa_86c0* p;
    MeshHolder(RefObj_s00fa_86c0* x) : p(x) { if (p) RefAddRef((RefObj*)p); }
    ~MeshHolder() { if (p) RefRelease((RefObj*)p); }
};
struct RefVec8850 {
    MeshHolder* mpBegin; MeshHolder* mpEnd; MeshHolder* mpCapacity; unsigned mAllocator;
    RefVec8850() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline void PushBack(const MeshHolder& h) { ((RefVector*)this)->push_back(*(const Ref*)&h); }                          // 0x0041ef20
    void DestroyRange(MeshHolder* first, MeshHolder* last);      // 0x004243e0
    ~RefVec8850()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator_delete__(mpBegin);
    }
};
struct cMITextureSet_s00fa_86c0 {
    char pad[0x70];
    cMITextureSet_s00fa_86c0();                                 // 0x0040d010
    __forceinline void InsertResource(int slot, void* res) { ((GfxConst*)this)->InsertResource((unsigned int)slot, (unsigned int)res); }   // 0x0077cb10
    __forceinline void setSlotU0(int slot, int v) { ((ShaderState*)this)->setSlotU0(slot, (char)v); }   // 0x00777a60
    __forceinline void setSlotU1(int slot, int v) { ((ShaderState*)this)->setSlotU1(slot, (char)v); }   // 0x00777a80
    __forceinline void setSlotV0(int slot, int v) { ((ShaderState*)this)->setSlotV0(slot, (char)v); }   // 0x00777aa0
};
struct cMaterialInfo_s00fa_86c0 : RefObj {
    char pad[0x1c - 8];
    cMaterialInfo_s00fa_86c0();                                 // 0x0077d1d0
    __forceinline void PushBack(cMITextureSet_s00fa_86c0* ts) { ((Vec8Thing*)this)->FUN_0077d970((unsigned int)ts); }                // 0x0077d970
};
struct LockInfo { void* data; int a, b, c, d, e, f; };
struct Tex { char pad[0x12]; unsigned char level; int Lock(int mode, int zero, LockInfo* out); void Unlock(LockInfo* info); };
struct TexObj { Tex* tex; unsigned flags; };
struct ResMgrA {
    virtual void r0(), r1(), r2(), r3(), r4(), r5(), r6(), r7(), r8(), r9(), r10(), r11(), r12();
    virtual void Load(TexObj* t);                               // +0x34
};
struct ResMgrB {
    virtual void u0(), u1(), u2(), u3(), u4(), u5(), u6(), u7(), u8(), u9(), u10(), u11();
    virtual void Update(unsigned a, unsigned b, void* data);    // +0x30
};
__forceinline ResMgrA* GetResMgrA() { return (ResMgrA*)SP::TextureManager(); }   // 0x0067dd60
// The raster of a texture, loaded first if it is not resident.
__forceinline Tex* GetTex(TexObj* t) { if (!(t->flags & 1)) GetResMgrA()->Load(t); return t->tex; }
__forceinline ResMgrB* GetResMgrB() { return (ResMgrB*)SP::GraphicsSystem_0067dda0(); }   // 0x0067dda0
struct IScheduler {
    virtual void q0(), q1(), q2(), q3();
    virtual void AddJob(cJob_s00fa_86c0** out);                 // +0x10
};
__forceinline IScheduler* GetScheduler() { return (IScheduler*)SP::GetJobManager(); }   // 0x0068f4d0
__forceinline void* GetSaveArea8850(unsigned id) { return SP_GetSaveArea(id); }   // 0x006b1f90
bool __cdecl GetModelAsGameMeshes(cJob_s00fa_86c0** pJob, RefVec8850* vec, unsigned id3, unsigned id4,
                                  cMaterialInfo_s00fa_86c0* rc5, void* vec6, IPropList* list,
                                  void* a8, void* a9, void* saveArea, void* key,
                                  cJob_s00fa_86c0* chain);       // 0x007573a0
typedef char (__thiscall* GetPropListFn)(PropertyManager_s00fa_86c0*, unsigned, unsigned, IPropList**);
typedef void (__thiscall* SetPropListFn)(PropertyManager_s00fa_86c0*, IPropList*, unsigned, unsigned);
static char GetPropList(PropertyManager_s00fa_86c0* pm, unsigned id, unsigned group, IPropList** out)
{
    return ((GetPropListFn)(*(void***)pm)[0x2c / 4])(pm, id, group, out);
}
static void SetPropList(PropertyManager_s00fa_86c0* pm, IPropList* pl, unsigned id, unsigned group)
{
    ((SetPropListFn)(*(void***)pm)[0x34 / 4])(pm, pl, id, group);
}

} // namespace s00fa8850

// @ 0x00fa8850
void cTerrainSphere_s00fa_86c0::GenerateImpostorUpdate(int a, int b)
{
    namespace ns = s00fa8850;
    mImpostorState->Reset();
    if (b < 3)
    {
        int levels[6] = {3, 2, 0, 1, 4, 5};
        ns::Tex* tex = 0;
        switch (b)
        {
        case 0: tex = ns::GetTex((ns::TexObj*)faceTex[0]); break;
        case 1: tex = ns::GetTex((ns::TexObj*)faceTex[1]); break;
        case 2: tex = ns::GetTex((ns::TexObj*)faceTex[2]); break;
        }
        tex->level = (unsigned char)levels[a];
        ns::LockInfo info;
        if (!tex->Lock(2, 0, &info))
            return;
        ns::GetResMgrB()->Update(f898, f89c, info.data);
        tex->Unlock(&info);
    }
    if (a < 5)
    {
        PostImpostorStep(a + 1, b);
        return;
    }
    if (b < 2)
    {
        PostImpostorStep(0, b + 1);
        return;
    }
    if (a == 5 && b == 2)
    {
        PostImpostorStep(6, 3);
    }
    else
    {
        PropertyManager_s00fa_86c0* pm = SP::PropertyManager_s00fa_86c0();
        IMeshBuilder* meshBuilder = ns::NewMeshBuilder();
        ns::BuilderRef builder(meshBuilder);
        BuildImpostorMesh(meshBuilder, L"planetImpostor", 1.0f, true);

        EA::ResourceMan::Key key = (EA::ResourceMan::Key&)keyInstance;
        key.mType = 0xe6bce5;
        EA::ResourceMan::Key keyB = key;
        keyB.mGroup = (keyB.mGroup & 0xe0ff28ff) | 0x2800;
        EA::ResourceMan::Key keyA = key;
        keyA.mGroup = (keyA.mGroup & 0xe7ff28ff) | 0x7002800;

        ns::cMITextureSet_s00fa_86c0* ts = new ("Terrain/Sphere/cMITextureSet", 0, 0, 0, 0) ns::cMITextureSet_s00fa_86c0();
        ts->InsertResource(0, faceTex[0]);
        ts->setSlotU0(0, 3); ts->setSlotU1(0, 2); ts->setSlotV0(0, 2);
        ts->InsertResource(1, faceTex[1]);
        ts->setSlotU0(1, 3); ts->setSlotU1(1, 2); ts->setSlotV0(1, 2);
        ts->InsertResource(2, faceTex[2]);
        ts->setSlotU0(2, 3); ts->setSlotU1(2, 2); ts->setSlotV0(2, 2);
        ts->InsertResource(3, res3);
        ts->setSlotU0(3, 3); ts->setSlotU1(3, 2); ts->setSlotV0(3, 2);

        ns::RCPtr<ns::cMaterialInfo_s00fa_86c0> mi(new ("Terrain/Sphere/cMaterialInfo", 0, 0, 0, 0) ns::cMaterialInfo_s00fa_86c0());
        mi.p->PushBack(ts);

        ns::IScheduler* sched = ns::GetScheduler();
        ns::JobRef& updateJob = (ns::JobRef&)mJob;
        sched->AddJob(updateJob.AsPPTypeParam());
        updateJob.SetFunction((void*)&::FUN_00f96d20, f8a8);
        updateJob->flag = 1;

        ns::PLRef pl2;
        ns::PLRef pl1;
        if (!ns::GetPropList(pm, keyB.mInstance, keyB.mGroup, pl1.AsPPTypeParam()))
        {
            pl1 = new ("Terrain/PlanetImpostor/ImpostorPropertyList", 0, 0, 0, 0) ns::cPropertyList_s00fa_86c0("PlanetImpostor");
            if (ns::GetPropList(pm, 0x752f1cd8, ns::g_impostorParentGroup, pl2.AsPPTypeParam()))
                pl1.p->SetParent(pl2.p);
            ns::SetPropList(pm, pl1.p, keyB.mInstance, keyB.mGroup);
        }

        ns::JobRef job;
        ns::RefVec8850 v;
        {
            ns::MeshHolder tmp(builder.p->GetMesh());
            v.PushBack(tmp);
        }
        ns::GetModelAsGameMeshes(job.AsPPTypeParam(), &v, keyB.mInstance, keyB.mGroup, mi.p, 0, pl1, 0, 0, SP_GetSaveArea(0x11ac1ac), 0, updateJob);

        builder = ns::NewMeshBuilder();
        BuildImpostorMesh(builder.p, L"planetAtmoImpostor", 1.2f, false);

        ns::PLRef pl3;
        if (!ns::GetPropList(pm, keyA.mInstance, keyA.mGroup, pl3.AsPPTypeParam()))
        {
            pl3 = new ("Terrain/PlanetImpostor/ImpostorPropertyList", 0, 0, 0, 0) ns::cPropertyList_s00fa_86c0("PlanetImpostorAtmosphere");
            pl3.p->SetParent(pl2.p);
            ns::SetPropList(pm, pl3.p, keyA.mInstance, keyA.mGroup);
        }

        ns::cMITextureSet_s00fa_86c0* ts2 = new ("Terrain/Sphere/cMITextureSet", 0, 0, 0, 0) ns::cMITextureSet_s00fa_86c0();
        ts2->InsertResource(0, res3);
        ts2->setSlotU0(0, 3); ts2->setSlotU1(0, 2); ts2->setSlotV0(0, 2);

        ns::RCPtr<ns::cMaterialInfo_s00fa_86c0> mi2(new ("Terrain/Sphere/cMaterialInfo", 0, 0, 0, 0) ns::cMaterialInfo_s00fa_86c0());
        mi2.p->PushBack(ts2);

        ns::JobRef job2;
        ns::RefVec8850 v2;
        {
            ns::MeshHolder tmp(builder.p->GetMesh());
            v2.PushBack(tmp);
        }
        ns::GetModelAsGameMeshes(job2.AsPPTypeParam(), &v2, keyA.mInstance, keyA.mGroup, mi2.p, 0, pl3, 0, 0, SP_GetSaveArea(0x11ac1ac), 0, updateJob);

        if (job.p && job2.p)
        {
            job.p->Queue();
            job2.p->Queue();
            updateJob->Queue();
        }
    }
}
// ---- items of slice s00fa86c0 (GenerateImpostorUpdate) end

// @ 0x00fa9040
bool GetPropertyTransforms(cProperty_s00fa_86c0* property, void* context, uint16_t id, TransformVec& out)
{
    if (property != 0 && property->v24(context, &property) &&
        property->mId == id && (property->mFlags & 0x10) != 0) {
        int count;
        const cSPTransform_s00fa_86c0* src;
        if ((property->mFlags & 0x30) != 0) {
            count = property->mCount;
        } else {
            count = (property->mId != 0);
        }
        if ((property->mFlags & 0x30) != 0) {
            src = (const cSPTransform_s00fa_86c0*)*(void**)property;   // the value's leading dword
        } else {
            src = (property->mId != 0) ? (const cSPTransform_s00fa_86c0*)property : 0;
        }
        out.resize(count);
        FUN_00f339d0(src, src + count, out.mpBegin);
        return true;
    }
    return false;
}

// @ 0x00fa90e0
ResponseCurve& ResponseCurve::Assign(const ResponseCurve& other)
{
    if (this != &other) {
        Rec20_s00fa_86c0* first = mpBegin;
        Rec20_s00fa_86c0* last = mpEnd;
        FUN_00951bf0_s00fa_86c0(last, mpEnd, first);
        mpEnd -= (last - first);
        AssignTag tag;
        DoAssignTagged(other.mpBegin, other.mpEnd, tag);
    }
    return *this;
}

// @ 0x00fa9140
int cTerrainSphere_s00fa_86c0::CreateDecal(int a, int b, int c, float d)
{
    if (mDecalManager)
        return mDecalManager->CreateDecal(a, b, c, d);
    return 0;
}

struct il2c_gm0_s00fa9170 { int m(unsigned int); };
typedef int (il2c_gm0_s00fa9170::*il2c_gp0_s00fa9170)(unsigned int);
struct il2c_bi_ffff_s00fa9170 { float m0; float m1; float m2; float m3; __forceinline il2c_bi_ffff_s00fa9170(const float& p0, const float& p1, const float& p2, const float& p3) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; } il2c_bi_ffff_s00fa9170(const il2c_bi_ffff_s00fa9170&); };
extern "C" unsigned char g_016ca5b0[];
extern "C" unsigned char g_016ca5b4[];
extern "C" unsigned char g_016ca5b8[];
extern "C" unsigned char g_016ca5bc[];
extern "C" unsigned char g_016ca5c0[];
extern "C" void __cdecl FUN_00f8b2b0(unsigned int, unsigned int, unsigned int, float, float, float, il2c_bi_ffff_s00fa9170);
// @ 0x00fa9170
void cTerrainSphere_s00fa_86c0::DoDeferredUpdate()
{
    int t1038 = (int)this;
    int t1008 = (int)(((il2c_gm0_s00fa9170*)this)->*(*(il2c_gp0_s00fa9170*)&(*(int*)((char*)(((int)(*(int*)t1038))) + 76))))((unsigned int)(1));
    if ((unsigned char)t1008 != (unsigned char)0) {
        if (((unsigned char)((unsigned char)(*(unsigned char*)g_016ca5c0) & (unsigned char)1)) == (unsigned char)0) {
            *(int*)g_016ca5c0 = (int)((int)(*(int*)g_016ca5c0) | 1);
            *(float*)g_016ca5b0 = (float)0;
            *(float*)g_016ca5b4 = (float)0;
            *(float*)g_016ca5b8 = 1.0f;
            *(float*)g_016ca5bc = 1.0f;
        }
        int t1014 = *(int*)&mConfig;
        int t1016 = *(int*)((char*)t1014 + 12);
        int t1017 = *(int*)((char*)t1014 + 8);
        float v_l16 = *(float*)((char*)t1014 + 52);
        unsigned char t1019 = 0;
        int t1020 = 0;
        float v_l20 = *(float*)((char*)t1014 + 56);
        int t1021 = t1038 + 2088;
        do {
            float t1022 = *(float*)((char*)t1021 - 8);
            float t1023 = *(float*)t1021;
            if (!(t1022 == t1023)) {
                float t1025 = *(float*)((char*)t1021 - 4);
                float t1026 = *(float*)((char*)t1021 + 4);
                if (!(t1025 == t1026)) {
                    if (t1023 > *(float*)g_016ca5b0) {
                        if (*(float*)g_016ca5b8 > t1022) {
                            if (t1026 > *(float*)g_016ca5b4) {
                                if (*(float*)g_016ca5bc > t1025) {
                                    t1019 = 1;
                                    FUN_00f8b2b0(t1017, t1016, t1020, v_l16, v_l20, (float)((((*(volatile unsigned int*)((char*)t1017 + 8)) * 0.0009765625f) * 50.0f)), (il2c_bi_ffff_s00fa9170(t1022, *(float*)((char*)t1021 - 4), *(float*)t1021, *(float*)((char*)t1021 + 4))));
                                    t1016 = t1016;
                                }
                            }
                        }
                    }
                }
            }
            t1020 = t1020 + 1;
            t1021 = t1021 + 16;
        } while (t1020 < 6);
        if (t1019 != 0) {
            ((SP::cTerrainMap<unsigned int>*)t1016)->BlendMapEdges();
        }
        ((Cls*)t1038)->BuildTerrain((const float*)(t1038 + 2080));
    }
}

// @ 0x00fa9300
inline SlotMessageRef::~SlotMessageRef()
{
    if (mpObject)
        ((MessageInterface_00fa0560*)mpObject)->Release();
}

bool TerrainSphereHandler::HandleMessage(uint32_t msgId, SlotMessage* msg)
{
    if (g_pTerrainSphere_s00fa_9300 == 0)
        return false;
    switch (msgId) {
    case 0x44edd9c:
        mState = 1;
        return true;
    case 0x44edd9a:
        mState = -1;
        break;
    case 0x3d5bf9a:
        if (mpImpostorJob != 0 && (TerrainEditor_s00fa_9300()->IsModeA() || TerrainEditor_s00fa_9300()->IsModeB())) {
            Sphere()->GenerateImpostorUpdate((void*)msg->mData08, (void*)msg->mData10);
            return true;
        }
        mState = -1;
        break;
    case 0x87d5f9bf: {
        if (mBackgroundJob) {
            cJob* const job = mBackgroundJob;
            mBackgroundJob = 0;
            job->Release();
        }
        mF368 = 0;
        if (mState != 0)
            return false;
        const uint32_t generation = msg->mData10;
        if (generation != (uint32_t)g_TerrainInitCount)
            return false;
        if ((cTerrainSphere_s00fa_9300*)msg->mData08 != Sphere())
            return false;
        if (mpPlanet == 0)
            return false;

        const float f = mpPlanet->mF34 * kPi * 0.5f;
        int count = 0;
        for (int i = 0; i < 6; i++) {
            if (((const RectF*)&mFaceRect[i])->Equal())
                ++count;
        }
        for (int i = 0; i < 6; i++) {
            Vec4& rect = mFaceRect[i];   // left, top, right, bottom
            if (Sphere()->FaceVisible(1)) {
                // Top, bottom and right are read here through a pointer and a reference of their own,
                // so the emptiness test further down reads them from the rectangle again.
                const float* const top = &rect.y;   // top and, two floats on, bottom
                const float& right = rect.z;
                const float width = right - rect.x;
                const float height = top[2] - top[0];
                const Vector2 center = { (rect.x + right) * 0.5f, (top[0] + top[2]) * 0.5f };
                const float u = center.x * 2.0f - 1.0f, w = center.y * 2.0f - 1.0f;
                const unsigned char* const perm = &kFacePerm[(i >> 1) * 4];
                const float inv = 1.0f / sqrtf(u * u + w * w + 1.0f);
                const float s = (i & 1) ? -inv : inv;
                float direction[3];
                direction[perm[0]] = s * u;
                direction[perm[1]] = inv * w;
                direction[perm[2]] = s;
                const float size = sqrtf(width * width + height * height) * f * 0.5f;
                if (rect.x != rect.z && rect.y != rect.w) {
                    Sphere()->PinModelsToTerrain();
                    SlotMessageRef message;
                    if (size > 0.0f) {
                        SlotMessage* const m = (SlotMessage*)operator new(0x40, "App", 0, 0, 0, 0);
                        message.Set(m ? m->Construct(0) : 0);
                        message->mMessageId = 0x182c582;
                        *(float*)&message->mData08 = direction[0];
                        *(float*)&message->mData10 = direction[1];
                        *(float*)&message->mData18 = direction[2];
                        *(float*)&message->mData20 = size;
                        *(uint64_t*)&message->mData28 = ((uint64_t)count << 32) | generation;
                        MessageServer_s00fa_9300()->Post4(0x182c582, message.mpObject, 0, 0);
                    }
                    Sphere()->FaceSub0(i, &rect);
                    Sphere()->FaceSub1(i, &rect);
                    Sphere()->FaceSub2(i, &rect);
                }
            }
            Sphere()->mRectB[i].x = 0.0f;
            Sphere()->mRectB[i].y = 0.0f;
            Sphere()->mRectB[i].z = 1.0f;
            Sphere()->mRectB[i].w = 1.0f;
            rect.x = 0.0f;
            rect.y = 0.0f;
            rect.z = 0.0f;
            rect.w = 0.0f;
        }
        Sphere()->FaceBegin(1);
        return true;
    }
    }
    return false;
}

// @ 0x00fa96d0
void cTerrainSphere_s00fa_9300::SetModels()
{    if (mpDefinition == 0)
        return;
    Key_s00fa_9300* keys;
    GetPropertyAsKeyArray(mpDefinition, 0x3a90c57, (uint32_t*)&mNumModels, &keys);
    KeyVec* kv = (KeyVec*)((char*)this + 0x7b0);
    kv->resize(mNumModels);
    ((XformVec*)((char*)this + 0x7c4))->resize(mNumModels);
    {
        uint32_t count = mNumModels;
        Key_s00fa_9300* end = keys + count;
        Key_s00fa_9300* src = keys;
        Key_s00fa_9300* dest = kv->mpBegin;
        while (src != end) {
            dest->instance = src->instance;
            dest->type = src->type;
            dest->group = src->group;
            ++src;
            ++dest;
        }
    }
    uint32_t n = mNumModels;
    cSPTransform_s00fa_9300* xf;
    GetPropertyAsTransformArray(mpDefinition, 0x3a90c5f, &n, &xf);
    CopyTransforms(xf, xf + mNumModels, ((XformVec*)((char*)this + 0x7c4))->mpBegin);}

// @ 0x00fa9790
bool cTerrainBackgroundMapJob::Update(int a)
{
    (void)a;
    mpSphere->FinishBackgroundMap();
    MessagePtr_00fa0560 message(new ("Terrain/Sphere/kMessageEndBackgroundMapGeneration", 0, 0, 0, 0) SlotMessage_00fa0560());
    message->mData[10] = 0x87d5f9bf;
    message->mData[0] = (uint32_t)mpSphere;
    message->mData[2] = mF10;
    MessageServer_s00fa_9300()->Post4(0x87d5f9bf, message.p, 0, 0);
    return true;
}

// @ 0x00fa9840
Blob110::Blob110(const Blob110& o)
{
    mpInline = mBuffer;
    mpEnd = mBuffer;
    mpBegin = mBuffer;
    mpCapacity = mpBegin + 7;
    AssignRange(o.mpBegin, o.mpEnd, Tag());
    mU = o.mU;
    mB0 = o.mB0;
    mB4 = o.mB4;
    mB8 = o.mB8;
    mBC = o.mBC;
    float* t = (float*)&mTail;
    const float* s = (const float*)&o.mTail;
    t[0] = s[0];   t[1] = s[1];   t[2] = s[2];   t[3] = s[3];   t[4] = s[4];
    t[5] = s[5];   t[6] = s[6];   t[7] = s[7];   t[8] = s[8];   t[9] = s[9];
    t[10] = s[10]; t[11] = s[11]; t[12] = s[12]; t[13] = s[13]; t[14] = s[14];
    t[15] = s[15]; t[16] = s[16]; t[17] = s[17]; t[18] = s[18]; t[19] = s[19];
}

// @ 0x00fa99c0
Blob110& Blob110::operator=(const Blob110& o)
{
    AssignFrom(o);
    mU.a = o.mU.a;
    mU.b = o.mU.b;
    mU.c = o.mU.c;
    mB0 = o.mB0;
    mB4 = o.mB4;
    mB8 = o.mB8;
    mBC = o.mBC;
    mTail.d[0] = o.mTail.d[0];
    mTail.d[1] = o.mTail.d[1];
    mTail.d[2] = o.mTail.d[2];
    mTail.d[3] = o.mTail.d[3];
    mTail.d[4] = o.mTail.d[4];
    mTail.d[5] = o.mTail.d[5];
    mTail.d[6] = o.mTail.d[6];
    mTail.d[7] = o.mTail.d[7];
    mTail.d[8] = o.mTail.d[8];
    mTail.d[9] = o.mTail.d[9];
    mTail.d[10] = o.mTail.d[10];
    mTail.d[11] = o.mTail.d[11];
    mTail.d[12] = o.mTail.d[12];
    mTail.d[13] = o.mTail.d[13];
    mTail.d[14] = o.mTail.d[14];
    mTail.s = o.mTail.s;
    return *this;
}

struct MessageData_00fa9b50 {
    unsigned int mData[12];
    MessageData_00fa9b50() { mData[10] = 0; }
};
struct AtomicInt_00fa9b50 {
    volatile long mnValue;
    AtomicInt_00fa9b50(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00fa9b50 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00fa9b50 mnRefCount;   // +0x04
    MessageInterface_00fa9b50() : mnRefCount(0) {}
};
struct SlotMessage_00fa9b50 : MessageData_00fa9b50, MessageInterface_00fa9b50 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00fa9b50() : mField38(0) {}
    virtual void Slot0();
};
inline void* operator new(size_t, SlotMessage_00fa9b50* where) { return where; }
struct Rect_00fa9b50 {
    float mLeft, mTop, mRight, mBottom;
    Rect_00fa9b50(float left, float top, float right, float bottom) : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
    Rect_00fa9b50(const Rect_00fa9b50& other) : mLeft(other.mLeft), mTop(other.mTop), mRight(other.mRight), mBottom(other.mBottom) {}
    Rect_00fa9b50& operator=(const Rect_00fa9b50& other)
    {
        mLeft = other.mLeft;
        mTop = other.mTop;
        mRight = other.mRight;
        mBottom = other.mBottom;
        return *this;
    }
};
// @ 0x00fa9b50
void cTerrainSphere_s00fa_9300::ResetQuadsCaller()
{
    mF370 = 1;
    ResetFaceState(-1);
    FaceState(7);
    *(uint8_t*)((char*)this + 0x368 + mF36C) = 0;
    mF36C = 1 - mF36C;
    for (int i = 0; i < 6; i++) {
        Rect_00fa9b50 rect((const Rect_00fa9b50&)mVec[i + mF36C * 6]);
        (Rect_00fa9b50&)mFaceRect[i] = rect;
        mQuadsA[i]->FaceSubA(i, (Vec4*)&rect);
        mQuadsA[i]->FaceSubB(i, (Vec4*)&rect);
    }
    ResetQuads();
    mF33D = 0;
    FinishBackgroundMap();
    Rect_00fa9b50 whole(0.0f, 0.0f, 1.0f, 1.0f);
    for (int i = 0; i < 6; i++)
        mQuadsA[i]->FaceSubC(i, (Vec4*)&whole);
    void* const memory = operator new(sizeof(SlotMessage_00fa9b50), "App", 0, 0, 0, 0);
    SlotMessage_00fa9b50* const message = memory ? new ((SlotMessage_00fa9b50*)memory) SlotMessage_00fa9b50() : 0;
    if (message)
        message->AddRef();
    message->mData[10] = 0x87d5f9bf;
    message->mData[0] = (uint32_t)this;
    message->mData[2] = (uint32_t)g_TerrainInitCount;
    if (mF880) {
        MessageServer_s00fa_9300()->Post3(0x87d5f9bf, (SlotMessage*)message, 0);
        message->Release();
    } else {
        MessageServer_s00fa_9300()->Post4(0x87d5f9bf, (SlotMessage*)message, 0, 0);
        message->Release();
    }
}

// @ 0x00fa9d20
void cTerrainSphere_s00fa_9d20::SetDefinition(PropList* def)
{
    mpDefinition = def;
    Key_s00fa_9d20 key = *(const Key_s00fa_9d20*)((const char*)def + 8);
    key.type = 0x11989b7;
    mKey = key;

    ClearModels();
    mRelevelC.clear();
    mRelevelA.clear();
    mRelevelB.clear();
    mCamOffsetY = 0;

    if (mpDefinition) {
        SetModels();
        KeyVector keys;
        XformVector xf;
        ReadKeyArray(mpDefinition, 0x3ad5568, 0x20, &keys);
        ReadTransformArray(mpDefinition, 0x3ad5569, 0x38, &xf);
        for (uint32_t i = 0, n = keys.mEnd - keys.mBegin; i < n; ++i) {
            const cSPTransform_s00fa_9d20& t = xf.mBegin[i];
            const Key_s00fa_9d20& k = keys.mBegin[i];
            mRelevelC.push_back(cRelevel(t, k));
        }
        keys.erase(keys.mBegin, keys.mEnd);
        xf.mEnd -= xf.mEnd - xf.mBegin;

        ReadKeyArray(mpDefinition, 0x43b29e1, 0x20, &keys);
        ReadTransformArray(mpDefinition, 0x43b29e2, 0x38, &xf);
        for (uint32_t i = 0, n = keys.mEnd - keys.mBegin; i < n; ++i) {
            PropListRef list;
            const cSPTransform_s00fa_9d20& t = xf.mBegin[i];
            const Key_s00fa_9d20& k = keys.mBegin[i];
            if (PropertyManager()->GetPropertyList(k.instance, k.group, list.AsPP())) {
                bool city;
                if (GetTyped(list.p, 0xc5ae63ed, 1, city) && city) {
                    mRelevelB.push_back(cRelevel(k, t, 1));
                } else {
                    mRelevelA.push_back(cRelevel(t, k));
                }
            }
        }

        GetTyped(mpDefinition, 0x3ad556a, 10, mCamOffsetY);

        cSPVector3 v;
        if (GetPropertyAsVector3(mpDefinition, 0x3a23f98, v)) {
            if (!mpStateMgr->HasWaterSettings())
                mpStateMgr->SetWaterSettings(v.z, v.y, 0);
        }
        if (GetPropertyAsVector3(mpDefinition, 0x3a23f9a, v)) {
            SetTile(v);
        } else if (GetPropertyAsVector3(mpDefinition, 0x3a23f99, v)) {
            SetTile(v);
        }
        uint32_t scale;
        if (GetTyped(mpDefinition, 0x536250c, 10, scale))
            mpStateMgr->SetScaleA(scale);
        if (GetTyped(mpDefinition, 0x536250d, 10, scale))
            mpStateMgr->SetScaleB(scale);
        Vector2 v2;
        if (GetPropertyAsVector2(mpDefinition, 0x536250e, v2))
            mpStateMgr->SetVec2(&v2);
        bool flag = false;
        GetTyped(mpDefinition, 0x5408a6c, 1, flag);
        flag &= sAppProperties_s00fa_9d20->GetDescription(0x5408a93);
        const bool& value = flag;
        SetFlagE0(value);
    }
    mpStateMgr->UpdateFromDefinition(def);
}

// @ 0x00faa5c0
void cTerrainSphere_s00fa_a5c0::SaveModifications()
{
    if (mSink) {
        KeyVector_s00fa_a5c0 keys;
        XformVector_s00fa_a5c0 xf;
        keys.Reserve(mRelevelC.size());
        xf.Reserve(mRelevelC.size());
        AppendRelevels(keys, xf, mRelevelC);
        Variant_s00fa_a5c0 vKeys;
        vKeys.Set(0x20, 0x98, keys.mBegin, 0xc, keys.mEnd - keys.mBegin);
        Variant_s00fa_a5c0 vXf;
        int nXf = xf.mEnd - xf.mBegin;
        vXf.Set(0x38, 0x98, xf.mBegin, 0x38, nXf);
        mSink->SetProperty(0x3ad5568, &vKeys);
        mSink->SetProperty(0x3ad5569, &vXf);
        keys.erase(keys.mBegin, keys.mEnd);
        xf.mEnd = xf.mEnd - nXf;

        keys.Reserve(mRelevelB.size() + mRelevelA.size());
        xf.Reserve(mRelevelA.size() + mRelevelB.size());
        AppendRelevels(keys, xf, mRelevelA);
        AppendRelevels(keys, xf, mRelevelB);
        Variant_s00fa_a5c0 vKeys2;
        vKeys2.Set(0x20, 0x98, keys.mBegin, 0xc, keys.mEnd - keys.mBegin);
        Variant_s00fa_a5c0 vXf2;
        vXf2.Set(0x38, 0x98, xf.mBegin, 0x38, xf.mEnd - xf.mBegin);
        mSink->SetProperty(0x43b29e1, &vKeys2);
        mSink->SetProperty(0x43b29e2, &vXf2);
        SetModels();
    }
}

struct R_s00faacd0 {
    static int __cdecl FUN_00f473a0(...);
};
struct C_00fa9830_00fa9790; void FUN_00fa9830(int, C_00fa9830_00fa9790*);
struct il2c_vc0_s00faacd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int);
};
struct il2c_vc1_s00faacd0 {
    virtual void s0();
};
struct il2c_vc2_s00faacd0 {
    virtual void s0(); virtual void s1();
};
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f1ab0[];
extern "C" unsigned char g_014188c0[];
extern "C" unsigned char g_014906ec[];
extern "C" unsigned char g_0149100c[];
extern "C" unsigned char g_016c9e64[];
struct C_0068f9b0_s00faacd0 { void FUN_0068f9b0(unsigned int); };
// @ 0x00faacd0
bool __cdecl CreateTerrainMapJob(cTerrainSphere_s00fa_a5c0* unused, cJob_s00fa_a5c0** out)
{
    int t1022;
    if ((unsigned char)((int)((il2c_vc0_s00faacd0*)(int)SP::GetJobManager())->s4((int)out)) != (unsigned char)0) {
        int t1013 = (int)operator new[](20, (char const *)g_0149100c, 0, 0, (char const *)0, 0);
        if (t1013 != 0) {
            *(volatile int*)t1013 = (int)g_013f1ab0;
            int* vp1 = (int*)((char*)t1013 + 4);
            *vp1 = (int)g_013ef094;
            _InterlockedExchange((long volatile*)(((int)(t1013 + 8))), (long)(0));
            *(int*)((char*)t1013 + 12) = (int)unused;
            *(int*)t1013 = (int)g_014906ec;
            int* vp2 = (int*)((char*)t1013 + 4);
            *vp2 = (int)g_014188c0;
            *(int*)((char*)t1013 + 16) = (int)(((int)((int)(*(int*)g_016c9e64))));
            (*(int*)t1013);
            t1022 = t1013;
        } else {
            t1022 = 0;
        }
        if (t1022 != 0) {
            ((il2c_vc1_s00faacd0*)t1013)->s0();
        }
        ((C_0068f9b0_s00faacd0*)(((int)(*(int*)(char*)out))))->FUN_0068f9b0(t1022);
        int t1032 = *(int*)(char*)out;
        *(int*)t1032 = (int)((int)&FUN_00fa9830);
        *(int*)((char*)t1032 + 4) = t1022;
        *(int*)((char*)(((int)(*(int*)(char*)out))) + 24) = (int)((-2147483648));
        if (t1022 != 0) {
            ((il2c_vc2_s00faacd0*)t1022)->s1();
        }
        return true;
    }
    return false;
}

typedef void (cTS142::*SetEditStateFn)(int a, int b, bool flag, uint8_t f5, float f6);
// @ 0x00faad80
void cTerrainSphere_s00fa_a5c0::UpdatePostCamera(int arg1, int arg2)
{
    if (mFieldA48 != 0) {
        if (mFieldA48 > 0 && --mFieldA48 == 0) {
            v80();
            const int a = NoData_00f9b8c0();
            const int b = NoData_00f9b8c0();
            (((cTS142*)this)->*(SetEditStateFn)&cTS142::FUN_00f9b8c0)(a, b, mFieldFC != 0, 0, 10.0f);
        }
        return;
    }
    if (mFieldFC != 0)
        return;

    if (mField360 != mConfig->m34 ||
        mField364 != mConfig->m3c * mConfig->m38 ||
        mEffectSurfacesNeedUpdate != 0) {
        UpdateEffectSurfaces();
        float extent = mConfig->m3c * mConfig->m38 + mConfig->m34;
        cSPVector2 range = mConfig->m50;
        const float& radius = (extent > range.x) ? extent : range.x;
        ModelManager_s00fa_a5c0()->v1c(0x3fbae24)->v15c(0, gTerrainZeroVec, radius);
    }

    cTerrainSphere_s00fa_a5c0* base = (cTerrainSphere_s00fa_a5c0*)((char*)this - mField36c);
    mFlag33d = (mFlag33d != 0 || (base->mFlag369 & 7) != 0) ? 1 : 0;
    v10();
    g16c9e7c[0] = 0;
    g16c9e7c[1] = 0;
    g16c9e7c[2] = 0;
    cTerrainStateMgr_s00fbf570* stateMgr = mField20c;
    ++mCounter114;
    if (stateMgr != 0)
        (stateMgr->*(StateMgrUpdateFn)&cTerrainStateMgr_s00fbf570::Update)((cCamera_s00fbf570*)arg1, 100.0f, (mField1d0 != 4) ? mField1d0 : 0);

    if (mFlag33d != 0 && mFlag370 == 0 && vd8()) {
        FUN_00f96370();
        for (int i = 0; i < 6; ++i) {
            QuadRect rect(mRects[mField36c][i]);
            mRegions[i] = rect;
            if (v4c(8)) {
                rect.x0 = 0.0f;
                rect.y0 = 0.0f;
                rect.x1 = 1.0f;
                rect.y1 = 1.0f;
            }
            mQuads[i]->TraverseSubdivided(i, &rect.x0);
            mQuads[i]->MarkVerticesDirty(i, &rect.x0);
            mQuads[i]->MarkIndicesDirty(i, &rect.x0);
        }
        FUN_00f96f90();
        mFlag370 = 1;
        CreateTerrainMapJob(this, mJob.AsPPTypeParam());
        mJob->GetStatus();
        mFlag33d = 0;
    }

    FUN_00f9ba40(arg1);
    {
        float dist = sqrtf(mCenterX * mCenterX + mCenterY * mCenterY + mCenterZ * mCenterZ) - mConfig->m34;
        mFlag110 = (dist < (mConfig->m40 + mConfig->m3c) * mConfig->m38 - 1.0f) ? 1 : 0;
    }
    UpdateQuadsPostCamera(arg1);
    cTerrainSphereRegion* region = mField210;
    if (region)
        region->FUN_00fc7b30(arg2);
}

// @ 0x00fab230
void cQuadVec::Append()
{
    if (mEnd < mCap) {
        cQuadElem* p = mEnd++;
        ::new (p) cQuadElem();
    } else {
        cQuadElem tmp;
        DoInsertValue(mEnd, tmp);
    }
}

// @ 0x00fab2b0
namespace SP {
// A corner scaled to unit length.
struct cUnitCorner
{
    float x, y, z;
    __forceinline cUnitCorner(float cx, float cy, float cz) { x = cx; y = cy; z = cz; }
    __forceinline operator const cSPVector3&() const { return reinterpret_cast<const cSPVector3&>(x); }
};
static __forceinline cUnitCorner UnitCorner(const cSPVector3& v)
{
    // The inner parentheses matter: /fp:fast sums the squares in another order without them.
    const float inv = (float)(1.0f / sqrtf((v.x * v.x + v.y * v.y + v.z * v.z)));
    cSPVector3 r;
    r.x = v.x;
    r.x *= inv;
    r.y = v.y;
    r.y *= inv;
    r.z = v.z;
    r.z *= inv;
    return cUnitCorner(r.x, r.y, r.z);
}
static __declspec(noinline) void AddRibbonQuad(cRibbonPolyList* lists, const cSPVector3* pos, const cSPTexCoord* tc, const float* alpha, const cRibbonPolyInfo* info)
{
    cCubeMapCoord_s00fa_b2b0 c0 = ToCubeMapCoord(pos[0]);
    cCubeMapCoord_s00fa_b2b0 c1 = ToCubeMapCoord(pos[1]);
    cCubeMapCoord_s00fa_b2b0 c2 = ToCubeMapCoord(pos[2]);
    cCubeMapCoord_s00fa_b2b0 c3 = ToCubeMapCoord(pos[3]);

    if (c0.face == c1.face && c0.face == c2.face && c0.face == c3.face)
    {
        cRibbonPolyList& list = lists[c0.face];
        list.push_back();
        cRibbonFacePoly& poly = list.back();
        poly.resize(4);
        poly[0].mPos = c0.uv;
        poly[0].mTC = tc[0];
        poly[0].mAlpha = alpha[0];
        poly[1].mPos = c1.uv;
        poly[1].mTC = tc[1];
        poly[1].mAlpha = alpha[1];
        poly[2].mPos = c2.uv;
        poly[2].mTC = tc[2];
        poly[2].mAlpha = alpha[2];
        poly[3].mPos = c3.uv;
        poly[3].mTC = tc[3];
        poly[3].mAlpha = alpha[3];
        poly.mInfo = *info;
        poly.ComputeBounds();
        poly.BuildPatch();
        return;
    }

    int face = 0;
    cRibbonPolyList* list = lists;
    for (; face < 6; ++face, ++list)
    {
        cBrushVertex verts[16];
        int numVerts = 4;
        verts[0].mPosition = UnitCorner(pos[0]);
        verts[0].mUV = tc[0];
        verts[0].mIntensity = alpha[0];
        verts[1].mPosition = UnitCorner(pos[1]);
        verts[1].mUV = tc[1];
        verts[1].mIntensity = alpha[1];
        verts[2].mPosition = UnitCorner(pos[2]);
        verts[2].mUV = tc[2];
        verts[2].mIntensity = alpha[2];
        verts[3].mPosition = UnitCorner(pos[3]);
        verts[3].mUV = tc[3];
        verts[3].mIntensity = alpha[3];

        for (int i = 0; i < 4; ++i)
        {
            if (numVerts == 0)
                break;
            ClipBrushPoly(verts, &numVerts, &gCubeFacePlanes[face][i]);
        }

        if (numVerts > 2)
        {
            list->push_back();
            cRibbonFacePoly& poly = list->back();
            poly.resize(numVerts);

            const uint8_t* axes = gCubeFaceAxes[face >> 1];
            float sign = (face & 1) ? -1.0f : 1.0f;
            float flip[3];
            flip[0] = sign;
            flip[1] = 1.0f;
            flip[2] = sign;
            const int a0 = axes[0];
            const int a1 = axes[1];
            const int a2 = axes[2];
            const struct { float x, y, z; } scale = { flip[axes[0]], flip[axes[1]], flip[axes[2]] };

            cSPVector3 p;
            for (int j = 0; j < numVerts; ++j)
            {
                const float* from = &verts[j].mPosition.x;
                float& pU = p[a0];
                float& pV = p[a1];
                float& pW = p[a2];
                pU = scale.x * *from++;
                pV = scale.y * *from++;
                pW = scale.z * *from++;
                cSPVector2_s00fa_b2b0& to = poly[j].mPos;
                to.x = (p[0] / p[2] + 1.0f) * 0.5f;
                to.y = (p[1] / p[2] + 1.0f) * 0.5f;
                poly[j].mTC = verts[j].mUV;
                poly[j].mAlpha = verts[j].mIntensity;
            }
            poly.mInfo = *info;
            poly.ComputeBounds();
            poly.BuildPatch();
        }
    }
}
}  // namespace SP

// @ 0x00fabd60
namespace SP {
void cRibbonBuilder::BuildRibbon(int ribbonID, cRibbonPath* path)
{
    cLocalPolyList lists[6];
    float runLen = 0.0f;
    int count = (int)(path->mpEnd - path->mpBegin);
    float prevCx = 0, prevCy = 0, prevCz = 0, prevOx = 0, prevOy = 0, prevOz = 0;

    for (int i = 0; i < count; ++i)
    {
        const cRibbonPathPoint* p = &path->mpBegin[i];
        const cRibbonPathPoint* pv = (i != 0) ? p - 1 : p;
        const cRibbonPathPoint* nx = (i != count - 1) ? p + 1 : p;

        float pvX = p->z * pv->y - p->y * pv->z;
        float pvY = p->x * pv->z - p->z * pv->x;
        float pvZ = p->y * pv->x - p->x * pv->y;
        float s0 = 1.0f / sqrtf(pvX * pvX + pvZ * pvZ + pvY * pvY + 1e-08f);
        float n0x = s0 * pvX;
        float n0y = pvY * s0;
        float n0z = pvZ * s0;

        float nxX = p->y * nx->z - p->z * nx->y;
        float nxY = p->z * nx->x - p->x * nx->z;
        float nxZ = p->x * nx->y - p->y * nx->x;
        float s1 = 1.0f / sqrtf(nxX * nxX + nxY * nxY + nxZ * nxZ + 1e-08f);

        float cosA;
        if (i == 0 || i == count - 1)
        {
            cosA = -1.0f;
        }
        else
        {
            float dnx = nx->x - p->x;
            float dny = nx->y - p->y;
            float dnz = nx->z - p->z;
            float dpx = pv->x - p->x;
            float dpy = pv->y - p->y;
            float dpz = pv->z - p->z;
            cosA = (dpx * dnx + (dpy * dny + dpz * dnz)) /
                   (sqrtf(dpz * dpz + dpy * dpy + dpx * dpx) * sqrtf(dnz * dnz + dny * dny + dnx * dnx));
            if (cosA <= -1.0f) cosA = -1.0f;
            if (cosA >= 0.999f) cosA = 0.999f;
        }

        float bx = s1 * nxX + n0x;
        float by = s1 * nxY + n0y;
        float bz = s1 * nxZ + n0z;

        float sp = 1.0f / sqrtf(p->y * p->y + (p->x * p->x + p->z * p->z));
        float cx = p->x * sp * 500.0f;
        float cy = sp * p->y * 500.0f;
        float cz = sp * p->z * 500.0f;

        float miter = sqrtf(2.0f / (1.0f - cosA));
        float sb = 1.0f / sqrtf(by * by + (bz * bz + bx * bx));
        float ox = sb * bx * miter * 6.0f;
        float oy = by * sb * miter * 6.0f;
        float oz = bz * sb * miter * 6.0f;

        if (i > 0)
        {
            float dx = cx - prevCx;
            float dy = cy - prevCy;
            float dz = cz - prevCz;
            float corners[12];
            corners[0] = prevCx - prevOx;
            corners[1] = prevCy - prevOy;
            corners[2] = prevCz - prevOz;
            corners[3] = prevOx + prevCx;
            corners[4] = prevOy + prevCy;
            corners[5] = prevOz + prevCz;
            corners[6] = ox + cx;
            corners[7] = oy + cy;
            corners[8] = oz + cz;
            corners[9] = cx - ox;
            corners[10] = cy - oy;
            corners[11] = cz - oz;
            float alpha[4];
            alpha[0] = (i == 1) ? 0.0f : 1.0f;
            alpha[1] = (i == 1) ? 0.0f : 1.0f;
            alpha[2] = (i == count - 1) ? 0.0f : 1.0f;
            alpha[3] = (i == count - 1) ? 0.0f : 1.0f;
            float startLen = runLen;
            runLen = sqrtf(dz * dz + (dy * dy + dx * dx)) + runLen;
            cSPTexCoord tc[4];
            tc[0].u = -1.0f; tc[0].v = startLen;
            tc[1].u = 1.0f;  tc[1].v = startLen;
            tc[2].u = 1.0f;  tc[2].v = runLen;
            tc[3].u = -1.0f; tc[3].v = runLen;
            cRibbonPolyInfo info;
            info.mTopV = runLen;
            info.mLengthV = sqrtf((dz * dz + dy * dy) + dx * dx);
            info.mRibbonID = ribbonID;
            AddRibbonQuad((cRibbonPolyList*)lists, (const cSPVector3*)corners, tc, alpha, &info);
        }
        prevCx = cx; prevCy = cy; prevCz = cz;
        prevOx = ox; prevOy = oy; prevOz = oz;
    }

    for (int f = 0; f < 6; ++f)
    {
        if (mFaceQuads[f])
            mFaceQuads[f]->AddRibbonPolys(&lists[f]);
    }
}
}  // namespace SP

// @ 0x00fac5c0
void StrandMesh::Build()
{
    for (int f = 0; f < 6; ++f) {
        if (mFaces[f] != 0) mFaces[f]->Clear();
    }
    FaceBuilder builders[6];
    { FaceBuilder* q = builders; int c = 5; do { q->Init(); ++q; } while (--c >= 0); }

    for (unsigned s = 0; s < (unsigned)StrandCount(); ++s) {
        if (mpStrands[s] == 0) continue;
        int n = (mpStrands[s]->mpEnd - mpStrands[s]->mpBegin);
        float len = 0.0f;
        float prevPos[3], prevOff[3];
        for (int i = 0; i < n; ++i) {
            float scale = mpStrands[s]->mpBegin[i].scale;
            const Point* cur = &mpStrands[s]->mpBegin[i];
            const Point* prv = cur;
            if (i != 0) prv = &mpStrands[s]->mpBegin[i - 1];
            const Point* nxt = cur;
            if (i != n - 1) nxt = &mpStrands[s]->mpBegin[i + 1];

            // normal before the point: prv x cur
            float a0 = prv->y * cur->z - prv->z * cur->y;
            float a2 = prv->x * cur->y - prv->y * cur->x;
            float a1 = prv->z * cur->x - prv->x * cur->z;
            float ia = 1.0f / sqrtf((a1 * a1 + (a2 * a2 + a0 * a0)) + kEps_s00fa_c5c0);
            float na0 = a0 * ia, na1 = a1 * ia, na2 = a2 * ia;
            // normal after the point: cur x nxt
            float b0 = nxt->z * cur->y - nxt->y * cur->z;
            float b1 = nxt->x * cur->z - nxt->z * cur->x;
            float b2 = nxt->y * cur->x - nxt->x * cur->y;
            float ib = 1.0f / sqrtf((b2 * b2 + (b1 * b1 + b0 * b0)) + kEps_s00fa_c5c0);

            float dot;
            if (i == 0 || i == n - 1) {
                dot = -1.0f;
            } else {
                float p0 = prv->x - cur->x, p1 = prv->y - cur->y, p2 = prv->z - cur->z;
                float q0 = nxt->x - cur->x, q1 = nxt->y - cur->y, q2 = nxt->z - cur->z;
                dot = (p0 * q0 + (p1 * q1 + p2 * q2)) /
                      (sqrtf(p0 * p0 + (p1 * p1 + p2 * p2)) * sqrtf((q2 * q2 + q1 * q1) + q0 * q0));
                if (dot <= -1.0f) dot = -1.0f;
                if (0.999f <= dot) dot = 0.999f;
            }

            // miter direction
            float m0 = ib * b0 + na0;
            float m1 = b2 * ib + na2;
            float m2 = b1 * ib + na1;
            float ip = 1.0f / sqrtf(cur->x * cur->x + (cur->y * cur->y + cur->z * cur->z));
            float px = (ip * cur->x) * 500.0f;
            float py = (ip * cur->y) * 500.0f;
            float pz = (ip * cur->z) * 500.0f;
            float k = sqrtf(2.0f / (1.0f - dot));
            float im = 1.0f / sqrtf(m2 * m2 + (m1 * m1 + m0 * m0));
            float ox = (((im * m0) * k) * 6.0f) * scale;
            float oy = (((m2 * im) * k) * 6.0f) * scale;
            float oz = (((m1 * im) * k) * 6.0f) * scale;

            if (i > 0) {
                float pos[12], uv[8], alpha[4], info[3];
                pos[0] = prevPos[0] - prevOff[0];
                pos[1] = prevPos[1] - prevOff[1];
                pos[2] = prevPos[2] - prevOff[2];
                pos[3] = prevOff[0] + prevPos[0];
                pos[4] = prevPos[1] + prevOff[1];
                pos[5] = prevPos[2] + prevOff[2];
                pos[6] = ox + px;
                pos[7] = oy + py;
                pos[8] = oz + pz;
                pos[9] = px - ox;
                pos[10] = py - oy;
                pos[11] = pz - oz;
                float dx = px - prevPos[0], dy = py - prevPos[1], dz = pz - prevPos[2];
                float newLen = sqrtf(dz * dz + dy * dy + dx * dx) + len;
                uv[0] = -1.0f; uv[1] = len;
                uv[2] = 1.0f;  uv[3] = len;
                uv[4] = 1.0f;  uv[5] = newLen;
                uv[6] = -1.0f; uv[7] = newLen;
                alpha[0] = alpha[1] = (i == 1) ? 0.0f : 1.0f;
                alpha[2] = alpha[3] = (i == n - 1) ? 0.0f : 1.0f;
                len = newLen;
                info[0] = len;
                info[1] = sqrtf((dz * dz + dy * dy) + dx * dx);
                ((uint32_t*)info)[2] = s;
                builders[0].AddQuad(pos, uv, alpha, info);
            }
            prevPos[0] = px; prevPos[1] = py; prevPos[2] = pz;
            prevOff[0] = ox; prevOff[1] = oy; prevOff[2] = oz;
        }
    }

    for (int f = 0; f < 6; ++f) {
        if (mFaces[f] != 0) mFaces[f]->Flush(&builders[f]);
    }
    for (int k = 5; k >= 0; --k) builders[k].Destroy();
}

// @ 0x00facef0
uint32_t StrandMesh::AddStrand(Strand* p)
{
    uint32_t index = AllocStrandIndex();
    mpStrands[index] = p;
    BuildRibbon(index, p);
    return index;
}

// @ 0x00facf20
void StrandMesh::RemoveStrand(uint32_t index)
{
    typedef DecalRecord* (__thiscall* LookupFn)(StrandMesh*, uint32_t);
    DecalRecord* p = ((LookupFn)mpVtbl[0xc4 / 4])(this, index);
    if (p != 0) {
        delete p;
        SPVectorU32& freeList = mFree;
        mpStrands[index] = 0;
        const uint32_t freeIndex = index;
        freeList.push_back(freeIndex);
        Build();
    }
}

// @ 0x00facfc0
void DecalHost::AttachDecal()
{
    for (int face = 0; face < 6; ++face)
        mpMesh->mFaces[face]->AddDecal(this);
    mFlags |= 0x10;
}

// @ 0x00fb65b0
template Blob110* eastl::copy_impl::do_copy<Blob110>(Blob110*, Blob110*, Blob110*);

// @ 0x00fb65f0
template Blob110* eastl::copy_backward_impl::do_copy<Blob110>(Blob110*, Blob110*, Blob110*);

// Stand-in spellings of methods this file (or a neighbour) defines under the class named below.
__forceinline void cTerrainSphere::InitFace(int face) { ((cTS142*)this)->FUN_00f9c010(face); }
__forceinline void cTerrainSphere::AddGeometryChangeMessage(int a, int b) { ((GeomMsgOwner*)this)->AddGeometryChangeMessage(a, b); }
__forceinline void SphereChild::FUN_00fa23d0(cTerrainSphereLight* light) { ((cTerrainSphere_s00fa_1bc0*)this)->RemoveListEntry((uint32_t)light); }
__forceinline void cTerrainSphere_s00fa_3860::DrawFootprint(Transform* xform, float z, cImage* img, const Vector2* off, bool flag, float* faceBoxes, void* a3) { ((SP::cTerrainSphere_s00f9_d080*)this)->DrawFootprint(xform, z, img, (const RwVector2*)off, flag, faceBoxes, a3); }
__forceinline cTerrainSphereDecal* cTerrainSphere_s00fa_3860::CreateDecal(void* res, Transform* xform, float z, int layer) { return (cTerrainSphereDecal*)((cTerrainSphere_s00fa_1bc0*)this)->NewDecalLayer((uint32_t)res, (const cSPTransform_s00fa_1bc0*)xform, z, layer); }
__forceinline void cTerrainSphere_s00fa_3860::FUN_00fa29b0(int key) { ((cTerrainSphere_s00fa_1bc0*)this)->ReleaseDecal(key); }
__forceinline void cTerrainSphere_s00fa_3860::FUN_00f9e3a0() { ((cScatterHost*)this)->RebuildEffects(); }
__forceinline void cTerrainSphere_s00fa_3860::RefractionMapRender(void* viewer, void* a3) { ((s00fa2a20::Sphere*)this)->RefractionMapRender((::SP::cViewer*)viewer, *(s00fa2a20::RenderStatistics*)a3); }
__forceinline void cQuad::MarkChild() { s00fb43b0::FUN_00fb5090((int*)this); }
__forceinline void cTerrainSphere_s00fa_5610::ApplyModelFootprint(const void* xform, void* props, void* a3, float* faceBoxes, bool bDecal) { ((cTerrainSphere_s00fa_3860*)this)->ApplyModelFootprint((const Transform*)xform, (cPropertyList*)props, a3, faceBoxes, bDecal); }
__forceinline void cTerrainSphere_s00fa_5610::FUN_00fa3860(void* a, void* b) { ((cTerrainSphere_s00fa_3860*)this)->DrawLayerRTT(a, b); }
__forceinline void cTerrainSphere_s00fa_5610::FUN_00f9df20(void* a, void* b, void* c, void* d) { ((cTerrainSphere7*)this)->UpdateScatterTexture((cScatterViewer*)a, (Raster_s00f9_df20*)b, c, (uint32_t)d); }
__forceinline void O210::Use(Img* h) { RebuildControlMaps(h); }
__forceinline void cTerrainSphere_s00fa_9d20::ClearModels() { ((cTerrainSphere_s00fa_5610*)this)->ClearModels(); }
__forceinline void cTerrainSphere_s00fa_9d20::SetModels() { ((cTerrainSphere_s00fa_9300*)this)->SetModels(); }
__forceinline void cTerrainSphere_s00fa_a5c0::SetModels() { ((cTerrainSphere_s00fa_9300*)this)->SetModels(); }
__forceinline void cTerrainSphere_s00fa_a5c0::UpdateQuadsPostCamera(int arg) { ((cTerrainSphere_s00fa_5610*)this)->UpdateQuadsPostCamera((void*)arg); }
__forceinline void cTerrainSphere_s00fa_a5c0::FUN_00f9ba40(int arg) { ((cTS142*)this)->FUN_00f9ba40((void*)arg); }
__forceinline void cTerrainStateMgr_s00fa_9d20::SetTileRange(float a, float b) { ((cPlanetLike*)this)->SetExtent(a, b); }
__forceinline void cTerrainStateMgr_s00fa_9d20::SetScaleA(uint32_t v) { ((TerrainMgr*)this)->SetScaleA(v); }
__forceinline void cTerrainStateMgr_s00fa_9d20::SetScaleB(uint32_t v) { ((TerrainMgr*)this)->SetScaleB(v); }
__forceinline void cTerrainStateMgr_s00fa_9d20::SetVec2(Vector2* v) { ((TC1*)this)->SetVec2((int*)v); }
__forceinline void cTerrainSphereRegion::FUN_00fc7b30(int arg) { ((SP::cWeatherManager*)this)->Update(arg); }
__forceinline void SP::cRibbonPolyList::push_back() { ((cQuadVec*)this)->Append(); }
__forceinline void SP::cRibbonPolyList_s00fa_bd60::push_back() { ((cQuadVec*)this)->Append(); }
__forceinline float ViewFrame::GetF() { return ((StateObj_s00fb_8a00*)this)->GetF(); }
__forceinline float StateObj::GetF() { return ((StateObj_s00fb_8a00*)this)->GetF(); }
__forceinline void Terrain::UpdateScatterTexture(int face, Raster_s00f9_df20* dst, const void* data, uint32_t arg) { ((SP::cTerrainSphere_s00f9_d080*)this)->UpdateScatterTexture(face, dst, *(const Vector3*)data, (void*)arg); }
__forceinline void cTerrainSphere7::UpdateScatterTexture(int face, Raster_s00f9_df20* pRaster, const void* pData, uint32_t arg) { ((SP::cTerrainSphere_s00f9_d080*)this)->UpdateScatterTexture(face, pRaster, *(const Vector3*)pData, (void*)arg); }
__forceinline int cDecalManager::CreateDecal(int a, int b, int c, float d) { return (int)((cTerrainSphere_s00fa_6480*)this)->CreateDecal(a, (void*)b, (void*)c, d); }
__forceinline void cTerrainSphere_s00fa_86c0::RequestModelFootprint(cProperty_s00fa_86c0* property, TextureVec& out) { ((cTerrainSphere_s00fa_5610*)this)->RequestModelFootprint((cDirectPropertyList_s00fa_5610*)property, (PtrRefVec*)&out); }
__forceinline void cTerrainSphere_s00fa_86c0::BuildTerrain(const uint8_t* data) { ((Cls*)this)->BuildTerrain((const float*)data); }
__forceinline void cTerrainSphere_s00fa_86c0::PostImpostorStep(int a, int b) { ((GeomMsgOwner*)this)->AddGeometryChangeMessage(a, b); }
__forceinline void Blob110::AssignFrom(const Blob110& o) { ((ResponseCurve*)this)->Assign(*(const ResponseCurve*)&o); }
__forceinline void cTerrainSphere_s00fa_9300::GenerateImpostorUpdate(void* a, void* b) { ((cTerrainSphere_s00fa_86c0*)this)->GenerateImpostorUpdate((int)a, (int)b); }
__forceinline void cTerrainSphere_s00fa_9300::FinishBackgroundMap() { ((cTerrainSphere_s00fa_86c0*)this)->DoDeferredUpdate(); }
__forceinline void cTerrainSphere_s00fa_9300::FaceSub0(int i, void* v) { ((TerrainSphereLike*)this)->CopyFaceA(i, (const float*)v); }
__forceinline void cTerrainSphere_s00fa_9300::FaceSub1(int i, void* v) { ((TerrainSphereLike*)this)->CopyFaceB(i, (const float*)v); }
__forceinline void cTerrainSphere_s00fa_9300::FaceSub2(int i, void* v) { ((TerrainSphereLike*)this)->CopyFaceC(i, (const float*)v); }
__forceinline void cTerrainSphereQuad_s00fa_9300::FaceSubA(int i, void* v) { ((cTerrainSphereQuad_s00fa_a5c0*)this)->MarkVerticesDirty(i, (const float*)v); }
__forceinline void cTerrainSphereQuad_s00fa_9300::FaceSubB(int i, void* v) { ((cTerrainSphereQuad_s00fa_a5c0*)this)->MarkIndicesDirty(i, (const float*)v); }
__forceinline uint32_t StrandMesh::AllocStrandIndex() { return ((cTerrainSphere_s00fa_3860*)this)->FUN_00fa3ba0(); }
__forceinline void StrandMesh::BuildRibbon(uint32_t index, Strand* p) { ((SP::cRibbonBuilder*)this)->BuildRibbon(index, (SP::cRibbonPath*)p); }
__forceinline int cGridBounds::GetMinB() { return ((cGridBounds_s00fb_7bb0*)this)->GetMinB(); }
__forceinline int cGridBounds::GetMinC() { return ((cGridBounds_s00fb_7bc0*)this)->GetMinC(); }
__forceinline cTerrainSphereDecal_s00fa_1bc0* cTerrainSphereDecal_s00fa_1bc0::InitDecal() { return (cTerrainSphereDecal_s00fa_1bc0*)((cTerrainSphereDecal*)this)->InitDecal(); }
__forceinline void cTerrainSphereDecal_s00fa_1bc0::Unlink() { ((cTerrainSphereDecal*)this)->Uninit(); }
__forceinline bool cTerrainSphereDecal::GetBBoxForFace(int face, float* box) { return ((SP::cTerrainSphereDecal*)this)->GetBBoxForFace(face, *(EA::RectT<float>*)box); }
__forceinline bool cTerrainSphereDecal_s00f9_a610::GetBBoxForFace(uint32_t face, float* out) { return ((SP::cTerrainSphereDecal*)this)->GetBBoxForFace(face, *(EA::RectT<float>*)out); }
