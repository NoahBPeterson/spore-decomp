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
#include "EA/Variant.h"
#include <new>
#include "SP/EditorBaseHelpers.h"
extern const wchar_t kEmptyString16[];
unsigned int ColorRGBToU32(float const *);
class IRef;
struct Variant_s0082_8c30;
struct cVerbIconRollover {  // defined in SPEditors/SPVerbIconRollover.cpp
    void SetVisibility(unsigned int, unsigned int);  // 0x006052c0
    void Layout();  // 0x006053a0
    cVerbIconRollover();  // 0x006051d0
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
struct cSPColorRGB { float r, g, b; };
}
namespace SP {
struct cSPColorRGBA { float r, g, b, a; };
}
namespace SP {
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
    void UpdateCurve();                            // @ 0x006052f0
};
class IRolloverTarget {
public:
    PV(0) PV(1) PV(2)                              // 0x00..0x08
    virtual void* FindByID(uint32_t id);           // 0x0c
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
class cMeterB1 { public: virtual int v0() = 0; ~cMeterB1() { _ReadWriteBarrier(); } };
}
namespace SP {
class cMeterB2 { public: virtual int v0() = 0; ~cMeterB2() { _ReadWriteBarrier(); } };
}
namespace SP {
class cMeterB3 { public: cMeterB3() : mC(0) {} virtual int v0() = 0; int mC; ~cMeterB3() { _ReadWriteBarrier(); } };
}
namespace SP {
class C_005a7410_s00ed6540 : public cMeterB1, public cMeterB2, public cMeterB3 {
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

    C_005a7410_s00ed6540();  // 0x005a6e60 (SP::cSPEditorComplexityMeter::C_005a7410_s00ed6540)
    virtual ~C_005a7410_s00ed6540();  // 0x005a6e60 (SP::cSPEditorComplexityMeter::C_005a7410_s00ed6540)

    void Init(EA::UTFWin::IWindow* parentWin, void* src);          // va 005a6fc0 0x005a6fc0
    void Update(int delta);                         // va 005a7220
    void SetComplexityMeterPercentage(float value);         // va 005a7410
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
SP::C_005a7410_s00ed6540::C_005a7410_s00ed6540()
: f10(0), f14(0), f18(0), f1c(0), f20(0), f34(0.0f), f38(0),
      f3c(false), f3d(false), f40(0), f44(0), f48(0), f4c(0), f50(0), f54(0) {}

// @ 0x005a6ee0
SP::C_005a7410_s00ed6540::~C_005a7410_s00ed6540()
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
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s005a6fc0 {
    virtual ~il2c_vc0_s005a6fc0();
};
struct il2c_vc1_s005a6fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s005a6fc0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s005a6fc0 {
    virtual void s0();
};
struct il2c_vc4_s005a6fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s005a6fc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s005a6fc0 {
    virtual void s0();
};
struct il2c_vc7_s005a6fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s005a6fc0 {
    virtual void s0();
};
struct il2c_vc9_s005a6fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s005a6fc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc11_s005a6fc0 {
    virtual void s0();
};
struct il2c_vc12_s005a6fc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s005a6fc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc14_s005a6fc0 {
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
    virtual void s65(int);
};
struct il2c_vc15_s005a6fc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013f6bf0[];
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x005a6fc0
void SP::C_005a7410_s00ed6540::Init(EA::UTFWin::IWindow* parentWin, void* src)
{
    char* il2c_r0;
    int t1021;
    int v_l12[3];
    int t1118;
    int t1005 = *(int*)&f20;
    if ((int)src != t1005) {
        if ((int)src != 0) {
            *(int*)((char*)src + 4) += 1;
        }
        *(int*)&f20 = (int)src;
        if (t1005 != 0) {
            int t1007 = *(int*)((char*)t1005 + 4);
            *(int*)((char*)t1005 + 4) = (int)(t1007 + (-1));
            if (t1007 + (-1) == 0) {
                *(int*)((char*)t1005 + 4) = 1;
                delete (il2c_vc0_s005a6fc0*)t1005;
            }
        }
    }
    int t1014 = (int)operator new[](24, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
    if (t1014 != 0) {
        t1021 = ((int)(int)&((cSPUILayout*)t1014)->cSPUILayout::cSPUILayout());
    } else {
        t1021 = 0;
    }
    int t1022 = *(int*)&f10;
    if (t1021 != t1022) {
        if (t1021 != 0) {
            ((il2c_vc1_s005a6fc0*)t1021)->s1();
        }
        *(int*)&f10 = t1021;
        if (t1022 != 0) {
            ((il2c_vc2_s005a6fc0*)t1022)->s2();
        }
    }
    (v_l12[0]) = 663999465;
    (v_l12[1]) = 84978011;
    (v_l12[2]) = 1078345984;
    ((cSPUILayout*)(*(int*)&f10))->Init(*(EA::ResourceMan::Key const*)((unsigned int)&v_l12), true, 95787258);
    ((cSPUILayout*)(*(int*)&f10))->SetParentWin((EA::UTFWin::IWindow *)parentWin, true, 95787258);
    int t1046 = (int)((cSPUILayout*)(*(int*)&f10))->FindWindowByID(856431781, true);
    int t1049 = *(int*)&f1c;
    if (t1046 != t1049) {
        if (t1046 != 0) {
            ((il2c_vc3_s005a6fc0*)t1046)->s0();
        }
        *(int*)&f1c = t1046;
        if (t1049 != 0) {
            ((il2c_vc4_s005a6fc0*)t1049)->s1();
        }
    }
    int t1063 = *(int*)&f1c;
    if (t1063 != 0) {
        ((il2c_vc5_s005a6fc0*)t1063)->s31(1, 1);
    }
    int t1070 = (int)((cSPUILayout*)(*(int*)&f10))->FindWindowByID(1393300176, true);
    int t1073 = *(int*)&f14;
    if (t1070 != t1073) {
        if (t1070 != 0) {
            ((il2c_vc6_s005a6fc0*)t1070)->s0();
        }
        *(int*)&f14 = t1070;
        if (t1073 != 0) {
            ((il2c_vc7_s005a6fc0*)t1073)->s1();
        }
    }
    int t1088 = (int)((cSPUILayout*)(*(int*)&f10))->FindWindowByID(96129040, true);
    int t1091 = *(int*)&f18;
    if (t1088 != t1091) {
        if (t1088 != 0) {
            ((il2c_vc8_s005a6fc0*)t1088)->s0();
        }
        *(int*)&f18 = t1088;
        if (t1091 != 0) {
            ((il2c_vc9_s005a6fc0*)t1091)->s1();
        }
    }
    int t1105 = *(int*)&f14;
    if (t1105 != 0) {
        int t1108 = (int)((il2c_vc10_s005a6fc0*)t1105)->s13();
        f24 = (float)(*(float*)t1108);
        f28 = (float)(*(float*)((char*)t1108 + 4));
        f2c = (float)(*(float*)((char*)t1108 + 8));
        f30 = (float)(*(float*)((char*)t1108 + 12));
    }
    int t1111 = (int)operator new[](120, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
    if (t1111 != 0) {
        t1118 = ((int)(int)&((cVerbIconRollover*)t1111)->cVerbIconRollover::cVerbIconRollover());
    } else {
        t1118 = 0;
    }
    int t1119 = *(int*)&f40;
    if (t1118 != t1119) {
        if (t1118 != 0) {
            ((il2c_vc11_s005a6fc0*)t1118)->s0();
        }
        *(int*)&f40 = t1118;
        if (t1119 != 0) {
            ((il2c_vc12_s005a6fc0*)t1119)->s1();
        }
    }
    int t1132 = *(int*)&f40;
    if (t1132 != 0) {
        ((il2c_vc13_s005a6fc0*)t1132)->s7();
    }
    int t1138 = *(int*)&f18;
    if (t1138 != 0) {
        ((il2c_vc14_s005a6fc0*)t1138)->s65((int)this);
    }
    int t1144 = (int)this + 4;
    int t1145 = (int)FUN_0067dcc0();
    int t1148 = t1145;
    il2c_r0 = (char*)this + 68;
    *(int*)il2c_r0 = t1148;
    *(int*)(il2c_r0 + 4) = t1144;
    *(int*)(il2c_r0 + 8) = (int)g_013f6bf0;
    *(int*)(il2c_r0 + 12) = 2;
    *(int*)(il2c_r0 + 16) = 0;
    if (*(int*)il2c_r0 != 0) {
        if (*(int*)(il2c_r0 + 4) != 0) {
            int t1149 = 0;
            do {
                t1145 = (int)((il2c_vc15_s005a6fc0*)t1148)->s9(t1144, *(int*)((char*)t1149 + (int)g_013f6bf0));
                t1149 = t1149 + 4;
            } while ((unsigned int)t1149 < 8);
        }
    }
}

// @ 0x005a7220
void SP::C_005a7410_s00ed6540::Update(int delta)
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
                (*slot2)(w2, ColorRGBToU32((const float *)((SP::cSPColorRGB*)g_highlightRGB)));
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
void SP::C_005a7410_s00ed6540::SetComplexityMeterPercentage(float value)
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

static __forceinline void* LoadPointer_5a74d0(void* const& member) { return member ? member : (void*)0; }
struct RolloverReset_5a74d0 { void Reset(); };   // 0x00605300

struct WStrVal_5a74d0 : public cWString {
    WStrVal_5a74d0(const wchar_t* text) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(text); }
    ~WStrVal_5a74d0() { if ((int)((((char*)mpCapacity) - ((char*)mpBegin)) & 0xfffffffe) > 2 && mpBegin) operator delete[](mpBegin); }
};
struct Var_5a74d0 {
    uint32_t mData[4]; short mnFlags; short mnType;
    void Helper(int a, int b, void* c, int d, int e);  // 0x0093dd80
};
struct PropVal_5a74d0 : public Var_5a74d0 {
    __declspec(noinline) PropVal_5a74d0(const cWString& text);      // 0x005a74a0
    void Clear() { if (mnFlags & 4) ((EA::Variant*)this)->Destruct(false); }
};
// @ 0x005a74a0
PropVal_5a74d0::PropVal_5a74d0(const cWString& text)
{
    mnFlags = 0;
    mnType = 0;
    Helper(0x13, 9, (void*)&text, 0x10, 1);
}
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
bool SP::C_005a7410_s00ed6540::SetValueTextForRollover(void* unused, int* evt)
{
    if (evt[2] == 10 && evt[3] == 1) {
        if ((void*)evt[6] == LoadPointer_5a74d0((void*&)f18)) {
            const bool hasRollover = LoadPointer_5a74d0((void*&)f40) != 0;
            if (hasRollover) {
                SP::cString name(0x7153bbb1, 0x5f110b3, 0);
                SP::cString desc(0x7153bbb1, 0x5f110b4, 0);
                WStrVal_5a74d0 label(kEmptyString16);
                WStrVal_5a74d0 nameText(name.c_str());
                WStrVal_5a74d0 descText(desc.c_str());

                PropVal_5a74d0 property0(nameText);
                ((cEntryMap*)LoadPointer_5a74d0((void*&)f40))->Set(0x331cc0e, (Variant_s0082_8c30 const*)&property0, 1, 0);
                property0.Clear();
                PropVal_5a74d0 property1(label);
                ((cEntryMap*)LoadPointer_5a74d0((void*&)f40))->Set(0x4d97708, (Variant_s0082_8c30 const*)&property1, 1, 0);
                property1.Clear();
                PropVal_5a74d0 property2(descText);
                ((cEntryMap*)LoadPointer_5a74d0((void*&)f40))->Set(0x331cc0f, (Variant_s0082_8c30 const*)&property2, 1, 0);
                property2.Clear();
                ((cVerbIconRollover*)LoadPointer_5a74d0((void*&)f40))->SetVisibility(0x4d97710, 0);
                f40->Show();
                ((cVerbIconRollover*)LoadPointer_5a74d0((void*&)f40))->Layout();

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
