// src/game/SPGonzago/_at_00c00000.cpp -- migrated from slice(s) s00c0ddb0, s00c053b0, s00c045a0, s00c035f0, s00bffad0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00c00000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <new>
#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cDataEvent.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include <intrin.h>
#include "SP/cPlanetModel.h"
#include "SP/SpeciesManagerTypes.h"   // SPBake/SPEditorSpeciesManager.cpp
#include "rw/math/vpu/Quaternion.h"
#include "SPGonzago/NodePool.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "SP/GameMode.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGonzagoPhysics.h"
#include "SP/cGameNounManager.h"
#include "SP/cHerd.h"
#include "SP/cGameTimeManager.h"
#include "SP/cSPTimer.h"
#include "SP/cCombatant.h"
#include "SP/PropertyHelpers.h"
#include "EA/Variant.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cTransform.h"
#include "EA/IO/StreamAdapter.h"
#include "SPGonzago/StandInCallees.h"
#include "SPGonzago/ManagerCallees.h"
#include "EA/Random/RandomLinearCongruential.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
bool FUN_00c0be70(int);  // 0x00c0be70
bool FUN_00c0bea0(int);  // 0x00c0bea0
void* GetTableValue(void*);  // 0x00b532b0
void NoOp();  // 0x00c2e4e0
using rw::math::vpu::Quaternion;
struct VarSource;
extern "C" uint32_t g_168d248;              // 0x0168d248  application mode (0..4)
struct State1c { void ReleaseObjects(); void ClearMask(unsigned int mask); };   // 0x00bc9c90, 0x00bc9de0
struct cAgentOrderManager { unsigned int FindSlot(int, int, int, int); }; // 0x00bca0c0
class cVarListEditor { public: void SetListObject(VarSource* item); };   // 0x00bcb660
struct OrientObject;
struct cSPCreatureBase;
namespace Simulator { struct cCreatureBase { int GetStrengthRating() const; void func90h(); int Query(unsigned int id); }; }   // 0x00c0b8d0, 0x00c0b9a0, 0x00c0b670
namespace SP { class cSPEditorSpeciesManager; cSPEditorSpeciesManager* GetSpeciesManagerInstance(); extern "C" void* GetCreatureMissionManager(); extern "C" void* SpeciesArchetypes(); extern "C" void* CreatureModeStrategy(); extern EA::Random::RandomLinearCongruential sMathRandom; }
float GetSkinLevelValue(int level);                      // 0x004d12a0

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s00bffad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define NOINLINE __declspec(noinline)
// ---- items of slice s00bffad0 end

// ---- items of slice s00c035f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_1582e28;                                  // 0x1582e28
extern float g_1582e2c;                                  // 0x1582e2c
uint64_t __fastcall FUN_00b316c0(void*);                 // 0xb316c0
void ForwardWalkTree(float, double, void*, void*, void*, void*, void*, void*); // 0xd995f0
float __cdecl FUN_00d38a30(int, cSPCreatureBase*);      // 0xd38a30
float __cdecl FUN_00c03440(int);                         // 0xc03440
extern float g_150c890;                                  // 0x150c890
extern float g_150c8a0;                                  // 0x150c8a0
extern "C" bool __fastcall FUN_00c0b780(void*);           // 0x00c0b780
extern "C" bool __fastcall FUN_00c0b7a0(void*);           // 0x00c0b7a0
void __fastcall FUN_00c0b710(Simulator::cCreatureBase*);  // 0x00c0b710
// 0xc0c0e0 is C_s00c0_bd70::Flag388 (defined in SPGonzago/SPCreatureBase.cpp); retail calls it out of line.
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    void C200(float dt);   // 0x00c0c200
  bool Flag388();                                        // 0x00c0c0e0
  float GetA();                                          // 0x00c0c010
  float GetB();                                          // 0x00c0c040
  float Speed1(char);                                    // 0x00c0c1c0
  void C0bf10(int, int, int, int, float, int, int, int, int, int, char);  // 0x00c0bf10
};
struct CCB { void cf50(); };                             // 0x00c0cf50, defined in SPGonzago/SPCreatureBase.cpp
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
  void d0c0(unsigned int, bool);                         // 0x00c0d0c0
  void d240();                                           // 0x00c0d240
  void d950(char);                                       // 0x00c0d950
  void d970(float*);                                     // 0x00c0d970
  void d1e0(int);                                        // 0x00c0d1e0
  void UpdateHunger(float);                              // 0x00c0d440
};
class Simulator_cCreatureBase { public: void* ApplyCombatTarget(); void* GetTargetAsCreature(); };  // 0x00c0ee90, 0x00c0ee70
class cSpeciesProfile_s00c2_2010;
class cSPCreatureBase_s00c2_2010 {  // defined in SPGonzago/SPCreatureBase.cpp
 public:
  void FUN_00c22210(int);                                // 0x00c22210
  void FUN_00c222f0(cSpeciesProfile_s00c2_2010*);        // 0x00c222f0
  bool PostDataLoad(unsigned int nID);                   // 0x00c22470
};

struct CreatureBase {
  char raw[0x1a00];

  // unnamed retail callees (bodies not needed: chk compiles to .obj only)
  SP::cSPCreatureBase* Base() { return (SP::cSPCreatureBase*)this; }
  void  FUN_00c222f0(void* p) { ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c222f0((cSpeciesProfile_s00c2_2010*)p); }
  void  SetB65(char v) { ((CCB_s00c0_ce80*)this)->d950(v); }
  void  FUN_00c13eb0();                                  // 0xc13eb0
  void  FUN_00c21090();                                  // 0xc21090
  bool  FUN_00c0b770() { return Base()->IsAdult(); }
  bool  FUN_00c0c130() { return Base()->IsStealthed(); }
  void* FUN_00c0ee60() { return Base()->GetTargetObject(); }
  void* FUN_00c0ee90() { return ((Simulator_cCreatureBase*)this)->ApplyCombatTarget(); }
  void  FUN_00c0cf50() { ((CCB*)this)->cf50(); }
  void  FUN_00c0b710() { ::FUN_00c0b710((Simulator::cCreatureBase*)this); }
  float FUN_00c0e4f0();                                  // 0xc0e4f0
  float FUN_00c0c010() { return ((C_s00c0_bd70*)this)->GetA(); }
  float FUN_00c0c040() { return ((C_s00c0_bd70*)this)->GetB(); }
  int   FUN_00c0b8d0() { return ((Simulator::cCreatureBase*)this)->GetStrengthRating(); }
  void  FUN_00c0b370(int v) { Base()->SetForcedIdleAnimation(v); }
  bool  FUN_00c0b780() { return ::FUN_00c0b780(this); }
  bool  FUN_00c0b7a0() { return ::FUN_00c0b7a0(this); }
  bool  Flag388() { return ((C_s00c0_bd70*)this)->Flag388(); }
  void  FUN_00c0d240() { ((CCB_s00c0_ce80*)this)->d240(); }
  bool  SubACh(unsigned f);                              // 0xc1cc80 (funcACh overload, float bits)
  void  FUN_00c0bf10(int a, int b, int c, int d, float e, int f, int g, int h, int i, unsigned j, int k) { ((C_s00c0_bd70*)this)->C0bf10(a, b, c, d, e, f, g, h, i, j, (char)k); }
  bool  FUN_00c0bc20(void* stream);                      // 0xc0bc20

  // this slice's targets
  __declspec(noinline) bool  func37C0(void* p, int unused, int flag);
  bool  funcC0h(void* other, float fA, float fB);
  bool  funcACh(float f);
  int   func3C20(int param);
  int   FUN_00c029b0();
  void  FUN_00c02ba0();
  bool  FUN_00c03010();
  void  FUN_00c03120(char b);
  void  SetIdentityColor_00c03210(const uint32_t* color);
  void* FUN_00c03570(struct Vec3_s00c03570* out, char* obj);
  void  FUN_00c035b0(int arg);
  int   PlayAnimation(unsigned int id, bool stopCurrent, int slotArg);   // 0x00c12190
  void  FUN_00c02c20(int arg);
  bool  FUN_00c02eb0(CreatureBase* other);
  uint32_t FUN_00c03190(uint64_t flags, float c, int d, int e, int f, int g);
  void  SetCreatureTarget(void* p, bool flag, int val);
  void  func70h(int unused);
  void  func3EC0(float f);
  void  func3F90();
  float GetBaseMaxHitPoints();
  bool  Write(void* stream);
  __declspec(noinline) void  func42E0();
};
// ---- items of slice s00c035f0 end

// ---- items of slice s00c045a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_16c7aa4;
extern float gF_150c8d0, gF_150c8cc_, gF_1582df0;
extern float sTuning_150c8d4;                            // 0x0150c8d4
extern "C" float gFollowerScaleBonus;                    // 0x015d992c
extern "C" float gMassThreshold;                         // 0x015d9930
extern "C" char g_1654c10[];
void* __cdecl FUN_004df420();                           // 0x4df420
float __cdecl RandomRange(float a, float b);  // 0x572a10
namespace SP { float __cdecl GetCreatureScaleForBrainLevel(void*); }                      // 0xc0b440
float __cdecl FUN_00d2e800(void*);                      // 0xd2e800
void  __cdecl FUN_00d2e580(void*);                      // 0xd2e580
int   __cdecl FUN_00d51660(int);                        // 0xd51660
void  __cdecl FUN_00d4d5c0(int);                        // 0xd4d5c0
void  FUN_00c0d3a0(int);                                // 0xc0d3a0
void  __cdecl FUN_00c035f0(void*);                      // 0xc035f0
void  __cdecl FUN_00c1d400(unsigned, unsigned);         // 0xc1d400
void  __cdecl FUN_00c22210(void*, int);                 // 0xc22210
void  __fastcall FUN_00c0bbe0(Simulator::cCreatureBase*); // 0xc0bbe0
void  __cdecl FUN_00c17350(void*, unsigned, int);       // 0xc17350
int* __cdecl FUN_00c032c0(int*, int*, int*, char (__cdecl*)(int)); // 0xc032c0
namespace SP { class cGameData_s00b1_81d0 { public: unsigned int GetDefinition(); }; }  // 0x00b18530, SPGonzago/SPGameData.cpp
struct ThingMgrStub { int GetThing(); };
namespace SP { class cPlanetModel; }
namespace SP { cPlanetModel* PlanetModel(); }
struct LocomotionRequest { void* mpData; char pad[0x48]; };
static __forceinline bool GetBit(uint32_t v, int n) { return ((v >> n) & 1) != 0; }
NOINLINE bool  __thiscall CreatureBase_s00c0_45a0::Flag388()
{
  void* p = *(void**)((char*)this + 0xe84);
  return p != 0 && *(char*)((char*)p + 0x388) != 0;
}
void  __cdecl FUN_00c14cb0(void*);                      // 0xc14cb0 (base OnJumpLand)
void  __cdecl FUN_00c14e10(void*);                      // 0xc14e10 (base OnStartSwimming)
struct AnimGUIDHolder { unsigned GetCurrentAnimationGUID(); };  // 0xc0e040
template <typename T> struct AutoRef { T* mpObject; };
struct SpeciesProfile {
  char pad000[0x554];
  Vector3 aabb_extents;        // +0x554
  char pad560[0x6d4-0x560];
  struct AbilityList {
    int* mBegin;
    int* mEnd;
    int Count() const { return (int)(mEnd - mBegin); }
  } mAbilities;             // +0x6d4
};
struct HerdObj {
  virtual int AddRef();     // slot 0
  virtual int Release();    // slot 1
  void OnAnimalRemoved(void*);
  char pad008[0x150 - 0x8];
  float mF150;              // +0x150
  char pad154[0x164 - 0x154];
  void* mpAnimal;           // +0x164
};
struct GameThing { void* GetProfile(); };   // avatar, slot 0xd8
typedef void  (__thiscall *FnVoid)(void*);
typedef float (__thiscall *FnFloat)(void*);
typedef void  (__thiscall *FnFloatArg)(void*, float);
typedef void* (__thiscall *FnPtr)(void*);
typedef int   (__thiscall *FnInt)(void*);
float __cdecl FUN_00c0c1c0(void*, char);                // 0xc0c1c0 (Speed1)
bool  __cdecl FUN_00c0c2d0(void*);                      // 0xc0c2d0 (IsDefaultSpecies)
struct Matrix33T { float m[9]; };
struct XformMsg {                                       // EA::Swarm::cTransform, 0x38 bytes
  unsigned short mFlags;    // +0x0
  unsigned short mModCount; // +0x2
  float mPos[3];            // +0x4
  float mScale;             // +0x10
  Matrix33T mMat;           // +0x14
  XformMsg();                                           // 0x00434040
  void SetTranslation(const Vector3& p) { *(Vector3*)mPos = p; mFlags |= 4; ++mModCount; }
  void SetRotation(const Matrix33T& r) { mMat = r; mFlags |= 2; ++mModCount; }
  void SetScale(float f) { mScale = f; ++mModCount; }
};
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, rw::math::fpu::QuaternionTemplate<float, 0> const&); }  // 0x0059c190
struct Vec3;
// ---- items of slice s00c045a0 end

// ---- items of slice s00c053b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gF_1582ea0 = 1.5f;   // 0x01582ea0  1.5f
float gF_1582ea4 = 3.0f;   // 0x01582ea4  3.0f
extern float gF_1582ea8;   // 0x01582ea8  3.0f
extern float gF_1582e80;   // 0x01582e80  1.0f
extern float gF_1582f50;   // 0x01582f50  1.0f
extern float gF_1485378;   // 0x01485378  0.0f
extern float const kOne;    // 0x01485720  1.0f
extern float kOffStateFactor;   // 0x0150c888
extern float g_01582ecc;   // 0x01582ecc  10.0f
extern float g_01582ed0;   // 0x01582ed0  10.0f
extern float gF_1471064;   // 0x01471064  0.5f
float gF_15716c0 = 0.1f;   // 0x015716c0  0.1f
float gF_15716b8 = 0.75f;   // 0x015716b8  0.75f
float gF_15716bc = 10.0f;   // 0x015716bc  10.0f
float gF_168d830 = 0.0f;   // 0x0168d830  1.0471976f (pi/3, computed once)
uint32_t sPiOver3InitGuard; // 0x0168d834  computed-once guard
extern unsigned char g_169e37f;   // 0x0169e37f  flag byte
float gF_169e388 = 0.0f;   // 0x0169e388
extern float gF_169e38c;   // 0x0169e38c
float gF_169e390 = 0.0f;   // 0x0169e390
void* sLocomotionStrategyTemplate;    // 0x0168d838  cLocomotionStrategy template cache
extern "C" char g_13ec458[]; // 0x013ec458 EA::RefCountVTemplate<int> vftable
extern "C" char g_1469e38[]; // 0x01469e38 cLocomotionStrategy_Template vftable (+0x0)
extern "C" char g_1475114[]; // 0x01475114 cLocomotionStrategy_Template vftable (+0x8)
void* __cdecl FUN_00b18530(void*);                           // 0x00b18530
int   __cdecl FUN_00f3c0e0(void*);                           // 0x00f3c0e0
void  __cdecl FUN_00c04870(void);                            // 0x00c04870
void  __cdecl FUN_00c048c0(void*, void*);                    // 0x00c048c0
void  __cdecl FUN_00ac4060(void*, int, int, int);            // 0x00ac4060 (vector reserve)
void* __cdecl operator new[](size_t, const char*, int, unsigned, const char*, int); // 0x00f473a0
void* __cdecl RotateVector(void* out, const void* v, const void* q); // 0x0059aed0
void* __cdecl FUN_0059ab70(const void* v);                   // 0x0059ab70
void  __cdecl FUN_00c0d1e0(void* v);                         // 0x00c0d1e0 (SetPosition)
void  __cdecl FUN_00c1bbd0(void*);                           // 0x00c1bbd0
void* __cdecl FUN_00c06000();                                 // 0x00c06000
struct Vector3_s { float x, y, z; };
struct Fn17de0 { void  __thiscall f(float); };            // 0x00c17de0
struct Fnc070  { float __thiscall f(); };                 // 0x00c0c070
struct Fnc0e0  { int   __thiscall f(int); };              // 0x00c0c0e0
struct Fn17cc0 { void  __thiscall f(int, int, int, int, int); };  // 0x00c17cc0
struct Fn201a0 { void  __thiscall f(int, int, int); };    // 0x00c201a0
struct Fn1d5e0 { int*  __thiscall f(int, int, int); };    // 0x00c1d5e0
struct Fn434040 { void __thiscall ctor(); };              // 0x00434040 XformMsg::XformMsg
struct Fn21090 { void  __thiscall f(); };                 // 0x00c21090
void* __cdecl GetProfile(void*);                          // 0x004df550
struct CB {
    uint8_t  pad0[0xc0];
    uint8_t  padloc[0xb54 - 0xc0];       // +0xc0 locomotion subobject
    void*    mpStrat;                    // +0xb54  locomotion strategy obj
    uint32_t mGeneralFlags;              // +0xb58
    uint8_t  pad1[0x1000 - 0xb5c];
    float    mField1000;                 // +0x1000

    void func74h(const struct LookAtTarget& target);     // 0x00c053b0
    void func58h(float dt);                     // 0x00c05810
    void func5a8h(int param_2);                 // 0x00c05a80
    float func5bf0();                           // 0x00c05bf0
    char func5d40(int param_2);                 // 0x00c05d40
    void func6500();                            // 0x00c06500
    float GetRankThunk(int param_2);            // 0x00c06320
};
static void ReleaseRef(void* p)
{
    if (p) ((void(__thiscall*)(void*))((*(void***)p)[1]))(p);
}
// ---- items of slice s00c053b0 end

// ---- items of slice s00c02600 / s00c035f0 begin (helpers moved from match/slices) ----
#include "sse_helpers.h"
void* PosseSim_Instance();                               // 0x00d539d0

extern "C" unsigned int g_169e370;                    // 0x0169e370  current brain level
extern char  g_01654c10, g_01654c05, g_01654c01;
extern int   g_1582f4c;                               // 0x1582f4c
extern "C" float g_01583338;                          // 0x1583338
extern float g_158333c, g_1583340;                    // 0x158333c / 0x1583340
extern "C" float g_1469e30;                           // 0x1469e30 == FLT_MAX
extern "C" char g_1571370[];                          // 0x1571370

struct CreatureBase_s00c02600;
struct ObjA_s00c02600 {
    virtual void a00(); virtual void a04(); virtual void a08();
    virtual CreatureBase_s00c02600* a0c();            // +0xc
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual int a20();                               // +0x20
};
struct FruitRec { char pad[0x10]; void* field_10; };
struct ObjB     { char pad[0x10]; void* field_10; };
struct Property_s00c02600 {
    uint32_t mData[4];
    uint8_t  mFlags;
    uint8_t  pad11;
    uint16_t mType;
};
struct PropList_s00c02600 {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20();
    virtual bool GetProperty_00c033d0(uint32_t id, Property_s00c02600*& prop); // +0x24
};
struct TriggerMgr_s00c02600 {
    int f_00ba3f90(uint32_t* key, CreatureBase_s00c02600* a, CreatureBase_s00c02600* b);
};
struct cPosseSimulator { void OnEvent(uint64_t nStimulus); };  // 0x00d52e90, SPGonzago/SPPosseSimulator.cpp

void*  f_00b3d320();                                 // 0xb3d320
#include "cSPColorRGB.h"
#include "SP/cGonzagoTimer.h"
void __cdecl RGBToHSL(cSPColorRGB, float*, float*, float*); // 0x67ff30
cSPColorRGB __cdecl HSLToRGB(float, float, float); // 0x67fe30
float __cdecl Clamp01(float);                        // 0x5a6e00
void __fastcall FUN_00cee2c0(void*, void*, int, float, float, int); // 0xcee2c0
int   __fastcall FUN_00bc9980(void*, float);             // 0xbc9980
void __fastcall FUN_00bfd2b0(OrientObject*);         // 0xbfd2b0

typedef void (__thiscall **FnVoid_s)(void*);
typedef void (__thiscall **FnVoidI_s)(void*, int);
typedef void (__thiscall **FnVoidIII_s)(void*, int, int, int);
typedef void (__thiscall **FnVoidP_s)(void*, void*);
typedef float (__thiscall **FnFloat_s)(void*);
typedef float (__thiscall **FnFloatI_s)(void*, int);
typedef void (__thiscall **FnFloatArg_s)(void*, float);
typedef int (__thiscall **FnInt_s)(void*);
typedef int (__thiscall **FnIntI_s)(void*, int);
typedef unsigned (__thiscall **FnUInt_s)(void*);
typedef void* (__thiscall **FnPtr_s)(void*);
typedef void* (__thiscall **FnPtrP_s)(void*, void*);
typedef bool (__thiscall **FnBool_s)(void*);

// The +0xc0 locomotion subobject, as the slot 0x58 calls see it.
struct SpatialObj_s00c02600 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54();
    virtual bool s58();                              // +0x58
};
struct CreatureBase_s00c02600 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int  v20(); virtual void v24(); virtual void v28();
    virtual bool v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(int); virtual void vcc(int);
    virtual bool vd0();

    char pad_04[0x84 - 4];
    uint8_t mFlags84;             // +0x84
    char pad_85[0xa9 - 0x85];
    uint8_t mFieldA9;             // +0xa9
    char pad_aa[0xc0 - 0xaa];
    SpatialObj_s00c02600 mSpatial;  // +0xc0
    char pad_c4[0x110 - 0xc4];
    uint8_t mFlags110;            // +0x110
    char pad_111[0x135 - 0x111];
    uint8_t mField135;            // +0x135
    char pad_136[0x5a8 - 0x136];
    char mCombatant[0xa98 - 0x5a8];  // +0x5a8  SP::cCombatant (SP::cSPCreatureBase puts that base elsewhere)
    SP::cCombatant* Combatant() { return (SP::cCombatant*)mCombatant; }
    uint32_t mFlagsA98;           // +0xa98
    char pad_a9c[0xb20 - 0xa9c];
    void* mpSpeciesProfile;       // +0xb20
    char pad_b24[0xb28 - 0xb24];
    uint32_t mKey0B28[3];         // +0xb28
    char pad_b34[0xb4c - 0xb34];
    void* mpFieldB4C;             // +0xb4c
    char pad_b50[0xb58 - 0xb50];
    uint32_t mGeneralFlags;       // +0xb58
    char pad_b5c[0xb5e - 0xb5c];
    uint8_t mFieldB5E;            // +0xb5e
    char pad_b5f[0xfb8 - 0xb5f];
    uint8_t mFieldFB8;            // +0xfb8
    char pad_fb9[0xfc0 - 0xfb9];
    char mHungerTimer[0x20];      // +0xfc0  SP::cSPTimer (a member of that type would 8-align the class)
    char mTimerFE0[0x20];         // +0xfe0  SP::cSPTimer
    SP::cSPTimer* HungerTimer() { return (SP::cSPTimer*)mHungerTimer; }
    SP::cSPTimer* TimerFE0()    { return (SP::cSPTimer*)mTimerFE0; }
    char pad_1000[0x1010 - 0x1000];
    uint32_t mIdentityColor[3];   // +0x1010
    char pad_101c[0x1624 - 0x101c];
    void* mpField1624;            // +0x1624
    char pad_1628[0x1678 - 0x1628];
    int mField1678;               // +0x1678
    char pad_167c[0x1684 - 0x167c];
    int mField1684;               // +0x1684

    CreatureBase_s00c02600* Cast_00c027d0(int type);
    int  GetCurrentBrainLevel_00c02900();
    bool HasFlag8() const { return (mGeneralFlags >> 8) & 1; }
    bool HasFlag9() const { return (mGeneralFlags >> 9) & 1; }
    void SetCurrentBrainLevel_00c02950(int level);
    void FUN_00c02970(int arg);
    char FUN_00c029e0(ObjA_s00c02600* target, int a, int b);
    void FUN_00c02b10(float f);
    void FUN_00c02c80(float f);
    void FUN_00c02c90();
    void UpdateHunger_00c02cb0(float f);
    bool FUN_00c02e90();
    char ApplyAttackEffect_00c20230(ObjA_s00c02600* target, int a, int b);
    int  FUN_00c029b0();
    void FUN_00c02c20(int arg);
    bool FUN_00c02eb0(CreatureBase_s00c02600* other);
    uint32_t FUN_00c03190(int a, int b, float c, int d, int e, int f, int g);
    void f_00c0d0c0(int a, int b) { ((CCB_s00c0_ce80*)this)->d0c0(a, b != 0); }
    void f_00c12190(uint32_t id, int a, int b);
    bool f_00c0b780() { return ::FUN_00c0b780(this); }
    bool f_00c0bb90();
    CreatureBase_s00c02600* f_00c0ee90() { return (CreatureBase_s00c02600*)((Simulator_cCreatureBase*)this)->ApplyCombatTarget(); }
    void* GetSpeciesProfile_00c0bbd0() { return (void*)((CreatureBase*)this)->Base()->GetSpeciesProfile(); }
    uint32_t f_00c0bf10(int, int, int, int, float, int, int, int, int, int, int);
    void f_00d539d0_dummy();
};
struct cPred { int Test_00c034d0(FruitRec* r); };
// ---- items of slice s00c02600 / s00c035f0 end ----

// ---- items of slice s00c0ddb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct F_64     { int   __thiscall f(); };            // 0x00c887e0 cCommunity::func64h
struct F_a02bd0 { int   __thiscall f(); };            // 0x00a02bd0

// The retail event array starts at 0x8c. The generated cAnimatingCreature layout places it at 0x74.
struct AnimDataEvents {
    char mPad00[0x8c];
    SP::cDataEvent mDataEvents[16];
    unsigned mNumDataEvents;
};

struct CCM : SP::cSPCreatureBase {
    AnimDataEvents* DataEvents() const {
        return reinterpret_cast<AnimDataEvents*>(mAnimCreature.get());
    }

    void  __thiscall ddb0(float*);
    int   __thiscall de30();
    void  __thiscall de60(int, int);
    bool  __thiscall dee0(int, int*, char);
    void* __thiscall dfb0(int);
    void* __thiscall dfd0(int);
    char  __thiscall e000(int, int);
    void* __thiscall e040();
    bool  __thiscall e070(int);
    bool  __thiscall e0c0(int);
    char  __thiscall e120(int);
    char  __thiscall e170(int);
    char  __thiscall e2c0(int);
    void* __thiscall e370();
    float __thiscall e3a0();
    char  __thiscall e3d0();
    char  __thiscall e420();
    float __thiscall e480();
    float __thiscall e4f0();
    void* __thiscall e580();
    void  __thiscall e5f0(float);
    void  __thiscall e640(int);
    int   __thiscall e660();
    int   __thiscall e680(int);
    int   __thiscall e6a0();
    char  __thiscall e8d0(int, int);
};
inline float CreatureBase::FUN_00c0e4f0() { return ((CCM*)this)->e4f0(); }
// ---- items of slice s00c0ddb0 end

// @ 0x00c004a0
void FUN_00c004a0()
{
    if (g_168d248 != 2 && g_168d248 != 1 && g_168d248 == 4) {
        NoOp();
    }
}

// @ 0x00c004c0
bool __fastcall FUN_00c004c0(void* ecx_this, void* edx, int idx)
{
    uint64_t now = SP::GameTimeManager()->GetTimeAtStartOfFrame();
    return now > 20000 && now - ((uint64_t*)((char*)ecx_this + 0x98))[idx] < 20000;
}

// @ 0x00c00510
void __fastcall FUN_00c00510(void* ecx_this, void* edx, int idx)
{
    ((uint64_t*)((char*)ecx_this + 0x98))[idx] = 0;
}

// @ 0x00c02600
int __stdcall SP_IsValidNeighbourEntry(void* entry)
{
    CreatureBase_s00c02600* c = *(CreatureBase_s00c02600**)((char*)entry + 8);
    if (c->v2c() || (((unsigned char)(c->mGeneralFlags >> 9)) & 1) || c->mField135 == 0 || (c->mFlags110 & 0x10))
        return 0;
    return 1;
}

// @ 0x00c02650
int __stdcall FUN_00c02650(void* entry)
{
    CreatureBase_s00c02600* c = *(CreatureBase_s00c02600**)((char*)entry + 8);
    if (c->v2c() || c->mFieldA9 == 0 || (c->mFlags84 & 0x10))
        return 0;
    return 1;
}

// @ 0x00c02690
float __cdecl FUN_00c02690(float* v)
{
    float len = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + 1e-8f);
    float inv = 1.0f / len;
    v[0] *= inv;
    v[1] *= inv;
    v[2] *= inv;
    return len;
}

// @ 0x00c02710
int __cdecl FUN_00c02710(float f)
{
    float local = f * 0.1f;
    SP::cSPEditorSpeciesManager_s004d_f2d0* m = (SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance();
    void* p = m->GetAvatarProfile();
    if (p != 0) {
        local = (f - (*(float*)((char*)p + 0x5b0) + *(float*)((char*)p + 0x56c)) * 0.1f) * 0.1f + 5.0f;
    }
    int r = SseRoundToInt(local);
    if (r < 0) return 0;
    if (r > 10) r = 10;
    return r;
}

// @ 0x00c02790
int __cdecl FUN_00c02790(void* entry)
{
    CreatureBase_s00c02600* c = *(CreatureBase_s00c02600**)((char*)entry + 8);
    if (c->v2c() || (((unsigned char)(c->mGeneralFlags >> 9)) & 1) || c->mField135 == 0 || (c->mFlags110 & 0x10))
        return 1;
    return 0;
}

// @ 0x00c027d0  Object::Cast
CreatureBase_s00c02600* CreatureBase_s00c02600::Cast_00c027d0(int type)
{
    switch (type) {
    case (int)0xd0036e08:
        return this;
    case 0x23a7919:
        return (!HasFlag9() && !HasFlag8() && !mFieldB5E) ? this : 0;
    case 0x23a6cc8:
        return (HasFlag9()) ? this : 0;
    case 0x23a6ccd: {
        CreatureBase_s00c02600* pResult = 0;
        CreatureBase_s00c02600* pAvatar = (CreatureBase_s00c02600*)SP::NounManager()->GetAvatar();
        if (pAvatar != 0 && ((Simulator_cCreatureBase*)pAvatar)->GetTargetAsCreature() == this && mFieldB5E == 0)
            pResult = this;
        return pResult;
    }
    case 0x23a79d8:
        return (HasFlag8() && !mFieldB5E) ? this : 0;
    case 0x2785dd8:
        return (!HasFlag9() && mFieldB5E) ? this : 0;
    default:
        return (CreatureBase_s00c02600*)((Simulator::cCreatureBase*)this)->Query(type);
    }
    return 0;
}

// @ 0x00c028b0
__declspec(noinline) int __cdecl FUN_00c028b0(int* profile, char b)
{
    int v = *(int*)((char*)profile + 0x57c);
    switch (v) {
    case 0x372e2c04: return 5;
    case 0x9ea3031a: return 3;
    case (int)0xccc35c46:
    case 0x4178b8e8:
    case 0x65672ade:
        return (b != 0) + 5;
    default: return 0;
    }
}

// @ 0x00c02900
int CreatureBase_s00c02600::GetCurrentBrainLevel_00c02900()
{
    if ((void*)SP::GetCurrentGameMode() == (void*)&g_01654c10)
        return FUN_00c028b0((int*)mpSpeciesProfile, (char)((mGeneralFlags >> 9) & 1));
    if ((((unsigned char)(mGeneralFlags >> 9)) & 1) || (((unsigned char)(mGeneralFlags >> 8)) & 1))
        return g_169e370;
    return 0;
}

// @ 0x00c02950
void CreatureBase_s00c02600::SetCurrentBrainLevel_00c02950(int level)
{
    if (((unsigned char)(mGeneralFlags >> 9)) & 1) g_169e370 = level;
}

extern char g_0169e37c;                                  // 0x0169e37c
struct TrayData;
struct IVerbTray_s00a4_2730 { TrayData* GetData(); };    // 0x00a42730, SPAudio/SmallFunctions.cpp

// @ 0x00c02970
void CreatureBase_s00c02600::FUN_00c02970(int arg)
{
    if (((unsigned char)(mFlagsA98 >> 9)) & 1) {
        if ((void*)((IVerbTray_s00a4_2730*)SP::GameModeManager())->GetData() == (void*)&g_01654c01) g_0169e37c = 0;
    }
    ((cLocomotiveObject*)this)->SetGoal((cGoalData*)arg);
}

// @ 0x00c029b0
int CreatureBase::FUN_00c029b0()
{
    CreatureBase_s00c02600& s = *(CreatureBase_s00c02600*)this;
    if (s.mField1684 == 0)
        s.mField1684 = SP::sMathRandom.RandomUint32Uniform(3) + 1;
    return s.mField1684;
}

// The event record handed to cCreatureModeStrategy::OnCreatureEvent (0x18 bytes, of which this event fills three).
struct CreatureEvent_s00c029e0 {
    CreatureBase_s00c02600* mpSource;       // +0x00
    CreatureBase_s00c02600* mpTarget;       // +0x04
    int                     mField08;       // +0x08
    int                     mUnused0C[3];   // +0x0c
};
struct cKillInfo;
class cCreatureModeStrategy_s00d3_9360 { public: void OnCreatureEvent(unsigned int eventID, cKillInfo* info); };  // 0x00d39360

// @ 0x00c029e0
char CreatureBase_s00c02600::FUN_00c029e0(ObjA_s00c02600* target, int a, int b)
{
    char r = ApplyAttackEffect_00c20230(target, a, b);
    if ((void*)SP::GetCurrentGameMode() != (void*)&g_01654c10) {
        CreatureBase_s00c02600* t = target->a0c();
        if (t == 0 || t->v20() != 0x18eb45e) t = 0;
        if (r && t) {
            bool fire = mSpatial.s58();
            if (!fire && ((TriggerMgr_s00c02600*)SP::SpeciesRelationshipManager())->f_00ba3f90(mKey0B28, 0, 0) == 6 && t->TimerFE0()->IsRunning()
                    && (float)t->TimerFE0()->GetElapsedTime() * 0.001f < 20.0f) fire = true;
            if (fire) {
                CreatureBase_s00c02600* res = target->a0c();
                CreatureEvent_s00c029e0 data;
                data.mpSource = this;
                data.mpTarget = res;
                data.mField08 = 0;
                ((cCreatureModeStrategy_s00d3_9360*)SP::CreatureModeStrategy())->OnCreatureEvent(0xd335362c, (cKillInfo*)&data);
            }
        }
    }
    return r;
}

// Tuning values (defaults 0.25 and {1, 5}), read from the property list elsewhere.
extern float g_01582f2c;                 // 0x01582f2c
extern "C" float g_01583330[2];          // 0x01583330  {lo, hi}

// @ 0x00c02b10
void CreatureBase_s00c02600::FUN_00c02b10(float f)
{
    double v;
    if (!(((unsigned char)(mGeneralFlags >> 9)) & 1)) {
        v = f;
    } else {
        double x = g_01582f2c * (double)f;
        float lo = g_01583330[0];
        f = g_01583330[1];
        v = SseClamp((float)x, lo, f);
    }
    ((C_s00c0_bd70*)this)->C0bf10(0x1000, 0, 0x1000, 0, (float)v, 0, 0x4000000, 0, 0, 0, 0);
}

// The vtable slots 0x00c02ba0 calls.
struct CreatureVtbl_s00c02ba0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47();                                  // +0xbc
    virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(int arg);                           // +0xcc
};
struct BehaviorManager_s00c02ba0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(void* agent);                       // +0x38
};
namespace SP { class cGameBehaviorManager; cGameBehaviorManager* BehaviorManager(); }   // 0x00b3d260

// @ 0x00c02ba0
void CreatureBase::FUN_00c02ba0()
{
    ((Simulator::cCreatureBase*)this)->func90h();
    if (SP::GonzagoPhysics() != 0) {
        SP::cSpatialObject* pSpatial = static_cast<SP::cSpatialObject*>(Base());
        SP::GonzagoPhysics()->EnableCreatureCollisions(pSpatial);
    }
    ((CreatureVtbl_s00c02ba0*)this)->v51(0);
    PlayAnimation(0x2481de5, true, -1);
    void* pAgentBase = (char*)this + 0x58;
    void*& pAgent = pAgentBase;
    ((BehaviorManager_s00c02ba0*)SP::BehaviorManager())->v14(pAgent);
    ((State1c*)((CreatureBase_s00c02600*)this)->mpField1624)->ClearMask(0xffffffff);
    ((CreatureVtbl_s00c02ba0*)this)->v47();
}

// @ 0x00c02c20
void CreatureBase::FUN_00c02c20(int arg)
{
    CreatureBase_s00c02600& s = *(CreatureBase_s00c02600*)this;
    if ((((unsigned char)(s.mGeneralFlags >> 9)) & 1) != 0) {
        if (arg > 0) s.f_00c0d0c0(3, 1);
        else         s.f_00c0d0c0(3, 0);
        s.mField1678 = arg;
    } else {
        s.mField1678 = arg;
    }
}


struct cCreatureBase_s00c1_2640 {        // SPGonzago/SPCreatureBase.cpp
    void UpdateAbilities(float deltaTime);   // 0x00c15310
};
// @ 0x00c02c80
void CreatureBase_s00c02600::FUN_00c02c80(float deltaTime)
{
    ((cCreatureBase_s00c1_2640*)this)->UpdateAbilities(deltaTime);
}

// @ 0x00c02c90
void CreatureBase_s00c02600::FUN_00c02c90()
{
    ((cSPCreatureBase_s00c1_c9f0*)this)->FUN_00c1cf20();
    mGeneralFlags &= ~8u;
}

extern float g_01687a20, g_01687a24, g_01687a34, g_01687a38;
struct TribeRelationshipMgr_s00c02cb0 { char pad[0x2c]; int mState; };

// @ 0x00c02cb0
void CreatureBase_s00c02600::UpdateHunger_00c02cb0(float f)
{
    if (mSpatial.s58()) {
        if ((void*)SP::GetCurrentGameMode() == (void*)&g_01654c05) return;
        int s = ((TribeRelationshipMgr_s00c02cb0*)SP::TribeRelationshipManager())->mState;
        if (s == 1) return;
        if (s == 2) return;
    }
    ((CCB_s00c0_ce80*)this)->UpdateHunger(f);
    if (mFieldFB8 != 0) {
        float m = Combatant()->GetMaxHealthPoints();
        Combatant()->PartialRepair(m * g_01687a24 * f);
    } else if (((unsigned char)(mGeneralFlags >> 9)) & 1) {
        float secs = (float)HungerTimer()->GetElapsedTime() * 0.001f;
        if (secs > g_01687a34) {
            float hp = Combatant()->GetMaxHealthPoints() * g_01687a38;
            if (hp > Combatant()->mHealthPoints) {
                float hp2 = Combatant()->GetMaxHealthPoints() * g_01687a20;
                Combatant()->PartialRepair(hp2 * f);
            }
        }
    }
}

extern float g_01687a00, g_01687a0c, g_01687a10;                  // motive thresholds
bool __fastcall FUN_00c0bb90(Simulator::cCreatureBase* creature);   // 0x00c0bb90, SPGonzago/SPCreatureBase.cpp
// The creature as 0x00c02df0 reads it. SP/cSPCreatureBase.h places the combatant base and mLastMotiveState elsewhere.
struct cCreatureBase_s00c02df0 {
    char pad000[0x5a8];
    SP::cCombatant mCombatant;                                  // +0x5a8
    char pad670[0xb61 - 0x5a8 - sizeof(SP::cCombatant)];
    bool mbUpdateMotiveEffect;                                  // +0xb61
    char padb62[0xcc0 - 0xb62];
    int  mLastMotiveState;                                      // +0xcc0

    bool IsStarving() { return FUN_00c0bb90((Simulator::cCreatureBase*)this); }
    float GetHunger() { return ((SP::cSPCreatureBase*)this)->GetHunger(); }
    void UpdateMotiveState();                                   // 0x00c02df0
};

// @ 0x00c02df0
void cCreatureBase_s00c02df0::UpdateMotiveState()
{
    int state;
    if (IsStarving() && GetHunger() < g_01687a10)
        state = 3;
    else if (IsStarving())
        state = 5;
    else if (mCombatant.GetHealthPointPercent() * g_01687a00 < g_01687a0c)
        state = 4;
    else
        state = (g_01687a0c > GetHunger()) ? 2 : 1;
    if (state != mLastMotiveState) {
        mLastMotiveState = state;
        mbUpdateMotiveEffect = true;
    }
}

// @ 0x00c02e90
bool CreatureBase_s00c02600::FUN_00c02e90()
{
    return (mFlagsA98 & 0x300) != 0;
}

// @ 0x00c02eb0
bool CreatureBase::FUN_00c02eb0(CreatureBase* other)
{
    CreatureBase_s00c02600& s = *(CreatureBase_s00c02600*)this;
    CreatureBase_s00c02600& o = *(CreatureBase_s00c02600*)other;
    bool b = s.f_00c0b780();
    if (!b) return b;
    if (s.vd0() || (((unsigned char)(s.mGeneralFlags >> 8)) & 1)) {
        CreatureBase_s00c02600* a = (CreatureBase_s00c02600*)SP::NounManager()->GetAvatar();
        if (a != 0 && *(int*)(*(char**)((char*)a + 0xb4c) + 0x1d8) == (int)0x941bd4bf) {
            CreatureBase_s00c02600* t = a->f_00c0ee90();
            if (t != 0 && a->f_00c0ee90()->GetSpeciesProfile_00c0bbd0() == o.GetSpeciesProfile_00c0bbd0())
                return false;
        }
    }
    TriggerMgr_s00c02600* m = (TriggerMgr_s00c02600*)SP::SpeciesRelationshipManager();
    if (m != 0)
        return m->f_00ba3f90(s.mKey0B28, &o, &s) == 1;
    return s.mpSpeciesProfile != o.mpSpeciesProfile;
}

namespace ba5650 { void __cdecl FUN_00ba5df0(int* from, int* to); }   // 0x00ba5df0, SPGonzago/_at_00ba0000.cpp

// @ 0x00c03010
bool CreatureBase::FUN_00c03010()
{
    EA::ResourceMan::Key* key = &Base()->mSpeciesKey;
    if (key->mInstance != 0 && ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*key) == 0) {
        SP::cSpeciesArchetype* pArchetype = Base()->mpCurrentArchetype;
        EA::ResourceMan::Key replacement;
        bool r;
        if (pArchetype == 0)
            r = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetReplacementKey(*key, 0xdada0591, replacement);
        else
            r = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetReplacementKeyForArchetype(*key, (SP::cSpeciesArchetype_s004d_f2d0*)pArchetype, replacement);
        if (r) {
            ba5650::FUN_00ba5df0((int*)key, (int*)&replacement);
            *key = replacement;
        }
        return r;
    }
    return true;
}

struct CStage;
class VO { public: void FUN_00acd410(CStage* p); };          // 0x00acd410, SPGonzago/SPCityVisualizer.cpp

// @ 0x00c03120
void CreatureBase::FUN_00c03120(char b)
{
    Base()->mbIsDiseased = (b == 0);
    if (b != 0) {
        if (Base()->mbDisableAnimTargetUpdate) {
            // retail tests the result, which the definition declares void
            typedef bool (VO::*Query)(CreatureBase*);
            if ((((VO*)SP::CastingManager())->*reinterpret_cast<Query>(&VO::FUN_00acd410))(this)) return;
        }
        SP::NounManager()->RemoveNoun((SP::cGameData*)Base());
    }
}

// @ 0x00c03190
uint32_t CreatureBase::FUN_00c03190(uint64_t flags, float c, int d, int e, int f, int g)
{
    CreatureBase_s00c02600& s = *(CreatureBase_s00c02600*)this;
    uint32_t r = s.f_00c0bf10((int)flags, (int)(flags >> 32), 0x2788b9, 0x40049000, c, 0x100000, 0, d, e, f, g);
    if (flags & 0x4001000070411ULL) {
        ((cPosseSimulator*)PosseSim_Instance())->OnEvent(flags);
    }
    return r;
}

// @ 0x00c03210
void CreatureBase::SetIdentityColor_00c03210(const uint32_t* color)
{
    ((CCB_s00c0_ce80*)this)->d970((float*)color);
    CreatureBase_s00c02600& s = *(CreatureBase_s00c02600*)this;
    s.mIdentityColor[0] = color[0];
    s.mIdentityColor[1] = color[1];
    s.mIdentityColor[2] = color[2];
}

// @ 0x00c032c0
int* __cdecl FUN_00c032c0(int* first, int* last, int* out, char (__cdecl* pred)(int))
{
    while (first != last) {
        if (!pred(*first)) { *out = *first; ++out; }
        ++first;
    }
    return out;
}

// @ 0x00c03300   eastl::insertion_sort on pointers-to-float (compare dereferences)
void __cdecl FUN_00c03300(float** first, float** last)
{
    if (first != last) {
        float** iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            float* temp = *iSorted;
            float** iNext = iSorted;
            float** iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && (*temp < **iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x00c03350   same insertion loop without the lower bound test
void __cdecl FUN_00c03350(float** first, float** last)
{
    for (float** iSorted = first; iSorted != last; ++iSorted) {
        float* value = *iSorted;
        float** end = iSorted;
        float** prev = iSorted;
        int cont = 1;
        for (--prev; cont && (*value < **prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x00c033d0
float __cdecl FUN_00c033d0(char* obj)
{
    float result = 0.1f;
    if (obj != 0) {
        PropList_s00c02600* list = (PropList_s00c02600*)*(void**)(obj + 0x43c);
        if (list != 0) {
            Property_s00c02600* prop;
            if (list->GetProperty_00c033d0(0xe6f2fce8, prop) && prop->mType == 0xd) {
                float v = *((EA::Variant*)prop)->GetFloat();
                result = v;
                if (v < 0.0f) result = 0.1f;
            }
        }
    }
    return result;
}

// @ 0x00c03440
float __cdecl FUN_00c03440(int param)
{
    int n = g_169e370 * 2 - param;
    float result = 1.0f;
    if (n >= 0) {
        int& count = (int&)param;
        count = 0;
        float* arr = 0;
        char* base = (char*)SP::CreatureModeStrategy() + 0xb4;
        void* list = *(void**)base;
        if (SP::GetPropertyAsFloatArray((const SP::cPropertyList*)list, 0x3819a4d3, &count, &arr)) {
            if (count > 0) {
                int* idx = (n < count) ? &n : &count;
                result = arr[*idx];
            }
        }
    }
    return result;
}

// @ 0x00c034d0
int cPred::Test_00c034d0(FruitRec* r)
{
    CreatureBase_s00c02600* c = (CreatureBase_s00c02600*)r->field_10;
    if (!c || c->v20() != 0x2c9cc91) c = 0;
    if (c->v2c() || c->mFieldA9 == 0 || (c->mFlags84 & 0x10)) return 0;
    return 1;
}

// @ 0x00c03520
int __stdcall FUN_00c03520(ObjB* obj)
{
    void* p = obj->field_10;
    void* t;
    if (p != 0)
        t = ((void* (__thiscall*)(void*, int)) (*(void***)p)[0x0c / 4])(p, 0x1186577);
    else
        t = 0;
    if (((bool (__thiscall*)(void*)) (*(void***)obj->field_10)[0x2c / 4])(obj->field_10)
        || ((char*)t)[0x75] == 0
        || (((uint8_t*)t)[0x50] & 0x10))
        return 0;
    return 1;
}

struct Vec3_s00c03570 {
    float x, y, z;
    Vec3_s00c03570& operator=(const Vec3_s00c03570& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Positioned_s00c03570 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3_s00c03570& GetPosition();   // +0x2c
};

// @ 0x00c03570
void* CreatureBase::FUN_00c03570(Vec3_s00c03570* out, char* obj)
{
    char* p;
    if (obj != 0) p = obj + 0x34;
    else p = (char*)this + 0x8c;
    *out = ((Positioned_s00c03570*)p)->GetPosition();
    return out;
}

struct Owner_s00c035b0 {
    char pad[0x18];
    EA::AutoRefCount<SP::cGameData> mpSelf;   // +0x18
};

// @ 0x00c035b0
void CreatureBase::FUN_00c035b0(int)
{
    ((Owner_s00c035b0*)this)->mpSelf = (SP::cGameData*)((char*)this - 0x34);
}

extern "C" float g_0157126c;                          // 0x0157126c
struct ToneProfile_s00c035f0 { char mPad000[0x4e0]; cSPColorRGB mTones[1]; };

// @ 0x00c035f0
void __cdecl FUN_00c035f0(void* pv)
{
  char* p = (char*)pv;
  if (p && *(int*)(p + 0xb54) != 0) {
    unsigned int flags = *(unsigned int*)(p + 0xb58);
    if (((unsigned char)(flags >> 9) & 1) == 0 && *(int*)(p + 0xb34) == 1 && (flags & 1) != 0) {
      cSPColorRGB color((*(ToneProfile_s00c035f0**)(p + 0xb20))->mTones[g_1582f4c]);
      float hue, saturation, lightness;
      RGBToHSL(color, &hue, &saturation, &lightness);
      hue = g_01583338 * 360.0f + hue;
      if (hue > 360.0f)
        hue -= 360.0f;
      if (hue < 0.0f)
        hue += 360.0f;
      saturation = Clamp01(g_158333c * saturation);
      lightness = Clamp01(g_1583340 * lightness);
      color = HSLToRGB(hue, saturation, lightness);
      (*(FnVoidP_s)(*(char**)p + 0xe4))(p, &color);
      ((CreatureBase*)p)->SetB65(1);
      float scale = (*(FnFloatI_s)(*(char**)p + 0x80))(p, 0);
      char* loco = p + 0xc0;
      (*(FnFloatArg_s)(*(char**)loco + 0x40))(loco, scale);
    } else {
      (*(FnVoidP_s)(*(char**)p + 0xe4))(p, &g_0157126c);
      ((CreatureBase*)p)->SetB65(0);
    }
  }
}
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace Simulator { struct cCreatureBase; }
void __fastcall FUN_00c0bbe0(Simulator::cCreatureBase *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00c037c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual float s32(int);
};
struct il2c_vc1_s00c037c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(float);
};
struct il2c_vc2_s00c037c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual void s43(unsigned char);
};
struct il2c_vc3_s00c037c0 {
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
    virtual void s50();
    virtual void s51(int);
};
extern "C" unsigned char g_01654c02[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c0b770_s00c037c0 { int FUN_00c0b770(); };
struct C_00c13eb0_s00c037c0 { void FUN_00c13eb0(); };
struct C_00c21090_s00c037c0 { void FUN_00c21090(); };
struct C_00cee2c0_s00c037c0 { void FUN_00cee2c0(unsigned int, unsigned int, float, float, unsigned int); };
struct il2c_vr_s00c037c0 { __forceinline int d4_s00c037c0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00c037c0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00c037c0
bool CreatureBase::func37C0(void* p, int unused, int flag)
{
    int t1010, t1011, t1012, t1021, t1022, t35;
    int t1081;
    bool t1091;
    char* __restrict rp_self = (char*)this;
    if ((unsigned char)flag == (unsigned char)0) {
        *(unsigned char*)(rp_self + 2910) = (unsigned char)((unsigned char)flag);
    }
    ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c222f0((cSpeciesProfile_s00c2_2010 *)p);
    do {
        if ((unsigned char)flag != (unsigned char)0) {
            t1010 = *(int*)(rp_self + 2848);
            if (t1010 != 0) {
                t1012 = ((il2c_vr_s00c037c0*)(rp_self + 3648))->d4_s00c037c0();
                if (*(float*)((char*)t1010 + 1424) == (float)(((unsigned int)(((int)(t1012 / 36))))) || (t1021 = (int)(*(int*)(rp_self + 3652)), t1022 = (int)(t1021 - *(int*)(rp_self + 3648)), t35 = (int)(t1022 / 36), !(*(float*)((char*)t1010 + 1428) != (float)(unsigned int)t35))) {
                    ((C_00c13eb0_s00c037c0*)this)->FUN_00c13eb0();
                    break;
                }
            }
        }
        ((C_00c21090_s00c037c0*)this)->FUN_00c21090();
    } while (0);
    ((C_00cee2c0_s00c037c0*)((int)this + 52))->FUN_00cee2c0(0, 1, 3.402823466e38f, (float)0, 1);
    if ((unsigned char)flag == (unsigned char)0) {
        *(int*)(rp_self + 2904) &= (-65665);
        ((il2c_vc1_s00c037c0*)((int)this + 192))->s16((float)((il2c_vc0_s00c037c0*)this)->s32(0));
    }
    ((il2c_vc2_s00c037c0*)(int)this)->s43((unsigned char)(unsigned char)((int)((unsigned char)flag) == 0));
    ((il2c_vc3_s00c037c0*)this)->s51((int)flag);
    if ((unsigned char)((int)((C_00c0b770_s00c037c0*)(int)this)->FUN_00c0b770()) == (unsigned char)0) {
        if (((unsigned char)((unsigned char)((unsigned int)*(int*)(rp_self + 2904) >> 9) & (unsigned char)1)) == (unsigned char)0) {
            if ((int)SP::GetCurrentGameMode() == (int)(*(unsigned char(*)[1])&g_01654c01) || (t1081 = (int)SP::GetCurrentGameMode(), t1081 == (int)g_01654c02)) {
                ((SP::cSPTimer*)((int)this + 5672))->Start();
            }
        }
    }
    return (((int)(*(int*)(rp_self + 2848)) != 0));
}

#include "cSPVector3.h"
#include "SP/cSpatialObject.h"
typedef rw::math::fpu::Vector3Template<float,0> SightVector;
namespace SP { extern const float kHalfDegree; }  // 0x0145cff0
static __forceinline SightVector SightOffset(const SightVector& to, const SightVector& from)
{
    SightVector offset;
    offset.x = to.x - from.x;
    offset.y = to.y - from.y;
    offset.z = to.z - from.z;
    return offset;
}
static __forceinline float SightLength(const SightVector& v)
{
    return sqrtf((v.y * v.y + v.z * v.z) + v.x * v.x + 1e-08f);
}
static __forceinline SightVector SightScaled(const SightVector& v, float s)
{
    SightVector scaled;
    scaled.x = v.x * s;
    scaled.y = v.y * s;
    scaled.z = v.z * s;
    return scaled;
}
static __forceinline void DivideSight(SightVector& v, float length)
{
    const float inverse = 1.0f / length;
    const SightVector scaled = SightScaled(v, inverse);
    v.x = scaled.x;
    v.y = scaled.y;
    v.z = scaled.z;
}
static __forceinline void NormalizeSight(SightVector& v)
{
    const cSPVector3 unit = SightScaled(v, 1.0f / SightLength(v));
    v = unit;
}
static __forceinline float SightDot(const SightVector& a, const SightVector& b) { float dot = a.y * b.y; dot += a.z * b.z; dot += a.x * b.x; return dot; }
// The target is not hidden, is within range and stands inside the cone around the facing direction.
static __forceinline bool IsSighted(CreatureBase* target, const SightVector& facing, const SightVector& direction, float cosine, float reach, float distance)
{
    if (!target->FUN_00c0c130() && reach >= distance && SightDot(facing, direction) >= cosine)
        return true;
    return false;
}

// @ 0x00c03950
bool CreatureBase::funcC0h(void* other, float angle, float range)
{
    CreatureBase* const target = (CreatureBase*)other;
    if (target->FUN_00c0c130())
        return false;

    SP::cSpatialObject* const object = (SP::cSpatialObject*)((char*)target + 0xc0);
    const cSPVector3& there = object->GetPosition();
    SP::cSpatialObject* const self = (SP::cSpatialObject*)((char*)this + 0xc0);
    cSPVector3 direction(SightOffset(there, self->GetPosition()));
    if (fabsf(range) < 1.5258789e-05f) {
        range = SightLength(direction);
        DivideSight(direction, range);
        const float reach = self->SpatialSlot29();
        range -= reach + object->SpatialSlot29();
    } else {
        NormalizeSight(direction);
    }

    if (SP::GetCurrentGameMode() == 0x1654c10) {
        if (((unsigned char)(((CB*)this)->mGeneralFlags >> 8)) & 1)
            return true;
        return *(float*)((char*)this + 0x32c) > range;
    }

    angle *= FUN_00c0e4f0();
    const float cosine = (float)cos((double)(FUN_00c0c010() * SP::kHalfDegree));
    return IsSighted(target, self->GetFacing(), direction, cosine, angle, range);
}

// @ 0x00c03b70
bool CreatureBase::funcACh(float f)
{
  if (SubACh(*(const unsigned*)&f)) {
    FUN_00c0cf50();
    FUN_00c0b710();
    float a = FUN_00d38a30(1, (cSPCreatureBase*)this);
    float v1 = FUN_00c0e4f0() * a;
    float b = FUN_00d38a30(1, (cSPCreatureBase*)this);
    float v2 = FUN_00c0c040() * b;
    float n = FUN_00d38a30(9, (cSPCreatureBase*)this);
    const float& r = (v2 > v1) ? v2 : v1;
    const float& m = (r > n) ? n : r;
    *(float*)((char*)this + 0x32c) = m;
    return true;
  }
  return false;
}

extern const float g_13f9428; // seconds per millisecond

// @ 0x00c03c20
int CreatureBase::func3C20(int param)
{
  void* c = FUN_00c0ee60();
  if (c != 0) {
    unsigned u = (*(FnUInt_s)(*(char**)c + 0xc))(c);
    FUN_00c0bf10(0x10, 0, 0x2788b9, 0x40049000, g_1469e30, 0x100000, 0,
                 param, 0, u, 0);
    ((cPosseSimulator*)PosseSim_Instance())->OnEvent(0x10);
  }
  return param;
}

struct il2c_vc0_s00c03c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
};
struct il2c_vc1_s00c03c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc2_s00c03c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc3_s00c03c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int);
};
extern "C" int __cdecl FUN_00b5b800(...);
// @ 0x00c03c90
void CreatureBase::SetCreatureTarget(void* p, bool flag, int val)
{
    int t1004 = (int)this;
    *(unsigned char*)((char*)t1004 + 2908) = (unsigned char)(unsigned char)((unsigned char)flag);
    *(int*)((char*)t1004 + 2932) = (int)val;
    if (*(int*)((char*)t1004 + 3708) != (int)p) {
        if ((int)p != 0) {
            int t1009 = *(volatile int*)((char*)t1004 + 3708);
            if ((int)p != t1009) {
                ((il2c_vc0_s00c03c90*)p)->s24();
                *(int*)((char*)t1004 + 3708) = (int)p;
                if (t1009 != 0) {
                    ((il2c_vc1_s00c03c90*)t1009)->s25();
                }
            }
        } else {
            int t1022 = *(volatile int*)((char*)t1004 + 3708);
            if (t1022 != 0) {
                *(int*)((char*)t1004 + 3708) = 0;
                ((il2c_vc2_s00c03c90*)t1022)->s25();
            }
            int t1028 = *(int*)((char*)t1004 + 2900);
            if (t1028 != 0) {
                if (*(int*)((char*)t1028 + 340) == 0) {
                    ((CCB_s00c0_ce80*)t1004)->d240();
                }
            }
        }
        *(float*)((char*)t1004 + 5756) = (float)(float)0;
        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1004 + 2904) >> 9) & (unsigned char)1) != (unsigned char)0) {
            if ((int)SP::GetCurrentGameMode() == (int)(*(unsigned char(*)[1])&g_01654c01)) {
                ((il2c_vc3_s00c03c90*)SP::GetCreatureMissionManager())->s10(0);
            }
        }
    }
}

struct R_s00c03d60 {
    static unsigned char g_01654c10[];
    static int __cdecl FUN_00b5b800(...);
};
struct il2c_vc0_s00c03d60 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc1_s00c03d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00c03d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct il2c_vc3_s00c03d60 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc4_s00c03d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33(int, int, int);
};
struct il2c_vc5_s00c03d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33(int, int, int);
};
struct il2c_vc6_s00c03d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct C_00c0bf10_s00c03d60 { int FUN_00c0bf10(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00c03d60
void CreatureBase::func70h(int unused)
{
    int t1004, t1007;
    int t1049, t1060, t1064, t1065, t1068, t1074, t1086;
    t1004 = (int)((SP::cSPCreatureBase*)(int)this)->GetTargetObject();
    t1007 = t1004;
    if (t1007 != 0) {
        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)this + 2904) >> 9) & (unsigned char)1) != (unsigned char)0) {
            if ((int)SP::GetCurrentGameMode() == (int)R_s00c03d60::g_01654c10) {
                do {
                    if (((int)((SP::cCombatant*)t1007)->GetDamageState()) != 2) {
                        if ((unsigned char)((int)((il2c_vc1_s00c03d60*)((int)((il2c_vc0_s00c03d60*)t1007)->s3()))->s11()) == (unsigned char)0) {
                            break;
                        }
                    }
                    ((il2c_vc2_s00c03d60*)(int)this)->s33(0, 0, 0);
                } while (0);
            } else {
                t1060 = ((int)((Simulator_cCreatureBase*)(int)this)->ApplyCombatTarget());
                if (!(t1060 == 0 || ((unsigned char)*(unsigned char*)((char*)t1060 + 2910) == (unsigned char)0 && (unsigned char)*(unsigned char*)((char*)t1060 + 309) != (unsigned char)0))) {
                    t1064 = (int)SP::CreatureModeStrategy() + 104;
                    if (*(int*)t1064 != 0 || (t1065 = (int)SP::GetCurrentGameMode(), t1065 == (int)R_s00c03d60::g_01654c10)) {
                        t1068 = t1007;
                        ((SP::cCombatant*)t1068)->StopSelectionEffect();
                    }
                    if ((unsigned char)*(unsigned char*)((char*)t1060 + 309) == (unsigned char)0) {
                        t1074 = (int)this;
                        ((il2c_vc5_s00c03d60*)t1074)->s33(0, 0, 0);
                        return;
                    }
                }
            }
        }
        if ((unsigned char)*(unsigned char*)((char*)((int)((il2c_vc3_s00c03d60*)t1007)->s2()) + 117) == (unsigned char)0) {
            t1004 = (int)((il2c_vc4_s00c03d60*)(int)this)->s33(0, 0, 0);
            if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)this + 2904) >> 9) & (unsigned char)1) == (unsigned char)0) {
                return;
            }
            t1049 = (int)this;
            ((C_00c0bf10_s00c03d60*)t1049)->FUN_00c0bf10((unsigned int)1048576, (unsigned int)0, (unsigned int)2590905, (unsigned int)1074040832, (float)((float)(3.402823466e38f)), (unsigned int)1048576, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
            return;
        }
        t1004 = (int)((il2c_vc6_s00c03d60*)(((int)this + 192)))->s22();
        if ((unsigned char)t1004 != (unsigned char)0) {
            t1086 = t1007;
            t1004 = (int)((int (__thiscall*)(void*))&FUN_00bfd2b0)((void*)t1086);
        }
    }
    return;
}

// @ 0x00c03ec0
void CreatureBase::func3EC0(float f)
{
  *(int*)((char*)this + 0xeac) = 2;
  unsigned a = *(unsigned*)((char*)this + 0x110);
  char* bt = *(char**)((char*)this + 0xb4c);
  unsigned fl = (((a & 0x100) != 0x100) ? 0xffffe000u : 0u) + 0x2000u;
  fl |= *(unsigned*)(bt + 0x5fc);
  fl |= 0x100000u;
  int result = FUN_00bc9980(bt + 8, f);
  uint64_t t = SP::GameTimeManager()->GetTimeAtStartOfFrame();
  double d = (double)t;
  bt = *(char**)((char*)this + 0xb4c);
  ForwardWalkTree(f, d * g_13f9428, (void*)*(int*)bt, this, bt + 0x1d0, (void*)*(int*)(bt + 0x5e8), (void*)fl, (void*)result);
}

struct il2c_vc0_s00c03f90 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00c03f90 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c03f90
void CreatureBase::func3F90()
{
    int t1002 = *(int*)((char*)this + 5668);
    if (*(int*)t1002 != 0) {
        int t1005 = 0;
        int t1006 = 0;
        for (;;) {
            if ((unsigned int)t1006 < 224) {
                int t3 = t1006 + t1002;
                int t1008 = *(int*)((char*)t3 + 28);
                t1005 = t1005 | *(int*)((char*)t3 + 4);
                int t1009 = t3 + 28;
                if (t1008 != 0) {
                    int t1012 = (int)((il2c_vc0_s00c03f90*)t1008)->s3((int)((-828414407)));
                    if (t1012 != 0) {
                        if (*(unsigned char*)((char*)t1012 + 2910) != 0) {
                            *(int*)((char*)t1006 + t1002 + 4) = 0;
                            int t1015 = *(int*)t1009;
                            if (t1015 != 0) {
                                *(int*)t1009 = 0;
                                ((il2c_vc1_s00c03f90*)t1015)->s1();
                            }
                        }
                    }
                }
                t1002 = *(int*)((char*)this + 5668);
                t1006 = t1006 + 28;
                if (*(int*)t1002 != t1005) {
                    continue;
                }
            }
            break;
        }
    }
}

// The hit points of a species profile, at +0x56c in retail (the generated cSpeciesProfile header has them at +0x570).
inline float ProfileHitPoints(const SP::cSpeciesProfile* profile)
{
  return *(const float*)((const char*)profile + 0x56c);
}

// @ 0x00c04010
float CreatureBase::GetBaseMaxHitPoints()
{
  float hitPoints = 0.0f;
  float skinBonus = 0.0f;
  if (SP::GetCurrentGameMode() == 0x1654c10) {
    unsigned level = (*(FnUInt_s)(*(char**)this + 0xd8))(this);
    float skinHitPoints = GetSkinLevelValue(level);
    return skinHitPoints + ProfileHitPoints(Base()->mProfile);
  }
  bool isAvatarSpecies = (void*)Base()->mProfile == ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
  if (isAvatarSpecies) {
    void* avatar = SP::NounManager()->GetAvatar();
    if (avatar != 0) {
      unsigned level = (*(FnUInt_s)(*(char**)avatar + 0xd8))(avatar);
      skinBonus = GetSkinLevelValue(level);
    } else {
      skinBonus = g_150c8a0;
    }
    hitPoints = ProfileHitPoints(Base()->mProfile);
  } else {
    const SP::cHerd* herd = (const SP::cHerd*)((CreatureBase_s00c0_45a0*)this)->mpHerd1674;
    if (herd != 0 && herd->mHitpointOverride > 0.0f) {
      hitPoints = herd->mHitpointOverride;
    } else {
      const char* archetype = (const char*)Base()->mpCurrentArchetype;
      if (archetype != 0) {
        hitPoints = *(const float*)(archetype + 0x340);
      } else {
        hitPoints = ProfileHitPoints(Base()->mProfile);
        skinBonus = g_150c890;
      }
    }
  }
  // no usable override: fall back to the species' own hit points
  if (hitPoints < 1.5258789e-05f && !isAvatarSpecies) {
    hitPoints = ProfileHitPoints(Base()->mProfile);
    skinBonus = g_150c890;
  }
  return skinBonus + hitPoints;
}

extern "C" unsigned char g_01582e28[];
extern "C" unsigned char g_01582e2c[];
struct C_00c0b770_s00c04140 { int FUN_00c0b770(); };
struct C_00c0b8d0_s00c04140 { int FUN_00c0b8d0(); };
// @ 0x00c04140
float CreatureBase_s00c0_45a0::func4140(int boolFlag)
{
    int x4;
    float t1014;
    float t1019;
    int t1030;
    float v_l4 = 100.0f;
    if ((int)mpHerd1674 != 0) {
        if (*(int*)((char*)mpHerd1674 + 136) != 0) {
            int t1011 = (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)((int)SP::GetSpeciesManagerInstance()))->GetSpeciesArchetype((unsigned int)(((int)(*(int*)((char*)mpHerd1674 + 136)))), (unsigned int)(((int)(*(int*)((char*)mpHerd1674 + 240)))));
            if (t1011 != 0) {
                if ((unsigned char)boolFlag != (unsigned char)0) {
                    t1014 = *(float*)((char*)t1011 + 804);
                } else {
                    t1014 = *(float*)((char*)t1011 + 800);
                }
                v_l4 = t1014;
            }
        }
    }
    do {
        if ((unsigned char)((int)((C_00c0b770_s00c04140*)(int)this)->FUN_00c0b770()) == (unsigned char)0) {
            t1019 = *(float*)g_01582e28;
        } else {
            if ((unsigned char)((unsigned char)mFlags0b58 & 1) == 0) {
                break;
            }
            t1019 = *(float*)g_01582e2c;
        }
        v_l4 = t1019 * v_l4;
    } while (0);
    float t15 = (float)((float(__cdecl*)(...))&FUN_00c03440)((unsigned int)(((int)((C_00c0b8d0_s00c04140*)this)->FUN_00c0b8d0()))) * v_l4;
    *(float*)&(x4) = t15;
    v_l4 = 1.0f;
    if (!(!(t15 > (float)1))) {
        t1030 = (int)&x4;
    } else {
        t1030 = (int)&v_l4;
    }
    return *(float*)t1030;
}

// Stream views used by the game-plant and hit-sphere serializers.
class CreatureStreamHolder_s00c04220 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual EA::IO::IStream* GetStream(); // +0x18
};
class CreatureArchive_s00c04220 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual CreatureStreamHolder_s00c04220* GetStreamHolder(); // +0x20
};
// @ 0x00c04220
bool CreatureBase::Write(void* stream)
{
  CreatureStreamHolder_s00c04220* __restrict holder = ((CreatureArchive_s00c04220*)stream)->GetStreamHolder();
  uint32_t tmp = 0xd0036e08u;
  EA::IO::IStream* u = holder->GetStream();
  EA::IO::WriteUint32(u, &tmp, 1, 0);
  bool bl = FUN_00c0bc20(stream);
  char* herd = *(char**)((char*)this + 0x1674);
  if (herd != 0 && (*(FnBool_s)(*(char**)herd + 0x2c))(herd)) {
    herd = *(char**)((char*)this + 0x1674);
    if (herd != 0) {
      *(char**)((char*)this + 0x1674) = 0;
      (*(FnVoid_s)(*(char**)herd + 4))(herd);
    }
  }
  SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)g_1571370, 0x1a80d26);
  if (bl) {
    if (ser.Serialize(*(SP::cIObjectDatabaseOStream*)stream))
      return true;
  }
  return false;
}

extern "C" char g_15906f0[];
extern "C" char g_1590778[];
extern "C" char g_1590800[];
extern "C" char gPosseTickKey[];                 // 0x01590888
extern "C" char g_1590910[];
extern "C" char g_1590998[];
extern "C" char g_1590a20[];
extern "C" char g_1590aa8[];
extern "C" char g_1590b30[];
extern "C" char g_15aa9e8[];
struct tLocomotion_s00c042e0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(int); };
struct tHerd_s00c042e0 { char mPad00[0x15c]; int mState; };
struct tProfile_s00c042e0 { char mPad00[0x588]; int m588; int m58c; float m590; };
struct tBehavior_s00c042e0 {
  char mPad00[0x5fc];
  uint32_t mFlags;                          // +0x5fc
  __forceinline void Use(const void* tree) { ((cVarListEditor*)this)->SetListObject((VarSource*)tree); }
};
struct tAnimal_s00c042e0 {
  virtual void v00();
  char mPad04[0x58 - 0x04];
  tLocomotion_s00c042e0 mLocomotion;        // +0x58
  char mPad5c[0xb20 - 0x5c];
  tProfile_s00c042e0* mpProfile;            // +0xb20
  char mPadb24[0xb4c - 0xb24];
  tBehavior_s00c042e0* mpBehavior;          // +0xb4c
  char mPadb50[0xb58 - 0xb50];
  uint32_t mFlags;                          // +0xb58
  char mPadb5c[0xeac - 0xb5c];
  int mEac;                                 // +0xeac
  char mPadeb0[0x1674 - 0xeb0];
  tHerd_s00c042e0* mpHerd;                  // +0x1674
};

// @ 0x00c042e0
void CreatureBase::func42E0()
{
  tAnimal_s00c042e0* const self = (tAnimal_s00c042e0*)this;
  self->mLocomotion.v14(1);
  if (GetBit(self->mFlags, 9)) {
    self->mEac = 2;
    self->mpBehavior->Use(g_1590800);
  } else if (GetBit(self->mFlags, 8)) {
    self->mpBehavior->Use(gPosseTickKey);
  } else if (self->mpHerd && self->mpHerd->mState == 9) {
    self->mpBehavior->Use(g_1590aa8);
  } else if (self->mFlags & 0x4000) {
    self->mpBehavior->Use(g_1590b30);
    FUN_00c0b370(0x609ea52);
  } else if (self->mpHerd && self->mpHerd->mState) {
    switch (self->mpHerd->mState) {
    case 1:
      self->mpBehavior->Use(g_1590910);
      break;
    case 7:
      if (FUN_00c0b770())
        self->mpBehavior->Use(g_1590998);
      else
        self->mpBehavior->Use(g_1590a20);
      break;
    case 11:
      self->mpBehavior->Use(g_15aa9e8);
      break;
    default:
      if (FUN_00c0b770())
        self->mpBehavior->Use(g_15906f0);
      else
        self->mpBehavior->Use(g_1590778);
      break;
    }
  } else {
    if (FUN_00c0b770())
      self->mpBehavior->Use(g_15906f0);
    else
      self->mpBehavior->Use(g_1590778);
  }

  if (self->mpProfile) {
    const int mode = SP::GetCurrentGameMode();
    self->mpBehavior->mFlags = 0;
    { tBehavior_s00c042e0* const behavior = self->mpBehavior; behavior->mFlags |= FUN_00c0b780() ? 2 : 0; }
    { tBehavior_s00c042e0* const behavior = self->mpBehavior; behavior->mFlags |= FUN_00c0b7a0() ? 4 : 0; }
    { tBehavior_s00c042e0* const behavior = self->mpBehavior; behavior->mFlags |= Flag388() ? 0x80 : 0; }
    { tBehavior_s00c042e0* const behavior = self->mpBehavior; behavior->mFlags |= mode == 0x1654c01 ? 8 : 0; }
    { tBehavior_s00c042e0* const behavior = self->mpBehavior; behavior->mFlags |= mode == 0x1654c02 ? 0x8000000 : 0; }
    { tBehavior_s00c042e0* const behavior = self->mpBehavior; behavior->mFlags |= mode == 0x1654c05 ? 0x400 : 0; }
    { tBehavior_s00c042e0* const behavior = self->mpBehavior; behavior->mFlags |= mode == 0x1654c04 ? 0x8000 : 0; }
    { tBehavior_s00c042e0* const behavior = self->mpBehavior; behavior->mFlags |= self->mpProfile->m588 == 1 ? 0x40 : 0; }
    self->mpBehavior->mFlags |= self->mpProfile->m590 > 0.0f ? 0x800 : 0;
    { tBehavior_s00c042e0* const behavior = self->mpBehavior; behavior->mFlags |= self->mpProfile == (void*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile() ? 0x1000 : 0; }
  }
  if ((*(FnInt_s)(*(char**)this + 0xd8))(this) > 4)
    self->mpBehavior->mFlags |= 0x200;
}

// @ 0x00c045a0
void __thiscall CreatureBase_s00c0_45a0::SetHerd(SP::cHerd* herd)
{
  AutoRef<HerdObj>& slot = *(AutoRef<HerdObj>*)((char*)this + 0x1674);
  if (slot.mpObject)
    slot.mpObject->OnAnimalRemoved(this);
  HerdObj* old = slot.mpObject;
  if ((HerdObj*)herd != old) {
    if (herd)
      ((HerdObj*)herd)->AddRef();
    slot.mpObject = (HerdObj*)herd;
    if (old)
      old->Release();
  }
}

// @ 0x00c045f0
int __thiscall CreatureBase_s00c0_45a0::GetAbilitiesCount()
{
  CreatureBase_s00c0_45a0* self = this;
  SpeciesProfile* sp = (SpeciesProfile*)mpSpeciesProfile;
  int n = sp->mAbilities.Count();
  SP::eGameMode gm = SP::GetCurrentGameMode();
  if (GetBit(mFlags0b58, 9) && gm == SP::kCreatureMode)
    n += 3;
  else if (((C_s00c0_bd70*)self)->Flag388() &&
           (gm == SP::kCivMode || gm == SP::kSpaceMode))
    n -= -2;
  else if (((C_s00c0_bd70*)self)->Flag388() && gm == 0x1654c10)
    n += 2;
  return n;
}

// @ 0x00c04670
int __thiscall CreatureBase_s00c0_45a0::GetAbility(unsigned index)
{
  struct Ref { int mpObject; int get() const { return mpObject; } };
  struct Archetypes {
    Ref mAvatar[3];     // +0x00
    Ref mDefault[2];    // +0x0c
    Ref mCreature[2];   // +0x14
  };
  struct AbilityVector {
    int* mpBegin;
    int* mpEnd;
    int  size() const { return (int)(mpEnd - mpBegin); }
    int& operator[](unsigned i) { return mpBegin[i]; }
  };
  struct Profile { char pad000[0x6d4]; AbilityVector mAbilities; };
  if (index == 0xffffffff)
    return 0;
  Profile* profile = (Profile*)mpSpeciesProfile;
  unsigned n = profile->mAbilities.size();
  if (index < n)
    return profile->mAbilities[index];
  // The arms below are identical on purpose: they steer register allocation and fold to one copy.
  const unsigned flags = mFlags0b58;
  unsigned bits;
  if (index & 0x200)
    bits = flags >> 9;
  else if ((unsigned)profile & 0x100)
    bits = flags >> 9;
  else
    bits = flags >> 9;
  unsigned k = index - n;
  if (bits & 1) {
    if (k < 3)
      return ((Archetypes*)SP::SpeciesArchetypes())->mAvatar[k].get();
  } else if (SP::GetCurrentGameMode() == 0x1654c10) {
    if (k < 2)
      return ((Archetypes*)SP::SpeciesArchetypes())->mCreature[k].get();
  } else if (mFlags0b58) {  // same body as the last arm: keeps `this` live across the call
    if (k < 2)
      return ((Archetypes*)SP::SpeciesArchetypes())->mDefault[k].get();
  } else {
    if (k < 2)
      return ((Archetypes*)SP::SpeciesArchetypes())->mDefault[k].get();
  }
  return 0;
}

// @ 0x00c04710
bool __thiscall CreatureBase_s00c0_45a0::Flag04710()
{
  if ((mFlags0b58 & 0x4000) != 0)
    return true;
  if (!((SP::cSPCreatureBase*)this)->IsAdult()) {
    HerdObj* h = (HerdObj*)mpHerd1674;
    CreatureBase_s00c0_45a0* a = (CreatureBase_s00c0_45a0*)*(void**)((char*)h + 0x164);
    if (a != 0 && (a->mFlags0b58 & 0x4000) != 0)
      return true;
  }
  return false;
}

extern "C" char g_1654c10[];   // 0x01654c10: the creature game mode object (GetCurrentGameMode result)

// @ 0x00c04750
void* __thiscall CreatureBase_s00c0_45a0::Sub4750()
{
  if (SP::GetCurrentGameMode() == 0x1654c10) {
    int g = (int)((SP::cGameData_s00b1_81d0*)this)->GetDefinition();
    if (g != 0) {
      int idx = ((ThingMgrStub*)*(int*)((char*)g_16c7aa4 + 0x74))->GetThing();
      return (void*)(idx * 0x4e0 + *(int*)((char*)g + 0x70));
    }
  }
  return 0;
}

// @ 0x00c04790
int __thiscall CreatureBase_s00c0_45a0::Sub4790()
{
  unsigned f = mFlags0b58;
  if (!(bool)((f >> 8) & 1) && !(bool)((f >> 9) & 1)) {
    if (Sub4750() != 0)
      return *(int*)((char*)Sub4750() + 0x4a8);
    return 0;
  }
  return 2;
}

// @ 0x00c047d0
int __thiscall CreatureBase_s00c0_45a0::Sub47d0()
{  struct Helper {
    static __forceinline void* Get(CreatureBase_s00c0_45a0* self) {
      if (SP::GetCurrentGameMode() == 0x1654c10) {
        int g = (int)((SP::cGameData_s00b1_81d0*)self)->GetDefinition();
        if (g != 0) {
          int idx = ((ThingMgrStub*)*(int*)((char*)g_16c7aa4 + 0x74))->GetThing();
          return (void*)(idx * 0x4e0 + *(int*)((char*)g + 0x70));
        }
      }
      return 0;
    }
  };
  void* p = Helper::Get(this);
  if (p != 0 && *(char*)((char*)p + 0x4c8) == 0)
    return *(int*)((char*)p + 0x4ac);
  return 2;
}

// @ 0x00c04820
static inline void** FindIf_c04820(void** first, void** last, bool (__cdecl* pred)(void*))
{
  for (; first != last; ++first)
    if (pred(*first))
      break;
  return first;
}
void* __cdecl FUN_00c04820(void** first, void** last, bool (__cdecl* pred)(void*))
{
  first = FindIf_c04820(first, last, pred);
  if (first != last) {
    void** next = first;
    return FUN_00c032c0((int*)++next, (int*)last, (int*)first, (char (__cdecl*)(int))pred);
  }
  return first;
}

// @ 0x00c04870
void __fastcall FUN_00c04870(void** p)
{
  if (p[7])
    ::operator delete[](p[7]);
  void** q = (void**)((char*)p[9] - 4);
  p[9] = q;
  char* v = (char*)*q;
  p[7] = v;
  char* e = v + 0xa0;
  p[8] = e;
  char* r = e - 0x14;
  p[6] = r;
  void** a = *(void***)(r + 0x10);
  if (a)
    ((FnVoid)(*(void***)a)[1])(a);
  void** b = *(void***)(r + 0xc);
  if (b)
    ((FnVoid)(*(void***)b)[1])(b);
}

// 0x00c048c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c048c0/s00c048c0.cpp
void* __fastcall FUN_00c048c0(void* dst, int, const void* src)
{
  *(int*)  ((char*)dst + 0)  = *(int*)  ((char*)src + 0);
  *(char*) ((char*)dst + 4)  = *(char*) ((char*)src + 4);
  *(char*) ((char*)dst + 5)  = *(char*) ((char*)src + 5);
  *(int*)  ((char*)dst + 8)  = *(int*)  ((char*)src + 8);
  *(int*)  ((char*)dst + 8)  = *(int*)  ((char*)src + 8);
  *(int*)  ((char*)dst + 8)  = *(int*)  ((char*)src + 8);
  *(int*)  ((char*)dst + 8)  = *(int*)  ((char*)src + 8);
  void** o3 = (void**)((char*)src + 0xc);
  *(void**)((char*)dst + 0xc) = *o3;
  if (*o3)
    (*(FnVoid)(*(char**)*o3 + 0))(*o3);
  void** o4 = (void**)((char*)src + 0x10);
  *(void**)((char*)dst + 0x10) = *o4;
  if (*o4)
    (*(FnVoid)(*(char**)*o4 + 0))(*o4);
  return dst;
}

// the float-key less-than functor the creature sorts pass by value
struct Cmp_c04960 { void* mpCtx; bool operator()(void* a, void* b) const { return *(float*)a < *(float*)b; } };
// eastl::promote_heap
static inline void PromoteHeap_c04960(void** first, int topPosition, int position, void* value, Cmp_c04960 compare)
{
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && compare(*(first + parentPosition), value); parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}
// @ 0x00c04960
void __cdecl FUN_00c04960(void** first, int topPosition, int heapSize, int position, void* value, Cmp_c04960 compare)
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
    PromoteHeap_c04960(first, topPosition, position, value, compare);
}


struct CreatureScaleOps {
  float GetBaseScale(char flag) { return ((C_s00c0_bd70*)this)->Speed1(flag); }  // 0xc0c1c0
};
typedef bool (__thiscall *FnBool)(void*);
inline float ExtentsLength(const Vector3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
// @ 0x00c049f0
float CreatureBase_s00c0_45a0::CalculateScale(char useVariation)
{
  float v = ((CreatureScaleOps*)this)->GetBaseScale(useVariation);
  if (((FnBool)(*(void***)this)[0xd0 / 4])(this)) {                              // IsDefaultSpecies
    v *= FUN_00d2e800(this);
  } else {
    if (mpE84 != 0) {
      const float d = *(float*)((char*)mpE84 + 0x33c);
      if (d > 0.0f)
        v *= d / ExtentsLength(((SpeciesProfile*)mpSpeciesProfile)->aabb_extents);
    }
  }
  if (((SP::cSPCreatureBase*)this)->IsAdult() || useVariation != 0) {
    if (!GetBit(mFlags0b58, 9))
    {
      const float low = gFollowerScaleBonus;
      const float high = gMassThreshold;
      v *= RandomRange(low, high);
    }
    char* h = (char*)mpHerd1674;
    if (h != 0)
      v = *(float*)(h + 0x150) * v;
    if ((mFlags0b58 & 1) != 0)
      v = gF_150c8d0 * v;
  }
  if ((void*)mpSpeciesProfile == (void*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile()) {
    SP::cGameNounManager* nm = SP::NounManager();
    GameThing* av = (GameThing*)nm->GetAvatar();
    if (av != 0)
      v *= SP::GetCreatureScaleForBrainLevel(((FnPtr)(*(void***)av)[0xd8 / 4])(av));
  }
  return v * gF_1582df0;
}

struct cLocomotionRequest {
  char* mpBegin;
  int mData[0x1c];
  cLocomotionRequest();                                    // 0x00ac9850
  __forceinline ~cLocomotionRequest()
  {
    if (mpBegin && ((int*)mpBegin)[-1])
      ::operator delete[](mpBegin);
  }
};
struct cLocomotive_s00c0_4c90 {                            // interface at creature +0xc0
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
  virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
  virtual void s10();
  virtual const Vector3* GetPosition();                    // 0x2c
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
  virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
  virtual void s22();
  virtual const Vector3* GetForward(Vector3* out);         // 0x5c
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
  virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
  virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
  virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
  virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
  virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
  virtual void s54();
  virtual void Submit(const cLocomotionRequest& request);  // 0xdc
};
struct CreatureBase_s00c1_4cb0 { void OnJumpLand(); };  // 0x00c14cb0 (base)
void RefreshViewScale();                                  // 0x00d2e580
// @ 0x00c04b50
void __thiscall CreatureBase_s00c0_45a0::OnJumpLand()
{
  unsigned guid = ((AnimGUIDHolder*)this)->GetCurrentAnimationGUID();
  bool b = FUN_00c0be70(guid);
  bool c = !b && FUN_00c0bea0(guid);
  ((CreatureBase_s00c1_4cb0*)this)->OnJumpLand();
  if (*(int*)((char*)this + 0x310) != 0 && (b || c)) {
    cLocomotive_s00c0_4c90* loco = (cLocomotive_s00c0_4c90*)((char*)this + 0xc0);
    const Vector3* vp = loco->GetPosition();
    Vector3 d;
    d.x = *(float*)((char*)this + 0x2c8) - vp->x;
    d.y = *(float*)((char*)this + 0x2cc) - vp->y;
    d.z = *(float*)((char*)this + 0x2d0) - vp->z;
    Vector3 buffer;
    const Vector3* dir = loco->GetForward(&buffer);
    float dot = dir->z * d.z + dir->y * d.y + dir->x * d.x;
    if (dot <= 0.0f)
      loco->Submit(cLocomotionRequest());
  }
  if (((unsigned char)((unsigned)mFlags0b58 >> 9) & 1) != 0)
    RefreshViewScale();
}

// @ 0x00c04c90
struct CreatureBase_s00c1_4350 { void OnStartSwimming(); };  // 0x00c14e10 (base)
void RefreshViewScale();                                  // 0x00d2e580
void __thiscall CreatureBase_s00c0_45a0::OnStartSwimming()
{
  unsigned guid = ((AnimGUIDHolder*)this)->GetCurrentAnimationGUID();
  bool b = FUN_00c0be70(guid);
  bool c = !b && FUN_00c0bea0(guid);
  if (b || c)
    ((CreatureBase_s00c1_4350*)this)->OnStartSwimming();
  if (*(int*)((char*)this + 0x310) != 0 && (b || c)) {
    cLocomotive_s00c0_4c90* loco = (cLocomotive_s00c0_4c90*)((char*)this + 0xc0);
    const Vector3* vp = loco->GetPosition();
    Vector3 d;
    d.x = *(float*)((char*)this + 0x2c8) - vp->x;
    d.y = *(float*)((char*)this + 0x2cc) - vp->y;
    d.z = *(float*)((char*)this + 0x2d0) - vp->z;
    Vector3 buffer;
    const Vector3* dir = loco->GetForward(&buffer);
    float dot = dir->z * d.z + dir->y * d.y + dir->x * d.x;
    if (dot <= 0.0f)
      loco->Submit(cLocomotionRequest());
  }
  if (GetBit(mFlags0b58, 9))
    RefreshViewScale();
}

// @ 0x00c04dd0
void __thiscall CreatureBase_s00c0_45a0::Sub4dd0(int mode)
{
  if (SP::GetCurrentGameMode() == 0x1654c10) {
    ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c22210(mode);
    return;
  }
  if (mB34 == mode)
    return;
  if (mode == 1) {
    if (mState1688 != 0)
      return;
    mState1688 = 1;
    return;
  }
  ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c22210(mode);
  bool noRefresh = (((unsigned)mFlags0b58 >> 9) & 1) != 0;
  if (!noRefresh) {
    FUN_00c0d3a0((int)this);
    ((CreatureBase*)this)->func42E0();
  }
  FUN_00c035f0(this);
}

struct il2c_vc0_s00c04e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual float s32(int);
};
struct il2c_vc1_s00c04e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual float s32(int);
};
struct il2c_vc2_s00c04e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};
struct il2c_vc3_s00c04e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int);
};
struct il2c_vc4_s00c04e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(float);
};
struct il2c_vc6_s00c04e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};
struct il2c_vc7_s00c04e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual float s32(int);
};
struct il2c_gm9_s00c04e50 { float m(unsigned int); };
typedef float (il2c_gm9_s00c04e50::*il2c_gp9_s00c04e50)(unsigned int);
struct il2c_vc10_s00c04e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(float);
};
struct il2c_gm11_s00c04e50 { void m(float); };
typedef void (il2c_gm11_s00c04e50::*il2c_gp11_s00c04e50)(float);
extern "C" float g_0150c8d4;
struct C_00c17350_s00c04e50 { void FUN_00c17350(unsigned int, unsigned int); };
struct C_00c1d400_s00c04e50 { void FUN_00c1d400(unsigned int, unsigned int); };
struct C_00c22210_s00c04e50 { void FUN_00c22210(unsigned int); };
struct C_00d4d5c0_s00c04e50 { void FUN_00d4d5c0(unsigned int); };
struct S1_00c04e50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(float);
};
// @ 0x00c04e50
void __thiscall CreatureBase_s00c0_45a0::Sub4e50(float dt)
{
    S1_00c04e50* obj1;
    S1_00c04e50* obj2;
    float f1;
    float f2;
    int t1028;
    float f4;
    int n1;
    float f5;
    float f6;
    int t1002 = (int)this;
    switch ((unsigned int)(*(int*)((char*)t1002 + 0x1688) - 1)) {
      case 0:
        ((C_00c1d400_s00c04e50*)this)->FUN_00c1d400(979464174, 1902097575);
        *&dt = ((il2c_vc0_s00c04e50*)t1002)->s32(0);
        f1 = ((il2c_vc1_s00c04e50*)t1002)->s32(1);
        *(int*)((char*)t1002 + 0x1688) = 2;
        *(float*)((char*)t1002 + 0x1690) = dt + (f1 - dt) * 0.5f;
        return;
      case 1:
        obj2 = (S1_00c04e50*)(t1002 + 192);
        t1028 = (int)obj2;
        f2 = ((il2c_vc2_s00c04e50*)t1028)->s13();
        t1028 = t1002 + 5776;
        if (f2 >= *(float*)((char*)t1002 + 0x1690)) {
            n1 = t1002;
            ((C_00c22210_s00c04e50*)n1)->FUN_00c22210(1);
            ((il2c_vc3_s00c04e50*)(t1002 + 1448))->s11(1);
            n1 = (int)obj2;
            ((il2c_vc4_s00c04e50*)n1)->s16(*(float*)t1028);
            n1 = (unsigned int)*(int*)((char*)t1002 + 0xb58) >> 9;
            *(int*)((char*)t1002 + 0x1688) = 3;
            if ((unsigned char)((unsigned char)n1 & 1) != 0) {
                ((C_00d4d5c0_s00c04e50*)((int(__cdecl*)(...))&FUN_00d51660)())->FUN_00d4d5c0(4);
            }
            n1 = *(int*)((char*)t1002 + 0xb58);
            if ((unsigned char)((unsigned char)((unsigned int)n1 >> 9) & 1) != 0) {
                break;
            }
            if ((unsigned char)((unsigned char)((unsigned int)n1 >> 8) & 1) != 0) {
                break;
            }
            ((void(__cdecl*)(...))&FUN_00c0d3a0)(t1002);
            n1 = t1002;
            ((CreatureBase*)n1)->func42E0();
            ((void(__cdecl*)(...))&FUN_00c035f0)(t1002);
            return;
        }
        f5 = g_0150c8d4 * dt + f2;
        *&dt = f5;
        if (!(f5 > *(float*)t1028)) {
            t1028 = (int)&dt;
        }
        obj2->v16(*(float*)t1028);
        return;
      case 2:
        obj1 = (S1_00c04e50*)(t1002 + 192);
        t1028 = (int)obj1;
        f6 = ((il2c_vc6_s00c04e50*)t1028)->s13();
        f5 = ((il2c_vc7_s00c04e50*)t1002)->s32(0);
        f4 = f5;
        if (f6 >= f5) {
            *(int*)((char*)t1002 + 0x1688) = 4;
            return;
        }
        f5 = g_0150c8d4 * dt + f6;
        *&dt = f5;
        if (!!(f5 > f4)) {
            n1 = (int)&f4;
        } else {
            n1 = (int)&dt;
        }
        obj1->v16(*(float*)n1);
        return;
      case 3:
        t1028 = t1002 + 192;
        ((il2c_vc10_s00c04e50*)(t1028))->s16((float)(((il2c_gm9_s00c04e50*)((int)(this)))->*(*(il2c_gp9_s00c04e50*)&(*(int*)((char*)(((int)(mpVtbl))) + 128))))((unsigned int)(0)));
        FUN_00c0bbe0((Simulator::cCreatureBase *)t1002);
        n1 = t1002;
        ((C_00c17350_s00c04e50*)n1)->FUN_00c17350(1902097575, 0);
        *(int*)((char*)t1002 + 0x1688) = 0;
        break;
    }
}

struct SwimPoint {
  float x, y, z;
  SwimPoint() {}
  SwimPoint(const SwimPoint& p) : x(p.x), y(p.y), z(p.z) {}
};
static __forceinline float LengthSquared(const SwimPoint& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline SwimPoint Subtract(const SwimPoint& a, const SwimPoint& b)
{
  SwimPoint d;
  d.x = a.x - b.x;
  d.y = a.y - b.y;
  d.z = a.z - b.z;
  return d;
}
static __forceinline bool HasFlagBit(unsigned flags, int bit) { return (flags >> bit) & 1; }
struct SwimSpatial {                                    // the spatial object at +0xc0
  virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10();
  virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24();
  virtual void Slot28();
  virtual const SwimPoint& GetPosition();               // +0x2c
  virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40();
  virtual void Slot44(); virtual void Slot48(); virtual void Slot4c(); virtual void Slot50(); virtual void Slot54();
  virtual void Slot58(); virtual void Slot5c(); virtual void Slot60(); virtual void Slot64(); virtual void Slot68();
  virtual void Slot6c(); virtual void Slot70();
  virtual float GetScale();                             // +0x74
};
static __forceinline void PlaceOnGround(XformMsg& transform, const SwimPoint& ground)
{
  rw::math::fpu::QuaternionTemplate<float, 0> turn;
  Matrix33T rotation;
  transform.SetTranslation((const Vector3&)ground);
  transform.SetRotation(*(const Matrix33T*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation,
      *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&turn, (const Vec3*)&ground)));
}

// Shows one shared effect on the ground below the player's creature while the creature is more than seven units above it.
// @ 0x00c050b0
void CreatureBase_s00c0_45a0::Sub50b0()
{
  if (*((bool*)this + 0x137))
    (*(FnVoid*)(*(char**)this + 0x58))(this);
  if (SP::GetCurrentGameMode() == SP::kCreatureMode && HasFlagBit(mFlags0b58, 9)) {
    SwimSpatial& spatial = *(SwimSpatial*)((char*)this + 0xc0);
    SwimPoint position(spatial.GetPosition());
    SwimPoint ground;
    ((cPlanetModel_s00b82470*)SP::PlanetModel())->SnapA((Vec3_s00b82470*)&ground, (const Vec3_s00b82470*)&position, 0);
    const bool high = LengthSquared(Subtract(position, ground)) > 49.0f;
    static EA::AutoRefCount<EA::Swarm::cIVisualEffect> sEffect;   // 0x0168d828, its guard 0x0168d82c
    if (sEffect) {
      if (high) {
        if (!sEffect->IsRunning())
          sEffect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
        XformMsg transform;
        sEffect->GetSourceTransform((EA::Swarm::cTransform*)&transform);
        PlaceOnGround(transform, ground);
        sEffect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
      } else {
        sEffect->Stop((EA::Swarm::cIVisualEffect::tTransitionType)0);
        sEffect.Reset();
      }
    } else if (high) {
      SP::EffectsManager()->CreateVisualEffect(0x7d84378e, 0, sEffect.AsPPTypeParam());
      if (sEffect) {
        XformMsg transform;
        sEffect->GetSourceTransform((EA::Swarm::cTransform*)&transform);
        PlaceOnGround(transform, ground);
        transform.SetScale(spatial.GetScale());
        sEffect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
        sEffect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
      }
    }
  }
}

typedef rw::math::fpu::Vector3Template<float,0> LookVector;
typedef rw::math::fpu::QuaternionTemplate<float,0> LookQuaternion;
extern cSPVector3 gFlockDirection;         // 0x0169e388
extern const cSPVector3 gLookRestAxis;     // 0x0168d8c4
struct cVec3 { float x, y, z; cVec3() {} };   // defined in SPEditors/_at_00590000.cpp
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
namespace sp7a0 { struct Vec_s005ab7a0; }
int IsValidDirection(const sp7a0::Vec_s005ab7a0& v);   // 0x0059ab70
namespace port_00799320 { float* FUN_00799320(float* out, float* in); }       // 0x00799320
struct LookAtTarget {                      // the object the creature turns its head to
    uint8_t    mPad00[0x14];
    cSPVector3 mPosition;                  // 0x14
};
struct LookingCreature {                   // the animated creature of a cSPCreatureBase
    uint8_t mPad00[0x10];
    LookQuaternion mOrientation;           // 0x10
    uint8_t mPad20[0x144];
    cSPVector3 mLookAt;                    // 0x164: the point the creature looks at
};
static inline void SetVector(cSPVector3& out, const LookVector& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}
static inline LookVector operator+(const LookVector& a, const LookVector& b)
{
    LookVector sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
static __forceinline LookVector operator*(const LookVector& v, float s)
{
    LookVector scaled;
    scaled.x = v.x * s;
    scaled.y = v.y * s;
    scaled.z = v.z * s;
    return scaled;
}
static inline LookVector Offset(const LookVector& from, const LookVector& to)
{
    LookVector offset;
    offset.x = to.x - from.x;
    offset.y = to.y - from.y;
    offset.z = to.z - from.z;
    return offset;
}
static inline cSPVector3 ToSPVector3(const LookVector& v)
{
    cSPVector3 result;
    LookVector* components = &result;
    *components = v;
    return result;
}
static inline float Length(const LookVector& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
static __forceinline LookVector UnitVector(const LookVector& v)
{
    return v * (1.0f / Length(v));
}
static __forceinline LookVector WithLength(const LookVector& v, float length)
{
    return UnitVector(v) * length;
}
static inline LookVector operator-(const LookVector& v)
{
    LookVector negated;
    negated.x = -v.x;
    negated.y = -v.y;
    negated.z = -v.z;
    return negated;
}
static inline LookVector Cross(const LookVector& a, const LookVector& b)
{
    LookVector r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
static inline float Dot(const LookVector& a, const LookVector& b) { return (a.z * b.z + a.y * b.y) + a.x * b.x; }
static inline void SetQuaternion(LookQuaternion& q, const LookVector& v, float w)
{
    q.x = v.x;
    q.y = v.y;
    q.z = v.z;
    q.w = w;
}
static __forceinline void SetAxisAngle(LookQuaternion& q, const LookVector& axis, float angle)
{
    const float half = angle * 0.5f;
    const float s = sinf(half);
    SetQuaternion(q, axis * s, cosf(half));
}

// @ 0x00c053b0
// Turns the head: along the turned flock direction while the creature flocks, else towards the target; the point the
// creature looks at is blended with one along that direction.
void CB::func74h(const LookAtTarget& target)
{
    SP::cSpatialObject* const spatial = (SP::cSpatialObject*)((char*)this + 0xc0);
    const cSPVector3 position = spatial->GetPosition();
    cSPVector3 direction;
    if ((((unsigned char)(mGeneralFlags >> 9)) & 1) && g_169e37f) {
        const cSPVector3 facing = spatial->GetFacing();
        const cSPVector3 up = spatial->GetUpDirection();
        if (!(sPiOver3InitGuard & 1)) {
            sPiOver3InitGuard |= 1;
            gF_168d830 = 1.0471976f;
        }
        LookQuaternion turn;
        if (Dot(up, Cross(facing, gFlockDirection)) > 0.0f) {
            SetAxisAngle(turn, up, gF_168d830);
            LookQuaternion unit;
            const LookQuaternion* __restrict normalized = (const LookQuaternion*)port_00799320::FUN_00799320(&unit.x, &turn.x);
            turn = *normalized;
        }         else {
            SetAxisAngle(turn, up, -gF_168d830);
            LookQuaternion unit;
            const LookQuaternion* __restrict normalized = (const LookQuaternion*)port_00799320::FUN_00799320(&unit.x, &turn.x);
            turn = *normalized;
        }
        SetVector(direction, (const LookVector&)mig59acb0::port59aed0::Rotate((const cVec3&)gFlockDirection, (const cQuat&)turn));
    } else {
        cSPVector3 toTarget(Offset(position, target.mPosition));
        const float distance = Length(toTarget);
        if (distance > gF_15716c0) {
            toTarget = ToSPVector3(WithLength(toTarget, 1.0f));
            direction = toTarget;
        } else {
            // too close: look along the body's rest axis
            const cSPVector3 axis = gLookRestAxis;
            cSPVector3 facing(-axis);
            SetVector(facing, (const LookVector&)mig59acb0::port59aed0::Rotate((const cVec3&)facing, (const cQuat&)((LookingCreature*)mpStrat)->mOrientation));
            if (!(unsigned char)IsValidDirection((const sp7a0::Vec_s005ab7a0&)facing))
                SetVector(facing, -axis);
            toTarget = facing;
            direction = toTarget;
        }
    }

    const float oldWeight = gF_15716b8;
    const float newWeight = 1.0f - gF_15716b8;
    const cSPVector3 lookAt = ((LookingCreature*)mpStrat)->mLookAt * oldWeight + (position + direction * gF_15716bc) * newWeight;
    ((CCB_s00c0_ce80*)this)->d1e0((int)&lookAt);
}

struct cAvatar_s00c0_c120 { bool IsDisplayMode(); };                                            // 0x00c0c120
struct Fnb750  { int   __thiscall f(); };                 // 0x00c0b750
struct Loco_s00d2_0610 { int* GetVelocity(); };                                                 // 0x00d20610
struct InstanceObj_s00a6_4a00 { bool GetFlag(); };                                              // 0x00a64a00
struct cDebugBehavior { void SetEnabled(unsigned char enable, float value); };                  // 0x00aef390
extern "C" uint32_t g_0150c884;                                                                 // 0x0150c884  milliseconds
// ---- 0x00c05810: the creature's update, ending with how loud it is ----
struct Locomotion_s00c05810 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual float GetScale();                                      // 0xd8
};
struct Ability_s00c05810 { int mUnknown0, mUnknown4, mType; };
struct BehaviorTreeData_s00c05810 { char mUnknown0[0x1d8]; uint32_t mSelectedNode; };
struct LoudCreature_s00c05810 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual Ability_s00c05810* GetAbility(int index);              // 0xb4
    char mUnknown4[0xc0 - 4];
    Locomotion_s00c05810 mLocomotion;                              // +0xc0
    char mUnknownC4[0x110 - 0xc4];
    uint32_t mMovementFlags;                                       // +0x110
    char mUnknown114[0x137 - 0x114];
    bool mbMoving;                                                 // +0x137
    char mUnknown138[0xb4c - 0x138];
    BehaviorTreeData_s00c05810* mpBehaviorTreeData;                // +0xb4c
    char mUnknownB50[0xb80 - 0xb50];
    float mCurrentLoudness;                                        // +0xb80
    char mUnknownB84[0xe8c - 0xb84];
    int mCurrentAbility;                                           // +0xe8c
    char mUnknownE90[0xeac - 0xe90];
    int mSimulationLOD;                                            // +0xeac
    char mUnknownEB0[0x1000 - 0xeb0];
    float mExtraLoudness;                                          // +0x1000
    char mUnknown1004[0x1628 - 0x1004];
    char mTimer[0x20];                                             // +0x1628  SP::cSPTimer (a member of that type would 8-align the class)

    __forceinline SP::cSPTimer* Timer() { return (SP::cSPTimer*)mTimer; }
    __forceinline bool IsStealthed() { return ((SP::cSPCreatureBase*)this)->IsStealthed(); }
    __forceinline bool IsSprinting() { return ((cAvatar_s00c0_c120*)this)->IsDisplayMode(); }
    __forceinline bool IsActive() const { return mbMoving || (mMovementFlags & 0x1000) != 0; }
    __forceinline float BaseLoudness() { return ((Fnc070*)this)->f(); }
    __forceinline void SetLoudness() { mCurrentLoudness = BaseLoudness() + mExtraLoudness; }
    __forceinline void SetActiveLoudness(const float& scale) {
        if (!IsActive()) SetLoudness();
        else mCurrentLoudness = BaseLoudness() * scale + mExtraLoudness;
    }
};
static __forceinline float LengthSquared_s00c05810(const Vector3_s& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float SquareRoot_s00c05810(float value) { return sqrtf(value); }

// @ 0x00c05810
void CB::func58h(float dt)
{
    LoudCreature_s00c05810* const creature = (LoudCreature_s00c05810*)this;
    ((C_s00c0_bd70*)creature)->C200(dt);
    if (creature->Timer()->IsRunning() && creature->Timer()->GetElapsedTime() > g_0150c884)
        creature->Timer()->Stop();
    if (SP::GetCurrentGameMode() != 0x1654c10)
        ((CreatureBase_s00c0_45a0*)creature)->Sub4e50(dt);
    ((Fn17de0*)creature)->f(dt);

    if (creature->mSimulationLOD == 2) {
        Locomotion_s00c05810* const locomotion = &creature->mLocomotion;
        void* const trail = GetTableValue(locomotion);
        if (trail) {
            const Vector3_s& velocity = *(const Vector3_s*)((Loco_s00d2_0610*)locomotion)->GetVelocity();
            float lengthSquared = LengthSquared_s00c05810(velocity);
            float* const squared = &lengthSquared;
            const float speed = locomotion->GetScale() * SquareRoot_s00c05810(*squared);
            const bool enable = (creature->mbMoving && speed >= g_01582ecc && creature->IsSprinting())
                || (creature->mCurrentAbility != -1 && creature->GetAbility(creature->mCurrentAbility)->mType == 0x1f);
            if (((InstanceObj_s00a6_4a00*)trail)->GetFlag() != enable)
                ((cDebugBehavior*)trail)->SetEnabled(enable, g_01582ed0);
        }
    }

    if (creature->mSimulationLOD < 2) {
        if (creature->IsStealthed()) creature->mCurrentLoudness = 0.0f;
        else creature->SetLoudness();
    }
    else if (creature->mpBehaviorTreeData && creature->mpBehaviorTreeData->mSelectedNode == 0x2d852e6)
        creature->mCurrentLoudness = creature->BaseLoudness() * gF_1582ea8 + creature->mExtraLoudness;
    else if (creature->IsStealthed())
        creature->mCurrentLoudness = 0.0f;
    else if (creature->IsSprinting())
        creature->SetActiveLoudness(gF_1582ea4);
    else {
        switch (((Fnb750*)creature)->f()) {
        case 0: case 2: creature->SetActiveLoudness(gF_1582ea0); break;
        case 1: creature->mCurrentLoudness = 0.0f; break;
        case 3: creature->SetActiveLoudness(gF_1582ea4); break;
        }
    }
}

struct TransformMessage_s00c05a80 {
    unsigned short mFlags;
    unsigned short mSeq;
    float mPosition[3];
    float mScale;                                                  // +0x10
    float mRotation[9];
};
struct NotifyTarget_s00c05a80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void SetTransform(TransformMessage_s00c05a80* message);       // +0x18
    virtual void v1c();
    virtual void GetTransform(TransformMessage_s00c05a80* message);       // +0x20
};
class cCreatureFactory { public: void* FUN_00c201a0(char, void*, void*); };                      // 0x00c201a0

// @ 0x00c05a80
void CB::func5a8h(int)
{
    char* self = (char*)this;
    SP::eGameMode mode = SP::GetCurrentGameMode();
    switch (mode) {
    case SP::kCreatureMode: {
        SP::cSpatialObject* body = (SP::cSpatialObject*)(self + 0xc0);
        if (((bool (__thiscall*)(void*))(*(void***)body)[0x58 / 4])(body) && *(int*)(self + 0xeac) >= 1) {
            bool active = ((bool (__thiscall*)(void*))(*(void***)body)[0x48 / 4])(body);
            ((cSPCreatureBase_s00c1_7350*)self)->CreateBodyEffectChecked(*(bool*)(self + 0xfb8) && active, 0, 0xe1a4bd93, 0xf20c24d8, 0);
            ((cCreatureFactory*)self)->FUN_00c201a0(((cAvatar_s00c0_c120*)self)->IsDisplayMode(), (void*)0xe55dc391, (void*)0x35052b7);
        }
        ((cSPCreatureBase_s00c1_c9f0*)self)->ConditionalOverheadEffect(*(char*)(self + 0xb5e) == 0
            && (*(cAgentOrderManager**)(self + 0xb48))->FindSlot(1, 1, 0, 0) != (unsigned int)-1, 0xdc5ed5b9, 0xdc5ed5b9);
        break;
    }
    case 0x1654c04:
    case 0x1654c05: {
        int active = *(float*)(self + 0x169c) > gF_1485378;
        NotifyTarget_s00c05a80* effect = (NotifyTarget_s00c05a80*)((cSPCreatureBase_s00c1_c9f0*)self)->ConditionalOverheadEffect((char)active,
            ((C_s00c0_bd70*)self)->Flag388() ? 0xbef426d4 : 0x1f750af4, 0x1f750af4);
        if (effect) {
            TransformMessage_s00c05a80 message;
            ((Fn434040*)&message)->ctor();
            effect->GetTransform(&message);
            message.mScale = ((float (__thiscall*)(void*))(*(void***)(self + 0xc0))[0x34 / 4])(self + 0xc0);
            ++message.mSeq;
            effect->SetTransform(&message);
        }
        break;
    }
    }
}

// Retail scenario fields from the class-act and resource attribute tables.
struct CombatantCreatureFlags {
    char reserved[0x5b0]; // mGeneralFlags at +0xb58 relative to the creature
    unsigned mGeneralFlags;
};
struct ScenarioActHealth {
    char reserved[0x48c];
    float healthMultiplier;
    char rest[0x4e0 - 0x490];
};
struct ScenarioDefinitionHealth {
    char reserved[0x70];
    ScenarioActHealth* acts;
};
struct ScenarioResourceHealth {
    char reserved[0x170];
    float avatarHealthMultiplier;
};
struct ScenarioManagerHealth : ThingMgrStub {
    char reserved[0x10];
    ScenarioResourceHealth* resource;
};
struct ScenarioSystemsHealth {
    char reserved[0x74];
    ScenarioManagerHealth* manager;
};

static __forceinline ScenarioActHealth* CreatureModeEntry(SP::cSPCreatureBase* self)
{
    if (SP::GetCurrentGameMode() == (SP::eGameMode)(unsigned)g_1654c10) {
        ScenarioDefinitionHealth* definition = (ScenarioDefinitionHealth*)((SP::cGameData_s00b1_81d0*)self)->GetDefinition();
        if (definition) {
            int index = ((ScenarioSystemsHealth*)g_16c7aa4)->manager->GetThing();
            return definition->acts + index;
        }
    }
    return 0;
}

// @ 0x00c05bf0
float CB::func5bf0()
{
    SP::cSPCreatureBase* self = (SP::cSPCreatureBase*)((char*)this - 0x5a8);
    float base = ((float(__thiscall*)(void*))((*(void***)self)[0x7c / 4]))(self);
    if (SP::GetCurrentGameMode() == (SP::eGameMode)(unsigned)g_1654c10) {
        ScenarioActHealth* entry = CreatureModeEntry(self);
        if (entry)
            return (float)SseCeilToInt(entry->healthMultiplier * base);
        float fallback = ((ScenarioSystemsHealth*)g_16c7aa4)->manager->resource->avatarHealthMultiplier;
        return (float)SseCeilToInt(fallback * base);
    }
    CombatantCreatureFlags* combatant = (CombatantCreatureFlags*)this;
    uint8_t flags = (uint8_t)(combatant->mGeneralFlags >> 9);
    float f = (flags & 1) ? gF_1582e80 : kOne;
    if (!self->IsAdult())
        f = kOffStateFactor * f;
    else if ((combatant->mGeneralFlags & 1) != 0)
        f = gF_1582f50 * f;
    return f * base;
}

struct Listener_c05d40 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void OnChange(int arg);                                  // +0x3c
};
struct Self_c05d40 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void Refresh();                                          // +0x54
};

// @ 0x00c05d40
char CB::func5d40(int param_2)
{
    char* self = (char*)this;
    void* key = self + 0xb28;
    void* prof = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*(const EA::ResourceMan::Key*)key);
    Listener_c05d40* l = *(Listener_c05d40**)(self + 0x1674);
    if (l)
        l->OnChange(param_2);
    char bl = ((cSPCreatureBase_s00c2_2010*)self)->PostDataLoad((unsigned int)param_2);
    if (bl) {
        if (*(void**)key != 0) {
            void* prof2 = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*(const EA::ResourceMan::Key*)key);
            bl = ((CreatureBase*)self)->func37C0(prof2, 0, 1);
            if (prof != prof2) {
                ((Fn21090*)self)->f();
                void* p = *(void**)(self + 0x1674);
                *(uint32_t*)(self + 0xb58) &= 0xffffff7f;
                if (p) *(uint8_t*)((char*)p + 0x191) = 0;
            }
        }
        if (bl) {
            ((CreatureBase*)self)->func42E0();
            ((Self_c05d40*)self)->Refresh();
        }
    }
    return bl;
}

// @ 0x00c05df0
void NodePool::Free()
{
    uint8_t* cur = mpPoolCur;
    uint8_t* end = mpPoolEnd;
    uint32_t** fl = mppFreeListCur;
    if (cur != mpPoolBegin) {
        do {
            ReleaseRef(*(void**)(cur + 0x10));
            ReleaseRef(*(void**)(cur + 0xc));
            cur += 0x14;
            if (cur == end) {
                uint32_t** nf = fl + 1;
                cur = (uint8_t*)*nf;
                fl = nf;
                end = cur + 0xa0;
            }
        } while (cur != mpPoolBegin);
    }
    if (!mpBlocksBegin)
        return;
    uint32_t** p = mppFreeListCur;
    uint32_t** q = (uint32_t**)((char*)mppFreeListEnd + 4);
    if (p < q) {
        do {
            if (*p) ::operator delete[](*p);
            p += 1;
        } while (p < q);
    }
    if (mpBlocksBegin) ::operator delete[](mpBlocksBegin);
}

// @ 0x00c05e80
uint8_t* NodePool::Cur()
{    struct Elem { uint8_t data[0x14]; };
    struct Iter {
        Elem* mpCurrent;
        Elem* mpBegin;
        Elem* mpEnd;
        Elem** mpCurrentArrayPtr;
    };
    Iter temp;
    temp.mpCurrent = (Elem*)mpPoolBegin;
    temp.mpBegin = (Elem*)mpBlockCur;
    temp.mpEnd = (Elem*)mpBlockEnd;
    temp.mpCurrentArrayPtr = (Elem**)mppFreeListEnd;
    if (temp.mpCurrent == temp.mpBegin) {
        temp.mpCurrentArrayPtr--;
        temp.mpBegin = *temp.mpCurrentArrayPtr;
        temp.mpEnd = temp.mpBegin + 8;
        temp.mpCurrent = temp.mpEnd;
    }
    --temp.mpCurrent;
    return (uint8_t*)temp.mpCurrent;}

// @ 0x00c05ea0
void NodePool::Pop()
{
    uint8_t* cur = mpPoolBegin;
    if (cur != mpBlockCur) {
        uint8_t* esi = cur - 0x14;
        mpPoolBegin = esi;
        ReleaseRef(*(void**)(esi + 0x10));
        ReleaseRef(*(void**)(esi + 0xc));
    } else {
        FUN_00c04870((void**)this);
    }
}

struct il2c_s16_s00c05ee0 { int d[4]; };
struct il2c_vc0_s00c05ee0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00c05ee0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c05ee0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00c05ee0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c05ee0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00c05ee0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00c05ee0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00c05ee0 {
    virtual void s0(); virtual void s1();
};
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00c05ee0
void NodePool::Reset()
{
    int t1070, t1071, t1072, t1073;
    int t1002 = (int)this;
    int t1005 = *(int*)&mpPoolCur;
    if ((*(int*)&mppFreeListCur) != *(int*)&mppFreeListEnd) {
        if ((unsigned int)t1005 < (unsigned int)*(int*)&mpPoolEnd) {
            do {
                int t1007 = *(int*)((char*)t1005 + 16);
                if (t1007 != 0) {
                    ((il2c_vc0_s00c05ee0*)t1007)->s1();
                }
                int t1013 = *(int*)((char*)t1005 + 12);
                if (t1013 != 0) {
                    ((il2c_vc1_s00c05ee0*)t1013)->s1();
                }
                t1005 = t1005 + 20;
            } while ((unsigned int)t1005 < (unsigned int)*(int*)&mpPoolEnd);
        }
        int t1019 = *(int*)&mpBlockCur;
        if ((unsigned int)t1019 < (unsigned int)*(int*)&mpPoolBegin) {
            do {
                int t1020 = *(int*)((char*)t1019 + 16);
                if (t1020 != 0) {
                    ((il2c_vc2_s00c05ee0*)t1020)->s1();
                }
                int t1026 = *(int*)((char*)t1019 + 12);
                if (t1026 != 0) {
                    ((il2c_vc3_s00c05ee0*)t1026)->s1();
                }
                t1019 = t1019 + 20;
            } while ((unsigned int)t1019 < (unsigned int)*(int*)&mpPoolBegin);
        }
        int t1032 = *(int*)&mpBlockCur;
        if (t1032 != 0) {
            operator delete[]((void *)t1032);
        }
    } else if ((unsigned int)t1005 < (unsigned int)*(int*)&mpPoolBegin) {
        do {
            int t1036 = *(int*)((char*)t1005 + 16);
            if (t1036 != 0) {
                ((il2c_vc4_s00c05ee0*)t1036)->s1();
            }
            int t1042 = *(int*)((char*)t1005 + 12);
            if (t1042 != 0) {
                ((il2c_vc5_s00c05ee0*)t1042)->s1();
            }
            t1005 = t1005 + 20;
        } while ((unsigned int)t1005 < (unsigned int)*(int*)&mpPoolBegin);
    }
    int t1049 = (*(int*)&mppFreeListCur) + 4;
    if ((unsigned int)t1049 < (unsigned int)*(int*)&mppFreeListEnd) {
        do {
            int t1051 = *(int*)t1049;
            int t1052 = t1051 + 160;
            if ((unsigned int)t1051 < t1052) {
                do {
                    int t1053 = *(int*)((char*)t1051 + 16);
                    if (t1053 != 0) {
                        ((il2c_vc6_s00c05ee0*)t1053)->s1();
                    }
                    int t1059 = *(int*)((char*)t1051 + 12);
                    if (t1059 != 0) {
                        ((il2c_vc7_s00c05ee0*)t1059)->s1();
                    }
                    t1051 = t1051 + 20;
                } while ((unsigned int)t1051 < t1052);
            }
            int t1065 = *(int*)t1049;
            if (t1065 != 0) {
                operator delete[]((void *)t1065);
            }
            t1049 = t1049 + 4;
        } while ((unsigned int)t1049 < (unsigned int)*(int*)&mppFreeListEnd);
    }
    *(il2c_s16_s00c05ee0*)&mpPoolBegin = *(il2c_s16_s00c05ee0*)&mpPoolCur;
}

// @ 0x00c06000
void* __cdecl FUN_00c06000()
{    void* s = sLocomotionStrategyTemplate;
    if (!s) {
        void* p = operator new[](0x10, "Simulator/LocomotionStrategy_Template", 0, 0, 0, 0);
        if (p) {
            *(void* volatile*)((char*)p + 8) = (void*)g_13ec458;
            *(void**)((char*)p + 0xc) = 0;
            *(void**)p = (void*)g_1469e38;
            *(void**)((char*)p + 8) = (void*)g_1475114;
        } else {
            p = 0;
        }
        sLocomotionStrategyTemplate = p;
        (*(void(__thiscall***)(void*))p)[0](p);
        return sLocomotionStrategyTemplate;
    }
    return s;
}

struct il2c_vc0_s00c06070 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s00c06070 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00ac4060_s00c06070 { void FUN_00ac4060(unsigned int, unsigned int); };
struct C_00c048c0_s00c06070 { void FUN_00c048c0(unsigned int); };
// @ 0x00c06070
void NodePool::AllocChunk(void* param_2)
{
    int v_l20[5];
    ((C_00c048c0_s00c06070*)&v_l20)->FUN_00c048c0((unsigned int)param_2);
    if (((((*(int*)&mppFreeListEnd) - (int)mpBlocksBegin) >> 2) + 1) >= (int)mBlockCount) {
        ((C_00ac4060_s00c06070*)this)->FUN_00ac4060(1, 1);
    }
    int t1016 = (int)operator new[](160, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    *(int*)((char*)(*(int*)&mppFreeListEnd) + 4) = t1016;
    int t1020 = *(int*)&mpPoolBegin;
    if (t1020 != 0) {
        ((C_00c048c0_s00c06070*)t1020)->FUN_00c048c0((unsigned int)&v_l20);
    }
    int t1026 = (*(int*)&mppFreeListEnd) + 4;
    *(int*)&mppFreeListEnd = t1026;
    int t1027 = *(int*)t1026;
    *(int*)&mpBlockCur = t1027;
    int t1028 = t1027 + 160;
    *(int*)&mpBlockEnd = t1028;
    int* lq1 = (int*)((char*)this + 28);
    *(int*)&mpPoolBegin = *lq1;
    int t1030 = (v_l20[4]);
    if (t1030 != 0) {
        t1028 = (int)((il2c_vc0_s00c06070*)t1030)->s1();
    }
    int t1036 = (v_l20[3]);
    if (t1036 != 0) {
        t1028 = (int)((il2c_vc1_s00c06070*)t1036)->s1();
    }
}

struct il2c_vc0_s00c061b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc1_s00c061b0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01469e74[];
extern "C" unsigned char g_01469e90[];
extern "C" unsigned char g_01469ef8[];
extern "C" unsigned char g_01469f14[];
extern "C" unsigned char g_01469f20[];
extern "C" unsigned char g_0146a020[];
extern "C" unsigned char g_0146a088[];
extern "C" unsigned char g_0146a0cc[];
extern "C" unsigned char g_0146a0e0[];
struct C_00c1bbd0_s00c061b0 { void FUN_00c1bbd0(); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00c061b0
void __fastcall FUN_00c061b0(void* self)
{
    int t1002 = (int)self;
    int t1004 = *(int*)((char*)t1002 + 5668);
    *(int*)t1002 = (int)g_0146a0e0;
    *(int*)((char*)t1002 + 4) = (int)g_0146a0cc;
    *(int*)((char*)t1002 + 52) = (int)g_0146a088;
    *(int*)((char*)t1002 + 88) = (int)g_0146a020;
    *(int*)((char*)t1002 + 192) = (int)g_01469f20;
    *(int*)((char*)t1002 + 404) = (int)g_01469f14;
    *(int*)((char*)t1002 + 1424) = (int)g_01469ef8;
    *(int*)((char*)t1002 + 1448) = (int)g_01469e90;
    *(int*)((char*)t1002 + 1648) = (int)g_01469e74;
    if (t1004 != 0) {
        ((State1c*)t1004)->ReleaseObjects();
        operator delete[]((void *)t1004);
    }
    int t1012 = *(int*)((char*)t1002 + 5784);
    if (t1012 != 0) {
        ((il2c_vc0_s00c061b0*)t1012)->s25();
    }
    int t1018 = *(int*)((char*)t1002 + 5748);
    if (t1018 != 0) {
        ((il2c_vc1_s00c061b0*)t1018)->s1();
    }
    ((SP::cGonzagoTimer*)(t1002 + 5672))->SP::cGonzagoTimer::~cGonzagoTimer();
    int t1028 = *(int*)((char*)t1002 + 5132);
    if (t1028 != 0) {
        if (*(int*)((char*)t1028 - 4) != 0) {
            operator delete[]((void *)t1028);
        }
    }
    int t1032 = *(int*)((char*)t1002 + 5076);
    if (t1032 != 0) {
        if (*(int*)((char*)t1032 - 4) != 0) {
            operator delete[]((void *)t1032);
        }
    }
    int t1036 = *(int*)((char*)t1002 + 4924);
    if (t1036 != 0) {
        if (*(int*)((char*)t1036 - 4) != 0) {
            operator delete[]((void *)t1036);
        }
    }
    int t1040 = *(int*)((char*)t1002 + 4388);
    if (t1040 != 0) {
        if (*(int*)((char*)t1040 - 4) != 0) {
            operator delete[]((void *)t1040);
        }
    }
    int t1044 = *(int*)((char*)t1002 + 4236);
    if (t1044 != 0) {
        if (*(int*)((char*)t1044 - 4) != 0) {
            operator delete[]((void *)t1044);
        }
    }
    ((NodePool*)(t1002 + 4192))->Free();
    ((NodePool*)(t1002 + 4148))->Free();
    int t1056 = *(int*)((char*)t1002 + 4128);
    if (t1056 != 0) {
        if (*(int*)((char*)t1056 - 4) != 0) {
            operator delete[]((void *)t1056);
        }
    }
    ((SP::cGonzagoTimer*)(t1002 + 4064))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 4032))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((C_00c1bbd0_s00c061b0*)t1002)->FUN_00c1bbd0();
}

// @ 0x00c06340
float SP::cGameBundleContainer::GetBundleCapacity(unsigned int) const
{
    return GetBundleCapacity();
}

// @ 0x00c0de30
int __thiscall CCM::de30()
{
    char* p = *(char**)((char*)this + 0xa94);
    if (p != 0) {
        if (*(char*)((char*)this + 0xed0) != 0) {
            if (((F_a02bd0*)p)->f() != 0) return 1;
        }
        return 0;
    }
    return ((F_64*)this)->f();
}

// @ 0x00c0dee0
bool __thiscall CCM::dee0(int nameID, int* bidx, char erase)
{
    *bidx = -1;
    bool found = false;
    for (unsigned i = 0; i < DataEvents()->mNumDataEvents; ++i) {
        if (DataEvents()->mDataEvents[i].mNameID == static_cast<unsigned>(nameID)) {
            found = true;
            *bidx = DataEvents()->mDataEvents[i].mBidx;
            if (erase) {
                --DataEvents()->mNumDataEvents;
                for (unsigned j = i; j < DataEvents()->mNumDataEvents; ++j)
                    DataEvents()->mDataEvents[j] = DataEvents()->mDataEvents[j + 1];
            }
            break;
        }
    }
    return found;
}

// Globals this file owns
float g_150c890 = 100.0f;   // 0x0150c890
float g_150c8a0 = 100.0f;   // 0x0150c8a0
float g_1582e28 = 0.25f;   // 0x01582e28
float g_1582e2c = 1.25f;   // 0x01582e2c
float gF_1582e80 = 1.0f;   // 0x01582e80
float gF_1582ea8 = 3.0f;   // 0x01582ea8
int g_1582f4c = 2;   // 0x01582f4c
float gF_1582f50 = 1.0f;   // 0x01582f50
extern "C" float g_1469e30 = 3.402823466e+38f;   // 0x01469e30

// Globals this file owns
float gF_150c8d0 = 2.0f;   // 0x0150c8d0
float gF_1582df0 = 1.0f;   // 0x01582df0
float g_158333c = 1.0f;   // 0x0158333c
float g_1583340 = 1.0f;   // 0x01583340
