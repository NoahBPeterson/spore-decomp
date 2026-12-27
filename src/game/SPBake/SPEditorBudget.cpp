// src/game/SPBake/SPEditorBudget.cpp -- migrated from slice(s) s004575d0 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorBudget.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorBudget.h"
#include "SP/cSPEditorEconomy.h"
#include "cSPUILayout.h"
#include "cSPUITooltipWinProc.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate.h"
#include "EA/ResourceMan/Key.h"
#include "SP/Accessor.h"
#include "sse_helpers.h"

// unnamed retail callees and globals (address in the comment)
static const char kEditorAllocName[] = "Editor";                                 // 0x013eb430
float kBudgetColor[3];                                         // 0x015d2998
extern "C" int   FUN_00458b80(int id) throw(...);                  // 0x00458b80
extern "C" int   g_0150c498;                                    // 0x0150c498 (blink/flash period)
static const float kOne = 1.0f;                                  // 0x01485720
#include <xmmintrin.h>
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
struct cSPUITooltipWinProc_s0063_4490_b {  // defined in Spui/SPUITooltip.cpp
    void SetText(wchar_t const*, void*, char);  // 0x00835ed0
};
struct UIWindowInterface;
UIWindowInterface* CreateDefaultTextWindow(UIWindowInterface*);  // 0x008064c0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
using SP::cSPEditorEconomy;

// ---- items of slice s004575d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IWinX {                             // EA::UTFWin::IWindow slots used here
    virtual int AddRef();                  // +0
    virtual int Release();                 // +4
virtual void p02();
virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void p08();
virtual void p09();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
    virtual void p22();
    virtual void SetTextColor(unsigned int rgba);        // +0x5c
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
    virtual void SetFlag(int flag, bool value);          // +0x7c
    virtual void SetCaption(const wchar_t* text);        // +0x80
    virtual void SetTextFontID(unsigned int id);         // +0x84
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
virtual void p49();
virtual void p50();
virtual void p51();
virtual void p52();
virtual void p53();
virtual void p54();
virtual void p55();
virtual void p56();
virtual void p57();
virtual void p58();
virtual void p59();
virtual void p60();
virtual void p61();
virtual void p62();
virtual void p63();
    virtual void p64();
    virtual void AddWinProc(void* proc);                 // +0x104
};
class cSPUITooltipWinProc_s0045_75d0 { public:               // 0x68 bytes, vtable: +0 AddRef, +4 Release
    virtual int AddRef();
    virtual int Release();
    char pad[0x68 - 4];
    cSPUITooltipWinProc_s0045_75d0* Construct();      // 0x00835cc0 (thiscall, returns this)
};
template <class T>
struct ARCv {                              // intrusive pointer calling vtable AddRef/Release
    T* mpObject;
    ARCv() : mpObject(0) {}
    ARCv(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~ARCv() { if (mpObject) mpObject->Release(); }
    ARCv& operator=(T* p) {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
};
struct EconomyPtr {                        // AddRef inline, Release out of line
    cSPEditorEconomy* mpObject;
    EconomyPtr& operator=(cSPEditorEconomy* p) {
        if (p != mpObject) {
            cSPEditorEconomy* const pTemp = mpObject;
            if (p) { int r = p->mRefCount++ + 1; (void)r; }
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator cSPEditorEconomy*() const { return mpObject; }
    cSPEditorEconomy* operator->() const { return mpObject; }
};
struct WinList {
    void Add(ARCv<IWinX>* p);   // 0x004b54b0 (thiscall, ret 4)
};
struct UIntVecOut {
    void push_back(const unsigned int& v);   // 0x00454860 (thiscall, ret 4)
};
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                              // 0x009512c0
extern "C" void SetMoneyString_008822e0(double value, wchar_t* buf, int n, const wchar_t* fmt, const wchar_t* sym) throw(...);   // 0x008822e0 (cdecl)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct cSPEditorBudget {
    char pad0[0x14];
    unsigned short mCurrencyChar;           // +0x14
    char pad16[2];
    int mActualWealth;                      // +0x18
    char pad1c[0x34 - 0x1c];
    ARCv<cSPUILayout> mLayout;                          // +0x34
    EconomyPtr mEconomy;                    // +0x38
    ARCv<IWinX> mWinBudget;                 // +0x3c
    ARCv<cSPUITooltipWinProc_s0045_75d0> mTooltip;     // +0x40
    WinList mDisplayWindows;                // +0x44
    char pad48[0x58 - 0x45];
    UIntVecOut mWealthHistory;           // +0x58

    void* AsInterface(unsigned int id);   // 0x00457950
    void  Shutdown();                     // 0x004581d0
    bool  HandleMessage(int msg, int* data);   // 0x004579a0 (thiscall, ret 8; /Oi: x87 fabs)
    void  Init(const void* key, cSPEditorEconomy* economy, unsigned short currency, IWinX* parent, const wchar_t* tooltipText);   // 0x00457af0
    void  SetTooltip(void* text);                  // 0x00458b50
};
struct MessageServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual void RegisterHandler(void* self, unsigned int msg);   // slot 8 (+0x20)
virtual void v9();
virtual void v10();
    virtual void Send(void* self, unsigned int msg, int flags);   // slot 11 (+0x2c)
};
// ---- items of slice s004575d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// callees this slice defines outside this object (rewrite.py held_callee_protos)
unsigned int ColorRGBAToU32(const float* c);  // 0x004580c0 (stays in the slice: not this object's)

// ---- items of slice s00457840 begin (byte-exact, lifted machine shape) ----
extern "C" unsigned char g_013ec564[];                 // 0x013ec564
extern "C" unsigned char g_013ec574[];                 // 0x013ec574
extern "C" unsigned char g_013ec584[];                 // 0x013ec584
struct il2c_vc0 { virtual void s0(); virtual void s1(); };
struct il2c_vc1 { virtual void s0(); virtual void s1(); };
struct il2c_vc2 { virtual void s0(); virtual void s1(); virtual void s2(); };
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }  // 0x00425990, SPGonzago/_at_00420000.cpp
struct RefVecObj { void FUN_004b5440(); };
#pragma pack(push, 1)
struct Fr0_00457840 {
    int v_l60;
    int v_l56;
    int dead0[3];
    int v_l40;
    int v_l36;
    int dead1[2];
    int v_l24;
    int dead2[3];
    int v_l8;
};
#pragma pack(pop)
struct D_00457840 { void FUN_00457840(); };
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" void* g_13eb394[];
// ---- items of slice s00457840 end

// @ 0x00457840
void D_00457840::FUN_00457840()
{
    Fr0_00457840 fb;
    *(int*)(char*)(int)this = (int)g_013ec584;
    *(int*)((char*)(int)this + 4) = (int)g_013ec574;
    *(int*)((char*)(int)this + 8) = (int)g_013ec564;
    fb.v_l24 = (int)this + 88;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l24)->Free();
    ((RefVecObj*)((int)this + 68))->FUN_004b5440();
    fb.v_l36 = (int)this + 64;
    if ((int)*(int*)(char*)fb.v_l36 != 0) {
        ((il2c_vc0*)(int)*(int*)(char*)fb.v_l36)->s1();
    }
    fb.v_l40 = (int)this + 60;
    if ((int)*(int*)(char*)fb.v_l40 != 0) {
        ((il2c_vc1*)(int)(int)*(int*)(char*)fb.v_l40)->s1();
    }
    fb.v_l56 = (int)this + 56;
    if ((int)*(int*)(char*)fb.v_l56 != 0) {
        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)fb.v_l56)->Release();
    }
    fb.v_l60 = (int)this + 52;
    if ((int)*(int*)(char*)fb.v_l60 != 0) {
        ((il2c_vc2*)(int)(int)*(int*)(char*)fb.v_l60)->s2();
    }
    *(int*)((char*)(int)this + 8) = (int)g_13ec458;
    *(int*)((char*)(int)this + 4) = (int)vtbl_cEditorResource;
    *(int*)(char*)(int)this = (int)g_13eb394;
    return;
}

// @ 0x00457950
void * SP::cSPEditorBudget::AsInterface(EA::COM::InterfaceId id)
{
    unsigned int iid = id;
    void* result;
    if (iid == 0xee3f516e) {
        if (this == 0)
            result = 0;
        else
            result = static_cast<EA::COM::IUnknown32 *>(this);
    } else if (iid == 0x726ecf35) {
        result = this;
    } else {
        result = 0;
    }
    return result;
}

// @ 0x004579a0
bool cSPEditorBudget::HandleMessage(int msg, int* data)
{
    struct H {
        static __forceinline int* At(cSPEditorBudget* s, int i)
        {
            int* r = (int*)(i * 4 + (unsigned)*(char**)((char*)s + 0x58));
            return r;
        }
        static __forceinline int Get(int* d, int i)
        {
            return *(int*)((char*)(d, d) + i * 8);
        }
    };
    switch (msg) {
    case 0x3150c27: {
        int* d4 = data;
        if (d4[4] == (int)(cSPEditorEconomy*)mEconomy) {
            mActualWealth = mEconomy->GetWealth(0);
            float diff = fabs((float)(*H::At(this, 0) - mActualWealth));
            *(float*)((char*)this + 0x10) = diff / kOne;
        }
        return 1;
        break;
    }
    case 0x522f9cd: {
        int* ent = data;
        int id = H::Get(ent, 0);
        int found = FUN_00458b80(id);
        if (found != 0) {
            const EA::ResourceMan::Key* kp = (const EA::ResourceMan::Key*)(found + 0x40);
            int q = mEconomy->CanAffordWithReason(*kp, 0);
            if (q == 2)
                *((unsigned char*)this + 0x70) = 1;
            else
                *((unsigned char*)this + 0x70) = 0;
        }
        return 1;
        break;
    }
    case 0x522f9ce:
        *((unsigned char*)this + 0x70) = 0;
        return 1;
    }
    return 0;
}

// @ 0x00457af0
void cSPEditorBudget::Init(const void* key, cSPEditorEconomy* economy, unsigned short currency, IWinX* parent, const wchar_t* tooltipText)
{
    struct EconomyPtrView {
        cSPEditorEconomy* mpObject;
        static __forceinline int IncRef(cSPEditorEconomy* p) { return p->mRefCount++ + 1; }
        __forceinline EconomyPtrView& operator=(cSPEditorEconomy* p) {
            if (p != mpObject) {
                cSPEditorEconomy* const pTemp = mpObject;
                if (p) IncRef(p);
                mpObject = p;
                if (pTemp) pTemp->Release();
            }
            return *this;
        }
    };
    struct H {
        static __forceinline void Pad4() { unsigned int slots[4]; (void)slots; }
        static __forceinline void Pad15() { unsigned int slots[15]; (void)slots; }
        struct Col4 : Vector4 {
            __forceinline Col4(int i) {
                x = kBudgetColor[0];
                y = kBudgetColor[1];
                z = kBudgetColor[2];
                w = (float)(5 - i) / 5.0f;
            }
            __forceinline const float* Ptr() const { return &x; }
        };
        struct RawTip {
            cSPUITooltipWinProc_s0045_75d0* p;
            __forceinline RawTip() { p = (cSPUITooltipWinProc_s0045_75d0*)AllocAligned(0x68, 4, "UI/Tooltip", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0())); }
            __forceinline cSPUITooltipWinProc_s0045_75d0* Make() { return p ? p->Construct() : 0; }
        };
    };
    (*(EconomyPtrView*)&mEconomy) = economy;
    mCurrencyChar = currency;
    ((::MessageServer*)SP::MessageServer())->RegisterHandler(this, 0x3150c27);
    ((::MessageServer*)SP::MessageServer())->RegisterHandler(this, 0x522f9cd);
    ((::MessageServer*)SP::MessageServer())->RegisterHandler(this, 0x522f9ce);
    mLayout = new (kEditorAllocName, 0, 0, 0, 0) cSPUILayout();
    mLayout.get()->Init(*(const EA::ResourceMan::Key*)key, true, 0x5b598fa);
    mLayout.get()->SetParentWin((EA::UTFWin::IWindow*)parent, true, 0x5b598fa);
    mWinBudget = (IWinX*)mLayout.get()->FindWindowByID(0x41e98c3, true);
    mActualWealth = mEconomy->GetWealth(0);
    H::Pad4();
    mDisplayWindows.Add(&mWinBudget);
    mWealthHistory.push_back((unsigned int&)mActualWealth);
    for (int i = 1; i < 5; i++) {
        IWinX* w = (IWinX*)CreateDefaultTextWindow((UIWindowInterface*)(mWinBudget.get()));
        H::Pad15();
        if (w) {
            const unsigned int fontId = 0x323b4096;
            w->SetTextFontID(fontId);
            w->SetTextColor(ColorRGBAToU32(H::Col4(i).Ptr()));
            w->SetFlag(2, false);
            w->SetFlag(0x10, true);
            mDisplayWindows.Add(&ARCv<IWinX>(w));
            mWealthHistory.push_back((unsigned int&)mActualWealth);
            wchar_t sym[2];
            sym[0] = mCurrencyChar;
            sym[1] = 0;
            wchar_t b[40];
            SetMoneyString_008822e0((double)mActualWealth, b, 0x28, L"%-F%-p", sym);
            w->SetCaption(b);
        }
    }
    if (tooltipText) {
        IWinX* tw = (IWinX*)mLayout.get()->FindWindowByID(0x6526734, true);
        if (tw) {
            mTooltip = H::RawTip().Make();
            ((cSPUITooltipWinProc_s0063_4490_b*)mTooltip.get())->SetText(tooltipText, (void*)-1, 1);
            tw->AddWinProc(mTooltip.get());
        }
    }
}

// @ 0x004581d0
void SP::cSPEditorBudget::Shutdown()
{
    if (mLayout.get()) {
        mLayout.get()->Shutdown(true);
        (ARCv<cSPUILayout>&)mLayout = 0;
    }
    ((::MessageServer*)SP::MessageServer())->Send(this, 0x522f9ce, 0xffffd8f1);
    ((::MessageServer*)SP::MessageServer())->Send(this, 0x522f9cd, 0xffffd8f1);
    ((::MessageServer*)SP::MessageServer())->Send(this, 0x3150c27, 0xffffd8f1);
}

// ---- items of slice s004582b0 begin (stand-ins named with this object's address) ----
unsigned int ColorRGBToU32(const float* c);   // 0x00458a40 (defined below)
// Out-of-line vector helpers of the original (0x0041db10 / 0x0041dca0 / 0x0041ddb0).
struct V3_s004582b0 { float x, y, z; V3_s004582b0() {} V3_s004582b0(float ax, float ay, float az) { x = ax; y = ay; z = az; } };
V3_s004582b0 operator-(const V3_s004582b0& a, const V3_s004582b0& b);   // 0x0041db10
V3_s004582b0 operator*(const V3_s004582b0& a, const float& s);          // 0x0041dca0
struct Vector3_s0041ddb0;
Vector3_s0041ddb0* Vector3_Add(Vector3_s0041ddb0* a, const Vector3_s0041ddb0* b);  // 0x0041ddb0

struct IWin_s004582b0 {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22();
    virtual void SetFillColor(unsigned int c);                 // +0x5c
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
    virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31();
    virtual void SetCaption(const wchar_t* text);              // +0x80
};
struct WinRef_s004582b0 {
    IWin_s004582b0* mp;
    operator IWin_s004582b0*() const { return mp; }
    IWin_s004582b0* operator->() const { return mp; }
};
struct WinVec_s004582b0 {
    WinRef_s004582b0* mpBegin;
    WinRef_s004582b0& operator[](int i) { return mpBegin[i]; }
};
struct IntVec_s004582b0 {
    int* mpBegin;
    int& operator[](int i) { return mpBegin[i]; }
};
template <class T> inline const T& MaxT(const T& a, const T& b) { return a < b ? b : a; }

struct Budget_s004582b0 {
    char pad0[0x10];
    float mMoneyPerSecond;          // +0x10
    wchar_t mCurrencyChar;          // +0x14
    int mActualWealth;              // +0x18
    V3_s004582b0 mTargetColor;      // +0x1c
    V3_s004582b0 mActualColor;      // +0x28
    char pad1[0x44 - 0x34];
    WinVec_s004582b0 mWindows;      // +0x44
    char pad2[0x58 - 0x48];
    IntVec_s004582b0 mWealths;      // +0x58
    char pad3[0x6c - 0x5c];
    int mFlashTime;                 // +0x6c
    bool mFlashing;                 // +0x70
    bool mFlashActive;              // +0x71

    void Update(unsigned int dt);
};
// ---- items of slice s004582b0 end

// @ 0x004582b0
void Budget_s004582b0::Update(unsigned int dt) {
    struct H {
        static __forceinline void Pad11() { unsigned int slots[11]; (void)slots; }
        static __forceinline void Pad12() { unsigned int slots[12]; (void)slots; }
    };
    for (int i = 4; i > 0; --i) {
        mWealths[i] = mWealths[i - 1];
    }
    if (mWealths[0] < mActualWealth) {
        int stepUp = MaxT((int)((float)dt / 1000.0f * mMoneyPerSecond), 1);
        mWealths[0] = (int)SseMin((float)(mWealths[0] + stepUp), (float)mActualWealth);
        mTargetColor = V3_s004582b0(0.4f, 1.0f, 0.4f);
        mActualColor = mTargetColor;
    } else if (mWealths[0] > mActualWealth) {
        int stepDown = MaxT((int)((float)dt / 1000.0f * mMoneyPerSecond), 1);
        mWealths[0] = (int)SseMax((float)(mWealths[0] - stepDown), (float)mActualWealth);
        mTargetColor = V3_s004582b0(1.0f, 0.4f, 0.4f);
        mActualColor = mTargetColor;
    } else {
        mTargetColor = (const V3_s004582b0&)kBudgetColor;
    }
    Vector3_Add((Vector3_s0041ddb0*)&mActualColor, (const Vector3_s0041ddb0*)&((mTargetColor - mActualColor) * SseSaturate((float)dt * 0.0015f, 1.0f)));
    mWindows[0]->SetFillColor(ColorRGBToU32(&mActualColor.x));
    H::Pad12();
    for (int j = 0; j < 5; ++j) {
        if (mWindows[j]) {
            wchar_t cur[2];
            cur[0] = mCurrencyChar;
            cur[1] = 0;
            wchar_t text[40];
            SetMoneyString_008822e0((double)mWealths[j], text, 40, L"%-F%-p", cur);
            mWindows[j]->SetCaption(text);
        }
    }
    if (mFlashing && !mFlashActive && mActualWealth == mWealths[0]) {
        mFlashTime = 0;
        mFlashActive = true;
    }
    if (mFlashActive) {
        float fade;
        if (mFlashTime < g_0150c498 / 2)
            fade = (float)(g_0150c498 / 2 - mFlashTime) / (float)(g_0150c498 / 2);
        else
            fade = (float)(mFlashTime - g_0150c498 / 2) / (float)(g_0150c498 / 2);
        float col[4];
        col[0] = kBudgetColor[0]; col[1] = kBudgetColor[1]; col[2] = kBudgetColor[2]; col[3] = fade;
        mWindows[0]->SetFillColor(ColorRGBAToU32(col));
        H::Pad11();
        mFlashTime += dt;
        if (mFlashTime > g_0150c498) {
            if (!mFlashing || mActualWealth != mWealths[0]) {
                mWindows[0]->SetFillColor(ColorRGBToU32(kBudgetColor));
                H::Pad11();
                mFlashActive = false;
            } else {
                mFlashTime = mFlashTime % g_0150c498;
            }
        }
    }
}

// @ 0x00458a40
unsigned int ColorRGBToU32(const float* c)
{
    const int kRedShift = 16;
    const int kGreenShift = 8;
    const int kBlueShift = 0;
    const int kAlphaShift = 24;
    unsigned char r = SseSaturate255ToByteInPlace(c[0]);
    unsigned char g = SseSaturate255ToByteInPlace(c[1]);
    unsigned char b = SseSaturate255ToByteInPlace(c[2]);
    unsigned char a = SseSaturate255ToByteInPlace(1.0f);
    return (r << kRedShift) | (g << kGreenShift) | (b << kBlueShift) | (a << kAlphaShift);
}
// @ 0x00458b50
void cSPEditorBudget::SetTooltip(void* text)
{
    if (text != 0) {
        ((cSPUITooltipWinProc_s0063_4490_b*)mTooltip.get())->SetText((const wchar_t*)text, (void*)-1, 1);
    }
}

// Globals this file owns
extern "C" int g_0150c498 = 1000;   // 0x0150c498
