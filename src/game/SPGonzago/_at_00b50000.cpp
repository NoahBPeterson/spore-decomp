// src/game/SPGonzago/_at_00b50000.cpp -- migrated from slice(s) s00b52690, s00b5b540, s00b5a750, s00b5a260, s00b56fe0, s00b55680, s00b547b0, s00b537f0, s00b51b00, s00b509b0, s00b4fd80 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b50000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char kEastlAllocFile[];
extern "C" char g_13f8990[];
extern "C" char g_1569c98[];
extern "C" char g_146144c[];
extern "C" char g_13ef534[];

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "fixed_hash_map.h"
int GetUniverseContext();                           // 0x01021080

// unnamed retail callees and globals (address in the comment)
extern void* g_vtblFB0;         // 0x01461390
extern const float kOne;       // 0x01485720 = 1.0f
extern const float kHalf;      // 0x01471064 = 0.5f
extern const float kMilli;     // 0x013f9428 = 0.001f
extern const float kFloatMax;  // 0x014612d8 = FLT_MAX
#include <math.h>
#include "SP/cPlanetModel.h"
#include "SP/cVarListSerializer.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/cResourceBase.h"
#include <intrin.h>
#include <new.h>
#include <new>
#include "SP/cITerrainSphere.h"
#include "SP/cModelManager.h"
#include <stddef.h>
#include "cSPVector3.h"
#include "SP/cSpatialObject.h"
#include "hkAabb.h"
#include "hkCdPointCollector.h"
#include "hkClosestCdPointCollector.h"
#include "hkLinearCastInput.h"
#include "hkMotion.h"
#include "hkQuaternion.h"
#include "hkReferencedObject.h"
#include "hkRigidBody.h"
#include "hkRootCdPoint.h"
#include "hkShape.h"
#include "hkWorld.h"
#include "hkWorldObject.h"
#include <xmmintrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GonzagoSystems.h"
#include "hkThreadMemory.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/cObstacleManager.h"
#include "SP/LoadSaveHelp.h"
#include "Simulator/cCivModeStrategy.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "Spui/cSPUICursorManager.h"
#include "cSPUILayoutManager.h"
#include "SP/cGameTimeManager.h"
#include "EA/Stopwatch.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cCombatant.h"
#include "SP/cPlayerViews.h"
#include "SP/EditorAccessors.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/Accessor.h"
#include "SP/GameMode.h"
#include "SP/SPShapeBuilder.h"
#include "SP/PropertyHelpers.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cGameNounManager.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "SP/SpeciesManagerTypes.h"
#include <string.h>
#include "SP/cTerrainEditor.h"
#define STANDIN_COMMAND_00b5f000
#include "SPGonzago/StandInCallees.h"
#include "EA/Trace/LogReporterVector.h"
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern unsigned long g_hkThreadMemoryTlsIndex;
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern "C" void* gpGlobalUI;
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
extern wchar_t gEmptyString16[];
struct Vec3_s00b82470;
class hkTransform_s00b6_5b10;
class hkAabb_d0b0;
struct V3_;
class RbtNode;
struct ModeValues_s00b3bef0;
float __fastcall ModeValueAlt(ModeValues_s00b3bef0 const *);
float __fastcall ModeValue(float const *);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace SP { void * GetEditMode(); }
void DestroyPool();
void DestroyTribeToolData();
namespace SP { void * TribeModeStrategy(); }
void UnregisterCell(void *, int);
void ShutdownColorManager();
void * CreateRigidBody(void const *);
namespace SP { namespace W1G2_55 { unsigned int GetPartPropertyId(unsigned int); }}
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }
struct VObj;
bool CheckId(VObj *, int);
namespace s01126f80 { class hkShape_s01126f80; }
namespace s01126f80 { struct hkMassProperties; }
namespace s01126f80 { void computeShapeVolumeMassProperties(s01126f80::hkShape_s01126f80 const *, float, s01126f80::hkMassProperties *); }
typedef ObstacleMultimap::InsertResult InsertResult;
void FUN_00b4e1d0(char*, char*);  // 0x00b4e1d0
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct node_00a1b6c0;
struct node_00a42fe0;
struct Vec4;
struct HkRef;
struct hkVector4_s00ae_f610;
struct cDebugBehavior {  // defined in SPGonzago/_at_00ae0000.cpp
    void ReleaseOwner();  // 0x00aef2f0
    void AddVelocity(Vec4 const*);  // 0x00aef570
    void* GetOwner();  // 0x00aef2e0
    void SetTransform(Vec4 const*, bool);  // 0x00aef530
};
namespace SP {
struct cHavokLocomotiveController {  // defined in SPGonzago/_at_00ae0000.cpp
    void FUN_00aefae0();  // 0x00aefae0
 public: void FUN_00aef6b0(int mode, float speed);
    void SetPosition(const hkVector4_s00ae_f610& pos);  // 0x00aef7e0
}; }
struct TableB {  // defined in SPGonzago/_at_00b40000.cpp
    void rehash(unsigned int);  // 0x00b4fbd0
};
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct hkEntity_s0108_8960 {  // defined in Havok/_at_01080000.cpp
    void activate();  // 0x01088ae0
    class hkBool_s0108_8960 isActive() const;  // 0x01088ac0
};
struct V4 {  // defined in SPGonzago/SPCreatureBase.cpp
    __declspec(noalias) void push_back(void**);  // 0x00c072f0
};
void operator delete[](void*);  // 0x00f47380
bool FUN_00b52230(void*, void*);  // 0x00b52230
void FUN_010c25a0(void*);  // 0x010c25a0
void FUN_00b523e0(void*, void*);  // 0x00b523e0
void FUN_00b4f7f0();  // 0x00b4f7f0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;

// ---- items of slice s00b4fd80 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char uchar;
extern void* g_vtblFB0;         // 0x01461390
class HkObj { public: char d[0x10];  public: void setTransformedPos(hkTransform_s00b6_5b10 const &a, HkObj const &out);
};
struct Obj500E0 {
    void F(const void* a, unsigned param2, HkObj* b);   // 0x00b500e0
};
struct InvokeTag {
    bool mValue;
    InvokeTag(bool value) : mValue(value) {}
};
struct IVarInvoke {
virtual void i0();
virtual void i1();
virtual void i2();
virtual void i3();
virtual void i4();
virtual void i5();
virtual void i6();
virtual void i7();
    virtual void i8();
    virtual void Invoke(unsigned a, unsigned b, InvokeTag tag, float amount, unsigned c);  // +0x24
};
struct Obj50170 {
    void F(unsigned a, unsigned b, unsigned c);   // 0x00b50170
};
struct S24 { float a, b, c, d; int e; float f; };
struct Obj501A0 { float a, b, c, d; int e; float f; S24& operator=(const S24& src); };
struct Vec4 { float x, y, z, w; };
struct FaceUV { float u, v; int face; };
extern const float kOne;       // 0x01485720 = 1.0f
extern const float kHalf;      // 0x01471064 = 0.5f
extern const float kMilli;     // 0x013f9428 = 0.001f
extern const float kFloatMax;  // 0x014612d8 = FLT_MAX
extern const Vector3  kZeroVec;   // 0x0167ecf4 = {0,0,0}
// An end point of a swept sphere: 16-byte aligned, copied by component.
struct __declspec(align(16)) SweptPoint {
    float x, y, z, w;
    SweptPoint() {}
    SweptPoint(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
    SweptPoint(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; w = 0.0f; }
    SweptPoint(const SweptPoint& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    SweptPoint& operator=(const SweptPoint& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
// What the ray hit, as the collector takes it.
struct RayHit {
    SweptPoint mNormal;      // +0x00
    int        mUnknown10;   // +0x10, never set here
    float      mFraction;    // +0x14
};
struct RayHitCollector {
    virtual void AddHit(unsigned id, const RayHit& hit);   // +0x00
    float mMaxFraction;                                    // +0x04
};
struct SVec { float a, b, c, d; int e; float f; };
struct Obj50780 {
    char pad0[4];
    float mDist;      // +0x04
    uchar mFlag;      // +0x08
    char pad9[3];
    SVec* mDst;       // +0x0c
    void F(unsigned param2, SVec* src);   // 0x00b50780
};
struct Obj507D0Src { char pad[0x14]; float f14; };
struct IVarInvoke18 {
virtual void j0();
virtual void j1();
virtual void j2();
virtual void j3();
virtual void j4();
virtual void j5();
    virtual void Invoke(unsigned a, unsigned b, void* variant);  // +0x18
};
struct InvokeFlagResult {
    uchar value;
    explicit InvokeFlagResult(uchar flag) : value(flag) {}
    InvokeFlagResult(const InvokeFlagResult& other) : value(other.value) {}
};
extern "C" char g_14613c0[];
struct Obj507D0 { InvokeFlagResult F(unsigned key, Obj507D0Src* src); }; // 0x00b507d0
struct SweptSegment {
    SweptPoint mStart;   // +0x00
    SweptPoint mEnd;     // +0x10
    int        mExtra0;  // +0x20
    int        mExtra1;  // +0x24
};
struct SweptSphere : SweptSegment {
    float mRadius;       // +0x30
    float mParam;        // +0x34
};
struct IHitInvoke {
virtual void h0();
virtual void h1();
virtual void h2();
virtual void h3();
virtual void h4();
virtual void h5();
virtual void h6();
virtual void h7();
    virtual void h8();
    virtual void Invoke(SweptSegment* out, unsigned id, InvokeFlagResult one, float param, unsigned extra);  // +0x24
};
struct Obj50820 {
    void F(const SweptSphere* in, unsigned id, unsigned extra);
};
// ---- items of slice s00b4fd80 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern const Vector3  kZeroVec;   // 0x0167ecf4 = {0,0,0}

// ---- items of slice s00b509b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_bodyF = 0.1f;                                           // 0x1488874
extern float g_t0, g_t1, g_t2, g_t3, g_t4, g_t5, g_t6, g_t7, g_t8, g_t9;
extern "C" char kEastlAllocFile[];                                   // 0x13ebb38
typedef uint8_t  u8;
typedef uint16_t u16;
typedef uint32_t u32;
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(_p, __COUNTER__)();
#define VP4 VP VP VP VP
struct RefObj {
    virtual int AddRef();
    virtual int Release();
};
struct UV { float u, v; int face; };
struct TerrainMapF {
    float GetFloat(UV* uv);                                     // 0x00f8d620
};
struct TerrainMapV {
    void GetVector4(Vec4* out, UV* uv);                         // 0x00f89e50
};
struct PlanetModelT {
    char pad[0xf0];
    u8   hasWater;                                              // 0xf0
    float GetWaterHeight();                                     // 0xb7e390
};
struct Plane { float x, y, z, w; };
struct PlaneList {
    Plane* data;                                                // 0
    int    count;                                               // 4
    float  maxDist;                                             // 8
};
// The same three floats as a cSPVector3, but copied as a block instead of component by component.
struct PlainVector3 : rw::math::fpu::Vector3Template<float, 0> {
    PlainVector3() {}
    PlainVector3(float px, float py, float pz) { x = px; y = py; z = pz; }
    PlainVector3(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; }
};
struct TerrainSampler {
    char pad0[0x34];
    PlanetModelT* planet;                                       // 0x34
    TerrainMapV*  normals;                                      // 0x38
    TerrainMapF*  heights;                                      // 0x3c
    char pad1[0x4c - 0x40];
    float bias;                                                 // 0x4c
    float scale;                                                // 0x50

    __forceinline float GetGroundRadius(const cSPVector3& direction);
    __forceinline float GetSurfaceRadius(UV& uv);
    __forceinline PlainVector3 GetGroundNormal(UV& uv);
    void CastRay(const Vec4* segment, unsigned id, bool testStart, float margin, RayHitCollector* collector);   // 0xb501d0
    void ProjectPlanes(PlaneList* in, Plane* out);              // 0xb509b0
};
extern "C" Vector3 g_normalBias;                                       // 0x1569b1c
typedef short s16;
class hkMemory { public:
    VP4
    virtual void* allocateChunk(int size, int type);            // 0x10
    virtual void  deallocateChunk(void* p, int size, int type); // 0x14
public: static hkMemory* s_instance;
};
class hkReferencedObject_s00b5_09b0 { public:
    virtual ~hkReferencedObject_s00b5_09b0() {}
    u16 memSize;                                                // +4
    s16 refCount;                                               // +6
    void addReference() { if (memSize) ++refCount; }
    void removeReference() {
        if (memSize) {
            --refCount;
            if (refCount == 0)
                delete this;
        }
    }
    static void operator delete(void* p) {
        hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s00b5_09b0*)p)->memSize, 0x24);
    }
};
struct RCObj {
    virtual ~RCObj() {}
    int rc;
    void Release() {
        int n = (*(volatile int*)&rc += -1);
        if (n == 0) {
            rc = 1;
            delete this;
        }
    }
};
struct AutoRC {
    RCObj* p;
    ~AutoRC() { if (p) p->Release(); }
};
struct HkOwner : hkReferencedObject_s00b5_09b0 {
    char pad[0x30];
    AutoRC a;                                                   // 0x38
    AutoRC b;                                                   // 0x3c
    HkOwner();
};
inline void* operator new(unsigned n, const char* name, int a, int b, int c, int d) {
    return operator new[]((unsigned int)(n), (char const *)(name), (int)(a), (unsigned int)(b), (char const *)(c), (int)(d));
}
inline void operator delete(void*, const char*, int, int, int, int) {}
struct ZoneObject {
    static void* operator new(unsigned n, const char* pName, int flags, int debugFlags, const char* pFile, int line);   // 0x926020
    static void operator delete(void*, const char*, int, int, int, int) {}
};
struct ZoneRC : ZoneObject {
    virtual int AddRef();
    virtual int Release() = 0;
    long rc;
    ZoneRC() { _InterlockedExchange(&rc, 0); }
};
struct cHavokResourceFactory : ZoneRC {
    virtual int Release();
};
struct ResMan {
    VP VP VP
    virtual bool Get(u32 key, RefObj** out, int a, int b, int c, int d);   // 0xc
    VP4 VP4 VP4 VP
    virtual void AddFactory(int kind, cHavokResourceFactory* f, int c);    // 0x44
};
struct NodeA {                                                  // 0xa0 bytes
    u32 key[3];
    u32 pad0;
    char value[0x10];                                           // +0x10 (returned by FindNear)
    float f;                                                    // +0x20
    char pad1[0x90 - 0x24];
    NodeA* next;                                                // +0x90
    NodeA(const void* v);                                       // 0xb4d980
};
struct Cursor {
    char pad0[8];
    NodeA* end;                                                 // 8
    char pad1[4];
    NodeA* cur;                                                 // 0x10
    NodeA** bucket;                                             // 0x14
};
class hkStreamReader : public hkReferencedObject_s00b5_09b0 { public:};
class hkMemoryStreamReader : public hkStreamReader { public:
    char pad[0x1c - 8];
    enum MemoryType { MEMORY_COPY = 0, MEMORY_TAKE = 1, MEMORY_INPLACE = 2 };
    hkMemoryStreamReader(const void* mem, int size, MemoryType t);   // 0x010801d0
    static void* operator new(unsigned n) {
        void* p = hkMemory::s_instance->allocateChunk((int)n, 0x17);
        ((hkReferencedObject_s00b5_09b0*)p)->memSize = (u16)n;
        return p;
    }
    static void operator delete(void* p) {
        hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s00b5_09b0*)p)->memSize, 0x17);
    }
};
class hkBinaryPackfileReader : public hkReferencedObject_s00b5_09b0 { public:
    char pad[0x6c - 8];
    hkBinaryPackfileReader();                                   // 0x112b6c0
    virtual void p1();
    virtual void loadEntireFile(hkStreamReader* r);             // 0x8
    VP4 VP VP
    virtual hkReferencedObject_s00b5_09b0* getContents();                  // 0x24
    static void* operator new(unsigned n) {
        void* p = hkMemory::s_instance->allocateChunk((int)n, 6);
        ((hkReferencedObject_s00b5_09b0*)p)->memSize = (u16)n;
        return p;
    }
    static void operator delete(void* p) {
        hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s00b5_09b0*)p)->memSize, 6);
    }
};
struct HkResData : RefObj {
    // The packfile, kept in a vector of words.
    struct Words {
        int* mpBegin;
        int* mpEnd;
        const int* data() const { return mpBegin; }
        int size() const { return (int)(mpEnd - mpBegin); }
    };
    char pad[0x14];
    Words mWords;                                               // 0x18
};
struct ResObj : RefObj {
    VP
    virtual RefObj* Query(u32 id);                              // 0xc
};
struct hkShape_s00b5_09b0;
extern "C" hkShape_s00b5_09b0* __cdecl FUN_00b63fb0(hkBinaryPackfileReader* pk) throw(...);   // 0xb63fb0
// Mass properties of a shape as Havok computes them; the constructor zeroes them.
struct ShapeMass {
    float volume, mass;                                         // 0
    u32 pad08[2];
    float centerX, centerY, centerZ, centerW;                   // 0x10
    float inertia[12];                                          // 0x20
    __forceinline ShapeMass() : volume(0.0f), mass(0.0f)
    {
        centerW = 0.0f; centerZ = 0.0f; centerY = 0.0f; centerX = 0.0f;
        inertia[0] = 0.0f; inertia[1] = 0.0f; inertia[2] = 0.0f; inertia[3] = 0.0f;
        inertia[4] = 0.0f; inertia[5] = 0.0f; inertia[6] = 0.0f; inertia[7] = 0.0f;
        inertia[8] = 0.0f; inertia[9] = 0.0f; inertia[10] = 0.0f; inertia[11] = 0.0f;
    }
};
struct ShapeKey {
    u32 a, b, c;
    ShapeKey(u32 x, u32 y, u32 z) : a(x), b(y), c(z) {}
};
// One cached collision shape (the same type as Inner in _at_00b40000.cpp).
__declspec(align(16)) struct Inner {
    ShapeKey key;                                               // 0
    hkShape_s00b5_09b0* shape;                                  // 0xc
    float scale;                                                // 0x10
    int kind;                                                   // 0x14
    hkReferencedObject_s00b5_09b0* contents;                    // 0x18
    u32 pad1c;
    ShapeMass mass;                                             // 0x20
    u32 m70;                                                    // 0x70
    __forceinline Inner(const ShapeKey& k, hkShape_s00b5_09b0* pShape, float s, int nKind, u32 n70, hkReferencedObject_s00b5_09b0* pContents)
        : key(k), shape(pShape), scale(s), kind(nKind), contents(pContents), m70(n70) {}
    Inner* Assign(const Inner& src);                            // 0x00b4f610
};
__declspec(align(16)) struct hkVector4_s00b5_09b0 { float x, y, z, w; };
struct hkShape2 : hkReferencedObject_s00b5_09b0 {
    u32 pad[(0x60 - 8) / 4];
    hkShape2(void* planetModel);                                // 0xb4ffb0
    static void* operator new(unsigned n) {
        void* p = hkMemory::s_instance->allocateChunk((int)n, 0x24);
        ((hkReferencedObject_s00b5_09b0*)p)->memSize = (u16)n;
        return p;
    }
};
class hkRigidBodyCinfo { public:
    u32 filter;                                                 // 0
    hkShape2* shape;                                            // 4
    u32 pad0[(0x94 - 8) / 4];
    float v[4];                                                 // 0x94 (hkVector4 scale: 1,1,1,0)
    u32 pad1[(0xac - 0xa4) / 4];
    float f;                                                    // 0xac
    u8 motion;                                                  // 0xb0
    u8 m1, m2, m3;
    u32 pad2[2];
    hkRigidBodyCinfo();                                         // 0x1087ed0
};
struct hkPropertyValue_b512f0 {
    unsigned __int64 m_data;
    hkPropertyValue_b512f0(int v) { m_data = v; }
    hkPropertyValue_b512f0(void* p) { m_data = (u32)p; }
};
class hkRigidBody_s00b5_09b0 { public:
    void setPosition(const hkVector4_s00b5_09b0& p);                       // 0x1087820
    void addProperty(u32 key, hkPropertyValue_b512f0 value);          // 0x10825a0
};
class hkWorld_s00b5_09b0 { public:
    void* addEntity(hkRigidBody_s00b5_09b0* b, int mode);                  // 0x1082ee0
    void updateCollisionFilterOnWorld(int a, int b);            // 0x10869e0
};
struct PlanetModelB { char pad[0x24]; };
class hkWorld_s00ae_f610;
hkWorld_s00ae_f610* sWorld;                                                // 0x167ecd0
extern hkRigidBody_s00b5_09b0* g_planetBody;                               // 0x167ecd4
bool  __cdecl ParseHelper (SP::cPropertyList* p, u32 id, bool def);     // 0x64f350 (bool property reader)
extern bool g_b0, g_b1, g_b2;                                     // 0x167ecd9 / ecda / ecd8
struct PlanetBodyData { char pad[0x34]; PlanetModelB* planet; char pad2[4]; void* mapOwner; };
struct PlanetMapOwner { VP VP VP virtual void* GetMap(); };
struct PlanetModelC { char pad[0x24]; PlanetMapOwner* owner; };
struct MapObj { char pad[8]; void* ptr; };
struct PlanetWatcher {
    char pad[0x30];
    u8 created;                                                 // 0x30
    void Update();                                              // 0xb515e0
};
struct NodeS { u32 first, b; NodeS* next; };
struct IterS { NodeS* node; NodeS** bucket; };
struct TblS {
    char pad0[0xc];
    int count;                                                  // 0xc
    char pad1[0x1c - 0x10];
    NodeS* freeList;                                            // 0x1c
    char pad2[0x24 - 0x20];
    NodeS* poolBegin;                                           // 0x24
    NodeS* poolEnd;                                             // 0x28
    char pad3[0x30 - 0x2c];
    NodeS* inlineNode;                                          // 0x30
    IterS* erase(IterS* out, NodeS* node, NodeS** bucket);      // 0xb51640
};
struct RangeOut { NodeA* first; NodeA** firstBucket; NodeA* last; NodeA** lastBucket; };
struct RehashResult { bool need; u32 newCount; };
struct PoolRehashPolicy {
    float    mfMaxLoadFactor;   // +0x10 of the table
    float    mfGrowthFactor;    // +0x14
    unsigned mnNextResize;      // +0x18
    int GetNextBucketCount(unsigned int);   // 0x921360 bucket-count lookup
    int GetBucketCount(int);                // 0x9213c0
    void GetRehashRequired(unsigned char *out, int buckets, int count, int add);   // 0x921440
};
struct TblA {
    char pad0[4];
    NodeA** buckets;                                            // 4
    u32 bucketCount;                                            // 8
    int count;                                                  // 0xc
    PoolRehashPolicy policy;                                        // 0x10
    NodeA* DoFindNode(NodeA* head, const void* key, u32 code);  // 0xb4fae0
    void DoRehash(u32 n);                                       // 0xb4fa20
    RangeOut* equal_range(RangeOut* out, const u32* key);       // 0xb51780
    void* DoInsertValue(void* out, const void* v, int tag);     // 0xb51840
};
struct IterA { NodeA* node; NodeA** bucket; };
struct NodeB { u32 key[4]; NodeB* next; };                      // 0x14 bytes
struct InsertOut { NodeB* node; NodeB** bucket; u8 inserted; };
struct TblB {
    char pad0[4];
    NodeB** buckets;                                            // 4
    u32 bucketCount;                                            // 8
    int count;                                                  // 0xc
    PoolRehashPolicy policy;                                        // 0x10
    void DoRehash(u32 n);                                       // 0xb4fb20
    InsertOut* DoInsertKey(InsertOut* out, const u32* key, int tag);   // 0xb51930
};
// ---- items of slice s00b509b0 end

// ---- stand-ins moved from slice s00b509b0 for 0x00b50f40 (ResLoader::Create) ----
// cResourceBase_s00b50f40 is a stand-in: the real SP::cResourceBase comes from SP/cResourceBase.h and has a
// different layout; the retail bytes here use the three-slot vtable and four inline-initialised words below.
struct cResourceBase_s00b50f40 {
    virtual int AddRef();
    virtual int Release();
    virtual ~cResourceBase_s00b50f40() {}
    long rc;                                                    // 4
    long f8, fc, f10;
    cResourceBase_s00b50f40() {
        _InterlockedExchange(&rc, 0);
        f8 = 0; fc = 0; f10 = 0;
    }
};
struct cHavokResource : cResourceBase_s00b50f40 {
    RCObj* p14;                                                 // 0x14 owned, deleted through slot 0
    int*   arr;                                                 // 0x18 owned array (count cookie at -4)
    int    f1c, f20, f24, f28;
    cHavokResource() {
        p14 = 0; arr = 0; f1c = 0; f20 = 0;
    }
    virtual ~cHavokResource();
};
struct ResLoader {
    VP4 VP4 VP
    virtual bool Load(int a0, cHavokResource* res, int a2, int a3);   // 0x24
    bool Create(int a0, cResourceBase_s00b50f40** out, int a2, int a3);
};

// ---- items of slice s00b51b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32_s00b5_1b00;
typedef unsigned char  u8_s00b5_1b00;
#define G0  virtual void z00();
#define G1  G0  virtual void z01();
#define G2  G1  virtual void z02();
#define G3  G2  virtual void z03();
#define G4  G3  virtual void z04();
#define G5  G4  virtual void z05();
#define G6  G5  virtual void z06();
#define G7  G6  virtual void z07();
#define G8  G7  virtual void z08();
#define G9  G8  virtual void z09();
#define G10 G9  virtual void z10();
#define G11 G10 virtual void z11();
#define G12 G11 virtual void z12();
#define G13 G12 virtual void z13();
#define G14 G13 virtual void z14();
#define G15 G14 virtual void z15();
#define G16 G15 virtual void z16();
#define G17 G16 virtual void z17();
#define G18 G17 virtual void z18();
#define G19 G18 virtual void z19();
#define G20 G19 virtual void z20();
#define G21 G20 virtual void z21();
#define G22 G21 virtual void z22();
#define G23 G22 virtual void z23();
#define G24 G23 virtual void z24();
#define G25 G24 virtual void z25();
#define G26 G25 virtual void z26();
#define G27 G26 virtual void z27();
#define G28 G27 virtual void z28();
#define G29 G28 virtual void z29();
#define G30 G29 virtual void z30();
#define G31 G30 virtual void z31();
#define G32 G31 virtual void z32();
#define G33 G32 virtual void z33();
#define G34 G33 virtual void z34();
#define G35 G34 virtual void z35();
#define G36 G35 virtual void z36();
#define G37 G36 virtual void z37();
#define G38 G37 virtual void z38();
#define G39 G38 virtual void z39();
#define G40 G39 virtual void z40();
#define G41 G40 virtual void z41();
#define G42 G41 virtual void z42();
#define G43 G42 virtual void z43();
#define G44 G43 virtual void z44();
#define G45 G44 virtual void z45();
struct V10 { G9  virtual float* f2c(); };          // slot 11 (0x2c)
struct V30 { G11 virtual float* f30(); };          // slot 12 (0x30)
struct V38 { G13 virtual void   f38(void*); };     // slot 14 (0x38)
struct V3C { G14 virtual void   f3c(void*); };     // slot 15 (0x3c)
struct VB8 { G45 virtual int    fB8(u32_s00b5_1b00); };       // slot 46 (0xb8)
struct VOB { G2  virtual void   f0c(void*, float, void*); }; // slot 3 (0xc)
struct Pair8 { int a, b; };
struct cCreaturePart {
    u32_s00b5_1b00   DoAllocateBuckets(u32_s00b5_1b00);
    int*  FUN_00645ed0(void*, void*);
    void  FUN_00b4f930(void*, void*, void*);
    void  FUN_00b4f930(void*, Pair8);
    void  FUN_00b4f8a0(void*, void*, void*);
    u32_s00b5_1b00   FUN_00b576d0(void*);
    void  FUN_00b4fbd0(u32_s00b5_1b00);
    void  FUN_007611f0(void*, u32_s00b5_1b00);
    void SetStimulusTarget(V3_ const &);
};
struct hkAabbPhantom_d0b0 {
    void FUN_01087820(void*);
    void FUN_01087840(void*);
    void setAabb(hkAabb_d0b0 const &);
};
int* __cdecl FUN_00b51e30(int*, unsigned);
extern "C" void __cdecl FUN_00b51e80(unsigned, float) throw(...);
void __cdecl FUN_00b51040(void*, float);
int  __cdecl FUN_00b521f0(void*);
bool __cdecl FUN_00b52230(void*, void*);
void __cdecl FUN_00b523e0(void*, void*);
char __cdecl IsValidDirection_s005ab7a0(void*);
void __cdecl FUN_00b4dfe0(char* self, char* obj, float* pos);
void __cdecl FUN_00b4e0c0(char* self, char* obj, float* out);
struct CObj;
extern "C" void FUN_00b54000(CObj* p, int a2);
// eastl::fixed_hashtable pieces shared by every fixed-pool hash table in this file (BodyMap, the pair-timer table).
struct FixedPool {
    void*    mpHead;            // +0x1c free list
    void*    mpNext;            // +0x20
    void*    mpBegin;           // +0x24
    void*    mpEnd;             // +0x28
    unsigned mnNodeSize;        // +0x2c
    void init(unsigned char *mem, unsigned int size, unsigned int a, unsigned int b, unsigned int c);   // 0x00921260 eastl::fixed_pool_base::init
};
template<class Node>
struct FixedHashTable {
    u32          mAllocatorSlot;    // +0x00 empty allocator word, never read
    Node**       mpBucketArray;     // +0x04
    unsigned     mnBucketCount;     // +0x08
    unsigned     mnElementCount;    // +0x0c
    PoolRehashPolicy mRehashPolicy;     // +0x10
    FixedPool    mPool;             // +0x1c
    Node**       mpBucketBuffer;    // +0x30 the one-bucket array inside the fixed buffer
};
// Node of the table keyed by an ordered pair of ids (cPairMap): two key words, a countdown, the chain link.
struct PairTimerNode { int mKey0; int mKey1; float mTimer; PairTimerNode* mpNext; };
struct PairTimerIter {
    PairTimerNode* mpNode; PairTimerNode** mpBucket;
    PairTimerIter() {}
    PairTimerIter(PairTimerNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    PairTimerIter(const PairTimerIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    __forceinline void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    __forceinline void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
};
struct PairTimerInsert { PairTimerNode* mpNode; PairTimerNode** mpBucket; bool mbInserted; };
struct PairTimerInsertResult {   // PairTimerInsert, returned by value
    int node; int bucket; unsigned char inserted;
    PairTimerInsertResult(int n, int b, unsigned char i) : node(n), bucket(b), inserted(i) {}
};
struct PairTimerTable : FixedHashTable<PairTimerNode> {
    int   M_b51b00(unsigned a0, int a1, int a2, int a3, int a4, int a5, int* a6);
    void** M_b51bb0(void** out, int* key);
    int   M_b51c20(int* key);
    PairTimerIter M_b51cc0(PairTimerIter i);
    PairTimerIter begin() {
        PairTimerIter i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    PairTimerIter end() { return PairTimerIter(mpBucketArray + mnBucketCount); }
    PairTimerInsertResult M_b52120(int* key, int* extra);
    void **DoAllocateBuckets(unsigned int);   // 0x00c763d0
    PairTimerNode*   FUN_00b576d0(void*);   // 0x00b576d0
    void             FUN_00b4fbd0(u32_s00b5_1b00);   // 0x00b4fbd0
};
// Outer object that M_b51d50 and M_b51df0 run on: it embeds a PairTimerTable at +0x1858.
struct Big {
    u8 mUnmodeled[0x1858];                     // +0x00 fields of the owner that no function here touches
    PairTimerTable mTimers;                    // +0x1858
    void  M_b51d50(float dt);
    void  M_b51df0(unsigned a, unsigned b);
    // M_b51ee0 / M_b52020 run on an unrelated effect object (+0xc, +0x10, +0x18, +0x70); offsets stay.
    void  M_b51ee0();
    void  M_b52020(int* p);
};
// ---- items of slice s00b51b00 end

// ---- items of slice s00b537f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int  FUN_00b53940(void*);
extern "C" void FUN_00b4d8e0(void*, int);
float* __cdecl FUN_00b658c0(float* out, int param_2);
struct Actor_s00b5_5680; struct hkRigidBody_s00b5_5680;
void __cdecl FUN_00b55680(Actor_s00b5_5680* self, hkRigidBody_s00b5_5680* other, char flag);
extern "C" int  eastl_sprintf(void* s, const char* fmt, ...);
extern int* g_1569c9c;
int g_1569ca0 = 1;
extern int* g_arr12;   // 0x1569cbc
int g_cnt12 = 1;   // 0x1569cc0
int g_cc4 = 0;     // 0x1569cc4
extern "C" void*  FUN_010c05d0(const float* v, float f);// 0x010c05d0  hkBoxShape::hkBoxShape
extern "C" void*  FUN_010bfeb0(void* self, const void* shape, const float* v); // 0x010bfeb0
extern "C" void*  FUN_01083320(void* world, void* phantom);  // 0x01083320 hkWorld::addPhantom
extern "C" void   FUN_0109ae60(void* self);             // 0x0109ae60 removeReference
extern "C" void   FUN_010c2570(void* collector);        // 0x010c2570 hkAllCdPointCollector::sortPoints
extern "C" char DAT_01569aba = 1;                         // 0x01569aba  symmetry enabled flag
extern "C" float  DAT_015ba104;                         // 0x015ba104  box hull thickness
float g_convexRadius = 0.05f;                                             // 0x015ba104
extern "C" float  DAT_01471064;                         // 0x01471064  one half
extern "C" float DAT_01461294 = 3.40282e+38f;                         // 0x01461294
extern "C" void* HKWORLD_S_INSTANCE;    // (declared above)
extern "C" int*  FUN_00496140(int* out, int which);   // 0x00496140  D961::Find
extern "C" float sqrtf(float);
extern "C" const float g_13f0620;                    // 0x013f0620
extern "C" const float DAT_01470f1c;                    // 0x01470f1c
extern "C" char g_14614f4[];                          // 0x014614f4                          // 0x0154df28
typedef unsigned int uint;
struct __declspec(align(16)) Vec4_s00b5_37f0 { float x, y, z, w; };
struct EIt { void* node; void* pad; };
struct HT {
    int    f00;          // +0
    void** buckets;      // +4
    int    bucketCount;  // +8
    __declspec(noinline) EIt find(const uint& k) const   // 0x00645ed0
    {
        const unsigned n = (unsigned)k % (unsigned)bucketCount;
        void* pNode = buckets[n];
        while (pNode && *(unsigned*)pNode != k)
            pNode = *(void**)((char*)pNode + 8);
        EIt it;
        if (pNode) {
            it.node = pNode;
            it.pad = buckets + n;
        } else {
            it.node = buckets[bucketCount];
            it.pad = buckets + bucketCount;
        }
        return it;
    }
};
struct hkBool_s00b5_37f0 { char b; };
struct CObj {
virtual void* m00();
virtual void* m01();
virtual void* m02();
virtual void* m03();
virtual void* m04();
virtual void* m05();
virtual void* m06();
virtual void* m07();
virtual void* m08();
virtual void* m09();
virtual void* m10();
    virtual void* m11();                 // 0x2c
    virtual void* m12();                 // 0x30
    virtual void* m13();
    virtual void  m14(const void*);      // 0x38
virtual void* m15();
virtual void* m16();
virtual void* m17();
virtual void* m18();
virtual void* m19();
virtual void* m20();
virtual void* m21();
virtual void* m22();
virtual void* m23();
    virtual void  m24(const void*);      // 0x60
    virtual void* m25();
    virtual void* m26();                 // 0x68
    virtual void* m27();
    virtual float m28();                 // 0x70
virtual void* m29();
virtual void* m30();
virtual void* m31();
virtual void* m32();
virtual void* m33();
virtual void* m34();
virtual void* m35();
virtual void* m36();
virtual void* m37();
virtual void* m38();
virtual void* m39();
virtual void* m40();
virtual void* m41();
virtual void* m42();
virtual void* m43();
virtual void* m44();
    virtual void* m45();
    virtual int   m46(int);              // 0xb8
    // non-virtual thiscall externals (not defined here)
    float getMass() const;
    void   setMotionType(int, int, int);
    void   setPosition(const void*);
    void   setLinearVelocity(const void*);
    void   activate();
    void   d1df0(void*, void*);
    void   d3d0(const void*);
    void   d530(const void*, bool);
    void   d7e0(const void*);
    int    d2e0();                                // 0xaef2e0
    int    GetOwner();
    void*  GetVelocity();
};
extern float g_1569ab4;   // 0x01569ab4  the phantom margin
struct AabbProvider {
    virtual void a00(); virtual void a01(); virtual void a02();
    virtual void getAabb(const void* self, float margin, void* out);   // +0x0c
};
extern HT HT_167ed58, HT_16801a8, HT_1682a48, HT_16852e8, HT_1569cb8;
CObj* g_167ecdc = 0;
struct EIt12 { int a, b, c; };
struct S12   { uint key; int b, c; };
struct HT12  { EIt12 find(const uint& k) const; void** add(const S12* k); };
void __fastcall FUN_00b4d770(char* self);                            // 0x00b4d770
extern HT12 g_ht12;    // 0x1569cb8
extern "C" void*  FUN_0108c750(void* self, void* shape, const void* xform, uint info); // 0x0108c750
extern "C" void   FUN_0107db10(void* mem, uint size, uint align);  // 0x0107db10 deallocateChunk
extern "C" void*  TlsGetValue_fn(uint idx);             // [0x13cc2bc] kernel32!TlsGetValue
struct HkMemory {
virtual void* v00();
virtual void* v01();
virtual void* v02();
virtual void* v03();
    virtual void* alloc(uint size, uint align);          // +0x10
};
struct HkBodyKey {
virtual void* k00();
virtual void* k01();
virtual void* k02();
    virtual void* match(const void* key);                // +0x0c
};
struct EditEntity {
    char  _pad00[0x1c];
    void* mShape;        // +0x1c  fallback collideable shape
    char  _pad20[0x58 - 0x20];
    void* mBodyTransform; // +0x58  body transform (shape at +0x10)
    int*  Find(int* out, int which);        // 0x00496140
};
struct HkPhantomQuery {
virtual void* q00();
virtual void* q01();
virtual void* q02();
virtual void* q03();
virtual void* q04();
virtual void* q05();
virtual void* q06();
virtual void* q07();
virtual void* q08();
virtual void* q09();
virtual void* q10();
virtual void* q11();
    virtual void  query(const void* a, void* collector, int flag);   // +0x30
};
struct HkPointCollector {
    char  _pad00[0x08];
    void* mVtable;       // +0x08
    float mRadius;       // +0x0c
    void* mPoints;       // +0x10
    int   mCount;        // +0x14
    char  _pad18[0x1c - 0x18];
    int   mCapacity;     // +0x1c
};
struct HkCdPoint {
    float mPos[3];       // +0x00 contact position
    char  _pad0c[0x28 - 0x0c];
    void* mBody;         // +0x28
    char  _pad2c[0x30 - 0x2c];
};
struct HkPhantom {
    void*          mVtable;        // +0x00
    unsigned short mMemSize;       // +0x04
    HkPhantom* construct(void* shape, uint filterInfo);  // 0x108dfe0 hkAabbPhantom::hkAabbPhantom
    void       removeReference();                        // 0x109ae60
};
struct HkArray { int* mData; int mSize; int mCapacity; };   // +0x00
struct HkAabbPhantom {
    void*          mVtable;        // +0x00
    unsigned short mMemSize;       // +0x04
    char           _pad06[0x90 - 0x06];
    HkArray        mOverlaps;      // +0x90
};
struct HkWorld_s00b5_37f0 {
    void* addPhantom(void* phantom);        // 0x1083320
};
struct HkCdBody {
virtual void*  v00();
virtual void* v01();
virtual void* v02();
    virtual void*  lookup(const void* key);      // +0x0c
virtual void*  v04();
virtual void* v05();
virtual void* v06();
virtual void* v07();
virtual void*  v08();
virtual void* v09();
virtual void* v10();
    virtual float* v11();                        // +0x2c
virtual void*  v12();
virtual void* v13();
    virtual void   v14(float* v);                // +0x38
    char           _pad[0x77 - 4];
    char           mFlag77;                      // +0x77
};
// ---- items of slice s00b537f0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
extern "C" void FUN_00b537f0(CObj* p, int a2, bool a3, bool a4);  // 0x00b537f0 (stays in the slice: not this object's)

// ---- items of slice s00b547b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00b51780(void* a, void* b);       // 0x00b51780
extern "C" char  __cdecl GetPropertyAsKey_006a1250(void* info, uint32_t key, void* out) throw(...); // 0x006a1250
void* __fastcall FUN_00b4d540(char* self);                             // 0x00b4d540
int __cdecl FUN_00b4f660(void* obj, float value, int index, int kind);   // 0x00b4f660
extern "C" void  __cdecl FUN_00b4d3f0(void* dst);            // 0x00b4d3f0
extern "C" void  __cdecl FUN_00b4d5d0(void* dst, int shape, float s, int kind, int a, int b); // 0x00b4d5d0
extern "C" void  __cdecl FUN_01081bb0(float s);                // 0x01081bb0 (hkMatrix3::mul)
extern "C" float DAT_01481064 = 1.9286893e+31f;                                 // 0.5f
struct EastlFixedPool {     // eastl::fixed_hashtable_allocator
    struct Link { Link* mpNext; };
    Link*    mpHead;        // +0x00
    uint32_t mn04;          // +0x04
    void*    mpPoolBegin;   // +0x08
    void*    mpPoolEnd;     // +0x0c
    uint32_t mnNodeSize;    // +0x10
    void*    mpBucketBuffer; // +0x14
    void deallocate(void* p)
    {
        if (p != mpBucketBuffer) {
            if (p >= mpPoolBegin && p < mpPoolEnd) {
                ((Link*)p)->mpNext = mpHead;
                mpHead = (Link*)p;
            } else
                operator delete[](p);
        }
    }
};
struct PoolHashNode {        // hash_node<pair<uint32_t, 4-byte value> >
    uint32_t      mKey;      // +0x00
    uint32_t      mValue;    // +0x04
    PoolHashNode* mpNext;    // +0x08
};
struct PoolScratch {         // eastl::prime_rehash_policy
    union { uint32_t mfMaxLoadFactor; float mfMaxLoadFactorF; };
    union { uint32_t mfGrowthFactor; float mfGrowthFactorF; };
    uint32_t mnNextResize;
};
class cPoolHolderA {
public:
    uint32_t pad00;                     // +0x00
    PoolHashNode** mpBuckets;           // +0x04
    uint32_t mnBucketCount;             // +0x08
    uint32_t mnElementCount;            // +0x0c
    PoolScratch mRehash;                // +0x10
    EastlFixedPool mAllocator;          // +0x1c
    uint32_t mArenaHead;                // +0x34
    uint8_t  pad38[0x43c - 0x38];       // +0x38
    uint8_t  mPoolBuf[0xc00];           // +0x43c
    uint32_t mArenaEnd;                 // +0x103c
    cPoolHolderA* Init(int a2, int a3);                 // thiscall, ret 8
    void* RegisterPool(void* p, int a2, const int* r1, const int* r2, int v, const int* r3, EastlFixedPool* pool); // 0x00b516d0
    PoolHashNode** AllocateBuckets(uint32_t bucketCount); // 0x00b5d1b0
    void Resize(uint32_t n);                            // 0x00b5d220
    void FreeBuckets(PoolHashNode** buckets, uint32_t count)
    {
        if (count > 1)
            mAllocator.deallocate(buckets);
    }
};
class cPoolHolderB {
public:
    uint32_t pad00[2];                  // +0x00
    uint32_t mnCapacity;                // +0x08
    void*    mpBucketList;              // +0x0c
    PoolScratch mRehash;                // +0x10
    uint8_t  pad1c[0x34 - 0x1c];        // +0x1c
    uint32_t mArenaHead;                // +0x34
    uint8_t  pad38[0x43c - 0x38];       // +0x38
    uint8_t  mPoolBuf[0x1000];          // +0x43c
    uint32_t mArenaEnd;                 // +0x143c
    cPoolHolderB* Init(int a2, int a3);
    void* RegisterPool(void* p, int a2, const int* r1, const int* r2, int v, const int* r3, EastlFixedPool* pool); // 0x00b51a50
    void Resize(uint32_t n);                            // 0x00b4fbd0
};
class cPoolHolderC {
public:
    uint32_t pad00[2];                  // +0x00
    uint32_t mnCapacity;                // +0x08
    void*    mpBucketList;              // +0x0c
    PoolScratch mRehash;                // +0x10
    uint8_t  pad1c[0x34 - 0x1c];        // +0x1c
    uint32_t mArenaHead;                // +0x34
    uint8_t  pad38[0x5c - 0x38];        // +0x38
    uint8_t  mPoolBuf[0x80];            // +0x5c
    uint32_t mArenaEnd;                 // +0xdc
    cPoolHolderC* Init(int a2, int a3);
    void* RegisterPool(void* p, int a2, const int* r1, const int* r2, int v, const int* r3, EastlFixedPool* pool); // 0x00b51b00
    void Resize(uint32_t n);                            // 0x00b4fbd0
};
struct SPKeyPair { uint32_t lo; uint32_t hi; };
class cPairMapInner {
public:
    uint32_t m00;                  // +0x00
    uint32_t* mpTable;             // +0x04
    int32_t  mnIndex;              // +0x08
    uint32_t* Lookup(const SPKeyPair* key);     // 0x00b54a40 (thiscall, ret 4), returns slot+8
};
struct LookupRec { uint32_t m00, m04; float m08; };   // &local_18
class cPairMap {
public:
    void      Insert(uint32_t a, uint32_t b, float c);   // 0x00b54b40 (thiscall, ret 0xc)
    uint8_t   pad[0x1858];
    cPairMapInner mInner;                       // +0x1858
};
struct SPListObj { };  // 0x00b51ee0 (thiscall, no args)
struct CmdNode {
    int32_t m00, m04, m08, m0c, m10, m14, m18;
    void*   mpBack;             // +0x1c
};
struct CmdLink {
    int32_t m00;
    int32_t m04;
    void*   mpField8;           // +0x08
};
struct CmdTail  { void Run(int key); };             // 0x00b545b0 (thiscall, this unused)
struct __declspec(align(16)) Build830 { uint32_t b[0x84 / 4]; void* Build(int a, int b2); }; // 0x00b4f830 (thiscall)
struct ReqRec {                       // &local_110
    void*    mpA;                     // +0x00  (= uVar1)
    uint32_t m04;                     // +0x04  (= local_1b0)
    uint32_t m08;                     // +0x08  (= local_1ac)
};
struct Key3 { uint32_t a, b, c; };    // &local_1a0
struct ShapeObj {                     // param_1
    int32_t m00, m04, m08, m0c, m10, m14, m18, m1c, m20;
    float   f24;                      // +0x24
    uint8_t pad28[0x70 - 0x28];
    float   f70, f74, f78, f7c, f80, f84;   // +0x70..+0x87
    uint8_t pad88[0x90 - 0x88];
    void*   mpInfo;                   // +0x90
};
struct ShapeReq {                     // param_3
    int32_t mpShape;                  // +0x00
    int32_t m04;                      // +0x04
    int32_t mnFlags;                  // +0x08
    int32_t m0c, m10, m14;
    uint8_t mbFlag;                   // +0x18
};
struct ExtRec { float x, y, z, w; };  // &local_1cc
struct WorkRec {                      // generic HK working record
    uint8_t b[0x140];
};
// ---- items of slice s00b547b0 end

// ---- items of slice s00b55680 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ListObject {
    virtual void v0();                  // slot 0 (+0x00)
    virtual void v1();                  // slot 1 (+0x04)
    virtual int  GetType();             // slot 2 (+0x08)  returns 0xe for the wrapper kind
    uint16_t mField04;                  // +0x04
    uint16_t mField06;                  // +0x06
    SPListObj* mValue;                  // +0x08
    uint32_t mField0C;                  // +0x0c
    ListObject* mChild;                 // +0x10
};
struct CellUpdateArg {
    uint32_t mPad[0x1c / 4];            // +0x00..0x1b
    ListObject* mpObject;               // +0x1c
};
struct SPListEntry_s00b5_5680 {
    int32_t mnType;                     // +0x00
    SPListObj* mpObj;                   // +0x04
};
struct SPListVec {
    SPListEntry_s00b5_5680* mpBegin;               // +0x00
    SPListEntry_s00b5_5680* mpEnd;                 // +0x04
    SPListEntry_s00b5_5680* mpCap;                 // +0x08
    void Realloc(SPListEntry_s00b5_5680* at, const SPListEntry_s00b5_5680* v); // 0x00b534c0
    void push_back(const SPListEntry_s00b5_5680& v)
    {
        if (mpEnd < mpCap) {
            SPListEntry_s00b5_5680* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            Realloc(mpEnd, &v);
        }
    }
};
SPListVec gPendingObjectList;
// ---- items of slice s00b55680 end

// ---- stand-ins used by FUN_00b55680 (moved from slices/s00b55680) ----
struct hkVector4_s00b5_5680 { float x, y, z, w; };
struct hkQuaternion_s01209f50 { float x, y, z, w; };
struct hkTransform_s00b5_5680 { float mValue[12]; };
struct hkShape_s00b5_5680 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void slot3(void* xform, int flag, void* out);    // +0x0c
};
struct hkRotation_s00b5_5680 {
    float mRow0[4], mRow1[4], mRow2[4];
    void set(const hkQuaternion_s01209f50& q);             // 0x010824a0
};
struct hkPhantom_s00b5_5680 { char mDummy; };
struct hkWorld_s00b5_5680 {
    hkPhantom_s00b5_5680* addPhantom(hkPhantom_s00b5_5680*);       // 0x01083320
    void removePhantom(hkPhantom_s00b5_5680*);                     // 0x01083400
};
struct hkMemory_s00b5_5680 {
    virtual void* v0(); virtual void* v1(); virtual void* v2(); virtual void* v3();
    virtual void* allocate(int size, int alignment);               // +0x10
};
struct hkWorldObject_s00b5_5680 { void removeReference(); };        // 0x0109ae60
struct hkSimpleShapePhantom_s00b5_5680 : hkWorldObject_s00b5_5680 {
    hkSimpleShapePhantom_s00b5_5680(const hkShape_s00b5_5680*, const hkTransform_s00b5_5680&, unsigned); // 0x0108c750
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void slot12(void* a, void* b, void* c, int d);          // +0x30
    unsigned short mSize;                                           // +0x04
    unsigned short mPad006;                                         // +0x06
    hkWorld_s00b5_5680* mpWorld;                                    // +0x08
};
struct Body_s00b5_5680;                                             // forward
struct hkRigidBody_s00b5_5680 : hkEntity_s0108_8960 {
    char mPad004[0x18];
    hkShape_s00b5_5680* mpShape;                                    // +0x1c
    char mPad020[0x38];
    Body_s00b5_5680* mpBody;                                        // +0x58
    void setPosition(const hkVector4_s00b5_5680&);                  // 0x01087820
};
struct Body_s00b5_5680 {
    char mPad004[0x0c];
    hkTransform_s00b5_5680 mXform10;                                // +0x10
    hkVector4_s00b5_5680 mPos40;                                    // +0x40
    char mPad050[0x30];
    float mHalfX, mHalfY, mHalfZ, mHalfW;                           // +0x80
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void slot22(const void* tag);                                 // +0x58
    virtual void slot23(const void* tag);                                 // +0x5c
};
struct Vec3;
class cPlanetModel_s00b7_ea80 { public: Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vec3* at); };   // 0x00b7f190
namespace SP {
} struct cPlanetModel_s00b82470 {
    float* FUN_00b7f1f0(void* out16, void* direction);              // 0x00b7f1f0
    Vec3_s00b82470 *ProjectToSurface(Vec3_s00b82470 *out, Vec3_s00b82470 const *position, char a, char b, char c, char d); // 0x00b82df0
}; namespace SP { using ::cPlanetModel_s00b82470;
}
struct Actor_s00b5_5680 {
    char mPad004[0x4c];
    unsigned mFlags50;                                              // +0x50
    char mPad054[0x1d];
    unsigned char mField71;                                         // +0x71
    char mPad072[0x35];
    unsigned char mFieldA7;                                         // +0xa7
    unsigned mFieldA8;                                              // +0xa8
    unsigned mFieldAC;                                              // +0xac
    void* mOrganism;                                                // +0xb0
    float mFieldB4;                                                 // +0xb4
    unsigned mFieldB8;                                              // +0xb8
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual void* FUN_2c(int arg = 0);                              // slot 11 (+0x2c)
    virtual void* FUN_30();                                         // slot 12 (+0x30)
    virtual void v13();
    virtual void FUN_38(hkVector4_s00b5_5680* v);                   // slot 14 (+0x38)
    virtual void FUN_3c(hkVector4_s00b5_5680* v);                   // slot 15 (+0x3c)
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual float* FUN_68();                                        // slot 26 (+0x68)
    virtual void v27();
    virtual void FUN_70();                                          // slot 28 (+0x70)
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual int FUN_b8(int id);                                     // slot 46 (+0xb8)
};
struct HashIterator_s00b5_5680 {
    void* mpNode;                                                   // +0x00
    SP::cHavokLocomotiveController* mpObject;            // +0x04
};
struct CellPhysicsTable_s00b5_5680 {
    void FUN_00645ed0(HashIterator_s00b5_5680* out, const unsigned* key);   // 0x00645ed0
};
extern void** g_167ed5c;                                            // 0x0167ed5c
extern int g_167ed60;                                               // 0x0167ed60
extern float g_13eecd8;                                             // 0x013eecd8
extern float g_1569b04;                                             // 0x01569b04
extern float g_1461294_f;                                           // 0x01461294
extern char g_1569ab8;                                              // 0x01569ab8
extern char g_13ef52c;                                              // 0x013ef52c
void __cdecl FUN_00b4dd70(void* self, void* proxy);                 // 0x00b4dd70
void __cdecl FUN_00b3e620(void* self, int mode, int a3, int a4, int a5, int a6); // 0x00b3e620
void* GetTableValue(void* key);                                     // 0x00b532b0
class cSpatialObject;
class hkRigidBody_s00b5_2690;
void PlaceObjectOnSurface(cSpatialObject* obj, hkRigidBody_s00b5_2690* body, bool useCenterDistance, int orientMode, int optA, int optB, int optC);   // 0x00b52690
extern "C" int __cdecl FUN_00b33e40(void* self);                    // 0x00b33e40
struct PhantomRef_s00b5_5680 {
    void* mpName; float mValue; unsigned mHit; float mWeight;
};
union FloatBits_s00b5_5680 { unsigned u; float f; };
// ---- end stand-ins for FUN_00b55680 ----

// ---- items of slice s00b56fe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct PropPair { int v; int w; };
struct HkRelativePtr {
    char m_pad00[0xc];
    HkRelativePtr* m_next;  // +0xc
    int m_offset;           // +0x10
    char m_pad14[0x4];
    uint8_t m_isRelative;   // +0x18
};
struct HkPtrPair {
    HkRelativePtr* m_first;   // +0x0
    HkRelativePtr* m_second;  // +0x4
    char m_pad08[0x14];
    uint32_t m_flag;          // +0x1c
};
static inline void* ResolveHkPtr(HkRelativePtr* p)
{
    if (p->m_isRelative == 1)
        return (char*)p + p->m_offset;
    return 0;
}
struct HkPtrConverter {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14(void** out, int count, HkPtrPair* pair);
    void Convert(HkPtrPair* pair);
};
struct HkNodeData {
    uint32_t m_a;   // +0x0
    uint32_t m_b;   // +0x4
    uint32_t m_c;   // +0x8
};
struct HkPoolNode {
    union {
        HkPoolNode* m_next;  // +0x0 (free-list link)
        uint32_t m_a;        // +0x0 (payload copy)
    };
    uint32_t m_b;            // +0x4
    uint32_t m_c;            // +0x8
    uint32_t m_flags;        // +0xc
    char m_tail[0xd1 - 0x10];
};
struct HkNodePool {
    char m_pad00[0x1c];
    HkPoolNode* m_freeList;  // +0x1c
    char m_pad20[0xc];
    void* m_allocator;       // +0x2c
    void __thiscall AddNode(const HkNodeData* data);
};
struct AllocVec {
    void* m_allocator;     // +0x00
    void* m_begin;         // +0x04
    uint32_t m_capacity;   // +0x08
    uint32_t m_size;       // +0x0c
    char m_pad10[0xc];
    void* m_freeList;      // +0x1c
    char m_pad20[0x4];
    void* m_poolBegin;     // +0x24
    void* m_poolEnd;       // +0x28
    char m_pad2c[0x4];
    void* m_empty;         // +0x30

    void Clear();
};
void AllocVec::Clear()
{
    ((cHashtableHeader*)this)->DoFreeNodes3((node_00a42fe0**)m_begin, m_capacity);
    void* p = m_begin;
    m_size = 0;
    if (m_capacity > 1 && p != m_empty) {
        if (p >= m_poolBegin && p < m_poolEnd) {
            *(void**)p = m_freeList;
            m_freeList = p;
        } else {
            operator delete[](p);
        }
    }
}
struct HkContainerOwner {
    void* m_vptr;          // +0x00
    AllocVec m_vec2;       // +0x04
    char m_gap[0x1858 - 0x04 - sizeof(AllocVec)];
    AllocVec m_vec1;       // +0x1858
    void Destroy();
};
struct HkValueRange {
    uint32_t m_lo;  // +0x0
    uint32_t m_hi;  // +0x4
};
struct HkRangeSource {
    char m_pad00[0x8];
    uint32_t m_lo;  // +0x8
    uint32_t m_hi;  // +0xc
};
struct HkRefMap {
    char m_pad00[0x34];
    uint32_t* FindRef(HkValueRange* range);  // 0x00b577d0
    void Erase(HkValueRange* range);         // 0x00b51c20
};
struct HkRefOwner {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14(HkValueRange* range, int a, int b);
    HkRefMap m_map;    // +0x04
    void Remove(HkRangeSource* range);
};
uint32_t g_167ecdc_s00b5_6fe0;  // 0x0167ecdc
struct HkWorld {
    void AddPair(void* a, void* b, float t)    // 0x00b54b40
        { ((cPairMap*)this)->Insert((uint32_t)a, (uint32_t)b, t); }
    void removePhantom(void* phantom);        // 0x01083400
};
struct HkHashIter {
    void* m_node;    // +0x0
    void* m_bucket;  // +0x4
};
struct HkHashTable {
    void* m_allocator;       // +0x00
    void** m_buckets;        // +0x04
    uint32_t m_bucketCount;  // +0x08
    uint32_t m_size;         // +0x0c
    char m_pad10[0xc];
    void* m_freeList;        // +0x1c
    char m_pad20[0x4];
    void* m_poolBegin;       // +0x24
    void* m_poolEnd;         // +0x28
    char m_pad2c[0x4];
    void* m_empty;           // +0x30

    uint32_t* FindRef(HkValueRange* key);                  // 0x00b577d0
    HkHashIter* Find(HkHashIter* out, HkValueRange* key);   // 0x00b51bb0
    void Erase(HkValueRange* key);                          // 0x00b51c20
    void Begin(HkHashIter* out);                            // 0x00594410
    void DoFreeNodes(void** buckets, uint32_t count);       // 0x00a1b6c0
};
struct HkBody {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void* v20();  // +0x20

    char m_pad04[0x8];
    void* m_handle;       // +0x0c
    char m_pad10[0x88 - 0x10];
    uint32_t m_field88;   // +0x88

};
struct HkSelectOwner {
    char m_pad00[0x4];
    HkRefMap m_refs;      // +0x04
    char m_gap[0x1858 - 0x4 - sizeof(HkRefMap)];
    HkHashTable m_table;  // +0x1858
    void Select(HkPtrPair* pair);
};
void* g_18c6de8 = 0;  // 0x018c6de8
// ---- items of slice s00b56fe0 end

// ---- stand-ins moved from slice s00b56fe0 for 0x00b57a50 (FUN_00b57a50) ----
struct HkStyleNode {
    uint32_t m_key;      // +0x0
    void* m_value;       // +0x4
    HkStyleNode* m_next; // +0x8
};
struct HashBase {
    char m_pad00[0x4];
    void** m_buckets;        // +0x4
    uint32_t m_bucketCount;  // +0x8
    uint32_t m_size;         // +0xc

    void Begin(HkHashIter* out);                       // 0x00594410
    void DoFreeNodes(void *buckets, unsigned int count);  // 0x00a1b6c0
};
struct HkPtrVector {
    void** m_begin;  // +0x0
    void** m_end;    // +0x4
    void** m_cap;    // +0x8
};
struct RbtreeMap {
    char m_pad00[0x4];
    void* m_sentinel;   // +0x4
    void* m_sentinel2;  // +0x8
    void* m_root;       // +0xc
    uint32_t m_size;    // +0x10
    uint32_t m_flag;    // +0x14
    uint32_t m_field18; // +0x18
    void DoNukeSubtree(RbtNode *root);  // 0x00d3b370
};
struct HkGameSystem {
    char m_pad00[0x20];
    int m_field20;  // +0x20
};
HashBase g_1683e98;  // 0x01683e98
HkPtrVector g_1569b68;   // 0x01569b68
RbtreeMap g_1686738;      // 0x01686738
HkPtrVector g_1569c00;   // 0x01569c00
uint8_t g_167ecdb;       // 0x0167ecdb
struct HkWorldOps {
    void FUN_01083110(uint8_t* temp, void* entity);   // 0x01083110 hkWorld::removeEntity (hidden hkBool result, entity)
};
struct HkEntityRef {
    char m_pad00[8];
    HkWorldOps* m_world;                              // +0x08 the entity's world
};
struct HkPhantom_s00b57a50 {
    char m_pad00[0x8];
    HkWorld* m_world;  // +0x8
};

// ---- items of slice s00b5a260 begin (TODO(rewrite): local stubs, replace by canonical classes)
__declspec(align(16)) struct HKWorldCinfo {
    uint32_t pad0[4];
    float   f10, f14, f18, f1c;     // +0x10
    uint32_t pad20[0x12];
    uint32_t pad68;
    float   f6c, f70;               // +0x6c
    int32_t i74;                    // +0x74
    uint32_t pad78[7];
    uint8_t b98, b99;               // +0x98
    uint16_t pad9a;

    void __thiscall ctor();                       // 0x010880e0
    void __thiscall setBroadPhaseWorldSize(float);  // 0x010881d0
};
class hkBool_s0108_69e0 { public:
    uint8_t v;
    hkBool_s0108_69e0(int x) { v = (uint8_t)x; }
    hkBool_s0108_69e0(const hkBool_s0108_69e0& o) { v = o.v; }
};
struct hkWorld_s010a07c0 {
    uint8_t pad00[0x80];
    void*   field80;                // +0x80
    hkWorld_s010a07c0* __thiscall CreateWorld(const HKWorldCinfo*, u32);      // 0x010840e0
    void __thiscall addCollisionListener(void*);                               // 0x010834f0
};
class hkGroupFilterBase { public: void disableCollisionsBetween(uint32_t a, uint32_t b); };   // 0x010c3c60
struct hkGroupFilter {
    hkGroupFilter* __thiscall ctor();                    // 0x010c3cb0
    void __thiscall enableCollisionsBetween(int, int);   // 0x010c3c20
};
typedef void* (__thiscall *VFnR1)(void*);
typedef void* (__thiscall *VFnR2)(void*, int);
extern "C" void* FUN_006abeb0(int) throw(...);                     // 0x006abeb0  factory(size)
void  CreateHavokEntityForObject(void*, void*, void*, void*);  // 0x00b56090
void  FUN_00b57a50();                        // 0x00b57a50
extern "C" char g_167ecd4[];                 // 0x0167ecd4
extern "C" char g_1569ca4[];                 // 0x01569ca4
struct hkWorldObjectDummy {
    void __thiscall removeReference();                   // 0x0109ae60
};
struct AccessorDummy {
    void __thiscall FUN_01083110(void*, void*);          // 0x01083110
};
struct CacheDummy {
    void __thiscall FUN_00b520a0();                      // 0x00b520a0 (this unused)
};
#define DAT_0167ecd0 (*(void**)&sWorld)      // hkWorld*
#define DAT_0167ecd4 (*(void**)g_167ecd4)      // hkWorldObject*
#define DAT_01569ca4 (*(u32*)g_1569ca4)
struct Map14c8 {
    void*   head;       // +0x00
    int*    table;      // +0x04
    int     count;      // +0x08
    int* __thiscall FUN_00b41b30(void* out, void* key);   // 0x00b41b30
};
struct HavokSystem {
    uint8_t pad00[0x20];
    int     busy20;             // 0x20
    uint8_t pad24[0x0c];
    uint8_t b30;                // 0x30
    uint8_t pad31[0x2f];
    void**  begin;              // 0x60
    void**  end;                // 0x64
    uint8_t pad68[0x1460];
    Map14c8 map;                // 0x14c8

    void __thiscall FUN_00b5a260(void* p2, void* p3);
    void __thiscall FUN_00b5a2d0();
    void __thiscall FUN_00b5a390();
    void __thiscall FUN_00b5a410();
    int  __thiscall FUN_00b532f0(void* u);                // 0x00b532f0
};
// ---- items of slice s00b5a260 end

// ---- items of slice s00b5a750 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool sRebuildBuildingBodies;      // 0x0167ece0
bool sRebuildPlanetBodies = false;        // 0x0167ecdb
bool sUseModelCollision;          // 0x0167ecda
extern "C" float sCollisionScaleA;           // 0x01569b0c
extern "C" float sCollisionScaleB;           // 0x01569b10
extern float sPhantomHeight;             // 0x01569ad0
extern float sPhantomRadius;             // 0x01569ad4
extern float sTreePhantomExtraHeight;    // 0x01569ae4
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16
struct Matrix3 {
    float m[3][3];
    Matrix3& Assign(const Matrix3& other);                                   // 0x0041cb40
};
__forceinline Vector3 operator*(const Vector3& v, const Matrix3& m)
{
    Vector3 r;
    r.x = v.x * m.m[0][0] + v.y * m.m[1][0] + v.z * m.m[2][0];
    r.y = v.x * m.m[0][1] + v.y * m.m[1][1] + v.z * m.m[2][1];
    r.z = v.x * m.m[0][2] + v.y * m.m[1][2] + v.z * m.m[2][2];
    return r;
}
namespace rw {
namespace math {
namespace fpu {
Quaternion QuaternionFromMatrix33(const Matrix3& m, float tolerance);         // 0x00472b80
}
}
}
Quaternion QuaternionFromMatrix(const Matrix3& m);                            // 0x0046d660
struct cSPTransform_s00b5_a750 {
    u16 mFlags;                        // 0x00
    u16 mPad;
    Vector3 mPosition;                 // 0x04
    float mScale;                      // 0x10
    Matrix3 mRotation;                 // 0x14
    cSPTransform_s00b5_a750(const cSPTransform_s00b5_a750& other);                                 // 0x0040ce80
    cSPTransform_s00b5_a750& operator=(const cSPTransform_s00b5_a750& other);                      // 0x00537dc0
};
struct __declspec(align(16)) hkVector4_s00b5_a750 {
    float x, y, z, w;
    void set(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
};
struct __declspec(align(16)) hkVector4_s00ae_f610 { hkVector4_s00b5_a750 m_vec; };
struct __declspec(align(16)) hkRotation_s00b5_a750 {
    hkVector4_s00b5_a750 m_col0, m_col1, m_col2;
    void set(const hkVector4_s00ae_f610& q);                                         // 0x010824a0
};
struct __declspec(align(16)) hkTransform_s00b5_a750 { hkRotation_s00b5_a750 m_rotation; hkVector4_s00b5_a750 m_translation; };
class hkMemory_s00b5_a750 {
public:
    PV4
    virtual void* allocateChunk(int nbytes, int cl);                         // 0x10
    static hkMemory_s00b5_a750& getInstance() { return *(hkMemory_s00b5_a750*)hkMemory::s_instance; }   // 0x016e4178
};
class hkReferencedObject_s00b5_a750 {
public:
    virtual ~hkReferencedObject_s00b5_a750();                                           // 0x00 (scalar deleting)
    u16 m_memSizeAndFlags;                                                   // 0x04
    short m_referenceCount;                                                  // 0x06
    __forceinline void removeReference()
    {
        if (m_memSizeAndFlags != 0)
        {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};
class hkShape_s00b5_a750 : public hkReferencedObject_s00b5_a750 {
public:
    __forceinline void* operator new(size_t nbytes)
    {
        hkReferencedObject_s00b5_a750* b = (hkReferencedObject_s00b5_a750*)hkMemory_s00b5_a750::getInstance().allocateChunk((int)nbytes, 0x24);
        b->m_memSizeAndFlags = (u16)nbytes;
        return b;
    }
    void operator delete(void*) {}
};
class hkCapsuleShape : public hkShape_s00b5_a750 {
public:
    hkCapsuleShape(const hkVector4_s00b5_a750& vertexA, const hkVector4_s00b5_a750& vertexB, float radius);   // 0x010c2730
    u8 pad[0x30 - 8];
};
class hkSphereShape_s010c3770 : public hkShape_s00b5_a750 {
public:
    hkSphereShape_s010c3770(float radius);                                             // 0x010c3770
    u8 pad[0x10 - 8];
};
class hkPhantom_s0108_2350;
class hkRigidMotion { public: enum MotionType { MOTION_INVALID = 0 }; };
enum hkEntityActivation_s0108_69e0 { HK_ENTITY_DO_NOT_ACTIVATE = 0, HK_ENTITY_DO_ACTIVATE = 1 };
enum hkUpdateCollisionFilterOnEntityMode_s0108_69e0 { HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK = 0 };
struct hkVector4_s00ae_f610;
class hkRigidMotion_s0108_7b00 { public: float getMass() const; };  // Havok/_at_01080000.cpp
class hkBool_s0108_8960 { public: char b; };
enum hkEntityActivation { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE = 0, HK_ENTITY_ACTIVATION_DO_ACTIVATE = 1 };
enum hkUpdateCollisionFilterOnWorldMode_s0108_69e0 { HK_UPDATE_FILTER_ON_WORLD_FULL_CHECK = 0 };
enum hkUpdateCollectionFilterMode_s0108_69e0 { HK_UPDATE_COLLECTION_FILTER_IGNORE_SHAPE_COLLECTIONS = 0 };
class hkWorldObject_s00b5_a750 : public hkReferencedObject_s00b5_a750 {
public:
    void* m_world;                                                           // 0x08
    void* m_userData;                                                        // 0x0c
    void addProperty(u32 key, unsigned __int64 value);                       // 0x010825a0
    void removeReference();                                                  // 0x0109ae60 (out of line here)
};
class hkRigidBody_s00ae_f610 : public hkWorldObject_s00b5_a750 {
public:
    void setRotation(const hkVector4_s00ae_f610& q);                                 // 0x01087840
    void setPosition(const hkVector4_s00ae_f610& p);                                 // 0x01087820
    void setMotionType(hkRigidMotion::MotionType, hkEntityActivation_s0108_69e0, hkUpdateCollisionFilterOnEntityMode_s0108_69e0);
    __forceinline void setPosition(const hkVector4_s00b5_a750& p) { setPosition(*(const hkVector4_s00ae_f610*)&p); }   // 0x01087820
    void setMotionType(int motionType, int activation, int collisionFilterUpdate)    // 0x01087520
        { setMotionType((hkRigidMotion::MotionType)motionType, (hkEntityActivation_s0108_69e0)activation,
                        (hkUpdateCollisionFilterOnEntityMode_s0108_69e0)collisionFilterUpdate); }
};
class hkPhantom_s00b5_a750 : public hkWorldObject_s00b5_a750 {};
class hkSimpleShapePhantom : public hkPhantom_s00b5_a750 {
public:
    void* operator new(size_t nbytes)
    {
        hkReferencedObject_s00b5_a750* b = (hkReferencedObject_s00b5_a750*)hkMemory_s00b5_a750::getInstance().allocateChunk((int)nbytes, 0x2e);
        b->m_memSizeAndFlags = (u16)nbytes;
        return b;
    }
    void operator delete(void*) {}
    hkSimpleShapePhantom(const hkShape_s00b5_a750* shape, const hkTransform_s00b5_a750& transform, u32 collisionFilterInfo);   // 0x0108c750
    u8 pad[0x130 - 0x10];
};
class hkBool_s00ae_f610 { public: char m_bool; };
struct hkWorld_s0108_3400 {  // defined in Havok/hkWorld.cpp
    void removePhantom(HkRef*);
    void addCollisionListener(void*);
};
class hkCollisionFilter_s0108_69e0;
class hkWorld_s00ae_f610 {
public:
    void setCollisionFilter(hkCollisionFilter_s0108_69e0* filter, hkBool_s0108_69e0 runUpdateFilterOnWorld, hkUpdateCollisionFilterOnWorldMode_s0108_69e0 updateMode, hkUpdateCollectionFilterMode_s0108_69e0 collectionMode);   // 0x01086f80
    hkRigidBody_s00ae_f610* addEntity(hkRigidBody_s00ae_f610* entity, hkEntityActivation activation);   // 0x01082ee0
    hkRigidBody_s00ae_f610* addEntity(hkRigidBody_s00ae_f610* entity, int activation)
        { return addEntity(entity, (hkEntityActivation)activation); }
    void updateCollisionFilterOnWorld(hkUpdateCollisionFilterOnWorldMode_s0108_69e0, hkUpdateCollectionFilterMode_s0108_69e0);  // 0x010869e0
    hkBool_s00ae_f610 removeEntity(hkRigidBody_s00ae_f610* entity);                                // 0x01083110
    hkPhantom_s0108_2350* addPhantom(hkPhantom_s0108_2350* phantom);                               // 0x01083320
    hkPhantom_s00b5_a750* addPhantom(hkPhantom_s00b5_a750* phantom)
        { return (hkPhantom_s00b5_a750*)addPhantom((hkPhantom_s0108_2350*)phantom); }
    void removePhantom(HkRef* phantom) { ((hkWorld_s0108_3400*)this)->removePhantom(phantom); }          // 0x01083400
    void addCollisionListener(void* listener) { ((hkWorld_s0108_3400*)this)->addCollisionListener(listener); }
};
// stand-ins above that name these hkWorld members
inline void* hkWorld_s00b5_09b0::addEntity(hkRigidBody_s00b5_09b0* b, int mode)
{ return ((hkWorld_s00ae_f610*)this)->addEntity((hkRigidBody_s00ae_f610*)b, (hkEntityActivation)mode); }
inline void hkWorld_s00b5_09b0::updateCollisionFilterOnWorld(int a, int b)
{ ((hkWorld_s00ae_f610*)this)->updateCollisionFilterOnWorld((hkUpdateCollisionFilterOnWorldMode_s0108_69e0)a, (hkUpdateCollectionFilterMode_s0108_69e0)b); }
inline hkPhantom_s00b5_5680* hkWorld_s00b5_5680::addPhantom(hkPhantom_s00b5_5680* p)
{ return (hkPhantom_s00b5_5680*)((hkWorld_s00ae_f610*)this)->addPhantom((hkPhantom_s0108_2350*)p); }
inline void hkWorld_s00b5_5680::removePhantom(hkPhantom_s00b5_5680* p)
{ ((hkWorld_s00ae_f610*)this)->removePhantom((HkRef*)p); }
inline void HkWorld::removePhantom(void* p)
{ ((hkWorld_s00ae_f610*)this)->removePhantom((HkRef*)p); }
inline void HkWorldOps::FUN_01083110(uint8_t* result, void* entity)
{ *(hkBool_s00ae_f610*)result = ((hkWorld_s00ae_f610*)this)->removeEntity((hkRigidBody_s00ae_f610*)entity); }
inline void AccessorDummy::FUN_01083110(void* result, void* entity)
{ *(hkBool_s00ae_f610*)result = ((hkWorld_s00ae_f610*)this)->removeEntity((hkRigidBody_s00ae_f610*)entity); }
inline void* HkWorld_s00b5_37f0::addPhantom(void* p)
{ return ((hkWorld_s00ae_f610*)this)->addPhantom((hkPhantom_s0108_2350*)p); }
inline void CObj::setMotionType(int type, int activation, int filterUpdate)
{ ((hkRigidBody_s00ae_f610*)this)->setMotionType(type, activation, filterUpdate); }
inline void CObj::setPosition(const void* p)
{ ((hkRigidBody_s00ae_f610*)this)->setPosition(*(const hkVector4_s00ae_f610*)p); }
inline void hkRigidBody_s00b5_09b0::setPosition(const hkVector4_s00b5_09b0& p)
{ ((hkRigidBody_s00ae_f610*)this)->setPosition(*(const hkVector4_s00ae_f610*)&p); }
inline void hkRigidBody_s00b5_5680::setPosition(const hkVector4_s00b5_5680& p)
{ ((hkRigidBody_s00ae_f610*)this)->setPosition(*(const hkVector4_s00ae_f610*)&p); }
inline float CObj::getMass() const
{ return ((const hkRigidMotion_s0108_7b00*)this)->getMass(); }
inline void CObj::activate()
{ ((hkEntity_s0108_8960*)this)->activate(); }
inline void hkAabbPhantom_d0b0::FUN_01087820(void* p)
{ ((hkRigidBody_s00ae_f610*)this)->setPosition(*(const hkVector4_s00ae_f610*)p); }
inline void hkAabbPhantom_d0b0::FUN_01087840(void* q)
{ ((hkRigidBody_s00ae_f610*)this)->setRotation(*(const hkVector4_s00ae_f610*)q); }
class hkRigidBodyCinfo_s00b5_a750 { public:
    u32 m_collisionFilterInfo;                                               // 0x00
    hkShape_s00b5_a750* m_shape;                                                        // 0x04
    u8 pad08[0x9c - 8];
    float m_friction;                                                        // 0x9c
    float m_restitution;                                                     // 0xa0
    u8 pada4[0xb0 - 0xa4];
    u8 m_motionType;                                                         // 0xb0
    u8 padb1[0xc0 - 0xb1];
    hkRigidBodyCinfo_s00b5_a750();                                                      // 0x01087ed0
};
struct Property {
    u8 pad[0x12];
    u16 mType;                                                               // 0x12
    bool* GetBool();                                                         // 0x0041e920
};
class cPropertyList_s00dd_85c0 {
public:
    PV8 PV
    virtual bool GetProperty(u32 id, Property*& result);                     // 0x24
};
// noalias overstates it: it calls the list's virtual GetProperty; its own only write is value.
__declspec(noalias) bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, u32 id, bool& value);               // 0x00407190
struct cModel { u8 pad[0x40]; int mRefCount; };                              // 0x40
struct cModelPtr {
    cModel* mpModel;
    cModelPtr() : mpModel(0) {}
    cModelPtr(cModel* p) : mpModel(p) { if (p) p->mRefCount++; }
    // noalias overstates it: the destructor releases the model, and the last release destroys it.
    __declspec(noalias) ~cModelPtr();                                        // 0x005765e0
    // noalias overstates it: it does AddRef the new model and Release the old one.
    __declspec(noalias) cModelPtr& operator=(cModel* p);                     // 0x00478db0
};
class cModelResource {
public:
    virtual void AddRef();                                                   // 0x00
    virtual void Release();                                                  // 0x04
    PV
    virtual cModel* Load(u32 key, u32 flags, int);                           // 0x0c
};
class cModelManager_s00b5_a750 {
public:
    PV4 PV2 PV
    virtual cModelResource* GetResource(u32 id);                             // 0x1c
};
static __forceinline cModelManager_s00b5_a750* ModelManagerOps() { return (cModelManager_s00b5_a750*)::SP::ModelManager(); }
class cGonzagoModelWorld {
public:
    PV2 PV
    virtual cModel* FindModelAt(float x, float z, int);                      // 0x0c
};
struct cCollisionRequest {
    void* mpOwner;                                                           // 0x00
    float mA;                                                                // 0x04
    float mB;                                                                // 0x08
    u32 pad0c[3];
    bool mFlag;                                                              // 0x18
};
struct cCollisionShape { u8 pad[0xc]; hkShape_s00b5_a750* mpShape; };
cCollisionShape* GetCollisionShape(void* owner, float scale, cCollisionRequest* request) throw(...);   // 0x00b54c40
struct cPlanetObjectData { u8 pad[8]; Vector3 mPosition; };                   // 0x08
struct cPlanetObject {
    u32 pad00;
    u32 mFlags;                                                              // 0x04
    cSPTransform_s00b5_a750 mTransform;                                                 // 0x08
    u8 pad[0x6c - 0x08 - sizeof(cSPTransform_s00b5_a750)];
    float mRadius;                                                           // 0x6c
    u8 pad70[0x90 - 0x70];
    cPropertyList_s00dd_85c0* mpPropList;                                                // 0x90 (also the data with the position at +8)
};
class cCityObject {
public:
    PV8 PV2 PV
    virtual bool IsDestroyed();                                              // 0x2c
    u8 pad04[0x34 - 4];
    u8 mObjectFlags;                                                         // 0x34
    u8 pad35[0x38 - 0x35];
    Vector3 mPosition;                                                       // 0x38
    float mRadius;                                                           // 0x44
    u32 pad48;
    float mHeight;                                                           // 0x4c
    u8 pad50[0x60 - 0x50];
    u32 mID;                                                                 // 0x60
    u8 pad64[0x6c - 0x64];
    u32 mModelKey;                                                           // 0x6c
    u8 pad70[0x88 - 0x70];
    int mType;                                                               // 0x88

    cSPTransform_s00b5_a750* GetTransform();                                            // 0x00b73e70
};
struct cModelInfo_s00b5_a750 { u8 pad[4]; u32 mModelKey; u8 pad08[0x20 - 8]; u32 mFlags; };   // size 0x24
struct cModelInfoList { cModelInfo_s00b5_a750* mpBegin; cModelInfo_s00b5_a750* mpEnd; };
struct cModelInfoOwner { u8 pad[0x17c]; cModelInfoList mList; };
struct CityNode { u32 key[2]; cCityObject* mpObject; u32 pad; CityNode* mpNext; };
struct CityIterator {
    CityNode* mpNode;
    CityNode** mpBucket;
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct CityMap {
    u32 pad;
    CityNode** mpBucketArray;                                                // 0x04
    u32 mnBucketCount;                                                       // 0x08
    __declspec(noalias) CityIterator begin();                                // 0x00594410
    CityNode* endNode() { return mpBucketArray[mnBucketCount]; }
};
class cCityObjects {
public:
    CityMap* GetObjectMap();                                                 // 0x00ad2800
    Vector3* SnapToSurface(const Vector3& position);                         // 0x00b74f40
};
struct cTerrainInfo { u8 pad[0x20]; int mWaterMode; };
class cITerrainSphere_s00b5_a750 {
public:
    PV32 PV8 PV4
    virtual int GetPlanetObjects(cPlanetObject**& objects);                  // 0xb0
};
class cPlanetModel_s00b5_a750 {
public:
    u8 pad[0x24];
    cITerrainSphere_s00b5_a750* mpISphere;                                              // 0x24
    void BuildSurfaceOrientation(Quaternion& orientation, const cSPTransform_s00b5_a750& transform);   // 0x00b7f190
};
struct BodyNode { u32 mKey; hkRigidBody_s00ae_f610* mpBody; BodyNode* mpNext; };
struct BodyIterator {
    BodyNode* mpNode;
    BodyNode** mpBucket;
    BodyIterator() {}
    BodyIterator(BodyNode* node, BodyNode** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit BodyIterator(BodyNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    BodyIterator(const BodyIterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};
struct BodyMap : FixedHashTable<BodyNode> {
    u8 mBuffers[0x1450 - 0x34];                                              // size 0x1450: the next global is at 0x016852e8

    BodyMap(const BodyMap& other);                                           // 0x00b54640
    BodyNode* DoFindNode(BodyNode* node, const u32& key) const
    {
        for (; node; node = node->mpNext)
            if (key == node->mKey)
                return node;
        return 0;
    }
    // eastl::hashtable::find; compiled here so that cl sees it leaves the caller's locals alone, as in retail
    __declspec(noinline) BodyIterator find(const u32& key)                   // 0x00645ed0
    {
        const u32 n = key % mnBucketCount;
        BodyNode* const node = DoFindNode(mpBucketArray[n], key);
        return node ? BodyIterator(node, mpBucketArray + n) : BodyIterator(mpBucketArray + mnBucketCount);
    }
    BodyIterator erase(BodyIterator it);                                     // 0x00b51640
    hkRigidBody_s00ae_f610*& operator[](const u32& key);                                // 0x00b54750
    BodyNode* endNode() { return mpBucketArray[mnBucketCount]; }
    void clear()
    {
        ((HashBase*)this)->DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~BodyMap()
    {
        clear();
        if (mnBucketCount > 1 && mpBucketArray != mpBucketBuffer)
        {
            if (mpBucketArray >= mPool.mpBegin && mpBucketArray < mPool.mpEnd)
            {
                *(void**)mpBucketArray = mPool.mpHead;
                mPool.mpHead = mpBucketArray;
            }
            else
                operator delete[](mpBucketArray);
        }
    }
};
struct IntNode { IntNode* mpNodeRight; IntNode* mpNodeLeft; IntNode* mpNodeParent; u32 mColor; int mValue; };
struct true_type_tag {};
struct IntSet {
    u32 pad;
    IntNode mAnchor;                                                         // 0x04 (root = mAnchor.mpNodeParent)
    InsertResult DoInsertValue(const int& value, true_type_tag);             // 0x00b54ab0
    InsertResult insert(const int& value) { return DoInsertValue(value, true_type_tag()); }
    IntNode* find(const int& key)
    {
        IntNode* pCurrent = mAnchor.mpNodeParent;
        IntNode* pRangeEnd = &mAnchor;
        while (pCurrent)
        {
            if (pCurrent->mValue >= key)
            {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpNodeLeft;
            }
            else
                pCurrent = pCurrent->mpNodeRight;
        }
        if (pRangeEnd != &mAnchor && !(key < pRangeEnd->mValue))
            return pRangeEnd;
        return &mAnchor;
    }
};
struct BodyVector {
    hkRigidBody_s00ae_f610** mpBegin;
    hkRigidBody_s00ae_f610** mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    __declspec(noalias) void push_back(hkRigidBody_s00ae_f610* const& value);           // 0x0062dee0
};
struct PhantomVector {
    void push_back(hkSimpleShapePhantom* const& value);                      // 0x00c072f0
};
extern Vector3 sZeroVector;   // 0x0169f28c, defined in SPCitizenBehaviorTree.cpp
extern BodyMap sBuildingBodies;          // 0x01683e98
extern BodyVector sPlanetBodies;         // 0x01569b68
extern PhantomVector sPlanetPhantoms;    // 0x01569c00
IntSet sProcessedPlanetObjects;   // 0x01686738
u32 sModelLoadFlags = 0x40666200;              // 0x01569b54
u32 sHutModelLoadFlags = 0x40842000;           // 0x01569b64
// ---- items of slice s00b5a750 end

// ---- items of slice s00b5b540 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00b5b6f0(int);
extern "C" void FUN_00b5b730();
extern int* g_1686a18;   // vector begin
extern int* g_1686a1c;   // vector end
int* g_1686a20 = 0;   // vector capacity
extern "C" int g_1686a24;                                                  // vector allocator 0x01686a24
static inline int* Copy_s00b5b730(const int* pFirst, const int* pLast, int* pDest)
{
    return (int*)memcpy(pDest, pFirst, (unsigned)((const char*)pLast - (const char*)pFirst)) + (pLast - pFirst);
}
struct Allocator_s00b5b730 { int mnData[2]; };
struct VectorBase_s00b5b730
{
    int* mpBegin;      // +0x00
    int* mpEnd;        // +0x04
    int* mpCapacity;   // +0x08
    Allocator_s00b5b730 mAllocator;  // +0x0c

    VectorBase_s00b5b730(unsigned n, const Allocator_s00b5b730& allocator);  // 0x00b93c60
    ~VectorBase_s00b5b730() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
};
struct EastlIntVector : VectorBase_s00b5b730
{
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    EastlIntVector(const EastlIntVector& x)
        : VectorBase_s00b5b730(x.size(), *(const Allocator_s00b5b730*)&g_1686a24)
    {
        mpEnd = Copy_s00b5b730(x.mpBegin, x.mpEnd, mpBegin);
    }
    EastlIntVector(unsigned count, void* allocator);  // 0x00b93c60
    void resize(unsigned n);                          // 0x00b98ea0
    void swap(EastlIntVector& x);                     // 0x00ebf480
    int* erase(int* first, int* last)
    {
        Copy_s00b5b730(last, mpEnd, first);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    __forceinline void set_capacity(unsigned n)
    {
        if (n == 0xffffffff || n <= (unsigned)size()) {
            if (n < (unsigned)size())
                resize(n);
            EastlIntVector temp(*this);
            swap(temp);
        }
    }
};
// ---- items of slice s00b5b540 end

// ---- items of slice s00b52690 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_167ed58[];
#pragma intrinsic(_ReadWriteBarrier)
typedef float hkReal;
#define VFN(p, off) ((*(void***)(p))[(off) / 4])
struct BoundingBox { Vector3 lower, upper; };
struct __declspec(align(16)) hkVector4_s00b5_2690 {
    float x, y, z, w;
    hkVector4_s00b5_2690() {}
    hkVector4_s00b5_2690(const hkVector4_s00b5_2690& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    hkVector4_s00b5_2690(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    void operator=(const hkVector4_s00b5_2690& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
class hkQuaternionOps { public: float x, y, z, w; };
struct __declspec(align(16)) hkRotation_s01209f50 {
    hkVector4_s00b5_2690 m_col0, m_col1, m_col2;
    hkRotation_s01209f50() {}
    void set(const hkQuaternionOps& q);                                         // 0x010824a0
};
inline void hkRotation_s00b5_5680::set(const hkQuaternion_s01209f50& q)
{ ((hkRotation_s01209f50*)this)->set(*(const hkQuaternionOps*)&q); }
inline void hkRotation_s00b5_a750::set(const hkVector4_s00ae_f610& q)
{ ((hkRotation_s01209f50*)this)->set(*(const hkQuaternionOps*)&q); }
struct __declspec(align(16)) hkTransform_s00b5_2690 {
    hkRotation_s01209f50 m_rotation;
    hkVector4_s00b5_2690 m_translation;
    hkTransform_s00b5_2690() {}
};
class hkAabb_s00b5_2690 { public: hkVector4_s00b5_2690 m_min, m_max; };
class hkMemory_s00b5_2690 {
public:
    PV4
    virtual void* allocateChunk(int nbytes, int cl);                         // 0x10
    virtual void freeChunk(void* p, int align, int nbytes);                  // 0x14
    static hkMemory_s00b5_2690& getInstance() { return *(hkMemory_s00b5_2690*)hkMemory::s_instance; }   // 0x016e4178
};
class hkReferencedObject_s00b5_2690 {
public:
    virtual ~hkReferencedObject_s00b5_2690();                                           // 0x00
    u16 m_memSizeAndFlags;                                                   // 0x04
    short m_referenceCount;                                                    // 0x06
    void removeReference()
    {
        if (m_memSizeAndFlags != 0 && --m_referenceCount == 0)
            ((void (__thiscall*)(hkReferencedObject_s00b5_2690*, int))VFN(this, 0))(this, 1);
    }
};
class hkShape_s00b5_2690 : public hkReferencedObject_s00b5_2690 {
public:
    PV2
    virtual void getAabb(const hkTransform_s00b5_2690& localToWorld, hkReal tolerance, hkAabb_s00b5_2690& out) const;   // 0x0c
};
class hkWorldObject_s00b5_2690 : public hkReferencedObject_s00b5_2690 {
public:
    void* m_world;                                                           // 0x08
    void* m_userData;                                                        // 0x0c
    void removeReference();                                                  // 0x0109ae60 (out of line here)
};
class hkMotion_s00b5_2690 {
public:
    PV8 PV8 PV4 PV2                                                          // slots 0..21
    virtual void setAngularVelocity(const hkVector4_s00b5_2690& v);                     // 0x58
    virtual void setLinearVelocity(const hkVector4_s00b5_2690& v);                      // 0x5c
    u8 pad[0x80 - 4];                                                        // motion state: transform at +0x10 (position +0x40)
    hkQuaternionOps m_rotation;                                                 // 0x80
};
extern "C" const hkVector4_s00b5_2690 hkVector4_zero;                                       // 0x016e42d0
extern "C" const hkVector4_s00b5_2690 g_hkQuadRealMinusHalf;                                                // 0x0149d620 (-0.5 x4)
class hkRigidBody_s00b5_2690 : public hkWorldObject_s00b5_2690 {
public:
    u8 pad10[0x1c - 0x10];
    hkShape_s00b5_2690* m_shape;                                                        // 0x1c (collidable's shape)
    u8 pad20[0x58 - 0x20];
    hkMotion_s00b5_2690* m_motion;                                                      // 0x58
    __forceinline void setPosition(const hkVector4_s00b5_2690& p) { ((hkRigidBody_s00ae_f610*)this)->setPosition(*(const hkVector4_s00ae_f610*)&p); }   // 0x01087820
    void activate();                                                         // 0x01088ae0
    __forceinline void setLinearVelocity(const hkVector4_s00b5_2690& v)
    {
        ((hkEntity_s0108_8960*)this)->activate();
        m_motion->setLinearVelocity(v);
    }
    __forceinline void setAngularVelocity(const hkVector4_s00b5_2690& v)
    {
        ((hkEntity_s0108_8960*)this)->activate();
        m_motion->setAngularVelocity(v);
    }
};
struct hkLinearCastInput_s00b5_2690 {
    hkVector4_s00b5_2690 m_to;
    hkReal m_maxExtraPenetration;
    hkReal m_startPointTolerance;
    hkLinearCastInput_s00b5_2690() {}
};
struct hkRootCdPoint_s00b5_2690 {
    hkVector4_s00b5_2690 m_position;
    hkVector4_s00b5_2690 m_separatingNormal;   // w = distance
    const void* m_rootCollidableA;
    unsigned m_shapeKeyA;
    const void* m_rootCollidableB;
    unsigned m_shapeKeyB;
};
class hkCdPointCollector_s00b5_2690 {
public:
    hkReal m_earlyOutDistance;
    virtual ~hkCdPointCollector_s00b5_2690() {}
    virtual void addCdPoint(const void* event) = 0;
    virtual void reset() = 0;
};
class hkClosestCdPointCollector_s00b5_2690 : public hkCdPointCollector_s00b5_2690 {   // vtable 0x013ef52c
public:
    hkRootCdPoint_s00b5_2690 m_hitPoint;                                    // +0x10
    __forceinline hkClosestCdPointCollector_s00b5_2690()
    {
        m_hitPoint.m_rootCollidableA = 0;
        m_hitPoint.m_separatingNormal.w = 3.40282e+038f;
        m_earlyOutDistance = 3.40282e+038f;
    }
    virtual ~hkClosestCdPointCollector_s00b5_2690() {}
    virtual void addCdPoint(const void* event);
    virtual void reset();
    bool hasHit() const { return m_hitPoint.m_rootCollidableA != 0; }
};
class hkPhantom_s00b5_2690 : public hkWorldObject_s00b5_2690 {};
class hkSimpleShapePhantom_s00b5_2690 : public hkPhantom_s00b5_2690 {
public:
    void* operator new(size_t nbytes)
    {
        hkReferencedObject_s00b5_2690* b = (hkReferencedObject_s00b5_2690*)hkMemory_s00b5_2690::getInstance().allocateChunk((int)nbytes, 0x2e);
        b->m_memSizeAndFlags = (u16)nbytes;
        return b;
    }
    void operator delete(void*) {}
    hkSimpleShapePhantom_s00b5_2690(const hkShape_s00b5_2690* shape, const hkTransform_s00b5_2690& transform, u32 collisionFilterInfo);   // 0x0108c750
    PV8 PV2 PV                                                               // slots 1..11 (own)
    virtual void setPositionAndLinearCast(const hkVector4_s00b5_2690& position, const hkLinearCastInput_s00b5_2690& input,
                                          hkCdPointCollector_s00b5_2690& castCollector,
                                          hkCdPointCollector_s00b5_2690* startCollector);   // 0x30
    PV                                                                       // slot 13 (0x34)
    virtual void collect(void* out);                                         // slot 14 (0x38)
    void setPosition(const hkVector4_s00b5_2690* position, float tolerance);            // 0x0108dbb0
    void* construct(const hkShape_s00b5_2690* shape, const hkTransform_s00b5_2690& transform, u32 collisionFilterInfo);
    u8 pad[0x130 - 0x10];
};
class hkWorld_s00b5_2690 {
public:
    hkPhantom_s00b5_2690* addPhantom(hkPhantom_s00b5_2690* phantom);                               // 0x01083320
    void removePhantom(hkPhantom_s00b5_2690* phantom);                                  // 0x01083400
};
inline hkPhantom_s00b5_2690* hkWorld_s00b5_2690::addPhantom(hkPhantom_s00b5_2690* p)
{ return (hkPhantom_s00b5_2690*)((hkWorld_s00ae_f610*)this)->addPhantom((hkPhantom_s0108_2350*)p); }
inline void hkWorld_s00b5_2690::removePhantom(hkPhantom_s00b5_2690* p)
{ ((hkWorld_s00ae_f610*)this)->removePhantom((HkRef*)p); }
class cSpatialObject {
public:
    PV8 PV2 PV
    virtual const Vector3& GetPosition();                                    // 0x2c
    virtual const Quaternion& GetOrientation();                              // 0x30
    virtual float GetScale();                                                // 0x34
    virtual void SetPosition(const Vector3& v);                              // 0x38
    virtual void SetOrientation(const Quaternion& q);                        // 0x3c
    PV8 PV2
    virtual const BoundingBox& GetLocalExtents();                            // 0x68
    virtual int slot6C(int);                                                 // 0x6c
    virtual float GetBoundingRadius();                                       // 0x70
};
class cPlanetModel {
public:
    u8 pad[0x20];
    Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vector3* pos);                      // 0x00b7f190
    Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vector3* pos, const Quaternion* orient);   // 0x00b7f1f0
    Quaternion* BuildPitchedSurfaceOrientation(Quaternion* out, const Vector3* pos,
                                               const Quaternion* orient, float pitch);             // 0x00b7f2b0
    Quaternion* BuildSurfaceNormalOrientation(Quaternion* out, const Vector3* pos,
                                              const Quaternion* orient, float pitch);              // 0x00b7f320
    // options are bool-like dwords tested as bytes by the callee
    Vec3* GetNormalAt(Vec3* out, const Vec3* at);                                    // 0x00b7e3b0
};
struct HNode {
    u32    mKey;            // +0x00
    u32    mValue;          // +0x04
    HNode* mpNext;          // +0x08
};
struct HIter {              // 8-byte iterator used by the u32 -> T tables
    HNode* mpNode;          // +0x00
    void*  mpBucket;        // +0x04
};
struct KeyNode {
    u32      mKeyA;          // +0x00
    u32      mKeyB;          // +0x04
    u32      mKeyC;          // +0x08
    u32      mValue;         // +0x0c
    KeyNode* mpNext;         // +0x10
};
struct KeyIter {            // 12-byte iterator used by the Key -> T table
    KeyNode* mpNode;          // +0x00
    void*  mpBucket;        // +0x04
    u8     mbInserted;      // +0x08
    u8     mPad[3];
};
struct cPropertyRegistry {
    u32     mf0;            // +0x00
    HNode** mpBuckets;      // +0x04
    u32     mnBucket;       // +0x08
    HIter* find(HIter* out, const u32* key);              // 0x00645ed0 (explicit hidden result)
    HIter* find2(HIter* out, const u32* key);             // 0x00b41b30
    void   erase(HIter* out, HIter it);                   // 0x00b51640
    int    GetMessageSource(u32 key);                         // 0x00b532f0
};
struct Key4 { u32 a, b, c, d; };
struct InsertTag {};
struct KeyTable {
    u32     mf0;            // +0x00
    KeyNode** mpBuckets;      // +0x04
    u32     mnBucket;       // +0x08
    void find(KeyIter* out, const void* key);             // 0x00833840
    void insert(KeyIter* out, const void* key, InsertTag tag);  // 0x00b51930
    int  GetTextureInstance(const Key4* key);             // 0x00b533a0
};
struct RBTree {
    void** InsertNode(void** out, void* parent, const u32* key, u8 flag);   // 0x00b53700
};
struct CollectorOps {
    void*  mpVtable;        // +0x00
    void*  mf4;             // +0x04
    void*  mpBegin;         // +0x08
    u32    mnSize;          // +0x0c
    int    mnCapacity;      // +0x10
    u32 capacity() const { return (u32)mnCapacity & 0x3fffffffu; }
    void* Destroy(u8 flags);                                             // 0x00b53790
};
void __cdecl PairCleanup(void* key, void* value);                        // 0x00b4f6d0
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* header, int right) throw(...);   // 0x009216a0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
struct Item12 { u32 a, b, c; };
struct Vec12 {
    void* mpBegin;          // +0x00
    void* mpEnd;            // +0x04
    void* mpCap;            // +0x08
    void Insert(Item12* pos, const Item12* value);                        // 0x00b535d0
};
class HkContactCollector {
public:
    void* mpVtable;         // +0x00
    u8    mbFlag;           // +0x04
    u8    mPad[3];
    u8*   mpBegin;          // +0x08
    u32   mnSize;           // +0x0c
    u32   mnCapacity;       // +0x10
    u8    mInline[0x100];   // +0x14

    HkContactCollector()
    {
        mpBegin = mInline;
        mpVtable = (void*)g_146144c;
        mnCapacity = 0x80000010;
        mnSize = 0;
        mbFlag = 0;
    }
    ~HkContactCollector()
    {
        mpVtable = (void*)g_146144c;
        if ((mnCapacity & 0x80000000u) == 0) {
            int cap = (int)capacity();
            void* tls = TlsGetValue(g_hkThreadMemoryTlsIndex);
            ((hkThreadMemory*)tls)->deallocateChunk(mpBegin, cap << 4, 0x14);
        }
    }
    u32 capacity() const { return mnCapacity & 0x3fffffffu; }
    void reset()
    {
        mnSize = 0;
        mbFlag = 0;
    }
};

struct hkVector4_s010c_2890;
class hkBoxShape_s010c05d0 : public hkShape_s00b5_2690 {
public:
    void* operator new(size_t nbytes)
    {
        hkReferencedObject_s00b5_2690* b = (hkReferencedObject_s00b5_2690*)hkMemory_s00b5_2690::getInstance().allocateChunk((int)nbytes, 0x24);
        b->m_memSizeAndFlags = (u16)nbytes;
        return b;
    }
    void operator delete(void*) {}
    hkBoxShape_s010c05d0(const hkVector4_s010c_2890& halfExtents, float radius);   // 0x010c05d0
    u32   m_userData;       // +0x08
    float m_radius;         // +0x0c
    float m_halfExtents[4]; // +0x10
};
struct ContactHit_s00b52e00 {
    u32   mf0;
    u32   mf4;
    char* mpCollidable;     // +0x08
    u32   mfc;
};
// the rigid body that owns a collidable, 0 for phantoms
static __forceinline char* CollidableBody_s00b52e00(char* collidable)
{
    return collidable[0x18] == 1 ? collidable + *(int*)(collidable + 0x10) : 0;
}
static __forceinline Vector3 Scaled_s00b52e00(const Vector3& v, float s)
{
    Vector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
class PhysicsOwner_s00b52e00 {
public:
    PV8 PV8 PV8 PV8 PV8 PV2 PV                                               // slots 0..42
    virtual void slotAC();                                                   // 0xac
    PV2                                                                      // slots 44, 45
    virtual int slotB8(int id);                                              // 0xb8
};
// ---- items of slice s00b52690 end

// @ 0x00b500e0
void __thiscall Obj500E0::F(const void* a, unsigned param2, HkObj* b)
{
    float s = *(float*)((char*)this + 0x50) + *(float*)((char*)this + 0x4c);
    if (s != *(float*)((char*)this + 0x30)) {
        hkVector4_s00b5_09b0 v;
        v.x = s;
        v.y = s;
        v.z = s;
        v.w = 0.0f;
        *(float*)((char*)this + 0x20) = v.x;
        *(float*)((char*)this + 0x24) = v.y;
        *(float*)((char*)this + 0x28) = v.z;
        *(float*)((char*)this + 0x2c) = v.w;
        // Retail stores the positive extents before loading the negative scale.
        _ReadWriteBarrier();
        v.x = s * -1.0f;
        v.y = s * -1.0f;
        v.z = s * -1.0f;
        v.w = 0.0f;
        *(float*)((char*)this + 0x10) = v.x;
        *(float*)((char*)this + 0x14) = v.y;
        *(float*)((char*)this + 0x18) = v.z;
        *(float*)((char*)this + 0x1c) = v.w;
        *(float*)((char*)this + 0x30) = s;
    }
    HkObj* va = b;
    (void)param2;
    va->setTransformedPos(*(const hkTransform_s00b6_5b10*)a, *(const HkObj*)((HkObj*)((char*)this + 0x10)));
    ((HkObj*)((char*)b + 0x10))->setTransformedPos(*(const hkTransform_s00b6_5b10*)a, *(const HkObj*)((HkObj*)((char*)this + 0x20)));
}
// @ 0x00b50170
void __thiscall Obj50170::F(unsigned a, unsigned b, unsigned c)
{
    ((IVarInvoke*)this)->Invoke(a, b, false, 0.0f, c);
}

// @ 0x00b501a0
S24& __thiscall Obj501A0::operator=(const S24& src)
{
    a = src.a;
    b = src.b;
    c = src.c;
    d = src.d;
    e = src.e;
    f = src.f;
    return *(S24*)this;
}

// Cube face and position on it, 0 to 1, that a direction points at.
static __forceinline void DirectionToUV(const rw::math::fpu::Vector3Template<float, 0>& dir, UV& uv)
{
    const float ax = fabsf(dir.x);
    const float ay = fabsf(dir.y);
    const float az = fabsf(dir.z);
    if (az >= ax && az >= ay) {
        uv.u = (dir.x / dir.z + 1.0f) * 0.5f;
        uv.v = (dir.y / az + 1.0f) * 0.5f;
        uv.face = dir.z >= 0.0f ? 0 : 1;
    } else if (ay >= ax) {
        uv.u = (dir.z / dir.y + 1.0f) * 0.5f;
        uv.v = (dir.x / ay + 1.0f) * 0.5f;
        uv.face = dir.y >= 0.0f ? 4 : 5;
    } else {
        uv.u = (dir.y / dir.x + 1.0f) * 0.5f;
        uv.v = (dir.z / ax + 1.0f) * 0.5f;
        uv.face = dir.x >= 0.0f ? 2 : 3;
    }
}

__forceinline float TerrainSampler::GetGroundRadius(const cSPVector3& direction)
{
    UV uv;
    DirectionToUV(direction, uv);
    return heights->GetFloat(&uv) * scale + bias;
}

// The order each sum is written in is the order retail adds the squares in.
static __forceinline float LengthXYZ(const cSPVector3& v)
{
    float square = v.x * v.x;
    square += v.y * v.y;
    square += v.z * v.z;
    return sqrtf(square);
}
static __forceinline float LengthXZY(const cSPVector3& v)
{
    float square = v.x * v.x;
    square += v.z * v.z;
    square += v.y * v.y;
    return sqrtf(square);
}
static __forceinline float LengthZYX(const cSPVector3& v)
{
    float square = v.z * v.z;
    square += v.y * v.y;
    square += v.x * v.x;
    return sqrtf(square);
}
static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline PlainVector3 ScaledPlain(const rw::math::fpu::Vector3Template<float, 0>& v, float s) { return PlainVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline bool IsSamePoint(const cSPVector3& a, const Vector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }

// How far along the segment (0 to 1) a point on its line lies; the largest float when it is past the segment's end.
static __forceinline float SegmentFraction(const cSPVector3& point, const cSPVector3& start, const cSPVector3& offset)
{
    const float distance = LengthZYX(Difference(point, start));
    const float length = LengthXZY(offset);
    return length >= distance ? distance / length : 3.402823466e+38f;
}

// @ 0x00b501d0
// Finds where the segment meets the ground and reports the hit when it is nearer than the collector's best one.
void TerrainSampler::CastRay(const Vec4* segment, unsigned id, bool testStart, float margin, RayHitCollector* collector)
{
    const cSPVector3 start(segment[0].x, segment[0].y, segment[0].z);
    const cSPVector3 end(segment[1].x, segment[1].y, segment[1].z);
    const cSPVector3 offset(end.x - start.x, end.y - start.y, end.z - start.z);
    const float groundRadius = GetGroundRadius(start);
    GetGroundRadius(end);
    cSPVector3 hit(kZeroVec);
    const float startRadius = LengthXYZ(start);
    float fraction;
    if (testStart && groundRadius > startRadius) {
        // The start is under the ground already.
        if (LengthXZY(end) > startRadius - margin)
            return;
        hit = start;
        fraction = 0.0f;
    } else {
        if (LengthXZY(offset) > 0.001f) {
            const cSPVector3 direction(ScaledPlain(offset, 1.0f / LengthXZY(offset)));
            const SP::cPlanetModel* const surface = (const SP::cPlanetModel*)planet;
            hit = planet->hasWater ? surface->WorldRayToSurfaceOrWaterPosition(start, direction) : surface->WorldRayToSurfacePosition(start, direction);
            if (IsSamePoint(hit, kZeroVec))
                return;
            fraction = SegmentFraction(hit, start, offset);
        } else {
            hit = end;
            fraction = SegmentFraction(end, start, offset);
        }
        if (fraction == 3.402823466e+38f)
            return;
    }
    if (collector->mMaxFraction > fraction) {
        RayHit result;
        result.mFraction = fraction;
        cSPVector3 buffer;
        const cSPVector3& normal = *(cSPVector3*)((::cPlanetModel*)planet)->GetNormalAt((Vec3*)&buffer, (const Vec3*)&hit);
        result.mNormal = SweptPoint(normal.x, normal.y, normal.z, 0.0f);
        collector->AddHit(id, result);
    }
}

// @ 0x00b50780
void __thiscall Obj50780::F(unsigned param2, SVec* src)
{
    (void)param2;
    if (mDist > src->f) {
        float nf = src->f;
        SVec* dst = mDst;
        mDist = nf;
        dst->a = src->a;
        dst->b = src->b;
        dst->c = src->c;
        dst->d = src->d;
        dst->e = src->e;
        dst->f = src->f;
        mFlag = 1;
    }
}

// @ 0x00b507d0
InvokeFlagResult __thiscall Obj507D0::F(unsigned key, Obj507D0Src* src)
{
    struct Tmp { void* vt; float v; uchar flag; void* obj; };
    Tmp t;
    t.vt = g_14613c0;
    t.flag = 0;
    t.v = src->f14;
    t.obj = src;
    ((IVarInvoke18*)this)->Invoke(key, 0, &t);
    return InvokeFlagResult(t.flag);
}

static __forceinline float DistanceFromCentre(const SweptPoint& p) { return sqrtf(p.x * p.x + (p.y * p.y + p.z * p.z)); }
static __forceinline SweptPoint Scaled(const SweptPoint& p, float s)
{
    SweptPoint r;
    r.x = p.x * s;
    r.y = p.y * s;
    r.z = p.z * s;
    r.w = p.w * s;
    return r;
}
static __forceinline void Rescale(SweptPoint& p, float s) { p = Scaled(p, s); }
static __forceinline void Scale(SweptPoint& p, float s) { p.x *= s; p.y *= s; p.z *= s; p.w *= s; }

// @ 0x00b50820
void __thiscall Obj50820::F(const SweptSphere* in, unsigned id, unsigned extra)
{
    // Move both end points towards the planet's centre by the sphere's radius.
    SweptSegment out(*in);

    float startDistance = DistanceFromCentre(out.mStart);
    SweptPoint start(out.mStart);
    Rescale(start, 1.0f / startDistance);
    out.mStart = start;
    Scale(out.mStart, startDistance - in->mRadius);

    float endDistance = DistanceFromCentre(out.mEnd);
    SweptPoint direction(out.mEnd);
    Rescale(direction, 1.0f / endDistance);
    SweptPoint end(direction);
    Scale(end, endDistance - in->mRadius);
    out.mEnd = end;

    ((IHitInvoke*)this)->Invoke(&out, id, InvokeFlagResult(1), in->mParam, extra);
}

static __forceinline float SafeLengthYZX(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    float square = v.y * v.y;
    square += v.z * v.z;
    square += v.x * v.x;
    return sqrtf(square + 1e-08f);
}
static __forceinline float SafeLengthXZY(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    float square = v.x * v.x;
    square += v.z * v.z;
    square += v.y * v.y;
    return sqrtf(square + 1e-08f);
}
static __forceinline float DotXZY(PlainVector3 a, PlainVector3 b)
{
    float dot = a.x * b.x;
    dot += a.z * b.z;
    dot += a.y * b.y;
    return dot;
}
static __forceinline float DotYZX(PlainVector3 a, PlainVector3 b)
{
    float dot = a.y * b.y;
    dot += a.z * b.z;
    dot += a.x * b.x;
    return dot;
}
static __forceinline cSPVector3 Scaled(const rw::math::fpu::Vector3Template<float, 0>& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline PlainVector3 PlainDifference(const PlainVector3& a, const PlainVector3& b) { return PlainVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline PlainVector3 Normalized(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    PlainVector3 unit(v);
    unit = Scaled(unit, 1.0f / SafeLengthXZY(unit));
    return unit;
}
static __forceinline const float& HigherOf(const float& a, const float& b) { return a < b ? b : a; }
// Radius of the ground, or of the water where that is higher.
__forceinline float TerrainSampler::GetSurfaceRadius(UV& uv)
{
    const float ground = heights->GetFloat(&uv) * scale + bias;
    if (planet->hasWater)
        return HigherOf(ground, ((SP::cPlanetModel*)planet)->GetWaterHeight());
    return ground;
}

__forceinline PlainVector3 TerrainSampler::GetGroundNormal(UV& uv)
{
    Vec4 packed;
    normals->GetVector4(&packed, &uv);
    return Normalized(PlainDifference(ScaledPlain(PlainVector3(packed.x, packed.y, packed.z), 2.0f), *(const PlainVector3*)&g_normalBias));
}

// @ 0x00b509b0
// For each sphere (centre and radius) the plane of the ground or water below it: normal and distance, or no
// distance at all when the sphere is further away than the limit.
void TerrainSampler::ProjectPlanes(PlaneList* in, Plane* out)
{
    const int count = in->count;
    if (count <= 0)
        return;
    int left = count;
    int i = 0;
    do {
        const Plane* const spheres = in->data;
        const float maxDistance = in->maxDist;
        const Plane& sphere = spheres[i];
        const PlainVector3 centre(sphere.x, sphere.y, sphere.z);
        const PlainVector3 direction = Scaled(centre, 1.0f / SafeLengthYZX(centre));
        const PlainVector3 up(direction);
        UV uv;
        DirectionToUV(centre, uv);
        const float radius = GetSurfaceRadius(uv);
        PlainVector3 normal;
        if (planet->hasWater && ((SP::cPlanetModel*)planet)->GetWaterHeight() > radius)
            normal = up;
        else
            normal = GetGroundNormal(uv);
        const cSPVector3 surface = Scaled(direction, radius);
        const float offset = -DotXZY(normal, surface);
        const float distance = DotYZX(normal, centre) + offset - sphere.w;
        SweptPoint* const planes = (SweptPoint*)out;
        if (maxDistance > distance) {
            planes[i] = SweptPoint(normal);
            planes[i].w = distance;
        } else {
            planes[i].w = 3.402823466e+38f;
        }
        ++i;
    } while (--left);
}

// @ 0x00b50de0
// @ 0x00b50e30  (scalar deleting destructor, emitted with the vtable this constructor references)
HkOwner::HkOwner()
{ a.p = 0; b.p = 0; }

// @ 0x00b50e80
int __stdcall GetResourceTypes(u32* out, u32 n)
{
    if (out && n >= 1)
        *out = 0x448ae7e2;
    return 1;
}

// @ 0x00b50ea0
bool __stdcall IsResourceType(u32 a, u32 b)
{
    if (a == 0x448ae7e2 && b == 0x448ae7e2)
        return true;
    return false;
}

// @ 0x00b50f40
bool ResLoader::Create(int a0, cResourceBase_s00b50f40** out, int a2, int a3)
{
    cHavokResource* r = new ("Simulator/cHavokResource", 0, 0, 0, 0) cHavokResource();
    if (!r)
        return false;
    r->AddRef();
    if (Load(a0, r, a2, a3)) {
        *out = r;
        r->AddRef();
        r->Release();
        return true;
    }
    r->Release();
    return false;
}

// @ 0x00b50ff0
void RegisterHavokResourceFactory()
{
    cHavokResourceFactory* f = new ("Simulator/cHavokResourceFactory", 0, 0, 0, 0) cHavokResourceFactory();
    ((ResMan*)::SP::ResourceManager())->AddFactory(1, f, 0);
}

// @ 0x00b51040
extern "C" __declspec(noinline) void* __cdecl FindNear(Cursor* c, float x) throw(...)
{    NodeA* n;
    while ((n = c->cur) != c->end) {
        void* res = &n->value;
        if (fabsf(n->f - x) <= 1.5258789e-05f)
            return res;
        c->cur = c->cur->next;
        while (!c->cur) {
            c->bucket += 1;
            c->cur = *c->bucket;
        }
    }
    return 0;
}

// @ 0x00b510b0
extern "C" __declspec(noinline) bool __cdecl LoadHavokShape(u32 key, Inner* holder) throw(...)
{
    EA::AutoRefCount<RefObj> res;
    if (((ResMan*)::SP::ResourceManager())->Get(key, res.AsPPTypeParam(), 0, 0, 0, 0) && res.mpObject) {
        HkResData* hr = (HkResData*)((ResObj*)res.mpObject)->Query(0x532dc8b);
        if (hr) {
            hr->AddRef();
            hkMemoryStreamReader* rd = new hkMemoryStreamReader(hr->mWords.data(), hr->mWords.size(), hkMemoryStreamReader::MEMORY_INPLACE);
            hkBinaryPackfileReader* pk = new hkBinaryPackfileReader();
            pk->loadEntireFile(rd);
            hkReferencedObject_s00b5_09b0* contents = pk->getContents();
            contents->addReference();
            hkShape_s00b5_09b0* shape = FUN_00b63fb0(pk);
            delete pk;
            if (rd)
                delete rd;
            hr->Release();
            if (shape) {
                holder->Assign(Inner(ShapeKey(0, 0, 0), shape, 1.0f, 2, 0, contents));
                s01126f80::computeShapeVolumeMassProperties((const s01126f80::hkShape_s01126f80 *)shape, 1.0f, (s01126f80::hkMassProperties *)&holder->mass);
                return true;
            }
        }
    }
    return false;
}

// @ 0x00b512f0
void CreatePlanetBody()
{
    if (sWorld && !g_planetBody && (PlanetModelB*)SP::PlanetModel()) {
        hkRigidBodyCinfo info;
        hkShape2* shape = new hkShape2((PlanetModelB*)SP::PlanetModel());
        info.v[1] = 1.0f;
        info.v[0] = 1.0f;
        info.v[2] = 1.0f;
        info.v[3] = 0.0f;
        info.shape = shape;
        info.motion = 7;
        info.filter = 1;
        info.f = g_bodyF;
        hkRigidBody_s00b5_09b0* body = (hkRigidBody_s00b5_09b0 *)(CreateRigidBody(&info));
        info.shape->removeReference();
        g_planetBody = body;
        hkVector4_s00b5_09b0 zero;
        zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
        body->setPosition(zero);
        g_planetBody->addProperty(0, hkPropertyValue_b512f0(1));
        g_planetBody->addProperty(1, hkPropertyValue_b512f0((void*)SP::PlanetModel()));
        sWorld->addEntity((hkRigidBody_s00ae_f610*)body, 1);
        ((hkWorld_s00b5_09b0*)sWorld)->updateCollisionFilterOnWorld(0, 1);
    }
}

// @ 0x00b51460
void __cdecl LoadPlanetTuning(SP::cPropertyList* p)
{
    g_b0 = ParseHelper(p, 0xdaeb0c3, g_b0);
    g_t0 = SP::GetPropertyFloat(p, 0x48ae581d, g_t0);
    g_t1 = SP::GetPropertyFloat(p, 0x35a44d51, g_t1);
    g_t2 = SP::GetPropertyFloat(p, 0x45d6c96b, g_t2);
    g_t3 = SP::GetPropertyFloat(p, 0x68e23f96, g_t3);
    g_b1 = ParseHelper(p, 0x99d89285, g_b1);
    g_t4 = SP::GetPropertyFloat(p, 0x85f3d491, g_t4);
    g_t5 = SP::GetPropertyFloat(p, 0x7161041a, g_t5);
    g_t6 = SP::GetPropertyFloat(p, 0xd339bde9, g_t6);
    g_t7 = SP::GetPropertyFloat(p, 0x9a1e6eb8, g_t7);
    g_t8 = SP::GetPropertyFloat(p, 0xd55b5929, g_t8);
    g_t9 = SP::GetPropertyFloat(p, 0x14750a09, g_t9);
    g_b2 = ParseHelper(p, 0x3ac2d33a, g_b2);
}

// @ 0x00b515e0
void PlanetWatcher::Update()
{
    if (sWorld) {
        if (g_planetBody) {
            PlanetBodyData* d = *(PlanetBodyData**)((char*)g_planetBody + 0x1c);
            bool diff = d->planet != (PlanetModelB*)SP::PlanetModel();
            if (!diff) {
                PlanetModelC* pm = (PlanetModelC*)SP::PlanetModel();
                PlanetMapOwner* ow = pm->owner;
                MapObj* m = (MapObj*)ow->GetMap();
                diff = d->mapOwner != m->ptr;
            }
            if (diff)
                FUN_00b4f7f0();
            if (g_planetBody)
                return;
        }
        CreatePlanetBody();
        created = 1;
    }
}

// @ 0x00b51640
IterS* TblS::erase(IterS* out, NodeS* node, NodeS** bucket)
{
    NodeS* nx = node->next;
    out->bucket = bucket;
    out->node = nx;
    while (nx == 0) {
        ++out->bucket;
        nx = *out->bucket;
        out->node = nx;
    }
    NodeS* cur = *bucket;
    if (cur == node) {
        *bucket = cur->next;
    } else {
        NodeS* next = cur->next;
        while (next != node) {
            cur = next;
            next = cur->next;
        }
        cur->next = next->next;
    }
    if (node != inlineNode) {
        if (node >= poolBegin && node < poolEnd) {
            *(NodeS**)node = freeList;
            freeList = node;
        } else
            operator delete[](node);
    }
    --count;
    return out;
}

// @ 0x00b51780
RangeOut* TblA::equal_range(RangeOut* out, const u32* key)
{
    const u32* __restrict rk = key;
    u32 code = rk[0] ^ rk[2];
    u32 idx = code % bucketCount;
    NodeA** bucket = &buckets[idx];
    NodeA* node = DoFindNode(*bucket, key, code);
    if (node != 0) {
        u32* p = (u32*)node->next;
        while (p != 0 && rk[0] == p[0] && rk[1] == p[1] && rk[2] == p[2])
            p = (u32*)((NodeA*)p)->next;
        NodeA** slot = bucket;
        if (p == 0) {
            slot = bucket + 1;
            while (*slot == 0)
                ++slot;
            p = (u32*)*slot;
        }
        out->first = node;
        out->firstBucket = bucket;
        out->last = (NodeA*)p;
        ((volatile int*)out)[3] = (int)slot;
        return out;
    }
    NodeA** endBucket = &buckets[bucketCount];
    NodeA* endNode = *endBucket;
    out->first = endNode;
    out->firstBucket = endBucket;
    ((volatile int*)out)[2] = (int)endNode;
    ((volatile int*)out)[3] = (int)endBucket;
    return out;
}

// @ 0x00b51840
void* TblA::DoInsertValue(void* outp, const void* vp, int tag)
{
    IterA* __restrict out = (IterA*)outp;
    const u32* v = (const u32*)vp;
    RehashResult rr;
    policy.GetRehashRequired((unsigned char *)&rr, bucketCount, count, 1);
    if (rr.need)
        DoRehash(rr.newCount);
    u32 code = v[2] ^ v[0];
    u32 idx = code % bucketCount;
    NodeA* nn = (NodeA*)operator new[](0xa0, 0x10, 0, "Simulator", 0, 0, kEastlAllocFile, 0xe5);
    if (nn)
        new (nn) NodeA(vp);
    nn->next = 0;
    NodeA* head = buckets[idx];
    NodeA* found = DoFindNode(head, vp, code);
    if (!found) {
        nn->next = head;
        buckets[idx] = nn;
    } else {
        nn->next = found->next;
        found->next = nn;
    }
    ++count;
    out->node = nn;
    out->bucket = buckets + idx;
    return out;
}

// @ 0x00b51930
InsertOut* TblB::DoInsertKey(InsertOut* out, const u32* key, int tag)
{    InsertOut* __restrict pOut = out;
    u32 code = key[0] ^ key[2];
    u32 idx = code % bucketCount;
    NodeB** b = &buckets[idx];
    NodeB* p = *b;
    for (; p; p = p->next) {
        if (key[0] == p->key[0] && key[1] == p->key[1] && key[2] == p->key[2])
            break;
    }
    if (!p) {
        RehashResult rr;
        policy.GetRehashRequired((unsigned char *)&rr, bucketCount, count, 1);
        NodeB* nn = (NodeB*)operator new[](0x14, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
        if (nn) {
            nn->key[0] = key[0];
            nn->key[1] = key[1];
            nn->key[2] = key[2];
            nn->key[3] = key[3];
        }
        nn->next = 0;
        if (rr.need) {
            idx = code % rr.newCount;
            DoRehash(rr.newCount);
        }
        nn->next = buckets[idx];
        buckets[idx] = nn;
        ++count;
        pOut->node = nn;
        pOut->inserted = 1;
        pOut->bucket = &buckets[idx];
        return pOut;
    }
    pOut->node = p;
    pOut->inserted = 0;
    pOut->bucket = b;
    return pOut;}
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig * CopyPlugInConfigs(rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void UnregisterCell(void *, int);
namespace SP { namespace W1G2_55 { unsigned int GetPartPropertyId(unsigned int); } }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cSPSpaceTrading; }
namespace SP { SP::cSPSpaceTrading * SpaceTrading(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
struct cB3d3d0Obj_s0103_dcc0 { void FUN_0103dcc0(); };

extern "C" unsigned char g_0154df28[];
struct C_00c763d0_s00b51b00 { int FUN_00c763d0(unsigned int); };
// @ 0x00b51b00
int PairTimerTable::M_b51b00(unsigned a0, int a1, int a2, int a3, int a4, int a5, int* a6)
{
    mnBucketCount = 0;
    mnElementCount = 0;
    int t1009 = (int)this + 16;
    *(float*)t1009 = (float)(float)(1.0f);
    *(float*)((char*)t1009 + 4) = (float)(float)(2.0f);
    *(int*)((char*)t1009 + 8) = 0;
    int t1011 = *(int*)(char*)a6;
    int t1012 = (int)this + 28;
    *(int*)t1012 = 0;
    ((FixedPool*)t1012)->init((unsigned char *)t1011, 128, 16, 4, 0);
    *(int*)((char*)t1012 + 8) = t1011;
    *(int*)((char*)t1012 + 12) = (t1011 - (-128));
    *(int*)((char*)t1012 + 16) = 16;
    *(int*)((char*)t1012 + 20) = *(int*)((char*)a6 + 20);
    if ((unsigned int)a0 < 2) {
        mnElementCount = 0;
        *(int*)((char*)this + 24) = 0;
        mnBucketCount = 1;
        *(int*)&mpBucketArray = (int)g_0154df28;
        return (int)this;
    }
    int t1028 = (int)((PoolRehashPolicy*)t1009)->GetNextBucketCount((unsigned int)a0);
    mnBucketCount = t1028;
    *(int*)&mpBucketArray = ((int)((C_00c763d0_s00b51b00*)this)->FUN_00c763d0(t1028));
    return (int)this;
}

struct il2c_I_s00b51bb0 { int m0; int m1; il2c_I_s00b51bb0(int a0, int a1) : m0(a0), m1(a1) {} };
struct il2c_R_s00b51bb0 { int m0; int m1; il2c_R_s00b51bb0(const il2c_I_s00b51bb0& o) : m0(o.m0), m1(o.m1) {} il2c_R_s00b51bb0(int a0, int a1) : m0(a0), m1(a1) {} };
// @ 0x00b51bb0
void** PairTimerTable::M_b51bb0(void** out, int* key)
{
    int a8 = (int)key;
    int t1003;
    int t1005;
    int t1007;
    int t1009;
    unsigned int t1011;
    int t1012;
    int t1013;
    int t1;
    int t1014;
    int t6;
    int t1015;
    int t1018;
    int t1020;
    t1003 = (int)(*(int*)((char*)((int)(this)) + 8));
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1007 = (int)(*(int*)((char*)((int)(a8))));
    t1009 = (int)(t1007 + t1005);
    t1012 = (int)(*(int*)((char*)((int)(this)) + 4));
    t1011 = (unsigned int)((unsigned int)(t1009) % (unsigned int)(t1003));
    t1013 = (int)(*(int*)((char*)(t1012) + ((int)(t1011))*4));
    t1 = (int)((int)(t1011) * (int)4);
    t1014 = (int)(t1012 + t1);
    if (t1013 != (int)0) {
        do {
            if (t1007 == (int)*(int*)((char*)(t1013)) && t1005 == (int)*(int*)((char*)(t1013) + 4)) {
                break;
            }
            t1013 = (int)(*(int*)((char*)(t1013) + 12));
        } while (t1013 != (int)0);
    }
    ((il2c_R_s00b51bb0*)out)->il2c_R_s00b51bb0::il2c_R_s00b51bb0((t1013 != 0 ? il2c_I_s00b51bb0(t1013, t1014) : il2c_I_s00b51bb0(((int)(*(int*)((char*)(((int)(t1012 + ((int)(t1003 * (int)4)))))))), ((int)(t1012 + ((int)(t1003 * (int)4)))))));
    return out;
}

// @ 0x00b51c20
int PairTimerTable::M_b51c20(int* key)
{
    PairTimerNode** buckets = mpBucketArray;
    unsigned nBucket = mnBucketCount;
    int cnt0 = mnElementCount;

    unsigned idx = (unsigned)(key[0] + key[1]) % nBucket;
    PairTimerNode** slot = &buckets[idx];

    if (*slot != 0) {
        for (;;) {
            PairTimerNode* node = *slot;
            if (key[0] == node->mKey0 && key[1] == node->mKey1)
                break;
            slot = &node->mpNext;
            if (*slot == 0)
                break;
        }
        while (*slot != 0) {
            PairTimerNode* node = *slot;
            if (key[0] != node->mKey0 || key[1] != node->mKey1)
                break;
            *slot = node->mpNext;
            if (node != (PairTimerNode*)mpBucketBuffer) {
                if (node < mPool.mpBegin || node >= mPool.mpEnd) {
                    operator delete[](node);
                } else {
                    *(void**)node = mPool.mpHead;
                    mPool.mpHead = node;
                }
            }
            mnElementCount--;
        }
    }
    return cnt0 - mnElementCount;
}

struct PoolLink_b51cc0 { PoolLink_b51cc0* mpNext; };
struct Pool_b51cc0 {
    PoolLink_b51cc0* mpHead;
    __forceinline void deallocate(void* p)
    {
        ((PoolLink_b51cc0*)p)->mpNext = mpHead;
        mpHead = (PoolLink_b51cc0*)p;
    }
};
// @ 0x00b51cc0
PairTimerIter PairTimerTable::M_b51cc0(PairTimerIter i)
{
    PairTimerIter iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;

    PairTimerNode* pNode = i.mpNode;
    PairTimerNode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        PairTimerNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    if (pNode != (PairTimerNode*)mpBucketBuffer) {
        if (pNode >= mPool.mpBegin && pNode < mPool.mpEnd) {
            reinterpret_cast<Pool_b51cc0*>(&mPool.mpHead)->deallocate(pNode);
        } else
            operator delete[](pNode);
    }
    --mnElementCount;
    return iNext;
}

// @ 0x00b51d50
void Big::M_b51d50(float dt)
{
    PairTimerIter it = mTimers.begin(), itEnd = mTimers.end();
    while (it.mpNode != itEnd.mpNode) {
        it.mpNode->mTimer -= dt;
        if (it.mpNode->mTimer <= 0.0f)
            it = mTimers.M_b51cc0(it);
        else
            it.increment();
    }
}

// @ 0x00b51df0
void Big::M_b51df0(unsigned a, unsigned b)
{
    if (b < a) {
        unsigned tmp = a;
        a = b;
        b = tmp;
    }
    int pair[2];
    pair[0] = (int)a;
    pair[1] = (int)b;
    mTimers.M_b51c20(pair);
}

// @ 0x00b51e30
int* __cdecl FUN_00b51e30(int* out, unsigned a)
{
    int local[4];
    int* p = ((int*)((TblA*)g_1569c98)->equal_range((RangeOut*)local, (unsigned int const*)a));
    int a1 = p[1];
    int a0 = p[0];
    _ReadWriteBarrier();
    out[0] = a0;
    out[1] = a1;
    int a3 = p[3];
    int a2 = p[2];
    _ReadWriteBarrier();
    out[2] = a2;
    out[3] = a3;
    _ReadWriteBarrier();
    *(volatile int*)&out[4] = 0;
    *(volatile int*)&out[5] = 0;
    _ReadWriteBarrier();
    out[4] = out[0];
    out[5] = out[1];
    return out;
}

// @ 0x00b51e80
extern "C" void __cdecl FUN_00b51e80(unsigned a1, float a2) throw(...)
{
    int local[4];
    int* p = ((int*)((TblA*)g_1569c98)->equal_range((RangeOut*)local, (unsigned int const*)a1));
    int* __restrict p3 = p;
    int r0 = p[0];
    int r1 = p[1];
    int r2 = p[2];
    int s[6];
    s[0] = r0;
    s[4] = r0;
    s[1] = r1;
    s[2] = r2;
    s[3] = p3[3];
    s[5] = r1;
    FUN_00b51040(s, a2);
}

struct RefObj_b51ee0 {
    virtual ~RefObj_b51ee0();
    short mbCounted;                    // +0x04
    short mnRefCount;                   // +0x06
    void Release() { if (mbCounted && --mnRefCount == 0) delete this; }
};
struct Node_b51ee0 {
    char pad00[0x20];
    float mScale;                       // +0x20
    char pad24[0x90 - 0x24];
    Node_b51ee0* mpNext;                // +0x90
};
struct Iter_b51ee0 {
    Node_b51ee0* mpNode;
    Node_b51ee0** mpBucket;
    Iter_b51ee0() {}
    Iter_b51ee0(const Iter_b51ee0& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
};
struct Lookup_b51ee0 { Iter_b51ee0 mUnused; Iter_b51ee0 mEnd; Iter_b51ee0 mFirst; };
int* __cdecl FUN_00b51e30(int*, unsigned);
struct Table_b51ee0 { Iter_b51ee0 FUN_00b4f8a0(Iter_b51ee0 where); };

struct Effect_b51ee0 {
    char pad00[0x0c];
    RefObj_b51ee0* mpDefault;           // +0x0c
    float mScale;                       // +0x10
    char pad14[4];
    RefObj_b51ee0* mpOverride;          // +0x18
    char pad1c[0x70 - 0x1c];
    Effect_b51ee0* mpChild;             // +0x70
    int GetRefCount() const
    {
        if (mpOverride)
            return mpOverride->mnRefCount;
        return mpDefault ? mpDefault->mnRefCount : 0;
    }
};
// @ 0x00b51ee0
void Big::M_b51ee0()
{
    Effect_b51ee0* self = (Effect_b51ee0*)this;
    bool last = self->GetRefCount() == 1;
    if (self->mpOverride) {
        self->mpOverride->Release();
        if (last) {
            self->mpOverride = 0;
            self->mpDefault = 0;
        }
    } else {
        self->mpDefault->Release();
        if (last)
            self->mpDefault = 0;
    }

    if (self->mpChild) {
        int count = self->mpChild->GetRefCount();
        ((Big*)self->mpChild)->M_b51ee0();
        if (count == 1)
            self->mpChild = 0;
    }

    if (last) {
        Lookup_b51ee0 r;
        FUN_00b51e30((int*)&r, (unsigned)(size_t)this);
        while (r.mFirst.mpNode != r.mEnd.mpNode && r.mFirst.mpNode->mScale != self->mScale)
            r.mFirst.increment();
        if (r.mFirst.mpNode != r.mEnd.mpNode && r.mFirst.mpNode->mScale == self->mScale)
            ((Table_b51ee0*)g_1569c98)->FUN_00b4f8a0(r.mFirst);
    }
}

// The +0x1569cb8 table as eastl::hash_map<Key3, T*> (16-byte values, next at +0x10), with find (0x00833840,
// matched via match/synth/hashtable_find_key3_xor) and erase (0x00b4f930) bodies visible, noinline: cl then
// knows both touch only *out and the table, and keeps the found node in esi across M_b51ee0.
struct K3Key { int a, b, c; };
struct K3Node { K3Key k; void* v; K3Node* mpNext; };
struct K3It {
    K3Node* mpNode; K3Node** mpBucket;
    K3It() {}
    K3It(const K3It& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
struct K3Table {
    int mFunctors; K3Node** mpBuckets; unsigned mnBuckets; unsigned mnCount;
    void find(K3It* out, const K3Key& k);
    K3It* erase(K3It* out, K3It it);
};
__declspec(noinline) void K3Table::find(K3It* out, const K3Key& k)
{
    const unsigned cnt = mnBuckets;
    const unsigned n = (unsigned)(k.a ^ k.c) % cnt;
    K3Node** const pb = mpBuckets;
    K3Node* p = pb[n];
    for (; p; p = p->mpNext)
        if (k.a == p->k.a && k.b == p->k.b && k.c == p->k.c)
            break;
    if (p) { out->mpNode = p; out->mpBucket = pb + n; }
    else   { out->mpNode = pb[cnt]; out->mpBucket = pb + cnt; }
}
__declspec(noinline) K3It* K3Table::erase(K3It* out, K3It it)
{
    K3Node* n = it.mpNode->mpNext;
    out->mpBucket = it.mpBucket;
    out->mpNode = n;
    if (!n) {
        do {
            ++out->mpBucket;
            n = *out->mpBucket;
            out->mpNode = n;
        } while (!n);
    }
    K3Node* prev = *it.mpBucket;
    if (prev == it.mpNode) {
        *it.mpBucket = prev->mpNext;
    } else {
        K3Node* cur = prev->mpNext;
        while (cur != it.mpNode) { prev = cur; cur = cur->mpNext; }
        prev->mpNext = cur->mpNext;
    }
    operator delete[](it.mpNode);
    --mnCount;
    return out;
}

// @ 0x00b52020
void Big::M_b52020(int* p)
{
    K3Key key;
    key = *(K3Key*)p;
    key.b = 0;

    K3Table* t = (K3Table*)&g_ht12;
    K3It it;
    t->find(&it, key);
    if (it.mpNode != t->mpBuckets[t->mnBuckets]) {
        ((Big*)it.mpNode->v)->M_b51ee0();
        t->erase(&it, it);
    }
}

// @ 0x00b520a0
void __thiscall CacheDummy::FUN_00b520a0()
{
    int** tbl = (int**)g_arr12;
    int* node = *tbl;
    int** pi = (int**)g_arr12;
    if (node == 0) {
        ++pi;
        _ReadWriteBarrier();
        if (*pi == node) {
            do {
                ++pi;
            } while (*pi == 0);
        }
        node = *pi;
    }
    int* end = tbl[g_cnt12];

    int** arr = tbl;
    if (node != end) {
        do {
            ((Big*)(*(int**)((char*)node + 0xc)))->M_b51ee0();
            node = *(int**)((char*)node + 0x10);
            while (node == 0) {
                node = pi[1];
                ++pi;
            }
        } while (node != end);
        arr = (int**)g_arr12;
    }
    ((cCreaturePart*)&g_ht12)->FUN_007611f0(arr, (u32_s00b5_1b00)g_cnt12);
    g_cc4 = 0;
}


// @ 0x00b52120
PairTimerInsertResult PairTimerTable::M_b52120(int* key, int* extra)
{
    (void)extra;
    int a8 = (int)key;
    int x8;
    int v_l8[2];
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    unsigned int t1013;
    int t1015;
    int t1016;
    int t1;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    unsigned int t1036;
    int t1037;
    int t16;
    int t1042;
    int t1043;
    int t1046;
    int t1049;
    t1004 = (int)((int)(a8));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1008 = (int)((int)(this));
    t1009 = (int)(*(int*)((char*)(t1008) + 8));
    t1010 = (int)(((int)(*(int*)((char*)(t1004)))) + t1005);
    *(int*)&(x8) = (int)(t1010);
    t1013 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1015 = (int)((int)(t1013));
    t1016 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1008) + 4)))) + (t1015)*4));
    t1 = (int)(t1015 << (int)2);
    t1017 = (int)(((int)(*(int*)((char*)(t1008) + 4))) + t1);
    if (t1016 != (int)0) {
        do {
            if (((int)(*(int*)((char*)(t1004)))) == (int)*(int*)((char*)(t1016)) && t1005 == (int)*(int*)((char*)(t1016) + 4)) {
                return PairTimerInsertResult((t1016), (t1017), ((int)0));
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 12));
        } while (t1016 != (int)0);
    }
    t1021 = (int)((int)1);
    t1022 = (int)((int)&v_l8);
    t1023 = (int)(t1008 + (int)16);
    ((PoolRehashPolicy*)t1023)->GetRehashRequired((unsigned char*)t1022, *(int*)((char*)t1008 + 8), *(int*)((char*)t1008 + 12), t1021);
    t1027 = (int)(t1008);
    t1028 = (int)((PairTimerTable*)t1027)->FUN_00b576d0((int*)t1004);
    t1031 = (int)(t1028);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1032 = (int)((*(int*)&v_l8[1]));
        t1033 = (int)((int)(x8));
        t1036 = (unsigned int)((unsigned int)(t1033) % (unsigned int)(t1032));
        t1037 = (int)(t1008);
        t1015 = (int)((int)(t1036));
        ((TableB*)t1037)->rehash((unsigned int)t1032);
    }
    t16 = (int)(t1015 << (int)2);
    t1042 = (int)(t16);
    t1043 = (int)(*(int*)((char*)(t1042) + ((int)(*(int*)((char*)(t1008) + 4)))));
    *(int*)((char*)(t1031) + 12) = (int)(t1043);
    *(int*)((char*)(t1042) + ((int)(*(int*)((char*)(t1008) + 4)))) = (int)(t1031);
    *(int*)((char*)(t1008) + 12) += t1021;
    t1046 = (int)(*(int*)((char*)(t1008) + 4));
    t1049 = (int)(t1046 + t1042);
    return PairTimerInsertResult((t1031), (t1049), ((unsigned char)(t1021)));
}

// @ 0x00b521f0
int __cdecl FUN_00b521f0(void* a)
{
    int it[2];
    void* key = a;
    ((cCreaturePart*)&HT_16852e8)->FUN_00645ed0(it, &key);
    int node = it[0];
    _ReadWriteBarrier();
    int base = *(int*)((char*)&HT_16852e8 + 4);
    int count = *(int*)((char*)&HT_16852e8 + 8);
    if (node != *(int*)(base + count * 4))
        return *(int*)(node + 4);
    return 0;
}

namespace sp7a0 { struct Vec_s005ab7a0; }
int IsValidDirection(const sp7a0::Vec_s005ab7a0& v);  // 0x0059ab70

// @ 0x00b52230
bool __cdecl FUN_00b52230(void* a1, void* a2)
{
    SP::cSpatialObject* obj = (SP::cSpatialObject*)a1;
    char* body = (char*)a2;

    if (body == 0) {
        EIt it = HT_16801a8.find((uint)a1);
        if (it.node != HT_16801a8.buckets[HT_16801a8.bucketCount])
            body = *(char**)((char*)it.node + 4);
        if (body == 0)
            return false;
    }

    if (obj != 0) {
        cCreaturePart* part = (cCreaturePart*)obj->AsInterface((EA::COM::InterfaceId)0x116dd1b);
        if (part != 0 && *(char*)(body + 0x9a) == 0) {
            const float* vel = (const float*)(*(char**)(body + 0x58) + 0xd0);
            float v[3];
            v[0] = vel[0];
            v[1] = vel[1];
            v[2] = vel[2];
            const void* src = (unsigned char)IsValidDirection(*(const sp7a0::Vec_s005ab7a0*)v) ? (const void*)v : (const void*)&kZeroVec;
            part->SetStimulusTarget(*(const V3_*)src);
        }
    }

    Quaternion q;
    {
        const float* rot = (const float*)(*(char**)(body + 0x58) + 0x80);
        q.x = rot[0];
        q.y = rot[1];
        q.z = rot[2];
        q.w = rot[3];
    }
    const cSPQuaternion& curOrient = obj->GetOrientation();
    if (!(q.x == curOrient.x && q.y == curOrient.y && q.z == curOrient.z && q.w == curOrient.w))
        obj->SetOrientation(*(const cSPQuaternion*)&q);

    cSPVector3 pos;
    FUN_00b4dfe0((char*)obj, body, &pos.x);
    const cSPVector3& curPos = obj->GetPosition();
    if (!(curPos.x == pos.x && curPos.y == pos.y && curPos.z == pos.z))
        obj->SetPosition(pos);

    return *(bool*)((char*)obj + 0x74);
}

// Havok's inline vector helpers, as the game's module compiled them.
struct __declspec(align(16)) hkVec_b523e0 {
    float x, y, z, w;
    enum { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = MASK_X | MASK_Y | MASK_Z };
    __forceinline hkVec_b523e0() {}
    __forceinline hkVec_b523e0(const cSPQuaternion& q) : x(((const float*)&q)[0]), y(((const float*)&q)[1]), z(((const float*)&q)[2]), w(((const float*)&q)[3]) {}
    __forceinline void setSub4(const hkVec_b523e0& a, const hkVec_b523e0& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAbs4(const hkVec_b523e0& a) { x = fabsf(a.x); y = fabsf(a.y); z = fabsf(a.z); w = fabsf(a.w); }
    __forceinline int greaterThan(float limit) const
    {
        const int bx = limit < x;
        const int by = limit < y;
        const int bz = limit < z;
        const int bw = limit < w;
        return (bx * MASK_X) | (by * MASK_Y) | (bz * MASK_Z) | (bw * MASK_W);
    }
    __forceinline bool equals3(const hkVec_b523e0& b, float epsilon) const
    {
        hkVec_b523e0 difference;
        difference.setSub4(*this, b);
        difference.setAbs4(difference);
        return (difference.greaterThan(epsilon) & MASK_XYZ) == 0;
    }
};
struct tBodyMotion_b523e0 {
    char mPad00[0x10];
    char m_transform[0x30];           // +0x10
    hkVec_b523e0 m_position;          // +0x40
    char mPad50[0x30];
    hkVec_b523e0 m_rotation;          // +0x80
};
struct tBodyShape_b523e0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void getAabb(const void* transform, float tolerance, void* out); };
struct hkBody_b523e0 { char mPad00[0x1c]; tBodyShape_b523e0* m_shape; char mPad20[0x58 - 0x20]; tBodyMotion_b523e0* m_motion; };
struct hkBox_b523e0 { hkVec_b523e0 m_min, m_max; };

// @ 0x00b523e0
// Moves and turns an object's rigid body to where the object is, and its phantom with it.
void __cdecl FUN_00b523e0(void* a1, void* a2)
{
    SP::cSpatialObject* const object = (SP::cSpatialObject*)a1;
    hkBody_b523e0* body = (hkBody_b523e0*)a2;
    if (!body) {
        const EIt it = HT_16801a8.find((uint)a1);
        if (it.node == HT_16801a8.buckets[HT_16801a8.bucketCount])
            return;
        body = *(hkBody_b523e0**)((char*)it.node + 4);
        if (!body)
            return;
    }

    bool moved = false;
    hkVec_b523e0 position;
    FUN_00b4e0c0((char*)object, (char*)body, &position.x);
    if (!position.equals3(body->m_motion->m_position, 0.001f)) {
        ((hkAabbPhantom_d0b0*)body)->FUN_01087820(&position);
        moved = true;
    }
    hkVec_b523e0 rotation(object->GetOrientation());
    if (!rotation.equals3(body->m_motion->m_rotation, 0.001f)) {
        ((hkAabbPhantom_d0b0*)body)->FUN_01087840(&rotation);
        moved = true;
    }
    if (g_1569ab8 && moved && (*(uint32_t*)((char*)object + 0x50) & 0x2000)) {
        const int phantom = FUN_00b521f0(object);
        if (phantom) {
            hkBox_b523e0 box;
            body->m_shape->getAabb(body->m_motion->m_transform, g_1569ab4, &box);
            ((hkAabbPhantom_d0b0*)phantom)->setAabb((const hkAabb_d0b0&)box);
            FUN_00b54000((CObj*)object, phantom);
        }
    }
}

// @ 0x00b52690
__declspec(noinline) void PlaceObjectOnSurface(cSpatialObject* obj, hkRigidBody_s00b5_2690* body, bool useCenterDistance, int orientMode, int optA, int optB, int optC)
{
    cPlanetModel* planet = (cPlanetModel *)SP::PlanetModel();

    Quaternion tmp1, tmp2, tmp3;
    const Quaternion* r = 0;
    switch (orientMode) {
    case 3:
        r = planet->BuildSurfaceNormalOrientation(&tmp3, &obj->GetPosition(), &obj->GetOrientation(),
                                                  obj->GetBoundingRadius());
        break;
    case 2:
        r = planet->BuildPitchedSurfaceOrientation(&tmp2, &obj->GetPosition(), &obj->GetOrientation(),
                                                   obj->GetBoundingRadius());
        break;
    case 1:
        r = planet->BuildSurfaceOrientation(&tmp1, &obj->GetPosition(), &obj->GetOrientation());
        break;
    default:
        break;
    }
    if (r) {
        Quaternion q = *r;
        obj->SetOrientation(q);
    }
    FUN_00b523e0(obj, body);

    hkMotion_s00b5_2690* motion = body->m_motion;

    // rotation of the body relative to the surface orientation at its position
    Quaternion surfTmp;
    Quaternion* sq = planet->BuildSurfaceOrientation(&surfTmp, (const Vector3*)((char*)motion + 0x40));
    float ax = sq->x, ay = sq->y, az = sq->z, aw = sq->w;
    motion = body->m_motion;
    hkQuaternionOps rel;
    rel.w = ((aw * motion->m_rotation.w + motion->m_rotation.y * ay) + motion->m_rotation.x * ax) +
            az * motion->m_rotation.z;
    rel.x = (motion->m_rotation.x * aw + (az * motion->m_rotation.y - ay * motion->m_rotation.z)) -
            motion->m_rotation.w * ax;
    rel.y = (aw * motion->m_rotation.y + (motion->m_rotation.z * ax - az * motion->m_rotation.x)) -
            ay * motion->m_rotation.w;
    rel.z = (aw * motion->m_rotation.z + (ay * motion->m_rotation.x - motion->m_rotation.y * ax)) -
            az * motion->m_rotation.w;

    hkTransform_s00b5_2690 tx;
    tx.m_rotation.m_col0 = hkVector4_s00b5_2690(1.0f, 0.0f, 0.0f, 0.0f);
    tx.m_rotation.m_col1 = hkVector4_s00b5_2690(0.0f, 1.0f, 0.0f, 0.0f);
    tx.m_rotation.m_col2 = hkVector4_s00b5_2690(0.0f, 0.0f, 1.0f, 0.0f);
    tx.m_translation = hkVector4_s00b5_2690(0.0f, 0.0f, 0.0f, 0.0f);
    tx.m_rotation.set(rel);

    hkAabb_s00b5_2690 aabb;
    body->m_shape->getAabb(tx, 0.0f, aabb);

    // lowest point of the shape: AABB minimum plus the rotated center of the local extents
    const BoundingBox* ext = &obj->GetLocalExtents();
    float cx = (ext->upper.x + ext->lower.x) * 0.5f;
    float cy = (ext->upper.y + ext->lower.y) * 0.5f;
    float cz = (ext->upper.z + ext->lower.z) * 0.5f;
    hkVector4_s00b5_2690 k = g_hkQuadRealMinusHalf;
    float dot = (cz * rel.z + cy * rel.y) + cx * rel.x;
    float rotatedZ = ((dot * rel.z + (rel.w * rel.w + k.z) * cz) + (cy * rel.x - rel.y * cx) * rel.w) * 2.0f;
    float heightOffset = aabb.m_min.z + rotatedZ;

    Vector3 up;
    ((cPlanetModel_s00b82470*)planet)->ProjectToSurface((Vec3_s00b82470*)&up, (const Vec3_s00b82470*)((char*)body->m_motion + 0x40), optA, optB, optC, 0);
    float dist = (float)sqrt((double)up.y * up.y + (double)up.z * up.z + (double)up.x * up.x);
    obj->GetBoundingRadius();
    float inv = 1.0f / dist;
    float nx = inv * up.x;
    float ny = up.y * inv;
    float nz = up.z * inv;
    float nw = inv * 0.0f;
    if (useCenterDistance) {
        hkMotion_s00b5_2690* m = body->m_motion;
        const float* p = (const float*)((char*)m + 0x40);
        dist = (float)sqrt((double)p[0] * p[0] + (double)p[1] * p[1] + (double)p[2] * p[2]);
    }
    float d1 = dist - heightOffset;
    float d2 = dist - 0.05f;
    hkVector4_s00b5_2690 from(nx * d1, ny * d1, nz * d1, nw * d1);
    hkVector4_s00b5_2690 to(nx * d2, ny * d2, nz * d2, nw * d2);

    hkSimpleShapePhantom_s00b5_2690* phantom =
        new hkSimpleShapePhantom_s00b5_2690(body->m_shape, *(const hkTransform_s00b5_2690*)((char*)body->m_motion + 0x10), 0xc);
    ((hkWorld_s00b5_2690*)sWorld)->addPhantom(phantom);
    phantom->removeReference();

    hkLinearCastInput_s00b5_2690 input;
    input.m_to = to;
    input.m_maxExtraPenetration = 0.05f;
    input.m_startPointTolerance = 0.05f;
    hkClosestCdPointCollector_s00b5_2690 collector;
    phantom->setPositionAndLinearCast(from, input, collector, 0);
    if (collector.hasHit()) {
        float t = collector.m_hitPoint.m_separatingNormal.w;
        float s = 1.0f - t;
        hkVector4_s00b5_2690 hit;
        hit.x = t * to.x + s * from.x;
        hit.y = t * to.y + s * from.y;
        hit.z = t * to.z + s * from.z;
        hit.w = t * to.w + s * from.w;
        body->setPosition(hit);
        FUN_00b52230(obj, body);
        body->setLinearVelocity(hkVector4_zero);
        body->setAngularVelocity(hkVector4_zero);
    }
    ((hkWorld_s00ae_f610*)phantom->m_world)->removePhantom((HkRef*)phantom);
}

// @ 0x00b52e00
void SweepShapeOnSurface(const Vector3* extents, const hkQuaternionOps* orientation, void* physObj, const Vector3* positions, u32* results, int count)
{
    Vector3 size = Scaled_s00b52e00(*extents, 0.5f);
    hkVector4_s00b5_2690 half(size.x, size.y, size.z, 0.0f);
    hkShape_s00b5_2690* shape = new hkBoxShape_s010c05d0(*(const hkVector4_s010c_2890*)&half, g_convexRadius);

    hkTransform_s00b5_2690 transform;
    transform.m_translation = hkVector4_s00b5_2690(positions[0].x, positions[0].y, positions[0].z, 0.0f);
    {
        hkQuaternionOps rotation;
        rotation.x = orientation->x;
        rotation.y = orientation->y;
        rotation.z = orientation->z;
        rotation.w = orientation->w;
        transform.m_rotation.set(rotation);
    }

    hkSimpleShapePhantom_s00b5_2690* phantom = new hkSimpleShapePhantom_s00b5_2690(shape, transform, 6);
    shape->removeReference();
    ((hkWorld_s00b5_2690*)sWorld)->addPhantom(phantom);
    phantom->removeReference();

    HkContactCollector collector;
    ((PhysicsOwner_s00b52e00*)physObj)->slotAC();
    int id = ((PhysicsOwner_s00b52e00*)physObj)->slotB8(0x17f243b);

    for (int i = 0; i < count; ++i) {
        hkVector4_s00b5_2690 position(positions[i].x, positions[i].y, positions[i].z, 0.0f);
        phantom->setPosition(&position, 0.0f);
        results[i] = 0;
        collector.reset();
        phantom->collect(&collector);
        ContactHit_s00b52e00* hit = (ContactHit_s00b52e00*)collector.mpBegin;
        ContactHit_s00b52e00* hitEnd = hit + collector.mnSize;
        for (; hit != hitEnd; ++hit) {
            char* body = CollidableBody_s00b52e00(hit->mpCollidable);
            if (body) {
                int owner = *(int*)(body + 0xc);
                if (owner && owner == id) {
                    results[i] = 1;
                    break;
                }
            }
        }
    }
    if (phantom)
        ((hkWorld_s00ae_f610*)phantom->m_world)->removePhantom((HkRef*)phantom);
}

// The tables below map an object to its record; UnregisterCell copies their iterators through a real copy constructor.
struct CellIterator {
    HNode*  mpNode;          // +0x00
    HNode** mpBucket;        // +0x04
    CellIterator(const CellIterator& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
};
struct CellTable {
    u32     mf0;             // +0x00
    HNode** mpBuckets;       // +0x04
    u32     mnBucket;        // +0x08
    __declspec(noalias) CellIterator find(const u32& key);          // 0x00645ed0
    __declspec(noalias) CellIterator erase(CellIterator it);        // 0x00b51640
    HNode* endNode() const { return mpBuckets[mnBucket]; }
};
extern HT HT_16815f8;        // 0x016815f8

static __forceinline CellTable& Cells(HT& table) { return (CellTable&)table; }

// @ 0x00b530e0
void UnregisterCell(void* key, int kind)
{
    {
        CellIterator it = Cells(HT_1682a48).find((const u32&)key);
        if (it.mpNode != Cells(HT_1682a48).endNode()) {
            hkPhantom_s00b5_2690* phantom = (hkPhantom_s00b5_2690*)it.mpNode->mValue;
            ((u8*)phantom)[0x130] = 1;
            Cells(HT_1682a48).erase(it);
            ((hkWorld_s00ae_f610*)phantom->m_world)->removePhantom((HkRef*)phantom);
        }
    }
    {
        CellIterator it = Cells(HT_16852e8).find((const u32&)key);
        if (it.mpNode != Cells(HT_16852e8).endNode()) {
            hkPhantom_s00b5_2690* phantom = (hkPhantom_s00b5_2690*)it.mpNode->mValue;
            Cells(HT_16852e8).erase(it);
            if (phantom)
                ((hkWorld_s00ae_f610*)phantom->m_world)->removePhantom((HkRef*)phantom);
        }
    }
    if (kind != 0) {
        CellIterator it = Cells(HT_167ed58).find((const u32&)key);
        if (it.mpNode != Cells(HT_167ed58).endNode()) {
            cDebugBehavior* behavior = (cDebugBehavior*)it.mpNode->mValue;
            Cells(HT_167ed58).erase(it);
            if (behavior) {
                behavior->ReleaseOwner();
                ((SP::cHavokLocomotiveController*)behavior)->FUN_00aefae0();
                operator delete[](behavior);
            }
        }
    }
    else {
        CellIterator it = Cells(HT_16801a8).find((const u32&)key);
        if (it.mpNode != Cells(HT_16801a8).endNode()) {
            void* body = (void*)it.mpNode->mValue;
            Cells(HT_16801a8).erase(it);
            PairCleanup(key, body);
        }
    }
    {
        CellIterator it = Cells(HT_16815f8).find((const u32&)key);
        if (it.mpNode != Cells(HT_16815f8).endNode()) {
            hkPhantom_s00b5_2690* phantom = (hkPhantom_s00b5_2690*)it.mpNode->mValue;
            Cells(HT_16815f8).erase(it);
            if (phantom)
                ((hkWorld_s00ae_f610*)phantom->m_world)->removePhantom((HkRef*)phantom);
        }
    }
}

// @ 0x00b532b0
__declspec(noinline) void* GetTableValue(void* key)
{
    cPropertyRegistry* t = (cPropertyRegistry*)g_167ed58;
    HIter it;
    u32 k = (u32)key;
    t->find(&it, &k);
    HNode* node = it.mpNode;
    _ReadWriteBarrier();
    HNode* end = t->mpBuckets[t->mnBucket];
    if (node != end)
        return (void*)node->mValue;
    return 0;
}

// @ 0x00b532f0
int cPropertyRegistry::GetMessageSource(u32 key)
{
    cPropertyRegistry* t = (cPropertyRegistry*)((char*)this + 0x14c8);
    HIter it;
    u32 k = key;
    HIter* p = t->find2(&it, &k);
    if (p->mpNode != t->mpBuckets[t->mnBucket])
        return (int)((char*)p->mpNode + 4);
    return 0;
}

// @ 0x00b533a0
int KeyTable::GetTextureInstance(const Key4* key)
{
    KeyIter it;
    find(&it, key);
    if (it.mpNode == mpBuckets[mnBucket]) {
        Key4 pair = { key->a, key->b, key->c, 0 };
        insert(&it, &pair, InsertTag());
    }
    return (int)&it.mpNode->mValue;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00b535d0 {
    __forceinline void f_s00b535d0() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
                operator delete[]((void *)t1056);
            }
        }
    }
};
// @ 0x00b535d0
void Vec12::Insert(Item12* pos, const Item12* value)
{
    int t1033, t1040;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)value + 12;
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
        if (t1013 != (int)pos) {
            do {
                t1013 = t1013 - 12;
                t1012 = t1012 - 12;
                *(int*)t1012 = *(int*)t1013;
                *(int*)((char*)t1012 + 4) = *(int*)((char*)t1013 + 4);
                *(int*)((char*)t1012 + 8) = *(int*)((char*)t1013 + 8);
            } while (t1013 != (int)pos);
        }
        *(int*)(char*)pos = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)t1008 + 8))));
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
        t1040 = (int)operator new[]((unsigned int)t1036, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1040 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = (int)CopyPlugInConfigs((rw::audio::core::PlugInConfig const *)t1042, (rw::audio::core::PlugInConfig const *)pos, (rw::audio::core::PlugInConfig *)t1040);
    if (t1043 != 0) {
        *(int*)t1043 = (int)(((int)(*(int*)(char*)value)));
        *(int*)((char*)t1043 + 4) = (int)(((int)(*(int*)((char*)value + 4))));
        *(int*)((char*)t1043 + 8) = *(int*)((char*)value + 8);
    }
    int t1050 = *(int*)((char*)t1003 + 4);
    int t1055 = (int)CopyPlugInConfigs((rw::audio::core::PlugInConfig const *)pos, (rw::audio::core::PlugInConfig const *)t1050, (rw::audio::core::PlugInConfig *)(t1043 + 12));
    ((il2c_m1_00b535d0*)t1003)->f_s00b535d0();
    *(int*)t1003 = t1040;
    *(int*)((char*)t1003 + 4) = t1055;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1040 + (((int)(t1033 + (t1033 * 2))) * 4))));
}

// @ 0x00b53700
void** RBTree::InsertNode(void** __restrict out, void* parent, const u32* key, u8 flag)
{
    int right = (flag == 0 && parent != (char*)this + 4 &&
                 *(const int*)key >= *(int*)((char*)parent + 0x10)) ? 1 : 0;
    void* node = *(void**)((char*)this + 0x18);
    if (node != 0)
        *(void**)((char*)this + 0x18) = *(void**)node;
    else {
        int size = *(int*)((char*)this + 0x28);
        node = operator new[](size, "Simulator", 0, 0,
                        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                        0xd1);
    }
    if ((char*)node + 0x10 != 0)
        *(u32*)((char*)node + 0x10) = *key;
    RBTreeInsert_009216a0(node, parent, (char*)this + 4, right);
    *out = node;
    ++*(u32*)((char*)this + 0x14);
    return out;
}

// @ 0x00b53790
void* CollectorOps::Destroy(u8 flags)
{
    *(void**)this = (void*)g_146144c;
    _ReadWriteBarrier();
    if (((u32)mnCapacity & 0x80000000u) == 0) {
        int cap = (int)((u32)mnCapacity & 0x3fffffffu);
        void* tls = TlsGetValue(g_hkThreadMemoryTlsIndex);
        ((hkThreadMemory*)tls)->deallocateChunk(mpBegin, cap << 4, 0x14);
    }
    *(void**)this = (void*)g_13ef534;
    if (flags & 1) {
        hkMemory_s00b5_2690* mem = (hkMemory_s00b5_2690*)hkMemory::s_instance;
        mem->freeChunk(this, 8, 0x1c);
    }
    return this;
}

struct __declspec(align(16)) Aabb_b537f0 { Vec4_s00b5_37f0 min, max; };
// @ 0x00b537f0
extern "C" void FUN_00b537f0(CObj* p, int a2, bool a3, bool a4)
{
    CObj* other = (CObj*)a2;
    if (other == 0)
        return;
    if (a3) {
        float* v = (float*)p->GetVelocity();
        float x = v[0], y = v[1], z = v[2];
        Vec4_s00b5_37f0 vv;
        vv.x = x; vv.y = y; vv.z = z; vv.w = 0.0f;
        other->d3d0(&vv);
    }
    if (a4) {
        float* v = (float*)p->m11();
        float x = v[0], y = v[1], z = v[2];
        Vec4_s00b5_37f0 vv;
        vv.x = x; vv.y = y; vv.z = z; vv.w = 0.0f;
        ((SP::cHavokLocomotiveController*)other)->SetPosition(*(const hkVector4_s00ae_f610*)&vv);
    }
    float* v = (float*)p->m12();
    Vec4_s00b5_37f0 vv;
    vv.x = v[0]; vv.y = v[1]; vv.z = v[2]; vv.w = v[3];
    ((cDebugBehavior*)other)->SetTransform((const Vec4*)&vv, a4);
    if ((*(uint*)((char*)p + 0x50) & 0x2000) != 0) {
        int h = p->m46(0x1186577);
        int q = FUN_00b521f0((void*)h);
        if (q != 0) {
            int r = (int)((cDebugBehavior*)other)->GetOwner();
            AabbProvider* prov = *(AabbProvider**)(r + 0x1c);
            void* body = (void*)(*(int*)(r + 0x58) + 0x10);
            Aabb_b537f0 ab;
            prov->getAabb(body, g_1569ab4, &ab);
            ((hkAabbPhantom_d0b0*)q)->setAabb(*(const hkAabb_d0b0*)&ab);
        }
    }
}

// @ 0x00b53940
extern "C" __declspec(noinline) int FUN_00b53940(void* p)
{
    if (p != 0 && ((CObj*)p)->m46(0x0116dd1b) != 0) {
        void* pKey = p;
        const EIt it = HT_167ed58.find((uint)pKey);
        if (it.node != HT_167ed58.buckets[HT_167ed58.bucketCount]) {
            int* pSecond = (int*)((char*)it.node + 4);
            if (*pSecond != 0)
                return (int)((cDebugBehavior*)*pSecond)->GetOwner();
        }
    } else {
        void* pKey = p;
        const EIt it = HT_16801a8.find((uint)pKey);
        if (it.node != HT_16801a8.buckets[HT_16801a8.bucketCount])
            return *(int*)((char*)it.node + 4);
    }
    return 0;
}
// @ 0x00b539e0
extern "C" void FUN_00b539e0(void* p)
{
    {
        EIt it = HT_1682a48.find((uint)p);
        if (it.node != HT_1682a48.buckets[HT_1682a48.bucketCount])
            FUN_00b4e1d0((char*)p, (char*)(*(int*)((char*)it.node + 4)));
    }
    if (p != 0) {
        int e = ((CObj*)p)->m46(0x116dd1b);
        if (e != 0) {
            EIt it2 = HT_167ed58.find((uint)p);
            if (it2.node != HT_167ed58.buckets[HT_167ed58.bucketCount] && *(int*)((char*)it2.node + 4) != 0)
                FUN_00b537f0((CObj*)e, *(int*)((char*)it2.node + 4), 1, 1);
            return;
        }
    }
    FUN_00b523e0(p, 0);
}

struct Res_b53aa0 { char pad00[6]; short mId; };
struct Entry_b53aa0 {
    unsigned  mGroupId;                 // +0x00
    int       m04;
    unsigned  mInstanceId;              // +0x08
    Res_b53aa0* mpSpecies;              // +0x0c
    float     mScale;                   // +0x10
    int       mAnchor;                  // +0x14
    Res_b53aa0* mpResource;             // +0x18
    char      pad1c[0x70 - 0x1c];
    int       mCloned;                  // +0x70
};
static inline int GetId_b53aa0(const Entry_b53aa0* e)
{
    if (e->mpResource)
        return e->mpResource->mId;
    if (e->mpSpecies)
        return e->mpSpecies->mId;
    return 0;
}
// @ 0x00b53aa0
extern "C" void FUN_00b53aa0(int* p, void* out)
{
    Entry_b53aa0* e = (Entry_b53aa0*)p;
    const char* anchor;
    switch (e->mAnchor) {
    case 1:  anchor = "@center"; break;
    case 2:  anchor = "  @base"; break;
    default: anchor = "   @???"; break;
    }
    const char* origin;
    if (e->mpResource)
        origin = " resource";
    else if (e->mCloned)
        origin = "   cloned";
    else
        origin = "generated";
    int id = GetId_b53aa0(e);
    eastl_sprintf(out, "[%3d](%08x!%08x, %6.3f, %s, %s) <%08x>",
                  id, e->mInstanceId, e->mGroupId, e->mScale, origin, anchor, e);
}

extern "C" unsigned char g_01569c9c[];
extern "C" unsigned char g_01569ca0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00b53b20
extern "C" void FUN_00b53b20(void)
{
    int v_l16[4];
    int t1000 = (int)(*(int*)g_01569c9c);
    int t1003 = *(int*)t1000;
    int t1005 = ((int)((int)(*(int*)g_01569c9c)));
    if (t1003 == 0) {
        t1005 = t1005 + 4;
        if (*(int*)t1005 == t1003) {
            do {
                t1005 = t1005 + 4;
            } while (*(int*)t1005 == 0);
        }
        t1003 = *(int*)t1005;
    }
    int t1007 = *(int*)((char*)t1000 + (int)(*(int*)g_01569ca0)*4);
    if (t1003 != t1007) {
        do {
            (v_l16[0]) = (int)g_01667bac;
            (v_l16[1]) = (int)g_01667bac;
            (v_l16[2]) = (int)g_01667bad;
            ((void(__cdecl*)(...))&FUN_00b53aa0)((unsigned int)(t1003 + 16), (unsigned int)&v_l16);
            int t1016 = (v_l16[0]);
            if (((v_l16[2]) - t1016) > 1) {
                if (t1016 != 0) {
                    operator delete[]((void *)t1016);
                }
            }
            t1003 = *(int*)((char*)t1003 + 144);
            if (t1003 == 0) {
                do {
                    t1003 = *(int*)((char*)t1005 + 4);
                    t1005 = t1005 + 4;
                } while (t1003 == 0);
            }
        } while (t1003 != t1007);
    }
}

// @ 0x00b53bc0
extern "C" char FUN_00b53bc0(CObj* p, float* a2, float* a3, float* a4, char a5)
{
    SP::PlanetModel();                                     // SP::PlanetModel()
    EditEntity* ent = (EditEntity*)FUN_00b53940(p);
    if (ent == 0)
        return 0;

    float dir[4];                                       // local_1f0..local_1e4
    dir[0] = a2[0]; dir[1] = a2[1]; dir[2] = a2[2]; dir[3] = 0.0f;
    float origin[3];                                    // local_200..local_1f8
    origin[0] = a3[0]; origin[1] = a3[1]; origin[2] = a3[2];

    void* shape;                                        // local_1e0 result
    if (DAT_01569aba != 0) {
        float* bb = (float*)p->m26();                   // body AABB
        float size[4];                                  // +0x60
        size[0] = bb[3] - bb[0];
        size[1] = bb[4] - bb[1];
        size[2] = bb[5] - bb[2];
        size[3] = 0.0f;

        void* boxMem = ((HkMemory*)hkMemory::s_instance)->alloc(0x20, 0x24);
        *(unsigned short*)((char*)boxMem + 4) = 0x20;
        void* box = FUN_010c05d0(size, DAT_015ba104);   // hkBoxShape

        float offset[4];                                // +0x20
        offset[0] = 0.0f; offset[1] = 0.0f; offset[2] = 0.0f; offset[3] = 0.0f;
        int fbuf[1];
        int* found = ((D961*)ent)->Find(fbuf, 6);
        if (*found != 0) {
            float* bb2 = (float*)p->m26();
            offset[0] = (bb2[3] + bb2[0]) * DAT_01471064;
            offset[1] = (bb2[4] + bb2[1]) * DAT_01471064;
            offset[2] = (bb2[5] + bb2[2]) * DAT_01471064;
            offset[3] = 0.0f;
        }
        void* convMem = ((HkMemory*)hkMemory::s_instance)->alloc(0x30, 0x24);
        *(unsigned short*)((char*)convMem + 4) = 0x30;
        shape = FUN_010bfeb0(convMem, box, offset);     // hkConvexTranslateShape
        if (*(unsigned short*)((char*)box + 4) != 0 &&
            (*(unsigned short*)((char*)box + 6) -= 1) == 0)
            (**(void (***)(int))box)(1);
    } else {
        shape = ent->mShape;                            // +0x1c fallback
    }

    void* phMem = ((HkMemory*)hkMemory::s_instance)->alloc(0x130, 0x2e);
    *(unsigned short*)((char*)phMem + 4) = 0x130;
    void* phantom = FUN_0108c750(phMem, shape, (void*)((char*)ent->mBodyTransform + 0x10),
                                 a5 != 0 ? 7u : 4u);
    FUN_01083320(HKWORLD_S_INSTANCE, phantom);
    FUN_0109ae60(phantom);

    float sweep[4];                                     // hkVector4 at +0x70
    sweep[0] = origin[0]; sweep[1] = origin[1]; sweep[2] = origin[2]; sweep[3] = 0.0f;

    char collectorMem[0x2c];                            // hkAllCdPointCollector at +0x90
    HkPointCollector* coll = (HkPointCollector*)collectorMem;
    coll->mVtable = (void*)0x013ef55c;
    coll->mRadius = DAT_01461294;
    coll->mPoints = collectorMem + 0x24;                // local point array
    coll->mCount = 0;
    coll->mCapacity = 0x80000008;

    ((HkPhantomQuery*)phantom)->query(dir, sweep, 0);   // virtual slot 12

    char hit = 0;
    if (coll->mCount > 0) {
        int other = p != 0 ? p->m46(0x17f243b) : 0;
        FUN_010c2570(coll);                             // sortPoints
        for (int i = 0, off = 0; i < coll->mCount; ++i, off += 0x30) {
            if (hit != 0)
                break;
            HkCdPoint* pt = (HkCdPoint*)((char*)coll->mPoints + off);
            int id = *(int*)((char*)pt->mBody + 0x10);
            int rbuf[1];
            int* f = FUN_00496140(rbuf, 0);
            void* cand = (*f == 3) ? *(void**)((char*)pt->mBody + id + 0xc) : 0;
            if (cand != (void*)other && (cand == 0 || ((HkBodyKey*)cand)->match((void*)0xce9f6639) == 0)) {
                if (a4 != 0) {
                    a4[0] = pt->mPos[0];
                    a4[1] = pt->mPos[1];
                    a4[2] = pt->mPos[2];
                }
                hit = 1;
            }
        }
    }

    ((hkWorld_s00ae_f610*)HKWORLD_S_INSTANCE)->removePhantom((HkRef*)phantom);
    if (DAT_01569aba != 0 && *(unsigned short*)((char*)shape + 4) != 0 &&
        (*(unsigned short*)((char*)shape + 6) -= 1) == 0)
        (**(void (***)(int))shape)(1);

    ((HkPointCollector*)collectorMem)->mVtable = (void*)0x013ef55c;
    {
        uint cap = ((HkPointCollector*)collectorMem)->mCapacity;
        if ((int)cap >= 0) {
            TlsGetValue_fn(0);
            FUN_0107db10(collectorMem + 0x18, (cap & 0x3fffffff) * 0x30, 0x14);
        }
    }
    return hit;
}

// Pushing what stands in a building's bounds away from it.
namespace BoundsPush {
struct Vector {
    float x, y, z;
    Vector(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector(const Vector& other) : x(other.x), y(other.y), z(other.z) {}
    Vector& operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
    Vector operator*(float scale) const { return Vector(x * scale, y * scale, z * scale); }
};
__forceinline Vector Scaled(Vector v, float scale) { v *= scale; return v; }
__forceinline float Length(const Vector& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
struct Spatial {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual Spatial* Cast(uint type);                            // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector& GetPosition();                         // +0x2c
    virtual void v30(); virtual void v34();
    virtual void SetPosition(const Vector& position);            // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual float GetRadius();                                   // +0x70
    char mUnknown04[0x77 - 4];
    char mbMovable;                                              // +0x77
};
union PropertyValue {                                            // hkPropertyValue
    unsigned __int64 mData;
    int              mInt;
    Spatial*         mpObject;
};
struct Collidable { char mUnknown00[0x10]; int mOwnerOffset; };
struct AabbPhantom {                                             // hkAabbPhantom
    void*   mVtable;                                             // +0x00
    int     mReferences;                                         // +0x04
    void*   mpWorld;                                             // +0x08
    char    mUnknown0c[0x90 - 0x0c];
    HkArray mOverlaps;                                           // +0x90, of Collidable*
};
}

// @ 0x00b54000
// Has a phantom find what stands in the bounds of a building, and moves the creatures among it out of the way.
extern "C" void FUN_00b54000(CObj* p, int a2)
{
    using namespace BoundsPush;
    Spatial* const building = (Spatial*)p;
    int bounds = a2;
    if (!bounds) {
        const uint key = (uint)p;
        const EIt found = HT_16852e8.find(key);
        if (found.node != HT_16852e8.buckets[HT_16852e8.bucketCount])
            bounds = ((int*)found.node)[1];
        if (!bounds)
            return;
    }
    HkPhantom* const memory = (HkPhantom*)((HkMemory*)hkMemory::s_instance)->alloc(0xa0, 0x2e);
    memory->mMemSize = 0xa0;
    AabbPhantom* const phantom = (AabbPhantom*)memory->construct((void*)(bounds + 0x70), 8);
    ((HkWorld_s00b5_37f0*)HKWORLD_S_INSTANCE)->addPhantom(phantom);
    ((HkPhantom*)phantom)->removeReference();
    const HkArray& overlaps = phantom->mOverlaps;
    for (int i = 0; i < overlaps.mSize; ++i) {
        Collidable* const collidable = (Collidable*)overlaps.mData[i];
        char* const body = (char*)collidable + collidable->mOwnerOffset;
        PropertyValue type, owner;
        if (body && *((D961*)body)->Find((int*)&type, 0) == 3) {
            Spatial* const object = (Spatial*)*((D961*)body)->Find((int*)&owner, 1);
            Spatial* const creature = object ? object->Cast(0x1186577) : 0;
            if (creature && creature->mbMovable) {
                const float distance = Length(building->GetPosition()) + building->GetRadius();
                const float scale = distance / Length(creature->GetPosition());
                creature->SetPosition(Scaled(creature->GetPosition(), scale));
                FUN_00b539e0(creature);
                FUN_00b55680((Actor_s00b5_5680*)creature, (hkRigidBody_s00b5_5680*)body, 1);
            }
        }
    }
    if (phantom)
        ((hkWorld_s00ae_f610*)phantom->mpWorld)->removePhantom((HkRef*)phantom);
}

// @ 0x00b54200
extern "C" char FUN_00b54200(void* p)
{
    char r = 0;
    CObj* o = (CObj*)FUN_00b53940(p);
    if (o != 0) {
        o->setMotionType(1, 1, 0);
        r = 1;
    }
    return r;
}

// @ 0x00b54230
extern "C" char FUN_00b54230(void* p, CObj* b)
{
    if (b == 0)
        b = (CObj*)FUN_00b53940(p);
    if (b != 0) {
        Vec4_s00b5_37f0 vv;
        FUN_00b4e0c0((char*)p, (char*)b, (float*)&vv);
        b->setPosition(&vv);
        return 1;
    }
    int* node;
    {
        EIt it = HT_167ed58.find((uint)p);
        node = (int*)it.node;
    }
    if (node != (int*)HT_167ed58.buckets[HT_167ed58.bucketCount]) {
        int val = node[1];
        if (val != 0) {
            float* v = (float*)((CObj*)p)->m11();
            float x = v[0], y = v[1], z = v[2];
            Vec4_s00b5_37f0 out;
            out.x = x; out.y = y; out.z = z; out.w = 0.0f;
            ((SP::cHavokLocomotiveController*)val)->SetPosition(*(const hkVector4_s00ae_f610*)&out);
            return 1;
        }
    }
    return 0;
}

// @ 0x00b54300
extern "C" void FUN_00b54300(void* a, void* b)
{
    if (g_167ecdc == 0)
        return;
    int x = FUN_00b53940(a);
    int y = FUN_00b53940(b);
    if (x != 0 && y != 0)
        ((Big*)g_167ecdc)->M_b51df0((unsigned)x, (unsigned)y);
}

// @ 0x00b54340
extern "C" void FUN_00b54340(void* p, float* v, char a3)
{
    if (p != 0 && *((char*)p + 0x71) == 0) {
        int e = FUN_00b53940(p);
        if (e != 0)
            ((CObj*)e)->setMotionType(1, 1, 0);
    }
    int* node;
    {
        EIt it = HT_167ed58.find((uint)p);
        node = (int*)it.node;
    }
    if (node != (int*)HT_167ed58.buckets[HT_167ed58.bucketCount]) {
        int val = node[1];
        if (val != 0) {
            int e = (int)((cDebugBehavior*)val)->GetOwner();
            if (e != 0) {
                Vec4_s00b5_37f0 vv;
                vv.x = v[0]; vv.y = v[1]; vv.z = v[2]; vv.w = 0.0f;
                if (a3 != 0) {
                    float m = ((CObj*)(*(int*)((char*)e + 0x58)))->getMass();
                    vv.x *= m; vv.y *= m; vv.z *= m; vv.w *= m;
                }
                ((cDebugBehavior*)val)->AddVelocity((Vec4 const*)&vv);
            }
            return;
        }
    }
    {
        int e = FUN_00b53940(p);
        if (e != 0) {
            Vec4_s00b5_37f0 vv;
            vv.x = v[0]; vv.y = v[1]; vv.z = v[2]; vv.w = 0.0f;
            if (a3 != 0) {
                float m = ((CObj*)(*(int*)((char*)e + 0x58)))->getMass();
                vv.x *= m; vv.y *= m; vv.z *= m; vv.w *= m;
            }
            ((hkEntity_s0108_8960*)e)->activate();
            ((CObj*)(*(int*)((char*)e + 0x58)))->m24(&vv);
        }
    }
}

// @ 0x00b544c0
extern "C" void FUN_00b544c0(void* a, int b)
{
    *(uint*)((char*)a + 0x50) &= 0xffffff7fu;
    if (b == 0) {
        b = FUN_00b53940(a);
        if (b == 0)
            return;
    }
    FUN_00b4d8e0(a, b);
}

// @ 0x00b544f0
extern "C" void FUN_00b544f0(void* a, int b)
{
    *(uint*)((char*)a + 0x50) |= 0x80u;
    if (b == 0) {
        b = FUN_00b53940(a);
        if (b == 0)
            return;
    }
    FUN_00b4d8e0(a, b);
}

// @ 0x00b54520
extern "C" bool FUN_00b54520(void* p)
{
    CObj* e = (CObj*)FUN_00b53940(p);
    if (e != 0 && ((const hkEntity_s0108_8960*)e)->isActive().b != 0) {
        Vec4_s00b5_37f0 v;
        FUN_00b658c0((float*)&v, (int)e);
        float s = v.x * v.x;
        s = s + v.y * v.y;
        s = s + v.z * v.z;
        return s > 1.52587890625e-05f;
    }
    return false;
}

// @ 0x00b545b0
extern "C" bool __stdcall FUN_00b545b0(S12* p)
{
    EIt12 it = g_ht12.find(p->key);
    int n = g_cnt12;
    if (it.a != g_arr12[n])
        return true;
    it = *(EIt12*)p;
    it.b = 0;
    void* r = ((void*(__cdecl*)(unsigned, float))FUN_00b51e80)((unsigned)&it, 1.0f);
    if (r != 0) {
        FUN_00b4d770((char*)r);
        *(void**)g_ht12.add((S12*)&it) = r;
    } else {
        return false;
    }
    return true;
}

// @ 0x00b54640 ??0?$FixedHashMap@$0BAA@$0M@$0BAB@U?$cPropertyRegistry@$0BAA@$0M@$03@FixedHash@@@FixedHash@@QAE@ABU01@@Z
template FixedHash::FixedHashMap<256, 12>::FixedHashMap(const FixedHash::FixedHashMap<256, 12>&);

// @ 0x00b547b0
cPoolHolderA* cPoolHolderA::Init(int a2, int a3)
{
    {
        EastlFixedPool pool;
        pool.mpHead = 0;
        uint8_t* nodes = mPoolBuf;
        ((FixedPool*)&pool)->init((unsigned char*)nodes, 0xc00, 0xc, 4, 0);
        pool.mpPoolBegin = nodes;
        nodes += 0xc00;
        pool.mpPoolEnd = nodes;
        pool.mnNodeSize = 0xc;
        pool.mpBucketBuffer = &mArenaHead;
        void* p = (void *)(FixedHash::GetPrevBucketCount(0x101));
        // &(&a2)[1] is a3's address again; spelled this way the compiler re-forms it as retail does
        RegisterPool(p, a2, &a3, &(&a2)[1], a3, &a3, &pool);
    }
    {
    PoolScratch scratch;
    scratch.mfMaxLoadFactorF = g_13f0620;
    scratch.mfGrowthFactorF = DAT_01470f1c;
    scratch.mnNextResize = 0;
    mRehash = scratch;
    uint32_t n = ((PoolRehashPolicy*)&scratch)->GetBucketCount(mnElementCount);
    if (n > mnBucketCount)
        Resize(n);
    }
    return this;
}

// @ 0x00b54890
cPoolHolderB* cPoolHolderB::Init(int a2, int a3)
{
    {
        EastlFixedPool pool;
        pool.mpHead = 0;
        uint8_t* nodes = mPoolBuf;
        ((FixedPool*)&pool)->init((unsigned char*)nodes, 0x1000, 0x10, 4, 0);
        pool.mpPoolBegin = nodes;
        nodes += 0x1000;
        pool.mpPoolEnd = nodes;
        pool.mnNodeSize = 0x10;
        pool.mpBucketBuffer = &mArenaHead;
        void* p = (void *)(FixedHash::GetPrevBucketCount(0x101));
        // &(&a2)[1] is a3's address again; spelled this way the compiler re-forms it as retail does
        RegisterPool(p, a2, &a3, &(&a2)[1], a3, &a3, &pool);
    }
    {
    PoolScratch scratch;
    scratch.mfMaxLoadFactorF = g_13f0620;
    scratch.mfGrowthFactorF = DAT_01470f1c;
    scratch.mnNextResize = 0;
    mRehash = scratch;
    uint32_t n = ((PoolRehashPolicy*)&scratch)->GetBucketCount((int)mpBucketList);
    if (n > mnCapacity)
        ((TableB*)this)->rehash(n);
    }
    return this;
}

// @ 0x00b54970
cPoolHolderC* cPoolHolderC::Init(int a2, int a3)
{
    {
        EastlFixedPool pool;
        pool.mpHead = 0;
        uint8_t* nodes = mPoolBuf;
        ((FixedPool*)&pool)->init((unsigned char*)nodes, 0x80, 0x10, 4, 0);
        pool.mpPoolBegin = nodes;
        nodes += 0x80;
        pool.mpPoolEnd = nodes;
        pool.mnNodeSize = 0x10;
        pool.mpBucketBuffer = &mArenaHead;
        void* p = (void *)(FixedHash::GetPrevBucketCount(9));
        // &(&a2)[1] is a3's address again; spelled this way the compiler re-forms it as retail does
        RegisterPool(p, a2, &a3, &(&a2)[1], a3, &a3, &pool);
    }
    {
    PoolScratch scratch;
    scratch.mfMaxLoadFactorF = g_13f0620;
    scratch.mfGrowthFactorF = DAT_01470f1c;
    scratch.mnNextResize = 0;
    mRehash = scratch;
    uint32_t n = ((PoolRehashPolicy*)&scratch)->GetBucketCount((int)mpBucketList);
    if (n > mnCapacity)
        ((TableB*)this)->rehash(n);
    }
    return this;
}

// @ 0x00b54a40
uint32_t* cPairMapInner::Lookup(const SPKeyPair* key)
{    LookupRec it;
    LookupRec local;
    ((PairTimerTable*)this)->M_b51bb0((void**)((void**)((void**)&local)), (int*)((int*)((int*)key)));
    if (local.m00 == mpTable[mnIndex]) {
        local.m00 = key->lo;
        local.m04 = key->hi;
        local.m08 = 0.0f;
        uint32_t extra;
        *(uint8_t*)&extra = 0;
        union {
            PairTimerInsertResult (PairTimerTable::*f)(int*, int*);
            void (PairTimerTable::*m)(PairTimerInsert*, int*, int*);
        } insert;
        insert.f = &PairTimerTable::M_b52120;
        (((PairTimerTable*)this)->*insert.m)((PairTimerInsert*)&it, (int*)&local, (int*)extra);
        return (uint32_t*)(it.m00 + 8);
    }
    return (uint32_t*)(local.m00 + 8);}

// @ 0x00b54b40
__declspec(noinline) void cPairMap::Insert(uint32_t a, uint32_t b, float c)
{    if (b < a) {
        uint32_t tmp = a;
        a = b;
        b = tmp;
    }
    SPKeyPair key;
    key.lo = a;
    key.hi = b;
    uint32_t* r = mInner.Lookup(&key);
    *(float*)r = c;}

// @ 0x00b54b80
void FUN_00b54b80(void)
{    if (gPendingObjectList.mpEnd - gPendingObjectList.mpBegin > 0) {
        int n = gPendingObjectList.mpEnd - gPendingObjectList.mpBegin;
        SPListEntry_s00b5_5680* base = gPendingObjectList.mpBegin;
        for (int i = 0; i < n; i++) {
            switch (base[i].mnType) {
            case 1:
                ((Big*)base[i].mpObj)->M_b51ee0();
                base = gPendingObjectList.mpBegin;
                break;
            }
        }
        int m = gPendingObjectList.mpEnd - base;
        gPendingObjectList.mpEnd = gPendingObjectList.mpEnd + (-m);
    }}

extern "C" char g_1569c98[];

// @ 0x00b54be0
int* __cdecl FUN_00b54be0(int* param_1, int param_2)
{
    Build830 scratch;
    struct { bool b; } tag;
    void* u = scratch.Build(param_2, param_2);
    tag.b = false;
    ((TblA*)g_1569c98)->DoInsertValue(param_1, u, *(int*)&tag);
    CmdNode* node = (CmdNode*)*param_1;
    ((CmdLink*)node->mpBack)->mpField8 = &node->m10;
    void* o = SP::GonzagoPhysics();
    if (((char*)o)[0x25] != 0)
        ((CmdTail*)SP::GonzagoPhysics())->Run(param_2);
    return param_1;
}

struct Rec74_s00b4d5d0 { Rec74_s00b4d5d0* FUN_00b4d5d0(char* key, u32 shape, float scale, u32 kind, u32 source, u32 contents); };   // 0x00b4d5d0
#include "SPGonzago/Blk50.h"
class hkInertiaMatrix { public: void mul(float s); };             // 0x01081bb0
extern "C" const float gZero_00b54c40[3];                         // 0x0167ecf4
namespace s00b54c40 {
struct Vector {
    float x, y, z;
    Vector() {}
    Vector(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector operator+(const Vector& v) const { return Vector(x + v.x, y + v.y, z + v.z); }
    Vector operator*(float s) const { return Vector(x * s, y * s, z * s); }
};
struct TypeAndGroup { u32 mType, mGroup; };
struct ResourceKey {
    u32          mInstance;
    TypeAndGroup mKind;
    ResourceKey() {}
    ResourceKey(u32 a, u32 b, u32 c) : mInstance(a) { mKind.mType = b; mKind.mGroup = c; }
    ResourceKey(const ResourceKey& k) : mInstance(k.mInstance), mKind(k.mKind) {}
    ResourceKey& operator=(const ResourceKey& k) { mInstance = k.mInstance; mKind = k.mKind; return *this; }
};
__declspec(align(16)) struct MassProperties {
    float   mVolume;                                              // +0x00
    float   mMass;                                                // +0x04
    __declspec(align(16)) float mCenterOfMass[4];               // +0x10
    float   mInertia[12];                                         // +0x20
};
__declspec(align(16)) struct ShapeRecord {                        // one cached shape
    ResourceKey    mKey;                                          // +0x00
    void*          mpShape;                                       // +0x0c
    float          mScale;                                        // +0x10
    int            mKind;                                         // +0x14
    void*          mpContents;                                    // +0x18
    MassProperties mMass;                                         // +0x20
    ShapeRecord*   mpSource;                                      // +0x70 the shape this one was scaled from
    ShapeRecord() { FUN_00b4d540((char*)this); }
    ShapeRecord(const ResourceKey& key, void* shape, float scale, int kind, ShapeRecord* source, void* contents)
    {
        ((Rec74_s00b4d5d0*)this)->FUN_00b4d5d0((char*)&key, (u32)shape, scale, kind, (u32)source, (u32)contents);
    }
};
struct Resource { char mPad00[8]; ResourceKey mKey; };
struct Bounds { Vector mMin, mMax; Vector GetCenter() const { return (mMin + mMax) * 0.5f; } };
struct Owner {
    char      mPad00[0x70];
    Bounds    mBounds;                                            // +0x70
    char      mPad88[0x90 - 0x88];
    Resource* mpResource;                                         // +0x90
};
struct Request {
    void* mpGeometry;                                             // +0x00
    int   mParameter;                                             // +0x04
    int   mKind;                                                  // +0x08
    int   mPad0c[3];
    bool  mbComputeMass;                                          // +0x18
};
struct Iterator { char* mpNode; void* mpBucket; };
struct IteratorRange { Iterator first, second; };
struct SearchCursor {
    IteratorRange mRange;                                         // +0x00
    Iterator      mCurrent;                                       // +0x10
    SearchCursor(const IteratorRange& range) : mRange(range) { mCurrent = mRange.first; }
    void Reset() { mCurrent = mRange.first; }
};
static __forceinline ShapeRecord* Insert(const ShapeRecord& record)
{
    Iterator it;
    FUN_00b54be0((int*)&it, (int)&record);
    return (ShapeRecord*)(it.mpNode + 0x10);
}
}

// @ 0x00b54c40
cCollisionShape* GetCollisionShape(void* pOwner, float scale, cCollisionRequest* pRequest) throw(...)
{
    using namespace s00b54c40;
    Owner* const owner = (Owner*)pOwner;
    Request* const request = (Request*)pRequest;
    bool created = false;
    const Resource* const resource = owner->mpResource;
    TypeAndGroup kind = resource->mKey.mKind;
    const u32 instance = resource->mKey.mInstance;
    ResourceKey key;
    key.mInstance = instance;
    key.mKind = kind;
    key.mKind.mType = 0;
    typedef IteratorRange (TblA::*EqualRangeFn)(const u32* key);
    SearchCursor cursor((((TblA*)g_1569c98)->*(EqualRangeFn)&TblA::equal_range)((const u32*)&key));
    ShapeRecord* result = (ShapeRecord*)FindNear((Cursor*)&cursor, scale);
    if (result) {
        FUN_00b4d770((char*)result);
        return (cCollisionShape*)result;
    }
    {
        cursor.Reset();
        ShapeRecord* base = (ShapeRecord*)FindNear((Cursor*)&cursor, 1.0f);
        if (!base) {
            ResourceKey shapeKey(0, 0, 0);
            if (GetPropertyAsKey_006a1250(owner->mpResource, 0x532d802, &shapeKey)) {
                ShapeRecord record;
                if (((bool (__cdecl*)(const ResourceKey*, ShapeRecord*))&LoadHavokShape)(&shapeKey, &record)) {
                    record.mKey.mInstance = instance;
                    record.mKey.mKind = key.mKind;
                    base = Insert(record);
                    created = true;
                }
            }
            if (!base && request) {
                Vector center;
                if (request->mKind == 1)
                    center = owner->mBounds.GetCenter();
                else
                    center = *(const Vector*)&gZero_00b54c40;
                void* const shape = (void*)FUN_00b4f660(request->mpGeometry, 1.0f, (int)&center, request->mParameter);
                if (shape) {
                    ShapeRecord record(key, shape, 1.0f, request->mKind, 0, 0);
                    if (request->mbComputeMass)
                        s01126f80::computeShapeVolumeMassProperties((const s01126f80::hkShape_s01126f80*)shape, 1.0f, (s01126f80::hkMassProperties*)&record.mMass);
                    base = Insert(record);
                    created = true;
                }
            }
        }
        if (base) {
            if (scale == 1.0f) {
                if (!created)
                    FUN_00b4d770((char*)base);
                return (cCollisionShape*)base;
            } else {
                const float s = (float)(scale / 1.0);
                void* const shape = (void*)BuildShapeFromWorld(base->mpShape, s);
                if (shape) {
                    ShapeRecord record(key, shape, scale, base->mKind, base, 0);
                    if (base->mMass.mMass > 0.0f) {
                        ((Blk50*)&record.mMass)->copyFrom(&base->mMass);
                        const float cube = s * s * s;
                        record.mMass.mCenterOfMass[0] *= s;
                        record.mMass.mCenterOfMass[1] *= s;
                        record.mMass.mCenterOfMass[2] *= s;
                        record.mMass.mCenterOfMass[3] *= s;
                        ((hkInertiaMatrix*)record.mMass.mInertia)->mul(cube);
                        record.mMass.mMass *= cube;
                        record.mMass.mVolume *= cube;
                    }
                    result = Insert(record);
                    if (!created)
                        FUN_00b4d770((char*)base);
                }
            }
        }
    }
    return (cCollisionShape*)result;
}

// @ 0x00b55680
void __cdecl FUN_00b55680(Actor_s00b5_5680* self, hkRigidBody_s00b5_5680* otherArg, char param_3)
{
    if (self->mFieldA7 == 0) {
        /* the physics-proxy branch */
        const unsigned key = (unsigned)self;
        HashIterator_s00b5_5680 it;
        ((CellPhysicsTable_s00b5_5680*)g_167ed58)->FUN_00645ed0(&it, &key);
        if (it.mpNode != g_167ed5c[g_167ed60] && it.mpObject != 0) {
            it.mpObject->FUN_00aef6b0(0, g_13eecd8);
            FUN_00b4dd70(self, it.mpObject);
            return;
        }

        hkRigidBody_s00b5_5680* other = otherArg;
        if (other == 0 && (other = (hkRigidBody_s00b5_5680*)FUN_00b53940(self)) == 0) {
            FUN_00b3e620(self, 1, 0, 0, 0, 0);
            return;
        }
        if ((self->mFlags50 & 0x2000) != 0) {
            FUN_00b3e620(self, 1, 0, 0, 0, 0);
            FUN_00b54230(self, (CObj*)other);
            FUN_00b54000((CObj*)self, 0);
            return;
        }
        if (self->mField71 != 0 && (self->mFlags50 & 0x4000) == 0) {
            FUN_00b3e620(self, 1, 0, 0, 0, 0);
            FUN_00b54230(self, (CObj*)other);
            return;
        }

        SP::cPlanetModel_s00b82470* planet = (SP::cPlanetModel_s00b82470 *)SP::PlanetModel();
        void* encountered = self->FUN_30();
        void* direction = self->FUN_2c((int)encountered);
        char scratch16[16];
        const float* encounterPos = planet->FUN_00b7f1f0(scratch16, direction);

        hkVector4_s00b5_5680 encounter;
        encounter.x = encounterPos[0];
        encounter.y = encounterPos[1];
        encounter.z = encounterPos[2];
        encounter.w = encounterPos[3];
        self->FUN_3c(&encounter);
        FUN_00b523e0(self, other);

        hkVector4_s00b5_5680 surfaceQuat;
        const float* pfVar4 = (const float*)((cPlanetModel_s00b7_ea80*)planet)->BuildSurfaceOrientation((Quaternion*)&surfaceQuat, (const Vec3*)&other->mpBody->mPos40);

        const float qw = pfVar4[3];
        const float qz = pfVar4[2];
        const float qy = pfVar4[1];
        const float qx = pfVar4[0];
        const Body_s00b5_5680* body = other->mpBody;
        const float bw = body->mHalfW;
        hkQuaternion_s01209f50 boxRot;
        boxRot.x = (body->mHalfX * qw + (body->mHalfY * qz - body->mHalfZ * qy)) - bw * qx;
        boxRot.y = (body->mHalfY * qw + (body->mHalfZ * qx - body->mHalfX * qz)) - bw * qy;
        boxRot.z = (body->mHalfZ * qw + (body->mHalfX * qy - body->mHalfY * qx)) - bw * qz;
        boxRot.w = ((bw * qw + body->mHalfY * qy) + body->mHalfZ * qz) + body->mHalfX * qx;

        hkRotation_s00b5_5680 xform;
        xform.mRow0[0] = 1.0f; xform.mRow0[1] = 0.0f; xform.mRow0[2] = 0.0f; xform.mRow0[3] = 0.0f;
        xform.mRow1[0] = 0.0f; xform.mRow1[1] = 1.0f; xform.mRow1[2] = 0.0f; xform.mRow1[3] = 0.0f;
        xform.mRow2[0] = 0.0f; xform.mRow2[1] = 0.0f; xform.mRow2[2] = 1.0f; xform.mRow2[3] = 0.0f;
        xform.set(boxRot);

        char scratch12[48];
        other->mpShape->slot3(&xform, 0, scratch12);

        const float* bounds = self->FUN_68();
        const float cx = (bounds[3] + bounds[0]) * 0.5f;
        const float cy = (bounds[4] + bounds[1]) * 0.5f;
        const float cz = (bounds[5] + bounds[2]) * 0.5f;
        const float e0 = ((cx * boxRot.x + cy * boxRot.y) + cz * boxRot.z) * boxRot.z;
        const float e1 = boxRot.x * boxRot.x;
        const float e2 = (cy * boxRot.x - cx * boxRot.y) * boxRot.x;

        hkVector4_s00b5_5680 contact;
        planet->ProjectToSurface((Vec3_s00b82470 *)&contact, (const Vec3_s00b82470 *)&other->mpBody->mPos40, 1, 0, 0, 0);
        const float len = (float)sqrt((double)((contact.x * contact.x) +
                                               ((contact.z * contact.z) + (contact.y * contact.y))));
        self->FUN_70();
        const float invLen = 1.0f / len;
        const float nx = invLen * contact.x;
        const float dist = len - (g_1569b04 + ((e0 + (e1 + -0.5f) * e2) + e2) * 2.0f);
        contact.x = dist * nx;
        const float ny = contact.y * invLen;
        contact.y = ny * dist;
        const float pushed = len - g_1569b04;
        const float nz = contact.z * invLen;
        contact.z = nz * dist;
        contact.w = (invLen * 0.0f) * dist;

        hkSimpleShapePhantom_s00b5_5680* ph =
            (hkSimpleShapePhantom_s00b5_5680*)((hkMemory_s00b5_5680*)hkMemory::s_instance)->allocate(0x130, 0x2e);
        ph->mSize = 0x130;
        new (ph) hkSimpleShapePhantom_s00b5_5680(other->mpShape, other->mpBody->mXform10, 0xc);
        ((hkWorld_s00b5_5680*)*(void**)&sWorld)->addPhantom((hkPhantom_s00b5_5680*)ph);
        ph->removeReference();

        hkVector4_s00b5_5680 target;
        target.x = boxRot.x;
        target.y = boxRot.y;
        target.z = boxRot.z;
        target.w = boxRot.w;
        target.z = g_1569b04;
        target.w = g_1569b04;

        PhantomRef_s00b5_5680 ref;
        FloatBits_s00b5_5680 sentinel;
        sentinel.u = 0x7f7fffee;
        ref.mpName = &g_13ef52c;
        ref.mValue = g_1461294_f;
        ref.mHit = 0;
        ref.mWeight = g_1461294_f;
        contact.z = 0.0f;
        contact.w = sentinel.f;

        ph->slot12(&contact, &target, &ref, 0);
        if (ref.mHit != 0) {
            const float w = 1.0f - ref.mWeight;
            hkVector4_s00b5_5680 corrected;
            corrected.x = ref.mWeight * target.x + w * contact.x;
            corrected.y = ref.mWeight * target.y + w * contact.y;
            corrected.z = ref.mWeight * target.z + w * contact.z;
            corrected.w = ref.mWeight * target.w + w * contact.w;
            other->setPosition(corrected);
            FUN_00b52230(self, other);
            other->activate();
            other->mpBody->slot23(&hkVector4_zero);
            other->activate();
            other->mpBody->slot22(&hkVector4_zero);
        }
        ((hkWorld_s00b5_5680*)*(void**)&sWorld)->removePhantom((hkPhantom_s00b5_5680*)ph);
        (void)pushed;
        return;
    }

    /* the locomotion branch */
    if (((self->mFieldA8 >> 1) & 1) == 0) {
        return;
    }

    void* organism = self->mOrganism;
    int flag = 0;
    if (((self->mFieldA8 >> 4) & 1) != 0 || param_3 != 0) {
        flag = 1;
    }
    const int bit4 = (int)((self->mFieldB8 >> 4) & 1);
    const int bit1 = (int)((self->mFieldB8 >> 1) & 1);
    const int bit2 = (int)((~(self->mFieldB8 >> 2)) & 1);

    hkRigidBody_s00b5_5680* other = otherArg;
    const int iVar2 = (int)GetTableValue(self);
    bool bVar9 = false;   // set when the surface-placement path skips the final orientation block

    if (iVar2 == 0) {
        if (other == 0 && (other = (hkRigidBody_s00b5_5680*)FUN_00b53940(self)) == 0) {
            FUN_00b3e620(self, (int)organism, bit4, bit1, bit2, flag);
        } else if (self->mFieldAC == 0) {
            FUN_00b3e620(self, (int)organism, bit4, bit1, bit2, flag);
            FUN_00b54230(self, (CObj*)other);
        } else if (self->mFieldAC == 1) {
            bVar9 = flag != 0;
            PlaceObjectOnSurface((cSpatialObject*)self, (hkRigidBody_s00b5_2690*)other, flag != 0, (int)organism, bit4, bit1, bit2);
        }
    } else {
        FUN_00b3e620(self, (int)organism, bit4, bit1, bit2, flag);
        const int id = self->FUN_b8(0x116dd1b);
        FUN_00b537f0((CObj*)id, iVar2, 1, 1);
    }

    if (!bVar9 && self->mFieldB4 != 0.0f) {
        const float* pfDir = (const float*)self->FUN_2c();
        const float dx = pfDir[0];
        const float dy = pfDir[1];
        const float dz = pfDir[2];
        const int steps = (int)(self->mFieldB4 /
                                (float)sqrt((double)(dx * dx + (dz * dz + dy * dy))) + 1.0f);
        hkVector4_s00b5_5680 target;
        target.x = dx * (float)steps;
        target.y = dy * (float)steps;
        target.z = dz * (float)steps;
        target.w = 0.0f;
        self->FUN_38(&target);
        if (iVar2 == 0) {
            FUN_00b54230(self, (CObj*)other);
        } else {
            const int id2 = FUN_00b33e40(self);
            FUN_00b537f0((CObj*)id2, iVar2, 1, 1);
        }
    }

    if (g_1569ab8 != 0 && (self->mFlags50 & 0x2000) != 0) {
        FUN_00b54000((CObj*)self, 0);
        return;
    }
}

// ---- namespace holding the types for FUN_00b57c40 (moved from slices/s00b57c40) ----
namespace s00b57c40 {

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

} namespace sp7a0 { struct Vec_s005ab7a0 { float x, y, z; }; } namespace s00b57c40 { using ::sp7a0::Vec_s005ab7a0;
typedef Vec_s005ab7a0 Vector3;
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct Quat { float x, y, z, w; };

namespace SP { Vector3 normalized_safe(const Vector3& v); }

static inline Vector3 InvRotate(const Quat& q, const Vector3& d)
{
    float xw = -(q.x * q.w);
    float yw = q.y * q.w;
    float zw = -(q.z * q.w);
    float xx = -(q.x * q.x);
    float xy = q.y * q.x;
    float xz = q.z * q.x;
    float yy = -(q.y * q.y);
    float yz = q.z * q.y;
    float zz = -(q.z * q.z);
    Vector3 r;
    r.x = (((xy - zw) * d.y + (xz + -yw) * d.z) + (zz + yy) * d.x) * 2.0f + d.x;
    r.y = (((zz + xx) * d.y + (yz - xw) * d.z) + (xy + zw) * d.x) * 2.0f + d.y;
    r.z = (((yy + xx) * d.z + (yz + xw) * d.y) + (xz - -yw) * d.x) * 2.0f + d.z;
    return r;
}
static inline Vector3 Rotate(const Quat& q, const Vector3& v)
{
    float xw = q.x * q.w;
    float yw = q.y * q.w;
    float zw = q.z * q.w;
    float xx = -(q.x * q.x);
    float yy = -(q.y * q.y);
    float zz = -(q.z * q.z);
    float xy = q.y * q.x;
    float xz = q.z * q.x;
    float yz = q.z * q.y;
    Vector3 r;
    r.x = (((zz + yy) * v.x + (xz + yw) * v.z) + (xy - zw) * v.y) * 2.0f + v.x;
    r.y = (((zz + xx) * v.y + (xy + zw) * v.x) + (yz - xw) * v.z) * 2.0f + v.y;
    r.z = (((yy + xx) * v.z + (xz - yw) * v.x) + (yz + xw) * v.y) * 2.0f + v.z;
    return r;
}
static inline void NormalizeIfNotZero3(hkVector4& v)
{
    float len2 = (v.z * v.z + v.y * v.y) + v.x * v.x;
    float inv;
    if (len2 == 0.0f)
        inv = 0.0f;
    else
        inv = 1.0f / sqrtf(len2);
    v.x = inv * v.x;
    v.y = inv * v.y;
    v.z = inv * v.z;
    v.w = inv * v.w;
}
static inline const float& Max(const float& a, const float& b) { return (a < b) ? b : a; }
static inline const float& Min(const float& a, const float& b) { return (b < a) ? b : a; }

class hkBool_s00b5_7c40 { public: char m_bool; };
typedef hkBool_s00b5_7c40 hkBool;
struct hkPropertyValue_s00b5_7c40 {
    uint32_t lo; uint32_t hi;
    hkPropertyValue_s00b5_7c40() {}
    hkPropertyValue_s00b5_7c40(int v) : lo((uint32_t)v), hi(0) {}
};
typedef hkPropertyValue_s00b5_7c40 hkPropertyValue;
class hkProperty_s00b5_7c40 { public: uint32_t m_key; uint32_t m_alignmentPadding; hkPropertyValue m_value; };
typedef hkProperty_s00b5_7c40 hkProperty;
class hkThreadMemory_s00b5_7c40 {
public:
    void deallocateChunk(void* p, int nbytes, int cls);
    static unsigned long s_threadMemoryInstance;
    static hkThreadMemory_s00b5_7c40& getInstance() { return *(hkThreadMemory_s00b5_7c40*)TlsGetValue(s_threadMemoryInstance); }
};
typedef hkThreadMemory_s00b5_7c40 hkThreadMemory;
class hkRigidMotion {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual void applyPointImpulse(const hkVector4& imp, const hkVector4& p);
    virtual void v26(); virtual void v27();
    virtual void applyForce(float deltaTime, const hkVector4& force);
    float getMass() const;
    uint32_t pad04[(0x40 - 0x04) / 4];
    hkVector4 m_position;
    uint32_t pad50[(0x60 - 0x50) / 4];
    hkVector4 m_centerOfMass;
    uint32_t pad70[(0xd0 - 0x70) / 4];
    hkVector4 m_linearVelocity;
    hkVector4 m_angularVelocity;
};
class hkEntity_s00b5_7c40;
typedef hkEntity_s00b5_7c40 hkEntity;
class hkCollidable_s00b5_7c40 { public:
    uint32_t pad00[4];
    int m_ownerOffset;
    uint32_t pad14;
    uint8_t m_broadPhaseType;
    hkEntity* getOwner() const { return (hkEntity*)((char*)this + m_ownerOffset); }
};
typedef hkCollidable_s00b5_7c40 hkCollidable;
class cGameObjectBase;
class hkEntity_s00b5_7c40 {
public:
    uint32_t pad00[3];
    cGameObjectBase* m_userData;
    uint32_t pad10[(0x4c - 0x10) / 4];
    hkProperty* m_properties;
    int m_numProperties;
    uint32_t pad54;
    hkRigidMotion* m_motion;
    uint32_t pad5c[(0x99 - 0x5c) / 4];
    uint8_t pad98;
    uint8_t m_fixedOrKeyframed;
    uint8_t m_keyframed;
    hkPropertyValue getProperty(uint32_t key) const;
    hkPropertyValue editProperty(uint32_t key, hkPropertyValue v);
    hkBool isActive() const;
    void activate() { ((::hkEntity_s0108_8960*)this)->activate(); }
    void deactivate();
    void setMotionType(int type, int activation, int filterUpdate)
        { ((::hkRigidBody_s00ae_f610*)this)->setMotionType(type, activation, filterUpdate); }
    hkPropertyValue findProperty(uint32_t key) const
    {
        for (int i = 0; i < m_numProperties; i++)
            if (m_properties[i].m_key == key)
                return m_properties[i].m_value;
        return hkPropertyValue(0);
    }
};
typedef hkEntity hkRigidBody;
struct OverlapHit { uint32_t a, b; hkCollidable* m_collidable; uint32_t c; };
class OverlapCollector {
public:
    virtual ~OverlapCollector()
    {
        if (m_capacityAndFlags >= 0)
            hkThreadMemory::getInstance().deallocateChunk(
                m_data, (m_capacityAndFlags & 0x3fffffff) * (int)sizeof(OverlapHit), 0x14);
    }
    virtual void addCdBodyPair(const void* a, const void* b);
    OverlapCollector() : m_earlyOut(0), m_data(m_storage), m_size(0), m_capacityAndFlags((int)0x80000010) {}
    void reset() { m_size = 0; m_earlyOut = 0; }
    uint8_t m_earlyOut;
    OverlapHit* m_data;
    int m_size;
    int m_capacityAndFlags;
    OverlapHit m_storage[16];
};
class hkPhantom_s00b5_7c40 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void getOverlaps(OverlapCollector& collector);
    uint32_t pad04[2];
    void* m_userData;
};
typedef hkPhantom_s00b5_7c40 hkPhantom;
class hkWorld_s00b5_7c40 { public: int stepDeltaTime(float dt); };
typedef hkWorld_s00b5_7c40 hkWorld;

struct BBox { float minX, minY, minZ, maxX, maxY, maxZ; };
class cGameObjectBase {
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual cGameObjectBase* Cast(uint32_t id);
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual uint32_t GetTypeID();
    virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool IsAlive();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25();
    virtual const BBox* GetBoundingBox();
    virtual void v27(); virtual void v28();
    virtual float GetRadius();
};
struct cGameData { uint32_t pad00[8]; uint8_t mbIsDestroyed; };
struct cCollisionInfo {
    uint32_t collisionType;
    float data[(0x68 - 0x04) / 4];
    cGameData* pGameDataA;
    cGameData* pGameDataB;
    cCollisionInfo();
};
struct cHitTarget { uint32_t pad[0xb58 / 4]; uint32_t mFlags; };
class cSpatialObject {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual const Vector3& GetPosition();
    virtual const Quat& GetOrientation();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool IsMoving();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45();
    virtual void* Cast(uint32_t id);
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual float GetMaxAcceleration();
    virtual float GetMaxDeceleration();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual bool IsOnPlanetSurface();
    float GetAltitude();
    uint32_t pad04[(0x50 - 0x04) / 4];
    uint32_t mFlags;
    uint32_t pad54[(0x70 - 0x54) / 4];
    uint8_t pad70;
    uint8_t mbFixed;
    uint8_t pad72[3];
    uint8_t mbPhysicsEnabled;
    uint8_t pad76;
    uint8_t mbOnGround;
};
struct ForceEntry { Vector3 force; int type; };
class cLocomotiveObject : public cSpatialObject {
public:
    const Vector3& GetVelocity();
    void UpdateJump(uint32_t deltaMs);
    void ApplyGravityDirection(const Vector3& g);
    uint32_t pad78[(0xf0 - 0x78) / 4];
    ForceEntry* mForcesBegin;
    ForceEntry* mForcesEnd;
    uint32_t padf8[(0x1f0 - 0xf8) / 4];
    int mMovementType;
    uint32_t pad1f4[(0x268 - 0x1f4) / 4];
    uint8_t mbJumping;
    uint8_t pad269[0x274 - 0x269];
    uint8_t mbInWater;
    void ClearForces()
    {
        ForceEntry* first = mForcesBegin;
        ForceEntry* last = mForcesEnd;
        ForceEntry* d = first;
        for (ForceEntry* s = last; s != mForcesEnd; ++s, ++d)
            *d = *s;
        mForcesEnd -= (last - first);
    }
};
class SPCreatureProxy {
public:
    void SetEnabled(bool b);
    void SetActive(bool b);
    const hkVector4& GetGroundPlane();
    void ApplyForce(const hkVector4& f);
    void SetVelocity(const hkVector4& v);
    hkRigidBody* GetBody();
    void Update(float dt);
    uint32_t pad00[0x34 / 4];
    uint8_t mbSwimming;
    uint8_t pad35[0xb0 - 0x35];
    float mMass;
    float mFriction;
    uint32_t padb8;
    uint8_t mbApplyGravity;
    uint8_t padbd[3];
    float mGravity;
    uint32_t padc4;
    uint8_t mbFlying;
    uint8_t mbHovering;
    uint8_t mbInWater;
    uint8_t padcb;
    int mGroundContacts;
};
class cPlanetModel { public: float GetGravity(); };
namespace SP { cPlanetModel* PlanetModel(); uint32_t GetCurrentGameMode(); }
struct creature_body_static {
    uint32_t pad[0x138 / 4];
    float extents[3];
    uint32_t pad144[(0x150 - 0x144) / 4];
    uint8_t flags;
};
struct creature_body_instance {
    creature_body_static* data;
    uint32_t pad04[3];
    Vector3 pos;
    Quat rot;
    uint8_t rest[700 - 0x2c];
};
struct creature_static_data_s00b5_7c40 { uint32_t pad[0x370 / 4]; float mAvgLegLength; };
typedef creature_static_data_s00b5_7c40 creature_static_data;
struct creature_instance_data_s00b5_7c40 {
    creature_static_data* static_data;
    uint32_t pad04[5];
    Vector3 requested_pos;
    uint32_t pad24[(0x3c - 0x24) / 4];
    Quat requested_rot;
    uint32_t pad4c[(0x70 - 0x4c) / 4];
    float requested_scale;
    uint32_t pad74[(0x2e4 - 0x74) / 4];
    creature_body_instance* bodiesBegin;
    creature_body_instance* bodiesEnd;
    void HitBody(unsigned idx, const Vector3& impulse, bool a, bool b, float scale);
};
typedef creature_instance_data_s00b5_7c40 creature_instance_data;
struct cCreatureAnimHolder { int GetLOD(); uint32_t pad[0x17c / 4]; creature_instance_data* mpInstance; };
struct cCreatureObject { cCreatureAnimHolder* GetAnimatedCreature(); };

template <typename N>
struct cPropertyRegistry {
    N** mpBucketArray;
    uint32_t mnBucketCount;
    struct iterator {
        N* mpNode; N** mpBucket;
        void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    };
    iterator begin()
    {
        iterator it;
        it.mpBucket = mpBucketArray;
        it.mpNode = *it.mpBucket;
        if (it.mpNode == 0) { ++it.mpBucket; while (*it.mpBucket == 0) ++it.mpBucket; it.mpNode = *it.mpBucket; }
        return it;
    }
    N* endNode() { return mpBucketArray[mnBucketCount]; }
    template <typename K>
    N* findNode(K key)
    {
        uint32_t n = (uint32_t)key % mnBucketCount;
        for (N* p = mpBucketArray[n]; p; p = p->mpNext)
            if (p->first == key) return p;
        return mpBucketArray[mnBucketCount];
    }
};
template <typename K, typename V>
struct MapNode { K first; V second; MapNode* mpNext; };
template <typename K>
struct SetNode { K first; SetNode* mpNext; };
struct cGonzagoHavokObject { void* mpObject; void* mpBody; bool mbFlag; };
struct GonzagoObjectVector {
    cGonzagoHavokObject* mpBegin;
    cGonzagoHavokObject* mpEnd;
    cGonzagoHavokObject* mpCapacity;
    uint32_t mAllocator;
    uint32_t mPadding;
    uint32_t mBufferHeader;
    cGonzagoHavokObject mBuffer[256];
    GonzagoObjectVector() { mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 256; mBufferHeader = 0; }
    ~GonzagoObjectVector()
    {
        if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    void DoInsertValue(cGonzagoHavokObject* pos, const cGonzagoHavokObject& v);
    void push_back(const cGonzagoHavokObject& v)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) cGonzagoHavokObject(v);
        else
            DoInsertValue(mpEnd, v);
    }
};

extern cPropertyRegistry<MapNode<cLocomotiveObject*, SPCreatureProxy*> > g_CreatureProxies;
extern cPropertyRegistry<MapNode<cSpatialObject*, hkRigidBody*> > g_RigidBodies;
extern cPropertyRegistry<MapNode<void*, hkPhantom*> > g_TriggerPhantoms;
extern cPropertyRegistry<MapNode<cGameObjectBase*, hkPhantom*> > g_CreaturePhantoms;
extern hkPhantom** g_ForcePhantomsBegin;
extern hkPhantom** g_ForcePhantomsEnd;
extern hkWorld* g_pHavokWorld;
extern bool g_bFixedTimeStep;
extern void* g_pHavokListener;
extern bool g_bIcePlanet;
extern Vector3 g_Vector3Zero;
extern hkVector4 g_hkVector4Zero;
extern float g_MaxSpeedForIdle;
extern float g_MaxAltitudeForPhysics;
extern float g_MinAltitudeForPhysics;
extern float g_PhantomPushStrength;
extern float g_JumpPadSpeed;
extern float g_JumpPadPush;
extern float g_HitBodyScale;
extern float g_HitLinearScale;
extern float g_HitAngularBias;
extern float g_MaxHitImpulse;
extern float g_BodyExtentScale;
extern float g_HitRadiusScale;
extern float g_MinHitSpeedSq;

bool  IsValidDirection_s005ab7a0(const Vector3* v);
extern "C" void  FUN_00b4b040(cLocomotiveObject* e, uint32_t deltaMs, bool farAway);
bool  FUN_00b4ed50(float dt, void* object, void* entity, hkRigidBody* body, float waterHeight, float gravity);
} void FUN_00b65820(int b, float *v); namespace s00b57c40 { using ::FUN_00b65820;
void  FUN_00f31220(cCollisionInfo* info);
void  FUN_00b4dd70(cLocomotiveObject* e, SPCreatureProxy* p);
void  FUN_00b421b0(cLocomotiveObject* e, bool flag, const Vector3& pos, const Quat& rot);
void  FUN_00b4e1d0(void* key, hkPhantom* phantom);
struct cHavokListener { void Update(float dt); };

class cGonzagoPhysics_s00b5_7c40 {
public:
    void UpdateHavok(uint32_t deltaMs);
    uint32_t pad00[0x26 / 4];
    uint8_t pad24[2];
    uint8_t mbForceKinematic;
    uint8_t pad27;
    uint8_t mbHitTargetOverride;
    uint8_t pad29[7];
    uint8_t mbSimulateObjects;
    uint8_t mbIgnoreGroundOrientation;
    uint8_t pad32[0x60 - 0x32];
    cLocomotiveObject** mEntitiesBegin;
    cLocomotiveObject** mEntitiesEnd;
    uint8_t pad68[0x480 - 0x68];
    cPropertyRegistry<SetNode<cSpatialObject*> > mObjects;
    uint8_t pad488[0x14e8 - 0x488];
    float mLapseTime;
    float mPrevLapseFrac;
};
typedef cGonzagoPhysics_s00b5_7c40 cGonzagoPhysics;

// @ 0x00b57c40
void cGonzagoPhysics_s00b5_7c40::UpdateHavok(uint32_t deltaMs)
{
    float dt = (float)deltaMs * 0.001f;
    float invDt = 1.0f / dt;
    cPlanetModel* planet = SP::PlanetModel();

    GonzagoObjectVector objects;
    GonzagoObjectVector entities;

    float gravity = planet->GetGravity();
    float waterHeight = ((::SP::cPlanetModel*)planet)->GetWaterHeight();
    float waterHeightSq = waterHeight * waterHeight;

    // ---- 1. creatures / locomotive objects ----
    for (cLocomotiveObject** it = mEntitiesBegin; it != mEntitiesEnd; ++it)
    {
        cLocomotiveObject* entity = *it;
        MapNode<cLocomotiveObject*, SPCreatureProxy*>* node = g_CreatureProxies.findNode(entity);
        SPCreatureProxy* proxy = (node == g_CreatureProxies.endNode()) ? 0 : node->second;

        cHitTarget* target = entity ? (cHitTarget*)entity->Cast(0xd0036e08) : 0;
        if (proxy)
        {
            void* other = entity ? entity->Cast(0x137e8e0) : 0;
            proxy->SetEnabled((target && ((target->mFlags >> 9) & 1) && mbHitTargetOverride) || other);
        }

        if (!entity->mbPhysicsEnabled)
        {
            if (proxy)
                proxy->SetActive(false);
            continue;
        }

        bool onSurface = entity->IsOnPlanetSurface();
        bool jumping = entity->mbJumping != 0;

        // restructured from a forward jump to the fixed label: when the entity is fixed we skip
        // the kinematic block below and land directly on the fixed/else dispatch.
        if (!entity->mbFixed && proxy &&
            (mbForceKinematic || (entity->IsMoving() && entity->GetAltitude() < g_MaxSpeedForIdle)))
        {
            Vector3 oldVel = entity->GetVelocity();
            entity->GetPosition();

            if (onSurface)
            {
                if (jumping)
                {
                    entity->UpdateJump(deltaMs);
                    jumping = entity->mbJumping != 0;
                    if (entity->mFlags & 1)
                    {
                        entity->mFlags &= ~1u;
                        ::FUN_00b537f0((CObj*)entity, (int)proxy, false, false);
                    }
                }
            }
            else if (entity->mbOnGround)
            {
                entity->ApplyGravityDirection(g_Vector3Zero);
            }

            proxy->mGravity = gravity;
            proxy->SetActive(true);
            proxy->mbFlying = 0;
            proxy->mbHovering = 0;
            proxy->mbApplyGravity = 1;
            proxy->mGroundContacts = entity->mbOnGround != 0;
            proxy->mbInWater = entity->mbInWater;

            bool ignoreGround = mbIgnoreGroundOrientation != 0;
            const Vector3& pos = entity->GetPosition();
            float px = pos.x;
            float inv = 1.0f / sqrtf(((px * px + pos.y * pos.y) + pos.z * pos.z) + 1e-8f);
            Vector3 up;
            up.x = inv * px;
            up.y = inv * pos.y;
            up.z = inv * pos.z;

            switch (entity->mMovementType)
            {
            case 4:
                ignoreGround = true;
                proxy->mGroundContacts = 0;
                proxy->mbFlying = 1;
                break;
            case 5:
                proxy->mbApplyGravity = 0;
                ignoreGround = true;
                proxy->mGroundContacts = 0;
                proxy->mbFlying = 1;
                break;
            case 6:
                proxy->mbHovering = 1;
                proxy->mGroundContacts = 0;
                proxy->mbFlying = 1;
                break;
            }

            if (!jumping)
            {
                proxy->mFriction = 1.0f;
            }
            else
            {
                Vector3 newVel = entity->GetVelocity();
                Vector3 accel;
                accel.x = (newVel.x - oldVel.x) * invDt;
                accel.y = (newVel.y - oldVel.y) * invDt;
                accel.z = (newVel.z - oldVel.z) * invDt;
                Vector3 accelDir = accel;
                bool speedingUp =
                    (accel.z * oldVel.z + accel.y * oldVel.y) + oldVel.x * accel.x > 0.0f;
                Vector3 vel = newVel;

                if (!ignoreGround)
                {
                    float mag = sqrtf((accel.z * accel.z + accel.y * accel.y) + accel.x * accel.x);
                    if (speedingUp)
                    {
                        if (mag > entity->GetMaxAcceleration())
                        {
                            float lim = entity->GetMaxAcceleration();
                            const Vector3 n = SP::normalized_safe(accelDir);
                            accelDir.x = n.x * lim;
                            accelDir.y = n.y * lim;
                            accelDir.z = n.z * lim;
                            vel.x = oldVel.x + accelDir.x * dt;
                            vel.y = accelDir.y * dt + oldVel.y;
                            vel.z = accelDir.z * dt + oldVel.z;
                        }
                    }
                    else
                    {
                        if (mag > entity->GetMaxDeceleration())
                        {
                            float lim = entity->GetMaxDeceleration();
                            const Vector3 n = SP::normalized_safe(accelDir);
                            accelDir.x = n.x * lim;
                            accelDir.y = n.y * lim;
                            accelDir.z = n.z * lim;
                            vel.x = oldVel.x + accelDir.x * dt;
                            vel.y = accelDir.y * dt + oldVel.y;
                            vel.z = accelDir.z * dt + oldVel.z;
                        }
                    }
                }

                float d = (vel.z * up.z + vel.y * up.y) + vel.x * up.x;
                Vector3 tangent;
                tangent.x = vel.x - d * up.x;
                tangent.y = vel.y - up.y * d;
                tangent.z = vel.z - up.z * d;

                if (proxy->mGroundContacts <= 0 && (entity->mFlags & 0x1000) &&
                    (target || proxy->mbHovering))
                {
                    const hkVector4& plane = proxy->GetGroundPlane();
                    float pw = plane.w;
                    float dd = -((plane.z * up.z + plane.y * up.y) + plane.x * up.x);
                    float k = proxy->mMass;
                    hkVector4 f;
                    f.x = k * (tangent.x - (dd * up.x + plane.x));
                    f.y = (tangent.y - (up.y * dd + plane.y)) * k;
                    f.z = (tangent.z - (up.z * dd + plane.z)) * k;
                    f.w = -(dd * 0.0f + pw) * k;
                    if (proxy->mbHovering && proxy->mbSwimming)
                    {
                        f.x = f.x * 0.3f;
                        f.y = f.y * 0.3f;
                        f.z = f.z * 0.3f;
                        f.w = f.w * 0.3f;
                    }
                    proxy->ApplyForce(f);
                }
                else if (!proxy->mbInWater)
                {
                    hkVector4 v;
                    v.x = vel.x;
                    v.y = vel.y;
                    v.z = vel.z;
                    v.w = 0.0f;
                    proxy->SetVelocity(v);
                    proxy->mFriction = 0.0f;
                }
            }

            if (entity->mForcesBegin != entity->mForcesEnd)
            {
                ForceEntry* end = entity->mForcesEnd;
                Vector3 sum = g_Vector3Zero;
                bool cancelVelocity = false;
                for (ForceEntry* f = entity->mForcesBegin; f != end; ++f)
                {
                    if (f->type == 1)
                        cancelVelocity = true;
                    sum.x = f->force.x + sum.x;
                    sum.y = f->force.y + sum.y;
                    sum.z = f->force.z + sum.z;
                }
                entity->ClearForces();
                if (!IsValidDirection_s005ab7a0(&sum))
                    sum = g_Vector3Zero;
                if (cancelVelocity)
                {
                    proxy->SetVelocity(g_hkVector4Zero);
                    proxy->mbApplyGravity = 0;
                }
                float k = proxy->mMass;
                hkVector4 f;
                f.x = sum.x * k;
                f.y = sum.y * k;
                f.z = sum.z * k;
                f.w = 0.0f;
                proxy->ApplyForce(f);
            }

            cGonzagoHavokObject rec;
            rec.mpObject = entity;
            rec.mpBody = proxy;
            rec.mbFlag = false;
            entities.push_back(rec);
            continue;
        }

        // not physically simulated this frame (the `fixed:` label landed here)
        if (entity->mbFixed)
        {
            if (!proxy)
                continue;
        }
        else
        {
            if (proxy)
                proxy->SetActive(false);
            if (mbSimulateObjects)
            {
                const Vector3& p = entity->GetPosition();
                if ((p.x * p.x + p.y * p.y) + p.z * p.z > waterHeightSq)
                    FUN_00b4b040(entity, deltaMs, true);
                else
                    FUN_00b4b040(entity, deltaMs, false);
            }
            else
            {
                FUN_00b4b040(entity, deltaMs, false);
            }
        }
        if (entity->mFlags & 1)
        {
            entity->mFlags &= ~1u;
            ::FUN_00b537f0((CObj*)entity, (int)proxy, true, true);
        }
    }

    // ---- 2. simulated spatial objects (rigid bodies) ----
    {
        cPropertyRegistry<SetNode<cSpatialObject*> >::iterator it = mObjects.begin();
        SetNode<cSpatialObject*>* end = mObjects.endNode();
        for (; it.mpNode != end; it.increment())
        {
            cSpatialObject* obj = it.mpNode->first;
            if (!obj->mbPhysicsEnabled)
                continue;

            MapNode<cSpatialObject*, hkRigidBody*>* node = g_RigidBodies.findNode(obj);
            if (node == g_RigidBodies.endNode())
                continue;
            hkRigidBody* body = node->second;
            if (!body)
                continue;

            float altitude = obj->GetAltitude();
            if (obj->mbFixed || (!mbForceKinematic && altitude > g_MaxAltitudeForPhysics))
            {
                if (!body->m_keyframed)
                {
                    body->setMotionType(7, 1, 0);
                    if (!obj->mbFixed)
                        body->editProperty(7, hkPropertyValue(1));
                }
                if (obj->mFlags & 1)
                {
                    obj->mFlags &= ~1u;
                    FUN_00b523e0(obj, body);
                }
            }
            else
            {
                if (body->m_keyframed && altitude < g_MinAltitudeForPhysics)
                {
                    if (body->getProperty(7).lo != 0)
                    {
                        body->editProperty(7, hkPropertyValue(0));
                        body->setMotionType(1, 1, 0);
                    }
                    else
                    {
                        body->setMotionType(1, 0, 0);
                    }
                }
                if (obj->mFlags & 1)
                {
                    bool active = body->isActive().m_bool != 0;
                    FUN_00b523e0(obj, body);
                    obj->mFlags &= ~1u;
                    if (!mbForceKinematic || !active)
                        body->deactivate();
                }
                if (mbSimulateObjects && body->isActive().m_bool)
                {
                    cGonzagoHavokObject rec;
                    rec.mpObject = obj;
                    rec.mpBody = body;
                    rec.mbFlag = false;
                    objects.push_back(rec);
                }
            }
        }
    }

    // ---- 3. time step ----
    float stepDt;
    int steps;
    if (g_bFixedTimeStep)
    {
        mLapseTime = (mLapseTime - dt) * 0.85f + dt;
        if (mLapseTime > 0.06666667f)
            mLapseTime = 0.06666667f;
        stepDt = mLapseTime;
        steps = 1;
    }
    else
    {
        mLapseTime = dt + mLapseTime;
        if (mLapseTime > 0.06666667f)
            mLapseTime = 0.06666667f;
        float lapse = mLapseTime;
        float frac = lapse * 62.499996f;
        if (fabsf(frac - mPrevLapseFrac) > 0.5f)
            mPrevLapseFrac = frac;
        float n = (float)floor(mPrevLapseFrac + 0.5f);
        float one = 1.0f;
        const float& count = Max(one, n);
        stepDt = lapse / count;
        steps = (int)count;
    }

    for (int step = steps; step > 0; --step)
    {
        if (mbSimulateObjects)
        {
            for (cGonzagoHavokObject* o = objects.mpBegin; o != objects.mpEnd; ++o)
            {
                hkRigidBody* body = (hkRigidBody*)o->mpBody;
                cSpatialObject* obj = (cSpatialObject*)o->mpObject;
                hkVector4 g = body->m_motion->m_position;
                NormalizeIfNotZero3(g);
                float s = body->m_motion->getMass() * gravity;
                g.x = s * g.x;
                g.y = s * g.y;
                g.z = s * g.z;
                g.w = s * g.w;
                body->activate();
                body->m_motion->applyForce(stepDt, g);
                if (!g_bIcePlanet)
                    o->mbFlag = FUN_00b4ed50(stepDt, obj, 0, body, waterHeight, gravity);
                else
                    o->mbFlag = false;
            }

            {
                OverlapCollector collector;
                for (hkPhantom** pp = g_ForcePhantomsBegin; pp != g_ForcePhantomsEnd; ++pp)
                {
                    hkPhantom* phantom = *pp;
                    collector.reset();
                    phantom->getOverlaps(collector);
                    OverlapHit* hitEnd = collector.m_data + collector.m_size;
                    for (OverlapHit* hit = collector.m_data; hit != hitEnd; ++hit)
                    {
                        hkCollidable* coll = hit->m_collidable;
                        if (coll->m_broadPhaseType != 1)
                            continue;
                        hkRigidBody* body = (hkRigidBody*)coll->getOwner();
                        if (!body)
                            continue;
                        if (body->m_fixedOrKeyframed)
                            continue;
                        if (!body->isActive().m_bool)
                            continue;

                        const float* c = (const float*)((char*)phantom->m_userData + 0xc);
                        hkVector4 center;
                        center.x = c[0];
                        center.y = c[1];
                        center.z = c[2];
                        center.w = 0.0f;
                        hkVector4 dir = center;
                        NormalizeIfNotZero3(dir);

                        if (body->findProperty(4).lo != 0)
                        {
                            hkRigidMotion* m = body->m_motion;
                            float f = m->getMass() * stepDt;
                            dir.x = f * (g_JumpPadSpeed * dir.x - m->m_linearVelocity.x);
                            dir.y = f * (g_JumpPadSpeed * dir.y - m->m_linearVelocity.y);
                            dir.z = f * (g_JumpPadSpeed * dir.z - m->m_linearVelocity.z);
                            dir.w = f * (g_JumpPadSpeed * dir.w - m->m_linearVelocity.w);
                            FUN_00b65820((int)body, (float *)&dir);

                            hkVector4 out = body->m_motion->m_position;
                            out.x = out.x - center.x;
                            out.y = out.y - center.y;
                            out.z = out.z - center.z;
                            out.w = out.w - center.w;
                            NormalizeIfNotZero3(out);
                            float k = f * g_JumpPadPush;
                            out.x = k * out.x;
                            out.y = k * out.y;
                            out.z = k * out.z;
                            out.w = k * out.w;
                            FUN_00b65820((int)body, (float *)&out);

                            cGameObjectBase* user = body->m_userData;
                            if (user && user->GetTypeID() == 0x18eb45e)
                            {
                                *(int*)((char*)user + 0x2b0) = 3;
                                *((char*)user + 0x137) = 0;
                            }
                        }
                        else
                        {
                            hkRigidMotion* m = body->m_motion;
                            float f = m->getMass() * stepDt;
                            dir.x = f * (g_PhantomPushStrength * dir.x - m->m_linearVelocity.x);
                            dir.y = f * (g_PhantomPushStrength * dir.y - m->m_linearVelocity.y);
                            dir.z = f * (g_PhantomPushStrength * dir.z - m->m_linearVelocity.z);
                            dir.w = f * (g_PhantomPushStrength * dir.w - m->m_linearVelocity.w);
                            body->activate();
                            body->m_motion->applyPointImpulse(dir, center);
                        }
                    }
                }
            }

            if (SP::GetCurrentGameMode() == 0x1654c10)
            {
                cPropertyRegistry<MapNode<void*, hkPhantom*> >::iterator it = g_TriggerPhantoms.begin();
                MapNode<void*, hkPhantom*>* end = g_TriggerPhantoms.endNode();
                OverlapCollector collector;
                for (; it.mpNode != end; it.increment())
                {
                    hkPhantom* phantom = it.mpNode->second;
                    collector.reset();
                    phantom->getOverlaps(collector);
                    OverlapHit* hitEnd = collector.m_data + collector.m_size;
                    for (OverlapHit* hit = collector.m_data; hit != hitEnd; ++hit)
                    {
                        hkCollidable* coll = hit->m_collidable;
                        cCollisionInfo info;
                        cGameData* a = (cGameData*)phantom->m_userData;
                        info.collisionType = 3;
                        info.pGameDataA = a;
                        hkEntity* owner = coll->getOwner();
                        cGameData* b = 0;
                        if (owner->findProperty(0).lo == 3)
                            b = (cGameData*)owner->m_userData;
                        info.pGameDataB = b;
                        if (a && b && a != b && !a->mbIsDestroyed && !b->mbIsDestroyed)
                            FUN_00f31220(&info);
                    }
                }
            }

            for (cGonzagoHavokObject* o = entities.mpBegin; o != entities.mpEnd; ++o)
            {
                cLocomotiveObject* entity = (cLocomotiveObject*)o->mpObject;
                SPCreatureProxy* proxy = (SPCreatureProxy*)o->mpBody;
                if (!g_bIcePlanet)
                    o->mbFlag = FUN_00b4ed50(stepDt, entity, entity, proxy->GetBody(),
                                             waterHeight, gravity);
                else
                    o->mbFlag = false;
                proxy->Update(stepDt);
                entity->mbOnGround = proxy->mGroundContacts > 0;
                entity->mbInWater = proxy->mbInWater;
            }
        }

        g_pHavokWorld->stepDeltaTime(stepDt);
        ((cHavokListener*)g_pHavokListener)->Update(stepDt);
        if (!g_bFixedTimeStep)
            mLapseTime = mLapseTime - stepDt;
    }

    ::SP::GamePlantManager();

    // ---- 4. moving rigid bodies hit creature body parts ----
    {
        OverlapCollector collector;
        cPropertyRegistry<MapNode<cGameObjectBase*, hkPhantom*> >::iterator it = g_CreaturePhantoms.begin();
        MapNode<cGameObjectBase*, hkPhantom*>* end = g_CreaturePhantoms.endNode();
        for (; it.mpNode != end; it.increment())
        {
            cGameObjectBase* creature = it.mpNode->first;
            hkPhantom* phantom = it.mpNode->second;
            cGameObjectBase* user = (cGameObjectBase*)phantom->m_userData;
            cCreatureObject* cobj =
                (user && user->GetTypeID() == 0x18c84a9) ? (cCreatureObject*)user : 0;
            cCreatureAnimHolder* anim = cobj->GetAnimatedCreature();
            if (anim->GetLOD() < 2)
                continue;

            collector.reset();
            phantom->getOverlaps(collector);
            OverlapHit* hitEnd = collector.m_data + collector.m_size;
            for (OverlapHit* hit = collector.m_data; hit != hitEnd; ++hit)
            {
                hkCollidable* coll = hit->m_collidable;
                if (coll->m_broadPhaseType != 1)
                    continue;
                hkRigidBody* body = (hkRigidBody*)coll->getOwner();
                if (!body)
                    continue;

                hkRigidMotion* m = body->m_motion;
                float linSpeedSq = (m->m_linearVelocity.x * m->m_linearVelocity.x +
                                    m->m_linearVelocity.y * m->m_linearVelocity.y) +
                                   m->m_linearVelocity.z * m->m_linearVelocity.z;
                float angSpeedSq = (m->m_angularVelocity.x * m->m_angularVelocity.x +
                                    m->m_angularVelocity.y * m->m_angularVelocity.y) +
                                   m->m_angularVelocity.z * m->m_angularVelocity.z;
                if (body->m_fixedOrKeyframed)
                    continue;
                if (!body->isActive().m_bool)
                    continue;
                if (!(linSpeedSq > g_MinHitSpeedSq || angSpeedSq > g_MinHitSpeedSq))
                    continue;

                cGameObjectBase* gobj = body->m_userData ? body->m_userData->Cast(0x1186577) : 0;
                if (!gobj->IsAlive())
                    continue;
                const BBox* bb = gobj->GetBoundingBox();
                float objHeight = bb->maxZ - bb->minZ;
                const BBox* cb = creature->GetBoundingBox();
                if ((cb->maxZ - cb->minZ) * 0.375f > objHeight)
                    continue;

                creature_instance_data* cid = anim->mpInstance;
                float legLength = cid->static_data->mAvgLegLength * cid->requested_scale;
                Vector3 com;
                com.x = m->m_centerOfMass.x;
                com.y = m->m_centerOfMass.y;
                com.z = m->m_centerOfMass.z;
                Vector3 rel;
                rel.x = com.x - cid->requested_pos.x;
                rel.y = com.y - cid->requested_pos.y;
                rel.z = com.z - cid->requested_pos.z;
                Vector3 local = InvRotate(cid->requested_rot, rel);
                float radius = gobj->GetRadius() * g_HitRadiusScale;

                unsigned count = (unsigned)(cid->bodiesEnd - cid->bodiesBegin);
                creature_body_instance* part = cid->bodiesBegin;
                for (unsigned i = 0; i < count; i++, part++)
                {
                    creature_body_static* bd = part->data;
                    if (bd->flags & 0xb)
                        continue;
                    float s = cid->requested_scale * g_BodyExtentScale;
                    Vector3 ext;
                    ext.x = bd->extents[0] * s;
                    ext.y = bd->extents[1] * s;
                    ext.z = bd->extents[2] * s;
                    float extLen = sqrtf((ext.y * ext.y + ext.z * ext.z) + ext.x * ext.x);
                    Vector3 d;
                    d.x = local.x - part->pos.x;
                    d.y = local.y - part->pos.y;
                    d.z = local.z - part->pos.z;
                    float r = extLen + radius;
                    if (!(r * r > (d.z * d.z + d.y * d.y) + d.x * d.x))
                        continue;

                    Vector3 p = InvRotate(part->rot, d);
                    float dist = 0.0f;
                    if (p.x < -ext.x)
                        dist = (p.x - -ext.x) * (p.x - -ext.x);
                    else if (p.x > ext.x)
                        dist = (p.x - ext.x) * (p.x - ext.x);
                    if (p.y < -ext.y)
                        dist = (p.y - -ext.y) * (p.y - -ext.y) + dist;
                    else if (p.y > ext.y)
                        dist = (p.y - ext.y) * (p.y - ext.y) + dist;
                    if (p.z < -ext.z)
                        dist = (p.z - -ext.z) * (p.z - -ext.z) + dist;
                    else if (p.z > ext.z)
                        dist = (p.z - ext.z) * (p.z - ext.z) + dist;
                    if (radius * radius < dist)
                        continue;

                    Vector3 wp = Rotate(cid->requested_rot, part->pos);
                    Vector3 dir;
                    dir.x = (wp.x + cid->requested_pos.x) - com.x;
                    dir.y = (cid->requested_pos.y + wp.y) - com.y;
                    dir.z = (cid->requested_pos.z + wp.z) - com.z;
                    float len = sqrtf((dir.x * dir.x + dir.y * dir.y) + dir.z * dir.z);
                    if (len != 0.0f)
                    {
                        float inv = 1.0f / len;
                        dir.x = inv * dir.x;
                        dir.y = inv * dir.y;
                        dir.z = inv * dir.z;
                    }

                    float invExt = 1.0f / extLen;
                    const hkVector4& w = m->m_angularVelocity;
                    float angSpeed = sqrtf((w.y * w.y + w.z * w.z) + w.x * w.x);
                    float mag = ((angSpeed * 0.5f + g_HitAngularBias) * invExt) * legLength;
                    mag = Min(mag, g_MaxHitImpulse);
                    Vector3 imp;
                    imp.x = mag * dir.x;
                    imp.y = mag * dir.y;
                    imp.z = mag * dir.z;

                    if (linSpeedSq > g_MinHitSpeedSq)
                    {
                        float linSpeed = sqrtf(linSpeedSq);
                        float il = 1.0f / linSpeed;
                        Vector3 vdir;
                        vdir.x = il * m->m_linearVelocity.x;
                        vdir.y = m->m_linearVelocity.y * il;
                        vdir.z = m->m_linearVelocity.z * il;
                        if ((vdir.x * dir.x + vdir.z * dir.z) + vdir.y * dir.y > -0.2f)
                        {
                            float lm = ((invExt * linSpeed) * legLength) * g_HitLinearScale;
                            lm = Min(lm, g_MaxHitImpulse);
                            imp.x = vdir.x * lm + imp.x;
                            imp.y = vdir.y * lm + imp.y;
                            imp.z = vdir.z * lm + imp.z;
                        }
                    }

                    imp.x = imp.x * dt;
                    imp.y = imp.y * dt;
                    imp.z = imp.z * dt;
                    cid->HitBody(i, imp, false, true, g_HitBodyScale);
                    break;
                }
            }
        }
    }

    // ---- 5. write results back ----
    for (cGonzagoHavokObject* o = entities.mpBegin; o != entities.mpEnd; ++o)
    {
        cLocomotiveObject* entity = (cLocomotiveObject*)o->mpObject;
        FUN_00b4dd70(entity, (SPCreatureProxy*)o->mpBody);
        entity->mFlags &= ~1u;
        FUN_00b421b0(entity, o->mbFlag, entity->GetPosition(), entity->GetOrientation());
    }
    for (cGonzagoHavokObject* o = objects.mpBegin; o != objects.mpEnd; ++o)
    {
        cSpatialObject* obj = (cSpatialObject*)o->mpObject;
        FUN_00b52230(obj, (hkRigidBody*)o->mpBody);
        obj->mFlags &= ~1u;
    }
    {
        cPropertyRegistry<MapNode<void*, hkPhantom*> >::iterator it = g_TriggerPhantoms.begin();
        MapNode<void*, hkPhantom*>* end = g_TriggerPhantoms.endNode();
        for (; it.mpNode != end; it.increment())
            FUN_00b4e1d0(it.mpNode->first, it.mpNode->second);
    }
}

} // namespace s00b57c40

// @ 0x00b56010
void __stdcall FUN_00b56010(CellUpdateArg* arg)
{
    ListObject* obj = arg->mpObject;
    if (obj->GetType() == 0xe)
        obj = obj->mChild;

    SPListObj* value = obj->mValue;
    if (value) {
        if (obj->mField04 != 0)
            obj->mField06++;

        SPListEntry_s00b5_5680 entry;
        entry.mnType = 1;
        entry.mpObj = value;
        if (gPendingObjectList.mpEnd < gPendingObjectList.mpCap) {
            SPListEntry_s00b5_5680* __restrict p = gPendingObjectList.mpEnd++;
            if (p)
                *p = entry;
        } else {
            gPendingObjectList.Realloc(gPendingObjectList.mpEnd, &entry);
        }
    }
}

// ---- the two bodies of a contact, 0x00b56fe0 ----
struct __declspec(align(16)) ContactVector {
    float x, y, z, w;
    ContactVector() {}
    void Set(const ContactVector& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct ContactMotion {
    char pad00[0x40];
    ContactVector mPosition;       // +0x40
    char pad50[0xd0 - 0x50];
    ContactVector mVelocity;       // +0xd0
};
struct ContactProperty { int mValue; int mPad; };
struct ContactBody {
    char pad00[0xc];
    char* mpOwner;                 // +0x0c
    char pad10[0x58 - 0x10];
    ContactMotion* mpMotion;       // +0x58
    float GetMass() const { return ((hkRigidMotion_s0108_7b00*)mpMotion)->getMass(); }
    ContactProperty* GetProperty(ContactProperty* out, int key) { return (ContactProperty*)((D961*)this)->Find((int*)out, key); }
};
struct ContactPair { ContactBody* mpA; ContactBody* mpB; };
struct ContactPoint { ContactVector mPlace; ContactVector mNormal; ContactVector mRest; };   // 0x30 bytes
struct ContactMaterial { char pad00[0xe]; uint8_t mRestitution; };
struct ContactSource {
    char pad00[0xc];
    ContactPoint* mpPoints;        // +0x0c  the first one holds the end of the list
    ContactMaterial* mpMaterial;   // +0x10
};
// What the two bodies were doing when they met.
struct ContactInfo {
    ContactVector mNormal;         // +0x00
    ContactVector mPlace;          // +0x10
    ContactVector mVelocityA;      // +0x20
    ContactVector mVelocityB;      // +0x30
    ContactVector mPositionA;      // +0x40
    ContactVector mPositionB;      // +0x50
    float mMassA;                  // +0x60
    float mMassB;                  // +0x64
    float mRestitution;            // +0x68
    bool mbHasPropertyA;           // +0x6c
    bool mbHasPropertyB;           // +0x6d
    float mImpulse;                // +0x70
    ContactVector mImpulseA;       // +0x80
    ContactVector mImpulseB;       // +0x90
    float mSpeed;                  // +0xa0
};
extern const float kContactRestitutionScale;  // 0x0146150c
// They only read or fill what they are given (noalias): the caller's other locals keep their values across the calls.
__declspec(noalias) float __cdecl FUN_00b4d670(float* n, float t, float* d, float s, float* out);                    // 0x00b4d670
namespace ns00b4d220 { struct ContactSolve_s00b4da40; __declspec(noalias) bool __cdecl FUN_00b4da40(ContactSolve_s00b4da40* contact); }   // 0x00b4da40
__declspec(noalias) void __cdecl FUN_00b4e820(char* a1, char a2, char a3, float* a4);                                // 0x00b4e820
__declspec(noalias) void __cdecl FUN_00b4e980(char* a1, unsigned int a2, unsigned int a3, char a4, char a5, float* a6);   // 0x00b4e980
__declspec(noalias) void __cdecl FUN_00b4ead0(char* a1, char* a2, char a3, float* a4);                               // 0x00b4ead0

static __forceinline float ContactSpeed(const ContactVector& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

static __forceinline void Reverse(ContactVector& r, const ContactVector& v)
{
    r.x = v.x * -1.0f;
    r.y = v.y * -1.0f;
    r.z = v.z * -1.0f;
    r.w = v.w * -1.0f;
}

// Two bodies touched. Body property 0 says what kind each one is; at least one has to be of kind 3 for its owner to be
// told. With a contact point it also works out the impulse and the speed of the movable body.
// @ 0x00b56fe0
void __stdcall FUN_00b56fe0(ContactPair* pair, bool hasPoint, ContactSource* source)
{
    ContactBody* b = pair->mpB;
    ContactBody* a = pair->mpA;
    if (!a || !b)
        return;
    ContactInfo info;
    info.mRestitution = 1.0f;
    info.mImpulse = 0.0f;
    const ContactMotion* motionA = a->mpMotion;
    const ContactVector& velocityB = b->mpMotion->mVelocity;
    info.mVelocityA.Set(motionA->mVelocity);
    info.mVelocityB.Set(velocityB);
    info.mMassA = ((const hkRigidMotion_s0108_7b00*)motionA)->getMass();
    info.mMassB = b->GetMass();
    info.mPositionA.Set(a->mpMotion->mPosition);
    const ContactVector& positionB = b->mpMotion->mPosition;
    info.mPositionB.Set(positionB);
    ContactProperty found;
    info.mbHasPropertyA = a->GetProperty(&found, 9)->mValue != 0;
    info.mbHasPropertyB = b->GetProperty(&found, 9)->mValue != 0;
    if (hasPoint && source) {
        ContactPoint* points = source->mpPoints;
        if (*(ContactPoint**)points - (points + 1) > 0) {
            info.mNormal.Set(points[1].mNormal);
            info.mPlace.Set(points[1].mPlace);
            info.mRestitution = source->mpMaterial->mRestitution * kContactRestitutionScale;
        } else {
            hasPoint = false;
        }
    }
    int kindA, kindB;
    {
        ContactProperty kindOfB;
        const ContactProperty* pKindA = a->GetProperty(&found, 0);
        const ContactProperty* pKindB = b->GetProperty(&kindOfB, 0);
        kindB = pKindB->mValue;
        kindA = pKindA->mValue;
    }
    switch (kindA) {
    case 1:
        if (kindB == 3) {
            if (hasPoint) {
                ContactVector back;
                Reverse(back, info.mNormal);
                info.mImpulse = FUN_00b4d670(&back.x, info.mRestitution, &info.mVelocityB.x, info.mMassB, &info.mImpulseB.x);
                info.mSpeed = ContactSpeed(info.mVelocityB);
            }
            FUN_00b4e820(b->mpOwner, 0, hasPoint, &info.mNormal.x);
        }
        break;
    case 2:
        if (kindB == 3) {
            if (hasPoint) {
                ContactVector back;
                Reverse(back, info.mNormal);
                info.mImpulse = FUN_00b4d670(&back.x, info.mRestitution, &info.mVelocityB.x, info.mMassB, &info.mImpulseB.x);
                info.mSpeed = ContactSpeed(info.mVelocityB);
            }
            FUN_00b4e980(b->mpOwner, (unsigned int)a->mpOwner, a->GetProperty(&found, 5)->mValue, 0, hasPoint, &info.mNormal.x);
        }
        break;
    case 3:
        switch (kindB) {
        case 1:
            if (hasPoint) {
                info.mImpulse = FUN_00b4d670(&info.mNormal.x, info.mRestitution, &info.mVelocityA.x, info.mMassA, &info.mImpulseA.x);
                info.mSpeed = ContactSpeed(info.mVelocityA);
            }
            FUN_00b4e820(a->mpOwner, 1, hasPoint, &info.mNormal.x);
            break;
        case 2: {
            if (hasPoint) {
                info.mImpulse = FUN_00b4d670(&info.mNormal.x, info.mRestitution, &info.mVelocityA.x, info.mMassA, &info.mImpulseA.x);
                info.mSpeed = ContactSpeed(info.mVelocityA);
            }
            ContactProperty found;
            FUN_00b4e980(a->mpOwner, (unsigned int)b->mpOwner, b->GetProperty(&found, 5)->mValue, 1, hasPoint, &info.mNormal.x);
            break;
        }
        case 3:
            if (hasPoint) {
                if (info.mMassB == 0.0f) {
                    info.mImpulse = FUN_00b4d670(&info.mNormal.x, info.mRestitution, &info.mVelocityA.x, info.mMassA, &info.mImpulseA.x);
                    info.mSpeed = ContactSpeed(info.mVelocityA);
                } else if (info.mMassA == 0.0f) {
                    ContactVector back;
                    Reverse(back, info.mNormal);
                    info.mImpulse = FUN_00b4d670(&back.x, info.mRestitution, &info.mVelocityB.x, info.mMassB, &info.mImpulseB.x);
                    info.mSpeed = ContactSpeed(info.mVelocityB);
                } else {
                    ns00b4d220::FUN_00b4da40((ns00b4d220::ContactSolve_s00b4da40*)&info.mNormal.x);
                }
            }
            FUN_00b4ead0(a->mpOwner, b->mpOwner, hasPoint, &info.mNormal.x);
            break;
        }
        break;
    }
}

// @ 0x00b57680
void HkPtrConverter::Convert(HkPtrPair* pair)
{
    void* first = ResolveHkPtr(pair->m_first);
    void* second = ResolveHkPtr(pair->m_second);
    void* local[2];
    local[0] = first;
    local[1] = second;
    v14(local, 1, pair);
}

// @ 0x00b576d0
void HkNodePool::AddNode(const HkNodeData* data)
{
    HkPoolNode* node = m_freeList;
    if (node != 0)
        m_freeList = node->m_next;
    else {
        void* allocator = m_allocator;
        node = (HkPoolNode*)operator new[]((size_t)allocator, "Simulator", 0, 0,
                                         (const char*)kEastlAllocFile, 0xd1);
    }
    if (node != 0) {
        node->m_a = data->m_a;
        node->m_b = data->m_b;
        node->m_c = data->m_c;
    }
    node->m_flags = 0;
}

// @ 0x00b57720
void HkContainerOwner::Destroy()
{
    m_vec1.Clear();
    m_vec2.Clear();
    m_vptr = (void*)g_13f8990;
}

// @ 0x00b57840
void HkSelectOwner::Select(HkPtrPair* pair)
{
    HkRelativePtr* firstRoot = pair->m_first;
    while (firstRoot->m_next != 0)
        firstRoot = firstRoot->m_next;
    HkBody* first = (HkBody*)ResolveHkPtr(firstRoot);
    HkBody* a = first;

    HkRelativePtr* secondRoot = pair->m_second;
    while (secondRoot->m_next != 0)
        secondRoot = secondRoot->m_next;
    HkBody* b = (HkBody*)ResolveHkPtr(secondRoot);

    if ((uint32_t)b < (uint32_t)first) {
        a = b;
        b = first;
    }

    struct HashTable : HkHashTable {
        bool Contains(HkValueRange* key)
        {
            void* endNode = m_buckets[m_bucketCount];
            HkHashIter it;
            return Find(&it, key)->m_node != endNode;
        }
    };
    bool found;
    {
        HkValueRange key;
        key.m_lo = (uint32_t)a;
        key.m_hi = (uint32_t)b;
        ++*m_refs.FindRef(&key);

        found = ((HashTable&)m_table).Contains(&key);
    }
    if (!found) {
        HkBody* handleA = (HkBody*)a->m_handle;
        if (handleA != 0) {
            HkBody* handleB = (HkBody*)b->m_handle;
            if (handleB != 0) {
                int typeA;
                {
                    PropPair prop;
                    typeA = ((PropPair*)((D961*)a)->Find((int*)&prop, 0))->v;
                }
                int typeB;
                {
                    PropPair prop;
                    typeB = ((PropPair*)((D961*)b)->Find((int*)&prop, 0))->v;
                }

                HkBody* a3 = 0;
                HkBody* b3 = 0;
                HkBody* a2 = 0;
                HkBody* b2 = 0;
                if (typeA == 3)
                    a3 = handleA;
                else if (typeA == 2)
                    a2 = handleA;
                if (typeB == 3)
                    b3 = handleB;
                else if (typeB == 2)
                    b2 = handleB;

                // 0x18c6de8 is cVehicle's noun type: test the other body when one of the pair is a vehicle.
                HkBody* chosen = 0;
                if (a3 != 0 && a3->v20() == (void*)0x18c6de8)
                    chosen = b2;
                else if (b3 != 0 && b3->v20() == (void*)0x18c6de8)
                    chosen = a2;
                if (chosen != 0) {
                    switch (chosen->m_field88) {
                    case 1:
                    case 2:
                        found = true;
                        break;
                    }
                }
            }
        }
    }
    if (found)
        pair->m_flag = 1;
}

// @ 0x00b579b0
void HkRefOwner::Remove(HkRangeSource* range)
{
    uint32_t lo = range->m_lo;
    uint32_t hi = range->m_hi;
    if (hi < lo) {
        uint32_t t = lo;
        lo = hi;
        hi = t;
    }
    HkValueRange key;
    key.m_lo = lo;
    key.m_hi = hi;
    uint32_t* ref = m_map.FindRef(&key);
    *ref -= 1;
    int count = (int)*ref;
    if (count == 0) {
        v14(&key, 0, 0);
        ((PairTimerTable*)&m_map)->M_b51c20((int*)&key);
        return;
    }
    if (count < 0) {
        *ref = 0;
        ((PairTimerTable*)&m_map)->M_b51c20((int*)&key);
    }
}

// @ 0x00b57a50
void __cdecl FUN_00b57a50()
{
    HkGameSystem* sys = (HkGameSystem*)SP::GonzagoPhysics();
    if (sys->m_field20 != 0 || DAT_0167ecd0 == 0)
        return;

    // The dead SSE scratch makes cl keep retail's 16-byte-aligned frame (and esp,-16); it emits no code.
    __m128 sseScratch = _mm_setzero_ps();
    (void)sseScratch;

    uint8_t temp;
    struct Iterator {
        HkStyleNode* mpNode;
        HkStyleNode** mpBucket;
        void increment()
        {
            mpNode = mpNode->m_next;
            while (mpNode == 0)
                mpNode = *++mpBucket;
        }
    };
    Iterator begin;
    g_1683e98.Begin((HkHashIter*)&begin);
    Iterator itEnd;
    itEnd.mpBucket = (HkStyleNode**)g_1683e98.m_buckets + g_1683e98.m_bucketCount;
    itEnd.mpNode = *itEnd.mpBucket;
    if (begin.mpNode != itEnd.mpNode) {
        Iterator it = begin;
        do {
            HkStyleNode* node = it.mpNode;
            if (node->m_value != 0)
                ((HkEntityRef*)node->m_value)->m_world->FUN_01083110(&temp, node->m_value);
            node->m_value = 0;
            it.increment();
        } while (it.mpNode != itEnd.mpNode);
    }
    g_1683e98.DoFreeNodes(g_1683e98.m_buckets, g_1683e98.m_bucketCount);
    g_1683e98.m_size = 0;

    for (void **p = g_1569b68.m_begin, **pEnd = g_1569b68.m_end; p != pEnd; ++p) {
        if (*p != 0)
            ((HkEntityRef*)*p)->m_world->FUN_01083110(&temp, *p);
    }
    ((EastlIntVector&)g_1569b68).clear();

    // eastl::rbtree clear: the anchor's right, left and parent links, its byte colour, then the size
    g_1686738.DoNukeSubtree((RbtNode *)g_1686738.m_root);
    g_1686738.m_sentinel = &g_1686738.m_sentinel;
    g_1686738.m_sentinel2 = &g_1686738.m_sentinel;
    g_1686738.m_root = 0;
    *(uint8_t*)&g_1686738.m_size = 0;
    g_1686738.m_flag = 0;

    // eastl::for_each shape: taking the range as arguments keeps the begin load apart from the cursor
    struct Remove {
        static void All(void** first, void** last)
        {
            for (; first != last; ++first) {
                if (*first != 0)
                    ((HkPhantom_s00b57a50*)*first)->m_world->removePhantom(*first);
            }
        }
    };
    Remove::All(g_1569c00.m_begin, g_1569c00.m_end);
    ((EastlIntVector&)g_1569c00).clear();
    g_167ecdb = 0;
}

// @ 0x00b57bf0
void __cdecl FUN_00b57bf0(void* a, void* b, float t)
{
    if (g_167ecdc_s00b5_6fe0 == 0)
        return;
    void* ra = (void*)FUN_00b53940(a);
    void* rb = (void*)FUN_00b53940(b);
    if (ra != 0 && rb != 0)
        ((HkWorld*)g_167ecdc_s00b5_6fe0)->AddPair(ra, rb, t);
}

// @ 0x00b5a260
void __thiscall HavokSystem::FUN_00b5a260(void* p2, void* p3)
{
    if (DAT_0167ecd0 != 0) {
        UnregisterCell(p2, (int)p3);
        if (busy20 == 0) {
            void* sub = (p2 != 0) ? ((VFnR2)(*(void***)p2)[0xb8 / 4])(p2, 0x17f243b) : 0;
            void* u = ((VFnR1)(*(void***)sub)[0x20 / 4])(sub);
            int i = FUN_00b532f0(u);
            if (i != 0)
                CreateHavokEntityForObject(sub, p2, p3, (void*)i);
        }
    }
}

struct il2c_fr0_s00b5a2d0 {
    int v_l16[2];
    int v_l8[2];
};
struct il2c_vc0_s00b5a2d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s00b5a2d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
extern "C" unsigned char g_0167ecd0[];
extern "C" unsigned char g_017f243b[];
struct C_00b41b30_s00b5a2d0 { int FUN_00b41b30(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00b56090(...);
// @ 0x00b5a2d0
void __thiscall HavokSystem::FUN_00b5a2d0()
{
    int t1015;
    il2c_fr0_s00b5a2d0 fr0;
    if ((int)(*(int*)g_0167ecd0) != 0) {
        int t1003 = *(int*)&end;
        int t20 = *(int*)&begin;
        (fr0.v_l16[1]) = t1003;
        if (t20 != t1003) {
            do {
                int t1008 = *(int*)t20;
                if (t1008 != 0) {
                    t1015 = ((int)((il2c_vc0_s00b5a2d0*)t1008)->s46((int)g_017f243b));
                } else {
                    t1015 = 0;
                }
                UnregisterCell((void *)t1008, (int)t1008);
                if ((int)busy20 == 0) {
                    (fr0.v_l16[0]) = ((int)((il2c_vc1_s00b5a2d0*)t1015)->s8());
                    int t1027 = (int)this + 5320;
                    int t1032 = *(int*)((int)((C_00b41b30_s00b5a2d0*)t1027)->FUN_00b41b30((unsigned int)((int)&fr0.v_l8), (unsigned int)((int)&fr0.v_l16)));
                    if (t1032 != *(int*)((char*)*(int*)((char*)t1027 + 4) + *(int*)((char*)t1027 + 8)*4)) {
                        int t1035 = t1032 + 4;
                        if (t1035 != 0) {
                            FUN_00b56090(t1015, t1008, t1008, t1035);
                        }
                    }
                }
                t20 = t20 + 4;
            } while (t20 != (fr0.v_l16[1]));
        }
    }
}

// @ 0x00b5a390
void __thiscall HavokSystem::FUN_00b5a390()
{
    if (DAT_0167ecd0 != 0) {
        void* wo = DAT_0167ecd4;
        if (wo != 0) {
            ((hkWorldObjectDummy*)wo)->removeReference();
            void* wo2 = DAT_0167ecd4;
            if (wo2 != 0) {
                // The dead SSE scratch makes cl keep its 16-byte-aligned frame for this
                // function (and esp,-16), so the out-param byte lands at the top of the
                // frame's last dword: retail reserves sub esp,0xc and passes esp+0x13.
                __m128 sseScratch = _mm_setzero_ps();
                (void)sseScratch;
                uint8_t buf;
                ((AccessorDummy*)*(void**)((uint8_t*)wo2 + 8))->FUN_01083110(&buf, wo2);
            }
            DAT_0167ecd4 = 0;
        }
        FUN_00b57a50();
        FUN_00b54b80();
        ((CacheDummy*)SP::GonzagoPhysics())->FUN_00b520a0();
        if (DAT_01569ca4 != 0) {
            SP::GonzagoPhysics();
            FUN_00b53b20();
        }
        b30 = 0;
    }
}

extern "C" uint8_t g_1569a94;
extern "C" float g_156b6ec, g_13eb95c, g_1569a98, g_1569a9c;
extern "C" int32_t g_1569aa0;
// Constructs the collision listener (0x196c bytes) in mem.
static __forceinline void* ConstructListener_b5a410(void* mem)
{
    if (mem) {
        char buf;
        *(void**)mem = (void*)g_14614f4;
        // Both arguments are the address of buf, the holder's empty hash and compare objects; written as the end
        // of buf less one, the compiler forms the second address again, as retail does.
        ((cPoolHolderB*)((uint8_t*)mem + 4))->Init((int)&buf, (int)(&buf + 1) - 1);
        ((cPoolHolderC*)((uint8_t*)mem + 0x1858))->Init((int)&buf, (int)(&buf + 1) - 1);
        return mem;
    }
    return 0;
}
// @ 0x00b5a410
void __thiscall HavokSystem::FUN_00b5a410()
{
    HKWorldCinfo cinfo;

    cinfo.ctor();
    cinfo.f10 = 0.0f;
    cinfo.f14 = 0.0f;
    cinfo.f18 = 0.0f;
    cinfo.f1c = 0.0f;
    cinfo.b98 = 1;
    cinfo.b99 = g_1569a94;
    cinfo.setBroadPhaseWorldSize(g_13eb95c * g_156b6ec);
    cinfo.i74 = g_1569aa0;
    cinfo.f6c = g_1569a98;
    cinfo.f70 = g_1569a9c;

    void* block = hkMemory::s_instance->allocateChunk(0x2f0, 0x2c);
    *(uint16_t*)((uint8_t*)block + 4) = 0x2f0;
    hkWorld_s010a07c0* world = ((hkWorld_s010a07c0*)block)->CreateWorld(&cinfo, 0x765c);
    DAT_0167ecd0 = world;
    void* dispatcher = world->field80;
    FUN_010c25a0(dispatcher);

    void* raw = hkMemory::s_instance->allocateChunk(0x9c, 0x24);
    *(uint16_t*)((uint8_t*)raw + 4) = 0x9c;
    hkGroupFilter* filter = ((hkGroupFilter*)raw)->ctor();
    ((hkGroupFilterBase*)filter)->disableCollisionsBetween(-2, -2);
    filter->enableCollisionsBetween(4, 4);
    filter->enableCollisionsBetween(4, 1);
    filter->enableCollisionsBetween(4, 2);
    filter->enableCollisionsBetween(4, 7);
    filter->enableCollisionsBetween(4, 8);
    filter->enableCollisionsBetween(4, 9);
    filter->enableCollisionsBetween(4, 5);
    filter->enableCollisionsBetween(4, 3);
    filter->enableCollisionsBetween(1, 4);
    filter->enableCollisionsBetween(1, 5);
    filter->enableCollisionsBetween(2, 2);
    filter->enableCollisionsBetween(2, 4);
    filter->enableCollisionsBetween(2, 7);
    filter->enableCollisionsBetween(2, 8);
    filter->enableCollisionsBetween(7, 4);
    filter->enableCollisionsBetween(7, 2);
    filter->enableCollisionsBetween(8, 8);
    filter->enableCollisionsBetween(8, 4);
    filter->enableCollisionsBetween(8, 5);
    filter->enableCollisionsBetween(8, 2);
    filter->enableCollisionsBetween(8, 3);
    filter->enableCollisionsBetween(9, 4);
    filter->enableCollisionsBetween(9, 5);
    filter->enableCollisionsBetween(10, 10);
    filter->enableCollisionsBetween(10, 4);
    filter->enableCollisionsBetween(10, 5);
    filter->enableCollisionsBetween(10, 2);
    filter->enableCollisionsBetween(10, 3);
    filter->enableCollisionsBetween(6, 8);
    filter->enableCollisionsBetween(6, 9);
    filter->enableCollisionsBetween(11, 3);
    filter->enableCollisionsBetween(11, 2);
    filter->enableCollisionsBetween(12, 1);
    filter->enableCollisionsBetween(12, 8);
    filter->enableCollisionsBetween(12, 9);
    filter->enableCollisionsBetween(3, 4);
    filter->enableCollisionsBetween(3, 8);
    filter->enableCollisionsBetween(5, 4);
    filter->enableCollisionsBetween(5, 1);
    filter->enableCollisionsBetween(5, 8);
    filter->enableCollisionsBetween(5, 9);
    ((hkWorld_s00ae_f610*)DAT_0167ecd0)->setCollisionFilter((hkCollisionFilter_s0108_69e0*)filter, hkBool_s0108_69e0(1), (hkUpdateCollisionFilterOnWorldMode_s0108_69e0)0, (hkUpdateCollectionFilterMode_s0108_69e0)1);

    void* obj = ConstructListener_b5a410(FUN_006abeb0(0x196c));
    ((hkWorld_s00ae_f610*)DAT_0167ecd0)->addCollisionListener(g_167ecdc = (CObj*)obj);
}

// @ 0x00b5a750
void RebuildStaticCollision()
{
    struct CityIter : CityIterator
    {
        __forceinline CityIter(const CityIterator& other) : CityIterator(other) {}
        __forceinline CityIter(CityNode* node, CityNode** bucket) { mpNode = node; mpBucket = bucket; }
    };
    struct HavokVector : hkVector4_s00b5_a750
    {
        __forceinline HavokVector(const Vector3& v) { x = v.x; y = v.y; z = v.z; w = 0.0f; }
    };
    struct PropertyValue
    {
        unsigned __int64 m_data;
        __forceinline PropertyValue(int i) { m_data = (__int64)i; }
        __forceinline PropertyValue(void* p) { m_data = (u32)p; }
    };
    typedef void (hkWorldObject_s00b5_a750::*AddProperty)(u32, PropertyValue);
#define ADD_PROPERTY(o, k, v) ((o)->*(AddProperty)&hkWorldObject_s00b5_a750::addProperty)(k, v)
    typedef Quaternion* (*ToQuaternion33)(Quaternion*, const Matrix3&, float);
    typedef Quaternion* (*ToQuaternion)(Quaternion*, const Matrix3&);
    struct ScaleRange { float mA, mB; };
    struct FloatValue { float m_value; };
    struct ModelWorld
    {
        virtual void Slot00() = 0;
        virtual void Slot04() = 0;
        virtual void Slot08() = 0;
        virtual cModel* FindModelAt(FloatValue x, FloatValue z, int) = 0;        // 0x0c
    };
    struct Float4 { float x, y, z, w; };
    struct ModelInfos : cModelInfoList
    {
        __forceinline bool HasCollision(u32 key) const
        {
            cModelInfo_s00b5_a750* info = mpBegin;
            bool atEnd = false;
            for (;;)
            {
                if (info == mpEnd)
                    atEnd = true;
                if (atEnd)
                    return false;
                if (info->mModelKey == key)
                    return (~(info->mFlags >> 1) & 1) != 0;
                info++;
            }
        }
    };
    struct Planet : ::cPlanetModel_s00b7_ea80
    {
        __forceinline void GetOrientation(Quaternion& result, const Vector3& at) { BuildSurfaceOrientation(&result, (const Vec3*)&at); }
    };
    struct Float3 { float x, y, z; };

    if (!sRebuildBuildingBodies)
        return;
    sRebuildBuildingBodies = false;
    if (((cTerrainInfo*)SP::GonzagoPhysics())->mWaterMode != 0)
        return;

    BodyMap oldBodies(sBuildingBodies);
    sBuildingBodies.clear();

    hkRigidBodyCinfo_s00b5_a750 info;
    info.m_restitution = 0.0f;
    info.m_motionType = 7;
    info.m_friction = 0.1f;
    info.m_shape = 0;
    info.m_collisionFilterInfo = 7;

    cModelInfoList* modelInfos = &((cModelInfoOwner*)SP::GamePlantManager())->mList;
    cCityObjects* cityObjects = (cCityObjects *)SP::ObstacleManager();
    CityMap* objectMap = cityObjects->GetObjectMap();
    for (CityIterator it = objectMap->begin(), end = CityIter(objectMap->endNode(), 0); it.mpNode != end.mpNode; it.increment())
    {
        cCityObject* object = it.mpNode->mpObject;
        if (object->IsDestroyed())
            continue;
        if (object->mType == 3 && (object->mObjectFlags & 1))
            continue;
        if (object->mType == 4)
            continue;

        u32* key = &object->mID;
        BodyIterator found = oldBodies.find(*key);
        if (found.mpNode != oldBodies.endNode())
        {
            sBuildingBodies[*key] = found.mpNode->mpBody;
            oldBodies.erase(found);
            continue;
        }

        hkShape_s00b5_a750* shape = 0;
        float height = object->mHeight;
        cSPTransform_s00b5_a750* transform = object->GetTransform();
        Vector3 up = { 0.0f, 0.0f, height * 0.5f };
        const Matrix3& m = transform->mRotation;
        Float3 rotated;
        rotated.x = up.x * m.m[0][0] + up.y * m.m[1][0] + up.z * m.m[2][0];
        rotated.y = up.x * m.m[0][1] + up.y * m.m[1][1] + up.z * m.m[2][1];
        rotated.z = up.x * m.m[0][2] + up.y * m.m[1][2] + up.z * m.m[2][2];
        Vector3 offset = { rotated.x, rotated.y, rotated.z };
        if (sUseModelCollision && object->mType == 3 && object->mModelKey != 0)
        {
            if (((ModelInfos*)modelInfos)->HasCollision(object->mModelKey))
            {
                {
                    cModelResource* resource = ModelManagerOps()->GetResource(0xeb9968);
                    if (resource)
                        resource->AddRef();
                    u32 flags;
                    if (object->mType == 3)
                        flags = sHutModelLoadFlags;
                    else
                        flags = (sModelLoadFlags & 0xffff62ff) | 0x6200;
                    {
                        cModelPtr model(resource->Load(object->mModelKey, flags, 0));
                        cCollisionRequest request;
                        request.mpOwner = model.mpModel;
                        *(ScaleRange*)&request.mA = *(const ScaleRange*)&sCollisionScaleA;
                        request.mFlag = false;
                        float scale = object->GetTransform()->mScale;
                        cCollisionShape* collision = GetCollisionShape(model.mpModel, scale, &request);
                        if (collision && collision->mpShape)
                        {
                            shape = collision->mpShape;
                            offset = ::kZeroVec;
                        }
                    }
                    resource->Release();
                }
            }
        }
        if (!shape)
        {
            float halfHeight = object->mHeight * 0.5f;
            float radius = object->mRadius;
            if (halfHeight > radius)
            {
                Vector3 top = { ::kZeroVec.x, ::kZeroVec.y, halfHeight - radius };
                Vector3 bottom = { ::kZeroVec.x, ::kZeroVec.y, -(halfHeight - radius) };
                shape = new hkCapsuleShape(HavokVector(top), HavokVector(bottom), object->mRadius);
            }
            else
            {
                shape = new hkSphereShape_s010c3770(object->mRadius);
            }
        }
        info.m_shape = shape;
        hkRigidBody_s00ae_f610* body = (hkRigidBody_s00ae_f610 *)(CreateRigidBody(&info));
        shape->removeReference();

        Quaternion result;
        const Quaternion& matrixRotation = *((ToQuaternion33)rw::math::fpu::QuaternionFromMatrix33)(&result, transform->mRotation, 0.0f);
        Float4 q;
        q.x = matrixRotation.x;
        q.y = matrixRotation.y;
        q.z = matrixRotation.z;
        q.w = matrixRotation.w;
        float invLength = 1.0f / sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
        hkVector4_s00ae_f610 rotation;
        Float4 unit;
        unit.x = invLength * q.x;
        unit.y = invLength * q.y;
        unit.z = invLength * q.z;
        unit.w = invLength * q.w;
        rotation.m_vec.set(unit.x, unit.y, unit.z, unit.w);
        body->setRotation(rotation);
        Float3 sum;
        sum.x = object->mPosition.x + offset.x;
        sum.y = object->mPosition.y + offset.y;
        sum.z = object->mPosition.z + offset.z;
        hkVector4_s00b5_a750 position;
        position.set(sum.x, sum.y, sum.z, 0.0f);
        body->setPosition(position);
        body->m_userData = object;
        ADD_PROPERTY(body, 0, PropertyValue(2));
        ADD_PROPERTY(body, 1, PropertyValue(&object));
        ADD_PROPERTY(body, 5, PropertyValue((object->mType == 3) + 10));
        body->setMotionType(7, 1, 0);
        sWorld->addEntity((hkRigidBody_s00ae_f610*)body, 1);
        sBuildingBodies[object->mID] = body;
        body->removeReference();
    }

    if (sPlanetBodies.empty() || sRebuildPlanetBodies)
    {
        sRebuildPlanetBodies = false;
        cPlanetModel_s00b5_a750* planet = (cPlanetModel_s00b5_a750*)SP::PlanetModel();
        ModelManagerOps()->GetResource(0x3fbae24);
        cPlanetObject** planetObjects;
        int count;
        cITerrainSphere_s00b5_a750* sphere;
        if (planet && (sphere = planet->mpISphere) != 0)
            count = sphere->GetPlanetObjects(planetObjects);
        else
            count = 0;
        for (int i = 0; i < count; i++)
        {
            if (sProcessedPlanetObjects.find(i) != &sProcessedPlanetObjects.mAnchor)
                continue;
            cPlanetObject* planetObject = planetObjects[i];
            if (!planetObject)
            {
                sProcessedPlanetObjects.insert(i);
                continue;
            }
            if (!((unsigned char)(planetObject->mFlags >> 14) & 1))
            {
                sRebuildBuildingBodies = true;
                sRebuildPlanetBodies = true;
                continue;
            }

            cPlanetObjectData* data = (cPlanetObjectData*)planetObject->mpPropList;
            cModelPtr found;
            Vector3 position = data->mPosition;
            Vector3* snapped = cityObjects->SnapToSurface(position);
            if (snapped)
            {
                position = *snapped;
                found = ((ModelWorld*)SP::GonzagoModelWorld())->FindModelAt(*(FloatValue*)&position.x, *(FloatValue*)&position.z, 0);
                cPlanetObject* const& foundObject = (cPlanetObject* const&)found.mpModel;
                if (!foundObject)
                {
                    sProcessedPlanetObjects.insert(i);
                    continue;
                }
                if (!((unsigned char)(foundObject->mFlags >> 14) & 1) || ((unsigned char)(foundObject->mFlags >> 18) & 1))
                {
                    sRebuildBuildingBodies = true;
                    sRebuildPlanetBodies = true;
                    continue;
                }
                foundObject->mTransform = planetObject->mTransform;
                planetObject = foundObject;
            }

            sProcessedPlanetObjects.insert(i);
            {
                Property* prop;
                cPropertyList_s00dd_85c0* propList = planetObject->mpPropList;
                if (propList && propList->GetProperty(0x37575e5, prop) &&
                    prop->mType == 1 && !*prop->GetBool())
                    continue;
            }

            cSPTransform_s00b5_a750 transform(planetObject->mTransform);
            float phantomHeight = sPhantomHeight;
            float phantomRadius = sPhantomRadius;
            bool bPhantom = false;
            GetBoolProperty_s00dd_85c0(planetObject->mpPropList, 0x3f6d22a, bPhantom);
            bool isPhantom;
            {
                const SP::cPropertyList* typeList = (const SP::cPropertyList*)planetObject->mpPropList;
                u32 objectType = 0;
                if (SP::GetPropertyAsUint32(typeList, 0x4ce873a, &objectType) && objectType == 0x4fc5ab9d)
                {
                    phantomHeight = planetObject->mRadius + sTreePhantomExtraHeight;
                    phantomRadius = planetObject->mRadius;
                    isPhantom = true;
                }
                else
                {
                    isPhantom = bPhantom;
                }
            }

            if (isPhantom)
            {
                // capsule phantom standing on the planet surface
                Quaternion orientation;
                ((::cPlanetModel_s00b7_ea80*)planet)->BuildSurfaceOrientation(&orientation, (const Vec3*)&transform.mPosition);
                hkVector4_s00b5_a750 base;
                base.x = base.y = base.z = base.w = 0.0f;
                hkVector4_s00b5_a750 top;
                top.set(0.0f, 0.0f, phantomHeight, 0.0f);
                hkShape_s00b5_a750* capsule = new hkCapsuleShape(base, top, phantomRadius);
                hkVector4_s00ae_f610 hq;
                hq.m_vec.set(orientation.x, orientation.y, orientation.z, orientation.w);
                hkTransform_s00b5_a750 phantomTransform;
                phantomTransform.m_translation.set(transform.mPosition.x, transform.mPosition.y, transform.mPosition.z, 0.0f);
                phantomTransform.m_rotation.set(hq);
                hkSimpleShapePhantom* phantom = new hkSimpleShapePhantom(capsule, phantomTransform, 10);
                phantom->m_userData = planetObject;
                ADD_PROPERTY(phantom, 0, PropertyValue(4));
                sWorld->addPhantom(phantom);
                phantom->removeReference();
                capsule->removeReference();
                ((V4*)&sPlanetPhantoms)->push_back((void**)&phantom);
            }
            else
            {
                // fixed rigid body from the object's collision model
                cCollisionShape* collision;
                {
                    cCollisionRequest request;
                    request.mpOwner = planetObject;
                    *(ScaleRange*)&request.mA = *(const ScaleRange*)&sCollisionScaleA;
                    request.mFlag = false;
                    collision = GetCollisionShape(planetObject, planetObject->mTransform.mScale, &request);
                }
                if (!collision)
                    continue;
                hkShape_s00b5_a750* shape = collision->mpShape;
                if (!shape)
                    continue;
                info.m_shape = shape;
                hkRigidBody_s00ae_f610* body = (hkRigidBody_s00ae_f610 *)(CreateRigidBody(&info));
                shape->removeReference();
                Quaternion q;
                {
                    Matrix3 rotation;
                    rotation.Assign(transform.mRotation);
                    ((ToQuaternion)QuaternionFromMatrix)(&q, rotation);
                }
                hkVector4_s00ae_f610 hq;
                hq.m_vec.set(q.x, q.y, q.z, q.w);
                body->setRotation(hq);
                hkVector4_s00b5_a750 bodyPosition;
                bodyPosition.set(transform.mPosition.x, transform.mPosition.y, transform.mPosition.z, 0.0f);
                body->setPosition(bodyPosition);
                body->m_userData = 0;
                ADD_PROPERTY(body, 0, PropertyValue(2));
                ADD_PROPERTY(body, 1, PropertyValue(0));
                ADD_PROPERTY(body, 5, PropertyValue(0xb));
                body->setMotionType(7, 1, 0);
                sWorld->addEntity((hkRigidBody_s00ae_f610*)body, 1);
                body->removeReference();
                sPlanetBodies.push_back(body);
            }
        }
    }

    // bodies of objects that are gone
    {
        BodyNode** bucket = oldBodies.mpBucketArray;
        BodyNode* node = *bucket;
        if (node == 0)
        {
            ++bucket;
            while (*bucket == 0)
                ++bucket;
            node = *bucket;
        }
        BodyNode* endNode = oldBodies.mpBucketArray[oldBodies.mnBucketCount];
        while (node != endNode)
        {
            if (node->mpBody)
                ((hkWorld_s00ae_f610*)node->mpBody->m_world)->removeEntity(node->mpBody);
            node->mpBody = 0;
            node = node->mpNext;
            while (node == 0)
                node = *++bucket;
        }
    }

}

// @ 0x00b5b540
struct Key_b5b540 { int mInstance; int mType; int mGroup; };
struct KeySrc_b5b540 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual Key_b5b540* GetKey();                                    // +0x10
    virtual void v14();
    virtual struct Stream_b5b540* GetStream();                       // +0x18
};
struct Stream_b5b540 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual unsigned GetSize();                                      // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual int Read(void* dst, unsigned n);                         // +0x30
};
struct Buf_b5b540 {
    char pad00[0x18];
    struct Vec { void* mpBegin; void* mpEnd; void* mpCap; void resize(unsigned n); } mData;   // +0x18 (resize 0x004cd3c0)
};
struct KeyDst_b5b540 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual Buf_b5b540* Find(unsigned id);                           // +0x0c
};
bool __stdcall FUN_00b5b540(int* a, int* b, int, int p4)
{
    Key_b5b540 key = *((KeySrc_b5b540*)a)->GetKey();
    key.mType = p4;
    *(Key_b5b540*)(b + 2) = key;
    if (Buf_b5b540* r = ((KeyDst_b5b540*)b)->Find(0x532dc8b)) {
        Stream_b5b540* t = ((KeySrc_b5b540*)a)->GetStream();
        unsigned u = t->GetSize();
        Buf_b5b540::Vec& v = r->mData;
        v.resize(u);
        void* dst = v.mpBegin;
        return t->Read(dst, u) != -1;
    }
    return false;
}

// @ 0x00b5b6f0
void FUN_00b5b6f0(int v)
{    if (g_1686a1c < g_1686a20)
    {
        int* p = g_1686a1c++;
        if (p) *p = v;
    }
    else
    {
        ((S96600*)&g_1686a18)->fn((unsigned int*)g_1686a1c, (unsigned int*)&v);
    }}

// @ 0x00b5b730
void FUN_00b5b730(void)
{
#define g_Items (*(EastlIntVector*)&g_1686a18)
    g_Items.clear();
    g_Items.set_capacity(0);
#undef g_Items
}

// globals this file uses, with the values the game starts with
float g_t0 = 0.0001f;  // 0x01569abc
float g_t4 = 10.0f;  // 0x01569ad0
float g_t5 = 2.0f;  // 0x01569ad4
float g_t8 = 10.0f;  // 0x01569ad8
float g_t6 = 50.0f;  // 0x01569adc
float g_t7 = 5.0f;  // 0x01569ae0
float g_t9 = 50.0f;  // 0x01569ae4
extern "C" { char g_1569c98[4]; }  // 0x01569c98
HT12 g_ht12;  // 0x01569cb8
bool g_b0 = false;  // 0x0167ecd9
bool g_b1 = false;  // 0x0167ecda
HT HT_167ed58;  // 0x0167ed58
HT HT_16852e8;  // 0x016852e8
int* g_1686a18 = 0;  // 0x01686a18
extern "C" int g_1686a24 = 0;  // 0x01686a24

// ---- declarations for the migrated s00b5b540 / s00b5cfe0 / s00b5df40 / s00b5e0b0 / s00b5f040 functions ----
extern "C" char g_1569d48[], g_156b5d0[], g_1686af2[], g_1686af3[], g_1686af4[];
extern "C" char g_13f09b4[], g_1667bad[], g_1462818[], g_1462810[], g_13eb394[]; extern "C" char kRefCountBaseVtbl[];
extern "C" void* FUN_00b3d220();                     // 0x00b3d220
namespace SP { namespace Achievements { extern "C" void* GetController_00675250() throw(...); } }   // 0x00675250
extern "C" int   FUN_01021080();                     // 0x01021080 GetUniverseContext
extern "C" char kRefCountBaseVtbl[];
extern char g_vt0dummy, g_vt2dummy, g_vt3dummy;
static inline void* g_vt(void* p) { return *(void**)p; }
static inline void* g_vfn(void* p, int off) { return *(void**)((char*)g_vt(p) + off); }

struct Key3_s00b5ba30;
struct cPlanetModel_s00b8_d190
{
    Key3_s00b5ba30* GetPlanetKey();                           // 0x00b7e380
    bool SetPlanetKey(unsigned int key, bool a, unsigned int b);   // 0x00b8d8a0
    void FUN_010829f0(int value);                             // 0x010829f0
};
extern "C" cPlanetModel_s00b8_d190* FUN_00b3d350();            // 0x00b3d350

// ---- declarations for the functions moved from s00b5b540 and the one-string slices s00b5c060..s00b5c970 ----
extern char D_016870e4[], D_016870f0[];
extern "C" char g_156a118[];
extern "C" unsigned int g_1461810[12];   // 0x01461810: the twelve message ids registered by 0x00b5bf80
extern "C" void* FUN_0067dcc0();                      // 0x0067dcc0 message server
extern "C" void  FUN_00586800(void*, int);
extern "C" void  FUN_005724e0(void*, int);
extern "C" void  FUN_00d3bd70(void*);
extern "C" void  RegisterAppMode_cGameEditModeStrategy(void*);
extern "C" void  RegisterAppMode_SPcTribeModeStrategy(void*);
extern "C" void  FUN_00cfa320(void*);
extern "C" void  FUN_00fddb40(void*);
extern "C" void  RegisterAppMode_cCellMode(void*);
__declspec(noinline) void FUN_00b5d3f0(int*);                              // 0x00b5d3f0, defined below
void FUN_00b6a530();
void FUN_00c103f0();
void FUN_00d1f2a0();
extern "C" void  FUN_00ec40b0();
extern "C" void  FUN_00b13b20();
namespace SP { class cUIBanningContent { public: static int GetBanMode(int* pKey); }; }   // 0x00dd18d0
namespace SP { extern "C" void* CreatureModeStrategy(); }   // 0x00d38840
namespace SP { extern "C" void* CivModeStrategy(); }        // 0x00cf74c0
extern "C" void* AppModeSpace();                      // space strategy
extern "C" void* FUN_0067de90();                      // telemetry
extern "C" void  FUN_00b5c990();
extern "C" void  FUN_00b5ca50();
extern "C" bool  FUN_00b5ca70();
extern "C" bool  FUN_00b5cb20(int);
extern "C" bool  FUN_00b5cb60(int, int*);
extern "C" bool  FUN_00b5cb80(int, int*);
extern "C" bool  FUN_00b5cba0(int, int*);
extern "C" bool  FUN_00b5cbc0(int, int*);
extern "C" bool  FUN_00b5cbe0(int, int*);
extern "C" bool  FUN_00b5cc00(int, int*);
extern "C" int __cdecl FUN_00b5c9d0(int a4);
extern "C" void  FUN_00b5cc80();
namespace SP { struct LaunchModeOps { int GetLaunchSelectedIndex(); }; } using ::SP::LaunchModeOps;          // 0x00574570
struct ModeState { char pad0[0xd0]; int mState; };
extern LaunchModeOps* g_15e4ef0;                       // 0x015e4ef0 active UI root object

// @ 0x00b5b9b0
struct cGonzagoSubsystem {
    void** vt0;         // +0x00
    void** vt4;         // +0x04
    int    m08;         // +0x08
    cGonzagoSubsystem();                // 0x00b5b960
    ~cGonzagoSubsystem();               // 0x00b5b9a0
    void* ScalarDeletingDtor(char);
};
void* cGonzagoSubsystem::ScalarDeletingDtor(char flags)
{
    void* self = this;
    vt0 = (void**)&g_vt0dummy;
    vt4 = (void**)&kRefCountBaseVtbl;
    if (flags & 1) operator delete[](this);
    return self;
}

extern "C" int g_1686aec;
// the simulator service slots (SPGonzagoSystem.cpp) hold one object pointer each
static __forceinline void SetServiceSlot(char* slot, const void* object) { *(const void**)slot = object; }
extern char D_01686ae8[];
extern char D_01686ae4[];
extern char D_01686ae0[];
extern char D_01686adc[];
extern char D_01686ad8[];
extern char D_01686ad4[];
extern char D_01686ad0[];
extern char D_01686acc[];
extern char D_01686ac8[];
extern char D_01686ac4[];
extern char D_01686ac0[];
extern char D_01686abc[];
extern char D_01686ab8[];
extern char D_01686ab4[];
extern char D_01686ab0[];
extern char D_01686aac[];
extern char D_01686aa8[];
extern char D_01686aa4[];
extern char D_01686aa0[];
extern char D_01686a9c[];
extern char D_01686a98[];
extern char D_01686a94[];
extern char D_01686a90[];
extern char D_01686a8c[];
extern char D_01686a88[];
extern char D_01686a84[];
extern char D_01686a80[];
extern char D_01686a7c[];
extern char D_01686a78[];
extern char D_01686a74[];
extern char D_01686a70[];
extern char D_01686a6c[];
extern char D_01686a68[];
extern char D_01686a64[];
extern char D_01686a60[];
extern char D_01686a5c[];
extern char D_01686a58[];
extern char D_01686a54[];
extern char D_01686a50[];
extern char D_01686a4c[];
extern char D_01686a48[];
extern char D_01686a44[];
extern char D_01686a40[];
extern char D_01686a3c[];
extern char D_01686a38[];
extern char D_01686a34[];
extern char D_01686a30[];
// ---------------------------------------------------------------------------
// 0x00b5ba30 — refresh the simulator container slots.  With a non-zero
// argument the two global resource keys are rebuilt first (planet key from
// the universe context, avatar species key from the species manager); the
// rest republishes every subsystem's ISimulatorStrategy sub-object.
// ---------------------------------------------------------------------------
struct Key3_s00b5ba30
{
    int x, y, z;
    Key3_s00b5ba30() {}
    Key3_s00b5ba30(int a, int b, int c) : x(a), y(b), z(c) {}
};

struct cSpeciesProfile_s00b5ba30
{
    char mPad000[0x504];
    int  mAvatarKeyX;    // +0x504
    int  mAvatarKeyY;    // +0x508
    int  mAvatarKeyZ;    // +0x50c
};



struct cSimulatorSubSystems_s00b5ba30
{
    void* mp00;                          // +0x00
    void* mpGameViewManager;             // +0x04
    void* mp08;                          // +0x08
    void* mp0c;                          // +0x0c
    void* mpGameInputManager;            // +0x10
    void* mpAStar;                       // +0x14
    void* mpGameBehaviorManager;         // +0x18
    void* mpBundleManager;               // +0x1c
    void* mpGameNounManager;             // +0x20
    void* mpStarManager;                 // +0x24
    void* mpGonzagoPhysics;              // +0x28
    void* mpGameModeManager;             // +0x2c
    void* mpSimTicker;                   // +0x30
    void* mpGamePersistenceManager;      // +0x34
    void* mpPlanetModel;                 // +0x38
    void* mpPlanetImpostorManager;       // +0x3c
    void* mpBlobShadowManager;           // +0x40
    void* mpGameTimeManager;             // +0x44
    void* mpToolManager;                 // +0x48
    void* mpCheatObjectManager;          // +0x4c
    void* mpGamePlantManager;            // +0x50
    void* mpObstacleManager;             // +0x54
    void* mpSpaceGfx;                    // +0x58
    void* mpLivingUniverse;              // +0x5c
    void* mpSpaceTrading;                // +0x60
    void* mpUIEventLog;                  // +0x64
    void* mpUITimeline;                  // +0x68
    void* mpPlantSpeciesManager;         // +0x6c
    void* mpTerraformingManager;         // +0x70
    void* mpFruitManager;                // +0x74
    void* mpAnimalSpeciesManager;        // +0x78
    void* mpCastingManager;              // +0x7c
    void* mpCommGraphicsManager;         // +0x80
    void* mpCommManager;                 // +0x84
    void* mpEventLogCommManager;         // +0x88
    void* mpSpeciesRelationshipManager;  // +0x8c
    void* mpCinematicManager;            // +0x90
    void* mpVignetteManager;             // +0x94
    void* mpNPCCityMusicManager;         // +0x98
    void* mpUIMissionLogManager;         // +0x9c
    void* mpUIMissionCardPanel;          // +0xa0
    void* mpUIAssetDiscoveryManager;     // +0xa4
    void* mpNanoDroneManager;            // +0xa8
    void* mpScenarioVehicleTicker;       // +0xac
};


static Key3_s00b5ba30* const        g_planetKey        = (Key3_s00b5ba30*)D_016870e4;      // sPlanetKey
static Key3_s00b5ba30* const        g_avatarKey        = (Key3_s00b5ba30*)D_016870f0;      // sAvatarSpecies

// Container slots (data pointers published by the "s*Container" records in
// 0x0131ea90); every value is (subsystem + strategy offset).

// @ 0x00b5ba30
void FUN_00b5ba30(char rebuildKeys)
{
    if (rebuildKeys)
    {
        *g_planetKey = Key3_s00b5ba30(0, 0, 0);
        if (GetUniverseContext() == 0)
        {
            Key3_s00b5ba30* pk = ((cPlanetModel_s00b8_d190*)FUN_00b3d350())->GetPlanetKey();
            g_planetKey->x = pk->x;
            g_planetKey->y = pk->y;
            g_planetKey->z = pk->z;
        }

        *g_avatarKey = Key3_s00b5ba30(0, 0, 0);
        const cSpeciesProfile_s00b5ba30* prof =
            (const cSpeciesProfile_s00b5ba30*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
        if (prof)
        {
            g_avatarKey->x = prof->mAvatarKeyX;
            g_avatarKey->y = prof->mAvatarKeyY;
            g_avatarKey->z = prof->mAvatarKeyZ;
        }
    }

    cSimulatorSubSystems_s00b5ba30* s = (cSimulatorSubSystems_s00b5ba30*)FUN_00b3d220();
    g_1686aec        = (int)s->mpGameTimeManager;
    if (s->mpGameViewManager) SetServiceSlot(D_01686ae8, (char*)s->mpGameViewManager + 8); else SetServiceSlot(D_01686ae8, 0);
    if (s->mpPlanetModel) SetServiceSlot(D_01686ae4, (char*)s->mpPlanetModel + 4); else SetServiceSlot(D_01686ae4, 0);
    SetServiceSlot(D_01686ae0, s->mpAnimalSpeciesManager);
    if (s->mpFruitManager) SetServiceSlot(D_01686adc, (char*)s->mpFruitManager + 4); else SetServiceSlot(D_01686adc, 0);
    if (s->mpObstacleManager) SetServiceSlot(D_01686ad8, (char*)s->mpObstacleManager + 4); else SetServiceSlot(D_01686ad8, 0);
    SetServiceSlot(D_01686ad4, s->mpPlantSpeciesManager);
    if (s->mpGameInputManager) SetServiceSlot(D_01686ad0, (char*)s->mpGameInputManager + 0xc); else SetServiceSlot(D_01686ad0, 0);
    if (s->mpAStar) SetServiceSlot(D_01686acc, (char*)s->mpAStar + 4); else SetServiceSlot(D_01686acc, 0);
    if (s->mpGameBehaviorManager) SetServiceSlot(D_01686ac8, (char*)s->mpGameBehaviorManager + 4); else SetServiceSlot(D_01686ac8, 0);
    if (s->mpGameNounManager) SetServiceSlot(D_01686ac4, (char*)s->mpGameNounManager + 4); else SetServiceSlot(D_01686ac4, 0);
    SetServiceSlot(D_01686ac0, s->mpBundleManager);
    SetServiceSlot(D_01686abc, s->mpStarManager);
    if (s->mpGonzagoPhysics) SetServiceSlot(D_01686ab8, (char*)s->mpGonzagoPhysics + 4); else SetServiceSlot(D_01686ab8, 0);
    SetServiceSlot(D_01686ab4, s->mpGameModeManager);
    SetServiceSlot(D_01686ab0, s->mpSimTicker);
    if (s->mpGamePersistenceManager) SetServiceSlot(D_01686aac, (char*)s->mpGamePersistenceManager + 4); else SetServiceSlot(D_01686aac, 0);
    SetServiceSlot(D_01686aa8, s->mpToolManager);
    if (s->mpCheatObjectManager) SetServiceSlot(D_01686aa4, (char*)s->mpCheatObjectManager + 4); else SetServiceSlot(D_01686aa4, 0);
    SetServiceSlot(D_01686aa0, s->mpTerraformingManager);
    if (s->mpGamePlantManager) SetServiceSlot(D_01686a9c, (char*)s->mpGamePlantManager + 4); else SetServiceSlot(D_01686a9c, 0);
    SetServiceSlot(D_01686a98, s->mpSpaceGfx);
    SetServiceSlot(D_01686a94, s->mpCommGraphicsManager);
    SetServiceSlot(D_01686a90, s->mpCommManager);
    SetServiceSlot(D_01686a8c, s->mpLivingUniverse);
    SetServiceSlot(D_01686a88, s->mpSpaceTrading);
    if (s->mpUIEventLog) SetServiceSlot(D_01686a84, (char*)s->mpUIEventLog + 4); else SetServiceSlot(D_01686a84, 0);
    if (s->mpUIMissionLogManager) SetServiceSlot(D_01686a80, (char*)s->mpUIMissionLogManager + 4); else SetServiceSlot(D_01686a80, 0);
    if (s->mpUITimeline) SetServiceSlot(D_01686a7c, (char*)s->mpUITimeline + 8); else SetServiceSlot(D_01686a7c, 0);
    SetServiceSlot(D_01686a78, s->mpCastingManager);
    if (s->mpSpeciesRelationshipManager) SetServiceSlot(D_01686a74, (char*)s->mpSpeciesRelationshipManager + 4); else SetServiceSlot(D_01686a74, 0);
    if (s->mpPlanetImpostorManager) SetServiceSlot(D_01686a70, (char*)s->mpPlanetImpostorManager + 4); else SetServiceSlot(D_01686a70, 0);
    SetServiceSlot(D_01686a6c, s->mpBlobShadowManager);
    if (s->mpCinematicManager) SetServiceSlot(D_01686a68, (char*)s->mpCinematicManager + 4); else SetServiceSlot(D_01686a68, 0);
    SetServiceSlot(D_01686a64, s->mpEventLogCommManager);
    SetServiceSlot(D_01686a60, s->mpVignetteManager);
    SetServiceSlot(D_01686a5c, s->mpNPCCityMusicManager);
    SetServiceSlot(D_01686a58, s->mpUIAssetDiscoveryManager);
    SetServiceSlot(D_01686a54, s->mpUIMissionCardPanel);
    SetServiceSlot(D_01686a50, s->mpNanoDroneManager);
    SetServiceSlot(D_01686a4c, s->mpScenarioVehicleTicker);

    void* p;
    p = SP::GetEditMode();
    if (p) SetServiceSlot(D_01686a48, (char*)p + 8); else SetServiceSlot(D_01686a48, 0);
    p = SP::CreatureModeStrategy();
    if (p) SetServiceSlot(D_01686a44, (char*)p + 8); else SetServiceSlot(D_01686a44, 0);
    p = SP::TribeModeStrategy();
    if (p) SetServiceSlot(D_01686a40, (char*)p + 0xc); else SetServiceSlot(D_01686a40, 0);
    p = SP::CivModeStrategy();
    if (p) SetServiceSlot(D_01686a3c, (char*)p + 4); else SetServiceSlot(D_01686a3c, 0);
    p = AppModeSpace();
    if (p) SetServiceSlot(D_01686a38, (char*)p + 8); else SetServiceSlot(D_01686a38, 0);
    SetServiceSlot(D_01686a34, FUN_0067de90());
    SetServiceSlot(D_01686a30, g_15e4ef0);
}


extern SP::cDataSerializerGeneric gGonzagoSerializerList[];   // 0x0156a118
struct S5be10 { void f(void* stream); };
// @ 0x00b5be10
void S5be10::f(void* stream)
{
    FUN_00b5ba30(1);
    SP::cVarListSerializer ser(this, gGonzagoSerializerList, 0x1a80d26);
    ser.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// 0x00b5be60 — read the planet/avatar keys out of a variable list and push
// them into the species manager + planet model.  __thiscall, one stack arg.
struct S5be60
{
    char f(void* stream);
};

// @ 0x00b5be60
char S5be60::f(void* stream)
{
    FUN_00b5ba30(0);

    SP::cVarListSerializer ser(this, gGonzagoSerializerList, 0x1a80d26);
    char ok = ser.Serialize(*(SP::cIObjectDatabaseIStream*)stream);

    if (ok)
    {
        SP::cSPEditorSpeciesManager_s004d_f2d0* mgr = (SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance();

        if (!mgr->GetProfile(*(const EA::ResourceMan::Key*)g_avatarKey))
        {
            Key3_s00b5ba30 key = Key3_s00b5ba30(0, 0, 0);
            if (mgr->GetDefaultReplacementKey(*(const EA::ResourceMan::Key*)g_avatarKey, (EA::ResourceMan::Key&)key))
            {
                int kx = key.x, ky = key.y, kz = key.z;
                g_avatarKey->x = kx;
                g_avatarKey->y = ky;
                g_avatarKey->z = kz;
            }
        }

        mgr->SetAvatarSpecies(*(const EA::ResourceMan::Key*)g_avatarKey);

        if (g_planetKey->y)
            ((cPlanetModel_s00b8_d190*)FUN_00b3d350())->SetPlanetKey((unsigned int)g_planetKey, 0, 1);
    }
    return ok;
}

struct S5bf30
{
    char pad_00[0x48];
    void* ms;       // +0x48
    void* owner;    // +0x4c
    int   vt;       // +0x50
    int   m54;      // +0x54
    int   m58;      // +0x58

    bool f();
};
// @ 0x00b5bf30
bool S5bf30::f()
{
    void* self = this;
    void* ms = FUN_0067dcc0();
    void** p = (void**)((char*)self + 0x48);
    p[0] = ms;
    p[1] = self;
    *(int*)(p + 2) = (int)&g_vt0dummy;
    *(int*)(p + 3) = 1;
    *(int*)(p + 4) = 0;
    if (ms && self)
        ((void(__thiscall*)(void*, void*, unsigned))g_vfn(ms, 0x24))(ms, self, 0xf52feda1);
    FUN_00ec40b0();
    return true;
}

extern "C" unsigned int g_1461810[12];   // 0x01461810: the twelve message ids registered below
struct IMessageServer_5bf80
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void AddHandler(void* handler, unsigned int message);       // +0x24
};
struct ICheatManager_5bf80
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void AddCheat(int id, void* fn);                            // +0x20
};
struct IApp_5bf80
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual ICheatManager_5bf80* GetCheatManager();                     // +0x50
};
struct MessageRegistration_5bf80
{
    IMessageServer_5bf80* mpServer;  // +0x00
    void*         mpHandler;         // +0x04
    unsigned int* mpMessages;        // +0x08
    int           mMessageCount;     // +0x0c
    int           m10;               // +0x10
};
struct S5bf80
{
    char pad_00[0x34];
    MessageRegistration_5bf80 mReg;  // +0x34

    bool Initialize();
};
// @ 0x00b5bf80
bool S5bf80::Initialize()
{
    void* self = this;
    IMessageServer_5bf80* ms = (IMessageServer_5bf80*)FUN_0067dcc0();
    MessageRegistration_5bf80* reg = &mReg;
    reg->mpServer = ms;
    reg->mpHandler = self;
    reg->mpMessages = g_1461810;
    reg->mMessageCount = 0xc;
    reg->m10 = 0;
    if (ms && self)
        for (unsigned i = 0; i < 0xc; i++)
            ms->AddHandler(self, g_1461810[i]);
    ((IApp_5bf80*)SP::App())->GetCheatManager()->AddCheat(0xebb802, (void*)&FUN_00b13b20);
    FUN_00b6a530();
    FUN_00c103f0();
    FUN_00d1f2a0();
    return true;
}

// @ 0x00b5c060
const char* __stdcall FUN_00b5c060(int) { return "cTimeOfDay"; }

// @ 0x00b5c0d0
const char* __stdcall FUN_00b5c0d0(int) { return "cNpcTribeController"; }

// @ 0x00b5c140
const char* __stdcall FUN_00b5c140(int) { return "cTribePlanner"; }

// @ 0x00b5c1b0
const char* __stdcall FUN_00b5c1b0(int) { return "cCitySimulator"; }

// @ 0x00b5c220
const char* __stdcall FUN_00b5c220(int) { return "cCombatSimulator"; }

// @ 0x00b5c290
const char* __stdcall FUN_00b5c290(int) { return "cPosseSimulator"; }

// @ 0x00b5c300
const char* __stdcall FUN_00b5c300(int) { return "cSimulatorSpaceGame"; }

// @ 0x00b5c370
const char* __stdcall FUN_00b5c370(int) { return "cSimPlanetHighLOD"; }

// @ 0x00b5c3e0
const char* __stdcall FUN_00b5c3e0(int) { return "cVehicleTicker"; }

// @ 0x00b5c450
const char* __stdcall FUN_00b5c450(int) { return "cBadgeManager"; }

// @ 0x00b5c4c0
const char* __stdcall FUN_00b5c4c0(int) { return "cMissionManager"; }

// @ 0x00b5c530
const char* __stdcall FUN_00b5c530(int) { return "cCreatureMissionManager"; }

// @ 0x00b5c5a0
const char* __stdcall FUN_00b5c5a0(int) { return "cTribeMissionManager"; }

// @ 0x00b5c610
const char* __stdcall FUN_00b5c610(int) { return "cCivMissionManager"; }

// @ 0x00b5c680
const char* __stdcall FUN_00b5c680(int) { return "cSimulatorUniverse"; }

// @ 0x00b5c6f0
const char* __stdcall FUN_00b5c6f0(int) { return "cSimulatorPlayerUFO"; }

// @ 0x00b5c760
const char* __stdcall FUN_00b5c760(int) { return "cSimulatorWalkAround"; }

// @ 0x00b5c7d0
const char* __stdcall FUN_00b5c7d0(int) { return "cDramaManager"; }

// @ 0x00b5c830
const char* __stdcall FUN_00b5c830(int) { return "cPlayerCityMusic"; }

// @ 0x00b5c890
const char* __stdcall FUN_00b5c890(int) { return "cNPCCityMusic"; }

// @ 0x00b5c900
const char* __stdcall FUN_00b5c900(int) { return "cEmpireGrowthSim"; }

// @ 0x00b5c970
const char* __stdcall FUN_00b5c970(int) { return "cRelationshipManager"; }


// @ 0x00b5c990
void FUN_00b5c990()
{
    void* a = SP::App();
    RegisterAppMode_cGameEditModeStrategy(a);
    FUN_00d3bd70(a);
    RegisterAppMode_SPcTribeModeStrategy(a);
    FUN_00cfa320(a);
    FUN_00fddb40(a);
    RegisterAppMode_cCellMode(a);
    FUN_00b5d3f0((int*)a);
}

extern "C" void __cdecl FUN_00dbdba1(...);
extern "C" unsigned char g_01654bff[];
extern "C" unsigned char g_01654c02[];
extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_01654c06[];
extern "C" unsigned char g_01654c08[];
extern "C" char g_1654c10;
extern "C" unsigned char g_01654c11[];

// @ 0x00b5c9d0
int __cdecl FUN_00b5c9d0(int a4)
{
    int t12;
    int t1001;
    int t1002;
    int t1003;
    int il2c_f1;
    t12 = (int)((int)(a4));
    do {
        il2c_f1 = 0;
        if ((unsigned int)(t12) <= (unsigned int)((int)&g_1654c10)) {
            if (t12 == (int)&g_1654c10) {
                break;
            }
            if ((unsigned int)(t12) <= (unsigned int)((int)g_01654c06)) {
                if ((unsigned int)(t12) >= (unsigned int)((int)g_01654c04)) {
                    break;
                }
                if (t12 != (int)14408609) {
                    if ((unsigned int)(t12) > (unsigned int)((int)g_01654bff)) {
                        if ((unsigned int)(t12) <= (unsigned int)((int)g_01654c02)) {
                            break;
                        }
                        t1001 = (int)((int)(-1));
                        return (int)(t1001);
                    }
                } else {
                    t1002 = (int)((int)&FUN_00dbdba1);
                    return (int)(t1002);
                }
            } else if (t12 == (int)g_01654c08) {
                break;
            }
        } else {
            if (t12 == (int)46977490) {
                break;
            }
            if (t12 == (int)(-1994983123)) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                if (t12 == (int)(-2)) {
                    break;
                }
            }
        }
        if (il2c_f1 == 0) {
            t1003 = (int)((int)(-1));
            return (int)(t1003);
        }
        t12 = (int)((int)g_01654c11);
    } while (0);
    return (int)(t12);
}

// @ 0x00b5ca50
void FUN_00b5ca50()
{
    void* p = SP::CheatObjectManager();
    ((void(__thiscall*)(void*))g_vfn(p, 0x28))(p);
}

// shared by 0x00b5ca70: the mode test and the step to the mode it runs under
static inline bool IsSpaceMode(int mode)
{
    switch (mode)
    {
    case 0x1654c00:
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04:
    case 0x1654c05:
        return true;
    case 0x1654c10:
        return (*(ModeState**)&gpGlobalUI)->mState == 2;
    }
    return false;
}

static inline int ParentMode(int mode)
{
    switch (mode)
    {
    case 0xdbdba1:
        return g_15e4ef0->GetLaunchSelectedIndex();
    case 0x1654c10:
        if ((*(ModeState**)&gpGlobalUI)->mState == 2) return 0x1654c05;
        break;
    }
    return -1;
}

// @ 0x00b5ca70
bool FUN_00b5ca70()
{
    bool result = false;
    int m = SP::GetCurrentGameMode();
    while (m != -1)
    {
        if (IsSpaceMode(m)) { result = true; break; }
        m = ParentMode(m);
    }
    return result;
}

// @ 0x00b5cb20
bool FUN_00b5cb20(int p)
{
    bool ok = true;
    if (!(char)SP::cUIBanningContent::GetBanMode((int*)p)) ok = false;
    else if (SP::GetCurrentGameMode() == 0xdbdba1 && FUN_00b5ca70()) ok = false;
    return ok;
}


// @ 0x00b5cb60
bool FUN_00b5cb60(int a, int* p)
{
    void* obj = (void*)*p;
    ((void(__thiscall*)(void*, int))g_vfn(obj, 0x2c))(obj, a);
    return true;
}

// @ 0x00b5cb80
bool FUN_00b5cb80(int a, int* p)
{
    void* obj = (void*)*p;
    ((void(__thiscall*)(void*, int))g_vfn(obj, 0x28))(obj, a);
    return true;
}

// @ 0x00b5cba0
bool FUN_00b5cba0(int a, int* p)
{
    void* obj = (void*)*p;
    ((void(__thiscall*)(void*, int))g_vfn((char*)obj + 8, 0x14))((char*)obj + 8, a);
    return true;
}

// @ 0x00b5cbc0
bool FUN_00b5cbc0(int a, int* p)
{
    void* obj = (void*)*p;
    ((void(__thiscall*)(void*, int))g_vfn((char*)obj + 8, 0x10))((char*)obj + 8, a);
    return true;
}

// @ 0x00b5cbe0
bool FUN_00b5cbe0(int a, int* p)
{
    void* obj = (void*)*p;
    ((void(__thiscall*)(void*, int))FUN_00586800)(obj, a);
    return true;
}

// @ 0x00b5cc00
bool FUN_00b5cc00(int a, int* p)
{
    void* obj = (void*)*p;
    ((void(__thiscall*)(void*, int))FUN_005724e0)(obj, a);
    return true;
}

struct PauseBits5cc80 { unsigned v; };
namespace ns00b318d0 { struct cGameTimeManager_s00b318d0 { void UpdateTimeAtStartOfFrame(); void RegisterDefaultPauseGates(); }; } using ::ns00b318d0::cGameTimeManager_s00b318d0;
struct GameTimeMgr5cc80
{
    void SetSerializer();                                                       // 0x00c2e4e0
    void RegisterPauseGate(unsigned id, PauseBits5cc80 bits, const char* name); // 0x00b32190
};

// @ 0x00b5cc80
void FUN_00b5cc80()
{
    GameTimeMgr5cc80* gt = (GameTimeMgr5cc80*)(void*)SP::GameTimeManager();
    PauseBits5cc80 b3 = {3};
    PauseBits5cc80 b1 = {1};
    gt->SetSerializer();
    gt->RegisterPauseGate(0x600c4ae, b3, "cinematicAll");
    gt->RegisterPauseGate(0x4bf38a5, b1, "cinematic");
    gt->RegisterPauseGate(0x64beb65, b1, "tutorial");
    gt->RegisterPauseGate(0x4bf38a6, b1, "editor");
    gt->RegisterPauseGate(0x4d02e35, b3, "comm screen");
    gt->RegisterPauseGate(0x7e9e4b7, b1, "adventure dialog");
    ((cGameTimeManager_s00b318d0*)gt)->RegisterDefaultPauseGates();
}

struct S5cd90 { void f(int); };
// @ 0x00b5cd90
void S5cd90::f(int param)
{
    char* self = (char*)this;
    unsigned n = (unsigned)((*(char**)(self + 0x60) - *(char**)(self + 0x5c)) >> 2);
    for (unsigned i = 0; i < n; ++i)
    {
        void* e = ((void**)*(void**)(self + 0x5c))[i];
        ((void(__thiscall*)(void*, int))g_vfn(e, 0x30))(e, param);
    }
}

struct IMode_5cde0
{
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(unsigned id); // +0x0c
};
struct IModeMgr_5cde0
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void SetMode(int p);       // +0x34
    virtual IMode_5cde0* GetMode();    // +0x38
};
struct IApp_5cde0
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual IModeMgr_5cde0* GetModeMgr(); // +0x50
};
struct cSelf_s00fd_cd40 { bool f(int p); };
// @ 0x00b5cde0
bool cSelf_s00fd_cd40::f(int p)
{
    bool ret = false;
    ((IApp_5cde0*)SP::App())->GetModeMgr()->SetMode(p);
    void* r = FUN_00b3d220();
    if (r)
    {
        IMode_5cde0* s = ((IApp_5cde0*)SP::App())->GetModeMgr()->GetMode();
        void* v = s ? s->Cast(0x11966ed) : 0;
        ret = (v != 0);
        *(void**)((char*)r + 0xc) = v;
    }
    return ret;
}


struct cTimeScaler_s00b5ce70     { void FUN_00ea53b0(float scale); };   // 0x00ea53b0
struct cEventLogObj_s00b5ce70    { void FUN_00dd8d80(int value); };     // 0x00dd8d80
struct CAStar    { int run(unsigned int limit); };               // 0x00ac68e0
struct cSpaceGfxObj_s00b5ce70    { void FUN_00c2e4e0(); };              // 0x00c2e4e0

struct CAchievementsController_s00b5ce70
{
    void AutoTest(unsigned id, int value);                    // 0x00676e90
};


static unsigned char* const g_p1686af2 = (unsigned char*)g_1686af2;
static unsigned char* const g_p1686af3 = (unsigned char*)g_1686af3;
static unsigned char* const g_p1686af4 = (unsigned char*)g_1686af4;
static unsigned char* const g_p156b5d0 = (unsigned char*)g_156b5d0;
static unsigned char* const g_p1569d48 = (unsigned char*)g_1569d48;

struct cGonzagoSimulatorFrame_s00b5ce70
{
    void* mpVt0;             // +0x00
    void* mpVt4;             // +0x04
    void* mp08;              // +0x08
    char   mb0c;             // +0x0c
    char   mbActive;         // +0x0d
    char   mb0e;             // +0x0e
    char   mPad0f;           // +0x0f
    float  mfFrameTime;      // +0x10
    float  mfBlendedTime;    // +0x14
    int    mPad18;           // +0x18
    void*  mpTimeScaler;     // +0x1c

    void Update(unsigned dt);
};

// @ 0x00b5ce70
void cGonzagoSimulatorFrame_s00b5ce70::Update(unsigned dt)
{
    if (!mbActive)
        return;

    if (mpTimeScaler)
        ((cTimeScaler_s00b5ce70*)mpTimeScaler)->FUN_00ea53b0((float)dt * 0.001f);

    switch (SP::GetCurrentGameMode())
    {
    case 0x1654c00:
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04:
    case 0x1654c05:
        ((CAchievementsController_s00b5ce70*)SP::Achievements::GetController_00675250())->AutoTest(0x54cf0c2c, (int)dt);
        ((CAchievementsController_s00b5ce70*)SP::Achievements::GetController_00675250())->AutoTest(0x257c7f6, (int)dt);
        break;
    case 0xdbdba1:
        ((CAchievementsController_s00b5ce70*)SP::Achievements::GetController_00675250())->AutoTest(0xbaebb1d6, (int)dt);
        break;
    }

    if (SP::GetCurrentGameMode() == 0x1654c00)
        return;

    EA::Stopwatch sw(0, false);
    sw.Start();

    ((cEventLogObj_s00b5ce70*)SP::EventLog())->FUN_00dd8d80(0);

    if (GetUniverseContext() == 0)
        ((CAStar*)SP::GamePathManager())->run(2);

    unsigned char flag = *g_p1686af3;
    if (*g_p1686af2 || flag)
        FUN_00b3d350()->FUN_010829f0(flag);

    char tick = *g_p1569d48;
    if (*g_p156b5d0 || (*g_p156b5d0 = 1, !tick))
        *g_p156b5d0 = tick;

    if (*g_p1686af4)
        ((cSpaceGfxObj_s00b5ce70*)SP::GamePathManager())->FUN_00c2e4e0();

    long long elapsed = sw.GetElapsedTimeCycles();
    float frame = ((float)elapsed * sw.mfStopwatchCyclesToUnitsCoefficient) * 0.001f;
    mfFrameTime = frame;
    float blended = mfBlendedTime * 0.9f;
    mfBlendedTime = blended + frame * 0.1f;
}

// ---- migrated s00b5cfe0 declarations ----
extern "C" int   atexit(void (*)(void));
void f_013c29f0();   // 0x013c29f0
struct List { void clear_0060c4a0(); };                          // 0x0060c4a0
extern unsigned g_168710c;
extern int g_16870fc, g_1687100, g_1687104;
namespace EA { namespace Swarm { class cIEffectsManager; } namespace Messaging { class Server; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }   // 0x0067ddd0
namespace SP { EA::Messaging::Server* MessageServer(); }           // 0x0067dcc0
extern "C" void* FUN_67cab0();
namespace SP { extern "C" void* OnlineSystem(); }                  // 0x0067de90
extern "C" void* SP_GetGameTerrainCursor();
extern "C" void* FUN_bc8000();
extern "C" void  FUN_b335d0(unsigned, unsigned);
extern "C" void* FUN_91ba90(void*, void*, const char*);
namespace EA { eastl::string8* ConvertToString8(eastl::string8* out, const eastl::string16& s); }   // 0x0093c570
struct BasicString { BasicString* assign(const char* first, const char* last); };   // 0x00454cb0
extern "C" bool  IsMouseButtonDown(unsigned code) throw(...);
extern "C" float g_1686b00, g_1686b04, g_1686b08;
bool  __fastcall GetEditorName_5805e0(void*, void*, void*);
void  __fastcall SetAvatarSpecies_4df310(void*, void*, void*);
void* __fastcall FlushTelemetry_7ebce0(void*, void*, unsigned);
bool  __fastcall FindLocal_801bb0(void*, void*, unsigned);
void* __fastcall HashtableFind_645ed0(void*, void*, void*, const int*);
void  __fastcall FUN_c15fd0(void*, void*, void*, void*, void*);

struct cGonzagoMode
{
    void** vt0;         // +0x00
    void** vt4;         // +0x04
    int    m08;         // +0x08
    char   b0c, b0d, b0e;// +0x0c..+0x0e
    char   pad_0f[1];
    float  f10, f14;    // +0x10,+0x14
    int    m18, m1c;    // +0x18,+0x1c
    void*  listHead;    // +0x20
    void*  listTail;    // +0x24
    char   pad_28[4];
    char   b2c;         // +0x2c
    char   pad_2d[3];
    int    m30, m34, m38, m3c, m40, m44, m48, m4c;
    int    m50, m54, m58;
    union { int m5c; void** vecBegin; };
    union { int m60; void** vecEnd;   };
    int    m64;                          // +0x64

    cGonzagoMode();                         // @ 0x00b5df90
    ~cGonzagoMode();                        // @ 0x00b5d7c0
    bool  FUN_00b5d510(int);                // @ 0x00b5d510
    void  FUN_00b5cfe0(unsigned);           // @ 0x00b5cfe0
    void  FUN_00b5d130(unsigned);           // @ 0x00b5d130
    void  FUN_00b5d430(int);                // @ 0x00b5d430
    bool  FUN_00b5d540();                   // @ 0x00b5d540
    void  FUN_00b5da50(void*, char);        // @ 0x00b5da50
    bool  FUN_00b5db40(int);                // @ 0x00b5db40
    void  FUN_00b5db90();                   // @ 0x00b5db90
    void  FUN_00b5dbb0(unsigned, unsigned); // @ 0x00b5dbb0
};

// ---- 0x00b5cfe0: machine-shaped lifted source (byte-exact) ----
extern "C" void __cdecl FUN_011966ed(...);
struct il2c_vc0_b5cfe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1_b5cfe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual int s14();
};
struct il2c_vc2_b5cfe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc3_b5cfe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual int s7();
};
struct il2c_vc4_b5cfe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual int s14(int, int);
};
extern "C" int __cdecl FUN_0067dd50(...);
struct C_00b0f930_b5cfe0 { void FUN_00b0f930(unsigned int); };
struct C_00b148c0_b5cfe0 { int FUN_00b148c0(float, float, float, float); };

// @ 0x00b5cfe0
extern "C" void __fastcall FUN_00b5cfe0(char* self, int edx_unused, int a4)
{
    int t1005, t1006, t1009, t1018, v_l12, t1021, t1025, t1027, t1031, t1068;
    int t1037, t1041, t1045, t1047, t1050, t1053, t1054, t1055, t1057, t1059;
    int t1060, t1061, t1063, t1064, t1069, t1070, t1075, t1078, t1079, t1080, t1081;
    int t1082, t1083, t1084, t1080_dummy;
    float t1052, t1056, t1065, t1066, t1067;
    int v_l8[2];
    t1005 = (int)((int)(self));
    t1006 = (int)SP::GameTimeManager();
    t1009 = (int)(t1006);
    ((cGameTimeManager_s00b318d0*)(t1009))->UpdateTimeAtStartOfFrame();
    t1018 = (int)((SP::cGameTimeManager*)((int)SP::GameTimeManager()))->CeilScaledTime((unsigned int)((int)(a4)));
    v_l12 = (int)(t1018);
    t1021 = (int)SP::App();
    t1025 = (int)(t1021);
    t1027 = (int)((il2c_vc0_b5cfe0*)(t1025))->s20();
    t1031 = (int)(t1027);
    t1068 = (int)((il2c_vc1_b5cfe0*)(t1031))->s14();
    if (t1068 != (int)0) {
        t1037 = (int)(t1068);
        t1068 = (int)((il2c_vc2_b5cfe0*)(t1037))->s3((int)((int)&FUN_011966ed));
        if (t1068 != (int)0) {
            t1041 = (int)FUN_0067dd50();
            t1045 = (int)(t1041);
            t1047 = (int)((il2c_vc3_b5cfe0*)(t1045))->s7();
            t1050 = (int)(*(int*)((char*)(t1047) + 8));
            t1052 = (float)0;
            t1053 = (int)(*(int*)((char*)(t1047) + 12));
            t1054 = (int)(*(int*)((char*)(t1047)));
            t1055 = (int)(*(int*)((char*)(t1047) + 4));
            t1056 = t1052;
            if (t1050 >= (int)0) {
                if (t1050 < t1054) {
                    t1057 = (int)(t1054);
                    t1059 = (int)(t1057 / (int)2);
                    t1060 = (int)(t1059);
                    if (t1050 > t1060) {
                        t1050 = (int)(t1050 - t1054);
                    }
                    if (t1053 >= (int)0) {
                        if (t1053 < t1055) {
                            t1061 = (int)(t1055);
                            t1063 = (int)(t1061 / (int)2);
                            t1064 = (int)(t1063);
                            if (t1053 > t1064) {
                                t1053 = (int)(t1053 - t1055);
                            }
                            t1065 = 0.01f;
                            t1066 = (float)(t1050);
                            t1067 = (float)(t1053);
                            t1052 = t1066 + t1065;
                            t1056 = t1067 + t1065;
                        }
                    }
                }
            }
            t1069 = (int)((int)&v_l8);
            t1070 = (int)(t1068);
            *(float*)&v_l8[0] = t1052;
            (*(float*)&v_l8[1]) = t1056;
            ((C_00b0f930_b5cfe0*)(t1070))->FUN_00b0f930((unsigned int)(t1069));
            t1075 = (int)(t1068);
            t1068 = (int)((C_00b148c0_b5cfe0*)(t1075))->FUN_00b148c0((float)0, (float)0, (float)0, (float)((((unsigned int)(a4)) * 0.001f)));
        }
    }
    t1078 = (int)(*(int*)((char*)(t1005) + 96));
    t1079 = (int)(t1078 - (int)*(int*)((char*)(t1005) + 92));
    t1080 = (int)((int)0);
    t1081 = (int)(t1079 >> (int)2);
    if ((unsigned int)(t1081) > (unsigned int)0) {
        do {
            t1082 = (int)(*(int*)((char*)(t1005) + 92));
            t1083 = (int)(*(int*)((char*)(t1082) + (t1080)*4));
            t1084 = (int)(v_l12);
            t1068 = (int)((il2c_vc4_b5cfe0*)(t1083))->s14((int)((int)(a4)), (int)(t1084));
            t1080 = (int)(t1080 + (int)1);
        } while ((unsigned int)(t1080) < (unsigned int)(t1081));
    }
    return;
}

// @ 0x00b5d3f0
void FUN_00b5d3f0(int* param)
{
    void* p = operator new[](4, "App", 0, 0, 0, 0);
    if (p) *(void**)p = &g_vt2dummy;
    else p = 0;
    ((void(__thiscall*)(void*, void*, void*, const char*))g_vfn(param, 0x20))
        (param, p, (void*)0x1654c08, "LoadGame");
}

// @ 0x00b5d760
void __stdcall FUN_00b5d760(int)
{
    if ((g_168710c & 1) == 0)
    {
        g_168710c |= 1;
        g_16870fc = (int)&gEmptyString16;
        g_1687100 = (int)&gEmptyString16;
        g_1687104 = (int)g_1667bad;
        atexit(f_013c29f0);
    }
}

// @ 0x00b5d7a0
void __stdcall FUN_00b5d7a0(int* p)
{
    p[0] = 0x412402d0;
    p[1] = 0x2f7d0004;
    p[2] = 0xca14de92;
}

// @ 0x00b5d510
bool cGonzagoMode::FUN_00b5d510(int param)
{
    char* head = (char*)this + 0x20;
    char* n = *(char**)head;
    while (n != head)
    {
        if (*(int*)(n + 8) == param) return true;
        n = *(char**)n;
    }
    return false;
}

// @ 0x00b5d7c0 (destructor)
struct cStarRecordVector_s00ae_6970 { void Destroy(); };                    // 0x00ae6970
struct HandlerReg_b5d7c0 { void* mpServer; void* mpHandler; void* mpIds; uint32_t mnCount; int mnFlag; };
struct IRefA_b5d7c0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void Release(); };
struct IRefB_b5d7c0 { virtual void v00(); virtual void v04(); virtual void Release(); };
cGonzagoMode::~cGonzagoMode()
{
    vt0 = (void**)g_1462818;
    vt4 = (void**)g_1462810;
    ((cStarRecordVector_s00ae_6970*)((char*)this + 0x5c))->Destroy();
    HandlerReg_b5d7c0* r = (HandlerReg_b5d7c0*)((char*)this + 0x48);
    if (void* srv = r->mpServer)
    {
        r->mpServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)srv, (EA::Messaging::IHandler *)r->mpHandler, (const unsigned int *)r->mpIds, (unsigned int)((void*)r->mnCount), (int)((void*)r->mnFlag));
    }
    r = (HandlerReg_b5d7c0*)((char*)this + 0x34);
    if (void* srv = r->mpServer)
    {
        r->mpServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)srv, (EA::Messaging::IHandler *)r->mpHandler, (const unsigned int *)r->mpIds, (unsigned int)((void*)r->mnCount), (int)((void*)r->mnFlag));
    }
    ((List*)((char*)this + 0x20))->clear_0060c4a0();
    if (IRefA_b5d7c0* a = *(IRefA_b5d7c0**)((char*)this + 0x1c))
        a->Release();
    if (IRefB_b5d7c0* b = *(IRefB_b5d7c0**)((char*)this + 0x18))
        b->Release();
    vt0 = (void**)g_13eb394;
    _ReadWriteBarrier();
    vt4 = (void**)kRefCountBaseVtbl;
}

// Intrusive list node used by the cGonzagoMode sample/key list at this+0x20 (EASTL layout).
struct cGonzagoNode {
    cGonzagoNode* mpNext;   // +0x00
    cGonzagoNode* mpPrev;   // +0x04
    void*         mpValue;  // +0x08
};

// @ 0x00b5db40
bool cGonzagoMode::FUN_00b5db40(int param)
{    struct NodeIt {
        cGonzagoNode* p;
        NodeIt(cGonzagoNode* n) : p(n) {}
        NodeIt(const NodeIt& o) : p(o.p) {}
    };
    struct ListOps {
        static __forceinline NodeIt erase(NodeIt it) {
            it.p = it.p->mpNext;
            cGonzagoNode* node = it.p->mpPrev;
            node->mpPrev->mpNext = node->mpNext;
            node->mpNext->mpPrev = node->mpPrev;
            void* data = node->mpValue;
            if (data)
                ((void(__thiscall*)(void*))g_vfn(data, 8))(data);
            operator delete[](node);
            return it;
        }
    };
    cGonzagoNode* head = (cGonzagoNode*)((char*)this + 0x20);
    for (NodeIt it(head->mpNext); it.p != head; it.p = it.p->mpNext)
    {
        if (*(int*)&it.p->mpValue == param)
        {
            ListOps::erase(it);
            return true;
        }
    }
    return false;}

// @ 0x00b5db90
void cGonzagoMode::FUN_00b5db90()
{
    char* l = (char*)this + 0x20;
    ((List*)l)->clear_0060c4a0();
    *(void**)l = l;
    *(void**)(l + 4) = l;
}

struct EastlString8_b5d2c0  { char* begin; char* end; char* cap; };
struct EastlString16_b5dbb0 { unsigned short* begin; unsigned short* end; unsigned short* cap; };

// @ 0x00b5d130
struct cPlanetModel_b5d130 { void UpdateMinimap(unsigned t, int a, int b); };   // 0x00b8c330
struct WERef { void FUN_00bc7ac0(unsigned ticks); };                     // 0x00bc7ac0
struct IMode_b5d130 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void Update(unsigned t);                          // +0x34
};
struct ILayer_b5d130 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void Update(unsigned t, unsigned ticks);          // +0x3c
};
void cGonzagoMode::FUN_00b5d130(unsigned t)
{
    unsigned ticks = ((SP::cGameTimeManager*)SP::GameTimeManager())->CeilScaledTime(t);
    ((IMode_b5d130*)this)->Update(t);
    ((cPlanetModel_b5d130*)SP::PlanetModel())->UpdateMinimap(t, 0, 0);

    unsigned n = (unsigned)((*(int*)((char*)this + 0x60) - *(int*)((char*)this + 0x5c)) >> 2);
    for (unsigned i = 0; i < n; ++i)
        (*(ILayer_b5d130***)((char*)this + 0x5c))[i]->Update(t, ticks);
    ((WERef*)FUN_bc8000())->FUN_00bc7ac0(ticks);
}

// base-class pointer adjust: a null instance stays null
static inline void* AdjustBase(void* p, int off) { return p ? (char*)p + off : 0; }

struct GonzagoListInterface_b5da50 {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02();
    virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0a(); virtual void Slot0b();
    virtual void Slot0c(); virtual void Slot0d(); virtual void Slot0e();
    virtual bool Contains(void* value);
};
struct GonzagoValue_b5da50 {
    virtual void Slot0();
    virtual unsigned AddRef();
    virtual unsigned Release();
};
static inline void RetainGonzagoValue(void* value)
{
    if (value) ((GonzagoValue_b5da50*)value)->AddRef();
}
static inline void ReleaseGonzagoValue(void* value)
{
    if (value) ((GonzagoValue_b5da50*)value)->Release();
}
static __forceinline void InsertGonzagoValue(cGonzagoNode* anchor, void* value)
{
    cGonzagoNode* node = (cGonzagoNode*)operator new[](sizeof(cGonzagoNode), (const char*)g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    void** storage = &node->mpValue;
    if (storage) {
        *storage = value;
        RetainGonzagoValue(value);
    }
    node->mpNext = anchor;
    node->mpPrev = anchor->mpPrev;
    anchor->mpPrev->mpNext = node;
    anchor->mpPrev = node;
}

// @ 0x00b5da50
void cGonzagoMode::FUN_00b5da50(void* p, char head)
{
    if (((GonzagoListInterface_b5da50*)this)->Contains(p))
        return;
    if (head) {
        RetainGonzagoValue(p);
        InsertGonzagoValue((cGonzagoNode*)&listHead, p);
        ReleaseGonzagoValue(p);
    } else {
        RetainGonzagoValue(p);
        InsertGonzagoValue((cGonzagoNode*)listHead, p);
        ReleaseGonzagoValue(p);
    }
}

// @ 0x00b5e050
int __fastcall FUN_00b5e050(void* self, void* dummy, const int* key)
{
    typedef void* (__thiscall* FindFn)(void*, void*, const int*);
    typedef void (__thiscall* InsertFn)(void*, void*, void*, const int*);
    int it[2];
    ((FindFn)HashtableFind_645ed0)(self, it, key);

    if (it[0] != *(int*)(*(int*)((char*)self + 4) + *(int*)((char*)self + 8) * 4))
        return it[0] + 4;

    it[0] = *key;
    *(char*)&it[1] = 0;
    *(char*)&key = 0;
    int out[3];
    ((InsertFn)FUN_c15fd0)(self, out, it, key);
    return out[0] + 4;
}

// ---- 0x00b5d870: machine-shaped lifted source (byte-exact) ----
namespace port_00b5d870 {
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern "C" char g_13f09b4[];
extern "C" char kEastlAllocFile[];
extern char gEmptyString[2];
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            ::operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
__declspec(noinline) bool __cdecl operator==(const String& a, const char* p)
{
    const unsigned nLength = strlen(p);
    return nLength == (unsigned)(a.mpEnd - a.mpBegin) && memcmp(a.mpBegin, p, nLength) == 0;
}
struct WideString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    __forceinline WideString()
    {
        mpBegin = (wchar_t*)gEmptyString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    __forceinline ~WideString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            ::operator delete[](mpBegin);
    }
};
struct CommandLine_s00b5d870 {
    int mData[14];
    CommandLine_s00b5d870(int nArgument);                               // 0x0092c210
    ~CommandLine_s00b5d870();                                           // 0x005d7450
    int FindSwitch(const wchar_t* pName, bool bCase, WideString* pValue, int nStart) const;     // 0x0092b300
};
struct Arguments {
    int mData[17];
    Arguments(const char* pText);                                       // 0x008386d0
    ~Arguments();                                                       // 0x00837fa0
};
String __cdecl ConvertToString8(const WideString& text);                // 0x0093c570
} void __cdecl ReloadNouns(bool b); namespace port_00b5d870 { using ::ReloadNouns;                                       // 0x00b1f960
void __cdecl ReloadInput(bool b);                                       // 0x00c2e4e0

// @ 0x00b5d870
void __stdcall HandleGonzagoSwitch(int nArgument)
{
    CommandLine_s00b5d870 commandLine(nArgument);
    WideString value;
    if (commandLine.FindSwitch(L"gonzago", false, &value, 0) != -1) {
        const String text(ConvertToString8(value));
        const Arguments arguments(text.mpBegin);
        int nCount = 0;
        const char* const* const pNames = ((EA::ArgScript::cArguments*)&arguments)->MainArguments(&nCount, 0, 0x7fffffff);
        for (int i = 0; i < nCount; ++i) {
            const String name(pNames[i]);
            if (name == "nouns")
                ReloadNouns(true);
            if (name == "input")
                ReloadInput(true);
        }
    }
}
}  // namespace port_00b5d870

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01462810[];
extern "C" unsigned char g_01462818[];
// @ 0x00b5df90 (constructor)
cGonzagoMode::cGonzagoMode()
{
    int t1003 = (int)this;
    int* vp1 = (int*)((char*)t1003 + 4);
    *vp1 = (int)g_013ef094;
    int t1004 = 0;
    *(int*)((char*)t1003 + 8) = t1004;
    *(int*)t1003 = (int)g_01462818;
    int* vp2 = (int*)((char*)t1003 + 4);
    *vp2 = (int)g_01462810;
    *(unsigned char*)((char*)t1003 + 12) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 13) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 14) = (unsigned char)((unsigned char)t1004);
    *(float*)((char*)t1003 + 16) = (float)(float)0;
    *(float*)((char*)t1003 + 20) = (float)(float)0;
    *(int*)((char*)t1003 + 24) = t1004;
    *(int*)((char*)t1003 + 28) = t1004;
    _ReadWriteBarrier();
    int t1005 = t1003 + 32;
    *(int*)t1005 = t1005;
    *(int*)((char*)t1005 + 4) = t1005;
    *(unsigned char*)((char*)t1003 + 44) = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1003 + 48) = t1004;
    *(int*)((char*)t1003 + 52) = t1004;
    *(int*)((char*)t1003 + 56) = t1004;
    *(int*)((char*)t1003 + 60) = t1004;
    *(int*)((char*)t1003 + 64) = t1004;
    *(int*)((char*)t1003 + 68) = t1004;
    *(int*)((char*)t1003 + 72) = t1004;
    *(int*)((char*)t1003 + 76) = t1004;
    *(int*)((char*)t1003 + 80) = t1004;
    *(int*)((char*)t1003 + 84) = t1004;
    *(int*)((char*)t1003 + 88) = t1004;
    *(int*)((char*)t1003 + 92) = t1004;
    *(int*)((char*)t1003 + 96) = t1004;
    *(int*)((char*)t1003 + 100) = t1004;
}

// @ 0x00b5d220
void cPoolHolderA::Resize(uint32_t n)
{
    PoolHashNode** const newBuckets = AllocateBuckets(n);
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        PoolHashNode* node;
        while ((node = mpBuckets[i]) != 0) {
            const uint32_t index = node->mKey % n;
            mpBuckets[i] = node->mpNext;
            node->mpNext = newBuckets[index];
            newBuckets[index] = node;
        }
    }
    FreeBuckets(mpBuckets, mnBucketCount);
    mnBucketCount = n;
    mpBuckets = newBuckets;
}

// EA::Variant::Construct is protected in the header; this thin subclass only gives the call site access
// to it (the inlined retail sequence: zero flags/type id, Construct(0x34 = colour RGBA, ...)).
struct ColorVariant_b5d2c0 : public EA::Variant
{
    __forceinline ColorVariant_b5d2c0(const void* pData, unsigned size)
    {
        Construct(0x34, 0, pData, size, 1);
    }
};

struct Color4_b5d2c0 { float r, g, b, a; };
struct IArgParser_b5d2c0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b();
    virtual void s2c();
    virtual const Color4_b5d2c0* ParseColor(Color4_b5d2c0* out, const char* text);   // +0xb4
};
struct IAppProps_b5d2c0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04();
    virtual void SetProperty(unsigned id, const EA::Variant* value);   // +0x14
};

struct cBgColorCommand_b5d2c0
{
    void* pad0;
    IArgParser_b5d2c0* mpParser;   // +4
    // throw(): retail registers no unwind frame for the inlined EA::Variant destructor (no call here can throw).
    void FUN_00b5d2c0(EA::ArgScript::cArguments* args) throw();
};

// @ 0x00b5d2c0
void cBgColorCommand_b5d2c0::FUN_00b5d2c0(EA::ArgScript::cArguments* args) throw()
{
    Color4_b5d2c0 color;
    color.r = kOne;
    color.g = kOne;
    color.b = kOne;
    color.a = kOne;

    int count;
    ((EA::ArgScript::cArguments*)args)->MainArguments(&count, 0, 1);
    const char* const* opt = args->OptionArguments("bgColor", 1);
    if (opt)
    {
        Color4_b5d2c0 scratch;
        const Color4_b5d2c0* c = mpParser->ParseColor(&scratch, *opt);
        color.r = c->r;
        color.g = c->g;
        color.b = c->b;
        color.a = kOne;
    }

    {
        ColorVariant_b5d2c0 value(&color, sizeof(color));
        (*(IAppProps_b5d2c0**)&SP::sAppProperties)->SetProperty(0x5d2c54b, &value);
    }
}

struct Vec3_b5d430
{
    float x, y, z;
    Vec3_b5d430() {}
    Vec3_b5d430(const Vec3_b5d430& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    Vec3_b5d430(const float& a, const float& b, const float& c)
    {
        x = a;
        y = b;
        z = c;
    }
};
struct Quat_b5d430 { float x, y, z, w; };
struct IModeLayer_b5d430 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual bool Accepts(int mode);                           // +0x10
};
struct IPlanetCursor_b5d430 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void GetPosition(Vec3_b5d430* out);              // +0x38
    virtual void SetOrientation(const Quat_b5d430* q);        // +0x3c
};
struct IPickMap_b5d430 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void Pick(Vec3_b5d430* out, int kind, Vec3_b5d430 from);   // +0x38
};
struct cTerrainCursor_b5d430 { char pad[0x34]; IPlanetCursor_b5d430 sub; };
struct ListNode_b5d430 { ListNode_b5d430* next; ListNode_b5d430* prev; IModeLayer_b5d430* layer; };

// @ 0x00b5d430
void cGonzagoMode::FUN_00b5d430(int mode)
{
    ListNode_b5d430* head = (ListNode_b5d430*)&listHead;
    b2c = 1;
    bool found = false;
    ListNode_b5d430* nd = (ListNode_b5d430*)listHead;
    do
    {
        if (nd == head)
            break;
        if (nd->layer->Accepts(mode))
            found = true;
        nd = nd->next;
    } while (!found);
    b2c = 0;

    if (IsMouseButtonDown(0x3e9))
        return;

    Vec3_b5d430 pos;
    ((IPickMap_b5d430*)SP::GameViewManager())->Pick(&pos, 0, Vec3_b5d430(g_1686b00, g_1686b04, g_1686b08));
    ((cTerrainCursor_b5d430*)SP_GetGameTerrainCursor())->sub.GetPosition(&pos);
    Quat_b5d430 orientation;
    ((cTerrainCursor_b5d430*)SP_GetGameTerrainCursor())->sub.SetOrientation((Quat_b5d430*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation((Quaternion*)&orientation, (const Vec3*)&pos));
}

struct IModeAvailability_s00b5d540;                        // a mode strategy; slot 0x24 is the availability test
typedef bool (__thiscall *AvailabilityFn_s00b5d540)(void*, int);
struct ModeManager_s00b5d540 { char mPad00[0x20]; int mMode; };
// The slot's address is taken before the manager is fetched.
static __forceinline bool IsModeAvailable(IModeAvailability_s00b5d540* strategy)
{
    AvailabilityFn_s00b5d540* slot = (AvailabilityFn_s00b5d540*)(*(char**)strategy + 0x24);
    ModeManager_s00b5d540* manager = (ModeManager_s00b5d540*)SP::GameModeManager();
    return (*slot)(strategy, manager->mMode);
}

// @ 0x00b5d540
bool cGonzagoMode::FUN_00b5d540()
{
    bool available = true;
    IModeAvailability_s00b5d540**& strategies = *(IModeAvailability_s00b5d540***)((char*)this + 0x5c);
    unsigned int count = (unsigned int)(*(IModeAvailability_s00b5d540***)((char*)this + 0x60) - strategies);
    for (unsigned int i = 0; i < count; ++i)
        available = IsModeAvailable(strategies[i]) && available;

    available = IsModeAvailable((IModeAvailability_s00b5d540*)AdjustBase(SP::CreatureModeStrategy(), 8)) && available;
    available = IsModeAvailable((IModeAvailability_s00b5d540*)AdjustBase(SP::TribeModeStrategy(), 0xc)) && available;
    available = IsModeAvailable((IModeAvailability_s00b5d540*)AdjustBase(SP::CivModeStrategy(), 4)) && available;
    available = IsModeAvailable((IModeAvailability_s00b5d540*)AdjustBase(AppModeSpace(), 8)) && available;
    available = IsModeAvailable((IModeAvailability_s00b5d540*)AdjustBase(SP::GetEditMode(), 8)) && available;
    return available;
}


// @ 0x00b5dbb0
void cGonzagoMode::FUN_00b5dbb0(unsigned a1, unsigned a2)
{
    void* em = SP::EffectsManager();
    ((void (__thiscall*)(void*))g_vfn(em, 0x48))(em);

    void* ms = SP::MessageServer();
    ((void (__thiscall*)(void*, unsigned, void*, void*))g_vfn(ms, 0x14))(ms, 0x685f4af, 0, 0);

    bool flush = false;
    if (a2 == 0x2ccd1d2)
    {
        if (a1 == 0xdbdba1 || a1 == 0x1654c00 || a1 == 0x1654c01 ||
            a1 == 0x1654c02 || a1 == 0x1654c04 || a1 == 0x1654c05)
            flush = true;
    }
    else if (a2 == 0x1654c01 || a2 == 0x1654c02 || a2 == 0x1654c04 || a2 == 0x1654c05)
    {
        if (a1 == 0x1654c00 || a1 == 0x1654c01 || a1 == 0x1654c02 || a1 == 0x1654c04)
            flush = true;
    }
    if (flush)
        FlushTelemetry_7ebce0(SP::OnlineSystem(), 0, 0xffffffffu);

    void* cm = FUN_67cab0();
    FindLocal_801bb0(cm, 0, 0x1002);
    ((cSPUICursorManager*)cm)->SetCursorAttachment(0);

    {
        void* o = (char*)SP::CreatureModeStrategy() + 8;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }
    {
        void* o = (char*)SP::TribeModeStrategy() + 0xc;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }
    {
        void* o = (char*)SP::CivModeStrategy() + 4;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }
    {
        void* o = (char*)AppModeSpace() + 8;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }
    {
        void* o = (char*)SP::GetEditMode() + 8;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }

    FUN_b335d0(a1, a2);

    int n = (*(int*)((char*)this + 0x60) - *(int*)((char*)this + 0x5c)) >> 2;
    for (int i = 0; i < n; ++i)
    {
        void* e = (*(void***)((char*)this + 0x5c))[i];
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(e, 0x18))(e, a1, a2);
    }

    EastlString8_b5d2c0 str;
    str.begin = str.end = (char*)0x1667bac;                  // eastl::gEmptyString
    str.cap = (char*)0x1667bad;

    if ((a1 == 0x2ccd1d2 || a1 == 0xdbdba1) && a2 - 0x1654c00 <= 0x10)
    {
        switch (a2 - 0x1654c00)
        {
        case 0x0: ((BasicString*)&str)->assign((const char*)0x145d940, (const char*)0x145d948); break;
        case 0x1: ((BasicString*)&str)->assign((const char*)0x145d930, (const char*)0x145d93c); break;
        case 0x2: ((BasicString*)&str)->assign((const char*)0x145d924, (const char*)0x145d92d); break;
        case 0x4: ((BasicString*)&str)->assign((const char*)0x145d910, (const char*)0x145d920); break;
        case 0x5: ((BasicString*)&str)->assign((const char*)0x145d904, (const char*)0x145d90d); break;
        case 0xd: ((BasicString*)&str)->assign((const char*)0x146289c, (const char*)0x14628a8); break;
        case 0x10: ((BasicString*)&str)->assign((const char*)0x146289c, (const char*)0x14628a8); break;
        default: break;
        }
    }

    if (a2 == 0x2ccd1d2)
    {
        ((BasicString*)&str)->assign((const char*)0x146288c, (const char*)0x146289b);
        unsigned local[3];
        local[0] = local[1] = local[2] = 0;
        SetAvatarSpecies_4df310(SP::GetSpeciesManagerInstance(), 0, local);
    }
    else if (a2 == 0xdbdba1)
    {
        void* app = SP::App();
        void* ed = ((void* (__thiscall*)(void*))g_vfn(app, 0x2c))(app);
        if (ed)
        {
            EastlString16_b5dbb0 ws;
            ws.begin = ws.end = (unsigned short*)0x1667bac;  // gEmptyString16
            ws.cap = (unsigned short*)0x1667bae;

            if (GetEditorName_5805e0(ed, 0, &ws))
            {
                EastlString8_b5d2c0 out;
                void* p = EA::ConvertToString8((eastl::string8*)&out, *(const eastl::string16*)&ws);
                if (p != (void*)&str)
                    ((BasicString*)&str)->assign(((char**)p)[0], ((char**)p)[1]);
                if (out.end - out.begin > 1 && out.begin)
                    operator delete[](out.begin);

                void* p2 = FUN_91ba90(&out, &str, (const char*)0x13eb430);
                if (p2 != (void*)&str)
                    ((BasicString*)&str)->assign(((char**)p2)[0], ((char**)p2)[1]);
                if (out.end - out.begin > 1 && out.begin)
                    operator delete[](out.begin);
            }
            if ((((char*)ws.end - (char*)ws.begin) & ~1) > 2 && ws.begin)
                operator delete[](ws.begin);
        }
    }

    ((void (__thiscall*)(void*))g_vfn(this, 0x58))(this);

    if (str.end - str.begin > 1 && str.begin)
        operator delete[](str.begin);
}

// ---- migrated s00b5df40 declarations ----
extern "C" void __fastcall FUN_00642100(void* self); // 0x00642100 (TimelineSporepediaCardData ctor)
extern "C" char g_140a5a0[];   // 0x0140a5a0 "Audio"
extern "C" char g_1462758[];   // 0x01462758 vtable
extern "C" char g_1462748[];   // 0x01462748 vtable
extern "C" char g_1462738[];   // 0x01462738 vtable

// @ 0x00b5df40
extern "C" void* __cdecl FUN_00b5df40()
{
    unsigned char* p = (unsigned char*)operator new[](0x78, g_140a5a0, 0, 0, 0, 0);
    if (p) {
        FUN_00642100(p);
        *(void**)p = g_1462758;
        *(void**)(p + 0x10) = g_1462748;
        *(void**)(p + 0x14) = g_1462738;
        return p;
    }
    return 0;
}

// ---- migrated s00b5e0b0 declarations ----


struct WideHashtable { void __thiscall DoFreeNodes(void** ppBuckets, unsigned nBuckets); };   // 0x00693230
struct RehashPolicy_00b5e260 {        // eastl::prime_rehash_policy
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    RehashPolicy_00b5e260(float fMaxLoadFactor = 1.0f)
        : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct VMHash {                       // 0x20-byte eastl::hashtable
    unsigned mnPad00;                 // +0x00
    void*    mpBucketArray;           // +0x04
    unsigned mnBucketCount;           // +0x08
    unsigned mnElementCount;          // +0x0c
    RehashPolicy_00b5e260 mRehashPolicy;  // +0x10
    unsigned mnPad1c;                 // +0x1c
    VMHash(uint32_t nBucketCount = 0)
        : mnBucketCount(0), mnElementCount(0), mRehashPolicy()
    {
        if (nBucketCount < 2)
            reset();
        else
            mpBucketArray = DoAllocateBuckets(nBucketCount);
    }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void* DoAllocateBuckets(unsigned n);
    void DoFreeBuckets(void **buckets, unsigned int count);   // 0x00693230
};

extern "C" char g_1462920[];   // 0x01462920 vtable
extern "C" char g_1462918[];   // 0x01462918 vtable
struct GonzSub2Base : cGonzagoSubsystem {
    GonzSub2Base()
    {
        vt0 = (void**)g_1462920;
        vt4 = (void**)g_1462918;
    }
};
struct GonzSub2 : GonzSub2Base {      // SP::cGonzagoSubsystem-derived
    char   mPad0c[0x10];              // +0x0c..+0x1b
    VMHash mHT[5];                    // +0x1c..+0xbb
    EA::Random::RandomLinearCongruential mRng;           // +0xbc
    GonzSub2();                       // 0x00b5e260
    void Destroy();                   // 0x00b5e380
};

// @ 0x00b5e260
GonzSub2::GonzSub2()
{
    mRng.SetSeed(0xffffffffu);
}

// @ 0x00b5e380
void GonzSub2::Destroy()
{
    char* p = (char*)this + 0xbc;
    for (int i = 4; i >= 0; --i) {
        p -= 0x20;
        VMHash* ht = (VMHash*)p;
        ((WideHashtable*)ht)->DoFreeNodes((void **)ht->mpBucketArray, ht->mnBucketCount);
        ht->mnElementCount = 0;
        if (ht->mnBucketCount > 1)
            operator delete[](ht->mpBucketArray);
    }
    ((cGonzagoSubsystem*)this)->cGonzagoSubsystem::~cGonzagoSubsystem();
}

// ---- migrated 0x00b5e9a0 declarations ----
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }

struct cB3d320_s00b5e9a0 { char pad[0x28]; u8 mFlag28; };

struct cCreatureModeStrategy_s00b5e9a0 {
    bool F();                                     // 0x00d38880
    static cCreatureModeStrategy_s00b5e9a0* Instance(); // 0x00d38840
};
struct cTribeModeStrategy_s00b5e9a0 {
    bool F();                                     // 0x00cd4490
    static cTribeModeStrategy_s00b5e9a0* Instance();    // 0x00cd40b0
};
struct cCivModeStrategy_s00b5e9a0 {
    bool F();                                     // 0x00cf7a40
    static __forceinline cCivModeStrategy_s00b5e9a0* Get() { return (cCivModeStrategy_s00b5e9a0*)::SP::CivModeStrategy(); }          // 0x00cf74c0
};
struct cB3d410_s00b5e9a0 {
    bool F();                                     // 0x00e36fa0
    bool G();                                     // 0x00e393b0
};
static __forceinline cB3d410_s00b5e9a0* AdjectivesOps() { return (cB3d410_s00b5e9a0*)::SP::Adjectives(); }
struct cB3d4d0_s00b5e9a0 {
    char pad[0x2c];
    int m2c;
    bool F() const { return m2c == 1 || m2c == 2; }
};
struct cB3d3f0_s00b5e9a0 { bool F(int a); };             // 0x00e18c70 (ret 4)

struct cFlagObj_s00b5e9a0 {
    char pad[0x1c];
    u8 mFlag;
};

struct cWinObj_s00b5e9a0 {
    bool Test();                                  // 0x00812d70
    bool Test2();                                 // 0x00812d90
    void Set(bool b);                             // 0x00812d60 (ret 4)
};
struct cC10666a0_s00b5e9a0 { bool F(); };           // 0x01065b30
void* __cdecl FUN_010666a0(); // 0x010666a0
char __cdecl FUN_00e00b00_impl();
char __cdecl FUN_00e00ac0_impl();

extern const u32 kWorldIds[12];                   // 0x014617dc
extern u8 gUiBusyFlag;                            // 0x01686af0
extern u8 gUiFlagB;                               // 0x01686af1

// ---- eastl::fixed_hash_map<u32, bool, 17 buckets, 16 nodes> ----
struct Pair_s00b5e9a0 { u32 first; bool second; Pair_s00b5e9a0() {} Pair_s00b5e9a0(const u32& a, const bool& b) : first(a), second(b) {} };
struct Node_s00b5e9a0 { u32 key; bool val; Node_s00b5e9a0* next; };
struct Iter_s00b5e9a0 {
    Node_s00b5e9a0* node; Node_s00b5e9a0** bucket;
    Iter_s00b5e9a0() {}
    Iter_s00b5e9a0(Node_s00b5e9a0* n, Node_s00b5e9a0** b) : node(n), bucket(b) {}
    Iter_s00b5e9a0(const Iter_s00b5e9a0& o) : node(o.node), bucket(o.bucket) {}
    void operator++()
    {
        node = node->next;
        while (!node)
            node = *++bucket;
    }
    bool operator!=(const Iter_s00b5e9a0& o) const { return node != o.node; }
};
struct InsertRet_s00b5e9a0 { Iter_s00b5e9a0 it; bool inserted; };
struct InsertTag_s00b5e9a0 {};

template <>
inline FixedHash::HashTable<16, 12>::~HashTable()
{
    ((HashBase*)this)->DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1 && mpBucketArray != mAllocator.mpBucketBuffer) {
        if ((void*)mpBucketArray >= mAllocator.mPool.mpBegin && (void*)mpBucketArray < mAllocator.mPool.mpEnd) {
            *(void**)mpBucketArray = mAllocator.mPool.mpHead;
            mAllocator.mPool.mpHead = mpBucketArray;
        } else
            operator delete[](mpBucketArray);
    }
}

struct VisMap_s00b5e9a0 : FixedHash::FixedHashMap<16, 12> {
    Node_s00b5e9a0** Buckets() const { return (Node_s00b5e9a0**)mpBucketArray; }
    Iter_s00b5e9a0 begin() const
    {
        Iter_s00b5e9a0 it(Buckets()[0], Buckets());
        if (!it.node) {
            ++it.bucket;
            while (!*it.bucket)
                ++it.bucket;
            it.node = *it.bucket;
        }
        return it;
    }
    Iter_s00b5e9a0 end() const { return Iter_s00b5e9a0(Buckets()[mnBucketCount], Buckets() + mnBucketCount); }
    __declspec(noinline) Iter_s00b5e9a0 find(const u32& key)                // 0x00645ed0 (real body: tells cl it never writes key)
    {
        Node_s00b5e9a0** bucket = Buckets() + (key % mnBucketCount);
        for (Node_s00b5e9a0* p = *bucket; p; p = p->next)
            if (p->key == key)
                return Iter_s00b5e9a0(p, bucket);
        Iter_s00b5e9a0 e;
        e.node = Buckets()[mnBucketCount];
        e.bucket = Buckets() + mnBucketCount;
        return e;
    }
    InsertRet_s00b5e9a0 DoInsertValue(const Pair_s00b5e9a0& v, InsertTag_s00b5e9a0 t);  // 0x00c15fd0
    bool& operator[](const u32& key)                     // 0x00b5e050 (out-of-line copy)
    {
        Iter_s00b5e9a0 it = find(key);
        if (it.node == Buckets()[mnBucketCount]) {
            InsertRet_s00b5e9a0 r = DoInsertValue(Pair_s00b5e9a0(key, false), InsertTag_s00b5e9a0());
            return r.it.node->val;
        }
        return it.node->val;
    }
};

// @ 0x00b5e9a0
void __stdcall UpdateWorldVisibility(int unused)
{
    VisMap_s00b5e9a0 map;
    cSPUILayoutManager* lm = SPUIHelpers::GetLayoutManager();

    for (u32 i = 0; i < 12; i++) {
        const u32 id = kWorldIds[i];
        if (lm->GetWorldVisibility(id))
            map[id] = false;
    }

    unsigned mode = SP::GetCurrentGameMode();
    bool busy;
    if (((cB3d320_s00b5e9a0*)::SP::GameModeManager())->mFlag28 || gUiBusyFlag)
        busy = true;
    else
        busy = false;
    u8 flagB = gUiFlagB;
    if (!busy) {
        switch (mode) {
        case 0x1654c01:
            busy = cCreatureModeStrategy_s00b5e9a0::Instance()->F();
            break;
        case 0x1654c02:
            busy = cTribeModeStrategy_s00b5e9a0::Instance()->F();
            flagB = false;
            break;
        case 0x1654c04:
            busy = cCivModeStrategy_s00b5e9a0::Get()->F();
            break;
        case 0x1654c05:
            busy = AdjectivesOps()->F();
            break;
        }
    }

    void* w = SP::WindowManager()->GetMainWindow();
    cWinObj_s00b5e9a0* wo = w ? (cWinObj_s00b5e9a0*)((char*)w - 4) : 0;
    bool woA = wo && wo->Test();
    bool woB = wo && wo->Test2();

    if (busy) {
        map[0x614de4c] = true;
        wo->Set(false);
    } else if (AdjectivesOps()->G()) {
        map[0x5b598f6] = true;
    } else {
        if (((cB3d4d0_s00b5e9a0*)::SP::TribeRelationshipManager())->F()) {
            map[0x5b598f8] = true;
        } else if (((char)((SP::cSPUIAssetBrowser*)::SP::SporeGuide())->IsA()) || ((char)((SP::cSPUIAssetBrowser*)::SP::SporeGuide())->IsB()) || ((cFlagObj_s00b5e9a0*)::SP::SporeGuide())->mFlag ||
                   ((char)((SP::cSPUIAssetBrowser*)::SP::AssetBrowser())->IsA()) || ((char)((SP::cSPUIAssetBrowser*)::SP::AssetBrowser())->IsB()) || ((cFlagObj_s00b5e9a0*)::SP::AssetBrowser())->mFlag) {
            map[0x5b598f6] = true;
        } else if (FUN_010666a0() && ((cC10666a0_s00b5e9a0*)FUN_010666a0())->F()) {
            map[0x2edd95ca] = true;
        } else if (FUN_00e00b00_impl()) {
            map[0x5b598f6] = true;
        } else if (FUN_00e00ac0_impl()) {
            map[0x5b598f6] = true;
            map[0x5f1bfc10] = true;
        } else if (((cB3d3f0_s00b5e9a0*)::SP::MissionUI())->F(0)) {
            map[0xe9f70df9] = true;
            map[0x5b598f6] = true;
            map[0x2edd95ca] = true;
            map[0x3469e7a3] = true;
            map[0x08d0f4fb] = true;
        } else if (woA) {
            map[0x5b598f6] = true;
        } else {
            map[0xe9f70df9] = !flagB;
            map[0x5b598f6] = true;
            map[0x5f1bfc10] = true;
            map[0x2edd95ca] = true;
            map[0x3f608b3e] = true;
            map[0x3469e7a3] = true;
            map[0xec2fd2c3] = true;
            map[0x08d0f4fb] = true;
            map[0xcbdf6e1d] = true;
        }
    }

    if (lm->GetAllWorldsVisibility()) {
        map[0x62efc8c] = true;
        map[0xa01a43c8] = !woB;
    }

    for (Iter_s00b5e9a0 it = map.begin(), last = map.end(); it != last; ++it) {
        u32 id = it.node->key;
        bool v = it.node->val;
        if (lm->GetWorldVisibility(id) != v)
            lm->SetWorldVisibility(id, v);
    }
}

// ---- serializer profile tree: the hash_map<uint32_t, ProfileNode*> of every serialized object at 0x0152d69c
struct ProfileParentVec {
    ProfileParent** mpBegin;
    ProfileParent** mpEnd;
    ProfileParent** mpCapacity;
    // noalias: the call changes no local but the element it is given, so cl keeps the node in a register (codegen.md 20.6)
    __declspec(noalias) void DoInsertValue(ProfileParent** position, ProfileParent* const& value);   // 0x00690b80
    void push_back(ProfileParent* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) ProfileParent*(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct ProfileName : eastl::string16 {
    ProfileName& operator+=(const wchar_t* text) { append(text, text + CharStrlen(text)); return *this; }
    static int CharStrlen(const wchar_t* text)
    {
        const wchar_t* end = text;
        while (*end)
            ++end;
        return (int)(end - text);
    }
};
struct ProfileNode : ProfileParent {
    uint32_t         mReserved10[2];                      // +0x10
    ProfileParentVec mParents;                            // +0x18
    uint32_t         mReserved24[2];                      // +0x24
    ProfileName      mName;                               // +0x2c
    uint32_t         mReserved3c[14];                     // +0x3c
    ProfileNode(const void* object);                      // 0x00694e60
    static void* operator new(size_t size) { return ::operator new[](size, "Simulator", 0, 0, 0, 0); }
};
struct ProfileMapPair {
    uint32_t first;
    ProfileNode* second;
    ProfileMapPair(uint32_t key, ProfileNode* node) : first(key), second(node) {}
};
struct ProfileMapIterator {
    ProfileMapPair*  mpNode;
    ProfileMapPair** mpBucket;
    ProfileMapIterator() {}
    ProfileMapIterator(ProfileMapPair* node, ProfileMapPair** bucket) : mpNode(node), mpBucket(bucket) {}
    ProfileMapPair* operator->() const { return mpNode; }
    bool operator==(const ProfileMapIterator& x) const { return mpNode == x.mpNode; }
};
struct ProfileMapInsertResult { ProfileMapIterator mIterator; bool mbInserted; };
struct ProfileUniqueKeys {};                              // eastl::true_type: the map has unique keys
struct ProfileMap {
    uint32_t         mReserved00;
    ProfileMapPair** mpBucketArray;                       // +0x04
    uint32_t         mnBucketCount;                       // +0x08
    ProfileMapIterator end() { return ProfileMapIterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    __declspec(noalias) ProfileMapIterator find(const uint32_t& key);         // 0x00645ed0
    ProfileMapInsertResult DoInsertValue(const ProfileMapPair& value, ProfileUniqueKeys);   // 0x007c3990
    ProfileMapInsertResult insert(const ProfileMapPair& value) { return DoInsertValue(value, ProfileUniqueKeys()); }
};
extern ProfileMap gProfileNodes;                          // 0x0152d69c

struct ProfileTreeNode : ProfileParent {
    void PushChild(ProfileNode* const& node)
    {
        ((ProfileParentVec&)mChildren).push_back(reinterpret_cast<ProfileParent* const&>(node));
    }
    // The node becomes a child of this one, and this one a parent of it.
    __forceinline void Link(ProfileNode* const& node)
    {
        PushChild(node);
        node->mParents.push_back(this);
    }
};

// Holds one Gonzago subsystem and shows it in the serializer profile tree.
struct cGonzagoSubsystemContainer {
    Simulator::cModeSubsystem* mpSubsystem;               // +0x00
    bool AddToProfile(ProfileParent* parent);             // 0x00b5e0b0
};

// @ 0x00b5e0b0
bool cGonzagoSubsystemContainer::AddToProfile(ProfileParent* parent)
{
    ProfileMapIterator it = gProfileNodes.find((uint32_t)mpSubsystem);
    if (it == gProfileNodes.end()) {
        ProfileNode* node = new ProfileNode(this);
        node->mName.sprintf(L"cGonzagoSubsystemContainer @ 0x%08x", this);
        ((ProfileTreeNode*)parent)->Link(node);
        gProfileNodes.insert(ProfileMapPair((uint32_t)this, node));
        if (mpSubsystem)
            mpSubsystem->AddToProfile(node);
        else
            node->mName += L" No subsystem!";
    } else {
        ((ProfileTreeNode*)parent)->Link(it->second);
    }
    return true;
}

// ---- migrated 0x00b5e3f0 declarations ----
struct C_00b5e3f0_b5f040 { void FUN_00b5e3f0(unsigned int); };
#include "SP/cIGraphicsSystem.h"
namespace SP { cIGraphicsSystem* GraphicsSystem(); }   // 0x0067dd40
// eastl::vector<float> with the members this file calls.
struct FloatVec_s00b5e3f0 {
    float* mpBegin;                                                  // +0x00
    float* mpEnd;                                                    // +0x04
    float* mpCap;                                                    // +0x08
    void reserve(unsigned n);                                        // 0x004e0880
    void DoInsertValue(float* pos, const float& v);                  // 0x00455660
    __forceinline float* erase(float* first, float* last)
    {
        memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= last - first;
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void push_back(const float& value)
    {
        if (mpEnd < mpCap)
            new (mpEnd++) float(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
extern "C" void* Instance();                                                  // 0x00bc30b0
struct cTimeOfDay {
    char               pad00[0x10];
    FloatVec_s00b5e3f0 mSpeeds;   // +0x10
    void SetDayLength(float len);                                             // 0x00bc2830
    __forceinline void SetSpeeds(float* const& values, const int& count)
    {
        FloatVec_s00b5e3f0& speeds = mSpeeds;
        speeds.clear();
        speeds.reserve(count);
        for (int i = 0; i < count; ++i)
            speeds.push_back(values[i]);
    }
};
struct C101 { float M_cf00(); };                                              // 0x00b3cf00
extern "C" char g_167ea80[];           // the planet's sea level, temperature and atmosphere values
extern "C" float g_1687110[3];         // the same three, as the shaders read them
void __cdecl FUN_00777ae0(unsigned short id, void *data, char n);      // 0x00777ae0
struct SkyOps_s00b5e3f0 { void Sky_Apply(float a, float b, float c); };       // 0x010346b0

// Reads a float property. Retail has the same code with the value's address worked out inline in some calls and
// through the function 0x0041ea70 in others.
static __forceinline bool ReadFloatInline(const SP::cPropertyList* list, unsigned id, float& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
        value = *((property->mFlags & 0x30) ? *(const float* const*)property : (const float*)property);
        return true;
    }
    return false;
}
static __forceinline bool ReadFloat(const SP::cPropertyList* list, unsigned id, float& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
        value = *property->GetFloat();
        return true;
    }
    return false;
}

// @ 0x00b5e3f0
// Sets the length of the day, the speeds of time and the view distances that belong to a game mode.
void C_00b5e3f0_b5f040::FUN_00b5e3f0(unsigned int mode)
{
    EA::AutoRefCount<SP::cPropertyList> properties;
    if (SP::PropertyManager()->GetPropertyList(0x39393837, properties.AsPPTypeParam())) {
        int speedCount = 0;
        float* speeds;
        if (mode == 0x01654c01)
            SP::GetPropertyAsFloatArray(properties, 0x34ee1cb, &speedCount, &speeds);
        else if (mode == 0x01654c02)
            SP::GetPropertyAsFloatArray(properties, 0x34ee1d3, &speedCount, &speeds);
        else if (mode == 0x01654c04)
            SP::GetPropertyAsFloatArray(properties, 0x34ee1d6, &speedCount, &speeds);
        else if (mode == 0x01654c05)
            SP::GetPropertyAsFloatArray(properties, 0x34ee1d9, &speedCount, &speeds);
        else
            SP::GetPropertyAsFloatArray(properties, 0x22cfea6, &speedCount, &speeds);
        ((cTimeOfDay*)Instance())->SetSpeeds(speeds, speedCount);

        float dayLength;
        ReadFloatInline(properties, 0x33dda25, dayLength);
        ((cTimeOfDay*)Instance())->SetDayLength(dayLength);

        g_1687110[0] = ModeValue((const float*)g_167ea80);
        g_1687110[1] = ModeValueAlt((const ModeValues_s00b3bef0*)g_167ea80);
        g_1687110[2] = ((C101*)g_167ea80)->M_cf00();
        FUN_00777ae0(0x245, g_1687110, 1);

        if (mode == 0x01654c01 || mode == 0x01654c02 || mode == 0x01654c04 || mode == 0x01654c05 || mode == 0x01654c10) {
            SP::GraphicsSystem()->SetInGameMode(true);
            if (mode != 0x01654c05)
                SP::GraphicsSystem()->SetInUniverse(0);
            else if (!GetUniverseContext())
                SP::GraphicsSystem()->SetInUniverse(0);
            else
                SP::GraphicsSystem()->SetInUniverse(1);

            float nearDistance, farDistance, modeNear, modeFar;
            ReadFloatInline(properties, 0x62efb36, nearDistance);
            ReadFloatInline(properties, 0x62efb3d, farDistance);
            if (mode == 0x01654c01) {
                ReadFloatInline(properties, 0x6380a32, modeNear);
                ReadFloatInline(properties, 0x6380a37, modeFar);
            } else if (mode == 0x01654c02) {
                ReadFloat(properties, 0x6380a3b, modeNear);
                ReadFloat(properties, 0x6380a40, modeFar);
            } else if (mode == 0x01654c04) {
                ReadFloat(properties, 0x6380a44, modeNear);
                ReadFloat(properties, 0x6380a54, modeFar);
            } else if (mode == 0x01654c05 || mode == 0x01654c10) {
                ReadFloat(properties, 0x6380a5a, modeNear);
                ReadFloat(properties, 0x6380a61, modeFar);
            }
            SP::GraphicsSystem()->SetModeDistances(farDistance, nearDistance, modeFar, modeNear);
        } else {
            SP::GraphicsSystem()->SetInGameMode(false);
        }

        if (mode == 0x01654c05) {
            float first = 50000.0f;
            float second = 200000.0f;
            float third = 90.0f;
            ReadFloatInline(properties, 0x67a058f, first);
            ReadFloatInline(properties, 0x67a0598, second);
            ReadFloatInline(properties, 0x67a059f, third);
            ((SkyOps_s00b5e3f0*)SP::SpaceGfx())->Sky_Apply(first, second, third);
        }
    }
}

// ---- migrated s00b5f040 declarations ----
namespace s00b2f870 { void FUN_00b2fbe0(); }
extern "C" void* FUN_0067dcc0(void);
void __cdecl FUN_00b6d190(void);
struct MixHolder { void Shutdown(); };
extern "C" void  cSPPieMenu_HideUTFMenu(char bPlaySound);
struct PtrVecOps_s00b5f040 { void FUN_00e25bd0(void** first, void** last); };
extern "C" void* FUN_00c37370(void);
namespace SP { extern "C" void* GetSpaceRelationshipTuning(); }   // 0x010407c0
void FUN_00d1f3c0();
void FUN_00d1e670();
void FUN_00d49450();
namespace SP { extern "C" void* SpaceGameGet(); }   // 0x01002bd0
static __forceinline void* FUN_01002bd0(int a, int b) { return ((void* (__cdecl*)(int, int))&::SP::SpaceGameGet)(a, b); }
void FUN_00e5c560();
extern "C" void* FUN_00ad49b0(void);
extern "C" int   FUN_0104cbc0(void);
extern "C" void  FUN_0104cbd0(int);
extern "C" void* FUN_00446ff0(void);
extern "C" void  FUN_00841000(void*, const char*, ...);
namespace SP { void* GetMissionManager(); }   // 0x00feb9f0
extern "C" void* FUN_00a1ad60(void*);
extern "C" void __fastcall FUN_00c0b950(void* creature);
extern "C" void  Fn_00d3d420(void);
extern "C" void  FUN_00b5f990(void);
extern "C" void  FUN_00b5fa10(void);
extern "C" void  FUN_00ae72d0(void);
extern "C" void  FUN_00b1e500(void);
extern "C" void  FUN_00572620(void*);
extern "C" int   FUN_00571ef0(void);
extern unsigned char DAT_01686b50;
unsigned char DAT_0168bd6c;
int* DAT_0168df68;
extern unsigned char DAT_018c6de8;
extern int g_156acd0;

// cSuperPowersCommand and its stand-in bases (renamed to avoid header-class copies)
struct cArgumentSpec_s00b5f620 {
    char m_data[0x30];
    cArgumentSpec_s00b5f620(bool b);                                          // 0x0083a9f0
    static void ConstructSpec(cArgumentSpec_s00b5f620* self, const char* desc, const char* keyword,
                              void* p1, const char* spec, void* out,
                              const char* name, int d);             // 0x0083bcd0
};
struct cCommandBase_s00b5f620 {
    virtual int FUN_vtbl0() = 0;
    int mArguments;                                                 // +0x04
    int mField08;                                                   // +0x08
    unsigned char mSuperPowersEnabled;                              // +0x0c
    unsigned char mPad0D[3];                                        // +0x0d
    cCommandBase_s00b5f620();                                       // 0x0083c800
};
struct cSuperPowersCommand : public cCommandBase_s00b5f620 {
    cArgumentSpec_s00b5f620 mSpec;                                  // +0x10
    int     mField40[7];                                            // +0x40 .. 0x5c
    void**  mVecBegin;                                              // +0x5c
    void**  mVecEnd;                                                // +0x60
    int     mField64[0x1d];                                         // +0x64 .. 0xd8
    int     mTrait;                                                 // +0xd8
    cSuperPowersCommand();                                          // 0x00b5f620
    void FUN_00b5f670(int);                                         // 0x00b5f670
    void FUN_00b5f7b0(int);                                         // 0x00b5f7b0
    void FUN_00b5fa90(int);                                         // 0x00b5fa90
    void FUN_00b5fde0(int);                                         // 0x00b5fde0
};

// @ 0x00b5f620  App::cSuperPowersCommand::cSuperPowersCommand
cSuperPowersCommand::cSuperPowersCommand() : cCommandBase_s00b5f620(), mSpec(true)
{
    cArgumentSpec_s00b5f620::ConstructSpec(&mSpec,
        "Sets the trait which will determine what super powers are available.",
        ":trait", &g_156acd0, "<specificTrait:trait>", &mTrait, "the trait", 0);
}

// @ 0x00b5f1b0
unsigned char FUN_00b5f1b0(int a, int b)
{
    if (b != 0)
        ((cGonzagoSubsystemContainer*)b)->AddToProfile((ProfileParent*)a);
    return 1;
}

// ---- 0x00b5f040: machine-shaped lifted source (byte-exact) ----
struct il2c_vc0_b5f040 { virtual void s0(); virtual int s1(); };
struct il2c_vc1_b5f040 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(int, int); };
struct il2c_vc2_b5f040 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(int, int); };
struct il2c_vc3_b5f040 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(int, int); };
struct il2c_vc4_b5f040 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(int, int); };
struct il2c_vc5_b5f040 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(int, int); };
struct il2c_vc6_b5f040 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(int, int); };
struct il2c_vc7_b5f040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
};
extern "C" unsigned char g_01654c08[];
extern "C" unsigned char g_01686af0[];
extern "C" int __cdecl FUN_0067cab0_lift(...);
struct C_00812d60_b5f040 { void FUN_00812d60(unsigned int); };
struct SPUIMainWin { void CloseAll(); };
extern "C" void __cdecl FUN_00b33970_lift(...);
extern "C" int __cdecl FUN_00cf74c0_lift(...);
extern "C" int __cdecl FUN_00d38840_lift(...);

// @ 0x00b5f040
extern "C" void __fastcall FUN_00b5f040(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1012;
    int t1026;
    int t1031;
    int t1041;
    int t1047;
    int t1050;
    int t1061;
    int t1073;
    int t1082;
    int t1091;
    int t1100;
    int t1109;
    t1006 = (int)SP::GameModeManager();
    *(int*)((char*)t1006 + 36) = a4;
    *(int*)((char*)t1006 + 32) = a8;
    *(unsigned char*)((char*)t1006 + 40) = (unsigned char)0;
    *(unsigned char*)g_01686af0 = (unsigned char)0;
    if (a4 == 46977490) {
        *(unsigned char*)((char*)(int)self + 12) = (unsigned char)(unsigned char)(a8 != 14408609);
    }
    ((cGameTimeManager_s00b318d0*)(int)SP::GameTimeManager())->UpdateTimeAtStartOfFrame();
    if (a8 == 46977490 || !(a8 != -1 && a8 != (int)g_01654c08)) {
        s00b2f870::FUN_00b2fbe0();
    }
    ((C_00b5e3f0_b5f040*)(int)self)->FUN_00b5e3f0((unsigned int)a8);
    t1026 = (int)SPUIHelpers::GetLayoutManager();
    if ((unsigned char)(int)((cSPUILayoutManager*)t1026)->GetWorldVisibility((unsigned int)95787254) == (unsigned char)0) {
        ((cSPUILayoutManager*)t1026)->SetWorldVisibility((unsigned int)95787254, (unsigned int)1);
    }
    FUN_00b33970_lift((unsigned int)a4, (unsigned int)a8);
    t1047 = (int)((il2c_vc0_b5f040*)(int)SP::WindowManager())->s1();
    if (t1047 != 0) {
        t1050 = t1047 + -4;
    } else {
        t1050 = 0;
    }
    ((SPUIMainWin*)t1050)->CloseAll();
    ((C_00812d60_b5f040*)t1050)->FUN_00812d60((unsigned int)0);
    t1061 = 0;
    if ((unsigned int)(*(int*)((char*)(int)self + 96) - *(int*)((char*)(int)self + 92) >> 2) > (unsigned int)0) {
        do {
            ((il2c_vc1_b5f040*)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(self)) + 92)))) + (t1061)*4)))))->s5((int)((int)(a4)), (int)((int)(a8)));
            t1061 = t1061 + 1;
        } while ((unsigned int)t1061 < (unsigned int)(*(int*)((char*)(int)self + 96) - *(int*)((char*)(int)self + 92) >> 2));
    }
    ((il2c_vc2_b5f040*)((int)FUN_00d38840_lift() + 8))->s5(a4, a8);
    ((il2c_vc3_b5f040*)((int)SP::TribeModeStrategy() + 12))->s5(a4, a8);
    ((il2c_vc4_b5f040*)((int)FUN_00cf74c0_lift() + 4))->s5(a4, a8);
    ((il2c_vc5_b5f040*)((int)AppModeSpace() + 8))->s5(a4, a8);
    ((il2c_vc6_b5f040*)((int)SP::GetEditMode() + 8))->s5(a4, a8);
    ((il2c_vc7_b5f040*)(int)self)->s17();
    ((cSPUICursorManager*)(int)FUN_0067cab0_lift())->SetCursorAttachment((unsigned int)0);
    return;
}

// ---- remaining s00b5f040 declarations ----

typedef void (__thiscall *Thunk0_f040)(void*);
typedef void (__thiscall *Thunk1i_f040)(void*, int);
typedef void (__thiscall *Thunk2i_f040)(void*, int, int);
typedef void (__thiscall *Thunk3i_f040)(void*, int, int, int);
typedef int  (__thiscall *Thunk0r_f040)(void*);
typedef int  (__thiscall *Thunk1r_f040)(void*, int);
typedef float(__thiscall *ThunkF0_f040)(void*);
#define VTSLOT_F040(o, slot)     (*(void**)((char*)(*(void**)(o)) + (slot)))

struct cGameNounManager_s00b5f040 {
    int FUN_00f67d90();                              // 0x00f67d90
    int FUN_00b1f9c0();                              // 0x00b1f9c0
    int FUN_00b1fef0();                              // 0x00b1fef0
    int FUN_00b21340(int, void*, void*, void*, void*);   // 0x00b21340
};
struct cSphereObj_s00b5f040 {
    int FUN_00c75cc0(int, int);                      // 0x00c75cc0
};
struct CivOps_s00b5f040 {
    int FUN_00bf23d0();                              // 0x00bf23d0
    int FUN_00bf0f40();                              // 0x00bf0f40
};
class cTribe { public: void CheatMotives(); };                // 0x00c8fb50
struct cSPPlayerInventory;
namespace SP { class cSPSimulatorSpaceGame { public: ::cSPPlayerInventory* GetPlayerInventory(); }; }   // 0x00a1ad60
struct cPlayerInventory_s00b5f040 { void FUN_0104e340(int*, int**); };  // 0x0104e340
struct cMissionManager_s00b5f040 { void SetFlightSchoolFinished(int); };      // 0x00feba60
struct cMissionMgr_s00fe_ba80 { void FUN_00feba80(bool); };      // 0x00feba80
namespace SP { struct cSpaceshipUFO { float IncrementEnergy(float); }; } using ::SP::cSpaceshipUFO;      // 0x00c389f0

struct cCommandTeardown_s00b5f040 {
    void* mVtbl;                    // +0x00
    int   m04;                      // +0x04
    int   m08;                      // +0x08
    unsigned char mPad0C;           // +0x0c
    unsigned char mFlag0D;          // +0x0d
    unsigned char mPad0E[2];        // +0x0e
    int   mField10[3];              // +0x10 .. 0x1c
    void* mRef1C;                   // +0x1c
    int   mField20[5];              // +0x20 .. 0x34
    void* mHandler34;               // +0x34
    int   mH34a, mH34b, mH34c, mH34d;  // +0x38,0x3c,0x40,0x44
    void* mHandler48;               // +0x48
    int   mH48a, mH48b, mH48c, mH48d;  // +0x4c,0x50,0x54,0x58
    void** mVecBegin;               // +0x5c
    void** mVecEnd;                 // +0x60
    bool FUN_00b5f1d0();             // 0x00b5f1d0
};

#define REL_SLOT_F040(mgr, off, vtOff)                                       \
    do {                                                                     \
        void* p_ = *(void**)((char*)(mgr) + (off));                          \
        if (p_ != 0) {                                                       \
            void* vt_ = *(void**)((char*)p_ + (vtOff));                      \
            ((Thunk0_f040)*(void**)((char*)vt_ + 0xc))(p_);                  \
            *(void**)((char*)(mgr) + (off)) = 0;                             \
        }                                                                    \
    } while (0)
#define REL_SLOTX_F040(mgr, off, vtOff, slot)                                \
    do {                                                                     \
        void* p_ = *(void**)((char*)(mgr) + (off));                          \
        if (p_ != 0) {                                                       \
            void* vt_ = *(void**)((char*)p_ + (vtOff));                      \
            ((Thunk0_f040)*(void**)((char*)vt_ + (slot)))(p_);               \
            *(void**)((char*)(mgr) + (off)) = 0;                             \
        }                                                                    \
    } while (0)

// Views of the message server and of the reference-counted subsystems this command releases.
struct il2c_msg_s00b5f1d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_ref_s00b5f1d0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); };
struct il2c_vc42_s00b5f1d0 { virtual ~il2c_vc42_s00b5f1d0(); };
namespace SP { class cTuningEntrySet { public: void Release(); }; }          // 0x01041480
void* GetEffectRegistry();                                           // 0x010408b0
// @ 0x00b5f1d0
bool cCommandTeardown_s00b5f040::FUN_00b5f1d0()
{
    char* self = (char*)this;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1025;
    bool t1028;
    int t1033;
    int t1037;
    int t1042;
    int t1046;
    int t1051;
    int t1055;
    int t1066;
    int t1070;
    int t1076;
    int t1083;
    int t1089;
    int t1096;
    int t1103;
    int t1109;
    int t1115;
    int t1121;
    int t1128;
    int t1135;
    int t1142;
    int t1149;
    int t1155;
    int t1162;
    int t1168;
    int t1174;
    int t1181;
    int t1187;
    int t1194;
    int t1200;
    int t1207;
    int t1214;
    int t1220;
    int t1226;
    int t1232;
    int t1238;
    int t1244;
    int t1250;
    int t1257;
    int t1264;
    int t1270;
    int t1277;
    int t1284;
    int t1291;
    int t1298;
    int t1304;
    int t1310;
    int t1316;
    int t1322;
    int t1323;
    int t1324;
    int t1331;
    int t1335;
    int t1341;
    int t1344;
    int t1348;
    int t1351;
    bool t1369;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 52));
    t1006 = (int)((int)0);
    if (t1005 != t1006) {
        t1007 = (int)(*(int*)((char*)(t1004) + 68));
        t1008 = (int)(*(int*)((char*)(t1004) + 64));
        t1009 = (int)(*(int*)((char*)(t1004) + 60));
        t1010 = (int)(*(int*)((char*)(t1004) + 56));
        *(int*)((char*)(t1004) + 52) = (int)(t1006);
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)t1005, (EA::Messaging::IHandler*)t1010, (const unsigned int*)t1009, t1008, t1007);
    }
    t1014 = (int)(*(int*)((char*)(t1004) + 72));
    if (t1014 != t1006) {
        t1015 = (int)(*(int*)((char*)(t1004) + 88));
        t1016 = (int)(*(int*)((char*)(t1004) + 84));
        t1017 = (int)(*(int*)((char*)(t1004) + 80));
        t1018 = (int)(*(int*)((char*)(t1004) + 76));
        *(int*)((char*)(t1004) + 72) = (int)(t1006);
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)t1014, (EA::Messaging::IHandler*)t1018, (const unsigned int*)t1017, t1016, t1015);
    }
    t1022 = (int)FUN_00b3d220();
    t1025 = (int)(t1022);
    if ((int)*(int*)((char*)(t1025)) == t1006) {
        t1028 = false;
        return (bool)(t1028);
    }
    FUN_00b6d190();
    t1033 = (int)SP::MessageServer();
    t1037 = (int)(t1033);
    ((il2c_msg_s00b5f1d0*)(t1037))->s11((int)(t1004), (int)((int)35911877), (int)((int)(-9999)));
    t1042 = (int)SP::MessageServer();
    t1046 = (int)(t1042);
    ((il2c_msg_s00b5f1d0*)(t1046))->s11((int)(t1004), (int)((int)74635951), (int)((int)(-9999)));
    t1051 = (int)SP::MessageServer();
    t1055 = (int)(t1051);
    ((il2c_msg_s00b5f1d0*)(t1055))->s11((int)(t1004), (int)((int)(-122576209)), (int)((int)(-9999)));
    *(unsigned char*)((char*)(t1004) + 13) = (unsigned char)((unsigned char)(t1006));
    cSPPieMenu_HideUTFMenu((char)t1006);
    s00b2f870::FUN_00b2fbe0();
    t1066 = (int)(*(int*)((char*)(t1004) + 28));
    if (t1066 != t1006) {
        ((MixHolder*)t1066)->Shutdown();
        t1070 = (int)(*(int*)((char*)(t1004) + 28));
        if (t1070 != t1006) {
            *(int*)((char*)(t1004) + 28) = (int)(t1006);
            ((il2c_ref_s00b5f1d0*)(t1070))->s3();
        }
    }
    t1076 = (int)(*(int*)((char*)(t1025) + 144));
    if (t1076 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1076 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 144) = (int)(t1006);
    }
    t1083 = (int)(*(int*)((char*)(t1025) + 124));
    if (t1083 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1083))->s3();
        *(int*)((char*)(t1025) + 124) = (int)(t1006);
    }
    t1089 = (int)(*(int*)((char*)(t1025) + 60));
    if (t1089 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1089 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 60) = (int)(t1006);
    }
    t1096 = (int)(*(int*)((char*)(t1025) + 56));
    if (t1096 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1096 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 56) = (int)(t1006);
    }
    t1103 = (int)(*(int*)((char*)(t1025) + 64));
    if (t1103 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1103))->s3();
        *(int*)((char*)(t1025) + 64) = (int)(t1006);
    }
    t1109 = (int)(*(int*)((char*)(t1025) + 120));
    if (t1109 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1109))->s3();
        *(int*)((char*)(t1025) + 120) = (int)(t1006);
    }
    t1115 = (int)(*(int*)((char*)(t1025) + 68));
    if (t1115 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1115))->s3();
        *(int*)((char*)(t1025) + 68) = (int)(t1006);
    }
    t1121 = (int)(*(int*)((char*)(t1025) + 16));
    if (t1121 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1121 + (int)(12))))->s3();
        *(int*)((char*)(t1025) + 16) = (int)(t1006);
    }
    t1128 = (int)(*(int*)((char*)(t1025) + 4));
    if (t1128 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1128 + (int)(8))))->s3();
        *(int*)((char*)(t1025) + 4) = (int)(t1006);
    }
    t1135 = (int)(*(int*)((char*)(t1025) + 20));
    if (t1135 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1135 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 20) = (int)(t1006);
    }
    t1142 = (int)(*(int*)((char*)(t1025) + 24));
    if (t1142 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1142 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 24) = (int)(t1006);
    }
    t1149 = (int)(*(int*)((char*)(t1025) + 28));
    if (t1149 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1149))->s3();
        *(int*)((char*)(t1025) + 28) = (int)(t1006);
    }
    t1155 = (int)(*(int*)((char*)(t1025) + 40));
    if (t1155 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1155 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 40) = (int)(t1006);
    }
    t1162 = (int)(*(int*)((char*)(t1025) + 44));
    if (t1162 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1162))->s3();
        *(int*)((char*)(t1025) + 44) = (int)(t1006);
    }
    t1168 = (int)(*(int*)((char*)(t1025) + 48));
    if (t1168 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1168))->s3();
        *(int*)((char*)(t1025) + 48) = (int)(t1006);
    }
    t1174 = (int)(*(int*)((char*)(t1025) + 52));
    if (t1174 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1174 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 52) = (int)(t1006);
    }
    t1181 = (int)(*(int*)((char*)(t1025) + 72));
    if (t1181 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1181))->s3();
        *(int*)((char*)(t1025) + 72) = (int)(t1006);
    }
    t1187 = (int)(*(int*)((char*)(t1025) + 76));
    if (t1187 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1187 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 76) = (int)(t1006);
    }
    t1194 = (int)(*(int*)((char*)(t1025) + 112));
    if (t1194 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1194))->s3();
        *(int*)((char*)(t1025) + 112) = (int)(t1006);
    }
    t1200 = (int)(*(int*)((char*)(t1025) + 80));
    if (t1200 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1200 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 80) = (int)(t1006);
    }
    t1207 = (int)(*(int*)((char*)(t1025) + 84));
    if (t1207 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1207 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 84) = (int)(t1006);
    }
    t1214 = (int)(*(int*)((char*)(t1025) + 88));
    if (t1214 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1214))->s3();
        *(int*)((char*)(t1025) + 88) = (int)(t1006);
    }
    t1220 = (int)(*(int*)((char*)(t1025) + 128));
    if (t1220 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1220))->s3();
        *(int*)((char*)(t1025) + 128) = (int)(t1006);
    }
    t1226 = (int)(*(int*)((char*)(t1025) + 132));
    if (t1226 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1226))->s3();
        *(int*)((char*)(t1025) + 132) = (int)(t1006);
    }
    t1232 = (int)(*(int*)((char*)(t1025) + 92));
    if (t1232 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1232))->s3();
        *(int*)((char*)(t1025) + 92) = (int)(t1006);
    }
    t1238 = (int)(*(int*)((char*)(t1025) + 36));
    if (t1238 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1238))->s3();
        *(int*)((char*)(t1025) + 36) = (int)(t1006);
    }
    t1244 = (int)(*(int*)((char*)(t1025) + 96));
    if (t1244 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1244))->s3();
        *(int*)((char*)(t1025) + 96) = (int)(t1006);
    }
    t1250 = (int)(*(int*)((char*)(t1025) + 100));
    if (t1250 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1250 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 100) = (int)(t1006);
    }
    t1257 = (int)(*(int*)((char*)(t1025) + 104));
    if (t1257 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1257 + (int)(8))))->s3();
        *(int*)((char*)(t1025) + 104) = (int)(t1006);
    }
    t1264 = (int)(*(int*)((char*)(t1025) + 108));
    if (t1264 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1264))->s3();
        *(int*)((char*)(t1025) + 108) = (int)(t1006);
    }
    t1270 = (int)(*(int*)((char*)(t1025) + 116));
    if (t1270 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1270 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 116) = (int)(t1006);
    }
    t1277 = (int)(*(int*)((char*)(t1025) + 32));
    if (t1277 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1277 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 32) = (int)(t1006);
    }
    t1284 = (int)(*(int*)((char*)(t1025) + 140));
    if (t1284 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1284 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 140) = (int)(t1006);
    }
    t1291 = (int)(*(int*)((char*)(t1025) + 156));
    if (t1291 != t1006) {
        ((il2c_ref_s00b5f1d0*)((t1291 + (int)(4))))->s3();
        *(int*)((char*)(t1025) + 156) = (int)(t1006);
    }
    t1298 = (int)(*(int*)((char*)(t1025) + 164));
    if (t1298 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1298))->s3();
        *(int*)((char*)(t1025) + 164) = (int)(t1006);
    }
    t1304 = (int)(*(int*)((char*)(t1025) + 160));
    if (t1304 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1304))->s3();
        *(int*)((char*)(t1025) + 160) = (int)(t1006);
    }
    t1310 = (int)(*(int*)((char*)(t1025) + 168));
    if (t1310 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1310))->s3();
        *(int*)((char*)(t1025) + 168) = (int)(t1006);
    }
    t1316 = (int)(*(int*)((char*)(t1025) + 172));
    if (t1316 != t1006) {
        ((il2c_ref_s00b5f1d0*)(t1316))->s3();
        *(int*)((char*)(t1025) + 172) = (int)(t1006);
    }
    t1322 = (int)(*(int*)((char*)(t1004) + 96));
    t1323 = (int)(*(int*)((char*)(t1004) + 92));
    t1324 = (int)(t1004 + (int)92);
    ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)t1324)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)t1323, (EA::AutoRefCount<EA::Trace::ILogReporter>*)t1322);
    ShutdownColorManager();
    t1331 = (int)((int)(*(int*)&DAT_0168df68));
    if (t1331 != t1006) {
        ((void (__thiscall*)(void*))FUN_00c37370)((void*)t1331);
        t1335 = (int)((int)(*(int*)&DAT_0168df68));
        if (t1335 != t1006) {
            delete (il2c_vc42_s00b5f1d0*)(t1335);
        }
        *(int*)&DAT_0168df68 = (int)(t1006);
    }
    t1341 = (int)SP::GetSpaceRelationshipTuning();
    t1344 = (int)(t1341);
    ((cSpaceRelationshipTuning*)t1344)->FUN_010408f0();
    t1348 = (int)GetEffectRegistry();
    t1351 = (int)(t1348);
    ((SP::cTuningEntrySet*)t1351)->Release();
    DestroyPool();
    FUN_00d1f3c0();
    DestroyTribeToolData();
    FUN_00b5b730();
    *(int*)((char*)(t1025)) = (int)(t1006);
    t1369 = true;
    return (bool)(t1369);
}

struct C_00bf23d0_s00b5f670 { void FUN_00bf23d0(); };
struct C_00c75cc0_s00b5f670 { void FUN_00c75cc0(unsigned int, unsigned int); };
struct C_00f67d90_s00b5f670 { int FUN_00f67d90(); };
void __fastcall FUN_01005d80(void* ecx, void* edx, unsigned char flag, unsigned int param);   // 0x01005d80, SPSimulatorSpaceGame.cpp
// @ 0x00b5f670
void cSuperPowersCommand::FUN_00b5f670(int a)
{
    int t1040;
    int t25;
    int t1056;
    int t1059;
    ((EA::ArgScript::cArgumentSpec*)(int)((int)this + 16))->Parse((EA::ArgScript::cArguments *)a, (EA::ArgScript::cIParser *)(((int)(*(int*)((char*)this + 4)))));
    int t1010 = (int)SP::W1G2_55::GetPartPropertyId((unsigned int)(((int)(*(int*)((char*)this + 216)))));
    int t1013 = (int)(*(int*)((char*)this + 216));
    ((C_00c75cc0_s00b5f670*)((int)((C_00f67d90_s00b5f670*)((int)SP::NounManager()))->FUN_00f67d90()))->FUN_00c75cc0(t1010, t1013);
    switch ((unsigned int)((int)((int)SP::GetCurrentGameMode() + (-23415809)))) {
      case 0:
      case 1:
        ((void(__cdecl*)(...))&FUN_00d1e670)();
        ((void(__cdecl*)(...))&FUN_00d49450)();
        return;
      case 3:
        t1040 = (int)((SP::cGameNounManager*)(int)SP::NounManager())->GetPlayerCivilization();
        if (t1040 == 0) {
            break;
        }
        ((C_00bf23d0_s00b5f670*)t1040)->FUN_00bf23d0();
        return;
      case 4:
        switch ((int)(*(int*)((char*)this + 216))) {
          default:
            t25 = 1;
            ((void (__thiscall*)(void*, int, int))&FUN_01005d80)((void*)((int(__cdecl*)(...))&FUN_01002bd0)(), t25, 1);
            t1056 = (int)SP::SpaceTrading();
            t1059 = (int)t1056;
            ((cB3d3d0Obj_s0103_dcc0*)t1059)->FUN_0103dcc0();
            return;
          case -1662753892:
          case -1520079228:
          case -1274207865:
          case -1271480132:
          case -1211392134:
          case -814994764:
          case -641202460:
          case -110701527:
          case 724956451:
          case 1358882495:
            t25 = 0;
            ((void (__thiscall*)(void*, int, int))&FUN_01005d80)((void*)((int(__cdecl*)(...))&FUN_01002bd0)(), t25, 1);
            t1056 = (int)SP::SpaceTrading();
            t1059 = (int)t1056;
            ((cB3d3d0Obj_s0103_dcc0*)t1059)->FUN_0103dcc0();
        }
    }
}

extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_0168bd6c[];
class cGameData { public: void* func40h(); };                               // 0x00bf23d0
class cPropertyObject_s00c7_5cc0 { public: void FUN_00c75cc0(int key, int value); };   // 0x00c75cc0
// @ 0x00b5f7b0
void cSuperPowersCommand::FUN_00b5f7b0(int a)
{
    int a4 = a;
    int t1001;
    int t1005;
    int t1008;
    int t1011;
    int t1020;
    int t1023;
    int t1024;
    int t12;
    int t1049;
    int t1052;
    int t1053;
    int t25;
    int t1078;
    int t1081;
    int t1082;
    int t38;
    int t1099;
    t1001 = (int)SP::GetCurrentGameMode();
    if (t1001 == (int)g_01654c04) {
        t1005 = (int)SP::NounManager();
        t1008 = (int)(t1005);
        t1001 = (int)((SP::cGameNounManager*)t1008)->GetPlayerCivilization();
        t1011 = (int)(t1001);
        if (t1011 != (int)0) {
            t1020 = (int)((cPlayer*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->GetConsequenceTrait(((int)(-1540984053)));
            if (t1020 == (int)0) {
                t1023 = (int)(t1011);
                t1024 = (int)((cCivilization*)(t1023))->FUN_00bf0f40();
                switch ((unsigned int)(t1024)) {
                  case 2:
                    t12 = (int)((int)(-1460899943));
                    ((cPropertyObject_s00c7_5cc0*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->FUN_00c75cc0(-1540984053, t12);
                    break;
                  case 1:
                    t12 = (int)((int)1590577008);
                    ((cPropertyObject_s00c7_5cc0*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->FUN_00c75cc0(-1540984053, t12);
                    break;
                  case 0:
                    t12 = (int)((int)(-810542189));
                    ((cPropertyObject_s00c7_5cc0*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->FUN_00c75cc0(-1540984053, t12);
                }
            }
            t1049 = (int)((cPlayer*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->GetConsequenceTrait(((int)(-1386870772)));
            if (t1049 == (int)0) {
                t1052 = (int)(t1011);
                t1053 = (int)((cCivilization*)(t1052))->FUN_00bf0f40();
                switch ((unsigned int)(t1053)) {
                  case 2:
                    t25 = (int)((int)(-48915055));
                    ((cPropertyObject_s00c7_5cc0*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->FUN_00c75cc0(-1386870772, t25);
                    break;
                  case 1:
                    t25 = (int)((int)(-1176627726));
                    ((cPropertyObject_s00c7_5cc0*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->FUN_00c75cc0(-1386870772, t25);
                    break;
                  case 0:
                    t25 = (int)((int)400945028);
                    ((cPropertyObject_s00c7_5cc0*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->FUN_00c75cc0(-1386870772, t25);
                }
            }
            t1078 = (int)((cPlayer*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->GetConsequenceTrait(((int)(-148921583)));
            if (t1078 == (int)0) {
                t1081 = (int)(t1011);
                t1082 = (int)((cCivilization*)(t1081))->FUN_00bf0f40();
                switch ((unsigned int)(t1082)) {
                  case 2:
                    t38 = (int)((int)1621592360);
                    ((cPropertyObject_s00c7_5cc0*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->FUN_00c75cc0(-148921583, t38);
                    break;
                  case 1:
                    t38 = (int)((int)(-1026911083));
                    ((cPropertyObject_s00c7_5cc0*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->FUN_00c75cc0(-148921583, t38);
                    break;
                  case 0:
                    t38 = (int)((int)212603469);
                    ((cPropertyObject_s00c7_5cc0*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->FUN_00c75cc0(-148921583, t38);
                }
            }
            t1099 = (int)(t1011);
            t1001 = (int)((cGameData*)t1099)->func40h();
        }
        *(unsigned char*)g_0168bd6c = (unsigned char)((int)1);
    }
    return;
}

struct il2c_w1_s00b21340 { int x; };
struct S1_00b5fa90;
struct S2_00b5fa90;
struct S3_00b5fa90;
struct S4_00b5fa90;
struct S5_00b5fa90;
struct il2c_vc3_s00b5fa90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc4_s00b5fa90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_vc5_s00b5fa90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc6_s00b5fa90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_vc7_s00b5fa90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc8_s00b5fa90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual float s22();
};

struct C_00ad49b0 { S1_00b5fa90* FUN_00ad49b0(); };

struct S1_00b5fa90 {
    int* f_0;
    int f_4;
};
struct S2_00b5fa90 {
    int f_0;
    int f_4;
};
struct S3_00b5fa90 {
};
struct S4_00b5fa90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S5_00b5fa90 {
};
struct S8_00b5fa90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual float v22();
};
struct S10_00b5fa90 {
    char pad_0[1288];
    S8_00b5fa90 f_508;
    char pad_50c[520];
    int f_714;
    char pad_718[224];
    float f_7f8;
};
extern "C" int __fastcall FUN_00b21340(char* self, int edx_unused, int a4, int a8, il2c_w1_s00b21340 a12, int a16, int a20);
struct il2c_vc_s00b5fa90 {};
union il2c_fn_s00b5fa90 { int (__fastcall* f)(char*, int, int, int, il2c_w1_s00b21340, int, int); int (il2c_vc_s00b5fa90::*m)(int, int, int, int, int); };
// @ 0x00b5fa90
void cSuperPowersCommand::FUN_00b5fa90(int a)
{
    int arg1 = a;
    il2c_fn_s00b5fa90 query;
    query.f = &FUN_00b21340;
    S2_00b5fa90* obj1;
    int n1;
    int n2;
    S3_00b5fa90* obj2;
    S8_00b5fa90* obj3;
    S5_00b5fa90* obj4;
    int r1;
    il2c_vc_s00b5fa90* obj5;
    int r2;
    int n3;
    int t1114;
    il2c_vc_s00b5fa90* obj6;
    int r3;
    int n4;
    int t1146;
    il2c_vc_s00b5fa90* obj7;
    int r4;
    int n5;
    int t1178;
    S1_00b5fa90* obj8;
    int t1211;
    int n6;
    ((EA::ArgScript::cArgumentSpec*)((int)this + 16))->Parse((EA::ArgScript::cArguments*)arg1, (EA::ArgScript::cIParser*)*(int*)((char*)this + 4));
    int r5 = SP::GetCurrentGameMode();
    r5 += -23415808;
    switch ((unsigned int)r5) {
      case 0:
        FUN_00e5c560();
        return;
      case 1:
        obj1 = (S2_00b5fa90*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
        n1 = obj1->f_0;
        n2 = obj1->f_4;
        while (n1 != n2) {
            S3_00b5fa90* obj9 = (S3_00b5fa90*)*(int*)n1;
            if (obj9 != 0) {
                S8_00b5fa90* obj10 = (S8_00b5fa90*)((int)obj9 + 1448);
                ((SP::cCombatant*)obj10)->PartialRepair(obj10->v22());
                FUN_00c0b950((void*)obj9);
            }
            n1 += 4;
        }
        obj2 = (S3_00b5fa90*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
        if (obj2 == 0) {
            return;
        }
        obj3 = (S8_00b5fa90*)((int)obj2 + 1448);
        ((SP::cCombatant*)obj3)->PartialRepair(obj3->v22());
        FUN_00c0b950((void*)obj2);
        return;
      case 2:
        obj4 = (S5_00b5fa90*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
        if (obj4 == 0) {
            return;
        }
        ((cTribe*)obj4)->CheatMotives();
        return;
      case 4:
        r1 = ((S4_00b5fa90*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->v19();
        obj5 = (il2c_vc_s00b5fa90*)SP::NounManager();
        r2 = (obj5->*query.m)((int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00b5f990, (int)&CheckId, 245151930);
        r2 += 4;
        n3 = (*(int*)((char*)r2 + 4) - *(int*)r2) >> 2;
        t1114 = 0;
        if (n3 > 0) {
            do {
                int n7 = *(int*)((char*)*(int*)r2 + t1114 * 4);
                if (((il2c_vc3_s00b5fa90*)n7)->s19() == r1) {
                    n7 += 288;
                    ((SP::cCombatant*)n7)->PartialRepair(((il2c_vc4_s00b5fa90*)n7)->s22());
                }
                ++t1114;
            } while (t1114 < n3);
        }
        obj6 = (il2c_vc_s00b5fa90*)SP::NounManager();
        r3 = (obj6->*query.m)((int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00ae72d0, (int)&FUN_00b1e500, 25980392);
        r3 += 4;
        n4 = (*(int*)((char*)r3 + 4) - *(int*)r3) >> 2;
        t1146 = 0;
        if (n4 > 0) {
            do {
                int n8 = *(int*)((char*)*(int*)r3 + t1146 * 4);
                if (((il2c_vc5_s00b5fa90*)n8)->s19() == r1) {
                    n8 += 1288;
                    ((SP::cCombatant*)n8)->PartialRepair(((il2c_vc6_s00b5fa90*)n8)->s22());
                }
                ++t1146;
            } while (t1146 < n4);
        }
        obj7 = (il2c_vc_s00b5fa90*)SP::NounManager();
        r4 = (obj7->*query.m)((int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00b5fa10, (int)&FUN_00b1e500, 70710082);
        r4 += 4;
        n5 = (*(int*)((char*)r4 + 4) - *(int*)r4) >> 2;
        t1178 = 0;
        if (n5 <= 0) {
            return;
        }
        do {
            int n9 = *(int*)((char*)*(int*)r4 + t1178 * 4);
            if (((il2c_vc7_s00b5fa90*)n9)->s19() == r1) {
                n9 += 1416;
                ((SP::cCombatant*)n9)->PartialRepair(((il2c_vc8_s00b5fa90*)n9)->s22());
            }
            ++t1178;
        } while (t1178 < n5);
        return;
      case 5:
        obj8 = ((C_00ad49b0*)SP::NounManager())->FUN_00ad49b0();
        t1211 = 0;
        n6 = (obj8->f_4 - (int)obj8->f_0) >> 2;
        if (n6 > 0) {
            do {
                S10_00b5fa90* obj11 = (S10_00b5fa90*)obj8->f_0[t1211];
                if (obj11 != 0) {
                    if (obj11->f_714 == 3 || obj11->f_714 == 0) {
                        S8_00b5fa90* obj12 = &obj11->f_508;
                        ((SP::cCombatant*)obj12)->PartialRepair(obj12->v22());
                        ((cSpaceshipUFO*)obj11)->IncrementEnergy(obj11->f_7f8);
                    }
                }
                ++t1211;
            } while (t1211 < n6);
        }
        return;
      case 3:
        return;
    }
}

// cSuperPowersCommand::FUN_00b5fde0 (0x00b5fde0) is in _at_00b5fde0.cpp: it needs a global `struct Key`.


// ---- 0x00b63510: cSimulatorSystem's message handler. It sits here, with the mode helpers it calls: retail keeps ecx
// and edx across the calls to FUN_00b5c9d0, which cl only does for a function it has compiled in the same file.
extern "C" char g_1462690[];                                                    // 0x01462690
extern unsigned char gUiFlagB;                                                  // 0x01686af1
extern "C" void* gpGlobalUI;                                                    // 0x016c7aa4
int GetUniverseContext();                                                       // 0x01021080
extern "C" void* AppModeSpace();                                                // 0x00fd9c60
char FUN_00e00ac0_impl();                                                       // 0x00e00ac0
struct cTerrainCameraController_s00b1_0200 { void ReloadZoomProgram(); };       // 0x00b108b0
struct PaintSystemHost { bool SetPlayMode(int mode); };                         // 0x00b1e410
struct CommunityEditor_s00d0_9660 { bool IsActive(); };                         // 0x00d09660
struct CE_s00d0_fcc0 { void Deactivate(int, bool); };                           // 0x00d100b0
namespace SP {
    class cGameCameraController; class cGameModeManager; class cIAppStateManager;
    cGameCameraController* DefaultTerrainGameCamera();                          // 0x00b3d270
    cGameCameraController* ActiveGameCamera();                                  // 0x00b3d280
    cGameModeManager* GameModeManager();                                        // 0x00b3d320
    cIAppStateManager* StateManager();                                          // 0x0067dd20
}
extern "C" void* ObjectTemplateDB_0067cb40();
namespace migrated_b60d80_full { namespace Simulator { class cSimulatorSystem { public: bool Initialize(); }; } }   // 0x00b60d80
class cAppModeSpace_s00fd_dba0 { public: void TransitionFromPlanetToSolar(bool bUpdateEmpire); };   // 0x00fde3e0
struct cSimulatorCamera_s00b6_3510 { uint8_t mPad[0x308]; unsigned mProgramID; };   // +0x308
struct cSimulatorModes_s00b6_3510 { uint8_t mPad[0x28]; bool mbPending; bool mbReset; };   // +0x28
struct cSimulatorGlobalUI_s00b6_3510 { uint8_t mPad[0xd0]; int mState; };       // +0xd0
struct cSimulatorSpaceGame_s00b6_3510 { uint8_t mPad[0x20]; struct cEditorRef { void* mpObject; void* Get() const { return mpObject; } } mEditor; };  // +0x20
struct cSimulatorServer_s00b6_3510 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void SendMessage(unsigned id, void* data, void* handler);           // +0x14
    virtual void PostMessage(unsigned id, void* data, void* handler, int);      // +0x18
};
struct cSimulatorStates_s00b6_3510 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
};
struct cSimulatorTemplates_s00b6_3510 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void AddSummarizer(void* summarizer);                                   // +0x7c
};
struct cScenarioSummarizer_s00b6_3510 {
    void* mpVtbl;
    int   mnRefCount;
    __forceinline cScenarioSummarizer_s00b6_3510() : mnRefCount(0) { mpVtbl = g_1462690; }
};
struct cSimulatorKey_s00b6_3510 {
    unsigned mInstance, mType, mGroup;
    cSimulatorKey_s00b6_3510(unsigned instance, unsigned type, unsigned group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct cSimulatorMessage_s00b6_3510 {                                           // the fields each message carries
    bool     mbHandled; uint8_t mPad01[7];
    int      m08;
    bool     m0c; uint8_t mPad0d[3];
    cSimulatorKey_s00b6_3510 mKey;                                               // +0x10
};
struct cSimulatorMessages_s00b6_3510 {
    uint8_t mPad00[0x0c];
    bool    mbStarted;                                                          // +0x0c
    bool    mbInitialized;                                                      // +0x0d
    uint8_t mPad0e[0x30 - 0x0e];
    int     mnPauseCount;                                                       // +0x30
    bool HandleMessage(unsigned id, void* data);
};
static __forceinline int PlayedModeOf(int mode, int started) { return ((int (__cdecl*)(int, int))&FUN_00b5c9d0)(mode, started); }
static __forceinline cSimulatorServer_s00b6_3510* SimulatorServer() { return (cSimulatorServer_s00b6_3510*)SP::MessageServer(); }
static __forceinline cSimulatorModes_s00b6_3510* SimulatorModes() { return (cSimulatorModes_s00b6_3510*)SP::GameModeManager(); }

// @ 0x00b63510
bool cSimulatorMessages_s00b6_3510::HandleMessage(unsigned id, void* data)
{
    cSimulatorMessage_s00b6_3510* const message = (cSimulatorMessage_s00b6_3510*)data;
    switch (id) {
    case 0xf62def:
        if (message->mKey.mGroup == 0x39393837 && SP::GameModeManager())
            ((C_00b5e3f0_b5f040*)this)->FUN_00b5e3f0(SP::GetCurrentGameMode());
        return true;

    case 0xf62ade: {                                                            // a camera's zoom program changed
        const unsigned type = message->mKey.mInstance;
        const unsigned program = message->mKey.mGroup;
        if (type == 0x24a4f5a && program == ((cSimulatorCamera_s00b6_3510*)SP::DefaultTerrainGameCamera())->mProgramID)
            ((cTerrainCameraController_s00b1_0200*)SP::DefaultTerrainGameCamera())->ReloadZoomProgram();
        if (SP::ActiveGameCamera() && type == 0x24a4f5a && program == ((cSimulatorCamera_s00b6_3510*)SP::ActiveGameCamera())->mProgramID)
            ((cTerrainCameraController_s00b1_0200*)SP::ActiveGameCamera())->ReloadZoomProgram();
        return false;
    }

    case 0x255abf5:
        if (message->m08 != 1)
            ++mnPauseCount;
        else
            --mnPauseCount;
        return true;

    case 0x212d3e7:                                                             // the game mode changes
    case 0x22d1adc: {
        const int to = PlayedModeOf(message->m08, mbStarted);
        const int from = PlayedModeOf(message->mKey.mInstance, mbStarted);
        if (to != from) {
            if (!mbInitialized)
                ((migrated_b60d80_full::Simulator::cSimulatorSystem*)this)->Initialize();
            if (mbInitialized) {
                if (id == 0x212d3e7)
                    ((void (__thiscall*)(void*, int, int))&FUN_00b5f040)(this, from, to);
                else
                    ((cGonzagoMode*)this)->FUN_00b5dbb0(from, to);
            }
        }
        return true;
    }

    case 0x3e9a620:
        gUiFlagB = 1;
        return false;

    case 0x4715068:
        if (FUN_00e00ac0_impl())
            SimulatorServer()->SendMessage(0x64eb18e, 0, 0);
        if (SP::GetCurrentGameMode() == 0x1654c10 && ((cSimulatorGlobalUI_s00b6_3510*)gpGlobalUI)->mState == 2)
            ((PaintSystemHost*)SP::GameModeManager())->SetPlayMode(0x1654c05);
        if (SimulatorModes()->mbPending) {
            SimulatorServer()->PostMessage(0x4715068, 0, 0, 0);
            return true;
        }
        if (SP::GetCurrentGameMode() == 0x1654c05 && !GetUniverseContext()) {
            void* const editor = ((cSimulatorSpaceGame_s00b6_3510*)SP::SpaceGameGet())->mEditor.Get();
            if (editor && ((CommunityEditor_s00d0_9660*)editor)->IsActive())
                ((CE_s00d0_fcc0*)editor)->Deactivate(0, true);
            ((cAppModeSpace_s00fd_dba0*)AppModeSpace())->TransitionFromPlanetToSolar(false);
        }
        SimulatorServer()->SendMessage(0x689c9b9, 0, 0);
        ((cSimulatorStates_s00b6_3510*)SP::StateManager())->v40();
        SimulatorModes()->mbPending = true;
        SimulatorModes()->mbReset = true;
        return true;

    case 0x3e9a625:
        gUiFlagB = 0;
        return false;

    case 0x12a93f05:
        if (!message->mbHandled && FUN_00b5ca70())
            message->mbHandled = true;
        return false;

    case 0xf52feda1: {
        void* const memory = operator new[](8, "Simulator/cScenarioSummarizer", 0, 0, 0, 0);
        cScenarioSummarizer_s00b6_3510* const summarizer = memory ? new (memory) cScenarioSummarizer_s00b6_3510 : 0;
        ((cSimulatorTemplates_s00b6_3510*)ObjectTemplateDB_0067cb40())->AddSummarizer(summarizer);
        return false;
    }

    case 0xf1ff568b:
        if (message->m0c && !FUN_00b5cb20((int)message)) {                      // a banned asset: show the default one
            message->mKey = cSimulatorKey_s00b6_3510(0xcdccb5ae, 0xb1b104, 0x490f6945);
            message->m0c = false;
        }
        return false;
    }
    return false;
}

// Globals this file owns
float g_1569ab4 = 1.0f;   // 0x01569ab4
float g_1569b04 = 0.05f;   // 0x01569b04
hkRigidBody_s00b5_09b0* g_planetBody;   // 0x0167ecd4
void** g_167ed5c;   // 0x0167ed5c
int g_167ed60;   // 0x0167ed60
u8 gUiFlagB;   // 0x01686af1
unsigned char DAT_01686b50;   // 0x01686b50
unsigned g_168710c;   // 0x0168710c
extern "C" unsigned char g_01654bff[1] = {0};   // 0x01654bff
extern "C" unsigned char g_01654c04[1] = {0};   // 0x01654c04
extern "C" unsigned char g_01654c06[1] = {0};   // 0x01654c06
extern "C" unsigned char g_01654c11[36287] = {0};   // 0x01654c11
extern "C" int g_1686aec = 0;   // 0x01686aec

// Globals this file owns
bool g_b2;   // 0x0167ecd8
HT HT_1682a48;   // 0x01682a48
int g_16870fc;   // 0x016870fc
int g_1687100;   // 0x01687100
int g_1687104;   // 0x01687104
extern "C" char g_1686af2[1] = {0};   // 0x01686af2
extern "C" char g_1686af3[1] = {0};   // 0x01686af3
extern "C" char g_1686af4[12] = {0};   // 0x01686af4
extern "C" float g_1686b00 = 0;   // 0x01686b00
extern "C" float g_1686b04 = 0;   // 0x01686b04
extern "C" float g_1686b08 = 0;   // 0x01686b08
