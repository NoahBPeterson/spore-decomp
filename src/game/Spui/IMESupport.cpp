// src/game/Spui/IMESupport.cpp -- migrated from slice(s) s007f5300, s007f42e0, s007f3380, s007f2340 by tools/migrate/rewrite.py
// Object file: Spui/IMESupport.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include <new>
#include <intrin.h>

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
extern void* g_vt_13eb394;
extern void* g_vt_1414d84;
extern void* g_vt_1414ba4;
extern void* g_vt_13eb90c;
extern void* g_pIMEProxy;   // 0x01542214
extern void* g_pIMEServer;  // 0x01542210
extern const wchar_t g_ja_jp[] = L"ja-jp";
extern const char g_name_IMEServer[] = "UI/IME/IMEServer";
extern const char g_name_IMEProxy[] = "UI/IME/IMEProxy";
extern const char g_name_IMECandidateList[] = "UI/IME/IMECandidateList";
extern const char g_name_mpWinComposition[] = "UI/IME/mpWinComposition";
extern const float g_compDx;
extern const float g_compDy;
extern const float g_rectOrigin;   // 0x01473c70
extern const float g_rectExtent;   // 0x013ec4d0
extern const float g_noMetric;     // 0x0140c6e8

extern void* SPGetMessageServer();
extern void* UTFWinGetManager();
extern void* UTFWinGetMgr();
void* __cdecl GetAllocCaller();                                                     // 0x009512c0
void* __cdecl AllocAligned(int size, int align, const char* name, void* caller);    // 0x009512d0
void* __cdecl op_new(int size, const char* name, int a, int b, int c, int d);
void* __cdecl GetLocaleManager();                                                   // 0x0067de40
void* __cdecl SP_Canvas();
void* __cdecl GetInputManager();                                                    // 0x0067dce0
void* __cdecl EA_Messaging_GetServer();
void* __cdecl EA_UTFWin_GetManager();
void* __cdecl interface_cast(void* window);
bool  __cdecl DoFindNode(void* table, const wchar_t* key);
void  __cdecl deallocate(void* p);
void* __cdecl GetTypesetter();                                                      // 0x0095fba0
void  __cdecl IMEComp_CalculateTextSize(void* out, void* a, int b, void* c, void* d);

struct WinTextEditCtor { void Ctor(); };
struct WinTextEditDtorStub { void Dtor(); };
struct IMEServerWin32Ctor {
    void* Ctor();
    void SetCanvas(void*);
    void SetSomething(void*);
};
struct IMECandidateList {
    void* Ctor();
    bool Init(void* msg);               // 0x007f3d20
    void WindowInitialize();            // 0x00b1fbf0
};
struct WinGridCtorHelper { void* Ctor(); };   // 0x009770e0
struct IMECompositionInitHelper { void Init(void* msg); };
struct IMECompositionCtorStub { IMECompositionCtorStub* Construct(); };
struct IMEProxyInit { bool Init(void* server, void* svc); };
struct IMEProxyMisc { void M1(); void M2(); };
struct AutoRefAssign { void* Assign(void* p); };
struct IMEProxyShutdown { void Shutdown(); };

struct SubObj {
    void* Get();
};

struct TS {
    void LayoutLine(int text, int style, float a, float b, int len);
    void* GetLineLayout();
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
    virtual void v20(); virtual void SetTextStyle(unsigned int id); virtual void v22(); virtual void v23();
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
    WideFixedBuf& append(const wchar16* first, const wchar16* last);
};

static inline uint32_t WLen(const wchar16* s)
{
    const wchar16* p = s;
    while (*p)
        ++p;
    return (uint32_t)(p - s);
}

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
    void ShutdownCandidateList();
    void ShutdownCandidateListImpl();
    void ShutdownComposition();
    bool ShutdownProxy();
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
    uint32_t      mWords8a[0x2a];   // +0x008..+0xaf
    const wchar16* mpText;          // +0x0b0 composition string begin
    const wchar16* mpTextEnd;       // +0x0b4 composition string end
    uint32_t      mWords8b[0x54];   // +0x0b8..+0x207
    void*         mpWinBase208;     // +0x208
    IMECompWindow mAt20c;           // +0x20c
    uint32_t      mWords210[0xfc];  // +0x210..+0x5ff
    uint8_t       mb600;            // +0x600
    uint8_t       mPad601[3];
    uint32_t      mWords604[0x15];  // +0x604..+0x657
    void*         mpVtbl658;        // +0x658
    void*         mpMessageServer;  // +0x65c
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

    IMECompositionS* Construct();
    bool Init(int unused);            // @ 0x7F33D0
    void Dtor();
    void SetFlag(int x);              // @ 0x7F4630
    void Helper(int param);           // @ 0x7F3BE0
    void SetWindowColors();           // @ 0x7F3A90
    void PlaceWindow();               // @ 0x7F3750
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
    mpMessageServer = SPGetMessageServer();
    mpIMEServer = server;
    mpWinMgr = UTFWinGetManager();
    ((void(__thiscall*)(void*, void*, int))VSLOT(mpMessageServer, 0x20))(mpMessageServer, this, 0x2ac44c0e);
    ((void(__thiscall*)(void*, void*, int))VSLOT(mpMessageServer, 0x20))(mpMessageServer, this, 0x2ac44c11);
    ((void(__thiscall*)(void*, void*, int))VSLOT(mpMessageServer, 0x20))(mpMessageServer, this, 0x2ac44ed1);
    ((void(__thiscall*)(void*, void*, int))VSLOT(mpMessageServer, 0x20))(mpMessageServer, this, 0x2ac44ed4);
    return true;
}

// @ 0x007f31e0
namespace EA {
namespace Text {
struct StyleManager {
    const TextStyle* GetStyle(unsigned int id, TextStyle* def) const;   // 0x00894670
    unsigned int AddStyle(unsigned int id, const TextStyle& style);     // 0x00894970
};
StyleManager* GetStyleManager(bool create);                             // 0x00885bd0
}  // namespace Text
}  // namespace EA
extern unsigned int g_1541f8c;                                          // 0x01541f8c default IME text style id
void* __cdecl FUN_00957f30();                                           // 0x00957f30 UTFWin manager
struct IWinStyled {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* GetInterface(unsigned int id);                        // +0x0c
    virtual void v10();
    virtual unsigned int GetTextStyleId();                              // +0x14
};
void IMEProxyS::SetupDefaultFonts()
{
    EA::Text::StyleManager* sm = EA::Text::GetStyleManager(true);
    EA::Text::TextStyle* style = const_cast<EA::Text::TextStyle*>(sm->GetStyle(g_1541f8c, 0));
    if (style == 0) {
        g_1541f8c = sm->AddStyle(g_1541f8c, EA::Text::TextStyle());
        style = const_cast<EA::Text::TextStyle*>(sm->GetStyle(g_1541f8c, style));
    }
    void* mgr = FUN_00957f30();
    IWinStyled* win = ((IWinStyled*(__thiscall*)(void*, int))VSLOT(mgr, 0x48))(mgr, 0);
    IWinStyled* src = 0;
    if (win != 0)
        src = (IWinStyled*)win->GetInterface(0xcf428691);
    if (src == 0) {
        IWinStyled* comp = (IWinStyled*)mpWinComposition;
        if (comp != 0)
            src = (IWinStyled*)comp->GetInterface(0xcf428691);
    }
    unsigned int baseId = (src != 0) ? src->GetTextStyleId() : 0xde808a42;
    const EA::Text::TextStyle* base = sm->GetStyle(baseId, 0);
    if (base == 0)
        base = sm->GetStyle(0xde808a42, 0);
    EA::Text::TextStyle copy(*base);
    copy.mHAlignment = (EA::Text::HAlignment)0;
    copy.mVAlignment = (EA::Text::VAlignment)1;
    copy.mfLineSpace = 0.0f;
    *style = copy;
    char* c1 = (char*)mpWinComposition;
    if (c1 != 0)
        ((IWin*)(c1 + 4))->SetTextStyle(g_1541f8c);
    char* c2 = (char*)mpWinCandidateList;
    if (c2 != 0)
        ((IWin*)(c2 + 4))->SetTextStyle(g_1541f8c);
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

extern "C" void* __cdecl GetStyleManager(bool create);                              // 0x00885bd0
struct StyleManager { void* GetStyle(uint32_t id, void* defaultStyle); };            // 0x00894670
struct WinTextEditInit { bool Init(); };                                            // 0x0098cc70
void* __cdecl IME_MessageServer();                                                  // 0x0067dcc0
template <int AddRefSlot, int ReleaseSlot>
static void AssignRef(void** slot, void* value)
{
    void* old = *slot;
    if (value != old) {
        if (value)
            ((void(__thiscall*)(void*))VSLOT(value, AddRefSlot))(value);
        *slot = value;
        if (old)
            ((void(__thiscall*)(void*))VSLOT(old, ReleaseSlot))(old);
    }
}
// @ 0x007f33d0
bool IMECompositionS::Init(int unused)
{
    (void)unused;
    if (mb660)
        return true;
    mb660 = 1;
    mb600 = 1;
    ((WinTextEditInit*)this)->Init();
    mp6b8 = ((StyleManager*)GetStyleManager(true))->GetStyle(mWords8[0x2e], 0);
    void* win = &mpVtbl4;
    void* mgr = ((void*(__thiscall*)(void*))VSLOT(mpVtbl4, 0x14))(win);
    void* focus = ((void*(__thiscall*)(void*, int))VSLOT(mgr, 0x48))(mgr, 0);
    void* iface = 0;
    if (focus) {
        void* q = ((void*(__thiscall*)(void*, uint32_t))VSLOT(focus, 0xc))(focus, 0xeeee8218);
        if (q)
            iface = (char*)q - 4;
    }
    AssignRef<0, 4>(&mp688, iface);
    if (mp688) {
        void* owner = 0;
        if (focus) {
            void* q = ((void*(__thiscall*)(void*, uint32_t))VSLOT(focus, 0xc))(focus, 0xcf428691);
            if (q)
                owner = (char*)q - 0x20c;
        }
        AssignRef<0, 4>(&mp68c, owner);
        if (!mp68c) {
            mb660 = 0;
            if (mp688) {
                void* old = mp688;
                mp688 = 0;
                ((void(__thiscall*)(void*))VSLOT(old, 4))(old);
            }
            return false;
        }
        void* other = (char*)mp68c + 0x20c;
        bool flag = ((char(__thiscall*)(void*, int))VSLOT(other, 0x48))(other, 0x80) != 0;
        ((void(__thiscall*)(void*, int, int))VSLOT(*(void**)&mAt20c, 0x44))(&mAt20c, 0x80, flag);
        if (flag)
            ((void(__thiscall*)(void*, int))VSLOT(win, 0x5c))(win, 0);
    }
    ((void(__thiscall*)(void*))VSLOT(this, 0x90))(this);
    ((void(__thiscall*)(void*))VSLOT(this, 0x8c))(this);
    void* mgr2 = ((void*(__thiscall*)(void*))VSLOT(win, 0x14))(win);
    ((void(__thiscall*)(void*, int, void*))VSLOT(mgr2, 0x4c))(mgr2, 0, win);
    mpMessageServer = IME_MessageServer();
    void* handler = &mpVtbl658;
    ((void(__thiscall*)(void*, void*, uint32_t))VSLOT(mpMessageServer, 0x24))(mpMessageServer, handler, 0x2ac44c14);
    ((void(__thiscall*)(void*, void*, uint32_t))VSLOT(mpMessageServer, 0x24))(mpMessageServer, handler, 0x2ac44c1a);
    ((void(__thiscall*)(void*, void*, uint32_t))VSLOT(mpMessageServer, 0x24))(mpMessageServer, handler, 0x2ac44c1b);
    return true;
}

// @ 0x007f35d0
void IMECompositionShutdown(void* self)
{
    (void)self;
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
struct P2 {
    float x, y;
};
struct P4 {
    float x1, y1, x2, y2;
};
struct WinTextEditS {
    const P2* GetCursorPoint(P2* out, int index);        // 0x0098e3a0
};
struct TypesetterHost {
    EA::Text::Typesetter* GetTypesetter();               // 0x0095fba0
};
void IMECompositionS::PlaceWindow()
{
    char* win = (char*)this + 4;
    bool haveEditor = false;
    if (mp688 != 0 && mp68c != 0) {
        void* inner = ((FPR0)VSLOT((char*)mp68c + 0x20c, 0x10))((char*)mp68c + 0x20c);
        haveEditor = ((FPR0)VSLOT(inner, 0x14))(inner) != 0;
    }
    if (haveEditor) {
        ((FV0)VSLOT((char*)mp68c + 4, 0x38))((char*)mp68c + 4);
        int idx = (int)(size_t)((FPR0)VSLOT((char*)mp68c + 0x20c, 0x88))((char*)mp68c + 0x20c);
        P2 cursor;
        const P2* at = ((WinTextEditS*)mp68c)->GetCursorPoint(&cursor, idx);
        P2 arg;
        arg.x = at->x;
        arg.y = at->y;
        char* cand = (char*)mp688 + 4;
        P2 slot;
        const P2* g = ((const P2*(__thiscall*)(void*, P2, P2*))VSLOT(cand, 0xc0))(cand, arg, &slot);
        float gx = g->x;
        float gy = g->y;
        P4 unit;
        unit.x1 = unit.y1 = unit.x2 = unit.y2 = g_two;
        ((void(__thiscall*)(void*, P4*))VSLOT(&mAt20c, 0x28))(&mAt20c, &unit);
        EA::Text::Typesetter* ts = ((TypesetterHost*)this)->GetTypesetter();
        wchar16 fallback[2];
        fallback[0] = 0x5757;
        fallback[1] = 0;
        const wchar16* text = mpText;
        unsigned int len = (unsigned int)(mpTextEnd - mpText);
        if (text == 0 || text[0] == 0) {
            text = fallback;
            len = 2;
        }
        ts->LayoutLine((const wchar_t*)text, len, mTextOffsetX, mTextOffsetY, (const EA::Text::TextStyle*)mp6b8);
        EA::Text::LineLayout& ll = ts->GetLineLayout();
        float w = (mTextPadW + ll.mLineMetrics.mfSpace) + mTextOffsetX;
        float h = ((ll.mLineMetrics.mfBaseline - ll.mLineMetrics.mfDescent) + mTextPadH) + mTextOffsetY;
        float top = gy - mTextOffsetY;
    P4 rect;
        rect.x1 = gx;
        rect.y1 = top;
        rect.x2 = gx + w;
        rect.y2 = top + h;
        ((void(__thiscall*)(void*, P4*))VSLOT(win, 0x6c))(win, &rect);
    } else {
        P2 size = {g_two, g_two};
        ((void(__thiscall*)(void*, P2))VSLOT(win, 0x70))(win, size);
    }
    void* parent = ((FPR0)VSLOT(win, 0x10))(win);
    const P4* pr = ((const P4*(__thiscall*)(void*))VSLOT(parent, 0x38))(parent);
    float height = pr->y2 - pr->y1;
    parent = ((FPR0)VSLOT(win, 0x10))(win);
    pr = ((const P4*(__thiscall*)(void*))VSLOT(parent, 0x38))(parent);
    float width = pr->x2 - pr->x1;
    const P4* cur = ((const P4*(__thiscall*)(void*))VSLOT(win, 0x38))(win);
    P4 r = *cur;
    bool changed = false;
    if (r.x1 <= 0.0f) {
        r.x1 = 1.0f;
        changed = true;
    }
    if (r.y1 <= 0.0f) {
        r.y1 = 1.0f;
        changed = true;
    }
    if (r.x2 >= width) {
        float d = -((r.x2 - width) + 1.0f);
        r.x1 = d + r.x1;
        r.x2 = d + r.x2;
        changed = true;
    }
    if (r.y2 >= height) {
        float d = -((r.y2 - height) + 1.0f);
        r.y1 = d + r.y1;
        r.y2 = d + r.y2;
        changed = true;
    }
    if (changed)
        ((void(__thiscall*)(void*, P4*))VSLOT(win, 0x6c))(win, &r);
    ((FV0)VSLOT(win, 0x90))(win);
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
TextSize2 CalculateTextSize(int text, int style, int len, void* typesetter)
{
    if (text != 0 && len != 0) {
        TS* ts = (TS*)typesetter;
        ts->LayoutLine(text, style, 0.0f, 0.0f, len);
        LineLayout* ll = (LineLayout*)ts->GetLineLayout();
        return TextSize2(ll->mLineMetrics.mfSpace, ll->mLineMetrics.mfBaseline - ll->mLineMetrics.mfDescent);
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
        void* mgr = UTFWinGetMgr();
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

// @ 0x007f3c10
void IMECandidateListCtor(void* self)
{
    (void)self;
}

// @ 0x007f3cc0
void IMECandidateListDtor(void* self)
{
    (void)self;
}

extern "C" void* __cdecl EA_Text_GetFontServer(char create);                         // 0x00885a60
struct FontServerS { void* GetFont(const void* style, int a, int b, int c, int d, int e); };   // slot 0x1c

// @ 0x007f3d20
bool IMECandidateList::Init(void* /*unused*/)
{
    char* self = (char*)this;
    if (self[0x214])
        return true;
    char* win = self + 4;
    float rect[4];
    rect[0] = rect[1] = g_rectOrigin;
    rect[2] = rect[3] = g_rectExtent;
    self[0x214] = 1;
    ((void(__thiscall*)(void*, float*))VSLOT(win, 0x6c))(win, rect);
    void* w = ((void*(__thiscall*)(void*))VSLOT(win, 0x14))(win);
    void* q = ((void*(__thiscall*)(void*, int))VSLOT(w, 0x48))(w, 0);
    void* a = q ? (char*)q - 4 : 0;
    AssignRef<0, 4>((void**)(self + 0x234), a);
    void* f = *(void**)(self + 0x234);
    if (f) {
        float* r = ((float*(__thiscall*)(void*))VSLOT((char*)f + 4, 0x38))((char*)f + 4);
        ((void(__thiscall*)(void*, float, float))VSLOT(win, 0x70))(win, r[0], r[3]);
    } else {
        ((void(__thiscall*)(void*, float, float))VSLOT(win, 0x70))(win, g_noMetric, g_noMetric);
    }
    ((void(__thiscall*)(void*, int))VSLOT(win, 0xac))(win, (int)0x80808080);
    WindowInitialize();
    const void* style = ((StyleManager*)GetStyleManager(true))->GetStyle(*(uint32_t*)(self + 0xc0), 0);
    *(const void**)(self + 0x23c) = style;
    void* fs = EA_Text_GetFontServer(1);
    void* font = ((void*(__thiscall*)(void*, const void*, int, int, int, int, int))VSLOT(fs, 0x1c))(fs, style, 0, 0, 0xffff, -1, 1);
    AssignRef<8, 0xc>((void**)(self + 0x240), font);
    void* mem = AllocAligned(0xa90, 8, "UI/IME/WinGrid", GetAllocCaller());
    void* grid = mem ? ((WinGridCtorHelper*)mem)->Ctor() : 0;
    AssignRef<0, 4>((void**)(self + 0x238), grid);
    char* g = *(char**)(self + 0x238) + 0x20c;
    ((void(__thiscall*)(void*, float, float, float, float))VSLOT(g, 0x58))(g, 0.0f, 0.0f, 0.0f, 0.0f);
    ((void(__thiscall*)(void*, int, int, int))VSLOT(g, 0x74))(g, 2, 1, 1);
    ((void(__thiscall*)(void*, int, int))VSLOT(g, 0x2c))(g, 2, 0);
    ((void(__thiscall*)(void*, int, int))VSLOT(g, 0x2c))(g, 4, 0);
    ((void(__thiscall*)(void*, int, int))VSLOT(g, 0x2c))(g, 0x200, 1);
    ((void(__thiscall*)(void*, int, int))VSLOT(g, 0x2c))(g, 0x20, 1);
    ((void(__thiscall*)(void*, int, int))VSLOT(g, 0x2c))(g, 0x40, 0);
    ((void(__thiscall*)(void*, int, int))VSLOT(g, 0x2c))(g, 0x1000, 1);
    ((void(__thiscall*)(void*, int, int))VSLOT(g, 0x2c))(g, 1, 0);
    void* w2 = ((void*(__thiscall*)(void*))VSLOT(g, 0x10))(g);
    ((void(__thiscall*)(void*, int, int))VSLOT(w2, 0x7c))(w2, 2, 0);
    void* w3 = ((void*(__thiscall*)(void*))VSLOT(g, 0x10))(g);
    ((void(__thiscall*)(void*, int))VSLOT(w3, 0xac))(w3, (int)0xffefefef);
    ((void(__thiscall*)(void*, int, int))VSLOT(g, 0x3c))(g, (int)0xffefefef, 1);
    void* w4 = ((void*(__thiscall*)(void*))VSLOT(g, 0x10))(g);
    ((void(__thiscall*)(void*, void*))VSLOT(win, 0xd8))(win, w4);
    void* ms = IME_MessageServer();
    *(void**)(self + 0x210) = ms;
    void* h = self + 0x20c;
    ((void(__thiscall*)(void*, void*, uint32_t))VSLOT(ms, 0x24))(ms, h, 0x2ac44ed8);
    ((void(__thiscall*)(void*, void*, uint32_t))VSLOT(ms, 0x24))(ms, h, 0x2ac44ef0);
    return true;
}

// @ 0x007f4090
void IMECandidateListShutdown(void* self)
{
    (void)self;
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
void IMECandidateListScalarDtor(void* self, unsigned flags)
{
    (void)self;
    (void)flags;
}

// @ 0x007f4250
bool IMEProxyS::ShutdownProxy()
{
    if (!mbInitialized) return true;
    bool hasCand = mpWinCandidateList != 0;
    mbInitialized = false;
    if (hasCand) ShutdownCandidateList();
    if (mpWinComposition) ShutdownComposition();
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

// @ 0x007f42e0
bool IMEProxyS::Update()
{
    if ((++mnTickCount & 3) != 0)
        return true;
    if (mpWinMgr == 0)
        return true;
    if (mpIMEServer == 0)
        return true;

    void* focus = ((FPR0)VTOBJ(mpWinMgr)[0x48 / 4])(mpWinMgr);
    bool isTextInputFocused = false;
    if (mpWinLastFocus != focus) {
        char c = ((FPC0)VTOBJ(mpIMEServer)[0x1c / 4])(mpIMEServer);
        if (c != 0) {
            bool show = false;
            void* comp = mpWinComposition;
            if (comp) {
                void* q = (char*)comp + 0x20c;
                void* r = ((FPR0)VTOBJ(q)[0x10 / 4])(q);
                if (r != focus)
                    show = true;
            }
            void* cand = mpWinCandidateList;
            if (cand && (char*)cand + 4 != focus)
                show = true;
            if (show)
                ((FVI)VTOBJ(mpIMEServer)[0x20 / 4])(mpIMEServer, 0);
        }
        uint8_t localFlag = 0;
        void* mgr = GetLocaleManager();
        void* key = ((FPR0)VTOBJ(mgr)[0x14 / 4])(mgr);
        if (DoFindNode(key, g_ja_jp)) {
            interface_cast(focus);
        }
        if (((FPC0)VTOBJ(mpIMEServer)[0x1c / 4])(mpIMEServer) == 0) {
            int r = (int)((FPRI)VTOBJ(focus)[0xc / 4])(focus, (int)0xcf428691);
            if (r != 0) {
                ((FVI)VTOBJ(mpIMEServer)[0x20 / 4])(mpIMEServer, 1);
                isTextInputFocused = true;
            }
        }
        mpWinLastFocus = focus;
        if (isTextInputFocused || mbNonTextEditCompositionEnabled)
            isTextInputFocused = true;
        bool bNonText = mbNonTextEditCompositionEnabled;
        mPtX = 0x7fffffff;
        mPtY = 0x7fffffff;
        if (!bNonText && focus != 0) {
            int r1 = (int)((FPRI)VTOBJ(focus)[0xc / 4])(focus, (int)0xcf428691);
            int r2 = 0, r3 = 0;
            if (r1 == 0) {
                r2 = (int)((FPRI)VTOBJ(mpWinLastFocus)[0xc / 4])(mpWinLastFocus, (int)0x1382be3e);
                if (r2 == 0)
                    r3 = (int)((FPRI)VTOBJ(mpWinLastFocus)[0xc / 4])(mpWinLastFocus, (int)0x9fedbcdb);
            }
            if (r1 != 0 || r2 != 0 || r3 != 0)
                isTextInputFocused = true;
        }
        if (!isTextInputFocused) {
            struct Msg {
                uint32_t f0;
                uint32_t f4;
                uint32_t f8;
                uint32_t fc;
                uint32_t f10;
                void*    vt;      // +0x14
                uint32_t rc;      // +0x18
                uint32_t f1c;
                uint32_t f20;
                uint32_t a;       // +0x24
                uint32_t f28;
                uint32_t b;       // +0x2c
                uint32_t f30;
                void*    arg;     // +0x34
            } msg;
            msg.vt = &g_vt_13eb90c;
            msg.rc = 0;
            msg.a = 2;
            msg.b = 2;
            msg.arg = (void*)0xbe10a20;
            ((void(__thiscall*)(void*, int, Msg*, int))VTOBJ(mpMessageServer)[0x14 / 4])(
                mpMessageServer, (int)0xbe10a20, &msg, 0);
            bool skipDisable = false;
            if (msg.rc != 0) {
                mPtX = (int)msg.a;
                mPtY = (int)msg.b;
                if (localFlag != 0)
                    skipDisable = true;
            }
            if (!skipDisable && ((FPC0)VTOBJ(mpIMEServer)[0x1c / 4])(mpIMEServer)) {
                ((FVI)VTOBJ(mpIMEServer)[0x20 / 4])(mpIMEServer, 0);
            }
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
        void* mem = AllocAligned(0x244, 4, g_name_IMECandidateList, GetAllocCaller());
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
        deallocate(p1);
    void* p2 = mp68c;
    if (p2)
        ((FV0)VTOBJ(p2)[4 / 4])(p2);
    void* p3 = mp688;
    if (p3)
        ((FV0)VTOBJ(p3)[4 / 4])(p3);
    mpVtbl658 = &g_vt_13eb394;
    ((WinTextEditDtorStub*)this)->Dtor();
}

// @ 0x007f4630
void IMECompositionS::SetFlag(int x)
{
    void* sub = &mpWinBase208;
    ((void(__thiscall*)(void*, int, int))VTOBJ(sub)[0x60 / 4])(sub, x, 1);
}

// @ 0x007f4710
bool IMEServiceS::Init()
{
    void* server = EA_Messaging_GetServer();
    void* mem = op_new(0xd8, g_name_IMEServer, 0, 0, 0, 0);
    void* srv;
    if (mem) {
        srv = ((IMEServerWin32Ctor*)mem)->Ctor();
    } else {
        srv = 0;
    }
    mpIMEServer = srv;
    ((IMEServerWin32Ctor*)srv)->SetCanvas(SP_Canvas());
    ((IMEServerWin32Ctor*)srv)->SetSomething(GetInputManager());
    ((void(__thiscall*)(void*, void*))VTOBJ(srv)[0x18 / 4])(srv, server);
    ((FV0)VTOBJ(srv)[4 / 4])(srv);

    IMEProxyS* pmem = (IMEProxyS*)op_new(0x44, g_name_IMEProxy, 0, 0, 0, 0);
    IMEProxyS* proxy;
    if (pmem) {
        pmem->mpVtbl = &g_vt_1414d84;
        _InterlockedExchange(&pmem->mRefCount, 0);
        pmem->mpVtbl = &g_vt_1414ba4;
        pmem->mbInitialized = false;
        pmem->mnTickCount = 0;
        pmem->mpMessageServer = 0;
        pmem->mPtX = 0x7fffffff;
        pmem->mPtY = 0x7fffffff;
        pmem->mbNonTextEditCompositionEnabled = false;
        pmem->mpIMEServer = 0;
        pmem->mpWinMgr = 0;
        pmem->mpWinLastFocus = 0;
        pmem->mbWinCompositionEnabled = true;
        pmem->mpWinComposition = 0;
        pmem->mpWinCompositionTextStyle = 0;
        pmem->mbWinCandidateListEnabled = true;
        pmem->mpWinCandidateList = 0;
        pmem->mpWinCandidateListTextStyle = 0;
        proxy = pmem;
    } else {
        proxy = 0;
    }
    void* old = mpIMEProxy;
    if (proxy != old) {
        if (proxy)
            ((FV0)VTOBJ(proxy)[8 / 4])(proxy);
        mpIMEProxy = proxy;
        if (old)
            ((FV0)VTOBJ(old)[0xc / 4])(old);
    }
    void* cur = mpIMEProxy;
    if (cur == 0)
        return false;
    return ((IMEProxyInit*)cur)->Init(mpIMEServer, this);
}

// @ 0x007f4860
namespace Sims3 {
namespace UI {
void IMEServiceShutdown()
{
    if (g_pIMEProxy) {
        ((IMEProxyShutdown*)g_pIMEProxy)->Shutdown();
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
    append(s, s + WLen(s));
}

// @ 0x007f4920
IMECompositionS* IMECompositionS::Construct()
{
    ((WinTextEditCtor*)this)->Ctor();
    mpVtbl658 = &g_vt_13eb394;
    mb660 = 0;
    m664 = 0;
    mpVtbl0 = &g_vt_1414fd0;
    mpVtbl4 = &g_vt_1414eb0;
    *(void**)&mAt20c = &g_vt_1414db8;
    mpVtbl658 = &g_vt_1414dac;
    mp688 = 0;
    mp68c = 0;
    mp694 = 0;
    m69c = 0;
    m698 = 0;
    mp6b8 = 0;
    c6a8 = 0xffffffff;
    c6ac = 0xffffffff;
    c6b0 = 0xffffffff;
    c6b4 = 0xffffffff;
    return this;
}

// @ 0x007f49b0
void IMECandidateListS_SetupWindow(void* self)
{
    (void)self;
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
        void* caller = GetAllocCaller();
        void* mem = AllocAligned(0x6c0, 8, g_name_mpWinComposition, caller);
        void* obj;
        if (mem) {
            obj = ((IMECompositionCtorStub*)mem)->Construct();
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
        rc.r = (float)mPtX + g_compDx;
        rc.b = (float)mPtY + g_compDy;
        char* base = (char*)mpWinComposition;
        base += 4;
        void** vt = *(void***)base;
        ((void(__thiscall*)(void*, void*))vt[0x6c / 4])(base, &rc);
    }
    ((void(__thiscall*)(void*, int, int))VTOBJ((char*)mpWinComposition + 4)[0x7c / 4])(
        (char*)mpWinComposition + 4, 4, 0);
    ((IMECompositionInitHelper*)mpWinComposition)->Init(mpMessageServer);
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
        void* mgr = EA_UTFWin_GetManager();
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
        ((IMEProxyMisc*)this)->M1();
        return true;
    case 0x2ac44ed4:
        ((IMEProxyMisc*)this)->M2();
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
        IMEComp_CalculateTextSize(out, arg->mpText, arg->mLength, comp->mp6b8, t);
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
