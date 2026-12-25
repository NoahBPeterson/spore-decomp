// src/game/SPGonzago/SPUIBanningContent.cpp -- migrated from slice(s) s00e094f0, s00dd1280, s00dd0230 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIBanningContent.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* g_13eb394[];
extern "C" char g_147f5c4[];
extern "C" char g_147f5c8[];
extern "C" char g_147f5d8[];
extern "C" char g_147f5f4[];

#include "game/types.h"
#include "SP/cCivData.h"
#include "SP/cGameNounManager.h"
#include "SP/cCity.h"
#include "SP/cCombatant.h"
#include "SP/cMilitaryAttackCityOrder.h"
#include "SP/cSpatialObject.h"
#include "SP/cString.h"
#include "SP/cVehicle.h"
#include "SP/cVehicleGroupOrder.h"
#include <math.h>
#include <new>
#include "SP/cDirectPropertyList.h"
#include "SP/cSPCreatureBase.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cSpeciesProfile.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGrid.h"
#include "cRefObject.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/cGameTimeManager.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "EA/Messaging/Server.h"
#include "EA/UTFWinControls/IWinText.h"
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
struct cSortTriple;
struct cStarPickState {  // defined in SPGonzago/_at_00ba0000.cpp
    bool HasKey(cSortTriple const*);  // 0x00ba9f80
};
struct cSPUIAssetBrowserLaunch;
struct Key;
extern "C" void FUN_0064a990(cSPUIAssetBrowserLaunch*) throw(...);  // 0x0064a990
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0

// ---- items of slice s00dd0230 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SomeMessage {
    char pad00[0xc];
    uint32_t mType_0c;                                  // +0x0c
};
// ---- items of slice s00dd0230 end

// ---- items of slice s00dd1280 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
}
namespace SP {
template <class B> struct VPad<0, B> : B {};
}
namespace SP {
struct IEmpty {};
}
namespace SP {
} extern wchar_t gEmptyString16[];  // 0x01667bac
namespace SP {
}
namespace SP {
void __cdecl FreeArray(void* block);                   // 0x00f47380 operator delete[]
}
namespace SP {
struct WString {
    wchar_t* mpBegin;                                  // +0x00
    wchar_t* mpEnd;                                    // +0x04
    wchar_t* mpCapacity;                               // +0x08
    uint32_t mAllocatorState;                          // +0x0c

    WString()
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    void Release()
    {
        if (((int32_t)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2) {
            if (mpBegin)
                FreeArray(mpBegin);
        }
    }
};
}
namespace SP {
struct tUiKey {
    uint32_t mId;                                      // +0x00
    uint32_t mGroup;                                   // +0x04
    uint32_t mName;                                    // +0x08
};
}
namespace SP {
struct tNoKey {                                        // the all-zero "nothing selected" key
    uint32_t mId;
    uint32_t mGroup;
    uint32_t mName;
    tNoKey()
    {
        mId = 0;
        mGroup = 0;
        mName = 0;
    }
};
}
namespace SP {
struct IRefCounted {
    virtual int AddRef();                              // +0x00
    virtual int Release();                             // +0x04
};
}
namespace SP {
template <class T> class AutoRefCount {
public:
    T* mpObject;                                       // +0x00

    AutoRefCount() : mpObject(0) {}
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    void operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
    }
};
}
namespace SP {
struct IWinX {
    virtual int AddRef();                              // +0x00
    virtual int Release();                             // +0x04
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
    virtual void SetFlag(int flag, bool value);        // +0x7c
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
virtual void vf0();
virtual void vf4();
virtual void vf8();
virtual void vfc();
virtual void v100();
    virtual void AddWinProc(void* pWinProc);           // +0x104
};
}
namespace SP {
class cSPUILayout {                                    // only the folded layout-factory call stays here
public:
    cSPUILayout* CenterWindowInRect();                 // 0x006abf70
};
}
namespace SP {
struct LayoutPtr {                                     // AddRef at vtable +4, Release at +8
    ::cSPUILayout* mpObject;
    LayoutPtr() : mpObject(0) {}
    ::cSPUILayout* get() const { return mpObject; }
    ::cSPUILayout* operator->() const { return mpObject; }
    void operator=(::cSPUILayout* pObject)
    {
        if (pObject != mpObject) {
            ::cSPUILayout* pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
    }
};
}
namespace SP {
class cCursorTable {
public:
    void AddCursor(uint32_t id, const wchar_t* pName, int a, int b, int c);   // 0x00802050
};
}
namespace SP {
cCursorTable* __cdecl CursorManager();                 // 0x0067cab0
}
namespace SP {
extern "C" void* FUN_006abeb0(uint32_t size) throw(...);                 // 0x006abeb0
}
namespace SP {
} extern "C" void __cdecl AutoSizeWindowForText_00806e40(void* window, int32_t a, int32_t b) throw(...); // 0x00806e40
namespace SP {
__forceinline void AutoSizeWindowForText(IWinX* pWindow, int a, int b) { AutoSizeWindowForText_00806e40(pWindow, a, b); }
}
namespace SP {
struct IQueryable {
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void* QueryInterface(uint32_t iid);        // +0x0c
};
}
namespace SP {
struct IKeyHolderSlots : VPad<38, IEmpty> {             // object holding an (id, group, name) key
    virtual int* GetKey();                             // +0x98
};
}
namespace SP {
struct IKeyName : VPad<29, IEmpty> {                    // object returning its localized name
    virtual const wchar_t* GetUiName();                 // +0x74
};
}
namespace SP {
class cSpeciesProfile_s00dd_1280 {
public:
    uint8_t pad000[0x504];
    tUiKey  mBanKey;                                   // +0x504
};
}
namespace SP {
class cSPCreatureBase_s00dd_1280 : public IQueryable {
public:
};
}
namespace SP {
struct cKeyRefObject {
    uint8_t      pad00[0x34];
    IKeyHolderSlots mKeyHolder;                        // +0x34
};
}
namespace SP {
struct cNamedObjectA {
    uint8_t   pad00[0x34];
    IKeyHolderSlots mKeyHolder;                        // +0x34
    uint8_t   padcc[0xcc8 - 0x38];
    wchar_t*  mpName;                                  // +0xcc8
};
}
namespace SP {
struct cPlayerInventory {
    uint8_t   pad00[0x780];
    tUiKey    mKey;                                    // +0x780
    uint8_t   pad78c[0x7e0 - 0x78c];
    wchar_t*  mpName;                                  // +0x7e0
};
}
namespace SP {
}
namespace SP {
class cDirectPropertyList_s00dd_1280 {
public:
};
}
namespace SP {
extern cDirectPropertyList* sAppProperties;                        // 0x015fd918
}
namespace SP {

}
namespace SP {
}
namespace SP {
bool              gbBanCursorsRegistered;               // 0x015a28f8
}
namespace SP {
bool              gbBanModeActive;                      // 0x015a2911
}
namespace SP {
uint32_t          gBanModeState;                        // 0x015a290c
}
namespace SP {
extern char       gBanModeWinProc;                      // 0x015a28e8
}
namespace SP {
extern char       gBanDialogTarget;                     // 0x015a28ec
}
namespace SP {
extern tUiKey     gBanDialogTitle;                      // 0x015a28e4
}
namespace SP {
extern "C" EA::ResourceMan::Key gBanSpaceOk;                          // 0x015a2914
}
namespace SP {
extern "C" EA::ResourceMan::Key gBanSpaceBanned;                      // 0x015a2920
}
namespace SP {
extern "C" EA::ResourceMan::Key gBanGalaxyOk;                         // 0x015a292c
}
namespace SP {
extern "C" EA::ResourceMan::Key gBanGalaxyBanned;                     // 0x015a2938
}
namespace SP {
extern "C" EA::ResourceMan::Key gBanNotAllowed;                       // 0x015a2944
}
namespace SP {
extern "C" EA::ResourceMan::Key gBanMaxReached;                       // 0x015a2950
}
namespace SP {
extern char       gSpaceGameMode;                       // 0x01654c10
}
namespace SP {
LayoutPtr         gBanLayout;
}
namespace SP {
AutoRefCount<IWinX> gBanModeWindowRef;
}
namespace SP {
AutoRefCount<IWinX> gBanContentWindowRef;
}
namespace SP {
AutoRefCount<IWinX> gBanDialogWindowRef;                // 0x015a2908

}
namespace SP {
}
namespace SP {
cGameTimeManager* __cdecl GameTimeManager();            // 0x00b3d380
}
namespace SP {
}
namespace SP {
void* __cdecl FUN_004df420();                           // 0x004df420
}
namespace SP {
}
namespace SP {
struct cEmpire_s00c3_2980 { bool HasCaptainKeyAncestor(const ::Key& key); };   // 0x00c328c0
}
namespace SP {
struct cStarPickState_s00ba9f80 { };   // 0x00ba9f80
}
namespace SP {
}
namespace SP {
struct cPlayerProfile {
    uint8_t pad000[0x504];
    tUiKey  mBanKey;                                    // +0x504
};
}
namespace SP {
extern "C" bool __cdecl FUN_00b5ca70() throw(...);                            // 0x00b5ca70
}
namespace SP {
struct cObjectTemplateDB : VPad<30, IEmpty> {
    virtual void AddKey(tUiKey* pKey, int mode);        // +0x78
};
}
namespace SP {
extern "C" cObjectTemplateDB* __cdecl ObjectTemplateDB_0067cb40() throw(...);          // 0x0067cb40
}
namespace SP {
struct cTextSetter {
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
virtual void t18();
virtual void t1c();
    virtual struct cSentence* GetSomething();           // +0x20
};
}
namespace SP {
struct cSentence {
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
    virtual void s30();
    virtual void AddText(const wchar_t* pText, int arg);   // +0x34
};
}
namespace SP {
extern "C" cTextSetter* __cdecl StatusDisplay() throw(...);                    // 0x0067de40
}
namespace SP {
struct IBanBase0 {
    virtual void v0();
};
struct IBanBase1 {
    virtual void v1();
};
struct IBanMessageHandler {
    virtual bool HandleMessage(uint32_t message, uint32_t unknown) = 0;
};
struct cUIBanningContent : IBanBase0, IBanBase1, IBanMessageHandler {
    virtual bool HandleMessage(uint32_t message, uint32_t unknown);
    void Init();
    void Shutdown();
    static void SetModeWindows(bool show);
    static int  GetBannabilityState(int* pKey);
    static int* GetKey(IQueryable* pObject);
    static void ToggleBanningContent(bool playSound);
    static void EndBanMode(bool playSound);
    static bool GetBannability(IQueryable* pObject);
    static int  GetBanMode(int* pKey);
    static const wchar_t* GetName(IQueryable* pObject);
    static void ShowConfirmationDialog(IQueryable* pObject);
};
}
namespace SP {
extern char gBanObjectVtbl0[];   // 0x0147cd2c
}
namespace SP {
extern char gBanObjectVtbl1[];   // 0x0147cd10
}
namespace SP {
extern char gBanObjectVtbl2[];   // 0x0147cd00
}
namespace SP {
extern char gBanObjectVtbl3[];   // 0x0147ccfc
}
namespace SP {
}
namespace SP {

}
namespace SP {
}
namespace SP {
struct cBanUiObject {
    void* mpVtbl0;                                     // +0x00
    void* mpVtbl1;                                     // +0x04
    void* mpVtbl2;                                     // +0x08
    void* mpVtbl3;                                     // +0x0c
    uint32_t mPad10;                                   // +0x10
    uint32_t mPad14;                                   // +0x14
    ::cSPUILayout* mpFirst;                            // +0x18 (Release lives at vtable +8)
    IRefCounted* mpSecond;                             // +0x1c
    IRefCounted* mpThird;                              // +0x20
    IRefCounted* mpFourth;                             // +0x24
};
}
// ---- items of slice s00dd1280 end

// ---- items of slice s00e094f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool g_bSpyglassCursors = false;                      // 0x015a4bbc
bool g_bSpyglassActive = false;                       // 0x015a4bd5
extern uint32_t     g_SpyglassMode;                          // 0x015a4bd0
extern uint32_t     g_SpyglassTextTarget;                    // 0x015a4bac
#define PV(n) virtual void pv##n();
void* __cdecl FUN_0067cab0();                               // 0x0067cab0  cursor table singleton
extern "C" void* __cdecl FUN_006abeb0(uint32_t size) throw(...);                   // 0x006abeb0  operator new


struct TwoRef;
extern "C" ::cSPUILayout* __fastcall FUN_00810000(void* mem);   // 0x00810000 cSPUILayout::cSPUILayout() (left as FUN_: a real constructor call adds an EH frame retail lacks)
::cSPUILayout* g_pSpyglassLayout = 0;                       // 0x015a4bc0
EA::UTFWin::IWindow* g_pSpyglassTopWindow = 0;                    // 0x015a4bc4
EA::UTFWin::IWindow* g_pSpyglassTextWindow = 0;                   // 0x015a4bc8
struct cRefObject2 {                                         // refcounted object, addref +0x04/release +0x08
    PV(0)
    virtual void AddRef();                                   // +0x04
    virtual void Release();                                  // +0x08
};
struct CursorTableView {
    bool AddCursor(unsigned int id, wchar_t const *name, bool a, int b, int c); // 0x00802050
};
struct cAppObject {                                          // SP::App() result
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13)
    virtual void* v14();                                      // +0x38
};
struct cGameObject {                                          // the caller's object (slot +0x0c query)
    PV(0) PV(1) PV(2)
    virtual void* v3(uint32_t kind);                          // +0x0c
};
struct cSPCreatureBase_s00e0_94f0 {
};
struct cCreatureOrWhatever_s00bc_c330 {
    void* FUN_00bcc330();                                     // 0x00bcc330 (thiscall, returns pointer)
};
struct cCreatureOrWhatever {                                  // second kind queried by 0x00e09910
    __forceinline void* FUN_00bcc330() { return ((cCreatureOrWhatever_s00bc_c330*)this)->FUN_00bcc330(); }
};
struct cThirdKindBase {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    virtual void* v38();                                      // +0x98
};
struct cStaticOwner {                                         // 12-byte function-local static in 0x00e09910
    void* mField00;                                           // +0x00
    void* mField04;                                           // +0x04
    void* mField08;                                           // +0x08
    cStaticOwner() : mField00(0), mField04(0), mField08(0) {}
};
struct InitBlock { InitBlock* Init(); };         // 0x00644b10, TwoRef's constructor (SPEditors/SPUIAssetBrowser.cpp)
struct TwoRef {                                   // 0x48-byte launch descriptor
    uint32_t mId;                                             // +0x00
    void*    mApp;                                            // +0x04
    uint8_t  mPad08[0x0b];                                    // +0x08
    uint8_t  mFlag13;                                         // +0x13
    uint32_t mPad14;                                          // +0x14
    void*    mOwner0;                                         // +0x18
    void*    mOwner1;                                         // +0x1c
    void*    mOwner2;                                         // +0x20
    uint8_t  mFlag24;                                         // +0x24
    uint8_t  mPad25[0x23];                                    // +0x25
    void Construct();                                         // 0x00644b10
    void Release2();                                          // 0x00644b60
    __forceinline void Destroy() { Release2(); }
};
template <class T>
inline void AssignRef(T*& dst, T* src)
{
    if (src != dst) {
        T* old = dst;
        if (src != 0) {
            src->AddRef();
        }
        dst = src;
        if (old != 0) {
            old->Release();
        }
    }
}
struct cSpyglassMsgFilter {
    uint32_t mPad00;
    uint32_t mPad04;
    uint32_t mPad08;
    uint32_t mType;                                           // +0x0c
};
struct cFourBaseObject {
    void* mField00;                                           // +0x00
    void* mField04;                                           // +0x04
    void* mField08;                                           // +0x08
    void* mField0C;                                           // +0x0c
    uint32_t mPad10[2];                                       // +0x10
    void* mField18;                                           // +0x18
    void* mField1C;                                           // +0x1c
    void* mField20;                                           // +0x20
    void* mField24;                                           // +0x24
    void Destroy();                                           // 0x00e09830
};
// ---- items of slice s00e094f0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
const wchar_t* __cdecl FUN_00e09b10(cGameObject* obj);  // 0x00e09b10 (stays in the slice: not this object's)

// @ 0x00dd1250
bool __stdcall SomeObj_DoMessage(void* pUnused, SomeMessage* pMsg)
{
    (void)pUnused;
    if (pMsg->mType_0c != 0x452c168u)
        return false;
    void* pServer = SP::MessageServer();
    ((void(__thiscall*)(void*, uint32_t, int, int))((void**)*(void**)pServer)[5])(pServer, 0x452e0cau, 0, 0);
    return true;
}

// @ 0x00dd1280
namespace SP {
bool cUIBanningContent::HandleMessage(uint32_t message, uint32_t unknown)
{
    if (message == 0x44dae7f) {
        if (gBanModeState == 0x1510d07) {
            SP::MessageServer()->MessagePost(0x44dae7f, 0, 0, 0);
        } else {
            SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler*)static_cast<IBanMessageHandler*>(this), 0x44dae7f, -9999);
        }
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00dd12f0
namespace SP {
void cUIBanningContent::Init()
{
    if (!gbBanCursorsRegistered) {
        gbBanCursorsRegistered = true;
        ((::CursorTableView*)CursorManager())->AddCursor(0x5ecbdffd, L"cursor-ban-mode", 1, 0, 0);
        ((::CursorTableView*)CursorManager())->AddCursor(0xf212a38b, L"cursor-ban-content", 1, 0, 0);
    }
    if (!gBanLayout.get()) {
        ::cSPUILayout* pLayout;
        void* pMemory = FUN_006abeb0(0x18);
        if (pMemory)
            pLayout = (::cSPUILayout*)((SP::cSPUILayout*)pMemory)->CenterWindowInRect();
        else
            pLayout = 0;
        gBanLayout = pLayout;
        if (!gBanLayout.get())
            return;
    }

    EA::ResourceMan::Key key(0xa1b9359, 0x510a95b, 0x40464100);
    gBanLayout.get()->Init(key, 1, 0x5f1bfc10);
    gBanLayout.get()->SetVisibility(0);

    IWinX* pModeWindow = ((IWinX*)((::cSPUILayout*)gBanLayout.get())->FindWindowByID(0x452bd20, true));
    gBanModeWindowRef = pModeWindow;
    if (gBanModeWindowRef.get())
        gBanModeWindowRef.get()->AddWinProc(&gBanModeWinProc);

    IWinX* pContentWindow = ((IWinX*)((::cSPUILayout*)gBanLayout.get())->FindWindowByID(0xffffffff, true));
    gBanContentWindowRef = pContentWindow;
    if (gBanContentWindowRef.get())
        gBanContentWindowRef.get()->SetFlag(0x10, true);

    IWinX* pText = ((IWinX*)((::cSPUILayout*)gBanLayout.get())->FindWindowByID(0x452c168, true));
    if (pText)
        AutoSizeWindowForText(pText, 1, 0);
}
}  // namespace SP

// @ 0x00dd14b0
namespace SP {
void cUIBanningContent::Shutdown()
{
    gBanModeWindowRef = 0;
    gBanContentWindowRef = 0;
    if (gBanLayout.get()) {
        gBanLayout.get()->Shutdown(1);
        if (gBanLayout.get()) {
            ::cSPUILayout* pOld = gBanLayout.mpObject;
            gBanLayout.mpObject = 0;
            pOld->Release();
        }
    }
}
}  // namespace SP

// @ 0x00dd1520
namespace SP {
void cUIBanningContent::SetModeWindows(bool show)
{
    if (!gBanModeWindowRef.get())
        return;
    gBanModeWindowRef.get()->SetFlag(1, show);
    if (SP::GetCurrentGameMode() != 0x1654c10)
        return;
    IWinX* pPlanetName = ((IWinX*)((::cSPUILayout*)gBanLayout.get())->FindWindowByID(0x7d8ccf0, true));
    IWinX* pHint = ((IWinX*)((::cSPUILayout*)gBanLayout.get())->FindWindowByID(0x7d8ccc8, true));
    if (!pPlanetName || !pHint)
        return;
    pPlanetName->SetFlag(1, !show);
    pHint->SetFlag(1, show);
}
}  // namespace SP
namespace SP { void* GetUFOSimulator(); }

// @ 0x00dd15a0
namespace SP {
int cUIBanningContent::GetBannabilityState(int* pKey)
{
    int result = 1;
    if (pKey[0] == 0)
        return 1;

    switch (SP::Pollen::GetAssetState(*(const EA::ResourceMan::Key*)pKey)) {
    case 0: result = 1; break;
    case 1: result = 2; break;
    case 2: result = 0; break;
    }

    cPlayerProfile* pProfile = (cPlayerProfile*)((void* (__thiscall*)(void*))FUN_004df420)(SP::GetSpeciesManagerInstance());
    if (pProfile && pKey[0] == (int)pProfile->mBanKey.mId &&
        pKey[1] == (int)pProfile->mBanKey.mGroup && pKey[2] == (int)pProfile->mBanKey.mName)
        result = 3;

    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        cSPSimulatorSpaceGame* pSpaceGame = (cSPSimulatorSpaceGame*)SP::GetUFOSimulator();
        tUiKey* key = &((cPlayerInventory*)pSpaceGame->GetPlayerInventory())->mKey;
        if ((key->mId == (uint32_t)pKey[0] && key->mGroup == (uint32_t)pKey[1] &&
             key->mName == (uint32_t)pKey[2]) ||
            ((cEmpire_s00c3_2980*)SP::GetPlayerEmpire())->HasCaptainKeyAncestor(*(const ::Key*)pKey))
            result = 3;
    }
    if (((cStarPickState*)SP::StarManager())->HasKey((cSortTriple const*)pKey))
        return 3;
    return result;
}
}  // namespace SP
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];

// @ 0x00dd1670
namespace SP {
void __fastcall FUN_00dd1670(cBanUiObject* pObject)
{
    pObject->mpVtbl0 = gBanObjectVtbl0;
    pObject->mpVtbl1 = gBanObjectVtbl1;
    pObject->mpVtbl2 = gBanObjectVtbl2;
    pObject->mpVtbl3 = gBanObjectVtbl3;
    if (pObject->mpFirst) {
        pObject->mpFirst = 0;
        pObject->mpSecond = 0;
        pObject->mpThird = 0;
    }
    if (pObject->mpFourth)
        pObject->mpFourth->Release();
    if (pObject->mpThird)
        pObject->mpThird->Release();
    if (pObject->mpSecond)
        pObject->mpSecond->Release();
    if (pObject->mpFirst)
        pObject->mpFirst->Release();
    pObject->mpVtbl3 = ((char*)kRefCountBaseVtbl);

    pObject->mpVtbl2 = g_13eb394;
    pObject->mpVtbl1 = vtbl_cEditorResource;
}
}  // namespace SP

// @ 0x00dd1730
namespace SP {
int* cUIBanningContent::GetKey(IQueryable* pObject)
{
    if (pObject) {
        cSPCreatureBase_s00dd_1280* pCreature = (cSPCreatureBase_s00dd_1280*)pObject->QueryInterface(0xce9f6639);
        if (pCreature) {
            cSpeciesProfile_s00dd_1280* pProfile = ((cSpeciesProfile_s00dd_1280*)((SP::cSPCreatureBase*)pCreature)->GetSpeciesProfile());
            if (pProfile)
                return (int*)&pProfile->mBanKey;
        }
        cKeyRefObject* pKeyRef = (cKeyRefObject*)pObject->QueryInterface(0xe9cb8ba);
        if (pKeyRef)
            return pKeyRef->mKeyHolder.GetKey();
        cNamedObjectA* pNamed = (cNamedObjectA*)pObject->QueryInterface(0x137e8e0);
        if (pNamed)
            return pNamed->mKeyHolder.GetKey();
        cPlayerInventory* pInventory = (cPlayerInventory*)pObject->QueryInterface(0xb033b403);
        if (pInventory)
            return (int*)&pInventory->mKey;
    }
    static tNoKey sNoKey;                               // 0x016a00ac, lazily zeroed
    return (int*)&sNoKey;
}
}  // namespace SP

// @ 0x00dd17f0
namespace SP {
void cUIBanningContent::ToggleBanningContent(bool playSound)
{
    gbBanModeActive = true;
    if (playSound)
        ((cSPUICursorManager*)CursorManager())->SetLocalCursor(0x5ecbdffd);
    SetModeWindows(true);
    if (gBanContentWindowRef.get())
        gBanContentWindowRef.get()->SetFlag(1, true);
    cGameTimeManager* pGameTime = GameTimeManager();
    pGameTime->IncPauseGate(0x4bf38a7);
}
}  // namespace SP

// @ 0x00dd1840
namespace SP {
void cUIBanningContent::EndBanMode(bool playSound)
{
    if (playSound)
        ((cSPUICursorManager*)CursorManager())->SetLocalCursor(0x1002);
    SetModeWindows(false);
    if (gBanContentWindowRef.get())
        gBanContentWindowRef.get()->SetFlag(1, false);
    cGameTimeManager* pGameTime = GameTimeManager();
    pGameTime->DecPauseGate(0x4bf38a7);
    gbBanModeActive = false;
    SP::MessageServer()->MessageSend(0x5d1536c, 0, 0);
}
}  // namespace SP

// @ 0x00dd18b0
namespace SP {
bool cUIBanningContent::GetBannability(IQueryable* pObject)
{
    return GetBannabilityState(GetKey(pObject)) == 0;
}
}  // namespace SP

// @ 0x00dd18d0
namespace SP {
int cUIBanningContent::GetBanMode(int* pKey)
{
    int state = GetBannabilityState(pKey);
    if (state != 0 && state != 2)
        return 0;
    return 1;
}
}  // namespace SP

// @ 0x00dd1910
namespace SP {
void __stdcall FUN_00dd1910(IQueryable* pObject)
{
    int* pKey = cUIBanningContent::GetKey(pObject);
    tUiKey key;
    key.mId = (uint32_t)pKey[0];
    key.mGroup = (uint32_t)pKey[1];
    key.mName = (uint32_t)pKey[2];
    if (key.mId) {
        cObjectTemplateDB* pTemplateDB = ObjectTemplateDB_0067cb40();
        pTemplateDB->AddKey(&key, 1);
        if (FUN_00b5ca70()) {
            SP::MessageServer()->MessageSend(0x4715068, 0, 0);
            return;
        }
        SP::MessageServer()->MessageSend(0x452e0ca, 0, 0);
    }
}
}  // namespace SP

struct IQueryable;
struct cStateHolder
{
    uint8_t mPad_000[0x24];                                     // +0x00
    IQueryable* mpQueryable;                                    // +0x24
    uint32_t mStateId;                                          // +0x28
    uint8_t mFlag;                                              // +0x2c

    void SetState(int, uint32_t id);                            // 0x00dd1990

};

// @ 0x00dd1990
void cStateHolder::SetState(int, uint32_t id)
{
    IQueryable* p = mpQueryable;
    mStateId = id;
    if (p && id == 0x5107b1a)
        ((void (__thiscall*)(void*, IQueryable*))SP::FUN_00dd1910)(this, p);
    mFlag = 0;
}

namespace SP {
extern WString  sBanName;                            // 0x016a00bc, lazily constructed
uint32_t sBanNameInit = 0;                        // 0x016a00cc
extern "C" void DestroyBanName();                    // 0x013c5ab0 atexit dtor
extern "C" int __cdecl atexit(void (__cdecl*)());    // 0x011e07ef
}  // namespace SP

// @ 0x00dd19c0
namespace SP {
const wchar_t* cUIBanningContent::GetName(IQueryable* pObject)
{
    if (pObject) {
        cSPCreatureBase_s00dd_1280* pCreature = (cSPCreatureBase_s00dd_1280*)pObject->QueryInterface(0xce9f6639);
        if (pCreature) {
            cSpeciesProfile_s00dd_1280* pProfile = ((cSpeciesProfile_s00dd_1280*)((SP::cSPCreatureBase*)pCreature)->GetSpeciesProfile());
            if (pProfile) {
                if ((sBanNameInit & 1) == 0) {
                    sBanNameInit |= 1;
                    sBanName.mpBegin = gEmptyString16;
                    sBanName.mpEnd = gEmptyString16;
                    sBanName.mpCapacity = gEmptyString16 + 1;
                    atexit(DestroyBanName);
                }
                ((SP::cSpeciesProfile*)pProfile)->GetUiName((*(eastl::basic_string<wchar_t, eastl::allocator>*)(&sBanName)));
                return sBanName.mpBegin;
            }
        }
        IKeyName* pRef = (IKeyName*)pObject->QueryInterface(0xe9cb8ba);
        if (pRef)
            return pRef->GetUiName();
        cNamedObjectA* pNamed = (cNamedObjectA*)pObject->QueryInterface(0x137e8e0);
        if (pNamed)
            return pNamed->mpName;
        cPlayerInventory* pInventory = (cPlayerInventory*)pObject->QueryInterface(0xb033b403);
        if (pInventory)
            return pInventory->mpName;
    }
    return 0;
}
}  // namespace SP

// @ 0x00dd1aa0
namespace SP {
void cUIBanningContent::ShowConfirmationDialog(IQueryable* pObject)
{
    const wchar_t* pName = GetName(pObject);
    int* pKey = GetKey(pObject);
    if (!pName || pKey[0] == 0)
        return;

    if (sAppProperties->BoolProp(0x9e076129)) {
        ::TwoRef launch;
        ((::InitBlock*)&launch)->Init();
        launch.mOwner0 = (void*)pKey[0];
        launch.mId = 0x578c04fa;
        launch.mOwner1 = (void*)pKey[1];
        launch.mOwner2 = (void*)pKey[2];
        FUN_0064a990((cSPUIAssetBrowserLaunch*)&launch);
        launch.Destroy();
        return;
    }

    StatusDisplay()->GetSomething()->AddText(pName, 0);
    SP::MessageServer()->AddHandler((EA::Messaging::IHandlerRC*)&gBanDialogTarget, 0x44dae7f);

    int state = GetBannabilityState(pKey);
    if (state == 0 || state == 2) {
        EA::ResourceMan::Key message;
        const EA::ResourceMan::Key* pMessage;
        // retail takes the gBanGalaxy* pair in mode 0x1654c10 and the gBanSpace* pair otherwise
        if (SP::GetCurrentGameMode() == 0x1654c10) {
            pMessage = &gBanGalaxyOk;
            if (state)
                pMessage = &gBanGalaxyBanned;
        } else {
            pMessage = &gBanSpaceOk;
            if (state)
                pMessage = &gBanSpaceBanned;
        }
        EA::ResourceMan::Key chosen(pMessage->mInstance, pMessage->mType, pMessage->mGroup);
        message.mGroup = chosen.mGroup;
        message.mType = chosen.mType;
        message.mInstance = chosen.mInstance;

        if (!FUN_00809db0(&gBanDialogTitle, &message))
            gBanModeState = 0x5107b19;
        ((EA::AutoRefCount<EA::UTFWinControls::IWinText>*)&gBanDialogWindowRef)->operator=((EA::UTFWinControls::IWinText*)pObject);
    } else {
        const EA::ResourceMan::Key* pMessage = (state == 3) ? &gBanMaxReached : &gBanNotAllowed;
        EA::ResourceMan::Key message = *pMessage;
        FUN_00809db0(&gBanDialogTitle, &message);
        gBanModeState = 0xfffffff1;
    }
    SP::MessageServer()->MessagePost(0x44dae7f, 0, 0, 0);
}
}  // namespace SP

// @ 0x00e09560
bool __stdcall FUN_00e09560(void* unused, cSpyglassMsgFilter* msg)
{
    if (msg->mType != 0x452c168) {
        return false;
    }
    SP::MessageServer()->MessageSend(0x0620271c, 0, 0);
    return true;
}

struct ISpyglassBase0 {
    virtual void v0();
};
struct ISpyglassBase1 {
    virtual void v1();
};
struct ISpyglassMessageHandler {
    virtual bool HandleMessage(uint32_t msgType, int32_t code) = 0;
};
struct cUISpyglass : ISpyglassBase0, ISpyglassBase1, ISpyglassMessageHandler {
    virtual bool HandleMessage(uint32_t msgType, int32_t code);
};

// @ 0x00e09590
bool cUISpyglass::HandleMessage(uint32_t msgType, int32_t code)
{
    if (msgType == 0x044dae7f) {
        if (g_SpyglassMode == 0x01510d07) {
            SP::MessageServer()->MessagePost(0x044dae7f, 0, 0, 0);
        } else {
            SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler*)static_cast<ISpyglassMessageHandler*>(this), 0x044dae7f, -9999);
        }
        return true;
    }
    return false;
}

// @ 0x00e09600
void __cdecl FUN_00e09600()
{
    if (!g_bSpyglassCursors) {
        g_bSpyglassCursors = true;
        ((CursorTableView*)FUN_0067cab0())->AddCursor(0x5ecbdffd, L"cursor-ban-mode", 1, 0, 0);
        ((CursorTableView*)FUN_0067cab0())->AddCursor(0xf6879190, L"cursor_spyglass", 1, 0, 0);
    }
    if (g_pSpyglassLayout == 0) {
        void* mem = FUN_006abeb0(0x18);
        ::cSPUILayout* created = (mem != 0) ? FUN_00810000(mem) : 0;
        AssignRef(g_pSpyglassLayout, created);
        if (g_pSpyglassLayout == 0) {
            return;
        }
    }
    EA::ResourceMan::Key key(0x7edb17fd, 0x0510a95b, 0x40464100);
    g_pSpyglassLayout->Init(key, true, 0x5f1bfc10);
    g_pSpyglassLayout->SetVisibility(0);

    EA::UTFWin::IWindow* top = g_pSpyglassLayout->FindWindowByID(0x0452bd20, true);
    AssignRef(g_pSpyglassTopWindow, top);
    if (g_pSpyglassTopWindow != 0) {
        g_pSpyglassTopWindow->AddProc((EA::UTFWin::IWinProc*)&g_SpyglassTextTarget);
    }

    EA::UTFWin::IWindow* text = g_pSpyglassLayout->FindWindowByID(0xffffffff, true);
    AssignRef(g_pSpyglassTextWindow, text);
    if (g_pSpyglassTextWindow != 0) {
        g_pSpyglassTextWindow->SetFlag(0x10, 1);
    }

    EA::UTFWin::IWindow* label = g_pSpyglassLayout->FindWindowByID(0x0452c168, true);
    if (label != 0) {
        AutoSizeWindowForText_00806e40(label, 1, 0);
    }
}

// @ 0x00e097c0
void __cdecl FUN_00e097c0()
{
    EA::UTFWin::IWindow* top = g_pSpyglassTopWindow;
    if (top != 0) {
        g_pSpyglassTopWindow = 0;
        top->Release();
    }
    EA::UTFWin::IWindow* text = g_pSpyglassTextWindow;
    if (text != 0) {
        g_pSpyglassTextWindow = 0;
        text->Release();
    }
    if (g_pSpyglassLayout != 0) {
        g_pSpyglassLayout->Shutdown(1);
        if (g_pSpyglassLayout != 0) {
            ::cSPUILayout* layout = g_pSpyglassLayout;
            g_pSpyglassLayout = 0;
            layout->Release();
        }
    }
}

// @ 0x00e09830
void cFourBaseObject::Destroy()
{
    mField00 = (void*)g_147f5f4;
    mField04 = (void*)g_147f5d8;
    mField08 = (void*)g_147f5c8;
    mField0C = (void*)g_147f5c4;
    if (mField18 != 0) {
        mField18 = 0;
        mField1C = 0;
        mField20 = 0;
    }
    if (mField24 != 0) {
        ((cRefObject*)mField24)->Release();
    }
    if (mField20 != 0) {
        ((cRefObject*)mField20)->Release();
    }
    if (mField1C != 0) {
        ((cRefObject*)mField1C)->Release();
    }
    if (mField18 != 0) {
        ((cRefObject2*)mField18)->Release();
    }
    mField0C = (void*)kRefCountBaseVtbl;
    mField08 = g_13eb394;
    mField04 = (void*)vtbl_cEditorResource;
}

// @ 0x00e09910
cStaticOwner* __cdecl FUN_00e09910(cGameObject* obj)
{
    if (obj != 0) {
        void* creature = obj->v3(0xce9f6639);
        if (creature != 0) {
            void* profile = ((void*)((SP::cSPCreatureBase*)creature)->GetSpeciesProfile());
            if (profile != 0) {
                return (cStaticOwner*)((char*)profile + 0x504);
            }
        }
        void* plain = obj->v3(0xe9cb8ba);
        if (plain != 0) {
            return (cStaticOwner*)((cCreatureOrWhatever*)plain)->FUN_00bcc330();
        }
        void* third = obj->v3(0x137e8e0);
        if (third != 0) {
            return (cStaticOwner*)((cThirdKindBase*)((char*)third + 0x34))->v38();
        }
        void* fourth = obj->v3(0xb033b403);
        if (fourth != 0) {
            return (cStaticOwner*)((char*)fourth + 0x780);
        }
    }
    static cStaticOwner s_Default;
    return &s_Default;
}

// @ 0x00e099d0
extern "C" void __cdecl FUN_00e099d0(int8_t refreshCursor) throw(...)
{
    g_bSpyglassActive = true;
    if (refreshCursor != 0) {
        ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x5ecbdffd);
    }
    if (g_pSpyglassTopWindow != 0) {
        g_pSpyglassTopWindow->SetFlag(1, 1);
    }
    if (g_pSpyglassTextWindow != 0) {
        g_pSpyglassTextWindow->SetFlag(1, 1);
    }
    SP::cGameTimeManager* timeManager = SP::GameTimeManager();
    timeManager->IncPauseGate(0x04bf38a7);
    SP::MessageServer()->MessageSend(0x0691a1c3, 0, 0);
}

// @ 0x00e09a50
extern "C" void __cdecl FUN_00e09a50(int8_t refreshCursor) throw(...)
{
    if (refreshCursor != 0) {
        ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x1002);
    }
    if (g_pSpyglassTopWindow != 0) {
        g_pSpyglassTopWindow->SetFlag(1, 0);
    }
    if (g_pSpyglassTextWindow != 0) {
        g_pSpyglassTextWindow->SetFlag(1, 0);
    }
    SP::cGameTimeManager* timeManager = SP::GameTimeManager();
    timeManager->DecPauseGate(0x04bf38a7);
    g_bSpyglassActive = false;
    SP::MessageServer()->MessageSend(0x06202731, 0, 0);
}

// @ 0x00e09ad0
extern "C" bool __cdecl FUN_00e09ad0(cGameObject* obj) throw(...)
{
    cStaticOwner* owner = FUN_00e09910(obj);
    return owner->mField00 != 0;
}

// declarations used by FUN_00e09b10 (kept identical to the slice it came from)
extern wchar_t gEmptyString16[];                             // 0x01667bac eastl::gEmptyString16
struct cNameProvider {                                        // queried with 0xe9cb8ba
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
    virtual void* v29();                                      // +0x74
};
struct WString;                                               // eastl::basic_string<wchar_t>
struct WString {                                              // eastl::basic_string<wchar_t>
    wchar_t* mBegin;                                          // +0x00
    wchar_t* mEnd;                                            // +0x04
    wchar_t* mCapacity;                                       // +0x08
    WString() : mBegin(gEmptyString16), mEnd(gEmptyString16), mCapacity(gEmptyString16 + 1) {}
    ~WString();
};

// @ 0x00e09b10
const wchar_t* __cdecl FUN_00e09b10(cGameObject* obj)
{
    if (obj != 0) {
        void* creature = obj->v3(0xce9f6639);
        if (creature != 0) {
            void* profile = ((void*)((SP::cSPCreatureBase*)creature)->GetSpeciesProfile());
            if (profile != 0) {
                static WString s_Name;
                ((SP::cSpeciesProfile*)profile)->GetUiName((*(eastl::basic_string<wchar_t, eastl::allocator>*)(&s_Name)));
                return s_Name.mBegin;
            }
        }
        void* plain = obj->v3(0xe9cb8ba);
        if (plain != 0) {
            return (const wchar_t*)((cNameProvider*)plain)->v29();
        }
        void* third = obj->v3(0x137e8e0);
        if (third != 0) {
            return *(const wchar_t**)((char*)third + 0xcc8);
        }
        void* fourth = obj->v3(0xb033b403);
        if (fourth != 0) {
            return *(const wchar_t**)((char*)fourth + 0x7e0);
        }
    }
    return 0;
}

// @ 0x00e09bf0
void __cdecl FUN_00e09bf0(cGameObject* obj)
{
    const wchar_t* name = FUN_00e09b10(obj);
    cStaticOwner* owner = FUN_00e09910(obj);
    if (name != 0 && owner->mField00 != 0) {
        TwoRef params;
        params.Construct();
        void* app = ((cAppObject*)SP::App())->v14();
        params.mOwner0 = owner->mField00;
        params.mApp = app;
        params.mId = 0x578c04fa;
        params.mOwner1 = owner->mField04;
        params.mOwner2 = owner->mField08;
        params.mFlag24 = 1;
        params.mFlag13 = 0;
        FUN_0064a990((cSPUIAssetBrowserLaunch*)&params);
        params.Destroy();
    }
}

// globals this file uses, with the values the game starts with
uint32_t g_SpyglassMode = 0x1510d07u;  // 0x015a4bd0
namespace SP { WString sBanName; }  // 0x016a00bc

// Globals this file owns
namespace SP {
extern char gBanDialogTarget;   // 0x015a28ec
}
