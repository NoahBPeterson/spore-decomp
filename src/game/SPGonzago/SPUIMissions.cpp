// src/game/SPGonzago/SPUIMissions.cpp -- migrated from slice(s) s00e1b2d0, s00e1a040, s00e19f60, s00e1bbc0, s00e18d40, s00e16a70, s00e15c00, s00e13b50, s00e12f80, s00e2e6e0, s00e1d020, s00e19dd0, s00e17c10, s00e14a30 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIMissions.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" const char kAllocNameUI[];
extern "C" char g_13f09b4[];
extern "C" unsigned int g_147fdd0[3] = { 0x38cf2ff, 0x38cf2fd, 0xf46092d0 };
extern "C" char g_147fe50[];
extern "C" char g_147fe60[];
extern void* gpGlobalUI;   // 0x016c7aa4
extern "C" char g_13eb394[];
extern "C" char g_147ffe8[];
extern "C" char g_147ffe0[];
extern "C" char g_147ffd0[];
extern "C" char g_147ffc8[];

#include "SP/Accessor.h"
#include "EA/ResourceMan/Key.h"
#include "game/types.h"
#define STANDIN_RECTT_00572600
#define STANDIN_SELF_GUARDED_ONLY
#include "SPGonzago/StandInCallees.h"
#include "SP/cGameData.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPMission.h"
#include "SP/cTelemetryItem.h"
#include "SP/cString.h"
#include "SP/cCivData.h"
#include "SP/cSPMissionManager.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "SP/cRelationshipManager.h"
#include "cSPUILayout.h"
#include "Spui/cUIHints.h"
#include "SP/cSPCreatureSpeciesMission.h"
#include "SP/cViewer.h"
#include <math.h>
#include <new>
#include "cSPUIAnimator.h"
#include "EA/LimitStopwatch.h"
#include "SP/cIGonzagoSubsystem.h"
#include <intrin.h>
#include "SP/cSPUIFeedList.h"
#include "SP/cCelestialBody.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetRecord.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "Spui/SPUIHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/sort.h"
#include "SP/EditorBaseHelpers.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cSPMission;
void FUN_00c485d0();  // 0x00c485d0
struct Q0fd_s0098_92e0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetArg();  // 0x009892e0
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct S_00f19bc0 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00f19bc0
};
struct cMissionMultiStep {  // defined in SPGonzago/SPMissionMultiStep.cpp
    void* GetCurrSubMission();  // 0x00c59d90
};
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
struct cSPUIFeedListCategory_s0066_4c90 {  // defined in SPEditors/SPUIFeedListCategory.cpp
    void ShutdownChildren();  // 0x006657a0
};
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void SetVisibleInStarmap(bool);  // 0x00c44ed0
}; }
struct C {  // defined in SPGonzago/_at_00e40000.cpp
    void Close();  // 0x00e492d0
    void SetX(void* mission);  // 0x00e49360
};
struct FeedItem;
namespace UI {
struct cScenarioPlayProgressBar_s00f1_8eb0 {  // defined in SPGonzago/_at_00f10000.cpp
    float GetProgressF();  // 0x00f19160
    bool IsActive();  // 0x00f19b80
    unsigned char GetByte(int);  // 0x00f19be0
    unsigned char GetKind(int);  // 0x00f19c80
    int GetField(int);  // 0x00f19c00
    int GetField2(int);  // 0x00f19c20
    bool IsKindAb(int);  // 0x00f19cc0
}; }
struct RefHolder {  // defined in SPEngine/SPGraphicsTextureManager.cpp
    unsigned int GetC();  // 0x008332a0
    unsigned int GetE();  // 0x008332d0
};
namespace EA {
struct LimitStopwatch_s005f_e1d0 {  // defined in SPEditors/SPUISettings.cpp
    bool IsTimeUp() const;  // 0x005ff1c0
}; }
struct cSPUIFeedList {  // defined in SPEditors/SPUIFeedList.cpp
    void FUN_00663350(int);  // 0x00663350
};
struct cSPUIFeedListCategory {  // defined in SPEditors/SPUIFeedListCategory.cpp
    FeedItem* FUN_006646c0(int);  // 0x006646c0
    FeedItem* AddFeed(unsigned int configID, int sortOrder);  // 0x00665410
    void FUN_006644e0(bool);  // 0x006644e0
    void FUN_00664580(bool);  // 0x00664580
};
struct CW { void SetImg(void* img, int b, int c); };   // 0x006668e0 (defined in SPEditors/SPUIFeedListItem.cpp)
struct C_00666a40 { void m(int a0); };   // 0x00666a40
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    int FUN_00b8d9b0();  // 0x00b8d9b0
};
struct MissionPropertyReader {  // defined in SPGonzago/SPCreatureMissions.cpp
    unsigned int FUN_00c2ec80();  // 0x00c2ec80
};
struct TM {  // defined in SPGonzago/SPTribeModeStrategy.cpp
    bool F_cd44a0();  // 0x00cd44a0
};
struct cSPMissionManager_s00fe_d430 {  // defined in SPGonzago/SPMissionManager.cpp
    void* GetMissionList();  // 0x00fedd50
};
struct T5d20 {  // defined in SPGonzago/SPUISpace.cpp
    bool isStateSpecial();  // 0x01065e20
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct cSPUIAssetBrowserLaunch;
extern "C" void FUN_0064a990(cSPUIAssetBrowserLaunch*) throw(...);  // 0x0064a990
struct UIWindowInterface;
char SetWindowDrawableImage(UIWindowInterface*, void*, int);  // 0x008068d0
void* FUN_010666a0();  // 0x010666a0
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
extern "C" void FUN_00e12fa0(void*, int) throw(...);  // 0x00e12fa0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0

// ---- items of slice s00e14a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
typedef unsigned long uintptr_t32;
class cUICard;
bool CardLessThan(cUICard* pLeft, cUICard* pRight);
namespace EA {
template <class T>
struct RectT_s00e1_4a30 {
    T mLeft;
    T mTop;
    T mRight;
    T mBottom;
};  // namespace EA
}
struct IWindow;
struct Key12 { uint32_t a, b, c; };
struct IRefCounted;
struct cUnlockPanel {                                    // defined in _at_00e40000.cpp
    void FUN_00e49a40(IRefCounted* mission);             // 0x00e49a40
    void FUN_00e4a790(Key12 key);                        // 0x00e4a790
};
struct cUnlockPanelImpl { cUnlockPanelImpl(); };         // 0x00e4a6e0, _at_00e40000.cpp
struct PanelAreaKey { uint32_t mA, mB, mC; };            // 12 bytes, passed by value
struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};
class cSPUILayout_s00e1_4a30 {
public:
    virtual void v00();
    virtual void AddRef();
    virtual void Release();

    __forceinline bool SetVisibility(bool visible) { return ((::cSPUILayout*)this)->SetVisibility(visible); }  // 0x00810590
    bool Init(const wchar_t* pName, uint32_t instanceId, bool bFlag, uint32_t resourceId);  // 0x00812160 (cSPUILayout::Init)
    __forceinline bool Init(const void* pKey, bool bFlag, uint32_t resourceId) { return ((::cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)pKey, bFlag, resourceId); }  // 0x008120d0
    void* Construct();                                             // 0x00810000 the constructor, run on raw memory; returns this

    // +0x00 vftable, rest opaque.
    void* mvUnused04;
};
struct IWindow {
    virtual void AddRef();                                         // 0x00
    virtual void Release();                                        // 0x04
    virtual void v08();                                            // 0x08
    virtual IWindow* FindChild(uint32_t windowId);                 // 0x0c
    virtual IWindow* GetParent();                                  // 0x10
    virtual void v14();                                            // 0x14
    virtual void v18();                                            // 0x18
    virtual int GetObjectId();                                     // 0x1c
    virtual void v20();                                            // 0x20
    virtual void v24();                                            // 0x24
    virtual void v28(uint32_t color);                              // 0x28
    virtual void v2c();                                            // 0x2c
    virtual void v30();                                            // 0x30
    virtual void* GetExtent();                                     // 0x34
    virtual EA::RectT_s00e1_4a30<float>* GetArea();                           // 0x38
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c(int a, int b);                                 // 0x4c
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void SetPosition(float x, float y);                     // 0x70
    virtual void v74();
    virtual void v78();
    virtual void Show(int show, int immediate);                     // 0x7c
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void vA0();
    virtual int GetValue();                                         // 0xa4
    virtual void vA8();
    virtual void vAc();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBc();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCc();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDc();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEc();
    virtual IWindow* FindWindowByID(uint32_t windowId, int recursive);  // 0xf0
    virtual void vF4();
    virtual void vF8();
    virtual void vFc();
    virtual void SetWinProc(void* pProc);                            // 0x104
};
class cSPUIAnimator_s00e1_4a30 {
public:
    void* mvState[7];
};
class MissionCardAnimator : public cSPUIAnimator_s00e1_4a30 {
public:
    __forceinline MissionCardAnimator() { ((cSPUIAnimator*)this)->cSPUIAnimator::cSPUIAnimator(); }   // 0x007f83e0
    void* mvExtra[4];
};
namespace UI {
class TextZoomName {
public:
    virtual void v00();
    virtual void AddRef();
    virtual void Release();

    TextZoomName(const wchar_t* pName);
    void Shutdown();
    void Activate(bool bActivate);
    void Deactivate(bool bDeactivate);
    void Init(IWindow* pWindow, uint32_t textId, int a, int b, int c, int d, int e);

    uint8_t mPad04[0x78];
};  // namespace UI
}
template <class T>
struct RefMember {
    T* mpObject;

    T* Get() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct EventMsg {
    void* mpVtbl;         // 0x00
    uint32_t mpad04;      // 0x04
    uint32_t mType;       // 0x08
    uint32_t mSubType;    // 0x0c
    uint32_t mpad10;      // 0x10
    uint32_t mpad14;      // 0x14
    IWindow* mpSource;    // 0x18
};
class cUICard {
public:
    virtual void AddRef();     // 0x00
    virtual void Release();    // 0x04
    virtual void v08();
    virtual cUICard* FindChild(uint32_t windowId);   // 0x0c
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void Expand();     // 0x20
    virtual void Collapse();   // 0x24

    bool Init(bool bVisible);  // 0x00e15060

    uint8_t mPad08[12];                // 0x04
    uint8_t mbFlag10;                  // 0x10
    uint8_t mbExpanded;                // 0x11
    uint8_t mPad12[2];                 // 0x12
    float mOffsetX;                    // 0x14
    float mOffsetY;                    // 0x18
    RefMember<cSPUILayout> mLayout;         // 0x1c
    uint32_t mPad20;                   // 0x20
    RefMember<IWindow> mpMainWin;           // 0x24
    cSPUIAnimator_s00e1_4a30* mpAnimator;                 // 0x28
    RefMember<IWindow> mpDescriptionWin;    // 0x2c
    RefMember<IWindow> mpBackgroundWin;     // 0x30
    RefMember<IWindow> mpClipFrameWin;      // 0x34
    RefMember<IWindow> mpCompletedBackgroundWin;  // 0x38
    RefMember<IWindow> mpMissionIconWin;    // 0x3c
    RefMember<IWindow> mpJournalIconWin;    // 0x40
    uint32_t mPad44;
    EA::RectT_s00e1_4a30<float> mIconArea;                // 0x48
    EA::RectT_s00e1_4a30<float> mBackgroundInitialArea;   // 0x58
    EA::RectT_s00e1_4a30<float> mClipFrameInitialArea;    // 0x68
    EA::RectT_s00e1_4a30<float> mCompletedBackgroundInitialArea;  // 0x78
    EA::RectT_s00e1_4a30<float> mDescriptionInitialArea;  // 0x88
};
typedef RefMember<cUICard> CardRef;
struct cUIMissionCardPanelBase {
    uint8_t mPad00[0x24];
    RefMember<IWindow> mpMainWin;           // 0x24
    __forceinline ~cUIMissionCardPanelBase();             // 0x00e132c0
};
namespace SP {
class cUIMissionCardPanel : public cUIMissionCardPanelBase {
public:
    void Expand();     // 0x20
    void Collapse();   // 0x24

    bool OnEvent(int bUnused, EventMsg* pMsg);            // 0x00e14a30
    cUICard* AsCard() { return (cUICard*)this; }          // the card this panel belongs to
    bool OnCloseButton(EventMsg* pMsg);                   // inlined in OnEvent
    bool OnTrackButton(EventMsg* pMsg);                   // inlined in OnEvent
    void UpdateCardPositions();                           // 0x00e14b70
    void SetCardsVisibility(bool bVisible);               // 0x00e14c10
    void ShutdownCard();                                  // 0x00e18810
    void SetVisibleSlot(int v);                           // 0x00e18860
    cSPUILayout_s00e1_4a30* GetPanelLayout();                        // 0x00e14c70
    void SetPanelArea(PanelAreaKey key);             // 0x00e14d00
    void UpdateProgressWindows(bool bShowRows);                         // 0x00e154d0
    void UpdateScenarioWindows();                         // 0x00e15620
    void ExpandMissionCard(int missionId);                // 0x00e15b90
    void ShowAllCards();                                  // 0x00e15b70
    void RefreshCards(float f);                           // 0x00e15de0
    void RefreshCardsFromMilliseconds(uint32_t mode, int ms);  // 0x00e15e40
    void RefreshCardLayouts(float f);                     // 0x00e15e70

    // 0x28: vector of cards.
    CardRef* mpCardsBegin;
    CardRef* mpCardsEnd;
    CardRef* mpCardsCapacity;
    void* mPad34;
    void* mPad38;
    RefMember<cUnlockPanel> mUnlockPanel;   // 0x3c
    void* mpMsgHandler;                         // 0x40
    int mHandlerOwner;                          // 0x44
    int mHandlerId;                             // 0x48
    int mHandlerCount;                          // 0x4c
    int mHandlerExtra;                          // 0x50
    RefMember<cSPUILayout_s00e1_4a30> mPanelLayout;     // 0x54
    float mCardSpacing;                         // 0x58
    float mCardStride;                          // 0x5c
    float mCardStartY;                          // 0x60
    uint8_t mPad64[0x90];                       // 0x64
    UI::TextZoomName* mpTextZoom;               // 0xf4
    void Load(uint32_t mode);                                          // 0x00e15a10
    ~cUIMissionCardPanel();
};
}  // namespace SP
// The panel functions moved here from _at_00e15c00.cpp use a global cUIMissionCardPanel;
// the SP panel is therefore always named explicitly below.
class cUICardMissionCard : public cUICard {
public:
    virtual void ExpandCard(bool bExpand);   // 0x28
    bool InitCard(bool bVisible);   // 0x00e15780
    ~cUICardMissionCard();          // 0x00e15910

    float mCardHeight;                            // 0x98
    struct Key12_00e15780 {
        int a, b, c;
        void Clear() { a = 0; b = 0; c = 0; }
    } mMissionId;                                 // 0x9c
    bool mFlagsA8[3];                             // 0xa8
    uint8_t mPadAB[0x49];
    RefMember<UI::TextZoomName> mpTextZoom;    // 0xf4
};
enum eGameMode {
    eGameModeClg = 0x1654c00,
    eGameModeCrg = 0x1654c01,
    eGameModeTrg = 0x1654c02,
    eGameModeCvg = 0x1654c04,
    eGameModeSpg = 0x1654c05,
    eGameModeScenario = 0x1654c10,
};
int GetRecorderState();                                // 0x00435e90
void RecordEvent2(uint32_t eventId, uint32_t state);   // 0x00435ed0
void* FindGameData();
struct cScenarioProgressBar;
class cGameData {
public:
    uint8_t mPad00[0x78];
    cScenarioProgressBar* mpProgressBar;   // 0x78
    uint8_t mPad7c[0x54];
    int mModeState;                        // 0xd0
};
struct Property {
    virtual void p00();
    virtual void Release();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual bool GetPropertyFrom(uint32_t propertyId, Property** ppProperty);  // 0x24
    uint8_t mPad04[0x0e];
    uint16_t mType;             // 0x12
    float* GetFloat();          // 0x0041ea70
};
struct IPropertyContainer {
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
    virtual bool GetProperty(uint32_t propertyId, Property** ppProperty);   // 0x30
};
struct IMessageServerReg {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void AddListener(void* pListener, uint32_t messageId);          // 0x24
};
float GetPropertyAsFloat(Property* pProperty);
class cScenarioProgressBar {
public:
    __forceinline int GetCount() { return ((S_00f19bc0*)this)->Count(); }   // 0x00f19bc0
    __forceinline uint8_t GetByte(int index) { return ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->GetByte(index); }   // 0x00f19be0
    __forceinline uint8_t GetKind(int index) { return ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->GetKind(index); }   // 0x00f19c80
    float GetProgressF();
};
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace s00b2e940 { unsigned char FUN_00b2f740(); }
__forceinline bool IsJournalOpen() { return s00b2e940::FUN_00b2f740() != 0; }   // 0x00b2f740
// ---- items of slice s00e14a30 end

// Real definitions the stand-ins below forward to.
namespace EA { namespace COM { class IUnknown32; class IRefCount; } }
class cSPUILayout;
struct UIWindowInterface;
char SetWindowImageFromLayout(UIWindowInterface* w, cSPUILayout* layout, int id, int stateIndex);
unsigned char SetWindowIconFromResource(UIWindowInterface* w, const EA::ResourceMan::Key* res, int idx);
struct AnimationStorage;
class SPUIAnimatorImpl { public: void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type); };
struct CopyImpl { static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first, const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest); };
struct BadgeMgrS_s0057_5ea0 { void* FUN_00575ea0(); };
struct Q0fd_s0098_92e0;
struct cStarRecordVector_s00ae_6970 { void Destroy(); };
// ---- items of slice s00e17c10 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline float SPUI_GetElapsedSeconds() { return SPUIHelpers::GetElapsedSeconds(); }   // 0x00805080
// 0x007f6340 cSPUIAnimator::Empty (declared in cSPUIAnimator.h)
// 0x007f63b0 cSPUIAnimator::Update (declared in cSPUIAnimator.h)
extern "C" bool   FUN_00c44c90(void *mission);              // 0x00c44c90
// 0x00e15060 cUICard::Init
extern "C" void   FUN_00e25bd0(void *vec, void *first, void *last); // 0x00e25bd0 vector::erase
extern "C" void   FUN_00e492d0(void *o);                    // 0x00e492d0
extern "C" void  *FUN_00e147a0(void *o);                     // 0x00e147a0
extern "C" void  *FUN_00e141a0(void *o);                     // 0x00e141a0
extern "C" void   FUN_00aea5d0(void **v, void *last, void *val); // 0x00aea5d0 vector push_back
// 0x00e14b70 SP::cUIMissionCardPanel::UpdateCardPositions
struct MgrVec { void update(int dt); };                     // 0x00e30990, _at_00e30000.cpp
__forceinline void  *FUN_006c0200(void *o) { return (void*)((SP::cCivData*)o)->GetColorID(); }   // 0x006c0200
__forceinline void FUN_006782c0(void *first, void *last, void *dst)  // 0x006782c0 copy
{ CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)first, (const EA::AutoRefCount<EA::COM::IUnknown32>*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)dst); }
// 0x00c44c80 SP::cSPMission::IsActive (declared in SP/cSPMission.h)
extern "C" void  *FUN_00fedd50(void *mgr);                   // 0x00fedd50 GetMissionList
extern "C" SP::cGameNounManager* SpaceGameGet() throw(...);                         // 0x01002bd0
// 0x00bfc5f0 SP::cGameNounManager::GetPlayerTribe (declared in SP/cGameNounManager.h)
// 0x00575ea0 GetDefaultIconDrawable (BadgeMgrS_s0057_5ea0, above)
// 0x00e15cd0 cUIMissionCardPanel::HasMissionCard
// 0x00e15c70 cUIMissionCardPanel::CollapseOtherMissionCards
typedef unsigned int   u32;
typedef unsigned char  u8;
extern "C" void   FUN_00571db0(u32 a, u32 b, u32 c, u32 d, u32 e); // 0x00571db0 RemoveHandler
// 0x00e168d0 cUIBadgeCard::InitBadgeCard
struct CardCompare_e18050 { };
extern "C" void   FUN_00e18050(void **a, void **b, CardCompare_e18050 compare);    // 0x00e18050
struct cUIMissionCard {
    u8   m_pad00[0x10];
    u8   m_collapsed;       // +0x10
    u8   m_animated;        // +0x11
    u8   m_pad12[0x16];
    cSPUIAnimator* m_animator;       // +0x28
    u8   m_pad2c[0x70];
    void *m_mission;        // +0x9c

    void DoCollapse();      // 0x00e17d60
    void DoExpand();        // 0x00e17cf0
    void UpdateDetails(char flag); // 0x00e17c10
    void Update();          // 0x00e17d70
    void Setup(void *mission, char a, char b); // 0x00e17f40
    __forceinline void UpdateFromMission(void *m); // 0x00e16090
    __forceinline void SetMissionSub(void *m);     // 0x00e17570
    __forceinline void InitForCreature(int a, int state); // 0x00e133b0
    __forceinline void ResizeToContent(int a, int state); // 0x00e13b50
};
struct cPanelHead0c {               // +0x00
    void **m_vtbl00;                // +0x00
    void  *m_sub04;                 // +0x04
    void  *m_slotVtbl08;            // +0x08
};
struct cPanelMsg0c {                // +0x0c  (OnMessage's this)
    void  *m_slotVtbl0c;            // +0x0c
    u32    m_field10;               // +0x10
    void  *m_field14;               // +0x14
    void  *m_layout;                // +0x18
    void  *m_card;                  // +0x1c

    char   OnMessage(u32 msg, void *arg); // 0x00e18600
};
struct cPanelMsg24 {                // +0x20
    void  *m_handlerObj;            // +0x20
};
struct cPanelHandler24 {            // +0x24  (HandleMessage's this)
    void  *m_handlerArg1;           // +0x24

    char   HandleMessage(u32 msg, void *arg); // 0x00e18380
};
// CardRef vector at panel +0x28 (begin / end / capacity).
struct CardVector {
    void **mpBegin;
    void **mpEnd;
    void **mpCapacity;

    void PushBack(void *card) {
        if (mpEnd < mpCapacity) {
            void **slot = mpEnd;
            mpEnd = slot + 1;
            if (slot != 0) {
                *slot = card;
                if (card != 0)
                    ((void (__thiscall *)(void *))(*(void ***)card)[0])(card);
            }
        } else {
            ((void (__thiscall *)(void *, void **, void **))
                (void (*)(void **, void *, void *))FUN_00aea5d0)(
                    &mpBegin, mpEnd, &card);
        }
    }
};
struct cUIMissionCardPanel_s00e1_7c10 : cPanelHead0c, cPanelMsg0c, cPanelMsg24, cPanelHandler24 {
    union {                 // +0x28: message-handler view / card-vector view
        struct {
            void *m_handlerArg2; // +0x28
            u32   m_handlerN;    // +0x2c
            void *m_handlerArg4; // +0x30
        };
        CardVector mCards;   // +0x28: card vector (capacity aliases m_visObj)
    };
    void *m_treeBegin34;    // +0x34
    void *m_curMission;     // +0x38
    void *m_field3c;        // +0x3c
    void *m_treeBase40;     // +0x40
    u8    m_pad44[0x14];
    void *m_field58;        // +0x58
    void *m_field5c;        // +0x5c
    u8    m_pad60[0x14];
    void *m_tree74;         // +0x74

    void SetVisibleSlot(int v);          // 0x00e18860
    void ShutdownCard();                 // 0x00e18810
    void ClearTree();                    // 0x00e18a90
    void *FindMission(u32 id);           // 0x00e18b10
    bool  ShouldShow(u32 id);            // 0x00e18c70
    void  ForEach(u32 a, u32 b);         // 0x00e18ac0
    void  Refresh();                     // 0x00e17df0
    void  UpdateCardDetails(void *mission); // 0x00e17e40
    void  ShutdownA();                   // 0x00e18a30
    void  ShutdownB();                   // 0x00e18b50
    void  SetSlotAndMission(u32 slot); // 0x00e18cb0
    void *InitHints(void *param);        // 0x00e188b0
    void  DestroyMembers();              // 0x00e18980
    void *Construct();                   // 0x00e18bb0
    bool  RemoveMissionCard(void *mission); // 0x00e17fb0
    void *AddMissionCard(u32 mission);   // 0x00e18150
    void *SetupMissionCard(void *mission, u32 a, u32 b, char c); // 0x00e18200
    void  RefreshFromMissionList();      // 0x00e184d0
    void  OnNotify(u32 a, u32 b, u32 c, u32 d); // 0x00e186d0
};
void cUIMissionCardPanel_s00e1_7c10::ForEach(u32 a, u32 b)
{
    if (m_field58 != 0) {
        ((MgrVec*)m_field58)->update(b);
    }
    void *node = m_treeBase40;
    void *base = (u8 *)this + 0x3c;
    while (node != base) {
        void *obj = *(void **)((u8 *)node + 0x14);
        ((void (__thiscall *)(void *, u32))(*(void ***)obj)[0x18 / 4])(obj, b);
        node = RBTreeIncrement((RBNode*)node);
    }
}
struct cUIMissionCardList {
    u8     m_pad00[0x28];
    void **m_vec28;         // +0x28 vector begin
    void **m_vec2c;         // +0x2c vector end
    u8     m_pad30[0xc];
    void  *m_field3c;       // +0x3c
    void  *m_handler40;     // +0x40
    EA::Messaging::IHandler* m_h44;
    const u32* m_h48;
    u32    m_h4c;
    int    m_h50; // +0x44..+0x50
    void  *m_field54;       // +0x54

    void ReleaseAll();                   // 0x00e180d0
    void RemoveHandlerAndRelease();      // 0x00e18340
};
// ---- items of slice s00e17c10 end

// ---- items of slice s00e19dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CIndexedArray
{
    /* 000h */ uint8_t   mPad_000[0x44];
    /* 044h */ uint32_t* mBegin_44;   // array begin
    /* 048h */ uint32_t* mEnd_48;     // array end
    /* 04ch */ uint8_t   mPad_04c[0x90 - 0x4c];
    /* 090h */ int32_t   mIndex_90;   // current index
};
// ---- items of slice s00e19dd0 end

// ---- items of slice s00e1d020 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                                // 0x01667bac
struct CardImage_00e1d020 { uint32_t mInstance, mType, mGroup; };
static const CardImage_00e1d020 gMissionCardImage = { 0x43c19c67, 0x2f7d0004, 0x2e9a2ca };        // 0x015a50d4
static const CardImage_00e1d020 gEventCardImage = { 0x97d3b418, 0x2f7d0004, 0x354663b };          // 0x015a50e0
struct CPlanet { void* FUN_00c71e30(); };                                            // 0x00c71e30 the owner's empire
class IWindow_s00e1_d020 {
public:
    virtual void Slot000();             // +0x000
    virtual void Slot004();             // +0x004
    virtual void Slot008();             // +0x008
    virtual void* GetObject(uint32_t nID);      // +0x00c
    virtual void* GetOwner();                   // +0x010
    virtual void Slot014();             // +0x014
    virtual void Slot018();             // +0x018
    virtual uint32_t GetID();                   // +0x01c
    virtual void Slot020();             // +0x020
    virtual void Slot024();             // +0x024
    virtual void SetFlags(int32_t nA, int32_t nB);  // +0x028
    virtual uint32_t GetState();                // +0x02c
    virtual void Slot030();             // +0x030
    virtual void Slot034();             // +0x034
    virtual void Slot038();             // +0x038
    virtual void Slot03c();             // +0x03c
    virtual void Slot040();             // +0x040
    virtual void Slot044();             // +0x044
    virtual void Slot048();             // +0x048
    virtual void Slot04c();             // +0x04c
    virtual void Slot050();             // +0x050
    virtual const wchar_t* GetCaption();        // +0x054
    virtual void Slot058();             // +0x058
    virtual void Slot05c();             // +0x05c
    virtual void Slot060();             // +0x060
    virtual void Slot064();             // +0x064
    virtual void Slot068();             // +0x068
    virtual void Slot06c();             // +0x06c
    virtual void Slot070();             // +0x070
    virtual void Slot074();             // +0x074
    virtual void Slot078();             // +0x078
    virtual void SetMode(int32_t nMode, int32_t nFlag);     // +0x07c
    virtual void Slot080();             // +0x080
    virtual void Slot084();             // +0x084
    virtual void Slot088();             // +0x088
    virtual void Slot08c();             // +0x08c
    virtual void Slot090();             // +0x090
    virtual void Slot094();             // +0x094
    virtual void Slot098();             // +0x098
    virtual void Slot09c();             // +0x09c
    virtual void Slot0a0();             // +0x0a0
    virtual void Slot0a4();             // +0x0a4
    virtual void Slot0a8();             // +0x0a8
    virtual void Slot0ac();             // +0x0ac
    virtual void Slot0b0();             // +0x0b0
    virtual void Slot0b4();             // +0x0b4
    virtual void Slot0b8();             // +0x0b8
    virtual void Slot0bc();             // +0x0bc
    virtual void Slot0c0();             // +0x0c0
    virtual void Slot0c4();             // +0x0c4
    virtual void Slot0c8();             // +0x0c8
    virtual void Slot0cc();             // +0x0cc
    virtual void Slot0d0();             // +0x0d0
    virtual void Slot0d4();             // +0x0d4
    virtual void Slot0d8();             // +0x0d8
    virtual void Slot0dc();             // +0x0dc
    virtual void SetParent(void* pParent);      // +0x0e0
    virtual void Slot0e4();             // +0x0e4
    virtual void Slot0e8();             // +0x0e8
    virtual void Slot0ec();             // +0x0ec
    virtual void Slot0f0();             // +0x0f0
    virtual void Slot0f4();             // +0x0f4
    virtual void Slot0f8();             // +0x0f8
    virtual void Slot0fc();             // +0x0fc
    virtual void Slot100();             // +0x100
    virtual void SetOwner(void* pOwner);        // +0x104
    virtual void OnActivate(void* pOwner);      // +0x108
};
class WString {
public:
    wchar_t* mpBegin;           // +0x00
    wchar_t* mpEnd;             // +0x04
    wchar_t* mpCapacity;        // +0x08

    WString()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }

    ~WString()
    {
        if (mpEnd - mpBegin > 1 && mpBegin != nullptr)
            operator delete[](mpBegin);
    }

    void push_back(wchar_t wc);                                     // 0x004f6510
    WString& assign(const wchar_t* pFirst, const wchar_t* pLast);    // 0x00423650
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct FeedItem { void FUN_00668000(const wchar_t* s); };   // 0x00668000
class FeedList {
public:
    void FUN_00662920(bool);           // 0x00662920
    void FUN_00662c10(void*);           // 0x00662c10
    public: void FUN_006628d0();  // 0x006628d0
    public: void* FUN_00662a40(int);  // 0x00662a40
};
class FeedListCategory {
public:
    void ShutdownChildren();                        // 0x006657a0
};
cUIHints* __cdecl GetUIHints();                     // 0x0067cac0
class cSPMission_s00e1_d020 {
public:
    bool IsVisibleInUI();           // 0x00c45340
    bool IsActive();                // 0x00c44c80
    void* GetOwnerEmpire();  // 0x00c451e0 (cSPMission::GetOwnerEmpire)

    void* mpVtbl;                   // +0x000
    uint8_t mPad04[0x178];          // +0x004
    uint32_t mnFlags;               // +0x17c
};
class SlotVector {
public:
    void** mpBegin;             // +0x00
    void** mpEnd;               // +0x04
    void** mpCapacity;          // +0x08
    void Erase(void** pFirst, void** pLast);        // 0x00e25bd0
};
class cUIMissionCardPanel_s00e1_d020 {
public:
    void Refresh();                             // 0x00e1d020
    void SetSlot(void* pMission);               // 0x00e1d610
    __forceinline void SetVisibleSlot(void* pMission);        // 0x00e18860
    void SetTitle(int nText);                   // 0x00e18890
    __forceinline void SetTracked();                          // 0x00e1bbc0

    uint8_t mPad00[0x10];           // +0x000
    int32_t mnMissionType;          // +0x010
    uint8_t mPad14[0x30];           // +0x014
    SlotVector mSlots;              // +0x044
    uint8_t mPad50[0x1c];           // +0x050
    FeedList* mpFeedList;           // +0x06c
    FeedListCategory* mpCategoryA;  // +0x070
    FeedListCategory* mpCategoryB;  // +0x074
    uint8_t mPad78[0x14];           // +0x078
    uint32_t mMissionButtonId;      // +0x08c
    int32_t mnSelected;             // +0x090
};
class cMissionSlot {
public:
    void OnNotify(void* pSender, uint32_t nMessage);   // 0x00e1d710

    uint8_t mPad00[0x04];           // +0x000
    void** mppBegin;                // +0x004  (panel+0x44)
    void** mppEnd;                  // +0x008  (panel+0x48)
    uint8_t mPad0c[0x44];           // +0x00c
    int32_t mnSelected;             // +0x050  (panel+0x90)
    int32_t mnMessage;              // +0x054  (panel+0x94)
};
extern "C" uint32_t __cdecl GetCreatureMissionManager() throw(...);                    // 0x00d37cb0
extern "C" uint32_t __cdecl TribeMissionManager() throw(...);                    // 0x00cd3440
uint32_t __cdecl FUN_00d004b0();                    // 0x00d004b0
struct P;
struct W00e1c7f0 { void FUN_00e1c7f0(const P& v); };   // 0x00e1c7f0
struct SortRef;
struct SortCmp_e1cb80 { SortCmp_e1cb80() { } };
namespace SP { void FUN_00e1cb80(SortRef* first, SortRef* last, SortCmp_e1cb80 compare); }   // 0x00e1cb80
// 0x00665410 cSPUIFeedListCategory::AddFeed (declared above)
// 0x006668e0 CW::SetImg
// 0x00666a40 C_00666a40::m
// 0x00668000 FeedItem::FUN_00668000
struct S_00664600 { int Count() const; };                                   // 0x00664600
// 0x00febf80 SP::cSPMissionManager::FUN_00febf80
struct MissionMessage;
class cUIMissionsHandler {
public:
    bool DoMessage(void* pWindow, MissionMessage* pMsg);     // 0x00e1d7a0

    uint8_t mPad00[0x68];           // +0x000
    cSPUIFeedListCategory* mpCategoryA;     // +0x068
    cSPUIFeedListCategory* mpCategoryB;     // +0x06c
    uint8_t mPad70[0x14];           // +0x070
    uint32_t mnLastButton;          // +0x084
    int32_t mnSelected;             // +0x088
    uint32_t mnButtonId;            // +0x08c
};
uint32_t __fastcall FUN_00e1a1a0(CIndexedArray* pThis);        // 0x00e1a1a0 (the selected mission)
void* __cdecl MissionInterfaceCast(void* pMission);            // 0x00e19cd0 EA::COM::interface_cast<cSPMission>
class cStarProperties_s00e1_d7a0 { public: int32_t GetCount(); };   // 0x00fe3d10
class cSPMission;
class C_00fec590_s01012910 { public: bool FUN_00fec960(cSPMission* pMission); };   // 0x00fec960
struct IAudioSystem_s00e1_d7a0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual uint32_t GetTime();                 // +0x20
};
extern "C" void* __cdecl GetSystemAT() throw(...);         // 0x00a206f0
// 0x00b3d400 SP::Timeline (declared in SP/GonzagoSystems.h)
// 0x00e18200 cUIMissionCardPanel_s00e1_7c10::SetupMissionCard
struct MissionMessage {
    IWindow_s00e1_d020* mpSender;          // +0x00
    uint32_t mPad04;            // +0x04
    uint32_t mnMessageType;     // +0x08
};
// ---- items of slice s00e1d020 end

// ---- items of slice s00e2e6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*  g_stripVtable[];          // 0x01481804 the strip object's own vtable
extern char   g_szStatusNone[];         // 0x015a56bc
extern char   g_szStatusUnknown[];      // 0x015a56c8
extern char   g_szStatusTerraform[];    // 0x015a56d4
extern char   g_szStatusTerraformed[];  // 0x015a56e0
extern char   g_szStatusProbe[];        // 0x015a56ec
extern char   g_szStatusOther[];        // 0x015a56f8
extern char   g_szStatusLocked[];       // 0x015a5704
extern "C" char   g_szStatusBusy[];         // 0x015a5710
extern "C" float  DAT_01485720;                   // 0x01485720 1.0f
float g_kHalf = 0.5f;                  // 0x01471064 0.5f
float g_kTenPercent = 0.1f;            // 0x01488874 0.1f
extern float  gK_13eecd8;                // 0x013eecd8 20.0f
namespace SP { class cTerraformingManager; cTerraformingManager* TerraformingManager(); }   // 0x00b3d430
class TerraformingManager { public: int PlanetTerraformDist(void* rec); };   // 0x00bbc670
class tIWindow;
class tIWindowEx;
class tIWindow {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04 Release
    virtual void* v08();                        // +0x08
    virtual void* v0c(uint32_t nKey);           // +0x0c
    virtual void* v10();                        // +0x10
    virtual void  v14(void* pState);            // +0x14
    virtual void  v18();                        // +0x18
    virtual void  v1c();                        // +0x1c
    virtual void  v20();                        // +0x20
    virtual void  v24();                        // +0x24
    virtual void  v28(int32_t nState);          // +0x28
    virtual void* v2c();                        // +0x2c
    virtual void  v30(int32_t nA, int32_t nB);  // +0x30
    virtual void*    v34();                     // +0x34
    virtual void*    v38();                     // +0x38
    virtual void*    v3c(uint32_t nKey, int32_t nFlag); // +0x3c
    virtual void*    v40();                     // +0x40
    virtual void*    v44();                     // +0x44
    virtual uint32_t v48();                     // +0x48
    virtual int32_t  v4c();                     // +0x4c
    virtual void*    v50();                     // +0x50
    virtual uint32_t v54();                     // +0x54
    virtual uint32_t v58();                     // +0x58
    virtual void     v5c(int32_t nState);       // +0x5c sets the strip state
    virtual void     v60(int32_t nState);       // +0x60
    virtual void     v64();                     // +0x64
    virtual void     v68();                     // +0x68
    virtual void     v6c();                     // +0x6c
    virtual float    v70();                     // +0x70
    virtual void     v74();                     // +0x74
    virtual void     v78();                     // +0x78
    virtual void     v7c(int32_t nA, int32_t nB); // +0x7c visible/state pair
    virtual void     v80();                     // +0x80
    virtual void     v84();                     // +0x84
    virtual void     v88();                     // +0x88
    virtual void     v8c(void* pValue);         // +0x8c
    virtual void     v90();                     // +0x90
    virtual void     v94();                     // +0x94
    virtual void*    v98();                     // +0x98
    virtual void*    v9c();                     // +0x9c
    virtual void*    va0();                     // +0xa0
    virtual void*    va4();                     // +0xa4
    virtual void*    va8();                     // +0xa8
    virtual void*    vac();                     // +0xac
    virtual void*    vb0();                     // +0xb0
    virtual void*    vb4();                     // +0xb4
    virtual void*    vb8();                     // +0xb8
    virtual void*    vbc();                     // +0xbc
    virtual void*    vc0();                     // +0xc0
    virtual void*    vc4();                     // +0xc4
    virtual void*    vc8();                     // +0xc8
    virtual void*    vcc();                     // +0xcc
    virtual void*    vd0();                     // +0xd0
    virtual void*    vd4();                     // +0xd4
    virtual void*    vd8();                     // +0xd8
    virtual void*    vdc();                     // +0xdc
    virtual void*    ve0();                     // +0xe0
    virtual void*    ve4();                     // +0xe4
    virtual void*    ve8();                     // +0xe8
    virtual void*    vec();                     // +0xec
    virtual void*    vf0(uint32_t nKey, int32_t nFlag); // +0xf0
};
class tIWindowEx : public tIWindow {
};
class tIProgressWindow {
public:
    virtual void*    v00();                     // +0x00
    virtual void*    v04();                     // +0x04
    virtual void*    v08();                     // +0x08
    virtual void*    v0c(uint32_t nKey);        // +0x0c
    virtual void*    v10();                     // +0x10
    virtual void     v14(void* pState);         // +0x14
    virtual void     v18();                     // +0x18
    virtual void     v1c();                     // +0x1c
    virtual void     v20();                     // +0x20
    virtual void     v24();                     // +0x24
    virtual void     v28(int32_t nState);       // +0x28
    virtual void     v2c();                     // +0x2c
    virtual void     v30(int32_t nA, int32_t nB);// +0x30
    virtual void*    v34();                     // +0x34
    virtual void*    v38();                     // +0x38
    virtual void*    v3c(uint32_t nKey, int32_t nFlag); // +0x3c
    virtual void*    v40();                     // +0x40
    virtual void*    v44();                     // +0x44
    virtual uint32_t v48();                     // +0x48
    virtual int32_t  v4c();                     // +0x4c
    virtual void*    v50();                     // +0x50
    virtual uint32_t v54();                     // +0x54 friendly count
    virtual uint32_t v58();                     // +0x58 neutral count
    virtual uint32_t v5c();                     // +0x5c hostile count
};
class cSPUILayout_s00e2_e6e0 {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08

    tIWindow* FindWindowByID(uint32_t nID, int32_t nFlag);                  // 0x008105b0
    bool      Init(const wchar_t* pName, uint32_t nColor, int32_t nA, int32_t nB); // 0x00812160
    bool      SetParentWin(tIWindow* pParent, int32_t nA, int32_t nB);      // 0x008121b0
    void      Shutdown(uint32_t nFlag);                                     // 0x00811ad0
};
class tAppBase {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08
    virtual void* v0c();                        // +0x0c
    virtual void* v10();                        // +0x10
    virtual void* v14();                        // +0x14
    virtual void* v18();                        // +0x18
    virtual void* v1c();                        // +0x1c
    virtual void* v20();                        // +0x20
    virtual void* v24();                        // +0x24
    virtual void* v28();                        // +0x28
    virtual void* v2c();                        // +0x2c
    virtual void* v30();                        // +0x30
    virtual void* v34();                        // +0x34
    virtual void* v38();                        // +0x38
    virtual void* v3c();                        // +0x3c
    virtual void* v40();                        // +0x40
    virtual void* v44();                        // +0x44
    virtual void* v48();                        // +0x48
    virtual void* v4c();                        // +0x4c
    virtual void* v50();                        // +0x50
    virtual void* v54();                        // +0x54
};
struct tArea;
class tViewer;
class tApp2 : public tAppBase {
public:
    virtual tViewer* v58();                     // +0x58 the viewer
};
class tViewer {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08
    virtual void* v0c();                        // +0x0c
    virtual void* v10();                        // +0x10
    virtual void* v14();                        // +0x14
    virtual void* v18();                        // +0x18
    virtual void* v1c();                        // +0x1c
    virtual void* v20();                        // +0x20
    virtual void* v24();                        // +0x24

    void GetCameraLocationInfo(int32_t nA, int32_t nB, tArea* pCamera, tArea* pDirection); // 0x007c3d30
    void CenterOverObject(tArea* pOut, tArea* pIn);                                       // 0x007c4180
};
class cTerraformingManager {
public:
    int32_t F670();                             // 0x00bbc670
};
class cSimNoun {
public:
    virtual void*     v00();                    // +0x00
    virtual void*     v04();                    // +0x04
    virtual void*     v08();                    // +0x08
    virtual void*     v0c();                    // +0x0c
    virtual void*     v10();                    // +0x10
    virtual void*     v14();                    // +0x14
    virtual void*     v18();                    // +0x18
    virtual void*     v1c();                    // +0x1c
    virtual void*     v20();                    // +0x20
    virtual void*     v24();                    // +0x24
    uint32_t          mPad04[0x0a];             // +0x004
    uint32_t          mn2c;                     // +0x02c flags
    uint32_t          mPad30[0x28];             // +0x030
    void*             mpd0;                     // +0x0d0
    void*             mpd4;                     // +0x0d4

};
struct tArea {
    float x;                        // +0x00
    float y;                        // +0x04
    float z;                        // +0x08
    float w;                        // +0x0c
};
struct tRectEdge {
    float x0;                       // +0x00
    float y0;                       // +0x04
    float x1;                       // +0x08
    float y1;                       // +0x0c
};
class cSPUIRelationshipStrip {
public:
    uint32_t     mpVtable;          // +0x00 (0x01481804)
    uint32_t     mn04;              // +0x04
    cSPUILayout_s00e2_e6e0* mp08;              // +0x08 the strip layout

    cSPUIRelationshipStrip();                                            // 0x00e2ec40
    void Init(tIWindow* pParent);                                   // 0x00e2ec60
    void FUN_00e2ed40();                                            // 0x00e2ed40
    void FUN_00e2ed70(int32_t nState);                              // 0x00e2ed70
    void FUN_00e2ef80(float fAmount);                               // 0x00e2ef80
};
// ---- items of slice s00e2e6e0 end

// ---- items of slice s00e12f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline float SPUIHelpers_GetElapsedSeconds() { return SPUIHelpers::GetElapsedSeconds(); }   // 0x805080
__forceinline bool cSPUIAnimator_Empty(void* self) { return ((cSPUIAnimator*)self)->Empty(); }   // 0x7f6340
__forceinline void cSPUIAnimator_Update(void* self) { ((cSPUIAnimator*)self)->Update(); }       // 0x7f63b0
extern "C" void  __cdecl FUN_00e2ed40();                      // 0xe2ed40
namespace SP { void* MissionUI(); }        // 0x00b3d3f0
class cPanel { public: void FUN_00e18dd0(void* p, int n); };   // 0x00e18dd0

static inline void** Vt(void* p) { return *(void***)p; }
struct Rect {
  float left, top, right, bottom;
  Rect() {}
  Rect(const Rect& o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
  Rect& operator=(const Rect& o) { left = o.left; top = o.top; right = o.right; bottom = o.bottom; return *this; }
  float Width() const { return right - left; }
  float Height() const { return bottom - top; }
  void SetHeight(float h) { bottom = top + h; }
};
struct IWindow_s00e1_2f80 {
  virtual void AddRef();                              // 0x00
  virtual void Release();                             // 0x04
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
  virtual const Rect& GetArea();                      // 0x38
  virtual const void* GetCaption();                   // 0x3c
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
  virtual void SetSize(float w, float h);             // 0x68
  virtual void v6c();
  virtual void SetLayoutLocation(float x, float y);   // 0x70
virtual void v74();
virtual void v78();
  virtual void SetFlag(int flag, bool v);             // 0x7c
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
  virtual IWindow_s00e1_2f80* FindWindowByID(uint32_t id, bool recursive);  // 0xf0
};
struct IWinExt {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
  virtual void SetOption(bool v);                     // 0x14
};
struct IWinButton {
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
  virtual int Command(int a, int b);                 // 0x28
};
class cSPUIAnimator_s00e1_2f80 { public:
  void CancelAll();                                   // 0x7f8f00
  __forceinline void AddAnimation(const struct AnimTmp& anim, IWindow_s00e1_2f80* w, int flags) {   // 0x7f8d10
    ((SPUIAnimatorImpl*)this)->AddAnimation((const AnimationStorage*)&anim, (EA::COM::IRefCount*)w, flags); }
};
struct AnimTmp { uint32_t d[0x20]; ~AnimTmp(); };     // dtor body 0x59a1e0
struct Vec2 { float x, y; Vec2(float a, float b) : x(a), y(b) {} };
class cSPUILayout_s00e1_2f80 { public:
  void Shutdown(int);          // 0x811ad0
  __forceinline void SetVisibility(int v) { ((::cSPUILayout*)this)->SetVisibility(*(bool*)&v); }     // 0x810590
};
struct cUICard_s00e1_2f80 {
  void*    vtbl;    // +0x00
  void*    vtbl4;   // +0x04
  uint32_t pad8;    // +0x08
  void*    p0c;     // +0x0c cSPUILayout*
  uint8_t  b10;     // +0x10
  uint8_t  b11;     // +0x11
  uint8_t  pad12[0x0a];
  void*    p1c;     // +0x1c cSPUILayout*
  void*    p20;     // +0x20
  IWindow_s00e1_2f80* p24;     // +0x24
  cSPUIAnimator_s00e1_2f80* p28;     // +0x28
  IWindow_s00e1_2f80* p2c;     // +0x2c
  IWindow_s00e1_2f80* p30;     // +0x30
  IWindow_s00e1_2f80* p34;     // +0x34
  IWindow_s00e1_2f80* p38;     // +0x38
  IWindow_s00e1_2f80* p3c;     // +0x3c
  IWindow_s00e1_2f80* p40;     // +0x40
  IWindow_s00e1_2f80* p44;     // +0x44

  void Toggle();                     // 0xe12fe0
  void Release2();                   // 0xe13210 (destructor)
  void Teardown();                   // 0xe132c0
  void SetVisible(int);              // 0xe13360
  IWindow_s00e1_2f80* DoVcallF0(int);               // 0xe13390
  bool HandleMessage(int unused, void* msg);  // 0xe130b0
};
extern "C" void __cdecl AutoSizeWindowForText_00806e40(IWindow_s00e1_2f80* w, int a, int b) throw(...);   // 0x806e40
extern "C" IWinExt*   __cdecl FUN_005e1fd0(IWindow_s00e1_2f80** ref) throw(...);                              // 0x5e1fd0
extern "C" IWinButton* __cdecl FUN_005ca960(IWindow_s00e1_2f80* w) throw(...);                              // 0x5ca960
AnimTmp __cdecl SPUICreateWindowAnimationTargetSize(IWindow_s00e1_2f80* win, const Vec2& size,
                                                    float duration, float from, int type);   // 0x7f8230
struct cUIMissionCard_s00e1_2f80 : cUICard_s00e1_2f80 {
  char  pad48[0x68 - 0x48];
  Rect area68;     // +0x68
  Rect area78;     // +0x78
  Rect area88;     // +0x88
  __declspec(noinline) void InitForCreature(bool animate, int kind);  // 0x00e133b0 (cUIMissionCard::InitForCreature)
  void Expand(bool a);
};
static inline float Height(const Rect& r) { return r.bottom - r.top; }
// ---- items of slice s00e12f80 end

// ---- items of slice s00e13b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Rect_s00e1_3b50 {
    float x1, y1, x2, y2;
    Rect_s00e1_3b50() {}
    Rect_s00e1_3b50(float a, float b, float c, float d) : x1(a), y1(b), x2(c), y2(d) {}
    Rect_s00e1_3b50(const Rect_s00e1_3b50& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
    Rect_s00e1_3b50& operator=(const Rect_s00e1_3b50& o) { x1 = o.x1; y1 = o.y1; x2 = o.x2; y2 = o.y2; return *this; }
    float Width() const { return x2 - x1; }
    float Height() const { return y2 - y1; }
    void SetHeight(float h) { y2 = y1 + h; }
};
struct IWindow_s00e1_3b50 {
virtual void w0();
virtual void Release();
virtual void w2();
    virtual void* Cast(uint32_t id);                    // +0x0c
virtual void w4();
virtual void w5();
virtual void w6();
    virtual uint32_t GetID();                           // +0x1c
    virtual void w8();
virtual void w9();
virtual void w10();
virtual void w11();
    virtual uint32_t GetColor();                        // +0x30
    virtual void w13();
    virtual const Rect_s00e1_3b50& GetArea();                      // +0x38
    virtual const char* GetCaption();                   // +0x3c
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
    virtual void SetColor(uint32_t color);              // +0x5c
    virtual void w24();
    virtual bool IsChecked();                           // +0x64
    virtual void SetSize(float w, float h);             // +0x68
    virtual void w27();
    virtual void SetLocation(float x, float y);         // +0x70
virtual void w29();
virtual void w30();
    virtual void SetVisible(int a, bool b);             // +0x7c
    virtual void SetText(const void* text);             // +0x80
virtual void w33();
virtual void w34();
virtual void w35();
virtual void w36();
virtual void w37();
virtual void w38();
virtual void w39();
virtual void w40();
virtual void w41();
virtual void w42();
virtual void w43();
virtual void w44();
virtual void w45();
virtual void w46();
virtual void w47();
virtual void w48();
virtual void w49();
virtual void w50();
virtual void w51();
virtual void w52();
virtual void w53();
virtual void w54();
virtual void w55();
virtual void w56();
virtual void w57();
virtual void w58();
virtual void w59();
    virtual IWindow_s00e1_3b50* FindWindowByID(uint32_t id, bool recursive);   // +0xf0
virtual void w61();
virtual void w62();
virtual void w63();
virtual void w64();
virtual void w65();
    virtual void SetOwner(void* owner);                 // +0x108
};
struct AnimBuf {
    uint32_t d[0x80 / 4];
    void Destroy();                                     // 0x0059a1e0
};
struct cAnimator {
    __forceinline void AddAnimation(AnimBuf* anim, IWindow_s00e1_3b50* win, int flags) {     // 0x007f8d10
        ((SPUIAnimatorImpl*)this)->AddAnimation((const AnimationStorage*)anim, (EA::COM::IRefCount*)win, flags); }
    void Clear();                                                  // 0x007f8f00
};
struct WindowPositionAnimData;
template <class T> struct AnimationInstance;
class IWindowMethods;
AnimationInstance<WindowPositionAnimData>* __cdecl SPUICreateWindowAnimationTargetSize(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* target,
    const rw::math::fpu::Vector2Template<float, 0>* size, float duration, float from, int type);   // 0x007f8230
inline AnimBuf* SPUICreateWindowAnimationTargetSize(AnimBuf* out, IWindow_s00e1_3b50* win, const Vec2& size, float now, float duration, int type)
{
    return (AnimBuf*)SPUICreateWindowAnimationTargetSize((AnimationInstance<WindowPositionAnimData>*)out, (IWindowMethods*)win,
                                                         (const rw::math::fpu::Vector2Template<float, 0>*)&size, now, duration, type);
}
struct cUICard_s00e1_3b50 {
    void*      vtbl0;
    void*      vtbl4;
    char       pad08[0x24 - 0x08];
    IWindow_s00e1_3b50*   mpMainWin;       // +0x24
    cAnimator* mpAnimator;      // +0x28
    IWindow_s00e1_3b50*   mpDescWin;       // +0x2c
    IWindow_s00e1_3b50*   mpTextWin;       // +0x30
    IWindow_s00e1_3b50*   pad34;
    IWindow_s00e1_3b50*   mpWinA;          // +0x38
    IWindow_s00e1_3b50*   mpWinB;          // +0x3c
    IWindow_s00e1_3b50*   pad40;
    IWindow_s00e1_3b50*   mpWinC;          // +0x44
    uint32_t   pad48[(0x68 - 0x48) / 4];
    Rect_s00e1_3b50       mAreaA;          // +0x68 initial area of mpWinA
    Rect_s00e1_3b50       mAreaB;          // +0x78 initial area of mpWinB
    Rect_s00e1_3b50       mAreaC;          // +0x88 initial area of mpWinC

    IWindow_s00e1_3b50* FindWindowByID(uint32_t id);               // 0x00e13390
    void UpdateLayout();                                // 0x00e132c0
    void ResizeToContent(bool animate, int style);      // @ 0x00e13b50
};
struct IMissionBase;
struct IUIMission {                                     // object at card +0x9c
virtual void u00();
virtual void u01();
virtual void u02();
    virtual IMissionBase* Cast(uint32_t id);            // +0x0c
virtual void u04();
virtual void u05();
virtual void u06();
virtual void u07();
virtual void u08();
virtual void u09();
virtual void u10();
virtual void u11();
virtual void u12();
virtual void u13();
virtual void u14();
virtual void u15();
virtual void u16();
virtual void u17();
virtual void u18();
virtual void u19();
virtual void u20();
virtual void u21();
virtual void u22();
virtual void u23();
virtual void u24();
virtual void u25();
virtual void u26();
virtual void u27();
    virtual void u28();
    virtual uint32_t GetContentWinID();                 // +0x74
};
struct IMissionBase {                                   // result of IUIMission::Cast
virtual void m00();
virtual void m01();
virtual void m02();
    virtual IMissionBase* Cast(uint32_t id);            // +0x0c
virtual void m04();
virtual void m05();
virtual void m06();
virtual void m07();
virtual void m08();
virtual void m09();
virtual void m10();
virtual void m11();
virtual void m12();
virtual void m13();
virtual void m14();
virtual void m15();
virtual void m16();
virtual void m17();
virtual void m18();
virtual void m19();
virtual void m20();
virtual void m21();
virtual void m22();
virtual void m23();
virtual void m24();
virtual void m25();
virtual void m26();
virtual void m27();
virtual void m28();
virtual void m29();
virtual void m30();
virtual void m31();
virtual void m32();
virtual void m33();
virtual void m34();
virtual void m35();
virtual void m36();
virtual void m37();
virtual void m38();
virtual void m39();
virtual void m40();
virtual void m41();
virtual void m42();
virtual void m43();
virtual void m44();
virtual void m45();
virtual void m46();
virtual void m47();
virtual void m48();
virtual void m49();
virtual void m50();
virtual void m51();
virtual void m52();
virtual void m53();
virtual void m54();
virtual void m55();
virtual void m56();
virtual void m57();
virtual void m58();
virtual void m59();
virtual void m60();
virtual void m61();
    virtual bool IsComplete();                          // +0xf8
    virtual bool IsFailed();                            // +0xfc
virtual void m64();
virtual void m65();
virtual void m66();
virtual void m67();
virtual void m68();
virtual void m69();
virtual void m70();
virtual void m71();
virtual void m72();
virtual void m73();
virtual void m74();
virtual void m75();
virtual void m76();
virtual void m77();
virtual void m78();
virtual void m79();
virtual void m80();
virtual void m81();
virtual void m82();
virtual void m83();
virtual void m84();
virtual void m85();
    virtual bool IsHighlighted();                       // +0x158
    void SetFlag(bool v);                               // 0x00c44ed0 (declared only)
};
struct IMissionMultiStep : IMissionBase {
};
struct CMissionView {                                   // object returned by q->GetView()
    char mPad[0x504];
    Vector3 mPoint;                                        // +0x504
};
struct CMissionTarget {
virtual void q00();
virtual void q01();
virtual void q02();
virtual void q03();
virtual void q04();
virtual void q05();
virtual void q06();
virtual void q07();
virtual void q08();
virtual void q09();
virtual void q10();
virtual void q11();
virtual void q12();
virtual void q13();
virtual void q14();
virtual void q15();
virtual void q16();
virtual void q17();
virtual void q18();
virtual void q19();
virtual void q20();
virtual void q21();
virtual void q22();
virtual void q23();
virtual void q24();
virtual void q25();
virtual void q26();
virtual void q27();
virtual void q28();
virtual void q29();
virtual void q30();
virtual void q31();
virtual void q32();
virtual void q33();
virtual void q34();
virtual void q35();
virtual void q36();
virtual void q37();
virtual void q38();
virtual void q39();
virtual void q40();
virtual void q41();
virtual void q42();
virtual void q43();
virtual void q44();
virtual void q45();
virtual void q46();
virtual void q47();
virtual void q48();
virtual void q49();
virtual void q50();
virtual void q51();
virtual void q52();
virtual void q53();
virtual void q54();
virtual void q55();
virtual void q56();
virtual void q57();
virtual void q58();
virtual void q59();
virtual void q60();
virtual void q61();
virtual void q62();
virtual void q63();
virtual void q64();
virtual void q65();
virtual void q66();
virtual void q67();
virtual void q68();
virtual void q69();
virtual void q70();
virtual void q71();
virtual void q72();
virtual void q73();
virtual void q74();
virtual void q75();
virtual void q76();
virtual void q77();
virtual void q78();
virtual void q79();
virtual void q80();
virtual void q81();
virtual void q82();
virtual void q83();
virtual void q84();
virtual void q85();
virtual void q86();
virtual void q87();
virtual void q88();
virtual void q89();
virtual void q90();
virtual void q91();
virtual void q92();
virtual void q93();
virtual void q94();
virtual void q95();
virtual void q96();
virtual void q97();
virtual void q98();
virtual void q99();
virtual void q100();
virtual void q101();
virtual void q102();
virtual void q103();
virtual void q104();
virtual void q105();
virtual void q106();
virtual void q107();
virtual void q108();
virtual void q109();
virtual void q110();
virtual void q111();
virtual void q112();
virtual void q113();
virtual void q114();
virtual void q115();
virtual void q116();
virtual void q117();
virtual void q118();
virtual void q119();
virtual void q120();
virtual void q121();
virtual void q122();
virtual void q123();
virtual void q124();
virtual void q125();
virtual void q126();
virtual void q127();
virtual void q128();
virtual void q129();
virtual void q130();
virtual void q131();
virtual void q132();
virtual void q133();
virtual void q134();
virtual void q135();
virtual void q136();
virtual void q137();
virtual void q138();
virtual void q139();
virtual void q140();
virtual void q141();
virtual void q142();
virtual void q143();
virtual void q144();
virtual void q145();
virtual void q146();
virtual void q147();
virtual void q148();
virtual void q149();
virtual void q150();
virtual void q151();
virtual void q152();
virtual void q153();
virtual void q154();
virtual void q155();
virtual void q156();
virtual void q157();
virtual void q158();
virtual void q159();
virtual void q160();
virtual void q161();
virtual void q162();
virtual void q163();
virtual void q164();
virtual void q165();
virtual void q166();
virtual void q167();
virtual void q168();
virtual void q169();
virtual void q170();
virtual void q171();
virtual void q172();
virtual void q173();
virtual void q174();
virtual void q175();
virtual void q176();
virtual void q177();
virtual void q178();
virtual void q179();
virtual void q180();
virtual void q181();
virtual void q182();
virtual void q183();
virtual void q184();
virtual void q185();
virtual void q186();
virtual void q187();
virtual void q188();
virtual void q189();
virtual void q190();
virtual void q191();
virtual void q192();
virtual void q193();
virtual void q194();
virtual void q195();
virtual void q196();
virtual void q197();
virtual void q198();
virtual void q199();
virtual void q200();
virtual void q201();
virtual void q202();
virtual void q203();
virtual void q204();
virtual void q205();
virtual void q206();
virtual void q207();
virtual void q208();
virtual void q209();
virtual void q210();
virtual void q211();
virtual void q212();
virtual void q213();
virtual void q214();
virtual void q215();
virtual void q216();
virtual void q217();
virtual void q218();
virtual void q219();
virtual void q220();
virtual void q221();
virtual void q222();
virtual void q223();
virtual void q224();
virtual void q225();
virtual void q226();
virtual void q227();
virtual void q228();
virtual void q229();
virtual void q230();
virtual void q231();
virtual void q232();
virtual void q233();
virtual void q234();
virtual void q235();
virtual void q236();
virtual void q237();
virtual void q238();
virtual void q239();
virtual void q240();
virtual void q241();
virtual void q242();
virtual void q243();
virtual void q244();
virtual void q245();
virtual void q246();
virtual void q247();
virtual void q248();
virtual void q249();
virtual void q250();
virtual void q251();
virtual void q252();
virtual void q253();
virtual void q254();
virtual void q255();
virtual void q256();
virtual void q257();
virtual void q258();
virtual void q259();
virtual void q260();
virtual void q261();
virtual void q262();
virtual void q263();
virtual void q264();
virtual void q265();
virtual void q266();
virtual void q267();
virtual void q268();
virtual void q269();
virtual void q270();
virtual void q271();
virtual void q272();
virtual void q273();
virtual void q274();
virtual void q275();
virtual void q276();
virtual void q277();
virtual void q278();
virtual void q279();
virtual void q280();
virtual void q281();
virtual void q282();
virtual void q283();
virtual void q284();
virtual void q285();
virtual void q286();
virtual void q287();
virtual void q288();
virtual void q289();
virtual void q290();
virtual void q291();
virtual void q292();
virtual void q293();
virtual void q294();
virtual void q295();
virtual void q296();
virtual void q297();
virtual void q298();
virtual void q299();
virtual void q300();
virtual void q301();
virtual void q302();
virtual void q303();
virtual void q304();
virtual void q305();
virtual void q306();
virtual void q307();
virtual void q308();
virtual void q309();
virtual void q310();
virtual void q311();
virtual void q312();
virtual void q313();
virtual void q314();
virtual void q315();
virtual void q316();
virtual void q317();
virtual void q318();
virtual void q319();
virtual void q320();
virtual void q321();
virtual void q322();
virtual void q323();
virtual void q324();
virtual void q325();
virtual void q326();
virtual void q327();
virtual void q328();
virtual void q329();
virtual void q330();
virtual void q331();
virtual void q332();
virtual void q333();
virtual void q334();
virtual void q335();
virtual void q336();
virtual void q337();
virtual void q338();
virtual void q339();
virtual void q340();
virtual void q341();
virtual void q342();
virtual void q343();
virtual void q344();
virtual void q345();
virtual void q346();
virtual void q347();
virtual void q348();
virtual void q349();
virtual void q350();
virtual void q351();
virtual void q352();
virtual void q353();
virtual void q354();
virtual void q355();
virtual void q356();
virtual void q357();
virtual void q358();
virtual void q359();
virtual void q360();
virtual void q361();
virtual void q362();
virtual void q363();
virtual void q364();
virtual void q365();
virtual void q366();
virtual void q367();
virtual void q368();
virtual void q369();
virtual void q370();
virtual void q371();
virtual void q372();
virtual void q373();
virtual void q374();
virtual void q375();
virtual void q376();
virtual void q377();
virtual void q378();
virtual void q379();
virtual void q380();
virtual void q381();
virtual void q382();
virtual void q383();
virtual void q384();
virtual void q385();
virtual void q386();
virtual void q387();
virtual void q388();
virtual void q389();
virtual void q390();
virtual void q391();
virtual void q392();
virtual void q393();
virtual void q394();
virtual void q395();
virtual void q396();
virtual void q397();
virtual void q398();
virtual void q399();
virtual void q400();
virtual void q401();
virtual void q402();
virtual void q403();
virtual void q404();
virtual void q405();
virtual void q406();
virtual void q407();
virtual void q408();
virtual void q409();
virtual void q410();
virtual void q411();
virtual void q412();
virtual void q413();
virtual void q414();
virtual void q415();
virtual void q416();
virtual void q417();
virtual void q418();
virtual void q419();
virtual void q420();
virtual void q421();
virtual void q422();
virtual void q423();
virtual void q424();
virtual void q425();
virtual void q426();
virtual void q427();
virtual void q428();
virtual void q429();
virtual void q430();
virtual void q431();
virtual void q432();
virtual void q433();
virtual void q434();
virtual void q435();
virtual void q436();
virtual void q437();
virtual void q438();
virtual void q439();
virtual void q440();
virtual void q441();
virtual void q442();
virtual void q443();
virtual void q444();
virtual void q445();
virtual void q446();
virtual void q447();
virtual void q448();
virtual void q449();
virtual void q450();
virtual void q451();
virtual void q452();
virtual void q453();
virtual void q454();
virtual void q455();
virtual void q456();
virtual void q457();
virtual void q458();
virtual void q459();
virtual void q460();
virtual void q461();
virtual void q462();
virtual void q463();
virtual void q464();
virtual void q465();
virtual void q466();
virtual void q467();
virtual void q468();
virtual void q469();
virtual void q470();
virtual void q471();
virtual void q472();
virtual void q473();
virtual void q474();
virtual void q475();
virtual void q476();
virtual void q477();
virtual void q478();
virtual void q479();
virtual void q480();
virtual void q481();
virtual void q482();
virtual void q483();
virtual void q484();
virtual void q485();
virtual void q486();
virtual void q487();
virtual void q488();
virtual void q489();
virtual void q490();
virtual void q491();
virtual void q492();
virtual void q493();
virtual void q494();
virtual void q495();
virtual void q496();
virtual void q497();
virtual void q498();
virtual void q499();
    virtual void q500();
    virtual CMissionView* GetView();                    // 0x00c2e780
};
struct CardVtblView {                                   // primary vtable of the card
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();                                 // +0x20
    virtual void v09();                                 // +0x24
virtual void v10();
virtual void v11();
virtual void v12();
    virtual void v13();                                 // +0x34
};
struct ISelectable {                                    // source item of UpdateButtonStateB
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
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
    virtual bool IsSelected();                          // +0x68
};
struct Stopwatch {                                      // EA::LimitStopwatch, 0x20 bytes
    uint32_t mData[8];
    void Init(int type, bool b);                        // 0x0093a560
    void SetTimeLimit(uint32_t limit, bool b);          // 0x0093a480
};
struct CardEvent {
    uint32_t m00;                                       // +0x00
    uint32_t m04;                                       // +0x04
    uint32_t mType;                                     // +0x08
    uint32_t mId;                                       // +0x0c
    uint32_t m10;                                       // +0x10
    uint32_t m14;                                       // +0x14
    void*    mpSender;                                  // +0x18
};
struct EventCtx {                                       // 0x40-byte draw context
    uint32_t mColor;                                    // +0x00
    uint32_t mPad04[3];                                 // +0x04
    uint8_t  mFlag10;                                   // +0x10
    uint16_t mPad11;                                    // +0x11
    uint8_t  mFlag13;                                   // +0x13
    uint32_t mPad14;                                    // +0x14
    Vector3     mPos;                                      // +0x18
    uint8_t  mFlag24;                                   // +0x24
    uint8_t  mPad25[0x40 - 0x25];                       // +0x25
    void Init();                                        // 0x00644b10
    void Destroy();                                     // 0x00644b60
};
struct CStr {                                           // SP::cString temporary, 0x14 bytes
    uint32_t mData[5];
    __forceinline void Init(uint32_t a, uint32_t b, const wchar_t* text) { ((SP::cString*)this)->cString::cString(a, b, text); }   // 0x006b5770
    __forceinline const wchar_t* GetText() { return ((SP::cString*)this)->c_str(); }                                 // 0x006b55c0
    __forceinline void Destroy() { ((SP::cString*)this)->~cString(); }                                           // 0x006b5240
};
struct CivStrategy {
    char mPad[0x148];
    uint8_t mFlag148;                                   // +0x148
};
extern "C" CivStrategy* __cdecl CivModeStrategy() throw(...);                   // 0x00cf74c0
struct TribeStrategy { };       // 0x00cd44a0
namespace SP { void* TribeModeStrategy(); }
__forceinline TribeStrategy* TribeModeStrategy() { return (TribeStrategy*)SP::TribeModeStrategy(); }   // 0x00cd40b0
struct SpaceUi { };                  // 0x01065e20
struct ScrollHost { char mPad[0xb8]; int mCount; };      // +0xb8
struct ScrollSource { int GetScrollPos(); };             // 0x00f3be30
struct ScrollGlobals {
    char mPad74[0x74];
    ScrollSource* mpSource;                             // +0x74
    ScrollHost*   mpHost;                               // +0x78
};
struct CSPUILayout { };     // 0x00810590
union F32Bits { float f; uint32_t u; };
struct CardLayout {                                     // retail cards, 0xf8 bytes
    void*    mpVtbl0;                                   // +0x00
    void* volatile mpVtbl1;                             // +0x04
    uint32_t m08;                                       // +0x08
    uint32_t m0C;                                       // +0x0c
    uint8_t  m10;                                       // +0x10
    uint8_t  m11;                                       // +0x11
    uint16_t mPad12;                                    // +0x12
    float    m14;                                       // +0x14
    float    m18;                                       // +0x18
    CSPUILayout* m1C;                                   // +0x1c
    uint32_t m20;                                       // +0x20
    IWindow_s00e1_3b50* mpMainWin;                                 // +0x24
    IWindow_s00e1_3b50* mpAnimator;                                // +0x28
    IWindow_s00e1_3b50* mpDescWin;                                 // +0x2c
    IWindow_s00e1_3b50* mpTextWin;                                 // +0x30
    IWindow_s00e1_3b50* mp34;                                      // +0x34
    IWindow_s00e1_3b50* mpWinA;                                    // +0x38
    IWindow_s00e1_3b50* mpWinB;                                    // +0x3c
    IWindow_s00e1_3b50* mp40;                                      // +0x40
    IWindow_s00e1_3b50* mpWinC;                                    // +0x44
    uint32_t mPad48[0x50 / 4];                          // +0x48
    F32Bits  m98;                                       // +0x98
    IUIMission* mpMission;                              // +0x9c
    uint32_t mPadA0[0x10 / 4];                          // +0xa0
    Stopwatch mWatch0;                                  // +0xb0
    Stopwatch mWatch1;                                  // +0xd0
    int      mF0;                                       // +0xf0
    int      mF4;                                       // +0xf4

    void ResizeToStyle0(bool animate);
    CardLayout* InitA();
    void RefreshChildWindows();
    uint32_t GetCardColor();
    bool HandleEvent(void* sender, CardEvent* ev);
    uint32_t GetContentWinID();
    void UpdateButtonStateA(IWindow_s00e1_3b50* src);
    void UpdateButtonStateB(ISelectable* src);
    CardLayout* InitB();
    void ShowCard();
    void UpdateScrollButtons();
    void HideButtons();
};
// ---- items of slice s00e13b50 end

// ---- items of slice s00e15c00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef wchar_t char16;
struct Rect_s00e1_5c00 {
    float x1, y1, x2, y2;
    Rect_s00e1_5c00() {}
    Rect_s00e1_5c00(const Rect_s00e1_5c00& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
};
extern const wchar_t kEmptyString16[];   // 0x013ec468
void operator delete[](void* p);  // 0x00f47380
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct string16 {
    char16* mpBegin;
    char16* mpEnd;
    char16* mpCapacity;
    uint32_t  mAllocator;
    string16() : mpBegin(&gEmptyString16[0]), mpEnd(&gEmptyString16[0]), mpCapacity(&gEmptyString16[1]) {}
    ~string16()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            delete[] mpBegin;
    }
    string16& operator=(const char16* text);                        // 0x005c3d90
};
struct ResourceKey {
    uint32_t a, b, c;
};
class IWindow_s00e1_5c00 {
public:
    virtual int   AddRef();                                         // 0x00
    virtual int   Release();                                        // 0x04
    virtual void  v08();                                            // 0x08
    virtual void* Cast(uint32_t typeID);                            // 0x0c
    virtual IWindow_s00e1_5c00* GetParent();                                   // 0x10
virtual void  v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void  v24();
virtual void v28();
virtual void v2c();
virtual void v30();
    virtual void  v34();
    virtual const Rect_s00e1_5c00& GetRealArea();                              // 0x38
virtual void  v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void  v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual void  SetFillColor(uint32_t color);                     // 0x5c
virtual void v60();
virtual void v64();
    virtual void  SetSize(float w, float h);                        // 0x68
    virtual void  SetLayoutArea(const Rect_s00e1_5c00& area);                  // 0x6c
virtual void  v70();
virtual void v74();
virtual void v78();
    virtual void  SetFlag(uint32_t flag, bool value);               // 0x7c
    virtual void  SetCaption(const char16* caption);                // 0x80
virtual void  v84();
virtual void v88();
virtual void v8c();
virtual void v90();
    virtual void  v94();
virtual void  v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void  va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void  vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void  vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void  vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void  ve8();
virtual void vec();
    virtual IWindow_s00e1_5c00* FindWindowByID(uint32_t controlID, bool recursive);   // 0xf0
virtual void  vf4();
virtual void vf8();
virtual void vfc();
virtual void v100();
    virtual void  SetOwner(void* owner);                            // 0x104
};
class IWinText {
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
    virtual void s10();
    virtual void SetEnabled(int on);                                // 0x14
};
class IMission {
public:
virtual void m00();
virtual void m04();
virtual void m08();
    virtual void* Cast(uint32_t typeID);                            // 0x0c
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
virtual void m20();
virtual void m24();
virtual void m28();
virtual void m2c();
virtual void m30();
virtual void m34();
virtual void m38();
virtual void m3c();
virtual void m40();
virtual void m44();
virtual void m48();
virtual void m4c();
virtual void m50();
virtual void m54();
virtual void m58();
virtual void m5c();
    virtual int  GetKind();                                         // 0x60
virtual void m64();
virtual void m68();
virtual void m6c();
virtual void m70();
virtual void m74();
virtual void m78();
    virtual float GetProgress();                                    // 0x7c
    virtual void m80();
    virtual void OnShown();                                         // 0x84
    virtual void OnDone();                                          // 0x88
    virtual void GetTitleText(string16* out);                       // 0x8c
    virtual void GetText90(string16* out);                          // 0x90
virtual void m94();
    virtual void GetText98(string16* out);                          // 0x98
    virtual void m9c();
    virtual void GetTextA0(string16* out);                          // 0xa0
    virtual int  GetStatusFill();                                   // 0xa4
    virtual void GetStatusText(string16* out);                      // 0xa8
virtual void mac();
virtual void mb0();
    virtual void GetTextB4(string16* out);                          // 0xb4

    int  FUN_00c2ec30();   // 0x00c2ec30 progress-bar layout id
    __forceinline bool GetProgressIconLayout(ResourceKey* out);   // 0x00c2e4f0
};
float __fastcall FUN_00c2f650(int* self);
class IMissionValue {
public:
    __forceinline float FUN_00c2f650();   // 0x00c2f650
};
__forceinline float IMissionValue::FUN_00c2f650() { return ::FUN_00c2f650((int*)this); }
struct MissionStub { char FUN_00c2e4f0(int param); void FUN_00c2e780(); };
__forceinline bool IMission::GetProgressIconLayout(ResourceKey* out) { return ((MissionStub*)this)->FUN_00c2e4f0((int)out) != 0; }
class cSPUILayout_s00e1_5c00 {
public:
    virtual void d00();
    virtual void AddRef();                                          // 0x04
    virtual void Release();                                         // 0x08
    uint32_t d[5];
    cSPUILayout_s00e1_5c00();                                                  // 0x00810000
    void Shutdown(int arg);                                         // 0x00811ad0
    void Init(const ResourceKey* key, int arg, uint32_t id);        // 0x008120d0
    bool SetParentWin(IWindow_s00e1_5c00* win, int arg, uint32_t id);          // 0x008121b0
};
class cSPUIRelationshipStrip_s00e1_5c00 {
public:
    virtual void d00();
    virtual void AddRef();                                          // 0x04
    virtual void Release();                                         // 0x08
    uint32_t d[2];
    cSPUIRelationshipStrip_s00e1_5c00();                                       // 0x00e2ec40
    void Init(IWindow_s00e1_5c00* win);                                        // 0x00e2ec60
    void FUN_00e2ed70(int v);                                       // 0x00e2ed70
    void FUN_00e2ef80(float v);                                     // 0x00e2ef80
};
class cTextureInstanceWrapper {
public:
    virtual void AddRef();
    uint32_t d[4];
    cTextureInstanceWrapper(int tex);                              // 0x008333b0
};
class UIImage {
public:
    virtual void AddRef();                                          // 0x00
    virtual void Release();                                         // 0x04
    uint32_t d[10];
    UIImage(cTextureInstanceWrapper* tex, uint32_t w, uint32_t h, float u0, float v0, float u1,
            float v1, int flags);                                   // 0x009579f0
};
template<class T> struct RefPtr {
    T* p;
    void Set(T* n);
};
typedef RefPtr<cSPUIRelationshipStrip_s00e1_5c00> StripPtr;
typedef RefPtr<cSPUILayout_s00e1_5c00> LayoutPtr;
__forceinline void SetImageFromLayout(IWindow_s00e1_5c00* w, void* cache, int layoutId, int flags)   // 0x00806a60 (cdecl)
{ SetWindowImageFromLayout((UIWindowInterface*)w, (cSPUILayout*)cache, layoutId, flags); }
extern "C" IWinText* FUN_005994b0(IWindow_s00e1_5c00* w) throw(...);                                            // 0x005994b0 (cdecl)
void UpdateProgessIcons(cSPUILayout_s00e1_5c00* layout, IMission* mission);             // 0x00e2e790 (cdecl)
class cImageCacheOwner {
public:
    void* FUN_00e14c70();   // 0x00e14c70
};
class cMissionTracker {
public:
    uint32_t  pad00[3];
    LayoutPtr mpLayout;            // +0x0c
    uint32_t  pad10[3];
    cSPUILayout_s00e1_5c00* mpPanelLayout;    // +0x1c
    StripPtr  mpStrip;             // +0x20
    IWindow_s00e1_5c00*  mpRoot;              // +0x24
    uint32_t  pad28;
    IWindow_s00e1_5c00*  mpStatusWin;         // +0x2c
    uint32_t  pad30[(0x98 - 0x30) / 4];
    float     mfProgress;          // +0x98

    void FUN_00e145b0(IMission* m);    // 0x00e145b0
    void FUN_00e14690(IMission* m);    // 0x00e14690
    void UpdateMissionFieldsCreature(IMission* m);
    void InitForSpace(SP::cSPMission* mission);   // 0x00e17570
};
class IWindow_s00e1_6800 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Cast(uint32_t typeID);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28(int v);
    virtual void v2c(int v);
    virtual void v30();
    virtual void v34();
    virtual const Rect_s00e1_5c00& GetRealArea();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c(int v);
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void SetSize(float w, float h);
    virtual void v74();
    virtual void v78();
    virtual void SetFlag(int a, int b);
    virtual void SetCaption(const char16* caption);
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual IWindow_s00e1_6800* FindWindowByID(uint32_t controlID, bool recursive);
};
class cUIBadgeCard {
public:
    virtual void b00();
    virtual void b04();
    virtual void b08();
    virtual void b0c();
    virtual void b10();
    virtual void b14();
    virtual void b18();
    virtual void b1c();
    virtual void b20();
    virtual void b24();
    virtual void b28(int v);
    virtual void b2c(int v);

    uint8_t          mPad04[0x24 - 0x04];       // 0x04 .. 0x23
    IWindow_s00e1_6800* mpRoot;                  // +0x24
    uint8_t          mPad28[(0x98 - 0x28)];      // 0x28 .. 0x97
    uint32_t         mBadgeId;                   // +0x98

    __forceinline bool Init(bool p);                           // 0x00e15060
    void RefreshBadgeName();                     // 0x00e16800
    void InitBadgeCard(uint32_t badgeId, bool flag);  // 0x00e168d0
};
struct cWString;
namespace SP {
class cSPBadgeManager {                                  // defined in SPBadgeManager.cpp
public:
    void GetBadgeName(uint32_t nBadge, cWString& strOut) const;
    void FUN_00fe4900(uint32_t nBadge, cWString& strOut) const;
};
}
class cSPBadgeManager_s00e1_6800 {
public:
    __forceinline void GetBadgeName(uint32_t badgeId, string16* out) { ((SP::cSPBadgeManager*)this)->GetBadgeName(badgeId, *(cWString*)out); }   // 0x00fe4710
    __forceinline void FUN_00fe4900(uint32_t badgeId, string16* out) { ((SP::cSPBadgeManager*)this)->FUN_00fe4900(badgeId, *(cWString*)out); }   // 0x00fe4900
};
class GameNounMgr_s00e1_6800 {
public:
    __forceinline cSPBadgeManager_s00e1_6800* SetGameDataOwner2() { return (cSPBadgeManager_s00e1_6800*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }   // 0x00bfc5f0
};
// 0x00b3d400 SP::Timeline (declared in SP/GonzagoSystems.h)
class cUIMissionCardPanel_s00e1_6800 {
public:
    cSPUILayout_s00e1_5c00* GetPanelLayout();    // 0x00e14c70
};
__forceinline GameNounMgr_s00e1_6800* SpaceGameGetNounMgr() { return (GameNounMgr_s00e1_6800*)SpaceGameGet(); }   // 0x01002bd0
char __cdecl FUN_00806a60_s00e1_6800(IWindow_s00e1_6800* w, cSPUILayout_s00e1_5c00* layout, int a, int b);  // 0x00806a60

// Card-object views shared by the panel refresh functions (slice s00e15c00 layouts).
// These are stand-ins for the UI window / mission interfaces a card Cast()s to; they are
// not defined by any header under src/game/include.
struct RectCards { float x1, y1, x2, y2; };
class LayoutCards;
class MissionCards;
class WinCards {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual WinCards* v0c(uint32_t typeID);                       // 0x0c Cast
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(int v); virtual void v2c(int v);
    virtual void v30(); virtual void v34(); virtual const RectCards& v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(int v);
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(float w, float h); virtual void v74(); virtual void v78();
    virtual void v7c(int a, int b); virtual void v80(const char16* caption);
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0();
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0();
    virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0();
    virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual WinCards* vF0(uint32_t controlID, bool recursive);     // 0xf0 FindWindowByID

    uint32_t   mPad04;                 // +0x04
    uint32_t   mPad08;                 // +0x08
    LayoutCards* mLayout;              // +0x0c
    uint8_t    mByte10;                // +0x10
    uint8_t    mByte11;                // +0x11
    uint8_t    mPad12[0x98 - 0x12];
    uint32_t   mBadgeId;               // +0x98
    MissionCards* mpMission;           // +0x9c

    __forceinline void ResizeToContent(int a, int b);       // 0x00e13b50, ret 8
    __forceinline void InitForCreature(int a, int b);       // 0x00e133b0, ret 8
    __forceinline void UpdateButtonStateA(MissionCards* m); // 0x00e145b0, ret 4
};
class MissionCards {
public:
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c();
    virtual void m10(); virtual void m14(); virtual void m18(); virtual void m1c();
    virtual void m20(); virtual void m24(); virtual void m28(); virtual void m2c();
    virtual void m30(); virtual void m34(); virtual void m38(); virtual void m3c();
    virtual void m40(); virtual void m44(); virtual void m48(); virtual void m4c();
    virtual void m50(); virtual void m54(); virtual void m58(); virtual void m5c();
    virtual void m60();
    virtual bool m64();                        // 0x64
};
// ---- items of slice s00e15c00 end

// ---- items of slice s00e16a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_AlertTimeLimit = 2;   // 0x015a4cc8
float g_TimerWarnSeconds = 30.0f; // 0x015a4cd8
uint32_t g_Limit15a4ccc = 500;   // 0x015a4ccc
uint32_t g_Limit15a4cd0 = 1000;   // 0x015a4cd0
uint32_t g_Limit15a4cd4 = 1000;   // 0x015a4cd4
float g_f10 = 10.0f;            // 0x01473c70
extern float    g_f5;             // 0x01486110
struct Rect_s00e1_6a70 {
    float x1, y1, x2, y2;
    __forceinline Rect_s00e1_6a70(const float& l, const float& t, const float& r, const float& b) : x1(l), y1(t), x2(r), y2(b) {}
    Rect_s00e1_6a70() {}
};
class IWindow_s00e1_6a70 {
public:
    virtual int   AddRef();                                         // 0x00
    virtual int   Release();                                        // 0x04
    virtual void  v08();                                            // 0x08
    virtual void* Cast(uint32_t typeID);                            // 0x0c
    virtual IWindow_s00e1_6a70* GetParent();                                   // 0x10
virtual void  v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void  v24();
virtual uint32_t GetState28();
virtual void v2c();
virtual void v30();
    virtual void  v34();
    virtual const Rect_s00e1_6a70& GetRealArea();                              // 0x38
virtual void  v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void  v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void  v5c();
virtual void v60();
virtual void v64();
virtual void v68();
    virtual void  SetLayoutArea(const Rect_s00e1_6a70& area);                  // 0x6c
    virtual void  v70();
    virtual void  SetLayoutSize(float w, float h);                  // 0x74
    virtual void  v78();
    virtual void  SetFlag(uint32_t flag, bool value);               // 0x7c
    virtual void  SetCaption(const char16* caption);              // 0x80
virtual void  v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void  v94();
virtual void v98();
virtual void v9c();
virtual void va0();
    virtual uint32_t GetFillColor();                                // 0xa4
virtual void  va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void  vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void  vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void  vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void  ve8();
virtual void vec();
    virtual IWindow_s00e1_6a70* FindWindowByID(uint32_t controlID, bool recursive);   // 0xf0
};
class IRowControl {
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
    virtual IWindow_s00e1_6a70* GetWindow();                                   // 0x10
    virtual void SetEnabled(int on);                                // 0x14
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2c();
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3c();
virtual void s40();
virtual void s44();
    virtual void s48();
    virtual void SetValue(int index, uint32_t value);               // 0x4c
};
struct EditorObject;
class PB_s00f1_ae10 {                                    // defined in _at_00f10000.cpp
public:
    void GetNameA(EditorObject* out);
    void GetNameB(EditorObject* out);
};
class cMissionLog {
public:
    __forceinline void GetTitle(string16* out) { ((PB_s00f1_ae10*)this)->GetNameA((EditorObject*)out); }            // 0x00f1b9b0
    __forceinline void GetObjectiveTitle(string16* out) { ((PB_s00f1_ae10*)this)->GetNameB((EditorObject*)out); }   // 0x00f1ba00
    __forceinline bool IsEntryComplete(int i) { return ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->GetByte(i) != 0; }   // 0x00f19be0
    void  GetEntryText(int i, string16* out);   // 0x00f1ba50
    __forceinline unsigned char IsEntryNew(int i) { return ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->GetKind(i); }        // 0x00f19c80
    __forceinline bool HasTimer() { return ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->IsActive(); }              // 0x00f19b80
    void  GetTimerText(string16* out);    // 0x00f1dc50
};
struct GameState {
    uint32_t pad00[0x78 / 4];
    cMissionLog* mpLog;        // +0x78
    uint32_t pad7c[(0xd0 - 0x7c) / 4];
    int mnPlayerCount;         // +0xd0
};
#define g_pGame ((GameState*)gpGlobalUI)
class LimitStopwatch {
public:
    int64_t  mStart;           // +0x00  (QPC start, low/high pair)
    uint32_t mPad08[4];        // +0x08
    int64_t  mDeadline;        // +0x18
    void SetTimeLimit(uint32_t limit, int units);   // 0x0093a480
    void SetBoolProperty();                         // 0x0093a2e0
};
class cSPUIAnimator_s00e1_6a70 {
public:
    bool Empty();      // 0x007f6340
    void Update();     // 0x007f63b0
};
class cUIPanelVtbl {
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
virtual void v28(int on);
virtual void v2c(int on);
};
void FillIconResource(EA::ResourceMan::Key* out, int icon);                      // 0x00edcac0
__forceinline void SetWindowImageResource(IWindow_s00e1_6a70* w, EA::ResourceMan::Key* key, int flags)   // 0x00807cb0
{ SetWindowIconFromResource((UIWindowInterface*)w, key, flags); }
class cMissionPanel : public cUIPanelVtbl {
public:
    uint8_t   pad04[0x10 - 0x04];  // +0x04 .. +0x0f
    uint8_t   mbFlag10;            // +0x10  (set by the two refresh entry points)
    uint8_t   mbAnimDirty;         // +0x11
    uint8_t   pad12[0x24 - 0x12];  // +0x12 .. +0x23
    IWindow_s00e1_6a70*  mpRoot;              // +0x24
    cSPUIAnimator_s00e1_6a70* mpAnimator;     // +0x28
    uint32_t  pad2c;               // +0x2c
    IWindow_s00e1_6a70*  mpTitleWin;          // +0x30
    IWindow_s00e1_6a70*  mpListWin;           // +0x34
    uint32_t  pad38[(0x98 - 0x38) / 4];
    float     mfMinRowHeight;      // +0x98
    int       mnProgress[3];       // +0x9c
    uint8_t   mbAlerted[3];        // +0xa8
    uint8_t   pada[5];
    LimitStopwatch mAlertTimer;    // +0xb0
    LimitStopwatch mStateTimer;    // +0xd0
    int       mState;              // +0xf0

    __forceinline void FUN_00e154d0(int arg);    // 0x00e154d0
    void FUN_00e16a70(bool bSkipList);
    void FUN_00e170f0();           // 0x00e170f0
    void FUN_00e173b0();           // 0x00e173b0
    void FUN_00e173c0();           // 0x00e173c0
    void FUN_00e17470(int id);     // 0x00e17470
    void Update(float f);          // 0x00e49f80, ret 4

    // thiscall helpers that clean their stack arguments.
    void FUN_00e14900();                             // 0x00e14900
    void HideButtons();                              // 0x00e149e0
    void FUN_00e133b0(int a, int b);                 // 0x00e133b0 (ret 8)
    void FUN_00e145b0(void* mission);                // 0x00e145b0
    void FUN_00e14690(void* mission);                // 0x00e14690
    void FUN_00e14c10(int on);                       // 0x00e14c10
};
struct CardTarget {
    uint32_t pad00[0x98 / 4];
    int mId;                       // +0x98
    __forceinline void FUN_00e16800();           // 0x00e16800 (thiscall)
};
struct LARGE_INTEGER { long long QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER* out);
class GonzagoCtor { public: __forceinline void Init() { ((cGonzagoSubsystem*)this)->cGonzagoSubsystem::cGonzagoSubsystem(); } };   // 0x00b5b960
class PaintSystem {
public:
    void* volatile mVtbl0;        // +0x00
    void* volatile mVtbl4;        // +0x04
    uint32_t mPad08[5];  // +0x08 .. +0x1b
    void* volatile mVtbl1c;       // +0x1c
    uint32_t mZero20;    // +0x20
    void* volatile mVtbl24;       // +0x24
    IWindow_s00e1_6a70** mpBegin;   // +0x28
    IWindow_s00e1_6a70** mpEnd;     // +0x2c
    IWindow_s00e1_6a70** mpCap;     // +0x30
    uint32_t m34;        // +0x34
    uint32_t m38;        // +0x38
    uint32_t m3c, m40, m44, m48, m4c, m50, m54;
    float    m58, m5c, m60;
    PaintSystem();               // 0x00e173d0
    void FUN_00e17470(int id);   // 0x00e17470
};
// ---- items of slice s00e16a70 end

// ---- items of slice s00e18d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cSPUILayout_s00e1_8d40 { public:
    void* FindWindowByID(int id, int flag);             // 0x008105b0  (ret 8)
    __forceinline void SetVisibility(int v) { ((::cSPUILayout*)this)->SetVisibility(v != 0); }   // 0x00810590
    bool  IsVisible();                                  // 0x00810070
    void  Shutdown(int v);                              // 0x00811ad0  (ret 4)
};
struct cVerbWin { };          // 0x00663350
struct cMissionManager { };      // 0x00fedd50
struct cSortMissions { bool operator()(int* a, int* b); }; // 0x00e19d30
struct cMissionLog_s00e1_8d40;   // fwd
struct cMissionLog_s00e1_8d40 {
    char  pad00[0x18];
    void* mLayout;       // +0x18
    char  pad1c[0x34 - 0x1c];
    void* mListNext;     // +0x34 sentinel.next
    void* mListPrev;     // +0x38 sentinel.prev
    char  pad3c[0x6c - 0x3c];
    void* mField6c;      // +0x6c

    void FUN_00e19250(int value);                                   // 0x00e19250
    unsigned FUN_00e19c70(int mode);                                // 0x00e19c70
    void FUN_00e19d10(int x);                                       // 0x00e19d10
};
// ---- items of slice s00e18d40 end

// ---- items of slice s00e1bbc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define FR(o) (*(int*)(fr + (o)))
#define FP(o) (*(void**)(fr + (o)))
#define SI(p, o) (*(int*)((unsigned char*)(p) + (o)))
#define SPTR(p, o) (*(void**)((unsigned char*)(p) + (o)))
#define UI(p, o) (*(unsigned*)((unsigned char*)(p) + (o)))
#define VC0(RET, SELF, OFF) (((RET(__thiscall*)(void*))((*(void***)(SELF))[(OFF) / 4]))(SELF))
#define VC1(RET, SELF, OFF, T1, A1) \
    (((RET(__thiscall*)(void*, T1))((*(void***)(SELF))[(OFF) / 4]))((SELF), (A1)))
#define VC2(RET, SELF, OFF, T1, A1, T2, A2) \
    (((RET(__thiscall*)(void*, T1, T2))((*(void***)(SELF))[(OFF) / 4]))((SELF), (A1), (A2)))
#define FIND_WIN(L, ID) (((void*(__thiscall*)(void*, unsigned, int))(0x8105b0))((L), (ID), 1))
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
namespace SP {
struct float4 { float x, y, z, w; };
}
namespace SP {
class cSPUILayout;
}
namespace SP {
class cSPUIFeedList_s00e1_bbc0;
}
namespace SP {
class cSPUIFeedCategory;
}
namespace SP {
class cScrollFrameVertical;
}
namespace SP {
class IWinWindow;
}
namespace SP {
class IMessageServer;
}
namespace SP {
class IRefObj {                                     // intrusive ref count in slots 0 / 4
public:
    virtual void AddRef();                          // +0x00
    virtual void Release();                         // +0x04
};
}
namespace SP {
class IRefObjB {                                    // intrusive ref count in slots 8 / 0xc
public:
    PV2
    virtual void AddRef();                          // +0x08
    virtual void Release();                         // +0x0c
};
}
namespace SP {
class IObj5c {                                      // second release path in slot 8
public:
    PV2
    virtual void ReleaseB();                        // +0x08
};
}
namespace SP {
class IObj60 : public IObj5c {
public:
    void Stop();                                    // 0x00e2ed40
};
}
namespace SP {
class IObj64 {                                      // slot 8 + a ref-counted member at +0x10
public:
    PV                                              // +0x00
    PV                                              // +0x04
    virtual void Detach();                          // +0x08
    uint32_t mPad04[3];                             // +0x04 .. +0x0f
    IRefObj mSub10;                                 // +0x10
};
}
namespace SP {
class IObj68 {                                      // stop (slot 0x20) + release (slot 4)
public:
    PV                                              // +0x00
    virtual void Release();                         // +0x04
    PV PV PV PV PV PV                               // +0x08 .. +0x1c
    virtual void Stop();                            // +0x20
};
}
namespace SP {
class IWinWindow {
public:
    virtual void Attach();                          // +0x00
    virtual void Release();                         // +0x04
    PV2                                             // +0x08, +0x0c
    virtual void* GetContent();                     // +0x10
    virtual void Activate();                        // +0x14
    PV8                                             // +0x18 .. +0x34
    virtual float4* GetRect();                      // +0x38
    PV8 PV4                                         // +0x3c .. +0x68
    virtual void SetRect(void* pRect);              // +0x6c
    virtual void SetPosition(float x, float y);     // +0x70
    PV2                                             // +0x74, +0x78
    virtual void SetSize(int w, int h);             // +0x7c
    PV8 PV8 PV4 PV2                                 // +0x80 .. +0xd4
    virtual void SetParent(void* pParent);          // +0xd8
    virtual void SetOwner(void* pOwner);            // +0xdc
    PV8 PV2                                         // +0xe0 .. +0x104
    virtual void SetHandler(void* pHandler);        // +0x108
};
}
namespace SP {
class IMessageServer {
public:
    PV8 PV                                          // +0x00 .. +0x20
    virtual void Subscribe(void* pHandler, uint32_t messageId);   // +0x24
};
}
namespace SP {
class cSPUIFeedList_s00e1_bbc0 {
public:
    virtual void AddRef();                                           // +0x00
    virtual void Release();                                          // +0x04
    void* Ctor();                                                    // 0x00663040
    void AddWindow(void* pWindow, uint32_t id, void* a, void* b);    // 0x00663860
    void* FindEntry(uint32_t id);                                    // 0x00662a40
    void Shutdown();                                                 // 0x006628d0
    void SetEnabled(bool b);                                         // 0x00662920
};
}
namespace SP {
class cSPUIFeedCategory : public IRefObjB {
public:
    void ShutdownChildren();                                         // 0x006657a0
};
}
namespace SP {
class cScrollFrameVertical {
public:
    virtual void AddRef();                          // +0x00
    virtual void Release();                         // +0x04
    PV                                              // +0x08
    PV                                              // +0x0c
    uint32_t mPad04[3];                             // +0x04 .. +0x0f
    IWinWindow* mpObj10;                            // +0x10
    uint32_t mPad14;                                // +0x14
    IWinWindow* mpObj18;                            // +0x18
    void* Ctor();                                   // 0x0082a040 (returns this)
    void Shutdown();                                // 0x0082a450
};
}
namespace SP {
class cStarRecordList {                             // eastl vector of star records at +0x44
public:
    void* mpBegin;                                  // +0x44
    void* mpEnd;                                    // +0x48
    void* mpCapacity;                               // +0x4c
    void erase(void* first, void* last);            // 0x00e25bd0
    __forceinline ~cStarRecordList() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }   // 0x00ae6970
};
}
namespace SP {
::cUIHints* FUN_0067cac0();                           // 0x0067cac0
}
namespace SP {
class cSPUILayout {
public:
    __forceinline IWinWindow* FindWindowByID(uint32_t id, int a) { return (IWinWindow*)((::cSPUILayout*)this)->FindWindowByID(id, a != 0); } // 0x008105b0
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
void FUN_00e1c8b0(SortRef* first, SortRef* last, SortCmp_e1cb80 compare);                                       // 0x00e1c8b0
}
namespace SP {
extern const uint32_t g_missionMessageIds[5] = { 0x38cf2fe, 0x38cf2ff, 0x38cf2fd, 0xf46092d0, 0x51cf9f0 };                                       // 0x014802b0
}
namespace SP {
namespace EA {
namespace Messaging {
__forceinline void RemoveHandler(IMessageServer* pServer, void* pHandler, const uint32_t* pIds,
                   uint32_t count, uint32_t flags)                                  // 0x00571db0
{ ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)pServer, (::EA::Messaging::IHandler*)pHandler, pIds, count, (int)flags); }
}
}
}
namespace SP {
class cUIMissionCardPanel_s00e1_bbc0 {
public:
    void OnNotify(void* p1, void* p2, void* p3, void* p4);   // 0x00e186d0
    __forceinline void ShutdownCard();                       // 0x00e18810
    __forceinline void DestroyMembers();                     // 0x00e18980
    __forceinline void ShutdownA();                          // 0x00e18a30
};
}
namespace SP {
// The button's polymorphic bases: the primary one at +0, the window-handler interface at +8.
struct cUIMissionButtonPrimary { virtual void v00(); uint32_t mPad04; };
struct cUIMissionButtonHandler { virtual void h00(); };
struct cUIMissionButtonBases : cUIMissionButtonPrimary, cUIMissionButtonHandler {};
class cUIMissionButton {
public:
    void SetTracked();
    void Shutdown();                                                     // 0x00e1ca30
    void Destroy();                                                      // 0x00e1cba0
    void CreateMissionButton(void* p1, void* p2, void* p3, void* p4);    // 0x00e1cc80
    void ShutdownList();                                                 // 0x00e1cfb0

    void* mpVtbl00;                        // +0x00
    uint32_t mPad04;                       // +0x04
    void* mpVtbl08;                        // +0x08
    void* mpVtbl0c;                        // +0x0c
    uint32_t mTag10;                       // +0x10
    void* mpSelf14;                        // +0x14
    cSPUILayout* mpLayout;                 // +0x18
    uint32_t mPad1c;                       // +0x1c
    void* mpMission;                       // +0x20
    void* mpParent;                        // +0x24
    void* mpItem;                          // +0x28
    uint32_t mPad2c[5];                    // +0x2c
    void* mpVtbl40;                        // +0x40
    cStarRecordList mStars;                // +0x44
    uint32_t mPad50[2];                    // +0x50
    cScrollFrameVertical* mpScrollFrame;   // +0x58
    IObj5c* mpObj5c;                       // +0x5c
    IObj60* mpObj60;                       // +0x60
    IObj64* mpObj64;                       // +0x64
    IObj68* mpObj68;                       // +0x68
    cSPUIFeedList_s00e1_bbc0* mpFeedList;             // +0x6c
    cSPUIFeedCategory* mpCategoryA;        // +0x70
    cSPUIFeedCategory* mpCategoryB;        // +0x74
    IMessageServer* mpMessageServer;       // +0x78
    void* mpHandlerArg;                    // +0x7c
    const uint32_t* mpMessageIds;          // +0x80
    uint32_t mMessageIdCount;              // +0x84
    uint32_t mHandlerFlags;                // +0x88
    uint32_t mWindowId;                    // +0x8c
    int mIndex;                            // +0x90
};
}
namespace SP {
extern const uint32_t g_missionButtonVtbl00[];
}
namespace SP {
extern const uint32_t g_missionButtonVtbl08[];
}
namespace SP {
extern const uint32_t g_missionButtonVtbl0c[];
}
namespace SP {
extern const uint32_t g_missionButtonVtbl40[];
}
// ---- items of slice s00e1bbc0 end

// ---- items of slice s00e19f60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
#pragma intrinsic(wcscmp)
void* __fastcall FUN_005c65e0(void* empire);   // 0x5c65e0 -> &empire->mName (+0x3c)
struct KeyObject_s00e19f60 {
    virtual void* GetSlot0();
    virtual void* GetSlot1();
    virtual void* GetSlot2();
    virtual SP::cSPMission* GetRecord(u32 key);          // vtable + 0xc
};
struct Empire_s00e19f60 {
    u8  mUnknown000[0x84];
    u32 mEmpireID;                             // +0x84
};
struct Name_s00e19f60 {
    const wchar_t* mpName;                     // +0x0
};
// ---- items of slice s00e19f60 end

// ---- items of slice s00e1a040 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPMission;
struct cPlanet;
struct cPlanetRecord;
struct cCelestialBody;
struct cIObject {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual cSPMission* AsInterface(uint32_t iid);   // vtable +0x0c
};
struct cPlanet {
    char pad00[0x13c];
    cPlanetRecord* mpRecord;                         // +0x13c
};
struct cCelestialBody {
    Vector3* GetPosition();                             // 0x005c65e0
};
struct cPlanetRecord {
    cCelestialBody* GetCelestialBody();              // 0x00b8de30
};
struct cGameState {
    char pad00[0x48];
    cCelestialBody* mpReferenceBody;                 // +0x48
};
cGameState* GetGameState();                          // 0x01021230
inline Vector3 DeltaToReference(cCelestialBody* body, cGameState* game) {
    Vector3* ref = game->mpReferenceBody->GetPosition();
    Vector3* pos = body->GetPosition();
    Vector3 d;
    d.x = pos->x - ref->x;
    d.y = pos->y - ref->y;
    d.z = pos->z - ref->z;
    return d;
}
inline float LengthSqA(const Vector3& v) {
    float r = v.y * v.y;
    r = r + v.z * v.z;
    r = r + v.x * v.x;
    return r;
}
inline float LengthSqB(const Vector3& v) {
    float r = v.z * v.z;
    r = r + v.y * v.y;
    r = r + v.x * v.x;
    return r;
}
enum { kMissionInterfaceId = 0x2aa5ada };
// ---- items of slice s00e1a040 end

// ---- items of slice s00e1b2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cUIMissionCardPanelStub
{
    void* vf00;            // +0x00 primary vftable
    int   pad04;           // +0x04
    void* vf08;            // +0x08 secondary vftable
    void* vf0c;            // +0x0c secondary vftable
    char  pad10[0x30];     // +0x10 .. +0x3f

    __forceinline void* Construct();     // 0x00e18bb0
};
struct cMissionPanelDerived : cUIMissionCardPanelStub
{
    void* vf40;            // +0x40 secondary base vftable
    void* m44;             // +0x44
    void* m48;             // +0x48
    void* m4c;             // +0x4c
    void* m50;             // +0x50 (left untouched by Construct)
    void* m54;             // +0x54 (left untouched by Construct)
    void* m58;             // +0x58
    void* m5c;             // +0x5c
    void* m60;             // +0x60
    void* m64;             // +0x64
    void* m68;             // +0x68
    void* m6c;             // +0x6c
    void* m70;             // +0x70
    void* m74;             // +0x74
    void* m78;             // +0x78
    void* m7c;             // +0x7c
    void* m80;             // +0x80
    void* m84;             // +0x84
    void* m88;             // +0x88
    void* m8c;             // +0x8c
    int   m90;             // +0x90
    void* m94;             // +0x94

    cMissionPanelDerived* Construct();
};
// ---- items of slice s00e1b2d0 end

// @ 0x00e12f80
extern "C" void FUN_00e12f80(void* p, bool v) throw(...)
{
  if (p) ((IWindow_s00e1_2f80*)p)->SetFlag(1, v);
}

// @ 0x00e12fa0
extern "C" void FUN_00e12fa0(void* p, int v) throw(...)
{
  if (p) ((void(__thiscall*)(void*, int, int))Vt(p)[0x7c / 4])(p, 2, v);
}

// @ 0x00e12fc0
extern "C" void FUN_00e12fc0(void* p, int v) throw(...)
{
  if (p) ((void(__thiscall*)(void*, int))Vt(p)[0x80 / 4])(p, v);
}

// @ 0x00e12fe0
void cUICard_s00e1_2f80::Toggle()
{
  if (b10) ((void(__thiscall*)(void*, int))Vt(this)[0x2c / 4])(this, 1);
  else     ((void(__thiscall*)(void*, int))Vt(this)[0x28 / 4])(this, 1);
}

// @ 0x00e13000
void __fastcall FUN_00e13000(void* self)
{
  SPUIHelpers_GetElapsedSeconds();
  if (*(void**)((char*)self + 0x28)) {
    if (!cSPUIAnimator_Empty(*(void**)((char*)self + 0x28))) {
      *(uint8_t*)((char*)self + 0x11) = 1;
      cSPUIAnimator_Update(*(void**)((char*)self + 0x28));
      return;
    }
  }
}

// @ 0x00e130b0
bool cUICard_s00e1_2f80::HandleMessage(int, void* msg)
{
  struct CardMessage {
    int unknown[2];
    int type;   // +0x08
    int kind;   // +0x0c
  };
  CardMessage* m = (CardMessage*)msg;
  if (m->type == 0xc)
    ((void(__thiscall*)(void*))Vt(this)[0x24 / 4])(this);
  switch (m->kind) {
  case 0x5235138:
    if (m->type == 0x287259f6) {
      ((cPanel*)SP::MissionUI())->FUN_00e18dd0((void*)-0xc, (int)this);
    }
    return true;
  case 0x5235aa8:
    if (m->type == 0x287259f6)
      ((void(__thiscall*)(void*))Vt(this)[0x20 / 4])(this);
    return true;
  }
  return false;
}

struct ICardQuery_e131 {
  virtual void v00(); virtual void v04(); virtual void v08();
  virtual void* Cast(int id);   // +0x0c
};

// @ 0x00e13160
bool __stdcall FUN_00e13160(void* a, void* b)
{
  ICardQuery_e131* qa = (ICardQuery_e131*)a;
  ICardQuery_e131* qb = (ICardQuery_e131*)b;
  void* x = qa ? qa->Cast(0x334c6eec) : 0;
  void* y = qb ? qb->Cast(0x334c6eec) : 0;
  if (qa) qa->Cast(0x334c6eef);
  void* z = qb ? qb->Cast(0x334c6eef) : 0;
  if (x) {
    if (y) return *(float*)((char*)x + 0x98) > *(float*)((char*)y + 0x98);
    if (z) return true;
  }
  return false;
}

// @ 0x00e13210
void cUICard_s00e1_2f80::Release2()
{
  void* q;
  q = p44; if (q) ((void(__thiscall*)(void*))Vt(q)[4 / 4])(q);
  q = p40; if (q) ((void(__thiscall*)(void*))Vt(q)[4 / 4])(q);
  q = p3c; if (q) ((void(__thiscall*)(void*))Vt(q)[4 / 4])(q);
  q = p38; if (q) ((void(__thiscall*)(void*))Vt(q)[4 / 4])(q);
  q = p34; if (q) ((void(__thiscall*)(void*))Vt(q)[4 / 4])(q);
  q = p30; if (q) ((void(__thiscall*)(void*))Vt(q)[4 / 4])(q);
  q = p2c; if (q) ((void(__thiscall*)(void*))Vt(q)[4 / 4])(q);
  q = p24; if (q) ((void(__thiscall*)(void*))Vt(q)[4 / 4])(q);
  q = p20; if (q) ((void(__thiscall*)(void*))Vt(q)[8 / 4])(q);
  q = p1c; if (q) ((void(__thiscall*)(void*))Vt(q)[8 / 4])(q);
  q = p0c; if (q) ((void(__thiscall*)(void*))Vt(q)[8 / 4])(q);
  *(void**)((char*)this + 4) = (void*)g_13ec458;
  *(void**)this = (void*)vtbl_cEditorResource;
}

// @ 0x00e132c0
__declspec(noinline) void cUICard_s00e1_2f80::Teardown()
{
  void* q = p24;
  ((void(__thiscall*)(void*, void*))Vt(q)[0x108 / 4])(q, this);
  q = p24;
  if (q) { p24 = 0; ((void(__thiscall*)(void*))Vt(q)[4 / 4])(q); }
  q = p1c;
  ((cSPUILayout*)q)->Shutdown(1);
  q = p1c;
  if (q) { p1c = 0; ((void(__thiscall*)(void*))Vt(q)[8 / 4])(q); }
  q = p28;
  if (q) { ((void(__thiscall*)(void*, int))Vt(q)[0 / 4])(q, 1); p28 = 0; }
  q = p0c;
  if (q) {
    ((cSPUILayout*)q)->Shutdown(1);
    q = p0c;
    if (q) { p0c = 0; ((void(__thiscall*)(void*))Vt(q)[8 / 4])(q); }
  }
  q = p20;
  if (q) {
    ((cSPUIRelationshipStrip*)q)->FUN_00e2ed40();
    q = p20;
    if (q) { p20 = 0; ((void(__thiscall*)(void*))Vt(q)[8 / 4])(q); }
  }
}

// @ 0x00e13360
void cUICard_s00e1_2f80::SetVisible(int v)
{
  if (p1c) {
    ((cSPUILayout_s00e1_2f80*)p1c)->SetVisibility(v);
    void* q = p24;
    if (q) ((void(__thiscall*)(void*, int, int))Vt(q)[0x7c / 4])(q, 1, v);
  }
}

// @ 0x00e13390
IWindow_s00e1_2f80* cUICard_s00e1_2f80::DoVcallF0(int v)
{
  return p24->FindWindowByID(v, true);
}

// The card's own vtable (cUICard_s00e1_2f80 is declared without one).
struct CardVtbl_s00e1_33b0 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34();
  virtual int v38();
};
// @ 0x00e133b0
void cUIMissionCard_s00e1_2f80::InitForCreature(bool animate, int kind)
{
  IWindow_s00e1_2f80* card = DoVcallF0(((CardVtbl_s00e1_33b0*)this)->v38());
  IWindow_s00e1_2f80* old = p40;
  if (old && old != card) old->SetFlag(1, false);
  old = p40;
  if (card != old) {
    if (card) card->AddRef();
    p40 = card;
    if (old) old->Release();
  }
  if (!p30 || !p38 || !p3c || !p44 || !card) return;
  float y;
  float t = SPUIHelpers_GetElapsedSeconds();
  p28->CancelAll();
  const Rect& compArea = p38->GetArea();
  const Rect& area3c = p3c->GetArea();
  const Rect& cardArea = card->GetArea();
  const Rect& area44 = p44->GetArea();
  AutoSizeWindowForText_00806e40(p30, 0, 1);
  Rect bg = p30->GetArea();
  if (SP::GetCurrentGameMode() == 0x1654c10) {
    IWindow_s00e1_2f80* a = DoVcallF0(0x7f453b8);
    IWindow_s00e1_2f80* b = DoVcallF0(0x7f5abd0);
    b->GetArea();
    const float height = Height(p30->GetArea());
    bool big = height > Height(a->GetArea());
    FUN_00e12f80(a, big);
    FUN_00e12f80(p30, !big);
    if (big) {
      bg = a->GetArea();
    }
  }
  // MSVC counts these stores before merging the arms. This keeps the
  // running position in the first stack slot (docs/codegen.md, section 20.8).
  if ((unsigned)card & 0x100)
    y = (bg.bottom - bg.top) + bg.top;
  else if ((unsigned)card & 0x200)
    y = (bg.bottom - bg.top) + bg.top;
  else
    y = (bg.bottom - bg.top) + bg.top;
  if (p2c && p2c->GetCaption()) {
    IWindow_s00e1_2f80* dw = p2c;
    dw->SetLayoutLocation(dw->GetArea().left, y);
    FUN_005e1fd0(&p2c)->SetOption(true);
    const Rect& d = p2c->GetArea();
    y = (d.bottom - d.top) + y;
  }
  IWindow_s00e1_2f80* cw = p34;
  cw->SetLayoutLocation(cw->GetArea().left, y);
  bool notMode = SP::GetCurrentGameMode() != 0x1654c10;
  IWinExt* ext = FUN_005e1fd0(&p34);
  if (notMode) ext->SetOption(true);
  const Rect& c = p34->GetArea();
  float y2 = (c.bottom - c.top) + c.top;
  card->SetLayoutLocation(cardArea.left, y2);
  card->SetFlag(1, true);
  y = (cardArea.bottom - cardArea.top) + y2;
  IWindow_s00e1_2f80* w = 0;
  switch (kind) {
  case 1: w = DoVcallF0(0x574efda); break;
  case 2: w = DoVcallF0(0xf5a74bec); break;
  }
  if (w) {
    const Rect& r = w->GetArea();
    float yy = y - bg.top;
    float hh = r.bottom - r.top;
    if (hh > yy) y = (hh - yy) + y;
    yy = hh * 0.5f;
    hh = (y - bg.top) * 0.5f + bg.top;
    w->SetLayoutLocation(r.left, hh - yy);
  }
  Rect ra = area68;
  Rect rc = area88;
  ra.right = ra.left + (area68.right - area68.left);
  ra.bottom = ra.top + (float)fabs(y - area68.top) + 8.0f;
  Rect rb = area78;
  rb.right = rb.left + (area78.right - area78.left);
  rb.bottom = rb.top + (float)fabs(y - area78.top) + 8.0f;
  rc.right = rc.left + (area88.right - area88.left);
  rc.SetHeight((ra.bottom - area68.bottom) + area88.Height());
  IWindow_s00e1_2f80* w35 = DoVcallF0(0x35b08191);
  if (animate) {
    IWindow_s00e1_2f80* winA = p38;
    ((SPUIAnimatorImpl*)p28)->AddAnimation((const AnimationStorage*)&SPUICreateWindowAnimationTargetSize(winA, Vec2(ra.right - ra.left, ra.Height()), t,
        (float)fabs(ra.Height() - compArea.Height()) * 0.002f, 1),
        (EA::COM::IRefCount*)winA, 0);
    if (notMode) {
      IWindow_s00e1_2f80* winB = p3c;
      ((SPUIAnimatorImpl*)p28)->AddAnimation((const AnimationStorage*)&SPUICreateWindowAnimationTargetSize(winB, Vec2(rb.right - rb.left, rb.Height()), t,
        (float)fabs(rb.Height() - area3c.Height()) * 0.002f, 1),
        (EA::COM::IRefCount*)winB, 0);
    }
    IWindow_s00e1_2f80* winC = p44;
    ((SPUIAnimatorImpl*)p28)->AddAnimation((const AnimationStorage*)&SPUICreateWindowAnimationTargetSize(winC, Vec2(rc.right - rc.left, rc.Height()), t,
        (float)fabs(rc.Height() - area44.Height()) * 0.002f, 1),
        (EA::COM::IRefCount*)winC, 0);
    if (w35) {
      ((SPUIAnimatorImpl*)p28)->AddAnimation((const AnimationStorage*)&SPUICreateWindowAnimationTargetSize(w35, Vec2(rc.right - rc.left, rc.Height()), t,
        (float)fabs(rc.Height() - area44.Height()) * 0.002f, 1),
        (EA::COM::IRefCount*)w35, 0);
    }
  } else {
    p38->SetSize(ra.Width(), ra.Height());
    if (notMode) p3c->SetSize(rb.Width(), rb.Height());
    p44->SetSize(rc.right - rc.left, rc.Height());
    if (w35) w35->SetSize(rc.right - rc.left, rc.Height());
  }
  IWindow_s00e1_2f80* bw = DoVcallF0(0x5397388);
  if (bw) {
    IWinButton* btn = FUN_005ca960(bw);
    if (btn) btn->Command(4, 1);
  }
}

// @ 0x00e13b30
void cUIMissionCard_s00e1_2f80::Expand(bool a)
{
  InitForCreature(a, 0);
  ((void(__thiscall*)(void*))Vt(this)[0x30 / 4])(this);
}

// @ 0x00e13b50
__declspec(noinline) void cUICard_s00e1_3b50::ResizeToContent(bool animate, int style) {
    if (!mpTextWin) return;
    if (!mpWinA) return;
    if (!mpWinB) return;
    if (!mpWinC) return;

    float now = SPUIHelpers_GetElapsedSeconds();
    mpAnimator->Clear();
    const Rect_s00e1_3b50& areaA = mpWinA->GetArea();
    const Rect_s00e1_3b50& areaB = mpWinB->GetArea();
    const Rect_s00e1_3b50& areaC = mpWinC->GetArea();
    AutoSizeWindowForText_00806e40((IWindow_s00e1_2f80*)mpTextWin, 0, 1);
    Rect_s00e1_3b50 bg = mpTextWin->GetArea();
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        IWindow_s00e1_3b50* c1 = FindWindowByID(0x7f453b8);
        IWindow_s00e1_3b50* c2 = FindWindowByID(0x7f5abd0);
        c2->GetArea();
        float textH = mpTextWin->GetArea().Height();
        bool bigger = textH > c1->GetArea().Height();
        FUN_00e12f80(c1, bigger);
        FUN_00e12f80(mpTextWin, !bigger);
        if (bigger) {
            bg = c1->GetArea();
        }
    }

    float y = (bg.y2 - bg.y1) + bg.y1;
    IWindow_s00e1_3b50* d0 = mpDescWin;
    if (d0 && d0->GetCaption()) {
        IWindow_s00e1_3b50* d = mpDescWin;
        d->SetLocation(d->GetArea().x1, y);
        FUN_005e1fd0((IWindow_s00e1_2f80**)&mpDescWin)->SetOption(true);
        const Rect_s00e1_3b50& da = mpDescWin->GetArea();
        y = (da.y2 - da.y1) + y;
    }

    IWindow_s00e1_3b50* extra = 0;
    switch (style) {
    case 1: extra = FindWindowByID(0x574efda); break;
    case 2: extra = FindWindowByID(0xf5a74bec); break;
    }
    if (extra) {
        const Rect_s00e1_3b50& ea = extra->GetArea();
        float space = y - bg.y1;
        float eh = ea.y2 - ea.y1;
        if (eh > space) y = (eh - space) + y;
        space = eh * 0.5f;
        eh = (y - bg.y1) * 0.5f + bg.y1;
        extra->SetLocation(ea.x1, eh - space);
    }

    Rect_s00e1_3b50 rA = mAreaA;
    Rect_s00e1_3b50 rC = mAreaC;
    rA.x2 = rA.x1 + (mAreaA.x2 - mAreaA.x1);
    rA.y2 = rA.y1 + (float)fabs((y + 8.0f) - mAreaA.y1);
    rC.x2 = rC.x1 + (mAreaC.x2 - mAreaC.x1);
    rC.SetHeight(mAreaC.y2 - mAreaC.y1 + (rA.y2 - mAreaA.y2));

    IWindow_s00e1_3b50* child = mpMainWin->FindWindowByID(0x35b08191, true);
    bool notX = SP::GetCurrentGameMode() != 0x1654c10;
    if (animate) {
        AnimBuf anim;
        IWindow_s00e1_3b50* winA = mpWinA;
        ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation((const AnimationStorage*)SPUICreateWindowAnimationTargetSize(&anim, winA, Vec2(rA.x2 - rA.x1, rA.Height()), now,
            (float)fabs(rA.Height() - areaA.Height()) * 0.002f, 1), (EA::COM::IRefCount*)winA, 0);
        anim.Destroy();
        if (notX) {
            IWindow_s00e1_3b50* winB = mpWinB;
            ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation((const AnimationStorage*)SPUICreateWindowAnimationTargetSize(&anim, winB, Vec2(mAreaB.x2 - mAreaB.x1, mAreaB.Height()), now,
                (float)fabs(mAreaB.Height() - areaB.Height()) * 0.002f, 1), (EA::COM::IRefCount*)winB, 0);
            anim.Destroy();
        }
        IWindow_s00e1_3b50* winC = mpWinC;
        ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation((const AnimationStorage*)SPUICreateWindowAnimationTargetSize(&anim, winC, Vec2(rC.x2 - rC.x1, rC.Height()), now,
            (float)fabs(rC.Height() - areaC.Height()) * 0.002f, 1), (EA::COM::IRefCount*)winC, 0);
        anim.Destroy();
        if (child) {
            ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation((const AnimationStorage*)SPUICreateWindowAnimationTargetSize(&anim, child, Vec2(rC.x2 - rC.x1, rC.Height()), now,
                (float)fabs(rC.Height() - areaC.Height()) * 0.002f, 1), (EA::COM::IRefCount*)child, 0);
            anim.Destroy();
        }
    } else {
        mpWinA->SetSize(rA.Width(), rA.Height());
        if (notX) mpWinB->SetSize(mAreaB.Width(), mAreaB.Height());
        mpWinC->SetSize(rC.Width(), rC.Height());
        if (child) child->SetSize(rC.Width(), rC.Height());
    }

    IWindow_s00e1_3b50* btnWin = mpMainWin->FindWindowByID(0x5397388, true);
    if (btnWin) {
        IWinButton* btn = FUN_005ca960((IWindow_s00e1_2f80*)btnWin);
        if (btn)
            btn->Command(4, 0);
    }
}

// @ 0x00e14180
void CardLayout::ResizeToStyle0(bool animate)
{
    ((cUICard_s00e1_3b50*)this)->ResizeToContent(animate, 0);
    ((CardVtblView*)this)->v13();
}
namespace SP { void * MissionUI(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace SP { void * TribeModeStrategy(); }

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147fe04[];
extern "C" unsigned char g_0147fe14[];
#pragma pack(push, 1)
struct il2c_bc0_s00e141a0 { virtual void f(); int m0; __forceinline il2c_bc0_s00e141a0(int q0) { m0 = q0; } };
#pragma pack(pop)
// @ 0x00e141a0
CardLayout* CardLayout::InitA()
{
    int t1003 = (int)this;
    int t1004 = 0;
    ((il2c_bc0_s00e141a0*)((char*)t1003 + 4))->il2c_bc0_s00e141a0::il2c_bc0_s00e141a0(t1004);
    *(int*)((char*)t1003 + 12) = t1004;
    *(unsigned char*)((char*)t1003 + 16) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 17) = (unsigned char)((unsigned char)t1004);
    *(float*)((char*)t1003 + 20) = (float)(float)0;
    *(float*)((char*)t1003 + 24) = (float)(float)0;
    *(int*)((char*)t1003 + 28) = t1004;
    *(int*)((char*)t1003 + 32) = t1004;
    *(int*)((char*)t1003 + 36) = t1004;
    *(int*)((char*)t1003 + 40) = t1004;
    *(int*)((char*)t1003 + 44) = t1004;
    *(int*)((char*)t1003 + 48) = t1004;
    *(int*)((char*)t1003 + 52) = t1004;
    *(int*)((char*)t1003 + 56) = t1004;
    *(int*)((char*)t1003 + 60) = t1004;
    *(int*)((char*)t1003 + 64) = t1004;
    *(int*)((char*)t1003 + 68) = t1004;
    *(int*)t1003 = (int)g_0147fe14;
    *(int*)((char*)t1003 + 4) = (int)g_0147fe04;
    *(float*)((char*)t1003 + 152) = (float)(float)0;
    *(int*)((char*)t1003 + 156) = t1004;
    return (CardLayout*)t1003;
}

// @ 0x00e14220
void CardLayout::RefreshChildWindows()
{
    IUIMission* mi = mpMission;
    if (mi) {
        IMissionBase* m = mi->Cast(0x2aa5ada);
        if (m)
            ((SP::cSPMission_s00c4_6ab0*)m)->SetVisibleInStarmap(false);
    }
    IWindow_s00e1_3b50* w = mpMainWin->FindWindowByID(0x94a4a6ea, true);
    if (w)
        w->SetOwner(this);
    w = mpMainWin->FindWindowByID(0x54bf5692, true);
    if (w)
        w->SetOwner(this);
    w = mpMainWin->FindWindowByID(0x5397388, true);
    if (w)
        w->SetOwner(this);
    ((cUICard_s00e1_2f80*)this)->Teardown();
}

static __forceinline IMissionBase* AsMission(IUIMission* const& mission) { return mission ? mission->Cast(0x2aa5ada) : 0; }
// Grey-green for a finished mission, a red tint for a failed one.
static __forceinline uint32_t MissionStateColor(IMissionBase* mission)
{
    if (mission->IsComplete())
        return 0xff93bfa6;
    return mission->IsFailed() ? 0xffbf90a6 : 0xffbbadbf;
}

// @ 0x00e142c0
uint32_t CardLayout::GetCardColor()
{
    if (mpMission) {
        IMissionBase* const mission = AsMission(mpMission);
        if (mission) {
            if (mission->IsHighlighted()) {
                IMissionBase* const steps = mission->Cast(0x422227c);
                if (steps) {
                    IMissionBase* const current = (IMissionBase*)((cMissionMultiStep*)steps)->GetCurrSubMission();
                    if (current)
                        return MissionStateColor(current);
                }
            } else
                return MissionStateColor(mission);
        }
    }
    return 0;
}

struct il2c_so3_s00e14360 { int m0; int m1; int m2; };
struct il2c_gm0_s00e14360 { void m(); };
typedef void (il2c_gm0_s00e14360::*il2c_gp0_s00e14360)();
struct il2c_vc1_s00e14360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc2_s00e14360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc4_s00e14360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
extern "C" unsigned char g_01654c02[];
extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_01654c05[];
struct S1_00e14360 {
};
struct S2_00e14360 {
    char pad_0[8];
    int f_8;
    int f_c;
    char pad_10[8];
    int f_18;
};
struct S3_00e14360 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S4_00e14360 {
    void FUN_00c44ed0(unsigned int);
};
struct S6_00e14360 {
};
struct InitBlock { InitBlock* Init(); };   // 0x00644b10, SPEditors/SPUIAssetBrowser.cpp
struct TwoRef { void Release2(); };       // 0x00644b60
struct B1_00e14360 {
    int m[18];
};
// @ 0x00e14360
bool CardLayout::HandleEvent(void* sender, CardEvent* ev)
{
    int t1020, t1021, t1051, t1057, t1060, t1061, t1067, t1070, t1071;
    if (((S2_00e14360*)ev)->f_8 == 12) {
        (((il2c_gm0_s00e14360*)this)->*(*(il2c_gp0_s00e14360*)&(*(int*)((char*)mpVtbl0 + 36))))();
    }
    if (((S2_00e14360*)ev)->f_8 == 10) {
        if (((S2_00e14360*)ev)->f_c == 1) {
            int t1015 = ((il2c_vc1_s00e14360*)sender)->s7();
            if (t1015 == 1421825682 || (t1020 = (int)sender, t1021 = (int)((il2c_vc2_s00e14360*)t1020)->s7(), t1021 == 87651208)) {
                S3_00e14360* obj1 = (S3_00e14360*)*(int*)((char*)this + 0x9c);
                if (obj1 != 0) {
                    S4_00e14360* obj2 = (S4_00e14360*)obj1->v3(44718810);
                    if (obj2 != 0) {
                        if ((int)sender == ((S2_00e14360*)ev)->f_18) {
                            ((SP::cSPMission_s00c4_6ab0*)obj2)->SetVisibleInStarmap(true);
                        } else {
                            ((SP::cSPMission_s00c4_6ab0*)obj2)->SetVisibleInStarmap(false);
                        }
                    }
                }
            }
        }
    }
    int n1 = ((S2_00e14360*)ev)->f_c;
    if (n1 != -186218449) {
        if (n1 != 86200632) {
            if (n1 != 86203048) {
                return false;
            }
            if (((S2_00e14360*)ev)->f_8 == 678582774) {
                ((il2c_vc4_s00e14360*)this)->s8();
            }
        } else if (((S2_00e14360*)ev)->f_8 == 678582774) {
            if ((int)SP::GetCurrentGameMode() != (int)g_01654c04 || (t1051 = (int)CivModeStrategy(), *(unsigned char*)((char*)t1051 + 328) == 0)) {
                int t1054 = (int)SP::GetCurrentGameMode();
                if (t1054 != (int)g_01654c02 || (t1057 = (int)SP::TribeModeStrategy(), t1060 = t1057, t1061 = (int)((TM*)t1060)->F_cd44a0(), (unsigned char)t1061 == (unsigned char)0)) {
                    int t1064 = (int)SP::GetCurrentGameMode();
                    if (t1064 != (int)g_01654c05 || (t1067 = (int)((int(__cdecl*)(...))&FUN_010666a0)(), t1070 = t1067, t1071 = (int)((T5d20*)t1070)->isStateSpecial(), (unsigned char)t1071 == (unsigned char)0)) {
                        int n2 = *(int*)((char*)this + 0x9c);
                        ((cPanel*)(int)SP::MissionUI())->FUN_00e18dd0((void *)(-14), (int)n2);
                    }
                }
            }
        }
    } else if (((S2_00e14360*)ev)->f_8 == 678582774) {
        S3_00e14360* obj3 = (S3_00e14360*)*(int*)((char*)this + 0x9c);
        if (obj3 != 0) {
            S6_00e14360* obj4 = (S6_00e14360*)obj3->v3(1946592624);
            if (obj4 != 0) {
                B1_00e14360 n3;
                ((InitBlock*)&n3)->Init();
                switch ((unsigned int)((int)SP::GetCurrentGameMode() + -23415808)) {
                  case 0:
                    *&n3.m[0] = -2122482835;
                    break;
                  case 1:
                    *&n3.m[0] = 1896618074;
                    break;
                  case 2:
                    *&n3.m[0] = -2019959349;
                    break;
                  case 4:
                    *&n3.m[0] = 1361450541;
                    break;
                  case 5:
                    *&n3.m[0] = -21394379;
                }
                S6_00e14360* obj5 = obj4;
                *(unsigned char*)((char*)&n3.m[0] + 0x13) = 0;
                *(unsigned char*)&n3.m[9] = 1;
                *(il2c_so3_s00e14360*)((char*)&n3.m + 0x18) = *(il2c_so3_s00e14360*)((char*)(((MissionStub*)obj5)->*reinterpret_cast<S1_00e14360* (MissionStub::*)()>(&MissionStub::FUN_00c2e780))() + 0x504);
                ((void(__cdecl*)(...))&FUN_0064a990)(&n3.m);
                ((TwoRef*)&n3)->Release2();
            }
        }
    }
    return true;
}

// @ 0x00e14590
uint32_t CardLayout::GetContentWinID()
{
    IUIMission* m = mpMission;
    if (m)
        return m->GetContentWinID();
    return 0x74bf58cb;
}

// @ 0x00e145b0
__declspec(noinline) void CardLayout::UpdateButtonStateA(IWindow_s00e1_3b50* src)
{
    IWindow_s00e1_3b50* w1 = mpMainWin->FindWindowByID(0x574efda, true);
    IWindow_s00e1_3b50* w2 = mpMainWin->FindWindowByID(0x7591f955, true);
    if (!w1 || !w2)
        return;
    if (src->IsChecked()) {
        w1->SetVisible(1, 1);
        w2->SetColor(0x55ffffff);
        IWindow_s00e1_3b50* c = mpWinC;
        if (!c)
            return;
        c->SetVisible(1, 1);
        IWindow_s00e1_3b50* d = mpWinC;
        d->SetColor(d->GetColor() | 0x99000000);
    } else {
        w1->SetVisible(1, 0);
        w2->SetColor(0xffffffff);
        IWindow_s00e1_3b50* c = mpWinC;
        if (!c)
            return;
        c->SetVisible(1, 1);
        IWindow_s00e1_3b50* d = mpWinC;
        d->SetColor(d->GetColor() & 0xffffff);
    }
}

// @ 0x00e14690
void CardLayout::UpdateButtonStateB(ISelectable* src)
{
    IWindow_s00e1_3b50* w1 = mpMainWin->FindWindowByID(0xf5a74bec, true);
    IWindow_s00e1_3b50* w2 = mpMainWin->FindWindowByID(0x7591f955, true);
    if (!w1 || !w2)
        return;
    if (src->IsSelected()) {
        w1->SetVisible(1, 1);
        w2->SetColor(0x55ffffff);
        IWindow_s00e1_3b50* c = mpMainWin->FindWindowByID(0x35b08191, true);
        if (!c)
            return;
        c->SetVisible(1, 1);
        c->SetColor(c->GetColor() | 0x99000000);
    } else {
        w1->SetVisible(1, 0);
        w2->SetColor(0xffffffff);
        IWindow_s00e1_3b50* c = mpMainWin->FindWindowByID(0x35b08191, true);
        if (!c)
            return;
        c->SetVisible(1, 1);
        c->SetColor(c->GetColor() & 0xffffff);
    }
}

static __forceinline void InitBaseVtbl(void* volatile& v) {
    v = (void*)&g_13ec458;
}

// @ 0x00e147a0
__declspec(noinline) CardLayout* CardLayout::InitB()
{
    InitBaseVtbl(mpVtbl1);
    m08 = 0;
    m0C = 0;
    m10 = 0;
    m11 = 0;
    m14 = 0.0f;
    m18 = 0.0f;
    m1C = 0;
    m20 = 0;
    mpMainWin = 0;
    mpAnimator = 0;
    mpDescWin = 0;
    mpTextWin = 0;
    mp34 = 0;
    mpWinA = 0;
    mpWinB = 0;
    mp40 = 0;
    mpWinC = 0;
    mpVtbl0 = (void*)g_147fe60;
    mpVtbl1 = (void*)g_147fe50;
    m98.u = 0;
    return this;
}

// The mission card with its real bases and members, as its constructor needs them (CardLayout above is the same object, flat).
struct __declspec(novtable) IMissionCardWinProc {          // the slots of EA::UTFWin::IWinProc
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~IMissionCardWinProc() {}
    virtual void* AsInterface(uint32_t id) = 0;
    virtual int GetPriority() const = 0;
    virtual uint32_t GetEventMask() const = 0;
    virtual bool DoMessage(int unused, EventMsg* message) = 0;
};
struct __declspec(novtable) cMissionCardWindows : IMissionCardWinProc, EA::RefCountVTemplate<int> {
    EA::AutoRefCount<cSPUILayout> mpContentLayout;      // +0x0c
    bool     mVisible, mExpanded;                       // +0x10
    float    mTargetX, mTargetY;                        // +0x14
    EA::AutoRefCount<cSPUILayout> mpLayout;             // +0x1c
    EA::AutoRefCount<cSPUILayout> mpLayout20;           // +0x20
    EA::AutoRefCount<IWindow_s00e1_3b50> mpMainWin;     // +0x24
    cSPUIAnimator* mpAnimator;                          // +0x28
    EA::AutoRefCount<IWindow_s00e1_3b50> mpDescWin;     // +0x2c
    EA::AutoRefCount<IWindow_s00e1_3b50> mpTextWin;     // +0x30
    EA::AutoRefCount<IWindow_s00e1_3b50> mpWindow34;    // +0x34
    EA::AutoRefCount<IWindow_s00e1_3b50> mpWindow38;    // +0x38
    EA::AutoRefCount<IWindow_s00e1_3b50> mpWindow3c;    // +0x3c
    EA::AutoRefCount<IWindow_s00e1_3b50> mpWindow40;    // +0x40
    EA::AutoRefCount<IWindow_s00e1_3b50> mpWindow44;    // +0x44

    cMissionCardWindows()
        : EA::RefCountVTemplate<int>(0), mVisible(false), mExpanded(false), mTargetX(0.0f), mTargetY(0.0f), mpAnimator(0) {}
};
struct cMissionTrackerCard : cMissionCardWindows {
    uint32_t mPad48[0x50 / 4];                          // +0x48
    float    m98;                                       // +0x98 (zero at the start)
    IUIMission* mpMission;                              // +0x9c (not set here)
    uint32_t mPadA0[0x10 / 4];                          // +0xa0
    EA::LimitStopwatch mWatch0;                         // +0xb0
    EA::LimitStopwatch mWatch1;                         // +0xd0
    EA::AutoRefCount<cSPUILayout> mF0;                  // +0xf0
    EA::AutoRefCount<cSPUILayout> mF4;                  // +0xf4

    cMissionTrackerCard();                                      // 0x00e14810
    // vtable 0x0147feac
    virtual int AddRef() { return ++mRefCount; }
    virtual int Release()
    {
        if (--mRefCount != 0)
            return mRefCount;
        mRefCount = 1;
        delete this;
        return 0;
    }
    virtual void* AsInterface(uint32_t id)                      // 0x00e13120
    {
        return id == 0xee3f516e || id == 0x7218a15 || id == 0x2f009dd0 ? this : 0;
    }
    virtual int GetPriority() const { return 0; }
    virtual uint32_t GetEventMask() const { return 0xd3; }      // 0x00e13040
    virtual bool DoMessage(int unused, EventMsg* message)       // retail's slot is OnEvent itself, 0x00e14a30
    {
        return ((SP::cUIMissionCardPanel*)this)->OnEvent(unused, message);
    }
};

// @ 0x00e14810
cMissionTrackerCard::cMissionTrackerCard()
    : m98(0.0f), mWatch0(EA::Stopwatch::kUnitsSeconds, 0, false), mWatch1(EA::Stopwatch::kUnitsMilliseconds, 0, false)
{
}

// @ 0x00e148d0
void CardLayout::ShowCard()
{
    if (m1C) {
        ((cSPUILayout*)m1C)->SetVisibility(true);
        if (mpMainWin)
            mpMainWin->SetVisible(1, 1);
    }
    mF0 = 1;
}

// @ 0x00e14900
void CardLayout::UpdateScrollButtons()
{
    if (mF0 == 1)
        return;
    ScrollGlobals* g = ((ScrollGlobals*)gpGlobalUI);
    int total = g->mpHost->mCount;
    int cur = g->mpSource->GetScrollPos();
    IWindow_s00e1_3b50* w = mpMainWin->FindWindowByID(0x74b5328, true);
    if (w)
        w->SetVisible(2, total > 0);
    w = mpMainWin->FindWindowByID(0x74b5329, true);
    if (w)
        w->SetVisible(2, total < cur - 1);
    CStr text;
    text.Init(0x21851ebe, 0x74bb7ec, 0);
    w = mpMainWin->FindWindowByID(0x74b6990, true);
    const wchar_t* str = text.GetText();
    if (w)
        w->SetText(str);
    text.Destroy();
}

// @ 0x00e149e0
void CardLayout::HideButtons()
{
    IWindow_s00e1_3b50* w = mpMainWin->FindWindowByID(0x7a15028, true);
    w->SetVisible(1, 0);
    w = mpMainWin->FindWindowByID(0x7a15027, true);
    w->SetVisible(1, 0);
}

enum {
    kMissionCardZoomWindow  = 0x5397388,
    kMissionCardCloseButton = 0x5235138,
    kMissionCardTrackButton = 0x5235aa8,
    kMsgButtonClicked       = 0x287259f6
};

__forceinline bool SP::cUIMissionCardPanel::OnCloseButton(EventMsg* pMsg)
{
    if (pMsg->mType == kMsgButtonClicked)
        ((cPanel*)SP::MissionUI())->FUN_00e18dd0((void*)-0xc, (int)this);
    return true;
}

__forceinline bool SP::cUIMissionCardPanel::OnTrackButton(EventMsg* pMsg)
{
    if (pMsg->mType == kMsgButtonClicked) {
        if (AsCard()->mbFlag10)
            RecordEvent2(0xcc089e57, GetRecorderState());
        else
            RecordEvent2(0x6e649e21, GetRecorderState());
        AsCard()->Expand();
    }
    return true;
}

// @ 0x00e14a30
bool SP::cUIMissionCardPanel::OnEvent(int, EventMsg* pMsg)
{
    switch (pMsg->mType) {
    case 0xc:
        AsCard()->Collapse();
        break;
    case 0x1b:
        if (pMsg->mSubType == 1 && pMsg->mpSource->GetObjectId() == kMissionCardZoomWindow)
            mpTextZoom->Activate(0);
        break;
    case 0x1c:
        if (pMsg->mSubType == 1 && pMsg->mpSource->GetObjectId() == kMissionCardZoomWindow)
            mpTextZoom->Deactivate(0);
        break;
    case kMsgButtonClicked:
        switch (pMsg->mSubType) {
        case kMissionCardCloseButton:
            return OnCloseButton(pMsg);
        case kMissionCardTrackButton:
            return OnTrackButton(pMsg);
        }
    }
    return false;
}

// @ 0x00e14b30
SP::cUIMissionCardPanel::~cUIMissionCardPanel()
{    if (mpTextZoom != nullptr) {
        mpTextZoom->Shutdown();
        UI::TextZoomName* pTextZoom = mpTextZoom;
        if (pTextZoom != nullptr) {
            mpTextZoom = nullptr;
            pTextZoom->Release();
        }
    }
}

// @ 0x00e14b70
__declspec(noinline) void SP::cUIMissionCardPanel::UpdateCardPositions()
{
    int count = (int)(mpCardsEnd - mpCardsBegin);
    float x = mCardStartY;
    float y = mCardStride;

    for (int i = 0; i < count; ++i) {
        cUICard* pCard = mpCardsBegin[i].mpObject;
        if (pCard == nullptr)
            continue;

        pCard->mOffsetX = x;
        pCard->mOffsetY = y;
        pCard->mpMainWin.mpObject->SetPosition(x, y);

        void* pExtent = pCard->mpCompletedBackgroundWin.mpObject->GetExtent();
        float* pFloats = (float*)pExtent;
        y = (pFloats[3] - pFloats[1]) + mCardSpacing + y;
    }
}

// @ 0x00e14c10
void SP::cUIMissionCardPanel::SetCardsVisibility(bool bVisible)
{
    struct IWindowVtbl {
        void* mSlots[0x7c / 4];
        void (__thiscall* Show)(void*, int, bool);
    };
    struct IWindowObj {
        IWindowVtbl* mpVtbl;
    };
    struct CardView_00e14c10 {
        uint8_t mPad00[0x1c];
        ::cSPUILayout* mpLayout;
        uint32_t mPad20;
        IWindowObj* mpMainWin;
    };
    int count = (int)(mpCardsEnd - mpCardsBegin);
    for (int i = 0; i < count; ++i) {
        CardView_00e14c10* pCard = (CardView_00e14c10*)mpCardsBegin[i].mpObject;
        if (pCard != nullptr) {
            ::cSPUILayout* pLayout = pCard->mpLayout;
            if (pLayout != nullptr) {
                pLayout->SetVisibility(bVisible);
                IWindowObj* pMain = pCard->mpMainWin;
                if (pMain != nullptr)
                    pMain->mpVtbl->Show(pMain, 1, bVisible);
            }
        }
    }
}

// @ 0x00e14c70
__declspec(noinline) cSPUILayout_s00e1_4a30* SP::cUIMissionCardPanel::GetPanelLayout()
{
    if (mPanelLayout.mpObject == nullptr) {
        uint32_t key[3];
        key[0] = 0x2ac364a7;
        key[2] = 0x40464100;
        key[1] = 0x0510a95b;
        void* raw = operator new[](0x18, (char const*)((u32)kAllocNameUI), 0, 0, 0, 0);
        cSPUILayout_s00e1_4a30* pNew;
        if (raw != nullptr)
            pNew = (cSPUILayout_s00e1_4a30*)((cSPUILayout_s00e1_4a30*)raw)->Construct();
        else
            pNew = nullptr;
        cSPUILayout_s00e1_4a30* pOld = mPanelLayout.mpObject;
        if (pNew != pOld) {
            if (pNew != nullptr)
                pNew->AddRef();
            mPanelLayout.mpObject = pNew;
            if (pOld != nullptr)
                pOld->Release();
        }
        mPanelLayout.mpObject->Init(key, false, 0x5b598fa);
    }
    return mPanelLayout.mpObject;
}

// @ 0x00e14d00
void SP::cUIMissionCardPanel::SetPanelArea(PanelAreaKey key)
{
    if (mUnlockPanel.mpObject == nullptr) {
        void* pRaw = operator new[](0xa4, (char const*)((u32)g_13f09b4), 0, 0, 0, 0);
        void* pNew;
        if (pRaw != nullptr)
            pNew = new (pRaw) cUnlockPanelImpl;
        else
            pNew = nullptr;
        cUnlockPanel* pOld = mUnlockPanel.mpObject;
        if (pNew != pOld) {
            if (pNew != nullptr)
                ((void (__thiscall*)(void*))(*(void***)pNew)[2])(pNew);
            mUnlockPanel.mpObject = (cUnlockPanel*)pNew;
            if (pOld != nullptr)
                ((void (__thiscall*)(void*))(*(void***)pOld)[3])(pOld);
        }
        mUnlockPanel.mpObject->FUN_00e49a40(nullptr);
    }
    mUnlockPanel.mpObject->FUN_00e4a790(*(Key12*)&key);
}

// The eastl heap and sort helpers below (0x00e14fb0 .. 0x00e1b240) all work on one element type: an intrusive
// pointer whose object keeps its reference count in vtable slots 0x0/0x4.
struct SortObj {
    virtual void AddRef();
    virtual void Release();
};
// eastl-style intrusive pointer (assignment through the pTemp form)
struct SortRef {
    SortObj* mpObject;
    SortRef(const SortRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~SortRef() { if (mpObject) mpObject->Release(); }
    SortRef& operator=(const SortRef& x) { return operator=(x.mpObject); }
    SortRef& operator=(SortObj* pObject) {
        if (pObject != mpObject) {
            SortObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator SortObj*() const { return mpObject; }
};
struct SortNoCmp { };   // an empty comparator (pushed as a 4-byte slot)
// the comparators, one per sorted list
struct SortCmp_e13160 { bool operator()(SortObj* a, SortObj* b) const; };   // 0x00e13160
struct SortCmp_e19d30 { bool operator()(SortObj* a, SortObj* b) const; };   // 0x00e19d30
struct SortCmp_e19dd0 { bool operator()(SortObj* a, SortObj* b) const; };   // 0x00e19dd0
struct SortCmp_e19f60 { bool operator()(SortObj* a, SortObj* b) const; };   // 0x00e19f60
struct SortCmp_e1a040 { bool operator()(SortObj* a, SortObj* b) const; };   // 0x00e1a040

extern "C" bool __stdcall cSortMissionsByMode(int* a, int* b);   // 0x00e19dd0
bool __stdcall CompareWString(void* pa, void* pb);              // 0x00e19f60

// The sorts call their comparator as a member function; these forward to the functions defined in this file.
struct SortFwd_s00e14d90 {
    bool operator()(SortObj* a, SortObj* b)
    {
        union { bool (__stdcall* fn)(void*, void*); bool (SortFwd_s00e14d90::*method)(SortObj*, SortObj*); } u = { &FUN_00e13160 };
        return (this->*u.method)(a, b);
    }
};
struct SortFwd_s00e1a1d0 {
    bool operator()(SortObj* a, SortObj* b)
    {
        union { bool (__stdcall* fn)(int*, int*); bool (SortFwd_s00e1a1d0::*method)(SortObj*, SortObj*); } u = { &cSortMissionsByMode };
        return (this->*u.method)(a, b);
    }
};
struct SortFwd_s00e1a370 {
    bool operator()(SortObj* a, SortObj* b) { return ((cSortMissions*)this)->operator()((int*)a, (int*)b); }
};
struct SortFwd_s00e1a510 {
    bool operator()(SortObj* a, SortObj* b)
    {
        union { bool (__stdcall* fn)(void*, void*); bool (SortFwd_s00e1a510::*method)(SortObj*, SortObj*); } u = { &CompareWString };
        return (this->*u.method)(a, b);
    }
};

// eastl::insertion_sort
template <class Compare>
void InsertionSort_s00e14d90(SortRef* first, SortRef* last, Compare compare)
{
    if (first != last) {
        SortRef* iCurrent;
        SortRef* iNext;
        SortRef* iSorted = first;

        for (++iSorted; iSorted != last; ++iSorted) {
            const SortRef temp(*iSorted);

            iNext = iCurrent = iSorted;

            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;

            *iNext = temp;
        }
    }
}

// eastl::insertion_sort_simple (unguarded)
template <class Compare>
void InsertionSortSimple_s00e14e60(SortRef* first, SortRef* last, Compare compare)
{
    for (SortRef* current = first; current != last; ++current) {
        SortRef* end(current);
        SortRef* prev(current);
        const SortRef value(*current);

        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;

        *end = value;
    }
}

// @ 0x00e14d90
template void InsertionSort_s00e14d90(SortRef*, SortRef*, SortFwd_s00e14d90);
// @ 0x00e14e60
template void InsertionSortSimple_s00e14e60(SortRef*, SortRef*, SortFwd_s00e14d90);
// @ 0x00e1a1d0
template void InsertionSort_s00e14d90(SortRef*, SortRef*, SortFwd_s00e1a1d0);
// @ 0x00e1a2a0
template void InsertionSortSimple_s00e14e60(SortRef*, SortRef*, SortFwd_s00e1a1d0);
// @ 0x00e1a370
template void InsertionSort_s00e14d90(SortRef*, SortRef*, SortFwd_s00e1a370);
// @ 0x00e1a440
template void InsertionSortSimple_s00e14e60(SortRef*, SortRef*, SortFwd_s00e1a370);
// @ 0x00e1a510
template void InsertionSort_s00e14d90(SortRef*, SortRef*, SortFwd_s00e1a510);

// @ 0x00e14fb0
void PromoteHeap_e14fb0(SortRef* first, int topPosition, int position, SortRef value, SortCmp_e13160 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && compare(*(first + parentPosition), value); parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

struct il2c_vc31_s00e15060 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc65_s00e15060 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc28_s00e15060 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(float, float);
};
struct il2c_vc60_s00e15060 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc14_s00e15060 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_ro_s00e15060 { virtual void s0() throw(); virtual void s1() throw(); virtual void s2() throw(); };
struct il2c_rp0_s00e15060 {
    int p;
    __forceinline il2c_rp0_s00e15060& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro_s00e15060*)q)->s0(); p = q; if (old) ((il2c_ro_s00e15060*)old)->s1(); } return *this; }
};
struct il2c_rp1_s00e15060 {
    int p;
    __forceinline il2c_rp1_s00e15060& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro_s00e15060*)q)->s1(); p = q; if (old) ((il2c_ro_s00e15060*)old)->s2(); } return *this; }
};
// @ 0x00e15060
__declspec(noinline) bool cUICard::Init(bool bVisible)
{
    char* self = (char*)this;
    cSPUILayout* pLayout = new ("UI", 0, 0, 0, 0) cSPUILayout();
    *(il2c_rp1_s00e15060*)(self + 28) = (int)pLayout;
    if (*(int*)(self + 28) == 0) {
        return false;
    }
    switch ((unsigned int)(SP::GetCurrentGameMode() - eGameModeClg)) {
    case 0:
        (*(cSPUILayout**)(self + 28))->Init(L"ClgMissionCard", 0x40464100, true, 0xec2fd2c3);
        break;
    case 1:
        (*(cSPUILayout**)(self + 28))->Init(L"CrgMissionCard", 0x40464100, true, 0xec2fd2c3);
        break;
    case 2:
        (*(cSPUILayout**)(self + 28))->Init(L"TrgMissionCard", 0x40464100, true, 0xec2fd2c3);
        break;
    case 4:
        (*(cSPUILayout**)(self + 28))->Init(L"CvgMissionCard", 0x40464100, true, 0xec2fd2c3);
        break;
    case 5:
        (*(cSPUILayout**)(self + 28))->Init(L"SpgMissionCard", 0x40464100, true, 0xec2fd2c3);
        break;
    case 16:
        (*(cSPUILayout**)(self + 28))->Init(L"ScenarioMissionCard", 0x40464100, true, 0xec2fd2c3);
        break;
    }
    *(il2c_rp0_s00e15060*)(self + 36) = (int)(*(cSPUILayout**)(self + 28))->FindWindowByID(0x55ebc68, true);
    if (*(int*)(self + 36) == 0) {
        return false;
    }
    (*(cSPUILayout**)(self + 28))->SetVisibility(bVisible);
    (*(il2c_vc31_s00e15060**)(self + 36))->s31(1, *(int*)&bVisible);
    if (*(int*)(self + 40) == 0) {
        cSPUIAnimator* pAnimator = new ("UI/MissionCardAnimator", 0, 0, 0, 0) cSPUIAnimator();
        *(cSPUIAnimator**)(self + 40) = pAnimator;
    }
    (*(il2c_vc65_s00e15060**)(self + 36))->s65((int)this);
    (*(il2c_vc28_s00e15060**)(self + 36))->s28(*(float*)(self + 20), *(float*)(self + 24));
    il2c_vc60_s00e15060* main = *(il2c_vc60_s00e15060**)(self + 36);
    *(unsigned char*)(self + 17) = 1;
    *(il2c_rp0_s00e15060*)(self + 44) = main->s60(106665143, 1);
    *(il2c_rp0_s00e15060*)(self + 48) = (*(il2c_vc60_s00e15060**)(self + 36))->s60(86200640, 1);
    *(il2c_rp0_s00e15060*)(self + 52) = (*(il2c_vc60_s00e15060**)(self + 36))->s60(1959463956, 1);
    *(il2c_rp0_s00e15060*)(self + 56) = (*(il2c_vc60_s00e15060**)(self + 36))->s60(1421825682, 1);
    *(il2c_rp0_s00e15060*)(self + 60) = (*(il2c_vc60_s00e15060**)(self + 36))->s60(1958696622, 1);
    *(il2c_rp0_s00e15060*)(self + 68) = (*(il2c_vc60_s00e15060**)(self + 36))->s60(-710720928, 1);
    il2c_vc14_s00e15060* back = *(il2c_vc14_s00e15060**)(self + 48);
    if (back != 0) {
        if (*(int*)(self + 56) != 0) {
            if (*(int*)(self + 60) != 0) {
                if (*(int*)(self + 68) != 0) {
                    *(EA::RectT_s0057_2580<float>*)(self + 88) = *(const EA::RectT_s0057_2580<float>*)back->s14();
                    *(EA::RectT_s0057_2580<float>*)(self + 104) = *(const EA::RectT_s0057_2580<float>*)(*(il2c_vc14_s00e15060**)(self + 56))->s14();
                    *(EA::RectT_s0057_2580<float>*)(self + 120) = *(const EA::RectT_s0057_2580<float>*)(*(il2c_vc14_s00e15060**)(self + 60))->s14();
                    *(EA::RectT_s0057_2580<float>*)(self + 136) = *(const EA::RectT_s0057_2580<float>*)(*(il2c_vc14_s00e15060**)(self + 68))->s14();
                }
            }
        }
    }
    il2c_vc14_s00e15060* desc = *(il2c_vc14_s00e15060**)(self + 44);
    if (desc != 0) {
        float* area = (float*)desc->s14();
        *(float*)(self + 72) = area[0];
        *(float*)(self + 76) = area[1];
        *(float*)(self + 80) = area[2];
        *(float*)(self + 84) = area[3];
    }
    return true;
}

// @ 0x00e154d0
__declspec(noinline) void SP::cUIMissionCardPanel::UpdateProgressWindows(bool bShowRows)
{
    IWindow* pWin = mpMainWin.mpObject->FindWindowByID(0x7a15028, 1);
    pWin->Show(1, 0);
    pWin = mpMainWin.mpObject->FindWindowByID(0x7a15027, 1);
    pWin->Show(1, 0);
    pWin = mpMainWin.mpObject->FindWindowByID(0x7a15027, 1);
    pWin->Show(1, 1);

    int value = mpMainWin.mpObject->FindWindowByID(0x792f6d1, 1)->GetValue();

    if (!bShowRows)
        return;

    int count = ((S_00f19bc0*)((ScrollGlobals*)gpGlobalUI)->mpHost)->Count();
    if (count > 0) {
        for (int i = 0; i < count; ++i) {
            mpMainWin.mpObject->FindWindowByID(0x792dd06 + i, 1)->Show(1, 0);
            IWindow* pRow = mpMainWin.mpObject->FindWindowByID(0x792dcc5 + i, 1);
            pRow->Show(2, 0);
            pRow->FindChild(0x8ed27e7a)->v4c(1, value);
            mpMainWin.mpObject->FindWindowByID(0x7a2f850 + i, 1)->Show(1, 1);
        }
    }
}

// @ 0x00e15620
void SP::cUIMissionCardPanel::UpdateScenarioWindows()
{
    mpMainWin.mpObject->FindWindowByID(0x7a15028, 1)->Show(1, 0);
    mpMainWin.mpObject->FindWindowByID(0x7a15027, 1)->Show(1, 0);
    mpMainWin.mpObject->FindWindowByID(0x7a15028, 1)->Show(1, 1);

    ::cGameData* pGameData = ((::cGameData*)gpGlobalUI);
    bool bShowAll = pGameData->mModeState == 0;
    cScenarioProgressBar* pProgress = pGameData->mpProgressBar;
    for (int i = 0, count = pProgress->GetCount(); i < count; ++i) {
        if (pProgress->GetByte(i) == 0 && !bShowAll)
            continue;
        if (pProgress->GetKind(i) != 0)
            continue;
        mpMainWin.mpObject->FindWindowByID(0x792dd06 + i, 1)->Show(1, 0);
        mpMainWin.mpObject->FindWindowByID(0x7a286d0 + i, 1)->Show(1, 1);
    }

    if (((UI::cScenarioPlayProgressBar_s00f1_8eb0*)pProgress)->GetProgressF() <= 0.0f) {
        IWindow* pBar = mpMainWin.mpObject->FindWindowByID(0x754f66e, 1);
        IWindow* pText = pBar ? pBar->FindChild(0xf15f4bd) : 0;
        pText->v28(0xffff0000);
    }
}

struct Key3 {                             // the by-value key of SetTargetWindow, default-constructed empty
    unsigned int instance, type, group;
    Key3() : instance(0), type(0), group(0) {}
};
namespace EA { namespace UTFWin { class IWindow; } }
struct TextZoomName_s00834a00 {           // defined in UTFSpore_Win32/_at_00830000.cpp
    bool SetTargetWindow(EA::UTFWin::IWindow* src, EA::UTFWin::IWindow* parent, EA::UTFWin::IWindow* props, unsigned int param,
                         Key3 key);       // 0x00834fa0
};
struct TextZoomNameObject {               // defined in UTFSpore_Win32/_at_00830000.cpp
    TextZoomNameObject();                 // 0x008345c0
    uint8_t mData[0x78];
};
__forceinline IWindow* AsTextWindow(IWindow* pWindow)
{
    return pWindow != nullptr ? pWindow->FindChild(0xf15f4bd) : nullptr;
}

// @ 0x00e15780
bool cUICardMissionCard::InitCard(bool bVisible)
{
    bool result = Init(bVisible);
    if (result) {
        memset(mFlagsA8, 0, sizeof(mFlagsA8));
        mMissionId.Clear();

        EA::RectT_s00e1_4a30<float>* pTitleArea = mpMainWin.mpObject->FindWindowByID(0x792dcc5, 1)->GetArea();
        mCardHeight = pTitleArea->mBottom - pTitleArea->mTop;

        if (((::cGameData*)gpGlobalUI)->mModeState != 0) {
            EA::RectT_s00e1_4a30<float>* pArea = mpMainWin.mpObject->FindWindowByID(0x796d0f0, 1)->GetArea();
            float y = -pArea->mTop;
            float x = -pArea->mLeft;
            mOffsetX = x;
            mOffsetY = y;
            mpMainWin.mpObject->SetPosition(mOffsetX, mOffsetY);
        }

        UI::TextZoomName* pNewZoom = (UI::TextZoomName*)new ("UI/cSPUITextZoom", 0, 0, 0, 0) TextZoomNameObject();
        UI::TextZoomName* pOldZoom = mpTextZoom.mpObject;
        if (pNewZoom != pOldZoom) {
            if (pNewZoom != nullptr)
                pNewZoom->AddRef();
            mpTextZoom.mpObject = pNewZoom;
            if (pOldZoom != nullptr)
                pOldZoom->Release();
        }

        IWindow* pText = mpMainWin.mpObject->FindWindowByID(0x52350c8, 1);
        result = ((TextZoomName_s00834a00*)mpTextZoom.Get())->SetTargetWindow(
            (EA::UTFWin::IWindow*)AsTextWindow(pText), (EA::UTFWin::IWindow*)mpMainWin.Get()->GetParent(), 0, 0, Key3());
    }
    return result;
}

cUICardMissionCard::~cUICardMissionCard()
{
    if (mpTextZoom.mpObject != nullptr)
        mpTextZoom.mpObject->Release();
}

struct cGonzagoPrimary_s00e1_5910 {
    virtual void gp0();
};
struct cGonzagoRef_s00e1_5910 {
    virtual void gr0();
    uint32_t m08;
    uint32_t m0c;
    uint32_t m10;
    uint32_t m14;
    uint32_t m18;
};
struct cGonzagoSubsystem_s00e1_5910 : cGonzagoPrimary_s00e1_5910, cGonzagoRef_s00e1_5910 {
    ~cGonzagoSubsystem_s00e1_5910();   // 0x00b5b9a0
};
struct cWinProcBase_s00e1_5910 {
    virtual ~cWinProcBase_s00e1_5910() {}
    uint32_t m20;
};
struct cHandlerBase_s00e1_5910 {
    virtual ~cHandlerBase_s00e1_5910() {}
};
struct cCardVec_s00e1_5910 {
    uint32_t mData[5];
    ~cCardVec_s00e1_5910();            // 0x00ae6970
};
struct cBackdropRef_s00e1_5910 {
    struct Obj {
        virtual void v0();
        virtual void v1();
        virtual void v2();
        virtual void Release();
    };
    Obj* mpObj;
    ~cBackdropRef_s00e1_5910() {
        if (mpObj)
            mpObj->Release();
    }
};
struct cHandlerReg_s00e1_5910 {
    EA::Messaging::Server* mpServer;
    EA::Messaging::IHandler* mOwner;
    const uint32_t* mId;
    uint32_t mCount;
    int mExtra;
    ~cHandlerReg_s00e1_5910() {
        if (mpServer) {
            EA::Messaging::Server* s = mpServer;
            mpServer = 0;
            ::EA::Messaging::RemoveHandler(s, mOwner, mId, mCount, mExtra);
        }
    }
};
struct cPanelLayoutRef_s00e1_5910 {
    struct Obj {
        virtual void v0();
        virtual void v1();
        virtual void Release();
    };
    Obj* mpObj;
    ~cPanelLayoutRef_s00e1_5910() {
        if (mpObj)
            mpObj->Release();
    }
};
class cUIMissionCardPanel_s00e1_5910
    : public cGonzagoSubsystem_s00e1_5910
    , public cWinProcBase_s00e1_5910
    , public cHandlerBase_s00e1_5910
{
public:
    ~cUIMissionCardPanel_s00e1_5910();

    cCardVec_s00e1_5910        mCards;          // +0x28
    cBackdropRef_s00e1_5910    mBackdrop;       // +0x3c
    cHandlerReg_s00e1_5910     mHandlerReg;     // +0x40
    cPanelLayoutRef_s00e1_5910 mPanelLayout;    // +0x54
};

// @ 0x00e15910 ??1cUIMissionCardPanel_s00e1_5910@@UAE@XZ
cUIMissionCardPanel_s00e1_5910::~cUIMissionCardPanel_s00e1_5910()
{
}

struct PropertyRef_00e15a10 {
    Property* mp;
    PropertyRef_00e15a10() : mp(0) {}
    ~PropertyRef_00e15a10() { if (mp) mp->Release(); }
    Property** AsOutParam()
    {
        if (mp) {
            Property* const old = mp;
            mp = 0;
            old->Release();
        }
        return &mp;
    }
};
static inline void ReadFloat_00e15a10(Property* list, uint32_t id, float& value)
{
    if (list) {
        Property* p;
        if (list->GetPropertyFrom(id, &p) && p->mType == 0xd)
            value = *p->GetFloat();
    }
}
// @ 0x00e15a10
void SP::cUIMissionCardPanel::Load(uint32_t /*mode*/)
{
    // the message-listener subobject lives at +0x24
    void* pListener = (this != nullptr) ? (void*)&mpMainWin : nullptr;
    IMessageServerReg* pServer = (IMessageServerReg*)SP::MessageServer();
    mpMsgHandler = pServer;
    mHandlerOwner = (int)pListener;
    mHandlerId = (int)g_147fdd0;
    mHandlerCount = 3;
    mHandlerExtra = 0;
    if (pServer != nullptr && pListener != nullptr) {
        for (uint32_t i = 0; i < 3; ++i)
            pServer->AddListener(pListener, g_147fdd0[i]);
    }

    PropertyRef_00e15a10 list;
    if (((IPropertyContainer*)SP::PropertyManager())->GetProperty(0x5c770db7, list.AsOutParam())) {
        ReadFloat_00e15a10(list.mp, 0xedf3b85e, mCardSpacing);
        ReadFloat_00e15a10(list.mp, 0x59d87305, mCardStartY);
        ReadFloat_00e15a10(list.mp, 0x296a0412, mCardStride);
    }
}

// @ 0x00e15b70
void SP::cUIMissionCardPanel::ShowAllCards()
{
    if (!IsJournalOpen())
        SetCardsVisibility(true);
}

// @ 0x00e15b90
void SP::cUIMissionCardPanel::ExpandMissionCard(int missionId)
{
    int n = (int)(mpCardsEnd - mpCardsBegin);
    for (int i = 0; i < n; ++i) {
        CardRef& slot = mpCardsBegin[i];
        if (!slot.mpObject)
            continue;
        cUICardMissionCard* pTarget = (cUICardMissionCard*)slot.mpObject->FindChild(0x334c6eec);
        if (!pTarget)
            continue;
        if (pTarget->mMissionId.a == missionId) {
            pTarget->ExpandCard(true);
            return;
        }
    }
}

// ---- declarations used by the panel functions moved from _at_00e15c00.cpp ----
// Stand-ins for the UI window / mission interfaces; not defined by any header under src/game/include.
class Win {
public:
    virtual void  v00();                       // 0x00 AddRef
    virtual void  v04();                       // 0x04 Release
    virtual void  v08();
    virtual Win*  v0c(uint32_t typeID);        // 0x0c Cast
    virtual void  v10();
    virtual void  v14();
    virtual void  v18();
    virtual void  v1c();                       // 0x1c
    virtual void  v20();
    virtual void  v24();
    virtual void  v28(int v);                  // 0x28
    virtual void  v2c(int v);                  // 0x2c
    virtual void  v30();
    virtual void  v34();
    virtual const Rect& v38();                 // 0x38 GetRealArea
    virtual void  v3c();
    virtual void  v40();
    virtual void  v44();
    virtual void  v48();
    virtual void  v4c();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58();
    virtual void  v5c(int v);                  // 0x5c
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual void  v6c();
    virtual void  v70(float w, float h);       // 0x70 SetSize
    virtual void  v74();
    virtual void  v78();
    virtual void  v7c(int a, int b);           // 0x7c SetFlag
    virtual void  v80(const char16* caption);  // 0x80 SetCaption
    virtual void  v84();
    virtual void  v88();
    virtual void  v8c();
    virtual void  v90();
    virtual void  v94();
    virtual void  v98();
    virtual void  v9c();
    virtual void  vA0();
    virtual void  vA4();
    virtual void  vA8();
    virtual void  vAC();
    virtual void  vB0();
    virtual void  vB4();
    virtual void  vB8();
    virtual void  vBC();
    virtual void  vC0();
    virtual void  vC4();
    virtual void  vC8();
    virtual void  vCC();
    virtual void  vD0();
    virtual void  vD4();
    virtual void  vD8();
    virtual void  vDC();
    virtual void  vE0();
    virtual void  vE4();
    virtual void  vE8();
    virtual void  vEC();
    virtual Win*  vF0(uint32_t controlID, bool recursive);   // 0xf0 FindWindowByID

    uint32_t     mPad04;       // +0x04
    uint32_t     mPad08;       // +0x08
    cSPUILayout* mLayout;      // +0x0c
    uint8_t      mByte10;      // +0x10
    uint8_t      mByte11;      // +0x11
    uint8_t      mPad12[0x98 - 0x12];
    uint32_t     mBadgeId;     // +0x98
    IMission*    mpMission;    // +0x9c

    __forceinline void ResizeToContent(int a, int b);        // 0x00e13b50, ret 8
    __forceinline void InitForCreature(int a, int b);        // 0x00e133b0, ret 8
    void UpdateButtonStateA(IMission* m);      // 0x00e145b0, ret 4
};

struct CardRefE15 {
    Win* p;
    CardRefE15& operator=(const CardRefE15& o);
};

inline CardRefE15& CardRefE15::operator=(const CardRefE15& o)
{
    Win* old = p;
    Win* nw = o.p;
    if (nw != old) {
        if (nw)
            nw->v00();
        p = nw;
        if (old)
            old->v04();
    }
    return *this;
}

struct CardVecE15 {
    CardRefE15* mpBegin;
    CardRefE15* mpEnd;
    CardRefE15& operator[](int i) { return mpBegin[i]; }
    int Size() const { return (int)(mpEnd - mpBegin); }
};

class cUIMissionCardPanel {
public:
    void DestroyMembers();               // 0x00e18980
    void ShutdownA();                    // 0x00e18a30
    void *Construct();                   // 0x00e18bb0
    char          mPadStart[0x24];       // 0x00 (vptr + unknown)
    Win*          mpRoot;                // +0x24
    CardVecE15    mCards;                // +0x28
    uint32_t      mPad30[3];             // 0x30 .. 0x3b
    cMissionPanel* mpMissionPanel;       // +0x3c

    void CollapseMissionCard(IMission* mission);        // 0x00e15c00
    void CollapseOtherMissionCards(IMission* mission);  // 0x00e15c70
    bool HasMissionCard(IMission* mission);             // 0x00e15cd0
    bool RemoveBadgeCard(uint32_t badgeId);             // 0x00e15d30
};

// @ 0x00e15c00
void cUIMissionCardPanel::CollapseMissionCard(IMission* mission)
{
    int n = mCards.Size();
    for (int i = 0; i < n; ++i) {
        CardRefE15& slot = mCards[i];
        if (!slot.p)
            continue;
        Win* card = slot.p->v0c(0x334c6eec);
        if (!card)
            continue;
        if (card->mpMission == mission) {
            card->v2c(1);
            return;
        }
    }
}

// @ 0x00e15c70
__declspec(noinline) void cUIMissionCardPanel::CollapseOtherMissionCards(IMission* mission)
{
    int n = mCards.Size();
    for (int i = 0; i < n; ++i) {
        CardRefE15& slot = mCards[i];
        if (!slot.p)
            continue;
        Win* card = slot.p->v0c(0x334c6eec);
        if (!card)
            continue;
        if (card->mpMission == mission)
            continue;
        card->v2c(1);
    }
}

// @ 0x00e15cd0
__declspec(noinline) bool cUIMissionCardPanel::HasMissionCard(IMission* mission)
{
    int n = mCards.Size();
    for (int i = 0; i < n; ++i) {
        CardRefE15& slot = mCards[i];
        if (!slot.p)
            continue;
        Win* card = slot.p->v0c(0x334c6eec);
        if (!card)
            continue;
        if (card->mpMission == mission)
            return true;
    }
    return false;
}

// @ 0x00e15d30
bool cUIMissionCardPanel::RemoveBadgeCard(uint32_t badgeId)
{
    int n = mCards.Size();
    for (int i = 0; i < n; ++i) {
        CardRefE15& slot = mCards[i];
        if (!slot.p)
            continue;
        Win* card = slot.p->v0c(0x334c6eef);
        if (!card)
            continue;
        if (card->mBadgeId != badgeId)
            continue;

        card->v1c();
        mCards[i] = mCards.mpEnd[-1];
        --mCards.mpEnd;
        CardRefE15& popped = *mCards.mpEnd;
        if (popped.p)
            popped.p->v04();
        ((SP::cUIMissionCardPanel*)this)->UpdateCardPositions();
        return true;
    }
    return false;
}

// @ 0x00e15de0
void SP::cUIMissionCardPanel::RefreshCards(float f)
{
    bool dirty = false;
    int n = (int)(mpCardsEnd - mpCardsBegin);
    for (int i = 0; i < n; ++i) {
        WinCards* c = (WinCards*)mpCardsBegin[i].mpObject;
        if (c && c->mByte11 != 0) {
            dirty = true;
            c->mByte11 = 0;
        }
    }
    cMissionPanel* panel = (cMissionPanel*)(void*)mUnlockPanel.mpObject;
    if (panel)
        panel->Update(f);
    if (dirty)
        UpdateCardPositions();
}

// @ 0x00e15e40
void SP::cUIMissionCardPanel::RefreshCardsFromMilliseconds(uint32_t mode, int ms)
{
    RefreshCards((float)(uint32_t)ms * 0.001f);
}

// @ 0x00e15e70
void SP::cUIMissionCardPanel::RefreshCardLayouts(float f)
{
    int n = (int)(mpCardsEnd - mpCardsBegin);
    for (int i = 0; i < n; ++i) {
        CardRef& slot = mpCardsBegin[i];
        if (!slot.mpObject)
            continue;
        WinCards* card = (WinCards*)slot.mpObject->FindChild(0x334c6eec);
        if (!card)
            continue;
        LayoutCards* layout = card->mLayout;
        MissionCards* mission = card->mpMission;
        if (layout)
            UpdateProgessIcons((cSPUILayout_s00e1_5c00*)layout, (IMission*)mission);
        if (mission->m64()) {
            if (card->mByte10 != 0)
                card->InitForCreature(1, 1);
            else
                card->ResizeToContent(1, 1);
        }
        card->UpdateButtonStateA(mission);
    }
    RefreshCards(f);
}

// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_e16000 {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_e16000 {
    Obj_e16000* mpObject;
    Ref_e16000(const Ref_e16000& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_e16000() { if (mpObject) mpObject->Release(); }
    Ref_e16000& operator=(const Ref_e16000& x) { return operator=(x.mpObject); }
    Ref_e16000& operator=(Obj_e16000* pObject) {
        if (pObject != mpObject) {
            Obj_e16000* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_e16000*() const { return mpObject; }
};
struct Cmp_e16000 { };
void AdjustHeap_e16000(Ref_e16000* first, int topPosition, int heapSize, int position, Ref_e16000 value, Cmp_e16000 compare); // 0x00e15f20 eastl::adjust_heap
// @ 0x00e16000
void PopHeap_e16000(Ref_e16000* first, Ref_e16000* last, Cmp_e16000 compare)
{
    // eastl::pop_heap
    const Ref_e16000 tempBottom(*(last - 1));
    *(last - 1) = *first;
    AdjustHeap_e16000(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}

// @ 0x00e16090
__declspec(noinline) void cMissionTracker::UpdateMissionFieldsCreature(IMission* m)
{
    if (!m)
        return;
    m->OnShown();
    if (mpStatusWin) {
        int fill = m->GetStatusFill();
        if (m->GetKind() == 5 || fill == 0) {
            mpStatusWin->SetFlag(1, false);
            mpStatusWin->SetCaption(kEmptyString16);
        } else {
            mpStatusWin->SetFlag(1, true);
            string16 status;
            m->GetStatusText(&status);
            mpStatusWin->SetCaption(status.mpBegin);
        }
    }

    IWindow_s00e1_5c00* wCount = mpRoot->FindWindowByID(0x740ea83e, true);
    IWindow_s00e1_5c00* wIcon = mpRoot->FindWindowByID(0x55d3e68, true);
    IWindow_s00e1_5c00* wTitle = mpRoot->FindWindowByID(0x52350c8, true);
    if (wCount && wIcon && wTitle) {
        string16 countText;
        m->GetTextB4(&countText);
        wCount->SetFlag(1, true);
        wCount->SetCaption(countText.mpBegin);
        if (countText.mpBegin == countText.mpEnd) {
            const Rect_s00e1_5c00& r = wCount->GetRealArea();
            Rect_s00e1_5c00 rc = r;
            rc.x1 = rc.x2;
            wCount->SetLayoutArea(rc);
        } else {
            IWinText* t = FUN_005994b0(wCount);
            if (t)
                t->SetEnabled(0);
        }
        bool hasLayout = false;
        int layoutId = ((SP::cSPCreatureMission*)m)->GetProgressLayoutID();
        if (layoutId) {
            hasLayout = true;
            void* cache = ((SP::cUIMissionCardPanel*)SP::Timeline())->GetPanelLayout();
            SetImageFromLayout(wIcon, cache, layoutId, -1);
        } else {
            wIcon->SetFlag(1, false);
        }
        const Rect_s00e1_5c00& countArea = wCount->GetRealArea();
        const Rect_s00e1_5c00& iconArea = wIcon->GetRealArea();
        Rect_s00e1_5c00 rc = iconArea;
        float width = rc.x2 - rc.x1;
        float x = countArea.x1;
        if (countText.mpBegin != countText.mpEnd)
            x -= 5.0f;
        rc.x2 = x;
        rc.x1 = x - width;
        wIcon->SetLayoutArea(rc);

        string16 titleText;
        m->GetTitleText(&titleText);
        wTitle->SetCaption(titleText.mpBegin);
        const Rect_s00e1_5c00& titleArea = wTitle->GetRealArea();
        if (hasLayout)
            wTitle->SetSize(rc.x1 - titleArea.x1, titleArea.y2 - titleArea.y1);
        else
            wTitle->SetSize(rc.x2 - titleArea.x1, titleArea.y2 - titleArea.y1);
    }

    string16 text98;
    m->GetTextA0(&text98);
    IWindow_s00e1_5c00* w5 = mpRoot->FindWindowByID(0x5235140, true);
    if (w5)
        w5->SetCaption(text98.mpBegin);
    string16 text9c;
    m->GetText98(&text9c);
    IWindow_s00e1_5c00* w6 = mpRoot->FindWindowByID(0x74cb0c14, true);
    if (w6)
        w6->SetCaption(text9c.mpBegin);

    SP::cSPCreatureSpeciesMission* img = (SP::cSPCreatureSpeciesMission*)m->Cast(0x7406a570);
    if (img) {
        IWindow_s00e1_5c00* wImage = mpRoot->FindWindowByID(0x5235098, true);
        int tex = 0;
        if (wImage && img->GetLoadedIcon(&tex)) {
            cTextureInstanceWrapper* wrap = new(kAllocNameUI, 0, 0, 0, 0) cTextureInstanceWrapper(tex);
            UIImage* im = new("UI/Image", 0, 0, 0, 0)
                UIImage(wrap, ((RefHolder*)wrap)->GetC(), ((RefHolder*)wrap)->GetE(), 0.0f, 0.0f, 1.0f, 1.0f, 0);
            if (im)
                im->AddRef();
            SetWindowDrawableImage((UIWindowInterface*)wImage, im, -1);
            if (im)
                im->Release();
        }
        int stripVal = img->GetRelationship();
        IWindow_s00e1_5c00* wStrip = mpRoot->FindWindowByID(0x94a4a6ea, true);
        if (wStrip) {
            if (!mpStrip.p) {
                mpStrip.Set(new(kAllocNameUI, 0, 0, 0, 0) cSPUIRelationshipStrip_s00e1_5c00());
                mpStrip.p->Init(wStrip);
            }
            ((cSPUIRelationshipStrip*)mpStrip.p)->FUN_00e2ed70(stripVal);
            wStrip->SetFlag(1, true);
        }
    }

    IMissionValue* val = (IMissionValue*)m->Cast(0x34364118);
    if (val) {
        float v = val->FUN_00c2f650();
        IWindow_s00e1_5c00* wStrip = mpRoot->FindWindowByID(0x94a4a6ea, true);
        if (wStrip) {
            if (!mpStrip.p) {
                mpStrip.Set(new(kAllocNameUI, 0, 0, 0, 0) cSPUIRelationshipStrip_s00e1_5c00());
                mpStrip.p->Init(wStrip);
            }
            ((cSPUIRelationshipStrip*)mpStrip.p)->FUN_00e2ef80(v);
            wStrip->SetOwner(this);
            wStrip->SetFlag(1, true);
        }
    }

    int iconWinId = ((MissionPropertyReader*)m)->FUN_00c2ec80();
    if (iconWinId) {
        IWindow_s00e1_5c00* wIcons = ((IWindow_s00e1_5c00*)((cSPUILayout*)mpPanelLayout)->FindWindowByID(iconWinId, true));
        if (wIcons) {
            ResourceKey key = {0, 0, 0};
            if (m->GetProgressIconLayout(&key)) {
                LayoutPtr* slot = &mpLayout;
                if (slot->p) {
                    ((cSPUILayout*)slot->p)->Shutdown(1);
                    if (slot->p) {
                        cSPUILayout_s00e1_5c00* old = slot->p;
                        slot->p = 0;
                        old->Release();
                    }
                }
                slot->Set(new(kAllocNameUI, 0, 0, 0, 0) cSPUILayout_s00e1_5c00());
                slot->p->Init(&key, 1, 0x5b598fa);
                ((cSPUILayout*)slot->p)->SetParentWin((EA::UTFWin::IWindow*)wIcons, 1, 0x5b598fa);
                wIcons->v94();
                wIcons->SetFlag(1, true);
                UpdateProgessIcons(slot->p, m);
            }
        }
    }

    ((CardLayout*)this)->UpdateButtonStateA((IWindow_s00e1_3b50*)m);
    ((CardLayout*)this)->UpdateButtonStateB((ISelectable*)m);
    mfProgress = m->GetProgress();
    m->OnDone();
}

// @ 0x00e16800
__declspec(noinline) void cUIBadgeCard::RefreshBadgeName()
{
    string16 name;
    cSPBadgeManager_s00e1_6800* mgr = SpaceGameGetNounMgr()->SetGameDataOwner2();
    mgr->GetBadgeName(mBadgeId, &name);

    IWindow_s00e1_6800* w = mpRoot->FindWindowByID(0x5235140, true);
    if (w)
        w->SetCaption(name.mpBegin);

    mgr->FUN_00fe4900(mBadgeId, &name);

    IWindow_s00e1_6800* w2 = mpRoot->FindWindowByID(0x74cb0c14, true);
    if (w2)
        w2->SetCaption(name.mpBegin);
}

// @ 0x00e168d0
__declspec(noinline) void cUIBadgeCard::InitBadgeCard(uint32_t badgeId, bool flag)
{
    if (!Init(true))
        return;

    SP::cString str(0x2db6dad3, 0x43af52b, 0);

    IWindow_s00e1_6800* wStatus = mpRoot->FindWindowByID(0x52350c8, true);
    if (wStatus)
        wStatus->SetCaption(str.c_str());

    IWindow_s00e1_6800* wIcon = mpRoot->FindWindowByID(0x55d3e68, true);
    IWindow_s00e1_6800* wCount = mpRoot->FindWindowByID(0x740ea83e, true);
    if (wIcon && wCount) {
        wCount->SetFlag(1, 0);

        Rect_s00e1_5c00 r;
        const Rect_s00e1_5c00& ra = wIcon->GetRealArea();
        r.x1 = ra.x1;
        r.y1 = ra.y1;
        r.x2 = ra.x2;

        const Rect_s00e1_5c00& rb = wCount->GetRealArea();
        wIcon->SetSize(rb.x2 - (r.x2 - r.x1), r.y1);
        wIcon->v5c(0xffffff00);

        FUN_00806a60_s00e1_6800(wIcon, ((cUIMissionCardPanel_s00e1_6800*)SP::Timeline())->GetPanelLayout(),
                      0x678d000, -1);
    }

    mBadgeId = badgeId;
    RefreshBadgeName();

    if (flag)
        b28(0);
    else
        b2c(0);
}

// @ 0x00e16a70
void cMissionPanel::FUN_00e16a70(bool bSkipList)
{
    string16 text;
    bool noPlayers = (g_pGame->mnPlayerCount == 0);
    cMissionLog* log = g_pGame->mpLog;

    if (!bSkipList) {
        IWindow_s00e1_6a70* titleCtl = mpRoot->FindWindowByID(0x52350c8, true);
        if (titleCtl) {
            log->GetTitle(&text);
            titleCtl->SetCaption(text.mpBegin);
        }
        if (mpTitleWin) {
            log->GetObjectiveTitle(&text);
            mpTitleWin->SetCaption(text.mpBegin);
            char16* caption = text.mpBegin;
            IWindow_s00e1_6a70* sub = mpRoot->FindWindowByID(0x7f5abd0, true);
            if (sub)
                sub->SetCaption(caption);
        }
        if (mpListWin) {
            float total = 0.0f;
            uint32_t colorA = mpRoot->FindWindowByID(0x792f6d0, true)->GetFillColor();
            uint32_t colorB = mpRoot->FindWindowByID(0x792f6d1, true)->GetFillColor();
            uint32_t colorC = mpRoot->FindWindowByID(0x7d78b80, true)->GetFillColor();
            int i = 0;
            int count = ((S_00f19bc0*)log)->Count();
            int* pProgress = mnProgress;

            for (; i < 3; i++, pProgress++) {
                uint32_t rowID = i + 0x792dcc5;
                IWindow_s00e1_6a70* rowWin = mpRoot->FindWindowByID(rowID + 0x2c53b, true);
                if (rowWin)
                    rowWin->SetFlag(2, true);

                bool done;
                if (i < count && log->IsEntryComplete(i))
                    done = true;
                else
                    done = false;

                bool show;
                if (i < count && (done || noPlayers))
                    show = true;
                else
                    show = false;
                if (rowWin)
                    rowWin->SetFlag(1, show);
                if (!show)
                    continue;

                IWindow_s00e1_6a70* container = mpRoot->FindWindowByID(rowID, true);
                IRowControl* ctl = container ? (IRowControl*)container->Cast(0x8ed27e7a) : 0;
                if (noPlayers && !done) {
                    ctl->SetValue(0, colorC);
                    ctl->SetValue(4, colorC);
                    ctl->SetValue(5, colorC);
                    ctl->SetValue(6, colorC);
                    ctl->SetValue(7, colorC);
                }
                string16 entryText;
                log->GetEntryText(i, &entryText);
                done = ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)log)->IsKindAb(i);
                unsigned char isNew = log->IsEntryNew(i);
                if (isNew) {
                    if (!done && !mbAlerted[i]) {
                        mbAlerted[i] = 1;
                        FUN_00e154d0(0);
                        ((EA::LimitStopwatch*)&mAlertTimer)->SetTimeLimit(g_AlertTimeLimit, 1);
                    }
                } else {
                    mbAlerted[i] = 0;
                }
                int progress = ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)log)->GetField2(i);
                if (progress != *pProgress) {
                    *pProgress = progress;
                    if (rowWin)
                        rowWin->SetFlag(2, false);
                }

                bool notNew = !isNew;
                float adjust = 0.0f;
                const Rect_s00e1_6a70* area;
                if (ctl) {
                    container->SetFlag(2, noPlayers && notNew);
                    ctl->SetValue(1, notNew ? colorA : colorB);
                    area = &container->GetRealArea();
                    float oldHeight = area->y2 - area->y1;
                    float width = area->x2 - area->x1;
                    container->SetCaption(entryText.mpBegin);
                    ctl->SetEnabled(1);
                    float height = area->y2 - area->y1;
                    const float* pHeight = &mfMinRowHeight;
                    if (height > mfMinRowHeight)
                        pHeight = &height;
                    float newHeight = *pHeight;
                    ctl->GetWindow()->SetLayoutSize(width, newHeight);
                    adjust = newHeight - oldHeight;
                }
                const Rect_s00e1_6a70* rowArea = &rowWin->GetRealArea();
                const float bottom = ((rowArea->y2 - rowArea->y1) + adjust) + total;
                Rect_s00e1_6a70 moved;
                moved.x1 = rowArea->x1;
                moved.y1 = total;
                moved.x2 = rowArea->x2;
                moved.y2 = bottom;
                IWindow_s00e1_6a70* __restrict window = rowWin;
                window->SetLayoutArea(moved);

                IWindow_s00e1_6a70* iconWin = mpRoot->FindWindowByID(i + 0x792dd06, true);
                if (iconWin) {
                    iconWin->SetFlag(1, notNew);
                    iconWin->SetFlag(0x10, !noPlayers);
                    if (notNew) {
                        uint32_t key[3];
                        FillIconResource((EA::ResourceMan::Key*)key, ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)log)->GetField(i));
                        SetWindowImageResource(iconWin, (EA::ResourceMan::Key*)key, 0);
                    }
                }
                mpRoot->FindWindowByID(i + 0x7a2f850, true)->SetFlag(1, !notNew);
                total = ((rowArea->y2 - rowArea->y1) + total);
            }
            IWindow_s00e1_6a70* list = mpListWin;
            const Rect_s00e1_6a70& listArea = list->GetRealArea();
            list->SetLayoutSize(listArea.x2 - listArea.x1, total);
        }
    }

    IWindow_s00e1_6a70* timerWin = mpRoot->FindWindowByID(0x754f66e, true);
    if (timerWin) {
        bool hasTimer = log->HasTimer();
        timerWin->SetFlag(1, false);
        if (hasTimer) {
            log->GetTimerText(&text);
            timerWin->SetCaption(text.mpBegin);
            bool warn;
            if (((UI::cScenarioPlayProgressBar_s00f1_8eb0*)log)->GetProgressF() < g_TimerWarnSeconds)
                warn = true;
            else
                warn = false;
            timerWin->SetFlag(2, warn);
        }
    }
}

// @ 0x00e170f0
void cMissionPanel::FUN_00e170f0()
{
    if (mAlertTimer.mStart) {
        LARGE_INTEGER now;
        QueryPerformanceCounter(&now);
        __int64 diff = mAlertTimer.mDeadline - now.QuadPart;
        if (diff < 0) {
            ((EA::Stopwatch*)&mAlertTimer)->Stop();
            ((CardLayout*)this)->HideButtons();
        }
    }

    switch (mState) {
    case 1:
        if (!(mpRoot->FindWindowByID(0x7a15027, true)->GetState28() & 1)) {
            if (mpRoot)
                mpRoot->SetFlag(2, false);
            ((EA::LimitStopwatch*)&mStateTimer)->SetTimeLimit(g_Limit15a4ccc, 1);
            mState = 2;
        }
        break;
    case 2:
        if (mStateTimer.mStart && ((EA::LimitStopwatch_s005f_e1d0*)&mStateTimer)->IsTimeUp()) {
            FUN_00e12fa0(mpRoot, 1);
            ((CardLayout*)this)->UpdateScrollButtons();
            FUN_00e16a70(false);
            ((cUIMissionCard_s00e1_2f80*)this)->InitForCreature(0, 0);
            v2c(0);
            ((EA::LimitStopwatch*)&mStateTimer)->SetTimeLimit(g_Limit15a4ccc, 1);
            mState = 3;
        }
        break;
    case 3:
        if (mStateTimer.mStart && ((EA::LimitStopwatch_s005f_e1d0*)&mStateTimer)->IsTimeUp()) {
            ((EA::LimitStopwatch*)&mStateTimer)->SetTimeLimit(g_Limit15a4cd0, 1);
            mState = 4;
        }
        break;
    case 4:
        if (mStateTimer.mStart && ((EA::LimitStopwatch_s005f_e1d0*)&mStateTimer)->IsTimeUp()) {
            v28(1);
            ((EA::LimitStopwatch*)&mStateTimer)->SetTimeLimit(g_Limit15a4cd4, 1);
            mState = 5;
        }
        break;
    case 5:
        if (mStateTimer.mStart && ((EA::LimitStopwatch_s005f_e1d0*)&mStateTimer)->IsTimeUp()) {
            cMissionLog* log = g_pGame->mpLog;
            bool noPlayers = (g_pGame->mnPlayerCount == 0);
            for (int i = 0, count = ((S_00f19bc0*)log)->Count(); i < count; ++i) {
                if (log->IsEntryComplete(i) || noPlayers) {
                    IWindow_s00e1_6a70* w = mpRoot->FindWindowByID(i + 0x795a200, true);
                    if (w)
                        w->SetFlag(2, false);
                    break;
                }
            }
            ((EA::Stopwatch*)&mStateTimer)->Stop();
            mState = 0;
        }
        break;
    }

    SPUIHelpers_GetElapsedSeconds();
    if (mpAnimator && !((cSPUIAnimator*)mpAnimator)->Empty()) {
        mbAnimDirty = 1;
        ((cSPUIAnimator*)mpAnimator)->Update();
    }
}

// @ 0x00e173b0
void cMissionPanel::FUN_00e173b0()
{
    mbFlag10 = 1;
    FUN_00e16a70(false);
}

// @ 0x00e173c0
void cMissionPanel::FUN_00e173c0()
{
    mbFlag10 = 0;
    FUN_00e16a70(false);
}

// @ 0x00e173d0
PaintSystem::PaintSystem()
{    ((GonzagoCtor*)this)->Init();      // SP::cGonzagoSubsystem::cGonzagoSubsystem
    float f10 = g_f10;
    mVtbl1c = (void*)&g_13ec458;
    _ReadWriteBarrier();
    mZero20 = 0;
    mVtbl24 = (void*)g_13eb394;
    mVtbl0 = (void*)g_147ffe8;
    mVtbl4 = (void*)g_147ffe0;
    mVtbl1c = (void*)g_147ffd0;
    mVtbl24 = (void*)g_147ffc8;
    _ReadWriteBarrier();
    mpBegin = 0;
    mpEnd = 0;
    mpCap = 0;
    m3c = 0;
    m40 = 0;
    m44 = 0;
    m48 = 0;
    m4c = 0;
    m50 = 0;
    m54 = 0;
    m58 = f10;
    float f5 = g_f5;
    m5c = f5;
    m60 = f5;}

// @ 0x00e17470
void PaintSystem::FUN_00e17470(int id)
{
    int count = (int)(mpEnd - mpBegin);
    for (int i = 0; i < count; ++i) {
        IWindow_s00e1_6a70* const& p = mpBegin[i];
        if (p) {
            CardTarget* r = (CardTarget*)p->Cast(0x334c6eef);
            if (r && r->mId == id)
                r->FUN_00e16800();
        }
    }
}

namespace EA { namespace Locale { int SetTimeString(int hour, int minute, int second, wchar_t* pBuffer, int bufferCapacity, const wchar_t* pFormatOverride); } }   // 0x00881730
struct CSpuiLayout;
struct LayoutStreamRefOps { CSpuiLayout* p; LayoutStreamRefOps& assign(CSpuiLayout* q); };   // 0x00572620
struct CommunityEditor_s00d0_9660 { char pad[0x40]; int field; bool IsActive(); };           // 0x00d09660
namespace Ns00ae8390 { struct Host { int FUN_00ae9390(); }; }                                // 0x00ae9390
// SP::cSPMission's virtual functions at their retail slots (the development build has a few less).
struct ISpaceMission {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38();
    virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60();
    virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74();
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88();
    virtual void s8c(); virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c();
    virtual void sa0(); virtual void sa4(); virtual void sa8();
    virtual uint32_t GetTimeRemaining();                            // 0xac
    virtual void sb0(); virtual void sb4();
    virtual void GetUIShortDescription(string16* out);              // 0xb8
    virtual void GetUIMediumDescription(string16* out);             // 0xbc
    virtual void sc0(); virtual void sc4();
    virtual void GetStatusText(string16* out);                      // 0xc8
    virtual void scc(); virtual void sd0(); virtual void sd4(); virtual void sd8(); virtual void sdc();
    virtual void se0(); virtual void se4(); virtual void se8(); virtual void sec(); virtual void sf0();
    virtual void sf4(); virtual void sf8();
    virtual bool IsFulfilled();                                     // 0xfc
    virtual void s100(); virtual void s104();
    virtual bool IsInTimerContext();                                // 0x108
    virtual void s10c(); virtual void s110(); virtual void s114(); virtual void s118(); virtual void s11c();
    virtual void s120(); virtual void s124(); virtual void s128(); virtual void s12c(); virtual void s130();
    virtual void s134(); virtual void s138(); virtual void s13c(); virtual void s140(); virtual void s144();
    virtual void s148(); virtual void s14c(); virtual void s150(); virtual void s154(); virtual void s158();
    virtual void s15c(); virtual void s160(); virtual void s164(); virtual void s168(); virtual void s16c();
    virtual void s170(); virtual void s174();
    virtual uint32_t GetProgressWindowID();                         // 0x178
    virtual bool GetProgressLayoutKey(ResourceKey* out);            // 0x17c
};
struct SpaceGame_s00e17570 {
    char pad00[0x20];
    CommunityEditor_s00d0_9660* mpCommunityEditor;                  // +0x20
};
static __forceinline CommunityEditor_s00d0_9660*& CommunityEditor_s00e17570() { return ((SpaceGame_s00e17570*)SpaceGameGet())->mpCommunityEditor; }

// Fills the card in for a mission of the space stage.
// @ 0x00e17570
void cMissionTracker::InitForSpace(SP::cSPMission* mission)
{
    ISpaceMission* const m = (ISpaceMission*)mission;
    string16 text;
    m->GetUIShortDescription(&text);
    IWindow_s00e1_5c00* wTitle = mpRoot->FindWindowByID(0x5235140, true);
    if (wTitle) {
        wTitle->SetCaption(text.mpBegin);
        if (mission->mFlags & 1)
            wTitle->SetFillColor(0xffae2233);
    }
    m->GetUIMediumDescription(&text);
    IWindow_s00e1_5c00* wDescription = mpRoot->FindWindowByID(0x74cb0c14, true);
    if (wDescription) {
        wDescription->SetCaption(text.mpBegin);
        if (mission->mFlags & 1)
            wDescription->SetFillColor(0xffae2233);
    }

    IWindow_s00e1_5c00* wIcon = mpRoot->FindWindowByID(0x740ea83e, true);
    IWindow_s00e1_5c00* wTrack = mpRoot->FindWindowByID(0x55d3e68, true);
    IWindow_s00e1_5c00* wStatus = mpRoot->FindWindowByID(0x52350c8, true);
    if (wIcon && wTrack && wStatus) {
        wIcon->SetFlag(1, true);
        wIcon->SetCaption(kEmptyString16);
        Rect_s00e1_5c00 iconArea = wIcon->GetRealArea();
        iconArea.x1 = iconArea.x2;
        wIcon->SetLayoutArea(iconArea);
        Rect_s00e1_5c00 trackArea = wTrack->GetRealArea();
        const float width = trackArea.x2 - trackArea.x1;
        trackArea.x2 = iconArea.x1;
        trackArea.x1 = iconArea.x1 - width;
        wTrack->SetLayoutArea(trackArea);
        const uint32_t color = ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febf80(mission);
        wTrack->SetFlag(1, true);
        wTrack->SetFlag(2, true);
        wTrack->SetFillColor(color);
        const Rect_s00e1_5c00& statusArea = wStatus->GetRealArea();
        wStatus->SetSize(trackArea.x1 - statusArea.x1, statusArea.y2 - statusArea.y1);

        string16 status;
        if (m->IsInTimerContext() && mission->IsActive() && !m->IsFulfilled()) {
            const uint32_t seconds = m->GetTimeRemaining() / 1000;
            wchar_t time[64];
            uint32_t secondsPerMinute = 60;
            EA::Locale::SetTimeString(0, seconds / secondsPerMinute, seconds % secondsPerMinute, time, 64, L"%-A");
            status = time;
        } else {
            m->GetStatusText(&status);
        }
        wStatus->SetCaption(status.mpBegin);
    }

    IWindow_s00e1_5c00* wCard = mpRoot->FindWindowByID(0x5397388, true);
    if (wCard)
        wCard->SetFillColor(((CardLayout*)this)->GetCardColor());
    IWindow_s00e1_5c00* wButton = mpRoot->FindWindowByID(0x54bf5692, true);
    if (wButton)
        wButton->SetOwner(this);
    mpRoot->FindWindowByID(0x5397388, true)->SetOwner(this);

    const uint32_t progressWinID = m->GetProgressWindowID();
    if (progressWinID) {
        IWindow_s00e1_5c00* wProgress = (IWindow_s00e1_5c00*)((cSPUILayout*)mpPanelLayout)->FindWindowByID(progressWinID, true);
        if (wProgress) {
            ResourceKey key = {0, 0, 0};
            if (m->GetProgressLayoutKey(&key)) {
                LayoutPtr* slot = &mpLayout;
                if (slot->p) {
                    ((cSPUILayout*)slot->p)->Shutdown(1);
                    if (slot->p) {
                        cSPUILayout_s00e1_5c00* old = slot->p;
                        slot->p = 0;
                        old->Release();
                    }
                }
                ((LayoutStreamRefOps*)slot)->assign((CSpuiLayout*)new(kAllocNameUI, 0, 0, 0, 0) cSPUILayout_s00e1_5c00());
                ((cSPUILayout*)slot->p)->Init(*(const EA::ResourceMan::Key*)&key, 1, 0x5b598fa);
                ((cSPUILayout*)slot->p)->SetParentWin((EA::UTFWin::IWindow*)wProgress, 1, 0x5b598fa);
                wProgress->v94();
                wProgress->SetFlag(1, true);
                UpdateProgessIcons(slot->p, (IMission*)mission);
            }
        }
    } else if (mpLayout.p) {
        ((cSPUILayout*)mpLayout.p)->Shutdown(1);
        if (mpLayout.p) {
            cSPUILayout_s00e1_5c00* old = mpLayout.p;
            mpLayout.p = 0;
            old->Release();
        }
    }

    ((CardLayout*)this)->UpdateButtonStateA((IWindow_s00e1_3b50*)mission);
    ((CardLayout*)this)->UpdateButtonStateB((ISelectable*)mission);
    const bool bEditing = CommunityEditor_s00e17570() && CommunityEditor_s00e17570()->IsActive();
    const char bBusy = (char)((Ns00ae8390::Host*)SP::GetCommManager())->FUN_00ae9390();
    ((SP::cUIMissionCardPanel*)SP::Timeline())->SetCardsVisibility(!bEditing && !bBusy);
}
__forceinline void cUIMissionCard::SetMissionSub(void *m) { ((cMissionTracker*)this)->InitForSpace((SP::cSPMission*)m); }

void MakeHeap_e17b30(SortRef* first, SortRef* last, SortCmp_e13160 compare);   // 0x00e174d0 eastl::make_heap
void AdjustHeap_e17b30(SortRef* first, int topPosition, int heapSize, int position, SortRef value, SortCmp_e13160 compare); // 0x00e15f20 eastl::adjust_heap
void PopHeap_e17b30(SortRef* first, SortRef* last, SortCmp_e13160 compare);    // 0x00e17520 eastl::pop_heap
inline void SortHeap_e17b30(SortRef* first, SortRef* last, SortCmp_e13160 compare)
{
    for (; (last - first) > 1; --last)
        PopHeap_e17b30(first, last, compare);
}
// @ 0x00e17b30
__declspec(noinline) void PartialSort_e17b30(SortRef* first, SortRef* middle, SortRef* last, SortCmp_e13160 compare)
{
    // eastl::partial_sort
    MakeHeap_e17b30(first, middle, compare);
    for (SortRef* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const SortRef temp(*i);
            *i = *first;
            AdjustHeap_e17b30(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_e17b30(first, middle, compare);
}

// @ 0x00e17c10
void cUIMissionCard::UpdateDetails(char flag)
{    if (m_mission == 0) {
        return;
    }
    u32 mode = (u32)(unsigned long)SP::GetCurrentGameMode();
    switch (mode) {
    case 0x1654c05: {
        void *pc = m_mission;
        void *sub;
        if (pc != 0) {
            sub = ((void *(__thiscall *)(void *, u32))(*(void ***)pc)[0x0c / 4])(pc, 0x2aa5ada);
        } else {
            sub = 0;
        }
        SetMissionSub(sub);
        break;
    }
    case 0x1654c00:
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04: {
        void *pc = m_mission;
        void *sub;
        if (pc != 0) {
            sub = ((void *(__thiscall *)(void *, u32))(*(void ***)pc)[0x0c / 4])(pc, 0x14066ce5);
        } else {
            sub = 0;
        }
        UpdateFromMission(sub);
        break;
    }
    }
    if (flag == 0) {
        if (((bool (__thiscall *)(void *))(*(void ***)m_mission)[0x64 / 4])(m_mission)) {
            if (m_collapsed != 0) {
                InitForCreature(1, 1);
            } else {
                ResizeToContent(1, 1);
            }
        } else if (((bool (__thiscall *)(void *))(*(void ***)m_mission)[0x68 / 4])(m_mission)) {
            if (m_collapsed != 0) {
                InitForCreature(1, 2);
            } else {
                ResizeToContent(1, 2);
            }
        } else {
            if (m_collapsed != 0) {
                InitForCreature(1, 0);
            } else {
                ResizeToContent(1, 0);
            }
        }
    }}

struct cMessageData_s00e1_7cf0 {
    void *mData08;      // +0x08
    u32   mData0c;      // +0x0c
    u32   mData10;      // +0x10
    u32   mData14;      // +0x14
    u32   mData18;      // +0x18
    u32   mData1c;      // +0x1c
    u32   mData20;      // +0x20
    u32   mData24;      // +0x24
    u32   mData28;      // +0x28
    u32   mData2c;      // +0x2c
    u32   mMessageID;   // +0x30
    cMessageData_s00e1_7cf0(u32 id) : mMessageID(id) {}
};
struct cRefBase_s00e1_7cf0 {
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    long rc;
    cRefBase_s00e1_7cf0() { _InterlockedExchange(&rc, 0); }
};
struct cStandardMessage_s00e1_7cf0 : cMessageData_s00e1_7cf0, cRefBase_s00e1_7cf0 {
    u32 mData34;        // +0x34
    u32 mFlags;         // +0x38
    u32 mData3c;        // +0x3c
    cStandardMessage_s00e1_7cf0(u32 id) : cMessageData_s00e1_7cf0(id), mFlags(0) {}
    ~cStandardMessage_s00e1_7cf0();  // 0x00421cf0
};

struct cMsgServer_s00e1_7cf0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void SendMSG(u32 id, void *msg, void *target);
};

// @ 0x00e17cf0
void cUIMissionCard::DoExpand()
{
    m_collapsed = 1;
    m_animated = 1;
    UpdateDetails(0);
    cStandardMessage_s00e1_7cf0 msg(0xf46092d0);
    msg.mData08 = m_mission;
    ((cMsgServer_s00e1_7cf0 *)SP::MessageServer())->SendMSG(msg.mMessageID, &msg, 0);
}

// @ 0x00e17d60
void cUIMissionCard::DoCollapse()
{
    m_collapsed = 0;
    m_animated = 1;
    UpdateDetails(0);
}

// @ 0x00e17d70
void cUIMissionCard::Update()
{
    SPUI_GetElapsedSeconds();
    if (m_animator != 0) {
        if (!((cSPUIAnimator*)m_animator)->Empty()) {
            m_animated = 1;
            m_animator->Update();
        }
    }
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        void *sub;
        if (m_mission != 0) {
            sub = ((void *(__thiscall *)(void *, u32))(*(void ***)m_mission)[0x0c / 4])(m_mission, 0x2aa5ada);
        } else {
            sub = 0;
        }
        if (((bool (__thiscall *)(void *))FUN_00c44c90)(sub)) {
            u32 n = ((u32 (__thiscall *)(void *))(*(void ***)sub)[0xac / 4])(sub);
            if (n > 0) {
                UpdateDetails(1);
            }
        }
    }
}

// @ 0x00e17df0
void cUIMissionCardPanel_s00e1_7c10::Refresh()
{
    int n = (int)(mCards.mpEnd - mCards.mpBegin);
    for (int i = 0; i < n; i++) {
        void *&card = mCards.mpBegin[i];
        if (card == 0) {
            continue;
        }
        void *sub = ((void *(__thiscall *)(void *, u32))(*(void ***)card)[0x0c / 4])(card, 0x334c6eec);
        if (sub != 0) {
            ((cUIMissionCard *)sub)->UpdateDetails(0);
        }
    }
}

// @ 0x00e17e40
void cUIMissionCardPanel_s00e1_7c10::UpdateCardDetails(void *mission)
{
    int count = (int)(mCards.mpEnd - mCards.mpBegin);
    for (int i = 0; i < count; i++) {
        void *&card = mCards.mpBegin[i];
        if (card == 0) {
            continue;
        }
        void *sub = ((void *(__thiscall *)(void *, u32))(*(void ***)card)[0x0c / 4])(card, 0x334c6eec);
        if (sub == 0) {
            continue;
        }
        if (*(void **)((u8 *)sub + 0x9c) != mission) {
            continue;
        }
        ((cUIMissionCard *)sub)->UpdateDetails(0);
    }
}

typedef SortObj Obj_e17ea0;
typedef SortRef Ref_e17ea0;
typedef SortCmp_e13160 Cmp_e17ea0;
const Ref_e17ea0& Median_e17ea0(const Ref_e17ea0& a, const Ref_e17ea0& b, const Ref_e17ea0& c, Cmp_e17ea0 compare);     // 0x00e14f30 eastl::median
Ref_e17ea0* GetPartition_e17ea0(Ref_e17ea0* first, Ref_e17ea0* last, Ref_e17ea0 pivotValue, Cmp_e17ea0 compare);       // 0x00e17aa0 eastl::get_partition
// @ 0x00e17ea0
void QuickSortImpl_e17ea0(Ref_e17ea0* first, Ref_e17ea0* last, int kRecursionCount, Cmp_e17ea0 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Ref_e17ea0* const position(GetPartition_e17ea0(first, last,
            Median_e17ea0(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_e17ea0(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_e17b30(first, last, last, compare);
}

// @ 0x00e17f40
void cUIMissionCard::Setup(void *mission, char a, char b)
{
    if (!((cUICard*)this)->Init(*(bool*)&b)) {
        return;
    }
    void *old = m_mission;
    if (mission != old) {
        if (mission != 0) {
            ((void (__thiscall *)(void *))(*(void ***)mission)[0])(mission);
        }
        m_mission = mission;
        if (old != 0) {
            ((void (__thiscall *)(void *))(*(void ***)old)[1])(old);
        }
    }
    UpdateDetails(0);
    if (a != 0) {
        ((void (__thiscall *)(void *, int))(*(void ***)this)[0x28 / 4])(this, 0);
    } else {
        ((void (__thiscall *)(void *, int))(*(void ***)this)[0x2c / 4])(this, 0);
    }
}

// @ 0x00e17fb0
bool cUIMissionCardPanel_s00e1_7c10::RemoveMissionCard(void *mission)
{
    void **end = mCards.mpEnd;
    for (void **it = mCards.mpBegin; it != end; ++it) {
        void *card = *it;
        if (card == 0) {
            continue;
        }
        void *sub = ((void *(__thiscall *)(void *, u32))(*(void ***)card)[0x0c / 4])(card, 0x334c6eec);
        if (sub == 0) {
            continue;
        }
        if (*(void **)((u8 *)sub + 0x9c) != mission) {
            continue;
        }
        if (m_field3c != 0) {
            if (((void *(__thiscall *)(void *))FUN_006c0200)(m_field3c) == sub) {
                ((C*)m_field3c)->SetX(0);
            }
        }
        ((void (__thiscall *)(void *))(*(void ***)sub)[0x1c / 4])(sub);
        void **next = it + 1;
        if (next < mCards.mpEnd) {
            FUN_006782c0(next, mCards.mpEnd, it);
        }
        mCards.mpEnd = mCards.mpEnd - 1;
        void *tail = *mCards.mpEnd;
        if (tail != 0) {
            ((void (__thiscall *)(void *))(*(void ***)tail)[1])(tail);
        }
        ((SP::cUIMissionCardPanel*)this)->UpdateCardPositions();
        return true;
    }
    return false;
}

struct MissionCardHandler {
    virtual void v0();
    virtual void v1();
    virtual int AddRef();
    virtual int Release();
    void Shutdown(); // 0x00e492d0
};
struct MissionCardRange {
    void** begin;
    void** end;
    void** Erase(void** first, void** last); // 0x00e25bd0
};

// @ 0x00e180d0
void cUIMissionCardList::ReleaseAll()
{
    MissionCardRange& cards = *(MissionCardRange*)&m_vec28;
    int n = (int)(cards.end - cards.begin);
    for (int i = 0; i < n; i++) {
        void* card = cards.begin[i];
        ((void (__thiscall *)(void*))(*(void***)card)[0x1c / 4])(card);
    }
    cards.Erase(cards.begin, cards.end);
    if (m_field54) {
        ((cSPUILayout*)m_field54)->Shutdown(true);
        cSPUILayout* layout = (cSPUILayout*)m_field54;
        if (layout) {
            m_field54 = 0;
            layout->Release();
        }
    }
    if (m_field3c) {
        ((C*)m_field3c)->Close();
        MissionCardHandler* handler = (MissionCardHandler*)m_field3c;
        if (handler) {
            m_field3c = 0;
            handler->Release();
        }
    }
}

struct CountedCard_00e18150 {
    virtual void AddRef();     // +0x00
    virtual void Release();    // +0x04
};
struct NewCard_00e18150 {
    char mBody[0x9c];
    NewCard_00e18150();        // 0x00e147a0
};
struct CardRef_00e18150 {
    CountedCard_00e18150* mpObject;
    CardRef_00e18150(CountedCard_00e18150* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    CardRef_00e18150(const CardRef_00e18150& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    static void* operator new(unsigned int, void* place) throw() { return place; }
    ~CardRef_00e18150() { if (mpObject) mpObject->Release(); }
};
struct CardRefVector_00e18150 {
    CardRef_00e18150* mpBegin;
    CardRef_00e18150* mpEnd;
    CardRef_00e18150* mpCapacity;
    __declspec(noalias) void DoInsertValue(CardRef_00e18150* position, const CardRef_00e18150& value);   // 0x00aea5d0
    void push_back(const CardRef_00e18150& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) CardRef_00e18150(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// @ 0x00e18150
void *cUIMissionCardPanel_s00e1_7c10::AddMissionCard(u32 mission)
{
    NewCard_00e18150* const card = new (kAllocNameUI, 0, 0, 0, 0) NewCard_00e18150;
    {
        CardRef_00e18150 ref((CountedCard_00e18150*)card);
        ((CardRefVector_00e18150*)&mCards)->push_back(ref);
    }
    ((cUIBadgeCard*)card)->InitBadgeCard(mission, false);
    ((SP::cUIMissionCardPanel*)this)->UpdateCardPositions();
    return card;
}

struct NewCard_00e18200 {
    char mBody[0xa0];
    NewCard_00e18200();        // 0x00e141a0
};
// intrusive pointer to the unlock panel (reference count in vtable slots 8 / 0xc)
struct UnlockPanelRef_00e18200 {
    SP::IRefObjB* mpObject;
    UnlockPanelRef_00e18200& operator=(SP::IRefObjB* pObject) {
        if (pObject != mpObject) {
            SP::IRefObjB* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
// @ 0x00e18200
__declspec(noinline) void *cUIMissionCardPanel_s00e1_7c10::SetupMissionCard(void *mission, u32 a, u32 b, char c)
{
    NewCard_00e18200* const card = new (kAllocNameUI, 0, 0, 0, 0) NewCard_00e18200;
    {
        CardRef_00e18150 ref((CountedCard_00e18150*)card);
        ((CardRefVector_00e18150*)&mCards)->push_back(ref);
    }
    ((cUIMissionCard *)card)->Setup(mission, (char)a, (char)b);
    CardCompare_e18050 compare;
    FUN_00e18050(mCards.mpBegin, mCards.mpEnd, compare);
    ((SP::cUIMissionCardPanel*)this)->UpdateCardPositions();
    if (c != 0) {
        if (m_field3c == 0) {
            void *raw = operator new[](0xa4, g_13f09b4, 0, 0, 0, 0);
            *(UnlockPanelRef_00e18200 *)&m_field3c =
                raw != 0 ? (SP::IRefObjB *)(void *)new (raw) cUnlockPanelImpl : 0;
            ((cUnlockPanel*)m_field3c)->FUN_00e49a40((IRefCounted*)card);
        } else {
            ((C*)m_field3c)->SetX(card);
        }
    }
    return card;
}

// @ 0x00e18340
void cUIMissionCardList::RemoveHandlerAndRelease()
{
    ReleaseAll();
    if (m_handler40 != 0) {
        EA::Messaging::Server* h = (EA::Messaging::Server*)m_handler40;
        m_handler40 = 0;
        ::EA::Messaging::RemoveHandler(h, m_h44, m_h48, m_h4c, m_h50);
    }
}

// @ 0x00e18380
char cPanelHandler24::HandleMessage(u32 msg, void *arg)
{
    switch (msg) {
        case 0xf46092d0:
            ((cUIMissionCardPanel*)((cUIMissionCardPanel_s00e1_7c10 *)((u8 *)this - 0x24)))->CollapseOtherMissionCards(*(IMission**)((u8 *)arg + 8));
            return true;

        case 0x38cf2ff:
            ((cUIMissionCardPanel_s00e1_7c10 *)((u8 *)this - 0x24))->RemoveMissionCard(*(void **)((u8 *)arg + 8));
            break;

        case 0x38cf2fd: {
            SP::cSPMission* const changed = *(SP::cSPMission**)((u8 *)arg + 8);
            if (changed == 0)
                break;
            // a step of a multi-step mission is shown on its parent's card
            SP::cSPMission* const parent = *(SP::cSPMission**)((u8 *)changed + 0x17c);
            SP::cSPMission* const mission = parent ? parent : changed;
            cUIMissionCardPanel_s00e1_7c10 *const self = ((cUIMissionCardPanel_s00e1_7c10 *)((u8 *)this - 0x24));

            if (((cUIMissionCardPanel*)self)->HasMissionCard((IMission*)mission)) {
                if (mission->IsActive()
                    && (((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febe50(mission, 0)
                        || ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febc70() == (uint32_t)mission))
                    self->UpdateCardDetails(mission);
                else
                    self->RemoveMissionCard(mission);
            } else if (((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febe50(mission, 0)) {
                if (SP::GetCurrentGameMode() == SP::kSpaceMode)
                    self->SetupMissionCard(mission, 1, 1, 0);
                else
                    self->SetupMissionCard(mission, ((u8 (__thiscall *)(void *))(*(void ***)mission)[0x180 / 4])(mission), 1, 0);
            } else if (((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febc70() == (uint32_t)mission) {
                if (SP::GetCurrentGameMode() == SP::kSpaceMode)
                    self->SetupMissionCard(mission, 1, 1, 0);
                else
                    self->SetupMissionCard(mission, 0, 1, 0);
            }
            break;
        }
    }
    return false;
}

// views for RefreshFromMissionList: the manager's mission vector and the thiscall helpers it uses
struct MissionVec_e184d0 {
    void **mpBegin;
    void **mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    void *operator[](int i) const { return mpBegin[i]; }
};
struct cMission_e184d0 {
    u8 pad[0x17c];
    cMission_e184d0 *mpRootMission;                      // +0x17c
    cMission_e184d0 *GetRootMission() { if (mpRootMission) return mpRootMission; return this; }
};
struct cMissionCardOwner_e184d0 {
    bool HasMissionCard(void *mission);                  // 0x00e15cd0
};

// @ 0x00e184d0
void cUIMissionCardPanel_s00e1_7c10::RefreshFromMissionList()
{
    if (SP::GetCurrentGameMode() != SP::kSpaceMode) {
        return;
    }
    MissionVec_e184d0 &list = *(MissionVec_e184d0*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList();
    for (int i = 0, n = list.size(); i < n; i++) {
        cMission_e184d0 *m = (cMission_e184d0 *)list[i];
        if (m == 0) {
            continue;
        }
        void *mission = m->GetRootMission();
        if (((cMissionCardOwner_e184d0 *)this)->HasMissionCard(mission)) {
            continue;
        }
        if (mission != 0 && ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febe50(mission, 0)) {
            SetupMissionCard(mission, 0, 1, 0);
        } else if (((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febc70() == (uint32_t)mission) {
            SetupMissionCard(mission, 0, 1, 0);
        }
    }
    void *o = ((BadgeMgrS_s0057_5ea0*)SpaceGameGet()->GetPlayerTribe())->FUN_00575ea0();
    if (o != 0) {
        AddMissionCard((u32)o);
    }
}

// @ 0x00e19c70
unsigned cMissionLog_s00e1_8d40::FUN_00e19c70(int mode)
{
    unsigned r = 0;
    switch (mode) {
    case (int)0x1654c01: r = 0xdb4fc333; break;
    case (int)0x1654c02: r = 0xe9c06b4e; break;
    case (int)0x1654c04: r = 0x355fd400; break;
    case (int)0x1654c05: r = 0x1cfaca92; break;
    }
    return r;
}

// @ 0x00e19d10
void cMissionLog_s00e1_8d40::FUN_00e19d10(int x)
{
    if (((cSPUILayout*)mLayout)->IsVisible() && mField6c) {
        ((cSPUIFeedList*)mField6c)->FUN_00663350(x);
    }
}

// @ 0x00e19d30
bool cSortMissions::operator()(int* a, int* b)
{
    int* pa = a ? (int*)(*(int(__thiscall**)(int*, int))((char*)(*(int**)a) + 0xc))(a, 0x2aa5ada) : 0;
    int* pb = b ? (int*)(*(int(__thiscall**)(int*, int))((char*)(*(int**)b) + 0xc))(b, 0x2aa5ada) : 0;
    void* list = ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList();
    int* cur = (int*)*(int*)list;
    int n = (*((int*)list + 1) - (int)cur) >> 2;
    int k1 = -1;
    int k2 = -1;
    for (int i = 0; i < n; ++i) {
        int v = *cur;
        if (v == (int)pa) k1 = i;
        else if (v == (int)pb) k2 = i;
        if (k1 != -1 && k2 != -1) break;
        ++cur;
    }
    return k1 < k2;
}

// @ 0x00e19dd0
// Item ordering in the current game mode: true when a's entry comes after b's.
struct cOrderedItemSource {
};
extern "C" bool __stdcall cSortMissionsByMode(int* a, int* b)
{
    int mode = (int)SP::GetCurrentGameMode();
    switch (mode) {
    case 0x1654c05: {
        int* pa = a ? (int*)(*(int(__thiscall**)(int*, int))((char*)(*(int**)a) + 0xc))(a, 0x2aa5ada) : 0;
        int* pb = b ? (int*)(*(int(__thiscall**)(int*, int))((char*)(*(int**)b) + 0xc))(b, 0x2aa5ada) : 0;
        void* list = ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList();
        int* cur = (int*)*(int*)list;
        int n = (*((int*)list + 1) - (int)cur) >> 2;
        int k1 = -1;
        int k2 = -1;
        for (int i = 0; i < n; ++i) {
            int v = *cur;
            if (v == (int)pa) k1 = i;
            else if (v == (int)pb) k2 = i;
            if (k1 != -1 && k2 != -1) break;
            ++cur;
        }
        return k1 > k2;
    }
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04: {
        int* pa = a ? (int*)(*(int(__thiscall**)(int*, int))((char*)(*(int**)a) + 0xc))(a, 0x14066ce5) : 0;
        int* pb = b ? (int*)(*(int(__thiscall**)(int*, int))((char*)(*(int**)b) + 0xc))(b, 0x14066ce5) : 0;
        void* src;
        if (mode == 0x1654c01) src = (void*)GetCreatureMissionManager();
        else if (mode == 0x1654c02) src = (void*)TribeMissionManager();
        else src = (void*)FUN_00d004b0();
        void* list = ((Q0fd_s0098_92e0*)src)->GetArg();
        int* cur = (int*)*(int*)list;
        int n = (*((int*)list + 1) - (int)cur) >> 2;
        int k1 = -1;
        int k2 = -1;
        for (int i = 0; i < n; ++i) {
            int v = *cur;
            if (v == (int)pa) k1 = i;
            else if (v == (int)pb) k2 = i;
            if (k1 != -1 && k2 != -1) break;
            ++cur;
        }
        return k1 > k2;
    }
    default:
        return false;
    }
}

// @ 0x00e19f60
bool __stdcall CompareWString(void* pa, void* pb)
{
    KeyObject_s00e19f60* a = (KeyObject_s00e19f60*)pa;
    KeyObject_s00e19f60* b = (KeyObject_s00e19f60*)pb;

    SP::cSPMission* recA = a ? a->GetRecord(0x2aa5ada) : 0;
    SP::cSPMission* recB = b ? b->GetRecord(0x2aa5ada) : 0;

    Empire_s00e19f60* ea = (Empire_s00e19f60*)recA->GetOwnerEmpire();
    Empire_s00e19f60* eb = (Empire_s00e19f60*)recB->GetOwnerEmpire();

    if (!ea)
        return false;
    if (!eb)
        return true;

    u32 playerEmpire = SP::GetPlayerEmpireID();

    if (ea->mEmpireID == playerEmpire && eb->mEmpireID != playerEmpire)
        return true;
    if (ea->mEmpireID != playerEmpire && eb->mEmpireID == playerEmpire)
        return false;

    const wchar_t* nameB = ((Name_s00e19f60*)FUN_005c65e0(eb))->mpName;
    const wchar_t* nameA = ((Name_s00e19f60*)FUN_005c65e0(ea))->mpName;
    return wcscmp(nameA, nameB) < 0;
}

// @ 0x00e1a040
bool __stdcall CompareMissionsByDistanceToReference(cIObject* a, cIObject* b)
{
    cSPMission* missionA = a ? a->AsInterface(kMissionInterfaceId) : 0;
    cSPMission* missionB = b ? b->AsInterface(kMissionInterfaceId) : 0;

    cPlanet* planetA = ((cPlanet*)((SP::cSPMission*)missionA)->GetSourcePlanet());
    cPlanet* planetB = ((cPlanet*)((SP::cSPMission*)missionB)->GetSourcePlanet());
    if (!planetA)
        return false;
    if (!planetB)
        return true;

    cCelestialBody* bodyA = planetA->mpRecord->GetCelestialBody();
    cCelestialBody* bodyB = planetB->mpRecord->GetCelestialBody();
    cGameState* game = GetGameState();

    return LengthSqA(DeltaToReference(bodyA, game)) < LengthSqB(DeltaToReference(bodyB, game));
}

// @ 0x00e1a1a0
uint32_t __fastcall FUN_00e1a1a0(CIndexedArray* pThis)
{
    char* il2c_v0;
    int t1002;
    int t1001 = pThis->mIndex_90;
    if (t1001 >= 0) {
        il2c_v0 = (char*)pThis + 68;
        if (t1001 < ((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2)) {
            return (uint32_t)(*(int*)((char*)(*(int*)&pThis->mBegin_44) + t1001*4));
        }
    }
    return (uint32_t)(0);
}

// the comparators of the insertion sorts below: each forwards to the function that compares two objects
struct MissionNameLess_s00e1a5e0 {
    __forceinline bool operator()(SortObj* a, SortObj* b) const
    {
        // retail passes the comparator in ecx, which the __stdcall function ignores
        union { bool (__stdcall* mpFunction)(void*, void*); bool (MissionNameLess_s00e1a5e0::*mpMethod)(SortObj*, SortObj*) const; } call;
        call.mpFunction = CompareWString;  // 0x00e19f60
        return (this->*call.mpMethod)(a, b);
    }
};
struct MissionDistanceLess_s00e1a6b0 {
    __forceinline bool operator()(SortObj* a, SortObj* b) const
    {
        // retail passes the comparator in ecx, which the __stdcall function ignores
        union { bool (__stdcall* mpFunction)(cIObject*, cIObject*); bool (MissionDistanceLess_s00e1a6b0::*mpMethod)(SortObj*, SortObj*) const; } call;
        call.mpFunction = CompareMissionsByDistanceToReference;  // 0x00e1a040
        return (this->*call.mpMethod)(a, b);
    }
};
struct cGameNoun;
struct BioProtectorSort {                  // defined in SPGonzago/SPSimulatorUniverse.cpp
    bool CompareAndCheck(cGameNoun* a, cGameNoun* b);   // 0x0100dc20
};
struct NounLess_s0100ed20 {
    __forceinline bool operator()(SortObj* a, SortObj* b) const { return ((BioProtectorSort*)this)->CompareAndCheck((cGameNoun*)a, (cGameNoun*)b); }
};

// eastl::insertion_sort_simple as these copies were built: the iterators are set up before the value is copied
// (eastl/sort.h copies the value first, which orders one instruction differently)
template <typename Iterator, typename Compare>
void InsertionSortSimple_s00e1a5e0(Iterator first, Iterator last, Compare compare)
{
    for (Iterator current = first; current != last; ++current) {
        Iterator end(current), prev(current);
        const SortRef value(*current);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x00e1a5e0
template void InsertionSortSimple_s00e1a5e0(SortRef* first, SortRef* last, MissionNameLess_s00e1a5e0 compare);
// @ 0x00e1a6b0
template void eastl::insertion_sort(SortRef* first, SortRef* last, MissionDistanceLess_s00e1a6b0 compare);
// @ 0x00e1a780
template void InsertionSortSimple_s00e1a5e0(SortRef* first, SortRef* last, MissionDistanceLess_s00e1a6b0 compare);
// @ 0x0100ed20
template void eastl::insertion_sort(SortRef* first, SortRef* last, NounLess_s0100ed20 compare);
// @ 0x0100edf0
template void InsertionSortSimple_s00e1a5e0(SortRef* first, SortRef* last, NounLess_s0100ed20 compare);

// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_e1a850 {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_e1a850 {
    Obj_e1a850* mpObject;
    Ref_e1a850(const Ref_e1a850& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_e1a850() { if (mpObject) mpObject->Release(); }
    Ref_e1a850& operator=(const Ref_e1a850& x) { return operator=(x.mpObject); }
    Ref_e1a850& operator=(Obj_e1a850* pObject) {
        if (pObject != mpObject) {
            Obj_e1a850* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_e1a850*() const { return mpObject; }
};
struct Cmp_e1a850 {
    bool operator()(Obj_e1a850* a, Obj_e1a850* b) const;   // 0x00e19dd0
};
// @ 0x00e1a850
__declspec(noinline) const Ref_e1a850& Median_e1a850(const Ref_e1a850& a, const Ref_e1a850& b, const Ref_e1a850& c, Cmp_e1a850 compare)
{
    // eastl::median
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}

// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_e1a8d0 {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_e1a8d0 {
    Obj_e1a8d0* mpObject;
    Ref_e1a8d0(const Ref_e1a8d0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_e1a8d0() { if (mpObject) mpObject->Release(); }
    Ref_e1a8d0& operator=(const Ref_e1a8d0& x) { return operator=(x.mpObject); }
    Ref_e1a8d0& operator=(Obj_e1a8d0* pObject) {
        if (pObject != mpObject) {
            Obj_e1a8d0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_e1a8d0*() const { return mpObject; }
};
struct Cmp_e1a8d0 {
    bool operator()(Obj_e1a8d0* a, Obj_e1a8d0* b) const;   // 0x00e19d30
};
// @ 0x00e1a8d0
__declspec(noinline) const Ref_e1a8d0& Median_e1a8d0(const Ref_e1a8d0& a, const Ref_e1a8d0& b, const Ref_e1a8d0& c, Cmp_e1a8d0 compare)
{
    // eastl::median
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}

// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_e1a950 {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_e1a950 {
    Obj_e1a950* mpObject;
    Ref_e1a950(const Ref_e1a950& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_e1a950() { if (mpObject) mpObject->Release(); }
    Ref_e1a950& operator=(const Ref_e1a950& x) { return operator=(x.mpObject); }
    Ref_e1a950& operator=(Obj_e1a950* pObject) {
        if (pObject != mpObject) {
            Obj_e1a950* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_e1a950*() const { return mpObject; }
};
struct Cmp_e1a950 {
    bool operator()(Obj_e1a950* a, Obj_e1a950* b) const;   // 0x00e19f60
};
// @ 0x00e1a950
__declspec(noinline) const Ref_e1a950& Median_e1a950(const Ref_e1a950& a, const Ref_e1a950& b, const Ref_e1a950& c, Cmp_e1a950 compare)
{
    // eastl::median
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}

// @ 0x00e1aa50
void PromoteHeap_e1aa50(SortRef* first, int topPosition, int position, SortRef value, SortCmp_e19dd0 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && compare(*(first + parentPosition), value); parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

// @ 0x00e1ab00
void PromoteHeap_e1ab00(SortRef* first, int topPosition, int position, SortRef value, SortCmp_e19d30 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && compare(*(first + parentPosition), value); parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

// @ 0x00e1abb0
void PromoteHeap_e1abb0(SortRef* first, int topPosition, int position, SortRef value, SortCmp_e19f60 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && compare(*(first + parentPosition), value); parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

// @ 0x00e1ac60
void PromoteHeap_e1ac60(SortRef* first, int topPosition, int position, SortRef value, SortCmp_e1a040 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && compare(*(first + parentPosition), value); parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

void AdjustHeap_e1b120(SortRef* first, int topPosition, int heapSize, int position, SortRef value, SortNoCmp compare); // 0x00e1adf0 eastl::adjust_heap
// @ 0x00e1b120
void PopHeap_e1b120(SortRef* first, SortRef* last, SortNoCmp compare)
{
    // eastl::pop_heap
    const SortRef tempBottom(*(last - 1));
    *(last - 1) = *first;
    AdjustHeap_e1b120(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}

void AdjustHeap_e1b1b0(SortRef* first, int topPosition, int heapSize, int position, SortRef value, SortNoCmp compare); // 0x00e1aed0 eastl::adjust_heap
// @ 0x00e1b1b0
void PopHeap_e1b1b0(SortRef* first, SortRef* last, SortNoCmp compare)
{
    // eastl::pop_heap
    const SortRef tempBottom(*(last - 1));
    *(last - 1) = *first;
    AdjustHeap_e1b1b0(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}

void AdjustHeap_e1b240(SortRef* first, int topPosition, int heapSize, int position, SortRef value, SortNoCmp compare); // 0x00e1afb0 eastl::adjust_heap
// @ 0x00e1b240
void PopHeap_e1b240(SortRef* first, SortRef* last, SortNoCmp compare)
{
    // eastl::pop_heap
    const SortRef tempBottom(*(last - 1));
    *(last - 1) = *first;
    AdjustHeap_e1b240(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}

// @ 0x00e1b2d0
cMissionPanelDerived* cMissionPanelDerived::Construct()
{
    cUIMissionCardPanelStub::Construct();

    // Retail stores the four vftable pointers immediately after the base
    // Construct call, ahead of the zero-fill block, with the shared
    // `xor eax,eax` hoisted above them. If all four are plain member stores
    // the scheduler sinks the whole group below the zero fill, so the +0x40
    // slot is written through the member's address (the base-subobject
    // vftable assignment), which keeps the group in place.
    vf00 = (void*)SP::g_missionButtonVtbl00;
    vf08 = (void*)SP::g_missionButtonVtbl08;
    vf0c = (void*)SP::g_missionButtonVtbl0c;
    void** const ppVft40 = &vf40;
    *ppVft40 = (void*)SP::g_missionButtonVtbl40;

    m44 = 0;
    m48 = 0;
    m4c = 0;

    m58 = 0;
    m5c = 0;
    m60 = 0;
    m64 = 0;
    m68 = 0;
    m6c = 0;
    m70 = 0;
    m74 = 0;
    m78 = 0;
    m7c = 0;
    m80 = 0;
    m84 = 0;
    m88 = 0;

    m94 = 0;
    m8c = (void*)0x67a2ae0;
    m90 = -1;

    return this;
}

typedef Obj_e1a850 Obj_e1b600;
typedef Ref_e1a850 Ref_e1b600;
typedef Cmp_e1a850 Cmp_e1b600;
namespace s00b2a8d0 { struct AutoRef_s00b2a8d0; void SwapRefs(AutoRef_s00b2a8d0* pA, AutoRef_s00b2a8d0* pB); }
__forceinline void FUN_00b2af00(int* a, int* b)   // 0x00b2af00 eastl::iter_swap over intrusive pointers
{ s00b2a8d0::SwapRefs((s00b2a8d0::AutoRef_s00b2a8d0*)a, (s00b2a8d0::AutoRef_s00b2a8d0*)b); }
// @ 0x00e1b600
__declspec(noinline) Ref_e1b600* GetPartition_e1b600(Ref_e1b600* first, Ref_e1b600* last, Ref_e1b600 pivotValue, Cmp_e1b600 compare)
{
    // eastl::get_partition
    for (; ; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        FUN_00b2af00((int*)first, (int*)last);
    }
}

typedef Obj_e1a850 Obj_e1b690;
typedef Ref_e1a850 Ref_e1b690;
typedef Cmp_e1a850 Cmp_e1b690;
void MakeHeap_e1b690(Ref_e1b690* first, Ref_e1b690* last, Cmp_e1b690 compare);   // 0x00e1b380 eastl::make_heap
void AdjustHeap_e1b690(Ref_e1b690* first, int topPosition, int heapSize, int position, Ref_e1b690 value, Cmp_e1b690 compare); // 0x00e1ad10 eastl::adjust_heap
void PopHeap_e1b690(Ref_e1b690* first, Ref_e1b690* last, Cmp_e1b690 compare);    // 0x00e1b3d0 eastl::pop_heap
inline void SortHeap_e1b690(Ref_e1b690* first, Ref_e1b690* last, Cmp_e1b690 compare)
{
    for (; (last - first) > 1; --last)
        PopHeap_e1b690(first, last, compare);
}
// @ 0x00e1b690
__declspec(noinline) void PartialSort_e1b690(Ref_e1b690* first, Ref_e1b690* middle, Ref_e1b690* last, Cmp_e1b690 compare)
{
    // eastl::partial_sort
    MakeHeap_e1b690(first, middle, compare);
    for (Ref_e1b690* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const Ref_e1b690 temp(*i);
            *i = *first;
            AdjustHeap_e1b690(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_e1b690(first, middle, compare);
}

typedef Obj_e1a8d0 Obj_e1b800;
typedef Ref_e1a8d0 Ref_e1b800;
typedef Cmp_e1a8d0 Cmp_e1b800;
void MakeHeap_e1b800(Ref_e1b800* first, Ref_e1b800* last, Cmp_e1b800 compare);   // 0x00e1b420 eastl::make_heap
void AdjustHeap_e1b800(Ref_e1b800* first, int topPosition, int heapSize, int position, Ref_e1b800 value, Cmp_e1b800 compare); // 0x00e1adf0 eastl::adjust_heap
void PopHeap_e1b800(Ref_e1b800* first, Ref_e1b800* last, Cmp_e1b800 compare);    // 0x00e1b470 eastl::pop_heap
inline void SortHeap_e1b800(Ref_e1b800* first, Ref_e1b800* last, Cmp_e1b800 compare)
{
    for (; (last - first) > 1; --last)
        PopHeap_e1b800(first, last, compare);
}
// @ 0x00e1b800
__declspec(noinline) void PartialSort_e1b800(Ref_e1b800* first, Ref_e1b800* middle, Ref_e1b800* last, Cmp_e1b800 compare)
{
    // eastl::partial_sort
    MakeHeap_e1b800(first, middle, compare);
    for (Ref_e1b800* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const Ref_e1b800 temp(*i);
            *i = *first;
            AdjustHeap_e1b800(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_e1b800(first, middle, compare);
}

typedef Obj_e1a950 Obj_e1b970;
typedef Ref_e1a950 Ref_e1b970;
typedef Cmp_e1a950 Cmp_e1b970;
void MakeHeap_e1b970(Ref_e1b970* first, Ref_e1b970* last, Cmp_e1b970 compare);   // 0x00e1b4c0 eastl::make_heap
void AdjustHeap_e1b970(Ref_e1b970* first, int topPosition, int heapSize, int position, Ref_e1b970 value, Cmp_e1b970 compare); // 0x00e1aed0 eastl::adjust_heap
void PopHeap_e1b970(Ref_e1b970* first, Ref_e1b970* last, Cmp_e1b970 compare);    // 0x00e1b510 eastl::pop_heap
inline void SortHeap_e1b970(Ref_e1b970* first, Ref_e1b970* last, Cmp_e1b970 compare)
{
    for (; (last - first) > 1; --last)
        PopHeap_e1b970(first, last, compare);
}
// @ 0x00e1b970
__declspec(noinline) void PartialSort_e1b970(Ref_e1b970* first, Ref_e1b970* middle, Ref_e1b970* last, Cmp_e1b970 compare)
{
    // eastl::partial_sort
    MakeHeap_e1b970(first, middle, compare);
    for (Ref_e1b970* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const Ref_e1b970 temp(*i);
            *i = *first;
            AdjustHeap_e1b970(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_e1b970(first, middle, compare);
}

// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_e1bae0 {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_e1bae0 {
    Obj_e1bae0* mpObject;
    Ref_e1bae0(const Ref_e1bae0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_e1bae0() { if (mpObject) mpObject->Release(); }
    Ref_e1bae0& operator=(const Ref_e1bae0& x) { return operator=(x.mpObject); }
    Ref_e1bae0& operator=(Obj_e1bae0* pObject) {
        if (pObject != mpObject) {
            Obj_e1bae0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_e1bae0*() const { return mpObject; }
};
struct Cmp_e1bae0 {
    bool operator()(Obj_e1bae0* a, Obj_e1bae0* b) const;   // 0x00e1a040
};
void MakeHeap_e1bae0(Ref_e1bae0* first, Ref_e1bae0* last, Cmp_e1bae0 compare);   // 0x00e1b560 eastl::make_heap
void AdjustHeap_e1bae0(Ref_e1bae0* first, int topPosition, int heapSize, int position, Ref_e1bae0 value, Cmp_e1bae0 compare); // 0x00e1afb0 eastl::adjust_heap
void PopHeap_e1bae0(Ref_e1bae0* first, Ref_e1bae0* last, Cmp_e1bae0 compare);    // 0x00e1b5b0 eastl::pop_heap
inline void SortHeap_e1bae0(Ref_e1bae0* first, Ref_e1bae0* last, Cmp_e1bae0 compare)
{
    for (; (last - first) > 1; --last)
        PopHeap_e1bae0(first, last, compare);
}
// @ 0x00e1bae0
__declspec(noinline) void PartialSort_e1bae0(Ref_e1bae0* first, Ref_e1bae0* middle, Ref_e1bae0* last, Cmp_e1bae0 compare)
{
    // eastl::partial_sort
    MakeHeap_e1bae0(first, middle, compare);
    for (Ref_e1bae0* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const Ref_e1bae0 temp(*i);
            *i = *first;
            AdjustHeap_e1bae0(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_e1bae0(first, middle, compare);
}

// ---- what cUIMissionButton::SetTracked (0x00e1bbc0) uses
struct CursorFields { uint32_t a, b, c; CursorFields() {} CursorFields(uint32_t x, uint32_t y, uint32_t z) : a(x), b(y), c(z) {} };
struct CursorProvider { char* FindFirst24(unsigned int key, CursorFields fields); };   // 0x00ba54f0
struct AssetDiscovery_Data { void* ConstructPlain(); };                      // 0x00dd0da0
struct AssetView_fa20 { char mData[0x108]; AssetView_fa20(); };                                 // 0x00657f70
struct RCObj; struct RCRef { RCObj* p; RCRef& Assign(RCObj* q); };           // 0x006428c0
namespace port_0082a500 { struct ScrollFrame { void UpdateVertical(bool reset); }; }   // 0x0082a500
extern "C" CursorProvider* OnlineSystem() throw(...);                        // 0x0067de90
extern "C" bool CreateImageFromResource2(const void* key, void** image, uint32_t group, int width, int height) throw(...);   // 0x00806230
extern "C" void* __fastcall cEmpireFUN_00c30c80(void* empire) throw(...);        // 0x00c30c80
extern "C" void* __fastcall cEmpireGetHomePlanet(void* empire) throw(...);        // 0x00c31730
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };                      // 0x00a16f40
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };                // 0x00ce6950
struct Tribe; struct Vec3; bool __fastcall GetTribeSpeciesKey(Tribe* pSelf, int, Vec3* pOut);   // 0x00c8eb50
namespace nTracked {
struct cText {                                      // eastl wide string
    wchar_t *mpBegin, *mpEnd, *mpCapacity;
    uint32_t mAllocator;
    cText(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(text); }
    ~cText() { if ((mpCapacity - mpBegin) > 1 && mpBegin) delete[] mpBegin; }
};
struct cMissionFlags { uint8_t mPad[0x130]; uint32_t mFlags; };
inline bool Bit(uint32_t flags, int n) { return (flags >> n) & 1; }
struct cSpecies { uint8_t mPad[0x504]; CursorFields mKey; };                 // +0x504
struct cEmpireView { uint8_t mPad00[0x10]; int mPoliticalID; uint8_t mPad14[0x84 - 0x14]; int mName; };   // +0x10, +0x84
struct cInfo {                                      // SP::cTelemetryItem: a time, a type and a list of values
    uint32_t mTime[2];
    uint32_t mType;
    int *mpValues, *mpEnd, *mpCapacity;             // +0x0c
    uint32_t mAllocator[2];
    cInfo() { ((::EA::DateTime::DateTime*)this)->Set(::EA::DateTime::kTimeFrameLocal); mpValues = 0; mpEnd = 0; mpCapacity = 0; }
    ~cInfo() { if (mpValues && mpValues[-1]) delete[] mpValues; }
};
struct cButton {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual IWindow_s00e1_5c00* AsWindow();         // +0x10
    virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void SetButtonState(int state, int on); // +0x28
};
struct cTextOption { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void SetWrap(int on); };   // +0x1c
template <int N> struct cSlots : cSlots<N - 1> { virtual void Pad(char (*)[N]); };
template <> struct cSlots<0> {};
struct cSpaceMission : cSlots<0xc4 / 4> { virtual void GetTitle(cText* out); };                            // +0xc4
struct cStageMission9c : cSlots<0x9c / 4> { virtual void GetTitle(cText* out); };                          // +0x9c
struct cStageMissionB0 : cSlots<0xb0 / 4> { virtual void GetImage(void** out); };                          // +0xb0
struct cFlagWindow : cSlots<0x7c / 4> { virtual void SetFlag(int flag, int on); };
struct cImage { virtual void AddRef(); virtual void Release(); };
template <class T> struct cRef {
    T* p;
    cRef() : p(0) {}
    ~cRef() { if (p) p->Release(); }
    cRef& operator=(T* q) { if (q != p) { T* const old = p; if (q) q->AddRef(); p = q; if (old) old->Release(); } return *this; }
    T** Slot() { if (p) { T* const old = p; p = 0; old->Release(); } return &p; }
    T* operator->() const { return p; }
    operator T*() const { return p; }
    bool Has() const { return p != 0; }
};
struct cDrawable : cSlots<0x14 / 4> { virtual void SetImage(cImage* image); };                             // +0x14
struct cFace { CursorFields mKey; char* mpInfo; cFace(char* info) : mKey(0, 0, 0), mpInfo(info) {} };
struct cPortrait : cSlots<1> { virtual void SetFace(const cFace* face); virtual void Release(); };          // +0x04, +0x08
struct cPortraitView { virtual void AddRef(); virtual void Release(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18();
    virtual void Show(IWindow_s00e1_5c00* window, cPortrait* portrait, int a, int b);                       // +0x1c
    virtual void Stop(); virtual void s24(); virtual void SetActive(int on); virtual void s2c(); virtual void SetMode(int a, int b); };   // +0x20, +0x28, +0x30
struct cImageWindow : cSlots<0x90 / 4> { virtual void Refresh(); };                                        // +0x90
struct cDrawableWindow : cSlots<0xa8 / 4> { virtual IMission* GetDrawable(); };                            // +0xa8
struct cItems { IMission **b, **e, **c; int size() const { return (int)(e - b); } IMission* operator[](int i) const { return b[i]; } };
template <class T> __forceinline T* Ptr(T* p) { return p; }
template <class T> struct cPtr { T* p; cPtr(T* q) : p(q) {} T* operator->() const { return p; } operator T*() const { return p; } };
struct cButtonState {                               // cUIMissionButton as SetTracked uses it
    uint8_t mPad00[0x10];
    uint32_t mMissionType;                          // +0x10
    uint32_t mPad14;
    ::cSPUILayout* mpLayout;                        // +0x18
    uint8_t mPad1c[0x44 - 0x1c];
    cItems mItems;   // +0x44
    uint8_t mPad50[0x58 - 0x50];
    port_0082a500::ScrollFrame* mpScroll;                    // +0x58
    LayoutPtr mpIcons;                              // +0x5c
    StripPtr mpStrip;                               // +0x60
    RCRef mpPortrait;                               // +0x64
    cRef<cPortraitView> mpView;                     // +0x68
    uint8_t mPad6c[0x90 - 0x6c];
    int mIndex;                                     // +0x90

    IWindow_s00e1_5c00* Find(uint32_t id) const { return (IWindow_s00e1_5c00*)mpLayout->FindWindowByID(id, true); }
};
inline bool IsTracked(void* mission) { return ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febe50(mission, 0) != 0; }
__forceinline void ResetLayout(LayoutPtr& slot)
{
    if (slot.p) {
        cSPUILayout_s00e1_5c00* const old = slot.p;
        slot.p = 0;
        old->Release();
    }
}
typedef cSpecies* (MissionStub::*GetSpecies)();
inline cSpecies* TargetSpecies(void* mission) { return (((MissionStub*)mission)->*reinterpret_cast<GetSpecies>(&MissionStub::FUN_00c2e780))(); }
struct cTribeMission { void* FUN_00c2f680(); };     // 0x00c2f680, the tribe the mission is about
typedef bool (__thiscall* GetTribeKey)(void* tribe, CursorFields* out);
}

// @ 0x00e1bbc0
void SP::cUIMissionButton::SetTracked()
{
    using namespace nTracked;
    cButtonState* const state = (cButtonState*)this;
    if (!state->mpLayout)
        return;

    IMission* item = state->mIndex >= 0 && state->mIndex < state->mItems.size() ? state->mItems[state->mIndex] : 0;
    ::cSPMission* mission = 0;
    IMission* stage = 0;
    void* tribe = 0;
    void* species = 0;
    if (state->mMissionType == 0x1654c05)
        mission = item ? (::cSPMission*)item->Cast(0x2aa5ada) : 0;
    else {
        stage = item ? (IMission*)item->Cast(0x14066ce5) : 0;
        if (stage) {
            stage->m80();
            stage->OnShown();
            species = stage->Cast(0x7406a570);
            tribe = stage->Cast(0x34364118);
        }
    }

    IWindow_s00e1_5c00* window = state->Find(0x51d2fb8);
    if (window) {
        cButton* button = (cButton*)window->Cast(0x8ed27e7a);
        if (button) {
            if (mission) {
                button->AsWindow()->SetFlag(1, true);
                button->SetButtonState(1, 1);
                Ptr(button)->SetButtonState(4, ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febe50(mission, 0));
            } else
                button->AsWindow()->SetFlag(1, false);
        }
    }

    window = state->Find(0x3c4925e);
    if (window) {
        if (mission) {
            window->SetFlag(1, true);
            uint32_t flags;
            // one value on both sides: cl joins them again, the extra block only ends the zero register earlier
            if (state->mIndex)
                flags = ((const cMissionFlags*)mission)->mFlags;
            else
                flags = ((const cMissionFlags*)mission)->mFlags;
            ((cFlagWindow*)window)->SetFlag(2, Bit(flags, 4) || Bit(flags, 0) ? 0 : 1);
        } else
            window->SetFlag(1, false);
    }

    window = state->Find(0x519cac8);
    if (window) {
        window->SetFlag(2, true);
        cText title(kEmptyString16);
        if (mission)
            ((cSpaceMission*)mission)->GetTitle(&title);
        else if (stage)
            ((cStageMission9c*)stage)->GetTitle(&title);
        else if (tribe)
            ((cStageMission9c*)tribe)->GetTitle(&title);
        else
            *(string16*)&title = SP::cString(0x8b96f855, 0x667c672, 0).c_str();
        window->SetCaption(title.mpBegin);
        cTextOption* option = (cTextOption*)window->Cast(0xf15f4bd);
        if (option)
            option->SetWrap(1);
        if (state->mpScroll)
            state->mpScroll->UpdateVertical(true);
    }

    window = state->Find(0xf3ec5429);
    if (window) {
        window->SetFlag(2, true);
        cText rewards(kEmptyString16);
        if (mission)
            ((SP::cSPMission*)mission)->GetRewardsNames((eastl::basic_string<wchar_t, eastl::allocator>*)&rewards);
        else if (stage && stage->GetStatusFill())
            stage->GetStatusText((string16*)&rewards);
        else if (tribe && ((IMission*)tribe)->GetStatusFill())
            ((IMission*)tribe)->GetStatusText((string16*)&rewards);
        window->SetCaption(rewards.mpBegin);
    }

    cRef<cPortraitView>& view = state->mpView;
    if (view)
        view->Stop();
    RCRef& portrait = state->mpPortrait;
    if (portrait.p)
        ((cPortrait*)portrait.p)->Release();

    IWindow_s00e1_5c00* face = state->Find(0x519ccf8);
    cInfo ownInfo;
    cInfo* info = 0;
    if (face) {
        face->SetFlag(1, false);
        if (mission) {
            SP::cEmpire* empire = (SP::cEmpire*)((SP::cSPMission*)mission)->GetOwnerEmpire();
            if (empire) {
                cSpecies* profile = (cSpecies*)cEmpireFUN_00c30c80(empire);
                if (profile) {
                    ((SP::cTelemetryItem*)&ownInfo)->SetDataSize(12);
                    ownInfo.mpValues[1] = profile->mKey.b;
                    ownInfo.mpValues[2] = profile->mKey.a;
                    ownInfo.mpValues[3] = profile->mKey.c;
                    void* const home = cEmpireGetHomePlanet(empire);
                    if (home)
                        ownInfo.mpValues[5] = (int)((cStarRecordRef_s00ce_6950*)home)->GetCommContext();
                    ownInfo.mpValues[6] = 5;
                    ownInfo.mpValues[7] = ((cEmpireView*)empire)->mPoliticalID;
                    ownInfo.mpValues[9] = ((cEmpireView*)empire)->mName;
                    ownInfo.mpValues[10] = 0;
                    info = &ownInfo;
                }
            }
        } else if (stage && OnlineSystem()) {
            if (species && TargetSpecies(species))
                info = (cInfo*)OnlineSystem()->FindFirst24(8, TargetSpecies(species)->mKey);
            else if (tribe && ((cTribeMission*)tribe)->FUN_00c2f680()) {
                CursorFields key(0, 0, 0);
                if (((GetTribeKey)&GetTribeSpeciesKey)(((cTribeMission*)tribe)->FUN_00c2f680(), &key))
                    info = (cInfo*)OnlineSystem()->FindFirst24(state->mMissionType != 0x1654c02 ? 10 : 9, key);
            }
        }
        if (info) {
            cFace shown((char*)info);
            shown.mKey.a = info->mpValues[2];
            shown.mKey.c = info->mpValues[3];
            shown.mKey.b = info->mpValues[1];
            if (!portrait.p) {
                void* memory = operator new[](0x9c, "UI/AssetDiscovery_Data", 0, 0, 0, 0);
                portrait.Assign(memory ? (RCObj*)((AssetDiscovery_Data*)memory)->ConstructPlain() : 0);
            }
            ((cPortrait*)portrait.p)->SetFace(&shown);
            if (!view)
                view = (cPortraitView*)new ("UI/AssetDiscovery_View", 0, 0, 0, 0) AssetView_fa20();
            view->Show(face, (cPortrait*)portrait.p, 0, 0);
            view->SetMode(0, 0);
            view->SetActive(1);
            face->SetFlag(1, true);
        }
    }

    IWindow_s00e1_5c00* frame = state->Find(0x94095992);
    if (frame)
        frame->SetFlag(1, false);
    window = state->Find(0xaaa0012);
    if (window) {
        window->SetFlag(1, false);
        if (!info) {
            cRef<cImage> image;
            if (mission) {
                CursorFields key;
                ((SP::cSPMission*)mission)->GetMessageVector((::EA::ResourceMan::Key*)&key);
                CreateImageFromResource2(&key, (void**)image.Slot(), 0, -1, -1);
            } else if (stage)
                Ptr((cStageMissionB0*)stage)->GetImage((void**)((::AutoRefCount*)&image)->AsPPTypeParam());
            if (image) {
                if (frame)
                    frame->SetFlag(1, true);
                window->SetFlag(1, true);
                IMission* drawable = ((cDrawableWindow*)window)->GetDrawable();
                if (drawable) {
                    cDrawable* imageDrawable = (cDrawable*)drawable->Cast(0xef3c47cf);
                    if (imageDrawable) {
                        imageDrawable->SetImage(image);
                        ((cImageWindow*)window)->Refresh();
                    }
                }
            }
        }
    }

    window = state->Find(0x94a4a6ea);
    if (window) {
        window->SetFlag(1, false);
        if (species || tribe) {
            StripPtr& strip = state->mpStrip;
            if (!strip.p) {
                strip.Set(new (kAllocNameUI, 0, 0, 0, 0) cSPUIRelationshipStrip_s00e1_5c00());
                strip.p->Init(window);
            }
            if (species) {
                ((::cSPUIRelationshipStrip*)strip.p)->FUN_00e2ed70(((SP::cSPCreatureSpeciesMission*)species)->GetRelationship());
                window->SetFlag(1, true);
            } else if (tribe) {
                ((::cSPUIRelationshipStrip*)strip.p)->FUN_00e2ef80(((IMissionValue*)tribe)->FUN_00c2f650());
                window->SetFlag(1, true);
            }
        }
    }

    if (stage) {
        const uint32_t iconsID = ((MissionPropertyReader*)stage)->FUN_00c2ec80();
        if (iconsID) {
            IWindow_s00e1_5c00* icons = state->Find(iconsID);
            if (icons) {
                ResourceKey key = { 0, 0, 0 };
                if (stage->GetProgressIconLayout(&key)) {
                    LayoutPtr& slot = state->mpIcons;
                    if (slot.p) {
                        ((::cSPUILayout*)slot.p)->SetParentWin(0, true, 0x5b598fa);
                        ((::cSPUILayout*)slot.p)->Shutdown(true);
                        ResetLayout(slot);
                    }
                    slot.Set(new (kAllocNameUI, 0, 0, 0, 0) cSPUILayout_s00e1_5c00());
                    slot.p->Init(&key, 1, 0x5b598fa);
                    ((::cSPUILayout*)slot.p)->SetParentWin((::EA::UTFWin::IWindow*)icons, true, 0x5b598fa);
                    icons->v94();
                    icons->SetFlag(1, true);
                    UpdateProgessIcons(slot.p, item);
                }
            }
        } else if (state->mpIcons.p) {
            ((::cSPUILayout*)state->mpIcons.p)->Shutdown(true);
            ResetLayout(state->mpIcons);
        }
        stage->OnDone();
    }
}

typedef Obj_e1a850 Obj_e1c570;
typedef Ref_e1a850 Ref_e1c570;
typedef Cmp_e1a850 Cmp_e1c570;
// @ 0x00e1c570
void QuickSortImpl_e1c570(Ref_e1c570* first, Ref_e1c570* last, int kRecursionCount, Cmp_e1c570 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Ref_e1c570* const position(GetPartition_e1b600(first, last,
            Median_e1a850(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_e1c570(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_e1b690(first, last, last, compare);
}

typedef Obj_e1a8d0 Obj_e1c610;
typedef Ref_e1a8d0 Ref_e1c610;
typedef Cmp_e1a8d0 Cmp_e1c610;
Ref_e1c610* GetPartition_e1c610(Ref_e1c610* first, Ref_e1c610* last, Ref_e1c610 pivotValue, Cmp_e1c610 compare);       // 0x00e1b770 eastl::get_partition
// @ 0x00e1c610
void QuickSortImpl_e1c610(Ref_e1c610* first, Ref_e1c610* last, int kRecursionCount, Cmp_e1c610 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Ref_e1c610* const position(GetPartition_e1c610(first, last,
            Median_e1a8d0(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_e1c610(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_e1b800(first, last, last, compare);
}

typedef Obj_e1a950 Obj_e1c6b0;
typedef Ref_e1a950 Ref_e1c6b0;
typedef Cmp_e1a950 Cmp_e1c6b0;
Ref_e1c6b0* GetPartition_e1c6b0(Ref_e1c6b0* first, Ref_e1c6b0* last, Ref_e1c6b0 pivotValue, Cmp_e1c6b0 compare);       // 0x00e1b8e0 eastl::get_partition
// @ 0x00e1c6b0
void QuickSortImpl_e1c6b0(Ref_e1c6b0* first, Ref_e1c6b0* last, int kRecursionCount, Cmp_e1c6b0 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Ref_e1c6b0* const position(GetPartition_e1c6b0(first, last,
            Median_e1a950(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_e1c6b0(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_e1b970(first, last, last, compare);
}

typedef Obj_e1bae0 Obj_e1c750;
typedef Ref_e1bae0 Ref_e1c750;
typedef Cmp_e1bae0 Cmp_e1c750;
const Ref_e1c750& Median_e1c750(const Ref_e1c750& a, const Ref_e1c750& b, const Ref_e1c750& c, Cmp_e1c750 compare);     // 0x00e1a9d0 eastl::median
Ref_e1c750* GetPartition_e1c750(Ref_e1c750* first, Ref_e1c750* last, Ref_e1c750 pivotValue, Cmp_e1c750 compare);       // 0x00e1ba50 eastl::get_partition
// @ 0x00e1c750
void QuickSortImpl_e1c750(Ref_e1c750* first, Ref_e1c750* last, int kRecursionCount, Cmp_e1c750 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Ref_e1c750* const position(GetPartition_e1c750(first, last,
            Median_e1c750(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_e1c750(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_e1bae0(first, last, last, compare);
}

// @ 0x00e1ca30
namespace SP {
void cUIMissionButton::Shutdown()
{
    if (mpMessageServer != 0)
    {
        IMessageServer* pServer = mpMessageServer;
        mpMessageServer = 0;
        EA::Messaging::RemoveHandler(pServer, mpHandlerArg, mpMessageIds, mMessageIdCount, mHandlerFlags);
    }
    if (mpCategoryA != 0)
    {
        ((cSPUIFeedListCategory_s0066_4c90*)mpCategoryA)->ShutdownChildren();
        if (mpCategoryA != 0)
        {
            cSPUIFeedCategory* pOld = mpCategoryA;
            mpCategoryA = 0;
            pOld->Release();
        }
    }
    if (mpCategoryB != 0)
    {
        ((cSPUIFeedListCategory_s0066_4c90*)mpCategoryB)->ShutdownChildren();
        if (mpCategoryB != 0)
        {
            cSPUIFeedCategory* pOld = mpCategoryB;
            mpCategoryB = 0;
            pOld->Release();
        }
    }
    if (mpObj68 != 0)
    {
        mpObj68->Stop();
        if (mpObj68 != 0)
        {
            IObj68* pOld = mpObj68;
            mpObj68 = 0;
            pOld->Release();
        }
    }
    if (mpObj64 != 0)
    {
        mpObj64->Detach();
        if (mpObj64 != 0)
        {
            IObj64* pOld = mpObj64;
            mpObj64 = 0;
            pOld->mSub10.Release();
        }
    }
    if (mpObj60 != 0)
    {
        ((cSPUIRelationshipStrip*)mpObj60)->FUN_00e2ed40();
        if (mpObj60 != 0)
        {
            IObj60* pOld = mpObj60;
            mpObj60 = 0;
            pOld->ReleaseB();
        }
    }
    mStars.erase(mStars.mpBegin, mStars.mpEnd);
    if (mpFeedList != 0)
    {
        ((FeedList*)mpFeedList)->FUN_006628d0();
        if (mpFeedList != 0)
        {
            cSPUIFeedList_s00e1_bbc0* pOld = mpFeedList;
            mpFeedList = 0;
            pOld->Release();
        }
    }
    if (mpScrollFrame != 0)
    {
        mpScrollFrame->Shutdown();
        if (mpScrollFrame != 0)
        {
            cScrollFrameVertical* pOld = mpScrollFrame;
            mpScrollFrame = 0;
            pOld->Release();
        }
    }
    if (mpLayout != 0)
    {
        IWinWindow* pHandlerWindow = mpLayout->FindWindowByID(0x5ee1ee0, 1);
        if (pHandlerWindow != 0)
            pHandlerWindow->SetHandler(&static_cast<cUIMissionButtonHandler&>(reinterpret_cast<cUIMissionButtonBases&>(*this)));
    }
    reinterpret_cast<cUIMissionCardPanel_s00e1_bbc0*>(this)->ShutdownCard();
}
}  // namespace SP

// @ 0x00e1cb80
namespace SP {
__declspec(noinline) void FUN_00e1cb80(SortRef* first, SortRef* last, SortCmp_e1cb80 compare)
{
    FUN_00e1c8b0(first, last, compare);
    _ReadWriteBarrier();
}
}  // namespace SP

// @ 0x00e1cba0
namespace SP {
void cUIMissionButton::Destroy()
{
    mpVtbl00 = (void*)&g_missionButtonVtbl00;
    mpVtbl08 = (void*)&g_missionButtonVtbl08;
    mpVtbl0c = (void*)&g_missionButtonVtbl0c;
    mpVtbl40 = (void*)&g_missionButtonVtbl40;

    Shutdown();

    // The original repeats the message-handler removal here (it is already done by Shutdown, so
    // this copy never runs; it is kept because the retail body contains it).
    if (mpMessageServer != 0)
    {
        IMessageServer* pServer = mpMessageServer;
        mpMessageServer = 0;
        EA::Messaging::RemoveHandler(pServer, mpHandlerArg, mpMessageIds, mMessageIdCount, mHandlerFlags);
    }

    if (mpCategoryB != 0)
        mpCategoryB->Release();
    if (mpCategoryA != 0)
        mpCategoryA->Release();
    if (mpFeedList != 0)
        mpFeedList->Release();
    if (mpObj68 != 0)
        mpObj68->Release();
    if (mpObj64 != 0)
        mpObj64->mSub10.Release();
    if (mpObj60 != 0)
        mpObj60->ReleaseB();
    if (mpObj5c != 0)
        mpObj5c->ReleaseB();
    if (mpScrollFrame != 0)
        mpScrollFrame->Release();

    mStars.~cStarRecordList();

    reinterpret_cast<cUIMissionCardPanel_s00e1_bbc0*>(this)->DestroyMembers();
}
}  // namespace SP

// @ 0x00e1cc80
namespace SP {
void cUIMissionButton::CreateMissionButton(void* p1, void* p2, void* p3, void* p4)
{
    ((IWinWindow*)this)->Activate();
    reinterpret_cast<cUIMissionCardPanel_s00e1_bbc0*>(this)->OnNotify(p1, p2, p3, p4);
    if (mpLayout == 0)
        return;

    void* pRawFeed = operator new[](0x6c, (char const*)kAllocNameUI, 0, 0, 0, 0);
    cSPUIFeedList_s00e1_bbc0* pNewFeed = pRawFeed != 0 ? (cSPUIFeedList_s00e1_bbc0*)((cSPUIFeedList_s00e1_bbc0*)pRawFeed)->Ctor() : 0;
    {
        cSPUIFeedList_s00e1_bbc0* pOldFeed = mpFeedList;
        if (pNewFeed != pOldFeed)
        {
            if (pNewFeed != 0)
                pNewFeed->AddRef();
            mpFeedList = pNewFeed;
            if (pOldFeed != 0)
                pOldFeed->Release();
        }
    }

    cSPUIFeedList_s00e1_bbc0* pFeed = mpFeedList;
    pFeed->AddWindow(mpLayout->FindWindowByID(0x519ab80, 1), 0x215ee951, 0, 0);

    {
        void* pNewCatA = ((FeedList*)mpFeedList)->FUN_00662a40(0x9e5ecccf);
        cSPUIFeedCategory* pOldCatA = mpCategoryA;
        if (pNewCatA != pOldCatA)
        {
            if (pNewCatA != 0)
                ((IRefObjB*)pNewCatA)->AddRef();
            mpCategoryA = (cSPUIFeedCategory*)pNewCatA;
            if (pOldCatA != 0)
                pOldCatA->Release();
        }
    }
    {
        void* pNewCatB = ((FeedList*)mpFeedList)->FUN_00662a40(0x897576da);
        cSPUIFeedCategory* pOldCatB = mpCategoryB;
        if (pNewCatB != pOldCatB)
        {
            if (pNewCatB != 0)
                ((IRefObjB*)pNewCatB)->AddRef();
            mpCategoryB = (cSPUIFeedCategory*)pNewCatB;
            if (pOldCatB != 0)
                pOldCatB->Release();
        }
    }

    IWinWindow* pScroll = mpLayout->FindWindowByID(0x519cac8, 1);
    if (pScroll != 0)
    {
        pScroll->Attach();

        void* pRawSfv = operator new[](0x48, (char const*)("UI/cSPUIScrollFrameVertical"), 0, 0, 0, 0);
        cScrollFrameVertical* pNewSfv =
            pRawSfv != 0 ? (cScrollFrameVertical*)((cScrollFrameVertical*)pRawSfv)->Ctor() : 0;
        {
            cScrollFrameVertical* pOldSfv = mpScrollFrame;
            if (pNewSfv != pOldSfv)
            {
                if (pNewSfv != 0)
                    pNewSfv->AddRef();
                mpScrollFrame = pNewSfv;
                if (pOldSfv != 0)
                    pOldSfv->Release();
            }
        }

        if (((SFV*)mpScrollFrame)->Create(0xaef7d6ba, 1, 0))
        {
            IWinWindow* pContent = (IWinWindow*)pScroll->GetContent();
            IWinWindow* pObj10 = mpScrollFrame->mpObj10;
            IWinWindow* pObj18 = mpScrollFrame->mpObj18;
            pContent->SetParent(pObj10);

            float4* pRect = pScroll->GetRect();
            float4 rect;
            rect.x = pRect->x;
            rect.y = pRect->y;
            rect.z = pRect->z;
            rect.w = pRect->w;
            rect.z += ((SFV*)mpScrollFrame)->GetScrollOffset();
            pObj10->SetRect(&rect);

            pContent->SetOwner(pScroll);
            pObj18->SetParent(pScroll);
            pScroll->SetPosition(0.0f, 0.0f);
        }
    }

    IWinWindow* pWindow = mpLayout->FindWindowByID(0x67a2ae0, 1);
    if (pWindow != 0)
    {
        pWindow->Attach();
        pWindow->SetSize(4, 1);
        mWindowId = 0x67a2ae0;
    }

    if (mpCategoryA != 0)
        ((cSPUIFeedListCategory_s0066_4c90*)mpCategoryA)->ShutdownChildren();
    if (mpCategoryB != 0)
        ((cSPUIFeedListCategory_s0066_4c90*)mpCategoryB)->ShutdownChildren();
    mStars.erase(mStars.mpBegin, mStars.mpEnd);
    SetTracked();

    void* pHandlerArg = &mpVtbl0c;
    IMessageServer* pServer = (IMessageServer*)SP::MessageServer();
    mpMessageServer = pServer;
    mpHandlerArg = pHandlerArg;
    mpMessageIds = g_missionMessageIds;
    mMessageIdCount = 5;
    mHandlerFlags = 0;
    if (pServer != 0 && pHandlerArg != 0)
    {
        uint32_t offset = 0;
        do
        {
            pServer->Subscribe(pHandlerArg, *(const uint32_t*)((const char*)g_missionMessageIds + offset));
            offset += 4;
        } while (offset < 0x14);
    }

    if (pWindow != 0)
        pWindow->Release();
    if (pScroll != 0)
        pScroll->Release();
}
}  // namespace SP

// @ 0x00e1cfb0
namespace SP {
void cUIMissionButton::ShutdownList()
{
    if (mpFeedList != 0)
        ((FeedList*)mpFeedList)->FUN_00662920(false);
    if (mpCategoryA != 0)
        ((cSPUIFeedListCategory_s0066_4c90*)mpCategoryA)->ShutdownChildren();
    if (mpCategoryB != 0)
        ((cSPUIFeedListCategory_s0066_4c90*)mpCategoryB)->ShutdownChildren();
    mStars.erase(mStars.mpBegin, mStars.mpEnd);
    SetTracked();
    ::cUIHints* pHints = FUN_0067cac0();
    if (pHints != 0)
        FUN_0067cac0()->SetEnabled(1, 1);
    reinterpret_cast<cUIMissionCardPanel_s00e1_bbc0*>(this)->ShutdownA();
}
}  // namespace SP

// The list's sort functions take their comparator as an empty class by value.
void FUN_00e1c830(SortRef* first, SortRef* last, SortCmp_e1cb80 compare);   // 0x00e1c830
void FUN_00e1c930(SortRef* first, SortRef* last, SortCmp_e1cb80 compare);   // 0x00e1c930
void FUN_00e1c9b0(SortRef* first, SortRef* last, SortCmp_e1cb80 compare);   // 0x00e1c9b0

struct MissionRef_00e1d020 {
    SortObj* mpObject;
    // tests the parameter, not the member: cl drops the test where the mission was already read through
    MissionRef_00e1d020(SP::cSPMission* mission) : mpObject((SortObj*)mission)
    {
        if (mission)
            ((SortObj*)mission)->AddRef();
    }
    MissionRef_00e1d020(SortObj* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    MissionRef_00e1d020(const MissionRef_00e1d020& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    static void* operator new(unsigned int, void* place) throw() { return place; }
    ~MissionRef_00e1d020() { if (mpObject) mpObject->Release(); }
    operator IMission*() const { return (IMission*)mpObject; }
};
// The panel's list of missions (+0x44).
struct MissionRefVector_00e1d020 {
    MissionRef_00e1d020* mpBegin;
    MissionRef_00e1d020* mpEnd;
    MissionRef_00e1d020* mpCapacity;
    __declspec(noalias) void DoInsertValue(MissionRef_00e1d020* position, const MissionRef_00e1d020& value);   // 0x00aea5d0
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    MissionRef_00e1d020& operator[](uint32_t n) { return mpBegin[n]; }
    __forceinline void push_back(const MissionRef_00e1d020& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) MissionRef_00e1d020(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct MissionList_00e1d020 {
    SortObj** mpBegin;
    SortObj** mpEnd;
};
// A game mode's mission manager: all its missions go to the list.
static __forceinline void AppendMissions_00e1d020(MissionRefVector_00e1d020& missions, Q0fd_s0098_92e0* manager)
{
    if (manager) {
        MissionList_00e1d020& list = *(MissionList_00e1d020*)manager->GetArg();
        for (SortObj** it = list.mpBegin, ** const last = list.mpEnd; it != last; ++it) {
            MissionRef_00e1d020 mission(*it);
            missions.push_back(mission);
        }
    }
}
// interface_cast: the object's interface with this id, or null
static __forceinline void* MissionCast_00e1d020(const MissionRef_00e1d020& ref, uint32_t id) { return ref.mpObject ? ((IMission*)ref.mpObject)->Cast(id) : 0; }

// eastl::string16 with the constructor that copies a text
struct Title_00e1d020 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    Title_00e1d020(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((::cWString*)this)->RangeInitialize(text); }
    ~Title_00e1d020() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    __forceinline Title_00e1d020& operator=(const Title_00e1d020& x)
    {
        if (&x != this)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
struct FeedItemFields_00e1d020 {
    uint8_t  mPad000[0x14c];
    uint32_t mTemplateID;      // +0x14c
    uint8_t  mPad150[0x188 - 0x150];
    uint32_t mFeedID;          // +0x188
};
// The card's image, passed to CW::SetImg by value: 12 bytes built in the argument slot.
struct CardImageArg_00e1d020 {
    CardImage_00e1d020 mData;
    __forceinline explicit CardImageArg_00e1d020(const SP::cSPMission* m)
    {
        if (m->mFlags & 1)
            mData = gEventCardImage;
        else
            mData = gMissionCardImage;
    }
    CardImageArg_00e1d020(const CardImageArg_00e1d020& x) : mData(x.mData) { }
};
static __forceinline void ShowIfUsed_00e1d020(cSPUIFeedListCategory* category, bool open)
{
    if (open)
        category->FUN_006644e0((uint32_t)((S_00664600*)category)->Count() > 0);
    else
        category->FUN_00664580((uint32_t)((S_00664600*)category)->Count() > 0);
}

// Called in both arms of Refresh's card setup; retail shares the code. The barrier keeps `text` a variable of its
// own: without it, or with one call after the arms, cl puts item and mission in each other's register.
static __forceinline void SetName_00e1d020(FeedItem* item, const Title_00e1d020& title)
{
    const wchar_t* const text = title.mpBegin;
    _ReadWriteBarrier();
    item->FUN_00668000(text);
}

// @ 0x00e1d020
void cUIMissionCardPanel_s00e1_d020::Refresh()
{
    if (mpCategoryA)
        ((cSPUIFeedListCategory_s0066_4c90*)mpCategoryA)->ShutdownChildren();
    if (mpCategoryB)
        ((cSPUIFeedListCategory_s0066_4c90*)mpCategoryB)->ShutdownChildren();

    MissionRefVector_00e1d020& missions = (MissionRefVector_00e1d020&)mSlots;
    mSlots.Erase(mSlots.mpBegin, mSlots.mpEnd);
    SetTracked();

    switch (mnMissionType) {
    case 0x1654c05: {
        MissionList_00e1d020& list = *(MissionList_00e1d020*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList();
        for (SortObj** it = list.mpBegin, ** const last = list.mpEnd; it != last; ++it) {
            SP::cSPMission* const mission = (SP::cSPMission*)*it;
            if (!mission->mpParentMission.mpObject && mission->IsVisibleInUI() && mission->IsActive()) {
                MissionRef_00e1d020 ref(mission);
                ((W00e1c7f0*)&missions)->FUN_00e1c7f0((const P&)ref);
            }
        }
        switch (mMissionButtonId) {
        case 0x67a2878: FUN_00e1c830((SortRef*)mSlots.mpBegin, (SortRef*)mSlots.mpEnd, SortCmp_e1cb80()); break;
        case 0x67a2ae0: SP::FUN_00e1cb80((SortRef*)mSlots.mpBegin, (SortRef*)mSlots.mpEnd, SortCmp_e1cb80()); break;
        case 0x67a2b48: FUN_00e1c930((SortRef*)mSlots.mpBegin, (SortRef*)mSlots.mpEnd, SortCmp_e1cb80()); break;
        case 0x67a2be0: FUN_00e1c9b0((SortRef*)mSlots.mpBegin, (SortRef*)mSlots.mpEnd, SortCmp_e1cb80()); break;
        }
        break;
    }
    case 0x1654c01:
        AppendMissions_00e1d020(missions, (Q0fd_s0098_92e0*)GetCreatureMissionManager());
        FUN_00e1c830((SortRef*)mSlots.mpBegin, (SortRef*)mSlots.mpEnd, SortCmp_e1cb80());
        break;
    case 0x1654c02:
        AppendMissions_00e1d020(missions, (Q0fd_s0098_92e0*)TribeMissionManager());
        FUN_00e1c830((SortRef*)mSlots.mpBegin, (SortRef*)mSlots.mpEnd, SortCmp_e1cb80());
        break;
    case 0x1654c04:
        AppendMissions_00e1d020(missions, (Q0fd_s0098_92e0*)FUN_00d004b0());
        FUN_00e1c830((SortRef*)mSlots.mpBegin, (SortRef*)mSlots.mpEnd, SortCmp_e1cb80());
        break;
    }

    SlotVector& slots = mSlots;
    mnSelected = missions.size() > 0 ? (uint32_t)mnSelected % (uint32_t)(slots.mpEnd - slots.mpBegin) : -1;

    if (mpCategoryB && mpCategoryA) {
        const int count = (int)missions.size();
        for (int i = 0; i < count; ++i) {
            bool completed = false;
            if (mnMissionType != 0x1654c05)
                completed = ((IMission*)missions[i])->GetKind() == 5;
            cSPUIFeedListCategory* const category = (cSPUIFeedListCategory*)(completed ? mpCategoryB : mpCategoryA);
            FeedItem* const item = category->AddFeed(0x81b50b35, -1);
            if (item) {
                ((FeedItemFields_00e1d020*)item)->mTemplateID = 0x51cf9f0;
                ((FeedItemFields_00e1d020*)item)->mFeedID = i + 0x6146391;
                SP::cSPMission* const mission = (SP::cSPMission*)MissionCast_00e1d020(missions[i], 0x2aa5ada);
                Title_00e1d020 title(kEmptyString16);
                if (mission) {
                    if (!(mission->mFlags & 1)) {
                        if (mission->GetOwnerEmpire())
                            title = *(Title_00e1d020*)FUN_005c65e0(mission->GetOwnerEmpire());
                    } else if (mission->GetTargetPlanet()) {
                        void* const empire = ((CPlanet*)mission->GetTargetPlanet())->FUN_00c71e30();
                        if (empire)
                            title = *(Title_00e1d020*)FUN_005c65e0(empire);
                    }
                    (((CW*)item)->*(void (CW::*)(CardImageArg_00e1d020))&CW::SetImg)(CardImageArg_00e1d020(mission));
                    const int color = ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febf80(mission);
                    ((C_00666a40*)item)->m(color);
                    SetName_00e1d020(item, title);
                } else {
                    IMission* const step = (IMission*)MissionCast_00e1d020(missions[i], 0x14066ce5);
                    if (step) {
                        step->OnShown();
                        step->GetText90((string16*)&title);
                        step->OnDone();
                    }
                    SetName_00e1d020(item, title);
                }
            }
        }
        if (mnMissionType == 0x1654c05)
            ShowIfUsed_00e1d020((cSPUIFeedListCategory*)mpCategoryB, true);
        else
            ShowIfUsed_00e1d020((cSPUIFeedListCategory*)mpCategoryB, false);
        ShowIfUsed_00e1d020((cSPUIFeedListCategory*)mpCategoryA, false);
    }

    FeedItem* selected = ((cSPUIFeedListCategory*)mpCategoryA)->FUN_006646c0(mnSelected + 0x6146391);
    if (!selected)
        selected = ((cSPUIFeedListCategory*)mpCategoryB)->FUN_006646c0(mnSelected + 0x6146391);
    if (selected)
        mpFeedList->FUN_00662c10(selected);
    SetTracked();
}

// @ 0x00e1d610
void cUIMissionCardPanel_s00e1_d020::SetSlot(void* pMission)
{    SetVisibleSlot(pMission);

    if (GetUIHints() != nullptr)
        GetUIHints()->SetEnabled(0, 1);

    Refresh();

    if (mpFeedList != nullptr)
        mpFeedList->FUN_00662920(true);

    SP::cString str(0x8b96f855, 0x60c9908, nullptr);
    SetTitle((int)str.c_str());

    if (pMission != nullptr) {
        IWindow_s00e1_d020* pMissionWindow = (IWindow_s00e1_d020*)pMission;
        void* pObject = pMissionWindow->GetObject(0x34066a80);
        if (pObject != nullptr) {
            SlotVector* pSlots = &mSlots;
            int32_t nCount = (int32_t)(pSlots->mpEnd - pSlots->mpBegin);
            for (int32_t i = 0; i < nCount; ++i) {
                if (pObject == mSlots.mpBegin[i])
                    mnSelected = i;
            }

            FeedItem* pItem = ((cSPUIFeedListCategory*)mpCategoryA)->FUN_006646c0(mnSelected + 0x6146391);
            if (pItem == nullptr) {
                FeedListCategory* pCatB = mpCategoryB;
                pItem = ((cSPUIFeedListCategory*)pCatB)->FUN_006646c0(mnSelected + 0x6146391);
            }
            if (pItem != nullptr)
                mpFeedList->FUN_00662c10(pItem);

            SetTracked();
        }
    }}

// @ 0x00e1d710
void cMissionSlot::OnNotify(void* pSender, uint32_t nMessage)
{
    IWindow_s00e1_d020* pWindow = (IWindow_s00e1_d020*)pSender;
    if (pWindow != nullptr) {
        if (pWindow->GetOwner() != nullptr)
            ((IWindow_s00e1_d020*)pWindow->GetOwner())->SetParent(pWindow);
    }

    if (mnMessage == (int32_t)0xbf7ce923 && (int32_t)nMessage == 0x5107b1a) {
        cUIMissionCardPanel_s00e1_d020* pPanel =
            (cUIMissionCardPanel_s00e1_d020*)((uint8_t*)this - 0x40);
        int32_t nSel = pPanel->mnSelected;
        if (nSel >= 0 &&
            nSel < (int32_t)(pPanel->mSlots.mpEnd - pPanel->mSlots.mpBegin)) {
            _ReadWriteBarrier();
            IWindow_s00e1_d020* pSlot =
                (IWindow_s00e1_d020*)pPanel->mSlots.mpBegin[nSel];
            if (pSlot != nullptr) {
                void* pMission = pSlot->GetObject(0x2aa5ada);
                if (pMission != nullptr) {
                    ((void (__thiscall *)(void *))FUN_00c485d0)(pMission);
                    pPanel->Refresh();
                }
            }
        }
    }
    mnMessage = 0;
}

// @ 0x00e1d7a0
bool cUIMissionsHandler::DoMessage(void* pWindow, MissionMessage* pMsg)
{
    bool bResult = false;

    if (pMsg->mnMessageType == 0x287259f6) {
        switch (pMsg->mpSender->GetID()) {
        case 0x51d2fb8: {
            RecordEvent2(0xa03e74b2, GetRecorderState());
            bool bPressed = (pMsg->mpSender->GetState() & 4) == 4;
            void* pMission = (void*)FUN_00e1a1a0((CIndexedArray*)((uint8_t*)this - 0x08));
            void* pSpaceMission = MissionInterfaceCast(pMission);
            if (pSpaceMission != nullptr) {
                cUIMissionCardPanel_s00e1_7c10* pPanel = (cUIMissionCardPanel_s00e1_7c10*)SP::Timeline();
                if (pPanel != nullptr) {
                    if (bPressed) {
                        if (((cStarProperties_s00e1_d7a0*)SpaceGameGet()->GetPlayerTribe())->GetCount()
                                    + (int32_t)((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febe90() < 3
                            && ((C_00fec590_s01012910*)SP::GetMissionManager())->FUN_00fec960((::cSPMission*)pSpaceMission)) {
                            if (!((cUIMissionCardPanel*)pPanel)->HasMissionCard((IMission*)pMission))
                                pPanel->SetupMissionCard(pMission, 0, 1, 0);
                        } else {
                            mnButtonId = 0x29bcd888;
                            uint32_t key[3] = { 0x29bcd888, 0xb1b104, 0xf5f6fde8 };
                            FUN_00809db0((uint8_t*)this - 0x08 ? (uint8_t*)this + 0x38 : nullptr, key);
                            IWinButton* pButton = FUN_005ca960((IWindow_s00e1_2f80*)pMsg->mpSender);
                            if (pButton != nullptr)
                                ((IWindow_s00e1_d020*)pButton)->SetFlags(4, 0);
                        }
                    } else {
                        ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febe00(pSpaceMission);
                        pPanel->RemoveMissionCard(pMission);
                    }

                    FeedItem* pItem = mpCategoryA->FUN_006646c0(mnSelected + 0x6146391);
                    if (pItem == nullptr)
                        pItem = mpCategoryB->FUN_006646c0(mnSelected + 0x6146391);
                    if (pItem != nullptr)
                        ((C_00666a40*)pItem)->m(((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febf80(pSpaceMission));
                }
            }
            bResult = true;
            break;
        }

        case 0x3c4925e: {
            IAudioSystem_s00e1_d7a0* pAudio = (IAudioSystem_s00e1_d7a0*)GetSystemAT();
            RecordEvent2(0xa03e74b2, pAudio != nullptr ? pAudio->GetTime() : 0);
            mnButtonId = 0xbf7ce923;
            uint32_t key[3] = { 0xbf7ce923, 0xb1b104, 0xf5f6fde8 };
            FUN_00809db0((uint8_t*)this - 0x08 ? (uint8_t*)this + 0x38 : nullptr, key);
            bResult = true;
            break;
        }

        case 0x67a2878:
        case 0x67a2ae0:
        case 0x67a2b48:
        case 0x67a2be0:
            if (pMsg->mpSender->GetID() != mnLastButton) {
                mnLastButton = pMsg->mpSender->GetID();
                ((cUIMissionCardPanel_s00e1_d020*)((uint8_t*)this - 0x08))->Refresh();
                bResult = true;
            }
            break;
        }
    }
    return bResult;
}

// @ 0x00e2e790
void __cdecl UpdateProgessIcons(cSPUILayout_s00e1_5c00* pLayout, IMission* pMission)
{
    if (pLayout == 0 || pMission == 0)
        return;

    tIProgressWindow* pCounts = (tIProgressWindow*)pMission;
    uint32_t nFriendly = pCounts->v54();
    uint32_t nNeutral = pCounts->v58();
    uint32_t nHostile = pCounts->v5c();
    uint32_t i = 0;
    tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)pLayout)->FindWindowByID(0xf4440000, 1);
    while (pSlot != 0)
    {
        tIWindowEx* pIcon = (tIWindowEx*)pSlot->v0c(0x0105a93d);
        if (pIcon != 0)
        {
            if (i < nFriendly)
            {
                pSlot->v7c(1, 1);
                pIcon->v14((void*)0);
            }
            else if (i < nNeutral)
            {
                pSlot->v7c(1, 1);
                pIcon->v14((void*)1);
            }
            else if (i < nHostile && nHostile > 0)
            {
                pSlot->v7c(1, 1);
                pIcon->v14((void*)2);
            }
            else
            {
                pSlot->v7c(1, 0);
            }
        }
        ++i;
        pSlot = (tIWindowEx*)((cSPUILayout*)pLayout)->FindWindowByID(0xf4440000 + i, 1);
    }
}

// @ 0x00e2e8a0
extern "C" void* __cdecl FUN_00e2e8a0(void* pBegin, void* pEnd, uint32_t nKeyA, uint32_t nKeyB) throw(...)
{
    uint32_t* p = (uint32_t*)pBegin;
    uint32_t* pLast = (uint32_t*)pEnd;
    while (p != pLast && (p[0] != nKeyA || p[1] != nKeyB))
        p += 7;
    return p;
}

static __forceinline void PlaceStripEdge(float fX, float fY, float fOffset, tRectEdge* pEdge, float* pfX, float* pfY, uint32_t* pFlag)
{
    float fHalfW = (pEdge->x1 - pEdge->x0) * 0.5f;
    float fHigh = (pEdge->y1 - pEdge->y0) + fOffset;
    fHalfW = -fHalfW;
    fHigh = -fHigh;
    *pfX = fHalfW + fX;
    *pfY = fHigh + fY;

    tArea area;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
    if (area.x > *pfX)
        *pfX = area.x;

    float fExtent = pEdge->x1 - pEdge->x0;
    if (*pfX + fExtent > area.z)
    {
        *pfX = area.z - fExtent;
        *pFlag = 0;
        return;
    }
    *pFlag = 0;
}

// @ 0x00e2e8d0
extern "C" void __cdecl FUN_00e2e8d0(float fX, float fY, float fOffset, tRectEdge* pEdge, float* pfX, float* pfY, uint32_t* pFlag) throw(...)
{
    float fHalfW = (pEdge->x1 - pEdge->x0) * 0.5f;
    float fHigh = (pEdge->y1 - pEdge->y0) + fOffset;
    fHalfW = -fHalfW;
    fHigh = -fHigh;
    *pfX = fHalfW + fX;
    *pfY = fHigh + fY;

    tArea area;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
    if (area.x > *pfX)
        *pfX = area.x;

    float fExtent = pEdge->x1 - pEdge->x0;
    if (*pfX + fExtent > area.z)
    {
        *pfX = area.z - fExtent;
        *pFlag = 0;
        return;
    }
    *pFlag = 0;
}

// @ 0x00e2e990
void __cdecl FUN_00e2e990(tArea* pVec, float fOffset, tRectEdge* pEdge, float* pfX, float* pfY, uint32_t* pFlag)
{
    struct { float x, y, z; } vView;
    ((tApp2*)SP::App())->v58()->CenterOverObject((tArea*)&vView, pVec);

    tArea area;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
    *pfX = (vView.x + 1.0f) * area.z * 0.5f;
    *pfY = (1.0f - vView.y) * area.w * 0.5f;
    PlaceStripEdge(*pfX, *pfY, fOffset, pEdge, pfX, pfY, pFlag);
}

struct tVec_00e2eab0 {
    float x, y, z;
    tVec_00e2eab0() {}
    tVec_00e2eab0(float a, float b, float c) : x(a), y(b), z(c) {}
    tVec_00e2eab0(const tVec_00e2eab0& o) : x(o.x), y(o.y), z(o.z) {}
};
inline tVec_00e2eab0 operator*(const tVec_00e2eab0& v, float s) { return tVec_00e2eab0(v.x * s, v.y * s, v.z * s); }
inline tVec_00e2eab0 operator+(const tVec_00e2eab0& a, const tVec_00e2eab0& b) { return tVec_00e2eab0(a.x + b.x, a.y + b.y, a.z + b.z); }
// @ 0x00e2eab0
void __cdecl FUN_00e2eab0(tIWindowEx* pWindow, uint32_t nA, uint32_t nB, uint32_t nC, uint32_t nD, float fOffset)
{
    tVec_00e2eab0 vUnusedAxis;
    tVec_00e2eab0 vDir;
    ((SP::cViewer*)((tApp2*)SP::App())->v58())->GetCameraLocationInfo(0, 0, (cSPVector3*)&vDir, (cSPVector3*)&vUnusedAxis);

    float fDistance = pWindow->v70() * g_kTenPercent;
    if (!(fDistance > gK_13eecd8))
        fDistance = gK_13eecd8;

    tVec_00e2eab0 p = *(tVec_00e2eab0*)pWindow->v2c();
    FUN_00e2e990((tArea*)&(tVec_00e2eab0&)(p + vDir * fDistance), fOffset, (tRectEdge*)nA, (float*)nB, (float*)nC, (uint32_t*)nD);
}

// @ 0x00e2eba0
char* __cdecl FUN_00e2eba0(cSimNoun* pNoun)
{
    switch (((SimCivObject_c7_s00b8_dab0*)pNoun)->GetRecordType())
    {
    case 1:
        if (((cPlanetModel_s00b8_d190*)pNoun)->FUN_00b8d9b0() != 0)
            return g_szStatusBusy;
        if (((class TerraformingManager*)SP::TerraformingManager())->PlanetTerraformDist(pNoun) != 0)
        {
            if ((pNoun->mn2c & 0x800) != 0)
                return g_szStatusLocked;
            if (pNoun->mpd0 != pNoun->mpd4)
                return g_szStatusTerraform;
            return g_szStatusUnknown;
        }
        break;
    case 2:
        return g_szStatusTerraformed;
    case 4:
        return g_szStatusProbe;
    case 5:
        return g_szStatusOther;
    }
    return g_szStatusNone;
}

// @ 0x00e2ec40
cSPUIRelationshipStrip::cSPUIRelationshipStrip()
{
    mn04 = 0;
    mpVtable = (uint32_t)g_stripVtable;
    mp08 = 0;
}

// globals this file uses, with the values the game starts with
float g_f5 = 5.0f;  // 0x01486110
char g_szStatusNone[12] = { -20, -58, -75, -5, 4, 0, 125, 47, -123, -76, -103, 1 };  // 0x015a56bc
char g_szStatusUnknown[12] = { 127, -59, -3, -36, 4, 0, 125, 47, -123, -76, -103, 1 };  // 0x015a56c8
char g_szStatusTerraform[12] = { -36, -33, 67, 41, 4, 0, 125, 47, -123, -76, -103, 1 };  // 0x015a56d4
char g_szStatusTerraformed[12] = { -97, -73, 119, 39, 4, 0, 125, 47, -123, -76, -103, 1 };  // 0x015a56e0
char g_szStatusProbe[12] = { 96, -26, 67, 45, 4, 0, 125, 47, -123, -76, -103, 1 };  // 0x015a56ec
char g_szStatusOther[12] = { 54, -14, 106, 43, 4, 0, 125, 47, -123, -76, -103, 1 };  // 0x015a56f8
char g_szStatusLocked[12] = { 50, -52, -54, 26, 4, 0, 125, 47, -123, -76, -103, 1 };  // 0x015a5704

// Forwarders for the stand-in members above, to the classes that define them.
__forceinline void cUIMissionCard::UpdateFromMission(void *m) { ((cMissionTracker*)this)->UpdateMissionFieldsCreature((IMission*)m); }
__forceinline void cUIMissionCard::InitForCreature(int a, int state) { ((cUIMissionCard_s00e1_2f80*)this)->InitForCreature(a != 0, state); }
__forceinline void cUIMissionCard::ResizeToContent(int a, int state) { ((cUICard_s00e1_3b50*)this)->ResizeToContent(a != 0, state); }
__forceinline void WinCards::ResizeToContent(int a, int b) { ((cUICard_s00e1_3b50*)this)->ResizeToContent(a != 0, b); }
__forceinline void WinCards::InitForCreature(int a, int b) { ((cUIMissionCard_s00e1_2f80*)this)->InitForCreature(a != 0, b); }
__forceinline void WinCards::UpdateButtonStateA(MissionCards* m) { ((CardLayout*)this)->UpdateButtonStateA((IWindow_s00e1_3b50*)m); }
__forceinline void Win::ResizeToContent(int a, int b) { ((cUICard_s00e1_3b50*)this)->ResizeToContent(a != 0, b); }
__forceinline void Win::InitForCreature(int a, int b) { ((cUIMissionCard_s00e1_2f80*)this)->InitForCreature(a != 0, b); }
__forceinline bool cUIBadgeCard::Init(bool p) { return ((cUICard*)this)->Init(p); }
__forceinline void cMissionPanel::FUN_00e154d0(int arg) { ((SP::cUIMissionCardPanel*)this)->UpdateProgressWindows(arg != 0); }
__forceinline void CardTarget::FUN_00e16800() { ((cUIBadgeCard*)this)->RefreshBadgeName(); }
__forceinline void SP::cUIMissionCardPanel_s00e1_bbc0::ShutdownCard() { ((SP::cUIMissionCardPanel*)this)->ShutdownCard(); }
__forceinline void SP::cUIMissionCardPanel_s00e1_bbc0::DestroyMembers() { ((::cUIMissionCardPanel*)this)->DestroyMembers(); }
__forceinline void SP::cUIMissionCardPanel_s00e1_bbc0::ShutdownA() { ((::cUIMissionCardPanel*)this)->ShutdownA(); }
__forceinline void cUIMissionCardPanel_s00e1_d020::SetVisibleSlot(void* pMission) { ((SP::cUIMissionCardPanel*)this)->SetVisibleSlot((int)pMission); }
__forceinline void cUIMissionCardPanel_s00e1_d020::SetTracked() { ((SP::cUIMissionButton*)this)->SetTracked(); }
__forceinline void* cUIMissionCardPanelStub::Construct() { return ((cUIMissionCardPanel*)this)->Construct(); }
__forceinline cUIMissionCardPanelBase::~cUIMissionCardPanelBase() { ((cUICard_s00e1_2f80*)this)->Teardown(); }

// constant getter: mov eax, imm32; ret 4 (one stack arg, __stdcall)
// @ 0x00e19cc0
unsigned __stdcall FUN_0000e19cc0(int) { return 0x05ee1ee0u; }
