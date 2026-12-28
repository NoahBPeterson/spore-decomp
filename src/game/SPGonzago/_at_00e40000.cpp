// src/game/SPGonzago/_at_00e40000.cpp -- migrated from slice(s) s00e4c9e0, s00e49a40, s00e48bb0, s00e47930, s00e47520, s00e46600, s00e45760, s00e44d20, s00e44200 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00e40000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cConfigManager.h"
#include "SP/cTelemetryItem.h"
#include "SP/cSPPaletteItem.h"
#include "cSPUILayout.h"
#include "cSPUIPropertyLayout.h"
#include "cSPUILayoutManager.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/RenderContext.h"
#include "SP/cCameraManager.h"
#include "SP/cString.h"
#include "SP/GameMode.h"
#include "SP/GlobalProperty.h"
#include "SP/Accessor.h"
#include "EA/Variant.h"
#include "cSPUIAnimator.h"
#include "SP/cSPMission.h"
#include "SP/cTypeDef.h"
#include <intrin.h>
#include <new>
#include <string.h>
#include "eastl/string.h"
#include "SP/EditorBaseHelpers.h"
#include "rw/math/vpu/Vector4.h"
using rw::math::vpu::Vector4;
#include "EA/LimitStopwatch.h"
#include "EA/Stopwatch.h"
using EA::LimitStopwatch;
using SP::cCameraManager;
#include "EA/UTFWin/IWinProc.h"
#include "EA/ResourceMan/Manager.h"
#include "Spui/F4.h"
#include "SP/cSPIdentity.h"
#include "EA/UTFWin/AllocAligned.h"
#include "EA/Hash/HashString.h"
#include "SP/GonzagoSystems.h"
#include "SP/PropertyHelpers.h"
#include "SP/cIPropertyManager.h"
#include "SP/EditorAccessors.h"
namespace SPUIHelpers { float GetElapsedSeconds(); }   // 0x00805080
extern "C" const char kAllocNameUI[];
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
extern "C" char vtbl_cEditorResource[];
namespace EA { class PropertyValue { public: bool* GetBool(); }; }
struct Batch2D;
struct IRenderMode;
struct KeyVector_s00e4_3270;
void CollectCivilizationModelKeys(KeyVector_s00e4_3270 *);
struct KeyVector_s00e4_3270;
void CollectAllSpeciesModelKeys(KeyVector_s00e4_3270 *);
float SseClamp01(float);
using SP::cString;
using EA::UTFWin::IWinProc;

// unnamed retail callees and globals (address in the comment)
uint8_t gForceTimelineMode;                                // @ 0x16acdf0

// ---- items of slice s00e44200 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Object {
    virtual int  AddRef();                                 // +0x00
    virtual int  Release();                                // +0x04
    virtual void Delete();                                 // +0x08
};
#define IOFF(n) virtual void v##n();
struct IWindow : Object {
    IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    virtual void BeforeRelease();                          // +0x20
    virtual void Unload();                                 // +0x24
    IOFF(28) IOFF(2c) IOFF(30) IOFF(34) IOFF(38) IOFF(3c) IOFF(40)
    IOFF(44) IOFF(48) IOFF(4c) IOFF(50) IOFF(54) IOFF(58)
    virtual void SetShadeColor(uint32_t color);            // +0x5c
    virtual void SetLayoutData(const Vector4* data);       // +0x60
    IOFF(64) IOFF(68) IOFF(6c) IOFF(70) IOFF(74) IOFF(78)
    virtual void SetVisible(int visible, int recursive);   // +0x7c
    IOFF(80) IOFF(84) IOFF(88) IOFF(8c) IOFF(90) IOFF(94) IOFF(98) IOFF(9c)
    IOFF(a0) IOFF(a4) IOFF(a8) IOFF(ac) IOFF(b0) IOFF(b4) IOFF(b8) IOFF(bc)
    IOFF(c0) IOFF(c4) IOFF(c8) IOFF(cc) IOFF(d0) IOFF(d4) IOFF(d8) IOFF(dc)
    IOFF(e0) IOFF(e4) IOFF(e8) IOFF(ec) IOFF(f0) IOFF(f4) IOFF(f8) IOFF(fc)
    IOFF(100) IOFF(104)
    virtual void SetParent(void* parent);                  // +0x108
};
struct cSPPaletteItem : Object {
    void Shutdown();                                       // 0x005c6710
};
struct RefCountBase {
    virtual int AddRef();                                  // +0x00
    virtual int Release();                                 // +0x04
};
struct cTwoBaseObj {
    virtual int  AddRef();                                 // +0x00
    virtual int  Release();                                // +0x04
    virtual void Delete();                                 // +0x08
    uint32_t     mPad04[3];                                // +0x04 .. +0x0f
    RefCountBase mSecond;                                  // +0x10
};
struct IFlaggedRelease {
    virtual void Release(int keep);                        // +0x00
};
struct IEffectsHandler {
    virtual void pad00();                                  // +0x00
    virtual void Release();                                // +0x04
    virtual void Delete(int unused);                       // +0x08
    virtual void SetEnabled(int enabled);                  // +0x0c
};
struct T12;
struct Vec12 {
    T12* mpBegin;                                          // +0x00
    T12* mpEnd;                                            // +0x04
    T12* mpCap;                                            // +0x08
    T12* erase(T12* first, T12* last);                     // 0x0050f740
};
struct cNotifier67dd50 {
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    IOFF(20) IOFF(24) IOFF(28) IOFF(2c) IOFF(30) IOFF(34) IOFF(38) IOFF(3c)
    IOFF(40) IOFF(44) IOFF(48) IOFF(4c) IOFF(50) IOFF(54) IOFF(58)
    virtual void SetNotificationA(uint32_t id, int value); // +0x5c
    virtual void SetNotificationB(uint32_t id, int value); // +0x60
};
struct cConfigManager {                                    // 0x0067dd30
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    IOFF(20) IOFF(24) IOFF(28) IOFF(2c)
    virtual int GetChoice(uint32_t id);                    // +0x30
};
struct cRenderTargetUser;
struct cHSM67de40 {                                        // 0x0067de40
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    virtual cRenderTargetUser* GetRenderTargets();         // +0x20
};
struct cRenderTargetUser {
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    virtual void SetCallbackTarget(void* target);          // +0x20
};
void EA_Messaging_RemoveHandler(void* handler, void* owner, void* ids,
                                void* extra, unsigned flags); // 0x00571db0
extern "C" cNotifier67dd50* Renderer_0067dd50() throw(...);                // 0x0067dd50
extern "C" cHSM67de40*      StatusDisplay() throw(...);                // 0x0067de40
extern uint8_t gForceTimelineMode;                         // @ 0x16acdf0
struct cSPUITimeline {
    uint32_t         mVtbl;                                // +0x00
    uint32_t         mSelfWindow;                          // +0x04 head of the embedded window subobject
    uint32_t         mPad08[3];                            // +0x08 .. +0x13
    void*            mpCallbackTarget;                     // +0x14 handed to the render targets
    uint32_t         mPad18;                               // +0x18
    IFlaggedRelease* mpAnimatorA;                          // +0x1c
    cSPUILayout*     mpLayoutA;                            // +0x20
    cSPUILayout*     mpLayoutB;                            // +0x24
    IWindow*         mpWindowA;                            // +0x28
    IWindow*         mpWindowB;                            // +0x2c
    cSPUILayout*     mpLayout;                             // +0x30 the timeline layout Show() drives
    uint32_t         mPad34;                               // +0x34
    IWindow*         mpModalOwner;                         // +0x38
    IWindow*         mpCreatureWindow;                     // +0x3c
    uint32_t         mPad40;                               // +0x40
    IWindow*         mpTribeWindow;                        // +0x44
    uint32_t         mPad48;                               // +0x48
    IWindow*         mpCivWindow;                          // +0x4c
    uint32_t         mPad50[2];                            // +0x50 .. +0x57
    IWindow*         mpCreatureButton;                     // +0x58
    uint32_t         mPad5c;                               // +0x5c
    IWindow*         mpTribeButton;                        // +0x60
    uint32_t         mPad64[0x56];                         // +0x64 .. +0x1bb
    cSPPaletteItem*  mpPaletteItem;                        // +0x1bc
    Object*          mpPaletteInfo;                        // +0x1c0
    IWindow*         mpPaletteRollover;                    // +0x1c4
    IWindow*         mpEventRollover;                      // +0x1c8
    uint32_t         mPad1cc[0x28];                        // +0x1cc .. +0x26b
    bool             mbCreatureWindowShown;                // +0x26c
    bool             mbTribeWindowShown;                   // +0x26d
    uint8_t          mPad26e[0x0e];                        // +0x26e .. +0x27b
    bool             mbPanelReady;                         // +0x27c
    uint8_t          mPad27d[3];                           // +0x27d .. +0x27f
    int              mnPanelState;                         // +0x280
    int              mnShowMode;                           // +0x284
    uint32_t         mPad288[3];                           // +0x288 .. +0x293
    int              mnGameLevel;                          // +0x294
    uint32_t         mPad298[0x23];                        // +0x298 .. +0x323
    void*            mpMsgServer;                          // +0x324
    void*            mpMsgOwner;                           // +0x328
    void*            mpMsgIDs;                             // +0x32c
    IEffectsHandler* mpEffectsHandler;                     // +0x330
    unsigned         mMsgFlags;                            // +0x334
    cSPUILayout*     mpLayoutC;                            // +0x338
    cSPUILayout*     mpLayoutD;                            // +0x33c
    uint32_t         mPad340[9];                           // +0x340 .. +0x363
    IWindow*         mpRowWindows[10];                     // +0x364
    IWindow*         mpRowIcons[10];                       // +0x38c
    cTwoBaseObj*     mpRowData;                            // +0x3b4
    IWindow*         mpRowExtras[10];                      // +0x3b8
    uint32_t         mPad3e0[26];                          // +0x3e0 .. +0x447
    IFlaggedRelease* mpAnimatorB;                          // +0x448
    uint32_t         mPad44c;                              // +0x44c
    Vec12           mCellKeys;                            // +0x450
    uint32_t         mPad45c[2];                           // +0x45c .. +0x463
    Vec12           mCreatureKeys;                        // +0x464

    IWindow* Self() { return (IWindow*)&mSelfWindow; }     // the embedded window at +0x04

    void Show(int show);                                   // 0x00e44200
    bool HandleTimelineMessage(uint32_t msgID, void* payload); // 0x00e449b0
    void FUN_00e37910();                                   // 0x00e37910
    void FUN_00e3e7f0();                                   // 0x00e3e7f0
    void FUN_00e42100();                                   // 0x00e42100
    void FUN_00e43280();                                   // 0x00e43280
};
static __forceinline void Clear_e44a30(IWindow*& p) { if (IWindow* t = p) { p = 0; t->Release(); } }
struct cSPUITimelineShutdownBase {
    virtual void Destroy();                                // 0x00e44a30
    uint32_t         mPad04;                               // +0x04 (body +0x04)
    uint32_t         mPad08[5];                            // +0x08 .. +0x1b (body +0x00 .. +0x13)
    void*            mpCallbackTarget;                     // +0x1c (body +0x14)
    uint32_t         mPad20;                               // +0x20 (body +0x18)
    IFlaggedRelease* mpAnimatorA;                          // +0x24 (body +0x1c)
    cSPUILayout*     mpLayoutA;                            // +0x28 (body +0x20)
    cSPUILayout*     mpLayoutB;                            // +0x2c (body +0x24)
    IWindow*         mpWindowA;                            // +0x30 (body +0x28)
    IWindow*         mpWindowB;                            // +0x34 (body +0x2c)
    uint32_t         mPad38[3];                            // +0x38 .. +0x43 (body +0x30 .. +0x3b)
    IWindow*         mpCreatureWindow;                     // +0x44 (body +0x3c)
    uint32_t         mPad48;                               // +0x48 (body +0x40)
    IWindow*         mpTribeWindow;                        // +0x4c (body +0x44)
    uint32_t         mPad50[0x5d];                         // +0x50 .. +0x1c3 (body +0x48 .. +0x1bb)
    cSPPaletteItem*  mpPaletteItem;                        // +0x1c4 (body +0x1bc)
    Object*          mpPaletteInfo;                        // +0x1c8 (body +0x1c0)
    IWindow*         mpPaletteRollover;                    // +0x1cc (body +0x1c4)
    IWindow*         mpEventRollover;                      // +0x1d0 (body +0x1c8)
    uint32_t         mPad1d4[0x56];                        // +0x1d4 .. +0x32b (body +0x1cc .. +0x323)
    void*            mpMsgServer;                          // +0x32c (body +0x324)
    void*            mpMsgOwner;                           // +0x330 (body +0x328)
    void*            mpMsgIDs;                             // +0x334 (body +0x32c)
    IEffectsHandler* mpEffectsHandler;                     // +0x338 (body +0x330)
    unsigned         mMsgFlags;                            // +0x33c (body +0x334)
    cSPUILayout*     mpLayoutC;                            // +0x340 (body +0x338)
    cSPUILayout*     mpLayoutD;                            // +0x344 (body +0x33c)
    uint32_t         mPad348[9];                           // +0x348 .. +0x36b (body +0x340 .. +0x363)
    IWindow*         mpRowWindows[10];                     // +0x36c (body +0x364)
    IWindow*         mpRowIcons[10];                       // +0x394 (body +0x38c)
    cTwoBaseObj*     mpRowData;                            // +0x3bc (body +0x3b4)
    IWindow*         mpRowExtras[10];                      // +0x3c0 (body +0x3b8)
    uint32_t         mPad3e8[26];                          // +0x3e8 .. +0x44f (body +0x3e0 .. +0x447)
    IFlaggedRelease* mpAnimatorB;                          // +0x450 (body +0x448)
    uint32_t         mPad454;                              // +0x454 (body +0x44c)
    Vec12           mCellKeys;                            // +0x458 (body +0x450)
    uint32_t         mPad464[2];                           // +0x464 .. +0x46b (body +0x45c .. +0x463)
    Vec12           mCreatureKeys;                        // +0x46c (body +0x464)

};
struct cTimelineHead_e44a30 { virtual void h0(); };
struct cTimelineWindow_e44a30 { virtual void w0(); };
struct cSPUITimelineShutdown : cTimelineHead_e44a30, cTimelineWindow_e44a30, cSPUITimelineShutdownBase {
    virtual void Destroy();
};
// ---- items of slice s00e44200 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" cNotifier67dd50* Renderer_0067dd50() throw(...);                // 0x0067dd50
extern "C" cHSM67de40*      StatusDisplay() throw(...);                // 0x0067de40

// ---- items of slice s00e44d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float gkHalf;                                   // 0x01471064  (0.5f)
extern const float gkSettleTime;                             // 0x01486374  (0.8f)
extern const float gkHoldTime;                               // 0x01481ca8  (0.2f)
typedef unsigned char uchar;
extern uchar gPendingUpgrade;                                       // 0x015a5a84
const int kEqualConstraint = 0;
struct Constraint {
    int mKey;                                                // +0x00
    int mType;                                               // +0x04
    int mValue;                                              // +0x08

    Constraint(int key, int type, int value);                // 0x00558960
    ~Constraint();                                           // 0x006066f0
};
struct ConstraintNode {
    Constraint mConstraint;                                  // +0x00
    char mPad00c[0x24 - 0x0c];

    ConstraintNode(const Constraint& value);                 // 0x00606880
};
struct ConstraintVector {
    Constraint* mpBegin;                                     // +0x00
    Constraint* mpEnd;                                       // +0x04
    Constraint* mpCap;                                       // +0x08

    int  Count() const { return (int)(mpEnd - mpBegin); }
    void PushBack(const Constraint& value);                  // 0x004e18e0
};
struct ConstraintNodeVector {
    ConstraintNode* mpBegin;                                 // +0x00
    ConstraintNode* mpEnd;                                   // +0x04
    ConstraintNode* mpCap;                                   // +0x08

    void PushBack(const Constraint& value);                  // 0x004e38d0 / 0x004e39d0
};
typedef Constraint TemplateKey;
struct TemplateKeyVector {
    TemplateKey* mpBegin;                                    // +0x00
    TemplateKey* mpEnd;                                      // +0x04
    TemplateKey* mpCap;                                      // +0x08
};
struct ObjectTemplateDB {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();
    // vtable +0x24: collect the templates matching one constraint round
    virtual void QueryMatchingParts(TemplateKeyVector* pOut, int round, ConstraintNodeVector* pPending);
};
extern void* gObjectTemplateDB;                              // 0x015fcc74
extern "C" void __cdecl CollectUpgradeHead(ConstraintVector* pSlots);      // 0x00e434a0
extern "C" void __cdecl CollectUpgradeLimb(ConstraintVector* pSlots);      // 0x00e3ede0
struct cUITimedTooltip { bool UpdateA(); bool UpdateB(); bool UpdateC(); };   // 0x00e36cd0, 0x00e36d30, 0x00e36d80
struct Timeline_s00e3_7f90 { bool Step(); };                                  // 0x00e38c90
struct cSPUITimeline_s00e3_a990 { bool ShowNextPlayItem(); void UpdateState(); void HandleMessage(int kind, int a, int b); };  // 0x00e3b0b0, 0x00e3afb0, 0x00e3b390
struct EditorValidity {
    cUITimedTooltip* Tooltip() { return (cUITimedTooltip*)this; }
    cSPUITimeline_s00e3_a990* PlayItems() { return (cSPUITimeline_s00e3_a990*)this; }
    char mPad000[0x3f0];
    int  mState;                                             // +0x3f0
    char mPad3f4[0x450 - 0x3f4];
    float mField450;                                         // +0x450
    uchar mDone;                                             // +0x454
    char mPad455[0x45c - 0x455];
    int  mCell;                                              // +0x45c
    ConstraintVector mUpgradeSlots;                          // +0x460
    char mPad46c[0x474 - 0x46c];
    TemplateKey* mpOutBegin;                                 // +0x474
    TemplateKey* mpOutEnd;                                   // +0x478
    char mPad47c[0x494 - 0x47c];
    float mField494;                                         // +0x494
    float mField498;                                         // +0x498
    uchar mCancelled;                                        // +0x49c
    char mPad49d[0x4f0 - 0x49d];
    EA::Stopwatch mPart4f0;                              // +0x4f0
    uchar mField508;                                         // +0x508
    char mPad509[0x510 - 0x509];
    EA::Stopwatch mPart510;                              // +0x510
    uchar mField528;                                         // +0x528
    char mPad529[0x530 - 0x529];
    EA::Stopwatch mPart530;                              // +0x530
    EA::Stopwatch mPart548;                              // +0x548

    bool StepBack();                                         // 0x00e38bb0
    void StartFadeOut();                                     // 0x00e390d0
    void ShowValidity();                                     // 0x00e39200
    void RefreshLayout();                                    // 0x00e40420

    void CommitUpgradeSlots();                               // 0x004f6b70.. (slot range commit)
    void AddCellUpgradeParts(int cell);                      // 0x00e44d20
    void Tick();                                             // 0x00e45460
};
const int kMaxUpgradeParts = 15;
const int kCellUpgradeHead     = 0x1654c00;
const int kCellUpgradeHeadAlt  = 0x1654c01;
const int kCellUpgradeBody     = 0x1654c02;
const int kCellUpgradeLimb     = 0x1654c04;
const int kCellUpgradeCreature = 0x1654c05;
// ---- items of slice s00e44d20 end

// ---- items of slice s00e45760 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline bool KeyInstance(void* list, uint32_t key, void* out) {
    return SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)list, key, (uint32_t*)out);
}
extern "C" char   __cdecl GetPropertyAsText(void* obj, uint32_t key, void* out);       // 0x006a1360
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, uint32_t id, bool& result);  // 0x00407190
static __forceinline bool BoolProperty(void* list, uint32_t id, void* result) {
    return GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)list, id, *(bool*)result);
}
extern "C" void*  __cdecl f_b3d410(int a);                                          // 0x00b3d410
namespace SPUIHelpers { void   __cdecl AnchorTooltipToWindow(void* a, void* b, char c); }                   // 0x00808b20
struct PopupCalls {                                                                 // the popup object (thiscall)
    void  FUN_005e4560(void* pWin);                                                 // 0x005e4560 UpdateRollover (ret 4)
    void* FUN_005e2cb0();                                                           // 0x005e2cb0 getter
    void  RefreshLevel();                                                           // 0x005e2ca0
};
struct UIMgrCalls { bool FUN_00e3b390(int kind, int a, int b); };                   // 0x00e3b390 HandleMessage (thiscall, ret 12)
uint8_t DAT_015a5a85 = 1;                                // 0x015a5a85 (used in a goto function)
struct TimelineItemColor { float r, g, b; };
TimelineItemColor gDefaultTimelineItemColor = { 1.0f, 1.0f, 1.0f };
int DAT_015a5b30 = 1111900416;                                // 0x015a5b30
typedef unsigned int uintptr_t;
struct Object_s00e4_5760 {
    virtual int  AddRef();                 // +0x00 0x00432a50
    virtual int  Release();                // +0x04
    virtual void ScalarDeletingDtor();     // +0x08
};
struct Rect  { float x, y, z, w; };
struct Point { float x; float y; };
class cSPUILayout_s00e4_5760 : public Object_s00e4_5760 { public:
    bool     Init();                                        // 0x00828250
    void     SetCargoKey(int key, int val);                // 0x00827fa0
    EA::UTFWin::IWindow* GetRootWindow();                               // 0x00828100
};
class cSPUIPropertyLayout_s00e4_5760 : public cSPUILayout_s00e4_5760 { public:
    void*                   mpVtbl1;                        // +0x04
    uint8_t                 pad08[4];                       // +0x08
    cSPUILayout_s00e4_5760  mLayout;                        // +0x0c embedded layout subobject
    cSPUILayout* Layout() { return (cSPUILayout*)&mLayout; }
    uint8_t                 pad10[0x10];                    // +0x10
    EA::UTFWin::IWindow*     mpWin20;                        // +0x20
    uint8_t                 pad24[0x40];                    // +0x24
    void*                   mpProps;                        // +0x64
    uint8_t                 pad68[0x10];                    // +0x68
    EA::UTFWin::IWindow*     mpTitleWin;                     // +0x78
    EA::UTFWin::IWindow*     mpWin7c;                        // +0x7c
    EA::UTFWin::IWindow*     mpWin80;                        // +0x80
    uint8_t                 pad84[0x20];                    // +0x84
    void*                   mpPopup;                        // +0xa4
    void SetRootWindowId(uint32_t id);                      // 0x00c87bc0
    char InitLayout(EA::UTFWin::IWindow* pParent);                            // 0x00e462c0
    bool OnLayoutMessage(int a, int* msg);                  // 0x00e463d0
};
struct RenderCtx {
    Batch2D *Begin2D(IRenderMode *mode);                              // 0x0095bc10
    void  End2D();                                          // 0x0095bb20
};
struct IntVector { uint8_t pad00[0x0c]; int* begin; int* end; int* cap; void resize(uint32_t n); };
struct ColorRGB_s00e4_61c0 {
    float r, g, b;
    ColorRGB_s00e4_61c0(float r_, float g_, float b_) : r(r_), g(g_), b(b_) {}
};
struct ObjA8;
struct cSPUITimeline_s00e4_5760 {
    uint8_t       pad000[0x0c];             // +0x00
    cSPUILayout*  mpLayout0c;               // +0x0c
    cSPUIPropertyLayout_s00e4_5760* mpLayout10;        // +0x10
    cSPUIPropertyLayout_s00e4_5760* mpLayout14;        // +0x14
    uint8_t       pad018[0x08];             // +0x18
    EA::UTFWin::IWindow*      mpWin20;                  // +0x20
    uint8_t       pad024[0x14];             // +0x24
    EA::UTFWin::IWindow*      mpWindow1;                // +0x38
    uint8_t       pad03c[0x0c];             // +0x3c
    EA::UTFWin::IWindow*      mpWindow2;                // +0x48
    uint8_t       pad04c[0x04];             // +0x4c
    ColorRGB_s00e4_61c0* mpField50;         // +0x50
    EA::UTFWin::IWindow*   mpView54;                 // +0x54
    EA::UTFWin::IWindow*   mpView58;                 // +0x58
    uint8_t       pad05c[8];                // +0x5c
    void*         mpProps;                  // +0x64
    uint8_t       pad068[0x1c];             // +0x68
    float         m_f84;                    // +0x84
    float         m_f88;                    // +0x88
    uint8_t       pad08c[0x1c];             // +0x8c
    ObjA8*        mpEntry;                  // +0xa8
    uint8_t       pad0ac[0x30];             // +0xac
    float         m_f_dc;                   // +0xdc
    uint8_t       mb_e0;                    // +0xe0
    uint8_t       pad0e1[0x03];             // +0xe1
    uint32_t      m_fieldE4;                // +0xe4
    uint8_t       pad0e8[0x20];             // +0xe8
    uint8_t       mb108;                    // +0x108
    uint8_t       pad109[0x77];             // +0x109
    int*          mpArr180;                 // +0x180
    int*          mpArr184;                 // +0x184
    uint8_t       pad188[0xbd];             // +0x188
    uint8_t       mb245;                    // +0x245
    uint8_t       pad246[0x02];             // +0x246
    float         m_f248;                   // +0x248
    uint8_t       pad24c[0x1c];             // +0x24c
    uint8_t       mb268;                    // +0x268
    uint8_t       mb269;                    // +0x269
    uint8_t       pad26a[0x02];             // +0x26a
    float         m_f26c;                   // +0x26c
    float         m_f270;                   // +0x270
    uint8_t       pad274[0xd8];             // +0x274
    LimitStopwatch m_stopwatch;             // +0x34c
    uint8_t       pad350[0x1c];             // +0x350
    uint8_t       mb36c;                    // +0x36c
    uint8_t       mb36d;                    // +0x36d
    uint8_t       pad36e[0xe6];             // +0x36e
    cSPUIAnimator* mpAnimator;              // +0x454
    uint8_t       pad458[0x30];             // +0x458
    uint8_t       mb488;                    // +0x488

    bool  DoMessage(int cmd, int* msg);                     // 0x00e45760
    float FUN_00e460d0();                                   // 0x00e460d0
    char  FUN_00e46140(void* out);                          // 0x00e46140
    char  FUN_00e46180(void* out);                          // 0x00e46180
    ColorRGB_s00e4_61c0 GetItemColor(uint32_t idx);         // 0x00e461c0
    void  SetItemColor(uint32_t idx, unsigned char on);    // 0x00e46210
};
namespace SP { class cSPUITimeline { public: bool FUN_00e37750(); void BeginCloseTimeline(); double FUN_00e37d70(float v); }; }
static __forceinline SP::cSPUITimeline* Ui(void* self) { return (SP::cSPUITimeline*)self; }
struct cTimelinePanel {
    void  FUN_00e37f90(void* out, int idx, int which);      // 0x00e37f90
    void* FUN_00e37e50(int idx, int which);                 // 0x00e37e50
    void  FUN_00e400f0(float v);                            // 0x00e400f0
    bool  FUN_00e3c1a0(void* a, void* b, void* c, void* d,
                       int e, int f, int g, float h);       // 0x00e3c1a0
    void  FUN_00e423a0(int a);                              // 0x00e423a0
    void  FUN_00e38240();                                   // 0x00e38240
    void  Show(int a);                                      // 0x00e44200
    void  FUN_00e3b390(void* evt, int a, int b);            // 0x00e3b390
    void  FUN_00e37d70(float v);                            // 0x00e37d70
};
static inline cTimelinePanel* BASE(cSPUITimeline_s00e4_5760* self) {
    return (cTimelinePanel*)((char*)self - 4);
}
struct VecContainer;                                        // 0x00e45fe0 (member: IsMember)
struct VisNode;                                             // 0x00e46020 (member: SetVisibleRecursive)
extern "C" void FUN_00e45e90(int a1, IntVector* out, uint32_t key, int obj) throw(...);  // 0x00e45e90
struct PropLayoutCtor;                                     // 0x00e46260 (member: Construct)
struct VecContainer {
    uint8_t pad00[0xc0];                                    // +0x00
    eastl::vector<int> mIds;                                // +0xc0
    bool IsMember(int id);                                  // 0x00e45fe0
};
struct VisNode {
    uint8_t pad00[0x10];                                    // +0x00
    cSPUILayout* mpLayout10;                     // +0x10
    cSPUILayout* mpLayout14;                     // +0x14
    uint8_t pad18[8];                                       // +0x18
    EA::UTFWin::IWindow* mpWin20;                            // +0x20
    uint8_t pad24[0x48];                                    // +0x24
    char mbVisible;                                         // +0x6c
    uint8_t pad6d[0x53];                                    // +0x6d
    VisNode** mpChildBegin;                                 // +0xc0
    VisNode** mpChildEnd;                                   // +0xc4
    void SetVisibleRecursive(char on);                      // 0x00e46020
};
struct PropLayoutCtor {
    cSPUIPropertyLayout_s00e4_5760* Construct();                       // 0x00e46260
};
// ---- items of slice s00e45760 end

// ---- items of slice s00e46600 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void _ReadWriteBarrier(void);
extern "C" __declspec(dllimport) double __cdecl ceil(double x);
extern "C" void* PTR_AddRef_01482370;   // 0x1482370
extern "C" void* PTR_FUN_01482360;      // 0x1482360
extern "C" void* PTR_AddRef_014823a8;   // 0x14823a8
extern "C" void* PTR_FUN_01482398;      // 0x1482398
extern "C" char g_13ec458[];   // 0x13ec458
extern "C" float DAT_013f4fd0 = 4.2949673e+09f;         // 0x13f4fd0
extern "C" float DAT_013f6a30 = 0.008f;         // 0x13f6a30
extern "C" float  DAT_01485720;         // 0x1485720
extern "C" float DAT_01471064 = 0.5f;         // 0x1471064
extern wchar_t gEmptyString16[];       // 0x1667bac
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
struct Rollover;
struct VerbIcon_s005e_2cb0 { Rollover* Fn2cb0(); };                                             // 0x005e2cb0
class cVerbIconRollover { public: void SetVisibility(unsigned int a, unsigned int b); };        // 0x006052c0
struct RCObj;
struct RCRef { RCRef& Assign(RCObj* p); };                                                      // 0x006428c0
struct CPL { ~CPL(); void ctor(); void SetFlag(bool value); };                                    // 0x828670 ??1CPL, 0x8286d0 ??0CPL
struct RefVecObj {
    uint32_t mWord[3];
    void dtor();
};                                            // 0x4b5440
struct EaVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    int dtor();
};                                             // 0xae6970
struct IObj_s00e3_f970;
struct Vec2_s00e3_f970;
struct Vec4_s00e3_f970;
struct EntryPanel_s00e3_f970 {
    Vec2_s00e3_f970* GetAnimVec2(Vec2_s00e3_f970* out, IObj_s00e3_f970* child);   // 0x00e40010
    Vec4_s00e3_f970* GetAnimVec4(Vec4_s00e3_f970* out, IObj_s00e3_f970* child);   // 0x00e40080
};
struct GmeGlobal {                                                           // 0xe37f30 (thiscall, 1 arg, ret 4)
    float FUN_00e37f30(void* arg);
};
struct CString {
    u32 a, b, c, d, e;
    void  ctor();                                        // 0x6b5060
    SP::cString* Str() { return (SP::cString*)this; }
};
char  __cdecl SP_VectorReserve(void* pm, u32 key, void* out, void* out2);    // 0x6a0ae0
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float x_, float y_) : x(x_), y(y_) {}
    Vec2(const Vec2& o) : x(o.x), y(o.y) {}
    Vec2& operator=(const Vec2& o) { x = o.x; y = o.y; return *this; }
};
struct TimelineWin {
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
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual Vec2 Transform(Vec2 v); // +0xc0
};
extern "C" unsigned short g_1667bae;        // 0x1667bae
struct WString {
    u16* mpBegin;
    u16* mpEnd;
    u16* mpCap;
};
struct ObjA8;
struct IPropList;
struct Timeline;
struct Timeline {
    u8  pad00[0x10];
    cSPUILayout* p10;      // +0x10  layout A
    cSPUILayout* p14;      // +0x14  layout B
    u8  pad18[4];
    void* p1c;      // +0x1c
    void* p20;      // +0x20
    u8  pad24[0x40];
    IPropList* mpProps;   // +0x64
    u32 id68;       // +0x68
    u8  b6c;        // +0x6c
    u8  b6d;        // +0x6d
    u8  pad6e[2];
    float f70;      // +0x70
    float f74;      // +0x74
    float f78;      // +0x78
    float f7c;      // +0x7c
    float f80;      // +0x80
    float f84;      // +0x84
    WString mText;  // +0x88
    u8  pad94[0x14];
    ObjA8* pa8;     // +0xa8
    u8  padac[0x14];
    Timeline** pc0; // +0xc0   vector begin
    Timeline** pc4; // +0xc4   vector end
    u32   ucc;      // +0xc8
    u8  padd0[8];
    u32   ud4;      // +0xd4
    u32   ud8;      // +0xd8
    float fdc;      // +0xdc
    u8  be0;        // +0xe0
    u8  pade1[3];
    u32   ue4;      // +0xe4
    u32   ue8;      // +0xe8
    u8  bec;        // +0xec
    u8  bed;        // +0xed
    u8  padee[2];
    u32   uf0;      // +0xf0
    u8  bf4;        // +0xf4
    u8  padf5[3];
    float ff8;      // +0xf8
    float ffc;      // +0xfc
    float f100;     // +0x100
    float f104;     // +0x104
    u8  b108;       // +0x108
    u8  b109;       // +0x109

    void FUN_00e46600(void* p2, int p3, u32 p4, u32 p5);
    void FUN_00e46880(int p2);
    void FUN_00e46d80(float a, float b, bool c, float d, float e, bool f);
    Vec2 FUN_00e470a0();
    bool  FUN_00e47100(void* out);
    void  FUN_00e47460();
    float FUN_00e460d0();   // 0xe460d0
    void  FUN_00e48fa0(void* a, float b, u32 c, float d);   // 0xe48fa0
};
#define VTOBJ(o)  (*(void***)(o))
// ---- items of slice s00e46600 end

// ---- items of slice s00e47520 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct IWindow_s00e4_7520 {
    PV8 PV4 PV2                              // +0x00..+0x34  slots 0..13
    virtual float* Rect();                   // +0x38  slot 14 -> {x,y,w,h}
    PV8 PV4 PV2                              // +0x3c..+0x70  slots 15..28
    virtual void   Resize(float w, float h); // +0x74  slot 29
    PV                                       // +0x78  slot 30
    virtual void   Slot7C(int a, int b);     // +0x7c  slot 31
};
struct WString_s00e4_7520 {                             // eastl::basic_string<wchar_t>
    const wchar_t* mBegin;                   // +0x00
    const wchar_t* mEnd;                     // +0x04
    const wchar_t* mCapacity;                // +0x08
};
struct Variant {                             // EA::Variant
    char          mPad[0x10];                // +0x00..+0x0f
    unsigned char mFlags;                    // +0x10
    char          mPad2[3];                  // +0x11..+0x13
    Variant(const WString_s00e4_7520& src);             // 0x5a74a0
public: void Destruct(bool);
};
struct A8Inner {                             // descriptor reached through +0xa8
    int   m00;                               // +0x00
    float m04;                               // +0x04
    u32   m08;                               // +0x08
    u32   m0C;                               // +0x0c
    u32   m10;                               // +0x10
    u32   m14;                               // +0x14
};
struct ObjA8 {                               // per-property timeline entry
    char     mPad[0x0c];                     // +0x00..+0x0b
    A8Inner* m0C;                            // +0x0c
};
struct PtrVec {                              // SPVector<ObjA8*> at +0xac
    ObjA8** mBegin;                          // +0x00
    ObjA8** mEnd;                            // +0x04
    ObjA8** mCap;                            // +0x08
    PtrVec *assignSlow(PtrVec const &src);      // 0xb8ef40
};
struct PL;                                   // cSPUIPropertyLayout
struct AutoRef;
struct ARVec {                               // SPVector<AutoRefCount> at +0xc0
    PL** mBegin;                             // +0x00
    PL** mEnd;                               // +0x04
    PL** mCap;                               // +0x08
    __declspec(noalias) void DoInsertPtr(PL** pos, PL* const& v); // 0xaea5d0
    inline void push_back(const AutoRef& value);
};
struct PL {
    virtual void AddRef();                   // +0x00  slot 0
    virtual void Release();                  // +0x04  slot 1

    char     mPad04[0x18];                   // +0x04..+0x1b
    void*    m1c;                            // +0x1c
    void*    m20;                            // +0x20
    char     mPad24[0x44];                   // +0x24..+0x67
    int      m68;                            // +0x68
    char     mPad6c[0x0c];                   // +0x6c..+0x77
    IWindow_s00e4_7520* m78;                            // +0x78
    IWindow_s00e4_7520* m7c;                            // +0x7c
    IWindow_s00e4_7520* m80;                            // +0x80
    char     mPad84[0x24];                   // +0x84..+0xa7
    ObjA8*   mA8;                            // +0xa8
    PtrVec   mVec;                           // +0xac..+0xb7
    char     mPadB8[0x08];                   // +0xb8..+0xbf
    ARVec    mRefs;                          // +0xc0..+0xcb
    char     mPadCC[0x08];                   // +0xcc..+0xd3
    int      mD4;                            // +0xd4
    char     mPadD8[0x04];                   // +0xd8..+0xdb
    float    mDC;                            // +0xdc
    char     mE0;                            // +0xe0
    char     mPadE1[0x03];                   // +0xe1..+0xe3
    int      mE4;                            // +0xe4
    char     mPadE8[0x05];                   // +0xe8..+0xec
    char     mED;                            // +0xed

    void   func20h();                                       // 0x828740
    void   Fn828c30(void* key, Variant* v, int a, int b);   // 0x828c30
    void   Fn46600(void* timeline, int e, unsigned a, unsigned b); // 0xe46600
    void   Fn3cf60(PL* t);                                  // 0xe3cf60

    void FUN_00e47520(int flag, PL* t);
    void FUN_00e47700(PtrVec* src);
    inline void SetEntry(ObjA8* w, void* tl);
};
struct AutoRef {
    PL* mpObject;
    AutoRef(PL* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }
};
inline void ARVec::push_back(const AutoRef& value)
{
    if (mEnd < mCap) {
        PL** slot = mEnd++;
        if (slot) {
            *slot = value.mpObject;
            if (value.mpObject) value.mpObject->AddRef();
        }
    } else {
        DoInsertPtr(mEnd, value.mpObject);
    }
}
inline void PL::SetEntry(ObjA8* w, void* tl)
{
    mA8 = w;
    if (w != 0) {
        int e = w->m0C->m00;
        m68 = e;
        Fn46600(tl, e, 1, 0);
    }
}
struct SPUIPropertyLayout {
    void*    mpVtbl0;                  // +0x00
    void*    mpVtbl1;                  // +0x04
    u32      mField08;                       // +0x08
    Object*  mpChildA;                       // +0x0c
    Object*  mpChildB;                       // +0x10
    Object*  mpChildC;                       // +0x14
    u32      mField18;                       // +0x18
    Object*  mpOwnerA;                       // +0x1c
    Object*  mpOwnerB;                       // +0x20
    Object*  mpOwnerC;                       // +0x24
    RefVecObj mHelper;                        // +0x28
    u8       pad34[8];                       // +0x34
    EaVector mVecA;                          // +0x3c
    u8       pad48[8];                       // +0x48
    int*     mpCounted;                      // +0x50 array whose count sits at [-1]
    u32      mField54;                       // +0x54
    u32      mField58;                       // +0x58
    u8       pad5c[8];                       // +0x5c
    Object*  mpOwnerD;                       // +0x64
    u32      mField68;                       // +0x68
    u8       mbFlag6c;                       // +0x6c
    u8       mbFlag6d;                       // +0x6d
    u8       pad6e[2];                       // +0x6e
    float    mField70;                       // +0x70
    float    mField74;                       // +0x74
    Object*  mpOwnerE;                       // +0x78
    Object*  mpOwnerF;                       // +0x7c
    Object*  mpOwnerG;                       // +0x80
    u8       pad84[4];                       // +0x84
    u16*     mpTextBegin;                    // +0x88
    u16*     mpTextEnd;                      // +0x8c
    u16*     mpTextCap;                      // +0x90
    u8       pad94[4];                       // +0x94
    Object*  mpOwnerH;                       // +0x98
    cTwoBaseObj* mpHolder;                   // +0x9c
    Object*  mpOwnerI;                       // +0xa0
    Object*  mpOwnerJ;                       // +0xa4
    ObjA8*   mpEntry;                        // +0xa8
    PtrVec   mEntries;                       // +0xac
    u8       padb8[8];                       // +0xb8
    EaVector mVecB;                          // +0xc0
    u8       padcc[8];                       // +0xcc
    u32      mFieldD4;                       // +0xd4
    u32      mFieldD8;                       // +0xd8
    float    mFieldDC;                       // +0xdc
    u8       mbFlagE0;                       // +0xe0
    u8       padE1[3];                       // +0xe1
    u32      mFieldE4;                       // +0xe4
    u8       padE8[4];                       // +0xe8
    u8       mbFlagEC;                       // +0xec
    u8       mbFlagED;                       // +0xed
    u8       padEE[2];                       // +0xee
    u32      mFieldF0;                       // +0xf0
    u8       mbFlagF4;                       // +0xf4
    u8       padF5[0x13];                    // +0xf5
    u8       mbFlag108;                      // +0x108
    u8       mbFlag109;                      // +0x109

    void* FUN_00e471e0();           // ctor body (returns this in eax)
    void  FUN_00e47300();           // dtor body
    void* FUN_00e47180(u8 flags);   // deleting destructor
};
extern "C" void  __cdecl AutoSizeWindowForText_00806e40(void* win, int a, int b) throw(...);             // 0x806e40
// ---- items of slice s00e47520 end

// ---- items of slice s00e47930 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int g_015a5b50[];
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete[](void*);   // 0x00f47380
struct Key3 { uint32_t a, b, c; };
struct KeyPtr { int a, b, c; void* d; };
struct V3 { float x, y, z; };
template <class T> struct AutoRef_s00e4_7930 {
    T* p;
    void Set(T* n) { T* o = p; if (n != o) { if (n) n->AddRef(); p = n; if (o) o->Release(); } }
    void Clear() { T* o = p; if (o) { p = 0; o->Release(); } }
};
struct Prop {
    void* data;
    char pad[0xc];
    uint16_t flags;    // +0x10
    int16_t type;      // +0x12
};
struct IPropList;
struct IWindow_s00e4_7930 {
    virtual void AddRef();
    virtual void Release();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
    virtual float* GetRect();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
    virtual void SetColor(uint32_t c);
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
    virtual void SetPos(float x, float y);
    virtual void SetSize(float w, float h);
    virtual void p30();
    virtual void SetFlag(int f, bool v);
    virtual void SetCaption(const wchar_t* s);
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
virtual void p49();
virtual void p50();
virtual void p51();
virtual void p52();
virtual void p53();
virtual void p54();
virtual void p55();
virtual void p56();
virtual void p57();
virtual void p58();
virtual void p59();
    virtual IWindow_s00e4_7930* FindChild(uint32_t id, bool b);
virtual void p61();
virtual void p62();
virtual void p63();
virtual void p64();
    virtual void AddWinProc(IWinProc* p);
};
static __forceinline IWindow_s00e4_7930* FindWin(cSPUILayout* layout, uint32_t id) {
    return (IWindow_s00e4_7930*)layout->FindWindowByID(id, true);
}
struct IPropList {
    virtual void AddRef();
    virtual void Release();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
    virtual bool GetProperty(uint32_t id, Prop** out);
};
struct IPropMgr {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
    virtual bool Get(uint32_t a, uint32_t b, AutoRef_s00e4_7930<IPropList>* out);
};
struct IEffectCtl {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
    virtual IWinProc* GetWinProc();
    virtual void p5();
    virtual void SetDuration(float f);
    virtual void p7();
    virtual void SetA(int a);
    virtual void p9();
    virtual void SetXY(float x, float y);
    virtual void p11();
    virtual void SetB(int a);
    virtual void p13();
    virtual void SetC(float f);
};
struct Effect {
    virtual void AddRef();
    virtual void Release();
};
struct InflateEffect : Effect {
    char padA[8];
    IEffectCtl ctl;            // +0x0c (embedded interface with its own vptr)
    char pad[0x60 - 0x10];
    IEffectCtl ctl2;           // +0x60
    char pad2[0xb8 - 0x64];
    InflateEffect* Construct();   // 0x0097e690
};
struct FadeEffect : Effect {
    char padA[8];
    IEffectCtl ctl;            // +0x0c
    char pad[0x60 - 0x10];
    FadeEffect* Construct();      // 0x0096f060
};
struct Effect2 {               // 0xa0 bytes
    virtual void AddRef();
    virtual void Release();
    char pad[0xa0 - 4];
    Effect2();                                       // 0x006775f0
    void Setup(IWindow_s00e4_7930* w, int a, int b);            // 0x00677220
    void Apply(int a, Key3* k, int b);               // 0x00677700
};
struct AssetData {
    virtual void p0();
    virtual void Init(KeyPtr* k);
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
    virtual int Check();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
    virtual void SetFlag(int a);
    virtual void SetKind(uint32_t k);
    struct RefIface { virtual void AddRef(); virtual void Release(); };
    char pad[0xc];
    RefIface ref;              // +0x10
    char pad2[0xb0 - 0x14];
    AssetData();               // 0x00dd0ca0 / 0x00dd0da0
};
struct AssetDataRef {
    AssetData* p;
    void Assign(AssetData* d);   // 0x006428c0
};
struct AssetView_fa20 {
    virtual void AddRef();
    virtual void Release();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
    virtual void Init(IWindow_s00e4_7930* w, AssetData* d, int a, int b);
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
    virtual void Fn(int a, int b);
    char pad[0x28 - 4];
    IWindow_s00e4_7930* sub;              // +0x28
    AssetView_fa20();               // 0x00657f70
};
struct DataHelper {
    void Fn5950(void* mgr, void* entry, int idx);   // 0x005e5950
};
struct VerbIconData {
    virtual void AddRef();
    virtual void Release();
    virtual void p2();
    virtual DataHelper* Get(uint32_t k);
    virtual void Set(IPropList* p);
    char pad[0xa8 - 4];
    Key3 key;                  // +0xa8
    VerbIconData();            // 0x005e5b60
};
struct Rollover { void SetVisibility(uint32_t a, int b); };            // 0x006052c0
struct VerbIcon {
    virtual void AddRef();
    virtual void Release();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
    virtual void Init(IWindow_s00e4_7930* w, Key3 key, VerbIconData* d, int a, int b, uint32_t c, int d2, int e);
    VerbIcon();                // 0x005e2000
    IWindow_s00e4_7930* GetIconWindow();  // 0x007f54d0
    float GetHeight(int a);       // 0x005e2910
    Rollover* Fn2cb0();        // 0x005e2cb0
};
struct EditorObject {
    const wchar_t* Fn0880();   // 0x00550880
    int GetField78();   // 0x00414e10 (the caption pointer)
};
struct IResult {
    virtual void AddRef();
    virtual void Release();
    virtual void p2();
    virtual EditorObject* Find(uint32_t id);
};
namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 { void DoInsertValue(T* position, const T& value); };   // 0x004b5ad0
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> PointerVector;
static __forceinline void InsertPointer(void* vec, void* pos, const void* value) {
    ((PointerVector*)vec)->DoInsertValue((cSPVector3*)pos, *(const cSPVector3*)value);
}
template <class T> struct RefVec {
    T** begin; T** end; T** cap;
    void push(T*& v) {
        T** e = end;
        if (e < cap) { end = e + 1; if (e) { *e = v; if (v) v->AddRef(); } }
        else InsertPointer(this, e, &v);
    }
};
struct V3Vec {
    V3* begin; V3* end; V3* cap;
    V3* Erase(V3* a, V3* b);                 // 0x009e0480
};
struct OwnerInfo {
    char pad[0x2c];
    uint32_t colA;     // +0x2c
    uint32_t colB;     // +0x30
    char pad2[0x64 - 0x34];
    uint32_t resKey;   // +0x64
    uint32_t imgBase;  // +0x68
};
struct Owner { char pad[0xc]; OwnerInfo* info; };
struct cEditorVerbIconPanel;
struct UIMgr {
    char pad[0x48];
    void* f48;
    uint32_t GetModeId();                       // 0x00e3b5d0
    bool IsReady(cEditorVerbIconPanel* p);      // 0x00e3cf60
    const uint32_t* GetColor(int n);            // 0x00e36fb0
    void SetImage(IWindow_s00e4_7930* w, Key3* k);         // 0x00e3b2a0
    void* FindParent(uint32_t id);              // 0x00e40670
};
struct SpeciesEntry { char pad[0x130]; IPropList* props; };
struct SpeciesMgr { char pad[0x6d4]; SpeciesEntry** begin; SpeciesEntry** end; };
struct SpeciesRoot { SpeciesMgr* Get(KeyPtr* pKey); };     // 0x004df550 GetProfile (thiscall, ret 4)
struct DT { void Set(int a); };                // 0x0092e3d0
struct TLocal : DT { uint32_t dt2[2]; void* arr; void* e; void* c; };
bool GetArrayKeys(IPropList* p, uint32_t id, int* count, Key3** keys);   // 0x006a0ae0
extern "C" bool TryGetUIntProperty(IPropList* p, uint32_t id, uint32_t* out) throw(...);  // 0x00410370
extern "C" bool GetPropertyAsKey_006a1250(IPropList* p, uint32_t id, Key3* out);   // 0x006a1250
extern "C" bool GetPropertyAsColorRGB(IPropList* p, uint32_t id, V3* out);   // 0x006a11b0
void SetNumberString(int64_t v, wchar_t* buf, int n);               // 0x00881ae0
extern "C" void SetWindowImage_00807bb0(IWindow_s00e4_7930* w, Key3* k, int a);                    // 0x00807bb0
extern "C" void SetWindowScale_00808210(IWindow_s00e4_7930* w, float s) throw(...);                           // 0x00808210
struct UIWindowInterface;
char SetWindowImageFromLayout(UIWindowInterface* w, cSPUILayout* l, int id, int a);   // 0x00806a60
void FillTimelineData(Owner* o, TLocal* t, uint32_t inst, IPropList* p);  // 0x00e45e90
void FUN_00e39420(void* owner, int a, rw::math::fpu::Vector3Template<float, 0>* out);  // 0x00e39420
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                                   // 0x009512c0
struct cEditorVerbIconPanel {
    char pad0[0xc];
    AutoRef_s00e4_7930<cSPUILayout> mLayout;       // +0x0c
    AutoRef_s00e4_7930<cSPUILayout> mLayoutB;      // +0x10
    AutoRef_s00e4_7930<cSPUILayout> mLayoutA;      // +0x14
    char pad18[4];
    uint32_t mParentId;                 // +0x1c
    AutoRef_s00e4_7930<IWindow_s00e4_7930> mWinIcon;          // +0x20
    AutoRef_s00e4_7930<IWindow_s00e4_7930> mWinText;          // +0x24
    RefVec<IWindow_s00e4_7930> mWindows;           // +0x28
    char pad34[8];
    RefVec<Effect2> mEffects;           // +0x3c
    char pad48[8];
    V3Vec mColors;                      // +0x50
    char pad5c[8];
    AutoRef_s00e4_7930<IPropList> mProps;          // +0x64
    uint32_t mId;                       // +0x68
    char pad6c[4];
    float mW;                           // +0x70
    float mH;                           // +0x74
    char pad78[0x10];
    const wchar_t* mCaption;            // +0x88
    char pad8c[0xc];
    AutoRef_s00e4_7930<AssetView_fa20> mView;           // +0x98
    AssetDataRef mData;                 // +0x9c
    AutoRef_s00e4_7930<VerbIconData> mIconData;    // +0xa0
    AutoRef_s00e4_7930<VerbIcon> mIcon;            // +0xa4
    Owner* mOwner;                      // +0xa8
    char padac[0x28];
    int mCountA;                        // +0xd4
    int mCountB;                        // +0xd8
    char paddc[8];
    uint32_t mE4;                       // +0xe4
    uint32_t mE8;                       // +0xe8
    char padec[4];
    uint32_t mF0;                       // +0xf0

    void RefreshUI();                   // 0x00e47930
};
// ---- items of slice s00e47930 end

// ---- items of slice s00e48bb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint32_t u32_s00e4_8bb0;
struct Key3_s00e4_8bb0 { uint32_t a, b, c; };
struct V2 { float x, y; };
struct CSpuiLayout;
struct LayoutStreamRefOps { cSPUILayout* p; LayoutStreamRefOps &assign(CSpuiLayout *); };    // 0x572620
typedef void   (__thiscall *VF0)(void*);
typedef void   (__thiscall *VF1)(void*, int);
typedef void   (__thiscall *VF2)(void*, int, int);
typedef void   (__thiscall *VF3)(void*, int, int, int);
typedef char   (__thiscall *VFC2)(void*, int, void*);
typedef char   (__thiscall *VFC3)(void*, int, void*, void*);
typedef float* (__thiscall *VFR0)(void*);
#define VTP(p) (*(void***)(p))
#define CALL0(p, i)           ((VF0)VTP(p)[(i)])((void*)(p))
#define CALL1(p, i, a)        ((VF1)VTP(p)[(i)])((void*)(p), (int)(a))
#define CALL2(p, i, a, b)     ((VF2)VTP(p)[(i)])((void*)(p), (int)(a), (int)(b))
#define CALL3(p, i, a, b, c)  ((VF3)VTP(p)[(i)])((void*)(p), (int)(a), (int)(b), (int)(c))
#define CALLG2(p, i, a, b)    ((VFC2)VTP(p)[(i)])((void*)(p), (int)(a), (void*)(b))
#define CALLG3(p, i, a, b, c) ((VFC3)VTP(p)[(i)])((void*)(p), (int)(a), (void*)(b), (void*)(c))
#define CALLR0(p, i)          ((VFR0)VTP(p)[(i)])((void*)(p))
struct PtrSlot {
    void* p;
    void Release()
    {
        if (p) {
            void* q = p;
            p = 0;
            CALL0(q, 1);
        }
    }
};
struct PtrVec_s00e4_8bb0 {  // 0xe25bd0
    void** begin;
    void** end;
    void** cap;
    void Erase(void*, void*);
};
void* __cdecl VecInsert(void* dst, const void* src, u32_s00e4_8bb0 n);      // 0x11e0744
void* __cdecl memmove_(void* d, const void* s, u32_s00e4_8bb0 n);
void* __fastcall LayoutCtor(void* p);                             // 0x810000
void  __cdecl SetImageOnWin(void* w, void* img, int idx);        // 0x8068d0
extern "C" void  __cdecl SetMoneyString_008822e0(double v, void* buf, int n, const wchar_t* fmt, int x) throw(...); // 0x8822e0
void  __cdecl ReloadCB(void* a, void* b);                        // 0xe48da0
struct CString_s00e4_8bb0 {
    u32_s00e4_8bb0 d[5];
    void ctor();                                                 // 0x6b5060
    SP::cString* Str() { return (SP::cString*)this; }
};
struct SpVecF { float* begin; float* end; float* cap; void resize(int); };      // 0x4afc80
struct SpVecFloat : SpVecF {                                     // the same vector as a local object
    uint32_t mAllocator[2];
    SpVecFloat() { begin = 0; end = 0; cap = 0; }
    ~SpVecFloat() { if (begin && ((int*)begin)[-1]) operator delete[](begin); }
};
struct Pair2f {                                                   // a point passed by value
    float x, y;
    Pair2f(float ax, float ay) : x(ax), y(ay) {}
    Pair2f(const Pair2f& o) : x(o.x), y(o.y) {}
};
struct Timeline_s00e4_8bb0 {
    void FUN_00e46600(void* key, int a, int b, int c);           // 0xe46600
    void FUN_00e46d80(Pair2f pos, int c, Pair2f offset, int f);   // 0xe46d80
};
struct RefHolder {
    unsigned int GetC();                                              // 0x8332a0 (thiscall getter)
    unsigned int GetE();                                             // 0x8332d0 (thiscall getter)
};
struct ImageObj {
    void* Construct(void* src, int w, int h, float a, float b, float c, float d, int e);   // 0x9579f0 (thiscall, ret 32)
};
struct ImageBase {
    ImageBase* Construct(void* parent);                          // 0x8333b0
};
struct AbilHost {
    void SetVehicle(Key3_s00e4_8bb0 k);                                     // 0x59ece0
    void LayoutAbilitiesCompact(void* obj, int b, void* out);    // 0x5a1920
};
struct KeyMgr { void* Resolve(void* key); };                     // 0xe3ec20
struct LayoutKeys {
    typedef Key3_s00e4_8bb0 Key;
    Key* begin;
    Key* end;
    Key* cap;

    __forceinline void Erase(Key* first, Key* last) {
        Key* dest = first;
        Key* const limit = this->end;
        for (Key* src = last; src != limit; ++src, ++dest)
            *dest = *src;
        for (; dest != end; ++dest)
            dest->~Key();
        end -= last - first;
    }
};
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
struct C;
struct C {
    uint8_t   pad00[0x0c];                                       // +0x00
    LayoutStreamRefOps mLayout;                                           // +0x0c
    cSPUILayout* mpLayout10;                                     // +0x10
    cSPUILayout* mpLayout14;                                     // +0x14
    uint32_t  mLayoutKey;                                        // +0x18
    void*     mpParentWin;                                       // +0x1c
    void*     mpWindow;                                          // +0x20
    uint8_t   pad24[4];
    typedef PtrVec_s00e4_8bb0 LayoutItemList;
    LayoutItemList mControls;                                    // +0x28
    uint32_t  mControlAllocator[2];
    LayoutItemList mItems;                                       // +0x3c
    uint32_t  mItemAllocator[2];
    LayoutKeys mKeys;                                            // +0x50
    uint32_t  mKeyAllocator[2];
    void*     mpProps;                                           // +0x64
    int       mId;                                               // +0x68
    uint8_t   mbVisible;                                         // +0x6c
    uint8_t   mbSetup;                                           // +0x6d
    uint8_t   pad6e[0x2a];                                       // +0x6e
    // Names for the four UI services are provisional.
    void*     mpController;                                      // +0x98
    void*     mpView;                                            // +0x9c
    void*     mpPanel;                                           // +0xa0
    void*     mpOverlay;                                         // +0xa4
    int       mOwner;                                            // +0xa8
    uint8_t   padac[0x14];                                       // +0xac
    C**       mpChildBegin;                                      // +0xc0
    C**       mpChildEnd;                                        // +0xc4
    uint8_t   padc8[0x1c];                                       // +0xc8
    uint32_t  mKeyInstance;                                      // +0xe4
    void Shutdown();                                             // 0xe48bb0
    void Setup();                                                // 0xe48dc0
    void Load(int a, int b, int c, int d);                       // 0xe48eb0
    void SetOwner(int a, int b, int c, int d);                   // 0xe48f30
    void ShutdownRecursive();                                    // 0xe48f60
    void LayoutChildren(void* v2, int a, int b, float f);        // 0xe48fa0
    void Close();                                                // 0xe492d0
    void SetX(void* p);                                          // 0xe49360
    void RefreshBig(ResourceKey key);                            // 0xe493c0
    void LoadParams();                                           // 0xe496d0
    void RefreshUI();                                            // 0xe47930
    void SetVisibleRecursive(u8 vis);                            // 0xe46020
};
struct BlkVec {
    int   base;
    u32_s00e4_8bb0   cap;
    int   pad08;
    int   firstObj;
    int   firstEnd;
    int   cur;
    int   pad18;
    int   lastObj;
    int   lastEnd;
    int   end;
    void InsertRange(u32_s00e4_8bb0 n, int atEnd);
    void Init(u32_s00e4_8bb0 n);
};
template <class T> const T& maxref(const T& a, const T& b)
{
    return a < b ? b : a;
}
// ---- items of slice s00e48bb0 end

// ---- items of slice s00e49a40 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gWindowRotationAngle = 1.5707964f;       // rotation angle
float gWindowRotationOffset = 3.1415927f;       // extra rotation offset
extern char g_vtbl_01482478[];      // 0x01482478 primary vtable of the panel
extern char g_vtbl_01482468[];      // 0x01482468 secondary vtable of the panel
extern "C" void* g_13eb394[];       // 0x013eb394 first base vtable
extern "C" char g_13ec458[];       // 0x013ec458 second base vtable
struct Key12 { uint32_t a, b, c; };
struct Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    // a turn about y by the angle, forward or back
    enum eDirection { kReverse };
    explicit Vec4(const float& angle) { x = 0.0f; z = 0.0f; float a = angle; y = 1.0f; w = a; }
    Vec4(const float& angle, eDirection) { x = 0.0f; z = 0.0f; float a = angle; y = 1.0f; w = -a; }
};
struct IWindow_s00e4_9a40 : EA::COM::IRefCount {        // slots 0..2: AddRef, Release, destructor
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
    virtual const float* GetOffset();                   // +0x34 (two floats)
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
    virtual void SetAnchor(float x, float y);           // +0x70
virtual void w29();
virtual void w30();
    virtual void SetFlag(int flag, bool value);         // +0x7c
};
struct IReleasable { virtual void w0(); virtual void Release(); };   // Release at +4
struct cModel {                                         // result of cMission::GetModel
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
virtual void w21();
virtual void w22();
virtual void w23();
    virtual int GetKind();                              // +0x60
};
struct cMission {
    IWindow_s00e4_9a40* GetPanelWindow()                           // 0x00ff35d0 (one getter, folded with the palette item's)
    {
        return (IWindow_s00e4_9a40*)((SP::cSPPaletteItem*)this)->GetItemType();
    }
};
static __forceinline cModel* SourceModel(void* mission) {
    return (cModel*)((SP::cSPMission*)mission)->GetSourcePlanet();
}
struct cModelPanel {                                    // FUN_00e19cf0(model)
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
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
    virtual void Notify();                              // +0x78
};
struct VObj;
void* FUN_00e19cf0(VObj* model);       // 0x00e19cf0
struct cSink {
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
    virtual void SetActive(int on);                     // +0x28
};
extern cSink* g_169e230;                                // 0x0169e230
extern "C" const char g_1654c00[];                      // game-mode ids (retail relocates them)
extern "C" const char g_1654c01[];
struct cAtomicRefObject {                               // here: the mission image
    uint32_t pad0;
    uint8_t  flags;                                     // +0x04, bit 0 = loaded
    bool IsLoaded() const { return (flags & 1) != 0; }
};
struct cResourceManager {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
    virtual cAtomicRefObject* GetImage(Key12 key, int flags);   // +0x1c
};
struct cAtomicRefPtr {
    cAtomicRefObject* mpObject;
    cAtomicRefPtr& operator=(cAtomicRefObject* object);                      // 0x00576650
    cAtomicRefObject* operator->() const { return mpObject; }
};
class IWindowMethods;
struct WindowRotationAnimData;
template <class T> struct AnimationInstance;
AnimationInstance<WindowRotationAnimData>* SPUICreateWindowAnimationRotation(AnimationInstance<WindowRotationAnimData>* out, IWindowMethods* win,
    float vx, float vy, float vz, float vw, float duration, float from, int type);   // 0x007f8140
typedef cSPUIAnimator::cAnimation (*CreateRotation_s00e4_9a40)(IWindow_s00e4_9a40* win, Vec4 rotation,
                                                            float startTime, float duration, int type);   // 0x007f8140
struct UIWindowInterface;
void SetWindowRotation(UIWindowInterface* win, const F4* quat);   // 0x00808230
static __forceinline void SetRotation(IWindow_s00e4_9a40* win, const Vec4& rotation)
{
    SetWindowRotation((UIWindowInterface*)win, (const F4*)&rotation);
}
struct cSubPanel { void FUN_00e49db0(); };              // 0x00e49db0
struct cMissionPanel {
    char       pad0[0xc];
    char       mbFlag;            // +0x0c
    char       pad1[0x18 - 0xd];
    cMission*  mpMission;         // +0x18
    cAtomicRefPtr mImage;         // +0x1c
    EA::AutoRefCount<IWindow_s00e4_9a40> mpWindow;   // +0x20
    char       pad2[0x38 - 0x24];
    cSubPanel  mSub;              // +0x38
    char       pad3[0x40 - 0x39];
    Key12*     mpTarget;          // +0x40
    char       pad4[0x50 - 0x44];
    Key12*     mpShown;           // +0x50
    char       pad5[0x88 - 0x54];
    int        mState;            // +0x88
    float      mTimer;            // +0x8c
    cSPUIAnimator* mpAnimator;    // +0x90
    float      mDuration;         // +0x94
    float      mDuration2;        // +0x98
    float      mDuration3;        // +0x9c

    void FUN_00e493c0(Key12 key);                       // 0x00e493c0
    void Update(float dt);                              // 0x00e49f80
};
struct Vec4P { float x, y, z, w; };                    // POD vector (Vec4 above has constructors)
struct Key { uint32_t mTypeId, mGroupId, mInstanceId; };                        // EA::ResourceMan::Key
struct IRefCounted {                                    // AddRef +0x00, Release +0x04
    virtual void AddRef();
    virtual void Release();
};
struct IRefCounted2 {                                   // AddRef +0x04, Release +0x08
    virtual void s0();
    virtual void AddRef();
    virtual void Release();
};
struct IWindowRef {                                     // the panel's windows
    virtual void AddRef();                                              // +0x00
    virtual void Release();                                             // +0x04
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
    virtual const Vec4P* GetPosition();                                 // +0x38
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
    virtual void w30();                                                 // +0x78
    virtual void SetFlag(int flag, bool value);                         // +0x7c
};
template <class T> struct RefPtr {                      // ref-counted pointer assignment
    T* mp;
    void Set(T* p)
    {
        T* old = mp;
        if (p != old) {
            if (p != 0) p->AddRef();
            mp = p;
            if (old != 0) old->Release();
        }
    }
};
struct cSPUILayout_s00e4_9a40 : IRefCounted2 {
    cSPUILayout_s00e4_9a40* Construct();                                           // 0x00810000 (thiscall, returns this)
};
static __forceinline IWindowRef* FindRef(cSPUILayout* layout, uint32_t id) {
    return (IWindowRef*)layout->FindWindowByID(id, true);
}
struct cVehicleAbilities : IRefCounted2 {
    cVehicleAbilities* Init(int mode);                                  // 0x0059f9e0 (ret 4)
};
struct cMissionCardAnimator {
    cMissionCardAnimator* Init();                                       // 0x007f83e0 (returns this)
};
struct cMessage {                                       // event object handed to FUN_00e49d80
    uint32_t mpad00[6];                                                 // +0x00
    uint32_t mEventType;                                                // +0x18
};
struct IMessageServer {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
    virtual void AddHandler(void* handler, uint32_t id);                // +0x20
};
namespace SP {
}
struct cKeyQueue {                                      // +0x38: deque of Key12, pages of 16 items (0xc0 bytes)
    Key12**  mppBase;                                   // +0x00  page map
    int32_t  mnCapacity;                                // +0x04  page map size
    Key12*   mpCur;                                     // +0x08
    Key12*   mpCurPage;                                 // +0x0c
    Key12*   mpCurEnd;                                  // +0x10
    Key12**  mppCurSlot;                                // +0x14
    Key12*   mpBack;                                    // +0x18
    Key12*   mpBackPage;                                // +0x1c
    Key12*   mpBackEnd;                                 // +0x20
    Key12**  mppBackSlot;                               // +0x24
    void Destroy();                                     // 0x00996640
    void FUN_00e49db0();
    void FUN_00e49df0(Key12* key);
};
struct cRefBlock {                                      // object at +0x1c: vtable, then its reference count
    void*   mpVtbl;                                     // +0x00
    int32_t mf04;                                       // +0x04
    volatile long mnRefCount;                           // +0x08
};
struct cUnlockPanel {
    void*        mpVtbl;                                // +0x00  PaintSystem vtable
    void*        mpVtbl2;                               // +0x04  cContentValidationSummarizer vtable
    int32_t      mf08;                                  // +0x08  (a member of the second base)
    bool         mbNoMission;                           // +0x0c
    uint8_t      mpad0d[3];                             // +0x0d
    RefPtr<IRefCounted2> mLayout;                       // +0x10
    RefPtr<IRefCounted2> mAbilities;                    // +0x14
    RefPtr<IRefCounted>  mMission;                      // +0x18
    cRefBlock*   mpImage;                               // +0x1c
    RefPtr<IWindowRef> mW20;                            // +0x20
    RefPtr<IWindowRef> mW24;                            // +0x24
    RefPtr<IWindowRef> mW28;                            // +0x28
    RefPtr<IWindowRef> mW2c;                            // +0x2c
    RefPtr<IWindowRef> mW30;                            // +0x30
    RefPtr<IWindowRef> mW34;                            // +0x34
    cKeyQueue    mQueue;                                // +0x38
    uint32_t     mf60;                                  // +0x60
    Vec4P        mPosA;                                 // +0x64  position of mW30
    Vec4P        mPosB;                                 // +0x74  position of mW20
    float        mWidth;                                // +0x84  width difference of the two positions
    int32_t      mState;                                // +0x88
    float        mTimer;                                // +0x8c
    cMissionCardAnimator* mpAnimator;                   // +0x90
    float        mDuration;                             // +0x94
    float        mDuration2;                            // +0x98
    float        mDuration3;                            // +0x9c

    void FUN_00e496d0();                                // 0x00e496d0
    void FUN_00e49a40(IRefCounted* mission);
    bool FUN_00e49d80(int type, cMessage* msg);
    void FUN_00e49e80();
    cUnlockPanel* FUN_00e4a6e0();
    void FUN_00e4a790(Key12 key);
};
// ---- items of slice s00e49a40 end

// ---- items of slice s00e4c9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int   FUN_008d61e0(void* s);                            // 0x008d61e0 (stdcall, ret 4)
// ---- items of slice s00e4c9e0 end

// @ 0x00e449b0
bool cSPUITimeline::HandleTimelineMessage(uint32_t msgID, void* payload)
{
    if (msgID != 0x6123dbe) {
        if (msgID == 0x6256b62 && payload != 0) {
            int* data = (int*)payload;
            int kind = data[2];
            mnGameLevel = data[4];
            if (gForceTimelineMode || kind == 1)
                mnShowMode = ((cConfigManager*)::SP::ConfigManager())->GetChoice(0x4ea96cb) ? 1 : 2;
            Show(1);
            return true;
        }
    } else {
        Renderer_0067dd50()->SetNotificationA(0x16, 2);
    }
    return true;
}

// @ 0x00e44a30
void cSPUITimelineShutdown::Destroy()
{
    ((cSPUITimeline*)this)->Show(0);

    void* callback = this ? (void*)&mpCallbackTarget : (void*)0;
    cRenderTargetUser* targets = StatusDisplay()->GetRenderTargets();
    targets->SetCallbackTarget(callback);

    if (IFlaggedRelease* animator = mpAnimatorA) {
        animator->Release(1);
        mpAnimatorA = 0;
    }

    mCellKeys.erase(mCellKeys.mpBegin, mCellKeys.mpEnd);
    mCreatureKeys.erase(mCreatureKeys.mpBegin, mCreatureKeys.mpEnd);

    if (IFlaggedRelease* animator = mpAnimatorB) {
        animator->Release(1);
        mpAnimatorB = 0;
    }

    if (mpTribeWindow)
        mpTribeWindow->SetParent((IWindow*)static_cast<cTimelineWindow_e44a30*>(this));
    if (mpWindowB)
        mpWindowB->SetParent((IWindow*)static_cast<cTimelineWindow_e44a30*>(this));
    if (mpCreatureWindow)
        mpCreatureWindow->SetParent((IWindow*)static_cast<cTimelineWindow_e44a30*>(this));
    if (mpWindowA)
        mpWindowA->SetParent((IWindow*)static_cast<cTimelineWindow_e44a30*>(this));

    if (mpPaletteItem) {
        mpPaletteItem->Shutdown();
        if (cSPPaletteItem* item = mpPaletteItem) {
            mpPaletteItem = 0;
            item->Delete();
        }
    }
    if (Object* info = mpPaletteInfo) {
        mpPaletteInfo = 0;
        info->Delete();
    }
    if (IWindow* rollover = mpPaletteRollover) {
        rollover->Unload();
        if (IWindow* released = mpPaletteRollover) {
            mpPaletteRollover = 0;
            released->Release();
        }
    }
    if (IWindow* rollover = mpEventRollover) {
        rollover->Unload();
        if (IWindow* released = mpEventRollover) {
            mpEventRollover = 0;
            released->Release();
        }
    }
    if (cTwoBaseObj* rowData = mpRowData) {
        rowData->Delete();
        if (cTwoBaseObj* released = mpRowData) {
            mpRowData = 0;
            released->mSecond.Release();
        }
    }

    for (int i = 0; i < 10; ++i) {
        if (mpRowWindows[i])
            Clear_e44a30(mpRowWindows[i]);
        if (mpRowIcons[i])
            Clear_e44a30(mpRowIcons[i]);
        if (IWindow* extra = mpRowExtras[i]) {
            extra->BeforeRelease();
            if (IWindow* released = mpRowExtras[i]) {
                mpRowExtras[i] = 0;
                released->Release();
            }
        }
    }

    if (cSPUILayout* layout = mpLayoutB) {
        layout->Shutdown(true);
        if (cSPUILayout* released = mpLayoutB) {
            mpLayoutB = 0;
            released->Release();
        }
    }
    if (cSPUILayout* layout = mpLayoutA) {
        layout->Shutdown(true);
        if (cSPUILayout* released = mpLayoutA) {
            mpLayoutA = 0;
            released->Release();
        }
    }
    if (cSPUILayout* layout = mpLayoutC) {
        layout->Shutdown(true);
        if (cSPUILayout* released = mpLayoutC) {
            mpLayoutC = 0;
            released->Release();
        }
    }
    if (cSPUILayout* layout = mpLayoutD) {
        layout->Shutdown(true);
        if (cSPUILayout* released = mpLayoutD) {
            mpLayoutD = 0;
            released->Release();
        }
    }

    if (mpMsgServer) {
        void* server = mpMsgServer;
        mpMsgServer = 0;
        EA_Messaging_RemoveHandler(server, mpMsgOwner, mpMsgIDs, mpEffectsHandler,
                                   mMsgFlags);
    }
}

// @ 0x00e44d20
void EditorValidity::AddCellUpgradeParts(int cell)
{
    ConstraintNodeVector pending = { 0, 0, 0 };
    int rounds = 0;

    switch (cell) {
    case kCellUpgradeHead:
        CollectUpgradeHead(&mUpgradeSlots);
        if (mUpgradeSlots.Count() < kMaxUpgradeParts)
            pending.PushBack(Constraint(0x2dc9d1e, kEqualConstraint, 0xdfad9f51));
        rounds = 1;
        break;

    case kCellUpgradeHeadAlt:
        CollectUpgradeHead(&mUpgradeSlots);
        if (mUpgradeSlots.Count() < kMaxUpgradeParts)
            pending.PushBack(Constraint(0x2dc9d1e, kEqualConstraint, 0x9ea3031a));
        rounds = 1;
        break;

    case kCellUpgradeBody:
        CollectAllSpeciesModelKeys((KeyVector_s00e4_3270 *)&mUpgradeSlots);
        if (mUpgradeSlots.Count() < kMaxUpgradeParts)
            pending.PushBack(Constraint(0x2dc9d1e, kEqualConstraint, 0x372e2c04));
        rounds = 2;
        break;

    case kCellUpgradeLimb:
        CollectUpgradeLimb(&mUpgradeSlots);
        if (mUpgradeSlots.Count() < kMaxUpgradeParts)
            pending.PushBack(Constraint(0x2dd90af, kEqualConstraint, 0x24682294));
        rounds = 3;
        break;

    case kCellUpgradeCreature:
        CollectCivilizationModelKeys((KeyVector_s00e4_3270 *)&mUpgradeSlots);
        if (mUpgradeSlots.Count() < kMaxUpgradeParts)
            pending.PushBack(Constraint(0x2dd90af, kEqualConstraint, 0x476a98c7));
        rounds = 3;
        break;

    default:
        return;
    }

    int missing = kMaxUpgradeParts - mUpgradeSlots.Count();
    for (int round = 0; round < rounds && round < missing; ++round) {
        pending.PushBack(Constraint(0x3cc89b1, kEqualConstraint, 0x913b23be));

        TemplateKeyVector keys = { 0, 0, 0 };
        ((ObjectTemplateDB*)gObjectTemplateDB)->QueryMatchingParts(&keys, round, &pending);
        for (TemplateKey* pKey = keys.mpBegin; pKey != keys.mpEnd; ++pKey)
            mUpgradeSlots.PushBack(*pKey);

        // the cell's own fallback constraint is repeated on the first two rounds
        if (cell == kCellUpgradeBody) {
            if (round == 0)
                pending.PushBack(Constraint(0x2dc9d1e, kEqualConstraint, 0x372e2c04));
        } else if (cell == kCellUpgradeLimb) {
            if (round == 0)
                pending.PushBack(Constraint(0x2dc9d1e, kEqualConstraint, 0xccc35c46));
            else if (round == 1)
                pending.PushBack(Constraint(0x2dd90af, kEqualConstraint, 0x2399be55));
        } else if (cell == kCellUpgradeCreature) {
            if (round == 0)
                pending.PushBack(Constraint(0x2dc9d1e, kEqualConstraint, 0x65672ade));
            else if (round == 1)
                pending.PushBack(Constraint(0x2dd90af, kEqualConstraint, 0x2399be55));
        }
    }

    CommitUpgradeSlots();
}

// @ 0x00e45460
void EditorValidity::Tick()
{
    switch (mState) {
    case 1:
        if (gkHalf < mPart4f0.GetElapsedTimeFloat()) {
            mPart4f0.Stop();
            StartFadeOut();
            mState = 2;
        }
        return;

    case 2:
        if (gkHalf < mPart530.GetElapsedTimeFloat()) {
            mPart530.Stop();
            mPart548.Restart();
            mState = 3;
        }
        return;

    case 3:
        if (gkSettleTime < mPart548.GetElapsedTimeFloat()) {
            mPart548.Stop();
            ShowValidity();
            mState = 4;
        }
        return;

    case 4:
        if (gkHalf < mPart530.GetElapsedTimeFloat()) {
            mPart530.Stop();
            mField508 = 1;
            mState = 5;
        }
        return;

    case 5:
        mField494 = mField498 * gkHalf;
        mDone = 0;
        mCancelled = 0;
        gPendingUpgrade = 1;
        PlayItems()->ShowNextPlayItem();
        mState = 6;
        return;

    case 6:
        if (Tooltip()->UpdateA() && StepBack())
            mState = 8;
        return;

    case 8:
        if (gPendingUpgrade != 0) {
            AddCellUpgradeParts(mCell);
            gPendingUpgrade = 0;
        }
        if (Tooltip()->UpdateC()) {
            RefreshLayout();
            mState = 7;
        }
        return;

    case 7:
        if (Tooltip()->UpdateC()) {
            if (PlayItems()->ShowNextPlayItem()) {
                mState = 6;
            } else {
                mDone = 1;
                mState = 0;
            }
        }
        return;

    case 9:
        if (mCancelled != 0) {
            mDone = 1;
            mState = 0;
            return;
        }
        if (mUpgradeSlots.Count() == 0)
            AddCellUpgradeParts(mCell);
        if (Tooltip()->UpdateB()) {
            mField450 = gkHoldTime;
            if (StepBack())
                mState = 11;
        }
        return;

    case 11:
        if (Tooltip()->UpdateC()) {
            RefreshLayout();
            mState = 10;
        }
        return;

    case 10:
        if (Tooltip()->UpdateC()) {
            if (((Timeline_s00e3_7f90*)this)->Step()) {
                mState = 9;
            } else {
                mDone = 1;
                mState = 0;
            }
        }
        return;

    case 12:
        if (gkHalf < mPart510.GetElapsedTimeFloat()) {
            mPart510.Stop();
            mField528 = 1;
            mState = 0;
        }
        return;
    }
}

// @ 0x00e45760
bool cSPUITimeline_s00e4_5760::DoMessage(int cmd, int* msg)
{
    cTimelinePanel* base = BASE(this);
    uint32_t uVar10 = *(uint32_t*)((char*)msg + 8);
    bool bVar11;

    if (uVar10 < 7) {
        if (uVar10 == 6) {
            if (*(int*)((char*)msg + 0x18) != 1000)
                return false;
            if (Ui(base)->FUN_00e37750())
                return false;
            if (cmd == (int)(uintptr_t)mpWindow1) {
                m_f270 = *(float*)((char*)msg + 0xc);
                int* piVar2 = (int*)SP::WindowManager();
                ((void(__thiscall*)(int*, int, int))*(void**)(*piVar2 + 0x58))(piVar2, 1, (int)(uintptr_t)mpWindow1);
                mb268 = 1;
                return false;
            }
            if (cmd != (int)(uintptr_t)mpWindow2)
                return false;
            {
                int* piVar2 = (int*)SP::WindowManager();
                ((void(__thiscall*)(int*, int, int))*(void**)(*piVar2 + 0x58))(piVar2, 1, (int)(uintptr_t)mpWindow2);
                Point p = *(Point*)((char*)msg + 0xc);
                Point* r = ((Point*(__thiscall*)(void*, Point))*(void**)(*(int*)mpWindow2 + 0xc4))(mpWindow2, p);
                base->FUN_00e400f0(r->x);
                mb269 = 1;
                return false;
            }
        }
        if (uVar10 != 1)
            return false;
        if (*(int*)((char*)msg + 0x10) != 0x1b && *(int*)((char*)msg + 0x10) != 0x54)
            return false;
        if (*(int*)((char*)msg + 0x14) != 0)
            return false;
        bVar11 = mb36d == 0;
    } else {
        if (uVar10 > 0x287259f6u)
            return false;
        if (uVar10 != 0x287259f6u) {
            switch (uVar10 - 7) {
            case 0:
                goto code_r0x00e45bff;
            case 1:
                if (Ui(base)->FUN_00e37750())
                    return false;
                if (mb268 != 0 && cmd == (int)(uintptr_t)mpWindow1) {
                    m_f26c = (m_f270 - *(float*)((char*)msg + 0xc)) + m_f26c;
                    m_f270 = *(float*)((char*)msg + 0xc);
                }
                if (mb269 == 0)
                    return false;
                if (cmd != (int)(uintptr_t)mpWindow2)
                    return false;
                {
                    Point p = *(Point*)((char*)msg + 0xc);
                    Point* r = ((Point*(__thiscall*)(void*, Point))*(void**)(*(int*)mpWindow2 + 0xc4))(mpWindow2, p);
                    base->FUN_00e400f0(r->x);
                    return false;
                }
            case 2:
                if (Ui(base)->FUN_00e37750())
                    return false;
                if (cmd != (int)(uintptr_t)mpWindow1 && cmd != (int)(uintptr_t)mpWindow2)
                    return false;
                m_f26c = (float)*(int*)((char*)msg + 0x18) + m_f26c;
                return false;
            case 5:
                if (cmd == (int)(uintptr_t)mpWindow1) {
                    uint8_t* gm = (uint8_t*)SP::GetCurrentGameMode();
                    if (gm != (uint8_t*)0x01654c00)
                        return false;
                    base->FUN_00e423a0(0x14);
                    return false;
                }
                if (mb36c != 0) {
                    if (mb488 == 0) {
                        base->FUN_00e38240();
                        return false;
                    }
                    ((EditorValidity*)base)->Tick();
                    ((cSPUITimeline_s00e3_a990*)base)->UpdateState();
                    mpAnimator->Update();
                    return false;
                }
                if (mb36d == 0)
                    return false;
                if (!m_stopwatch.IsTimeUp())
                    return false;
                mb36d = 0;
                base->Show(0);
                {
                    int* ms = (int*)SP::MessageServer();
                    ((void(__thiscall*)(int*, int, int, int))*(void**)(*ms + 0x14))(ms, 0x4471c60, 0, 0);
                }
                {
                    int* ms = (int*)SP::MessageServer();
                    ((void(__thiscall*)(int*, int, int, int))*(void**)(*ms + 0x14))(ms, 0x445f729, 0, 0);
                }
                return false;
            case 6:
                break;   // big body below
            default:
                return false;
            }

            // case 6 -- 0x00e4587b
            if (cmd != (int)(uintptr_t)mpField50)
                return false;
            if (mpField50 == 0)
                return false;
            if (mb36d != 0)
                return false;

            {
                int* piVar2 = (int*)SP::WindowManager();
                int* p2 = (int*)((int*(__thiscall*)(int*))*(void**)(*piVar2 + 4))(piVar2);
                float* pfVar4 = (float*)((float*(__thiscall*)(int*))*(void**)(*p2 + 0x38))(p2);
                float fStack_4c = pfVar4[2] - pfVar4[0];
                mb245 = 0;

                int iVar8 = (int)(mpArr184 - mpArr180);
                uint32_t uStack_58 = (uint32_t)iVar8;
                int iStack_54 = 0;
                if (iVar8 > 0) {
                    uint32_t u = 0;
                    do {
                        int iVar5 = ((cCameraManager*)mpArr180[u])->ActiveControllerIndex();
                        if (iVar5 != 0) {
                            float fStack_38;
                            base->FUN_00e37f90(&fStack_38, u, 0);
                            if (0.0f <= fStack_38) {
                                int* wm = (int*)SP::WindowManager();
                                int* wp = (int*)((int*(__thiscall*)(int*))*(void**)(*wm + 4))(wm);
                                float* rf = (float*)((float*(__thiscall*)(int*))*(void**)(*wp + 0x38))(wp);
                                if (fStack_38 <= rf[2] - rf[0]) {
                                    if ((int)u < (int)uStack_58)
                                        uStack_58 = u;
                                    if (iStack_54 < (int)u)
                                        iStack_54 = (int)u;
                                }
                            }
                        }
                        ++u;
                    } while ((int)u < iVar8);
                }

                float fStack_34 = 0.0f;
                if (mpView58 != 0) {
                    int* pv = (int*)mpView58;
                    float* pfVar4b = (float*)((float*(__thiscall*)(void*, int, int))*(void**)(*pv + 0xc0))(pv, 0, 0);
                    fStack_34 = pfVar4b[1];
                    float fStack_38 = pfVar4b[0];
                    SetGlobalProperty(0x2f304a54, (m_f84 - fStack_38) / fStack_4c);
                    m_f84 = fStack_38;
                    m_f88 = fStack_34;
                }

                RenderCtx* pRVar9 = *(RenderCtx**)((char*)msg + 0x18);
                void* uStack_50 = pRVar9->Begin2D(0);
                int iStack_48 = iStack_54 + 1;
                int j = (int)uStack_58 - 1;
                if (j <= iStack_48) {
                    do {
                        if (j > 0 && j < (int)(mpArr184 - mpArr180)) {
                            int iVar5 = ((cCameraManager*)mpArr180[j])->ActiveControllerIndex();
                            DAT_015a5a85 = iVar5 != 0 ? 1 : 0;
                        }
                        if (DAT_015a5a85 != 0) {
                            float fStack_54 = 1.0f;
                            cCameraManager* pcVar6 = (cCameraManager*)base->FUN_00e37e50(j, 0);
                            if (pcVar6 != 0 && *(int*)((char*)pcVar6 + 0xe4) == (int)0xbeb528cb) {
                                int idx = ((cCameraManager*)pcVar6)->ActiveControllerIndex();
                                if (idx != 0) {
                                    fStack_54 = (float)SseClamp01(*(float*)(*(int*)(idx + 0xc) + 100));
                                }
                            }
                            float fStack_3c, fStack_40, fStack_38;
                            base->FUN_00e37f90(&fStack_38, j, -2);
                            base->FUN_00e37f90(&fStack_3c, j, -1);
                            base->FUN_00e37f90(&uStack_50, j, 0);
                            base->FUN_00e37f90(&fStack_40, j, 1);
                            if (fStack_38 == fStack_40) {
                                fStack_40 = fStack_40 + 300.0f;
                                fStack_3c = fStack_34;
                            }
                            bool cVar1 = base->FUN_00e3c1a0(&fStack_38, &fStack_38, &fStack_38, &fStack_40,
                                                            (int)(uintptr_t)uStack_50, 1, (int)uStack_58, fStack_54);
                            if (cVar1 != 0) {
                                base->FUN_00e3c1a0(&fStack_38, &fStack_38, &fStack_38, &fStack_40,
                                                   (int)(uintptr_t)uStack_50, 0, (int)uStack_58, fStack_54);
                            }
                        }
                        ++j;
                    } while (j <= iStack_48);
                }
                pRVar9->End2D();

                if (mpView58 == 0)
                    return false;
                if (mpView54 == 0)
                    return false;
                if (mb245 != 0)
                    return false;
                {
                    int* pv = (int*)mpView54;
                    float* pfVar4c = (float*)((float*(__thiscall*)(void*))*(void**)(*pv + 0x38))(pv);
                    if (*pfVar4c <= fStack_4c * 0.5f)
                        return false;
                }
                {
                    int* p58 = *(int**)&mpView58;
                    int iVar8b = *p58;
                    float* puVar3 = (float*)((float*(__thiscall*)(int*))*(void**)(iVar8b + 0x38))(p58);
                    ((void(__thiscall*)(void*, float, float))*(void**)(iVar8b + 0x70))(p58, puVar3[0], m_f248);
                }
                return false;
            }
        }
        bVar11 = *(int*)((char*)msg + 0xc) == 0x446e560;
    }
    if (!bVar11)
        return false;
    Ui(base)->BeginCloseTimeline();
    return true;

code_r0x00e45bff:
    if (*(int*)((char*)msg + 0x18) != 1000)
        return false;
    if (Ui(base)->FUN_00e37750())
        return false;
    if (cmd == (int)(uintptr_t)mpWindow1) {
        int* piVar2 = (int*)SP::WindowManager();
        ((void(__thiscall*)(int*, int, int))*(void**)(*piVar2 + 0x5c))(piVar2, 1, (int)(uintptr_t)mpWindow1);
        mb268 = 0;
        return false;
    }
    if (cmd != (int)(uintptr_t)mpWindow2)
        return false;
    {
        int* piVar2 = (int*)SP::WindowManager();
        ((void(__thiscall*)(int*, int, int))*(void**)(*piVar2 + 0x5c))(piVar2, 1, (int)(uintptr_t)mpWindow2);
        mb269 = 0;
        return false;
    }
}

struct QueryObject {
    void* QueryInterface(uint32_t id);
};

// @ 0x00e45e60
void* QueryObject::QueryInterface(uint32_t id)
{
    if (id == 0xee3f516e)
        return this;
    if (id == 0x14e255be)
        return this;
    return id == 0x2f009dd0 ? this : 0;
}

// @ 0x00e45e90
extern "C" void FUN_00e45e90(int a1, IntVector* out, uint32_t key, int obj) throw(...)
{
    uint8_t* self = (uint8_t*)a1;
    bool special;
    if (key == 0x1e4cfa6du || key == 0x94995d55u)
        special = true;
    else
        special = false;
    uint32_t value = (*(uint32_t**)(self + 0xc))[special ? 0xb : 0xc];
    uint32_t kind = 0;
    uint32_t instance = 0;
    KeyInstance((void*)obj, 0x91ad064, &instance);

    if (instance <= 0xad56080cu) {
        if (instance == 0xad56080cu)
            kind = 1;
        else if (instance == 0x2db6dad3u)
            kind = 5;
    } else if (instance != 0xbeb528cbu) {
        if (instance == 0xf71fa311u) {
            kind = 2;
            if (**(uint32_t**)(self + 0xc) == 0x7ae0330du) {
                value = 2;
                kind = 1;
            }
        }
    } else {
        kind = 4;
    }

    ((SP::cTelemetryItem*)out)->SetDataSize(0xc);
    out->begin[0] = (*(int**)(self + 0xc))[2];
    out->begin[1] = (*(int**)(self + 0xc))[special ? 3 : 6];
    out->begin[2] = (*(int**)(self + 0xc))[special ? 4 : 7];
    out->begin[3] = (*(int**)(self + 0xc))[special ? 5 : 8];
    out->begin[4] = 0;
    out->begin[5] = (*(int**)(self + 0xc))[0x19];
    out->begin[6] = (int)kind;
    out->begin[7] = (int)value;
    out->begin[8] = -1;
    out->begin[9] = (*(int**)(self + 0xc))[special ? 9 : 10];
}

// @ 0x00e45fe0
bool VecContainer::IsMember(int id)
{    int count = (int)mIds.size();
    for (int i = 0; i < count; i++) {
        if (mIds[i] == id) {
            return true;
        }
    }
    return false;
}
struct VehicleAbilities { VehicleAbilities(int); };
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const *, unsigned int, unsigned int *); }
struct cWString;
namespace SP { SP::eGameMode GetCurrentGameMode(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct PropVal_5a74d0 { PropVal_5a74d0(cWString const &); };

struct il2c_vc0_s00e46020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00e46020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_s00e46020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct C_00e46020 { void FUN_00e46020(unsigned int); };
// @ 0x00e46020
void VisNode::SetVisibleRecursive(char on)
{
    int x4;
    int t1001 = (int)((*(int*)&on));
    mbVisible = (unsigned char)((unsigned char)t1001);
    int* lq1 = (int*)((char*)this + 192);
    *(unsigned char*)&(x4) = (unsigned char)((unsigned char)t1001);
    if (*lq1 != (int)mpChildEnd) {
        *(unsigned char*)&(x4) = 0;
    }
    int t1008 = *(int*)&mpWin20;
    if (t1008 != 0) {
        ((il2c_vc0_s00e46020*)t1008)->s31(1, (int)x4);
    }
    int t1015 = *(int*)&mpLayout10;
    if (t1015 != 0) {
        int t1016 = (int)((cSPUILayout*)t1015)->FindWindowByID(1431575521, true);
        if (t1016 != 0) {
            ((il2c_vc1_s00e46020*)t1016)->s31(1, (int)x4);
        }
    }
    int t1025 = *(int*)&mpLayout14;
    if (t1025 != 0) {
        int t1026 = (int)((cSPUILayout*)t1025)->FindWindowByID(894709920, true);
        if (t1026 != 0) {
            ((il2c_vc2_s00e46020*)t1026)->s31(1, (int)x4);
        }
    }
    int t1037 = 0;
    int t1038 = ((*(int*)&mpChildEnd) - (int)mpChildBegin) >> 2;
    if (t1038 > 0) {
        do {
            ((C_00e46020*)*(int*)((char*)(*(int*)&mpChildBegin) + t1037*4))->FUN_00e46020(t1001);
            t1037 = t1037 + 1;
        } while (t1037 < t1038);
    }
}

// @ 0x00e460d0
float cSPUITimeline_s00e4_5760::FUN_00e460d0()
{
    if (mb_e0 != 0)
        return m_f_dc;
    float v;
    if (mpEntry != 0)
        v = mpEntry->m0C->m04;
    else
        v = 0.0f;

    if (((PL*)::SP::Adjectives()) != 0 && m_fieldE4 != 0xbeb528cbu)
        v = (float)((SP::cSPUITimeline*)::SP::Adjectives())->FUN_00e37d70(v);
    return v;
}

// @ 0x00e46140
char cSPUITimeline_s00e4_5760::FUN_00e46140(void* out)
{    char res = 0;
    void* obj = mpProps;
    if (obj != 0) {
        if (mb108 != 0)
            res = GetPropertyAsText(obj, 0xd5624e29, out);
        else
            res = GetPropertyAsText(obj, 0x66e8f2d2, out);
    }
    return res;}

// @ 0x00e46180
char cSPUITimeline_s00e4_5760::FUN_00e46180(void* out)
{    char res = 0;
    void* obj = mpProps;
    if (obj != 0) {
        if (mb108 != 0)
            res = GetPropertyAsText(obj, 0xd5624e2a, out);
        else
            res = GetPropertyAsText(obj, 0x74f7a11b, out);
    }
    return res;}

// @ 0x00e461c0
ColorRGB_s00e4_61c0 cSPUITimeline_s00e4_5760::GetItemColor(uint32_t idx)
{
    ColorRGB_s00e4_61c0 color(gDefaultTimelineItemColor.r, gDefaultTimelineItemColor.g, gDefaultTimelineItemColor.b);
    if (idx <= 2)
        color = mpField50[idx];
    return color;
}

struct il2c_vc0_s00e46210 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct C_008105b0_s00e46210 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00e46210
void cSPUITimeline_s00e4_5760::SetItemColor(uint32_t idx, unsigned char on)
{
    if ((unsigned int)idx <= 2) {
        int t1002 = *(int*)&mpLayout0c;
        if (t1002 != 0) {
            int t1004 = (int)((cSPUILayout*)((C_008105b0_s00e46210*)t1002))->FindWindowByID((unsigned int)((int)idx + 106066272), true);
            if (t1004 != 0) {
                ((il2c_vc0_s00e46210*)t1004)->s23(((on != 0) ? (int)((-1)) : (int)((-9211021))));
            }
        }
    }
}

// @ 0x00e46260
cSPUIPropertyLayout_s00e4_5760* PropLayoutCtor::Construct()
{
    cSPUIPropertyLayout_s00e4_5760* self = (cSPUIPropertyLayout_s00e4_5760*)this;
    ((CPL*)self)->ctor();
    *(void**)self = &PTR_AddRef_01482370;
    self->mpVtbl1 = &PTR_FUN_01482360;
    self->mpTitleWin = 0;
    self->mpWin7c = 0;
    self->mpWin80 = 0;
    self->SetCargoKey(0x5adf0be7, DAT_015a5b30);
    self->SetRootWindowId(0x94e2c6d2);
    return self;
}

// @ 0x00e462c0
char cSPUIPropertyLayout_s00e4_5760::InitLayout(EA::UTFWin::IWindow* pParent)
{
    char c = Init();
    if (c != 0) {
        ((CPL*)this)->SetFlag(false);

        EA::UTFWin::IWindow* pWin = Layout()->FindWindowByID(0x94e2c6d2, true);
        EA::UTFWin::IWindow* pOld = mpTitleWin;
        if (pWin != pOld) {
            if (pWin != 0)
                pWin->AddRef();
            mpTitleWin = pWin;
            if (pOld != 0)
                pOld->Release();
        }
        if (mpTitleWin != 0 && pParent != 0) {
            if (mpTitleWin->GetParent() == 0)
                pParent->ChildAdd(mpTitleWin);
        }

        pWin = Layout()->FindWindowByID(0x674b828, true);
        pOld = mpWin7c;
        if (pWin != pOld) {
            if (pWin != 0)
                pWin->AddRef();
            mpWin7c = pWin;
            if (pOld != 0)
                pOld->Release();
        }
        if (mpWin7c != 0)
            mpWin7c->SetFlag(1, false);

        pWin = Layout()->FindWindowByID(0x60c6eb8, true);
        pOld = mpWin80;
        if (pWin != pOld) {
            if (pWin != 0)
                pWin->AddRef();
            mpWin80 = pWin;
            if (pOld != 0)
                pOld->Release();
        }
    }
    return c;
}

void PositionPopupWindow(UIWindowInterface* window, UIWindowInterface* reference, char mode);   // 0x00808b20
struct Point_e463d0 {
    float x, y;
    Point_e463d0() {}
    Point_e463d0(float a, float b) : x(a), y(b) {}
    Point_e463d0(const Point_e463d0& p) : x(p.x), y(p.y) {}
    Point_e463d0& operator=(const Point_e463d0& p) { x = p.x; y = p.y; return *this; }
};
struct ILayoutWindow_e463d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual uint32_t GetControlID();                 // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual Point_e463d0 ToGlobalCoordinates(Point_e463d0 p);   // +0xc0
    virtual Point_e463d0 ToLocalCoordinates(Point_e463d0 p);    // +0xc4
};
struct LayoutMessage_e463d0 {
    void*                 mpTarget;
    ILayoutWindow_e463d0* mpSource;                  // +0x04
    int                   mType;                     // +0x08
    float                 mX, mY;                    // +0x0c
    int                   mPad14[2];
};
struct ITimelineProc_e463d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual bool HandleUIMessage(ILayoutWindow_e463d0* window, const LayoutMessage_e463d0& message);   // +0x18
};
struct Timeline_e463d0 {
    void*                 mpVtbl;
    ITimelineProc_e463d0  mProc;                     // +0x04
    char                  mPad08[0x34];
    ILayoutWindow_e463d0* mpWindow;                  // +0x3c
};
#define TIMELINE_E463D0() ((Timeline_e463d0*)::SP::Adjectives())

// @ 0x00e463d0
bool cSPUIPropertyLayout_s00e4_5760::OnLayoutMessage(int a, int* msg)
{
    const LayoutMessage_e463d0& message = *(const LayoutMessage_e463d0*)msg;
    switch (message.mType) {
    case 0x1b: {
        bool showRollover = false;
        if (BoolProperty(mpProps, 0x95503503, &showRollover) && showRollover) {
            if (mpPopup) {
                ((PopupCalls*)mpPopup)->FUN_005e4560(mpWin20);
                Rollover* const rollover = ((VerbIcon_s005e_2cb0*)mpPopup)->Fn2cb0();
                if (rollover) {
                    UIWindowInterface* const window = (UIWindowInterface*)mpWin20;
                    PositionPopupWindow(window, (UIWindowInterface*)((cSPUIPropertyLayout*)rollover)->GetRootWindow(), 1);
                }
            } else if (message.mpSource->GetControlID() == 0x94e2c6d2) {
                ((cSPUITimeline_s00e3_a990*)::SP::Adjectives())->HandleMessage(1, (int)this, (int)message.mpSource);
            }
        }
        break;
    }
    case 0x1c: {
        bool showRollover = false;
        if (BoolProperty(mpProps, 0x95503503, &showRollover) && showRollover) {
            if (mpPopup)
                ((PopupCalls*)mpPopup)->RefreshLevel();
            else if (message.mpSource->GetControlID() == 0x94e2c6d2)
                ((cSPUITimeline_s00e3_a990*)::SP::Adjectives())->HandleMessage(0, (int)this, (int)message.mpSource);
        }
        break;
    }
    case 6:
    case 7:
    case 8:
    case 9:
        // Mouse messages go on to the timeline, in its own coordinates.
        if (TIMELINE_E463D0()->mpWindow) {
            ILayoutWindow_e463d0* const window = (ILayoutWindow_e463d0*)mpWin20;
            Point_e463d0 position(message.mX, message.mY);
            ILayoutWindow_e463d0* const target = TIMELINE_E463D0()->mpWindow;
            position = target->ToLocalCoordinates(window->ToGlobalCoordinates(position));
            LayoutMessage_e463d0 forwarded = message;
            forwarded.mX = position.x;
            forwarded.mY = position.y;
            Timeline_e463d0* const owner = TIMELINE_E463D0();
            _ReadWriteBarrier();
            ITimelineProc_e463d0* const handler = &owner->mProc;
            Timeline_e463d0* const timeline = TIMELINE_E463D0();
            handler->HandleUIMessage(timeline->mpWindow, forwarded);
        }
        break;
    }
    return false;
}

struct il2c_vc0_s00e46600 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00e46600 {
    virtual void s0();
};
struct il2c_vc2_s00e46600 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00e46600 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00e46600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc5_s00e46600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc6_s00e46600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc7_s00e46600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc8_s00e46600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
extern "C" int __cdecl FUN_006a0ae0(...);
extern "C" int __cdecl FUN_00b3d410(...);
// @ 0x00e46600
void Timeline::FUN_00e46600(void* p2, int p3, u32 p4, u32 p5)
{
    int t1007, t1008, t1017, t1030, t1033, t1052;
    int t1065;
    int t1077;
    int v_l20[5];
    int t1108;
    int t1110;
    int t1113;
    int t1114;
    int t1115;
    int v_l36[4];
    int t1139;
    int v_l44;
    int v_l40;
    int t1144;
    int t1145;
    int t1148;
    int t1151;
    t1007 = (int)this + 100;
    id68 = (int)p3;
    t1008 = *(int*)t1007;
    if (t1008 != 0) {
        *(int*)t1007 = 0;
        ((il2c_vc0_s00e46600*)t1008)->s1();
    }
    ud4 = (int)p4;
    ud8 = (int)p5;
    int* lq1 = (int*)((char*)this + 28);
    t1017 = *lq1;
    if ((int)p2 != t1017) {
        if ((int)p2 != 0) {
            ((il2c_vc1_s00e46600*)(int)p2)->s0();
        }
        *(int*)&p1c = (int)p2;
        if (t1017 != 0) {
            ((il2c_vc2_s00e46600*)t1017)->s1();
        }
    }
    if (*(int*)t1007 == 0) {
        t1030 = (int)SP::PropertyManager();
        t1033 = *(int*)t1007;
        if (t1033 != 0) {
            *(int*)t1007 = 0;
            ((il2c_vc3_s00e46600*)t1033)->s1();
        }
        ((il2c_vc4_s00e46600*)t1030)->s11((int)p3, (int)((-505997745)), t1007);
    }
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const *)((unsigned int)*(int*)t1007), 152752228, (unsigned int *)((int)this + 228));
    t1052 = *(int*)t1007;
    if (t1052 != 0) {
        if ((unsigned char)((int)((il2c_vc5_s00e46600*)t1052)->s9((int)((-718002467)), ((int)&p3))) != (unsigned char)0) {
            if ((unsigned short)*(unsigned short*)((char*)p3 + 18) == (unsigned short)1) {
                bed = (unsigned char)(unsigned char)(*(unsigned char*)((int)((EA::Variant*)(int)p3)->GetBool()));
            }
        }
    }
    t1065 = *(int*)t1007;
    if (t1065 != 0) {
        if ((unsigned char)((int)((il2c_vc6_s00e46600*)t1065)->s9(101435194, ((int)&p3))) != (unsigned char)0) {
            if ((unsigned short)*(unsigned short*)((char*)p3 + 18) == (unsigned short)1) {
                bec = (unsigned char)(unsigned char)(*(unsigned char*)((int)((EA::Variant*)(int)p3)->GetBool()));
            }
        }
    }
    t1077 = *(int*)t1007;
    if (t1077 != 0) {
        if ((unsigned char)((int)((il2c_vc7_s00e46600*)t1077)->s9(106851398, ((int)&p3))) != (unsigned char)0) {
            if ((unsigned short)*(unsigned short*)((char*)p3 + 18) == (unsigned short)1) {
                bf4 = (unsigned char)(unsigned char)(*(unsigned char*)((int)((EA::Variant*)(int)p3)->GetBool()));
            }
        }
    }
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const *)((unsigned int)*(int*)t1007), (unsigned int)(-715917200), (unsigned int *)((int)this + 232));
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const *)((unsigned int)*(int*)t1007), 887338628, (unsigned int *)((int)this + 24));
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const *)((unsigned int)*(int*)t1007), (unsigned int)(-1985224624), (unsigned int *)((int)this + 240));
    ((SP::cString*)((int)&v_l20))->SP::cString::cString();
    t1108 = *(int*)t1007;
    t1110 = (int)GetPropertyAsText((void*)t1108, (uint32_t)(-714977751), (void*)((int)&v_l20));
    if ((unsigned char)t1110 != (unsigned char)0 || (t1113 = (int)(*(int*)t1007), t1114 = (int)((int)&v_l20), t1115 = (int)GetPropertyAsText((void*)t1113, (uint32_t)(-714977750), (void*)t1114), (unsigned char)t1115 != (unsigned char)0)) {
        b109 = (unsigned char)((unsigned char)1);
    }
    f74 = (float)(*(float*)((int)((EntryPanel_s00e3_f970*)((int)FUN_00b3d410()))->GetAnimVec2((Vec2_s00e3_f970 *)((int)&v_l36), (IObj_s00e3_f970 *)this)));
    f70 = (float)(*(float*)((char*)((int)((EntryPanel_s00e3_f970*)((int)FUN_00b3d410()))->GetAnimVec2((Vec2_s00e3_f970 *)((int)&v_l36), (IObj_s00e3_f970 *)this)) + 4));
    t1139 = (int)((EntryPanel_s00e3_f970*)((int)FUN_00b3d410()))->GetAnimVec4((Vec4_s00e3_f970 *)((int)&v_l36), (IObj_s00e3_f970 *)this);
    f78 = (float)(*(float*)t1139);
    f7c = (float)(*(float*)((char*)t1139 + 4));
    f80 = (float)(*(float*)((char*)t1139 + 8));
    f84 = (float)(*(float*)((char*)t1139 + 12));
    t1144 = *(int*)t1007;
    t1145 = (int)FUN_006a0ae0((unsigned int)t1144, (unsigned int)106062772, (unsigned int)((int)&v_l44), (unsigned int)((int)&v_l40));
    if ((unsigned char)t1145 != (unsigned char)0) {
        t1148 = *(int*)&p1c;
        if (t1148 != 0) {
            if (v_l44 == 3) {
                t1151 = (int)((il2c_vc8_s00e46600*)t1148)->s14();
                f70 = (float)(*(float*)((char*)t1151 + 12) - (float)*(float*)((char*)t1151 + 4));
            }
        }
    }
    b6c = (unsigned char)((unsigned char)1);
    ((SP::cString*)((int)&v_l20))->SP::cString::~cString();
    return;
}

// @ 0x00e46880
void Timeline::FUN_00e46880(int param_2)
{
    float fStack_34 = this->ff8;
    float fVar10 = this->ffc;
    if (this->p20 != 0) {
        float* pf = (float*)((void* (*)(void*))VTOBJ(this->p20)[0x38 / 4])(this->p20);
        fStack_34 = pf[0];
        fVar10 = pf[1];
    }
    float fVar1 = (float)param_2;
    if (param_2 < 0)
        fVar1 = fVar1 + DAT_013f4fd0;
    float local_10 = 0.0f;
    if (0.0f <= fVar1 * DAT_013f6a30)
        local_10 = fVar1 * DAT_013f6a30;
    if (DAT_01485720 <= local_10)
        local_10 = DAT_01485720;
    fStack_34 = (this->ff8 - fStack_34) * local_10 + fStack_34;
    ceil((double)((this->ffc - fVar10) * local_10 + fVar10));
    ceil((double)fStack_34);
    float fStack_20 = this->ff8;
    float fStack_1c = this->ffc;
    if (this->p20 != 0) {
        ((void (*)(void*, float, float))VTOBJ(this->p20)[0x70 / 4])(this->p20, fStack_20, fStack_1c);
    }
    if (this->p10 != 0) {
        if (SP::Adjectives() != 0) {
            void* piVar4 = this->p10->FindWindowByID(0x55541be1, 1);
            if (this->p20 != 0) {
                if (piVar4 != 0) {
                    if (((void* (*)(void*))VTOBJ(piVar4)[0x10 / 4])(piVar4) != 0) {
                        void* piVar5 = (void*)((void* (*)(void*))VTOBJ(piVar4)[0x10 / 4])(piVar4);
                        ((void (*)(void*))VTOBJ(piVar5)[0xe8 / 4])(piVar5);
                        piVar5 = (void*)((void* (*)(void*))VTOBJ(piVar4)[0x10 / 4])(piVar4);
                        int iVar3 = ((int (*)(void*))VTOBJ(piVar5)[0x38 / 4])(piVar5);
                        fStack_20 = *(float*)(iVar3 + 4);
                        float fStack_18 = *(float*)(iVar3 + 0xc);
                        float* pf = (float*)((void* (*)(void*))VTOBJ(this->p20)[0x38 / 4])(this->p20);
                        float unaff_EBX = pf[0];
                        float fStack_30 = pf[2];
                        pf = (float*)((void* (*)(void*))VTOBJ(piVar4)[0x38 / 4])(piVar4);
                        fVar10 = pf[2];
                        fVar1 = pf[0];
                        local_10 = 0.0f;
                        float fStack_8 = fStack_18 - fStack_20;
                        float fStack_24 = (fStack_30 + unaff_EBX) * DAT_01471064;
                        void* uVar6 = (void*)((void* (*)(void*))VTOBJ(piVar4)[0x10 / 4])(piVar4);
                        void* g = SP::Adjectives();
                        float fVar9 = ((GmeGlobal*)g)->FUN_00e37f30(uVar6);
                        float fStack_14 = fStack_24 - (fVar10 - fVar1) * DAT_01471064 + fVar9;
                        float fStack_c = fStack_14 + (fVar10 - fVar1);
                        ((void (*)(void*, float*))VTOBJ(piVar4)[0x6c / 4])(piVar4, &fStack_14);
                        (void)fStack_c;
                    }
                }
            }
        }
    }
    if (this->p14 != 0) {
        void* piVar4 = this->p14->FindWindowByID(0x355430a0, 1);
        if (this->p20 != 0) {
            if (((void* (*)(void*))VTOBJ(this->p20)[0x10 / 4])(this->p20) != 0) {
                if (piVar4 != 0) {
                    if (((void* (*)(void*))VTOBJ(piVar4)[0x10 / 4])(piVar4) != 0) {
                        if (SP::Adjectives() != 0) {
                            void* piVar5 = (void*)((void* (*)(void*))VTOBJ(piVar4)[0x10 / 4])(piVar4);
                            int iVar3 = ((int (*)(void*))VTOBJ(piVar5)[0x38 / 4])(piVar5);
                            fStack_1c = *(float*)(iVar3 + 4);
                            float* pf = (float*)((void* (*)(void*))VTOBJ(this->p20)[0x38 / 4])(this->p20);
                            local_10 = pf[0];
                            float fStack_8 = pf[2];
                            pf = (float*)((void* (*)(void*))VTOBJ(piVar4)[0x38 / 4])(piVar4);
                            fVar10 = pf[2];
                            fVar1 = pf[0];
                            iVar3 = ((int (*)(void*))VTOBJ(piVar4)[0x38 / 4])(piVar4);
                            fStack_34 = *(float*)(iVar3 + 0xc) - *(float*)(iVar3 + 4);
                            piVar5 = (void*)((void* (*)(void*))VTOBJ(this->p20)[0x10 / 4])(this->p20);
                            iVar3 = ((int (*)(void*))VTOBJ(piVar5)[0x38 / 4])(piVar5);
                            float fStack_24 = fStack_1c - *(float*)(iVar3 + 4);
                            fStack_20 = (fStack_8 + local_10) * DAT_01471064 - (fVar10 - fVar1) * DAT_01471064;
                            fStack_34 = fStack_20 + (fVar10 - fVar1);
                            piVar5 = (void*)((void* (*)(void*))VTOBJ(this->p20)[0x10 / 4])(this->p20);
                            u32* puVar7 = (u32*)((void* (*)(void*, float*, float, float))VTOBJ(piVar5)[0xc0 / 4])(piVar5, &local_10, fStack_20, fStack_24);
                            u32 uStack_2c = puVar7[0];
                            u32 uStack_28 = puVar7[1];
                            piVar5 = (void*)((void* (*)(void*))VTOBJ(this->p20)[0x10 / 4])(this->p20);
                            ((void (*)(void*, float*, float, float))VTOBJ(piVar5)[0xc0 / 4])(piVar5, &fStack_1c, 0.0f, fStack_8);
                            piVar5 = (void*)((void* (*)(void*))VTOBJ(piVar4)[0x10 / 4])(piVar4);
                            ((void (*)(void*, u32*, float, float))VTOBJ(piVar5)[0xc4 / 4])(piVar5, &uStack_28, 0.0f, fStack_34);
                            piVar5 = (void*)((void* (*)(void*))VTOBJ(piVar4)[0x10 / 4])(piVar4);
                            iVar3 = ((int (*)(void*, float*, float, float))VTOBJ(piVar5)[0xc4 / 4])(piVar5, &fStack_34, 0.0f, fVar10);
                            fStack_34 = *(float*)(iVar3 + 4);
                            ((void (*)(void*, float*))VTOBJ(piVar4)[0x6c / 4])(piVar4, &fStack_34);
                            (void)uStack_2c;
                        }
                    }
                }
            }
        }
    }
    {
        int iVar3 = (*(int*)((char*)this + 0xc4) - *(int*)((char*)this + 0xc0)) >> 2;
        for (int i = 0; i < iVar3; i++) {
            Timeline* c = *(Timeline**)(*(int*)((char*)this + 0xc0) + i * 4);
            c->FUN_00e46880(param_2);
        }
    }
}

// @ 0x00e46d80
void Timeline::FUN_00e46d80(float a, float b, bool c, float d, float e, bool f)
{
    float fVar5;
    this->ff8 = a;
    if (this->p1c == 0) {
        fVar5 = 0.0f;
    } else {
        int iVar2 = ((int (*)(void*))VTOBJ(this->p1c)[0x38 / 4])(this->p1c);
        fVar5 = *(float*)(iVar2 + 0xc) - *(float*)(iVar2 + 4);
    }
    float fVar4 = ((cSPUITimeline_s00e4_5760*)this)->FUN_00e460d0();
    u32 uVar1 = (u32)c;
    float fVar7 = *(float*)((char*)this + 0x70);
    float fVar6 = fVar7 * DAT_01471064;
    float fVar8 = fVar4 * fVar5 * DAT_01471064 + fVar5 * DAT_01471064 - fVar6;
    if (*(int*)((char*)this + 0xa8) == 0 || *(char*)((char*)this + 0xec) == 0) {
        this->ffc  = b;
        this->f100 = *(float*)((char*)this + 0x74) * DAT_01471064 + this->ff8;
        this->f104 = fVar6 + b;
    } else {
        this->f100 = *(float*)((char*)this + 0x74) * DAT_01471064 + this->ff8;
        this->f104 = fVar6 + fVar8;
        if (!f) {
            float t2 = (fVar5 - fVar7) - (*(float*)((char*)this + 0x84) - fVar7);
            float t1 = fVar8;
            float neg7c = -*(float*)((char*)this + 0x7c);
            if (t1 <= neg7c)
                t1 = neg7c;
            if (t2 <= t1)
                t1 = t2;
            this->ffc = t1;
        } else {
            this->ffc = fVar8;
        }
    }
    this->ff8 += d;
    this->ffc += e;
    if (c && this->p20 != 0) {
        ((void (*)(void*, float, float))VTOBJ(this->p20)[0x70 / 4])(this->p20, this->ff8, this->ffc);
    }
    if (*(int*)((char*)this + 0x68) == 0x6701aff5) {
        this->FUN_00e48fa0(&a, fVar4, uVar1, fVar8);
        return;
    }
    {
        int iVar2 = (*(int*)((char*)this + 0xc4) - *(int*)((char*)this + 0xc0)) >> 2;
        if (iVar2 > 0) {
            float fVar7b = (float)(iVar2 - 1) * DAT_01471064;
            float fVar7c = ((float)(iVar2 - 1) * -DAT_01471064) * *(float*)((char*)this + 0x70) + fVar8;
            float fVar8b = ((float)iVar2 - fVar7b) * *(float*)((char*)this + 0x70) + fVar8;
            float local_38 = 0.0f;
            if (0.0f <= fVar7c) {
                if (fVar5 < fVar8b)
                    local_38 = fVar5 - fVar8b;
            } else {
                local_38 = -fVar7c;
            }
            for (int i = 0; i < iVar2; i++) {
                Timeline* el = *(Timeline**)(*(int*)((char*)this + 0xc0) + i * 4);
                el->FUN_00e46d80(a, b, c, 0.0f, ((float)i - fVar7b) * *(float*)((char*)this + 0x70) + local_38, true);
            }
        }
    }
}

// @ 0x00e470a0
Vec2 Timeline::FUN_00e470a0()
{
    Vec2 res(this->f100, this->f104);
    TimelineWin* c = (TimelineWin*)this->p1c;
    if (c != 0) {
        Vec2 tmp = c->Transform(res);
        res = tmp;
    }
    return res;
}

// @ 0x00e47100
bool Timeline::FUN_00e47100(void* out)
{
    u32* o = (u32*)out;
    IPropList* c = mpProps;
    Prop* prop;
    if (c != 0
        && pa8 != 0
        && c->GetProperty(0xb5147b8c, &prop)
        && (u16)prop->type == 1
        && *((EA::PropertyValue*)prop)->GetBool() != 0) {
        o[0] = pa8->m0C->m10;
        o[2] = pa8->m0C->m14;
        o[1] = pa8->m0C->m0C;
        return true;
    }
    return false;
}

// @ 0x00e47180
void* SPUIPropertyLayout::FUN_00e47180(u8 flags)
{
    mpVtbl0 = &PTR_AddRef_01482370;
    mpVtbl1 = &PTR_FUN_01482360;
    _ReadWriteBarrier();
    if (mpOwnerG != 0)
        mpOwnerG->Release();
    if (mpOwnerF != 0)
        mpOwnerF->Release();
    if (mpOwnerE != 0)
        mpOwnerE->Release();
    ((CPL*)this)->~CPL();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00e471e0
void* SPUIPropertyLayout::FUN_00e471e0()
{
    mpVtbl1 = g_13ec458;
    _ReadWriteBarrier();
    mField08 = 0;
    mpVtbl0 = &PTR_AddRef_014823a8;
    mpVtbl1 = &PTR_FUN_01482398;
    mpChildA = 0;
    mpChildB = 0;
    mpChildC = 0;
    _ReadWriteBarrier();
    mField18 = 0;
    mpOwnerA = 0;
    mpOwnerB = 0;
    mpOwnerC = 0;
    mHelper.mWord[0] = 0;
    mHelper.mWord[1] = 0;
    mHelper.mWord[2] = 0;
    mVecA.mpBegin = 0;
    mVecA.mpEnd = 0;
    mVecA.mpCap = 0;
    mpCounted = 0;
    mField54 = 0;
    mField58 = 0;
    mpOwnerD = 0;
    mField68 = 0;
    mbFlag6c = 1;
    mbFlag6d = 0;
    mField70 = 0.0f;
    mField74 = 0.0f;
    mpTextCap = &g_1667bae;
    _ReadWriteBarrier();
    mpTextBegin = (u16*)gEmptyString16;
    mpTextEnd = (u16*)gEmptyString16;
    mpOwnerH = 0;
    mpHolder = 0;
    mpOwnerI = 0;
    mpOwnerJ = 0;
    mpEntry = 0;
    mEntries.mBegin = 0;
    mEntries.mEnd = 0;
    mEntries.mCap = 0;
    mVecB.mpBegin = 0;
    mVecB.mpEnd = 0;
    mVecB.mpCap = 0;
    mFieldD4 = 0;
    mFieldD8 = 0;
    mFieldDC = 0.0f;
    mbFlagE0 = 0;
    mFieldE4 = 0;
    mbFlagEC = 0;
    mbFlagED = 0;
    mFieldF0 = 0;
    mbFlagF4 = 0;
    mbFlag108 = 0;
    mbFlag109 = 0;
    return this;
}

// @ 0x00e47300
void SPUIPropertyLayout::FUN_00e47300()
{
    mpVtbl0 = &PTR_AddRef_014823a8;
    mpVtbl1 = &PTR_FUN_01482398;
    mVecB.dtor();
    if (mEntries.mBegin != 0 && mEntries.mBegin[-1] != 0)
        operator delete[](mEntries.mBegin);
    if (mpOwnerJ != 0)
        mpOwnerJ->Release();
    if (mpOwnerI != 0)
        mpOwnerI->Release();
    if (mpHolder != 0) {
        RefCountBase* second = &mpHolder->mSecond;
        second->Release();
    }
    if (mpOwnerH != 0)
        mpOwnerH->Release();
    {
        u32 bytes = ((u32)mpTextCap - (u32)mpTextBegin) & 0xfffffffe;
        if ((int)bytes > 2 && mpTextBegin != 0)
            operator delete[](mpTextBegin);
    }
    if (mpOwnerD != 0)
        mpOwnerD->Release();
    if (mpCounted != 0 && mpCounted[-1] != 0)
        operator delete[](mpCounted);
    mVecA.dtor();
    mHelper.dtor();
    if (mpOwnerC != 0)
        mpOwnerC->Release();
    if (mpOwnerB != 0)
        mpOwnerB->Release();
    if (mpOwnerA != 0)
        mpOwnerA->Release();
    if (mpChildC != 0)
        mpChildC->Delete();
    if (mpChildB != 0)
        mpChildB->Delete();
    if (mpChildA != 0)
        mpChildA->Delete();
    mpVtbl0 = &vtbl_cEditorResource;
    _ReadWriteBarrier();
    mpVtbl1 = g_13ec458;
}

// @ 0x00e47460
void Timeline::FUN_00e47460()
{
    CString cs;
    cs.ctor();
    u32 k = ue8;
    switch (k) {
    case 0x976f6445:
        cs.Str()->Load(0x8c509d6c, 0x555450a5, 0);
        break;
    case 0xb0ef13a6:
        cs.Str()->Load(0x8c509d6c, 0x555450a6, 0);
        break;
    }
    {
        u16* t = (u16*)cs.Str()->c_str();
        u16* e = t;
        while (*e)
            e++;
        int n = (int)(e - t);
        ((eastl::string16*)&mText)->assign((const wchar_t*)t, (const wchar_t*)(t + n));
    }
    {
        int n = (int)(pc4 - pc0);
        for (int i = 0; i < n; i++) {
            Timeline* c = pc0[i];
            c->FUN_00e47460();
        }
    }
    cs.Str()->~cString();
}

struct il2c_vc0_s00e47520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
struct il2c_vc1_s00e47520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc2_s00e47520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s00e47520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc4_s00e47520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(float, float);
};
struct C_006b5060_s00e47520 { void FUN_006b5060(); };
struct C_006b5240_s00e47520 { int FUN_006b5240(); };
extern "C" void __cdecl FUN_00808b20(...);
struct C_00828740_s00e47520 { void FUN_00828740(); };
struct C_00828c30_s00e47520 { void FUN_00828c30(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d410(...);
struct C_00e3cf60_s00e47520 { void FUN_00e3cf60(unsigned int); };
// @ 0x00e47520
void PL::FUN_00e47520(int flag, PL* t)
{
    int v_l40[5];
    int t1025;
    int t1026;
    int t1027;
    int v_l56[4];
    int v_l20[5];
    int t1002 = (int)this;
    if (*(int*)((char*)t1002 + 120) != 0) {
        int t1004 = (int)flag;
        (((CPL*)this)->*reinterpret_cast<void (CPL::*)(int)>(&CPL::SetFlag))(t1004);
        int t1008 = *(int*)((char*)t1002 + 124);
        if (t1008 != 0) {
            ((il2c_vc0_s00e47520*)t1008)->s31(1, t1004);
        }
        if ((unsigned char)t1004 != (unsigned char)0) {
            if ((int)t != 0) {
                t1004 = (int)&v_l40;
                ((SP::cString*)((C_006b5060_s00e47520*)t1004))->SP::cString::cString();
                t1008 = (int)&v_l40;
                t1004 = (int)t;
                int t1021 = (int)((cSPUITimeline_s00e4_5760*)t1004)->FUN_00e46140((void *)t1008);
                unsigned char t1024 = (unsigned char)((unsigned char)t1021);
                if (!(*(int*)((char*)t + 212) <= 1 || (t1025 = (int)((int)&v_l40), t1026 = (int)t, t1027 = (int)((cSPUITimeline_s00e4_5760*)t1026)->FUN_00e46180((void *)t1025), (unsigned char)t1027 == (unsigned char)0)) || t1024 != (unsigned char)0) {
                    ((C_00e3cf60_s00e47520*)((int)FUN_00b3d410()))->FUN_00e3cf60((unsigned int)t);
                    t1008 = (int)&v_l40;
                    t1004 = (int)((SP::cString*)t1008)->c_str();
                    t1021 = (int)&v_l56;
                    (v_l56[0]) = 0;
                    (v_l56[1]) = 0;
                    (v_l56[2]) = 0;
                    ((cWString*)t1021)->RangeInitialize((const wchar_t*)t1004);
                    t1008 = (int)&v_l56;
                    t1004 = (int)&v_l20;
                    ((PropVal_5a74d0*)t1004)->PropVal_5a74d0::PropVal_5a74d0(*(cWString const*)t1008);
                    t1021 = (int)&v_l20;
                    t1008 = t1002;
                    ((C_00828c30_s00e47520*)t1008)->FUN_00828c30(101478072, t1021, 1, 0);
                    if ((unsigned char)((*(unsigned char*)&v_l20[4]) & 4) != 0) {
                        t1004 = (int)&v_l20;
                        ((EA::Variant*)t1004)->Destruct(false);
                    }
                    t1021 = (v_l56[2]);
                    t1008 = (v_l56[0]);
                    t1004 = t1021 - t1008;
                    t1021 = t1004 & (-2);
                    if (t1021 > 2) {
                        if (t1008 != 0) {
                            operator delete[]((void *)t1008);
                        }
                    }
                    t1008 = t1002;
                    ((C_00828740_s00e47520*)t1008)->FUN_00828740();
                    t1004 = *(int*)((char*)t1002 + 128);
                    if (t1004 != 0) {
                        t1021 = (int)((il2c_vc1_s00e47520*)t1004)->s14();
                        t1008 = *(int*)((char*)t1002 + 128);
                        float t1077 = *(float*)((char*)t1021 + 12);
                        float t1078 = t1077 - *(float*)((char*)t1021 + 4);
                        *(float*)&(flag) = (float)t1078;
                        AutoSizeWindowForText_00806e40((void*)t1008, 0, 1);
                        t1004 = *(int*)((char*)t1002 + 128);
                        t1021 = (int)((il2c_vc2_s00e47520*)t1004)->s14();
                        t1008 = *(int*)((char*)t1002 + 120);
                        t1077 = *(float*)((char*)t1021 + 12);
                        t1078 = t1077 - *(float*)((char*)t1021 + 4);
                        t1077 = t1078 - (*(float*)&flag);
                        *(float*)&(flag) = (float)t1077;
                        t1004 = (int)((il2c_vc3_s00e47520*)t1008)->s14();
                        t1078 = *(float*)((char*)t1004 + 12);
                        t1077 = t1078 - *(float*)((char*)t1004 + 4);
                        t1078 = t1077 + (*(float*)&flag);
                        t1021 = *(int*)((char*)t1002 + 120);
                        t1077 = *(float*)((char*)t1004 + 8);
                        ((il2c_vc4_s00e47520*)t1021)->s29((float)(t1077 - *(float*)t1004), (float)t1078);
                    }
                } else {
                    t1008 = t1002;
                    ((CPL*)t1008)->SetFlag(false);
                }
                t1004 = *(int*)((char*)t1002 + 120);
                t1002 = *(int*)((char*)t + 32);
                FUN_00808b20(t1002, t1004, 1);
                t1021 = (int)&v_l40;
                ((SP::cString*)((C_006b5240_s00e47520*)t1021))->SP::cString::~cString();
            }
        }
    }
}

// @ 0x00e47700
void PL::FUN_00e47700(PtrVec* src)
{
    mVec.assignSlow(*src);
    if (mED == 0)
        return;

    PL* p;
    if (PL* t = (PL*)operator new[](0x10c, kAllocNameUI, 0, 0, 0, 0))
        p = (PL*)((SPUIPropertyLayout*)t)->FUN_00e471e0();
    else
        p = 0;
    p->SetEntry(mA8, m1c);
    p->mE0 = 1;
    p->mDC = ((cSPUITimeline_s00e4_5760*)this)->FUN_00e460d0();
    mRefs.push_back(p);

    for (int i = 0, n = (int)(mVec.mEnd - mVec.mBegin); i < n; ++i) {
        PL* q;
        if (PL* t = (PL*)operator new[](0x10c, kAllocNameUI, 0, 0, 0, 0))
            q = (PL*)((SPUIPropertyLayout*)t)->FUN_00e471e0();
        else
            q = 0;
        q->SetEntry(mVec.mBegin[i], m1c);
        q->mE0 = 1;
        q->mDC = ((cSPUITimeline_s00e4_5760*)this)->FUN_00e460d0();
        mRefs.push_back(q);
    }
}

// @ 0x00e47930
void cEditorVerbIconPanel::RefreshUI()
{
    if (!mLayout.p) return;

    mWinIcon.Set(FindWin(mLayout.p, 0x94e2c6d2));
    if (mWinIcon.p) {
        mWinIcon.p->AddWinProc((IWinProc*)this);
        mWinIcon.p->SetFlag(1, false);

        void* al = GetDefaultAllocator_009512c0();
        void* mem = AllocAligned(0xb8, 8, "UI/InflateEffect", (EA::Allocator::ICoreAllocator *)al);
        InflateEffect* inflate = mem ? ((InflateEffect*)mem)->Construct() : 0;
        if (inflate) {
            inflate->AddRef();
            IEffectCtl* c = &inflate->ctl;
            c->SetDuration(0.2f);
            c->SetXY(0.5f, 0.5f);
            c->SetB(2);
            c->SetC(15.0f);
            c->SetA(1);
            IEffectCtl* c2 = &inflate->ctl2;
            c2->SetDuration(0.1f);
            IWindow_s00e4_7930* wi = mWinIcon.p;
            wi->AddWinProc(c->GetWinProc());
        }
        al = GetDefaultAllocator_009512c0();
        mem = AllocAligned(0x60, 8, "UI/FadeEffect", (EA::Allocator::ICoreAllocator *)al);
        FadeEffect* fade = mem ? ((FadeEffect*)mem)->Construct() : 0;
        if (fade) {
            fade->AddRef();
            IEffectCtl* c = &fade->ctl;
            c->SetDuration(0.2f);
            c->SetXY(0.0f, 0.0f);
            c->SetB(0);
            c->SetA(1);
            IWindow_s00e4_7930* wi = mWinIcon.p;
            wi->AddWinProc(c->GetWinProc());
        }
        mWinIcon.p->SetFlag(1, true);
        if (fade) fade->Release();
        if (inflate) inflate->Release();
    }

    mWinText.Set(FindWin(mLayout.p, 0x60c6ca8));

    uint32_t sel = 0xffffffff;
    if (mId == 0x99f0d1da || mId == 0xaaf6aaac || mId == 0xdca976d0) {
        uint32_t a = ((UIMgr*)::SP::Adjectives())->GetModeId();
        if (a != 0xeca9947e) {
            IPropMgr* pm = (IPropMgr *)SP::PropertyManager();
            mProps.Clear();
            pm->Get(a, 0xe1d7164f, &mProps);
            if (a == 0xa7a9e952) {
                if (mF0 == 0xa35d0f5) sel = 0;
                else if (mF0 == 0x3360727f) sel = 2;
                else if (mF0 == 0x6aeb96a1) sel = 1;
            } else if (a == 0x2500e82c) {
                if (mF0 == 0xa35d0f5) sel = 1;
                else if (mF0 == 0x3360727f) sel = 0;
                else if (mF0 == 0x6aeb96a1) sel = 2;
            }
        }
    }

    int count = 0;
    Key3* keys;
    if (GetArrayKeys(mProps.p, 0x65263b4, &count, &keys)) {
        if (mWinIcon.p) mWinIcon.p->SetSize(mH, mW);
        if (sel == 0xffffffff) TryGetUIntProperty(mProps.p, 0x65263c8, &sel);
        mColors.Erase(mColors.begin, mColors.end);
        if (count > 0) {
            uint32_t id = 0x6527160;
            do {
                uint32_t i = id - 0x6527160;
                if (i < 3 && mLayout.p) {
                    IWindow_s00e4_7930* w = FindWin(mLayout.p, id);
                    if (w) w->SetColor(i != sel ? 0xff737373u : 0xffffffffu);
                }
                IWindow_s00e4_7930* w2 = FindWin(mLayout.p, id);
                if (w2) w2->AddRef();
                mWindows.push(w2);
                if (w2) w2->Release();

                if (mWindows.begin[i]) {
                    Effect2* e = new ("UI/Effect2", 0, 0, 0, 0) Effect2;
                    e->Setup(mWindows.begin[i], 1, 1);
                    Key3 k = { keys[i].a, 0xb1b104, 0xf865c777 };
                    e->Apply(1, &k, 0);
                    if (e) e->AddRef();
                    mEffects.push(e);
                    if (e) e->Release();
                    if (sel != 0xffffffff) {
                        mWindows.begin[i]->SetFlag(2, false);
                        mWindows.begin[i]->SetFlag(0x10, true);
                    }
                }
                AutoRef_s00e4_7930<IPropList> pr;
                pr.p = 0;
                IPropMgr* pm = (IPropMgr *)SP::PropertyManager();
                pr.Clear();
                if (pm->Get(keys[i].a, 0xf865c777, &pr)) {
                    V3 col;
                    if (GetPropertyAsColorRGB(pr.p, 0xd4f639cd, &col)) {
                        V3* e = mColors.end;
                        if (e < mColors.cap) {
                            mColors.end = e + 1;
                            if (e) { e->x = col.x; e->y = col.y; e->z = col.z; }
                        } else {
                            InsertPointer(&mColors, e, &col);
                        }
                    }
                }
                if (pr.p) pr.p->Release();
            } while ((int)(++id - 0x6527160) < count);
        }
        } else {
        if (((UIMgr*)::SP::Adjectives())->IsReady(this)) {
            if (mWinText.p) {
                cString s;
                if (GetPropertyAsText(mProps.p, 0x60b3e8e, &s))
                    mWinText.p->SetCaption(s.c_str());
            }
            IWindow_s00e4_7930* w = FindWin(mLayout.p, 0x34f77eef);
            if (w) {
                if (mCountA > 1 || mCountB >= 1) {
                    w->SetFlag(1, true);
                    int n = mCountB;
                    if (n < 1) n = mCountA;
                    if (n == 0) {
                        w->SetCaption(L"");
                    } else {
                        wchar_t buf[64];
                        SetNumberString((int64_t)n, buf, 0x40);
                        w->SetCaption(buf);
                    }
                } else {
                    w->SetCaption(L"");
                }
            }
            w = FindWin(mLayout.p, 0x1562b7e4);
            if (w) w->SetColor(SP::cSPIdentity::GetPackARGBFromColorID(mOwner->info->colA));
            w = FindWin(mLayout.p, 0x15302964);
            if (w) w->SetColor(SP::cSPIdentity::GetPackARGBFromColorID(mOwner->info->colB));

            uint32_t inst = 0;
            if (KeyInstance(mProps.p, 0x60b3e90, &inst)) {
                uint32_t col[3];
                col[0] = col[1] = col[2] = 0;
                int n = -1;
                switch (inst) {
                case 0x78f7bdcd: n = 0; break;
                case 0x251b2c0: n = 5; break;
                case 0x25a7ca68: n = 1; break;
                case 0x2b022d18: n = 2; break;
                case 0x86a510bc: n = 3; break;
                case 0xe50a3d1a: n = 6; break;
                case 0xf2451b0b: n = 4; break;
                }
                if (n >= 0) {
                    const uint32_t* c = ((UIMgr*)::SP::Adjectives())->GetColor(n);
                    col[0] = c[0]; col[1] = c[1]; col[2] = c[2];
                }
                IWindow_s00e4_7930* iw = FindWin(mLayout.p, 0x60c6db0);
                if (iw) {
                    iw->SetFlag(1, col[0] != 0);
                    SetWindowImage_00807bb0(iw, (Key3*)col, -1);
                }
            }
        }
        Key3 k = { 0, 0, 0 };
        if (GetPropertyAsKey_006a1250(mProps.p, 0x60b3e8d, &k)) {
            IWindow_s00e4_7930* w = FindWin(mLayout.p, 0x60c6db8);
            ((UIMgr*)::SP::Adjectives())->SetImage(w, &k);
        }
    }

    // Property-driven visibility flags.
    if (mProps.p) {
        Prop* pp;
        if (mProps.p->GetProperty(0x60def8e, &pp) && pp->type == 1) {
            char* v = (char*)pp;
            if (pp->flags & 0x30) v = *(char**)pp;
            bool b = *v != 0;
            IWindow_s00e4_7930* w = FindWin(mLayout.p, 0x60df097);
            if (w) w->SetFlag(1, b);
        }
    }
    if (mProps.p) {
        Prop* pp;
        if (mProps.p->GetProperty(0x60def8f, &pp) && pp->type == 1) {
            char* v = (char*)pp;
            if (pp->flags & 0x30) v = *(char**)pp;
            bool b = *v != 0;
            IWindow_s00e4_7930* w = FindWin(mLayout.p, 0x60df098);
            if (w) w->SetFlag(1, b);
        }
    }

    // Dialog layouts.
    if (((UIMgr*)::SP::Adjectives())) {
        bool doParent = false;
        if (mE8 == 0x976f6445 || mE8 == 0xb0ef13a6) {
            cSPUILayout* l = new ("UI/Layout", 0, 0, 0, 0) cSPUILayout;
            mLayoutA.Set(l);
            Key3 k;
            k.a = (mE8 != 0x976f6445 ? 0x878404b0u : 0u) + 0x429ae500u;
            k.b = 0x510a95b;
            k.c = DAT_015a5b30;
            mLayoutA.p->Init((const EA::ResourceMan::Key&)k, true, 0x5b598fa);
            mLayoutA.p->SetParentWin((EA::UTFWin::IWindow*)((UIMgr*)::SP::Adjectives())->f48, true, 0x5b598fa);
            IWindow_s00e4_7930* w = FindWin(mLayoutA.p, 0x755431d4);
            if (w) w->SetCaption(mCaption);
            doParent = true;
        } else if (mE8 == 0xc0764a83) {
            doParent = true;
        }
        if (doParent) {
            void* parent = ((UIMgr*)::SP::Adjectives())->FindParent(mParentId);
            if (parent) {
                cSPUILayout* l = new ("UI/Layout", 0, 0, 0, 0) cSPUILayout;
                mLayoutB.Set(l);
                Key3 k;
                k.a = 0x88d8120c;
                k.b = 0x510a95b;
                k.c = DAT_015a5b30;
                mLayoutB.p->Init((const EA::ResourceMan::Key&)k, true, 0x5b598fa);
                mLayoutB.p->SetParentWin((EA::UTFWin::IWindow*)parent, true, 0x5b598fa);
            }
        }
    }

    // Timeline / sporepedia data.
    uint32_t inst2 = 0;
    if (KeyInstance(mProps.p, 0x608db3f, &inst2)) {
        TLocal tl;
        tl.Set(2);
        tl.arr = 0; tl.e = 0; tl.c = 0;
        FillTimelineData(mOwner, &tl, inst2, mProps.p);
        KeyPtr kp = { 0, 0, 0, &tl };
        if (inst2 == 0x94995d55 || inst2 == 0x1e73d4fa) {
            AssetData* d = new ("UI/TimelineEventSporepediaData", 0, 0, 0, 0) AssetData;
            AssetData* o = mData.p;
            if (d != o) {
                if (d) d->ref.AddRef();
                mData.p = d;
                if (o) o->ref.Release();
            }
        } else {
            AssetData* d = new ("UI/TimelineEventSporepediaData", 0, 0, 0, 0) AssetData;
            ((RCRef*)&mData)->Assign((RCObj*)d);
        }
        AssetData* data = mData.p;
        data->Init(&kp);
        data->SetFlag(1);
        if (!data->Check()) {
            uint32_t v = 0;
            switch (mE4) {
            case 0xbeb528cb: v = 0xccc35c46; break;
            case 0xa426730b: v = 0xdfad9f51; break;
            case 0xad56080c: v = 0x9ea3031a; break;
            case 0xf71fa311: v = 0x372e2c04; break;
            case 0x2db6dad3: v = 0x65672ade; break;
            }
            data->SetKind(v);
        }
        IWindow_s00e4_7930* w = FindWin(mLayout.p, 0x608a509);
        if (w) {
            AssetView_fa20* view = new ("UI/TimelineEventSporepediaView", 0, 0, 0, 0) AssetView_fa20;
            mView.Set(view);
            mView.p->Init(w, mData.p, 0, 0);
            mView.p->Fn(0, 0);
            IWindow_s00e4_7930* sub = mView.p->sub;
            if (sub) {
                float* r = w->GetRect();
                sub->SetSize(r[2] - r[0], r[3] - r[1]);
            }
        }
        if (tl.arr && ((int*)tl.arr)[-1] != 0) operator delete[](tl.arr);
    }

    // Verb icon (editor / creature).
    if (mId == 0x278e6ca8 || mId == 0x246ba26c) {
        KeyPtr kp = { 0, 0, 0, 0 };
        Key3 kk = { 0, 0, 0 };
        ((Timeline*)this)->FUN_00e47100(&kp);
        FUN_00e39420(mOwner, 0x10, (rw::math::fpu::Vector3Template<float, 0>*)&kk);
        AutoRef_s00e4_7930<IPropList> pr;
        pr.p = 0;
        IPropMgr* pm = (IPropMgr *)SP::PropertyManager();
        pr.Clear();
        pm->Get(kk.a, kk.c, &pr);
        SpeciesMgr* sm = ((SpeciesRoot*)::SP::GetSpeciesManagerInstance())->Get(&kp);
        if (sm) {
            int n = (int)(sm->end - sm->begin);
            if (n > 0) {
                SpeciesEntry** it = sm->begin;
                int i = 0;
                do {
                    if ((*it)->props == pr.p) {
                        VerbIconData* d = new ("UI/TimelineEventEditorVerbIconData", 0, 0, 0, 0) VerbIconData;
                        mIconData.Set(d);
                        DataHelper* h = mIconData.p ? mIconData.p->Get(0x4ac90b5) : 0;
                        h->Fn5950(sm, sm->begin[i], i);
                        break;
                    }
                    i++;
                    it++;
                } while (i < n);
            }
        }
        if (!mIconData.p) {
            VerbIconData* d = new ("UI/TimelineEventEditorVerbIconData", 0, 0, 0, 0) VerbIconData;
            mIconData.Set(d);
            mIconData.p->Set(pr.p);
        }
        if (mIconData.p->key.a != 0) {
            IWindow_s00e4_7930* w = FindWin(mLayout.p, 0x60c6db0);
            if (w) {
                VerbIcon* ic = new ("UI/TimelineEventEditorVerbIcon", 0, 0, 0, 0) VerbIcon;
                mIcon.Set(ic);
                mIcon.p->Init(w, mIconData.p->key, mIconData.p, 0, 1, 0xe816f049, 0, 0);
                IWindow_s00e4_7930* iw = mIcon.p->GetIconWindow();
                if (iw) {
                    float* r1 = w->GetRect();
                    float* r2 = iw->GetRect();
                    iw->SetPos(((r2[2] - r2[0]) - (r1[2] - r1[0])) * -0.5f,
                               ((r2[3] - r2[1]) - (r1[3] - r1[1])) * -0.5f);
                    float* r = w->GetRect();
                    float h = r[3] - r[1];
                    float q = h / mIcon.p->GetHeight(0);
                    float one = 1.0f;
                    float* ps = &q;
                    if (1.0 <= q) ps = &one;
                    SetWindowScale_00808210(w, *ps);
                }
                Rollover* ro = ((VerbIcon_s005e_2cb0*)mIcon.p)->Fn2cb0();
                if (ro && mId == 0x246ba26c) ((cVerbIconRollover*)ro)->SetVisibility(0x4d97708, 0);
                IWindow_s00e4_7930* iw2 = mIcon.p->GetIconWindow();
                if (iw2) {
                    IWindow_s00e4_7930* x = iw2->FindChild(0x6283c92, true);
                    if (x) x->SetFlag(0x10, true);
                }
            }
        }
        if (pr.p) pr.p->Release();
    }

    IWindow_s00e4_7930* w7 = FindWin(mLayout.p, 0x7f214c0);
    if (w7 && mOwner && mId == 0xbbc2a4ef)
        SetWindowImageFromLayout((UIWindowInterface*)w7, mLayout.p, mOwner->info->imgBase + 0x7d21870, -1);

    IWindow_s00e4_7930* w1 = FindWin(mLayout.p, 0x53d6fe2a);
    IWindow_s00e4_7930* w2 = FindWin(mLayout.p, 0x53d6fe30);
    if (w2 && w1 && mOwner && mId == 0x1af2f7b7) {
        Key3 k;
        k.a = mOwner->info->resKey;
        k.b = 0x30bdee3;
        k.c = g_015a5b50[0];
        AutoRef_s00e4_7930<IResult> out;
        out.p = 0;
        EA::ResourceMan::Manager* rm = SP::ResourceManager();
        out.Clear();
        if (rm->GetResource(*(const EA::ResourceMan::Key*)&k, (EA::ResourceMan::Resource **)&out, 0, 0, 0, 0)) {
            if (!out.p) return;
            EditorObject* o = out.p->Find(0x30bdee3);
            if (o) {
                w1->SetCaption(o->Fn0880());
                w2->SetCaption((const wchar_t*)o->GetField78());
            }
        }
        if (out.p) out.p->Release();
    }
}

// @ 0x00e48bb0
void C::Shutdown()
{
    mbSetup = 0;

    // Each shutdown callback can replace or clear its owning slot.
    void* p = mpController;
    if (p) {
        CALL0(p, 8);
        p = mpController;
        if (p) {
            mpController = 0;
            CALL0(p, 1);
        }
    }

    p = mpView;
    if (p) {
        CALL0(p, 2);
        p = mpView;
        if (p) {
            mpView = 0;
            CALL0((char*)p + 0x10, 1);
        }
    }

    p = mpOverlay;
    if (p) {
        CALL0(p, 10);
        p = mpOverlay;
        if (p) {
            mpOverlay = 0;
            CALL0(p, 1);
        }
    }

    p = mpPanel;
    if (p) {
        CALL0(p, 5);
        p = mpPanel;
        if (p) {
            mpPanel = 0;
            CALL0(p, 1);
        }
    }

    p = mpWindow;
    if (p) {
        CALL1(p, 0x42, this);
        p = mpWindow;
        if (p) {
            mpWindow = 0;
            CALL0(p, 1);
        }
    }

    cSPUILayout* lay = mpLayout10;
    if (lay) {
        lay->Shutdown(true);
        lay = mpLayout10;
        if (lay) {
            mpLayout10 = 0;
            lay->Release();
        }
    }

    lay = mpLayout14;
    if (lay) {
        lay->Shutdown(true);
        lay = mpLayout14;
        if (lay) {
            mpLayout14 = 0;
            lay->Release();
        }
    }

    lay = mLayout.p;
    if (lay) {
        lay->Shutdown(true);
        lay = mLayout.p;
        if (lay) {
            mLayout.p = 0;
            lay->Release();
        }
    }

    int n = mItems.end - mItems.begin;
    for (int i = 0; i < n; ++i) {
        void* e = mItems.begin[i];
        CALL0(e, 9);
    }
    LayoutItemList* items = &mItems;
    items->Erase(items->begin, items->end);
    mControls.Erase(mControls.begin, mControls.end);
    LayoutKeys* keys = &mKeys;
    keys->Erase(keys->begin, keys->end);

    int n2 = (int)(mpChildEnd - mpChildBegin);
    for (int i = 0; i < n2; i++) {
        C* child = mpChildBegin[i];
        child->Shutdown();
    }
}

// @ 0x00e48dc0
void C::Setup()
{
    if (!mbSetup) {
        if (mpParentWin && mLayoutKey) {
            void* mem = operator new[](0x18, (const char*)&kAllocNameUI, 0, 0, 0, 0);
            cSPUILayout* lay = mem ? (cSPUILayout*)LayoutCtor(mem) : 0;
            mLayout.assign((CSpuiLayout*)lay);

            EA::ResourceMan::Key k;
            k.mInstance = mLayoutKey;
            k.mType = 0x510a95b;
            k.mGroup = DAT_015a5b30;
            mLayout.p->Init(k, true, 0x5b598fa);
            mLayout.p->SetParentWin((EA::UTFWin::IWindow*)mpParentWin, true, 0x5b598fa);
            mLayout.p->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))&ReloadCB, this);
            RefreshUI();
        }
        mbSetup = 1;
    }

    int n = (int)(mpChildEnd - mpChildBegin);
    for (int i = 0; i < n; i++) {
        C* child = mpChildBegin[i];
        child->Setup();
    }
    SetVisibleRecursive(mbVisible);
}

// @ 0x00e48eb0
void C::Load(int a, int b, int c, int d)
{
    void* pm = SP::PropertyManager();
    void* old = mpProps;
    if (old) {
        mpProps = 0;
        CALL0(old, 1);
    }
    CALLG3(pm, 11, b, (int)0xe1d7164f, &mpProps);
    KeyInstance(mpProps, 0x91ad064, &mKeyInstance);
    void* k = *(void**)((KeyMgr*)a)->Resolve(&mKeyInstance);
    ((Timeline_s00e4_8bb0*)this)->FUN_00e46600(k, b, c, d);
}

// @ 0x00e48f30
void C::SetOwner(int a, int b, int c, int d)
{
    mOwner = b;
    if (b) {
        b = *(int*)(*(int*)(b + 0xc));
        mId = b;
        Load(a, b, c, d);
        return;
    }
}

// @ 0x00e48f60
void C::ShutdownRecursive()
{
    Shutdown();
    int n = (int)(mpChildEnd - mpChildBegin);
    for (int i = 0; i < n; i++) {
        C* child = mpChildBegin[i];
        child->ShutdownRecursive();
    }
}

static __forceinline float WindowHeight(void* win) { const float* r = CALLR0(win, 14); return r[3] - r[1]; }

// @ 0x00e48fa0
void C::LayoutChildren(void* v2, int a, int b, float f)
{
    const int count = (int)(mpChildEnd - mpChildBegin);
    if (count <= 0)
        return;
    if (!SP::Adjectives())
        return;

    int used2 = 0;
    int used1 = 0;
    float pos = f;
    float limit = *(float*)((char*)this + 0x70) + f;
    float avail = mpParentWin ? WindowHeight(mpParentWin) : 0.0f;

    SpVecFloat vec;
    vec.resize(count);

    for (int i = 0; i < count; ++i) {
        C* ch = mpChildBegin[i];
        float off = 0.0f;
        void* owner;
        if (*(u32_s00e4_8bb0*)((char*)ch + 0x68) != 0x6701aff5 && (owner = *(void**)((char*)ch + 0xa8)) != 0) {
            Key3_s00e4_8bb0 kk = { 0, 0, 0 };
            FUN_00e39420(owner, 0x10, (rw::math::fpu::Vector3Template<float, 0>*)&kk);

            EA::AutoRefCount<SP::cPropertyList> props;
            SP::PropertyManager()->GetPropertyList(kk.a, kk.c, props.AsPPTypeParam());

            int kind = 0;
            const EA::Variant* pr;
            if (props && props->GetProperty(0x1ef3be2, &pr) && *(short*)((char*)pr + 0x12) == 9)
                kind = *pr->GetInt();

            V2 sz;
            const float s = ((V2*)((EntryPanel_s00e3_f970*)SP::Adjectives())->GetAnimVec2((Vec2_s00e3_f970*)&sz, (IObj_s00e3_f970*)ch))->y;
            if (kind == 1) {
                off = ((float)used1 + 0.5f) * s + *(float*)((char*)this + 0x70) * 0.5f;
                used1++;
                limit = (float)used1 * s + *(float*)((char*)this + 0x70) + f;
            } else {
                off = *(float*)((char*)this + 0x70) * -0.5f - s * 0.5f - (float)used2 * s;
                used2++;
                pos = f - (float)used2 * s;
            }
        }
        float& slot = vec.begin[i];
        slot = off;
    }

    float delta = 0.0f;
    if (pos < 0.0f)
        delta = -pos;
    else if (limit > avail)
        delta = avail - limit;

    for (int i = 0; i < count; ++i) {
        Timeline_s00e4_8bb0* const ch = (Timeline_s00e4_8bb0*)mpChildBegin[i];
        ch->FUN_00e46d80(*(const Pair2f*)v2, b, Pair2f(0.0f, vec.begin[i] + delta), 1);
    }
}

// @ 0x00e492d0
void C::Close()
{
    void* ms = SP::MessageServer();
    CALL3(ms, 11, this, 0xf62def, 0xffffd8f1);

    void* p = *(void**)((char*)this + 0x90);
    if (p) {
        CALL1(p, 0, 1);
        *(void**)((char*)this + 0x90) = 0;
    }

    p = *(void**)((char*)this + 0x14);
    if (p) {
        CALL0(p, 5);
        p = *(void**)((char*)this + 0x14);
        if (p) {
            *(void**)((char*)this + 0x14) = 0;
            CALL0(p, 2);
        }
    }

    cSPUILayout* lay = mpLayout10;
    if (lay) {
        lay->Shutdown(true);
        lay = mpLayout10;
        if (lay) {
            mpLayout10 = 0;
            lay->Release();
        }
    }
}

// @ 0x00e49360
void C::SetX(void* p)
{
    if (!p) {
        void* o = *(void**)((char*)this + 0x18);
        if (o) {
            *(void**)((char*)this + 0x18) = 0;
            CALL0(o, 1);
        }
        *(u8*)((char*)this + 0xc) = 1;
        return;
    }
    void* o = *(void**)((char*)this + 0x18);
    if (p != o) {
        CALL0(p, 0);
        *(void**)((char*)this + 0x18) = p;
        if (o)
            CALL0(o, 1);
    }
    *(u8*)((char*)this + 0xc) = 0;
}

// The rollover window as RefreshBig sees it: its windows, the ability layout and the two areas it fits together.
struct UIWindowInterface;
struct UI_Image {                                                         // 0x14 bytes, SPEngine/SPGraphicsTextureManager.cpp
    int mUnknown[5];
    UI_Image(void* pTexture);                                             // 0x008333b0
};
struct UIImage {                                                          // 0x2c bytes, UTFSpore_Win32/_at_00950000.cpp
    virtual int AddRef();                                                 // +0x00
    virtual int Release();                                                // +0x04
    UIImage* Image(void* pSource, int nWidth, int nHeight, float fLeft, float fTop, float fRight, float fBottom, int nFlags);   // 0x009579f0
};
char SetWindowDrawableImage(UIWindowInterface* pWindow, void* pImage, int nState);   // 0x008068d0
namespace SP {
class cSPEditorVehicleAbilities { public: void SetVehicle(ResourceKey vehicleKey, uint32_t modelType); };   // 0x0059ece0
}
static __forceinline float Width_s00e493c0(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static __forceinline float Height_s00e493c0(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
struct RolloverView_s00e493c0 {
    uint8_t              pad00[0x14];
    void*                mpField14;                                       // +0x14, the ability provider
    uint8_t              pad18[4];
    EA::AutoRefCount<EA::COM::IUnknown32> mpField1c;                      // +0x1c, what the image is made from
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow20; // +0x20
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow24; // +0x24
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow28; // +0x28
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow2c; // +0x2c
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow30; // +0x30
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow34; // +0x34
    uint8_t              pad38[0x64 - 0x38];
    EA::RectT<float>     mArea64;                                         // +0x64
    EA::RectT<float>     mArea74;                                         // +0x74
    float                mField84;                                        // +0x84
    uint8_t              pad88[0xa0 - 0x88];
    uint32_t             mFieldA0;                                        // +0xa0
};
static __forceinline bool GetPropertyAsInt_s00e493c0(const SP::cPropertyList* pList, uint32_t id, int& value)
{
    const EA::Variant* pVariant;
    if (pList && pList->GetProperty(id, &pVariant) && pVariant->mTypeId == 9) {
        value = *pVariant->GetInt();
        return true;
    }
    return false;
}

// @ 0x00e493c0
void C::RefreshBig(ResourceKey key)
{
    RolloverView_s00e493c0* view = (RolloverView_s00e493c0*)this;

    void* mem = operator new[](sizeof(UI_Image), "UI", 0, 0, 0, 0);
    UI_Image* base = mem ? new (mem) UI_Image(view->mpField1c.get()) : 0;
    mem = operator new[](0x2c, "UI/Image", 0, 0, 0, 0);
    EA::AutoRefCount<UIImage> img(mem ? ((UIImage*)mem)->Image(base, ((RefHolder*)base)->GetC(), ((RefHolder*)base)->GetE(), 0.0f, 0.0f, 1.0f, 1.0f, 0) : 0);
    SetWindowDrawableImage((UIWindowInterface*)view->mpWindow2c.mpObject, img, -1);

    EA::AutoRefCount<SP::cPropertyList> props;
    SP::PropertyManager()->GetPropertyList(key.instanceID, key.groupID, props.AsPPTypeParam());
    if (props) {
        if (view->mpWindow24) {
            SP::cString text;
            GetPropertyAsText(props, 0x8f6fc401, &text);
            view->mpWindow24->SetText(text.c_str());
        }
        if (view->mpWindow28) {
            int price = 0;
            GetPropertyAsInt_s00e493c0(props, 0x2166464, price);
            wchar_t buf[40];
            buf[0] = 0;
            if (price != 0) {
                const wchar_t symbol[2] = { 0x268b, 0 };
                SetMoneyString_008822e0(price, buf, 40, L"%-F%-p", (int)symbol);
            }
            view->mpWindow28->SetText(buf);
        }
        const EA::RectT<float>& area64 = view->mArea64;
        view->mpWindow30->SetPhysicalArea(area64);

        ((SP::cSPEditorVehicleAbilities*)view->mpField14)->SetVehicle(key, 0);
        uint32_t count = 0;
        ((AbilHost*)view->mpField14)->LayoutAbilitiesCompact(view->mpWindow30.mpObject, false, &count);
        view->mpWindow34->SetFlag(1, count > view->mFieldA0);

        const EA::RectT<float>& used = view->mpWindow30->GetPhysicalArea();
        EA::RectT<float> area;
        area.mLeft = view->mArea74.mLeft;
        area.mTop = view->mArea74.mTop;
        area.mRight = view->mArea74.mRight;
        area.mBottom = view->mArea74.mBottom;
        const float width = Width_s00e493c0(used) + view->mField84;
        if (width > Width_s00e493c0(view->mArea74))
            area.mRight = width + area.mLeft;
        area.mBottom = (Height_s00e493c0(used) - Height_s00e493c0(area64)) + Height_s00e493c0(view->mArea74) + area.mTop;
        if (view->mpWindow20)
            view->mpWindow20->SetPhysicalArea(area);
    }
}

// @ 0x00e496d0
void C::LoadParams()
{
    void* props = 0;
    void* pm = SP::PropertyManager();
    ((PtrSlot*)&props)->Release();
    char ok = CALLG2(pm, 12, 0x5c770db7, &props);
    if (ok) {
        if (props) {
            void* pr;
            if (CALLG2(props, 9, 0x332d8d35, &pr) &&
                *(short*)((char*)pr + 0x12) == 0xd) {
                *(float*)((char*)this + 0x94) = *((EA::Variant*)pr)->GetFloat();
            }
            if (props) {
                if (CALLG2(props, 9, (int)0xe451b420, &pr) &&
                    *(short*)((char*)pr + 0x12) == 0xd) {
                    *(float*)((char*)this + 0x98) = *((EA::Variant*)pr)->GetFloat();
                }
                if (props) {
                    if (CALLG2(props, 9, (int)0xdc26347c, &pr) &&
                        *(short*)((char*)pr + 0x12) == 0xd) {
                        *(float*)((char*)this + 0x9c) = *((EA::Variant*)pr)->GetFloat();
                    }
                    if (props) {
                        if (CALLG2(props, 9, 0x925d9d2, &pr) &&
                            *(short*)((char*)pr + 0x12) == 0xa) {
                            *(u32_s00e4_8bb0*)((char*)this + 0xa0) = *((EA::Variant*)pr)->GetUint32();
                        }
                    }
                }
            }
        }
        if (*(void**)((char*)this + 0x14))
            *(u32_s00e4_8bb0*)(*(char**)((char*)this + 0x14) + 0x64) = *(u32_s00e4_8bb0*)((char*)this + 0xa0);
    }
    if (props)
        CALL0(props, 1);
}

// @ 0x00e49820
void BlkVec::InsertRange(u32_s00e4_8bb0 n, int atEnd)
{
    char* curp = *(char**)((char*)this + 0x14);
    char* endp = *(char**)((char*)this + 0x24);
    int bytes = (int)(endp - curp);
    int slots = (int)(reinterpret_cast<int*>(endp) - reinterpret_cast<int*>(curp)) + 1;
    int total = slots + (int)n;
    u32_s00e4_8bb0 capv = *(u32_s00e4_8bb0*)((char*)this + 4);
    int* dst;

    if (capv <= (u32_s00e4_8bb0)(total * 2)) {
        u32_s00e4_8bb0 base = maxref(*(u32_s00e4_8bb0*)((char*)this + 4), n);
        u32_s00e4_8bb0 at = atEnd ? 0 : n;
        u32_s00e4_8bb0 newcap = base + *(u32_s00e4_8bb0*)((char*)this + 4) + 2;
        int* nb = (int*)operator new[](newcap * 4, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        int* src = *(int**)((char*)this + 0x14);
        dst = (int*)((char*)nb + ((((int)src - *(int*)this) >> 2) + (int)at) * 4);
        if (*(int*)this)
            VecInsert(dst, src, (*(int*)((char*)this + 0x24) - (int)src) + 4);
        _ReadWriteBarrier();
        if (*(int*)this)
            operator delete[](*(void**)this);
        *(int*)this = (int)nb;
        *(u32_s00e4_8bb0*)((char*)this + 4) = newcap;
    } else {
        u32_s00e4_8bb0 extra = atEnd ? 0 : n;
        dst = (int*)(*(int*)this + (((capv - (u32_s00e4_8bb0)total) >> 1) + extra) * 4);
        if ((char*)dst < curp) {
            VecInsert(dst, curp, bytes + 4);
        } else {
            memmove(dst + (slots - ((bytes + 4) >> 2)),
                     curp, bytes + 4);
        }
    }

    *(int**)((char*)this + 0x14) = dst;
    int v = *dst;
    *(int*)((char*)this + 0xc) = v;
    *(int*)((char*)this + 0x10) = v + 0xc0;
    int* last = dst + slots - 1;
    *(int**)((char*)this + 0x24) = last;
    v = *last;
    *(int*)((char*)this + 0x1c) = v;
    *(int*)((char*)this + 0x20) = v + 0xc0;
}

// @ 0x00e49950
void BlkVec::Init(u32_s00e4_8bb0 n)
{    struct T_12 { char d[12]; };
    u32_s00e4_8bb0 nn = n / 16 + 1;
    cap = maxref((u32_s00e4_8bb0)8, nn + 2);
    u32_s00e4_8bb0 sz = cap * 4;
    T_12** pa = (T_12**)operator new[](sz, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    T_12** pb = pa + ((cap - nn) / 2);
    T_12** pe = pb + nn;
    *(T_12***)this = pa;
    for (T_12** c = pb; c < pe; ++c) {
        *c = (T_12*)operator new[](0xc0, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }

    volatile BlkVec* vb = this;
    vb->cur = (int)pb;
    int v = (int)*pb;
    vb->firstObj = v;
    vb->firstEnd = v + 0xc0;
    vb->pad08 = vb->firstObj;
    vb->end = (int)(pe - 1);
    v = (int)*(pe - 1);
    vb->lastObj = v;
    vb->lastEnd = v + 0xc0;
    vb->pad18 = vb->lastObj + (int)(n & 0xf) * 0xc;}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00f62def(...);
struct il2c_vc0_s00e49a40 {
    virtual void s0();
};
struct il2c_vc1_s00e49a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e49a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00e49a40 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s00e49a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00e49a40 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc6_s00e49a40 {
    virtual void s0();
};
struct il2c_vc7_s00e49a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00e49a40 {
    virtual void s0();
};
struct il2c_vc9_s00e49a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00e49a40 {
    virtual void s0();
};
struct il2c_vc11_s00e49a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00e49a40 {
    virtual void s0();
};
struct il2c_vc13_s00e49a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00e49a40 {
    virtual void s0();
};
struct il2c_vc15_s00e49a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc16_s00e49a40 {
    virtual void s0();
};
struct il2c_vc17_s00e49a40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc18_s00e49a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc19_s00e49a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc20_s00e49a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc21_s00e49a40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_01482450[];
extern "C" unsigned char g_01654c00[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00810000_s00e49a40 { int FUN_00810000(); };
struct C_008105b0_s00e49a40 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00e49a40
void cUnlockPanel::FUN_00e49a40(IRefCounted* mission)
{
    int t1031;
    int v_l12[3];
    int t1064;
    int t1082;
    int t1004 = (int)this;
    int t1006 = *(int*)((char*)t1004 + 24);
    if ((int)mission != t1006) {
        if ((int)mission != 0) {
            ((il2c_vc0_s00e49a40*)mission)->s0();
        }
        *(int*)((char*)t1004 + 24) = (int)mission;
        if (t1006 != 0) {
            ((il2c_vc1_s00e49a40*)t1006)->s1();
        }
    }
    mbNoMission = (unsigned char)(unsigned char)((int)(*(int*)((char*)t1004 + 24)) == 0);
    unsigned char t1023 = (unsigned char)((int)SP::GetCurrentGameMode() == (int)g_01654c00);
    if (*(int*)((char*)t1004 + 16) == 0) {
        int t1024 = (int)operator new[](24, (char const *)g_013f09b4, 0, 0, (char const *)0, 0);
        if (t1024 != 0) {
            t1031 = ((int)((C_00810000_s00e49a40*)t1024)->FUN_00810000());
        } else {
            t1031 = 0;
        }
        int t1033 = *(int*)((char*)t1004 + 16);
        if (t1031 != t1033) {
            if (t1031 != 0) {
                ((il2c_vc2_s00e49a40*)t1031)->s1();
            }
            *(int*)((char*)t1004 + 16) = t1031;
            if (t1033 != 0) {
                ((il2c_vc3_s00e49a40*)t1033)->s2();
            }
        }
        (v_l12[0]) = 758034820;
        (v_l12[1]) = 84978011;
        (v_l12[2]) = 1078345984;
        ((cSPUILayout*)*(int*)((char*)t1004 + 16))->Init(*(EA::ResourceMan::Key const*)((unsigned int)&v_l12), true, (unsigned int)(-332410173));
    }
    if (*(int*)((char*)t1004 + 20) == 0) {
        int t1052 = (int)operator new[](112, (char const *)g_013f6b3c, 0, 0, (char const *)0, 0);
        if (t1052 != 0) {
            t1064 = ((int)(int)&((VehicleAbilities*)t1052)->VehicleAbilities::VehicleAbilities((int)((t1023 != 0) ? (int)((-542269615)) : (int)((-1633484006)))));
        } else {
            t1064 = 0;
        }
        int t1065 = *(int*)((char*)t1004 + 20);
        if (t1064 != t1065) {
            if (t1064 != 0) {
                ((il2c_vc4_s00e49a40*)t1064)->s1();
            }
            *(int*)((char*)t1004 + 20) = t1064;
            if (t1065 != 0) {
                ((il2c_vc5_s00e49a40*)t1065)->s2();
            }
        }
    }
    if ((int)mpAnimator == 0) {
        int t1078 = (int)operator new[](32, (char const *)g_01482450, 0, 0, (char const *)0, 0);
        if (t1078 != 0) {
            t1082 = (int)(int)&((cSPUIAnimator*)t1078)->cSPUIAnimator::cSPUIAnimator();
        } else {
            t1082 = 0;
        }
        *(int*)&mpAnimator = t1082;
    }
    int t1086 = (int)((cSPUILayout*)((C_008105b0_s00e49a40*)*(int*)((char*)t1004 + 16)))->FindWindowByID((unsigned int)(-1789638530), true);
    int t1089 = *(int*)((char*)t1004 + 32);
    if (t1086 != t1089) {
        if (t1086 != 0) {
            ((il2c_vc6_s00e49a40*)t1086)->s0();
        }
        *(int*)((char*)t1004 + 32) = t1086;
        if (t1089 != 0) {
            ((il2c_vc7_s00e49a40*)t1089)->s1();
        }
    }
    int t1104 = (int)((cSPUILayout*)((C_008105b0_s00e49a40*)*(int*)((char*)t1004 + 16)))->FindWindowByID((unsigned int)(-179025763), true);
    int t1107 = *(int*)((char*)t1004 + 36);
    if (t1104 != t1107) {
        if (t1104 != 0) {
            ((il2c_vc8_s00e49a40*)t1104)->s0();
        }
        *(int*)((char*)t1004 + 36) = t1104;
        if (t1107 != 0) {
            ((il2c_vc9_s00e49a40*)t1107)->s1();
        }
    }
    int t1122 = (int)((cSPUILayout*)((C_008105b0_s00e49a40*)*(int*)((char*)t1004 + 16)))->FindWindowByID(894716062, true);
    int t1125 = *(int*)((char*)t1004 + 40);
    if (t1122 != t1125) {
        if (t1122 != 0) {
            ((il2c_vc10_s00e49a40*)t1122)->s0();
        }
        *(int*)((char*)t1004 + 40) = t1122;
        if (t1125 != 0) {
            ((il2c_vc11_s00e49a40*)t1125)->s1();
        }
    }
    int t1140 = (int)((cSPUILayout*)((C_008105b0_s00e49a40*)*(int*)((char*)t1004 + 16)))->FindWindowByID((unsigned int)(-1789638497), true);
    int t1143 = *(int*)((char*)t1004 + 44);
    if (t1140 != t1143) {
        if (t1140 != 0) {
            ((il2c_vc12_s00e49a40*)t1140)->s0();
        }
        *(int*)((char*)t1004 + 44) = t1140;
        if (t1143 != 0) {
            ((il2c_vc13_s00e49a40*)t1143)->s1();
        }
    }
    int t1158 = (int)((cSPUILayout*)((C_008105b0_s00e49a40*)*(int*)((char*)t1004 + 16)))->FindWindowByID(1968457888, true);
    int t1161 = *(int*)((char*)t1004 + 48);
    if (t1158 != t1161) {
        if (t1158 != 0) {
            ((il2c_vc14_s00e49a40*)t1158)->s0();
        }
        *(int*)((char*)t1004 + 48) = t1158;
        if (t1161 != 0) {
            ((il2c_vc15_s00e49a40*)t1161)->s1();
        }
    }
    int t1176 = (int)((cSPUILayout*)((C_008105b0_s00e49a40*)*(int*)((char*)t1004 + 16)))->FindWindowByID(1968879255, true);
    int t1179 = *(int*)((char*)t1004 + 52);
    if (t1176 != t1179) {
        if (t1176 != 0) {
            ((il2c_vc16_s00e49a40*)t1176)->s0();
        }
        *(int*)((char*)t1004 + 52) = t1176;
        if (t1179 != 0) {
            ((il2c_vc17_s00e49a40*)t1179)->s1();
        }
    }
    ((il2c_vc18_s00e49a40*)*(int*)((char*)t1004 + 32))->s31(1, 0);
    int t1202 = (int)((il2c_vc19_s00e49a40*)*(int*)((char*)t1004 + 48))->s14();
    *(float*)((char*)t1004 + 100) = (float)(*(float*)t1202);
    *(float*)((char*)t1004 + 104) = (float)(*(float*)((char*)t1202 + 4));
    *(float*)((char*)t1004 + 108) = (float)(*(float*)((char*)t1202 + 8));
    *(float*)((char*)t1004 + 112) = (float)(*(float*)((char*)t1202 + 12));
    _ReadWriteBarrier();
    int t1208 = (int)((il2c_vc20_s00e49a40*)*(int*)((char*)t1004 + 32))->s14();
    *(float*)((char*)t1004 + 116) = (float)(*(float*)t1208);
    *(float*)((char*)t1004 + 120) = (float)(*(float*)((char*)t1208 + 4));
    *(float*)((char*)t1004 + 124) = (float)(*(float*)((char*)t1208 + 8));
    *(float*)((char*)t1004 + 128) = (float)(*(float*)((char*)t1208 + 12));
    _ReadWriteBarrier();
    float t1215 = (*(float*)((char*)t1004 + 124) - *(float*)((char*)t1004 + 116)) - (*(float*)((char*)t1004 + 108) - *(float*)((char*)t1004 + 100));
    mWidth = (float)t1215;
    ((il2c_vc21_s00e49a40*)FUN_0067dcc0())->s8(t1004, (int)((int)&FUN_00f62def));
    ((C*)t1004)->LoadParams();
}

// @ 0x00e49d80
bool cUnlockPanel::FUN_00e49d80(int type, cMessage* msg)
{
    if (type == 0xf62def && msg->mEventType == 0x5c770db7)
        ((C*)this)->LoadParams();
    return false;
}

// @ 0x00e49db0
void cKeyQueue::FUN_00e49db0()
{
    Key12* next = mpCur + 1;
    if (next == mpCurEnd) {
        if (mpCurPage != 0)
            operator delete[](mpCurPage);
        Key12** slot = mppCurSlot + 1;
        mppCurSlot = slot;
        mpCurPage = *slot;
        mpCurEnd = mpCurPage + 16;
        next = mpCurPage;
    }
    mpCur = next;
}

// @ 0x00e49df0
void cKeyQueue::FUN_00e49df0(Key12* key)
{
    Key12 copy = *key;
    if ((mppBackSlot - mppBase) + 1 >= mnCapacity)
        ((BlkVec*)this)->InsertRange(1, 1);
    Key12* page = (Key12*)operator new[](0xc0, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    mppBackSlot[1] = page;
    if (mpBack != 0) *mpBack = copy;
    Key12** slot = mppBackSlot + 1;
    mppBackSlot = slot;
    mpBackPage = *slot;
    mpBackEnd = mpBackPage + 16;
    _ReadWriteBarrier();
    mpBack = mpBackPage;
}

// @ 0x00e49e80
void cUnlockPanel::FUN_00e49e80()
{
    // the two stores the compiler emits for a destructor of a two-base class
    mpVtbl = g_vtbl_01482478;
    mpVtbl2 = g_vtbl_01482468;
    mQueue.Destroy();
    IWindowRef* window = mW34.mp;
    if (window != 0) window->Release();
    window = mW30.mp;
    if (window != 0) window->Release();
    window = mW2c.mp;
    if (window != 0) window->Release();
    window = mW28.mp;
    if (window != 0) window->Release();
    window = mW24.mp;
    if (window != 0) window->Release();
    window = mW20.mp;
    if (window != 0) window->Release();
    if (mpImage != 0) {                                 // inlined EA::RefCountTemplate<int>::Release
        volatile long* count = &mpImage->mnRefCount;
        _InterlockedDecrement(count);
        if (_InterlockedExchangeAdd(count, 0) < 1)
            _InterlockedExchangeAdd(count, 1);
        else
            _InterlockedExchangeAdd(count, 0);
    }
    if (mMission.mp != 0) mMission.mp->Release();
    if (mAbilities.mp != 0) mAbilities.mp->Release();
    if (mLayout.mp != 0) mLayout.mp->Release();
    // and the two base-class stores at the end of a destructor
    mpVtbl2 = g_13ec458;
    mpVtbl = (char*)g_13eb394;
}

// @ 0x00e49f80
void cMissionPanel::Update(float dt)
{
    Key12 key;
    IWindow_s00e4_9a40* panelWin = 0;
    mpWindow->SetAnchor(4.0f, 10.0f);
    if (mpMission != 0) {
        panelWin = mpMission->GetPanelWindow();
        if (panelWin != 0) {
            const float* off = panelWin->GetOffset();
            mpWindow->SetAnchor(off[0], off[1]);
        }
    }
    mTimer += dt;

    switch (mState)
    {
    case 0:
        if (panelWin) panelWin->SetFlag(1, true);
        if (mbFlag) {
            cMission* m = mpMission;
            if (m != 0) {
                mpMission = 0;
                ((IReleasable*)m)->Release();
            }
            mbFlag = 1;
        }
        if (mpTarget != mpShown) {
            if (mbFlag != 1) {
                if (SourceModel(mpMission)->GetKind() == 5) break;
            }
            key = *mpTarget;
            key.b = 0x2f7d0004;
            key.c = ((const char*)SP::GetCurrentGameMode() != g_1654c00) ? 0x02231c8b : 0xb1b0f42e;
            mImage = ((cResourceManager *)SP::TextureManager())->GetImage(key, 0);
            if (mImage.mpObject != 0) mState = 1;
            else               ((cKeyQueue*)&mSub)->FUN_00e49db0();
        }
        break;

    case 1:
        if (panelWin) panelWin->SetFlag(1, true);
        if (!mImage->IsLoaded()) break;
        if (mbFlag != 0) {
            FUN_00e493c0(*mpTarget);
            ((cKeyQueue*)&mSub)->FUN_00e49db0();
            mpAnimator->RemoveAnimation(mpWindow, -1);
            SetRotation(mpWindow, Vec4(0.0f, 1.0f, 0.0f, gWindowRotationAngle + gWindowRotationOffset));
            mpWindow->SetFlag(1, true);
            mpAnimator->AddAnimation(
                ((CreateRotation_s00e4_9a40)::SPUICreateWindowAnimationRotation)(mpWindow, Vec4(gWindowRotationAngle),
                                                  SPUIHelpers::GetElapsedSeconds(), mDuration, 2),
                mpWindow, 0);
            mTimer = 0.0f;
            mState = 3;
            break;
        }
        mpAnimator->RemoveAnimation(panelWin, -1);
        mpAnimator->AddAnimation(
            ((CreateRotation_s00e4_9a40)::SPUICreateWindowAnimationRotation)(panelWin, Vec4(gWindowRotationAngle),
                                              SPUIHelpers::GetElapsedSeconds(), mDuration, 1),
            panelWin, 0);
        mTimer = 0.0f;
        mState = 2;
        break;

    case 2:
        if (panelWin) panelWin->SetFlag(1, true);
        if (mTimer > mDuration) {
            FUN_00e493c0(*mpTarget);
            ((cKeyQueue*)&mSub)->FUN_00e49db0();
            mpAnimator->RemoveAnimation(mpWindow, -1);
            SetRotation(mpWindow, Vec4(0.0f, 1.0f, 0.0f, gWindowRotationAngle + gWindowRotationOffset));
            mpWindow->SetFlag(1, true);
            mpAnimator->AddAnimation(
                ((CreateRotation_s00e4_9a40)::SPUICreateWindowAnimationRotation)(mpWindow, Vec4(gWindowRotationAngle),
                                                  SPUIHelpers::GetElapsedSeconds(), mDuration, 2),
                mpWindow, 0);
            mTimer = 0.0f;
            mState = 3;
        }
        break;

    case 3:
        if (panelWin) panelWin->SetFlag(1, false);
        if (mTimer > mDuration) {
            mTimer = 0.0f;
            mState = 4;
        }
        break;

    case 4:
        if (panelWin) panelWin->SetFlag(1, false);
        if (mTimer > mDuration2) {
            mpAnimator->RemoveAnimation(mpWindow, -1);
            mpAnimator->AddAnimation(
                ((CreateRotation_s00e4_9a40)::SPUICreateWindowAnimationRotation)(mpWindow, Vec4(gWindowRotationAngle, Vec4::kReverse),
                                                  SPUIHelpers::GetElapsedSeconds(), mDuration, 1),
                mpWindow, 0);
            mTimer = 0.0f;
            mState = 5;
        }
        break;

    case 5:
        if (panelWin) panelWin->SetFlag(1, false);
        if (mTimer > mDuration) {
            if (mbFlag != 0) {
                mState = 0;
            } else {
                mpWindow->SetFlag(1, false);
                mpAnimator->RemoveAnimation(panelWin, -1);
                mpAnimator->AddAnimation(
                    ((CreateRotation_s00e4_9a40)::SPUICreateWindowAnimationRotation)(panelWin, Vec4(gWindowRotationAngle, Vec4::kReverse),
                                                      SPUIHelpers::GetElapsedSeconds(), mDuration, 2),
                    panelWin, 0);
                mTimer = 0.0f;
                mState = 6;
            }
        }
        break;

    case 6:
        if (panelWin) panelWin->SetFlag(1, true);
        if (mTimer > mDuration) {
            mTimer = 0.0f;
            mState = 7;
            cModel* model = SourceModel(mpMission);
            if (model->GetKind() == 4) {
                cModelPanel* panel = (cModelPanel*)FUN_00e19cf0((VObj*)model);
                if (panel != 0) {
                    panel->Notify();
                    if ((const char*)SP::GetCurrentGameMode() == g_1654c01)
                        g_169e230->SetActive(0);
                }
            }
        }
        break;

    case 7:
        if (panelWin) panelWin->SetFlag(1, true);
        if (mTimer > mDuration3) {
            mTimer = 0.0f;
            mState = 0;
            mImage = 0;
        }
        break;
    }
    mpAnimator->Update();
}

struct PanelPaintSystem { virtual void Paint() = 0; };
struct PanelSummarizer {
    virtual void Summarize() = 0;
    int32_t mf08;
    PanelSummarizer() : mf08(0) {}
};
template <class T> struct PanelPtr { T* mp; PanelPtr() : mp(0) {} };
struct PanelQueueIterator {
    Key12* mpCur;
    Key12* mpPage;
    Key12* mpEnd;
    Key12** mppSlot;
    PanelQueueIterator() : mpCur(0), mpPage(0), mpEnd(0), mppSlot(0) {}
};
struct PanelQueue {
    Key12** mppBase;
    int32_t mnCapacity;
    PanelQueueIterator mBegin;
    PanelQueueIterator mEnd;
    PanelQueue() : mppBase(0), mnCapacity(0) { ((BlkVec*)this)->Init(0); }
};
struct cUnlockPanelImpl : PanelPaintSystem, PanelSummarizer {
    virtual void Paint() = 0;
    virtual void Summarize() = 0;
    bool mbNoMission;
    PanelPtr<IRefCounted2> mLayout;
    PanelPtr<IRefCounted2> mAbilities;
    PanelPtr<IRefCounted> mMission;
    PanelPtr<cRefBlock> mpImage;
    PanelPtr<IWindowRef> mW20, mW24, mW28, mW2c, mW30, mW34;
    PanelQueue mQueue;
    uint32_t mf60;
    Vec4P mPosA, mPosB;
    float mWidth;
    int32_t mState;
    float mTimer;
    cMissionCardAnimator* mpAnimator;
    float mDuration, mDuration2, mDuration3;
    cUnlockPanelImpl();
};
// @ 0x00e4a6e0
cUnlockPanelImpl::cUnlockPanelImpl()
    : mbNoMission(false)
{
    mTimer = 0.0f;
    mDuration = 0.5f;
    mDuration2 = 5.0f;
    mDuration3 = 2.0f;
    mState = 0;
    mpAnimator = 0;
}

// @ 0x00e4a790
void cUnlockPanel::FUN_00e4a790(Key12 key)
{
    cKeyQueue* queue = &mQueue;
    Key12* slot = queue->mpBack;
    if (slot + 1 != queue->mpBackEnd) {
        queue->mpBack = slot + 1;
        if (slot != 0) *slot = key;
    } else {
        queue->FUN_00e49df0(&key);
    }
}

// @ 0x00e4cc10
void __stdcall FUN_00e4cc10(short* s)
{
    int v = ((int(__stdcall*)(void*))FUN_008d61e0)(s);
    if (v == -1) {
        if (*s == 0x2e) s += 1;
        EA::Hash::FNV1_String16((const wchar_t *)s, 0x811c9dc5, 1);
    }
}
