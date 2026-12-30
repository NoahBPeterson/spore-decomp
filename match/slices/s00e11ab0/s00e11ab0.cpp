// SP::cSPUIMinimapWin::HandleMessage (0x00e11ab0, 5321 bytes): the message handler of the minimap window (`this` is the
// handler base at +0x214 of the window). It adds, removes and recolours icons, blinks an icon under attack or with a
// message, freezes the running animations while the game is paused, and rebuilds the map when its texture is ready.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
//
// IconMap::find and AutoRefCount::operator= are templates whose bodies the original compiler saw: the iterator and the
// smart pointer passed to them do not escape (noalias, and the visible body).
#include "types.h"
#include "EA/UTFWin/IWinProc.h"
using EA::UTFWin::IWinProc;
#include "EA/Messaging/IHandlerRC.h"
using EA::Messaging::IHandlerRC;

typedef unsigned int uint32;
#include "EA/UTFWin/Image.h"
using EA::UTFWin::Image;
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace SP {
class cCivilization;
uint32 GetCurrentGameMode();                                       // 0x00b5b800
class cGameNounManager {
public:
    cCivilization* GetPlayerCivilization();                        // 0x00b25fb0
    uint32 GetPlayerPoliticalID();                                 // 0x00b1f9d0
};
}
namespace Math {
struct Point {
    float x, y;
    Point() {}
    Point(float ax, float ay) : x(ax), y(ay) {}
};
struct Rectangle {
    float x1, y1, x2, y2;
    Rectangle(float l, float t, float r, float b) : x1(l), y1(t), x2(r), y2(b) {}
    float GetWidth() const { return x2 - x1; }
    float GetHeight() const { return y2 - y1; }
};
}
class IWindow;
class Object {
public:
    virtual int AddRef();                        // 0x00
    virtual int Release();                       // 0x04
    virtual void v08();                          // 0x08
    virtual void* Cast(uint32 typeID) const;     // 0x0c
};
class IWindow : public Object {
public:
    virtual IWindow* GetParent() const;                        // 0x10
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual const Math::Rectangle& GetRealArea() const;        // 0x38
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void SetControlID(uint32 controlID);               // 0x50
    virtual void v54();
    virtual void v58();
    virtual void SetShadeColor(uint32 color);                  // 0x5c
    virtual void SetArea(const Math::Rectangle& area);         // 0x60
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void SetFlag(uint32 flag, bool value);             // 0x7c
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual int Invalidate();                                  // 0x90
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
    virtual void AddWindow(IWindow* pWindow);                  // 0xd8
    virtual void vdc();
    virtual void DisposeWindowFamily(IWindow* pChild);         // 0xe0
    virtual void ve4();
    virtual void BringToFront(IWindow* pWindow);               // 0xe8
    virtual void vec();
    virtual IWindow* FindWindowByID(uint32 controlID, bool bRecursive);  // 0xf0
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void AddWinProc(IWinProc* pWinProc);               // 0x104
};
class UILayout {
public:
    virtual int AddRef();
    virtual int Release();
};
template <class T> class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    __declspec(noinline) AutoRefCount& operator=(T* p)                    // 0x00b5f950
    {
        if (p != mpObject) {
            T* old = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    __forceinline void reset() { T* old = mpObject; if (old) { mpObject = 0; old->Release(); } }
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
template <class T> inline T* object_cast(Object* p, uint32 typeID) {
    return p ? (T*)p->Cast(typeID) : 0;
}
namespace SPUIHelpers {
Image* GetImageFromLayout(UILayout* pLayout, uint32 controlID);
}
namespace SPUIHelpers {
void SetDrawableImage(IWindow* pWindow, Image* pImage, int index);
}
namespace SPUIHelpers {
void AnchorWindowToWindow(IWindow* pAnchor, IWindow* pWindow, uint32 flags, int offset);
}
namespace SPUIHelpers {
float GetElapsedSeconds();
}
class ICoreAllocator;
ICoreAllocator* GetDefaultAllocator();                                  // 0x009512c0
void* operator new(size_t size, size_t align, const char* pName, ICoreAllocator* pAlloc);  // 0x009512d0
class WinPrimary {
public:
    virtual void p00();
};
class cSPUIImageWin : public WinPrimary, public IWindow {
public:
    cSPUIImageWin();                                               // 0x007f3160
    uint32 pad[(0x20c - 8) / 4];
};
class cSPUIAnimatedIconWin;
class IAnimatedIcon {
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
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3c();
virtual void s40();
virtual void s44();
virtual void s48();
virtual void s4c();
virtual void s50();
virtual void s54();
virtual void s58();
virtual void s5c();
virtual void s60();
virtual void s64();
virtual void s68();
virtual void s6c();
virtual void s70();
virtual void s74();
virtual void s78();
virtual void s7c();
virtual void s80();
virtual void s84();
virtual void s88();
    virtual void SetPeriod(int msec);                          // 0x8c
    bool SetImage(void* pImage, int columns, int rows, int frames);   // 0x007f59e0
};
class cSPUIAnimatedIconWin : public WinPrimary, public IWindow {
public:
    cSPUIAnimatedIconWin();                                        // 0x007f5c20
    uint32 pad[(0x2c8 - 8) / 4];
};
class IBehaviorAction {
public:
    virtual void a00();
};
class IBehaviorEventBase {
public:
virtual void e00();
virtual void e04();
virtual void e08();
virtual void e0c();
virtual void e10();
virtual void e14();
virtual void e18();
virtual void e1c();
virtual void e20();
virtual void e24();
virtual void e28();
virtual void e2c();
    virtual void AddAction(IBehaviorAction* pAction);          // 0x30
};
class cSPUIBehaviorWinBoolStateEvent : public Object {
public:
    cSPUIBehaviorWinBoolStateEvent(int state, uint32 eventID, uint32 controlID, int flags);  // 0x007ff470
    uint32 pad04[(0x18 - 4) / 4];
    IBehaviorEventBase mEvents;                                    // +0x18
    uint32 pad1c[(0x90 - 0x1c) / 4];
};
class cSPUIBehaviorWinInterpolatorScale {
public:
    cSPUIBehaviorWinInterpolatorScale();                           // 0x007ff620
virtual void i00();
virtual void i04();
virtual void i08();
virtual void i0c();
virtual void i10();
virtual void i14();
virtual void i18();
virtual void i1c();
virtual void i20();
virtual void i24();
virtual void i28();
virtual void i2c();
    virtual void SetRange(float from, float to);              // 0x30
    uint32 pad[(0x24 - 4) / 4];
};
class cSPUIBehaviorTimeFunctionDampedPeriodic {
public:
    cSPUIBehaviorTimeFunctionDampedPeriodic(int mode);             // 0x007fd610
    void SetParameters(float period, float phase, float offset, float amplitude,
                       float damping, int repeat);                 // 0x007fd650
    uint32 pad[0x50 / 4];
};
class cSPUIBehaviorActionWinInterpolator : public IBehaviorAction {
public:
    cSPUIBehaviorActionWinInterpolator();                          // 0x007fdab0
    void SetTimeFunction(cSPUIBehaviorTimeFunctionDampedPeriodic* pFunction);  // 0x007fdb60
    void SetValueInterp(cSPUIBehaviorWinInterpolatorScale* pInterpolator);     // 0x007fdb90
    uint32 pad[(0x60 - 4) / 4];
};
namespace SP {
class cGameModeManager {
public:
    uint32 GetActiveModeID();                                      // 0x00a42730
};
cGameModeManager* GameModeManager();                               // 0x00b3d320
}
namespace SP {
}
namespace SP {
class cGameBehaviorManager;
class cBundleManager;
cGameBehaviorManager* BehaviorManager();                           // 0x00b3d260
cBundleManager* BundleManager();                                   // 0x00b3d2b0
cGameNounManager* NounManager();                                   // 0x00b3d300
}
static const uint32 kSpaceMode = 0x1654c05;
static const uint32 kCivMode   = 0x1654c04;
class IVisibility {
public:
virtual void q00();
virtual void q04();
virtual void q08();
virtual void q0c();
virtual void q10();
virtual void q14();
virtual void q18();
virtual void q1c();
virtual void q20();
virtual void q24();
virtual void q28();
virtual void q2c();
virtual void q30();
virtual void q34();
virtual void q38();
virtual void q3c();
virtual void q40();
virtual void q44();
virtual void q48();
virtual void q4c();
virtual void q50();
virtual void q54();
    virtual bool IsVisible();                                  // 0x58
};
struct cMapObject {                    // a city / vehicle that owns a minimap icon
    uint32 pad[0x34 / 4];
    IVisibility mVisibility;           // +0x34
};
struct cPlacedObject {                 // result of the 0x00ac86d0 lookup
    uint32 pad[0x120 / 4];
    IVisibility mVisibility;           // +0x120
};
extern "C" void* FUN_00ac8730(uint32 key) throw(...);                            // 0x00ac8730 (cdecl)
extern "C" cPlacedObject* FUN_00ac86d0(uint32 key) throw(...);                   // 0x00ac86d0 (cdecl)
struct KeyVector { uint32* mpBegin; uint32* mpEnd; };
struct cKeyListOwner {
    KeyVector& GetKeys();                                          // 0x00bef6c0
};
struct FeedbackFlags { uint32 m0; bool mbSeen; };
struct FeedbackFlagsMap {
    FeedbackFlags& operator[](uint32 key);                  // 0x00e11910
};
extern FeedbackFlagsMap gMinimapFeedbackFlags;
struct cIconInfo;
struct MinimapMsg {
    void* vtable;
    int mRefCount;
    uint32 mKey;          // +0x08 object / control id
    uint32 m0c;
    uint32 mValue;        // +0x10 color / id
    uint32 m14;
    uint32 mType;         // +0x18 (also a cIconInfo* for 0x1c8c174)
    uint32 m1c;
    uint32 mEmpireID;     // +0x20
};
class RefObject {
public:
    virtual int AddRef();
    virtual int Release();
};
struct cIconInfo {                     // size 0x24
    uint32 mType;                      // +0x00
    float mX, mY, mZ;                  // +0x04
    uint32 mFlags;                     // +0x10
    AutoRefCount<RefObject> mpObject;  // +0x14
    float mTimeout;                    // +0x18
    uint32 mAnimState;                 // +0x1c
    uint32 m20;                        // +0x20
    cIconInfo(const cIconInfo& other);                             // 0x00e0bd70
};
struct IconMapNode {
    IconMapNode* mpNodeRight;
    IconMapNode* mpNodeLeft;
    IconMapNode* mpNodeParent;
    char mColor;
    uint32 mKey;                       // +0x10
    cIconInfo mValue;                  // +0x14
};
__forceinline IconMapNode* RBTreeIncrement(const IconMapNode* pNode) { return (IconMapNode*)RBTreeIncrement((RBNode*)pNode); }
struct IconMapIterator {
    IconMapNode* mpNode;
    IconMapIterator() : mpNode(0) {}
    IconMapIterator(IconMapNode* p) : mpNode(p) {}
    IconMapIterator(const IconMapIterator& x) : mpNode(x.mpNode) {}
    cIconInfo* operator->() const { return &mpNode->mValue; }
    IconMapIterator& operator++() { mpNode = RBTreeIncrement(mpNode); return *this; }
    bool operator==(const IconMapIterator& x) const { return mpNode == x.mpNode; }
    bool operator!=(const IconMapIterator& x) const { return mpNode != x.mpNode; }
};
struct IconMap {                       // eastl::map<uint32, cIconInfo>
    uint32 mCompare;                   // +0x00
    IconMapNode* mAnchorRight;         // +0x04 anchor
    IconMapNode* mAnchorLeft;          // +0x08
    IconMapNode* mAnchorParent;        // +0x0c
    char mAnchorColor;                 // +0x10
    uint32 mnSize;
    uint32 mAllocator;
    __declspec(noalias) IconMapIterator find(const uint32& key);                       // 0x00e5c780
    IconMapIterator begin() { return IconMapIterator(mAnchorLeft); }
    IconMapIterator end() { return IconMapIterator((IconMapNode*)&mAnchorRight); }
};
class MinimapWinPrimary {
public:
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
virtual void w28();
virtual void w2c();
virtual void w30();
virtual void w34();
virtual void w38();
virtual void w3c();
virtual void w40();
virtual void w44();
virtual void w48();
virtual void w4c();
virtual void w50();
virtual void w54();
virtual void w58();
virtual void w5c();
virtual void w60();
virtual void w64();
virtual void w68();
virtual void w6c();
virtual void w70();
virtual void w74();
virtual void w78();
virtual void w7c();
virtual void w80();
virtual void w84();
virtual void w88();
    virtual void RebuildLayout();                              // 0x8c
};
class MinimapWindowPart : public IWindow {
public:
    uint32 padWindow[(0x214 - 8) / 4];
};
struct cIconInfo;
class cSPUIMinimapWin : public MinimapWinPrimary, public MinimapWindowPart, public IHandlerRC {
public:
    bool HandleMessage(uint32 messageID, void* pMessage);

    bool RemoveIcon(uint32 id, int bRemoveWindow, int flags);       // 0x00e0f9c0
    bool AddIcon(uint32 id, const cIconInfo& info, int parentID, bool flag);  // 0x00e10580
    void SetIconColor(uint32 id, uint32 color);                    // 0x00e0c490

    void ShowAttackIcon(cMapObject* pNoun, uint32 color, uint32 imageID, float decay, float duration);
    void ShowCommIcon(cMapObject* pNoun, uint32 color, uint32 imageID, float width, float height, int rows, int frames);

    void Update();                                                 // 0x00e0e1a0
    __forceinline void Rebuild()
    {
        RebuildLayout();
        mPendingFlags |= 4;
        Update();
    }
    uint32 padHandler[(0x24 - 4) / 4];
    bool mbPaused;                                 // +0x238 (handler +0x24)
    uint32 pad239[(0x38 - 0x28) / 4];
    AutoRefCount<RefObject> mpPendingTexture;      // +0x24c (handler +0x38)
    uint32 pad250[(0x44 - 0x3c) / 4];
    AutoRefCount<UILayout> mpLayout;                            // +0x258 (handler +0x44)
    uint32 pad25c[(0x108 - 0x48) / 4];
    IconMap mIconInfos;                            // +0x31c (handler +0x108)
    uint32 pad338[(0x148 - 0x124) / 4];
    uint32 mPendingFlags;                          // +0x35c (handler +0x148)
};
__forceinline void cSPUIMinimapWin::ShowAttackIcon(cMapObject* pNoun, uint32 color, uint32 imageID, float decay, float duration)
{
    IconMapIterator it = mIconInfos.find((uint32)pNoun);
    if (it == mIconInfos.end())
        return;
    IWindow* pWin = FindWindowByID((uint32)pNoun, true);
    if (!pWin)
        return;

    uint32 iconID = (uint32)pNoun + 1;
    if (!(it->mFlags & 1))
        BringToFront(pWin);

    IWindow* pIcon = pWin->GetParent()->FindWindowByID(iconID, false);
    if (!pIcon) {
        AutoRefCount<Image> image;
        image = SPUIHelpers::GetImageFromLayout(mpLayout, imageID);

        pIcon = new (4, "UI/CivMinimap/AttackIcon", GetDefaultAllocator()) cSPUIImageWin();
        SPUIHelpers::SetDrawableImage(pIcon, image, -1);

        Math::Point size;
        size.x = pWin->GetRealArea().GetWidth();
        size.y = pWin->GetRealArea().GetHeight();
        pIcon->SetControlID(iconID);
        pIcon->SetArea(Math::Rectangle(0.0f, 0.0f, size.x, size.y));
        pIcon->SetFlag(1, true);
        pIcon->SetFlag(0x10, true);
        pWin->GetParent()->AddWindow(pIcon);
        SPUIHelpers::AnchorWindowToWindow(pWin, pIcon, 0x300, 0);
        if (!(it->mFlags & 1))
            pIcon->GetParent()->BringToFront(pIcon);
        pIcon->SetShadeColor(color);

        cSPUIBehaviorWinBoolStateEvent* pEvent =
            new (4, "CivMinimap/AttackAnimation", GetDefaultAllocator()) cSPUIBehaviorWinBoolStateEvent(1, 0x25a5f84, iconID, 0);
        pIcon->AddWinProc(object_cast<IWinProc>(pEvent, 0x2f009dd0));
        it->mAnimState = 0;

        cSPUIBehaviorWinInterpolatorScale* pScale =
            new (4, "CivMinimap/AttackAnimation", GetDefaultAllocator()) cSPUIBehaviorWinInterpolatorScale();
        pScale->SetRange(1.5f, 2.5f);

        cSPUIBehaviorTimeFunctionDampedPeriodic* pTime =
            new (4, "CivMinimap/AttackAnimation", GetDefaultAllocator()) cSPUIBehaviorTimeFunctionDampedPeriodic(1);
        pTime->SetParameters(100.0f, 0.0f, 0.0f, 2.0f, 0.0f, -1);
        pTime->SetParameters(decay, 0.0f, 0.0f, 2.0f, 1e-5f, -1);

        cSPUIBehaviorActionWinInterpolator* pAction =
            new (8, "CivMinimap/AttackAnimation", GetDefaultAllocator()) cSPUIBehaviorActionWinInterpolator();
        pAction->SetValueInterp(pScale);
        pAction->SetTimeFunction(pTime);
        pEvent->mEvents.AddAction(pAction);
    }
    float timeout = SPUIHelpers::GetElapsedSeconds() + duration;
    it->mTimeout = timeout;
    pIcon->Invalidate();
}

__forceinline void cSPUIMinimapWin::ShowCommIcon(cMapObject* pNoun, uint32 color, uint32 imageID, float width, float height, int rows, int frames)
{
    IconMapIterator it = mIconInfos.find((uint32)pNoun);
    if (it == mIconInfos.end())
        return;
    IWindow* pWin = FindWindowByID((uint32)pNoun, true);
    if (!pWin)
        return;

    uint32 iconID = (uint32)pNoun + 3;
    if (!(it->mFlags & 1))
        BringToFront(pWin);

    IWindow* pIcon = pWin->GetParent()->FindWindowByID(iconID, false);
    if (!pIcon) {
        AutoRefCount<Image> image;
        image = SPUIHelpers::GetImageFromLayout(mpLayout, imageID);

        pIcon = new (8, "UI/CivMinimap/CommIcon", GetDefaultAllocator()) cSPUIAnimatedIconWin();
        pIcon->SetControlID(iconID);
        pIcon->SetArea(Math::Rectangle(0.0f, 0.0f, width, height));
        pIcon->SetFlag(1, true);
        pIcon->SetFlag(0x10, true);
        pWin->GetParent()->AddWindow(pIcon);
        SPUIHelpers::AnchorWindowToWindow(pWin, pIcon, 0x300, 0);
        if (!(it->mFlags & 1))
            pIcon->GetParent()->BringToFront(pIcon);
        pIcon->SetShadeColor(color);

        IAnimatedIcon* pAnim = (IAnimatedIcon*)pIcon->Cast(0x106f146);
        pAnim->SetImage(image, 4, rows, frames);
        pAnim->SetPeriod(500);
    }
    pIcon->Invalidate();
}

// @ 0x00e11ab0
bool cSPUIMinimapWin::HandleMessage(uint32 messageID, void* pMessage)
{
    MinimapMsg* msg = (MinimapMsg*)pMessage;

    switch (messageID) {
    case 0x19d6324:
        SetIconColor(msg->mKey, msg->mValue);
        break;

    case 0x164b4eb:
        if (msg) {
            uint32 windowID = msg->mKey;
            uint32 color = msg->mValue;
            IWindow* pWin = FindWindowByID(windowID, false);
            if (pWin)
                pWin->SetShadeColor(color);
        }
        break;

    case 0x1c3d2e0:
        mPendingFlags |= (uint32)pMessage;
        break;

    case 0x1c8c174:
        if (msg) {
            RemoveIcon(msg->mKey, 1, 0);
            uint32 id = msg->mValue;
            cIconInfo info(*(const cIconInfo*)msg->mType);
            AddIcon(id, info, 0, false);
        }
        break;

    case 0x1e8c9df:
        RemoveIcon(msg->mKey, 1, 0);
        break;

    case 0x354b9e8:
        if (SP::GameModeManager()->GetActiveModeID() != kSpaceMode) {
            cMapObject* pNoun = (cMapObject*)msg->mKey;
            uint32 color = msg->mValue;
            if (SP::GameModeManager()->GetActiveModeID() == kSpaceMode || !pNoun || pNoun->mVisibility.IsVisible())
                ShowAttackIcon(pNoun, color, 0x5e51b8c, 10.0f, 2.0f);
        }
        break;

    case 0x30aa01b:
        if (msg) {
            uint32 id = msg->mKey;
            void* pA = FUN_00ac8730(id);
            cPlacedObject* pB = FUN_00ac86d0(id);
            if (pA || pB) {
                uint32 color = msg->mValue;
                cMapObject* pNoun = pA ? (cMapObject*)pA : (cMapObject*)pB;
                uint32 empireID = msg->mEmpireID;
                SP::cCivilization* pCiv = !pA ? SP::NounManager()->GetPlayerCivilization() : 0;
                if (SP::GameModeManager()->GetActiveModeID() == kSpaceMode || !pB || !pCiv || pB->mVisibility.IsVisible() ||
                    SP::NounManager()->GetPlayerPoliticalID() == empireID) {
                    if (msg->mType == 1)
                        ShowAttackIcon(pNoun, color, 0x5e51b8c, 10.0f, 2.0f);
                    else
                        ShowAttackIcon(pNoun, color, 0x5e51b8c, 10.0f, 2.0f);
                }
            }
        }
        break;

    case 0x3ac86ad:   // game paused: freeze attack animations
        if (SP::GetCurrentGameMode() == kCivMode && !mbPaused) {
            mbPaused = true;
            float now = SPUIHelpers::GetElapsedSeconds();
            IWindow* pChild = 0;
            for (IconMapIterator it = mIconInfos.begin(); it != mIconInfos.end(); ++it) {
                uint32 key = it.mpNode->mKey;
                if (it->mFlags & 0x40103) {
                    IWindow* pWin = FindWindowByID(key, true);
                    if (pWin) {
                        pChild = pWin->GetParent()->FindWindowByID(key + 1, true);
                    }
                    if (pChild) {
                        pChild->SetFlag(1, false);
                        it->mTimeout -= now;
                    }
                    if (pWin) {
                        pChild = pWin->GetParent()->FindWindowByID(key + 3, true);
                    }
                    if (pChild) {
                        pWin->GetParent()->DisposeWindowFamily(pChild);
                    }
                }
            }
        }
        break;

    case 0x3ac86b5:   // game resumed
        if (SP::GetCurrentGameMode() == kCivMode && mbPaused) {
            mbPaused = false;
            float now = SPUIHelpers::GetElapsedSeconds();
            IWindow* pChild = 0;
            for (IconMapIterator it = mIconInfos.begin(); it != mIconInfos.end(); ++it) {
                uint32 key = it.mpNode->mKey;
                if (it->mFlags & 0x40103) {
                    IWindow* pWin = FindWindowByID(key, true);
                    if (pWin) {
                        pChild = pWin->GetParent()->FindWindowByID(key + 1, true);
                    }
                    if (pChild) {
                        float& timeout = it->mTimeout;
                        timeout += now;
                    }
                    if (pWin) {
                        pChild = pWin->GetParent()->FindWindowByID(key + 3, true);
                    }
                    if (pChild) {
                        pWin->GetParent()->DisposeWindowFamily(pChild);
                    }
                }
            }
        }
        break;

    case 0x44448ed: {
        uint32 mode = SP::GetCurrentGameMode();
        if (mode == kSpaceMode || mode == kCivMode)
            mPendingFlags |= 2;
        break;
    }

    case 0x44edd9c:
        mpPendingTexture.reset();
        Invalidate();
        Rebuild();
        break;

    case 0x53039b6:
        if (SP::GameModeManager()->GetActiveModeID() != kSpaceMode) {
            uint32 color = msg->mValue;
            cMapObject* pNoun = (cMapObject*)msg->mKey;
            ShowAttackIcon(pNoun, color, 0x5e51b9d, 50.0f, 10.0f);
        }
        break;

    case 0x55d55d9:
        if (msg) {
            cMapObject* pNoun = (cMapObject*)msg->mKey;
            if (pNoun) {
                uint32 color = msg->mValue;
                if (SP::GameModeManager()->GetActiveModeID() == kSpaceMode || pNoun->mVisibility.IsVisible())
                    ShowAttackIcon(pNoun, color, 0x5e51b8c, 10.0f, 2.0f);
            }
        }
        break;

    case 0x58b817b:
        if (msg) {
            cMapObject* pNoun = (cMapObject*)msg->mKey;
            if (pNoun) {
                uint32 color = msg->mValue;
                ShowCommIcon(pNoun, color, 0x5e51bed, 42.0f, 42.0f, 4, 0xf);
            }
        }
        break;

    case 0x58b8189:
        if (msg) {
            cMapObject* pNoun = (cMapObject*)msg->mKey;
            if (pNoun) {
                uint32 color = msg->mValue;
                ShowCommIcon(pNoun, color, 0x5e51bdf, 65.0f, 43.0f, 2, 7);
            }
        }
        break;

    case 0x58b8f28:
        if (msg) {
            cKeyListOwner* pOwner = (cKeyListOwner*)msg->mKey;
            if (pOwner) {
                uint32 color = msg->mValue;
                KeyVector& keys = pOwner->GetKeys();
                for (uint32* it = keys.mpBegin, *end = keys.mpEnd; it != end; ++it)
                    ShowCommIcon((cMapObject*)*it, color, 0x5e51bdf, 65.0f, 43.0f, 2, 7);
            }
        }
        break;

    case 0x5c3bed8: {
        uint32 color = msg->mValue;
        cMapObject* pNoun = (cMapObject*)msg->mKey;
        ShowAttackIcon(pNoun, color, 0x5e51b8c, 10.0f, 2.0f);
        break;
    }

    case 0x66603cd: {
        uint32 key = msg->mKey;
        gMinimapFeedbackFlags[key].mbSeen = true;
        break;
    }
    }
    return false;
}
