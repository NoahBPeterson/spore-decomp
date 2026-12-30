// src/game/SPEditors/SPEditorUI.cpp -- migrated from slice(s) s00de8ad0, s005dfbb0, s005dec10, s005ddd60, s005dcd80, s005dbd20, s004bd850 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorUI.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/CustomWindow.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/UTFWin/Message.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cAppModeEditorBase.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "cSPColorRGB.h"
#include "cSPColorRGBA.h"
#include "SP/cSPEditorTuning.h"
#include "SP/cSPEditorUI.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "cSPUILayout.h"
#include "cSPUITooltipWinProc.h"
#include "SP/cString.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWinControls/IWinGrid.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/WindowMgr.h"
#include "SP/cRenderer.h"
#include "EA/Audio/IPrimitive.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cSPPaletteItemUIOneClickPaint.h"
#include "SP/cStarManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "eastl/allocator.h"
#include "SP/GameMode.h"
#include "SP/EditorBaseHelpers.h"
using eastl::allocator;
using SP::cSPUIAssetBrowserCallback;
using EA::UTFWin::IWinProc;
#include "EA/Messaging/IHandlerRC.h"
#include "cSPUILayoutManager.h"
#include "SP/cSPUIChoiceDialog.h"
#include "Spui/cUIHints.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/cIConfigManager.h"
#include "EA/UTFWin/AllocAligned.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
extern "C" const char kAllocNameUI[];
namespace SP { class cHintManager; cHintManager* HintManager(); }
struct ResourceKey;
bool GetCreatorType(ResourceKey const *);
namespace SP { class cSPEditorEffects; }
namespace SP { SP::cSPEditorEffects* EditorEffects(); }  // 0x00401050
struct CSpuiLayout;
namespace EA { namespace UTFWin { class IWindow; } }
struct D_0045ae10 {  // defined in SPBake/_at_0045ae10.cpp
    void FUN_0045ae10(int, int);  // 0x0045ae10
};
struct cAppModeEditorBase_s0057_23e0 {  // defined in SPEditors/SmallFunctions.cpp
    int GetBrowserLayout();  // 0x005723e0
};
struct cAppModeEditorBase_s0057_23f0 {  // defined in SPEditors/SmallFunctions.cpp
    int GetPlayModeBrowserLayout();  // 0x005723f0
};
struct ResKeyFor579720 { uint32_t a, b, c; };
struct Bits128 { uint32_t a, b, c, d; };
namespace n58cee0 { struct ValidityBits { uint32_t d[4]; }; }
namespace SP {
class AppBase {
public:
    void SetCurrentConfig(uint32_t config, ResKeyFor579720 key);  // 0x00579720
};
class cAppModeEditorBase_s0057_3520 {  // defined in SPEditors/SPAppModeEditorBase.cpp
public:
    void SetActiveBlock(struct cEditorBlock* block, int handle);  // 0x00573c00
    bool IsOverLimit();  // 0x00573950
    void OnEnter();  // 0x00573fb0
};
class cAppModeEditorBase_s0057_9e20 {  // defined in SPEditors/SPAppModeEditorBase.cpp
public:
    Bits128 GetMask();  // 0x0057a960
    Bits128 GetDefaultMask();  // 0x0057a9e0
    int GetEditorSaveability();  // 0x0057aaa0
    void HandleRects(eastl::bitset<128> a, eastl::bitset<128> b);  // 0x005721b0
};
class cAppModeEditorBase_s0058_9ce0 {  // defined in SPEditors/SPAppModeEditorBase.cpp
public:
    void Redo();  // 0x0058a950
    void Undo(char postMsg, char isRedo);  // 0x0058a5a0
    void LoadModel(int mode, int a, int b);  // 0x0058a350
};
class cAppModeEditorBase_s0058_cee0 {  // defined in SPEditors/SPAppModeEditorBase.cpp
public:
    bool LoadModel(const EA::ResourceMan::Key& key, n58cee0::ValidityBits validationLevel, bool bRecordAsParent);  // 0x0058cee0
    void NewModel(bool randomBackground);  // 0x0058d1c0
};
}
struct cAchievementsController_s005c_0dd0 {  // defined in SPEditors/SmallFunctions.cpp
    bool IsDisabled();  // 0x005c0dd0
};
struct WinObj_s005f_e5f0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_005fe5f0();  // 0x005fe5f0
};
struct LayoutStreamRefOps {  // defined in SPGonzago/SmallFunctions.cpp
    LayoutStreamRefOps& assign(CSpuiLayout*);  // 0x00572620
};
namespace SP { namespace Pollen { class IAuthManager; } }
namespace SP { namespace Pollen { SP::Pollen::IAuthManager* AuthManager(); } }  // 0x00607a60
struct ResourceKeyRec;
namespace SP { class cSPEditorResourceFactory_s0057_44b0; }
struct cGalaxyGameEntryImpl {  // defined in SPGonzago/SPGalaxyGameEntry.cpp
    void FUN_00de4850();  // 0x00de4850
    void FUN_00de4a70();  // 0x00de4a70
    void FUN_00de4b30();  // 0x00de4b30
    void UpdateLoginButton(char);  // 0x00de5040
    void FUN_00de52d0();  // 0x00de52d0
    void FUN_00de4c20(char);  // 0x00de4c20
    void OnBrowserClosed();  // 0x00de4630
    void ShowSaveDialog();   // 0x00de5260
    void ShowPublish(char);  // 0x00de53d0
};
struct cEditor {  // defined in SPEditors/SPAppModeEditorBase.cpp
    bool IsLimitAllowed();  // 0x00573050
    bool CanUseModel(ResourceKeyRec const*);  // 0x00573070
};
struct Cam {  // defined in SPEditors/_at_005a0000.cpp
    void ZoomBy(float);  // 0x005a2200
    void AddAngle(float);  // 0x005a2240
};
namespace SP {
struct cAppModeEditorBase_s0057_18f0 {  // defined in SPEditors/SPAppModeEditorBase.cpp
    void StopFade();  // 0x005724a0
    void ShowTutorial();  // 0x00572260
}; }
namespace SP {
struct cAppModeEditorBasePhoto {  // defined in SPEditors/SPAppModeEditorBase.cpp
    bool IsOverLimit() { return ((cAppModeEditorBase_s0057_3520*)this)->IsOverLimit(); }
    void OnEnter() { ((cAppModeEditorBase_s0057_3520*)this)->OnEnter(); }
}; }
namespace SP {
struct LaunchModeOps {  // defined in SPEditors/SPAppModeEditorBase.cpp
    int FlushFactory(SP::cSPEditorResourceFactory_s0057_44b0*);  // 0x00574a20
    void* GetCurrentCameraContext();  // 0x00574590
}; }
namespace SP {
 }
namespace SP {
struct cAppModeEditorBase_s0058_6b00 {  // defined in SPEditors/SPAppModeEditorBase.cpp
    bool SetMode(int, char);  // 0x00587270
 public:  // defined in SPEditors/SPAppModeEditorBase.cpp
    int GetEditorSaveability() { return ((cAppModeEditorBase_s0057_9e20*)this)->GetEditorSaveability(); }
    void LoadModel(int mode, int a, int b) { ((cAppModeEditorBase_s0058_9ce0*)this)->LoadModel(mode, a, b); }
    void NewModel(bool b) { ((cAppModeEditorBase_s0058_cee0*)this)->NewModel(b); }
}; }
namespace SP {
 }
namespace SP {
 }
struct cSPUIAssetBrowser_s0064_9f60 {  // defined in SPEditors/SPUIAssetBrowser.cpp
    void Update();  // 0x0064ab20
};
struct WinA {  // defined in SPGonzago/SPGalaxyGameEntry.cpp
    void FUN_00df6740();  // 0x00df6740
};
struct cGalaxyGameEntryScreen_s00df_8730 {  // defined in SPGonzago/SPGalaxyGameEntry.cpp
    void ResetGames();  // 0x00df95d0
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct Unknown;
void* QueryA(Unknown**);  // 0x00421eb0
namespace SP { SP::cSPUIAssetBrowser* SporeGuide(); }  // 0x00401040
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }  // 0x00805070
namespace SPUIHelpers { extern "C" void SetWindowAlpha(EA::UTFWin::IWindow*, float) throw(...); }  // 0x00804fc0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
struct UIWindowInterface;
UIWindowInterface* CreateDefaultWindow(UIWindowInterface*);  // 0x00806370
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
void KillSeti(int);  // 0x004a88d0
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
extern "C" void FUN_00e02c40() throw(...);  // 0x00e02c40
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
extern "C" int FUN_004f3c40(int) throw(...);  // 0x004f3c40
using EA::Messaging::IHandlerRC;

// unnamed retail callees and globals (address in the comment)
uint32_t g_15d86fc = 0;
uint32_t g_15d860c = 0;
uint32_t g_15d86d8 = 0;
uint32_t g_15d884c = 0;
uint32_t g_15d8a40 = 0;
uint32_t g_15d86e4 = 0;
uint32_t g_15d87bc = 0;
uint32_t g_15d8608 = 0;

// ---- items of slice s004bd850 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PackedKey {
    uint32_t b0 : 8;
    uint32_t b1 : 8;
    uint32_t b2 : 8;
    uint32_t b3 : 6;
    uint32_t b4 : 2;
};
union PackedKeyUnion {
    uint32_t raw;
    PackedKey f;
};
// ---- items of slice s004bd850 end

// ---- items of slice s005dbd20 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int n, const char* pName, int flags = 0, unsigned int debugFlags = 0, const char* pFile = 0, int line = 0) throw();   // 0x00F473A0
namespace EA {
namespace UTFWin {
struct Message_s005d_bd20 {
    uint32_t pad0[2];
    uint32_t eventType;   // +0x8
    union {
        struct { float x, y; } mouse;             // +0xc
        struct { uint32_t chr, vkey; } key;       // +0xc
    };
    uint32_t modifiers;   // +0x14
    uint32_t button;      // +0x18
};
}
}
namespace EA {
namespace UTFWin {
}} class IWindow_s0063_6560 {
public:
#define PH(n) virtual void ph##n();
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6)
    virtual uint32_t GetControlID();                       // +0x1c
    PH(8) PH(9) PH(10) PH(11) PH(12) PH(13) PH(14) PH(15) PH(16) PH(17) PH(18) PH(19) PH(20)
    PH(21) PH(22)
    virtual void SetShadeColor(uint32_t color);            // +0x5c
    PH(24) PH(25) PH(26) PH(27) PH(28) PH(29) PH(30)
    virtual void SetFlag(int flag, bool value);            // +0x7c
    virtual void SetCaption(const wchar_t* pText);         // +0x80
    PH(33) PH(34) PH(35) PH(36)
    virtual void Invalidate();                             // +0x94
#undef PH
}; namespace EA { namespace UTFWin { using ::IWindow_s0063_6560;
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005d_bd20 {
public:
    virtual ~IWinProc_s005d_bd20() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual uint32_t GetEventFlags() = 0;
    virtual bool HandleUIMessage(IWindow_s0063_6560* pWindow, const Message_s005d_bd20& msg) = 0;
};
}
}
using EA::UTFWin::IWindow_s0063_6560;
using EA::UTFWin::Message_s005d_bd20;
namespace EA {
namespace Messaging {
class IHandler_s005d_bd20 {
public:
    virtual ~IHandler_s005d_bd20() {}
    virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
}
namespace EA {
namespace Messaging {
class IHandlerRC_s005d_bd20 : public IHandler_s005d_bd20 {};
}
}
namespace EA {
namespace Messaging {
class IMessageServer {
public:
#define PH(n) virtual void ph##n();
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6) PH(7) PH(8)
#undef PH
    virtual void AddHandler(IHandler_s005d_bd20* pHandler, uint32_t messageID);   // +0x24
};
}
}
namespace EA {
namespace Messaging {
struct AutoHandler_s005d_bd20 {
    IMessageServer* mpServer;        // +0x0
    IHandler_s005d_bd20* mpHandler;             // +0x4
    const uint32_t* mpIdArray;       // +0x8
    uint32_t mnIdArrayCount;         // +0xc
    int mnPriority;                  // +0x10
    ~AutoHandler_s005d_bd20() { Unregister(); }
    void Register(IMessageServer* pServer, IHandler_s005d_bd20* pHandler, const uint32_t* pIdArray, uint32_t nIdCount, int nPriority) {
        mpServer = pServer;
        mpHandler = pHandler;
        mpIdArray = pIdArray;
        mnIdArrayCount = nIdCount;
        mnPriority = nPriority;
        if (pServer && pHandler) {
            for (uint32_t i = 0; i < nIdCount; i++)
                pServer->AddHandler(pHandler, pIdArray[i]);
        }
    }
    void Unregister() {
        if (mpServer) {
            IMessageServer* const pServer = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)pServer, (EA::Messaging::IHandler*)mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
        }
    }
};
}
}
namespace EA {
template <class T> struct RefCountVTemplate_s005d_bd20 {
    virtual ~RefCountVTemplate_s005d_bd20() {}
    T mRefCount;
};
}
namespace EA {
template <class T> struct AutoRefCount_s005d_bd20 {
    T* mpObject;
    ~AutoRefCount_s005d_bd20() {
        if (mpObject)
            mpObject->Release();
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    AutoRefCount_s005d_bd20& operator=(T* pObject) {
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
}
namespace SP {
class cSPUILayout {
public:
    ~cSPUILayout() { ((::cSPUILayout*)this)->::cSPUILayout::~cSPUILayout(); }  // 0x00811FE0
    IWindow_s0063_6560* FindWindowByID(uint32_t id, bool bRecursive) {  // 0x008105B0
        return (::EA::UTFWin::IWindow_s0063_6560*)((::cSPUILayout*)this)->FindWindowByID(id, bRecursive);
    }
    uint32_t mData[6];
};
}
struct cSPUITooltipWinProc_s0063_4490_b {  // defined in Spui/SPUITooltip.cpp
    cSPUITooltipWinProc_s0063_4490_b();  // 0x00835cc0
};
namespace SP {
struct cString_s005d_bd20 : cString {
    const wchar_t* GetText(int index);  // 0x006B55C0
};
}
namespace SP {
class cSPUITooltipWinProc {
public:
    virtual int AddRef();
    virtual int Release();
    void SetText(const wchar_t* pText, bool bRefresh);    // 0x00835ED0
};
}
namespace SP {
struct cRefObject1 {   // AddRef/Release in slots 0/1
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
struct cRefObject2 {   // Release in slot 2
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
class cSPEditorLoadDialog {
public:
    virtual int AddRef();
    virtual int Release();
    void Setup(int source, bool bFlag) { ((::cSPUIChoiceDialog*)this)->Init(source, bFlag); }  // 0x005FEA60
    void Show() { ((::cSPUIChoiceDialog*)this)->Show(); }    // 0x005FE6C0
    uint32_t mData[7];
};
}
namespace SP {
class cSPUIAssetBrowserCallback_s005d_bd20 {
public:
    virtual void OnAssetBrowserClosed() = 0;
};
}
namespace SP {
struct cSPUIAssetBrowserLaunchInfo {
    cSPUIAssetBrowserLaunchInfo();      // 0x00644B10
    ~cSPUIAssetBrowserLaunchInfo();     // 0x00644B60
    uint32_t mLayoutID;                 // +0x0
    uint32_t pad04[3];
    bool mbAllowEdit;                   // +0x10
    uint32_t pad14[7];
    uint32_t mCallbackID;               // +0x30
    uint32_t pad34;
    cSPUIAssetBrowserCallback_s005d_bd20* mpCallback;   // +0x38
    uint32_t pad3c[3];
};
}
void __cdecl Launch(uint32_t a, uint32_t b, uint32_t c);   // 0x0064bc50
namespace SP {
class cSPUIAssetBrowser_s005d_bd20 {
public:
    static void Launch(uint32_t layoutID, cSPUIAssetBrowserCallback_s005d_bd20* pCallback, uint32_t callbackID) {   // 0x0064BC50
        ::Launch(layoutID, (::uint32_t)(void*)pCallback, callbackID);
    }
    static void AdvancedLaunch(cSPUIAssetBrowserLaunchInfo& info);                                      // 0x0064A990
};
}
namespace SP {
class cEditorTypeProvider {
public:
#define PH(n) virtual void ph##n();
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6) PH(7) PH(8) PH(9) PH(10) PH(11) PH(12)
#undef PH
    virtual void SetName(const wchar_t* pName);   // +0x34
};
}
namespace SP {
class cEditorTypeRegistry {
public:
#define PH(n) virtual void ph##n();
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6) PH(7)
#undef PH
    virtual cEditorTypeProvider* GetProvider();   // +0x20
};
}
namespace SP {
extern "C" cEditorTypeRegistry* StatusDisplay() throw(...);        // 0x0067DE40
}
namespace SP {
struct cEditorPaletteEntry {
    char pad[0x78];
    cString_s005d_bd20 mName;                                // +0x78
};
}
namespace SP {
class cEditorPaletteDB {
public:
};
}
namespace SP {
}
namespace SP {
struct cRect16 { float x1, y1, x2, y2; };
}
namespace SP {
extern "C" int FUN_004f3b40(cRect16 a, cRect16 b) throw(...);          // 0x004F3B40
}
namespace SP {
extern "C" const EA::ResourceMan::Key kEditorKeyA;                     // 0x01519940
}
namespace SP {
extern "C" const EA::ResourceMan::Key kEditorKeyB;                     // 0x0151994C
}
namespace SP {
class cEditorPlayModeController {
public:
#define PH(n) virtual void ph##n();
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6)
#undef PH
    virtual void Activate(bool bOn);              // +0x1c
};
}
namespace SP {
struct cEditorModel {
    char pad[0xc];
    EA::ResourceMan::Key mKey;                                     // +0xc
};
}
namespace SP {
class cEditorModel_s005d_cd80;
class cAppModeEditorBase_s005d_bd20 {
public:
#define PH(n) virtual void ph##n();
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6) PH(7) PH(8) PH(9) PH(10) PH(11) PH(12) PH(13) PH(14)
    PH(15)
#undef PH
    virtual cEditorModel* GetEditorModel();       // +0x40
    bool IsInPlayMode();                          // 0x00573050
    uint32_t GetPlayModeBrowserLayout();          // 0x005723F0
    uint32_t GetBrowserLayout();                  // 0x005723E0
    bool CanEditAssets();                         // 0x00573950
    void ExecuteCommand(bool bFlag, int arg);     // 0x005802F0
    char pad04[0x98 - 4];
    cEditorModel_s005d_cd80* mpEditorModel;       // +0x98
    char pad9c[0x358 - 0x9c];
    cEditorPlayModeController* mpPlayModeController;   // +0x358
};
}
namespace SP {
class cSPEditorUI_s005d_cd80 : public cSPUIAssetBrowserCallback_s005d_bd20, public EA::UTFWin::IWinProc_s005d_bd20,
                    public EA::Messaging::IHandlerRC_s005d_bd20, public EA::RefCountVTemplate_s005d_bd20<int> {
public:
    ~cSPEditorUI_s005d_cd80();
    IWindow_s0063_6560* FindWindowByID(uint32_t id) {
        IWindow_s0063_6560* pWindow = mLayout.FindWindowByID(id, true);
        if (pWindow)
            return pWindow;
        return mSharedLayout.FindWindowByID(id, true);
    }
    void SetWindowVisibility(uint32_t id, bool bVisible);  // 0x005dc340 (SP::cSPEditorUI::SetWindowVisibility)
    void StartListeningToMessages();  // 0x005dc380 (SP::cSPEditorUI::StartListeningToMessages)
    void StopListeningToMessages();  // 0x005dc400 (SP::cSPEditorUI::StopListeningToMessages)
    void ShowGeneralMessage(const wchar_t* pText);  // 0x005dc460 (SP::cSPEditorUI::ShowGeneralMessage)
    void HandleRequestedPostSaveAction(uint32_t action);  // 0x005dc4d0 (SP::cSPEditorUI::HandleRequestedPostSaveAction)
    void SetShowNew(bool bShow);  // 0x005dcba0 (SP::cSPEditorUI::SetShowNew)
    void SetShowNewFromType(bool bShow);  // 0x005dcbf0 (SP::cSPEditorUI::SetShowNewFromType)
    void SetShowPublish(bool bShow);  // 0x005dcc40 (SP::cSPEditorUI::SetShowPublish)
    void SetShowLoad(bool bShow);  // 0x005dcc90 (SP::cSPEditorUI::SetShowLoad)
    bool IsLoadDialog(uint32_t dialogID);  // 0x005dc250 (SP::cSPEditorUI::IsLoadDialog)
    void SetupAcceptCancel(bool bUseDialog, int source, bool bFlag);  // 0x005dc280 (SP::cSPEditorUI::SetupAcceptCancel)
    bool OnPaletteDrop(cRect16 a, cRect16 b, EA::ResourceMan::Key key);  // 0x005dc190 (SP::cSPEditorUI::OnPaletteDrop)
    void SelectKeyA();  // 0x005dc560 (SP::cSPEditorUI::SelectKeyA)
    void SelectKeyB();  // 0x005dc580 (SP::cSPEditorUI::SelectKeyB)
    void UpdateSaveButtons();  // 0x005dc800 (SP::cSPEditorUI::UpdateSaveButtons)
    void EnableUndoRedo(bool bEnable);  // 0x005dc970 (SP::cSPEditorUI::EnableUndoRedo)
    void OnPaletteClick(cRect16 a);  // 0x005dca00 (SP::cSPEditorUI::OnPaletteClick)
    void OpenDialog(uint32_t dialogID, bool bFlag);  // 0x005dcaa0 (SP::cSPEditorUI::OpenDialog)

    cSPUILayout mLayout;                           // +0x14
    cSPUILayout mSharedLayout;                     // +0x2c
    cSPUILayout mCameraControlsLayout;             // +0x44
    cAppModeEditorBase_s005d_bd20* mApp;                      // +0x5c
    uint32_t pad60[6];
    EA::AutoRefCount_s005d_bd20<cRefObject1> mRef78;          // +0x78
    EA::AutoRefCount_s005d_bd20<cRefObject1> mRef7C;          // +0x7c
    uint32_t pad80[2];
    EA::AutoRefCount_s005d_bd20<cSPUITooltipWinProc> mSaveTooltip;   // +0x88
    EA::AutoRefCount_s005d_bd20<cRefObject1> mRef8C;          // +0x8c
    EA::AutoRefCount_s005d_bd20<cRefObject1> mRef90;          // +0x90
    uint32_t pad94;
    int mGeneralMessageFadeTimer;                  // +0x98
    uint32_t pad9c[6];
    EA::ResourceMan::Key mKeyToLoad;                                // +0xb4
    uint32_t padc0[2];
    uint32_t mKeyToLoadType;                       // +0xc8
    uint32_t mCurrentDialogID;                     // +0xcc
    bool mbD0;                                     // +0xd0
    bool mbCanSave;                                // +0xd1
    char padd2[0xe5 - 0xd2];
    bool mbLoadDialogFlag;                         // +0xe5
    char pade6[2];
    EA::AutoRefCount_s005d_bd20<cSPEditorLoadDialog> mLoadDialog;   // +0xe8
    bool mbUseLoadDialog;                          // +0xec
    int mLoadDialogSource;                         // +0xf0
    bool mbLoadDialogOption;                       // +0xf4
    char padf5[0x100 - 0xf5];
    bool mShowLoad;                                // +0x100
    bool mShowNew;                                 // +0x101
    bool mb102;                                    // +0x102
    bool mbUndoRedoAllowed;                        // +0x103
    bool mbSaveAllowed;                            // +0x104
    bool mShowSave;                                // +0x105
    bool mShowPublish;                             // +0x106
    char pad107;
    EA::AutoRefCount_s005d_bd20<cRefObject1> mRef108;         // +0x108
    uint32_t pad10c;
    EA::AutoRefCount_s005d_bd20<cRefObject2> mRef110;         // +0x110
    bool mHandlerInstalled;                        // +0x114
    EA::Messaging::AutoHandler_s005d_bd20 mAutoMsgHandler;    // +0x118
};
}
namespace SP {
extern "C" const uint32_t kEditorUIMessageIDs[7];      // 0x013F9240
}
// ---- items of slice s005dbd20 end

// ---- items of slice s005dcd80 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void _pv##n();
namespace Math {
struct Rectangle {
  float x1, y1, x2, y2;
  Rectangle(const Rectangle& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
  float GetWidth() const { return x2 - x1; }
  float GetHeight() const { return y2 - y1; }
};  // namespace Math
}
namespace EA {
namespace UTFWin {
class IWinProc_s005d_cd80 {
 public:
  PV(0)
};
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005d_cd80;
}
}
namespace EA {
namespace UTFWin {
class IWinButton {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void SetButtonStateFlag(int flag, bool value);  // +0x28
};
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005d_cd80 {
 public:
  PV(0) PV(1) PV(2)
  virtual void* Cast(uint32_t typeID);                // +0x0c
  virtual IWindow_s005d_cd80* GetParent();                       // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual uint32_t GetFlags();                        // +0x28
  PV(11) PV(12)
  virtual const Math::Rectangle& GetRealArea();       // +0x34
  virtual const Math::Rectangle& GetArea();           // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetShadeColor(uint32_t color);         // +0x5c
  virtual void SetArea(const Math::Rectangle& area);  // +0x60
  virtual void SetSize(float w, float h);             // +0x64
  PV(26)
  virtual void SetLayoutArea(const Math::Rectangle& area);  // +0x6c
  PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);         // +0x7c
  PV(32) PV(33) PV(34) PV(35)
  virtual void Revalidate();                          // +0x90
  virtual void Invalidate();                          // +0x94
  PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47)
  PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57)
  virtual void BringToFront(IWindow_s005d_cd80* child);          // +0xe8
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64) PV(65)
  virtual void RemoveWinProc(IWinProc_s005d_cd80* proc);         // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class IWindowManager {
 public:
  PV(0)
  virtual IWindow_s005d_cd80* GetMainWindow();                   // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
  virtual void ReleaseCapture(int type, IWindow_s005d_cd80* w);  // +0x58
  virtual void SetCapture(int type, IWindow_s005d_cd80* w);      // +0x5c
};
}
}
namespace EA {
namespace UTFWinControls {
class IWinGrid_s005d_cd80 {
 public:
  struct Range {
    int left, top, right, bottom;
  };
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
  PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
  PV(30) PV(31) PV(32) PV(33) PV(34)
  virtual void SetSelectedCell(int index);            // +0x8c
  PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
  virtual void ScrollToCell(int col, int row);        // +0xa8
  PV(43) PV(44) PV(45) PV(46) PV(47) PV(48)
  virtual bool GetCellRange(Range& range);            // +0xc4
  PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59)
  PV(60) PV(61) PV(62) PV(63) PV(64) PV(65) PV(66) PV(67) PV(68) PV(69)
  PV(70) PV(71) PV(72) PV(73) PV(74) PV(75) PV(76) PV(77) PV(78) PV(79)
  PV(80) PV(81) PV(82) PV(83) PV(84) PV(85) PV(86) PV(87) PV(88) PV(89)
  PV(90) PV(91) PV(92) PV(93) PV(94) PV(95) PV(96) PV(97) PV(98) PV(99)
  PV(100) PV(101) PV(102) PV(103) PV(104) PV(105) PV(106) PV(107) PV(108) PV(109)
  PV(110) PV(111) PV(112)
  virtual int GetCellValue(int col, int row);         // +0x1c4
};  // namespace UTFWinControls
}
}
namespace EA {
template <typename T>
class AutoRefCount_s005d_cd80 {
 public:
  T* mpObject;
  AutoRefCount_s005d_cd80& operator=(T* pObject) {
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
}
using EA::UTFWin::IWindow_s005d_cd80;
using EA::UTFWin::IWinButton;
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags,
                   const char* file, int line);
class cSPUILayout_s005d_cd80 {
 public:
  PV(0)
  virtual int AddRef();   // +0x04
  virtual int Release();  // +0x08
  bool Init(const EA::ResourceMan::Key& key, bool visible, uint32_t parentID) {  // 0x008120d0 (cSPUILayout::Init)
    return ((::cSPUILayout*)this)->Init(key, visible, parentID);
  }
  bool SetVisibility(bool visible) {  // 0x00810590 (cSPUILayout::SetVisibility)
    return ((::cSPUILayout*)this)->SetVisibility(visible);
  }
  IWindow_s005d_cd80* FindWindowByID(uint32_t id, bool recursive) {  // 0x008105b0 (cSPUILayout::FindWindowByID)
    return (::EA::UTFWin::IWindow_s005d_cd80*)((::cSPUILayout*)this)->FindWindowByID(id, recursive);
  }
  void Shutdown(bool unused) {  // 0x00811ad0 (cSPUILayout::Shutdown)
    ((::cSPUILayout*)this)->Shutdown(unused);
  }
  bool SetParentWin(IWindow_s005d_cd80* parent, bool b, uint32_t id) {  // 0x008121b0 (cSPUILayout::SetParentWin)
    return ((::cSPUILayout*)this)->SetParentWin((::EA::UTFWin::IWindow*)parent, b, id);
  }
  uint32_t mData[5];
};
namespace SP {
namespace SPUIHelpers {
extern "C" void Pollinator_00806d10(IWindow_s005d_cd80* w, const Math::Rectangle& r) throw(...);
}
}
namespace SP {
struct DialogDesc {
  uint32_t mID;
  uint32_t mData[2];
};
}
namespace SP {
inline void LoadModel(void* callback, const DialogDesc* desc) { FUN_00809db0(callback, desc); }
}
namespace SP {
struct bitset128 {
  uint32_t mWord[4];
  bitset128() {}
  bitset128(const bitset128& x) {
    mWord[0] = x.mWord[0];
    mWord[1] = x.mWord[1];
    mWord[2] = x.mWord[2];
    mWord[3] = x.mWord[3];
  }
  bitset128 operator~() const {
    bitset128 r;
    r.mWord[0] = ~mWord[0];
    r.mWord[1] = ~mWord[1];
    r.mWord[2] = ~mWord[2];
    r.mWord[3] = ~mWord[3];
    return r;
  }
  bitset128& operator&=(const bitset128& x) {
    mWord[0] &= x.mWord[0];
    mWord[1] &= x.mWord[1];
    mWord[2] &= x.mWord[2];
    mWord[3] &= x.mWord[3];
    return *this;
  }
};
}
namespace SP {
inline bitset128 operator&(const bitset128& a, const bitset128& b) {
  bitset128 r(a);
  r &= b;
  return r;
}
}
namespace SP {
class cEditorModel_s005d_cd80 {
 public:
  PV(0)
  virtual uint32_t GetModelType();  // +0x04
  uint32_t pad04[2];
  EA::ResourceMan::Key mKey;        // +0x0c
  char pad18[0x40];
  int mSelectedType;                // +0x58
};
}
namespace SP {
class cEditorHistory {  // FUN_005d60c0 target (global at 0x15eebec)
 public:
  void SetModelType(uint32_t type);
};
}
namespace SP {
extern cEditorHistory* gEditorHistory;
}
namespace SP {
class IOnlineManager {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual void SetState(int s);   // +0x20
  virtual bool IsLoggedIn();      // +0x24
  PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
  virtual void Update();          // +0x44
};
}
namespace SP {
class IGameCamera {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
  PV(20) PV(21) PV(22)
  virtual void PushInputMode(int a, int b);  // +0x5c
  virtual void PopInputMode(int a, int b);   // +0x60
};
}
namespace SP {
extern "C" IGameCamera* Renderer_0067dd50() throw(...);  // FUN_0067dd50
}
namespace SP {
}
namespace SP {
} class cSwarmManager {
public:
    public: void Remove(int);
 public:
  void PlayFrom(int id, int a, char *b, int id2);  // FUN_0045ae40
}; namespace SP { using ::cSwarmManager;
}
namespace SP {
}
namespace SP {
extern "C" const EA::ResourceMan::Key kModalLayoutKey;  // 0x151991c
}
namespace SP {
extern "C" const DialogDesc kDialogSaveA;               // 0x1519928
}
namespace SP {
extern "C" const DialogDesc kDialogSaveB;               // 0x1519934
}
namespace SP {
extern const bitset128 gFlagsA;  // 0x15dab94
}
namespace SP { namespace Editor { extern eastl::bitset<128> kDefaultValidationLevel; } }  // 0x015da7c4
namespace SP {
extern "C" const bitset128 g_mec;    // 0x15da7ec
}
namespace SP {
class cSPUIAssetBrowserCallback_s005d_cd80 {
 public:
  PV(0)
};
}
namespace SP {
class cSPEditorUI_s0063_7f80 : public cSPUIAssetBrowserCallback_s005d_cd80, public EA::UTFWin::IWinProc_s005d_cd80 {
 public:
  uint32_t pad08[3];
  cSPUILayout_s005d_cd80 mLayout;                                  // +0x14
  cSPUILayout_s005d_cd80 mSharedLayout;                            // +0x2c
  cSPUILayout_s005d_cd80 mCameraControlsLayout;                    // +0x44
  cAppModeEditorBase_s005d_bd20* mApp;                             // +0x5c
  int mUIEditorMode;                                    // +0x60
  IWindow_s005d_cd80* mWinLeftPanelFrame;                          // +0x64
  IWindow_s005d_cd80* mWinPartPaletteRoot;                         // +0x68
  IWindow_s005d_cd80* mWinPaintPaletteRoot;                        // +0x6c
  IWindow_s005d_cd80* mWindowTypeBrowser;                          // +0x70
  EA::UTFWinControls::IWinGrid_s005d_cd80* mGridTypes;             // +0x74
  IWindow_s005d_cd80* mClickCatcher;                               // +0x78
  uint32_t pad7c;
  IWindow_s005d_cd80* mWin80;                                      // +0x80
  IWindow_s005d_cd80* mWin84;                                      // +0x84
  uint32_t pad88[6];
  bool pada0;
  bool mInputBlocked;                                   // +0xa1
  char pada2[0x12];
  uint32_t mDialogResultCallback[2];                    // +0xb4
  uint32_t padbc[3];
  uint32_t mCurrentDialogID;                            // +0xc8
  int mCurrentCommand;                                  // +0xcc
  bool mButtonDepressed;                                // +0xd0
  bool mSaveEnabled;                                    // +0xd1
  char padd2[0x30];
  bool mShowSaveButton;                                 // +0x102
  bool mUIDisabled;                                     // +0x103
  char pad104[0xc];
  EA::AutoRefCount_s005d_cd80<cSPUILayout_s005d_cd80> mpModalLayout;          // +0x110

  IWindow_s005d_cd80* FindWindowByID(uint32_t id) {
    if (IWindow_s005d_cd80* w = mLayout.FindWindowByID(id, true))
      return w;
    return mSharedLayout.FindWindowByID(id, true);
  }
  void StopListeningToMessages();  // 0x005dc400 (SP::cSPEditorUI::StopListeningToMessages)
  void StartListeningToMessages();  // 0x005dc380 (SP::cSPEditorUI::StartListeningToMessages)

  void SetUIDisabled(bool disabled);
  void SetSelected(uint32_t id, bool selected, bool alsoState20);  // 0x005dcf20 (SP::cSPEditorUI::SetSelected)
  void EnablePlayModeButton(bool enable);  // 0x005dcf90 (SP::cSPEditorUI::EnablePlayModeButton)
  void Hide();  // 0x005dd050 (SP::cSPEditorUI::Hide)
  void Show();  // 0x005dd070 (SP::cSPEditorUI::Show)
  void SetInputBlocked(bool blocked);
  void SelectCurrentTypeInGrid();
  void ShowSaveDialog();
  void OnSaveRequested();
  void OnLoginResult(bool success);
  void CloseModalLayout();
  void OpenModalLayout();
  void SetPaintMode(bool paint);
  void UpdateUIBasedOnModelSaveability();  // 0x005dd7a0 (SP::cSPEditorUI::UpdateUIBasedOnModelSaveability)
  uint32_t GetWarning(bitset128 flags);
  void SetMode(int mode);  // 0x005dda30 (SP::cSPEditorUI::SetMode)
  bool DoCommand(int cmd);  // 0x005dfd00 (SP::cSPEditorUI::DoCommand)
};
}
// ---- items of slice s005dcd80 end

// ---- items of slice s005ddd60 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned g_basicButtonIds[18] = { 0x5b6e49c, 0x4766ff0, 0x5b6e484, 0x58a3350, 0x90439d7c, 0xf006efa5, 0xb006ef6e, 0x58a3350, 0x47bc9a8, 0x47bc978, 0x4766fe0, 0x1140129d, 0x5b6e484, 0x5d0ef69, 0x5d0ef68, 0x612efea, 0x5fcff38, 0x5fcfee8 };  // 0x01519a60
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918 (+0x3c holds a state block)
extern char vtblA_13f92dc[], vtblA_13f92c0[], vtblA_13f92b0[], vtblA_13f92a0[];
extern char vtblB_14426a0[], vtblB_13eb384[], vtblB_13ec458[], vtblC_13f925c[];
struct Widget;
struct Widget {
    virtual void v0();
    virtual void Release();
    virtual void v2();
    virtual Widget* GetChild(unsigned id);
    virtual Widget* GetParent();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int GetFlags();
    virtual void v9();
    virtual void SetState(int, int);
    virtual void v11();
    virtual unsigned GetColor();
    virtual float* GetArea();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void SetLayoutId(unsigned id);
    virtual void v21();
    virtual void v22();
    virtual void SetColor(unsigned c);
    virtual void SetArea(const float* r);
    virtual void SetSize(float w, float h);
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void SetFlag(int flag, int on);
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void Refresh();
    virtual void Notify();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void Slot42(int, int);
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void RemoveChild(Widget* w);
    virtual void v56();
    virtual void v57();
    virtual void AddChild(Widget* w);
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void AddWinProc(void* p);
    virtual void RemoveWinProc(void* p);
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void GridSetItem(int, int, const wchar_t* text, int, int, int);
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void GridSetData(int, int, void* v);
};
using EA::ResourceMan::Key;
struct Layout {
    bool Init(const Key* key, int a, unsigned id) {     // 0x008120d0
        return ((::cSPUILayout*)this)->Init(*key, a != 0, id);
    }
    bool Init(const wchar_t* name, unsigned group, int a, unsigned id) { // 0x00812160
        return ((::cSPUILayout*)this)->Init(name, (int)group, a != 0, id);
    }
    void Ctor() { ((::cSPUILayout*)this)->cSPUILayout::cSPUILayout(); }  // 0x00810000
    Widget* Find(unsigned id) { return (Widget*)((::cSPUILayout*)this)->FindWindowByID(id, 1); }
    void Shutdown() { ((::cSPUILayout*)this)->Shutdown(1); }
    void SetVisibility(bool b) { ((::cSPUILayout*)this)->SetVisibility(b); }
    char pad[0x18];
};
template <class T> struct Ref {       // AutoRefCount::operator=
    T* p;
    Ref& Set(T* v);                   // 0x00b5f950
};
struct IBase { virtual void a() = 0; };
struct RCBase { virtual void rcv() = 0; int rc; RCBase() : rc(0) {} };
struct BlockerBase : IBase, RCBase { Widget* app; };
struct BlockerA : BlockerBase { virtual void a(); virtual void rcv(); BlockerA() {} };
struct BlockerB : BlockerBase { virtual void a(); virtual void rcv(); BlockerB() { app = 0; } };
void* operator new(unsigned size, const char* tag, int a, int b, int c, int d);   // 0x00f473a0
struct TooltipProc { };
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                // 0x009512c0
struct WMgr { virtual void v0(); virtual Widget* GetRoot(); };
struct LayoutMgr { };    // 0x00810620
struct CursorMgr { };           // 0x00801bb0
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }
extern "C" Widget* FUN_005dc6a0(Widget* w) throw(...);                      // 0x005dc6a0 (cdecl)
extern "C" const wchar_t* FUN_004bb510(int type) throw(...);   // 0x004bb510 (cdecl, one argument: retail add esp,4)
unsigned ColorRGBAToU32(const float* c);               // 0x004580c0 (cdecl)
struct AppMode {
    bool IsAvailable();                // 0x00b1e4d0
    char pad[0x31c];
    int mMode;                         // +0x31c
    char pad2[0x14];
    void** mItemsBegin;                // +0x334
    void** mItemsEnd;                  // +0x338
};
struct WinCtl {
    virtual void v0();
    virtual void Release();            // vtable slot 1 (the original calls [vtbl+4])
};
struct EditorUI {
    void* vt0; void* vt4; void* vt8; void* vtc; int f10;
    Layout mLayout;      // +0x14
    Layout mCamera;      // +0x2c
    Layout mPalette;     // +0x44
    AppMode* mApp;       // +0x5c
    Widget* f60;
    Widget* mBudget;     // +0x64
    Widget* mComplexity; // +0x68
    Widget* mHighlight;  // +0x6c
    Widget* mCapture;    // +0x70
    Widget* mGrid;       // +0x74
    Ref<Widget> mClick;  // +0x78
    Ref<BlockerBase> mClickProc;   // +0x7c
    Widget* f80;
    Widget* f84;
    Ref<TooltipProc> mTooltip;     // +0x88
    Ref<Widget> mBlock;            // +0x8c
    Ref<BlockerBase> mBlockProc;   // +0x90
    int f94;
    int mFade;           // +0x98
    int f9c;
    char fa0, fa1, fa2, fa3;
    int fa4, fa8, fac, fb0;
    void* fb4; EditorUI* fb8; int fbc, fc0, fc4, fc8, fcc;
    char fd0, fd1, fd2, fd3;
    int fd4, fd8, fdc, fe0;
    char fe4, fe5, fe6, fe7;
    WinCtl* mfe8;        // +0xe8
    char fec, fed, fee, fef;
    int ff0; char ff4, ff5, ff6, ff7;
    int ff8, ffc;
    char f100, f101, f102, f103, f104, f105, f106, f107;
    int f108; char f10c, f10d, f10e, f10f;
    int f110; char f114, f115, f116, f117;
    int f118, f11c, f120, f124, f128;

    void FUN_005de9e0();
    EditorUI* Construct();
    bool Init(AppMode* app, int a2, unsigned a3, int a4);
    void Update(int dt);
    void EnableBasicEditorButtons(int a, char b);
    bool Shutdown();
};
static __forceinline Widget* FindWindow(EditorUI* p, unsigned id)
{
    Widget* w = p->mLayout.Find(id);
    if (!w)
        w = p->mCamera.Find(id);
    return w;
}
static __forceinline void ReleaseRef(Widget** pp)
{
    Widget* o = *pp;
    if (o) {
        *pp = 0;
        ((WinCtl*)o)->Release();
    }
}
static __forceinline void SetButton(Widget* w, int on, char c)
{
    w->SetFlag(2, on);
    w->SetFlag(0x10, c == 0);
    w->Notify();
}
static __forceinline void DetachPair(Widget** pOwner, Widget** pProc)
{
    Widget* owner = *pOwner;
    if (owner) {
        if (*pProc) {
            owner->RemoveWinProc(*pProc);
            ReleaseRef(pProc);
        }
        if (owner->GetParent())
            owner->GetParent()->RemoveChild(*pOwner);
        ReleaseRef(pOwner);
    }
}
// ---- items of slice s005ddd60 end

// ---- items of slice s005dec10 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef ui
struct Layout_s005d_ec10 {
    void* FindWindowByID(int id, int recursive) {   // 0x8105b0
        return ((::cSPUILayout*)this)->FindWindowByID((::uint32_t)id, recursive != 0);
    }
    char pad[0x18];
};
struct Widget_s005d_ec10 {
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
    virtual char Slot10();         // +0x28
};
__forceinline Widget_s005d_ec10* FindWindowRaw(void* base, int id)
{
    Widget_s005d_ec10* w = (Widget_s005d_ec10*)((Layout_s005d_ec10*)((char*)base + 0x14))->FindWindowByID(id, 1);
    if (!w)
        w = (Widget_s005d_ec10*)((Layout_s005d_ec10*)((char*)base + 0x2c))->FindWindowByID(id, 1);
    return w;
}
void KillSeti(int arg);  // 0x004a88d0
struct EditorFrame {
    char pad[0xcc];
    int mcc;              // +0xcc
    void DoNoSaveAndExit();
};
struct DialogTarget { };
struct EditorFrame2 {
    char pad[4];
    DialogTarget* mpTarget;   // +0x04
    void FUN_005dfb30(int a, int b);
};
struct EditorUI2 {
    char pad[0x5c];
    void* m5c;                // +0x5c
    char pad60[0x18];
    void* m78;                // +0x78
    char pad7c[0x50];
    int mcc;                  // +0xcc
    void DoSaveAndExit();
};
struct Res {
    virtual void v0();
    virtual void Release();           // +4
    virtual void v2();
    virtual void* QueryInterface(uint32_t id);   // +0xc
};
struct EditorRes { char pad[0x18]; uint32_t mType; };
struct AutoRefCount {
    void* mp;
    AutoRefCount* AsPPTypeParam();   // 0x00a16f40 (out of line: releases, returns &mp)
};
struct ResHolder {
    Res* p;
    __declspec(noinline) Res** AsPPTypeParam();   // 0x00a16f40
};
Res** ResHolder::AsPPTypeParam() {
    return (::Res**)((AutoRefCount*)this)->AsPPTypeParam();
}
struct ResMgr {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual bool GetResource(const ResKeyFor579720* key, Res** out, int, int, int, int);   // +0xc
};
struct MsgServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void Post(uint32_t id, int, int, int);      // +0x18
};
struct AudioSys {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual uint32_t GetValue();                        // +0x20
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual void v13();
    virtual void Begin(uint32_t id);                    // +0x38
    virtual void v15();
    virtual void SetParam(uint32_t id, uint32_t v);     // +0x40
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
    virtual void v21();
    virtual void End();                                 // +0x58
};
struct WinObj {
    virtual void v0();
    virtual void Release();           // +4
    char pad[0x1c];
    int GetAccessFlags() const {      // 0xff0420
        return ((const ::EA::ResourceMan::DatabasePackedFile*)this)->DatabasePackedFile::GetAccessFlags();
    }
};
void* __cdecl operator new(unsigned int, const char*, int, int, int, int);   // 0xf473a0
struct RefPtr {
    WinObj* p;
    void assign(WinObj* o);   // 0xb5f950
};
struct AppBase {
    char pad[0x4b1];
    char m4b1;
    __declspec(noinline) void FUN_00572190(Bits128* out);
    __declspec(noinline) Bits128* FUN_00572160(Bits128* out);
    Bits128* GetMask(Bits128* out);                         // 0x57a960
    bool FUN_00574d60();
    __declspec(noinline) void FUN_005721b0(eastl::bitset<128> a, eastl::bitset<128> b);   // HandleRects; callers load ecx = app
};
void AppBase::FUN_00572190(Bits128* out) {
    *(::eastl::bitset<128>*)out = ((const ::cAppModeEditorValidityView*)this)->GetModelValidity();
}
Bits128* AppBase::FUN_00572160(Bits128* out) {
    *(::eastl::bitset<128>*)out = ((const ::cAppModeEditorValidityView*)this)->GetDefaultValidity();
    return out;
}
void AppBase::FUN_005721b0(eastl::bitset<128> a, eastl::bitset<128> b) {
    ((SP::cAppModeEditorBase_s0057_9e20*)this)->HandleRects(a, b);
}
extern "C" AudioSys* __cdecl GetSystemAT() throw(...);   // 0xa206f0
struct Obj67 { };
extern "C" bool __cdecl FUN_004f3d60(Bits128 a, Bits128 b) throw(...);
extern ResKeyFor579720 g1519958, g1519964, g1519970, g151997c, g1519988, g15199a0, g15199b8, g15199c4,
    g15199dc, g15199e8, g15199f4, g1519a0c, g1519a3c, g15199d0, g15199ec, g1519994, g1519a00;
struct PartObj : EditorRes {
public:
    void* CalculateValidity(void* out, Bits128 flags, bool b); void *FUN_004bac30(void *out, Bits128 k, bool f); };
void __cdecl AssetBrowserLaunch(uint32_t a, void* b, uint32_t c) {
    Launch(a, (::uint32_t)b, c);
}
struct EUI {
    char pad0[0x5c];
    AppBase* app;                 // +0x5c
    char pad60[0x40];
    uint8_t ma0;                  // +0xa0
    char pada1[7];
    ResKeyFor579720 mDroppedKey;  // +0xa8
    char mb4[8];                  // +0xb4 callout target
    ResKeyFor579720 mkey;                   // +0xbc
    uint32_t mc8;                 // +0xc8
    uint32_t mcc;                 // +0xcc
    uint8_t md0;                  // +0xd0
    char padd1[3];
    Bits128 msaved;                 // +0xd4
    uint8_t me4;                  // +0xe4
    uint8_t me5;                  // +0xe5
    char pade6[2];
    RefPtr me8;                   // +0xe8
    uint8_t mec;                  // +0xec
    char paded[3];
    uint32_t mf0;                 // +0xf0
    uint8_t mf4;                  // +0xf4
    char padf5[3];
    uint32_t mf8;                 // +0xf8
    uint32_t mfc;                 // +0xfc

    void OnFileDrop(const EA::ResourceMan::Key& key);
    void DoFinalCommand(uint32_t a);
    void DoDialogEnd(uint32_t param);
    void FUN_005df470(uint32_t cmd, int b);
    bool FUN_005df8f0(ResKeyFor579720 key);
    void FUN_005dca00(Bits128 k);
    void FUN_005dc190(Bits128 a, Bits128 b, ResKeyFor579720 c);
    uint32_t FUN_005dd860(Bits128 k);
};
struct HandlerSub {
    char pad[0xac];
    char mac[0x14];              // +0xac (= EUI +0xb4)
    uint32_t mc0;                // +0xc0 (= EUI +0xc8)
    uint32_t mc4;                // +0xc4 (= EUI +0xcc)
    bool HandleMessage(uint32_t msg, int data);
};
    void* operator new(unsigned int, char*, int, int, int, int); // 0x00f473a0
// ---- items of slice s005dec10 end

// ---- items of slice s00de8ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool gbSkipSave = false;                                                  // 0x016a0f28
typedef wchar_t char16;
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
namespace eastl { struct string16_s00d18860 {
    char16* mpBegin;
    char16* mpEnd;
    char16* mpCapacity;
    uint32_t mAllocator;
    string16_s00d18860(const char16* p, const allocator& a = allocator());          // 0x0041df50
    ~string16_s00d18860() { ((WideStr*)this)->DeallocateSelf(); }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    string16_s00d18860 substr(unsigned int position, unsigned int n) const;         // 0x00453d20
    string16_s00d18860& operator=(const string16_s00d18860& x);                               // 0x0057cb60
}; } using ::eastl::string16_s00d18860;
using SP::cString;
class IHandlerForward {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0c();
    virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1c();
    virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2c();
    virtual void _v30();
    virtual bool DoMessage(uint32_t messageID, void* pMessage);          // 34
};
using EA::UTFWin::IWindow;
class GlobalUI { public:
    void *FindWindowByID(void *id);                                 // 0x00e012b0
    void SetVisibility(void *visible);                                     // 0x00e01350
};
struct cAssetBrowserState { uint32_t pad[0x1c / 4]; bool mbBusy; };       // +1c
struct cTextDisplay {
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0c();
    virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1c();
    virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2c();
    virtual void _v30();
    virtual void ShowText(const char16* text, int flags);                 // 34
};
struct cTextDisplayHost {
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0c();
    virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1c();
    virtual cTextDisplay* GetTextDisplay();                               // 20
};
struct cAchievementsController {
    void AwardAchievement(uint32_t id);                                   // 0x00676710
};
extern "C" cAchievementsController* GetController_00675250() throw(...);                       // 0x00675250
struct cStarManager {
    void SaveState();                                                    // 0x00bb6650
    void LoadStarDatabase();                                             // 0x00bb8b20
    void RefreshState();                                                 // 0x00bb7620
};

struct cPollenEntry { uint32_t pad[0xb8 / 4]; struct cPollenItem* mpItem; };  // 0xbc bytes
struct cPollenItem { };                                  // 0x00df6740
template <typename T> struct sp_vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int n) { return mpBegin[n]; }
};
struct cPollenManager {
    uint32_t pad00[2];
    sp_vector<cPollenEntry> mEntries;                                    // +08
};
extern "C" cPollenManager* PollenManager() throw(...);                                         // 0x00df5f40
struct cGalaxyGameEntryUIStateMachine { void SetPaused(bool b); };                        // 0x00df53d0
cGalaxyGameEntryUIStateMachine* gpEditorGlobal = 0;                                    // 0x016a15f4
struct cCalloutTarget { uint32_t pad; };
extern cCalloutTarget gCalloutTarget;                                    // 0x015a41d4
extern const ResourceKey kCalloutPublish;                                // 0x015a3860
extern "C" const ResourceKey kCalloutSave;                                   // 0x015a386c
extern "C" const ResourceKey kCalloutSaveConfirm;                            // 0x015a3878
extern "C" const ResourceKey kCalloutExit;                                   // 0x015a3884
extern "C" const ResourceKey kCalloutError;                                  // 0x015a3890
extern "C" const ResourceKey kCalloutExitConfirm;                            // 0x015a389c
extern "C" void ShowContextSensitiveSporeGuide() throw(...);                                   // 0x00e02200
struct cDialogOwner { uint32_t pad[0xc / 4]; void* mpOwner; };           // +0c
extern "C" cDialogOwner* FUN_00de46c0(void* key) throw(...);                                     // 0x00de46c0
struct cEditorDialog {
    uint32_t pad[0x3c / 4];
    int mResult;                                                         // +3c
    bool mbWasPaused;                                                    // +40
    void Close();                                                        // 0x00e20860
};
struct cPendingDialog { uint32_t pad[0xac / 4]; bool mbOpen; };          // +ac
struct cLaunchData { uint32_t pad[0x18 / 4]; ResourceKey mKey; };        // +18
struct cLaunchDataPtr {
    cLaunchData* mpObject;
};
struct cInsertResult { void* mpNode; bool mbInserted; cInsertResult() {} };
struct cMessage;
struct cMessageSet { cInsertResult insert(cMessage* const& value); };        // 0x00a18440
struct cSubPanel { void HandleMessage(int pMessage); };                // 0x00de6e80
struct cMessage { uint32_t pad[2]; int mValue; };                        // +08
// DoMessage lives in the message-handler subobject at +8: retail's function receives that pointer in ecx
// (it reads this-8 for the whole editor), so the virtual is introduced by this base, not by cSPEditorUI.
class cEditorMessageHandler : public IHandlerRC {
public:
    virtual bool DoMessage(uint32_t messageID, void* pMessage);
};
class cSPEditorUI : public cSPUIAssetBrowserCallback, public IWinProc, public cEditorMessageHandler {
public:
    uint32_t pad0C[(0x38 - 0xc) / 4];
    IHandlerForward* mpForwardHandler;       // +38
    cSubPanel mSubPanel;                     // +3c
    uint8_t pad3D[0xc9 - 0x3d];
    bool mbHasModel;                         // +c9
    uint8_t padCA[0xd0 - 0xca];
    string16_s00d18860 mModelName;                     // +d0
    int mUndoCount;                          // +e0
    bool mbLoginPending;                     // +e4
    uint8_t padE5[3];
    int mDialogState;                        // +e8
    uint8_t padEC;
    bool mbRefreshPending;                   // +ed
    bool mbBrowserPending;                   // +ee
    bool mbActivated;                        // +ef
    cEditorDialog* mpDialog;                 // +f0
    uint32_t padF4[2];
    cPendingDialog* mpPendingDialog;         // +fc
    uint8_t pad100;
    bool mbAssetBrowserOpen;                 // +101
    bool mbPublishOpen;                      // +102
    uint8_t pad103;
    bool mbSaveRequested;                    // +104
    uint8_t pad105[3];
    int mLoginState;                         // +108
    int mLoginAction;                        // +10c
    uint32_t pad110[(0x184 - 0x110) / 4];
    GlobalUI* mpGlobalUI;               // +184
    ResourceKey mKeyToLoad;                  // +188
    uint32_t pad194[(0x1f0 - 0x194) / 4];
    uint8_t pad1F0;
    bool mbHidden;                           // +1f1
    uint8_t pad1F2[3];
    bool mbAchievementSent;                  // +1f5
    uint8_t pad1F6[0x24c - 0x1f6];
    bool mbResultsReceived;                  // +24c
    bool mbTutorialDone;                     // +24d
    uint8_t pad24E[2];
    cLaunchDataPtr mpLaunchData;             // +250
    cMessageSet mPendingMessages;            // +254
    uint8_t pad255[0x270 - 0x255];
    bool mbInputLocked;                      // +270

    virtual bool DoMessage(uint32_t messageID, void* pMessage);          // overrides cEditorMessageHandler's

    void LoadModel(int id, int a);          // 0x00de86d0
    void LockUI(bool b);                     // 0x00de4bc0
    bool IsPaused();                         // 0x00de4c00
    void PreparePublish();                   // 0x00de4b00
};
// ---- items of slice s00de8ad0 end

extern "C" unsigned char g_015d8608[];
extern "C" unsigned char g_015d860c[];
extern "C" unsigned char g_015d86d8[];
extern "C" unsigned char g_015d86e4[];
extern "C" unsigned char g_015d86fc[];
extern "C" unsigned char g_015d87bc[];
extern "C" unsigned char g_015d884c[];
extern "C" unsigned char g_015d8a40[];
#pragma pack(push, 1)
struct Fr0_004bd850 {
    int v_l8;
};
#pragma pack(pop)
struct il2c_bfs_8_8_s004bd850 { unsigned int pad : 8; unsigned int f : 8; };
__forceinline void il2c_bf_8_8_s004bd850(void* p, unsigned int x) { ((il2c_bfs_8_8_s004bd850*)p)->f = x; }
struct il2c_bfs_16_8_s004bd850 { unsigned int pad : 16; unsigned int f : 8; };
__forceinline void il2c_bf_16_8_s004bd850(void* p, unsigned int x) { ((il2c_bfs_16_8_s004bd850*)p)->f = x; }
template<class T> __forceinline T il2c_k_s004bd850(T v) { return v; }
struct ResourceKey;
bool GetCreatorType(ResourceKey const *);
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr * WindowManager(); }
class cSPUILayoutManager;
namespace SPUIHelpers { cSPUILayoutManager * GetLayoutManager(); }
struct cBakeManager_s005d_60c0 { void Invalidate(wchar_t const *); };
// @ 0x004bd850
uint32_t FUN_004bd850(uint32_t key)
{
    Fr0_004bd850 fb;
    switch ((unsigned int)((key))) {
    case 1876415813:
        L4bd916:;
        fb.v_l8 = 0;
        fb.v_l8 = fb.v_l8 & 1073741823 | 1073741824;
        il2c_bf_16_8_s004bd850(&(fb.v_l8), 96);
        il2c_bf_8_8_s004bd850(&(fb.v_l8), 96);
        return (uint32_t)((fb.v_l8));
    case -428015832:
        L4bd96b:;
        return (uint32_t)((*(int*)g_015d86fc));
    case -235225003:
        L4bd972:;
        return (uint32_t)((*(int*)g_015d860c));
    case 1023870682:
        L4bd979:;
        return (uint32_t)((*(int*)g_015d86d8));
    case -1758077529:
        L4bd980:;
        return (uint32_t)((*(int*)g_015d86d8));
    case 913559295:
        L4bd987:;
        return (uint32_t)((*(int*)g_015d884c));
    case 845915332:
        L4bd98e:;
        return (uint32_t)((*(int*)g_015d860c));
    case -1938853018:
        L4bd995:;
        return (uint32_t)((*(int*)g_015d8a40));
    case -4465938:
        L4bd99c:;
        return (uint32_t)((*(int*)g_015d86e4));
    case 1029983749:
        L4bd9a3:;
        return (uint32_t)((*(int*)g_015d87bc));
    case 1190430197:
        L4bd9aa:;
        return (uint32_t)((*(int*)g_015d8608));
    }
    return (uint32_t)(key);
}

// @ 0x005dc190
bool SP::cSPEditorUI_s005d_cd80::OnPaletteDrop(SP::cRect16 a, SP::cRect16 b, EA::ResourceMan::Key key)
{
    const int region = SP::FUN_004f3b40(a, b);
    if (region != 0x1c) {
        SP::cEditorPaletteEntry* pEntry = ((cEditorPaletteEntry*)((cUIHints*)SP::HintManager())->FindHint(FUN_004f3c40(region)));
        if (pEntry) {
            SP::StatusDisplay()->GetProvider()->SetName(pEntry->mName.GetText(0));
            FUN_00809db0(&mKeyToLoad, &key);
            return true;
        }
    }
    return false;
}

// @ 0x005dc250
bool SP::cSPEditorUI_s005d_cd80::IsLoadDialog(uint32_t dialogID)
{
    return dialogID == 0x102 || dialogID == 0x103 || dialogID == 0x107;
}

// @ 0x005dc280
void SP::cSPEditorUI_s005d_cd80::SetupAcceptCancel(bool bUseDialog, int source, bool bFlag)
{
    mbUseLoadDialog = bUseDialog;
    mLoadDialogSource = source;
    mbLoadDialogOption = bFlag;
}

// @ 0x005dc310
IWindow_s0063_6560* EmitFindWindowByID(SP::cSPEditorUI_s005d_cd80* pUI, uint32_t id);
#pragma inline_depth(0)
IWindow_s0063_6560* EmitFindWindowByID(SP::cSPEditorUI_s005d_cd80* pUI, uint32_t id) { return pUI->FindWindowByID(id); }
#pragma inline_depth(254)

// @ 0x005dc340
void SP::cSPEditorUI_s005d_cd80::SetWindowVisibility(uint32_t id, bool bVisible)
{
    IWindow_s0063_6560* pWindow = mLayout.FindWindowByID(id, true);
    if (!pWindow)
        pWindow = mSharedLayout.FindWindowByID(id, true);
    if (pWindow)
        pWindow->SetFlag(1, bVisible);
}

// @ 0x005dc380
void SP::cSPEditorUI_s005d_cd80::StartListeningToMessages()
{
    if (!mHandlerInstalled) {
        EA::Messaging::IMessageServer* const pServer = (::EA::Messaging::IMessageServer*)SP::MessageServer();
        mAutoMsgHandler.Register(pServer, this, SP::kEditorUIMessageIDs, 7, 0);
        mHandlerInstalled = true;
    }
}

// @ 0x005dc400
void SP::cSPEditorUI_s005d_cd80::StopListeningToMessages()
{
    if (mHandlerInstalled) {
        mAutoMsgHandler.Unregister();
        mHandlerInstalled = false;
    }
}

// @ 0x005dc460
void SP::cSPEditorUI_s005d_cd80::ShowGeneralMessage(const wchar_t* pText)
{
    if (FindWindowByID(0x3088953B)) {
        FindWindowByID(0x3088953B)->SetCaption(pText);
        mGeneralMessageFadeTimer = 7000;
    }
}

// @ 0x005dc4d0
void SP::cSPEditorUI_s005d_cd80::HandleRequestedPostSaveAction(uint32_t action)
{
    if (action == 0x056B7488) {
        SP::cSPUIAssetBrowser_s005d_bd20::Launch(0xDB184ACB, this, 0x54ACB9F1);
        return;
    }
    SP::cSPUIAssetBrowserLaunchInfo info;
    info.mLayoutID = ((cEditor*)mApp)->IsLimitAllowed() ? ((cAppModeEditorBase_s0057_23f0*)mApp)->GetPlayModeBrowserLayout() : ((cAppModeEditorBase_s0057_23e0*)mApp)->GetBrowserLayout();
    info.mpCallback = this;
    info.mCallbackID = 0x54ACB9F1;
    info.mbAllowEdit = ((SP::cAppModeEditorBasePhoto*)mApp)->IsOverLimit();
    SP::cSPUIAssetBrowser_s005d_bd20::AdvancedLaunch(info);
}

// @ 0x005dc560
void SP::cSPEditorUI_s005d_cd80::SelectKeyA()
{
    mKeyToLoadType = SP::kEditorKeyA.mInstance;
    FUN_00809db0(&mKeyToLoad, &SP::kEditorKeyA);
}

// @ 0x005dc580
void SP::cSPEditorUI_s005d_cd80::SelectKeyB()
{
    mKeyToLoadType = SP::kEditorKeyB.mInstance;
    FUN_00809db0(&mKeyToLoad, &SP::kEditorKeyB);
}

// ---- items of slice s005dc5a0 (button panel selection) -----------------------
namespace port_005dc5a0 {
struct IWindow_s005dc5a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual int  GetValue();                           // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetState(bool a, bool b);             // +0x7c
};


struct ButtonPanel {
    char pad[0x14];
    cSPUILayout mLayoutA;        // +0x14
    cSPUILayout mLayoutB;        // +0x2c
    __declspec(noinline) void Select(int value);
    // The button with this id, looked up in the first layout and then in the second.
    IWindow_s005dc5a0* FindButton(unsigned int id)
    {
        IWindow_s005dc5a0* pWin = (port_005dc5a0::IWindow_s005dc5a0 *)(mLayoutA.FindWindowByID(id, true));
        if (pWin)
            return pWin;
        return (port_005dc5a0::IWindow_s005dc5a0 *)(mLayoutB.FindWindowByID(id, true));
    }
};

extern "C" unsigned int g_1519a54[];   // three button ids

// @ 0x005dc5a0
void ButtonPanel::Select(int value)
{
    for (int i = 0; i < 3; ++i) {
        unsigned int id = g_1519a54[i];
        IWindow_s005dc5a0* pWin = FindButton(id);
        if (pWin) {
            if (pWin->GetValue() == value)
                pWin->SetState(true, true);
            else
                pWin->SetState(true, false);
        }
    }
}
}  // namespace port_005dc5a0

// @ 0x005dc610
static inline EA::UTFWin::IWindow* FindEditorWindow(SP::cSPEditorUI* pUI, uint32_t id)
{
    EA::UTFWin::IWindow* pWindow = pUI->mLayout.FindWindowByID(id, true);
    if (pWindow)
        return pWindow;
    return pUI->mSharedLayout.FindWindowByID(id, true);
}

void SP::cSPEditorUI::EnableUIButton(uint32_t id, bool bEnable)
{
    if (EA::UTFWin::IWindow* pWindow = FindEditorWindow(this, id)) {
        pWindow->SetFlag(2, bEnable);
        pWindow->SetFlag(0x10, !bEnable);
        if (bEnable)
            pWindow->SetShadeColor(0xFFFFFFFF);
        else
            pWindow->SetShadeColor(0xA0A0A0A0);
        pWindow->InvalidateLayout();
    }
}

// @ 0x005dc6c0
SP::cSPEditorUI_s005d_cd80::~cSPEditorUI_s005d_cd80()
{
}

// @ 0x005dc800
void SP::cSPEditorUI_s005d_cd80::UpdateSaveButtons()
{
    bool bSave = true;
    bool bSaveAs = false;
    bool bEnabled = true;
    const EA::ResourceMan::Key* pKey = &mApp->GetEditorModel()->mKey;
    if (GetCreatorType((const ResourceKey *)pKey)) {
        bSaveAs = true;
        bSave = false;
        bEnabled = false;
    }
    if (((SP::cAppModeEditorBase_s0058_6b00*)mApp)->GetEditorSaveability() != 3) {
        bSave = true;
        bEnabled = false;
        bSaveAs = false;
    } else if (SP::Pollen::GetAssetState(*(const EA::ResourceMan::Key*)pKey) != 1) {
        bSave = false;
        bSaveAs = false;
    }
    if (!mbCanSave)
        bEnabled = false;
    if (!mbSaveAllowed) {
        bSave = false;
        bSaveAs = false;
    }
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x0612EFEA)) {
        pWindow->SetFlag(1, bSave);
        pWindow->SetFlag(2, bEnabled);
        SP::cString_s005d_bd20 text;
        if (bEnabled)
            text.Load(0xC0152A6D, 0x0612F6B6, 0);
        else
            text.Load(0xC0152A6D, 0x0615DD1C, 0);
        mSaveTooltip->SetText(text.GetText(-1), true);
    }
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x0612EFEB))
        pWindow->SetFlag(1, bSaveAs);
}

// @ 0x005dc970
void SP::cSPEditorUI_s005d_cd80::EnableUndoRedo(bool bEnable)
{
    if (!mbUndoRedoAllowed)
        bEnable = false;
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x055FDCA8))
        pWindow->SetFlag(2, bEnable);
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x047BC958))
        pWindow->SetFlag(2, bEnable);
}

// @ 0x005dca00
void SP::cSPEditorUI_s005d_cd80::OnPaletteClick(SP::cRect16 a)
{
    const int region = SP::FUN_004f3b40(a, *(SP::cRect16*)&((SP::cAppModeEditorBase_s0057_9e20*)mApp)->GetMask());
    if (region != 0x1c)
        ((cUIHints*)SP::HintManager())->TriggerHint(FUN_004f3c40(region));
    if (region == 4 || region == 0x14 || region == 0x15)
        mApp->mpPlayModeController->Activate(true);
}

// @ 0x005dcaa0
void SP::cSPEditorUI_s005d_cd80::OpenDialog(uint32_t dialogID, bool bFlag)
{
    mCurrentDialogID = dialogID;
    if (IsLoadDialog(dialogID)) {
        if (mbUseLoadDialog) {
            mKeyToLoadType = 0x061C7098;
            mLoadDialog = (SP::cSPEditorLoadDialog*)new ("Editor") ::cSPUIChoiceDialog(&mKeyToLoad);
            mLoadDialog->Setup(mLoadDialogSource, mbLoadDialogOption);
            mLoadDialog->Show();
            mbLoadDialogFlag = bFlag;
        } else {
            mCurrentDialogID = 0;
            ((SP::cAppModeEditorBase_s0058_9ce0*)mApp)->LoadModel(0, 2, (int&)bFlag);
        }
    } else {
        mApp->ExecuteCommand(bFlag, 0);
    }
}

// @ 0x005dcba0
void SP::cSPEditorUI_s005d_cd80::SetShowNew(bool bShow)
{
    mShowNew = bShow;
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x04766FF0))
        pWindow->SetFlag(1, bShow);
}

// @ 0x005dcbf0
void SP::cSPEditorUI_s005d_cd80::SetShowNewFromType(bool bShow)
{
    mShowSave = bShow;
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x063C290C))
        pWindow->SetFlag(1, bShow);
}

// @ 0x005dcc40
void SP::cSPEditorUI_s005d_cd80::SetShowPublish(bool bShow)
{
    mShowPublish = bShow;
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x90439D7C))
        pWindow->SetFlag(1, mShowPublish);
}

// @ 0x005dcc90
void SP::cSPEditorUI_s005d_cd80::SetShowLoad(bool bShow)
{
    mShowLoad = bShow;
    const bool bHide = !bShow;
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x05B6E49C))
        pWindow->SetFlag(1, bShow);
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x04766FE0))
        pWindow->SetFlag(1, bShow);
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x06313DEA))
        pWindow->SetFlag(1, bHide);
    if (IWindow_s0063_6560* pWindow = FindWindowByID(0x06313DEB))
        pWindow->SetFlag(1, bHide);
}

// @ 0x005dcd80
namespace SP {
void cSPEditorUI_s0063_7f80::SetUIDisabled(bool disabled)
{
  mUIDisabled = disabled;
  if (IWindow_s005d_cd80* w = FindWindowByID(0x682102a))
    w->SetFlag(1, !disabled);
  if (IWindow_s005d_cd80* w = FindWindowByID(0x682102b))
    w->SetFlag(1, !disabled);
  ((SP::cSPEditorUI_s005d_cd80*)this)->EnableUndoRedo(mUIDisabled);
}
}  // namespace SP

// @ 0x005dce40
void SP::cSPEditorUI::EnableRedoButton(bool enable)
{
  EA::UTFWin::IWindow* w = FindEditorWindow(this, 0xf006efa5);
  if (w) {
    w->SetFlag(2, enable);
    w->SetFlag(0x10, !enable);
    w->InvalidateLayout();
  }
}

// @ 0x005dceb0
void SP::cSPEditorUI::EnableUndoButton(bool enable)
{
  EA::UTFWin::IWindow* w = FindEditorWindow(this, 0xb006ef6e);
  if (w) {
    w->SetFlag(2, enable);
    w->SetFlag(0x10, !enable);
    w->InvalidateLayout();
  }
}

// @ 0x005dcf20
namespace SP {
void cSPEditorUI_s0063_7f80::SetSelected(uint32_t id, bool selected, bool alsoState20)
{
  IWindow_s005d_cd80* w = FindWindowByID(id);
  if (w) {
    IWinButton* button = (IWinButton*)w->Cast(0x8ed27e7a);
    button->SetButtonStateFlag(4, selected);
    if (alsoState20)
      button->SetButtonStateFlag(0x20, selected);
    w->Invalidate();
  }
}
}  // namespace SP

// @ 0x005dcf90
namespace SP {
void cSPEditorUI_s0063_7f80::EnablePlayModeButton(bool enable)
{
  IWindow_s005d_cd80* button = FindWindowByID(0x70218642);
  IWindow_s005d_cd80* blocker = FindWindowByID(0x66ff240);
  if (button) {
    button->SetFlag(2, enable);
    button->SetFlag(0x10, !enable);
    if (enable)
      button->SetShadeColor(0xffffffff);
    else
      button->SetShadeColor(0xa0a0a0a0);
    button->Revalidate();
  }
  if (blocker)
    blocker->SetFlag(1, !enable);
}
}  // namespace SP

// @ 0x005dd050
void SP::cSPEditorUI::Hide()
{
  mLayout.SetVisibility(false);
  mSharedLayout.SetVisibility(false);
  ((SP::cSPEditorUI_s005d_cd80*)this)->StopListeningToMessages();
}

// @ 0x005dd070
void SP::cSPEditorUI::Show()
{
  ((SP::cSPEditorUI_s005d_cd80*)this)->StartListeningToMessages();
  mLayout.SetVisibility(true);
  mSharedLayout.SetVisibility(true);
}

// @ 0x005dd090
namespace SP {
void cSPEditorUI_s0063_7f80::SetInputBlocked(bool blocked)
{
  bool wasBlocked = mInputBlocked;
  mInputBlocked = blocked;
  if (mClickCatcher) {
    mClickCatcher->SetFlag(1, !blocked);
    if (!mInputBlocked) {
      IWindow_s005d_cd80* parent = mClickCatcher->GetParent();
      if (parent) {
        Math::Rectangle area = parent->GetRealArea();
        mClickCatcher->SetArea(area);
        mClickCatcher->SetSize(area.GetWidth() * 2.0f, area.GetHeight() * 2.0f);
      }
    }
    EA::UTFWin::IWindowManager* wm = (::EA::UTFWin::IWindowManager*)SP::WindowManager();
    if (mInputBlocked && !wasBlocked) {
      wm->SetCapture(0, mClickCatcher);
      wm->SetCapture(1, mClickCatcher);
    } else if (!mInputBlocked) {
      wm->ReleaseCapture(0, mClickCatcher);
      wm->ReleaseCapture(1, mClickCatcher);
    }
  }
}
}  // namespace SP

// @ 0x005dd1d0
namespace SP {
void cSPEditorUI_s0063_7f80::SelectCurrentTypeInGrid()
{
  int type = mApp->mpEditorModel->mSelectedType;
  EA::UTFWinControls::IWinGrid_s005d_cd80::Range range;
  if (mGridTypes->GetCellRange(range)) {
    for (int i = 0; i <= range.bottom; i++) {
      if (type == mGridTypes->GetCellValue(0, i)) {
        mGridTypes->ScrollToCell(0, i);
        mGridTypes->SetSelectedCell(i);
        return;
      }
    }
  }
}
}  // namespace SP

struct il2c_vc0_s005dd250 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_01519928[];
extern "C" unsigned char g_01519934[];
extern "C" unsigned char g_015eebec[];
// @ 0x005dd250
namespace SP {
void cSPEditorUI_s0063_7f80::ShowSaveDialog()
{
    int v_l20[5];
    ((SP::cString*)&v_l20)->SP::cString::cString();
    mCurrentCommand = 266;
    int t1016 = (int)(*(int*)g_015eebec);
    ((cBakeManager_s005d_60c0*)t1016)->Invalidate((wchar_t const *)((int)((il2c_vc0_s005dd250*)*(int*)((char*)(*(int*)&mApp) + 152))->s1()));
    int t1022 = *(int*)((char*)(*(int*)&mApp) + 152) + 12;
    if ((unsigned char)(int)GetCreatorType((ResourceKey const *)t1022) != 0) {
        mCurrentDialogID = (int)(*(int*)g_01519928);
        ((void(__cdecl*)(...))&FUN_00809db0)(0, g_01519928);
        ((SP::cSPEditorUI_s005d_cd80*)this)->UpdateSaveButtons();
        ((SP::cString*)&v_l20)->SP::cString::~cString();
        return;
    }
    mCurrentDialogID = (int)(*(int*)g_01519934);
    ((void(__cdecl*)(...))&FUN_00809db0)((unsigned int)((int)this + 180), g_01519934);
    ((SP::cString*)&v_l20)->SP::cString::~cString();
}
}  // namespace SP

// @ 0x005dd300
namespace SP {
void cSPEditorUI_s0063_7f80::OnSaveRequested()
{
  if (((SP::cAppModeEditorBase_s0058_6b00*)mApp)->GetEditorSaveability() == 3) {
    if (((IOnlineManager*)SP::Pollen::AuthManager())->IsLoggedIn()) {
      IOnlineManager* online = (IOnlineManager*)SP::Pollen::AuthManager();
      online->SetState(0);
      online->Update();
      mCurrentCommand = 0x10a;
    } else {
      ShowSaveDialog();
    }
  }
}
}  // namespace SP

// @ 0x005dd360
namespace SP {
void cSPEditorUI_s0063_7f80::OnLoginResult(bool success)
{
  if (mCurrentCommand == 0x10a) {
    if (success)
      ShowSaveDialog();
    else
      mCurrentCommand = 0;
  }
}
}  // namespace SP

// @ 0x005dd390
namespace SP {
void cSPEditorUI_s0063_7f80::CloseModalLayout()
{
  if (mpModalLayout) {
    if (mpModalLayout->FindWindowByID(0x864a77d, true))
      mpModalLayout->FindWindowByID(0x864a77d, true)->RemoveWinProc(this);
    if (mpModalLayout->FindWindowByID(0x864a768, true))
      mpModalLayout->FindWindowByID(0x864a768, true)->RemoveWinProc(this);
    if (mpModalLayout->FindWindowByID(0x864a771, true))
      mpModalLayout->FindWindowByID(0x864a771, true)->RemoveWinProc(this);
    IWindow_s005d_cd80* blocker = mpModalLayout->FindWindowByID(0x864a5fa, true);
    if (blocker)
      ((::EA::UTFWin::IWindowManager*)SP::WindowManager())->SetCapture(0, blocker);
    mpModalLayout->Shutdown(true);
    mpModalLayout = 0;
  }
}
}  // namespace SP

// @ 0x005dd4a0
namespace SP {
void cSPEditorUI_s0063_7f80::OpenModalLayout()
{
  CloseModalLayout();
  mpModalLayout = (cSPUILayout_s005d_cd80*)new (kAllocNameUI, 0, 0, 0, 0) ::cSPUILayout();
  mpModalLayout->Init(kModalLayoutKey, true, 0x5b598fa);
  mpModalLayout->SetVisibility(true);
  IWindow_s005d_cd80* dialog = mpModalLayout->FindWindowByID(0x864a5d3, true);
  if (dialog) {
    IWindow_s005d_cd80* blocker = mpModalLayout->FindWindowByID(0x864a5fa, true);
    if (blocker) {
      blocker->SetLayoutArea(((::EA::UTFWin::IWindowManager*)SP::WindowManager())->GetMainWindow()->GetArea());
      ((::EA::UTFWin::IWindowManager*)SP::WindowManager())->SetCapture(0, blocker);
    }
    if (dialog->GetParent()) {
      SPUIHelpers::Pollinator_00806d10(dialog, ((::EA::UTFWin::IWindowManager*)SP::WindowManager())->GetMainWindow()->GetArea());
      dialog->GetParent()->BringToFront(dialog);
    }
    mpModalLayout->FindWindowByID(0x864a77d, true);
    mpModalLayout->FindWindowByID(0x864a768, true);
    mpModalLayout->FindWindowByID(0x864a771, true);
  }
}
}  // namespace SP

// @ 0x005dd610
namespace SP {
void cSPEditorUI_s0063_7f80::SetPaintMode(bool paint)
{
  IWindow_s005d_cd80* w = FindWindowByID(0x47bc920);
  SP::cSPEditorUI_s005d_cd80* const self = (SP::cSPEditorUI_s005d_cd80*)this;
  if (w && (bool)(w->GetFlags() & 1) != paint) {
    ((cUIHints*)SP::HintManager())->SetEnabled(!paint, true);
    ::SPUIHelpers::GetLayoutManager();
    if (paint) {
      Renderer_0067dd50()->PushInputMode(0x16, 2);
      ((cSwarmManager*)SP::EditorEffects())->PlayFrom(0x4c4ba0a9, 1, 0, 0x4c4ba0a9);
      self->SetWindowVisibility(0x47bc920, true);
      self->SetWindowVisibility(0x65e561d, true);
      self->SetWindowVisibility(0x65e4ef4, false);
      SetSelected(0x47bc8d8, true, false);
    } else {
      SetSelected(0x47bc8d8, false, false);
      self->SetWindowVisibility(0x65e4ef4, true);
      self->SetWindowVisibility(0x47bc920, false);
      self->SetWindowVisibility(0x65e561d, false);
      ((cSwarmManager*)SP::EditorEffects())->Remove(0x4c4ba0a9);
      Renderer_0067dd50()->PopInputMode(0x16, 2);
    }
  }
}
}  // namespace SP

// @ 0x005dd7a0
namespace SP {
void cSPEditorUI_s0063_7f80::UpdateUIBasedOnModelSaveability()
{
  int saveability = ((SP::cAppModeEditorBase_s0058_6b00*)mApp)->GetEditorSaveability();
  bool visible = false;
  bool enabled = false;
  if (mShowSaveButton) {
    switch (saveability) {
      case 3:
      case 4:
        enabled = false;
        visible = true;
        break;
      case 0:
      case 1:
      case 2:
        enabled = true;
        visible = true;
        break;
    }
  }
  if (!mSaveEnabled)
    enabled = false;
  IWindow_s005d_cd80* w = FindWindowByID(0x5b6e484);
  if (w) {
    w->SetFlag(1, visible);
    w->SetFlag(2, enabled);
  }
  ((SP::cSPEditorUI_s005d_cd80*)this)->UpdateSaveButtons();
}
}  // namespace SP

// @ 0x005dd860
namespace SP {
uint32_t cSPEditorUI_s0063_7f80::GetWarning(bitset128 flags)
{
  bitset128 maskedA = gFlagsA & ~g_mec;
  bitset128 maskedB = *(const bitset128*)&SP::Editor::kDefaultValidationLevel & ~g_mec;
  EA::ResourceMan::Key key(0, 0xb1b104, 0x490f6945);
  bool noA = !FUN_004f3d60(*(Bits128*)&flags, *(Bits128*)&maskedA);
  bool noB = !FUN_004f3d60(*(Bits128*)&flags, *(Bits128*)&maskedB);
  if (noB && noA)
    key.mInstance = 0xf207647f;
  else if (noB)
    key.mInstance = 0x7b355311;
  else if (noA)
    key.mInstance = 0xb129f37e;
  else
    key.mInstance = 0xa1520d7f;
  if (((SP::cSPEditorUI_s005d_cd80*)this)->OnPaletteDrop(*(cRect16*)&flags, *(cRect16*)&((cAppModeEditorBase_s0057_9e20*)mApp)->GetDefaultMask(), key))
    return key.mInstance;
  return 0;
}
}  // namespace SP

// @ 0x005dda30
namespace SP {
void cSPEditorUI_s0063_7f80::SetMode(int mode)
{
  if (mode == 2 && !((SP::LaunchModeOps*)mApp)->FlushFactory(0))
    return;
  if (mUIEditorMode == mode)
    return;
  if (!((SP::cAppModeEditorBase_s0058_6b00*)mApp)->SetMode(mode, false))
    return;
  KillSeti(0x8c35f293);
  SetPaintMode(false);
  switch (mUIEditorMode) {
    case 0:
      if (mWinPartPaletteRoot)
        mWinPartPaletteRoot->SetFlag(1, false);
      if (mWin80)
        mWin80->SetFlag(1, false);
      if (mWin84)
        mWin84->SetFlag(1, false);
      break;
    case 1:
      if (mWinPaintPaletteRoot)
        mWinPaintPaletteRoot->SetFlag(1, false);
      break;
    case 2: {
      if (mWinLeftPanelFrame)
        mWinLeftPanelFrame->SetFlag(1, true);
      if (IWindow_s005d_cd80* w = FindWindowByID(0x578ec50))
        w->SetFlag(1, true);
      if (IWindow_s005d_cd80* w = FindWindowByID(0xf006efa5))
        w->SetFlag(1, true);
      if (IWindow_s005d_cd80* w = FindWindowByID(0xb006ef6e))
        w->SetFlag(1, true);
      if (IWindow_s005d_cd80* w = FindWindowByID(0x1140129d))
        w->SetFlag(1, ((::AppMode*)mApp)->IsAvailable());
      break;
    }
  }
  IWindow_s005d_cd80* parent = 0;
  switch (mode) {
    case 0:
      if (mWinPartPaletteRoot)
        mWinPartPaletteRoot->SetFlag(1, true);
      if (IWindow_s005d_cd80* w = FindWindowByID(0x578ec50))
        w->SetFlag(1, true);
      if (IWindow_s005d_cd80* w = FindWindowByID(0xf006efa5))
        w->SetFlag(1, true);
      if (IWindow_s005d_cd80* w = FindWindowByID(0xb006ef6e))
        w->SetFlag(1, true);
      if (mWin80)
        mWin80->SetFlag(1, true);
      if (mWin84)
        mWin84->SetFlag(1, true);
      parent = mLayout.FindWindowByID(0x4fcc580, true);
      SetSelected(0xf019c2e7, true, true);
      break;
    case 1:
      if (mWinPaintPaletteRoot)
        mWinPaintPaletteRoot->SetFlag(1, true);
      parent = mLayout.FindWindowByID(0x4fcc581, true);
      break;
    case 2:
      if (mWinLeftPanelFrame)
        mWinLeftPanelFrame->SetFlag(1, false);
      if (IWindow_s005d_cd80* w = FindWindowByID(0x578ec50))
        w->SetFlag(1, false);
      if (IWindow_s005d_cd80* w = FindWindowByID(0xf006efa5))
        w->SetFlag(1, false);
      if (IWindow_s005d_cd80* w = FindWindowByID(0xb006ef6e))
        w->SetFlag(1, false);
      if (IWindow_s005d_cd80* w = FindWindowByID(0x1140129d))
        w->SetFlag(1, false);
      break;
  }
  if (parent) {
    mCameraControlsLayout.SetParentWin(parent, true, 0x5b598fa);
    mCameraControlsLayout.SetVisibility(true);
  } else {
    mCameraControlsLayout.SetVisibility(false);
  }
  mUIEditorMode = mode;
}
}  // namespace SP

// @ 0x005ddd60
bool EditorUI::Init(AppMode* app, int a2, unsigned a3, int a4)
{
    // Look a window up in the editor layout, then in the camera layout.
    struct UI {
        static __forceinline Widget* Find(Layout* layout, cSPUILayout* cam, unsigned id)
        {
            Widget* w = (Widget*)((cSPUILayout*)layout)->FindWindowByID(id, 1);
            return w ? w : (Widget*)cam->FindWindowByID(id, 1);
        }
    };
    void* winProc = (char*)this + 4;
    mApp = app;
    if (!app)
        return false;
    fa0 = (char)a4;
    if (a2) {
        Key key; key.mInstance = a2; key.mType = 0x510a95b; key.mGroup = a3;
        if (!mLayout.Init(&key, 1, 0x5b598fa))
            return false;
    }
    cSPUILayout* cam = (cSPUILayout*)&mCamera;
    if (!cam->Init(L"EditorSharedUI", a3, 1, 0x5b598fa))
        return false;
    mPalette.Init(L"CameraControls", a3, 1, 0x5b598fa);

    Widget* a = mLayout.Find(-1);
    // Retail keeps the camera root window in a4's stack slot and returns whether it was found.
    a4 = (int)cam->FindWindowByID(-1, 1);
    if (a) {
        a->AddWinProc(winProc);
        a->SetFlag(1, 0);
        if (mHighlight)
            mHighlight->SetFlag(1, 0);
        mBudget = UI::Find(&mLayout, cam, 0x5100b176);
        mComplexity = UI::Find(&mLayout, cam, 0xf006f308);
        mHighlight = UI::Find(&mLayout, cam, 0xf006f309);
        if (mHighlight)
            mHighlight->SetFlag(1, 0);
        if (mComplexity)
            mComplexity->SetFlag(1, 1);
        f80 = UI::Find(&mLayout, cam, 0x908891a7);
        f84 = UI::Find(&mLayout, cam, 0xf383c97d);

        SP::WindowManager();
        Widget* world = ((Widget*)SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598fa));
        mClick.Set((Widget*)CreateDefaultWindow((UIWindowInterface*)world));
        mClick.p->SetFlag(0x40, 1);
        mClick.p->SetFlag(2, 1);
        SPUIHelpers::SetWindowAlpha((::EA::UTFWin::IWindow*)mClick.p, 0.0f);
        mClick.p->SetFlag(1, 0);
        mClick.p->SetFlag(0x10, 0);
        float* area = a->GetArea();
        float r[4];
        r[0] = area[0]; r[1] = area[1]; r[2] = area[2]; r[3] = area[3];
        mClick.p->SetArea(r);
        mClick.p->SetSize((r[2] - r[0]) * 2.0f, (r[3] - r[1]) * 2.0f);
        mClick.p->SetLayoutId(0x52dac0d);
        mClick.p->GetParent()->AddChild(mClick.p);

        mClickProc.Set(new ("Editor", 0, 0, 0, 0) BlockerA);
        mClickProc.p->app = (Widget*)mApp;
        mClick.p->AddWinProc(mClickProc.p);

        ReleaseRef((Widget**)&mBlock);
        ReleaseRef((Widget**)&mBlockProc);
        mBlock.Set((Widget*)CreateDefaultWindow((UIWindowInterface*)world));
        mBlock.p->SetFlag(2, 1);
        mBlock.p->SetFlag(1, 0);
        mBlockProc.Set(new ("Editor", 0, 0, 0, 0) BlockerB);
        mBlockProc.p->app = (Widget*)mApp;
        mBlock.p->AddWinProc(mBlockProc.p);

        ((port_005dc5a0::ButtonPanel*)this)->Select(0x58a3350);
        Widget* tip = UI::Find(&mLayout, cam, 0x612efea);
        if (tip) {
            void* mem = AllocAligned(0x68, 4, "UI/Tooltip", (EA::Allocator::ICoreAllocator *)GetDefaultAllocator_009512c0());
            TooltipProc* tp = (TooltipProc*)new (mem) cSPUITooltipWinProc_s0063_4490_b;
            mTooltip.Set(tp);
            tip->AddWinProc(mTooltip.p);
        }
    }
    if (a4) {
        ((Widget*)a4)->AddWinProc(winProc);
        ((Widget*)a4)->SetFlag(1, 1);
        mCapture = UI::Find(&mLayout, cam, 0xd0353720);
        if (mCapture) {
            IWindow_s0063_6560* (SP::cSPEditorUI_s005d_cd80::*const find)(uint32_t) = &SP::cSPEditorUI_s005d_cd80::FindWindowByID;
            Widget* g = (Widget*)(((SP::cSPEditorUI_s005d_cd80*)this)->*find)(0x503517b0);
            if (g)
                mGrid = FUN_005dc6a0(g);
            struct ItemVec {
                void** mpBegin;
                void** mpEnd;
                int size() const { return (int)(mpEnd - mpBegin); }
                void*& operator[](int i) { return mpBegin[i]; }
            };
            int n = ((ItemVec*)&mApp->mItemsBegin)->size();
            if (n == 1) {
                mCapture->SetFlag(n, 0);
            } else {
                mCapture->SetFlag(1, 1);
                for (int i = 0; i < n; ++i) {
                    mGrid->GridSetItem(0, i, FUN_004bb510((int)(*(ItemVec*)&mApp->mItemsBegin)[i]), 0, 1, 0);
                    mGrid->GridSetData(0, i, mApp->mItemsBegin[i]);
                }
                mGrid->Slot42(0, 0);
            }
        }
    }
    Widget* bw = UI::Find(&mLayout, cam, 0x1140129d);
    if (bw)
        bw->SetFlag(1, mApp->IsAvailable());
    ((cSPUICursorManager*)SP::CursorManager())->SetLocalCursor(0x1002);
    if (*(int*)(*(char**)((char*)SP::sAppProperties + 0x3c) + 0x118) != 0) {
        Widget* w1 = UI::Find(&mLayout, cam, 0x4766ff0);
        w1->SetFlag(1, 1);
        Widget* w2 = UI::Find(&mLayout, cam, 0x47bc9d0);
        w2->SetFlag(1, 1);
    }
    Widget* pp = mLayout.Find(0x4fcc580);
    if (pp) {
        ((cSPUILayout*)&mPalette)->SetParentWin((::EA::UTFWin::IWindow*)pp, 1, 0x5b598fa);
        mPalette.SetVisibility(1);
    } else {
        mPalette.SetVisibility(0);
    }
    ((SP::cSPEditorUI_s0063_7f80*)this)->SetSelected(0xf019c2e7, 1, 1);
    ((::WMgr*)SP::WindowManager())->GetRoot()->AddWinProc(winProc);
    ((SP::cSPEditorUI_s0063_7f80*)this)->SetInputBlocked(1);
    ((SP::cSPEditorUI_s005d_cd80*)this)->StartListeningToMessages();
    return a4 != 0;
}

// @ 0x005de450
void EditorUI::Update(int dt)
{
    int t = mFade - dt;
    int zero = 0;
    const int* pick = (t > 0) ? &t : &zero;
    mFade = *pick;
    Widget* w0 = mLayout.Find(0x3088953b);
    Widget* w = w0 ? w0 : mCamera.Find(0x3088953b);
    if (w) {
        unsigned c = w->GetColor();
        float f[4];
        float t[3];
        t[0] = (float)((c >> 16) & 0xff) * 0.003921569f;
        t[1] = (float)((c >> 8) & 0xff) * 0.003921569f;
        t[2] = (float)(c & 0xff) * 0.003921569f;
        f[3] = (float)mFade * 0.00014285714f;
        f[0] = t[0];
        f[1] = t[1];
        f[2] = t[2];
        w->SetColor(ColorRGBAToU32(f));
        w->Refresh();
    }
    Widget* p;
    p = mPalette.Find(0x4cab570);
    if (p && (p->GetChild(0x8ed27e7a)->GetFlags() & 2)) {
        Cam* tt = (Cam*)((SP::LaunchModeOps*)mApp)->GetCurrentCameraContext();
        if (tt) tt->ZoomBy(-0.015f);
    }
    p = mPalette.Find(0x4cab571);
    if (p && (p->GetChild(0x8ed27e7a)->GetFlags() & 2)) {
        Cam* tt = (Cam*)((SP::LaunchModeOps*)mApp)->GetCurrentCameraContext();
        if (tt) tt->ZoomBy(0.015f);
    }
    p = mPalette.Find(0x4cab56f);
    if (p && (p->GetChild(0x8ed27e7a)->GetFlags() & 2)) {
        Cam* tt = (Cam*)((SP::LaunchModeOps*)mApp)->GetCurrentCameraContext();
        if (tt) tt->AddAngle(-0.02f);
    }
    p = mPalette.Find(0x4cab56e);
    if (p && (p->GetChild(0x8ed27e7a)->GetFlags() & 2)) {
        Cam* tt = (Cam*)((SP::LaunchModeOps*)mApp)->GetCurrentCameraContext();
        if (tt) tt->AddAngle(0.02f);
    }
    if (f10c) {
        ((SP::cSPEditorUI_s0063_7f80*)this)->CloseModalLayout();
        f10c = 0;
    }
}

// @ 0x005de690 ?EnableBasicEditorButtons@EditorUI@@QAEXHD@Z
void EditorUI::EnableBasicEditorButtons(int a, char b)
{
    struct Local {
        static __forceinline EA::UTFWin::IWindow_s0063_6560* Find(EditorUI* p, unsigned id) {
            EA::UTFWin::IWindow_s0063_6560* w = (EA::UTFWin::IWindow_s0063_6560*)((cSPUILayout*)&p->mLayout)->FindWindowByID(id, 1);
            if (w)
                return w;
            return (EA::UTFWin::IWindow_s0063_6560*)((cSPUILayout*)&p->mCamera)->FindWindowByID(id, 1);
        }
        static __forceinline void Set(EA::UTFWin::IWindow_s0063_6560* w, bool on) {
            w->SetFlag(2, on);
            w->SetFlag(0x10, !on);
            w->Invalidate();
        }
    };
    bool on = *(bool*)&a;
    fd1 = on;
    const unsigned* ids = g_basicButtonIds;
    do {
        if (EA::UTFWin::IWindow_s0063_6560* w = Local::Find(this, *ids))
            Local::Set(w, on);
        ++ids;
    } while ((int)ids < (int)(g_basicButtonIds + 18));
    if (b) {
        EA::UTFWin::IWindow_s0063_6560* w = Local::Find(this, 0x70218642);
        if (w && mApp->mMode != 2)
            Local::Set(w, on);
        w = Local::Find(this, 0xf019c2f3);
        if (w && mApp->mMode != 1)
            Local::Set(w, on);
        w = Local::Find(this, 0xf019c2e7);
        if (w && mApp->mMode != 0)
            Local::Set(w, on);
    }
    ((SP::cSPEditorUI_s0063_7f80*)this)->UpdateUIBasedOnModelSaveability();
    ((SP::cSPEditorUI_s005d_cd80*)this)->UpdateSaveButtons();
    ((SP::cSPEditorUI_s005d_cd80*)this)->EnableUndoRedo(on);
}

struct il2c_vc0_s005de870 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s005de870 {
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
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc2_s005de870 {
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
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc3_s005de870 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s005de870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc5_s005de870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6_s005de870 {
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
    virtual void s55(int);
};
struct il2c_vc7_s005de870 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s005de870 {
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
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc9_s005de870 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s005de870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc11_s005de870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc12_s005de870 {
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
    virtual void s55(int);
};
struct il2c_vc13_s005de870 {
    virtual void s0(); virtual void s1();
};
// @ 0x005de870
bool EditorUI::Shutdown()
{
    int t1003 = (int)this;
    int t1004 = *(int*)&mfe8;
    int t1005 = 0;
    if (t1004 != t1005) {
        ((cSPUIChoiceDialog*)t1004)->Close();
        int t1009 = *(int*)&mfe8;
        if (t1009 != t1005) {
            *(int*)&mfe8 = t1005;
            ((il2c_vc0_s005de870*)t1009)->s1();
        }
    }
    SP::WindowManager();
    int t1027 = ((int)((cSPUILayoutManager*)((int)SPUIHelpers::GetLayoutManager()))->GetWorldMainWindow(95787258));
    ((SP::cSPEditorUI_s0063_7f80*)t1003)->SetInputBlocked(true);
    int t1032 = t1003 + 4;
    int& t1032_r = t1032;
    ((il2c_vc1_s005de870*)t1027)->s66((int)t1032_r);
    ((SP::cSPEditorUI_s005d_cd80*)t1003)->StopListeningToMessages();
    ((cSPUILayout*)(t1003 + 20))->Shutdown(true);
    ((cSPUILayout*)(t1003 + 44))->Shutdown(true);
    ((cSPUILayout*)(t1003 + 68))->Shutdown(true);
    int t1054 = *(int*)((char*)t1003 + 140);
    if (t1054 != t1005) {
        int t1056 = *(int*)((char*)t1003 + 144);
        if (t1056 != t1005) {
            ((il2c_vc2_s005de870*)t1054)->s66(t1056);
            int t1062 = *(int*)((char*)t1003 + 144);
            if (t1062 != t1005) {
                *(int*)((char*)t1003 + 144) = t1005;
                ((il2c_vc3_s005de870*)t1062)->s1();
            }
        }
        if (((int)((il2c_vc4_s005de870*)*(int*)((char*)t1003 + 140))->s4()) != 0) {
            ((il2c_vc6_s005de870*)((int)((il2c_vc5_s005de870*)*(int*)((char*)t1003 + 140))->s4()))->s55(*(int*)((char*)t1003 + 140));
        }
        int t1087 = *(int*)((char*)t1003 + 140);
        if (t1087 != t1005) {
            *(int*)((char*)t1003 + 140) = t1005;
            ((il2c_vc7_s005de870*)t1087)->s1();
        }
    }
    int t1093 = *(int*)((char*)t1003 + 120);
    if (t1093 != t1005) {
        int t1094 = *(int*)((char*)t1003 + 124);
        if (t1094 != t1005) {
            ((il2c_vc8_s005de870*)t1093)->s66(t1094);
            int t1100 = *(int*)((char*)t1003 + 124);
            if (t1100 != t1005) {
                *(int*)((char*)t1003 + 124) = t1005;
                ((il2c_vc9_s005de870*)t1100)->s1();
            }
        }
        if (((int)((il2c_vc10_s005de870*)*(int*)((char*)t1003 + 120))->s4()) != 0) {
            ((il2c_vc12_s005de870*)((int)((il2c_vc11_s005de870*)*(int*)((char*)t1003 + 120))->s4()))->s55(*(int*)((char*)t1003 + 120));
        }
        int t1125 = *(int*)((char*)t1003 + 120);
        if (t1125 != t1005) {
            *(int*)((char*)t1003 + 120) = t1005;
            ((il2c_vc13_s005de870*)t1125)->s1();
        }
    }
    return true;
}

// @ 0x005de9e0
void EditorUI::FUN_005de9e0()
{
    ((SP::cSPEditorUI_s0063_7f80*)this)->SetMode(0);
    ((SP::cAppModeEditorBase_s0058_6b00*)mApp)->NewModel(0);
    Widget* w = (Widget*)((SP::cSPEditorUI_s0063_7f80*)this)->FindWindowByID(0xf019c2e7);
    if (w) {
        Widget* p = w->GetChild(0x8ed27e7a);
        p->SetState(4, 1);
        p->SetState(0x20, 1);
        w->Notify();
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013f925c[];
extern "C" unsigned char g_013f92a0[];
extern "C" unsigned char g_013f92b0[];
extern "C" unsigned char g_013f92c0[];
extern "C" unsigned char g_013f92dc[];
extern "C" unsigned char g_014426a0[];
// @ 0x005dea60
EditorUI* EditorUI::Construct()
{
    int t1003 = (int)this;
    *(int*)((char*)t1003 + 4) = (int)g_014426a0;
    *(int*)((char*)t1003 + 8) = (int)g_013eb384;
    char* op1 = (char*)t1003 + 12;
    *(int*)op1 = (int)g_013ec458;
    _ReadWriteBarrier();
    int t1004 = 0;
    *(int*)((char*)t1003 + 16) = t1004;
    int t1005 = (int)(t1003 + 20); int& ax1 = t1005;
    *(int*)t1003 = (int)g_013f92dc;
    *(int*)((char*)t1003 + 4) = (int)g_013f92c0;
    *(int*)((char*)t1003 + 8) = (int)g_013f92b0;
    *(int*)((char*)t1003 + 12) = (int)g_013f92a0;
    _ReadWriteBarrier();
    ((cSPUILayout*)ax1)->cSPUILayout::cSPUILayout();
    ((cSPUILayout*)(t1003 + 44))->cSPUILayout::cSPUILayout();
    ((cSPUILayout*)(t1003 + 68))->cSPUILayout::cSPUILayout();
    *(int*)((char*)t1003 + 92) = t1004;
    *(int*)((char*)t1003 + 96) = t1004;
    *(int*)((char*)t1003 + 100) = t1004;
    *(int*)((char*)t1003 + 104) = t1004;
    *(int*)((char*)t1003 + 108) = t1004;
    *(int*)((char*)t1003 + 112) = t1004;
    *(int*)((char*)t1003 + 116) = t1004;
    *(int*)((char*)t1003 + 120) = t1004;
    *(int*)((char*)t1003 + 124) = t1004;
    *(int*)((char*)t1003 + 128) = t1004;
    *(int*)((char*)t1003 + 132) = t1004;
    *(int*)((char*)t1003 + 136) = t1004;
    *(int*)((char*)t1003 + 140) = t1004;
    *(int*)((char*)t1003 + 144) = t1004;
    *(int*)((char*)t1003 + 152) = t1004;
    *(int*)((char*)t1003 + 156) = t1004;
    *(unsigned char*)((char*)t1003 + 160) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 162) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 163) = 255;
    _ReadWriteBarrier();
    unsigned char t1017 = 1;
    *(unsigned char*)((char*)t1003 + 161) = (unsigned char)t1017;
    *(int*)((char*)t1003 + 168) = t1004;
    *(int*)((char*)t1003 + 172) = t1004;
    *(int*)((char*)t1003 + 176) = t1004;
    *(int*)((char*)t1003 + 180) = (int)g_013f925c;
    _ReadWriteBarrier();
    *(int*)((char*)t1003 + 188) = t1004;
    *(int*)((char*)t1003 + 192) = t1004;
    *(int*)((char*)t1003 + 196) = t1004;
    *(int*)((char*)t1003 + 204) = t1004;
    *(unsigned char*)((char*)t1003 + 208) = (unsigned char)t1017;
    *(unsigned char*)((char*)t1003 + 209) = (unsigned char)t1017;
    *(int*)((char*)t1003 + 216) = t1004;
    *(int*)((char*)t1003 + 220) = t1004;
    *(int*)((char*)t1003 + 224) = t1004;
    *(int*)((char*)t1003 + 212) = t1004;
    *(unsigned char*)((char*)t1003 + 228) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 229) = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1003 + 232) = t1004;
    *(unsigned char*)((char*)t1003 + 236) = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1003 + 240) = t1004;
    *(unsigned char*)((char*)t1003 + 244) = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1003 + 248) = t1004;
    *(int*)((char*)t1003 + 252) = t1004;
    *(unsigned char*)((char*)t1003 + 256) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 257) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 258) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 259) = (unsigned char)t1017;
    *(unsigned char*)((char*)t1003 + 260) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 261) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 262) = (unsigned char)t1017;
    *(int*)((char*)t1003 + 264) = t1004;
    *(unsigned char*)((char*)t1003 + 268) = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1003 + 272) = t1004;
    *(unsigned char*)((char*)t1003 + 276) = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1003 + 280) = t1004;
    *(int*)((char*)t1003 + 284) = t1004;
    *(int*)((char*)t1003 + 288) = t1004;
    *(int*)((char*)t1003 + 292) = t1004;
    *(int*)((char*)t1003 + 296) = t1004;
    *(int*)((char*)t1003 + 184) = t1003;
    return (EditorUI*)t1003;
}

// @ 0x005dec10
void EUI::DoFinalCommand(uint32_t a)
{
    switch (a) {
    case 0x100: {
        ResMgr* mgr = (ResMgr *)SP::ResourceManager();
        ResHolder res;
        res.p = 0;
        if (mgr && mgr->GetResource(&mkey, res.AsPPTypeParam(), 0, 0, 0, 0)) {
            EditorRes* er = (EditorRes*)QueryA((Unknown**)&res.p);
            if (er) {
                uint32_t mt = er->mType;
                uint32_t cfg = SP::Editor::GetConfigFromModelType(mt);
                if (md0 && ((cEditor*)app)->CanUseModel((ResourceKeyRec const*)er)) {
                    if (((cEditor*)app)->IsLimitAllowed()) {
                        ((SP::AppBase*)app)->SetCurrentConfig(cfg, mkey);
                        if (res.p) res.p->Release();
                        return;
                    }
                    ((cUIHints*)SP::HintManager())->TriggerHint(0xffc453c6);
                    if (res.p) res.p->Release();
                    return;
                }
            }
        }
        ((SP::cSPEditorUI_s0063_7f80*)this)->SetMode(0);
        Bits128 tmp;
        Bits128* k = app->FUN_00572160(&tmp);
        ((SP::cAppModeEditorBase_s0058_cee0*)app)->LoadModel((const EA::ResourceMan::Key&)mkey, (n58cee0::ValidityBits&)*k, 1);
        ((D_0045ae10*)SP::EditorEffects())->FUN_0045ae10(0x3f1bf54, 0);
        if (res.p) res.p->Release();
        return;
    }
    case 0x102:
        if (mec) {
            mc8 = 0x61c7098;
            WinObj* o = (WinObj*)new ("Editor", 0, 0, 0, 0) ::cSPUIChoiceDialog(mb4);
            me8.assign(o);
            ((::cSPUIChoiceDialog*)me8.p)->Init(mf0, *(bool*)&mf4);
            ((::cSPUIChoiceDialog*)me8.p)->Show();
        } else {
            ((SP::cAppModeEditorBase_s0058_6b00*)app)->LoadModel(1, 2, 1);
        }
        return;
    case 0x103:
        ((SP::cAppModeEditorBase_s0058_6b00*)app)->LoadModel(2, 2, 1);
        return;
    case 0x104:
        ((EditorUI*)this)->FUN_005de9e0();
        return;
    case 0x107:
        SP::MessageServer()->MessagePost(0x153c326, 0, 0, 0);
        return;
    }
}

// @ 0x005dee70
bool HandlerSub::HandleMessage(uint32_t msg, int data)
{
#define ui ((EUI*)((char*)this - 8))
    switch (msg) {
    case 0x44db12e:
        ((SP::cSPEditorUI_s0063_7f80*)ui)->OnLoginResult(data != 0);
        return false;
    case 0x165e841:
        if (mc4) {
            if (!((SP::cSPEditorUI_s005d_cd80*)ui)->IsLoadDialog(mc4)) {
                mc0 = g1519958.a;
                FUN_00809db0(mac, &g1519958);
                return false;
            }
            ui->DoFinalCommand(mc4);
            return false;
        }
        return false;
    case 0x5b98f52:
    case 0x5b96086:
    case 0x5bd6378:
    case 0x5c5594a:
    case 0x5dd52c7:
        if (mc4 == 0x10a)
            mc4 = 0;
        return false;
    }
    return false;
}

// @ 0x005def30
void EUI::DoDialogEnd(uint32_t param)
{
    AudioSys* au = GetSystemAT();
    uint32_t v = au ? au->GetValue() : 0;
    au = GetSystemAT();
    if (au) {
        au->Begin(0x3475365);
        au->SetParam(0x3475381, 0xa03e74b2);
        au->SetParam(0x3475385, v);
        au->End();
    }
    switch (mc8) {
    case 0x61c7098:
        if (!me8.p)
            return;
        if (((WinObj_s005f_e5f0*)me8.p)->FUN_005fe5f0()) {
            mcc = 0;
        } else {
            mf8 = me8.p->GetAccessFlags();
            mfc = ((SP::cCivData*)me8.p)->GetColorID();
            ((SP::cAppModeEditorBase_s0058_6b00*)app)->LoadModel(0, 2, me5);
        }
        if (me8.p) {
            WinObj* o = me8.p;
            me8.p = 0;
            o->Release();
        }
        return;
    case 0x604fa6b:
    case 0x604fab1:
        if (param == 0x5107b17) {
            SP::ConfigManager()->SetOption(0x604a51a, 0);
            SP::ConfigManager()->SavePreferences();
        }
        if (mc8 == 0x604fa6b) {
            mcc = 0x100;
            KillSeti(0xa03e74b2);
            ((SP::cSPEditorUI_s005d_cd80*)this)->HandleRequestedPostSaveAction(0);
            return;
        }
        if (mc8 == 0x604fab1) {
            mcc = 0x105;
            KillSeti(0xa03e74b2);
            AssetBrowserLaunch(0xdb184acb, this, 0x54acb9f1);
        }
        return;
    case 0x3b182dc3:
    case 0x9a24fbe5:
        mcc = 0;
        return;
    case 0x7b355311:
    case 0xa1520d7f:
    case 0xb129f37e:
    case 0xf207647f:
        if (param == 0x5107b1a)
            ((SP::cSPEditorUI_s005d_cd80*)this)->OpenDialog(mcc, (bool&)me5);
        return;
    case 0x3a5ea067:
    case 0x5cd172a9:
    case 0xc6bdfccc:
    case 0xe6c74f99:
    case 0xf46fbea9:
        if (param == 0x5107b1a)
            DoFinalCommand(mcc);
        return;
    case 0x3cc9f2f3:
        DoFinalCommand(mcc);
        return;
    case 0xa2509b6a:
        switch (param) {
        case 0x5107b19:
            mcc = 0;
            break;
        case 0x5107b1a:
            ((SP::cAppModeEditorBasePhoto*)app)->OnEnter();
            break;
        }
        return;
    case 0x811778da:
        switch (param) {
        case 0x5107b19:
            if (me4) {
                mc8 = FUN_005dd860(msaved);
                me5 = 1;
            } else {
                ((SP::cSPEditorUI_s005d_cd80*)this)->OpenDialog(mcc, 1);
            }
            break;
        case 0x5107b1a:
            if (me4) {
                mc8 = FUN_005dd860(msaved);
                me5 = 0;
            } else {
                ((SP::cSPEditorUI_s005d_cd80*)this)->OpenDialog(mcc, 0);
            }
            break;
        }
        return;
    case 0x12b8ba66:
    case 0x8bf4d3f2:
    case 0x9d533cda:
    case 0xbe186a9a:
        switch (param) {
        case 0x5107b17:
            DoFinalCommand(mcc);
            break;
        case 0x5107b19:
            if (me4) {
                mc8 = FUN_005dd860(msaved);
                me5 = 1;
            } else {
                ((SP::cSPEditorUI_s005d_cd80*)this)->OpenDialog(mcc, 1);
            }
            break;
        case 0x5107b1a:
            if (me4) {
                mc8 = FUN_005dd860(msaved);
                me5 = 0;
            } else {
                ((SP::cSPEditorUI_s005d_cd80*)this)->OpenDialog(mcc, 0);
            }
            break;
        }
        return;
    case 0x48ee60f0:
    case 0x53830374:
    case 0x7c1ea6a4:
    case 0xb016b570:
    case 0xc2b30789:
    case 0xcf4c3d25:
    case 0xeb3bc709:
    case 0xebdc80d5: {
        bool flag = false;
        if (mc8 == 0xebdc80d5 || mc8 == 0xc2b30789 || mc8 == 0xcf4c3d25 || mc8 == 0xeb3bc709)
            flag = true;
        switch (param) {
        case 0x5107b17:
            DoFinalCommand(mcc);
            break;
        case 0x5107b1a:
            if (me4) {
                mc8 = FUN_005dd860(msaved);
                me5 = flag;
            } else {
                ((SP::cSPEditorUI_s005d_cd80*)this)->OpenDialog(mcc, flag);
            }
            break;
        }
        return;
    }
    }
}

// @ 0x005df470
void EUI::FUN_005df470(uint32_t cmd, int b)
{
    int sv = ((SP::cAppModeEditorBase_s0057_9e20*)app)->GetEditorSaveability();
    Bits128 saved;
    app->FUN_00572190(&saved);
    mcc = cmd;
    me4 = 0;
    ((SP::cAppModeEditorBase_s0057_18f0*)app)->StopFade();
    ResKeyFor579720 loc;
    bool arm = cmd == 0x103 || cmd == 0x107;
    if (arm) {
        if (sv == 3 || sv == 4) {
            DoFinalCommand(cmd);
            return;
        }
        mc8 = g1519970.a;
        FUN_00809db0(mb4, &g1519970);
        return;
    }
    switch (sv) {
    case 3:
        DoFinalCommand(cmd);
        return;
    case 4: {
        bool ld = cmd == 0x101 || ((SP::cSPEditorUI_s005d_cd80*)this)->IsLoadDialog(cmd);
        if (ld) {
            ((SP::cSPEditorUI_s005d_cd80*)this)->OnPaletteClick(*(SP::cRect16*)&saved);
            mcc = 0;
            return;
        }
        DoFinalCommand(cmd);
        return;
    }
    case 2: {
        bool ld = cmd == 0x101 || ((SP::cSPEditorUI_s005d_cd80*)this)->IsLoadDialog(cmd);
        if (ld) {
            ((SP::cSPEditorUI_s005d_cd80*)this)->OnPaletteClick(*(SP::cRect16*)&saved);
            mcc = 0;
            return;
        }
        {
            ResKeyFor579720 k;
            switch (cmd) {
            case 0x100: k = g15199d0; break;
            case 0x104: k = g1519a00; break;
            default: k = g1519994; break;
            }
            mc8 = k.a;
            Bits128 tmp;
            Bits128* m = app->GetMask(&tmp);
            FUN_005dc190(saved, *m, k);
            return;
        }
    }
    case 1:
        msaved.a = saved.a;
        msaved.b = saved.b;
        msaved.c = saved.c;
        me4 = 1;
        msaved.d = saved.d;
        // fall through
    case 0: {
        bool ok = app->FUN_00574d60();
        if (cmd == 0x101) {
            if (app->m4b1 != 0 || !ok) {
                if (me4) {
                    mc8 = FUN_005dd860(msaved);
                    me5 = 0;
                    return;
                }
                ((SP::cSPEditorUI_s005d_cd80*)this)->OpenDialog(0x101, 0);
                return;
            }
            mc8 = g1519964.a;
            FUN_00809db0(mb4, &g1519964);
            return;
        }
        if (ma0 == 0 && app->m4b1 == 0 && ok) {
            bool c = ((SP::cSPEditorUI_s005d_cd80*)this)->IsLoadDialog(cmd);
            if (c) {
                loc = g1519a3c;
            } else {
                switch (cmd) {
                case 0x100: loc = g15199dc; break;
                case 0x104: loc = g1519a0c; break;
                default: loc = g15199a0; break;
                }
            }
        } else {
            if (((SP::cSPEditorUI_s005d_cd80*)this)->IsLoadDialog(cmd)) {
                if (me4) {
                    mc8 = FUN_005dd860(msaved);
                    me5 = ok;
                    return;
                }
                ((SP::cSPEditorUI_s005d_cd80*)this)->OpenDialog(cmd, ok);
                return;
            }
            if (ok) {
                switch (cmd) {
                case 0x100: loc = g15199b8; break;
                case 0x104: loc = g15199e8; break;
                default: loc = g151997c; break;
                }
            } else {
                switch (cmd) {
                case 0x100: loc = g15199c4; break;
                case 0x104: loc = g15199f4; break;
                default: loc = g1519988; break;
                }
            }
            mc8 = loc.a;
            FUN_00809db0(mb4, &loc);
            return;
        }
        mc8 = loc.a;
        FUN_00809db0(mb4, &loc);
        return;
    }
    }
}

// @ 0x005df8d0
void EditorFrame::DoNoSaveAndExit()
{
    mcc = 0x103;
    ((EUI*)this)->FUN_005df470(0x103, 1);
}

// @ 0x005df8f0
bool EUI::FUN_005df8f0(ResKeyFor579720 key)
{
    struct Z : eastl::bitset<128> {
        Z& set(size_t i, bool value = true) {
            if (i < 128) {
                if (value) mWord[i >> 5] |= (::uint32_t)1 << (i & 31);
                else mWord[i >> 5] &= ~((::uint32_t)1 << (i & 31));
            }
            return *this;
        }
    };
    struct Mk { static eastl::bitset<128> Make() { Z b; b.set(26); return b; } };
    ResMgr* mgr = (ResMgr *)SP::ResourceManager();
    Res* res = 0;
    md0 = 1;
    if (mgr && mgr->GetResource(&key, &res, 0, 0, 0, 0) && res) {
        EditorRes* er = (EditorRes*)res->QueryInterface(0x3c609f8);
        if (er) {
            Bits128 tmp;
            Bits128 out;
            Bits128* k = app->FUN_00572160(&tmp);
            // FUN_004bac30(ecx=er, &out, *k, 1)
((PartObj*)((PartObj*)er))->CalculateValidity(&out, *k, 1);
            k = app->FUN_00572160(&tmp);
            if (!FUN_004f3d60(out, *k)) {
                app->FUN_005721b0(Z().set(26), Mk::Make());
                if (res) { res->Release(); }
                return false;
            }
            SP::Editor::GetConfigFromModelType(er->mType); // 0x00432f10
            if (((cEditor*)app)->CanUseModel((ResourceKeyRec const*)er)) {
                if (!((cEditor*)app)->IsLimitAllowed()) {
                    ((cUIHints*)SP::HintManager())->TriggerHint(0xffc453c6);
                    if (res) res->Release();
                    return false;
                }
            } else {
                md0 = 0;
            }
            mkey = key;
            mcc = 0x100;
            FUN_005df470(0x100, 1);
            if (res) res->Release();
            return true;
        }
    }
    app->FUN_005721b0(Z().set(26), Mk::Make());
    if (res) res->Release();
    return false;
}

// @ 0x005dfb30
void EditorFrame2::FUN_005dfb30(int a, int b)
{
    ((EUI*)mpTarget)->DoDialogEnd(b);
}

// @ 0x005dfb40
void EditorUI2::DoSaveAndExit()
{
    void* a = m5c;
    char* b = *(char**)((char*)a + 0x7c);
    char* c = *(char**)(b + 0xc);
    bool saveDialogVisible = c[0x44] ? (FindWindowRaw(*(void**)((char*)a + 0x78), 0x3f67620)->Slot10() & 1) : 0;
    if (saveDialogVisible)
        return;
    KillSeti(0xf515d2c3);
    mcc = 0x102;
    ((EUI*)this)->FUN_005df470(0x102, 1);
}

// The editor app and the drop message as EUI::OnFileDrop sees them (cAppModeEditorBase.h has a map at 0x1cc).
namespace {
struct cEditorState_s005dfbb0 {
    char pad0[0x10];
    ResKeyFor579720 mKey;               // +0x10
    char pad1c[0x74];
    uint32_t mType;                     // +0x90
};
struct cEditorApp_s005dfbb0 {
    char pad0[0x1cc];
    cEditorState_s005dfbb0* mState;     // +0x1cc
};
struct PropertyFlags_s005dfbb0 { char pad0[0x118]; int mFlag118; };
struct AppProperties_s005dfbb0 { char pad0[0x3c]; PropertyFlags_s005dfbb0* mpFlags; };
}
extern "C" char vtbl_UI_BehaviorMessage[];   // 0x013eb90c
extern "C" char vtbl_SlotMessage[];          // 0x013eb844
struct __declspec(novtable) DropMessageBase_s005dfbb0 {
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    long mRefCount;                     // +0x04
    void* mpData;                       // +0x08
    char pad0c[0x24];
    uint32_t mId;                       // +0x30
    uint32_t pad34;
    __forceinline DropMessageBase_s005dfbb0() : mId(0) {
        *(void**)this = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mRefCount, 0);
    }
};
struct __declspec(novtable) DropMessage_s005dfbb0 : DropMessageBase_s005dfbb0 {
    uint32_t mFlags;                    // +0x38
    uint32_t pad3c;
    __forceinline DropMessage_s005dfbb0() : mFlags(0) { *(void**)this = vtbl_SlotMessage; }
};
// @ 0x005dfbb0
void EUI::OnFileDrop(const EA::ResourceMan::Key& key)
{
    if (key.mInstance == 0) return;
    AppProperties_s005dfbb0* props = (AppProperties_s005dfbb0*)SP::sAppProperties;
    if (props->mpFlags->mFlag118 != 0 && ((cEditorApp_s005dfbb0*)app)->mState->mType == 0x517560a) {
        DropMessage_s005dfbb0* msg = new ("Casual", 0, 0, 0, 0) DropMessage_s005dfbb0();
        if (msg) msg->AddRef();
        mDroppedKey = *(const ResKeyFor579720*)&key;
        msg->mpData = &mDroppedKey;
        SP::MessageServer()->MessagePost(0x4a34c11, (EA::Messaging::IMessageRC*)msg, 0, 0);
        DropMessage_s005dfbb0* msg2 = new ("Casual", 0, 0, 0, 0) DropMessage_s005dfbb0();
        ((cEditorApp_s005dfbb0*)app)->mState->mKey = mDroppedKey;
        msg2->mpData = (void*)0x418a508;
        SP::MessageServer()->MessagePost(0xe11332, (EA::Messaging::IMessageRC*)msg2, 0, 0);
        msg->Release();
        return;
    }
    FUN_005df8f0(*(const ResKeyFor579720*)&key);
}

#include "eastl/bitset.h"
bool ShowSettingsWindow(int id);                                               // 0x006035d0
void set895(uint8_t value);                                                    // 0x008098f0
extern "C" char FUN_00809db0(void*, void const*) throw(...);                   // 0x00809db0
extern int g_dialogKey_01519a48;                                               // 0x01519a48

namespace SP {
static __forceinline bool IsNewUserEditor_005dfd00()
{
  return *(int*)(*(char**)((char*)sAppProperties + 0x3c) + 0x118) != 0;
}
static __forceinline bool MustAskFirst_005dfd00()
{
  return IsNewUserEditor_005dfd00() && ConfigManager()->GetOption(0x604a51a);
}
}  // namespace SP

// @ 0x005dfd00
// Carries out one of the editor's commands. False when it is none of them.
namespace SP {
bool cSPEditorUI_s0063_7f80::DoCommand(int cmd)
{
  mButtonDepressed = true;
  switch (cmd) {
  case 0x100:
    if (MustAskFirst_005dfd00()) {
      mCurrentDialogID = 0x604fa6b;
      FUN_00809db0(mDialogResultCallback, &g_dialogKey_01519a48);
      return true;
    }
    mCurrentCommand = cmd;
    KillSeti(0xa03e74b2);
    ((cSPEditorUI_s005d_cd80*)this)->HandleRequestedPostSaveAction(0);
    return true;
  case 0x101:
  case 0x107:
    mCurrentCommand = cmd;
    ((EUI*)this)->FUN_005df470(cmd, 1);
    return true;
  case 0x102:
    mCurrentCommand = cmd;
    ((EditorUI2*)this)->DoSaveAndExit();
    return true;
  case 0x103:
    mCurrentCommand = cmd;
    ((EditorFrame*)this)->DoNoSaveAndExit();
    return true;
  case 0x104:
    mCurrentCommand = cmd;
    KillSeti(0xa03e74b2);
    ((EUI*)this)->FUN_005df470(mCurrentCommand, 1);
    return true;
  case 0x10a:
    KillSeti(0xa03e74b2);
    OnSaveRequested();
    return true;
  case 0x105:
    if (MustAskFirst_005dfd00()) {
      mCurrentDialogID = 0x604fab1;
      FUN_00809db0(mDialogResultCallback, &g_dialogKey_01519a48);
      return true;
    }
    mCurrentCommand = cmd;
    KillSeti(0xa03e74b2);
    cSPUIAssetBrowser_s005d_bd20::Launch(0xdb184acb, (cSPUIAssetBrowserCallback_s005d_bd20*)this, 0x54acb9f1);
    return true;
  case 0x106:
    mCurrentCommand = cmd;
    KillSeti(0xa03e74b2);
    ShowSettingsWindow(0xdbdba1);
    if (IsNewUserEditor_005dfd00())
      set895(1);
    return true;
  case 0x10c:
    MessageServer()->MessageSend(0xf40f8fe4, 0, 0);
    return true;
  case 0x108:
    mCurrentCommand = cmd;
    KillSeti(0xa03e74b2);
    ((cAppModeEditorBase_s0057_18f0*)mApp)->ShowTutorial();
    return true;
  case 0x109:
    mCurrentCommand = 0;
    ((cSPEditorUI_s005d_cd80*)this)->OnPaletteClick((const cRect16&)((cAppModeEditorValidityView*)mApp)->GetModelValidity());
    return true;
  case 0x10d: {
    KillSeti(0xa03e74b2);
    IWindow_s005d_cd80* const palette = (IWindow_s005d_cd80*)EmitFindWindowByID((cSPEditorUI_s005d_cd80*)this, 0x47bc920);
    if (palette) {
      const bool painting = (palette->GetFlags() & 1) != 0;
      SetPaintMode(!painting);
    }
    return true;
  }
  }
  return false;
}
}  // namespace SP

struct T005dd750 { T005dd750* FUN_005dd750(int value); };                       // 0x005dd750, a Variant from a bool
void* SP_GetSaveArea(uint32_t key);                                            // 0x006b1f90
extern "C" void SP_SaveResource(void* resource, uint32_t area, char flag) throw(...);   // 0x006b1d50
struct VObj; extern "C" void* FUN_005ca960(VObj* window) throw(...);           // 0x005ca960, its IWinButton
namespace EA { namespace UTFWin { class IWindowMgr; extern "C" IWindowMgr* GetManager_00957f30(); } }   // 0x00957f30
namespace SP {
class cPropertyList; extern cPropertyList* sAppPreferences;                    // 0x015fd91c
class cAppModeEditorBase_s0057_bfb0 { public: bool ExportPaintTheme(bool showDialog); };   // 0x0057c590
}
struct EditorVariant_005e0000 {                                                // EA::Variant, left unset until it is given its value
  uint32_t mData[4];
  uint16_t mFlags, mTypeId;
  ~EditorVariant_005e0000() { if (mFlags & EA::Variant::kfDestruct) ((EA::Variant*)this)->Destruct(false); }
};
#define PV8_005e0000(a) virtual void a##0() = 0; virtual void a##1() = 0; virtual void a##2() = 0; virtual void a##3() = 0; virtual void a##4() = 0; virtual void a##5() = 0; virtual void a##6() = 0; virtual void a##7() = 0;
struct EditorWin_005e0000 {                                                    // EA::UTFWin::IWindow
  PV8_005e0000(a)
  virtual int GetCommandID() = 0;                                              // +0x20
  virtual void v9() = 0;
  virtual unsigned int GetFlags() = 0;                                         // +0x28
  PV8_005e0000(b) PV8_005e0000(c)
  virtual void c8() = 0; virtual void c9() = 0; virtual void ca() = 0; virtual void cb() = 0;
  virtual void SetFlag(unsigned int flag, bool on) = 0;                        // +0x7c
};
struct EditorButton_005e0000 {                                                 // EA::UTFWinControls::IWinButton
  PV8_005e0000(a) virtual void v8() = 0; virtual void v9() = 0;
  virtual void SetButtonStateFlag(unsigned int flag, bool on) = 0;             // +0x28
};
struct EditorGrid_005e0000 {                                                   // EA::UTFWinControls::IWinGrid
  PV8_005e0000(a) PV8_005e0000(b) PV8_005e0000(c) PV8_005e0000(d) PV8_005e0000(e) virtual void v40() = 0;
  virtual bool GetSelection(int* column, int* row) = 0;                        // +0xa4
  PV8_005e0000(f) PV8_005e0000(g) PV8_005e0000(h) PV8_005e0000(i) PV8_005e0000(j) PV8_005e0000(k) PV8_005e0000(l) PV8_005e0000(m)
  virtual void n0() = 0; virtual void n1() = 0; virtual void n2() = 0; virtual void n3() = 0; virtual void n4() = 0; virtual void n5() = 0; virtual void n6() = 0;
  virtual int GetCellValue(int column, int row) = 0;                           // +0x1c4
};
struct EditorManager_005e0000 { virtual void v0() = 0; virtual EditorWin_005e0000* GetMainWindow() = 0; };
struct EditorMessage_005e0000 {
  EditorWin_005e0000* mpSource;
  int m04;
  int mType;                                                                   // +0x08
  int mID;                                                                     // +0x0c
  int m10, m14;
  EditorWin_005e0000* mpFocus;                                                 // +0x18
};
struct EditorPlayUI_005e0000 {
  virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0;
  virtual bool HandleUIMessage(void* window, const EditorMessage_005e0000* message) = 0;   // +0x18
};
struct EditorApp_005e0000 {                                                    // SP::cAppModeEditorBase
  char mPad00[0x3c];
  unsigned int mStateFlags;                                                    // +0x3c
  char mPad40[0x7c - 0x40];
  struct { char mPad00[0xc]; EditorPlayUI_005e0000* mpUI; } *mpPlayMode;        // +0x7c
  char mPad80[0x98 - 0x80];
  struct { char mPad00[0x58]; int mType; } *mpModel;                            // +0x98
};
struct EditorUIProc_005e0000 {                                                 // SP::cSPEditorUI from its window procedure at +4 on
  virtual void v0();
  char mPad04[0x10 - 4];
  char mLayout[0x58 - 0x10];                                                   // +0x10
  EditorApp_005e0000* mpApp;                                                   // +0x58
  char mPad5c[0x70 - 0x5c];
  EditorGrid_005e0000* mpTypes;                                                // +0x70
  char mPad74[0x9d - 0x74];
  bool mbEnabled;                                                              // +0x9d
  bool mbInputBlocked;                                                         // +0x9e
  char mPad9f[0x108 - 0x9f];
  bool mbDialogDone;                                                           // +0x108
  EA::AutoRefCount<cSPUILayout> mpModalLayout;                                                  // +0x10c
  bool HandleUIMessage(void* window, const EditorMessage_005e0000* message);
};

// @ 0x005e0000
// The editor's window messages: the creature types' grid, the buttons, and a click on the main window.
bool EditorUIProc_005e0000::HandleUIMessage(void* window, const EditorMessage_005e0000* message)
{
  if (!((cSPUILayout*)mLayout)->IsVisible())
    return false;
  if (!mbEnabled)
    return false;
  if (mbInputBlocked)
    return false;
  if (message->mType == (int)0x9a1552d3) {
    if (message->mID == 0x503517b0) {
      int column;
      int row;
      if (mpTypes->GetSelection(&column, &row))
        mpApp->mpModel->mType = mpTypes->GetCellValue(column, row);
    }
    return true;
  } else if (message->mType == 0x287259f6) {
    char* const editor = (char*)this - 4;
    if (((SP::cSPEditorUI_s0063_7f80*)editor)->DoCommand(message->mpSource->GetCommandID()))
      return true;
    bool shown;
    switch (message->mID) {
    case (int)0xf006efa5:
      KillSeti(0x677f1fb8);
      ((SP::cAppModeEditorBase_s0058_9ce0*)mpApp)->Redo();
      return true;
    case (int)0xb006ef6e:
      KillSeti(0xc355901a);
      ((SP::cAppModeEditorBase_s0058_9ce0*)mpApp)->Undo(1, 1);
      return true;
    case (int)0xf019c2e7:
      ((SP::cSPEditorUI_s0063_7f80*)editor)->SetMode(0);
      return true;
    case (int)0xf019c2f3:
      ((SP::cSPEditorUI_s0063_7f80*)editor)->SetMode(1);
      return true;
    case 0x3f67720:
    case 0x447b968:
    case 0x447b980:
    case 0x447c040:
    case 0x447c4e8:
    case 0x56be960:
    case 0x5adbea8:
      return mpApp->mpPlayMode->mpUI->HandleUIMessage(window, message);
    case 0x47bc978:
      KillSeti(0xa03e74b2);
      ShowSettingsWindow(0xdbdba1);
      return true;
    case 0x864a768: {
      SP::cPropertyList* const preferences = SP::sAppPreferences;
      shown = true;
      {
        EditorVariant_005e0000 value;
        ((T005dd750*)&value)->FUN_005dd750((int)&shown);
        ((void (__thiscall***)(void*, unsigned int, const void*))preferences)[0][5](preferences, 0x87c4363, &value);
      }
      SP_SaveResource(preferences, (uint32_t)SP_GetSaveArea(0x11ac192), 0);
      mbDialogDone = true;
      if (mpApp)
        ((SP::cAppModeEditorBase_s0057_bfb0*)mpApp)->ExportPaintTheme(false);
      return false;
    }
    case 0x864a77d: {
      EditorWin_005e0000* const check = (EditorWin_005e0000*)mpModalLayout->FindWindowByID(0x864a768, true);
      if (check) {
        EditorButton_005e0000* const button = (EditorButton_005e0000*)FUN_005ca960((VObj*)check);
        const bool enabled = ((check->GetFlags() >> 1) & 1) != 0;
        button->SetButtonStateFlag(1, !enabled);
        check->SetFlag(2, !enabled);
        check->SetFlag(0x10, enabled);
      }
      return false;
    }
    case 0x864a771:
      mbDialogDone = true;
      return false;
    case 0x70218642:
      ((SP::cSPEditorUI_s0063_7f80*)editor)->SetMode(2);
      return true;
    }
  } else if (message->mType == 0x1c && message->mID == 1) {
    if (message->mpFocus == ((EditorManager_005e0000*)EA::UTFWin::GetManager_00957f30())->GetMainWindow()) {
      ((SP::cAppModeEditorBase_s0057_18f0*)mpApp)->StopFade();
      if (mpApp->mStateFlags & 0x100)
        ((SP::cAppModeEditorBase_s0057_3520*)mpApp)->SetActiveBlock(0, -1);
    }
  }
  return false;
}

// @ 0x00de8ad0
bool cSPEditorUI::DoMessage(uint32_t messageID, void* pMessage)
{
    if (mpForwardHandler)
        mpForwardHandler->DoMessage(messageID, pMessage);

    switch (messageID) {
    case 0x30c11c7:
        if (pMessage) {
            cDialogOwner* owner = FUN_00de46c0((char*)pMessage + 0x10);
            if (owner && owner->mpOwner == this) {
                ((LayoutStreamRefOps*)&mpLaunchData)->assign((CSpuiLayout*)pMessage);
                mKeyToLoad = mpLaunchData.mpObject->mKey;
            }
        }
        mbResultsReceived = true;
        break;

    case 0x238de9c:
        mbSaveRequested = true;
        ((cGalaxyGameEntryImpl*)this)->ShowSaveDialog();
        break;

    case 0x44db12e:
        mbAssetBrowserOpen = false;
        if (pMessage && mbLoginPending && !((cAssetBrowserState*)SP::AssetBrowser())->mbBusy) {
            ((cGalaxyGameEntryImpl*)this)->UpdateLoginButton(true);
            mbLoginPending = false;
            ((cGalaxyGameEntryImpl*)this)->OnBrowserClosed();
            return false;
        }
        ((cGalaxyGameEntryImpl*)this)->UpdateLoginButton(pMessage != 0);
        if (mLoginState == 1 || mLoginState == 0)
            mLoginAction = 2;
        break;

    case 0x4519b5f: {
        mbHidden = false;
        if (mbBrowserPending) {
            mbBrowserPending = false;
            ((cGalaxyGameEntryImpl*)this)->OnBrowserClosed();
        }
        IWindow* window = (EA::UTFWin::IWindow *)(mpGlobalUI->FindWindowByID((void *)0x10ed874));
        if (window)
            window->SetFlag(1, true);
        mpGlobalUI->SetVisibility((void *)true);
        return false;
    }

    case 0x4fd2bce:
        if (mbHasModel)
            mbPublishOpen = true;
        break;

    case 0x4fd2bd3:
        mbPublishOpen = false;
        break;

    case 0x5120263:
        ShowContextSensitiveSporeGuide();
        break;

    case 0x5120264:
        if (SP::GetCurrentGameMode() == SP::kMainMenuMode) {
            LoadModel(7, 1);
            return false;
        }
        FUN_00e02c40();
        break;

    case 0x56bbd7f:
        mbAssetBrowserOpen = true;
        break;

    case 0x574f0a6:
        ((cSPUIAssetBrowser_s0064_9f60*)SP::AssetBrowser())->Update();
        break;

    case 0x5b9ba6c:
        ((cSPUIAssetBrowser_s0064_9f60*)SP::SporeGuide())->Update();
        break;

    case 0x5bd6378:
        if (!mbActivated)
            mbActivated = true;
        if (mLoginAction != 10)
            LoadModel(10, 1);
        break;

    case 0x5d3c4e1:
        mbTutorialDone = true;
        break;

    case 0x5d6404b: {
        int button = ((cMessage*)pMessage)->mValue;
        if (button != 0x1510d07) {
            switch (mDialogState) {
            case 1:
                if (button == -15) {
                    SP::MessageServer()->MessageSend(0xce7afa41, 0, 0);
                    mDialogState = 0;
                }
                return true;
            case 2:
                switch (button) {
                case 0x5107b17:
                    ((cGalaxyGameEntryImpl*)this)->FUN_00de4a70();
                    break;
                case 0x5107b19:
                    mDialogState = 0;
                    break;
                case 0x5107b1a:
                    ((cGalaxyGameEntryImpl*)this)->FUN_00de4b30();
                    break;
                }
                return true;
            case 3:
                switch (button) {
                case 0x5107b19:
                    mDialogState = 4;
                    FUN_00809db0(&gCalloutTarget, &kCalloutSaveConfirm);
                    break;
                case 0x5107b1a:
                    mDialogState = 0;
                    if (mpDialog) {
                        mpDialog->mResult = 3;
                        mpDialog->Close();
                    }
                    break;
                }
                return true;
            case 4:
            case 6:
            case 7:
                if (button == -15)
                    mDialogState = 0;
                return true;
            case 5:
                switch (button) {
                case 0x5107b19:
                    if (gpEditorGlobal)
                        gpEditorGlobal->SetPaused(true);
                    ((cGalaxyGameEntryImpl*)this)->FUN_00de4c20(mpDialog->mbWasPaused);
                    break;
                case 0x5107b1a:
                    LockUI(false);
                    mDialogState = 7;
                    FUN_00809db0(&gCalloutTarget, &kCalloutExitConfirm);
                    mpDialog->mResult = 7;
                    mpDialog->Close();
                    break;
                }
                return true;
            default:
                break;
            }
        }
        break;
    }

    case 0x5d663cd:
        mpDialog->mbWasPaused = IsPaused();
        if (gpEditorGlobal)
            gpEditorGlobal->SetPaused(false);
        ((cGalaxyGameEntryImpl*)this)->FUN_00de4c20(true);
        mDialogState = 5;
        FUN_00809db0(&gCalloutTarget, &kCalloutExit);
        return true;

    case 0x5d66be3:
        LockUI(true);
        mDialogState = 3;
        FUN_00809db0(&gCalloutTarget, &kCalloutSave);
        return true;

    case 0x5d6714b:
        if (IsPaused())
            ((cGalaxyGameEntryImpl*)this)->FUN_00de4c20(false);
        else
            ((cGalaxyGameEntryImpl*)this)->FUN_00de4c20(true);
        return true;

    case 0x5d676ed: {
        LockUI(false);
        uint32_t textID = 0;
        switch (((cMessage*)pMessage)->mValue) {
        case 0: textID = 0x5d67a45; break;
        case 1: textID = 0x5d67a51; break;
        case 2: textID = 0x5ee138e; break;
        case 3: textID = 0x5ee1398; break;
        case 4: textID = 0x5f7a60e; break;
        }
        cString text;
        ((SP::cString*)&text)->Load(0xd7f9d626, textID, L"*error message*");
        ((cTextDisplayHost*)SP::StatusDisplay())->GetTextDisplay()->ShowText(text.c_str(), 0);
        mDialogState = 6;
        FUN_00809db0(&gCalloutTarget, &kCalloutError);
        return true;
    }

    case 0x5dd52c7:
        if (!mbActivated)
            break;
        mbActivated = false;
        if (mbRefreshPending) {
            mbRefreshPending = false;
            ((cGalaxyGameEntryImpl*)this)->OnBrowserClosed();
        }
        ((cGalaxyGameEntryImpl*)this)->FUN_00de52d0();
        break;

    case 0x6203fdc:
        mbHidden = true;
        mpGlobalUI->SetVisibility(false);
        break;

    case 0x625d27c:
        ((::cStarManager*)SP::StarManager())->SaveState();
        ((::cStarManager*)SP::StarManager())->LoadStarDatabase();
        ((cGalaxyGameEntryScreen_s00df_8730*)PollenManager())->ResetGames();
        ((::cStarManager*)SP::StarManager())->RefreshState();
        break;

    case 0x625d27d:
        ((cGalaxyGameEntryScreen_s00df_8730*)PollenManager())->ResetGames();
        break;

    case 0x625e26a:
        if (mpPendingDialog && mpPendingDialog->mbOpen)
            ((cGalaxyGameEntryImpl*)this)->ShowPublish(1);
        break;

    case 0x6382db7:
        PreparePublish();
        mDialogState = 2;
        FUN_00809db0(&gCalloutTarget, &kCalloutPublish);
        break;

    case 0x64a5044:
        if (mbHasModel)
            LoadModel(6, 1);
        break;

    case 0x64a504a:
        if (mbHasModel)
            ((cGalaxyGameEntryImpl*)this)->FUN_00de52d0();
        break;

    case 0x6579712:
        if (!mbAchievementSent && !((cAchievementsController_s005c_0dd0*)GetController_00675250())->IsDisabled()) {
            cMessage* msg = (cMessage*)pMessage;
            cInsertResult res = mPendingMessages.insert(msg);
            (void)res;
            if (!gbSkipSave)
                ((cGalaxyGameEntryImpl*)this)->ShowSaveDialog();
            ((cGalaxyGameEntryImpl*)this)->FUN_00de4850();
        }
        break;

    case 0x680c633: {
        struct EmptyAlloc : allocator { __forceinline EmptyAlloc() {} };
        EmptyAlloc alloc;
        string16_s00d18860 name((const char16*)pMessage, alloc);
        if (name.size() > 4) {
            mModelName = name.substr(0, name.size() - 4);
            ((cGalaxyGameEntryImpl*)this)->FUN_00de4850();
        }
        return false;
    }

    case 0x7ca274b:
        ++mUndoCount;
        if (mUndoCount == 10)
            GetController_00675250()->AwardAchievement(0xb5e59f);
        break;

    case 0x8085c4c:
        mLoginAction = 1;
        return true;

    case 0x275a9c8c:
        return true;

    case 0x634297ad:
        return true;

    case 0x67c75bd6:
        if (((cMessage*)pMessage)->mValue == 1 && mLoginState == 8)
            mLoginAction = 9;
        return true;

    case 0x99eda4cd: {
        sp_vector<cPollenEntry>& entries = PollenManager()->mEntries;
        for (unsigned int i = 0; i < entries.size(); i++) {
            cPollenItem* item = entries[i].mpItem;
            if (item)
                ((WinA*)item)->FUN_00df6740();
        }
        mSubPanel.HandleMessage((int)pMessage);
        return false;
    }

    case 0xcc0bf724:
        mbInputLocked = false;
        break;

    case 0xcc0bf725:
        mbInputLocked = true;
        break;

    case 0xeda117de:
        return true;
    }
    return false;
}
