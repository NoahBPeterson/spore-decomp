// src/game/SPGonzago/SPUIShared.cpp -- migrated from slice(s) s00ec5e80, s00e2f6e0, s00e2e6e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIShared.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cRelationshipManager.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cViewer.h"
#include "SP/cSPAssetData.h"
#include "SP/cSPUIAssetView.h"
#include "SP/sAssetData.h"
#include "SP/cTelemetryItem.h"
#include <intrin.h>
#include <new>
#include "SP/GameMode.h"
#include "EA/AutoRefCount.h"
#include "EA/Variant.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "sse_helpers.h"
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0

// unnamed retail callees and globals (address in the comment)
char g_szStripLayout[] = "UI/cSPUIRelationshipStripLayout";        // 0x01481838 "UI/cSPUIRelationshipStripLayout"
wchar_t g_szStripName[] = L"RelationshipStrip";         // 0x01481814 L"RelationshipStrip"
extern void*  g_stripDtorVtable[];      // 0x01481858 the panel's vtable while it tears itself down
extern "C" char g_13ec458[];

// ---- items of slice s00e2e6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*  g_stripListenerVtable[];  // 0x014817a8 the message listener the strip registers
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
    virtual void     v7c(int32_t nA, bool bB);    // +0x7c visible/state pair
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
class tRefObj {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04 Release
    virtual void* v08();                        // +0x08
};
class tChildHolder {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08
    uint32_t   mPad04[0x03];                    // +0x004
    tIWindow*  mp10;                            // +0x010
};
class tChildOwner {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08
    uint32_t   mPad04[0x03];                    // +0x004
    tIWindow   mWindow;                         // +0x010
};
class cSPUILayout_s00e2_e6e0 {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08
};
class cRelationshipManager {
public:
    bool  FUN_00d01b50(uint32_t nEmpireA, uint32_t nEmpireB);   // 0x00d01b50
    float FUN_00d00d00(uint32_t nEmpireA, uint32_t nEmpireB);   // 0x00d00d00
    int Classify(float);                         // 0x00d00780
};
class cMessageServer {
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
    virtual void  v24(void* pListener, uint32_t nTag);      // +0x24
};
class cWindowManager {
public:
    virtual void*    v00();                     // +0x00
    virtual tIWindow* v04();                    // +0x04 main window
};
struct tVisitMsg {
    uint32_t mn00;                  // +0x00
    void*    mp04;                  // +0x04 value pushed into the window
    bool     mb08;                  // +0x08 result the visitor returns
};
extern "C" char   __cdecl CreateImageFromResource2(tIWindow* pWindow, void** ppImage, char cA, int nB, int nC) throw(...); // 0x00806230
extern "C" bool   __cdecl VisitWindowTreeDepthFirst(tIWindow* pWindow, bool (*pFn)(tIWindow*, tVisitMsg*), void* pContext) throw(...); // 0x00807d30
struct tWindowSpec {
    uint32_t  mn00;                 // +0x00 window id
    void*     mp04;                 // +0x04 parent window id
    uint8_t   mPad08[0x0c];         // +0x008
    bool      mb14;                 // +0x014 visible
    uint8_t   mPad15[0x03];         // +0x015
    void*     mp18;                 // +0x018 visit context
};
struct tListRec {
    uint32_t mn00;                  // +0x00
    uint32_t mn04;                  // +0x04
    uint32_t mPad08[0x05];          // +0x008
};
class cSPUIRelationshipStrip {
public:
    uint32_t     mpVtable;          // +0x00 (0x01481804)
    uint32_t     mn04;              // +0x04
    cSPUILayout_s00e2_e6e0* mp08;              // +0x08 the strip layout

    void FUN_00e2ec40();                                            // 0x00e2ec40
    void Init(tIWindow* pParent);                                   // 0x00e2ec60
    void FUN_00e2ed40();                                            // 0x00e2ed40
    void FUN_00e2ed70(int32_t nState);                              // 0x00e2ed70
    void FUN_00e2ef80(float fAmount);                               // 0x00e2ef80
};
class cRelationshipPanel {
public:
    uint32_t       mpVtable;        // +0x00 (0x01481858, then 0x013ec458)
    uint32_t       mn04;            // +0x04
    void*          mp08;            // +0x08 layout
    tChildOwner*   mp0c;            // +0x0c
    tIWindow*      mp10;            // +0x10 the strip window
    tRefObj*       mp14;            // +0x14
    tRefObj*       mp18;            // +0x18

    void FUN_00e2f160();            // 0x00e2f160
    void FUN_00e2f1c0();            // 0x00e2f1c0
    void FUN_00e2f250();            // 0x00e2f250
};
class cRelationsStrip {
public:
    uint32_t      mPad00[0x14];     // +0x000
    tChildHolder* mp50;             // +0x050
    int32_t       mn54;             // +0x054

    void FUN_00e2f270(bool bSelected);     // 0x00e2f270
};
class tRecordList {
public:
    uint32_t   mPad00[0x04];        // +0x000
    tListRec*  mpBegin;             // +0x010
    tListRec*  mpEnd;               // +0x014

    bool FUN_00e2f3c0(uint32_t nKey);       // 0x00e2f3c0
};
class cStripListener {
public:
    uint32_t     mpVtable;          // +0x00
    uint32_t     mPad04[0x10];      // +0x004
    cMessageServer* mp44;           // +0x044
    void*        mp48;              // +0x048
    void*        mp4c;              // +0x04c
    uint32_t     mn50;              // +0x050
    uint32_t     mn54;              // +0x054

    bool Init();                    // 0x00e2f370
};
// ---- items of slice s00e2e6e0 end

// ---- items of slice s00e2f6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
class cSPUIAnimator_s00e2_f6e0 {
public:
    void AddAnimation(void* pAnimation, void* pTarget, int nKind);  // 0x007f8d10 (cSPUIAnimator::AddAnimation)
    void RemoveAnimation(void* pTarget, int nIndex);  // 0x007f6210 (cSPUIAnimator::RemoveAnimation)
    void Update();  // 0x007f63b0 (cSPUIAnimator::Update)
};
class IRefCounted {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
};
// The data behind a card, as the card uses it; the two classes that build it are in SPGonzago/_at_00dd0000.cpp.
class cDiscoveryAssetData {
public:
    virtual void v00();
    virtual void Init(const SP::sAssetData& asset);                  // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual bool IsDiscovered();                                      // +0x68
    void AddRef() { mRefCounted.AddRef(); }
    void Release() { mRefCounted.Release(); }

    uint8_t mPad04[0x0c];
    IRefCounted mRefCounted;            // 0x10
};
class AssetDiscovery_Data {
public:
    void* ConstructPlain();             // 0x00dd0da0
    uint8_t mData[0x9c];
};
class AssetDiscovery_DataCStr {
public:
    void* ConstructString();            // 0x00dd0ca0
    uint8_t mData[0xb0];
};
struct AssetView_fa20 {                 // SP::cSPUIAssetView, defined in SPEditors/SPUIAssetView.cpp
    AssetView_fa20();                   // 0x00657f70
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Init(EA::UTFWin::IWindow* pWinParent, SP::cSPAssetData* pAssetData, bool fc, bool fd);  // +0x1c
    virtual void v20(); virtual void v24();
    virtual void SetFirstUpdate(bool firstUpdate);                    // +0x28
    bool LoadThumbnails();              // 0x00659270
    uint8_t mData[0x104];
};
class cMessageTarget {
public:
    virtual void v00();
    virtual void v04();
};
class cSPUIAssetDiscoveryCard : public IRefCounted {
public:
    void Init(const SP::cTelemetryItem* pItem);
    void ApplyFrame(int* pData);
    cSPUIAssetDiscoveryCard* Clone();

    int mnRefCount;                                     // 0x04
    EA::AutoRefCount<cSPUILayout> mLayout;              // 0x08
    EA::AutoRefCount<cDiscoveryAssetData> mAssetData;   // 0x0c
    EA::AutoRefCount<AssetView_fa20> mAssetView;        // 0x10
    EA::AutoRefCount<EA::UTFWin::IWindow> mParentWin;   // 0x14
    EA::AutoRefCount<EA::UTFWin::IWindow> mTextWindow;  // 0x18
};
class cSPUIAssetDiscoveryManager : public cMessageTarget {
public:
    void Init();
    void ReloadTuning();
    void Shutdown();
    void Reset();
    void Update(uint nMilliseconds);
    int HandleCardMessage(int nMessage, int nData, int nFlags);
    int HandleAssetMessage(int nMessage, int nData);
    void ReleaseCurrentCard();
    void PushCard(cSPUIAssetDiscoveryCard** ppCard, int nFlags);

    uint8_t mPad04[0x1c];               // 0x04
    float mSpaceScale;                  // 0x20
    uint8_t mPad24[0x08];               // 0x24
    cSPUIAssetDiscoveryCard** mpCardsBegin;   // 0x2c
    cSPUIAssetDiscoveryCard** mpCardsCur;     // 0x30
    cSPUIAssetDiscoveryCard** mpCardsEnd;     // 0x34
    cSPUIAssetDiscoveryCard** mpCardsCap;     // 0x38
    cSPUIAssetDiscoveryCard* mpCurrentCard;   // 0x3c
    uint8_t mPad40[0x10];               // 0x40
    cSPUIAssetDiscoveryCard* mpSelectedCard;  // 0x50
    int mnPaused;                       // 0x54
    int mnAnimationState;               // 0x58
    cSPUIAnimator_s00e2_f6e0* mpAnimator;          // 0x5c
    uint64_t mnElapsed;                 // 0x60
    float mTimeStart;                   // 0x68 seconds, as are the next three
    float mTimeScaleBack;               // 0x6c
    float mTimeRotate;                  // 0x70
    float mTimeStop;                    // 0x74
    int64_t mTimeStartMS;               // 0x78
    int64_t mTimeScaleBackMS;           // 0x80
    int64_t mTimeRotateMS;              // 0x88
    int64_t mTimeMS;                    // 0x90
    int64_t mTimeStopMS;                // 0x98
    float mFinalScale;                  // 0xa0
};
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4* pOut);   // 0x00805ea0
namespace SP {
struct cAchievementsController { char AwardAchievement(unsigned int nAchievement); };   // 0x00676710
namespace Achievements { void* GetController(); }                                       // 0x00675250
}
// ---- items of slice s00e2f6e0 end

// ---- items of slice s00ec5e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
int  __cdecl FUN_00ec6a00(int state);           // 0x00ec6a00
// ---- items of slice s00ec5e80 end

// ---- items of slice s00e2fc40 begin (byte-exact lifted stubs)
struct il2c_vc0_s00e2fc40 {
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
    virtual int  s10(int);
};
struct il2c_vc1_s00e2fc40 {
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
    virtual int  s10(int);
};
// ---- items of slice s00e2fc40 end

// @ 0x00e2ec60
void cSPUIRelationshipStrip::Init(tIWindow* pParent)
{
    if (mp08 != 0)
        return;

    void* pMem = operator new[](0x18, g_szStripLayout, 0, 0, 0, 0);
    cSPUILayout_s00e2_e6e0* pNew = pMem != 0 ? (cSPUILayout_s00e2_e6e0*)new (pMem) cSPUILayout() : 0;

    cSPUILayout_s00e2_e6e0* pOld = mp08;
    if (pNew != pOld)
    {
        if (pNew != 0)
            pNew->v04();
        mp08 = pNew;
        if (pOld != 0)
            pOld->v08();
    }

    ((cSPUILayout*)mp08)->Init(g_szStripName, 0x40464100, 1, 0x5b598fa);
    ((cSPUILayout*)mp08)->SetParentWin((EA::UTFWin::IWindow*)pParent, 1, 0x5b598fa);
    pParent->v94();
    pParent->v7c(1, 1);

    tIWindowEx* pWindow = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x956d74f6, 1);
    if (pWindow != 0)
    {
        if (SP::GetCurrentGameMode() != SP::kTribeMode)
            pWindow->v5c(-1);
        else
            pWindow->v5c(0xff372829);
    }
}

// @ 0x00e2ed40
void cSPUIRelationshipStrip::FUN_00e2ed40()
{
    if (mp08 == 0)
        return;
    ((cSPUILayout*)mp08)->Shutdown(1);
    cSPUILayout_s00e2_e6e0* pOld = mp08;
    if (pOld != 0)
    {
        mp08 = 0;
        pOld->v08();
    }
}

// @ 0x00e2ed70
// @ 0x00e2ed70
void cSPUIRelationshipStrip::FUN_00e2ed70(int32_t nState)
{
    for (uint32_t i = 0; i < 6; ++i)
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d01 + i, 1);
        tIWindowEx* pIcon = (tIWindowEx*)pSlot->v0c(0x0105a93d);
        if (pIcon != 0)
            pIcon->v14((void*)1);
    }

    switch (nState)
    {
    case 5:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d06, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        break;
    }
    case 1:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d05, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        ((tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d01, 1))->v7c(1, 0);
        break;
    }
    case 2:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d01, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        ((tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d05, 1))->v7c(1, 0);
        break;
    }
    case 3:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d02, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        break;
    }
    case 4:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d03, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        break;
    }
    case 6:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d04, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        break;
    }
    }
}

// @ 0x00e2ef80
void cSPUIRelationshipStrip::FUN_00e2ef80(float fAmount)
{
    for (uint32_t i = 0; i < 6; ++i)
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d01 + i, 1);
        tIWindowEx* pIcon = (tIWindowEx*)pSlot->v0c(0x0105a93d);
        if (pIcon != 0)
            pIcon->v14((void*)1);
    }

    ((tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d05, 1))->v7c(1, 0);

    switch (((cRelationshipManager*)SP::RelationshipManager())->Classify(fAmount))
    {
    case 0:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d06, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        break;
    }
    case 1:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d01, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        break;
    }
    case 2:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d02, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        break;
    }
    case 3:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d03, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        break;
    }
    case 4:
    {
        tIWindowEx* pSlot = (tIWindowEx*)((cSPUILayout*)mp08)->FindWindowByID(0x4b47d04, 1);
        pSlot->v7c(1, 1);
        ((tIWindowEx*)pSlot->v0c(0x0105a93d))->v14((void*)0);
        break;
    }
    }
}

// @ 0x00e2f160
void cRelationshipPanel::FUN_00e2f160()
{
    mpVtable = (uint32_t)g_stripDtorVtable;
    _ReadWriteBarrier();
    if (mp18 != 0)
        mp18->v04();
    if (mp14 != 0)
        mp14->v04();
    if (mp10 != 0)
        mp10->v04();
    if (mp0c != 0)
        mp0c->mWindow.v04();
    if (mp08 != 0)
        ((cSPUILayout_s00e2_e6e0*)mp08)->v08();
    mpVtable = (uint32_t)g_13ec458;
}

// @ 0x00e2f1c0
void cRelationshipPanel::FUN_00e2f1c0()
{
    if (mp0c != 0)
    {
        mp0c->v08();
        tChildOwner* pOld = mp0c;
        if (pOld != 0)
        {
            mp0c = 0;
            pOld->mWindow.v04();
        }
    }
    if (mp10 != 0)
    {
        mp10->v20();
        tIWindow* pOld = mp10;
        if (pOld != 0)
        {
            mp10 = 0;
            pOld->v04();
        }
    }
    if (mp08 != 0)
    {
        ((cSPUILayout*)mp08)->Shutdown(1);
        cSPUILayout_s00e2_e6e0* pOld = (cSPUILayout_s00e2_e6e0*)mp08;
        if (pOld != 0)
        {
            mp08 = 0;
            pOld->v08();
        }
    }
    if (mp14 != 0)
    {
        tRefObj* pOld = mp14;
        mp14 = 0;
        pOld->v04();
    }
    if (mp18 != 0)
    {
        tRefObj* pOld = mp18;
        mp18 = 0;
        pOld->v04();
    }
}

// @ 0x00e2f250
void cRelationshipPanel::FUN_00e2f250()
{
    mp10->v30(0, 1);
    mp10->v2c();
}

// SubObj_s00cf_9ba0 is the stand-in used by SPCityModeStrategy.cpp for this object.
struct SubObj_s00cf_9ba0 {
    void __thiscall Rel(int bSelected);     // 0x00e2f270
};

// @ 0x00e2f270
struct Widget_s00e2f270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void SetVisible(unsigned char visible);
};
void SubObj_s00cf_9ba0::Rel(int bSelected)
{
    unsigned char selected = (unsigned char)bSelected;
    int self = (int)this;
    int entry = *(int*)((char*)self + 80);
    if (entry != 0) {
        int widget = *(int*)((char*)entry + 16);
        unsigned char visible = (unsigned char)((int)selected == 0);
        ((Widget_s00e2f270*)widget)->SetVisible(visible);
    }
    if (selected != 0) {
        *(int*)((char*)self + 84) += 1;
        return;
    }
    *(int*)((char*)self + 84) -= 1;
}

// The stand-in spelling used by SPTribeModeStrategy.cpp for this same object.
namespace Simulator {
struct cRelationsStrip_s00cd6980 {
    void __thiscall Reset();       // 0x00e2f270
};
}

// @ 0x00e2f270
void Simulator::cRelationsStrip_s00cd6980::Reset()
{
    ((SubObj_s00cf_9ba0*)this)->Rel(0);
}

// @ 0x00e2f2b0
bool __cdecl FUN_00e2f2b0(tIWindow* pWindow, tVisitMsg* pMsg)
{
    if (pWindow->v4c() == 0)
    {
        pWindow->v8c(pMsg->mp04);
        pWindow->v90();
    }
    return pMsg->mb08;
}

// @ 0x00e2f300
bool __cdecl FUN_00e2f300(tIWindow* pWindow, tVisitMsg* pMsg)
{
    uint32_t nState = (uint32_t)pMsg->mp04;
    if (pWindow->v4c() == (int32_t)nState)
    {
        pWindow->v8c((void*)0);
        pWindow->v90();
    }
    return pMsg->mb08;
}

// @ 0x00e2f340
void __cdecl FUN_00e2f340(tIWindow* pWindow, tVisitMsg* pMsg)
{
    uint32_t nState = (uint32_t)pMsg->mp04;
    if (pWindow->v4c() == (int32_t)nState)
        VisitWindowTreeDepthFirst(pWindow, FUN_00e2f300, pMsg);
}

// @ 0x00e2f370
bool cStripListener::Init()
{
    void* pListener = this != 0 ? (void*)((uint8_t*)this + 8) : 0;
    cMessageServer* pServer = (cMessageServer*)SP::MessageServer();
    mp44 = pServer;
    mp48 = pListener;
    mp4c = g_stripListenerVtable;
    mn50 = 1;
    mn54 = 0;
    if (pServer != 0 && pListener != 0)
        pServer->v24(pListener, 0xf62def);
    return true;
}

// @ 0x00e2f3c0
bool tRecordList::FUN_00e2f3c0(uint32_t nKey)
{
    tListRec* p = mpBegin;
    while (p != mpEnd)
    {
        if (nKey == p->mn00)
            return true;
        p = (tListRec*)((uint8_t*)p + 0x1c);
    }
    return false;
}

// TC is declared in SPGonzago/_at_00e30000.cpp; these are its 0x00e2f3f0 / 0x00e2f480 bodies.
struct TC {
    void f_e2f480(void* pSpec);                     // 0x00e2f480
    void f_e2f3f0(void* pSpec, unsigned int nState); // 0x00e2f3f0
};

// @ 0x00e2f3f0
void TC::f_e2f3f0(void* pSpec, unsigned int nState)
{
    tIWindow* pWindow = ((cWindowManager*)SP::WindowManager())->v04();
    if (pWindow == 0)
        return;
    pWindow = (tIWindow*)((tIWindowEx*)pWindow)->vf0(((tWindowSpec*)pSpec)->mn00, 1);
    if (pWindow == 0)
        return;
    if (((tWindowSpec*)pSpec)->mp04 != 0)
        pWindow = (tIWindow*)((tIWindowEx*)pWindow)->vf0((uint32_t)((tWindowSpec*)pSpec)->mp04, 0);
    if (pWindow == 0)
        return;

    ((tIWindowEx*)pWindow)->v7c(1, 1);
    void* pContext = ((tWindowSpec*)pSpec)->mp18;
    if (pContext != 0)
    {
        if (((tIWindowEx*)pWindow)->v4c() != 0)
            return;
        VisitWindowTreeDepthFirst(pWindow, FUN_00e2f2b0, pContext);
    }
    else
    {
        ((tIWindowEx*)pWindow)->v5c(nState);
    }
}

// @ 0x00e2f480
void TC::f_e2f480(void* pSpec)
{
    tIWindow* pWindow = ((cWindowManager*)SP::WindowManager())->v04();
    if (pWindow == 0)
        return;
    pWindow = (tIWindow*)((tIWindowEx*)pWindow)->vf0(((tWindowSpec*)pSpec)->mn00, 1);
    if (pWindow == 0)
        return;
    if (((tWindowSpec*)pSpec)->mp04 != 0)
        pWindow = (tIWindow*)((tIWindowEx*)pWindow)->vf0((uint32_t)((tWindowSpec*)pSpec)->mp04, 0);
    if (pWindow == 0)
        return;

    ((tIWindowEx*)pWindow)->v7c(1, !((tWindowSpec*)pSpec)->mb14);
    if (((tWindowSpec*)pSpec)->mp18 != 0)
    {
        FUN_00e2f340(pWindow, (tVisitMsg*)((tWindowSpec*)pSpec)->mp18);
        return;
    }
    ((tIWindowEx*)pWindow)->v5c(0xffffffff);
}

struct il2c_vc0_s00e2f5c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual int s42();
};
struct il2c_vc1_s00e2f5c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual int s42();
};
struct il2c_vc2_s00e2f5c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00e2f5c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00e2f5c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc5_s00e2f5c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc6_s00e2f5c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
    virtual int s36();
};
struct il2c_vc7_s00e2f5c0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00e2f5c0
extern "C" void __cdecl SetImageFromKey(tIWindow* pWindow, uint32_t* pImageKey) throw(...)
{
    int t1022, t16;
    if ((int)pWindow != 0) {
        int x4;
        int t1004 = (int)pWindow;
        il2c_vc0_s00e2f5c0* __restrict rq1 = (il2c_vc0_s00e2f5c0*)pWindow;
        *(int*)&(x4) = 0;
        int t1005 = (int)rq1->s42();
        if (t1005 != 0) {
            int t1013 = (int)((il2c_vc1_s00e2f5c0*)pWindow)->s42();
            if (t1013 != 0) {
                t1022 = ((int)((il2c_vc2_s00e2f5c0*)t1013)->s3((int)((-281262129))));
            } else {
                t1022 = 0;
            }
            if (*(int*)pImageKey != 0) {
                if ((int)x4 != 0) {
                    int t1024 = (int)x4;
                    *(int*)&(x4) = 0;
                    ((il2c_vc3_s00e2f5c0*)t1024)->s1();
                }
                CreateImageFromResource2((tIWindow*)pImageKey, (void**)(((int)((int)&x4))), (char)0, (int)(-1), (int)(-1));
                t16 = (int)x4;
                ((il2c_vc4_s00e2f5c0*)t1022)->s5(t16);
            } else {
                t16 = 0;
                ((il2c_vc5_s00e2f5c0*)t1022)->s5(t16);
            }
            t1005 = (int)((il2c_vc6_s00e2f5c0*)pWindow)->s36();
        }
        if ((int)x4 != 0) {
            ((il2c_vc7_s00e2f5c0*)x4)->s1();
            return;
        }
    }
}

// What a card shows: the asset's key and the discovery it comes from (SP::sAssetData, filled in line).
struct DiscoveredAsset {
    EA::ResourceMan::Key mKey;
    const SP::cTelemetryItem* mTelemetryItem;
    DiscoveredAsset(const SP::cTelemetryItem* pItem) : mTelemetryItem(pItem) {}
};
static __forceinline cDiscoveryAssetData* NewPlainData()
{
    AssetDiscovery_Data* const pData = (AssetDiscovery_Data*)operator new[](sizeof(AssetDiscovery_Data), "UI/AssetDiscovery_Data", 0, 0, 0, 0);
    return pData ? (cDiscoveryAssetData*)pData->ConstructPlain() : 0;
}
static __forceinline cDiscoveryAssetData* NewNamedData()
{
    AssetDiscovery_DataCStr* const pData = (AssetDiscovery_DataCStr*)operator new[](sizeof(AssetDiscovery_DataCStr), "UI/AssetDiscovery_Data", 0, 0, 0, 0);
    return pData ? (cDiscoveryAssetData*)pData->ConstructString() : 0;
}

// @ 0x00e2f6e0
// Shows the discovered asset on the card, over the whole main window.
void cSPUIAssetDiscoveryCard::Init(const SP::cTelemetryItem* pItem)
{
    if (!mLayout) {
        void* const pMemory = operator new[](sizeof(cSPUILayout), "UI/AssetDiscovery_Layout", 0, 0, 0, 0);
        mLayout = pMemory ? new (pMemory) cSPUILayout() : 0;
        mLayout->Init(L"AssetDiscovery", 0x40464100u, true, 0x2edd95cau);
    }
    mParentWin = mLayout->FindWindowByID(0xb4ae091du, true);
    mTextWindow = mLayout->FindWindowByID(0xd4e16e94u, true);

    EA::RectT<float> area;
    mParentWin->SetPhysicalArea(*(const EA::RectT<float>*)SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area));

    DiscoveredAsset asset(pItem);
    asset.mKey.mInstance = pItem->mData.mpBegin[2].mUint;
    asset.mKey.mGroup = pItem->mData.mpBegin[3].mUint;
    asset.mKey.mType = pItem->mData.mpBegin[1].mUint;

    if (!mAssetData) {
        bool bNamed = true;
        switch (pItem->mData.mpBegin[6].mUint) {
        case 0:
            bNamed = false;
            break;
        case 1:
            switch (SP::GetCurrentGameMode()) {
            case SP::kCivMode:
            case SP::kSpaceMode:
                bNamed = false;
                break;
            }
            break;
        }
        cDiscoveryAssetData* pData;
        if (bNamed)
            pData = NewNamedData();
        else
            pData = NewPlainData();
        mAssetData = pData;
    }
    mAssetData->Init((const SP::sAssetData&)asset);
    if (mAssetData->IsDiscovered() && SP::GetCurrentGameMode() != SP::kCivMode)
        ((SP::cAchievementsController*)SP::Achievements::GetController())->AwardAchievement(0xbde3bf2fu);

    if (!mAssetView) {
        void* const pMemory = operator new[](sizeof(AssetView_fa20), "UI/AssetDiscovery_View", 0, 0, 0, 0);
        mAssetView = pMemory ? new (pMemory) AssetView_fa20 : 0;
    }
    mAssetView->Init(mParentWin, (SP::cSPAssetData*)mAssetData.get(), false, false);
    mAssetView->LoadThumbnails();
    mAssetView->SetFirstUpdate(false);
}

// Reads a float property; fOut keeps its value when the list does not have it.
static __forceinline void ReadFloatProperty(SP::cPropertyList* pList, uint32_t nKey, float& fOut)
{
    if (pList) {
        const EA::Variant* pValue;
        if (pList->GetProperty(nKey, &pValue) && pValue->mTypeId == EA::Variant::kTypeFloat)
            fOut = *pValue->GetFloat();
    }
}

// @ 0x00e2f980
// Rereads the times (seconds) and scales of the discovery card animation from the "ui" property list.
void cSPUIAssetDiscoveryManager::ReloadTuning()
{
    EA::AutoRefCount<SP::cPropertyList> pTuning;
    SP::cIPropertyManager* const pManager = SP::PropertyManager();
    if (pManager->GetPropertyList(0x5c770db7, pTuning.AsPPTypeParam())) {   // "ui"
        ReadFloatProperty(pTuning, 0x2b12f9ec, mTimeStart);       // "assetDiscoveryTimeStart"
        ReadFloatProperty(pTuning, 0xa6f83fb3, mTimeScaleBack);   // "assetDiscoveryTimeScaleBack"
        ReadFloatProperty(pTuning, 0x907d189d, mTimeRotate);      // "assetDiscoveryTimeRotate"
        float fTime;   // Retail leaves this uninitialized when the property is missing.
        ReadFloatProperty(pTuning, 0xfd338528, fTime);            // "assetDiscoveryTime"
        ReadFloatProperty(pTuning, 0x56e50a98, mTimeStop);
        ReadFloatProperty(pTuning, 0x74cff359, mFinalScale);
        ReadFloatProperty(pTuning, 0x7a927f57, mSpaceScale);      // "assetDiscoverySpaceScale"

        mTimeStartMS = X87RoundToInt64(mTimeStart * 1000.0f);
        mTimeScaleBackMS = X87RoundToInt64(mTimeScaleBack * 1000.0f);
        mTimeRotateMS = X87RoundToInt64(mTimeRotate * 1000.0f);
        mTimeMS = X87RoundToInt64(fTime * 1000.0f);
        mTimeStopMS = X87RoundToInt64(mTimeStop * 1000.0f);
    }
}

// @ 0x00e2fc40
extern "C" bool __fastcall FUN_00e2fc40(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1004;
    bool t1009;
    int t1011;
    int t1012;
    bool t1017;
    int t1019;
    int t1020;
    bool t1023;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    if (t1000 != (int)0x00f62def) {
        if (t1000 != (int)1396402852) {
            if (t1000 == (int)(-751080798)) {
                t1000 = (int)(*(int*)((char*)(t1003) + 52));
                if (t1000 != (int)0) {
                    t1004 = (int)(*(int*)((char*)(t1000) + 16));
                    t1000 = (int)((il2c_vc0_s00e2fc40*)(t1004))->s10((int)((int)0));
                }
                *(int*)((char*)(t1003) + 56) += (int)1;
            }
            t1009 = false;
            return (bool)(t1009);
        }
        t1011 = (int)(*(int*)((char*)(t1003) + 52));
        if (t1011 != (int)0) {
            t1012 = (int)(*(int*)((char*)(t1011) + 16));
            t1011 = (int)((il2c_vc1_s00e2fc40*)(t1012))->s10((int)((int)1));
        }
        *(int*)((char*)(t1003) + 56) -= (int)1;
        t1017 = false;
        return (bool)(t1017);
    }
    t1019 = (int)((int)(a8));
    if ((int)*(int*)((char*)(t1019) + 24) == (int)1551306167) {
        t1020 = (int)(t1003 + (int)(-28));
        ((cSPUIAssetDiscoveryManager*)(t1020))->ReloadTuning();
    }
    t1023 = true;
    return (bool)(t1023);
}

// @ 0x00ec6a00
int __cdecl FUN_00ec6a00(int state)
{
    switch (state) {
    case 0:  return 0xaaa0016;
    case 1:  return 0xaaa0010;
    case 2:  return 0xaaa0020;
    case 3:  return 0xaaa0013;
    case 4:  return 0xaaa0012;
    case 5:  return 0xaaa0017;
    case 6:  return 0xaaa0021;
    case 7:  return 0xaaa0023;
    case 8:  return 0xaaa0018;
    case 9:  return 0xaaa0019;
    case 10: return 0xaaa0022;
    case 11: return 0xaaa0015;
    case 12: return 0xaaa0014;
    case 13: return 0xaaa0011;
    case 14: return 0xaaa0070;
    default: return 0;
    }
}
