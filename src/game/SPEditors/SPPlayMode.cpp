// src/game/SPEditors/SPPlayMode.cpp -- migrated from slice(s) s0062ca80, s0062da00, s0062e7e0, s0062bb40, s0062abd0, s00629c50, s00628d50, s00627d50 by tools/migrate/rewrite.py
// Object file: SPEditors/SPPlayMode.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

namespace SP { class cDirectPropertyList; }   // class key of sAppProperties
#define STANDIN_PLAYMODEUI_SHUTDOWN   // Shutdown, from StandInCallees.h
#include "SP/Accessor.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "SP/EditorAccessors.h"
#include "SP/cSPPlayModeSubModeDance.h"
#include "SP/SPUISpaceFuncs.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "eastl/string.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "SP/cSPPlayModeAnimation.h"
#include "SP/cSPPlayModeSubModeAction.h"
#include "cSPVector3.h"
#include "SP/cAnimatingCreature.h"
#include "nSPCreatureAnim/context_target.h"
#include "nSPCreatureAnim/creature_instance_data.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cCreatureCameraBase.h"
#include "SP/cCreatureCameraDepends.h"
#include "SP/cSPEditorAnimatedCreatureManager.h"
#include "SP/cICameraController.h"
#include "cSPBoundingBox.h"
#include "SP/cSPPlayMode.h"
#include "SP/cSPPlayModeUI.h"
#include "SPGonzago/StandInCallees.h"
#include "cSPQuaternion.h"
#include "SP/cTexturePreload.h"
#include "SP/tAvatarData.h"
#include <new>
#include <string.h>
#include <math.h>
#include <float.h>
#include <intrin.h>
#include "EA/Audio/ISystem.h"
#include "SP/cSPPlayModeBGMgr.h"
#include "SP/cILightingWorld.h"
#include "SP/cSPPlayModeAnimLoadInfo.h"
#include "SP/cSPPlayModeAnimPanelInfo.h"
#include "SP/cString.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cSPPlayMode_Creature.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/RefCountVTemplate.h"
#include "EA/Messaging/Server.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/EditorBaseViews.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPlayModePath.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include "SP/cPropertyList.h"
#include "SP/cSPCasual_Path.h"
extern wchar_t gEmptyString16[];
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
namespace EA { namespace Random { class RandomLinearCongruential; } }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
extern "C" char const kEditorAllocName[];
namespace SP { class cStringTokenTranslator; extern cStringTokenTranslator* gTokenTranslator; }
namespace SP { cStringTokenTranslator* gTokenTranslator; }  // 0x015f7cf4
struct cSPVector3_s0059_c4c0;
namespace SP { class cAnimatingCreature_s0059_c4c0; }
namespace SP { class cSPEditorAnimatedCreatureData_s0059_c4c0; }
void operator delete[](void*);  // 0x00f47380
struct AnimCommand;
struct PropKey;
namespace SP {
struct cSPEditorAnimatedCreatureManager_s0059_c4c0 {  // defined in SPEditors/SPEditorAnimatedCreatureManager.cpp
    bool IsPlayingAnimation(unsigned int);  // 0x0059cd20
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* GetCreatureStructure(unsigned int);  // 0x0059cac0
    SP::cAnimatingCreature_s0059_c4c0* GetCreature(unsigned int);  // 0x0059ca70
    bool GetCreaturePosition(unsigned int, cSPVector3_s0059_c4c0&);  // 0x0059d110
}; }

namespace Simulator {
struct cAnimatedData {  // defined in SPEditors/SPEditorAnimationEvent.cpp
    void FUN_0059aea0(char);  // 0x0059aea0
}; }
struct cSPPlayModeBGMgr_s0062_f6e0 {  // defined in SPEditors/SPPlayModeBGMgr.cpp
    bool HandleButton(unsigned int);  // 0x0062f7f0
    void Init(uint32_t ui, uint32_t entryEffectID, uint32_t crossFadeEffectID, uint32_t lightingWorld, uint8_t retailFlag);  // 0x0062fc90
    void Shutdown();
};
namespace SP {
struct cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
    bool BoolProp(unsigned int) const;  // 0x006a25a0
}; }
struct TexPreload {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void PreloadTextureList(PropKey*);  // 0x007b1e90
};
struct QueuedBlender_s00a0_0980 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void FUN_00a00f90(AnimCommand*, unsigned int);  // 0x00a00f90
};
struct anim_qb {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void Foo(int, int);  // 0x00a01f10
};
struct AnimGoal;
struct QueuedBlender;
AnimGoal* FindGoalByHandle(QueuedBlender*, unsigned int);  // 0x009ff6f0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
using EA::RefCountVTemplate;
using EA::UTFWin::IWindow;
using SP::cSPPlayModeUI;
using SP::cString;
using SP::cSPPlayModeAnimPanelInfo;
using SP::cSPPlayModeAnimLoadInfo;

// ---- items of slice s00627d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace SP {
struct ISubMode {
    PV4 PV2 PV
    virtual bool OnMouseUp(int a, float b, float c, int d);   // +0x1c
    virtual bool OnMouseMove(float a, float b, int c);        // +0x20
    virtual bool OnKeyDown(int a, int b);                     // +0x24
    virtual bool OnKeyUp(int a, int b);                       // +0x28
};
}
namespace SP {
struct IAnimator {   // cSPPlayModeAnimation (vtable at +0)
    PV2 PV
    virtual float PlayAnim(unsigned creatureId, unsigned animId, int a, int b, int c);   // +0x0c
    void ResetCurAnimWindow();    // 0x62e7a0
};
}
namespace SP {
struct cSPPlayModeAnimation_s0062_7d50 : IAnimator {
    char data[0x8c - 4];
};
}
namespace SP {
struct IEventInfo {
};
}
namespace nSPCreatureAnim {
inline context_target::context_target(unsigned long typeAndFlags, unsigned long query)
    : TypeAndFlags(typeAndFlags), Query(query), Reserved(0)
{
}
}
namespace SP {
struct ICreatureT {
    PV16 PV8 PV4 PV
    virtual unsigned int CA_EvaluateContextTargetQueryWrapper(unsigned int*, unsigned int,
        const nSPCreatureAnim::creature_static_data&, const nSPCreatureAnim::context_target&, unsigned int);   // +0x74
    char padC[0x17c - 4];
    nSPCreatureAnim::creature_instance_data* mpInstance;                   // +0x17c
};
}
namespace SP {
struct cCreatureManager {
    __forceinline ICreatureT* GetCreature(unsigned id) {
        return (ICreatureT*)((cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->GetCreature(id);
    }
    __forceinline IEventInfo* GetCreatureStructure(unsigned id) {
        return (IEventInfo*)((cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->GetCreatureStructure(id);
    }
};
}
namespace SP {
struct tElem48 {
    unsigned mId;
    char pad[0x30 - 4];
};
}
namespace SP {
struct tEditorState {
    char pad[0x360];
    cCreatureManager* mpManager;   // +0x360
    unsigned mCreatureId;          // +0x364
    char pad2[0x36c - 0x368];
    tElem48* mpVecBegin;           // +0x36c
    tElem48* mpVecEnd;             // +0x370
    char pad3[0x378 - 0x374];
    float mHeightOffsetDummy;
};
}
namespace SP {
struct cSPPlayModeUI_s0062_7d50 {
    void* FindEditorUIWindow(unsigned id);   // 0x634e40
};
}
namespace SP {
namespace EA {
namespace Random {
class RandomLinearCongruential {  // stand-in type kept so the global keeps its mangled symbol
public:
    unsigned mnSeed;
};
}
}
}
namespace SP {
}
namespace SP {
class cSPPlayMode_s0062_7d50 {
public:
    char pad0[0x0c];
    cSPPlayModeUI_s0062_7d50* mpUI;                   // +0x0c
    char pad1[0x4e - 0x10];
    unsigned char mBabyPhotoMode[3];       // +0x4e
    char pad2[0xc8 - 0x51];
    ISubMode* mSubModes[4];                // +0xc8
    char pad3[0x3588 - 0xd8];
    cSPPlayModeAnimation_s0062_7d50 mAnimation;       // +0x3588
    tEditorState* mpState;                 // +0x3614
    char pad4[0x36d0 - 0x3618];
    unsigned char mLevel;                  // +0x36d0
    char pad5[3];
    unsigned mLastEnvAnim;                 // +0x36d4
    int mBabyAnimIds[3];                   // +0x36d8

    unsigned char OnMouseUp(int a, float b, float c, int d);   // 0x628520
    unsigned char OnMouseMove(float a, float b, int c);        // 0x628570
    unsigned char OnKeyUp(int a, int b);                       // 0x6285c0
    static bool __stdcall IsWalkTypeAnim(unsigned id);         // 0x628610
    __declspec(noinline) unsigned GetRandomEnvironmentReactionAnim();  // 0x6286a0
    int FindFreeBabyAnimSlot();                                // 0x628500
    int FindBabyAnimSlot(int id);                              // 0x628720
    unsigned char GetBabyPhotoMode(int id);                    // 0x628750
    float SetMomCelebrationAnim(bool* pOut);                   // 0x628780
    float SetMomCrouchAnimation();                             // 0x628830
    float SetBabyCrouchAnimation(unsigned creatureId);         // 0x628860
    void SetAllBabyPhotoModes(bool b);                         // 0x6288a0
    float GetHeightOffset();                                   // 0x628a40
    __declspec(noinline) int GetMouthPartIdx();             // 0x628a80
    unsigned char OnKeyDown(int key, int flag);                // 0x628af0
    bool W628940();                                            // 0x628940
};
}
namespace SP {
struct cSubObj3618 {
};
}
namespace SP {
}
namespace SP {
extern char gUnknown1522480;
}
namespace SP {
struct Quat4 {
    float x, y, z, w;
    Quat4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
}
namespace SP {
}
namespace SP {
struct cPreloadOwner {
    char pad[0x94];
    SP::cTexturePreload* mpPreload;   // +0x94
    void EnsurePreload();
};
}
namespace SP {
struct cAppModeEditorBaseT {
    char pad[0x3614];
    tEditorState* mpState;
    void SendButtonEventToBabies(int arg);
};
}
// ---- items of slice s00627d50 end

// ---- items of slice s00628d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float gAngleRef; // 0x15f6e6c (opaque constant block)
static const float gTwo = 2.0f;       // 0x1470f1c
static const float gMs = 0.001f;        // 0x13f9428 (0.001f)
extern const float gOne;       // 0x15f6de4
extern const float gAngleScale;// 0x15f6ee4
static const float gA = 1.35f; // 0x013fe0e4
extern const float gB; // 0x01522250
extern const float gC; // 0x015224b0
extern const float gSpeed; // 0x013fe0a8
struct V3 {
  float x, y, z;
  V3() {}
  V3(float a, float b, float c) : x(a), y(b), z(c) {}
  V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
  V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
// by value: the left operand and the negated vector are copies that are changed in place
inline V3 operator-(V3 a, const V3& b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; return a; }
inline V3 operator-(V3 a) { a.x = -a.x; a.y = -a.y; a.z = -a.z; return a; }
extern "C" const V3 gUpAxis;  // 0x15f6ee8
namespace EA {
namespace Audio {
struct ISystem_s0062_8d50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual unsigned int Notify(); };
}
}
namespace EA {
namespace Audio {
extern "C" ISystem_s0062_8d50* GetSystemAT() throw(...);
}
}

struct Animator {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual float Play(uint32_t creature, uint32_t anim, int a, int b, int c);  // +0x0c
};
struct Baby {
  uint32_t id;
  uint8_t pad0[0x14];
  uint8_t b18;      // +0x18
  uint8_t spawned;  // +0x19
  uint8_t b1a;      // +0x1a
  int8_t state;     // +0x1b
  int8_t callState; // +0x1c
  uint8_t pad1[3];
  float t20;        // +0x20
  float timer;      // +0x24
  float timer2;     // +0x28
  int mEffectHandle;  // +0x2c
};
struct Mgr029;
struct Creature {
  virtual void v0(); virtual void v1();
  virtual uint32_t A(uint32_t a, int b);      // +0x08
  virtual void B(uint32_t h, int b);          // +0x0c
  virtual void v4(); virtual void v5();
  virtual void C(uint32_t h);                 // +0x18
  virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual void D(uint32_t h, float f);        // +0x38
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual void F(uint32_t* a, uint32_t* b, uint32_t* c, int d);  // +0x58
  virtual void v23();
  virtual float E(uint32_t h);                // +0x60
  char padData[0x17c - 4];
  Mgr029* mpEffects;                      // +0x17c
};
struct CreatureStruct {
  uint32_t pad0[2];
  Creature* anim;     // +0x08
  uint32_t pad1[(0x48 - 0x0c) / 4];
  float angle;        // +0x48
  float f4c;          // +0x4c
  float f50;          // +0x50
};
struct DanceSub { bool IsDancingAnim(unsigned int anim, bool flag); };  // header declares SP::cSPPlayModeSubModeDance, definer is global
struct ActionSub { };
struct BabyVec {
  Baby* mpBegin;
  Baby* mpEnd;
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  int ssize() const { return (int)(mpEnd - mpBegin); }
  uint32_t IDAt(uint32_t i) {
    uint32_t n = size();
    if (n == 0) return 0xffffffff;
    if (i < n) return mpBegin[i].id;
    return mpBegin[0].id;
  }
  Baby* begin() { return mpBegin; }
  Baby* end() { return mpEnd; }
  Baby& operator[](uint32_t i) { return *(i + mpBegin); }
};
struct Flagged { uint32_t pad; uint32_t flags; };
struct NamingView {                  // SP::cSPEditorNaming, whose header has SetExpanded as a plain member
  PV4 PV2 PV
  virtual void SetExpanded(bool expanded);   // +0x1c
};
struct CreatureMgr {
};
struct cCreatureCameraBase_s0062_6db0 { void GetCurrentCameraPosition(float* position); };   // 0x00626db0
namespace SP { struct cAppModeEditorBase_s00572450 { void SetRanges(unsigned __int64 const& a, unsigned __int64 const& b, unsigned __int64 const& c); }; }
namespace SP { struct cAppModeEditorBase_s0057_3520 { void EmitEmotion(unsigned int id, int a, float b, float c); }; }
namespace port_005dae60 { struct cAppModeEditorBasePhoto { void FUN_005dbbb0(int v); }; }
namespace SP { struct LaunchModeOps { void SwitchToPlayModeCamera(); }; }
namespace SP { struct cAppModeEditorBase_s0058_2fe0 { enum eAnimatedCreatureType { kAnimatedCreatureDummy }; bool RunSkinPaintOnEditorModel(int a, void* b); void DestroyAnimatedCreature(eAnimatedCreatureType type, bool all, unsigned int id); }; }   // 0x00582fe0
namespace SP { struct cAppModeEditorBasePhoto {
  uint32_t pad0[0x21];
  void* mParam84;              // +0x84
  uint32_t pad0b[0x2b - 0x22];
  Flagged* flagged;            // +0xac
  uint32_t pad1[(0x358 - 0xb0) / 4];
  NamingView* naming;          // +0x358
  uint32_t pad1b;
  CreatureMgr* mgr;            // +0x360
  uint32_t momId;              // +0x364
  uint32_t pad2;
  BabyVec babies;              // +0x36c
  __forceinline void EmitEmotion(uint32_t id, int a, float b, float c) { ((cAppModeEditorBase_s0057_3520*)this)->EmitEmotion(id, a, b, c); }
  __forceinline void FUN_005dbbb0(int v) { ((port_005dae60::cAppModeEditorBasePhoto*)this)->FUN_005dbbb0(v); }
  cCreatureCameraBase_s0062_6db0* GetPlayModeCamera();      // 0x00572400
  __forceinline void SetCreatureGroups(eastl::bitset<64>& env, eastl::bitset<64>& render, eastl::bitset<64>& shadow) {
    ((cAppModeEditorBase_s00572450*)this)->SetRanges(reinterpret_cast<unsigned __int64&>(env), reinterpret_cast<unsigned __int64&>(render), reinterpret_cast<unsigned __int64&>(shadow));
  }
}; } using ::SP::cAppModeEditorBasePhoto;
static inline cAppModeEditorBasePhoto* RetailEditor(SP::cAppModeEditorBase* editor) { return (cAppModeEditorBasePhoto*)editor; }
struct SubMode { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
  virtual bool HandleButton(uint32_t id); };   // +0x2c
struct ButtonState {
};
class cSPPlayMode {
 public:
  uint32_t pad00[8];
  uint8_t mFlag20;                          // +0x20
  uint8_t pad20[3];
  uint32_t mCrouchBaby;                     // +0x24
  uint32_t pad28[5];
  float mMomCrouchChangeTime;               // +0x3c
  float mBabyCelebratingChangeTime[3];      // +0x40
  uint32_t pad1[(0xc8 - 0x4c) / 4];
  SubMode* mSubModes[4];                    // +0xc8
  uint32_t pad2[(0x3588 - 0xd8) / 4];
  Animator mAnimator;                       // +0x3588
  uint32_t pad3[(0x3614 - 0x358c) / 4];
  cAppModeEditorBasePhoto* mEditor;                          // +0x3614
  ButtonState mButtons;                     // +0x3618
  uint8_t pad4[0x36d0 - 0x3619];
  uint8_t mNumBabies;                       // +0x36d0

  __forceinline bool HandleButton(int id);
  void SetMomToFaceBaby(uint32_t baby);
  uint32_t GetLatestBabyID();
  int GetLatestBabyIndex();
  uint32_t GetAnimatedBabyIndex(uint32_t id);
  uint32_t FUN_006291d0(uint32_t index);
  void SetAllBabySitUp();
  void SendButtonEventToBabies(bool b);
  void SetAllOtherBabiesToIdle(uint32_t id, uint32_t anim, float f);
  void SetBabySpawned(uint32_t index, uint8_t v);
  void SetBabySocialCallState(uint32_t id, uint32_t anim, float f);
  float SetBabyCelebrationAnim();
  int GetMouthPartIdx();
  bool SwitchToCrouchAnim();
  void ForceBabiesToIdle(int param);
  void FUN_006298b0(uint32_t exceptId);
  void UpdateBabyButtonEventState(int dt);
  bool BabiesReachedTargetAngle();
  void SetAllBabyRotateSpeeds(float speed);
  float FUN_00629bd0(CreatureStruct* s);
  void FUN_00629c50();
};
V3 Fn_0059aed0(const V3& a, const void* c);
bool Fn_0059ab70(V3* v);
float SignedAngleNormalized(const rw::math::fpu::Vector3Template<float, 0>* a, const rw::math::fpu::Vector3Template<float, 0>* b,
                            const rw::math::fpu::Vector3Template<float, 0>* up);   // 0x0069b760
__forceinline float Fn_0069b760(const V3& a, const V3& b, const float* c) {
  return SignedAngleNormalized(reinterpret_cast<const rw::math::fpu::Vector3Template<float, 0>*>(&a),
                               reinterpret_cast<const rw::math::fpu::Vector3Template<float, 0>*>(&b),
                               reinterpret_cast<const rw::math::fpu::Vector3Template<float, 0>*>(c));
}
float Fn_009b3c10(float a, float b);
template <class T> inline const T& MinRef(const T& a, const T& b) { return (b < a) ? b : a; }
// ---- items of slice s00628d50 end

// ---- items of slice s00629c50 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void** Vt(void* p) { return *(void***)p; }
static inline void Release2(void* p) { if (p) ((void(__thiscall*)(void*))Vt(p)[2])(p); }
struct Vec3;
struct PathT;
struct PlayModeCreature;
struct cPlayModeTokenTranslator {                // 0x006345b0 (ctor), global scope as in _at_00630000.cpp
  cPlayModeTokenTranslator();
  virtual void slot0();
  virtual int AddRef();
  virtual int Release();
};
struct UIWin;
struct cSPPlayModeUI_s0063_4490 {                // 0x00634c10 (ctor), global scope as in SPPlayModeUI.cpp
  cSPPlayModeUI_s0063_4490();
  UIWin* FindEditorUIWindow(unsigned int id);      // 0x00634e40
  virtual int AddRef();
  virtual int Release();
  void EnableEditorButtons(unsigned a, unsigned b);       // 0x00635350
  void UpdateButtonEffects(int unused);            // 0x00634c80
  void SetHideOut(unsigned id, bool v);            // 0x00634f50
  void ToggleNameAndDescribe(bool v);              // 0x00635390
    void SetTagField(unsigned int);
};
namespace SP {
class cAppModeEditorBase_s0063_54c0;
class cSPPlayMode_s0063_54c0;
struct cSPPlayModeUI_s0063_54c0 {
  bool Init(cAppModeEditorBase_s0063_54c0* app, cSPPlayMode_s0063_54c0* pm);  // 0x006358c0
  void SetTabIndentOff(unsigned id);               // 0x00635dc0
  void SetTabIndentOn();                           // 0x00635e80
  void SetAnimButtonsEnabled(bool b);              // 0x00635f00
  void SetExpansionAnimButtonsEnabled(bool b);     // 0x00635ff0
  void SetEnableTakePictureButton(bool b);         // 0x00635600
  void SetEnableRecordMovieButton(bool b);         // 0x00635680
};
}
struct cSPPlayModeAnimation_s0062_9c50 {         // the animator embedded at +0x3588
  virtual void slot0();
  virtual void Init(cAppModeEditorBasePhoto* editor, cSPPlayModeUI_s0063_4490* ui);   // slot 1
};
struct cSubModeInit_s0062_9c50 {                 // the sub-mode embedded at +0x1e8 (cSPPlayModeSubModeAction)
  virtual void slot0();
  virtual void Init(void* params);                                   // slot 1, 0x00639bd0
};
struct cSPPlayMode_s0062_9c50 {
  char pad0[0xc];
  cSPPlayModeUI_s0063_4490* mpUI;                  // +0x0c
  char pad1[0x4c - 0x10];
  uint8_t mFlag4c;                                 // +0x4c
  char pad2[0x7c - 0x4d];
  PlayModeCreature** mCreaturesBegin;              // +0x7c
  PlayModeCreature** mCreaturesEnd;                // +0x80
  char pad3[0x98 - 0x84];
  void* mEditorParam98;                            // +0x98
  char pad4[0xb4 - 0x9c];
  cSPPlayModeUI_s0063_4490* mSubModeUI;            // +0xb4
  cSPPlayModeAnimation_s0062_9c50* mSubModeAnim;   // +0xb8
  cSPPlayMode_s0062_9c50* mSubModeOwner;           // +0xbc
  char pad5[0xc8 - 0xc0];
  void* mSubModes[4];                              // +0xc8
  char pad6[0xdc - 0xd8];
  cAppModeEditorBasePhoto* mSubModeEditorDc;                        // +0xdc
  char pad7[0x1e8 - 0xe0];
  cSubModeInit_s0062_9c50 mSubModeSlot1;           // +0x1e8 (vptr), editor copy at +0x1ec
  cAppModeEditorBasePhoto* mSubModeEditor1ec;                       // +0x1ec
  char pad8[0x11b4 - 0x1f0];
  cAppModeEditorBasePhoto* mEditor11b4;                             // +0x11b4
  char pad9[0x3588 - 0x11b8];
  cSPPlayModeAnimation_s0062_9c50 mAnimator;       // +0x3588
  char pad10[0x3614 - 0x358c];
  cAppModeEditorBasePhoto* mEditor;                                 // +0x3614
  char pad11[0x3664 - 0x3618];
  unsigned mSubModeId3664;                         // +0x3664
  char pad12[0x36d8 - 0x3668];
  int mBabyAnimIds[3];                             // +0x36d8
  unsigned mAnimIds[3];                            // +0x36e4
  char pad13[0x370a - 0x36f0];
  uint8_t mFlag370a;                               // +0x370a
  char pad14[0x3710 - 0x370b];
  bool HasActivePath(int creatureID);  // 0x0062a360 (cSPPlayMode::HasActivePath)
  __forceinline void WakeupCreature() { reinterpret_cast<SP::cSPPlayMode*>(this)->WakeupCreature(); }  // 0x0062a760
  __forceinline bool OnMouseDown(unsigned int a, float b, float c, unsigned int d);  // 0x0062a7f0 (cSPPlayMode::OnMouseDown)
  void Init(void* editor, uint8_t flag);  // 0x0062a3d0 (cSPPlayMode::Init)
  void SetBabySitState(uint32_t index);  // 0x0062aa90 (cSPPlayMode::SetBabySitState)
  void SetAllBabySitState();  // 0x0062ab80 (cSPPlayMode::SetAllBabySitState)
};
uint32_t __cdecl GetMouthPartIdx(cSPPlayMode_s0062_9c50* m);                    // 0x628a80
struct Mgr029 {
};
// ---- items of slice s00629c50 end

// ---- items of slice s0062abd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* CALLEE_572400(...);
extern "C" void* FUN_0062ffd0(...) throw(...);   // eastl::copy of smart pointers
extern float gHalf;              // 0x1471064
typedef void  (__thiscall *TF0)(void*);
typedef void  (__thiscall *TF1)(void*, int);
typedef void  (__thiscall *TF2)(void*, int, int);
struct AnimRef {                 // AutoRefCount-ish: slot1 = Release
  virtual void s0();
  virtual void s1();
  virtual void s2();
};
struct cVectorBase { void DtorSharedLibVec(); };          // 0x005c7f10
struct GridTable { void Build(float width, float height); };                 // 0x0062d8a0
struct Vector12 {                // eastl vector (3 pointers)
  void* a; void* b; void* c;
  Vector12() : a(0), b(0), c(0) {}
  __forceinline ~Vector12() { ((cVectorBase*)this)->DtorSharedLibVec(); }
};
struct cSPPlayModeAnimation {
  virtual void slot0() = 0;
  void* mEditorBase;             // 0x4
  unsigned int mCurrAnimID;      // 0x8
  Vector12 mAnimPanelInfo;       // 0xc
  int mF18;                      // 0x18
  int mF1C;                      // 0x1c
  int mF20;                      // 0x20
  int mF24;                      // 0x24
  int mF28;                      // 0x28
  AnimRef* pTooltip[24];         // 0x2c

  cSPPlayModeAnimation();
  ~cSPPlayModeAnimation();
    void Activate();         // 0x0062e6c0
    void LoadAllAnimInfo();  // 0x0062f1e0
    void UpdatePageCount();  // 0x0062e600 (cSPPlayModeAnimation::UpdatePageCount)
};
class hkBool_s00ae_f610 { public: hkBool_s00ae_f610(bool b); char m_bool; };
class hkRigidBody_s00ae_f610;
class hkWorld_s00ae_f610 { public: hkBool_s00ae_f610 removeEntity(hkRigidBody_s00ae_f610* body); };   // 0x01083110
struct HkWorldObject { void removeReference(); };
// ---- items of slice s0062abd0 end

// ---- items of slice s0062bb40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec  { void erase(void* first, void* last); };
struct VecB { void DoInsertValue(void* dst, void* src, int n); };
struct CreatureMgr_s0062_bb40 {
  int   RunSkinPaintOnEditorModel(int a, int b);
  void  DestroyAnimatedCreature(int a, int b);
};
struct PM {
  void FUN_0062bec0();               // @ 0x0062bec0
  void Stop();                       // @ 0x0062c340
  void Update(int a);                // @ 0x0062c550
  bool FUN_0062c7e0(int idx, int a); // @ 0x0062c7e0
  void FUN_0062c910();               // @ 0x0062c910
  int  GetLatestBabyID();
  void SetMomToFaceBaby(int id);
  void SetBabyIdleAnim(int id);
  bool IsEventForBaby(int id);
};
// ---- items of slice s0062bb40 end

// ---- items of slice s0062da00_ui begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AnimLoadInfo {
  uint32_t pad[2];
  uint32_t mAnimID;        // +0x08
  uint32_t mAnimBabyID;    // +0x0c
  float mAnimBabySpeed;    // +0x10
  float mAnimBabyDelay;    // +0x14
};
struct LoadInfoVector {
  AnimLoadInfo** mpBegin;
  AnimLoadInfo** mpEnd;
  AnimLoadInfo** mpCapacity;
  uint32_t mAllocator;
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct AnimPanelInfo {
  uint32_t pad[5];
  LoadInfoVector mAnimLoadInfo;     // +0x14
};
struct PanelVector {
  AnimPanelInfo** mpBegin;
  AnimPanelInfo** mpEnd;
  AnimPanelInfo** mpCapacity;
  uint32_t mAllocator;
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct UITooltip {
  virtual void AddRef();
  virtual void Release();
  uint32_t pad[25];
  UITooltip(const wchar_t* name, uint32_t id, const wchar_t* text, const float* pos, int a,
            const void* b, int c);
};
struct AnimController;   // object at creature+0x184
struct AnimSlot;
struct AnimatingCreature {
  virtual void v0(); virtual void v1();
  virtual uint32_t CreateAnim(uint32_t anim, int a);     // +0x08
  virtual void SetAnimParam(uint32_t h, uint32_t v);     // +0x0c
  virtual void v4(); virtual void v5();
  virtual void Start(uint32_t h);                        // +0x18
  virtual void v7();
  virtual void SetLooping(uint32_t h, int v);            // +0x20
  virtual void SetBlend(uint32_t h, float v);            // +0x24
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual float GetAnimLength(uint32_t anim);            // +0x60
  uint32_t pad[(0x184 - 4) / 4];
  AnimController* mController;      // +0x184
  uint32_t mFadeOutHandle;          // +0x188
  uint32_t mCurHandle;              // +0x18c
};
struct AnimController {
};
struct AnimSlot { uint32_t pad[0x36]; uint32_t mAnimID; };   // +0xd8
struct CreatureStructure {
  uint32_t pad[2];
  AnimatingCreature* mCreature;   // +0x08
  void FUN_007cd950(uint32_t anim);
};
struct EditorBase { uint32_t pad[0x360 / 4]; struct AnimMgr* mgr; };
struct AnimMgr { };
class cSPPlayModeAnimation_s0062_da00__ui {
 public:
  void* vftable;
  EditorBase* mEditorBase;       // +0x04
  uint32_t mCurrAnimID;          // +0x08
  PanelVector mAnimPanelInfo;    // +0x0c
  uint32_t pad1c;                // +0x1c
  uint32_t mPageCount;           // +0x20
  uint32_t mViewMode;            // +0x24
  cSPPlayModeUI* mUI;            // +0x28
  UITooltip* pTooltip[24];       // +0x2c

  __declspec(noinline) int GetAnimCount();  // 0x0062e4b0 (cSPPlayModeAnimation::GetAnimCount)
  bool GetExpansionAnimInfo(int buttonId, uint32_t* id, uint32_t* babyId, float* speed, float* delay);  // 0x0062e4f0 (cSPPlayModeAnimation::GetExpansionAnimInfo)
  bool IsExtraAnims();
  void UpdatePageCount();  // 0x0062e600 (cSPPlayModeAnimation::UpdatePageCount)
  void Activate();
  void ResetCurAnimWindow();  // 0x0062e7a0 (cSPPlayModeAnimation::ResetCurAnimWindow)
  float StartNewAnimation(uint32_t creatureId, uint32_t anim, bool flag, uint32_t param, uint32_t* outHandle);
};
// ---- items of slice s0062da00_ui end

// ---- items of slice s0062e7e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResourceKey;
struct UITooltip_s0062_e7e0 {
  void SetText(const wchar_t* text, int a, int b);    // cSPUITooltipWinProc::SetText
};
struct cSPPlayModeUI_s0062_e7e0 {
  IWindow* FindPlayModeUIWindow(uint32_t id);  // 0x00634dc0 (cSPPlayModeUI::FindPlayModeUIWindow)
  void SetUIGroupVisible(uint32_t group, bool visible);  // 0x00635760 (cSPPlayModeUI::SetUIGroupVisible)
  bool IsUIGroupEnabled(uint32_t group);  // 0x00635890 (cSPPlayModeUI::IsUIGroupEnabled)
  void SetAnimButtonsEnabled(bool enabled);  // 0x00635f00 (cSPPlayModeUI::SetAnimButtonsEnabled)
  void SetExpansionAnimButtonsEnabled(bool enabled);  // 0x00635ff0 (cSPPlayModeUI::SetExpansionAnimButtonsEnabled)
};
class cSPPlayModeAnimLoadInfo;
struct LoadInfoVector_s0062_e7e0 {
  cSPPlayModeAnimLoadInfo** mpBegin;
  cSPPlayModeAnimLoadInfo** mpEnd;
  cSPPlayModeAnimLoadInfo** mpCapacity;
  uint32_t mAllocator;
  LoadInfoVector_s0062_e7e0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~LoadInfoVector_s0062_e7e0();     // out of line (0x005c7f10)
  void DoInsertValue(cSPPlayModeAnimLoadInfo** pos, cSPPlayModeAnimLoadInfo* const& v);   // 0x005c8480
};
struct PanelVector_s0062_e7e0 {
  cSPPlayModeAnimPanelInfo** mpBegin;
  cSPPlayModeAnimPanelInfo** mpEnd;
  cSPPlayModeAnimPanelInfo** mpCapacity;
  uint32_t mAllocator;
  void DoInsertValue(cSPPlayModeAnimPanelInfo** pos, cSPPlayModeAnimPanelInfo* const& v);   // 0x005c8480
  void Insert(cSPPlayModeAnimPanelInfo** pos, cSPPlayModeAnimPanelInfo* const& v);          // 0x005c21d0
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
class cSPPlayModeAnimation_s0062_e7e0 {
 public:
  void* vftable;
  void* mEditorBase;             // +0x04
  uint32_t mCurrAnimID;          // +0x08
  PanelVector_s0062_e7e0 mAnimPanelInfo;    // +0x0c
  uint32_t pad1c;                // +0x1c
  uint32_t mPageCount;           // +0x20
  uint32_t mNumPages;            // +0x24
  cSPPlayModeUI_s0062_e7e0* mUI;            // +0x28
  UITooltip_s0062_e7e0* pTooltip[24];       // +0x2c

  int GetAnimCount();  // 0x0062e4b0 (cSPPlayModeAnimation::GetAnimCount)
  void UpdateButtonImages();  // 0x0062e7e0 (cSPPlayModeAnimation::UpdateButtonImages)
  void UpdatePageCount();  // 0x0062e600 (cSPPlayModeAnimation::UpdatePageCount)
  void NextAnimWindowSet();
  void PreviousAnimWindowSet();
  void LoadPanelInfo(const ResourceKey& key);  // 0x0062efb0 (cSPPlayModeAnimation::LoadPanelInfo)
  void LoadAnimInfo(cSPPlayModeAnimPanelInfo* panel, ResourceKey* key);  // 0x0062ec90 (cSPPlayModeAnimation::LoadAnimInfo)
  void Init(void* editorBase, cSPPlayModeUI_s0062_e7e0* ui);  // 0x0062f2a0 (cSPPlayModeAnimation::Init)
};
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
// cSPPlayModeBGMgr (retail layout: mUI moved to +0x34)
struct BGInfoVector { void** mpBegin; void** mpEnd; void** mpCapacity; uint32_t mAllocator; };
struct BGInfo { uint32_t pad[2]; uint32_t mEffectID; uint32_t pad2; uint32_t mType; uint32_t mLightID; };   // +8, +0x10, +0x14
struct IEffect;
struct cSwarmManager {                          // SP::cSPEditorEffects, which has no header
  IEffect* Find(int effectID);                      // 0x0045b210
  void Remove(int effectID);                        // 0x0045b150
};

struct ILightingWorld {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11();
  virtual void SetLighting(uint32_t id);      // +0x30
};
class cSPPlayModeBGMgr {
 public:
  void* vftable;                   // +0x00
  BGInfoVector mBackGroundInfo;    // +0x04
  uint32_t pad14;                  // +0x14
  uint32_t mCurrThumbnailNum;      // +0x18
  uint32_t mCurrBkgEffectID;       // +0x1c
  uint32_t mLastBkgEffectID;       // +0x20
  uint32_t mCrossFadeEffectID;     // +0x24
  uint32_t mEntryEffectID;         // +0x28
  uint32_t pad2c;                  // +0x2c
  bool mChangingEnvironment;       // +0x30
  uint8_t pad31[3];
  cSPPlayModeUI_s0062_e7e0* mUI;   // +0x34
  uint32_t mPageCount;             // +0x38
  uint32_t mCurrentPage;           // +0x3c
  ILightingWorld* mLightingWorld;  // +0x40
  bool mbChangeInitiated;          // +0x44

  void SetBGHilite(uint32_t id);
  void UpdateBGHilite();
  void UpdateBGCountText();
  void FUN_0062f2f0();
  void FUN_0062f5c0();
  void FUN_0062f610();
  bool FUN_0062f6c0();
};
// ---- items of slice s0062e7e0 end

// ---- items of slice s0062ca80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gThemeMusicVt; // 0x14774b0
struct Vec3 { float x, y, z; };
struct RefCountObj {
  virtual void slot0();
  virtual int AddRef();
  virtual int Release();
  int mnRefCount;
};
struct PathT : RefCountObj {
  Vec3 mTarget;
  Vec3 mTeleport;
  float mSpeed;
  float mReached;
  unsigned char mType, mCount, mPriority, mRoom;
  PathT() { mnRefCount = 0; }
};
struct AnimDataT {
  char pad0[0x38];
  Vec3 mActualPosition;            // +0x38
};
template <class T> struct ARC {
  T* p;
};
struct PathVec {
  ARC<PathT>* mpBegin;
  ARC<PathT>* mpEnd;
  ARC<PathT>* mpCap;
};
struct PlayModeCreature : RefCountObj {
  char pad8[0x10 - 8];
  AnimDataT* mData;              // +0x10
  char pad14[0x1c - 0x14];
  unsigned mCreatureID;          // +0x1c
  char pad20[0x3c - 0x20];
  PathVec mPathList;             // +0x3c
  void BlockOthers();                            // 0x62ca80
  void AddPathTarget(PathT* p, bool replace);   // 0x0062ce00
  bool HandleCollision(const Vec3* position, float radius, bool go, bool follow);  // 0x0062d0f0
};
void __fastcall ClearPathList(void* self);                                                // 0x0062cb90
// ---- items of slice s0062ca80 end

// @ 0x00628520
namespace SP {
bool cSPPlayMode::OnMouseUp(unsigned int button, float x, float y, unsigned int mouseState)
{
    bool handled = false;
    for (int i = 0; i < 4; ++i) {
        if (mSubModes[i])
            handled |= mSubModes[i]->OnMouseUp(button, x, y, mouseState);
    }
    return handled;
}
}  // namespace SP

// @ 0x00628570
namespace SP {
bool cSPPlayMode::OnMouseMove(float x, float y, unsigned int mouseState)
{
    bool handled = false;
    for (int i = 0; i < 4; ++i) {
        if (mSubModes[i])
            handled |= mSubModes[i]->OnMouseMove(x, y, mouseState);
    }
    return handled;
}
}  // namespace SP

// @ 0x006285c0
namespace SP {
bool cSPPlayMode::OnKeyUp(unsigned int key, unsigned int modifiers)
{
    bool handled = false;
    for (int i = 0; i < 4; ++i) {
        if (mSubModes[i])
            handled |= mSubModes[i]->OnKeyUp(key, modifiers);
    }
    return handled;
}
}  // namespace SP

// @ 0x00628500
namespace SP {
int cSPPlayMode_s0062_7d50::FindFreeBabyAnimSlot()
{
    unsigned i = 0;
    int* p = mBabyAnimIds;
    do {
        if (*p == 0)
            return i;
        ++i;
        ++p;
    } while (i < 3);
    return -1;
}
}  // namespace SP

// @ 0x00628610
namespace SP {
bool __stdcall cSPPlayMode_s0062_7d50::IsWalkTypeAnim(unsigned id)
{
    switch (id) {
    case 0x44828e9:
    case 0x4482906:
    case 0x4482911:
    case 0x4482918:
    case 0x448291f:
    case 0x4485a08:
    case 0x4485a0f:
    case 0x452b634:
    case 0x452b64a:
    case 0x452b651:
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x006286a0
namespace SP {
unsigned cSPPlayMode_s0062_7d50::GetRandomEnvironmentReactionAnim()
{
    unsigned anim;
    do {
        switch (((::EA::Random::RandomLinearCongruential*)&::SP::sMathRandom)->RandomUint32Uniform(6)) {
        case 0:
            anim = 0x431df93;
            break;
        case 1:
            anim = 0x431df9a;
            break;
        case 2:
            anim = 0x431df9f;
            break;
        case 3:
            anim = 0x431dfa6;
            break;
        case 4:
            anim = 0x44d798c;
            break;
        case 5:
            anim = 0x44d7999;
            break;
        }
    } while (mLastEnvAnim == anim);
    mLastEnvAnim = anim;
    return anim;
}
}  // namespace SP

// @ 0x00628720
namespace SP {
int cSPPlayMode_s0062_7d50::FindBabyAnimSlot(int id)
{
    unsigned i = 0;
    int* p = mBabyAnimIds;
    do {
        if (*p == id)
            return i;
        ++i;
        ++p;
    } while (i < 3);
    return -1;
}
}  // namespace SP

// @ 0x00628750
namespace SP {
unsigned char cSPPlayMode_s0062_7d50::GetBabyPhotoMode(int id)
{
    unsigned i = 0;
    int* p = mBabyAnimIds;
    do {
        if (*p == id)
            return mBabyPhotoMode[i];
        ++i;
        ++p;
    } while (i < 3);
    return 0;
}
}  // namespace SP

// @ 0x00628780
namespace SP {
float cSPPlayMode_s0062_7d50::SetMomCelebrationAnim(bool* pOut)
{
    *pOut = false;
    unsigned anim = 0x4335859;
    if (mLevel > 1) {
        if (((::EA::Random::RandomLinearCongruential*)&::SP::sMathRandom)->RandomUint32Uniform(100) < 40) {
            anim = 0x4346928;
            *pOut = true;
        }
    }
    unsigned id = mpState->mCreatureId;
    float r = mAnimation.PlayAnim(id, anim, 0, 1, 0);
    mAnimation.PlayAnim(mpState->mCreatureId, 0x4330667, 1, 0, 0);
    return r;
}
}  // namespace SP

// @ 0x00628810
namespace SP {
void cSPPlayMode::ClearMomStates()
{
    mMomCelebrating = false;
    mMomCrouching = false;
    mMomCelebratingChangeTime = 0.0f;
    mMomCrouchChangeTime = 0.0f;
}
}  // namespace SP

// @ 0x00628830
namespace SP {
float cSPPlayMode_s0062_7d50::SetMomCrouchAnimation()
{
    unsigned id = mpState->mCreatureId;
    return mAnimation.PlayAnim(id, 0x433585e, 0, 1, 0);
}
}  // namespace SP

// @ 0x00628860
namespace SP {
float cSPPlayMode_s0062_7d50::SetBabyCrouchAnimation(unsigned creatureId)
{
    return mAnimation.PlayAnim(creatureId, 0x43736cd, 0, 1, 0);
}
}  // namespace SP

// @ 0x006288a0
namespace SP {
void cSPPlayMode_s0062_7d50::SetAllBabyPhotoModes(bool b)
{
    for (int i = 0; i < 3; ++i)
        mBabyPhotoMode[i] = b;
}
}  // namespace SP

// @ 0x006288d0
namespace SP {
void cSPPlayMode::SwitchToNextSetAnims(bool next)
{
    if (next) {
        mAnimation.NextAnimWindowSet();
        return;
    }
    mAnimation.PreviousAnimWindowSet();
}
}  // namespace SP

// @ 0x006288f0
namespace SP {
void cSPPlayMode::ResetExpansionAnimWindow()
{
    mAnimation.ResetCurAnimWindow();
    ((::cSPPlayModeAnimation*)&mAnimation)->UpdatePageCount();
}
}  // namespace SP

// @ 0x00628910
namespace SP {
void __cdecl W628910()
{
    FUN_00809db0(0, &gUnknown1522480);
}
}  // namespace SP

// @ 0x00628940
namespace SP {
bool cSPPlayMode_s0062_7d50::W628940()
{
    return ((::cSPPlayModeBGMgr*)((char*)this + 0x3618))->FUN_0062f6c0() == 0;
}
}  // namespace SP

// @ 0x00628970
namespace SP {
Quat4* ForceQuat(void* p, float a, float b, float c, float d)
{ return new (p) Quat4(a, b, c, d); }
}  // namespace SP

// @ 0x006289a0
namespace SP {
void cPreloadOwner::EnsurePreload()
{
    if (!mpPreload) {
        SP::cTexturePreload* pNew = new ("Editor", 0, 0, 0, 0) SP::cTexturePreload(-1);
        SP::cTexturePreload* pOld = mpPreload;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpPreload = pNew;
            if (pOld)
                pOld->Release();
        }
        unsigned key[3] = { 0x7518573e, 0x510a95b, 0x40464100 };
        ((TexPreload*)mpPreload)->PreloadTextureList((PropKey*)key);
    }
}
}  // namespace SP

struct cEditorCreatureStruct_s00628a40 {
    char pad[0x74];
    float mHeightOffset;           // +0x74
};

// @ 0x00628a40
namespace SP {
float cSPPlayMode_s0062_7d50::GetHeightOffset()
{
    tEditorState* st = mpState;
    cCreatureManager* mgr = st->mpManager;
    mgr->GetCreature(st->mCreatureId);
    unsigned id = mpState->mCreatureId;
    cEditorCreatureStruct_s00628a40* s = (cEditorCreatureStruct_s00628a40*)mgr->GetCreatureStructure(id);
    if (s)
        return s->mHeightOffset;
    return 0.0f;
}
}  // namespace SP

// @ 0x00628a80
namespace SP {
int cSPPlayMode_s0062_7d50::GetMouthPartIdx()
{
    int outIndex = -1;
    tEditorState* state = mpState;
    cCreatureManager* mgr = state->mpManager;
    ICreatureT* creature = mgr->GetCreature(state->mCreatureId);
    nSPCreatureAnim::creature_instance_data* instance = creature->mpInstance;
    unsigned parts[255];
    const nSPCreatureAnim::context_target mouth(nSPCreatureAnim::context_target::TYPE_CAPS_QUERY, 0x74756f6d);
    if (creature->CA_EvaluateContextTargetQueryWrapper(parts, 255, *instance->static_data.get(), mouth, 0))
        outIndex = parts[0];
    return outIndex;
}
}  // namespace SP

// The window manager's SetFocus slot, read from the vtable before the window argument is looked up (the
// order retail has; a plain wm->SetFocus(0, ...) reads it afterwards). One type per branch, or cl merges
// the four calls into one.
template <int Branch> struct FocusSetter_s00628af0 {
    bool SetFocus(int index, ::EA::UTFWin::IWindow* pWindow);
    typedef bool (FocusSetter_s00628af0::*Fn)(int, ::EA::UTFWin::IWindow*);
};

// @ 0x00628af0
unsigned char SP::cSPPlayMode_s0062_7d50::OnKeyDown(int key, int flag)
{
    ::SP::WindowManager()->GetModalWindow();
    ::SP::AssetBrowser();
    if (key != 9) {
        if (key == 0x43 && flag == 0) {
            ((::SP::cSPPlayMode*)this)->HandleButton(0x3a8ede4);
            return true;
        }
    } else {
        ::EA::UTFWin::IWindow* pTab = (::EA::UTFWin::IWindow*)((cSPPlayModeUI_s0063_4490*)mpUI)->FindEditorUIWindow(0x3f67620);
        if (pTab) {
            if ((unsigned char)pTab->GetFlags() & 1) {
                ::EA::UTFWin::IWindowMgr* mgr = ::SP::WindowManager();
                cSPPlayModeUI_s0063_4490* ui = (cSPPlayModeUI_s0063_4490*)mpUI;
                ::EA::UTFWin::IWindow* focus = mgr->GetFocus(0);
                if (focus == (::EA::UTFWin::IWindow*)ui->FindEditorUIWindow(0x4581d50)) {
                    ::EA::UTFWin::IWindowMgr* wm = ::SP::WindowManager();
                    cSPPlayModeUI_s0063_4490* target = (cSPPlayModeUI_s0063_4490*)mpUI;
                    int slot = *(int*)wm + 0x4c;
                    ::EA::UTFWin::IWindow* next = (::EA::UTFWin::IWindow*)target->FindEditorUIWindow(0x4581d78);
                    (((FocusSetter_s00628af0<0>*)wm)->**(FocusSetter_s00628af0<0>::Fn*)slot)(0, next);
                } else {
                    ::EA::UTFWin::IWindowMgr* mgr2 = ::SP::WindowManager();
                    cSPPlayModeUI_s0063_4490* ui2 = (cSPPlayModeUI_s0063_4490*)mpUI;
                    ::EA::UTFWin::IWindow* focus2 = mgr2->GetFocus(0);
                    if (focus2 == (::EA::UTFWin::IWindow*)ui2->FindEditorUIWindow(0x4581d78)) {
                        ::EA::UTFWin::IWindowMgr* wm = ::SP::WindowManager();
                        cSPPlayModeUI_s0063_4490* target = (cSPPlayModeUI_s0063_4490*)mpUI;
                        int slot = *(int*)wm + 0x4c;
                        ::EA::UTFWin::IWindow* next = (::EA::UTFWin::IWindow*)target->FindEditorUIWindow(0x4581d90);
                        (((FocusSetter_s00628af0<1>*)wm)->**(FocusSetter_s00628af0<1>::Fn*)slot)(0, next);
                    } else {
                        ::EA::UTFWin::IWindowMgr* mgr3 = ::SP::WindowManager();
                        cSPPlayModeUI_s0063_4490* ui3 = (cSPPlayModeUI_s0063_4490*)mpUI;
                        ::EA::UTFWin::IWindow* focus3 = mgr3->GetFocus(0);
                        if (focus3 == (::EA::UTFWin::IWindow*)ui3->FindEditorUIWindow(0x4581d90)) {
                            ::EA::UTFWin::IWindowMgr* wm = ::SP::WindowManager();
                            cSPPlayModeUI_s0063_4490* target = (cSPPlayModeUI_s0063_4490*)mpUI;
                            int slot = *(int*)wm + 0x4c;
                            ::EA::UTFWin::IWindow* next = (::EA::UTFWin::IWindow*)target->FindEditorUIWindow(0x4581d50);
                            (((FocusSetter_s00628af0<2>*)wm)->**(FocusSetter_s00628af0<2>::Fn*)slot)(0, next);
                        } else {
                            ::EA::UTFWin::IWindowMgr* wm = ::SP::WindowManager();
                            cSPPlayModeUI_s0063_4490* target = (cSPPlayModeUI_s0063_4490*)mpUI;
                            int slot = *(int*)wm + 0x4c;
                            ::EA::UTFWin::IWindow* next = (::EA::UTFWin::IWindow*)target->FindEditorUIWindow(0x4581d50);
                            (((FocusSetter_s00628af0<3>*)wm)->**(FocusSetter_s00628af0<3>::Fn*)slot)(0, next);
                        }
                    }
                }
            }
        }
    }
    unsigned char r = 0;
    ISubMode** p = mSubModes;
    int n = 4;
    do {
        if (*p) {
            ISubMode* mode = *(ISubMode* volatile*)p;
            r |= mode->OnKeyDown(key, flag);
        }
        ++p;
        --n;
    } while (n != 0);
    return r;
}

// @ 0x00628ca0
namespace SP {
void cAppModeEditorBaseT::SendButtonEventToBabies(int arg)
{
    tEditorState* st = mpState;
    cCreatureManager* mgr = st->mpManager;
    unsigned id = st->mCreatureId;
    if (((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(id))
        ((Simulator::cAnimatedData*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(id))->FUN_0059aea0(arg);
    struct Baby { unsigned id; char pad[0x2c]; };
    struct BabyVec { Baby* b; Baby* e; Baby& operator[](unsigned k) { return b[k]; } };
    BabyVec& v = *(BabyVec*)&mpState->mpVecBegin;
    unsigned n = (unsigned)(v.e - v.b);
    for (unsigned i = 0; i < n; ++i) {
        if (((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(v[i].id))
            ((Simulator::cAnimatedData*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(v[i].id))->FUN_0059aea0(arg);
    }
}
}  // namespace SP

// @ 0x00628d50
bool cSPPlayMode::HandleButton(int id)
{
  bool result = false;
  if (((cSPPlayModeBGMgr_s0062_f6e0*)&mButtons)->HandleButton(id)) {
  EA::Audio::ISystem_s0062_8d50* sys = EA::Audio::GetSystemAT();
  unsigned int r0 = sys ? sys->Notify() : 0;
  RecordEvent2(0xa03e74b2, r0);
  Flagged* f = mEditor->flagged;
  if (f) {
    if (((cSPPlayModeBGMgr*)&mButtons)->FUN_0062f6c0()) f->flags |= 1; else f->flags &= ~1u;
  }
  bool b = ((cSPPlayModeBGMgr*)&mButtons)->FUN_0062f6c0();
  SendButtonEventToBabies(b);
  if (id == 0x445b018 || id == 0x445b318 || id == 0x445b340 || id == 0x445b388) {
    uint32_t anim = ((SP::cSPPlayMode_s0062_7d50*)this)->GetRandomEnvironmentReactionAnim();
    mAnimator.Play(mEditor->momId, anim, 0, 1, 0);
    mAnimator.Play(mEditor->momId, 0x4330667, 1, 0, 0);
    mEditor->EmitEmotion(0x70842ef6, -1, 1.0f, 0.0f);
    switch (id) {
      case 0x445b018: mEditor->FUN_005dbbb0(0); return true;
      case 0x445b318: mEditor->FUN_005dbbb0(1); return true;
      case 0x445b340: mEditor->FUN_005dbbb0(2); return true;
      case 0x445b388: mEditor->FUN_005dbbb0(3); break;
    }
  }
  return true;
  }
  for (int i = 0; i < 4; i++) result |= mSubModes[i]->HandleButton(id);
  return result;
}

// @ 0x00628d50
bool SP::cSPPlayMode::HandleButton(int id)
{
  return reinterpret_cast< ::cSPPlayMode*>(this)->HandleButton(id);
}

// @ 0x00628f10
void cSPPlayMode::SetMomToFaceBaby(uint32_t baby)
{
  CreatureMgr* mgr = mEditor->mgr;
  ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreature(baby);
  uint32_t mom = mEditor->momId;
  char* c = (char*)((Creature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreature(mom));
  V3 momPos, babyPos;
  ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreaturePosition(mom, (*(cSPVector3_s0059_c4c0*)(&momPos)));
  ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreaturePosition(baby, (*(cSPVector3_s0059_c4c0*)(&babyPos)));
  // the up axis is kept as three floats, so retail can fall back to it when the rotated axis is unusable
  float upX = -gUpAxis.x, upY = -gUpAxis.y, upZ = -gUpAxis.z;
  V3 a(upX, upY, upZ);
  a = Fn_0059aed0(a, c + 0x10);
  // subtracting zero leaves no code, but it makes cl load all three floats before it stores any, as retail does
  if (!Fn_0059ab70(&a)) a = V3(upX, upY, upZ) - V3(0.0f, 0.0f, 0.0f);
  Fn_0069b760(babyPos - momPos, a, &gAngleRef);
  float ang = Fn_0069b760(babyPos - momPos, -gUpAxis, &gAngleRef);
  ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(mom);
  mMomCrouchChangeTime = -ang;
}

// @ 0x00629110
uint32_t cSPPlayMode::GetLatestBabyID()
{
  cAppModeEditorBasePhoto* e = mEditor;
  BabyVec& v = e->babies;
  int n = v.size();
  if (n == 0) return 0xffffffff;
  Baby* b = v.mpBegin;
  return b[n - 1].id;
}

// @ 0x00629150
int cSPPlayMode::GetLatestBabyIndex()
{
  cAppModeEditorBasePhoto* e = mEditor;
  return e->babies.ssize() - 1;
}

// @ 0x00629180
uint32_t cSPPlayMode::GetAnimatedBabyIndex(uint32_t id)
{
  cAppModeEditorBasePhoto* e = mEditor;
  BabyVec& v = e->babies;
  uint32_t n = v.size();
  Baby* b = v.mpBegin;
  for (uint32_t i = 0; i < n; i++, b++) {
    if (b->id == id) return i;
  }
  return 0xffffffff;
}

// @ 0x006291d0
uint32_t cSPPlayMode::FUN_006291d0(uint32_t index)
{
  cAppModeEditorBasePhoto* e = mEditor;
  BabyVec& v = e->babies;
  uint32_t n = v.size();
  Baby* b = v.mpBegin;
  if (n == 0) return 0xffffffff;
  if (index < n) return b[index].id;
  return b[0].id;
}

// @ 0x00629220
void cSPPlayMode::SetAllBabySitUp()
{  cAppModeEditorBasePhoto* e = mEditor;
  int d0 = 0, d1 = 0, d2 = 0, d3 = 0, d4 = 0, d5 = 0;
  BabyVec& v = e->babies;
  uint32_t n = v.size();
  for (uint32_t i = 0; i < n; i++) {
    Baby* b = v.mpBegin + i;
    if (b->state >= 3 && b->state == 4) mAnimator.Play(b->id, 0x4079859, 0, 1, 0);
    v[i].state = 0;
    v[i].timer = 0.0f;
  }
}
void __fastcall FUN_0062b000(void *);
namespace SP { struct AppBase { void SwitchToEditorCamera(); }; }

struct il2c_vc0_s006292b0 {
    virtual void s0(); virtual void s1();
    virtual int s2(int, int);
};
struct il2c_vc1_s006292b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc2_s006292b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc3_s006292b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, float);
};
struct il2c_vc4_s006292b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual float s24(int);
};
// @ 0x006292b0
void cSPPlayMode::SetAllOtherBabiesToIdle(uint32_t id, uint32_t anim, float f)
{
    int t1006 = (int)this;
    int t1008 = (*(int*)&mEditor) + 876;
    int t1009 = (int)((cSPPlayMode*)this)->GetAnimatedBabyIndex((unsigned int)id);
    int t1012 = *(int*)t1008;
    if ((unsigned int)t1009 < (unsigned int)((*(int*)((char*)t1008 + 4) - t1012) / 48)) {
        int t1024 = (t1009 + (t1009 * 2)) * 16;
        if (*(unsigned char*)((char*)t1012 + t1024 + 27) == 1) {
            *(unsigned char*)((char*)t1012 + t1024 + 27) = 2;
            int t1026 = *(int*)((char*)(*(int*)&mEditor) + 864);
            int t1027 = (int)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)t1026)->GetCreature((unsigned int)id);
            int t1035 = (int)((il2c_vc0_s006292b0*)t1027)->s2((int)anim, 0);
            ((il2c_vc1_s006292b0*)t1027)->s3(t1035, 1);
            ((il2c_vc2_s006292b0*)t1027)->s6(t1035);
            ((il2c_vc3_s006292b0*)t1027)->s14(t1035, (float)((float)f));
            int t1062 = *(int*)t1008 + t1024;
            *(float*)((char*)t1062 + 36) = (float)(((((float)((il2c_vc4_s006292b0*)t1027)->s24((int)anim)) * (float)f) * (float)(0.5f)));
        }
    }
}

// @ 0x00629380
void cSPPlayMode::SetBabySpawned(uint32_t index, uint8_t value)
{
  BabyVec& v = mEditor->babies;
  if (index < v.size()) v[index].spawned = value;
}

// @ 0x006293d0
void cSPPlayMode::SetBabySocialCallState(uint32_t id, uint32_t anim, float f)
{
  cAppModeEditorBasePhoto* e = mEditor;
  BabyVec& v = e->babies;
  uint32_t idx = GetAnimatedBabyIndex(id);
  if (idx < v.size() && v[idx].callState == 1) {
    Creature* c = ((Creature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)e->mgr)->GetCreature(id));
    uint32_t h = c->A(anim, 0);
    c->B(h, 1);
    c->C(h);
    c->D(h, f);
    v[idx].timer = c->E(anim) * f * 0.5f;
    if (reinterpret_cast<SP::cSPPlayMode_s0062_7d50*>(this)->GetMouthPartIdx() != -1) {
      v[idx].timer2 = f * 0.5f;
      v[idx].callState = 2;
    } else {
      v[idx].callState = 3;
    }
  }
}

// @ 0x006294e0
float cSPPlayMode::SetBabyCelebrationAnim()
{
  uint32_t latest = GetLatestBabyID();
  float result = 0.0f;
  if (latest != 0xffffffff) {
    int n = mEditor->babies.ssize();
    float t = mAnimator.Play(latest, 0x43736c5, 0, 1, 0);
    result = t;
    mBabyCelebratingChangeTime[n - 1] = t;
    mAnimator.Play(latest, 0x4330667, 1, 0, 0);
  }
  return result;
}

// @ 0x00629590
bool cSPPlayMode::SwitchToCrouchAnim()
{
  bool result = false;
  if (mNumBabies != 0) {
    unsigned int rngSeed;
    ::EA::Random::RandomLinearCongruential* rng = (::EA::Random::RandomLinearCongruential*)&rngSeed;
    rng->SetSeed(0xffffffff);
    if (rng->RandomUint32Uniform(100) > 0x46) {
      uint32_t baby;
      if (mNumBabies == 1) {
        baby = FUN_006291d0(0);
      } else {
        do {
          uint32_t r = rng->RandomUint32Uniform(mNumBabies);
          BabyVec& v = mEditor->babies;
          uint32_t n = v.size();
          Baby* b = v.mpBegin;
          if (n == 0) baby = 0xffffffff;
          else if (r < n) baby = b[r].id;
          else baby = b[0].id;
        } while (baby == mCrouchBaby);
      }
      V3 momPos, babyPos;
      CreatureMgr* mgr = mEditor->mgr;
      ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreaturePosition(mEditor->momId, (*(cSPVector3_s0059_c4c0*)(&momPos)));
      ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreaturePosition(baby, (*(cSPVector3_s0059_c4c0*)(&babyPos)));
      float dx = momPos.x - babyPos.x;
      float dy = momPos.y - babyPos.y;
      float dz = momPos.z - babyPos.z;
      if (gTwo <= dz * dz + dy * dy + dx * dx) {
        SetMomToFaceBaby(baby);
        mCrouchBaby = baby;
        mFlag20 = 1;
        result = true;
      }
    }
  }
  return result;
}

// @ 0x006296e0
void cSPPlayMode::ForceBabiesToIdle(int param)
{
  uint32_t i = 0;
  bool flag = false;
  if (mNumBabies > 0) {
    do {
      cAppModeEditorBasePhoto* e = mEditor;
      BabyVec& v = e->babies;
      uint32_t n = v.size();
      Baby* b = v.mpBegin;
      uint32_t id;
      if (n == 0) id = 0xffffffff;
      else if (i < n) id = b[i].id;
      else id = b[0].id;
      bool doIdle;
      if (param == -1) {
        flag = true;
        doIdle = true;
      } else {
        CreatureMgr* mgr = e->mgr;
        CreatureStruct* cs = ((CreatureStruct*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(id));
        uint32_t a, bb, c;
        if (((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->IsPlayingAnimation(id) && (cs->anim->F(&a, &bb, &c, 0), (int)a == param)) {
          flag = true;
          doIdle = true;
        } else {
          doIdle = flag;
        }
      }
      if (doIdle) {
        mAnimator.Play(id, 0x4330667, 1, 1, 0);
        { BabyVec& w = mEditor->babies; if (i < w.size()) w.mpBegin[i].spawned = 0; }
        mBabyCelebratingChangeTime[i] = 0.0f;
        { BabyVec& w = mEditor->babies; if (i < w.size()) w.mpBegin[i].b18 = 0; }
        { BabyVec& w = mEditor->babies; if (i < w.size()) w.mpBegin[i].b1a = 0; }
      }
      i++;
    } while (i < mNumBabies);
  }
}

// @ 0x006298b0
void cSPPlayMode::FUN_006298b0(uint32_t exceptId)
{
  BabyVec& v = mEditor->babies;
  uint32_t n = v.size();
  for (uint32_t i = 0; i < n; i++) {
    uint32_t id = v[i].id;
    if (id != exceptId) {
      Creature* c = ((Creature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mEditor->mgr)->GetCreature(id));
      ((SP::cSPPlayModeSubModeAction*)((char*)this + 0xd8))->SetIdleAnimation((SP::cAnimatingCreature*)c, id, 0, 0);
      mAnimator.Play(id, 0x4330667, 1, 0, 0);
    }
  }
}

// @ 0x00629960
void cSPPlayMode::UpdateBabyButtonEventState(int dt)
{
  BabyVec& v = mEditor->babies;
  uint32_t n = v.size();
  for (uint32_t i = 0; i < n; i++) {
    Baby* b = &v[i];
    if (b->b1a != 0) {
      if (v[i].t20 > 0.0f) v[i].t20 = v[i].t20 - (float)(uint32_t)dt * gMs;
      if (v[i].t20 < 0.0f) {
        CreatureMgr* mgr = mEditor->mgr;
        Creature* c = ((Creature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreature(v[i].id));
        uint32_t anim;
        c->F(&anim, 0, 0, 0);
        if (!((SP::cAnimatingCreature*)c)->IsOrientIdleAnim(anim) &&
            !((DanceSub*)((char*)this + 0x11b0))->IsDancingAnim(anim, 1)) {
          CreatureMgr* playMgr = mEditor->mgr;
          if (!((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)playMgr)->IsPlayingAnimation(v[i].id)) {
            v[i].b1a = 0;
            v[i].b18 = 0;
            v[i].spawned = 0;
          }
        }
      }
    }
  }
}

// @ 0x00629a90
bool cSPPlayMode::BabiesReachedTargetAngle()
{
  CreatureMgr* mgr = mEditor->mgr;
  for (uint8_t i = 0; i < mNumBabies; i++) {
    uint32_t idx = i;
    BabyVec& v = mEditor->babies;
    uint32_t n = v.size();
    uint32_t id;
    if (n == 0) {
      uintptr_t p = (uintptr_t)this;
      uintptr_t b = (uintptr_t)v.mpBegin;
      if (p & 0x100) id = 0xffffffff;
      else if (p & 0x200) id = 0xffffffff;
      else if (p & 0x400) id = 0xffffffff;
      else if (p & 0x800) id = 0xffffffff;
      else if (p & 0x1000) id = 0xffffffff;
      else if (p & 0x2000) id = 0xffffffff;
      else if (p & 0x4000) id = 0xffffffff;
      else if (p & 0x8000) id = 0xffffffff;
      else if (p & 0x10000) id = 0xffffffff;
      else if (p & 0x20000) id = 0xffffffff;
      else if (p & 0x40000) id = 0xffffffff;
      else if (b & 0x100) id = 0xffffffff;
      else if (b & 0x200) id = 0xffffffff;
      else if (b & 0x400) id = 0xffffffff;
      else if (b & 0x800) id = 0xffffffff;
      else if (b & 0x1000) id = 0xffffffff;
      else id = 0xffffffff;
    } else if (idx < n) {
      id = v.mpBegin[idx].id;
    } else {
      id = v.mpBegin[0].id;
    }
    if (((CreatureStruct*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(id))->angle != mMomCrouchChangeTime) return false;
  }
  return true;
}

// @ 0x00629b30
void cSPPlayMode::SetAllBabyRotateSpeeds(float speed)
{  CreatureMgr* mgr = mEditor->mgr;
  for (int i = 0; i < (int)mNumBabies; i++) {
    BabyVec& v = mEditor->babies;
    uint32_t n = v.size();
    uint32_t id;
    if (n == 0) {
      if (i & 1) id = 0xffffffff;
      else if (i & 2) id = 0xffffffff;
      else if (i & 4) id = 0xffffffff;
      else if (i & 8) id = 0xffffffff;
      else id = 0xffffffff;
    } else if ((uint32_t)i < n) {
      id = v.mpBegin[(uint32_t)i].id;
    } else {
      id = v.mpBegin[0].id;
    }
    CreatureStruct* cs = ((CreatureStruct*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(id));
    cs->f4c = 2.5f;
    cs->f50 = speed;
  }
}

// @ 0x00629bd0
float cSPPlayMode::FUN_00629bd0(CreatureStruct* s)
{
  if (s) {
    float sa = s->angle;
    float d = Fn_009b3c10(mMomCrouchChangeTime - sa, gAngleScale);
    float k = gA * gB;
    float m = fabsf(d) * gC;
    return MinRef(m, k);
  }
  return gOne;
}

// @ 0x00629c50
void cSPPlayMode::FUN_00629c50()
{
  CreatureMgr* mgr = mEditor->mgr;
  uint32_t momId;
  if ((uintptr_t)mEditor & 0x100) momId = mEditor->momId;
  else if ((uintptr_t)mEditor & 0x200) momId = mEditor->momId;
  else momId = mEditor->momId;
  CreatureStruct* mom = ((CreatureStruct*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(momId));
  mom->f50 = FUN_00629bd0(mom);
  mom->f4c = gSpeed;
  for (int i = 0; i < (int)mNumBabies; i++) {
    BabyVec& v = mEditor->babies;
    uint32_t n = v.size();
    uint32_t id;
    if (n == 0) {
      if (i & 1) id = 0xffffffff;
      else if (i & 2) id = 0xffffffff;
      else if (i & 4) id = 0xffffffff;
      else if (i & 8) id = 0xffffffff;
      else if (i & 16) id = 0xffffffff;
      else if (i & 32) id = 0xffffffff;
      else id = 0xffffffff;
    } else if ((uint32_t)i < n) {
      id = v.mpBegin[(uint32_t)i].id;
    } else {
      id = v.mpBegin[0].id;
    }
    CreatureStruct* cs = ((CreatureStruct*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(id));
    float v2;
    if (cs) {
      float sa = cs->angle;
      float d = Fn_009b3c10(mMomCrouchChangeTime - sa, gAngleScale);
      v2 = MinRef(fabsf(d) * gC, gB * gA);
    } else {
      v2 = gOne;
    }
    cs->f4c = gSpeed;
    cs->f50 = v2;
  }
}

// @ 0x00629d90
extern "C" void __stdcall FUN_00629d90(int arg1, int arg2) throw(...)
{
  if (arg2 == -1) return;
  void* v = ((nSPCreatureAnim::RetailCreatureInstanceData*)(*(Mgr029**)(arg1 + 0x17c)))->FindFirstEffect(arg2);
  if (v == 0) return;
  if (*(void**)((char*)v + 0x8c)) {
    void* o = *(void**)((char*)v + 0x8c);
    ((void(__thiscall*)(void*, int))Vt(o)[3])(o, 1);
  }
  ((nSPCreatureAnim::RetailCreatureInstanceData*)(*(Mgr029**)(arg1 + 0x17c)))->DeleteEffect((nSPCreatureAnim::CreatureEffect*)v);
}

struct cSPVector3Bits { unsigned int x, y, z; };  // a vector copied as three words
static const float kMaxCollisionDistance = 3.75f;
static const float kSeparation = 0.51f;
struct cCreature_s00a0_4a90 { void SetVisible(int); };  // 0x00a04a90 (SP::cAnimatingCreature::SetWalkingEnabled)
static __forceinline void SetCreatureSpeeds(SP::cSPEditorAnimatedCreatureData* data, float movement, float rotation)
{
  data->mMovementSpeed = movement;
  data->mRotationSpeed = rotation;
}
static __forceinline rw::math::fpu::Vector3Template<float, 0> ScaleVector(const rw::math::fpu::Vector3Template<float, 0>& a, float s) { rw::math::fpu::Vector3Template<float, 0> r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static __forceinline rw::math::fpu::Vector3Template<float, 0> Normalize(const rw::math::fpu::Vector3Template<float, 0>& a, float length) { float s = 1.0f / length; rw::math::fpu::Vector3Template<float, 0> r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static __forceinline rw::math::fpu::Vector3Template<float, 0> AddVectors(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b) { rw::math::fpu::Vector3Template<float, 0> r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline rw::math::fpu::Vector3Template<float, 0> SubtractVectors(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b) { rw::math::fpu::Vector3Template<float, 0> r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }

// True while the creature is on a path that takes it out of another one's way.
static __forceinline bool IsMovingOutOfTheWay(const SP::cSPPlayMode_Creature* creature)
{
  return creature->mPathList.size() != 0 && creature->mPathList[0]->mType == 1;
}

// Keeps the babies from walking into their mother (the first creature), and lets a creature walk on once the
// others have cleared the way.
// @ 0x00629de0
void SP::cSPPlayMode::CollisionUpdate()
{
  bool isColliding = false;
  if (mCurrentNumberOfBabies > 0) {
    unsigned int count = mPlayModeCreatures.size();
    cSPEditorAnimatedCreatureData* momData = mPlayModeCreatures[0]->mAnimatedCreatureData;
    cSPVector3 momPosition;
    (cSPVector3Bits&)momPosition = (const cSPVector3Bits&)momData->mActualPosition;
    for (unsigned int i = 1; i < count; i++) {
      cSPEditorAnimatedCreatureData* data = mPlayModeCreatures[i]->mAnimatedCreatureData;
      cSPVector3 position;
      (cSPVector3Bits&)position = (const cSPVector3Bits&)data->mActualPosition;
      float radius = mPlayModeCreatures[i]->mCollisionRadius + mPlayModeCreatures[0]->mCollisionRadius;
      if (radius > kMaxCollisionDistance)
        radius = kMaxCollisionDistance;
      cSPVector3 center = ScaleVector(AddVectors(position, momPosition), 0.5f);
      cSPVector3 delta = SubtractVectors(momPosition, position);
      float distance = sqrtf(delta.y * delta.y + (delta.z * delta.z + delta.x * delta.x));
      if (distance < radius) {
        float scale = radius * kSeparation;
        cSPVector3 offset = ScaleVector(Normalize(delta, distance), scale);
        cSPVector3 momTarget = AddVectors(center, offset);
        cSPVector3 babyTarget = SubtractVectors(center, offset);

        cSPVector3 savedTarget;
        mPlayModeCreatures[0]->mCollision = true;
        {
          (cSPVector3Bits&)savedTarget = (const cSPVector3Bits&)momData->mTargetPosition;
          momData->SetTargetPosition(&momTarget, true, true);
          momData->SetTargetPosition(&savedTarget, false, true);
        }
        ((PlayModeCreature*)mPlayModeCreatures[0].get())->HandleCollision((const Vec3*)&momTarget, mPlayModeCreatures[0]->mCollisionRadius, false, i == 0);

        mPlayModeCreatures[i]->mCollision = true;
        {
          (cSPVector3Bits&)savedTarget = (const cSPVector3Bits&)data->mTargetPosition;
          data->SetTargetPosition(&babyTarget, true, true);
          data->SetTargetPosition(&savedTarget, false, true);
        }
        isColliding = ((PlayModeCreature*)mPlayModeCreatures[i].get())->HandleCollision((const Vec3*)&babyTarget, mPlayModeCreatures[i]->mCollisionRadius, i != 0, true);
      }
    }

    if (!isColliding) {
      for (unsigned int i = 0; i < count; i++) {
        if (!mPlayModeCreatures[i]->mCollision)
          continue;
        if (i == 0) {
          bool isWaiting = false;
          for (unsigned int j = i + 1; j < count; j++) {
            if (IsMovingOutOfTheWay(mPlayModeCreatures[j])) {
              isWaiting = true;
              break;
            }
          }
          if (!isWaiting) {
            ((cCreature_s00a0_4a90*)mPlayModeCreatures[i]->mAnimCreature)->SetVisible(1);
            mPlayModeCreatures[0]->mCollision = false;
            SetCreatureSpeeds(mPlayModeCreatures[0]->mAnimatedCreatureData, mPlayModeCreatures[0]->mSaveSpeed, mPlayModeCreatures[0]->mSaveRot);
            if (mPlayModeCreatures[0]->mPathList.size() != 0)
              mPlayModeCreatures[0]->mAnimatedCreatureData->SetTargetPosition(&mPlayModeCreatures[0]->mPathList[0]->mTargetPosition, false, true);
            mActionMode.SetWalkAnimation(mPlayModeCreatures[0]->mAnimCreature, mPlayModeCreatures[0]->mCreatureID);
          }
        } else if (!IsMovingOutOfTheWay(mPlayModeCreatures[i])) {
          ((cCreature_s00a0_4a90*)mPlayModeCreatures[i]->mAnimCreature)->SetVisible(1);
          mPlayModeCreatures[i]->mCollision = false;
        }
      }
    }
  }
}

// @ 0x0062a1a0
void SP::cSPPlayMode::StopWalk(SP::cAnimatingCreature* creature, unsigned int id)
{
  mActionMode.SetIdleAnimation(creature, id, false, false);
  mAnimation.StartNewAnimation(id, 0x4330667, true, 0, 0);
  cAppModeEditorBasePhoto* ed = RetailEditor(mEditorBaseMode);
  if (id != ed->momId) {
    uint32_t index = reinterpret_cast< ::cSPPlayMode*>(this)->GetAnimatedBabyIndex(id);
    uint32_t count = (uint32_t)(ed->babies.mpEnd - ed->babies.mpBegin);
    if (index < count)
      ed->babies.mpBegin[index].b18 = 0;
  }
}

static inline bool IsSameTargetPos(const SP::cSPPlayMode_Creature* creature, const cSPVector3& targetPos)
{
  if (creature->mPathList.size() == 0)
    return false;
  const cSPVector3& first = creature->mPathList[0]->mTargetPosition;
  return first.x == targetPos.x && first.y == targetPos.y && first.z == targetPos.z;
}

// @ 0x0062a230
void SP::cSPPlayMode::SetBabyPath(unsigned int babyID, cSPVector3 babyPos)
{
  uint32_t n = mPlayModeCreatures.size();
  uint32_t i = 0;
  for (; i < n; ++i)
    if (mPlayModeCreatures[i]->mCreatureID == babyID)
      break;
  if (i >= n)
    return;
  cSPVector3 currPos;
  const cSPEditorAnimatedCreatureData& data = *mPlayModeCreatures[i]->mAnimatedCreatureData;
  currPos = data.mActualPosition;
  currPos.z = 0.0f;
  if (currPos.x == babyPos.x && currPos.y == babyPos.y && currPos.z == babyPos.z)
    return;
  if (IsSameTargetPos(mPlayModeCreatures[i], babyPos))
    return;
  ClearPathList(mPlayModeCreatures[i].get());
  SP::cPlayModePath* path = mPlayModeCreatures[i]->CreatePathNode(babyPos, 1.0f, 0, 0.5f);
  path->mPriority = true;
  reinterpret_cast<PlayModeCreature*>(mPlayModeCreatures[i].get())->AddPathTarget(reinterpret_cast<PathT*>(path), false);
}

// @ 0x0062a360
bool cSPPlayMode_s0062_9c50::HasActivePath(int creatureID)
{
    char* il2c_v0;
    int t1001;
    bool t1020;
    il2c_v0 = (char*)this + 124;
    int t1004 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2;
    int t1006 = 0;
    if ((unsigned int)t1004 > 0) {
        int t1008 = *(int*)&mCreaturesBegin;
        int t1010 = t1008;
        for (;;) {
            if (*(int*)((char*)*(int*)t1010 + 28) != (int)creatureID) {
                t1006 = t1006 + 1;
                t1010 = t1010 + 4;
                if ((unsigned int)t1006 < t1004) {
                    continue;
                }
                return false;
            }
            break;
        }
        if ((unsigned int)t1006 < t1004) {
            int t1016 = *(int*)((char*)t1008 + t1006*4);
            if (*(float*)((char*)t1016 + 52) > (float)(0.0f)) {
                t1020 = true;
                return t1020;
            }
            int t1022 = *(int*)t1008;
            if (*(unsigned char*)((char*)t1022 + 36) != 0 && *(unsigned char*)((char*)t1016 + 36) != 0) {
                t1020 = true;
                return t1020;
            }
        }
    }
    return false;
}

// @ 0x0062a3d0
void cSPPlayMode_s0062_9c50::Init(void* editorBase, uint8_t flag)
{
  cAppModeEditorBasePhoto* editor = (cAppModeEditorBasePhoto*)editorBase;
  mEditor = editor;
  mFlag370a = flag;

  void* memTranslator = operator new[](0x60, ((const char*)kEditorAllocName), 0, 0, 0, 0);
  cPlayModeTokenTranslator* pTranslator = memTranslator ? new (memTranslator) cPlayModeTokenTranslator() : 0;
  cPlayModeTokenTranslator* pOldTranslator = reinterpret_cast<cPlayModeTokenTranslator*&>(::SP::gTokenTranslator);
  if (pTranslator != pOldTranslator) {
    if (pTranslator) pTranslator->AddRef();
    reinterpret_cast<cPlayModeTokenTranslator*&>(::SP::gTokenTranslator) = pTranslator;
    if (pOldTranslator) pOldTranslator->Release();
  }

  void* memUI = operator new[](0x70, ((const char*)kEditorAllocName), 0, 0, 0, 0);
  cSPPlayModeUI_s0063_4490* pUI = memUI ? new (memUI) cSPPlayModeUI_s0063_4490() : 0;
  cSPPlayModeUI_s0063_4490* pOldUI = mpUI;
  if (pUI != pOldUI) {
    if (pUI) pUI->AddRef();
    mpUI = pUI;
    if (pOldUI) pOldUI->Release();
  }

  mSubModeId3664 = 0x3e96904;
  for (int i = 0; i < 4; ++i) mSubModes[i] = 0;
  mFlag4c = 0;
  mAnimIds[0] = 0x44eec00;
  mAnimIds[1] = 0x44eecd8;
  mAnimIds[2] = 0x44eecf0;
  for (int i = 0; i < 3; ++i) mBabyAnimIds[i] = 0;

  mEditorParam98 = mEditor->mParam84;
  mSubModeUI = mpUI;
  mSubModeOwner = this;
  mSubModeAnim = &mAnimator;
  mSubModeEditorDc = mEditor;
  mSubModeEditor1ec = mEditor;
  mEditor11b4 = mEditor;
  mAnimator.Init(mEditor, mpUI);
  cSubModeInit_s0062_9c50* subMode = &mSubModeSlot1;
  mSubModes[1] = subMode;
  subMode->Init(&mEditorParam98);
  ((SP::cPreloadOwner*)this)->EnsurePreload();
}

struct ModelManagerView {            // SP::cIModelManager
  PV8 PV2
  virtual uint32_t GetGroupIndex(uint32_t groupID, int flags);    // +0x28
};
struct RenderWorldView {             // SP::cIModelWorld
  PV2 PV
  virtual SP::cMWModel* CreateModel(uint32_t instanceID, uint32_t groupID, uint32_t flags);   // +0x0c
  PV16 PV16 PV16 PV16 PV2 PV
  virtual void SetRenderGroups(const eastl::bitset<64>& include, const eastl::bitset<64>& exclude, int pass);   // +0x11c
  PV8 PV
  virtual SP::cILightingWorld* GetLightingWorld(int drawSet);   // +0x144
};
static inline uint32_t ModelGroupIndex(uint32_t groupID)
{
  return ((ModelManagerView*)SP::ModelManager())->GetGroupIndex(groupID, 0);
}
static inline eastl::bitset<64>& operator|=(eastl::bitset<64>& a, const eastl::bitset<64>& b)
{
  a.mWord[0] |= b.mWord[0];
  a.mWord[1] |= b.mWord[1];
  return a;
}
static inline eastl::bitset<64> operator|(const eastl::bitset<64>& a, const eastl::bitset<64>& b)
{
  return eastl::bitset<64>(a) |= b;
}

// @ 0x0062a550
void SP::cSPPlayMode::PostSnapShotSetup()
{
  if (!mEnteringPlayMode)
    return;
  ((SP::cAppModeEditorBase_s0058_2fe0*)mEditorBaseMode)->RunSkinPaintOnEditorModel(0, 0);
  ((cEditor*)mEditorBaseMode)->ShowCreature();
  ((SP::LaunchModeOps*)mEditorBaseMode)->SwitchToPlayModeCamera();
  uint32_t index = ModelGroupIndex(0x509991e6);
  if (index < 64)
    mPlayModeParams.shadowInclude.mWord[index >> 5] |= 1 << (index & 31);
  index = ModelGroupIndex(0x509991e6);
  if (index < 64)
    mPlayModeParams.renderInclude.mWord[index >> 5] |= 1 << (index & 31);
  index = ModelGroupIndex(0x223e8e0);
  if (index < 64)
    mPlayModeParams.envInclude.mWord[index >> 5] |= 1 << (index & 31);
  index = ModelGroupIndex(0x3f57672);
  if (index < 64)
    mPlayModeParams.renderInclude.mWord[index >> 5] |= 1 << (index & 31);
  RetailEditor(mEditorBaseMode)->SetCreatureGroups(mPlayModeParams.envInclude, mPlayModeParams.renderInclude,
                                                mPlayModeParams.shadowInclude);
  if (RetailEditor(mEditorBaseMode)->flagged)
    RetailEditor(mEditorBaseMode)->flagged->flags |= 1;
  eastl::bitset<64> emptyExclude;
  ((RenderWorldView*)RetailEditor(mEditorBaseMode)->mParam84)->SetRenderGroups(mPlayModeParams.renderInclude | mPlayModeParams.envInclude,
                                                                              emptyExclude, 0);
  ((RenderWorldView*)RetailEditor(mEditorBaseMode)->mParam84)->SetRenderGroups(mPlayModeParams.shadowInclude, emptyExclude, 1);
  SP::cSPEditorAnimatedCreatureManager_s0059_c4c0* mgr = (SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)RetailEditor(mEditorBaseMode)->mgr;
  mgr->GetCreature(RetailEditor(mEditorBaseMode)->momId);
  const uint32_t momId = RetailEditor(mEditorBaseMode)->momId;
  SP::cSPEditorAnimatedCreatureData* data = (SP::cSPEditorAnimatedCreatureData*)mgr->GetCreatureStructure(momId);
  if (data) {
    data->mHeightOffset = 0.15f;
    data->mHeightOffsetTarget = 0.0f;
    data->mHeightDropWaitTime = 0.3f;
    data->mHeightDropSpeed = 0.5f;
  }
  mEnteringPlayMode = false;
}

// @ 0x0062a760
__declspec(noinline) void SP::cSPPlayMode::WakeupCreature()
{
  if (mSleeping) {
    if (mSleepEffect) {
      mSleepEffect->Stop(::EA::Swarm::cIVisualEffect::tTransitionType(0));
      mSleepEffect.Reset();
    }
  }
  unsigned char mode = mSitting;
  mIdleTime = 0.0f;
  mSleepAnimChangeTime = 0.0f;
  mSleeping = false;
  if (mode >= 2) {
    if (mode == 3)
      mAnimation.StartNewAnimation(RetailEditor(mEditorBaseMode)->momId, 0x4079859, false, 1, 0);
    mSitting = 0;
    mSitAnimChangeTime = 0.0f;
    reinterpret_cast< ::cSPPlayMode*>(this)->SetAllBabySitUp();
  }
}

struct ISubMode_0062a7f0 {
  PV4 PV2
  virtual bool OnMouseDown(unsigned int a, float b, float c, unsigned int d);
};
struct PlayModeLayout_0062a7f0 {
  char pad0[0x1f];
  bool m1f;
  bool m20;
  char pad1[0x34 - 0x21];
  float m34;
  float m38;
  char pad2[0xc8 - 0x3c];
  ISubMode_0062a7f0* mSubModes[4];
};

// @ 0x0062a7f0
bool cSPPlayMode_s0062_9c50::OnMouseDown(unsigned int a, float b, float c, unsigned int d)
{
  bool r = false;
  WakeupCreature();
  PlayModeLayout_0062a7f0* self = (PlayModeLayout_0062a7f0*)this;
  self->m1f = false;
  self->m20 = false;
  self->m34 = 0.0f;
  self->m38 = 0.0f;
  for (int i = 0; i < 4; ++i) {
    if (self->mSubModes[i]) {
      r |= self->mSubModes[i]->OnMouseDown(a, b, c, d);
    }
  }
  return r;
}

// @ 0x0062a7f0
bool SP::cSPPlayMode::OnMouseDown(unsigned int a, float b, float c, unsigned int d)
{
  return reinterpret_cast<cSPPlayMode_s0062_9c50*>(this)->OnMouseDown(a, b, c, d);
}

namespace SP { bool GetPropertyAsKeyInstance(cPropertyList const* list, unsigned int key, unsigned int* out); }  // 0x006a12a0
extern uint32_t kGroupEditorConfigs;   // 0x015222fc
extern uint32_t kGroupEditorArenas;    // 0x01522318
namespace EA {
template <> AutoRefCount<SP::cMWModel>& AutoRefCount<SP::cMWModel>::operator=(SP::cMWModel* pObject);   // 0x00478db0
}

// @ 0x0062a860
void SP::cSPPlayMode::SetupFromConfigFile()
{
  mPlayModeConfigProperties.Reset();
  SP::PropertyManager()->GetPropertyList(0x38f796ad, kGroupEditorConfigs, mPlayModeConfigProperties.AsPPTypeParam());
  unsigned int worldID;
  if (SP::GetPropertyAsKeyInstance(mPlayModeConfigProperties, 0x3e2fee2, &worldID))
    ((RenderWorldView*)mPlayModeParams.modelWorld)->GetLightingWorld(0)->SetLightingState(worldID);
  mCrossFadeEffectID = 0;
  SP::GetPropertyAsKeyInstance(mPlayModeConfigProperties, 0x3feb3cf, &mCrossFadeEffectID);
  unsigned int backgroundID;
  if (SP::GetPropertyAsKeyInstance(mPlayModeConfigProperties, 0x3e96904, &backgroundID)) {
    mCollisionEnvironment = ((RenderWorldView*)RetailEditor(mEditorBaseMode)->mParam84)->CreateModel(backgroundID, kGroupEditorArenas, 0);
    if (mCollisionEnvironment) {
      ModelManagerView* modelManager = (ModelManagerView*)SP::ModelManager();
      SP::cMWModel* model = mCollisionEnvironment;
      uint32_t index = modelManager->GetGroupIndex(0x3e97417, 0);
      if (index < 64)
        ((eastl::bitset<64>*)model->mGroups)->mWord[index >> 5] |= 1 << (index & 31);
    }
  }
}

struct EffectsManagerView {          // EA::Swarm::cIEffectsManager
  PV8 PV2 PV
  virtual bool CreateVisualEffect(uint64_t effectID, EA::Swarm::cIVisualEffect** effect);   // +0x2c
};

// @ 0x0062a990
void SP::cSPPlayMode::BabyStartSocialCallEffect(unsigned int babyIndex, unsigned int babyID)
{
  const uint32_t kSocialCallEffect = 0xe1b24ddb;
  BabyVec& babies = RetailEditor(mEditorBaseMode)->babies;
  uint32_t mouthBidx = reinterpret_cast<SP::cSPPlayMode_s0062_7d50*>(this)->GetMouthPartIdx();
  if (mouthBidx != 0xffffffff) {
    SP::cSPEditorAnimatedCreatureManager* pAnimCreatureMgr =
        (SP::cSPEditorAnimatedCreatureManager*)RetailEditor(mEditorBaseMode)->mgr;
    SP::cAnimatingCreature* pBabyAnimCreature = (SP::cAnimatingCreature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)pAnimCreatureMgr)->GetCreature(babyID);
    if (babies.mpBegin[babyIndex].mEffectHandle != -1) {
      RemoveAnimEffect(pBabyAnimCreature, babies.mpBegin[babyIndex].mEffectHandle);
      babies.mpBegin[babyIndex].mEffectHandle = -1;
    }
    ::EA::AutoRefCount< ::EA::Swarm::cIVisualEffect> pEffect;
    if (((EffectsManagerView*)SP::EffectsManager())->CreateVisualEffect(kSocialCallEffect, pEffect.AsPPTypeParam())) {
      pEffect->Start( ::EA::Swarm::cIVisualEffect::tTransitionType(0));
      nSPCreatureAnim::CreatureEffect* effect =
          ((nSPCreatureAnim::RetailCreatureInstanceData*)((Creature*)pBabyAnimCreature)->mpEffects)->AllocateEffect(kSocialCallEffect, false, 0);
      if (effect) {
        effect->Init(pEffect, mouthBidx, 0);
        babies.mpBegin[babyIndex].mEffectHandle = kSocialCallEffect;
      }
    }
  }
}

inline SP::cSPEditorAnimatedCreatureManager_s0059_c4c0* CreatureManagerOf_0062aa90(cAppModeEditorBasePhoto* editor) { return (SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)editor->mgr; }
// @ 0x0062aa90
void cSPPlayMode_s0062_9c50::SetBabySitState(uint32_t index)
{
  cAppModeEditorBasePhoto* ed = mEditor;
  uint32_t id = mEditor->babies.IDAt(index);
  if (ed->babies[index].mEffectHandle != -1) {
    Creature* creature = ((Creature*)CreatureManagerOf_0062aa90(mEditor)->GetCreature(id));
    int handle = ed->babies[index].mEffectHandle;
    if (handle != -1) {
      void* effect = ((nSPCreatureAnim::RetailCreatureInstanceData*)creature->mpEffects)->FindFirstEffect(handle);
      if (effect) {
        void* o = *(void**)((char*)effect + 0x8c);
        if (o) ((void(__thiscall*)(void*, int))Vt(o)[3])(o, 1);
        ((nSPCreatureAnim::RetailCreatureInstanceData*)creature->mpEffects)->DeleteEffect((nSPCreatureAnim::CreatureEffect*)effect);
      }
    }
    ed->babies[index].mEffectHandle = -1;
  }
  ed->babies[index].timer = 0.0f;
  ed->babies[index].timer2 = 0.0f;
  ed->babies[index].callState = 0;
}

// @ 0x0062ab80
void cSPPlayMode_s0062_9c50::SetAllBabySitState()
{  char* ed = *(char**)((char*)this + 0x3614);
  BabyVec& v = *(BabyVec*)(ed + 0x36c);
  uint32_t n = v.size();
  for (uint32_t i = 0; i < n; ++i) SetBabySitState(i);}

// @ 0x0062abd0
void SP::cSPPlayMode::MakeCreaturesFaceCamera()
{
  memset(mBabyPhotoModes, true, sizeof(mBabyPhotoModes));
  V3 cameraPos;
  RetailEditor(mEditorBaseMode)->GetPlayModeCamera()->GetCurrentCameraPosition(&cameraPos.x);
  CreatureMgr* animCreatureMgr = RetailEditor(mEditorBaseMode)->mgr;
  uint32_t momId = RetailEditor(mEditorBaseMode)->momId;
  ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)animCreatureMgr)->GetCreature(momId);
  V3 momPos;
  ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)animCreatureMgr)->GetCreaturePosition(momId, *(cSPVector3_s0059_c4c0*)&momPos);
  mPrevCameraPos = *(cSPVector3*)&cameraPos;
  cameraPos.z = 0.0f;
  momPos.z = 0.0f;
  V3 backward;
  backward = -gUpAxis;
  V3 toCamera;
  toCamera = cameraPos - momPos;
  mMomTargetAngle = -Fn_0069b760(toCamera, backward, &gAngleRef);
  mIsTurningToFaceCamera = true;
  ((::cSPPlayMode*)this)->FUN_00629c50();
}

struct Vec3_0062ace0 { float x, y, z; };
struct BBox_0062ace0 { Vec3_0062ace0 mMin; Vec3_0062ace0 mMax; };

// @ 0x0062ace0
float __stdcall FUN_0062ace0(void* p, char b)
{
  char* q = *(char**)((char*)p + 0x180);
  BBox_0062ace0* bb = (BBox_0062ace0*)(q + 0x70);
  BBox_0062ace0 box;
  box.mMax = bb->mMax;
  box.mMin = bb->mMin;
  float dx = box.mMax.x - box.mMin.x;
  float dy = box.mMax.y - box.mMin.y;
  float d  = dx;
  if (dy > dx) d = dy;
  if (b) d = *(float*)((char*)p + 0x3c) * d;
  return d * 0.5f;
}

struct CreatureModel {               // the model of SP::cAnimatingCreature (+0x180 in retail)
  char pad0[6];
  uint8_t mLoadFlags;                // +0x06, bit 0: loaded
  char pad7[0x70 - 7];
  BBox_0062ace0 mBounds;             // +0x70
};
struct CreatureView {                // SP::cAnimatingCreature, retail offsets
  char pad0[0x3c];
  float mScale;                      // +0x3c
  char pad40[0x180 - 0x40];
  CreatureModel* mModel;             // +0x180
};

typedef rw::math::fpu::Vector3Template<float, 0> PlayVector3;
typedef rw::math::fpu::Matrix33Template<float, 0> PlayMatrix33;
// the hidden result pointer is written out: the caller reads the matrix through the returned address
extern "C" PlayMatrix33* Matrix33FromAxisAngle(PlayMatrix33* result, const V3* axis, float angle);  // 0x00453b20
struct SpawnRotation : public PlayMatrix33 {
  __forceinline SpawnRotation(const PlayMatrix33& m) { Assign(m); }
};
static inline V3 Scaled(const V3& v, float s) { return V3(v.x * s, v.y * s, v.z * s); }
static inline V3 Added(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline void SetSum(V3& sum, const V3& a, const V3& b) { sum.x = a.x + b.x; sum.y = a.y + b.y; sum.z = a.z + b.z; }
static inline float Component(const V3& v, int i) { return (&v.x)[i]; }
static inline float VectorLength(const V3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline V3 Rotated(const V3& v, const PlayMatrix33& m)
{
  V3 r;
  r.x = v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x;
  r.y = v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y;
  r.z = v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z;
  return r;
}

// Keeps a baby near the mother: a position further than 5 units from the origin is pulled back to 5 units, and one that
// is too close to the mother is replaced by a place on a circle around her, chosen by the baby's index.
// @ 0x0062ad70
void SP::cSPPlayMode::CheckBabySpawnPosition(cSPVector3* pPos, unsigned int babyID, unsigned int index, float radius,
                                             cSPVector3 offset)
{
  cSPPlayMode_Creature* const mom = mPlayModeCreatures[0];
  V3 position(*(V3*)pPos);
  float distance = VectorLength(position);
  if (distance > 5.0f)
    position = Scaled(Scaled(position, 1.0f / distance), 5.0f);

  cSPEditorAnimatedCreatureManager_s0059_c4c0* const manager =
      (cSPEditorAnimatedCreatureManager_s0059_c4c0*)RetailEditor(mEditorBaseMode)->mgr;
  const CreatureView* const baby = (const CreatureView*)manager->GetCreature(babyID);
  // the smallest allowed distance: the mother's collision radius plus the same radius at the baby's scale, at most 3.75
  float babyRadius = baby->mScale;
  distance = mom->mCollisionRadius;
  babyRadius *= distance;
  distance += babyRadius;
  if (distance > 3.75f)
    distance = 3.75f;

  const cSPEditorAnimatedCreatureData* const momData = mom->mAnimatedCreatureData;
  const PlayVector3 momPosition = momData->mActualPosition;
  const float dx = momPosition.x - position.x, dy = momPosition.y - position.y, dz = momPosition.z - Component(position, 2);
  if (distance > sqrtf(dx * dx + dy * dy + dz * dz)) {
    const float angle = (float)index / (mCurrentNumberOfBabies + 1) * gAngleScale;
    PlayMatrix33 matrix;
    const SpawnRotation rotation(*Matrix33FromAxisAngle(&matrix, (const V3*)&gAngleRef, angle));
    const V3 rotated = Rotated(Scaled(-gUpAxis, radius), rotation);
    const V3 spot = Added(rotated, *(const V3*)&momPosition);
    SetSum(position, spot, *(const V3*)&offset);
  }
  *(PlayVector3*)pPos = *(PlayVector3*)&position;
}

// @ 0x0062b000
void __fastcall FUN_0062b000(void* self)
{
  typedef void (__thiscall *TF3)(void*, int, bool);
  char* s = (char*)self;
  int n = ((int)(*(unsigned*)(s + 0x3670) - *(unsigned*)(s + 0x366c))) >> 2;
  for (unsigned i = 0; i < (unsigned)n; ++i) {
    char* o = *(char**)(*(unsigned*)(s + 0x366c) + i * 4);
    char* m0 = *(char**)o;
    char* vtb = *(char**)m0;
    TF2 fn = (TF2)(*(void**)(vtb + 0x16c));
    fn(m0, (int)o, 0);
  }
  for (unsigned k = 0; k < (unsigned)n; ++k) {
    *(char**)(s + 0x3670) -= 4;
    char* o = **(char***)(s + 0x3670);
    if (o != 0) {
      if (*(int*)(o + 0x40) > 1) {
        (*(int*)(o + 0x40)) -= 1;
      } else {
        char* m0 = *(char**)o;
        char* vtb = *(char**)m0;
        TF3 fn = (TF3)(*(void**)(vtb + 0x170));
        fn(m0, (int)o, (((*(unsigned*)(o + 4)) >> 31) & 1));
      }
    }
  }
  int m = ((int)(*(unsigned*)(s + 0x3698) - *(unsigned*)(s + 0x3694))) >> 2;
  for (unsigned i = 0; i < (unsigned)m; ++i) {
    char* o = *(char**)(*(unsigned*)(s + 0x3694) + i * 4);
    int x = *(int*)(o + 8);
    ((hkWorld_s00ae_f610*)(char*)x)->removeEntity((hkRigidBody_s00ae_f610*)o);
    ((HkWorldObject*)o)->removeReference();
  }
  for (unsigned k = 0; k < (unsigned)m; ++k) {
    *(char* volatile*)(s + 0x3698) -= 4;
  }
}

// @ 0x0062b0f0
cSPPlayModeAnimation::cSPPlayModeAnimation()
{
  mF20 = 0;
  for (int i = 0; i < 24; ++i) pTooltip[i] = 0;
}

// @ 0x0062b160
cSPPlayModeAnimation::~cSPPlayModeAnimation()
{
  AnimRef** p = pTooltip + 24;
  int n = 23;
  do {
    AnimRef* t = *--p;
    if (t != 0) t->s1();
  } while (--n >= 0);
}


static inline void InitWStr(eastl::string16& s) {
  s.mpBegin = gEmptyString16;
  s.mpEnd = gEmptyString16;
  s.mpCapacity = gEmptyString16 + 1;
}
static inline void DestroyWStr(eastl::string16& s) {
  if (((s.mpCapacity - s.mpBegin) > 1) && s.mpBegin) operator delete[](s.mpBegin);
}
// ---- helpers of the SP::cSPPlayMode members below (constructor, destructor, collision creatures)
// The inline members of the engine vector that the canonical eastl::vector only declares or lacks.
static inline unsigned int* CopyRange(unsigned int* first, unsigned int* last, unsigned int* dest)
{
  return (unsigned int*)memcpy(dest, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
}
template <class T> static inline T* CopyRange(T* first, T* last, T* dest)
{
  return (T*)FUN_0062ffd0(first, last, dest);
}
static inline void DestroyRange(unsigned int*, unsigned int*) {}
template <class T> static inline void DestroyRange(T* first, T* last)
{
  for (; first < last; ++first)
    first->~T();
}
template <class T> struct SPVectorOps : eastl::vector<T, eastl::sp_vector_allocator> {
  __declspec(noalias) void DoInsertValue(T* position, const T& value);     // 0x005c8480 (smart pointers), 0x004558a0 (unsigned int)
  void DoDestroyValues(T* first, T* last);             // 0x005f3680
  void push_back(const T& value) {
    if (this->mpEnd < this->mpCapacity)
      ::new (this->mpEnd++) T(value);
    else
      DoInsertValue(this->mpEnd, value);
  }
  void insert(T* position, const T& value) {
    if (position == this->mpEnd && this->mpEnd != this->mpCapacity)
      ::new (this->mpEnd++) T(value);
    else
      DoInsertValue(position, value);
  }
  void erase(T* first, T* last) {
    DestroyRange(CopyRange(last, this->mpEnd, first), this->mpEnd);
    this->mpEnd -= last - first;
  }
  void clear() { erase(this->mpBegin, this->mpEnd); }
  void DoFree() {
    if (this->mpBegin && ((int*)this->mpBegin)[-1])
      operator delete[](this->mpBegin);
  }
};
struct SpUIntVector { __declspec(noalias) void DoInsertValue(unsigned int* position, const unsigned int& value); };   // 0x004558a0
struct SpRefSlot;
struct SpHandlerVec { __declspec(noalias) void f(SpRefSlot* position, const SpRefSlot& value); };                    // 0x005c8480
namespace SP { class cMWModel_s005f_2780; }
namespace EA { template <class T> class AutoRefCount_s005f_2780; }
namespace eastl { template <class T> struct vector_s005f_2780 { void DoDestroyValues(T* first, T* last); }; }        // 0x005f3680
template <> __forceinline void SPVectorOps<unsigned int>::DoInsertValue(unsigned int* position, const unsigned int& value) {
  ((SpUIntVector*)this)->DoInsertValue(position, value);
}
template <> __forceinline void SPVectorOps< ::EA::AutoRefCount<SP::cSPPlayMode_Creature> >::DoInsertValue(
    ::EA::AutoRefCount<SP::cSPPlayMode_Creature>* position, const ::EA::AutoRefCount<SP::cSPPlayMode_Creature>& value) {
  ((SpHandlerVec*)this)->f(reinterpret_cast<SpRefSlot*>(position), reinterpret_cast<const SpRefSlot&>(value));
}
template <> __forceinline void SPVectorOps< ::EA::AutoRefCount<SP::cMWModel> >::DoDestroyValues(
    ::EA::AutoRefCount<SP::cMWModel>* first, ::EA::AutoRefCount<SP::cMWModel>* last) {
  typedef ::EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> Ref;
  ((eastl::vector_s005f_2780<Ref>*)this)->DoDestroyValues(reinterpret_cast<Ref*>(first), reinterpret_cast<Ref*>(last));
}
template <class T> inline SPVectorOps<T>& Ops(eastl::vector<T, eastl::sp_vector_allocator>& v)
{
  return static_cast<SPVectorOps<T>&>(v);
}
template <class T> inline eastl::vector<T, eastl::sp_vector_allocator> EmptyVector()
{
  eastl::vector<T, eastl::sp_vector_allocator> v;
  v.mpBegin = 0;
  v.mpEnd = 0;
  v.mpCapacity = 0;
  return v;
}
typedef EA::AutoRefCount<SP::cMWModel> MWModelRef;
struct ModelWorldView {              // SP::cIModelWorld, whose header stops short of this slot
  PV16 PV16 PV16 PV16 PV16 PV8 PV4
  virtual void DestroyModel(SP::cMWModel* model, bool inGroup);   // +0x170
};
namespace EA {
template <> inline AutoRefCount<SP::cMWModel>::~AutoRefCount()
{
  if (mpObject) {
    const int count = mpObject->mRefCount;
    if (count > 1)
      mpObject->mRefCount = count - 1;
    else
      ((ModelWorldView*)mpObject->mWorld)->DestroyModel(mpObject, (*(uint32_t*)mpObject->mFlags >> 31) & 1);
  }
}
namespace Messaging {
inline IHandler::IHandler() {}
inline IHandler::~IHandler() {}
}
}
namespace eastl {
template <> inline vector<unsigned int, sp_vector_allocator>::~vector() { Ops(*this).DoFree(); }
template <> inline vector<hkRigidBody*, sp_vector_allocator>::~vector() { Ops(*this).DoFree(); }
template <> inline vector<MWModelRef, sp_vector_allocator>::~vector()
{
  Ops(*this).DoDestroyValues(mpBegin, mpEnd);
  Ops(*this).DoFree();
}
}
inline SP::SubModeParams_t::SubModeParams_t() {}

// The two 260-string tables are ordinary member arrays in the original: cl
// inlines the array constructor and unrolls it by five.  It only unrolls a loop
// that reads memory, hence the end pointers set from mpBegin, as EASTL does.
struct TableString16 : eastl::string16 {
  __forceinline TableString16()
  {
    mpBegin = gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
};
struct StringTable {
  TableString16 mStrings[260];
  __forceinline StringTable() {}
};
static __forceinline void InitStringTable(eastl::string16* s)
{
  ((StringTable*)s)->StringTable::StringTable();
}
static __forceinline void DestroyStringTable(eastl::string16* s, int count)
{
  s += count;
  while (--count >= 0)
    DestroyWStr(*--s);
}

// @ 0x0062b1c0
SP::cSPPlayMode::cSPPlayMode()
: RefCountVTemplate<int>(0),
  mOverrideDefaultCursor(false),
  mBabyPhotoMode(false),
  mModelLoading(EmptyVector<unsigned int>()),
  mPlayModeCreatures(EmptyVector< ::EA::AutoRefCount<cSPPlayMode_Creature> >()),
  mTransitionScale(1.0f),
  mFlowerList(EmptyVector<MWModelRef>()),
  mStickList(EmptyVector<MWModelRef>()),
  mHavokRigidBodyList(EmptyVector<hkRigidBody*>()),
  mHavokRigidBodyList_Creatures(EmptyVector<hkRigidBody*>()),
  mCurrentNumberOfBabies(0),
  mAnimationTrayTimer( ::EA::Stopwatch::kUnitsSeconds, false),
  mbCapturingGIF(false),
  mbRetail370a(false)
{
  InitStringTable(mStringTableA);
  InitStringTable(mStringTableB);
  memset(mBabyPhotoModes, 0, sizeof(mBabyPhotoModes));
}

// @ 0x0062b3a0
SP::cSPPlayMode::~cSPPlayMode()
{
  DestroyStringTable(mStringTableB, 260);
  DestroyStringTable(mStringTableA, 260);
}

struct LocalString16 : eastl::string16 {
  LocalString16() { InitWStr(*this); }
  ~LocalString16() { DestroyWStr(*this); }
};
extern "C" LocalString16 __cdecl FUN_0093c5a0(const char* src, int len);   // 0x0093c5a0 EA::ConvertToString16
namespace EA { namespace IO {
struct FilePath_s0093_0180 {
  wchar_t mBuf[0x208];
  wchar_t* SetPath(const wchar_t* path);       // 0x00930f60
  const wchar_t* GetFirst();                   // 0x00930bf0
};
} }
struct MessageString {                              // a string carried by a message
  char pad0[0xc];
  union { const char* mpNarrow; const wchar_t* mpWide; };   // +0x0c
};
struct ExportDoneMessage {                          // the data of the GIF and Maya export messages
  char pad0[8];
  MessageString* mpFirst;                           // +0x08
  char pad1[4];
  MessageString* mpSecond;                          // +0x10
};
struct PlayModeTokens {                             // the translator fields this handler writes
  char pad0[0x38];
  const wchar_t* gifName;                           // +0x38
  const wchar_t* mayaExportName;                    // +0x3c
  const wchar_t* mayaExportPath;                    // +0x40
  char pad1[0x58 - 0x44];
  const wchar_t* movieNamePrefix;                   // +0x58
};
static inline PlayModeTokens* Tokens() { return (PlayModeTokens*)reinterpret_cast<cPlayModeTokenTranslator*&>(::SP::gTokenTranslator); }

// @ 0x0062b5c0
bool SP::cSPPlayMode::HandleMessage(unsigned int nMessageID, void* pMsgData)
{
  enum {
    kMsgPhotoCaptured = 0x3eaed50,
    kMsgCaptureGIFDone = 0x58b8059,
    kMsgMayaExportDone = 0x5b053b5,
    kMsgChangeEnvironment = 0x692ea61
  };
  const uint32_t kPlayModeTextTable = 0x19f76d11;
  ExportDoneMessage* msg = (ExportDoneMessage*)pMsgData;
  switch (nMessageID) {
    case kMsgCaptureGIFDone: {
      LocalString16 captureGIFName;
      const char* pName = msg->mpFirst->mpNarrow;
      captureGIFName.sprintf(L"%s", FUN_0093c5a0(pName, -1).c_str());
      if (::SP::sAppProperties->BoolProp(0x61b67b6)) {
        ::EA::IO::FilePath_s0093_0180 path;
        path.SetPath(captureGIFName.c_str());
        cString prefixText;
        cString movieText;
        cString suffixText;
        prefixText.Load(kPlayModeTextTable, 0x5ca8d97, L"***");
        suffixText.Load(kPlayModeTextTable, 0x5ca8d9a, L"***");
        mStringTableB[0].sprintf(L" %s%s%s", prefixText.c_str(), suffixText.c_str(), path.GetFirst());
        Tokens()->gifName = mStringTableB[0].c_str();
        movieText.Load(kPlayModeTextTable, 0x61b68c1, L"***");
        mStringTableA[0].sprintf(L" %s", movieText.c_str());
        Tokens()->movieNamePrefix = mStringTableA[0].c_str();
      } else {
        Tokens()->gifName = captureGIFName.c_str();
        Tokens()->movieNamePrefix = L"";
      }
      ResourceKey kCaptureGIFDoneDialogKey = { 0x2bd2c601, 0xb1b104, 0x490f6945 };
      FUN_00809db0(0, &kCaptureGIFDoneDialogKey);
      mUI->SetEnabled(0x58b74e8, true);
      mUI->SetEnableTakePictureButton(true);
      mUI->SetEnableRecordMovieButton(true);
      ((cSPPlayModeUI_s0063_4490*)mUI.get())->EnableEditorButtons(1, 1);
      mbCapturingGIF = false;
      break;
    }
    case kMsgPhotoCaptured:
      mPhotoMode.ResetModelWorld();
      mPhotoMode.CaptureImageDone();
      mPhotoMode.StartCameraFlash();
      return true;
    case kMsgMayaExportDone: {
      LocalString16 mayaExportPath;
      LocalString16 mayaExportName;
      mayaExportPath.sprintf(L"%s", msg->mpFirst->mpWide);
      mayaExportName.sprintf(L"%s", msg->mpSecond->mpWide);
      Tokens()->mayaExportPath = mayaExportPath.c_str();
      Tokens()->mayaExportName = mayaExportName.c_str();
      ResourceKey kMayaExportDoneDialogKey = { 0x213abb63, 0xb1b104, 0x490f6945 };
      FUN_00809db0(0, &kMayaExportDoneDialogKey);
      mUI->SetEnabled(0x5b02188, true);
      break;
    }
    case kMsgChangeEnvironment:
      if (((cSwarmManager*)SP::EditorEffects())->Find(mCrossFadeEffectID))
        ((cSwarmManager*)SP::EditorEffects())->Remove(mCrossFadeEffectID);
      mBackGroundMgr.ChangeEnvironment();
      return true;
  }
  return false;
}

// The retail function at 0x0062b980 is __thiscall (ecx = the SPPlayMode owner, one stack argument,
// ret 4).  The slice-era free `__fastcall(void*, int)` decorated the same name but cleaned no stack
// argument, so the caller's `push id` left esp 4 bytes off.
struct SPPlayMode_Lib {
  char  pad7c[0x7c];
  void* mBegin;                     // 0x7c
  void* mEnd;                       // 0x80
};

// @ 0x0062b980
__declspec(noinline) void SP::cSPPlayMode::RemoveCollisionCreature(unsigned int id)
{
  char* s = (char*)this;
  char** end = *(char***)(s + 0x80);
  char** it  = *(char***)(s + 0x7c);
  while (it != end) {
    char* o = *it;
    if (o != 0) {
      char* vt = *(char**)o;
      ((TF0)(*(void**)(vt + 4)))(o);       // virtual slot 1: `this` is the element, not its vtable
    }
    if (*(int*)(o + 0x1c) == id) {
      if ((char**)(it + 1) < *(char***)(s + 0x80)) {
        FUN_0062ffd0(it + 1, *(char***)(s + 0x80), it);
      }
      *(unsigned*)(s + 0x80) -= 4;
      char* last = **(char***)(s + 0x80);
      if (last != 0) {
        char* lv = *(char**)last;
        ((TF0)(*(void**)(lv + 8)))(last);
      }
      char* ov = *(char**)o;
      ((TF0)(*(void**)(ov + 8)))(o);
      return;
    }
    it = (char**)((char*)it + 4);
    char* ov = *(char**)o;
    ((TF0)(*(void**)(ov + 8)))(o);
  }
}

// @ 0x0062ba10
void SP::cSPPlayMode::SubtractBaby(int index)
{
  if (!mCurrentNumberOfBabies)
    return;
  uint32_t babyID;
  uint32_t animatedIndex;
  if (index == -1) {
    babyID = reinterpret_cast< ::cSPPlayMode*>(this)->GetLatestBabyID();
    animatedIndex = RetailEditor(mEditorBaseMode)->babies.ssize() - 1;
    ((SP::cAppModeEditorBase_s0058_2fe0*)mEditorBaseMode)->DestroyAnimatedCreature((SP::cAppModeEditorBase_s0058_2fe0::eAnimatedCreatureType)cAppModeEditorBase::kAnimatedCreatureBaby, true, 0);
  } else {
    babyID = mBabyIDs[index];
    animatedIndex = reinterpret_cast< ::cSPPlayMode*>(this)->GetAnimatedBabyIndex(babyID);
    ((SP::cAppModeEditorBase_s0058_2fe0*)mEditorBaseMode)->DestroyAnimatedCreature((SP::cAppModeEditorBase_s0058_2fe0::eAnimatedCreatureType)cAppModeEditorBase::kAnimatedCreatureBaby, false, babyID);
    mBabyIDs[index] = 0;
  }
  BabyVec& babies = RetailEditor(mEditorBaseMode)->babies;
  if (animatedIndex < babies.size())
    babies[animatedIndex].spawned = false;
  mBabyCelebratingChangeTime[animatedIndex] = 0.0f;
  RemoveCollisionCreature(babyID);
  if (--mCurrentNumberOfBabies == 0) {
    mUI->SetUIGroupVisible(0x4066678, false);
    mUI->SetUIGroupVisible(0x40666b8, false);
    mAnimation.StartNewAnimation(RetailEditor(mEditorBaseMode)->momId, 0x4373694, false, 1, 0);
  }
}

static inline float CollisionRadius(CreatureView* creature, bool scaled)
{
  BBox_0062ace0 box;
  box.mMax = creature->mModel->mBounds.mMax;
  box.mMin = creature->mModel->mBounds.mMin;
  float dx = box.mMax.x - box.mMin.x;
  float dy = box.mMax.y - box.mMin.y;
  float size = dx;
  if (dy > dx) size = dy;
  if (scaled) size = creature->mScale * size;
  return size * 0.5f;
}

// @ 0x0062bb40
void SP::cSPPlayMode::AddCollisionCreature(unsigned int creatureID, bool isBaby)
{
  uint32_t n = mPlayModeCreatures.size();
  for (uint32_t i = 0; i < n; ++i)
    if (mPlayModeCreatures[i]->mCreatureID == creatureID)
      return;
  SP::cSPEditorAnimatedCreatureManager* pAnimCreatureMgr =
      (SP::cSPEditorAnimatedCreatureManager*)RetailEditor(mEditorBaseMode)->mgr;
  CreatureView* creature = (CreatureView*)(SP::cAnimatingCreature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)pAnimCreatureMgr)->GetCreature(creatureID);
  if (!(creature->mModel->mLoadFlags & 1)) {
    uint32_t loading = mModelLoading.size();
    for (uint32_t i = 0; i < loading; ++i)
      if (mModelLoading[i] == creatureID)
        return;
    Ops(mModelLoading).push_back(creatureID);
    return;
  }
  float collisionradius = CollisionRadius(creature, isBaby);
  if (collisionradius > 3.75f) collisionradius = 3.75f;
  ::EA::AutoRefCount<cSPPlayMode_Creature> pCreature(new ("Casual/PLAYMODE", 0, 0, 0, 0) cSPPlayMode_Creature());
  pCreature->mCreatureID = creatureID;
  pCreature->mCollisionRadius = collisionradius;
  pCreature->mAnimCreature = (cAnimatingCreature*)creature;
  pCreature->mEditorBaseMode = mEditorBaseMode;
  pCreature->mAnimatedCreatureData = (SP::cSPEditorAnimatedCreatureData*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)pAnimCreatureMgr)->GetCreatureStructure(creatureID);
  pCreature->mPath = mPath;
  pCreature->mPlayMode = this;
  const cSPEditorAnimatedCreatureData& data = *pCreature->mAnimatedCreatureData;
  const float speed = data.mMovementSpeed;
  const float rotationSpeed = data.mRotationSpeed;
  pCreature->mSaveSpeed = speed;
  pCreature->mSaveRot = rotationSpeed;
  if (isBaby)
    Ops(mPlayModeCreatures).insert(mPlayModeCreatures.end(), pCreature);
  else
    Ops(mPlayModeCreatures).insert(mPlayModeCreatures.begin(), pCreature);
}

// @ 0x0062bdb0
__declspec(noinline) void SP::cSPPlayMode::AddCollisionCreatureUpdate()
{
  char* s = (char*)this;
  unsigned n = *(int**)(s + 0x68) - *(int**)(s + 0x64);
  if (n == 0) return;
  int ids[8];
  for (int k = 0; k < 8; ++k) ids[k] = -1;
  unsigned cnt = 0;
  void* mgr = *(void**)((char*)*(void**)(s + 0x3614) + 0x360);
  for (unsigned i = 0; i < n; ++i) {
    int id = (*(int**)(s + 0x64))[i];
    char* cr = (char*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreature(id);
    if (cr != 0 && (*(unsigned char*)(*(char**)(cr + 0x180) + 6) & 1)) {
      ((SP::cSPPlayMode*)this)->AddCollisionCreature(id, id != *(int*)((char*)*(void**)(s + 0x3614) + 0x364));
      ids[cnt++] = id;
    }
  }
  if (cnt != 0) {
    for (unsigned j = 0; j < cnt; ++j) {
      int* d = *(int**)(s + 0x64);
      int* e = *(int**)(s + 0x68);
      for (; d != e; ++d) {
        if (ids[j] == *d) {
          int* next = d + 1;
          if (next < e)
            memcpy(d, next, (unsigned int)((char*)e - (char*)next));
          --*(int**)(s + 0x68);
          break;
        }
      }
    }
  }
}


// @ 0x0062bec0
struct IRel_0062bec0 {
  virtual void v0();
  virtual void v1();
  virtual void Release();  // +0x08
};
void PM::FUN_0062bec0()
{
  char* s = (char*)this;
  unsigned n = (unsigned)(*(IRel_0062bec0***)(s + 0x80) - *(IRel_0062bec0***)(s + 0x7c));
  Vec* vec = (Vec*)(s + 0x7c);
  unsigned i = 0;
  while (i < n) {
    IRel_0062bec0** slot = &(*(IRel_0062bec0***)vec)[i];
    IRel_0062bec0* o = *slot;
    if (o != 0) {
      *slot = 0;
      o->Release();
    }
    ++i;
  }
  vec->erase(*(void**)vec, *(void**)((char*)vec + 4));
}

namespace SP { extern "C" void* StatusDisplay() throw(...); }   // 0x0067de40, returns the locale manager
struct StringDetokenizerView {       // SP::cStringDetokenizer
  PV4 PV2 PV
  virtual void AddTranslator(cPlayModeTokenTranslator* translator);   // +0x1c
};
struct LocaleManagerView {           // SP::cLocaleManager
  PV8
  virtual StringDetokenizerView* StringDetokenizer();   // +0x20
};
static inline LocaleManagerView* LocaleManager() { return (LocaleManagerView*)SP::StatusDisplay(); }

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* count);   // 0x013cc2b8
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
static inline uint64_t StopwatchCycle()
{
  __int64 now;
  QueryPerformanceCounter(&now);
  return now;
}
static inline void RestartTimer(EA::Stopwatch& timer)
{
  if (timer.mnUnits == EA::Stopwatch::kUnitsCPUCycles)
    timer.mnStartTime = __rdtsc();
  else
    timer.mnStartTime = StopwatchCycle();
  timer.mnTotalElapsedTime = 0;
}
// Whether the animation started: StartNewAnimation returns its length, or -1 on failure.  Start drops the answer.
// The helper is inferred: only a tested result makes cl load the creature ID before the vtable, as retail does.
static inline bool PlayAnimation(SP::cSPPlayModeAnimation& animation, uint32_t creatureID, uint32_t animID, bool loop, uint32_t param)
{
  return animation.StartNewAnimation(creatureID, animID, loop, param, 0) >= 0.0f;
}
cSPVector3 kSPZero3;                 // 0x015f6d6c

// @ 0x0062bf10
void SP::cSPPlayMode::Start(unsigned int iTestModeEntryEffectID)
{
  ::EA::Messaging::Server* server = MessageServer();
  if (server) {
    server->AddHandler(this, 0x692ea61);
    server->AddHandler(this, 0x3eaed50);
    server->AddHandler(this, 0x4114116);
    server->AddHandler(this, 0x58b8059);
    server->AddHandler(this, 0x5b053b5);
  }
  LocaleManager()->StringDetokenizer()->AddTranslator(reinterpret_cast<cPlayModeTokenTranslator*&>(::SP::gTokenTranslator));
  ((SP::cSPPlayModeUI_s0063_54c0*)mUI.mpObject)->Init((SP::cAppModeEditorBase_s0063_54c0*)mEditorBaseMode, (SP::cSPPlayMode_s0063_54c0*)this);
  mUI->SetUIGroupVisible(0x3fbfa5c, true);
  mUI->SetUIGroupVisible(0x4446a98, true);
  mUI->SetUIGroupVisible(0x4446ae0, true);
  if (mAnimation.IsExtraAnims())
    mUI->SetUIGroupVisible(0x4864e88, true);
  mPlayModeEntryEffectID = iTestModeEntryEffectID;
  mTransitionScale = 1.0f;
  SetupFromConfigFile();
  ((cSPPlayModeBGMgr_s0062_f6e0*)&mBackGroundMgr)->Init(
      (uint32_t)mUI.get(), mPlayModeEntryEffectID, mCrossFadeEffectID,
      (uint32_t)((RenderWorldView*)mPlayModeParams.modelWorld)->GetLightingWorld(0), mbRetail370a);
  mSubModes[0] = &mActionMode;
  mSubModes[2] = &mDanceMode;
  mSubModes[3] = &mMovieMode;
  mCurrentMode = (PlayMode_Mode_t)4;
  mEnteringPlayMode = true;
  PostSnapShotSetup();
  for (unsigned char i = 0; i < 4; ++i)
    if (i != 1 && mSubModes[i])
      mSubModes[i]->Init(&mPlayModeParams);
  mSubModes[1]->Activate();
  reinterpret_cast< ::cSPPlayModeAnimation*>(&mAnimation)->Activate();
  mSleepEffect.Reset();
  mIdleTime = 0.0f;
  mSleeping = false;
  mSitting = false;
  mCalling = false;
  mSitAnimChangeTime = 0.0f;
  mCallAnimChangeTime = 0.0f;
  mCallEffectStartTime = 0.0f;
  mCrouchingBabyID = 0xffffffff;
  ClearMomStates();
  mCurrentNumberOfBabies = 0;
  mOverrideDefaultCursor = false;
  mLastEnvReactAnimID = 0xffffffff;
  unsigned int reactionAnimID = reinterpret_cast<SP::cSPPlayMode_s0062_7d50*>(this)->GetRandomEnvironmentReactionAnim();
  unsigned int momID = RetailEditor(mEditorBaseMode)->momId;
  PlayAnimation(mAnimation, momID, reactionAnimID, false, 1);
  momID = RetailEditor(mEditorBaseMode)->momId;
  PlayAnimation(mAnimation, momID, 0x4330667, true, 0);
  for (int i = 0; i < 3; ++i) {
    mBabyIDs[i] = 0;
    mBabyCelebratingChangeTime[i] = 0.0f;
  }
  mIsTurningToFaceCamera = false;
  memset(mBabyPhotoModes, false, sizeof(mBabyPhotoModes));
  mPrevCameraPos = kSPZero3;
  mPrevCameraState = cCreatureCameraBase::kCameraInputStateNormal_;
  mbWaitToOpenAnimationTray = true;
  RestartTimer(mAnimationTrayTimer);
  ((SP::cSPPlayModeUI_s0063_54c0*)mUI.mpObject)->SetTabIndentOn();
  mbCapturingGIF = false;
  mPath = new ("Casual", 0, 0, 0, 0) cSPCasual_Path();
  reinterpret_cast<GridTable*>(mPath.get())->Build(18.0f, 18.0f);
  Ops(mModelLoading).clear();
  Ops(mPlayModeCreatures).clear();
  AddCollisionCreature(RetailEditor(mEditorBaseMode)->momId, false);
}


struct il2c_vc0_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc1_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
};
struct il2c_vc3_s0062c340 {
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
struct il2c_vc4_s0062c340 {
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
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc5_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc6_s0062c340 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc8_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc9_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc10_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc11_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc12_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc13_s0062c340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int);
};
extern "C" unsigned char g_015f7cf4[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067de40(...);
// @ 0x0062c340
void SP::cSPPlayMode::Stop()
{
    int t1003 = (int)this;
    ((PM*)this)->FUN_0062bec0();
    int t1007 = *(int*)((char*)t1003 + 120);
    int t1008 = 0;
    if (t1007 != t1008) {
        *(int*)((char*)t1003 + 120) = t1008;
        ((il2c_vc0_s0062c340*)t1007)->s2();
    }
    ((SP::cSPPlayModeUI*)*(int*)((char*)t1003 + 12))->SetUIGroupVisible(66845276, (bool)t1008);
    ((SP::cSPPlayModeUI*)*(int*)((char*)t1003 + 12))->SetUIGroupVisible(71592600, (bool)t1008);
    ((SP::cSPPlayModeUI*)*(int*)((char*)t1003 + 12))->SetUIGroupVisible(71592672, (bool)t1008);
    ((cSPPlayModeBGMgr_s0062_f6e0*)(t1003 + 13848))->Shutdown();
    unsigned char t1032 = 0;
    int t1033 = t1003 + 200;
    do {
        if (t1032 != 1) {
            if (*(int*)t1033 != t1008) {
                ((il2c_vc1_s0062c340*)*(volatile int*)t1033)->s2();
            }
        }
        t1032 = (unsigned char)(t1032 + 1);
        t1033 = t1033 + 4;
    } while (t1032 < 4);
    ((il2c_vc2_s0062c340*)*(int*)((char*)t1003 + 204))->s4();
    ((SP::AppBase*)*(int*)((char*)t1003 + 13844))->SwitchToEditorCamera();
    typedef void (SP::cAppModeEditorBase_s0058_2fe0::*DestroyFn)(unsigned int, unsigned int, unsigned int);
    (((SP::cAppModeEditorBase_s0058_2fe0*)*(int*)((char*)t1003 + 13844))->*reinterpret_cast<DestroyFn>(&SP::cAppModeEditorBase_s0058_2fe0::DestroyAnimatedCreature))(1, t1008, t1008);
    int t1054 = 3;
    do {
        int t1055 = *(int*)((char*)t1003 + 13920);
        if (t1055 != t1008) {
            ((il2c_vc3_s0062c340*)*(int*)t1055)->s91(t1055, t1008);
            int t1062 = *(int*)((char*)t1003 + 13920);
            if (t1062 != t1008) {
                *(int*)((char*)t1003 + 13920) = t1008;
                int t1063 = *(int*)((char*)t1062 + 64);
                if (t1063 > 1) {
                    *(int*)((char*)t1062 + 64) = (t1063 - 1);
                } else {
                    unsigned char t1069 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1062 + 4) >> 31) & (unsigned char)1);
                    ((il2c_vc4_s0062c340*)*(int*)t1062)->s92(t1062, (unsigned char)t1069);
                }
            }
        }
        t1054 = t1054 - 1;
    } while (t1054 != 0);
    FUN_0062b000((void *)t1003);
    int t1079 = *(int*)((char*)t1003 + 16);
    if (t1079 != t1008) {
        ((il2c_vc5_s0062c340*)t1079)->s3(t1008);
        int t1085 = *(int*)((char*)t1003 + 16);
        if (t1085 != t1008) {
            *(int*)((char*)t1003 + 16) = t1008;
            ((il2c_vc6_s0062c340*)t1085)->s1();
        }
    }
    int t1091 = (int)FUN_0067dcc0();
    if (t1091 != t1008) {
        int t1097 = t1003 + 8;
        ((il2c_vc7_s0062c340*)t1091)->s11(t1097, 110291553, (int)((-9999)));
        ((il2c_vc8_s0062c340*)t1091)->s11(t1097, 65727824, (int)((-9999)));
        ((il2c_vc9_s0062c340*)t1091)->s11(t1097, 68239638, (int)((-9999)));
        ((il2c_vc10_s0062c340*)t1091)->s11(t1097, 93028441, (int)((-9999)));
        ((il2c_vc11_s0062c340*)t1091)->s11(t1097, 95441845, (int)((-9999)));
        t1008 = 0;
    }
    unsigned char t1126 = 0;
    int t1127 = t1003 + 200;
    do {
        if (t1126 != 1) {
            *(int*)t1127 = t1008;
        }
        t1126 = (unsigned char)(t1126 + 1);
        t1127 = t1127 + 4;
    } while (t1126 < 4);
    int t1130 = *(int*)((char*)*(int*)((char*)t1003 + 13844) + 172);
    if (t1130 != t1008) {
        *(int*)((char*)t1130 + 4) &= (-2);
    }
    ((cSPPlayModeUI_s0063_4490*)*(int*)((char*)t1003 + 12))->SetTagField(1);
    int t1135 = *(int*)((char*)t1003 + 12);
    if (t1135 != t1008) {
        ((cSPPlayModeUI_s0063_73e0*)t1135)->Shutdown();
    }
    ((il2c_vc13_s0062c340*)((int)((il2c_vc12_s0062c340*)FUN_0067de40())->s8()))->s8((int)(*(int*)g_015f7cf4));
}

static inline float ElapsedTime(const EA::Stopwatch& timer)
{
  return (float)timer.GetElapsedTimeCycles() * timer.mfStopwatchCyclesToUnitsCoefficient;
}
static inline void ResetTimer(EA::Stopwatch& timer)
{
  timer.mnStartTime = 0;
  timer.mnTotalElapsedTime = 0;
}
inline bool SP::cSPPlayMode::IsPhotoModeOnForBaby(unsigned int babyID)
{
  for (uint32_t i = 0; i < 3; ++i)
    if (mBabyIDs[i] == babyID)
      return mBabyPhotoModes[i];
  return false;
}
static inline float Length(const V3& v)
{
  return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

// @ 0x0062c550
void SP::cSPPlayMode::Update(unsigned int elapsedTimeMS)
{
  AddCollisionCreatureUpdate();
  CollisionUpdate();
  if (mCurrentNumberOfBabies > 0 && IsPhotoModeOnForBaby(GetBabyID(0))) {
    cSPVector3 cameraPos;
    RetailEditor(mEditorBaseMode)->GetPlayModeCamera()->GetCurrentCameraPosition(&cameraPos.x);
    if (Length(*(const V3*)&cameraPos - *(const V3*)&mPrevCameraPos) > 0.05f) {
      cCreatureCameraBase::eCameraInputState cameraState =
          ((cCreatureCameraBase*)RetailEditor(mEditorBaseMode)->GetPlayModeCamera())->mCameraState;
      if (cameraState == cCreatureCameraBase::kCameraInputStateZoomIn_ || cameraState == cCreatureCameraBase::kCameraInputStateZoomOut_) {
        mPrevCameraState = cameraState;
      } else if (cameraState != cCreatureCameraBase::kCameraInputStateNormal_ ||
                 (mPrevCameraState != cCreatureCameraBase::kCameraInputStateZoomIn_ &&
                  mPrevCameraState != cCreatureCameraBase::kCameraInputStateZoomOut_)) {
        memset(mBabyPhotoModes, false, sizeof(mBabyPhotoModes));
        mPrevCameraPos = cameraPos;
        mPrevCameraState = cameraState;
      }
    }
  }
  for (uint32_t i = 0; i < 4; ++i)
    if (mSubModes[i])
      mSubModes[i]->Update(elapsedTimeMS);
  uint32_t creatureCount = mPlayModeCreatures.size();
  for (uint32_t i = 0; i < creatureCount; ++i)
    mPlayModeCreatures[i]->UpdateMovement(elapsedTimeMS);
  mBackGroundMgr.Update();
  if (mbWaitToOpenAnimationTray && ElapsedTime(mAnimationTrayTimer) > 2.0f) {
    mUI->SetEnabled(0x3e831e4, true);
    ((cSPPlayModeUI_s0063_4490*)mUI.mpObject)->SetHideOut(0x3e831e4, true);
    mUI->SetSelected(0x3f43834, true);
    ((cSPPlayModeUI_s0063_4490*)mUI.mpObject)->ToggleNameAndDescribe(true);
    RetailEditor(mEditorBaseMode)->naming->SetExpanded(false);
    ((cSPPlayModeUI_s0063_4490*)mUI.mpObject)->SetHideOut(0x44594d8, false);
    ((cSPPlayModeUI_s0063_4490*)mUI.mpObject)->SetHideOut(0x445a468, false);
    mUI->SetSelected(0x44593d0, false);
    mUI->SetSelected(0x445a418, false);
    mUI->ToggleUIGroup(0x44594d8, true);
    mUI->ToggleUIGroup(0x445a468, true);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI.mpObject)->SetTabIndentOn();
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI.mpObject)->SetTabIndentOff(0x46db770);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI.mpObject)->SetAnimButtonsEnabled(true);
    ((SP::cSPPlayModeUI_s0063_54c0*)mUI.mpObject)->SetExpansionAnimButtonsEnabled(false);
    mAnimation.ResetCurAnimWindow();
    reinterpret_cast< ::cSPPlayModeAnimation*>(&mAnimation)->UpdatePageCount();
    mAnimationTrayTimer.Stop();
    ResetTimer(mAnimationTrayTimer);
    mbWaitToOpenAnimationTray = false;
  }
  ((cSPPlayModeUI_s0063_4490*)mUI.mpObject)->UpdateButtonEffects((int)elapsedTimeMS);
}

// ---- items of slice s0062c7e0 begin
struct il2c_vc0_s0062c7e0 {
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
    virtual void s22(int, int, int, int);
};

extern "C" const float g_013fe160;

// @ 0x0062c7e0
extern "C" bool __fastcall FUN_0062c7e0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    float t1020;
    int t1021;
    float t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1041;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1056;
    int t1059;
    int v_l4;
    int t1060;
    int t1064;
    int t1065;
    int t1069;
    bool t1073;
    bool t1076;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 14032) < (unsigned char)3) {
        t1003 = (int)((int)(a8));
        t1004 = (int)(*(int*)((char*)(t1002) + 13844));
        t1007 = (int)((SP::cAppModeEditorBase_s0058_2fe0*)(t1004))->RunSkinPaintOnEditorModel((int)1, (void*)(t1003));
        if ((unsigned char)(t1007) != (unsigned char)0) {
            *(unsigned char*)((char*)(t1002) + 14032) += (unsigned char)1;
            t1009 = (int)(t1002);
            t1012 = (int)((::cSPPlayMode*)(t1009))->GetLatestBabyID();
            t1013 = (int)(t1012);
            if (t1013 != (int)(-1)) {
                t1014 = (int)(*(int*)((char*)(t1002) + 13844));
                t1015 = (int)(*(int*)((char*)(t1014) + 864));
                t1019 = (int)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)(t1015))->GetCreatureStructure((unsigned int)(t1013));
                t1020 = (float)(g_013fe160);
                t1021 = (int)(t1019);
                *(float*)((char*)(t1021) + 116) = (float)(t1020);
                t1022 = (float)((float)0);
                t1023 = (int)(t1002 + (int)13848);
                *(float*)((char*)(t1021) + 120) = (float)(t1022);
                t1026 = (int)((::cSPPlayModeBGMgr*)(t1023))->FUN_0062f6c0();
                *(unsigned char*)&(a8) = (unsigned char)((unsigned char)(t1026));
                t1027 = (int)((int)(a8));
                t1028 = (int)(t1021);
                ((Simulator::cAnimatedData*)(t1028))->FUN_0059aea0((char)(t1027));
                t1032 = (int)(*(int*)((char*)(t1002) + 13844));
                t1033 = (int)(*(int*)((char*)(t1032) + 864));
                t1036 = (int)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)(t1033))->GetCreature((unsigned int)(t1013));
                t1037 = (int)(t1036);
                ((cCreature_s00a0_4a90*)(t1037))->SetVisible((unsigned int)((int)1));
                t1041 = (int)(t1002);
                ((::cSPPlayMode*)(t1041))->SetMomToFaceBaby((unsigned int)(t1013));
                t1045 = (int)((int)(a4));
                *(unsigned char*)((char*)(t1002) + 31) = (unsigned char)((int)1);
                *(int*)((char*)(t1002) + (t1045)*4 + 14040) = (int)(t1013);
                t1046 = (int)(t1002);
                ((SP::cSPPlayMode*)(t1046))->AddCollisionCreature((unsigned int)(t1013), (unsigned int)((int)1));
                t1050 = (int)(*(int*)((char*)(t1002) + 13844));
                t1051 = (int)(*(int*)((char*)(t1050) + 868));
                t1052 = (int)(*(int*)((char*)(t1050) + 864));
                t1053 = (int)(t1052);
                t1056 = (int)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)(t1053))->GetCreature((unsigned int)(t1051));
                t1059 = (int)((int)&v_l4);
                t1060 = (int)(t1056);
                ((il2c_vc0_s0062c7e0*)(t1060))->s22((int)(t1059), (int)((int)0), (int)((int)0), (int)((int)0));
                t1064 = (int)(v_l4);
                t1065 = (int)(t1002 + (int)4528);
                t1012 = (int)((DanceSub*)(t1065))->IsDancingAnim((unsigned int)(t1064), false);
                if ((unsigned char)(t1012) != (unsigned char)0) {
                    t1069 = (int)(t1002);
                    ((::cSPPlayMode*)(t1069))->FUN_006298b0((unsigned int)(t1013));
                }
            }
            t1073 = true;
            return (bool)(t1073);
        }
    }
    t1076 = false;
    return (bool)(t1076);
}

// ---- items of slice s0062c910 begin
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

struct C_0062c340 { void FUN_0062c340(); };

// @ 0x0062c910
extern "C" void __fastcall FUN_0062c910(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1011;
    int t1015;
    int t1027;
    int t1032;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 148));
    t1005 = (int)((int)0);
    if (t1003 != t1005) {
        *(int*)((char*)(t1002) + 148) = (int)(t1005);
        ((il2c_vc0*)(t1003))->s1();
    }
    if ((int)*(int*)((char*)(t1002) + 200) != t1005) {
        t1011 = (int)(t1002);
        ((C_0062c340*)(t1011))->FUN_0062c340();
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 204));
    ((il2c_vc1*)(t1015))->s2();
    *(int*)((char*)(t1002) + 204) = (int)(t1005);
    ((il2c_vc2*)((t1002 + (int)(13704))))->s2();
    t1027 = (int)((int)(reinterpret_cast<cPlayModeTokenTranslator*&>(::SP::gTokenTranslator)));
    if (t1027 != t1005) {
        *(int*)&reinterpret_cast<cPlayModeTokenTranslator*&>(::SP::gTokenTranslator) = (int)(t1005);
        ((il2c_vc3*)(t1027))->s2();
    }
    t1032 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1032 != t1005) {
        *(int*)((char*)(t1002) + 12) = (int)(t1005);
        ((il2c_vc4*)(t1032))->s1();
        return;
    }
    return;
}

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;  // 0x0062ca80 slice typedef
struct PtrVec_s0062_ca80 { char** mpBegin; char** mpEnd; };
struct Placed_s0062_ca80 { char pad[0xc]; RwVector3 mPos; };

struct cSPCasual_Path_s0062_ca80 { void BlockCircle(float x, float y, float radius, bool blocked); };  // BlockCircle 0x62dce0

// @ 0x0062c990
void SP::cSPPlayMode::ToggleBaby(int id)
{
  if (id >= 0) {
    if (mBabyIDs[id] == 0) {
      ((bool (__thiscall*)(void*, int, int))FUN_0062c7e0)(this, id, 0);
      return;
    }
    SubtractBaby(id);
    return;
  }
  SP::cAppModeEditorBase_s0058_2fe0* editor = (SP::cAppModeEditorBase_s0058_2fe0*)mEditorBaseMode;
  if (mCurrentNumberOfBabies == 0) {
    editor->RunSkinPaintOnEditorModel(1, 0);
    mUI->SetUIGroupVisible(0x4066678u, true);
    mUI->SetUIGroupVisible(0x40666b8u, true);
    mCurrentNumberOfBabies = 1;
    int babyID = ((::cSPPlayMode*)this)->GetLatestBabyID();
    if (babyID == -1) return;
    ((::cSPPlayMode*)this)->SetMomToFaceBaby(babyID);
    mMomCelebrating = 1;
    return;
  }
  editor->DestroyAnimatedCreature((SP::cAppModeEditorBase_s0058_2fe0::eAnimatedCreatureType)1, false, 0);
  mUI->SetUIGroupVisible(0x4066678u, false);
  mUI->SetUIGroupVisible(0x40666b8u, false);
  mCurrentNumberOfBabies = 0;
  mAnimation.StartNewAnimation(RetailEditor(mEditorBaseMode)->momId, 0x4373694, false, 1, 0);
}

// @ 0x0062ca80
void PlayModeCreature::BlockOthers()
{
  char* s = (char*)this;
  PtrVec_s0062_ca80& v = *(PtrVec_s0062_ca80*)(*(char**)(s + 0x14) + 0x7c);
  unsigned n = (unsigned)(v.mpEnd - v.mpBegin);
  if (n == 1) return;
  for (unsigned i = 0; i < n; ++i) {
    char* c = (*(PtrVec_s0062_ca80*)(*(char**)(s + 0x14) + 0x7c)).mpBegin[i];
    if (c == s) continue;
    Placed_s0062_ca80* e = *(Placed_s0062_ca80**)(*(char**)(c + 8) + 0x180);
    RwVector3 pos = e->mPos;
    float r = *(float*)(c + 0x20) + *(float*)(s + 0x20);
    ((cSPCasual_Path_s0062_ca80*)*(void**)(s + 0x18))->BlockCircle(pos.x, pos.y, r, 1);
  }
}

// @ 0x0062cb20
__declspec(noinline) SP::cPlayModePath* SP::cSPPlayMode_Creature::CreatePathNode(cSPVector3& pos, float speed, unsigned int type, float reached)
{
  PathT* o = (PathT*)operator new(0x2c, "Casual", 0, 0, 0, 0);
  if (o != 0) {
    o->mnRefCount = 0;
    *(void**)o = (void*)&gThemeMusicVt;
  } else {
    o = 0;
  }
  o->mTarget = reinterpret_cast<const Vec3&>(pos);
  o->mSpeed = speed;
  o->mType = type;
  o->mReached = reached;
  o->mPriority = 0;
  o->mCount = 0;
  o->mRoom = 0;
  return reinterpret_cast<SP::cPlayModePath*>(o);
}

// @ 0x0062e2e0
float cSPPlayModeAnimation_s0062_da00__ui::StartNewAnimation(uint32_t creatureId, uint32_t anim, bool flag, uint32_t param, uint32_t* outHandle)
{  AnimMgr* mgr = mEditorBase->mgr;
  CreatureStructure* cs = ((CreatureStructure*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreatureStructure(creatureId));
  if (cs != 0) {
    AnimatingCreature* c = cs->mCreature;
    if (c != 0) {
      if (((SP::cAnimatingCreature*)c)->IsMoveIdleAnim(anim)) {
        AnimSlot* slot = (AnimSlot*)FindGoalByHandle((QueuedBlender*)c->mController, c->mCurHandle);
        if (slot == 0 || slot->mAnimID != anim) {
          uint32_t h = c->CreateAnim(anim, 0);
          c->mCurHandle = h;
          c->SetAnimParam(h, param);
          c->Start(c->mCurHandle);
        }
        if (slot != 0 && slot->mAnimID != anim) ((QueuedBlender_s00a0_0980*)c->mController)->FUN_00a00f90((AnimCommand*)slot, 0);
        if (flag) {
          c->SetLooping(c->mCurHandle, 1);
          c->SetBlend(c->mCurHandle, -1.0f);
        }
        if (outHandle != 0) *outHandle = c->mCurHandle;
      } else {
        uint32_t h = c->CreateAnim(anim, 0);
        c->SetAnimParam(h, param);
        c->Start(h);
        if (flag) {
          c->SetLooping(h, 1);
          c->SetBlend(h, -1.0f);
        }
        if (outHandle != 0) *outHandle = h;
        if (!((SP::cAnimatingCreature*)c)->IsRestIdleAnim(anim)) {
          ((anim_qb*)c->mController)->Foo(c->mFadeOutHandle, 0);
          ((anim_qb*)c->mController)->Foo(c->mCurHandle, 0);
        }
        cs->FUN_007cd950(anim);
      }
      mCurrAnimID = anim;
      return cs->mCreature->GetAnimLength(anim);
    }
  }
  if (outHandle != 0) *outHandle = 0;
  return -1.0f;}

// @ 0x0062f2a0
void cSPPlayModeAnimation_s0062_e7e0::Init(void* editorBase, cSPPlayModeUI_s0062_e7e0* ui)
{
  mEditorBase = editorBase;
  mUI = ui;
  mCurrAnimID = 0xffffffff;
  ((cSPPlayModeAnimation*)this)->LoadAllAnimInfo();
  mNumPages = mAnimPanelInfo.size() / 4 + 1;
  if (mAnimPanelInfo.size() % 4 != 0)
    mNumPages++;
}

// @ 0x0062f2f0
void cSPPlayModeBGMgr::FUN_0062f2f0()
{
  if (mChangingEnvironment) {
    if (((cSwarmManager*)SP::EditorEffects())->Find(mLastBkgEffectID)) {
      mChangingEnvironment = false;
      if (((cSwarmManager*)SP::EditorEffects())->Find(mCrossFadeEffectID)) {
        ((cSwarmManager*)SP::EditorEffects())->Remove(mCrossFadeEffectID);
        _ReadWriteBarrier();
        return;
      }
    }
  }
}
