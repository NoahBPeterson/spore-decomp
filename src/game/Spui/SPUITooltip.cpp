// src/game/Spui/SPUITooltip.cpp -- migrated from slice(s) s008356e0, s00834a00 by tools/migrate/rewrite.py
// Object file: Spui/SPUITooltip.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include "cSPUITooltipWinProc.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/AutoRefCount.h"
#include "EA/Point2DT.h"
#include "EA/RectT.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Message.h"
#include "eTooltipBehavior.h"
#include <new>
#include "EA/UTFWin/MultiHeapObject.h"
#include "SP/EditorBaseHelpers.h"
#include "Spui/SPUIHelpers.h"
void operator delete[](void*);  // 0x00f47380
struct UIWindowInterface;
struct WindowAreaVec4;
WindowAreaVec4* ComputeWindowScreenRect(WindowAreaVec4*, UIWindowInterface*);  // 0x00805fe0
void UpdateMouseFocus(int);  // 0x00804f50
using EA::UTFWin::MultiHeapObject;

// unnamed retail callees and globals (address in the comment)
extern char  g_vtblTooltipMgr;   // 0x141aec8
extern char  g_vtblContentValid; // 0x13ec458
extern void* g_tooltipMgrPtr;    // 0x164f328 (points at manager+8)
float gTooltipFastSwitchTime;  // 0x164f45c
float gTooltipHoverTime;  // 0x164f44c
float gTooltipTimeoutTime;  // 0x164f46c
float gTooltipShowDetailTime;  // 0x164f47c
extern const float kTooltipWindowWidth = 800.0f;  // 0x13fdcf4
extern const float kTooltipWindowHeight = 600.0f;  // 0x13fdcf8
extern "C" char  sTooltipProperties;          // 0x01548560
namespace SP { class cPropertyList; }
namespace SP { namespace Pollen {
struct PropChangeNotifier {  // defined in SPGonzago/SPProcLevelGen.cpp
    bool Notify(SP::cPropertyList*);  // 0x006237d0
}; } }
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
namespace SPUIHelpers { float GetElapsedSeconds(); }  // 0x00805080

// ---- items of slice s00834a00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void   (__thiscall *VFv)(void*);
static inline void** VT(void* o) { return *(void***)o; }
extern char  g_vtblTooltipMgr;   // 0x141aec8
extern char  g_vtblContentValid; // 0x13ec458
extern void* g_tooltipMgrPtr;    // 0x164f328 (points at manager+8)
struct TooltipManager {
    void*    vptr;   // +0x00
    int      rc;     // +0x04
    void*    layout; // +0x08
    void*    window; // +0x0c
    void*    parent; // +0x10
    void*    props;  // +0x14
    uint32_t key0;   // +0x18
    uint32_t key1;   // +0x1c
    uint32_t key2;   // +0x20
    float    f24;    // +0x24
    float    f28;    // +0x28
    uint8_t  b2c;    // +0x2c
    uint8_t  b2d;    // +0x2d
    uint8_t  b2e;    // +0x2e

    TooltipManager();
    void Dtor();
    bool ReleaseRefs();
    bool ShouldDisplayTooltip(void* w);
    int  ShouldTimeoutTooltip();
    int  ShouldDisplayDetailedTooltip();
    bool LoadTooltipProps();
};
// ---- items of slice s00834a00 end

// ---- items of slice s008356e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];  // 0x1667bac
float g_tipOffX = 0.0f;        // 0x1548558
float g_tipOffY = 30.0f;        // 0x154855c
extern void* g_tooltipMgrPtr;  // 0x164f328 (points at manager+8)
static inline void** Vtbl(void* o) { return *(void***)o; }
template <class F> static F VFn(void* o, int byteOff) {
    return (F)(*(void**)((char*)Vtbl(o) + byteOff));
}
void PositionPopupWindow(UIWindowInterface* anchor, UIWindowInterface* w, char useChildren);  // 0x808b20

bool SPKeyFromNameW(EA::ResourceMan::Key* key, const wchar_t* name, uint32_t type, uint32_t defGroup); // 0x68d840
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    WString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    WString(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(s); }
    ~WString() { DeallocateSelf(); }
    void DeallocateSelf();
    void assign(const wchar_t* first, const wchar_t* last) { ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(first, last); }
};
void WString::DeallocateSelf() {
    if ((((int)((char*)mpCapacity - (char*)mpBegin) & -2) > 2) && mpBegin) {
        operator delete[](mpBegin);
    }
}
static unsigned int CharStrlen(const wchar_t* p) {
    const wchar_t* e = p;
    while (*e) ++e;
    return (unsigned int)(e - p);
}
struct Point2D {
    float mX, mY;
    Point2D() {}
    Point2D(float x, float y) { mX = x; mY = y; }
    Point2D& operator=(const Point2D& o) { mX = o.mX; mY = o.mY; return *this; }
};

class cSPUITooltipManager { public:
    uint32_t pad0[2];         // +0x0
    EA::AutoRefCount<cSPUILayout>          mpTooltipLayout; // +0x8
    EA::AutoRefCount<EA::UTFWin::IWindow>  mpTooltipWindow; // +0xc
    EA::AutoRefCount<EA::UTFWin::IWindow>  mpParentWindow;  // +0x10
    void*    mpTuningProps;   // +0x14
    EA::ResourceMan::Key mLayoutKey; // +0x18
    float    mElapsedRolloverTime; // +0x24
    float    mMousedOffTime;       // +0x28
    bool     mbTooltipEnabled;     // +0x2c
    bool     mbTooltipDisplayed;   // +0x2d
    bool     mbDetailed;           // +0x2e
    char     pad1[0x38 - 0x2f];

    bool ShouldDisplayTooltip(void* pWindow);
    bool ShouldDisplayDetailedTooltip();
    bool ShouldTimeoutTooltip();
    void MakeFullyVisibleInMainWindow(float* offset);
    void CreateTooltipWindow(int wndID, const wchar_t* text, uint32_t data); // 0x835660
    void SetTooltipText(const wchar_t* text, uint32_t data);                 // 0x8354a0
    void DisplayTooltip(bool bShow, EA::UTFWin::IWindow* pParent, const EA::ResourceMan::Key& layoutKey,
                        unsigned int windowID, const EA::Point2DT<float>& offset, const wchar_t* pText,
                        unsigned int shadeColor, eTooltipBehavior behavior, bool bDetailed);  // 0x008356e0
};
static cSPUITooltipManager* GetTooltipMgr() {
    void* p = g_tooltipMgrPtr;
    return p ? (cSPUITooltipManager*)((char*)p - 8) : 0;
}
struct IWinProc { virtual void wp0() = 0; };
struct ISerializable { virtual void se0() = 0; };
struct CustomWinProc : IWinProc, ISerializable, MultiHeapObject {
    int mRefCount;
    CustomWinProc() : mRefCount(0) {}
    ~CustomWinProc() {}
};
struct cSPUITooltipWinProc_s0063_4490_b : CustomWinProc {
    WString  mLayoutName;            // +0xc
    uint32_t mWindowID;              // +0x1c
    uint32_t mDetailWindowID;        // +0x20
    WString  mTooltipString;         // +0x24
    WString  mTooltipDetailString;   // +0x34
    Point2D  mTooltipOffsetPosition; // +0x44
    uint32_t mKeyInstance;           // +0x4c
    uint32_t mKeyType;               // +0x50
    uint32_t mKeyGroup;              // +0x54
    bool     mbMouseOver;            // +0x58
    uint32_t mTooltipBehavior;       // +0x5c
    EA::UTFWin::IWindow* mpMyWindow; // +0x60
    uint32_t mUnk64;                 // +0x64

    cSPUITooltipWinProc_s0063_4490_b();
    cSPUITooltipWinProc_s0063_4490_b(const wchar_t* layout, uint32_t windowID, const wchar_t* tooltip,
                        float* offset, uint32_t behavior, const wchar_t* detail,
                        uint32_t detailWindowID);
    ~cSPUITooltipWinProc_s0063_4490_b();
    void Destroy();
    void SetText(const wchar_t* text, void* data, char bImmediate);  // 0x00835ed0 (cSPUITooltipWinProc::SetText)
    bool DoMessage(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& msg);

    const EA::ResourceMan::Key& LayoutKey() const { return *(const EA::ResourceMan::Key*)&mKeyInstance; }
    const EA::Point2DT<float>&  Offset() const { return *(const EA::Point2DT<float>*)&mTooltipOffsetPosition; }
};
// ---- items of slice s008356e0 end

// @ 0x008352a0
unsigned int cSPUITooltipWinProc::GetEventMask() const
{
    return (uint32_t)(((mbMouseOver != 0) ? 0xFFFFFFFFu : 0) & 2) | 0x441;
}

// @ 0x008352c0
void* FUN_008352c0()
{
    if (g_tooltipMgrPtr != 0)
        return (char*)g_tooltipMgrPtr - 8;
    return 0;
}

// @ 0x008352d0
TooltipManager::TooltipManager()
{
    g_tooltipMgrPtr = (void*)((char*)this + 8);
    rc = 0;
    vptr = &g_vtblTooltipMgr;
    layout = 0;
    window = 0;
    parent = 0;
    props = 0;
    key0 = 0;
    key1 = 0;
    key2 = 0;
    f24 = 0.0f;
    f28 = 0.0f;
    b2c = 0;
    b2d = 0;
    b2e = 0;
}

// @ 0x00835320
void TooltipManager::Dtor()
{
    *(void* volatile*)this = &g_vtblTooltipMgr;
    void* p14 = *(void* volatile*)((char*)this + 0x14);
    if (p14)  ((VFv)VT(p14)[4 / 4])(p14);
    void* p10 = *(void* volatile*)((char*)this + 0x10);
    if (p10) ((VFv)VT(p10)[4 / 4])(p10);
    void* pc = *(void* volatile*)((char*)this + 0x0c);
    if (pc) ((VFv)VT(pc)[4 / 4])(pc);
    void* p8 = *(void* volatile*)((char*)this + 0x08);
    if (p8) ((VFv)VT(p8)[8 / 4])(p8);
    *(void* volatile*)this = &g_vtblContentValid;
    g_tooltipMgrPtr = 0;
}

// @ 0x008353a0
bool TooltipManager::ReleaseRefs()
{
    if (void* p = layout) { layout = 0; ((VFv)VT(p)[8 / 4])(p); }
    if (void* p = window) { window = 0; ((VFv)VT(p)[4 / 4])(p); }
    if (void* p = parent) { parent = 0; ((VFv)VT(p)[4 / 4])(p); }
    if (void* p = props)  { props = 0;  ((VFv)VT(p)[4 / 4])(p); }
    return true;
}

// @ 0x008353f0
bool TooltipManager::ShouldDisplayTooltip(void* w)
{
    bool r = false;
    if (b2c == 0 && w != parent) {
        if (b2d != 0 && SPUIHelpers::GetElapsedSeconds() - f28 < gTooltipFastSwitchTime)
            r = true;
        if (SPUIHelpers::GetElapsedSeconds() - f24 > gTooltipHoverTime)
            return true;
    }
    return r;
}

// @ 0x00835440
int TooltipManager::ShouldTimeoutTooltip()
{
    if (b2c != 0) {
        if (SPUIHelpers::GetElapsedSeconds() - f24 > gTooltipTimeoutTime)
            return 1;
    }
    return 0;
}

// @ 0x00835470
int TooltipManager::ShouldDisplayDetailedTooltip()
{
    if (b2c != 0 && b2e == 0) {
        if (SPUIHelpers::GetElapsedSeconds() - f24 > gTooltipShowDetailTime)
            return 1;
    }
    return 0;
}

// @ 0x008354a0
__declspec(noinline) void cSPUITooltipManager::SetTooltipText(const wchar_t* text, uint32_t data)
{
    ((void (__thiscall*)(void*, const wchar_t*))VT(mpTooltipWindow)[0x80 / 4])(mpTooltipWindow, text);
    ((void (__thiscall*)(void*, uint32_t))VT(mpTooltipWindow)[0x5c / 4])(mpTooltipWindow, data);
    if (void* w = mpTooltipWindow) {
        void* p = ((void* (__thiscall*)(void*, void*))(*(void***)w)[0xc / 4])(w, (void*)0xf15f4bd);
        if (p) {
            ((void (__thiscall*)(void*, float, float))VT(mpTooltipWindow)[0x68 / 4])(mpTooltipWindow, kTooltipWindowWidth, kTooltipWindowHeight);
            ((void (__thiscall*)(void*, int))VT(p)[0x14 / 4])(p, 1);
            ((void (__thiscall*)(void*, int))VT(p)[0x14 / 4])(p, 0);
        }
    }
}

// @ 0x00835520
__declspec(noinline) void cSPUITooltipManager::MakeFullyVisibleInMainWindow(float* rect)
{
    (void)rect;
    float area[4];
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)area);
    const float* r = &mpTooltipWindow->GetPhysicalArea().mLeft;
    float sx = 0.0f;
    const float* p = r;
    if (!(*r > 0.0f)) p = &sx;
    sx = *p;
    float sy = 0.0f;
    const float* q = r + 1;
    if (!(r[1] > 0.0f)) q = &sy;
    sy = *q;
    if (area[2] < r[2]) sx = r[0] - (r[2] - area[2]);
    if (area[3] < r[3]) sy = r[1] - (r[3] - r[1]);
    mpTooltipWindow->SetPhysicalPosition(sx, sy);
}

// property-manager view: slot 0x30 fetches a property list by key
struct PropListSource {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual char GetPropertyList(int key, void** out);   // +0x30
};

// @ 0x00835610
bool TooltipManager::LoadTooltipProps()
{
    void* pm = SP::PropertyManager();
    if (void* p = props) { props = 0; ((VFv)VT(p)[4 / 4])(p); }
    char c = ((PropListSource*)pm)->GetPropertyList(0x5c770db7, &props);
    if (c)
        ((SP::Pollen::PropChangeNotifier*)&sTooltipProperties)->Notify((SP::cPropertyList*)props);
    return true;
}

extern "C" void __stdcall SetHighlight(void* a, int b, unsigned char c) throw(...);  // 0x0080d710
extern "C" void* __cdecl Canvas_0067cad0() throw(...);  // 0x0067cad0

struct il2c_vc0_s00835660 {
    virtual int s0();
};
struct il2c_vc1_s00835660 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2_s00835660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct HighlightThis_s00835660 {};
union HighlightCast_s00835660 {
    void (__stdcall* f)(void*, int, unsigned char);
    void (HighlightThis_s00835660::*m)(unsigned int, unsigned int, unsigned int);
};
// @ 0x00835660
void cSPUITooltipManager::CreateTooltipWindow(int wndID, const wchar_t* text, uint32_t data)
{
    int t1032;
    int t1007 = (int)((cSPUILayout*)*(int*)((char*)this + 8))->FindWindowByID((unsigned int)wndID, true);
    int t1010 = *(int*)((char*)this + 12);
    int t1011 = t1007;
    if (t1011 != t1010) {
        if (t1011 != 0) {
            t1007 = (int)((il2c_vc0_s00835660*)t1011)->s0();
        }
        *(int*)((char*)this + 12) = t1011;
        if (t1010 != 0) {
            t1007 = (int)((il2c_vc1_s00835660*)t1010)->s1();
        }
    }
    int t1022 = *(int*)((char*)this + 12);
    if (t1022 != 0) {
        ((il2c_vc2_s00835660*)t1022)->s31(16, 1);
        int t1028 = *(int*)((char*)this + 12);
        HighlightCast_s00835660 highlight = { &SetHighlight };
        (((HighlightThis_s00835660*)Canvas_0067cad0())->*highlight.m)(t1028, 14, 1);
        SetTooltipText(text, data);
    }
}

static inline EA::Point2DT<float> Center(const EA::RectT<float>& r)
{
    return EA::Point2DT<float>((r.mLeft + r.mRight) * 0.5f, (r.mTop + r.mBottom) * 0.5f);
}
static inline float Width(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static inline float Height(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }

static inline bool operator==(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}

// @ 0x008356e0
void cSPUITooltipManager::DisplayTooltip(bool bShow, EA::UTFWin::IWindow* pParent, const EA::ResourceMan::Key& layoutKey,
                                         unsigned int windowID, const EA::Point2DT<float>& offset, const wchar_t* pText,
                                         unsigned int shadeColor, eTooltipBehavior behavior, bool bDetailed)
{
    if (!bShow && !mbTooltipEnabled)
        mbTooltipDisplayed = false;
    mbTooltipEnabled = bShow;
    mpParentWindow = pParent;
    mbDetailed = bDetailed;

    if (mbTooltipEnabled) {
        if (mpTooltipWindow && mLayoutKey == layoutKey) {
            if (mpTooltipWindow->GetId() != windowID)
                CreateTooltipWindow(windowID, pText, shadeColor);
            else if (wcscmp(mpTooltipWindow->GetText(), pText) != 0)
                SetTooltipText(pText, shadeColor);
        } else {
            void* const pMem = operator new[](sizeof(cSPUILayout), "UI/Tooltip Layout", 0, 0, 0, 0);
            mpTooltipLayout = pMem ? new (pMem) cSPUILayout() : 0;
            mLayoutKey = layoutKey;
            mpTooltipLayout->Init(mLayoutKey, true, 0x5b598f6);
            mpTooltipLayout->SetVisibility(false);
            CreateTooltipWindow(windowID, pText, shadeColor);
        }

        if (mpTooltipWindow) {
            mpTooltipWindow->SetFlag(1, true);
            if (mpTooltipWindow->GetParent())
                mpTooltipWindow->GetParent()->ChildToFront(mpTooltipWindow);

            switch (behavior) {
            case eTooltipOffset: {
                PositionPopupWindow((UIWindowInterface*)mpParentWindow.mpObject, (UIWindowInterface*)mpTooltipWindow.mpObject, 0);
                const EA::RectT<float>& area = mpTooltipWindow->GetPhysicalArea();
                mpTooltipWindow->SetPhysicalPosition(offset.x + area.mLeft, area.mTop + offset.y);
                break;
            }
            case eTooltipUnderWindow: {
                EA::RectT<float> screenRect;
                ComputeWindowScreenRect((WindowAreaVec4*)&screenRect, (UIWindowInterface*)mpParentWindow.mpObject);
                const EA::RectT<float>& parent = screenRect;  // steering: decides the operand order in Center()
                mpTooltipWindow->SetPhysicalPosition(Center(parent).x - Width(mpTooltipWindow->GetPhysicalArea()) * 0.5f,
                                                     Center(parent).y + Height(mpParentWindow->GetPhysicalArea()) * 0.5f);
                break;
            }
            case eTooltipDefault:
                PositionPopupWindow((UIWindowInterface*)mpParentWindow.mpObject, (UIWindowInterface*)mpTooltipWindow.mpObject, 0);
                break;
            }
            MakeFullyVisibleInMainWindow((float*)&offset);
        }
    } else if (mpTooltipWindow) {
        mpTooltipWindow->SetFlag(1, false);
    }
    UpdateMouseFocus(1);
}

// @ 0x00835a50
bool cSPUITooltipWinProc_s0063_4490_b::DoMessage(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& msg)
{
    cSPUITooltipManager* const pManager = GetTooltipMgr();
    switch (msg.mType) {
    case EA::UTFWin::Message::kTypeMouseDown:
        pManager->DisplayTooltip(false, pWindow, LayoutKey(), mWindowID, Offset(), 0, 0xffffffff, eTooltipDefault, false);
        pManager->mbTooltipDisplayed = false;
        break;

    case EA::UTFWin::Message::kTypeFocusChange:
        if (mpMyWindow) {
            if (*(const int*)msg.mFocusEvent == 1) {  // the mouse, not the keyboard focus
                if ((char)mpMyWindow->HasFocus(1) == (char)mbMouseOver)
                    break;
                mbMouseOver = !mbMouseOver;
                mpMyWindow->AddProc((EA::UTFWin::IWinProc*)this);
            }
            if (!mbMouseOver) {
                pManager->DisplayTooltip(false, 0, LayoutKey(), mWindowID, Offset(), 0, 0xffffffff, eTooltipDefault, false);
                pManager->mMousedOffTime = SPUIHelpers::GetElapsedSeconds();
            } else {
                pManager->mElapsedRolloverTime = SPUIHelpers::GetElapsedSeconds();
            }
        }
        break;

    case EA::UTFWin::Message::kTypeTick:
        if (mbMouseOver) {
            if (((TooltipManager*)pManager)->ShouldDisplayTooltip(pWindow)) {
                pManager->mbTooltipDisplayed = true;
                pManager->DisplayTooltip(true, pWindow, LayoutKey(), mWindowID, Offset(), mTooltipString.mpBegin, mUnk64,
                                         (eTooltipBehavior)mTooltipBehavior, false);
            } else if (mTooltipDetailString.mpBegin != mTooltipDetailString.mpEnd &&
                       (char)((TooltipManager*)FUN_008352c0())->ShouldDisplayDetailedTooltip()) {
                pManager->DisplayTooltip(false, pWindow, LayoutKey(), mWindowID, Offset(), 0, 0xffffffff, eTooltipDefault, false);
                pManager->DisplayTooltip(true, pWindow, LayoutKey(), mDetailWindowID, Offset(), mTooltipDetailString.mpBegin,
                                         mUnk64, (eTooltipBehavior)mTooltipBehavior, true);
            } else if ((char)((TooltipManager*)FUN_008352c0())->ShouldTimeoutTooltip()) {
                pManager->DisplayTooltip(false, pWindow, LayoutKey(), mWindowID, Offset(), 0, 0xffffffff, eTooltipDefault, false);
                pManager->mbTooltipDisplayed = false;
            }
        }
        break;

    case 17:  // attached to a window (retail counts one higher here than the dev enum)
        SPKeyFromNameW((EA::ResourceMan::Key*)&mKeyInstance, mLayoutName.mpBegin, 0x510a95b, 0x40464100);
        mpMyWindow = pWindow;
        break;

    case 18:  // detached
        mpMyWindow = 0;
        if (mbMouseOver) {
            if (pManager) {
                pManager->DisplayTooltip(false, 0, LayoutKey(), mWindowID, Offset(), 0, 0xffffffff, eTooltipDefault, false);
                pManager->mbTooltipDisplayed = false;
            }
            mbMouseOver = false;
        }
        break;
    }
    return false;
}

// @ 0x00835cc0
cSPUITooltipWinProc_s0063_4490_b::cSPUITooltipWinProc_s0063_4490_b()
: mLayoutName(L"Tooltips"),
      mWindowID(0x3754e6c),
      mDetailWindowID(0x3754e6c),
      mTooltipString(),
      mTooltipDetailString(),
      mTooltipOffsetPosition() {
    mTooltipOffsetPosition.mX = g_tipOffX;
    _ReadWriteBarrier();
    mTooltipOffsetPosition.mY = g_tipOffY;
    _ReadWriteBarrier();
    mKeyInstance = 0;
    mKeyType = 0;
    mKeyGroup = 0;
    mbMouseOver = false;
    mTooltipBehavior = 0;
    mpMyWindow = 0;
    mUnk64 = 0xffffffff;
}

extern char vtbl_TooltipWinProc_IWinProc[];      // 0x0141af08
extern char vtbl_TooltipWinProc_ISerializable[]; // 0x0141aeec
extern "C" char vtbl_cEditorResource[];           // 0x013eb938

// @ 0x00835d90
void cSPUITooltipWinProc_s0063_4490_b::Destroy()
{
    *(void**)this = vtbl_TooltipWinProc_IWinProc;
    *(void**)((char*)this + 4) = vtbl_TooltipWinProc_ISerializable;
    mTooltipDetailString.DeallocateSelf();
    mTooltipString.DeallocateSelf();
    mLayoutName.DeallocateSelf();
    *(void* volatile*)((char*)this + 4) = vtbl_cEditorResource;
    *(void* volatile*)this = vtbl_cEditorResource;
}

// @ 0x00835e30
cSPUITooltipWinProc_s0063_4490_b::cSPUITooltipWinProc_s0063_4490_b(const wchar_t* layout, uint32_t windowID, const wchar_t* tooltip, float* offset, uint32_t behavior, const wchar_t* detail, uint32_t detailWindowID)
: mLayoutName(layout),
      mWindowID(windowID),
      mDetailWindowID(detailWindowID),
      mTooltipString(tooltip),
      mTooltipDetailString(detail) {
    mTooltipOffsetPosition = *(const Point2D*)offset;
    mKeyInstance = 0;
    mKeyType = 0;
    mKeyGroup = 0;
    *(volatile uint32_t*)&mTooltipBehavior = behavior;
    mbMouseOver = false;
    mpMyWindow = 0;
    mUnk64 = 0xffffffff;
}

// @ 0x00835ed0
void cSPUITooltipWinProc_s0063_4490_b::SetText(const wchar_t* text, void* data, char bImmediate)
{
    if (text) {
        mTooltipString.assign(text, text + CharStrlen(text));
        bool bOver = mbMouseOver;
        mUnk64 = (uint32_t)data;
        if (bOver && bImmediate) {
            GetTooltipMgr()->DisplayTooltip(true, mpMyWindow, LayoutKey(), mWindowID, Offset(), text, (uint32_t)data,
                                            (eTooltipBehavior)mTooltipBehavior, false);
        }
    }
}

// globals this file uses, with the values the game starts with
void* g_tooltipMgrPtr = 0;  // 0x0164f328
extern "C" char sTooltipProperties = 0;  // 0x01548560
