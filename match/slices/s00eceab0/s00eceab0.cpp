// Slice s00eceab0 (bfs3 slice 24) -- SP editor dev/scenario swatch UI helpers.
// Module flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"
#include <intrin.h>

#define C0(p, off)      ((void(__thiscall*)(void*))((*(void***)(p))[(off) / 4]))(p)
#define C1(p, off, a)   ((void(__thiscall*)(void*, int))((*(void***)(p))[(off) / 4]))(p, a)
#define C2(p, off, a, b) ((void(__thiscall*)(void*, int, int))((*(void***)(p))[(off) / 4]))(p, a, b)
#define K0(p, off)      ((int(__thiscall*)(void*))((*(void***)(p))[(off) / 4]))(p)
#define K1(p, off, a)   ((int(__thiscall*)(void*, int))((*(void***)(p))[(off) / 4]))(p, a)

extern char vtbl_Async[];
extern char vtbl_AddRef[];
extern char vtbl_cSPScenarioSwatchEditItemUI[];
extern char vtbl_TextZoomName[];

// distinct vtable data addresses used by the cSPScenarioSwatchEditItemUI ctor
extern char vtbl_13fa72c[];
extern char vtbl_13fa768[];
extern char vtbl_13fa750[];
extern char vtbl_1489838[];
extern char vtbl_1489824[];
extern char vtbl_14897f4[];
extern char vtbl_14897d8[];
extern char vtbl_14899e0[];
extern char vtbl_14897d0[];
extern char vtbl_1489750[];
extern char vtbl_1489738[];

// ctor helpers for the two members at +0x80 (thiscall, ret 8)
struct MemberCtor560 { void ctor(int a, int b); };   // 0x0093a560
struct MemberCtor480 { void ctor(int a, int b); };   // 0x0093a480
struct SwatchItemBase { void ctor(); };              // 0x00ece990
struct SwatchLoader { __declspec(noinline) void FUN_00eceab0(int a, int b, int c, int d); };   // 0x00eceab0

void* __cdecl FUN_00401020();
void  __cdecl FUN_005f0c60(int a, int b);
void  __cdecl FUN_005f0a60(int a);

// cSPUILayout::FindWindowByID(unsigned, bool) const -- the layout pointer is the `this`
// of the call, not a stack argument.
class cSPUILayout {
public:
    void* FindWindowByID(unsigned id, bool flag) const;   // @ 0x008105b0
};

// Direct thiscall callee 0x005f0c60: (this = manager from FUN_00401020, value object, float).
struct ValueSink {
    void SetValue(int v, float f);                        // @ 0x005f0c60
};
void  __cdecl FUN_00834fa0(int a, int b, int c, int d, int e, int f, int g);
int*  __cdecl cSPUILayout_FindWindowByID3(void* l, int id);
void  __cdecl FUN_00808230(int a, void* b);
struct H834a00 { void fn(int arg); };               // 0x00834a00: ecx=this, one stack arg
// 0x008105b0 cSPUILayout::FindWindowByID(unsigned, bool) const -- layout pointer is `this`.
struct LayoutQuery { void* FindWindowByID(unsigned id, bool flag) const; };
int   __cdecl FUN_00834c60(int a);
int   __cdecl FUN_00834e30();
int   __cdecl FUN_00ece410(void* a);
int   __cdecl FUN_00ece3b0(int a);
void  __cdecl FUN_00ecf000();
void  __cdecl FUN_00ecd9a0();
void  __cdecl FUN_00ecd9c0();
void  __cdecl SPUIHelpers_VisitWindowTreeDepthFirst(int a, void* f, int b);
float __cdecl SPUIHelpers_GetElapsedSeconds();
void  __cdecl FUN_00ece140(int a);
void  __cdecl FUN_00ef0b30();
void  __cdecl FUN_00ecda00();
int   __cdecl SP_PropertyManager();
int*  __cdecl FUN_0113ae10();
int   __cdecl FUN_00b3d320();
void* __cdecl UI_TextZoomName_ctor();

// ============================================================ 0x00eceab0 (LoadLayout, big)
// @ 0x00eceab0
void SwatchLoader::FUN_00eceab0(int param_2, int, int, int)
{
    int param_1 = (int)this;
    // reference-counted palette-item assignment + property push; partial.
    int* cur = *(int**)(param_1 + 4);
    if ((int*)param_2 != cur) {
        if (param_2)
            ((void(__thiscall*)(void*))(((void**)(param_2))[1]))((void*)param_2);
        *(int*)(param_1 + 4) = param_2;
        if (cur)
            ((void(__thiscall*)(void*))(((void**)cur)[2]))(cur);
    }
    int* pm = (int*)SP_PropertyManager();
    C1(pm, 0x2c, 0);
}

// ============================================================ 0x00ecefc0
// Value object reachable from SwatchRecvUI::mpValue (+0x4c) at +0x118, and the flag word
// at +0x4 of that object.
struct SwatchInner {
    unsigned char pad00[0x4];
    unsigned int  mFlags;        // +0x4
};
struct SwatchValue {
    unsigned char pad00[0x118];
    SwatchInner*  mpInner;       // +0x118
};

// Message record passed as the second stack argument to 0x00ecf0f0.
struct SwatchMessage {
    unsigned char pad00[0x10];
    void*         mpValue;       // +0x10
    unsigned char pad14[0x4];
    int           mnArg18;       // +0x18
    unsigned char pad1c[0x4];
    void*         mpOwner;       // +0x20
};

struct SwatchRecvUI {
    unsigned char pad00[0x48];
    void*         mpOwner;       // +0x48
    void*         mpValue;       // +0x4c
    cSPUILayout*  mpLayout;      // +0x50
    unsigned char pad54[0x8];
    void*         mpTargetA;     // +0x5c
    void*         mpTargetB;     // +0x60
    unsigned char pad64[0x4];
    unsigned char mbFlag;        // +0x68
    unsigned char pad69[0x10];
    unsigned char mbHidden;      // +0x79

    void M_00ecefc0(int, int);
    void M_00ecf910(int, int);
    void FUN_00ecf000_fn();
    void Notify(int);        // @ 0x00ece140  (thiscall, ret 4)
    void Refresh();          // @ 0x00ecf000  (thiscall, no args)
};

// 0x00ecf0f0 receives an interior pointer: its object base (the one whose first field is
// the vtable) sits 0x44 bytes lower.
struct SwatchMsgTarget {
    bool FUN_00ecf0f0(int param_2, int param_3);
};
// @ 0x00ecefc0
void SwatchRecvUI::M_00ecefc0(int param_2, int param_3)
{
    void* value = mpValue;
    if (value != 0) {
        C1(value, 0x24, param_2);
        void* updatedValue = mpValue;
        static_cast<ValueSink*>(FUN_00401020())->SetValue((int)updatedValue, 5.0f);
    }
    (void)param_3;
}

// ============================================================ 0x00ecf000
// @ 0x00ecf000
void SwatchRecvUI::FUN_00ecf000_fn()
{
    SwatchValue* val = (SwatchValue*)mpValue;
    SwatchInner* inner = val->mpInner;
    char c;
    if (inner == 0 || ((inner->mFlags >> 0xe & 1) == 0) || ((inner->mFlags >> 0x12 & 1) != 0))
        c = 1;
    else
        c = 0;
    void* p = mpTargetA;
    mbFlag = c;
    if (c == 0) {
        if (p) {
            int u = K0(p, 0x30);
            C1(mpTargetA, 0x5c, (u & 0xffffff) - 0x1000000);
        }
        if (mpTargetB)
            C2(mpTargetB, 0x7c, 1, 0);
    } else {
        if (p) {
            int u = K0(p, 0x30);
            C1(mpTargetA, 0x5c, (u & 0xffffff) + 0x50000000);
        }
        if (mpTargetB) {
            C2(mpTargetB, 0x7c, 1, 1);
            float f = -(SPUIHelpers_GetElapsedSeconds() * 2.0f);
            float local[4];
            local[0] = 0.0f; local[1] = 0.0f; local[2] = 1.0f; local[3] = f;
            FUN_00808230((int)mpTargetB, local);
        }
    }
    Notify(mbFlag == 0);
}

// ============================================================ 0x00ecf0f0
// @ 0x00ecf0f0
bool SwatchMsgTarget::FUN_00ecf0f0(int param_2, int param_3)
{
    SwatchRecvUI*  self = (SwatchRecvUI*)((char*)this - 0x44);
    SwatchMessage* msg = (SwatchMessage*)param_3;
    if (param_2 != 0x72304d0)
        return false;
    if (msg->mpOwner != 0 && *(int*)msg->mpValue != 0 && msg->mpOwner == self->mpOwner) {
        C1(self, 0x30, (int)msg->mpValue);
        self->Refresh();
        C2(self, 0x3c, msg->mnArg18, 0);
        return true;
    }
    return false;
}

// ============================================================ 0x00ecf150 (ctor)
// @ 0x00ecf150
int* __fastcall FUN_00ecf150(int* param_1)
{
    ((SwatchItemBase*)param_1)->ctor();
    volatile int* vp = (volatile int*)param_1;
    vp[0x1c] = (int)vtbl_13fa72c;
    vp[0x1b] = (int)vtbl_13fa768;
    vp[0x1c] = (int)vtbl_13fa750;
    vp[0x1d] = 0;
    param_1[0] = (int)vtbl_1489838;
    param_1[2] = (int)vtbl_1489824;
    param_1[9] = (int)vtbl_14897f4;
    param_1[0xc] = (int)vtbl_14897d8;
    param_1[0xd] = (int)vtbl_14899e0;
    param_1[0x11] = (int)vtbl_14897d0;
    param_1[0x1b] = (int)vtbl_1489750;
    param_1[0x1c] = (int)vtbl_1489738;
    *((char*)param_1 + 0x78) = 0;
    *((char*)param_1 + 0x79) = 0;
    param_1[0x1f] = 0;
    ((MemberCtor560*)((char*)param_1 + 0x80))->ctor(4, 0);
    ((MemberCtor480*)((char*)param_1 + 0x80))->ctor(0, 0);
    return param_1;
}

extern float g_1489588;                                   // 0x01489588
void* __cdecl FUN_00957f30();                             // 0x00957f30 GetManager
struct ResourceKey3 { unsigned int mInstance; unsigned int mType; unsigned int mGroup; };
struct TextZoomName {                                     // UI::TextZoomName
    virtual void v0();
    virtual void AddRef();                                // +0x04
    virtual void Release();                               // +0x08
    char pad04[0x70];
    TextZoomName();                                       // 0x008345c0
    void Deactivate(unsigned a);                          // 0x00834c60
    void SetTargetWindow(int win, int a, int b, int c, ResourceKey3 key);   // 0x00834fa0
};
struct SwatchMsgHandler {
    bool FUN_00ecf6d0(int msg, int arg2, int arg3);
    bool FUN_00ecf800(int msg, int arg2, int arg3);
    void FUN_00ecf320(int a, int b, int c, int d);
};
inline void* operator new(unsigned, void* p) { return p; }

// ============================================================ 0x00ecf320 (ReloadCallback)
extern char g_13ffd30[];                                  // 0x013ffd30 "UI/TextZoomName"
bool __cdecl FUN_00807d30(void* window, bool (__cdecl* visit)(void*, void*), void* arg);   // 0x00807d30
bool __cdecl FUN_00ecd9a0(void* window, void* arg);       // 0x00ecd9a0
void* __cdecl FUN_00f473a0(unsigned size, const char* name, int a, int b, int c, int d);   // 0x00f473a0
// @ 0x00ecf320
void SwatchMsgHandler::FUN_00ecf320(int a, int b, int c, int d)
{
    char* self = (char*)this;
    ((SwatchLoader*)this)->FUN_00eceab0(a, b, c, d);
    if (*(void**)(self + 0x1c) != 0) {
        char* outer = self - 0x24;
        FUN_00807d30(*(void**)(self + 0x1c), FUN_00ecd9a0, outer ? outer + 0x6c : 0);
    }
    TextZoomName* nw;
    void* mem = FUN_00f473a0(0x78, g_13ffd30, 0, 0, 0, 0);
    if (mem != 0)
        nw = new (mem) TextZoomName();
    else
        nw = 0;
    TextZoomName* cur = *(TextZoomName**)(self + 0x58);
    if (nw != cur) {
        if (nw)
            nw->AddRef();
        *(TextZoomName**)(self + 0x58) = nw;
        if (cur)
            cur->Release();
    }
    int* w = (int*)((LayoutQuery*)*(void**)(self + 0x2c))->FindWindowByID(0x79591e0, true);
    ResourceKey3 key = { 0, 0, 0 };
    const int u = w ? K1(w, 0xc, 0xf15f4bd) : 0;
    (*(TextZoomName**)(self + 0x58))->SetTargetWindow(u, 0, 0, 0, key);
}

// ============================================================ 0x00ecf400
// @ 0x00ecf400
int FUN_00ecf400(int param_1, int param_2, int* param_3)
{
    int iVar5 = param_3[6];
    switch (param_3[2]) {
    case 0x7be2442: {
        int iVar6 = FUN_00ece3b0(*(int*)(iVar5 + 0x1c));
        if (iVar6 == 0)
            return 1;
        int u = *(int*)(iVar6 + 0x4c);
        FUN_00401020();
        FUN_005f0c60(u, 0x42f00000);
        if (iVar6 == param_1 - 0x30)
            return 1;
        if (!FUN_00ece410((void*)(param_1 - 0x30)))
            return 1;
        int w = (int)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x20), 0x4a1cb70);
        (void)w;
        *(char*)(*(int*)(iVar5 + 0x14) + 0x10) = 0;
        return 1;
    }
    case 0x7be2444:
        iVar5 = FUN_00ece3b0(*(int*)(iVar5 + 0x1c));
        if (iVar5 != 0) {
            int u = *(int*)(iVar5 + 0x4c);
            FUN_00401020();
            FUN_005f0c60(u, 0x42f00000);
        }
        FUN_00ef0b30();
        if (iVar5 == 0 || iVar5 != param_1 - 0x30) {
            cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x20), 0x4a1cb70);
            FUN_00ece410((void*)(param_1 - 0x30));
        }
        return 1;
    default:
        return 0;
    }
    (void)param_2;
}

// 0x00ecf6d0 receives an interior pointer (object base is 0x6c lower) as ecx, with all
// message arguments on the stack: model it as a thiscall member.
#define C2B(p, off, a, b) ((void(__thiscall*)(void*, int, bool))((*(void***)(p))[(off) / 4]))(p, a, b)
static inline void SetWinFlag_00ecf6d0(char* base, unsigned id, bool flag)
{
    if (*(char*)(base + 0x79) == 0) {
        int* w = (int*)((LayoutQuery*)*(void**)(base + 0x50))->FindWindowByID(id, true);
        if (w) C2B(w, 0x7c, 1, flag);
    }
}

// ============================================================ 0x00ecf6d0
// @ 0x00ecf6d0
bool SwatchMsgHandler::FUN_00ecf6d0(int msg, int arg2, int arg3)
{
    (void)arg2; (void)arg3;
    char* param_1 = (char*)this;
    if (K0((int*)msg, 0x1c) == (int)0x4a1cb6e) {
        int u = *(int*)(param_1 - 0x20);
        ((ValueSink*)FUN_00401020())->SetValue(u, 1.0e12f);
    }
    char* base = param_1 - 0x6c;
    bool b = true;
    if (K0((int*)base, 0x28) == (int)0x867a9ee9)
        b = false;
    SetWinFlag_00ecf6d0(base, 0x7b6b2cd, *(int*)(param_1 - 0x5c) != -1);
    SetWinFlag_00ecf6d0(base, 0x4a1cb6d, *(int*)(param_1 - 0x5c) != -1);
    SetWinFlag_00ecf6d0(base, 0x73272b0, b);
    SetWinFlag_00ecf6d0(base, 0x7464588, *(int*)(param_1 - 0x5c) != -1);
    if (!*(char*)(param_1 + 0xc))
        ((H834a00*)*(int*)(param_1 + 0x10))->fn(0);
    *(char*)(param_1 + 0xc) = 1;
    return false;
}

// ============================================================ 0x00ecf800
// @ 0x00ecf800
bool SwatchMsgHandler::FUN_00ecf800(int msg, int, int)
{
    char* param_1 = (char*)this;
    if (K0((int*)msg, 0x1c) == (int)0x4a1cb6e) {
        int u = *(int*)(param_1 - 0x20);
        ((ValueSink*)FUN_00401020())->SetValue(u, g_1489588);
    }
    void* mgr = FUN_00957f30();
    int obj = K1(mgr, 0x48, 1);
    if (obj != 0 && (char)K1(*(void**)(param_1 - 0x2c), 0xf8, obj))
        return false;
    char* base = param_1 - 0x6c;
    SetWinFlag_00ecf6d0(base, 0x7b6b2cd, false);
    SetWinFlag_00ecf6d0(base, 0x4a1cb6d, false);
    SetWinFlag_00ecf6d0(base, 0x73272b0, false);
    SetWinFlag_00ecf6d0(base, 0x7464588, false);
    ((TextZoomName*)*(int*)(param_1 + 0x10))->Deactivate(0);
    *(char*)(param_1 + 0xc) = 0;
    return false;
}

// ============================================================ 0x00ecf910
// @ 0x00ecf910
void SwatchRecvUI::M_00ecf910(int param_2, int param_3)
{
    if (mbHidden == 0) {
        cSPUILayout* layout = mpLayout;
        int* w = (int*)layout->FindWindowByID((unsigned)param_2, true);
        if (w)
            C2(w, 0x7c, 1, param_3);
    }
}

// ============================================================ 0x00ecf940
// @ 0x00ecf940
void __fastcall FUN_00ecf940_fn(int param_1)
{
    bool b = *(int*)(param_1 + 0x10) == -1;
    if (*(char*)(param_1 + 0x79) == 0) {
        int* w = (int*)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x50), 0x4a1cb6e);
        if (w) C2(w, 0x7c, 1, !b);
        if (*(char*)(param_1 + 0x79) == 0) {
            w = (int*)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x50), 0x73d54a0);
            if (w) C2(w, 0x7c, 1, b);
        }
    }
    if (b) {
        if (*(char*)(param_1 + 0x79) == 0) {
            int* w = (int*)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x50), 0x7b6b2cd);
            if (w) C2(w, 0x7c, 1, 0);
            if (*(char*)(param_1 + 0x79) == 0) {
                w = (int*)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x50), 0x4a1cb6d);
                if (w) C2(w, 0x7c, 1, 0);
                if (*(char*)(param_1 + 0x79) == 0) {
                    w = (int*)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x50), 0x7464588);
                    if (w) C2(w, 0x7c, 1, 0);
                }
            }
        }
    } else if (*(char*)(param_1 + 0x78) == 0) {
        if (*(int*)(param_1 + 0x10) != -1) {
            if (*(char*)(param_1 + 0x79) == 0) {
                int* w = (int*)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x50), 0x7b6b2cd);
                if (w) C2(w, 0x7c, 1, 1);
                if (*(char*)(param_1 + 0x79) == 0) {
                    w = (int*)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x50), 0x4a1cb6d);
                    if (w) C2(w, 0x7c, 1, 1);
                    if (*(char*)(param_1 + 0x79) == 0) {
                        w = (int*)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x50), 0x7464588);
                        if (w) C2(w, 0x7c, 1, 1);
                        if (*(char*)(param_1 + 0x79) == 0) {
                            w = (int*)cSPUILayout_FindWindowByID3(*(void**)(param_1 + 0x50), 0x7b6b2cd);
                            if (w) C2(w, 0x7c, 1, 1);
                        }
                    }
                }
            }
        }
    }
}
