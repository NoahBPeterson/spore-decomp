// Functions near 0x0066ee50 whose own source file is not known yet.
#include "types.h"

typedef void  (__thiscall *FnVoid)(void*);
typedef void  (__thiscall *FnVoidP)(void*, void*);
typedef void  (__thiscall *FnVoidI)(void*, int);
typedef void  (__thiscall *FnVoidII)(void*, int, int);
typedef int   (__thiscall *FnIntV)(void*);
typedef int   (__thiscall *FnIntIII)(void*, int, int);
typedef char  (__thiscall *FnChrIIP)(void*, int, int, void*);
typedef char  (__thiscall *FnChrIII)(void*, int, int, int);
typedef char  (__thiscall *FnChr6)(void*, void*, int, int, int, int, int);
typedef void* (__thiscall *FnPtrV)(void*);
#define VT(p) (*(void***)(p))

namespace SP { void* __cdecl Telemetry(); }                        // 0x0067cb30

typedef void* (__thiscall *FnPtrI)(void*, uint32_t);
typedef unsigned char (__thiscall *FnU8V)(void*);
typedef float (__thiscall *FnFloatV)(void*);
typedef bool (__thiscall *FnBoolI)(void*, uint32_t);

typedef void* (__thiscall *FnPtrVI)(void*, int);
typedef unsigned char (__thiscall *FnU8II)(void*, int, int);
typedef char (__thiscall *FnChrII)(void*, int, int);
typedef unsigned char (__thiscall *FnU8P)(void*, void*);
typedef char (__thiscall *FnChrP)(void*, void*);
typedef void (__thiscall *FnVoidIP)(void*, int, void*);
typedef void (__thiscall *FnVoidIII)(void*, int, int, int);
typedef void (__thiscall *FnVoidPII)(void*, void*, int, int);
typedef void (__thiscall *FnVoidII)(void*, int, int);

typedef void* (__thiscall *FnPtrCtor)(void*);
typedef bool  (__thiscall *FnInitKey)(void*, const void*, bool, int);
typedef bool  (__thiscall *FnSetParent)(void*, void*, bool, int);
typedef void  (__thiscall *FnSetReload)(void*, void*, void*);
typedef void  (__thiscall *FnVoidth)(void*);
typedef void* (__thiscall *FnFindWin)(void*, int, int);
namespace SP { void* Telemetry(); }                                 // 0x0067cb30 pollinator accessor
namespace UI { void CalloutMessageBox(void* self, void* fmt); }  // 0x00809db0
void* SP_MessageServer();                             // 0x0067dcc0
void* g_13fa29c;  // 0x013fa29c "Sporepedia" literal

// The asset browser's modal-window handler (0x0066f090): when the share dialog closes, it re-enables
// its two buttons and subscribes the pollinator to the asset author's feed.
void operator delete[](void* p);                                      // 0x00f47380
struct FeedString_66f090 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    struct CtorSprintf {};
    FeedString_66f090(CtorSprintf, const char* pFormat, ...);         // 0x00472f50
    ~FeedString_66f090() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    const char* c_str() const { return mpBegin; }
};
struct FeedPollinator_66f090 { void SubscribeToFeed(const char* pFeed); };   // 0x00610780
FeedPollinator_66f090* __cdecl FeedPollinator_66f090_Get();                   // 0x0067cb30
struct FeedAsset_66f090 { __int64 GetAuthorServerID(); };                     // 0x005508a0
struct FeedButton_66f090 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78();
    virtual void SetFlag(int flag, int value);                         // +0x7c
};
struct FeedBrowser_66f090 {
    char               mPad00[0x48];
    FeedButton_66f090* mpButtonA;                                      // +0x48
    FeedButton_66f090* mpButtonB;                                      // +0x4c
    char               mPad50[0x70 - 0x50];
    FeedAsset_66f090*  mpAsset;                                        // +0x70
    void OnModalWindowEnd(int result, uint32_t windowID);
};

// @ 0x0066f090  OnModalWindowEnd
void FeedBrowser_66f090::OnModalWindowEnd(int result, uint32_t windowID)
{
    (void)result;
    if (windowID == 0x5107b1a && FeedPollinator_66f090_Get()) {
        if (FeedButton_66f090* const pButtonB = mpButtonB)
            pButtonB->SetFlag(1, 1);
        if (FeedButton_66f090* const pButtonA = mpButtonA)
            pButtonA->SetFlag(1, 0);
        if (mpAsset) {
            FeedString_66f090 feed(FeedString_66f090::CtorSprintf(), "tag:spore.com,2006:user/%I64u", mpAsset->GetAuthorServerID());
            FeedPollinator_66f090_Get()->SubscribeToFeed(feed.c_str());
        }
    }
}

// 0x0066efe0 (InitLayout, receiver = cSPUILayout* at this+0x18 holder) has no body yet; its marker
// stays ahead of the code it was checked against.
// @ 0x0066efe0  InitLayout  (receiver = cSPUILayout* at this+0x18 holder)


extern void* g_140085c[];
struct AssetWindowAnimator {
    void** mpVtable;
    uint32_t mSelectedID;
    float mSelectedRect[4];
    AssetWindowAnimator();
};

// @ 0x0066f200
AssetWindowAnimator::AssetWindowAnimator()
    : mpVtable(g_140085c), mSelectedID(0)
{
}

void* FUN_0066f200_getSetting3();                          // 0x00401030 GetSetting3

typedef char (__thiscall *FnChrKey)(void*, void*, int, int, int, int, int);
typedef void (__thiscall *FnMsgSend)(void*, int, void*, int);
