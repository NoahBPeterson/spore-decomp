// src/game/Spui/IMESupport.cpp -- migrated from slice(s) s007f5300, s007f42e0, s007f3380, s007f2340 by tools/migrate/rewrite.py
// Object file: Spui/IMESupport.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/Typesetter.h"
#include "EA/AutoRefCount.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWinControls/IWinTextEdit.h"
#include "EA/UTFWinControls/IWinGrid.h"
#include "EA/UTFWinControls/WinGridStandIn.h"
#include "EA/Text/Font.h"
#include "EA/Text/FontServer.h"
#include <new>
#include <intrin.h>
#include "EA/Text/TextStyle.h"
struct IMEServerWin32Ctor_s0084_a340 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void SetCanvas(int);  // 0x0084a340
};
struct IMEServerWin32Ctor_s0084_a350 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void SetSomething(int);  // 0x0084a350
};
struct VObj;
extern "C" void* FUN_005febd0(VObj*) throw(...);  // 0x005febd0
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Text { struct TextStyle; } }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
bool FUN_006ab760(void*, wchar_t const*);  // 0x006ab760

using EA::Text::LineLayout;

#pragma intrinsic(_InterlockedExchange)
typedef unsigned short wchar16;
#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
#define VTOBJ(p) (*(void***)(p))

typedef void*  (__thiscall* FPR0)(void*);
typedef void   (__thiscall* FV0)(void*);
typedef void   (__thiscall* FVI)(void*, int);
typedef void   (__thiscall* FVP)(void*, void*);
typedef void*  (__thiscall* FPRI)(void*, int);
typedef char   (__thiscall* FPC0)(void*);
typedef char   (__thiscall* FPCI)(void*, int);

// ---- external globals and functions (address in the comment)
extern void* g_vt_1414fd0;
extern void* g_vt_1414eb0;
extern void* g_vt_1414db8;
extern void* g_vt_1414dac;
extern "C" void* g_13eb394[];                                                       // 0x013eb394
extern "C" void* g_1414ba4[];                                                       // 0x01414ba4
extern "C" void* g_1414bb4[];                                                       // 0x01414bb4
extern "C" void* g_1414bc0[];                                                       // 0x01414bc0
extern "C" void* g_1414ce0[];                                                       // 0x01414ce0
// EA::UTFWin::Window under the name UTFSpore_Win32/Window.cpp defines its constructor, destructor and Shutdown by.
struct WindowLayout {
    WindowLayout();                                                                 // 0x00962a10
    virtual ~WindowLayout();                                                        // 0x00962740
    virtual bool Shutdown();                                                        // 0x00961e80
};
extern void* g_vt_1414d84;
extern void* g_vt_1414ba4;
extern void* g_vt_13eb90c;
extern void* g_vt_1452a38;
void* g_pIMEProxy = 0;   // 0x01542214
void* g_pIMEServer = 0;  // 0x01542210
extern const wchar_t g_ja_jp[] = L"ja-jp";
extern const char g_name_IMEServer[] = "UI/IME/IMEServer";
extern const char g_name_IMEProxy[] = "UI/IME/IMEProxy";
extern const char g_name_IMECandidateList[] = "UI/IME/IMECandidateList";
extern const char g_name_WinGrid[] = "UI/IME/WinGrid";
extern const char g_name_mpWinComposition[] = "UI/IME/mpWinComposition";
extern "C" float kComboBoxWidth;              // 0x01486ebc
extern const float kF_13eecd8;                // 0x013eecd8

extern "C" void* GetManager_00957f30() throw(...);
extern "C" void* GetManager_00957f30() throw(...);
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                                                     // 0x009512c0
void* __cdecl op_new(int size, const char* name, int a, int b, int c, int d);
void* __cdecl GetLocaleManager();                                                   // 0x0067de40
void* __cdecl SP_Canvas();
void* __cdecl GetInputManager();                                                    // 0x0067dce0
void* __cdecl EA_Messaging_GetServer();
extern "C" void* __cdecl GetManager_00957f30() throw(...);
void* __cdecl interface_cast(void* window);
bool  __cdecl DoFindNode(void* table, const wchar_t* key);
void* __cdecl GetTypesetter();                                                      // 0x0095fba0

struct WinTextEditCtor { void Ctor(); };
struct WinTextEditDtorStub { void Dtor(); };
void* __fastcall IMEServerWin32Ctor(void* self);                                      // 0x0084b2e0
namespace EA { namespace Messaging { class Server; Server* GetServer(); } }       // 0x00883860
extern "C" void* __cdecl FUN_0067dcf0();                                              // 0x0067dcf0 SP::Canvas
extern "C" unsigned int SP_InputManager() throw(...);                                 // 0x0067dce0
struct IMEProxyInit { bool Init(void* server, void* svc); };
struct IMEProxyMisc { };
struct AutoRefAssign { void* Assign(void* p); };
struct IMEProxyShutdown { };

struct SubObj {
    void* Get();
};

struct IMECompWindow {                 // subobject at +0x20c
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void SetColor(int index, int color);   // +0x20
    void* Get();
};

struct IWin {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e();
    virtual void SetFlag(int flag, int on);                      // +0x7c
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35();
    virtual void AddWindow(IWin* w);                             // +0xd8
    virtual void v37(); virtual void v38(); virtual void v39();
    virtual void BringToFront(IWin* w);                          // +0xe8
};

struct IWinMgr {
    virtual void v0();
    virtual IWin* GetMainWindow();                               // +0x04
};

struct WideFixedBuf {
    wchar16* mBegin;          // +0x00
    wchar16* mEnd;            // +0x04
    wchar16* mCapacity;       // +0x08
    int      mPad;            // +0x0c
    wchar16* mFixed;          // +0x10
    wchar16  mFixedBuf[0x100]; // +0x14
    WideFixedBuf(const wchar16* s);
    WideFixedBuf& append(const wchar_t* first, const wchar_t* last);
};

static inline uint32_t WLen(const wchar16* s)
{
    const wchar16* p = s;
    while (*p)
        ++p;
    return (uint32_t)(p - s);
}

extern "C" void* __cdecl StatusDisplay() throw(...);                          // 0x0067de40 locale manager
struct RefHolder {
    void* mp;
    void Init(void* p);                                           // 0x00572660 IRefCountPtr::IRefCountPtr
};
struct ProxyQueryMsg {
    void*    vt;        // +0x00
    long     rc;        // +0x04
    uint32_t handled;   // +0x08
    uint32_t pad0c;
    uint32_t a;         // +0x10
    uint32_t pad14;
    uint32_t b;         // +0x18
    uint32_t pad1c;
    uint32_t arg;       // +0x20
};

struct IMEProxyS {
    void*    mpVtbl;                      // +0x00
    long     mRefCount;                   // +0x04
    bool     mbInitialized;               // +0x08
    uint32_t mnTickCount;                 // +0x0c
    void*    mpMessageServer;             // +0x10
    int32_t  mPtX;                        // +0x14
    int32_t  mPtY;                        // +0x18
    bool     mbNonTextEditCompositionEnabled; // +0x1c
    void*    mpIMEServer;                 // +0x20
    void*    mpWinMgr;                    // +0x24
    void*    mpWinLastFocus;              // +0x28
    bool     mbWinCompositionEnabled;     // +0x2c
    void*    mpWinComposition;            // +0x30
    void*    mpWinCompositionTextStyle;   // +0x34
    bool     mbWinCandidateListEnabled;   // +0x38
    void*    mpWinCandidateList;          // +0x3c
    void*    mpWinCandidateListTextStyle; // +0x40

    bool Init(void* server, int);
    void SetupDefaultFonts();             // external 0x7F31E0
    void Shutdown();
    void ShutdownCandidateListImpl();
    bool ShutdownProxy();
    void* ScalarDelete(unsigned int flags);   // 0x007f4200
    bool Update();
    void StartCandidateList();
    void StartComposition();
    bool HandleMessage(uint32_t msgId, void* param);
};

struct IMEComp {
    bool HandleMessage(int msg, void* arg);
};
struct IMECand {
    bool HandleMessage(int msg, void* arg);
};

struct IMECompositionS {
    void*         mpVtbl0;          // +0x000
    void*         mpVtbl4;          // +0x004
    uint32_t      mWords8[0x80];    // +0x008..+0x207
    void*         mpWinBase208;     // +0x208
    IMECompWindow mAt20c;           // +0x20c
    uint32_t      mWords210[0x112]; // +0x210..+0x657
    void*         mpVtbl658;        // +0x658
    uint32_t      mUnused65c;       // +0x65c
    uint8_t       mb660;            // +0x660
    uint32_t      m664;             // +0x664
    uint32_t      mWords668[8];     // +0x668..+0x687
    void*         mp688;            // +0x688
    void*         mp68c;            // +0x68c
    uint32_t      mUnused690;       // +0x690
    void*         mp694;            // +0x694
    uint32_t      m698;             // +0x698
    uint32_t      m69c;             // +0x69c
    uint32_t      mUnused6a0[2];    // +0x6a0..+0x6a7
    int           c6a8;             // +0x6a8
    int           c6ac;             // +0x6ac
    int           c6b0;             // +0x6b0
    int           c6b4;             // +0x6b4
    void*         mp6b8;            // +0x6b8
    uint32_t      mTail[0x11];      // +0x6bc..+0x6ff

    __declspec(noinline) IMECompositionS* Construct();
    void Dtor();
    void SetFlag(int x);              // @ 0x7F4630
    void Helper(int param);           // @ 0x7F3BE0
    void SetWindowColors();           // @ 0x7F3A90
    bool OnChar(int, unsigned short ch); // @ 0x7F3B70
};

struct IMEServiceS {
    void* vftable;       // +0x00
    void* mpIMEServer;   // +0x04
    void* mpIMEProxy;    // +0x08
    bool Init();
};

struct Callee {
    void  f();   // 0x0095bb20 (equiv t3)
    void  f(int);
    void  f(void*);
    void  f(void*, int);
    void  f(int, int);
    void  f(void*, int, int);
    void  f(void*, void*, int, int);
    void  f(float);
    void  f(float, float);
    void  f(float, float, float);
    void  f6(float, float, float, float, float, float);   // 0x007fd650 (equiv t3)
    void  resize(int);
    void* ctor();   // 0x00804e20 (equiv t3)
    void* ctor2(int, int);   // 0x0093a560 (equiv t3)
    void* ctorff(float, float);
    void* ctorf(float);   // 0x007fd610 (equiv t3)
    bool  b();
    bool  b(void*);
    void* p();
    void* p(int);   // 0x0095bc10 (equiv t3)
    int64_t i64();   // 0x0093a3a0 (equiv t3)
};
struct VecCallee { void resize(int); };

struct CompTextUpdateArg {
    void*   mpText;   // +0x00
    uint8_t* mpAttrs; // +0x04
    int     mLength;  // +0x08
};

struct Obj {
    void  M5300(void* p);
    int   M53C0(void* p);
    bool  M53D0();
    void* M5410(int type);
    bool  M5460(int v);
    int   M5490();
    void  M54B0(int v);
    bool  M54E0();
    void  M55B0();
    bool  M55F0(void* ev);
    bool  M5660(void* p);
    void  M5690();
    void  M56C0();
    float M56E0();
    bool  M5710(float v);
    void  M58E0();
    bool  M5990();
    bool  M59E0(void* obj, int a2, int a3, int a4);
    bool  M5A60(void* ctx);
    bool  M5BD0(void* out, int, int);
    Obj*  M5C20();
    void  M5D00();
    void* M5FF0(char flags);
};
namespace __equiv_ann1 {
struct VecCallee {
    void resize();   // 0x004c0410 (equiv t2)
};
}

// @ 0x007f30e0
bool IMEProxyS::Init(void* server, int)
{
    if (mbInitialized) return true;
    mbInitialized = true;
    mpMessageServer = SP::MessageServer();
    mpIMEServer = server;
    mpWinMgr = GetManager_00957f30();
    ((void(__thiscall*)(void*, void*, int))VSLOT(mpMessageServer, 0x20))(mpMessageServer, this, 0x2ac44c0e);
    ((void(__thiscall*)(void*, void*, int))VSLOT(mpMessageServer, 0x20))(mpMessageServer, this, 0x2ac44c11);
    ((void(__thiscall*)(void*, void*, int))VSLOT(mpMessageServer, 0x20))(mpMessageServer, this, 0x2ac44ed1);
    ((void(__thiscall*)(void*, void*, int))VSLOT(mpMessageServer, 0x20))(mpMessageServer, this, 0x2ac44ed4);
    return true;
}

struct ImeView_s007f31e0_0 {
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual int s18(int);
};
struct ImeView_s007f31e0_1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct ImeView_s007f31e0_2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct ImeView_s007f31e0_3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct ImeView_s007f31e0_4 {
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33(int);
};
struct ImeView_s007f31e0_5 {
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33(int);
};

extern "C" unsigned char g_01541f8c[];
extern "C" int __cdecl FUN_00885bd0(...);
extern "C" int __fastcall FUN_00894280(char* self, int edx_unused, int a4);      // EATextStyle.cpp
namespace EA { namespace Text {
class TextStyleManager {
public:
    const TextStyle* GetStyle(uint32_t nStyleId, TextStyle* pStyle) const;       // 0x00894670
    uint32_t AddStyle(uint32_t nStyleId, const TextStyle* pStyle);               // 0x00894970
};
} }
namespace EA { namespace UTFWin { extern "C" IWindowMgr* GetManager_00957f30(); } }  // manager2.cpp
// @ 0x007f31e0
void __fastcall IMEProxy_SetupDefaultFonts(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int v_l632[158];
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1032;
    int t1034;
    int t1038;
    int t1040;
    int t1043;
    int t1049;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t1061;
    int v_l1264[158];
    float t1066;
    int t1067;
    int t1068;
    int t1072;
    int t1076;
    int t1080;
    int t1084;
    int t1085;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00885bd0((unsigned int)((int)1));
    t1008 = (int)(t1005);
    t1009 = (int)((int)(*(int*)g_01541f8c));
    t1010 = (int)(t1008);
    t1011 = (int)((EA::Text::TextStyleManager*)t1010)->GetStyle(t1009, 0);
    t1014 = (int)(t1011);
    if (t1014 == (int)0) {
        t1015 = (int)((int)&v_l632);
        t1016 = (int)new ((void*)t1015) EA::Text::TextStyle();
        t1019 = (int)((int)(*(int*)g_01541f8c));
        t1020 = (int)(t1008);
        t1021 = (int)((EA::Text::TextStyleManager*)t1020)->AddStyle(t1019, (const EA::Text::TextStyle*)t1016);
        t1024 = (int)(t1008);
        *(int*)g_01541f8c = (int)(t1021);
        t1025 = (int)((EA::Text::TextStyleManager*)t1024)->GetStyle(t1021, (EA::Text::TextStyle*)t1014);
        t1014 = (int)(t1025);
    }
    t1028 = (int)EA::UTFWin::GetManager_00957f30();
    t1032 = (int)(t1028);
    t1034 = (int)((ImeView_s007f31e0_0*)(t1032))->s18((int)((int)0));
    if (!(t1034 == (int)0 || (t1038 = (int)(t1034), t1040 = (int)((ImeView_s007f31e0_1*)(t1038))->s3((int)((int)(-817723759))), t1040 == (int)0)) || (t1043 = (int)(*(int*)((char*)(t1004) + 48)), !(t1043 == (int)0 || (t1040 = (int)((ImeView_s007f31e0_2*)(t1043))->s3((int)((int)(-817723759))), t1040 == (int)0)))) {
        t1049 = (int)(t1040);
        t1051 = (int)((ImeView_s007f31e0_3*)(t1049))->s5();
    } else {
        t1051 = (int)((int)(-562001342));
    }
    t1054 = (int)(t1008);
    t1055 = (int)((EA::Text::TextStyleManager*)t1054)->GetStyle(t1051, 0);
    if (t1055 == (int)0) {
        t1058 = (int)(t1008);
        t1055 = (int)((EA::Text::TextStyleManager*)t1058)->GetStyle((unsigned int)(-562001342), (EA::Text::TextStyle*)t1055);
    }
    t1061 = (int)((int)&v_l1264);
    ((EA::Text::TextStyle*)t1061)->EA::Text::TextStyle::TextStyle(*(const EA::Text::TextStyle*)t1055);
    t1066 = (float)((float)0);
    t1067 = (int)((int)&v_l1264);
    t1068 = (int)(t1014);
    (*(int*)&v_l1264[145]) = (int)((int)0);
    (*(int*)&v_l1264[146]) = (int)((int)1);
    (*(float*)&v_l1264[157]) = (float)(t1066);
    ((void(__thiscall*)(void*, int))&FUN_00894280)((void*)t1068, t1067);
    t1072 = (int)(*(int*)((char*)(t1004) + 48));
    if (t1072 != (int)0) {
        t1076 = (int)((int)(*(int*)g_01541f8c));
        ((ImeView_s007f31e0_4*)((t1072 + (int)(4))))->s33((int)(t1076));
    }
    t1080 = (int)(*(int*)((char*)(t1004) + 60));
    if (t1080 != (int)0) {
        t1084 = (int)((int)(*(int*)g_01541f8c));
        t1085 = (int)(t1080 + (int)4);
        ((ImeView_s007f31e0_5*)(t1085))->s33((int)(t1084));
    }
    return;
}

// @ 0x007f3320
void IMEProxyS::Shutdown()
{
    void* p = mpWinComposition;
    if (!p) return;
    void* a = ((void*(__thiscall*)(void*))VSLOT((char*)p + 0x20c, 0x10))((char*)p + 0x20c);
    void* b = ((void*(__thiscall*)(void*))VSLOT(mpWinMgr, 4))(mpWinMgr);
    ((void(__thiscall*)(void*))VSLOT(mpWinComposition, 0x1c))(mpWinComposition);
    ((void(__thiscall*)(void*, void*))VSLOT(b, 0xdc))(b, a);
    if (void* q = mpWinComposition) {
        mpWinComposition = 0;
        ((void(__thiscall*)(void*))VSLOT(q, 4))(q);
    }
}

// @ 0x007f3380
void IMEProxyS::ShutdownCandidateListImpl()
{
    if (mpWinCandidateList != 0) {
        void* cand4 = (char*)mpWinCandidateList + 4;
        void* r = ((void*(__thiscall*)(void*))VSLOT(mpWinMgr, 4))(mpWinMgr);
        ((void(__thiscall*)(void*))VSLOT(mpWinCandidateList, 0x1c))(mpWinCandidateList);
        ((void(__thiscall*)(void*, void*))VSLOT(r, 0xdc))(r, cand4);
        void* p = mpWinCandidateList;
        if (p != 0) {
            mpWinCandidateList = 0;
            ((void(__thiscall*)(void*))VSLOT(p, 4))(p);
        }
    }
}

namespace EA { namespace Text {
struct TextStyle;
class StyleManager {
public:
    TextStyle* GetStyle(uint32_t styleId, int base);              // 0x00894670
};
StyleManager* GetStyleManager(bool create);                       // 0x00885bd0
} }
namespace EA { namespace UTFWinControls {
struct Point2 {
    float x;
    float y;
    Point2() {}
    Point2(float px, float py) : x(px), y(py) {}
    Point2(const Point2& other) : x(other.x), y(other.y) {}
};
class WinTextEdit {   // defined in UTFSpore_Win32/TextEdit.cpp
public:
    Point2 GetCursorPoint(int index);                             // 0x0098e3a0
    bool Init();                                                  // 0x0098cc70
    void Shutdown();                                              // 0x0098c520
public:
    WinTextEdit();
};
} }
// EA::UTFWinControls::WinTextEdit with its real bases, for the interface casts and virtual calls below.
class TextEditWindow : public EA::UTFWin::Window, public EA::UTFWinControls::IWinTextEdit {   // 0x658
public:
    virtual int AddRef();
    virtual int Release();
    virtual ~TextEditWindow();
    virtual void* AsInterface(EA::COM::InterfaceId);
    // The input and layout handlers, +0x28..+0x88: 25 in retail, four of which stand in Window.h as slot_47..slot_50.
    virtual void Handler4();
    virtual void Handler5();
    virtual void Handler6();
    virtual void Handler7();
    virtual void Handler8();
    virtual void Handler9();
    virtual void Handler10();
    virtual void Handler11();
    virtual void Handler12();
    virtual void Handler13();
    virtual void Handler14();
    virtual void Handler15();
    virtual void Handler16();
    virtual void Handler17();
    virtual void Handler18();
    virtual void Handler19();
    virtual void Handler20();
    virtual void Handler21();
    virtual void Handler22();
    virtual void Handler23();
    virtual void Handler24();

    bool Init() { return ((EA::UTFWinControls::WinTextEdit*)this)->Init(); }
    uint32_t TextStyleId() const { return ((const uint32_t*)static_cast<const EA::UTFWin::Window*>(this))[0xc0 / 4]; }   // retail's Window::mTextStyle

    const wchar_t* TextBegin() const { return ((const wchar_t* const*)static_cast<const EA::UTFWin::Window*>(this))[0xb0 / 4]; }   // retail's Window::mText
    const wchar_t* TextEnd() const { return ((const wchar_t* const*)static_cast<const EA::UTFWin::Window*>(this))[0xb4 / 4]; }

    uint32_t mTextEditStorage[4];                                 // +0x210
    EA::RectT<float> mBorders;                                    // +0x220
    uint32_t mTextEditStorage230[0xf4];                           // +0x230
    bool     mCaretVisible;                                       // +0x600
    uint32_t mTextEditTail[0x15];                                 // +0x604
};
// The window an IME draws the text being composed in, over the control that has the focus.
class IMEComposition : public TextEditWindow, public EA::Messaging::IHandler {
public:
    virtual ~IMEComposition();
    virtual bool HandleMessage(unsigned int, void*);
    virtual void UpdateComposition();                             // +0x8c, 0x007f3750
    virtual void SetWindowColors();                               // +0x90, 0x007f3a90

    bool Init(void* messageServer);                               // 0x007f33d0
    void ShutdownComposition();                                   // 0x007f35d0
    float ParentWidth() { const EA::RectT<float>& area = GetParent()->GetPhysicalArea(); return area.mRight - area.mLeft; }
    float ParentHeight() { const EA::RectT<float>& area = GetParent()->GetPhysicalArea(); return area.mBottom - area.mTop; }

    EA::Messaging::Server* mpMessageServer;                       // +0x65c
    bool mbInitialized;                                           // +0x660
    uint32_t mStorage664[9];                                      // +0x664
    EA::AutoRefCount<EA::UTFWin::Window> mpFocusWindow;           // +0x688
    EA::AutoRefCount<TextEditWindow> mpFocusTextEdit;                 // +0x68c
    uint32_t mStorage690[10];                                     // +0x690
    EA::Text::TextStyle* mpTextStyle;                             // +0x6b8
};
struct S_0095fba0 { void FUN_0095fba0(); };                       // 0x0095fba0 EA::UTFWin::Window::GetTypesetter
typedef EA::Text::Typesetter* (S_0095fba0::*TypesetterGetter)();
// A rectangle copied component by component.
struct WindowArea : EA::RectT<float> {
    WindowArea(float left, float top, float right, float bottom) { mLeft = left; mTop = top; mRight = right; mBottom = bottom; }
    WindowArea(const EA::RectT<float>& area) { *this = area; }
    WindowArea& operator=(const EA::RectT<float>& area) { mLeft = area.mLeft; mTop = area.mTop; mRight = area.mRight; mBottom = area.mBottom; return *this; }
};
extern float g_fTwo;                                              // 0x01470f1c, defined in SPAudio/SPAudioSystem.cpp
// The object of class Class behind the interface Interface of a window, or null.
template <class Class, class Interface>
static __forceinline Class* WindowCast(EA::UTFWin::IWindow* window, uint32_t id)
{
    Interface* const object = window ? static_cast<Interface*>(window->AsInterface((EA::COM::InterfaceId)id)) : 0;
    return static_cast<Class*>(object);
}
// The start of an IWindow's vtable.
struct WindowVtable {
    void* mSlots[5];
    EA::UTFWin::IWindowMgr* (__thiscall* GetManager)(EA::UTFWin::IWindow* window);   // +0x14
};
const uint32_t kIID_IWindow = 0xeeee8218;
const uint32_t kIID_IWinTextEdit = 0xcf428691;
const uint32_t kTextEditFlagPassword = 0x80;

// @ 0x007f33d0
bool IMEComposition::Init(void*)
{
    if (!mbInitialized) {
        mbInitialized = true;
        mCaretVisible = true;
        TextEditWindow::Init();
        EA::Text::TextStyle* const style = EA::Text::GetStyleManager(true)->GetStyle(TextStyleId(), 0);
        // Retail reads the window's vtable pointer before it stores the style, which a plain GetManager() call never does.
        const WindowVtable* const windowVtable = *(const WindowVtable* const*)static_cast<EA::UTFWin::IWindow*>(this);
        mpTextStyle = style;
        EA::UTFWin::IWindow* const focus = windowVtable->GetManager(this)->GetFocus(0);
        mpFocusWindow = WindowCast<EA::UTFWin::Window, EA::UTFWin::IWindow>(focus, kIID_IWindow);
        if (mpFocusWindow) {
            mpFocusTextEdit = WindowCast<TextEditWindow, EA::UTFWinControls::IWinTextEdit>(focus, kIID_IWinTextEdit);
            if (!mpFocusTextEdit) {
                mbInitialized = false;
                mpFocusWindow.Reset();
                return false;
            }
            const bool password = mpFocusTextEdit->GetTextEditFlag(kTextEditFlagPassword);
            SetTextEditFlag(kTextEditFlagPassword, password);
            if (password)
                SetShadeColor(0);
        }
        SetWindowColors();
        UpdateComposition();
        GetManager()->SetFocus(0, this);
        mpMessageServer = (EA::Messaging::Server*)SP::MessageServer();
        mpMessageServer->AddHandler(this, 0x2ac44c14);
        mpMessageServer->AddHandler(this, 0x2ac44c1a);
        mpMessageServer->AddHandler(this, 0x2ac44c1b);
    }
    return true;
}

// @ 0x007f35d0
void IMEComposition::ShutdownComposition()
{
    if (mbInitialized) {
        EA::UTFWin::IWindowMgr* const manager = GetManager();
        if (mpFocusWindow) {
            if (manager) {
                if (mpFocusWindow->GetManager()) {
                    EA::UTFWin::IWindow* const focus = manager->GetFocus(0);
                    if (focus == static_cast<EA::UTFWin::IWindow*>(this) || manager->IsModal(focus))
                        manager->SetFocus(0, mpFocusWindow.get());
                }
            }
            mpFocusWindow.Reset();
        }
        mpFocusTextEdit.Reset();
        mpMessageServer->RemoveHandler(this, 0x2ac44c14, -9999);
        mpMessageServer->RemoveHandler(this, 0x2ac44c1a, -9999);
        mpMessageServer->RemoveHandler(this, 0x2ac44c1b, -9999);
        mbInitialized = false;
    }
    ((EA::UTFWinControls::WinTextEdit*)this)->Shutdown();
}

// @ 0x007f36e0
bool IMEComp::HandleMessage(int msg, void* arg)
{
    switch (msg) {
        case 0x2ac44c14: {
            void* s = (char*)this - 0x658;
            ((void(__thiscall*)(void*, int))VSLOT(s, 0x94))(s, *(int*)((char*)arg + 8));
            break;
        }
        case 0x2ac44c1a: {
            void* s = (char*)this - 0x658;
            ((void(__thiscall*)(void*, int))VSLOT(s, 0x98))(s, *(int*)((char*)arg + 8));
            break;
        }
        case 0x2ac44c1b: {
            void* s = (char*)this - 0x658;
            ((void(__thiscall*)(void*))VSLOT(s, 0x8c))(s);
            break;
        }
        default:
            break;
    }
    return true;
}

// @ 0x007f3750
void IMEComposition::UpdateComposition()
{
    if (mpFocusWindow && mpFocusTextEdit && mpFocusTextEdit->AsIWindow()->GetManager()) {
        mpFocusTextEdit->GetPhysicalArea();
        const int index = mpFocusTextEdit->GetCursorIndex();
        EA::Point2DT<float> cursor;
        cursor = (const EA::Point2DT<float>&)((EA::UTFWinControls::WinTextEdit*)mpFocusTextEdit.get())->GetCursorPoint(index);
        EA::Point2DT<float> position;
        position = mpFocusWindow->WindowToScreen(cursor);
        SetBorders(WindowArea(2.0f, 2.0f, 2.0f, 2.0f));

        EA::Text::Typesetter* const typesetter = (((S_0095fba0*)this)->*(TypesetterGetter)&S_0095fba0::FUN_0095fba0)();
        wchar_t placeholder[2] = { 0x5757, 0 };
        const wchar_t* text = TextBegin();
        uint32_t length = (uint32_t)(TextEnd() - TextBegin());
        if (!text || !*text) {
            text = placeholder;
            length = 2;
        }
        typesetter->LayoutLine(text, length, mBorders.mLeft, mBorders.mTop, mpTextStyle);
        const EA::Text::LineMetrics& metrics = typesetter->GetLineLayout().mLineMetrics;
        const float height = metrics.mfBaseline - metrics.mfDescent + mBorders.mBottom + mBorders.mTop;
        const float width = mBorders.mRight + metrics.mfSpace + mBorders.mLeft;
        position.y -= mBorders.mTop;
        EA::RectT<float> area;
        area.mLeft = position.x;
        area.mTop = position.y;
        area.mRight = area.mLeft + width;
        area.mBottom = area.mTop + height;
        SetPhysicalArea(area);
    } else {
        SetPhysicalPosition(g_fTwo, g_fTwo);
    }

    const EA::Point2DT<float> parentSize(ParentWidth(), ParentHeight());
    WindowArea area = GetPhysicalArea();
    bool moved = false;
    if (0.0f >= area.mLeft) {
        area.mLeft = 1.0f;
        moved = true;
    }
    if (0.0f >= area.mTop) {
        area.mTop = 1.0f;
        moved = true;
    }
    if (area.mRight >= parentSize.x) {
        const float offset = -(area.mRight - parentSize.x + 1.0f);
        area.mLeft += offset;
        area.mRight += offset;
        moved = true;
    }
    if (area.mBottom >= parentSize.y) {
        const float offset = -(area.mBottom - parentSize.y + 1.0f);
        area.mTop += offset;
        area.mBottom += offset;
        moved = true;
    }
    if (moved)
        SetPhysicalArea(area);
    Invalidate();
}

// @ 0x007f3a90
void IMECompositionS::SetWindowColors()
{
    c6ac = (int)0xff000000;
    c6b0 = (int)0xff000000;
    c6a8 = 0xffffffff;
    c6b4 = 0xff0000f0;
    mAt20c.SetColor(0, (int)0xff000000);
    mAt20c.SetColor(1, (int)0xffefefef);
    ((void(__thiscall*)(void*, int))VSLOT(&mpVtbl4, 0xac))(&mpVtbl4, -1);
}

struct TextSize2 {
    float x, y;
    TextSize2(float ax, float ay) : x(ax), y(ay) {}
};
// @ 0x007f3b00
extern "C" TextSize2 CalculateTextSize(int text, int style, int len, void* typesetter) throw(...)
{
    if (text != 0 && len != 0) {
        EA::Text::Typesetter* ts = (EA::Text::Typesetter*)typesetter;
        ts->LayoutLine((wchar_t const*)text, style, 0.0f, 0.0f, (EA::Text::TextStyle const*)len);
        EA::Text::LineLayout& ll = ts->GetLineLayout();
        return TextSize2(ll.mLineMetrics.mfSpace, ll.mLineMetrics.mfBaseline - ll.mLineMetrics.mfDescent);
    }
    return TextSize2(0.0f, 0.0f);
}

// @ 0x007f3b70
bool IMECompositionS::OnChar(int, unsigned short ch)
{
    if (mp68c) {
        struct KeyMsg {
            int pad0;
            int pad4;
            int type;
            int flags;
            int ch;
            int mod;
            int pad18;
        } msg;
        msg.type = 5;
        msg.ch = ch;
        msg.mod = 0;
        msg.flags = 0;
        void* win = (char*)mp68c + 4;
        void* mgr = GetManager_00957f30();
        ((void(__thiscall*)(void*, int, void*, void*, int))VSLOT(mgr, 0x10))(
            mgr, 0, win, &msg, 0);
        ((void(__thiscall*)(void*))VSLOT(this, 0x8c))(this);
    }
    return true;
}

// @ 0x007f3be0
void IMECompositionS::Helper(int param)
{
    if (param) {
        IMECompWindow* p = &mAt20c;
        void* r = p->Get();
        ((void(__thiscall*)(void*, void*, int))VSLOT(p, 0x8c))(p, r, 1);
    }
}

namespace EA { namespace Text { FontServer* GetFontServer(bool bCreateIfNotFound); } }   // 0x00885a60
// EA::UTFWinControls::WinGrid with its real bases, for the interface casts and virtual calls below.
class GridWindow : public EA::UTFWin::Window, public EA::UTFWinControls::IWinGrid {   // 0xa90
public:
    virtual int AddRef();
    virtual int Release();
    virtual ~GridWindow();
    virtual void* AsInterface(EA::COM::InterfaceId);

    uint32_t mGridStorage[0x220];                                 // +0x210
};
static __forceinline GridWindow* NewGridWindow()
{
    void* const mem = AllocAligned(sizeof(GridWindow), 8, g_name_WinGrid, (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0());
    return (GridWindow*)new (mem) Grid_00977600;
}
// The candidates an IME offers for the text it is composing, and the one that is selected.
struct IMECandidates {
    const wchar_t* const* mpText;                                 // +0x00
    uint32_t              mCount;                                 // +0x04
    int                   mSelection;                             // +0x08
};

struct FontMetrics_s007f49b0 {                                    // EA::Text::FontMetrics
    uint32_t mnSize;                                              // +0x00
    float    mfPitch, mfEmSize, mfItalicAngle, mfAdvanceXMax, mfHAdvanceXMax, mfAscent, mfDescent;
    float    mfLineHeight;                                        // +0x20
    float    mData24[8];
    FontMetrics_s007f49b0() : mnSize(0) {}
};

struct BasicString16;
extern "C" BasicString16* __cdecl FUN_004c0530(BasicString16* self, const wchar_t* format, ...) throw(...);        // 0x004c0530
extern "C" void AnchorWindowToWindow_00807340(EA::UTFWin::IWindow* window, EA::UTFWin::IWindow* anchor, uint32_t flags, int offset) throw(...);  // 0x00807340
char* __fastcall FUN_007f30d0(char* window);                      // 0x007f30d0 the window's IWindow

// eastl::fixed_string<wchar_t, 256>
struct FixedString16 {
    wchar_t* mpBegin;                                             // +0x00
    wchar_t* mpEnd;                                               // +0x04
    wchar_t* mpCapacity;                                          // +0x08
    int      mPad;                                                // +0x0c
    wchar_t* mpPoolBegin;                                         // +0x10
    wchar_t  mBuffer[0x100];                                      // +0x14
    FixedString16() : mpPoolBegin(mBuffer) { Reset(); }
    FixedString16(const wchar_t* text) : mpPoolBegin(mBuffer)
    {
        Reset();
        ((WideFixedBuf*)this)->append(text, text + WLen((const wchar16*)text));
    }
    ~FixedString16()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void Reset() { mpBegin = mpEnd = mBuffer; mpCapacity = mpBegin + 0x100; *mpBegin = 0; }
    const wchar_t* data() const { return mpBegin; }
    uint32_t length() const { return (uint32_t)(mpEnd - mpBegin); }
};

// The window that lists the candidates for the text an IME is composing.
class IMECandidateList : public EA::UTFWin::Window, public EA::Messaging::IHandler {
public:
    virtual ~IMECandidateList();
    virtual bool HandleMessage(unsigned int, void*);

    void* Ctor();                                                 // 0x007f3c10
    void Destruct();                                              // 0x007f3cc0
    void ShutdownList();                                          // 0x007f4090
    bool Init(void* messageServer);                               // 0x007f3d20
    void SetupWindow(const IMECandidates& candidates);            // 0x007f49b0
    float GetTextWidth(const wchar_t* text, uint32_t length);
    float ParentWidth() { const EA::RectT<float>& area = GetParent()->GetPhysicalArea(); return area.mRight - area.mLeft; }
    float ParentHeight() { const EA::RectT<float>& area = GetParent()->GetPhysicalArea(); return area.mBottom - area.mTop; }
    const uint32_t& TextStyleId() const { return ((const uint32_t*)this)[0xc0 / 4]; }   // retail's Window::mTextStyle

    EA::Messaging::Server* mpMessageServer;                       // +0x210
    bool mbInitialized;                                           // +0x214
    uint32_t mStorage218[7];                                      // +0x218
    EA::AutoRefCount<EA::UTFWin::Window> mpFocusWindow;           // +0x234
    EA::AutoRefCount<GridWindow> mpWinGrid;                       // +0x238
    EA::Text::TextStyle* mpTextStyle;                             // +0x23c
    EA::AutoRefCount<EA::Text::Font> mpFont;                      // +0x240
};

// @ 0x007f3c10
void* IMECandidateList::Ctor()
{
    ((WindowLayout*)this)->WindowLayout::WindowLayout();
    __assume(this != 0);   // no null test when adjusting to the IHandler base
    void* volatile* const handlerVtable = (void* volatile*)static_cast<EA::Messaging::IHandler*>(this);
    *handlerVtable = g_13eb394;
    _ReadWriteBarrier();
    mbInitialized = false;
    mStorage218[0] = 0;
    *(void**)this = g_1414ce0;
    *(void**)static_cast<EA::UTFWin::IWindow*>(this) = g_1414bc0;
    *handlerVtable = g_1414bb4;
    _ReadWriteBarrier();
    mpFocusWindow.mpObject = 0;
    mpWinGrid.mpObject = 0;
    mpTextStyle = 0;
    mpFont.mpObject = 0;
    return this;
}

// @ 0x007f3cc0
void IMECandidateList::Destruct()
{
    __assume(this != 0);   // no null test when adjusting to the IHandler base
    void* volatile* const handlerVtable = (void* volatile*)static_cast<EA::Messaging::IHandler*>(this);
    *(void**)this = g_1414ce0;
    *(void**)static_cast<EA::UTFWin::IWindow*>(this) = g_1414bc0;
    *handlerVtable = g_1414bb4;
    EA::Text::Font* const font = *(EA::Text::Font* volatile*)&mpFont.mpObject;
    if (font) font->Release();
    GridWindow* const grid = *(GridWindow* volatile*)&mpWinGrid.mpObject;
    if (grid) grid->Release();
    EA::UTFWin::Window* const focus = *(EA::UTFWin::Window* volatile*)&mpFocusWindow.mpObject;
    if (focus) focus->Release();
    *handlerVtable = g_13eb394;
    ((WindowLayout*)this)->WindowLayout::~WindowLayout();
}

// @ 0x007f3d20
bool IMECandidateList::Init(void*)
{
    if (!mbInitialized) {
        mbInitialized = true;
        const EA::RectT<float> bounds = { 10.0f, 10.0f, 100.0f, 100.0f };
        SetPhysicalArea(bounds);
        mpFocusWindow = static_cast<EA::UTFWin::Window*>(GetManager()->GetFocus(0));
        if (mpFocusWindow) {
            const EA::RectT<float>& area = mpFocusWindow->GetPhysicalArea();
            const EA::Point2DT<float> corner(area.mLeft, area.mBottom);
            SetPhysicalPosition(corner.x, corner.y);
        } else {
            SetPhysicalPosition(32.0f, 32.0f);
        }
        SetFillColor(0x80808080);
        EA::UTFWin::Window::Init();
        mpTextStyle = EA::Text::GetStyleManager(true)->GetStyle(TextStyleId(), 0);
        mpFont = EA::Text::GetFontServer(true)->GetFont(mpTextStyle, 0, 0, 0xffff, (EA::Text::Script)-1, true);

        mpWinGrid = NewGridWindow();
        mpWinGrid->SetGutters(0.0f, 0.0f, 0.0f, 0.0f);
        mpWinGrid->ActLikeAListbox(2, 1, true);
        mpWinGrid->SetGridFlag(0x2, false);
        mpWinGrid->SetGridFlag(0x4, false);
        mpWinGrid->SetGridFlag(0x200, true);
        mpWinGrid->SetGridFlag(0x20, true);
        mpWinGrid->SetGridFlag(0x40, false);
        mpWinGrid->SetGridFlag(0x1000, true);
        mpWinGrid->SetGridFlag(0x1, false);
        mpWinGrid->AsIWindow()->SetFlag(2, false);
        mpWinGrid->AsIWindow()->SetFillColor(0xffefefef);
        mpWinGrid->SetDefaultTextColor(0xffefefef, 1);
        ChildAdd(mpWinGrid->AsIWindow());

        mpMessageServer = (EA::Messaging::Server*)SP::MessageServer();
        mpMessageServer->AddHandler(this, 0x2ac44ed8);
        mpMessageServer->AddHandler(this, 0x2ac44ef0);
    }
    return true;
}

// @ 0x007f4090
void IMECandidateList::ShutdownList()
{
    if (mbInitialized) {
        EA::UTFWin::IWindowMgr* const manager = GetManager();
        if (mpFocusWindow) {
            if (manager) {
                if (mpFocusWindow->GetManager())
                    manager->SetFocus(0, mpFocusWindow.get());
            }
            mpFocusWindow.Reset();
        }
        mpMessageServer->RemoveHandler(this, 0x2ac44ed8, -9999);
        mpMessageServer->RemoveHandler(this, 0x2ac44ef0, -9999);
        mbInitialized = false;
        _ReadWriteBarrier();
        mpFont.Reset();
    }
    ((WindowLayout*)this)->WindowLayout::Shutdown();
}

// @ 0x007f4170
bool IMECand::HandleMessage(int msg, void* arg)
{
    switch (msg) {
        case 0x2ac44ed8: {
            void* s = (char*)this - 0x20c;
            ((void(__thiscall*)(void*, int))VSLOT(s, 0x88))(s, *(int*)((char*)arg + 8));
            break;
        }
        case 0x2ac44ef0: {
            void* s = (char*)this - 0x20c;
            ((void(__thiscall*)(void*, int))VSLOT(s, 0x8c))(s, *(int*)((char*)arg + 8));
            break;
        }
        default:
            break;
    }
    return true;
}

// @ 0x007f4200
// IMEProxy's scalar deleting destructor (its two members are the composition and candidate-list windows).
void* IMEProxyS::ScalarDelete(unsigned int flags)
{
    void* volatile* const vtable = (void* volatile*)this;
    *vtable = g_1414ba4;
    void* p = *(void* volatile*)&mpWinCandidateList;
    if (p) ((void(__thiscall*)(void*))VSLOT(p, 4))(p);
    p = *(void* volatile*)&mpWinComposition;
    if (p) ((void(__thiscall*)(void*))VSLOT(p, 4))(p);
    *vtable = g_13eb394;
    if (flags & 1) ::operator delete[](this);
    return this;
}

// @ 0x007f4250
bool IMEProxyS::ShutdownProxy()
{
    if (!mbInitialized) return true;
    bool hasCand = mpWinCandidateList != 0;
    mbInitialized = false;
    if (hasCand) ShutdownCandidateListImpl();
    if (mpWinComposition) Shutdown();
    ((void(__thiscall*)(void*, int))VSLOT(mpIMEServer, 0x14))(mpIMEServer, 0);
    ((void(__thiscall*)(void*, void*, int, int))VSLOT(mpMessageServer, 0x2c))(
        mpMessageServer, this, 0x2ac44c0e, 0xffffd8f1);
    ((void(__thiscall*)(void*, void*, int, int))VSLOT(mpMessageServer, 0x2c))(
        mpMessageServer, this, 0x2ac44c11, 0xffffd8f1);
    ((void(__thiscall*)(void*, void*, int, int))VSLOT(mpMessageServer, 0x2c))(
        mpMessageServer, this, 0x2ac44ed1, 0xffffd8f1);
    ((void(__thiscall*)(void*, void*, int, int))VSLOT(mpMessageServer, 0x2c))(
        mpMessageServer, this, 0x2ac44ed4, 0xffffd8f1);
    return true;
}

// The interfaces the proxy talks to, by slot.
struct Window_007f42e0 {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual void* Cast(unsigned int type);   // +0x0c
    virtual void* GetWindow();                 // +0x10
};
struct WindowManager_007f42e0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual Window_007f42e0* GetFocus(int user);   // +0x48
};
struct InputServer_007f42e0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18();
    virtual bool IsShown();          // +0x1c
    virtual void Show(bool show);   // +0x20
};
struct LocaleManager_007f42e0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void* GetLocale();   // +0x14
};
struct TextStyle_007f42e0 {
    virtual void s00();
    virtual void Release();              // +0x04
    virtual void t00(); virtual void t04(); virtual void t08(); virtual void t0c(); virtual void t10(); virtual void t14(); virtual void t18(); virtual void t1c(); virtual void t20(); virtual void t24(); virtual void t28(); virtual void t2c(); virtual void t30(); virtual void t34(); virtual void t38(); virtual void t3c();
    virtual bool HasFlag(int flag);   // +0x48
};
struct TextStylePtr_007f42e0 {
    TextStyle_007f42e0* mp;
    __declspec(noalias) TextStylePtr_007f42e0(void* p);   // 0x00572660
};
// The position query (size 0x28): the payload base is constructed first and laid out after the interface.
struct QueryData_007f42e0 {
    unsigned int mData[8];
    QueryData_007f42e0(unsigned int id) { mData[6] = id; }
};
struct AtomicInt_007f42e0 {
    volatile long mnValue;
    AtomicInt_007f42e0(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_007f42e0 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_007f42e0 mnRefCount;   // +0x04
    MessageInterface_007f42e0() : mnRefCount(0) {}
};
struct PositionQuery_007f42e0 : QueryData_007f42e0, MessageInterface_007f42e0 {
    PositionQuery_007f42e0(unsigned int id) : QueryData_007f42e0(id) {  }
    virtual void Slot0();
};
struct MessageServer_007f42e0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void Post(unsigned int id, MessageInterface_007f42e0* message, int flags);   // +0x14
};
// @ 0x007f42e0
bool IMEProxyS::Update()
{
    if ((++mnTickCount & 3) != 0)
        return true;
    if (mpWinMgr == 0 || mpIMEServer == 0)
        return true;

    Window_007f42e0* const focus = ((WindowManager_007f42e0*)mpWinMgr)->GetFocus(0);
    bool focused = false;
    if (mpWinLastFocus != focus) {
        if (((InputServer_007f42e0*)mpIMEServer)->IsShown()) {
            bool hide = false;
            if (mpWinComposition) {
                if (((Window_007f42e0*)((char*)mpWinComposition + 0x20c))->GetWindow() != focus)
                    hide = true;
            }
            if (!hide) {
                if (mpWinCandidateList && (char*)mpWinCandidateList + 4 != (char*)focus)
                    hide = true;
            }
            if (hide)
                ((InputServer_007f42e0*)mpIMEServer)->Show(false);
        }
        bool noKeyboard = false;
        if (FUN_006ab760(((LocaleManager_007f42e0*)StatusDisplay())->GetLocale(), g_ja_jp)) {
            TextStylePtr_007f42e0 style(FUN_005febd0((VObj*)focus));
            if (style.mp) {
                noKeyboard = style.mp->HasFlag(0x80);
                style.mp->Release();
            }
        }
        if (mpWinLastFocus != focus && !((InputServer_007f42e0*)mpIMEServer)->IsShown() && focus->Cast(0xcf428691)) {
            ((InputServer_007f42e0*)mpIMEServer)->Show(noKeyboard == false);
            focused = true;
        }
        mpWinLastFocus = focus;
        focused = focused || mbNonTextEditCompositionEnabled;
        mPtX = 0x7fffffff;
        mPtY = 0x7fffffff;
        if (!mbNonTextEditCompositionEnabled && focus) {
            if (focus->Cast(0xcf428691) || ((Window_007f42e0*)mpWinLastFocus)->Cast(0x1382be3e) || ((Window_007f42e0*)mpWinLastFocus)->Cast(0x9fedbcdb))
                focused = (noKeyboard == false);
        }
        if (!focused) {
            PositionQuery_007f42e0 query(0xbe10a20);
            query.mData[2] = 2;
            query.mData[4] = 2;
            query.mData[0] = 0;
            ((MessageServer_007f42e0*)mpMessageServer)->Post(0xbe10a20, &query, 0);
            if (query.mData[0]) {
                focused = (noKeyboard == false);
                mPtX = (int)query.mData[2];
                mPtY = (int)query.mData[4];
            }
            if (!focused && ((InputServer_007f42e0*)mpIMEServer)->IsShown())
                ((InputServer_007f42e0*)mpIMEServer)->Show(false);
        }
    }
    return true;
}

// @ 0x007f4500
void IMEProxyS::StartCandidateList()
{
    if (!mbWinCandidateListEnabled)
        return;
    if (mpWinCandidateList != 0)
        return;
    IWin* window = ((IWinMgr*)mpWinMgr)->GetMainWindow();
    if (mpWinCandidateList == 0) {
        void* mem = AllocAligned(0x244, 4, g_name_IMECandidateList, (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
        ((AutoRefAssign*)&mpWinCandidateList)->Assign(mem ? ((IMECandidateList*)mem)->Ctor() : 0);
    }
    if (mpWinCandidateList == 0)
        return;
    SetupDefaultFonts();
    IWin* win = mpWinCandidateList ? (IWin*)((char*)mpWinCandidateList + 4) : 0;
    window->AddWindow(win);
    window->BringToFront(win);
    win->SetFlag(4, 0);
    ((IMECandidateList*)mpWinCandidateList)->Init(mpMessageServer);
}

// @ 0x007f45b0
void IMECompositionS::Dtor()
{
    mpVtbl0 = &g_vt_1414fd0;
    mpVtbl4 = &g_vt_1414eb0;
    *(void**)&mAt20c = &g_vt_1414db8;
    mpVtbl658 = &g_vt_1414dac;
    _ReadWriteBarrier();
    void* p1 = mp694;
    if (p1 && *(int*)((char*)p1 - 4) != 0)
        operator delete[](p1);
    void* p2 = mp68c;
    if (p2)
        ((FV0)VTOBJ(p2)[4 / 4])(p2);
    void* p3 = mp688;
    if (p3)
        ((FV0)VTOBJ(p3)[4 / 4])(p3);
    mpVtbl658 = g_13eb394;
    ((WinTextEditDtorStub*)this)->Dtor();
}

// @ 0x007f4630
void IMECompositionS::SetFlag(int x)
{
    void* sub = &mpWinBase208;
    ((void(__thiscall*)(void*, int, int))VTOBJ(sub)[0x60 / 4])(sub, x, 1);
}
void * __fastcall IMEServerWin32Ctor(void *);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s007f4710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc1_s007f4710 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s007f4710 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s007f4710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_01414ba4[];
extern "C" unsigned char g_01414d84[];
extern "C" unsigned char g_0141506c[];
extern "C" unsigned char g_0141507c[];
// @ 0x007f4710
bool IMEServiceS::Init()
{
    int t1015;
    int t1052;
    int t1005 = (int)this;
    int t1006 = (int)EA::Messaging::GetServer();
    int t1009 = 0;
    int t1011 = (int)operator new[](216, (char const *)g_0141507c, (int)t1009, (unsigned int)t1009, (char const *)t1009, (int)t1009);
    if (t1011 != t1009) {
        t1015 = (int)IMEServerWin32Ctor((void *)t1011);
    } else {
        t1015 = 0;
    }
    *(int*)&mpIMEServer = t1015;
    ((IMEServerWin32Ctor_s0084_a340*)(*(int*)&mpIMEServer))->SetCanvas((int)((unsigned int)((int(__cdecl*)(...))&FUN_0067dcf0)()));
    ((IMEServerWin32Ctor_s0084_a350*)(*(int*)&mpIMEServer))->SetSomething((int)((unsigned int)(int)SP_InputManager()));
    ((il2c_vc0_s007f4710*)(*(int*)&mpIMEServer))->s6(t1006);
    ((il2c_vc1_s007f4710*)(*(int*)&mpIMEServer))->s1();
    int t1044 = (int)operator new[](68, (char const *)g_0141506c, (int)t1009, (unsigned int)t1009, (char const *)t1009, (int)t1009);
    if (t1044 != t1009) {
        *(int*)t1044 = (int)g_01414d84;
        _InterlockedExchange((long volatile*)((t1044 + 4)), (long)(0));
        *(int*)t1044 = (int)g_01414ba4;
        *(unsigned char*)((char*)t1044 + 8) = (unsigned char)((unsigned char)t1009);
        *(int*)((char*)t1044 + 12) = t1009;
        *(int*)((char*)t1044 + 16) = t1009;
        _ReadWriteBarrier();
        *(int*)((char*)t1044 + 20) = 2147483647;
        *(int*)((char*)t1044 + 24) = 2147483647;
        unsigned char t1051 = 1;
        *(unsigned char*)((char*)t1044 + 28) = (unsigned char)((unsigned char)t1009);
        *(int*)((char*)t1044 + 32) = t1009;
        *(int*)((char*)t1044 + 36) = t1009;
        *(int*)((char*)t1044 + 40) = t1009;
        *(unsigned char*)((char*)t1044 + 44) = (unsigned char)t1051;
        *(int*)((char*)t1044 + 48) = t1009;
        *(int*)((char*)t1044 + 52) = t1009;
        *(unsigned char*)((char*)t1044 + 56) = (unsigned char)t1051;
        *(int*)((char*)t1044 + 60) = t1009;
        *(int*)((char*)t1044 + 64) = t1009;
        t1052 = t1044;
    } else {
        t1052 = 0;
    }
    int t1053 = *(int*)&mpIMEProxy;
    if (t1052 != t1053) {
        if (t1052 != t1009) {
            ((il2c_vc2_s007f4710*)t1052)->s2();
        }
        *(int*)&mpIMEProxy = t1052;
        if (t1053 != t1009) {
            ((il2c_vc3_s007f4710*)t1053)->s3();
        }
    }
    int t1066 = *(int*)&mpIMEProxy;
    if (t1066 == t1009) {
        return false;
    }
    return (bool)((unsigned char)((bool)((IMEProxyS*)t1066)->Init((void *)mpIMEServer, (int)t1006)));
}

// @ 0x007f4860
namespace Sims3 {
namespace UI {
void IMEServiceShutdown()
{
    if (g_pIMEProxy) {
        ((IMEProxyS*)g_pIMEProxy)->ShutdownProxy();
        void* p = g_pIMEProxy;
        if (p) {
            g_pIMEProxy = 0;
            ((FV0)VTOBJ(p)[0xc / 4])(p);
        }
    }
    if (g_pIMEServer) {
        void* p = g_pIMEServer;
        ((FV0)VTOBJ(p)[8 / 4])(p);
        if (g_pIMEServer) {
            ((void(__thiscall*)(void*, int))VTOBJ(g_pIMEServer)[0 / 4])(g_pIMEServer, 1);
        }
        g_pIMEServer = 0;
    }
}
}
}  // namespace Sims3::UI

// @ 0x007f48d0
WideFixedBuf::WideFixedBuf(const wchar16* s)
{
    wchar16* pFixed = mFixedBuf;
    mFixed = pFixed;
    _ReadWriteBarrier();
    mCapacity = pFixed + 0x100;
    mEnd = pFixed;
    mBegin = pFixed;
    *mBegin = 0;
    append(reinterpret_cast<const wchar_t*>(s), reinterpret_cast<const wchar_t*>(s + WLen(s)));
}

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01414dac[];
extern "C" unsigned char g_01414db8[];
extern "C" unsigned char g_01414eb0[];
extern "C" unsigned char g_01414fd0[];
// @ 0x007f4920
IMECompositionS* IMECompositionS::Construct()
{
    int t1002 = (int)this;
    ((EA::UTFWinControls::WinTextEdit*)this)->EA::UTFWinControls::WinTextEdit::WinTextEdit();
    int* vp1 = (int*)((char*)t1002 + 1624);
    *vp1 = (int)g_013eb394;
    *(unsigned char*)((char*)t1002 + 1632) = (unsigned char)(0);
    *(int*)((char*)t1002 + 1636) = 0;
    *(int*)t1002 = (int)g_01414fd0;
    int* vp2 = (int*)((char*)t1002 + 4);
    *vp2 = (int)g_01414eb0;
    int* vp3 = (int*)((char*)t1002 + 524);
    *vp3 = (int)g_01414db8;
    int* vp4 = (int*)((char*)t1002 + 1624);
    *vp4 = (int)g_01414dac;
    *(int*)((char*)t1002 + 1672) = 0;
    *(int*)((char*)t1002 + 1676) = 0;
    *(int*)((char*)t1002 + 1684) = 0;
    *(int*)((char*)t1002 + 1692) = 0;
    *(int*)((char*)t1002 + 1688) = 0;
    *(int*)((char*)t1002 + 1720) = 0;
    int t1007 = (-1);
    *(int*)((char*)t1002 + 1704) = t1007;
    *(int*)((char*)t1002 + 1708) = t1007;
    *(int*)((char*)t1002 + 1712) = t1007;
    *(int*)((char*)t1002 + 1716) = t1007;
    return (IMECompositionS*)t1002;
}

template <class T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }

inline float IMECandidateList::GetTextWidth(const wchar_t* text, uint32_t length)
{
    EA::Text::Typesetter* const typesetter = (((S_0095fba0*)this)->*(TypesetterGetter)&S_0095fba0::FUN_0095fba0)();
    const EA::Text::TextStyle* const style = mpTextStyle;
    if (text && style) {
        typesetter->LayoutLine(text, length, 0.0f, 0.0f, style);
        return typesetter->GetLineLayout().mLineMetrics.mfSpace;
    }
    return 0.0f;
}

// Fills the grid with the candidates, sizes the window to them and keeps it inside its parent, next to the text.
// @ 0x007f49b0
void IMECandidateList::SetupWindow(const IMECandidates& candidates)
{
    FontMetrics_s007f49b0 metrics;
    mpFont->GetFontMetrics((EA::Text::FontMetrics&)metrics);
    const float lineHeight = metrics.mfLineHeight;

    EA::RectT<int> used;
    mpWinGrid->GetCellUsedRange(used);
    const int rows = used.mBottom - used.mTop;
    if (rows != 0)
        mpWinGrid->DeleteRows(0, rows, 3);
    mpWinGrid->SetDefaultRowHeight(lineHeight);

    int numberWidth, textWidth;
    textWidth = numberWidth = 12;
    for (uint32_t i = 0; i < candidates.mCount; ++i) {
        FixedString16 number;
        FUN_004c0530((BasicString16*)&number, L"%d", i + 1);
        mpWinGrid->SetCellTextValue(0, i, number.data(), number.length(), 1, false);
        const int width = (int)GetTextWidth(number.data(), number.length()) + 2;
        if (numberWidth < width)
            numberWidth = width;

        FixedString16 text(candidates.mpText[i]);
        mpWinGrid->SetCellTextValue(1, i, text.data(), text.length(), 1, false);
        const int width2 = (int)GetTextWidth(text.data(), text.length()) + 2;
        if (textWidth < width2)
            textWidth = width2;
    }

    numberWidth += 4;
    textWidth += 4;
    const float gutter = lineHeight * 0.125f;
    const uint32_t visibleRows = Min(candidates.mCount, 9u);
    const float gutters = gutter * 2.0f;
    const float width = (float)(numberWidth + textWidth) + gutters;
    const float height = (gutters + lineHeight) * (float)visibleRows;
    mpWinGrid->SetCellGutters(gutter, gutter, gutter, gutter);
    mpWinGrid->SetColumnWidth(0, 1, (float)numberWidth + gutters);
    mpWinGrid->SetColumnWidth(1, 1, (float)textWidth + gutters);
    mpWinGrid->AsIWindow()->SetPhysicalSize(width, height);
    mpWinGrid->AsIWindow()->SetPhysicalPosition(6.0f, 6.0f);
    mpWinGrid->SetSelection(0, candidates.mSelection);
    mpWinGrid->MakeCellVisible(0, candidates.mSelection);

    const EA::Point2DT<float> size(width + 14.0f, height + 12.0f);
    SetPhysicalSize(size.x, size.y);
    const EA::Point2DT<float> parentSize(ParentWidth(), ParentHeight());
    WindowArea area = GetPhysicalArea();
    bool moved = false;
    if (mpFocusWindow) {
        const uint32_t anchors[4] = { 0x14, 0x12, 0x84, 0x82 };
        const WindowArea parentArea = GetParent()->GetPhysicalArea();
        uint32_t i = 0;
        EA::UTFWin::IWindow* const self = (EA::UTFWin::IWindow*)FUN_007f30d0((char*)this);
        for (; i < 4; ++i) {
            AnchorWindowToWindow_00807340(mpFocusWindow, self, anchors[i], 0);
            area = GetPhysicalArea();
            if (area.mLeft >= parentArea.mLeft && parentArea.mRight >= area.mRight && area.mTop >= parentArea.mTop && parentArea.mBottom >= area.mBottom)
                break;
        }
    } else {
        if (0.0f >= area.mLeft) {
            area.mLeft = 1.0f;
            moved = true;
        }
        if (0.0f >= area.mTop) {
            area.mTop = 1.0f;
            moved = true;
        }
        if (area.mRight >= parentSize.x) {
            const float offset = -(area.mRight - parentSize.x + 1.0f);
            area.mLeft += offset;
            area.mRight += offset;
            moved = true;
        }
        if (area.mBottom >= parentSize.y) {
            const float offset = -(area.mBottom - parentSize.y + 1.0f);
            area.mTop += offset;
            area.mBottom += offset;
            moved = true;
        }
        if (moved)
            SetPhysicalArea(area);
    }
    Invalidate();
}

// @ 0x007f50f0
void IMEProxyS::StartComposition()
{
    if (!mbWinCompositionEnabled)
        return;
    if (mpWinComposition != 0)
        return;
    void* window = ((FPR0)VTOBJ(mpWinMgr)[4 / 4])(mpWinMgr);
    if (mpWinComposition == 0) {
        void* caller = GetDefaultAllocator_009512c0();
        void* mem = AllocAligned(0x6c0, 8, g_name_mpWinComposition, (EA::Allocator::ICoreAllocator*)caller);
        void* obj;
        if (mem) {
            obj = ((IMECompositionS*)mem)->Construct();
        } else {
            obj = 0;
        }
        ((AutoRefAssign*)&mpWinComposition)->Assign(obj);
        void* comp = mpWinComposition;
        ((FVI)VTOBJ((char*)comp + 4)[0x50 / 4])((char*)comp + 4, (int)0x7a7c0bb);
        if (mpWinComposition == 0)
            return;
    }
    SetupDefaultFonts();
    ((FVP)VTOBJ(window)[0xd8 / 4])(window,
        mpWinComposition ? (char*)mpWinComposition + 4 : 0);
    ((FVP)VTOBJ(window)[0xe8 / 4])(window,
        mpWinComposition ? (char*)mpWinComposition + 4 : 0);
    if (mPtX != 0x7fffffff) {
        struct Rect { float l, t, r, b; } rc;
        rc.l = (float)mPtX;
        rc.t = (float)mPtY;
        char* base = (char*)mpWinComposition + 4;
        rc.r = (float)mPtX + kComboBoxWidth;
        rc.b = (float)mPtY + kF_13eecd8;
        void** vt = *(void***)base;
        ((void(__thiscall*)(void*, void*))vt[0x6c / 4])(base, &rc);
    }
    ((void(__thiscall*)(void*, int, int))VTOBJ((char*)mpWinComposition + 4)[0x7c / 4])(
        (char*)mpWinComposition + 4, 4, 0);
    ((IMEComposition*)mpWinComposition)->Init(mpMessageServer);
}

// @ 0x007f5220
bool IMEProxyS::HandleMessage(uint32_t msgId, void* param)
{
    switch (msgId) {
    case 0x2ac44ed1: {
        void* comp = mpWinComposition;
        if (comp) {
            char c = ((FPCI)VTOBJ((char*)comp + 0x20c)[0x48 / 4])((char*)comp + 0x20c, 0x80);
            if (c)
                return true;
        }
        StartCandidateList();
        return true;
    }
    case 0x2ac44c0e: {
        void* mgr = GetManager_00957f30();
        void* w = ((FPRI)VTOBJ(mgr)[0x48 / 4])(mgr, 0);
        if (w) {
            void* t = ((FPRI)VTOBJ(w)[0xc / 4])(w, (int)0xcf428691);
            if (t) {
                char c = ((FPCI)VTOBJ(t)[0x48 / 4])(t, 0x80);
                if (c) {
                    int* p = *(int**)((char*)param + 0x10);
                    *p = 2;
                    StartComposition();
                    return true;
                }
                int* p = *(int**)((char*)param + 0x10);
                *p = 1;
            }
        }
        StartComposition();
        return true;
    }
    case 0x2ac44c11:
        ((IMEProxyS*)this)->Shutdown();
        return true;
    case 0x2ac44ed4:
        ((IMEProxyS*)this)->ShutdownCandidateListImpl();
        return true;
    }
    return true;
}

// @ 0x007f5300
void Obj::M5300(void* p)
{
    if (p == 0)
        return;
    CompTextUpdateArg* arg = (CompTextUpdateArg*)p;
    IMECompositionS* comp = (IMECompositionS*)this;
    if (arg->mpText != 0) {
        void* t = GetTypesetter();
        int out[2];
        CalculateTextSize((int)arg->mpText, arg->mLength, (int)comp->mp6b8, t);
        void* sub = &comp->mpVtbl4;
        ((FVP)VTOBJ(sub)[0x80 / 4])(sub, arg->mpText);
    }
    if (arg->mpAttrs != 0) {
        void* vec = &comp->mp694;
        ((VecCallee*)vec)->resize(arg->mLength);
        for (uint32_t i = 0; i < (uint32_t)arg->mLength; ++i) {
            ((uint8_t*)comp->mp694)[i] = arg->mpAttrs[i];
            if (((uint8_t*)comp->mp694)[i] >= 4)
                ((uint8_t*)comp->mp694)[i] = 0;
        }
    }
    ((FV0)VTOBJ(this)[0x8c / 4])(this);
    ((FVP)VTOBJ(this)[0x98 / 4])(this, p);
    void* sub = &comp->mpVtbl4;
    ((FV0)VTOBJ(sub)[0x90 / 4])(sub);
}


// @ 0x007f54d0
#pragma pack(push, 1)
struct C_007f54d0 { char pad[0x10]; int field; int Get(); };
#pragma pack(pop)
int C_007f54d0::Get() { return field; }
