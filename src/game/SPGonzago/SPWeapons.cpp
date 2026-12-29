// src/game/SPGonzago/SPWeapons.cpp -- migrated from slice(s) s00cc15b0, s00cc0700, s00cbe640, s00cbcde0, s00cbbdc0, s00cba050, s00cb7e50, s0135ae10, s00cc22c0, s00cbf120, s00cbda10, s00cbb020, s00cb91d0, s00cb7310, s00cb6570, s00cb5620, s00cb44b0, s00cb2f70 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPWeapons.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_1475194[];
extern "C" char g_14751a4[];
extern "C" char g_1475eb4[];
extern "C" char g_1475edc[];
extern "C" char g_1475ee8[];
extern "C" char g_1475fe4[];
extern "C" char g_1475ff8[];

#include "game/types.h"
#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPVector3.h"
namespace SP {
extern EA::Random::RandomLinearCongruential sMathRandom;  // 0x01601760
}
#include "SP/cArtilleryProjectile.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cDataSerializationInfo.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGameData.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"

// unnamed retail callees and globals (address in the comment)
SP::cDataSerializerGeneric gArtilleryProjectileSerializerList[7];   // 0x0157d398
SP::cDataSerializerGeneric gDefaultToolProjectileSerializerList[21];   // 0x0157d890
SP::cDataSerializerGeneric gToolProjectilePathSerializerList[11];      // 0x0157d540
SP::cDataSerializerGeneric gFlakProjectileSerializerList[3];
extern SP::cDataSerializerGeneric g_157dd7c[];
SP::cDataSerializerGeneric gResourceProjectileSerializerList[24];
SP::cDataSerializerGeneric gDefaultAoEAreaSerializerList[9];
SP::cDataSerializerGeneric gCulturalProjectileWSerializerList[8];
SP::cDataSerializerGeneric gResourceProjectileW2SerializerList[5];
SP::cDataSerializerGeneric gICBMProjectileSerializerList[2];
#include <math.h>
#include "SP/cCommunity.h"
#include "SP/cDefaultAoEArea.h"
#include "SP/cDefaultBeamProjectile.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include "SP/cEffectInfo.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cInteractableObject.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "SP/cCombatant.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameNounManagerHelpers.h"
#include "Simulator/cSpatialObject.h"
#include "SP/MathHelpers.h"
// Type-only view of the same object: stand-in classes in this file describe the same retail object as their
// canonical headers, so forwarding to a real member is a reinterpretation of the same pointer, not a conversion.
template <class T> static inline T* SpCast(void* p) { return (T*)p; }
// definitions in SmallFunctions.cpp and SPToolManager.cpp that the stand-in methods below forward to
struct C_0104cd70 { bool Get(); };                       // 0x0104cd70
struct CTarget_s0104_cd80 { bool IsValid(); };           // 0x0104cd80
struct cSPSpaceTool_s0104_cda0 { bool m_104cda0(); };    // 0x0104cda0
struct CToolObject; struct CPropertyList;
CPropertyList* __fastcall FUN_0104f930(CToolObject*);    // 0x0104f930
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "SP/cCity.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cAttachment.h"
#include "SP/cTribe.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "write_container.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "SP/MathUtilities.h"
#include "cSPMatrix3.h"
extern const cSPVector3 g_169aa18;   // 0x0169aa18 zero
extern const rw::math::fpu::Matrix33Template<float, 0> g_169a9f4;   // 0x0169a9f4 identity
template <> inline rw::math::fpu::Matrix33Template<float, 0>& rw::math::fpu::Matrix33Template<float, 0>::Assign(const Matrix33Template<float, 0>& m)
{
    Vector3Template<float, 0> a; a.x = m.xAxis.x; a.y = m.xAxis.y; a.z = m.xAxis.z; xAxis = a;
    Vector3Template<float, 0> b; b.x = m.yAxis.x; b.y = m.yAxis.y; b.z = m.yAxis.z; yAxis = b;
    Vector3Template<float, 0> c; c.x = m.zAxis.x; c.y = m.zAxis.y; c.z = m.zAxis.z; zAxis = c;
    return *this;
}
// Retail inlines these dev-only members.
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = g_169aa18.x; mTranslation.y = g_169aa18.y; mTranslation.z = g_169aa18.z;
    mScale = 1.0f;
    mRotation.Assign(g_169a9f4);
}
inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    mTranslation = v;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& m)
{
    mRotation = m;
    mFlags |= kHasRotation;
    ++mModificationCount;
}
#include "EA/IO/StreamAdapter.h"
// Helpers defined in other files.
struct cSPVector3;
extern "C" float VectorLength(const cSPVector3*);                          // 0x0040ae50
namespace SP {
extern "C" rw::math::fpu::QuaternionTemplate<float, 0>* QuaternionFromFacingAndUp_0069b600(void*, const void*, const void*);
rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>&, const rw::math::fpu::QuaternionTemplate<float, 0>&);   // 0x004a9b40
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&); // 0x0059c190
}
struct T12;
struct Vec12 { T12* erase(T12*, T12*); };                                  // 0x0050f740
struct Vector3;
struct SpVectorV { Vector3* mpBegin; Vector3* mpEnd; Vector3* mpCapacity; uint32_t mAllocator; SpVectorV(const SpVectorV&); };   // 0x00473460
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };                    // 0x00a16f40
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);                                          // 0x00921580
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(const rbtree_node_base*); }   // 0x009215c0
struct VObj;
void* FUN_00ad2670(VObj* const&);
void* FUN_00ad2690(VObj* const&);
extern "C" void* FUN_00ad7360(VObj* const&);
struct DeclareParam;
extern "C" bool FUN_004eb930(const DeclareParam&, const DeclareParam&);

struct IStreamB;
namespace SP { bool AlwaysTrue(); class cGameData_s00b1_81d0 { public: cGameData_s00b1_81d0(); void DtorBody(); bool Write(::IStreamB*); }; }
struct Strm; struct IRefLite; struct ARCObj; struct VObj;
struct cGameData_s00b1_8600 { void Read(Strm*); };
struct cGameData_s00b1_8460 { void* AsInterface(unsigned int) const; };
struct cStarRecordVector_s00ae_6970 { void Destroy(); };
struct StarVec { void FUN_00babb70(void*, unsigned int, void const*); };
struct SimSelf { void FUN_00bbec40(int, float); };
bool CheckId(VObj*, int);
namespace Ns00ae6240 { struct IQuery0C; void VecTB_clear_cb(void*); void CollectSubsystemB(void*, IQuery0C*); }
extern "C" void* FUN_00bd8440(VObj* const&);
extern "C" bool FUN_00bca960(void*, void*);
extern "C" bool FUN_00bdc650(void*, void*);
bool FUN_00bdd350(void*, void**);
bool FUN_00bcd450(unsigned int, unsigned int*);
using SP::cVarListSerializer;
void FUN_00cbcc40(float, float, float, float, float, float, void*);  // 0x00cbcc40
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cDataSerializationInfo;
using SP::cCity;
using SP::cGameData;

// ---- items of slice s00cb2f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VObj { void** vt; };
typedef void* (__thiscall *FnVp0)(void*);
__forceinline bool EA_IO_WriteUint32(void* s, const void* p, uint32_t n, int endian) { return ::EA::IO::WriteUint32((::EA::IO::IStream*)s, (const uint32_t*)p, n, endian); }
__forceinline bool EA_IO_ReadInt32(void* s, void* p, uint32_t n, int endian) { return ::EA::IO::ReadInt32((::EA::IO::IStream*)s, (int32_t*)p, n, endian); }
struct ProjectileArchiveStreamHolder {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void* GetStream(); // +0x18
};
struct ProjectileArchive {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual ProjectileArchiveStreamHolder* GetStreamHolder(); // +0x20
};
namespace SP { class cIObjectDatabaseIStream; struct cLocomotiveObject_s00c4_32e0 { void Shutdown(); }; struct cLocomotiveObject_s00c4_3c10 { bool Read(cIObjectDatabaseIStream& stream); }; }
struct cLocomotiveObject {
    char  pad00[0x1000];
    void __thiscall Write(SP::cIObjectDatabaseOStream* s);   // 0x00c448a0
    void Read(SP::cIObjectDatabaseIStream* s) { SpCast<SP::cLocomotiveObject_s00c4_3c10>(this)->Read(*s); }    // 0x00c43c10
};
struct cSpatialObject {
    char  pad00[0x1000];
    void __thiscall Write(SP::cIObjectDatabaseOStream* s);   // 0x00c88a90
};
void cSpatialObject::Write(SP::cIObjectDatabaseOStream* s) { SpCast<SP::cSpatialObject>(this)->SP::cSpatialObject::Write(*s); }
static inline void* StreamWriter(void* s) {
    return ((FnVp0)((VObj*)s)->vt[0x20 / 4])(s);
}
static inline void* WriterValue(void* w) {
    return ((FnVp0)((VObj*)w)->vt[0x18 / 4])(w);
}
// Writes one class-id word through the writer: the value is a by-value parameter
// whose address is passed on (EA::IO::WriteUint32 takes a pointer), matching the
// retail homing of the id into its stack slot (0x00cb44b0 family).
static inline void WriteSigId(void* writer, uint32_t classId) {
    EA_IO_WriteUint32(writer, &classId, 1, 0);
}
struct cSPSpaceToolData {
    char pad00[0x150];
    char mb150;                                     // +0x150
    int __thiscall GetProjectileMotion();           // 0x0104bd90
};
struct C_00bfc380 { void* F(unsigned int); };
struct PropHost_s00c4_1d00 { void* Get34b(unsigned int) const; };
struct cSpatialObject_s00c8_84f0 { void* Cast_00c884f0(unsigned int) const; };
struct CSubCast {
    void* Cast_00c41d00(int type) { return SpCast<PropHost_s00c4_1d00>(this)->Get34b(type); }   // 0x00c41d00
    __forceinline void* __thiscall Cast_00b18460(int type) { return ((const ::cGameData_s00b1_8460*)this)->AsInterface(type); }   // 0x00b18460
    void* Cast_00c884f0(int type) { return SpCast<cSpatialObject_s00c8_84f0>(this)->Cast_00c884f0(type); }   // 0x00c884f0
    void* Cast_00bfc380(int type) { return SpCast<C_00bfc380>(this)->F(type); }   // 0x00bfc380
    void* __thiscall Cast_00ac0320(int type);   // 0x00ac0320
};
struct CProjectileCastBase {
    CSubCast mSub00;
    char     pad01[0x33];
    CSubCast mSub34;                  // +0x34
    char     pad35[0x108 - 0x35];
    char     mAt108;                  // +0x108
    char     pad109[0x11c - 0x109];
    CSubCast mSub11c;                 // +0x11c
    char     pad11d[0x504 - 0x11d];
    char     mAt504;                  // +0x504
    char     pad505[0x518 - 0x505];
    CSubCast mSub518;                 // +0x518
};
struct CObj3760 : CProjectileCastBase {
    void* __thiscall Cast(int type);
};
struct CArtilleryProjectile {
    cGameData         mGameData;   // +0x00
    cLocomotiveObject mLoco;       // +0x34
    bool __thiscall Write(SP::cIObjectDatabaseOStream* s);
};
struct CArtilleryProjectileR {
    cGameData         mGameData;   // +0x00
    cLocomotiveObject mLoco;       // +0x34
    bool __thiscall Read(SP::cIObjectDatabaseIStream* s);
};
struct CFlakProjectile {
    cGameData         mGameData;   // +0x00
    cLocomotiveObject mLoco;       // +0x34
    void __thiscall Write(SP::cIObjectDatabaseOStream* s);
};
struct CObj3ad0 : CProjectileCastBase {
    void* __thiscall Cast(int type);
};
struct CCulturalProjectile {
    cGameData         mGameData;   // +0x00
    cLocomotiveObject mLoco;       // +0x34
    void __thiscall Write(SP::cIObjectDatabaseOStream* s);
};
struct CObj3c80 : CProjectileCastBase {
    void* __thiscall Cast(int type);
};
struct CResourceProjectile {
    cGameData      mGameData;    // +0x00
    cSpatialObject mSpatial;     // +0x34
    void __thiscall Write(SP::cIObjectDatabaseOStream* s);
};
struct CObj3e20 : CProjectileCastBase {
    void* __thiscall Cast(int type);
};
struct CDefaultAoEArea {
    cGameData      mGameData;    // +0x00
    cSpatialObject mSpatial;     // +0x34
    void __thiscall Write(SP::cIObjectDatabaseOStream* s);
};
#define BARYDEN ((((((f7 * f3 - f7 * f2) + f10 * f2) - f10 * f1) + f9 * f1) - f9 * f3))
struct CCulturalProjectileW {
    cGameData         mGameData;   // +0x00
    cLocomotiveObject mLoco;       // +0x34
    void __thiscall Write(SP::cIObjectDatabaseOStream* s);
};
struct CResourceProjectileW2 {
    cGameData         mGameData;   // +0x00
    cLocomotiveObject mLoco;       // +0x34
    void __thiscall Write(SP::cIObjectDatabaseOStream* s);
};
// ---- items of slice s00cb2f70 end

// ---- items of slice s00cb44b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kTwoToMinus16;              // 0x01475160
extern const float kMilli;                     // 0x013f9428
typedef unsigned int   uint;
struct Vector3 { float x, y, z; };
struct RefCounted {
virtual void r00();
virtual void r04();
virtual void r08();
virtual void r0c();
virtual void r10();
virtual void r14();
virtual void r18();
virtual void r1c();
virtual void r20();
virtual void r24();
virtual void r28();
virtual void r2c();
virtual void r30();
virtual void r34();
virtual void r38();
virtual void r3c();
virtual void r40();
virtual void r44();
virtual void r48();
virtual void r4c();
virtual void r50();
virtual void r54();
virtual void r58();
virtual void r5c();
virtual void r60();
virtual void r64();
};
typedef void* (*Vfn1)(void*);
typedef void* (*Vfn2)(void*, void*);
struct IObj_s00cc_0700;
struct Tool {                                  // cSPSpaceToolData
    char pad[0x114];
    EA::AutoRefCount<IObj_s00cc_0700> mpToolOwner;  // +0x114
    __forceinline bool IsValid() { return SpCast<CTarget_s0104_cd80>(this)->IsValid(); }                            // 0x0104cd80
};
struct CTarget { __forceinline bool IsValid() { return SpCast<CTarget_s0104_cd80>(this)->IsValid(); } };            // 0x0104cd80, thiscall, ret bool
struct cLocomotionBase {
    char pad[0x30];
    void* mTarget;                           // +0x30
    bool HasLiveTarget();                    // 0x00cb4a40
};
struct cLocomotionObj14 {
    char pad[0x14];
    Tool* mpTool;                            // +0x14
    bool HasLiveTarget14();                  // 0x00cb4ca0
    void* GetToolStrategy();                 // 0x00cb5420
};
struct cLocomotionObj518 {
    char pad[0x34];
    char mSub[0x4e4];                        // +0x34 embedded object with its own vptr
    void* mpTool;                            // +0x518
    void GetPositions(Vector3* a, Vector3* b);   // 0x00cb5450
};
struct cLocomotionObjDC {
    char pad[0xdc];
    void* mTarget;                           // +0xdc
    bool HasLiveTargetDC();                  // 0x00cb5560
};
struct cOutStream;
void cVarListSerializer_ctor(void* p, void* obj, void* list, uint sig);      // 0x00692f90
bool cVarListSerializer_Serialize(void* p, cOutStream* s);                   // 0x00692900
bool  EA_IO_WriteUint32(void* st, const void* buf, int n, int flag);         // 0x0093aa70
bool  StreamWrite(void* st, int a, int b);                                   // 0x0093a9a0
Quaternion* QuaternionFromDirections(Quaternion* out, const Vector3* dir, const Vector3* up); // 0x00698180
struct cLocomotiveObject_s00cb_44b0;
struct cGameData_s00cb_44b0 {
virtual void g00();
virtual void g04();
virtual void g08();
virtual void g0c();
virtual void g10();
virtual void g14();
virtual void g18();
virtual void g1c();
virtual void g20();
virtual void g24();
virtual void g28();
virtual void g2c();
virtual void g30();
virtual void g34();
virtual void g38();
virtual void g3c();
virtual void g40();
virtual void g44();
virtual void g48();
virtual void g4c();
virtual void g50();
virtual void g54();
virtual void g58();
virtual void g5c();
virtual void g60();
virtual void g64();
    void Write(cOutStream* s);                                               // 0x00b18590
};
struct GetStreamObj { virtual void w00(); virtual void w04(); virtual void w08(); virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
                      virtual void* GetStream(); };                    // +0x18
void  cLocomotiveObject_Write(cLocomotiveObject_s00cb_44b0* o, cOutStream* s);          // 0x00c448a0
void  cLocomotiveObject_Shutdown(cLocomotiveObject_s00cb_44b0* o);                      // 0x00c43f90
Vector3* cLocomotiveObject_GetVelocity(cLocomotiveObject_s00cb_44b0* o);                // 0x00d20610
struct cLocomotiveObject_s00cb_44b0 {
    virtual void l00();
    virtual void l04();
    virtual void l08();
    virtual void l0c();
    virtual void l10();
    virtual void l14();
    virtual void l18();
    virtual void l1c();
    virtual void l20();
    virtual void l24();
    virtual void l28();
    virtual Vector3* GetPosition();                           // +0x2c
    virtual void l30();
    virtual void l34();
    virtual void l38();
    virtual void SetOrientation(Quaternion* q);              // +0x3c
};
float FUN_0104cda0(void* p);                                                 // 0x0104cda0
float FUN_0104be60(void* p);                                                 // 0x0104be60
struct C_0104be60 { char pad[0x1dc]; float field; float Get(); };            // 0x0104be60
// ---- items of slice s00cb44b0 end

// ---- items of slice s00cb5620 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float __cdecl sqrtf(float);
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            s32;
typedef long long      s64;
typedef float          f32;
#define VT(p)   (*(void***)(p))
#define MOPS(p) ((COps*)(p))
extern "C" void __fastcall FUN_00c8a420(struct Spatial* s);
struct COps {
    void  FUN_00c88670(u32);                          // 0x00c88670 Simulator::cCommunity::func54h
    void  FUN_00c3f160(s32, f32);                     // 0x00c3f160 cInteractableObject::SetEffectId
    void  FUN_00c8b2e0() { SpCast<Simulator::cSpatialObject>(this)->sub_b2e0(); }  // 0x00c8b2e0
    void  FUN_00ac0450();                             // 0x00ac0450
    void  Restart() { SpCast<SP::cSPTimer>(this)->Restart(); }  // 0x00bc3130 SP::cSPTimer::Restart
    __forceinline void  FUN_00b638b0() { ((::SP::cGonzagoTimer*)this)->::SP::cGonzagoTimer::~cGonzagoTimer(); }                             // 0x00b638b0 SP::cGonzagoTimer::~cGonzagoTimer
    void  FUN_00c8a420() { ::FUN_00c8a420(SpCast<Spatial>(this)); }                             // 0x00c8a420
    f32   FUN_0104be40();                             // 0x0104be40 SP::cSPSpaceToolData::GetDamageRadius
    u32   FUN_00ce6950();                             // 0x00ce6950 cStarRecordRef::GetCommContext
    void  FUN_00be0fc0(u32);                          // 0x00be0fc0
    void  FUN_00bdad60(u32);                          // 0x00bdad60
    void  FUN_00bcc7e0(u32);                          // 0x00bcc7e0
    void  FUN_00bcd130(u32);                          // 0x00bcd130
    u32   GetDamageState() { return SpCast<SP::cCombatant>(this)->GetDamageState(); }  // 0x008e7f80 SP::cCombatant::GetDamageState
    u8    FUN_00b35d30(u32, f32, void*, u32);         // 0x00b35d30
    void* FUN_00b7f250();                             // 0x00b7f250 SP::BuildSurfaceOrientation2
    __forceinline void  FUN_00b184c0() { ((::SP::cGameData_s00b1_81d0*)this)->DtorBody(); }                             // 0x00b184c0 SP::cGameData::~cGameData
};
void* __cdecl FUN_00b7e560(void*);                    // 0x00b7e560 SP::RandomDirection3
void* __stdcall FUN_00b3d350(void*, void*, void*);    // 0x00b3d350 SP::PlanetModel
inline void* __cdecl FUN_00b3d240(u32 a, f32 b, void* c, u32 d) { (void)a; (void)b; (void)c; (void)d; return ::SP::GameViewManager(); }  // 0x00b3d240
extern "C" void* __cdecl FUN_00ae3370(void*);                    // 0x00ae3370
extern "C" void* __cdecl FUN_00bcd430(void*);                    // 0x00bcd430
void* __cdecl FUN_00c032a0(void*);                    // 0x00c032a0 SP::GetCreatureFromStimulus
extern "C" void* __cdecl FUN_00ae3350(void*);                    // 0x00ae3350
__declspec(noinline) u8 __cdecl FUN_00cb6310(void*, u8);   // 0x00cb6310
__declspec(noinline) u8 __cdecl FUN_00cb6400(void*, u8);   // 0x00cb6400
extern const float g0157d350;   // 0x0157d350  ( 5.0)
extern f32 gF_01471064;   // 0x01471064  ( 0.5)
extern f32 gF_013ec4b8;   // 0x013ec4b8  ( 1e-8)
u32 gU_0169a40c;   // 0x0169a40c
u8  gB_0169a408;   // 0x0169a408
struct cAimOwner {
    u8    mPad000[0x118];
    void* mpAim;          // 0x118
};
struct ToolTargetObj;
struct cToolData {
    u8    mPad000[0x114];
    EA::AutoRefCount<ToolTargetObj> mpItem114;      // 0x114
    EA::AutoRefCount<ToolTargetObj> mpItem118;      // 0x118
};
struct cCombatantObj {
    u8    mPad000[0x08];
    u8    mB_08;          // 0x008 mIgnoreCombatLineTest
    u8    mPad009[0x7f];
    u32   mU_88;          // 0x088
    u8    mPad08c[0x19c];
    u32   mU_228;         // 0x228
    u8    mPad22c[0x4e8];
    s32   mS_714;         // 0x714
};
class cCommunity {
public:
    u8    mPad000[0x5d4];
    void* mpInteractable;     // 0x5d4
public:
    void FUN_00cb5620(u32);   // 0x00cb5620
};
class cDefaultBeamProjectile : public SP::cGameData {   // cGameData is 0x34 bytes; its mpGameDataOwner is at 0x2c
public:
    u8    mPad034[0xa6];      // 0x034 spatial part (dtor body 0x00c8b2e0)
    u8    mbSpatialTailFlag;  // 0x0da zeroed by Init 0x00cb56f0; no reader found, meaning unknown
    u8    mPad0db[0x41];      // 0x0db
    u8    mPad11c[0x18];      // 0x11c interaction part (dtor body 0x00ac0450)
    EA::AutoRefCount<SP::cSPSpaceToolData> mpOwner;   // 0x134 tool data (AddRef slot 1, Release slot 2)
    void* mpTarget;           // 0x138 (Release is vtable +0x64)
    f32   mCurX;              // 0x13c
    f32   mCurY;              // 0x140
    f32   mCurZ;              // 0x144
    u8    mPad148[0x14];      // 0x148
    f32   mF15c;              // 0x15c
    f32   mDirX;              // 0x160
    f32   mDirY;              // 0x164
    f32   mDirZ;              // 0x168
    u8    mPad16c[0x04];      // 0x16c
    f32   mF170;              // 0x170
    u8    mPad174[0x04];      // 0x174
    s64   mMsPerDamagePoint;  // 0x178 1000 / damage points per second (Init 0x00cb56f0)
    f32   mF180;              // 0x180
    f32   mF184;              // 0x184
    f32   mF188;              // 0x188
    f32   mF18c;              // 0x18c
    u32   mU190;              // 0x190
    u32   mU194;              // 0x194
    f32   mF198;              // 0x198
    f32   mF19c;              // 0x19c
    f32   mF1a0;              // 0x1a0
    f32   mF1a4;              // 0x1a4
    f32   mF1a8;              // 0x1a8
    f32   mF1ac;              // 0x1ac
    u8    mPad1b0[0x10];      // 0x1b0
    u8    mTimer1c0[0x20];    // 0x1c0
    EA::AutoRefCount<SP::cGameData> mpHit;   // 0x1e0
public:
    void FUN_00cb5770(void*, f32*);   // 0x00cb5770 Fire
    void FUN_00cb5930(f32*);          // 0x00cb5930 UpdateTargetPosition
    u32  FUN_00cb5980();              // 0x00cb5980
    u32  FUN_00cb5b70();              // 0x00cb5b70 IsHittingPlayer
    void RemoveOwner();               // 0x00cb5670
    void Init(SP::cSPSpaceToolData*, s32, f32, f32);      // 0x00cb56f0
};
class cDefaultAoEArea {
public:
    void* mpVtbl;             // 0x000
    void* mpVtbl2;            // 0x004
    u8    mPad008[0x2c];      // 0x008
    void* mpSubVtbl;          // 0x034
    u8    mPad038[0xd0];      // 0x038
    void* mpVtbl108;          // 0x108
    u8    mPad10c[0x10];      // 0x10c
    void* mpToolData;         // 0x11c
    f32   mOffX;              // 0x120
    f32   mOffY;              // 0x124
    f32   mOffZ;              // 0x128
    f32   mRadius;            // 0x12c
    u8    mActive;            // 0x130
    u8    mPad131[0x07];      // 0x131
    u8    mTimer138[0x20];    // 0x138
    u32   mU158;              // 0x158
    u32   mU15c;              // 0x15c
    u32   mU160;              // 0x160
    u32   mU164;              // 0x164
    u32   mU168;              // 0x168
    u32   mU16c;              // 0x16c
public:
    void FUN_00cb5bd0();                 // 0x00cb5bd0
    void FUN_00cb5cf0(void*);            // 0x00cb5cf0 InitArea
    u8   FUN_00cb5d80(f32*, f32*);       // 0x00cb5d80
    u8   FUN_00cb5e10(f32*, f32*);       // 0x00cb5e10 GetNoteEffectPositionAndOrientation
    u8   FUN_00cb5fe0();                 // 0x00cb5fe0
    u32  FUN_00cb6020();                 // 0x00cb6020
    u32  GetNoteEffectID();                 // 0x00cb6060 GetNoteEffectID
    void FUN_00cb6090();                 // 0x00cb6090 StartArea
    void FUN_00cb61d0();                 // 0x00cb61d0 StopArea
};
// ---- items of slice s00cb5620 end

// ---- items of slice s00cb6570 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sqrt)
int   FUN_00cb6570(void*, void*, float, void*, void*, void*, void*, void*); // 0x00cb6570 cdecl
u8 FUN_00cb64c0(void*);                        // 0x00cb64c0 default callback
void  FUN_00cb64e0();                        // 0x00cb64e0 alt callback
u8 FUN_00cb63c0(void*);                        // 0x00cb63c0 default callback
void  FUN_00cb63e0();                        // 0x00cb63e0 alt callback
void  FUN_00c421b0();                        // 0x00c421b0 thiscall

char     g_169a408;   // 0x0169a408  byte flag store
uint32_t g_169a40c;   // 0x0169a40c
struct CtxObj {
    char _p000[0x08];
    char mState;                 // +0x08
    char mAlt;                   // +0x09
};
struct RefCnt {
    virtual void vf0();          // vtable[0]
    virtual void vf1();          // vtable[1]  Release
};
struct Loco {
    void Shutdown() { SpCast<SP::cLocomotiveObject_s00c4_32e0>(this)->Shutdown(); }             // 0x00c43f90
    void Destroy() { SpCast<SP::cLocomotiveObject>(this)->SP::cLocomotiveObject::~cLocomotiveObject(); }              // 0x00c432e0
    char _p000[0x1fc - 0x34];
};
struct GameObject {
    char     _p000[0x2c];
    void*    mp2c;               // +0x2c
    char     _p030[4];
    Loco     mLoco;              // +0x34
    void*    mp1fc;              // +0x1fc
    void*    mp200;              // +0x200
    void*    mp204;              // +0x204
    char     _p208[0x224 - 0x208];
    uint32_t m224;               // +0x224
    char     _p228[0x504 - 0x228];
    void*    mp504;              // +0x504
    char     _p508[0x518 - 0x508];
    void*    mp518;              // +0x518
    void*    mp51c;              // +0x51c
    void*    mp520;              // +0x520
    void*    mp524;              // +0x524
    char     _p528[0x534 - 0x528];
    void*    mp534;              // +0x534

    void       RemoveOwner();
    GameObject* _virtual_dtor(unsigned char flags);
    void       DestroyRefs();
    void       SetBallistic(const uint32_t* src);
    void       SetForwardDir(void* arg);
};
void* g_vft_13ec458[2];   // 0x013ec458  base vtable written into the new object
void* g_vft_1475164[2];   // 0x01475164
void* g_vft_1475114[2];   // 0x01475114
struct BallisticLocomotion {
    void* mpVt0;              // +0x00
    void* m04;                // +0x04
    void* mpVt8;              // +0x08
    void* m0c;                // +0x0c
};
struct Float3 { float x, y, z; };
Float3 gWorldWaterPoint;                // 0x0169a414  world water-sphere centre
float  gReferenceUpVector[3];                // 0x0169a9e8  reference up vector
void* g_vft_1475470[2];             // 0x01475470
void* g_vft_147545c[2];             // 0x0147545c
void* g_vft_1475360[2];             // 0x01475360
void* g_vft_1475354[2];             // 0x01475354
void* g_vft_147532c[2];             // 0x0147532c
char g_13f94d4;                             // 0x013f94d4  interface-id descriptor
struct IPlanetProbe {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0C();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1C();
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2C();
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3C();
virtual void s40();
virtual void s44();
virtual void s48();
virtual void s4C();
    virtual bool s50(const float* origin, const Float3* end, void* callback,
                     RefCnt** pHit, Float3* out, void* arg);      // 0x00cb6570
};
struct cPlanetModel_s00cb_6570 {
    void  SampleTerrain(Float3* out, const float* pos, const float* dir); // 0x00b82060
    float GetWaterHeight() { return SpCast<SP::cPlanetModel>(this)->GetWaterHeight(); }  // 0x00b7e390
};
inline IPlanetProbe* __cdecl FUN_00b3d240_s00cb_6570() { return SpCast<IPlanetProbe>(::SP::GameViewManager()); }  // 0x00b3d240
char __cdecl FUN_005a9c40(const float*, const float*, const float*, float, float*); // 0x005a9c40 IntersectRaySphere
void  SP_QuaternionFromDirections(void*, const float*, const float*); // 0x00698180

void  FUN_00c43860();                       // 0x00c43860
struct ArtilleryProjectile {
    void*  mpVt0;                    // +0x00
    void*  mpVt1;                    // +0x04
    char   _p008[0x34 - 0x08];
    void*  mpVtLoco;                 // +0x34
    char   _p038[0x108 - 0x38];
    void*  mpVt3;                    // +0x108
    char   _p10c[0x504 - 0x10c];
    void*  mpVt4;                    // +0x504
    float  mTargetOffset[3];         // +0x508
    char   mFlag;                    // +0x514
    char   _p515[0x524 - 0x515];
    void*  mpOwner;                  // +0x524
    int    mMinDamage;               // +0x528
    int    mMaxDamage;               // +0x52c
    int    mDamageType;              // +0x530
    void*  mTool;                    // +0x534

    ArtilleryProjectile* ctor();
};
struct ILoco {
virtual void l00();
virtual void l04();
virtual void l08();
virtual void l0C();
virtual void l10();
virtual void l14();
virtual void l18();
virtual void l1C();
virtual void l20();
virtual void l24();
virtual void l28();
    virtual Float3* GetPosition();                  // slot 0x2c
virtual void l30();
virtual void l34();
    virtual void SetPosition(Float3* pos);          // slot 0x38
};
struct IHit {
    virtual void h00();                             // slot 0x00  AddRef
    virtual void h04();                             // slot 0x04  Release
    virtual void h08();
    virtual void* AsInterface(const void* id);      // slot 0x0c
    virtual uint32_t v10();                         // slot 0x10
};
struct IProjObj {
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0C();
virtual void p10();
virtual void p14();
virtual void p18();
virtual void p1C();
virtual void p20();
virtual void p24();
virtual void p28();
virtual void p2C();
virtual void p30();
virtual void p34();
virtual void p38();
virtual void p3C();
virtual void p40();
virtual void p44();
virtual void p48();
    virtual uint32_t v4C();                         // slot 0x4c
    virtual void v50();                             // slot 0x50
    virtual void v54();                             // slot 0x54
};
struct IToolData {
    __forceinline void* GetStrategy() { return FUN_0104f930(SpCast<CToolObject>(this)); }                            // 0x0104f930
};
struct IToolStrategy {
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0C();
virtual void t10();
virtual void t14();
virtual void t18();
virtual void t1C();
virtual void t20();
virtual void t24();
virtual void t28();
virtual void t2C();
    virtual void Use(void* tool, Float3* pos, uint32_t code, uint32_t unused); // slot 0x30
};
struct ProjSub {                     // view from the +0x504 sub-object
    void*  mpVt;                     // +0x000  (object +0x504)
    char   _p004[0x14 - 0x04];
    Float3 mPos;                     // +0x014  (object +0x518)
    void*  mpCtx;                    // +0x020  (object +0x524)
    char   _p024[0x30 - 0x24];
    void*  mpTool;                   // +0x030  (object +0x534)

    bool Update();                   // 0x00cb7110
};
// ---- items of slice s00cb6570 end

// ---- items of slice s00cb7310 begin
#pragma warning(disable : 4100)
// ---- items of slice s00cb7310 end

// ---- items of slice s00cb91d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl FUN_009216a0(void*, void*, void*, int);                // eastl::RBTreeInsert

extern "C" void  __cdecl FUN_00bff2d0(void*, int);

extern "C" void* __cdecl FUN_0069b440(void*, void*);                            // Matrix3FromFacingAndUp
extern "C" unsigned int __fastcall FUN_0104bf10(void* self);                     // 0x0104bf10
extern "C" unsigned int __fastcall FUN_0104bef0(void* self);                     // 0x0104bef0
extern "C" float __stdcall FUN_0104bdb0(void* vec, int a, int b, int c);          // 0x0104bdb0 fill spatial-object vector
extern "C" float __fastcall FUN_00ce6940(void* self);                             // 0x00ce6940 (this in ecx)
extern "C" unsigned int __fastcall RandomUint32Uniform(void* self, unsigned int n);  // 0x00a68fb0
extern "C" void __fastcall FUN_00ad92d0(void* vec);                               // 0x00ad92d0 eastl::vector dtor
extern void* gMathRandom;                                                        // 0x01601760
extern float DAT_01485720;      // _HK_REAL_ONE
extern float DAT_013ec4d0;
extern float DAT_0169aa18;
extern float DAT_0169aa1c;
extern float DAT_0169aa20;
extern float DAT_0169a9f4;
#define VF(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
inline void* __cdecl FUN_00b3d300(uint32_t id) { (void)id; return ::SP::NounManager(); }  // SP::NounManager
class TObj {
public:
    // ---- reused __thiscall callees (addresses in comments) -------------------
    void   F_18660();                       // 0x00b18660  SP::cGameData::cGameData
    void   F_c43860();                      // 0x00c43860
    void   F_c432e0() { SpCast<SP::cLocomotiveObject>(this)->SP::cLocomotiveObject::~cLocomotiveObject(); }                      // 0x00c432e0
    __forceinline void   F_184c0() { ((::SP::cGameData_s00b1_81d0*)this)->DtorBody(); }                       // 0x00b184c0  SP::cGameData::~cGameData
    int    F_b7e3e0();                      // 0x00b7e3e0
    void*  F_b25f40();                      // 0x00b25f40
    void   F_0041cb40(void*);               // 0x0041cb40  rw::math::Matrix3::Assign

    // ---- slice targets -------------------------------------------------------
    TObj* FUN_00cb94b0();                                   // 0x00cb94b0 Simulator::cICBM::cICBM
    void* _virtual_dtor(uint8_t);                           // 0x00cb9600 Object::_virtual_dtor
    void* FUN_00cb9b90(uint8_t);                            // 0x00cb9b90 deleting dtor
    struct Iter { void* mpNode; Iter(void* n) : mpNode(n) {} };
    Iter  FUN_00cb9780(void*, void**, char);                // 0x00cb9780 eastl rbtree insert helper
    void  FUN_00cb91d0();                                   // 0x00cb91d0 SP::cResourceProjectile::Explode
    void  FUN_00cb9650();                                   // 0x00cb9650 SP::cICBM::Explode
    void  FUN_00cb9810();                                   // 0x00cb9810 SpatialQuery helper
    void  FUN_00cb9bd0();                                   // 0x00cb9bd0 SP::cFlakProjectile::Explode
};
struct Rec {
    uint16_t flags0;
    uint16_t cnt0;
    uint16_t flags1;
    uint16_t cnt1;
    float    x;
    float    y;
    float    z;
    float    one;
    float    m[9];
};
struct ObjVec {
    void** mpBegin;   // +0x00
    void** mpEnd;     // +0x04
    void** mpCap;     // +0x08
};
// ---- items of slice s00cb91d0 end

// ---- items of slice s00cbb020 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned __int64 u64;
struct Vec3 { float x, y, z; };
#define VTSLOT(obj, off) ((*(void***)(obj))[(off) / 4])
typedef void  (__thiscall *Fn_v_p)(void*);
extern "C" void* DAT_01654c10 = 0;                       // 0x01654c10  game-mode tag B
struct Obj;
struct RefList;
struct cSPTimer;
struct cPathFollowingLocomotion;
struct cSPSpaceTool;
namespace Simulator {
 struct cGameData_s00cb_b020; struct cLocomotiveObject_s00cb_b020; 
}
struct Obj {
    int    m_8e7f80();                       // 0x008e7f80  damage-state query
    int    m_104bfa0();                      // 0x0104bfa0  timer limit
    float  m_104be70();                      // 0x0104be70  fuse radius
    bool   m_104cd20();                      // 0x0104cd20
    bool   m_104cd30();                      // 0x0104cd30
    bool   m_104cd60();                      // 0x0104cd60
    __forceinline bool m_104cda0() { return SpCast<cSPSpaceTool_s0104_cda0>(this)->m_104cda0(); }                      // 0x0104cda0
    __forceinline Obj* m_104f930() { return ((Obj*)FUN_0104f930(SpCast<CToolObject>(this))); }                      // 0x0104f930  cSPSpaceToolData::GetStrategy
    float  m_c41f20();                       // 0x00c41f20
    bool   m_c38990(int a);                  // 0x00c38990
    __forceinline void   m_ae6970() { ((::cStarRecordVector_s00ae_6970*)this)->Destroy(); }                       // 0x00ae6970  eastl vector destructor
    __forceinline void   m_b638b0() { ((::SP::cGonzagoTimer*)this)->::SP::cGonzagoTimer::~cGonzagoTimer(); }                       // 0x00b638b0  SP::cGonzagoTimer::~cGonzagoTimer
    void   m_c432e0();                       // 0x00c432e0
    __forceinline void   m_b184c0() { ((::SP::cGameData_s00b1_81d0*)this)->DtorBody(); }                       // 0x00b184c0  SP::cGameData::~cGameData
    void   m_c43f90();                       // 0x00c43f90  SP::cLocomotiveObject::Shutdown
    void   m_bc3170();                       // 0x00bc3170  cSPTimer reset
    void   m_aeab40(void* pKey);             // 0x00aeab40
    void   m_cb4ae0(Vec3* pEnd);             // 0x00cb4ae0  cPathFollowingLocomotion::UpdateEndPoint
    Vec3*  m_position();                     // vftable slot 0x2c
    void   m_setPosition(Vec3* p);           // vftable slot 0x38
};
struct cSPTimer {
    u8 mPad00[0x10];
    u64 GetElapsedTime() { return SpCast<SP::cSPTimer>(this)->GetElapsedTime(); }  // 0x00bc3190  -> edx:eax
    void Start() { SpCast<SP::cSPTimer>(this)->Start(); }                          // 0x00bc30f0
    void Reset() { SpCast<SP::cSPTimer>(this)->Reset(); }                          // 0x00bc3170
};
struct cPathFollowingLocomotion {
    u8   mPad00[0x24];
    int  m24;                                // +0x024
    u8   mPad28[0x30 - 0x28];
    int  m30;                                // +0x030
    void m_cb4ae0(Vec3* pEnd);               // 0x00cb4ae0  UpdateEndPoint
};
struct cSPSpaceTool {
    u8    mPad000[0x114];
    void* mpTarget;                          // +0x114
    int   m_104bfa0();                       // 0x0104bfa0
    bool  m_104cd20();                       // 0x0104cd20
    bool  m_104cd30();                       // 0x0104cd30
    bool  m_104cd60();                       // 0x0104cd60
    __forceinline bool m_104cda0() { return SpCast<cSPSpaceTool_s0104_cda0>(this)->m_104cda0(); }                       // 0x0104cda0
    __forceinline Obj* m_104f930() { return ((Obj*)FUN_0104f930(SpCast<CToolObject>(this))); }                       // 0x0104f930
};
struct RefList {
    void*  m00;                              // +0x00
    void*  mSentinelNext;                    // +0x04  points at itself when empty
    void*  mSentinelPrev;                    // +0x08  points at &mSentinelNext
    int    mCount;                           // +0x0c
    u8     mFlag;                            // +0x10
    u8     mPad11[3];
    int    m14;                              // +0x14
    void   m_cbae20(int field);              // 0x00cbae20 (ret 4)
    void   m_cbae70(void* pOut, void** pVal, int b);  // 0x00cbae70 (ret 0xc)
};
struct RefObj3; struct LocoPart_s00c4_21b0 { void SetLocomotion(RefObj3* pLocomotion); };
namespace Simulator {
struct cLocomotiveObject_s00cb_b020 {
    void* mVftable;                          // +0x000
    u8    mPad04[0x1c8 - 0x04];
    Vec3  mVec1c8;                           // +0x1c8  == cGameData+0x1fc
    u8    mPad1d4[0x1f0 - 0x1d4];
    int   mField1f0;                         // +0x1f0  == cGameData+0x224
    u8    mPad1f4[0x4d0 - 0x1f4];
    void  m_c432e0() { SpCast<SP::cLocomotiveObject>(this)->SP::cLocomotiveObject::~cLocomotiveObject(); }                        // 0x00c432e0
    void  m_c43f90() { SpCast<SP::cLocomotiveObject_s00c4_32e0>(this)->Shutdown(); }                        // 0x00c43f90  Shutdown
    void m_c421b0(void* p) { SpCast<LocoPart_s00c4_21b0>(this)->SetLocomotion(SpCast<RefObj3>(p)); }                 // 0x00c421b0
};
}
namespace Simulator {
struct cGameData_s00cb_b020 {
    u8    mPad00[0x2c];
    void* mpOwner;                           // +0x02c
    u8    mPad30[0x04];
    cLocomotiveObject_s00cb_b020 mLoco;                 // +0x034  (0x4d0 bytes -> +0x504)
    void* mpVtable504;                       // +0x504  sub-object vftable
    u8    mPad508[0x10];
    cSPSpaceTool* mpSpaceTool;               // +0x518
    cPathFollowingLocomotion* mpLocomotion;  // +0x51c
    Vec3  mLastPosition;                     // +0x520
    u8    mPad52c[0x14];
    float mField540;                         // +0x540
    int   mField544;                         // +0x544
    cSPTimer mTimer;                         // +0x548
    u8    mPad558[0x18];
    RefList mList570;                        // +0x570
    u8    mPad588[0x04];
    Vec3  mHomePosition;                     // +0x58c
    int   mField598;                         // +0x598
    u8    mPad59c[0x30];
    void* mpField5cc;                        // +0x5cc
    int   mState5d0;                         // +0x5d0
    void* mpField5d4;                        // +0x5d4
    void* mpField5d8;                        // +0x5d8
    u8    mVector5dc[0x10];                  // +0x5dc  eastl vector

    bool CheckSpaceToolTarget();
    void FUN_00cbb6f0();                     // 0x00cbb6f0  teardown
    void RemoveOwner();                      // 0x00cbb790
    bool FUN_00cbb840();                     // 0x00cbb840  space-tool update
};
}
// ---- items of slice s00cbb020 end

// ---- extra declarations for the moved s00cbb020 functions -------------------
extern "C" u8 DAT_01186577;                      // 0x01186577  node key used by the stream set reader
typedef bool (__thiscall *Fn_b_pi)(void*, int);
typedef Vec3* (__thiscall *Fn_v3_ppi_b020)(void*, void*, int);

// stream/source interfaces used by FUN_00cbb4c0 (vtable slots by byte offset)
struct IStreamSource_s00cbb020 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void* GetStream();   // +0x18
};
struct IObjectReader_s00cbb020 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void EndRead();                                              // +0x1c
    virtual IStreamSource_s00cbb020* GetSource();                        // +0x20
    virtual void v24();
    virtual void ReadObject(const void* pType, void** ppOut, int n);      // +0x28
};
struct StreamRef_s00cbb020 {
    void* mp;
    StreamRef_s00cbb020() : mp(0) {}
    ~StreamRef_s00cbb020() { if (mp) ((Fn_v_p)VTSLOT(mp, 0xc0))(mp); }
};
struct StreamRefInsertResult_s00cbb020 {         // eastl::pair<iterator, bool>
    void* mpNode;
    bool  mbInserted;
    StreamRefInsertResult_s00cbb020(void* n, bool b) : mpNode(n), mbInserted(b) {}
};
struct StreamRefTrueType_s00cbb020 {};
struct RefList_s00cbb020 {
    void*  m00;
    void*  mSentinelNext;
    void*  mSentinelPrev;
    int    mCount;
    u8     mFlag;
    u8     mPad11[3];
    int    m14;
    void   m_cbae20(int field);                                           // 0x00cbae20
    StreamRefInsertResult_s00cbb020 DoInsertValue(const StreamRef_s00cbb020& v, StreamRefTrueType_s00cbb020); // 0x00cbae70
    StreamRefInsertResult_s00cbb020 insert(const StreamRef_s00cbb020& v) { return DoInsertValue(v, StreamRefTrueType_s00cbb020()); }
    void   clear()
    {
        m_cbae20(mCount);
        mSentinelNext = &mSentinelNext;
        mSentinelPrev = &mSentinelNext;
        mCount = 0;
        mFlag = 0;
        m14 = 0;
    }
};

// guidance-body stand-ins (embedded sub-object at projectile+0x504)
struct cFlakBody_s00cbb020 {
    void Explode();                              // 0x00cb9bd0  SP::cFlakProjectile::Explode
    u8   mPad04[0x1fc - 0x04];
    Vec3 mVec1fc;
};
struct cFlakGuidance_s00cbb020 {
    u8    mPad00[0x18];
    float mFuseRange;                            // +0x18
    bool  Update();
};
struct cMissileBody_s00cbb020 {
    void Explode();                              // 0x00cba050  SP::cSpaceDefenseMissile::Explode
    u8   mPad04[0x1fc - 0x04];
    Vec3 mVec1fc;
};
struct cMissileGuidance_s00cbb020 {
    u8    mPad00[0xdc];
    Obj*  mpFieldDC;                             // +0xdc  fuse-radius query object
    void* mpVtableE0;                            // +0xe0  embedded target object
    cSPTimer mTimer;                             // +0xe4
    bool  Update();
};
struct cCulturalBody_s00cbb020 {
    void Explode();                              // 0x00cba690  SP::cCulturalProjectile::Explode
    u8   mPad04[0x1fc - 0x04];
    Vec3 mVec1fc;
};
struct cCulturalGuidance_s00cbb020 {
    u8    mPad00[0x14];
    cPathFollowingLocomotion* mpLocomotion;      // +0x14
    void* mpField18;                             // +0x18
    Obj*  mpField1c;                             // +0x1c
    int   mField24;                              // +0x24
    Vec3  mEndPoint;                             // +0x28
    u8    mPad34;
    u8    mFlag35;                               // +0x35
    u8    mPad36[0x3c - 0x36];
    cSPTimer mTimer;                             // +0x3c
    bool  Update();
};
struct Struct_PlanetModel_s00cbb020 {
    float GetRadiusAt(void* pPos);               // 0x00b7ef70
    bool  IsPositionBelowSurface(void* pPos);    // 0x00b81f90
};
float __cdecl SP_VectorLength_s00cbb020(Vec3* p);        // 0x0040ae50
Obj*  __cdecl SP_InterfaceCast_s00cbb020(void* p);       // 0x00cb45d0
Vec3* __cdecl SP_NormalizedSafe_s00cbb020(Vec3* pOut, Vec3* pV); // 0x00449c20

// ---- items of slice s00cbda10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern float kTwoPi;                         // 0x0169aa28 (runtime-initialized float)
#pragma warning(disable: 4100)
#pragma intrinsic(sqrt, sin, cos)
inline void* operator new(unsigned int, void* p) throw() { return p; }
inline void operator delete(void*, void*) throw() {}
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                     // 0x00f473a0
void __cdecl operator delete[](void* p);                                    // 0x00f47380
struct Vector3_s00cb_da10 {
    float x, y, z;
    Vector3_s00cb_da10() {}
    Vector3_s00cb_da10(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00cb_da10(const Vector3_s00cb_da10& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00cb_da10 operator+(const Vector3_s00cb_da10& b) const { return Vector3_s00cb_da10(x + b.x, y + b.y, z + b.z); }
    Vector3_s00cb_da10 operator-(const Vector3_s00cb_da10& b) const { return Vector3_s00cb_da10(x - b.x, y - b.y, z - b.z); }
    Vector3_s00cb_da10 operator*(float s) const { return Vector3_s00cb_da10(x * s, y * s, z * s); }
    Vector3_s00cb_da10 operator/(float s) const { float inv = 1.0f / s; return Vector3_s00cb_da10(x * inv, y * inv, z * inv); }
    Vector3_s00cb_da10& operator+=(const Vector3_s00cb_da10& b) { x += b.x; y += b.y; z += b.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    Vector3_s00cb_da10 Normalized() const
    {
        float inv = 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f);
        return Vector3_s00cb_da10(x * inv, y * inv, z * inv);
    }
    void Normalize()
    {
        float inv = 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f);
        x *= inv; y *= inv; z *= inv;
    }
    inline void Rotate(const struct Matrix3& r);
    static const Vector3_s00cb_da10 ZERO;     // 0x0169a414
    static const Vector3_s00cb_da10 Z_AXIS;   // 0x0157d380 (0, 0, 1)
};
struct Matrix3 {
    float m[3][3];
    Matrix3& operator=(const Matrix3& o);    // 0x0041cb40 (out of line)
    static const Matrix3 IDENTITY;           // 0x0169aa44
};
inline void Vector3_s00cb_da10::Rotate(const Matrix3& r)
{
    float nx = x * r.m[0][0] + y * r.m[1][0] + z * r.m[2][0];
    float ny = x * r.m[0][1] + y * r.m[1][1] + z * r.m[2][1];
    float nz = x * r.m[0][2] + y * r.m[1][2] + z * r.m[2][2];
    x = nx; y = ny; z = nz;
}
Vector3_s00cb_da10 normalized_safe(const Vector3_s00cb_da10& v);  // 0x00449c20 SP::normalized_safe
struct Transform {
    enum { kTransformFlagScale = 1, kTransformFlagRotation = 2, kTransformFlagOffset = 4 };
    int16_t mnFlags;
    int16_t mnTransformCount;
    Vector3_s00cb_da10 mOffset;
    float   mfScale;
    Matrix3 mRotation;

    Transform() : mOffset(Vector3_s00cb_da10::ZERO), mnFlags(0), mnTransformCount(0), mfScale(1.0f)
    {
        mRotation = Matrix3::IDENTITY;
    }
    const Vector3_s00cb_da10& GetOffset() const { return mOffset; }
    Transform& SetOffset(const Vector3_s00cb_da10& v)
    {
        mOffset = v;   // NB: implicit Vector3 operator= (field copy)
        mnFlags |= kTransformFlagOffset;
        mnTransformCount++;
        return *this;
    }
    Transform& PreTranslate(const Vector3_s00cb_da10& v)
    {
        mOffset += v;
        mnFlags |= kTransformFlagOffset;
        mnTransformCount++;
        return *this;
    }
    Transform& PreRotate(const Vector3_s00cb_da10& from, const Vector3_s00cb_da10& to);   // 0x006ba840
    Vector3_s00cb_da10 Apply(Vector3_s00cb_da10 v) const
    {
        if (mnFlags & kTransformFlagRotation)
            v.Rotate(mRotation);
        return mOffset + v * mfScale;
    }
};
struct Vector3Vector {
    Vector3_s00cb_da10* mpBegin;
    Vector3_s00cb_da10* mpEnd;
    Vector3_s00cb_da10* mpCapacity;
    uint32_t mAllocator;

    Vector3Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vector3Vector()
    {
        if (mpBegin) {
            if (((uint32_t*)mpBegin)[-1])
                operator delete[](mpBegin);
        }
    }
    Vector3_s00cb_da10* erase(Vector3_s00cb_da10* first, Vector3_s00cb_da10* last);               // 0x0050f740
    void DoInsertValue(Vector3_s00cb_da10* position, const Vector3_s00cb_da10& value);  // 0x004b5ad0
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const Vector3_s00cb_da10& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) Vector3_s00cb_da10(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
template <class T> struct intrusive_ptr {
    T* mpObject;
    T* get() const { return mpObject; }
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
struct cGameData_s00cb_da10 {
    virtual int AddRef();                       // 0x00
    virtual int Release();                      // 0x04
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
    virtual uint32_t GetPoliticalID();          // 0x4c
    uint32_t gameDataFields[0x30 / 4];
};
struct cCombatant {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual int GetRandomAimIndex();            // 0x24
    virtual Vector3_s00cb_da10 GetAimPoint(int index);     // 0x28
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
    virtual void* Cast(uint32_t type);          // 0x5c
    virtual int AddRef();                       // 0x60
    virtual int Release();                      // 0x64
};
struct cSpaceToolData {
    virtual void v00();
    virtual int AddRef();                       // 0x04
    virtual int Release();                      // 0x08
};
struct cPathFollowingLocomotion_s00cb_da10 {
    virtual int AddRef();                       // 0x00
    virtual int Release();                      // 0x04
    cPathFollowingLocomotion_s00cb_da10(const Vector3Vector& points, uint32_t motionID);   // 0x00cbaf00
    uint32_t data[0x4c / 4];
};
enum {
    kCulturalTargetType = 0x3D5C477,
    kBuildingType       = 0xE9CB8BA,
    kTurretType         = 0x436F315,
    kVehicleType        = 0x137E8E0,
    kCreatureAnimalType = 0xD0036E08,
    kProjectileMotion   = 0x82CE6992,
};
template <uint32_t TYPE> inline void* object_cast(cCombatant* p)
{
    return p ? p->Cast(TYPE) : 0;
}
class cLocomotiveObject_s00cb_da10 {   // secondary base at +0x34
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
    virtual const Vector3_s00cb_da10& GetPosition();       // 0x2c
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
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
    virtual void vc0();
    virtual void SetDesiredSpeed(float speed, int arg);   // 0xc4

    void SetLocomotion(cPathFollowingLocomotion_s00cb_da10* p);      // 0x00c421b0

    uint32_t pad04[(0x1f0 - 4) / 4];
    int field_1f0;                              // this+0x224
    uint32_t pad1f4[(0x4d0 - 0x1f4) / 4];
};
class cCulturalProjectile : public cGameData_s00cb_da10, public cLocomotiveObject_s00cb_da10 {
public:
    void LaunchProjectile(cGameData_s00cb_da10* owner, cGameData_s00cb_da10* vehicle, cSpaceToolData* tool,
                          cCombatant* target, const Vector3_s00cb_da10& targetPos, float speed,
                          bool arg_538, bool spin);

    uint32_t projectile[0x14 / 4];              // 0x504 cProjectile base (unused here)
    intrusive_ptr<cPathFollowingLocomotion_s00cb_da10> mpLocomotion;   // 0x518
    intrusive_ptr<cGameData_s00cb_da10> mpVehicle;         // 0x51c
    intrusive_ptr<cCombatant> mpTarget;         // 0x520
    intrusive_ptr<cSpaceToolData> mpTool;       // 0x524
    int field_528;                              // 0x528 (aim index)
    Vector3_s00cb_da10 mTargetPos;                         // 0x52c
    bool field_538;                             // 0x538
    bool mbSpin;                                // 0x539
    uint32_t pad53c[(0x560 - 0x53c) / 4];
    uint32_t mOwner;                            // 0x560 (owner's political id)
};
static inline float RingAngle(int i) { return (float)i * kTwoPi / -12.0f; }
// ---- items of slice s00cbda10 end

// ---- items of slice s00cbf120 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float sinf(float);
extern "C" float cosf(float);
extern float g_0157e904, g_0157e900, g_0169aa28, g_013ec4b8, g_013ec480;
extern char  g_desc_pos[], g_desc_type[];
extern char  g_game_mode[];
extern "C" float  FUN_00b7e4d0();
extern "C" void   FUN_00466320(void*);
extern "C" void   FUN_00409930();
extern "C" void   FUN_00722c60(float*);
extern "C" void   FUN_00cb3f80(float*, float*, float*, float*, float*, float*);
extern "C" void   operator_delete__(void*);
extern "C" void   eastl_copy_range(void*, void*);
extern "C" float  RandomDoubleUniform(void*);
extern "C" void   PlanetModelDtor();
struct IObj {
virtual void  p00();
virtual void p01();
virtual void p02();
virtual void p03();
virtual void  p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void  p08();
virtual void p09();
virtual void p10();
    virtual Vec3* GetPosition();                 // 0x2c
    virtual Vec3* GetOrientedPosition(...);      // 0x30 (0 args) / (out*)
virtual void  p13();
virtual void p14();
virtual void p15();
virtual void  p16();
virtual void p17();
virtual void p18();
    virtual void  Query(Vec3*, Vec3*, void**, int); // 0x4c
virtual void  p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void  p24();
virtual void p25();
    virtual void* GetOrient(...);                // 0x68
    virtual void  p27();
    virtual void  Notify();                      // 0x70
virtual void  p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void  p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void  p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void  p41();
virtual void p42();
virtual void p43();
virtual void p44();
    virtual void  p45();
    virtual int   IsType(int);                   // 0xb8
    virtual void  p47();
    virtual void  Release();                     // 0xc0
};
struct VecList { Vec3* begin; Vec3* end; Vec3* cap; };
struct cPlanetModel {
    Vec3* MakeRandomWorldPosition(Vec3*, Vec3*, float, float);
    void  DirectionToSurfacePosition(Vec3*, Vec3*);
};
inline extern "C" IObj*  FUN_00b3d240() { return SpCast<IObj>(::SP::GameViewManager()); }
extern "C" char   FUN_00cbd620(IObj*, IObj*, VecList*, float, float, float);
extern "C" char   FUN_00cbcde0(float, float, float, float, float, float, VecList*);
extern "C" void   FUN_0044d4f0(Vec3*);
extern "C" char   FUN_00b35bf0(IObj*, Vec3*, Vec3*, Vec3*);
extern "C" void   FUN_004b5ad0(Vec3*, Vec3*);      // eastl::vector<Vec3>::DoInsertValue
extern "C" void   Matrix3FromQuaternion(float*, Vec3*);
extern "C" cPlanetModel* PlanetModelCtor2(Vec3*, Vec3*);
extern "C" cPlanetModel* PlanetModelCtor4(Vec3*, Vec3*, float, float);
inline Vec3* normalized_safe(Vec3* out, Vec3* in) { return SpCast<Vec3>(SP::normalized_safe(SpCast<rw::math::fpu::Vector3Template<float, 0> >(out), SpCast<const rw::math::fpu::Vector3Template<float, 0> >(in))); }
static inline void AppendPoint(VecList* v, const Vec3& p)
{
    if (v->end < v->cap) {
        *v->end = p;
        v->end = v->end + 1;
    } else {
        FUN_004b5ad0(v->end, (Vec3*)&p);
    }
}
// ---- items of slice s00cbf120 end

// ---- items of slice s00cc22c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float gDefaultOrientation;
#define nullptr 0
struct Vec3_s00cc_22c0 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);     // 0x0c
    virtual void v10();
};
class cEmpire : public IRefCounted {
public:
    void GetColor(void* pColor);
    uint8_t mPad14[0x30];
};
class cPlanetModel_s00cc_22c0 {
public:
    void* BuildSurfaceOrientation(void* pOut, const Vec3_s00cc_22c0* pPosition);
};
class cSPCreatureBase {
public:
    bool PlayIdleAnimation(int nAnimation, int bLoop);
};
class cEffectInfo : public IRefCounted {
public:
    uint8_t mPad14[0x10];
};
class cEffectsManager {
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
    virtual void CreateEffect(uint32_t id, int a, cEffectInfo** ppOut);   // 0x2c
};
class cSpatialObjectView : public IRefCounted {
public:
    cSpatialObjectView();
    ~cSpatialObjectView();
    void SetObject(void* pObject);                  // 0x24
    uint8_t UpdateState();
    void HandleSimulationUpdate(int a, int b);
    void CreateEffect(uint32_t id, int a);          // wrapper over the effect list

    uint8_t mPad04[0x10];           // 0x04
    void* mpObject;                 // 0x14
    uint8_t mPad18[0x1c];           // 0x18
    cEffectInfo* mpEffectInfo;      // 0x34
    uint8_t mFlag38;                // 0x38
    uint8_t mFlag39;                // 0x39
    uint8_t mFlag3a;                // 0x3a
    uint8_t mFlag3b;                // 0x3b
    uint8_t mFlag3c;                // 0x3c
    uint8_t mFlag3d;                // 0x3d
    uint8_t mPad3e[0x02];           // 0x3e
    int mViewState;                 // 0x40
};
struct Matrix33 {
    float mValue[9];
};
class cDefaultToolProjectile : public cSpatialObjectView {
public:
    uint8_t pad44[0x504 - 0x44];
    void* mpWeapon504;              // 0x504
    uint8_t pad508[0x518 - 0x508];
    void* mpOwner518;               // 0x518
    uint8_t pad51c[0x534 - 0x51c];
    uint32_t mGroup534;             // 0x534
    int mKind538;                   // 0x538
    uint8_t pad53c[0x5a8 - 0x53c];
    Matrix33 mMatrix5a8;            // 0x5a8
    cEffectInfo* mpEffect5cc;       // 0x5cc
    void Explode(int nKind, void* pHit);
};
class cEmotionSource : public IRefCounted {
public:
    void* GetTarget();
};
class cSpaceProjectile : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual uint32_t GetEffectId();                 // 0x1c
    virtual void v20();
    uint8_t mPad18[0x1c];
};
class cGameNounManager_s00cc_22c0 {
public:
    void* GetGameDataVector(void* pA, void* pB, void* pC, void* pD, const void* pType);  // 0x00b21340 (cGameNounManager::GetGameDataVector)
};
struct EffectSpawnInfo {
    uint16_t mFlags;                // 0x00
    int16_t  mCount;                // 0x02
    Vec3_s00cc_22c0     mPosition;             // 0x04
    float    mScale;                // 0x10
};
cEffectsManager* EffectsManager();
cPlanetModel_s00cc_22c0* PlanetModel(Vec3_s00cc_22c0* pOut, const Vec3_s00cc_22c0* pPosition);
void* Matrix3FromFacingAndUp(Matrix33* pOut, const Vec3_s00cc_22c0* pDirection);
void* BuildOrientationMatrix(Matrix33* pOut, const void* pOrientation);
void* GetUniverseContext();
cEmpire* GetPlayerEmpire(Vec3_s00cc_22c0* pOut);
cGameNounManager_s00cc_22c0* NounManager_s00cc_22c0();
void* NounManager_s00cc_22c0(uint32_t id);
uint8_t* GetGameDataVectorCreatures();
uint32_t GetHitEffectIdA();
uint32_t GetHitEffectIdB();
uint32_t GetHitEffectIdC();
uint32_t GetTrailEffectId();
uint32_t GetProjectileKind();
bool IsWaterSurface();
uint32_t GetAoEKind();
void* CreateHitInstance(uint32_t id);
void SpawnWorldDecal(const Vec3_s00cc_22c0* pPosition);
void* FindObjectAt(void* pVector, const Vec3_s00cc_22c0* pPosition, int a);
void ApplyDamageShake(const Vec3_s00cc_22c0* pPosition);
void CameraShake(const Vec3_s00cc_22c0* pPosition, uint32_t id, uint32_t a, uint32_t b);
void SpawnHitParticles(void* pEffect);
bool IsCinematicMode(int a);
void UpdateMissileEffect(void* pView, void* pEffect, int a);
void UpdateBeamEffect(void* pView, void* pEffect, int a);
void NotifyProjectileHit();
extern uint8_t gGameModeTribe;
// ---- items of slice s00cc22c0 end

// ---- items of slice s00cb7e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g01477fbc;   // 200.0f  (mMaxBeamLength)
extern const float g01485720;   // 1.0f
extern const float g0157d350;   // locomotion speed scale
extern const float g0157d364;   // beam turn rate base
extern const float g013eeda0;   // 8.0f
extern const float g0169a414;   // AoE source offset x
extern const float g0169a418;   // AoE source offset y
extern const float g0169a41c;   // AoE source offset z
extern const float g0169a410;   // effect argument
extern const float g0147515c;   // effect argument


extern "C" int   __cdecl cSPLivingUniverse_GetUniverseContext();                           // 0x01021080
Vector3*    Vec3Normalize(Vector3* out, const Vector3* in);                           // 0x00436ce0
Vector3*    QuaternionRotate(Vector3* out, const Vector3* v, const Quaternion* q);   // 0x0059aed0
Vector3*    RotateTowards(Vector3* out, const Vector3* from, const Vector3* to, float t); // 0x00b0fd00
Quaternion* QuaternionFromDirections_s00cb_7e50(Quaternion* out, const Vector3* from, const Vector3* to); // 0x00698180
extern const Vector3 kForward;     // 0x0169a9e8
extern const float   kTwoPi_s00cb_7e50;       // 0x0169aa28
inline float MaxSS(float a, float b) { return (a > b) ? a : b; }
inline float MinSS(float a, float b) { return (a < b) ? a : b; }
struct cSpatial {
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
    virtual const Vector3* GetPosition();                      // +0x2c
};
struct cLocomotive : cSpatial {
virtual void v30();
virtual void v34();
virtual void v38();
    virtual void SetOrientation(const Quaternion* q);                       // +0x3c
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual void GetForward(Vector3* out);                                  // +0x5c
    const Vector3& GetVelocity();                                           // 0x00d20610
};
struct cSPTimer_s00cb_7e50 {  // 0x00bc3190
    uint32_t data[8];
    uint64_t GetElapsedTime() { return SpCast<SP::cSPTimer>(this)->GetElapsedTime(); }  // 0x00bc3190 (cSPTimer::GetElapsedTime)
};
struct StepArgs {
    Vector3      mVelocity;    // +0x00 out
    uint32_t     pad0c;
    float        mDt;          // +0x10
    cLocomotive* mpLoco;       // +0x14
};
struct Steering {
    uint32_t pad00[4];
    float    mRadius;          // +0x10
    float    mWobbleRate;      // +0x14
    cSpatial* mpTarget;        // +0x18
    uint32_t pad1c;
    cSPTimer_s00cb_7e50 mTimer;           // +0x20
    float    mWobbleAngle;     // +0x40

    void Update(StepArgs* args);   // 0x00cb7e50
};
struct Vtbl {
    void* mSlots[0xc8];
};
typedef void  (__thiscall *VfnV)(void*);
typedef void* (__thiscall *VfnP)(void*);
typedef void* (__thiscall *VfnPU)(void*, unsigned int);
typedef float (__thiscall *VfnF0)(void*);
typedef int   (__thiscall *VfnIF)(void*, float);
enum {
    kVt00 = 0x00 / 4, kVt04 = 0x04 / 4, kVt08 = 0x08 / 4, kVt0C = 0x0c / 4,
    kVt2C = 0x2c / 4, kVt34 = 0x34 / 4, kVt60 = 0x60 / 4, kVt64 = 0x64 / 4,
    kVtC0 = 0xc0 / 4
};
extern Vtbl gVtbl013eb938;  // ??_7ITracerBase@Trace@EA@@6B@
extern Vtbl gVtbl013ec458;  // vtbl_cContentValidationSummarizer
extern Vtbl gVtbl0145dca8;  // PTR_FUN_0145dca8 (cIProjectile common)
extern Vtbl gVtbl014751b4;  // Simulator::cDefaultAoEArea
extern Vtbl gVtbl014751e0;  // Simulator::cDefaultAoEArea +0x34
extern Vtbl gVtbl014752a4;  // Simulator::cDefaultAoEArea +0x04
extern Vtbl gVtbl014752b8;  // Simulator::cDefaultAoEArea +0x00
extern Vtbl gVtbl01475738;  // Simulator::cSpaceDefenseMissile +0x518
extern Vtbl gVtbl014757a0;  // Simulator::cSpaceDefenseMissile +0x504
extern Vtbl gVtbl014757c8;  // Simulator::cSpaceDefenseMissile +0x108
extern Vtbl gVtbl014757d0;  // Simulator::cSpaceDefenseMissile +0x034
extern Vtbl gVtbl014758cc;  // Simulator::cSpaceDefenseMissile +0x004
extern Vtbl gVtbl014758e0;  // Simulator::cSpaceDefenseMissile +0x000
extern Vtbl gVtbl01475990;  // Simulator::cDefaultBeamProjectile +0x11c
extern Vtbl gVtbl014759ac;  // Simulator::cDefaultBeamProjectile +0x108
extern Vtbl gVtbl014759d8;  // Simulator::cDefaultBeamProjectile +0x034
extern Vtbl gVtbl01475a9c;  // Simulator::cDefaultBeamProjectile +0x004
extern Vtbl gVtbl01475ab0;  // Simulator::cDefaultBeamProjectile +0x000
extern Vtbl gVtbl01475b38;  // Simulator::cCulturalProjectile +0x504
extern Vtbl gVtbl01475b60;  // Simulator::cCulturalProjectile +0x108
extern Vtbl gVtbl01475b68;  // Simulator::cCulturalProjectile +0x004
extern Vtbl gVtbl01475b78;  // Simulator::cCulturalProjectile +0x000
extern Vtbl gVtbl01475bd0;  // Simulator::cCulturalProjectile +0x034
extern Vtbl gVtbl01475cf4;  // Simulator::cResourceProjectile +0x504
extern Vtbl gVtbl01475d1c;  // Simulator::cResourceProjectile +0x108
extern Vtbl gVtbl01475d28;  // Simulator::cResourceProjectile +0x034
extern Vtbl gVtbl01475e24;  // Simulator::cResourceProjectile +0x004
extern Vtbl gVtbl01475e38;  // Simulator::cResourceProjectile +0x000
class cGonzagoTimer {
public:
    uint32_t mPad00[8];            // +0x00..+0x1f
    __forceinline void Construct() { ((::SP::cGonzagoTimer*)this)->::SP::cGonzagoTimer::cGonzagoTimer(); }              // 0x00b63890
    void Destroy();                // 0x00b638b0
    void Restart() { SpCast<SP::cSPTimer>(this)->Restart(); }  // 0x00bc3130
};
class IVtblObject {
public:
    Vtbl* mpVtbl;                  // +0x00
};
class cSPSpaceToolData_s00cb_7e50 {
public:
    Vtbl* mpVtbl;                  // +0x00
    float FUN_00c41d40();          // 0x00c41d40  fld [ecx+0x1e0]
    float FUN_0104be50();          // 0x0104be50  fld [ecx+0x1d8]
};
struct HitSphere_s00ca6630 { void SetRange(float a, float b); };
struct RefObj3; struct IObj_s00c3_f2d0 { void DoF3d2(RefObj3* pOwner); };
class cInteractableObject : public SP::cGameData {
public:
    void SetEffectId(int id);              // 0x00c3f160
    void SetRange(float a, float b) { SpCast<HitSphere_s00ca6630>(this)->SetRange(a, b); }   // 0x00c3f1b0
    void DoF3d2(void* owner) { SpCast<IObj_s00c3_f2d0>(this)->DoF3d2(SpCast<RefObj3>(owner)); }        // 0x00c3f2d0
};

enum { kHitSphereClassIdValue = 0x2e72cae, kHitSphereInterfaceIdValue = 0x2e71a5a };
static const EA::COM::ClassId kHitSphereClassId = static_cast<EA::COM::ClassId>(kHitSphereClassIdValue);
static const EA::COM::InterfaceId kHitSphereInterfaceId = static_cast<EA::COM::InterfaceId>(kHitSphereInterfaceIdValue);
class cSpaceDefenseMissileLocomotion {
public:
    Vtbl* volatile    mpVtbl;        // +0x00
    uint32_t m04;                    // +0x04
    Vtbl* volatile    mpVtbl8;       // +0x08
    uint32_t volatile m0c;           // +0x0c
    float    volatile mSpeed;        // +0x10
    float    volatile mTurnRate;     // +0x14
    void*    volatile mpTarget;      // +0x18
    uint32_t m1c;                    // +0x1c
    cGonzagoTimer mTimer;            // +0x20 (size 0x20)
    float    m40;                    // +0x40
    uint32_t m44;                    // +0x44
    cSpaceDefenseMissileLocomotion* Construct(float a, float b, void* target);   // 0x00cb54a0
};
class cGameDataBase {
public:
    Vtbl* mpVtbl00;                // +0x000
    Vtbl* mpVtbl04;                // +0x004
    uint32_t mPad08[9];            // +0x008..+0x02b
    EA::AutoRefCount<SP::cGameData> mpGameDataOwner;  // +0x02c (same member as SP::cGameData::mpGameDataOwner)
    uint32_t mPoliticalID;         // +0x030
    __forceinline void Construct() { ((::SP::cGameData_s00b1_81d0*)this)->::SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0(); }              // 0x00b18660
    __forceinline void Destroy() { ((::SP::cGameData_s00b1_81d0*)this)->DtorBody(); }                // 0x00b184c0
};
class cLocomotiveBody {
public:
    Vtbl* mpVtbl;                  // +0x000 (+0x034)
    uint32_t mPad04[52];           // +0x004..+0xd3
    void Construct();              // 0x00c43860
    void Destroy() { SpCast<SP::cLocomotiveObject>(this)->SP::cLocomotiveObject::~cLocomotiveObject(); }                // 0x00c432e0
    void Shutdown() { SpCast<SP::cLocomotiveObject_s00c4_32e0>(this)->Shutdown(); }               // 0x00c43f90
    void FUN_00c421b0(void* locomotion) { SpCast<LocoPart_s00c4_21b0>(this)->SetLocomotion(SpCast<RefObj3>(locomotion)); }   // 0x00c421b0
};
class cSpatialBody {
public:
    Vtbl* mpVtbl;                  // +0x000 (+0x034)
    uint32_t mPad04[52];           // +0x004..+0xd3
    void Construct();              // 0x00c89630
    void Destroy() { ::FUN_00c8a420(SpCast<Spatial>(this)); }                // 0x00c8a420
};
class cProjSuperBody {
public:
    Vtbl* mpVtbl;                  // +0x000 (+0x108)
    uint32_t mPad04[60];           // +0x004..+0x0f3
    float mTargetPosX;             // +0x0f4 (+0x1fc)
    float mTargetPosY;             // +0x0f8 (+0x200)
    float mTargetPosZ;             // +0x0fc (+0x204)
    uint32_t mPad100[7];           // +0x100..+0x11b
    uint32_t mMode;                // +0x11c (+0x224)
    uint32_t mPad120[30];          // +0x120..+0x197
    float mField198;               // +0x198 (+0x2a0)
    uint32_t mPad19c[152];         // +0x19c..+0x3fb
};
class cProjectileBody {
public:
    Vtbl* volatile mpVtbl;         // +0x000
    float mTargetOffsetX;          // +0x004
    float mTargetOffsetY;          // +0x008
    float mTargetOffsetZ;          // +0x00c
    uint8_t mActionTriggered;      // +0x010
    uint8_t mPad11[3];             // +0x011..+0x013
};
inline void InitProjectileBody(cProjectileBody& body, uint32_t zero)
{
    __m128 z = _mm_setzero_ps();
    _ReadWriteBarrier();
    body.mpVtbl = &gVtbl0145dca8;
    _mm_store_ss(&body.mTargetOffsetX, z);
    _mm_store_ss(&body.mTargetOffsetY, z);
    _mm_store_ss(&body.mTargetOffsetZ, z);
    body.mActionTriggered = (uint8_t)zero;
}
class cCombatantBody {
public:
    Vtbl* mpVtbl;                  // +0x000 (+0x518)
    uint32_t mPad04[49];           // +0x004..+0xc7
    void Construct();              // 0x00bfd4e0
    void Destroy();                // 0x00bfcd00
    void ReleaseSlots() { SpCast<SP::cCombatant>(this)->ReleaseSlots(); }  // 0x00bfc720
};
class cInteractionBody {
public:
    Vtbl* mpVtbl;                  // +0x000 (+0x11c)
    uint32_t mPad04[5];            // +0x004..+0x017
    void Construct();              // 0x00ac03d0
    void Destroy();                // 0x00ac0520
};
class cSpaceDefenseMissile {
public:
    cGameDataBase     mBase;           // +0x000
    cLocomotiveBody   mLoco;           // +0x034
    cProjSuperBody    mProjSuper;      // +0x108
    cProjectileBody   mProj;           // +0x504
    cCombatantBody    mCombatant;      // +0x518
    cSPSpaceToolData_s00cb_7e50* mpTool;          // +0x5e0
    IVtblObject*      mpTarget;        // +0x5e4
    cGonzagoTimer     mLifeTimer;      // +0x5e8
    cInteractableObject* mpHitSphere;  // +0x608
    uint32_t          mPad60c;         // +0x60c

    void* FUN_00cb84f0();                                      // ctor
    void FUN_00cb86a0();                                       // dtor
    void FUN_00cb8760(const Vector3* pos, IVtblObject* target);
    void RemoveOwner();                                        // 0x00cb5580
};
class cDefaultBeamProjectile_s00cb_7e50 {
public:
    cGameDataBase       mBase;                // +0x000
    cSpatialBody        mSpatial;             // +0x034
    cProjectileBody     mProj;                // +0x108
    cInteractionBody    mInteraction;         // +0x11c
    cSPSpaceToolData_s00cb_7e50*   mpTool;               // +0x134
    IVtblObject*        mpSource;             // +0x138
    float               mTargetPositionX;     // +0x13c
    float               mTargetPositionY;     // +0x140
    float               mTargetPositionZ;     // +0x144
    float               mHitPositionX;        // +0x148
    float               mHitPositionY;        // +0x14c
    float               mHitPositionZ;        // +0x150
    uint8_t             mActionTriggered;     // +0x154
    uint8_t             mbStopBeam;           // +0x155
    uint8_t             mPad156[2];           // +0x156..+0x157
    float               mMaxBeamLength;       // +0x158
    float               mProjectileScale;     // +0x15c
    float               mBeamDirectionX;      // +0x160
    float               mBeamDirectionY;      // +0x164
    float               mBeamDirectionZ;      // +0x168
    uint8_t             mbHittingGround;      // +0x16c
    uint8_t             mbHittingWater;       // +0x16d
    uint8_t             mOrientsToTerrain;    // +0x16e
    uint8_t             mbPassesThroughToTerrain;  // +0x16f
    float               mDamageRadius;        // +0x170
    float               mBeamTurnRate;        // +0x174
    uint32_t            mMsPerDamagePointLo;  // +0x178
    uint32_t            mMsPerDamagePointHi;  // +0x17c
    uint32_t            mPad180[16];          // +0x180..+0x1bf
    cGonzagoTimer       mLifeTimer;           // +0x1c0
    IVtblObject*        mTargetedCombatant;   // +0x1e0
    Vector3*            mPathBegin;           // +0x1e4
    Vector3*            mPathEnd;             // +0x1e8
    Vector3*            mPathCapacity;        // +0x1ec

    void* FUN_00cb88e0();                                    // ctor
    void FUN_00cb8b20();                                     // dtor
    void FUN_00cb8ba0(Vector3* start, Vector3* end);         // GetEndPoints
};
class cDefaultAoEArea_s00cb_7e50 {
public:
    cGameDataBase       mBase;                // +0x000
    cSpatialBody        mSpatial;             // +0x034
    cProjectileBody     mProj;                // +0x108
    cSPSpaceToolData_s00cb_7e50*   mpTool;               // +0x11c
    float               mSourceOffsetX;       // +0x120
    float               mSourceOffsetY;       // +0x124
    float               mSourceOffsetZ;       // +0x128
    float               mDamageRadius;        // +0x12c
    uint8_t             mbStopArea;           // +0x130
    uint8_t             mPad131[7];           // +0x131..+0x137
    cGonzagoTimer       mLifeTimer;           // +0x138
    uint32_t            mAccumulatedTimeLo;   // +0x158
    uint32_t            mAccumulatedTimeHi;   // +0x15c
    uint32_t            mCulturalTimeLo;      // +0x160
    uint32_t            mCulturalTimeHi;      // +0x164
    uint32_t            mLastUpdateLo;        // +0x168
    uint32_t            mLastUpdateHi;        // +0x16c
    void* FUN_00cb8cd0();                                    // ctor
};
class cCulturalProjectile_s00cb_7e50 {
public:
    cGameDataBase       mBase;                // +0x000
    cLocomotiveBody     mLoco;                // +0x034
    cProjSuperBody      mProjSuper;           // +0x108
    cProjectileBody     mProj;                // +0x504
    IVtblObject*        mPathLocomotion;      // +0x518
    IVtblObject*        mpVehicle;            // +0x51c
    IVtblObject*        mpTarget;             // +0x520
    cSPSpaceToolData_s00cb_7e50*   mpTool;               // +0x524
    uint32_t            mField528;            // +0x528
    uint32_t            mPad52c[3];           // +0x52c..+0x537
    uint8_t             mbExplode;            // +0x538
    uint8_t             mbSpin;               // +0x539
    uint8_t             mPad53a[6];           // +0x53a..+0x53f
    cGonzagoTimer       mLifeTimer;           // +0x540
    uint32_t            mOwner;               // +0x560
    uint32_t            mPad564;              // +0x564
    cGonzagoTimer       mField568;            // +0x568
    void* FUN_00cb8dd0();                                    // ctor
    void FUN_00cb8f50();                                     // dtor
};
class cResourceProjectile {
public:
    cGameDataBase       mBase;                // +0x000
    cLocomotiveBody     mLoco;                // +0x034
    cProjSuperBody      mProjSuper;           // +0x108
    cProjectileBody     mProj;                // +0x504
    IVtblObject*        mPathLocomotion;      // +0x518
    IVtblObject*        mpNode;               // +0x51c
    uint32_t            mPad520[4];           // +0x520..+0x52f
    cGonzagoTimer       mLifeTimer;           // +0x530
    uint32_t            mOwner;               // +0x550
    uint8_t             mbNotifyOwner;        // +0x554
    void* FUN_00cb9010();                                    // ctor
    void* FUN_00cb9170(int flags);                           // deleting dtor
    void Explode();                                          // 0x00cb91d0
};
class cContentValidationSummarizer {
public:
    Vtbl*         mpVtblTracer;        // +0x00  ??_7ITracerBase@Trace@EA@@6B@
    uint32_t      mPad04;              // +0x04
    Vtbl*         mpVtblSelf;          // +0x08  vtbl_cContentValidationSummarizer
    uint32_t      mPad0c[3];           // +0x0c..+0x17
    IVtblObject*  mpField18;           // +0x18
    uint32_t      mPad1c;              // +0x1c
    cGonzagoTimer mTimer;              // +0x20
    void* FUN_00cb84b0(int flags);     // deleting dtor
};
// ---- items of slice s00cb7e50 end

// ---- items of slice s00cba050 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kTwo;                       // 0x01470f1c  2.0f   guide arrival radius
extern const float kFive;                      // 0x01486110  5.0f   ICBM ground clearance
extern float DAT_0147515c;                     // 0x0147515c  FLT_MAX
extern float DAT_01471064;                     // 0x01471064  0.5f   radius half
extern float DAT_013eeda0;                     // 0x013eeda0  8.0f   radius scale
struct Matrix3Rows { float m[3][3]; };
typedef void  (__thiscall *Fn_v_pp)(void*, void*);
typedef void  (__thiscall *Fn_v_pf)(void*, float);
typedef void  (__thiscall *Fn_v_pi)(void*, int);
typedef void* (__thiscall *Fn_p_p)(void*);
typedef void* (__thiscall *Fn_p_pi)(void*, int);
extern "C" void* DAT_013f94d4 = 0;             // 0x013f94d4  space-tool interface key
extern "C" void* gRandom = 0;                  // 0x01601760  EA::Random global (this)
struct Obj_s00cb_a050;
void*   __cdecl SP_EffectsManagerPtr();                         // 0x0067ddd0


void*   __cdecl eastl_RBTreeIncrement(void* pNode);             // 0x00921580
void    __cdecl EA_IO_WriteUint32(int a, void* p, int n, int f); // 0x0093aa70
Vector3* __cdecl SP_NormalizedSafe(Vector3* pOut, Vector3* pV); // 0x00449c20
Matrix3Rows* __cdecl Matrix3FromFacingAndUp(Matrix3Rows* pOut, Vector3* pFacing,
                                            Vector3* pUp);      // 0x0069b440
int     __cdecl GetPlayerEmpireOrMinus1();                      // 0x00b1f9d0
unsigned __cdecl RandomUint32Uniform(unsigned range);           // 0x00a68fb0 (this=gRandom)
struct Obj_s00cb_a050 {
    int      m_8e7f80();                     // 0x008e7f80  damage state (this+0x34)
    void     m_b225d0(void* pNoun);          // 0x00b225d0  cGameNounManager::RemoveNoun
    void*    m_b25f40(void* pOwner);         // 0x00b25f40  noun lookup by owner
    bool     m_b81f90(Vector3* p);           // 0x00b81f90  IsPositionBelowSurface
    void     m_bfc460(int a);                // 0x00bfc460  store a at this+0x34
    Vector3* m_position();                   // vftable slot 0x2c
    void     m_setPosition(Vector3* p);      // vftable slot 0x38
};
struct cWorldXform {
    void*    mpVtable;                       // +0x00
};
struct cHitObject {
    uint32_t  mPad000[0x34 / 4];
    cWorldXform mLoco;                       // +0x034 (ends at +0x38)
    uint32_t  mPad038[(0xc4 - 0x38) / 4];
    Vector3   mPosition;                     // +0x0c4
    uint32_t  mPad0d0[(0x508 - 0xd0) / 4];
    uint32_t  m508;                          // +0x508
    uint32_t  mPad50c[(0x714 - 0x50c) / 4];
    int       mLiveHits;                     // +0x714
};
struct cSPSpaceToolData_s00cb_a050 {
    uint32_t mPad000[0x114 / 4];
    void*    mpTarget_114;                   // +0x114
    uint32_t mPad118[(0x1ac - 0x118) / 4];
    float    m1ac;                           // +0x1ac
    float    m1b0;                           // +0x1b0
    float    m1b4;                           // +0x1b4
    float    m1b8;                           // +0x1b8
    uint32_t mPad1bc[(0x1d0 - 0x1bc) / 4];
    float    m1d0;                           // +0x1d0
    uint32_t mPad1d4[(0x218 - 0x1d4) / 4];
    int      m218;                           // +0x218
    int      m21c;                           // +0x21c
    int      m220;                           // +0x220
    int      m224;                           // +0x224
    void     m_bfc460(int a);                // 0x00bfc460  store a at this+0x34
    float    GetDamageRadius(float a, float b, int c, int d, int e, int f);  // 0x0104be40
};
struct cSPObjectList {
    Obj_s00cb_a050**  mpBegin;
    Obj_s00cb_a050**  mpEnd;
    Obj_s00cb_a050**  mpCapacity;
    uint32_t mAllocator;
};
struct Vector3Vector_s00cb_a050 {
    Vector3* mpBegin;
    Vector3* mpEnd;
    Vector3* mpCapacity;
    uint32_t mAllocator;
    Vector3Vector_s00cb_a050() {}                        // (retail constructs in place at 0x00473460)
    void CopyFrom(const Vector3Vector_s00cb_a050& src);  // 0x00473460
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    Vector3& operator[](uint32_t n) { return mpBegin[n]; }
};
struct cInteractionBlock_00cba690 {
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
    virtual bool IsDestroyed();   // 0x3c
    void FUN_00bfddc0(void* p);   // 0x00bfddc0
};
struct cCulturalLocomotion {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Cast(uint32_t id);   // 0x0c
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
    virtual uint32_t GetPoliticalID();   // 0x4c
    uint32_t mPad004[(0x10 - 4) / 4];
    Vector3Vector_s00cb_a050 mPath;                     // +0x010
    uint32_t mPad020[(0x508 - 0x20) / 4];
    cInteractionBlock_00cba690 mBlock508;    // +0x508
    uint32_t mPad50c[(0xc50 - 0x50c) / 4];
    float    mRadius;                        // +0xc50
    int      FUN_00ca0380();                 // 0x00ca0380
};
struct cSPTimer_s00cb_a050 {
    uint32_t mPad00[0x18 / 4];
    bool     mRunning;                       // +0x18
    uint64_t GetElapsedTime() { return SpCast<SP::cSPTimer>(this)->GetElapsedTime(); }  // 0x00bc3190  -> edx:eax
    void     Start() { SpCast<SP::cSPTimer>(this)->Start(); }                           // 0x00bc30f0
    bool     IsRunning() { return SpCast<SP::cSPTimer>(this)->IsRunning(); }            // 0x00feba90  -> +0x18
};
namespace SP {
struct cSpaceDefenseMissile_s00cb_a050 {
    uint32_t          mPad000[0x34 / 4];
    cWorldXform       mLoco;                 // +0x034 (4 bytes, ends at +0x38)
    uint32_t          mPad038[(0x508 - 0x38) / 4];
    void*             mpVtable508;           // +0x508
    void*             mpField50c;            // +0x50c
    uint32_t          mPad510[(0x518 - 0x510) / 4];
    cSPSpaceToolData_s00cb_a050* mpTool518;             // +0x518
    cSPSpaceToolData_s00cb_a050* mpGuidance51c;         // +0x51c
    uint32_t          mPad520[(0x550 - 0x520) / 4];
    float             m550;                  // +0x550
    uint32_t          mPad554[(0x5e0 - 0x554) / 4];
    cSPSpaceToolData_s00cb_a050* mpDamageTool;          // +0x5e0
    void Explode();  // 0x00cba050 (SP::cSpaceDefenseMissile::Explode)
};
}
namespace SP {
struct cCombatant_s00cb_a050 {
    uint32_t mPad000[0x518 / 4];
    int  m_8e7f80();                                     // 0x008e7f80  damage state
    void m_bfcdd0(float f, int a, int b, int c, int d);  // 0x00bfcdd0  base TakeHit
    void TakeHit(float f, int a, int b, int c, int d);   // ret 0x14 0x00bfcdd0
};
}
namespace SP {
struct cCulturalProjectile_s00cb_a050 {
    uint32_t mPad000[0x34 / 4];
    cWorldXform mLoco;                       // +0x034  embedded locomotion/transform (ends +0x38)
    uint32_t mPad038[(0x518 - 0x38) / 4];
    void*    mpLocomotion;                   // +0x518
    void*    mpVehicle;                      // +0x51c
    void*    mpTarget;                       // +0x520
    void*    mpTool;                         // +0x524
    int      mAimIndex;                      // +0x528
    Vector3  mTargetPos;                     // +0x52c
    uint8_t  mbFlag538;                      // +0x538
    uint8_t  mbSpin539;                      // +0x539
    uint32_t mPad53c[(0x560 - 0x53c) / 4];
    uint32_t mOwner;                         // +0x560
    uint32_t mPad564[(0x568 - 0x564) / 4];
    cSPTimer_s00cb_a050 mTimer;                         // +0x568
    void Explode();  // 0x00cba690 (SP::cCulturalProjectile::Explode)
};
}
namespace SP {
struct cResourceProjectile_s00cb_a050 {
    uint32_t mPad000[0x1c / 4];
    Vector3  mEndPoint;                      // +0x01c
    uint32_t mPad028[(0x2c - 0x28) / 4];
    cSPTimer_s00cb_a050 mTimer;                         // +0x02c
    bool Update();  // 0x00cbac80 (SP::cResourceProjectile::Update)
};
}
namespace SP {
struct cICBM {
    uint32_t mPad000[0x1c / 4];
    Obj_s00cb_a050*     mpGuidance_1c;                  // +0x01c
    bool Update();
};
}
struct cProjectileBase {
    void ExplodeResource();                  // 0x00cb91d0
    void ExplodeICBM();                      // 0x00cb9650
};
struct PropertyList {
    void*    mpNode0;                        // +0x00
    uint32_t m4;                             // +0x04  end sentinel marker
    void*    mpRoot;                         // +0x08
    uint32_t m0c[2];
    int      mCount;                         // +0x14
};
namespace Simulator {
struct cPathFollowingLocomotion_s00cb_a050 {
    void*    mpVftable0;                     // +0x00
    uint32_t mRefCount;                      // +0x04
    void*    mpVftable8;                     // +0x08
    uint32_t mField0c;                       // +0x0c
    Vector3Vector_s00cb_a050 mPath;                     // +0x10
    int      m20;                            // +0x20
    int      mDistanceFromLastPoint;         // +0x24
    float    mCurrentSegmentLength;          // +0x28
    float    mLastPointReached;              // +0x2c
    int      m30;                            // +0x30
    Vector3  mToNextPoint;                   // +0x34
    int      m40;                            // +0x40
    float    mLowestAltitude;                // +0x44
    float    mLastSpeed;                     // +0x48
    uint32_t m4c;                            // +0x4c

    cPathFollowingLocomotion_s00cb_a050(const Vector3Vector_s00cb_a050& points, int motionID);  // 0x00cbaf00 (Simulator::cPathFollowingLocomotion::cPathFollowingLocomotion_s00cb_a050)
    void PathUpdated();                      // 0x00cb4a70
    void UpdateEndPoint(const Vector3& p);   // 0x00cb4ae0
};  // namespace Simulator
}
// ---- items of slice s00cba050 end

// ---- items of slice s00cbbdc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int vtbl_01476188[];   // 0x01476188
extern "C" int vtbl_0147633c[];   // 0x0147633c
extern "C" int vtbl_01476088[];   // 0x01476088
extern "C" int vtbl_01476080[];   // 0x01476080
extern "C" int vtbl_01476058[];   // 0x01476058
extern "C" int vtbl_0145dca8[];   // 0x0145dca8
extern "C" int vtbl_01476350[];   // 0x01476350
extern "C" int vtbl_01476240[];   // 0x01476240
extern "C" int vtbl_01476214[];   // 0x01476214
extern "C" float DAT_01485720;    // 0x01485720  (1.0f)
extern "C" int PTR_FUN_013f94d4[];                                   // 0x013f94d4
void __fastcall SP_cGameData_ctor(void* self);            // 0x00b18660
void __fastcall FUN_00c43860(void* self);                 // 0x00c43860
void __fastcall cGonzagoTimer_ctor(void* self);           // 0x00b63890
int  __fastcall FUN_01021300_ret();                       // 0x01021300
int  __fastcall FUN_00c30c80(void* self);                 // 0x00c30c80
void __fastcall FUN_00bdbc20(void* self, int dummy, int a); // 0x00bdbc20
void* __cdecl do_copy(void* first, void* last, void* dst); // 0x006782c0
void* __cdecl eastl_vector_insert(void* dst, void* pos, unsigned int bytes); // 0x011e0744
int   __fastcall FUN_00829110(void* self, int dummy, int a, int b, int c); // 0x00829110
int   __fastcall FUN_00ac97a0(void* self, int dummy, void* a, void* b);    // 0x00ac97a0
int   __fastcall FUN_00ea0350(void* self, int dummy, void* a, void* b, void* c); // 0x00ea0350
int   __fastcall FUN_00b2ac90(void* self, int dummy, int count, void* src, void* dst); // 0x00b2ac90
void* __fastcall SpVector_erase(void* self, int dummy, void* first, void* last); // 0x0050f740
void  __fastcall SpVector_DoInsertValue(void* self, int dummy, void* pos, const Vector3* val); // 0x004b5ad0
int       __fastcall cSPTimer_IsRunning(void* self);                 // 0x00feba90
void      __fastcall cSPTimer_Restart(void* self);                   // 0x00bc3130
long long __fastcall cSPTimer_GetElapsedTime(void* self);            // 0x00bc3190
float     __fastcall FUN_0104bf60(void* self);                       // 0x0104bf60
inline void* __cdecl FUN_00b3d240_s00cb_bdc0() { return ::SP::GameViewManager(); }  // 0x00b3d240
void*     __cdecl    SP_EffectsManager();                            // 0x0067ddd0
char      __cdecl    FUN_0104cd70();                                 // 0x0104cd70
char      __cdecl    FUN_0104cd40();                                 // 0x0104cd40
void      __fastcall FUN_00bbec40(int a, int b);                     // 0x00bbec40
unsigned int __fastcall RandomUint32Uniform(void* self, int dummy, int range); // 0x00a1c530-style EA random
// ---- items of slice s00cbbdc0 end

// ---- items of slice s00cbcde0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kPiOver4;                                            // 0x0157d35c
extern float g_flightArcPiOver8;                                        // 0x0169aa6c
extern unsigned int g_flightArcPiOver8Guard;                            // 0x0169aa70
static inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 operator*(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
static inline cSPVector3 operator*(float s, const cSPVector3& a) { return cSPVector3(s * a.x, s * a.y, s * a.z); }
static inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float Length(const cSPVector3& a) { return sqrtf(a.x * a.x + a.z * a.z + a.y * a.y); }
static inline cSPVector3 NormalizedSafe(const cSPVector3& a) {
    float inv = 1.0f / sqrtf(a.x * a.x + a.y * a.y + a.z * a.z + 1e-8f);
    return inv * a;
}
static inline cSPVector3 NormalizedSafeArc(const cSPVector3& a) {
    float zz = a.z * a.z;
    float yy = a.y * a.y;
    float rr = zz + yy;
    float inv = 1.0f / sqrtf(rr + a.x * a.x + 1e-8f);
    return inv * a;
}
static const float kPi = 3.1415927f;                                    // 0x0157d364
static const float kTwoPi_s00cb_cde0 = 6.2831855f;                                 // 0x0169aa28
static inline float LengthXZY(const cSPVector3& a) {
    return sqrtf(a.x * a.x + a.z * a.z + a.y * a.y);
}
static inline cSPVector3 NormalizedXZY(const cSPVector3& a) {
    float inv = 1.0f / sqrtf(a.x * a.x + a.z * a.z + a.y * a.y + 1e-8f);
    return inv * a;
}
struct sp_alloc { unsigned int d[2]; };
struct SpVectorV3 {                    // eastl::vector<Vector3, sp_vector_allocator>
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    sp_alloc mAllocator;
    void DoInsertValue(cSPVector3* pos, const cSPVector3& v);                 // 0x004b5ad0
    void push_back(const cSPVector3& v) {
        if (mpEnd < mpCapacity) ::new((void*)mpEnd++) cSPVector3(v);
        else DoInsertValue(mpEnd, v);
    }
};
struct PlanetModel_s00cb_cde0 {
    float GetRadius();                                                  // 0x00b7e4d0 (thiscall, float in st0)
    float DistanceBetweenPoints(const cSPVector3* pA, const cSPVector3* pB);  // 0x00b81470
};

struct IPositioned {
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void p10();
virtual void p14();
virtual void p18();
virtual void p1c();
virtual void p20();
virtual void p24();
virtual void p28();
    virtual cSPVector3* GetPosition();                                     // +0x2c
};
// ---- items of slice s00cbcde0 end

// ---- items of slice s00cbe640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const int kTypeA;                              // 0x013f94d4
class Obj_s00cb_e640 {
public:
virtual void v00();
virtual void v04();
    virtual Obj_s00cb_e640* GetObject();                        // 0x08
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual const cSPVector3* GetPosition();            // 0x2c
    virtual const cSPVector3* GetRotation();            // 0x30
    virtual void v34();
    virtual void SetPosition(const cSPVector3* p);      // 0x38 (on the projectile's embedded interface)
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
    virtual const float* GetBounds(float* tmp);      // 0x6c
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
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual Obj_s00cb_e640* Cast(const void* typeId);           // 0xb8
};
class Owner {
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
    virtual void SetPosition(const cSPVector3* p);      // 0x38
    virtual void SetRotation(const cSPVector3* r);      // 0x3c
};
struct Ref { Obj_s00cb_e640* p; };   // intrusive smart pointer (just the raw pointer)
class TribeIface {
public:
virtual void v00();
virtual void v04();
    virtual Obj_s00cb_e640* v08();                              // 0x08
    virtual void v0c();
    virtual void* v10();                             // 0x10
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
    virtual void* GetTarget();                       // 0x54
};
class Tribe {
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
    virtual void* GetOwnerId();                      // 0x4c
    uint32_t pad04[(0x508 - 0x50) / 4];
    TribeIface iface508;                             // 0x508 (vptr)
};
class Ctx {
public:
    uint32_t pad[0x114 / 4];
    Ref r114;
    Ref r118;
    int GetCommContext();                            // 0x00ce6950 ([this+0x184])
    float GetSpeed();                                // 0x0104be50 ([this+0x1d8])
};
struct Member {                                       // tribe member (type 0x1a55e4d)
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
    virtual int GetTypeId();                          // 0x38
    uint32_t pad04[(0x34 - 4) / 4];
    Obj_s00cb_e640 sub34;                                        // 0x34
    uint32_t pad38[(0x288 - 0x38) / 4];
    uint8_t b288;
    uint8_t flag289;                                  // 0x289
};
struct MemberVec { Member** mpBegin; Member** mpEnd; };
class Slot { public: uint32_t pad[0x70 / 4]; Ref r70; };
class Projectile;
class City;
class Caster {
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
    uint32_t pad04[(0x1d4 - 0x3c) / 4];
    uint8_t slotIndex;                                // 0x1d4
    City* GetCity();                                  // 0x00bd84e0 (thiscall, via slot 0x30)
};
class CityHall { public: uint32_t pad04[0x34 / 4]; Obj_s00cb_e640 sub34; };
class City {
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
    virtual void* GetOwnerId();                       // 0x4c
    CityHall* GetCityHall();                          // 0x00bd9b40 ([this+0x320])
    MemberVec* GetMembers();                          // 0x00c8e810 (&this[+0x340])
    void* GetCivilization();                          // 0x00bd9bf0 ([this+0x590])
    Slot* GetSlot(int index);                         // 0x00bd9e80
    uint32_t pad04[(0x750 - 0x50) / 4];
    float scale;                                      // 0x750
};
class Projectile {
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
    virtual void SetOwnerId(void* id);                // 0x48
    uint32_t pad04[(0x34 - 4) / 4];
    Obj_s00cb_e640 sub34;                                        // 0x34
    void Launch(void* owner, void* vehicle, void* tool, void* target, const cSPVector3* targetPos,
                float speed, bool bFlag538, bool spin);  // 0x00cbda10 (thiscall, ret 0x20)
};
class NounManager_s00cb_e640 {
public:
    Projectile* GetProjectile();                      // 0x00cb6ea0
    void* GetOwner(void* tribeOwner);                 // 0x00b25f40 (thiscall, ret 4)
};

struct GameTime { uint32_t pad[0x48 / 4]; uint32_t flags; };

Tribe* CastTribe(const Ref* ref);                     // 0x00bd8440
void* CastCommodityNode(const Ref* ref);              // 0x00c9f020
void* CastSpatial(const Ref* ref);                    // 0x00ad2690
Caster* CastCaster(const Ref* ref);                   // 0x00cb45f0
class cSPTimer_s00cb_e640 { public: int64_t GetElapsedTime() { return SpCast<SP::cSPTimer>(this)->GetElapsedTime(); } }; // 0x00bc3190 (thiscall, edx:eax)
class cAttackTick {
public:
    uint32_t pad00[0x14 / 4];
    Ctx* mpCtx;                 // 0x14
    uint32_t pad18[(0x28 - 0x18) / 4];
    bool mbGuard;               // 0x28
    uint8_t pad29[7];
    cSPTimer_s00cb_e640 mTimer;            // 0x30
    uint32_t pad34[(0x50 - 0x34) / 4];
    int64_t mTotal;             // 0x50
    uint64_t mSinceLaunch;      // 0x58
    int64_t mLast;              // 0x60

    bool Update();              // 0x00cbea20
};
// ---- items of slice s00cbe640 end

// ---- items of slice s00cc0700 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_013f94d4;   // type-id object passed to the Cast virtuals
struct cSPVector3_s00cc_0700;
struct Vector3_s00cc_0700 {
    float x, y, z;
    Vector3_s00cc_0700() {}
    Vector3_s00cc_0700(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00cc_0700 operator-(const Vector3_s00cc_0700& o) const { return Vector3_s00cc_0700(x - o.x, y - o.y, z - o.z); }
    Vector3_s00cc_0700 operator+(const Vector3_s00cc_0700& o) const { return Vector3_s00cc_0700(x + o.x, y + o.y, z + o.z); }
    Vector3_s00cc_0700 operator*(float s) const { return Vector3_s00cc_0700(x * s, y * s, z * s); }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(SquaredLength()); }
    inline cSPVector3_s00cc_0700 Normalized() const;
};
struct cSPVector3_s00cc_0700 : Vector3_s00cc_0700 {
    cSPVector3_s00cc_0700() {}
    cSPVector3_s00cc_0700(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    cSPVector3_s00cc_0700(const Vector3_s00cc_0700& o) { x = o.x; y = o.y; z = o.z; }
    cSPVector3_s00cc_0700(const cSPVector3_s00cc_0700& o) { x = o.x; y = o.y; z = o.z; }
    cSPVector3_s00cc_0700& operator=(const Vector3_s00cc_0700& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline cSPVector3_s00cc_0700 Vector3_s00cc_0700::Normalized() const
{
    float len = Length();
    float inv = 1.0f / len;
    return cSPVector3_s00cc_0700(x * inv, y * inv, z * inv);
}
struct IObj_s00cc_0700 {
    virtual void v00();
    virtual void Release();                         // 0x04
    virtual void v08();
    virtual IObj_s00cc_0700* CastC(void* id);                  // 0x0c
    virtual int GetPoliticalID();                   // 0x10
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual cSPVector3_s00cc_0700 GetAimPoint(int part);          // 0x28
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
    virtual bool IsDestroyed();                     // 0x3c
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
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual IObj_s00cc_0700* Cast(void* id);                   // 0xb8
};
struct cSpaceToolData_s00cc_0700;
struct IToolStrategy_s00cc_0700 {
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
    virtual void OnHit(cSpaceToolData_s00cc_0700* tool, Vector3_s00cc_0700* pos, int hitType, int arg);  // 0x30
};
struct cSpaceToolData_s00cc_0700 {
    uint32_t pad0[0x114 / 4];
    IObj_s00cc_0700* mpOwner;        // 0x114
    IObj_s00cc_0700* mpTarget;       // 0x118 (intrusive_ptr<cSpatialObject>)
    int   mTargetPart;    // 0x11c
    bool  HasTargetAim();          // 0x0104cd30
    bool  IsHitScan();             // 0x0104cd60
    bool  DamageFlag();            // 0x0104cd70
    bool  IsReady();               // 0x0104bd50
    __forceinline IToolStrategy_s00cc_0700* GetStrategy() { return ((IToolStrategy_s00cc_0700*)FUN_0104f930(SpCast<CToolObject>(this))); }  // 0x0104f930
};
struct VectorV3 { cSPVector3_s00cc_0700* mpBegin; cSPVector3_s00cc_0700* mpEnd; cSPVector3_s00cc_0700* mpCapacity;
    cSPVector3_s00cc_0700& back() { return *(mpEnd - 1); } };
int  PathPrefsForTool(cSpaceToolData_s00cc_0700* tool);                           // 0x00cb36e0
void FindProjectilePath(IObj_s00cc_0700* owner, IObj_s00cc_0700* target, VectorV3* path, cSPVector3_s00cc_0700 to, int prefs, float spread);  // 0x00cbf120
#define K_DIST_EPS   (*(const float*)0x013EC4B8)   // 1e-8f, ray/sphere epsilon
#define K_FLOAT_ZERO (*(const float*)0x01485378)   // _HK_REAL_ZERO
struct ISimSpatial {                                // sim's spatial data view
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
    virtual const cSPVector3_s00cc_0700& GetPosition();        // 0x2c
};
struct ISimOwner {                                  // sim's empire data view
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
    virtual int GetEmpireID();                      // 0x4c
};
struct cSimGameData {
    uint32_t mPad000[0x714 / 4];                    // +0x000
    int mSpeciesKind;                               // +0x714
};
struct ISim {
    virtual void v00();                             // 0x00
    virtual void v04();                             // 0x04
    virtual ISimSpatial* GetSpatial();              // 0x08
    virtual ISimOwner* GetOwner();                  // 0x0c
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
    virtual cSimGameData* GetGameData(const void* typeId);      // 0x5c
    bool TimedExpired();                            // 0x00bfc600
    void TimedAdd(uint32_t ms) { SpCast<SP::cCombatant>(this)->AddStunTime(ms); } // 0x00bfc640
};
struct cSimPtrVector {
    ISim** mpBegin;                                 // +0x00
    ISim** mpEnd;                                   // +0x04
    ISim** mpCapacity;                              // +0x08
};
struct cGameDataList {                              // vector returned by GetGameDataVector
    uint32_t mField000;                             // +0x00
    cSimPtrVector mVec;                             // +0x04
};
struct cGameNounManager_s00cc_0700 {
    cGameDataList* GetGameDataVector(void* collect, void* clear, void* collectSub,
                                     void* filter, const void* typeId);      // 0x00b21340
};
inline cGameNounManager_s00cc_0700* NounManager_s00cc_0700() { return SpCast<cGameNounManager_s00cc_0700>(::SP::NounManager()); }  // 0x00b3d300

struct ILocomotion {                                // SmartPtr-managed behaviour (slots 0/4)
    virtual void AddRef();                          // 0x00
    virtual void Release();                         // 0x04
};
struct cLocomotiveView {                            // cLocomotiveObject at this+0x34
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
    virtual const cSPVector3_s00cc_0700& GetPosition();        // 0x2c
virtual void v30();
virtual void v34();
    virtual void SetPosition(const Vector3_s00cc_0700& pos);   // 0x38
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
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
    virtual void AddRef();                          // 0xbc
    virtual void Release();                         // 0xc0
    virtual void Advance(float deltaTime, int flags);   // 0xc4
    void SetLocomotion(ILocomotion* p);             // 0x00c421b0
};
struct cTargetObj {                                 // the projectile's target object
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
    virtual cSPVector3_s00cc_0700 GetAimPoint(int part);       // 0x28 (hidden return pointer)
    virtual const cSPVector3_s00cc_0700& GetPosition();        // 0x2c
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
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual cTargetObj* Cast(const void* typeId);   // 0xb8
    virtual void AddRef();                          // 0xbc
    virtual void Release();                         // 0xc0
};
struct cPathFollowingLocomotion_s00cc_0700 : ILocomotion {
    cPathFollowingLocomotion_s00cc_0700(VectorV3& path, void* motion);     // 0x00cbaf00
};
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void HeapDelete(void* p);                           // 0x00f47380: operator delete(void*)
struct cToolData_s00cc_0700 {                                  // cSpaceToolData, members used here
    uint32_t mPad000[0x114 / 4];                    // +0x000
    IObj_s00cc_0700*    mpOwner;                               // +0x114
    IObj_s00cc_0700*    mpTarget;                              // +0x118
    int      mTargetPart;                           // +0x11c
    float GetSpread();                              // 0x0104bda0
    void* GetProjectileMotion();                    // 0x0104bd90
};
struct cPhaseTimer { uint32_t mData[8]; void Restart() { SpCast<SP::cSPTimer>(this)->Restart(); } };      // 0x00bc3130
struct cDefaultToolProjectile_s00cc_0700 {
    uint32_t mvftable;                              // +0x000
    uint32_t mPad004[0x30 / 4];                     // +0x004
    cLocomotiveView mLocomotive;                    // +0x034
    uint32_t mPad038[(0x224 - 0x038) / 4];          // +0x038
    int      mProjectileState;                      // +0x224
    uint32_t mPad228[(0x518 - 0x228) / 4];          // +0x228
    cToolData_s00cc_0700* mpTool;                              // +0x518
    ILocomotion* mpLocomotion;                      // +0x51c
    cSPVector3_s00cc_0700 mLastPosition;                       // +0x520
    uint32_t mPad52c[(0x544 - 0x52c) / 4];          // +0x52c
    int      mBombPhase;                            // +0x544
    cPhaseTimer mPhaseTimer;                        // +0x548
    uint32_t mPad568[(0x58c - 0x568) / 4];          // +0x568
    cSPVector3_s00cc_0700 mPathEndPoint;                       // +0x58c
    int      mTargetPart;                           // +0x598
    cSPVector3_s00cc_0700 mStartPosition;                      // +0x59c
    uint32_t mPad5a8[(0x5d8 - 0x5a8) / 4];          // +0x5a8
    cTargetObj* mpTarget;                           // +0x5d8
    uint32_t mPad5dc[(0x5f0 - 0x5dc) / 4];          // +0x5dc

    void SetupPathFollowing(float deltaTime, cTargetObj* pTarget, cSPVector3_s00cc_0700* pPos);   // 0x00cc0870
};
template <class T> struct ScopedRef {               // AddRef on entry, Release on exit
    T* mpObject;
    explicit ScopedRef(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~ScopedRef() { if (mpObject) mpObject->Release(); }
};
// ---- items of slice s00cc0700 end

// ---- items of slice s00cc15b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gPi;                                             // 0x0157d364
#pragma intrinsic(sqrt, cos)
struct cSPVector3_s00cc_15b0;
struct Vector3_s00cc_15b0 {
    float x, y, z;
    Vector3_s00cc_15b0() {}
    Vector3_s00cc_15b0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline float SquaredLength() const { return x * x + y * y + z * z; }
    __forceinline float Length() const { return (float)sqrt(SquaredLength()); }
    __forceinline cSPVector3_s00cc_15b0 Normalized() const;
    __forceinline cSPVector3_s00cc_15b0 NormalizedSafe() const;   // inlined SP::normalized_safe (epsilon 1e-8)
};
struct cSPVector3_s00cc_15b0 : Vector3_s00cc_15b0 {
    cSPVector3_s00cc_15b0() {}
    cSPVector3_s00cc_15b0(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    cSPVector3_s00cc_15b0(const Vector3_s00cc_15b0& o) { x = o.x; y = o.y; z = o.z; }
    cSPVector3_s00cc_15b0(const cSPVector3_s00cc_15b0& o) { x = o.x; y = o.y; z = o.z; }
    cSPVector3_s00cc_15b0& operator=(const Vector3_s00cc_15b0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    cSPVector3_s00cc_15b0 operator-() const { return cSPVector3_s00cc_15b0(-x, -y, -z); }
    cSPVector3_s00cc_15b0 operator*(float s) const { return cSPVector3_s00cc_15b0(x * s, y * s, z * s); }
    cSPVector3_s00cc_15b0 operator+(const Vector3_s00cc_15b0& o) const { return cSPVector3_s00cc_15b0(x + o.x, y + o.y, z + o.z); }
};
__forceinline cSPVector3_s00cc_15b0 Vector3_s00cc_15b0::Normalized() const
{
    float len = Length();
    float inv = 1.0f / len;
    return cSPVector3_s00cc_15b0(x * inv, y * inv, z * inv);
}
__forceinline cSPVector3_s00cc_15b0 Vector3_s00cc_15b0::NormalizedSafe() const
{
    float sq = SquaredLength() + 1e-8f;
    float len = (float)sqrt(sq);
    float inv = 1.0f / len;
    return cSPVector3_s00cc_15b0(x * inv, y * inv, z * inv);
}
struct Matrix3_s00cc_15b0 { float m[9]; };
cSPVector3_s00cc_15b0 OrthogonalVector(const Vector3_s00cc_15b0& v);                // 0x006985b0
Matrix3_s00cc_15b0 Matrix3FromFacingAndUp(const Vector3_s00cc_15b0& facing, const Vector3_s00cc_15b0& up);   // 0x0069b440
struct XformMsg {
    uint16_t flags;
    uint16_t count;
    Vector3_s00cc_15b0  pos;
    float    scale;
    Matrix3_s00cc_15b0  rot;
    XformMsg();
    void SetPosition(const Vector3_s00cc_15b0& v) { pos = v; flags |= 4; ++count; }
    void SetRotation(const Matrix3_s00cc_15b0& m) { rot = m; flags |= 2; ++count; }
};
#define VSLOT(n) virtual void _v##n();
struct IVisualEffect {
    VSLOT(0)
    virtual int Release();                                    // +0x04
    virtual void Start(int flags);                            // +0x08
    virtual void Stop(int flags);                             // +0x0c
    VSLOT(4) VSLOT(5)
    virtual void SetTransform(const XformMsg& xf);            // +0x18
};
struct cEffectsManager_s00cc_15b0 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual bool CreateVisualEffect(uint32_t id, int flags, IVisualEffect** out);   // +0x2c
};
inline cEffectsManager_s00cc_15b0* EffectsManager_s00cc_15b0() { return SpCast<cEffectsManager_s00cc_15b0>(::SP::EffectsManager()); }  // 0x0067ddd0
struct cLocomotiveObject_s00cc_15b0 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual const Vector3_s00cc_15b0& GetPosition();                     // +0x2c
};
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    bool operator==(const ResourceKey& o) const
    {
        return instanceID == o.instanceID && typeID == o.typeID && groupID == o.groupID;
    }
};
extern const ResourceKey kGravitationWaveTool;    // 0x0169a8f0
extern const ResourceKey kPeaceBombTool;          // 0x0169a8e4
extern const ResourceKey kCashInfusionTool;       // 0x0169a89c
extern const ResourceKey kPlanetConversionTool;   // 0x0169a908
bool __cdecl IsToolKey(const ResourceKey* key, const ResourceKey* ref);   // 0x004eb930
struct cSpaceToolData_s00cc_15b0 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5)
    virtual const ResourceKey* GetToolKey();                  // +0x18
    uint32_t pad04[(0x114 - 4) / 4];
    void* mp114;                                              // +0x114
    uint32_t GetEffectID();                                   // 0x0104bf10
};
struct cSPTimer_s00cc_15b0 {
    uint32_t mData[8];
    bool IsRunning() { return SpCast<SP::cSPTimer>(this)->IsRunning(); }       // 0x00feba90
    void Restart() { SpCast<SP::cSPTimer>(this)->Restart(); }                 // 0x00bc3130
    uint64_t GetElapsedTime() { return SpCast<SP::cSPTimer>(this)->GetElapsedTime(); }  // 0x00bc3190
};
struct cCity;
struct sp_vector_cities {
    cCity** mpBegin; cCity** mpEnd; cCity** mpCapacity; const char* mAllocName;
    uint32_t pad10[2];                                        // +0x10 (allocator tail, size 0x14)
    sp_vector_cities& operator=(const sp_vector_cities& x);   // 0x01011cc0
    cCity** erase(cCity** first, cCity** last);               // 0x00e25bd0
};
struct GameDataVector { int pad; sp_vector_cities vec; };     // vector at +4
typedef void (__cdecl *GameDataFn)();
struct cAvatar;
struct cGameNounManager_s00cc_15b0 {
    GameDataVector* GetGameDataVector(GameDataFn a, GameDataFn b, GameDataFn c, GameDataFn d, const void* tag);   // 0x00b21340 (ret 0x14)
    void* FUN_00ace2c0();                                     // 0x00ace2c0
    cAvatar* GetAvatar() { return SpCast<cAvatar>(SpCast<SP::cGameNounManager>(this)->GetAvatar()); }  // 0x00b1fdb0
};
inline cGameNounManager_s00cc_15b0* NounManager_s00cc_15b0() { return SpCast<cGameNounManager_s00cc_15b0>(::SP::NounManager()); }  // 0x00b3d300
void __cdecl FUN_00cd7d10();
void __cdecl FUN_00d3d420();
void __cdecl FUN_00acdff0();
void __cdecl FUN_00accbb0();
extern "C" void __cdecl FUN_00b1e500();
struct cPlanetModel_s00cc_15b0 {
    float GetRadius() { return SpCast<SP::cPlanetModel>(this)->GetMinAltitude(); }  // 0x00b7e4d0
};
inline cPlanetModel_s00cc_15b0* PlanetModel() { return SpCast<cPlanetModel_s00cc_15b0>(::SP::PlanetModel()); }  // 0x00b3d350
struct cBombTarget { void FUN_00bda120(IVisualEffect* effect); };   // 0x00bda120
struct EmptyTag {};
cBombTarget* __cdecl FUN_00ac9310(void* container, const Vector3_s00cc_15b0* pos, EmptyTag tag);   // 0x00ac9310
struct cDefaultToolProjectile_s00cc_15b0 {
    uint32_t pad00[0x34 / 4];
    cLocomotiveObject_s00cc_15b0 mLocomotive;                            // 0x34 (vptr only)
    uint32_t pad38[(0x518 - 0x38) / 4];
    cSpaceToolData_s00cc_15b0* mpTool;                                   // 0x518
    uint32_t pad51c[(0x538 - 0x51c) / 4];
    int mDamageType;                                          // 0x538
    uint32_t pad53c[(0x544 - 0x53c) / 4];
    int mBombPhase;                                           // 0x544
    cSPTimer_s00cc_15b0 mPhaseTimer;                                     // 0x548
    uint32_t pad568[(0x5cc - 0x568) / 4];
    IVisualEffect* mpEffect;                                  // 0x5cc
    uint32_t pad5d0[(0x5dc - 0x5d0) / 4];
    sp_vector_cities mWaveFrontTargetCities;                  // 0x5dc

    bool UpdateBombPhase1();
    void FireGravityWave(cSPVector3_s00cc_15b0 pos, cSPVector3_s00cc_15b0 dir);           // 0x00cc1890
    void FirePeaceBomb(cSPVector3_s00cc_15b0 pos, cSPVector3_s00cc_15b0 dir);             // 0x00cc0700
    void FireCashInfusion(cSPVector3_s00cc_15b0 pos, cSPVector3_s00cc_15b0 dir);          // 0x00cbc3c0
    void FirePlanetConversion(cSPVector3_s00cc_15b0 pos, cSPVector3_s00cc_15b0 dir);      // 0x00cbc7f0
};
struct cRefObj {
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
};
struct cCombatant_s00cc_15b0 : cRefObj {
    VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5)
    virtual void TriggerWave(float strength, int empireID, int a, const void* b, int c);   // +0x18
    VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual const Vector3_s00cc_15b0& GetPosition();                     // +0x2c
    VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17)
    VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22)
    virtual void* LookupAttachment(const void* key);          // +0x5c
    int GetState();                                           // 0x008e7f80: [this+0x34]
};
struct cAttachment : cRefObj {
    VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17)
    VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25)
    VSLOT(26) VSLOT(27) VSLOT(28) VSLOT(29) VSLOT(30) VSLOT(31) VSLOT(32)
    virtual void* GetTribe();                                 // +0x84
    void* GetTribeField();                                    // 0x00bce5c0: [this+0x688]
};
struct cCityObj : cRefObj {
    VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13)
    virtual int GetTag();                                     // +0x38
    VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22)
    VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28) VSLOT(29) VSLOT(30)
    VSLOT(31) VSLOT(32) VSLOT(33) VSLOT(34) VSLOT(35) VSLOT(36) VSLOT(37) VSLOT(38)
    VSLOT(39) VSLOT(40) VSLOT(41) VSLOT(42)
    virtual cCityObj* GetOwnerObj();                          // +0xac
    uint32_t pad04[(0x120 - 4) / 4];
    cCombatant_s00cc_15b0 mCombatant;                                    // +0x120
    uint32_t pad124[(0x158 - 0x124) / 4];
    float m158;                                               // +0x158
};
struct cGroundObj : cRefObj {
    uint32_t pad04[(0x588 - 4) / 4];
    cCombatant_s00cc_15b0 mCombatant;                                    // +0x588
};
struct Vec2b {
    cRefObj** mpBegin;                                        // +0x00
    cRefObj** mpEnd;                                          // +0x04
    cRefObj** mpCap;                                          // +0x08
    uint32_t  mPad0c;                                         // +0x0c
    cRefObj** mpInline;                                       // +0x10
    cRefObj*  mpBuf[32];                                      // +0x18
    Vec2b() { mpBegin = mpBuf; mpEnd = mpBuf; mpCap = mpBuf + 32; mpInline = mpBuf; }
    ~Vec2b();                                                 // 0x008e2b20 (Vec2b::Free)
    cRefObj** erase(cRefObj** first, cRefObj** last);         // 0x00e25bd0
};
struct RefVector {
    cRefObj** mpBegin;                                        // +0x00
    cRefObj** mpEnd;                                          // +0x04
    cRefObj** mpCap;                                          // +0x08
    uint32_t  pad0c;                                          // +0x0c
    uint32_t  pad10[2];                                       // +0x10 (size 0x14)
    void Construct(uint32_t count, const void* src);          // 0x00b93c60 (ret 8)
    ~RefVector();                                             // 0x00ae6970
    cRefObj** erase(cRefObj** first, cRefObj** last);         // 0x00e25bd0
};
struct RefVec {
    cRefObj** mpBegin;                                        // +0x00
    cRefObj** mpEnd;                                          // +0x04
    cRefObj** mpCap;                                          // +0x08
    uint32_t  pad0c;                                          // +0x0c
    uint32_t  pad10[2];                                       // +0x10 (size 0x14)
    void Construct(uint32_t count, const void* src);          // 0x00b93c60 (ret 8)
};
struct cTribeMemberList {
    cRefObj**   mpBegin;                                      // +0x00
    cRefObj**   mpEnd;                                        // +0x04
    cRefObj**   mpCap;                                        // +0x08
    const char* mAllocName;                                   // +0x0c
};
struct cTribe : cCity {
    cTribeMemberList* GetMembers();                           // 0x00c8e810: this+0x340
    void CopyMembers(Vec2b* out);                             // 0x00be5700 (ret 4)
};
struct cAvatar {
    void FUN_00ffa900(cCityObj* city, int id);                // 0x00ffa900 (ret 8)
};
struct cToolExtra {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8)
    VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16)
    VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24)
    VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28) VSLOT(29) VSLOT(30) VSLOT(31) VSLOT(32)
    VSLOT(33) VSLOT(34) VSLOT(35) VSLOT(36) VSLOT(37) VSLOT(38) VSLOT(39) VSLOT(40)
    VSLOT(41) VSLOT(42) VSLOT(43) VSLOT(44) VSLOT(45)
    virtual void* Lookup(const void* key);                    // +0xb8
};
struct cToolThing {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3)
    virtual int GetID();                                      // +0x10
};
cGameNounManager_s00cc_15b0* SpaceGameGet();                             // 0x01002bd0
cRefObj** __cdecl CopyRefs(cRefObj*** out, cRefObj** first, cRefObj** last, cRefObj** dest, uint32_t dummy);   // 0x00829110
// ---- items of slice s00cc15b0 end

// @ 0x00cb36e0
int __cdecl SP_PathPrefsForTool(cSPSpaceToolData* tool)
{
    int result = 2;
    if (tool->mb150 != 0) {
        switch (tool->GetProjectileMotion()) {
        case 0x3307b570:              result = 5; break;
        case (int)0x82ce6992:         result = 2; break;
        case (int)0xa7172377:         result = 4; break;
        case 0x0ba57653:              result = 1; break;
        case (int)0x63aa81ae:         result = 3; break;
        case (int)0x6a93cd4e:         result = 1; break;
        }
    }
    return result;
}

// @ 0x00cb3760
void* CObj3760::Cast(int type)
{
    if (type != 0x1428a48) {
        if (type != 0x142db2a) {
            void* r = mSub34.Cast_00c41d00(type);
            if (r == 0) {
                r = mSub00.Cast_00b18460(type);
                if (r == 0)
                    r = mSub34.Cast_00c884f0(type);
            }
            return r;
        }
        return this ? &mAt504 : 0;
    }
    return this;
}

// @ 0x00cb37d0
bool CArtilleryProjectile::Write(SP::cIObjectDatabaseOStream* s)
{
    ProjectileArchiveStreamHolder* __restrict holder = reinterpret_cast<ProjectileArchive*>(s)->GetStreamHolder();
    uint32_t id = 0x01428a48;
    void* output = holder->GetStream();
    EA_IO_WriteUint32(output, &id, 1, 0);
    ((::SP::cGameData_s00b1_81d0*)&mGameData)->Write((::IStreamB*)s);
    mLoco.Write(s);
    SP::cVarListSerializer serializer(this,
        gArtilleryProjectileSerializerList,
        SP::cVarListSerializer::kSignature);
    serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(s));
    return true;
}

// @ 0x00cb3850
bool CArtilleryProjectileR::Read(SP::cIObjectDatabaseIStream* s)
{
    uint32_t id;
    void* w = StreamWriter(s);
    void* v = WriterValue(w);
    EA_IO_ReadInt32(v, &id, 1, 0);
    ((::cGameData_s00b1_8600*)&mGameData)->Read((::Strm*)s);
    mLoco.Read(s);
    SP::cVarListSerializer ser(this, gArtilleryProjectileSerializerList, 0x1a80d26);
    ser.Serialize(*s);
    return true;
}

// @ 0x00cb3940
void CFlakProjectile::Write(SP::cIObjectDatabaseOStream* s)
{
    void* w = StreamWriter(s);
    void** it = *(void***)w;
    WriteSigId(((FnVp0)it[0x18 / 4])(w), 0x240e3b7);
    ((::SP::cGameData_s00b1_81d0*)&mGameData)->Write((::IStreamB*)s);
    mLoco.Write(s);
    SP::cVarListSerializer ser(this, gFlakProjectileSerializerList, 0x1a80d26);
    ser.Serialize(*s);
}

// @ 0x00cb3ad0
void* CObj3ad0::Cast(int type)
{
    if (type != 0x142db2a) {
        if (type != 0x244d3c0) {
            void* r = mSub34.Cast_00c41d00(type);
            if (r == 0) {
                r = mSub00.Cast_00b18460(type);
                if (r == 0) {
                    r = mSub34.Cast_00c884f0(type);
                    if (r == 0)
                        r = mSub518.Cast_00bfc380(type);
                }
            }
            return r;
        }
        return this;
    }
    return this ? &mAt504 : 0;
}

// @ 0x00cb3b70
void CCulturalProjectile::Write(SP::cIObjectDatabaseOStream* s)
{
    void* w = StreamWriter(s);
    void** it = *(void***)w;
    WriteSigId(((FnVp0)it[0x18 / 4])(w), 0x244d3c0);
    ((::SP::cGameData_s00b1_81d0*)&mGameData)->Write((::IStreamB*)s);
    mLoco.Write(s);
    SP::cVarListSerializer ser(this, g_157dd7c, 0x1a80d26);
    ser.Serialize(*s);
}

// @ 0x00cb3c80
void* CObj3c80::Cast(int type)
{
    if (type != 0x142db2a) {
        if (type != 0x24630ce) {
            void* r = mSub34.Cast_00c884f0(type);
            if (r == 0) {
                r = mSub00.Cast_00b18460(type);
                if (r == 0)
                    r = mSub11c.Cast_00ac0320(type);
            }
            return r;
        }
        return this;
    }
    return this ? &mAt108 : 0;
}

// @ 0x00cb3d20
void CResourceProjectile::Write(SP::cIObjectDatabaseOStream* s)
{
    void* w = StreamWriter(s);
    void** it = *(void***)w;
    WriteSigId(((FnVp0)it[0x18 / 4])(w), 0x24630ce);
    ((::SP::cGameData_s00b1_81d0*)&mGameData)->Write((::IStreamB*)s);
    mSpatial.Write(s);
    SP::cVarListSerializer ser(this, gResourceProjectileSerializerList, 0x1a80d26);
    ser.Serialize(*s);
}

// @ 0x00cb3e20
void* CObj3e20::Cast(int type)
{
    if (type != 0x142db2a) {
        if (type != 0x4167194) {
            void* r = mSub00.Cast_00b18460(type);
            if (r == 0)
                r = mSub34.Cast_00c884f0(type);
            return r;
        }
        return this;
    }
    return this ? &mAt108 : 0;
}

// @ 0x00cb3e90
void CDefaultAoEArea::Write(SP::cIObjectDatabaseOStream* s)
{
    void* w = StreamWriter(s);
    void** it = *(void***)w;
    WriteSigId(((FnVp0)it[0x18 / 4])(w), 0x4167194);
    ((::SP::cGameData_s00b1_81d0*)&mGameData)->Write((::IStreamB*)s);
    mSpatial.Write(s);
    SP::cVarListSerializer ser(this, gDefaultAoEAreaSerializerList, 0x1a80d26);
    ser.Serialize(*s);
}

// types for 0x00cb3f80
struct V2_cb3f80 { float x, y; };
// @ 0x00cb3f80
void __cdecl FUN_00cb3f80(V2_cb3f80* a, V2_cb3f80* b, V2_cb3f80* c, float* A, float* B, float* C)
{
    float x1 = a->x, x2 = b->x, x3 = c->x;
    float y1 = a->y, y2 = b->y, y3 = c->y;
    float x1s = x1 * x1;
    float x2s = x2 * x2;
    float x3s = x3 * x3;
    *A = (y3 * x2 - y2 * x3 - y3 * x1 - y1 * x2 + y1 * x3 + y2 * x1) / (x3s * x2 - x3s * x1 + x2s * x1 - x2s * x3 + x1s * x3 - x1s * x2);
    *B = -(((y2 - y3) * x1s + x3s * y1 - x2s * y1 + x2s * y3 - x3s * y2) / (x3s * x2 - x3s * x1 + x2s * x1 - x2s * x3 + x1s * x3 - x1s * x2));
    *C = ((x1s * x3 - x3s * x1) * y2 + x2s * y3 * x1 - x2s * y1 * x3 - x1s * y3 * x2 + x3s * y1 * x2) / (x3s * x2 - x3s * x1 + x2s * x1 - x2s * x3 + x1s * x3 - x1s * x2);
}

// @ 0x00cb41c0
void CCulturalProjectileW::Write(SP::cIObjectDatabaseOStream* s)
{
    void* w = StreamWriter(s);
    void** it = *(void***)w;
    WriteSigId(((FnVp0)it[0x18 / 4])(w), 0x4f76f08);
    ((::SP::cGameData_s00b1_81d0*)&mGameData)->Write((::IStreamB*)s);
    mLoco.Write(s);
    SP::cVarListSerializer ser(this, gCulturalProjectileWSerializerList, 0x1a80d26);
    ser.Serialize(*s);
}

// @ 0x00cb4350
void CResourceProjectileW2::Write(SP::cIObjectDatabaseOStream* s)
{
    void* w = StreamWriter(s);
    void** it = *(void***)w;
    WriteSigId(((FnVp0)it[0x18 / 4])(w), 0x5776a28);
    ((::SP::cGameData_s00b1_81d0*)&mGameData)->Write((::IStreamB*)s);
    mLoco.Write(s);
    SP::cVarListSerializer ser(this, gResourceProjectileW2SerializerList, 0x1a80d26);
    ser.Serialize(*s);
}

namespace EA { namespace IO { class IStream; bool StreamWrite(EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0
struct CDefaultToolProjectile {
    cGameData mGameData;                                 // +0x00
    union {
        cLocomotiveObject mLoco;                         // +0x34
        struct { char padLoco[0x4e8]; void* mpPath; };   // mpPath +0x51c
    };
    bool __thiscall Write(SP::cIObjectDatabaseOStream* s);
};

struct CICBMProjectile {
    cGameData         mGameData;   // +0x00 (Write at 0x00b18590)
    cLocomotiveObject mLoco;       // +0x34 (Write at 0x00c448a0)
    void __thiscall Write(SP::cIObjectDatabaseOStream* s);
};

// @ 0x00cb44b0
void CICBMProjectile::Write(SP::cIObjectDatabaseOStream* s)
{
    void* w = StreamWriter(s);                     // vtable +0x20
    void** it = *(void***)w;                       // w's vtable
    WriteSigId(((FnVp0)it[0x18 / 4])(w), 0x49cec5c);   // cICBM class id
    ((::SP::cGameData_s00b1_81d0*)&mGameData)->Write((::IStreamB*)s);
    mLoco.Write(s);
    SP::cVarListSerializer ser(this, gICBMProjectileSerializerList, 0x1a80d26);
    ser.Serialize(*s);
}

// @ 0x00cb4670
struct BallisticLocoState {
    Vector3 mDir;                              // +0x00
    uint8_t pad0c[8];
    cLocomotiveObject_s00cb_44b0* mpLoco;      // +0x14
};
void __stdcall f00cb4670_ballistic_execute(BallisticLocoState* self)
{
    Vector3* vel = self->mpLoco->GetPosition();
    float x = vel->x;
    float y = vel->y;
    float z = vel->z;
    float sum = z * z + x * x;
    float len = (float)sqrt(sum + y * y);
    if (len < 1.0f) {
        self->mDir.x = 0.0f;
        self->mDir.y = 0.0f;
        self->mDir.z = 0.0f;
        return;
    }
    Quaternion q;
    self->mpLoco->SetOrientation(
        QuaternionFromDirections(&q, (const Vector3*)&gReferenceUpVector, &self->mDir));
}

// types for 0x00cb46f0
struct V_cb46f0;
struct V_cb46f0 {
    float x, y, z;
    V_cb46f0() {}
    V_cb46f0(float a, float b, float c) : x(a), y(b), z(c) {}
    V_cb46f0(const V_cb46f0& o) : x(o.x), y(o.y), z(o.z) {}
    V_cb46f0& operator=(const V_cb46f0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V_cb46f0 operator-(const V_cb46f0& b) const { return V_cb46f0(x - b.x, y - b.y, z - b.z); }
    V_cb46f0 operator+(const V_cb46f0& b) const { return V_cb46f0(x + b.x, y + b.y, z + b.z); }
    V_cb46f0 operator*(float s) const { return V_cb46f0(x * s, y * s, z * s); }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    V_cb46f0& operator+=(const V_cb46f0& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cb46f0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    V_cb46f0 Normalized() const { V_cb46f0 r(*this); r *= 1.0f / r.Length(); return r; }
    bool operator!=(const V_cb46f0& b) const { return x != b.x || y != b.y || z != b.z; }
};
struct cPlanetModel_cb46f0 { float GetGravity(); };   // 0x00b7e490
// @ 0x00cb46f0
bool __cdecl CalculateFiringVelocity_cb46f0(V_cb46f0 from, V_cb46f0 to, float speed, V_cb46f0& velocity, V_cb46f0 targetVelocity)
{
    float gravity = ((cPlanetModel_cb46f0*)SP::PlanetModel())->GetGravity();
    float speedSq = speed * speed;
    float angle = 1.5707964f - (float)acos(-((to - from).Length() * gravity / (speed * speed))) * 0.5f;
    if (targetVelocity != *(const V_cb46f0*)&gWorldWaterPoint) {
        float up = (float)sin(angle) * speed * 2.0f;
        float down = -gravity;
        float time = up / down;
        to += targetVelocity * time;
    }
    V_cb46f0 delta = to - from;
    float len = delta.Length();
    V_cb46f0 dir = delta * (1.0f / len);
    float cosine = -(len * gravity / (speed * speed));
    if (cosine <= 1.0f && cosine >= -1.0f) {
        angle = 1.5707964f - (float)acos(cosine) * 0.5f;
        float up = (float)sin(angle) * speed;
        float forward = (float)cos(angle) * speed;
        velocity = dir * forward + from.Normalized() * up;
        return true;
    }
    return false;
}

struct ProjRefs {
    char pad[0x524];
    RefCounted* mpOwner; // +0x524, AddRef +0x60 / Release +0x64
    uint m528;
    uint m52c;
    uint m530;
    RefCounted* mpTool;  // +0x534, AddRef +4 / Release +8
    void Set(RefCounted* tool, uint v1, uint v2, uint v3, RefCounted* owner);
};

// @ 0x00cb4950
void ProjRefs::Set(RefCounted* tool, uint v1, uint v2, uint v3, RefCounted* owner)
{
    char* p = (char*)this + 0x528;
    *(uint*)p = v1;
    *(uint*)(p + 4) = v2;
    *(uint*)(p + 8) = v3;
    RefCounted* old = mpOwner;
    if (owner != old) {
        if (owner)
            owner->r60();
        mpOwner = owner;
        if (old)
            old->r64();
    }
    RefCounted* old2 = mpTool;
    if (tool != old2) {
        if (tool)
            tool->r04();
        mpTool = tool;
        if (old2)
            old2->r08();
    }
}

// The sub-object at +0x34 is the projectile's SP::cLocomotiveObject (its vptr is set by ctor 0x00cb6ed0);
// +0x2c, +0x524 and +0x534 are refcounted interface pointers, released in that order before it is shut down.
struct cLocomotiveMember_s00cb_49e0 {
    char pad[0x4f0];
    void Shutdown() { SpCast<SP::cLocomotiveObject_s00c4_32e0>(this)->Shutdown(); }                                                 // 0x00c43f90
};
struct cProjectileOwner_s00cb_49e0 {
    char pad[0x2c];
    RefCounted* mpLoco;                                              // +0x2c
    char pad30[4];
    cLocomotiveMember_s00cb_49e0 mLoco;                              // +0x34
    RefCounted* mpOwner;                                             // +0x524
    char pad528[0xc];
    RefCounted* mpTool;                                              // +0x534
    void Shutdown();                                                 // 0x00cb49e0
};

// @ 0x00cb49e0
void cProjectileOwner_s00cb_49e0::Shutdown()
{
    RefCounted* p = mpOwner;
    if (p) {
        mpOwner = 0;
        p->r64();
    }
    RefCounted* q = mpTool;
    if (q) {
        mpTool = 0;
        q->r08();
    }
    RefCounted* r = mpLoco;
    if (r) {
        mpLoco = 0;
        r->r04();
    }
    mLoco.Shutdown();
}

// @ 0x00cb4a40
bool cLocomotionBase::HasLiveTarget()
{
    if (mTarget && ((CTarget*)mTarget)->IsValid())
        return true;
    return false;
}

// @ 0x00cb4a70
void Simulator::cPathFollowingLocomotion_s00cb_a050::PathUpdated()
{
    if (m40 != 0x6a93cd4e)
        return;
    for (int i = 0; i <= mDistanceFromLastPoint; i++) {
        float sq = (float)sqrt((double)(mPath.mpBegin[i].x * mPath.mpBegin[i].x
                                        + mPath.mpBegin[i].y * mPath.mpBegin[i].y
                                        + mPath.mpBegin[i].z * mPath.mpBegin[i].z));
        if (mLowestAltitude < sq)
            mLowestAltitude = sq;
        if (mLastSpeed > sq)
            mLastSpeed = sq;
    }
}

// types for 0x00cb4ae0
struct V_cb4ae0 {
    float x, y, z;
    V_cb4ae0() {}
    V_cb4ae0(float a, float b, float c) : x(a), y(b), z(c) {}
    float SquaredLength() const { return x * x + y * y + z * z; }
    V_cb4ae0& operator+=(const V_cb4ae0& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cb4ae0 operator*(float s) const { return V_cb4ae0(x * s, y * s, z * s); }
    V_cb4ae0 operator-(const V_cb4ae0& b) const { return V_cb4ae0(x - b.x, y - b.y, z - b.z); }
};
// @ 0x00cb4ae0
void Simulator::cPathFollowingLocomotion_s00cb_a050::UpdateEndPoint(const Vector3& p)
{
    int i = mPath.size() - 1;
    V_cb4ae0 d = (const V_cb4ae0&)p - (const V_cb4ae0&)mPath[i];
    if (d.SquaredLength() > kTwoToMinus16) {
        float f = 0.9f;
        mPath[i] = p;
        i--;
        do {
            if (i <= m30)
                break;
            (V_cb4ae0&)mPath[i] += d * f;
            i--;
            f -= 0.1f;
        } while (f > 0.0f);
    }
}

// Types for 0x00cb4bd0, the cFlakProjectile "SetTool" (vtable 0x01475650, slot +0x54).
// The stored object is a refcounted tool data (AddRef +0x04 / Release +0x08) whose
// +0x114 member is the AoE-area pointer (SP::cSPSpaceToolData::mpArea, retail +0x114).
struct cToolData_s00cb_4bd0 {
    virtual void r00();
    virtual void r04();                                  // AddRef   +0x04
    virtual void r08();                                  // Release  +0x08
    uint32_t pad04[(0x114 - 0x04) / 4];
    struct cAreaObj_s00cb_4bd0* mpArea;                  // +0x114
};
// The area object's vtable slot +0xb8 takes the space-tool interface key (0x013f94d4).
struct cAreaObj_s00cb_4bd0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4();
    virtual struct cCasted_s00cb_4bd0* CastB8(void* key); // +0xb8
};
// What the Cast returns; slot +0x10 supplies the id passed to the projectile.
struct cCasted_s00cb_4bd0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual int v10();                                   // +0x10
};
// Receiver: cFlakProjectile (vtable 0x01475650); slot +0x48 sets the effect id.
struct cFlakProjectile_s00cb_4bd0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44();
    virtual void SetEffectId(int id);                    // +0x48 (retail 0x00804820)
    virtual void v4c(); virtual void v50();
    virtual void SetTool(struct cToolData_s00cb_4bd0* obj); // +0x54 (this function)
    uint32_t pad04b[(0x518 - 0x04) / 4];
    cToolData_s00cb_4bd0* mpTool518;                     // +0x518
};

// @ 0x00cb4bd0
void cFlakProjectile_s00cb_4bd0::SetTool(cToolData_s00cb_4bd0* obj)
{
    cToolData_s00cb_4bd0* old = mpTool518;
    if (obj != old) {
        if (obj) obj->r04();
        mpTool518 = obj;
        if (old) old->r08();
    }
    cAreaObj_s00cb_4bd0*& area = mpTool518->mpArea;
    cCasted_s00cb_4bd0* casted = area ? area->CastB8((void*)0x013f94d4) : 0;
    int id = casted ? casted->v10() : -1;
    SetEffectId(id);
}

// @ 0x00cb4ca0
bool cLocomotionObj14::HasLiveTarget14()
{
    if (mpTool && mpTool->IsValid())
        return true;
    return false;
}

struct Loco_s00d2_0610 { int* GetVelocity(); };
struct VertLoco {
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
    virtual Vector3* GetPosition();              // +0x2c
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void SetOrientation(Quaternion* q);  // +0x3c
    Vector3* GetVelocity() { return SpCast<Vector3>(SpCast<Loco_s00d2_0610>(this)->GetVelocity()); }                      // 0x00d20610
};

extern Vector3 gVertDir; // 0x0169a9e8

// @ 0x00cb4cc0
struct VerticalLocoState {
    Vector3 mDir;                              // +0x00
    uint8_t pad0c[8];
    VertLoco* mpLoco;                          // +0x14
};
void __stdcall f00cb4cc0(VerticalLocoState* self)
{
    self->mpLoco->GetPosition();
    Vector3* vel = self->mpLoco->GetVelocity();
    Vector3 v;
    v.x = vel->x;
    v.y = vel->y;
    v.z = vel->z;
    self->mDir = v;
    Quaternion q;
    self->mpLoco->SetOrientation(
        QuaternionFromDirections_s00cb_7e50(&q, &gVertDir, &v));
}

// types for 0x00cb4d40
struct V_cb4d40;
struct V_cb4d40_R {
    float x, y, z;
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    inline V_cb4d40 Normalized() const;
};
struct V_cb4d40 : V_cb4d40_R {
    V_cb4d40() {}
    V_cb4d40(float a, float b, float c) { x = a; y = b; z = c; }
    V_cb4d40(const V_cb4d40& o) { x = o.x; y = o.y; z = o.z; }
    V_cb4d40(const V_cb4d40_R& o) { x = o.x; y = o.y; z = o.z; }
    V_cb4d40 Cross(const V_cb4d40& b) const { return V_cb4d40(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x); }
};
static inline V_cb4d40_R operator-(const V_cb4d40_R& a, const V_cb4d40_R& b) { V_cb4d40_R r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline V_cb4d40_R operator+(const V_cb4d40_R& a, const V_cb4d40_R& b) { V_cb4d40_R r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static inline V_cb4d40 operator*(V_cb4d40 a, float s) { return V_cb4d40(a.x * s, a.y * s, a.z * s); }
static inline V_cb4d40 operator/(V_cb4d40 a, float s) { float inv = 1.0f / s; return a * inv; }
inline V_cb4d40 V_cb4d40_R::Normalized() const { return *this / (float)sqrt(x * x + y * y + z * z + 1e-8f); }
V_cb4d40 __cdecl normalized_safe_cb4d40(const V_cb4d40& v);     // 0x00449c20
__declspec(noalias) V_cb4d40 __cdecl OrthogonalVector_cb4d40(const V_cb4d40& v);    // 0x006985b0
static inline void ScaleInto_cb4d40(V_cb4d40& o, V_cb4d40 a, float s) { o.x = a.x * s; _ReadWriteBarrier(); o.y = a.y * s; _ReadWriteBarrier(); o.z = a.z * s; _ReadWriteBarrier(); }
static inline void DivideInto_cb4d40(V_cb4d40& o, V_cb4d40 a, float s) { float inv = 1.0f / s; ScaleInto_cb4d40(o, a, inv); }
static inline void NormalizeInto_cb4d40(V_cb4d40& o, const V_cb4d40& v) { float r = v.x * v.x + v.y * v.y + v.z * v.z; DivideInto_cb4d40(o, v, (float)sqrt(r + 1e-8f)); }
struct M_cb4d40 { V_cb4d40 x, y, z; M_cb4d40() {} M_cb4d40(const V_cb4d40& a, const V_cb4d40& b, const V_cb4d40& c) : x(a), y(b), z(c) {} };
struct cGameModeState_s0104_c100 { int Get178(); };
struct cToolData_cb4d40 {
    virtual void v00(); virtual void AddRef(); virtual void Release();
    uint32_t mPad004[(0x154 - 4) / 4];
    V_cb4d40 mAimPoint;     // 0x154
    V_cb4d40 mAimTarget;    // 0x160
    int GetType() { return SpCast<cGameModeState_s0104_c100>(this)->Get178(); }     // 0x0104c100
};
struct cReleased_cb4d40 { virtual void AddRef(); virtual void Release(); };
template <class T> struct Ref_cb4d40 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    Ref_cb4d40& operator=(T* p) { if (p != mpObject) { T* old = mpObject; if (p) p->AddRef(); mpObject = p; if (old) old->Release(); } return *this; }
    void Reset() { T* old = mpObject; if (old) { mpObject = 0; old->Release(); } }
};
struct cDefaultToolProjectile_cb4d40 {
    uint32_t mPad000[0x518 / 4];
    Ref_cb4d40<cToolData_cb4d40> mpTool;              // 0x518
    uint32_t mPad51c[(0x52c - 0x51c) / 4];
    int mMinDamage;                                   // 0x52c
    int mMaxDamage;                                   // 0x530
    float mExplosionRadius;                           // 0x534
    int mDamageType;                                  // 0x538
    float mProjectileScale;                           // 0x53c
    uint32_t mPad540[(0x5a8 - 0x540) / 4];
    M_cb4d40 mRotation;                               // 0x5a8
    uint32_t mPad5cc[2];                              // 0x5cc
    Ref_cb4d40<cReleased_cb4d40> mTargetStruck;       // 0x5d4
    void ConfigureProjectile(cToolData_cb4d40* pTool, int minDamage, int maxDamage, float radius, int damageType, float scale);
};
// @ 0x00cb4d40
void cDefaultToolProjectile_cb4d40::ConfigureProjectile(cToolData_cb4d40* pTool, int minDamage, int maxDamage, float radius, int damageType, float scale)
{
    mpTool = pTool;
    mMinDamage = minDamage;
    mMaxDamage = maxDamage;
    mExplosionRadius = radius;
    mDamageType = damageType;
    mProjectileScale = scale;
    mTargetStruck.Reset();
    if (mpTool && mpTool->GetType() == 0xeb54070) {
        cToolData_cb4d40* tool = mpTool;
        V_cb4d40 up;
        NormalizeInto_cb4d40(up, mpTool->mAimPoint);
        V_cb4d40 dir;
        if ((tool->mAimTarget - tool->mAimPoint).Length() > 1.52587890625e-05f)
            dir = normalized_safe_cb4d40(tool->mAimTarget - tool->mAimPoint);
        else
            dir = normalized_safe_cb4d40(OrthogonalVector_cb4d40(up));
        V_cb4d40 side = dir.Cross(up);
        V_cb4d40 forward = up.Cross(side);
        mRotation.x = side;
        mRotation.y = forward;
        mRotation.z = up;
    }
}

// @ 0x00cb5050
float __fastcall f00cb5050(int self)
{
    if (((C_0104be60*)*(void**)(self + 0x4e4))->Get() > 0.0f)
        return ((C_0104be60*)*(void**)(self + 0x4e4))->Get();
    return ((float (__fastcall*)(void*))VT(self)[0xc8 / 4])((void*)self);
}

// Closest attempt for 0x00cb5090. Same size as retail. The y store
// `mov [esi+4], ecx` still lands before the z spill; retail spills z first.
struct StraightLoco {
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
    virtual Vector3* GetPosition();              // +0x2c
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void SetOrientation(Quaternion* q);  // +0x3c
    Vector3* GetVelocity() { return SpCast<Vector3>(SpCast<Loco_s00d2_0610>(this)->GetVelocity()); }                      // 0x00d20610
};

extern Vector3 gVertDir; // 0x0169a9e8

// @ 0x00cb5090
void __stdcall f00cb5090(Vector3* __restrict self)
{
    StraightLoco* obj = *(StraightLoco**)((char*)self + 0x14);
    obj->GetPosition();
    Vector3* vel = (*(StraightLoco**)((char*)self + 0x14))->GetVelocity();
    Vector3 v;
    v.x = vel->x;
    v.y = vel->y;
    v.z = vel->z;
    *self = v;
    float len = self->x * self->x + self->y * self->y + self->z * self->z;
    if (len > kMilli) {
        Quaternion q;
        (*(StraightLoco**)((char*)self + 0x14))->SetOrientation(
            QuaternionFromDirections_s00cb_7e50(&q, &gVertDir, &v));
    }
}

// types for 0x00cb5140
namespace N_cb5140 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    V3 operator/(float s) const { float i = 1.0f / s; float a = x, b = y, c = z; return V3(a * i, b * i, c * i); }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
};
inline V3 V3::Normalized() const { return *this / (float)sqrt(x * x + y * y + z * z + 1e-8f); }
struct cPoints { V3* mpBegin; V3* mpEnd; V3* mpCapacity; uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); } const V3& operator[](uint32_t i) const { return mpBegin[i]; } };
struct cPath { uint32_t mPad00[0x10 / 4]; cPoints mPoints; };
struct cSpatial {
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
    virtual V3 GetFacing();   // 0x5c
};
struct cPathProjectile {
    uint32_t mPad000[0x34 / 4];
    cSpatial mSpatial;                              // 0x034
    uint32_t mPad038[(0x1fc - 0x38) / 4];
    V3 mVelocity;                                   // 0x1fc
    uint32_t mPad208[(0x51c - 0x208) / 4];
    cPath* mpPath;                                  // 0x51c
    V3 GetDirection();
};
}
// @ 0x00cb5140
N_cb5140::V3 N_cb5140::cPathProjectile::GetDirection()
{
    if (mpPath && mpPath->mPoints.size() > 1) {
        V3 n((mpPath->mPoints[1] - mpPath->mPoints[0]).Normalized());
        return n;
    }
    if (mVelocity.Length() > 0.0f)
        return mVelocity.Normalized();
    return mSpatial.GetFacing();
}

// @ 0x00cb52c0
bool Simulator::cGameData_s00cb_b020::CheckSpaceToolTarget()
{
    typedef bool (__thiscall *TargetQuery)(void*);
    if (!mpSpaceTool->m_104cda0())
        return false;
    void* target = mpField5cc;
    if (target && ((TargetQuery)VTSLOT(target, 0x10))(target))
        return true;
    Obj* strategy = mpSpaceTool->m_104f930();
    if (strategy) {
        uint32_t fourth = (uint32_t)mpField5d4;
        cSPSpaceTool* tool = mpSpaceTool;
        ((IToolStrategy*)strategy)->Use(tool,
            ((ILoco*)&mLoco)->GetPosition(),
            (uint32_t)mState5d0, fourth);
    }
    return false;
}

// @ 0x00cb5330
bool CDefaultToolProjectile::Write(SP::cIObjectDatabaseOStream* s)
{
    void* w = StreamWriter(s);
    void** it = *(void***)w;
    WriteSigId(((FnVp0)it[0x18 / 4])(w), 0x24270c4);
    ((::SP::cGameData_s00b1_81d0*)&mGameData)->Write((::IStreamB*)s);
    mLoco.Write(s);
    SP::cVarListSerializer ser(this, gDefaultToolProjectileSerializerList, 0x1a80d26);
    bool ok = ser.Serialize(*s);
    void* path = mpPath;
    EA::IO::IStream* out = (EA::IO::IStream*)WriterValue(StreamWriter(s));
    bool present = path != 0;
    EA::IO::StreamWrite(out, &present, 1);
    if (mpPath != 0) {
        SP::cVarListSerializer pathSer(mpPath, gToolProjectilePathSerializerList, 0x1a80d26);
        pathSer.Serialize(*s);
    }
    return ok;
}

// @ 0x00cb5420
void* cLocomotionObj14::GetToolStrategy()
{
    const EA::AutoRefCount<IObj_s00cc_0700>& owner = mpTool->mpToolOwner;
    if (owner)
        return owner->Cast(&g_013f94d4);
    return 0;
}

// @ 0x00cb5450
void cLocomotionObj518::GetPositions(Vector3* a, Vector3* b)
{
    void* tool = *(void**)(*(int*)((char*)this + 0x518) + 0x114);
    Vector3* p1 = (Vector3*)((void* (__thiscall*)(void*))VT(tool)[0x2c / 4])(tool);
    *a = *p1;
    Vector3* p2 = (Vector3*)((void* (__thiscall*)(void*))VT((char*)this + 0x34)[0x2c / 4])((char*)this + 0x34);
    *b = *p2;
}

// @ 0x00cb54a0
cSpaceDefenseMissileLocomotion* cSpaceDefenseMissileLocomotion::Construct(float maxSpeed,
                                                                         float turnRate,
                                                                         void* target)
{
    mpVtbl8 = (Vtbl*)g_13ec458;
    m0c = 0;
    mSpeed = maxSpeed;
    mpVtbl = (Vtbl*)g_14751a4;
    mpVtbl8 = (Vtbl*)g_1475194;
    mTurnRate = turnRate;
    mpTarget = target;
    if (target != 0)
        ((void (__thiscall*)(void*))VT(target)[0xbc / 4])(target);
    mTimer.Construct();
    m40 = 0.0f;
    mTimer.Restart();
    return this;
}

// @ 0x00cb5560
bool cLocomotionObjDC::HasLiveTargetDC()
{
    if (mTarget && ((CTarget*)mTarget)->IsValid())
        return true;
    return false;
}

// @ 0x00cb5580
void cSpaceDefenseMissile::RemoveOwner()
{
    cSPSpaceToolData_s00cb_7e50* tool = mpTool;
    if (tool != 0) {
        mpTool = 0;
        ((VfnV)tool->mpVtbl->mSlots[kVt08])(tool);
    }
    IVtblObject* target = mpTarget;
    if (target != 0) {
        mpTarget = 0;
        ((VfnV)target->mpVtbl->mSlots[kVt64])(target);
    }
    SP::cGameData* owner = mBase.mpGameDataOwner;
    if (owner != 0) {
        mBase.mpGameDataOwner.mpObject = 0;
        owner->Release();
    }
    mCombatant.ReleaseSlots();
    mLoco.Shutdown();
    mLoco.FUN_00c421b0(0);
    if (mpHitSphere != 0) {
        ::SP::NounManager()->RemoveNoun(mpHitSphere);
        cInteractableObject* hit = mpHitSphere;
        if (hit != 0) {
            mpHitSphere = 0;
            hit->Release();
        }
    }
}

// @ 0x00cb5620
void cCommunity::FUN_00cb5620(u32 a1)
{
    MOPS(this)->FUN_00c88670(a1);
    void* obj = mpInteractable;
    if (obj != 0) {
        f32 k = g0157d350;
        f32 s = ((f32 (__thiscall*)(void*))VT(this)[0x34 / 4])(this);
        f32 r = k * s;
        MOPS(obj)->FUN_00c3f160((s32)a1, r);
    }
}

// @ 0x00cb5670
void cDefaultBeamProjectile::RemoveOwner()
{
    SP::cSPSpaceToolData* tool = mpOwner;
    if (tool != 0) {
        mpOwner.mpObject = 0;
        tool->Release();
    }
    SP::cGameData* hit = mpHit;
    if (hit != 0) {
        mpHit.mpObject = 0;
        hit->Release();
    }
    void* p = mpTarget;
    if (p != 0) {
        mpTarget = 0;
        ((void (__thiscall*)(void*))VT(p)[0x64 / 4])(p);
    }
    SP::cGameData* owner = mpGameDataOwner;
    if (owner != 0) {
        mpGameDataOwner.mpObject = 0;
        owner->Release();
    }
    MOPS(mPad034)->FUN_00c8b2e0();
    MOPS(mPad11c)->FUN_00ac0450();
}

// @ 0x00cb56f0
void cDefaultBeamProjectile::Init(SP::cSPSpaceToolData* a1, s32 a2, f32 a3, f32 a4)
{
    SP::cSPSpaceToolData* old = mpOwner;
    if (a1 != old) {
        if (a1 != 0)
            a1->AddRef();
        mpOwner.mpObject = a1;
        if (old != 0)
            old->Release();
    }
    if (a2 != 0)
        mMsPerDamagePoint = 1000 / a2;
    mF170 = a3;
    mF15c = a4;
    mbSpatialTailFlag = 0;
}

// types for 0x00cb5770
namespace N_cb5770 {
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void SetAll(float v) { x = v; y = v; z = v; }
    void Copy(const V3& o) { x = o.x; y = o.y; z = o.z; }
    V3 Normalized() const { float i = 1.0f / Length(); V3 r; r.x = x * i; r.y = y * i; r.z = z * i; return V3(r.x, r.y, r.z); }
};
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
};
struct cTarget {
    virtual void v00();
    virtual void v04();
    virtual cSpatial* GetSpatial();   // 0x08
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
    virtual void AddRef();   // 0x60
    virtual void Release();   // 0x64
};
template <class T> struct Ref { T* mp; void set(T* p) { if (p != mp) { T* old = mp; if (p) p->AddRef(); mp = p; if (old) old->Release(); } } };
}
// @ 0x00cb5770
void cDefaultBeamProjectile::FUN_00cb5770(void* pTarget, f32* pPos)
{
    N_cb5770::cTarget* target = (N_cb5770::cTarget*)pTarget;
    const N_cb5770::V3& pos = *(const N_cb5770::V3*)pPos;
    MOPS(mTimer1c0)->Restart();
    N_cb5770::cSpatial* aim = (N_cb5770::cSpatial*)((cAimOwner*)mpOwner.mpObject)->mpAim;
    if (aim)
        *(N_cb5770::V3*)&mCurX = aim->GetPosition();
    else
        *(N_cb5770::V3*)&mCurX = pos;
    ((N_cb5770::Ref<N_cb5770::cTarget>*)&mpTarget)->set(target);
    *(uint64_t*)&mF180 = 0;
    *(uint64_t*)&mF188 = 0;
    float dx, dy, dz;
    {
        N_cb5770::V3 d = pos - target->GetSpatial()->GetPosition();
        N_cb5770::V3 n = d.Normalized();
        dx = n.x;
        dy = n.y;
        dz = n.z;
    }
    {
        N_cb5770::V3 dir(dx, dy, dz);
        *(N_cb5770::V3*)&mDirX = dir;
        {
            N_cb5770::V3 up = *(const N_cb5770::V3*)FUN_00b7e560((f32*)&dir);
            ((N_cb5770::V3*)&mF1a4)->Copy(up);
        }
    }
    ((N_cb5770::V3*)&mF198)->SetAll(0.0f);
    *(uint64_t*)&mU190 = 0;
}

// @ 0x00cb5930
void cDefaultBeamProjectile::FUN_00cb5930(f32* pos)
{
    f32* src;
    void* owner = mpOwner.mpObject;
    if (owner != 0) {
        void* aim = ((cAimOwner*)owner)->mpAim;
        if (aim != 0)
            src = (f32*)((void* (__thiscall*)(void*))VT(aim)[0x2c / 4])(aim);
        else
            src = pos;
    } else {
        src = pos;
    }
    *(u32*)&mCurX = ((u32*)src)[0];
    *(u32*)&mCurY = ((u32*)src)[1];
    *(u32*)&mCurZ = ((u32*)src)[2];
}

// @ 0x00cb5980
u32 cDefaultBeamProjectile::FUN_00cb5980()
{
    void*& slot = *(void**)((u8*)mpGameDataOwner.mpObject + 0x114);
    if (slot != 0)
        return ((u32 (__thiscall*)(void*, u32))VT(slot)[0xb8 / 4])(slot, 0x13f94d4);
    return 0;
}

// types for 0x00cb59b0
namespace N_cb59b0 {
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3 Normalized() const { float i = 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f); V3 r; r.x = x * i; r.y = y * i; r.z = z * i; return V3(r.x, r.y, r.z); }
};
struct cSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const V3& GetPosition();   // 0x2c
};
struct cTarget {
    virtual void v00(); virtual void v04();
    virtual cSpatial* GetSpatial();   // 0x08
    virtual void v0c();
    virtual uint32_t GetOwnerID();   // 0x10
    virtual void v14();
    virtual void TakeHit(float damage, uint32_t ownerID, int damageType, const V3& direction, void* pSource);   // 0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void* Cast(uint32_t id);   // 0x5c
};
}
// @ 0x00cb59b0
static __declspec(noinline) void FUN_00cb59b0(void* pPosition, void* pObject, float minDamage, float damageRange, int damageType, int ownerID, void* pSource, void* pAttackerObject, bool friendlyFire)
{
    using namespace N_cb59b0;
    cTarget* pTarget = (cTarget*)pObject;
    if (!friendlyFire && ownerID != -1 && pTarget->GetOwnerID() == (uint32_t)ownerID)
        return;
    void* pCity = pTarget ? pTarget->Cast(0xe9cb8ba) : 0;
    void* pBuilding = pTarget ? pTarget->Cast(0x436f315) : 0;
    if (damageType == 3) {
        cTarget* pAttacker = (cTarget*)pAttackerObject;
        if (pAttacker && pTarget->GetOwnerID() != pAttacker->GetOwnerID())
            return;
        if (pCity || pBuilding)
            return;
    }
    V3 offset = pTarget->GetSpatial()->GetPosition() - *(const V3*)pPosition;
    float damage;
    if (damageType == 3)
        damage = minDamage;
    else
        damage = (float)((int)SP::sMathRandom.RandomUint32Uniform((uint32_t)damageRange) + (int)minDamage);
    V3 direction = offset.Normalized();
    pTarget->TakeHit(damage, ownerID, damageType, direction, pSource);
}

// @ 0x00cb5b70
u32 cDefaultBeamProjectile::FUN_00cb5b70()
{
    void* p = mpHit.mpObject;
    if (p != 0) {
        void* q = (void*)((u32 (__thiscall*)(void*, u32))VT(p)[0xc / 4])(p, 0xb033b403);
        if (q != 0 && ((cCombatantObj*)q)->mS_714 == 0)
            return 1;
    }
    return 0;
}

// @ 0x00cb5bd0
void cDefaultAoEArea::FUN_00cb5bd0()
{
    mpVtbl = (void*)&gVtbl014752b8;
    mpVtbl2 = (void*)&gVtbl014752a4;
    mpSubVtbl = (void*)&gVtbl014751e0;
    mpVtbl108 = (void*)&gVtbl014751b4;

    MOPS((u8*)this + 0x138)->FUN_00b638b0();

    void* p = mpToolData;
    if (p != 0)
        ((void (__thiscall*)(void*))VT(p)[8 / 4])(p);

    mpVtbl108 = (void*)&gVtbl0145dca8;
    MOPS((u8*)this + 0x34)->FUN_00c8a420();
    MOPS(this)->FUN_00b184c0();
}

// @ 0x00cb5cf0
void cDefaultAoEArea::FUN_00cb5cf0(void* tool)
{
    void* old = mpToolData;
    if (tool != old) {
        if (tool != 0)
            ((void (__thiscall*)(void*))VT(tool)[4 / 4])(tool);
        mpToolData = tool;
        if (old != 0)
            ((void (__thiscall*)(void*))VT(old)[8 / 4])(old);
    }
    mRadius = MOPS(tool)->FUN_0104be40();
}

// types for 0x00cb5d80
namespace N_cb5d80 {
struct V3;
static inline V3 operator+(const V3& a, const V3& b);
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-(const V3& b) const { return V3(x - b.x, y - b.y, z - b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
};
static inline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline V3 V3::Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
struct Quat { uint32_t x, y, z, w; };
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
    virtual const Quat& GetOrientation();   // 0x30
    uint32_t mPad004[(0x11c - 0x38) / 4];
};
}
// @ 0x00cb5d80
u8 cDefaultAoEArea::FUN_00cb5d80(f32* pos, f32* orient)
{
    using namespace N_cb5d80;
    cToolData* tool = (cToolData*)mpToolData;
    if (tool && tool->mpItem114) {
        N_cb5d80::cSpatial* spatial = (N_cb5d80::cSpatial*)&mpSubVtbl;
        *(V3*)pos = spatial->GetPosition() + *(const V3*)&mOffX;
        *(Quat*)orient = spatial->GetOrientation();
        return 1;
    }
    return 0;
}

// types for 0x00cb5e10
namespace N_cb5e10 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator-=(const V3& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return V3(r.x, r.y, r.z); }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { V3 r; r.x = x * s; r.y = y * s; r.z = z * s; return V3(r.x, r.y, r.z); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
};
inline V3 V3::Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
struct cBounds { V3 mMin; V3 mMax; };
struct Quat { float x, y, z, w; };
struct cObject {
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
    virtual const V3& GetPosition();   // 0x2c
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
    virtual cBounds* GetBounds(cBounds* out);   // 0x6c
    uint32_t mPad004[(0x50 - 4) / 4]; uint32_t mFlags; bool Rigid() const { return (mFlags & 0x10) && !(mFlags & 0x20); }
};
struct cCastable {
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
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual cObject* Cast(uint32_t id);   // 0xb8
};
struct cRef { cCastable* mp; operator cCastable*() const { return mp; } cCastable* operator->() const { return mp; } };
static inline cObject* CastObj(cCastable* p) { return p ? p->Cast(0x1186577) : 0; }
static inline cObject* CastObj(const cRef& r) { return r ? r->Cast(0x1186577) : 0; }
struct cPlanetModel { Quat FUN_00b7f250(const V3& pos, const V3& dir); };   // 0x00b7f250

struct cTool { uint32_t mPad000[0x114 / 4]; cCastable* mpOwner; cRef mpTarget; cCastable* GetOwner() const { return mpOwner; } };
struct cDefaultAoEArea { uint32_t mPad000[0x11c / 4]; cTool* mpTool; bool GetAim(V3* pos, Quat* orient); };
static inline V3 Mid(const cBounds& b) { return (b.mMin + b.mMax) * 0.5f; }

}
// @ 0x00cb5e10
bool N_cb5e10::cDefaultAoEArea::GetAim(V3* pos, Quat* orient)
{
    if (mpTool && mpTool->mpOwner) {
        cObject* pSource = CastObj(mpTool->GetOwner());
        cObject* pTarget = CastObj(mpTool->mpTarget);
        if (pSource->Rigid()) {
            *pos = pSource->GetPosition();
        } else {
            cBounds b;
            const cBounds* pBounds = pSource->GetBounds(&b);
            *pos = Mid(*pBounds);
        }
        if (pTarget->Rigid()) {
            *orient = ((cPlanetModel*)::SP::PlanetModel())->FUN_00b7f250(*pos, pTarget->GetPosition() - *pos);
        } else {
            cBounds b;
            *orient = ((cPlanetModel*)::SP::PlanetModel())->FUN_00b7f250(*pos, Mid(*pTarget->GetBounds(&b)) - *pos);
        }
        return true;
    }
    return false;
}

// types for 0x00cb5fe0
struct IObj_cb5fe0 { void* mpVtbl; };
struct Ref_cb5fe0 { IObj_cb5fe0* mpObject; operator IObj_cb5fe0*() const { return mpObject; } };
static inline u32 Cast_cb5fe0(const Ref_cb5fe0& r) { if (r) return ((u32 (__thiscall*)(void*, u32))VT((void*)(IObj_cb5fe0*)r)[0xb8 / 4])((void*)(IObj_cb5fe0*)r, 0x137e8e0); return 0; }
// @ 0x00cb5fe0
u8 cDefaultAoEArea::FUN_00cb5fe0()
{
    cToolData* tool = (cToolData*)mpToolData;
    u32 v = Cast_cb5fe0(*(Ref_cb5fe0*)&tool->mpItem118);
    return (v != 0) ? 1 : 0;
}

// @ 0x00cb6020
u32 cDefaultAoEArea::FUN_00cb6020()
{
    cToolData* tool = (cToolData*)mpToolData;
    const EA::AutoRefCount<ToolTargetObj>& item = tool->mpItem114;
    u32 v;
    if (item != 0) {
        v = ((u32 (__thiscall*)(void*, u32))VT((void*)item)[0xb8 / 4])((void*)item, 0x137e8e0);
    } else {
        v = 0;
    }
    u32 x = *(u32*)((u8*)v + 0xb1c);
    return (x != 2) ? 0x99736761u + 0x749c5cb3u : 0x99736761u;
}

// @ 0x00cb6060
u32 cDefaultAoEArea::GetNoteEffectID()
{
    cToolData* tool = (cToolData*)mpToolData;
    const EA::AutoRefCount<ToolTargetObj>& item = tool->mpItem114;
    if (item != 0)
        ((u32 (__thiscall*)(void*, u32))VT((void*)item)[0xb8 / 4])((void*)item, 0x137e8e0);
    return 0xfb2bdb16;
}

struct il2c_vc0_s00cb6090 {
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
struct il2c_vc1_s00cb6090 {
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
struct il2c_vc2_s00cb6090 {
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
struct il2c_vc3_s00cb6090 {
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
extern "C" unsigned char g_017f243b[];
#define STANDIN_SPWEAPONS_AOE
#define STANDIN_IN_SPWEAPONS
#include "SPGonzago/StandInCallees.h"
struct OwnerObj;
struct SimData {                         // SPGonzago/SPCity.cpp
    bool AddOwner(OwnerObj* p);          // 0x00be0fc0
};
struct C_00ce6950_s00cb6090 { int FUN_00ce6950(); };
// @ 0x00cb6090
void cDefaultAoEArea::FUN_00cb6090()
{
    int t1003, t1004, t1005, t1009, t1010, t1014, t1018, t1020, t1023, t1025, t1029, t1031, t1034, t1036, t1039,
    t1041, t1046, t1049, t1052, t1060, t1061, t1069, t1077;
    t1003 = (int)(this);
    t1004 = 0;
    t1005 = t1003 + 312;
    *(unsigned char*)((char*)t1003 + 304) = (unsigned char)((unsigned char)(t1004));
    ((SP::cSPTimer*)(t1005))->Restart();
    t1009 = *(int*)((char*)t1003 + 284);
    *(int*)((char*)t1003 + 344) = t1004;
    *(int*)((char*)t1003 + 348) = t1004;
    *(int*)((char*)t1003 + 352) = t1004;
    *(int*)((char*)t1003 + 356) = t1004;
    *(int*)((char*)t1003 + 360) = t1004;
    *(int*)((char*)t1003 + 364) = t1004;
    t1010 = (int)((C_00ce6950_s00cb6090*)(t1009))->FUN_00ce6950();
    if (t1010 == (int)(-1796992275)) {
        t1014 = ((int)(*(int*)((char*)t1003 + 284))) + 280;
        if (((int)(*(int*)t1014)) != t1004) {
            t1018 = ((int)(*(int*)t1014));
            t1020 = (int)((il2c_vc0_s00cb6090*)(t1018))->s46(64341111);
            t1023 = t1020;
        } else {
            t1023 = 0;
        }
        t1025 = ((int)(*(int*)((char*)t1003 + 284))) + 280;
        if (((int)(*(int*)t1025)) != t1004) {
            t1029 = ((int)(*(int*)t1025));
            t1031 = (int)((il2c_vc1_s00cb6090*)(t1029))->s46(245151930);
            t1034 = t1031;
        } else {
            t1034 = 0;
        }
        t1036 = ((int)(*(int*)((char*)t1003 + 284))) + 280;
        if (((int)(*(int*)t1036)) != t1004) {
            t1039 = ((int)(*(int*)t1036));
            t1041 = (int)((il2c_vc2_s00cb6090*)(t1039))->s46(70710037);
        } else {
            t1041 = 0;
        }
        if (t1023 != t1004) {
            t1046 = ((int)(*(int*)((char*)t1003 + 284))) + 276;
            if (((int)(*(int*)t1046)) != t1004) {
                t1049 = (int)((il2c_vc3_s00cb6090*)(((int)(*(int*)t1046))))->s46((int)g_017f243b);
            } else {
                t1049 = 0;
            }
            t1052 = t1023;
            ((SimData*)(t1052))->AddOwner((OwnerObj*)(t1049));
            return;
        }
        if (t1034 != t1004) {
            t1069 = t1034;
            ((cTribeTool*)(t1069))->bcc7e0(1);
            return;
        }
        if (t1041 != t1004) {
            t1077 = t1041;
            ((cVehicle*)(t1077))->bcd130(1);
        }
    }
    return;
}

struct il2c_vc0_s00cb61d0 {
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
struct il2c_vc1_s00cb61d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00cb61d0 {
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
struct il2c_vc3_s00cb61d0 {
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
struct il2c_vc4_s00cb61d0 {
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
struct il2c_vc5_s00cb61d0 {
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
extern "C" unsigned char g_017f243b[];
struct C_00ce6950_s00cb61d0 { int FUN_00ce6950(); };
// @ 0x00cb61d0
void cDefaultAoEArea::FUN_00cb61d0()
{
    int t1002, t1003, t1004, t1008, t1011, t1013, t1017, t1019, t1023, t1027, t1029, t1032, t1034, t1038, t1040,
    t1043, t1045, t1048, t1050, t1055, t1058, t1061, t1068, t1069, t1076, t1083;
    t1002 = (int)(this);
    t1003 = *(int*)((char*)t1002 + 284);
    *(unsigned char*)((char*)t1002 + 304) = (unsigned char)(1);
    t1004 = (int)((C_00ce6950_s00cb61d0*)(t1003))->FUN_00ce6950();
    if (t1004 == (int)(-1796992275)) {
        t1008 = ((int)(*(int*)((char*)t1002 + 284))) + 280;
        if (((int)(*(int*)t1008)) != 0) {
            t1011 = ((int)(*(int*)t1008));
            t1013 = (int)((il2c_vc0_s00cb61d0*)(t1011))->s46((int)g_017f243b);
            if (t1013 != 0) {
                t1017 = t1013;
                t1019 = (int)((il2c_vc1_s00cb61d0*)(t1017))->s11();
                if ((unsigned char)(t1019) != (unsigned char)0) {
                    return;
                }
            }
        }
        t1023 = ((int)(*(int*)((char*)t1002 + 284))) + 280;
        if (((int)(*(int*)t1023)) != 0) {
            t1027 = ((int)(*(int*)t1023));
            t1029 = (int)((il2c_vc2_s00cb61d0*)(t1027))->s46(64341111);
            t1032 = t1029;
        } else {
            t1032 = 0;
        }
        t1034 = ((int)(*(int*)((char*)t1002 + 284))) + 280;
        if (((int)(*(int*)t1034)) != 0) {
            t1038 = ((int)(*(int*)t1034));
            t1040 = (int)((il2c_vc3_s00cb61d0*)(t1038))->s46(245151930);
            t1043 = t1040;
        } else {
            t1043 = 0;
        }
        t1045 = ((int)(*(int*)((char*)t1002 + 284))) + 280;
        if (((int)(*(int*)t1045)) != 0) {
            t1048 = ((int)(*(int*)t1045));
            t1050 = (int)((il2c_vc4_s00cb61d0*)(t1048))->s46(70710037);
        } else {
            t1050 = 0;
        }
        if (t1032 != 0) {
            t1055 = ((int)(*(int*)((char*)t1002 + 284))) + 276;
            if (((int)(*(int*)t1055)) != 0) {
                t1058 = (int)((il2c_vc5_s00cb61d0*)(((int)(*(int*)t1055))))->s46((int)g_017f243b);
            } else {
                t1058 = 0;
            }
            t1061 = t1032;
            ((cCulturalTarget_s00bd_a190*)(t1061))->RemoveAttacker((cGameData_s00bd_a190*)(t1058));
            return;
        }
        if (t1043 != 0) {
            t1076 = t1043;
            ((cTribeTool*)(t1076))->bcc7e0(-1);
            return;
        }
        if (t1050 != 0) {
            t1083 = t1050;
            ((cVehicle*)(t1083))->bcd130(-1);
        }
    }
    return;
}

// @ 0x00cb6310
u8 __cdecl FUN_00cb6310(void* a1, u8 a2)
{
    if (a1 != 0) {
        void* c = (void*)((u32 (__thiscall*)(void*, u32))VT(a1)[0xc / 4])(a1, 0x13f94d4);
        if (c != 0) {
            u32 ds = MOPS(c)->GetDamageState();
            if (ds == 2)
                return 0;
            if (((cCombatantObj*)c)->mB_08 != 0)
                return 0;
            if (a2 == 0) {
                u32 id = ((u32 (__thiscall*)(void*))VT(c)[0x10 / 4])(c);
                if (id == gU_0169a40c)
                    return 0;
            }
            return 1;
        }

        void* p = (void*)((u32 (__thiscall*)(void*, u32))VT(a1)[0xc / 4])(a1, 0x3ed590d);
        if (p != 0) {
            u32 v = ((cCombatantObj*)p)->mU_88;
            if (v == 0 || v == 1 || v == 2)
                return 1;
            return 0;
        }

        void* q = (void*)((u32 (__thiscall*)(void*, u32))VT(a1)[0xc / 4])(a1, 0x175cdc9);
        if (q != 0) {
            u32 v = ((cCombatantObj*)q)->mU_228;
            if (v == 0x611a05e)
                return 1;
            if (v == 0x611a05f)
                return 1;
        }
    }
    return 0;
}

struct WeaponPredicateContext {
    u32 pad00[0x64 / 4];
    void* mpObject64;
};

// @ 0x00cb63c0
u8 __cdecl FUN_00cb63c0(void* a1)
{
    void* object = ((WeaponPredicateContext*)a1)->mpObject64;
    _ReadWriteBarrier();
    return FUN_00cb6310(object, 1);
}

// @ 0x00cb63e0
void __cdecl FUN_00cb63e0(void* a1)
{
    void* object = ((WeaponPredicateContext*)a1)->mpObject64;
    _ReadWriteBarrier();
    FUN_00cb6310(object, 0);
}

// @ 0x00cb6400
u8 __cdecl FUN_00cb6400(void* a1, u8 a2)
{
    if (a1 != 0) {
        void* c = (void*)((u32 (__thiscall*)(void*, u32))VT(a1)[0xc / 4])(a1, 0x13f94d4);
        if (c != 0) {
            void* prop = (void*)((u32 (__thiscall*)(void*, u32))VT(c)[0x5c / 4])(c, 0xb033b403);
            u32 ds = MOPS(c)->GetDamageState();
            if (ds != 2) {
                if (((cCombatantObj*)c)->mB_08 == 0) {
                    if (a2 == 0) {
                        u32 id = ((u32 (__thiscall*)(void*))VT(c)[0x10 / 4])(c);
                        if (id == gU_0169a40c)
                            return 0;
                    }
                    if (!(gB_0169a408 != 0 && prop != 0 && ((cCombatantObj*)prop)->mS_714 == 3)) {
                        if (FUN_00ae3370(c) != 0 || FUN_00bcd430(c) != 0 ||
                            FUN_00c032a0(c) != 0 || FUN_00ae3350(c) != 0)
                            return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// @ 0x00cb64c0
u8 __cdecl FUN_00cb64c0(void* a1)
{
    void* object = ((WeaponPredicateContext*)a1)->mpObject64;
    return FUN_00cb6400(object, 1);
}

// @ 0x00cb64e0
void __cdecl FUN_00cb64e0(void* a1)
{
    void* object = ((WeaponPredicateContext*)a1)->mpObject64;
    _ReadWriteBarrier();
    FUN_00cb6400(object, 0);
}

// ---- items of slice s00cb6500 begin (byte-exact lift, machine-shaped on purpose) ----
struct il2c_vc0_s00cb6500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
extern "C" unsigned char g_00cb63c0[];           // address of the FUN_00cb63c0 callback
extern "C" unsigned char g_00cb63e0[];           // address of the FUN_00cb63e0 callback
struct C_00b35d30_s00cb6500 { int FUN_00b35d30(); };
struct C_00b3d240_s00cb6500 { int FUN_00b3d240(unsigned int, float, unsigned int, unsigned int); };

// @ 0x00cb6500
extern "C" int __cdecl FUN_00cb6500(int a4, float a8, int a12, int a16)
{
    int t1003;
    unsigned char t1004;
    int t1006;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    t1003 = (int)((int)(a16));
    t1004 = (unsigned char)((int)0);
    t1006 = (int)((int)g_00cb63c0);
    if (t1003 != (int)0) {
        t1004 = (unsigned char)(*(unsigned char*)((char*)(t1003) + 8));
        *(unsigned char*)((char*)(t1003) + 8) = (unsigned char)((int)1);
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 9) != (unsigned char)0) {
            t1009 = (int)(t1003);
            t1006 = (int)((int)g_00cb63e0);
            t1012 = (int)((il2c_vc0_s00cb6500*)(t1009))->s4();
            gU_0169a40c = (unsigned int)(t1012);
        }
    }
    t1013 = (int)((int)(a12));
    t1014 = (int)((int)(a4));
    t1015 = (int)((int)3);
    t1018 = (int)((C_00b3d240_s00cb6500*)(t1014))->FUN_00b3d240((unsigned int)(t1014), (float)((float)(a8)), (unsigned int)(t1006), (unsigned int)(t1013));
    t1019 = (int)(t1018);
    t1022 = (int)((C_00b35d30_s00cb6500*)(t1019))->FUN_00b35d30();
    if ((unsigned char)(t1022) != (unsigned char)0) {
        t1015 = (int)((int)0);
    }
    t1023 = (int)(t1015);
    if (t1003 != (int)0) {
        *(unsigned char*)((char*)(t1003) + 8) = (unsigned char)(t1004);
    }
    return (int)(t1023);
}

// types for 0x00cb6570
namespace N_cb6570 {
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { return V3(x - b.x, y - b.y, z - b.z); }
    V3 operator+(const V3& b) const { V3 r; r.x = x + b.x; r.y = y + b.y; r.z = z + b.z; return V3(r.x, r.y, r.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    bool operator!=(const V3& b) const { return x != b.x || y != b.y || z != b.z; }
    V3 Normalized() const { float i = 1.0f / (float)sqrt(x * x + y * y + z * z); V3 r; r.x = x * i; r.y = y * i; r.z = z * i; return V3(r.x, r.y, r.z); }
};
static inline float Distance(const V3& a, const V3& b) { float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z; return (float)sqrt(dx * dx + dy * dy + dz * dz); }
static inline void Set(V3& o, const V3& v) { o.x = v.x; o.y = v.y; o.z = v.z; }
struct cHit { virtual void AddRef(); virtual void Release(); };
struct cHitRef {
    cHit* mp;
    cHitRef() : mp(0) {}
    ~cHitRef() { if (mp) mp->Release(); }
    cHitRef& operator=(cHit* p) { if (p != mp) { cHit* pOld = mp; if (p) p->AddRef(); mp = p; if (pOld) pOld->Release(); } return *this; }
};
struct cSpatialModel {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual bool RayCast(const V3& from, const V3& to, void* pFilter, cHitRef& hit, V3& point, void* pIgnored);   // 0x50
};

static inline bool RayCastModels(const V3& from, const V3& to, void* pFilter, cHitRef& hit, V3& point, void* pIgnored) { return ((cSpatialModel*)::SP::GameViewManager())->RayCast(from, to, pFilter, hit, point, pIgnored); }
static inline float GroundDistance(const V3& a, const V3& b) { float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z; float d = dx * dx; d += dz * dz; d += dy * dy; return (float)sqrt(d); }
extern const V3 g_169a414;   // 0x0169a414 zero
struct cPlanetModel { __forceinline float FUN_00b7e390() { return ((const ::SP::cPlanetModel*)this)->GetWaterHeight(); } V3 FUN_00b82060(const V3& p, const V3& dir); };   // 0x00b7e390 GetWaterHeight, 0x00b82060

inline bool __cdecl IntersectRaySphere(const V3& origin, const V3& direction, const V3& center, float radius, float* pDistance)
{
    V3 d = origin - center;
    float a = direction.Dot(direction);
    float b = direction.Dot(d);
    float c = d.Dot(d) - radius * radius;
    float discriminant = b * b - c * a;
    if (discriminant < 0.0f)
        return false;
    double s = sqrt(discriminant);
    float t0 = (float)(-b - s);
    if (s - b < 0.0)
        return false;
    if (pDistance) {
        if (t0 <= 0.0f)
            *pDistance = 0.0f;
        else
            *pDistance = t0 / a;
    }
    return true;
}
}
// @ 0x00cb6570
int __cdecl FUN_00cb6570(void* pFrom, void* pDirection, float maxLength, void* ppHit, void* pOut, void* pSource, void* pIgnored, void* pFilter)
{
    using namespace N_cb6570;
    const V3& from = *(const V3*)pFrom;
    cHitRef hit;
    V3 hitPoint;
    cHit* pHit = 0;
    V3 direction = ((const V3*)pDirection)->Normalized();
    float missT = maxLength + 1.0f;
    float hitT = missT;
    if (RayCastModels(from, from + direction * maxLength, pFilter, hit, hitPoint, pIgnored)) {
        pHit = hit.mp;
        hitT = Distance(hitPoint, from);
    }
    V3 water(g_169a414);
    float waterT = missT;
    float radius = ((N_cb6570::cPlanetModel*)::SP::PlanetModel())->FUN_00b7e390();
    if (from.SquaredLength() >= radius * radius && IntersectRaySphere(from, direction, g_169a414, radius, &waterT)) {
        if (waterT > maxLength)
            waterT = missT;
        else
            Set(water, from + direction * waterT);
    }
    V3 ground = ((N_cb6570::cPlanetModel*)::SP::PlanetModel())->FUN_00b82060(from, direction);
    float groundT = missT;
    if (ground != g_169a414)
        groundT = GroundDistance(ground, from);
    V3& out = *(V3*)pOut;
    int type;
    float nearestT;
    if (waterT > groundT) {
        if (hitT > groundT) {
            out = ground;
            type = 1;
            nearestT = groundT;
        } else {
            out = hitPoint;
            type = 0;
            nearestT = hitT;
        }
    } else {
        if (hitT > waterT) {
            out = water;
            type = 2;
            nearestT = waterT;
        } else {
            out = hitPoint;
            type = 0;
            nearestT = hitT;
        }
    }
    if (maxLength >= nearestT) {
        if (type == 0)
            *(cHitRef*)ppHit = pHit;
        return type;
    }
    Set(out, from + direction * maxLength);
    return 3;
}
// @ 0x00cb6960
void __cdecl FUN_00cb6960(void* a0, void* a1, float a2, void* a3, void* a4, CtxObj* a5, void* a6, char a7)
{
    char  old = 0;
    void* fp  = (void*)(u8 (__cdecl*)(void*))FUN_00cb64c0;

    if (a5 != 0) {
        old = a5->mState;
        a5->mState = 1;
        if (a5->mAlt != 0) {
            fp = (void*)(void (__cdecl*)(void*))FUN_00cb64e0;
            g_169a40c = ((uint32_t(__thiscall*)(void*)) (*(void***)a5)[0x10 / 4])(a5);
        }
        g_169a408 = a7;
    }

    FUN_00cb6570(a0, a1, a2, a3, a4, a5, a6, fp);

    if (a5 != 0)
        a5->mState = old;
}

// @ 0x00cb69e0
void __cdecl SP_CombatLineTest(void* a0, void* a1, float a2, void* a3, void* a4, CtxObj* a5, void* a6)
{
    char  old = 0;
    void* fp  = (void*)(u8 (__cdecl*)(void*))FUN_00cb63c0;

    if (a5 != 0) {
        old = a5->mState;
        a5->mState = 1;
        if (a5->mAlt != 0) {
            fp = (void*)(void (__cdecl*)(void*))FUN_00cb63e0;
            g_169a40c = ((uint32_t(__thiscall*)(void*)) (*(void***)a5)[0x10 / 4])(a5);
        }
    }

    FUN_00cb6570(a0, a1, a2, a3, a4, a5, a6, fp);

    if (a5 != 0)
        a5->mState = old;
}

// types for 0x00cb6a50
namespace N_cb6a50 {
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { return V3(x - b.x, y - b.y, z - b.z); }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    bool operator!=(const V3& b) const { return x != b.x || y != b.y || z != b.z; }
};
static inline float Distance(const V3& a, const V3& b) { float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z; return (float)sqrt(dx * dx + dy * dy + dz * dz); }
static inline void Set(V3& o, const V3& v) { o.x = v.x; o.y = v.y; o.z = v.z; }
extern const V3 g_169a414;   // 0x0169a414 zero
struct cPlanetModel { __forceinline float FUN_00b7e390() { return ((const ::SP::cPlanetModel*)this)->GetWaterHeight(); } V3 FUN_00b82060(const V3& p, const V3& dir); };   // 0x00b7e390 GetWaterHeight, 0x00b82060

// 0x005a9c40: inline in the original's header, so the compiler knows the call leaves p alone
inline bool __cdecl IntersectRaySphere(const V3& origin, const V3& direction, const V3& center, float radius, float* pDistance)
{
    V3 d = origin - center;
    float a = direction.Dot(direction);
    float b = direction.Dot(d);
    float c = d.Dot(d) - radius * radius;
    float discriminant = b * b - c * a;
    if (discriminant < 0.0f)
        return false;
    double s = sqrt(discriminant);
    float t0 = (float)(-b - s);
    if (s - b < 0.0)
        return false;
    if (pDistance) {
        if (t0 <= 0.0f)
            *pDistance = 0.0f;
        else
            *pDistance = t0 / a;
    }
    return true;
}
}
// @ 0x00cb6a50
int __cdecl FUN_00cb6a50(const N_cb6a50::V3& p, const N_cb6a50::V3& dir, float maxLength, N_cb6a50::V3* out)
{
    using namespace N_cb6a50;
    V3 water(g_169a414);
    float groundT = maxLength + 1.0f;
    float waterT = groundT;
    float radius = ((N_cb6a50::cPlanetModel*)::SP::PlanetModel())->FUN_00b7e390();
    if (p.SquaredLength() >= radius * radius && IntersectRaySphere(p, dir, g_169a414, radius, &waterT)) {
        if (waterT > maxLength)
            waterT = groundT;
        else
            Set(water, p + dir * waterT);
    }
    V3 ground = ((N_cb6a50::cPlanetModel*)::SP::PlanetModel())->FUN_00b82060(p, dir);
    float hitT = groundT;
    if (ground != g_169a414)
        hitT = Distance(ground, p);
    int type;
    if (waterT > hitT) {
        *out = ground;
        type = 1;
    } else {
        *out = water;
        hitT = waterT;
        type = 2;
    }
    if (hitT > maxLength) {
        Set(*out, p + dir * maxLength);
        type = 3;
    }
    return type;
}

// @ 0x00cb6ca0
void GameObject::DestroyRefs()
{
    void* p;

    p = mp518;
    if (p != 0) {
        mp518 = 0;
        ((void(__thiscall*)(void*)) (*(void***)p)[4 / 4])(p);
    }

    p = mp51c;
    if (p != 0) {
        mp51c = 0;
        ((void(__thiscall*)(void*)) (*(void***)p)[4 / 4])(p);
    }

    p = mp520;
    if (p != 0) {
        mp520 = 0;
        ((void(__thiscall*)(void*)) (*(void***)p)[0x64 / 4])(p);
    }

    p = mp524;
    if (p != 0) {
        mp524 = 0;
        ((void(__thiscall*)(void*)) (*(void***)p)[8 / 4])(p);
    }

    p = mp2c;
    if (p != 0) {
        mp2c = 0;
        ((void(__thiscall*)(void*)) (*(void***)p)[4 / 4])(p);
    }

    mLoco.Shutdown();
}

// @ 0x00cb6d20
void GameObject::RemoveOwner()
{
    void* p;

    p = mp518;
    if (p != 0) {
        mp518 = 0;
        ((void(__thiscall*)(void*)) (*(void***)p)[4 / 4])(p);
    }

    p = mp51c;
    if (p != 0) {
        mp51c = 0;
        ((void(__thiscall*)(void*)) (*(void***)p)[4 / 4])(p);
    }

    p = mp2c;
    if (p != 0) {
        mp2c = 0;
        ((void(__thiscall*)(void*)) (*(void***)p)[4 / 4])(p);
    }

    mLoco.Shutdown();
}

// types for 0x00cb6dc0
namespace N_cb6dc0 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 operator-(const V3& b) const { return V3(x - b.x, y - b.y, z - b.z); }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
};
static inline V3 Scale(float a, float b, float c, float s) { return V3(a * s, b * s, c * s); }
inline V3 V3::Normalized() const { float s = 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f); float a = x, b = y, c = z; return V3(a * s, b * s, c * s); }
struct Quat { float x, y, z, w; Quat() {} };
Quat __cdecl FUN_00698180(const V3& from, const V3& to);   // 0x00698180 QuaternionFromDirections
extern const V3 g_169a9e8;   // 0x0169a9e8 reference up
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void SetOrientation(const Quat& q);   // 0x3c
};
struct cTarget {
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
    virtual void AddRef();   // 0x60
    virtual void Release();   // 0x64
};
template <class T> struct Ref { T* mp; void set(T* p) { if (p != mp) { T* old = mp; if (p) p->AddRef(); mp = p; if (old) old->Release(); } } };
struct cToolProjectile {
    uint32_t mPad000[0x34 / 4];
    cSpatial mLoco;                                // 0x034
    uint32_t mPad038[(0x224 - 0x38) / 4];
    int mMode;                                     // 0x224
    uint32_t mPad228[(0x520 - 0x228) / 4];
    Ref<cTarget> mpTarget;                         // 0x520
    void SetTarget(cTarget* pTarget);
};
}
// @ 0x00cb6dc0
void N_cb6dc0::cToolProjectile::SetTarget(cTarget* pTarget)
{
    mLoco.SetOrientation(FUN_00698180(g_169a9e8, mLoco.GetPosition().Normalized()));
    mpTarget.set(pTarget);
    mMode = 5;
}

// @ 0x00cb6ed0
ArtilleryProjectile* ArtilleryProjectile::ctor()
{
    ((::SP::cGameData_s00b1_81d0*)this)->::SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    ((void(__thiscall*)(void*)) FUN_00c43860)(&mpVtLoco);

    float zero = 0.0f;
    mpVt4 = (void*)&gVtbl0145dca8;
    mTargetOffset[0] = zero;
    mTargetOffset[1] = zero;
    mTargetOffset[2] = zero;
    _ReadWriteBarrier();
    mFlag = 0;
    _ReadWriteBarrier();
    mpVt0 = (void*)g_vft_1475470;
    mpVt1 = (void*)g_vft_147545c;
    mpVtLoco = (void*)g_vft_1475360;
    mpVt3 = (void*)g_vft_1475354;
    mpVt4 = (void*)g_vft_147532c;
    _ReadWriteBarrier();
    mpOwner = 0;
    mMinDamage = 0;
    mDamageType = 0;
    mMaxDamage = 1;
    _ReadWriteBarrier();
    mTool = 0;
    return this;
}

// @ 0x00cb6fe0
GameObject* GameObject::_virtual_dtor(unsigned char flags)
{
    void* p;

    p = mp534;
    if (p != 0)
        ((void(__thiscall*)(void*)) (*(void***)p)[8 / 4])(p);

    p = mp524;
    if (p != 0)
        ((void(__thiscall*)(void*)) (*(void***)p)[0x64 / 4])(p);

    mp504 = (void*)&gVtbl0145dca8;    // vtable pointer reset on the +0x34 subobj
    mLoco.Destroy();
    ((::SP::cGameData_s00b1_81d0*)this)->DtorBody();

    if ((flags & 1) != 0)
        operator delete[](this);

    return this;
}

// @ 0x00cb7040
void GameObject::SetBallistic(const uint32_t* src)
{    Float3* p = (Float3*)
        ((void*(__thiscall*)(void*)) (*(void***)((char*)this + 0x34))[0x2c / 4])((char*)this + 0x34);

    *(Float3*)&mp518 = *p;
    m224  = 4;

    BallisticLocomotion* o = (BallisticLocomotion*)
        operator new[](0x10, "Simulator/cBallisticLocomotion", 0, 0, 0, 0);
    if (o != 0) {
        o->mpVt8 = (void*)g_vft_13ec458;
        _ReadWriteBarrier();
        o->m0c   = 0;
        o->mpVt0 = (void*)g_vft_1475164;
        o->mpVt8 = (void*)g_vft_1475114;
    } else {
        o = 0;
    }

    ((void(__thiscall*)(void*, void*)) FUN_00c421b0)((char*)this + 0x34, o);

    mp1fc = (void*)src[0];
    mp200 = (void*)src[1];
    mp204 = (void*)src[2];}

// types for 0x00cb7110
namespace N_cb7110 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    V3 operator/(float s) const { float i = 1.0f / s; return V3(x * i, y * i, z * i); }
    V3& operator/=(float s) { float i = 1.0f / s; x *= i; y *= i; z *= i; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
};
inline V3 V3::Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void SetPosition(const V3& p);   // 0x38
};
struct cGameBase {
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
    virtual uint32_t GetOwnerID();   // 0x4c
    virtual void v50();
    virtual void Explode();   // 0x54
    uint32_t mPad004[(0x34 - 4) / 4];
};
struct cOwned { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual uint32_t GetOwnerID(); };
struct cHit { virtual void AddRef(); virtual void Release(); virtual void v08(); virtual void* Cast(uint32_t id); };
struct cHitRef { cHit* mp; cHitRef() : mp(0) {} ~cHitRef() { if (mp) mp->Release(); } cHit* operator->() const { return mp; } };
struct cTool;
struct cStrategy {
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
    virtual void OnHit(cTool* pTool, const V3& p, int type, int n);   // 0x30
};
struct cTool { __forceinline cStrategy* FUN_0104f930() { return ((cStrategy*)::FUN_0104f930(SpCast<CToolObject>(this))); } };   // 0x0104f930 GetStrategy
__declspec(noalias) int __cdecl FUN_00cb69e0(const V3& from, const V3& dir, float length, cHitRef& hit, V3& point, void* pSource, int flags);   // 0x00cb69e0 CombatLineTest
static inline bool SameOwner(cOwned* p, cGameBase* g) { return p->GetOwnerID() == g->GetOwnerID(); }
struct cSpatialBody : cSpatial { uint32_t mPad038[(0x504 - 0x38) / 4]; };
struct cProjectileState : ::SP::cIProjectile { V3 mTargetOffset; bool mActionTriggered; };
struct cArtilleryShot : cGameBase, cSpatialBody, cProjectileState {
    V3 mLastPosition;       // 0x518
    void* mpSource;         // 0x524
    void* GetSource() const { return mpSource; }
    uint32_t mPad528[3];
    cTool* mpTool;          // 0x534
    virtual bool Update();
};
}
// @ 0x00cb7110
bool N_cb7110::cArtilleryShot::Update()
{
    V3 delta = GetPosition() - mLastPosition;
    V3 dir(delta);
    float distance = dir.Length();
    do {
        if (!(distance > 0.0f))
            break;
        dir *= 1.0f / distance;
        cHitRef hit;
        V3 point;
        int type = FUN_00cb69e0(mLastPosition, dir, distance, hit, point, GetSource(), 4);
        if (hit.mp && hit.mp->Cast(0xed7fc07))
            break;
        if (type != 3 && hit.mp) {
            cOwned* pOwned = (cOwned*)hit->Cast(0x13f94d4);
            if (!pOwned || !SameOwner(pOwned, this)) {
                SetPosition(point);
                Explode();
                if (mpTool) {
                    cStrategy* pStrategy = mpTool->FUN_0104f930();
                    if (pStrategy)
                        pStrategy->OnHit(mpTool, point, type, 0);
                }
                return false;
            }
        }
    } while (0);
    mLastPosition = GetPosition();
    return true;
}

// types for 0x00cb7310
struct V_cb7310 {
    float x, y, z;
    V_cb7310() {}
    V_cb7310(float a, float b, float c) : x(a), y(b), z(c) {}
    V_cb7310 operator-(const V_cb7310& b) const { return V_cb7310(x - b.x, y - b.y, z - b.z); }
    V_cb7310 operator+(const V_cb7310& b) const { return V_cb7310(x + b.x, y + b.y, z + b.z); }
    V_cb7310 operator*(float s) const { return V_cb7310(x * s, y * s, z * s); }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    V_cb7310& operator+=(const V_cb7310& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cb7310& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    V_cb7310 operator-() const { return V_cb7310(-x, -y, -z); }
};
// @ 0x00cb7310
V_cb7310 CatmullRom_cb7310(const V_cb7310& p0, const V_cb7310& p1, const V_cb7310& p2, const V_cb7310& p3, float t)
{
    return (p1 * 2.0f + (-p0 + p2) * t + (p0 * 2.0f - p1 * 5.0f + p2 * 4.0f - p3) * t * t + (-p0 + p1 * 3.0f - p2 * 3.0f + p3) * t * t * t) * 0.5f;
}

// types for 0x00cb76f0
struct V_cb76f0;
struct V_cb76f0_R {
    float x, y, z;
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct V_cb76f0 : V_cb76f0_R {
    V_cb76f0() {}
    V_cb76f0(float a, float b, float c) { x = a; y = b; z = c; }
    V_cb76f0(const V_cb76f0& o) { x = o.x; y = o.y; z = o.z; }
    V_cb76f0(const V_cb76f0_R& o) { x = o.x; y = o.y; z = o.z; }
    V_cb76f0& operator=(const V_cb76f0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V_cb76f0& operator+=(const V_cb76f0_R& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cb76f0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
static inline V_cb76f0_R operator-(const V_cb76f0_R& a, const V_cb76f0_R& b) { V_cb76f0_R r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline V_cb76f0_R operator+(const V_cb76f0_R& a, const V_cb76f0_R& b) { V_cb76f0_R r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static inline V_cb76f0_R operator*(const V_cb76f0_R& a, float s) { V_cb76f0_R r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline V_cb76f0_R operator/(const V_cb76f0_R& a, float s) { float inv = 1.0f / s; return a * inv; }
struct Q_cb76f0 { float x, y, z, w; Q_cb76f0() {} Q_cb76f0(const Q_cb76f0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
__declspec(noalias) V_cb76f0 __cdecl CatmullRom_cb76f0(const V_cb76f0& p0, const V_cb76f0& p1, const V_cb76f0& p2, const V_cb76f0& p3, float t);   // 0x00cb7310
__declspec(noalias) Q_cb76f0 __cdecl QuaternionFromDirections_cb76f0(const V_cb76f0& from, const V_cb76f0& to);                          // 0x00698180
extern V_cb76f0 g_forward_0169a9e8;   // 0x0169a9e8
struct cLocomotive_cb76f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual const V_cb76f0& GetPosition(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void SetOrientation(const Q_cb76f0& q);   // 0x3c
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4();
    virtual float GetSpeed();          // 0xc8
    virtual void vcc();
    virtual float GetAcceleration();   // 0xd0
};
struct cStepArgs_cb76f0 { V_cb76f0 mVelocity; float m0c; float mDeltaTime; cLocomotive_cb76f0* mpObject; };
struct cPath_cb76f0 { V_cb76f0* mpBegin; V_cb76f0* mpEnd; V_cb76f0* mpCapacity; uint32_t mAllocator; bool empty() const { return mpBegin == mpEnd; } V_cb76f0& operator[](uint32_t n) { return mpBegin[n]; } };
static inline int Clamp_cb76f0(int v, int lo, int hi) { return v < lo ? lo : v > hi ? hi : v; }
struct cPathFollowingLocomotion_cb76f0 {
    uint32_t mPad00[4];
    cPath_cb76f0 mPath;               // 0x10
    uint32_t mPad20;
    int mLastPointIndex;              // 0x24
    float mDistanceFromLastPoint;     // 0x28
    float mCurrentSegmentLength;      // 0x2c
    int mLastPointReached;            // 0x30
    V_cb76f0 mToNextPoint;                 // 0x34
    int mMotionID;                    // 0x40
    float mHighest;                   // 0x44
    float mLowest;                    // 0x48
    float mLastSpeed;                 // 0x4c
    void Execute(cStepArgs_cb76f0* pArgs);
};
// @ 0x00cb76f0
void cPathFollowingLocomotion_cb76f0::Execute(cStepArgs_cb76f0* pArgs)
{
    if (mPath.empty())
        return;
    float maxSpeed = pArgs->mpObject->GetSpeed();
    float speed;
    switch (mMotionID) {
    case 0x0ba57653:
    case 0x3307b570:
    case 0x63aa81ae:
        mLastSpeed += pArgs->mpObject->GetAcceleration() * pArgs->mDeltaTime;
        if (mLastSpeed > maxSpeed)
            mLastSpeed = maxSpeed;
        speed = mLastSpeed;
        break;
    case 0x6a93cd4e: {
        const V_cb76f0& position = pArgs->mpObject->GetPosition();
        float range = mHighest - mLowest;
        float t = (position.Length() - mLowest) / range;
        speed = maxSpeed * ((1.0f + (1.0f - t)) * 0.5f);
        break;
    }
    default:
        speed = maxSpeed;
        break;
    }
    float distance = pArgs->mDeltaTime * speed;
    while (distance > 0.0f && mLastPointReached < mLastPointIndex) {
        if (!(mCurrentSegmentLength - mDistanceFromLastPoint > distance)) {
            distance -= mCurrentSegmentLength - mDistanceFromLastPoint;
            mDistanceFromLastPoint = 0.0f;
            ++mLastPointReached;
            if (mLastPointReached != mLastPointIndex) {
                mToNextPoint = mPath[mLastPointReached + 1] - mPath[mLastPointReached];
                mCurrentSegmentLength = mToNextPoint.Length();
                mToNextPoint *= 1.0f / mCurrentSegmentLength;
            }
        } else {
            mDistanceFromLastPoint = distance + mDistanceFromLastPoint;
            break;
        }
    }
    int i0 = Clamp_cb76f0(mLastPointReached - 1, 0, mLastPointIndex);
    int i1 = Clamp_cb76f0(mLastPointReached, 0, mLastPointIndex);
    int i2 = Clamp_cb76f0(mLastPointReached + 1, 0, mLastPointIndex);
    int i3 = Clamp_cb76f0(mLastPointReached + 2, 0, mLastPointIndex);
    {
        V_cb7310 p = CatmullRom_cb7310((const V_cb7310&)mPath[i0], (const V_cb7310&)mPath[i1], (const V_cb7310&)mPath[i2], (const V_cb7310&)mPath[i3], mDistanceFromLastPoint / mCurrentSegmentLength);
        V_cb76f0 delta = (const V_cb76f0&)p - pArgs->mpObject->GetPosition();
        pArgs->mVelocity = delta / pArgs->mDeltaTime;
    }
    if (pArgs->mVelocity.SquaredLength() > 0.001f)
        pArgs->mpObject->SetOrientation(QuaternionFromDirections_cb76f0(g_forward_0169a9e8, pArgs->mVelocity));
}

extern void* g_vft_1475650[];             // 0x01475650  cFlakProjectile vtable 0
extern void* g_vft_147563c[];             // 0x0147563c  cFlakProjectile vtable 1
extern void* g_vft_1475540[];             // 0x01475540  cFlakProjectile locomotion vtable
extern void* g_vft_1475538[];             // 0x01475538  cFlakProjectile vtable 3
extern void* g_vft_1475510[];             // 0x01475510  cFlakProjectile vtable 4
void* g_vft_1475174[2];             // 0x01475174  cVerticalRocketLocomotion vtable
void* g_vft_1475184[2];             // 0x01475184  cStraightLineLocomotion vtable
inline void __fastcall Restart(void* timer) { SpCast<SP::cSPTimer>(timer)->Restart(); }  // 0x00bc3130  SP::cSPTimer::Restart

struct FlakProjectile {
    void*    mpVt0;                      // +0x000
    void*    mpVt1;                      // +0x004
    char     _p008[0x34 - 0x08];
    void*    mpVtLoco;                   // +0x034
    char     _p038[0x108 - 0x38];
    void*    mpVt3;                      // +0x108
    char     _p10c[0x1fc - 0x10c];
    void*    mp1fc;                      // +0x1fc
    void*    mp200;                      // +0x200
    void*    mp204;                      // +0x204
    char     _p208[0x224 - 0x208];
    uint32_t m224;                       // +0x224
    char     _p228[0x504 - 0x228];
    void*    mpVt4;                      // +0x504
    float    mTargetOffset[3];           // +0x508
    char     mFlag514;                   // +0x514
    char     _p515[3];
    void*    mp518;                      // +0x518
    float    m51c;                       // +0x51c
    void*    mp520;                      // +0x520
    void*    mp524;                      // +0x524
    void*    mp528;                      // +0x528
    char     _p52c[0x544 - 0x52c];
    uint32_t m544;                       // +0x544
    char     mTimer[0x1c];               // +0x548

    FlakProjectile* ctor();
    FlakProjectile* _virtual_dtor(unsigned char flags);
    void           SetVerticalRocket(const uint32_t* src, float value);
    void           SetStraightLine(const uint32_t* src, char flag);
};

// @ 0x00cb79f0
FlakProjectile* FlakProjectile::ctor()
{
    ((::SP::cGameData_s00b1_81d0*)this)->::SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    ((void(__thiscall*)(void*)) FUN_00c43860)((char*)this + 0x34);

    *(void* volatile*)&mpVt4 = (void*)&gVtbl0145dca8;
    mTargetOffset[0] = 0.0f;
    mTargetOffset[1] = 0.0f;
    mTargetOffset[2] = 0.0f;
    _ReadWriteBarrier();
    mFlag514 = 0;
    mpVt0 = (void*)g_vft_1475650;
    mpVt1 = (void*)g_vft_147563c;
    mpVtLoco = (void*)g_vft_1475540;
    mpVt3 = (void*)g_vft_1475538;
    mpVt4 = (void*)g_vft_1475510;
    _ReadWriteBarrier();
    mp518 = 0;
    m51c = 0.0f;
    return this;
}

// @ 0x00cb7b50
FlakProjectile* FlakProjectile::_virtual_dtor(unsigned char flags)
{
    if (mp518 != 0)
        ((void(__thiscall*)(void*)) (*(void***)mp518)[8 / 4])(mp518);

    mpVt4 = (void*)&gVtbl0145dca8;
    ((Loco*)((char*)this + 0x34))->Destroy();
    ((::SP::cGameData_s00b1_81d0*)this)->DtorBody();

    if ((flags & 1) != 0)
        operator delete[](this);

    return this;
}

// @ 0x00cb7ba0
void FlakProjectile::SetVerticalRocket(const uint32_t* src, float value)
{
    m224 = 5;

    BallisticLocomotion* o = (BallisticLocomotion*)
        operator new[](0x10, "Simulator/cVerticalRocketLocomotion", 0, 0, 0, 0);
    if (o != 0) {
        o->mpVt8 = (void*)g_vft_13ec458;
        _ReadWriteBarrier();
        o->m0c   = 0;
        o->mpVt0 = (void*)g_vft_1475174;
        o->mpVt8 = (void*)g_vft_1475114;
    } else {
        o = 0;
    }

    ((void(__thiscall*)(void*, void*)) FUN_00c421b0)((char*)this + 0x34, o);

    mp1fc = (void*)src[0];
    mp200 = (void*)src[1];
    mp204 = (void*)src[2];
    m51c  = value;
}

// @ 0x00cb7c20
void FlakProjectile::SetStraightLine(const uint32_t* src, char flag)
{
    m224 = (flag == 0) + 4;

    BallisticLocomotion* o = (BallisticLocomotion*)
        operator new[](0x10, "Simulator/cStraightLineLocomotion", 0, 0, 0, 0);
    if (o != 0) {
        o->mpVt8 = (void*)g_vft_13ec458;
        _ReadWriteBarrier();
        o->m0c   = 0;
        o->mpVt0 = (void*)g_vft_1475184;
        o->mpVt8 = (void*)g_vft_1475114;
    } else {
        o = 0;
    }

    ((void(__thiscall*)(void*, void*)) FUN_00c421b0)((char*)this + 0x34, o);

    mp1fc = (void*)src[0];
    mp200 = (void*)src[1];
    mp204 = (void*)src[2];
    m544  = 0;
    Restart((char*)this + 0x548);

    void** v = (void**)
        ((void*(__thiscall*)(void*)) (*(void***)((char*)this + 0x34))[0x2c / 4])((char*)this + 0x34);
    mp520 = v[0];
    mp524 = v[1];
    mp528 = v[2];
}

// types for 0x00cb7ce0
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabaseIStream.h"
namespace Weapons_cb7ce0 {
typedef SP::cIObjectDatabaseIStream Stream;
bool __cdecl ReadInt32(EA::IO::IStream* pRecord, int* pValues, int nCount, int nEndian);                                // 0x0093a780
bool __cdecl ReadBool(EA::IO::IStream* pRecord, bool* pValue);                 // 0x0093ac80
struct __declspec(novtable) Object {
    virtual void AddRef();
    virtual void Release();
    int mnData4;
};
struct RefCounted {
    int mnRefCount;
    RefCounted() : mnRefCount(0) {}
    virtual void v00();
};
struct Vector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct Weapon : Object, RefCounted {
    Vector mItems;                  // +0x10
    char mData1c[0x34];
    void* operator new(unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine) { return ::operator new[](nSize, pName, nFlags, nDebugFlags, pFile, nLine); }
    Weapon() {}
    virtual void AddRef();
    virtual void Release();
    virtual void v00();
};
struct WeaponPtr {
    Weapon* mpObject;
    operator Weapon*() const { return mpObject; }
    WeaponPtr& operator=(Weapon* p)
    {
        if (p != mpObject) {
            Weapon* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct Attributes {
    void Read(Stream* pStream) { SpCast<SP::cLocomotiveObject_s00c4_3c10>(this)->Read(*SpCast<SP::cIObjectDatabaseIStream>(pStream)); }                                     // 0x00c43c10
    void SetWeapon(Weapon* pWeapon) { SpCast<LocoPart_s00c4_21b0>(this)->SetLocomotion(SpCast<RefObj3>(pWeapon)); }                                // 0x00c421b0
};
struct Tools { __forceinline void Update() { ((::SP::cSPTimer*)this)->Start(); } };                                    // 0x00bc30f0
struct WeaponOwner {
    char       mData0[0x34];
    Attributes mAttributes;         // +0x34
    char       mData35[0x4e7];
    WeaponPtr  mpWeapon;            // +0x51c
    char       mData520[0x28];
    Tools      mTools;              // +0x548
    __forceinline void ReadBase(Stream* pStream) { ((::cGameData_s00b1_8600*)this)->Read((::Strm*)pStream); }                                 // 0x00b18600
    bool Read(Stream* pStream);
};

// @ 0x00cb7ce0
bool WeaponOwner::Read(Stream* pStream)
{
    int nVersion;
    EA::IO::IStream* const pRecord = pStream->GetRecord()->GetStream();
    ReadInt32(pRecord, &nVersion, 1, 0);
    ReadBase(pStream);
    mAttributes.Read(pStream);
    SP::cVarListSerializer serializer(this, gDefaultToolProjectileSerializerList, 0x1a80d26);
    const bool bResult = serializer.Serialize(*pStream);
    if (pStream->GetGameSerializationVersion() > 0x1f0000) {
        bool bHasWeapon;
        ReadBool(pStream->GetRecord()->GetStream(), &bHasWeapon);
        if (bHasWeapon) {
            mpWeapon = new ("Simulator/cPathFollowingLocomotion", 0, 0, 0, 0) Weapon;
            SP::cVarListSerializer weaponSerializer(mpWeapon, gToolProjectilePathSerializerList, 0x1a80d26);
            weaponSerializer.Serialize(*pStream);
            mAttributes.SetWeapon(mpWeapon);
        }
    }
    mTools.Update();
    return bResult;
}
}  // namespace Weapons_cb7ce0

// types for 0x00cb7e50
#include "sse_helpers.h"
struct P_cb7e50 { float x, y, z; };
struct V_cb7e50 : P_cb7e50 {
    V_cb7e50() {}
    V_cb7e50(float a, float b, float c) { x = a; y = b; z = c; }
    V_cb7e50(const P_cb7e50& o) { x = o.x; y = o.y; z = o.z; }
    V_cb7e50(const V_cb7e50& o) { x = o.x; y = o.y; z = o.z; }
    V_cb7e50& operator=(const P_cb7e50& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V_cb7e50& operator=(const V_cb7e50& o) { x = o.x; y = o.y; z = o.z; return *this; }
    P_cb7e50 operator-(const P_cb7e50& b) const { P_cb7e50 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    P_cb7e50 operator+(const P_cb7e50& b) const { P_cb7e50 r; r.x = x + b.x; r.y = y + b.y; r.z = z + b.z; return r; }
    V_cb7e50 operator/(float s) const { float i = 1.0f / s; return V_cb7e50(x * i, y * i, z * i); }
    V_cb7e50 operator*(float s) const { float a = x; float b = y; float c = z; float k = s; a *= k; b *= k; c *= k; return V_cb7e50(a, b, c); }
    V_cb7e50& operator+=(const P_cb7e50& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cb7e50& operator-=(const P_cb7e50& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    V_cb7e50& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    V_cb7e50& operator/=(float s) { float i = 1.0f / s; x *= i; y *= i; z *= i; return *this; }
};
static inline float Dot_cb7e50(const V_cb7e50& a, const V_cb7e50& b) { float r = b.x * a.x; r += b.z * a.z; r += b.y * a.y; return r; }
static inline float LenD_cb7e50(const P_cb7e50& a) { return (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
static inline V_cb7e50 NormA_cb7e50(const V_cb7e50& a) { float r = a.y * a.y; r += a.x * a.x; r += a.z * a.z; float i = 1.0f / (float)sqrt(r); return V_cb7e50(a.x * i, a.y * i, a.z * i); }
static inline float LL(const V_cb7e50& a) { float r = a.z * a.z; r += a.y * a.y; r += a.x * a.x; return (float)sqrt(r); }
static inline V_cb7e50 NormB_cb7e50(const V_cb7e50& a) { return a / LL(a); }
static inline V_cb7e50 NormC_cb7e50(const V_cb7e50& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; float i = 1.0f / (float)sqrt(r); return V_cb7e50(a.x * i, a.y * i, a.z * i); }
static inline V_cb7e50 NormD_cb7e50(const V_cb7e50& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; float i = 1.0f / (float)sqrt(r); return V_cb7e50(a.x * i, a.y * i, a.z * i); }
static inline V_cb7e50 Cross_cb7e50(const V_cb7e50& a, const V_cb7e50& b) { return V_cb7e50(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
static inline V_cb7e50 CrossC(const V_cb7e50& a, const V_cb7e50& b) { return V_cb7e50(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
struct Q_cb7e50 { float x, y, z, w; Q_cb7e50(const V_cb7e50& axis, float angle) { V_cb7e50 v = axis * (float)sin(angle * 0.5f); x = v.x; y = v.y; z = v.z; w = (float)cos(angle * 0.5f); } };
struct QR_cb7e50 { float x, y, z, w; QR_cb7e50() {} };
__declspec(noinline) inline V_cb7e50 __cdecl FUN_00436ce0(const V_cb7e50& v) { return v / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
__declspec(noalias) V_cb7e50 __cdecl FUN_0059aed0(const V_cb7e50& v, const Q_cb7e50& q);
__declspec(noalias) V_cb7e50 __cdecl FUN_00b0fd00(const V_cb7e50& from, const V_cb7e50& to, float t);
QR_cb7e50 __cdecl FUN_00698180(const V_cb7e50& from, const V_cb7e50& to);
struct cLocoV_cb7e50 { const P_cb7e50& GetVelocity() { return *SpCast<P_cb7e50>(SpCast<Loco_s00d2_0610>(this)->GetVelocity()); } };
struct cLocoD_cb7e50 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual const P_cb7e50& GetPosition(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void SetOrientation(const QR_cb7e50& q);
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual V_cb7e50 GetDirection();
};
static inline float Dist_cb7e50(const P_cb7e50& a, const P_cb7e50& b) { float x = a.x - b.x; float y = a.y - b.y; float z = a.z - b.z; float r = x * x; r += z * z; r += y * y; return (float)sqrt(r); }
static inline float Fraction_cb7e50(float turn, float angle) { return SseMin(1.0f, turn / angle); }
static inline V_cb7e50 SubP_cb7e50(const P_cb7e50& a, const P_cb7e50& b) { return V_cb7e50(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V_cb7e50 MulC(const V_cb7e50& a, float s) { V_cb7e50 r = a; r *= s; return r; }
// @ 0x00cb7e50
void Steering::Update(StepArgs* args)
{
    V_cb7e50 velocity = ((cLocoV_cb7e50*)args->mpLoco)->GetVelocity();
    if (mpTarget != 0 && mTimer.GetElapsedTime() >= 1500) {
        V_cb7e50 pos = ((cLocoD_cb7e50*)args->mpLoco)->GetPosition();
        V_cb7e50 forward = ((cLocoD_cb7e50*)args->mpLoco)->GetDirection();
        V_cb7e50 d = NormA_cb7e50(SubP_cb7e50(((cLocoD_cb7e50*)mpTarget)->GetPosition(), pos));
        V_cb7e50 up = NormB_cb7e50(pos);
        V_cb7e50 p = pos + Cross_cb7e50(up, Cross_cb7e50(d, up)) * mRadius; p = NormC_cb7e50(p);
        p = MulC(p, LenD_cb7e50(((cLocoD_cb7e50*)mpTarget)->GetPosition())) - pos; p = NormD_cb7e50(p); V_cb7e50 dir; (P_cb7e50&)dir = V_cb7e50(p);
        float distance = Dist_cb7e50(((cLocoD_cb7e50*)mpTarget)->GetPosition(), pos);
        if (distance > 40.0f && distance < 300.0f) {
            V_cb7e50 axis = CrossC(FUN_00436ce0(dir), FUN_00436ce0(pos));
            float wobble = mWobbleAngle;
            V_cb7e50 off = MulC(FUN_0059aed0(axis, Q_cb7e50(p, wobble)), 0.5f) + p; (P_cb7e50&)dir = FUN_00436ce0(off);
            mWobbleAngle = wobble + args->mDt * mWobbleRate; if (mWobbleAngle > kTwoPi_s00cb_cde0) mWobbleAngle -= kTwoPi_s00cb_cde0;
        }
        float cosine = Dot_cb7e50(forward, dir); cosine = SseClamp(cosine, -1.0f, 1.0f);
        float angle = (float)acos(cosine);
        float amount = angle > 0.0f ? Fraction_cb7e50(args->mDt * mWobbleRate, angle) : 1.0f;
        V_cb7e50 result = FUN_00b0fd00(forward, dir, amount); result *= mRadius; args->mVelocity.x = result.x; args->mVelocity.y = result.y; args->mVelocity.z = result.z;
        ((cLocoD_cb7e50*)args->mpLoco)->SetOrientation(FUN_00698180(*(const V_cb7e50*)&kForward, velocity));
    } else {
        *(P_cb7e50*)&args->mVelocity = velocity;
        ((cLocoD_cb7e50*)args->mpLoco)->SetOrientation(FUN_00698180(*(const V_cb7e50*)&kForward, velocity));
    }
}
// @ 0x00cb84b0
void* cContentValidationSummarizer::FUN_00cb84b0(int flags)
{
    mTimer.Destroy();
    if (mpField18)
        ((VfnV)mpField18->mpVtbl->mSlots[kVtC0])(mpField18);
    mpVtblSelf = &gVtbl013ec458;
    mpVtblTracer = &gVtbl013eb938;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// types for 0x00cb84f0
inline SP::cIProjectile::cIProjectile() {}
namespace Ctor_cb84f0 {
struct cIGameData { virtual void A0(); };
struct cISerial { virtual void B0(); };
struct cGameData : cIGameData, cISerial { uint32_t mPad008[(0x34 - 0x08) / 4]; cGameData(); };   // 0x00b18660
struct cISpatial { virtual void C0(); uint32_t mPad004[(0xd4 - 4) / 4]; };
struct cILocomotive { virtual void D0(); uint32_t mPad004[(0x3fc - 4) / 4]; };
struct cLocomotiveObject : cISpatial, cILocomotive { cLocomotiveObject(); };   // 0x00c43860
struct sVec0 { float x, y, z; sVec0() : x(0.0f), y(0.0f), z(0.0f) {} };
struct cProjectileState : ::SP::cIProjectile { sVec0 mTargetOffset; bool mActionTriggered; cProjectileState() : mActionTriggered(false) {} };
struct cRef { void* mpObject; cRef() : mpObject(0) {} cRef(int) : mpObject(0) {} };
struct cVec { void* mpBegin; void* mpEnd; void* mpCapacity; cVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {} };
struct cCombatant { virtual void E0(); uint32_t mPad004[(0xc8 - 4) / 4]; cCombatant(); };   // 0x00bfd4e0
struct cTimer { uint32_t mPad00[8]; __forceinline cTimer() { ((::SP::cGonzagoTimer*)this)->::SP::cGonzagoTimer::cGonzagoTimer(); } };   // 0x00b63890
struct cSpaceDefenseMissile : cGameData, cLocomotiveObject, cProjectileState, cCombatant {
    void* mpTool;            // 0x5e0
    cRef mpTarget;          // 0x5e4
    cTimer mLifeTimer;       // 0x5e8
    void* mpHitSphere;       // 0x608
    cSpaceDefenseMissile();
};
// @ 0x00cb84f0
cSpaceDefenseMissile::cSpaceDefenseMissile()
    : mpTool(0), mpTarget(0), mpHitSphere(0)
{
}
}

// @ 0x00cb86a0
void cSpaceDefenseMissile::FUN_00cb86a0()
{
    if (mpHitSphere)
        mpHitSphere->Release();
    mLifeTimer.Destroy();
    if (mpTarget)
        ((VfnV)mpTarget->mpVtbl->mSlots[kVt64])(mpTarget);
    if (mpTool)
        ((VfnV)mpTool->mpVtbl->mSlots[kVt08])(mpTool);
    mCombatant.Destroy();
    mProj.mpVtbl = &gVtbl0145dca8;
    mLoco.Destroy();
    mBase.Destroy();
}

// @ 0x00cb8760
void cSpaceDefenseMissile::FUN_00cb8760(const Vector3* pos, IVtblObject* target)
{
    IVtblObject* old = mpTarget;
    if (target != old) {
        if (target)
            ((VfnV)target->mpVtbl->mSlots[kVt60])(target);
        mpTarget = target;
        if (old)
            ((VfnV)old->mpVtbl->mSlots[kVt64])(old);
    }
    mProjSuper.mMode = 4;
    cSpaceDefenseMissileLocomotion* locomotion;
    void* mem = ::operator new[](0x48, "Simulator/cSpaceDefenseMissileLocomotion", 0, 0, 0, 0);
    if (mem) {
        cSPSpaceToolData_s00cb_7e50* tool = mpTool;
        locomotion = ((cSpaceDefenseMissileLocomotion*)mem)->Construct(
            tool->FUN_0104be50(),
            tool->FUN_00c41d40(),
            (void*)((VfnP)target->mpVtbl->mSlots[kVt08])(target));
    } else {
        locomotion = 0;
    }
    mLoco.FUN_00c421b0(locomotion);
    *(Vector3*)&mProjSuper.mTargetPosX = *pos;     // copied as a struct (three dwords)
    mLifeTimer.Restart();
    if (cSPLivingUniverse_GetUniverseContext() == 0) {
        SP::cGameNounManager* manager = ::SP::NounManager();
        SP::cGameData* noun = manager->CreateNoun(kHitSphereClassId);
        cInteractableObject* hitSphere;
        if (noun)
            hitSphere = static_cast<cInteractableObject*>(noun->AsInterface(kHitSphereInterfaceId));
        else
            hitSphere = 0;
        cInteractableObject* prev = mpHitSphere;
        if (hitSphere != prev) {
            if (hitSphere)
                hitSphere->AddRef();
            mpHitSphere = hitSphere;
            if (prev)
                prev->Release();
        }
        cInteractableObject* sphere = mpHitSphere;
        float turnRate = ((VfnF0)mLoco.mpVtbl->mSlots[kVt34])(&mLoco) * g0157d350;
        int effect = ((VfnIF)mLoco.mpVtbl->mSlots[kVt2C])(&mLoco, turnRate);
        sphere->SetEffectId(effect);
        mpHitSphere->SetRange(g0169a410, g0147515c);
        mpHitSphere->DoF3d2(this);
    }
}

// types for 0x00cb88e0
namespace Ctor_cb88e0 {
static float sPi = 3.1415927f;   // 0x0157d364
struct cIGameData { virtual void A0(); };
struct cISerial { virtual void B0(); };
struct cGameData : cIGameData, cISerial { uint32_t mPad008[(0x34 - 0x08) / 4]; cGameData(); };   // 0x00b18660
struct cSpatialObject { virtual void C0(); uint32_t mPad004[(0xd4 - 4) / 4]; cSpatialObject(); };   // 0x00c89630
struct sVec0 { float x, y, z; sVec0() : x(0.0f), y(0.0f), z(0.0f) {} };
struct cProjectileBase { virtual void Fire(); sVec0 mTargetOffset; bool mActionTriggered; cProjectileBase() : mActionTriggered(false) {} };
struct cRef { void* mpObject; cRef() : mpObject(0) {} cRef(int) : mpObject(0) {} };
struct cVec { void* mpBegin; void* mpEnd; void* mpCapacity; cVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {} };
struct cInteractionBase { virtual void E0(); uint32_t mPad004[5]; cInteractionBase(); };   // 0x00ac03d0
struct cTimer { uint32_t mPad00[8]; __forceinline cTimer() { ((::SP::cGonzagoTimer*)this)->::SP::cGonzagoTimer::cGonzagoTimer(); } };   // 0x00b63890
struct cDefaultBeamProjectile : cGameData, cSpatialObject, cProjectileBase, cInteractionBase {
    void* mpTool;                  // 0x134
    cRef mpSource;                // 0x138
    float mTargetPosition[3];      // 0x13c
    float mHitPosition[3];         // 0x148
    bool mActionTriggered2;        // 0x154
    bool mbStopBeam;               // 0x155
    float mMaxBeamLength;          // 0x158
    float mProjectileScale;        // 0x15c
    float mBeamDirection[3];       // 0x160
    bool mbHittingGround;          // 0x16c
    bool mbHittingWater;           // 0x16d
    bool mOrientsToTerrain;        // 0x16e
    bool mbPassesThroughToTerrain; // 0x16f
    float mDamageRadius;           // 0x170
    float mBeamTurnRate;           // 0x174
    int64_t mMsPerDamagePoint;     // 0x178
    uint32_t mPad180[16];          // 0x180
    cTimer mLifeTimer;             // 0x1c0
    cRef mpTargetedCombatant;     // 0x1e0
    cVec mPath;          // 0x1ec
    cDefaultBeamProjectile();
};
// @ 0x00cb88e0
cDefaultBeamProjectile::cDefaultBeamProjectile()
    : mpTool(0), mpSource(0), mActionTriggered2(false), mbStopBeam(false), mMaxBeamLength(200.0f), mProjectileScale(1.0f), mbHittingGround(false), mbHittingWater(false), mOrientsToTerrain(false), mbPassesThroughToTerrain(false), mDamageRadius(1.0f), mBeamTurnRate(sPi * 8.0f), mMsPerDamagePoint(0), mpTargetedCombatant(0)
{
}
}

// @ 0x00cb8b20
void cDefaultBeamProjectile_s00cb_7e50::FUN_00cb8b20()
{
    Vector3* path = mPathBegin;
    if (path != 0 && ((int*)path)[-1] != 0)
        operator delete[](path);
    if (mTargetedCombatant)
        ((VfnV)mTargetedCombatant->mpVtbl->mSlots[kVt04])(mTargetedCombatant);
    mLifeTimer.Destroy();
    if (mpSource)
        ((VfnV)mpSource->mpVtbl->mSlots[kVt64])(mpSource);
    if (mpTool)
        ((VfnV)mpTool->mpVtbl->mSlots[kVt08])(mpTool);
    mInteraction.Destroy();
    mProj.mpVtbl = &gVtbl0145dca8;
    mSpatial.Destroy();
    mBase.Destroy();
}

// types for 0x00cb8ba0
namespace N_cb8ba0 {
struct cSPVec;
struct cSPVec {
    float x, y, z;
    cSPVec() {}
    cSPVec(float a, float b, float c) : x(a), y(b), z(c) {}
    cSPVec operator-(const cSPVec& b) const { return cSPVec(x - b.x, y - b.y, z - b.z); }
    cSPVec operator+(const cSPVec& b) const { return cSPVec(x + b.x, y + b.y, z + b.z); }
    cSPVec operator*(float s) const { return cSPVec(x * s, y * s, z * s); }
    cSPVec& operator+=(const cSPVec& b) { x += b.x; y += b.y; z += b.z; return *this; }
    cSPVec& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const cSPVec& b) const { return x * b.x + y * b.y + z * b.z; }
    inline cSPVec Normalized() const;
};
inline cSPVec cSPVec::Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
static inline float Distance(const cSPVec& a, const cSPVec& b) { float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z; float s = dx * dx + dy * dy; s += dz * dz; return (float)sqrt(s); }
struct cPath { cSPVec* mpBegin; cSPVec* mpEnd; cSPVec* mpCapacity; uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); } cSPVec& front() { return *mpBegin; } cSPVec& back() { return *(mpEnd - 1); } };
struct cSpatial {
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
    virtual const cSPVec& GetPosition();   // 0x2c
};
}
// @ 0x00cb8ba0
void cDefaultBeamProjectile_s00cb_7e50::FUN_00cb8ba0(Vector3* pStart, Vector3* pEnd)
{
    using namespace N_cb8ba0;
    cSPVec* start = (cSPVec*)pStart;
    cSPVec* end = (cSPVec*)pEnd;
    if (((cPath*)&mPathBegin)->size() > 1) {
        *start = ((cPath*)&mPathBegin)->front();
        *end = ((cPath*)&mPathBegin)->back();
        return;
    }
    *start = ((N_cb8ba0::cSpatial*)&mSpatial)->GetPosition();
    float length = mMaxBeamLength;
    if (mTargetedCombatant || mbHittingGround || mbHittingWater)
        length = Distance(*start, *(const cSPVec*)&mHitPositionX);
    cSPVec r = *start + *(const cSPVec*)&mBeamDirectionX * length;
    end->x = r.x; end->y = r.y; end->z = r.z;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0145dca8[];
extern "C" unsigned char g_014751b4[];
extern "C" unsigned char g_014751e0[];
extern "C" unsigned char g_014752a4[];
extern "C" unsigned char g_014752b8[];
extern "C" unsigned char g_0169a414[];
extern "C" unsigned char g_0169a418[];
extern "C" unsigned char g_0169a41c[];
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };   // 0x00c89630 cSpatialObject::cSpatialObject
// @ 0x00cb8cd0
void* cDefaultAoEArea_s00cb_7e50::FUN_00cb8cd0()
{
    int t1004, t1008, t1009;
    float t1014;
    int t1015;
    float t1016, t1017, t1018;
    int t1019, t1024;
    t1004 = (int)(this);
    ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    t1008 = t1004 + 52;
    t1009 = t1008;
    ((SpatialObjS_s00b308f0*)(t1009))->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
    t1014 = (float)0;
    *(volatile int*)((char*)t1004 + 264) = (int)g_0145dca8;
    *(float*)((char*)t1004 + 268) = (float)(t1014);
    *(float*)((char*)t1004 + 272) = (float)(t1014);
    *(float*)((char*)t1004 + 276) = (float)(t1014);
    t1015 = 0;
    *(unsigned char*)((char*)t1004 + 280) = (unsigned char)((unsigned char)(t1015));
    *(int*)t1004 = (int)g_014752b8;
    *(int*)((char*)t1004 + 4) = (int)g_014752a4;
    *(int*)t1008 = (int)g_014751e0;
    *(int*)((char*)t1004 + 264) = (int)g_014751b4;
    *(int*)((char*)t1004 + 284) = t1015;
    t1016 = (float)(*(float*)g_0169a414);
    *(float*)((char*)t1004 + 288) = (float)(t1016);
    t1017 = (float)(*(float*)g_0169a418);
    *(float*)((char*)t1004 + 292) = (float)(t1017);
    t1018 = (float)(*(float*)g_0169a41c);
    *(float*)((char*)t1004 + 296) = (float)(t1018);
    _ReadWriteBarrier();
    t1019 = t1004 + 312;
    *(float*)((char*)t1004 + 300) = (float)(t1014);
    *(unsigned char*)((char*)t1004 + 304) = (unsigned char)((unsigned char)(t1015));
    ((SP::cGonzagoTimer*)(t1019))->SP::cGonzagoTimer::cGonzagoTimer();
    *(int*)((char*)t1004 + 344) = t1015;
    *(int*)((char*)t1004 + 348) = t1015;
    *(int*)((char*)t1004 + 352) = t1015;
    *(int*)((char*)t1004 + 356) = t1015;
    *(int*)((char*)t1004 + 360) = t1015;
    *(int*)((char*)t1004 + 364) = t1015;
    t1024 = t1004;
    return (void*)(t1024);
}

// @ 0x00cb8dd0
void* cCulturalProjectile_s00cb_7e50::FUN_00cb8dd0()
{
    mBase.Construct();
    mLoco.Construct();
    uint32_t zero = 0;
    InitProjectileBody(mProj, zero);
    mLoco.mpVtbl = &gVtbl01475bd0;
    mBase.mpVtbl00 = &gVtbl01475b78;
    mBase.mpVtbl04 = &gVtbl01475b68;
    mProjSuper.mpVtbl = &gVtbl01475b60;
    mProj.mpVtbl = &gVtbl01475b38;
    mPathLocomotion = (IVtblObject*)zero;
    mpVehicle = (IVtblObject*)zero;
    mpTarget = (IVtblObject*)zero;
    mpTool = (cSPSpaceToolData_s00cb_7e50*)zero;
    _ReadWriteBarrier();
    mField528 = 0xffffffff;
    mbExplode = (uint8_t)zero;
    mbSpin = (uint8_t)zero;
    mLifeTimer.Construct();
    mOwner = 0xffffffff;
    mField568.Construct();
    mProjSuper.mField198 = 0.0f;
    return this;
}

// @ 0x00cb8f50
void cCulturalProjectile_s00cb_7e50::FUN_00cb8f50()
{
    mField568.Destroy();
    mLifeTimer.Destroy();
    if (mpTool)
        ((VfnV)mpTool->mpVtbl->mSlots[kVt08])(mpTool);
    if (mpTarget)
        ((VfnV)mpTarget->mpVtbl->mSlots[kVt64])(mpTarget);
    if (mpVehicle)
        ((VfnV)mpVehicle->mpVtbl->mSlots[kVt04])(mpVehicle);
    if (mPathLocomotion)
        ((VfnV)mPathLocomotion->mpVtbl->mSlots[kVt04])(mPathLocomotion);
    mProj.mpVtbl = &gVtbl0145dca8;
    mLoco.Destroy();
    mBase.Destroy();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0145dca8[];
extern "C" unsigned char g_01475cf4[];
extern "C" unsigned char g_01475d1c[];
extern "C" unsigned char g_01475d28[];
extern "C" unsigned char g_01475e24[];
extern "C" unsigned char g_01475e38[];
struct BigObj { BigObj* ctor(); };       // 0x00c43860
// @ 0x00cb9010
void* cResourceProjectile::FUN_00cb9010()
{
    int t1003, t1007, t1008;
    float t1013;
    int t1014, t1015, t1020;
    t1003 = (int)(this);
    ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    t1007 = t1003 + 52;
    t1008 = t1007;
    ((BigObj*)(t1008))->ctor();
    t1013 = (float)0;
    int* vp1 = (int*)((char*)t1003 + 1284);
    *vp1 = (int)g_0145dca8;
    *(float*)((char*)t1003 + 1288) = (float)(t1013);
    *(float*)((char*)t1003 + 1292) = (float)(t1013);
    *(float*)((char*)t1003 + 1296) = (float)(t1013);
    t1014 = 0;
    *(unsigned char*)((char*)t1003 + 1300) = (unsigned char)((unsigned char)(t1014));
    *(int*)t1003 = (int)g_01475e38;
    int* vp2 = (int*)((char*)t1003 + 4);
    *vp2 = (int)g_01475e24;
    *(int*)t1007 = (int)g_01475d28;
    int* vp3 = (int*)((char*)t1003 + 264);
    *vp3 = (int)g_01475d1c;
    int* vp4 = (int*)((char*)t1003 + 1284);
    *vp4 = (int)g_01475cf4;
    *(int*)((char*)t1003 + 1304) = t1014;
    _ReadWriteBarrier();
    t1015 = t1003 + 1328;
    *(int*)((char*)t1003 + 1308) = t1014;
    ((SP::cGonzagoTimer*)(t1015))->SP::cGonzagoTimer::cGonzagoTimer();
    *(int*)((char*)t1003 + 1360) = (int)((int)(-1));
    t1020 = t1003;
    return (void*)(t1020);
}

// @ 0x00cb9170
void* cResourceProjectile::FUN_00cb9170(int flags)
{
    mLifeTimer.Destroy();
    if (mpNode)
        ((VfnV)mpNode->mpVtbl->mSlots[kVt04])(mpNode);
    if (mPathLocomotion)
        ((VfnV)mPathLocomotion->mpVtbl->mSlots[kVt04])(mPathLocomotion);
    mProj.mpVtbl = &gVtbl0145dca8;
    mLoco.Destroy();
    mBase.Destroy();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// types for 0x00cb91d0
namespace N_cb91d0 {
struct cEffectsManager {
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
    virtual EA::Swarm::cIEffectsWorld* World(uint32_t id);   // 0x54
};
struct cSpatial {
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
    virtual const cSPVector3& GetPosition();   // 0x2c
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
    virtual cSPVector3 GetFacing();   // 0x5c
};
struct cEffectRef {
    EA::Swarm::cIVisualEffect* mp;
    cEffectRef() : mp(0) {} ~cEffectRef() { if (mp) mp->Release(); }
    EA::Swarm::cIVisualEffect** Out() { if (mp) { EA::Swarm::cIVisualEffect* p = mp; mp = 0; p->Release(); } return &mp; }
    EA::Swarm::cIVisualEffect* operator->() const { return mp; }
};
rw::math::fpu::Matrix33Template<float, 0> __cdecl FUN_0069b440(const rw::math::fpu::Vector3Template<float, 0>& facing, const rw::math::fpu::Vector3Template<float, 0>& up);   // 0x0069b440 SP::Matrix3FromFacingAndUp
struct cPlanetModel { bool FUN_00b7e3e0(const cSPVector3& p); };   // 0x00b7e3e0

struct cEmpire { uint32_t mPad000[0xc4 / 4]; cSPVector3 mColor; };
struct cStarManager { cEmpire* FUN_00b25f40(uint32_t id); };   // 0x00b25f40

struct cResource { uint32_t mPad000[0x1e8 / 4]; bool m1e8; uint32_t mPad1ec[(0x224 - 0x1ec) / 4]; float m224; void FUN_00bff2d0(uint32_t id, int n); };   // 0x00bff2d0
struct cResourceShot {
    uint32_t mPad000[0x34 / 4];
    cSpatial mLoco;                  // 0x034
    uint32_t mPad038[(0x51c - 0x38) / 4];
    cResource* mpResource;           // 0x51c
    cSPVector3 mTarget;              // 0x520
    uint32_t mPad52c[(0x550 - 0x52c) / 4];
    uint32_t mOwnerID;               // 0x550
    bool mbNotifyOwner;              // 0x554
    void Explode();
};
}
// @ 0x00cb91d0
void N_cb91d0::cResourceShot::Explode()
{
    EA::Swarm::cIEffectsWorld* pWorld = ((cEffectsManager*)::SP::EffectsManager())->World(0x3701a5c);
    cEffectRef effect;
    bool ok;
    if (((cPlanetModel*)::SP::PlanetModel())->FUN_00b7e3e0(mTarget)) {
        if (mbNotifyOwner)
            ok = pWorld->CreateVisualEffect((unsigned __int64)0xba78f977, effect.Out());
        else if (mpResource && mpResource->m224 >= 100.0f)
            ok = pWorld->CreateVisualEffect((unsigned __int64)0x971fa14, effect.Out());
        else
            ok = pWorld->CreateVisualEffect((unsigned __int64)0x95938523, effect.Out());
    } else {
        if (mbNotifyOwner)
            ok = pWorld->CreateVisualEffect((unsigned __int64)0xba78f977, effect.Out());
        else if (mpResource && mpResource->m224 >= 100.0f)
            ok = pWorld->CreateVisualEffect((unsigned __int64)0x63fbd7f4, effect.Out());
        else
            ok = pWorld->CreateVisualEffect((unsigned __int64)0x96a1703, effect.Out());
    }
    if (ok) {
        EA::Swarm::cTransform t;
        t.SetTranslation(mLoco.GetPosition());
        t.SetRotation(FUN_0069b440(mLoco.GetFacing(), mLoco.GetPosition()));
        effect->SetSourceTransform(t);
        cEmpire* pEmpire = (cEmpire*)((::SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(mOwnerID);
        if (pEmpire) {
            cSPVector3 color = pEmpire->mColor;
            effect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamColor, &color.x, 3);
        }
        effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
    }
    if (mpResource) {
        if (mbNotifyOwner)
            mpResource->FUN_00bff2d0(mOwnerID, 3);
        else
            mpResource->m1e8 = true;
    }
}

// @ 0x00cb94b0
TObj* TObj::FUN_00cb94b0()
{
    ((TObj*)this)->F_18660();
    TObj* sub = (TObj*)((char*)this + 0x34);
    sub->F_c43860();
    *(void**)((char*)this + 0x504) = &gVtbl0145dca8;
    float zero = 0.0f;
    *(float*)((char*)this + 0x508) = zero;
    *(float*)((char*)this + 0x50c) = zero;
    *(float*)((char*)this + 0x510) = zero;
    _ReadWriteBarrier();
    *(uint8_t*)((char*)this + 0x514) = 0;
    *(void**)((char*)this + 0x000) = g_1475ff8;
    *(void**)((char*)this + 0x004) = g_1475fe4;
    *(void**)((char*)this + 0x034) = g_1475ee8;
    *(void**)((char*)this + 0x108) = g_1475edc;
    *(void**)((char*)this + 0x504) = g_1475eb4;
    _ReadWriteBarrier();
    *(uint32_t*)((char*)this + 0x520) = 0;
    return this;
}

// @ 0x00cb9600
void* TObj::_virtual_dtor(uint8_t deleteFlags)
{
    uint32_t p = *(uint32_t*)((char*)this + 0x520);
    if (p != 0) {
        ((void(__thiscall*)(uint32_t))VF(p, 0x64))(p);
    }
    TObj* sub = (TObj*)((char*)this + 0x34);
    *(uint32_t*)((char*)this + 0x504) = (int)&gVtbl0145dca8;
    sub->F_c432e0();
    ((TObj*)this)->F_184c0();
    if ((deleteFlags & 1) != 0) {
        operator delete[](this);
    }
    return this;
}

// types for 0x00cb9650
namespace N_cb9650 {
rw::math::fpu::Matrix33Template<float, 0> __cdecl FUN_0069b440(const rw::math::fpu::Vector3Template<float, 0>& facing, const rw::math::fpu::Vector3Template<float, 0>& up);   // 0x0069b440 SP::Matrix3FromFacingAndUp
struct cEffectsManager {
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
    virtual EA::Swarm::cIEffectsWorld* World(uint32_t id);   // 0x54 in retail
};
struct cSpatial {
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
    virtual const cSPVector3& GetPosition();   // 0x2c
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
    virtual cSPVector3 GetFacing();   // 0x5c
};
struct cICBM { uint32_t mPad000[0x34 / 4]; cSpatial mLoco; void Explode(); };
}
// @ 0x00cb9650
void N_cb9650::cICBM::Explode()
{
    EA::Swarm::cIEffectsWorld* pWorld = ((cEffectsManager*)::SP::EffectsManager())->World(0x3701a5c);
    EA::Swarm::cIVisualEffect* pEffect = 0;
    if (pWorld->CreateVisualEffect((unsigned __int64)0x27e375b3, &pEffect)) {
        EA::Swarm::cTransform t;
        t.SetTranslation(mLoco.GetPosition());

        t.SetRotation(FUN_0069b440(mLoco.GetFacing(), mLoco.GetPosition()));
        pEffect->SetSourceTransform(t);
        pEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
    }
    if (pEffect)
        pEffect->Release();
}

// @ 0x00cb9780
struct RC_s00cb9780 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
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
    virtual void f48();
    virtual void f4c();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5c();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6c();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7c();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8c();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9c();
    virtual void fa0();
    virtual void fa4();
    virtual void fa8();
    virtual void fac();
    virtual void fb0();
    virtual void fb4();
    virtual void fb8();
    virtual void AddRef();   // +0xbc
};
TObj::Iter TObj::FUN_00cb9780(void* pNodeParent, void** pValue, char bForceToLeft)
{
    int side;
    if (bForceToLeft == 0 && pNodeParent != (void*)((char*)this + 4)
        && *(uint32_t*)pValue >= *(uint32_t*)((char*)pNodeParent + 0x10)) {
        side = 1;
    } else {
        side = 0;
    }
    void* node = operator new[](0x14, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    void** slot = (void**)((char*)node + 0x10);
    if (slot != 0) {
        void* val = *pValue;
        *slot = val;
        if (val != 0) {
            ((RC_s00cb9780*)val)->AddRef();
        }
    }
    FUN_009216a0(node, pNodeParent, (char*)this + 4, side);
    ++*(int*)((char*)this + 0x14);
    return Iter(node);
}

// types for 0x00cb9810
namespace N_cb9810 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3 operator/(float s) const { float i = 1.0f / s; float a = x, b = y, c = z; return V3(a * i, b * i, c * i); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    V3 Normalized() const;
};
__forceinline V3 V3::Normalized() const { return *this / (float)sqrt(x * x + y * y + z * z); }
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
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
    virtual V3 GetFacing();   // 0x5c
};
struct cObject {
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
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void* Cast(uint32_t id);   // 0xb8
    virtual void AddRef();   // 0xbc
    virtual void Release();   // 0xc0
};
struct cObjectList {
    cObject** mpBegin; cObject** mpEnd; cObject** mpCapacity; uint32_t mAllocator[2];
    cObjectList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cObjectList() { cObject** e = mpEnd; for (cObject** p = mpBegin; p < e; ++p) { cObject* o = *p; if (o) o->Release(); } if (mpBegin) { int* header = (int*)mpBegin - 1; if (*header) operator delete[](mpBegin); } }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cGameView {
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
    virtual void FindObjects(const V3& pos, float radius, cObjectList* pList, int a, int b, int c);   // 0x48
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void Impact(uint32_t id, const V3& pos, const V3& dir);   // 0x60
};

struct cCombatant {
    virtual void v00();
    virtual void v04();
    virtual cSpatial* GetSpatial();   // 0x08
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void TakeDamage(float damage, uint32_t owner, int type, const V3& dir, void* pSource);   // 0x18
};
struct cOwner {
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
    virtual void* Cast(uint32_t id);   // 0x5c
};
struct cLauncher {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual cOwner* GetOwner();   // 0x18
};
template <class T, class U> static inline T* ObjectCast(U* p, uint32_t id) { return p ? (T*)p->Cast(id) : 0; }
struct cGameBase {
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
    virtual uint32_t GetPoliticalID();   // 0x4c
    uint32_t mPad004[(0x34 - 4) / 4];
};
struct cBeamProjectile : cGameBase {
    cSpatial mLoco;                       // 0x034
    uint32_t mPad038[(0x504 - 0x38) / 4];
    cLauncher mLauncher;                  // 0x504
    uint32_t mPad508[(0x528 - 0x508) / 4];
    int mMinDamage;                       // 0x528
    int mMaxDamage;                       // 0x52c
    int mWeaponType;                      // 0x530
    void Explode();
};
}
// @ 0x00cb9810
void N_cb9810::cBeamProjectile::Explode()
{
    cGameView* pView = ((cGameView*)::SP::GameViewManager());
    if (mWeaponType == 0)
        pView->Impact(0x147e293, mLoco.GetPosition(), mLoco.GetFacing());
    cObjectList objects;
    pView->FindObjects(mLoco.GetPosition(), 3.0f, &objects, 0, 0, 0);
    int count = objects.size();
    if (mWeaponType != 3) {
        if (mWeaponType == 4) {
        for (int i = 0; i < count; ++i) {
            cObject* pObject = objects.mpBegin[i];
            if (pObject) {
                cCombatant* pHit = (cCombatant*)pObject->Cast(0x13f94d4);
                if (pHit) {
                    cOwner* pOwner = mLauncher.GetOwner();
                    if (pOwner) {
                        cCulturalLocomotion* pVehicle = (cCulturalLocomotion*)pOwner->Cast(0x137e8e0);
                        if (pVehicle) {
                            float damage = pVehicle->mRadius;
                            V3 dir;
                            dir = (pHit->GetSpatial()->GetPosition() - mLoco.GetPosition()).Normalized();
                            pHit->TakeDamage(damage, GetPoliticalID(), mWeaponType, dir, 0);
                        }
                    }
                }
            }
        }
        } else {
        for (int i = 0; i < count; ++i) {
            cObject* pObject = objects.mpBegin[i];
            if (pObject) {
                cCombatant* pHit = (cCombatant*)pObject->Cast(0x13f94d4);
                if (pHit) {
                    V3 dir;
                    dir = (pHit->GetSpatial()->GetPosition() - mLoco.GetPosition()).Normalized();
                    int range = mMaxDamage - mMinDamage;
                    int extra = SP::sMathRandom.RandomUint32Uniform(range);
                    pHit->TakeDamage((float)(mMinDamage + extra), GetPoliticalID(), mWeaponType, dir, 0);
                }
            }
        }
        }
    }
}

// @ 0x00cb9b90
void* TObj::FUN_00cb9b90(uint8_t deleteFlags)
{
    uint32_t p = *(uint32_t*)((char*)this + 0x10);
    if (p != 0 && *(uint32_t*)(p - 4) != 0) {
        operator delete[]((void*)p);
    }
    *(uint32_t*)((char*)this + 0x08) = (int)g_13ec458;
    *(uint32_t*)((char*)this + 0x00) = (int)g_13eb938;
    if ((deleteFlags & 1) != 0) {
        operator delete[](this);
    }
    return this;
}

// types for 0x00cb9bd0
namespace N_cb9bd0 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3 operator/(float s) const { float i = 1.0f / s; float a = x, b = y, c = z; return V3(a * i, b * i, c * i); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
};
inline V3 V3::Normalized() const { return *this / (float)sqrt(x * x + y * y + z * z); }
struct cEffectsManager {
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
    virtual EA::Swarm::cIEffectsWorld* World(uint32_t id);   // 0x54
};
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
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
    virtual V3 GetFacing();   // 0x5c
};
cSPMatrix3 __cdecl FUN_0069b440(const V3& facing, const V3& up);   // 0x0069b440 SP::Matrix3FromFacingAndUp
struct cObject {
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
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void* Cast(uint32_t id);   // 0xb8
    virtual void AddRef();   // 0xbc
    virtual void Release();   // 0xc0
};
template <class T> struct cRefT { T* mp; operator T*() const { return mp; } T* operator->() const { return mp; } };
struct cObjectList {
    cObject** mpBegin; cObject** mpEnd; cObject** mpCapacity; uint32_t mAllocator[2];
    cObjectList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cObjectList() { cObject** e = mpEnd; for (cObject** p = mpBegin; p < e; ++p) if (*p) (*p)->Release(); if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cGameView {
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
    virtual void FindObjects(const V3& pos, float radius, cObjectList* pList, int a, int b, int c);   // 0x48
};

struct cTool {
    uint32_t mPad000[0x114 / 4];
    cRefT<cObject> mTarget;
    const cRefT<cObject>& GetTarget() const { return mTarget; }
    float GetDamageArea();      // 0x0104bdb0 blast radius
    float GetMaxDamage();      // 0x0104bdc0 max damage
    float GetMinDamage();      // 0x00ce6940 min damage
    inline double RollDamage();
    float Damage(double extra) { return (float)(GetMinDamage() + extra); }
    uint32_t GetMuzzleEffectID() { return SpCast<SP::cSPSpaceToolData>(this)->GetMuzzleEffectID(); }   // 0x0104bf10 effect
    uint32_t FUN_0104bef0();   // 0x0104bef0 effect when something was destroyed
};
struct cOwned;
struct cCombatantBase {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void TakeDamage(float damage, uint32_t owner, int n, const V3& dir, cOwned* pSource);   // 0x18
};
struct cCombatant : cCombatantBase { uint32_t mPad004[(0x714 - 0x50c) / 4]; };
struct cHitObject { uint32_t mPad000[0x34 / 4]; cSpatial mLoco; uint32_t mPad038[(0x508 - 0x38) / 4]; cCombatant mCombatant; int mHitPoints; };
template <class T> static inline T* ObjectCast(const cRefT<cObject>& p, uint32_t id) { return p.mp ? (T*)p.mp->Cast(id) : 0; }
static inline double RandomRange(double range) { double r = SP::sMathRandom.RandomDoubleUniform() * range; return r >= range ? range : (0.0 > r ? 0.0 : r); }
inline double cTool::RollDamage() { return RandomRange(GetMaxDamage() - GetMinDamage()); }
struct cGameBase {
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
    virtual uint32_t GetOwnerID();   // 0x4c
    uint32_t mPad004[(0x34 - 4) / 4];
};
struct cFlakProjectile : cGameBase { cSpatial mLoco; uint32_t mPad038[(0x518 - 0x38) / 4]; cTool* mpTool; void Explode(); };
}
// @ 0x00cb9bd0
void N_cb9bd0::cFlakProjectile::Explode()
{
    cGameView* pView = ((cGameView*)::SP::GameViewManager());
    cObjectList objects;
    if (!mpTool)
        return;
    pView->FindObjects(mLoco.GetPosition(), mpTool->GetDamageArea(), &objects, 0, 0, 0);
    bool destroyed = false;
    int count = objects.size();
    for (int i = 0; i < count; ++i) {
        cObject* pObject = objects.mpBegin[i];
        if (pObject) {
            cHitObject* pHit = (cHitObject*)pObject->Cast(0xb033b403);
            if (pHit) {
                cOwned* pTarget = ObjectCast<cOwned>(mpTool->GetTarget(), 0x13f94d4);
                V3 dir;
                dir = (pHit->mLoco.GetPosition() - mLoco.GetPosition()).Normalized();
                cTool* pDamage = mpTool;
                double extra = RandomRange(pDamage->GetMaxDamage() - pDamage->GetMinDamage());
                cTool* pTool = mpTool;
                pHit->mCombatant.TakeDamage((float)(pTool->GetMinDamage() + extra), GetOwnerID(), 0, dir, pTarget);
                if (pHit->mHitPoints == 0)
                    destroyed = true;
            }
        }
    }
    uint32_t id = mpTool->GetMuzzleEffectID();
    if (destroyed)
        id = mpTool->FUN_0104bef0();
    EA::Swarm::cIEffectsWorld* pWorld = ((cEffectsManager*)::SP::EffectsManager())->World(0x3701a5c);
    EA::Swarm::cIVisualEffect* pEffect = 0;
    if (pWorld->CreateVisualEffect((unsigned __int64)id, &pEffect)) {
        EA::Swarm::cTransform t;
        t.SetTranslation(*(const rw::math::fpu::Vector3Template<float, 0>*)&mLoco.GetPosition());
        t.SetRotation(FUN_0069b440(mLoco.GetFacing(), mLoco.GetPosition()));
        pEffect->SetSourceTransform(t);
        pEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
    }
    if (pEffect)
        pEffect->Release();
}

struct cCombatant_s00bf_c460 { void SetDamageState(int state); };
// types for 0x00cba050
namespace N_cba050 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3 operator/(float s) const { float i = 1.0f / s; float a = x, b = y, c = z; return V3(a * i, b * i, c * i); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
};
inline V3 V3::Normalized() const { return *this / (float)sqrt(x * x + y * y + z * z); }
struct cEffectsManager {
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
    virtual EA::Swarm::cIEffectsWorld* World(uint32_t id);   // 0x54
};
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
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
    virtual V3 GetFacing();   // 0x5c
};
cSPMatrix3 __cdecl FUN_0069b440(const V3& facing, const V3& up);   // 0x0069b440 SP::Matrix3FromFacingAndUp
struct cObject {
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
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void* Cast(uint32_t id);   // 0xb8
    virtual void AddRef();   // 0xbc
    virtual void Release();   // 0xc0
};
template <class T> struct cRefT { T* mp; operator T*() const { return mp; } T* operator->() const { return mp; } };
struct cObjectList {
    cObject** mpBegin; cObject** mpEnd; cObject** mpCapacity; uint32_t mAllocator[2];
    cObjectList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cObjectList() { cObject** e = mpEnd; for (cObject** p = mpBegin; p < e; ++p) if (*p) (*p)->Release(); if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cGameView {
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
    virtual void FindObjects(const V3& pos, float radius, cObjectList* pList, int a, int b, int c);   // 0x48
};

struct cTool {
    uint32_t mPad000[0x114 / 4];
    cRefT<cObject> mTarget;
    const cRefT<cObject>& GetTarget() const { return mTarget; }
    float GetDamageArea();      // 0x0104bdb0 blast radius
    float GetMaxDamage();      // 0x0104bdc0 max damage
    float GetMinDamage();      // 0x00ce6940 min damage
    inline double RollDamage();
    float Damage(double extra) { return (float)(GetMinDamage() + extra); }
    uint32_t GetMuzzleEffectID() { return SpCast<SP::cSPSpaceToolData>(this)->GetMuzzleEffectID(); }   // 0x0104bf10 effect
    uint32_t FUN_0104bef0();   // 0x0104bef0 effect when something was destroyed
};
struct cOwned;
struct cCombatantBase {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void TakeDamage(float damage, uint32_t owner, int n, const V3& dir, cOwned* pSource);   // 0x18
};
struct cCombatant : cCombatantBase { uint32_t mPad004[(0x714 - 0x50c) / 4]; };
struct cHitObject { uint32_t mPad000[0x34 / 4]; cSpatial mLoco; uint32_t mPad038[(0x508 - 0x38) / 4]; cCombatant mCombatant; int mHitPoints; };
template <class T> static inline T* ObjectCast(const cRefT<cObject>& p, uint32_t id) { return p.mp ? (T*)p.mp->Cast(id) : 0; }
static inline double RandomRange(double range) { double r = SP::sMathRandom.RandomDoubleUniform() * range; return r >= range ? range : (0.0 > r ? 0.0 : r); }
inline double cTool::RollDamage() { return RandomRange(GetMaxDamage() - GetMinDamage()); }
struct cGameBase {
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
    virtual uint32_t GetOwnerID();   // 0x4c
    uint32_t mPad004[(0x34 - 4) / 4];
};
struct cGuidance { uint32_t mPad00[(0x550 - 0x518) / 4]; void SetDamageState(int n) { SpCast<cCombatant_s00bf_c460>(this)->SetDamageState(n); } };   // 0x00bfc460
struct cDefenseMissile : cGameBase { cSpatial mLoco; uint32_t mPad038[(0x518 - 0x38) / 4]; cGuidance mGuidance; float mSpeed; uint32_t mPad554[(0x5e0 - 0x554) / 4]; cTool* mpTool; void Explode(); };
}
// @ 0x00cba050
void N_cba050::cDefenseMissile::Explode()
{
    cGameView* pView = ((cGameView*)::SP::GameViewManager());
    cObjectList objects;
    pView->FindObjects(mLoco.GetPosition(), mpTool->GetDamageArea(), &objects, 0, 0, 0);
    mSpeed = 0.0f;
    mGuidance.SetDamageState(2);
    bool destroyed = false;
    int count = objects.size();
    for (int i = 0; i < count; ++i) {
        cObject* pObject = objects.mpBegin[i];
        if (pObject) {
            cHitObject* pHit = (cHitObject*)pObject->Cast(0xb033b403);
            if (pHit) {
                cOwned* pTarget = ObjectCast<cOwned>(mpTool->GetTarget(), 0x13f94d4);
                V3 dir;
                dir = (pHit->mLoco.GetPosition() - mLoco.GetPosition()).Normalized();
                cTool* pDamage = mpTool;
                double extra = RandomRange(pDamage->GetMaxDamage() - pDamage->GetMinDamage());
                cTool* pTool = mpTool;
                pHit->mCombatant.TakeDamage((float)(pTool->GetMinDamage() + extra), GetOwnerID(), 0, dir, pTarget);
                if (pHit->mHitPoints == 0)
                    destroyed = true;
            }
        }
    }
    uint32_t id = mpTool->GetMuzzleEffectID();
    if (destroyed)
        id = mpTool->FUN_0104bef0();
    EA::Swarm::cIEffectsWorld* pWorld = ((cEffectsManager*)::SP::EffectsManager())->World(0x3701a5c);
    EA::Swarm::cIVisualEffect* pEffect = 0;
    if (pWorld->CreateVisualEffect((unsigned __int64)id, &pEffect)) {
        EA::Swarm::cTransform t;
        t.SetTranslation(*(const rw::math::fpu::Vector3Template<float, 0>*)&mLoco.GetPosition());
        t.SetRotation(FUN_0069b440(mLoco.GetFacing(), mLoco.GetPosition()));
        pEffect->SetSourceTransform(t);
        pEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
    }
    if (pEffect)
        pEffect->Release();
}

// @ 0x00cba4e0
void SP::cCombatant_s00cb_a050::TakeHit(float f, int a, int b, int c, int d)
{
    int before = m_8e7f80();
    m_bfcdd0(f, a, b, c, d);    int after = m_8e7f80();
    if (after == 2 && before != 2) {
        SP::cSpaceDefenseMissile_s00cb_a050* pMissile = (SP::cSpaceDefenseMissile_s00cb_a050*)((char*)this - 0x518);
        pMissile->Explode();
        ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)pMissile);
    }
}

struct Vec20_00cba560 {
    Obj_s00cb_a050** mpBegin;
    Obj_s00cb_a050** mpEnd;
    Obj_s00cb_a050** mpCapacity;
    uint32_t m0c;
    uint32_t m10;
};

// @ 0x00cba560
static __declspec(noinline) void FUN_00cba560(void* pos, float radius, float f1, float f2, int a3, int a4, void* a5, void* a6, bool a7)
{
    Vec20_00cba560 vec;
    vec.mpBegin = 0;
    vec.mpEnd = 0;
    vec.mpCapacity = 0;

    Obj_s00cb_a050* pManager = (Obj_s00cb_a050*)((void*)::SP::GameViewManager());
    ((void (__thiscall*)(void*, void*, float, void*, int, int, int))VTSLOT(pManager, 0x48))(
        pManager, pos, radius, &vec, 1, 0, 0);

    int n = (int)(vec.mpEnd - vec.mpBegin);
    for (int i = 0; i < n; ++i) {
        Obj_s00cb_a050* p = vec.mpBegin[i];
        if (!p)
            continue;
        void* pHit = ((void* (__thiscall*)(void*, uint32_t))VTSLOT(p, 0xb8))(p, 0x013f94d4u);
        if (!pHit)
            continue;
        if (pHit == a5 || pHit == a6)
            continue;
        FUN_00cb59b0(pos, pHit, f1, f2, a3, a4, a5, a6, a7);
    }
    if (a6) {
        FUN_00cb59b0(pos, a6, f1, f2, a3, a4, a5, a6, a7);
    }

    Obj_s00cb_a050** end = vec.mpEnd;
    for (Obj_s00cb_a050** it = vec.mpBegin; it < end; ++it) {
        Obj_s00cb_a050* el = *it;
        if (el) {
            ((void (__thiscall*)(void*))VTSLOT(el, 0xc0))(el);
        }
    }
    if (vec.mpBegin != 0 && ((uint32_t*)vec.mpBegin)[-1] != 0) {
        operator delete[](vec.mpBegin);
    }
}
// types for 0x00cba690
namespace N_cba690 {
struct V3 {
    float x, y, z;
    V3() {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
};
struct cEffectsManager {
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
    virtual bool CreateVisualEffect(unsigned __int64 id, EA::Swarm::cIVisualEffect** ppEffect);   // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual EA::Swarm::cIEffectsWorld* World(uint32_t id);   // 0x54
};
struct cEffectRef {
    EA::Swarm::cIVisualEffect* mp;
    cEffectRef() : mp(0) {}
    ~cEffectRef() { if (mp) mp->Release(); }
    EA::Swarm::cIVisualEffect** FUN_00a16f40();   // 0x00a16f40 releases what it holds, returns &mp
    EA::Swarm::cIVisualEffect* operator->() const { return mp; }
};
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual bool IsVisible();   // 0x48
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual V3 GetFacing();   // 0x5c
};
cSPMatrix3 __cdecl FUN_0069b440(const V3& facing, const V3& up);   // 0x0069b440 SP::Matrix3FromFacingAndUp
struct cEmpire { uint32_t mPad000[0xc4 / 4]; cSPVector3 mColor; };
struct cNounManager { cEmpire* FUN_00b25f40(uint32_t id); __forceinline uint32_t FUN_00b1f9d0() { return ((::SP::cGameNounManager*)this)->GetPlayerPoliticalID(); } };   // 0x00b25f40, 0x00b1f9d0 player political id

struct cRelationships { float FUN_00d06270(uint32_t a, uint32_t b, uint32_t event, float scale); };   // 0x00d06270

struct cGameView {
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
    virtual void Impact(uint32_t id, const V3& pos, const V3& dir);   // 0x60
};

V3 __cdecl FUN_00449c20(const V3& v);   // 0x00449c20 SP::NormalizedSafe
struct cOwned {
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
    virtual uint32_t GetPoliticalID();   // 0x4c
};
struct cSource;
struct cTargetObject {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void* GetCombatant();   // 0x10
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
    virtual void* Cast(uint32_t id);   // 0x5c
};
template <class T> struct cRefT { T* mp; operator T*() const { return mp; } T* operator->() const { return mp; } };
template <class T, class U> static inline T* ObjectCast(const cRefT<U>& p, uint32_t id) { return p.mp ? (T*)p.mp->Cast(id) : 0; }
cSpatial* __cdecl FUN_00cb4650(const cRefT<cTargetObject>& p);   // 0x00cb4650 object cast to 0x1186577
struct cTool { float FUN_0104be40(); bool FUN_0104cd70(); };   // 0x0104be40 damage radius, 0x0104cd70
struct cPointList { V3* mpBegin; V3* mpEnd; uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); } const V3& operator[](uint32_t i) const { return mpBegin[i]; } };
struct cPath { uint32_t mPad00[0x10 / 4]; cPointList mPoints; const cPointList& GetPoints() const { return mPoints; } };
struct cGameBase {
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
    virtual uint32_t GetPoliticalID();   // 0x4c
    uint32_t mPad004[(0x34 - 4) / 4];
};
struct cCulturalProjectile : cGameBase {
    cSpatial mLoco;                       // 0x034
    uint32_t mPad038[(0x518 - 0x38) / 4];
    cPath* mpPath;                        // 0x518
    cRefT<cCulturalLocomotion> mpVehicle;            // 0x51c
    cRefT<cTargetObject> mpTarget;        // 0x520
    cRefT<cTool> mpTool;                  // 0x524
    uint32_t mPad528;
    V3 mTargetPos;                        // 0x52c
    bool mbHasEffect;                     // 0x538
    bool mbSkipEffect;                    // 0x539
    uint32_t mPad53c[(0x560 - 0x53c) / 4];
    uint32_t mOwnerID;                    // 0x560
    uint32_t mPad564;
    SP::cSPTimer mTimer;                  // 0x568
    void Explode();
};
}
// @ 0x00cba690
void N_cba690::cCulturalProjectile::Explode()
{
    if (mbHasEffect && !mbSkipEffect) {
        EA::Swarm::cIEffectsWorld* pWorld = ((cEffectsManager*)::SP::EffectsManager())->World(0x3701a5c);
        EA::Swarm::cIVisualEffect* effect = 0;
        if (pWorld->CreateVisualEffect((unsigned __int64)0xf88730e6, &effect)) {
            EA::Swarm::cTransform t;
            t.SetTranslation(*(const rw::math::fpu::Vector3Template<float, 0>*)&mLoco.GetPosition());
            t.SetRotation(FUN_0069b440(mLoco.GetFacing(), mLoco.GetPosition()));
            effect->SetSourceTransform(t);
            cEmpire* pEmpire = (cEmpire*)((::SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(mOwnerID);
            if (pEmpire) {
                cSPVector3 color = pEmpire->mColor;
                effect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamColor, &color.x, 3);
            }
            effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
        }
        if (effect)
            effect->Release();
    }
    if (!mpVehicle || !mpTool)
        return;
    uint32_t politicalID = mpVehicle->mBlock508.IsDestroyed() ? 0xffffffff : mpVehicle->GetPoliticalID();
    float damage = (mpVehicle->mRadius + 0.5f) * 8.0f;
    FUN_00cba560((void*)&mLoco.GetPosition(), mpTool->FUN_0104be40(), damage, damage, 3, politicalID, ObjectCast<cSource>(mpVehicle, 0x13f94d4), mpTarget, mpTool->FUN_0104cd70());
    if (mpTarget)
        mpVehicle->mBlock508.FUN_00bfddc0(mpTarget->GetCombatant());
    cOwned* pCity = ObjectCast<cOwned>(mpTarget, 0x3d5c477);
    cOwned* pBuilding = ObjectCast<cOwned>(mpTarget, 0xe9cb8ba);
    cOwned* pVehicle = ObjectCast<cOwned>(mpTarget, 0x436f315);
    cOwned* pPlanet = ObjectCast<cOwned>(mpTarget, 0xd0036e08);
    bool hit = false;
    if (pCity) {
        if (pCity->GetPoliticalID() != GetPoliticalID()) {
            ((cRelationships*)::SP::RelationshipManager())->FUN_00d06270(pCity->GetPoliticalID(), GetPoliticalID(), 0x526e504, 1.0f);
            hit = true;
        }
    } else if (pBuilding) {
        if (pBuilding->GetPoliticalID() != GetPoliticalID()) {
            ((cRelationships*)::SP::RelationshipManager())->FUN_00d06270(pBuilding->GetPoliticalID(), GetPoliticalID(), 0x526e504, 1.0f);
            hit = true;
        }
    } else if (pVehicle) {
        if (pVehicle->GetPoliticalID() != GetPoliticalID()) {
            ((cRelationships*)::SP::RelationshipManager())->FUN_00d06270(pVehicle->GetPoliticalID(), GetPoliticalID(), 0x526e504, 1.0f);
            hit = true;
        }
    } else if (pPlanet) {
        uint32_t count = mpPath->GetPoints().size();
        if (count > 1) {
            V3 end(mpPath->GetPoints()[count - 1]);
            V3 prev(mpPath->GetPoints()[count - 2]);
            V3 dir = FUN_00449c20(end - prev);
            ((cGameView*)::SP::GameViewManager())->Impact(0x65baa81, end, dir);
        }
    }
    if (!hit)
        return;
    if (GetPoliticalID() != ((cNounManager*)::SP::NounManager())->FUN_00b1f9d0())
        return;
    if (SP::sMathRandom.RandomUint32Uniform(10) != 0)
        return;
    cSpatial* pListener = FUN_00cb4650(mpTarget);
    int count = mpVehicle->FUN_00ca0380();
    if (pListener && mLoco.IsVisible()) {
        if (!mTimer.IsRunning() || mTimer.GetElapsedTime() > (unsigned __int64)(count * 5000)) {
            cEffectRef effect;
            if (((cEffectsManager*)::SP::EffectsManager())->CreateVisualEffect((unsigned __int64)0x69a49c25, effect.FUN_00a16f40())) {
                EA::Swarm::cTransform t;
                t.SetTranslation(*(const rw::math::fpu::Vector3Template<float, 0>*)&mTargetPos);
                t.SetRotation(FUN_0069b440(pListener->GetFacing(), pListener->GetPosition()));
                t.mScale = 4.0f; ++t.mModificationCount;
                effect->SetSourceTransform(t);
                effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
            }
            mTimer.Restart();
        }
    }
}

// @ 0x00cbac80
bool SP::cResourceProjectile_s00cb_a050::Update()
{
    cSPTimer_s00cb_a050* pTimer = &mTimer;

    uint64_t e = pTimer->GetElapsedTime();
    if (e > 0) {
        uint64_t e2 = pTimer->GetElapsedTime();
        if (e2 > 1000u)
            return false;
    } else {
        Obj_s00cb_a050* loco = (Obj_s00cb_a050*)((char*)this - 0x4d0);
        Vector3* p = (Vector3*)((Fn_p_p)VTSLOT(loco, 0x2c))(loco);
        float dx = mEndPoint.x - p->x;
        float dy = mEndPoint.y - p->y;
        float dz = mEndPoint.z - p->z;
        if (sqrtf(dy * dy + (dx * dx + dz * dz)) < kTwo) {
            pTimer->Start();
            ((cProjectileBase*)((char*)this - 0x504))->ExplodeResource();
        }
    }
    return true;
}

// @ 0x00cbad00
bool SP::cICBM::Update()
{
    Obj_s00cb_a050* pGuide = (Obj_s00cb_a050*)((Fn_p_p)VTSLOT(mpGuidance_1c, 0x08))(mpGuidance_1c);
    Obj_s00cb_a050* loco = (Obj_s00cb_a050*)((char*)this - 0x4d0);
    Vector3* pa = (Vector3*)((Fn_p_p)VTSLOT(loco, 0x2c))(loco);
    Vector3* pb = (Vector3*)((Fn_p_p)VTSLOT(pGuide, 0x2c))(pGuide);

    float dx = pb->x - pa->x;
    float dy = pb->y - pa->y;
    float dz = pb->z - pa->z;
    float dist = sqrtf(dy * dy + (dx * dx + dz * dz));
    if (dist < kFive) {
        ((cProjectileBase*)((char*)this - 0x504))->ExplodeICBM();
        return false;
    }
    Vector3* p2 = (Vector3*)((Fn_p_p)VTSLOT(loco, 0x2c))(loco);
    if (!((Obj_s00cb_a050*)SP::PlanetModel())->m_b81f90(p2))
        return true;
    ((cProjectileBase*)((char*)this - 0x504))->ExplodeICBM();
    return false;
}

// @ 0x00cbad90
void __cdecl FUN_00cbad90(Obj_s00cb_a050* pStream, PropertyList* pList)
{    struct WriterLocal {
        virtual void f0() {}
        virtual void f1() {}
        virtual void f2() {}
        virtual void f3() {}
        virtual void f4() {}
        virtual void f5() {}
        virtual void* Slot18() { return 0; }
        void WriteCount(int n) {
            void* pOut = Slot18();
            EA_IO_WriteUint32((int)pOut, &n, 1, 0);
        }
    };
    PropertyList* pListArg = pList;
    int n = pListArg->mCount;
    WriterLocal* pWriter = (WriterLocal*)((Fn_p_p)VTSLOT(pStream, 0x20))(pStream);
    pWriter->WriteCount(n);

    void* it = pListArg->mpRoot;
    void** pSentinel = (void**)((char*)pListArg + 4);
    for (; it != pSentinel;
         it = eastl_RBTreeIncrement(it)) {
        int v = 0;
        void* p = *(void**)((char*)it + 0x10);
        if (p)
            v = (int)((Fn_p_pi)VTSLOT(p, 0xb8))(p, 0x179c807);
        ((Fn_v_pi)VTSLOT(pStream, 0x2c))(pStream, v);
        ((Fn_v_p)VTSLOT(pStream, 0x1c))(pStream);
    }
    ((Fn_v_p)VTSLOT(pStream, 0x1c))(pStream);
}

// types for 0x00cbaf00
namespace Simulator {
struct __declspec(novtable) cILocomotion_cbaf00 { virtual void AddRef(); uint32_t m04; };
struct cRefCounted_cbaf00 { virtual void R0(); int mnRefCount; cRefCounted_cbaf00() : mnRefCount(0) {} };
struct cPathVec_cbaf00 { Vector3* mpBegin; Vector3* mpEnd; Vector3* mpCapacity; uint32_t mAllocator; cPathVec_cbaf00(const Vector3Vector_s00cb_a050& v);   // 0x00473460
    bool empty() const { return mpBegin == mpEnd; } int size() const { return (int)(mpEnd - mpBegin); } Vector3& operator[](uint32_t n) { return mpBegin[n]; } };
struct sDir_cbaf00 { float x, y, z; sDir_cbaf00() {} sDir_cbaf00(float a, float b, float c) : x(a), y(b), z(c) {}
    sDir_cbaf00& operator=(const sDir_cbaf00& o) { x = o.x; y = o.y; z = o.z; return *this; } 
    float Length() const { return (float)sqrt(x * x + y * y + z * z); } sDir_cbaf00& operator*=(float s) { x *= s; y *= s; z *= s; return *this; } };
struct cPathFollowingLocomotion_cbaf00 : cILocomotion_cbaf00, cRefCounted_cbaf00 {
    cPathVec_cbaf00 mPath;            // 0x10
    uint32_t mPad20;                  // 0x20
    int mDistanceFromLastPoint;       // 0x24
    float mCurrentSegmentLength;      // 0x28
    float mLastPointReached;          // 0x2c
    int m30;                          // 0x30
    sDir_cbaf00 mToNextPoint;         // 0x34
    int mMotionID;                    // 0x40
    float mLowestAltitude;            // 0x44
    float mLastSpeed;                 // 0x48
    float m4c;                        // 0x4c
    cPathFollowingLocomotion_cbaf00(const Vector3Vector_s00cb_a050& points, int motionID);
    void PathUpdated() { ((cPathFollowingLocomotion_s00cb_a050*)this)->PathUpdated(); }
};
}
// @ 0x00cbaf00
Simulator::cPathFollowingLocomotion_cbaf00::cPathFollowingLocomotion_cbaf00(const Vector3Vector_s00cb_a050& points, int motionID)
    : mPath(points), mCurrentSegmentLength(0.0f), m30(0), mMotionID(motionID), mLowestAltitude(0.0f), mLastSpeed(3.402823466e+38f), m4c(0.0f)
{
    if (!mPath.empty()) {
        mDistanceFromLastPoint = mPath.size() - 1;
        if (mDistanceFromLastPoint != 0) {
            mToNextPoint = sDir_cbaf00(mPath[1].x - mPath[0].x, mPath[1].y - mPath[0].y, mPath[1].z - mPath[0].z);
            mLastPointReached = mToNextPoint.Length();
            mToNextPoint *= 1.0f / mLastPointReached;
        }
        PathUpdated();
    }
}

// types for 0x00cbb020
namespace N_cbb020 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { return V3(x - b.x, y - b.y, z - b.z); }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { float s = x * x + y * y; s += z * z; return (float)sqrt(s); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
    V3 operator*(const V3& b) const { return V3(x * b.x, y * b.y, z * b.z); }
    V3 operator-() const { return V3(-x, -y, -z); }
    inline V3 Normalize1() const;
};
inline V3 V3::Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
inline V3 V3::Normalize1() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z)); }
static inline V3 Norm(V3 v) { return v * (1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z)); }
static inline float Distance(const V3& a, const V3& b) { float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z; return (float)sqrt(dx * dx + dy * dy + dz * dz); }
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void SetPosition(const V3& p);   // 0x38
};
struct cPlanetModel { bool FUN_00b81f90(const V3& p); float FUN_00b7ef70(const V3& p); };   // 0x00b81f90 IsPositionBelowSurface, 0x00b7ef70 GetRadiusAt

struct cBody { virtual void b00(); uint32_t mPad004[(0x34 - 4) / 4]; };
struct cSpatialBody : cSpatial { uint32_t mPad038[(0x1fc - 0x38) / 4]; V3 mVelocity; uint32_t mPad208[(0x504 - 0x208) / 4]; };
struct cProjectileState : ::SP::cIProjectile { V3 mTargetOffset; bool mActionTriggered; };
struct cFlakProjectile : cBody, cSpatialBody, cProjectileState {
    uint32_t mPad518;
    float mFuseRange;       // 0x51c
    virtual bool Update();
    void FUN_00cb9bd0();    // 0x00cb9bd0
    void Explode() { FUN_00cb9bd0(); }
};
}
// @ 0x00cbb020
bool N_cbb020::cFlakProjectile::Update()
{
    V3 pos = GetPosition();
    float dist = pos.Length();
    if (dist > mFuseRange) {
        V3 n = -mVelocity.Normalize1();
        pos += n * n;
        SetPosition(pos);
        Explode();
        return false;
    }
    if (((cPlanetModel*)::SP::PlanetModel())->FUN_00b7ef70(GetPosition()) > dist) {
        Explode();
        return false;
    }
    return true;
}

// types for 0x00cbb160
namespace N_cbb160 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 operator-(const V3& b) const { return V3(x - b.x, y - b.y, z - b.z); }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
};
inline V3 V3::Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
static inline float Distance(const V3& a, const V3& b) { float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z; return (float)sqrt(dx * dx + dy * dy + dz * dz); }
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void SetPosition(const V3& p);   // 0x38
};
struct cPlanetModel { bool FUN_00b81f90(const V3& p); float FUN_00b7ef70(const V3& p); };   // 0x00b81f90 IsPositionBelowSurface, 0x00b7ef70 GetRadiusAt

struct cBody { virtual void b00(); uint32_t mPad004[(0x34 - 4) / 4]; };
struct cSpatialBody : cSpatial { uint32_t mPad038[(0x504 - 0x38) / 4]; };
struct cProjectileState : ::SP::cIProjectile { V3 mTargetOffset; bool mActionTriggered; };
struct cTimer { uint32_t mPad[8]; uint64_t FUN_00bc3190(); void FUN_00bc30f0(); };   // 0x00bc3190 GetElapsedTime, 0x00bc30f0 Start
struct cTool { uint32_t FUN_0104bfa0(); float FUN_0104be70(); float FUN_00c41f20(); };
struct cHit { bool FUN_00c38990(int n); };
struct cTarget { virtual void v00(); virtual void v04(); virtual cSpatial* GetSpatial(); int GetDamageState() { return SpCast<SP::cCombatant>(this)->GetDamageState(); } };
template <class T> struct cRefT { T* mp; T* operator->() const { return mp; } operator T*() const { return mp; } };
struct cTargetRef { cTarget* mp; cTarget* operator->() const { return mp; } };
cHit* __cdecl FUN_00cb45d0(const cTargetRef& r);   // 0x00cb45d0
float __cdecl FUN_0040ae50(const V3& v);           // 0x0040ae50 length
struct cSpaceDefenseMissile : cBody, cSpatialBody, cProjectileState {
    uint32_t mPad518[(0x5e0 - 0x518) / 4];
    cRefT<cTool> mpTool;          // 0x5e0
    cTargetRef mpTarget;    // 0x5e4
    cTimer mTimer;          // 0x5e8
    virtual bool Update();
    void Detonate() { ((::SP::cSpaceDefenseMissile_s00cb_a050*)this)->Explode(); }   // 0x00cba050
};
}
// @ 0x00cbb160
bool N_cbb160::cSpaceDefenseMissile::Update()
{
    if (!((cPlanetModel*)::SP::PlanetModel()))
        return false;
    if (((::SP::cSPTimer*)&mTimer)->GetElapsedTime() > mpTool->FUN_0104bfa0() || mpTarget->GetDamageState() == 2) {
        Detonate();
        return false;
    }
    cSpatial* pTargetSpatial = mpTarget->GetSpatial();
    if (Distance(pTargetSpatial->GetPosition(), GetPosition()) < mpTool->FUN_0104be70()
        || ((cPlanetModel*)::SP::PlanetModel())->FUN_00b81f90(GetPosition())
        || FUN_0040ae50(GetPosition()) > mpTool->FUN_00c41f20()) {
        Detonate();
        return false;
    }
    cHit* pHit = FUN_00cb45d0(mpTarget);
    if (pHit && pHit->FUN_00c38990(1)) {
        Detonate();
        return false;
    }
    return true;
}

// types for 0x00cbb2a0
namespace N_cbb2a0 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 operator-(const V3& b) const { return V3(x - b.x, y - b.y, z - b.z); }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V3 Normalized() const;
    bool operator!=(const V3& b) const { return x != b.x || y != b.y || z != b.z; }
    bool operator==(const V3& b) const { return x == b.x && y == b.y && z == b.z; }
};
inline V3 V3::Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
static inline float Distance(const V3& a, const V3& b) { float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z; return (float)sqrt(dx * dx + dy * dy + dz * dz); }
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void SetPosition(const V3& p);   // 0x38
};
struct cBody { virtual void b00(); uint32_t mPad004[(0x34 - 4) / 4]; };
struct cSpatialBody : cSpatial { uint32_t mPad038[(0x504 - 0x38) / 4]; };
struct cProjectileState : ::SP::cIProjectile { V3 mTargetOffset; bool mActionTriggered; };
struct cTimer { uint32_t mPad[8]; uint64_t FUN_00bc3190(); void FUN_00bc30f0(); };   // 0x00bc3190 GetElapsedTime, 0x00bc30f0 Start
V3 __cdecl FUN_00449c20(const V3& v);   // 0x00449c20 normalized
struct cTarget {
    virtual void v00(); virtual void v04(); virtual cSpatial* GetSpatial();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual V3 GetAimPoint(int nPart);   // 0x28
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
    virtual void* Cast(uint32_t id);     // 0x5c
};
struct cCombatant {
    virtual void w00();
    virtual void w04();
    virtual void w08();
    virtual void w0c();
    virtual void w10();
    virtual void w14();
    virtual void w18();
    virtual void w1c();
    virtual void w20();
    virtual void w24();
    virtual void w28();
    virtual void w2c();
    virtual void w30();
    virtual void w34();
    virtual void w38();
    virtual void w3c();
    virtual void w40();
    virtual void w44();
    virtual void w48();
    virtual void w4c();
    virtual void w50();
    virtual cTarget* GetTarget();        // 0x54
    int GetDamageState() { return SpCast<SP::cCombatant>(this)->GetDamageState(); }                  // 0x008e7f80
};
struct cOwner { uint32_t mPad000[0x508 / 4]; cCombatant mCombatant; };
struct cPath { uint32_t mPad00[0x24 / 4]; int mLast; uint32_t mPad28[2]; int mCurrent; bool Done() const { return mCurrent == mLast; } void UpdateEndPoint(const V3& target) { SpCast<Simulator::cPathFollowingLocomotion_s00cb_a050>(this)->UpdateEndPoint((const Vector3&)target); } };   // 0x00cb4ae0
static inline void* Cast(cTarget* p, uint32_t id) { return p ? p->Cast(id) : 0; }
template <class T> struct cRefT { T* mp; T* operator->() const { return mp; } operator T*() const { return mp; } };
struct cCulturalProjectile : cBody, cSpatialBody, cProjectileState {
    cPath* mpPath;          // 0x518
    cOwner* mpOwner;        // 0x51c
    cRefT<cTarget> mpTarget;      // 0x520
    uint32_t mPad524;
    int mPartIndex;         // 0x528
    V3 mAimPoint;           // 0x52c
    bool m538; bool mbStopAtEnd;   // 0x539
    uint32_t mPad53c;
    cTimer mTimer;          // 0x540
    virtual bool Update();
    void Detonate() { ((::SP::cCulturalProjectile_s00cb_a050*)this)->Explode(); }   // 0x00cba690
};
}
// @ 0x00cbb2a0
bool N_cbb2a0::cCulturalProjectile::Update()
{
    if (mpOwner) {
        if (mpOwner->mCombatant.GetDamageState() == 2)
            return false;
        if (mpOwner->mCombatant.GetTarget() != mpTarget)
            return false;
    }
    if (mbStopAtEnd && mpPath && mpPath->Done())
        return false;
    if (((::SP::cSPTimer*)&mTimer)->GetElapsedTime() > 0) {
        if (((::SP::cSPTimer*)&mTimer)->GetElapsedTime() > 2000)
            return false;
    } else {
        bool bCity = Cast(mpTarget, 0x137e8e0) != 0;
        bool bVehicle = Cast(mpTarget, 0xd0036e08) != 0;
        if (bCity || bVehicle) {
            if (mAimPoint != mpTarget->GetSpatial()->GetPosition() && mpPath) {
                if (mPartIndex != -1) {
                    mAimPoint = mpTarget->GetAimPoint(mPartIndex);
                } else {
                    mAimPoint = mpTarget->GetSpatial()->GetPosition();
                    if (bCity)
                        mAimPoint += FUN_00449c20(mAimPoint) * 5.0f;
                }
                mpPath->UpdateEndPoint(mAimPoint);
            }
        }
        if (Distance(mAimPoint, GetPosition()) < 2.0f) {
            ((::SP::cSPTimer*)&mTimer)->Start();
            Detonate();
        }
    }
    return true;
}

// @ 0x00cbb4c0
void __cdecl FUN_00cbb4c0(Obj* pStream, RefList_s00cbb020* pList)
{
    IObjectReader_s00cbb020* pReader = (IObjectReader_s00cbb020*)pStream;
    pList->clear();

    int count = 0;
    void* pIn = pReader->GetSource()->GetStream();
    EA_IO_ReadInt32(pIn, &count, 1, 0);
    for (u32 i = 0; i < (u32)count; ++i) {
        StreamRef_s00cbb020 ref;
        pReader->ReadObject(&DAT_01186577, &ref.mp, 0);
        pReader->EndRead();
        pList->insert(ref);
    }
    pReader->EndRead();
}

// @ 0x00cbb590
namespace ContainerWriter {
template bool WriteTree<Set<Object<Record<4> > > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter

// @ 0x00cbb6f0
void Simulator::cGameData_s00cb_b020::FUN_00cbb6f0()
{
    ((Obj*)&mVector5dc)->m_ae6970();

    if (mpField5d8 != 0)
        ((Fn_v_p)VTSLOT(mpField5d8, 0xc0))(mpField5d8);
    if (mpField5d4 != 0)
        ((Fn_v_p)VTSLOT(mpField5d4, 4))(mpField5d4);
    if (mpField5cc != 0)
        ((Fn_v_p)VTSLOT(mpField5cc, 4))(mpField5cc);

    RefList_s00cbb020* pList570 = (RefList_s00cbb020*)&mList570;
    pList570->m_cbae20(pList570->mCount);

    ((Obj*)&mTimer)->m_b638b0();

    if (mpLocomotion != 0) {
        void* p = mpLocomotion;
        ((Fn_v_p)VTSLOT(p, 4))(p);
    }
    if (mpSpaceTool != 0) {
        void* p = mpSpaceTool;
        ((Fn_v_p)VTSLOT(p, 8))(p);
    }

    Simulator::cLocomotiveObject_s00cb_b020* pLoco = &mLoco;
    mpVtable504 = (void*)&gVtbl0145dca8;
    pLoco->m_c432e0();
    ((Obj*)this)->m_b184c0();
}

struct Node00cbae20; struct RbTreeAnchor_s00d2_8900 { void Erase(Node00cbae20* n); };
// types for 0x00cbb790
namespace Tool_cbb790 {
struct IObj { virtual void AddRef(); virtual void Release(); virtual void Destroy(); };
template <class T> struct Ref { T* mp; void reset() { set(0); } void set(T* p) { if (p != mp) { T* t = mp; if (p) p->AddRef(); mp = p; if (t) t->Release(); } } };
struct Node { Node* mpRight; Node* mpLeft; Node* mpParent; char mColor; };
struct Tree { uint32_t mCompare; Node mAnchor; uint32_t mnSize; void Erase(Node* p) { SpCast<RbTreeAnchor_s00d2_8900>(this)->Erase(SpCast<Node00cbae20>(p)); }   // 0x00cbae20
    void reset() { mAnchor.mpRight = &mAnchor; mAnchor.mpLeft = &mAnchor; mAnchor.mpParent = 0; mAnchor.mColor = 0; mnSize = 0; } void clear() { Erase(mAnchor.mpParent); reset(); } };
struct Loco { uint32_t mPad[(0x518 - 0x34) / 4]; void FUN_00c43f90(); };   // 0x00c43f90
struct cBaseToolProjectile {
    uint32_t mPad000[0x2c / 4]; Ref<IObj> mpOwner; uint32_t mPad030; Loco mLoco;
    Ref<IObj> mpTool; Ref<IObj> mpLocomotion; uint32_t mPad520[(0x570 - 0x520) / 4]; Tree mHits; uint32_t mPad588[(0x5cc - 0x588) / 4];
    Ref<IObj> mpEffect5cc; uint32_t mPad5d0; Ref<IObj> mpEffect5d4;
    void RemoveOwner();
};
}
// @ 0x00cbb790
void Tool_cbb790::cBaseToolProjectile::RemoveOwner()
{
    if (mpTool.mp) { IObj* t = mpTool.mp; mpTool.mp = 0; t->Destroy(); }
    mpLocomotion.reset();
    mHits.clear();
    mpEffect5cc.reset();
    mpEffect5d4.reset();
    mpOwner.reset();
    mLoco.FUN_00c43f90();
}

// ---- items for FUN_00cbb840 (moved from slice s00cbb020) ----
typedef void* (__thiscall *Fn_p_p_s840)(void*);
typedef void* (__thiscall *Fn_p_pi_s840)(void*, int);
typedef bool  (__thiscall *Fn_b_p_s840)(void*);
typedef Vec3* (__thiscall *Fn_v3_ppi_s840)(void*, void*, int);
typedef void  (__thiscall *Fn_Slot30_s840)(void*, void*, void*, int, void*);
extern "C" float DAT_013eb960 = 0.01f;                 // 0x013eb960  lubricant-universe fuse range
extern "C" float DAT_014853e0 = 4.0f;                  // 0x014853e0  default fuse range
extern "C" float DAT_01475160 = 1.52587890625e-05f;   // 0x01475160  2^-16
extern "C" void* DAT_01654c05 = 0;                     // 0x01654c05  game-mode tag A
struct cSpaceToolState_s840 { u8 mPad000[0x76c]; int mType; };  // +0x76c
struct AutoRefCountH_s840 { void* mpObj; AutoRefCountH_s840* Assign(void* p); };  // 0x00b5f950
void* __cdecl SP_GetCurrentGameMode_s840();            // 0x00b5b800
int   __cdecl SP_GetUniverseContext_s840();            // 0x01021080
int   __cdecl FUN_00cb6a50_s840(Vec3*, float, Vec3*, Vec3*);   // 0x00cb6a50
int   __cdecl SP_CombatLineTest_s840(Vec3*, Vec3*, float, Vec3*, Vec3*, void*, int); // 0x00cb69e0
void* __cdecl FUN_00ae3330_s840(void*);                // 0x00ae3330
void* __cdecl FUN_00ad2670_s840(void*);                // 0x00ad2670

struct SpaceTool_s0104_cd30 { bool Get06(); };
// types for 0x00cbb840
namespace N_cbb840 {
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { V3 r; float dx = x - b.x, dy = y - b.y, dz = z - b.z; r.x = dx; r.y = dy; r.z = dz; return r; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    float SquaredLength() const { return Dot(*this); }
    float Length() const { float squared = SquaredLength(); return (float)sqrt(squared); }
};
struct cSpatialBase {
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
    virtual const V3& GetPosition();   // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void SetPosition(const V3& pos);   // 0x38
};
struct cSpatial : cSpatialBase {
    uint32_t mPad004[(0x1c8 - 4) / 4];
    V3 mVelocity;                         // 0x1c8
    uint32_t mPad1d4[(0x1f0 - 0x1d4) / 4];
    int mMode;                            // 0x1f0
    void SetLocomotion(void* pLocomotion) { SpCast<LocoPart_s00c4_21b0>(this)->SetLocomotion(SpCast<RefObj3>(pLocomotion)); } // 0x00c421b0 SetLocomotion
};
struct cOwner {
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
    virtual bool IsDestroyed();   // 0x2c
};
struct cUfo { uint32_t mPad000[0x76c / 4]; int mType; };
struct cCombatantBase {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual cOwner* GetOwner();   // 0x0c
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
    virtual void* Cast(uint32_t id);   // 0x5c
};
struct cCombatant : cCombatantBase { int GetDamageState() { return SpCast<SP::cCombatant>(this)->GetDamageState(); } };   // 0x008e7f80
struct cObject {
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
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void* Cast(uint32_t id);   // 0xb8
};
struct cTargetSpatial {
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
    virtual V3 GetHitPoint(int index);   // 0x28
};
struct cHitObject { virtual int AddRef(); virtual int Release(); };
struct cHitRef {
    cHitObject* mp;
    cHitRef() : mp(0) {}
    ~cHitRef() { if (mp) mp->Release(); }
    cHitRef& operator=(cHitObject* p)   // 0x00b5f950
    {
        cHitObject* pOld = mp;
        if (p != pOld) {
            if (p) p->AddRef();
            mp = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    cHitRef& operator=(const cHitRef& o) { return *this = o.mp; }
};
template <class T> struct cRefT { T* mp; T* get() const { return mp; } operator T*() const { return get(); } T* operator->() const { return get(); } };
template <class T, class U> static inline T* ObjectCast(const cRefT<U>& p, uint32_t id) { return p ? (T*)p->Cast(id) : 0; }
cHitObject* __cdecl FUN_00ad2670(const cRefT<cObject>& p);       // 0x00ad2670
cTargetSpatial* __cdecl FUN_00ae3330(const cRefT<cObject>& p);   // 0x00ae3330
int __cdecl FUN_00cb6a50(const V3& from, const V3& dir, float distance, V3& hit);   // 0x00cb6a50
int __cdecl FUN_00cb69e0(const V3& from, const V3& dir, float distance, cHitRef& object, V3& hit, cCombatant* pIgnore, int flags);   // 0x00cb69e0

int __cdecl FUN_01021080();        // 0x01021080 GetUniverseContext
struct cTool;
struct cToolStrategy {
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
    virtual void OnHit(cTool* pTool, const V3& hit, int hitType, cHitObject* pObject);   // 0x30
};
struct cTool {
    uint32_t mPad000[0x114 / 4];
    cRefT<cObject> mTarget;
    const cRefT<cObject>& GetTarget() const { return mTarget; }
    uint32_t FUN_0104bfa0();       // 0x0104bfa0 life time
    bool FUN_0104cd20(); bool HasTargetAim() { return SpCast<SpaceTool_s0104_cd30>(this)->Get06(); } bool FUN_0104cd60(); __forceinline bool FUN_0104cda0() { return SpCast<cSPSpaceTool_s0104_cda0>(this)->m_104cda0(); }
    __forceinline cToolStrategy* FUN_0104f930() { return ((cToolStrategy*)::FUN_0104f930(SpCast<CToolObject>(this))); } // 0x0104f930
};
struct cPath { uint32_t mPad000[0x24 / 4]; int m24; uint32_t mPad028[2]; int m30; void UpdateEndPoint(const V3& target) { SpCast<Simulator::cPathFollowingLocomotion_s00cb_a050>(this)->UpdateEndPoint((const Vector3&)target); } };   // 0x00cb4ae0
struct cHitNode { cHitNode* mpRight; cHitNode* mpLeft; cHitNode* mpParent; uint8_t mColor; };
struct cHitSet {
    uint32_t mCompare; cHitNode mAnchor; uint32_t mSize; uint32_t mAllocator;
    void Erase(cHitNode* p) { SpCast<RbTreeAnchor_s00d2_8900>(this)->Erase(SpCast<Node00cbae20>(p)); }   // 0x00cbae20
    void reset() { mAnchor.mpRight = &mAnchor; mAnchor.mpLeft = &mAnchor; mAnchor.mpParent = 0; mAnchor.mColor = 0; mSize = 0; }
    void clear() { Erase(mAnchor.mpParent); reset(); }
};
struct cToolProjectile {
    uint32_t mPad000[0x34 / 4];
    cSpatial mLoco;                       // 0x034
    uint32_t mPad228[(0x518 - 0x228) / 4];
    cRefT<cTool> mpTool;                  // 0x518
    cRefT<cPath> mpPath;                  // 0x51c
    V3 mLastPosition;                     // 0x520
    uint32_t mPad52c[(0x540 - 0x52c) / 4];
    float mRadius;                        // 0x540
    int mState;                           // 0x544
    SP::cSPTimer mTimer;                  // 0x548
    uint32_t mPad568[2];
    cHitSet mHitObjects;                  // 0x570
    V3 mTargetPosition;                   // 0x58c
    int mTargetPoint;                     // 0x598
    uint32_t mPad59c[(0x5d0 - 0x59c) / 4];
    int mHitType;                         // 0x5d0
    cHitRef mHitObject;                   // 0x5d4
    cRefT<cObject> mTarget;               // 0x5d8
    cTool* GetTool() const { return mpTool; }
    bool IsHoming() const { cTool* pTool = GetTool(); return pTool->HasTargetAim(); }
    bool HasPath() const { cPath* pPath = mpPath; return pPath != 0; }
    bool HasTarget() const { cObject* pObject = mTarget; return pObject != 0; }
    void SetHitType(int type) { mHitType = type; }
    int GetHitType() const { return mHitType; }
    cCombatant* GetTarget() const { return ObjectCast<cCombatant>(mTarget, 0x13f94d4); }
    cSpatial& GetLoco() { return mLoco; }
    void SetState(int state) { mState = state; }
    int TestTerrain(const V3& dir, float distance, V3& hit)
    {
        int hitType = ((int (__cdecl*)(const V3&, const V3&, float, V3&))::FUN_00cb6a50)(mLastPosition, dir, distance, hit);
        return hitType;
    }
    bool IsInstantHit() const { cTool* pTool = GetTool(); return pTool->FUN_0104cd60(); }
    bool IsTerrainOnly() const { cTool* pTool = GetTool(); return pTool->FUN_0104cd20(); }
    cCombatant* GetToolTarget() const { return ObjectCast<cCombatant>(GetTool()->GetTarget(), 0x13f94d4); }
    bool UpdateFlight();
};
}
// @ 0x00cbb840
bool N_cbb840::cToolProjectile::UpdateFlight()
{
    bool finished = false;
    V3 hit = GetLoco().GetPosition();
    if (!HasPath() || mpPath->m30 != mpPath->m24) {
        if (IsHoming()) {
            cCombatant* pTarget = GetTarget();
            if (pTarget && (pTarget->GetOwner()->IsDestroyed() || pTarget->GetDamageState() == 2))
                return false;
            float range;
            if (((uint32_t)::SP::GetCurrentGameMode()) == 0x1654c05 && FUN_01021080() == 2) {
                range = 0.01f;
                if (pTarget) {
                    cUfo* pUfo = (cUfo*)pTarget->Cast(0xb033b403);
                    if (pUfo && pUfo->mType == 3)
                        return false;
                }
            } else
                range = 4.0f;
            if (!HasPath()) {
                float targetDistance = (GetLoco().GetPosition() - mTargetPosition).Length();
                if (targetDistance < range)
                    finished = true;
            }
        }
    } else
        finished = true;

    SetHitType(3);
    cHitRef hitObject;
    cTool* pLifeTool = GetTool();
    if (mTimer.GetElapsedTime() >= pLifeTool->FUN_0104bfa0())
        finished = true;
    if (!IsInstantHit()) {
        V3 delta = GetLoco().GetPosition() - mLastPosition;
        V3 dir(delta);
        float distance = dir.Length();
        if (distance > 0.0f) {
            dir *= 1.0f / distance;
            cCombatant* pIgnore = GetToolTarget();
            uint32_t gameMode = ((uint32_t)::SP::GetCurrentGameMode());
            bool planetMode = gameMode == 0x1654c10;
            bool terrainOnly = IsTerrainOnly();
            if (planetMode || terrainOnly) {
                SetHitType(TestTerrain(dir, distance, hit));
                if (GetHitType() != 3)
                    finished = true;
            }
            if (!terrainOnly && !finished) {
                SetHitType(((int (__cdecl*)(const V3&, const V3&, float, cHitRef&, V3&, cCombatant*, int))SP_CombatLineTest)(mLastPosition, dir, distance, hitObject, hit, pIgnore, 4));
                if (HasTarget() && IsHoming()) {
                    if (GetHitType() == 0)
                        finished = true;
                } else if (GetHitType() != 3)
                    finished = true;
            }
        }
    }
    if (!finished && !HasPath()) {
        V3 offset = GetLoco().GetPosition() - mTargetPosition;
        float targetDistance = (float)sqrt(offset.x * offset.x + offset.y * offset.y + offset.z * offset.z);
        if (targetDistance < 1.52587890625e-05f)
            finished = true;
    }
    if (finished) {
        if (IsInstantHit() && IsHoming() && HasTarget()) {
            SetHitType(0);
            cHitObject* pObject = FUN_00ad2670(mTarget);
            hitObject = pObject;
        }
        SetState(1);
        GetLoco().SetLocomotion(0);
        GetLoco().mMode = 5;
        mRadius = 0.0f;
        mTimer.Reset();
        GetLoco().mVelocity.Set(0.0f, 0.0f, 0.0f);
        mHitObjects.clear();
        mHitObject = hitObject;
        GetLoco().SetPosition(hit);
        if (mpTool && !GetTool()->FUN_0104cda0()) {
            cToolStrategy* pStrategy = GetTool()->FUN_0104f930();
            if (pStrategy)
                pStrategy->OnHit(mpTool, hit, GetHitType(), mHitObject.mp);
        }
    } else if (HasTarget() && IsHoming() && HasPath()) {
        cTargetSpatial* pSpatial = FUN_00ae3330(mTarget);
        mTargetPosition = pSpatial->GetHitPoint(mTargetPoint);
        mpPath->UpdateEndPoint(mTargetPosition);
    }
    mLastPosition = GetLoco().GetPosition();
    return true;
}

// types for 0x00cbbdc0
namespace N_cbbdc0 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3 operator/(float s) const { float i = 1.0f / s; float a = x, b = y, c = z; return V3(a * i, b * i, c * i); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    V3 Normalized() const;
};
__forceinline V3 V3::Normalized() const { return *this / (float)sqrt(x * x + y * y + z * z); }
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
};
struct cObject {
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
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void* Cast(uint32_t id);   // 0xb8
    virtual void AddRef();   // 0xbc
    virtual void Release();   // 0xc0
};
struct cObjectRef {
    cObject* mp;
    cObjectRef(cObject* p) : mp(p) { if (mp) mp->AddRef(); }
    ~cObjectRef() { if (mp) mp->Release(); }
};
struct cObjectList {
    cObject** mpBegin; cObject** mpEnd; cObject** mpCapacity; uint32_t mAllocator[2];
    cObjectList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cObjectList() { cObject** e = mpEnd; for (cObject** p = mpBegin; p < e; ++p) { cObject* o = *p; if (o) o->Release(); } if (mpBegin) { int* header = (int*)mpBegin - 1; if (*header) operator delete[](mpBegin); } }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cNodeBase { cNodeBase* mpRight; cNodeBase* mpLeft; cNodeBase* mpParent; uint32_t mColor; };
struct cHitNode : cNodeBase { cObjectRef mValue; };
struct cIterator { cNodeBase* mpNode; cIterator(cNodeBase* p) : mpNode(p) {} };
static inline bool operator==(const cIterator& a, const cIterator& b) { return a.mpNode == b.mpNode; }
cNodeBase* __cdecl FUN_009215c0(const cNodeBase* p);   // 0x009215c0 eastl::RBTreeDecrement
struct cHitSet {
    struct tTrue {};
    struct tInsertResult { cNodeBase* mpNode; bool mbInserted; tInsertResult(cNodeBase* p, bool b) : mpNode(p), mbInserted(b) {} };
    uint32_t mCompare; cNodeBase mAnchor; uint32_t mSize; uint32_t mAllocator;
    cIterator end() { return cIterator(&mAnchor); }
    static bool Less(const cObjectRef& a, const cObjectRef& b) { return a.mp < b.mp; }
    cIterator find(const cObjectRef& key)
    {
        cNodeBase* pCurrent = mAnchor.mpParent;
        cNodeBase* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!Less(((cHitNode*)pCurrent)->mValue, key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpLeft;
            } else
                pCurrent = pCurrent->mpRight;
        }
        if (pRangeEnd != &mAnchor && !Less(key, ((cHitNode*)pRangeEnd)->mValue))
            return cIterator(pRangeEnd);
        return cIterator(&mAnchor);
    }
    bool contains(const cObjectRef& key) { return !(find(key) == end()); }
    tInsertResult FUN_00cbae70(const cObjectRef& value, tTrue unique);   // 0x00cbae70 DoInsertValue
    tInsertResult insert(const cObjectRef& value) { return FUN_00cbae70(value, tTrue()); }
};
cHitSet::tInsertResult cHitSet::FUN_00cbae70(const cObjectRef& value, tTrue)
{
    cNodeBase* pCurrent = mAnchor.mpParent;
    cNodeBase* pLowerBound = &mAnchor;
    bool less = true;
    while (pCurrent) {
        less = Less(value, ((cHitNode*)pCurrent)->mValue);
        pLowerBound = pCurrent;
        pCurrent = less ? pCurrent->mpLeft : pCurrent->mpRight;
    }
    cNodeBase* pParent = pLowerBound;
    if (less) {
        if (pLowerBound != mAnchor.mpLeft)
            pLowerBound = FUN_009215c0(pLowerBound);
        else
            return tInsertResult((cNodeBase*)((TObj*)this)->FUN_00cb9780(pLowerBound, (void**)&value, 0).mpNode, true);
    }
    if (Less(((cHitNode*)pLowerBound)->mValue, value))
        return tInsertResult((cNodeBase*)((TObj*)this)->FUN_00cb9780(pParent, (void**)&value, 0).mpNode, true);
    return tInsertResult(pLowerBound, false);
}
struct cGameView {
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
    virtual void FindObjects(const V3& pos, float radius, cObjectList* pList, int a, int b, int c);   // 0x48
};

struct cCombatant;
struct cCombatant {
    virtual void v00();
    virtual void v04();
    virtual cSpatial* GetSpatial();   // 0x08
    virtual void v0c();
    virtual uint32_t GetPoliticalID();   // 0x10
    virtual void v14();
    virtual void TakeDamage(float damage, uint32_t owner, int type, const V3& dir, cCombatant* pSource);   // 0x18
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual bool IsDestroyed();   // 0x3c
};
template <class T> struct cRefT { T* mp; operator T*() const { return mp; } T* operator->() const { return mp; } };
template <class T, class U> static inline T* ObjectCast(const cRefT<U>& p, uint32_t id) { return p.mp ? (T*)p.mp->Cast(id) : 0; }
struct cTool {
    uint32_t mPad000[0x114 / 4];
    cRefT<cObject> mTarget;
    const cRefT<cObject>& GetTarget() const { return mTarget; }
    float FUN_0104bf60();      // 0x0104bf60 speed
    bool FUN_0104cd40();       // 0x0104cd40
    __forceinline bool FUN_0104cd70() { return SpCast<C_0104cd70>(this)->Get(); }       // 0x0104cd70 hurts its owner's side
};
struct cTerrain { void FUN_00bbec40(const V3& pos, float radius); };   // 0x00bbec40

struct cAreaBase {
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
    virtual void Start(int a, int b);   // 0x58
    uint32_t mPad004[(0x34 - 4) / 4];
};
struct cDefaultAoEArea : cAreaBase {
    cSpatial mLoco;                       // 0x034
    uint32_t mPad038[(0x518 - 0x38) / 4];
    cRefT<cTool> mpTool;                  // 0x518
    uint32_t mPad51c[(0x52c - 0x51c) / 4];
    int mMinDamage;                       // 0x52c
    int mMaxDamage;                       // 0x530
    float mMaxRadius;                     // 0x534
    int mDamageType;                      // 0x538
    uint32_t mPad53c;
    float mRadius;                        // 0x540
    int mState;                           // 0x544
    SP::cSPTimer mTimer;                  // 0x548
    unsigned __int64 mLastHitTime;        // 0x568
    cHitSet mHitObjects;                  // 0x570
    uint32_t mPad58c[(0x5d0 - 0x58c) / 4];
    int m5d0;                             // 0x5d0
    int m5d4;                             // 0x5d4
    bool Update();
};
}
// @ 0x00cbbdc0
bool N_cbbdc0::cDefaultAoEArea::Update()
{
    if (!mTimer.IsRunning()) {
        Start(m5d0, m5d4);
        mTimer.Restart();
    }
    bool finished = false;
    mRadius = (float)mTimer.GetElapsedTime() * mpTool->FUN_0104bf60() * 0.001f;
    if (mRadius >= mMaxRadius) {
        finished = true;
        mRadius = mMaxRadius;
        mState = 2;
    }
    if ((mRadius > 0.0f && mTimer.GetElapsedTime() - mLastHitTime > 250) || finished) {
        cCombatant* pSource = ObjectCast<cCombatant>(mpTool->GetTarget(), 0x13f94d4);
    uint32_t id;
    if (pSource)
        id = pSource->GetPoliticalID();
    if (!pSource || pSource->IsDestroyed())
        id = 0xffffffff;
        mLastHitTime = mTimer.GetElapsedTime();
        cObjectList objects;
        if (mRadius > 0.0f)
            ((cGameView*)::SP::GameViewManager())->FindObjects(mLoco.GetPosition(), mRadius, &objects, 1, 0, 0);
        for (cObject **it = objects.mpBegin, **end = objects.mpEnd; it != end; ++it) {
            cObject* pObject = *it;
            if (!mHitObjects.contains(pObject)) {
                mHitObjects.insert(pObject);
                if (pObject) {
                    cCombatant* pHit = (cCombatant*)pObject->Cast(0x13f94d4);
                    if (pHit && mpTool && (mpTool->FUN_0104cd70() || id == 0xffffffff || id != pHit->GetPoliticalID())) {
                        V3 dir;
                        dir = (pHit->GetSpatial()->GetPosition() - mLoco.GetPosition()).Normalized();
                        int range = mMaxDamage - mMinDamage;
                        int extra = SP::sMathRandom.RandomUint32Uniform(range);
                        pHit->TakeDamage((float)(mMinDamage + extra), id, mDamageType, dir, pSource);
                    }
                }
            }
        }
        if (mpTool && mpTool->FUN_0104cd40())
            ((::SimSelf*)::SP::TerraformingManager())->FUN_00bbec40((int)&mLoco.GetPosition(), mRadius);
    }
    return true;
}

// types for 0x00cbc200
// Declarations the functions below use (from s00cbbdc0.cpp).
namespace port_00cbc200 {
typedef unsigned int   u32;
}

namespace port_00cbc200 {
struct StarVec {
    void** mpBegin;     // +0x00
    void** mpEnd;       // +0x04
    void** mpCapacity;  // +0x08
    u32    mAlloc[2];   // +0x0c
    void FUN_00cbc200(void* pPos, u32 n, const void* pValue);
};
}

namespace port_00cbc200 {
struct IStarObject {
    virtual void AddRef();
    virtual void Release();
};
}

namespace port_00cbc200 {
struct StarRef {
    IStarObject* mpObject;
    StarRef(const StarRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~StarRef() { if (mpObject) mpObject->Release(); }
};
}

namespace port_00cbc200 {
struct StarIter { StarRef* mpCurrent; StarIter() : mpCurrent(0) {} };
}

namespace port_00cbc200 {
struct StarTag {};
}

namespace port_00cbc200 {
StarIter __cdecl StarUninitCopy(const StarRef* first, const StarRef* last, StarRef* dest, StarTag);
}

namespace port_00cbc200 {
void __cdecl StarCopyBackward(StarRef* first, StarRef* last, StarRef* destEnd);
}

namespace port_00cbc200 {
void __cdecl StarFill(StarRef* first, StarRef* last, const StarRef* value);
}

namespace port_00cbc200 {
void __cdecl StarFillN(StarRef* dest, unsigned n, const StarRef* value, StarTag);
}

namespace port_00cbc200 {
void* __cdecl StarAllocate(unsigned n, const char* name, int flags, unsigned debugFlags, const char* file, int line);
}

namespace port_00cbc200 {
void __cdecl StarDeallocate(void* p);
}

namespace port_00cbc200 {
static __forceinline StarRef* StarCopyTail(StarRef* first, StarRef* last, StarRef* dest)
{
    StarTag tag;
    const StarIter i(StarUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
}

namespace port_00cbc200 {
static __forceinline void StarFillTail(StarRef* dest, unsigned n, const StarRef* value)
{
    StarTag tag;
    StarFillN(dest, n, value, tag);
}
}

namespace port_00cbc200 {
static __forceinline StarRef* StarRelocate(StarRef* first, StarRef* last, StarRef* dest)
{
    return (StarRef*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
}

namespace port_00cbc200 {
struct StarVector {
    StarRef *mpBegin, *mpEnd, *mpCapacity;
    u32 mAllocator;
    StarRef* mpPool;    // +0x10 the inline buffer
    static StarRef* DoAllocate(unsigned n)
    {
        return n ? (StarRef*)StarAllocate(n * sizeof(StarRef), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    __forceinline void Insert(StarRef* position, unsigned n, const StarRef& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const StarRef temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                StarRef* const pEnd = mpEnd;
                if (n < nExtra) {
                    StarCopyTail(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    StarCopyBackward(position, pEnd - n, pEnd);
                    StarFill(position, position + n, &temp);
                } else {
                    StarFillTail(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    StarCopyTail(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    StarFill(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            StarRef* const pNewData = DoAllocate(nNewSize);
            StarRef* pNewEnd = StarRelocate(mpBegin, position, pNewData);
            StarFillTail(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = StarRelocate(position, mpEnd, pNewEnd);
            if (mpBegin && mpBegin != mpPool)
                StarDeallocate(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
}

namespace port_00cbc200 {
// @ 0x00cbc200
void StarVec::FUN_00cbc200(void* pPos, u32 n, const void* pValue)
{
    ((StarVector*)this)->Insert((StarRef*)pPos, n, *(const StarRef*)pValue);
}
}

// types for 0x00cbc3c0
namespace N_cbc3c0 {
struct V3;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-(const V3& b) const { V3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V3 operator+(const V3& b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3 operator/(float s) const { float i = 1.0f / s; float a = x, b = y, c = z; return V3(a * i, b * i, c * i); }
    V3& operator+=(const V3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3& b) const { return x * b.x + y * b.y + z * b.z; }
    V3 Normalized() const;
    V3 NormalizedSafe() const;
    __forceinline V3 Unit() const { float i = 1.0f / (float)sqrt(x * x + y * y + z * z); V3 r(*this); return r * i; }
    __forceinline V3 UnitFromSurface() const { float i = 1.0f / (float)sqrt(x * x + y * y + z * z); V3 r; r.x = x * i; r.y = y; r.z = z; r.y *= i; r.z *= i; return V3(r.x, r.y, r.z); }
};
__forceinline V3 V3::Normalized() const { return *this / (float)sqrt(x * x + y * y + z * z); }
__forceinline V3 V3::NormalizedSafe() const { return *this / (float)sqrt(x * x + y * y + z * z + 1e-8f); }
struct cSpatial {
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
    virtual const V3& GetPosition();   // 0x2c
};
V3 __cdecl FUN_006985b0(const V3& v);   // 0x006985b0 SP::OrthogonalVector
cSPMatrix3 __cdecl FUN_0069b440(const V3& facing, const V3& up);   // 0x0069b440 SP::Matrix3FromFacingAndUp
struct cEffectsManager {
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
    virtual bool CreateVisualEffect(unsigned __int64 id, EA::Swarm::cIVisualEffect** ppEffect);   // 0x2c
};
struct cEffectRef {
    EA::Swarm::cIVisualEffect* mp;
    cEffectRef() : mp(0) {}
    ~cEffectRef() { if (mp) mp->Release(); }
    EA::Swarm::cIVisualEffect** Out() { if (mp) { EA::Swarm::cIVisualEffect* p = mp; mp = 0; p->Release(); } return &mp; }
    EA::Swarm::cIVisualEffect* operator->() const { return mp; }
};
struct cProjectile {
    virtual int AddRef();
    virtual int Release();
    uint32_t mPad004[(0x120 - 4) / 4];
    cSpatial mLoco;                       // 0x120
};
struct cProjectileRef {
    cProjectile* mp;
    ~cProjectileRef() { if (mp) mp->Release(); }
    cProjectile* operator->() const { return mp; }
};
struct cProjectileList {
    cProjectileRef* mpBegin; cProjectileRef* mpEnd; cProjectileRef* mpCapacity; uint32_t mAllocator;
    cProjectileRef* begin() { return mpBegin; }
    cProjectileRef* end() { return mpEnd; }
    cProjectileRef* erase(cProjectileRef* position)
    {
        if (position + 1 < mpEnd)
            do_copy(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~cProjectileRef();
        return position;
    }
};
struct cDefenseArea {
    uint32_t mPad000[0x5dc / 4];
    cProjectileList mProjectiles;         // 0x5dc
    void DestroyProjectilesInFront(V3 pos, V3 dir);
};
}
// @ 0x00cbc3c0
void N_cbc3c0::cDefenseArea::DestroyProjectilesInFront(V3 pos, V3 dir)
{
    for (cProjectileRef* it = mProjectiles.begin(); it != mProjectiles.end();) {
        cProjectile* pProjectile = it->mp;
        V3 d;
        d = (pProjectile->mLoco.GetPosition() - pos).NormalizedSafe();
        if (d.Dot(dir) > 0.0f) {
            cEffectRef effect;
            if (((cEffectsManager*)::SP::EffectsManager())->CreateVisualEffect((unsigned __int64)0x4d9a9b0c, effect.Out())) {
                EA::Swarm::cTransform t;
                t.SetTranslation(*(const rw::math::fpu::Vector3Template<float, 0>*)&pProjectile->mLoco.GetPosition());
                V3 up = pProjectile->mLoco.GetPosition().UnitFromSurface();
                t.SetRotation(FUN_0069b440(FUN_006985b0(up).Unit(), up));
                effect->SetSourceTransform(t);
                effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
            }
            it = mProjectiles.erase(it);
        } else
            ++it;
    }
}

// types for 0x00cbc7f0
struct V_cbc7f0 {
    float x, y, z;
    V_cbc7f0() {}
    V_cbc7f0(float a, float b, float c) : x(a), y(b), z(c) {}
    V_cbc7f0 operator-(const V_cbc7f0& b) const { return V_cbc7f0(x - b.x, y - b.y, z - b.z); }
    V_cbc7f0 operator*(float s) const { return V_cbc7f0(x * s, y * s, z * s); }
    float Dot(const V_cbc7f0& b) const { return x * b.x + y * b.y + z * b.z; }
    V_cbc7f0 Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
};
static inline float Dot_cbc7f0(const V_cbc7f0& a, const V_cbc7f0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Loco_cbc7f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const V_cbc7f0& GetPosition();   // 0x2c
};
struct City_cbc7f0 {
    virtual void AddRef();
    virtual void Release();                  // 0x04
    char pad004[0x120 - 4];
    Loco_cbc7f0 mLoco;                       // 0x120
    void FUN_00bdbc20(int a);                // 0x00bdbc20
};
static inline void Destroy_cbc7f0(City_cbc7f0** p) { City_cbc7f0* ref = *p; if (ref) ref->Release(); }
struct Vec_cbc7f0 {
    City_cbc7f0** mpBegin; City_cbc7f0** mpEnd;
    City_cbc7f0** begin() { return mpBegin; }
    City_cbc7f0** end() { return mpEnd; }
    City_cbc7f0** erase(City_cbc7f0** p) {
        if (p + 1 < mpEnd) do_copy(p + 1, mpEnd, p);
        --mpEnd;
        Destroy_cbc7f0(mpEnd);
        return p;
    }
};
struct Tool_cbc7f0 {
    char pad[0x5dc];
    Vec_cbc7f0 mCities;
    void FirePlanetConversion(V_cbc7f0 pos, V_cbc7f0 dir);
};
// @ 0x00cbc7f0
void Tool_cbc7f0::FirePlanetConversion(V_cbc7f0 pos, V_cbc7f0 dir)
{
    City_cbc7f0** it = mCities.begin();
    while (it != mCities.end()) {
        City_cbc7f0* obj = *it;
        V_cbc7f0 delta = (obj->mLoco.GetPosition() - pos).Normalized();
        if (dir.Dot(delta) > 0.0f) {
            int r = FUN_00c30c80((void*)FUN_01021300_ret());
            obj->FUN_00bdbc20(r + 0x504);
            mCities.erase(it);
        } else {
            ++it;
        }
    }
}

// types for 0x00cbc930
namespace Ctor_cbc930 {
struct cIGameData { virtual void A0(); };
struct cISerial { virtual void B0(); };
struct cGameData : cIGameData, cISerial { uint32_t mPad008[(0x34 - 0x08) / 4]; cGameData(); };   // 0x00b18660
struct cISpatial { virtual void C0(); uint32_t mPad004[(0xd4 - 4) / 4]; };
struct cILocomotive { virtual void D0(); uint32_t mPad004[(0x198 - 4) / 4]; float mTurnRate; uint32_t mPad19c[(0x3fc - 0x19c) / 4]; void SetTurnRate(float f) { mTurnRate = f; } };
struct cLocomotiveObject : cISpatial, cILocomotive { cLocomotiveObject(); };   // 0x00c43860
struct sVec0 { float x, y, z; sVec0() : x(0.0f), y(0.0f), z(0.0f) {} };
struct cProjectileState : ::SP::cIProjectile { sVec0 mTargetOffset; bool mActionTriggered; cProjectileState() : mActionTriggered(false) {} };
struct cRef { void* mpObject; cRef() : mpObject(0) {} cRef(int) : mpObject(0) {} };
struct cVec { void* mpBegin; void* mpEnd; void* mpCapacity; cVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {} };
struct cTimer { uint32_t mPad00[8]; __forceinline cTimer() { ((::SP::cGonzagoTimer*)this)->::SP::cGonzagoTimer::cGonzagoTimer(); } };   // 0x00b63890
struct sNode { sNode* mpRight; sNode* mpLeft; sNode* mpParent; char mColor; };
struct cTree { uint32_t mCompare; sNode mAnchor; uint32_t mnSize; uint32_t mAllocator; cTree() : mAnchor() { mAnchor.mpRight = &mAnchor; mAnchor.mpLeft = &mAnchor; mAnchor.mpParent = 0; mAnchor.mColor = 0; mnSize = 0; } };
struct sVec3 { float x, y, z; sVec3() {} sVec3(const sVec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct cBaseToolProjectile : cGameData, cLocomotiveObject, cProjectileState {
    cRef mpTool;                // 0x518
    cRef mpLocomotion;          // 0x51c
    uint32_t mPad520[3];         // 0x520
    void* mpEffect;              // 0x52c
    int mState;                  // 0x530
    float mScale;                // 0x534
    int mDamageType;             // 0x538
    float mDamageScale;          // 0x53c
    float mAltitude;             // 0x540
    int mBombPhase;              // 0x544
    cTimer mPhaseTimer;          // 0x548
    uint32_t mPad568[2];         // 0x568
    cTree mHits;                 // 0x570
    sVec3 mStart;                // 0x58c
    int mPartIndex;              // 0x598
    sVec3 mEnd;                  // 0x59c
    uint32_t mPad5a8[9];         // 0x5a8
    void* mpEffect5cc;           // 0x5cc
    uint32_t mPad5d0;            // 0x5d0
    void* mpEffect5d4;           // 0x5d4
    void* mpTarget;              // 0x5d8
    cVec mTargets;            // 0x5e4
    cBaseToolProjectile();
};
// @ 0x00cbc930
cBaseToolProjectile::cBaseToolProjectile()
    : mpTool(0), mpLocomotion(0), mpEffect(0), mState(1), mScale(1.0f), mDamageType(0), mDamageScale(1.0f), mAltitude(0.0f), mBombPhase(0),
      mStart(*(const sVec3*)&gWorldWaterPoint), mPartIndex(-1), mEnd(*(const sVec3*)&gWorldWaterPoint), mpEffect5cc(0), mpEffect5d4(0), mpTarget(0)
{
    SetTurnRate(0.0f);
}
}

int __fastcall FUN_00cbc930(int s);

// @ 0x00cbcb70
__declspec(noinline) int __fastcall FUN_00cbcb70(int s)
{
	FUN_00cbc930(s);
	*(int*)(s + 0x0) = (int)vtbl_01476350;
	*(int*)(s + 0x4) = (int)vtbl_0147633c;
	*(int*)(s + 0x34) = (int)vtbl_01476240;
	*(int*)(s + 0x108) = (int)vtbl_01476080;
	*(int*)(s + 0x504) = (int)vtbl_01476214;
	return s;
}

void __cdecl FUN_00cbcc40(float p1, float p2, float p3, float p4, float p5, float p6, void* vec);

// types for 0x00cbcc40
namespace N_cbcc40 {
struct cSPVec;
struct cSPVec {
    float x, y, z;
    cSPVec() {}
    cSPVec(float a, float b, float c) : x(a), y(b), z(c) {}
    cSPVec(const cSPVec& o) : x(o.x), y(o.y), z(o.z) {}
    cSPVec operator-(const cSPVec& b) const { cSPVec r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    cSPVec operator*(float s) const { return cSPVec(x * s, y * s, z * s); }
    cSPVec operator/(float s) const { float i = 1.0f / s; return cSPVec(x * i, y * i, z * i); }
    cSPVec& operator+=(const cSPVec& b) { x += b.x; y += b.y; z += b.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct cVec { cSPVec* mpBegin; cSPVec* mpEnd; cSPVec* mpCapacity;
    cSPVec* FUN_0050f740(cSPVec* first, cSPVec* last);              // 0x0050f740 erase
    __declspec(noalias) void FUN_004b5ad0(cSPVec* pos, const cSPVec& v);                // 0x004b5ad0 DoInsertValue
    void clear() { FUN_0050f740(mpBegin, mpEnd); }
    void push_back(const cSPVec& v) { if (mpEnd < mpCapacity) new (mpEnd++) cSPVec(v); else FUN_004b5ad0(mpEnd, v); }
};
void __cdecl BuildLinePath(cSPVec from, cSPVec to, cVec* out);
}
// @ 0x00cbcc40
void __cdecl N_cbcc40::BuildLinePath(cSPVec from, cSPVec to, cVec* out)
{
    out->clear();
    cSPVec cur(from.x, from.y, from.z);
    cSPVec d = to - from;
    float len = d.Length();
    cSPVec step = d / len * (len * 0.030303031f);
    for (int i = 0; i < 32; ++i) {
        out->push_back(cur);
        cur += step;
    }
    out->push_back(to);
}
// types for 0x00cbcde0
struct P_cbcde0 { float x, y, z; };
struct V_cbcde0 : P_cbcde0 {
    V_cbcde0() {}
    V_cbcde0(float a, float b, float c) { x = a; y = b; z = c; }
    V_cbcde0(const P_cbcde0& o) { x = o.x; y = o.y; z = o.z; }
    V_cbcde0(const V_cbcde0& o) { x = o.x; y = o.y; z = o.z; }
    V_cbcde0& operator=(const V_cbcde0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V_cbcde0& operator+=(const P_cbcde0& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cbcde0& operator-=(const P_cbcde0& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    void Normalize() { *this *= 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f); }
    V_cbcde0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
static inline V_cbcde0 operator-(const P_cbcde0& a, const P_cbcde0& b) { return V_cbcde0(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V_cbcde0 operator+(const P_cbcde0& a, const P_cbcde0& b) { return V_cbcde0(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline P_cbcde0 operator*(const P_cbcde0& a, float s) { P_cbcde0 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline float Dot_cbcde0(const P_cbcde0& a, const P_cbcde0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float Length_cbcde0(const P_cbcde0& a) { float r = a.x * a.x + a.y * a.y + a.z * a.z; return (float)sqrt(r); }
static inline V_cbcde0 Normalized_cbcde0(const P_cbcde0& a) { V_cbcde0 r(a); r.Normalize(); return r; }
struct cPath_cbcde0 {
    V_cbcde0* mpBegin; V_cbcde0* mpEnd; V_cbcde0* mpCapacity;
    __declspec(noalias) void FUN_004b5ad0(V_cbcde0* pos, const V_cbcde0& v);   // 0x004b5ad0
    void push_back(const V_cbcde0& v) { if (mpEnd < mpCapacity) { V_cbcde0* p = mpEnd++; ::new((void*)p) V_cbcde0(v.x, v.y, v.z); } else FUN_004b5ad0(mpEnd, v); }
    V_cbcde0& back() { return *(mpEnd - 1); }
};
static inline void Append_cbcde0(cPath_cbcde0& path, const V_cbcde0& v) { if (path.mpEnd < path.mpCapacity) { V_cbcde0* p = path.mpEnd++; if (p) *p = v; } else path.FUN_004b5ad0(path.mpEnd, v); }
// @ 0x00cbcde0
bool BuildCruisePath_00cbcde0(V_cbcde0 start, V_cbcde0 end, cPath_cbcde0& path)
{
    float distance = Length_cbcde0(start - end);
    if (distance < 300.0f)
        return false;
    float radius = ((const ::SP::cPlanetModel*)::SP::PlanetModel())->GetMinAltitude() + 80.0f;
    V_cbcde0 dir1 = Normalized_cbcde0(end - start);
    float len1 = Length_cbcde0(start); float k = (radius - len1) * -4.4444445e-05f;
    V_cbcde0 up1 = Normalized_cbcde0(start); dir1 = Normalized_cbcde0(dir1 - up1 * Dot_cbcde0(up1, dir1));
    for (int i = 0; i < 12; ++i) {
        float d = (float)i * 12.5f;
        V_cbcde0 off = dir1 * d; V_cbcde0 p = start + off;
        float u = d - 150.0f; float height = u * u * k + radius;
        path.push_back(Normalized_cbcde0(p) * height);
    }
    V_cbcde0 descent[12];
    V_cbcde0 dir2 = Normalized_cbcde0(start - end);
    float len2 = Length_cbcde0(end); k = (radius - len2) * -4.4444445e-05f;
    V_cbcde0 up2 = Normalized_cbcde0(end); dir2 -= up2 * Dot_cbcde0(up2, dir2); dir2 = Normalized_cbcde0(dir2);
    for (int i = 0; i < 12; ++i) {
        float d = (float)i * 12.5f;
        V_cbcde0 p = end + dir2 * d;
        float u = d - 150.0f;
        (P_cbcde0&)descent[i] = Normalized_cbcde0(p) * (u * u * k + radius);
    }
    const V_cbcde0& last = path.back(); V_cbcde0 cur(last.x, last.y, last.z);
    bool done;
    do {
        V_cbcde0 step = descent[11] - cur;
        float length = Length_cbcde0(step);
        done = length < 33.6f;
        float inv = 1.0f / length; step = step * inv;
        V_cbcde0 up = Normalized_cbcde0(cur); step = Normalized_cbcde0(step - up * Dot_cbcde0(up, step));
        cur += step * 16.0f; cur = Normalized_cbcde0(cur) * radius;
        path.push_back(cur);
    } while (!done);
    for (int i = 0; i < 12; ++i) Append_cbcde0(path, descent[11 - i]);
    return true;
}
// types for 0x00cbd620
struct V_cbd620;
struct V_cbd620_R {
    float x, y, z;
    inline V_cbd620 Normalized() const;
};
struct V_cbd620 : V_cbd620_R {
    V_cbd620() {}
    V_cbd620(float a, float b, float c) { x = a; y = b; z = c; }
    V_cbd620(const V_cbd620& o) { x = o.x; y = o.y; z = o.z; }
    V_cbd620(const V_cbd620_R& o) { x = o.x; y = o.y; z = o.z; }
    V_cbd620& operator+=(const V_cbd620_R& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cbd620& DivideInv(float s) { float i = 1.0f / s; x *= i; y *= i; z *= i; return *this; }
    V_cbd620& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
static inline V_cbd620 operator-(const V_cbd620_R& a, const V_cbd620_R& b) { return V_cbd620(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V_cbd620 operator+(const V_cbd620_R& a, const V_cbd620_R& b) { return V_cbd620(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline V_cbd620 operator*(const V_cbd620_R& a, float s) { return V_cbd620(a.x * s, a.y * s, a.z * s); }
static inline float Length_cbd620(V_cbd620 a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; return (float)sqrt(r); }
static inline V_cbd620 operator/(const V_cbd620& a, float s) { float inv = 1.0f / s; return a * inv; }
static inline V_cbd620 NormalizedA_cbd620(const V_cbd620& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; double inv = 1.0 / sqrt(r + 1e-8f); return a * (float)inv; }
static inline V_cbd620 NormalizedK_cbd620(const V_cbd620& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; double inv = 1.0 / sqrt(r + 1e-8f); return V_cbd620((double)(float)inv * a.x, inv * a.y, inv * a.z); }
static inline V_cbd620 Normalized_cbd620(const V_cbd620& a) { return NormalizedK_cbd620(a); }
struct cPositioned_cbd620 { VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) virtual const V_cbd620& GetPosition(); };
struct cPath_cbd620 {
    V_cbd620* mpBegin; V_cbd620* mpEnd; V_cbd620* mpCapacity;
    void FUN_004b5ad0(V_cbd620* pos, const V_cbd620& v);   // 0x004b5ad0
    void push_back(const V_cbd620& v) { if (mpEnd < mpCapacity) ::new((void*)mpEnd++) V_cbd620(v.x, v.y, v.z); else FUN_004b5ad0(mpEnd, v); }
};
struct cPlanetModel_cbd620 { float FUN_00b81470(const V_cbd620& a, const V_cbd620& b); };   // 0x00b81470
static const float s_twoPi_cbd620 = 6.2831855f;
extern const float g_twoPi_cbd620;
extern const float kWeaponPi;   // 0x0157d364
// @ 0x00cbd620
bool BuildEllipticOrbit_00cbd620(cPositioned_cbd620* pA, cPositioned_cbd620* pB, cPath_cbd620& out, V_cbd620 offset)
{
    static float s_piOver8 = kPiOver4 * 0.5f;
    V_cbd620 start = pA->GetPosition();
    V_cbd620 end = pB ? pB->GetPosition() + offset : V_cbd620(offset);
    if (((cPlanetModel_cbd620*)((PlanetModel_s00cb_cde0*)::SP::PlanetModel()))->FUN_00b81470(start, end) < 200.0f)
        return false;
    V_cbd620 d = end - start;
    V_cbd620 mid = start + d * 0.5f; V_cbd620 dir = NormalizedA_cbd620(end - start); V_cbd620 normal = Normalized_cbd620(mid);
    float halfDist = Length_cbd620(mid - start);
    float arcLen = (float)atan2(s_piOver8, 1.0f) * halfDist;
    V_cbd620 center = mid + normal * arcLen;
    float angle = kWeaponPi + s_piOver8; float step = (kWeaponPi + s_piOver8 * 2.0f) * 0.015625f;
    float cosScale = halfDist / (float)cos(s_piOver8);
    float sinScale = arcLen / (float)sin(s_piOver8);
    for (int i = 0; i < 64; ++i) {
        float f1 = (float)cos(angle) * cosScale;
        float f2 = (float)sin(angle) * sinScale;
        V_cbd620 p = dir * f1 + center + normal * f2;
        out.push_back(p);
        angle -= step; if (angle < 0.0f) angle = g_twoPi_cbd620 + angle;
    }
    return true;
}

// types for 0x00cbda10
struct P_cbda10 { float x, y, z; };
struct V_cbda10 : P_cbda10 {
    V_cbda10() {}
    V_cbda10(float a, float b, float c) { x = a; y = b; z = c; }
    V_cbda10(const P_cbda10& o) { x = o.x; y = o.y; z = o.z; }
    
    V_cbda10& operator=(const V_cbda10& o) { x = o.x; y = o.y; z = o.z; return *this; }
    P_cbda10 operator-(const P_cbda10& b) const { P_cbda10 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V_cbda10 operator+(const P_cbda10& b) const { V_cbda10 r; r.x = x + b.x; r.y = y + b.y; r.z = z + b.z; return r; }
    V_cbda10 operator/(float s) const { float i = 1.0f / s; return V_cbda10(x * i, y * i, z * i); }
    P_cbda10 operator*(float s) const { P_cbda10 r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
    inline void Normalize();
    inline void Rotate(const struct Matrix3_cbda10& r);
    static const P_cbda10 ZERO;     // 0x0169a414
    static const V_cbda10 Z_AXIS;   // 0x0157d380 (0, 0, 1)
    V_cbda10& operator+=(const P_cbda10& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cbda10& operator-=(const P_cbda10& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    V_cbda10& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    V_cbda10& operator/=(float s) { float i = 1.0f / s; x *= i; y *= i; z *= i; return *this; }
};
static inline float SqLen_cbda10(const P_cbda10& a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
static inline float Dot_cbda10(const V_cbda10& a, const V_cbda10& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float Length_cbda10(const V_cbda10& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; return (float)sqrt(r); }
static inline V_cbda10 Normalized_cbda10(const V_cbda10& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; return a * (1.0f / (float)sqrt(r + 1e-8f)); }
static inline V_cbda10 Project_cbda10(const V_cbda10& v, const V_cbda10& up) { return v - up * Dot_cbda10(up, v); }
inline void V_cbda10::Normalize() { *this *= 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f); }
struct Matrix3_cbda10 {
    float m[3][3];
    __declspec(noalias) Matrix3_cbda10& operator=(const Matrix3_cbda10& o);    // 0x0041cb40 (out of line)
    static const Matrix3_cbda10 IDENTITY;           // 0x0169aa44
};
inline void V_cbda10::Rotate(const Matrix3_cbda10& r)
{
    *this = V_cbda10(x * r.m[0][0] + y * r.m[1][0] + z * r.m[2][0], x * r.m[0][1] + y * r.m[1][1] + z * r.m[2][1], x * r.m[0][2] + y * r.m[1][2] + z * r.m[2][2]);
}
__declspec(noalias) V_cbda10 normalized_safe_cbda10(const V_cbda10& v);  // 0x00449c20 SP::normalized_safe_cbda10
struct Transform_cbda10 {
    enum { kTransformFlagScale = 1, kTransformFlagRotation = 2, kTransformFlagOffset = 4 };
    int16_t mnFlags;
    int16_t mnTransformCount;
    V_cbda10 mOffset;
    float   mfScale;
    Matrix3_cbda10 mRotation;

    Transform_cbda10() : mOffset(V_cbda10::ZERO), mnFlags(0), mnTransformCount(0), mfScale(1.0f)
    {
        mRotation = Matrix3_cbda10::IDENTITY;
    }
    const V_cbda10& GetOffset() const { return mOffset; }
    Transform_cbda10& SetOffset(const V_cbda10& v)
    {
        mOffset = v;   // NB: implicit Vector3 operator= (field copy)
        mnFlags |= kTransformFlagOffset;
        mnTransformCount++;
        return *this;
    }
    Transform_cbda10& PreTranslate(const V_cbda10& v)
    {
        mOffset += v;
        mnFlags |= kTransformFlagOffset;
        mnTransformCount++;
        return *this;
    }
    Transform_cbda10& PreRotate(const V_cbda10& from, const V_cbda10& to);   // 0x006ba840
    void ApplyTo(V_cbda10& v) const { if (mnFlags & kTransformFlagRotation) v.Rotate(mRotation); v *= mfScale; v += mOffset; }
    V_cbda10 Apply(V_cbda10 v) const { if (mnFlags & kTransformFlagRotation) v.Rotate(mRotation); return mOffset + v * mfScale; }
};
struct cAlloc_cbda10 { const char* mpName; uint32_t mFlags; cAlloc_cbda10() {} };
struct Points_cbda10 {
    V_cbda10* mpBegin;
    V_cbda10* mpEnd;
    V_cbda10* mpCapacity;
    cAlloc_cbda10 mAllocator;

    Points_cbda10() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Points_cbda10()
    {
        if (mpBegin) {
            if (((uint32_t*)mpBegin)[-1])
                operator delete[](mpBegin);
        }
    }
    __declspec(noinline) V_cbda10* erase(V_cbda10* first, V_cbda10* last)               // 0x0050f740
    {
        V_cbda10* out = first;
        for (V_cbda10* in = last; in != mpEnd; ++in, ++out) *out = *in;
        mpEnd -= (last - first);
        return first;
    }
    __declspec(noinline) void DoInsertValue(V_cbda10* position, const V_cbda10& value)  // 0x004b5ad0
    {
        if (mpEnd != mpCapacity) {
            const V_cbda10* pValue = &value;
            if (pValue >= position && pValue < mpEnd) ++pValue;
            ::new((void*)mpEnd) V_cbda10(*(mpEnd - 1));
            for (V_cbda10* p = mpEnd - 1; p != position; --p) *p = *(p - 1);
            *position = *pValue;
            ++mpEnd;
        } else {
            const int nPrev = (int)(mpEnd - mpBegin);
            const int nNew = nPrev > 0 ? 2 * nPrev : 1;
            V_cbda10* const pNew = (V_cbda10*)operator new[](nNew * sizeof(V_cbda10));
            V_cbda10* out = pNew;
            for (V_cbda10* p = mpBegin; p != position; ++p, ++out) *out = *p;
            *out++ = value;
            for (V_cbda10* q = position; q != mpEnd; ++q, ++out) *out = *q;
            if (mpBegin && ((uint32_t*)mpBegin)[-1]) operator delete[](mpBegin);
            mpBegin = pNew; mpEnd = out; mpCapacity = pNew + nNew;
        }
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const V_cbda10& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) V_cbda10(value.x, value.y, value.z);
        else
            DoInsertValue(mpEnd, value);
    }
};
template <class T> struct intrusive_ptr_cbda10 {
    T* mpObject;
    T* get() const { return mpObject; }
    intrusive_ptr_cbda10& operator=(T* pObject)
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
struct cGameData_cbda10 {
    virtual int AddRef();                       // 0x00
    virtual int Release();                      // 0x04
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
    virtual uint32_t GetPoliticalID();          // 0x4c
    uint32_t gameDataFields[0x30 / 4];
};
struct cCombatant_cbda10 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual int GetRandomAimIndex();            // 0x24
    virtual V_cbda10 GetAimPoint(int index);     // 0x28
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
    virtual void* Cast(uint32_t type);          // 0x5c
    virtual int AddRef();                       // 0x60
    virtual int Release();                      // 0x64
};
struct cSpaceToolData_cbda10 {
    virtual void v00();
    virtual int AddRef();                       // 0x04
    virtual int Release();                      // 0x08
};
struct cPathFollowingLocomotion_cbda10 {
    virtual int AddRef();                       // 0x00
    virtual int Release();                      // 0x04
    __declspec(noalias) cPathFollowingLocomotion_cbda10(int points, uint32_t motionID);   // 0x00cbaf00
    uint32_t data[0x4c / 4];
};
enum {
    kCulturalTargetType_cbda10 = 0x3D5C477,
    kBuildingType_cbda10       = 0xE9CB8BA,
    kTurretType_cbda10         = 0x436F315,
    kVehicleType_cbda10        = 0x137E8E0,
    kCreatureAnimalType_cbda10 = 0xD0036E08,
    kProjectileMotion_cbda10   = 0x82CE6992,
};
template <uint32_t TYPE> inline void* object_cast_cbda10(cCombatant_cbda10* p)
{
    return p ? p->Cast(TYPE) : 0;
}
class cLocomotiveObject_cbda10 {   // secondary base at +0x34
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
    virtual const P_cbda10& GetPosition();       // 0x2c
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
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
    virtual void vc0();
    virtual void SetDesiredSpeed(float speed, int arg);   // 0xc4

    void SetLocomotion(cPathFollowingLocomotion_cbda10* p) { SpCast<LocoPart_s00c4_21b0>(this)->SetLocomotion(SpCast<RefObj3>(p)); }      // 0x00c421b0

    uint32_t pad04[(0x1f0 - 4) / 4];
    int field_1f0;                              // this+0x224
    uint32_t pad1f4[(0x4d0 - 0x1f4) / 4];
};
class cCulturalProjectile_cbda10 : public cGameData_cbda10, public cLocomotiveObject_cbda10 {
public:
    void LaunchProjectile(cGameData_cbda10* owner, cGameData_cbda10* vehicle, cSpaceToolData_cbda10* tool,
                          cCombatant_cbda10* target, const V_cbda10& targetPos, float speed,
                          bool arg_538, bool spin);

    uint32_t projectile[0x14 / 4];              // 0x504 cProjectile base (unused here)
    intrusive_ptr_cbda10<cPathFollowingLocomotion_cbda10> mpLocomotion;   // 0x518
    intrusive_ptr_cbda10<cGameData_cbda10> mpVehicle;         // 0x51c
    intrusive_ptr_cbda10<cCombatant_cbda10> mpTarget;         // 0x520
    intrusive_ptr_cbda10<cSpaceToolData_cbda10> mpTool;       // 0x524
    int field_528;                              // 0x528 (aim index)
    V_cbda10 mTargetPos;                         // 0x52c
    bool field_538;                             // 0x538
    bool mbSpin;                                // 0x539
    uint32_t pad53c[(0x560 - 0x53c) / 4];
    uint32_t mOwner;                            // 0x560 (owner's political id)
};
static inline double RingAngle_cbda10(int i) { return kTwoPi * (float)i * -0.083333336f; }
static inline float Lends0_cbda10(const V_cbda10& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; return (float)sqrt(r); }
static inline float Lenq57_cbda10(const V_cbda10& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; return (float)sqrt(r); }
static inline V_cbda10 Normdi0_cbda10(const V_cbda10& a) { return a / (float)sqrt(SqLen_cbda10(a) + 1e-8f); }
static inline V_cbda10 Normpp0_cbda10(const V_cbda10& a) { return a * (1.0f / (float)sqrt(SqLen_cbda10(a) + 1e-8f)); }
#define A_(i) RingAngle_cbda10(i)
#define Rsin_(i) (float)sin(A_(i)) * (isTurret ? 4.0f : 8.0f)
#define Rcos_(i) (float)cos(A_(i)) * (isTurret ? 4.0f : 8.0f)
// @ 0x00cbda10
void cCulturalProjectile_cbda10::LaunchProjectile(cGameData_cbda10* owner, cGameData_cbda10* vehicle, cSpaceToolData_cbda10* tool, cCombatant_cbda10* target, const V_cbda10& targetPos, float speed, bool arg_538, bool spin)
{
    mOwner = owner->GetPoliticalID();
    mpVehicle = vehicle;
    mpTarget = target;
    mpTool = tool;
    field_538 = arg_538;
    mbSpin = spin;

    bool bArched = object_cast_cbda10<kCulturalTargetType_cbda10>(target) || GetPoliticalID() != vehicle->GetPoliticalID();
    bool isBuilding = object_cast_cbda10<kBuildingType_cbda10>(target) != 0;
    bool isTurret = object_cast_cbda10<kTurretType_cbda10>(target) != 0;
    bool isVehicle = object_cast_cbda10<kVehicleType_cbda10>(target) != 0;
    bool isAnimal = object_cast_cbda10<kCreatureAnimalType_cbda10>(target) != 0;

    field_1f0 = 5;

    Points_cbda10 points;
    points.clear();

    Transform_cbda10 ring;
    float minDistance = 3.402823466e+38f; int startIndex = 0;
    float height = isTurret ? 1.0f : (isVehicle ? 5.0f : 3.0f);

    V_cbda10 endPoint;
    if (mbSpin) {
        V_cbda10 dir; dir = Normdi0_cbda10(targetPos);
        ring.PreRotate(V_cbda10::Z_AXIS, dir);
        ring.PreTranslate(targetPos);

        for (int i = 0; i < 12; i++) {
            V_cbda10 p; p.x = (float)sin(A_(i)); p.y = (float)cos(A_(i)); p.z = 0.0f; ring.ApplyTo(p);
            V_cbda10 toRing = p - GetPosition(); float distance = Lends0_cbda10(toRing);
            if (distance < minDistance) {
                minDistance = distance;
                startIndex = i;
            }
        }
        startIndex += 3;
        endPoint.x = Rsin_(startIndex); endPoint.y = Rcos_(startIndex); endPoint.z = height; ring.ApplyTo(endPoint);
    }
    else if (isVehicle || isAnimal) {
        field_528 = target->GetRandomAimIndex();
        *(P_cbda10*)&endPoint = target->GetAimPoint(field_528);
    }
    else {
        *(P_cbda10*)&endPoint = targetPos; endPoint += normalized_safe_cbda10(endPoint) * 10.0f;
    }

    V_cbda10 position = GetPosition(); V_cbda10 step(endPoint - GetPosition()); float length = Lenq57_cbda10(step); step /= length; step *= length * 0.030303031f;

    float lift = 0.0f;
    for (int i = 0; i < 32; i++) {
        if (bArched)
            lift += (32 - i) * 0.033f;
        else if (i < 16)
        {
            int left = 16 - i;
            lift += left * (isBuilding ? 0.1f : 0.05f);
        }
        else
        {
            float slope = isBuilding ? 0.1f : 0.05f;
            lift -= (i - 16) * slope;
        }

        V_cbda10 p = position + Normpp0_cbda10(position) * lift;
        points.push_back(p);
        *(P_cbda10*)&mTargetPos = p;
        position += step;
    }

    if (mbSpin) {
        float rise = height;
        for (int i = startIndex; i < startIndex + 60; i++) {
            V_cbda10 p; p.x = Rsin_(i); p.y = Rcos_(i); rise += (isTurret || isVehicle) ? 0.1f : 0.2f; float z = rise; p.z = z; ring.ApplyTo(p);
            points.push_back(p);
            *(P_cbda10*)&mTargetPos = p;
        }
    }

    mpLocomotion = new("Simulator/cPathFollowingLocomotion", 0, 0, 0, 0)
        cPathFollowingLocomotion_cbda10((int)&points, kProjectileMotion_cbda10);
    SetLocomotion(mpLocomotion.get());

    if (isVehicle) speed *= 2.0f;
    SetDesiredSpeed(speed, 0);
}

// ---- items for cPathArcBuilder::Start (moved from slice s00cbe640) ----
struct Vec3f_s00cb_e640 { float x, y, z; };
class RefObject_s00cb_e640 {
public:
    virtual void AddRef();                                  // 0x00
    virtual void Release();                                 // 0x04
};
struct RefSlot_s00cb_e640 {
    RefObject_s00cb_e640* mpObject;                         // +0x00
    void operator=(RefObject_s00cb_e640* p)
    {
        if (p != mpObject) {
            RefObject_s00cb_e640* old = mpObject;
            if (p != 0)
                p->AddRef();
            mpObject = p;
            if (old != 0)
                old->Release();
        }
    }
};
class LocoObject_s00cb_e640 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3f_s00cb_e640* GetPosition();           // 0x2c
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30();
    virtual void SetDesiredSpeed(float speed, int flag);     // 0xc4
    void SetLocomotion(RefObject_s00cb_e640* locomotion) { SpCast<LocoPart_s00c4_21b0>(this)->SetLocomotion(SpCast<RefObj3>(locomotion)); }    // 0x00c421b0
    char pad04[0x1e8 - 4];
    float mTurnRate;                                         // 0x1e8
};
struct SpVector3_s00cb_e640 {
    Vec3f_s00cb_e640* mpBegin;                              // +0x00
    Vec3f_s00cb_e640* mpEnd;                                // +0x04
    Vec3f_s00cb_e640* mpCapacity;                           // +0x08
    Vec3f_s00cb_e640* erase(Vec3f_s00cb_e640* first, Vec3f_s00cb_e640* last); // 0x0050f740
    void DoInsertValue(Vec3f_s00cb_e640* pos, const Vec3f_s00cb_e640* value); // 0x004b5ad0
    void push_back(const Vec3f_s00cb_e640& value)
    {
        Vec3f_s00cb_e640* end = mpEnd;
        if (end < mpCapacity) {
            mpEnd = end + 1;
            if (end != 0) {
                end->x = value.x;
                end->y = value.y;
                end->z = value.z;
            }
        } else {
            DoInsertValue(end, &value);
        }
    }
};
class cPathFollowingLocomotion_s00cb_e640 : public RefObject_s00cb_e640 {
public:
    cPathFollowingLocomotion_s00cb_e640(SpVector3_s00cb_e640* points, uint32_t id); // 0x00cbaf00
    char pad04[0x50 - 4];
};
class cPathArcBuilder_s00cb_e640 {
public:
    char pad00[0x34];                                       // +0x000
    LocoObject_s00cb_e640 mObject;                          // +0x034
    char pad220[0x224 - 0x220];                             // +0x220
    int  mMode;                                             // +0x224
    char pad228[0x518 - 0x228];                             // +0x228
    RefSlot_s00cb_e640 mLocomotion;                         // +0x518
    RefSlot_s00cb_e640 mPrevious;                           // +0x51c
    Vec3f_s00cb_e640 mArcPoint;                             // +0x520
    char pad52c[0x550 - 0x52c];                             // +0x52c
    uint32_t mOwnerId;                                      // +0x550
    uint8_t  mFlag;                                         // +0x554
    void Start(Tribe* owner, RefObject_s00cb_e640* previous, const Vec3f_s00cb_e640* dir,
               float speed, uint8_t flag);                  // 0x00cbe640
};

// types for 0x00cbe640
struct P_cbe640 { float x, y, z; };
struct V_cbe640 : P_cbe640 {
    V_cbe640() {}
    V_cbe640(float a, float b, float c) { x = a; y = b; z = c; }
    V_cbe640(const P_cbe640& o) { x = o.x; y = o.y; z = o.z; }
    V_cbe640 operator-(const P_cbe640& b) const { return V_cbe640(x - b.x, y - b.y, z - b.z); }
    V_cbe640 operator+(const P_cbe640& b) const { return V_cbe640(x + b.x, y + b.y, z + b.z); }
    V_cbe640 operator/(float s) const { float i = 1.0f / s; return V_cbe640(x * i, y * i, z * i); }
    V_cbe640 operator*(float s) const { return V_cbe640(x * s, y * s, z * s); }
    V_cbe640& operator+=(const P_cbe640& b) { x += b.x; y += b.y; z += b.z; return *this; }
};
static inline float Length_cbe640(const V_cbe640& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; return (float)sqrt(r); }
static inline V_cbe640 Normalized_cbe640(const V_cbe640& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; return a * (1.0f / (float)sqrt(r + 1e-8f)); }
static inline V_cbe640 NormalizedTarget_cbe640(const V_cbe640& a) { return a * (1.0f / (float)sqrt((a.x * a.x + a.y * a.y) + a.z * a.z + 1e-8f)); }
struct cAlloc_cbe640 { const char* mpName; uint32_t mFlags; cAlloc_cbe640() {} };
struct cPoints_cbe640 {
    V_cbe640* mpBegin; V_cbe640* mpEnd; V_cbe640* mpCapacity; cAlloc_cbe640 mAllocator;
    cPoints_cbe640() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cPoints_cbe640() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    __declspec(noalias) V_cbe640* FUN_0050f740(V_cbe640* first, V_cbe640* last);      // 0x0050f740
    __declspec(noalias) void FUN_004b5ad0(V_cbe640* pos, const V_cbe640& v);     // 0x004b5ad0
    void clear() { FUN_0050f740(mpBegin, mpEnd); }
    void push_back(const V_cbe640& v) { if (mpEnd < mpCapacity) ::new((void*)mpEnd++) V_cbe640(v.x, v.y, v.z); else FUN_004b5ad0(mpEnd, v); }
};
struct cLoco_cbe640 { VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) virtual const P_cbe640& GetPosition(); };
struct cPathLocomotion_cbe640 : RefObject_s00cb_e640 { uint32_t mPad004[0x4c / 4]; __declspec(noalias) cPathLocomotion_cbe640(int points, uint32_t motion); };   // 0x00cbaf00; only reads the points: as an int, so the caller keeps points.mpEnd in a register
// @ 0x00cbe640
void cPathArcBuilder_s00cb_e640::Start(Tribe* owner, RefObject_s00cb_e640* previous,
                                       const Vec3f_s00cb_e640* dir, float speed, uint8_t flag)
{
    mOwnerId = (uint32_t)owner->GetOwnerId();
    mPrevious = previous;
    mFlag = flag;
    mMode = 5;
    cPoints_cbe640 points;
    points.clear();
    V_cbe640 target = *(const V_cbe640*)dir;
    target += NormalizedTarget_cbe640(target);
    V_cbe640 start = ((cLoco_cbe640*)&mObject)->GetPosition();
    V_cbe640 d = target - ((cLoco_cbe640*)&mObject)->GetPosition();
    float len = Length_cbe640(d);
    V_cbe640 step = d / len * (len * 0.030303031f);
    float height = 0.0f;
    for (int i = 0; i < 32; ++i) {
        if (i < 16)
            height += (float)(16 - i) * 0.05f;
        else
            height -= (float)(i - 16) * 0.05f;
        V_cbe640 point = start + Normalized_cbe640(start) * height;
        points.push_back(point);
        *(P_cbe640*)&mArcPoint = point;
        start += step;
    }
    mLocomotion = new ("Simulator/cPathFollowingLocomotion", 0, 0, 0, 0)
        cPathLocomotion_cbe640((int)&points, 0x82ce6992u);
    mObject.SetLocomotion(mLocomotion.mpObject);
    mObject.SetDesiredSpeed(speed, 0);
}

// types for 0x00cbea20
struct V_cbea20;
struct V_cbea20_R {
    float x, y, z;
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    inline V_cbea20 Normalized() const;
};
struct V_cbea20 : V_cbea20_R {
    V_cbea20() {}
    V_cbea20(float a, float b, float c) { x = a; y = b; z = c; }
    V_cbea20(const V_cbea20& o) { x = o.x; y = o.y; z = o.z; }
    V_cbea20(const V_cbea20_R& o) { x = o.x; y = o.y; z = o.z; }
    V_cbea20& operator=(const V_cbea20_R& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V_cbea20& operator+=(const V_cbea20_R& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cbea20& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    V_cbea20& operator/=(float s) { float i = 1.0f / s; x *= i; y *= i; z *= i; return *this; }
};
static inline V_cbea20_R operator-(const V_cbea20_R& a, const V_cbea20_R& b) { V_cbea20_R r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline V_cbea20_R operator+(const V_cbea20_R& a, const V_cbea20_R& b) { V_cbea20_R r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static inline V_cbea20_R operator*(const V_cbea20& a, float s) { V_cbea20_R r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline V_cbea20_R operator/(const V_cbea20& a, float s) { float inv = 1.0f / s; return a * inv; }
inline V_cbea20 V_cbea20_R::Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
static inline V_cbea20 operator*(float s, const V_cbea20_R& a) { return V_cbea20(a.x * s, a.y * s, a.z * s); }
struct BB_cbea20 { V_cbea20 mn, mx; BB_cbea20() {} V_cbea20 GetCenter() const { return (mn + mx) * 0.5f; } };
struct BP_cbea20 { VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) virtual const BB_cbea20* GetBounds(BB_cbea20* p); };   // slot 0x6c
static inline V_cbea20 MidB_cbea20(const BB_cbea20& b) { return (b.mn + b.mx) * 0.5f; }
struct Bounded_cbea20 { VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) virtual BB_cbea20 GetBoundingBox(); const BB_cbea20* GetBoundsP(BB_cbea20* p) { return ((BP_cbea20*)this)->GetBounds(p); } };   // slot 0x6c
static inline V_cbea20 BoundsCenter_cbea20(Bounded_cbea20* o) { BB_cbea20 b; return MidB_cbea20(*o->GetBoundsP(&b)); }
struct TribeBase_cbea20 { virtual void v00(); char pad[0x504]; };
struct TribeFull_cbea20 : TribeBase_cbea20, TribeIface {};   // interface at 0x508
static inline const V_cbea20& CV_cbea20(const void* p) { return *(const V_cbea20*)p; }
static inline Obj_s00cb_e640* Cast_cbea20(Ref& r) { return r.p ? r.p->Cast(&kTypeA) : 0; }
struct ProjL_cbea20 { __declspec(noalias) void FUN_00cbda10(void* owner, void* vehicle, void* tool, void* target, const cSPVector3* targetPos, float speed, bool bFlag538, bool spin); };   // 0x00cbda10
static inline Tribe* CastTribeI_cbea20(const Ref* r) { return CastTribe(r); }
static inline void* CastCommodityNodeI_cbea20(const Ref* r) { return CastCommodityNode(r); }
static inline void* CastSpatialI_cbea20(const Ref* r) { return CastSpatial(r); }
static inline Caster* CastCasterI_cbea20(const Ref* r) { return CastCaster(r); }
// @ 0x00cbea20
bool cAttackTick::Update()
{
    bool active = !mbGuard;
    if (active) {
        
        Obj_s00cb_e640* cast = Cast_cbea20(mpCtx->r118);
        if (cast) {
            Obj_s00cb_e640* obj = cast->GetObject();
            ((Owner*)((char*)this - 0xd4))->SetPosition(obj->GetPosition());
            ((Owner*)((char*)this - 0xd4))->SetRotation(obj->GetRotation());
        } else {
            ((Owner*)((char*)this - 0xd4))->SetPosition(mpCtx->r114.p->GetPosition());
            ((Owner*)((char*)this - 0xd4))->SetRotation(mpCtx->r114.p->GetRotation());
        }
        bool commOk = mpCtx->GetCommContext() == (int)0x94e412ed;
        int64_t now = mTimer.GetElapsedTime();
        if ((((GameTime*)::SP::GameTimeManager())->flags & 1) == 0) {
            mTotal += now - mLast;
            mSinceLaunch += now - mLast;
            if (commOk) {
                if (mSinceLaunch > 3000)
                    mSinceLaunch = 0;
                if (mSinceLaunch == 0) {
                    Tribe* tribe = CastTribeI_cbea20(&mpCtx->r114);
                    if (tribe) {
                        Ctx* ctx;
                        TribeIface* iface = (TribeIface*)((char*)tribe + 0x508); V_cbea20 mid = BoundsCenter_cbea20(((Bounded_cbea20*)iface->v08()));
                        V_cbea20 start = CV_cbea20(mpCtx->r118.p->GetPosition());
                        V_cbea20 end = CV_cbea20(mpCtx->r118.p->GetPosition());
                        bool bFlag538 = false;
                        bool spin = !CastTribeI_cbea20(&mpCtx->r118) && !CastCommodityNodeI_cbea20(&mpCtx->r118) && !CastSpatialI_cbea20(&mpCtx->r118);
                                        Caster* caster = CastCasterI_cbea20(&mpCtx->r118);
                        if (caster) {
                            City* city = caster->GetCity();
                            if (city) {
                                CityHall* hall = city->GetCityHall();
                                if (hall) {
                                    Obj_s00cb_e640* hallSub = &hall->sub34;
                                    start = CV_cbea20(hallSub->GetPosition());
                                    Slot* slot = caster->GetCity()->GetSlot(*((uint8_t*)caster + 0x1d4));
                                    Tribe* tribe2 = CastTribeI_cbea20(&slot->r70);
                                    if (!tribe2) {
                                        bFlag538 = true;
                                    } else {
                                        Obj_s00cb_e640* sub2 = (Obj_s00cb_e640*)((char*)tribe2 + 0x34);
                                        { float reach = ((*(float*)((char*)city + 0x750)) + 105.0f); static const float kS = 0.004f; V_cbea20 o = (CV_cbea20(hallSub->GetPosition()) - CV_cbea20(sub2->GetPosition())) * reach; o *= kS; start = o + CV_cbea20(sub2->GetPosition()); }
                                        { float reach = ((*(float*)((char*)city + 0x750)) + 95.0f); static const float kS = 0.004f; V_cbea20 o = (CV_cbea20(hallSub->GetPosition()) - CV_cbea20(sub2->GetPosition())) * reach; o *= kS; end = o + CV_cbea20(sub2->GetPosition()); }
                                        if (tribe2 == tribe) {
                                            bFlag538 = true;
                                            MemberVec* members = city->GetMembers();
                                            int n = (int)(members->mpEnd - members->mpBegin);
                                            for (int i = 0; i < n; ++i) {
                                                Member* member = members->mpBegin[i];
                                                if (member->GetTypeId() == 0x1a55e4d && member->flag289 &&
                                                    SP::sMathRandom.RandomUint32Uniform(4) == 0) {
                                                    Projectile* proj = ((NounManager_s00cb_e640*)::SP::NounManager())->GetProjectile();
                                                    proj->SetOwnerId(city->GetOwnerId());
                                                    proj->sub34.SetPosition(member->sub34.GetPosition());
                                                    ctx = mpCtx; ((ProjL_cbea20*)proj)->FUN_00cbda10(city->GetCivilization(), tribe, (Member*)ctx,
                                                                 iface->GetTarget(), (const cSPVector3*)&end,
                                                                 ctx->GetSpeed(), false, false);
                                                }
                                            }
                                            Projectile* proj = ((NounManager_s00cb_e640*)::SP::NounManager())->GetProjectile();
                                            proj->SetOwnerId(city->GetOwnerId());
                                            proj->sub34.SetPosition(hallSub->GetPosition());
                                            ctx = mpCtx; ((ProjL_cbea20*)proj)->FUN_00cbda10(city->GetCivilization(), tribe, (Member*)ctx,
                                                         iface->GetTarget(), (const cSPVector3*)&end,
                                                         ctx->GetSpeed(), true, false);
                                        }
                                    }
                                }
                            }
                            spin = false;
                        }
                        Projectile* proj = ((NounManager_s00cb_e640*)::SP::NounManager())->GetProjectile();
                        proj->SetOwnerId(tribe->GetOwnerId());
                        proj->sub34.SetPosition((const cSPVector3*)&mid);
                        ctx = mpCtx; ((ProjL_cbea20*)proj)->FUN_00cbda10(((::SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById((unsigned int)iface->v10()), tribe, (Member*)ctx,
                                     iface->GetTarget(), (const cSPVector3*)&start, ctx->GetSpeed(), bFlag538, spin);
                    }
                }
            }
        }
        mLast = now;
    }
    return active;
}

// types for 0x00cbf120
struct P_cbf120 { float x, y, z; };
struct V_cbf120 : P_cbf120 {
    V_cbf120() {}
    V_cbf120(float a, float b, float c) { x = a; y = b; z = c; }
    V_cbf120(const V_cbf120& o) { x = o.x; y = o.y; z = o.z; } V_cbf120(const P_cbf120& o) { x = o.x; y = o.y; z = o.z; }
    V_cbf120& operator+=(const V_cbf120& b) { x += b.x; y += b.y; z += b.z; return *this; }
    V_cbf120& operator-=(const V_cbf120& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    V_cbf120& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    void Add0(const V_cbf120& b) { float r = x + b.x, g = y + b.y, h = z + b.z; x = r; y = g; z = h; }
    void AddS3(const V_cbf120& b, const float& s) { float r = x + b.x * s; float q = b.y * s, w = b.z * s; float g = y + q, h = z + w; x = r; y = g; z = h; }
    void Set(const V_cbf120& o) { x = o.x; y = o.y; z = o.z; }
    void Normalize() { *this *= 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f); }
};
#define CR_ const V_cbf120&
static inline V_cbf120 operator+(CR_ a, CR_ b) { return V_cbf120(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline V_cbf120 operator-(CR_ a, CR_ b) { return V_cbf120(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V_cbf120 operator*(CR_ a, const float& s) { return V_cbf120(a.x * s, a.y * s, a.z * s); }
static inline V_cbf120 operator/(CR_ a, float s) { float i = 1.0f / s; return V_cbf120(a.x * i, a.y * i, a.z * i); }
static inline float Dot_cbf120(CR_ a, CR_ b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float Length_cbf120(CR_ a) { return (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
static inline V_cbf120 Unit_cbf120(CR_ a) { return a / (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z + 1e-8f); }
static inline V_cbf120 UnitA_cbf120(CR_ a) { V_cbf120 r = a; r.Normalize(); return r; }
static inline V_cbf120 UnitP_cbf120(CR_ a) { return Unit_cbf120(a); }
static inline V_cbf120 UnitS_cbf120(CR_ a) { return a / (float)sqrt(a.z * a.z + a.y * a.y + a.x * a.x + 1e-8f); }
static inline V_cbf120 Cross_cbf120(CR_ a, CR_ b) { return V_cbf120(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
static inline const float& Max_cbf120(const float& a, const float& b) { return a > b ? a : b; }
struct P2_cbf120 { float x, y; P2_cbf120() {} P2_cbf120(float a, float b) { x = a; y = b; } };
static inline float Dot3_cbf120(float ax, float ay, float az, float bx, float by, float bz) { return ax * bx + ay * by + az * bz; }
static inline P2_cbf120 ProjectN_cbf120(CR_ v, CR_ m, CR_ f, CR_ u) { V_cbf120 r = v - m; P2_cbf120 p; p.x = Dot_cbf120(r, f); p.y = Dot_cbf120(r, u); return p; }
struct Q_cbf120 { float x, y, z, w; Q_cbf120() {} Q_cbf120(const Q_cbf120& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    Q_cbf120(CR_ axis, float angle) { float h = angle * 0.5f; float s = (float)sin(h); x = axis.x * s; y = axis.y * s; z = axis.z * s; w = (float)cos(angle * 0.5f); }
    V_cbf120 Rotate(CR_ v) const {
        float xx = x * x, yy = y * y, zz = z * z, xy = x * y, xz = x * z, yz = y * z, wx = w * x, wy = w * y, wz = w * z;
        return V_cbf120((1.0f - (yy + zz) * 2.0f) * v.x + ((xy - wz) * v.y + (xz + wy) * v.z) * 2.0f,
                        (1.0f - (xx + zz) * 2.0f) * v.y + ((xy + wz) * v.x + (yz - wx) * v.z) * 2.0f,
                        (1.0f - (xx + yy) * 2.0f) * v.z + ((xz - wy) * v.x + (yz + wx) * v.y) * 2.0f); }
};
struct M_cbf120 { float m[3][3]; M_cbf120() {} };
struct Matrix_cbf120 : M_cbf120 { __declspec(noinline) Matrix_cbf120& Assign(const M_cbf120& o) { for (int i = 0; i < 3; i++) { m[i][0] = o.m[i][0]; m[i][1] = o.m[i][1]; m[i][2] = o.m[i][2]; } return *this; } };   // 0x0041cb40
extern const V_cbf120 g_015d1564_cbf120;
extern const M_cbf120 g_015d1434_cbf120;
__declspec(noinline) inline V_cbf120 FUN_0041daf0_cbf120(CR_ v, const M_cbf120& m) { return V_cbf120(v.x * m.m[0][0] + v.y * m.m[1][0] + v.z * m.m[2][0], v.x * m.m[0][1] + v.y * m.m[1][1] + v.z * m.m[2][1], v.x * m.m[0][2] + v.y * m.m[1][2] + v.z * m.m[2][2]); }
__declspec(noinline) inline V_cbf120& FUN_0041dba0_cbf120(V_cbf120& v, const float& s) { v.x *= s; v.y *= s; v.z *= s; return v; }
__declspec(noinline) inline V_cbf120& FUN_0041ddb0_cbf120(V_cbf120& v, CR_ o) { v.x += o.x; v.y += o.y; v.z += o.z; return v; }
struct Transform_cbf120 {
    uint16_t mFlags; uint16_t mCount; V_cbf120 mTranslation; float mScale; M_cbf120 mRotation;
    __declspec(noinline) Transform_cbf120() : mFlags(0), mCount(0), mTranslation(g_015d1564_cbf120), mScale(1.0f) { ((Matrix_cbf120&)mRotation).Assign(g_015d1434_cbf120); }   // 0x00409930
    __declspec(noinline) void TransformPoint(V_cbf120& p) const   // 0x0044d4f0
    {
        if (mFlags & 2) p = FUN_0041daf0_cbf120(p, mRotation);
        FUN_0041dba0_cbf120(p, mScale);
        FUN_0041ddb0_cbf120(p, mTranslation);
    }
    void SetRotation(const M_cbf120& m) { mRotation = m; mFlags |= 2; ++mCount; }
    void SetTranslation(CR_ p) { mTranslation = p; mFlags |= 4; ++mCount; }
};
struct Box_cbf120 {
    V_cbf120 mMin, mMax;
    __declspec(noinline) void GetCorners(V_cbf120* out) const   // 0x00466320
    {
        out[0] = V_cbf120(mMin.x, mMin.y, mMin.z); out[1] = V_cbf120(mMax.x, mMin.y, mMin.z);
        out[2] = V_cbf120(mMin.x, mMax.y, mMin.z); out[3] = V_cbf120(mMax.x, mMax.y, mMin.z);
        out[4] = V_cbf120(mMin.x, mMin.y, mMax.z); out[5] = V_cbf120(mMax.x, mMin.y, mMax.z);
        out[6] = V_cbf120(mMin.x, mMax.y, mMax.z); out[7] = V_cbf120(mMax.x, mMax.y, mMax.z);
    }
};
struct Object_cbf120; struct Combatant_cbf120;
struct Object_cbf120 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual const V_cbf120& GetPosition();            // 0x2c
    virtual const Q_cbf120& GetOrientation();         // 0x30
    VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25)
    virtual const Box_cbf120& GetBounds();            // 0x68
    VSLOT(27)
    virtual float GetScale();                         // 0x70
    VSLOT(29) VSLOT(30) VSLOT(31) VSLOT(32) VSLOT(33) VSLOT(34) VSLOT(35) VSLOT(36) VSLOT(37) VSLOT(38) VSLOT(39) VSLOT(40) VSLOT(41) VSLOT(42) VSLOT(43) VSLOT(44) VSLOT(45)
    virtual void* Cast(uint32_t type);                // 0xb8
    VSLOT(47)
    virtual void Release();                           // 0xc0
};
struct Combatant_cbf120 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11)
    virtual V_cbf120 GetLaunchPosition();             // 0x30
};
struct Ref_cbf120 { Object_cbf120* mpObject; ~Ref_cbf120() { if (mpObject) mpObject->Release(); } };
struct Alloc_cbf120 { const char* mpName; Alloc_cbf120() {} };
struct Hits_cbf120 {
    Ref_cbf120* mpBegin; Ref_cbf120* mpEnd; Ref_cbf120* mpCapacity; uint32_t mAllocator[2];
    Hits_cbf120() { mpCapacity = mpEnd = mpBegin = 0; }
    static void Deallocate(void* p) { if (((int*)p)[-1]) { void* q = p; operator delete[](q); } }
    static void Destroy(Ref_cbf120* p, Ref_cbf120* e) { for (; p < e; ++p) p->~Ref_cbf120(); }
    ~Hits_cbf120() { Ref_cbf120* e = mpEnd ? mpEnd : 0; Destroy(mpBegin ? mpBegin : 0, e); if (mpBegin) Deallocate(mpBegin); }
};
struct Range_cbf120 { Ref_cbf120* it; Ref_cbf120* last; };
struct Points2_cbf120 {
    P2_cbf120* mpBegin; P2_cbf120* mpEnd; P2_cbf120* mpCapacity; Alloc_cbf120 mOverflow; void* mpPool; uint32_t mPad; P2_cbf120 mBuffer[64];
    Points2_cbf120() { mpPool = mBuffer; mpCapacity = mBuffer + 64; mpBegin = mpEnd = mBuffer; }
    ~Points2_cbf120() { if (mpBegin) FreeB(mpBegin); } void FreeB(void* p) { if (p != mpPool) operator delete[](p); }
    void push_back(const P2_cbf120& p);              // 0x00722c60
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    P2_cbf120& operator[](int i) { return mpBegin[i]; }
};
struct Path_cbf120 {
    V_cbf120* mpBegin; V_cbf120* mpEnd; V_cbf120* mpCapacity;
    __declspec(noinline) V_cbf120* erase(V_cbf120* first, V_cbf120* last)               // 0x0050f740
    {
        V_cbf120* out = first;
        for (V_cbf120* in = last; in != mpEnd; ++in, ++out) *out = *in;
        mpEnd -= (last - first);
        return first;
    }
    __declspec(noinline) void DoInsertValue(V_cbf120* position, const V_cbf120& value)  // 0x004b5ad0
    {
        if (mpEnd != mpCapacity) {
            const V_cbf120* pValue = &value;
            if (pValue >= position && pValue < mpEnd) ++pValue;
            ::new((void*)mpEnd) V_cbf120(*(mpEnd - 1));
            for (V_cbf120* p = mpEnd - 1; p != position; --p) *p = *(p - 1);
            *position = *pValue;
            ++mpEnd;
        } else {
            const int nPrev = (int)(mpEnd - mpBegin);
            const int nNew = nPrev > 0 ? 2 * nPrev : 1;
            V_cbf120* const pNew = (V_cbf120*)operator new[](nNew * sizeof(V_cbf120));
            V_cbf120* out = pNew;
            for (V_cbf120* p = mpBegin; p != position; ++p, ++out) *out = *p;
            *out++ = value;
            for (V_cbf120* q = position; q != mpEnd; ++q, ++out) *out = *q;
            if (mpBegin && ((uint32_t*)mpBegin)[-1]) operator delete[](mpBegin);
            mpBegin = pNew; mpEnd = out; mpCapacity = pNew + nNew;
        }
    }
    void clear() { erase(mpBegin, mpEnd); }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const V_cbf120& v) { if (mpEnd < mpCapacity) ::new((void*)mpEnd++) V_cbf120(v); else DoInsertValue(mpEnd, v); }
    V_cbf120& operator[](int i) { return mpBegin[i]; }
};
struct World_cbf120 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    virtual void Query(const V_cbf120& from, const V_cbf120& to, Hits_cbf120& hits, int flags);   // 0x4c
    bool LineHits(Object_cbf120* target, const V_cbf120& from, const V_cbf120& to, V_cbf120& hit);   // 0x00b35bf0
};
struct Planet_cbf120 {
    V_cbf120 RandomPosition(const V_cbf120& p, float lo, float hi);   // 0x00b81780
    V_cbf120 ToSurface(const V_cbf120& p);                             // 0x00b815a0
    float GetRadius();                                                  // 0x00b7e4d0
};
extern const float g_0157e904_cbf, g_0157e900_cbf;


__declspec(noinline) inline V_cbf120 FUN_00449c20_cbf120(const V_cbf120& v) { return v / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }  // 0x00449c20
M_cbf120 FUN_0059c190_cbf120(const Q_cbf120& q);     // 0x0059c190

bool FUN_00cbd620_cbf120(Object_cbf120* owner, Object_cbf120* target, Path_cbf120* path, V_cbf120 to);   // 0x00cbd620
bool FUN_00cbcde0_cbf120(V_cbf120 from, V_cbf120 to, Path_cbf120* path);   // 0x00cbcde0
void FUN_00cbcc40_cbf120(V_cbf120 from, V_cbf120 to, Path_cbf120* path);   // 0x00cbcc40
static inline void Fit_cbf120(const P2_cbf120& a, const P2_cbf120& b, const P2_cbf120& c, float& A, float& B, float& C) { FUN_00cb3f80((V2_cb3f80*)&a, (V2_cb3f80*)&b, (V2_cb3f80*)&c, &A, &B, &C); }
// @ 0x00cbf120
void __cdecl FindProjectilePath(Object_cbf120* owner, Object_cbf120* target, Path_cbf120* path, V_cbf120 to, int prefs, float spread)
{
    path->clear();
    World_cbf120* world = ((World_cbf120*)::SP::GameViewManager());
    if (!world) return;
    if (prefs == 3) {
        if (FUN_00cbd620_cbf120(owner, target, path, to)) return;
        prefs = 1;
    }
    Combatant_cbf120* combatant = owner ? (Combatant_cbf120*)owner->Cast(0x013f94d4) : 0;
    V_cbf120 start;
    if (combatant) start = combatant->GetLaunchPosition(); else start = owner->GetPosition();
    V_cbf120 end = target ? target->GetPosition() + to : V_cbf120(to);
    if (prefs == 4) {
        start = ((Planet_cbf120*)::SP::PlanetModel())->RandomPosition(end, g_0157e904_cbf, g_0157e904_cbf + 1.0f);
        float radius = ((const ::SP::cPlanetModel*)::SP::PlanetModel())->GetMinAltitude() * g_0157e900_cbf;
        start.Set(UnitS_cbf120(start) * radius);
    } else if (prefs == 5) {
        if (!FUN_00cbcde0_cbf120(start, end, path)) prefs = 1;
    }

    V_cbf120 delta = end - start;
    float length = Length_cbf120(delta);
    V_cbf120 dir = delta / length;
    float half = length * 0.5f;
    V_cbf120 mid = start + dir * half;
    V_cbf120 up = Unit_cbf120(mid);
    V_cbf120 side = Unit_cbf120(Cross_cbf120(dir, up));
    V_cbf120 forward = Unit_cbf120(Cross_cbf120(up, side));
    P2_cbf120 a = ProjectN_cbf120(start, mid, forward, up);
    P2_cbf120 b = ProjectN_cbf120(end, mid, forward, up);

    if (prefs == 2 || prefs == 5) {
    } else {
        Hits_cbf120 hits;
        V_cbf120 from = ((Planet_cbf120*)::SP::PlanetModel())->ToSurface(start);
        V_cbf120 dest = ((Planet_cbf120*)::SP::PlanetModel())->ToSurface(end);
        from.AddS3(FUN_00449c20_cbf120(from), 2.0f);
        dest.AddS3(FUN_00449c20_cbf120(dest), 2.0f);
        ((World_cbf120*)::SP::GameViewManager())->Query(from, dest, hits, 1);

        Points2_cbf120 obstacles;
        Range_cbf120 r; r.it = hits.mpBegin; r.last = hits.mpEnd;
        for (; r.it != r.last; ++r.it) { Ref_cbf120* it = r.it;
            Object_cbf120* object = it->mpObject;
            if (object == target) continue;
            if (object == owner) continue;
            if (object->Cast(0xce9f6639)) continue;
            if (object->Cast(0x02e71a5a)) continue;
            if (object->Cast(0x0142db2a)) continue;
            const Box_cbf120& box = object->GetBounds();
            if (box.mMin.x > box.mMax.x) continue;
            V_cbf120 position = object->GetPosition();
            object->GetScale();
            V_cbf120 corners[8];
            object->GetBounds().GetCorners(corners);
            Q_cbf120 orientation = object->GetOrientation();
            Transform_cbf120 transform;
            M_cbf120 rotation = FUN_0059c190_cbf120(orientation); transform.SetRotation(rotation);
            transform.SetTranslation(position);
            for (int i = 4; i < 8; ++i) {
                V_cbf120 p = corners[i];
                transform.TransformPoint(p);
                V_cbf120 rel = p - mid;
                float d = side.x * rel.x + side.y * rel.y + side.z * rel.z;
                rel -= side * d;
                p.Set(mid + rel);
                V_cbf120 rel2(p); rel2 -= mid;
                P2_cbf120 point; point.x = Dot3_cbf120(forward.x, forward.y, forward.z, rel2.x, rel2.y, rel2.z); point.y = Dot3_cbf120(up.x, up.y, up.z, rel2.x, rel2.y, rel2.z);
                if (point.x > a.x) { if (point.x < b.x) obstacles.push_back(point); }
            }
        }

        if (prefs == 1) {
            if (((int)::SP::GetCurrentGameMode()) != 0x1654c10) {
                obstacles.push_back(P2_cbf120(b.x * 0.5f, Max_cbf120(length * 0.5f, b.y * 1.1f)));
            } else {
                obstacles.push_back(P2_cbf120(b.x * 0.5f, Max_cbf120(length * 0.1f, b.y * 1.1f)));
            }
        } else if (prefs == 4) {
            obstacles.push_back(P2_cbf120(a.x * 0.0f, a.y * 0.3f));
        }

        if (obstacles.mpBegin != obstacles.mpEnd) {
            float best = 3.402823466e+38f;
            float bestA, bestB, bestC;
            int count = obstacles.size();
            for (int i = 0; i < count; ++i) {
                P2_cbf120 via(obstacles[i].x, obstacles[i].y + 4.0f);
                float A, B, C;
                Fit_cbf120(a, b, via, A, B, C);
                if (A < 0.0f) {
                    float x = -(B / (A * 2.0f));
                    float height = (x * A + B) * x + C;
                    if (height < best) {
                        int j = 0;
                        for (; j < count; ++j) {
                            float curve = (obstacles[j].x * A + B) * obstacles[j].x + C; if (obstacles[j].y > curve) break;
                        }
                        if (j >= count) { best = height; bestA = A; bestB = B; bestC = C; }
                    }
                }
            }
            if (best != 3.402823466e+38f) {
                float low = 64.0f, high = b.y * 1.1f; float limit = Max_cbf120(low, high);
                if (best > limit)
                    Fit_cbf120(a, b, P2_cbf120(-(bestB / (bestA * 2.0f)), limit), bestA, bestB, bestC);
                float step = (b.x - a.x) * 0.03125f;
                float x = a.x + step;
                { V_cbf120 offset = up * a.y; V_cbf120 p = mid + forward * a.x; path->push_back(V_cbf120(p + offset)); }
                for (int i = 0; i < 31; ++i) {
                    float y = (x * bestA + bestB) * x + bestC;
                    { V_cbf120 offset = up * y; V_cbf120 p = mid + forward * x; path->push_back(V_cbf120(p + offset)); }
                    x += step;
                }
                V_cbf120 offset = up * b.y; V_cbf120 p = mid + forward * b.x; path->push_back(p + offset);
            }
        }
    }

    if (path->empty()) {
        path->clear();
        V_cbf120 hit;
        bool struck = target && world->LineHits(target, start, end, hit);
        if (!struck) hit = end;
        FUN_00cbcc40_cbf120(start, hit, path);
    }

    if (spread > 0.0f) {
        float angle = (float)((float)SP::sMathRandom.RandomDoubleUniform() * g_0169aa28);
        bool clockwise = 0.5f > (float)(float)SP::sMathRandom.RandomDoubleUniform();
        float amount = spread;
        float step = spread * 0.5f;
        for (int i = 1; i < 31; ++i) {
            V_cbf120 p = (*path)[i]; V_cbf120 next = (*path)[i + 1];
            V_cbf120 axis = UnitA_cbf120(next - p);
            Q_cbf120 q(axis, angle);
            V_cbf120 offset = Cross_cbf120(axis, UnitP_cbf120(p)); offset *= amount;
            (*path)[i].Add0(q.Rotate(offset));
            double turn = ((float)SP::sMathRandom.RandomDoubleUniform() + 1.0f) * 0.2f;
            if (clockwise) { angle += turn; if (angle > g_0169aa28) angle -= g_0169aa28; } else { angle -= turn; if (angle < 0.0f) angle += g_0169aa28; }
            if (i > 16) amount -= step; else amount += step;
        }
    }
}
// types for 0x00cc0b40
struct V_s0b40;
struct V_cc0b40_R { float x, y, z;
    float SquaredLength() const { return x * x + z * z + y * y; }
    float Length() const { return (float)sqrt(SquaredLength()); }
    inline V_s0b40 Normalized() const;
};
struct I_s0b40 : V_cc0b40_R { I_s0b40() {} I_s0b40(float a, float b, float c) { x = a; y = b; z = c; } };
struct V_s0b40 : V_cc0b40_R {
    V_s0b40& operator=(const I_s0b40& o) { *(V_cc0b40_R*)this = o; return *this; }
    V_s0b40() {}
    V_s0b40(float a, float b, float c) { x = a; y = b; z = c; }
    V_s0b40(const V_s0b40& o) { x = o.x; y = o.y; z = o.z; }
    V_s0b40(const V_cc0b40_R& o) { x = o.x; y = o.y; z = o.z; }
    V_s0b40& operator=(const V_cc0b40_R& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V_s0b40& operator=(const V_s0b40& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
static inline V_s0b40 operator-(const V_cc0b40_R& a, const V_cc0b40_R& b) { return V_s0b40(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V_cc0b40_R operator+(const V_cc0b40_R& a, const V_cc0b40_R& b) { V_cc0b40_R r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static inline V_s0b40 operator*(const V_cc0b40_R& a, const float& s) { return V_s0b40(a.x * s, a.y * s, a.z * s); }
static inline V_s0b40 operator/(const V_cc0b40_R& a, float s) { return a * (1.0f / s); }
inline V_s0b40 V_cc0b40_R::Normalized() const { return *this / Length(); }
struct Q_s0b40 { float x, y, z, w; Q_s0b40() {} Q_s0b40(const Q_s0b40& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
static inline int Prefs_s0b40(cSpaceToolData_s00cc_0700* t) { return PathPrefsForTool(t); }
struct Path_s0b40 { V_s0b40* mpBegin; V_s0b40* mpEnd; V_s0b40* mpCapacity; V_s0b40& back() { return *(mpEnd - 1); } };
struct Ptr_s0b40 { IObj_s00cc_0700* mpObject; IObj_s00cc_0700* get() const { return mpObject; } operator IObj_s00cc_0700*() const { return mpObject; } };
static inline IObj_s00cc_0700* CastR_s0b40(IObj_s00cc_0700* const& p) { return p ? p->Cast((void*)&g_013f94d4) : 0; }
struct cCombatant_s0b40 { VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) virtual V_s0b40 GetAimPoint(int part); };
static inline cCombatant_s0b40* Combatant_s0b40(IObj_s00cc_0700* p) { cCombatant_s0b40* c; if (p) c = (cCombatant_s0b40*)p->Cast((void*)&g_013f94d4); else c = 0; return c; }
static inline IObj_s00cc_0700* CastC_s0b40(IObj_s00cc_0700* p) { return p ? p->CastC((void*)&g_013f94d4) : 0; }
struct cSpatialView_s0b40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const V_s0b40& GetPosition();          // 0x2c
    virtual void v30(); virtual void v34();
    virtual void SetPosition(const V_cc0b40_R& p);      // 0x38
};
struct cCombatantView_s0b40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual V_s0b40 GetPosition();                 // 0x30
};
struct cCombatantData_s0b40 { bool IsStealthed(); };        // 0x00bfc480
struct cSPGameDataUFO_s0b40 {
    uint32_t pad[0x508 / 4];
    cCombatantData_s0b40 mCombatant;
    uint32_t pad2[(0x714 - 0x50c) / 4];
    int field_714;
};
struct AutoRefCount_s0b40 {
    IObj_s00cc_0700* mpObject;
    IObj_s00cc_0700* get() const { return mpObject; }
    operator IObj_s00cc_0700*() const { return mpObject; }
    AutoRefCount_s0b40& operator=(IObj_s00cc_0700* p);      // 0x00b5f950
    void Clear() { IObj_s00cc_0700* p = mpObject; if (p) { mpObject = 0; p->Release(); } }
};
struct cSPTimer_s0b40 { uint32_t data[8]; uint64_t GetElapsedTime(); }; // 0x00bc3190
struct cCollisionMgr_s0b40 {
    bool LineHits(IObj_s00cc_0700* target, const V_cc0b40_R& from,
                  const V_cc0b40_R& to, V_cc0b40_R* hit); // 0x00b35bf0
};
struct cPlanetModel_s0b40 {
    V_s0b40* GetNormal(V_s0b40* out, const V_s0b40* pos); // 0x00b7e3b0
};
struct cNormalsI_s0b40 { I_s0b40 GetNormal(const V_s0b40& pos); };   // 0x00b7e3b0
struct S_00cb5bb0 { void f(); };
struct cDefaultBeamProjectileFull_s0b40 { void ClearTargetedCombatant() { SpCast<S_00cb5bb0>(this)->f(); } }; // 0x00cb5bb0



IObj_s00cc_0700* CombatantCast_s0b40(IObj_s00cc_0700** pp); // 0x00ad2670
cSPGameDataUFO_s0b40* UFOCast_s0b40(IObj_s00cc_0700** pp);    // 0x00c9f040
V_s0b40 OrthogonalVector_s0b40(const V_cc0b40_R& v);   // 0x006985b0
Q_s0b40 QuaternionFromFacingAndUp_s0b40(const V_cc0b40_R& facing, const V_cc0b40_R& up); // 0x0069b600

__declspec(noalias) int __cdecl AimLine_s0b40(const V_s0b40& p, const V_s0b40& dir, float maxLength, V_s0b40* out);   // 0x00cb6a50
__declspec(noalias) void __cdecl Pick_s0b40(V_s0b40* p, float radius, AutoRefCount_s0b40* target, cCombatantView_s0b40* source);   // 0x00cb6500
__declspec(noalias) int __cdecl LineTest_s0b40(const V_s0b40& from, const V_s0b40& dir, float length, AutoRefCount_s0b40& hit, V_s0b40& point, cCombatantView_s0b40* source, int flags);   // 0x00cb69e0
void BuildR_s0b40(V_s0b40 from, V_s0b40 to, Path_s0b40& path);   // 0x00cbcc40
IObj_s00cc_0700* DataR_s0b40(AutoRefCount_s0b40& pp);   // 0x00ad7360
void FindR_s0b40(IObj_s00cc_0700* owner, IObj_s00cc_0700* target, Path_s0b40& path, V_s0b40 to, int prefs, float spread);   // 0x00cbf120
struct ToolN_s0b40 { __declspec(noalias) bool IsHitScan(); __declspec(noalias) bool HasTargetAim(); __declspec(noalias) bool DamageFlag(); __declspec(noalias) bool IsReady(); __declspec(noalias) __forceinline IToolStrategy_s00cc_0700* GetStrategy() { return ((IToolStrategy_s00cc_0700*)FUN_0104f930(SpCast<CToolObject>(this))); } };
struct cBeamOwner_s0b40 { virtual void o00(); uint32_t pad[(0x34 - 4) / 4]; };
struct cBeamSpatial_s0b40 : cSpatialView_s0b40 { uint32_t pad[(0xd4 - 4) / 4]; };
struct cBeamInterface_s0b40 { virtual bool Update() = 0; };
struct cBeamUpdate_s0b40 : cBeamOwner_s0b40, cBeamSpatial_s0b40, cBeamInterface_s0b40 {
    uint32_t pad04[(0x2c - 0x04) / 4];
    cSpaceToolData_s00cc_0700* mpTool;            // 0x2c (0x134)
    cCombatantView_s0b40* mpSource;          // 0x30 (0x138)
    V_s0b40 mTargetPosition;        // 0x34 (0x13c)
    V_s0b40 mHitPosition;           // 0x40 (0x148)
    bool  field_154;                             // 0x4c
    bool  mbStopBeam;                            // 0x4d
    uint16_t pad4e;
    float mMaxBeamLength;                        // 0x50
    float field_15C;                             // 0x54
    V_s0b40 mBeamDirection;        // 0x58
    bool mbHittingGround;                        // 0x64
    bool mbHittingWater;                         // 0x65
    bool mbOrientsToTerrain;                     // 0x66
    bool mbPassesThroughToTerrain;               // 0x67
    float mDamageRadius;                         // 0x68
    float mBeamTurnRate;                         // 0x6c
    uint64_t mMsPerDamagePoint;                  // 0x70
    uint64_t mAccumulatedTime;                   // 0x78
    uint64_t mLastUpdate;                        // 0x80
    uint64_t mNextAimTime;                       // 0x88
    V_cc0b40_R mTargetAimOffset;         // 0x90
    V_cc0b40_R mCurrentOffset;           // 0x9c
    Q_s0b40 mGroundHitOrientation;            // 0xa8
    cSPTimer_s0b40 mLifeTimer;              // 0xb8
    AutoRefCount_s0b40 mpTargetedCombatant; // 0xd8 (0x1e0)
    Path_s0b40 mPath;                              // 0xdc (0x1e4)

    cSpaceToolData_s00cc_0700* GetTool() const { return mpTool; }
    cCombatantView_s0b40* GetSource() const { return mpSource; }
    cSpaceToolData_s00cc_0700* const& ToolRef() const { return mpTool; }
    void SetHit(const V_cc0b40_R& p) { (V_cc0b40_R&)mHitPosition = p; }
    float GetMaxLength() const { return mMaxBeamLength; }
    IObj_s00cc_0700* GetOwner() const { return mpTool->mpOwner; }
    cDefaultBeamProjectileFull_s0b40* Full() { return (cDefaultBeamProjectileFull_s0b40*)this; }

    virtual bool Update();
};

// @ 0x00cc0b40
bool cBeamUpdate_s0b40::Update()
{
    if (mbStopBeam)
        return false;

    if (mpSource)
        SetPosition(mpSource->GetPosition());

    mbHittingGround = false;
    mbHittingWater = false;

    const V_s0b40& pos = GetPosition();
    V_s0b40 start(pos);
    V_s0b40 end = mTargetPosition;
    uint64_t now = mLifeTimer.GetElapsedTime();
    int hitType = 0;
    float len;

    if (((const Ptr_s0b40&)mpTool->mpTarget).get() && mpTool->HasTargetAim()) {
        IObj_s00cc_0700* object = GetTool()->mpTarget;
        cCombatant_s0b40* target = Combatant_s0b40(object);
        V_s0b40 p(target->GetAimPoint(GetTool()->mTargetPart));
        end = p - mTargetPosition;
        mBeamDirection = p - start;
        V_s0b40 aim(end);
        {
            const V_s0b40& d = mBeamDirection;
            len = d.Length();
        }
        if (len == 0.0f)
            return false;
        {
            V_s0b40& d = mBeamDirection;
            d = d * (1.0f / len);
        }

        bool bBeamDone = false;
        if (((ToolN_s0b40*)ToolRef())->IsHitScan()) {
            if (GetMaxLength() >= len) {
                hitType = 0;
                mpTargetedCombatant = CombatantCast_s0b40(&GetTool()->mpTarget);
                V_s0b40 farPoint = start + mBeamDirection * mMaxBeamLength;
                if (!((cCollisionMgr_s0b40*)::SP::GameViewManager())->LineHits(((const Ptr_s0b40&)mpTool->mpTarget), start, farPoint, &mHitPosition))
                    mHitPosition = start + mBeamDirection * len;
            } else {
                hitType = 3;
                mHitPosition = start + mBeamDirection * mMaxBeamLength;
            }
        } else {
            hitType = LineTest_s0b40(start, mBeamDirection, mMaxBeamLength, mpTargetedCombatant, mHitPosition, GetSource(), 4);
            if (hitType == 1) {
                Full()->ClearTargetedCombatant();
                BuildR_s0b40(start, mHitPosition, mPath);
                bBeamDone = true;
            }
        }

        if (!bBeamDone) {
            cSPGameDataUFO_s0b40* ufo = UFOCast_s0b40(&mpTool->mpTarget);
            if (ufo && ufo->field_714 == 0 && ufo->mCombatant.IsStealthed())
                end = aim - mBeamDirection * 10.0f;

            if (hitType != 0 && GetTool()->mpTarget && len < mMaxBeamLength) {
                mpTargetedCombatant = CombatantCast_s0b40(&GetTool()->mpTarget);
                hitType = 0;
                if ((start - mHitPosition).Length() > len)
                    mHitPosition = start + mBeamDirection * len;
            }

            if (Prefs_s0b40(GetTool()) == 2) {
                Path_s0b40& path = mPath;
                BuildR_s0b40(start, mHitPosition, path);
            } else {
                FindR_s0b40(GetOwner(), DataR_s0b40(mpTargetedCombatant), mPath, end,
                             PathPrefsForTool(GetTool()), 0.0f);
            }
            (V_cc0b40_R&)mHitPosition = mPath.back();
        }
    } else {
        {
            V_cc0b40_R d = (end - start).Normalized();
            (V_cc0b40_R&)mBeamDirection = d;
        }
        mpTargetedCombatant.Clear();
        float dist = (end - start).Length();
        dist = mMaxBeamLength < dist ? mMaxBeamLength : dist;

        if (mbPassesThroughToTerrain) {
            hitType = AimLine_s0b40(start, mBeamDirection, dist, &mHitPosition);
            Pick_s0b40(&mHitPosition, mDamageRadius, &mpTargetedCombatant, GetSource());
            if (mpTargetedCombatant)
                hitType = 0;
        } else {
            SetHit(end);
            Pick_s0b40(&mHitPosition, mDamageRadius, &mpTargetedCombatant, GetSource());
            if (mpTargetedCombatant)
                hitType = 0;
            else
                hitType = 3;
        }
        if (hitType == 3)
            hitType = AimLine_s0b40(start, mBeamDirection, dist + 1.0f, &mHitPosition);
        BuildR_s0b40(start, mHitPosition, mPath);
    }

    switch (hitType) {
    case 1: {
        mbHittingGround = true;
        V_cc0b40_R end = ((cNormalsI_s0b40*)((cPlanetModel_s0b40*)::SP::PlanetModel()))->GetNormal(mHitPosition);
        V_cc0b40_R ortho = OrthogonalVector_s0b40(end);
        mGroundHitOrientation = QuaternionFromFacingAndUp_s0b40(ortho, end);
        break;
    }
    case 2:
        mbHittingWater = true;
        mGroundHitOrientation = QuaternionFromFacingAndUp_s0b40(OrthogonalVector_s0b40(mHitPosition), mHitPosition);
        break;
    }

    if (mbHittingWater || mbHittingGround || mpTargetedCombatant.mpObject) {
        mAccumulatedTime = mAccumulatedTime + (now - mLastUpdate);
        if (mMsPerDamagePoint != 0) {
            uint64_t points = mAccumulatedTime / mMsPerDamagePoint;
            const uint64_t& ms = mMsPerDamagePoint;
            mAccumulatedTime -= points * ms;
            if (points != 0) {
                float damage = (float)points;
                IObj_s00cc_0700* owner = CastR_s0b40(mpTool->mpOwner);
                int politicalID;
                if (owner) {
                    politicalID = owner->GetPoliticalID();
                    if (owner->IsDestroyed())
                        politicalID = -1;
                } else {
                    politicalID = -1;
                }
                IObj_s00cc_0700* target = CastC_s0b40(mpTargetedCombatant.mpObject);
                FUN_00cba560(&mHitPosition, mDamageRadius, damage, damage, 1,
                                        politicalID, owner, target, GetTool()->DamageFlag());
            }
        }

        if (field_154 && mpTool && GetTool()->IsReady()) {
            IToolStrategy_s00cc_0700* s = GetTool()->GetStrategy();
            if (s)
                s->OnHit(GetTool(), (Vector3_s00cc_0700*)&mHitPosition, hitType, 0);
            field_154 = false;
        }
    }

    mLastUpdate = now;
    return true;
}
// types for 0x00cc0700
struct V_cc0700;
static inline V_cc0700 operator*(const V_cc0700& a, float s);
struct V_cc0700 {
    float x, y, z;
    V_cc0700() {}
    V_cc0700(float a, float b, float c) : x(a), y(b), z(c) {}
    V_cc0700 operator-(const V_cc0700& b) const { return V_cc0700(x - b.x, y - b.y, z - b.z); }
    float Dot(const V_cc0700& b) const { return x * b.x + y * b.y + z * b.z; }
    inline V_cc0700 Normalized() const;
};
static inline V_cc0700 operator*(const V_cc0700& a, float s) { return V_cc0700(a.x * s, a.y * s, a.z * s); }
inline V_cc0700 V_cc0700::Normalized() const { return *this * (1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f)); }
struct Spatial_cc0700 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const V_cc0700& GetPosition();   // 0x2c
};
void __cdecl FUN_00cd7d10();
struct Tool_cc0700 { void FirePeaceBomb(V_cc0700 pos, V_cc0700 dir); };
// @ 0x00cc0700
void Tool_cc0700::FirePeaceBomb(V_cc0700 pos, V_cc0700 dir)
{
    cGameNounManager_s00cc_0700* pMgr = NounManager_s00cc_0700();
    cGameDataList* pList = pMgr->GetGameDataVector((void*)FUN_00cd7d10, (void*)&::Ns00ae6240::VecTB_clear_cb, (void*)&::Ns00ae6240::CollectSubsystemB, (void*)&::CheckId, (const void*)0x013f94d4);
    cSimPtrVector& vec = pList->mVec;
    int count = (int)(vec.mpEnd - vec.mpBegin);
    for (int i = 0; i < count; ++i) {
        ISim* sim = vec.mpBegin[i];
        if (sim->GetOwner()->GetEmpireID() == ::SP::GetPlayerEmpireID())
            continue;
        if (sim->TimedExpired())
            continue;
        V_cc0700 delta = (((Spatial_cc0700*)sim->GetSpatial())->GetPosition() - pos).Normalized();
        if (dir.Dot(delta) > 0.0f) {
            cSimGameData* pData = sim->GetGameData((const void*)0x00b033b403);
            if (pData == 0 || pData->mSpeciesKind != 3)
                sim->TimedAdd(120000);
        }
    }
}

struct cToolData_s0104_bda0 { float GetSpread(); };
// types for 0x00cc0870
namespace N_cc0870 {
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3 operator-(const V3& b) const { return V3(x - b.x, y - b.y, z - b.z); }
};
struct cLocomotion {
    virtual void AddRef();   // 0x00
    virtual void Release();   // 0x04
};
struct cSpatialObject {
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
    virtual V3 GetAimPoint(int part);   // 0x28
    virtual const V3& GetPosition();   // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void SetPosition(const V3& position);   // 0x38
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
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void* Cast(uint32_t id);   // 0xb8
    virtual void AddRef();   // 0xbc
    virtual void Release();   // 0xc0
    virtual void Advance(float deltaTime, int flags);   // 0xc4
    void SetLocomotion(cLocomotion* pLocomotion) { SpCast<LocoPart_s00c4_21b0>(this)->SetLocomotion(SpCast<RefObj3>(pLocomotion)); }   // 0x00c421b0 SetLocomotion
};
struct cAimTarget {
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
    virtual V3 GetAimPoint(int part);   // 0x28
};
template <class T> struct cRef {
    T* mpObject;
    cRef() : mpObject(0) {}
    cRef(T* p) : mpObject(p) { if (p) p->AddRef(); }
    cRef(const cRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~cRef() { if (mpObject) mpObject->Release(); }
    cRef& operator=(T* p) { if (p != mpObject) { T* pOld = mpObject; if (p) p->AddRef(); mpObject = p; if (pOld) pOld->Release(); } return *this; }
    T* get() const { return mpObject; }
};
struct cPath {
    V3* mpBegin; V3* mpEnd; V3* mpCapacity;
    uint32_t mAllocator[2];
    cPath() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cPath() { if (mpBegin && ((uint32_t*)mpBegin)[-1]) operator delete[](mpBegin); }
    V3& front() { return *mpBegin; }
    V3& back() { return *(mpEnd - 1); }
};
struct cTool {
    uint32_t mPad000[0x114 / 4];
    cRef<cSpatialObject> mpOwner;   // 0x114
    uint32_t mPad118;
    int mTargetPart;   // 0x11c
    int GetTargetPart() const { return mTargetPart; }
    float GetSpread() { return SpCast<cToolData_s0104_bda0>(this)->GetSpread(); }   // 0x0104bda0 GetSpread
    int FUN_0104bd90();   // 0x0104bd90 GetProjectileMotion
};
struct cTimer { uint32_t mData[8]; __forceinline void Restart() { ((::SP::cSPTimer*)this)->Restart(); } };   // 0x00bc3130 Restart
static inline void Set(V3& out, const V3& a) { out.x = a.x; out.y = a.y; out.z = a.z; }
int __cdecl FUN_00cb36e0(cTool* pTool);   // 0x00cb36e0
__declspec(noalias) void __cdecl FUN_00cbf120(cSpatialObject* pOwner, cSpatialObject* pTarget, cPath& path, V3 aim, int preferences, float spread);   // 0x00cbf120
struct cPathFollowingLocomotion : cLocomotion { uint32_t mPad004[0x4c / 4]; __declspec(noalias) cPathFollowingLocomotion(int path, int motion); };   // 0x00cbaf00; only reads the path: as an int, so the caller keeps path.mpBegin in a register across the call
struct cToolProjectile {
    uint32_t mPad000[0x34 / 4];
    cSpatialObject mLocomotive;   // 0x034
    uint32_t mPad038[(0x224 - 0x38) / 4];
    int mProjectileState;   // 0x224
    uint32_t mPad228[(0x518 - 0x228) / 4];
    cTool* mpTool;   // 0x518
    cRef<cLocomotion> mpLocomotion;   // 0x51c
    V3 mLastPosition;   // 0x520
    uint32_t mPad52c[(0x544 - 0x52c) / 4];
    int mBombPhase;   // 0x544
    cTimer mPhaseTimer;   // 0x548
    uint32_t mPad568[(0x58c - 0x568) / 4];
    V3 mPathEndPoint;   // 0x58c
    int mTargetPart;   // 0x598
    V3 mStartPosition;   // 0x59c
    uint32_t mPad5a8[(0x5d8 - 0x5a8) / 4];
    cRef<cSpatialObject> mpTarget;   // 0x5d8
    cTool* GetTool() const { return mpTool; }
    void SetupPathFollowing(float deltaTime, cSpatialObject* pTarget, const V3& position);
};
}
// @ 0x00cc0870
void N_cc0870::cToolProjectile::SetupPathFollowing(float deltaTime, cSpatialObject* pTarget, const V3& position)
{
    mProjectileState = 5;
    V3 aim;
    if (pTarget) {
        mTargetPart = mpTool->GetTargetPart();
        mpTarget = pTarget;
        cAimTarget* pAim = (cAimTarget*)pTarget->Cast(0x13f94d4);
        Set(aim, pAim->GetAimPoint(mTargetPart) - pTarget->GetPosition());
    } else {
        mStartPosition = position;
        aim = position;
    }
    cPath path;
    cSpatialObject* pOwner = (GetTool()->mpOwner.get() ? GetTool()->mpOwner : cRef<cSpatialObject>(&mLocomotive)).get();
    cTool* pTool = mpTool;
    FUN_00cbf120(pOwner, pTarget, path, aim, N_cc0870::FUN_00cb36e0(pTool), pTool->GetSpread());
    mLocomotive.SetPosition(path.front());
    mpLocomotion = new ("Simulator/cPathFollowingLocomotion", 0, 0, 0, 0) cPathFollowingLocomotion((int)&path, mpTool->FUN_0104bd90());
    mLocomotive.SetLocomotion(mpLocomotion.get());
    mPathEndPoint = path.back();
    mLocomotive.Advance(deltaTime, 0);
    mBombPhase = 0;
    mPhaseTimer.Restart();
    mLastPosition = mLocomotive.GetPosition();
}

// types for 0x00cc15b0
struct cRef_15b0 {
    cRefObj* mpObject;
    cRef_15b0& operator=(const cRef_15b0& o) { cRefObj* p = o.mpObject; if (p != mpObject) { cRefObj* old = mpObject; if (p) p->AddRef(); mpObject = p; if (old) old->Release(); } return *this; }
    cRefObj* operator->() const { return mpObject; }
};
struct cTag_15b0 { cTag_15b0() {} };
struct cIter_15b0 { cRef_15b0* p; explicit cIter_15b0(cRef_15b0* a) : p(a) {} cRef_15b0* base() const { return p; } };
__declspec(noalias) cIter_15b0 __cdecl FUN_00829110(cIter_15b0 first, cIter_15b0 last, cIter_15b0 dest, cTag_15b0 tag);   // 0x00829110
struct cAlloc_15b0 { const char* mpName; uint32_t mFlags; };
struct cMemberVec_15b0 {
    cRef_15b0* mpBegin; cRef_15b0* mpEnd; cRef_15b0* mpCapacity; cAlloc_15b0 mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    cRef_15b0& operator[](uint32_t n) { return mpBegin[n]; }
    cRef_15b0& back() { return *(mpEnd - 1); }
};
static inline cRef_15b0* Copy_15b0(cRef_15b0* first, cRef_15b0* last, cRef_15b0* dest) { const cIter_15b0 i(FUN_00829110(cIter_15b0(first), cIter_15b0(last), cIter_15b0(dest), cTag_15b0())); return i.base(); }
struct cListBase_15b0 : cMemberVec_15b0 { __declspec(noalias) cListBase_15b0(uint32_t n, const cAlloc_15b0& a); /* 0x00b93c60 */ __declspec(noalias) ~cListBase_15b0(); /* 0x00ae6970 */ };
struct cList_15b0 : cListBase_15b0 {
    __forceinline cList_15b0(const cMemberVec_15b0& x) : cListBase_15b0(x.size(), x.mAllocator) { mpEnd = Copy_15b0(x.mpBegin, x.mpEnd, mpBegin); }
    __declspec(noalias) void FUN_00babb70(cRef_15b0* pos, uint32_t n, cRefObj* const& v);   // 0x00babb70
    __declspec(noalias) void FUN_00e25bd0(cRef_15b0* first, cRef_15b0* last);              // 0x00e25bd0
    void resize(uint32_t n) { if (n > size()) FUN_00babb70(mpEnd, n - size(), 0); else FUN_00e25bd0(mpBegin + n, mpEnd); }
};
struct cFixed_15b0 : cMemberVec_15b0 {
    uint32_t mPad14; uint32_t mBuffer[32];
    cFixed_15b0() { *(void**)&mAllocator.mFlags = mBuffer; mpBegin = mpEnd = (cRef_15b0*)mBuffer; mpCapacity = mpBegin + 32; }
    ~cFixed_15b0();                                                    // 0x008e2b20
    void FUN_00cbc200(cRef_15b0* pos, uint32_t n, cRefObj* const& v);   // 0x00cbc200
    void FUN_00e25bd0(cRef_15b0* first, cRef_15b0* last);              // 0x00e25bd0
    void resize(uint32_t n) { if (n > size()) FUN_00cbc200(mpEnd, n - size(), 0); else FUN_00e25bd0(mpBegin + n, mpEnd); }
};
struct cTribe_15b0 { void FUN_00be5700(cFixed_15b0* out); cMemberVec_15b0* FUN_00c8e810(); cCityObj* FUN_00bd9b40(); };
static inline cCombatant_s00cc_15b0* ToCombatant_15b0(cCityObj* p) { return p ? &p->mCombatant : 0; }
// @ 0x00cc15b0
cCombatant_s00cc_15b0* __cdecl GetBestCityTarget(cTribe* tribe, cCombatant_s00cc_15b0* combatant)
{
    if (combatant != 0 && combatant->GetState() != 2) {
        cAttachment* a = (cAttachment*)combatant->LookupAttachment((const void*)0x0436f315);
        if (a != 0 && a->GetTribeField() == tribe)
            return combatant;
        cAttachment* b = (cAttachment*)combatant->LookupAttachment((const void*)0x0e9cb8ba);
        if (b != 0 && b->GetTribe() == tribe)
            return combatant;
    }
    cFixed_15b0 candidates;
    ((cTribe_15b0*)tribe)->FUN_00be5700(&candidates);
    while (!candidates.empty()) {
        uint32_t index = SP::sMathRandom.RandomUint32Uniform(candidates.size());
        cGroundObj* obj = (cGroundObj*)candidates[index].mpObject;
        cCombatant_s00cc_15b0* cand = obj ? &obj->mCombatant : 0;
        if (cand->GetState() == 0)
            return cand;
        candidates[index] = candidates.back();
        candidates.resize(candidates.size() - 1);
    }
    cList_15b0 list(*((cTribe_15b0*)tribe)->FUN_00c8e810());
    while (!list.empty()) {
        uint32_t count = list.size();
        uint32_t index = SP::sMathRandom.RandomUint32Uniform(count);
        cCityObj* obj = (cCityObj*)list[index].mpObject;
        if (obj->GetTag() != 0x1007ae63 && obj->mCombatant.GetState() == 0)
            return ToCombatant_15b0(obj);
        list[index] = list.back();
        list.resize(list.size() - 1);
    }
    cCityObj* hall = ((cTribe_15b0*)tribe)->FUN_00bd9b40();
    return ToCombatant_15b0(hall);
}

// types for 0x00cc1890
static inline cSPVector3_s00cc_15b0 Subtract_cc1890(const Vector3_s00cc_15b0& a, const Vector3_s00cc_15b0& b) { return cSPVector3_s00cc_15b0(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3_s00cc_15b0 Normalized_cc1890(const cSPVector3_s00cc_15b0& a) { float r = a.x * a.x; r += a.z * a.z; r += a.y * a.y; return a * (1.0f / (float)sqrt(r + 1e-8f)); }
static inline float Dot_cc1890(const Vector3_s00cc_15b0& a, const Vector3_s00cc_15b0& b) { float r = a.x * b.x; r += a.z * b.z; r += a.y * b.y; return r; }
static inline float DotOrdered_cc1890(const Vector3_s00cc_15b0& a, const Vector3_s00cc_15b0& b) { float r = a.x * b.x; r += a.y * b.y; r += a.z * b.z; return r; }
struct cRef_cc1890 { cCityObj* mpObject; ~cRef_cc1890() { if (mpObject) mpObject->Release(); } };
struct cTag_cc1890 { cTag_cc1890() {} };
struct cIter_cc1890 { cRef_cc1890* p; explicit cIter_cc1890(cRef_cc1890* a) : p(a) {} cRef_cc1890* base() const { return p; } };
__declspec(noalias) cIter_cc1890 __cdecl FUN_00829110(cIter_cc1890 first, cIter_cc1890 last, cIter_cc1890 dest, cTag_cc1890 tag);   // 0x00829110
struct cAlloc_cc1890 { const char* mpName; uint32_t mFlags; };
struct cVec_cc1890 {
    cRef_cc1890* mpBegin; cRef_cc1890* mpEnd; cRef_cc1890* mpCapacity; cAlloc_cc1890 mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
    cRef_cc1890& operator[](int n) { return mpBegin[n]; }
    cVec_cc1890() {}
    cVec_cc1890(cRef_cc1890* p, uint32_t n, const cAlloc_cc1890& a) : mpBegin(p), mpEnd(p), mpCapacity(p + n), mAllocator(a) {}
};
struct cHeap_cc1890 : cVec_cc1890 { cHeap_cc1890() {} cHeap_cc1890(cRef_cc1890* p, uint32_t n, const cAlloc_cc1890& a) : cVec_cc1890(p, n, a) {} ~cHeap_cc1890() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); } };
struct cBaseA_cc1890 : cHeap_cc1890 { __declspec(noalias) cBaseA_cc1890(uint32_t n, const cAlloc_cc1890& a); };   // 0x00b93c60
struct cBaseB_cc1890 : cHeap_cc1890 {
    static cRef_cc1890* DoAllocate(uint32_t n)
    {
        if (n)
            return (cRef_cc1890*)operator new[](n * 4, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        return 0;
    }
    cBaseB_cc1890(uint32_t n, const cAlloc_cc1890& a) : cHeap_cc1890(DoAllocate(n), n, a) {}
};
static inline void Destruct_cc1890(cRef_cc1890* first, cRef_cc1890* last) { for (; first < last; ++first) first->~cRef_cc1890(); }
static inline cRef_cc1890* Copy_cc1890(cRef_cc1890* first, cRef_cc1890* last, cRef_cc1890* dest) { const cIter_cc1890 i(FUN_00829110(cIter_cc1890(first), cIter_cc1890(last), cIter_cc1890(dest), cTag_cc1890())); return i.base(); }
template <class B> struct cList_cc1890 : B {
    cList_cc1890(const cVec_cc1890& x) : B((uint32_t)x.size(), x.mAllocator) { this->mpEnd = Copy_cc1890(x.mpBegin, x.mpEnd, this->mpBegin); }
    ~cList_cc1890() { Destruct_cc1890(this->mpBegin, this->mpEnd); }
};
struct cToolRef_cc1890 { cToolExtra* mpObject; };
static inline cToolThing* Cast_cc1890(cToolRef_cc1890& r) { return r.mpObject ? (cToolThing*)r.mpObject->Lookup((const void*)0x013f94d4) : 0; }
// @ 0x00cc1890
void cDefaultToolProjectile_s00cc_15b0::FireGravityWave(cSPVector3_s00cc_15b0 pos, cSPVector3_s00cc_15b0 dir)
{
    cToolThing* thing = Cast_cc1890(*(cToolRef_cc1890*)&mpTool->mp114);
    int id = thing ? thing->GetID() : -1;
    cAvatar* avatar = SpaceGameGet()->GetAvatar();
    cList_cc1890<cBaseA_cc1890> cities(*(const cVec_cc1890*)&NounManager_s00cc_15b0()->GetGameDataVector(FUN_00cd7d10, FUN_00d3d420, FUN_00acdff0, FUN_00b1e500, (const void*)0x018c43e8)->vec);
    int numCities = cities.size();
    for (int i = 0; i < numCities; ++i) {
        cCityObj* city = cities[i].mpObject;
        if (Dot_cc1890(Normalized_cc1890(Subtract_cc1890(*(const Vector3_s00cc_15b0*)&city->mCombatant.GetPosition(), pos)), dir) > 0.0f)
            avatar->FUN_00ffa900(city, id);
    }
    cList_cc1890<cBaseB_cc1890> buildings(*(const cVec_cc1890*)&NounManager_s00cc_15b0()->GetGameDataVector(FUN_00cd7d10, FUN_00d3d420, FUN_00accbb0, FUN_00b1e500, (const void*)0x018c6d19)->vec);
    int numBuildings = buildings.size();
    for (int i = 0; i < numBuildings; ++i) {
        cCityObj* city = buildings[i].mpObject;
        if (DotOrdered_cc1890(Normalized_cc1890(Subtract_cc1890(*(const Vector3_s00cc_15b0*)&city->mCombatant.GetPosition(), pos)), dir) > 0.0f) {
            cCityObj* owner = city->GetOwnerObj();
            float power = owner->m158;
            owner->mCombatant.TriggerWave(power, ::SP::GetPlayerEmpireID(), 0, &gWorldWaterPoint, 0);
        }
    }
}

// types for 0x00cc1c30
static inline void ClearCities_cc1c30(sp_vector_cities& cities) { cities.erase(cities.mpBegin, cities.mpEnd); }
struct cTargetView_cc1c30 { void FUN_00bda120(IVisualEffect* effect); };   // 0x00bda120
struct cNouns_cc1c30 { void* FUN_00ace2c0(); };   // 0x00ace2c0
struct cBody_cc1c30 : cDefaultToolProjectile_s00cc_15b0 {
    IVisualEffect* GetEffect() const { return mpEffect; }
};
extern const float kWeaponPi;   // 0x0157d364
// @ 0x00cc1c30
bool cDefaultToolProjectile_s00cc_15b0::UpdateBombPhase1()
{
    cSPTimer_s00cc_15b0* timer = &mPhaseTimer;
    if (!timer->IsRunning()) {
        timer->Restart();
        cGameNounManager_s00cc_15b0* nm = NounManager_s00cc_15b0();
        mWaveFrontTargetCities =
            nm->GetGameDataVector(FUN_00cd7d10, FUN_00d3d420, FUN_00acdff0, FUN_00b1e500, (const void*)0x018c43e8)->vec;
    }
    float t = (float)timer->GetElapsedTime() * 0.001f;
    if (20.0f > t) {
        IVisualEffect* pEffect = mpEffect;
        _ReadWriteBarrier();
        if (!pEffect) {
            uint32_t effectID = mpTool->GetEffectID();
            cEffectsManager_s00cc_15b0* effects = EffectsManager_s00cc_15b0();
            if (mpEffect) {
                IVisualEffect* e = mpEffect;
                mpEffect = 0;
                e->Release();
            }
            if (effects->CreateVisualEffect(effectID, 0, &mpEffect)) {
                XformMsg xf;
                xf.SetPosition(mLocomotive.GetPosition());
                cSPVector3_s00cc_15b0 up = mLocomotive.GetPosition().Normalized();
                cSPVector3_s00cc_15b0 facing = OrthogonalVector(up).Normalized();
                xf.SetRotation(Matrix3FromFacingAndUp(facing, up));
                mpEffect->SetTransform(xf);
                mpEffect->Start(0);
                if (mDamageType == 0xb) {
                    const Vector3_s00cc_15b0& p = mLocomotive.GetPosition();
                    void* container = ((cNouns_cc1c30*)NounManager_s00cc_15b0())->FUN_00ace2c0();
                    cBombTarget* target = FUN_00ac9310(container, &p, EmptyTag());
                    if (target)
                        ((cTargetView_cc1c30*)target)->FUN_00bda120(((cBody_cc1c30*)this)->GetEffect());
                }
            }
        }
        float wave = (1.0f - (float)cos((double)(t * 0.05f) * kWeaponPi)) * 0.5f;
        cSPVector3_s00cc_15b0 down = -mLocomotive.GetPosition().NormalizedSafe();
        float depth = PlanetModel()->GetRadius() * wave * 2.3f;
        cSPVector3_s00cc_15b0 offset(down.x * depth, down.y * depth, down.z * depth);
        const Vector3_s00cc_15b0& p1 = mLocomotive.GetPosition();
        cSPVector3_s00cc_15b0 pos(p1.x + offset.x, p1.y + offset.y, p1.z + offset.z);
        cSPVector3_s00cc_15b0 dir = -down;
        const ResourceKey* key = mpTool->GetToolKey();
        if (*key == kGravitationWaveTool) {
            FireGravityWave(pos, dir);
            return true;
        }
        if (*key == kPeaceBombTool) {
            FirePeaceBomb(pos, dir);
            return true;
        }
        if (*key == kCashInfusionTool) {
            FireCashInfusion(pos, dir);
            return true;
        }
        if (IsToolKey(key, &kPlanetConversionTool)) {
            FirePlanetConversion(pos, dir);
            return true;
        }
    } else {
        if (mpEffect) {
            mpEffect->Stop(0);
            IVisualEffect* e = mpEffect;
            mpEffect = 0;
            if (e)
                e->Release();
        }
        mBombPhase = 2;
        ClearCities_cc1c30(mWaveFrontTargetCities);
    }
    return true;
}

// types for 0x00cc22c0
inline void EA::Swarm::cTransform::SetScale(float s)
{
    mScale = s;
    ++mModificationCount;
}
struct cProjectileQuery_s0104_bef0 { int FUN_0104bef0(); };
struct cProjectileQuery_s0104_bf20 { int FUN_0104bf20(); };
struct cProjectileQuery_s0104_bf30 { int FUN_0104bf30(); };
namespace F_cc22c0 {
struct Q_cc22c0 { float x, y, z, w; };
typedef rw::math::fpu::Matrix33Template<float, 0> MR_cc22c0;
typedef EA::Swarm::cTransform Xform_cc22c0;
struct cEffect_cc22c0 {
    virtual void AddRef(); virtual void Release(); virtual void Start(int); virtual void Stop(int); virtual void v04(); virtual void v05();
    virtual void SetTransform(const Xform_cc22c0& xf); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void SetParam(int id, const cSPVector3* v, int n);   // 0x40
};
struct cHitAttachment_cc22c0 { cEffect_cc22c0* FUN_00bfcc80(uint32_t id); };   // 0x00bfcc80
struct cHitObject_cc22c0 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void* Cast(uint32_t id); };       // 0x0c
struct cCreature_cc22c0 { uint32_t mPad[0x714 / 4]; int m714; };
struct cToolAttr_cc22c0 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual float GetScale(); };              // 0x34
struct cTool_cc22c0 {
    uint32_t mPad[0x114 / 4]; cToolAttr_cc22c0* mpAttr;
    uint32_t FUN_0104bef0() { return SpCast<cProjectileQuery_s0104_bef0>(this)->FUN_0104bef0(); } uint32_t GetMuzzleEffectID() { return SpCast<SP::cSPSpaceToolData>(this)->GetMuzzleEffectID(); } uint32_t FUN_0104bf20() { return SpCast<cProjectileQuery_s0104_bf20>(this)->FUN_0104bf20(); } uint32_t FUN_0104bf30() { return SpCast<cProjectileQuery_s0104_bf30>(this)->FUN_0104bf30(); } uint32_t FUN_0104c100() { return SpCast<cGameModeState_s0104_c100>(this)->Get178(); } bool FUN_0104cd00();
};
struct cEffectRef_cc22c0 {
    cEffect_cc22c0* mpObject;
    cEffect_cc22c0* operator->() const { return mpObject; }
    operator cEffect_cc22c0*() const { return mpObject; }
    cEffectRef_cc22c0& operator=(cEffect_cc22c0* p) { if (p != mpObject) { cEffect_cc22c0* old = mpObject; if (p) p->AddRef(); mpObject = p; if (old) old->Release(); } return *this; }
    void Reset() { cEffect_cc22c0* old = mpObject; mpObject = 0; if (old) old->Release(); }
    cEffect_cc22c0** AsPPTypeParam() { if (mpObject) { cEffect_cc22c0* old = mpObject; mpObject = 0; old->Release(); } return &mpObject; }
};
struct cEffects_cc22c0 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual bool CreateVisualEffect(uint32_t id, int flags, cEffect_cc22c0** out); };   // 0x2c
struct cLoco_cc22c0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual const cSPVector3& GetPosition(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual cSPVector3 GetDirection();                                                  // 0x5c
};
struct cOwner_cc22c0 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual int GetID(); };                        // 0x10
struct cOwned_cc22c0 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual cOwner_cc22c0* GetOwner(); };          // 0x18
struct cPlanet_cc22c0 { Q_cc22c0 FUN_00b7f190(const cSPVector3& p); };                // 0x00b7f190

struct cEmpire_cc22c0 { void FUN_00c32cd0(cSPVector3* out); };
cEmpire_cc22c0* FUN_01021300();
int FUN_01021080();
struct cTerrain_cc22c0 { void FUN_00ac8530(const cSPVector3& p); };

struct cStrategy_cc22c0 { void FUN_00f315a0(const cSPVector3& p, float radius, int own, int id); };
cStrategy_cc22c0* FUN_00c03260();

struct cProjectile_cc22c0 {
    uint32_t mPad000[0x34 / 4];
    cLoco_cc22c0 mLoco;                                 // 0x34
    uint32_t mPad038[(0x504 - 0x38) / 4];
    cOwned_cc22c0 mOwned;                               // 0x504
    uint32_t mPad508[(0x518 - 0x508) / 4];
    cTool_cc22c0* mpTool;                               // 0x518
    uint32_t mPad51c[(0x534 - 0x51c) / 4];
    float mExplosionRadius;                             // 0x534
    int mDamageType;                                    // 0x538
    uint32_t mPad53c[(0x5a8 - 0x53c) / 4];
    MR_cc22c0 mRotation;                                // 0x5a8
    cEffectRef_cc22c0 mEffect;                          // 0x5cc
    void Explode(int kind, cHitObject_cc22c0* pHit);
};
// @ 0x00cc22c0
void cProjectile_cc22c0::Explode(int kind, cHitObject_cc22c0* pHit)
{
    ::SP::GameViewManager();
    uint32_t effectID;
    switch (kind) {
    case 0: {
        cCreature_cc22c0* creature = pHit ? (cCreature_cc22c0*)pHit->Cast(0xb033b403) : 0;
        if (creature && creature->m714 == 0 && mpTool->FUN_0104bef0() != 0)
            effectID = mpTool->FUN_0104bef0();
        else
            effectID = mpTool->FUN_0104bf30();
        break;
    }
    case 1:
        effectID = mpTool->GetMuzzleEffectID();
        break;
    case 2:
        effectID = mpTool->FUN_0104bf20();
        break;
    default:
        effectID = mpTool->GetMuzzleEffectID();
        break;
    }
    bool bWater = false;
    bool bBeam = false;
    if (mpTool) {
        if (mpTool->FUN_0104c100() == 0xeb54070)
            bBeam = true;
        else
            bWater = mpTool->FUN_0104cd00();
    }
    mEffect.Reset();
    cHitAttachment_cc22c0* attachment = pHit ? (cHitAttachment_cc22c0*)pHit->Cast(0x013f94d4) : 0;
    if (kind == 0 && attachment)
        mEffect = attachment->FUN_00bfcc80(effectID);
    else
        ((cEffects_cc22c0*)::SP::EffectsManager())->CreateVisualEffect(effectID, 0, mEffect.AsPPTypeParam());
    if (mEffect) {
        Xform_cc22c0 xf;
        xf.SetTranslation(*(const rw::math::fpu::Vector3Template<float, 0>*)&mLoco.GetPosition());
        if (bWater)
            { MR_cc22c0 r; xf.SetRotation(*(const MR_cc22c0*)&::SP::QuaternionToMatrix(*(::rw::math::fpu::Matrix33Template<float, 0>*)&r, *(const ::rw::math::fpu::QuaternionTemplate<float, 0>*)&((cPlanet_cc22c0*)::SP::PlanetModel())->FUN_00b7f190(mLoco.GetPosition()))); }
        else if (bBeam)
            xf.SetRotation(mRotation);
        else
            { MR_cc22c0 r; xf.SetRotation(*(const MR_cc22c0*)::SP::Matrix3FromFacingAndUp((::rw::math::fpu::Matrix33Template<float, 0>*)&r, *(const ::rw::math::fpu::Vector3Template<float, 0>*)&mLoco.GetDirection(), *(const ::rw::math::fpu::Vector3Template<float, 0>*)&mLoco.GetPosition())); }
        if (FUN_01021080())
            xf.SetScale(mpTool->mpAttr->GetScale());
        if (mpTool->FUN_0104c100() == 0xec439b3f) {
            cSPVector3 color;
            FUN_01021300()->FUN_00c32cd0(&color);
            mEffect->SetParam(5, &color, 1);
        }
        mEffect->SetTransform(xf);
        mEffect->Start(0);
        if (mDamageType == 0xb) {
            GameDataVector* data = NounManager_s00cc_15b0()->GetGameDataVector(FUN_00cd7d10, FUN_00d3d420, FUN_00acdff0, FUN_00b1e500, (const void*)0x018c43e8);
            const Vector3_s00cc_15b0& position = (const Vector3_s00cc_15b0&)mLoco.GetPosition();
            cBombTarget* target = FUN_00ac9310(&data->vec, &position, EmptyTag());
            if (target)
                target->FUN_00bda120((IVisualEffect*)mEffect.mpObject);
        }
    }
    if (mDamageType == 0xe || mDamageType == 0xf || mDamageType == 0xa)
        ((cTerrain_cc22c0*)::SP::CastingManager())->FUN_00ac8530(mLoco.GetPosition());
    if (::SP::GetCurrentGameMode() == 0x1654c10) {
        if (mOwned.GetOwner())
            FUN_00c03260()->FUN_00f315a0(mLoco.GetPosition(), mExplosionRadius, 0, mOwned.GetOwner()->GetID());
        else
            FUN_00c03260()->FUN_00f315a0(mLoco.GetPosition(), mExplosionRadius, 1, -1);
    }
}
}  // namespace F_cc22c0

// Local stand-ins for the retail creature query (slice s00cc22c0).
void __cdecl FUN_00ad48b0();                  // 0x00ad48b0 ReadObject (noun filter callback)
namespace SP { extern int gGameDataTag; }     // 0x018ebadc creature noun-query tag
struct Flags_s00cc_22c0 {
    int Test(int nFlag, int nMode);           // 0x00bc96a0
};
struct State_s00cc_22c0 {
    int mnData00[2];
    Flags_s00cc_22c0 mFlags;                  // +0x08
};
struct SpatialObject_s00cc_22c0 {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0;
    virtual void v24() = 0; virtual void v28() = 0;
    virtual const Vec3_s00cc_22c0& GetPosition() = 0;   // slot 0x2c
};
struct Creature_s00cc_22c0 {
    char mPad000[0x34];
    char mSpatial[0x694];                     // +0x34
    State_s00cc_22c0* mpState;                // +0x6c8
    char mPad6cc[0x48];
    int mnStage;                              // +0x714
    SpatialObject_s00cc_22c0& Spatial() { return *(SpatialObject_s00cc_22c0*)mSpatial; }
    bool IsHidden(int nMode);                 // 0x00c38990
};
struct CreatureVector_s00cc_22c0 {
    Creature_s00cc_22c0** mpBegin;
    Creature_s00cc_22c0** mpEnd;
    Creature_s00cc_22c0** mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Creature_s00cc_22c0* const& operator[](unsigned n) const { return mpBegin[n]; }
};
struct CreatureData_s00cc_22c0 {
    int mnData00;
    CreatureVector_s00cc_22c0 mCreatures;     // +0x04
};
struct GameData_s00cc_22c0 {
    CreatureData_s00cc_22c0* GetData(void (*pCreate)(), void (*pDestroy)(),
                                     void (*pRead)(), void (*pWrite)(), int* pType);  // 0x00b21340
};
static inline CreatureData_s00cc_22c0* GetCreatures_s00cc_22c0()
{
    GameData_s00cc_22c0* const pData = (GameData_s00cc_22c0*)NounManager_s00cc_15b0();
    return pData->GetData(FUN_00cd7d10, FUN_00d3d420, FUN_00ad48b0, FUN_00b1e500,
                          &SP::gGameDataTag);
}
static inline float SquaredDistance_s00cc_22c0(const Vec3_s00cc_22c0& a, const Vec3_s00cc_22c0& b)
{
    const float dx = a.mX - b.mX;
    const float dy = a.mY - b.mY;
    const float dz = a.mZ - b.mZ;
    return dx * dx + dy * dy + dz * dz;
}

// @ 0x00cc26a0
int FindNearestCreature(float fX, float fY, float fZ, bool bGround, bool bAir)
{
    const CreatureVector_s00cc_22c0& creatures = GetCreatures_s00cc_22c0()->mCreatures;
    const Vec3_s00cc_22c0 vPosition = { fX, fY, fZ };
    Creature_s00cc_22c0* pBest = 0;
    float fBest = 0.0f;
    const int n = (int)creatures.size();
    for (int i = 0; i < n; ++i) {
        Creature_s00cc_22c0* const pCreature = creatures[i];
        const int nStage = pCreature->mnStage;
        Creature_s00cc_22c0* pFound = 0;
        if (pCreature->IsHidden(1))
            continue;
        if (pCreature->mpState && pCreature->mpState->mFlags.Test(8, 0))
            continue;
        if (bAir && (nStage == 2 || nStage == 4 || nStage == 5))
            pFound = pCreature;
        if (bGround && (nStage == 0 || nStage == 3))
            pFound = pCreature;
        if (pFound) {
            const float f = SquaredDistance_s00cc_22c0(vPosition, pFound->Spatial().GetPosition());
            if (pBest == 0 || f < fBest) {
                pBest = pFound;
                fBest = f;
            }
        }
    }
    return (int)pBest;
}

// @ 0x00cc27f0
uint8_t cSpatialObjectView::UpdateState()
{
    void* pObject = mpObject;
    if (pObject == nullptr)
        return 0;

    switch (mViewState) {
    case 0:
        ((N_cbb840::cToolProjectile*)((uint8_t*)this - 0x504))->UpdateFlight();
        break;
    case 1: {
        const ResourceKey* pKey = ((cSpaceToolData_s00cc_15b0*)pObject)->GetToolKey();
        if (*pKey == kGravitationWaveTool || IsToolKey(pKey, &kPeaceBombTool) ||
            IsToolKey(pKey, &kCashInfusionTool) || IsToolKey(pKey, &kPlanetConversionTool))
            ((cDefaultToolProjectile_s00cc_15b0*)((uint8_t*)this - 0x504))->UpdateBombPhase1();
        else
            ((N_cbbdc0::cDefaultAoEArea*)((uint8_t*)this - 0x504))->Update();
        break;
    }
    case 2:
        return ((Simulator::cGameData_s00cb_b020*)((uint8_t*)this - 0x504))->CheckSpaceToolTarget();
    }
    return 1;
}

// ---- items of slice s01359ed0 begin (byte-exact serialiser attribute tables) ----
namespace eastl { struct string8_s01359ed0; }
typedef eastl::string8_s01359ed0 string8_s01359ed0;

// Attribute table callbacks, defined in other files.
namespace eastl { class allocator; template <typename T, typename Allocator> class basic_string; }
namespace SP { class cDataSerializerGeneric; }
struct ISerializer;
bool WriteUint32Value(ISerializer*, const unsigned int*);                // 0x00572840
void* Info_AddOffset(SP::cDataSerializerGeneric*);                        // 0x00692ca0
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);    // 0x00692fb0
extern "C" void ParseInt64_00692fd0(eastl::basic_string<char, eastl::allocator>&, void*);
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);      // 0x00692ff0
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);     // 0x00693090
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);     // 0x006930b0
void ParseVector3(eastl::basic_string<char, eastl::allocator>&, void*);   // 0x006930f0
void ParseVector4(eastl::basic_string<char, eastl::allocator>&, void*);   // 0x00693120
void FormatUInt64(eastl::basic_string<char, eastl::allocator>&, void*);   // 0x00694ec0
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);   // 0x00694ee0
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);    // 0x00694fa0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);    // 0x00694f00
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);    // 0x00694fc0
void FormatVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695010
void FormatVector4(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695040
extern "C" bool FUN_00ac8750(void*, void*);
extern "C" bool FUN_00ac8780(void*, void*);
extern "C" bool FUN_00ac88f0(void*, void*);
extern "C" bool FUN_00aca730(void*, void*);
extern "C" bool FUN_00ae3310_00ae3310();
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
bool ReadInt32(ISerializerReadStream*, void*);                // 0x00572810
bool ReadObjectPtr_017f243b(ISerializerReadStream*, void*);   // 0x00aca060
bool WriteInt32x3(ISerializerWriteStream*, void*);            // 0x00ac88c0
bool ToXmlInt32(void*, const char*, int);                     // 0x0057cde0
bool ToXmlBool(void*, const char*, int);                      // 0x0057ce00
bool ToXmlInt64(void*, const char*, int);                     // 0x00595a70
bool ToXmlObjectPtr(void*, const char*, int);                 // 0x00ac8050
bool ToXmlFloat(void*, const char*, int);                     // 0x00acbb80
bool ToXmlInt32x3(void*, const char*, int);                   // 0x00acbba0
bool ToXmlUint32(void*, const char*, int);                    // 0x00675ca0
}
struct IRefLite; struct ARCObj;
namespace Simulator {
bool ReadInt32x4(ISerializerReadStream*, void*);              // 0x00ae33d0
bool WriteInt32x4(ISerializerWriteStream*, void*);            // 0x00ae3400
bool ReadTimer(ISerializerReadStream*, void*);                // 0x00ae3470
bool WriteTimer(ISerializerWriteStream*, void*);              // 0x00ae3490
bool ReadUint64(ISerializerReadStream*, void*);               // 0x00aff840
bool ReadInt32x3(ISerializerReadStream*, void*);              // 0x00b6e3a0
bool Read_00bceb00_s01357f40(ISerializerReadStream*, void*);  // 0x00bceb00
bool ReadObjectPtr_013f94d4(ISerializerReadStream*, void*);   // 0x00bd0d50
bool WriteObjectId_lookup(ISerializerWriteStream*, void*);    // 0x00bd1780
bool WriteObjectId_direct(ISerializerWriteStream*, void*);    // 0x00bd17b0
bool ToXmlKeyList(void*, const char*, int);                   // 0x00ae5700
bool Valid_00b6f550(unsigned int, IRefLite**);
bool Valid_00b6f860(unsigned int, ARCObj**);
}

namespace Simulator {

class ISerializerReadStream_s01359ed0;
class ISerializerWriteStream_s01359ed0;
struct Attribute_s01359ed0;

typedef bool  (*ReadFunction_t_s01359ed0)(ISerializerReadStream_s01359ed0*, void*);
typedef bool  (*WriteFunction_t_s01359ed0)(ISerializerWriteStream_s01359ed0*, void*);
typedef void  (*ReadTextFunction_t_s01359ed0)(const string8_s01359ed0&, void*);
typedef void  (*WriteTextFunction_t_s01359ed0)(char*, void*);
typedef bool  (*ValidateFunction_t_s01359ed0)();
typedef bool  (*ToXmlFunction_t_s01359ed0)(void*, const char*, int);
typedef void* (*OffsetFunction_t_s01359ed0)(Attribute_s01359ed0*);
typedef void  (*SetDefaultFunction_t_s01359ed0)(Attribute_s01359ed0*);

void* StaticOffset_s01359ed0(Attribute_s01359ed0* pAttr);    // 0x011874d0

struct Attribute_s01359ed0
{
    Attribute_s01359ed0(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t_s01359ed0 pRead, WriteFunction_t_s01359ed0 pWrite,
              ReadTextFunction_t_s01359ed0 pReadText, WriteTextFunction_t_s01359ed0 pWriteText,
              ValidateFunction_t_s01359ed0 pValidate, ToXmlFunction_t_s01359ed0 pToXml,
              SetDefaultFunction_t_s01359ed0 pSetDefault = 0)
    {
        name = pName; id = nID; pCurrentObject = 0; setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t_s01359ed0)&::Info_AddOffset; readFunction = pRead; writeFunction = pWrite;
        readTextFunction = pReadText; writeTextFunction = pWriteText; validateFunction = pValidate;
        toXmlFunction = pToXml; offset = nOffset;
    }
    Attribute_s01359ed0(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t_s01359ed0 pRead, WriteFunction_t_s01359ed0 pWrite,
              ReadTextFunction_t_s01359ed0 pReadText, WriteTextFunction_t_s01359ed0 pWriteText,
              ValidateFunction_t_s01359ed0 pValidate)
    {
        name = pName; id = nID; pCurrentObject = 0; setDefaultFunction = 0;
        offsetFunction = StaticOffset_s01359ed0; readFunction = pRead; writeFunction = pWrite;
        readTextFunction = pReadText; writeTextFunction = pWriteText; validateFunction = pValidate;
        toXmlFunction = 0; offset = (uint32_t)pStatic;
    }
    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;
    /* 10h */ int field_10;
    /* 14h */ int field_14;
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t_s01359ed0 setDefaultFunction;
    /* 20h */ OffsetFunction_t_s01359ed0 offsetFunction;
    /* 24h */ ReadFunction_t_s01359ed0 readFunction;
    /* 28h */ WriteFunction_t_s01359ed0 writeFunction;
    /* 2Ch */ ReadTextFunction_t_s01359ed0 readTextFunction;
    /* 30h */ WriteTextFunction_t_s01359ed0 writeTextFunction;
    /* 34h */ ValidateFunction_t_s01359ed0 validateFunction;
    /* 38h */ ToXmlFunction_t_s01359ed0 toXmlFunction;
};

struct Vector3_s01359ed0;
class cWeapon_s01359ed0;
class cGameData_s01359ed0;
class cSpatialObject_s01359ed0;

template<typename T> bool AlwaysValid();
template<typename T> bool Read4(ISerializerReadStream_s01359ed0* pStream, void* pData);
template<typename T> void ReadTextInt(const string8_s01359ed0& text, void* pData);
template<typename T> void WriteTextInt(char* pBuffer, void* pData);
template<typename T> bool ToXmlIntT(void*, const char*, int);

struct Int_mMaxDamage; struct Int_mMinDamage; struct Int_mBombPhase;
struct Int_mDamageType; struct Int_mTargetDamagePointId; struct Int_mStrikeType;
struct Int_mLastPathPointIndex; struct Int_mLastPointReached; struct Int_mMotionType;
struct PathVector_s01359ed0;







bool Read_00bf3ea0(ISerializerReadStream_s01359ed0*, void*);
bool Read_00c41210(ISerializerReadStream_s01359ed0*, void*);
bool Read_00cbb4c0_s01359ed0(ISerializerReadStream_s01359ed0*, void*);


bool Write_00aff870(ISerializerWriteStream_s01359ed0*, void*);




bool Write_00c40e80(ISerializerWriteStream_s01359ed0*, void*);
bool Write_00cbad90(ISerializerWriteStream_s01359ed0*, void*);

void ReadText_00c2e4e0(const string8_s01359ed0&, void*);



bool Validate_00bf2670(); bool Validate_00c87090();

bool ToXml_00c6c390(void*, const char*, int);
bool ToXml_00cbb590(void*, const char*, int);
bool ToXml_00c41b00(void*, const char*, int);


#define INTX_ATTR_S(T) Read4<T>, (WriteFunction_t_s01359ed0)&::WriteUint32Value, ReadTextInt<T>, WriteTextInt<T>, AlwaysValid<T>, ToXmlIntT<T>
#define INT_ATTR_S(T) Read4<T>, (WriteFunction_t_s01359ed0)&::WriteUint32Value, ReadTextInt<T>, WriteTextInt<T>, AlwaysValid<T>, (ToXmlFunction_t_s01359ed0)&::Simulator::ToXmlInt32
#define FLOAT_ATTR_S Read4<float>, (WriteFunction_t_s01359ed0)&::FUN_00ac88f0, (ReadTextFunction_t_s01359ed0)&::ParseFloat, (WriteTextFunction_t_s01359ed0)&::FormatFloat, AlwaysValid<float>, (ToXmlFunction_t_s01359ed0)&::Simulator::ToXmlFloat
#define VEC3_ATTR_S (ReadFunction_t_s01359ed0)&::Simulator::ReadInt32x3, (WriteFunction_t_s01359ed0)&::Simulator::WriteInt32x3, (ReadTextFunction_t_s01359ed0)&::ParseVector3, (WriteTextFunction_t_s01359ed0)&::FormatVector3, AlwaysValid<Vector3_s01359ed0>, (ToXmlFunction_t_s01359ed0)&::Simulator::ToXmlInt32x3
#define UINT64_ATTR_S (ReadFunction_t_s01359ed0)&::Simulator::ReadUint64, Write_00aff870, (ReadTextFunction_t_s01359ed0)&::ParseInt64_00692fd0, (WriteTextFunction_t_s01359ed0)&::FormatUInt64, AlwaysValid<uint64_t>, (ToXmlFunction_t_s01359ed0)&::Simulator::ToXmlInt64
#define PTR_ATTR_S(T, R, W, V) R, W, ReadText_00c2e4e0, (WriteTextFunction_t_s01359ed0)&::ClearBuffer, V, (ToXmlFunction_t_s01359ed0)&::Simulator::ToXmlObjectPtr
#define PTRX_ATTR_S(R, W, V, X) R, W, ReadText_00c2e4e0, (WriteTextFunction_t_s01359ed0)&::ClearBuffer, V, X
#define PATH_ATTR_S Read_00c41210, Write_00c40e80, ReadText_00c2e4e0, (WriteTextFunction_t_s01359ed0)&::ClearBuffer, AlwaysValid<PathVector_s01359ed0>, ToXml_00c41b00

#define ADD_S(IDX, ...) { Attribute_s01359ed0 a(__VA_ARGS__); *(Attribute_s01359ed0*)&gDefaultToolProjectileSerializerList[IDX] = a; }
#define ADD_TO_S(TABLE, IDX, ...) { Attribute_s01359ed0 a(__VA_ARGS__); *(Attribute_s01359ed0*)&TABLE[IDX] = a; }

// @ 0x0135a630
void InitDefaultToolProjectileAttributes()
{
    ADD_S(0,  "mMaxDamage", 0x03212e08, 0x530, INT_ATTR_S(Int_mMaxDamage))
    ADD_S(1,  "mMinDamage", 0x03212e09, 0x52c, INT_ATTR_S(Int_mMinDamage))
    ADD_S(2,  "mTool", 0x03212e0a, 0x518, PTR_ATTR_S(cWeapon_s01359ed0, (ReadFunction_t_s01359ed0)&::Simulator::Read_00bceb00_s01357f40, (WriteFunction_t_s01359ed0)&::Simulator::WriteObjectId_lookup, Validate_00c87090))
    ADD_S(3,  "mPrevPosition", 0x03212e0b, 0x520, VEC3_ATTR_S)
    ADD_S(4,  "mExplosionPoint", 0x03212e0c, 0x58c, VEC3_ATTR_S)
    ADD_S(5,  "mTargetOffset", 0x03212e0d, 0x508, VEC3_ATTR_S)
    ADD_S(6,  "mExplosionRadius", 0x03212e0e, 0x534, FLOAT_ATTR_S)
    ADD_S(7,  "mCurrentExplosionRadius", 0x03212e0f, 0x540, FLOAT_ATTR_S)
    ADD_S(8,  "mTimeOfLastDamageCheck", 0x03212e10, 0x568, UINT64_ATTR_S)
    ADD_S(9,  "mBombPhase", 0x03212e11, 0x544, INTX_ATTR_S(Int_mBombPhase))
    ADD_S(10, "mDamageType", 0x0679bfa0, 0x538, INTX_ATTR_S(Int_mDamageType))
    ADD_S(11, "mProjectileScale", 0x0679c043, 0x53c, FLOAT_ATTR_S)
    ADD_S(12, "mPhaseTimer", 0x0679c063, 0x548, PTRX_ATTR_S((ReadFunction_t_s01359ed0)&::Simulator::ReadTimer, (WriteFunction_t_s01359ed0)&::Simulator::WriteTimer, (ValidateFunction_t_s01359ed0)&::FUN_00ae3310_00ae3310, (ToXmlFunction_t_s01359ed0)&::Simulator::ToXmlObjectPtr))
    ADD_S(13, "mTargetDamagePointId", 0x0679c095, 0x598, INTX_ATTR_S(Int_mTargetDamagePointId))
    ADD_S(14, "mTargetPoint", 0x0679c0b5, 0x59c, VEC3_ATTR_S)
    ADD_S(15, "mStrikeType", 0x0679c1b3, 0x5d0, INTX_ATTR_S(Int_mStrikeType))
    ADD_S(16, "mTargetStruck", 0x0679c1e6, 0x5d4, PTR_ATTR_S(cGameData_s01359ed0, (ReadFunction_t_s01359ed0)&::Simulator::ReadObjectPtr_017f243b, (WriteFunction_t_s01359ed0)&::FUN_00bca960, (ValidateFunction_t_s01359ed0)&::Simulator::Valid_00b6f550))
    ADD_S(17, "mpTarget", 0x0679c218, 0x5d8, PTR_ATTR_S(cSpatialObject_s01359ed0, (ReadFunction_t_s01359ed0)&::FUN_00bdc650, (WriteFunction_t_s01359ed0)&::FUN_00bdd350, (ValidateFunction_t_s01359ed0)&::Simulator::Valid_00b6f550))
    ADD_S(18, "mWaveFrontTargetCities", 0x0679c258, 0x5dc, PTRX_ATTR_S(Read_00bf3ea0, (WriteFunction_t_s01359ed0)&::FUN_00aca730, (ValidateFunction_t_s01359ed0)&::Simulator::Valid_00b6f860, ToXml_00c6c390))
    ADD_S(19, "mDamagedObjects", 0x0679c2c1, 0x570, PTRX_ATTR_S(Read_00cbb4c0_s01359ed0, Write_00cbad90, Validate_00bf2670, ToXml_00cbb590))
}

// @ 0x01359ed0
void InitToolBaseAttributes()
{
    ADD_TO_S(gArtilleryProjectileSerializerList, 0, "mpOwner", 0x032128d8, 0x524, PTR_ATTR_S(cGameData_s01359ed0, (ReadFunction_t_s01359ed0)&::Simulator::ReadObjectPtr_013f94d4, (WriteFunction_t_s01359ed0)&::Simulator::WriteObjectId_direct, (ValidateFunction_t_s01359ed0)&::FUN_00bcd450))
    ADD_TO_S(gArtilleryProjectileSerializerList, 1, "mLastPosition", 0x032128d9, 0x518, VEC3_ATTR_S)
    ADD_TO_S(gArtilleryProjectileSerializerList, 2, "mMinDamage", 0x032128da, 0x528, INT_ATTR_S(Int_mMinDamage))
    ADD_TO_S(gArtilleryProjectileSerializerList, 3, "mMaxDamage", 0x032128db, 0x52c, INT_ATTR_S(Int_mMaxDamage))
    ADD_TO_S(gArtilleryProjectileSerializerList, 4, "mDamageType", 0x032128dc, 0x530, INT_ATTR_S(Int_mDamageType))
    ADD_TO_S(gArtilleryProjectileSerializerList, 5, "mTool", 0x032128dd, 0x534, PTR_ATTR_S(cWeapon_s01359ed0, (ReadFunction_t_s01359ed0)&::Simulator::Read_00bceb00_s01357f40, (WriteFunction_t_s01359ed0)&::Simulator::WriteObjectId_lookup, Validate_00c87090))
}

}  // namespace Simulator
// ---- items of slice s01359ed0 end

// types for 0x0135ae10
namespace Weapons_35ae10 {
namespace eastl { struct string8; }
typedef eastl::string8 string8;
typedef unsigned int uint32_t;
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
struct Attribute;
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void  (*ReadTextFunction_t)(const string8&, void*);
typedef void  (*WriteTextFunction_t)(char*, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t)&::Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
// The callbacks are outside this slice and are declared by address. A template marks one address shared by the
// instances of several attribute types (folded by the linker).



template<int kType> bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // 0x00b6e3a0


bool Read_00c41210(ISerializerReadStream* pStream, void* pData);   // 0x00c41210
void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0

bool ToXml_00c41b00(void* pData, const char* pName, int depth);   // 0x00c41b00
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0


bool Validate_00c87090();   // 0x00c87090


bool Write_00aff870(ISerializerWriteStream* pStream, void* pData);   // 0x00aff870



bool Write_00c40e80(ISerializerWriteStream* pStream, void* pData);   // 0x00c40e80
template<int kType> bool ToXml_00ac8050(void* pData, const char* pName, int depth);   // 0x00ac8050
template<int kType> bool ToXml_00acbba0(void* pData, const char* pName, int depth);   // 0x00acbba0
template<int kType> bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88c0
template<int kType> void WriteText_00695010(char* pBuffer, void* pData);   // 0x00695010
#define ATTR_BEAM_0 (ReadFunction_t)&::Simulator::ReadObjectPtr_013f94d4, (WriteFunction_t)&::Simulator::WriteObjectId_direct, ReadText_00c2e4e0, (WriteTextFunction_t)&::ClearBuffer, (ValidateFunction_t)&::FUN_00bcd450, ToXml_00ac8050<0>
#define ATTR_BEAM_1 Read_00b6e3a0<1>, Write_00ac88c0<1>, (ReadTextFunction_t)&::ParseVector3, WriteText_00695010<1>, Validate_00b1fbf0<1>, ToXml_00acbba0<1>
#define ATTR_BEAM_1B Read_00b6e3a0<10>, Write_00ac88c0<10>, (ReadTextFunction_t)&::ParseVector3, WriteText_00695010<10>, Validate_00b1fbf0<1>, ToXml_00acbba0<10>
#define ATTR_BEAM_2 (ReadFunction_t)&::FUN_00ac8750, (WriteFunction_t)&::FUN_00ac8780, (ReadTextFunction_t)&::ParseULong, (WriteTextFunction_t)&::FormatBool8, Validate_00b1fbf0<2>, (ToXmlFunction_t)&::Simulator::ToXmlBool
#define ATTR_BEAM_3 (ReadFunction_t)&::Simulator::ReadInt32, (WriteFunction_t)&::FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat, Validate_00b1fbf0<3>, (ToXmlFunction_t)&::Simulator::ToXmlFloat
#define ATTR_BEAM_4 (ReadFunction_t)&::Simulator::ReadUint64, Write_00aff870, (ReadTextFunction_t)&::ParseInt64_00692fd0, (WriteTextFunction_t)&::FormatUInt64, Validate_00b1fbf0<4>, (ToXmlFunction_t)&::Simulator::ToXmlInt64
#define ATTR_BEAM_5 (ReadFunction_t)&::Simulator::ReadTimer, (WriteFunction_t)&::Simulator::WriteTimer, ReadText_00c2e4e0, (WriteTextFunction_t)&::ClearBuffer, (ValidateFunction_t)&::FUN_00ae3310_00ae3310, ToXml_00ac8050<5>
#define ATTR_BEAM_6 (ReadFunction_t)&::Simulator::ReadInt32x4, (WriteFunction_t)&::Simulator::WriteInt32x4, (ReadTextFunction_t)&::ParseVector4, (WriteTextFunction_t)&::FormatVector4, Validate_00b1fbf0<6>, (ToXmlFunction_t)&::Simulator::ToXmlKeyList
#define ATTR_BEAM_7 (ReadFunction_t)&::Simulator::ReadObjectPtr_017f243b, (WriteFunction_t)&::FUN_00bca960, ReadText_00c2e4e0, (WriteTextFunction_t)&::ClearBuffer, (ValidateFunction_t)&::Simulator::Valid_00b6f550, ToXml_00ac8050<7>
#define ATTR_BEAM_8 (ReadFunction_t)&::Simulator::Read_00bceb00_s01357f40, (WriteFunction_t)&::Simulator::WriteObjectId_lookup, ReadText_00c2e4e0, (WriteTextFunction_t)&::ClearBuffer, Validate_00c87090, ToXml_00ac8050<8>
#define ATTR_BEAM_9 Read_00c41210, Write_00c40e80, ReadText_00c2e4e0, (WriteTextFunction_t)&::ClearBuffer, Validate_00b1fbf0<9>, ToXml_00c41b00
#define ADD_BEAM(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&gResourceProjectileSerializerList[IDX] = a; }

// @ 0x0135ae10
void InitBeamProjectileAttributes_0135ae10()
{
    ADD_BEAM(0, "mpSource", 0x03212483, 0x138, ATTR_BEAM_0)
    ADD_BEAM(1, "mTargetPosition", 0x03212484, 0x13c, ATTR_BEAM_1)
    ADD_BEAM(2, "mHitPosition", 0x03212485, 0x148, ATTR_BEAM_1)
    ADD_BEAM(3, "mbStopBeam", 0x03212486, 0x155, ATTR_BEAM_2)
    ADD_BEAM(4, "mMaxBeamLength", 0x03212487, 0x158, ATTR_BEAM_3)
    ADD_BEAM(5, "mBeamDirection", 0x03212488, 0x160, ATTR_BEAM_1)
    ADD_BEAM(6, "mbHittingGround", 0x03212489, 0x16c, ATTR_BEAM_2)
    ADD_BEAM(7, "mbHittingWater", 0x0321248a, 0x16d, ATTR_BEAM_2)
    ADD_BEAM(8, "mDamageRadius", 0x0321248b, 0x170, ATTR_BEAM_3)
    ADD_BEAM(9, "mBeamTurnRate", 0x0321248c, 0x174, ATTR_BEAM_3)
    ADD_BEAM(10, "mOrientsToTerrain", 0x0321248d, 0x16e, ATTR_BEAM_2)
    ADD_BEAM(11, "mbPassesThroughToTerrain", 0x0321248e, 0x16f, ATTR_BEAM_2)
    ADD_BEAM(12, "mMsPerDamagePoint", 0x0321248f, 0x178, ATTR_BEAM_4)
    ADD_BEAM(13, "mLifeTimer", 0x0418f319, 0x1c0, ATTR_BEAM_5)
    ADD_BEAM(14, "mAccumulatedTime", 0x03212490, 0x180, ATTR_BEAM_4)
    ADD_BEAM(15, "mLastUpdate", 0x03212491, 0x188, ATTR_BEAM_4)
    ADD_BEAM(16, "mNextAimTime", 0x03212492, 0x190, ATTR_BEAM_4)
    ADD_BEAM(17, "mTargetAimOffset", 0x03212493, 0x198, ATTR_BEAM_1)
    ADD_BEAM(18, "mCurrentOffset", 0x03212494, 0x1a4, ATTR_BEAM_1B)
    ADD_BEAM(19, "mGroundHitOrientation", 0x03212495, 0x1b0, ATTR_BEAM_6)
    ADD_BEAM(20, "mTargetedCombatant", 0x03212496, 0x1e0, ATTR_BEAM_7)
    ADD_BEAM(21, "mTool", 0x03212497, 0x134, ATTR_BEAM_8)
    ADD_BEAM(22, "mPath", 0x03212498, 0x1e4, ATTR_BEAM_9)
}
}
}  // namespace Weapons_35ae10

namespace Weapons_35b6f0 {
namespace eastl { struct string8; }
typedef eastl::string8 string8;
typedef unsigned int uint32_t;
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
struct Attribute;
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void  (*ReadTextFunction_t)(const string8&, void*);
typedef void  (*WriteTextFunction_t)(char*, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t)&::Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
// The callbacks are outside this slice and are declared by address. A template marks one address shared by the
// instances of several attribute types (folded by the linker).





bool Write_00aff870(ISerializerWriteStream* pStream, void* pData);   // 0x00aff870

template<int kType> void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0 (2 instances folded by the linker)
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (4 instances folded by the linker)
bool Validate_00c87090();   // 0x00c87090
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 (ReadFunction_t)&::Simulator::Read_00bceb00_s01357f40, (WriteFunction_t)&::Simulator::WriteObjectId_lookup, ReadText_00c2e4e0<0>, (WriteTextFunction_t)&::ClearBuffer, Validate_00c87090, (ToXmlFunction_t)&::Simulator::ToXmlObjectPtr
#define ATTR_TYPE_1 (ReadFunction_t)&::Simulator::ReadInt32x3, (WriteFunction_t)&::Simulator::WriteInt32x3, (ReadTextFunction_t)&::ParseVector3, (WriteTextFunction_t)&::FormatVector3, Validate_00b1fbf0<0>, (ToXmlFunction_t)&::Simulator::ToXmlInt32x3
#define ATTR_TYPE_2 (ReadFunction_t)&::Simulator::ReadInt32, (WriteFunction_t)&::FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat, Validate_00b1fbf0<1>, (ToXmlFunction_t)&::Simulator::ToXmlFloat
#define ATTR_TYPE_3 (ReadFunction_t)&::FUN_00ac8750, (WriteFunction_t)&::FUN_00ac8780, (ReadTextFunction_t)&::ParseULong, (WriteTextFunction_t)&::FormatBool8, Validate_00b1fbf0<2>, (ToXmlFunction_t)&::Simulator::ToXmlBool
#define ATTR_TYPE_4 (ReadFunction_t)&::Simulator::ReadTimer, (WriteFunction_t)&::Simulator::WriteTimer, ReadText_00c2e4e0<1>, (WriteTextFunction_t)&::ClearBuffer, (ValidateFunction_t)&::FUN_00ae3310_00ae3310, (ToXmlFunction_t)&::Simulator::ToXmlObjectPtr
#define ATTR_TYPE_5 (ReadFunction_t)&::Simulator::ReadUint64, Write_00aff870, (ReadTextFunction_t)&::ParseInt64_00692fd0, (WriteTextFunction_t)&::FormatUInt64, Validate_00b1fbf0<3>, (ToXmlFunction_t)&::Simulator::ToXmlInt64
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x0135b6f0
void InitAttributes_0135b6f0()
{
    ADD_TO(gDefaultAoEAreaSerializerList, 0, "mpTool", 0x04179f65, 0x11c, ATTR_TYPE_0)
    ADD_TO(gDefaultAoEAreaSerializerList, 1, "mSourceOffset", 0x0417a784, 0x120, ATTR_TYPE_1)
    ADD_TO(gDefaultAoEAreaSerializerList, 2, "mDamageRadius", 0x041686ea, 0x12c, ATTR_TYPE_2)
    ADD_TO(gDefaultAoEAreaSerializerList, 3, "mbStopArea", 0x0418f318, 0x130, ATTR_TYPE_3)
    ADD_TO(gDefaultAoEAreaSerializerList, 4, "mLifeTimer", 0x0418f319, 0x138, ATTR_TYPE_4)
    ADD_TO(gDefaultAoEAreaSerializerList, 5, "mAccumulatedTime", 0x0418f31a, 0x158, ATTR_TYPE_5)
    ADD_TO(gDefaultAoEAreaSerializerList, 6, "mCulturalProjectileTime", 0x0418f31c, 0x160, ATTR_TYPE_5)
    ADD_TO(gDefaultAoEAreaSerializerList, 7, "mLastUpdate", 0x0418f31b, 0x168, ATTR_TYPE_5)
}
}
}  // namespace Weapons_35b6f0

extern "C" void __cdecl FUN_00572810(...);
extern "C" void __cdecl FUN_00572840(...);
extern "C" void __cdecl FUN_0057ce00(...);
extern "C" void __cdecl FUN_00675ca0(...);
extern "C" void __cdecl FUN_00692ca0(...);
extern "C" void __cdecl FUN_00692fb0(...);
extern "C" void __cdecl FUN_00693090(...);
extern "C" void __cdecl FUN_006930f0(...);
extern "C" void __cdecl FUN_00694f00(...);
extern "C" void __cdecl FUN_00694fa0(...);
extern "C" void __cdecl FUN_00695010(...);
extern "C" void __cdecl FUN_00ac8050(...);
extern "C" void __cdecl FUN_00ac88c0(...);
extern "C" void __cdecl FUN_00acbba0(...);
extern "C" void __cdecl FUN_00ae3310(...);
extern "C" void __cdecl FUN_00ae3470(...);
extern "C" void __cdecl FUN_00ae3490(...);
extern "C" void __cdecl FUN_00b1fbf0(...);
extern "C" void __cdecl FUN_00b6e3a0(...);
extern "C" void __cdecl FUN_00b6f550(...);
extern "C" void __cdecl FUN_00bceb00(...);
extern "C" void __cdecl FUN_00bd0d50(...);
extern "C" void __cdecl FUN_00bd1780(...);
extern "C" void __cdecl FUN_00bd17b0(...);
extern "C" void __cdecl FUN_00bfeca0(...);
extern "C" void __cdecl FUN_00c2e4e0(...);
extern "C" void __cdecl FUN_00c87090(...);
extern "C" unsigned char g_014669f8[];
extern "C" unsigned char g_01469c50[];
extern "C" unsigned char g_01476660[];
extern "C" unsigned char g_0147677c[];
extern "C" unsigned char g_01476784[];
extern "C" unsigned char g_0147678c[];
extern "C" unsigned char g_01476798[];
extern "C" unsigned char g_0157e578[];
extern "C" unsigned char g_0157e5b4[];
extern "C" unsigned char g_0157e5f0[];
extern "C" unsigned char g_0157e62c[];
extern "C" unsigned char g_0157e668[];
extern "C" unsigned char g_0157e6a4[];
extern "C" unsigned char g_0157e6e0[];
struct R_s0135ba30 {
    static void __cdecl FUN_00b1fbf0(...);
    static void __cdecl FUN_00bfeca0(...);
    static void __cdecl FUN_00c2e4e0(...);
    static void __cdecl FUN_00c87090(...);
    static unsigned char g_014669f8[];
    static unsigned char g_01469c50[];
    static unsigned char g_01476660[];
    static unsigned char g_0147677c[];
    static unsigned char g_01476784[];
    static unsigned char g_0147678c[];
    static unsigned char g_01476798[];
    static unsigned char g_0157e578[];
    static unsigned char g_0157e5b4[];
    static unsigned char g_0157e5f0[];
    static unsigned char g_0157e62c[];
    static unsigned char g_0157e668[];
    static unsigned char g_0157e6a4[];
    static unsigned char g_0157e6e0[];
};
// @ 0x0135ba30
void E431()
{
    int v_l60[15];
    int t1001 = 0;
    int t1005 = (int)&Info_AddOffset;
    (v_l60[0]) = (int)((int)R_s0135ba30::g_01476798);
    (v_l60[1]) = 83690272;
    (v_l60[6]) = t1001;
    (v_l60[7]) = t1001;
    (v_l60[8]) = t1005;
    (v_l60[9]) = (int)((int)&R_s0135ba30::FUN_00bfeca0);
    (v_l60[10]) = (int)((int)&FUN_00bca960);
    (v_l60[11]) = (int)((int)&R_s0135ba30::FUN_00c2e4e0);
    int t1006 = (int)&ClearBuffer;
    (v_l60[12]) = t1006;
    (v_l60[13]) = (int)((int)&Simulator::Valid_00b6f550);
    (v_l60[2]) = 1308;
    int t1007 = (int)&Simulator::ToXmlObjectPtr;
    (v_l60[14]) = t1007;
    memcpy((void*)R_s0135ba30::g_0157e578, (const void*)(((int)&v_l60)), 60);
    (v_l60[0]) = (int)((int)R_s0135ba30::g_014669f8);
    (v_l60[1]) = 83690273;
    (v_l60[6]) = t1001;
    (v_l60[7]) = t1001;
    (v_l60[8]) = t1005;
    (v_l60[9]) = (int)((int)&Simulator::ReadObjectPtr_013f94d4);
    (v_l60[10]) = (int)((int)&Simulator::WriteObjectId_direct);
    (v_l60[11]) = (int)((int)&R_s0135ba30::FUN_00c2e4e0);
    (v_l60[12]) = t1006;
    (v_l60[13]) = (int)((int)&FUN_00bcd450);
    (v_l60[14]) = t1007;
    (v_l60[2]) = 1312;
    memcpy((void*)R_s0135ba30::g_0157e5b4, (const void*)(((int)&v_l60)), 60);
    (v_l60[0]) = (int)((int)R_s0135ba30::g_0147678c);
    (v_l60[1]) = 83430402;
    (v_l60[6]) = t1001;
    (v_l60[7]) = t1001;
    (v_l60[8]) = t1005;
    (v_l60[9]) = (int)((int)&Simulator::ReadInt32x3);
    (v_l60[10]) = (int)((int)&Simulator::WriteInt32x3);
    (v_l60[11]) = (int)((int)&ParseVector3);
    (v_l60[12]) = (int)((int)&FormatVector3);
    (v_l60[13]) = (int)((int)&R_s0135ba30::FUN_00b1fbf0);
    (v_l60[14]) = (int)((int)&Simulator::ToXmlInt32x3);
    (v_l60[2]) = 1324;
    memcpy((void*)R_s0135ba30::g_0157e5f0, (const void*)(((int)&v_l60)), 60);
    (v_l60[0]) = (int)((int)R_s0135ba30::g_01476784);
    (v_l60[1]) = 83430403;
    (v_l60[6]) = t1001;
    (v_l60[7]) = t1001;
    (v_l60[8]) = t1005;
    (v_l60[9]) = (int)((int)&FUN_00ac8750);
    (v_l60[10]) = (int)((int)&FUN_00ac8780);
    (v_l60[11]) = (int)((int)&ParseULong);
    (v_l60[12]) = (int)((int)&FormatBool8);
    (v_l60[13]) = (int)((int)&R_s0135ba30::FUN_00b1fbf0);
    (v_l60[14]) = (int)((int)&Simulator::ToXmlBool);
    (v_l60[2]) = 1337;
    memcpy((void*)R_s0135ba30::g_0157e62c, (const void*)(((int)&v_l60)), 60);
    (v_l60[0]) = (int)((int)R_s0135ba30::g_01476660);
    (v_l60[1]) = 83430404;
    (v_l60[6]) = t1001;
    (v_l60[7]) = t1001;
    (v_l60[8]) = t1005;
    (v_l60[9]) = (int)((int)&Simulator::ReadTimer);
    (v_l60[10]) = (int)((int)&Simulator::WriteTimer);
    (v_l60[11]) = (int)((int)&R_s0135ba30::FUN_00c2e4e0);
    (v_l60[12]) = t1006;
    (v_l60[14]) = t1007;
    (v_l60[13]) = (int)((int)&FUN_00ae3310_00ae3310);
    (v_l60[2]) = 1344;
    memcpy((void*)R_s0135ba30::g_0157e668, (const void*)(((int)&v_l60)), 60);
    (v_l60[12]) = t1006;
    (v_l60[14]) = t1007;
    (v_l60[0]) = (int)((int)R_s0135ba30::g_0147677c);
    (v_l60[1]) = 83690274;
    (v_l60[6]) = t1001;
    (v_l60[7]) = t1001;
    (v_l60[8]) = t1005;
    (v_l60[9]) = (int)((int)&Simulator::Read_00bceb00_s01357f40);
    (v_l60[10]) = (int)((int)&Simulator::WriteObjectId_lookup);
    (v_l60[11]) = (int)((int)&R_s0135ba30::FUN_00c2e4e0);
    (v_l60[13]) = (int)((int)&R_s0135ba30::FUN_00c87090);
    (v_l60[2]) = 1316;
    memcpy((void*)R_s0135ba30::g_0157e6a4, (const void*)(((int)&v_l60)), 60);
    (v_l60[0]) = (int)((int)R_s0135ba30::g_01469c50);
    (v_l60[1]) = 91714368;
    (v_l60[6]) = t1001;
    (v_l60[7]) = t1001;
    (v_l60[8]) = t1005;
    (v_l60[9]) = (int)((int)&Simulator::ReadInt32);
    (v_l60[10]) = (int)((int)&WriteUint32Value);
    (v_l60[11]) = (int)((int)&ParseULong);
    (v_l60[12]) = (int)((int)&FormatInt32);
    (v_l60[13]) = (int)((int)&R_s0135ba30::FUN_00b1fbf0);
    (v_l60[14]) = (int)((int)&Simulator::ToXmlUint32);
    (v_l60[2]) = 1376;
    memcpy((void*)R_s0135ba30::g_0157e6e0, (const void*)(((int)&v_l60)), 60);
}
