// Slice s00edef10 -- 0x00edef10..0x00edfec0  (/O2 /MD /Gy /TP /fp:fast)
//
// Spore scenario-editor "behavior" UI helpers (UI::cScenarioEditModeBehaviorUI
// and friends) plus Simulator::cHideOnMoveScreenPosition.
#include "types.h"
#include "../../../src/game/include/cSPUILayout.h"

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

extern void* DAT_016c7aa4;

struct Mgrs {
    char pad00[0x10];
    int  f10;
    int  F3e8a0(int);
    int  F45970();
    int  F45a80();
    int  F41a10(int);
    int  F3be60(int);
};
#define MGR()  (*(Mgrs**)((char*)DAT_016c7aa4 + 0x74))

#define VTP(p)          (*(void***)(p))
#define VC0(p,off)      (((int (__thiscall*)(void*))       VTP(p)[(off)/4])((void*)(p)))
#define VC1(p,off,a)    (((int (__thiscall*)(void*,int))   VTP(p)[(off)/4])((void*)(p),(int)(a)))
#define VC2(p,off,a,b)  (((int (__thiscall*)(void*,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VCP0(p,off)     (((void*(__thiscall*)(void*))     VTP(p)[(off)/4])((void*)(p)))
#define VCP1(p,off,a)   (((void*(__thiscall*)(void*,int)) VTP(p)[(off)/4])((void*)(p),(int)(a)))
#define VCP2(p,off,a,b) (((void*(__thiscall*)(void*,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VCP3(p,off,a,b,c) (((void*(__thiscall*)(void*,int,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b),(int)(c)))
#define VCP2F(p,off,a,b,f) (((void*(__thiscall*)(void*,int,int,float))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b),(float)(f)))

extern "C" int FindWindowByID(void*, int, int);
extern "C" int FUN_00efc520();
extern "C" int FUN_00f3e8a0(int, int);
extern "C" int FUN_00f26440(void*, int);
extern "C" int FUN_00f28c10(void*, int);
extern "C" void* SP_WindowManager(); // 0x0067caa0
extern "C" void* SP_MessageServer(); // 0x0067dcc0
extern "C" void* SP_PropertyManager(); // 0x0067de30
extern "C" int  SP_GetPropertyAsFloatArray(void*, int, void*, void*); // 0x006a08b0
extern "C" void SPUIHelpers_RemoveWindowCallback(void*, void*);
extern "C" void SPUIHelpers_CreateCallbackWinProc(void*, void*, int, int, void*);
extern "C" void SPUIHelpers_SetDrawableImage(void*, int, int, int);
extern "C" void* EA_UTFWin_MultiHeapObject_operator_new(int);   // 0x0080fee0 (equiv t2)
extern "C" void* FUN_00b3d320(); // 0x00b3d320
extern "C" void* FUN_00b1de80(); // 0x00b1de80
extern "C" void  FUN_00ed39a0(int); // 0x00ed39a0
extern "C" void  FUN_00edce20(int); // 0x00edce20
extern "C" void  FUN_00644b10(void*); // 0x00644b10
extern "C" void  FUN_00644b60(void*); // 0x00644b60
extern "C" void  SP_cSPUIAssetBrowser_AdvancedLaunch(void*); // 0x0064a990
extern "C" int   FNVHash(int, int, int); // 0x00932e80

// ---- completion helpers (0x00edf090 .. 0x00edfb30) ------------------------
extern int DAT_015ac654;
extern int DAT_0148a720[];
extern int DAT_0148a754[];
extern int DAT_0148a764[];
extern int DAT_0148a774[];
extern unsigned DAT_0148a734;
extern unsigned DAT_0148a760;
extern unsigned DAT_0148a770;
extern unsigned DAT_0148a788;

struct Key3 { int h0, h4, h8; };

extern "C" void* FUN_00f473a0(int, const char*, int, int, int, int);  // 0x00f473a0
extern "C" void* __fastcall FUN_005c66a0(void*);                      // 0x005c66a0 constructor: this in ecx, no stack arguments
extern "C" void* FUN_005c64e0(void*);                                // 0x005c64e0
extern "C" void* FUN_005c6810(void*, Key3*, int, int);               // 0x005c6810
extern "C" void* __fastcall FUN_00ece990(void*);                      // 0x00ece990 constructor: this in ecx, no stack arguments
extern "C" char  FUN_008068d0(void*, int, int);                      // 0x008068d0
extern "C" int   FUN_00edcec0(int*, int*, unsigned*);                // 0x00edcec0
extern "C" void  FUN_00edcf60(void*, float);                         // 0x00edcf60
extern "C" int   FUN_0040cf10(void*, int, float*);                   // 0x0040cf10
extern "C" int   FUN_00881ae0(long long, wchar_t*, int);             // 0x00881ae0
extern "C" int   FUN_00b5b800();                                     // 0x00b5b800
extern "C" void  FUN_0064a990(void*);                                // 0x0064a990
extern "C" void  FUN_005f2290(void*, int);                           // 0x005f2290
extern "C" void  FUN_00ecd990(void*, float);                         // 0x00ecd990


struct Viso   { bool F26440(int); int F28c10(int); };
struct Sub    { void F72b0(); };

struct Ed {
    char pad[0x14];
    int  m14;
    int  m18;
    char pad2[0x300 - 0x1c];
    int& Get14() { return m14; }
    int  F070(int);
    void F090(int);
    void FEF10();
    void F410();
    void F4C0();
    void FBF0(int*);
};

// ============================================================ 0x00edf240
// @ 0x00edf240
void __fastcall f00edf240(int* self)
{
    int sel = *(int*)((char*)self + 0x24);
    if (sel == 0)
        return;
    void* p;
    void* w = *(void**)((char*)self + 0x18);
    if (w != 0)
        p = VCP2(w, 0xf0, sel, 1);
    else
        p = 0;
    *(int*)((char*)self + 0x24) = 0;
    if (p != 0) {
        void* q = VCP1(p, 0xc, 0x8ed27e7a);
        if (q != 0)
            VC2(q, 0x28, 4, 0);
    }
    void* r = VCP2(p, 0xf0, 0x742be58, 1);
    if (r != 0)
        VC2(r, 0x7c, 1, 0);
}

// ============================================================ 0x00edf2c0
// static helper: for the two palette ids, add/remove the callback.
static void __cdecl f00edf2c0(int obj, int window, int visible);
// ============================================================ 0x00edf370
bool __cdecl f00edf370(int p1, int* p2, int p3);
// ============================================================ 0x00edf3c0
void __cdecl f00edf3c0(int p1, int p2, char flag);

// ============================================================ 0x00edf410
struct LitMgr { char pad[4]; void* GetWorldMainWindow(); };
// 0x00edf410: not byte-exact; the byte-exact version is the lifted one in match/slices/s00edf410/s00edf410.cpp
void Ed::F410()
{
    int* self = (int*)this;
    char* t = (char*)self;
    if (*(int*)(t + 0x30) == 0)
        return;
    void* wm = SP_WindowManager();
    VC2(wm, 0x5c, 1, *(int*)(t + 0x30));
    void* alloc = EA_UTFWin_MultiHeapObject_operator_new(0x5b598fa);
    void* mw = ((LitMgr*)alloc)->GetWorldMainWindow();
    VC1(mw, 0xdc, *(int*)(t + 0x30));
    VC1(*(void**)(t + 0x34), 0xd8, *(int*)(t + 0x30));
    void* pd = *(void**)(t + 0x34);
    if (pd != 0) {
        *(int*)(t + 0x34) = 0;
        VC0(pd, 4);
    }
    VC1(*(void**)(t + 0x30), 0x6c, (int)(t + 0x38));
    VC1(*(void**)(t + 0x30), 0x5c, -1);
    VC1(*(void**)(t + 0x30), 0x78, 0x747d67b);
    void* p3 = *(void**)(t + 0x30);
    if (p3 != 0) {
        *(int*)(t + 0x30) = 0;
        VC0(p3, 4);
    }
}

// ============================================================ 0x00edf4c0
// 0x00edf4c0: now in src/game/SPEditors/_at_00edf070.cpp; kept here because f00edf2c0 needs its callers
void Ed::F4C0()
{
    char* t = (char*)this;
    int p14 = *(int*)(t + 0x14);
    if (p14 == 0)
        return;
    int w = *(int*)(t + 0x18);
    f00edf2c0(p14, w, 1);
    SPUIHelpers_RemoveWindowCallback((void*)w, (void*)&f00edf370);
    VC0((void*)(*(int*)(t + 0x14) + 0x24), 8);
    VC0((void*)(*(int*)(t + 0x14)), 8);
    *(int*)(t + 0x14) = 0;
}

// ============================================================ 0x00edf370
// 0x00edf370: now in src/game/SPEditors/_at_00edf070.cpp; kept here because f00edf2c0 needs its callers
bool __cdecl f00edf370(int p1, int* p2, int p3)
{
    if (*(int*)((char*)p2 + 8) == 0xc) {
        int v = *(int*)(*(int*)((char*)p3 + 0x4c) + 0x118);
        if (v == 0 || (((u8)(*(u32*)(v + 4) >> 0xe) & 1) && !((u8)(*(u32*)(v + 4) >> 0x12) & 1)))
            f00edf3c0(p1, p3, 0);
    }
    return false;
}

// ============================================================ 0x00edf3c0
// f00edf2c0 is static, so cl passes its first argument in edi.
// 0x00edf3c0: now in src/game/SPEditors/_at_00edf070.cpp; kept here because f00edf2c0 needs its callers
void __cdecl f00edf3c0(int p1, int p2, char flag)
{
    if (flag) {
        f00edf2c0(p2, p1, 0);
        SPUIHelpers_CreateCallbackWinProc((void*)p1, (void*)&f00edf370, 2, 0, (void*)p2);
    } else {
        f00edf2c0(p2, p1, 1);
        SPUIHelpers_RemoveWindowCallback((void*)p1, (void*)&f00edf370);
    }
}

// ============================================================ 0x00edfce0
// 0x00edfce0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00edfce0/s00edfce0.cpp
bool __cdecl f00edfce0(void* obj, int* p2)
{
    bool b = ((Viso*)obj)->F26440(*p2) == 0;
    if (b) {
        MGR()->F45970();
        ((Viso*)obj)->F28c10(*p2);
        MGR()->F45a80();
    }
    return b;
}

// ============================================================ 0x00edfda0
// @ 0x00edfda0
bool __cdecl f00edfda0(int* p1, int* p2)
{
    bool diff = (*p1 != *p2);
    if (diff) {
        MGR()->F45970();
        *p1 = *p2;
        MGR()->F45a80();
    }
    return diff;
}

// ============================================================ 0x00edfd70
// 0x00edfda0 is called as a real function here (retail: `call 0xedfda0; add esp,8`), so use a
// body-less declaration of the same VA: a local definition would be inlined into this leaf.
extern "C" bool FUN_00edfda0(int*, int*);
// @ 0x00edfd70
bool __cdecl f00edfd70(int p1, u32 p2, int p3, u32* p4)
{
    bool r = false;
    if (p2 < *p4)
        r = FUN_00edfda0((int*)p1, (int*)(p3 + p2 * 4));
    return r;
}

// ============================================================ 0x00edfb30
struct Host { char pad[0x18]; void FB30(int, int, char, int); };
struct LaunchBlock {
    int  id;           // +0x00
    int  gameMode;     // +0x04
    int  m08, m0c;
    char b10, b11, b12, b13, b14; char p15[3];
    int  m18, m1c, m20;
    char b24; char p25[3];
    int  m28;
    char b2c; char p2d[3];
    int  m30, m34, m38, m3c, m40, m44;
};

// ============================================================ 0x00edfa30
// @ 0x00edfa30
bool __cdecl f00edfa30(int index, float* out, char* lowClipped, char* highClipped, int propId)
{
    if (out == 0 || lowClipped == 0 || highClipped == 0)
        return false;
    void* obj = 0;
    void* pm = SP_PropertyManager();
    void* old = obj;
    if (old != 0) {
        obj = 0;
        ((void(__thiscall*)(void*))VTP(old)[1])(old);
    }
    VCP3(pm, 0x2c, 0x2980610e, DAT_015ac654, &obj);
    if (obj == 0)
        return false;
    int count = 0;
    float* arr = 0;
    SP_GetPropertyAsFloatArray(obj, propId, &count, &arr);
    if (arr == 0 || count <= 2) {
        if (obj != 0)
            VC0(obj, 4);
        return false;
    }
    int i = index;
    *lowClipped = 0;
    *highClipped = 0;
    if (i <= 0) {
        i = 0;
        *lowClipped = 1;
    }
    int hi = count - 1;
    if (i >= hi) {
        i = hi;
        *highClipped = 1;
    }
    *out = arr[i];
    if (obj != 0)
        VC0(obj, 4);
    return true;
}

// ============================================================ 0x00edf730
// @ 0x00edf730
bool __cdecl f00edf730(float value, int* outIndex, int* outLow, int* outHigh, int propId)
{
    if (outIndex == 0 || outLow == 0 || outHigh == 0)
        return false;
    void* obj = 0;
    void* pm = SP_PropertyManager();
    void* old = obj;
    if (old != 0) {
        obj = 0;
        ((void(__thiscall*)(void*))VTP(old)[1])(old);
    }
    VCP3(pm, 0x2c, 0x2980610e, DAT_015ac654, &obj);
    if (obj == 0)
        return false;
    int count = 0;
    float* arr = 0;
    SP_GetPropertyAsFloatArray(obj, propId, &count, &arr);
    if (arr == 0 || count <= 2) {
        if (obj != 0)
            VC0(obj, 4);
        return false;
    }
    *outLow = 0;
    *outHigh = count - 1;
    for (int i = 0; i < count; ++i) {
        if (arr[i] >= value) {
            *outIndex = i;
            if (obj != 0)
                VC0(obj, 4);
            return true;
        }
    }
    if (obj != 0)
        VC0(obj, 4);
    return false;
}

// ============================================================ 0x00edf2c0
// @ 0x00edf2c0
static __declspec(noinline) void __cdecl f00edf2c0(int obj, int window, int visible)
{
    int* pWindow = &window;
    int ids[2];
    ids[0] = 0x3791005;
    ids[1] = 0x3791004;
    for (unsigned i = 0; i < 2; ++i) {
        void* e = VCP2((void*)*pWindow, 0xf0, ids[i], 1);
        if (e != 0) {
            VC0(e, 0);
            VC2(e, 0x7c, 2, visible);
            if ((char)visible != 0)
                VC2(e, 0xb8, obj, 0);
            else
                VC2(e, 0xb8, obj, obj != 0 ? (int)VCP1((void*)(obj + 8), 0xc, 0xee3f516e) : 0);
            VC0(e, 4);
        }
    }
}

// ============================================================ 0x00edef10
int __cdecl ResourceKeyToIcon(int* key);   // 0x00eece20
int FUN_00f078a0();                        // 0x00f078a0
namespace s00f3de30 { class cX { public: void* FUN_00f3e8a0(int id); }; }   // 0x00f3e8a0
extern const unsigned int kCategoryWindowIDs[6];   // 0x0148a708

// The slots of EA::UTFWin::IWindow and EA::UTFWinControls::IWinButton that this panel calls.
struct PanelButton {
    virtual int AddRef();
    virtual int Release();
    virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void SetButtonStateFlag(unsigned int flag, bool on);   // +0x28
};
struct PanelWindow {
    virtual int AddRef();
    virtual int Release();
    virtual void s02();
    virtual void* AsInterface(unsigned int id);                    // +0x0c
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30();
    virtual void SetFlag(unsigned int flag, bool on);              // +0x7c
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual PanelWindow* GetChild(unsigned int id, bool recurse);  // +0xf0
};

struct BehaviorPanel {
    char pad00[0x10];
    cSPUILayout* mpLayout;                             // +0x10
    int m14;
    EA::AutoRefCount<PanelWindow> mpWindow;            // +0x18 (the shown category window)
    int m1c;
    int mID;                                           // +0x20
};

// The window of the category that an object type belongs to.
static __forceinline unsigned int GetCategoryWindowID(int type)
{
    switch (type) {
    case (int)0xe34e8a60: return 0x79305e0;
    case (int)0xb10e526f: return 0x79306c0;
    case (int)0xcf56099a: return 0x79315e8;
    case (int)0xd37c1045:
    case 0x5b3d1d0d:      return 0x7930648;
    case 0x6031c03a:      return 0x79306f0;
    case (int)0xe137ff08:
    case 0x7998ce71:      return 0x83ca530;
    default:              return 0x83ca530;
    }
}

static __forceinline void SetWindowFlag(PanelWindow* window, unsigned int flag, bool on)
{
    if (window)
        window->SetFlag(flag, on);
}

static __forceinline void SetWindowButtonFlag(PanelWindow* window, unsigned int flag, bool on)
{
    if (window) {
        PanelButton* const button = (PanelButton*)window->AsInterface(0x8ed27e7a);
        if (button)
            button->SetButtonStateFlag(flag, on);
    }
}

// @ 0x00edef10
void Ed::FEF10()
{
    BehaviorPanel* const panel = (BehaviorPanel*)this;
    s00f3de30::cX* const objects = (s00f3de30::cX*)MGR();
    int* const key = (int*)objects->FUN_00f3e8a0(panel->mID);
    if (!key)
        return;
    const unsigned int windowID = GetCategoryWindowID(ResourceKeyToIcon(key));
    for (unsigned int i = 0; i < 6; ++i) {
        cSPUILayout* const layout = panel->mpLayout;
        SetWindowFlag((PanelWindow*)layout->FindWindowByID(kCategoryWindowIDs[i], true), 1, kCategoryWindowIDs[i] == windowID);
    }
    cSPUILayout* const layout = panel->mpLayout;
    panel->mpWindow = (PanelWindow*)layout->FindWindowByID(windowID, true);
    SetWindowButtonFlag(panel->mpWindow->GetChild(0x74656a0, true), 4, FUN_00f078a0() == 2 || FUN_00f078a0() == 1);
}

// ============================================================ 0x00edf090
// @ 0x00edf090
void Ed::F090(int arg)
{
    // 0x00edcec0, one overload per field type: retail does not merge the four calls, so they were separate functions
    // that the linker folded. The field types' real names are not known.
    enum Type4a8 { };
    enum Type4b0 { };
    enum Type4b4 { };
    enum Type4b8 { };
    int IndexOf_00edcec0(const Type4a8& value, const Type4a8* table, const unsigned& count);
    int IndexOf_00edcec0(const Type4b0& value, const Type4b0* table, const unsigned& count);
    int IndexOf_00edcec0(const Type4b4& value, const Type4b4* table, const unsigned& count);
    int IndexOf_00edcec0(const Type4b8& value, const Type4b8* table, const unsigned& count);
    struct Act {
        char pad000[0x4a8];
        Type4a8 m4a8;             // +0x4a8
        int m4ac;
        Type4b0 m4b0;             // +0x4b0
        Type4b4 m4b4;             // +0x4b4
        Type4b8 m4b8;             // +0x4b8
        char pad4bc[0x4e0 - 0x4bc];
    };
    struct Local {
        static __forceinline void* Child(Ed* self, int id)
        {
            void* window = *(void**)((char*)self + 0x18);
            if (window != 0)
                return VCP2(window, 0xf0, id, 1);
            return 0;
        }
        static __forceinline Act* GetAct(int scenario, int index)
        {
            return *(Act**)(scenario + 0x70) + index;
        }
    };
    char* t = (char*)this;
    Mgrs* m = MGR();
    int o = m->F3e8a0(*(int*)(t + 0x20));
    if (o == 0)
        return;
    Act* act = Local::GetAct(o, FUN_00efc520());
    *(int*)(t + 0x24) = arg;

    void* w = Local::Child(this, arg);
    if (w != 0) {
        void* p = VCP1(w, 0xc, 0x8ed27e7a);
        if (p != 0)
            VC2(p, 0x28, 4, 1);
    }
    void* q = VCP2(w, 0xf0, 0x742be58, 1);
    if (q != 0)
        VC2(q, 0x7c, 1, 1);

    int id = 0x742cbe0;
    switch (*(int*)(t + 0x24)) {
    case 0x742bd98:
        id += IndexOf_00edcec0(act->m4a8, (const Type4a8*)DAT_0148a720, DAT_0148a734);
        break;
    case 0x742bdb0:
        id += IndexOf_00edcec0(act->m4b0, (const Type4b0*)DAT_0148a754, DAT_0148a760);
        break;
    case 0x742bdc0:
        id += IndexOf_00edcec0(act->m4b4, (const Type4b4*)DAT_0148a764, DAT_0148a770);
        break;
    case 0x742bdd0:
        id += IndexOf_00edcec0(act->m4b8, (const Type4b8*)DAT_0148a774, DAT_0148a788);
        break;
    }

    void* r = VCP2(w, 0xf0, id, 1);
    if (r != 0) {
        void* p = VCP1(r, 0xc, 0x8ed27e7a);
        if (p != 0)
            VC2(p, 0x28, 4, 1);
    }
}

// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

namespace __equiv_ann1 {   // address annotations for the equivalence checker; never referenced
struct Win {
    void FindWindowByID();   // 0x008105b0 (equiv t2)
};
}
