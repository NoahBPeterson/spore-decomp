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
#include "SP/SPUILayoutHelpers.h"
using SP::cTerrainSphere;
class cCombatant;
struct Vec3f;
struct DirtyStateKey;
struct Quat;
struct Vec3;
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    Quat* BuildSurfaceOrientation(Quat*, Vec3 const*);  // 0x00b7f190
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
    void FUN_00e190c0(void*);  // 0x00e190c0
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
struct cSO {  // defined in SPGonzago/SPSpatialObject.cpp
    void LocalToWorldTransform(Transform*);  // 0x00c897e0
};
struct cCreatureDisplayStrategy {  // defined in SPGonzago/SPCreatureDisplayStrategy.cpp
    void SetUIVisible(int);  // 0x00d2c200
};
struct cCreatureModeStrategy_s00d3_9360 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void OnCreatureEvent(unsigned int, cKillInfo*);  // 0x00d39360
};
struct cCreatureModeStrategy_s00d3_b920 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void FUN_00d3c6a0(char);  // 0x00d3c6a0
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
extern "C" void SetCreatureDisplayMode(int, char) throw(...);  // 0x00d2e4a0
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
IArgScriptParser* CreateParser();                               // 0x008408d0 (EA::ArgScript::CreateParser)
IResourceManager* GetManager();                                 // 0x0067dcd0
ICheatManager* CheatManager();                                  // 0x0067de20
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
  void LoadStateMachine(const char* name);           // 0x00b1b410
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
cGameInputManager* GameInputManager();           // 0x00b3d250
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
    static cCreatureModeStrategy* Instance();                 // 0x00d38840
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
};
void  ToggleBanningContent(void* arg);                   // 0x00dd17f0
void  EndBanMode(int arg);                               // 0x00dd1840
extern "C" void  FUN_00e099d0(void* arg) throw(...);                           // 0x00e099d0
void  FUN_00e09a50(void* arg);                           // 0x00e09a50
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
struct Vec3 { float x, y, z; };
struct Matrix3 { float m[9]; };
struct BBox { Vec3 mMin, mMax; };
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
struct EffectPtr {
    IVisualEffect* p;
    EffectPtr() : p(0) {}
    EffectPtr(IVisualEffect* q) : p(q) { if (p) p->AddRef(); }
    ~EffectPtr() { if (p) p->Release(); }
    void reset() { IVisualEffect* q = p; if (q) { p = 0; q->Release(); } }
    EffectPtr& operator=(const EffectPtr& o);        // 0x00ac9480
};
struct IEffectsManager {
    PV8 PV2 PV_s00d2_f940
    virtual bool CreateEffect(uint32_t id, uint32_t group, EffectPtr* out);   // 0x2c
};
IEffectsManager* __cdecl EffectsManager();           // 0x0067ddd0
struct cPlanetModel {
    Vec3* SnapA(Vec3* out, const Vec3* in, int flag);     // 0x00b82b40
    Vec3* SnapB(Vec3* out, const Vec3* in, int flag);     // 0x00b82970
    Vec3* Facing(Vec3* out, const Vec3* in);              // 0x00b7e3b0
    unsigned int FUN_00b7e3b0(unsigned int, unsigned int);  // 0x00b7e3b0
};
cPlanetModel* __cdecl PlanetModel();                      // 0x00b3d350
void __cdecl normalized_safe(Vec3* out, const Vec3* in);  // 0x00449c20
void __cdecl OrthogonalVector(Vec3* out, const Vec3* in);         // 0x006985b0
void __cdecl Matrix3FromFacingAndUp(Matrix3* out, const Vec3* f, const Vec3* up);   // 0x0069b440
struct ObjHdr {
    PV_s00d2_f940 PV_s00d2_f940 PV_s00d2_f940
    virtual void* Query(uint32_t id);       // 0x0c
    PV4
    virtual uint32_t GetTypeID();           // 0x20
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
    static cCreatureModeStrategy_s00d2_f940* Instance();           // 0x00d38840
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
extern cInteractionGlobals* gInteraction;        // 0x016c7aa4
struct cSPCreatureBase {
    PV8 PV8 PV8 PV8 PV8 PV8 PV4 PV_s00d2_f940
    virtual bool VSlotD4();                      // 0xd4
    char pad[0xb20 - 4 - 0xd4 - 4];
    int  mB20;
    char padb24[0xb48 - 0xb24];
    struct cSub48* mpB48;
    struct cSub4c* mpB4C;
    char padb50[0xb58 - 0xb50];
    uint32_t mB58;
    char padb5c[0xb5e - 0xb5c];
    char mB5E;
    // methods (all thiscall)
    int   FUN_00c0bc00();
    bool  FUN_00bfc480();
    bool  FUN_00c13c60(int a, int b, bool c);
    int   FUN_00c6aa30();
};
struct cSub48 { };
struct cSub4c { char pad[0x1d8]; int mState; };
struct cB2 { char pad[2]; char mB2; };
struct cAvatarSystem { };
struct cNounManager {
};
cNounManager* __cdecl NounManager();             // 0x00b3d300
bool __cdecl FUN_00f0a690(ObjHdr* o);
struct cObjB { char pad[0x38]; int mF38; };
extern "C" cObjB* __cdecl FUN_00bd8460(ObjHdr* o) throw(...);
extern "C" cSPCreatureBase* __cdecl FUN_00ae6740(ObjHdr* o) throw(...);
extern "C" int  __cdecl IsHUDHidden() throw(...);
extern "C" int  __cdecl FUN_00d2ec30(int h) throw(...);
bool __cdecl FUN_00d2ede0(int h);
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
struct CNounManager
{
};
CNounManager* GetNounManager();                 // 0x00b3d300
uint32_t ClassifyTarget(uint32_t nValue, bool* pbIsTarget);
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
extern "C" int   FUN_00d30830(void* p);                     // 0x00d30830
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
struct Vector3 {
  float x, y, z;
  Vector3() {}
  Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
  Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
  void Set(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
  Vector3 operator-() const { return Vector3(-x, -y, -z); }
  Vector3 operator+(const Vector3& v) const { return Vector3(x + v.x, y + v.y, z + v.z); }
  Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
  Vector3 operator*(float f) const { return Vector3(x * f, y * f, z * f); }
  friend Vector3 operator*(float f, const Vector3& v) { return Vector3(v.x * f, v.y * f, v.z * f); }
  Vector3& operator+=(const Vector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
  Vector3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
}
namespace SP {
Vector3* __cdecl normalized_safe(Vector3* out, const Vector3* in);   // 0x00449c20
}
namespace SP {
struct cLocomotionRequest {
  uint32_t mData[0x1c];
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
  virtual const Vector3& GetPosition();              // 0x2c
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
  void PlayAnimation(uint64_t flags, float range, int a, int b, int c, int d);    // 0x00c03190

  char pad0[0xc0];
  cLocomotiveObject_s00d3_1a70 mLoco;            // +0xc0
  char padc4[0xb4c - 0xc4];
  cBehaviorTreeData_s00d3_1a70* mpBehavior;      // +0xb4c
  char padb50[0xb5e - 0xb50];
  bool mbDead;                        // +0xb5e
};
}
namespace SP {
class cGameNounManager_s00d3_1a70 { };   // 0x00b1fdb0
}
namespace SP {
class cGameInputManager_s00d3_1a70 { public:
  bool IsKeyDown(int key) { return ((bool(__thiscall*)(void*, int))VFUNC(this, 0x18))(this, key); }
};
}
namespace SP {
struct cPickedThing {
  void* Cast(uint32_t id) { return ((void*(__thiscall*)(void*, uint32_t))VFUNC(this, 0x0c))(this, id); }
};
}
namespace SP {
struct cPosSource {
  Vector3* GetPickPosition(Vector3* out, int n) { return ((Vector3*(__thiscall*)(void*, Vector3*, int))VFUNC(this, 0x3c))(this, out, n); }
  cPickedThing* GetPicked() { return ((cPickedThing*(__thiscall*)(void*))VFUNC(this, 0x30))(this); }
};
}
namespace SP {
class cViewer_s00d3_1a70 { public:
};
}
namespace SP {
struct cRenderThing { cViewer_s00d3_1a70* GetViewer() { return ((cViewer_s00d3_1a70*(__thiscall*)(void*))VFUNC(this, 0x1c))(this); } };
}
namespace SP {
struct cAppObj { cRenderThing* GetRender() { return ((cRenderThing*(__thiscall*)(void*))VFUNC(this, 0x50))(this); } };
}
namespace SP {
struct cRayQuery {              // 0x16 bytes as built on the stack
  uint32_t a, b, c, d, e;
  uint8_t mode, flag;
};
}
namespace SP {
struct cRayCaster {             // vtable slot 0x44: cast a ray, return fraction of the segment hit
  bool Cast(Vector3* p0, Vector3* p1, void* ignore, float* t, cRayQuery* q) {
    return ((bool(__thiscall*)(void*, Vector3*, Vector3*, void*, float*, cRayQuery*))VFUNC(this, 0x44))(this, p0, p1, ignore, t, q);
  }
};
}
namespace SP {
struct cRaySubobject {          // subobject at +0x34 of the 0x52aa6122 component
  cRayCaster* GetCaster() { return ((cRayCaster*(__thiscall*)(void*))VFUNC(this, 0xb0))(this); }
  void* GetIgnore() { return ((void*(__thiscall*)(void*))VFUNC(this, 0xac))(this); }
};
}
namespace SP {
struct cRayComponent { char pad[0x34]; cRaySubobject sub; };
}
namespace SP {
class cSPTimer_s00d3_1a70 { };   // 0x00bc3190
}
namespace SP {
cGameNounManager_s00d3_1a70* NounManager_s00d3_1a70();              // 0x00b3d300
}
namespace SP {
cGameInputManager_s00d3_1a70* GameInputManager_s00d3_1a70();        // 0x00b3d250
}
namespace SP {
cPosSource* PosSource();                      // 0x00b3d240
}
namespace SP {
cAppObj* App();                               // 0x0067dd10
}
namespace SP {
void* __cdecl interface_cast_IID(void* obj, uint32_t iid);   // 0x00ac80d0
}
namespace SP {
void GetCameraMoveVectors(Vector3* forward, Vector3* right);   // 0x00d2ee70
}
namespace SP {
bool IsStrafeLeftDown();                      // 0x00d2eab0
}
namespace SP {
bool IsStrafeRightDown();                     // 0x00d2eaf0
}
namespace SP {
void SetAvatarMoveTarget(cCreatureAnimal* avatar, const Vector3* target);   // 0x00d2ec50
}
namespace SP {
extern bool g_bAutoRun;                  // 0x0169e37c
}
namespace SP {
extern const Vector3 g_NoGoal;           // 0x0169e17c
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
float g_StopRadiusCap = 1.0f;            // 0x01582bd0
}
namespace SP {
static const float g_MaxRayLength = 1000.0f;             // 0x013ec5b4 (1000.0)
}
namespace SP {
static const float g_StepLength = 2.5f;               // 0x01486114 (2.5)
}
namespace SP {
float g_HalfFactor = 0.5f;               // 0x01471064 (0.5)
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
  char pada4[0xc0 - 0xa4];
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
struct Vector3_s00d3_4f90 {
    float x, y, z;
    Vector3_s00d3_4f90() {}
    Vector3_s00d3_4f90(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00d3_4f90(const Vector3_s00d3_4f90& v) { x = v.x; y = v.y; z = v.z; }
};
struct Quaternion {
    float x, y, z, w;
    Quaternion() {}
    Quaternion(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};
extern Vector3_s00d3_4f90 sZeroVector;       // 0x0169e17c  Vector3::ZERO
Matrix3 sIdentityMatrix3;  // 0x0169e1cc  Matrix3::IDENTITY
struct IGameInputManager;
void*              __cdecl ModelManager();         // 0x0067dd80
struct IModelWorld;
struct Transform {
    uint16_t mFlags;      // 0x00
    uint16_t mnChanges;   // 0x02
    Vector3_s00d3_4f90  mOffset;     // 0x04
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
    void CleanUpCreatureHitBoxes();                        // 0x00d34230

    void FUN_00d34f90(int arg);  // 0x00d34f90 (cCreatureModeInputStrategy::FUN_00d34f90)
    void InitSubstate();
};
struct Compare7 {
    Vector3_s00d3_4f90    mPosition;
    Quaternion mOrientation;
};
void FUN_00d340d0(void* first, void* last, Compare7 compare);   // 0x00d340d0
// ---- items of slice s00d34f90 end

// ---- items of slice s00d35190 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4238)  // address of a temporary (Variant fallback below)
namespace SP {
struct Vector3_s00d3_5190 { float x, y, z; };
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
  const Vector3_s00d3_5190& GetPosition() { return ((const Vector3_s00d3_5190&(__thiscall*)(void*))VFUNC(this, 0x2c))(this); }
  Model* GetModel() { return ((Model*(__thiscall*)(void*))VFUNC(this, 0xac))(this); }
};
}
namespace SP {
class cGameData_s00d3_5190 { public:
  uint32_t GetPoliticalID() { return ((uint32_t(__thiscall*)(void*))VFUNC(this, 0x4c))(this); }
};
}
namespace SP {
class cCombatant_s00d3_5190 { public:
  cSpatialObject_s00d3_5190* ToSpatialObject() { return ((cSpatialObject_s00d3_5190*(__thiscall*)(void*))VFUNC(this, 0x8))(this); }
  cGameData_s00d3_5190* ToGameData() { return ((cGameData_s00d3_5190*(__thiscall*)(void*))VFUNC(this, 0xc))(this); }
  int TakeDamage(float damage, uint32_t attackerPID, int type, const Vector3_s00d3_5190& dir, cCombatant_s00d3_5190* attacker) {
    return ((int(__thiscall*)(void*, float, uint32_t, int, const Vector3_s00d3_5190&, cCombatant_s00d3_5190*))VFUNC(this, 0x18))(
        this, damage, attackerPID, type, dir, attacker);
  }
  float GetMaxHitPoints() { return ((float(__thiscall*)(void*))VFUNC(this, 0x58))(this); }
  int GetCombatState();          // 0x008e7f80
  bool IsInvulnerable();         // 0x00bfc480
};
}
namespace SP {
struct MoveGoal {               // locomotion request (ctor 0x00ad29d0 / 0x00ac9850, dtor 0x007a41a0)
  uint32_t mData[0x1c];
  MoveGoal(const Vector3_s00d3_5190& target, float minDist, float maxDist);
  MoveGoal();
  ~MoveGoal();
};
}
namespace SP {
class cLocomotiveObject_s00d3_5190 { public:
  const Vector3_s00d3_5190& GetPosition() { return ((const Vector3_s00d3_5190&(__thiscall*)(void*))VFUNC(this, 0x2c))(this); }
  Vector3_s00d3_5190 GetDirection() {
    Vector3_s00d3_5190 r;
    ((Vector3_s00d3_5190*(__thiscall*)(void*, Vector3_s00d3_5190*))VFUNC(this, 0x5c))(this, &r);
    return r;
  }
  void RequestMove(const MoveGoal& g) { ((void(__thiscall*)(void*, const MoveGoal&))VFUNC(this, 0xdc))(this, g); }
  bool IsIdle() { return ((bool(__thiscall*)(void*))VFUNC(this, 0xf8))(this); }
  const Vector3_s00d3_5190& GetVelocity();  // 0x00d20610
};
}
namespace SP {
struct cBehaviorTreeData_s00d3_5190 {
  char pad0[8];
  struct Sub { void Notify(uint64_t flags, float range, int x); } mSub;   // +0x08 (0x00bc97f0)
  char pad9[0x1c8 - 0x9];
  uint64_t mFlags;   // +0x1c8
};
}
namespace SP {
struct cCreatureAnimal_s00d3_5190 {
  uint32_t GetPoliticalID() { return ((uint32_t(__thiscall*)(void*))VFUNC(this, 0x4c))(this); }
  void SetCreatureTarget(cCombatant_s00d3_5190* target, bool b, int intention) {
    ((void(__thiscall*)(void*, cCombatant_s00d3_5190*, bool, int))VFUNC(this, 0x84))(this, target, b, intention);
  }
  int GetCurrentBrainLevel() { return ((int(__thiscall*)(void*))VFUNC(this, 0xd8))(this); }
  void SetCurrentBrainLevel(int l) { ((void(__thiscall*)(void*, int))VFUNC(this, 0xdc))(this, l); }
  void SetFlagE8(int v) { ((void(__thiscall*)(void*, int))VFUNC(this, 0xe8))(this, v); }

  void PlayAnimation(uint64_t flags, float range, int a, int b, int c, int d);   // 0x00c03190

  char pad0[0x88];
  uint32_t m88;                       // +0x88
  char pad8c[0xc0 - 0x8c];
  cLocomotiveObject_s00d3_5190 mLoco;            // +0xc0
  char padc1[0xf0 - 0xc1];
  uint32_t mf0;                       // +0xf0
  char padf4[0x110 - 0xf4];
  uint32_t mf110;                     // +0x110
  char pad114[0x137 - 0x114];
  bool mb137;                         // +0x137
  char pad138[0x5a8 - 0x138];
  cCombatant_s00d3_5190 mCombatant;              // +0x5a8
  char pad5a9[0xb20 - 0x5a9];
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
  NearbyIterator(void* container, char* tag);   // 0x00b41a40
  void Next();                                  // 0x00b3d850
};
}
namespace SP {
struct ObjectRefVector {   // eastl::vector<AutoRefCount<cSpatialObject>, sp_vector_allocator>
  cSpatialObject_s00d3_5190** mpBegin;
  cSpatialObject_s00d3_5190** mpEnd;
  cSpatialObject_s00d3_5190** mpCapacity;
  uint32_t mAllocator;
  ObjectRefVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~ObjectRefVector();   // 0x00ad92d0
};
}
namespace SP {
struct TargetSortCompare {   // 0x1c-byte functor, ctor 0x00d2f380
  uint32_t mData[7];
  TargetSortCompare(const Vector3_s00d3_5190& camPos, const Vector3_s00d3_5190& camDir, float range);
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
  void* GetArg(int i) { return ((void*(__thiscall*)(void*, int))VFUNC(this, 0x1c))(this, i); }
};
}
namespace SP {
struct IMessageData {
  IMessageArgs* GetArgs() { return ((IMessageArgs*(__thiscall*)(void*))VFUNC(this, 0x10))(this); }
};
}
namespace SP {
struct cGameDataRef { void* GetObject(); };   // 0x00bd6a60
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
class cRenderer_s00d3_5190 { public: cViewer_s00d3_5190* GetViewer() { return ((cViewer_s00d3_5190*(__thiscall*)(void*))VFUNC(this, 0x1c))(this); } };
}
namespace SP {
class cApp { public: cRenderer_s00d3_5190* GetRenderer() { return ((cRenderer_s00d3_5190*(__thiscall*)(void*))VFUNC(this, 0x50))(this); } };
}
namespace SP {
struct cSpatialQuery {
  void FindObjects(const Vector3_s00d3_5190& center, float radius, ObjectRefVector* out, int a, int b, int c) {
    ((void(__thiscall*)(void*, const Vector3_s00d3_5190&, float, ObjectRefVector*, int, int, int))VFUNC(this, 0x48))(
        this, center, radius, out, a, b, c);
  }
};
}
namespace SP {
class cGameNounManager_s00d3_5190 { public:
  cCreatureAnimal_s00d3_5190* CreateCreature(const Vector3_s00d3_5190& pos, void* species, int a, int b, int c, int d);  // 0x00b23940
};
}
namespace SP {
class cPlanetModel_s00d3_5190 { public: Vector3_s00d3_5190 MakeRandomWorldPosition(const Vector3_s00d3_5190& pos, float minR, float maxR); };   // 0x00b81780
}
namespace SP {
class cPosseSimulator { public: char pad[0x18]; int mState; void Disband(int v); };  // 0x00d52e40
}
namespace SP {
struct cSettingsFlags { char pad[0x6c]; uint32_t mFlags; };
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
  static cCreatureModeStrategy_s00d3_5190* Instance();                 // 0x00d38840
  static cCreatureModeStrategy_s00d3_5190* spInstance;                 // 0x0169e294
  static void NotifyEvent(float value);                     // 0x00d2e8a0
  char pad[0x68];
  cSubStrategy* mpSub;   // +0x68
};
}
namespace SP {
class cUIBanningContent { public:
  static void EndBanMode(int v);                  // 0x00dd1840
  static void ShowConfirmationDialog(void* obj);  // 0x00dd1aa0
};
}
namespace SP {
class cSPUISpace { public: static void KillSetiEffects(uint32_t id, int state); };   // 0x00435ed0
}
namespace SP {
cGameInputManager_s00d3_5190* GameInputManager_s00d3_5190();        // 0x00b3d250
}
namespace SP {
cGameNounManager_s00d3_5190* NounManager_s00d3_5190();              // 0x00b3d300
}
namespace SP {
cPlanetModel_s00d3_5190* PlanetModel_s00d3_5190();                  // 0x00b3d350
}
namespace SP {
cMessageServer* MessageServer();              // 0x0067dcc0
}
namespace SP {
cApp* App_s00d3_5190();                                  // 0x0067dd10
}
namespace SP {
}
namespace SP {
}
namespace SP {
cHintManager* HintManager();                  // 0x00b3d410
}
namespace SP {
cGameModeMgr* GameModeManager();              // 0x00b3d320
}
namespace SP {
cSpatialQuery* SpatialQuery();                // 0x00b3d240
}
namespace SP {
cTutorial* Tutorial();                        // 0x00b3d4c0
}
namespace SP {
cCinematic* CinematicManager();               // 0x00b3d3f0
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
Vector3_s00d3_5190 normalized_safe(const Vector3_s00d3_5190& v);    // 0x00449c20
}
namespace SP {
float Dot3(const Vector3_s00d3_5190& a, const Vector3_s00d3_5190& b);   // 0x00455cc0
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
extern "C" void FUN_00e09a50(int v) throw(...);                                // 0x00e09a50
}
namespace SP {
}
namespace SP {
void SetAvatarMoveTarget(cCreatureAnimal_s00d3_5190* avatar, const Vector3_s00d3_5190& target);   // 0x00d2ec50
}
namespace SP {
extern bool g_bAutoRunLocked;          // 0x0169e170
}
namespace SP {
extern bool g_bShowAvatarGoal;         // 0x0169e37e
}
namespace SP {
extern bool g_bFreeCamera;             // 0x0169e37c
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
extern const Vector3_s00d3_5190 g_KillDamageDir;  // 0x0169e17c
}
namespace SP {
extern const Vector3_s00d3_5190 g_SetiDamageDir;  // 0x0169e220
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

  void BeginBanMode();                         // 0x00d2eb70
  void BeginTribeToolMode();                   // 0x00d2ebc0
  void ToggleAutoRun();                        // 0x00d32330
  void UpdateAvatarGoal(bool a, bool b);       // 0x00d31a70
  void SetRolloverObject(void* obj);           // 0x00d32fd0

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
static __forceinline bool PickTarget(cCreatureAnimal_s00d3_5190* avatar);
}
namespace SP {
static __forceinline bool PickTarget(cCreatureAnimal_s00d3_5190* avatar)
{
  cCombatant_s00d3_5190* target = 0;
  cCreatureAnimal_s00d3_5190* targetAnimal = 0;
  cCreatureAnimal_s00d3_5190* nearest = 0;
  const Vector3_s00d3_5190& avatarPos = avatar->mLoco.GetPosition();

  if (SP::GetCurrentGameMode() == 0x1654c10) {
    // Creature game: pick the best enemy in the camera cone.
    float bestScore = kFloatMax;
    float bestForward = kFloatMax;
    cCombatant_s00d3_5190* bestBehind = 0;
    cCombatant_s00d3_5190* cur = ((cCombatant_s00d3_5190*)((SP::cSPCreatureBase*)avatar)->GetTargetObject());
    Vector3_s00d3_5190 camPos, camRight, camUp, camForward;
    ((SP::cViewer*)App_s00d3_5190()->GetRenderer()->GetViewer())->GetCameraLocationInfo((cSPVector3*)&camPos, (cSPVector3*)&camRight, (cSPVector3*)&camUp, (cSPVector3*)&camForward);
    float curForward;
    if (cur) {
      const Vector3_s00d3_5190& p = cur->ToSpatialObject()->GetPosition();
      Vector3_s00d3_5190 d;
      d.x = p.x - camPos.x;
      d.y = p.y - camPos.y;
      d.z = p.z - camPos.z;
      Vector3_s00d3_5190 n = normalized_safe(d);
      curForward = n.y * camForward.y + n.z * camForward.z + camForward.x * n.x;
    }

    ObjectRefVector objs;
    SpatialQuery()->FindObjects(camPos, g_TargetPickRange, &objs, 1, 0, 0);
    SortTargets(objs.mpBegin, objs.mpEnd, TargetSortCompare(camPos, camRight, g_TargetPickRange));

    int count = (int)(objs.mpEnd - objs.mpBegin);
    int found = 0;
    for (int i = 0; i < count; ++i) {
      if (found >= g_TargetPickMaxCount)
        break;
      cSpatialObject_s00d3_5190* obj = objs.mpBegin[i];
      if (!obj->GetModel())
        continue;
      if (obj->GetModel()->mf8c > 0.0f)
        continue;
      cCombatant_s00d3_5190* c = FUN_00cb45b0(obj);
      if (!FUN_00d30f60((CNoun*)c))
        continue;
      if (c == &avatar->mCombatant)
        continue;
      cGameData_s00d3_5190* data = c->ToGameData();
      uint32_t myPID = avatar->GetPoliticalID();
      if (data->GetPoliticalID() == myPID)
        continue;
      if (c->GetCombatState() == 2)
        continue;
      if (c->IsInvulnerable())
        continue;
      if (c == cur)
        continue;
      cCreatureAnimal_s00d3_5190* an = FUN_00ae33b0(c);
      if (an && ((an->mGeneralFlags >> 8) & 1))
        continue;
      ++found;

      const Vector3_s00d3_5190& p = obj->GetPosition();
      Vector3_s00d3_5190 d;
      d.x = p.x - camPos.x;
      d.y = p.y - camPos.y;
      d.z = p.z - camPos.z;
      Vector3_s00d3_5190 n = normalized_safe(d);
      if (cur && cur->ToSpatialObject()->GetModel() && cur->ToSpatialObject()->GetModel()->mf8c == 0.0f) {
        // Cycle: the next target further along the camera axis.
        float fwd = n.x * camForward.x + n.y * camForward.y + n.z * camForward.z;
        if (bestForward > fwd) {
          bestForward = fwd;
          bestBehind = c;
        }
        if (fwd > curForward && bestScore > fwd) {
          target = c;
          bestScore = fwd;
        }
      } else {
        float score = camRight.x * n.x + camRight.y * n.y + camRight.z * n.z;
        if (target == 0 || score > bestScore) {
          target = c;
          bestScore = score;
        }
      }
    }
    if (target == 0) {
      if (bestBehind)
        target = bestBehind;
      else if (cur)
        target = cur;
    }
    if (target)
      targetAnimal = FUN_00ae33b0(target);
  } else {
    // Other modes: nearest creature of another species.
    float bestDist = kFloatMax;
    char tag;
    for (NearbyIterator it(avatar->mNearbyCreatures, &tag); it.mpCur != it.mpEnd; it.Next()) {
      cCreatureAnimal_s00d3_5190* c = FUN_00ac8960(((void**)*it.mpCur)[2]);
      if (c && !c->mbDead && !((c->mGeneralFlags >> 8) & 1) && c->mpSpeciesProfile != avatar->mpSpeciesProfile) {
        const Vector3_s00d3_5190& p = c->mLoco.GetPosition();
        float dx = p.x - avatarPos.x, dy = p.y - avatarPos.y, dz = p.z - avatarPos.z;
        float d2 = dx * dx + dz * dz + dy * dy;
        if (nearest == 0 || bestDist > d2) {
          nearest = c;
          bestDist = d2;
        }
      }
    }
    if (!nearest)
      return false;
    target = &nearest->mCombatant;
    targetAnimal = nearest;
  }

  if (!target)
    return false;
  if (target == ((cCombatant_s00d3_5190*)((SP::cSPCreatureBase*)avatar)->GetTargetObject()))
    return false;
  if (targetAnimal)
    Tutorial()->Select(targetAnimal);
  avatar->SetCreatureTarget(target, true, 0);
  if (targetAnimal && SP::GetCurrentGameMode() != 0x1654c10)
    ((SP::cCreatureModeStrategy_s00d3_c970*)cCreatureModeStrategy_s00d3_5190::Instance())->SignalCreatureEvent(0x533535db);
  return true;
}
}
// ---- items of slice s00d35190 end

// ---- items of slice s00d366c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class CursorTable {
public:
    void* AddCursor(int nCursorId, const wchar_t* pCursorName, char cAlpha,
                    int nArg3, int nArg4);                          // 0x00802050
};
CursorTable* GetCursorTable();                                      // 0x0067cab0
class cMessageHandler {
public:
    uint32_t mUnk000[0x10];                                         // 0x00
};
namespace EA {
namespace Messaging {
    Server* GetServer();                                    // 0x00883860
}
}
extern SP::cDirectPropertyList* gAppProperties;                         // 0x015fd918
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
inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
}
namespace SP {
struct Quaternion_s00d3_2330 {
  float x, y, z, w;
  Quaternion_s00d3_2330() {}
  Quaternion_s00d3_2330(const Quaternion_s00d3_2330& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
}
namespace SP {
Vector3 Normalize(const Vector3& v);                           // 0x00436ce0
}
namespace SP {
Vector3 normalized_safe(const Vector3& v);                     // 0x00449c20
}
namespace SP {
Quaternion_s00d3_2330 AxisAngle(const Vector3& axis, float angle);        // 0x0059b060
}
namespace SP {
Quaternion_s00d3_2330 Normalize(const Quaternion_s00d3_2330& q);                     // 0x00799320
}
namespace SP {
Vector3 Rotate(const Vector3& v, const Quaternion_s00d3_2330& q);         // 0x0059aed0
}
namespace SP {
struct tNavigationGoal_s00d3_2330 : cLocomotionRequest {
  tNavigationGoal_s00d3_2330(const Vector3& target, const Vector3& dir, float minDist, float maxDist);   // 0x00ad2a50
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
  virtual const Vector3& GetPosition();              // 0x2c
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
  virtual Vector3 GetDirection();                     // 0x5c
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
  const Vector3& GetVelocity();                       // 0x00d20610
};
}
namespace SP {
class cSpatialObject_s00d3_2330 {
public:
  const Vector3* GetPosition();      // 0x00c423c0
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
  void PlayAnimation(uint64_t flags, float range, int a, int b, int c, int d);    // 0x00c03190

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
class cGameNounManager_s00d3_2330 { };   // 0x00b1fdb0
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
  static cCreatureModeStrategy_s00d3_2330* Instance();   // 0x00d38840
};
}
namespace SP {
cGameNounManager_s00d3_2330* NounManager_s00d3_2330();              // 0x00b3d300
}
namespace SP {
cGameInputManager_s00d3_2330* GameInputManager_s00d3_2330();        // 0x00b3d250
}
namespace SP {
cConfigManager_s00d3_2330* ConfigManager();              // 0x0067dd30
}
namespace SP {
extern "C" cRenderWindow* Renderer_0067dd50() throw(...);                // 0x0067dd50
}
namespace SP {
enum { kGameSpace = 0x01654c05, kScenarioMode = 0x01654c10 };   // game mode ids (relocated in the original)
}
namespace SP {
bool IsWindowFocused();                       // 0x00805180
}
namespace SP {
}
namespace SP {
void GetCameraMoveVectors(Vector3* forward, Vector3* right);   // 0x00d2ee70
}
namespace SP {
void SetAvatarMoveTarget(cCreatureAnimal_s00d3_2330* avatar, const Vector3& target);   // 0x00d2ec50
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
extern Vector3 g_KeyboardGoalDir;        // 0x0169e388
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
static float GetScenarioTurnSpeed(cCreatureAnimal_s00d3_2330* avatar)
{
  cLocomotiveObject_s00d3_2330* loco = &avatar->mLoco;
  const Vector3& v = loco->GetVelocity();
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
cApp_s00d3_2330* App_s00d3_2330();                                   // 0x0067dd10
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
  void UpdateAvatarGoal(bool a, bool b);                   // 0x00d31a70

  char pad0[0x54];
  bool mbEnabled;              // +0x54
  char pad55[0xa0 - 0x55];
  cSPTimer_s00d3_2330 mUpdateTimer;       // +0xa0
  bool mbUpdateAvatarGoals;    // +0xc0
  bool mbAllowWASDGoals;       // +0xc1
  char padc2[0xe0 - 0xc2];
  cAvatarMarker* mpMarker;     // +0xe0
  Vector3 mLastMarkerPos;      // +0xe4
};
}
// ---- items of slice s00d32330 end

// ---- items of slice s00d32fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cSPTimer_s00d3_2fd0 { public:
  bool IsRunning();   // 0x00feba90
  void Start();       // 0x00bc30f0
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
  void UpdateAvatarGoal(bool a, bool b);   // 0x00d31a70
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
struct SortCompare {
  float mFields[7];                  // +0x00 .. +0x18
  bool Less(const SortRef& a, const SortRef& b);   // 0x00d2f3c0
  SortCompare() {}
  SortCompare(const SortCompare& o) {
    mFields[0] = o.mFields[0]; mFields[1] = o.mFields[1]; mFields[2] = o.mFields[2];
    mFields[3] = o.mFields[3]; mFields[4] = o.mFields[4]; mFields[5] = o.mFields[5];
    mFields[6] = o.mFields[6];
  }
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
struct cSPVector3_s00d3_77f0 { float x, y, z; };
typedef void  (__thiscall *FnV0)(void*);
typedef void  (__thiscall *FnVI0)(void*, int);
static inline void** VTBL(void* p) { return *(void***)p; }
extern "C" void  __cdecl X_RemoveHandler(void*, u32, u32, u32, u32);         // 0x00571db0
extern cSPVector3_s00d3_77f0 g_vDefault_169e17c;      // 0x00169e17c   default (x,y,z) copied twice in the ctor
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
    void FUN_b1b830(void* value);          // 0x00b1b830
};
struct cGonzagoTimer {
    u32 mData[8];
    void Ctor();                           // 0x00b63890
    void Dtor();                           // 0x00b638b0
};
class cCreatureModeInputStrategy_s00d3_77f0 {
public:
    void CleanUpCreatureHitBoxes();        // 0x00d34230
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
    cSPVector3_s00d3_77f0 mVecC8;                     // +0xc8
    cSPVector3_s00d3_77f0 mVecD4;                     // +0xd4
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
    cScenarioEditModeInputStrategy* Construct();        // 0x00d37970
    void  Destroy();                                    // 0x00d37b60
};
// ---- items of slice s00d377f0 end

// ---- items of slice s00d30990 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s00d3_0990 virtual void PVCAT(pv_, __COUNTER__)();
#define PV2_s00d3_0990 PV_s00d3_0990 PV_s00d3_0990
#define PV4_s00d3_0990 PV2_s00d3_0990 PV2_s00d3_0990
namespace SP {
struct Variant_s00d3_0990 {
  enum {
    kTypeBool = 1,
    kTypeUint32 = 10,
    kTypeFloat = 13,
  };

  unsigned char mStorage[0x10];
  unsigned short mFlags;    // 0x010
  unsigned short mTypeId;   // 0x012

  float* GetFloat();            // 0x0041ea70
  bool* GetBool();              // 0x0041e920
  unsigned int* GetUInt();      // 0x0041ea00
};
}
namespace SP {
class cPropertyList_s00d3_0990 {
 public:
  virtual int AddRef();                                            // 0x00
  virtual int Release();                                           // 0x04
  PV4_s00d3_0990 PV2_s00d3_0990 PV_s00d3_0990                                                       // 0x08-0x20
  virtual bool GetProperty(unsigned int, Variant_s00d3_0990** out);           // 0x24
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
    Variant_s00d3_0990* pv;                                                               \
    if (props->GetProperty(id, &pv) && pv->mTypeId == Variant_s00d3_0990::kTypeFloat)     \
      dst = *pv->GetFloat();                                                   \
  }
}
namespace SP {
#define READ_UINT(id, dst)                                                     \
  if (!props) return;                                                          \
  {                                                                            \
    Variant_s00d3_0990* pv;                                                               \
    if (props->GetProperty(id, &pv) && pv->mTypeId == Variant_s00d3_0990::kTypeUint32)    \
      dst = *pv->GetUInt();                                                    \
  }
}
namespace SP {
#define READ_BOOL(id, dst)                                                     \
  if (!props) return;                                                          \
  {                                                                            \
    Variant_s00d3_0990* pv;                                                               \
    if (props->GetProperty(id, &pv) && pv->mTypeId == Variant_s00d3_0990::kTypeBool)      \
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
struct Vec3_s00d3_0fb0 {
    float x, y, z;
    Vec3_s00d3_0fb0() {}
    Vec3_s00d3_0fb0(const Vec3_s00d3_0fb0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Quat {
    float x, y, z, w;
};
struct Matrix3_s00d3_0fb0 {
    float m[9];
    Matrix3_s00d3_0fb0() {}
    Matrix3_s00d3_0fb0(const Matrix3_s00d3_0fb0& o);          // 0x0041cb40 (out-of-line copy ctor)
};
struct GoalTemps {
    Vec3_s00d3_0fb0 up;                            // +0x00
    union {
        float q[4];                     // +0x0c (Quat)
        float ortho[3];                 // +0x0c
        float projected[3];             // +0x0c
    };
};
Vec3_s00d3_0fb0 gZeroVector3_0169e214;   // 0x0169e214 (constant vector)
Matrix3_s00d3_0fb0 gIdentityMatrix3_0169e1f0; // 0x0169e1f0 (identity matrix)
void Matrix3FromQuaternion(Matrix3_s00d3_0fb0* out, const Quat* q);          // 0x0059c190
void Matrix3FromFacingAndUp(Matrix3_s00d3_0fb0* out, const Vec3_s00d3_0fb0* facing,
                            const Vec3_s00d3_0fb0* up);                      // 0x0069b440
void OrthogonalVector(Vec3_s00d3_0fb0* out, const Vec3_s00d3_0fb0* in);                 // 0x006985b0
struct cPlanetModel_s00d3_0fb0 {
    float GetWaterDepth(const Vec3_s00d3_0fb0&, bool) const;       // 0x00b7e430
    Vec3_s00d3_0fb0* ProjectToSurface(Vec3_s00d3_0fb0* out, const Vec3_s00d3_0fb0&) const; // 0x00b81630
};
cPlanetModel_s00d3_0fb0* PlanetModel_s00d3_0fb0();                            // 0x00b3d350
struct XformMsg_s00d3_0fb0 {
    u16     flags;      // +0x00
    i16     count;      // +0x02
    Vec3_s00d3_0fb0    pos;        // +0x04
    float   f10;        // +0x10
    Matrix3_s00d3_0fb0 mat;        // +0x14

    XformMsg_s00d3_0fb0()
        : flags(0), count(0), pos(gZeroVector3_0169e214),
          f10(1.0f), mat(gIdentityMatrix3_0169e1f0) {}

    void SetPos(const Vec3_s00d3_0fb0& p)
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
cEffectsManager* EffectsManager_s00d3_0fb0();                          // 0x0067ddd0
template <class T>
struct AutoRefCount {
    T* mpObject;
    AutoRefCount& operator=(T* p)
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
    AutoRefCount<cIVisualEffect> mpMovementGoalEffect;  // +0xe0
    Vec3_s00d3_0fb0 mAvatarGoal;                                   // +0xe4

    void SpawnMovementGoalEffect(const Vec3_s00d3_0fb0* goal);  // 0x00d30fb0 (cCreatureModeInputStrategy::SpawnMovementGoalEffect)
};
// ---- items of slice s00d30fb0 end

// @ 0x00b1b410
void cStateMachineHost::LoadStateMachine(const char* name)
{
  static ParserPtrVector sParserStack;
  gScriptOwner = mpInfo->mpOwner;
  sParserStack.push_back(gScriptParser);
  gScriptParser = CreateParser();
  ResourceKey key = {0, 0, 0};
  void* stream = 0;
  IResourceManager* mgr = GetManager();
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
  gScriptParser->SetCheats(CheatManager()->GetInner()->GetCheatTable());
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
    cGameInputManager* mgr = GameInputManager();
    if (mgr->IsKeyDown(5))
        return true;
    if (!IsMouseButtonDown(0x3ea))
        return false;
    return mgr->IsKeyDown(3);
}

// @ 0x00d2eaf0
bool cCreatureModeInputStrategy::IsStrafeRightDown()
{
    cGameInputManager* mgr = GameInputManager();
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
void ToggleBanningMode()
{
    switch (GameInputManager()->FUN_0034()) {
    case 2:
        EndBanMode(1);
        GameInputManager()->FUN_0038(0);
        break;
    default:
        ToggleBanningContent((void*)1);
        GameInputManager()->FUN_0038(2);
        break;
    }
}

// @ 0x00d2ebc0
void ToggleBuildMode()
{
    cGameInputManager* mgr = GameInputManager();
    if (mgr->FUN_0034() != 3) {
        FUN_00e099d0((void*)0);
        GameInputManager()->FUN_0038(3);
    } else {
        FUN_00e09a50((void*)0);
        GameInputManager()->FUN_0038(0);
    }
}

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

// @ 0x00d2f940
void SpawnAcknowledgementEffect(int a1, int a2, ObjHdr* obj)
{
    if (cCreatureModeStrategy_s00d2_f940::Instance()->mOwner.IsNull()) return;
    EffectPtr effect(cCreatureModeStrategy_s00d2_f940::Instance()->mOwner->mEffect.p);
    if (effect.p) effect.p->Stop(1);
    effect.reset();
    if (!obj || obj->IsDestroyed()) return;
    {
        cSPTransform_s00d2_f940 xform;
        bool orient = false;        // A: build the rotation from the position direction
        bool snapA = false;         // B: snap to planet surface (variant 1)
        bool snapB = false;         // C: snap to planet surface (variant 2)
        bool facing = false;        // D: rotation from planet facing
        uint32_t effectId = 0;
        Vec3 dir;
        switch (obj->GetTypeID()) {
        case 0x2a8fb3f: {
            ObjSpatial34* o = (ObjSpatial34*)FUN_00ac80d0_00ac80d0(obj, 0x2a8fb3f);
            effectId = 0x4ae30884;
            const BBox& bb = o->mSp34.GetBBox();
            const BBox* b = &bb;
            dir.x = (b->mMin.x + b->mMax.x) * 0.5f;
            dir.y = (b->mMax.y + b->mMin.y) * 0.5f;
            dir.z = (b->mMax.z + b->mMin.z) * 0.5f;
            xform.SetOffset(dir);
            facing = true;
            snapB = true;
            break;
        }
        case 0x2a034cd: {
            ObjFlags* o = (ObjFlags*)FUN_00ac80d0_00ac80d0(obj, 0x2a034cd);
            facing = true;
            orient = (o->mFlags & 0x1000) == 0x1000;
            snapA = true;
            effectId = 0x4ae30884;
            const BBox& bb = o->mSp34.GetBBox();
            const BBox* b = &bb;
            dir.x = (b->mMin.x + b->mMax.x) * 0.5f;
            dir.y = (b->mMax.y + b->mMin.y) * 0.5f;
            dir.z = (b->mMax.z + b->mMin.z) * 0.5f;
            xform.SetOffset(dir);
            break;
        }
        case 0x18eb45e: {
            ObjWithSp0* o = (ObjWithSp0*)FUN_00ac80d0_00ac80d0(obj, 0x18eb45e);
            if (!((a1 == 8 && a2 == 0) || (a1 == 0x40000 && a2 == 0))) return;
            effectId = 0x4ae30884;
            ((cSO*)&o->mSpC0)->LocalToWorldTransform((Transform*)&xform);
            break;
        }
        case 0x2c9cc91: {
            ObjWithState* o = (ObjWithState*)FUN_00ac80d0_00ac80d0(obj, 0x2c9cc91);
            orient = (o->mFlags & 0x1000) == 0x1000;
            const BBox& bb = o->mSp34.GetBBox();
            const BBox* b = &bb;
            dir.x = (b->mMax.x + b->mMin.x) * 0.5f;
            dir.y = (b->mMax.y + b->mMin.y) * 0.5f;
            dir.z = (b->mMax.z + b->mMin.z) * 0.5f;
            xform.SetOffset(dir);
            int st = o->mState;
            if (st == 0 || st == 1 || st == 3) {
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
            case 3:
                orient = (o->mFlags & 0x1000) == 0x1000;
                effectId = 0x4ae30884;
                break;
            case 2:
            case 6:
                effectId = 0x4ae30884;
                break;
            default:
                break;
            }
            facing = true;
            snapA = true;
            const BBox& bb = o->mSp34.GetBBox();
            const BBox* b = &bb;
            dir.x = (b->mMin.x + b->mMax.x) * 0.5f;
            dir.y = (b->mMax.y + b->mMin.y) * 0.5f;
            dir.z = (b->mMax.z + b->mMin.z) * 0.5f;
            xform.SetOffset(dir);
            if (effectId == 0) return;
            break;
        }
        case 0x52aa6122: {
            ObjSpatial34* o = (ObjSpatial34*)FUN_00ac80d0_00ac80d0(obj, 0x52aa6122);
            ((cSO*)&o->mSp34)->LocalToWorldTransform((Transform*)&xform);
            effectId = 0x4ae30884;
            break;
        }
        default:
            return;
        }

        cPlanetModel* pm = PlanetModel();
        Vec3 up;
        if (snapA) {
            ((::DirtyState*)&xform)->SetKey((*(DirtyStateKey const*)(pm->SnapA(&up, &xform.mOffset, 0))));
        } else if (snapB) {
            ((::DirtyState*)&xform)->SetKey((*(DirtyStateKey const*)(pm->SnapB(&up, &xform.mOffset, 0))));
        }
        Matrix3 rot;
        if (orient) {
            normalized_safe(&dir, &xform.mOffset);
            OrthogonalVector(&up, &dir);
            Matrix3FromFacingAndUp(&rot, &up, &dir);
            xform.mRotation = rot;
            xform.mFlags |= 2;
            xform.mModCount++;
        } else if (facing) {
            pm->Facing(&dir, &xform.mOffset);
            OrthogonalVector(&up, &dir);
            Matrix3FromFacingAndUp(&rot, &up, &dir);
            xform.mRotation = rot;
            xform.mFlags |= 2;
            xform.mModCount++;
        }
        XformMsg msg;
        msg.SetRot(xform.mRotation);
        msg.SetPos(xform.mOffset);
        msg.SetScale(1.0f);
        IEffectsManager* em = EffectsManager();
        effect.reset();
        if (em->CreateEffect(effectId, 0, &effect)) {
            effect.p->SetSourceTransform(&msg);
            effect.p->Start(0);
            cCreatureModeStrategy_s00d2_f940::Instance()->mOwner->mEffect = effect;
        }
    }
}

static int NotHandled(uint8_t* pHandled)
{
    *pHandled = 0;
    return 0;
}

// @ 0x00d2ffd0
int __cdecl ClassifyTarget(ObjHdr* obj, uint8_t* pHandled)
{
    *pHandled = 1;
    cSPCreatureBase* avatar = ((cSPCreatureBase*)((SP::cGameNounManager*)NounManager())->GetAvatar());
    bool inGameS;
    char flagS;
    int idxS;
    switch (obj->GetTypeID()) {
    case 0x18c88e4: {
        cObjB* ob = FUN_00bd8460(obj);
        if (SP::GetCurrentGameMode() == 0x1654c10 && FUN_00f0a690(obj)) return 0x12;
        if (ob->mF38 != 0xf) return NotHandled(pHandled);
        // falls through into the shared interaction lookup
    }
    case 0x70703b3:
    case 0x18c6de8:
        inGameS = SP::GetCurrentGameMode() == 0x1654c10;
        if (inGameS && FUN_00f0a690(obj)) return 0x12;
        flagS = 0;
        idxS = inGameS ? ((Simulator::cScenarioPlayMode_s00f1_9e70*)gInteraction->mpState)->FUN_00f1a320((Avatar_s00f1_9e70*)avatar, obj, &flagS) : ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
        if (idxS == -1) {
            cSPCreatureBase* cr = FUN_00ae6740(obj);
            if (cr->FUN_00bfc480()) return NotHandled(pHandled);
            if (((int)((SP::cSPCreatureBase*)avatar)->GetTargetObject()) != (int)cr) return 7;
            return (IsHUDHidden() != 0 ? 3 : 0) + 0xe;
        }
        if (IsHUDHidden() == 0 || flagS) {
            if (avatar->mpB4C->mState == 0x39f6486) return NotHandled(pHandled);
            if (inGameS && !((Simulator::cScenarioPlayMode_s00f1_9e70*)gInteraction->mpState)->FUN_00f1a440(idxS, obj)) return NotHandled(pHandled);
            return 0xc;
        }
        if (inGameS && !((Simulator::cScenarioPlayMode_s00f1_9e70*)gInteraction->mpState)->FUN_00f1a640(idxS)) return NotHandled(pHandled);
        return 0xd;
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
            if (sameTeam) return 0;
            if (!(((cSPCreatureBase_s00c0_bb10*)c)->SomeValue() > 0.0f)) return 0;
            if (SP::GetCurrentGameMode() == 0x1654c10) return 0;
            return 8;
        }
        char flag = 0;
        int idx = inGame ? ((Simulator::cScenarioPlayMode_s00f1_9e70*)gInteraction->mpState)->FUN_00f1a320((Avatar_s00f1_9e70*)avatar, obj, &flag) : ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
        if (idx != -1) {
            if (IsHUDHidden() == 0 || flag) {
                if (((SP::cSPCreatureBase*)c)->IsAdult() && avatar->mpB4C->mState != 0x39f6486) {
                    int h = ((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx));
                    if (c->FUN_00c13c60(h, 1, !inGame)) {
                        if (!inGame) return 0xc;
                        if (((Simulator::cScenarioPlayMode_s00f1_9e70*)gInteraction->mpState)->FUN_00f1a440(idx, obj)) return 0xc;
                    }
                }
            } else if (!inGame || ((Simulator::cScenarioPlayMode_s00f1_9e70*)gInteraction->mpState)->FUN_00f1a640(idx)) {
                int h = ((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx));
                if (!((c->mB58 >> 8 & 1) && FUN_00d2ede0(h))) return 0xd;
            }
        }
        uint32_t v = c->mB58;
        if (v >> 4 & 1) return 9;
        if (!isTarget) return 7;
        if (v >> 8 & 1) return 0xa;
        if (IsHUDHidden() == 0) {
            if (avatar->mpB4C->mState == 0x39f6486) return 0xb;
            if (((Goal*)SP::SpeciesRelationshipManager())->Resolve((void const*)(c->FUN_00c0bc00()), c, avatar) == 5 &&
                ((cAgentOrderManager*)c->mpB48)->FindSlot(2, 1, 0, 0) == -1)
                return 0xe;
            if (SP::GetCurrentGameMode() == 0x1654c10 && ((C_s00c0_bd70*)c)->Flag388()) return 0xe;
            if (((CCM_s00c0_ddb0*)c)->e6a0() == 0 && c->VSlotD4()) return 0x10;
            return 0xf;
        }
        if (ParseHelper((SP::cPropertyList*)(cCreatureModeStrategy_s00d2_f940::Instance()->mRefB4.get()), 0x39b674a2, 0) &&
            avatar->FUN_00c13c60((int)((char*)c + 0xc0), 0, 1))
            return 0x19;
        return sameTeam ? 0 : 0x11;
    }
    case 0x18ebadc:
        return 0x1b;
    case 0x2a034cd: {
        cObjClick2a034cd* o = (cObjClick2a034cd*)FUN_00ac80d0_00ac80d0(obj, 0x2a034cd);
        if (o->mpF4 && o->mpF4->mA4 && o->mpF4->mA4 != avatar->mB20 && IsHUDHidden() == 1 &&
            o->mState != 4 && o->mState != 5 && o->mState != 3) {
            if (((Goal*)SP::SpeciesRelationshipManager())->Resolve((void const*)(o->mpF4->mA4 + 0x504), 0, 0) != 6) return 0x15;
        }
        int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
        if (idx == -1) return NotHandled(pHandled);
        if (FUN_00d2ec30(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))) != 0) return NotHandled(pHandled);
        return 0x16;
    }
    case 0x2a8fb3f:
    case 0x3a2511e: {
        cEvtTarget* o = (cEvtTarget*)obj->Query(0x1186577);
        if (o->mF50 & 0x100) {
            return ((::Simulator_cCreatureBase*)avatar)->FindByCombatant((int)(o)) != -1 ? 0x18 : 0;
        }
        if (SP::GetCurrentGameMode() == 0x1654c10 && FUN_00f0a690(obj)) return 0x12;
        if (o->mF70 == 0) return NotHandled(pHandled);
        if (avatar->FUN_00c13c60((int)o, 0, SP::GetCurrentGameMode() != 0x1654c10)) {
            if (((Simulator_cCreatureBase*)avatar)->FindFirstEmpty() == -1) {
                int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
                if (idx != -1 && FUN_00d2ec30(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))) == 0) return 0x16;
            }
            return 0x19;
        }
        cObjC* t = FUN_00c0c3c0(o);
        if (t && t->mF110 == 2) return 0x1a;
        return NotHandled(pHandled);
    }
    case 0x2c9cc91: {
        cObjClick2c9cc91* o = (cObjClick2c9cc91*)FUN_00ac80d0_00ac80d0(obj, 0x2c9cc91);
        if (o->mA4 == 0) return NotHandled(pHandled);
        int st = o->mState;
        if (st == 4) return NotHandled(pHandled);
        if (st == 0) {
            int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
            if (idx != -1 && FUN_00d2ec30(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))) == 0) return 0x16;
        }
        return 0x17;
    }
    case 0x52aa6122: {
        cObjSp34* o = obj->GetTypeID() == 0x52aa6122 ? (cObjSp34*)obj : 0;
        if (((cSimulatorObject_s00c6_aa30*)o)->GetSpeciesProfile() != avatar->mB20) return NotHandled(pHandled);
        if (!o->mSp34.VSlot58()) {
            if (!((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)NounManager())->GetCurrentTerrainSphere())->HasFlag(0x514a219)) return 0x14;
        }
        int idx = ((Simulator_cCreatureBase*)avatar)->FindFirstValid();
        if (idx == -1) return NotHandled(pHandled);
        if (FUN_00d2ec30(((int)((::Simulator_cCreatureBase*)avatar)->GetAt(idx))) != 0) return NotHandled(pHandled);
        return 0x13;
    }
    default:
        break;
    }
    return NotHandled(pHandled);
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
        if (((CNoun*)((SP::cSPCreatureBase*)((SP::cGameNounManager*)GetNounManager())->GetAvatar())->GetTargetObject()) == pNoun)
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
void cCreatureModeInputStrategy_s00d3_0fb0::SpawnMovementGoalEffect(const Vec3_s00d3_0fb0* goal)
{
    mAvatarGoal = *goal;

    if (mpMovementGoalEffect) {
        mpMovementGoalEffect->Stop(1);
        mpMovementGoalEffect = 0;
    }

    if (EffectsManager_s00d3_0fb0()->CreateVisualEffect(0x384e54a4, 0,
                                             mpMovementGoalEffect.AsPPTypeParam())) {
        cPlanetModel_s00d3_0fb0* planet = PlanetModel_s00d3_0fb0();
        XformMsg_s00d3_0fb0 xform;
        xform.SetPos(*goal);

        if (planet->GetWaterDepth(*goal, true) > kWaterDepthThreshold) {
            GoalTemps tmp;
            Matrix3_s00d3_0fb0 m;
            Matrix3FromQuaternion(&m, ((::cPlanetModel_s00b7_ea80*)planet)->BuildSurfaceOrientation((Quat*)tmp.q, (Vec3 const*)&(*goal)));
            xform.mat = m;
            xform.flags |= 2;
            ++xform.count;
            xform.SetPos(*planet->ProjectToSurface((Vec3_s00d3_0fb0*)tmp.projected, *goal));
        } else {
            GoalTemps tmp;
            ((::cPlanetModel*)planet)->FUN_00b7e3b0((unsigned int)(&tmp.up), (unsigned int)(&(*goal)));
            OrthogonalVector((Vec3_s00d3_0fb0*)tmp.ortho, &tmp.up);
            Matrix3_s00d3_0fb0 m;
            Matrix3FromFacingAndUp(&m, (Vec3_s00d3_0fb0*)tmp.ortho, &tmp.up);
            xform.mat = m;
            xform.flags |= 2;
            ++xform.count;
        }

        mpMovementGoalEffect->SetSourceTransform(xform);
        mpMovementGoalEffect->Start(0);
    }
}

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
  cCreatureAnimal* avatar = ((cCreatureAnimal*)((SP::cGameNounManager*)NounManager_s00d3_1a70())->GetAvatar());
  Vector3 forward, right;
  GetCameraMoveVectors(&forward, &right);

  bool issued = false;
  if (avatar->mbDead || !mbUpdateAvatarGoals)
    return issued;

  Vector3 goal = g_NoGoal;
  bool applyMoveTarget = true;
  bool moveKeys = false;

  if (!mouseMode) {
    goal = avatar->mLoco.GetPosition();
    cGameInputManager_s00d3_1a70* input = GameInputManager_s00d3_1a70();
    if (IsStrafeLeftDown() || IsStrafeRightDown() ||
        (input->IsKeyDown(2) && !input->IsKeyDown(1)))
      moveKeys = true;
    else
      moveKeys = false;
    if (IsStrafeLeftDown()) {
      goal.x = goal.x - right.x * g_StepLength;
      goal.y = goal.y - right.y * g_StepLength;
      goal.z = goal.z - right.z * g_StepLength;
    }
    if (IsStrafeRightDown()) {
      goal.x = right.x * g_StepLength + goal.x;
      goal.y = right.y * g_StepLength + goal.y;
      goal.z = right.z * g_StepLength + goal.z;
    }
    if (GameInputManager_s00d3_1a70()->IsKeyDown(2)) {
      goal.x = goal.x - forward.x * g_StepLength;
      goal.y = goal.y - forward.y * g_StepLength;
      goal.z = goal.z - forward.z * g_StepLength;
    }
    if (GameInputManager_s00d3_1a70()->IsKeyDown(1) || g_bAutoRun) {
      goal.x = forward.x * g_StepLength + goal.x;
      goal.y = forward.y * g_StepLength + goal.y;
      goal.z = forward.z * g_StepLength + goal.z;
    }
  } else {
    Vector3 tmp;
    goal = *PosSource()->GetPickPosition(&tmp, 1);

    cPickedThing* picked = PosSource()->GetPicked();
    if (picked) {
      cPickedThing* obj = (cPickedThing*)picked->Cast(0x17f243b);
      if (obj && ((uint32_t(__thiscall*)(void*))VFUNC(obj, 0x20))(obj) == 0x52aa6122) {
        cRayComponent* comp = (cRayComponent*)interface_cast_IID(obj, 0x52aa6122);
        cRayCaster* caster = comp->sub.GetCaster();
        void* ignore = comp->sub.GetIgnore();
        if (caster && ignore) {
          float t = 0.0f;
          Vector3 origin, end;
          ((SP::cViewer*)App()->GetRender()->GetViewer())->GetWorldLineFromCursor((cSPVector3*)&origin, (cSPVector3*)&end);
          Vector3 delta(end.x - origin.x, end.y - origin.y, end.z - origin.z);
          float len = sqrtf((delta.z * delta.z + delta.y * delta.y) + delta.x * delta.x);
          if (len > g_MaxRayLength) {
            float f = g_MaxRayLength / len;
            end.x = delta.x * f + origin.x;
            end.y = delta.y * f + origin.y;
            end.z = delta.z * f + origin.z;
          }
          cRayQuery q;
          q.a = q.b = q.c = q.d = q.e = 0;
          q.mode = 3;
          q.flag = 1;
          if (caster->Cast(&origin, &end, ignore, &t, &q)) {
            goal.x = (end.x - origin.x) * t + origin.x;
            goal.y = (end.y - origin.y) * t + origin.y;
            goal.z = (end.z - origin.z) * t + origin.z;
            applyMoveTarget = false;
          }
        }
      }
    }
    const Vector3& apos = avatar->mLoco.GetPosition();
    float dx = goal.x - apos.x, dy = goal.y - apos.y, dz = goal.z - apos.z;
    float dist = sqrtf((dz * dz + dy * dy) + dx * dx);
    float r = avatar->mLoco.GetRadius();
    if (dist < r * g_HalfFactor)
      return false;
  }

  if (goal.x != g_NoGoal.x || goal.y != g_NoGoal.y || goal.z != g_NoGoal.z) {
    Vector3 pos = avatar->mLoco.GetPosition();
    Vector3 delta(goal.x - pos.x, goal.y - pos.y, goal.z - pos.z);
    Vector3 dir = delta;
    float len = sqrtf(delta.x * delta.x + (delta.y * delta.y + delta.z * delta.z));
    if (len > g_StopMaxDistance) {
      float f = g_StopMaxDistance / len;
      goal.x = delta.x * f + pos.x;
      goal.y = delta.y * f + pos.y;
      goal.z = delta.z * f + pos.z;
      pos = goal;
    } else {
      float speed = avatar->mLoco.GetRadius();
      const float* m = &g_StopRadiusCap;
      if (!(speed > g_StopRadiusCap))
        m = &speed;
      if (len < *m) {
        cLocomotionRequest req;
        avatar->mLoco.RequestMove(req);
        if ((avatar->mpBehavior->mFlags & 0x10801) == 0) {
          avatar->PlayAnimation(0x100000, kFloatMax, 0, 0, 0, 0);
          SpawnAcknowledgementEffect(0x100000, 0, 0);
        }
        return true;
      }
      if (((SP::cSPTimer*)&mMouseDownTimer)->GetElapsedTime() > (uint64_t)g_ClickMoveTimeMs) {
        float speed2 = avatar->mLoco.GetRadius();
        const float* m2 = &len;
        if (!(len > speed2))
          m2 = &speed2;
        Vector3 n;
        Vector3* nd = normalized_safe(&n, &dir);
        goal.x = nd->x * *m2 + pos.x;
        goal.y = nd->y * *m2 + pos.y;
        goal.z = nd->z * *m2 + pos.z;
      }
    }
    if (applyMoveTarget)
      SetAvatarMoveTarget(avatar, &goal);

    bool newAutoRun = g_bAutoRun && !mouseMode;
    if (!mouseMode && moveKeys) {
      Vector3 face = forward;
      ((cSPCreatureBase_s00c1_bad0*)avatar)->FUN_00c1c080(2, (Vec3f*)&goal, (Vec3f*)&face, g_MoveGoalMinDist, g_MoveGoalMaxDist);
    } else {
      Vector3 face;
      normalized_safe(&face, &dir);
      ((::cSPCreatureBase_s00c1_bad0*)avatar)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(&goal), (Vec3f*)(&face), g_MoveGoalMinDist, g_MoveGoalMaxDist);
    }
    if ((avatar->mpBehavior->mFlags & 0x10801) == 0) {
      avatar->PlayAnimation(0x100000, kFloatMax, 1, 0, 0, 0);
      SpawnAcknowledgementEffect(0x100000, 0, 0);
    }
    g_bAutoRun = newAutoRun;
    issued = true;
  }
  if (mouseMode && issued && spawnEffect)
    ((cCreatureModeInputStrategy_s00d3_0fb0*)this)->SpawnMovementGoalEffect((Vec3_s00d3_0fb0 const*)&goal);
  return issued;
}
}  // namespace SP

// @ 0x00d32330
namespace SP {
void cCreatureModeInputStrategy_s00d3_2330::UpdateAvatarGoalKeyboard()
{
  cCreatureAnimal_s00d3_2330* avatar = ((cCreatureAnimal_s00d3_2330*)((SP::cGameNounManager*)NounManager_s00d3_2330())->GetAvatar());
  cCreatureModeStrategy_s00d3_2330::Instance();
  cGameInputManager_s00d3_2330* input = GameInputManager_s00d3_2330();
  if (!avatar || avatar->mbDead || !mbUpdateAvatarGoals)
    return;

  // Turning when the mouse touches the left or right screen edge.
  const cWindowInfo* window = Renderer_0067dd50()->GetInfo();
  int mouseX = window->mMouseX;
  int halfWidth = window->mWidth / 2;
  float edge = (float)(mouseX > halfWidth ? window->mWidth - mouseX : mouseX) * 0.5f;
  bool active = g_bMouseCaptured || window->mbActive;
  bool edgeTurn;
  if (ConfigManager()->GetProperty(0x636ec26) && active && edge <= 1.0f && edge >= 0.0f &&
      !input->IsKeyDown(0x16) && !input->IsKeyDown(0x20))
    edgeTurn = true;
  else
    edgeTurn = false;

  Vector3 forward, right;
  GetCameraMoveVectors(&forward, &right);

  if (IsWindowFocused() && mbAllowWASDGoals &&
      (input->IsKeyDown(1) || input->IsKeyDown(2) || input->IsKeyDown(3) || input->IsKeyDown(4) ||
       input->IsKeyDown(5) || input->IsKeyDown(6) || edgeTurn || g_bAutoRun)) {
    avatar->mbB5C = false;
    if (((cCreatureAnimal_s00d3_2330*)((Simulator_cCreatureBase*)avatar)->GetTargetAsCreature()))
      ((cCreatureAnimal_s00d3_2330*)((Simulator_cCreatureBase*)avatar)->GetTargetAsCreature());
    g_bKeyboardTurning = false;
    g_bKeyboardMoving = false;

    Vector3 move(0.0f, 0.0f, 0.0f);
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
      move += forward;
      g_bKeyboardMoving = true;
    }
    if (g_bKeyboardMoving && move.x * move.x + move.y * move.y + move.z * move.z > 1e-6) {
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

    if (!IsMouseButtonDown(0x3ea) && GameInputManager_s00d3_2330()->IsKeyDown(3)) {
      angle = turnSpeed * kDegToRad;
      g_bKeyboardTurning = true;
    }
    if (!IsMouseButtonDown(0x3ea) && GameInputManager_s00d3_2330()->IsKeyDown(4)) {
      angle -= turnSpeed * kDegToRad;
      g_bKeyboardTurning = true;
    }
    if (edgeTurn) {
      float turn = turnSpeed * (mouseX > halfWidth ? -1.0f : 1.0f);
      if (turn != 0.0f) {
        angle += turn * kDegToRad;
        g_bKeyboardTurning = true;
      }
    }

    bool strafing = IsStrafeLeftDown() || IsStrafeRightDown();
    if (g_bKeyboardTurning && !strafing) {
      Vector3 up = Normalize(avatar->mLoco.GetPosition());
      g_KeyboardGoalDir = Normalize(g_KeyboardGoalDir - up * Dot(up, g_KeyboardGoalDir));
      Quaternion_s00d3_2330 q = Normalize(AxisAngle(up, angle));
      g_KeyboardGoalDir.Set(Rotate(g_KeyboardGoalDir, q));
    } else {
      Vector3 up = Normalize(avatar->mLoco.GetPosition());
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
      Vector3 target = loco->GetPosition();
      target += g_StopLookAhead * normalized_safe(loco->GetVelocity());
      SetAvatarMoveTarget(avatar, target);

      const Vector3& pos = loco->GetPosition();
      Vector3 delta = target - pos;
      float dist = sqrtf(Dot(delta, delta));
      if (dist > g_StopMaxDistance) {
        target = delta * (g_StopMaxDistance / dist) + pos;
        SetAvatarMoveTarget(avatar, target);
      }

      tNavigationGoal_s00d3_2330 goal(target, loco->GetDirection(), g_MoveGoalMinDist, g_MoveGoalMaxDist);
      bool autoRun = g_bAutoRun;
      loco->RequestMove(goal);
      if ((avatar->mpBehavior->mFlags & 0x10801) == 0) {
        avatar->PlayAnimation(0x100000, kFloatMax, 1, 0, 0, 0);
        SpawnAcknowledgementEffect(0x100000, 0, 0);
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
    cCreatureAnimal_s00d3_2330* avatar = ((cCreatureAnimal_s00d3_2330*)((SP::cGameNounManager*)NounManager_s00d3_2330())->GetAvatar());
    if (avatar != 0 && !pInput->IsKeyDown(0x16))
      g_bLookModeActive = false;

    void* pDevice = GameInputManager_s00d3_2330()->GetInputDevice();
    cScenario* pScenario = App_s00d3_2330()->GetGameModeHost()->GetActiveScenario();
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
        const Vector3* pPos = pSpatial->GetPosition();
        float dx = pPos->x - mLastMarkerPos.x;
        float dz = pPos->z - mLastMarkerPos.z;
        float dy = pPos->y - mLastMarkerPos.y;
        bLeft = dx * dx + dz * dz + dy * dy > 1.0f;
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

// @ 0x00d32fb0
namespace SP {
void cCreatureModeInputStrategy_s00d3_2330::Update(uint32_t dtBits)
{
  cGameInputManager_s00d3_2330* pInput = GameInputManager_s00d3_2330();
  if (pInput != 0)
    UpdateInput(pInput, dtBits);
}
}  // namespace SP

namespace SP {
void __cdecl MakeHeap(SortRef* first, SortRef* last, SortCompare comp); // 0x00d33930, the old view for the callers
}  // namespace SP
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

// @ 0x00d339d0
namespace SP {
void __cdecl SortHeap(SortRef* first, SortRef* last, SortCompare comp)
{
  while (last - first > 1) {
    --last;
    void* value = last->mpObject;
    AddRefRaw(value);
    AssignSortRef(*last, first->mpObject);
    AssignSortRef(*first, value);
    ReleaseRaw(value);
    AdjustHeap(first, 0, (int)(last - first), first->mpObject, comp);
  }
}
}  // namespace SP

// @ 0x00d33a60
namespace SP {
void __cdecl PartialSort(SortRef* first, SortRef* middle, SortRef* last, SortCompare comp)
{
  MakeHeap(first, middle, comp);
  for (SortRef* i = middle; i < last; ++i) {
    if (comp.Less(*i, *first)) {
      void* value = i->mpObject;
      AddRefRaw(value);
      AssignSortRef(*i, first->mpObject);
      AssignSortRef(*first, value);
      ReleaseRaw(value);
      AdjustHeap(first, 0, (int)(middle - first), first->mpObject, comp);
    }
  }
  SortHeap(first, middle, comp);
}
}  // namespace SP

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

// @ 0x00d34f90
void cCreatureModeInputStrategy_s00d3_4f90::FUN_00d34f90(int arg)
{
    IGameInputManager* pInput = (IGameInputManager*)GameInputManager();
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

// @ 0x00d35030
void cCreatureModeInputStrategy_s00d3_4f90::InitSubstate()
{
    MWModelVector& hitBoxes = mCreatureHitBoxes;

    if (hitBoxes.mpEnd - hitBoxes.mpBegin)
        CleanUpCreatureHitBoxes();

    void* mm = ModelManager();
    void* pWorld = ((VFn_pi)VSLOT(mm, 0x1c))(mm, 0xeb9968);
    if (pWorld)
        ((VFn_v)VSLOT(pWorld, 0))(pWorld);

    hitBoxes.resize(5);

    size_t count = hitBoxes.mpEnd - hitBoxes.mpBegin;
    for (size_t i = 0; i < count; i++) {
        if (hitBoxes.mpBegin[i].get() == 0) {
            hitBoxes.mpBegin[i] =
                (cMWModel*)((VFn_piii)VSLOT(pWorld, 0xc))(pWorld, 0x2e81370,
                                                          g_modelCreateArg, 0x10);
            cMWModel* model = hitBoxes.mpBegin[i].get();
            model->mTransform.mRotation = sIdentityMatrix3;
            model->mTransform.mScale = 1.0f;
            model->mTransform.mOffset = sZeroVector;
            model->mTransform.mFlags = 0;
            model->mTransform.mnChanges = 0;
            model->mFlags &= ~1;
            ((VFn_vpi)VSLOT(model->mpWorld, 0x16c))(model->mpWorld, model, 0);
        }
    }

    if (pWorld)
        ((VFn_v)VSLOT(pWorld, 4))(pWorld);
}

// @ 0x00d35190
namespace SP {
bool cCreatureModeInputStrategy_s00d3_5190::HandleMessage(uint32_t messageID, IMessageData* pMessage)
{
  if (messageID == 0x477f66c) {
    ((Sim*)SP::TribeRelationshipManager())->goStop();
    ((cCreatureDisplayStrategy*)cCreatureModeStrategy_s00d3_5190::Instance()->mpSub)->SetUIVisible(0);
    HintManager()->ShowHint(1, 0x1654c02, 1);
    if (mbHoldingObject) {
      mbReleaseHeld = true;
      return true;
    }
    ((PaintSystemHost*)GameModeManager())->SetPlayMode(0x1654c02);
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
  if (GameInputManager_s00d3_5190()->GetMode() == 2) {
    if (messageID == 0x452e0ca) {
      cUIBanningContent::EndBanMode(1);
      GameInputManager_s00d3_5190()->SetMode(0);
    } else if (messageID == 0xb332763d) {
      cGameDataRef* ref = (cGameDataRef*)pMessage->GetArgs()->GetArg(0);
      if (ref) {
        void* obj = ref->GetObject();
        if (obj)
          cUIBanningContent::ShowConfirmationDialog(obj);
      }
    } else if (messageID == 0xf3327645) {
      BeginBanMode();
    }
    return true;
  }

  // Tribe-tool mode.
  if (messageID == 0x620222b) {
    BeginTribeToolMode();
    return true;
  }
  if (GameInputManager_s00d3_5190()->GetMode() == 3) {
    if (messageID == 0x620271c) {
      FUN_00e09a50(0);
      GameInputManager_s00d3_5190()->SetMode(0);
    } else if (messageID == 0x62663dc) {
      cGameDataRef* ref = (cGameDataRef*)pMessage->GetArgs()->GetArg(0);
      if (ref) {
        void* obj = ref->GetObject();
        if (obj)
          FUN_00e09bf0((cGameObject*)obj);
      }
    } else if (messageID == 0x62663dd) {
      BeginTribeToolMode();
    }
    return true;
  }

  cCreatureAnimal_s00d3_5190* avatar = ((cCreatureAnimal_s00d3_5190*)((SP::cGameNounManager*)NounManager_s00d3_5190())->GetAvatar());
  if (avatar->mbDead)
    return true;

  // Message arguments: picked object and an optional integer.
  cGameDataRef* picked;
  const Variant* pValue = 0;
  IMessageArgs* args;
  if (pMessage != 0 && (args = pMessage->GetArgs()) != 0) {
    picked = (cGameDataRef*)args->GetArg(0);
    pValue = (const Variant*)args->GetArg(1);
    args->GetArg(2);
  } else {
    picked = 0;
  }
  uint32_t value = *((const uint32_t*)((Property_s0057_27b0*)(pValue ? pValue : &Variant(0)))->GetUInt32Value());

  if ((DramaManagerInstance()->mFlags >> 4) & 1) {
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
    int maxLevel = 4;
    int level = avatar->GetCurrentBrainLevel() + 1;
    avatar->SetCurrentBrainLevel(maxLevel < level ? maxLevel : level);
    cPosseSimulator* posse = (cPosseSimulator*)PosseSim_Instance();
    if (posse)
      posse->mState = 3;
    return true;
  }

  case 0x1c38e3b:     // rollover
    SetRolloverObject(picked ? picked->GetObject() : 0);
    return true;

  case 0x1c41da1:     // cancel / deselect
    if (((cCombatant_s00d3_5190*)((SP::cSPCreatureBase*)avatar)->GetTargetObject()) != 0) {
      avatar->SetCreatureTarget(0, false, 0);
    } else if (GameInputManager_s00d3_5190()->GetMode() == 0) {
      MessageServer()->Post(0x64eb18e, 0, 0);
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
    ((cCreatureModeStrategy_s00d3_b920*)cCreatureModeStrategy_s00d3_5190::Instance())->FUN_00d3c6a0(1);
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
    SpawnAcknowledgementEffect(0, 0x40000, 0);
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
    combatant->TakeDamage(combatant->GetMaxHitPoints() * 0.25f, (uint32_t)-1, 2, g_SetiDamageDir, 0);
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
    Tutorial()->Select(c);
    avatar->SetCreatureTarget(&c->mCombatant, false, 0);
    avatar->mpBehavior->mSub.Notify(0x100000, kFloatMax, 0);
    return true;
  }

  case 0x51893a3:     // pick a target
    if (PickTarget(avatar))
      avatar->mpBehavior->mSub.Notify(0x100000, kFloatMax, 0);
    return true;

  case 0x13cdf6fa:
    SetCreatureDisplayMode(IsHUDHidden() == 0, 1);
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
    g_bFreeCamera = !g_bFreeCamera;
    if (g_bFreeCamera)
      ToggleAutoRun();
    return true;

  case 0x716b83ff: {  // kill cheat: everything of another kind within 10 m
    char tag;
    for (NearbyIterator it(avatar->mNearbyCreatures, &tag); it.mpCur != it.mpEnd; it.Next()) {
      cCreatureAnimal_s00d3_5190* c = FUN_00ac8960(((void**)*it.mpCur)[2]);
      if (c && !c->mbDead && !((c->mGeneralFlags >> 8) & 1)) {
        const Vector3_s00d3_5190& a = avatar->mLoco.GetPosition();
        const Vector3_s00d3_5190& b = c->mLoco.GetPosition();
        float dx = b.x - a.x, dy = b.y - a.y, dz = b.z - a.z;
        if (100.0f > dz * dz + dy * dy + dx * dx) {
          c->mCombatant.TakeDamage(1000.0f, 0, 2, g_KillDamageDir, 0);
          if (c->mCombatant.GetCombatState() == 2) {
            struct { cCreatureAnimal_s00d3_5190* killer; cCreatureAnimal_s00d3_5190* victim; int x; } msg = { avatar, c, 0 };
            ((cCreatureModeStrategy_s00d3_9360*)cCreatureModeStrategy_s00d3_5190::spInstance)->OnCreatureEvent(0xd335362c, (cKillInfo*)&msg);
          }
        }
      }
    }
    return true;
  }

  case 0x940666d2:
    ((cPanel*)CinematicManager())->FUN_00e190c0(0);
    return true;

  case 0x915a6a39: {  // tag every creature within 10 m
    char tag;
    for (NearbyIterator it(avatar->mNearbyCreatures, &tag); it.mpCur != it.mpEnd; it.Next()) {
      cCreatureAnimal_s00d3_5190* c = FUN_00ac8960(((void**)*it.mpCur)[2]);
      if (c && !c->mbDead && !((c->mGeneralFlags >> 8) & 1)) {
        const Vector3_s00d3_5190& a = avatar->mLoco.GetPosition();
        const Vector3_s00d3_5190& b = c->mLoco.GetPosition();
        float dx = b.x - a.x, dy = b.y - a.y, dz = b.z - a.z;
        if (100.0f > dz * dz + dy * dy + dx * dx) {
          c->mGeneralFlags |= 0x80;
          Tutorial()->Tag(3, c->mb28, c);
        }
      }
    }
    GetCreatureMissionManager()->Launch(0);
    return true;
  }

  case 0xb0ee272f: {  // spawn a creature of the avatar's species nearby
    NounManager_s00d3_5190();
    Vector3_s00d3_5190 pos = PlanetModel_s00d3_5190()->MakeRandomWorldPosition(avatar->mLoco.GetPosition(), 3.0f, 6.0f);
    cCreatureAnimal_s00d3_5190* c = NounManager_s00d3_5190()->CreateCreature(pos, avatar->mpSpeciesProfile, 1, 0, 0, 0);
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
      const Vector3_s00d3_5190& pos = loco->GetPosition();
      Vector3_s00d3_5190 dir = loco->GetDirection();
      float dist = ((cAvatar_s00c0_c120*)avatar)->IsDisplayMode() ? 4.5f : 2.0f;
      Vector3_s00d3_5190 target;
      target.x = dir.x * dist + pos.x;
      target.y = pos.y + dir.y * dist;
      target.z = pos.z + dir.z * dist;
      SetAvatarMoveTarget(avatar, target);

      float cosA = Dot3(loco->GetDirection(), loco->GetVelocity());
      cosA = Clamp(cosA, -1.0f, 1.0f);
      float turn = Clamp(acosf(cosA) * 1.4285715f, 0.0f, 1.0f);
      float d = turn * 1.1f + 0.4f;
      loco->RequestMove(MoveGoal(target, d + g_MoveGoalMinDist, d + g_MoveGoalMaxDist));
      if (!avatar->mb137 && !(avatar->mf110 & 0x1000))
        loco->RequestMove(MoveGoal());
      if ((avatar->mpBehavior->mFlags & 0x10801) == 0) {
        avatar->PlayAnimation(0x100000, kFloatMax, 0, 0, 0, 0);
        SpawnAcknowledgementEffect(0x100000, 0, 0);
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
  }
  return true;
}
}  // namespace SP

// @ 0x00d366c0
void cCreatureModeInputStrategy_s00d3_66c0::InitCursors()
{
    CursorTable* pCursors = GetCursorTable();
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

    SP::cDirectPropertyList* pProperties = gAppProperties;
    const EA::Variant* pProperty;
    if (pProperties != 0 && pProperties->GetProperty(0x064a44a8, &pProperty) &&
        pProperty->mTypeId == 1) {
        mbUseKeyArray = *pProperty->GetBool();
    }
    mbUnk105 = false;
}

// @ 0x00d377f0
void cScenarioEditModeInputStrategy::CleanUp()
{
    CleanUpCreatureHitBoxes();

    // release the objects stored in the +0x6c layout tree
    for (void* node = mTree6c.mEnd; node != (void*)&mTree6c.mSelf;
         node = RBTreeIncrement((RBNode*)node))
    {
        void** slot = (void**)((char*)node + 0x14);
        void* obj = *slot;
        if (obj != 0)
            ((FnVI0)VTBL(obj)[0])(obj, 1);
    }

    // free the +0x6c tree nodes themselves
    for (void** p = (void**)mTree6c.mCount; p != 0; )
    {
        void** next = (void**)p[1];
        ((WorldMapStorage*)&mTree6c)->DoNukeSubtree((eastl::rbtree_node_base*)p[0]);
        operator delete[](p);
        p = next;
    }
    mTree6c.mSelf  = &mTree6c.mSelf;
    mTree6c.mEnd   = &mTree6c.mSelf;
    mTree6c.mCount = 0;
    mTree6c.mFlag  = 0;
    mTree6c.mField14 = 0;

    // unhook the EA::Messaging handler
    if (mpHandler88 != 0)
    {
        void* h = mpHandler88;
        mpHandler88 = 0;
        X_RemoveHandler(h, mHandler8c, mHandler90, mHandler94, mHandler98);
    }

    mTree4.FUN_b1b830(mTree4.mCount);
    mTree4.mSelf  = &mTree4.mSelf;
    mTree4.mEnd   = &mTree4.mSelf;
    mTree4.mCount = 0;
    mTree4.mFlag  = 0;
    mTree4.mField14 = 0;

    ((cDescTree*)&mTree20)->Free((cDescNode*)mTree20.mCount);
    mTree20.mSelf  = &mTree20.mSelf;
    mTree20.mEnd   = &mTree20.mSelf;
    mTree20.mCount = 0;
    mTree20.mFlag  = 0;
    mTree20.mField14 = 0;

    if (mpObjC4 != 0)
    {
        void* o = mpObjC4;
        mpObjC4 = 0;
        ((FnV0)VTBL(o)[0xc0 / 4])(o);
    }
    if (mpObjE0 != 0)
    {
        ((FnVI0)VTBL(mpObjE0)[0xc / 4])(mpObjE0, 1);
        if (mpObjE0 != 0)
        {
            void* o = mpObjE0;
            mpObjE0 = 0;
            ((FnV0)VTBL(o)[1])(o);
        }
    }
    if (mpObjF0 != 0)
    {
        ((FnVI0)VTBL(mpObjF0)[0xc / 4])(mpObjF0, 1);
        if (mpObjF0 != 0)
        {
            void* o = mpObjF0;
            mpObjF0 = 0;
            ((FnV0)VTBL(o)[1])(o);
        }
    }
    if (mpObjF4 != 0)
    {
        void* o = mpObjF4;
        mpObjF4 = 0;
        ((FnV0)VTBL(o)[1])(o);
    }
}

// @ 0x00d37970
cScenarioEditModeInputStrategy* cScenarioEditModeInputStrategy::Construct()
{
    mpVtbl = (void*)0x14771e0;

    mTree4.mEnd = 0; mTree4.mCount = 0; mTree4.mField14 = 0;
    mTree4.mSelf = &mTree4.mSelf;
    mTree4.mEnd = &mTree4.mSelf;
    mTree4.mCount = 0;
    mTree4.mFlag = 0;
    mTree4.mField14 = 0;

    mTree20.mCount = 0; mTree20.mEnd = 0; mTree20.mField14 = 0;
    mTree20.mSelf = &mTree20.mSelf;
    mTree20.mEnd = &mTree20.mSelf;
    mTree20.mCount = 0;
    mTree20.mFlag = 0;
    mTree20.mField14 = 0;

    ((void(__thiscall*)(void*))0x008014a0)((char*)this + 0x3c);

    mpSubVtbl44 = (void*)0x14426a0;
    mpSubVtbl48 = (void*)0x13eb384;
    mpSubVtbl4c = (void*)0x13ec458;
    mField50 = 0;

    mpVtbl = (void*)0x147a8b4;
    mpSubVtbl3c = (void*)0x147a89c;
    mpSubVtbl44 = (void*)0x147a880;
    mpSubVtbl48 = (void*)0x147a870;
    mpSubVtbl4c = (void*)0x147a860;

    mFlag54 = 1;
    mCreatureHitBoxes.mpBegin = 0;
    mCreatureHitBoxes.mpEnd = 0;
    mCreatureHitBoxes.mpCapacity = 0;

    mTree6c.mEnd = 0; mTree6c.mCount = 0; mTree6c.mField14 = 0;
    mTree6c.mSelf = &mTree6c.mSelf;
    mTree6c.mEnd = &mTree6c.mSelf;
    mTree6c.mCount = 0;
    mTree6c.mFlag = 0;
    mTree6c.mField14 = 0;

    mpHandler88 = 0;
    mHandler8c = 0;
    mHandler90 = 0;
    mHandler94 = 0;
    mHandler98 = 0;
    mTimerA0.Ctor();

    mFlagC0 = 1;
    mFlagC1 = 1;
    mpObjC4 = 0;

    mVecC8 = g_vDefault_169e17c;
    mVecD4 = g_vDefault_169e17c;

    mpObjE0 = 0;
    mpObjF0 = 0;
    mpObjF4 = 0;
    mFieldF8 = 0x1002;
    mFlagFc = 1;
    mFloat100 = 0.0f;
    mFlag105 = 0;
    mFlag106 = 1;

    ((void(__thiscall*)(void*))0x00d33c30)(this);
    return this;
}

// @ 0x00d37b60
void cScenarioEditModeInputStrategy::Destroy()
{    void __fastcall FUN_008014b0(void*);
    extern char g_0147a8b4[];
    extern char g_0147a89c[];
    extern char g_0147a880[];
    extern char g_0147a870[];
    extern char g_0147a860[];
    extern char g_013ec458[];
    extern char g_013eb394[];
    extern char g_013eb938[];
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
        X_RemoveHandler(h, mHandler8c, mHandler90, mHandler94, mHandler98);
    }

    ((LocalTree*)&mTree6c)->Clear();

    ModelVec* mv = &mCreatureHitBoxes;
    mv->DoDestroyValues(mv->mpBegin, mv->mpEnd);
    if (mv->mpBegin != 0)
    {
        if (((u32*)mv->mpBegin)[-1] != 0)
            operator delete[](mv->mpBegin);
    }

    mpSubVtbl4c = (void*)g_013ec458;
    mpSubVtbl48 = (void*)g_013eb394;
    mpSubVtbl44 = (void*)g_013eb938;

    FUN_008014b0((char*)this + 0x3c);
    *(void* volatile*)&mpVtbl = (void*)g_014771e0;

    LocalSub4* sub = (LocalSub4*)(this ? (char*)this + 4 : 0);
    sub->DestroySub();
}
