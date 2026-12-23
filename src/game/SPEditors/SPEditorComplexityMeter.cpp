// src/game/SPEditors/SPEditorComplexityMeter.cpp -- migrated from slice(s) s005a6e60 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorComplexityMeter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "game/types.h"
#include "sse_helpers.h"
#include <intrin.h>
#include "EA/UTFWin/IWindow.h"
#include "SP/cPropertyManager.h"
#include "cSPColorRGB.h"
#include "cSPColorRGBA.h"
#include "SP/cSPEditorComplexityMeter.h"
#include "SP/cSPEditorEconomy.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "cSPVerbIconRollover.h"
#include "SP/cString.h"
class IRef;
struct Variant_s0082_8c30;
struct cSPVerbIconRollover_s0060_4890 {  // defined in SPEditors/SPVerbIconRollover.cpp
    void SetVisibility(unsigned int, unsigned int);  // 0x006052c0
    void Layout();  // 0x006053a0
};
struct cEntryMap {  // defined in Spui/SPUIPropertyLayout.cpp
    bool Set(unsigned int, Variant_s0082_8c30 const*, unsigned int, IRef*);  // 0x00828c30
};
unsigned int ColorRGBAToU32(float const*);  // 0x004580c0
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0

// unnamed retail callees and globals (address in the comment)
extern uint32_t g_handlers[2];         // @ 0x013f6bf0
extern int      g_stepTime;            // @ 0x0150f9d4
extern float    g_highlightRGB[3];     // @ 0x0150f738

// ---- items of slice s005a6e60 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace SP {
class cString_s005a_6e60 {
public:
    cString_s005a_6e60();                                             // @ 0x006b5060
    cString_s005a_6e60(uint32_t a, uint32_t b, const wchar_t* text);  // @ 0x006b5770
    ~cString_s005a_6e60();
    const wchar_t* GetText();                              // @ 0x006b55c0
    uint32_t pad[5];
};
}
namespace SP {
struct cSPColorRGB { float r, g, b; };
}
namespace SP {
struct cSPColorRGBA { float r, g, b, a; };
}
namespace SP {
uint32_t ColorRGBToU32(const cSPColorRGB* c);              // @ 0x00458a40
}
namespace SP {
}
void  TrayHide(void* tray);            // @ 0x00605300
class IMessageServer {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual void PostMessage(uint32_t id, void* message, int flags);   // 0x14
    PV(6) PV(7) PV(8)
    virtual void AddHandler(void* owner, uint32_t id);                 // 0x24
};
class cRefCountValue {
public:
    virtual void Destroy(char flags);   // 0x00
    virtual void Slot1();               // 0x04
    int mRefCount;                      // +0x04
};
class IWindow_s005a_6e60 {
public:
    virtual void AddRef();                        // 0x00
    virtual void Release();                       // 0x04
    PV(2)                                         // 0x08
    virtual void* FindWindowByID(uint32_t id);    // 0x0c
    virtual void* GetChild();                     // 0x10
    PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    virtual const float* GetRect34();              // 0x34
    virtual const float* GetRect38();              // 0x38
    PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
    virtual void SetColor(uint32_t color);         // 0x5c
    virtual void SetArea(const float* rect);       // 0x60
    PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
    virtual void SetVisible(int a, int b);         // 0x7c
    PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49)
    PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59)
    PV(60) PV(61) PV(62) PV(63) PV(64)
    virtual void OnOwner(void* owner);             // 0x104
    virtual void SetCorner(const float* pos, float x, float y);   // 0xc0
};
class IComplexityBar {
public:
    PV(0)                                          // 0x00
    virtual void SetPercent(float pct);            // 0x04
};

class cSPVerbIconRollover_s005a_6e60 {
public:
    virtual void AddRef();                         // 0x00
    virtual void Release();                        // 0x04
    PV(2) PV(3) PV(4)                              // 0x08..0x10
    PV(5) PV(6) PV(7)                              // 0x14..0x1c
    virtual void Show();                           // 0x20
    cSPVerbIconRollover_s005a_6e60();
    cSPVerbIconRollover_s005a_6e60* ctor();                   // @ 0x006051d0 (returns this)
    void UpdateCurve();                            // @ 0x006052f0
};
class IRolloverTarget {
public:
    PV(0) PV(1) PV(2)                              // 0x00..0x08
    virtual void* FindByID(uint32_t id);           // 0x0c
};
class cUIThing {
public:
    char pad[0x10];
    short m10;
    short m12;
    cUIThing(void* arg);
    void Helper(int a, int b, void* c, int d, int e);  // 0x0093dd80
};
class cDualString {
public:
    SP::cString mName;    // +0x0
    SP::cString mName2;   // +0x14
    uint32_t m28;         // +0x28
    void* m2c;            // +0x2c
    bool m30;             // +0x30
    __declspec(noinline) cDualString();
};
namespace SP {
class cMeterB1 { public: virtual int v0(); ~cMeterB1() { _ReadWriteBarrier(); } };
}
namespace SP {
class cMeterB2 { public: virtual int v0(); ~cMeterB2() { _ReadWriteBarrier(); } };
}
namespace SP {
class cMeterB3 { public: cMeterB3() : mC(0) {} virtual int v0(); int mC; ~cMeterB3() { _ReadWriteBarrier(); } };
}
namespace SP {
class cSPEditorComplexityMeter_s005a_6e60 : public cMeterB1, public cMeterB2, public cMeterB3 {
public:
    void* f10;           // +0x10  layout window (cSPUILayout)
    IWindow_s005a_6e60* f14;        // +0x14  meter window
    IWindow_s005a_6e60* f18;        // +0x18  animation window
    IWindow_s005a_6e60* f1c;        // +0x1c  frame window
    cRefCountValue* f20; // +0x20  ref-counted value
    float f24;           // +0x24
    float f28;           // +0x28
    float f2c;           // +0x2c
    float f30;           // +0x30
    float f34;           // +0x34  complexity percent
    int   f38;           // +0x38  animation counter
    bool  f3c;           // +0x3c
    bool  f3d;           // +0x3d
    char  pad3e[2];      // +0x3e
    cSPVerbIconRollover_s005a_6e60* f40;  // +0x40  rollover layout
    EA::Messaging::Server* f44;   // +0x44  message server
    EA::Messaging::IHandler* f48; // +0x48  handler owner
    unsigned int const* f4c;      // +0x4c  handler id list
    unsigned int f50;    // +0x50
    int   f54;           // +0x54

    cSPEditorComplexityMeter_s005a_6e60();  // 0x005a6e60 (SP::cSPEditorComplexityMeter::cSPEditorComplexityMeter_s005a_6e60)
    virtual ~cSPEditorComplexityMeter_s005a_6e60();  // 0x005a6e60 (SP::cSPEditorComplexityMeter::cSPEditorComplexityMeter_s005a_6e60)

    void Init(EA::UTFWin::IWindow* parentWin, void* src);          // va 005a6fc0 0x005a6fc0
    void Update(int delta);                         // va 005a7220
    void SetComplexityPercent(float value);         // va 005a7410
    bool SetValueTextForRollover(void* unused, int* evt);  // va 005a74d0
};
}
extern uint32_t g_handlers[2];         // @ 0x013f6bf0
extern int      g_stepTime;            // @ 0x0150f9d4
extern float    g_highlightRGB[3];     // @ 0x0150f738
class IFrameWin {
public:
    PV(0) PV(1) PV(2) PV(3)
    virtual void* GetChildAt(void* owner, int flags);   // 0x10
};
class cEditorPanel {
public:
    char pad1c[0x1c];
    IFrameWin* f1c;    // +0x1c
    char pad20[0x18];
    bool f38;          // +0x38
    bool HandleMessage(int msgId, void** payload);   // @ 0x005a7380
};
// ---- items of slice s005a6e60 end

// @ 0x005a6e60
SP::cSPEditorComplexityMeter_s005a_6e60::cSPEditorComplexityMeter_s005a_6e60()
: f10(0), f14(0), f18(0), f1c(0), f20(0), f34(0.0f), f38(0),
      f3c(false), f3d(false), f40(0), f44(0), f48(0), f4c(0), f50(0), f54(0) {}

// @ 0x005a6ee0
SP::cSPEditorComplexityMeter_s005a_6e60::~cSPEditorComplexityMeter_s005a_6e60()
{
    _ReadWriteBarrier();
    if (f44 != 0) {
        EA::Messaging::Server* server = f44;
        f44 = 0;
        EA::Messaging::RemoveHandler(server, f48, f4c, f50, f54);
    }
    if (f40 != 0)
        f40->Release();
    cRefCountValue* value = f20;
    if (value != 0) {
        int count = (*reinterpret_cast<volatile int*>(&value->mRefCount) += -1);
        if (count == 0) {
            value->mRefCount = 1;
            _ReadWriteBarrier();
            value->Destroy(1);
        }
    }
    if (f1c != 0)
        f1c->Release();
    if (f18 != 0)
        f18->Release();
    if (f14 != 0)
        f14->Release();
    if (f10 != 0)
        ((cSPUILayout*)f10)->Release();
}

// @ 0x005a6fc0
void SP::cSPEditorComplexityMeter_s005a_6e60::Init(EA::UTFWin::IWindow* parentWin, void* src)
{
    // mOriginalComplexityMeterArea.mTop = src (intrusive pointer, count at +0x04)
    if ((void*)f20 != src) {
        cRefCountValue* s = (cRefCountValue*)src;
        if (s != 0)
            s->mRefCount++;
        cRefCountValue* old = f20;
        f20 = s;
        if (old != 0 && --old->mRefCount == 0) {
            old->mRefCount = 1;
            old->Destroy(1);
        }
    }

    cSPUILayout* layout = new ("Editor", 0, 0, 0, 0) cSPUILayout();

    // mWinComplexityMeter.mpObject = layout
    if (layout != (cSPUILayout*)f10) {
        if (layout != 0)
            layout->AddRef();
        cSPUILayout* old = (cSPUILayout*)f10;
        f10 = layout;
        if (old != 0)
            old->Release();
    }

    EA::ResourceMan::Key key;
    key.mInstance = 0x2793d3e9;
    key.mType = 0x0510a95b;
    key.mGroup = 0x40464100;
    ((cSPUILayout*)f10)->Init(key, true, 0x5b598fa);
    ((cSPUILayout*)f10)->SetParentWin(parentWin, true, 0x5b598fa);

    IWindow_s005a_6e60* w1 = (IWindow_s005a_6e60*)((cSPUILayout*)f10)->FindWindowByID(0x330c1ca5, 1);
    if (w1 != f1c) {
        if (w1 != 0)
            w1->AddRef();
        IWindow_s005a_6e60* old = f1c;
        f1c = w1;
        if (old != 0)
            old->Release();
    }
    if (f1c != 0)
        f1c->SetVisible(1, 1);

    IWindow_s005a_6e60* w2 = (IWindow_s005a_6e60*)((cSPUILayout*)f10)->FindWindowByID(0x530c12d0, 1);
    if (w2 != f14) {
        if (w2 != 0)
            w2->AddRef();
        IWindow_s005a_6e60* old = f14;
        f14 = w2;
        if (old != 0)
            old->Release();
    }

    IWindow_s005a_6e60* w3 = (IWindow_s005a_6e60*)((cSPUILayout*)f10)->FindWindowByID(0x5bad010, 1);
    if (w3 != f18) {
        if (w3 != 0)
            w3->AddRef();
        IWindow_s005a_6e60* old = f18;
        f18 = w3;
        if (old != 0)
            old->Release();
    }

    if (f14 != 0) {
        const float* r = f14->GetRect34();
        f24 = r[0];
        f28 = r[1];
        f2c = r[2];
        f30 = r[3];
    }

    cSPVerbIconRollover_s005a_6e60* roll = (cSPVerbIconRollover_s005a_6e60*)operator new(0x78, "Editor", 0, 0, 0, 0);
    if (roll != 0)
        roll = roll->ctor();

    if (roll != f40) {
        if (roll != 0)
            roll->AddRef();
        cSPVerbIconRollover_s005a_6e60* old = f40;
        f40 = roll;
        if (old != 0)
            old->Release();
    }
    if (f40 != 0)
        ((cSPVerbIconRollover_s0060_4890*)f40)->Layout();

    if (f18 != 0)
        f18->OnOwner(this);

    f44 = SP::MessageServer();
    f48 = (EA::Messaging::IHandler*)((char*)this + 4);
    f4c = g_handlers;
    f50 = 2;
    f54 = 0;

    if (f44 != 0 && f48 != 0) {
        IMessageServer* ms = (IMessageServer*)f44;
        for (unsigned i = 0; i < 2; i++)
            ms->AddHandler(f48, g_handlers[i]);
    }
}

// @ 0x005a7220
void SP::cSPEditorComplexityMeter_s005a_6e60::Update(int delta)
{
    if (f14 != 0 && f18 != 0) {
        IComplexityBar* bar = (IComplexityBar*)f18->FindWindowByID(0x10edf11);
        if (bar != 0) {
            float pct = f34 * 100.0f;
            pct = SseClamp(pct, 0.0f, 100.0f);
            bar->SetPercent(pct);
        }
    }

    if (f3c && !f3d) {
        f38 = 0;
        f3d = true;
    }
    if (!f3d)
        return;

    {
        int half = g_stepTime / 2;
        float ratio;
        if (f38 < half)
            ratio = (float)(half - f38) / (float)half;
        else
            ratio = (float)(f38 - half) / (float)half;

        IWindow_s005a_6e60* w = f18;
        typedef void (__thiscall *SetColorFn)(IWindow_s005a_6e60*, uint32_t);
        SP::cSPColorRGBA rgba;
        rgba.r = g_highlightRGB[0];
        SetColorFn* slot = (SetColorFn*)(*(char**)w + 0x5c);
        rgba.g = g_highlightRGB[1];
        rgba.b = g_highlightRGB[2];
        rgba.a = ratio;
        (*slot)(w, ColorRGBAToU32((float const*)&rgba));

        f38 += delta;
        if (f38 > g_stepTime) {
            if (!f3c) {
                IWindow_s005a_6e60* w2 = f18;
                SetColorFn* slot2 = (SetColorFn*)(*(char**)w2 + 0x5c);
                (*slot2)(w2, SP::ColorRGBToU32((SP::cSPColorRGB*)g_highlightRGB));
                f3d = false;
                return;
            }
            f38 %= g_stepTime;
        }
    }
}

// @ 0x005a7380
bool cEditorPanel::HandleMessage(int msgId, void** payload)
{
    switch (msgId) {
    case 0x522f9cd:
        if (*payload != 0) {
            IRolloverTarget* target = (IRolloverTarget*)*payload;
            void* obj = target->FindByID(0x31e56741);
            if (obj != 0) {
                cDualString str;
                void* found = f1c->GetChildAt((char*)obj + 0x40, 0);
                f38 = (found == (void*)3);
            }
        }
        return true;
    case 0x522f9ce:
        f38 = false;
        return true;
    default:
        return false;
    }
}

// @ 0x005a7410
void SP::cSPEditorComplexityMeter_s005a_6e60::SetComplexityPercent(float value)
{
    float v = SseClamp01(value);
    f34 = v;
    if (f14 != 0) {
        float rect[4];
        float left = f24;
        rect[1] = f28;
        rect[3] = f30;
        rect[0] = left;
        rect[2] = (f2c - left) * v + left;
        f14->SetArea(rect);
    }
}

// @ 0x005a74a0
cUIThing::cUIThing(void* arg)
{
    m10 = 0;
    m12 = 0;
    Helper(0x13, 9, arg, 0x10, 1);
}

static __forceinline void* LoadPointer_5a74d0(void* const& member) { return member ? member : (void*)0; }
struct RolloverReset_5a74d0 { void Reset(); };   // 0x00605300

extern const wchar_t g_13ec468[];   // 0x013ec468  L""
void __cdecl FUN_operator_delete_5a74d0(void*);   // 0x00f47380
struct WStr_5a74d0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    void RangeInitialize(const wchar_t* s);       // 0x00579a90
};
struct WStrVal_5a74d0 : public WStr_5a74d0 {
    WStrVal_5a74d0(const wchar_t* text) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(text); }
    ~WStrVal_5a74d0() { if ((int)((((char*)mpCapacity) - ((char*)mpBegin)) & 0xfffffffe) > 2 && mpBegin) FUN_operator_delete_5a74d0(mpBegin); }
};
struct Var_5a74d0 {
    uint32_t mData[4]; unsigned char mFlags;
    void Destruct(bool a);                        // 0x0093db80
    void Set(const WStr_5a74d0& text);            // 0x005a74a0 (cUIThing::cUIThing)
};
struct PropVal_5a74d0 : public Var_5a74d0 {
    PropVal_5a74d0(const WStr_5a74d0& text);      // 0x005a74a0
    void Clear() { if (mFlags & 4) Destruct(false); }
};
struct Pt_5a74d0 { float x, y; Pt_5a74d0() {} Pt_5a74d0(float ax, float ay) : x(ax), y(ay) {} Pt_5a74d0(const Pt_5a74d0& p) : x(p.x), y(p.y) {} };
struct Rc_5a74d0 {
    float left, top, right, bottom;
    float GetWidth() const { return right - left; }
    float GetHeight() const { return bottom - top; }
    Pt_5a74d0 GetCenter() const { return Pt_5a74d0((right + left) * 0.5f, (bottom + top) * 0.5f); }
};
struct RcCopy_5a74d0 : public Rc_5a74d0 { RcCopy_5a74d0(const Rc_5a74d0& r) { left = r.left; top = r.top; right = r.right; bottom = r.bottom; } };
typedef const Rc_5a74d0* (__thiscall* GetAreaFn_5a74d0)(void*);
typedef Pt_5a74d0* (__thiscall* ToGlobalFn_5a74d0)(void*, Pt_5a74d0*, Pt_5a74d0);
typedef void* (__thiscall* Fn0P_5a74d0)(void*);

// @ 0x005a74d0
bool SP::cSPEditorComplexityMeter_s005a_6e60::SetValueTextForRollover(void* unused, int* evt)
{
    if (evt[2] == 10 && evt[3] == 1) {
        if ((void*)evt[6] == LoadPointer_5a74d0((void*&)f18)) {
            const bool hasRollover = LoadPointer_5a74d0((void*&)f40) != 0;
            if (hasRollover) {
                SP::cString_s005a_6e60 name(0x7153bbb1, 0x5f110b3, 0);
                SP::cString_s005a_6e60 desc(0x7153bbb1, 0x5f110b4, 0);
                WStrVal_5a74d0 label(g_13ec468);
                WStrVal_5a74d0 nameText(name.GetText());
                WStrVal_5a74d0 descText(desc.GetText());

                PropVal_5a74d0 property0(nameText);
                ((cEntryMap*)LoadPointer_5a74d0((void*&)f40))->Set(0x331cc0e, (Variant_s0082_8c30 const*)&property0, 1, 0);
                property0.Clear();
                PropVal_5a74d0 property1(label);
                ((cEntryMap*)LoadPointer_5a74d0((void*&)f40))->Set(0x4d97708, (Variant_s0082_8c30 const*)&property1, 1, 0);
                property1.Clear();
                PropVal_5a74d0 property2(descText);
                ((cEntryMap*)LoadPointer_5a74d0((void*&)f40))->Set(0x331cc0f, (Variant_s0082_8c30 const*)&property2, 1, 0);
                property2.Clear();
                ((cSPVerbIconRollover_s0060_4890*)LoadPointer_5a74d0((void*&)f40))->SetVisibility(0x4d97710, 0);
                f40->Show();
                ((cSPVerbIconRollover_s0060_4890*)LoadPointer_5a74d0((void*&)f40))->Layout();

                const Rc_5a74d0* area = ((GetAreaFn_5a74d0)(*(void***)f18)[0x38 / 4])(f18);
                void* parent = ((Fn0P_5a74d0)(*(void***)f18)[0x10 / 4])(f18);
                Pt_5a74d0 position;
                ((ToGlobalFn_5a74d0)(*(void***)parent)[0xc0 / 4])(parent, &position, area->GetCenter());

                void* manager = (void*)SP::WindowManager();
                void* mainWindow = ((Fn0P_5a74d0)(*(void***)manager)[4 / 4])(manager);
                const RcCopy_5a74d0 screen = *((GetAreaFn_5a74d0)(*(void***)mainWindow)[0x34 / 4])(mainWindow);
                const float margin = screen.GetWidth() * 0.025f;
                float offsetX = margin;
                const float offsetY = screen.GetHeight() * 0.033333335f;

                void* root = ((cSPUIPropertyLayout*)f40)->GetRootWindow();
                if (root)
                    offsetX = -((GetAreaFn_5a74d0)(*(void***)root)[0x38 / 4])(root)->GetWidth() - margin;
                f40->UpdateCurve();
                ((cSPUIPropertyLayout*)f40)->SetPositionAndOffset(position.x, position.y, offsetX, offsetY);
            }
        } else if (f40)
            ((RolloverReset_5a74d0*)f40)->Reset();
    }
    return false;
}

// @ 0x005a7810
cDualString::cDualString()
{
    m2c = 0;
    m30 = false;
    m28 = 0xffff0000;
}
