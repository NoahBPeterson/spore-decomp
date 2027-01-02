// src/game/SPGonzago/SPCreatureInputStrategy.cpp -- migrated from slice(s) s00d30fb0, s00d30990, s00d377f0, s00d32fd0, s00d32330, s00d366c0, s00d35190, s00d34f90, s00d31a70, s00d311b0, s00d30830, s00d2f940, s00d2ec50, s00d2dd20, s00b1a7b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureInputStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Variant.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "cSPUILayout.h"
#include "SP/cSPUINewProgressBar.h"
#include "SP/cTerrainSphere.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include <string.h>
#include "SP/cLocomotiveObject.h"
#include "SP/cViewer.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpatialObject.h"
#include "SP/cCombatant.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cSPTimer.h"
#include "SP/cMWModel.h"
#include "SP/cRenderer.h"
#include "SP/tNavigationGoal.h"
#include <new>
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
#include "SP/cGonzagoTimer.h"
#include "EA/RefCountVTemplate.h"
#include "EA/AutoRefCount.h"
#include "eastl/map.h"
#include "SP/cPropertyList.h"
#include "SP/cDirectPropertyList.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/IHandler.h"
#include "SP/cConfigManager.h"
#include "SP/cPlanet.h"
#include "EA/COM/IRefCount.h"
#include "SP/GameMode.h"
#include "SP/DirtyState.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "SPGonzago/CreatureCursorCallees.h"
#include "SP/SPUILayoutHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/cGameTimeManager.h"
#include "sse_helpers.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SP/Accessor.h"
extern float const g_13ec4b8;                         // 0x013ec4b8  1e-8
namespace EA { namespace ArgScript { class IParser; IParser* CreateParser(); } }
namespace SP { void* GetActivePlanet(); }
extern "C" void* g_13eb394[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
void SetCreatureDisplayMode(int, char);
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
// definitions elsewhere in src/game that the classes below forward to
namespace rw { namespace math { namespace fpu { template <class T, int A> class Matrix33Template; template <class T, int A> class QuaternionTemplate; } } }
namespace SP {
__declspec(noalias) RwVector3* normalized_safe(RwVector3* out, const RwVector3* v);   // 0x00449c20
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059c190
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out, const RwVector3& facing, const RwVector3& up);   // 0x0069b440
extern "C" void* CreatureModeStrategy();   // 0x00d38840
class cCreatureModeStrategy; extern cCreatureModeStrategy* g_CreatureModeStrategy;   // 0x0169e294
}
struct Vec3_s00cb2770;
float Dot3_s00455cc0(const Vec3_s00cb2770* a, const Vec3_s00cb2770* b);   // 0x00455cc0
struct ObjHdr;
int __cdecl ClassifyTarget(ObjHdr* obj, uint8_t* pHandled);   // 0x00d2ffd0
void SpawnAcknowledgementEffect(unsigned __int64 flags, ObjHdr* obj);   // 0x00d2f940
void __stdcall SetPickPriorities(int mode);   // 0x00d33ec0
namespace SP { rw::math::fpu::Vector3Template<float, 0>* FindOrthoVector(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& v); }   // 0x006985b0
extern "C" char* __fastcall FUN_00c0bc00(struct CB* self) throw(...);   // 0x00c0bc00
struct Vec3_s00b82470;
struct cPlanetModel_s00b82470 {  // defined in SPGonzago/SPPlanetModel.cpp
    Vec3_s00b82470* SnapA(Vec3_s00b82470*, const Vec3_s00b82470*, char);  // 0x00b82b40
    Vec3_s00b82470* SnapB(Vec3_s00b82470*, const Vec3_s00b82470*, char);  // 0x00b82970
};
void ToggleBanningMode();   // 0x00d2eb70
void ToggleBuildMode();   // 0x00d2ebc0
struct VObj;
extern "C" char __cdecl FUN_00809db0(void* where, const void* key) throw(...);   // 0x00809db0
extern "C" void* FUN_00b1fc00(VObj* p) throw(...);   // 0x00b1fc00
extern "C" void** __fastcall FUN_00b3d850(void** self) throw(...);   // 0x00b3d850
extern "C" char __fastcall FUN_00b5ca60(int* p) throw(...);   // 0x00b5ca60
void* GetCameraController(VObj* p);   // 0x00b60a50
struct Item12;
struct Vec12 { void Insert(Item12* pos, const Item12* value); };   // 0x00b535d0
namespace SP { struct Elem12; struct Vec12 { void push_back(const Elem12& v); }; }   // 0x00cd92b0
struct S_008014b0 { int v; void f(); };   // 0x008014b0
inline void __fastcall FUN_008014b0(void* p) { ((S_008014b0*)p)->f(); }
void* __fastcall FUN_00bd6a60(char* self);   // 0x00bd6a60
struct CreatureBase { uint32_t FUN_00c03190(uint64_t flags, float c, int d, int e, int f, int g); };
struct CCB_s00c0_ce80 { int dac0(); int db10(); };
class cCombatant;
struct Loco_s00d2_0610 { char pad[0x1c8]; int field; int* GetVelocity(); };
struct Creature_s00d40cc0;
bool FUN_00d40cc0(Creature_s00d40cc0* pArg);   // 0x00d40cc0
bool FUN_00d49920(unsigned param);   // 0x00d49920
bool FUN_00f0a690(void* p);   // 0x00f0a690
void FUN_00f0a750(void* p);   // 0x00f0a750
extern "C" void* copy_refs_005f4e10(void* first, void* last, void* dest);   // 0x005f4e10
using SP::cTerrainSphere;
class cCombatant;
struct Vec3f;
struct DirtyStateKey;
struct Quat;
struct Vec3;
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*);  // 0x00b7f190
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
struct VObj;
extern "C" void* FUN_00ae66d0(VObj*) throw(...);  // 0x00ae66d0
struct ContextInfo;
struct O_00c70110;
struct Property_s0057_27b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetUInt32Value();  // 0x005727b0
};
struct ISimTicker_s0080_1400 {  // defined in Spui/SmallFunctions.cpp
    bool SmoothTickToggle();  // 0x00801400
};
struct Sim {  // defined in SPGonzago/_at_00ad79d0.cpp
    void goStop();  // 0x00ad7dc0
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct cSPCreatureBase_s00c0_bb10 {  // defined in SPGonzago/SmallFunctions.cpp
    float SomeValue();  // 0x00c0bb10
};
struct cAvatar_s00c0_c120 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsDisplayMode();  // 0x00c0c120
};
struct Spatial {  // defined in SPGonzago/SPLinkMissingB.cpp
    ContextInfo* GetContext();  // 0x00c41ec0
};
struct cSimulatorObject_s00c6_aa30 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetSpeciesProfile();  // 0x00c6aa30
};
struct P_00c70110 {  // defined in SPGonzago/SmallFunctions.cpp
    P_00c70110& assign(O_00c70110*);  // 0x00c70110
};
namespace SP { void* SpeciesRelationshipManager(); }  // 0x00b3d4c0
namespace SP { class cTerrainSphere; }
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
struct Goal {  // defined in SPGonzago/_at_00ba0000.cpp
    int Resolve(void const*, void*, void*);  // 0x00ba3f90
};
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct cPanel {  // defined in SPGonzago/_at_00e10000.cpp
    void ShowMissionUI(void*);  // 0x00e190c0
};
struct Avatar_s00f1_9e70;
struct NukeNode;
struct ObjHdr;
struct Transform;
struct Vec3f;
struct cDescNode;
struct cKillInfo;
namespace eastl { struct rbtree_node_base; }
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int FindFirstEmpty();  // 0x00c0f620
    unsigned int FindFirstValid();  // 0x00c0f780
    void* GetTargetAsCreature();  // 0x00c0ee70
    cCombatant* GetAt(unsigned int);  // 0x00c0f8a0
    unsigned int FindByCombatant(int);  // 0x00c0f8f0
};
namespace Simulator {
struct cScenarioPlayMode_s00f1_9e70 {  // defined in SPGonzago/_at_00f10000.cpp
    int FUN_00f1a320(Avatar_s00f1_9e70*, ObjHdr*, char*);  // 0x00f1a320
    bool FUN_00f1a440(int, ObjHdr*);  // 0x00f1a440
    bool FUN_00f1a640(int);  // 0x00f1a640
}; }
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void FUN_00c1c080(unsigned int, Vec3f*, Vec3f*, float, float);  // 0x00c1c080
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
namespace SP {
struct cHerd_s00c6_a550 {  // defined in SPGonzago/SPNest.cpp
    void SetEnabled(unsigned char);  // 0x00c6ace0
    void SpawnAnimalsIfUnderfilled();  // 0x00c6b540
}; }
struct PaintSystemHost {  // defined in SPEditors/SPPlayModeBGMgr.cpp
    bool SetPlayMode(int);  // 0x00b1e410
};
struct cAgentOrderManager {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int FindSlot(int, int, int, int);  // 0x00bca0c0
};
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void ClampHunger(float);  // 0x00c0b9d0
}; }
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    int e6a0();  // 0x00c0e6a0
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool HasFlag(unsigned int);  // 0x00c773d0
}; }
struct SpatialObjS_s00b308f0 {  // defined in SPGonzago/SPSpatialObject.cpp
    void LocalToWorldTransform(Transform*);  // 0x00c897e0
};
struct cCreatureDisplayStrategy {  // defined in SPGonzago/SPCreatureDisplayStrategy.cpp
    void SetUIVisible(int);  // 0x00d2c200
};
struct cCreatureModeStrategy_s00d3_9360 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void OnCreatureEvent(unsigned int, cKillInfo*);  // 0x00d39360
};
struct cCreatureModeStrategy_s00d3_b920 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void NotifyWantToGoToEditor(bool);  // 0x00d3c6a0
};
namespace SP {
struct cCreatureModeStrategy_s00d3_c970 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void SignalCreatureEvent(unsigned int);  // 0x00d3cdc0
}; }
struct cDescTree {  // defined in SPGonzago/SPAppData.cpp
    void Free(cDescNode*);  // 0x00e4b990
};
struct NukeTree {  // defined in SPGonzago/SPCellSlowCompile.cpp
    void Nuke(NukeNode*);  // 0x00e84940
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct cGameObject;
void FUN_00e09bf0(cGameObject*);  // 0x00e09bf0
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow*, int, bool); }  // 0x00809c50
void* PosseSim_Instance();  // 0x00d539d0
struct CNoun;
extern "C" bool FUN_00d30f60(CNoun*) throw(...);  // 0x00d30f60
namespace SP { class cPropertyList; }
bool ParseHelper(SP::cPropertyList*, unsigned int, bool);  // 0x0064f350
int GetRecorderState();  // 0x00435e90
extern "C" bool IsMouseButtonDown(unsigned int) throw(...);  // 0x008d2fb0
void FUN_00b676a0();  // 0x00b676a0
using EA::COM::IRefCount;

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern void* gScriptOwner;       // 0x0167be94
#pragma intrinsic(memcpy)

// ---- items of slice s00b1a7b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete[](void* p);  // 0x00f47380
struct RBNodeBase {
  RBNodeBase* mpNodeRight;   // +0
  RBNodeBase* mpNodeLeft;    // +4
  RBNodeBase* mpNodeParent;  // +8
  char mColor;               // +0xc
};
struct string16 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  unsigned mAllocator;
  ~string16() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) delete[] mpBegin;
  }
};
struct ResourceKey { unsigned instanceID, typeID, groupID; };
#define PV(n) virtual void pv##n();
struct IArgScriptParser {
  PV(0) PV(1)
  virtual void Reset();                                  // +8
  PV(3) PV(4)
  virtual void Declare(const char* name, void* owner);   // +0x14
  PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  virtual void Parse(void* stream);                      // +0x3c
  PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
  PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
  virtual void SetCheats(void* p);                       // +0xbc
};
struct IResourceManager {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
  PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
  virtual void MakeKey(ResourceKey* out, const wchar_t* name, unsigned type, unsigned group);  // +0x78
};
struct ICheatInner {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
  PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
  PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
  PV(47) PV(48)
  virtual void* GetCheatTable();  // +0xc4
};
struct ICheatManager {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual ICheatInner* GetInner();  // +0x38
};

string16* __cdecl ConvertToString16(string16* out, const char* in, int n);  // 0x0093c5a0
extern "C" void* __cdecl OpenRecordAsStream(ResourceKey* key, void** outStream) throw(...);       // 0x00686490
extern "C" void __cdecl EraseEntry(void* rec) throw(...);                                         // 0x006861d0
struct ParserPtrVector {
  IArgScriptParser** mpBegin;
  IArgScriptParser** mpEnd;
  IArgScriptParser** mpCapacity;
  ParserPtrVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~ParserPtrVector() { if (mpBegin) delete[] mpBegin; }
  void push_back(IArgScriptParser* const& value) {
    if (mpEnd < mpCapacity) {
      IArgScriptParser** p = mpEnd;
      ++mpEnd;
      if (p) *p = value;
    } else {
      ((S96600*)this)->fn((unsigned int*)mpEnd, (unsigned int*)&value);
    }
  }
};
struct StrNukeMap {
  int mDummy;
  RBNodeBase mAnchor;
  unsigned mnSize;
};
extern StrNukeMap gScriptNames;  // 0x015682ec
extern void* gScriptOwner;       // 0x0167be94
extern IArgScriptParser* gScriptParser;  // 0x0167be98
struct cStateMachineHost {
  char pad[0x10];
  struct { char pad[0x30]; void* mpOwner; }* mpInfo;  // +0x10
  void LoadStateMachine(const char* name); void DeclareState(int index, const char* name);           // 0x00b1b410
};
    void operator delete(void*); // 0x00f47380
// ---- items of slice s00b1a7b0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern StrNukeMap gScriptNames;  // 0x015682ec
extern IArgScriptParser* gScriptParser;  // 0x0167be98

// ---- items of slice s00d2dd20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 4)
#pragma pack(pop)
class cGameInputManager {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual bool IsKeyDown(int key);             // +0x18
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
    virtual int  FUN_0034();                     // +0x34
    virtual void FUN_0038(int mode);             // +0x38
};
class cSub128 {
public:
    void FUN_00d2d560(float value);              // 0x00d2d560
    void FUN_00d2d0b0(int tick);                 // 0x00d2d0b0
};
class cCreatureModeEventSink {
public:
    __declspec(noinline) void Update(float value);   // 0x00d2e2e0  (this file)

    unsigned char mPad00[0x128];
    cSub128       mSub;      // +0x128
};
class cPropertyList;
class cCreatureModeStrategy {
public:
    static cCreatureModeStrategy* Instance() { return (cCreatureModeStrategy*)SP::CreatureModeStrategy(); }                 // 0x00d38840
    static void NotifyEvent(float amount);                    // 0x00d2e8a0  (this file)
    void FUN_00d39360(unsigned int id, void* data);           // 0x00d39360

    unsigned char           mPad00[0x68];
    cCreatureModeEventSink* mpSink;       // +0x68
    unsigned char           mPad6c[0xb4 - 0x6c];
    cPropertyList*          mpPropList;   // +0xb4
};
class cCreatureModeInputStrategy {
public:
    void* AsInterface(unsigned int iid);   // 0x00d2ea80  (this file)
    bool  IsStrafeLeftDown();              // 0x00d2eab0  (this file)
    bool  IsStrafeRightDown();             // 0x00d2eaf0  (this file)

    unsigned char mPad00[8];
    unsigned char mIface8;                 // +0x08
public:
    void CleanUpCreatureHitBoxes();
};
void  ToggleBanningContent(void* arg);                   // 0x00dd17f0
void  EndBanMode(int arg);                               // 0x00dd1840
extern "C" void  FUN_00e099d0(void* arg) throw(...);                           // 0x00e099d0
extern "C" void FUN_00e09a50(signed char refreshCursor) throw(...);   // 0x00e09a50
// ---- items of slice s00d2dd20 end

// ---- items of slice s00d2ec50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __stdcall FUN_00b3d320(void*, int);
#pragma warning(disable : 4100)
typedef unsigned int  u32;
typedef unsigned char u8;
struct IEmpty {};
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct IVtB8 : VPad<46, IEmpty> {                        // +0xb8
    virtual void* v_b8(u32);
};
struct cMgr {
    void* FUN_00b1daf0();                                // 0x00b1daf0 (GameModeMgr)
};
// ---- items of slice s00d2ec50 end

// ---- items of slice s00d2f940 begin (TODO(rewrite): local stubs, replace by canonical classes)
char gFlag01582df6 = 1;                       // 0x01582df6
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV_s00d2_f940 virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV_s00d2_f940 PV_s00d2_f940
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Matrix3 { float m[9]; };
struct BBox {
    Vec3 mMin, mMax;
    Vec3 Center() const { return (mMax + mMin) * 0.5f; }
};
struct cSPTransform_s00d2_f940 {
    uint16_t mFlags;
    uint16_t mModCount;
    Vec3     mOffset;
    float    mScale;
    Matrix3  mRotation;
    cSPTransform_s00d2_f940();                         // 0x00409930
    void SetOffset(const Vec3& v) { mOffset = v; mFlags |= 4; mModCount++; }
    void SetRotation(const Matrix3& m) { mRotation = m; mFlags |= 2; mModCount++; }
};
struct XformMsg {
    uint16_t mFlags;
    uint16_t mCount;
    Vec3     mPos;
    float    mScale;
    Matrix3  mRot;
    XformMsg();                             // 0x00434040
    void SetPos(const Vec3& v)  { mPos = v; mFlags |= 4; ++mCount; }
    void SetScale(float s)      { mScale = s; ++mCount; }
    void SetRot(const Matrix3& m) { mRot = m; mFlags |= 2; ++mCount; }
};
struct cSpatialObject {
    PV8 PV8 PV4 PV2
    virtual bool VSlot58();                 // 0x58
    PV4
    virtual BBox GetBBox();                 // 0x6c (struct returned through a hidden pointer)
};
struct IVisualEffect {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int hard);           // 0x08
    virtual void Stop(int hard);            // 0x0c
virtual void v10();
virtual void v14();
    virtual void SetSourceTransform(XformMsg* m);    // 0x18
};
struct RefPtr_s00ac_8d00 { RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00* src); };             // 0x00ac9480
typedef EA::AutoRefCount<IVisualEffect> EffectPtr;
struct IEffectsManager {
    PV8 PV2 PV_s00d2_f940
    virtual bool CreateEffect(uint32_t id, uint32_t group, IVisualEffect** out);   // 0x2c
};
struct cPlanetModel {
    Vec3* SnapA(Vec3* out, const Vec3* in, int flag) { return (Vec3*)((cPlanetModel_s00b82470*)this)->SnapA((Vec3_s00b82470*)out, (const Vec3_s00b82470*)in, (char)flag); }  // 0x00b82b40
    Vec3* SnapB(Vec3* out, const Vec3* in, int flag) { return (Vec3*)((cPlanetModel_s00b82470*)this)->SnapB((Vec3_s00b82470*)out, (const Vec3_s00b82470*)in, (char)flag); }  // 0x00b82970
    Vec3* GetNormalAt(Vec3* out, const Vec3* in);        // 0x00b7e3b0
    Vec3* Facing(Vec3* out, const Vec3* in) { return GetNormalAt(out, in); }
    unsigned int FUN_00b7e3b0(unsigned int a, unsigned int b) { return (unsigned int)GetNormalAt((Vec3*)a, (const Vec3*)b); }  // 0x00b7e3b0
    float F7E430(void* pos, char clamp);                  // 0x00b7e430
};
inline void normalized_safe(Vec3* out, const Vec3* in) { SP::normalized_safe((RwVector3*)out, (const RwVector3*)in); }  // 0x00449c20
__forceinline void OrthogonalVector(Vec3* out, const Vec3* in) { SP::FindOrthoVector((RwVector3*)out, *(const RwVector3*)in); }  // 0x006985b0
__forceinline void Matrix3FromFacingAndUp(Matrix3* out, const Vec3* f, const Vec3* up) { SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const RwVector3*)f, *(const RwVector3*)up); }  // 0x0069b440
struct ObjHdr {
    PV_s00d2_f940 PV_s00d2_f940 PV_s00d2_f940
    virtual void* Query(uint32_t id);       // 0x0c
    PV4
    virtual int GetTypeID();                // 0x20
    PV2
    virtual bool IsDestroyed();             // 0x2c
};
extern "C" void* __cdecl FUN_00ac80d0_00ac80d0(ObjHdr* obj, uint32_t typeId) throw(...);      // 0x00ac80d0
struct cEffectOwner { char pad[0x48]; EffectPtr mEffect; };      // field +0x48 holds the live effect
struct OwnerRef {                           // smart-pointer-like holder at strategy+0x68
    cEffectOwner* mp;
    bool IsNull() const { return mp == 0; }
    cEffectOwner* operator->() const { return mp; }
};
struct VoidRef { void* mp; void* get() const { return mp; } };
struct cCreatureModeStrategy_s00d2_f940 {
    char pad[0x68];
    OwnerRef mOwner;                        // +0x68
    char pad6c[0xb4 - 0x6c];
    VoidRef  mRefB4;                        // +0xb4
};
struct ObjSpatial34 : ObjHdr { char pad04[0x34 - 4]; cSpatialObject mSp34; };   // +0x34
struct ObjFlags : ObjHdr { char pad04[0x34 - 4]; cSpatialObject mSp34; char pad38[0x84 - 0x38]; uint32_t mFlags; };   // +0x84
struct ObjWithState : ObjFlags { char pad88[0x16c - 0x88]; int mState; };        // +0x16c
struct ObjWithMode : ObjFlags { char pad88[0x110 - 0x88]; int mMode; };          // +0x110
struct ObjWithSp0 : ObjHdr { char pad04[0xc0 - 4]; cSpatialObject mSpC0; };      // +0xc0
struct cSPCreatureBase;
struct cInteractionState {                       // gGlobals->mpState (+0x78)
};
struct cInteractionGlobals { char pad[0x78]; cInteractionState* mpState; };
extern "C" cInteractionGlobals* gpGlobalUI;        // 0x016c7aa4
inline Simulator::cScenarioPlayMode_s00f1_9e70* ScenarioPlayMode() { return (Simulator::cScenarioPlayMode_s00f1_9e70*)gpGlobalUI->mpState; }
struct cSPCreatureBase {
    PV8 PV8 PV8 PV8 PV8 PV8 PV4 PV_s00d2_f940
    virtual bool VSlotD4();                      // 0xd4
    char pad[0xb20 - 4];
    int  mB20;
    char padb24[0xb48 - 0xb24];
    struct cSub48* mpB48;
    struct cSub4c* mpB4C;
    char padb50[0xb58 - 0xb50];
    uint32_t mB58;
    bool Bit(int n) const { return (mB58 >> n) & 1; }
    char padb5c[0xb5e - 0xb5c];
    char mB5E;
    // methods (all thiscall)
    int   FUN_00c0bc00() { return (int)::FUN_00c0bc00((::CB*)this); }
    bool  FUN_00bfc480();
    bool  FUN_00c13c60(int a, int b, bool c);
    int   FUN_00c6aa30();
};
struct cSub48 { };
struct cSub4c { char pad[0x1d8]; int mState; };
struct cB2 { char pad[2]; char mB2; };
struct cAvatarSystem { };
bool __cdecl FUN_00f0a690(void *o);
struct cObjB { char pad[0x38]; int mF38; };
extern "C" cObjB* __cdecl FUN_00bd8460(ObjHdr* o) throw(...);
extern "C" cSPCreatureBase* __cdecl FUN_00ae6740(ObjHdr* o) throw(...);
extern "C" int  __cdecl IsHUDHidden() throw(...);
extern "C" int  __cdecl FUN_00d2ec30(int h) throw(...);
unsigned char __cdecl FUN_00d2ede0(void *h);
struct cObjC { char pad[0x110]; int mF110; };
extern "C" cObjC* __cdecl FUN_00c0c3c0(void* o) throw(...);
struct cEvtTarget { char pad[0x50]; uint32_t mF50; char pad54[0x70 - 0x54]; char mF70; };   // result of the +0xc query
struct cObjF4 { char pad[0xa4]; int mA4; };
struct cObjClick2a034cd : ObjHdr { char pad4[0x1e8 - 4]; int mState; char pad1ec[0x1f4 - 0x1ec]; cObjF4* mpF4; };
struct cObjClick2c9cc91 : ObjHdr { char pad4[0xa4 - 4]; char mA4; char pada5[0x16c - 0xa5]; int mState; };
struct cObjSp34 : ObjHdr { char pad4[0x34 - 4]; cSpatialObject mSp34; };
// ---- items of slice s00d2f940 end

// ---- items of slice s00d30830 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CNoun
{
    virtual void vfn00();
    virtual void vfn01();
    virtual void vfn02();
    virtual uint32_t GetInteractionTarget();    // slot 0x0c

};
inline uint32_t ClassifyTarget(uint32_t nValue, bool* pbIsTarget) { return ::ClassifyTarget((ObjHdr*)nValue, (uint8_t*)pbIsTarget); }
struct CRBTreeNode
{
    /* 000h */ uint8_t   mPad_000[0x14];
    /* 014h */ SP::cSPTimer* mpTimer;    // tree value
};
struct CRBTreeIterator
{
    /* 000h */ CRBTreeNode* mpNode;
};
struct CRBTree
{
    /* 000h */ uint8_t     mPad_000[4];
    /* 004h */ CRBTreeNode  mAnchor;          // sentinel; &mAnchor is end()

    void find(CRBTreeIterator* pIt, const uint32_t& nKey);   // 0x00e5c780
};
struct cCreatureModeInputStrategy_s00d3_0830
{
    /* 000h */ uint8_t mPad_000[0x6c];
    /* 06ch */ CRBTree mTimerMap;

    bool DidDoubleClick(uint32_t nKey);  // 0x00d30ee0 (cCreatureModeInputStrategy::DidDoubleClick)
};
uint32_t gnDoubleClickThreshold;
// ---- items of slice s00d30830 end

// ---- items of slice s00d311b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int              FUN_00d30830(void* p);                     // 0x00d30830
#define PV_s00d3_11b0 virtual void PVCAT(pv_, __COUNTER__)();
#define PV1 PV_s00d3_11b0
#define PV2_s00d3_11b0 PV_s00d3_11b0 PV_s00d3_11b0
#define PV4_s00d3_11b0 PV2_s00d3_11b0 PV2_s00d3_11b0
#define PV8_s00d3_11b0 PV4_s00d3_11b0 PV4_s00d3_11b0
struct HeapObj {
    PV8_s00d3_11b0 PV8_s00d3_11b0 PV8_s00d3_11b0 PV8_s00d3_11b0 PV8_s00d3_11b0 PV4_s00d3_11b0 PV2_s00d3_11b0 PV1
    virtual void AddRef();                                 // vtable +0xbc
    virtual void Release();                                // vtable +0xc0
};
struct Ref {
    HeapObj* p;                                            // +0x00
    Ref() : p(0) {}
    struct Uninit {};
    Ref(Uninit) {}                                          // leaves p unset: the caller assigns and AddRefs
    Ref(const Ref& o) { p = o.p; if (p) p->AddRef(); }
    Ref& operator=(const Ref& o)
    {
        HeapObj* old = p;
        HeapObj* nw  = o.p;
        if (nw != old) {
            if (nw) nw->AddRef();
            p = nw;
            if (old) old->Release();
        }
        return *this;
    }
    ~Ref() { if (p) p->Release(); }
    operator HeapObj*() const { return p; }                 // read as a raw ptr
};
struct Cmp {
    float px;                                              // +0x00
    float py;                                              // +0x04
    float pz;                                              // +0x08
    bool operator()(HeapObj* a, HeapObj* b) const;         // 0x00d2f3c0
};
struct Prior {
    float mF[7];
};
struct Value {
    Ref   mRef;                                            // +0x00
    Cmp   mCmp;                                            // +0x04
    float mF[4];                                           // +0x10
    Value(const Prior& src, HeapObj* owner) : mRef(Ref::Uninit())
    {
        mCmp.px = src.mF[0];
        mCmp.py = src.mF[1];
        mCmp.pz = src.mF[2];
        mF[0] = src.mF[3];
        mF[1] = src.mF[4];
        mF[2] = src.mF[5];
        mF[3] = src.mF[6];
        mRef.p = owner;
        if (mRef.p) mRef.p->AddRef();
    }
};
struct ValuePayload {
    Cmp mCmp; float mF[4];
    ValuePayload(const ValuePayload& o)
    {
        mCmp.px = o.mCmp.px; mCmp.py = o.mCmp.py; mCmp.pz = o.mCmp.pz;
        mF[0] = o.mF[0]; mF[1] = o.mF[1]; mF[2] = o.mF[2]; mF[3] = o.mF[3];
    }
};
extern "C" void FUN_00d2f880(Ref* first, int top, int hole, Ref ref, ValuePayload p);  // 0x00d2f880 (Value passed as ref + payload)
// ---- items of slice s00d311b0 end

// ---- items of slice s00d31a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
#define VFUNC(obj, off) ((*(void***)(obj))[(off) / 4])
}
namespace SP {
struct Vector3_s0059aed0 {
  float x, y, z;
  Vector3_s0059aed0() {}
  Vector3_s0059aed0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
  Vector3_s0059aed0(const Vector3_s0059aed0& v) : x(v.x), y(v.y), z(v.z) {}
  void Set(const Vector3_s0059aed0& v) { x = v.x; y = v.y; z = v.z; }
  Vector3_s0059aed0 operator-() const { return Vector3_s0059aed0(-x, -y, -z); }
  Vector3_s0059aed0 operator+(const Vector3_s0059aed0& v) const { return Vector3_s0059aed0(x + v.x, y + v.y, z + v.z); }
  Vector3_s0059aed0 operator-(const Vector3_s0059aed0& v) const { return Vector3_s0059aed0(x - v.x, y - v.y, z - v.z); }
  Vector3_s0059aed0 operator*(float f) const { return Vector3_s0059aed0(x * f, y * f, z * f); }
  friend Vector3_s0059aed0 operator*(float f, const Vector3_s0059aed0& v) { return Vector3_s0059aed0(v.x * f, v.y * f, v.z * f); }
  Vector3_s0059aed0& operator+=(const Vector3_s0059aed0& v) { x += v.x; y += v.y; z += v.z; return *this; }
  Vector3_s0059aed0& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
  Vector3_s0059aed0& operator-=(const Vector3_s0059aed0& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
  float Length() const { return sqrtf((z * z + y * y) + x * x); }
};
}
namespace SP {
Vector3_s0059aed0* __cdecl normalized_safe(Vector3_s0059aed0* out, const Vector3_s0059aed0* in) { return (Vector3_s0059aed0*)::SP::normalized_safe((RwVector3*)out, (const RwVector3*)in); }   // 0x00449c20
}
namespace SP {
struct cLocomotionRequest {
  uint32_t mData[0x1d];
  cLocomotionRequest();                                        // 0x00ac9850
  ~cLocomotionRequest();                                       // 0x007a41a0
};
}
namespace SP {
class cLocomotiveObject_s00d3_1a70 {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0c();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
  virtual const Vector3_s0059aed0& GetPosition();              // 0x2c
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
  virtual void vf70();
  virtual float GetRadius();                         // 0x74
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
virtual void vfc0();
virtual void vfc4();
virtual void vfc8();
virtual void vfcc();
virtual void vfd0();
virtual void vfd4();
  virtual void vfd8();
  virtual void RequestMove(const cLocomotionRequest& request);   // 0xdc
};
}
namespace SP {
struct cBehaviorTreeData_s00d3_1a70 {
  char pad[0x1c8];
  uint64_t mFlags;   // +0x1c8
};
}
namespace SP {
struct cCreatureAnimal {
  unsigned int PlayAnimation(unsigned __int64 flags, float range, int a, int b, int c, int d) { return ((::CreatureBase*)this)->FUN_00c03190(flags, range, a, b, c, d); }    // 0x00c03190

  char pad0[0xc0];
  cLocomotiveObject_s00d3_1a70 mLoco;            // +0xc0
  char padc4[0xb4c - 0xc4];
  cBehaviorTreeData_s00d3_1a70* mpBehavior;      // +0xb4c
  char padb50[0xb5e - 0xb50];
  bool mbDead;                        // +0xb5e
};
}
namespace SP {
}
namespace SP {
class cGameInputManager_s00d3_1a70 { public:
  PV4_s00d3_11b0 PV2_s00d3_11b0
  virtual bool IsKeyDown(int key);                             // 0x18
};
}
namespace SP {
struct cPickedThing {
  PV2_s00d3_11b0 PV_s00d3_11b0
  virtual void* Cast(uint32_t id);                             // 0x0c
  PV4_s00d3_11b0
  virtual uint32_t GetTypeID();                                // 0x20
};
}
namespace SP {
struct cPosSource {
  PV8_s00d3_11b0 PV4_s00d3_11b0
  virtual cPickedThing* GetPicked();                           // 0x30
  PV2_s00d3_11b0
  virtual Vector3_s0059aed0 GetPickPosition(int n);            // 0x3c
};
}
namespace SP {
class cViewer_s00d3_1a70 { public:
};
}
namespace SP {
struct cRenderThing {
  PV4_s00d3_11b0 PV2_s00d3_11b0 PV_s00d3_11b0
  virtual cViewer_s00d3_1a70* GetViewer();                     // 0x1c
};
}
namespace SP {
struct cAppObj {
  PV8_s00d3_11b0 PV8_s00d3_11b0 PV4_s00d3_11b0
  virtual cRenderThing* GetRender();                           // 0x50
};
}
namespace SP {
struct cRayQuery {              // 0x16 bytes as built on the stack
  uint32_t a, b, c, d, e;
  uint8_t mode, flag;
  cRayQuery() : a(0), b(0), c(0), d(0), e(0), mode(3), flag(1) {}
};
}
namespace SP {
struct cRayCaster {             // vtable slot 0x44: cast a ray, return fraction of the segment hit
  PV8_s00d3_11b0 PV8_s00d3_11b0 PV_s00d3_11b0
  virtual bool Cast(Vector3_s0059aed0* p0, Vector3_s0059aed0* p1, void* ignore, float* t, cRayQuery* q);   // 0x44
};
}
namespace SP {
struct cRaySubobject {          // subobject at +0x34 of the 0x52aa6122 component
  PV8_s00d3_11b0 PV8_s00d3_11b0 PV8_s00d3_11b0 PV8_s00d3_11b0 PV8_s00d3_11b0 PV2_s00d3_11b0 PV_s00d3_11b0
  virtual void* GetIgnore();                                   // 0xac
  virtual cRayCaster* GetCaster();                             // 0xb0
};
}
namespace SP {
struct cRayComponent { char pad[0x34]; cRaySubobject sub; };
}
namespace SP {
class cSPTimer_s00d3_1a70 { };   // 0x00bc3190
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
void* __cdecl interface_cast_IID(void* obj, uint32_t iid) { return ::FUN_00ac80d0_00ac80d0((ObjHdr*)obj, iid); }   // 0x00ac80d0
}
namespace SP {
void GetCameraMoveVectors(Vector3_s0059aed0* forward, Vector3_s0059aed0* right);   // 0x00d2ee70
}
namespace SP {
bool IsStrafeLeftDown();                      // 0x00d2eab0
}
namespace SP {
bool IsStrafeRightDown();                     // 0x00d2eaf0
}
namespace SP {
void SetAvatarMoveTarget(cCreatureAnimal* avatar, const Vector3_s0059aed0* target);   // 0x00d2ec50
}
namespace SP {
extern bool g_bAutoRun;                  // 0x0169e37c
}
namespace SP {
extern const Vector3_s0059aed0 g_NoGoal;           // 0x0169e17c
}
namespace SP {
float g_StopMaxDistance = 50.0f;          // 0x01582ba8
}
namespace SP {
float g_MoveGoalMinDist = 0.1f;          // 0x01582bac
}
namespace SP {
float g_MoveGoalMaxDist = 0.65f;          // 0x01582bb0
}
namespace SP {
uint32_t g_ClickMoveTimeMs = 700;       // 0x01582bc8
}
namespace SP {
static const float g_MaxRayLength = 1000.0f;             // 0x013ec5b4 (1000.0)
}
namespace SP {
extern const float g_StepLength;                      // 0x01486114 (2.5)
}
namespace SP {
float g_HalfFactor = 0.5f;               // 0x01471064 (0.5)
}
namespace SP {
float g_StopRadiusCap = 1.0f;            // 0x01582bd0
template <class T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
template <class T> inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
}
namespace SP {
const float kFloatMax = 3.4028234663852886e+38f;
}
namespace SP {
class cCreatureModeInputStrategy_s00d3_1a70 {
public:
  bool UpdateAvatarGoal(bool a, bool b);       // 0x00d31a70

  char pad0[0xa0];
  cSPTimer_s00d3_1a70 mMouseDownTimer;    // +0xa0
  char pada1[0xc0 - 0xa1];
  bool mbUpdateAvatarGoals;    // +0xc0
};
}
// ---- items of slice s00d31a70 end

// ---- items of slice s00d34f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_modelCreateArg = 0;  // 0x0169e1c8  third model-create argument
struct Vtbl { void* mSlots[0x200 / 4]; };
typedef void* (__thiscall *VFn_pi)(void*, int);
typedef void* (__thiscall *VFn_piii)(void*, int, int, int);
typedef void  (__thiscall *VFn_v)(void*);
typedef void  (__thiscall *VFn_vpi)(void*, void*, int);
typedef void  (__thiscall *VFn_vvc)(void*, void*, uint8_t);
#define VSLOT(o, n) (((Vtbl*)*(void**)(o))->mSlots[(n) / 4])
struct Quaternion {
    float x, y, z, w;
    Quaternion() {}
    Quaternion(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};
extern cSPVector3 sZeroVector;       // 0x0169e17c  Vector3_s0059aed0::ZERO
Matrix3 sIdentityMatrix3;  // 0x0169e1cc  Matrix3::IDENTITY
struct IGameInputManager;
struct IModelWorld;
struct Transform {
    uint16_t mFlags;      // 0x00
    uint16_t mnChanges;   // 0x02
    cSPVector3  mOffset;     // 0x04
    float    mScale;      // 0x10
    Matrix3  mRotation;   // 0x14
};
struct cMWModel {
    IModelWorld* mpWorld;     // 0x00
    uint32_t     mFlags;      // 0x04
    Transform    mTransform;  // 0x08
    int32_t      mRefCount;   // 0x40
    uint8_t      mPad44[0x60 - 0x44];
    uint32_t     mType;       // 0x60
    uint8_t      mPad64[0x6c - 0x64];
    float        mDefaultBoundingRadius;   // 0x6c

    void AddRef() { mRefCount++; }
    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            ((VFn_vvc)VSLOT(mpWorld, 0x170))(mpWorld, this, (uint8_t)((mFlags >> 31) & 1));
    }
};
struct cMWModelPtr {
    cMWModel* mpObject;
    cMWModel* get() const { return mpObject; }
    cMWModelPtr& operator=(cMWModel* pObject)
    {
        if (pObject != mpObject) {
            cMWModel* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
struct MWModelVector {
    cMWModelPtr* mpBegin;     // 0x00
    cMWModelPtr* mpEnd;       // 0x04
    cMWModelPtr* mpCapacity;  // 0x08
    void resize(size_t n);    // 0x00473270
};
class cCreatureModeInputStrategy_s00d3_4f90 {
public:
    uint8_t        mPad00[0x54];            // 0x000
    uint8_t        mbActive;                // 0x054  substate active flag
    uint8_t        mPad55[0x58 - 0x55];     // 0x055
    MWModelVector  mCreatureHitBoxes;       // 0x058

    void UpdateCreaturePickBoxes();                        // 0x00d342d0
    inline void CleanUpCreatureHitBoxes();                        // 0x00d34230

    void FUN_00d34f90(int arg);  // 0x00d34f90 (cCreatureModeInputStrategy::FUN_00d34f90)
    void InitSubstate();
};
struct Compare7 {
    cSPVector3    mPosition;
    Quaternion mOrientation;
};
void FUN_00d340d0(void* first, void* last, Compare7 compare);   // 0x00d340d0
// ---- items of slice s00d34f90 end

// ---- items of slice s00d35190 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4238)  // address of a temporary (Variant fallback below)
namespace SP {
}
namespace SP {
struct Variant {
  uint32_t mValue[4];
  uint16_t mFlags;   // +0x10
  uint16_t mTypeId;  // +0x12
  Variant(const uint32_t& v);             // 0x005bf350
  ~Variant() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(false); }
};
}
namespace SP {
struct Model { char pad[0x8c]; float mf8c; };
}
namespace SP {
class cSpatialObject_s00d3_5190 { public:
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
  virtual const Vector3_s0059aed0& GetPosition();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8();
  virtual Model* GetModel();
};
}
namespace SP {
class cGameData_s00d3_5190 { public:
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
  virtual uint32_t GetPoliticalID();
};
}
namespace SP {
class cCombatant_s00d3_5190 { public:
  virtual void v00(); virtual void v04();
  virtual cSpatialObject_s00d3_5190* ToSpatialObject();
  virtual cGameData_s00d3_5190* ToGameData();
  virtual void v10(); virtual void v14();
  virtual int TakeDamage(float damage, uint32_t attackerPID, int type, const RwVector3& dir, cCombatant_s00d3_5190* attacker);
  virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
  virtual float GetMaxHitPoints();
  int GetCombatState() { return ((const SP::cCombatant*)this)->GetDamageState(); }  // 0x008e7f80
  bool IsInvulnerable();         // 0x00bfc480
};
}
namespace SP {
struct MoveGoal {               // locomotion request (ctor 0x00ad29d0 / 0x00ac9850, dtor 0x007a41a0)
  uint32_t mData[0x1d];
  MoveGoal(const RwVector3& target, float minDist, float maxDist);
  MoveGoal();
  ~MoveGoal();
};
}
namespace SP {
class cLocomotiveObject_s00d3_5190 { public:
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
  virtual const Vector3_s0059aed0& GetPosition();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
  virtual Vector3_s0059aed0 GetDirection();
  virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
  virtual void RequestMove(const MoveGoal& g);
  virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4();
  virtual bool IsIdle();
  const Vector3_s0059aed0& GetVelocity() { return *(const Vector3_s0059aed0*)((::Loco_s00d2_0610*)this)->GetVelocity(); }  // 0x00d20610
};
}
namespace SP {
struct cBehaviorTreeData_s00d3_5190 {
  char pad0[8];
  struct Sub { void Notify(uint64_t flags, float range, int x) { ((::Stimuli*)this)->Add(flags, flags >> 32, range, (StimulusTarget*)x); } } mSub;   // +0x08 (0x00bc97f0)
  char pad9[0x1c8 - 0x9];
  uint64_t mFlags;   // +0x1c8
};
}
namespace SP {
struct cCreatureAnimal_s00d3_5190 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
  virtual uint32_t GetPoliticalID();
  virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80();
  virtual void SetCreatureTarget(cCombatant_s00d3_5190* target, bool b, int intention);
  virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
  virtual int GetCurrentBrainLevel();
  virtual void SetCurrentBrainLevel(int l);
  virtual void ve0(); virtual void ve4();
  virtual void SetFlagE8(int v);
  bool GeneralFlag(int bit) const { return (mGeneralFlags >> bit) & 1; }

  void PlayAnimation(uint64_t flags, float range, int a, int b, int c, int d) { ((::CreatureBase*)this)->FUN_00c03190(flags, range, a, b, c, d); }   // 0x00c03190

  char pad4[0x88 - 0x4];
  uint32_t m88;                       // +0x88
  char pad8c[0xc0 - 0x8c];
  cLocomotiveObject_s00d3_5190 mLoco;            // +0xc0
  char padc4[0xf0 - 0xc4];
  uint32_t mf0;                       // +0xf0
  char padf4[0x110 - 0xf4];
  uint32_t mf110;                     // +0x110
  char pad114[0x137 - 0x114];
  bool mb137;                         // +0x137
  char pad138[0x5a8 - 0x138];
  cCombatant_s00d3_5190 mCombatant;              // +0x5a8
  char pad5ac[0xb20 - 0x5ac];
  void* mpSpeciesProfile;             // +0xb20
  char padb24[0xb28 - 0xb24];
  char mb28[0x24];                    // +0xb28
  cBehaviorTreeData_s00d3_5190* mpBehavior;      // +0xb4c
  char padb50[0xb58 - 0xb50];
  uint32_t mGeneralFlags;             // +0xb58
  bool mbB5C;                         // +0xb5c
  bool mbB5D;
  bool mbDead;                        // +0xb5e
  char padb5f[0x1124 - 0xb5f];
  char mNearbyCreatures[0x10];        // +0x1124
};
}
namespace SP {
struct NearbyIterator {
  void** mpCur;
  void** mpEnd;
  char mFilter;                                 // empty predicate object, called as [this + 8] by 0x00b41a40 and 0x00b3d850
  NearbyIterator(void* container, char* tag);   // 0x00b41a40
  void Next() { ::FUN_00b3d850((void**)this); }                                  // 0x00b3d850
};
}
namespace SP {
struct ObjectRefVector {   // eastl::vector<AutoRefCount<cSpatialObject>, sp_vector_allocator>
  cSpatialObject_s00d3_5190** mpBegin;
  cSpatialObject_s00d3_5190** mpEnd;
  cSpatialObject_s00d3_5190** mpCapacity;
  uint32_t mAllocator[2];                      // sp_vector_allocator: the vector is 0x14 bytes
  ObjectRefVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~ObjectRefVector();   // 0x00ad92d0
};
}
namespace SP {
struct TargetSortCompare {   // 0x1c-byte functor, ctor 0x00d2f380
  cSPVector3 mCamPos;
  cSPVector3 mCamDir;
  float mRange;
  inline __declspec(noinline) TargetSortCompare(const RwVector3& camPos, const RwVector3& camDir, float range);
};
}
namespace SP {
void SortTargets(cSpatialObject_s00d3_5190** first, cSpatialObject_s00d3_5190** last, TargetSortCompare cmp);   // 0x00d34fc0
}
namespace SP {
class cSPTimer_s00d3_5190 { public:
  uint32_t mData[8];
};
}
namespace SP {
struct IMessageArgs {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
  virtual void* GetArg(int i);
};
}
namespace SP {
struct IMessageData {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual IMessageArgs* GetArgs();
};
}
namespace SP {
struct cGameDataRef { void* GetObject() { return ::FUN_00bd6a60((char*)this); } };   // 0x00bd6a60
}
namespace SP {
class cGameInputManager_s00d3_5190 { public:
  int GetMode() { return ((int(__thiscall*)(void*))VFUNC(this, 0x34))(this); }
  void SetMode(int m) { ((void(__thiscall*)(void*, int))VFUNC(this, 0x38))(this, m); }
};
}
namespace SP {
struct cMessageServer {
  void Post(uint32_t id, int a, int b) { ((void(__thiscall*)(void*, uint32_t, int, int))VFUNC(this, 0x14))(this, id, a, b); }
};
}
namespace SP {
class cViewer_s00d3_5190 { public:
};
}
namespace SP {
class cRenderer_s00d3_5190 { public:
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
  virtual cViewer_s00d3_5190* GetViewer();
};
}
namespace SP {
class cApp { public:
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual cRenderer_s00d3_5190* GetRenderer();
};
}
namespace SP {
struct cSpatialQuery {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
  virtual void FindObjects(const Vector3_s0059aed0& center, float radius, ObjectRefVector* out, int a, int b, int c);
};
}
namespace SP {
class cGameNounManager_s00d3_5190 { public:
  cCreatureAnimal_s00d3_5190* CreateCreature(const RwVector3& pos, void* species, int a, int b, int c, int d);  // 0x00b23940
};
}
namespace SP {
class cPlanetModel_s00d3_5190 { public: RwVector3 MakeRandomWorldPosition(const RwVector3& pos, float minR, float maxR); };   // 0x00b81780
}
namespace SP {
class cPosseSimulator { public: char pad[0x18]; int mState; void Disband(int v); };  // 0x00d52e40
}
namespace SP {
struct cSettingsFlags { char pad[0x6c]; uint32_t mFlags; bool Flag(int bit) const { return (mFlags >> bit) & 1; } };
}
namespace SP {
struct cUIRefCounted { void Release() { ((void(__thiscall*)(void*))VFUNC(this, 0xc0))(this); } };
}
namespace SP {
struct cUIRefPtr { cUIRefCounted* mp; };   // 0x00c70110
}
namespace SP {
struct cCanvas { void SetVisible(bool v); };   // 0x00801400 / 0x008013d0
}
namespace SP {
struct cUIManagerA { };                            // 0x00ad7dc0
}
namespace SP {
struct cHintManager { void ShowHint(int a, uint32_t id, int b); };  // 0x00e3e350
}
namespace SP {
struct cGameModeMgr { };                // 0x00b1e410
}
namespace SP {
struct cTutorial { void Select(void* animal); void Tag(int k, void* where, void* animal); };  // 0x00ba4f30 / 0x00ba48b0
}
namespace SP {
struct cCinematic { };                         // 0x00e190c0
}
namespace SP {
struct cEditorLauncher { void Launch(int v) { ((void(__thiscall*)(void*, int))VFUNC(this, 0x28))(this, v); } };
}
namespace SP {
struct cSubStrategy { };                       // 0x00d2c200
}
namespace SP {
struct cUIRolloverTarget { void Activate() { ((void(__thiscall*)(void*))VFUNC(this, 0x48))(this); } };
}
namespace SP {
class cCreatureModeStrategy_s00d3_5190 {
public:
  static cCreatureModeStrategy_s00d3_5190* Instance() { return (cCreatureModeStrategy_s00d3_5190*)SP::CreatureModeStrategy(); }                 // 0x00d38840
                   // 0x0169e294
  static void NotifyEvent(float value) { ::cCreatureModeStrategy::NotifyEvent(value); }                     // 0x00d2e8a0
  char pad[0x68];
  cSubStrategy* mpSub;   // +0x68
  cSubStrategy*& Sub() { return mpSub; }
};
}
namespace SP {
class cUIBanningContent { public:
  static void EndBanMode(bool v); static void ToggleBanningContent(bool v); static bool GetBannability(struct IQueryable* p);                  // 0x00dd1840
  static void ShowConfirmationDialog(struct IQueryable* p); static void ShowConfirmationDialog(void* obj) { ShowConfirmationDialog((struct IQueryable*)obj); }  // 0x00dd1aa0
};
}
namespace SP {
class cSPUISpace { public: static void KillSetiEffects(uint32_t id, int state); };   // 0x00435ed0
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
cCanvas* MainCanvas();                        // 0x0067cab0
}
namespace SP {
extern "C" cEditorLauncher* GetCreatureMissionManager() throw(...);            // 0x00d37cb0
}
namespace SP {
extern "C" cSettingsFlags* DramaManagerInstance() throw(...);           // 0x00d51660
}
namespace SP {
}
namespace SP {
RwVector3 normalized_safe(const RwVector3& v) { RwVector3 r; normalized_safe(&r, &v); return r; }    // 0x00449c20
}
namespace SP {
inline const int& MinRef(const int& a, const int& b) { return b < a ? b : a; }
float Dot3(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b) { return ::Dot3_s00455cc0((const Vec3_s00cb2770*)&a, (const Vec3_s00cb2770*)&b); }   // 0x00455cc0
}
namespace SP {
}
namespace SP {
extern "C" cCreatureAnimal_s00d3_5190* FUN_00ac8960(void* obj) throw(...);           // 0x00ac8960
}
namespace SP {
extern "C" cUIRolloverTarget* FUN_00ac86f0(void* obj) throw(...);       // 0x00ac86f0
}
namespace SP {
extern "C" cUIRefCounted* FUN_00ac8710(void* obj) throw(...);         // 0x00ac8710
}
namespace SP {
extern "C" cCombatant_s00d3_5190* FUN_00cb45b0(cSpatialObject_s00d3_5190* obj) throw(...);        // 0x00cb45b0
}
namespace SP {
}
namespace SP {
extern "C" cCreatureAnimal_s00d3_5190* FUN_00ae33b0(cCombatant_s00d3_5190* c) throw(...);         // 0x00ae33b0
}
namespace SP {
extern "C" float GetCurrentDNA() throw(...);                                       // 0x00d2e350
}
namespace SP {
extern "C" int IsHUDHidden() throw(...);                                           // 0x00d2e490
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern "C" void FUN_00e09a50(signed char refreshCursor) throw(...);     // 0x00e09a50
}
namespace SP {
}
namespace SP {
void SetAvatarMoveTarget(cCreatureAnimal_s00d3_5190* avatar, const RwVector3& target);   // 0x00d2ec50
}
namespace SP {
extern bool g_bAutoRunLocked;          // 0x0169e170
}
namespace SP {
extern bool g_bShowAvatarGoal;         // 0x0169e37e
}
namespace SP {

}
namespace SP {
extern int g_CheatEventKind;           // 0x0169e370
}
namespace SP {
cUIRefPtr g_pSelectedUI;        // 0x0168e814
}
namespace SP {
float g_TargetPickRange = 70.0f;        // 0x01582d20
}
namespace SP {
int g_TargetPickMaxCount = 5;       // 0x01582d1c
}
namespace SP {
float g_DNAReward[4] = { 1000.0f, 2000.0f, 3000.0f, 4000.0f };           // 0x01582e38
}
namespace SP {

}
namespace SP {
extern "C" unsigned int g_SetiDamageDir[3];  // 0x0169e220
}
namespace SP {
struct cInputStrategyBase {        // cInputStrategy + cSPUICursorStrategy + IWinProc
  virtual void InputStrategy0();
  uint32_t mBase[0x11];
};
}
namespace SP {
struct IMessageHandler {           // at +0x48
  virtual bool HandleMessage(uint32_t messageID, IMessageData* pMessage) = 0;
};
}
namespace SP {
class cCreatureModeInputStrategy_s00d3_5190 : public cInputStrategyBase, public IMessageHandler {
public:
  virtual bool HandleMessage(uint32_t messageID, IMessageData* pMessage);  // 0x00d35190 (SP::cCreatureModeInputStrategy::HandleMessage)

  void BeginBanMode() { ((void(__fastcall*)(void*))&::ToggleBanningMode)(this); }                         // 0x00d2eb70
  void BeginTribeToolMode() { ((void(__fastcall*)(void*))&::ToggleBuildMode)(this); }                   // 0x00d2ebc0
  inline void ToggleAutoRun();                        // 0x00d32330
  void UpdateAvatarGoal(bool a, bool b) { ((cCreatureModeInputStrategy_s00d3_1a70*)this)->UpdateAvatarGoal(a, b); }       // 0x00d31a70
  inline void SetRolloverObject(void* obj);           // 0x00d32fd0

  uint32_t m4c, m50;
  bool mbEnabled;              // +0x54
  char pad55[0xa0 - 0x55];
  cSPTimer_s00d3_5190 mMouseDownTime;     // +0xa0
  bool mbMoveOnRelease;        // +0xc0
  bool mbMouseMoved;           // +0xc1
  char padc2[0x104 - 0xc2];
  bool mbHoldingObject;        // +0x104
  bool mbReleaseHeld;          // +0x105
};
}
namespace SP {
inline float Clamp(float v, float lo, float hi) {
  float r = v < lo ? lo : v;
  return hi < r ? hi : r;
}
}
namespace SP {
static __forceinline void* ArgOf(IMessageArgs* args, int i) { return args ? args->GetArg(i) : 0; }
struct KillMessage {
  cCreatureAnimal_s00d3_5190* mpKiller;
  cCreatureAnimal_s00d3_5190* mpVictim;
  int mField8;
  int mReserved[3];                             // the event is 24 bytes; this id leaves the rest unset
  KillMessage(cCreatureAnimal_s00d3_5190* killer, cCreatureAnimal_s00d3_5190* victim, int x) : mpKiller(killer), mpVictim(victim), mField8(x) {}
};
}
namespace SP {
cSPVector3* normalized_safe(cSPVector3* out, const cSPVector3* v);   // 0x00449c20
}
// ---- items of slice s00d35190 end

// ---- items of slice s00d366c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class CursorTableView {
public:
    bool AddCursor(unsigned int nCursorId, wchar_t const *pCursorName, bool cAlpha, int nArg3, int nArg4);                          // 0x00802050
};
CursorTableView* GetCursorTable();                                      // 0x0067cab0
class cMessageHandler {
public:
    uint32_t mUnk000[0x10];                                         // 0x00
};
namespace EA {
namespace Messaging {
    Server* GetServer();                                    // 0x00883860
}
}

extern uint32_t gMessageIds[0x1b];                                  // 0x0147a610
class cStrategyBase {
public:
    uint32_t mUnk000[0x12];                                         // 0x00
};
class cCreatureModeInputStrategy_s00d3_66c0 : public cStrategyBase,
                                   public cMessageHandler {
public:
    EA::Messaging::Server* mpMessageServer;                                // 0x088
    cMessageHandler* mpMessageHandler;                              // 0x08c
    uint32_t* mpMessageTable;                                       // 0x090
    uint32_t mnMessageCount;                                        // 0x094
    uint32_t mnUnk098;                                              // 0x098
    uint32_t mUnk09c[0x1a];                                         // 0x09c
    char mbUseKeyArray;                                             // 0x104
    char mbUnk105;                                                  // 0x105

public:
    void InitCursors();
    void SetInputPriorityStrategy(int nPriority);                   // 0x00d33ec0
};
// ---- items of slice s00d366c0 end

// ---- items of slice s00d32330 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
inline float Dot(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
}
namespace SP {
} struct cQuat {
  float x, y, z, w;
  cQuat() {}
  cQuat(const cQuat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
}; namespace SP { using ::cQuat;
}
namespace SP {
__declspec(noalias) Vector3_s0059aed0 Normalize(const Vector3_s0059aed0& v);                           // 0x00436ce0
}
namespace SP {
__forceinline Vector3_s0059aed0 normalized_safe(const Vector3_s0059aed0& v) { Vector3_s0059aed0 r; normalized_safe((RwVector3*)&r, (const RwVector3*)&v); return r; }  // 0x00449c20
}
namespace SP {
__declspec(noalias) cQuat AxisAngle(const Vector3_s0059aed0& axis, float angle);        // 0x0059b060
}
namespace SP {
__declspec(noalias) cQuat Normalize(const cQuat& q);                     // 0x00799320
}
namespace SP {
__declspec(noalias) Vector3_s0059aed0 Rotate(const Vector3_s0059aed0& v, const cQuat& q);         // 0x0059aed0
}
namespace SP {
struct tNavigationGoal_s00d3_2330 : cLocomotionRequest {
  tNavigationGoal_s00d3_2330(const Vector3_s0059aed0& target, const Vector3_s0059aed0& dir, float minDist, float maxDist);   // 0x00ad2a50
};
}
namespace SP {
class cSpatialObject_s00d3_2330;
}
namespace SP {
class cLocomotiveObject_s00d3_2330 {
public:
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0c();
  virtual void vf10();
  virtual void vf14();
  virtual void vf18();
  virtual void vf1c();
  virtual void vf20();
  virtual void vf24();
  virtual void vf28();
  virtual const Vector3_s0059aed0& GetPosition();              // 0x2c
  virtual void vf30();
  virtual void vf34();
  virtual void vf38();
  virtual void vf3c();
  virtual void vf40();
  virtual void vf44();
  virtual void vf48();
  virtual void vf4c();
  virtual void vf50();
  virtual void vf54();
  virtual void vf58();
  virtual Vector3_s0059aed0 GetDirection();                     // 0x5c
  virtual void vf60();
  virtual void vf64();
  virtual void vf68();
  virtual void vf6c();
  virtual void vf70();
  virtual void vf74();
  virtual void vf78();
  virtual void vf7c();
  virtual void vf80();
  virtual void vf84();
  virtual void vf88();
  virtual void vf8c();
  virtual void vf90();
  virtual void vf94();
  virtual void vf98();
  virtual void vf9c();
  virtual void vfa0();
  virtual void vfa4();
  virtual void vfa8();
  virtual void vfac();
  virtual void vfb0();
  virtual void vfb4();
  virtual void vfb8();
  virtual void vfbc();
  virtual void vfc0();
  virtual void vfc4();
  virtual float GetDesiredSpeed();                    // 0xc8
  virtual float GetStandardSpeed();                   // 0xcc
  virtual void vfd0();
  virtual void vfd4();
  virtual void vfd8();
  virtual void RequestMove(const cLocomotionRequest& request);   // 0xdc
  const Vector3_s0059aed0& GetVelocity() { return *(const Vector3_s0059aed0*)((::Loco_s00d2_0610*)this)->GetVelocity(); }                       // 0x00d20610
};
}
namespace SP {
class cSpatialObject_s00d3_2330 {
public:
  const Vector3_s0059aed0* GetPosition();      // 0x00c423c0
  char pad00[0x5c];
  void* mpTarget;                    // +0x5c
};
}
namespace SP {
struct cBehaviorTreeData_s00d3_2330 {
  char pad[0x1c8];
  uint64_t mFlags;   // +0x1c8
};
}
namespace SP {
struct cCombatant_s00d3_2330;
}
namespace SP {
struct cCreatureAnimal_s00d3_2330 {
  void SetCreatureTarget(cCombatant_s00d3_2330* target, bool b, int intention) {
    ((void(__thiscall*)(void*, cCombatant_s00d3_2330*, bool, int))VFUNC(this, 0x84))(this, target, b, intention);
  }
  void PlayAnimation(uint64_t flags, float range, int a, int b, int c, int d) { ((::CreatureBase*)this)->FUN_00c03190(flags, range, a, b, c, d); }    // 0x00c03190

  char pad0[0xc0];
  cLocomotiveObject_s00d3_2330 mLoco;            // +0xc0
  char padc4[0x110 - 0xc4];
  uint32_t mf110;                     // +0x110
  char pad114[0x137 - 0x114];
  bool mb137;                         // +0x137
  char pad138[0xb4c - 0x138];
  cBehaviorTreeData_s00d3_2330* mpBehavior;      // +0xb4c
  char padb50[0xb5c - 0xb50];
  bool mbB5C;                         // +0xb5c
  bool mbB5D;
  bool mbDead;                        // +0xb5e
};
}
namespace SP {
}
namespace SP {
class cGameInputManager_s00d3_2330 {
public:
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0c();
  virtual void vf10();
  virtual void vf14();
  virtual bool IsKeyDown(int key);          // +0x18
  virtual void vf1c();
  virtual void vf20();
  virtual void vf24();
  virtual void vf28();
  virtual void vf2c();
  virtual void vf30();
  virtual void* GetInputDevice();           // +0x34
};
}
namespace SP {
class cConfigManager_s00d3_2330 { public:
  void* GetProperty(uint32_t id) { return ((void*(__thiscall*)(void*, uint32_t))VFUNC(this, 0x30))(this, id); }
};
}
namespace SP {
struct cWindowInfo {
  int mWidth;        // +0x00
  int mHeight;       // +0x04
  int mMouseX;       // +0x08
  int mMouseY;       // +0x0c
  bool mbActive;     // +0x10
};
}
namespace SP {
struct cRenderWindow {
  const cWindowInfo* GetInfo() { return ((const cWindowInfo*(__thiscall*)(void*))VFUNC(this, 0x1c))(this); }
};
}
namespace SP {
class cCreatureModeStrategy_s00d3_2330 {
public:
  static cCreatureModeStrategy_s00d3_2330* Instance() { return (cCreatureModeStrategy_s00d3_2330*)SP::CreatureModeStrategy(); }   // 0x00d38840
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern "C" cRenderWindow* Renderer_0067dd50() throw(...);                // 0x0067dd50
}
namespace SP {
enum { kGameSpace = 0x01654c05, kScenarioMode = 0x01654c10 };   // game mode ids (relocated in the original)
}
namespace SP {
} namespace SPUIHelpers { bool IsAppWindowActive(); } namespace SP { using ::SPUIHelpers::IsAppWindowActive;                       // 0x00805180
}
namespace SP {
}
namespace SP {
void GetCameraMoveVectors(Vector3_s0059aed0* forward, Vector3_s0059aed0* right);   // 0x00d2ee70
}
namespace SP {
void SetAvatarMoveTarget(cCreatureAnimal_s00d3_2330* avatar, const Vector3_s0059aed0& target);   // 0x00d2ec50
}
namespace SP {
bool g_bMouseCaptured = false;            // 0x0169e22c
}
namespace SP {
bool g_bLastAutoRun = false;              // 0x0169e37d
}
namespace SP {
extern bool g_bKeyboardTurning;          // 0x0169e37f
}
namespace SP {
extern bool g_bKeyboardMoving;           // 0x0169e380
}
namespace SP {
extern char g_KeyboardGoalActive;        // 0x0169e381
}
namespace SP {
extern Vector3_s0059aed0 g_KeyboardGoalDir;        // 0x0169e388
}
namespace SP {
float g_TurnSpeed = 20.0f;                // 0x01582bb4
}
namespace SP {
float g_TurnSpeedSpace = 20.0f;           // 0x01582bb8
}
namespace SP {
float g_TurnSpeedAtRest = 50.0f;          // 0x01582bc4
}
namespace SP {
float g_TurnSlowdownFactor = 0.25f;       // 0x01582bc0
}
namespace SP {
float g_StopLookAhead = 1.0f;            // 0x01582bbc
}
namespace SP {
const float kDegToRad = 0.017453292f;
}
namespace SP {
const float kGoalBlend = 0.6f;
}
namespace SP {
// How fast the avatar turns in a scenario: the slower it moves, the closer to the turn speed at rest.
// @ 0x00d2f2a0
static float GetScenarioTurnSpeed(cCreatureAnimal_s00d3_2330* avatar)
{
  cLocomotiveObject_s00d3_2330* loco = &avatar->mLoco;
  const Vector3_s0059aed0& v = loco->GetVelocity();
  float speed = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
  float standard = loco->GetStandardSpeed();
  float desired = loco->GetDesiredSpeed();
  const float& top = standard > desired ? standard : desired;
  float threshold = fabsf(top) * g_TurnSlowdownFactor;
  if (speed > threshold)
    return g_TurnSpeed;
  float ratio = g_TurnSpeedAtRest / g_TurnSpeed;
  float k = (1.0f - ratio) / (expf(threshold) - 1.0f);
  return g_TurnSpeed * ((ratio - k) + k * expf(speed));
}
}
namespace SP {
struct cSPTimer_s00d3_2330 {
  char mState[0x20];
};
}
namespace SP {
class cAvatarMarker {
public:
  virtual void vf00();
  virtual void Release();                      // +0x04
  virtual void vf08();
  virtual void Activate(bool bEnable);         // +0x0c
};
}
namespace SP {
class cGoalUser {
public:
  char pad00[0x314];
  bool mb314;                                  // +0x314
};
}
namespace SP {
class cScenario {
public:
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual cGoalUser* GetProperty(uint32_t id);  // +0x0c
};
}
namespace SP {
class cGameModeHost {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0c();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
  virtual cScenario* GetActiveScenario();       // +0x38
};
}
namespace SP {
class cApp_s00d3_2330 {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0c();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
  virtual cGameModeHost* GetGameModeHost();     // +0x50
};
}
namespace SP {
}
namespace SP {
bool g_bLookModeActive = false;       // 0x0169e37e  tracks the 0x16 ('V') key mode
}
namespace SP {
extern bool g_bAcceptKeyboardInput;  // 0x0169e170  gates the keyboard goal steering
}
namespace SP {
class cCreatureModeInputStrategy_s00d3_2330 {
public:
  void UpdateInput(cGameInputManager_s00d3_2330* pInput, uint32_t dtBits);   // 0x00d32df0
  void Update(uint32_t dtBits);                                   // 0x00d32fb0
  void UpdateAvatarGoalKeyboard();                         // 0x00d32330
  void UpdateAvatarGoal(bool a, bool b) { ((cCreatureModeInputStrategy_s00d3_1a70*)this)->UpdateAvatarGoal(a, b); }                   // 0x00d31a70

  char pad0[0x54];
  bool mbEnabled;              // +0x54
  char pad55[0xa0 - 0x55];
  cSPTimer_s00d3_2330 mUpdateTimer;       // +0xa0
  bool mbUpdateAvatarGoals;    // +0xc0
  bool mbAllowWASDGoals;       // +0xc1
  char padc2[0xe0 - 0xc2];
  cAvatarMarker* mpMarker;     // +0xe0
  Vector3_s0059aed0 mLastMarkerPos;      // +0xe4
};
}
// ---- items of slice s00d32330 end

// ---- items of slice s00d32fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cSPTimer_s00d3_2fd0 { public:
  bool IsRunning() { return ((SP::cSPTimer*)this)->IsRunning(); }   // 0x00feba90
  void Start() { ((SP::cSPTimer*)this)->Start(); }       // 0x00bc30f0
  uint32_t mData[8];
};
}
namespace SP {
struct Command {
  void Init();               // 0x00b63890
  char mData[0x20];
};
}
namespace SP {
struct CommandMap {
  void AddCommand(uint32_t id, Command* command, bool flag);   // 0x00ba8420
  char mStorage[0x34];
};
}
namespace SP {
class cCreatureModeInputStrategy_s00d3_2fd0 {
public:
  void InteractWithObject(void* obj);   // 0x00d32fd0
  void UpdateAvatarGoal(bool a, bool b) { ((cCreatureModeInputStrategy_s00d3_1a70*)this)->UpdateAvatarGoal(a, b); }   // 0x00d31a70
  void RegisterCommandHandlers();       // 0x00d33c30

  char pad0[0x6c];
  CommandMap mCommandMap;    // +0x6c
  cSPTimer_s00d3_2fd0 mMouseDownTime;   // +0xa0
  bool mbMoveOnRelease;      // +0xc0
  bool mbMouseMoved;         // +0xc1
  char padc2[0x106 - 0xc2];
  bool mbHoldMove;           // +0x106
};
}
namespace SP {
struct SortRef {
  void* mpObject;                    // +0x00
};
}
namespace SP {
struct Vector3_s00d340d0 {
  float x, y, z;
  Vector3_s00d340d0() {}
  Vector3_s00d340d0(const Vector3_s00d340d0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct SortCompare {
  Vector3_s00d340d0 mVector00;               // +0x00
  Vector3_s00d340d0 mVector0c;               // +0x0c
  float mField18;                            // +0x18
  bool Less(const SortRef& a, const SortRef& b);   // 0x00d2f3c0
};
}
namespace SP {
static void AddRefRaw(void* p) {
  if (p)
    ((void (__thiscall*)(void*))((void**)p)[0xbc / 4])(p);
}
}
namespace SP {
static void ReleaseRaw(void* p) {
  if (p)
    ((void (__thiscall*)(void*))((void**)p)[0xc0 / 4])(p);
}
}
namespace SP {
static void AssignSortRef(SortRef& dst, void* src) {
  if (dst.mpObject != src) {
    AddRefRaw(src);
    void* old = dst.mpObject;
    dst.mpObject = src;
    ReleaseRaw(old);
  }
}
}
namespace SP {
static void SwapSortRefs(SortRef& a, SortRef& b) {
  if (a.mpObject == b.mpObject)
    return;
  void* oldA = a.mpObject;
  void* oldB = b.mpObject;
  AddRefRaw(oldB);
  a.mpObject = oldB;
  ReleaseRaw(oldA);
  AddRefRaw(oldA);
  b.mpObject = oldA;
  ReleaseRaw(oldB);
}
}
namespace SP {
static void AdjustHeap(SortRef* first, int hole, int len, void* value, SortCompare& comp) {
  SortRef v;
  v.mpObject = value;
  int child = hole * 2 + 2;
  while (child < len) {
    if (comp.Less(first[child], first[child - 1]))
      --child;
    if (!comp.Less(v, first[child]))
      break;
    AssignSortRef(first[hole], first[child].mpObject);
    hole = child;
    child = hole * 2 + 2;
  }
  if (child == len) {
    if (comp.Less(v, first[child - 1])) {
      AssignSortRef(first[hole], first[child - 1].mpObject);
      hole = child - 1;
    }
  }
  AssignSortRef(first[hole], value);
}
}
// ---- items of slice s00d32fd0 end

// ---- items of slice s00d377f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void  (__thiscall *FnV0)(void*);
typedef void  (__thiscall *FnVI0)(void*, int);
static inline void** VTBL(void* p) { return *(void***)p; }

struct ModelVec {                          // eastl vector<AutoRefCount<cMWModel>>
    void* mpBegin;                         // +0x00
    void* mpEnd;                           // +0x04
    void* mpCapacity;                      // +0x08
    void  DoDestroyValues(void*, void*);   // 0x005f3680
};
struct RBTree {                            // eastl int-keyed rbtree  (0x18 bytes)
    void* mParent;                         // +0x00
    void* mSelf;                           // +0x04
    void* mEnd;                            // +0x08
    void* mCount;                          // +0x0c
    u8    mFlag;                           // +0x10
    u32   mField14;                        // +0x14
    inline void FUN_b1b830(void* value);          // 0x00b1b830
};
struct cGonzagoTimer {
    u32 mData[8];
    void Ctor();                           // 0x00b63890
    void Dtor();                           // 0x00b638b0
};
class cCreatureModeInputStrategy_s00d3_77f0 {
public:
    inline void CleanUpCreatureHitBoxes();        // 0x00d34230
};
class cScenarioEditModeInputStrategy : public cCreatureModeInputStrategy_s00d3_77f0 {
public:
    void*  mpVtbl;                         // +0x00
    RBTree mTree4;                         // +0x04
    u32    mField1c;                       // +0x1c
    RBTree mTree20;                        // +0x20
    u32    mField38;                       // +0x38
    void*  mpSubVtbl3c;                    // +0x3c
    u32    mField40;                       // +0x40
    void*  mpSubVtbl44;                    // +0x44
    void*  mpSubVtbl48;                    // +0x48
    void*  mpSubVtbl4c;                    // +0x4c
    u32    mField50;                       // +0x50
    u8     mFlag54;                        // +0x54
    u8     mPad55[3];                      // +0x55
    ModelVec mCreatureHitBoxes;            // +0x58
    u32    mField64;                       // +0x64
    u32    mField68;                       // +0x68
    RBTree mTree6c;                        // +0x6c
    u32    mField84;                       // +0x84
    void*  mpHandler88;                    // +0x88
    u32    mHandler8c;                     // +0x8c
    u32    mHandler90;                     // +0x90
    u32    mHandler94;                     // +0x94
    u32    mHandler98;                     // +0x98
    u32    mField9c;                       // +0x9c
    cGonzagoTimer mTimerA0;                // +0xa0
    u8     mFlagC0;                        // +0xc0
    u8     mFlagC1;                        // +0xc1
    u8     mPadC2[2];                      // +0xc2
    void*  mpObjC4;                        // +0xc4
    RwVector3 mVecC8;                     // +0xc8
    RwVector3 mVecD4;                     // +0xd4
    void*  mpObjE0;                        // +0xe0
    u32    mFieldE4;                       // +0xe4
    u32    mFieldE8;                       // +0xe8
    u32    mFieldEc;                       // +0xec
    void*  mpObjF0;                        // +0xf0
    void*  mpObjF4;                        // +0xf4
    u32    mFieldF8;                       // +0xf8
    u8     mFlagFc;                        // +0xfc
    u8     mPadFd[3];                      // +0xfd
    float  mFloat100;                      // +0x100
    u8     mFlag104;                       // +0x104
    u8     mFlag105;                       // +0x105
    u8     mFlag106;                       // +0x106
public:
    void  CleanUp();                                    // 0x00d377f0
    void  Destroy();                                    // 0x00d37b60
};
// ---- items of slice s00d377f0 end

// ---- items of slice s00d30990 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s00d3_0990 virtual void PVCAT(pv_, __COUNTER__)();
#define PV2_s00d3_0990 PV_s00d3_0990 PV_s00d3_0990
#define PV4_s00d3_0990 PV2_s00d3_0990 PV2_s00d3_0990
namespace SP {
} struct PropertyValue {
  enum {
    kTypeBool = 1,
    kTypeUint32 = 10,
    kTypeFloat = 13,
  };

  unsigned char mStorage[0x10];
  unsigned short mFlags;    // 0x010
  unsigned short mTypeId;   // 0x012

  float* GetFloat() { return ((EA::Variant*)this)->GetFloat(); }            // 0x0041ea70
  bool* GetBool() { return ((EA::Variant*)this)->GetBool(); }              // 0x0041e920
  unsigned int* GetUInt() { return ((EA::Variant*)this)->GetUint32(); }      // 0x0041ea00
}; namespace SP { using ::PropertyValue;
}
namespace SP {
class cPropertyList_s00d3_0990 {
 public:
  virtual int AddRef();                                            // 0x00
  virtual int Release();                                           // 0x04
  PV4_s00d3_0990 PV2_s00d3_0990 PV_s00d3_0990                                                       // 0x08-0x20
  virtual bool GetProperty(unsigned int, PropertyValue** out);           // 0x24
};
}
namespace SP {
float sTunable1582ba0 = 1.0f;              // 0x01582ba0
}
namespace SP {
float sTunable1582ba4 = 5.0f;              // 0x01582ba4
}
namespace SP {
extern float sTunable1582bb4;              // 0x01582bb4
}
namespace SP {
extern float sTunable1582bb8;              // 0x01582bb8
}
namespace SP {
extern float sTunable1582bc0;              // 0x01582bc0
}
namespace SP {
extern float sTunable1582bc4;              // 0x01582bc4
}
namespace SP {
extern float sTunable1582bbc;              // 0x01582bbc
}
namespace SP {
extern unsigned int g_ClickMoveTimeMs_s00d3_0990;     // 0x01582bc8
}
namespace SP {
unsigned int sTunable1582bcc = 200;       // 0x01582bcc
}
namespace SP {
float sTunable1582bd4 = 10.0f;              // 0x01582bd4
}
namespace SP {
float sPickBoxMaxScale = 2.0f;             // 0x01582bd8
}
namespace SP {
float sPickBoxMinCameraDist = 10.0f;        // 0x01582bdc
}
namespace SP {
float sPickBoxMaxCameraDist = 100.0f;        // 0x01582be0
}
namespace SP {
float sPickBoxMinSpeed = 3.0f;             // 0x01582be4
}
namespace SP {
float sPickBoxMaxSpeed = 5.0f;             // 0x01582be8
}
namespace SP {
float sPickBoxMaxSize = 4.0f;              // 0x01582bf0
}
namespace SP {
float sPickBoxConeCos = 0.95f;              // 0x01582bec
}
namespace SP {
#define READ_FLOAT(id, dst)                                                    \
  if (!props) return;                                                          \
  {                                                                            \
    PropertyValue* pv;                                                               \
    if (props->GetProperty(id, &pv) && pv->mTypeId == PropertyValue::kTypeFloat)     \
      dst = *pv->GetFloat();                                                   \
  }
}
namespace SP {
#define READ_UINT(id, dst)                                                     \
  if (!props) return;                                                          \
  {                                                                            \
    PropertyValue* pv;                                                               \
    if (props->GetProperty(id, &pv) && pv->mTypeId == PropertyValue::kTypeUint32)    \
      dst = *pv->GetUInt();                                                    \
  }
}
namespace SP {
#define READ_BOOL(id, dst)                                                     \
  if (!props) return;                                                          \
  {                                                                            \
    PropertyValue* pv;                                                               \
    if (props->GetProperty(id, &pv) && pv->mTypeId == PropertyValue::kTypeBool)      \
      dst = *pv->GetBool();                                                    \
  }
}
namespace SP {
class cCreatureInputConfig {
 public:
  PV4_s00d3_0990 PV2_s00d3_0990
  virtual bool GetPropertyList(cPropertyList_s00d3_0990** out);   // 0x18

  void LoadInputTunables();                            // 0x00d30990
};
}
// ---- items of slice s00d30990 end

// ---- items of slice s00d30fb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kWaterDepthThreshold = 1.52587890625e-05f;               // 0x0147a5f4 (height threshold)
typedef unsigned short u16;
typedef short i16;
struct Quat {
    float x, y, z, w;
};
struct Matrix3_s00d3_0fb0 {
    float m[9];
    Matrix3_s00d3_0fb0() {}
    Matrix3_s00d3_0fb0(const Matrix3_s00d3_0fb0& o);          // 0x0041cb40 (out-of-line copy ctor)
};
struct GoalTemps {
    cSPVector3 up;                            // +0x00
    union {
        float q[4];                     // +0x0c (Quat)
        float ortho[3];                 // +0x0c
        float projected[3];             // +0x0c
    };
};
cSPVector3 gZeroVector3_0169e214;   // 0x0169e214 (constant vector)
Matrix3_s00d3_0fb0 gIdentityMatrix3_0169e1f0; // 0x0169e1f0 (identity matrix)
__forceinline void Matrix3FromQuaternion(Matrix3_s00d3_0fb0* out, const Quat* q) { SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q); }  // 0x0059c190
__forceinline void Matrix3FromFacingAndUp(Matrix3_s00d3_0fb0* out, const cSPVector3* facing, const cSPVector3* up) { SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const RwVector3*)facing, *(const RwVector3*)up); }  // 0x0069b440
__forceinline void OrthogonalVector(cSPVector3* out, const cSPVector3* in) { SP::FindOrthoVector((RwVector3*)out, *(const RwVector3*)in); }  // 0x006985b0
struct cPlanetModel_s00d3_0fb0 {
    float GetWaterDepth(const cSPVector3& pos, bool clamp) const { return ((::cPlanetModel*)this)->F7E430((void*)&pos, clamp); }  // 0x00b7e430
    cSPVector3* ProjectToSurface(cSPVector3* out, const cSPVector3&) const; // 0x00b81630
};
struct XformMsg_s00d3_0fb0 {
    u16     flags;      // +0x00
    i16     count;      // +0x02
    cSPVector3    pos;        // +0x04
    float   f10;        // +0x10
    Matrix3_s00d3_0fb0 mat;        // +0x14

    XformMsg_s00d3_0fb0()
        : flags(0), count(0), pos(gZeroVector3_0169e214),
          f10(1.0f), mat(gIdentityMatrix3_0169e1f0) {}

    void SetPos(const cSPVector3& p)
    {
        pos = p;
        flags |= 4;
        ++count;
    }
};
struct cIVisualEffect {
    virtual int  AddRef();                                  // +0x00
    virtual int  Release();                                 // +0x04
    virtual void Start(int transition);                     // +0x08
    virtual void Stop(int transition);                      // +0x0c
    virtual bool IsRunning() const;                         // +0x10
    virtual void SetRigidTransform(const XformMsg_s00d3_0fb0&);        // +0x14
    virtual void SetSourceTransform(const XformMsg_s00d3_0fb0&);       // +0x18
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
    virtual bool CreateVisualEffect(u32 id, int unused,
                                    cIVisualEffect** out);  // +0x2c
};
template <class T>
struct GoalEffectRef {
    T* mpObject;
    GoalEffectRef& operator=(T* p)
    {
        if (p != mpObject) {
            T* old = mpObject;
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    operator bool() const { return mpObject != 0; }
    T* operator->() const { return mpObject; }
    // Out-parameter accessor used by the effects-manager create calls: the
    // existing effect is stopped/released before its slot is handed out.
    T** AsPPTypeParam()
    {
        T* old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct cCreatureModeInputStrategy_s00d3_0fb0 {
    char pad0[0xe0];
    GoalEffectRef<cIVisualEffect> mpMovementGoalEffect;  // +0xe0
    cSPVector3 mAvatarGoal;                                   // +0xe4

    void SpawnMovementGoalEffect(const cSPVector3* goal);  // 0x00d30fb0 (cCreatureModeInputStrategy::SpawnMovementGoalEffect)
};
// ---- items of slice s00d30fb0 end

// ---- declarations for functions migrated back from slices ----
struct cCreature_s00d2ec50 {
    unsigned char pad0[0xc0];
    unsigned char mSpatial[4];                 // +0xc0 embedded spatial object (vptr)
    unsigned char pad1[0x110 - 0xc4];
    unsigned int  mFlags;                      // +0x110
};
struct cPlanetModel_s00d2ec50 {
    float  FUN_00b7e430(const float* pos, int flag) { return ((::cPlanetModel*)this)->F7E430((void*)pos, (char)flag); }  // 0x00b7e430
    float* FUN_00b81630(float* out, const float* pos); // 0x00b81630 (thiscall)
};


// intrusive pointer / comparator used by the refcounted-object heap (00d2f880)
struct IVt11 : VPad<11, IEmpty> { virtual void* v_2c(); };              // +0x2c
struct IVt29 : VPad<17, IVt11> { virtual float v_74(); };               // +0x74
struct IObjRef : VPad<17, IVt29> {
    virtual void v_bc();   // +0xbc
    virtual void v_c0();   // +0xc0
};
struct ObjPtr_d2f {
    IObjRef* mpObject;
    ObjPtr_d2f(const ObjPtr_d2f& ip) : mpObject(ip.mpObject) { if (mpObject) mpObject->v_bc(); }
    ~ObjPtr_d2f() { if (mpObject) mpObject->v_c0(); }
    ObjPtr_d2f& operator=(const ObjPtr_d2f& ip) { return operator=(ip.mpObject); }
    ObjPtr_d2f& operator=(IObjRef* pObject) {
        if (pObject != mpObject) {
            IObjRef* const pTemp = mpObject;
            if (pObject) pObject->v_bc();
            mpObject = pObject;
            if (pTemp) pTemp->v_c0();
        }
        return *this;
    }
    IObjRef* get() const { return mpObject; }
};
struct cCmp7 {
    cSPVector3 mPosition;    // +0x00
    cSPVector3 mDirection;   // +0x0c
    float mRange;            // +0x18
    bool FUN_00d2f3c0(IObjRef* a, IObjRef* b);   // 0x00d2f3c0
};

// object classification (00d30830)
inline void* CreatureSettings() { return SP::DramaManagerInstance(); }                  // 0x00d51660
inline void* GetCameraThing(void* render) { return ::GetCameraController((VObj*)render); }        // 0x00b60a50
extern "C" void* FUN_00c9f060(void* p);               // 0x00c9f060
inline bool FUN_00dd18b0(void* target) { return SP::cUIBanningContent::GetBannability((SP::IQueryable*)target); }          // 0x00dd18b0
extern "C" bool  FUN_00e09ad0(void* target);          // 0x00e09ad0
struct cGameContext_s00d30830 { char pad0[0x2c]; int m2c; };
struct cSimSystem { char FUN_00b5ca60() { return ::FUN_00b5ca60((int*)this); } };            // 0x00b5ca60
struct cCamera_s00d30830 { char pad0[0x314]; unsigned char m314, m315; };
static bool IsCreatureMode_s00d30830(int mode) { return mode == 1 || mode == 2; }

// pick priorities (00d33ec0)
void* __cdecl SP_GetCurrentGameMode() { return (void*)SP::GetCurrentGameMode(); }                // 0x00b5b800 (SP::GetCurrentGameMode)
namespace SP {
struct Elem12_s00d33ec0 { unsigned int mId; int mValue; int mPriority; };
struct Vec12Allocator_s00d33ec0 { void* mpPool; unsigned int mFlags; };
struct Vec12_s00d33ec0 {
    Elem12_s00d33ec0* mpBegin;
    Elem12_s00d33ec0* mpEnd;
    Elem12_s00d33ec0* mpCapacity;
    Vec12Allocator_s00d33ec0 mAllocator;
    void push_back(const Elem12_s00d33ec0& value) { ((::SP::Vec12*)this)->push_back(*(const ::SP::Elem12*)&value); }                        // 0x00cd92b0
    void Insert(Elem12_s00d33ec0* position, const Elem12_s00d33ec0& value) { ((::Vec12*)this)->Insert((Item12*)position, (const Item12*)&value); } // 0x00b535d0
};
}
struct IPickPriorityMgr_s00d33ec0 {
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {}
    virtual void SetPriorities(SP::Vec12_s00d33ec0* list, int mode) = 0;   // +0x2c
};
extern char g_1654c10;                                 // 0x01654c10

// sort helpers (00d340d0)
namespace SP {
void __cdecl InsertionSort(SortRef* first, SortRef* last, SortCompare compare);      // 0x00d2f630
void __cdecl InsertionSortRest(SortRef* first, SortRef* last, SortCompare compare);  // 0x00d2f710
}

// hit-box teardown (00d34230)
struct Vector3_s00d34230 { float x, y, z; };
struct Matrix3_s00d34230 { float m[9]; };
struct Transform_s00d34230 {
    uint16_t mFlags;      // 0x00
    uint16_t mnChanges;   // 0x02
    Vector3_s00d34230 mOffset;     // 0x04
    float    mScale;      // 0x10
    Matrix3_s00d34230 mRotation;   // 0x14
};
#define VSLOT_s00d34230(p, off) (*(void***)(p))[(off) / 4]
class cGameData_s00d34230 { public:
    virtual int AddRef();     // 0x00
    virtual int Release();    // 0x04
};
struct cGameDataPtr_s00d34230 {
    cGameData_s00d34230* mpObject;
    cGameDataPtr_s00d34230& operator=(cGameData_s00d34230* pObject)
    {
        if (pObject != mpObject) {
            cGameData_s00d34230* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
struct cMWModel_s00d34230;
class IModelWorld_s00d34230 {
public:
    virtual void pv00() {} virtual void pv01() {} virtual void pv02() {} virtual void pv03() {}
    virtual void pv04() {} virtual void pv05() {} virtual void pv06() {} virtual void pv07() {}
    virtual void pv08() {} virtual void pv09() {} virtual void pv0a() {} virtual void pv0b() {}
    virtual void pv0c() {} virtual void pv0d() {} virtual void pv0e() {} virtual void pv0f() {}
    virtual void pv10() {} virtual void pv11() {} virtual void pv12() {} virtual void pv13() {}
    virtual void pv14() {} virtual void pv15() {} virtual void pv16() {} virtual void pv17() {}
    virtual void pv18() {} virtual void pv19() {} virtual void pv1a() {} virtual void pv1b() {}
    virtual void pv1c() {} virtual void pv1d() {} virtual void pv1e() {} virtual void pv1f() {}
    virtual void pv20() {} virtual void pv21() {} virtual void pv22() {} virtual void pv23() {}
    virtual void pv24() {} virtual void pv25() {} virtual void pv26() {} virtual void pv27() {}
    virtual void pv28() {} virtual void pv29() {} virtual void pv2a() {} virtual void pv2b() {}
    virtual void pv2c() {} virtual void pv2d() {} virtual void pv2e() {} virtual void pv2f() {}
    virtual void pv30() {} virtual void pv31() {} virtual void pv32() {} virtual void pv33() {}
    virtual void pv34() {} virtual void pv35() {} virtual void pv36() {} virtual void pv37() {}
    virtual void pv38() {} virtual void pv39() {} virtual void pv3a() {} virtual void pv3b() {}
    virtual void pv3c() {} virtual void pv3d() {} virtual void pv3e() {} virtual void pv3f() {}
    virtual void pv40() {} virtual void pv41() {} virtual void pv42() {} virtual void pv43() {}
    virtual void pv44() {} virtual void pv45() {} virtual void pv46() {} virtual void pv47() {}
    virtual void pv48() {} virtual void pv49() {} virtual void pv4a() {} virtual void pv4b() {}
    virtual void pv4c() {} virtual void pv4d() {} virtual void pv4e() {} virtual void pv4f() {}
    virtual void pv50() {} virtual void pv51() {} virtual void pv52() {} virtual void pv53() {}
    virtual void UpdateModel(cMWModel_s00d34230* model, bool b);          // 0x16c
    virtual void ReleaseModel(cMWModel_s00d34230* model, uint8_t b);      // 0x170
};
struct cMWModel_s00d34230 {
    IModelWorld_s00d34230* mpWorld;      // 0x00
    uint32_t     mFlags;                 // 0x04
    Transform_s00d34230 mTransform;      // 0x08
    int32_t      mRefCount;              // 0x40
    uint8_t      mPad44[0x60 - 0x44];
    uint32_t     mType;                  // 0x60
    cGameDataPtr_s00d34230 mpOwner;      // 0x64
    uint8_t      mPad68[0x6c - 0x68];
    float        mDefaultBoundingRadius; // 0x6c

    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            ((void(__thiscall*)(IModelWorld_s00d34230*, cMWModel_s00d34230*, uint8_t))
             VSLOT_s00d34230(mpWorld, 0x170))(
                mpWorld, this, (uint8_t)((mFlags >> 31) & 1));
    }
};
struct cMWModelPtr_s00d34230 {
    cMWModel_s00d34230* mpObject;
    cMWModel_s00d34230* get() const { return mpObject; }
    ~cMWModelPtr_s00d34230() { if (mpObject) mpObject->Release(); }
};
cMWModelPtr_s00d34230* do_copy_s00d34230(cMWModelPtr_s00d34230* first, cMWModelPtr_s00d34230* last,
                                          cMWModelPtr_s00d34230* result);    // 0x005f4e10
struct MWModelVector_s00d34230 {
    cMWModelPtr_s00d34230* mpBegin;
    cMWModelPtr_s00d34230* mpEnd;
    cMWModelPtr_s00d34230* mpCapacity;
    MWModelVector_s00d34230() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
// The parts of SP::cCreatureModeInputStrategy that its constructor builds.
// eastl::map with the constructor the generated header lacks: rbtree() : mAnchor(), mnSize(0) { reset(); }
struct cStrategyMap : public eastl::map<int, int> {      // 0x1c bytes
    cStrategyMap() {
        memset(&mAnchor, 0, sizeof(mAnchor));
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct cStrategyStateMaps {                      // primary base (+0x00)
    virtual void s00();
    cStrategyMap mTree4;                         // +0x04
    cStrategyMap mTree20;                        // +0x20
    cStrategyStateMaps() {}
};
// The base at +0x3c. Retail constructs it with an out-of-line call to 0x008014a0, which Spui/SmallFunctions.cpp
// defines as CmdObjBase::BaseCtor: it is called by that name, from a constructor that stores no vtable of its own.
struct CmdObjBase { CmdObjBase* BaseCtor(); };   // 0x008014a0
struct __declspec(novtable) CmdObjPart {         // +0x3c
    virtual void s00();
    unsigned int mField04;
    CmdObjPart() { reinterpret_cast<CmdObjBase*>(this)->BaseCtor(); }
};
struct IStrategyInterface44 {
    virtual void s00();
    IStrategyInterface44() {}
};
struct IStrategyListener48 {
    virtual void s00();
    IStrategyListener48() {}
};
struct cInputStrategyEffect { int AddRef(); int Release(); };
namespace SP {
class cCreatureModeInputStrategy : public cStrategyStateMaps,
                                   public CmdObjPart,
                                   public IStrategyInterface44,
                                   public IStrategyListener48,
                                   public EA::RefCountVTemplate<int> {
public:
    bool mbActive;                               // +0x54
    MWModelVector_s00d34230 mCreatureHitBoxes;   // +0x58
    unsigned int mHitBoxAllocator[2];            // +0x64
    cStrategyMap mCommandMap;                    // +0x6c
    void* mpMessageServer;                       // +0x88
    void* mpMessageHandler;                      // +0x8c
    const unsigned int* mpMessageIds;            // +0x90
    unsigned int mMessageIdCount;                // +0x94
    int mMessagePriority;                        // +0x98
    cGonzagoTimer mMouseDownTime;                // +0xa0
    bool mbMoveOnRelease;                        // +0xc0
    bool mbMouseMoved;                           // +0xc1
    void* mpObjC4;                               // +0xc4
    Vector3_s0059aed0 mGoalC8;                   // +0xc8
    Vector3_s0059aed0 mGoalD4;                   // +0xd4
    EA::AutoRefCount<cInputStrategyEffect> mpMovementGoalEffect;   // +0xe0
    unsigned int mFieldE4[3];                    // +0xe4
    EA::AutoRefCount<cInputStrategyEffect> mpObjF0;   // +0xf0
    EA::AutoRefCount<cInputStrategyEffect> mpObjF4;   // +0xf4
    unsigned int mFieldF8;                       // +0xf8
    bool mbFieldFC;                              // +0xfc
    float mField100;                             // +0x100
    bool mbField104;                             // +0x104
    bool mbField105;                             // +0x105
    bool mbHoldMove;                             // +0x106

    cCreatureModeInputStrategy();                // 0x00d37970
    void CleanUpCreatureHitBoxes();              // 0x00d34230
};
}
// ---- end migrated declarations ----

// @ 0x00b1b410
void cStateMachineHost::LoadStateMachine(const char* name)
{
  static ParserPtrVector sParserStack;
  gScriptOwner = mpInfo->mpOwner;
  sParserStack.push_back(gScriptParser);
  gScriptParser = ((IArgScriptParser*)EA::ArgScript::CreateParser());
  ResourceKey key = {0, 0, 0};
  void* stream = 0;
  IResourceManager* mgr = ((IResourceManager*)::SP::ResourceManager());
  {
    string16 tmp;
    string16& s = *ConvertToString16(&tmp, name, -1);
    mgr->MakeKey(&key, s.mpBegin, 0x24a0e52, 0x24a4f5a);
  }
  void* rec = OpenRecordAsStream(&key, &stream);
  gScriptParser->Reset();
  gScriptParser->Declare("DeclareState", this);
  gScriptParser->Declare("DeclareMenu", this);
  gScriptParser->Declare("DeclareMessage", this);
  gScriptParser->Declare("AddTransition", this);
  gScriptParser->Declare("IncludeMachine", this);
  gScriptParser->SetCheats(((ICheatManager*)::SP::CheatManager())->GetInner()->GetCheatTable());
  gScriptParser->Parse(stream);
  EraseEntry(rec);
  gScriptParser = *(sParserStack.mpEnd - 1);
  --sParserStack.mpEnd;
  if (!gScriptParser) {
    gScriptOwner = 0;
    ((NukeTree*)&gScriptNames)->Nuke((NukeNode*)gScriptNames.mAnchor.mpNodeParent);
    gScriptNames.mAnchor.mpNodeRight = &gScriptNames.mAnchor;
    gScriptNames.mAnchor.mpNodeLeft = &gScriptNames.mAnchor;
    gScriptNames.mAnchor.mpNodeParent = 0;
    gScriptNames.mAnchor.mColor = 0;
    gScriptNames.mnSize = 0;
  }
}

// @ 0x00d2ea80
void* cCreatureModeInputStrategy::AsInterface(unsigned int iid)
{
    if (iid != 0x2f009dd0u) {
        if (iid == 0x305a9f63u)
            return (cCreatureModeStrategy*)((char*)this - 0x3c);
    } else {
        if ((cCreatureModeStrategy*)((char*)this - 0x3c) != 0)
            return &mIface8;
    }
    return 0;
}

// @ 0x00d2eab0
bool cCreatureModeInputStrategy::IsStrafeLeftDown()
{
    cGameInputManager* mgr = ((cGameInputManager*)::SP::GameInputManager());
    if (mgr->IsKeyDown(5))
        return true;
    if (!IsMouseButtonDown(0x3ea))
        return false;
    return mgr->IsKeyDown(3);
}

// @ 0x00d2eaf0
bool cCreatureModeInputStrategy::IsStrafeRightDown()
{
    cGameInputManager* mgr = ((cGameInputManager*)::SP::GameInputManager());
    if (mgr->IsKeyDown(6))
        return true;
    if (!IsMouseButtonDown(0x3ea))
        return false;
    return mgr->IsKeyDown(4);
}

// @ 0x00d2eb30
bool __stdcall OnDisplayStrategyModal(void* window, unsigned int* msg)
{
    if (msg[2] == 0x287259f6u && msg[3] == 0x01788526u) {
        SPUIHelpers::EndModal((EA::UTFWin::IWindow*)window, 0, 1);
        return true;
    }
    return false;
}

// @ 0x00d2eb70
__declspec(noinline) void ToggleBanningMode()
{
    switch (((cGameInputManager*)::SP::GameInputManager())->FUN_0034()) {
    case 2:
        EndBanMode(1);
        ((cGameInputManager*)::SP::GameInputManager())->FUN_0038(0);
        break;
    default:
        ToggleBanningContent((void*)1);
        ((cGameInputManager*)::SP::GameInputManager())->FUN_0038(2);
        break;
    }
}

// @ 0x00d2ebc0
__declspec(noinline) void ToggleBuildMode()
{
    cGameInputManager* mgr = ((cGameInputManager*)::SP::GameInputManager());
    if (mgr->FUN_0034() != 3) {
        FUN_00e099d0((void*)0);
        ((cGameInputManager*)::SP::GameInputManager())->FUN_0038(3);
    } else {
        FUN_00e09a50(0);
        ((cGameInputManager*)::SP::GameInputManager())->FUN_0038(0);
    }
}

// ---- items of slice s00d2eda0 begin
struct IRefCounted_s00d2eda0 {
    virtual void AddRef();
    virtual void Release();
};

struct TargetHolder_s00d2eda0 {
    int                     mUnused;   // +0x00
    IRefCounted_s00d2eda0*  mpTarget;  // +0x04

    void OnMessage(int, unsigned int messageId);
};

extern "C" void FUN_00d40cc0(IRefCounted_s00d2eda0* target);   // 0x00d40cc0

// @ 0x00d2eda0
void TargetHolder_s00d2eda0::OnMessage(int, unsigned int messageId)
{
    if (messageId == 0x5107b1a)
        FUN_00d40cc0(mpTarget);
    if (mpTarget) {
        IRefCounted_s00d2eda0* target = mpTarget;
        mpTarget = 0;
        target->Release();
    }
}
// ---- items of slice s00d2eda0 end

// @ 0x00d2ede0
u8 FUN_00d2ede0(void* p)
{
    do {
        if (p == 0)
            break;
        void* r = ((IVtB8*)p)->v_b8(0x3a25119);
        if (r == 0)
            return 0;
        u32 t = *(u32*)((u8*)r + 0x134);
        if (t == 0xd || t == 0xa)
            return 1;
    } while (0);
    return 0;
}

// @ 0x00d2ee20
u8 __stdcall FUN_00d2ee20(void** out)
{
    void* o = FUN_00b3d320((void*)0x1654c01, 1);
    IRefCount* mgr = (IRefCount*)((cMgr*)o)->FUN_00b1daf0();
    if (mgr != 0)
        mgr->AddRef();
    if (out != 0) {
        *out = mgr;
        return 1;
    }
    if (mgr != 0)
        mgr->Release();
    return 1;
}

// @ 0x00d2ec50
void FUN_00d2ec50(cCreature_s00d2ec50* self, float* target)
{
    if ((self->mFlags & 0x1000) != 0) {
        float d = ((cPlanetModel_s00d2ec50*)SP::PlanetModel())->FUN_00b7e430(target, 1);
        if (0.0f < d) {
            float* p = (float*)((IVt11*)self->mSpatial)->v_2c();
            float len = sqrtf((p[0] * p[0] + (p[1] * p[1] + p[2] * p[2])) + g_13ec4b8);
            float inv = 1.0f / len;
            float nx = p[0] * inv, ny = p[1] * inv, nz = p[2] * inv;
            float* q = (float*)((IVt11*)self->mSpatial)->v_2c();
            float t = ((target[1] - q[1]) * ny + (target[2] - q[2]) * nz) + (target[0] - q[0]) * nx;
            target[0] -= nx * t;
            target[1] -= ny * t;
            target[2] -= nz * t;
            return;
        }
    }
    float tmp[3];
    float* r = ((cPlanetModel_s00d2ec50*)SP::PlanetModel())->FUN_00b81630(tmp, target);
    target[0] = r[0];
    target[1] = r[1];
    target[2] = r[2];
}

// @ 0x00d2f940
void SpawnAcknowledgementEffect(unsigned __int64 flags, ObjHdr* obj)
{
    if (((cCreatureModeStrategy_s00d2_f940*)SP::CreatureModeStrategy())->mOwner.IsNull())
        return;
    EffectPtr effect(((cCreatureModeStrategy_s00d2_f940*)SP::CreatureModeStrategy())->mOwner->mEffect);
    if (effect)
        effect->Stop(1);
    effect = 0;
    if (obj && !obj->IsDestroyed()) {
        uint32_t effectId = 0;
        cSPTransform_s00d2_f940 xform;
        bool orient = false;        // A: build the rotation from the position direction
        bool facing = false;        // D: rotation from planet facing
        bool snapA = false;         // B: snap to planet surface (variant 1)
        bool snapB = false;         // C: snap to planet surface (variant 2)
        switch (obj->GetTypeID()) {
        case 0x2a8fb3f: {
            ObjSpatial34* o = (ObjSpatial34*)FUN_00ac80d0_00ac80d0(obj, 0x2a8fb3f);
            effectId = 0x4ae30884;
            xform.SetOffset(o->mSp34.GetBBox().Center());
            facing = true;
            snapB = true;
            break;
        }
        case 0x2a034cd: {
            ObjFlags* o = (ObjFlags*)FUN_00ac80d0_00ac80d0(obj, 0x2a034cd);
            orient = (o->mFlags & 0x1000) == 0x1000;
            facing = true;
            snapA = true;
            effectId = 0x4ae30884;
            xform.SetOffset(o->mSp34.GetBBox().Center());
            break;
        }
        case 0x18eb45e: {
            ObjWithSp0* o = (ObjWithSp0*)FUN_00ac80d0_00ac80d0(obj, 0x18eb45e);
            if (flags != 8 && flags != 0x40000)
                return;
            effectId = 0x4ae30884;
            ((SpatialObjS_s00b308f0*)&o->mSpC0)->LocalToWorldTransform((Transform*)&xform);
            break;
        }
        case 0x2c9cc91: {
            ObjWithState* o = (ObjWithState*)FUN_00ac80d0_00ac80d0(obj, 0x2c9cc91);
            orient = (o->mFlags & 0x1000) == 0x1000;
            xform.SetOffset(o->mSp34.GetBBox().Center());
            if (o->mState == 0 || o->mState == 1 || o->mState == 3) {
                effectId = 0x742deb5b;
            } else {
                facing = true;
                effectId = 0x4ae30884;
                snapA = true;
            }
            break;
        }
        case 0x3a2511e: {
            ObjWithMode* o = (ObjWithMode*)FUN_00ac80d0_00ac80d0(obj, 0x3a2511e);
            switch (o->mMode) {
            case 1:
                orient = (o->mFlags & 0x1000) == 0x1000;
                effectId = 0x4ae30884;
                break;
            case 3:
                orient = (o->mFlags & 0x1000) == 0x1000;
                effectId = 0x4ae30884;
                break;
            case 2:
            case 6:
                effectId = 0x4ae30884;
                break;
            }
            facing = true;
            snapA = true;
            xform.SetOffset(o->mSp34.GetBBox().Center());
            break;
        }
        case 0x52aa6122: {
            ObjSpatial34* o = (ObjSpatial34*)FUN_00ac80d0_00ac80d0(obj, 0x52aa6122);
            ((SpatialObjS_s00b308f0*)&o->mSp34)->LocalToWorldTransform((Transform*)&xform);
            effectId = 0x4ae30884;
            break;
        }
        }

        if (effectId != 0) {
            cPlanetModel* pm = (cPlanetModel*)SP::PlanetModel();
            if (snapA) {
                Vec3 ground;
                ((::DirtyState*)&xform)->SetKey(*(DirtyStateKey const*)pm->SnapA(&ground, &xform.mOffset, 0));
            } else if (snapB) {
                Vec3 ground;
                ((::DirtyState*)&xform)->SetKey(*(DirtyStateKey const*)pm->SnapB(&ground, &xform.mOffset, 0));
            }
            if (orient) {
                Vec3 dir;
                Vec3 up;
                Matrix3 rot;
                normalized_safe(&dir, &xform.mOffset);
                OrthogonalVector(&up, &dir);
                Matrix3FromFacingAndUp(&rot, &up, &dir);
                xform.SetRotation(rot);
            } else if (facing) {
                Vec3 dir;
                Vec3 up;
                Matrix3 rot;
                pm->Facing(&dir, &xform.mOffset);
                OrthogonalVector(&up, &dir);
                Matrix3FromFacingAndUp(&rot, &up, &dir);
                xform.SetRotation(rot);
            }

            XformMsg msg;
            msg.SetRot(xform.mRotation);
            msg.SetPos(xform.mOffset);
            msg.SetScale(1.0f);
            if (((IEffectsManager*)::SP::EffectsManager())->CreateEffect(effectId, 0, effect.AsPPTypeParam())) {
                effect->SetSourceTransform(&msg);
                effect->Start(0);
                ((RefPtr_s00ac_8d00*)&((cCreatureModeStrategy_s00d2_f940*)SP::CreatureModeStrategy())->mOwner->mEffect)->assign((RefPtr_s00ac_8d00*)&effect);
            }
        }
    }
}

static int NotHandled(uint8_t* pHandled)
{
    *pHandled = 0;
    return 0;
}

// @ 0x00d2f380
SP::TargetSortCompare::TargetSortCompare(const RwVector3& camPos, const RwVector3& camDir, float range)
    : mCamPos(camPos), mCamDir(camDir), mRange(range) {}

extern float g_1582d14;   // 0x01582d14  weight of the distance
extern float g_1582d18;   // 0x01582d18  weight of the angle

static __forceinline cSPVector3 DirectionTo(const cSPVector3* target, const cSPVector3& from) { return cSPVector3(target->x - from.x, target->y - from.y, target->z - from.z); }
static __forceinline float VectorLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline cSPVector3 DividedBy(const cSPVector3& v, float length) { float inverse = 1.0f / length; return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse); }
static __forceinline float DotProduct(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
template <class T> static __forceinline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }

// Whether the first object is the better target: the score adds how close an object is to how near it lies to the
// view direction, and objects with the same score keep the order of their addresses.
// @ 0x00d2f3c0
bool cCmp7::FUN_00d2f3c0(IObjRef* a, IObjRef* b)
{
    cSPVector3 toA = DirectionTo((const cSPVector3*)a->v_2c(), mPosition);
    cSPVector3 toB = DirectionTo((const cSPVector3*)b->v_2c(), mPosition);
    float distanceA = VectorLength(toA);
    float distanceB = VectorLength(toB);
    if (distanceA == 0.0f)
        distanceA = 0.001f;
    if (distanceB == 0.0f)
        distanceB = 0.001f;
    cSPVector3 directionA = DividedBy(toA, distanceA);
    cSPVector3 directionB = DividedBy(toB, distanceB);
    float angleA = DotProduct(directionA, mDirection) * g_1582d18;
    float angleB = DotProduct(directionB, mDirection) * g_1582d18;
    distanceA = (1.0f - Larger(distanceA - a->v_74(), 0.0f) / mRange) * g_1582d14;
    distanceB = (1.0f - Larger(distanceB - b->v_74(), 0.0f) / mRange) * g_1582d14;
    float scoreA = angleA + distanceA;
    float scoreB = angleB + distanceB;
    float difference = scoreB - scoreA;
    if (difference < 1.52587890625e-05f && difference > -1.52587890625e-05f)
        return a < b;
    return scoreA > scoreB;
}

// @ 0x00d2f710
// eastl::insertion_sort_simple over the picked targets: the range before first already holds a smaller element.
void __cdecl SP::InsertionSortRest(SortRef* first, SortRef* last, SortCompare compare)
{
    for (ObjPtr_d2f* current = (ObjPtr_d2f*)first; current != (ObjPtr_d2f*)last; ++current) {
        ObjPtr_d2f* e = current;
        IObjRef* temp = current->get();
        if (temp) temp->v_bc();
        ObjPtr_d2f* prev = current;
        for (--prev; ((cCmp7*)&compare)->FUN_00d2f3c0(temp, prev->get()); --e, --prev)
            *e = *prev;
        *e = temp;
        if (temp) temp->v_c0();
    }
}

// @ 0x00d2f880
void FUN_00d2f880(IObjRef** arr, int start, int pos, ObjPtr_d2f val, cCmp7 cmp)
{
    ObjPtr_d2f* first = (ObjPtr_d2f*)arr;
    for (int parent = (pos - 1) >> 1;
         (pos > start) && cmp.FUN_00d2f3c0(first[parent].get(), val.get());
         parent = (pos - 1) >> 1) {
        first[pos] = first[parent];
        pos = parent;
    }
    first[pos] = val;
}

// ---- items of slice s00d2ffa0 begin
struct IRefCounted_s00d2ffa0 {
    virtual void AddRef();
    virtual void Release();
};


struct TargetOwner_s00d2ffa0 {
    int                     mUnused;   // +0x00
    IRefCounted_s00d2ffa0*  mpTarget;  // +0x04

    ~TargetOwner_s00d2ffa0()
    {
        IRefCounted_s00d2ffa0* target = mpTarget;
        if (target)
            target->Release();
    }

    TargetOwner_s00d2ffa0* Destroy(unsigned int flags);
};

// @ 0x00d2ffa0
TargetOwner_s00d2ffa0* TargetOwner_s00d2ffa0::Destroy(unsigned int flags)
{
    this->~TargetOwner_s00d2ffa0();
    if (flags & 1)
        operator delete[](this);
    return this;
}
// ---- items of slice s00d2ffa0 end

// @ 0x00d2ffd0
int __cdecl ClassifyTarget(ObjHdr* obj, uint8_t* pHandled)
{
    *pHandled = 1;
    cSPCreatureBase* avatar = ((cSPCreatureBase*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
    switch (obj->GetTypeID()) {
    case 0x18eb45e: {
        cSPCreatureBase* c = (cSPCreatureBase*)FUN_00ac80d0_00ac80d0(obj, 0x18eb45e);
        cSPCreatureBase* tgt = ((cSPCreatureBase*)((Simulator_cCreatureBase*)avatar)->GetTargetAsCreature());
        bool isTarget = (c == tgt);
        bool sameTeam = (c->mB20 == avatar->mB20);
        if (avatar == c) {
            if (SP::GetCurrentGameMode() == 0x1654c10) return 0x1c;
            int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
            if (idx == -1) return 0;
            ObjHdr* o = (ObjHdr*)FUN_00ae66d0((VObj*)(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))));
            if (!o) return 0;
            uint32_t t = o->GetTypeID();
            if (t == 0x2a8fb3f || t == 0x3a2511e) return 6;
            return 0;
        }
        bool b = false;
        if (((cB2*)((CreatureBase_s00c0_45a0*)c)->Sub4750()) && ((cB2*)((CreatureBase_s00c0_45a0*)c)->Sub4750())->mB2 != 0) b = true;
        bool inGame = SP::GetCurrentGameMode() == 0x1654c10;
        if (inGame && (c->mB5E == 0 || b)) {
            if (FUN_00f0a690(obj)) return 0x12;
        }
        if (c->mB5E != 0) {
            if (gFlag01582df6) {
                int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
                if (idx != -1 && FUN_00d2ec30(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))) == 0) return 0x16;
            }
            if (!sameTeam && ((cSPCreatureBase_s00c0_bb10*)c)->SomeValue() > 0.0f && SP::GetCurrentGameMode() != 0x1654c10) return 8;
            return 0;
        }
        char flag = 0;
        int idx = inGame ? ScenarioPlayMode()->FUN_00f1a320((Avatar_s00f1_9e70*)avatar, obj, &flag) : ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
        if (idx != -1) {
            if (IsHUDHidden() == 0 || flag) {
                if (((SP::cSPCreatureBase*)c)->IsAdult() && avatar->mpB4C->mState != 0x39f6486) {
                    int h = ((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx));
                    if (c->FUN_00c13c60(h, 1, !inGame)) {
                        if (!inGame) return 0xc;
                        if (ScenarioPlayMode()->FUN_00f1a440(idx, obj)) return 0xc;
                    }
                }
            } else if (!inGame || ScenarioPlayMode()->FUN_00f1a640(idx)) {
                int h = ((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx));
                if (!(c->Bit(8) && FUN_00d2ede0((void *)h))) return 0xd;
            }
        }
        if (c->Bit(4)) return 9;
        if (!isTarget) return 7;
        if (c->Bit(8)) return 0xa;
        if (IsHUDHidden() == 0) {
            if (c->mpB4C->mState == 0x39f6486) return 0xb;
            if (((Goal*)SP::SpeciesRelationshipManager())->Resolve(::FUN_00c0bc00((::CB*)c), c, avatar) == 5 &&
                ((cAgentOrderManager*)c->mpB48)->FindSlot(2, 1, 0, 0) == -1)
                return 0xe;
            if (SP::GetCurrentGameMode() == 0x1654c10 && ((C_s00c0_bd70*)c)->Flag388()) return 0xe;
            if (((CCM_s00c0_ddb0*)c)->e6a0() == 0 && c->VSlotD4()) return 0x10;
            return 0xf;
        }
        if (ParseHelper((SP::cPropertyList*)(((cCreatureModeStrategy_s00d2_f940*)SP::CreatureModeStrategy())->mRefB4.get()), 0x39b674a2, 0) &&
            avatar->FUN_00c13c60((int)((char*)c + 0xc0), 0, 1))
            return 0x19;
        return sameTeam ? 0 : 0x11;
    }
    case 0x18c88e4: {
        cObjB* ob = FUN_00bd8460(obj);
        if (SP::GetCurrentGameMode() == 0x1654c10 && FUN_00f0a690(obj)) return 0x12;
        if (ob->mF38 != 0xf) break;
        // goes on with the next case
    }
    case 0x70703b3: {
        bool inGame = SP::GetCurrentGameMode() == 0x1654c10;
        if (inGame && FUN_00f0a690(obj)) return 0x12;
        char flag = 0;
        int idx = inGame ? ScenarioPlayMode()->FUN_00f1a320((Avatar_s00f1_9e70*)avatar, obj, &flag) : ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
        if (idx != -1) {
            if (IsHUDHidden() == 0 || flag) {
                if (avatar->mpB4C->mState == 0x39f6486) break;
                if (inGame && !ScenarioPlayMode()->FUN_00f1a440(idx, obj)) break;
                return 0xc;
            }
            if (inGame && !ScenarioPlayMode()->FUN_00f1a640(idx)) break;
            return 0xd;
        } else {
            cSPCreatureBase* cr = FUN_00ae6740(obj);
            if (cr->FUN_00bfc480()) break;
            if (((int)((SP::cSPCreatureBase*)avatar)->GetTargetObject()) != (int)cr) return 7;
            return (IsHUDHidden() != 0 ? 3 : 0) + 0xe;
        }
    }
    case 0x18c6de8: {
        bool inGame = SP::GetCurrentGameMode() == 0x1654c10;
        if (inGame && FUN_00f0a690(obj)) return 0x12;
        char flag = 0;
        int idx = inGame ? ScenarioPlayMode()->FUN_00f1a320((Avatar_s00f1_9e70*)avatar, obj, &flag) : ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
        if (idx != -1) {
            if (IsHUDHidden() == 0 || flag) {
                if (avatar->mpB4C->mState == 0x39f6486) break;
                if (inGame && !ScenarioPlayMode()->FUN_00f1a440(idx, obj)) break;
                return 0xc;
            }
            if (inGame && !ScenarioPlayMode()->FUN_00f1a640(idx)) break;
            return 0xd;
        } else {
            cSPCreatureBase* cr = FUN_00ae6740(obj);
            if (cr->FUN_00bfc480()) break;
            if (((int)((SP::cSPCreatureBase*)avatar)->GetTargetObject()) != (int)cr) return 7;
            return (IsHUDHidden() != 0 ? 3 : 0) + 0xe;
        }
    }
    case 0x18ebadc:
        return 0x1b;
    case 0x2a034cd: {
        cObjClick2a034cd* o = (cObjClick2a034cd*)FUN_00ac80d0_00ac80d0(obj, 0x2a034cd);
        if (o->mpF4 && o->mpF4->mA4 && o->mpF4->mA4 != avatar->mB20 && IsHUDHidden() == 1 &&
            o->mState != 4 && o->mState != 5 && o->mState != 3) {
            cObjF4* const owner = o->mpF4;
            if (((Goal*)SP::SpeciesRelationshipManager())->Resolve((void const*)(owner->mA4 + 0x504), 0, 0) != 6) return 0x15;
        }
        int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
        if (idx == -1) break;
        if (FUN_00d2ec30(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))) != 0) break;
        return 0x16;
    }
    case 0x2a8fb3f:
    case 0x3a2511e: {
        cEvtTarget* o = (cEvtTarget*)obj->Query(0x1186577);
        if (o->mF50 & 0x100) {
            return ((::Simulator_cCreatureBase*)avatar)->FindByCombatant((int)(o)) != -1 ? 0x18 : 0;
        }
        if (SP::GetCurrentGameMode() == 0x1654c10 && FUN_00f0a690(obj)) return 0x12;
        if (o->mF70 == 0) break;
        if (avatar->FUN_00c13c60((int)o, 0, SP::GetCurrentGameMode() != 0x1654c10)) {
            if (((Simulator_cCreatureBase*)avatar)->FindFirstEmpty() == -1) {
                int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
                if (idx != -1 && FUN_00d2ec30(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))) == 0) return 0x16;
            }
            return 0x19;
        }
        cObjC* t = FUN_00c0c3c0(o);
        if (t && t->mF110 == 2) return 0x1a;
        break;
    }
    case 0x2c9cc91: {
        cObjClick2c9cc91* o = (cObjClick2c9cc91*)FUN_00ac80d0_00ac80d0(obj, 0x2c9cc91);
        if (o->mA4 == 0) break;
        int st = o->mState;
        if (st == 4) break;
        if (st == 0) {
            int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
            if (idx != -1 && FUN_00d2ec30(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))) == 0) return 0x16;
        }
        return 0x17;
    }
    case 0x52aa6122: {
        cObjSp34* o = obj->GetTypeID() == 0x52aa6122 ? (cObjSp34*)obj : 0;
        if (((cSimulatorObject_s00c6_aa30*)o)->GetSpeciesProfile() != avatar->mB20) break;
        if (!o->mSp34.VSlot58()) {
            if (!((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlag(0x514a219)) return 0x14;
        }
        int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
        if (idx == -1) break;
        if (FUN_00d2ec30(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))) == 0) return 0x13;
        break;
    }
    }
    *pHandled = 0;
    return 0;
}

// @ 0x00d30830
int FUN_00d30830(void* p)
{
    int mode = ((cGameContext_s00d30830*)SP::TribeRelationshipManager())->m2c;
    if (IsCreatureMode_s00d30830(mode))
        return 1;

    if (((cSimSystem*)SP::GonzagoSystem())->FUN_00b5ca60() == 1)
        return 0;

    if (((cGameInputManager*)::SP::GameInputManager())->FUN_0034() == 2) {
        if (p != 0) {
            void* target = ((void*(__thiscall*)(void*, unsigned int))VFUNC(p, 0x0c))(p, 0x17f243b);
            if (target != 0 && FUN_00dd18b0(target))
                return 3;
        }
        return 2;
    }
    if (((cGameInputManager*)::SP::GameInputManager())->FUN_0034() == 3) {
        if (p != 0) {
            void* target = ((void*(__thiscall*)(void*, unsigned int))VFUNC(p, 0x0c))(p, 0x17f243b);
            if (target != 0 && FUN_00e09ad0(target))
                return 5;
        }
        return 4;
    }

    unsigned char bits = (unsigned char)(((SP::cSettingsFlags*)CreatureSettings())->mFlags >> 4);
    if (bits & 1)
        return 0;

    ((cGameInputManager*)::SP::GameInputManager());

    void* app = (void*)::SP::App();
    void* render = ((void*(__thiscall*)(void*))VFUNC(app, 0x50))(app);
    cCamera_s00d30830* cam = (cCamera_s00d30830*)GetCameraThing(
        ((void*(__thiscall*)(void*))VFUNC(render, 0x38))(render));
    if (cam != 0 && (cam->m315 != 0 || cam->m314 != 0))
        return 0;

    void* avatar = ((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
    if (*(unsigned char*)((char*)avatar + 0xb5e) != 0)
        return 0;

    void* obj = FUN_00c9f060(p);
    if (obj == 0)
        return 0x1c;

    unsigned char handled = 0;
    int result = ClassifyTarget((ObjHdr*)obj, &handled);
    if (!handled)
        return 0x1c;
    return result;
}

// @ 0x00d30990
namespace SP {
void cCreatureInputConfig::LoadInputTunables()
{
  cPropertyList_s00d3_0990* props = 0;
  if (GetPropertyList(&props)) {
    READ_FLOAT(0x175ae53u, sTunable1582ba0);
    READ_FLOAT(0x175ae5du, sTunable1582ba4);
    READ_BOOL(0x1a28c84u, g_bAcceptKeyboardInput);
    READ_FLOAT(0x24ca4c9u, g_StopMaxDistance);
    READ_FLOAT(0x2648458u, sTunable1582bb4);
    READ_FLOAT(0x3d03d69u, sTunable1582bb8);
    READ_FLOAT(0x48657b6u, sTunable1582bc0);
    READ_FLOAT(0x368ba8f2u, sTunable1582bc4);
    READ_FLOAT(0x275b79au, g_MoveGoalMinDist);
    READ_FLOAT(0x275b79fu, g_MoveGoalMaxDist);
    READ_FLOAT(0x35ebc26u, sTunable1582bbc);
    READ_UINT(0xb895359eu, g_ClickMoveTimeMs_s00d3_0990);
    READ_UINT(0x8a6f491u, sTunable1582bcc);
    READ_FLOAT(0xca16addau, g_StopRadiusCap);
    READ_FLOAT(0x38623218u, sTunable1582bd4);
    READ_FLOAT(0x7a7e1c91u, sPickBoxMaxScale);
    READ_FLOAT(0xc661855eu, sPickBoxMinCameraDist);
    READ_FLOAT(0x5c40bbb4u, sPickBoxMaxCameraDist);
    READ_FLOAT(0xa117ef5bu, sPickBoxMinSpeed);
    READ_FLOAT(0xce9f3f71u, sPickBoxMaxSpeed);
    READ_FLOAT(0x90bd714cu, sPickBoxMaxSize);
    READ_FLOAT(0xcd1e526du, sPickBoxConeCos);
  }
  if (!props) return;
  props->Release();
}
}  // namespace SP

// @ 0x00d30ee0
bool cCreatureModeInputStrategy_s00d3_0830::DidDoubleClick(uint32_t nKey)
{
    bool bResult = false;
    CRBTreeIterator it;
    mTimerMap.find(&it, nKey);
    if (it.mpNode != &mTimerMap.mAnchor)
    {
        SP::cSPTimer* pcTimer = it.mpNode->mpTimer;
        if (pcTimer->IsRunning() && pcTimer->GetElapsedTime() <= gnDoubleClickThreshold)
        {
            pcTimer->Restart();
            bResult = true;
        }
        else
        {
            pcTimer->Restart();
        }
    }
    return bResult;
}

// @ 0x00d30f60
extern "C" bool FUN_00d30f60(CNoun* pNoun) throw(...)
{
    if (pNoun != 0)
    {
        if (((CNoun*)((SP::cSPCreatureBase*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar())->GetTargetObject()) == pNoun)
            return true;

        uint32_t nTarget   = pNoun->GetInteractionTarget();
        bool     bIsTarget = false;
        uint32_t eTarget   = ClassifyTarget(nTarget, &bIsTarget);
        if (bIsTarget && eTarget == 7)
            return true;
    }
    return false;
}

// @ 0x00d30fb0
void cCreatureModeInputStrategy_s00d3_0fb0::SpawnMovementGoalEffect(const cSPVector3* goal)
{
    mAvatarGoal = *goal;

    if (mpMovementGoalEffect) {
        mpMovementGoalEffect->Stop(1);
        mpMovementGoalEffect = 0;
    }

    if (((cEffectsManager*)::SP::EffectsManager())->CreateVisualEffect(0x384e54a4, 0,
                                             mpMovementGoalEffect.AsPPTypeParam())) {
        cPlanetModel_s00d3_0fb0* planet = (cPlanetModel_s00d3_0fb0 *)SP::PlanetModel();
        XformMsg_s00d3_0fb0 xform;
        xform.SetPos(*goal);

        if (planet->GetWaterDepth(*goal, true) > kWaterDepthThreshold) {
            GoalTemps tmp;
            Matrix3_s00d3_0fb0 m;
            Matrix3FromQuaternion(&m, (Quat*)((::cPlanetModel_s00b7_ea80*)planet)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)tmp.q, (Vec3 const*)&(*goal)));
            xform.mat = m;
            xform.flags |= 2;
            ++xform.count;
            xform.SetPos(*planet->ProjectToSurface((cSPVector3*)tmp.projected, *goal));
        } else {
            GoalTemps tmp;
            ((::cPlanetModel*)planet)->FUN_00b7e3b0((unsigned int)(&tmp.up), (unsigned int)(&(*goal)));
            OrthogonalVector((cSPVector3*)tmp.ortho, &tmp.up);
            Matrix3_s00d3_0fb0 m;
            Matrix3FromFacingAndUp(&m, (cSPVector3*)tmp.ortho, &tmp.up);
            xform.mat = m;
            xform.flags |= 2;
            ++xform.count;
        }

        mpMovementGoalEffect->SetSourceTransform(xform);
        mpMovementGoalEffect->Start(0);
    }
}

struct AutoRefCount {                               // defined in SPAudio/SPAudioMixMode.cpp
    AutoRefCount* AsPPTypeParam();                  // 0x00a16f40
};

// What the creature mode's cursor update reads of its neighbours.
namespace creature_cursor {
typedef rw::math::fpu::Vector3Template<float, 0> CursorVector;
typedef rw::math::fpu::Matrix33Template<float, 0> CursorMatrix;
typedef rw::math::fpu::QuaternionTemplate<float, 0> CursorQuaternion;
enum { kCreatureEditMode = 0x1654c02, kScenarioModeId = 0x1654c10 };
struct CursorNoun {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void* Query(unsigned int interfaceId);  // +0x0c
};
struct CursorViewManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual CursorNoun* GetPickedObject();          // +0x30
};
struct CursorScenarioRow {
    char mPad000[0x4a8];
    int mRelation;                                  // +0x4a8
};
struct CursorGlobals {
    char mPad00[0x74];
    s00f3ede0::SimGlobals* mpSimGlobals;            // +0x74
    PB* mpScenario;                                 // +0x78
};
struct CursorBox {
    CursorVector mMin, mMax;
};
struct CursorSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const CursorVector& GetPosition();      // +0x2c
    virtual const CursorQuaternion& GetOrientation();   // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68();
    virtual CursorBox GetBBox();                    // +0x6c
    virtual void v70();
    virtual float GetRadius();                      // +0x74
    char mPad04[0x73];
    bool mbHasTransform;                            // +0x77
};
struct CursorTriple { float x, y, z; };
struct CursorRows { float m[9]; };
struct CursorTransform : XformMsg {
    __forceinline void SetPosition(const CursorVector& p) { (CursorTriple&)mPos = (const CursorTriple&)p; mFlags |= 4; ++mCount; }
    __forceinline void SetRotation(const CursorMatrix& r) { (CursorRows&)mRot = (const CursorRows&)r; mFlags |= 2; ++mCount; }
};
struct CursorEffect {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int transition);             // +0x08
    virtual void Stop(int transition);              // +0x0c
    virtual void v10(); virtual void v14();
    virtual void SetTransform(const CursorTransform& transform);   // +0x18
};
struct CursorEffectsManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateVisualEffect(unsigned int id, int group, CursorEffect** effect);   // +0x2c
};
template <class T> struct CursorRef {               // EA::AutoRefCount
    T* mpObject;
    CursorRef& operator=(T* object)
    {
        T* old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    __forceinline void Reset()
    {
        T* old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
static __forceinline CursorNoun* CursorAsNoun(CursorNoun* object) { return object ? (CursorNoun*)object->Query(0x17f243b) : 0; }
static __forceinline CursorSpatial* CursorAsSpatial(CursorNoun* object) { return object ? (CursorSpatial*)object->Query(0x1186577) : 0; }
static __forceinline CursorSpatial* CursorTargetSpatial(const CursorRef<CursorNoun>& target) { return target ? (CursorSpatial*)target->Query(0x1186577) : 0; }
static __forceinline unsigned char IsScenarioGoal(PB* scenario, CursorNoun* noun)
{
    typedef unsigned char (PB::*Answer)(int);
    return (scenario->*(Answer)&PB::SetKind)((int)noun);
}
static __forceinline cSPVector3 CursorPlus(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 CursorTimes(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
static __forceinline cSPVector3 CursorBoxCenter(const CursorBox& box) { return CursorTimes(CursorPlus((const cSPVector3&)box.mMax, (const cSPVector3&)box.mMin), 0.5f); }

struct CreatureCursorStrategy {
    char mPad00[0xb4];
    CursorRef<CursorEffect> mEffect;                // +0xb4
    CursorRef<CursorNoun> mTarget;                  // +0xb8
    int mCursor;                                    // +0xbc
    bool mbVisible;                                 // +0xc0
    float mCursorDelay;                             // +0xc4
    bool mbCheckMode;                               // +0xc8
    bool mbModePending;                             // +0xc9
    bool UpdateCursorStrategy(unsigned int milliseconds);
};

// Picks the cursor for the object under the mouse, and keeps the highlight effect on that object.  A new target counts
// once the cursor has rested on it for a moment.
// @ 0x00d311b0
bool CreatureCursorStrategy::UpdateCursorStrategy(unsigned int milliseconds)
{
    if (mbCheckMode && mbModePending) {
        if (!((cSelf_s00e3_6e00*)SP::Adjectives())->FUN_00e36e00())
            return false;
        mbModePending = false;
        ((PaintSystemHost*)SP::GameModeManager())->SetPlayMode(kCreatureEditMode);
    }
    CursorNoun* hit = ((CursorViewManager*)SP::GameViewManager())->GetPickedObject();
    CursorNoun* noun = CursorAsNoun(hit);
    bool effect = false;
    unsigned int cursor = 0x1002;
    switch (FUN_00d30830(hit)) {
    case 2: case 4: cursor = 0x5ecbdffd; break;
    case 3: cursor = 0xf212a38b; break;
    case 5: cursor = 0xf6879190; break;
    case 7:
        cursor = 0xf36a0c84;
        if (SP::GetCurrentGameMode() == kScenarioModeId) {
            CreatureBase_s00c0_45a0* animal = (CreatureBase_s00c0_45a0*)SP::FUN_00ac8960(noun);
            if (animal != 0) {
                if (animal->Sub4790() == 2)
                    cursor = 0x7e849be;
                else if (animal->Sub4790() != 1)
                    cursor = 0x7e849c5;
            } else {
                CursorScenarioRow* row = (CursorScenarioRow*)((CursorGlobals*)gpGlobalUI)->mpSimGlobals->GetTutorialRowOffset((s00f3ede0::SlotRef*)noun);
                if (row != 0) {
                    if (row->mRelation == 2)
                        cursor = 0x7e849be;
                    else if (row->mRelation != 1)
                        cursor = 0x7e849c5;
                }
            }
        }
        break;
    case 8: cursor = 0x514ab7b7; break;
    case 9: cursor = 0x314ab7b1; break;
    case 10: case 15: cursor = 0x71664d85; break;
    case 11: case 25: cursor = 0x3b360dc; break;
    case 12: cursor = 0x3b360e2; effect = true; break;
    case 13: case 22: cursor = 0x3b360e4; effect = true; break;
    case 14: cursor = 0xf4f6c345; break;
    case 16: cursor = 0x755c4eb5; break;
    case 17: case 21: cursor = 0xb14ab7b9; break;
    case 19: case 24: cursor = 0x3b360df; break;
    case 20: cursor = 0x7542cdb5; break;
    case 23: cursor = 0xb14ab7b6; break;
    case 27: case 28: cursor = 0x1002; break;
    case 26: cursor = 0x342d221f; break;
    case 18: cursor = IsScenarioGoal(((CursorGlobals*)gpGlobalUI)->mpScenario, noun) ? 0x80543ea : 0x7a2a419; break;
    }
    ::cSPUICursorManager* cursors = (::cSPUICursorManager*)SP::CursorManager();
    if (cursor != ((cCursorMgr_s0080_13c0*)cursors)->GetCursor())
        cursors->SetLocalCursor(cursor);

    bool visible = true;
    CursorSpatial* spatial = CursorAsSpatial(noun);
    if (spatial != 0)
        visible = spatial->mbHasTransform;
    if (mCursor == cursor && noun == mTarget && visible == mbVisible) {
        mCursorDelay = 0.1f;
    } else {
        mCursorDelay -= milliseconds * 0.001f;
        if (mCursorDelay < ::kWaterDepthThreshold || visible != mbVisible) {
            mCursor = cursor;
            mTarget = noun;
            mbVisible = visible;
            if (mEffect) {
                mEffect->Stop(0);
                mEffect.Reset();
            }
            if (effect && hit != 0 && spatial != 0) {
                CursorTransform transform;
                unsigned int id;
                if (spatial->mbHasTransform) {
                    id = 0x8e37991d;
                    transform.SetPosition(spatial->GetPosition());
                    CursorMatrix rotation;
                    transform.SetRotation(SP::QuaternionToMatrix(rotation, spatial->GetOrientation()));
                    transform.SetScale(spatial->GetRadius());
                } else {
                    id = 0x5ebfd37c;
                    transform.SetPosition(CursorBoxCenter(spatial->GetBBox()));
                    transform.SetScale(spatial->GetRadius());
                }
                if (((CursorEffectsManager*)SP::EffectsManager())->CreateVisualEffect(id, 0, (CursorEffect**)((::AutoRefCount*)&mEffect)->AsPPTypeParam())) {
                    mEffect->SetTransform(transform);
                    mEffect->Start(0);
                }
            }
        }
    }
    if (mEffect && mTarget) {
        CursorSpatial* target = CursorTargetSpatial(mTarget);
        if (target != 0) {
            CursorTransform transform;
            if (target->mbHasTransform) {
                transform.SetPosition(target->GetPosition());
                CursorMatrix rotation;
                transform.SetRotation(SP::QuaternionToMatrix(rotation, target->GetOrientation()));
                transform.SetScale(target->GetRadius());
            } else {
                transform.SetPosition(CursorBoxCenter(target->GetBBox()));
                transform.SetScale(target->GetRadius());
            }
            mEffect->SetTransform(transform);
        }
    }
    return false;
}
}  // namespace creature_cursor

// @ 0x00d317e0
bool FUN_00d317e0(int noun)
{
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        return false;
    }
    switch (FUN_00d30830((void*)noun)) {
    case 3:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
        return true;
    }
    return false;
}

// @ 0x00d31840
void FUN_00d31840(Ref* first, int top, int len, int hole, Value val)
{
    int idx;
    for (; (idx = 2 * hole + 2) < len; hole = idx) {
        if (val.mCmp(first[idx], first[idx - 1])) {
            --idx;
        }
        first[hole] = first[idx];
    }
    if (idx == len) {
        first[hole] = first[idx - 1];
        hole = idx - 1;
    }
    FUN_00d2f880(first, top, hole, val.mRef, *(ValuePayload*)&val.mCmp);
}

void FUN_00d31980(Ref* first, Ref* last, Prior val); // 0x00d31980, the old view for the callers
// the by-value comparator: seven floats with a memberwise copy ctor
struct Cmp_d31980 {
    float mF[7];
    Cmp_d31980(const Cmp_d31980& c)
        { mF[0] = c.mF[0]; mF[1] = c.mF[1]; mF[2] = c.mF[2]; mF[3] = c.mF[3]; mF[4] = c.mF[4]; mF[5] = c.mF[5]; mF[6] = c.mF[6]; }
};
struct Ref_d31980 {
    HeapObj* mpObject;
    operator HeapObj*() const { return mpObject; }
    Ref_d31980(const Ref_d31980& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_d31980() { if (mpObject) mpObject->Release(); }
    Ref_d31980& operator=(const Ref_d31980& x) { return operator=(x.mpObject); }
    Ref_d31980& operator=(HeapObj* pObject) {
        if (pObject != mpObject) {
            HeapObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
void FUN_00d31840(Ref_d31980* first, int topPosition, int heapSize, int position, Ref_d31980 value, Cmp_d31980 compare); // 0x00d31840 eastl::adjust_heap
// @ 0x00d31980
void FUN_00d31980(Ref_d31980* first, Ref_d31980* last, Cmp_d31980 compare)
{
    // eastl::pop_heap
    const Ref_d31980 tempBottom(*(last - 1));
    *(last - 1) = *first;
    FUN_00d31840(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}


// @ 0x00d31a70
namespace SP {
bool cCreatureModeInputStrategy_s00d3_1a70::UpdateAvatarGoal(bool mouseMode, bool spawnEffect)
{
  cCreatureAnimal* avatar = ((cCreatureAnimal*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
  Vector3_s0059aed0 forward, right;
  GetCameraMoveVectors(&forward, &right);

  bool issued = false;
  if (!avatar->mbDead && mbUpdateAvatarGoals) {
    bool applyMoveTarget = true;
    Vector3_s0059aed0 goal = g_NoGoal;
    bool moveKeys = false;

    if (mouseMode) {
      goal = ((cPosSource*)::SP::GameViewManager())->GetPickPosition(1);

      cPickedThing* picked = ((cPosSource*)::SP::GameViewManager())->GetPicked();
      if (picked) {
        cPickedThing* obj = (cPickedThing*)picked->Cast(0x17f243b);
        if (obj && obj->GetTypeID() == 0x52aa6122) {
          cRayComponent* comp = (cRayComponent*)interface_cast_IID(obj, 0x52aa6122);
          cRayCaster* caster = comp->sub.GetCaster();
          void* ignore = comp->sub.GetIgnore();
          if (caster && ignore) {
            float t = 0.0f;
            Vector3_s0059aed0 origin, end;
            SP::cViewer* viewer = (SP::cViewer*)((cAppObj*)::SP::App())->GetRender()->GetViewer();
            viewer->GetWorldLineFromCursor((cSPVector3*)&origin, (cSPVector3*)&end);
            Vector3_s0059aed0 delta = end - origin;
            float len = delta.Length();
            if (len > g_MaxRayLength)
              end.Set(origin + delta * (g_MaxRayLength / len));
            cRayQuery q;
            if (caster->Cast(&origin, &end, ignore, &t, &q)) {
              goal.Set(origin + (end - origin) * t);
              applyMoveTarget = false;
            }
          }
        }
      }
      if ((goal - avatar->mLoco.GetPosition()).Length() < avatar->mLoco.GetRadius() * g_HalfFactor)
        return false;
    } else {
      goal = avatar->mLoco.GetPosition();
      cGameInputManager_s00d3_1a70* input = ((cGameInputManager_s00d3_1a70*)::SP::GameInputManager());
      if (IsStrafeLeftDown() || IsStrafeRightDown() ||
          (input->IsKeyDown(2) && !input->IsKeyDown(1)))
        moveKeys = true;
      else
        moveKeys = false;
      const bool left = IsStrafeLeftDown();
      const float step = g_StepLength;
      if (left)
        goal -= right * step;
      if (IsStrafeRightDown())
        goal += right * g_StepLength;
      if (((cGameInputManager_s00d3_1a70*)::SP::GameInputManager())->IsKeyDown(2))
        goal -= forward * g_StepLength;
      if (((cGameInputManager_s00d3_1a70*)::SP::GameInputManager())->IsKeyDown(1) || g_bAutoRun)
        goal += forward * g_StepLength;
    }

    if (goal.x != g_NoGoal.x || goal.y != g_NoGoal.y || goal.z != g_NoGoal.z) {
      const Vector3_s0059aed0* __restrict position = &avatar->mLoco.GetPosition();
      Vector3_s0059aed0 pos = *position;
      Vector3_s0059aed0 delta = goal - pos;
      Vector3_s0059aed0 dir = delta;
      float len = delta.Length();
      if (len > g_StopMaxDistance) {
        goal = pos + (goal - pos) * (g_StopMaxDistance / len);
      } else {
        if (len < Min(avatar->mLoco.GetRadius(), g_StopRadiusCap)) {
          avatar->mLoco.RequestMove(cLocomotionRequest());
          if ((avatar->mpBehavior->mFlags & 0x10801) == 0) {
            avatar->PlayAnimation(0x100000, kFloatMax, 0, 0, 0, 0);
            SpawnAcknowledgementEffect(0x100000, 0);
          }
          return true;
        }
        if (((SP::cSPTimer*)&mMouseDownTimer)->GetElapsedTime() > (uint64_t)g_ClickMoveTimeMs) {
          const float& dist = Max(avatar->mLoco.GetRadius(), len);
          Vector3_s0059aed0 n;
          goal.Set(pos + Vector3_s0059aed0(*normalized_safe(&n, &dir)) * dist);
        }
      }
      if (applyMoveTarget)
        SetAvatarMoveTarget(avatar, &goal);

      bool newAutoRun = g_bAutoRun && !mouseMode;
      if (!mouseMode && moveKeys) {
        Vector3_s0059aed0 face = forward;
        ((cSPCreatureBase_s00c1_bad0*)avatar)->FUN_00c1c080(2, (Vec3f*)&goal, (Vec3f*)&face, g_MoveGoalMinDist, g_MoveGoalMaxDist);
      } else {
        Vector3_s0059aed0 face;
        normalized_safe(&face, &dir);
        ((::cSPCreatureBase_s00c1_bad0*)avatar)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(&goal), (Vec3f*)(&face), g_MoveGoalMinDist, g_MoveGoalMaxDist);
      }
      if ((avatar->mpBehavior->mFlags & 0x10801) == 0) {
        avatar->PlayAnimation(0x100000, kFloatMax, 1, 0, 0, 0);
        SpawnAcknowledgementEffect(0x100000, 0);
      }
      g_bAutoRun = newAutoRun;
      issued = true;
    }
    if (mouseMode && issued && spawnEffect)
      ((cCreatureModeInputStrategy_s00d3_0fb0*)this)->SpawnMovementGoalEffect((cSPVector3 const*)&goal);
  }
  return issued;
}
}  // namespace SP

namespace SP {
// Summed one component at a time.
static __forceinline float LengthSquared(const Vector3_s0059aed0& v)
{
  float sum = v.x * v.x;
  sum += v.z * v.z;
  sum += v.y * v.y;
  return sum;
}
static __forceinline void AddTo(float& total, const float& value) { total += value; }
}

// @ 0x00d32330
namespace SP {
void cCreatureModeInputStrategy_s00d3_2330::UpdateAvatarGoalKeyboard()
{
  cCreatureAnimal_s00d3_2330* avatar = ((cCreatureAnimal_s00d3_2330*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
  cCreatureModeStrategy_s00d3_2330::Instance();
  cGameInputManager_s00d3_2330* input = ((cGameInputManager_s00d3_2330*)::SP::GameInputManager());
  if (!avatar || avatar->mbDead || !mbUpdateAvatarGoals)
    return;

  // Turning when the mouse touches the left or right screen edge.
  const cWindowInfo* window = Renderer_0067dd50()->GetInfo();
  int mouseX = window->mMouseX;
  int halfWidth = window->mWidth / 2;
  float edge = (float)(mouseX > halfWidth ? window->mWidth - mouseX : mouseX) * 0.5f;
  bool active = g_bMouseCaptured || window->mbActive;
  bool edgeTurn;
  if (((cConfigManager_s00d3_2330*)::SP::ConfigManager())->GetProperty(0x636ec26) && active && edge <= 1.0f && edge >= 0.0f &&
      !input->IsKeyDown(0x16) && !input->IsKeyDown(0x20))
    edgeTurn = true;
  else
    edgeTurn = false;

  Vector3_s0059aed0 forward, right;
  GetCameraMoveVectors(&forward, &right);

  if (IsAppWindowActive() && mbAllowWASDGoals &&
      (input->IsKeyDown(1) || input->IsKeyDown(2) || input->IsKeyDown(3) || input->IsKeyDown(4) ||
       input->IsKeyDown(5) || input->IsKeyDown(6) || edgeTurn || g_bAutoRun)) {
    avatar->mbB5C = false;
    if (((cCreatureAnimal_s00d3_2330*)((Simulator_cCreatureBase*)avatar)->GetTargetAsCreature()))
      ((cCreatureAnimal_s00d3_2330*)((Simulator_cCreatureBase*)avatar)->GetTargetAsCreature());
    g_bKeyboardTurning = false;
    g_bKeyboardMoving = false;

    Vector3_s0059aed0 move(0.0f, 0.0f, 0.0f);
    if (input->IsKeyDown(1)) {
      move.Set(forward);
      g_bKeyboardMoving = true;
      g_bAutoRun = false;
    }
    if (input->IsKeyDown(2)) {
      move += -forward;
      g_bKeyboardMoving = true;
      g_bAutoRun = false;
    }
    if (IsStrafeLeftDown()) {
      move += -right;
      g_bKeyboardMoving = true;
    }
    if (IsStrafeRightDown()) {
      move += right;
      g_bKeyboardMoving = true;
    }
    if (g_bAutoRun) {
      move.x += forward.x;
      AddTo(move.y, forward.y);
      AddTo(move.z, forward.z);
      g_bKeyboardMoving = true;
    }
    if (g_bKeyboardMoving && LengthSquared(move) > 1e-6) {
      move.Set(g_KeyboardGoalDir * kGoalBlend + Normalize(move) * (1.0f - kGoalBlend));
      g_KeyboardGoalDir = Normalize(move);
    } else {
      g_bKeyboardMoving = false;
      g_KeyboardGoalDir = forward;
    }

    float angle = 0.0f;
    float turnSpeed = g_TurnSpeed;
    uint32_t mode = SP::GetCurrentGameMode();
    switch (mode) {
    case kGameSpace:
      turnSpeed = g_TurnSpeedSpace;
      break;
    case kScenarioMode:
      turnSpeed = GetScenarioTurnSpeed(avatar);
      break;
    }

    if (!IsMouseButtonDown(0x3ea) && ((cGameInputManager_s00d3_2330*)::SP::GameInputManager())->IsKeyDown(3)) {
      g_bKeyboardTurning = true;
      angle = turnSpeed * kDegToRad;
    }
    if (!IsMouseButtonDown(0x3ea) && ((cGameInputManager_s00d3_2330*)::SP::GameInputManager())->IsKeyDown(4)) {
      g_bKeyboardTurning = true;
      angle -= turnSpeed * kDegToRad;
    }
    if (edgeTurn) {
      edge = mouseX > halfWidth ? -1.0f : 1.0f;
      const float turn = turnSpeed * edge;
      if (turn != 0.0f) {
        g_bKeyboardTurning = true;
        angle += turn * kDegToRad;
      }
    }

    bool strafing = IsStrafeLeftDown() || IsStrafeRightDown();
    if (g_bKeyboardTurning && !strafing) {
      Vector3_s0059aed0 up = Normalize(avatar->mLoco.GetPosition());
      g_KeyboardGoalDir = Normalize(g_KeyboardGoalDir - up * Dot(up, g_KeyboardGoalDir));
      cQuat q = Normalize(AxisAngle(up, angle));
      g_KeyboardGoalDir.Set(Rotate(g_KeyboardGoalDir, q));
    } else {
      Vector3_s0059aed0 up = Normalize(avatar->mLoco.GetPosition());
      g_KeyboardGoalDir = Normalize(g_KeyboardGoalDir - up * Dot(up, g_KeyboardGoalDir));
      g_bKeyboardTurning = false;
    }
    g_KeyboardGoalDir = Normalize(g_KeyboardGoalDir);
    g_KeyboardGoalActive = 1;
    UpdateAvatarGoal(false, true);

    if (((cCreatureAnimal_s00d3_2330*)((Simulator_cCreatureBase*)avatar)->GetTargetAsCreature()) && ((cCreatureAnimal_s00d3_2330*)((Simulator_cCreatureBase*)avatar)->GetTargetAsCreature())->mbDead)
      avatar->SetCreatureTarget(0, false, 0);
  } else {
    if (g_KeyboardGoalActive == 1 && !g_bLastAutoRun) {
      // Keys released: one last short move along the current velocity.
      cLocomotiveObject_s00d3_2330* loco = &avatar->mLoco;
      Vector3_s0059aed0 target = loco->GetPosition();
      Vector3_s0059aed0 ahead;
      target += g_StopLookAhead * *normalized_safe(&ahead, &loco->GetVelocity());
      SetAvatarMoveTarget(avatar, target);

      const Vector3_s0059aed0& pos = loco->GetPosition();
      Vector3_s0059aed0 delta = target - pos;
      float dist = sqrtf(LengthSquared(delta));
      if (dist > g_StopMaxDistance) {
        target = delta * (g_StopMaxDistance / dist) + pos;
        SetAvatarMoveTarget(avatar, target);
      }

      tNavigationGoal_s00d3_2330 goal(target, loco->GetDirection(), g_MoveGoalMinDist, g_MoveGoalMaxDist);
      bool autoRun = g_bAutoRun;
      loco->RequestMove(goal);
      if ((avatar->mpBehavior->mFlags & 0x10801) == 0) {
        avatar->PlayAnimation(0x100000, kFloatMax, 1, 0, 0, 0);
        SpawnAcknowledgementEffect(0x100000, 0);
      }
      g_bAutoRun = autoRun;
      if (!avatar->mb137 && !(avatar->mf110 & 0x1000))
        loco->RequestMove(cLocomotionRequest());
    }
    g_KeyboardGoalDir.Set(g_KeyboardGoalDir * 0.4f);
    g_KeyboardGoalActive = 0;
  }
  g_bLastAutoRun = g_bAutoRun;
}
}  // namespace SP

// @ 0x00d32df0
namespace SP {
void cCreatureModeInputStrategy_s00d3_2330::UpdateInput(cGameInputManager_s00d3_2330* pInput, uint32_t dtBits)
{
  if (mbEnabled) {
    cCreatureAnimal_s00d3_2330* avatar = ((cCreatureAnimal_s00d3_2330*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
    if (avatar != 0 && !pInput->IsKeyDown(0x16))
      g_bLookModeActive = false;

    void* pDevice = ((cGameInputManager_s00d3_2330*)::SP::GameInputManager())->GetInputDevice();
    cScenario* pScenario = ((cApp_s00d3_2330*)::SP::App())->GetGameModeHost()->GetActiveScenario();
    cGoalUser* pGoal = pScenario != 0 ? pScenario->GetProperty(0x2a7ecd2) : 0;
    if ((pDevice == 0 || (pGoal != 0 && pGoal->mb314)) && g_bAcceptKeyboardInput)
      UpdateAvatarGoalKeyboard();

    if (((SP::cSPTimer*)&mUpdateTimer)->IsRunning()) {
      UpdateAvatarGoal(true, false);
      if (g_bAcceptKeyboardInput)
        UpdateAvatarGoalKeyboard();
    }

    if (mpMarker != 0) {
      bool bLeft = true;
      cSpatialObject_s00d3_2330* pSpatial = ((cSpatialObject_s00d3_2330*)((Spatial*)&avatar->mLoco)->GetContext());
      if (pSpatial->mpTarget != 0) {
        const Vector3_s0059aed0* pPos = pSpatial->GetPosition();
        float dx = pPos->x;
        float dz = pPos->z;
        float dy = pPos->y;
        dx -= mLastMarkerPos.x;
        dy -= mLastMarkerPos.y;
        dz -= mLastMarkerPos.z;
        bLeft = dx * dx + dy * dy + dz * dz > 1.0f;
      }
      if (bLeft) {
        mpMarker->Activate(true);
        if (mpMarker != 0) {
          cAvatarMarker* pMarker = mpMarker;
          mpMarker = 0;
          pMarker->Release();
        }
      }
    }
  } else {
    g_bLastAutoRun = false;
    g_bAutoRun = false;
    g_bLookModeActive = false;
    g_KeyboardGoalActive = 0;
    g_bKeyboardTurning = false;
    g_bKeyboardMoving = false;
  }

  if (!mbAllowWASDGoals && !pInput->IsKeyDown(0x16) && !pInput->IsKeyDown(1) &&
      !pInput->IsKeyDown(2))
    mbAllowWASDGoals = true;
}
}  // namespace SP

// ---- declarations for 00d32fd0 (object-command dispatcher) ----
namespace SP {
struct cAnimReq_s00d32fd0 { int p[3]; int mC; int m10; };
struct cPosInterface_s00d32fd0 {
    void* vtable;
    const Vector3_s0059aed0& GetPosition() { return ((const Vector3_s0059aed0&(__thiscall*)(void*))VFUNC(this, 0x2c))(this); }
};
struct cBehaviorTreeData_s00d32fd0 {
    char pad0[8];
    struct Sub { cAnimReq_s00d32fd0* Notify(uint64_t flags, float range, void* who) { return (cAnimReq_s00d32fd0*)((::Stimuli*)this)->Add(flags, flags >> 32, range, (StimulusTarget*)who); } } mSub;
    char pad9[0x1d8 - 0x9];
    int m1d8;
};
// SetCreatureTarget is the first slot used here, at vtable offset 0x84.
template<int N> struct TargetSlots : TargetSlots<N-1> { virtual void unused(TargetSlots*); };
template<> struct TargetSlots<0> {};
struct CCB_s00c0_ce80 : TargetSlots<33> {
    virtual void SetCreatureTarget(void* target, bool b, int intention);
    cAnimReq_s00d32fd0* PlayAnimation(uint64_t flags, float range, int a, int b, void* c, int d) { return (cAnimReq_s00d32fd0*)((::CreatureBase*)this)->FUN_00c03190(flags, range, a, b, (int)c, d); }  // 0x00c03190
    cAnimReq_s00d32fd0* PlayAnimEx(uint64_t a, uint64_t b, float f, int c0, int c1, int c2, int c3, void* who, int d);  // 0x00c0bf10
    int GetRecentIndex() { return ((::Simulator_cCreatureBase*)this)->FindFirstValid(); }       // 0x00c0f780
    int GetRecentValue(int idx) { return (int)((::Simulator_cCreatureBase*)this)->GetAt(idx); } // 0x00c0f8a0
    int GetSelA() { return ((::CCB_s00c0_ce80*)this)->dac0(); }              // 0x00c0dac0
    int GetSelB() { return ((::CCB_s00c0_ce80*)this)->db10(); }              // 0x00c0db10
    void MoveToPointAndFacingAtSpeed(int mode, const Vector3_s0059aed0* p, const Vector3_s0059aed0* d, float s0, float s1) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (Vec3f*)p, (Vec3f*)d, s0, s1); }  // 0x00c1c5c0

    char pad0[0xc0 - 4];
    cPosInterface_s00d32fd0 mLoco;       // +0xc0
    char padc4[0xb4c - 0xc4];
    cBehaviorTreeData_s00d32fd0* mpBehavior;  // +0xb4c
    char padb50[0xb58 - 0xb50];
    unsigned int mGeneralFlags;          // +0xb58
    bool mbB5C;                          // +0xb5c
    char padb5d[0xe70 - 0xb5d];
    int mE70;                            // +0xe70
    int mE74;                            // +0xe74
};
} struct SimObj {
    char pad[0x164]; int m164; char pad168[4]; int m16c;
    void* curEntry();                      // 0x00b058a0
}; namespace SP { using ::SimObj;
struct cObjC_s00d32fd0 {
    char pad[0x34]; cPosInterface_s00d32fd0 sub34;
    char pad38[0x780 - 0x38]; char m780[16];
};
} class PlanetCls { public:
    bool Has(void* p) { return FUN_00c74400(p) != 0; }                   // 0x00c74400
    void FUN_00c74470(void* p);                   // 0x00c74470
    char FUN_00c74400(void* p);                   // 0x00c74400
}; namespace SP { using ::PlanetCls;
class cPlanetModel_s00d32fd0 { public: Vector3_s0059aed0* Project(Vector3_s0059aed0* out, const Vector3_s0059aed0* pos); };  // 0x00b81630
class cCreatureModeStrategy_s00d32fd0 { public:
    static cCreatureModeStrategy_s00d32fd0* Instance() { return (cCreatureModeStrategy_s00d32fd0*)SP::CreatureModeStrategy(); }   // 0x00d38840
    void SignalCreatureEvent(unsigned int id) { ((::SP::cCreatureModeStrategy_s00d3_c970*)this)->SignalCreatureEvent(id); }            // 0x00d3cdc0
};
struct cPickHelper_s00d32fd0 { int Pick(CCB_s00c0_ce80* who, void* target, char* outFlag) { return ((::Simulator::cScenarioPlayMode_s00f1_9e70*)this)->FUN_00f1a320((Avatar_s00f1_9e70*)who, (ObjHdr*)target, outFlag); } };  // 0x00f1a320
struct cPickOwner_s00d32fd0 { char pad[0x78]; cPickHelper_s00d32fd0* mpHelper; };
struct cWinTextRef_s00d32fd0 { void Assign(void* p); };   // 0x00b5f950

void SpawnAcknowledgementEffect_s00d32fd0(unsigned __int64 flags, void* obj) { ::SpawnAcknowledgementEffect(flags, (ObjHdr*)obj); }  // 0x00d2f940
__forceinline cPickOwner_s00d32fd0* PickOwner() { return (cPickOwner_s00d32fd0*)gpGlobalUI; }      // 0x016c7aa4
extern cWinTextRef_s00d32fd0 g_HelpTextRef_s00d32fd0;     // 0x01582d10
extern char g_CalloutA_s00d32fd0[];                        // 0x01582d00
extern char g_CalloutB_s00d32fd0[];                        // 0x01582d0c
static const unsigned int kCreatureMode_s00d32fd0 = 0x1654c10;
}
bool __cdecl IsPickedEntityBusy_s00d32fd0(void* ent) { return ::FUN_00f0a690(ent); }               // 0x00f0a690
void* __cdecl object_cast_Food_s00d32fd0(void* p) { return ::FUN_00ae6740((ObjHdr*)p); }                 // 0x00ae6740
inline void ReleasePickedEntity_s00d32fd0(void* ent) { ::FUN_00f0a750(ent); }  // 0x00f0a750
extern "C" int   __cdecl GetCreatureTypeId_s00d32fd0(int v);        // 0x00c0c360
inline void ShowObjectInfo_s00d32fd0(int v) { ::FUN_00d49920(v); }           // 0x00d49920
inline void* GetHelpText_s00d32fd0(void* obj) { return ::FUN_00b1fc00((VObj*)obj); }          // 0x00b1fc00
inline void CalloutMessageBox_s00d32fd0(void* a, void* b) { ::FUN_00809db0(a, b); }  // 0x00809db0

// @ 0x00d32fb0
namespace SP {
void cCreatureModeInputStrategy_s00d3_2330::Update(uint32_t dtBits)
{
  cGameInputManager_s00d3_2330* pInput = ((cGameInputManager_s00d3_2330*)::SP::GameInputManager());
  if (pInput != 0)
    UpdateInput(pInput, dtBits);
}
}  // namespace SP

// @ 0x00d32fd0
void SP::cCreatureModeInputStrategy_s00d3_2fd0::InteractWithObject(void* obj)
{
  int cmd = FUN_00d30830(obj);
  if (cmd >= 0) {
    if (cmd <= 2) return;
    if (cmd == 4) return;
  }

  CCB_s00c0_ce80* avatar =
      (CCB_s00c0_ce80*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();

  void* target;
  CCB_s00c0_ce80* who;
  target = obj ? ((void*(__thiscall*)(void*, unsigned int))VFUNC(obj, 0x0c))(obj, 0x17f243b) : 0;
  if (target && ((unsigned int(__thiscall*)(void*))VFUNC(target, 0x20))(target) == 0x18eb45e) {
    who = (CCB_s00c0_ce80*)target;
  } else {
    who = 0;
  }
  if (who) ((cTutorial*)::SP::SpeciesRelationshipManager())->Select(who);

  if (GetCurrentGameMode() == kCreatureMode_s00d32fd0 && target != 0) {
    unsigned int timeFlags = SP::GameTimeManager()->mCachedPauseState;
    if (IsPickedEntityBusy_s00d32fd0(target) && (timeFlags & 1) == 0) {
      ReleasePickedEntity_s00d32fd0(target);
      return;
    }
  }

  switch (cmd) {
  case 6:
    avatar->SetCreatureTarget(0, 0, 0);
    avatar->PlayAnimation(0x0004000000000000ULL, kFloatMax, 1, 0, 0, 0);
    SpawnAcknowledgementEffect_s00d32fd0(0x0004000000000000ULL, 0);
    return;
  case 7:
    avatar->SetCreatureTarget(::FUN_00ae6740((ObjHdr*)target), 0, 0);
    if (GetCurrentGameMode() != kCreatureMode_s00d32fd0)
      ((::SP::cCreatureModeStrategy_s00d3_c970*)SP::CreatureModeStrategy())->SignalCreatureEvent(0x533535db);
    avatar->mpBehavior->mSub.Notify(0x100000, kFloatMax, 0);
    return;
  case 8:
    avatar->SetCreatureTarget(::FUN_00ae6740((ObjHdr*)target), 1, 0);
    avatar->PlayAnimation(0x40000, kFloatMax, 0, 0, target, 0);
    SpawnAcknowledgementEffect_s00d32fd0(0x40000, target);
    return;
  case 9:
    avatar->SetCreatureTarget(who ? (void*)((char*)who + 0x5a8) : 0, 0, 0);
    avatar->PlayAnimation(8, kFloatMax, 0, 0, who, 0);
    SpawnAcknowledgementEffect_s00d32fd0(8, who);
    who->mpBehavior->mSub.Notify(8, 5.0f, avatar);
    return;
  case 10:
    if (avatar->mpBehavior->m1d8 != 0x13fefca7) {
      avatar->PlayAnimation(0x4000000000000000ULL, kFloatMax, 0, 0, target, 0);
      SpawnAcknowledgementEffect_s00d32fd0(0x4000000000000000ULL, target);
    } else {
      avatar->mpBehavior->mSub.Notify(0x4000000000000000ULL, kFloatMax, target);
    }
    return;
  case 11: {
    cAnimReq_s00d32fd0* r = avatar->PlayAnimation(0x0004000000000000ULL, 30.0f, 7, 0, who, 0);
    if (r) r->m10 = who->GetRecentIndex();
    SpawnAcknowledgementEffect_s00d32fd0(0x0004000000000000ULL, who);
    return;
  }
  case 12: {
    int recent;
    int value = 0;
    if (GetCurrentGameMode() == kCreatureMode_s00d32fd0)
      recent = PickOwner()->mpHelper->Pick(avatar, target, 0);
    else
      recent = avatar->GetRecentIndex();
    if (recent != -1) value = avatar->GetRecentValue(recent);
    cAnimReq_s00d32fd0* r = avatar->PlayAnimation(0x0004000000000000ULL, kFloatMax, 6, value, target, 0);
    if (r) r->m10 = recent;
    SpawnAcknowledgementEffect_s00d32fd0(0x0004000000000000ULL, target);
    if (who != 0) {
      cAnimReq_s00d32fd0* r2;
      if (((unsigned char)(who->mGeneralFlags >> 8) & 1) != 0) {
        r2 = who->PlayAnimEx(0x0004000000000000ULL, 0x4004000020030030ULL, kFloatMax, 0x100000, 0, 0, 0, avatar, 0);
      } else {
        r2 = who->mpBehavior->mSub.Notify(0x0004000000000000ULL, 30.0f, avatar);
        who->mpBehavior->mSub.Notify(0x0000800000000000ULL, kFloatMax, (void*)GetCreatureTypeId_s00d32fd0(value));
      }
      if (r2) {
        r2->mC = 7;
        r2->m10 = recent;
      }
    }
    return;
  }
  case 13:
    avatar->SetCreatureTarget(::FUN_00ae6740((ObjHdr*)target), 1, 0);
    avatar->PlayAnimation(0x0004000000000000ULL, kFloatMax, 3, 0, target, 0);
    SpawnAcknowledgementEffect_s00d32fd0(0x0004000000000000ULL, target);
    return;
  case 15: {
    int sel = avatar->GetSelA();
    if (GetCurrentGameMode() == kCreatureMode_s00d32fd0) {
      int other = avatar->mE74;
      if (other != -1) sel = other;
    }
    ShowObjectInfo_s00d32fd0(sel);
    SpawnAcknowledgementEffect_s00d32fd0(0x10000, target);
    return;
  }
  case 16:
    avatar->PlayAnimation(0x10000, kFloatMax, 0, 0, target, 0);
    SpawnAcknowledgementEffect_s00d32fd0(0x10000, target);
    return;
  case 17: {
    int sel = avatar->GetSelB();
    if (GetCurrentGameMode() == kCreatureMode_s00d32fd0) {
      int other = avatar->mE70;
      if (other != -1) sel = other;
    }
    ShowObjectInfo_s00d32fd0(sel);
    SpawnAcknowledgementEffect_s00d32fd0(0x10, target);
    return;
  }
  case 19:
    avatar->SetCreatureTarget(0, 0, 0);
    avatar->PlayAnimation(0x0000800000000000ULL, kFloatMax, 0, 0, target, 0);
    SpawnAcknowledgementEffect_s00d32fd0(0x0000800000000000ULL, target);
    return;
  case 20: {
    void* text = GetHelpText_s00d32fd0(target);
    if (text) {
      g_HelpTextRef_s00d32fd0.Assign(text);
      CalloutMessageBox_s00d32fd0(g_CalloutB_s00d32fd0, g_CalloutA_s00d32fd0);
    }
    return;
  }
  case 21:
    avatar->PlayAnimation(0x80, kFloatMax, 0, 0, target, 1);
    SpawnAcknowledgementEffect_s00d32fd0(0x80, target);
    return;
  case 22:
    avatar->SetCreatureTarget(0, 0, 0);
    avatar->PlayAnimation(0x0004000000000000ULL, kFloatMax, 3, 0, target, 0);
    SpawnAcknowledgementEffect_s00d32fd0(0x0004000000000000ULL, target);
    return;
  case 23: {
    avatar->SetCreatureTarget(0, 0, 0);
    SimObj* ob = (SimObj*)interface_cast_IID(target, 0x2c9cc91);
    if (ob->m16c == 0) {
      void* found = ob->curEntry();
      if (found) {
        cAnimReq_s00d32fd0* r = avatar->PlayAnimation(0x20, kFloatMax, 0, 0, found, 0);
        if (r) {
          r->m10 = ob->m164;
          avatar->mbB5C = false;
          SpawnAcknowledgementEffect_s00d32fd0(0x20, ob);
          return;
        }
      }
    } else {
      avatar->PlayAnimation(0x20, kFloatMax, 0, 0, ob, 0);
    }
    avatar->mbB5C = false;
    SpawnAcknowledgementEffect_s00d32fd0(0x20, ob);
    return;
  }
  case 24:
    avatar->SetCreatureTarget(0, 0, 0);
    avatar->PlayAnimation(0x0004000000000000ULL, kFloatMax, 2, 0, target, 0);
    SpawnAcknowledgementEffect_s00d32fd0(0x0004000000000000ULL, target);
    return;
  case 25:
    avatar->SetCreatureTarget(0, 0, 0);
    avatar->PlayAnimation(0x0004000000000000ULL, kFloatMax, 4, 0, target, 0);
    SpawnAcknowledgementEffect_s00d32fd0(0x0004000000000000ULL, target);
    return;
  case 26:
    avatar->SetCreatureTarget(0, 0, 0);
    avatar->PlayAnimation(0x0004000000000000ULL, kFloatMax, 5, 0, target, 0);
    SpawnAcknowledgementEffect_s00d32fd0(0x0004000000000000ULL, target);
    return;
  case 27: {
    cObjC_s00d32fd0* oc = (cObjC_s00d32fd0*)interface_cast_IID(target, 0x18ebadc);
    void* key = oc->m780;
    PlanetCls* planet = (SP::PlanetCls *)SP::GetActivePlanet();
    if (!planet->Has(key)) planet->FUN_00c74470(key);
    avatar->SetCreatureTarget(0, 0, 0);
    const Vector3_s0059aed0& avatarPos = avatar->mLoco.GetPosition();
    Vector3_s0059aed0 projected;
    const Vector3_s0059aed0& ret = *((cPlanetModel_s00d32fd0*)SP::PlanetModel())->Project(&projected, &oc->sub34.GetPosition());
    const float& dx = ret.x - avatarPos.x;
    const float& dy = ret.y - avatarPos.y;
    const float& dz = ret.z - avatarPos.z;
    Vector3_s0059aed0 dir(dx, dy, dz);
    Vector3_s0059aed0 facing;
    normalized_safe(&facing, &dir);
    avatar->MoveToPointAndFacingAtSpeed(2, &avatar->mLoco.GetPosition(), &facing, 1.0f, 2.0f);
    return;
  }
  case 28:
    avatar->mbB5C = false;
    if (mbHoldMove) {
      if (!mMouseDownTime.IsRunning()) {
        mMouseDownTime.Start();
        mbMouseMoved = false;
        void* app = (void*)::SP::App();
        void* render = ((void*(__thiscall*)(void*))VFUNC(app, 0x50))(app);
        void* cam = GetCameraThing(((void*(__thiscall*)(void*))VFUNC(render, 0x38))(render));
        if (cam) *((char*)cam + 0x315) = 1;
      }
    }
    UpdateAvatarGoal(true, true);
    g_bShowAvatarGoal = mbHoldMove;
    return;
  }
}
// the by-value comparator: seven floats with a memberwise copy ctor
struct Cmp_d33930 {
    float mF[7];
    Cmp_d33930(const Cmp_d33930& c)
        { mF[0] = c.mF[0]; mF[1] = c.mF[1]; mF[2] = c.mF[2]; mF[3] = c.mF[3]; mF[4] = c.mF[4]; mF[5] = c.mF[5]; mF[6] = c.mF[6]; }
};
struct Ref_d33930 {
    HeapObj* mpObject;
    Ref_d33930(const Ref_d33930& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_d33930() { if (mpObject) mpObject->Release(); }
};
void FUN_00d31840(Ref_d33930* first, int topPosition, int heapSize, int position, Ref_d33930 value, Cmp_d33930 compare); // 0x00d31840 eastl::adjust_heap
// @ 0x00d33930
void FUN_00d33930(Ref_d33930* first, Ref_d33930* last, Cmp_d33930 compare)
{
    // eastl::make_heap
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            FUN_00d31840(first, parentPosition, heapSize, parentPosition, *(first + parentPosition), compare);
        } while (parentPosition != 0);
    }
}

namespace SP {
void __cdecl PartialSort(SortRef* first, SortRef* middle, SortRef* last, SortCompare comp); // 0x00d33a60, the old view for the callers
}  // namespace SP
// the comparator again, with its call operator
struct Cmp_d33a60 : Cmp_d31980 {
    bool FUN_00d2f3c0(HeapObj* a, HeapObj* b);   // 0x00d2f3c0
};
void FUN_00d31840(Ref_d31980* first, int topPosition, int heapSize, int position, Ref_d31980 value, Cmp_d33a60 compare); // 0x00d31840 eastl::adjust_heap
void FUN_00d33930(Ref_d31980* first, Ref_d31980* last, Cmp_d33a60 compare); // 0x00d33930 eastl::make_heap
// @ 0x00d339d0
void FUN_00d339d0(Ref_d31980* first, Ref_d31980* last, Cmp_d33a60 compare)
{
    // eastl::sort_heap
    for (; last - first > 1; --last)
        FUN_00d31980(first, last, compare);
}

// @ 0x00d33a60
void FUN_00d33a60(Ref_d31980* first, Ref_d31980* middle, Ref_d31980* last, Cmp_d33a60 compare)
{
    // eastl::partial_sort
    FUN_00d33930(first, middle, compare);
    for (Ref_d31980* i = middle; i < last; ++i) {
        if (compare.FUN_00d2f3c0(*i, *first)) {
            const Ref_d31980 temp(*i);
            *i = *first;
            FUN_00d31840(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    FUN_00d339d0(first, middle, compare);
}

namespace SP {
struct Command_00d33c30 {
  Command_00d33c30();  // 0x00b63890
  void* operator new(size_t n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
  char mData[0x20];
};
struct CommandPair_00d33c30 {
  uint32_t first;
  Command_00d33c30* second;
  CommandPair_00d33c30(uint32_t k, Command_00d33c30* v) : first(k), second(v) {}
};
struct CommandInsertResult_00d33c30 {
  void* first;
  bool second;
  CommandInsertResult_00d33c30(void* f, bool s) : first(f), second(s) {}
};
struct TrueType_00d33c30 {};
struct CommandMap_00d33c30 {
  CommandInsertResult_00d33c30 DoInsertValue(const CommandPair_00d33c30& value, TrueType_00d33c30);  // 0x00ba8420
  void insert(const CommandPair_00d33c30& value) {
    DoInsertValue(value, TrueType_00d33c30());
  }
  char mStorage[0x34];
};
}  // namespace SP

// @ 0x00d33c30
namespace SP {
void cCreatureModeInputStrategy_s00d3_2fd0::RegisterCommandHandlers()
{
  reinterpret_cast<CommandMap_00d33c30*>(&mCommandMap)->insert(
      CommandPair_00d33c30(0x16, new ("Simulator", 0, 0, 0, 0) Command_00d33c30()));
  reinterpret_cast<CommandMap_00d33c30*>(&mCommandMap)->insert(
      CommandPair_00d33c30(0x18, new ("Simulator", 0, 0, 0, 0) Command_00d33c30()));
}
}  // namespace SP

namespace SP {
// by-value pivot: the copy AddRefs (vslot 0xbc); the callee releases it
struct SortPivot {
  void* mpObject;
  SortPivot(const SortRef& r) : mpObject(r.mpObject) {
    if (mpObject)
      ((void (__thiscall*)(void*))(*(void***)mpObject)[0xbc / 4])(mpObject);
  }
};
}
extern "C" SP::SortRef* __cdecl FUN_00d2f800(SP::SortRef* a, SP::SortRef* b, SP::SortRef* c, SP::SortCompare comp);   // median of three
extern "C" SP::SortRef* __cdecl FUN_00d338a0(SP::SortRef* first, SP::SortRef* last, SP::SortPivot pivot, SP::SortCompare comp);   // partition
// @ 0x00d33ce0
namespace SP {
void __cdecl IntrosortLoop(SortRef* first, SortRef* last, int depth, SortCompare comp)
{
  while (last - first > 28 && depth > 0) {
    SortRef* cut = FUN_00d338a0(first, last, *FUN_00d2f800(first, first + (last - first) / 2, last - 1, comp), comp);
    --depth;
    IntrosortLoop(cut, last, depth, comp);
    last = cut;
  }
  if (depth == 0)
    PartialSort(first, last, last, comp);
}
}  // namespace SP

// @ 0x00d33ec0
void __stdcall SetPickPriorities(int mode)
{
    switch (mode) {
    case 0:
        {
            SP::Elem12_s00d33ec0 entry;
            SP::Vec12_s00d33ec0  list;

            list.mpBegin = 0;
            list.mpEnd = 0;
            list.mpCapacity = 0;
            if (SP_GetCurrentGameMode() != &g_1654c10) {
                entry.mId = 0x23a6ccd;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x23a7919;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x2a0349a;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x2c9cc8e;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x2a8fe3c;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x3a25119;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x23a79d8;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x2785dd8;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x23a6cc8;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x40ce1b1;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0x1b92b27;  entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
                entry.mId = 0xb033b403; entry.mValue = 0;  entry.mPriority = 100;  list.push_back(entry);
            }

            ((IPickPriorityMgr_s00d33ec0*)::SP::GameViewManager())->SetPriorities(&list, 1);

            if (list.mpBegin && ((int32_t*)list.mpBegin)[-1] != 0)
                operator delete[](list.mpBegin);
        }
        break;

    case 1:
        {
            SP::Elem12_s00d33ec0 entry;
            SP::Vec12_s00d33ec0  list;

            list.mpBegin = 0;
            list.mpEnd = 0;
            list.mpCapacity = 0;

            entry.mId = 0x23a6cc8;  entry.mValue = 0;  entry.mPriority = 100;
            list.Insert(0, entry);

            ((IPickPriorityMgr_s00d33ec0*)::SP::GameViewManager())->SetPriorities(&list, 1);

            if (list.mpBegin && ((int32_t*)list.mpBegin)[-1] != 0)
                operator delete[](list.mpBegin);
        }
        break;

    default:
        return;
    }
}

// @ 0x00d340d0
namespace SP {
const int kSortLimit = 28;  // EASTL kQuickSortLimit
template <typename Size>
inline Size Log2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}
void __cdecl Sort(SortRef* first, SortRef* last, SortCompare compare)
{
    if (first != last) {
        IntrosortLoop(first, last, 2 * Log2(last - first), compare);

        if ((last - first) > (ptrdiff_t)kSortLimit) {
            InsertionSort(first, first + kSortLimit, compare);
            InsertionSortRest(first + kSortLimit, last, compare);
        } else {
            InsertionSort(first, last, compare);
        }
    }
}
}  // namespace SP

// @ 0x00d34230
namespace SP {
void cCreatureModeInputStrategy::CleanUpCreatureHitBoxes()
{
    cMWModelPtr_s00d34230* it = mCreatureHitBoxes.mpBegin;

    while (it != mCreatureHitBoxes.mpEnd) {
        cMWModel_s00d34230* model = it->get();
        if (model) {
            model->mpOwner = 0;
            model->mFlags &= ~1u;
            ((void(__thiscall*)(IModelWorld_s00d34230*, cMWModel_s00d34230*, int))
             VSLOT_s00d34230(model->mpWorld, 0x16c))(model->mpWorld, model, 0);
        }

        if (it + 1 < mCreatureHitBoxes.mpEnd)
            do_copy_s00d34230(it + 1, mCreatureHitBoxes.mpEnd, it);
        mCreatureHitBoxes.mpEnd -= 1;
        mCreatureHitBoxes.mpEnd->~cMWModelPtr_s00d34230();
    }
}
}  // namespace SP

// @ 0x00d34f90
void cCreatureModeInputStrategy_s00d3_4f90::FUN_00d34f90(int arg)
{
    IGameInputManager* pInput = (IGameInputManager*)::SP::GameInputManager();
    if (pInput) {
        if (mbActive)
            UpdateCreaturePickBoxes();
        ((SP::cCreatureModeInputStrategy_s00d3_2330*)this)->UpdateInput((SP::cGameInputManager_s00d3_2330*)pInput, arg);
    }
}

// @ 0x00d34fc0
extern "C" void FUN_00d34fc0(void* first, void* last, Compare7 compare) throw(...)
{
    FUN_00d340d0(first, last, compare);
}
namespace SP { class cIModelManager; }
namespace SP { SP::cIModelManager * ModelManager(); }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);

extern "C" void __cdecl FUN_00eb9968(...);
struct il2c_vc0_s00d35030 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc1_s00d35030 {
    virtual void s0();
};
struct il2c_vc2_s00d35030 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int);
};
struct il2c_vc3_s00d35030 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc4_s00d35030 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc5_s00d35030 {
    virtual void s0();
    virtual void s1();
};
extern "C" unsigned char g_0169e17c[];
extern "C" unsigned char g_0169e180[];
extern "C" unsigned char g_0169e184[];
extern "C" unsigned char g_0169e1c8[];
extern "C" unsigned char g_0169e1cc[];
struct C_00473270_s00d35030 { void FUN_00473270(unsigned int); };
// @ 0x00d35030
void cCreatureModeInputStrategy_s00d3_4f90::InitSubstate()
{
    int t1002;
    int t1005;
    int t1011;
    int t1032;
    int t10;
    int t1038;
    int t1047;
    int t1051;
    unsigned char t1052;
    int t1055;
    int t1060;
    float t1061;
    int t1063;
    int t1065;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1075;
    int t1004 = (int)this + 88;
    if ((unsigned int)(*(int*)((char*)this + 92) - *(int*)((char*)this + 88) >> 2) > 0) {
        ((SP::cCreatureModeInputStrategy*)this)->CleanUpCreatureHitBoxes();
    }
    int t1017 = (int)((il2c_vc0_s00d35030*)(int)SP::ModelManager())->s7((int)&FUN_00eb9968);
    if (t1017 != 0) {
        ((il2c_vc1_s00d35030*)t1017)->s0();
    }
    ((C_00473270_s00d35030*)t1004)->FUN_00473270(5);
    int t1033 = 0;
    int t32 = *(int*)((char*)t1004 + 4) - *(int*)(char*)t1004 >> 2;
    if ((unsigned int)t32 > 0) {
        do {
            int t1037 = *(int*)(char*)t1004 + t1033 * 4;
            if (*(int*)((char*)*(int*)(char*)t1004 + t1033 * 4) == 0) {
                int t1042 = (int)((il2c_vc2_s00d35030*)t1017)->s3(48763760, *(int*)g_0169e1c8, 16);
                int t1045 = *(int*)(char*)t1037;
                if (t1042 != t1045) {
                    if (t1042 != 0) {
                        *(int*)((char*)t1042 + 64) += 1;
                    }
                    *(int*)(char*)t1037 = t1042;
                    if (t1045 != 0) {
                        if (*(int*)((char*)t1045 + 64) > 1) {
                            *(int*)((char*)t1045 + 64) = *(int*)((char*)t1045 + 64) - 1;
                        } else {
                            ((il2c_vc3_s00d35030*)*(int*)(char*)t1045)->s92(t1045, (unsigned char)(unsigned char)((unsigned char)(int)((unsigned int)*(int*)((char*)t1045 + 4) >> 31) & (unsigned char)1));
                        }
                    }
                }
                int t1062 = *(int*)((char*)*(int*)(char*)t1004 + t1033 * 4) + 8;
                memcpy((void*)(t1062 + 20), (const void*)(int)g_0169e1cc, 36);
                *(float*)((char*)t1062 + 16) = 1.0f;
                *(int*)((char*)t1062 + 4) = *(int*)g_0169e17c;
                *(int*)((char*)t1062 + 8) = *(int*)g_0169e180;
                *(int*)((char*)t1062 + 12) = *(int*)g_0169e184;
                *(unsigned short*)(char*)t1062 = 0;
                *(unsigned short*)((char*)t1062 + 2) = 0;
                *(int*)((char*)*(int*)((char*)*(int*)(char*)t1004 + t1033 * 4) + 4) &= -2;
                int t1077 = *(int*)((char*)*(int*)(char*)t1004 + t1033 * 4);
                ((il2c_vc4_s00d35030*)*(int*)(char*)t1077)->s91(t1077, 0);
            }
            t1033 = t1033 + 1;
        } while ((unsigned int)t1033 < t32);
    }
    if (t1017 != 0) {
        ((il2c_vc5_s00d35030*)t1017)->s1();
        return;
    }
}

// @ 0x00d35190
namespace SP {
bool cCreatureModeInputStrategy_s00d3_5190::HandleMessage(uint32_t messageID, IMessageData* pMessage)
{
  if (messageID == 0x477f66c) {
    ((Sim*)SP::TribeRelationshipManager())->goStop();
    {
      cSubStrategy** sub = &cCreatureModeStrategy_s00d3_5190::Instance()->mpSub;
      ((cCreatureDisplayStrategy*)*sub)->SetUIVisible(0);
    }
    ((cHintManager*)::SP::Adjectives())->ShowHint(1, 0x1654c02, 1);
    if (mbHoldingObject) {
      mbReleaseHeld = true;
      return true;
    }
    ((PaintSystemHost*)SP::GameModeManager())->SetPlayMode(0x1654c02);
    return true;
  }
  if (messageID == 0xd33b6aa2) {
    ((SP::cSPTimer*)&mMouseDownTime)->Reset();
    return true;
  }
  if (!mbEnabled)
    return true;

  // Banning mode.
  if (messageID == 0x44eaa93) {
    BeginBanMode();
    return true;
  }
  if (((cGameInputManager_s00d3_5190*)::SP::GameInputManager())->GetMode() == 2) {
    switch (messageID) {
    case 0xf3327645:
      BeginBanMode();
      return true;
    case 0xb332763d: {
      cGameDataRef* ref = (cGameDataRef*)pMessage->GetArgs()->GetArg(0);
      if (ref) {
        void* obj = ref->GetObject();
        if (obj)
          cUIBanningContent::ShowConfirmationDialog(obj);
      }
      return true;
    }
    case 0x452e0ca:
      cUIBanningContent::EndBanMode(1);
      ((cGameInputManager_s00d3_5190*)::SP::GameInputManager())->SetMode(0);
      return true;
    }
    return true;
  }

  // Tribe-tool mode.
  if (messageID == 0x620222b) {
    BeginTribeToolMode();
    return true;
  }
  if (((cGameInputManager_s00d3_5190*)::SP::GameInputManager())->GetMode() == 3) {
    switch (messageID) {
    case 0x62663dd:
      BeginTribeToolMode();
      return true;
    case 0x62663dc: {
      cGameDataRef* ref = (cGameDataRef*)pMessage->GetArgs()->GetArg(0);
      if (ref) {
        void* obj = ref->GetObject();
        if (obj)
          FUN_00e09bf0((cGameObject*)obj);
      }
      return true;
    }
    case 0x620271c:
      FUN_00e09a50(0);
      ((cGameInputManager_s00d3_5190*)::SP::GameInputManager())->SetMode(0);
      return true;
    }
    return true;
  }

  cCreatureAnimal_s00d3_5190* avatar = ((cCreatureAnimal_s00d3_5190*)((SP::cGameNounManager*)::SP::NounManager())->GetAvatar());
  if (avatar->mbDead)
    return true;

  // Message arguments: picked object and an optional integer.
  cGameDataRef* picked;
  const Variant* pValue;
  IMessageArgs* args;
  bool hasValue;
  args = pMessage ? pMessage->GetArgs() : 0;
  picked = (cGameDataRef*)ArgOf(args, 0);
  pValue = (const Variant*)ArgOf(args, 1);
  ArgOf(args, 2);
  hasValue = pValue != 0;
  uint32_t value = *((const uint32_t*)((Property_s0057_27b0*)(hasValue ? pValue : &Variant(0)))->GetUInt32Value());

  if (DramaManagerInstance()->Flag(4)) {
    if (messageID == 0x1c41da1) {
      avatar->SetFlagE8(1);
      cPosseSimulator* posse = (cPosseSimulator*)PosseSim_Instance();
      if (posse)
        posse->Disband(1);
      avatar->SetCreatureTarget(0, false, 0);
    }
    return true;
  }

  switch (messageID) {
  case 0x1c0e5ee: {   // DNA cheat
    float dna = GetCurrentDNA();
    cCreatureModeStrategy_s00d3_5190::NotifyEvent(dna * 1.1f + 50.0f - dna);
    return true;
  }

  case 0x19edcf3:     // start moving with the mouse
    avatar->mbB5C = false;
    if (!((SP::cSPTimer*)&mMouseDownTime)->IsRunning()) {
      ((SP::cSPTimer*)&mMouseDownTime)->Start();
      mbMouseMoved = false;
    }
    UpdateAvatarGoal(true, false);
    g_bShowAvatarGoal = true;
    return true;

  case 0x19d5174:     // auto-run
    if (g_bAutoRunLocked) {
      ToggleAutoRun();
      g_bShowAvatarGoal = false;
    } else {
      UpdateAvatarGoal(true, true);
      g_bShowAvatarGoal = true;
    }
    return true;

  case 0x1c0e6e7: {   // brain level up cheat
    const int maxLevel = 4;
    avatar->SetCurrentBrainLevel(MinRef(avatar->GetCurrentBrainLevel() + 1, maxLevel));
    cPosseSimulator* posse = (cPosseSimulator*)PosseSim_Instance();
    if (posse)
      posse->mState = 3;
    return true;
  }

  case 0x1c38e3b:     // rollover
    {
      void* obj = 0;
      if (picked)
        obj = picked->GetObject();
      SetRolloverObject(obj);
    }
    return true;

  case 0x1c41da1:     // cancel / deselect
    if (((cCombatant_s00d3_5190*)((SP::cSPCreatureBase*)avatar)->GetTargetObject()) != 0) {
      avatar->SetCreatureTarget(0, false, 0);
    } else if (((cGameInputManager_s00d3_5190*)::SP::GameInputManager())->GetMode() == 0) {
      ((cMessageServer*)::SP::MessageServer())->Post(0x64eb18e, 0, 0);
    }
    return true;

  case 0x1c6d8ad: {   // heal cheat
    cCreatureAnimal_s00d3_5190* creature = avatar;
    if (picked) {
      void* obj = picked->GetObject();
      if (obj) {
        cCreatureAnimal_s00d3_5190* c = (cCreatureAnimal_s00d3_5190*)interface_cast_IID(obj, 0x18eb45e);
        if (c)
          creature = c;
      }
    }
    if (creature && creature->mpSpeciesProfile) {
      ((SP::cCombatant*)&creature->mCombatant)->PartialRepair(20.0f);
      ((Simulator::cCreatureBase*)creature)->ClampHunger(((SP::cSPCreatureBase*)creature)->GetHunger() + 20.0f);
    }
    return true;
  }

  case 0x248d179:
    ((cCreatureModeStrategy_s00d3_b920*)cCreatureModeStrategy_s00d3_5190::Instance())->NotifyWantToGoToEditor(true);
    return true;

  case 0x274847c: {   // select / deselect UI object
    if (!picked)
      return true;
    void* obj = picked->GetObject();
    if (!obj)
      return true;
    cUIRefCounted* p = FUN_00ac8710(obj);
    if (!p)
      return true;
    if (g_pSelectedUI.mp == p) {
      cUIRefCounted* old = g_pSelectedUI.mp;
      if (old) {
        g_pSelectedUI.mp = 0;
        old->Release();
      }
    } else {
      ((P_00c70110*)&g_pSelectedUI)->assign((O_00c70110*)p);
    }
    return true;
  }

  case 0x2c4bfda: {   // toggle HUD canvas
    bool visible = ((ISimTicker_s0080_1400*)MainCanvas())->SmoothTickToggle();
    MainCanvas()->SetVisible(!visible);
    return true;
  }

  case 0x2c4bfde:
    mbMouseMoved = (value == 0);
    return true;

  case 0x3c7560d:
    avatar->PlayAnimation(0x0004000000000000ULL, kFloatMax, 2, 0, 0, 0);
    SpawnAcknowledgementEffect(0x0004000000000000ULL, 0);
    return true;

  case 0x4fe41c0: {   // SETI zap of the picked creature
    if (!picked)
      return true;
    void* obj = picked->GetObject();
    if (!obj)
      return true;
    cCreatureAnimal_s00d3_5190* c = (cCreatureAnimal_s00d3_5190*)interface_cast_IID(obj, 0x18eb45e);
    if (!c || !c->mpSpeciesProfile)
      return true;
    cSPUISpace::KillSetiEffects(0x65f6559d, GetRecorderState());
    cCombatant_s00d3_5190* combatant = &c->mCombatant;
    combatant->TakeDamage(combatant->GetMaxHitPoints() * 0.25f, (uint32_t)-1, 2, *(const RwVector3*)g_SetiDamageDir, 0);
    return true;
  }

  case 0x65fa504:
    FUN_00b676a0();
    return true;

  case 0x64d50e0: {   // target the picked creature
    if (!picked)
      return true;
    cCreatureAnimal_s00d3_5190* c = FUN_00ac8960(picked->GetObject());
    if (!c)
      return true;
    ((cTutorial*)::SP::SpeciesRelationshipManager())->Select(c);
    cCombatant_s00d3_5190* combatant = c ? &c->mCombatant : 0;
    avatar->SetCreatureTarget(combatant, false, 0);
    avatar->mpBehavior->mSub.Notify(0x100000, kFloatMax, 0);
    break;
  }

  case 0x13cdf6fa:
    {
      int visible = IsHUDHidden() == 0;
      SetCreatureDisplayMode(visible, 1);
    }
    return true;

  case 0x50e6232d: {
    if (!picked)
      return true;
    void* obj = picked->GetObject();
    if (!obj)
      return true;
    cUIRolloverTarget* r = FUN_00ac86f0(obj);
    if (r)
      r->Activate();
    return true;
  }

  case 0x53c4bde7:
    g_bAutoRun = !g_bAutoRun;
    if (g_bAutoRun)
      ToggleAutoRun();
    return true;

  case 0x716b83ff: {  // kill cheat: everything of another kind within 10 m
    char tag;
    for (NearbyIterator it(avatar->mNearbyCreatures, &tag); it.mpCur != it.mpEnd; it.Next()) {
      void** node = (void**)*it.mpCur;
      cCreatureAnimal_s00d3_5190* c = FUN_00ac8960(node[2]);
      if (c && !c->mbDead && !c->GeneralFlag(8)) {
        const Vector3_s0059aed0& a = avatar->mLoco.GetPosition();
        const Vector3_s0059aed0& b = c->mLoco.GetPosition();
        float dx = b.x - a.x, dy = b.y - a.y, dz = b.z - a.z;
        if (100.0f > dz * dz + dy * dy + dx * dx) {
          c->mCombatant.TakeDamage(1000.0f, 0, 2, *(const RwVector3*)&g_NoGoal, 0);
          if (c->mCombatant.GetCombatState() == 2) {
            ((cCreatureModeStrategy_s00d3_9360*)g_CreatureModeStrategy)->OnCreatureEvent(0xd335362c, (cKillInfo*)&KillMessage(avatar, c, 0));
          }
        }
      }
    }
    return true;
  }

  case 0x940666d2:
    ((cPanel*)SP::MissionUI())->ShowMissionUI(0);
    return true;

  case 0x915a6a39: {  // tag every creature within 10 m
    char tag;
    for (NearbyIterator it(avatar->mNearbyCreatures, &tag); it.mpCur != it.mpEnd; it.Next()) {
      void** node = (void**)*it.mpCur;
      cCreatureAnimal_s00d3_5190* c = FUN_00ac8960(node[2]);
      if (c && !c->mbDead && !c->GeneralFlag(8)) {
        const Vector3_s0059aed0& a = avatar->mLoco.GetPosition();
        const Vector3_s0059aed0& b = c->mLoco.GetPosition();
        float dx = b.x - a.x, dy = b.y - a.y, dz = b.z - a.z;
        if (100.0f > dz * dz + dy * dy + dx * dx) {
          c->mGeneralFlags |= 0x80;
          ((cTutorial*)::SP::SpeciesRelationshipManager())->Tag(3, c->mb28, c);
        }
      }
    }
    GetCreatureMissionManager()->Launch(0);
    return true;
  }

  case 0xb0ee272f: {  // spawn a creature of the avatar's species nearby
    ((cGameNounManager_s00d3_5190*)::SP::NounManager());
    RwVector3 pos = ((cPlanetModel_s00d3_5190*)::SP::PlanetModel())->MakeRandomWorldPosition((const RwVector3&)avatar->mLoco.GetPosition(), 3.0f, 6.0f);
    cCreatureAnimal_s00d3_5190* c = ((cGameNounManager_s00d3_5190*)::SP::NounManager())->CreateCreature(pos, avatar->mpSpeciesProfile, 1, 0, 0, 0);
    if (c) {
      cCreatureAnimal_s00d3_5190* t = ((cCreatureAnimal_s00d3_5190*)((COps_s00c0_4590*)avatar)->FUN_00c04590());
      c->m88 = t->m88;
      c->mf0 = t->mf0;
      ((SP::cHerd_s00c6_a550*)c)->SetEnabled(1);
      ((SP::cHerd_s00c6_a550*)c)->SpawnAnimalsIfUnderfilled();
    }
    return true;
  }

  case 0xd34b9713:    // max brain cheat
    avatar->SetCurrentBrainLevel(4);
    g_CheatEventKind = 4;
    cCreatureModeStrategy_s00d3_5190::NotifyEvent(g_DNAReward[0] + g_DNAReward[1] + g_DNAReward[2] + g_DNAReward[3]);
    return true;

  case 0xd02dcc68: {  // mouse released
    cSPTimer_s00d3_5190* timer = &mMouseDownTime;
    if (((SP::cSPTimer*)timer)->GetElapsedTime() > g_ClickMoveTimeMs && mbMoveOnRelease) {
      cLocomotiveObject_s00d3_5190* loco = &avatar->mLoco;
      const Vector3_s0059aed0& pos = loco->GetPosition();
      Vector3_s0059aed0 dir = loco->GetDirection();
      float dist = ((cAvatar_s00c0_c120*)avatar)->IsDisplayMode() ? 4.5f : 2.0f;
      Vector3_s0059aed0 target = pos + dir * dist;
      SetAvatarMoveTarget(avatar, *(const RwVector3*)&target);

      float cosA = ::Dot3_s00455cc0((const Vec3_s00cb2770*)&(const Vector3_s0059aed0&)loco->GetDirection(), (const Vec3_s00cb2770*)((::Loco_s00d2_0610*)loco)->GetVelocity());
      float clamped = SseClamp(cosA, -1.0f, 1.0f);
      float angle = acosf(clamped) * 1.4285715f;
      float turn = SseClamp(angle, 0.0f, 1.0f);
      float d = turn * 1.1f + 0.4f;
      loco->RequestMove(MoveGoal(*(const RwVector3*)&target, d + g_MoveGoalMinDist, d + g_MoveGoalMaxDist));
      if (!avatar->mb137 && !(avatar->mf110 & 0x1000))
        loco->RequestMove(MoveGoal());
      if ((avatar->mpBehavior->mFlags & 0x10801) == 0) {
        avatar->PlayAnimation(0x100000, kFloatMax, 0, 0, 0, 0);
        SpawnAcknowledgementEffect(0x100000, 0);
      }
    } else if (value > 0) {
      avatar->mbB5C = false;
      UpdateAvatarGoal(true, true);
      if (!avatar->mLoco.IsIdle())
        ((CreatureBase_s00c1_4350*)avatar)->UpdateLocomotion(1);
    }
    g_bShowAvatarGoal = !g_bAutoRunLocked;
    ((SP::cSPTimer*)timer)->Reset();
    mbMouseMoved = true;
    return true;
  }

  case 0x51893a3: {   // pick a target
    cCreatureAnimal_s00d3_5190* targetAnimal;
    (void)targetAnimal;
    cCombatant_s00d3_5190* target = 0;
    targetAnimal = 0;

    if (SP::GetCurrentGameMode() == 0x1654c10) {
      avatar->mLoco.GetPosition();
      // Creature game: pick the best enemy in the camera cone.
      float bestScore = kFloatMax;
      float bestForward = kFloatMax;
      cCombatant_s00d3_5190* bestBehind = 0;
      cCombatant_s00d3_5190* cur = ((cCombatant_s00d3_5190*)((SP::cSPCreatureBase*)avatar)->GetTargetObject());
      Vector3_s0059aed0 camPos, camRight, camUp, camForward;
      cRenderer_s00d3_5190* renderer = ((cApp*)::SP::App())->GetRenderer();
      SP::cViewer* viewer = (SP::cViewer*)renderer->GetViewer();
      viewer->GetCameraLocationInfo((cSPVector3*)&camPos, (cSPVector3*)&camRight, (cSPVector3*)&camUp, (cSPVector3*)&camForward);
      float curForward;
      if (cur) {
        cSpatialObject_s00d3_5190* curObject = cur->ToSpatialObject();
        Vector3_s0059aed0 d;
        d.Set(curObject->GetPosition() - camPos);
        const Vector3_s0059aed0& n = *(const Vector3_s0059aed0*)normalized_safe((cSPVector3*)&Vector3_s0059aed0(), (const cSPVector3*)&d);
        curForward = n.z * camForward.z + n.y * camForward.y + camForward.x * n.x;
      }

      ObjectRefVector objs;
      cSpatialQuery* query = (cSpatialQuery*)::SP::GameViewManager();
      query->FindObjects(camPos, g_TargetPickRange, &objs, 1, 0, 0);
      cSpatialObject_s00d3_5190** last = objs.mpEnd;
      cSpatialObject_s00d3_5190** first = objs.mpBegin;
      const RwVector3& origin = *(const RwVector3*)&camPos;
      const RwVector3& axis = *(const RwVector3*)&camRight;
      SortTargets(first, last, TargetSortCompare(origin, axis, g_TargetPickRange));

      int count = (int)(objs.mpEnd - objs.mpBegin);
      int found = 0;
      for (int i = 0; i < count; ++i) {
        if (found >= g_TargetPickMaxCount)
          break;
        cSpatialObject_s00d3_5190* obj = objs.mpBegin[i];
        if (!obj->GetModel())
          continue;
        const float fade = obj->GetModel()->mf8c;
        if (fade > 0.0f)
          continue;
        cCombatant_s00d3_5190* c = FUN_00cb45b0(obj);
        CNoun* noun = (CNoun*)c;
        if (!FUN_00d30f60(noun))
          continue;
        cCombatant_s00d3_5190* self = avatar ? &avatar->mCombatant : 0;
        if (c == self)
          continue;
        cGameData_s00d3_5190* data = c->ToGameData();
        if (data->GetPoliticalID() == avatar->GetPoliticalID())
          continue;
        if (c->GetCombatState() == 2)
          continue;
        if (c->IsInvulnerable())
          continue;
        if (c == cur)
          continue;
        cCreatureAnimal_s00d3_5190* an = FUN_00ae33b0(c);
        if (an && an->GeneralFlag(8))
          continue;
        ++found;

        Vector3_s0059aed0 d;
        d.Set(obj->GetPosition() - camPos);
        Vector3_s0059aed0 n;
        normalized_safe(&n, &d);
        if (cur && cur->ToSpatialObject()->GetModel() && cur->ToSpatialObject()->GetModel()->mf8c == 0.0f) {
          // Cycle: the next target further along the camera axis.
          float fwd = n.z * camForward.z + n.y * camForward.y + n.x * camForward.x;
          if (bestForward > fwd) {
            bestForward = fwd;
            bestBehind = c;
          }
          if (fwd > curForward && bestScore > fwd) {
            bestScore = fwd;
            target = c;
          }
        } else {
          float score = camRight.x * n.x + camRight.y * n.y + camRight.z * n.z;
          if (target == 0 || score > bestScore) {
            bestScore = score;
            target = c;
          }
        }
      }
      if (!target && bestBehind)
        target = bestBehind;
      if (!target && cur)
        target = cur;
      if (target) {
        targetAnimal = FUN_00ae33b0(target);
      }
    } else {
      // Other modes: nearest creature of another species.
      const Vector3_s0059aed0& avatarPos = avatar->mLoco.GetPosition();
      float bestDist = kFloatMax;
      char tag;
      for (NearbyIterator it(avatar->mNearbyCreatures, &tag); it.mpCur != it.mpEnd; it.Next()) {
        void** node = (void**)*it.mpCur;
        cCreatureAnimal_s00d3_5190* c = FUN_00ac8960(node[2]);
        if (c && !c->mbDead && !c->GeneralFlag(8) && c->mpSpeciesProfile != avatar->mpSpeciesProfile) {
          const Vector3_s0059aed0& p = c->mLoco.GetPosition();
          float dx = p.x - avatarPos.x;
          float d2 = dx * dx;
          float dy = p.y - avatarPos.y;
          float dz = p.z - avatarPos.z;
          d2 += dy * dy + dz * dz;
          if (targetAnimal == 0 || bestDist > d2) {
            targetAnimal = c;
            bestDist = d2;
          }
        }
      }
      target = targetAnimal ? &targetAnimal->mCombatant : 0;
    }

    if (!target)
      return true;
    if (target == ((cCombatant_s00d3_5190*)((SP::cSPCreatureBase*)avatar)->GetTargetObject()))
      return true;
    if (targetAnimal)
      ((cTutorial*)::SP::SpeciesRelationshipManager())->Select(targetAnimal);
    avatar->SetCreatureTarget(target, true, 0);
    if (targetAnimal && SP::GetCurrentGameMode() != 0x1654c10)
      ((SP::cCreatureModeStrategy_s00d3_c970*)cCreatureModeStrategy_s00d3_5190::Instance())->SignalCreatureEvent(0x533535db);
    avatar->mpBehavior->mSub.Notify(0x100000, kFloatMax, 0);
    return true;
  }
  }
  return true;
}
}  // namespace SP

// @ 0x00d366c0
void cCreatureModeInputStrategy_s00d3_66c0::InitCursors()
{
    CursorTableView* pCursors = GetCursorTable();
    pCursors->AddCursor(0x514ab7b0, L"cursor-target", 1, 0, 0);
    pCursors->AddCursor(0x314ab7b1, L"cursor-mate", 1, 0, 0);
    pCursors->AddCursor(0xf14ab7b3, L"cursor-heal", 1, 0, 0);
    pCursors->AddCursor(0xb14ab7b6, L"cursor-eat-fruit", 1, 0, 0);
    pCursors->AddCursor(0x514ab7b7, L"cursor-eat-carcass", 1, 0, 0);
    pCursors->AddCursor(0xb14ab7b9, L"cursor_atk", 1, 0, 0);
    pCursors->AddCursor(0x114ab7ba, L"cursor-evolve", 1, 0, 0);
    pCursors->AddCursor(0x514abe0b, L"cursor-validate", 1, 0, 0);
    pCursors->AddCursor(0x71664d85, L"cursor_social", 1, 0, 0);
    pCursors->AddCursor(0x755c4eb5, L"cursor_friend", 1, 0, 0);
    pCursors->AddCursor(0xf4f6c345, L"cursor_socialNo", 1, 0, 0);
    pCursors->AddCursor(0x03b360d8, L"cursor-crg-addposse", 1, 0, 0);
    pCursors->AddCursor(0x03b360dc, L"cursor-crg-pickup", 1, 0, 0);
    pCursors->AddCursor(0x03b360df, L"cursor-crg-putdown", 1, 0, 0);
    pCursors->AddCursor(0x7542cdb5, L"cur_ClaimNest", 1, 0, 0);
    pCursors->AddCursor(0x03b360e2, L"cursor-crg-give", 1, 0, 0);
    pCursors->AddCursor(0x03b360e4, L"cursor-crg-throw", 1, 0, 0);
    pCursors->AddCursor(0xf36a0c84, L"cursor-target-creature", 1, 0, 0);
    pCursors->AddCursor(0x342d221f, L"cursor_skeleton2", 1, 0, 0);

    EA::Messaging::Server* pServer = EA::Messaging::GetServer();
    cMessageHandler* pHandler = this;
    mpMessageServer = pServer;
    mpMessageHandler = pHandler;
    mpMessageTable = gMessageIds;
    mnMessageCount = 0x1b;
    mnUnk098 = 0;
    if (pServer != 0 && pHandler != 0) {
        for (uint32_t i = 0; i < 0x1b; ++i)
            pServer->AddHandler((EA::Messaging::IHandler*)pHandler, gMessageIds[i]);
    }

    SetInputPriorityStrategy(0);
    ((cCreatureModeInputStrategy_s00d3_4f90*)this)->InitSubstate();

    SP::cDirectPropertyList* pProperties = SP::sAppProperties;
    const EA::Variant* pProperty;
    if (pProperties != 0 && pProperties->GetProperty(0x064a44a8, &pProperty) &&
        pProperty->mTypeId == 1) {
        mbUseKeyArray = *pProperty->GetBool();
    }
    mbUnk105 = false;
}

// ---- items of slice s00d36940 begin (SP::cCreatureModeInputStrategy::Init) ----
extern char gEmptyString[];                           // 0x01667bac shared empty string

// eastl::basic_string<char> stand-in with the exact inlining spellings retail used here.
namespace eastl {
inline size_t CharStrlen_s00d3_6940(const char* p) { return strlen(p); }

template <typename T>
__forceinline T* CharStringUninitializedCopy_s00d3_6940(const T* pSource, const T* pSourceEnd, T* pDestination) {
  memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
  return pDestination + (pSourceEnd - pSource);
}

class allocator_s00d3_6940 { public:
  allocator_s00d3_6940() {}
  void* allocate(size_t n, int flags = 0);            // EA operator new[]
  void deallocate(void* p, size_t) { operator delete[](p); }
};

template <typename T, typename Allocator = allocator_s00d3_6940>
class basic_string_s00d3_6940 {
 public:
  typedef T value_type;
  typedef size_t size_type;

  value_type* mpBegin;
  value_type* mpEnd;
  value_type* mpCapacity;
  Allocator mAllocator;

  // Retail stopped inlining RangeInitialize(const char*) for the last six of the
  // 36 transition strings and called the out-of-line copy (0x0057cc10) instead.
  // kDeferred selects that spelling; the ctor stays inlined, so the caller still
  // zeroes the three pointers itself, exactly as the original does.
  enum DeferredTag { kDeferred };

  basic_string_s00d3_6940(const value_type* p, const Allocator& alloc = Allocator());
  basic_string_s00d3_6940(const value_type* p, DeferredTag);
  ~basic_string_s00d3_6940() { DeallocateSelf(); }

  void RangeInitialize(const value_type* pBegin, const value_type* pEnd);
  void RangeInitialize(const value_type* pBegin);
  void RangeInitializeDeferred(const value_type* pBegin);
  value_type* DoAllocate(size_type n);
  void DoFree(value_type* p, size_type n);
  void AllocateSelf();
  void AllocateSelf(size_type n);
  void DeallocateSelf();
};

template <typename T, typename Allocator>
__forceinline basic_string_s00d3_6940<T, Allocator>::basic_string_s00d3_6940(const value_type* p, const Allocator& alloc)
    : mpBegin(NULL), mpEnd(NULL), mpCapacity(NULL), mAllocator(alloc) {
  RangeInitialize(p);
}

template <typename T, typename Allocator>
__forceinline basic_string_s00d3_6940<T, Allocator>::basic_string_s00d3_6940(const value_type* p, DeferredTag)
    : mpBegin(NULL), mpEnd(NULL), mpCapacity(NULL), mAllocator() {
  RangeInitializeDeferred(p);
}

// Never inlined: the callers that use kDeferred must emit a real call to the
// out-of-line RangeInitialize, as the original does.
template <typename T, typename Allocator>
__declspec(noinline) void basic_string_s00d3_6940<T, Allocator>::RangeInitializeDeferred(const value_type* pBegin) {
  RangeInitialize(pBegin);
}

template <typename T, typename Allocator>
__forceinline void basic_string_s00d3_6940<T, Allocator>::RangeInitialize(const value_type* pBegin, const value_type* pEnd) {
  const size_type n = (size_type)(pEnd - pBegin);
  AllocateSelf((size_type)(n + 1));
  mpEnd = CharStringUninitializedCopy_s00d3_6940(pBegin, pEnd, mpBegin);
  *mpEnd = 0;
}

template <typename T, typename Allocator>
__forceinline void basic_string_s00d3_6940<T, Allocator>::RangeInitialize(const value_type* pBegin) {
  RangeInitialize(pBegin, pBegin + CharStrlen_s00d3_6940(pBegin));
}

template <typename T, typename Allocator>
inline T* basic_string_s00d3_6940<T, Allocator>::DoAllocate(size_type n) {
  return (value_type*)mAllocator.allocate(n * sizeof(value_type));
}

template <typename T, typename Allocator>
inline void basic_string_s00d3_6940<T, Allocator>::DoFree(value_type* p, size_type n) {
  if (p)
    mAllocator.deallocate(p, n * sizeof(value_type));
}

template <typename T, typename Allocator>
inline void basic_string_s00d3_6940<T, Allocator>::AllocateSelf() {
  mpBegin = gEmptyString;
  mpEnd = mpBegin;
  mpCapacity = mpBegin + 1;
}

template <typename T, typename Allocator>
__forceinline void basic_string_s00d3_6940<T, Allocator>::AllocateSelf(size_type n) {
  if (n > 1) {
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
  } else
    AllocateSelf();
}

template <typename T, typename Allocator>
inline void basic_string_s00d3_6940<T, Allocator>::DeallocateSelf() {
  if ((mpCapacity - mpBegin) > 1)
    DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
}

typedef basic_string_s00d3_6940<char> string_s00d3_6940;
}  // namespace eastl
typedef eastl::string_s00d3_6940 String_s00d3_6940;

// eastl rbtree-based maps in tGonzagoInputControllerStateMachine (0x1c bytes each)
struct IntVecNode {
  IntVecNode* mpNodeRight;
  IntVecNode* mpNodeLeft;
  IntVecNode* mpNodeParent;
  char mColor;
};

struct IntVecMap {
  uint32_t mCompare;
  IntVecNode mAnchor;
  uint32_t mnSize;
  uint32_t mAllocator;
  void DoNuke(IntVecNode* pNode);               // 0x00b1b830
  void reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  void clear() {
    DoNuke(mAnchor.mpNodeParent);
    reset();
  }
};

struct NameMap_s00d3_6940 {
  uint32_t mCompare;
  IntVecNode mAnchor;
  uint32_t mnSize;
  uint32_t mAllocator;
  inline void DoNuke(IntVecNode* pNode);               // 0x00e4b990
  void reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  void clear() {
    DoNuke(mAnchor.mpNodeParent);
    reset();
  }
};

struct tGonzagoInputControllerStateMachine_s00d3_6940 {
  IntVecMap stateTransitions;                     // +0x00
  NameMap_s00d3_6940 names;                                      // +0x1c
};

namespace EA { namespace ArgScript {
class cCommandBase_s00d3_6940 {
 public:
  cCommandBase_s00d3_6940();                                     // 0x0083c800
  ~cCommandBase_s00d3_6940();                                    // 0x0083c750
  virtual void ParseLine(void* line);
  void* mParser;                                      // +0x04
  int mRefCount;                                      // +0x08
  int field_c;                                        // +0x0c
};
}}

class cUIStateMachineParser_s00d3_6940 : public EA::ArgScript::cCommandBase_s00d3_6940 {
 public:
  cUIStateMachineParser_s00d3_6940(tGonzagoInputControllerStateMachine_s00d3_6940* pMachine);  // 0x00b198d0
  void SetStateName(int state, const char* name) { ((::cStateMachineHost*)this)->DeclareState(state, name); }     // 0x00b1c080
  void ParseFile(const char* name) { ((::cStateMachineHost*)this)->LoadStateMachine(name); }                   // 0x00b1b410
  void AddTransition(int srcState, int eventType, int keyModFlags, int eventParam,
                     int objectTypeId, int objectFlags, uint32_t messageId, int messageParam,
                     int dstState, bool isPush, const String_s00d3_6940& comment,
                     int longMouseMove);              // 0x00b1c8d0
  tGonzagoInputControllerStateMachine_s00d3_6940* mpMachine;     // +0x10
};

struct cGameInputManager_s00d3_6940 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void AddUIStateMachine(tGonzagoInputControllerStateMachine_s00d3_6940* pMachine,
                                 int initialState, int unk);  // +0x20
};

namespace SP {
class cCreatureModeInputStrategy_s00d3_6940 {
 public:
  void* vptr;                                         // +0x000
  tGonzagoInputControllerStateMachine_s00d3_6940 mStateMachine;  // +0x004
  uint8_t pad3c[0x106 - 0x3c];
  bool mbOneButtonMouse;                              // +0x106
  void Init(int mouseMode);
};
}

// @ 0x00d36940
// SP::cCreatureModeInputStrategy::Init: clear both maps, name the four
// states, parse the mode's UI machine file, add 36 transitions, register the machine.
void SP::cCreatureModeInputStrategy_s00d3_6940::Init(int mouseMode) {
  mStateMachine.stateTransitions.clear();
  mStateMachine.names.clear();

  cUIStateMachineParser_s00d3_6940 builder(&mStateMachine);
  builder.SetStateName(0, "CRGNeutral");
  builder.SetStateName(1, "CRGFreeCamera");
  builder.SetStateName(2, "CRGBanContent");
  builder.SetStateName(3, "CRGInspectContent");

  switch (mouseMode) {
    case 0:
      builder.ParseFile("UIMachineCreature");
      mbOneButtonMouse = true;
      break;
    case 1:
      builder.ParseFile("UIMachineCreatureTwoButton");
      mbOneButtonMouse = false;
      break;
    default:
      builder.ParseFile("UIMachineCreature");
      mbOneButtonMouse = true;
      break;
  }

  builder.AddTransition(2, 1, 0x3ff, 1000, -1, 0, 0xb332763d, -1, 2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(2, 4, 0x3ff, 0x1b, -1, 0, 0xf3327645, 0, 0, false, String_s00d3_6940(""), 0);
  builder.AddTransition(2, 6, 0x3ff, -1, -1, 0, 0x0639939b, -1, 2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(2, 1, 0x3ff, 0x3ea, -1, 0, 0x06493c83, 1, 2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(2, 3, 0x3ff, 0x3ea, -1, 0, 0x06493c83, 0, 2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(3, 1, 0x3ff, 1000, -1, 0, 0x062663dc, -1, 3, false, String_s00d3_6940(""), 0);
  builder.AddTransition(3, 4, 0x3ff, 0x1b, -1, 0, 0x062663dd, 0, 0, false, String_s00d3_6940(""), 0);
  builder.AddTransition(3, 1, 0x3ff, 0x3ea, -1, 0, 0x06493c83, 1, 3, false, String_s00d3_6940(""), 0);
  builder.AddTransition(3, 3, 0x3ff, 0x3ea, -1, 0, 0x06493c83, 0, 3, false, String_s00d3_6940(""), 0);
  builder.AddTransition(0, 10, 0x3ff, 0x21, -1, 0, 0x03c7560d, 0, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x18, -1, 0, 0x035f7b83, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 11, 0x3ff, 0x18, -1, 0, 0x035f7b83, 0, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x15, -1, 0, 0x01c41da1, 0, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x051893ad, -1, 0, 0x051893a3, 0, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x540665ff, -1, 0, 0x940666d2, 0, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x14, -1, 0, 0x50567351, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 1, -1, 0, 0x027c7119, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 2, -1, 0, 0x027c7119, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 3, -1, 0, 0x027c67ea, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 4, -1, 0, 0x027c67ea, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x93cf382f, -1, 0, 0x53c4bde7, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x10, -1, 0, 0x705673e1, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 11, 0x3ff, 0x10, -1, 0, 0x705673e1, 0, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x11, -1, 0, 0x705673e9, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 11, 0x3ff, 0x11, -1, 0, 0x705673e9, 0, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x13, -1, 0, 0x025db76f, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 11, 0x3ff, 0x13, -1, 0, 0x025db76f, 0, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x12, -1, 0, 0x025db76a, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 11, 0x3ff, 0x12, -1, 0, 0x025db76a, 0, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x051cba70, -1, 0, 0x051cbb29, 1, -2, false, String_s00d3_6940(""), 0);
  builder.AddTransition(-1, 11, 0x3ff, 0x051cba70, -1, 0, 0x051cbb29, 0, -2, false, String_s00d3_6940("", String_s00d3_6940::kDeferred), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x051cba7b, -1, 0, 0x051cbb2d, 1, -2, false, String_s00d3_6940("", String_s00d3_6940::kDeferred), 0);
  builder.AddTransition(-1, 11, 0x3ff, 0x051cba7b, -1, 0, 0x051cbb2d, 0, -2, false, String_s00d3_6940("", String_s00d3_6940::kDeferred), 0);
  builder.AddTransition(-1, 10, 0x3ff, 0x16, -1, 0, 0x02c4bfde, 1, -2, false, String_s00d3_6940("", String_s00d3_6940::kDeferred), 0);
  builder.AddTransition(-1, 11, 0x3ff, 0x16, -1, 0, 0x02c4bfde, 0, -2, false, String_s00d3_6940("", String_s00d3_6940::kDeferred), 0);
  builder.AddTransition(-1, 10, 0x40, 0xf3ce0149, -1, 0, 0x13cdf6fa, 0, -2, false, String_s00d3_6940("", String_s00d3_6940::kDeferred), 0);

  ((cGameInputManager_s00d3_6940*)::SP::GameInputManager())->AddUIStateMachine(&mStateMachine, 0, 0);
}
// ---- items of slice s00d36940 end ----

struct il2c_vc0_s00d377f0 {
    virtual ~il2c_vc0_s00d377f0();
};
struct il2c_vc1_s00d377f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc2_s00d377f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3_s00d377f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00d377f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc5_s00d377f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00d377f0 {
    virtual void s0(); virtual void s1();
};
struct C_00d34230_s00d377f0 { void FUN_00d34230(); };
struct il2c_m1_00d377f0 {
    __forceinline void f_s00d377f0(int t1011) {
        int t1021;
        int t1023;
        int t1032;
        int t37;
        t1021 = (int)(*(int*)((char*)this + 12));
        if (t1021 != t1011) {
            do {
                t1023 = (int)(*(int*)((char*)(t1021)));
                ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)(t1023));
                t37 = (int)(*(int*)((char*)(t1021) + 4));
                operator delete[]((void *)t1021);
                t1021 = (int)(t37);
            } while (t1021 != t1011);
        }
        t1032 = (int)((int)this + (int)4);
        *(int*)((char*)(t1032)) = (int)(t1032);
        *(int*)((char*)((int)this) + 8) = (int)(t1032);
        *(int*)((char*)((int)this) + 12) = (int)(t1011);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1011));
        *(int*)((char*)((int)this) + 20) = (int)(t1011);
    }
};
struct il2c_m2_00d377f0 {
    __forceinline int f_s00d377f0(int t1011) {
        int t1041;
        int t1047;
        t1041 = (int)(*(int*)((char*)this + 12));
        ((IntVecMap*)this)->DoNuke((IntVecNode*)(t1041));
        t1047 = (int)((int)this + (int)4);
        *(int*)((char*)((int)this) + 8) = (int)(t1047);
        *(int*)((char*)((int)this) + 12) = (int)(t1011);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1011));
        *(int*)((char*)((int)this) + 20) = (int)(t1011);
        return t1047;
    }
};
struct il2c_m3_00d377f0 {
    __forceinline void f_s00d377f0(int t1011, int t1047) {
        int t1049;
        int t1054;
        *(int*)((char*)(t1047)) = (int)(t1047);
        t1049 = (int)(*(int*)((char*)((int)this) + 12));
        ((cDescTree*)((int)this))->Free((cDescNode *)t1049);
        t1054 = (int)((int)this + (int)4);
        *(int*)((char*)(t1054)) = (int)(t1054);
        *(int*)((char*)((int)this) + 8) = (int)(t1054);
        *(int*)((char*)((int)this) + 12) = (int)(t1011);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1011));
        *(int*)((char*)((int)this) + 20) = (int)(t1011);
    }
};
// @ 0x00d377f0
void cScenarioEditModeInputStrategy::CleanUp()
{
    ((SP::cCreatureModeInputStrategy*)((C_00d34230_s00d377f0*)this))->CleanUpCreatureHitBoxes();
    int t1009 = *(int*)((char*)this + 116);
    int t1010 = (int)this + 112;
    int t1011 = 0;
    if (t1009 != t1010) {
        do {
            int t1012 = *(int*)((char*)t1009 + 20);
            if (t1012 != t1011) {
                delete (il2c_vc0_s00d377f0*)t1012;
            }
            t1009 = (int)RBTreeIncrement((RBNode *)t1009);
        } while (t1009 != t1010);
    }
    ((il2c_m1_00d377f0*)((int)((int)this + 108)))->f_s00d377f0(t1011);
    int t1033 = *(int*)&mpHandler88;
    if (t1033 != t1011) {
        *(int*)&mpHandler88 = t1011;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1033, (EA::Messaging::IHandler *)mHandler8c, (unsigned int const *)mHandler90, (unsigned int)mHandler94, (int)mHandler98);
    }
    ((il2c_m3_00d377f0*)((int)((int)this + 32)))->f_s00d377f0(t1011, (((il2c_m2_00d377f0*)((int)((int)this + 4)))->f_s00d377f0(t1011)));
    int t1055 = *(int*)&mpObjC4;
    if (t1055 != t1011) {
        *(int*)&mpObjC4 = t1011;
        ((il2c_vc1_s00d377f0*)t1055)->s48();
    }
    int t1061 = *(int*)&mpObjE0;
    if (t1061 != t1011) {
        ((il2c_vc2_s00d377f0*)t1061)->s3(1);
        int t1067 = *(int*)&mpObjE0;
        if (t1067 != t1011) {
            *(int*)&mpObjE0 = t1011;
            ((il2c_vc3_s00d377f0*)t1067)->s1();
        }
    }
    int t1073 = *(int*)&mpObjF0;
    if (t1073 != t1011) {
        ((il2c_vc4_s00d377f0*)t1073)->s3(1);
        int t1079 = *(int*)&mpObjF0;
        if (t1079 != t1011) {
            *(int*)&mpObjF0 = t1011;
            ((il2c_vc5_s00d377f0*)t1079)->s1();
        }
    }
    int t1085 = *(int*)&mpObjF4;
    if (t1085 != t1011) {
        *(int*)&mpObjF4 = t1011;
        ((il2c_vc6_s00d377f0*)t1085)->s1();
        return;
    }
}

// @ 0x00d37970
SP::cCreatureModeInputStrategy::cCreatureModeInputStrategy()
    : EA::RefCountVTemplate<int>(0),
      mbActive(true),
      mpMessageServer(0),
      mpMessageHandler(0),
      mpMessageIds(0),
      mMessageIdCount(0),
      mMessagePriority(0),
      mbMoveOnRelease(true),
      mbMouseMoved(true),
      mpObjC4(0),
      mGoalC8(g_NoGoal),
      mGoalD4(g_NoGoal),
      mFieldF8(0x1002),
      mbFieldFC(true),
      mField100(0.0f),
      mbField105(false),
      mbHoldMove(true)
{
    ((cCreatureModeInputStrategy_s00d3_2fd0*)this)->RegisterCommandHandlers();
}

// @ 0x00d37b60
void cScenarioEditModeInputStrategy::Destroy()
{    extern char g_0147a8b4[];
    extern char g_0147a89c[];
    extern char g_0147a880[];
    extern char g_0147a870[];
    extern char g_0147a860[];



    extern char g_014771e0[];

    struct LocalTree {
        RBTree mT;
        void Clear() { ((WorldMapStorage*)&mT)->DoNukeSubtree((eastl::rbtree_node_base*)mT.mCount); }
    };
    struct LocalTree20 {
        RBTree mT;
        void Clear() { ((cDescTree*)&mT)->Free((cDescNode*)mT.mCount); }
    };
    struct LocalSub4 {
        RBTree mT0;
        u32    mF18;
        LocalTree20 mT1c;
        void DestroySub() {
            mT1c.Clear();
            mT0.FUN_b1b830(mT0.mCount);
        }
    };

    mpVtbl = (void*)g_0147a8b4;
    mpSubVtbl3c = (void*)g_0147a89c;
    mpSubVtbl44 = (void*)g_0147a880;
    mpSubVtbl48 = (void*)g_0147a870;
    *(void* volatile*)&mpSubVtbl4c = (void*)g_0147a860;

    void* f4 = *(void* volatile*)&mpObjF4;
    if (f4 != 0) ((FnV0)VTBL(f4)[1])(f4);
    if (mpObjF0 != 0) ((FnV0)VTBL(mpObjF0)[1])(mpObjF0);
    if (mpObjE0 != 0) ((FnV0)VTBL(mpObjE0)[1])(mpObjE0);
    if (mpObjC4 != 0) ((FnV0)VTBL(mpObjC4)[0xc0 / 4])(mpObjC4);

    mTimerA0.Dtor();

    if (mpHandler88 != 0)
    {
        void* h = mpHandler88;
        mpHandler88 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)h, (EA::Messaging::IHandler *)mHandler8c, (const unsigned int *)mHandler90, mHandler94, mHandler98);
    }

    ((LocalTree*)&mTree6c)->Clear();

    ModelVec* mv = &mCreatureHitBoxes;
    mv->DoDestroyValues(mv->mpBegin, mv->mpEnd);
    if (mv->mpBegin != 0)
    {
        if (((u32*)mv->mpBegin)[-1] != 0)
            operator delete[](mv->mpBegin);
    }

    mpSubVtbl4c = (void*)g_13ec458;
    mpSubVtbl48 = (void*)g_13eb394;
    mpSubVtbl44 = (void*)vtbl_cEditorResource;

    FUN_008014b0((char*)this + 0x3c);
    *(void* volatile*)&mpVtbl = (void*)g_014771e0;

    LocalSub4* sub = (LocalSub4*)(this ? (char*)this + 4 : 0);
    sub->DestroySub();
}

// Globals this file owns
IArgScriptParser* gScriptParser;   // 0x0167be98
cSPVector3 sZeroVector;   // 0x0169e17c
namespace SP {
cWinTextRef_s00d32fd0 g_HelpTextRef_s00d32fd0;   // 0x01582d10
bool g_bAcceptKeyboardInput;   // 0x0169e170
bool g_bKeyboardTurning;   // 0x0169e37f
}


// ---- forwarders declared inline above
inline void cCreatureModeInputStrategy_s00d3_4f90::CleanUpCreatureHitBoxes() { ((SP::cCreatureModeInputStrategy*)this)->CleanUpCreatureHitBoxes(); }
inline void cCreatureModeInputStrategy_s00d3_77f0::CleanUpCreatureHitBoxes() { ((SP::cCreatureModeInputStrategy*)this)->CleanUpCreatureHitBoxes(); }
namespace SP {
inline void cCreatureModeInputStrategy_s00d3_5190::ToggleAutoRun() { ((cCreatureModeInputStrategy_s00d3_2330*)this)->UpdateAvatarGoalKeyboard(); }
inline void cCreatureModeInputStrategy_s00d3_5190::SetRolloverObject(void* obj) { ((cCreatureModeInputStrategy_s00d3_2fd0*)this)->InteractWithObject(obj); }
}
inline void RBTree::FUN_b1b830(void* value) { ((IntVecMap*)this)->DoNuke((IntVecNode*)value); }
inline void NameMap_s00d3_6940::DoNuke(IntVecNode* pNode) { ((cDescTree*)this)->Free((cDescNode*)pNode); }

// ---- globals this file owns
namespace SP {
bool g_bAutoRunLocked;                       // 0x0169e170
const Vector3_s0059aed0 g_NoGoal;            // 0x0169e17c
int g_CheatEventKind;                        // 0x0169e370
bool g_bAutoRun;                             // 0x0169e37c
bool g_bShowAvatarGoal;                      // 0x0169e37e
bool g_bKeyboardMoving;                      // 0x0169e380
char g_KeyboardGoalActive;                   // 0x0169e381
Vector3_s0059aed0 g_KeyboardGoalDir;         // 0x0169e388
float sTunable1582bb4 = 20.0f;               // 0x01582bb4
float sTunable1582bb8 = 20.0f;               // 0x01582bb8
float sTunable1582bbc = 1.0f;                // 0x01582bbc
float sTunable1582bc0 = 0.25f;               // 0x01582bc0
float sTunable1582bc4 = 50.0f;               // 0x01582bc4
unsigned int g_ClickMoveTimeMs_s00d3_0990 = 700;   // 0x01582bc8
}
uint32_t gMessageIds[0x1b] = {   // 0x0147a610
    25014011, 3492662376u, 27188467, 27087220, 100018668, 85496739, 29629857, 29593147, 63395341,
    1405402599, 2483447506u, 105730272, 332265210, 46448602, 46448606, 3006428733u, 4080170565u, 104436635,
    1400834892, 72264339, 72540362, 102769195, 102770460, 103179228, 103179229, 74970732, 3543886498u};

// 0x00d2f630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d2ec50/s00d2ec50.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
};

struct C_00d2f3c0 { int FUN_00d2f3c0(unsigned int, unsigned int); };

// @ 0x00d2f630
extern "C" void __cdecl FUN_00d2f630(int a4, int a8, int a12)
{
    int t24;
    int t1008;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1031;
    int t1035;
    int t1038;
    int t1044;
    int t1050;
    if ((int)(a4) != (int)(a8)) {
        t24 = (int)((int)(a4) + (int)4);
        if (t24 != (int)(a8)) {
            do {
                t1008 = (int)(*(int*)((char*)(t24)));
                if (t1008 != (int)0) {
                    t1011 = (int)(t1008);
                    ((il2c_vc0*)(t1011))->s47();
                }
                t1015 = (int)(t24);
                if (t24 != (int)(a4)) {
                    for (;;) {
                        t1016 = (int)(*(int*)((char*)(t1015) - 4));
                        t1017 = (int)((int)&a12);
                        t1018 = (int)((C_00d2f3c0*)(t1017))->FUN_00d2f3c0((unsigned int)(t1008), (unsigned int)(t1016));
                        if ((unsigned char)(t1018) != (unsigned char)0) {
                            t1021 = (int)(*(int*)((char*)(t1015) - 4));
                            t1022 = (int)(*(int*)((char*)(t1015)));
                            if (t1021 != t1022) {
                                if (t1021 != (int)0) {
                                    t1025 = (int)(t1021);
                                    ((il2c_vc1*)(t1025))->s47();
                                }
                                *(int*)((char*)(t1015)) = (int)(t1021);
                                if (t1022 != (int)0) {
                                    t1031 = (int)(t1022);
                                    ((il2c_vc2*)(t1031))->s48();
                                }
                            }
                            t1015 = (int)(t1015 + (int)(-4));
                            if (t1015 != (int)(a4)) {
                                continue;
                            }
                        }
                        break;
                    }
                }
                t1035 = (int)(*(int*)((char*)(t1015)));
                if (t1008 != t1035) {
                    if (t1008 != (int)0) {
                        t1038 = (int)(t1008);
                        ((il2c_vc3*)(t1038))->s47();
                    }
                    *(int*)((char*)(t1015)) = (int)(t1008);
                    if (t1035 != (int)0) {
                        t1044 = (int)(t1035);
                        ((il2c_vc4*)(t1044))->s48();
                    }
                }
                if (t1008 != (int)0) {
                    t1050 = (int)(t1008);
                    ((il2c_vc5*)(t1050))->s48();
                }
                t24 = (int)(t24 + (int)4);
            } while (t24 != (int)(a8));
        }
    }
    return;
}

// Defined after its use: cl then loads it from memory before the test, as retail does.
const float g_StepLength = 2.5f;                          // 0x01486114
