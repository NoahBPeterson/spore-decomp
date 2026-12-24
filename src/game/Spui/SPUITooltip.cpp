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
float gTooltipRecentWindowSeconds;  // 0x164f45c
float gTooltipShowDelaySeconds;  // 0x164f44c
float gTooltipTimeoutSeconds;  // 0x164f46c
float gTooltipDetailDelaySeconds;  // 0x164f47c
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
    void*    mpTooltipLayout; // +0x8
    void*    mpTooltipWindow; // +0xc
    void*    mpParentWindow;  // +0x10
    void*    mpTuningProps;   // +0x14
    float    mLayoutKey[3];   // +0x18
    float    mElapsedRolloverTime; // +0x24
    float    mMousedOffTime;       // +0x28
    bool     mbTooltipEnabled;     // +0x2c
    bool     mbTooltipDisplayed;   // +0x2d
    bool     mbDetailed;           // +0x2e
    char     pad1[0x38 - 0x2f];

    bool ShouldDisplayTooltip(void* pWindow);
    bool ShouldDisplayDetailedTooltip();
    bool ShouldTimeoutTooltip();
    void MakeFullyVisibleInMainWindow(float* rect);
    void CreateTooltipWindow(int wndID, const wchar_t* text, uint32_t data); // 0x835660
    void SetTooltipText(const wchar_t* text, uint32_t data);                 // 0x8354a0
    uint32_t ShowTooltip(char bShow, void* pParent, float* pRect, int wndID, float* pOffset,
                         const wchar_t* text, uint32_t data, uint32_t behavior, char bDetailed);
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
    void*    mpMyWindow;             // +0x60
    uint32_t mUnk64;                 // +0x64

    cSPUITooltipWinProc_s0063_4490_b();
    cSPUITooltipWinProc_s0063_4490_b(const wchar_t* layout, uint32_t windowID, const wchar_t* tooltip,
                        float* offset, uint32_t behavior, const wchar_t* detail,
                        uint32_t detailWindowID);
    ~cSPUITooltipWinProc_s0063_4490_b();
    void Destroy();
    void SetText(const wchar_t* text, void* data, char bImmediate);  // 0x00835ed0 (cSPUITooltipWinProc::SetText)
    uint32_t DoMessage(void* pWindow, int* msg);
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
        if (b2d != 0 && SPUIHelpers::GetElapsedSeconds() - f28 < gTooltipRecentWindowSeconds)
            r = true;
        if (SPUIHelpers::GetElapsedSeconds() - f24 > gTooltipShowDelaySeconds)
            return true;
    }
    return r;
}

// @ 0x00835440
int TooltipManager::ShouldTimeoutTooltip()
{
    if (b2c != 0) {
        if (SPUIHelpers::GetElapsedSeconds() - f24 > gTooltipTimeoutSeconds)
            return 1;
    }
    return 0;
}

// @ 0x00835470
int TooltipManager::ShouldDisplayDetailedTooltip()
{
    if (b2c != 0 && b2e == 0) {
        if (SPUIHelpers::GetElapsedSeconds() - f24 > gTooltipDetailDelaySeconds)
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

struct IWindow_s00835520 {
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
    virtual float* GetArea();   // +0x38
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
    virtual void SetLocation(float x, float y);   // +0x70
};
// @ 0x00835520
__declspec(noinline) void cSPUITooltipManager::MakeFullyVisibleInMainWindow(float* rect)
{
    (void)rect;
    float area[4];
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)area);
    float* r = ((IWindow_s00835520*)mpTooltipWindow)->GetArea();
    float sx = 0.0f;
    float* p = r;
    if (!(*r > 0.0f)) p = &sx;
    sx = *p;
    float sy = 0.0f;
    float* q = r + 1;
    if (!(r[1] > 0.0f)) q = &sy;
    sy = *q;
    if (area[2] < r[2]) sx = r[0] - (r[2] - area[2]);
    if (area[3] < r[3]) sy = r[1] - (r[3] - r[1]);
    ((IWindow_s00835520*)mpTooltipWindow)->SetLocation(sx, sy);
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

// @ 0x00835660
void cSPUITooltipManager::CreateTooltipWindow(int wndID, const wchar_t* text, uint32_t data)
{
    void* newWindow = static_cast<cSPUILayout*>(mpTooltipLayout)->FindWindowByID(static_cast<unsigned int>(wndID), true);
    void* oldWindow = mpTooltipWindow;
    if (newWindow != oldWindow) {
        if (newWindow)
            VFn<void(__thiscall*)(void*)>(newWindow, 0)(newWindow);
        mpTooltipWindow = newWindow;
        if (oldWindow)
            VFn<void(__thiscall*)(void*)>(oldWindow, 4)(oldWindow);
    }
    void* w = mpTooltipWindow;
    if (w) {
        VFn<void(__thiscall*)(void*, int, int)>(w, 0x7c)(w, 0x10, 1);
        Canvas_0067cad0();
        SetHighlight(mpTooltipWindow, 0xe, 1);
        SetTooltipText(text, data);
    }
}

// @ 0x008356e0
uint32_t cSPUITooltipManager::ShowTooltip(char bShow, void* pParent, float* pRect, int wndID, float* pOffset, const wchar_t* text, uint32_t data, uint32_t behavior, char bDetailed)
{
    if (!bShow && mbTooltipEnabled) mbTooltipDisplayed = false;
    mbTooltipEnabled = bShow != 0;
    void* oldParent = mpParentWindow;
    if (pParent != oldParent) {
        if (pParent) VFn<void(__thiscall*)(void*)>(pParent, 0)(pParent);
        mpParentWindow = pParent;
        if (oldParent) VFn<void(__thiscall*)(void*)>(oldParent, 4)(oldParent);
    }
    bool enabled = mbTooltipEnabled;
    mbDetailed = bDetailed != 0;
    if (!enabled) {
        void* w = mpTooltipWindow;
        if (w) VFn<void(__thiscall*)(void*, int, int)>(w, 0x7c)(w, 1, 0);
    } else {
        void* w = mpTooltipWindow;
        if (!w || mLayoutKey[0] != pRect[0] || mLayoutKey[1] != pRect[1] ||
            mLayoutKey[2] != pRect[2]) {
            void* pMem = operator new[](0x18, "UI/Tooltip Layout", 0, 0, 0, 0);
            cSPUILayout* p = pMem ? new (pMem) cSPUILayout() : 0;
            cSPUILayout* oldLayout = (cSPUILayout*)mpTooltipLayout;
            if (p != oldLayout) {
                if (p) p->AddRef();
                mpTooltipLayout = p;
                if (oldLayout) oldLayout->Release();
            }
            mLayoutKey[0] = pRect[0];
            mLayoutKey[1] = pRect[1];
            mLayoutKey[2] = pRect[2];
            ((cSPUILayout*)mpTooltipLayout)->Init(*(const EA::ResourceMan::Key*)mLayoutKey, true, 0x5b598f6);
            ((cSPUILayout*)mpTooltipLayout)->SetVisibility(false);
            CreateTooltipWindow(wndID, text, data);
        } else {
            int id = VFn<int(__thiscall*)(void*)>(w, 0x1c)(w);
            if (id == wndID) {
                const wchar_t* a = VFn<const wchar_t*(__thiscall*)(void*)>(w, 0x3c)(w);
                const wchar_t* b = text;
                while (*a == *b) {
                    if (*a == 0) break;
                    ++a; ++b;
                }
                int cmp = (*a == *b) ? 0 : ((*a < *b) ? -1 : 1);
                if (cmp != 0) SetTooltipText(text, data);
            } else {
                CreateTooltipWindow(wndID, text, data);
            }
        }
        void* tw = mpTooltipWindow;
        if (tw) {
            VFn<void(__thiscall*)(void*, int, int)>(tw, 0x7c)(tw, 1, 1);
            int q = VFn<int(__thiscall*)(void*)>(tw, 0x10)(tw);
            if (q) {
                void* r = VFn<void*(__thiscall*)(void*)>(tw, 0x10)(tw);
                VFn<void(__thiscall*)(void*, void*)>(r, 0xe8)(r, tw);
            }
            if (data == 0) {
                PositionPopupWindow((UIWindowInterface*)mpParentWindow, (UIWindowInterface*)tw, 0);
            } else if (data == 1) {
                float bounds[4];
                ComputeWindowScreenRect((WindowAreaVec4*)bounds, (UIWindowInterface*)mpParentWindow);
                float* pa = VFn<float*(__thiscall*)(void*)>(mpParentWindow, 0x38)(mpParentWindow);
                float h = pa[3] - pa[1];
                float* pb = VFn<float*(__thiscall*)(void*)>(tw, 0x38)(tw);
                VFn<void(__thiscall*)(void*, float, float)>(tw, 0x70)(
                    tw, (bounds[0] + bounds[2]) * 0.5f - (pb[2] - pb[0]) * 0.5f,
                    h * 0.5f + (bounds[1] + bounds[3]) * 0.5f);
                MakeFullyVisibleInMainWindow(pRect);
                UpdateMouseFocus(1);
                return 0;
            } else if (data == 2) {
                PositionPopupWindow((UIWindowInterface*)mpParentWindow, (UIWindowInterface*)tw, 0);
                float* pb = VFn<float*(__thiscall*)(void*)>(tw, 0x38)(tw);
                VFn<void(__thiscall*)(void*, float, float)>(tw, 0x70)(tw, pRect[0] + pb[0],
                                                                      pb[1] + pRect[1]);
                MakeFullyVisibleInMainWindow(pRect);
                UpdateMouseFocus(1);
                return 0;
            }
            MakeFullyVisibleInMainWindow(pRect);
            UpdateMouseFocus(1);
            return 0;
        }
    }
    UpdateMouseFocus(1);
    return 0;
}

// @ 0x00835a50
uint32_t cSPUITooltipWinProc_s0063_4490_b::DoMessage(void* pWindow, int* msg)
{
    uint32_t result = 0;
    cSPUITooltipManager* mgr = GetTooltipMgr();
    switch (msg[2]) {
    case 6:
        result = mgr->ShowTooltip(0, pWindow, (float*)&mKeyInstance, mWindowID,
                                  (float*)&mTooltipOffsetPosition, 0, 0xffffffff, 0, 0);
        mgr->mbTooltipDisplayed = false;
        return result & 0xffffff00u;
    case 7: case 8: case 9: case 11: case 13: case 14: case 15: case 16:
        break;
    case 10:
        if (mpMyWindow) {
            bool bChanged = true;
            if (msg[3] == 1) {
                char c = mbMouseOver;
                uint32_t r = VFn<uint32_t(__thiscall*)(void*, int)>(mpMyWindow, 0xfc)(mpMyWindow, 1);
                if ((char)r == c) {
                    bChanged = false;
                } else {
                    mbMouseOver = (c == 0);
                    VFn<void(__thiscall*)(void*, void*)>(mpMyWindow, 0x104)(mpMyWindow, this);
                }
            }
            if (bChanged) {
                if (mbMouseOver) {
                    mgr->mElapsedRolloverTime = SPUIHelpers::GetElapsedSeconds();
                    return result & 0xffffff00u;
                }
                result = mgr->ShowTooltip(0, 0, (float*)&mKeyInstance, mWindowID,
                                          (float*)&mTooltipOffsetPosition, 0, 0xffffffff, 0, 0);
                mgr->mMousedOffTime = SPUIHelpers::GetElapsedSeconds();
            }
        }
        break;
    case 12:
        if (mbMouseOver) {
            char c = (char)((TooltipManager*)mgr)->ShouldDisplayTooltip(pWindow);
            if (c) {
                mgr->mbTooltipDisplayed = true;
                result = mgr->ShowTooltip(1, pWindow, (float*)&mKeyInstance, mWindowID,
                                          (float*)&mTooltipOffsetPosition, mTooltipString.mpBegin, mUnk64,
                                          mTooltipBehavior, 0);
                return result & 0xffffff00u;
            }
            if (mTooltipDetailString.mpBegin != mTooltipDetailString.mpEnd) {
                TooltipManager* m = (TooltipManager*)FUN_008352c0();
                if ((char)m->ShouldDisplayDetailedTooltip()) {
                    mgr->ShowTooltip(0, pWindow, (float*)&mKeyInstance, mWindowID, (float*)&mTooltipOffsetPosition,
                                     0, 0xffffffff, 0, 0);
                    result = mgr->ShowTooltip(1, pWindow, (float*)&mKeyInstance, mDetailWindowID,
                                              (float*)&mTooltipOffsetPosition, mTooltipDetailString.mpBegin,
                                              mUnk64, mTooltipBehavior, 1);
                    return result & 0xffffff00u;
                }
            }
            {
                TooltipManager* m = (TooltipManager*)FUN_008352c0();
                if ((char)m->ShouldTimeoutTooltip()) {
                    result = mgr->ShowTooltip(0, pWindow, (float*)&mKeyInstance, mWindowID,
                                              (float*)&mTooltipOffsetPosition, 0, 0xffffffff, 0, 0);
                    mgr->mbTooltipDisplayed = false;
                    return result & 0xffffff00u;
                }
            }
        }
        break;
    case 17:
        result = ((uint32_t (*)(EA::ResourceMan::Key*, const wchar_t*, uint32_t, uint32_t))&SPKeyFromNameW)((EA::ResourceMan::Key*)&mKeyInstance, mLayoutName.mpBegin, 0x510a95b, 0x40464100);
        mpMyWindow = pWindow;
        return result & 0xffffff00u;
    case 18:
        mpMyWindow = 0;
        if (mbMouseOver) {
            if (mgr) {
                result = mgr->ShowTooltip(0, 0, (float*)&mKeyInstance, mWindowID, (float*)&mTooltipOffsetPosition,
                                          0, 0xffffffff, 0, 0);
                mgr->mbTooltipDisplayed = false;
            }
            mbMouseOver = false;
        }
        break;
    default:
        return ((uint32_t)msg[2] - 6u) & 0xffffff00u;
    }
    return result & 0xffffff00u;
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
            GetTooltipMgr()->ShowTooltip(1, mpMyWindow, (float*)&mKeyInstance, mWindowID,
                                         (float*)&mTooltipOffsetPosition, text, (uint32_t)data,
                                         mTooltipBehavior, 0);
        }
    }
}

// globals this file uses, with the values the game starts with
void* g_tooltipMgrPtr = 0;  // 0x0164f328
extern "C" char sTooltipProperties = 0;  // 0x01548560
