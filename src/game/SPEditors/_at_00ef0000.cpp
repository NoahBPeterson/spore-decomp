// src/game/SPEditors/_at_00ef0000.cpp -- migrated from slice(s) s00efee60, s00efdee0, s00efd020, s00efc270, s00efb4e0, s00ef9e40, s00ef8dc0, s00ef7d90, s00ef6db0, s00ef5dd0, s00ef50a0, s00ef40d0, s00ef3370, s00ef26c0, s00ef16a0, s00ef07d0, s00eef810 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00ef0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_11966ed[];
extern "C" char vtbl_IHandlerRC[];
extern "C" char g_13eb394[];
extern "C" char g_148b58c[];
extern "C" char g_148b59c[];
extern "C" char g_1400744[];
extern "C" char g_140085c[];
extern "C" char g_14426a0[];
extern "C" char g_148b040[];
extern "C" char g_148b050[];
extern "C" char g_148b058[];
extern "C" char g_148b3b4[];
extern "C" char g_148b3c4[];
extern "C" char g_148b3dc[];
extern "C" char g_148b3e8[];
extern "C" char g_148b3f8[];
extern "C" char g_15acd1c[];
extern "C" char g_1654c10[];                             // 0x01654c10

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "SP/cLocalInputState.h"
#include "EA/Random/RandomLinearCongruential.h"

// unnamed retail callees and globals (address in the comment)
extern uint8_t g_15acb40;                              // 0x015ACB40
extern uint8_t g_1569ab8;                              // 0x01569AB8
float gGravity;                   // current gravity property
float gDefaultGravity = -9.8f;
float gGravityTimeScale = 1.0f;   // sqrt(gGravity / gDefaultGravity) * property
int gGameMode;                    // 4 == in-game
#include <math.h>
#include <intrin.h>
#include "SP/cGameNounManager.h"
#include "SP/cMWModel.h"
#include "SP/cCombatant.h"
#include "SP/cField.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "SP/NoOp.h"
#include "SPEditors/EditorHelpers.h"
#include <string.h>
#include "EA/AutoRefCount.h"
struct UIWindowInterface;  // 0x008068d0 definer's parameter type
char __cdecl SetWindowDrawableImage(UIWindowInterface*, void*, int);
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cPollinator.h"
#include "SP/cSPEditorVerbIconTray.h"
#include "cSPUITooltipWinProc.h"
#include "EA/LimitStopwatch.h"
#include "EA/Stopwatch.h"
#include "EA/Variant.h"
#include "SP/cViewer.h"
#include "cSPVector3.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/CustomWinProc.h"
using SP::cString;
#include "EA/UTFWin/IWinProc.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "Spui/cUIHints.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/EditorBaseHelpers.h"
using EA::AutoRefCount;
#include "Simulator/cSpatialObject.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cGameTimeManager.h"
#include "SP/cIConfigManager.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/RefCountVTemplate.h"
#include "EA/Messaging/Server.h"
#include "SP/EditorAccessors.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Hash/HashString.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "EA/Locale/EALocale.h"
void FUN_00f0c310_s00f0bb90(float a); void FUN_00f204c0(float a); void FUN_00ecb690(float a);
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "EA/Allocator/ZoneObject.h"
#include "cSPUILayoutManager.h"
struct VObj; void* GetCameraController(VObj* p);
namespace ns_f3fd90 { struct C { unsigned char FUN_00f40370(); }; }
namespace ns_f41dc0 { struct ScenarioObj { bool Eval427c0(); }; }
namespace ns_f46560 { struct cScreen { void FUN_00f47080(bool a); bool FUN_00f47170(unsigned __int64 id); bool FUN_00f46eb0(void*); bool FUN_00f47040(); }; }
namespace ns_f455e0 { struct Scenario9 { void f45fd0(int a, int b, char c); void f46410(int, int, int); bool f45b50(); }; }
namespace s00f3cf10 { struct cSec3 { void FUN_00f3da90(char* a, void* b); void* FUN_00f3dc70(int a); void FUN_00f3d7e0(int a); void FUN_00f3d8a0(); }; }
namespace SP { class cAchievementsController { public: void DecrementAccumulatorValue(); }; }
namespace SP { namespace FunctionalMatch { struct ConstraintNode { ConstraintNode(const ConstraintNode& other); ~ConstraintNode(); }; } }
struct TextZoomName_s00834a00 { void Shutdown(); void Deactivate(unsigned int param); };
struct AssetViewS69 { void Cleanup(); };
struct AssetView_fa20 { AssetView_fa20(); virtual void LoadLayout(); };
namespace ns00b318d0 { class cGameTimeManager_s00b318d0 { public: bool TogglePauseGate(unsigned int a); void SetTimeFlowSetting(int a); }; }
struct MsgListenerOwner_s00ec4650 { void FUN_00ec4650(); };
struct cTestScript_s00ec51a0 { void HandlerTeardown(); };
struct cSPRecording { void F31D0(); };
namespace s00f05ee0_ns { struct cSPPlayModeSubModeMovie_s00f0_6ce0 { void RegisterMessageHandlers(); bool BeginRecording(bool flag); }; }
struct Bar { void Init(); };
namespace mrc_s00f0f8f0 { struct cSPUISpace { void Shutdown(); }; }
struct Panel_s00ed_57e0 { bool SyncState(); };
namespace s00f3de30 { struct cX { void F3E3B0(int a); void F3E6B0(void* a); void* FUN_00f3e900(int*); }; }
namespace s00f338c0 { struct cTerrainSphere { void ResetCurrent(); }; }
namespace s00f347e0 { struct CLayoutObj { void Remove(); }; }
namespace s00f373a0 { struct SPObj { void f38150(void* a); void f37b20(); void f37a40(void*, char); void f37f20(int); }; }
namespace s00f38330 { struct SpaceObj { void f38330(char a); }; }
namespace s00f3c060 { struct TutorialManager { void FUN_00f3c2c0(); }; }
extern wchar_t gEmptyString16[];
struct PtrVec;
namespace s00f32880 { struct cIndexEntry; }
namespace SP { namespace Pollen { class PollinatorAssetMetadata; }}
struct XGet;
struct Quat_b137d0;
namespace s00f3c060 { void CallD(); }
struct ShaderMsgHandler;
void __fastcall ShaderMsgHandler_Init(ShaderMsgHandler *);
void CreateMarkerTextDialogs();
void ShutdownTaskPanels();
void ShutdownBubblePanels();
void fn24dc0(float);
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }
void * PosseSim_Instance();
int GetSetting1();
void __fastcall AssetView_RefreshDetails_s3370(void *);
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void* EffectRegistry_s00ff9800();  // 0x010408b0
struct VObj;
extern "C" void* FUN_00b18e00(VObj* p) throw(...);  // 0x00b18e00
struct cSPPlayerInventory;
struct node_0068fb70;
struct TutorialRoot_s0098_5e40 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int GetState();  // 0x00985e40
};
struct cTerrainCameraController {  // defined in SPTerrain/_at_00b11160.cpp
    void LoadZoomProgram(void*);  // 0x00b11870
};
struct SScenario_s00b3_3ce0 {  // defined in SPGonzago/SmallFunctions.cpp
    void B33CE0(int);  // 0x00b33ce0
};
struct SScenario_s00b3_3cf0 {  // defined in SPGonzago/SmallFunctions.cpp
    void B33CF0(int);  // 0x00b33cf0
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
struct EaTable {  // defined in SPEngine/SmallFunctions.cpp
    void FreeProfBuckets(void *, unsigned int);  // 0x0068fb70
};
struct Counted;
struct Quat;
struct T12;
struct Vec3;
struct Vector3Vec;
struct Vector3_s00c6_8280;
namespace SP { class cSPEditorPhysicsWorld; }
namespace SP { class cTerrainSphere; }
struct cMorphHandle_s00c6_5940 {  // defined in SPGonzago/_at_00c60000.cpp
    void SetT(float);  // 0x00c65af0
    void SetTLerp(float);  // 0x00c65b50
    void SetRange(float, float); void SetFacing(struct cSPVector3_s00c6_5940 const&);  // 0x00c666f0
};
struct cTerrainCameraController_s00b1_0200 {  // defined in SPTerrain/SPTerrainCameraController.cpp
    void FUN_00b104c0(float);  // 0x00b104c0
    void FUN_00b10760(float, float, float);  // 0x00b10760
};
struct COrn {  // defined in SPGonzago/_at_00c60000.cpp
    void E850(int*);  // 0x00c68850
    void Ed70(rw::math::fpu::Vector3Template<float, 0>*, Vector3Vec*); void Eb40(int);  // 0x00c68d70
    void Eae0(float*);  // 0x00c68ae0
};
struct Panel_s00ed_6720 {  // defined in SPEditors/SPUIFeedEdit.cpp
    bool Activate2();  // 0x00ed6a10
    void Deactivate2();  // 0x00ed6b00
};
namespace rw { namespace math { namespace fpu { template <class T, int Aligned> class QuaternionTemplate; } } }
namespace SP {
struct cCivData {  // defined in SPGonzago/SPPlanetSim.cpp
    unsigned int GetColorID() const;  // 0x006c0200
}; }
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*);  // 0x00b7f190
};
namespace SP {
struct cAppModeEditorBase {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPEditorPhysicsWorld* GetPhysicsWorld();  // 0x00ff3f00
}; }
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct cSPPaletteUI_s00ef {  // defined in SPEditors/SPEditorPaletteUI.cpp
    int FindCategoryIndex();  // 0x005ca9c0
};
namespace SP {
struct XPaletteUI {  // defined in SPEditors/SPEditorPaletteUI.cpp
    void SetVisible(bool);  // 0x005cb180
}; }
namespace EA {
struct LimitStopwatch_s005f_e1d0 {  // defined in SPEditors/SPUISettings.cpp
    bool IsTimeUp() const;  // 0x005ff1c0
}; }
struct VertexCtx {  // defined in SPEngine/SPGraphicsFrustumCull.cpp
    int TestClip2(float const*, float);  // 0x006ffbd0
};
namespace SP {
struct FrustumBuilder {  // defined in SPEngine/SPGraphicsFrustumCull.cpp
    void Build(void const*);  // 0x006ffe00
}; }
struct cSPUITooltipWinProc_s0063_4490_b {  // defined in Spui/SPUITooltip.cpp
    cSPUITooltipWinProc_s0063_4490_b();   // 0x00835cc0
    void SetText(wchar_t const*, void*, char);  // 0x00835ed0
};
struct cGameNounManager_s00b2_30b0 {  // defined in SPGonzago/SPGameNounManager.cpp
    void FUN_00b23610();  // 0x00b23610
};
struct W {  // defined in SPGonzago/_at_00ba0000.cpp
    void Run_00ba3310();  // 0x00ba3310
    void Run_00ba3350();  // 0x00ba3350
};
struct cTribeTool {  // defined in SPGonzago/SPBuildings.cpp
    int bcc800();  // 0x00bcc800
};
struct cUIMissionCardList {  // defined in SPGonzago/SPUIMissions.cpp
    void ReleaseAll();  // 0x00e180d0
};
struct Obj5400 {  // defined in SPEditors/SPUIFeedEdit.cpp
    void f(int);  // 0x00ed5400
};
struct InputStrategy {  // defined in SPEditors/_at_00ed0000.cpp
    void FUN_00eda130(); void FUN_00eda9a0();  // 0x00eda130
};
struct UI_s00f0_31a0 {  // defined in SPEditors/_at_00f00000.cpp
    void f03d80();  // 0x00f03d80
};
namespace UI {
struct cScenarioPlayProgressBar_s00f1_8eb0 {  // defined in SPGonzago/_at_00f10000.cpp
    void Release();  // 0x00f19130
    void Reset();    // 0x00f190a0
}; }
struct cScenarioPlayProgressBar_s00f1_ef90 {  // defined in SPGonzago/_at_00f10000.cpp
    void FUN_00f1f180();  // 0x00f1f180
};
struct Obj {  // defined in SPGonzago/_at_00f20000.cpp
    char fn253e0();  // 0x00f253e0
    bool fn255d0();  // 0x00f255d0
};
struct CountedPtrVector {  // defined in SPGonzago/SPSolarSystem.cpp
    void DoInsertValue(Counted**, Counted**);  // 0x00423c40
};
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct PHTable {  // defined in SPAudio/AudioSystem.cpp
    int Erase(int const*);  // 0x00a23d20
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
namespace SP { class cString; }
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
class cSPUILayout;
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout*, int) throw(...);  // 0x008061c0
struct ListRange;
void FUN_00eee760(void*, ListRange*);  // 0x00eee760
void f_00eec2b0(float*, float*, int, int*, int);  // 0x00eec2b0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
void CenterWindowAtPoint(UIWindowInterface* w, float x, float y);  // 0x00806ca0
struct UIWindowInterface;
extern "C" void AnchorWindowToWindow_00807340(UIWindowInterface*, UIWindowInterface*, int, UIWindowInterface*) throw(...);  // 0x00807340
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
void FUN_00f24390();  // 0x00f24390
void FUN_00f20440();  // 0x00f20440
void ScenarioTutorials_Teardown(char);  // 0x00f039a0
bool FUN_00efcfb0(char*);  // 0x00efcfb0
namespace SP { void LoadCreatureGameplayTuning(unsigned int, unsigned int); }  // 0x00d3d870
int GetRecorderState();  // 0x00435e90
void FUN_00d491b0(char);  // 0x00d491b0
void FUN_00f20fe0();  // 0x00f20fe0
extern "C" bool VerbTray_HandleKeyPress(int) throw(...);  // 0x00d4a4a0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
void fn24d30();  // 0x00f24d30
void fn24d90();  // 0x00f24d90
extern "C" void* __fastcall ZeroLocalInputState(void*) throw(...);  // 0x00697960
namespace EA { namespace ResourceMan { class Key; } }
int f00eed8c0(::EA::ResourceMan::Key const*);  // 0x00eed8c0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::UTFWin::IWinProc;
using EA::Stopwatch;

// ---- items of slice s00eef810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char* g_016c7b88;
typedef unsigned int uint;
#define ED_CAT2(a, b) a##b
#define ED_CAT(a, b) ED_CAT2(a, b)
#define V virtual void ED_CAT(ed_v, __COUNTER__)();
#define V2 V V
#define V3 V2 V
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
struct IObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
struct IObj4  { uint pad0; IObj m; };                 // IObj's vptr at +0x04
struct IObj8  { uint pad0[2]; IObj m; };              // +0x08
struct IObj38 { uint pad0[0x38 / 4]; IObj m; };       // +0x38
struct IObj3c { uint pad0[0x3c / 4]; IObj m; };       // +0x3c
struct cScenarioNode;
class CEditor {
public:
    const void* volatile mpVtbl0;                      // +0x00
    const void* volatile mpVtbl1;                      // +0x04
    const void* volatile mpVtbl2;                      // +0x08
    uint volatile mField0c;                            // +0x0c
    IObj3c* mpField10;                                 // +0x10
    cScenarioNode* mpField14;                          // +0x14
    IObj* mpField18;                                   // +0x18
    IObj* mpField1c;                                   // +0x1c
    SP::cLocalInputState mInput;                       // +0x20
    IObj3c* mpField68;                                 // +0x68
    IObj38* mpField6c;                                 // +0x6c
    IObj* mpField70;                                   // +0x70
    IObj8* mpField74;                                  // +0x74
    IObj4* mpField78;                                  // +0x78
    IObj* mpField7c;                                   // +0x7c
    void* mpServer80;                                  // +0x80
    uint mHandler84;                                   // +0x84
    uint mMsg88;                                       // +0x88
    uint mPrio8c;                                      // +0x8c
    uint mFlags90;                                     // +0x90
    void* mpServer94;                                  // +0x94
    uint mHandler98;                                   // +0x98
    uint mMsg9c;                                       // +0x9c
    uint mPrioA0;                                      // +0xa0
    uint mFlagsA4;                                     // +0xa4
    uint8_t mFlagA8;                                   // +0xa8
    uint mFieldAc;                                     // +0xac
    uint mFieldB0;                                     // +0xb0
    uint mFieldB4;                                     // +0xb4
    uint mFieldB8;                                     // +0xb8
    uint mFieldBc;                                     // +0xbc
    uint mFieldC0;                                     // +0xc0
    int  mFieldC4;                                     // +0xc4
    uint mFieldC8;                                     // +0xc8
    uint mFieldCc;                                     // +0xcc
    uint mFieldD0;                                     // +0xd0
    IObj4* mpFieldD4;                                  // +0xd4
    IObj* mpFieldD8;                                   // +0xd8
    uint8_t mFlagDc;                                   // +0xdc

    bool f_ef00d0();                                   // 0x00EF00D0 (ignores its receiver)
    CEditor* Construct();                              // 0x00EF02F0
    void Destroy();                                    // 0x00EF0400
    bool OnMouseDown(uint id, float x, float y, uint flags);   // 0x00EF0670
    bool OnMouseUp(uint id, float x, float y, uint flags);     // 0x00EF0730
};
struct Entry12 { uint m0, m4, m8; };
struct ItemFlags { uint pad0; uint mFlags; };          // flags at +0x04
struct InputItem {
    V8 V8 V8 V8 V8 V2 V
    virtual ItemFlags* v0xac();                        // +0xac
};
class CUpdater {
public:
    uint8_t pad00[0x4c];
    Entry12* mpBegin;                                  // +0x4c
    Entry12* mpEnd;                                    // +0x50
    uint8_t pad54[0x0c];
    InputItem** mpItems;                               // +0x60
    InputItem** mpItemsEnd;                            // +0x64
    void UpdateTransforms();                           // 0x00EF0220
    bool CheckAll();                                   // 0x00EF02A0
};
class CToolState {
public:
    uint8_t mFlag0;                                    // +0x00
    uint8_t mActive;                                   // +0x01
    uint8_t mRelative;                                 // +0x02
    uint8_t pad03;
    uint pad04;
    float mX;                                          // +0x08
    float mY;                                          // +0x0c
    union { float f; uint u; } mDX;                    // +0x10
    union { float f; uint u; } mDY;                    // +0x14
    __declspec(noinline) void Enable();                // 0x00EEFF40
    __declspec(noinline) void Disable();               // 0x00EEFF80
    void Drag(float x, float y);                       // 0x00EEFFC0
    __declspec(noinline) void Reset();                 // 0x00EF0060
};
struct C_SomethingCtl {
    void Set40(bool b);                                // 0x008013D0
    void Set(bool b);                                  // 0x00801980
};
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }
struct ObjDD20 {
    V8 V2
    virtual void v28(uint id);                         // +0x28
};
struct PropertyValue {
    uint8_t pad[0x12];
    uint16_t mType;                                    // +0x12
    bool*  GetBool();                                  // 0x0041E920
    float* GetFloat();                                 // 0x0041EA70
};
struct DirectPropertyList {
    V8 V
    virtual bool Get(uint id, PropertyValue** out);            // +0x24
};
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015FD918
void f_00eed090();                                   // 0x00EED090
struct Obj401010 {
    V4 V2
    virtual bool v18(void* entry);                     // +0x18
    V8 V4
    virtual void v4c(void* entry, const void* data);   // +0x4c
};
struct IInputHost {
    V8 V2
    virtual void v28();                                // +0x28
    V4
    virtual bool v3c();                                // +0x3c
    V
    virtual void v44(bool key);                        // +0x44
    V
    virtual void v4c(uint key, uint state);            // +0x4c
    virtual void v50(uint id, float x, float y, uint flags);  // +0x50
    virtual bool v54(uint id, float x, float y, uint flags);  // +0x54
    virtual void v58(uint x, uint y, uint arg);        // +0x58
    virtual void v5c(uint id, float x, float y, uint flags);  // +0x5c
};
struct IInputMgr {
    V4 V2 V
    virtual void v1c();                                // +0x1c
    V4 V2
    virtual void v38(int mode);                        // +0x38
    V2 V
    virtual void v48(bool key);                        // +0x48
    V
    virtual uint v50(uint key, uint state);            // +0x50
    virtual bool v54(uint id, float x, float y, uint flags);  // +0x54
    virtual bool v58(uint id, float x, float y, uint flags);  // +0x58
    virtual uint v5c(uint x, uint y, uint arg);        // +0x5c
    virtual uint8_t v60(uint id, float x, float y, uint flags);  // +0x60
    uint8_t m04[0x10c];
    uint mEnterCount;                                  // +0x110
};
struct CCitySim;
struct CSimSingleton;
struct IApp;
struct IMsgSrv;
struct IEffects;
struct ITicker;
struct SNounMgr;
struct SScenario;
struct SWorld;
extern "C" void*  FUN_0067dcc0();                                       // 0x67dcc0
extern "C" SScenario*  FUN_00b3d240();                                       // 0xb3d240 (no-arg getter)
namespace SP {
}
extern IInputHost* g_15ad298;                          // 0x015AD298
extern "C" CToolState g_016c7b34obj;                   // 0x016C7B34
extern uint g_16c7aa8;                                 // 0x016C7AA8
extern uint g_16c7aac;                                 // 0x016C7AAC
struct RayB;
struct RayA {
    uint pad00[0x60 / 4];
    uint mField60;                                     // +0x60
    RayB* mpB;                                         // +0x64
};
struct RayOwner {
    uint pad00[0x17c / 4];
    void* mpField17c;                                  // +0x17c
};
struct RayObj;
struct RayB {
    V3
    virtual RayObj* v0c(uint id);                      // +0x0c
    V4
    virtual void* v20();                               // +0x20
};
struct RayObj {
    uint pad04[(0xb54 - 4) / 4];
    RayOwner* mpOwner;                                 // +0xb54
    uint mFlagsLow : 9;                                // +0xb58
    uint mbNoRayCast : 1;                              // +0xb58 bit 9
    __forceinline bool IsRayCastDisabled() const { return mbNoRayCast; }
    V8
    virtual uint v20();                                // +0x20
};
// The ray query's vector: retail copies it float by float.
struct RayVector3 : cSPVector3 {
    __forceinline RayVector3() {}
    __forceinline RayVector3(float px, float py, float pz) : cSPVector3(px, py, pz) {}
    __forceinline RayVector3(const RayVector3& v) : cSPVector3(v) {}
    __forceinline RayVector3& operator=(const RayVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static __forceinline RayVector3 operator-(const RayVector3& a, const RayVector3& b)
{
    return RayVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
struct RaySource {
    RayA* mpA;                                         // +0x00
    uint pad04;
    RayVector3 mStart;                                 // +0x08
    RayVector3 mEnd;                                   // +0x14
};
struct Vec3 { float x, y, z; };
bool RayCastParts(const float* org, const float* dir, void* world,
                  uint* pIndex, float* pT, float* pHit, float* pNormal, int extra); // 0x009B6450
void RemoveHandler(void* server, uint handler, uint msg, uint prio, uint flags); // 0x00571DB0
// ---- items of slice s00eef810 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00ef07d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
CCitySim* DAT_0167a690 = 0;      // 0x167a690 cCitySimulator singleton
CSimSingleton* gEditorSimSingleton;      // lazily created SimSingleton
void* PosseSim_Instance();  // 0xd539d0 SP::cPosseSimulator::Instance
extern void   FUN_00ec94d0();                                       // 0xec94d0
extern "C" void   FUN_00f0c290();                                       // 0xf0c290
struct Panel_s00ed_57e0;
void __fastcall UpdateModes(Panel_s00ed_57e0*);                               // 0x00ed63a0, SPEditors/SPUIFeedEdit.cpp
struct Obj_00ed63a0 {
    void UpdateModes();                                                       // 0x00ed63a0
};
struct Obj_00f03d80 {
};
struct Obj_00ef8dc0 {
};
extern "C" void   FUN_00f21040();                                       // 0xf21040
extern "C" void   FUN_00ebfad0();                                       // 0xebfad0
struct C_00f19010 { void FUN_00f19010(); };                           // 0xf19010
void __cdecl destroy_global_2dd0();  // 0xf02dd0
struct Obj_00f32030 {
    void FUN_00f32030();                                                       // 0x00f32030
};
namespace ns_f41cf0 { struct ScenarioObj {
    void f_41cf0();                                                       // 0x00f41cf0
    void Release2(void*);                                                 // 0x00f42580
}; }
struct cPlanetHelper68_s00ff9800 {
    void UpdateHelper();
    void FUN_00ebd340();                                                       // 0x00ebd340
};
extern "C" void   __fastcall FUN_00b0f6f0(void* r);                     // 0xb0f6f0 (thiscall, no args)
void InitButtonTable();  // 0xd48a00
void   FUN_00f084a0();                                       // 0xf084a0 (C++ linkage, matches definition)
extern "C" void   FUN_00ebfc20();                                       // 0xebfc20
extern "C" void   __fastcall FUN_00b18dd0(void* m);                     // 0xb18dd0
struct SAvatarObj;
void RefreshUITooltips();  // 0xb6c280
struct SSimCamera {
    void FUN_00b76d20(float* v, float r, int a = 0, int b = 0, int c = 0);   // 0x00b76d20
};
extern float       g_169e384;      // 0x169e384
void FreeButtonTable();  // 0xd48ae0
extern "C" void __cdecl FUN_00ef0cd0(void);                                     // 0xef0cd0 (free form)
typedef unsigned char u8;
typedef unsigned int  u32;
struct Strategy;
unsigned char gLastWheelValid = 1;        // dedup state valid
unsigned gLastWheelX = 0xbf800000u;       // float bits (-1.0f)
unsigned gLastWheelY = 0xbf800000u;       // float bits (-1.0f)
unsigned gLastWheelArg = 0xffffffffu;     // last mouse-wheel event, for dedup
extern "C" CToolState g_016c7b34obj = CToolState();   // 0x16c7b34
u8 DAT_016c7b35 = 0;      // 0x16c7b35
u8 DAT_016c7b36 = 0;      // 0x16c7b36
u32 DAT_016c7aa8 = 0;      // 0x16c7aa8
u32 DAT_016c7aac = 0;      // 0x16c7aac
u32 DAT_016c7b44 = 0;      // 0x16c7b44
u32 DAT_016c7b48 = 0;      // 0x16c7b48
u32 DAT_013f6b68 = 0x41400000;      // 0x13f6b68 (float bits)
u32 DAT_014007f4 = 0x41700000;      // 0x14007f4 (float bits)
extern "C" u8 g_bAutoRun = 0;      // 0x169e37c
namespace SPUIHelpers { u8     IsAppWindowActive(); }                                       // 0x805180 WinB0
namespace SP { cPlanetModel* PlanetModel(); }
void ScenarioTutorials_BuildChecklist();                                  // 0xeff790
extern u8          DAT_0169e380;      // 0x169e380
extern u8          DAT_0169e381;      // 0x169e381
struct LocalInputState : SP::cLocalInputState {
    void __thiscall ResetIf(u32 k);                            // 0x697a10
    void __thiscall OnMouseWheel(float x, float y, float arg);   // 0x697b20
    void __thiscall OnMouseMove(u32 a, float b, float c, u32 d); // 0x697b40
};
namespace s00b2e940 {
void FUN_00b2f7b0();                                    // 0x00b2f7b0
struct SpaceTool { void FUN_00b2f7e0(int param_2); };   // 0x00b2f7e0
}
struct Obj5330; struct Obj54b0;
void __fastcall FUN_00ef72b0(char* p);
struct SHandle {
    void __thiscall Method();      // 0xed4e90
    void __thiscall Ed6b00();      // 0xed6b00
    void __thiscall Eda9a0();      // 0xeda9a0
    void __thiscall Ebd340();      // 0xebd340
    void __thiscall Eda130();      // 0xeda130
    void __thiscall Ed6a10();      // 0xed6a10
    __forceinline void C2E4E0() { ((void (__thiscall*)(void*))&NoOp)(this); }         // 0xc2e4e0 (no-op; keeps ecx = receiver)
    void __thiscall B7E1D0();      // 0xb7e1d0
    void __thiscall B7E1D0(u32 mask); // 0xb7e1d0 SP::cPlanetModel::MaskContinentBits
    void __thiscall F32440(int a); // 0xf32440
    __forceinline void Ef72b0() { FUN_00ef72b0((char*)this); }      // 0xef72b0
};
struct SCtrl {
    __forceinline void SetMode(int a, int b, int c) { ((ns_f455e0::Scenario9*)this)->f45fd0(a, b, (char)c); }   // 0xf45fd0
    __forceinline void ResetProgress() { ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->Reset(); }   // 0xf190a0
};
struct SWriter {
    u32 __thiscall GetBuffer2();       // 0x93b6c0
};
struct SCtrl6C {
    u8 m00[0x5c];
    SWriter* mpBuffer;                                 // +0x5c inner buffer
    void __thiscall Init(bool b);                     // 0xf10030, ret 4
};
struct IAvatarPart {
    V16 V8 V2 V
    virtual float* v6c(float* out);                    // +0x6c
    virtual float v70();                               // +0x70
    V16 V4 V
    virtual float vc8();                               // +0xc8
};
struct COps_s00c0_4590 { void* FUN_00c04590(); };                              // SPGonzago/SmallFunctions.cpp
struct SAvatarObj {
    u8 m00[0xc0];
    IAvatarPart mPart;                                 // +0xc0
    __forceinline u32 C04590() { return (u32)((COps_s00c0_4590*)this)->FUN_00c04590(); }                           // 0xc04590, ret 0
};
void __stdcall UpdateWorldVisibility(int unused);                              // 0xb5e9a0
struct SNounMgr {
    void __thiscall B20FB0();                          // 0xb20fb0, ret 0
    __forceinline void B5E9A0(u32 a) { ((void (__thiscall*)(void*, u32))&UpdateWorldVisibility)(this, a); }                     // 0xb5e9a0, ret 4
    bool __thiscall B5CDE0(int a);                     // 0xb5cde0, ret 4
    void __thiscall B22930(u32 a);                     // 0xb22930, ret 4
    void __thiscall B1FD50(u32 a);                     // 0xb1fd50, ret 4
    void __thiscall B225D0(u32 a);                     // 0xb225d0, ret 4
    void __thiscall B23610();                          // 0xb23610, ret 0
};
namespace Ns00ae6240 { struct cCitySimulator { cCitySimulator(); void PostMsg(); void AttachSubsystems(); char mData[0x40]; }; }  // 0x00ae6570, 0x00ae7350
struct CCitySim {
    void __thiscall Ctor();                            // 0xae6a70, ret 0
};
struct CSimSingleton {
    void __thiscall F311C0();                          // 0xf311c0, ret 0
    __forceinline void C2E4E0() { ((void (__thiscall*)(void*))&NoOp)(this); }                          // 0xc2e4e0, no-op thiscall
};
struct SSimCtor {
    CSimSingleton* __thiscall F30BC0();                // 0xf30bc0, ret 0
};
struct SScenario {
    __forceinline void C2E4E0() { ((void (__thiscall*)(void*))&NoOp)(this); }                          // 0xc2e4e0, no-op thiscall
    void __thiscall E180D0();                          // 0xe180d0, ret 0
    void __thiscall BA3310();                          // 0xba3310, ret 0
};
struct SWorld {
};
struct IObj68 {
    V4
    virtual void v10(u32 a);                           // +0x10
    V2
    virtual void v1c();                                // +0x1c
    virtual void v20();                                // +0x20
};
struct IFinder {
    V3
    virtual void* vc(u32 id);                          // +0x0c
};
struct IViewer {
    V3
    virtual void vc(float* cam, float* facing, float* up, int flags);  // +0x0c
};
struct ICreature {
    V8
    virtual void v20(int a, IViewer* viewer);          // +0x20
    V
    virtual void v28(u32 a);                           // +0x28
    virtual void v2c(u32 a);                           // +0x2c
    V4 V
    virtual void v44(float* cam, float* q, int a, int b, int c);  // +0x44
};
struct ICreatureFinder {
    V3
    virtual ICreature* vc(u32 id);                     // +0x0c
};
struct IAppSub {
    V4 V2 V
    virtual IViewer* v1c();                            // +0x1c
    V4 V2
    virtual ICreatureFinder* v38();                    // +0x38
    V
    virtual IFinder* v40(u32 id);                      // +0x40
};
struct IApp {
    V16 V4
    virtual IAppSub* v50();                            // +0x50
};
struct IMsgNode {
    V3
    virtual u32 vc(u32 id);                            // +0x0c
};
struct IMsgSrv {
    V16 V2
    virtual IMsgNode* v48(int a);                      // +0x48
    V8 V4 V2
    virtual void* v84();                               // +0x84
};
struct IEffObj {
    V8 V4 V2
    virtual void v38();                                // +0x38
};
struct IEffects {
    V16 V4 V2 V
    virtual IEffObj* v5c();                            // +0x5c
    V8 V4 V2
    virtual void v98(int a, int b);                    // +0x98
};
struct ITicker {
    V16 V4
    virtual void v50(void* sim);                       // +0x50
    virtual void v54(void* sim);                       // +0x54
};
struct IWinMgrCursor {
    V
    virtual void* v04();                               // +0x04
    V16 V2 V
    virtual void* v54(int a);                          // +0x54
    V
    virtual void v5c(int a, void* w);                  // +0x5c
};
class Strategy {
public:
    u8        pad00[0x10];
    SHandle*  mp10;                 // +0x10 held simulation object
    SHandle*  mp14;                 // +0x14
    SHandle*  mp18;                 // +0x18
    u8        pad1c[4];
    LocalInputState mInput;             // +0x20 embedded SP::cLocalInputState
    IObj68*   mp68;                 // +0x68
    SCtrl6C*  mp6c;                 // +0x6c
    void*     mp70;                 // +0x70
    SCtrl*    mp74;                 // +0x74
    SCtrl*    mp78;                 // +0x78
    void*     mp7c;                 // +0x7c
    void*     mp80;                 // +0x80
    u32       m84, m88, m8c, m90;   // +0x84.. handler args
    u8        pad94[0x18];
    u32       mac;                  // +0xac
    u32       mb0, mb4;             // +0xb0, +0xb4
    u32       mb8, mbc, mc0, mc4;   // +0xb8.. +0xc4
    SHandle   mTagHolder;           // +0xc8
    u8        padc9[3];
    u32       mcc;                  // +0xcc mode (0/1/2)
    u32       md0;                  // +0xd0
    void*     mpd4;                 // +0xd4
    void*     mpd8;                 // +0xd8

    void __thiscall FUN_00ef07d0(bool k);
    u8   __thiscall FUN_00ef08b0(u32 a, u32 b);
    u8   __thiscall FUN_00ef0900(u32 x, u32 y, u32 arg);
    u8   __thiscall FUN_00ef09f0(u32 a, float b, float c, u32 d);
    void __thiscall FUN_00ef0a70(u32 a);
    void __thiscall FUN_00ef0b80();
    void __thiscall FUN_00ef0c80();
    void __thiscall FUN_00ef0cd0();
    u32  __thiscall GetCurrentLayout();
    void __thiscall FUN_00ef0de0(u32 a);
    void __thiscall FUN_00ef0ee0();
    void __thiscall FUN_00ef10c0();
    void __thiscall FUN_00ef12d0(int mode);
    void __thiscall OnEditorTestFinished();
    void __thiscall FUN_00ef13b0(int dummy);
    void __thiscall OnRestart();
    void __thiscall FUN_00ef1460();
    void __thiscall FUN_00ef1660();
};
static __forceinline void FUN_00ef0bkey()
{
    IFinder* finder = ((IApp*)::SP::App())->v50()->v40(0xebb801);
    if (finder != 0) {
        void* r = finder->vc(0x11966ed);
        if (r != 0)
            FUN_00b0f6f0(r);
    }
}
// ---- items of slice s00ef07d0 end

// ---- items of slice s00ef16a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00f3b0c0 { struct CardLayout { int FUN_00f3be30(); }; }        // 0xf3be30 (thiscall)
extern "C" int   __cdecl FUN_00efc520(void);                                          // 0xefc520
extern "C" void  __cdecl FUN_00efc8c0(int);                                           // 0xefc8c0
extern "C" int*  __fastcall FUN_006c0200(void*);                                      // 0x6c0200 (thiscall)
struct CombatantObj {
    void SetHealthPoints(float hp);                                                   // 0x00f924e0
};
void __fastcall FUN_00ef72c0(char* p);                                      // 0xef72c0 (thiscall, no args)
extern void  __cdecl FUN_00ebf160(void);                                          // 0xebf160
extern "C" void  __cdecl FUN_00f09580(void);                                          // 0xf09580  CreateBubblePanels
extern "C" void* __fastcall FUN_00f33f90_c(void*);                                    // 0xf33f90
extern "C" void* __fastcall FUN_00f1e450_c(void*);                                    // 0xf1e450
extern "C" void* __fastcall FUN_00f3fad0_c(void*);                                    // 0xf3fad0
extern "C" void* __fastcall FUN_00f0fef0_c(void*);                                    // 0xf0fef0
extern "C" void* __fastcall FUN_00f11b60_c(void*);                                    // 0xf11b60
extern "C" void* __fastcall FUN_00ef9d90_c(void*);                                    // 0xef9d90
extern "C" void* __fastcall FUN_00f04740_c(void*);                                    // 0xf04740
extern "C" void* __fastcall FUN_00edaa80_c(void*);                                    // 0xedaa80
extern "C" void* __fastcall FUN_00ed5220_c(void*);                                    // 0xed5220
extern "C" void* __fastcall FUN_00ebc120_c(void*);                                    // 0xebc120
extern void  __cdecl FUN_00ec92b0(void);                                          // 0xec92b0
void  __cdecl FUN_00f02c10(void);                                          // 0xf02c10 (C++ linkage, matches definition)
namespace SP { void* TribeRelationshipManager(); }
extern "C" void  __cdecl FUN_00adf390(int);                                           // 0xadf390 (thiscall TriggerMgr) UNUSED
namespace SP { cSPEditorEffects* EditorEffects(); }
extern "C" void  __cdecl FUN_0045b150(int);                                           // 0x45b150 (thiscall)
void* __fastcall FUN_00ec4bb0(void* self);                                    // 0xec4bb0 (init)
namespace s00f38330 { void* __fastcall FUN_00f391c0(void*); }                // 0xf391c0 (init)
struct Message_s00ef_2330; extern "C" bool __cdecl FUN_00ef2330(void*, Message_s00ef_2330*);                                          // 0xef2330
extern "C" void* __cdecl GetController_00675250(void) throw(...);        // 0x675250  AchievementsController
extern "C" void* __cdecl Renderer_0067dd50(void) throw(...);        // 0x67dd50
extern "C" void* __cdecl StatusDisplay(void) throw(...);        // 0x67de40
struct C_00d20940 { int Get(); };                                              // SPGonzago/SmallFunctions.cpp
struct cCamView { void FUN_00d272e0(); void FUN_00d26ed0(Vector3 const*, Vector4 const*, float, float, float); };                      // 0xd272e0  ToggleFreeCamera
// 0xd20940: C_00d20940::Get                      // 0xd20940
extern "C" void __fastcall SetFour(void*, float, float, float, float); // 0xb316d0
struct cScenarioTutorials_s00ef_9e40;                      // 0xef9e40  cScenarioTutorials::Reset
extern "C" char  G_15acc30[];      // 0x15acc30  the Sim singleton
extern "C" char  G_15accc8[];      // 0x15accc8  the scenario record
extern "C" int G_15acc2c = 1082786048;        // 0x15acc2c
extern "C" int G_15accec = 1;        // 0x15accec
extern "C" int G_15accf0 = 0;        // 0x15accf0
extern "C" int   G_15acce0;        // 0x15acce0
extern "C" char  G_15accf8[];      // 0x15accf8
extern "C" void* G_16c7b30;        // 0x16c7b30  record factory RefPtr
extern "C" char vtbl_Resource_PFRecordRead[];
extern "C" void* G_148b0b4[];      // 0x148b0b4  derived record vtbl
extern "C" float G_14853e0;        // 0x14853e0
extern "C" float G_1470f1c = 2.0f;        // 0x1470f1c
extern "C" void* G_148b018[];      // 0x148b018  listener id table (8 entries)
#define VFN(o, off, T) ((T)(*(void***)(o))[((off) >> 2)])
typedef void  (__thiscall *TC_v)(void*);
typedef void  (__thiscall *TC_vii)(void*, int, int);
typedef void  (__thiscall *TC_vpii)(void*, int, void*, int);
typedef void  (__thiscall *TC_vpp)(void*, void*, void*);
typedef void  (__thiscall *TC_vp)(void*, void*);
typedef void  (__thiscall *TC_vpiii)(void*, void*, int, int, int, int);
typedef void  (__thiscall *TC_viii)(void*, int, int, int);
typedef u8    (__thiscall *TC_cii)(void*, int, int);
typedef void* (__thiscall *TC_p)(void*);
typedef void* (__thiscall *TC_pi)(void*, int);
typedef float (__thiscall *TC_pf)(void*);
struct ResourceKey;  // definer's parameter type at 0x00401d90
bool __cdecl IsOutsideReservedRange(ResourceKey const*);                                         // 0x401d90 (matches definition)
namespace ns_f447f0 { struct ScenarioObj8 { bool f447f0(char); }; }
struct KeyVec { KeyVec& operator=(const KeyVec& src); };  // 0x006609a0
struct Stub466 { u8 F(const void* p); };        // 0xf46630
struct Stub12d { };              // 0xef12d0
struct Stub697a { };// 0x697a50  cLocalInputState::OnKeyDown
struct StubED9E { u8 F(int a); };               // 0xed9e60
struct StubF069 { void F(int a); };             // 0xf069a0  BeginRecording
struct StubC776 { void* F(void* out, void* key); }; // 0xc77680  hashtable find
struct Stub8DF  { void F(void* a, void* b, u32 c); }; // 0x8dfcd0  insertNode3
struct Stub4E19 { void F(void* p); };           // 0x4e19a0  SpVector<FillEntry>::push_back
namespace SP { class cMWModel_s005f_2780; }
namespace EA { template <class T> class AutoRefCount_s005f_2780; }
namespace eastl { template <class T> struct vector_s005f_2780 { void DoDestroyValues(T* first, T* last); }; }  // 0x005f3680
struct StubB966 { }; // 0xb96600  vector insert
struct HashFindOut { u32 a, b, c; };
struct GameObj_s00ebdc20; struct Effects_s00ebdc20 { void Update(GameObj_s00ebdc20*, float); }; struct Sub70 { __forceinline void FUN_00ebdc20(int a, float b) { ((Effects_s00ebdc20*)this)->Update((GameObj_s00ebdc20*)a, b); } };  // 0xebdc20 (thiscall)
namespace SP { class cCinematicManager { public: void SetEnabled(bool enabled); }; }  // 0x00adf390
struct cSwarmManager { void Remove(int key); };                        // 0x0045b150
struct cGameTerrainCursor_s00b308f0       { void SetFour(float, float, float, float); };   // 0xb316d0/0xb32220/0xb32250 (thiscall)
struct Vec3Vec { void reserve(unsigned int n); };                     // 0x41e4d0
struct Vec2v {                                                        // eastl vector of 4-byte elems
    void* mpBegin; void* mpEnd; void* mpCapacity; u32 mAlloc;
    void Erase(void* first, void* last);  // 0x50f740 (thiscall, ret 8)
};
struct HashTable {                       // eastl hashtable, 0x20 bytes
    u32   mHead;       // +0x00
    void* mpBuckets;   // +0x04
    u32   mnElements;  // +0x08
    u32   mAlloc;      // +0x0c
    u32   pad1[4];
    void vecRelease(void* buckets, u32 n);   // 0x93dc70 (thiscall, ret 8)
    void * insertNode3(void *, void *, void *);
};
struct ModelVector {               // eastl::vector<AutoRefCount<cMWModel>>
    void* mpBegin; void* mpEnd; void* mpCapacity; u32 mAlloc;
};
struct cSim {
    u8    b00;         // +0x00
    u8    bDirty;      // +0x01
    char  pad02[0xe];  // +0x02
    void* p10;         // +0x10
    void* p14;         // +0x14
    void* p18;         // +0x18
    void* p1c;         // +0x1c
    char  input[0xc];  // +0x20
    HashTable   ht;          // +0x2c
    char  pad4c[0x14]; // +0x4c
    void* p60;         // +0x60
    char  pad64[4];    // +0x64
    void* p68;         // +0x68
    void* p6c;         // +0x6c
    void* p70;         // +0x70
    void* v74;         // +0x74
    void* v78;         // +0x78
    void* p7c;         // +0x7c
    void* p80;         // +0x80
    void* p84;         // +0x84
    void* p88;         // +0x88
    int   n8c;         // +0x8c
    int   n90;         // +0x90
    void* p94;         // +0x94
    void* p98;         // +0x98
    void* p9c;         // +0x9c
    int   nA0;         // +0xa0
    int   nA4;         // +0xa4
    char  padA8[0x24]; // +0xa8
    int   nCC;         // +0xcc
    int   nD0;         // +0xd0
    void* pD4;         // +0xd4
    void* pD8;         // +0xd8
    u8    bDC;         // +0xdc

    u8   FUN_00ef16a0(u32 key, int state);   // 0xef16a0
    void FUN_00ef1930(int a, float b);       // 0xef1930
    void FUN_00ef1ad0(void);                 // 0xef1ad0
    void FUN_00ef1b70(u32 v);                // 0xef1b70
    void FUN_00ef1c40(void);                 // 0xef1c40
    void FUN_00ef1ca0(void);                 // 0xef1ca0
    void FUN_00ef1e00(void);                 // 0xef1e00
    u8   FUN_00ef2370(int);                 // 0xef2370
    u8   FUN_00ef24d0(void);                 // 0xef24d0
    u8   FUN_00ef25a0(void);                 // 0xef25a0
};
#define SETREF(slotExpr, sz, nm, init, suboff, addoff, reloff)                          \
    do {                                                                                \
        void* pNew_ = operator new[]((sz), (char const*)((nm)), 0, 0, 0, 0);                               \
        pNew_ = pNew_ ? init(pNew_) : 0;                                                \
        char* pOld_ = (char*)(slotExpr);                                                \
        if (pNew_ != pOld_) {                                                           \
            if (pNew_) VFN((char*)pNew_ + (suboff), (addoff), TC_v)((char*)pNew_ + (suboff)); \
            slotExpr = pNew_;                                                           \
            if (pOld_) VFN(pOld_ + (suboff), (reloff), TC_v)(pOld_ + (suboff));         \
        }                                                                               \
    } while (0)
// ---- items of slice s00ef16a0 end

// ---- items of slice s00ef26c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cModelWorld;
struct cMWModel;
struct cScenarioNode;
struct PlanetFlow;
struct PlayMode;
struct cMWModel {
    cModelWorld* mpWorld;   // +0x00
    uint32_t     mFlags;    // +0x04
    uint8_t      pad08[0x3c];
    int32_t      mRefCount; // +0x40
    inline void AddRef() { mFlags &= 0xfffffffeu; mRefCount++; }
    inline void Release();
};
inline void cMWModel::Release()
{
    if (mRefCount > 1) {
        mRefCount--;
    } else {
        typedef void (__thiscall* DF)(void*, cMWModel*, int);
        DF f = (DF)*(void**)(*(char**)mpWorld + 0x170);
        f(mpWorld, this, (int)((mFlags >> 31) & 1));
    }
}
struct MWVec {
    AutoRefCount<cMWModel>* mpBegin;      // +0x00
    AutoRefCount<cMWModel>* mpEnd;        // +0x04
    AutoRefCount<cMWModel>* mpCapacity;   // +0x08
    void reserve(uint32_t n);                                   // 0x4e0880
    void DoInsertValue(AutoRefCount<cMWModel>* pos, AutoRefCount<cMWModel>* value); // 0x423c40
    inline void erase(AutoRefCount<cMWModel>* first, AutoRefCount<cMWModel>* last);
};
extern "C" MWVec g_15acca4;
struct cCursorByteVec {
    uint8_t* mpBegin;      // +0x00
    uint8_t* mpEnd;        // +0x04
    uint8_t* mpCapacity;   // +0x08
    void Insert(unsigned char *pos, unsigned int count, unsigned char const &value); // 0x5151b0
};
struct V_00b93c60 { V_00b93c60* init(unsigned int, int); };                   // SPGonzago/SPLinkMissingB.cpp
struct PtrVec {
    void** mpBegin;      // +0x00
    void** mpEnd;        // +0x04
    void** mpCapacity;   // +0x08
    __forceinline PtrVec *init(unsigned int n, int src) { return (PtrVec*)((V_00b93c60*)this)->init(n, src); }      // 0xb93c60
    void DoInsertValue(void** pos, void** value);// 0xedafd0
};
struct cModelStore {
    uint8_t  pad0000[0x2c10];
    void*    mpBegin;      // +0x2c10
    void*    mpEnd;        // +0x2c14
    uint8_t  pad218[0x2c24 - 0x2c18];
    uint32_t mIndex;       // +0x2c24
    uint8_t  pad228[0x2c50 - 0x2c28];
    int32_t  mField2c50;   // +0x2c50
};
struct CPlayerInventory;
class S_00ed4b50 { public: unsigned int get(int) const; };                      // SPEditors/SmallFunctions.cpp
struct Obj5330 { bool f(int); }; struct Obj54b0 { void f(int); };              // SPEditors/SPUIFeedEdit.cpp
struct cScenarioNode {
    V2
    virtual void v2();
    uint8_t       m04[0x0c];
    cModelStore*  mpStore;    // +0x10
    union {
        uint8_t           mField14;      // +0x14
        CPlayerInventory* mpInventory;   // +0x14
    };
    uint8_t       m18[0x84 - 0x18];
    uint8_t       mField84;   // +0x84
    __forceinline void* f_ed4b50(int i) { return (void*)((S_00ed4b50*)this)->get(i); }                               // 0x00ed4b50
    __forceinline void f_ed54b0(void* sel) { ((Obj54b0*)this)->f((int)sel); }                          // 0x00ed54b0
    __forceinline void f_ed4e90() { ((SHandle*)this)->Method(); }                                   // 0x00ed4e90
    CPlayerInventory* GetPlayerInventory();
    CPlayerInventory* GetPlayerInventory3(int, int, int);
    CPlayerInventory* GetPlayerInventory2(int, int);
    void* f_00641770();
    __forceinline uint8_t FED5330(uint32_t id) { return ((Obj5330*)this)->f(id); }        // 0xed5330
};
struct PlanetFlow {
    uint8_t       mFlag;      // +0x00
    uint8_t       mFlag1;     // +0x01
    uint8_t       pad02[2];
    int32_t       mStage;     // +0x04
    uint8_t       pad08[8];
    uint32_t      mCounter;   // +0x10
    cScenarioNode* mpNode;    // +0x14
    cCursorByteVec       mPending;   // +0x18
    uint8_t       pad24[0x74 - 0x24];
    MWVec         mModels;    // +0x74

    void RebuildModels();     // 0xef26c0
    void FillPending();       // 0xef2940
    void AdvanceStage();      // 0xef2a10
    uint8_t FEF02A0();        // 0xef02a0
};
struct PlayMode {
    uint8_t       pad00[0x14];
    void*         mpField14;    // +0x14
    void*         mpField18;    // +0x18
    uint8_t       pad1c[0x6c - 0x1c];
    void*         mpMovie6c;    // +0x6c
    void*         mpEffects;    // +0x70
    void*         mpScenario74; // +0x74
    void*         mpField78;    // +0x78
    uint8_t       pad7c[0xc8 - 0x7c];
    uint8_t       mVelBlob;     // +0xc8
    uint8_t       padc9[0xcc - 0xc9];
    int32_t       mMode;        // +0xcc
    void*         mpTutorials;  // +0xd4
    void*         mpMovieD8;    // +0xd8
    uint8_t       mFieldDC;     // +0xdc

    void TickBase(int ms);          // 0xef2f70
    void TickFull(int ms);          // 0xef2f90
    void Tick(float a, float b);    // 0xef2fe0
    void FEF0DE0(int);              // 0xef0de0
    void FEF0A70(int);              // 0xef0a70
    void FEF0EE0();                 // 0xef0ee0
};
typedef void*  (__thiscall* PFN_p)(void*);
struct INoun {
    virtual void v00();                                // +0x00
    virtual void v04();                                // +0x04
    V8 V
    virtual uint8_t v2c();                             // +0x2c
    V8 V4
    virtual void v60(int ms);                          // +0x60
    uint8_t m04[0x131];
    uint8_t mFlag135;                                  // +0x135
};
extern "C" int32_t g_15acb44 = 500;                          // 0x015acb44
struct IObj28 {
    V8 V2
    virtual int v28();                                 // +0x28
};
void *__cdecl f_00eeca30(int p);                  // 0xeeca30
struct RecordIter_ef1990; int FUN_00ef1990(RecordIter_ef1990 it, u32* last, u32* unused); // 0xef1990
void    __cdecl FUN_00ef0b80();                         // 0xef0b80
extern "C" void    __cdecl UninitCopyRefs_00829110(void* a0, void* a1, void* a2, void* a3, void* a4) throw(...); // 0x829110
void    __cdecl FUN_00ef2b20(float);                    // 0xef2b20
extern "C" void*   __cdecl copy_refs_005f4e10(void* first, void* last, void* out); // 0x5f4e10
inline void MWVec::erase(AutoRefCount<cMWModel>* first, AutoRefCount<cMWModel>* last)
{
    AutoRefCount<cMWModel>* p = (AutoRefCount<cMWModel>*)copy_refs_005f4e10(last, mpEnd, first);
    ((eastl::vector_s005f_2780<EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> >*)this)->DoDestroyValues((EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780>*)p, (EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780>*)mpEnd);
    mpEnd += -(last - first);
}
namespace Simulator { struct tGameDataVectorT; } Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();   // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420(SP::cGameNounManager::tGameDataVector*);          // 0x00d3d420 (C name, matches definition)
extern "C" void __cdecl FUN_00ef2640(SP::cGameNounManager::tGameDataVector*, SP::cGameData*);   // 0x00ef2640
struct Owner; struct Src; void __cdecl FUN_00ace0f0(Owner*, Src*);   // 0x00ace0f0
extern "C" bool __cdecl FUN_00b1e500(SP::cGameData*, unsigned int);                    // 0x00b1e500
struct IObjAc {
    V16 V16 V8 V2 V
    virtual void* vac();                               // +0xac
};
struct PropObj {
virtual void q00();
virtual void q01();
virtual void q02();
virtual void q03();
virtual void q04();
virtual void q05();
virtual void q06();
virtual void q07();
    virtual void q08();
    virtual uint8_t Query(uint32_t key, void** out);   // +0x24
};
struct Field18 { void F32440(int); };                    // 0xf32440
struct Bag     { };                      // 0xba3350
struct C801360 { };            // 0x801360 / 0x801380
namespace SP { class cPlanetModel_s00b8_7dc0 { public: void ComputeContinents(); }; }   // SPGonzago/SPPlanetModel.cpp
struct PlanetModel { void ComputeContinents(); };         // 0xb87dc0
// ---- items of slice s00ef26c0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void FUN_00ef2c70(unsigned int ms);  // 0x00ef2c70 (stays in the slice: not this object's)

// ---- items of slice s00ef3370 begin (TODO(rewrite): local stubs, replace by canonical classes)
int DAT_015acd3c = 1095123200;                  /* 0x015acd3c */
// ---- items of slice s00ef3370 end

// ---- items of slice s00ef40d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void __fastcall AssetView_Refresh(void* self);                        // 0x00ef3a60
extern void __fastcall cSPUIAssetVerbs_Shutdown(void* self);                 // 0x006566f0
extern void __fastcall FUN_00f47040(void* self);                             // 0x00f47040
extern void __fastcall TextZoomName_Shutdown(void* self);                    // 0x00834e30
extern void __fastcall TextZoomName_Activate(void* self, int a);             // 0x00834a00
extern "C" bool __fastcall FUN_00834a00(char* self, int edx_unused, int a4);      // 0x00834a00
extern int VTABLE_0148b2d0;    // cLayerKeyProvider primary vtable
extern int VTABLE_0148b2c0;    // cILayer sub-object vtable
extern int VTABLE_0148b2b0;    // cContentValidationSummarizer sub-object vtable
extern "C" char vtbl_cILayer[];
extern "C" char g_13ec458[];
typedef unsigned char  uchar;
struct ResKey {
    uint mId;      // 0x00
    uint mType;    // 0x04
    uint mSub;     // 0x08
};
struct Pair8 {      // 8-byte register return (eax:edx)
    uint mLo;
    uint mHi;
};
inline void  WndAddRef(void* p)    { ((void  (__thiscall*)(void*))(*(void***)p)[0x00/4])(p); }
inline void  WndRelease(void* p)   { ((void  (__thiscall*)(void*))(*(void***)p)[0x04/4])(p); }
inline void  WndReleaseVt8(void* p){ ((void  (__thiscall*)(void*))(*(void***)p)[0x08/4])(p); }
inline int   WndGetHash(void* p)   { return ((int (__thiscall*)(void*))(*(void***)p)[0x24/4])(p); }
inline uint  WndGetHashU(void* p)  { return ((uint (__thiscall*)(void*))(*(void***)p)[0x24/4])(p); }
inline int   WndIsVisible(void* p) { return ((int (__thiscall*)(void*))(*(void***)p)[0x28/4])(p); }
inline void* WndGetArea(void* p)   { return ((void*(__thiscall*)(void*))(*(void***)p)[0x38/4])(p); }
inline void  WndSetArea(void* p, void* r) { ((void (__thiscall*)(void*, void*))(*(void***)p)[0x6c/4])(p, r); }
inline void  WndShow(void* p, int a, int b) { ((void (__thiscall*)(void*, int, int))(*(void***)p)[0x7c/4])(p, a, b); }
inline void  WndShow(void* p, int a, bool b) { ((void (__thiscall*)(void*, int, bool))(*(void***)p)[0x7c/4])(p, a, b); }
inline void* WndGetChild(void* p)  { return ((void*(__thiscall*)(void*))(*(void***)p)[0x10/4])(p); }
inline void* WndFindChild(void* p, int id, int recurse)
{
    return ((void*(__thiscall*)(void*, int, int))(*(void***)p)[0xf0/4])(p, id, recurse);
}
inline void  WndHookEvent(void* p, void* owner)
{
    ((void (__thiscall*)(void*, void*))(*(void***)p)[0x108/4])(p, owner);
}
inline int   WndGetSenderType(void* p) { return ((int (__thiscall*)(void*))(*(void***)p)[0x1c/4])(p); }
inline void* WndGetItem(void* p, void* msg, int flag)
{
    return ((void*(__thiscall*)(void*, void*, int))(*(void***)p)[0x10/4])(p, msg, flag);
}
inline void* WndGetItem1(void* p, int flag)
{
    return ((void*(__thiscall*)(void*, int))(*(void***)p)[0x10/4])(p, flag);
}
inline void* WndGetSlot20(void* p)  { return ((void*(__thiscall*)(void*))(*(void***)p)[0x20/4])(p); }
inline void  WndSetSlot34(void* p, void* a)
{
    ((void (__thiscall*)(void*, void*))(*(void***)p)[0x34/4])(p, a);
}
inline void  WindowManager_SetCurrent(void* mgr, void* child)
{
    ((void (__thiscall*)(void*, void*))(*(void***)mgr)[0x10/4])(mgr, child);
}
inline void  MessageServer_Send(void* srv, int msg, void* data, int flag)
{
    ((void (__thiscall*)(void*, int, void*, int))(*(void***)srv)[0x14/4])(srv, msg, data, flag);
}
inline void  WndGetKey(void* p, ResKey* out)
{
    ((void (__thiscall*)(void*, ResKey*))(*(void***)p)[0x18/4])(p, out);
}
inline uchar ResourceMan_Query(void* mgr, ResKey* key, int a, int b, int c, int d, int e)
{
    return ((uchar (__thiscall*)(void*, ResKey*, int, int, int, int, int))(*(void***)mgr)[0x0c/4])
        (mgr, key, a, b, c, d, e);
}
inline uchar PropertyManager_Get(void* pm, int a, int b, void** out)
{
    return ((uchar (__thiscall*)(void*, int, int, void**))(*(void***)pm)[0x2c/4])(pm, a, b, out);
}
inline void ResetWindow(void** slot)
{
    void* p = *slot;
    if (p) {
        *slot = 0;
        WndRelease(p);
    }
}
inline void AssignWindow(void** slot, void* p)
{
    void* old = *slot;
    if (p != old) {
        if (p) WndAddRef(p);
        *slot = p;
        if (old) WndRelease(old);
    }
}
struct cSPUILayout_s00ef_40d0 {
    void* mpVtbl;                                   // 0x000
    void* FindWindowByID(int id, int recursive);    // 0x8105b0
};

extern "C" uchar __cdecl SetWindowImage_00807bb0(void* wnd, ResKey* key, int flag) throw(...);       // 0x00807bb0
struct AutoRefCount_s00ef_40d0 {
    void* mpObject;                                     // 0x00
    __declspec(noalias) AutoRefCount_s00ef_40d0& operator=(void* p);                   // 0x00b5f950
    operator void*() const { return mpObject; }
};
extern uint DAT_015acdf4;      // shared resource type hash
struct cLayerKeyProvider {
    ~cLayerKeyProvider();   // 0x006412a0
    void*    mpVtbl;        // 0x000
    int      m04;           // 0x004
    int      m08;           // 0x008
    int      m0C;           // 0x00c
    void*    mpLayerVt;     // 0x010  cILayer vtable
    void*    mpSummaryVt;   // 0x014  cContentValidationSummarizer vtable
    int      m18;           // 0x018
    cString  mName;         // 0x01c
    int      mKeyInstance;  // 0x030
    ResKey   mKeyA;         // 0x034
    ResKey   mKeyB;         // 0x040
    void LayerInit(unsigned int *param);   // 0x006412c0 (__thiscall)
};
struct AssetNoun {
    void* mpVtbl;           // 0x000
    char  mPad04[0x79 - 4]; // 0x004..0x078
    uchar m79;              // 0x079
    uchar m7A;              // 0x07a
    uchar m7B;              // 0x07b
    uchar m7C;              // 0x07c
    char  mPad7D[0x88 - 0x7d]; // 0x07d..0x087
    int   m88;              // 0x088
};
struct cField {
    void* mpVtbl;           // 0x00
};
inline void FieldSet(cField* f, int value, int id)
{
    ((void (__thiscall*)(cField*, int, int))(*(void***)f)[1])(f, value, id);
}
struct NounFlagBlock {
    int mPad[0x1a];         // 0x000..0x067
    int mFlags[4];          // 0x068
};
struct cAssetPanel {
    void*        mpVtbl0;       // 0x000
    void*        mpVtbl4;       // 0x004
    int          m08;           // 0x008
    cField       mField;        // 0x00c
    char         mPad10[0x10];  // 0x010..0x01f
    cSPUILayout_s00ef_40d0* mpViewLayout;  // 0x020  window layout used by the refresh
    char         mPad24[0x0c];  // 0x024..0x02f
    cSPUILayout_s00ef_40d0* mpLayout;      // 0x030  layout used by the image helpers
    char         mPad34[0x04];  // 0x034..0x037
    void*        mpWin38;       // 0x038
    void*        mpWin3C;       // 0x03c
    void*        mpWin40;       // 0x040
    void*        mpWin44;       // 0x044
    void*        mpWin48;       // 0x048
    void*        mpWin4C;       // 0x04c
    void*        mpWin50;       // 0x050
    void*        mpWin54;       // 0x054
    void*        mpWin58;       // 0x058
    void*        mpWinA[4];     // 0x05c..0x06b
    void*        mpWinB[4];     // 0x06c..0x07b
    void*        mpWin7C;       // 0x07c
    void*        mpWin80;       // 0x080
    void*        mpWin84;       // 0x084
    void*        mpWin88;       // 0x088
    void*        mpWin8C;       // 0x08c
    void*        mpWin90;       // 0x090
    void*        mpVerbs94;     // 0x094
    void*        mpVerbs98;     // 0x098
    void*        mpNoun9C;      // 0x09c
    void*        mpNounA0;      // 0x0a0
    NounFlagBlock* mpFlagsA4;   // 0x0a4
    void*        mpObjA8;       // 0x0a8
    void*        mpZoomAC;      // 0x0ac
    void*        mpZoomB0;      // 0x0b0
    char         mPadB4[0x0c];  // 0x0b4..0x0bf
    uchar        mC0;           // 0x0c0
    char         mPadC1[0x5f];  // 0x0c1..0x11f
    AssetNoun*   mpNoun120;     // 0x120
    void*        mpWin124;      // 0x124
    void*        mpWin128;      // 0x128
    void*        mpWin12C;      // 0x12c
    void*        mpWin130;      // 0x130
    void*        mpWin134;      // 0x134
    void*        mpWin138;      // 0x138
    void*        mpWin13C;      // 0x13c
    void*        mpWin140;      // 0x140
    void*        mpWin144;      // 0x144
    void*        mpWin148;      // 0x148
};
struct Msg {
    void* mpSender;     // 0x00
    void* mpWindow;     // 0x04
    uint  mType;        // 0x08
    int   mSub;         // 0x0c
};
// The windows, managers and image field the asset panel's message handler talks to.
struct WindowManager_s00ef46f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void SendMsg(EA::UTFWin::IWindow* target, EA::UTFWin::IWindow* source, const Msg* msg, int flag);   // +0x10
};
struct StatusTarget_s00ef46f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(EA::UTFWin::IWindow* parent, int flag);   // +0x34
};
struct StatusDisplay_s00ef46f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual StatusTarget_s00ef46f0* v20();      // +0x20
};
struct Field_s00ef46f0 {
    virtual void v00();
    virtual void Set(void* layout, uint id);    // +0x04
};
typedef EA::AutoRefCount<EA::UTFWin::IWindow> WindowPtr_s00ef46f0;
struct PanelPart0_s00ef46f0 { void* mpVtbl; };
struct PanelPart4_s00ef46f0 { void* mpVtbl; };
struct PanelPart8_s00ef46f0 { int m00; };
struct PanelParts_s00ef46f0 : PanelPart0_s00ef46f0, PanelPart4_s00ef46f0, PanelPart8_s00ef46f0 {};
extern const char g_15aced8[];   // 0x015aced8
// ---- items of slice s00ef40d0 end

// ---- items of slice s00ef50a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(wcslen)
#pragma warning(disable: 4100)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                                     // 0x00f473a0
void operator delete[](void* p);                                                     // 0x00f47380
struct Rect {
    float x1, y1, x2, y2;
    Rect() {}
    Rect(const Rect& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
};
struct Point {
    float x, y;
    Point(float ax, float ay) : x(ax), y(ay) {}
    Point(const Point& o) : x(o.x), y(o.y) {}
};
struct IWindow {
    virtual int  AddRef();                                         // +0x00
    virtual int  Release();                                        // +0x04
    virtual void v08();
    virtual void* Cast(uint32_t type);                             // +0x0c
    virtual IWindow* GetParent();                                  // +0x10
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual const Rect& GetRealArea();                             // +0x38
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
    virtual void SetLocation(float x, float y);                    // +0x64
    virtual void v68();
    virtual void SetLayoutArea(const Rect& r);                     // +0x6c
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetFlag(int flag, bool value);                    // +0x7c
    virtual void SetCaption(const wchar_t* text);                  // +0x80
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
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
virtual void vf0();
virtual void vf4();
virtual void vf8();
virtual void vfc();
    virtual void v100();
    virtual void AddWinProc(IWinProc* proc);                       // +0x104
};
struct IText {
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
    virtual IWindow* ToWindow();                                   // +0x10
    virtual void func14h(bool b);                                  // +0x14
};
static const uint32_t kITextType = 0x0f15f4bd;
struct IObject {
virtual void o00();
virtual void o04();
virtual void o08();
    virtual void* Cast(uint32_t type);                             // +0x0c
};
struct cSPAssetDataOTDB {
    int IsLocalAsset();                                            // 0x006418e0
};
struct string16 {                                                  // eastl::basic_string<wchar_t>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    string16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~string16()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    const wchar_t* c_str() const { return mpBegin; }
};
struct IAssetData {
virtual void a00();
virtual void a04();
virtual void a08();
    virtual const wchar_t* GetName();                              // +0x0c
    virtual const wchar_t* GetAuthorName();                        // +0x10
    virtual const wchar_t* GetDescription();                       // +0x14
virtual void a18();
virtual void a1c();
    virtual void GetTags(string16& dst);                           // +0x20
virtual void a24();
virtual void a28();
virtual void a2c();
virtual void a30();
virtual void a34();
virtual void a38();
virtual void a3c();
virtual void a40();
virtual void a44();
virtual void a48();
virtual void a4c();
virtual void a50();
virtual void a54();
virtual void a58();
virtual void a5c();
virtual void a60();
virtual void a64();
virtual void a68();
virtual void a6c();
    virtual bool IsShared();                                       // +0x70
    uint32_t pad04[3];
};
struct cAssetData : IAssetData, IObject {
};
struct cAssetMetadata_s00ef_50a0 {
};
class cSPUILayout_s00ef_50a0 { public:
};
namespace SPUIHelpers {
    extern "C" void SetWindowAreaToParent_00806bf0(IWindow* w) throw(...);                        // 0x00806bf0
}
namespace SPUIHelpers {
}
namespace SPUIHelpers {
    extern "C" void AutoSizeWindowForText_00806e40(IWindow* w, int a, int b) throw(...);          // 0x00806e40
}
namespace SP { namespace Pollen { class IAuthManager { public:
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
    virtual void m20();
    virtual bool IsOffline();                                      // +0x24
virtual void m28();
virtual void m2c();
virtual void m30();
virtual void m34();
virtual void m38();
virtual void m3c();
    virtual uint64_t GetUserID();                                  // +0x40
}; }} using ::SP::Pollen::IAuthManager;
namespace SP {
namespace Pollen {
 IAuthManager* AuthManager();   // 0x00607a60
}
}
struct QueueEntry {                                                // 0x70 bytes
    uint32_t pad00[4];
    uint64_t mAssetKey;                                            // +0x10
    uint32_t pad18[(0x68 - 0x18) / 4];
    int      mState;                                               // +0x68
    uint32_t pad6c;
};
struct QueueVector {                                               // eastl::vector<QueueEntry>
    QueueEntry* mpBegin;
    QueueEntry* mpEnd;
    QueueEntry* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    QueueEntry& operator[](unsigned i) { return mpBegin[i]; }
};
struct cAssetQueue {
    uint32_t pad000[0xc8 / 4];
    QueueVector mEntries;                                          // +0xc8
};
extern "C" cAssetQueue* Pollinator_0067cb30() throw(...);                                         // 0x0067cb30
struct RefCounted {
    virtual int AddRef();                                          // +0x00
    virtual int Release();                                         // +0x04
};
struct cRenderViewController : RefCounted {                        // 0x80 bytes
    cRenderViewController();                                       // 0x00f46dd0
    __forceinline void Attach(IWindow* w) { ((ns_f46560::cScreen*)this)->FUN_00f46eb0(w); }   // 0x00f46eb0
    uint32_t pad[(0x80 - 4) / 4];
};
namespace SP {
class cSPUIAssetVerbs_s00ef_50a0 : public RefCounted { public:                              // 0x5c bytes
    cSPUIAssetVerbs_s00ef_50a0();                                             // 0x00656b00
    void Init(IWindow* w);                                         // 0x00656b80
    uint32_t pad[(0x5c - 4) / 4];
};
}
struct cAssetHelperA8 : RefCounted {                               // 0xd0 bytes
    cAssetHelperA8();                                              // 0x006700d0
virtual void r08();
virtual void r0c();
virtual void r10();
virtual void r14();
virtual void r18();
virtual void r1c();
    virtual void Init(cSPUILayout_s00ef_50a0* layout, cAssetMetadata_s00ef_50a0* md);    // +0x20
    uint32_t pad[(0xd0 - 4) / 4];
};
struct ZoomOffset {
    int a, b, c;
    ZoomOffset() : a(0), b(0), c(0) {}
};
namespace UI {
struct TextZoomName {                                              // 0x78 bytes
    virtual void z00();
    virtual int  AddRef();                                         // +0x04
    virtual int  Release();                                        // +0x08
    TextZoomName();                                                // 0x008345c0
    void SetTargetWindow(IText* text, int a, int b, int c, ZoomOffset off);   // 0x00834fa0
    uint32_t pad[(0x78 - 4) / 4];
};
}
inline void ShowWindow(IWindow* w, bool show)
{
    if (w)
        w->SetFlag(1, show);
}
namespace Simulator {
struct cSPScenarioModeSporepediaLargeAssetView : IWinProc {
    uint32_t pad004[(0x30 - 4) / 4];
    cSPUILayout_s00ef_50a0* mpLayout;                                         // +0x30
    uint32_t pad034;
    EA::AutoRefCount<IWindow> mWinRoot;                                // +0x38 0xf3c6dc19
    EA::AutoRefCount<IWindow> mWinAuthor;                              // +0x3c 0x53d6fe2a
    EA::AutoRefCount<IWindow> mWinDescription;                         // +0x40 0xb456a483
    EA::AutoRefCount<IWindow> mWinTags;                                // +0x44 0xb456a47a
    uint32_t pad048;
    EA::AutoRefCount<IWindow> mWinEdit;                                // +0x4c 0x06135298
    EA::AutoRefCount<IWindow> mWin50;                                  // +0x50 0x06136d30
    EA::AutoRefCount<IWindow> mWin54;                                  // +0x54 0x0615c7a8
    EA::AutoRefCount<IWindow> mWin58;                                  // +0x58 0x07b26750
    EA::AutoRefCount<IWindow> mWinsA[4];                               // +0x5c 0x07cc9c40 + i
    EA::AutoRefCount<IWindow> mWinsB[4];                               // +0x6c 0x07ccb020 + i
    EA::AutoRefCount<IWindow> mWin7c;                                  // +0x7c 0x07b15fc0
    EA::AutoRefCount<IWindow> mWin80;                                  // +0x80 0x07b23b28
    EA::AutoRefCount<IWindow> mWin84;                                  // +0x84 0x07b173e8
    EA::AutoRefCount<IWindow> mWin88;                                  // +0x88 0x07b173f0
    EA::AutoRefCount<IWindow> mWinBakingIndicator;                     // +0x8c 0x3431bd1e
    EA::AutoRefCount<IWindow> mWinBakingForeground;                    // +0x90 0x34a0979a
    EA::AutoRefCount<cRenderViewController> mRenderView;               // +0x94
    EA::AutoRefCount<SP::cSPUIAssetVerbs_s00ef_50a0> mAssetVerbs;                 // +0x98
    cAssetData*     mpAssetData;                                   // +0x9c
    cAssetMetadata_s00ef_50a0* mpMetadata;                                    // +0xa0
    uint32_t pad0a4;
    EA::AutoRefCount<cAssetHelperA8> mHelperA8;                        // +0xa8
    EA::AutoRefCount<UI::TextZoomName> mTagsZoom;                      // +0xac
    EA::AutoRefCount<UI::TextZoomName> mNameZoom;                      // +0xb0
    uint32_t pad0b4[3];
    bool mIsLoaded;                                                // +0xc0

    __forceinline bool IsOwnOrInvalid()
    {
        IAuthManager* am = SP::Pollen::AuthManager();
        cAssetMetadata_s00ef_50a0* md = mpMetadata;
        const unsigned __int64 userID = am->GetUserID();
        return (unsigned __int64)((SP::Pollen::PollinatorAssetMetadata*)md)->GetAuthorServerID() == userID || (unsigned __int64)((SP::Pollen::PollinatorAssetMetadata*)mpMetadata)->GetAuthorServerID() == 0xfffffffffffffffeULL ||
               (unsigned __int64)((SP::Pollen::PollinatorAssetMetadata*)mpMetadata)->GetAuthorServerID() == 0xffffffffffffffffULL;
    }
    void UpdateStats();                                            // 0x00ef4bd0
    void UpdateButtons();                                          // 0x00ef4e40
    void Load();
};
}
// ---- items of slice s00ef50a0 end

// ---- items of slice s00ef5dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint32_t kViewMessages[3] = { 0x7a43c598, 0x9818ab6c, 0x1dd7bda9 };                           // 0x0148b43c
extern "C" const char kAllocNameUI[];
uint32_t g_dw15ace34 = 0x41464100;                            // 0x015ace34
extern const uint32_t g_textGroups[6] = { 0x34000000, 0x7d86c6a, 0x7d86c7c, 0x7d86c87, 0x7d86c9f, 0x7d86ca8 };                   // 0x0148b39c
struct IRefCounted {
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
};
struct IResource : IRefCounted {
    virtual void v08();
    virtual void* Cast(uint32_t type);                  // +0x0c
};
struct IWindow_s00ef_5dd0 {
virtual void AddRef();
virtual void Release();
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
    virtual const Rect& GetRealArea();                  // +0x38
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
    virtual void SetLayoutArea(const Rect& area);       // +0x6c
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetFlag(int flag, bool value);         // +0x7c
    virtual void SetCaption(const wchar_t* text);       // +0x80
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
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
    virtual IWindow_s00ef_5dd0* FindWindowByID(uint32_t id, bool recursive);  // +0xf0
};
struct IAssetData_s00ef_5dd0 {
virtual void a00();
virtual void a04();
virtual void a08();
virtual void a0c();
virtual void a10();
    virtual void a14();
    virtual EA::ResourceMan::Key GetImageKey();                          // +0x18
virtual void a1c();
virtual void a20();
virtual void a24();
virtual void a28();
virtual void a2c();
virtual void a30();
virtual void a34();
virtual void a38();
virtual void a3c();
    virtual const EA::ResourceMan::Key* GetKey();                        // +0x40
virtual void a44();
virtual void a48();
virtual void a4c();
virtual void a50();
    virtual int64_t GetAuthorID();                      // +0x54
virtual void a58();
virtual void a5c();
virtual void a60();
virtual void a64();
virtual void a68();
virtual void a6c();
virtual void a70();
virtual void a74();
virtual void a78();
virtual void a7c();
virtual void a80();
virtual void a84();
virtual void a88();
virtual void a8c();
    virtual bool GetAssetID(uint64_t& dst);             // +0x90
    uint32_t pad04[3];
};
struct IObject_s00ef_5dd0 : IRefCounted {
    virtual void v08();
    virtual void* Cast(uint32_t type);                  // +0x0c
};
struct cAssetData_s00ef_5dd0 : IAssetData_s00ef_5dd0, IObject_s00ef_5dd0 {
    void AddRef() { IObject_s00ef_5dd0::AddRef(); }
    void Release() { IObject_s00ef_5dd0::Release(); }
    void* Cast(uint32_t type) { return IObject_s00ef_5dd0::Cast(type); }
    int IsLocalAsset();                                 // 0x006418e0
};
struct S_005507a0 : IRefCounted {
public:
    void* f();
    uint32_t pad04[5];
};
struct cAssetSummary : IRefCounted {                    // type 0xe742574a
    uint32_t pad04[0x19];
    int mState[4];                                      // +0x68
};
namespace SP {
namespace Pollen {
 class IAuthManager; IAuthManager* AuthManager();   // 0x00607a60
}
}
struct IWindowManager {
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
    virtual void SetFocus(int a, IWindow_s00ef_5dd0* w);                    // +0x4c
};
namespace mig_00612270 {
struct IRefObj;
struct cPollinatorLookup { bool Lookup(unsigned __int64 key, IRefObj** ppOut, bool bTouch); };  // 0x00612f50
}
namespace SP { struct cPollinator_s0061_08a0 {
    uint32_t pad[0x5c / 4];
    mig_00612270::cPollinatorLookup* mpFetcher;                 // +0x5c
    bool FindMetadata(const unsigned __int64& id, IResource** out, bool request)
    {
        mig_00612270::cPollinatorLookup* fetcher = mpFetcher;
        return fetcher->Lookup(id, (mig_00612270::IRefObj**)out, request);
    }
    void PostGetAssetFeedEx(void *lo, void *hi);                // 0x00610c20
}; } using ::SP::cPollinator_s0061_08a0;
struct ShowParams {
    uint32_t f0;
    bool b4, b5, b6;
    uint32_t f8;
    bool bc;
    ShowParams();                                                 // 0x006563c0
};
struct cAssetVerbs {
    void Show(int one, ShowParams* p, cAssetData_s00ef_5dd0* asset);         // 0x006571e0
};
struct cSPEditorVerbIconTray_s00ef_5da0 {
    int pad[0x18];                    // +0x00..+0x5f
    int mTimesPlayed;                 // +0x60
    int mAdventurePoints;             // +0x64
    void SetCaption(const wchar_t* text);   // 0x00ef5da0
};
extern cSPEditorVerbIconTray_s00ef_5da0* gAdventureTray;                     // 0x015ee298
namespace SP { namespace Pollen { int GetAssetState(const EA::ResourceMan::Key&); } }
struct IAssetViewPart08 { virtual void q00(); };                  // +0x08 base
struct AssetViewAnimatorBase {                                    // +0x0c base (AssetWindowAnimator)
    virtual void r00();
    uint32_t mFields[5];
};
struct IAssetViewShow {                                           // +0x24 base: the large asset view interface
    virtual int AddRef();
    virtual int Release();
    virtual bool SetAsset(IWindow_s00ef_5dd0* parent, cAssetData_s00ef_5dd0* asset, uint32_t verbTray, bool verbFlag, int unused);
};
struct AssetIdVector {                                            // eastl::fixed_vector of 4-byte ids
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int* begin() { return mpBegin; }
    int* end() { return mpEnd; }
    static void destruct(int* first, int* last)                   // the elements have no destructor: the loop is empty
    {
        for (; first != last; ++first)
            ;
    }
    int* erase(int* first, int* last)
    {
        int* position = (int*)memcpy(first, last, (size_t)((char*)mpEnd - (char*)last)) + (mpEnd - last);
        destruct(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
};
inline void EA::Messaging::AutoHandler::AddHandler(Server* server, IHandler* handler, unsigned int const* ids, unsigned int count)
{
    mpServer = server;
    mpHandler = handler;
    mpIdArray = const_cast<unsigned int*>(ids);
    mnIdArrayCount = count;
    mnPriority = 0;
    if (server && handler) {
        for (unsigned int i = 0; i < count; ++i)
            server->AddHandler(handler, ids[i]);
    }
}
struct AssetView : EA::UTFWin::IWinProc, EA::Messaging::IHandlerRC, IAssetViewPart08, AssetViewAnimatorBase, IAssetViewShow,
                   EA::RefCountVTemplate<int> {      // the bases end at +0x30
    EA::AutoRefCount<cSPUILayout> mLayout;                   // +0x30
    EA::AutoRefCount<IWindow_s00ef_5dd0> mParent;            // +0x34
    EA::AutoRefCount<IWindow_s00ef_5dd0> mWinRoot;           // +0x38
    EA::AutoRefCount<IWindow_s00ef_5dd0> mWinEnable;         // +0x3c
    uint32_t pad40[(0x58 - 0x40) / 4];
    EA::AutoRefCount<IWindow_s00ef_5dd0> mWinCaption;        // +0x58
    uint32_t pad5c[(0x7c - 0x5c) / 4];
    EA::AutoRefCount<IWindow_s00ef_5dd0> mWinHide;           // +0x7c
    uint32_t pad80[(0x94 - 0x80) / 4];
    ns_f46560::cScreen* mScreen;                             // +0x94
    cAssetVerbs* mVerbs;                                     // +0x98
    EA::AutoRefCount<cAssetData_s00ef_5dd0> mAsset;          // +0x9c
    EA::AutoRefCount<S_005507a0> mMetadata;                  // +0xa0
    EA::AutoRefCount<cAssetSummary> mSummary;                // +0xa4
    uint32_t padA8[(0xb8 - 0xa8) / 4];
    union {
        unsigned __int64 mAssetID;                           // +0xb8
        void* mAssetIDParts[2];                              // the same id the way PostGetAssetFeedEx takes it
    };
    bool mFlagC0;                                            // +0xc0
    bool mBusy;                                              // +0xc1
    bool mWaitForMetadata;                                   // +0xc2
    bool mWaitForImages;                                     // +0xc3
    AssetIdVector mIds;                                      // +0xc4
    uint32_t padD0[(0xf0 - 0xd0) / 4];
    EA::Messaging::AutoHandler mAutoHandler;                 // +0xf0

    virtual bool SetAsset(IWindow_s00ef_5dd0* parent, cAssetData_s00ef_5dd0* asset, uint32_t verbTray, bool verbFlag, int unused);   // 0x00ef6700
};
struct tEmbedUI {
    void* mpVtable;                    // +0x00 (view +0x0c)
    uint32_t mn04, mn08, mn0c, mn10, mn14;   // view +0x10..+0x20
};
struct IOwned {
    virtual void v00();
    virtual void Release();                           // +0x04
    virtual void Delete();                            // +0x08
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
    virtual void ShowAll(int a, int b);               // +0x7c
};
struct IOwnedAt10 { uint32_t mHeader[4]; IOwned mSub; };   // IOwned sub-object at +0x10
class cLargeAssetView {
public:
    void* mpVtbl00;                    // +0x00
    void* mpVtbl04;                    // +0x04
    void* mpVtbl08;                    // +0x08
    tEmbedUI mEmbed;                   // +0x0c
    void* mp24;                        // +0x24  (cAssetView base vptr)
    void* mp28;                        // +0x28
    int32_t mn2c;                      // +0x2c
    IOwned* mp30;                      // +0x30  (cSPUILayout*)
    IOwned* mp34;                        // +0x34  (parent IWindow*)
    IOwned* mp38; IOwned* mp3c; IOwned* mp40; IOwned* mp44; IOwned* mp48;
    IOwned* mp4c; IOwned* mp50; IOwned* mp54; IOwned* mp58;
    IOwned* map5c[4];                    // +0x5c..+0x68
    IOwned* map6c[4];                    // +0x6c..+0x78
    IOwned* mp7c; IOwned* mp80; IOwned* mp84; IOwned* mp88; IOwned* mp8c; IOwned* mp90; IOwned* mp94;
    IOwned* mp98; IOwnedAt10* mp9c; IOwned* mpA0; IOwned* mpA4; IOwned* mpA8; IOwned* mpAC; IOwned* mpB0;
    int32_t mnB4;                      // +0xb4
    int32_t mnB8;                      // +0xb8
    int32_t mnBC;                      // +0xbc
    uint8_t mbC0, mbC1, mbC2, mbC3;    // +0xc0..+0xc3
    void* mpC4;                        // +0xc4
    void* mpC8;                        // +0xc8
    void* mpCC;                        // +0xcc
    uint32_t mnD0;                     // +0xd0
    void* mpD4;                        // +0xd4
    uint32_t mnD8;                     // +0xd8
    uint8_t mBuf[0x14];                // +0xdc
    uint32_t mnF0;                     // +0xf0  (message handler id)
    uint32_t mnF4, mnF8, mnFC, mn100;  // +0xf4..+0x100

    void ClearSelection();                              // 0x00ef5dd0
    void ShowMetadata(IResource* r);                    // 0x00ef5e90
    void Destroy();                                     // 0x00ef61b0
    void OnMessage(void* sender, uint32_t msgId);       // 0x00ef6650
    void Load();                                        // 0x00ef50a0
};
struct cPropertyBag {
    bool GetInt32(uint32_t id, void* out);              // 0x00613660
    bool GetFloat(uint32_t id, void* out);              // 0x006135d0
    bool GetInt32(unsigned int, int*);              // 0x00613660
    bool GetFloat(unsigned int, float*);              // 0x006135d0
};
struct cTooltip {
    void SetText(const wchar_t* text, void* a, char b); // 0x00835ed0
};
struct tAutoRef {
    void* mp;
    __declspec(noalias) void Init(void* p);             // 0x00572660
};
struct AssetWindowAnimator { AssetWindowAnimator(); };   // 0x0066f200
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                           // 0x009512c0
int __cdecl FUN_00ec3ca0(float f);                      // 0x00ec3ca0
void __cdecl FUN_00ef5d80(void* a, void* b, bool c);    // 0x00ef5d80
struct cPollinator_s00ef_5dd0 {
    void SubscribeToFeed(void* pArg);                   // 0x00610780
};
cPollinator_s00ef_5dd0* __fastcall Pollinator_Get();               // 0x0067cb30
void __cdecl FormatString(void* pStr, uint32_t unused, const char* fmt, int64_t value);  // 0x00472f50
// ---- items of slice s00ef5dd0 end

// ---- items of slice s00ef6db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { class cPropertyList; }
extern SP::cPropertyList* gpAppPreferences;   // 0x015fd91c
extern char       g_16c7b80[];         // 0x016c7b80
uint32_t g_16c7b84 = 0;           // 0x016c7b84
extern char       g_16c7b60[];         // 0x016c7b60
int g_15acef0 = -1;           // 0x015acef0
extern "C" __declspec(dllimport) int   sscanf(const char*, const char*, ...);
extern "C" void* memcpy(void*, const void*, unsigned);
extern void* gVtbl_A;   // 0x0148b59c
extern void* gVtbl_B;   // 0x0148b58c
extern "C" char vtbl_cEditorResource[];
extern void* gVtbl_E;   // 0x0148b584
typedef int   (__thiscall *FN0_i)(void*);
typedef void  (__thiscall *FN1_i)(void*, int);
typedef void  (__thiscall *FN2_ii)(void*, int, int);
typedef void* (__thiscall *FN0_p)(void*);
typedef int   (__thiscall *FN1_pi)(void*, int);
typedef void  (__thiscall *FN1_p)(void*, void*);
typedef void  (__thiscall *FN1_f)(void*, float);
typedef void  (__thiscall *FN2_ip)(void*, int, void*);
typedef int   (__thiscall *FN2_ipr)(void*, int, void*);
typedef void* (__thiscall *FN2_pi)(void*, void*, int);
struct IRefCounted_s00ef_6db0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct CSPUILayout {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    void Shutdown(int);
    void* FindWindowByID(int, int);
};
struct CPlayerInventory { int  FindCategoryIndex(); };
struct CategoryUI { int GetPageUI(int page); };        // 0x005c2e50
struct PaletteCtrl { int GetCategoryUI(int index); };  // 0x005cae30
void __fastcall FUN_005ca910(char* p);                 // 0x005ca910
struct CResource {
    void* GetAllocator();   // 0x007f54d0 (equiv t2)
};
struct CDirectPropertyList {
};
struct CAllocMgr {
    void* f_00f3be60(void*);
};
struct CAutoRef {
    void* mpObject;
    void* AsPPTypeParam();
    void* AsPPTypeParam(int);
};
struct CMgrResult {
    char pad[0x84];
    int  f84;
    int  f88;
};
extern "C" void  __cdecl SP_SaveResource(void*, void*, int) throw(...);                 // 0x006b1d50
namespace SP { void* __cdecl Telemetry(); }                                // 0x0067cb30
extern "C" void* __cdecl CursorManager_0067caf0();                                // 0x0067caf0
void* __cdecl FUN_0067aaf0();                                // 0x0067aaf0
void* ScenarioTutorials_GetActive();
extern "C" void FUN_004eb930();
void  __cdecl RemoveHandler(void*, void*, void*, void*, void*); // 0x00571db0
void* __cdecl FUN_00555a20(void*, void*, void*, uint8_t);    // 0x00555a20
void  __cdecl SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);  // 0x00806de0
void  __fastcall EA_Variant_SetBool(void*, void*);           // 0x00422e20
void  __fastcall EA_Variant_Destruct(void*, int);            // 0x0093db80
struct CAssetView {
    void Reset();
    unsigned int RemoveKey(void* key);
    bool HandleMessage(uint32_t msg, void* arg1);
    void sub_ef75b0(int category, int a, int b);
    void sub_ef7600(int category, int a, int b);
    void sub_ef7640(int category, char flag);
    void sub_ef76a0(int category, char flag);
    void sub_efa0b0(int, int);
    void sub_ef4bd0();
    void clear();
};
struct CVec {
    void* begin;        // +0x00
    void* end;          // +0x04
    void f_ef6f00(void*, void*);
    __forceinline bool RemoveKey(void* k) { return ((CAssetView*)this)->RemoveKey(k) != 0; }   // 0x00ef6ea0 (equiv t2)
};
struct CScenarioTutorialsChecklistUI {
    void* mpVtbl0;                          // +0x00
    void* mpVtbl1;                          // +0x04
    int mField08;                           // +0x08
    IRefCounted_s00ef_6db0* mpWin0c;        // +0x0c
    CSPUILayout* mpLayout;                  // +0x10
    IRefCounted_s00ef_6db0* mpWin14;        // +0x14
    IRefCounted_s00ef_6db0* mpWin18;        // +0x18
    IRefCounted_s00ef_6db0* mpWin1c;        // +0x1c
    IRefCounted_s00ef_6db0* mpTray;         // +0x20
    uint8_t mField24;                       // +0x24
    uint8_t mExpanded;                      // +0x25
    uint16_t mField26;                      // +0x26
    int mField28;                           // +0x28
    int mField2c;                           // +0x2c
    int mField30;                           // +0x30
    int mField34;                           // +0x34
    void sub_ef79d0();
    void sub_ef7a00();
    void sub_ef7a80();
    void sub_ef7b00();
    void sub_ef7b40();
};
struct CHash {
    void* AllocBuckets(uint32_t n);   // 0x00ef7b90 (thiscall member: reads this, ends with `ret 4`)
    void DoRehash(uint32_t n);
};
// ---- items of slice s00ef6db0 end

// ---- items of slice s00ef7d90 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { class cPropertyList; }
extern SP::cPropertyList* gpAppPreferences;  // 0x015fd91c
int g_16c7b64 = 0;
__int64 g_deadline;         // 0x16c7b78 (LARGE_INTEGER)
extern "C" void* __cdecl GetSystemAT() throw(...);   // 0xa206f0
class S_00ed4b50;
class C { public: void f00edde90(); };                                        // SPEditors/_at_00ed0000.cpp
struct ObjCC90_s00edbfc0 {  // generic thiscall target carrier (only conventions matter)
    void* GetAllocator();
    int FUN_00f3e8a0(void*);
    __forceinline void* FUN_00ed4b50(int i) { return (void*)((S_00ed4b50*)this)->get(i); }
    int FUN_006c0200();
    void FUN_00edcc80();        // 0x00edcc80
    void f(int);     // 0x00edcc90
    __forceinline void FUN_00edde90() { ((C*)this)->f00edde90(); }        // 0x00edde90
    void* FUN_0067aaf0(int, int, int, int, int, int, int, int, int, int);
    void* FindWindowByID(int, int);
    void* GetWindowByID(int);
    void* FUN_00ef7ec0(int);
    void FUN_00ef7810(char);   // 0x00ef7810
    void* FUN_00ef7b40();
    void  SetTimeLimit(unsigned, int);   // 0x0093a480 (LimitStopwatch)
    void  ReleaseAll();        // 0x00ef7b40
};
struct VObj {  // polymorphic subobject (vtable slot access)
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* s3(unsigned);
    virtual void* s4();
    virtual void* s5(unsigned);
    virtual void* s6(unsigned);
    virtual void* s7(unsigned);
    virtual void* s8();
    virtual void* s9(unsigned);
    virtual void* s10(unsigned);
    virtual void* s11(unsigned);
    virtual void* s12(unsigned);
    virtual void* s13(unsigned);
    virtual void* s14(unsigned);
    virtual void* s15(unsigned);
    virtual void* s16(unsigned, unsigned);
    virtual void* s17(unsigned);
    virtual void* s18(unsigned);
    virtual void* s19(unsigned);
    virtual void* s20(unsigned);
    virtual void* s21(unsigned);
    virtual void* s22(unsigned);
    virtual void* s23(unsigned);
    virtual void* s24(unsigned);
    virtual void* s25(unsigned);
    virtual void* s26(unsigned);
    virtual void* s27(unsigned);
    virtual void* s28(unsigned);
    virtual void* s29(unsigned);
    virtual void* s30(unsigned);
    virtual void* s31(int, int);
};
struct CEditor_s00ef_7d90 {  // receiver (ECX) carrier for the hashtable/step helpers
    bool FUN_00ef8820(int);
    void FUN_00ef8860();
    bool FUN_00ef84b0();          // this+0x44 = inventory index (default 5)
    int  FUN_00ef8940(int mode);  // hashtable gap count for table mode 0/1
};
struct ConfigMgr {              // SP::ConfigManager() result; only slot 0x30 is used here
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
    virtual int  HasProperty(unsigned id);      // +0x30
};
struct cPage {                // receiver (ecx) of the simulator gadget toggles
    char   pad0[0x10];
    void*  mpWindow;            // +0x10  window whose children are toggled
    VObj*  mpFlash;             // +0x14  flash/video player
    char   pad1[0x28 - 0x18];
    int    m28;                 // +0x28
    char   pad2[0x34 - 0x2c];
    int    m34;                 // +0x34
    void   releaseAll();        // 0x00ef7b40
    void   Toggle(int show);    // 0x00ef8550
    void   AudioToggle(int id); // 0x00ef8600
};
struct Qpc {                       // LARGE_INTEGER
    __int64 q;                     // +0x00
};
extern char    g_16c7b60[];
struct SimManager {                // the global simulator manager (0x016c7aa4)
    char  pad0[0x14];
    ObjCC90_s00edbfc0* mpAudio;                 // +0x14  audio/voice object
};
// ---- items of slice s00ef7d90 end

// ---- items of slice s00ef8dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t gGroupTitles0[5] = { 0x79c152c, 0x79c1531, 0x79c1550, 0x79c1570, 0x79c1586 };     // 0x0148b560
extern "C" uint32_t gGroupTitles1[5];     // 0x0148b574
int gGroupCount[2] = { 5, 1 };            // 0x0148b5d0
void* __cdecl operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct Rect_s00ef_8dc0 {
    float left, top, right, bottom;
};
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
class IWindow_s00ef_8dc0 {
public:
    virtual int AddRef();                                           // +0x00
    virtual int Release();                                          // +0x04
    virtual void v08();
    virtual IWindow_s00ef_8dc0* GetComponent(uint32_t id);                     // +0x0c
    virtual IWindow_s00ef_8dc0* GetParent();                                   // +0x10
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void SetStateFlag(int state, bool on);                  // +0x28
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual const Rect_s00ef_8dc0* GetArea();                                  // +0x38
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual void SetControlID(int id);                              // +0x50
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
    virtual void SetArea(const Rect_s00ef_8dc0* area);                         // +0x6c
    virtual void v70();
    virtual void SetSize(float width, float height);                // +0x74
    virtual void v78();
    virtual void SetFlag(int flag, bool value);                     // +0x7c
    virtual void SetCaption(const wchar_t* text);                   // +0x80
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
    virtual void AddWindow(IWindow_s00ef_8dc0* child);                         // +0xd8
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
    virtual IWindow_s00ef_8dc0* GetChildByID(int id, bool recursive);          // +0xf0
virtual void vf4();
virtual void vf8();
virtual void vfc();
virtual void v100();
    virtual void AddWinProc(void* proc);                            // +0x104
};
struct WindowRef {
    IWindow_s00ef_8dc0* mp;
    IWindow_s00ef_8dc0* operator->() const { return mp; }
    operator IWindow_s00ef_8dc0*() const { return mp; }
    ~WindowRef()
    {
        if (mp)
            mp->Release();
    }
    WindowRef& operator=(IWindow_s00ef_8dc0* p)
    {
        if (p != mp) {
            IWindow_s00ef_8dc0* const pTemp = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
class cString_s00ef_8dc0 {
public:
    cString_s00ef_8dc0(uint32_t tableID, uint32_t instanceID, const wchar_t* defaultText);   // 0x006b5770
    ~cString_s00ef_8dc0();                                                     // 0x006b5240
    const wchar_t* c_str();                                         // 0x006b55c0
    uint32_t pad[5];
};
class IPropertyList {
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
    virtual void SetProperty(uint32_t id, const EA::Variant* value);    // +0x14
};
namespace SP { class cPropertyList; }
extern SP::cPropertyList* gpAppPreferences;   // 0x015fd91c
struct cSaveArea;
void __cdecl SaveResource(void* props, cSaveArea* area, int flags); // 0x006b1d50 (SP::SaveResource)
namespace eastl {
struct true_type {};
}
namespace eastl {
struct prime_rehash_policy_data {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    uint32_t GetPrevBucketCount(uint32_t n) const;                  // 0x00921360
    struct RehashResult {
        bool first;
        uint32_t second;
        RehashResult() : first(false), second(0) {}
    };
    RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd) const;   // 0x00921440
};
}
namespace eastl {
struct PoolRehashPolicy : prime_rehash_policy_data {
    PoolRehashPolicy(float fMaxLoadFactor = 1.f)
    {
        mfMaxLoadFactor = fMaxLoadFactor;
        mfGrowthFactor = 2.f;
        mnNextResize = 0;
    }
    int GetBucketCount(int nElementCount);          // 0x009213c0
};
}
namespace eastl {
}
namespace eastl {
struct Link { Link* mpNext; };
}
namespace eastl {
struct fixed_pool_base {
    Link* mpHead;
    Link* mpNext;
    fixed_pool_base() {}
    void init(unsigned char *pMemory, unsigned int memorySize, unsigned int nodeSize, unsigned int alignment, unsigned int alignmentOffset);   // 0x00921260
};
}
namespace eastl {
class fixed_pool_with_overflow : public fixed_pool_base { public:
    void* mpPoolBegin;     // +8
    void* mpPoolEnd;       // +0xc
    uint32_t mnNodeSize;   // +0x10
    fixed_pool_with_overflow() {}
    void deallocate(void* p)
    {
        if ((p >= mpPoolBegin) && (p < mpPoolEnd)) {
            ((Link*)p)->mpNext = mpHead;
            mpHead = ((Link*)p);
        } else
            delete[] (char*)p;
    }
};
}
namespace eastl {
class fixed_hashtable_allocator { public:
    fixed_pool_with_overflow mPool;   // +0
    void* mpBucketBuffer;             // +0x14
    fixed_hashtable_allocator() {}
    fixed_hashtable_allocator(void* pNodeBuffer, uint32_t nodeBufferSize, uint32_t nodeSize, void* pBucketBuffer)
    {
        mPool.mpHead = 0;
        mPool.init((unsigned char *)pNodeBuffer, nodeBufferSize, nodeSize, 4, 0);
        mPool.mpPoolBegin = pNodeBuffer;
        mPool.mpPoolEnd = (char*)pNodeBuffer + nodeBufferSize;
        mPool.mnNodeSize = nodeSize;
        mpBucketBuffer = pBucketBuffer;
    }
    void deallocate(void* p, uint32_t)
    {
        if (p != mpBucketBuffer)
            mPool.deallocate(p);
    }
};
}
struct StepNode {
    int mKey;
    StepNode* mpNext;
};
struct StepIterator {
    StepNode* mpNode;
    StepNode** mpBucket;
    StepIterator(StepNode* n, StepNode** b) : mpNode(n), mpBucket(b) {}
    explicit StepIterator(StepNode** b) : mpNode(*b), mpBucket(b) {}
    bool operator==(const StepIterator& x) const { return mpNode == x.mpNode; }
};
struct StepInsertResult {
    StepNode* mpNode;
    StepNode** mpBucket;
    bool second;
    StepInsertResult() : mpNode(0), mpBucket(0), second(false) {}
};
struct HashFn { HashFn() {} };
struct EqFn { EqFn() {} };
struct ModRangeHashing { ModRangeHashing() {} };
struct RangedHash { RangedHash() {} };
struct UseSelf { UseSelf() {} };
namespace eastl { extern void* gpEmptyBucketArray[]; }
struct StepSet {
    uint32_t mHashCodeBase;                  // +0
    StepNode** mpBucketArray;                // +4
    uint32_t mnBucketCount;                  // +8
    uint32_t mnElementCount;                 // +0xc
    eastl::prime_rehash_policy_data mRehashPolicy;  // +0x10
    eastl::fixed_hashtable_allocator mAllocator;    // +0x1c

    void DoRehash(uint32_t nNewBucketCount);                              // 0x00ef7c00
    StepInsertResult* DoInsertValue(StepInsertResult* result, const int& key, eastl::true_type);   // 0x00ef8cc0
    __forceinline StepInsertResult DoInsertValue(const int& key, eastl::true_type tag)
    {
        StepInsertResult result;
        DoInsertValue(&result, key, tag);
        return result;
    }

    void set_max_load_factor(float f)
    {
        eastl::PoolRehashPolicy rp(f);
        mRehashPolicy = rp;
        const uint32_t nBuckets = rp.GetBucketCount(mnElementCount);
        if (nBuckets > mnBucketCount)
            ((CHash*)this)->DoRehash(nBuckets);
    }
    StepIterator end() { return StepIterator(mpBucketArray + mnBucketCount); }
    static StepNode* DoFindNode(StepNode* pNode, const int& k, uint32_t)
    {
        for (; pNode; pNode = pNode->mpNext)
            if (k == pNode->mKey)
                return pNode;
        return 0;
    }
    StepIterator find(const int& k)
    {
        const uint32_t c = (uint32_t)k;
        const uint32_t n = c % mnBucketCount;
        StepNode* const pNode = DoFindNode(mpBucketArray[n], k, c);
        return pNode ? StepIterator(pNode, mpBucketArray + n) : StepIterator(mpBucketArray + mnBucketCount);
    }
    void DoFreeBuckets(StepNode** pBucketArray, uint32_t n)
    {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, n * sizeof(void*));
    }
    ~StepSet()
    {
        ((EaTable*)this)->FreeProfBuckets((node_0068fb70**)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
};
struct StepSetBig;
struct StepSetSmall;
struct StepSetBig : StepSet {                // 0x33c bytes: 0x34 table + 0x108 buckets + 0x200 nodes
    StepNode* mBuckets[0x108 / 4];
    char mNodes[0x200];
    void Construct(uint32_t n, const HashFn& h, const ModRangeHashing& h2, const RangedHash& rh, const EqFn& e, const UseSelf& ek,
                   const eastl::fixed_hashtable_allocator& a);                  // 0x00ef86c0
    void HashSetCtor(uint32_t n, const HashFn& h, const EqFn& p, const eastl::fixed_hashtable_allocator& a)
    {
        Construct(n, h, ModRangeHashing(), RangedHash(), p, UseSelf(), a);
    }
    StepSetBig(const HashFn& h = HashFn(), const EqFn& e = EqFn());                                        // 0x00ef9880
    ~StepSetBig() {}
};
struct StepSetSmall : StepSet {              // 0xfc bytes: 0x34 table + 0x48 buckets + 0x80 nodes
    StepNode* mBuckets[0x48 / 4];
    char mNodes[0x80];
    StepSetSmall* Construct(uint32_t n, const HashFn& h, const ModRangeHashing& h2, const RangedHash& rh, const EqFn& e, const UseSelf& ek,
                   const eastl::fixed_hashtable_allocator& a);                  // 0x00ef8770
    void HashSetCtor(uint32_t n, const HashFn& h, const EqFn& p, const eastl::fixed_hashtable_allocator& a)
    {
        Construct(n, h, ModRangeHashing(), RangedHash(), p, UseSelf(), a);
    }
    StepSetSmall(const HashFn& h = HashFn(), const EqFn& e = EqFn());                                      // 0x00ef9950
    ~StepSetSmall() {}
};
struct StepInfo {
    int lo;        // first step id of the group
    int hi;        // last step id of the group
    int strId;     // localized title
    int group;     // lesson group index
};
extern StepInfo gStepInfo0[12];       // 0x0148b450
extern StepInfo gStepInfo1[5];        // 0x0148b510
extern "C" ResourceKey gKeyPage;          // 0x015ad268
extern "C" ResourceKey gKeyGroup;         // 0x015ad274
extern "C" ResourceKey gKeyStep;          // 0x015ad280
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    WString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    void assign(const wchar_t* first, const wchar_t* last);         // 0x00423650
    WString& operator=(const wchar_t* p)
    {
        const wchar_t* pEnd = p;
        while (*pEnd)
            ++pEnd;
        ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(p, p + (pEnd - p));
        return *this;
    }
    ~WString()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            delete[] mpBegin;
    }
};
struct StringArg {
    uint32_t mKey;
    WString mValue;
};
class ILocalizer {
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2c();
    virtual void FormatString(cString_s00ef_8dc0* str, StringArg* args, int count);   // +0x30
};
class ILocalizerHost {
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
    virtual ILocalizer* GetLocalizer();                                   // +0x20
};
ILocalizerHost* FUN_0067de40_s00ef_8dc0();                                           // 0x0067de40
class cScenarioTutorials;
struct cTutorialPage;
struct StepGroup : StepSetSmall {   // 0x14c bytes: the set plus 0x50 bytes of unknown state
    char mUnknown[0x50];
};
class S_00ed4b50;
struct TutorialRoot {
    __forceinline cTutorialPage* GetPage(int index) { return (cTutorialPage*)((S_00ed4b50*)this)->get(index); }                                    // 0x00ed4b50
};
struct TutorialApp {
    char pad[0x14];
    TutorialRoot* mpRoot;                 // +0x14
    char pad18[0xd4 - 0x18];
    cScenarioTutorials* mpTutorials;      // +0xd4
};
extern "C" void __fastcall FUN_00ef8600(char* self, int edx_unused, int a4);
struct cTutorialPage {
    char pad0[0xc];
    IWindow_s00ef_8dc0* mpParentWin;       // +0x0c
    cSPUILayout* mpLayout;      // +0x10
    WindowRef mpWindow;         // +0x14  (list root)
    WindowRef mpWindowD;        // +0x18  (caption)
    WindowRef mpWindowB;        // +0x1c
    WindowRef mpWindowC;        // +0x20
    bool mbBuilt;               // +0x24
    char pad25[3];
    int mMode;                  // +0x28
    int pad2c;
    int mStepCount;             // +0x30
    char pad34[0x44 - 0x34];

    void Rebuild();                         // 0x00ef9000 (refresh the progress labels)
    void BuildList();                       // 0x00ef9290
    void CreateLayout();                    // 0x00ef9d00
    __forceinline void UpdateGroup(int group) { ((void (__thiscall*)(void*, int))&FUN_00ef8600)(this, group); }            // 0x00ef8600
    void FUN_00ef7b40();                    // 0x00ef7b40
};
void FUN_00ef8860();                              // 0x00ef8860
struct LimitStopwatch : Stopwatch {
    uint64_t mnEndTime;
    void SetTimeLimit(unsigned limit, bool startTimer);                   // 0x0093a480 (ret 8: two dword args)
    LimitStopwatch(int units, bool start) : Stopwatch(units, start) { SetTimeLimit(0, 0); }
};
struct MessageHandlerRef {
    int mHandler;
    int mArgs[4];
    MessageHandlerRef() : mHandler(0)
    {
        mArgs[0] = 0;
        mArgs[1] = 0;
        mArgs[2] = 0;
        mArgs[3] = 0;
    }
    void Remove()
    {
        if (mHandler) {
            int h = mHandler;
            mHandler = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mArgs[0], (const unsigned int*)mArgs[1], mArgs[2], mArgs[3]);
        }
    }
    ~MessageHandlerRef() { Remove(); }
};
struct PaintSystem {
    virtual ~PaintSystem() {}                                             // vtbl 0x013eb394
};
struct ContentValidationSummarizer {
    virtual ~ContentValidationSummarizer() {}                             // vtbl 0x013ec458
    int mField8;
    int pad0c;
    ContentValidationSummarizer() : mField8(0) {}
};
class cScenarioTutorials : public PaintSystem, public ContentValidationSummarizer {
public:
    LimitStopwatch mTimer;     // +0x10
    int mCurStep;              // +0x30
    int mCurLesson;            // +0x34
    char pad38[3];
    char mFlag3b, mFlag3c, mFlag3d, mFlag3e, mFlag3f, mFlag40;
    char pad41[3];
    int mField44;
    MessageHandlerRef mHandler;   // +0x48 .. +0x5c
    StepSetBig mSeenSteps;     // +0x5c
    char padBig[0x4a8 - 0x5c - sizeof(StepSetBig)];
    StepGroup mGroups[2];      // +0x4a8, +0x5f4

    cScenarioTutorials();                                                 // 0x00ef9d90
    virtual ~cScenarioTutorials();                                        // 0x00ef9180
    __forceinline int GetCompletedCount(int mode) { return ((CEditor_s00ef_7d90*)this)->FUN_00ef8940(mode); }                                      // 0x00ef8940
    void SavePrefs();                                                     // 0x00ef8dc0
    void OnStepDone(int step);                                            // 0x00ef9af0
};
struct Stub_s00ef_8dc0 {
    __forceinline void FUN_00ef9290() { ((cTutorialPage*)this)->BuildList(); }
};
// ---- items of slice s00ef8dc0 end

// ---- items of slice s00ef9e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl RefreshChecklist();              // 0x00efbce0 (call with this already in ecx)
namespace SP { class cPropertyList; }
extern SP::cPropertyList* gpAppPreferences;   // 0x015fd91c
uint32_t g_msgNames[11] = { 0x4519b5f, 0x74baf67, 0x7956d8a, 0x743b6fa, 0x79816bd, 0x7a12a49, 0x539a4ce, 0x539a4cf, 0x7bb7345, 0x7bb7346, 0x7bb7347 };        // 0x0148b5d8
int g_catTableA[48] = { 1, 2, 130526122, 0, 3, 14, 124989760, 0, 15, 20, 127350106, 1, 21, 24, 127669539, 1, 25, 42, 124989761, 2, 43, 48, 127669605, 2, 49, 61, 127308516, 2, 62, 84, 124989764, 3, 85, 101, 127316448, 3, 102, 119, 124989763, 4, 120, 127, 127341285, 4, 128, 134, 127339481, 4 };         // 0x0148b450 {lo,hi,hash,flag} x 0x10
int g_catTableB[20] = { 135, 141, 126980378, 0, 142, 153, 127669562, 0, 154, 157, 126980380, 0, 158, 163, 126980379, 0, 164, 172, 126980377, 0 };         // 0x0148b510
uint8_t g_16c7b50[2];          // 0x016c7b50
#define SP_GetSomeMgr SP::HintManager
struct CatUpdate { char mPad[0x40]; char mbHintShown; void f(int); };   // 0x00ef7ec0, ret 4
struct EntryUpdate { };                     // 0x00ef9af0, ret 4
struct InputFwd  { };                       // 0x00ef8a10, ret 4
int __stdcall FUN_00ef72d0(int k);
int __stdcall FUN_00ef7330(int k);
struct CatState  { __forceinline unsigned f(int k) { return ((unsigned (__thiscall*)(void*, int))&FUN_00ef7330)(this, k); } };               // 0x00ef7330, ret 4
struct CatValid  { __forceinline bool f(int k) { return ((char (__thiscall*)(void*, int))&FUN_00ef72d0)(this, k) != 0; } };                   // 0x00ef72d0, ret 4
struct Stopwatch_s00ef_9e40 { };       // 0x0093a480, ret 8
struct HashFind  {
    u32 m00; int* mpBucketArray; int mnBucketCount;         // +0 / +4 / +8
    void find(void*, void*);                                // 0x00a23ef0, ret 8
};
struct HashIt_s00ef_a110 { int mpNode; int mpBucket; };
struct Mgr830    { };                       // 0x0067c830, ret 4
struct PrimeRehashPolicyData {
    float mfMaxLoadFactor;   // +0
    float mfGrowthFactor;    // +4
    uint32_t mnNextResize;   // +8
};
struct HashLink { HashLink* mpNext; };
struct FixedPoolBase {
    HashLink* mpHead;        // +0
    HashLink* mpNext;        // +4
    void init(void* memory, uint32_t size, uint32_t nodeSize, uint32_t align, uint32_t offset); // 0x00921260
};
struct FixedPool : FixedPoolBase {
    void* mpPoolBegin;       // +8
    void* mpPoolEnd;         // +0c
    uint32_t mnNodeSize;     // +10
    void deallocate(void* p)
    {
        if ((p >= mpPoolBegin) && (p < mpPoolEnd)) {
            ((HashLink*)p)->mpNext = mpHead;
            mpHead = (HashLink*)p;
        } else {
            delete[] (char*)p;
        }
    }
    void init(unsigned char *, unsigned int, unsigned int, unsigned int, unsigned int);
};
struct FixedHashtableAllocator {
    FixedPool mPool;          // +0
    void* mpBucketBuffer;     // +14
};
struct StepIterator_s00ef_9e40 {
    StepNode* mpNode;
    StepNode** mpBucket;
    StepIterator_s00ef_9e40(StepNode* node, StepNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
struct StepInsertResult_s00ef_9e40 {
    StepNode* mpNode;
    StepNode** mpBucket;
    bool second;
};
struct HashFn_s00ef_9e40 {};
struct EqFn_s00ef_9e40 {};
struct true_type_s00ef_9e40 {};
struct StepSetSmall_s00ef_9e40 {
    uint32_t mHashCodeBase;                 // +00
    StepNode** mpBucketArray;               // +04
    uint32_t mnBucketCount;                 // +08
    uint32_t mnElementCount;                // +0c
    PrimeRehashPolicyData mRehashPolicy;    // +10
    FixedHashtableAllocator mAllocator;     // +1c
    StepNode* mBuckets[0x48 / 4];           // +34
    char mNodes[0x80];                      // +7c

    StepSetSmall_s00ef_9e40(const HashFn_s00ef_9e40& h = HashFn_s00ef_9e40(), const EqFn_s00ef_9e40& e = EqFn_s00ef_9e40()); // 0x00ef9950

    void DoInsertRange(StepNode* first, StepNode** firstBucket,
                       StepNode* last, StepNode** lastBucket);         // 0x00ef9a20
    StepInsertResult_s00ef_9e40 DoInsertValue(const int& key, true_type_s00ef_9e40);         // 0x00ef8cc0

    StepIterator_s00ef_9e40 begin() const
    {
        StepNode** bucket = mpBucketArray;
        StepNode* node = *bucket;
        while (node == 0)
            node = *++bucket;
        return StepIterator_s00ef_9e40(node, bucket);
    }
    StepIterator_s00ef_9e40 end() const
    {
        StepNode** bucket = mpBucketArray + mnBucketCount;
        return StepIterator_s00ef_9e40(*bucket, bucket);
    }
    void DoFreeBuckets(StepNode** buckets, uint32_t count)
    {
        if (count > 1 && buckets != mAllocator.mpBucketBuffer)
            mAllocator.mPool.deallocate(buckets);
    }
    StepSetSmall_s00ef_9e40& operator=(const StepSetSmall_s00ef_9e40& other)
    {
        if (this != &other) {
            ((EaTable*)this)->FreeProfBuckets((node_0068fb70**)mpBucketArray, mnBucketCount);
            mnElementCount = 0;
            StepIterator_s00ef_9e40 first = other.begin();
            StepIterator_s00ef_9e40 last = other.end();
            DoInsertRange(first.mpNode, first.mpBucket, last.mpNode, last.mpBucket);
        }
        return *this;
    }
    ~StepSetSmall_s00ef_9e40()
    {
        ((EaTable*)this)->FreeProfBuckets((node_0068fb70**)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
};
struct StepGroup_s00ef_9e40 {
    StepSetSmall_s00ef_9e40 mSet;         // +000
    uint32_t mUnknown[0x50 / 4]; // +0fc
};
struct EA_Variant {
    char mValue[0x10];         // +00
    uint16_t mFlags;           // +10
    uint16_t mTypeId;          // +12
};
struct IPropertyList_s00ef_9e40 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, EA_Variant** out); // +0x24
};
struct MessageServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual void Register(void* owner, uint32_t name); // +0x24
};
struct MessageHandlerRef_s00ef_9e40 {
    void* mpServer;            // +00
    void* mpOwner;             // +04
    uint32_t* mpNames;         // +08
    int mnCount;               // +0c
    int mField10;              // +10
};
struct cScenarioTutorials_s00ef_9e40 {
    char pad0[0x10];
    char mTimer[0x20];         // +10
    int mCurStep;              // +30
    int mCurLesson;            // +34
    uint8_t mCurrentBits[3];   // +38
    uint8_t mFlag3b;           // +3b
    char pad3c[4];             // +3c
    uint8_t mFlag40;           // +40
    char pad41[7];             // +41
    MessageHandlerRef_s00ef_9e40 mHandler; // +48
    char mSeenSteps[0x4a8 - 0x5c];
    StepGroup_s00ef_9e40 mGroups[2];      // +4a8, +5f4

    char* self() { return (char*)this; }
    void Reset();                              // 0x00ef9e40
    void UpdateAll();                          // 0x00efa040
    void SetCategoryState(int category, char flag);   // 0x00efa0b0
    void HandleCategoryMessage(int category, int arg); // 0x00efa110
};
// ---- items of slice s00ef9e40 end

// ---- items of slice s00efb4e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct efQuat4 { float x, y, z, w; };      // 16-byte orientation block
extern "C" Vector3 gVecBase[];              // 0x015ad198  (Vector3 table used by FUN_00ef8390)
struct Simulator_s00ef_b4e0;
extern "C" void* gpGlobalUI;
typedef int   (__thiscall *FN1_ir)(void*, int);
typedef void* (__thiscall *FN2_pii)(void*, int, int);
typedef void* (__thiscall *FN1_pi_s00ef_b4e0)(void*, int);
struct CHintsObj {
    void Update();                     // 0x0067c960
    void ActivateHint(unsigned id);    // 0x0067c830
};
void  __cdecl SetTimeLimit(void*, int, int);
struct CStopwatchObj {
    bool IsTimeUp();                   // 0x005ff1c0
};
int __stdcall FUN_00ef72d0(int k);
int __stdcall FUN_00ef7330(int k);
struct cChecklist {
    uint8_t mPad00[0x30];               // +0x000
    int     mCategory30;                // +0x030  category / checklist page
    int     mField34;                   // +0x034  checklist step
    uint8_t mCurrentBits[3];            // +0x038
    uint8_t mField3b;                   // +0x03b
    uint8_t mbField3c;                  // +0x03c
    uint8_t mPad3d;                     // +0x03d
    uint8_t mField3e;                   // +0x03e
    uint8_t mPad3f;                     // +0x03f
    uint8_t mbField40;                  // +0x040
    void  f_efb4e0();
    void  f_efb9c0(int, int);
    void  f_efbbe0(int, int);
    void  f_efbc90(int, int);
    void  f_efbce0();
    void  f_efbdf0();
    void  f_efbe40(int, int);
    void  f_efbf00();
    bool  f_efc120(int, int);
    // helpers defined elsewhere in this TU
    void  f_ef8390(Vector3, int, int, int);
    bool  f_ef76f0();
    __forceinline unsigned int f_ef7330(int k) { return ((unsigned int (__thiscall*)(void*, int))&FUN_00ef7330)(this, k); }
    __forceinline bool  f_ef72d0(int k) { return ((char (__thiscall*)(void*, int))&FUN_00ef72d0)(this, k) != 0; }
    void  f_ef8a10(int);
    void  f_efa1b0();
    void  f_ef8ed0(int);
};
extern "C" void  __cdecl HelpWFun(float*, float*) throw(...);
extern "C" void  __cdecl FUN_00efcae0(void);
extern "C" void* __cdecl GetSystemAT() throw(...);
struct HashFindResult { void* first; void* second; };
static __forceinline HashFindResult HashFind_s00ef_b4e0(char* map, int key)
{
    HashFindResult it;
    uint32_t count = *(uint32_t*)(map + 8);          // +0x008 bucket count
    void**   buckets = *(void***)(map + 4);          // +0x004 bucket array
    uint32_t idx = key % count;
    void*    node = buckets[idx];
    while (node != 0) {
        if (*(int*)node == key) {
            it.first = node;
            it.second = &buckets[idx];
            return it;
        }
        node = *(void**)((char*)node + 4);
    }
    it.first = buckets[count];
    it.second = &buckets[count];
    return it;
}
struct cSPUILayout_s00ef_b4e0 {
    void* mpVtbl;                                       // +0x000
    void* FindWindowByID(int id, int recursive);        // 0x008105b0
};
struct CMap {
    char  pad00[4];
    int*  mpEntries;   // +0x04
    int   mnIndex;     // +0x08
    void f_00a23ef0(void*, void*);
};
struct CLimit { };
// ---- items of slice s00efb4e0 end

// ---- items of slice s00efc270 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint8_t g_15ad344;              // 0x015ad344
uint8_t g_16c7d18 = 0;              // 0x016c7d18
extern float  g_16c7b98; extern float g_16c7b9c; extern "C" float g_16c7ba0;  // Vector3 globals 0x016c7ba0
extern float  g_15ad338, g_15ad33c, g_15ad340, g_15ad29c;
extern float  g_1485720, g_1471064, g_13ec4d0, g_1477fc0, g_1441a88;
extern float  g_1488874;                                  // 0x01488874
void* __cdecl SetCameraUI(int);
void* __cdecl FUN_00b0f950(void*, int);
void* __cdecl FUN_00b10c40(void*, int);
int __cdecl GetEnt(XGet *);
extern "C" void __fastcall FUN_00f34560(char*, int);
namespace ns_f40d00 { int __fastcall FUN_00f40ea0(void*, int, int*); }
struct StubF40E {
    __forceinline bool IsTimerBelowOneSecond(void* a) { return ((bool (__thiscall*)(void*, void*))&ns_f40d00::FUN_00f40ea0)(this, a); }   // 0x00f40ea0 (thiscall)
};
struct TutorialsTarget {
    void Update();        // 0x00f35f70  (tail-jumped from 0x00efc850)
    __forceinline void SetFlag(int on) { ((s00f38330::SpaceObj*)this)->f38330((char)on); }   // 0x00f38330
    __forceinline void Release() { ((void (__thiscall*)(void*))FUN_00f34560)(this); }   // 0x00f34560
    bool Add(int id);     // 0x00f326d0
};
typedef void  (__thiscall *FN3_iii)(void*, int, int, int);
typedef void* (__thiscall *FN1_i_s00ef_c270)(void*, int);
typedef bool  (__thiscall *TF_bp)(void*, void*);
bool __cdecl FUN_00efc530(int *);
namespace s00f32880 { bool __stdcall HasSomething(int); }
struct CSim18Obj {
    __forceinline bool FUN_00f33620(void* a) { return ((bool (__thiscall*)(void*, void*))&s00f32880::HasSomething)(this, a); }   // 0x00f33620
};
void* __fastcall FUN_00f3e8a0(void*, int, int);
struct Vec3_s00b82470; struct SnapOpt_s00b82470;
struct cPlanetModel_s00b82470 {   // defined in SPGonzago/SPPlanetModel.cpp
    Vec3_s00b82470* ProjectOpt(Vec3_s00b82470*, Vec3_s00b82470 const*, Vec3_s00b82470 const*, SnapOpt_s00b82470*);   // 0x00b82620
    Vec3_s00b82470* ProjectToSurface(Vec3_s00b82470*, Vec3_s00b82470 const*, char, char, char, char);                // 0x00b82df0
};
struct Vec3;
void* __fastcall FUN_00b13bb0(void*, int, void*, int);
void  __cdecl f_00eec8e0(int*, char*, char*);
typedef float (__thiscall *PF_t)(void*);
typedef float* (__thiscall *FN0_fp)(void*);
typedef float* (__thiscall *FN1_fp)(void*, void*);
typedef void* (__thiscall *FN_v58)(void*, Vec3*, Vec3*);
struct CPlanetModelObj {
    __forceinline Vec3* ProjectOpt(Vec3* out, const Vec3* a, const Vec3* b, void* opt) { return (Vec3*)((cPlanetModel_s00b82470*)this)->ProjectOpt((Vec3_s00b82470*)out, (Vec3_s00b82470 const*)a, (Vec3_s00b82470 const*)b, (SnapOpt_s00b82470*)opt); }   // 0x00b82620
};
void* __fastcall FUN_007c4900(void*, int);
// ---- items of slice s00efc270 end

// ---- items of slice s00efd020 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned g_15ad294 = 0x7a98d04;
struct VObj_s00ef_d020 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* s3(unsigned);
};
struct SelCtx {
    bool FUN_00efde90(int param_2);
};
#define AT(T, p, off) (*(T*)((char*)(p) + (off)))
class A { public: bool Contains(int); void SetA(float); void SetC(float); void SetPos(float*); };   // SPGonzago/_at_00c60000.cpp
struct Widget {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
virtual void w7();
virtual void w8();
virtual void w9();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
  virtual void SetTarget(void* v);   // +0x54
  __forceinline void F658e0(void* a) { ((A*)this)->SetPos((float*)a); }              // 0x00c658e0 (Simulator::cMorphHandle)
};
struct Setter_s00ef_d020 {
};
struct AppObj {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
virtual void a9();
virtual void a10();
virtual void a11();
virtual void a12();
virtual void a13();
virtual void a14();
virtual void a15();
virtual void a16();
virtual void a17();
virtual void a18();
virtual void a19();
virtual void a20();
virtual void a21();
  virtual SP::cViewer* GetViewer();   // +0x58
};
struct Obj;
struct ThingA {                  // object wrapper used by the pick helpers
virtual void t0();
virtual void t1();
virtual void t2();
virtual void t3();
virtual void t4();
virtual void t5();
virtual void t6();
virtual void t7();
virtual void t8();
virtual void t9();
virtual void t10();
  virtual Vector3* GetPos();          // +0x2c
  virtual Vector4* GetRot();          // +0x30
};
struct XGet; int __cdecl GetEnt(XGet*);                  // 0x00eebf80
struct cVec3; struct cQuat; cVec3 Vector3_Rotate(cVec3 const&, cQuat const&);
struct Thing;
bool __stdcall PickSegment(Thing* obj, Vec3* a, Vec3* b, Vec3* out);  // 0x00b35bf0
struct Picker {
};
struct UICtx {
  int idx;           // +0x00
  Obj* obj;          // +0x04
  int p8;
  int fc;            // +0x0c
  void* f10;         // +0x10
  Widget* f14;
  Widget* f18;
  Widget* f1c;
  Widget* f20;
  Widget* f24;
  Widget* f28;
  Widget* f2c;
  char setter30[0x24];   // +0x30 (Setter)
  Widget* f54;
  Widget* f58;
  char pad_5c[0x6c - 0x5c];
  Vector3 v6c;            // +0x6c
  char pad_78[4];
  Vector3 v7c;            // +0x7c
  char pad_88[4];
  char v8c[0x14];    // +0x8c
  float fa0;         // +0xa0
};
struct SelState {
  int a, b, c;
  float d;
  uint32_t flags;
};
float __cdecl f_00eec370(float *pos, int b, int one);              // 0x00eec370
void __cdecl f_00eec8e0(int* rc, char* x, char* y);              // 0x00eec8e0
struct PlanetModelRes { Vector3* F82df0(Vector3* buf, float* pos, int b, int c, int d, int e); };   // 0x00b82df0 (ProjectToSurface, ret 0x18)
struct Mgr { void F3da90(float* rc, int a); };                        // 0x00f3da90
struct G2 { char pad_0[0x14]; void* f14; char pad_18[0x74 - 0x18]; Mgr* f74; };
struct Sub14 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
  virtual bool V5();             // +0x14
};
struct ObjQ {
virtual void o0();
virtual void o1();
virtual void o2();
  virtual void* Query(unsigned id);   // +0x0c
  uint32_t pad_4[4];
  Sub14* f14;                         // +0x14
};
struct Spatial { void SetEffectScale(int, float); };                           // SPGonzago/SPSpatialObject.cpp
struct ThingB;
struct Thing2 {
  char pad_0[0x54];
  struct SubQ* f54;
};
struct SubQ {
virtual void q0();
virtual void q1();
virtual void q2();
  virtual void* Query(unsigned id);   // +0x0c
};
struct ThingB {
virtual void b0();
virtual void b1();
virtual void b2();
virtual void b3();
virtual void b4();
virtual void b5();
virtual void b6();
virtual void b7();
virtual void b8();
virtual void b9();
virtual void b10();
  virtual int V11(float f);           // +0x2c
  virtual void V12();
  virtual float V13(void* a);         // +0x34
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
virtual void c6();
virtual void c7();
virtual void c8();
virtual void c9();
virtual void c10();
virtual void c11();
virtual void c12();
virtual void c13();
virtual void c14();
virtual void c15();
virtual void c16();
virtual void c17();
virtual void c18();
virtual void c19();
virtual void c20();
virtual void c21();
virtual void c22();
virtual void c23();
virtual void c24();
virtual void c25();
virtual void c26();
virtual void c27();
virtual void c28();
virtual void c29();
virtual void c30();
virtual void c31();
  virtual Thing2* V46(unsigned id);   // +0xb8
  bool F88940(unsigned id);           // 0x00c88940
  void F8b1a0(unsigned id);           // 0x00c8b1a0
  void F8a020(unsigned id, float v);  // 0x00c8a020
};
struct IObj2; float __cdecl GetSpeed(IObj2* p);    // 0x00eec820
struct XGet; int __cdecl GetEnt(XGet*);                   // 0x00eebf80
struct Owner { __forceinline void* F3e900(ObjQ* o) { return ((s00f3de30::cX*)this)->FUN_00f3e900((int*)o); } };          // 0x00f3e900
struct Res {                                      // object returned by Owner::F3e900
};
struct InputMgr { virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual bool IsKey(unsigned k); };
extern "C" bool __cdecl FUN_00f212c0(int v) throw(...);                 // 0x00f212c0
struct ObjQ2 : ObjQ {};
static void __cdecl F5ce30(ObjQ2* self, void* a, void* b, float c); // 0x00efce30
struct Mgr2 { int F3dc70(Thing2* t); };           // 0x00f3dc70
struct G2b { char pad_0[0x14]; void* f14; char pad_18[0x74 - 0x18]; Mgr2* f74; };
struct Sys14 {
  __forceinline void F4e90() { ((SHandle*)this)->Method(); }                                   // 0x00ed4e90 (thiscall, tail call)
};
struct CtlQ {
  char pad_0[6]; bool b6; char pad_7; Owner* f8;
  void Update();
};
struct UICtx2 {
  int idx; ObjQ* obj; int p8; int fc; void* f10;
  Widget* f14; Widget* f18; Widget* f1c; Widget* f20; Widget* f24; Widget* f28; Widget* f2c;
  char setter30[0x24];
  Widget* f54; Widget* f58;
};
// ---- items of slice s00efd020 end

// ---- items of slice s00efdee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_16c7b98; extern float g_16c7b9c; extern "C" float g_16c7ba0; extern float g_15ad29c;  // 0x016c7ba0
extern uint8_t g_16c7b8c, g_16c7b8d, g_15ad344;
extern float g_148b6e8; extern float g_15ad2ac; extern "C" float g_13ec4b4; extern float g_1471064;  // 0x013ec4b4
extern "C" void* g_15ad348;  // 0x015ad348
extern "C" char  g_15ad2b0;  // 0x015ad2b0
extern char  g_16c7c28[];
struct SceneState;
extern int*  g_15ad298_s00ef_dee0;                // 0x015ad298
typedef int  (__thiscall *FN2_ip_s00ef_dee0)(void*, int, void*);
namespace s00f3b0c0 { void __stdcall FUN_00f3bbd0(int, char); }
struct cTerrainCameraController_b137d0 {
    void  FUN_00b5cde0(int);                            // 0x00b5cde0
    void  FUN_00b10c40(int);                            // 0x00b10c40
    void  FUN_00b159e0(int);                            // 0x00b159e0
    void  FUN_00b148c0(float, float, float, float);     // 0x00b148c0
    void  FUN_00b12dd0(float*, float*, int);            // 0x00b12dd0
    void FUN_00b13bb0(Quat_b137d0 *, int);                    // 0x00b13bb0
    void  FUN_00b104c0(float);                          // 0x00b104c0
    void* FUN_00b81630(void*, void*);                   // 0x00b81630
    void* FUN_00b7f190(void*, void*);                   // 0x00b7f190
    void* FUN_00ff3f00();                               // 0x00ff3f00
    bool  FUN_00f41420(void*, void*, bool, int);        // 0x00f41420
    void *FUN_00f3d780(int);                          // 0x00f3d780
    bool  FUN_00f3b9e0(void*, void*, int);              // 0x00f3b9e0
    void* FUN_00f3e8a0(void*);                          // 0x00f3e8a0
    __forceinline void FUN_00f3bbd0(void* a, int b) { ((void (__thiscall*)(void*, void*, int))&s00f3b0c0::FUN_00f3bbd0)(this, a, b); }   // 0x00f3bbd0
    int   FUN_00c64a70(void*);                          // 0x00c64a70
    void  FUN_00b5f950(void*);                          // 0x00b5f950
    void  FUN_00c8ad30(int, int);                       // 0x00c8ad30
    void  FUN_00efd020();                               // 0x00efd020
    void  FUN_006ffe00(void*);                          // 0x006ffe00
    void  FUN_007c40c0(void*, void*);                   // 0x007c40c0
    void* FUN_007c4010(void*);                          // 0x007c4010
    int   FUN_006ffbd0(void*, float);                   // 0x006ffbd0
};
struct ObjRef : cTerrainCameraController_b137d0 { Obj* mpObj; };                 // handle: pointer in the first word
struct ObjRef2 : cTerrainCameraController_b137d0 { int mLo; int mHi; };           // 8-byte handle
struct ListItem32 { int mId; int mRest[7]; };
struct SceneState {                                         // the checklist singleton at 0x016c7b88
    uint32_t mField00;                                      // +0x00
    ObjRef mTarget;                                         // +0x04
    void* mpField08;                                        // +0x08
    void* mpHover;                                          // +0x0c
    ObjRef mFocus;                                          // +0x10
    void* mpField14;                                        // +0x14
    uint8_t mPad18[8];                                      // +0x18
    void* mpField20;                                        // +0x20
    uint8_t mPad24[4];                                      // +0x24
    void* mpField28;                                        // +0x28
    void* mpField2c;                                        // +0x2c
    cTerrainCameraController_b137d0 mField30;                                     // +0x30
    uint8_t mPad31[0x23];                                   // +0x31
    void* mpField54;                                        // +0x54
    uint8_t mPad58[0xc];                                    // +0x58
    char mField64;                                          // +0x64
    uint8_t mPad65[3];                                      // +0x65
    int mField68;                                           // +0x68
    uint8_t mPad6c[0x20];                                   // +0x6c
    ListItem32* mpItems;                                    // +0x8c
    ListItem32* mpItemsEnd;                                 // +0x90
    uint8_t mPad94[0x11];                                   // +0x94
    char mField_a5;                                         // +0xa5
    uint8_t mPadA6[2];                                      // +0xa6
    int mFieldA8;                                           // +0xa8
    int mFieldAc;                                           // +0xac
    ObjRef2 mField_b0;                                      // +0xb0
};
struct Scene {
    void FUN_00efe8d0(int, int);
    void SetSelectedWindow(void*);
    bool FUN_00efeae0(int);
    void FUN_00efebb0(void*);
    void FUN_00efec90(void*);
};
void* __cdecl FUN_00b11870(void*);
void  __cdecl FUN_00b10760(float, float, float);
void* __cdecl FUN_00b81630(void*, void*);
void* __cdecl FUN_00b7f190(void*, void*, void*);
void* __cdecl FUN_00b12dd0(void*, void*, int);
void* __cdecl FUN_00ff3f00(void*);
void* __cdecl FUN_00b13bb0(void*, int);
void* __cdecl FUN_00b104c0(float);
void* __cdecl FUN_00b148c0(int, int, int, int);
extern "C" char  PickUpdate(Obj* obj) throw(...);                                  // 0x00efd970
int   __cdecl FUN_00efd020();
void  __cdecl FUN_00ebf5b0();
bool  __cdecl FUN_00efe5d0(int);
void* __cdecl FUN_00c8ad30(void*, int);
struct Entry32_s00ee_ebd0; struct SPVectorAllocator_s00ee_ebd0;
template <class T, class A> struct Vector_s00ee_ebd0;
typedef Vector_s00ee_ebd0<Entry32_s00ee_ebd0, SPVectorAllocator_s00ee_ebd0> EntryVector_s00ee_ebd0;
void FUN_00eef570_s00ee_ebd0(void*, EntryVector_s00ee_ebd0*);
void FUN_00eef4b0(EntryVector_s00ee_ebd0*);
void* __cdecl FUN_00f3d780(void*);
void* __cdecl FUN_00f3b9e0(void*, void*, int);
void* __cdecl FUN_00f41420(void*, void*, int, int);
void  __cdecl FUN_006ffe00(void*);
void  __cdecl FUN_006ffbd0(void*, int);
int   __cdecl FUN_00efc930();
void* __cdecl FUN_00efcbe0(int);
int __cdecl FUN_00efc5f0(void *, float);
bool  __cdecl FUN_00efe630(int, void*);
void* __cdecl FUN_00eec3d0(void*, void*);
int __cdecl ResourceKeyToIcon(int *);
void  __cdecl FUN_00efe110();
void  __cdecl FUN_007c40c0(void*, void*);
void* __cdecl FUN_007c4010(void*);
// ---- items of slice s00efdee0 end

// ---- items of slice s00efee60 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_mgr = 0;           // 0x016c7b88 (singleton pointer variable)
float g_016c7d20 = 0.0f;       // 0x016c7d20
float gAudioMuteFlag;             // toggled between 0 and 1
extern "C" uint8_t g_bEditorMode;       // 0x016065f8
extern uint8_t g_015ad298[];     // 0x015ad298
extern "C" void* __cdecl FUN_00f3e8a0(int);                 // 0x00f3e8a0
extern "C" void* __cdecl FUN_00ae66d0(void*);               // 0x00ae66d0
extern "C" void  __cdecl FUN_00efccd0();                    // 0x00efccd0
static inline void** Vt(void* p) { return *(void***)p; }
static inline void VCall0(void* p, int slot)             { ((void (__thiscall*)(void*))(*(void***)p)[slot / 4])(p); }
static inline void VCall1(void* p, int slot, int a)      { ((void (__thiscall*)(void*, int))(*(void***)p)[slot / 4])(p, a); }
static inline void VCall2I(void* p, int slot, int a, int b)   { ((void (__thiscall*)(void*, int, int))(*(void***)p)[slot / 4])(p, a, b); }
static inline void VCall2F(void* p, int slot, int a, float b) { ((void (__thiscall*)(void*, int, float))(*(void***)p)[slot / 4])(p, a, b); }
static inline bool VCallB(void* p, int slot)             { return ((bool (__thiscall*)(void*))(*(void***)p)[slot / 4])(p); }
// a virtual call whose callee is the member of the type the object exposes (obj->m (obj, ...)), which is how the
// original writes these lookups: the slot's pointer is reloaded into a call scratch register
// a virtual call written as a member call obj->m (obj, ...), the way the original's source words the lookup
template <class T>
static inline void* VCall0D(T* p, int slot)              { return ((void* (__thiscall*)(T*))(*(void***)p)[slot / 4])(p); }
template <class T, class A>
static inline void* VCall1R(T* p, int slot, A a)         { return ((void* (__thiscall*)(T*, A))(*(void***)p)[slot / 4])(p, a); }

namespace s00f32880 {
struct cSphere { cIndexEntry* FindEntry(int); };
}
namespace s00f36450 { struct Effect; struct EffectSlot; class cTemplateF368B0 { public: void ActivateEffect(void*, Effect*, EffectSlot*); }; }
namespace ns_f42a50b { struct FmTriple; struct FmQuad; struct FmRecord; struct FmBuilder { FmRecord* Build(const FmTriple&, const FmQuad&); }; }
namespace ns_f43a10 { struct W { void* CreateAction(int, void*, void*, float); }; }
struct cSphere {
    char pad0[0x1b0];
    void* p1b0;            // +0x1b0
    char pad1b4[0x400 - 0x1b4];
    cSphere* BSO(void*, void*);       // 0x00b7f190 BuildSurfaceOrientation (ret 8), returns this
    char FC930();                  // 0x00efc930
    char FC7D0(void*, void*);      // 0x00efc7d0
    void* F32790(void*);           // 0x00f32790 ret 4
    __forceinline void F34560() { ((void (__thiscall*)(void*))FUN_00f34560)(this); }   // 0x00f34560
    void* F336A0(void*);           // 0x00f336a0 ret 4
    void* F33640(void*);           // 0x00f33640 ret 4
    void F32410();                 // 0x00f32410
    void f45970();
    void* F3E8A0(int);                 // 0x00f3e8a0 ret 4
};
struct AudioAT {
    void v38(int);
    void v3c(int, float);
    void v40(int, int);
    void v58();
};
struct VObj_s00ef_ee60 {
    void v0();
    void v4();
    void v38(void*);
    void v3c(void*);
    void v40(float);
    void v58();                    // vtable slot +0x58
};
struct Handle {
    void* v0c(int);               // vtable slot 0xc
};
struct OrientationState {
    char pad0[0x58];
    float f58;     // +0x58
    float f5c;     // +0x5c
    float f60;     // +0x60
    float f64;     // +0x64
    float f68;     // +0x68
    float f6c;     // +0x6c
    float f70;     // +0x70
};
struct Object1b0 {
    char pad0[4];
    OrientationState* p4;  // +0x04
    char pad8[4];
    float value0c;         // +0x0c
};
struct PlacementView {
    char pad0[4];
    OrientationState* p4;  // +0x04
};
struct MgrState {
    char pad0[4];
    void* handle;          // +0x04
    void* p8;              // +0x08
    void* pC;              // +0x0c
    void* p10;             // +0x10
    char pad14[0x0c];
    void* p20;             // +0x20
    char pad24[0x38];
    void* p5c;             // +0x5c
    void* p60;             // +0x60
    int   f64;             // +0x64
    int   f68;             // +0x68
};
struct RotationRing {
    void SetTLerp(float value);  // 0x00c65b50 ret 4
};
struct UI_s00ef_ee60 {
    void* vtable;      // +0x00
    uint8_t f4;        // +0x04
    uint8_t b5;        // +0x05
    char pad6[2];
    cSphere* pGame;       // +0x08
    void* pC;          // +0x0c
    void* p10;         // +0x10

    void FwdC6E0(void*);           // 0x00efc6e0 ret 4
    char f_efc7d0(void*, void*);   // 0x00efc7d0 ret 8

    void  f_efee60(void*);         // 0x00efee60
    void* f_efeee0(int);           // 0x00efeee0
    void  f_efefe0();              // 0x00efefe0
    void  f_eff030();              // 0x00eff030
    void  f_eff0c0();              // 0x00eff0c0
    bool  f_eff1e0(int);           // 0x00eff1e0 ret 4
    void  f_eff230(void*);         // 0x00eff230
    void  f_eff280(void*);         // 0x00eff280
    void  f_eff360(void*);         // 0x00eff360
    void  f_eff3b0();              // 0x00eff3b0
    void  f_eff4c0(void*, float);  // 0x00eff4c0 ret 8
    void* f_eff590();              // 0x00eff590
    void  f_eff600(int);           // 0x00eff600 ret 4
};
void __cdecl f_eff6c0(void* obj, char flag);   // 0x00eff6c0
void __cdecl f_eff760(void* obj, char flag);   // 0x00eff760
// ---- items of slice s00efee60 end

// @ 0x00ef0060
void CToolState::Reset()
{
    if (!mActive)
        return;
    if (mRelative)
        ((cSPUICursorManager*)SP::CursorManager())->SetCursorVisibility(true);
    ((cSPUICursorManager*)SP::CursorManager())->SetCustomCursorEnabled(false);
    mDX.u = g_16c7aa8;
    mDY.u = g_16c7aac;
    mActive = 0;
}

// @ 0x00ef00b0
void FUN_00ef00b0()
{
    ((ObjDD20*)::SP::StateManager())->v28(0x2ccda9c);
}

// @ 0x00ef00d0
bool FUN_00ef00d0()
{
    return gGameMode != 4;
}

// @ 0x00ef00e0
bool FUN_00ef00e0(RaySource* s)
{
    RayA* a = s->mpA;
    RayB* b = a->mpB;
    if (b) {
        RayObj* obj = b->v0c(0x17f243b);
        if (obj && obj->v20() == 0x18eb45e && s->mpA->mField60 != 0x2e72cae) {
            RayOwner* owner = obj->mpOwner;
            if (owner && owner->mpField17c) {
                if (obj->IsRayCastDisabled())
                    return false;
                RayVector3 origin = s->mStart;
                uint index = 0;
                RayVector3 dir;
                dir = s->mEnd - s->mStart;
                RayVector3 result;
                dir = *(RayVector3*)SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&result,
                                                        (rw::math::fpu::Vector3Template<float, 0> const*)&dir);
                void* world = owner->mpField17c;
                return RayCastParts(&origin.x, &dir.x, world, &index, 0, 0, 0, 0);
            }
        }
    }
    return true;
}
namespace SP { class cGameInputManager; }
namespace SP { SP::cGameInputManager * GameInputManager(); }
namespace SP { class cGonzagoSystem; }
namespace SP { SP::cGonzagoSystem * GonzagoSystem(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cSPSimTicker; }
namespace SP { SP::cSPSimTicker * SimTicker(); }
namespace SP { class cGameTimeManager; }
namespace SP { SP::cGameTimeManager * GameTimeManager(); }
namespace SP { void * Timeline(); }
namespace SP { void * SpeciesRelationshipManager(); }
void RefreshUITooltips();
void FreeButtonTable();
void ShutdownBubblePanels();
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct VObj;
void * GetCameraController(VObj *);
void __fastcall FUN_00ef72c0(char *);
namespace SP { class cGonzagoPhysics; }
namespace SP { SP::cGonzagoPhysics * GonzagoPhysics(); }
namespace SP { class cGameModeManager; }
namespace SP { SP::cGameModeManager * GameModeManager(); }
namespace SP { void * Adjectives(); }
namespace SP { void * TribeRelationshipManager(); }
void FUN_00ecb690(float);
void FUN_00ef0570();
void FUN_00ef2b20(float);
void FUN_00ef8590();
void FUN_00efe240(float);
void FUN_00f0c310_s00f0bb90(float);
void FUN_00f204c0(float);
void fn24dc0(float);
namespace s00f3c060 { void CallD(); }
struct XGet;
int GetEnt(XGet *);
bool __fastcall FUN_00ef72a0(char *);
namespace SP { class cPlanetModel; }
namespace SP { SP::cPlanetModel * PlanetModel(); }
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
struct ISpaceModeManager_s00e3_6fa0 { bool IsReady(); };
struct cBigEditorObject_s00e3_dca0 { void Activate(char, void const *, char); };
struct Effects { void Tick(float); };
namespace SP { struct cSPGuardMgr { void Update(unsigned int); }; }
struct Ctl { void Update(unsigned int); };
int GetSetting1();
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
int GetRecorderState();
void RecordEvent2(unsigned int, unsigned int);
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server * MessageServer(); }
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
struct Triple_004e19a0;
class cSPUILayoutManager;
namespace SPUIHelpers { cSPUILayoutManager * GetLayoutManager(); }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cIConfigManager; }
namespace SP { SP::cIConfigManager * ConfigManager(); }
struct TripleVector_004e19a0 { void push_back(Triple_004e19a0 const &); };

struct il2c_vc0_s00ef0220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc1_s00ef0220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19(int, int);
};
// @ 0x00ef0220
void CUpdater::UpdateTransforms()
{
    int v_l8[2];
    int t1003 = (int)this;
    int t1004 = (int)GetSetting1();
    int t1016 = ((*(int*)&mpEnd) - (int)mpBegin) / 12;
    if (t1016 != 0) {
        int t1019 = 0;
        int v_l12 = t1016;
        do {
            int t1023 = (*(int*)&mpBegin) + t1019;
            t1016 = (int)((il2c_vc0_s00ef0220*)t1004)->s6(t1023);
            if ((unsigned char)t1016 == (unsigned char)0) {
                (*(unsigned short*)&v_l8[1]) = (unsigned short)(0);
                (*(unsigned short*)((char*)&v_l8[0] + 6)) = (unsigned short)(1);
                int t1032 = t1004;
                il2c_vc1_s00ef0220* __restrict rq1 = (il2c_vc1_s00ef0220*)t1004;
                (v_l8[0]) = 782826392;
                t1016 = (int)rq1->s19(t1023, ((int)&v_l8));
            }
            t1019 = t1019 + 12;
            v_l12 = (int)(v_l12 - 1);
        } while (v_l12 != 0);
    }
}

// @ 0x00ef02a0
bool CUpdater::CheckAll()
{
    uint count = (uint)(mpItemsEnd - mpItems);
    for (uint i = 0; i < count; ++i) {
        ItemFlags* p = mpItems[i]->v0xac();
        if (!p)
            return false;
        uint f = p->mFlags;
        uint8_t a = (uint8_t)(f >> 0xe);
        if ((a & 1) == 0)
            return false;
        uint8_t b = (uint8_t)(f >> 0x12);
        if ((b & 1) != 0)
            return false;
    }
    return true;
}

struct EditorBase_00ef02f0 {
    virtual void Slot0() = 0;
};
struct EditorHandler_00ef02f0 {
    EditorHandler_00ef02f0() {}
    virtual void Slot0() = 0;
};
struct EditorCount_00ef02f0 {
    int mnRefCount;   // +0x0c
    EditorCount_00ef02f0() : mnRefCount(0) {}
    virtual void Slot0() = 0;
};
struct EditorInput_00ef02f0 {
    char mData[0x48];
    EditorInput_00ef02f0() { ZeroLocalInputState(this); }
};
struct EditorListener_00ef02f0 {
    void* mpServer;
    uint mHandler;
    uint mMessage;
    uint mPriority;
    uint mFlags;
    EditorListener_00ef02f0() : mpServer(0), mHandler(0), mMessage(0), mPriority(0), mFlags(0) {}
};
struct Target_00ef02f0 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_00ef02f0 {
    Target_00ef02f0* mpObject;
    Ref_00ef02f0(Target_00ef02f0* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_00ef02f0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct CEditor_00ef02f0 : EditorBase_00ef02f0, EditorHandler_00ef02f0, EditorCount_00ef02f0 {
    Ref_00ef02f0 m10;   // +0x10
    Ref_00ef02f0 m14;   // +0x14
    Ref_00ef02f0 m18;   // +0x18
    Ref_00ef02f0 m1c;   // +0x1c
    EditorInput_00ef02f0 mInput;   // +0x20
    Ref_00ef02f0 m68;   // +0x68
    Ref_00ef02f0 m6c;   // +0x6c
    Ref_00ef02f0 m70;   // +0x70
    Ref_00ef02f0 m74;   // +0x74
    Ref_00ef02f0 m78;   // +0x78
    Ref_00ef02f0 m7c;   // +0x7c
    EditorListener_00ef02f0 mListener80;   // +0x80
    EditorListener_00ef02f0 mListener94;   // +0x94
    bool mFlagA8;   // +0xa8
    uint mac;   // +0xac
    uint mb0;   // +0xb0
    uint mb4;   // +0xb4
    uint mb8;   // +0xb8
    uint mbc;   // +0xbc
    uint mc0;   // +0xc0
    int mState;   // +0xc4
    uint mc8;   // +0xc8
    Ref_00ef02f0 mcc;   // +0xcc
    uint md0;   // +0xd0
    Ref_00ef02f0 md4;   // +0xd4
    Ref_00ef02f0 md8;   // +0xd8
    bool mFlagDc;   // +0xdc
    CEditor_00ef02f0();
    virtual void Slot0() = 0;
};
// @ 0x00ef02f0
CEditor_00ef02f0::CEditor_00ef02f0()
    : mFlagA8(false),
      mac(0),
      mb0(0),
      mb4(0),
      mb8(0),
      mbc(0),
      mc0(0),
      mState(2),
      mFlagDc(false)
{
    (*(CEditor**)&gpGlobalUI) = (CEditor*)this;
}

// @ 0x00ef0400
void CEditor::Destroy()
{
    mpVtbl0 = (const void*)g_148b058;
    mpVtbl1 = (const void*)g_148b050;
    mpVtbl2 = (const void*)g_148b040;
    (*(CEditor**)&gpGlobalUI) = 0;
    if (mpFieldD8)
        mpFieldD8->v1();
    if (mpFieldD4)
        mpFieldD4->m.v2();
    if (mpServer94) {
        void* s = mpServer94;
        mpServer94 = 0;
        RemoveHandler(s, mHandler98, mMsg9c, mPrioA0, mFlagsA4);
    }
    if (mpServer80) {
        void* s = mpServer80;
        mpServer80 = 0;
        RemoveHandler(s, mHandler84, mMsg88, mPrio8c, mFlags90);
    }
    if (mpField7c)
        mpField7c->v2();
    if (mpField78)
        mpField78->m.v2();
    if (mpField74)
        mpField74->m.v2();
    if (mpField70)
        mpField70->v2();
    if (mpField6c)
        mpField6c->m.v1();
    if (mpField68)
        mpField68->m.v2();
    if (mpField1c)
        mpField1c->v2();
    if (mpField18)
        mpField18->v3();
    if (mpField14)
        mpField14->v2();
    if (mpField10)
        mpField10->m.v2();
    mpVtbl2 = (const void*)&g_13ec458;
    mpVtbl1 = (const void*)g_13eb394;
    mpVtbl0 = (const void*)vtbl_cEditorResource;
}

// @ 0x00ef0570
void FUN_00ef0570()
{
    {
        union { PropertyValue* p; float f; } u;
        if (SP::sAppProperties && ((DirectPropertyList*)SP::sAppProperties)->Get(0x7f2231b, &u.p) && u.p->mType == 1)
            g_15acb40 = *u.p->GetBool();
        g_1569ab8 = (g_15acb40 == 0);
        if (SP::sAppProperties && ((DirectPropertyList*)SP::sAppProperties)->Get(0xe2598dcf, &u.p) && u.p->mType == 0xd)
            gGravity = *u.p->GetFloat();
        u.f = 1.0f;
        PropertyValue* prop;
        if (SP::sAppProperties && ((DirectPropertyList*)SP::sAppProperties)->Get(0x5908481, &prop) && prop->mType == 0xd)
            u.f = *prop->GetFloat();
        float cur = gGravity;
        if (cur != gDefaultGravity)
            gGravityTimeScale = sqrtf(gGravity / gDefaultGravity) * u.f;
    }
    return f_00eed090();
}

// @ 0x00ef0670
bool CEditor::OnMouseDown(uint id, float x, float y, uint flags)
{
    if (gGameMode != 4)
        return 1;
    if (g_15ad298->v3c())
        g_15ad298->v28();
    mInput.OnMouseDown(id, x, y, flags);
    g_15ad298->v50(id, x, y, flags);
    bool r = ((IInputMgr*)::SP::GameInputManager())->v54(id, x, y, flags);
    if (flags & 0x38)
        g_016c7b34obj.Enable();
    return r;
}

// @ 0x00ef0730
bool CEditor::OnMouseUp(uint id, float x, float y, uint flags)
{
    if (gGameMode != 4)
        return 1;
    mInput.OnMouseUp(id, x, y, flags);
    g_15ad298->v54(id, x, y, flags);
    bool r = ((IInputMgr*)::SP::GameInputManager())->v58(id, x, y, flags);
    if ((flags & 0x38) == 0) {
        g_016c7b34obj.Disable();
        g_016c7b34obj.Reset();
    }
    return r;
}

// @ 0x00ef07d0
void __thiscall Strategy::FUN_00ef07d0(bool k)
{
    if (gGameMode != 4)
        return;

    ((SP::cLocalInputState*)&mInput)->OnFocusChange(k);

    g_15ad298->v44(k);

    bool hasMsg = (((IMsgSrv*)::SP::WindowManager())->v84() != 0);
    u8 active = SPUIHelpers::IsAppWindowActive();
    IMsgNode* node = ((IMsgSrv*)::SP::WindowManager())->v48(0);
    if ((node != 0 && node->vc(0xcf428691) != 0) || !active || hasMsg)
        ((IInputMgr*)::SP::GameInputManager())->v48(k);

    if (k)
        return;

    if (g_15ad298->v3c()) {
        g_15ad298->v28();
        ((IInputMgr*)::SP::GameInputManager())->v38(3);
    }
    g_016c7b34obj.Disable();
    g_016c7b34obj.Reset();
}

// @ 0x00ef08b0
u8 __thiscall Strategy::FUN_00ef08b0(u32 a, u32 b)
{
    if (gGameMode != 4)
        return 1;
    mInput.OnKeyUp(a, b);
    g_15ad298->v4c(a, b);
    return ((IInputMgr*)::SP::GameInputManager())->v50(a, b);
}

struct il2c_vc0_s00ef0900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(float, float, int);
};
struct il2c_vc1_s00ef0900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual bool s23(float, float, int);
};
extern "C" unsigned char g_015acc34[];
extern "C" unsigned char g_015acd0c[];
extern "C" unsigned char g_015acd10[];
extern "C" unsigned char g_015acd14[];
extern "C" unsigned char g_015acd18[];
extern "C" unsigned char g_016c7b34[];
extern "C" int __cdecl FUN_00b3d250(...);
// @ 0x00ef0900
u8 __thiscall Strategy::FUN_00ef0900(u32 x, u32 y, u32 arg)
{
    if ((int)(*(int*)g_015acc34) != 4) {
        return (u8)(true);
    }
    float t1001 = (float)((*(float*)&y));
    float t1002 = (float)((*(float*)&x));
    if ((unsigned char)(*(unsigned char*)g_015acd18) != 0) {
        if (!(t1002 != (float)(*(float*)g_015acd14))) {
            if (!(t1001 != (float)(*(float*)g_015acd10))) {
                if ((int)arg == (int)(*(int*)g_015acd0c)) {
                    return (u8)(false);
                }
            }
        }
    }
    *(float*)g_015acd14 = (float)t1002;
    *(float*)g_015acd10 = (float)t1001;
    *(int*)g_015acd0c = (int)arg;
    (((LocalInputState*)((int)this + 32))->*(void (LocalInputState::*)(float, float, unsigned int))&LocalInputState::OnMouseWheel)(*(float*)&x, *(float*)&y, arg);
    ((il2c_vc0_s00ef0900*)(int)(*(int*)(*(unsigned char(*)[1])&g_015ad298)))->s22((float)((float)((*(float*)&x))), (float)((float)((*(float*)&y))), (int)arg);
    ((CToolState*)g_016c7b34)->Drag((float)((float)((*(float*)&x))), (float)((float)((*(float*)&y))));
    bool t1030 = (bool)((il2c_vc1_s00ef0900*)(int)SP::GameInputManager())->s23((float)((float)((*(float*)&x))), (float)((float)((*(float*)&y))), (int)arg);
    return (u8)((bool)((unsigned char)t1030));
}

// @ 0x00ef09f0
u8 __thiscall Strategy::FUN_00ef09f0(u32 a, float b, float c, u32 d)
{
    if (gGameMode != 4)
        return 1;
    mInput.OnMouseMove(a, b, c, d);
    g_15ad298->v5c(a, b, c, d);
    return ((IInputMgr*)::SP::GameInputManager())->v60(a, b, c, d);
}

// @ 0x00ef0a70
void __thiscall Strategy::FUN_00ef0a70(u32 a)
{
    IInputMgr* gm = ((IInputMgr*)::SP::GameInputManager());
    gm->mEnterCount += 1;

    ((void (*)(u32))ScenarioTutorials_BuildChecklist)(a);
    NoOp();
    NoOp();
    ((InputStrategy*)mp10)->FUN_00eda130();
    ((Panel_s00ed_6720*)mp14)->Activate2();

    ((s00b2e940::SpaceTool*)&mTagHolder)->FUN_00b2f7e0(0x5e51bb6);
    RefreshUITooltips();
    ((SHandle*)SP::PlanetModel())->B7E1D0(0x8000000);
    mp18->F32440(1);
    ((SHandle*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->Ef72b0();
    FUN_00ef0bkey();

    mInput.Reset();
}

// @ 0x00ef0b30
void __cdecl FUN_00ef0b30()
{
    FUN_00ef0bkey();
    ((IInputMgr*)::SP::GameInputManager())->v1c();
}

// @ 0x00ef0b80
void __thiscall Strategy::FUN_00ef0b80()
{
    FUN_00ef0bkey();
    mInput.Reset();

    ((IInputMgr*)::SP::GameInputManager())->v1c();
    ((IInputMgr*)::SP::GameInputManager())->v38(0);
    FUN_00b18dd0(((IInputMgr*)::SP::GameInputManager()));

    if (g_016c7b34obj.mFlag0 != 0) {
        IWinMgrCursor* wm = (IWinMgrCursor*)::SP::WindowManager();
        void* current = wm->v04();
        void* focus = wm->v54(1);
        if (focus == current)
            wm->v5c(1, current);
        g_016c7b34obj.mFlag0 = 0;
    }
    if (DAT_016c7b35 != 0) {
        if (DAT_016c7b36 != 0)
            ((cSPUICursorManager*)SP::CursorManager())->SetCursorVisibility(true);
        ((cSPUICursorManager*)SP::CursorManager())->SetCustomCursorEnabled(false);
        DAT_016c7b44 = DAT_016c7aa8;
        DAT_016c7b48 = DAT_016c7aac;
        DAT_016c7b35 = 0;
    }
}

// @ 0x00ef0c80
void __thiscall Strategy::FUN_00ef0c80()
{
    ((void (__thiscall*)(void*))s00b2e940::FUN_00b2f7b0)(&mTagHolder);
    mp14->Method();
    ((Panel_s00ed_6720*)mp14)->Deactivate2();
    ((InputStrategy*)mp10)->FUN_00eda9a0();
    FUN_00f20440();
    FUN_00ebfc20();
    ScenarioTutorials_Teardown(0);
    IInputMgr* gm = ((IInputMgr*)::SP::GameInputManager());
    gm->mEnterCount -= 1;
}

// helpers for the byte-exact 0x00ef0cd0 (moved from match/slices/s00ef0cd0)
extern "C" unsigned char g_013f6b68[];
extern "C" unsigned char g_014007f4[];
extern "C" void QuaternionFromFacingAndUp_0069b600();
struct il2c_vc0_s00ef0cd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1_s00ef0cd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual int s7();
};
struct il2c_vc2_s00ef0cd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc3_s00ef0cd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14();
};
struct il2c_vc4_s00ef0cd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc5_s00ef0cd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(int, int);
};
struct C_00b5cde0_s00ef0cd0 { void FUN_00b5cde0(); };
struct tCamCtrl { void FUN_00d20910(float); };
struct cSelf_s00fd_cd40 { bool f(int); };                                   // SPGonzago/_at_00b50000.cpp
namespace SP { struct cCreatureCamera_s00d2_5ac0 { void UpdateCamera(float); }; } using ::SP::cCreatureCamera_s00d2_5ac0;


// @ 0x00ef0cd0
extern "C" __declspec(noinline) void __cdecl FUN_00ef0cd0(void)
{
    int t1005;
    int t1007;
    int t1011;
    int t1013;
    int t1017;
    int t1018;
    int v_l52[3];
    int t1019;
    int t1020;
    int v_l40[3];
    int t1021;
    int v_l28[3];
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int v_l16[4];
    int t1034;
    int t1035;
    int t1041;
    int t1043;
    int t1047;
    int t1049;
    int t1053;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1066;
    int t1070;
    int t1076;
    t1005 = (int)::SP::App();
    t1007 = (int)(t1005);
    t1011 = (int)((il2c_vc0_s00ef0cd0*)(t1007))->s20();
    t1013 = (int)(t1011);
    t1017 = (int)((il2c_vc1_s00ef0cd0*)(t1013))->s7();
    t1018 = (int)((int)&v_l52);
    t1019 = (int)(t1017);
    t1020 = (int)((int)&v_l40);
    t1021 = (int)((int)&v_l28);
    t1022 = (int)(t1019);
    ((SP::cViewer*)(t1022))->GetCameraLocationInfo((cSPVector3 *)((unsigned int)(t1021)), (cSPVector3 *)((unsigned int)(t1020)), (cSPVector3 *)((unsigned int)(t1018)), (unsigned int)((int)0));
    t1026 = (int)((int)&v_l52);
    t1027 = (int)((int)&v_l40);
    t1028 = (int)((int)&v_l16);
    ((void (__cdecl *)(...))&QuaternionFromFacingAndUp_0069b600)((unsigned int)(t1028), (unsigned int)(t1027), (unsigned int)(t1026));
    t1034 = (int)((int (__stdcall*)(unsigned int))&SP::GonzagoSystem)((unsigned int)((int)(-1338312295)));
    t1035 = (int)(t1034);
    ((C_00b5cde0_s00ef0cd0*)(t1035))->FUN_00b5cde0();
    t1041 = (int)::SP::App();
    t1043 = (int)(t1041);
    t1047 = (int)((il2c_vc2_s00ef0cd0*)(t1043))->s20();
    t1049 = (int)(t1047);
    t1053 = (int)((il2c_vc3_s00ef0cd0*)(t1049))->s14();
    if (t1053 != (int)0) {
        t1055 = (int)(t1053);
        t1053 = (int)((il2c_vc4_s00ef0cd0*)(t1055))->s3((int)((int)44559570));
        t1059 = (int)(t1053);
    } else {
        t1059 = (int)((int)0);
    }
    if (t1019 != (int)0) {
        if (t1059 != (int)0) {
            t1060 = (int)((int)&v_l16);
            t1061 = (int)((int)&v_l28);
            t1062 = (int)(t1059);
            ((cCamView*)(t1062))->FUN_00d26ed0((Vector3 const*)(t1061), (Vector4 const*)(t1060), (float)((float)0), (float)((float)0), (float)((float)0));
            t1066 = (int)(t1059);
            ((cCreatureCamera_s00d2_5ac0*)(t1066))->UpdateCamera((float)((float)(*(float*)g_013f6b68)));
            t1070 = (int)(t1059);
            ((tCamCtrl*)(t1070))->FUN_00d20910((float)((float)(*(float*)g_014007f4)));
            t1076 = (int)(t1059);
            t1053 = (int)((il2c_vc5_s00ef0cd0*)(t1076))->s8((int)((int)0), (int)(t1019));
        }
    }
    return;
}

// @ 0x00ef0dc0
u32 __thiscall Strategy::GetCurrentLayout()
{
    if (mp6c != 0)
        return mp6c->mpBuffer->GetBuffer2();
    return 0;
}

// @ 0x00ef0de0
void __thiscall Strategy::FUN_00ef0de0(u32 a)
{
    struct Vec3 {
        float x, y, z;
        __forceinline Vec3() {}
        __forceinline Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    };
    struct BBox { Vec3 mn, mx; };
    struct Ops {
        static __forceinline Vec3 AddV(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
        static __forceinline Vec3 MulV(const Vec3& a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
    };

    Strategy* this_ = this;
    SNounMgr* nm = ((SNounMgr*)::SP::NounManager());
    SAvatarObj* avatar = ((SAvatarObj*)((SP::cGameNounManager*)nm)->GetAvatar());

    IObj68* p = this_->mp68;
    if (p != 0)
        p->v10(a);

    if (this_->mp68 != 0) {
        if (DAT_0169e381 != 0 && DAT_0169e380 != 0) {
            IAvatarPart* q = &avatar->mPart;
            g_169e384 = q->vc8();
        } else {
            g_169e384 = 0.0f;
        }
    }

    if (avatar != 0 && ((SSimCamera*)::SP::ObstacleManager()) != 0) {
        IAvatarPart* part = &avatar->mPart;
        BBox box;
        BBox* b = (BBox*)part->v6c(&box.mn.x);
        Vec3 center = Ops::MulV(Ops::AddV(b->mx, b->mn), 0.5f);
        ((SSimCamera*)::SP::ObstacleManager())->FUN_00b76d20(&center.x, part->v70(), 7, 1, 0);
    }
}

namespace port_00d39010 { struct Window_s00d39010; void SetWindowEnabled(Window_s00d39010* window, bool enabled); }   // 0x00d39010
bool FUN_00ef00e0(struct RaySource* s);
extern "C" char g_00ebb801[];
extern "C" char g_011966ed[];
void* __fastcall SimSingleton_ctor(void* self);   // 0x00f30bc0
struct Thunk_s00ef0ee0 {};

struct il2c_vc0_s00ef0ee0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7();
};
struct il2c_vc1_s00ef0ee0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19();
    virtual void s20(int);
};
struct il2c_vc2_s00ef0ee0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19();
    virtual void s20(int);
};
struct il2c_vc3_s00ef0ee0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19();
    virtual int s20();
};
struct il2c_vc4_s00ef0ee0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual int s16(int);
};
struct il2c_vc5_s00ef0ee0 { virtual void s0(); virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_0145f924[];

// @ 0x00ef0ee0
void __thiscall Strategy::FUN_00ef0ee0()
{
    char* self = (char*)this;
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1013;
    int t1021;
    int t1034;
    int t1038;
    int t1044;
    int t1048;
    int t1055;
    int t1062;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1073;
    int t1077;
    int t1078;
    int t1081;
    int t1086;
    int t1090;
    int t1091;
    int t1094;
    int t1097;
    int t1101;
    int t1102;
    int t1105;
    int t1110;
    int t1114;
    int t1117;
    int t1124;
    int t1131;
    int t1135;
    int t1139;
    int t1141;
    int t1145;
    int t1147;
    int t1152;
    int t1154;
    int t1157;
    int t1161;
    t1002 = (int)((int)(self));
    t1003 = ((int (__thiscall*)(void*))&::SP::NounManager)(self);
    t1006 = (int)(t1003);
    t1007 = (int)((SP::cTerrainEditor*)(t1006))->GetCurrentTerrainSphere();
    if (t1007 == (int)0) {
        t1010 = (int)::SP::NounManager();
        t1013 = (int)(t1010);
        ((SNounMgr*)(t1013))->B20FB0();
    }
    ::FUN_00ef0cd0();
    t1021 = (int)(t1002 + (int)200);
    ((s00b2e940::SpaceTool*)(t1021))->FUN_00b2f7e0((unsigned int)((int)98900918));
    NoOp();
    InitButtonTable();
    FUN_00f084a0();
    t1034 = (int)(*(int*)((char*)(t1002) + 120));
    ((SCtrl*)(t1034))->ResetProgress();
    t1038 = (int)(*(int*)((char*)(t1002) + 104));
    ((il2c_vc0_s00ef0ee0*)(t1038))->s7();
    t1044 = (int)(*(int*)((char*)(t1002) + 108));
    ((SCtrl6C*)(t1044))->Init(0);
    t1048 = (int)(*(int*)((char*)(t1002) + 120));
    ((cScenarioPlayProgressBar_s00f1_ef90*)(t1048))->FUN_00f1f180();
    ((void (__thiscall*)(void*, int))&UpdateWorldVisibility)(::SP::GonzagoSystem(), 0);
    FUN_00d491b0(1);
    t1062 = (int)::SP::SimTicker();
    t1065 = (int)(t1062);
    t1066 = (int)((int)(*(int*)&DAT_0167a690));
    if (t1066 == (int)0) {
        t1067 = (int)operator new[](64, (const char*)g_0145f924, t1066, t1066, (const char*)t1066, t1066);
        if (t1067 != (int)0) {
            t1070 = (int)(t1067);
            t1066 = (int)::new ((void*)t1070) Ns00ae6240::cCitySimulator;
        } else {
            t1066 = (int)((int)0);
        }
        *(int*)&DAT_0167a690 = (int)(t1066);
    }
    t1073 = (int)(t1066);
    ((Ns00ae6240::cCitySimulator*)(t1073))->AttachSubsystems();
    t1077 = (int)((int)(*(int*)&DAT_0167a690));
    if (t1077 == (int)0) {
        t1078 = (int)operator new[](64, (const char*)g_0145f924, t1077, t1077, (const char*)t1077, t1077);
        if (t1078 != (int)0) {
            t1081 = (int)(t1078);
            t1077 = (int)::new ((void*)t1081) Ns00ae6240::cCitySimulator;
        } else {
            t1077 = (int)((int)0);
        }
        *(int*)&DAT_0167a690 = (int)(t1077);
    }
    t1086 = (int)(t1065);
    ((il2c_vc1_s00ef0ee0*)(t1086))->s20((int)(t1077));
    t1090 = (int)((int)(*(int*)&gEditorSimSingleton));
    if (t1090 == (int)0) {
        t1091 = (int)operator new[](36, (const char*)g_0145f924, t1090, t1090, (const char*)t1090, t1090);
        if (t1091 != (int)0) {
            t1094 = (int)(t1091);
            t1090 = (int)SimSingleton_ctor((void*)t1094);
        } else {
            t1090 = (int)((int)0);
        }
        *(int*)&gEditorSimSingleton = (int)(t1090);
    }
    t1097 = (int)(t1090);
    ((CSimSingleton*)(t1097))->C2E4E0();
    t1101 = (int)((int)(*(int*)&gEditorSimSingleton));
    if (t1101 == (int)0) {
        t1102 = (int)operator new[](36, (const char*)g_0145f924, t1101, t1101, (const char*)t1101, t1101);
        if (t1102 != (int)0) {
            t1105 = (int)(t1102);
            t1101 = (int)SimSingleton_ctor((void*)t1105);
        } else {
            t1101 = (int)((int)0);
        }
        *(int*)&gEditorSimSingleton = (int)(t1101);
    }
    t1110 = (int)(t1065);
    ((il2c_vc2_s00ef0ee0*)(t1110))->s20((int)(t1101));
    t1114 = (int)::SP::SpeciesRelationshipManager();
    t1117 = (int)(t1114);
    ((SScenario*)(t1117))->C2E4E0();
    ((SScenario_s00b3_3ce0*)FUN_00b3d240())->B33CE0((int)&port_00d39010::SetWindowEnabled);
    ((SScenario_s00b3_3cf0*)FUN_00b3d240())->B33CF0((int)&::FUN_00ef00e0);
    t1135 = (int)::SP::App();
    t1139 = (int)(t1135);
    t1141 = (int)((il2c_vc3_s00ef0ee0*)(t1139))->s20();
    t1145 = (int)(t1141);
    t1147 = (int)((il2c_vc4_s00ef0ee0*)(t1145))->s16((int)((int)g_00ebb801));
    if (t1147 != (int)0) {
        t1152 = (int)(t1147);
        t1154 = (int)((il2c_vc5_s00ef0ee0*)(t1152))->s3((int)((int)g_011966ed));
        if (t1154 != (int)0) {
            t1157 = (int)(t1154);
            FUN_00b0f6f0((void*)t1157);
        }
    }
    t1161 = (int)(t1002 + (int)32);
    ((SP::cLocalInputState*)(t1161))->Reset();
    return;
}

struct il2c_vc0_s00ef10c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
struct il2c_vc1_s00ef10c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
struct il2c_vc2_s00ef10c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_vc3_s00ef10c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23();
};
struct il2c_vc4_s00ef10c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
};
extern "C" unsigned char g_0145f924[];
extern "C" unsigned char g_0167a690[];
extern "C" unsigned char g_0168d824[];
extern "C" unsigned char g_0169e37c[];
struct C_00ae6a70_s00ef10c0 { int FUN_00ae6a70(); };
struct C_00b33ce0_s00ef10c0 { void FUN_00b33ce0(unsigned int); };
struct C_00b33cf0_s00ef10c0 { void FUN_00b33cf0(unsigned int); };
extern "C" int __cdecl FUN_00b3d230(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d380(...);
struct C_00b5cde0_s00ef10c0 { void FUN_00b5cde0(unsigned int); };
struct C_00f30bc0_s00ef10c0 { int FUN_00f30bc0(); };
struct C_00f311c0_s00ef10c0 { void FUN_00f311c0(); };
// @ 0x00ef10c0
void __thiscall Strategy::FUN_00ef10c0()
{
    int t1040, t1043;
    int t1003 = (int)this;
    ((C_00b33ce0_s00ef10c0*)((int)((int(__cdecl*)(...))&FUN_00b3d240)()))->FUN_00b33ce0(0);
    ((C_00b33cf0_s00ef10c0*)((int)((int(__cdecl*)(...))&FUN_00b3d240)()))->FUN_00b33cf0(0);
    *(unsigned char*)g_0169e37c = 0;
    int t1018 = (int)SP::Timeline();
    int t1021 = t1018;
    ((cUIMissionCardList*)t1021)->ReleaseAll();
    RefreshUITooltips();
    t1018 = (int)SP::SpeciesRelationshipManager();
    t1021 = t1018;
    ((W*)t1021)->Run_00ba3310();
    t1018 = (int)SP::SimTicker();
    t1021 = t1018;
    t1018 = (int)(*(int*)g_0168d824);
    if (t1018 == 0) {
        t1040 = (int)operator new[](36, (char const *)g_0145f924, (int)t1018, (unsigned int)t1018, (char const *)t1018, (int)t1018);
        if (t1040 != 0) {
            t1043 = t1040;
            t1018 = (int)((C_00f30bc0_s00ef10c0*)t1043)->FUN_00f30bc0();
        } else {
            t1018 = 0;
        }
        *(int*)g_0168d824 = t1018;
    }
    t1040 = t1018;
    ((C_00f311c0_s00ef10c0*)t1040)->FUN_00f311c0();
    t1018 = (int)(*(int*)g_0168d824);
    if (t1018 == 0) {
        t1043 = (int)operator new[](36, (char const *)g_0145f924, (int)t1018, (unsigned int)t1018, (char const *)t1018, (int)t1018);
        if (t1043 != 0) {
            t1040 = t1043;
            t1018 = (int)((C_00f30bc0_s00ef10c0*)t1040)->FUN_00f30bc0();
        } else {
            t1018 = 0;
        }
        *(int*)g_0168d824 = t1018;
    }
    t1043 = t1021;
    ((il2c_vc0_s00ef10c0*)t1043)->s21(t1018);
    t1018 = (int)(*(int*)g_0167a690);
    if (t1018 == 0) {
        t1040 = (int)operator new[](64, (char const *)g_0145f924, (int)t1018, (unsigned int)t1018, (char const *)t1018, (int)t1018);
        if (t1040 != 0) {
            t1043 = t1040;
            t1018 = (int)((C_00ae6a70_s00ef10c0*)t1043)->FUN_00ae6a70();
        } else {
            t1018 = 0;
        }
        *(int*)g_0167a690 = t1018;
    }
    t1040 = t1018;
    ((Ns00ae6240::cCitySimulator*)t1040)->PostMsg();
    t1018 = (int)(*(int*)g_0167a690);
    if (t1018 == 0) {
        t1043 = (int)operator new[](64, (char const *)g_0145f924, (int)t1018, (unsigned int)t1018, (char const *)t1018, (int)t1018);
        if (t1043 != 0) {
            t1040 = t1043;
            t1018 = (int)((C_00ae6a70_s00ef10c0*)t1040)->FUN_00ae6a70();
        } else {
            t1018 = 0;
        }
        *(int*)g_0167a690 = t1018;
    }
    t1043 = t1021;
    ((il2c_vc1_s00ef10c0*)t1043)->s21(t1018);
    t1021 = *(int*)((char*)t1003 + 120);
    ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)t1021)->Release();
    t1018 = *(int*)((char*)t1003 + 108);
    ((mrc_s00f0f8f0::cSPUISpace*)t1018)->Shutdown();
    t1040 = *(int*)((char*)t1003 + 104);
    ((il2c_vc2_s00ef10c0*)t1040)->s8();
    t1043 = t1003 + 200;
    ((void (__thiscall*)(void*))s00b2e940::FUN_00b2f7b0)((void*)t1043);
    ((C_00b5cde0_s00ef10c0*)((int)SP::GonzagoSystem()))->FUN_00b5cde0(0);
    t1021 = (int)SP::NounManager();
    t1018 = t1021;
    t1040 = (int)((SP::cGameNounManager*)t1018)->GetAvatar();
    t1043 = t1040;
    t1021 = t1043;
    t1018 = (int)((COps_s00c0_4590*)t1021)->FUN_00c04590();
    ((SP::cGameNounManager*)((int)SP::NounManager()))->RemoveHerd((SP::cHerd *)t1018);
    ((SP::cGameNounManager*)((int)SP::NounManager()))->SetAvatar((SP::cSPCreatureAnimal *)0);
    ((SP::cGameNounManager*)((int)SP::NounManager()))->RemoveNoun((SP::cGameData *)t1043);
    ShutdownBubblePanels();
    FreeButtonTable();
    ((void(__cdecl*)(...))&FUN_00f24390)();
    if (*(int*)((char*)t1003 + 208) != 2) {
        t1003 = (int)SP::NounManager();
        t1040 = t1003;
        ((cGameNounManager_s00b2_30b0*)t1040)->FUN_00b23610();
    }
    t1043 = (int)SP::GameTimeManager();
    t1021 = t1043;
    t1018 = (int)((SP::cGameTimeManager*)t1021)->GetPauseGateCount(79640744);
    if (t1018 > 0) {
        t1003 = (int)SP::GameTimeManager();
        t1040 = t1003;
        ((ns00b318d0::cGameTimeManager_s00b318d0*)t1040)->TogglePauseGate(79640744);
    }
    ((ns00b318d0::cGameTimeManager_s00b318d0*)((int)SP::GameTimeManager()))->SetTimeFlowSetting(0);
    t1043 = (int)SP::EffectsManager();
    t1021 = t1043;
    t1018 = (int)((il2c_vc3_s00ef10c0*)t1021)->s23();
    t1003 = t1018;
    ((il2c_vc4_s00ef10c0*)t1003)->s14();
}

// @ 0x00ef12d0
void __thiscall Strategy::FUN_00ef12d0(int mode)
{
    Strategy* this_ = this;
    int cur = (int)this_->mcc;
    if (cur == mode)
        return;
    if (cur == 1 && mode == 2) {
        FUN_00ef0c80();
        this_->mcc = 2;
        this_->mp74->SetMode(2, 0, 0);
        FUN_00ef0ee0();
        return;
    }
    if (cur == 2 && mode == 1) {
        FUN_00ef10c0();
        this_->mcc = 1;
        this_->mp74->SetMode(1, 0, 0);
        FUN_00ef0a70(0);
        return;
    }
    this_->mcc = (u32)mode;
}

// @ 0x00ef1360
void __thiscall Strategy::OnEditorTestFinished()
{
    if (mcc == 1)
        return;
    if (mcc == 2) {
        FUN_00ef10c0();
        mcc = 1;
        mp74->SetMode(1, 0, 0);
        FUN_00ef0a70(0);
        return;
    }
    mcc = 1;
}

// @ 0x00ef13b0
void __thiscall Strategy::FUN_00ef13b0(int dummy)
{
    (void)dummy;
    if (mcc == 2)
        return;
    if (mcc == 1) {
        FUN_00ef0c80();
        mcc = 2;
        mp74->SetMode(2, 0, 0);
        FUN_00ef0ee0();
        return;
    }
    mcc = 2;
}

// @ 0x00ef1400
void __thiscall Strategy::OnRestart()
{
    FUN_00ef10c0();
    mp74->SetMode(2, 0, 0);
    mp78->ResetProgress();
    FUN_00ef0ee0();
}

// @ 0x00ef1430
u8 __stdcall FUN_00ef1430(u32 a, u32 pev)
{
    (void)a;
    if (*(int*)(pev + 8) == 0x287259f6 &&
        *(int*)(pev + 0xc) >= (int)0xbbbb0000 &&
        *(int*)(pev + 0xc) <= (int)0xbbbb0003)
        return 1;
    return 0;
}

// @ 0x00ef1460
void __thiscall Strategy::FUN_00ef1460()
{
    struct Vec3 { u32 x, y, z; };
    Strategy* this_ = this;
    ((ITicker*)::SP::SimTicker())->v54(PosseSim_Instance());

    void* ps = PosseSim_Instance();
    ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)ps + 0x20))))(ps);

    if (this_->mcc != 0)
        this_->mcc = 0;
    if (this_->md0 == 0) {
        FUN_00ec94d0();
        FUN_00f0c290();
    }

    if (this_->mp10 != 0) {
        ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)this_->mp10 + 8))))(this_->mp10);
        if (this_->mp10 != 0) {
            void* o = (char*)this_->mp10 + 0x3c;
            this_->mp10 = 0;
            ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)o + 8))))(o);
        }
    }
    if (this_->mp14 != 0) {
        UpdateModes((Panel_s00ed_57e0*)this_->mp14);
        if (this_->mp14 != 0) {
            void* o = this_->mp14;
            this_->mp14 = 0;
            ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)o + 8))))(o);
        }
    }
    if (this_->mpd8 != 0) {
        ((UI_s00f0_31a0*)this_->mpd8)->f03d80();
        if (this_->mpd8 != 0) {
            void* o = this_->mpd8;
            this_->mpd8 = 0;
            ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)o + 4))))(o);
        }
    }
    if (this_->mpd4 != 0) {
        ((cScenarioTutorials*)this_->mpd4)->SavePrefs();
        if (this_->mpd4 != 0) {
            void* o = (char*)this_->mpd4 + 4;
            this_->mpd4 = 0;
            ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)o + 8))))(o);
        }
    }
    fn24d90();
    FUN_00f21040();
    FUN_00ebfad0();

    {
        this_->mc4 = *(u32*)((char*)this_->mp78 + 0x90);
        *(Vec3*)&this_->mb8 = *(Vec3*)&this_->mac;
        if (this_->mp78 != 0) {
            ((C_00f19010*)this_->mp78)->FUN_00f19010();
            if (this_->mp78 != 0) {
                void* o = (char*)this_->mp78 + 4;
                this_->mp78 = 0;
                ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)o + 8))))(o);
            }
        }
    }
    if (this_->mp6c != 0) {
        void* o = (char*)this_->mp6c + 0x38;
        this_->mp6c = 0;
        ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)o + 4))))(o);
    }
    {
        void* o = this_->mp68;
        ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)o + 0xc))))(o);
        if (this_->mp68 != 0) {
            void* p = (char*)this_->mp68 + 0x3c;
            this_->mp68 = 0;
            ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)p + 8))))(p);
        }
    }
    destroy_global_2dd0();
    ShutdownTaskPanels();
    {
        void* o = this_->mp18;
        ((Obj_00f32030*)o)->FUN_00f32030();
        if (this_->mp18 != 0) {
            o = this_->mp18;
            this_->mp18 = 0;
            ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)o + 0xc))))(o);
        }
    }
    {
        void* o = this_->mp74;
        ((ns_f41cf0::ScenarioObj*)o)->f_41cf0();
        if (this_->mp74 != 0) {
            void* p = (char*)this_->mp74 + 8;
            this_->mp74 = 0;
            ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)p + 8))))(p);
        }
    }
    {
        void* o = this_->mp70;
        ((cPlanetHelper68_s00ff9800*)o)->FUN_00ebd340();
        if (this_->mp70 != 0) {
            o = this_->mp70;
            this_->mp70 = 0;
            ((void(__thiscall*)(void*))(*((char**)((char*)*(void**)o + 8))))(o);
        }
    }
    if (this_->mp80 != 0) {
        u32 x = this_->m90;
        u32 y = this_->m8c;
        u32 z = this_->m88;
        u32 w = this_->m84;
        void* o = this_->mp80;
        this_->mp80 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)o, (EA::Messaging::IHandler *)w, (const unsigned int *)z, y, x);
    }
}

// @ 0x00ef1660
void __thiscall Strategy::FUN_00ef1660()
{
    switch (mcc) {
    case 1:
        FUN_00ef0c80();
        break;
    case 2:
        FUN_00ef10c0();
        break;
    }

    ((IEffects*)::SP::EffectsManager())->v98(8, 0);
}

struct R_s00ef16a0 {
    static unsigned char g_015acc34[];
    static void __cdecl FUN_00435ed0(...);
    static int __cdecl FUN_0067dcc0(...);
    static int __cdecl FUN_0067dd10(...);
    static int __cdecl FUN_00b3d250(...);
    static int __cdecl FUN_00b3d300(...);
    static void __cdecl FUN_00efc8c0(...);
};
struct il2c_vc0_s00ef16a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual int s17(int, int);
};
struct il2c_vc1_s00ef16a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_vc2_s00ef16a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc3_s00ef16a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc4_s00ef16a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc5_s00ef16a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19(int);
};
struct il2c_vc6_s00ef16a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc7_s00ef16a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual bool s19(int, int);
};
struct C_00b1fdb0_s00ef16a0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b60a50(...);
bool __stdcall FUN_00ed9e60(char a);   // 0x00ed9e60
// @ 0x00ef16a0
u8 cSim::FUN_00ef16a0(u32 key, int state)
{
    int t1007, t1009, t1023;
    unsigned char t1031;
    int t1032, t1046, t1052;
    int t1081, t1092, t1094, t1097, t1101, t1105, t1106, t1107;
    unsigned char t1111;
    bool t1113;
    int t1115, t1119;
    bool t1126;
    int t1128, t1129, t1132, t1134, t1137, t1138, t1141, t1146, t1152, t1153, t1156, t1160;
    bool t1165;
    int t1167, t1171;
    bool t1173;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    int il2c_f7;
    int il2c_f8;
    if ((int)(*(int*)R_s00ef16a0::g_015acc34) != 4) {
        return (u8)((bool)true);
    }
    t1007 = (int)state;
    t1009 = (int)(key);
    ((SP::cLocalInputState*)((int)this + 32))->OnKeyDown((unsigned int)t1009, (unsigned int)t1007);
    if ((unsigned char)((int)((il2c_vc0_s00ef16a0*)(int)SP::GameInputManager())->s17(t1009, t1007)) != (unsigned char)0) {
        for (;;) {
            if (t1009 != 72) {
                if (t1009 != 66) {
                    if (t1009 != 191) {
                        break;
                    }
                }
            }
            t1023 = *(int*)&pD4;
            if (t1023 != 0) {
                FUN_00ef72c0((char *)t1023);
            }
            break;
        }
        return (u8)((bool)true);
    }
    il2c_f1 = 0;
    il2c_f2 = 0;
    il2c_f3 = 0;
    il2c_f4 = 0;
    il2c_f5 = 0;
    il2c_f6 = 0;
    il2c_f7 = 0;
    il2c_f8 = 0;
    if (nCC == 2) {
        switch ((unsigned int)(t1007)) {
          case 2:
            t1031 = (unsigned char)(t1009 == 17);
            for (;;) {
                break;
              case 4:
                t1031 = (unsigned char)(t1009 == 18);
                break;
              case 1:
                t1031 = (unsigned char)(t1009 == 16);
                break;
            }
            while (t1031 != (unsigned char)0) {
              case 0:
                t1032 = (int)VerbTray_HandleKeyPress((int)t1009);
                if ((unsigned char)t1032 != (unsigned char)0) {
                    il2c_f3 = 1;
                    break;
                }
              case 3:
              default:
                break;
            }
            if (il2c_f3 != 0) {
                break;
            }
            for (;;) {
                if (t1009 == 72) {
                    if (t1007 != 6) {
                        break;
                    }
                    ((SP::cAchievementsController*)(int)GetController_00675250())->DecrementAccumulatorValue();
                    t1046 = (int)((SP::cGameNounManager*)((C_00b1fdb0_s00ef16a0*)(int)SP::NounManager()))->GetAvatar();
                    t1052 = t1046 + 1448;
                    ((SP::cCombatant*)t1052)->SetHealthPoints((float)((float)((il2c_vc1_s00ef16a0*)t1052)->s22()));
                    *(float*)((char*)t1046 + 3672) = (float)(*(float*)((char*)t1046 + 3676));
                    return (u8)((bool)true);
                }
                if (t1009 == 27) {
                    t1032 = *(int*)((char*)(*(int*)&v78) + 144);
                    if (t1032 == 6) {
                        il2c_f4 = 1;
                        break;
                    }
                    if (t1032 == 5) {
                        il2c_f5 = 1;
                        break;
                    }
                    if (t1032 == 2) {
                        il2c_f6 = 1;
                        break;
                    }
                    if (t1032 == 0) {
                        il2c_f7 = 1;
                        break;
                    }
                }
                break;
            }
            if (il2c_f7 != 0) {
                break;
            }
            if (il2c_f6 != 0) {
                break;
            }
            if (il2c_f5 != 0) {
                break;
            }
            if (il2c_f4 != 0) {
                break;
            }
            if ((int)nD0 != 0) {
                il2c_f8 = 1;
                break;
            }
            if (t1009 != 67) {
                il2c_f1 = 1;
                break;
            }
            if (t1007 != 6) {
                il2c_f2 = 1;
                break;
            }
            t1081 = ((int)((il2c_vc3_s00ef16a0*)((int)((il2c_vc2_s00ef16a0*)(int)SP::App())->s20()))->s22());
            t1092 = ((int)((il2c_vc4_s00ef16a0*)(int)SP::App())->s20());
            t1094 = (int)((il2c_vc5_s00ef16a0*)t1092)->s19(t1081);
            t1097 = (int)GetCameraController((VObj *)t1094);
            t1101 = t1097;
            ((cCamView*)t1101)->FUN_00d272e0();
            t1105 = *(int*)&p68;
            t1106 = t1097;
            t1107 = (int)((C_00d20940*)t1106)->Get();
            t1111 = (unsigned char)(t1107 != 2);
            *(unsigned char*)((char*)t1105 + 84) = (unsigned char)t1111;
            t1113 = true;
            return (u8)((bool)t1113);
        }
    }
    if (il2c_f8 == 0) {
        for (;;) {
            if (il2c_f7 == 0) {
                if (il2c_f6 == 0) {
                    if (il2c_f5 == 0) {
                        if (il2c_f4 == 0) {
                            if (il2c_f3 == 0) {
                                if (il2c_f2 == 0) {
                                    if (il2c_f1 == 0) {
                                        for (;;) {
                                            if (nCC == 1) {
                                                if (t1009 == 83) {
                                                    if (t1007 != 2) {
                                                        break;
                                                    }
                                                    t1115 = (int)SP::MessageServer();
                                                    t1119 = t1115;
                                                    ((il2c_vc6_s00ef16a0*)t1119)->s5(257, 0, 0);
                                                    t1126 = true;
                                                    return (u8)((bool)t1126);
                                                }
                                                if ((unsigned int)t1009 >= (unsigned int)49) {
                                                    if ((unsigned int)t1009 <= (unsigned int)57) {
                                                        t1128 = *(int*)&p10;
                                                        if (t1128 != 0) {
                                                            t1129 = (int)((bool (__thiscall*)(void*, char))&FUN_00ed9e60)((void*)t1128, 1);
                                                            if ((unsigned char)t1129 != (unsigned char)0) {
                                                                t1132 = *(int*)&v74;
                                                                t1134 = (int)((s00f3b0c0::CardLayout*)t1132)->FUN_00f3be30();
                                                                t1137 = t1134;
                                                                t1138 = (int)FUN_00efc520();
                                                                t1141 = t1009 + (-49);
                                                                if ((unsigned int)t1141 < (unsigned int)t1137) {
                                                                    if (t1141 != t1138) {
                                                                        FUN_00efc8c0((int)t1141);
                                                                        t1146 = (int)GetRecorderState();
                                                                        RecordEvent2((unsigned int)(-519180896), (unsigned int)t1146);
                                                                        t1152 = *(int*)&p14;
                                                                        t1153 = (int)((SP::cCivData*)t1152)->GetColorID();
                                                                        t1156 = t1153;
                                                                        ((cSPRecording*)t1156)->F31D0();
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            break;
                                        }
                                    }
                                }
                                if ((int)nD0 != 0) {
                                    break;
                                }
                                if (t1009 != 67) {
                                    break;
                                }
                                if (t1007 != 0) {
                                    break;
                                }
                                t1160 = *(int*)&pD8;
                                ((s00f05ee0_ns::cSPPlayModeSubModeMovie_s00f0_6ce0*)t1160)->BeginRecording(true);
                            }
                        }
                    }
                }
            }
            t1165 = true;
            return (u8)((bool)t1165);
        }
    }
    t1167 = (int)SP::GameInputManager();
    t1171 = t1167;
    t1173 = (bool)((il2c_vc7_s00ef16a0*)t1171)->s19(t1009, t1007);
    return (u8)((bool)((unsigned char)t1173));
}

// @ 0x00ef1930
void cSim::FUN_00ef1930(int a, float b)
{
    ((Sub70*)p70)->FUN_00ebdc20(a, b);
}

// @ 0x00ef1990
struct RecordIter_ef1990 { u32* p; };
__declspec(noinline) int FUN_00ef1990(RecordIter_ef1990 it, u32* last, u32* unused)
{
    (void)unused;
    int n = 0;
    if (last != it.p) {
        do {
            u32* q;
            do {
                q = it.p;
                it.p = q + 0x8e;
                if ((unsigned char)(*q >> 0x1e) & 1)
                    break;
            } while ((unsigned char)(*it.p >> 0x1f) & 1);
            n++;
        } while (last != it.p);
    }
    return n;
}

// @ 0x00ef19f0
extern "C" int* FUN_00ef19f0(void) throw(...)
{
    int* p = (int*)G_15accc8;
    int z = 0;
    p[0] = z; p[1] = z; p[2] = z; p[3] = z; p[4] = z;
    p[5] = z; p[6] = z; p[7] = z; p[8] = z;
    p[10] = z; p[12] = z; p[13] = z; p[14] = z;
    p[9] = 1;
    return p;
}

// @ 0x00ef1a50
u8 FUN_00ef1a50(void)
{
    u8* raw = (u8*)EA::Allocator::ZoneObject::operator new(8, "App", 0, 0, 0, 0);
    int* p;
    if (raw) {
        *(void**)raw = &vtbl_Resource_PFRecordRead;
        _InterlockedExchange((volatile long*)(raw + 4), 0);
        *(void**)raw = &G_148b0b4;
        p = (int*)raw;
    } else {
        p = 0;
    }
    int* old = (int*)G_16c7b30;
    if (p != old) {
        if (p)
            VFN(p, 4, TC_v)(p);
        *(int**)&G_16c7b30 = p;
        if (old)
            VFN(old, 8, TC_v)(old);
    }
    void* mgr = ::SP::ResourceManager();
    VFN(mgr, 0x44, TC_vpii)(mgr, 1, G_16c7b30, 0);
    return 1;
}

// @ 0x00ef1ad0
void cSim::FUN_00ef1ad0(void)
{
    ModelVector* mv = (ModelVector*)&v74;
    ((eastl::vector_s005f_2780<EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> >*)mv)->DoDestroyValues((EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780>*)v74, (EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780>*)v78);
    if (v74 && *(int*)((char*)v74 - 4) != 0)
        operator delete[](v74);
    if (p60 && *(int*)((char*)p60 - 4) != 0)
        operator delete[](p60);
    void* p4c = *(void**)((char*)this + 0x4c);
    if (p4c && *(int*)((char*)p4c - 4) != 0)
        operator delete[](p4c);
    HashTable* h = (HashTable*)&ht;
    h->vecRelease(h->mpBuckets, h->mnElements);
    h->mAlloc = 0;
    if (h->mnElements > 1)
        operator delete[](h->mpBuckets);
    if (p18 && *(int*)((char*)p18 - 4) != 0)
        operator delete[](p18);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ef1b70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual int s38();
};
struct Boid_s00dd_be40;
template <class T> struct SPVec4 { __declspec(noinline) void DoInsertKey4(T* position, const T& value); };   // 0x00b96600
struct C_00c77680_s00ef1b70 { int FUN_00c77680(unsigned int, unsigned int); };
// @ 0x00ef1b70
void cSim::FUN_00ef1b70(u32 v)
{
    int t1000;
    int t1007;
    int t1013;
    int v_l16;
    int t1014;
    int t1018;
    int t1021;
    int v_l12[3];
    int t1028;
    int t1029;
    int t1033;
    int t1036;
    int t1037;
    int t1041;
    int t1043;
    int t1042;
    int t1044;
    int t1049;
    t1000 = (int)(v);
    if (t1000 != 0) {
        t1007 = (int)((int(__cdecl*)(...))&FUN_00b18e00)((unsigned int)(t1000));
        t1013 = t1007;
        il2c_vc0_s00ef1b70* __restrict rq1 = (il2c_vc0_s00ef1b70*)t1007;
        v_l16 = t1007;
        t1014 = (int)rq1->s38();
        t1018 = (int)this + 44;
        t1021 = *(int*)((char*)*(int*)((char*)t1018 + 4) + *(int*)((char*)t1018 + 8)*4);
        if (*(int*)((int)((C_00c77680_s00ef1b70*)t1018)->FUN_00c77680((unsigned int)((int)&v_l12), (unsigned int)t1014)) == t1021) {
            *(unsigned char*)&(v) = (unsigned char)0;
            t1028 = (int)&v_l12;
            t1029 = t1018;
            ((HashTable*)t1029)->insertNode3((void *)t1028, (void *)t1014, (void *)v);
            if (*(int*)t1014 != 0) {
                t1033 = (int)((int (__cdecl*)(unsigned int))&IsOutsideReservedRange)((unsigned int)t1014);
                _ReadWriteBarrier();
                if ((unsigned char)t1033 == (unsigned char)0) {
                    t1036 = (int)this;
                    t1037 = t1036 + 76;
                    ((TripleVector_004e19a0*)t1037)->push_back(*(Triple_004e19a0 const*)t1014);
                }
            }
            t1041 = (int)this;
            t1043 = t1041 + 96;
            t1042 = *(int*)((char*)t1043 + 4);
            if ((unsigned int)t1042 < (unsigned int)*(int*)((char*)t1043 + 8)) {
                t1044 = t1042 + 4;
                *(int*)((char*)t1043 + 4) = t1044;
                if (t1042 == 0) {
                    return;
                }
                *(int*)t1042 = t1007;
                return;
            }
            t1049 = (int)&v_l16;
            ((SPVec4<Boid_s00dd_be40*>*)t1043)->DoInsertKey4((Boid_s00dd_be40**)t1042, *(Boid_s00dd_be40**)t1049);
        }
    }
    return;
}

// @ 0x00ef1c40
void cSim::FUN_00ef1c40(void)
{
    if (bDirty) {
        struct SimVecView { char pad[0x18]; char* mpBegin; char* mpEnd; };
        SimVecView* sv = reinterpret_cast<SimVecView*>(this);
        int i = 0;
        do {
            if (sv->mpBegin[i]) {
                void* s = Renderer_0067dd50();
                VFN(s, 0x5c, TC_vii)(s, i, 1);
            }
        } while (++i <= 0x1b);
        char* end = sv->mpEnd;
        char* begin = sv->mpBegin;
        memcpy(begin, end, (u32)(sv->mpEnd - end));
        sv->mpEnd += (int)(begin - end);
        bDirty = 0;
    }
}

// @ 0x00ef1ca0
void cSim::FUN_00ef1ca0(void)
{
    struct K4 { int a, b, c, d; };
    K4 k = { 0, -1, -1, 0 };
    *(K4*)((char*)this + 4) = k;
    FUN_00ef1c40();
    *(u32*)((char*)this + 4) = 0;
    void* a = (*(CEditor**)&gpGlobalUI)->mpField74;
    *(void**)((char*)this + 0x14) = a;
    struct StoreSub {
        u32* mpBegin;
        u32* mpEnd;
        u32 pad[3];
        u32 mIndex;
        u32* begin() {
            u32 idx = mIndex;
            if (idx < 0x3fffffff)
                return (u32*)(idx * 0x238 + (char*)mpBegin);
            return mpEnd;
        }
    };
    StoreSub* sub = (StoreSub*)((char*)*(void**)((char*)a + 0x10) + 0x2c10);
    u32 cnt = sub->mIndex;
    u32* e = sub->mpEnd;
    u32* bp;
    if (cnt < 0x3fffffff)
        bp = (u32*)(cnt * 0x238 + (char*)sub->mpBegin);
    else
        bp = e;
    struct Tag { u8 pad; };
    Tag tag;
    int n = FUN_00ef1990(*(RecordIter_ef1990*)&bp, (u32*)e, *(u32**)&tag);
    Vec2v* v60 = (Vec2v*)((char*)this + 0x60);
    ((V_00d01790*)v60)->f(n);
    void** e60 = (void**)v60->mpEnd;
    void** b60 = (void**)v60->mpBegin;
    memcpy(b60, e60, (u32)((char*)v60->mpEnd - (char*)e60));
    v60->mpEnd = (void**)v60->mpEnd - (e60 - b60);
    Vec2v* v4c = (Vec2v*)((char*)this + 0x4c);
    ((Vec3Vec*)v4c)->reserve(n);
    ((Vec12*)v4c)->erase((T12*)v4c->mpBegin, (T12*)v4c->mpEnd);
    HashTable* h = &ht;
    h->vecRelease(h->mpBuckets, h->mnElements);
    h->mAlloc = 0;
    int* v = (int*)(*(SP::cAppModeEditorBase**)((char*)this + 0x14))->GetPhysicsWorld();
    if (v) {
        void* k = f_00eec0d0(v);
        FUN_00ef1b70((u32)k);
    }
    u32* b2 = sub->begin();
    u32* e2 = sub->mpEnd;
    u32* cur = b2;
    if (e2 != b2) {
        do {
            FUN_00ef1b70((u32)f_00eec0d0(cur + 1));
            u32* q;
            do {
                q = cur;
                cur = q + 0x8e;
                if ((unsigned char)(*q >> 0x1e) & 1)
                    break;
            } while ((unsigned char)(*cur >> 0x1f) & 1);
        } while (e2 != cur);
    }
}

// @ 0x00ef1e00
void cSim::FUN_00ef1e00(void)
{
    void* tick = SP::GonzagoPhysics();
    *(u8*)((char*)tick + 0x24) = 0;
    char* base = (char*)this;
    void* self = base ? base + 4 : 0;
    void* server = SP::MessageServer();
    *(void**)(base + 0x80) = server;
    *(void**)(base + 0x84) = self;
    *(void**)(base + 0x88) = (void*)G_148b018;
    *(u32*)(base + 0x8c) = 8;
    *(u32*)(base + 0x90) = 0;
    if (server && self) {
        for (u32 off = 0; off < 0x20; off += 4)
            VFN(server, 0x24, TC_vpp)(server, self, *(void**)((char*)G_148b018 + off));
    }
    *(int*)(base + 0xd0) = G_15accf0;
    SETREF(*(void**)(base + 0x18), 0x1cc, "Simulator", FUN_00f33f90_c, 0, 8, 0xc);
    (*(s00f373a0::SPObj**)(base + 0x18))->f37f20((int)G_15accc8);
    FUN_00f02c10();
    SETREF(*(void**)(base + 0x78), 0x108, "Simulator", FUN_00f1e450_c, 4, 4, 8);
    (*(Bar**)(base + 0x78))->Init();
    if (*(int*)(base + 0xcc) == 0) {
        if (G_15accf0 != 0) {
            if ((u32)(G_15accf0 - 1) <= 1)
                *(int*)(base + 0xcc) = 2;
        } else {
            *(int*)(base + 0xcc) = 1;
        }
    }
    u8 empty = (*(int*)G_15accc8 == 0);
    SETREF(*(void**)(base + 0x74), 0x1fc, "Simulator", FUN_00f3fad0_c, 8, 4, 8);
    (*(ns_f447f0::ScenarioObj8**)(base + 0x74))->f447f0(empty);
    FUN_00f20fe0();
    fn24d30();
    if (!empty) {
        ((KeyVec*)((char*)*(void**)(base + 0x74) + 0x128))->operator=(*(const KeyVec*)G_15accf8);
        if ((*(Stub466**)(base + 0x74))->F(G_15accc8)) {
            if (G_15acce0)
                (*(ns_f41cf0::ScenarioObj**)(base + 0x74))->Release2(&G_15acce0);
            ((cSim*)G_15acc30)->FUN_00ef1ca0();
        }
    }
    SP::LoadCreatureGameplayTuning(G_15acc2c, 0x2980610e);
    FUN_00ebf160();
    ((cSelf_s00fd_cd40*)::SP::GonzagoSystem())->f(0);
    FUN_00f09580();
    SETREF(*(void**)(base + 0x6c), 0x308, "Simulator", FUN_00f0fef0_c, 0x38, 0, 4);
    SETREF(*(void**)(base + 0x68), 0x120, "Simulator", FUN_00f11b60_c, 0x3c, 4, 8);
    VFN(*(void**)(base + 0x68), 4, TC_v)(*(void**)(base + 0x68));
    if (*(int*)(base + 0xd0) == 0) {
        SETREF(*(void**)(base + 0xd4), 0x740, "Simulator/cScenarioTutorials",
               FUN_00ef9d90_c, 4, 4, 8);
        ((cScenarioTutorials_s00ef_9e40*)*(void**)(base + 0xd4))->Reset();
        SETREF(*(void**)(base + 0xd8), 0x120, "Simulator/cScenarioYouTube",
               FUN_00f04740_c, 0, 0, 4);
        (*(s00f05ee0_ns::cSPPlayModeSubModeMovie_s00f0_6ce0**)(base + 0xd8))->RegisterMessageHandlers();
        SETREF(*(void**)(base + 0x10), 0x70, "Simulator/cScenarioEditModeInputStrategy",
               FUN_00edaa80_c, 0x3c, 4, 8);
        VFN(*(void**)(base + 0x10), 4, TC_v)(*(void**)(base + 0x10));
        SETREF(*(void**)(base + 0x14), 0x98, "Simulator/cScenarioEditModeDisplayStrategy",
               FUN_00ed5220_c, 0, 4, 8);
        (*(Panel_s00ed_57e0**)(base + 0x14))->SyncState();
        CreateMarkerTextDialogs();
        FUN_00ec92b0();
    }
    if (*(int*)(base + 0x70) == 0) {
        ShaderMsgHandler_Init((ShaderMsgHandler *)EffectRegistry_s00ff9800());
        SETREF(*(void**)(base + 0x70), 0x68, "Simulator", FUN_00ebc120_c, 0, 4, 8);
    }
    (*(cPlanetHelper68_s00ff9800**)(base + 0x70))->UpdateHelper();
    *(int*)(base + 0xcc) = 0;
    ((Strategy*)base)->FUN_00ef12d0(G_15accec);
    void* posse = PosseSim_Instance();
    VFN(posse, 0x1c, TC_v)(posse);
    void* ticker = ((ITicker*)::SP::SimTicker());
    void** slot = *(void***)ticker + 0x14;
    void* arg = PosseSim_Instance();
    ((TC_vp)*slot)(ticker, arg);
}

// @ 0x00ef2330
struct Message_s00ef_2330 {
    char pad[8];
    unsigned int mId;                       // +8
};
extern "C" bool __cdecl FUN_00ef2330(void* /*unused*/, Message_s00ef_2330* msg)
{
    CEditor* g = (*(CEditor**)&gpGlobalUI);
    unsigned int id = msg->mId;
    if (id == (unsigned int)g_1654c10) {
        if (g->mFieldCc == 0) {
            ((cSim*)g)->FUN_00ef1e00();
            return true;
        }
    } else if (id != 0xdbdba1 && g->mFieldCc != 0) {
        ((Strategy*)g)->FUN_00ef1460();
    }
    return true;
}

// @ 0x00ef2370
u8 cSim::FUN_00ef2370(int unused)
{
    (void)unused;
    void* o = operator new[](0xa8, (char const*)("Simulator"), 0, 0, 0, 0);
    void* n = o ? FUN_00ec4bb0(o) : 0;
    void* old = p1c;
    if (n != old) {
        if (n)
            VFN(n, 4, TC_v)(n);
        p1c = n;
        if (old)
            VFN(old, 8, TC_v)(old);
    }
    ((MsgListenerOwner_s00ec4650*)p1c)->FUN_00ec4650();
    f_00eed090();
    void* o2 = operator new[](0x64, (char const*)("Simulator"), 0, 0, 0, 0);
    void* n2 = o2 ? s00f38330::FUN_00f391c0(o2) : 0;
    void* old2 = p7c;
    if (n2 != old2) {
        if (n2)
            VFN(n2, 4, TC_v)(n2);
        p7c = n2;
        if (old2)
            VFN(old2, 8, TC_v)(old2);
    }
    void* a = StatusDisplay();
    void* b = VFN(a, 0x20, TC_p)(a);
    VFN(b, 0x1c, TC_vp)(b, p7c);
    void* ms = SP::MessageServer();
    VFN(ms, 0x28, TC_vpiii)(ms, (void*)&FUN_00ef2330, 0, 0x212d3e7, 0, -1);
    void* local[2];
    local[0] = (void*)0x4249453;
    local[1] = (void*)0x7fb11b4;
    void* self = (char*)this + 4;
    void* server = SP::MessageServer();
    p94 = server;
    p98 = self;
    p9c = &local[0];
    nA0 = 2;
    nA4 = 0;
    if (server && self) {
        for (u32 i = 0; i < 2; i++)
            VFN(server, 0x24, TC_vpp)(server, self, local[i]);
    }
    return 1;
}

// @ 0x00ef24d0
u8 cSim::FUN_00ef24d0(void)
{
    char* self = (char*)this;
    void* h = *(void**)(self + 0x94);
    if (h) {
        *(void**)(self + 0x94) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)*(int*)(self + 0x98), (const unsigned int*)*(int*)(self + 0x9c), *(int*)(self + 0xa0), *(int*)(self + 0xa4));
    }
    void* ms = FUN_0067dcc0();
    VFN(ms, 0x30, TC_viii)(ms, (int)&FUN_00ef2330, 0x212d3e7, 0xffffd8f1);
    void* a = StatusDisplay();
    void* b = VFN(a, 0x20, TC_p)(a);
    VFN(b, 0x20, TC_vp)(b, *(void**)(self + 0x7c));
    if (*(void**)(self + 0x7c)) {
        void* r = *(void**)(self + 0x7c);
        *(void**)(self + 0x7c) = 0;
        VFN(r, 8, TC_v)(r);
    }
    (*(cTestScript_s00ec51a0**)(self + 0x1c))->HandlerTeardown();
    if (*(void**)(self + 0x1c)) {
        void* r = *(void**)(self + 0x1c);
        *(void**)(self + 0x1c) = 0;
        VFN(r, 8, TC_v)(r);
    }
    void* mgr = ::SP::ResourceManager();
    VFN(mgr, 0x44, TC_vpii)(mgr, 0, G_16c7b30, 0);
    if (G_16c7b30) {
        void* r = G_16c7b30;
        G_16c7b30 = 0;
        VFN(r, 8, TC_v)(r);
    }
    return 1;
}

// @ 0x00ef25a0
u8 cSim::FUN_00ef25a0(void)
{
    ((SP::cLocalInputState*)((char*)this + 0x20))->Reset();
    ((SP::cCinematicManager*)SP::TribeRelationshipManager())->SetEnabled(true);
    ((cSwarmManager*)SP::EditorEffects())->Remove(0x4cf52822);
    void* em = ((IEffects*)::SP::EffectsManager());
    VFN(em, 0x98, TC_vii)(em, 8, 1);
    ((cGameTerrainCursor_s00b308f0*)::SP::GameTimeManager())->SetFour(1.0f, G_1470f1c, G_14853e0, G_14853e0);
    bDC = 1;
    cGameTerrainCursor_s00b308f0* g = (cGameTerrainCursor_s00b308f0*)::SP::GameTimeManager();
    ((SP::cGameTimeManager*)g)->IncPauseGate(0x4bf38a7);
    ((cSim*)G_15acc30)->FUN_00ef1ca0();
    return 1;
}

struct il2c_vc0_s00ef26c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1_s00ef26c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc2_s00ef26c0 {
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
extern "C" unsigned char g_015acb40[];
extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_016c7aa4[];
struct C_0041e920_s00ef26c0 { int FUN_0041e920(); };
namespace SP { class cTextureInstance; }
template <class T> class RefPtr;
template <class T> class EastlVector { public: void reserve(unsigned int n); };   // 0x004e0880
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00eeca30(...);
// @ 0x00ef26c0
void PlanetFlow::RebuildModels()
{
    int t1003, t1011;
    unsigned char t1012;
    int v_l8[2];
    int t1019;
    int t1025;
    int t1027;
    int t1028;
    int t1029;
    int t1039;
    int t1040;
    int t1047;
    int t1045;
    int t1046;
    int t1051;
    int t1058;
    int t1060;
    int t1061;
    int t1062;
    int t1064;
    int t1070;
    int t1074;
    int t1081;
    int t1093;
    int t1116;
    int t1117;
    int t1121;
    int t1130;
    int t1132;
    t1003 = (int)this;
    (v_l8[1]) = t1003;
    ((SP::cGameNounManager*)(int)SP::NounManager())->OnIdle();
    t1011 = (int)(*(int*)g_015fd918);
    t1012 = (unsigned char)0;
    if (t1011 != 0) {
        if ((unsigned char)(((int)((il2c_vc0_s00ef26c0*)t1011)->s9(84716209, (int)(((int)((int)&v_l8)))))) != (unsigned char)0) {
            t1019 = (v_l8[0]);
            if ((unsigned short)*(unsigned short*)((char*)t1019 + 18) == (unsigned short)1) {
                t1012 = (unsigned char)(*(unsigned char*)((int)((C_0041e920_s00ef26c0*)t1019)->FUN_0041e920()));
            }
        }
    }
    if (*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 204) == 2) {
        if (t1012 != (unsigned char)0) {
            t1027 = *(int*)((char*)t1003 + 120);
            t1025 = *(int*)((char*)t1003 + 116);
            t1028 = t1003 + 116;
            t1029 = (int)copy_refs_005f4e10((void*)t1027, (void*)t1027, (void*)t1025);
            ((eastl::vector_s005f_2780<EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> >*)t1028)->DoDestroyValues((EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780>*)t1029, (EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780>*)(*(int*)((char*)t1028 + 4)));
            t1039 = -((int)(((int)(t1027 - t1025)) >> 2));
            t1040 = t1039 + t1039;
            *(int*)((char*)t1028 + 4) += ((int)(t1040 + t1040));
            t1047 = ((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))) + 16))) + 11280;
            t1045 = *(int*)((char*)t1047 + 20);
            t1046 = *(int*)((char*)t1047 + 4);
            int t1050 = ((unsigned int)t1045 < (unsigned int)1073741823) ? ((int)(((int)(t1045 * 568)) + *(int*)t1047)) : t1046;
            t1051 = (int)FUN_00ef1990(*(RecordIter_ef1990*)&t1050, (u32*)t1046, (u32*)(v_l8[1]));
            ((EastlVector<RefPtr<SP::cTextureInstance> >*)t1028)->reserve((unsigned int)t1051);
            t1058 = *(int*)((char*)t1047 + 20);
            if ((unsigned int)t1058 < (unsigned int)1073741823) {
                t1060 = ((int)(t1058 * 568)) + *(int*)t1047;
            } else {
                t1060 = *(int*)((char*)t1047 + 4);
            }
            t1061 = *(int*)((char*)t1047 + 4);
            t1062 = t1060;
            if (t1061 != t1060) {
                do {
                    t1064 = (int)FUN_00eeca30((unsigned int)(((int)(t1062 + 4))));
                    if (t1064 != 0) {
                        t1070 = (int)((il2c_vc1_s00ef26c0*)t1064)->s43();
                        if (t1070 != 0) {
                            *(int*)((char*)t1070 + 4) &= (-2);
                            *(int*)((char*)t1070 + 64) += 1;
                            t1074 = *(int*)((char*)t1028 + 4);
                            (v_l8[0]) = t1070;
                            if ((unsigned int)t1074 < (unsigned int)*(int*)((char*)t1028 + 8)) {
                                *(int*)((char*)t1028 + 4) = (int)(((int)(t1074 + 4)));
                                if (t1074 != 0) {
                                    *(int*)t1074 = t1070;
                                    *(int*)((char*)t1070 + 64) += 1;
                                }
                            } else {
                                ((CountedPtrVector*)t1028)->DoInsertValue((Counted **)t1074, (Counted **)(((int)((int)&v_l8))));
                                t1070 = (v_l8[0]);
                            }
                            if (t1070 != 0) {
                                t1081 = *(int*)((char*)t1070 + 64);
                                if (t1081 > (1)) {
                                    *(int*)((char*)t1070 + 64) = (int)(((int)(t1081 - 1)));
                                } else {
                                    ((il2c_vc2_s00ef26c0*)(((int)(*(int*)t1070))))->s92(t1070, (unsigned char)(((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)t1070 + 4)))) >> 31))) & (unsigned char)1))));
                                }
                            }
                        }
                    }
                    for (;;) {
                        t1093 = t1062;
                        t1062 = t1062 + 568;
                        if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)t1093))) >> 30))) & (unsigned char)1)) == (unsigned char)0) {
                            if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)t1062))) >> 31))) & (unsigned char)1)) != (unsigned char)0) {
                                continue;
                            }
                        }
                        break;
                    }
                } while (t1061 != t1062);
            }
            ((ns_f455e0::Scenario9*)(*(int*)((char*)(v_l8[1]) + 20)))->f45fd0(2, 0, 0);
            t1003 = (v_l8[1]);
        }
    }
    ((SP::cPlanetModel_s00b8_7dc0*)(int)FUN_00b3d350())->ComputeContinents();
    ((s00f3c060::TutorialManager*)(*(int*)((char*)t1003 + 20)))->FUN_00f3c2c0();
    t1116 = *(int*)((char*)t1003 + 20);
    do {
        if ((unsigned char)*(unsigned char*)((char*)t1116 + 20) != (unsigned char)0) {
            t1117 = (((ns_f3fd90::C*)t1116)->*(int (ns_f3fd90::C::*)())&ns_f3fd90::C::FUN_00f40370)();
            t1121 = *(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 204);
            if (t1121 == 1) {
                t1116 = *(int*)((char*)t1003 + 20);
            } else {
                if (t1121 != 2) {
                    break;
                }
                if ((unsigned char)t1117 != (unsigned char)0) {
                    break;
                }
                ((ns_f455e0::Scenario9*)(*(int*)((char*)t1003 + 20)))->f45fd0(t1121, 0, 0);
                break;
            }
        } else {
            if (*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 204) != 1) {
                break;
            }
        }
        ((ns_f41dc0::ScenarioObj*)t1116)->Eval427c0();
    } while (0);
    if ((unsigned char)(*(unsigned char*)g_015acb40) != (unsigned char)0) {
        t1130 = *(int*)((char*)t1003 + 20);
        t1132 = *(int*)((char*)(((int)(*(int*)((char*)t1130 + 16)))) + 11344);
        if (t1132 < 1) {
            if (t1132 == 0) {
                ((s00f3de30::cX*)t1130)->F3E3B0(1);
            }
            *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1003 + 20)))) + 16)))) + 11344) = 1;
            *(unsigned char*)((char*)(((int)(*(int*)((char*)t1003 + 20)))) + 132) = (unsigned char)1;
        }
    }
    ((s00f3de30::cX*)(*(int*)((char*)t1003 + 20)))->F3E6B0(0);
    return;
}

// @ 0x00ef2940
void PlanetFlow::FillPending()
{
    cCursorByteVec* v = &this->mPending;
    uint8_t* begin = v->mpBegin;
    uint8_t* end = v->mpEnd;
    if ((uint32_t)(end - begin) < 0x1c) {
        uint8_t value = 0;
        v->Insert(end, 0x1c - (uint32_t)(end - begin), *(const unsigned char*)&value);
    } else {
        uint8_t* pos = begin + 0x1c;
        memcpy(pos, end, (char*)v->mpEnd - (char*)end);
        v->mpEnd += pos - end;
    }
    for (int i = 0; i <= 0x1b; ++i) {
        void* o = Renderer_0067dd50();
        uint8_t* dst = v->mpBegin + i;
        uint8_t r = ((uint8_t (__thiscall*)(void*, int, int))*(void**)(*(char**)o + 0x60))(o, i, 1);
        *dst = (uint8_t)(r & 1);
    }
    this->mFlag1 = 1;
}

// @ 0x00ef29c0
void GlobalMwVector_Clear()
{
    g_15acca4.erase(g_15acca4.mpBegin, g_15acca4.mpEnd);
}

// @ 0x00ef2a10
void PlanetFlow::AdvanceStage()
{
    switch (this->mStage) {
    case 0:
        if (this->mCounter == 0) {
            cScenarioNode* node = (*(CEditor**)&gpGlobalUI)->mpField14;
            if (node != 0)
                this->mFlag = (node->FED5330(0x7eaf739u) == 0);
            else
                this->mFlag = 1;
            ((cSPUICursorManager*)SP::CursorManager())->Show();
            this->mCounter = 1;
        }
        if ((this->mFlag != 0 && this->mCounter >= *(uint32_t*)g_15acd1c) ||
            this->mCounter > 0x1e) {
            this->FillPending();
            ((CUpdater*)this)->UpdateTransforms();
            this->mStage++;
        }
        break;
    case 1: {
        IObj28* o = (IObj28 *)GetSetting1();
        int r = o->v28();
        if (r == 0)
            this->mStage++;
        break;
    }
    case 2:
        if (this->FEF02A0() != 0) {
            ((cSim*)this)->FUN_00ef1c40();
            this->mStage++;
        }
        break;
    case 3: {
        this->RebuildModels();
        cScenarioNode* node = (*(CEditor**)&gpGlobalUI)->mpField14;
        if (node != 0) {
            FUN_00ef0b80();
            ((Obj5400*)node)->f(0x7eaf739u);
            ((cSPUICursorManager*)SP::CursorManager())->Hide();
            this->mStage++;
        } else {
            this->mFlag = 1;
            ((cSPUICursorManager*)SP::CursorManager())->Hide();
            this->mStage++;
        }
        break;
    }
    default:
        break;
    }
}

// @ 0x00ef2b20
void FUN_00ef2b20(float)
{
    SP::cGameNounManager* m = ((SP::cGameNounManager*)::SP::NounManager());
    SP::cGameNounManager::tGameDataVector* src = m->GetGameDataVector((SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, Fn_00d3d420, FUN_00ef2640, FUN_00b1e500, 0x70703b3);
    eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& objs = src->mObjects;

    struct FixedPtrVec : PtrVec {
        uint32_t mOverflowAllocator;
        void* mpPoolBegin;
        uint32_t mUnknown14;
        void* mBuffer[8];
    } vec;
    vec.mpPoolBegin = vec.mBuffer;
    vec.mpEnd = vec.mBuffer;
    vec.mpBegin = vec.mBuffer;
    vec.mpCapacity = vec.mBuffer + 8;

    int n = objs.mpEnd - objs.mpBegin;
    for (int i = 0; i < n; ++i) {
        INoun* __restrict noun = (INoun*)objs.mpBegin[i];
        if (noun == 0) continue;
        if (noun->v2c() != 0) continue;
        if (((cTribeTool*)noun)->bcc800() <= g_15acb44) continue;
        void* item = noun;
        noun->v00();
        if (vec.mpEnd < vec.mpCapacity) {
            void** slot = vec.mpEnd++;
            if (slot != 0) {
                *slot = noun;
                _ReadWriteBarrier();
                noun->v00();
            }
        } else {
            vec.DoInsertValue(vec.mpEnd, &item);
        }
        if (item != 0)
            ((INoun*)item)->v04();
    }

    int cnt = vec.mpEnd - vec.mpBegin;
    for (int i = 0; i < cnt; ++i) {
        void* obj;
        if ((uintptr_t)vec.mpBegin & 0x100) obj = vec.mpBegin[i];
        else if ((uintptr_t)vec.mpBegin & 0x200) obj = vec.mpBegin[i];
        else if ((uintptr_t)vec.mpBegin & 0x400) obj = vec.mpBegin[i];
        else obj = vec.mpBegin[i];
        ((SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((SP::cGameData*)obj);
    }

    void** end = vec.mpEnd;
    for (void** p = vec.mpBegin; p < end; ++p) {
        if (*p != 0)
            ((INoun*)*p)->v04();
    }
    if (vec.mpBegin != 0 && vec.mpBegin != vec.mpPoolBegin)
        operator delete[](vec.mpBegin);
}

// helpers for the byte-exact 0x00ef2c70 (moved from match/slices/s00ef26c0)
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" char vtbl_SlotMessage[];
struct CombatState_s00ef2c70 { int GetDamageState(); };
struct ILoc_s00ef2c70 { void* GetLocation(); };
struct IMsgServer_s00ef2c70 {
    virtual void m00_s00ef2c70(); virtual void m01_s00ef2c70();
    virtual void m02_s00ef2c70(); virtual void m03_s00ef2c70();
    virtual void m04_s00ef2c70();
    virtual void Send_s00ef2c70(uint32_t id, void* msg, void* extra); // +0x14
};
struct RCMsg_s00ef2c70 {
    void*    mpVtbl;    // +0x00
    int      mRefCount; // +0x04
    float    mData[10]; // +0x08
    uint32_t mId;       // +0x30
    uint32_t pad34;     // +0x34
    uint32_t mRCFlags;  // +0x38
    uint32_t pad3c;     // +0x3c
    void Destruct_s00ef2c70();
};
struct PosseSim_s00ef2c70 { void RemovePosseMember(void*, void*, void*); };
struct SimObj_s00ef2c70 { void Tick(); };
struct Combat_s00ef2c70 { void F924E0(float); };
struct NounPtrVecEF_s00ef2c70 { void** mpBegin; void** mpEnd; };
struct NounVec_s00ef2c70 {
    uint32_t mUnk0;      // +0x00
    void**   mpBegin;    // +0x04
    void**   mpEnd;      // +0x08
    uint32_t mUnk0c;     // +0x0c
    void*    mField10;   // +0x10
};
struct cGameNounManager_s00ef2c70 {
    NounVec_s00ef2c70* GetGameDataVector(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); // 0xb21340
};
static inline const float& MinRefEF_s00ef2c70(const float& a, const float& b) { return (b < a) ? b : a; }

// @ 0x00ef2c70
void FUN_00ef2c70(uint32_t ms)
{
    if (((uint8_t*)::SP::GameTimeManager())[0x48] & 1) return;
    float dt = (float)ms * 0.001f;

    cGameNounManager_s00ef2c70* m = (cGameNounManager_s00ef2c70*)::SP::NounManager();
    NounVec_s00ef2c70* v = m->GetGameDataVector((uint32_t)CreateGameDataVector, (uint32_t)Fn_00d3d420, (uint32_t)FUN_00ace0f0,
                                         (uint32_t)FUN_00b1e500, 0x18eb45e);
    NounPtrVecEF_s00ef2c70& vec = *(NounPtrVecEF_s00ef2c70*)&v->mpBegin;
    int n = (int)(vec.mpEnd - vec.mpBegin);
    for (int i = 0; i < n; ++i) {
        uint8_t* noun = (uint8_t*)vec.mpBegin[i];
        uint8_t* combat = noun + 0x5a8;
        if (((CombatState_s00ef2c70*)combat)->GetDamageState() != 2) {
            uint8_t* tune = *(uint8_t**)(noun + 0xb20);
            float& e58 = *(float*)(noun + 0xe58);
            e58 = *(float*)(tune + 0x640) * dt + e58;
            e58 = MinRefEF_s00ef2c70(e58, *(float*)(noun + 0xe5c));

            float local50 = *(float*)(tune + 0x66c) * dt +
                            *(float*)(noun + 0x5e0);
            float f48 = ((float (__thiscall*)(void*))*(void**)(*(char**)combat + 0x58))(combat);
            local50 = MinRefEF_s00ef2c70(local50, f48);

            void* loc = ((ILoc_s00ef2c70*)::SP::GameModeManager())->GetLocation();
            if (loc == (void*)0x1654c10) {
                float d = local50 - *(float*)(noun + 0x5e0);
                if (d > 0.0f) {
                    RCMsg_s00ef2c70 msg;
                    msg.mId = 0x7c789f8;
                    *(void* volatile*)&msg.mpVtbl = (void*)vtbl_UI_BehaviorMessage;
                    _InterlockedExchange((long*)&msg.mRefCount, 0);
                    *(void* volatile*)&msg.mpVtbl = (void*)vtbl_SlotMessage;
                    msg.mRCFlags = 0;
                    msg.mData[0] = d;
                    ((IMsgServer_s00ef2c70*)::SP::MessageServer())->Send_s00ef2c70(msg.mId, &msg, 0);
                    msg.Destruct_s00ef2c70();
                }
            }
            if (local50 != *(float*)(noun + 0x5e0))
                ((Combat_s00ef2c70*)combat)->F924E0(local50);
        }
        if (*(uint8_t*)(noun + 0xe68) != 0) {
            uint32_t t = *(uint32_t*)(noun + 0xe6c);
            if (t > ms) {
                *(uint32_t*)(noun + 0xe6c) = t - ms;
            } else {
                *(uint32_t*)(noun + 0xe6c) = 0;
                ((PosseSim_s00ef2c70*)PosseSim_Instance())->RemovePosseMember(noun, 0, 0);
                *(uint8_t*)(noun + 0xe68) = 0;
                ((SimObj_s00ef2c70*)noun)->Tick();
            }
        }
    }
}

// @ 0x00ef2e90
void FUN_00ef2e90(int ms)
{
    if (((SP::cGameTimeManager*)::SP::GameTimeManager())->mCachedPauseState & 1) return;
    SP::cGameNounManager* m = ((SP::cGameNounManager*)::SP::NounManager());
    SP::cGameNounManager::tGameDataVector* v = m->GetGameDataVector((SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, Fn_00d3d420, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ace0f0, FUN_00b1e500, 0x18eb45e);
    eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& objs = v->mObjects;
    uint32_t n = (uint32_t)(objs.mpEnd - objs.mpBegin);

    struct LocalVec : PtrVec {
        uint32_t mAlloc[2];
    } local;
    local.init(n, (int)&objs.mAllocatorSlot);
    struct GDIter { void** mp; };
    typedef void (__cdecl *UninitCopyVoidFn)(void*, GDIter, GDIter, void**, void*);

    uint32_t cnt;
    uint32_t i;
    void** outEnd;
    GDIter srcEnd = { (void**)objs.mpEnd };
    GDIter srcBegin = { (void**)objs.mpBegin };
    void** begin = local.mpBegin;
    ((UninitCopyVoidFn)&UninitCopyRefs_00829110)(
        &outEnd,
        srcBegin,
        srcEnd,
        begin,
        outEnd);
    void** end = *(void** volatile*)&outEnd;

    cnt = (uint32_t)(end - begin);
    for (i = 0; i < cnt; ++i) {
        INoun* p = (INoun*)begin[i];
        if (p == 0) continue;
        if (p->mFlag135 == 0) continue;
        p->v60(ms);
    }
    for (void** p = begin; p < end; ++p) {
        if (*p != 0)
            ((INoun*)*p)->v04();
    }
    if (begin != 0 && *((int*)begin - 1) != 0)
        operator delete[](begin);
}

// @ 0x00ef2f70
void PlayMode::TickBase(int ms)
{
    FUN_00ef2e90(ms);
    ((Field18*)this->mpField18)->F32440(0);
}

// @ 0x00ef2f90
void PlayMode::TickFull(int ms)
{
    FUN_00ef2c70(ms);
    FUN_00ef2e90(ms);
    ((W*)::SP::SpeciesRelationshipManager())->Run_00ba3350();
    ((Field18*)this->mpField18)->F32440(0);
}

// callees and stand-ins of PlayMode::Tick at 0x00ef2fe0
extern "C" void* __cdecl FUN_00b5cc20_s00ef_2fe0(void*);               // 0xb5cc20
class cSPUILayoutManager; namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
void __cdecl FUN_00efe240(float);                                   // 0xefe240
extern "C" void __cdecl FUN_00f0a440_s00ef_2fe0(float);                // 0xf0a440
void CollectTribeObjects_s00f0ac40();                                 // 0xf0ac40
void FUN_00ef8590();                                                   // 0xef8590 (defined below)
struct D3D410_s00ef_2fe0 { uint8_t F00E36FA0(); void F00E3E350(int, void*, int); };
struct LayoutMgr_s00ef_2fe0 { uint8_t IsWorldVisible(uint32_t); void F00810660(uint32_t, int); };
struct Hash30_s00ef_2fe0 { void Method30(uint32_t); };
struct B3D230_s00ef_2fe0 { void M2C(int); void M30(int); };
struct WorldVisHost_s00ef_2fe0 { void UpdateWorldVisibility(int); };
struct Ctl_s00ef_2fe0 { void Update(unsigned); };                      // 0xf1faa0
struct TerrainCam_s00ef_2fe0 { float* F00B10200(); };                  // 0xb10200
struct Loco_s00d2_0610 { int* GetVelocity(); }; struct Loco_s00ef_2fe0 { __forceinline float* GetVelocity() { return (float*)((Loco_s00d2_0610*)this)->GetVelocity(); } };                      // 0xd20610
struct VelBlob_s00ef_2fe0 { void Set(float*); };                       // 0xb2f870
struct Scenario74_s00ef_2fe0 { void F3D7E0(int); void F3D8A0(); void F45B50(); };
struct TutUI_s00ef_2fe0 { void Update(); };                            // 0xefbf00
struct MovieD8_s00ef_2fe0 { void Update(int); };                       // 0xf067b0
struct cScenarioTimerHud_s00f1_14a0 { void FUN_00f118e0(unsigned int); };   // 0xf118e0
struct Effects_s00ef_2fe0 { void Tick(float); };                       // 0xebe3e0

struct R_s00ef2fe0 {
    static unsigned char g_015acc34[];
    static int __cdecl FUN_0067dd10(...);
    static int __cdecl FUN_00b3d230(...);
    static int __cdecl FUN_00b3d380(...);
    static int __cdecl FUN_00b5cc20(...);
    static void __cdecl FUN_00ecb690(float);
    static void __cdecl FUN_00ef0570(...);
    static void __cdecl FUN_00ef2b20(float);
    static void __cdecl FUN_00ef8590(...);
    static void __cdecl FUN_00efe240(float);
    static void __cdecl FUN_00f0a440(float);
    static void __cdecl FUN_00f0c310(float);
    static void __cdecl FUN_00f204c0(float);
};
struct il2c_vc0_s00ef2fe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int);
};
struct il2c_vc1_s00ef2fe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc2_s00ef2fe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc3_s00ef2fe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc4_s00ef2fe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc5_s00ef2fe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc6_s00ef2fe0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int);
};
extern "C" unsigned char g_0148b17c[];
extern "C" unsigned char g_015acc30[];
extern "C" unsigned char g_015acc40[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_0167ea54[];
struct C_00b10200_s00ef2fe0 { int FUN_00b10200(); };
namespace s00b2f870 { struct SpaceTool { void FUN_00b2f870(void* a); }; }
struct C_00b5e9a0_s00ef2fe0 { int FUN_00b5e9a0(unsigned int); };
extern "C" int __cdecl FUN_00b60a50(...);
extern "C" void __fastcall FUN_00ed6540(char* self, int edx_unused, int a4);
struct C_00ef0ee0_s00ef2fe0 { void FUN_00ef0ee0(); };
void CollectTribeObjects_s00f0ac40();
struct il2c_m1_00ef2fe0 {
    __forceinline void f_s00ef2fe0() {
        int t1162;
        t1162 = (int)(*(int*)((char*)this));
        if (t1162 != (int)0) {
            ((cChecklist*)(t1162))->f_efbf00();
        }
    }
};
// @ 0x00ef2fe0
void PlayMode::Tick(float a, float b)
{
    int t1003, t1006, t1012, t1015, t1019, t1022, t1023, t1033, t1037, t1038, t1041, t1052, t1053, t1058, t1069, t1070, t1074, t1079, t1083;
    unsigned char t1085;
    int t1086;
    float t36;
    int t1092, t1096, t1100, t1104, t1108, t1110, t1114, t1119, t1122, t1123, t1130, t1134, t1166, t1167, t1171, t1174, t1178, t1181, t1185, t1187, t1191, t1196, t1199, t1200, t1214, t1221, t1249, t1253;
    t1003 = (int)SP::GameModeManager();
    if ((unsigned char)*(unsigned char*)((char*)t1003 + 40) == (unsigned char)0) {
        if ((int)(*(int*)R_s00ef2fe0::g_015acc34) != 4) {
            if ((int)(*(int*)g_015acc40) != 0) {
                *(int*)g_015acc40 = (int)((int)(*(int*)g_015acc40) + 1);
            }
            t1006 = (int)g_015acc30;
            ((PlanetFlow*)t1006)->AdvanceStage();
            return;
        }
        if ((unsigned char)*(unsigned char*)((char*)this + 220) != (unsigned char)0) {
            *(unsigned char*)((char*)this + 220) = (unsigned char)0;
            t1012 = (int)SP::GameTimeManager();
            t1015 = t1012;
            ((SP::cGameTimeManager*)t1015)->DecPauseGate(79640743);
            t1019 = (int)SP::Adjectives();
            t1022 = t1019;
            t1023 = (int)((ISpaceModeManager_s00e3_6fa0*)t1022)->IsReady();
            if ((unsigned char)t1023 != (unsigned char)0) {
                ((cBigEditorObject_s00e3_dca0*)((int)SP::Adjectives()))->Activate((char)0, (void const *)g_01654c10, (char)1);
            }
            t1033 = (int)SPUIHelpers::GetLayoutManager();
            t1037 = t1033;
            t1038 = (int)((cSPUILayoutManager*)t1037)->GetWorldVisibility(102030924);
            if ((unsigned char)t1038 == (unsigned char)1) {
                t1041 = t1033;
                ((cSPUILayoutManager*)t1041)->SetWorldVisibility(102030924, false);
            }
            if (mMode == 2) {
                ((C_00ef0ee0_s00ef2fe0*)(int)this)->FUN_00ef0ee0();
            } else {
                ((Strategy*)(int)this)->FUN_00ef0a70(0);
            }
            t1052 = (int)(*(int*)g_0167ea54);
            t1053 = (int)EA::Hash::FNV1_String8((char const *)g_0148b17c, (unsigned int)(-2128831035), 1);
            t1058 = t1052;
            ((il2c_vc0_s00ef2fe0*)t1058)->s12(t1053);
            return;
        }
        FUN_00ef0570();
        t1069 = (unsigned int)(((float)b * (float)(1000.0f)));
        t1070 = (int)SP::GonzagoSystem();
        t1074 = t1070;
        ((il2c_vc1_s00ef2fe0*)t1074)->s11(t1069);
        t1079 = mMode;
        switch ((unsigned int)(t1079)) {
          case 2:
            t1083 = *(int*)((char*)(((int)mpField78)) + 144);
            do {
                if (t1083 != 0) {
                    if (t1083 != 1) {
                        t1085 = (unsigned char)1;
                        break;
                    }
                }
                t1085 = (unsigned char)0;
            } while (0);
            t1086 = (int)SP::GonzagoPhysics();
            t36 = (float)a * (float)(1000.0f);
            *(unsigned char*)((char*)t1086 + 36) = (unsigned char)t1085;
            t1092 = (unsigned int)t36;
            ((Ctl*)(((int)mpField78)))->Update((unsigned int)t1092);
            t1096 = (int)this;
            ((Strategy*)t1096)->FUN_00ef0de0((unsigned int)t1069);
            t1100 = (int)SP::TribeRelationshipManager();
            if ((unsigned char)*(unsigned char*)((char*)t1100 + 42) == (unsigned char)0) {
                t1104 = (int)SP::App();
                t1108 = t1104;
                t1110 = (int)((il2c_vc2_s00ef2fe0*)t1108)->s20();
                t1114 = t1110;
                t1119 = (int)GetCameraController((VObj *)(((il2c_vc3_s00ef2fe0*)t1114)->s14()));
                t1122 = t1119;
                t1123 = (int)((Loco_s00d2_0610*)t1122)->GetVelocity();
                ((s00b2f870::SpaceTool*)((int)this + 200))->FUN_00b2f870((void*)t1123);
            }
            if ((int)(*(int*)&mpMovie6c) != 0) {
                t1130 = *(int*)&mpMovie6c;
                ((cScenarioTimerHud_s00f1_14a0*)t1130)->FUN_00f118e0((unsigned int)t1069);
            }
            t1134 = (int)this;
            ((PlayMode*)t1134)->TickFull((int)t1069);
            ((s00f3cf10::cSec3*)(*(int*)&mpScenario74))->FUN_00f3d7e0((int)mMode);
            ((Effects*)(((int)mpEffects)))->Tick((float)((float)b));
            R_s00ef2fe0::FUN_00f0a440((float)((float)b));
            ((void (__cdecl*)(float))&CollectTribeObjects_s00f0ac40)((float)b);
            FUN_00f204c0((float)((float)a));
            fn24dc0((float)((float)a));
            FUN_00ef2b20((float)((float)a));
            ((il2c_m1_00ef2fe0*)((int)((int)this + 212)))->f_s00ef2fe0();
            t1166 = *(int*)&mFieldDC;
            if (t1166 == 0) {
                break;
            }
            t1167 = t1166;
            ((SP::cSPGuardMgr*)t1167)->Update((unsigned int)t1069);
            break;
          case 1:
            t1171 = (int)SP::GonzagoPhysics();
            *(unsigned char*)((char*)t1171 + 36) = (unsigned char)0;
            t1174 = *(int*)&mpScenario74;
            if (*(int*)((char*)t1174 + 24) != 0) {
                ((ns_f455e0::Scenario9*)t1174)->f45b50();
                break;
            }
            t1178 = (int)SP::TribeRelationshipManager();
            if ((unsigned char)*(unsigned char*)((char*)t1178 + 42) == (unsigned char)0) {
                t1181 = (int)SP::App();
                t1185 = t1181;
                t1187 = (int)((il2c_vc4_s00ef2fe0*)t1185)->s20();
                t1191 = t1187;
                t1196 = (int)R_s00ef2fe0::FUN_00b5cc20((unsigned int)(((il2c_vc5_s00ef2fe0*)t1191)->s14()));
                t1199 = t1196;
                t1200 = (int)((C_00b10200_s00ef2fe0*)t1199)->FUN_00b10200();
                ((s00b2f870::SpaceTool*)((int)this + 200))->FUN_00b2f870((void*)t1200);
            }
            FUN_00efe240((float)((float)b));
            ((s00f3cf10::cSec3*)(*(int*)&mpScenario74))->FUN_00f3d7e0((int)mMode);
            if ((int)(*(int*)&mpField14) != 0) {
                t1214 = *(int*)&mpField14;
                ((void (__thiscall*)(void*, int))&FUN_00ed6540)((void*)t1214, (int)t1069);
            }
            ((Effects*)(((int)mpEffects)))->Tick((float)((float)b));
            t1221 = (int)this;
            ((PlayMode*)t1221)->TickBase((int)t1069);
            FUN_00ecb690((float)((float)b));
            FUN_00f0c310_s00f0bb90((float)((float)b));
            s00f3c060::CallD();
            ((cChecklist*)(((int)mpMovieD8)))->f_efbf00();
            FUN_00ef8590();
            ((SP::cSPGuardMgr*)(((int)(*(int*)&mFieldDC))))->Update((unsigned int)t1069);
            ((s00f3cf10::cSec3*)(*(int*)&mpScenario74))->FUN_00f3d8a0();
        }
        t1249 = (int)SP::GonzagoSystem();
        t1253 = t1249;
        ((il2c_vc6_s00ef2fe0*)t1253)->s12(t1069);
        t1003 = (int)((C_00b5e9a0_s00ef2fe0*)((int)SP::GonzagoSystem()))->FUN_00b5e9a0((unsigned int)t1069);
    }
    return;
}

// callees and vtables of match/slices/s00ef3370 (AssetView message-handler family)
extern "C" void __fastcall FUN_006593c0(char* self, int edx_unused);  // 0x006593c0
extern "C" void __fastcall FUN_006580b0(void*);              // 0x006580b0
extern "C" void __fastcall FUN_006582f0(void*, void*, int, int, int, int);  // 0x006582f0
extern "C" void* __cdecl FUN_0067cb30(void);                 // 0x0067cb30 cAssetDirectory host
extern "C" char g_148b1b0[];                                 // 0x0148b1b0
extern "C" char g_148b19c[];                                 // 0x0148b19c
extern "C" char g_148b194[];                                 // 0x0148b194
extern "C" char g_148b208[];                                 // 0x0148b208

// callees of the IMsgHandler dispatch at 0x00ef3370
struct Tri3_s3370;
struct TreeOwner { void ClearObjects(); };                                     // SPGonzago/_at_00eb0000.cpp
// 0x00ebbf60: TreeOwner::ClearObjects           // 0x00ebbf60
struct Panel { bool FUN_00ed8130(int, int, int); };                             // SPEditors/_at_00ed0000.cpp
// 0x00ed8130: Panel::FUN_00ed8130       // 0x00ed8130
extern "C" bool IsBakeableType(uint32_t type, uint8_t useSpecial) throw(...);  // 0x004bbe20
extern unsigned __fastcall FUN_00a16f40(void**);             // 0x00a16f40
namespace SP { namespace Pollen { extern bool __cdecl GetAssetMetadata(EA::ResourceMan::Key const &, SP::Pollen::PollinatorAssetMetadata **); }} using ::SP::Pollen::GetAssetMetadata;            // 0x00552450
extern char __fastcall FUN_00550970(void*);                  // 0x00550970
struct Obj4e30 { int f(); };                                                   // SPEditors/SPUIFeedEdit.cpp
// 0x00ed4e30: Obj4e30::f                  // 0x00ed4e30
namespace SP { void* ObjectTemplateDB(); }
struct MatchObj_s2a490 { bool any(void*); };                    // 0x00f2b270
// 0x00ef1ca0: cSim::FUN_00ef1ca0         // 0x00ef1ca0
extern void  __fastcall FUN_00f31c20(void*, void*, int);      // 0x00f31c20
extern void  __fastcall FUN_004e39a0(void*, void*, void*, void*); // 0x004e39a0
extern void  __fastcall FUN_004e39d0(void*, void*, void*, void*); // 0x004e39d0
extern void* __fastcall Constraint_ctor_eq(void*, void*, int, int, int); // 0x00558960
extern void* __fastcall Constraint_ctor_ne(void*, void*, int, int, int); // 0x00558a20
extern "C" int DAT_015acc30_3370;                            // 0x015acc30
struct Constraint_s3370 { int pad[9]; };                     // 0x24 bytes
struct ConstraintVec_s3370 { Constraint_s3370 *begin, *end, *cap; };
struct Tri3_s3370 { int a, b, c; };                          // 12-byte record
struct RefPtr_s3370 {
    void* mpObj;
    void Release() {
        void* o = mpObj;
        if (o != 0) {
            ((void (__thiscall*)(void*))(*(void***)o)[1])(o);
        }
    }
    void* Query(unsigned id) {
        return ((void* (__thiscall*)(void*, unsigned))(*(void***)mpObj)[3])(mpObj, id);
    }
};

// @ 0x00ef3370
char __fastcall FUN_00ef3370(void* self, void* dummy, unsigned msg, int* param_3)
{
    (void)dummy;
    int* vec;
    int* it;
    int* end;
    char found;
    unsigned uVar4;
    ConstraintVec_s3370 list;
    Constraint_s3370 src1, src2, src3;
    void* db;
    void* mgr;
    int n, i, key;
    char* s = (char*)self;

    switch (msg) {
    case 0x074baf67:
        if ((((TutorialRoot_s0098_5e40*)*(void**)(s + 0x10))->GetState() == 1) &&
            (param_3[2] == 0 || param_3[2] == 2)) {
            (*(TreeOwner**)(s + 0x6c))->ClearObjects();
            return 0;
        }
        break;
    case 0x05132389:
        if (*(int*)(s + 0xc8) == 1) {
            if ((SP::AssetBrowser() == 0) || (*(char*)((char*)SP::AssetBrowser() + 0x1c) == 0)) {
                vec = (int*)*param_3;
                it = (int*)*vec;
                end = (int*)vec[1];
                while (it != end) {
                    if ((*(void**)(s + 0x10) != 0) &&
                        ((*(Panel**)(s + 0x10))->FUN_00ed8130(((Tri3_s3370*)it)->a, ((Tri3_s3370*)it)->b, ((Tri3_s3370*)it)->c)))
                        break;
                    it += 3;
                }
            }
        }
        break;
    case 0x04249453:
        key = param_3[6];
        if (IsBakeableType(param_3[2], 0)) {
            found = (param_3[8] != 0);
            if (found == 0) {
                RefPtr_s3370 tp;
                tp.mpObj = 0;
                uVar4 = FUN_00a16f40(&tp.mpObj);
                if ((GetAssetMetadata(*(const EA::ResourceMan::Key*)&key, (SP::Pollen::PollinatorAssetMetadata **)uVar4) != 0) && (FUN_00550970(tp.mpObj) != 0))
                    found = 1;
                tp.Release();
                if (found == 0)
                    break;
            }
            if (*(char*)(s + 0xa4) == 0) {
                void* srv = FUN_0067dcc0();
                uVar4 = ((unsigned (__fastcall*)(void*, void*, int, int, int, int))
                             (*(void***)srv)[6])(srv, 0, 0x07fb11b4, 0, 0, 0);
                *(char*)(s + 0xa4) = 1;
                return 0;
            }
        }
        break;
    case 0x0462c656:
        if ((*(Obj4e30**)(s + 0x10))->f() == 0x07eaf739) {
            *(char*)&DAT_015acc30_3370 = 1;
            return 0;
        }
        break;
    case 0x073e8559: {
        void* avatar = (void*)((SP::cGameNounManager*)(::SP::NounManager()))->GetAvatar();
        if (avatar != 0) {
            *(char*)((char*)avatar + 0x131) = 0;
            return 0;
        }
        break;
    }
    case 0x07fb11b4:
        db = SP::ObjectTemplateDB();
        list.begin = 0;
        list.end = 0;
        list.cap = 0;
        Constraint_ctor_eq(&src1, 0, 0x02dd90af, 0, 0x366a930d);
        if (list.end < list.cap) {
            Constraint_s3370* e = list.end;
            list.end = e + 1;
            if (e != 0) ((SP::FunctionalMatch::ConstraintNode*)e)->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(SP::FunctionalMatch::ConstraintNode*)&src1);
        } else {
            FUN_004e39d0(&list, 0, list.end, &src1);
        }
        ((SP::FunctionalMatch::ConstraintNode*)(&src1))->~ConstraintNode();
        Constraint_ctor_eq(&src2, 0, 0x54a32960, 0, 1);
        if (list.end < list.cap) {
            Constraint_s3370* e = list.end;
            list.end = e + 1;
            if (e != 0) ((SP::FunctionalMatch::ConstraintNode*)e)->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(SP::FunctionalMatch::ConstraintNode*)&src2);
        } else {
            FUN_004e39d0(&list, 0, list.end, &src2);
        }
        ((SP::FunctionalMatch::ConstraintNode*)(&src2))->~ConstraintNode();
        Constraint_ctor_ne(&src3, 0, 0x03cc89b1, 0, 0x913b23be);
        if (list.end < list.cap) {
            Constraint_s3370* e = list.end;
            list.end = e + 1;
            if (e != 0) ((SP::FunctionalMatch::ConstraintNode*)e)->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(SP::FunctionalMatch::ConstraintNode*)&src3);
        } else {
            FUN_004e39d0(&list, 0, list.end, &src3);
        }
        ((SP::FunctionalMatch::ConstraintNode*)(&src3))->~ConstraintNode();
        {
            ConstraintVec_s3370 out;
            out.begin = 0;
            out.end = 0;
            out.cap = 0;
            ((void (__fastcall*)(void*, void*, void*, void*))
                 (*(void***)db)[0xe])(db, 0, &out, &list);
            n = (int)((char*)out.end - (char*)out.begin) / 0xc;
            for (i = 0; i < n; i++) {
                void* elem = (char*)out.begin + i * 0xc;
                RefPtr_s3370 found;
                found.mpObj = 0;
                mgr = ::SP::ResourceManager();
                if (((unsigned (__fastcall*)(void*, void*, void*, void**, int, int, int, int))
                         (*(void***)mgr)[3])(mgr, 0, elem, &found.mpObj, 0, 0, 0, 0) != 0) {
                    if (found.mpObj != 0) {
                        void* q = found.Query(0xe742574a);
                        if ((q != 0) && (((MatchObj_s2a490*)q)->any((void*)0x800) != 0)) {
                            ((void (__thiscall*)(void*, void*, int))(*(void***)db)[0x1d])(db, elem, 0);
                            ((void (__thiscall*)(void*, void*))(*(void***)db)[0x1c])(db, elem);
                        }
                    }
                    found.Release();
                }
            }
            *(char*)(s + 0xa4) = 0;
            if ((out.begin != 0) && (((int*)out.begin)[-1] != 0))
                operator delete[](out.begin);
            FUN_004e39a0(&list, 0, list.begin, list.end);
            if ((list.begin != 0) && (((int*)list.begin)[-1] != 0))
                operator delete[](list.begin);
        }
        break;
    case 0x86a4609d:
        if (*(int*)(s + 0xc8) == 1) {
            (*(Panel_s00ed_6720**)(s + 0x10))->Deactivate2();
            ScenarioTutorials_Teardown(1);
            ((void (*)(int))ScenarioTutorials_BuildChecklist)(0);
            (*(Panel_s00ed_6720**)(s + 0x10))->Activate2();
            if (param_3 != (int*)1) {
                ((cSim*)&DAT_015acc30_3370)->FUN_00ef1ca0();
                return 0;
            }
        }
        break;
    case 0xc054b3c0:
        FUN_00f31c20(*(void**)(s + 0x14), 0, 0);
        if (param_3[2] == 0) {
            (*(s00f373a0::SPObj**)(s + 0x14))->f37b20();
            return 0;
        }
        ((s00f373a0::SPObj*)*(void**)(s + 0x14))->f37a40(param_3, 0);
        return 0;
    default:
        break;
    }
    return 0;
}

// @ 0x00ef38c0
void __fastcall FUN_00ef38c0(char* self)
{
    int h = *(int*)(self + 0x10c);
    if (h != 0) {
        *(int*)(self + 0x10c) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)*(int*)(self + 0x110), (const unsigned int*)*(int*)(self + 0x114), *(int*)(self + 0x118), *(int*)(self + 0x11c));
    }
    int h2 = *(int*)(self + 0x120);
    if (h2 != 0) {
        void* q = (void*)(h2 + 0x10);
        *(int*)(self + 0x120) = 0;
        ((void (__thiscall*)(void*))(*(void***)q)[1])(q);
    }
    ((AssetViewS69*)self)->Cleanup();
}

// @ 0x00ef3950
void __fastcall FUN_00ef3950(char* self)
{
    int* p;
    p = *(int**)(self + 0x124);
    if (p != 0) { *(int**)(self + 0x124) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    p = *(int**)(self + 0x128);
    if (p != 0) { *(int**)(self + 0x128) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    p = *(int**)(self + 0x12c);
    if (p != 0) { ((void (__thiscall*)(void*, int, int))(*(void***)p)[0x1f])(p, 1, 0); }
    p = *(int**)(self + 0x12c);
    if (p != 0) { *(int**)(self + 0x12c) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    p = *(int**)(self + 0x130);
    if (p != 0) { *(int**)(self + 0x130) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    p = *(int**)(self + 0x134);
    if (p != 0) { *(int**)(self + 0x134) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    p = *(int**)(self + 0x138);
    if (p != 0) { *(int**)(self + 0x138) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    p = *(int**)(self + 0x13c);
    if (p != 0) { *(int**)(self + 0x13c) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    p = *(int**)(self + 0x140);
    if (p != 0) { *(int**)(self + 0x140) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    p = *(int**)(self + 0x144);
    if (p != 0) { *(int**)(self + 0x144) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    p = *(int**)(self + 0x148);
    if (p != 0) { *(int**)(self + 0x148) = 0; ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
    ((void (__thiscall*)(void*))FUN_006593c0)(self);
}

// Declarations the functions below use (from s00ef3370.cpp).
/* 0x00558a20 */

/* 0x00ef3a60 helpers */
namespace SPUIHelpers { bool SetWindowImage(EA::UTFWin::IWindow*, EA::UTFWin::Image*, int); }

/* 0x008068d0 cdecl */
extern void *SPUIHelpers_GetImageFromLayout(void *layout, int hash);

/* 0x00ef3a60: AutoRefCount<...> temporary (one ref-counted pointer) and its operator= */
struct AutoRefCountAssign {
    void *mpObject;
    void *op(void *src);
};

#define VIS_TOGGLE(off, a, b)                                                  \
    ((void (__thiscall *)(void *, int, int))                                   \
        (*(void ***)*(void **)(self + (off)))[0x1f])(*(void **)(self + (off)), (a), (b))

// @ 0x00ef3a60
void __fastcall FUN_00ef3a60(char *self)
{
    AutoRefCountAssign buf;
    void *layout;
    void **p;

    if (*(int *)(self + 0x124) == 0) {
        return;
    }
    p = *(void ***)(self + 0x120);
    if (p == 0) {
        return;
    }
    if (((int (__fastcall *)(void *))(*(void ***)p)[9])(p) == 0x24720859) {
        SPUIHelpers::SetWindowImage((EA::UTFWin::IWindow*)(*(void **)(self + 0x124)), (EA::UTFWin::Image*)0, (int)(-1));
        VIS_TOGGLE(0x124, 1, 0);
        return;
    }
    layout = *(void **)(self + 0x20);
    buf.mpObject = 0;
    buf.op(SPUIHelpers_GetImageFromLayout(
               layout,
               ((int (__fastcall *)(void *))(*(void ***)*(void **)(self + 0x120))[9])
                   (*(void **)(self + 0x120))));
    void *img = buf.mpObject;
    if (img != 0) {
        SPUIHelpers::SetWindowImage((EA::UTFWin::IWindow*)(*(void **)(self + 0x124)), (EA::UTFWin::Image*)((int)img), (int)(-1));
        VIS_TOGGLE(0x124, 1, 1);
        ((void (__fastcall *)(void *))(*(void ***)img)[1])(img);
        return;
    }
    SPUIHelpers::SetWindowImage((EA::UTFWin::IWindow*)(*(void **)(self + 0x124)), (EA::UTFWin::Image*)0, (int)(-1));
    VIS_TOGGLE(0x124, 1, 0);
}

// @ 0x00ef3b40
void* __fastcall FUN_00ef3b40(char* self)
{
    ((AssetView_fa20*)self)->AssetView_fa20::AssetView_fa20();
    *(void**)(self + 0x108) = (void*)g_13eb394;
    _ReadWriteBarrier();
    *(void**)self = (void*)g_148b1b0;
    *(void**)(self + 4) = (void*)g_148b19c;
    *(void**)(self + 0x108) = (void*)g_148b194;
    *(int*)(self + 0x10c) = 0;
    _ReadWriteBarrier();
    *(int*)(self + 0x110) = 0;
    *(int*)(self + 0x114) = 0;
    *(int*)(self + 0x118) = 0;
    *(int*)(self + 0x11c) = 0;
    *(int*)(self + 0x120) = 0;
    *(int*)(self + 0x124) = 0;
    *(int*)(self + 0x128) = 0;
    *(int*)(self + 0x12c) = 0;
    *(int*)(self + 0x130) = 0;
    *(int*)(self + 0x134) = 0;
    *(int*)(self + 0x138) = 0;
    *(int*)(self + 0x13c) = 0;
    *(int*)(self + 0x140) = 0;
    *(int*)(self + 0x144) = 0;
    *(int*)(self + 0x148) = 0;
    return self;
}

// @ 0x00ef3bf0
void __fastcall FUN_00ef3bf0(char* self)
{
    int* p;
    void* q;
    int h;
    *(void**)self = (void*)g_148b1b0;
    *(void**)(self + 4) = (void*)g_148b19c;
    *(void**)(self + 0x108) = (void*)g_148b194;
    _ReadWriteBarrier();
    p = *(int**)(self + 0x148);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x144);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x140);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x13c);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x138);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x134);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x130);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x12c);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x128);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x124);
    if (p != 0) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    p = *(int**)(self + 0x120);
    if (p != 0) { q = (void*)((char*)p + 0x10); ((void (__thiscall*)(void*))(*(void***)q)[1])(q); }
    h = *(int*)(self + 0x10c);
    if (h != 0) {
        *(int*)(self + 0x10c) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)*(int*)(self + 0x110), (const unsigned int*)*(int*)(self + 0x114), *(int*)(self + 0x118), *(int*)(self + 0x11c));
    }
    *(void**)(self + 0x108) = (void*)g_13eb394;
    FUN_006580b0(self);
}

struct il2c_vc0_s00ef3d20 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00ef3d20 {
    virtual void s0();
};
struct il2c_vc2_s00ef3d20 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00ef3d20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_0148b208[];
struct C_006582f0_s00ef3d20 { void FUN_006582f0(unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00ef3d20
void __fastcall FUN_00ef3d20(char* self, void* dummy, int a, int b, int c, int d)
{
    char* il2c_r0;
    int t1019, t1035;
    char* il2c_so = (char*)self + 144;
    ((C_006582f0_s00ef3d20*)self)->FUN_006582f0(a, b, c, d);
    int t1012 = *(int*)il2c_so;
    if (t1012 != 0) {
        t1019 = ((int)((il2c_vc0_s00ef3d20*)((t1012 + 16)))->s3((int)((-1929241367))));
    } else {
        t1019 = 0;
    }
    int t1021 = *(int*)((il2c_so + 144));
    if (t1019 != t1021) {
        if (t1019 != 0) {
            ((il2c_vc1_s00ef3d20*)((t1019 + 16)))->s0();
        }
        *(int*)((il2c_so + 144)) = t1019;
        if (t1021 != 0) {
            ((il2c_vc2_s00ef3d20*)((t1021 + 16)))->s1();
        }
    }
    if ((int)self != 0) {
        t1035 = (int)self + 264;
    } else {
        t1035 = 0;
    }
    int t1036 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    il2c_r0 = (il2c_so + 124);
    *(int*)il2c_r0 = t1036;
    *(int*)(il2c_r0 + 4) = t1035;
    *(int*)(il2c_r0 + 8) = (int)g_0148b208;
    *(int*)(il2c_r0 + 12) = 1;
    *(int*)(il2c_r0 + 16) = 0;
    if (*(int*)il2c_r0 != 0) {
        if (*(int*)(il2c_r0 + 4) != 0) {
            t1036 = (int)((il2c_vc3_s00ef3d20*)t1036)->s9(t1035, (int)((-1743213716)));
        }
    }
}

// @ 0x00ef3930
void __stdcall FUN_00ef3930(int *__restrict param_1)
{
    param_1[0] = 0x68715e28;
    param_1[1] = 0x0510a95b;
    param_1[2] = DAT_015acd3c;
}

// helpers moved from match/slices/s00ef3370 (nonmatching refresh functions)
extern void* __cdecl SPUIHelpers_GetImageFromLayout_s3370(void* layout, int hash);
extern void __fastcall eastl_wstring_ctor_s3370(void* dst, void* dummy, int a, void* name, void* val);
extern void __fastcall eastl_wstring_free_s3370(void* self);
extern void __fastcall cString_ctor_s3370(void* self);
extern unsigned char __fastcall cString_Load_s3370(void* self, void* dummy, int a, int b, void* name);
extern void* __fastcall cString_GetText_s3370(void* self);
extern void __fastcall cString_dtor_s3370(void* self);

extern void* __cdecl FUN_00ef38a0_s3370(void* p);
extern unsigned char __fastcall cPropertyBag_GetFloat_s3370(void* self, void* dummy, int key, float* out);
extern unsigned char __fastcall cPropertyBag_GetInt32_s3370(void* self, void* dummy, int key, int* out);
extern int DAT_015ee298;
struct CtorSprintf_s3370 {};
struct WStr_s3370 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAlloc;
    WStr_s3370(CtorSprintf_s3370, const wchar_t* fmt, ...); // 0x00473020
    ~WStr_s3370(); // 0x00933960
};
struct cStr_s3370 {
    int p[5];
    cStr_s3370(); // 0x006b5060
    ~cStr_s3370(); // 0x006b5240
    bool Load(unsigned tableID, unsigned instanceID, const wchar_t* def); // 0x006b54b0
    const wchar_t* GetText(); // 0x006b55c0
};
struct cPropBag_s3370 {
    bool GetFloat(unsigned key, float* out); // 0x006135d0
    bool GetInt32(unsigned key, int* out); // 0x00613660
};


// @ 0x00ef3e40
void __fastcall AssetView_RefreshDetails_s3370(void* self)
{
    char* s = (char*)self;
    int* p = *(int**)(s + 0x12c);
    if (p == 0)
        return;
    ((void (__thiscall*)(void*, int, int))(*(void***)p)[0x1f])(p, 1, 0);

    int* ph = *(int**)(s + 0x120);
    if (ph == 0)
        return;
    if (((int (__thiscall*)(void*))(*(void***)ph)[9])(ph) == 0x24720859)
        return;

    if (*(int*)(s + 0x128) != 0) {
        void* sv = (void *)(f00eed8c0((const EA::ResourceMan::Key *)((void*)((int (__thiscall*)(void*))(*(void***)*(int**)(s + 0x120))[0x10])(*(int**)(s + 0x120)))));
        WStr_s3370 wbuf(CtorSprintf_s3370(), L"%d", sv);
        ((void (__thiscall*)(void*, void*))(*(void***)*(int**)(s + 0x128))[0x20])(*(int**)(s + 0x128), wbuf.mpBegin);
        ((void (__thiscall*)(void*, int, int))(*(void***)*(int**)(s + 0x128))[0x1f])(*(int**)(s + 0x128), 1, 1);
    }

    cPropBag_s3370* img = (cPropBag_s3370*)((int (__thiscall*)(void*))(*(void***)*(int**)(s + 0x120))[0x27])(*(int**)(s + 0x120));
    float f = 0.0f;
    int n = 0;
    int cnt = 3;
    if (img == 0)
        return;
    if (!img->GetFloat(0x190e18aa, &f))
        return;
    if (!((cPropertyBag*)img)->GetInt32(0x35c95bc4, &n))
        return;
    if (!((cPropertyBag*)img)->GetInt32(0x11576eea, &cnt))
        return;
    {
        void* res = (void *)(FUN_00ec3ca0(f));
        void* tray = FUN_00ef38a0_s3370(s + 0x130);
        if (tray != 0) {
            ((void (__thiscall*)(void*, void*))(*(void***)((char*)tray + 0x20c))[5])((char*)tray + 0x20c, res);
        }
        *(int*)(DAT_015ee298 + 0x60) = n;
        cStr_s3370 textbuf;
        textbuf.Load(0x6f5943eb, 0x2100001, L"*number of times played*");
        int* label = *(int**)(s + 0x134);
        if (label != 0) {
            void** slot = (*(void***)label) + 0x20;
            ((void (__thiscall*)(void*, const wchar_t*))(*slot))(label, textbuf.GetText());
        }
        void* slider = FUN_00ef38a0_s3370(s + 0x138);
        if (slider != 0 && cnt >= 1) {
            int maxv = ((int (__thiscall*)(void*))(*(void***)((char*)slider + 0x20c))[4])((char*)slider + 0x20c);
            if (cnt <= maxv) {
                ((void (__thiscall*)(void*, int))(*(void***)((char*)slider + 0x20c))[5])((char*)slider + 0x20c, cnt - 1);
            }
        }
        ((void (__thiscall*)(void*, int, int))(*(void***)*(int**)(s + 0x12c))[0x1f])(*(int**)(s + 0x12c), 1, 1);
    }
}

// stand-ins for match/slices/s00ef3370 0x00ef4050
struct KeyOwner_s4050 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual const void* GetKey();                     // +0x40
};
struct AssetDirectory_s4050 {
    bool GetServerId(const void* key, unsigned __int64* out, bool b) const;  // 0x0054e530
};

// @ 0x00ef4050
unsigned char __fastcall FUN_00ef4050(void* self, void* dummy, int magic, char* param_3)
{
    (void)dummy;
    if (magic != 0x9818ab6c)
        return 0;
    if (param_3 == 0)
        return 0;
    KeyOwner_s4050* h = *(KeyOwner_s4050**)((char*)self + 0x18);
    if (h == 0)
        return 0;
    AssetDirectory_s4050* dir = *(AssetDirectory_s4050**)((char*)FUN_0067cb30() + 0x58);
    unsigned __int64 id;
    if (((SP::Pollen::PollinatorAssetDirectory*)dir)->GetServerId(*(const EA::ResourceMan::Key*)h->GetKey(), &id, false) &&
        ((int*)&id)[0] == *(int*)(param_3 + 8) &&
        ((int*)&id)[1] == *(int*)(param_3 + 0xc) &&
        *param_3 != 0) {
        AssetView_RefreshDetails_s3370((char*)self - 0x108);
    }
    return 0;
}

// @ 0x00ef40d0
void __fastcall FUN_00ef40d0(cAssetPanel* self)
{
    ((AssetView_fa20*)self)->AssetView_fa20::LoadLayout();
    AssignWindow(&self->mpWin12C, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0x7bb81c0, 1));
    AssignWindow(&self->mpWin128, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0x7e0ba78, 1));
    AssignWindow(&self->mpWin130, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0x7bb9c30, 1));
    AssignWindow(&self->mpWin134, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0x7bb9c10, 1));
    AssignWindow(&self->mpWin138, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0x7bb9c18, 1));
    AssetView_RefreshDetails_s3370(self);
    AssignWindow(&self->mpWin13C, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0x7bfe394, 1));
    if (self->mpWin13C != 0) {
        if (WndGetHash(self->mpNoun120) != 0x24720859) {
            WndShow(self->mpWin13C, 1, self->mpNoun120->m79 == 0);
        }
    }
    AssignWindow(&self->mpWin140, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0xb498717e, 1));
    AssignWindow(&self->mpWin144, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0x7e0b9b0, 1));
    AssignWindow(&self->mpWin148, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0x7ee12a8, 1));
    if (self->mpNoun120 != 0) {
        int n = self->mpNoun120->m88;
        if (n != 0x7fffffff) {
            if (n > 0) {
                WndShow(self->mpWin144, 1, 1);
            } else if (n < 0) {
                WndShow(self->mpWin148, 1, 1);
            }
        }
    }
    AssignWindow(&self->mpWin124, ((cSPUILayout*)self->mpViewLayout)->FindWindowByID(0x7cd2a58, 1));
    FUN_00ef3a60((char*)self);
    if (self->mpWinA[0] == 0) {
        return;
    }
    if (self->mpWinA[1] == 0) {
        return;
    }
    {
        AssetNoun* noun = self->mpNoun120;
        if (noun->m7C != 0) {
            WndShow(self->mpWin140, 1, 1);
            WndShow(self->mpWinA[0], 1, 0);
            WndShow(self->mpWinA[1], 1, 0);
        } else if (noun->m7B != 0) {
            WndShow(self->mpWin140, 1, 0);
            WndShow(self->mpWinA[0], 1, 0);
            WndShow(self->mpWinA[1], 1, 1);
        } else if (noun->m7A != 0) {
            WndShow(self->mpWin140, 1, 0);
            WndShow(self->mpWinA[0], 1, 1);
            WndShow(self->mpWinA[1], 1, 0);
        } else {
            WndShow(self->mpWin140, 1, 0);
            WndShow(self->mpWinA[0], 1, 0);
            WndShow(self->mpWinA[1], 1, 0);
        }
    }
}

// @ 0x00ef4440
void* __fastcall FUN_00ef4440(cLayerKeyProvider* self, void* dummy, int id)
{
    if ((id == 0x13d6b42b) || (id == 0x93d55b46)) {
        return (char*)self - 0x10;
    }
    if (id != 0xee3f516e) {
        return 0;
    }
    return ((char*)self - 0x10) ? self : 0;
}

// @ 0x00ef4490
ResKey* __fastcall FUN_00ef4490(cLayerKeyProvider* self, void* dummy, ResKey* out)
{
    uint type = self->mKeyInstance;
    if ((type == 0xdb5cad8b) || (type == 0x28c176eb) || (type == 0x15677bf)) {
        ResKey* result = *(ResKey* volatile*)&out;
        ResKey key;
        key.mId = self->mKeyB.mId;
        key.mType = 0x2f7d0004;
        key.mSub = DAT_015acdf4;
        *result = key;
        return result;
    } else {
        ResKey key = *(const ResKey*)&self->m04;
        key.mType = 0x2f7d0004;
        key.mSub = 0x65928944;
        *out = key;
        return out;
    }
}

// @ 0x00ef4520
Pair8 __fastcall FUN_00ef4520(void* self)
{
    Pair8 r;
    r.mLo = 0;
    r.mHi = 0;
    return r;
}

// @ 0x00ef4550
cLayerKeyProvider* __fastcall FUN_00ef4550(cLayerKeyProvider* self)
{
    self->m04 = 0;
    self->m08 = 0;
    self->m0C = 0;
    self->mpLayerVt = (void*)&vtbl_cILayer;
    self->mpSummaryVt = (void*)&g_13ec458;
    self->m18 = 0;
    _ReadWriteBarrier();
    self->mpVtbl = (void*)&VTABLE_0148b2d0;
    self->mpLayerVt = (void*)&VTABLE_0148b2c0;
    self->mpSummaryVt = (void*)&VTABLE_0148b2b0;
    ((SP::cString*)(&self->mName))->SP::cString::cString();
    self->mKeyInstance = 0;
    self->mKeyA.mId = 0;
    self->mKeyA.mType = 0;
    self->mKeyA.mSub = 0;
    self->mKeyB.mId = 0;
    self->mKeyB.mType = 0;
    self->mKeyB.mSub = 0;
    return self;
}

// @ 0x00ef45b0
cLayerKeyProvider* __fastcall FUN_00ef45b0(cLayerKeyProvider* self, void* dummy, char flags)
{
    self->mpVtbl = (void*)&VTABLE_0148b2d0;
    self->mpLayerVt = (void*)&VTABLE_0148b2c0;
    self->mpSummaryVt = (void*)&VTABLE_0148b2b0;
    ((SP::cString*)(&self->mName))->~cString();
    self->~cLayerKeyProvider();
    if (flags & 1) {
        operator delete[](self);
    }
    return self;
}

// @ 0x00ef4620
void __fastcall FUN_00ef4620(cLayerKeyProvider* self, void* dummy, void* param)
{
    struct PropBag {
        virtual void AddRef() {}
        virtual void Release() {}
    };
    struct PropMgr {
        virtual void s00() {}
        virtual void s04() {}
        virtual void s08() {}
        virtual void s0c() {}
        virtual void s10() {}
        virtual void s14() {}
        virtual void s18() {}
        virtual void s1c() {}
        virtual void s20() {}
        virtual void s24() {}
        virtual void s28() {}
        virtual bool GetPropertyList(int a, int b, PropBag** out) { return false; }
    };

    self->LayerInit((unsigned int *)param);
    EA::AutoRefCount<PropBag> bag;
    PropMgr* pm = (PropMgr*)::SP::PropertyManager();
    if (pm->GetPropertyList(self->m04, self->m0C, bag.AsPPTypeParam())) {
        SP::GetPropertyAsText((SP::cPropertyList const*)bag.mpObject, 0x71e9bd1, (SP::cString*)&self->mName);
        self->mKeyInstance = 0;
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)bag.mpObject, 0x5cd8beab, (unsigned int*)&self->mKeyInstance);
        *(EA::ResourceMan::Key*)&self->mKeyA = EA::ResourceMan::Key();
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)bag.mpObject, 0xaeb7704e, (EA::ResourceMan::Key*)&self->mKeyA);
        *(EA::ResourceMan::Key*)&self->mKeyB = EA::ResourceMan::Key();
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)bag.mpObject, 0xf9efbb, (EA::ResourceMan::Key*)&self->mKeyB);
    }
}

// @ 0x00ef46f0
bool __fastcall FUN_00ef46f0(cAssetPanel* self, void* dummy, void* context, Msg* msg)
{
    switch (msg->mType) {
    case 9: {
        EA::UTFWin::IWindow* const window = (EA::UTFWin::IWindow*)msg->mpWindow;
        const WindowPtr_s00ef46f0& first = *(WindowPtr_s00ef46f0*)&self->mpWin40;
        const WindowPtr_s00ef46f0& second = *(WindowPtr_s00ef46f0*)&self->mpWin44;
        if (first && window == first->GetParent())
            ((WindowManager_s00ef46f0*)::SP::WindowManager())->SendMsg(first->GetParent(), first, msg, 0);
        if (second && window == second->GetParent())
            ((WindowManager_s00ef46f0*)::SP::WindowManager())->SendMsg(second->GetParent(), second, msg, 0);
        break;
    }
    case 0x1b:
    case 0x1c: {
        TextZoomName_s00834a00* zoom;
        switch (((EA::UTFWin::IWindow*)msg->mpSender)->GetId()) {
        case 0xb456a47a:
            zoom = (TextZoomName_s00834a00*)self->mpZoomAC;
            break;
        case 0x53d6fe29:
            zoom = (TextZoomName_s00834a00*)self->mpZoomB0;
            break;
        default:
            return false;
        }
        if (zoom) {
            if (msg->mType == 0x1b)
                ((bool (__thiscall*)(void*, int))&FUN_00834a00)(zoom, 0);
            else
                zoom->Deactivate(0);
        }
        break;
    }
    case 0x287259f6:
        switch (msg->mSub) {
        case 0x7b69988:
            ((Field_s00ef46f0*)&self->mField)->Set(self->mpLayout, 0x7ccce38);
            return true;
        case 0x6135298:
            if (self->mpNoun9C) {
                EA::UTFWin::IWindow* const noun = (EA::UTFWin::IWindow*)self->mpNoun9C;
                ((StatusDisplay_s00ef46f0*)StatusDisplay())->v20()->v34(noun->GetParent(), 0);
            }
            FUN_00809db0(static_cast<PanelPart8_s00ef46f0*>((PanelParts_s00ef46f0*)self), g_15aced8);
            return true;
        case 0x7b69998:
            ((Field_s00ef46f0*)&self->mField)->Set(self->mpLayout, 0x7ccce30);
            return true;
        case 0x53d6fe2a:
            if (self->mpNounA0) {
                __int64 id = ((SP::Pollen::PollinatorAssetMetadata*)self->mpNounA0)->GetAuthorServerID();
                ((IMsgServer_s00ef2c70*)::SP::MessageServer())->Send_s00ef2c70(0x6299932, &id, 0);
                return true;
            }
            break;
        case 0x74174c59:
            ((IMsgServer_s00ef2c70*)::SP::MessageServer())->Send_s00ef2c70(0x14ac4938, 0, 0);
            return true;
        }
        break;
    }
    return false;
}

struct C_006566f0_s4940 { void FUN_006566f0(); };              // 0x006566f0
// @ 0x00ef4940
// stand-ins for the lifted (byte-exact) version in match/slices/s00ef4940/s00ef4940.cpp
struct il2c_vc_s4940 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int  s4();
    V4                      // s5 .. s8
    virtual int  s9();
    V16 V16 V16 V8          // s10 .. s65
    virtual void s66(int);
};
struct C_00834e30_s4940 { void FUN_00834e30(); };              // 0x00834e30

extern "C" void __fastcall FUN_00ef4940(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1015;
    int t1019;
    int t1025;
    int t1031;
    int t1036;
    int t1037;
    int t1042;
    int t1044;
    int t1049;
    int t1054;
    int t1055;
    int t1060;
    int t1062;
    int t1067;
    int t1071;
    int t1077;
    int t1081;
    int t1087;
    int t1093;
    int t1099;
    int t1105;
    int t1111;
    int t1117;
    int t1123;
    int t1129;
    int t1135;
    int t1141;
    int t1147;
    int t1154;
    int t1155;
    int t1156;
    int t1161;
    int t1166;
    int t1173;
    int t1178;
    int t1183;
    int t1188;
    int t1193;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 192) != (unsigned char)(t1004)) {
        t1005 = (int)(*(int*)((char*)(t1003) + 152));
        if (t1005 != t1004) {
            ((C_006566f0_s4940*)(t1005))->FUN_006566f0();
            t1009 = (int)(*(int*)((char*)(t1003) + 152));
            if (t1009 != t1004) {
                *(int*)((char*)(t1003) + 152) = (int)(t1004);
                ((il2c_vc_s4940*)(t1009))->s1();
            }
        }
        t1015 = (int)(*(int*)((char*)(t1003) + 148));
        if (t1015 != t1004) {
            ((ns_f46560::cScreen*)(t1015))->FUN_00f47040();
            t1019 = (int)(*(int*)((char*)(t1003) + 148));
            if (t1019 != t1004) {
                *(int*)((char*)(t1003) + 148) = (int)(t1004);
                ((il2c_vc_s4940*)(t1019))->s1();
            }
        }
        t1025 = (int)(*(int*)((char*)(t1003) + 56));
        if (t1025 != t1004) {
            ((il2c_vc_s4940*)(t1025))->s66((int)(t1003));
        }
        t1031 = (int)(*(int*)((char*)(t1003) + 64));
        if (t1031 != t1004) {
            t1036 = (int)((il2c_vc_s4940*)(t1031))->s4();
            if (t1036 != (int)0) {
                t1037 = (int)(*(int*)((char*)(t1003) + 64));
                t1042 = (int)((il2c_vc_s4940*)(t1037))->s4();
                t1044 = (int)(t1042);
                ((il2c_vc_s4940*)(t1044))->s66((int)(t1003));
            }
        }
        t1049 = (int)(*(int*)((char*)(t1003) + 68));
        if (t1049 != t1004) {
            t1054 = (int)((il2c_vc_s4940*)(t1049))->s4();
            if (t1054 != (int)0) {
                t1055 = (int)(*(int*)((char*)(t1003) + 68));
                t1060 = (int)((il2c_vc_s4940*)(t1055))->s4();
                t1062 = (int)(t1060);
                ((il2c_vc_s4940*)(t1062))->s66((int)(t1003));
            }
        }
        t1067 = (int)(*(int*)((char*)(t1003) + 172));
        if (t1067 != t1004) {
            ((TextZoomName_s00834a00*)(t1067))->Shutdown();
            t1071 = (int)(*(int*)((char*)(t1003) + 172));
            if (t1071 != t1004) {
                *(int*)((char*)(t1003) + 172) = (int)(t1004);
                ((il2c_vc_s4940*)(t1071))->s2();
            }
        }
        t1077 = (int)(*(int*)((char*)(t1003) + 176));
        if (t1077 != t1004) {
            ((TextZoomName_s00834a00*)(t1077))->Shutdown();
            t1081 = (int)(*(int*)((char*)(t1003) + 176));
            if (t1081 != t1004) {
                *(int*)((char*)(t1003) + 176) = (int)(t1004);
                ((il2c_vc_s4940*)(t1081))->s2();
            }
        }
        t1087 = (int)(*(int*)((char*)(t1003) + 56));
        if (t1087 != t1004) {
            *(int*)((char*)(t1003) + 56) = (int)(t1004);
            ((il2c_vc_s4940*)(t1087))->s1();
        }
        t1093 = (int)(*(int*)((char*)(t1003) + 60));
        if (t1093 != t1004) {
            *(int*)((char*)(t1003) + 60) = (int)(t1004);
            ((il2c_vc_s4940*)(t1093))->s1();
        }
        t1099 = (int)(*(int*)((char*)(t1003) + 64));
        if (t1099 != t1004) {
            *(int*)((char*)(t1003) + 64) = (int)(t1004);
            ((il2c_vc_s4940*)(t1099))->s1();
        }
        t1105 = (int)(*(int*)((char*)(t1003) + 68));
        if (t1105 != t1004) {
            *(int*)((char*)(t1003) + 68) = (int)(t1004);
            ((il2c_vc_s4940*)(t1105))->s1();
        }
        t1111 = (int)(*(int*)((char*)(t1003) + 72));
        if (t1111 != t1004) {
            *(int*)((char*)(t1003) + 72) = (int)(t1004);
            ((il2c_vc_s4940*)(t1111))->s1();
        }
        t1117 = (int)(*(int*)((char*)(t1003) + 76));
        if (t1117 != t1004) {
            *(int*)((char*)(t1003) + 76) = (int)(t1004);
            ((il2c_vc_s4940*)(t1117))->s1();
        }
        t1123 = (int)(*(int*)((char*)(t1003) + 80));
        if (t1123 != t1004) {
            *(int*)((char*)(t1003) + 80) = (int)(t1004);
            ((il2c_vc_s4940*)(t1123))->s1();
        }
        t1129 = (int)(*(int*)((char*)(t1003) + 84));
        if (t1129 != t1004) {
            *(int*)((char*)(t1003) + 84) = (int)(t1004);
            ((il2c_vc_s4940*)(t1129))->s1();
        }
        t1135 = (int)(*(int*)((char*)(t1003) + 88));
        if (t1135 != t1004) {
            *(int*)((char*)(t1003) + 88) = (int)(t1004);
            ((il2c_vc_s4940*)(t1135))->s1();
        }
        t1141 = (int)(*(int*)((char*)(t1003) + 168));
        ((il2c_vc_s4940*)(t1141))->s9();
        t1147 = (int)(*(int*)((char*)(t1003) + 168));
        if (t1147 != t1004) {
            *(int*)((char*)(t1003) + 168) = (int)(t1004);
            ((il2c_vc_s4940*)(t1147))->s1();
        }
        t1154 = (int)(t1003 + (int)108);
        t1155 = (int)((int)4);
        do {
            t1156 = (int)(*(int*)((char*)(t1154) - 16));
            if (t1156 != t1004) {
                *(int*)((char*)(t1154) - 16) = (int)(t1004);
                ((il2c_vc_s4940*)(t1156))->s1();
            }
            t1161 = (int)(*(int*)((char*)(t1154)));
            if (t1161 != t1004) {
                *(int*)((char*)(t1154)) = (int)(t1004);
                ((il2c_vc_s4940*)(t1161))->s1();
            }
            t1154 = (int)(t1154 + (int)4);
            t1155 = (int)(t1155 - (int)1);
        } while (t1155 != (int)0);
        t1166 = (int)(*(int*)((char*)(t1003) + 124));
        if (t1166 != t1004) {
            *(int*)((char*)(t1003) + 124) = (int)(t1004);
            ((il2c_vc_s4940*)(t1166))->s1();
        }
        t1173 = (int)(*(int*)((char*)(t1003) + 128));
        if (t1173 != t1004) {
            *(int*)((char*)(t1003) + 128) = (int)(t1004);
            ((il2c_vc_s4940*)(t1173))->s1();
        }
        t1178 = (int)(*(int*)((char*)(t1003) + 132));
        if (t1178 != t1004) {
            *(int*)((char*)(t1003) + 132) = (int)(t1004);
            ((il2c_vc_s4940*)(t1178))->s1();
        }
        t1183 = (int)(*(int*)((char*)(t1003) + 136));
        if (t1183 != t1004) {
            *(int*)((char*)(t1003) + 136) = (int)(t1004);
            ((il2c_vc_s4940*)(t1183))->s1();
        }
        t1188 = (int)(*(int*)((char*)(t1003) + 140));
        if (t1188 != t1004) {
            *(int*)((char*)(t1003) + 140) = (int)(t1004);
            ((il2c_vc_s4940*)(t1188))->s1();
        }
        t1193 = (int)(*(int*)((char*)(t1003) + 144));
        if (t1193 != t1004) {
            *(int*)((char*)(t1003) + 144) = (int)(t1004);
            ((il2c_vc_s4940*)(t1193))->s1();
        }
        *(unsigned char*)((char*)(t1003) + 192) = (unsigned char)((unsigned char)(t1004));
    }
    return;
}

// The panel's thumbnails: the windows and the objects as the refresh calls them.
namespace AssetThumbnails {
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct Area {
    float mLeft, mTop, mRight, mBottom;
    __forceinline Area(float left, float top, float right, float bottom) : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
};
struct ThumbnailPane : Slots<10> {                                  // EA::UTFWin::IWindow
    virtual uint GetFlags();                                 // +0x28
    virtual void Slot2C(); virtual void Slot30(); virtual void Slot34();
    virtual const Area& GetArea();                           // +0x38
    virtual void Slot3C(); virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4C();
    virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5C(); virtual void Slot60();
    virtual void Slot64(); virtual void Slot68();
    virtual void SetArea(const Area& area);                  // +0x6c
    virtual void Slot70(); virtual void Slot74(); virtual void Slot78();
    virtual void SetFlag(int flag, bool value);              // +0x7c
    virtual void Slot80(); virtual void Slot84(); virtual void Slot88(); virtual void Slot8C();
    virtual void Slot90(); virtual void Slot94(); virtual void Slot98(); virtual void Slot9C();
    virtual void SlotA0(); virtual void SlotA4(); virtual void SlotA8(); virtual void SlotAC();
    virtual void SlotB0(); virtual void SlotB4(); virtual void SlotB8(); virtual void SlotBC();
    virtual void SlotC0(); virtual void SlotC4(); virtual void SlotC8(); virtual void SlotCC();
    virtual void SlotD0(); virtual void SlotD4(); virtual void SlotD8(); virtual void SlotDC();
    virtual void SlotE0(); virtual void SlotE4(); virtual void SlotE8(); virtual void SlotEC();
    virtual ThumbnailPane* FindWindowByID(uint id, bool recursive); // +0xf0
    __forceinline bool IsVisible() { return (GetFlags() & 1) != 0; }
};
struct Key {
    uint mInstance, mType, mGroup;
    __forceinline Key(uint instance, uint type, uint group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct Asset : Slots<6> { virtual Key GetKey(); };           // +0x18
struct Manager : Slots<3> { virtual bool GetResource(const Key* key, int a, int b, int c, int d, int e); };   // +0x0c
static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
}

// @ 0x00ef4bd0
// Shows a picture of the asset in each of the panel's four places, and makes the two windows of each place square.
void __fastcall FUN_00ef4bd0(cAssetPanel* self)
{
    using namespace AssetThumbnails;
    for (uint i = 0; i < 4; ++i) {
        AssetThumbnails::ThumbnailPane* const front = (AssetThumbnails::ThumbnailPane*)self->mpWinA[i];
        AssetThumbnails::ThumbnailPane* const back = (AssetThumbnails::ThumbnailPane*)self->mpWinB[i];
        if (!front || !back)
            continue;
        AssetThumbnails::ThumbnailPane* const picture = front->FindWindowByID(0x80834b0, true);
        AssetThumbnails::ThumbnailPane* const next = front->FindWindowByID(0x805a361, true);
        AssetThumbnails::ThumbnailPane* const previous = front->FindWindowByID(0x805a360, true);
        if (!picture || !next || !previous)
            continue;

        const AssetThumbnails::Key asset = ((Asset*)self->mpNoun9C)->GetKey();
        AssetThumbnails::Key key(asset.mInstance, asset.mType, (asset.mGroup & ~0xffu) | ((i + 1) & 0xff));
        if (((Manager*)::SP::ResourceManager())->GetResource(&key, 0, 0, 0, 0, 0)) {
            SetWindowImage_00807bb0(picture, (ResKey*)&key, -1);
            picture->SetFlag(1, true);
        } else {
            picture->SetFlag(1, false);
        }
        if (self->mpFlagsA4 && self->mpFlagsA4->mFlags[i] == 0 && picture->IsVisible()) {
            next->SetFlag(1, true);
            previous->SetFlag(1, true);
        } else {
            next->SetFlag(1, false);
            previous->SetFlag(1, false);
        }

        AssetThumbnails::ThumbnailPane* const windows[2] = { front, back };
        for (uint j = 0; j < 2; ++j) {
            AssetThumbnails::ThumbnailPane* const window = windows[j];
            const Area& area = window->GetArea();
            const float left = area.mLeft;
            const float top = area.mTop;
            const float right = area.mRight;
            const float bottom = area.mBottom;
            const float width = right - left;
            const float height = bottom - top;
            if (width <= 0.0f || height <= 0.0f)
                return;
            const float side = Smaller(width, height);
            const float extraWidth = width - side;
            const float extraHeight = height - side;
            window->SetArea(Area(left + extraWidth * 0.5f, top + extraHeight * 0.5f, right - extraWidth * 0.5f, bottom - extraHeight * 0.5f));
        }
    }
}

// @ 0x00ef4e40
void __fastcall FUN_00ef4e40(cAssetPanel* self)
{
    void* w = ((cSPUILayout*)self->mpLayout)->FindWindowByID(0x79836c0, 1);
    if (w == 0) {
        return;
    }
    WndAddRef(w);
    AssetNoun* noun = (AssetNoun*)self->mpNoun9C;
    if (noun != 0) {
        uint imageId = 0;
        switch (WndGetHashU(noun)) {
        case 0x24720859: imageId = 0xf2801199; break;
        case 0x20790816: imageId = 0x65623b56; break;
        case 0x25a6ea6e: imageId = 0xba317a23; break;
        case 0x27818fe6: imageId = 0x8292c121; break;
        case 0x287adcdc: imageId = 0x4a2d27f7; break;
        case 0x37fd4e0d: imageId = 0x77806e4c; break;
        case 0xfb734cd1: imageId = 0xecd899dc; break;
        case 0xe27ddad4: imageId = 0x2df397e7; break;
        case 0xc34c5e14: imageId = 0x257164c3; break;
        case 0xb4707f8f: imageId = 0xbe33ecce; break;
        case 0xc422519e: imageId = 0x70eb3237; break;
        default: break;
        }
        struct RefD : AutoRefCount_s00ef_40d0 {
            ~RefD() { if (mpObject) WndRelease(mpObject); }
        };
        RefD ref;
        ref.mpObject = 0;
        if (imageId != 0) {
            cSPUILayout* layout = (cSPUILayout*)self->mpLayout;
            (AutoRefCount_s00ef_40d0&)ref = GetImageFromLayout_008061c0(layout, imageId);
        }
        if (ref.mpObject != 0) {
            SetWindowDrawableImage((UIWindowInterface*)w, ref.mpObject, -1);
        } else {
            SetWindowDrawableImage((UIWindowInterface*)w, 0, -1);
        }
    }
    WndRelease(w);
}

// The asset view's per-frame tick (thiscall, one int): notify the win proc, update the
// child object, then spin the busy window while there is work.
struct F4;
void SetWindowRotation(UIWindowInterface*, F4 const*);              // 0x00808230
namespace SPUIHelpers { float GetElapsedSeconds(); }                // 0x00805080

// only the slots this function calls are named
struct IUpdatable_s00ef4f80 {
    virtual void Slot0();  virtual void Slot1();  virtual void Slot2();  virtual void Slot3();
    virtual void Slot4();  virtual void Slot5();  virtual void Slot6();
    virtual void Update(int arg);                                   // +0x1c
    virtual void Slot8();  virtual void Slot9();
    virtual unsigned char IsBusy();                                 // +0x28
};

class cSpinner {
public:
    char mUnk00[0x2c];
    EA::UTFWin::IWindow* mpB;            // +0x2c
    char mUnk30[0x68 - 0x30];
    EA::UTFWin::IWindow* mpTransform;    // +0x68
    EA::UTFWin::IWindow* mpC;            // +0x6c
    char mUnk70[0x74 - 0x70];
    EA::UTFWin::CustomWinProc* mpWinProc; // +0x74
    char mUnk78[0x84 - 0x78];
    IUpdatable_s00ef4f80* mpD;           // +0x84
    char mUnk88[0x9e - 0x88];
    unsigned char mFlag9e;               // +0x9e
    unsigned char mFlag9f;               // +0x9f

    void Update(int arg);
};

// Quaternion-like rotation {0, 0, 1, -2 * elapsed}. The target is taken by reference so the
// member is read after GetElapsedSeconds() returns.
__forceinline void SetSpinRotation_s00ef4f80(EA::UTFWin::IWindow* const& target) {
    float rot[4];
    rot[3] = SPUIHelpers::GetElapsedSeconds() * -2.0f;
    rot[0] = 0.0f;
    rot[1] = 0.0f;
    rot[2] = 1.0f;
    SetWindowRotation((UIWindowInterface*)target, (F4 const*)rot);
}

// @ 0x00ef4f80
void cSpinner::Update(int arg)
{
    if (mpWinProc)
        mpWinProc->EA::UTFWin::CustomWinProc::OnAdd((EA::UTFWin::IWindow*)arg);
    IUpdatable_s00ef4f80* d = mpD;
    if (d != 0)
        d->Update(arg);
    if (mpTransform != 0 && mpC != 0) {
        bool spin;
        if (mFlag9f == 0 && mFlag9e == 0) {
            IUpdatable_s00ef4f80* e = mpD;
            spin = e != 0 && e->IsBusy() != 0;
        } else {
            spin = true;
        }
        if (spin) {
            mpC->SetFlag(1, 1);
            SetSpinRotation_s00ef4f80(mpTransform);
        } else {
            mpC->SetFlag(1, 0);
        }
    }
    EA::UTFWin::IWindow* b = mpB;
    if (b != 0 && (b->GetFlags() & 1) != 0)
        SetSpinRotation_s00ef4f80(mpB);
}

static __forceinline IWindow* FindWindowIn(cSPUILayout* layout, unsigned id) { return (IWindow*)layout->FindWindowByID(id, true); }
struct WindowPoint_00ef50a0 {
    float x, y;
    WindowPoint_00ef50a0(float x_, float y_) : x(x_), y(y_) {}
    WindowPoint_00ef50a0(const WindowPoint_00ef50a0& o) : x(o.x), y(o.y) {}
};
typedef void (__cdecl* CenterWindowFn_00ef50a0)(IWindow*, WindowPoint_00ef50a0);
static __forceinline WindowPoint_00ef50a0 CenterOf(const Rect& r) { return WindowPoint_00ef50a0((r.x2 + r.x1) * 0.5f, (r.y2 + r.y1) * 0.5f); }
static __forceinline float WidthOf(const Rect& r) { return r.x2 - r.x1; }
static __forceinline float HeightOf(const Rect& r) { return r.y2 - r.y1; }
// @ 0x00ef50a0
namespace Simulator {
void cSPScenarioModeSporepediaLargeAssetView::Load()
{
    if (mIsLoaded)
        return;

    mWinRoot = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0xf3c6dc19, true));
    if (mWinRoot) {
        mWinRoot->AddWinProc(this);
        SPUIHelpers::SetWindowAreaToParent_00806bf0(mWinRoot);
        mRenderView = new("UI", 0, 0, 0, 0) cRenderViewController();
        mRenderView->Attach(mWinRoot);
    }

    EA::AutoRefCount<IWindow> renderWin(((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x080d8270, true)));
    if (mWinRoot && renderWin) {
        const Rect& a = renderWin->GetRealArea();
        Rect r = mWinRoot->GetRealArea();
        float w = a.x2 - a.x1;
        float h = a.y2 - a.y1;
        if (w > h) {
            float rw = WidthOf(r);
            float nw = rw - (w - h);
            float d = (rw - nw) * 0.5f;
            r.x1 += d;
            r.x2 -= d;
        } else if (h > w) {
            float rh = HeightOf(r);
            float nh = rh - (h - w);
            float d = (rh - nh) * 0.5f;
            r.y1 += d;
            r.y2 -= d;
        }
        mWinRoot->SetLayoutArea(r);
    }

    mWinEdit = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x06135298, true));
    if (mWinEdit && !SP::Pollen::AuthManager()->IsOffline()) {
        bool queued = false;
        if (mpMetadata) {
            QueueVector& entries = Pollinator_0067cb30()->mEntries;
            for (unsigned i = 0, n = entries.size(); i < n; ++i) {
                QueueEntry& e = entries[i];
                if (e.mState == 2 && e.mAssetKey == (unsigned __int64)((SP::Pollen::PollinatorAssetMetadata*)mpMetadata)->GetAuthorServerID()) {
                    queued = true;
                    break;
                }
            }
        }
        mWin54 = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x0615c7a8, true));
        if (mWin54)
            mWin54->SetFlag(1, queued);
        mWinEdit->SetFlag(1, mpMetadata != 0 && !queued && !IsOwnOrInvalid());
    } else {
        ShowWindow(mWinEdit, false);
    }

    mWin50 = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x06136d30, true));
    ShowWindow(mWin50, false);

    IWindow* verbsWin = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x34af0c8f, true));
    if (verbsWin) {
        mAssetVerbs = new("UI", 0, 0, 0, 0) SP::cSPUIAssetVerbs_s00ef_50a0();
        mAssetVerbs->Init(verbsWin);
    }

    mWin58 = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x07b26750, true));
    for (int i = 0; i < 4; ++i) {
        mWinsA[i] = FindWindowIn((cSPUILayout*)mpLayout, 0x07cc9c40 + i);
        mWinsB[i] = FindWindowIn((cSPUILayout*)mpLayout, 0x07ccb020 + i);
    }
    FUN_00ef4bd0((cAssetPanel*)this);
    FUN_00ef4e40((cAssetPanel*)this);

    mHelperA8 = new("UI", 0, 0, 0, 0) cAssetHelperA8();
    mHelperA8->Init(mpLayout, mpMetadata);

    mWin7c = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x07b15fc0, true));
    mWin80 = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x07b23b28, true));
    mWin84 = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x07b173e8, true));
    mWin88 = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x07b173f0, true));
    mWinBakingIndicator = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x3431bd1e, true));
    mWinBakingForeground = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x34a0979a, true));
    ShowWindow(mWinBakingForeground, false);

    IWindow* nameWin = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x53d6fe29, true));
    if (nameWin) {
        nameWin->SetCaption(mpAssetData->GetName());
        mNameZoom = new("UI/cSPUITextZoom", 0, 0, 0, 0) UI::TextZoomName();
        mNameZoom.mpObject->SetTargetWindow((IText*)nameWin->Cast(kITextType), 0, 0, 0, ZoomOffset());
    }

    mWinAuthor = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x53d6fe2a, true));
    if (mWinAuthor) {
        mWinAuthor->SetCaption(mpAssetData->GetAuthorName());
        SPUIHelpers::AutoSizeWindowForText_00806e40(mWinAuthor, 0, 0);
        if (mWinAuthor->GetParent()) {
            Rect pr = mWinAuthor->GetParent()->GetRealArea();
            Rect a = mWinAuthor->GetRealArea();
            mWinAuthor->SetLocation((pr.x1 + pr.x2) * 0.5f - (a.x2 - a.x1) * 0.5f, a.y1);
        }
        if (mWinEdit) {
            Rect ar = mWinAuthor->GetRealArea();
            const Rect& er = mWinEdit->GetRealArea();
            mWinEdit->SetLocation(ar.x2, er.y1);
            Rect r = mWinEdit->GetRealArea();
            if (mWin50)
                ((CenterWindowFn_00ef50a0)&CenterWindowAtPoint)(mWin50, CenterOf(r));
            if (mWin54)
                ((CenterWindowFn_00ef50a0)&CenterWindowAtPoint)(mWin54, CenterOf(r));
        }
        cSPAssetDataOTDB* otdb;
        if (mpAssetData != 0 &&
            (otdb = (cSPAssetDataOTDB*)static_cast<IObject*>(mpAssetData)->Cast(0x13d55dc8)) != 0 &&
            (char)otdb->IsLocalAsset())
            mWinAuthor->SetFlag(0x10, true);
        else
            mWinAuthor->SetFlag(0x10, false);
    }

    IWindow* sharedWin = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x056e3f98, true));
    if (sharedWin)
        sharedWin->SetFlag(1, mpAssetData->IsShared());

    mWinDescription = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0xb456a483, true));
    const wchar_t* desc = mpAssetData->GetDescription();
    if (mWinDescription) {
        if (desc != 0 && wcslen(desc) != 0) {
            mWinDescription->SetCaption(desc);
            mWinDescription->GetParent()->SetFlag(1, true);
            mWinDescription->SetFlag(1, true);
        } else {
            mWinDescription->GetParent()->SetFlag(1, false);
            mWinDescription->SetFlag(1, false);
        }
    }
    if (mWinDescription && mWinDescription->GetParent())
        mWinDescription->GetParent()->AddWinProc(this);

    mWinTags = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0xb456a47a, true));
    if (mWinTags && mpAssetData) {
        string16 tags;
        mpAssetData->GetTags(tags);
        mWinTags->SetCaption(tags.c_str());
    }
    if (mWinTags && mWinTags->GetParent())
        mWinTags->GetParent()->AddWinProc(this);

    IWindow* tagsBox = ((IWindow*)((cSPUILayout*)mpLayout)->FindWindowByID(0x07eb4153, true));
    IText* tagsText = tagsBox ? (IText*)tagsBox->Cast(kITextType) : 0;
    if (mWinTags && tagsText) {
        Rect r = mWinTags->GetRealArea();
        tagsText->func14h(false);
        r.x1 = tagsText->ToWindow()->GetRealArea().x2;
        mWinTags->SetLayoutArea(r);
    }

    if (mWinTags) {
        mTagsZoom = new("UI/cSPUITextZoom", 0, 0, 0, 0) UI::TextZoomName();
        ZoomOffset offset;
        mTagsZoom.mpObject->SetTargetWindow(mWinTags ? (IText*)mWinTags->Cast(kITextType) : 0, 0, 0, 0, offset);
    }

    mIsLoaded = true;
}
}  // namespace Simulator

// @ 0x00ef5dd0
void cLargeAssetView::ClearSelection()
{
    {
        void* mem = operator new[](0x18, (char const*)&kAllocNameUI, 0, 0, 0, 0);
        IOwned* pNew;
        if (mem)
            pNew = (IOwned*)new (mem) cSPUILayout();
        else
            pNew = 0;

        IOwned* pOld = mp30;
        if (pNew != pOld) {
            if (pNew)
                pNew->Release();
            mp30 = pNew;
            if (pOld)
                pOld->Delete();
        }

        EA::ResourceMan::Key k;
        k.mInstance = 0x6c0fbd13;
        k.mType = 0x0510a95b;
        k.mGroup = g_dw15ace34;
        ((cSPUILayout*)mp30)->Init(k, true, 0x5b598fa);

        void* pEmbed = &mEmbed;
        (*(void (__thiscall**)(void*))mEmbed.mpVtable)(pEmbed);

        ((cSPUILayout*)mp30)->SetParentWin((EA::UTFWin::IWindow*)mp34, true, 0x5b598fa);
        ((cSPUILayout*)mp30)->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))FUN_00ef5d80, this);
    }
    return ((Simulator::cSPScenarioModeSporepediaLargeAssetView*)this)->Load();
}

// @ 0x00ef5e90
void cLargeAssetView::ShowMetadata(IResource* r)
{
    struct H {
        static __forceinline int Clamp(int v, int lo, int hi) {
            if (v < lo) return lo;
            if (v > hi) return hi;
            return v;
        }
    };

    cPropertyBag* bag = (cPropertyBag*)r;

    struct Props { int32_t nA; float fB; int32_t nC; } p;
    p.nC = 0;
    p.nA = 3;
    p.fB = 0.0f;
    if (!bag->GetInt32(0x35c95bc4, &p.nC)) return;
    if (!bag->GetInt32(0x11576eea, &p.nA)) return;
    if (!bag->GetFloat(0x190e18aa, &p.fB)) return;

    IWindow_s00ef_5dd0* p7c = (IWindow_s00ef_5dd0*)mp7c;
    if (!p7c) return;
    p7c->SetFlag(1, 1);

    uint32_t u = (uint32_t)FUN_00ec3ca0(p.fB);

    IOwned* p80 = mp80;
    if (p80) {
        void* pObj = (*(void* (__thiscall**)(void*, uint32_t))
                      ((char*)*(void**)p80 + 0x0c))(p80, 0x106f146);
        if (pObj) {
            void* pSub = (char*)pObj + 0x20c;
            (*(void (__thiscall**)(void*, uint32_t))
             ((char*)*(void**)pSub + 0x14))(pSub, u);

            {
                cTooltip* tip = (cTooltip*)AllocAligned(
                    0x68, 4, "UI/Tooltip", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));

                tAutoRef ref;
                ref.Init((cTooltip*)new (tip) cSPUITooltipWinProc_s0063_4490_b());

                {
                    SP::cString s;
                    s.Load(0x6f5943eb, 0xc7647889, 0);
                    ((cSPUITooltipWinProc_s0063_4490_b*)ref.mp)->SetText(s.c_str(), (void*)-1, (char)1);
                    (*(void (__thiscall**)(void*, void*))
                     ((char*)*(void**)mp80 + 0x104))(mp80, ref.mp);
                }

                if (ref.mp)
                    (*(void (__thiscall**)(void*))
                     ((char*)*(void**)ref.mp + 4))(ref.mp);
            }
        }
    }

    gAdventureTray->mTimesPlayed = p.nC;

    {
        SP::cString s2;
        s2.Load(0x6f5943eb, 0x2100001, L"*number of times played*");
        IWindow_s00ef_5dd0* p84 = (IWindow_s00ef_5dd0*)mp84;
        if (p84) {
            char* vt84 = (char*)*(void**)p84 + 0x80;
            (*(void (__thiscall**)(void*, const wchar_t*))vt84)(p84, s2.c_str());
        }

        IOwned* p88 = mp88;
        if (p88) {
            void* pObj2 = (*(void* (__thiscall**)(void*, uint32_t))
                           ((char*)*(void**)p88 + 0x0c))(p88, 0x106f146);
            if (pObj2) {
                void* pSub2 = (char*)pObj2 + 0x20c;

                int nMax = (*(int (__thiscall**)(void*))
                            ((char*)*(void**)pSub2 + 0x10))(pSub2);
                p.nA = H::Clamp(p.nA, 1, nMax);

                if (p.nA >= 1) {
                    if (p.nA <= (*(int (__thiscall**)(void*))
                                 ((char*)*(void**)pSub2 + 0x10))(pSub2))
                        (*(void (__thiscall**)(void*, int))
                         ((char*)*(void**)pSub2 + 0x14))(pSub2, p.nA - 1);
                }

                int n2 = H::Clamp(p.nA, 1, 5);
                p.nA = n2;

                {
                    SP::cString s3;
                    s3.Load(0x6f5943eb, g_textGroups[p.nA], 0);
                    cSPEditorVerbIconTray_s00ef_5da0* tray = gAdventureTray;
                    tray->SetCaption(s3.c_str());

                    {
                        SP::cString s4;
                        s4.Load(0x6f5943eb, 0x7d86c49, 0);

                        cTooltip* tip = (cTooltip*)AllocAligned(
                            0x68, 4, "UI/Tooltip", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));

                        tAutoRef ref;
                        ref.Init((cTooltip*)new (tip) cSPUITooltipWinProc_s0063_4490_b());

                        ((cSPUITooltipWinProc_s0063_4490_b*)ref.mp)->SetText(s4.c_str(), (void*)-1, (char)1);
                        (*(void (__thiscall**)(void*, void*))
                         ((char*)*(void**)mp88 + 0x104))(mp88, ref.mp);

                        if (ref.mp)
                            (*(void (__thiscall**)(void*))
                             ((char*)*(void**)ref.mp + 4))(ref.mp);
                    }
                }
            }
        }
    }
}

// @ 0x00ef61b0
void cLargeAssetView::Destroy()
{
    mpVtbl00 = (void*)g_148b3f8;
    mpVtbl04 = (void*)g_148b3e8;
    mpVtbl08 = (void*)g_148b3dc;
    mEmbed.mpVtable = (void*)g_140085c;
    mp24 = (void*)g_148b3c4;
    mp28 = (void*)g_148b3b4;

    _ReadWriteBarrier();
    if (mnF0) {
        uint32_t h = mnF0;
        mnF0 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mnF4, (const unsigned int*)mnF8, mnFC, mn100);
    }

    if (mpC4 && mpC4 != mpD4)
        operator delete[](mpC4);

    if (mpB0)
        mpB0->Delete();
    if (mpAC)
        mpAC->Delete();
    if (mpA8)
        mpA8->Release();
    if (mpA4)
        mpA4->Release();
    if (mpA0)
        mpA0->Release();
    if (mp9c) {
        mp9c->mSub.Release();
    }
    if (mp98)
        mp98->Release();
    if (mp94)
        mp94->Release();
    if (mp90)
        mp90->Release();
    if (mp8c)
        mp8c->Release();
    if (mp88)
        mp88->Release();
    if (mp84)
        mp84->Release();
    if (mp80)
        mp80->Release();
    if (mp7c)
        mp7c->Release();

    {
        IOwned** pp = &map6c[4];
        int i = 3;
        do {
            IOwned* q = *--pp;
            if (q)
                q->Release();
        } while (--i >= 0);
    }
    {
        IOwned** pp = &map5c[4];
        int i = 3;
        do {
            IOwned* q = *--pp;
            if (q)
                q->Release();
        } while (--i >= 0);
    }

    if (mp58)
        mp58->Release();
    if (mp54)
        mp54->Release();
    if (mp50)
        mp50->Release();
    if (mp4c)
        mp4c->Release();
    if (mp48)
        mp48->Release();
    if (mp44)
        mp44->Release();
    if (mp40)
        mp40->Release();
    if (mp3c)
        mp3c->Release();
    if (mp38)
        mp38->Release();
    if (mp34)
        mp34->Release();
    if (mp30)
        mp30->Delete();

    mp28 = (void*)&g_13ec458;
    mpVtbl04 = (void*)g_13eb394;
    mpVtbl00 = (void*)vtbl_cEditorResource;
}

// @ 0x00ef64e0
cLargeAssetView* __fastcall cLargeAssetView_Ctor(cLargeAssetView* pThis)
{
    void** ppEmbed = (void**)&pThis->mEmbed;
    pThis->mpVtbl00 = (void*)g_14426a0;
    _ReadWriteBarrier();
    pThis->mpVtbl04 = (void*)vtbl_IHandlerRC;
    ((AssetWindowAnimator*)ppEmbed)->AssetWindowAnimator::AssetWindowAnimator();
    _ReadWriteBarrier();
    pThis->mp24 = (void*)g_1400744;
    pThis->mp28 = (void*)&g_13ec458;
    _ReadWriteBarrier();
    pThis->mn2c = 0;
    _ReadWriteBarrier();
    pThis->mpVtbl00 = (void*)g_148b3f8;
    pThis->mpVtbl04 = (void*)g_148b3e8;
    pThis->mpVtbl08 = (void*)g_148b3dc;
    *ppEmbed = (void*)g_140085c;
    pThis->mp24 = (void*)g_148b3c4;
    pThis->mp28 = (void*)g_148b3b4;
    _ReadWriteBarrier();

    pThis->mp30 = 0;
    pThis->mp34 = 0;
    pThis->mp38 = 0;
    pThis->mp3c = 0;
    pThis->mp40 = 0;
    pThis->mp44 = 0;
    pThis->mp48 = 0;
    pThis->mp4c = 0;
    pThis->mp50 = 0;
    pThis->mp54 = 0;
    pThis->mp58 = 0;
    pThis->map5c[0] = 0;
    pThis->map5c[1] = 0;
    pThis->map5c[2] = 0;
    pThis->map5c[3] = 0;
    pThis->map6c[0] = 0;
    pThis->map6c[1] = 0;
    pThis->map6c[2] = 0;
    pThis->map6c[3] = 0;
    pThis->mp7c = 0;
    pThis->mp80 = 0;
    pThis->mp84 = 0;
    pThis->mp88 = 0;
    pThis->mp8c = 0;
    pThis->mp90 = 0;
    pThis->mp94 = 0;
    pThis->mp98 = 0;
    pThis->mp9c = 0;
    pThis->mpA0 = 0;
    pThis->mpA4 = 0;
    pThis->mpA8 = 0;
    pThis->mpAC = 0;
    pThis->mpB0 = 0;

    pThis->mbC0 = 0;
    pThis->mbC1 = 0;
    pThis->mbC2 = 0;
    pThis->mbC3 = 0;
    _ReadWriteBarrier();

    uint32_t minus1 = (uint32_t)-1;
    pThis->mnB8 = (int32_t)minus1;
    pThis->mnBC = (int32_t)minus1;

    void* pBuf = &pThis->mBuf[0];
    pThis->mpD4 = pBuf;
    pThis->mpC8 = pBuf;
    pThis->mpC4 = pBuf;
    pThis->mpCC = (char*)pBuf + 0x10;
    _ReadWriteBarrier();

    pThis->mnF0 = 0;
    pThis->mnF4 = 0;
    pThis->mnF8 = 0;
    pThis->mnFC = 0;
    pThis->mn100 = 0;
    return pThis;
}

// @ 0x00ef6650
void cLargeAssetView::OnMessage(void* sender, uint32_t msgId)
{
    if (msgId == 0x5107b1a) {
        cPollinator_s00ef_5dd0* poll = (cPollinator_s00ef_5dd0*)Pollinator_0067cb30();
        if (poll) {
            IOwned* p48 = mp48;
            if (p48)
                p48->ShowAll(1, 1);
            IOwned* p44 = mp44;
            if (p44)
                p44->ShowAll(1, 0);

            if (mp98) {
                ((uint8_t*)&msgId)[0] = 0;      // message id with the low byte cleared
                int64_t id = ((SP::Pollen::PollinatorAssetMetadata*)mp98)->GetAuthorServerID();

                struct EaString { void* mpBegin; void* mpEnd; void* mpCap; uint32_t mPad; } str;
                FormatString(&str, msgId, "tag:spore.com,2006:user/%I64u", id);

                ((cPollinator_s00ef_5dd0*)Pollinator_0067cb30())->SubscribeToFeed(str.mpBegin);

                if ((char*)str.mpCap - (char*)str.mpBegin > 1 && str.mpBegin)
                    operator delete[](str.mpBegin);
            }
        }
    }
}

// @ 0x00ef6700
bool AssetView::SetAsset(IWindow_s00ef_5dd0* parent, cAssetData_s00ef_5dd0* asset, uint32_t verbTray, bool verbFlag, int)
{
    mBusy = true;
    mAsset = asset;
    mParent = parent;
    mAssetID = (unsigned __int64)-1;
    mMetadata.Reset();

    cAssetData_s00ef_5dd0* data = mAsset ? (cAssetData_s00ef_5dd0*)mAsset->Cast(0x13d55dc8) : 0;
    if (data) {
        const EA::ResourceMan::Key* key = mAsset->GetKey();
        EA::AutoRefCount<IResource> ref;
        if (SP::ResourceManager()->GetResource(EA::ResourceMan::Key(key->mInstance, 0x30bdee3, key->mGroup),
                                                       (EA::ResourceMan::Resource**)ref.AsPPTypeParam(), 0, 0, 0, 0))
            mMetadata = ref ? (S_005507a0*)ref->Cast(0x30bdee3) : 0;
    }
    mSummary.Reset();

    EA::AutoRefCount<IResource> summary;
    if (SP::ResourceManager()->GetResource(*mAsset->GetKey(), (EA::ResourceMan::Resource**)summary.AsPPTypeParam(), 0, 0, 0, 0))
        mSummary = summary ? (cAssetSummary*)summary->Cast(0xe742574a) : 0;

    ((cLargeAssetView*)this)->ClearSelection();
    mAutoHandler.AddHandler((EA::Messaging::Server*)::SP::MessageServer(), this, kViewMessages, 3);

    if (data && mScreen) {
        unsigned __int64 id;
        if (!data->GetAssetID(id)) {
            mScreen->FUN_00f47080(false);
        } else {
            mScreen->FUN_00f47080(true);
            mScreen->FUN_00f47170(id);
        }
    }

    if (mVerbs) {
        ShowParams params;
        params.f0 = verbTray;
        params.b4 = false;
        params.b5 = verbFlag;
        params.b6 = true;
        mVerbs->Show(1, &params, mAsset);
    }

    if (mWinEnable) {
        bool isLocal = data && (char)((cSPAssetDataOTDB*)data)->IsLocalAsset();
        bool hasAuthor = data && data->GetAuthorID() != 0;
        bool offConfig = ((SP::cIConfigManager*)::SP::ConfigManager())->GetOption(0x5de7b4a) != 0;
        bool offline = SP::Pollen::AuthManager()->IsOffline();
        bool enable = !offConfig && !offline && !isLocal && hasAuthor;
        mWinEnable->SetFlag(2, enable);
        mWinEnable->SetFlag(0x10, !enable);
    }

    if (mWinCaption) {
        gAdventureTray->mAdventurePoints = f00eed8c0(mAsset->GetKey());
        SP::cString text;
        text.Load(0x6f5943eb, 0x2100002, L"*adventure points*");
        mWinCaption->SetCaption(text.c_str());
    }

    if (mMetadata)
        mAssetID = *(const unsigned __int64*)mMetadata->f();

    if (mWinHide)
        mWinHide->SetFlag(1, false);

    int state = 1;
    if (mAsset)
        state = SP::Pollen::GetAssetState(*mAsset->GetKey());

    mWaitForMetadata = false;
    mWaitForImages = false;
    mIds.clear();

    if (mAssetID != (unsigned __int64)-1 && state != 0) {
        if (SP::Pollen::AuthManager()->IsOffline()) {
            EA::AutoRefCount<IResource> metadata;
            if (((cPollinator_s0061_08a0*)Pollinator_0067cb30())->FindMetadata(mAssetID, metadata.AsPPTypeParam(), false))
                ((cLargeAssetView*)this)->ShowMetadata(metadata);
        } else {
            if (((cPollinator_s0061_08a0*)Pollinator_0067cb30())->FindMetadata(mAssetID, 0, true))
                mWaitForMetadata = true;
            for (uint32_t i = 0; i < 4; ++i) {
                if (mSummary && (mSummary->mState[i] == 1 || mSummary->mState[i] == 0)) {
                    EA::ResourceMan::Key image = mAsset->GetImageKey();
                    EA::ResourceMan::Key key(image.mInstance, image.mType, (image.mGroup & 0xffffff00) | ((i + 1) & 0xff));
                    if (!SP::ResourceManager()->GetResource(key, 0, 0, 0, 0, 0)) {
                        ((cPollinator_s0061_08a0*)Pollinator_0067cb30())->PostGetAssetFeedEx(mAssetIDParts[0], mAssetIDParts[1]);
                        mWaitForImages = true;
                        break;
                    }
                }
            }
        }
    }

    if (state == 0) {
        IWindow_s00ef_5dd0* w1 = (IWindow_s00ef_5dd0*)mLayout->FindWindowByID(0x7ccce30, true);
        IWindow_s00ef_5dd0* w2 = (IWindow_s00ef_5dd0*)mLayout->FindWindowByID(0x7ccce38, true);
        IWindow_s00ef_5dd0* w3 = (IWindow_s00ef_5dd0*)mLayout->FindWindowByID(0x8003ed0, true);
        IWindow_s00ef_5dd0* w4 = (IWindow_s00ef_5dd0*)mLayout->FindWindowByID(0x7da34f8, true);
        if (w1)
            w1->SetFlag(1, false);
        if (w4)
            w4->SetFlag(1, false);
        if (w2 && w3) {
            w2->SetLayoutArea(w3->GetRealArea());
            IWindow_s00ef_5dd0* w5 = w2->FindWindowByID(0x7b69988, true);
            if (w5)
                w5->SetFlag(1, false);
        }
    }

    ((IWindowManager*)::SP::WindowManager())->SetFocus(0, mWinRoot);
    return true;
}

static __forceinline void EraseRange(uint32_t* dst, uint32_t* first, uint32_t* last)
{
    memcpy(dst, first, (char*)last - (char*)first);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ef6db0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ef6db0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00ef6db0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00ef6db0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
// @ 0x00ef6db0
void CAssetView::Reset()
{
    char* il2c_e0;
    int t1003 = (int)this;
    int t1004 = 0;
    *(unsigned char*)((char*)t1003 + 157) = (unsigned char)((unsigned char)t1004);
    _ReadWriteBarrier();
    int t1005 = *(int*)((char*)t1003 + 120);
    if (t1005 != t1004) {
        int t1006 = t1005 + 16;
        *(int*)((char*)t1003 + 120) = t1004;
        _ReadWriteBarrier();
        ((il2c_vc0_s00ef6db0*)t1006)->s1();
    }
    int t1012 = *(int*)((char*)t1003 + 124);
    if (t1012 != t1004) {
        *(int*)((char*)t1003 + 124) = t1004;
        _ReadWriteBarrier();
        ((il2c_vc1_s00ef6db0*)t1012)->s1();
    }
    int t1018 = (-1);
    *(int*)((char*)t1003 + 148) = t1018;
    *(int*)((char*)t1003 + 152) = t1018;
    _ReadWriteBarrier();
    int t1019 = *(int*)((char*)t1003 + 128);
    if (t1019 != t1004) {
        *(int*)((char*)t1003 + 128) = t1004;
        _ReadWriteBarrier();
        ((il2c_vc2_s00ef6db0*)t1019)->s1();
    }
    int t1025 = *(int*)((char*)t1003 + 204);
    if (t1025 != t1004) {
        int t1027 = *(int*)((char*)t1003 + 216);
        int t1028 = *(int*)((char*)t1003 + 212);
        int t1029 = *(int*)((char*)t1003 + 208);
        *(int*)((char*)t1003 + 204) = t1004;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1025, (EA::Messaging::IHandler *)t1029, (unsigned int const *)t1028, (unsigned int)t1027, (int)((unsigned int)*(int*)((char*)t1003 + 220)));
    }
    *(unsigned char*)((char*)t1003 + 158) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 159) = (unsigned char)((unsigned char)t1004);
    _ReadWriteBarrier();
    il2c_e0 = (char*)t1003 + 160;
    int t1035 = *(int*)(il2c_e0 + 4);
    int t1036 = *(int*)il2c_e0;
    memcpy((void*)t1036, (const void*)t1035, (unsigned int)(*(int*)((char*)t1003 + 164) - t1035));
    int t1044 = -((t1035 - t1036) >> 2);
    int t1045 = t1044 + t1044;
    *(int*)((char*)t1003 + 164) += (t1045 + t1045);
    int* lq1 = (int*)((char*)t1003 + 12);
    int t1047 = *lq1;
    if (t1047 != t1004) {
        ((cSPUILayout*)t1047)->Shutdown(true);
        int t1052 = *(int*)((char*)t1003 + 12);
        if (t1052 != t1004) {
            *(int*)((char*)t1003 + 12) = t1004;
            _ReadWriteBarrier();
            ((il2c_vc3_s00ef6db0*)t1052)->s2();
            return;
        }
    }
}

// @ 0x00ef6ea0
unsigned int CAssetView::RemoveKey(void* key)
{
    struct Pair {
        uint32_t* first;
        uint32_t* second;
        Pair(uint32_t* f, uint32_t* s) : first(f), second(s) {}
    };
    struct View {
        uint32_t* mpBegin;
        uint32_t* mpEnd;
        char pad[0x20];
        uint8_t mCompare;
        Pair equal_range(const uint32_t& k) {
            uint32_t* it = (uint32_t*)FUN_00555a20(mpBegin, mpEnd, (void*)&k, mCompare);
            if (it == mpEnd || k < *it)
                return Pair(it, it);
            return Pair(it, it + 1);
        }
        uint32_t* find(const uint32_t& k) {
            Pair r = equal_range(k);
            if (r.first != r.second)
                return r.first;
            return mpEnd;
        }
    };
    View* const __restrict self = (View*)this;
    uint32_t* pos = self->find(*(const uint32_t*)key);
    uint32_t* end = self->mpEnd;
    if (pos != end) {
        uint32_t* src = pos + 1;
        if (src < end)
            memcpy(pos, src, (int)end - (int)src);
        *(int*)((char*)this + 4) -= 4;
        return 1;
    }
    return 0;
}

// @ 0x00ef6f20
bool CAssetView::HandleMessage(uint32_t msg, void* arg1)
{
    extern const char g_15acee4[]; // 0x015acee4
    char* self = (char*)this;
    switch (msg) {
    case 0x1dd7bda9: {
        char* a = (char*)arg1;
        bool flag = (*(int*)a == 1);
        void* o = *(void**)(a + 4);
        if (o == 0)
            break;
        if (((FN0_i)((*(void***)o)[4]))(o) == 0x226182d1) {
            o = *(void**)(a + 4);
            if (o == 0)
                break;
            if (*(int*)((char*)o + 0xf0) != *(int*)(self + 0xb4) ||
                *(int*)((char*)o + 0xf4) != *(int*)(self + 0xb8))
                break;
            CVec* vec = (CVec*)(self + 0xc0);
            if (flag) {
                vec->f_ef6f00(*(void**)((char*)o + 0xf8), *(void**)((char*)o + 0xfc));
                break;
            }
            *(uint8_t*)(self + 0xbf) = 0;
            ((cBoolVec*)vec)->EraseAll();
            break;
        }
        o = *(void**)(a + 4);
        if (((FN0_i)((*(void***)o)[4]))(o) == 0x326ffe34) {
            o = *(void**)(a + 4);
            if (o == 0)
                break;
            void* layoutObj = *(void**)(self + 0x98);
            int r = ((FN0_i)((*(void***)layoutObj)[0x10]))(layoutObj);
            if ((char)((void* (__cdecl *)(void*, int))&FUN_004eb930)((char*)o + 0x14, r) != 0) {
                if (flag) {
                    CVec* vec = (CVec*)(self + 0xc0);
                    vec->RemoveKey((char*)o + 0x10);
                    if (vec->begin == vec->end) {
                        *(uint8_t*)(self + 0xbf) = 0;
                        FUN_00ef4bd0((cAssetPanel*)(self - 4));
                    }
                    break;
                }
                *(uint8_t*)(self + 0xbf) = 0;
                ((cBoolVec*)(self + 0xc0))->EraseAll();
                FUN_00ef4bd0((cAssetPanel*)(self - 4));
            }
            break;
        }
        o = *(void**)(a + 4);
        if (((FN0_i)((*(void***)o)[4]))(o) == 0x3053c62) {
            o = *(void**)(a + 4);
            if (*(int*)((char*)o + 0xc) == 1) {
                int64_t v = -1;
                const char* str = *(const char**)((char*)o + 0x1c);
                if (sscanf(str, "tag:spore.com,2006:user/%I64u", &v) == 1 &&
                    *(void**)(self + 0x98) != 0) {
                    void* layoutObj = *(void**)(self + 0x98);
                    int64_t cur = ((int64_t(__thiscall*)(void*))(*(void***)layoutObj)[0x15])(layoutObj);
                    if (v == cur) {
                        if (*(void**)(self + 0x4c) != 0)
                            ((FN2_ii)((*(void***)*(void**)(self + 0x4c))[0x1f]))(*(void**)(self + 0x4c), 1, 0);
                        if (flag) {
                            if (*(void**)(self + 0x50) != 0)
                                ((FN2_ii)((*(void***)*(void**)(self + 0x50))[0x1f]))(*(void**)(self + 0x50), 1, 1);
                            void* ms = ::SP::MessageServer();
                            ((FN3_iii)((*(void***)ms)[5]))(ms, 0x53dd093, 0, 0);
                        } else {
                            if (*(void**)(self + 0x48) != 0)
                                ((FN2_ii)((*(void***)*(void**)(self + 0x48))[0x1f]))(*(void**)(self + 0x48), 1, 1);
                            FUN_00809db0(0, g_15acee4);
                        }
                    }
                }
            }
            break;
        }
        break;
    }
    case 0x7a43c598: {
        int v[3];
        v[0] = ((int*)arg1)[0];
        v[1] = ((int*)arg1)[1];
        v[2] = ((int*)arg1)[2];
        void* ms = ::SP::MessageServer();
        ((FN3_iii)((*(void***)ms)[5]))(ms, 0x14ac4938, 0, 0);
        ms = ::SP::MessageServer();
        ((void (__thiscall*)(void*, int, void*, int))((*(void***)ms)[5]))(ms, 0xcadf3aca, (void*)v, 0);
        break;
    }
    case 0x9818ab6c: {
        if (arg1 != 0) {
            char* a = (char*)arg1;
            if (*(int*)(self + 0xb4) == *(int*)(a + 8) && *(int*)(self + 0xb8) == *(int*)(a + 0xc)) {
                if (*(char*)a != 0) {
                    CAutoRef tmp;
                    tmp.mpObject = 0;
                    mig_00612270::cPollinatorLookup* obj = *(mig_00612270::cPollinatorLookup**)((char*)Pollinator_0067cb30() + 0x5c);
                    obj->Lookup(*(unsigned __int64*)(self + 0xb4), (mig_00612270::IRefObj**)tmp.AsPPTypeParam(), false);
                    if (tmp.mpObject != 0)
                        ((cLargeAssetView*)(self - 4))->ShowMetadata((IResource*)tmp.mpObject);
                    if (tmp.mpObject != 0)
                        ((void(__thiscall*)(void*))(*(void***)tmp.mpObject)[1])(tmp.mpObject);
                } else {
                    CAutoRef tmp;
                    tmp.mpObject = 0;
                    mig_00612270::cPollinatorLookup* obj = *(mig_00612270::cPollinatorLookup**)((char*)Pollinator_0067cb30() + 0x5c);
                    if (obj->Lookup(*(unsigned __int64*)(self + 0xb4), (mig_00612270::IRefObj**)tmp.AsPPTypeParam(), false) != 0)
                        ((cLargeAssetView*)(self - 4))->ShowMetadata((IResource*)tmp.mpObject);
                    if (tmp.mpObject != 0)
                        ((void(__thiscall*)(void*))(*(void***)tmp.mpObject)[1])(tmp.mpObject);
                }
                *(uint8_t*)(self + 0xbe) = 0;
            }
        }
        break;
    }
    }
    return false;
}

// @ 0x00ef7280
int __cdecl FUN_00ef7280()
{
    void* cm = ::SP::ConfigManager();
    return ((FN1_pi)((*(void***)cm)[0xc]))(cm, 0x4ea96cb) == 0;
}

// @ 0x00ef72a0
__declspec(noinline) bool __fastcall FUN_00ef72a0(char* p)
{
    if (*(int*)(p + 0x30) != -1)
        return true;
    return false;
}

// @ 0x00ef72b0
__declspec(noinline) void __fastcall FUN_00ef72b0(char* p)
{
    if (*(char*)(p + 0x3d) != 0) {
        *(char*)(p + 0x3e) = 1;
        *(char*)(p + 0x3d) = 0;
    }
}

// @ 0x00ef72c0
__declspec(noinline) void __fastcall FUN_00ef72c0(char* p)
{
    if (*(int*)(p + 0x30) != -1)
        *(char*)(p + 0x3f) = 1;
}

// @ 0x00ef72d0
__declspec(noinline) int __stdcall FUN_00ef72d0(int k)
{
    if (k == 0x2a || k == 0x38 || k == 7 || k == 0xa2 || k == 0x8d || k == 0x24 ||
        k == 0xb || k == 0x74 || k == 0x27 || k == 0x3c || k == 0x17 || k == 0x3a)
        return 0;
    return 1;
}

// @ 0x00ef7330
__declspec(noinline) int __stdcall FUN_00ef7330(int k)
{
    int il2c_f1 = 0;
    int il2c_f2 = 0;
    if ((int)k != 7) {
        if ((int)k != 141) {
            if ((int)k != 162) {
                if ((int)k != 56) {
                    if ((int)k == 36) {
                        il2c_f2 = 1;
                    }
                    if (il2c_f2 == 0) {
                        int il2c_f4 = 0;
                        if ((int)k != 11) {
                            if ((int)k != 116) {
                                if ((int)k != 39) {
                                    il2c_f4 = 1;
                                }
                            }
                        }
                        if (il2c_f4 == 0) {
                            return 30;
                        }
                        if ((int)k != 60) {
                            il2c_f1 = 1;
                        }
                    }
                }
            }
        }
    }
    int il2c_f3 = 0;
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            return 2;
        }
        if ((int)k != 23) {
            il2c_f3 = 1;
        }
    }
    if (il2c_f3 == 0) {
        return 1;
    }
    return (((int)(unsigned char)((int)k != 58) - 1) & 2);
}

struct Vector3_00ef73c0 {
    float x, y, z;
    Vector3_00ef73c0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct Placement_00ef73c0 {
    virtual void Slot00();
};
struct Property_00ef73c0 {
    char mPad00[0x12];
    short mnType;            // +0x12
    const bool* GetBool() const;   // 0x0041e920
};
struct PropertyList_00ef73c0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual bool GetProperty(unsigned int id, const Property_00ef73c0*& property);   // +0x24
};
struct ConfigManager_00ef73c0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual int GetValue(unsigned int id);   // +0x30
};
struct CursorManager_00ef73c0 {
    void Place(Vector3_00ef73c0 position, Placement_00ef73c0* placement, int field, float x, float y, float z, int first, int second);   // 0x0067aaf0
};
extern const Vector3_00ef73c0 gTutorialHintPositions[5];   // 0x015ad21c
// @ 0x00ef73c0
void __cdecl FUN_00ef73c0()
{
    static Placement_00ef73c0 sPlacement;
    PropertyList_00ef73c0* const preferences = (PropertyList_00ef73c0*)gpAppPreferences;
    const int mode = (*(CEditor**)&gpGlobalUI)->mFieldD0;
    const bool active = mode == 1 || mode == 2;
    const bool enabled = ((ConfigManager_00ef73c0*)::SP::ConfigManager())->GetValue(0x04ea96cb) != 0;
    bool hidden = false;
    const Property_00ef73c0* property;
    if (preferences && preferences->GetProperty(0x07be69ad, property) && property->mnType == 1)
        hidden = *((const EA::Variant*)property)->GetBool();
    if (active && enabled && !hidden) {
        SP::cGameTimeManager* const time = (SP::cGameTimeManager*)::SP::GameTimeManager();
        time->IncPauseGate(0x04bf38a7);
        ((CursorManager_00ef73c0*)CursorManager_0067caf0())->Place(gTutorialHintPositions[0], 0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
        ((CursorManager_00ef73c0*)CursorManager_0067caf0())->Place(gTutorialHintPositions[1], 0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
        ((CursorManager_00ef73c0*)CursorManager_0067caf0())->Place(gTutorialHintPositions[2], 0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
        ((CursorManager_00ef73c0*)CursorManager_0067caf0())->Place(gTutorialHintPositions[3], &sPlacement, 0, -1.0f, -1.0f, 0.0f, 0, 0);
    }
}

// @ 0x00ef75b0
void CAssetView::sub_ef75b0(int category, int a, int b)
{
    cScenarioNode* sg = (*(CEditor**)&gpGlobalUI)->mpField14;
    CPlayerInventory* inv = sg->mpInventory;
    if (inv != 0) {
        CPlayerInventory* pinv = (CPlayerInventory*)((SP::cSPSimulatorSpaceGame*)inv)->GetPlayerInventory();
        if (pinv->FindCategoryIndex() == category) {
            sub_efa0b0(a, 0);
            sub_efa0b0(b, 0);
        }
    }
}

// @ 0x00ef7600
void CAssetView::sub_ef7600(int category, int a, int b)
{
    cScenarioNode* sg = (*(CEditor**)&gpGlobalUI)->mpField14;
    char* o = (char*)sg->f_00641770();
    if (o != 0 && *(int*)(o + 0x28) == category) {
        sub_efa0b0(a, 0);
        sub_efa0b0(b, 0);
    }
}

// @ 0x00ef7640
void CAssetView::sub_ef7640(int category, char flag)
{
    cScenarioNode* sg = (*(CEditor**)&gpGlobalUI)->mpField14;
    CPlayerInventory* inv = sg->mpInventory;
    if (inv != 0) {
        CPlayerInventory* pinv = ((CPlayerInventory*)((SP::cSPSimulatorSpaceGame*)inv)->GetPlayerInventory());
        if (((cSPPaletteUI_s00ef*)pinv)->FindCategoryIndex() == category) {
            pinv = ((CPlayerInventory*)((SP::cSPSimulatorSpaceGame*)inv)->GetPlayerInventory());
            if (pinv != 0) {
                ((SP::XPaletteUI*)pinv)->SetVisible(1);
                char* x = (char*)CursorManager_0067caf0();
                if (*(char*)(x + 0x1a1) != 0 && flag == 0)
                    FUN_005ca910((char*)pinv);
            }
        }
    }
}

// @ 0x00ef76a0
void CAssetView::sub_ef76a0(int category, char flag)
{
    cScenarioNode* sg = (*(CEditor**)&gpGlobalUI)->mpField14;
    char* o = (char*)sg->f_00641770();
    if (o != 0 && *(int*)(o + 0x28) == category) {
        CPlayerInventory* x = *(CPlayerInventory**)(o + 0x20);
        if (x != 0) {
            ((SP::XPaletteUI*)x)->SetVisible(1);
            char* y = (char*)CursorManager_0067caf0();
            if (*(char*)(y + 0x1a1) != 0 && flag == 0)
                FUN_005ca910((char*)x);
        }
    }
}

// @ 0x00ef76f0
bool __cdecl FUN_00ef76f0()
{
    CEditor* sim = (*(CEditor**)&gpGlobalUI);
    char r = (char)sim->f_ef00d0();
    if (r == 0) {
        int mode = sim->mFieldCc;
        if (mode == 1) {
            char* o = (char*)sim->mpField14;
            if (o == 0 || *(char*)(o + 0x94) == 0)
                return false;
        } else if (mode == 2) {
            char* o = (char*)sim->mpField6c;
            if (o == 0 || *(char*)(o + 0x59) == 0)
                return false;
        } else {
            return false;
        }
        return true;
    }
    return false;
}

// @ 0x00ef7740
int __cdecl FUN_00ef7740()
{
    cScenarioNode* sg = (*(CEditor**)&gpGlobalUI)->mpField14;
    CPlayerInventory* inv = sg->mpInventory;
    if (inv != 0) {
        int result = ((PaletteCtrl*)((CategoryUI*)((PaletteCtrl*)((SP::cSPSimulatorSpaceGame*)inv)->GetPlayerInventory())->GetCategoryUI(0))->GetPageUI(0))->GetCategoryUI(0);
        // Retail returns after the call rather than tail-jumping to it.
        _ReadWriteBarrier();
        return result;
    }
    return 0;
}

// @ 0x00ef7780
int __fastcall FUN_00ef7780(char* p)
{
    cScenarioNode* sg = (*(CEditor**)&gpGlobalUI)->mpField14;
    CPlayerInventory* inv = sg->mpInventory;
    if (inv != 0) {
        int arg = *(int*)(p + 0x44);
        return ((PaletteCtrl*)((CategoryUI*)((PaletteCtrl*)((SP::cSPSimulatorSpaceGame*)inv)->GetPlayerInventory())->GetCategoryUI(0))->GetPageUI(0))->GetCategoryUI(arg == -1 ? 5 : arg);
    }
    return 0;
}

// @ 0x00ef77d0
int __cdecl FUN_00ef77d0()
{
    cScenarioNode* sg = (*(CEditor**)&gpGlobalUI)->mpField14;
    CPlayerInventory* inv = sg->mpInventory;
    if (inv != 0) {
        int result = ((PaletteCtrl*)((CategoryUI*)((PaletteCtrl*)((SP::cSPSimulatorSpaceGame*)inv)->GetPlayerInventory())->GetCategoryUI(1))->GetPageUI(0))->GetCategoryUI(0);
        // Retail returns after the call rather than tail-jumping to it.
        _ReadWriteBarrier();
        return result;
    }
    return 0;
}

struct il2c_vc0_s00ef7810 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_016c7aa4[];
struct C_007f54d0_s00ef7810 { int FUN_007f54d0(); };
struct C_00f3e8a0_s00ef7810 { int FUN_00f3e8a0(unsigned int); };
// @ 0x00ef7810
void ObjCC90_s00edbfc0::FUN_00ef7810(char param)  // 0x00ef7810, ret 4
{
    int t1002;
    int t1011;
    int t1018;
    int t1019;
    int t1020;
    unsigned char t1022;
    int t1029;
    int t1032;
    int t1035;
    int t1037;
    int t1038;
    int t1049;
    *(int*)((char*)this + 68) = -1;
    int t1001 = *(int*)g_016c7aa4;
    int t1003 = *(int*)((char*)*(int*)((char*)t1001 + 20) + 20);
    if (t1003 != 0) {
        t1001 = (int)((CategoryUI*)((PaletteCtrl*)(int)((SP::cSPSimulatorSpaceGame*)t1003)->GetPlayerInventory())->GetCategoryUI(0))->GetPageUI(0);
        int t1017 = t1001;
        int t1021 = *(int*)((char*)t1017 + 56) - *(int*)((char*)t1017 + 52) >> 2;
        int t1023 = (int)(unsigned char)((int)param != (int)0);
        if (t1023 < t1021) {
            for (;;) {
                int t1026 = (int)((PaletteCtrl*)t1017)->GetCategoryUI(t1023);
                if (t1026 != 0) {
                    t1032 = (int)((il2c_vc0_s00ef7810*)(t1026 + 12))->s3(119725667);
                } else {
                    t1032 = 0;
                }
                int t1036 = *(int*)((char*)*(int*)g_016c7aa4 + 116);
                t1001 = (int)((C_00f3e8a0_s00ef7810*)t1036)->FUN_00f3e8a0((unsigned int)((C_007f54d0_s00ef7810*)t1032)->FUN_007f54d0());
                if (t1001 != 0) {
                    break;
                }
                t1023 = t1023 + 1;
                if (t1023 >= t1021) {
                    return;
                }
            }
            *(int*)((char*)this + 68) = t1023;
        }
    }
}

// @ 0x00ef78c0
int __cdecl FUN_00ef78c0()
{
    CAllocMgr* mgr = (CAllocMgr*)(*(CEditor**)&gpGlobalUI)->mpField74;
    void* a = ScenarioTutorials_GetActive();
    CMgrResult* r = (CMgrResult*)mgr->f_00f3be60(a);
    int* q = (int*)((char*)r + 0x84);
    return (q[1] - q[0]) / 0x188;
}

// @ 0x00ef7900
unsigned __fastcall FUN_00ef7900(CScenarioTutorialsChecklistUI* p)
{
    int z = 0;
    p->mpVtbl1 = g_13ec458;
    _ReadWriteBarrier();
    p->mField08 = z;
    p->mpVtbl0 = g_148b59c;
    p->mpVtbl1 = g_148b58c;
    _ReadWriteBarrier();
    p->mpWin0c = 0;
    p->mpLayout = 0;
    p->mpWin14 = 0;
    p->mpWin18 = 0;
    p->mpWin1c = 0;
    p->mpTray = 0;
    p->mField24 = (uint8_t)z;
    int m = -1;
    p->mExpanded = 1;
    p->mField28 = m;
    p->mField34 = m;
    return (unsigned)(size_t)p;
}

// @ 0x00ef7950
void __fastcall FUN_00ef7950(CScenarioTutorialsChecklistUI* p)
{
    p->mpVtbl0 = &gVtbl_A;
    p->mpVtbl1 = &gVtbl_B;
    _ReadWriteBarrier();
    if (p->mpTray != 0)
        p->mpTray->v1();
    if (p->mpWin1c != 0)
        p->mpWin1c->v1();
    if (p->mpWin18 != 0)
        p->mpWin18->v1();
    if (p->mpWin14 != 0)
        p->mpWin14->v1();
    if (p->mpLayout != 0)
        p->mpLayout->v2();
    if (p->mpWin0c != 0)
        p->mpWin0c->v1();
    p->mpVtbl0 = &vtbl_cEditorResource;
    _ReadWriteBarrier();
    p->mpVtbl1 = &g_13ec458;
}

// @ 0x00ef79d0
void CScenarioTutorialsChecklistUI::sub_ef79d0()
{
    CSPUILayout* L = mpLayout;
    if (L != 0) {
        ((cSPUILayout*)L)->Shutdown(1);
        L = mpLayout;
        if (L != 0) {
            mpLayout = 0;
            L->v2();
        }
    }
}

// @ 0x00ef7a00
void CScenarioTutorialsChecklistUI::sub_ef7a00()
{
    if (mExpanded == 0) {
        void* tray = mpTray;
        ((FN2_ii)((*(void***)tray)[10]))(tray, 4, 1);
        SP::cString s(0xf3108302u, 0x07a248a0u, 0);
        tray = mpTray;
        ((void (__cdecl*)(void*, const wchar_t*, int, int))&SetTooltipText)(
            ((FN0_p)((*(void***)tray)[4]))(tray),
            s.c_str(), -1, 1);
        AnchorWindowToWindow_00807340((UIWindowInterface*)mpWin0c, (UIWindowInterface*)mpWin14, 0x11, 0);
        mExpanded = 1;
    }
}

// @ 0x00ef7a80
void CScenarioTutorialsChecklistUI::sub_ef7a80()
{
    if (mExpanded != 0) {
        void* tray = mpTray;
        ((FN2_ii)((*(void***)tray)[10]))(tray, 1, 1);
        SP::cString s(0xf3108302u, 0x07a24898u, 0);
        tray = mpTray;
        ((void (__cdecl*)(void*, const wchar_t*, int, int))&SetTooltipText)(
            ((FN0_p)((*(void***)tray)[4]))(tray),
            s.c_str(), -1, 1);
        AnchorWindowToWindow_00807340((UIWindowInterface*)mpWin0c, (UIWindowInterface*)mpWin14, 0x18, 0);
        mExpanded = 0;
    }
}

// @ 0x00ef7b00
void CScenarioTutorialsChecklistUI::sub_ef7b00()
{
    void* w = mpWin14;
    void* r = ((FN2_pi)((*(void***)w)[0x3c]))(w, (void*)0x07a27050, 1);
    if (r != 0)
        ((FN2_ii)((*(void***)r)[0x1f]))(r, 2, 1);
    w = mpWin1c;
    ((FN2_ii)((*(void***)w)[0x1f]))(w, 1, 1);
}

// @ 0x00ef7b40
void CScenarioTutorialsChecklistUI::sub_ef7b40()
{
    int id = mField34;
    if (id == -1)
        return;
    CSPUILayout* L = mpLayout;
    void* w = ((cSPUILayout*)L)->FindWindowByID(id + 1000, 1);
    w = ((FN0_p)((*(void***)w)[4]))(w);
    ((FN2_ii)((*(void***)w)[0x1f]))(w, 2, 0);
    ((EA::Stopwatch*)g_16c7b60)->Stop();
    g_15acef0 = -1;
    mField34 = -1;
}

// @ 0x00ef7c00
void CHash::DoRehash(uint32_t n)
{
    StepSet* self = (StepSet*)this;
    StepNode** nb = (StepNode**)AllocBuckets(n);
    for (uint32_t i = 0; i < self->mnBucketCount; ++i) {
        while (StepNode* node = self->mpBucketArray[i]) {
            uint32_t idx = (uint32_t)node->mKey % n;
            self->mpBucketArray[i] = node->mpNext;
            node->mpNext = nb[idx];
            nb[idx] = node;
        }
    }
    StepNode** old = self->mpBucketArray;
    if (self->mnBucketCount > 1 && (void*)old != self->mAllocator.mpBucketBuffer) {
        if ((void*)old >= self->mAllocator.mPool.mpPoolBegin && (void*)old < self->mAllocator.mPool.mpPoolEnd) {
            *old = (StepNode*)self->mAllocator.mPool.mpHead;
            self->mAllocator.mPool.mpHead = (eastl::Link*)old;
            _ReadWriteBarrier();
        } else {
            operator delete[](old);
        }
    }
    self->mnBucketCount = n;
    self->mpBucketArray = nb;
}

struct BucketCountNode {
    unsigned key;
    BucketCountNode* next;
};

// @ 0x00ef7ca0
int __cdecl FUN_00ef7ca0(BucketCountNode* volatile current, BucketCountNode* volatile* volatile bucket,
                         const BucketCountNode* end)
{
    // The iterator keeps both its current node and its bucket position in its argument slots.
    int count = 0;
    BucketCountNode* node = current;
    if (node != end) {
        BucketCountNode* volatile* slot = bucket;
        do {
            node = node->next;
            current = node;
            while (!node) {
                ++slot;
                bucket = slot;
                node = *slot;
                current = node;
            }
            ++count;
        } while (node != end);
    }
    return count;
}

// @ 0x00ef7ce0
void __fastcall FUN_00ef7ce0(char* p)
{
    if (*(int*)(p + 4) == -1)
        return;
    cScenarioNode* sg = (*(CEditor**)&gpGlobalUI)->mpField14;
    void* r = sg->f_ed4b50(*(int*)(p + 4));
    ((CScenarioTutorialsChecklistUI*)r)->sub_ef7a00();
}

// @ 0x00ef7d00
void __cdecl FUN_00ef7d00()
{
    void* prefs = gpAppPreferences;
    bool b = true;
    EA::Variant v;
    v.mTypeId = EA::Variant::kTypeBool;
    v.mFlags = EA::Variant::kfInvariant;
    v = b;
    ((IPropertyList*)prefs)->SetProperty(0x7be69ad, &v);
    ((void (__cdecl*)(void*, void*, int))SP_SaveResource)(prefs, SP_GetSaveArea(0x11ac192), 0);
    cGameTerrainCursor_s00b308f0* gt = (cGameTerrainCursor_s00b308f0*)::SP::GameTimeManager();
    ((SP::cGameTimeManager*)gt)->DecPauseGate(0x4bf38a7);
}

// @ 0x00ef7d90
// Shows the tutorial hint the first time, then records in the application preferences that it was shown.
void FUN_00ef7d90()
{
    PropertyList_00ef73c0* const preferences = (PropertyList_00ef73c0*)gpAppPreferences;
    const bool enabled = ((ConfigManager_00ef73c0*)::SP::ConfigManager())->GetValue(0x04ea96cb) != 0;
    bool shown = false;
    const Property_00ef73c0* property;
    if (preferences && preferences->GetProperty(0x07d1fe81, property) && property->mnType == 1)
        shown = *property->GetBool();
    if (enabled && !shown) {
        ((CursorManager_00ef73c0*)CursorManager_0067caf0())->Place(gTutorialHintPositions[4], 0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
        void* prefs = gpAppPreferences;
        bool b = true;
        EA::Variant v;
        v.mTypeId = EA::Variant::kTypeBool;
        v.mFlags = EA::Variant::kfInvariant;
        v = b;
        ((IPropertyList*)prefs)->SetProperty(0x7d1fe81, &v);
        ((void (__cdecl*)(void*, void*, int))SP_SaveResource)(prefs, SP_GetSaveArea(0x11ac192), 0);
    }
}

namespace SP { class cHintManager; cHintManager* HintManager(); }
struct SwatchRecvUI { char mPad[0x79]; char mbFlag79; void M_00ecf910(int, int); };   // 0x00ecf910
struct C_00ef73a0; void* FUN_00ef73a0(C_00ef73a0*);   // 0x00ef73a0

static void ShowHint(unsigned key)
{
    ((cUIHints*)SP::HintManager())->UnTriggerHint(key, true);
}

static __forceinline void FinishTutorialHint(int target)
{
    if (target == 0)
        return;
    SwatchRecvUI* obj = (SwatchRecvUI*)FUN_00ef73a0((C_00ef73a0*)target);
    obj->mbFlag79 = 0;
    obj->M_00ecf910(0x7464588, 0);
}

// @ 0x00ef7ec0
void CatUpdate::f(int key)
{
    ObjCC90_s00edbfc0* obj1;
    ObjCC90_s00edbfc0* obj2;
    ObjCC90_s00edbfc0* obj3;
    ObjCC90_s00edbfc0* obj4;
    ObjCC90_s00edbfc0* obj5;
    ObjCC90_s00edbfc0* obj6;
    ObjCC90_s00edbfc0* obj7;
    ObjCC90_s00edbfc0* obj8;
    int r1;
    switch ((unsigned int)(key + -5)) {
      case 11:
        ShowHint(0x8cd7a9b1);
        return;
      case 15:
        ShowHint(0x1bfd23d0);
        return;
      case 13:
        ShowHint(0xb3966da4);
        return;
      case 0:
        ShowHint(0xa9a5c32d);
        return;
      case 27:
        ShowHint(0x45d1254d);
        return;
      case 29:
        ShowHint(0x97c2f934);
        ShowHint(0xb9a5b6f5);
        return;
      case 31:
        ShowHint(0xb9a5b6f5);
        return;
      case 100:
        ShowHint(0xeca34363);
        obj1 = (ObjCC90_s00edbfc0*)(*(CEditor**)&gpGlobalUI)->mpField14;
        if (obj1 == 0) {
            break;
        }
        obj2 = (ObjCC90_s00edbfc0*)((SP::cCivData*)obj1)->GetColorID();
        if (obj2 == 0) {
            break;
        }
        obj2->FUN_00edcc80();
        obj2->f(0);
        obj2->FUN_00edde90();
        return;
      case 102:
        ShowHint(0x7e3df1a7);
        obj3 = (ObjCC90_s00edbfc0*)(*(CEditor**)&gpGlobalUI)->mpField14;
        if (obj3 == 0) {
            break;
        }
        obj5 = (ObjCC90_s00edbfc0*)((SP::cCivData*)obj3)->GetColorID();
        if (obj5 == 0) {
            break;
        }
        obj5->FUN_00edde90();
        return;
      case 117:
        ShowHint(0x2792b320);
        obj7 = (ObjCC90_s00edbfc0*)(*(CEditor**)&gpGlobalUI)->mpField14;
        if (obj7 == 0) {
            break;
        }
        obj8 = (ObjCC90_s00edbfc0*)((SP::cCivData*)obj7)->GetColorID();
        if (obj8 == 0) {
            break;
        }
        obj8->f(0);
        return;
      case 2:
        ShowHint(0xe760e7ce);
        return;
      case 66:
        ShowHint(0x108a97f3);
        mbHintShown = 0;
        return;
      case 69:
        ShowHint(0xca6b8824);
        return;
      case 72:
        ShowHint(0x712afe6e);
        return;
      case 75:
        ShowHint(0xa7d93ee1);
        return;
      case 78:
        ShowHint(0x4a7282dc);
        return;
      case 119:
        ShowHint(0x240bb42d);
        obj4 = (ObjCC90_s00edbfc0*)(*(CEditor**)&gpGlobalUI)->mpField14;
        if (obj4 == 0) {
            break;
        }
        obj6 = (ObjCC90_s00edbfc0*)((SP::cCivData*)obj4)->GetColorID();
        if (obj6 == 0) {
            break;
        }
        obj6->FUN_00edde90();
        return;
      case 122:
        ShowHint(0x65f5aa45);
        return;
      case 136:
        ShowHint(0x4f8dbb28);
        return;
      case 166:
        ShowHint(0x218e06f7);
        return;
      case 142:
        ShowHint(0x624e5aa);
        return;
      case 144:
        ShowHint(0x5f3e51b0);
        return;
      case 146:
        ShowHint(0xcacb7102);
        return;
      case 157:
        ShowHint(0xccbe21d);
        return;
      case 88:
        ShowHint(0x2863b952);
        mbHintShown = 0;
        return;
      case 93:
        ShowHint(0xe3b1f1d1);
        return;
      case 95:
        ShowHint(0x53106d77);
        return;
      case 51:
        ShowHint(0x486ee24d);
        return;
      case 53:
        ShowHint(0x87d79e47);
        return;
      case 55:
        ShowHint(0x53dab6ed);
        return;
      case 64:
        if ((*(CEditor**)&gpGlobalUI)->mpField14 == 0) {
            break;
        }
        r1 = FUN_00ef7780((char*)this);
        if (r1 != 0) {
            SwatchRecvUI* obj9 = (SwatchRecvUI*)FUN_00ef73a0((C_00ef73a0*)r1);
            obj9->mbFlag79 = 0;
            obj9->M_00ecf910(0x7464588, 0);
        }
        break;
      case 86:
        int r3 = FUN_00ef77d0();
        if (r3 != 0) {
            SwatchRecvUI* obj10 = (SwatchRecvUI*)FUN_00ef73a0((C_00ef73a0*)r3);
            obj10->mbFlag79 = 0;
            obj10->M_00ecf910(0x7464588, 0);
        }
    }
}

struct GameViewAddLayer_s00ef_8390 {
    void AddLayer(Vector3 key, void* handler, int a, float x, float y, float z, int b, int c);   // 0x0067aaf0
};
extern int g_15ad258[2];                                          // 0x015ad258
struct LayerOwner_s00ef_8390 {
    char  mPad00[0x14];
    void* mpFinder;       // +0x14
    char  mPad18[4];
    void* mpPanel;        // +0x1c
};

// @ 0x00ef8390
void cChecklist::f_ef8390(Vector3 key, int a4, int a5, int a6)   // ret 0x18
{
    g_15ad258[1] = a4;
    ((GameViewAddLayer_s00ef_8390*)CursorManager_0067caf0())->AddLayer(key, g_15ad258, a5, -1.0f, -1.0f, 0.0f, 0, a6);
    ObjCC90_s00edbfc0* sg = (ObjCC90_s00edbfc0*)(*(CEditor**)&gpGlobalUI)->mpField14;
    LayerOwner_s00ef_8390* owner = (LayerOwner_s00ef_8390*)((S_00ed4b50*)sg)->get(mField34);
    void* found = ((void* (__thiscall*)(void*, unsigned, int))(*(void***)owner->mpFinder)[0xf0 / 4])(owner->mpFinder, 0x7a27050, 1);
    if (found != 0)
        ((void (__thiscall*)(void*, int, int))(*(void***)found)[0x7c / 4])(found, 2, 0);
    ((void (__thiscall*)(void*, int, int))(*(void***)owner->mpPanel)[0x7c / 4])(owner->mpPanel, 1, 0);
}

// @ 0x00ef8440
bool FUN_00ef8440()
{
    void* g = *(void**)((char*)(*(void**)(char*)&(*(int*)&gpGlobalUI)) + 0x14);
    g = *(void**)((char*)g + 0x14);
    void* x;
    if (g) {
        void* p4 = (void*)((PaletteCtrl*)((CategoryUI*)((PaletteCtrl*)((SP::cSPSimulatorSpaceGame*)g)->GetPlayerInventory())->GetCategoryUI(0))->GetPageUI(0))->GetCategoryUI(0);
        if (p4)
            x = ((VObj*)((char*)p4 + 0xc))->s3(0x722de63);
        else
            x = 0;
    } else {
        x = 0;
    }
    void* holder = *(void**)((char*)(*(void**)(char*)&(*(int*)&gpGlobalUI)) + 0x74);
    return ((ObjCC90_s00edbfc0*)holder)->FUN_00f3e8a0(((ObjCC90_s00edbfc0*)x)->GetAllocator()) == 0;
}

// @ 0x00ef84b0
bool CEditor_s00ef_7d90::FUN_00ef84b0()
{
    void* g = *(void**)((char*)(*(void**)(char*)&(*(int*)&gpGlobalUI)) + 0x14);
    g = *(void**)((char*)g + 0x14);
    void* x;
    if (g) {
        int idx = *(int*)((char*)this + 0x44);
        if (idx == -1)
            idx = 5;
        void* p4 = (void*)((PaletteCtrl*)((CategoryUI*)((PaletteCtrl*)((SP::cSPSimulatorSpaceGame*)g)->GetPlayerInventory())->GetCategoryUI(0))->GetPageUI(0))->GetCategoryUI(idx);
        if (p4)
            x = ((VObj*)((char*)p4 + 0xc))->s3(0x722de63);
        else
            x = 0;
    } else {
        x = 0;
    }
    void* holder = *(void**)((char*)(*(void**)(char*)&(*(int*)&gpGlobalUI)) + 0x74);
    return ((ObjCC90_s00edbfc0*)holder)->FUN_00f3e8a0(((ObjCC90_s00edbfc0*)x)->GetAllocator()) == 0;
}

// @ 0x00ef8550
void cPage::Toggle(int show)
{
    if ((char)show != 0) {
        if (((ConfigMgr*)::SP::ConfigManager())->HasProperty(0x4ea96cb) == 0)
            return;
    } else {
        ((CScenarioTutorialsChecklistUI*)this)->sub_ef7b40();
    }
    VObj* o = mpFlash;
    if (o)
        o->s31(1, show);
}

// @ 0x00ef8590
void FUN_00ef8590()
{
    if ((g_16c7b64 | *(int*)g_16c7b60) == 0)
        return;
    {
        Qpc now;
        QueryPerformanceCounter((uint64_t*)&now);
        if (g_deadline - now.q >= 0)
            return;
    }
    ((EA::Stopwatch*)g_16c7b60)->Stop();
    ObjCC90_s00edbfc0* audio = ((SimManager*)*(void**)&(*(int*)&gpGlobalUI))->mpAudio;
    ObjCC90_s00edbfc0* r = (ObjCC90_s00edbfc0*)((S_00ed4b50*)audio)->get(g_15acef0);
    ((CScenarioTutorialsChecklistUI*)r)->sub_ef7b40();
}

// helpers for the byte-exact 0x00ef8600 (moved from match/slices/s00ef8600)
extern "C" unsigned char g_015acef0[];
extern char g_16c7b60[];
struct il2c_vc0_s00ef8600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4();
};
struct il2c_vc1_s00ef8600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(int, int);
};
struct il2c_vc2_s00ef8600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8();
};
struct il2c_vc3_s00ef8600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(int);
};
struct il2c_vc4_s00ef8600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(int, int);
};
struct il2c_vc5_s00ef8600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(int, int);
};
struct il2c_vc6_s00ef8600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
namespace EA { namespace Audio { class SystemAT; SystemAT* GetSystemAT(); } }
struct C_00ef7b40_s00ef8600 { __forceinline void FUN_00ef7b40() { ((CScenarioTutorialsChecklistUI*)this)->sub_ef7b40(); } };
struct C_0093a480_s00ef8600 { int FUN_0093a480(unsigned int, unsigned int); };

// @ 0x00ef8600
extern "C" __declspec(noinline) void __fastcall FUN_00ef8600(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1016;
    int t1020;
    int t1022;
    int t1029;
    int t1031;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1049;
    int t1055;
    int t1061;
    int t1065;
    int t1069;
    t1005 = (int)((int)(self));
    ((C_00ef7b40_s00ef8600*)((int)(self)))->FUN_00ef7b40();
    t1009 = (int)((int)(a4));
    t1010 = (int)(*(int*)((char*)(t1005) + 16));
    t1011 = (int)(t1009 + (int)1000);
    t1014 = (int)((cSPUILayout*)(t1010))->FindWindowByID((unsigned int)(t1011), (unsigned int)((int)1));
    t1016 = (int)(t1014);
    t1020 = (int)((il2c_vc0_s00ef8600*)(t1016))->s4();
    t1022 = (int)(t1020);
    ((il2c_vc1_s00ef8600*)(t1022))->s31((int)((int)2), (int)((int)1));
    t1029 = (int)EA::Audio::GetSystemAT();
    if (t1029 != (int)0) {
        t1031 = (int)(t1029);
        t1035 = (int)((il2c_vc2_s00ef8600*)(t1031))->s8();
        t1036 = (int)(t1035);
    } else {
        t1036 = (int)((int)0);
    }
    t1039 = (int)EA::Audio::GetSystemAT();
    t1040 = (int)(t1039);
    if (t1040 != (int)0) {
        t1043 = (int)(t1040);
        ((il2c_vc3_s00ef8600*)(t1043))->s14((int)((int)55006053));
        t1049 = (int)(t1040);
        ((il2c_vc4_s00ef8600*)(t1049))->s16((int)((int)55006081), (int)((int)1938191575));
        t1055 = (int)(t1040);
        ((il2c_vc5_s00ef8600*)(t1055))->s16((int)((int)55006085), (int)(t1036));
        t1061 = (int)(t1040);
        ((il2c_vc6_s00ef8600*)(t1061))->s22();
    }
    t1065 = (int)((int)g_16c7b60);
((EA::LimitStopwatch*)((C_0093a480_s00ef8600*)(t1065)))->SetTimeLimit((unsigned int)((int)4), (unsigned int)((int)1));
    t1069 = (int)(*(int*)((char*)(t1005) + 40));
    *(int*)g_015acef0 = (int)(t1069);
    *(int*)((char*)(t1005) + 52) = (int)(t1009);
    return;
}

extern "C" unsigned char g_0154df28[];
struct C_00921360_s00ef8770 { int FUN_00921360(unsigned int); };
struct C_00ef7b90_s00ef8770 { int FUN_00ef7b90(unsigned int); };
// @ 0x00ef8770
StepSetSmall* StepSetSmall::Construct(uint32_t n, const HashFn&, const ModRangeHashing&, const RangedHash&, const EqFn&, const UseSelf&,
                                      const eastl::fixed_hashtable_allocator& a)
{
    mnBucketCount = 0;
    mnElementCount = 0;
    int t1009 = (int)this + 16;
    *(float*)t1009 = (float)(float)(1.0f);
    *(float*)((char*)t1009 + 4) = (float)(float)(2.0f);
    *(int*)((char*)t1009 + 8) = 0;
    int t1011 = *(int*)((char*)((int)((int)&a)));
    int t1012 = (int)this + 28;
    *(int*)t1012 = 0;
    ((FixedPool*)t1012)->init((unsigned char *)t1011, 128, 8, 4, 0);
    *(int*)((char*)t1012 + 8) = t1011;
    *(int*)((char*)t1012 + 12) = (t1011 - (-128));
    *(int*)((char*)t1012 + 16) = 8;
    *(int*)((char*)t1012 + 20) = *(int*)((char*)((int)((int)&a)) + 20);
    if ((unsigned int)n < 2) {
        mnElementCount = 0;
        *(int*)((char*)this + 24) = 0;
        mnBucketCount = 1;
        *(int*)&mpBucketArray = (int)g_0154df28;
        return (StepSetSmall*)this;
    }
    int t1028 = (int)((C_00921360_s00ef8770*)t1009)->FUN_00921360(n);
    mnBucketCount = t1028;
    *(int*)&mpBucketArray = ((int)((C_00ef7b90_s00ef8770*)this)->FUN_00ef7b90(t1028));
    return (StepSetSmall*)this;
}

struct EditorKeyIterator {
    void* mpNode;
    void** mpBucket;
    EditorKeyIterator(const EditorKeyIterator& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
};

struct EditorKeyTable {
    void* mUnused;
    void** mpBuckets;
    unsigned mBucketCount;
    EditorKeyIterator Find(const int& key); // 0x00a23ef0
    __forceinline bool Contains(int key) {
        EditorKeyIterator result = Find(key);
        return result.mpNode != mpBuckets[mBucketCount];
    }
};

// @ 0x00ef8820
bool CEditor_s00ef_7d90::FUN_00ef8820(int param_2)
{
    return ((EditorKeyTable*)((char*)this + 0x5c))->Contains(param_2);
}

// @ 0x00ef8860
void CEditor_s00ef_7d90::FUN_00ef8860()
{
    cScenarioTutorials* self = (cScenarioTutorials*)this;
    int step = self->mCurStep;
    if (step == -1)
        return;
    int lesson = self->mCurLesson;
    if (lesson == -1)
        return;
    StepInfo* table = 0;
    if (lesson == 0)
        table = &gStepInfo0[step];
    else if (lesson == 1)
        table = &gStepInfo1[step];
    if (table) {
        for (int i = table->lo; i <= table->hi; ++i) {
            int key = i;
            ((PHTable*)&self->mSeenSteps)->Erase(&key);
        }
        for (int k = 0; k != 0xad; ++k)
            ((CatUpdate*)self)->f(k);
    }
    int curLesson = self->mCurLesson;
    _ReadWriteBarrier();
    cTutorialPage* page = (*(TutorialApp**)&gpGlobalUI)->mpRoot->GetPage(curLesson);
    if (page) {
        IWindow_s00ef_8dc0* w;
        if ((uintptr_t)self & 0x100)
            w = page->mpWindowB.mp;
        else
            w = page->mpWindowB.mp;
        w->SetFlag(1, false);
    }
    self->mCurStep = -1;
    self->mCurLesson = -1;
    self->mFlag3b = 0;
    self->mFlag3d = 0;
    self->mFlag3e = 0;
    self->mFlag3f = 0;
    self->mFlag40 = 0;
    self->mField44 = -1;
    memset(self->pad38, 0, 3);
}

// @ 0x00ef8940
int CEditor_s00ef_7d90::FUN_00ef8940(int mode)
{
    struct Node { int key; Node* next; };
    struct It {
        Node* node;
        Node** bucket;
        It(Node* n, Node** b) : node(n), bucket(b) {}
        It(Node** b) : node(*b), bucket(b) {}
    };
    struct Table {
        int pad;
        Node** buckets;
        unsigned count;
        char rest[0x14c - 12];
        It end() { return It(buckets + count); }
        __forceinline It find(const int& k) {
            unsigned n = (unsigned)k % count;
            Node* p = buckets[n];
            while (p && k != p->key)
                p = p->next;
            return p ? It(p, buckets + n) : It(buckets + count);
        }
    };
    int count = 0;
    if (mode == 0)
        count = 0xc;
    else if (mode == 1)
        count = 5;
    int diff = 0;
    It e = ((Table*)((char*)this + 0x4a8))[mode].end();
    Table* t = (Table*)((char*)this + mode * 0x14c + 0x4a8);
    for (int u = 0; u < count; ++u) {
        if (t->find(u).node != e.node)
            ++diff;
    }
    return diff;
}

struct GameViewFlags_s00ef_8a10 { char mPad[0x1a1]; char mbFlag1a1; };
struct DecPauseGate_s00ef_8a10 { };   // 0x00b32250

// @ 0x00ef8a10
// A tutorial step has been reached: open the steps that follow it.
void cChecklist::f_ef8a10(int key)   // ret 4
{
    CAssetView* view = (CAssetView*)this;
    switch (key) {
        case 0xac:
            if (ObjCC90_s00edbfc0* const pages = (ObjCC90_s00edbfc0*)(*(CEditor**)&gpGlobalUI)->mpField14)
                ((CScenarioTutorialsChecklistUI*)pages->FUN_00ed4b50(1))->sub_ef7a00();
            break;
        case 0x1c:
            if (!FUN_00ef8440()) {
                ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x1d, 0);
                ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x1e, 0);
            }
            break;
        case 0xa7:
            if (mbField3c) {
                ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0xa8, 0);
                ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0xa9, 0);
            }
            break;
        case 0x19: view->sub_ef75b0(0, 0x1a, 0x1b); view->sub_ef7640(0, 1); break;
        case 0x3f: view->sub_ef75b0(0, 0x40, 0x41); view->sub_ef7640(0, 1); break;
        case 0x2b: view->sub_ef75b0(2, 0x2c, 0x2d); view->sub_ef7640(2, 1); break;
        case 0x31: view->sub_ef75b0(5, 0x32, 0x33); view->sub_ef7640(5, 1); break;
        case 0x55: view->sub_ef75b0(1, 0x56, 0x57); view->sub_ef7640(1, 1); break;
        case 0xa4: view->sub_ef7600(4, 0xa5, 0xa6); view->sub_ef76a0(4, 1); break;
        case 0x88: view->sub_ef7600(0, 0x89, 0x8a); view->sub_ef76a0(0, 1); break;
        case 0x8e: view->sub_ef7600(1, 0x8f, 0x90); view->sub_ef76a0(1, 1); break;
        case 0x9a: view->sub_ef7600(2, 0x9b, 0x9c); view->sub_ef76a0(2, 0); break;
        case 0x9e: view->sub_ef7600(3, 0x9f, 0xa0); view->sub_ef76a0(3, 0); break;
        case 0x45:
        case 0x5b:
            if (((GameViewFlags_s00ef_8a10*)CursorManager_0067caf0())->mbFlag1a1)
                mbField40 = 1;
            break;
        case 0x27:
            mCurrentBits[0] = 1;
            mCurrentBits[2] = 1;
            break;
        case 0x71:
        case 0x72:
        case 0x73:
        case 0x74:
            {
            SP::cGameTimeManager* const time = (SP::cGameTimeManager*)::SP::GameTimeManager();
            time->DecPauseGate(0x4bf38a7);
            return;
        }
    }
}

extern "C" char kEastlAllocFile[];   // 0x013ebb38 (source file name string of the allocation)

// @ 0x00ef8cc0
StepInsertResult* StepSet::DoInsertValue(StepInsertResult* result, const int& key, eastl::true_type)
{
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1033;
    unsigned int t1035;
    int t1036;
    int t1040;
    int t21;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int il2c_f1;
    t1002 = (int)(*(int*)((char*)((int)&key)));
    t1006 = (int)this;
    t1009 = (int)(*(int*)((char*)(t1006) + 8));
    t1010 = (int)(t1002);
    t1012 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1013 = (int)(*(int*)((char*)(t1006) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 * (int)4);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    il2c_f1 = 0;
    if (t1016 != (int)0) {
        do {
            if (t1002 == (int)*(int*)((char*)(t1016))) {
                il2c_f1 = 1;
                break;
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 4));
        } while (t1016 != (int)0);
    }
    if (il2c_f1 == 0) {
        t1017 = (int)(*(int*)((char*)(t1006) + 12));
        t1019 = (int)(t1006 + (int)16);
        const eastl::prime_rehash_policy_data::RehashResult rehash = ((eastl::prime_rehash_policy_data*)t1019)->GetRehashRequired((uint32_t)t1009, (uint32_t)t1017, 1);
        t1023 = (int)(*(int*)((char*)(t1006) + 28));
        if (t1023 != (int)0) {
            t1024 = (int)(*(int*)((char*)(t1023)));
            *(int*)((char*)(t1006) + 28) = (int)(t1024);
        } else {
            t1025 = (int)(*(int*)((char*)(t1006) + 44));
            t1026 = (int)operator new[]((unsigned int)t1025, "Simulator", 0, 0, kEastlAllocFile, 209);
            t1023 = (int)(t1026);
        }
        if (t1023 != (int)0) {
            t1030 = (int)(*(int*)((char*)((int)&key)));
            *(int*)((char*)(t1023)) = (int)(t1030);
        }
        *(int*)((char*)(t1023) + 4) = (int)((int)0);
        if (rehash.first) {
            t1031 = (int)rehash.second;
            t1033 = (int)(t1002);
            t1035 = (unsigned int)((unsigned int)(t1033) % (unsigned int)(t1031));
            t1036 = (int)(t1006);
            t1014 = (int)((int)(t1035));
            ((CHash*)t1036)->DoRehash((unsigned int)t1031);
        }
        t1040 = (int)(*(int*)((char*)(t1006) + 4));
        t21 = (int)(t1014 * (int)4);
        t1041 = (int)(t21);
        t1042 = (int)(*(int*)((char*)(t1041) + t1040));
        *(int*)((char*)(t1023) + 4) = (int)(t1042);
        t1043 = (int)(*(int*)((char*)(t1006) + 4));
        *(int*)((char*)(t1041) + t1043) = (int)(t1023);
        *(int*)((char*)(t1006) + 12) += (int)1;
        t1044 = (int)(*(int*)((char*)(t1006) + 4));
        t1045 = (int)(t1044 + t1041);
        *(int*)((char*)((int)result)) = (int)(t1023);
        *(int*)((char*)((int)result) + 4) = (int)(t1045);
        *(unsigned char*)((char*)((int)result) + 8) = (unsigned char)((int)1);
        return result;
    }
    *(int*)((char*)((int)result)) = (int)(t1016);
    *(int*)((char*)((int)result) + 4) = (int)(t1015);
    *(unsigned char*)((char*)((int)result) + 8) = (unsigned char)((int)0);
    return result;
}

// @ 0x00ef8dc0
void cScenarioTutorials::SavePrefs()
{
    mHandler.Remove();
    IPropertyList* props = (IPropertyList*)gpAppPreferences;
    unsigned a = GetCompletedCount(0);
    EA::Variant v1;
    v1.mTypeId = EA::Variant::kTypeUint32;
    v1.mFlags = EA::Variant::kfInvariant;
    v1 = a;
    props->SetProperty(0x7abf095, &v1);
    unsigned b = GetCompletedCount(1);
    EA::Variant v2;
    v2.mTypeId = EA::Variant::kTypeUint32;
    v2.mFlags = EA::Variant::kfInvariant;
    v2 = b;
    props->SetProperty(0x7abf09d, &v2);
    props = (IPropertyList*)gpAppPreferences;
    SP_SaveResource(props, (cSaveArea*)SP_GetSaveArea(0x11ac192), 0);
}

// @ 0x00ef8ed0
void __stdcall FUN_00ef8ed0(bool enable)
{
    if (enable) {
        TutorialRoot* root = (*(TutorialApp**)&gpGlobalUI)->mpRoot;
        int state = ((TutorialRoot_s0098_5e40*)root)->GetState();
        if (state == 0) {
            cTutorialPage* page = (*(TutorialApp**)&gpGlobalUI)->mpRoot->GetPage(0);
            if (((SP::cIConfigManager*)::SP::ConfigManager())->GetOption(0x4ea96cb) && page->mpWindow)
                page->mpWindow->SetFlag(1, true);
            cTutorialPage* page1 = (*(TutorialApp**)&gpGlobalUI)->mpRoot->GetPage(1);
            ((CScenarioTutorialsChecklistUI*)page1)->sub_ef7b40();
            if (page1->mpWindow)
                page1->mpWindow->SetFlag(1, false);
        } else if (state == 2) {
            cTutorialPage* page = (*(TutorialApp**)&gpGlobalUI)->mpRoot->GetPage(0);
            ((CScenarioTutorialsChecklistUI*)page)->sub_ef7b40();
            if (page->mpWindow)
                page->mpWindow->SetFlag(1, false);
            cTutorialPage* page1 = (*(TutorialApp**)&gpGlobalUI)->mpRoot->GetPage(1);
            if (((SP::cIConfigManager*)::SP::ConfigManager())->GetOption(0x4ea96cb) && page1->mpWindow)
                page1->mpWindow->SetFlag(1, true);
        }
    } else {
        FUN_00ef8860();
        cTutorialPage* page = (*(TutorialApp**)&gpGlobalUI)->mpRoot->GetPage(0);
        ((CScenarioTutorialsChecklistUI*)page)->sub_ef7b40();
        if (page->mpWindow)
            page->mpWindow->SetFlag(1, false);
        cTutorialPage* page1 = (*(TutorialApp**)&gpGlobalUI)->mpRoot->GetPage(1);
        ((CScenarioTutorialsChecklistUI*)page1)->sub_ef7b40();
        if (page1->mpWindow)
            page1->mpWindow->SetFlag(1, false);
    }
}

// @ 0x00ef9000
void cTutorialPage::Rebuild()
{
    wchar_t completed[64];
    wchar_t total[64];
    EA::Locale::SetNumberString((*(TutorialApp**)&gpGlobalUI)->mpTutorials->GetCompletedCount(mMode), completed, 64);
    EA::Locale::SetNumberString(mStepCount, total, 64);
    StringArg args[2];
    args[0].mKey = 0x6c7cf9;
    args[0].mValue = completed;
    args[1].mKey = 0xac24c978;
    args[1].mValue = total;
    cString_s00ef_8dc0 text(0xc49c0c72, 0x7735bdc, 0);
    ((ILocalizerHost*)StatusDisplay())->GetLocalizer()->FormatString(&text, args, 2);
    mpWindowD->SetCaption(text.c_str());
}

// @ 0x00ef9290
void cTutorialPage::BuildList()
{
    struct LocalWinPtr {
        IWindow_s00ef_8dc0* mp;
        LocalWinPtr(IWindow_s00ef_8dc0* p) : mp(p) { if (mp) mp->AddRef(); }
        ~LocalWinPtr() { if (mp) mp->Release(); }
        IWindow_s00ef_8dc0* operator->() const { return mp; }
        operator IWindow_s00ef_8dc0*() const { return mp; }
    };
    if (mbBuilt)
        return;
    mpWindow = (IWindow_s00ef_8dc0*)mpLayout->FindWindowByID(0x771f0a0, true);
    mpWindow->AddWinProc(this);
    mpWindowB = (IWindow_s00ef_8dc0*)mpLayout->FindWindowByID(0x7a2a2d6, true);
    mpWindowB->SetFlag(1, false);
    IWindow_s00ef_8dc0* w = (IWindow_s00ef_8dc0*)mpLayout->FindWindowByID(0x7732678, true);
    mpWindowC = w ? w->GetComponent(0x8ed27e7a) : 0;
    mpWindowD = (IWindow_s00ef_8dc0*)mpLayout->FindWindowByID(0x771f2a8, true);
    Rebuild();

    IWindow_s00ef_8dc0* container = (IWindow_s00ef_8dc0*)mpLayout->FindWindowByID(0x771f2c0, true);
    const Rect_s00ef_8dc0* cr = container->GetArea();
    float contW = cr->right - cr->left;
    float contH = cr->bottom - cr->top;
    float yAcc = 0.0f;
    for (int i = 0; i < gGroupCount[mMode]; ++i) {
        cSPUILayout groupLayout;
        groupLayout.Init(*(const EA::ResourceMan::Key*)&gKeyGroup, false, 0x5b598fa);
        LocalWinPtr groupWin((IWindow_s00ef_8dc0*)groupLayout.FindWindowByID(0x7b54408, true));
        IWindow_s00ef_8dc0* stepList = (IWindow_s00ef_8dc0*)groupLayout.FindWindowByID(0x7b54370, true);
        IWindow_s00ef_8dc0* titleWin = (IWindow_s00ef_8dc0*)groupLayout.FindWindowByID(0x7a6cfd8, true);
        uint32_t titleId = 0;
        if (mMode == 0) {
            if ((uintptr_t)this & 0x100)
                titleId = gGroupTitles0[i];
            else
                titleId = gGroupTitles0[i];
        } else if (mMode == 1) {
            titleId = gGroupTitles1[i];
        }
        cString_s00ef_8dc0 title(0xc49c0c72, titleId, 0);
        titleWin->SetCaption(title.c_str());
        ((cSPUILayout*)&groupLayout)->Shutdown(true);
        container->AddWindow(groupWin);
        {
            const Rect_s00ef_8dc0* r = groupWin->GetArea();
            groupWin->SetSize(contW, r->bottom - r->top);
        }
        const Rect_s00ef_8dc0* sr = stepList->GetArea();
        float subW = sr->right - sr->left;
        float subH = sr->bottom - sr->top;
        float yInner = 0.0f;
        for (int j = 0; j < mStepCount; ++j) {
            if (mMode == 0) {
                if (gStepInfo0[j].group != i)
                    continue;
            } else if (mMode == 1) {
                if (gStepInfo1[j].group != i)
                    continue;
            }
            cSPUILayout stepLayout;
            stepLayout.Init(*(const EA::ResourceMan::Key*)&gKeyStep, false, 0x5b598fa);
            LocalWinPtr stepWin((IWindow_s00ef_8dc0*)stepLayout.FindWindowByID(0x7731950, true));
            ((IWindow_s00ef_8dc0*)stepLayout.FindWindowByID(0x7732df0, true))->SetControlID(j + 1);
            ((IWindow_s00ef_8dc0*)stepLayout.FindWindowByID(0x7aa9b70, true))->SetControlID(j + 0x64);
            ((IWindow_s00ef_8dc0*)stepLayout.FindWindowByID(0x7757900, true))->SetControlID(j + 0x3e8);
            IWindow_s00ef_8dc0* captionWin = (IWindow_s00ef_8dc0*)stepLayout.FindWindowByID(0x7733e00, true);
            uint32_t stepId = 0;
            if (mMode == 0)
                stepId = gStepInfo0[j].strId;
            else if (mMode == 1)
                stepId = gStepInfo1[j].strId;
            cString_s00ef_8dc0 stepText(0xc49c0c72, stepId, 0);
            captionWin->SetCaption(stepText.c_str());
            ((cSPUILayout*)&stepLayout)->Shutdown(true);
            stepList->AddWindow(stepWin);
            const Rect_s00ef_8dc0* r = stepWin->GetArea();
            float h = r->bottom - r->top;
            Rect_s00ef_8dc0 rc;
            rc.left = 0.0f;
            rc.top = yInner;
            rc.right = subW;
            float nextY = h + yInner;
            rc.bottom = nextY;
            stepWin->SetArea(&rc);
            yInner = nextY;
        }
        const Rect_s00ef_8dc0* gr = groupWin->GetArea();
        float dh = ((gr->bottom - gr->top) - subH) + yInner;
        Rect_s00ef_8dc0 rc2;
        rc2.left = 0.0f;
        rc2.top = yAcc;
        rc2.right = contW;
        float nextAcc = dh + yAcc;
        rc2.bottom = nextAcc;
        groupWin->SetArea(&rc2);
        yAcc = nextAcc;
    }
    const Rect_s00ef_8dc0* lr = mpWindow->GetArea();
    float newH = ((lr->bottom - lr->top) - contH) + yAcc;
    mpWindow->SetSize(lr->right - lr->left, newH);
    mbBuilt = true;
}

// @ 0x00ef9830
void FUN_00ef9830(void* param_1, int param_2, char param_3)
{
    if (param_3 != 0) {
        ((Stub_s00ef_8dc0*)param_1)->FUN_00ef9290();
        return;
    }
    void* esi = param_1;
    if (*(char*)((char*)esi + 0x24) == 0)
        return;
    void* o = *(void**)((char*)esi + 0x14);
    if (o) {
        void* vt = *(void**)o;
        ((void(__thiscall*)(void*, void*)) * ((void**)vt + 0x42))(o, esi);
        o = *(void**)((char*)esi + 0x14);
        if (o) {
            *(void**)((char*)esi + 0x14) = 0;
            vt = *(void**)o;
            ((void(__thiscall*)(void*)) * ((void**)vt + 1))(o);
        }
    }
    *(char*)((char*)esi + 0x24) = 0;
}

// @ 0x00ef9880
StepSetBig::StepSetBig(const HashFn& h, const EqFn& e)
{
    HashSetCtor(FixedHash::GetPrevBucketCount(0x41), h, e,
                eastl::fixed_hashtable_allocator(mNodes, 0x200, 8, mBuckets));
    set_max_load_factor(10000.0f);
}

// @ 0x00ef9950
StepSetSmall::StepSetSmall(const HashFn& h, const EqFn& e)
{
    {
        eastl::fixed_hashtable_allocator a(mNodes, 0x80, 8, mBuckets);
        HashSetCtor(FixedHash::GetPrevBucketCount(0x11), h, e, a);
    }
    set_max_load_factor(10000.0f);
}

// @ 0x00ef9af0
void cScenarioTutorials::OnStepDone(int step)
{
    int stepKey = step;
    mSeenSteps.DoInsertValue(stepKey, eastl::true_type());
    int count = 0;
    cTutorialPage* page = (*(TutorialApp**)&gpGlobalUI)->mpRoot->GetPage(mCurLesson);
    if (mCurLesson == 0)
        count = 12;
    else if (mCurLesson == 1)
        count = 5;
    for (int i = 0; i < count; ++i) {
        const StepInfo* info = 0;
        if (mCurLesson == 0)
            info = &gStepInfo0[i];
        else if (mCurLesson == 1)
            info = &gStepInfo1[i];
        int lo = info->lo;
        int hi = info->hi;
        if (step < lo || step > hi)
            continue;
        for (int k = lo; k <= hi; ++k) {
            StepIterator it = mSeenSteps.find(k);
            if (it == mSeenSteps.end())
                return;
        }
        int group = i;
        mGroups[mCurLesson].DoInsertValue(group, eastl::true_type());
        IWindow_s00ef_8dc0* row = (IWindow_s00ef_8dc0*)page->mpLayout->FindWindowByID(0x3e8 + i, true);
        IWindow_s00ef_8dc0* mark = row ? row->GetComponent(0x8ed27e7a) : 0;
        mark->SetStateFlag(4, true);
        page->Rebuild();
        page->UpdateGroup(i);
        ++i;
        if (i < page->mStepCount)
            page->mpWindow->GetChildByID(i + 0x64, true)->SetFlag(1, false);
        page->mpWindowB->SetFlag(1, false);
        ((CScenarioTutorialsChecklistUI*)page)->sub_ef7a00();
        mCurStep = -1;
        mCurLesson = -1;
        mField44 = -1;
        mFlag3b = 0;
        mFlag3d = 0;
        mFlag3e = 0;
        mFlag3f = 0;
        mFlag40 = 0;
        memset(pad38, 0, 3);
        return;
    }
}

// @ 0x00ef9d00
void cTutorialPage::CreateLayout()
{
    cSPUILayout* layout = new ("UI", 0, 0, 0, 0) cSPUILayout();
    cSPUILayout* old = mpLayout;
    if (layout != old) {
        if (layout)
            layout->AddRef();
        mpLayout = layout;
        if (old)
            old->Release();
    }
    mpLayout->Init(*(const EA::ResourceMan::Key*)&gKeyPage, false, 0x5b598fa);
    mpLayout->SetParentWin((EA::UTFWin::IWindow*)mpParentWin, true, 0x5b598fa);
    mpLayout->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))FUN_00ef9830, this);
    BuildList();
}

// @ 0x00ef9180
cScenarioTutorials::~cScenarioTutorials()
{
}

// @ 0x00ef9d90
cScenarioTutorials::cScenarioTutorials()
: mTimer(5, false),
      mCurStep(-1), mCurLesson(-1),
      mFlag3b(0), mFlag3c(0), mFlag3d(0), mFlag3e(0), mFlag3f(0), mFlag40(0),
      mField44(-1)
{
}

// @ 0x00ef9e40
void cScenarioTutorials_s00ef_9e40::Reset()
{
    *(uint16_t*)&mCurrentBits[0] = 0;
    mCurrentBits[2] = 0;

    StepGroup_s00ef_9e40* group = mGroups;
    int n = 2;
    do {
        StepGroup_s00ef_9e40 temp;
        group->mSet = temp.mSet;
        group = (StepGroup_s00ef_9e40*)((char*)group + 0x14c);
    } while (--n != 0);

    void* ms = ::SP::MessageServer();
    mHandler.mpServer = ms;
    mHandler.mpOwner = this;
    mHandler.mpNames = g_msgNames;
    mHandler.mnCount = 0xb;
    mHandler.mField10 = 0;
    if (ms != 0 && this != 0) {
        for (uint32_t i = 0; i < 0xb; ++i)
            ((MessageServer*)ms)->Register(this, g_msgNames[i]);
    }

    int counts[2] = { 0, 0 };
    IPropertyList_s00ef_9e40* prefs = (IPropertyList_s00ef_9e40*)gpAppPreferences;
    if (prefs != 0) {
        EA_Variant* value;
        if (prefs->GetProperty(0x7abf095, &value) && value->mTypeId == 10) {
            if (value->mFlags & 0x30)
                value = *(EA_Variant**)value;
            counts[0] = *(int*)value;
        }
        if (prefs->GetProperty(0x7abf09d, &value) && value->mTypeId == 10) {
            if (value->mFlags & 0x30)
                value = *(EA_Variant**)value;
            counts[1] = *(int*)value;
        }
    }

    group = mGroups;
    int i = 0;
    do {
        int count = counts[i];
        g_16c7b50[i] = (count != 0);
        if (count > 0) {
            int k = 0;
            do {
                group->mSet.DoInsertValue(k, true_type_s00ef_9e40());
                k += 1;
            } while (k < count);
        }
        i += 1;
        group = (StepGroup_s00ef_9e40*)((char*)group + 0x14c);
    } while (i < 2);
}

// @ 0x00efa040
void cScenarioTutorials_s00ef_9e40::UpdateAll()
{
    char* self = (char*)this;
    int idx = *(int*)(self + 0x30);
    if (idx == -1)
        return;
    int sel = *(int*)(self + 0x34);
    int* p;
    if (sel == 0) {
        p = (int*)((char*)g_catTableA + idx * 0x10);
    } else if (sel == 1) {
        p = (int*)((char*)g_catTableB + idx * 0x10);
    }
    int i = 0;
    do {
        ((CatUpdate*)self)->f(i);
        i++;
    } while (i != 0xad);
    int e = p[0];
    if (e <= p[1]) {
        do {
            ((cScenarioTutorials*)self)->OnStepDone(e);
            e++;
        } while (e <= p[1]);
    }
}

// @ 0x00efa0b0
void cScenarioTutorials_s00ef_9e40::SetCategoryState(int category, char flag)
{
    char* self = (char*)this;
    ((cChecklist*)self)->f_ef8a10(category);
    ((CatUpdate*)self)->f(category);
    unsigned state = ((CatState*)self)->f(category);
    if (state > 0) {
        ((EA::LimitStopwatch*)(self + 0x10))->SetTimeLimit(state, 1);
        *(uint8_t*)(self + 0x3b) = 1;
    }
    ((cScenarioTutorials*)self)->OnStepDone(category);
    if (((CatValid*)self)->f(category) && *(int*)(self + 0x30) != -1 && flag != 0) {
        RefreshChecklist();
    }
}

// @ 0x00efa110
void cScenarioTutorials_s00ef_9e40::HandleCategoryMessage(int category, int arg)
{
    char* self = (char*)this;
    HashIt_s00ef_a110 it;
    int k = category;
    HashFind& h = *(HashFind*)(self + 0x5c);
    h.find(&it, &k);
    if (it.mpNode == h.mpBucketArray[h.mnBucketCount]) {
        ((cChecklist*)self)->f_ef8a10(category);
        ((CatUpdate*)self)->f(category);
        unsigned state = ((CatState*)self)->f(category);
        if (state > 0) {
            ((EA::LimitStopwatch*)(self + 0x10))->SetTimeLimit(state, 1);
            *(uint8_t*)(self + 0x3b) = 1;
        }
        ((cScenarioTutorials*)self)->OnStepDone(category);
    }
    if (*(uint8_t*)(self + 0x40) == 0) {
        ((cUIHints*)SP_GetSomeMgr())->TriggerHint(arg);
    }
}

// @ 0x00efb4e0
void cChecklist::f_efb4e0()
{
    switch (mCategory30) {
    case 4:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xa4)) { f_ef8390(gVecBase[9], 0xa4, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xa6)) { ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0xa5, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xa7)) { f_ef8390(gVecBase[10], 0xa7, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xa9)) { ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0xa8, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xab)) { ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0xaa, 0x218e06f7); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xac)) { ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0xac, 0x55f3a99b); return; }
        break;

    case 0:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x87)) { f_ef8390(gVecBase[0], 0x87, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x88)) { f_ef8390(gVecBase[1], 0x88, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x8a)) { ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x89, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x8b)) { f_ef8390(gVecBase[2], 0x8b, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x8d)) { ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x8c, 0x4f8dbb28); return; }
        break;

    case 1:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x8e)) { f_ef8390(gVecBase[3], 0x8e, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x90)) { ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x8f, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x91)) { f_ef8390(gVecBase[4], 0x91, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x93)) { ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x92, 0x624e5aa); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x95)) { ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x94, 0x5f3e51b0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x97)) { ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x96, 0xcacb7102); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x98)) { f_ef8390(gVecBase[5], 0x98, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x99)) { ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x99, 0x50a2f4e4); return; }
        break;

    case 3:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x9e)) { f_ef8390(gVecBase[6], 0x9e, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xa0)) { ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x9f, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xa2)) { ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0xa1, 0xccbe21d); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xa3)) { f_ef8390(gVecBase[7], 0xa3, 0, 0); return; }
        break;

    case 2:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x9a)) { f_ef8390(gVecBase[8], 0x9a, 0, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x9c)) { ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x9b, 0); return; }
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x9d)) { ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x9d, 0x56221c05); return; }
        break;
    }
}

// @ 0x00efb9c0
void cChecklist::f_efb9c0(int pNewWin, int mode)
{
    typedef void (__thiscall *FN2_ib)(void*, int, bool);
    struct HashIter {
        void* first;
        void* second;
        HashIter(void* f, void* s) : first(f), second(s) {}
    };
    struct HashMap {
        uint32_t mFunctors;
        void** mpBucketArray;
        uint32_t mnBucketCount;
        void* DoFindNode(void* node, int key) {
            while (node != 0) {
                if (key == *(int*)node)
                    return node;
                node = *(void**)((char*)node + 4);
            }
            return 0;
        }
        HashIter find(int key) {
            uint32_t count = mnBucketCount;
            uint32_t idx = (uint32_t)key % count;
            void** buckets = mpBucketArray;
            void* node = DoFindNode(buckets[idx], key);
            return node ? HashIter(node, &buckets[idx]) : HashIter(buckets[count], &buckets[count]);
        }
    };
    char* self = (char*)this;
    void* old = *(void**)(self + 0xc);
    if ((void*)pNewWin != old) {
        if (pNewWin != 0)
            ((FN0_p)((*(void***)pNewWin)[0]))((void*)pNewWin);
        *(int*)(self + 0xc) = pNewWin;
        if (old != 0)
            ((FN0_p)((*(void***)old)[1]))(old);
    }
    int k = 0;
    *(int*)(self + 0x28) = mode;
    bool enableFirst = true;
    if (mode == 0) {
        *(int*)(self + 0x2c) = 0;
        *(int*)(self + 0x30) = 0xc;
        void* cm = ::SP::ConfigManager();
        if (((FN1_ir)((*(void***)cm)[0xc]))(cm, 0x4ea96cb) == 0)
            enableFirst = false;
    } else if (mode == 1) {
        *(int*)(self + 0x2c) = 2;
        *(int*)(self + 0x30) = 5;
        enableFirst = false;
    }
    uintptr_t u = (uintptr_t)this;
    uintptr_t a2 = u;
    uintptr_t a3 = u;
    ((cTutorialPage*)a2)->CreateLayout();
    ((CScenarioTutorialsChecklistUI*)this)->sub_ef7a80();
    bool showWindow = false;
    if (enableFirst) {
        void* cm = ::SP::ConfigManager();
        if (((FN1_ir)((*(void***)cm)[0xc]))(cm, 0x4ea96cb) != 0)
            showWindow = true;
    } else {
        ((CScenarioTutorialsChecklistUI*)this)->sub_ef7b40();
        showWindow = true;
    }
    if (showWindow && *(void**)(self + 0x14) != 0)
        ((FN2_ib)((*(void***)*(void**)(self + 0x14))[0x1f]))(*(void**)(self + 0x14), 1, enableFirst);
    if (*(int*)(a3 + 0x30) > 0) {
        void* w = ((FN2_pii)((*(void***)*(void**)(self + 0x14))[0x3c]))(*(void**)(self + 0x14), 100, 1);
        ((FN2_ib)((*(void***)w)[0x1f]))(w, 1, false);
    }
    int i = 1 + (int)((a2 + a3) - 2 * u);
    for (; i < *(int*)(self + 0x30); i++) {
        void* w = ((FN2_pii)((*(void***)*(void**)(self + 0x14))[0x3c]))(*(void**)(self + 0x14), i + 100, 1);
        ((FN2_ib)((*(void***)w)[0x1f]))(w, 1, true);
    }
    for (; k < *(int*)(self + 0x30); k++) {
        char* tutorials = *(char**)((char*)(*(Simulator_s00ef_b4e0**)&gpGlobalUI) + 0xd4);
        char* page = tutorials + *(int*)(self + 0x28) * 0x14c;
        HashIter it = ((HashMap*)(page + 0x4a8))->find(k);
        bool changed = it.first != *(void**)(*(int*)(tutorials + 0x60) + *(int*)(tutorials + 100) * 4);
        int id = k + 1000;
        void* w = (*(cSPUILayout**)(self + 0x10))->FindWindowByID(id, 1);
        void* target = (w != 0) ? ((FN1_pi_s00ef_b4e0)((*(void***)w)[3]))(w, 0x8ed27e7a) : 0;
        ((FN2_ib)((*(void***)target)[10]))(target, 4, changed);
        ((cTutorialPage*)this)->Rebuild();
        if (changed && k + 1 < *(int*)(self + 0x30)) {
            void* w2 = ((FN2_pii)((*(void***)*(void**)(self + 0x14))[0x3c]))(*(void**)(self + 0x14), id - 899, 1);
            ((FN2_ib)((*(void***)w2)[0x1f]))(w2, 1, false);
        }
    }
    (void)self;
}

// @ 0x00efbbe0
void cChecklist::f_efbbe0(int param_2, int param_3)
{
    char* self = (char*)this;
    int local[2];
    CMap* map = (CMap*)(self + 0x5c);
    int key = param_2;
    map->f_00a23ef0(local, &key);
    if (local[0] != map->mpEntries[map->mnIndex]) {
        key = param_3;
        map->f_00a23ef0(local, &key);
        if (local[0] == map->mpEntries[map->mnIndex]) {
            f_ef8a10(param_3);
            ((CatUpdate*)this)->f(param_3);
            unsigned int st = f_ef7330(param_3);
            if (st > 0) {
                ((EA::LimitStopwatch*)(self + 0x10))->SetTimeLimit(st, 1);
                *(uint8_t*)(self + 0x3b) = 1;
            }
            ((cScenarioTutorials*)this)->OnStepDone(param_3);
            if (f_ef72d0(param_3)) {
                if (*(int*)(self + 0x30) != -1)
                    RefreshChecklist();
            }
        }
    }
}

// @ 0x00efbc90
void cChecklist::f_efbc90(int param_2, int param_3)
{
    char* self = (char*)this;
    CMap* map = (CMap*)(self + 0x5c);
    int key = param_2;
    int local[2];
    map->f_00a23ef0(local, &key);
    if (local[0] == map->mpEntries[map->mnIndex])
        ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(param_2, param_3);
}

// @ 0x00efbce0
void cChecklist::f_efbce0()
{
    if (((SP::cIConfigManager*)::SP::ConfigManager())->GetOption(0x4ea96cb) &&
        mCategory30 != -1 && mField34 != -1) {
        if (!f_ef76f0()) {
            mField3e = 1;
            return;
        }
        memset(mCurrentBits, 0, sizeof(mCurrentBits));
        if (mField3b != 0) {
            FUN_00efcae0();
            float a, c2;
            HelpWFun(&a, &c2);
            char* sim = (char*)(*(CEditor**)&gpGlobalUI);
            ((void (__thiscall*)(void*, int, float, float, int))(*(void***)sim)[0xc])(sim, 1000, a, c2, 8);
            ((void (__thiscall*)(void*, int, float, float, int))(*(void***)sim)[0xc])(sim, 0x3ea, a, c2, 0x20);
            ((void (__thiscall*)(void*, int, float, float, int))(*(void***)sim)[0xc])(sim, 0x3e9, a, c2, 0x10);
            ((FN2_ii)((*(void***)sim)[10]))(sim, 0x10, 0);
            mField3b = 0;
        }
        switch (mField34) {
        case 0:
            f_efa1b0();
            break;
        case 1:
            f_efb4e0();
            break;
        }
    }
}

// @ 0x00efbdf0
void cChecklist::f_efbdf0()
{
    char* self = (char*)this;
    CEditor* sim = (*(CEditor**)&gpGlobalUI);
    if (sim == 0)
        return;
    char* d4 = (char*)sim->mpFieldD4;
    if (d4 == 0)
        return;
    cScenarioNode* sp = sim->mpField14;
    void* r = sp->f_ed4b50(*(int*)(d4 + 0x34));
    ((CScenarioTutorialsChecklistUI*)r)->sub_ef7b00();
    int x = *(int*)(self + 4);
    if (x == 0)
        return;
    (*(cChecklist**)((char*)sim + 0xd4))->f_efbc90(x, 1);
}

// @ 0x00efbe40
void cChecklist::f_efbe40(int param_2, int param_3)
{
    char* self = (char*)this;
    void* cm = ::SP::ConfigManager();
    if (((FN1_ir)((*(void***)cm)[0xc]))(cm, 0x4ea96cb) == 0)
        return;
    ((CEditor_s00ef_7d90*)this)->FUN_00ef8860();
    (void)param_3;
    int* table;
    if (param_3 == 0)
        table = (int*)((char*)g_catTableA + param_2 * 0x10);
    else if (param_3 == 1)
        table = (int*)((char*)g_catTableB + param_2 * 0x10);
    {
        int lo = table[0];
        int hi = table[1];
        for (int i = lo; i <= hi; i++) {
            int v = i;
            ((PHTable*)(self + 0x5c))->Erase(&v);
        }
    }
    *(int*)(self + 0x34) = param_3;
    *(int*)(self + 0x30) = param_2;
    ((EA::Stopwatch*)(self + 0x10))->Stop();
    CEditor* sim = (*(CEditor**)&gpGlobalUI);
    cScenarioNode* sp = sim->mpField14;
    cChecklist* r = (cChecklist*)sp->f_ed4b50(param_3);
    if (r != 0) {
        VObj* w = *(VObj**)((char*)r + 0x1c);
        ((FN2_ii)((*(void***)w)[0x1f]))(w, 1, 1);
        ((CScenarioTutorialsChecklistUI*)r)->sub_ef7a80();
    }
    f_efbce0();
}

struct il2c_vc0_s00efbf00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int);
};
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dd30(...);
struct C_00efbce0_s00efbf00 { int FUN_00efbce0(); };
// @ 0x00efbf00
void cChecklist::f_efbf00()
{
    int t1019, t1020;
    ((cUIHints*)FUN_0067cac0())->Update();
    int t1016 = (int)((il2c_vc0_s00efbf00*)(int)SP::ConfigManager())->s12(82482891);
    if (t1016 != 0) {
        if (*(__int64*)((char*)this + 16) != 0) {
            t1016 = (int)((EA::LimitStopwatch_s005f_e1d0*)((int)((int)this + 16)))->IsTimeUp();
            if ((unsigned char)t1016 != (unsigned char)0) {
                ((EA::Stopwatch*)((int)((int)this + 16)))->Stop();
                t1016 = (int)((C_00efbce0_s00efbf00*)this)->FUN_00efbce0();
            }
        }
        if (mField3e != 0) {
            mField3e = 0;
            ((C_00efbce0_s00efbf00*)this)->FUN_00efbce0();
            return;
        }
    }
}

// @ 0x00efbf60
struct HashNode_s00ef_bf60;

struct HashIter_s00ef_bf60 {
    HashNode_s00ef_bf60*  mpNode;
    HashNode_s00ef_bf60** mpBucket;
};

// hash_set<int>: bucket array at +4, bucket count at +8 (the array's last slot is the end sentinel).
struct IntSet_s00ef_bf60 {
    int pad0;
    HashNode_s00ef_bf60** mpBuckets;                        // +0x04
    unsigned int mnBuckets;                                 // +0x08

    void Find(HashIter_s00ef_bf60* out, const int* key);   // 0x00a23ef0 (ret 8)
    bool Contains(int key)
    {
        HashIter_s00ef_bf60 it;
        Find(&it, &key);
        return it.mpNode != mpBuckets[mnBuckets];
    }
};

struct cDirectPropertyList_s00ef_bf60 {
};

struct cScenarioTutorials_s00ef_bf60 {
    char pad0[0x10];
    cDirectPropertyList_s00ef_bf60 mProperties;             // +0x10
    char pad1[0x5c - 0x10 - 1];
    IntSet_s00ef_bf60 mSteps;                               // +0x5c

    void OnStepDone(int step);                                            // 0x00ef9af0
    void FUN_00ef7ec0(int step);                            // 0x00ef7ec0
    void SetCategoryState(int category, char state);        // 0x00efa0b0
    void f_efbce0();                                        // 0x00efbce0
    void f_efbbe0(int a, int b);                            // 0x00efbbe0

    void FUN_00efbf60();                                    // 0x00efbf60
};

void cScenarioTutorials_s00ef_bf60::FUN_00efbf60()
{
    if (mSteps.Contains(0xb) && !mSteps.Contains(0xc)) {
        ((EA::Stopwatch*)(&mProperties))->Stop();
        OnStepDone(0xc);
        OnStepDone(0xd);
        OnStepDone(0xe);
        f_efbce0();
        return;
    }
    if (mSteps.Contains(0x27) && !mSteps.Contains(0x28)) {
        ((EA::Stopwatch*)(&mProperties))->Stop();
        OnStepDone(0x28);
        OnStepDone(0x29);
        OnStepDone(0x2a);
        f_efbce0();
        return;
    }
    if (mSteps.Contains(0x74) && !mSteps.Contains(0x75)) {
        ((EA::Stopwatch*)(&mProperties))->Stop();
        OnStepDone(0x75);
        FUN_00ef7ec0(0x76);
        OnStepDone(0x76);
        SetCategoryState(0x77, 0);
        f_efbce0();
        return;
    }
    f_efbbe0(0xd, 0xe);
    f_efbbe0(0x29, 0x2a);
    f_efbbe0(0x76, 0x77);
}

struct il2c_vc0_s00efc120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc1_s00efc120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc2_s00efc120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
extern "C" unsigned char g_016c7aa4[];
extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dd30(...);
struct C_00ef8ed0_s00efc120 { void FUN_00ef8ed0(unsigned int); };
struct C_00efbe40_s00efc120 { void FUN_00efbe40(unsigned int, unsigned int); };
// @ 0x00efc120
bool cChecklist::f_efc120(int param_2, int param_3)
{
    int t1059;
    bool t1065;
    int t1067;
    int t1082;
    bool t1088;
    int t1090;
    if (((int)((TutorialRoot_s0098_5e40*)*(int*)((char*)(*(int*)g_016c7aa4) + 20))->GetState()) == *(int*)((char*)this + 44)) {
        if (*(int*)((char*)param_3 + 8) == 678582774) {
            int t1009 = *(int*)((char*)param_3 + 12);
            if (t1009 != 124987000) {
                if (t1009 != 128086096) {
                    if (t1009 != 128094670) {
                        int t1012 = *(int*)((char*)(*(int*)g_016c7aa4) + 212);
                        ((C_00efbe40_s00efc120*)t1012)->FUN_00efbe40((unsigned int)(t1009 - 1), (unsigned int)*(int*)((char*)this + 40));
                        return false;
                    }
                    ((cScenarioTutorials_s00ef_9e40*)*(int*)((char*)(*(int*)g_016c7aa4) + 212))->UpdateAll();
                    return false;
                }
                ((il2c_vc0_s00efc120*)(int)SP::ConfigManager())->s11(82482891, 0);
                ((C_00ef8ed0_s00efc120*)*(int*)((char*)(*(int*)g_016c7aa4) + 212))->FUN_00ef8ed0(0);
                ((cUIHints*)((int)FUN_0067cac0()))->TriggerHint((unsigned int)(-445736809));
                return false;
            }
            if (*(unsigned char*)((char*)this + 37) != 0) {
                ((CScenarioTutorialsChecklistUI*)this)->sub_ef7a80();
                int t1053 = (int)GetSystemAT();
                if (t1053 != 0) {
                    t1067 = ((il2c_vc1_s00efc120*)t1053)->s8();
                } else {
                    t1067 = 0;
                }
                RecordEvent2((unsigned int)(-871850409), (unsigned int)t1067);
                return false;
            }
            ((CScenarioTutorialsChecklistUI*)this)->sub_ef7a00();
            int t1076 = (int)GetSystemAT();
            if (t1076 != 0) {
                t1090 = ((il2c_vc2_s00efc120*)t1076)->s8();
            } else {
                t1090 = 0;
            }
            RecordEvent2(1852087841, (unsigned int)t1090);
        }
    }
    return false;
}

// stand-ins for match/slices/s00efc270 (callees as real __thiscall members, no edx write)
struct TutorialHandler_s00efc270 {
    bool HandleMessage(int tag, int arg);   // 0x00efc270
    void Hint(int a, int b);                // 0x00efbbe0
    void Hide();                            // 0x00ef8860
    void Begin();                           // 0x00efbf60
    bool Seen(int id);                      // 0x00ef8820
    void Show(int a, int b);                // 0x00efbe40
    bool Busy();                            // 0x00ef8440
    void SetPaused(bool on);                // 0x00ef8ed0
};
extern bool __cdecl FUN_00ef7280_s00efc270(void);   // 0x00ef7280 (bool-returning view)

// @ 0x00efc270
bool TutorialHandler_s00efc270::HandleMessage(int tag, int arg)
{
    char* const self = (char*)this;
    int sv;
    void* sim = (void*)(*(TutorialRoot_s0098_5e40**)((char*)(*(CEditor**)&gpGlobalUI) + 0x14))->GetState();
    switch ((unsigned)tag) {
    case 0x539a4ce:
        if (*(int*)(self + 0x30) != -1) {
            *(char*)(self + 0x3d) = 1;
            return 0;
        }
        break;
    case 0x4519b5f:
        SetPaused(!FUN_00ef7280_s00efc270());
        return 0;
    case 0x539a4cf:
        if (*(char*)(self + 0x3f) != 0) {
            if (*(char*)(self + 0x3d) != 0) {
                *(char*)(self + 0x3e) = 1;
                *(char*)(self + 0x3d) = 0;
            }
            *(char*)(self + 0x3f) = 0;
            return 0;
        }
        break;
    case 0x743b6fa:
        Hint(0x8c, 0x8d);
        return 0;
    case 0x74baf67: {
        sv = *(int*)((char*)arg + 8);
        if ((int)sim != sv && *(char*)((char*)sv + (int)self + 0x38) == 0)
            Hide();
        switch (sv) {
        case 0:
            Begin();
            if (Seen(2) == 0 && g_16c7b50[0] == 0) {
                Hide();
                Show(0, 0);
                g_16c7b50[0] = 1;
            }
            return 0;
        case 1:
            Hint(9, 0xa);
            Hint(0x6f, 0x70);
            Hint(0x26, 0x27);
            return 0;
        case 2:
            Begin();
            if (Seen(0x87) == 0 && g_16c7b50[1] == 0) {
                Hide();
                Show(0, 1);
                g_16c7b50[1] = 1;
            }
            return 0;
        }
        return 0;
    }
    case 0x7956d8a:
        if (*(int*)((char*)arg + 8) == (int)0xd23c5170) {
            Hint(0xa8, 0xa9);
            *(char*)(self + 0x3c) = 1;
        } else {
            *(char*)(self + 0x3c) = 0;
        }
        return 0;
    case 0x7a12a49:
        if (Busy() == 0) {
            Hint(0x1d, 0x1e);
            return 0;
        }
        return 0;
    case 0x7bb7345:
        Hint(0xf, 0x10);
        return 0;
    case 0x7bb7346:
        Hint(0x11, 0x12);
        return 0;
    case 0x7bb7347:
        Hint(0x13, 0x14);
        return 0;
    }
    return 0;
}

// @ 0x00efc4c0
float __fastcall FUN_00efc4c0(char* self, int pad)
{
    (void)pad;
    float t;
    if (*(float*)(self + 0x178) > *(float*)(self + 0x174))
        t = (*(float*)(self + 0x17c) - *(float*)(self + 0x174)) /
            (*(float*)(self + 0x178) - *(float*)(self + 0x174));
    else
        t = g_1485720;
    return t;
}

// @ 0x00efc530
bool __cdecl FUN_00efc530(int* p)
{
    if (p != 0) {
        int t = ((FN0_i)((*(void***)p)[0xe]))(p);
        switch (t) {
        case 0x7a309fb:
        case 0x76c67df:
        case 0x771ad6a:
        case 0x7a81824:
        case 0x7abdd8d:
            break;
        default:
            return false;
        }
        return true;
    }
    return false;
}

// @ 0x00efc570
bool __cdecl FUN_00efc570(void* a, void* self2, float f)
{
    if (a != 0) {
        char* obj = (char*)a - 8;
        if (obj != 0 && *(int*)(obj + 0xd4) != 0) {
            float size = *(float*)(*(char**)((char*)SP::sAppProperties + 0x3c) + 0x9c) * f;
            float scale = self2 != 0 ? ((PF_t)((*(void***)self2)[0xd]))(self2) : *(float*)(obj + 0x20);
            unsigned char level = *(unsigned char*)(obj + 0x129);
            if (size / scale >= (*(float**)(obj + 0xd4))[level - 1])
                return false;
        }
    }
    return true;
}

// @ 0x00efc5f0
int __cdecl FUN_00efc5f0(void* a, float f)
{
    if (g_15ad33c > f)
        return 0;
    float xmm0;
    void* v = f_00eeca30((int)a);
    if (v != 0)
        xmm0 = ((PF_t)((*(void***)v)[0x1c]))(v);
    else
        xmm0 = g_1485720;
    float xmm1 = g_15ad29c / f * xmm0;
    return g_15ad338 > xmm1;
}

// @ 0x00efc660
bool __fastcall FUN_00efc660(char* p, int pad, int a)
{
    if (a == 0)
        return false;
    bool r;
    char* o = (char*)FUN_00b18e00((VObj*)a);
    if (o == 0)
        r = false;
    else if (*(char*)(o + 0x6e) != 0)
        r = false;
    else {
        r = (*(StubF40E**)(p + 8))->IsTimerBelowOneSecond((void*)a);
        if (!r) {
            void* ms = ::SP::MessageServer();
            ((FN3_iii)((*(void***)ms)[5]))(ms, 0x78c406b, 0, 0);
        }
    }
    return r;
}

// @ 0x00efc6c0
void __fastcall FUN_00efc6c0(char* p, int pad, int v)
{
    int* q = *(int**)(p + 0xc);
    if (q != 0 && *q == v)
        *q = -1;
}

// @ 0x00efc6e0
int __stdcall FUN_00efc6e0(void* arg)
{
    char bl = 0;
    void* esi = arg;
    int matched = 0;
    if (esi != 0) {
        int t = ((FN0_i)((*(void***)esi)[0xe]))(esi);
        switch (t) {
        case 0x7a309fb: case 0x76c67df: case 0x771ad6a: case 0x7a81824: case 0x7abdd8d:
            matched = 1;
        }
    }
    if (!matched) {
        void* v = (void *)(GetEnt((XGet *)esi));
        if (v != 0) {
            char b1, b2;
            f_00eec8e0((int*)v, (char*)&b2, (char*)&b1);
            bl = (b1 != 0 || b2 != 0);
        }
    }
    unsigned ecx = (*(CEditor**)&gpGlobalUI)->mInput.mModifiers;
    int eax = 1;
    if (bl) {
        const bool second = ((ecx >> 1) & 1) != 0;
        if (second)
            eax = 2;
        else if (ecx & 1)
            eax = 3;
    }
    char* g = (char*)(*(void***)&g_016c7b88);
    if (*(int*)(g + 0x68) != eax) {
        *(char*)(g + 0x64) = 1;
        *(int*)((char*)(*(void***)&g_016c7b88) + 0x68) = eax;
    }
    return eax;
}

// @ 0x00efc7a0
bool __fastcall FUN_00efc7a0(char* p)
{
    if (*(char*)(p + 5) != 0) {
        (*(TutorialsTarget**)(p + 8))->SetFlag(1);
        (*(TutorialsTarget**)(p + 8))->Release();
        *(char*)(p + 5) = 0;
    }
    return true;
}

// @ 0x00efc7d0
bool __fastcall FUN_00efc7d0(char* p, int pad, int a, int b)
{
    char* o = (char*)FUN_00b18e00((VObj*)a);
    if (o != 0 && *(char*)(o + 0x6e) != 0)
        return false;
    bool r = (*(TutorialsTarget**)(p + 8))->Add(b);
    if (!r) {
        void* ms = ::SP::MessageServer();
        ((FN3_iii)((*(void***)ms)[5]))(ms, 0x78c406b, 0, 0);
    }
    return r;
}

// @ 0x00efc850
void __cdecl FUN_00efc850()
{
    char* o = (char*)(*(CEditor**)&gpGlobalUI)->mpField18;
    ((TutorialsTarget*)o)->Update();
}

// @ 0x00efc860
void __cdecl FUN_00efc860()
{
    if (*(int*)((char*)(*(void***)&g_016c7b88) + 0xc) != 0) {
        void* im = ::SP::GameInputManager();
        ((FN2_ii)((*(void***)im)[0x19]))(im, 0x96b6b02c, 1);
    }
}

// @ 0x00efc890
void __cdecl FUN_00efc890()
{
    char* g = (char*)(*(void***)&g_016c7b88);
    int o = *(int*)(g + 0xc);
    if (o != 0) {
        char* r = (char*)FUN_00b18e00((VObj*)o);
        *(uint8_t*)(r + 0x6e) = 1;
        void* im = ::SP::GameInputManager();
        ((FN2_ii)((*(void***)im)[0x19]))(im, 0x96b6b02c, 1);
    }
}

// @ 0x00efc8c0
void __cdecl FUN_00efc8c0(int v)
{
    void* old = *(*(void***)&g_016c7b88);
    *(*(void***)&g_016c7b88) = (void*)v;
    if (old != (void*)v)
        ((ns_f455e0::Scenario9*)(*(CEditor**)&gpGlobalUI)->mpField74)->f46410(1, (int)old, v);
}

struct EditorStateReadView {
    void* mpState_0;
    void* mpState_4;
    void* mpState_8;
};
// @ 0x00efc8f0
extern "C" int __cdecl FUN_00efc8f0() throw(...)
{
    int result = 0;
    EditorStateReadView* state = (EditorStateReadView*)(*(void***)&g_016c7b88);
    if (state) {
        void* object = state->mpState_8;
        if (object)
            result = (int)GetEnt((XGet *)object);
    }
    return result;
}

// @ 0x00efc910
extern "C" int __cdecl FUN_00efc910() throw(...)
{
    int r = 0;
    if ((*(void***)&g_016c7b88) != 0)
        r = (int)GetEnt((XGet *)(*(void**)((char*)(*(void***)&g_016c7b88) + 4)));
    return r;
}

// @ 0x00efc930
// static on purpose: retail passes `out` in ESI (c2's convention for an internal-linkage
// function with one pointer parameter), which its callers rely on: 0x00eff030 saves ESI and
// does `lea esi,[esp+8]` before the call.
static bool __cdecl FUN_00efc930(Vec3* out)
{
    Vec3 lo, hi, res;
    ((AppObj*)SP::App())->GetViewer()->GetWorldRayFromCursor((cSPVector3 *)((Vector3*)&hi), (cSPVector3 *)((Vector3*)&lo));
    CPlanetModelObj* pm = (CPlanetModelObj*)SP::PlanetModel();
    Vec3* v = pm->ProjectOpt(&res, &hi, &lo, 0);
    *out = *v;
    if (out->x != g_16c7b98 || out->y != g_16c7b9c || out->z != g_16c7ba0)
        return 1;
    return 0;
}

// @ 0x00efc9c0
bool __cdecl FUN_00efc9c0()
{
    Vec3 v, lo, hi, res;
    ((AppObj*)SP::App())->GetViewer()->GetWorldRayFromCursor((cSPVector3 *)((Vector3*)&hi), (cSPVector3 *)((Vector3*)&lo));
    CPlanetModelObj* pm = (CPlanetModelObj*)SP::PlanetModel();
    Vec3* r = pm->ProjectOpt(&res, &hi, &lo, 0);
    v = *r;
    if (v.x != g_16c7b98 || v.y != g_16c7b9c || v.z != g_16c7ba0)
        return 1;
    return 0;
}

struct il2c_vc0_s00efca60 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00efca60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_016c7c08[];
extern "C" unsigned char g_017f243b[];
// @ 0x00efca60
bool __cdecl FUN_00efca60(char* a)
{
    int t1012, t1019, t1022, t1025, t1026, t1027;
    int t1004 = ((int)(*(int*)(char*)a)) + 100;
    if (((int)(*(int*)t1004)) != 0) {
        t1012 = ((int)((il2c_vc0_s00efca60*)((int)(*(int*)t1004)))->s3((int)g_017f243b));
    } else {
        t1012 = 0;
    }
    if (((int)((il2c_vc1_s00efca60*)t1012)->s8()) != 48704686) {
        if (*(unsigned char*)((char*)((int)(((int)a))) + 32) == 0 || (t1019 = (int)((int(__cdecl*)(...))&FUN_00efc530)((unsigned int)(t1012)), (unsigned char)(t1019) == 0)) {
            if ((int)(*(int*)(*(unsigned char(*)[1])&g_015ad298)) != (int)g_016c7c08 || (t1022 = (int)((int(__cdecl*)(...))&FUN_00efc530)((unsigned int)(t1012)), !((unsigned char)(t1022) == 0 && (t1025 = (int)((int)(*(int*)g_016c7aa4)), t1026 = (int)(*(int*)((char*)t1025 + 24)), t1027 = (int)((bool (__thiscall*)(void*, int))&s00f32880::HasSomething)((void*)t1026, (int)t1012), (unsigned char)(t1027) == 0)))) {
                return true;
            }
        }
    }
    return false;
}

// helpers for the byte-exact 0x00efcae0 (moved from match/slices/s00efcae0)
struct il2c_vc0_s00efcae0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1_s00efcae0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14();
};
struct il2c_vc2_s00efcae0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
extern "C" void __fastcall FUN_00b0f950(char* self, int edx_unused, bool a4);  // 0x00b0f950
struct C_00b10c40_s00efcae0 { int FUN_00b10c40(unsigned int); };
struct Cam { void SetCameraUI(char); };

// @ 0x00efcae0
extern "C" void __cdecl FUN_00efcae0(void)
{
    int t1003;
    int t1005;
    int t1009;
    int t1011;
    int t1015;
    int t1017;
    int t1021;
    int t1022;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    t1003 = (int)::SP::App();
    t1005 = (int)(t1003);
    t1009 = (int)((il2c_vc0_s00efcae0*)(t1005))->s20();
    t1011 = (int)(t1009);
    t1015 = (int)((il2c_vc1_s00efcae0*)(t1011))->s14();
    if (t1015 != (int)0) {
        t1017 = (int)(t1015);
        t1021 = (int)((il2c_vc2_s00efcae0*)(t1017))->s3((int)((int)44559570));
        if (t1021 != (int)0) {
            t1022 = (int)(t1021);
            *(unsigned char*)((char*)(t1021) + 789) = (unsigned char)((int)0);
            ((Cam*)(t1022))->SetCameraUI((unsigned int)((int)0));
            return;
        }
    }
    t1029 = (int)(int)SP::ActiveGameCamera();
    t1030 = (int)(t1029);
    if (t1030 != (int)0) {
        t1031 = (int)(t1030);
        ((void (__thiscall*)(void*, int))static_cast<void (__fastcall*)(char*, int, bool)>(FUN_00b0f950))((void*)(t1031), 0);
        t1035 = (int)(t1030);
        t1029 = (int)((C_00b10c40_s00efcae0*)(t1035))->FUN_00b10c40((unsigned int)((int)0));
    }
    return;
}

// @ 0x00efcb40
float __cdecl FUN_00efcb40(void* self)
{
    float base = g_1441a88;
    void* eax = FUN_00f3e8a0((*(CEditor**)&gpGlobalUI)->mpField74, 0, *(int*)self);
    if (eax != 0) {
        int k = *(int*)((char*)eax + 4);
        if (k == 0x2399be55)      base = g_1477fc0;
        else if (k == 0x24682294) base = g_13ec4d0;
    }
    float soft;
    void* v = f_00eeca30((int)self);
    if (v != 0)
        soft = ((PF_t)((*(void***)v)[0x1c]))(v);
    else
        soft = g_1485720;
    return (g_15ad340 * soft > base) ? (g_15ad340 * soft) : base;
}

// @ 0x00efcbe0
static void __cdecl ClampToRadius_00efcbe0(void* self, int arg)
{
    void* eax = SP::App();
    eax = ((void*(__thiscall*)(void*))((*(void***)eax)[0x14]))(eax);
    eax = ((void*(__thiscall*)(void*))((*(void***)eax)[0xe]))(eax);
    if (eax == 0)
        return;
    void* edi = ((FN1_i_s00ef_c270)((*(void***)eax)[3]))(eax, 0x11966ed);
    if (edi == 0)
        return;
    Vec3* s = (Vec3*)self;
    Vec3 v;
    v.x = s->x;
    v.y = s->y;
    v.z = s->z;
    if (g_15ad344 != 0) {
        Vec3 out;
        int flag;
        f_00eec2b0(&out.x, &v.x, 0, &flag, 1);
        float len = sqrtf(s->z * s->z + s->y * s->y + s->x * s->x);
        if (len < sqrtf(out.x * out.x + out.z * out.z + out.y * out.y))
            v = out;
    }
    ((cTerrainCameraController_b137d0*)edi)->FUN_00b13bb0((Quat_b137d0 *)&v.x, arg);
}

// 0x00efccd0 is static in retail: it takes the object in EAX. File-local views of the vector, the box and the two
// virtuals it calls; cSPVector3's float-wise copy constructor is what retail's copy of the position shows.
static __forceinline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline cSPVector3 operator*(const cSPVector3& a, float s)
{
    return cSPVector3(a.x * s, a.y * s, a.z * s);
}
struct BoundingBox_efccd0 {
    cSPVector3 lower, upper;
    __forceinline cSPVector3 GetCenter() const { return (lower + upper) * 0.5f; }
};
struct SpatialObject_efccd0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();   // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual BoundingBox_efccd0 GetBoundingBox();   // +0x6c
};

// @ 0x00efccd0
static void FUN_00efccd0(SpatialObject_efccd0* object)
{
    if (object != 0) {
        cSPVector3 position = object->GetPosition();
        if (g_16c7d18 != 0)
            position = object->GetBoundingBox().GetCenter();
        ClampToRadius_00efcbe0(&position, 0);
    }
}
// Stands for no retail function: it only keeps the static function above in the object file.
void Keep_00efccd0(SpatialObject_efccd0* object)
{
    FUN_00efccd0(object);
}

// @ 0x00efcd90
int __cdecl FUN_00efcd90()
{
    int app = ((int)::SP::App());
    void* a = (void*)((FN0_i)((*(void***)app)[0x14]))((void*)app);
    void* b = (void*)((FN0_i)((*(void***)a)[0xe]))(a);
    if (b != 0) {
        int o = ((FN1_pi)((*(void***)b)[3]))(b, (int)g_11966ed);
        if (o != 0 && (*(char*)(o + 0x319) == 0 || *(char*)(o + 0x11) != 0))
            return 1;
    }
    return 0;
}

static __forceinline void* EditorInterfaceCast(void* object)
{
    if (object)
        return (void*)((FN1_ir)((*(void***)object)[3]))(object, 0x175cdc9);
    return 0;
}

// @ 0x00efcde0
void __fastcall FUN_00efcde0(void* p)
{
    void* r = EditorInterfaceCast(p);
    if (*(void**)((char*)r + 0x54) != 0) {
        _ReadWriteBarrier();
        void* q = EditorInterfaceCast(*(void**)((char*)r + 0x54));
        ((FN1_i)((*(void***)q)[0x15]))(q, 0);
    }
}

// @ 0x00efce30
static void __cdecl F5ce30(ObjQ2* self, void* a, void* b, float c)
{
    void* r = EditorInterfaceCast(self);
    if (*(void**)((char*)r + 0x54) != 0) {
        _ReadWriteBarrier();
        void* s = EditorInterfaceCast(*(void**)((char*)r + 0x54));
        ((FN1_i)((*(void***)s)[0x15]))(s, 1);
        VObj* f = (VObj*)*(void**)((char*)r + 0x54);
        void* t = FUN_00b18e00(f);
        ((FN1_p)((*(void***)t)[0xe]))(t, a);
        t = FUN_00b18e00(*(VObj**)((char*)r + 0x54));
        ((FN1_p)((*(void***)t)[0xf]))(t, b);
        VObj* last = (VObj*)*(void**)((char*)r + 0x54);
        t = FUN_00b18e00(last);
        ((FN1_f)((*(void***)t)[0x10]))(t, c);
    }
}

// helpers moved from match/slices/s00efc270 (0x00efcec0)
extern int* g_16c7d1c;                                    // 0x016c7d1c
bool __fastcall FUN_00ef72a0(char* p);
           // 0x00ef72a0 (extern: the local FUN_00ef72a0 inlines)

struct il2c_vc0_s00efcec0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int);
};
extern "C" unsigned char g_0148b650[];
extern "C" unsigned char g_0148b660[];
extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_016c7d1c[];
struct C_0067c830_s00efcec0 { void FUN_0067c830(unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dd30(...);
// @ 0x00efcec0
bool __cdecl FUN_00efcec0_s00efc270(void* a, void* b)
{
    int t1026;
    bool t1001 = false;
    if (((int)((il2c_vc0_s00efcec0*)(int)SP::ConfigManager())->s12(95796062)) != 0) {
        if ((int)b != 0) {
            if (*(unsigned char*)((char*)b + 110) != t1001) {
                if ((unsigned char)((int)FUN_00ef72a0((char *)(*(int*)((char*)(*(int*)g_016c7aa4) + 212)))) == (unsigned char)0) {
                    int t1020 = (int)GetEnt((XGet *)a);
                    int t1023 = *(int*)((char*)t1020 + 548);
                    do {
                        if ((unsigned char)((unsigned char)((unsigned int)t1023 >> 4) & (unsigned char)1) != (unsigned char)0) {
                            t1001 = true;
                            t1026 = (-1621974769);
                        } else {
                            if ((unsigned char)((unsigned char)((unsigned int)t1023 >> 1) & (unsigned char)1) != (unsigned char)0) {
                                int t1029 = *(int*)((char*)t1020 + 556);
                                if (t1029 <= (-1)) {
                                    break;
                                }
                                if ((unsigned int)t1029 >= 3) {
                                    break;
                                }
                                t1026 = *(int*)((char*)(t1029*4) + (int)g_0148b650);
                            } else {
                                if ((unsigned char)((unsigned char)((unsigned int)t1023 >> 2) & (unsigned char)1) == (unsigned char)0) {
                                    break;
                                }
                                int t1031 = *(int*)((char*)t1020 + 560);
                                if (t1031 <= (-1)) {
                                    break;
                                }
                                if ((unsigned int)t1031 >= 32) {
                                    break;
                                }
                                t1026 = *(int*)((char*)(t1031*4) + (int)g_0148b660);
                            }
                            t1001 = true;
                            if (t1026 == 0) {
                                break;
                            }
                        }
                        int t1032 = (int)(*(int*)g_016c7d1c);
                        if (t1032 != 0) {
                            ((cUIHints*)((int)FUN_0067cac0()))->UnTriggerHint((unsigned int)t1032, false);
                        }
                        ((cUIHints*)((C_0067c830_s00efcec0*)((int)FUN_0067cac0())))->TriggerHint((unsigned int)t1026);
                        *(int*)g_016c7d1c = t1026;
                    } while (0);
                }
            }
        }
    }
    return t1001;
}

struct il2c_vr_s00efcfb0 { __forceinline int d4_s00efcfb0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00efcfb0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00efcfb0
// Retail tests the byte count with `test ecx, 0xffffffe0 / jle` (low 5 bits clear: a multiple of 32
// that is non-zero) before the scan, so it walks the entries and stops only by finding the state.
bool __cdecl FUN_00efcfb0(char* p)
{
    int t1002, t1008;
    bool t1016;
    if (*(unsigned char*)((char*)p + 1224) != 0) {
        int t1004 = 0;
        if (((((il2c_vr_s00efcfb0*)((char*)p + 1228))->d4_s00efcfb0()) & (-32)) > 0) {
            int t1006 = *(int*)((char*)p + 1228) + 12;
            do {
                int t1007 = *(int*)t1006;
                if (t1007 == 2 || t1007 == 10) {
                    t1016 = true;
                    return t1016;
                }
                t1004 = t1004 + 1;
                t1006 = t1006 + 32;
            } while (t1004 < ((((il2c_vr_s00efcfb0*)((char*)p + 1228))->d4_s00efcfb0()) >> 5));
            return false;
        }
    } else {
        int t1013 = *(int*)((char*)p + 1208);
        if (t1013 == 4 || t1013 == 6) {
            t1016 = true;
            return t1016;
        }
    }
    return false;
}

// @ 0x00efd020
void CtlQ::Update()
{
  UICtx2* g = (*(UICtx2**)&g_016c7b88);
  if (!g->f18)
    return;
  ObjQ* obj = g->obj;
  void *A = 0, *B = 0, *C = 0, *D = 0, *F = 0, *G = 0, *H = 0, *I = 0, *J = 0, *K = 0;
  ThingB* p = (ThingB*)FUN_00b18e00((VObj*)obj);
  if (p) {
    float* q = (float*)GetEnt((XGet*)obj);
    if (q) {
      Res* r = (Res*)f8->F3e900(obj);
      g = (*(UICtx2**)&g_016c7b88);
      int mode;
      if (r)
        mode = *(int*)(*(char**)((char*)r + 0x70) + g->idx * 0x4e0 + 0x4b8);
      else
        mode = 1;
      bool flag4;
      if (obj && obj->f14)
        flag4 = obj->f14->V5();
      else
        flag4 = true;
      if (!b6 && r) {
        int idx = g->idx;
        if (FUN_00efcfb0(*(char**)((char*)r + 0x70) + idx * 0x4e0)) {
          H = p;
          ((COrn*)g->setter30)->Ed70((rw::math::fpu::Vector3Template<float, 0>*)((char*)q + 4), (Vector3Vec*)(*(char**)((char*)q + 0x28) + idx * 0x34 + 0x1c));
        } else if (((Obj*)r)->fn253e0()) {
          g = (*(UICtx2**)&g_016c7b88);
          G = p;
          ((COrn*)g->f28)->Eae0((float*)((char*)q + 0x1e8));
          F5ce30((ObjQ2*)obj, (char*)q + 0x1e8, (char*)q + 0x1f4, AT(float, q, 0x204));
        }
      }
      if (obj) {
        void* X = obj->Query(0x74e0069);
        if (X) {
          if (AT(float, X, 0x178) != AT(float, X, 0x17c)) {
            J = p;
            (*(UICtx2**)&g_016c7b88)->f54->F658e0((char*)X + 0x18c);
            ((cMorphHandle_s00c6_5940*)(*(UICtx2**)&g_016c7b88)->f54)->SetRange(AT(float, X, 0x178), AT(float, X, 0x17c));
            ((cMorphHandle_s00c6_5940*)(*(UICtx2**)&g_016c7b88)->f54)->SetTLerp(AT(float, X, 0x164) / (AT(float, X, 0x16c) - AT(float, X, 0x168)));
          }
          if (AT(float, X, 0x180) != AT(float, X, 0x184)) {
            K = p;
            (*(UICtx2**)&g_016c7b88)->f58->F658e0((char*)X + 0x198);
            ((cMorphHandle_s00c6_5940*)(*(UICtx2**)&g_016c7b88)->f58)->SetRange(AT(float, X, 0x180), AT(float, X, 0x184));
            ((cMorphHandle_s00c6_5940*)(*(UICtx2**)&g_016c7b88)->f58)->SetTLerp(AT(float, X, 0x98) / (AT(float, X, 0x174) - AT(float, X, 0x170)));
          }
        }
        void* Y = obj->Query(0x7b38ba7);
        if (Y) {
          if (AT(float, Y, 0x138) != AT(float, Y, 0x13c)) {
            J = p;
            (*(UICtx2**)&g_016c7b88)->f54->F658e0((char*)Y + 0x150);
            ((cMorphHandle_s00c6_5940*)(*(UICtx2**)&g_016c7b88)->f54)->SetRange(AT(float, Y, 0x138), AT(float, Y, 0x13c));
            ((cMorphHandle_s00c6_5940*)(*(UICtx2**)&g_016c7b88)->f54)->SetTLerp(AT(float, Y, 0x124) / (AT(float, Y, 0x12c) - AT(float, Y, 0x128)));
          }
          if (AT(float, Y, 0x140) != AT(float, Y, 0x144)) {
            K = p;
            (*(UICtx2**)&g_016c7b88)->f58->F658e0((char*)Y + 0x15c);
            ((cMorphHandle_s00c6_5940*)(*(UICtx2**)&g_016c7b88)->f58)->SetRange(AT(float, Y, 0x140), AT(float, Y, 0x144));
            ((cMorphHandle_s00c6_5940*)(*(UICtx2**)&g_016c7b88)->f58)->SetTLerp(AT(float, Y, 0x98) / (AT(float, Y, 0x134) - AT(float, Y, 0x130)));
          }
        }
      }
      Thing2* t = p->V46(0x175cdc9);
      g = (*(UICtx2**)&g_016c7b88);
      if (g->obj) {
        if ((g->fc == 0 || g->f10 != g->f28) && t && G)
          D = (ThingB*)FUN_00b18e00((VObj*)((ObjQ*)t->f54));
        g = (*(UICtx2**)&g_016c7b88);
        if (g->obj && (g->fc == 0 || g->f10 != 0)) {
          if (flag4)
            C = p;
          if (r) {
            if (flag4 && ((Obj*)r)->fn255d0()) {
              F = p; A = p; B = p;
            }
            if (mode == 3) {
              float lf = GetSpeed((IObj2*)p);
              float* tbl = (float*)((*(UICtx2**)&g_016c7b88)->idx * 0x34 + *(char**)((char*)q + 0x28));
              float v = (*tbl > lf) ? *tbl : lf;
              ((cMorphHandle_s00c6_5940*)(*(UICtx2**)&g_016c7b88)->f2c)->SetT(v);
              I = p;
              if (!(char)((Simulator::cSpatialObject*)p)->EffectIsRunning(0x65640a90)) {
                ((Simulator::cSpatialObject*)p)->sub_b1a0((void*)0x65640a90);
                ((Simulator::cSpatialObject*)p)->F00(0x65640a90, 1000000.0f);
              }
              ((Spatial*)p)->SetEffectScale(0x65640a90, v);
            } else {
              ((Simulator::cSpatialObject*)p)->DestroyEffect(0x65640a90, 1);
            }
            g = (*(UICtx2**)&g_016c7b88);
          }
          if (g->f10 == g->f18) {
            C = 0; B = 0; F = 0;
          } else if (g->f10 == g->f1c) {
            C = 0; A = 0; F = 0;
          } else if (g->f10 == g->f20) {
            B = 0; A = 0; F = 0;
          } else {
            if (((InputMgr*)::SP::GameInputManager())->IsKey(g_15ad294)) {
              F = 0;
            } else {
              B = 0; A = 0;
            }
          }
        }
      }
      if (G) {
        Thing2* t2 = ((ThingB*)G)->V46(0x175cdc9);
        int rv = (int)((s00f3cf10::cSec3*)((*(G2b**)&gpGlobalUI)->f74))->FUN_00f3dc70((int)t2);
        void* sub = t2->f54 ? t2->f54->Query(0x1186577) : 0;
        ThingB* gt = (ThingB*)G;
        float fv = gt->V13((char*)rv + 0x1e8);
        int iv = gt->V11(fv);
        if (FUN_00f212c0(iv)) {
          AT(char, gt, 0x6e) = 0;
          if (sub)
            AT(char, sub, 0x6e) = 0;
        } else {
          AT(char, gt, 0x6e) = 1;
          if (sub)
            AT(char, sub, 0x6e) = 1;
        }
      }
    }
  }
  g = (*(UICtx2**)&g_016c7b88);
  g->f18->SetTarget(A);
  (*(UICtx2**)&g_016c7b88)->f1c->SetTarget(B);
  (*(UICtx2**)&g_016c7b88)->f20->SetTarget(C);
  (*(UICtx2**)&g_016c7b88)->f14->SetTarget(D);
  (*(UICtx2**)&g_016c7b88)->f24->SetTarget(F);
  (*(UICtx2**)&g_016c7b88)->f28->SetTarget(G);
  (*(UICtx2**)&g_016c7b88)->f2c->SetTarget(I);
  ((COrn*)(*(UICtx2**)&g_016c7b88)->setter30)->E850((int*)H);
  (*(UICtx2**)&g_016c7b88)->f54->SetTarget(J);
  (*(UICtx2**)&g_016c7b88)->f58->SetTarget(K);
  if (!obj)
    ((Sys14*)(*(G2b**)&gpGlobalUI)->f14)->F4e90();
}

bool RayHitPlane(const Vector3* plane, Vector3* out);              // 0x00efd6e0, in _at_00f00000.cpp
void ProjectHit(const Vector3* s, Vector3* hit, float* out);       // 0x00efd830, in _at_00f00000.cpp

// Retail passes both arguments in registers: a file-local function. ObjPlaneVec_caller_00efd8e0 only makes
// the compiler emit it (retail's callers are not in this file yet).
// @ 0x00efd8e0
static Vector3* ObjPlaneVec(Obj* obj, Vector3* result)
{
    ThingA* t = (ThingA*)FUN_00b18e00((VObj*)obj);
    float* rc = (float*)GetEnt((XGet*)obj);
    Vector4* src = rc ? (Vector4*)((char*)rc + 0x10) : t->GetRot();
    float q[4];
    q[0] = src->x;
    q[1] = src->y;
    q[2] = src->z;
    q[3] = src->w;
    float tmp[3];
    float* r = (float*)((Vector3* (__cdecl*)(void* sret, const Vector3* a, const void* b))&Vector3_Rotate)(tmp, &(*(UICtx**)&g_016c7b88)->v6c, q);
    ((float*)result)[0] = r[0];
    ((float*)result)[1] = r[1];
    ((float*)result)[2] = r[2];
    return result;
}

Vector3* ObjPlaneVec_caller_00efd8e0(Obj* obj, Vector3* result)
{
    return ObjPlaneVec(obj, result);
}

// @ 0x00efd970
extern "C" char PickUpdate(Obj* obj) throw(...)
{
  Vector3 origin, dir;
  ((SP::cViewer*)((AppObj*)::SP::App())->GetViewer())->GetWorldLineFromCursor((cSPVector3*)&origin, (cSPVector3*)&dir);
  ThingA* t = (ThingA*)FUN_00b18e00((VObj*)obj);
  Vector3 q1 = *t->GetPos();
  Vector4 q2 = *t->GetRot();
  Vector3 hit;
  Picker* pk = (Picker*)FUN_00b3d240();
  bool ok = ((bool (__thiscall*)(void*, Thing*, Vec3*, Vec3*, Vec3*))PickSegment)(pk, (Thing*)t, (Vec3*)&origin, (Vec3*)&dir, (Vec3*)&hit);
  if (!ok) {
    if (!RayHitPlane(&q1, &hit))
      return ok;
  }
  float* rc = (float*)GetEnt((XGet*)obj);
  Vector3 sret, delta, n;
  if (rc) {
    float px = AT(float, rc, 0x10), py = AT(float, rc, 0x14), pz = AT(float, rc, 0x18), pw = AT(float, rc, 0x1c);
    float inv = 1.0f / (((pw * pw + pz * pz) + py * py) + px * px);
    n.x = -(px * inv);
    n.y = -(py * inv);
    n.z = -(pz * inv);
    delta.x = AT(float, rc, 4) - hit.x;
    delta.y = AT(float, rc, 8) - hit.y;
    delta.z = AT(float, rc, 0xc) - hit.z;
    sret.x = q2.x; sret.y = q2.y; sret.z = q2.z;
  } else {
    float inv = 1.0f / ((((q2.z * q2.z + q2.w * q2.w) + q2.y * q2.y) + q2.x * q2.x));
    n.x = -(q2.x * inv);
    n.y = -(q2.y * inv);
    n.z = -(q2.z * inv);
    delta.x = q1.x - hit.x;
    delta.y = q1.y - hit.y;
    delta.z = q1.z - hit.z;
    sret = q1;
  }
  Vector3* r = ((Vector3* (__cdecl *)(Vector3* sret, const Vector3* a, const Vector3* b))&Vector3_Rotate)(&sret, &delta, &n);
  (*(UICtx**)&g_016c7b88)->v6c.x = r->x;
  (*(UICtx**)&g_016c7b88)->v6c.y = r->y;
  (*(UICtx**)&g_016c7b88)->v6c.z = r->z;
  return ok;
}

// @ 0x00efde90
// NOTE: retail compares byte +0x18 with 1 (see the instruction diff). The branch that skips the
// COM-interface query when the selected object answers 0x137e8e0 (TAG_ANIM_TARGET) is kept.
bool SelCtx::FUN_00efde90(int param_2)
{    int* p = *(int**)((char*)param_2 + 0x20);
    int* q = (*(char*)((char*)p + 0x18) == 1) ? (int*)(*(int*)((char*)p + 0x10) + (int)p) : 0;
    if (q != 0) {
        int* piVar1 = (int*)q[3];
        if (piVar1 != 0 && *(char*)((char*)this + 4) != 0) {
            if (((VObj_s00ef_d020*)piVar1)->s3(0x137e8e0) != 0)
                return false;
        }
    }
    return true;}

struct R_s00efdee0 {
    static int g_016c7aa4;
    static float g_016c7b98;
    static int __cdecl FUN_0067dd10(...);
    static int __cdecl FUN_00b3d230(...);
    static int __cdecl FUN_00b3d350(...);
};
struct S9_00efdee0;
struct S8_00efdee0;
struct S1_00efdee0;
struct S2_00efdee0;
struct il2c_fr0_s00efdee0 {
    int v_l44[3];
    int v_l32[4];
    int v_l16[4];
};
struct il2c_vc0_s00efdee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1_s00efdee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual int s16(int);
};
extern "C" float g_013ec4b4;
extern "C" float g_015ad2ac;
extern "C" unsigned char g_015ad2b0[];
extern "C" int g_015ad348;
extern "C" unsigned char g_016c7b9c[];
extern "C" unsigned char g_016c7ba0[];
struct C_00b5cde0_s00efdee0 { void FUN_00b5cde0(unsigned int); };
struct C_00b81630_s00efdee0 { S2_00efdee0* FUN_00b81630(unsigned int, unsigned int); };
struct refcbe0_il2c_vc0_s00efdee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct refcbe0_il2c_vc1_s00efdee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct refcbe0_il2c_vc2_s00efdee0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char refcbe0_g_015ad344[];
extern "C" int __cdecl FUNrefcbe0_0067dd10(...);
struct refcbe0_C_00b13bb0_s00efdee0 { int FUNrefcbe0_00b13bb0(unsigned int, unsigned int); };
extern "C" void __cdecl FUNrefcbe0_00eec2b0(...);
static __declspec(noinline) void FUN_00efcbe0(int t1023, int a4)
{
    int t1001;
    int t1005;
    int t1007;
    int t1011;
    int t1013;
    int t1018;
    int t1022;
    float t1024;
    int v_l24[3];
    float t1025;
    float t1026;
    int t1027;
    int v_l28;
    int t1028;
    int t1029;
    int v_l12[3];
    float t18;
    float t24;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    t1001 = (int)FUNrefcbe0_0067dd10();
    t1005 = (int)(t1001);
    t1007 = (int)((refcbe0_il2c_vc0_s00efdee0*)(t1005))->s20();
    t1011 = (int)(t1007);
    t1013 = (int)((refcbe0_il2c_vc1_s00efdee0*)(t1011))->s14();
    if (t1013 != (int)0) {
        t1018 = (int)(t1013);
        t1013 = (int)((refcbe0_il2c_vc2_s00efdee0*)(t1018))->s3((int)((int)18441965));
        t1022 = (int)(t1013);
        if (t1022 != (int)0) {
            t1024 = (float)(*(float*)((char*)(t1023)));
            (*(float*)&v_l24[0]) = (float)(t1024);
            t1025 = (float)(*(float*)((char*)(t1023) + 4));
            (*(float*)&v_l24[1]) = (float)(t1025);
            t1026 = (float)(*(float*)((char*)(t1023) + 8));
            (*(float*)&v_l24[2]) = (float)(t1026);
            if ((unsigned char)(*(unsigned char*)refcbe0_g_015ad344) != (unsigned char)0) {
                t1027 = (int)((int)&v_l28);
                t1028 = (int)((int)&v_l24);
                t1029 = (int)((int)&v_l12);
                FUNrefcbe0_00eec2b0((unsigned int)(t1029), (unsigned int)(t1028), (unsigned int)((int)0), (unsigned int)(t1027), (unsigned int)((int)1));
                t18 = (float)sqrt((double)(((((float)*(float*)((char*)(t1023) + 8) * (float)*(float*)((char*)(t1023) + 8)) + ((float)*(float*)((char*)(t1023) + 4) * (float)*(float*)((char*)(t1023) + 4))) + ((float)*(float*)((char*)(t1023)) * (float)*(float*)((char*)(t1023))))));
                t24 = (float)sqrt((double)(((((*(float*)&v_l12[1]) * (*(float*)&v_l12[1])) + ((*(float*)&v_l12[2]) * (*(float*)&v_l12[2]))) + ((*(float*)&v_l12) * (*(float*)&v_l12)))));
                if (t24 > t18) {
                    t1033 = (int)((*(int*)&v_l12[0]));
                    t1034 = (int)((*(int*)&v_l12[1]));
                    t1035 = (int)((*(int*)&v_l12[2]));
                    *(int*)&v_l24[0] = (int)(t1033);
                    *(int*)&v_l24[1] = (int)(t1034);
                    *(int*)&v_l24[2] = (int)(t1035);
                }
            }
            t1036 = (int)((int)(a4));
            t1037 = (int)((int)&v_l24);
            t1038 = (int)(t1022);
            t1013 = (int)((refcbe0_C_00b13bb0_s00efdee0*)(t1038))->FUNrefcbe0_00b13bb0((unsigned int)(t1037), (unsigned int)(t1036));
        }
    }
    return;
}
struct S1_00efdee0 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
};
struct S2_00efdee0 {
    int f_0;
    int f_4;
    int f_8;
};
struct S3_00efdee0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S4_00efdee0 {
    int FUN_00b104c0(float);
    void FUN_00b10760(float, float, float);
    void FUN_00b11870(unsigned int);
    void FUN_00b12dd0(unsigned int, unsigned int, unsigned int);
    void FUN_00b13bb0(unsigned int, unsigned int);
    char pad_0[776];
    int f_308;
};
struct S5_00efdee0 {
    char pad_0[116];
    S8_00efdee0* f_74;
};
struct S6_00efdee0 {
    float f_0;
    float f_4;
    float f_8;
};
struct S7_00efdee0 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
struct S8_00efdee0 {
    char pad_0[16];
    S9_00efdee0* f_10;
};
struct S9_00efdee0 {
    char pad_0[11312];
    S6_00efdee0 f_2c30;
    S7_00efdee0 f_2c3c;
    float f_2c4c;
};
// @ 0x00efdee0
void __cdecl FUN_00efdee0()
{
    S4_00efdee0* obj1;
    float t1061, t1063;
    il2c_fr0_s00efdee0 fr0;
    ((C_00b5cde0_s00efdee0*)(int)SP::GonzagoSystem())->FUN_00b5cde0(15448065);
    S3_00efdee0* obj2 = (S3_00efdee0*)((il2c_vc1_s00efdee0*)((il2c_vc0_s00efdee0*)(int)SP::App())->s20())->s16(15448065);
    if (obj2 != 0) {
        obj1 = (S4_00efdee0*)obj2->v3(18441965);
    } else {
        obj1 = 0;
    }
    if (obj1 != 0) {
        int n1 = g_015ad348;
        if (obj1->f_308 != n1) {
            ((cTerrainCameraController*)obj1)->LoadZoomProgram((void *)n1);
            ((cTerrainCameraController_s00b1_0200*)((cTerrainCameraController_s00b1_0200*)obj1))->FUN_00b10760(0.0f, g_015ad2ac * g_013ec4b4, 1400.0f);
        }
    }
    S5_00efdee0* obj3 = (S5_00efdee0*)R_s00efdee0::g_016c7aa4;
    S6_00efdee0* obj4 = &obj3->f_74->f_10->f_2c30;
    float t1045 = obj4->f_0;
    *(float*)&fr0.v_l44[0] = t1045;
    float t1047 = obj4->f_4;
    *(float*)&fr0.v_l44[1] = t1047;
    float t1048 = obj4->f_8;
    *(float*)&fr0.v_l44[2] = t1048;
    S7_00efdee0* obj5 = &obj3->f_74->f_10->f_2c3c;
    *(float*)&fr0.v_l16[0] = obj5->f_0;
    *(float*)&fr0.v_l16[1] = obj5->f_4;
    *(float*)&fr0.v_l16[2] = obj5->f_8;
    *(float*)&fr0.v_l16[3] = obj5->f_c;
    float f1 = obj3->f_74->f_10->f_2c4c;
    float t1059 = R_s00efdee0::g_016c7b98;
    if (!((t1059 != t1045 || (t1061 = (float)((float)(*(float*)g_016c7b9c)), t1061 != t1047)) || (t1063 = (float)((float)(*(float*)g_016c7ba0)), t1063 != t1048))) {
        S2_00efdee0* obj6 = ((C_00b81630_s00efdee0*)(int)SP::PlanetModel())->FUN_00b81630((int)&fr0.v_l32, (int)g_015ad2b0);
        fr0.v_l44[0] = obj6->f_0;
        fr0.v_l44[1] = obj6->f_4;
        int n2 = obj6->f_8;
        int n3 = (int)&fr0.v_l44;
        int n4 = (int)&fr0.v_l32;
        fr0.v_l44[2] = n2;
        S1_00efdee0* obj7 = (S1_00efdee0*)((cPlanetModel_s00b7_ea80*)(int)SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0> *)n4, (Vec3 const *)n3);
        fr0.v_l16[0] = obj7->f_0;
        fr0.v_l16[1] = obj7->f_4;
        fr0.v_l16[2] = obj7->f_8;
        int n5 = obj7->f_c;
        int n6 = (int)&fr0.v_l16;
        int n7 = (int)&fr0.v_l44;
        S4_00efdee0* obj8 = obj1;
        fr0.v_l16[3] = n5;
        obj8->FUN_00b12dd0(n7, n6, 1);
        int r1 = (int)(*(SP::cAppModeEditorBase**)((char*)R_s00efdee0::g_016c7aa4 + 0x74))->GetPhysicsWorld();
        if (r1 == 0) {
            return;
        }
        FUN_00efcbe0((unsigned int)(r1 + 4), 1);
        return;
    }
    obj1->FUN_00b12dd0((int)&fr0.v_l44, (int)&fr0.v_l16, 1);
    ((cTerrainCameraController_b137d0*)((cTerrainCameraController_b137d0*)obj1))->FUN_00b13bb0((Quat_b137d0 *)((Quat_b137d0 *)((int)&fr0.v_l44)), 1);
    ((cTerrainCameraController_s00b1_0200*)((cTerrainCameraController_s00b1_0200*)obj1))->FUN_00b104c0(f1);
}

struct il2c_fr0_s00efe110 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16[4];
};
struct il2c_vc0_s00efe110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc1_s00efe110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc2_s00efe110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00efe110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
extern "C" unsigned char g_015ad29c[];
extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_016c7b8c[];
extern "C" unsigned char g_016c7b8d[];
extern "C" unsigned char g_016c7c28[];
struct C_0041e920_s00efe110 { int FUN_0041e920(); };
extern "C" int __cdecl FUN_0067dd10(...);
struct C_007c4010_s00efe110 { int FUN_007c4010(unsigned int); };
// @ 0x00efe110
void __cdecl FUN_00efe110()
{
    int t1024;
    il2c_fr0_s00efe110 fr0;
    if (*(unsigned char*)((char*)(*(int*)(*(unsigned char(*)[1])&g_016c7b88)) + 165) == 0) {
        int t1009 = (int)((il2c_vc0_s00efe110*)(int)Renderer_0067dd50())->s7();
        int t1012 = (int)(*(int*)(*(unsigned char(*)[1])&g_016c7b88));
        do {
            if ((int)abs((*(int*)((char*)t1012 + 168) - *(int*)((char*)t1009 + 8))) <= 2) {
                if ((int)abs((*(int*)((char*)t1012 + 172) - *(int*)((char*)t1009 + 12))) <= 2) {
                    t1024 = 0;
                    break;
                }
            }
            t1024 = 1;
        } while (0);
        *(unsigned char*)((char*)t1012 + 165) = (unsigned char)((unsigned char)t1024);
    }
    int t1031 = (int)((il2c_vc1_s00efe110*)(int)SP::App())->s22();
    ((SP::cViewer*)t1031)->GetViewWindow((float *)((int)&fr0.v_l20), (float *)((int)&fr0.v_l28));
    int t1043 = (int)((C_007c4010_s00efe110*)t1031)->FUN_007c4010((unsigned int)((int)&fr0.v_l16));
    *(float*)g_015ad29c = (float)(((*(int*)((char*)t1043 + 12) - *(int*)((char*)t1043 + 4)) * (float)(0.5f)) * (*(float*)&fr0.v_l28));
    ((SP::FrustumBuilder*)g_016c7c28)->Build((void const *)(t1031 + 192));
    int t1056 = (int)(*(int*)g_015fd918);
    if (t1056 != 0) {
        if ((unsigned char)((int)((il2c_vc2_s00efe110*)t1056)->s9((int)((-1137856051)), ((int)&fr0.v_l24))) != (unsigned char)0) {
            int t1064 = fr0.v_l24;
            if (*(unsigned short*)((char*)t1064 + 18) == 1) {
                *(unsigned char*)g_016c7b8c = (unsigned char)(unsigned char)(*(unsigned char*)((int)((C_0041e920_s00efe110*)t1064)->FUN_0041e920()));
            }
        }
        int t1069 = (int)(*(int*)g_015fd918);
        if (t1069 != 0) {
            if ((unsigned char)((int)((il2c_vc3_s00efe110*)t1069)->s9((int)((-47641723)), ((int)&fr0.v_l24))) != (unsigned char)0) {
                int t1076 = fr0.v_l24;
                if (*(unsigned short*)((char*)t1076 + 18) == 1) {
                    *(unsigned char*)g_016c7b8d = (unsigned char)(unsigned char)(*(unsigned char*)((int)((C_0041e920_s00efe110*)t1076)->FUN_0041e920()));
                }
            }
        }
    }
}

// @ 0x00efe240
void __cdecl FUN_00efe240(float)
{
    FUN_00efe110();
    int* p = g_15ad298_s00ef_dee0;
    ((FN0_i)((*(void***)p)[0x10]))(p);
    FUN_00ebf5b0();
}

// @ 0x00efe260
static void __cdecl FUN_00efe260(void* obj)
{
    int* p = g_15ad298_s00ef_dee0;
    ((void (__thiscall*)(void*, void*))((*(void***)p)[8]))(p, obj);
    SceneState* g = (*(SceneState**)&g_016c7b88);
    void* q = g->mFocus.mpObj;
    if (q != 0) {
        g->mFocus.mpObj = 0;
        ((FN0_i)((*(void***)q)[1]))(q);
    }
    void** slot = &(*(SceneState**)&g_016c7b88)->mpHover;
    void* old = *slot;
    if (obj != old) {
        if (obj != 0)
            ((FN0_i)((*(void***)obj)[0]))(obj);
        *slot = obj;
        if (old != 0)
            ((FN0_i)((*(void***)old)[1]))(old);
    }
    uint8_t flag = obj ? *((uint8_t*)FUN_00b18e00((VObj*)obj) + 0x6e) : 0;
    *((uint8_t*)(*(SceneState**)&g_016c7b88) + 0xa4) = flag;
    void* r = (void *)(GetEnt((XGet *)obj));
    cScenarioNode* node = (*(CEditor**)&gpGlobalUI)->mpField14;
    if (r == 0 || fabs(*(float*)((char*)r + 0x220)) <= g_1488874)
        node->f_ed4e90();
    else
        node->f_ed54b0(r);
}

// @ 0x00efe310
void __cdecl FUN_00efe310(int flag)
{
    void* app = SP::App();
    void* a = (void*)((FN0_i)((*(void***)app)[20]))(app);
    void* b = (void*)((FN0_i)((*(void***)a)[14]))(a);
    if (b == 0)
        return;
    void* o = (void*)((FN1_ir)((*(void***)b)[3]))(b, 0x11966ed);
    if (o == 0)
        return;
    ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0xf, 0x10);
    ((void (__thiscall*)(void*, int))static_cast<void (__fastcall*)(char*, int, bool)>(FUN_00b0f950))(o, flag);
    void* l = (void*)g_15ad298_s00ef_dee0;
    ((FN0_i)((*(void***)l)[14]))(l);
    void* m = Renderer_0067dd50();
    void* vp = (void*)((FN0_i)((*(void***)m)[7]))(m);
    SceneState* g = (*(SceneState**)&g_016c7b88);

    if ((char)flag != 0) {
        ((EA::LimitStopwatch*)&g->mField_b0)->SetTimeLimit(200, 1);
        (*(SceneState**)&g_016c7b88)->mField_a5 = 0;
        (*(SceneState**)&g_016c7b88)->mFieldA8 = *(int*)((char*)vp + 8);
        (*(SceneState**)&g_016c7b88)->mFieldAc = *(int*)((char*)vp + 0xc);
        return;
    }

    if (g->mField_a5 != 0
        || abs(g->mFieldA8 - *(int*)((char*)vp + 8)) > 2
        || abs(g->mFieldAc - *(int*)((char*)vp + 0xc)) > 2) {
        if (*(__int64*)&g->mField_b0 == 0)
            return;
        if (((EA::LimitStopwatch_s005f_e1d0*)&g->mField_b0)->IsTimeUp())
            return;
    }

    Vec3 v;
    if (FUN_00efc930(&v)) {
        ((cTerrainCameraController_b137d0*)o)->FUN_00b148c0(0.0f, 0.0f, 0.0f, 0.0f);
        FUN_00efcbe0(0);
    }
    (*(SceneState**)&g_016c7b88)->mField_a5 = 1;
    (*(SceneState**)&g_016c7b88)->mFieldAc = 0;
    (*(SceneState**)&g_016c7b88)->mFieldA8 = 0;
    ((EA::Stopwatch*)(&(*(SceneState**)&g_016c7b88)->mField_b0))->Stop();
}

struct EfeLayout { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* FindWindow(uint32_t id); };
struct EfeUI {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03(); virtual void f04();
    virtual void f05(); virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09();
    virtual void f0a(); virtual void f0b(); virtual void f0c(); virtual void f0d();
    virtual EfeLayout* GetLayout();             // +0x38
};
struct EfeApp {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03(); virtual void f04();
    virtual void f05(); virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09();
    virtual void f0a(); virtual void f0b(); virtual void f0c(); virtual void f0d(); virtual void f0e();
    virtual void f0f(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
    virtual EfeUI* GetUI();                     // +0x50
};
struct EfeInput {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03(); virtual void f04();
    virtual void f05(); virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09();
    virtual void f0a(); virtual void f0b(); virtual void f0c(); virtual void f0d();
    virtual bool Refresh();                     // +0x38
};
// @ 0x00efe4a0
void __cdecl FUN_00efe4a0(int flag)
{
    EfeApp* app = (EfeApp*)::SP::App();
    EfeLayout* b = app->GetUI()->GetLayout();
    if (b == 0)
        return;
    cTerrainCameraController_b137d0* o = (cTerrainCameraController_b137d0*)b->FindWindow(0x11966ed);
    if (o == 0)
        return;
    if (*(char*)((char*)o + 0x319) == 0 && (char)flag == 0)
        ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0x13, 0x14);
    o->FUN_00b10c40(flag);
    ((EfeInput*)g_15ad298_s00ef_dee0)->Refresh();
}

// @ 0x00efe510
void __cdecl FUN_00efe510(float f)
{
    EfeApp* app = (EfeApp*)::SP::App();
    EfeLayout* b = app->GetUI()->GetLayout();
    if (b == 0)
        return;
    cTerrainCameraController_b137d0* o = (cTerrainCameraController_b137d0*)b->FindWindow(0x11966ed);
    if (o == 0)
        return;
    uint8_t flag = (uint8_t)(*(CEditor**)&gpGlobalUI)->mInput.mModifiers & 1;
    if (((EfeInput*)g_15ad298_s00ef_dee0)->Refresh() && flag == 0)
        o->FUN_00b159e0((int)(f * 120.0f));
    ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0x11, 0x12);
}

// @ 0x00efe5d0
__declspec(noinline) bool __cdecl FUN_00efe5d0(int v)
{
    SceneState* g = (*(SceneState**)&g_016c7b88);
    int n = ((int)g->mpItemsEnd - (int)g->mpItems) >> 5;
    ListItem32** pp = &g->mpItems;
    for (int i = 0; i < n; i++) {
        if ((*pp)[i].mId == v)
            return true;
    }
    return false;
}

// @ 0x00efe610
bool __cdecl ScenarioTutorials_HasObjectByKey(void* a)
{
    int r = (int)GetEnt((XGet *)a);
    return FUN_00efe5d0(r);
}

struct il2c_vc0_s00efe630 {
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
struct il2c_vc1_s00efe630 {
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
extern "C" unsigned char g_0175cdc9[];
// @ 0x00efe630
bool __cdecl FUN_00efe630(int id, void* p)
{
    bool t1002;
    if ((int)id != (-816445030)) {
        if ((int)id == (-481392032) || (int)id == 1530731789) {
            t1002 = true;
            return t1002;
        }
    } else if ((int)p != 0) {
        int t1008 = (int)((il2c_vc0_s00efe630*)p)->s46((int)g_0175cdc9);
        if (t1008 != 0) {
            if (*(int*)((char*)t1008 + 56) != 0) {
                t1002 = true;
                return t1002;
            }
        }
        int t1014 = (int)((il2c_vc1_s00efe630*)p)->s46(60969241);
        if (t1014 != 0) {
            if (*(int*)((char*)t1014 + 308) != 0) {
                t1002 = true;
                return t1002;
            }
        }
    }
    return false;
}

// @ 0x00efe6a0
int __cdecl FUN_00efe6a0(int param)
{
    int* o = (int*)f_00eeca30((int)((void*)param));
    float scale = 1.0f;
    if ((*(uint8_t*)((char*)o + 0x50) & 0x10) == 0)
        scale = ((float (__thiscall*)(void*))(*(void***)o)[28])(o);

    if (g_16c7b8c != 0 && *(uint8_t*)((char*)o + 0x78) != 0)
        return 2;

    void* app = SP::App();
    SP::cViewer* viewer = (SP::cViewer*)((FN0_i)((*(void***)app)[22]))(app);
    cSPVector3 vecA;
    cSPVector3 vecB;
    viewer->GetCameraLocationInfo((cSPVector3*)&vecA, (cSPVector3*)&vecB, 0, 0);

    float* pos = (float*)((FN0_i)((*(void***)o)[11]))(o);
    float dot = (vecB.z * (pos[2] - vecA.z) + vecB.y * (pos[1] - vecA.y))
              + vecB.x * (pos[0] - vecA.x);
    float* pos2 = (float*)((FN0_i)((*(void***)o)[11]))(o);
    if (((VertexCtx*)&g_16c7c28)->TestClip2(pos2, scale) == 0x40)
        return 2;

    void* e = (void*)((FN0_i)((*(void***)o)[43]))(o);
    int result;
    if (e == 0 || ((*(uint32_t*)((char*)e + 4) >> 14) & 1) == 0
        || ((*(uint32_t*)((char*)e + 4) >> 18) & 1) != 0) {
        result = 1;
    } else {
        result = FUN_00efc5f0((void *)param, dot);
        if (result == 0) {
            if (FUN_00efc570(e, o, dot) == 0)
                result = 1;
        }
    }

    char local[12];
    FUN_00eec3d0(local, (void*)param);
    int id = (int)ResourceKeyToIcon((int *)local);
    if (result == 1) {
        if (g_16c7b8d == 0 && !FUN_00efe630(id, o))
            return 0;
        float* pf = (float*)param;
        float dot2 = (pf[2] * vecB.y + pf[3] * vecB.z) + pf[1] * vecB.x;
        if (-dot2 < 0.0f)
            result = 2;
    }
    return result;
}

struct SurfaceKey_s00ef_e870 {
    int a, b, c;
    bool operator==(const int* k) const { return a == k[0] && b == k[1] && c == k[2]; }
};
struct SurfaceRec_s00ef_e870 {       // 0x27e8-byte surface record
    int  mID;                         // +0x00
    int  m04;
    SurfaceKey_s00ef_e870 mKey;       // +0x08
    char mRest[0x27e8 - 0x14];
};
struct SurfaceVec_s00ef_e870 { SurfaceRec_s00ef_e870* mpBegin; SurfaceRec_s00ef_e870* mpEnd; };
// @ 0x00efe870
int __cdecl FUN_00efe870(int* key)
{
    char* g = (char*)(*(CEditor**)&gpGlobalUI)->mpField74;
    char* base = *(char**)(g + 0x10);
    SurfaceVec_s00ef_e870& recs = *(SurfaceVec_s00ef_e870*)(base + 0x2bf4);
    SurfaceRec_s00ef_e870* end = recs.mpEnd;
    for (SurfaceRec_s00ef_e870* p = recs.mpBegin; p != end; ++p) {
        int id = p->mID;
        if (p->mKey == key)
            return id;
    }
    return -1;
}

// @ 0x00efe8d0
void Scene::FUN_00efe8d0(int a, int b)
{
    typedef void (__thiscall *FB)(void*, bool);
    bool first = (b == 1);
    ((FB)((*(void***)this)[6]))(this, first);
    if (b != 2)
        ((FN1_i)((*(void***)this)[8]))(this, b ? a : 0);
    if (first) {
        Obj* p = (*(SceneState**)&g_016c7b88)->mTarget.mpObj;
        if (p != 0)
            PickUpdate(p);
    }
}

// @ 0x00efe930
void Scene::SetSelectedWindow(void* obj)
{
    SceneState* g = (*(SceneState**)&g_016c7b88);
    if (g == 0 || (int)g->mpField20 == 0)
        return;

    if (obj == 0) {
        void* p = g->mFocus.mpObj;
        if (p != 0) {
            g->mFocus.mpObj = 0;
            ((FN0_i)((*(void***)p)[1]))(p);
        }
        ((FN1_i)((*(void***)this)[6]))(this, 0);
    }

    if (FUN_00efc530((int *)obj)) {
        g = (*(SceneState**)&g_016c7b88);
        g->mFocus.FUN_00b5f950(obj);
        return;
    }

    g = (*(SceneState**)&g_016c7b88);
    void* old = g->mTarget.mpObj;
    bool changed = (old != obj);
    if (changed && old != 0) {
        void* o2 = FUN_00b18e00((VObj*)old);
        if (o2 != 0)
            ((Simulator::cSpatialObject*)o2)->DestroyEffect(0x65640a90, 1);
    }

    bool linked = false;
    if (obj != 0) {
        void* r = (void*)((FN1_ir)((*(void***)obj)[3]))(obj, 0x175cdc9);
        if (r != 0) {
            void* v = *(void**)((char*)r + 0x50);
            if (v != 0) {
                g = (*(SceneState**)&g_016c7b88);
                g->mTarget.FUN_00b5f950(v);
                g = (*(SceneState**)&g_016c7b88);
                g->mFocus.FUN_00b5f950(g->mpField28);
                linked = true;
            }
        }
    }

    if (!linked) {
        g = (*(SceneState**)&g_016c7b88);
        g->mTarget.FUN_00b5f950(obj);
        g = (*(SceneState**)&g_016c7b88);
        if (g->mFocus.mpObj != 0) {
            void* p = g->mFocus.mpObj;
            g->mFocus.mpObj = 0;
            ((FN0_i)((*(void***)p)[1]))(p);
        }
    }

    g = (*(SceneState**)&g_016c7b88);
    if (obj == 0) {
        void* p8 = g->mpField08;
        if (p8 != 0) {
            g->mpField08 = 0;
            ((FN0_i)((*(void***)p8)[1]))(p8);
        }
    }

    g = (*(SceneState**)&g_016c7b88);
    void* p4 = g->mTarget.mpObj;
    if (p4 != 0)
        FUN_00eef570_s00ee_ebd0(p4, (EntryVector_s00ee_ebd0*)&g->mpItems);
    else
        FUN_00eef4b0((EntryVector_s00ee_ebd0*)&g->mpItems);

    ((CtlQ*)this)->Update();

    if (changed) {
        void* o3 = ((IInputMgr*)::SP::GameInputManager());
        int val = (obj != 0) ? (int)0xd7614d9d : (int)0x91247de4;
        ((FN2_ii)((*(void***)o3)[25]))(o3, val, 1);
    }
}

// @ 0x00efeaa0
int __fastcall FUN_00efeaa0(char* p)
{
    if ((*(SceneState**)&g_016c7b88)->mpHover == 0 && *(char*)(p + 5) == 0)
        return 0;
    return 1;
}

// @ 0x00efeac0
bool __stdcall FUN_00efeac0(int unused)
{
    (void)unused;
    return (*(SceneState**)&g_016c7b88)->mTarget.mpObj != 0;
}

// @ 0x00efeae0
bool Scene::FUN_00efeae0(int arg)
{
    bool bl = false;
    void* o = (void *)(GetEnt((XGet *)((void*)arg)));
    if (o != 0) {
        bool flag = (g_15acb40 != 0 && arg != 0 && (void*)arg == (*(SceneState**)&g_016c7b88)->mpHover);
        bl = (*(cTerrainCameraController_b137d0**)((char*)this + 8))->FUN_00f41420(o, o, flag, 0);

        if (g_15acb40 != 0 && arg != 0 && (void*)arg == (*(SceneState**)&g_016c7b88)->mTarget.mpObj) {
            SceneState* g = (*(SceneState**)&g_016c7b88);
            ListItem32* p = g->mpItems;
            ListItem32* end = g->mpItemsEnd;
            while (p != end) {
                bl &= (*(cTerrainCameraController_b137d0**)((char*)this + 8))->FUN_00f41420((void*)p->mId, o, false, 1);
                void* obj = FUN_00b18e00((VObj*)((*(cTerrainCameraController_b137d0**)((char*)this + 8))->FUN_00f3d780((int)((void*)p->mId))));
                bl &= (*(cTerrainCameraController_b137d0**)((char*)this + 8))->FUN_00f3b9e0((void*)p->mId, obj, 1);
                ++p;
            }
        }
    }
    return !bl;
}

// @ 0x00efebb0
void Scene::FUN_00efebb0(void* arg)
{
    void* ebx = (*(cTerrainCameraController_b137d0**)((char*)this + 8))->FUN_00f3e8a0(*(void**)arg);

    if (arg == (*(SP::cAppModeEditorBase**)((char*)this + 8))->GetPhysicsWorld()) {
        ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(4, 5);
        return;
    }

    char local[12];
    void* r = FUN_00eec3d0(local, arg);
    if (*(int*)((char*)r + 4) == 0x2b978c46) {
        ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0x1f, 0x20);
        ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0x43, 0x44);
        return;
    }

    int id = (int)ResourceKeyToIcon((int *)ebx);
    if (id == 0xb10e526f) {
        ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0x2f, 0x30);
        return;
    }
    if (id == 0xe137ff08) {
        ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0x35, 0x36);
        return;
    }
    if (id == 0x5b3d1d0d || id == 0xd37c1045)
        ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0x59, 0x5a);
}

// @ 0x00efec90
void Scene::FUN_00efec90(void* arg)
{
    char flag = 0;

    if (arg != 0) {
        void* r = (void*)((FN1_ir)((*(void***)arg)[3]))(arg, 0x137e8e0);
        if (r != 0) {
            if ((*(SceneState**)&g_016c7b88)->mFocus.mpObj == (*(SceneState**)&g_016c7b88)->mpField20)
                flag = 1;
        }
    }

    if ((*(SceneState**)&g_016c7b88)->mFocus.mpObj != (*(SceneState**)&g_016c7b88)->mpField14
        && (*(SceneState**)&g_016c7b88)->mFocus.mpObj != (*(SceneState**)&g_016c7b88)->mpField28) {
        void* p = (*(SceneState**)&g_016c7b88)->mFocus.mpObj;
        void* q = p ? (void*)((FN1_ir)((*(void***)p)[3]))(p, 0x76c67df) : 0;
        if (!((*(SceneState**)&g_016c7b88)->mField30.FUN_00c64a70(q) & 0xff)
            && (*(SceneState**)&g_016c7b88)->mFocus.mpObj != (*(SceneState**)&g_016c7b88)->mpField2c
            && flag == 0
            && g_15acb40 != 0
            && (*(SceneState**)&g_016c7b88)->mpItems != (*(SceneState**)&g_016c7b88)->mpItemsEnd) {
            ((cTerrainCameraController_b137d0*)(*(CEditor**)&gpGlobalUI)->mpField74)->FUN_00f3bbd0((*(SceneState**)&g_016c7b88)->mTarget.mpObj, 0);
            return;
        }
    }

    {
        void** hover = &(*(SceneState**)&g_016c7b88)->mpHover;
        void* old = *hover;
        if (arg != old) {
            if (arg != 0)
                ((FN0_i)((*(void***)arg)[0]))(arg);
            *hover = arg;
            if (old != 0)
                ((FN0_i)((*(void***)old)[1]))(old);
        }
    }

    void* p = (*(SceneState**)&g_016c7b88)->mFocus.mpObj;
    void* q = p ? (void*)((FN1_ir)((*(void***)p)[3]))(p, 0x7a309fb) : 0;
    q = (void*)((FN0_i)((*(void***)q)[22]))(q);

((cSphere*)(*(cTerrainCameraController_b137d0**)((char*)this + 8)))->f45970();

    void* t = (*(SceneState**)&g_016c7b88)->mTarget.mpObj;
    void* obj = (void *)(GetEnt((XGet *)t));
    if (obj != 0) {
        struct { int a, b, c; } local;
        FUN_00eec3d0(&local, obj);
        int id = (int)ResourceKeyToIcon((int *)&local);
        if (id == 0xe137ff08) {
            if ((*(SceneState**)&g_016c7b88)->mFocus.mpObj == (*(SceneState**)&g_016c7b88)->mpField20)
                ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0x3b, 0x3c);
            else if ((*(SceneState**)&g_016c7b88)->mFocus.mpObj == (*(SceneState**)&g_016c7b88)->mpField54)
                ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0x39, 0x3a);
        }
    }

    if (flag != 0)
        FUN_00eef570_s00ee_ebd0((*(SceneState**)&g_016c7b88)->mTarget.mpObj, (EntryVector_s00ee_ebd0*)&(*(SceneState**)&g_016c7b88)->mpItems);
    else
        FUN_00eef4b0((EntryVector_s00ee_ebd0*)&(*(SceneState**)&g_016c7b88)->mpItems);
}

// @ 0x00efee60
void UI_s00ef_ee60::f_efee60(void* p)
{
    bool none = true;
    void* q = *(void**)((char*)g_mgr + 0xc);
    void* e = q;
    if (q != 0)
        none = false;
    else
        e = p;
    if (b5) {
        b5 = 0;
        FUN_00efe260(e);
        FwdC6E0(e);
        return;
    }
    if (none) {
        pGame->f45970();
        FUN_00efe260(e);
        if (e) {
            void* r = (void*)((FN1_pi)((*(void***)e)[3]))(e, 0x74e0069);
            if (r) *(uint8_t*)((char*)r + 0x12b) = 0;
        }
    }
    FwdC6E0(e);
}

// @ 0x00efeee0
void* UI_s00ef_ee60::f_efeee0(int param)
{
    Vec3 v;
    efQuat4 q;
    FUN_00efc930(&v);
    ((cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&q, (Vec3 const*)&v);
    void* r;
    if (param == -2) {
        r = ((ns_f42a50b::FmBuilder*)pGame)->Build((const ns_f42a50b::FmTriple&)v, (const ns_f42a50b::FmQuad&)q);
    } else {
        pGame->F3E8A0(param);
        r = ((ns_f43a10::W*)pGame)->CreateAction(param, &v, &q, -1.0f);
    }
    ((ns_f41dc0::ScenarioObj*)pGame)->Eval427c0();
    g_016c7d20 = (float)(g_016c7d20 == 0.0f);
    float f = g_016c7d20;
    void* at = GetSystemAT();
    if (at) {
        VCall1(at, 0x38, 0x3cdd1a9);
        VCall2I(at, 0x40, 0x34753a7, 0xcb1fdf45);
        VCall2F(at, 0x3c, 0x34753aa, f);
        VCall0(at, 0x58);
    }
    return r;
}

// @ 0x00efefe0
void UI_s00ef_ee60::f_efefe0()
{
    void* u = *(void**)((char*)g_mgr + 4);
    if (pGame->F32790(u) != 0) {
        ((s00f338c0::cTerrainSphere*)pGame)->ResetCurrent();
        ((void(__thiscall*)(void*, int)) * ((void**)vtable + 0x20 / 4))(this, 0);
        ((s00f373a0::SPObj*)pGame)->f38150(u);
        pGame->F34560();
    }
}

// @ 0x00eff030
void UI_s00ef_ee60::f_eff030()
{
    int* pc = (int*)pC;
    if (pc[0] == 0) return;
    if (!f_efc7d0((void*)pc[0], (void*)pc[1])) return;
    Vec3 local;
    if (!FUN_00efc930(&local)) return;
    ((s00f338c0::cTerrainSphere*)pGame)->ResetCurrent();
    void* r = pGame->F336A0(pC);
    void* o = FUN_00b18e00((VObj*)r);
    ((TC_vp)Vt(o)[0x38 / 4])(o, &local);
    ((s00f36450::cTemplateF368B0*)pGame)->ActivateEffect(r, 0, (s00f36450::EffectSlot*)pC);
    ((s00f38330::SpaceObj*)pGame)->f38330(1);
    pGame->F34560();
}

// @ 0x00eff0c0
void UI_s00ef_ee60::f_eff0c0()
{
    if (((MgrState*)g_mgr)->p20 == 0) return;

    Object1b0* o = (Object1b0*)pGame->p1b0;
    void* obj = 0;
    void* firstArg = 0;
    void* secondArg = 0;

    struct MorphObject {
        virtual void Slot00() = 0; virtual void Slot01() = 0; virtual void Slot02() = 0; virtual void Slot03() = 0;
        virtual void Slot04() = 0; virtual void Slot05() = 0; virtual void Slot06() = 0; virtual void Slot07() = 0;
        virtual void Slot08() = 0; virtual void Slot09() = 0; virtual void Slot10() = 0; virtual void Slot11() = 0;
        virtual void Slot12() = 0; virtual float GetMorphValue() = 0;
    };
    struct FrameSlot {
        int pad;
        __forceinline FrameSlot() {}
    };

    if (o != 0) {
        void* h = ((MgrState*)g_mgr)->handle;
        if (h != 0 && (((MgrState*)g_mgr)->pC == 0 || ((MgrState*)g_mgr)->p10 != 0)) {
            FrameSlot slot;
            if (slot.pad & 1) obj = FUN_00b18e00((VObj*)h);
            else obj = FUN_00b18e00((VObj*)h);

            OrientationState* s = o->p4;
            if ((float)(s->f64 > s->f60) != 0.0f) {
                void* ring = ((MgrState*)g_mgr)->p5c;
                ((cMorphHandle_s00c6_5940*)ring)->SetTLerp(((MorphObject*)obj)->GetMorphValue() - 3.0f);
                firstArg = obj;
            }

            s = o->p4;
            if ((float)(s->f5c > s->f58) != 0.0f) {
                secondArg = obj;
                ((cMorphHandle_s00c6_5940*)((MgrState*)g_mgr)->p60)->SetTLerp(o->value0c);
            }
        }
    }

    {
        void* p = ((MgrState*)g_mgr)->p20;
        ((void(__thiscall*)(void*, void*))Vt(p)[0x54 / 4])(p, obj);
    }
    {
        void* p = ((MgrState*)g_mgr)->p5c;
        ((void(__thiscall*)(void*, void*))Vt(p)[0x54 / 4])(p, firstArg);
    }
    {
        void* p = ((MgrState*)g_mgr)->p60;
        ((void(__thiscall*)(void*, void*))Vt(p)[0x54 / 4])(p, secondArg);
    }
}

// @ 0x00eff1e0
extern float g_1485378;
bool UI_s00ef_ee60::f_eff1e0(int)
{
    void* a = *(void**)((char*)g_mgr + 4);
    if (a != 0) {
        void* r = pGame->F32790(a);
        if (r != 0) {
            OrientationState* o = ((PlacementView*)r)->p4;
            if ((float)(o->f64 > o->f60) != g_1485378)
                return true;
        }
    }
    return false;
}

struct SelectionReference {
    virtual void AddRef(); // slot 0
    virtual void Release(); // slot 1
};

// @ 0x00eff230
void UI_s00ef_ee60::f_eff230(void* p)
{
    *(uint8_t*)((char*)g_mgr + 0x64) = 1;
    *(int*)((char*)g_mgr + 0x68) = 1;
    void** slot = (void**)((char*)g_mgr + 0xc);
    void* old = *slot;
    if (p != old) {
        if (p) ((SelectionReference*)p)->AddRef();
        *slot = p;
        if (old) ((SelectionReference*)old)->Release();
    }
}

// @ 0x00eff280
void UI_s00ef_ee60::f_eff280(void* p)
{
    // Snapshot the current "active placement" pointer before the game-state calls.
    void* saved = *(void**)((char*)g_mgr + 0x10);

    ((s00f338c0::cTerrainSphere*)pGame)->ResetCurrent();
    ((s00f36450::cTemplateF368B0*)pGame)->ActivateEffect(p, 0, (s00f36450::EffectSlot*)0);

    // Assign p into g_mgr+0x0c with refcount bookkeeping.
    void** slot = &((MgrState*)g_mgr)->pC;
    void* old = *slot;
    if (p != old) {
        if (p) VCall0(p, 0x00);
        *slot = p;
        if (old) VCall0(old, 0x04);
    }

    // Whichever of the three tracked handles was active gets its lerp refreshed and is committed.
    Object1b0* o = (Object1b0*)pGame->p1b0;
    void* cur = *(void**)((char*)g_mgr + 0x20);
    if (saved == cur) {
        VCall0(cur, 0x58);
    } else {
        void* r5c = *(void**)((char*)g_mgr + 0x5c);
        if (saved == r5c) {
            ((cMorphHandle_s00c6_5940*)r5c)->SetTLerp(o->p4->f70);
            VCall0(r5c, 0x58);
        } else {
            void* r60 = *(void**)((char*)g_mgr + 0x60);
            if (saved == r60) {
                ((cMorphHandle_s00c6_5940*)r60)->SetTLerp(o->p4->f6c);
                VCall0(r60, 0x58);
            }
        }
    }

    ((MgrState*)g_mgr)->f68 = 1;
}

// @ 0x00eff360
void UI_s00ef_ee60::f_eff360(void* p)
{
    if (b5) {
        p = ((MgrState*)g_mgr)->handle;
        b5 = 0;
    } else {
        ((s00f338c0::cTerrainSphere*)pGame)->ResetCurrent();
        ((s00f36450::cTemplateF368B0*)pGame)->ActivateEffect(p, 0, (s00f36450::EffectSlot*)0);
    }
    f_eff230(p);
}

// @ 0x00eff3b0
void UI_s00ef_ee60::f_eff3b0()
{
    VObj* h = (VObj*)(*(void**)((char*)g_mgr + 0xc));
    void* entry = FUN_00b18e00(h);
    cSphere* g = this->pGame;

    if (*(uint8_t*)((char*)entry + 0x6e) == 0) {
        ((s00f38330::SpaceObj*)g)->f38330(1);
        pGame->F34560();

        void* v = p10;
        if (v != 0 && *(int*)((char*)v + 0x54) == 0x5184ae0d) {
            ((cChecklist*)(*(CEditor**)&gpGlobalUI)->mpFieldD4)->f_efbbe0(0xaa, 0xab);
        }
    } else {
        ((s00f347e0::CLayoutObj*)g)->Remove();
        pGame->F32410();
    }

    void* old = *(void**)((char*)g_mgr + 0xc);
    if (old) {
        *(void**)((char*)g_mgr + 0xc) = 0;
        VCall0(old, 0x04);
    }

    gAudioMuteFlag = (float)(gAudioMuteFlag == 0.0f);
    float level = gAudioMuteFlag;

    void* at = GetSystemAT();
    if (at) {
        VCall1(at, 0x38, 0x3cdd1a9);
        VCall2I(at, 0x40, 0x34753a7, 0xa984aa45);
        VCall2F(at, 0x3c, 0x34753aa, level);
        VCall0(at, 0x58);
    }
}

extern const float kMinimumObjectScale; // 0x0148cfe8, 3.0f
void SetGlobalProperty(int id, float value); // 0x005ca880

// @ 0x00eff4c0
void UI_s00ef_ee60::f_eff4c0(void* p, float f)
{
    cSphere* g = pGame;
    void* r = g->F32790(p);
    void* obj = FUN_00b18e00((VObj*)p);

    OrientationState* s = ((Object1b0*)r)->p4;
    float enabled = s->f64 > s->f60 ? 1 : 0;
    if (enabled) {
        float t = SseClamp(f - kMinimumObjectScale, 0.0f, 1.0f);

        _ReadWriteBarrier();
        ((void (__thiscall*)(void*, float))Vt(obj)[0x40 / 4])(obj, kMinimumObjectScale + t);
        ((cMorphHandle_s00c6_5940*)((MgrState*)g_mgr)->p5c)->SetTLerp(t);
        SetGlobalProperty(0xfa65b8cd, t);
    }
}

// @ 0x00eff590
void* UI_s00ef_ee60::f_eff590()
{
    Vec3 v;
    efQuat4 q;
    FUN_00efc930(&v);
    ((cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&q, (Vec3 const*)&v);
    void* r = pGame->F33640(p10);
    void* o = FUN_00b18e00((VObj*)r);
    ((void (__thiscall*)(void*, void*))Vt(o)[0x38 / 4])(o, &v);
    ((void (__thiscall*)(void*, void*))Vt(o)[0x3c / 4])(o, &q);
    ((void (__thiscall*)(void*, float))Vt(o)[0x40 / 4])(o, 1.0f);
    return r;
}

struct R_s00eff600 {
    static unsigned char g_015ad298[];
    static int __cdecl FUN_0067dd10(...);
    static int __cdecl FUN_00b18e00(...);
    static int __cdecl FUN_00efccd0(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_011966ed(...);
extern "C" void __cdecl FUN_011966ed_icf2(...);
struct il2c_vc0_s00eff600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc1_s00eff600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc2_s00eff600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s00eff600 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4_s00eff600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int);
};
struct il2c_vc5_s00eff600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc6_s00eff600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc7_s00eff600 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_016065f8[];
// @ 0x00eff600
void UI_s00ef_ee60::f_eff600(int arg)
{
    int t1006, t1033, t1060, t1061;
    if ((unsigned char)(*(unsigned char*)g_016065f8) != 0) {
        t1006 = (int)((il2c_vc0_s00eff600*)(((int)((int)(*(int*)R_s00eff600::g_015ad298)))))->s14();
        if ((unsigned char)t1006 == (unsigned char)0) {
            t1006 = (int)((il2c_vc2_s00eff600*)((int)((il2c_vc1_s00eff600*)(int)SP::App())->s20()))->s14();
            if (t1006 != 0) {
                t1006 = (int)((il2c_vc3_s00eff600*)t1006)->s3((int)((int)&FUN_011966ed));
                _ReadWriteBarrier();
                if (t1006 != 0) {
                    t1006 = (int)((s00f32880::cSphere*)(int)pGame)->FindEntry((int)arg);
                    t1033 = t1006;
                    if (t1033 != 0) {
                        ((il2c_vc4_s00eff600*)(int)this)->s8((int)(((int)(*(int*)t1033))));
                        t1006 = (int)((il2c_vc6_s00eff600*)((int)((il2c_vc5_s00eff600*)(int)SP::App())->s20()))->s14();
                        if (t1006 != 0) {
                            t1006 = (int)((il2c_vc7_s00eff600*)t1006)->s3((int)((int)&FUN_011966ed_icf2));
                            if (t1006 != 0) {
                                t1060 = *(int*)t1033;
                                _ReadWriteBarrier();
                                t1061 = (int)FUN_00b18e00((VObj*)t1060);
                                t1006 = (int)R_s00eff600::FUN_00efccd0();
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}

struct TrackedRef_eff6c0 {
    virtual void AddRef();    // +0x00
    virtual void Release();   // +0x04
};
struct TrackedSlot_eff6c0 {
    TrackedRef_eff6c0* mp;
    TrackedSlot_eff6c0& operator=(TrackedRef_eff6c0* p) {
        TrackedRef_eff6c0* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    void reset() {
        TrackedRef_eff6c0* old = mp;
        if (old) { mp = 0; old->Release(); }
    }
};
struct TrackedMgr_eff6c0 {
    void* p0;
    void* p4;
    TrackedSlot_eff6c0 mCurrent;   // +0x08
};
struct RenderFlags_eff6c0 { int f0; int mFlags; };
struct TrackedObj_eff6c0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual void SetHighlighted(char flag);   // +0x28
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual RenderFlags_eff6c0* GetRenderFlags();   // +0xac
};

// @ 0x00eff6c0
void __cdecl f_eff6c0(void* obj, char flag)
{
    if (obj == 0)
        return;
    TrackedObj_eff6c0* o = (TrackedObj_eff6c0*)obj;
    TrackedRef_eff6c0* r = (TrackedRef_eff6c0*)FUN_00ae66d0(obj);
    o->SetHighlighted(flag);
    if (flag)
        ((TrackedMgr_eff6c0*)g_mgr)->mCurrent = r;
    else if (r == ((TrackedMgr_eff6c0*)g_mgr)->mCurrent.mp)
        ((TrackedMgr_eff6c0*)g_mgr)->mCurrent.reset();
    if (RenderFlags_eff6c0* x = o->GetRenderFlags()) {
        if (flag)
            x->mFlags |= 8;
        else
            x->mFlags &= ~8;
    }
}

// @ 0x00eff760
void __cdecl f_eff760(void* obj, char flag)
{
    if (obj == 0)
        return;
    void* m = *(void**)&g_015ad298;
    if (VCallB(m, 0x38))
        return;
    f_eff6c0(obj, flag);
}

// helpers for the byte-exact 0x00eff790 (moved from match/slices/s00eff790)
struct Vector3_s00eff790 {
    float x, y, z;
    Vector3_s00eff790() {}
    Vector3_s00eff790(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3_s00eff790(const Vector3_s00eff790& o) : x(o.x), y(o.y), z(o.z) {}
};
inline Vector3_s00eff790 operator*(Vector3_s00eff790 v, float s)
{
    v.x *= s; v.y *= s; v.z *= s;
    return v;
}
struct cGameData_s00eff790 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual void* Cast(uint32_t typeID);
};
template <class T>
struct AutoRefCount_s00eff790 {
    T* mpObject;
    AutoRefCount_s00eff790() : mpObject(0) {}
    ~AutoRefCount_s00eff790()
    {
        if (mpObject)
            mpObject->Release();
    }
    AutoRefCount_s00eff790& operator=(const AutoRefCount_s00eff790& x) { return operator=(x.mpObject); }
    AutoRefCount_s00eff790& operator=(T* pObject)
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
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct Ctrl_s00c6_7560__g7 { void SetState(int); };                           // SPGonzago/_at_00c60000.cpp
struct COrn;
struct cSPVector3_s00c6_5940;
struct cHandleModel_s00eff790 {
    void SetUserData(int data);                                         // 0x00fd9450
    void SetDirections(int count, const Vector3_s00eff790* dirs, const void* p);  // 0x00c686d0
};
struct cSimpleRotationRing_s00eff790 : cGameData_s00eff790 {
    static const uint32_t NOUN_ID = 0x7a81829;
    static const uint32_t TYPE = 0x7a81824;
    uint32_t pad04[(0x118 - 4) / 4];
    cHandleModel_s00eff790 mModel;                                       // +0x118
    __forceinline void SetAxis(int axis) { ((Ctrl_s00c6_7560__g7*)this)->SetState(axis); }                                              // 0x00c680d0
    void SetRadius(float r);                                             // 0x00c654e0
    __forceinline void SetC(float n) { ((A*)this)->SetC(n); }                                           // 0x00c65510
    __forceinline void SetOffset(float d) { ((A*)this)->SetA(d); }                                             // 0x00c654b0
};
struct HandleThing : cGameData_s00eff790 {
    static const uint32_t NOUN_ID = 0x7abdd91;
    static const uint32_t TYPE = 0x7abdd8d;
    uint32_t pad04[(0x118 - 4) / 4];
    cHandleModel_s00eff790 mModel;                                       // +0x118
    void SetRadius(float r);                                             // 0x00c662b0
    void SetScale(float s);                                              // 0x00c66310
    void SetEnabled(bool b);                                              // 0x00c643a0
};
struct cTargetMorphHandle_s00eff790 : cGameData_s00eff790 {
    static const uint32_t NOUN_ID = 0x76f6e64;
    static const uint32_t TYPE = 0x76c67df;
    __forceinline void SetModel(uint32_t id) { ((COrn*)this)->Eb40(id); }                                          // 0x00c68b40
    void SetScale(float s);                                              // 0x00c68bd0
};
struct cHandleWindow_s00eff790 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void SetScale(float s);                                      // 0x40
    virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90();
    virtual void SetColor(const void* color);                            // 0x94
};
struct cArrowMorphHandle_s00eff790 : cGameData_s00eff790 {
    static const uint32_t NOUN_ID = 0x771ad6f;
    static const uint32_t TYPE = 0x771ad6a;
    uint32_t pad04[(0x34 - 4) / 4];
    cHandleWindow_s00eff790 mWindow;                                     // +0x34
    __forceinline void SetRange(float lo, float hi) { ((cMorphHandle_s00c6_5940*)this)->SetRange(lo, hi); }                                   // 0x00c666f0
    __forceinline void SetFacing(const Vector3_s00eff790& dir) { ((cMorphHandle_s00c6_5940*)this)->SetFacing((cSPVector3_s00c6_5940 const&)dir); }                        // 0x00c65940
    __forceinline void SetOrigin(const Vector3_s00eff790& pos) { ((A*)this)->SetPos((float*)&pos); }                        // 0x00c658e0
    cHandleWindow_s00eff790* operator->() { return &mWindow; }
};
struct cGameNounManager_s00eff790 {
};
template <class T>
inline T* CreateNoun_s00eff790()
{
    cGameNounManager_s00eff790* pManager = ((cGameNounManager_s00eff790*)::SP::NounManager());
    cGameData_s00eff790* p = (cGameData_s00eff790*)((SP::cGameNounManager*)pManager)->CreateNoun((EA::COM::ClassId)T::NOUN_ID);
    return p ? (T*)p->Cast(T::TYPE) : 0;
}
struct cHandleSet_s00eff790 { void Reset(); };                           // 0x00c63b20
struct cResourceHandleManager_s00eff790 {
    void Release(int kind, uint32_t handle, int flags);                  // 0x00f46410
};
struct cSimulatorState_s00eff790 {
    uint32_t pad[0x74 / 4];
    cResourceHandleManager_s00eff790* mpHandleManager;                   // +0x74
};
struct cHandleProps_s00eff790 { uint8_t pad[0xa6]; bool mbPickable; };
struct VObj; namespace Simulator { void* SpatialObjectCast(VObj* object); }
struct cTutorialChecklistState_s00eff790 {
    uint32_t mHandle;                                   // +0x00
    AutoRefCount_s00eff790<cGameData_s00eff790> mObjects[4];                // +0x04..+0x10
    AutoRefCount_s00eff790<cSimpleRotationRing_s00eff790> mRing3;           // +0x14
    AutoRefCount_s00eff790<cSimpleRotationRing_s00eff790> mRing0;           // +0x18
    AutoRefCount_s00eff790<cSimpleRotationRing_s00eff790> mRing1;           // +0x1c
    AutoRefCount_s00eff790<cSimpleRotationRing_s00eff790> mRing2;           // +0x20
    AutoRefCount_s00eff790<HandleThing> mBall;            // +0x24
    AutoRefCount_s00eff790<cTargetMorphHandle_s00eff790> mTarget;           // +0x28
    AutoRefCount_s00eff790<cArrowMorphHandle_s00eff790> mArrow0;            // +0x2c
    cHandleSet_s00eff790 mHandleSet;                              // +0x30
    uint32_t pad34[(0x54 - 0x34) / 4];
    AutoRefCount_s00eff790<cArrowMorphHandle_s00eff790> mArrow1;            // +0x54
    AutoRefCount_s00eff790<cArrowMorphHandle_s00eff790> mArrow2;            // +0x58
    AutoRefCount_s00eff790<cArrowMorphHandle_s00eff790> mArrow3;            // +0x5c
    AutoRefCount_s00eff790<cArrowMorphHandle_s00eff790> mArrow4;            // +0x60
    bool mbDirty;                                       // +0x64
    int mCount;                                         // +0x68
};
extern Vector3_s00eff790 g_016c7b98_s00eff790;                              // 0x016c7b98 arrow origin
extern Vector3_s00eff790 g_016c7c1c_s00eff790;                              // 0x016c7c1c arrow facing
extern const uint8_t g_0148b6ec[];                       // 0x0148b6ec
extern const uint8_t g_015ad304[];                       // 0x015ad304 colour
extern const uint8_t g_015ad310[];                       // 0x015ad310 colour
extern const uint8_t g_015ad31c[];                       // 0x015ad31c colour
extern float g_015ad34c, g_015ad350, g_015ad354, g_015ad358;
struct cTutorialCallbacks_s00eff790 {
    void SetAddObjectCallback(void (*fn)());            // 0x00b33ce0
    void SetRemoveObjectCallback(void (*fn)());         // 0x00b33cf0
};
void __cdecl f_eff760(void* obj, char flag);
bool __cdecl FUN_00efca60(char* a);
void __cdecl FUN_00efdee0();
void AddObjectGated_s00eff790();                                         // 0x00eff760
void FUN_00efca60_s00eff790();                                           // 0x00efca60
void ScenarioTutorials_PlacePlanetCamera_s00eff790();                    // 0x00efdee0

// @ 0x00eff790
void ScenarioTutorials_BuildChecklist()
{
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mbDirty = true;
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mCount = 0;
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mObjects[1] = 0;
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mObjects[0] = 0;
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mObjects[3] = 0;
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mObjects[2] = 0;
    uint32_t handle = (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mHandle;
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mHandle = 0;
    if (handle)
        (*(cSimulatorState_s00eff790**)&gpGlobalUI)->mpHandleManager->Release(1, handle, 0);

    static Vector3_s00eff790 kDirections[6] = {
        Vector3_s00eff790(1.0f, 0.0f, 0.0f), Vector3_s00eff790(0.0f, 1.0f, 0.0f), Vector3_s00eff790(0.0f, 0.0f, 1.0f),
        Vector3_s00eff790(-1.0f, 0.0f, 0.0f), Vector3_s00eff790(0.0f, -1.0f, 0.0f), Vector3_s00eff790(0.0f, 0.0f, -1.0f)
    };

    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing0 = CreateNoun_s00eff790<cSimpleRotationRing_s00eff790>();
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing0->SetAxis(0);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing0->SetRadius(5.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing0->SetC(16.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing0->SetOffset(0.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing0->mModel.SetUserData(0x546);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing0->mModel.SetDirections(6, kDirections, g_0148b6ec);

    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing1 = CreateNoun_s00eff790<cSimpleRotationRing_s00eff790>();
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing1->SetAxis(1);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing1->SetRadius(2.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing1->SetC(16.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing1->SetOffset(0.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing1->mModel.SetUserData(0x546);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing1->mModel.SetDirections(6, kDirections, g_0148b6ec);

    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing2 = CreateNoun_s00eff790<cSimpleRotationRing_s00eff790>();
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing2->SetAxis(2);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing2->SetRadius(5.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing2->SetC(16.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing2->SetOffset(2.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing2->mModel.SetUserData(0x546);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing2->mModel.SetDirections(6, kDirections, g_0148b6ec);

    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing3 = CreateNoun_s00eff790<cSimpleRotationRing_s00eff790>();
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing3->SetAxis(2);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing3->SetRadius(5.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing3->SetC(16.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing3->SetOffset(2.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing3->mModel.SetUserData(0x546);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mRing3->mModel.SetDirections(6, kDirections, g_0148b6ec);

    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mBall = CreateNoun_s00eff790<HandleThing>();
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mBall->SetRadius(1.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mBall->SetScale(1.2f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mBall->SetEnabled(1);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mBall->mModel.SetUserData(0x546);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mBall->mModel.SetDirections(6, kDirections, g_0148b6ec);

    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mTarget = CreateNoun_s00eff790<cTargetMorphHandle_s00eff790>();
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mTarget->SetModel(0x2fc096bc);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mTarget->SetScale(2.0f);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mHandleSet.Reset();

    AutoRefCount_s00eff790<cArrowMorphHandle_s00eff790> arrow;
    arrow = CreateNoun_s00eff790<cArrowMorphHandle_s00eff790>();
    arrow->SetRange(0.0f, 250.0f);
    arrow->mWindow.SetColor(g_015ad304);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mArrow0 = arrow;

    arrow = CreateNoun_s00eff790<cArrowMorphHandle_s00eff790>();
    arrow->SetFacing(g_016c7c1c_s00eff790);
    struct Scale {
        static Vector3_s00eff790 By(const Vector3_s00eff790& v, float s)
        {
            Vector3_s00eff790 r(v);
            r.x *= s; r.y *= s; r.z *= s;
            return Vector3_s00eff790(r.x, r.y, r.z);
        }
    };
    arrow->SetOrigin(Scale::By(g_016c7c1c_s00eff790, 7.0f));
    arrow->mWindow.SetColor(g_015ad304);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mArrow1 = arrow;

    arrow = CreateNoun_s00eff790<cArrowMorphHandle_s00eff790>();
    arrow->SetOrigin(g_016c7b98_s00eff790);
    arrow->mWindow.SetColor(g_015ad304);
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mArrow2 = arrow;

    arrow = CreateNoun_s00eff790<cArrowMorphHandle_s00eff790>();
    arrow->mWindow.SetColor(g_015ad31c);
    arrow->SetRange(g_015ad358, g_015ad358 + g_015ad354);
    arrow->SetOrigin(g_016c7b98_s00eff790);
    arrow->mWindow.SetScale(3.0f);
    ((cHandleProps_s00eff790* (*)(cArrowMorphHandle_s00eff790* handle))&Simulator::SpatialObjectCast)(arrow.mpObject)->mbPickable = false;
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mArrow3 = arrow;

    arrow = CreateNoun_s00eff790<cArrowMorphHandle_s00eff790>();
    arrow->mWindow.SetColor(g_015ad310);
    arrow->SetRange(g_015ad350, g_015ad350 + g_015ad34c);
    arrow->SetFacing(g_016c7c1c_s00eff790);
    arrow->SetOrigin(g_016c7b98_s00eff790);
    arrow->mWindow.SetScale(3.0f);
    ((cHandleProps_s00eff790* (*)(cArrowMorphHandle_s00eff790* handle))&Simulator::SpatialObjectCast)(arrow.mpObject)->mbPickable = false;
    (*(cTutorialChecklistState_s00eff790**)&g_016c7b88)->mArrow4 = arrow;

    ((cTutorialCallbacks_s00eff790*)::SP::GameViewManager())->SetAddObjectCallback((void (__cdecl*)())&f_eff760);
    ((cTutorialCallbacks_s00eff790*)::SP::GameViewManager())->SetRemoveObjectCallback((void (__cdecl*)())&FUN_00efca60);
    FUN_00efdee0();
}

// globals this file uses, with the values the game starts with
float g_1441a88 = 48.0f;  // 0x01441a88
float g_1477fc0 = 300.0f;  // 0x01477fc0
extern "C" float G_14853e0 = 4.0f;  // 0x014853e0
float g_148b6e8 = 1400.0f;  // 0x0148b6e8
uint8_t g_1569ab8 = 1;  // 0x01569ab8
uint8_t g_15acb40 = 1;  // 0x015acb40
extern "C" { char G_15accc8[24]; }  // 0x015accc8
extern "C" int G_15acce0 = 0;  // 0x015acce0
extern "C" char G_15accf8[36] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, 0, 0, -128, -65, 0, 0, -128, -65, 1, 0, 0, 0 };  // 0x015accf8
extern "C" char g_15acd1c[32] = { 4, 0, 0, 0, 0, 98, 97, 64, 0, 98, 98, 64, 0, 98, 99, 64, 0, 98, 100, 64, 0, 98, 101, 64, 0, 98, 102, 64, 98, 1, 98, 64 };  // 0x015acd1c
uint DAT_015acdf4 = 0x40666200u;  // 0x015acdf4
float g_15ad29c = 1.0f;  // 0x015ad29c
float g_15ad2ac = 1.5707964f;  // 0x015ad2ac
float g_15ad338 = 2.5f;  // 0x015ad338
float g_15ad33c = 8.0f;  // 0x015ad33c
float g_15ad340 = 4.0f;  // 0x015ad340
uint8_t g_15ad344 = 1;  // 0x015ad344
u8 DAT_0169e380 = 0;  // 0x0169e380
u8 DAT_0169e381 = 0;  // 0x0169e381
extern "C" void* G_16c7b30 = 0;  // 0x016c7b30
char g_16c7b60[4];  // 0x016c7b60
char g_16c7b80[4];  // 0x016c7b80
uint8_t g_16c7b8c = 0;  // 0x016c7b8c
uint8_t g_16c7b8d = 0;  // 0x016c7b8d
float g_16c7b98 = 0.0f;  // 0x016c7b98
float g_16c7b9c = 0.0f;  // 0x016c7b9c
char g_16c7c28[240];  // 0x016c7c28
extern "C" char g_15ad2b0 = 0;  // 0x015ad2b0
extern "C" float g_16c7ba0 = 0.0f;  // 0x016c7ba0

// Globals this file owns
Vector3_s00eff790 g_016c7c1c_s00eff790;   // 0x016c7c1c
int* g_16c7d1c;   // 0x016c7d1c

// Globals this file owns
float g_015ad34c = 50.0f;   // 0x015ad34c
float g_015ad350 = 25.0f;   // 0x015ad350
float g_015ad354 = 50.0f;   // 0x015ad354
float g_015ad358 = 15.0f;   // 0x015ad358
uint g_16c7aa8;           // 0x016c7aa8
uint g_16c7aac;           // 0x016c7aac
