// Hand-written (not generated): the Sporepedia browser (SP::cSPUIAssetBrowser) at its retail offsets, as its window
// procedure 0x0064dbd0 reads them. SP/cSPUIAssetBrowser.h keeps the development build's layout.
#ifndef GAME_SP_CSPUIASSETBROWSERRETAIL_H
#define GAME_SP_CSPUIASSETBROWSERRETAIL_H
#include "game/types.h"
#include "SP/cSPUIAssetBrowser.h"

struct AssetKey;
struct cSPUIAssetGrid_s0065_35b0;

#define BROWSER_SLOTS(n) virtual void v##n##0(); virtual void v##n##1(); virtual void v##n##2(); virtual void v##n##3(); virtual void v##n##4(); virtual void v##n##5(); virtual void v##n##6(); virtual void v##n##7(); virtual void v##n##8(); virtual void v##n##9();
struct IBrowserAsset {                       // the asset data of a selected card
    BROWSER_SLOTS(0) BROWSER_SLOTS(1)
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual bool IsLocal();                  // +0x60
    virtual void v25(); virtual void v26();
    virtual bool CanShowLargeCard();         // +0x6c
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual bool CanBeDeleted();             // +0x7c
};
struct IBrowserLargeView {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual bool IsVisible();                // +0x10
};
struct IBrowserAssetSaver {                  // object returned by 0x00401010
    BROWSER_SLOTS(0)
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Cancel(const AssetKey& key);  // +0x48
};
#undef BROWSER_SLOTS
struct cSPUIAssetView { void SelectAsset(bool, char, int, char, char); };  // 0x00657a30
struct cSelectedCard {                       // size 0x14
    uint32_t mKey[3];
    cSPUIAssetView* mpView;                  // +0x0c
    IBrowserAsset* mpAsset;                  // +0x10
};
template <class T> struct tBrowserVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](uint32_t i) { return mpBegin[i]; }
};
struct cBrowserMessage {                     // EA::UTFWin::Message
    void*    mpSource;
    void*    mpTarget;
    uint32_t mType;                          // +0x08
    int      mID;                            // +0x0c  control; key messages: unused
    int      mKey;                           // +0x10
    int      mModifiers;                     // +0x14
};
struct IBrowserMessageHandler { virtual bool HandleMessage(uint32_t id, void* message); };
struct IBrowserModal { virtual void OnModalWindowStart(void* window); };
struct IBrowserWinProc { virtual bool DoMessage(void* window, const cBrowserMessage& message); };
struct cSPUIAssetBrowser_s0064_dbd0 : IBrowserMessageHandler, IBrowserModal, IBrowserWinProc {
    char     pad0c[0x1c - 0x0c];
    bool     mIsVisible;                     // +0x1c
    char     pad1d[2];
    bool     mInputBlocked;                  // +0x1f
    int      mMaxSelection;                  // +0x20
    char     pad24[0x2a - 0x24];
    bool     mHiddenBySporeGuide;            // +0x2a
    char     pad2b[0xbc - 0x2b];
    cSPUIAssetGrid_s0065_35b0* mpAssetGrid;  // +0xbc
    char     padc0[0xcc - 0xc0];
    tBrowserVector<cSelectedCard> mSelection;  // +0xcc
    char     padd8[0xe4 - 0xd8];
    tBrowserVector<AssetKey> mPendingBakes;  // +0xe4
    char     padf0[0x158 - 0xf0];
    IBrowserLargeView* mpLargeView;          // +0x158
    char     pad15c[0x19c - 0x15c];
    void*    mpSporeGuideConfig;             // +0x19c
    char     pad1a0[0x1a8 - 0x1a0];
    int      mUserCallbackButtonID;          // +0x1a8
    char     pad1ac[0x1c8 - 0x1ac];
    bool     mBakeInProgress;                // +0x1c8
    char     pad1c9[0x22c - 0x1c9];
    int      mBanType;                       // +0x22c
    char     pad230[0x23c - 0x230];
    bool     mLaunchEditorForMakeNew;        // +0x23c

    virtual bool DoMessage(void* window, const cBrowserMessage& message);

    __forceinline SP::cSPUIAssetBrowser* Self() { return (SP::cSPUIAssetBrowser*)this; }
    IBrowserAsset* GetSelectedAssetData();
    cSPUIAssetView* GetSelectedAssetView();
    void LaunchEditor();
    void Accept();
    void DeleteSelection();
    void Hide();
    uint8_t GetFlagMember();
};

#endif
