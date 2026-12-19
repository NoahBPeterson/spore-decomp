// Slice s00ecda80 (bfs3 slice 23) -- SP editor palette/swatch UI + scenario helpers.
// Module flags: /O2 /MD /Gy /EHsc /TP

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15ad328[];

#include "types.h"
#include <intrin.h>
#include <new>

// ---- vtable call helpers (__thiscall in a cast is legal; free __thiscall decls are not)
#define C0(p, off)      ((void(__thiscall*)(void*))(((void**)(p))[(off) / 4]))(p)
#define C1(p, off, a)   ((void(__thiscall*)(void*, int))(((void**)(p))[(off) / 4]))(p, a)
#define C2(p, off, a, b) ((void(__thiscall*)(void*, int, int))(((void**)(p))[(off) / 4]))(p, a, b)
#define C3(p, off, a, b, c) ((void(__thiscall*)(void*, int, int, int))(((void**)(p))[(off) / 4]))(p, a, b, c)
#define K0(p, off)      ((int(__thiscall*)(void*))(((void**)(p))[(off) / 4]))(p)
#define K1(p, off, a)   ((int(__thiscall*)(void*, int))(((void**)(p))[(off) / 4]))(p, a)
#define P1(p, off, a)   ((void*(__thiscall*)(void*, int))(((void**)(p))[(off) / 4]))(p, a)
// object -> vtable -> slot (the macros above index the object itself)
#define VTB(p, off)     (*(void***)(p))[(off) / 4]

// ---- stub types for thiscall callees / manager globals (fix pass)
struct FindWindowStub { void* FindWindowByID(int id, int flags); };  // 0x008105b0
struct LookupOwner    { int* FUN_00f3e8a0(int id); };               // 0x00f3e8a0
struct PropObj        { int* GetFloat(); };                          // 0x0041ea70
struct PaletteStore   { void Set(int obj, float v); };               // 0x005f0c60
struct CastObj        { int Cast(int id); };                         // 0x00ecde00
struct SelObj_ecdb50  { void Set(int v); };                          // __thiscall, 1 stack arg
struct WinObj_ece110  { void Activate(int arg); };                   // __thiscall, 1 stack arg
struct CastObj_ece370 { int Cast(int id); };                         // __thiscall, 1 stack arg
struct ColorStore     { void Set(float v); void FUN_007a4c80(int mode); void FUN_005f49a0(int mode); };  // 0x005f22f0 / 0x007a4c80 / 0x005f49a0
// The 0x007a4c80 helper's argument arrives in EAX (a register convention), so
// the idiomatic member call is modelled as a static helper.
static inline ColorStore* __cdecl PaletteTarget(void* obj)
{
    return (ColorStore*)((int(__thiscall*)(void*, int))VTB(obj, 0xc))(obj, 0x3349c94);
}
struct Mgr167eaec     { int* Fn_b1de80(); };                         // 0x00b1de80
struct GameMgr_16c7aa4 { char pad0[0x74]; LookupOwner* pOwner_74; };
extern GameMgr_16c7aa4* g_pGameMgr_16c7aa4;   // 0x016c7aa4
extern PaletteStore* g_pPaletteStore_15d0c08; // 0x015d0c08
int* __cdecl FUN_00401020_get();              // 0x00401020
int* __cdecl FUN_00b3d320_get();              // 0x00b3d320
void __fastcall FUN_00834e30_tc(void* self);  // 0x00834e30
void __fastcall FUN_00ecde60_tc(void* self);  // 0x00ecde60

// ---- globals
extern int* g_15ad298;       // PTR_PTR_015ad298
extern int* g_15abf0c;       // PTR_DAT_015abf0c
extern int* g_15abf1c;       // PTR_DAT_015abf1c
extern float g_15abee4;      // DAT_015abee4
extern float g_13ec468;      // DAT_013ec468
extern char vtbl_BakeSprites[];
extern char vtbl_cSPScenarioSwatchItemUI[];
extern char vtbl_PaintSystem[];
extern char vtbl_cEditorResource[];
extern char vtbl_cContentValidationSummarizer[];
// vtable pointers this constructor installs (constructor of cSPScenarioSwatchItemUI
// and its sub-objects; exact class names unknown).
extern char vtbl_148962c[], vtbl_148961c[], vtbl_14896d8[], vtbl_14896c4[];
extern char vtbl_1489694[], vtbl_1489678[], vtbl_1489668[], vtbl_1489660[];

// ---- callees
int* __cdecl GetSystemAT();
int* __cdecl FUN_00efc910();
int* __cdecl SP_MessageServer();
int  __cdecl FUN_00eece20(int a);
bool __cdecl FUN_005f3060();
void __cdecl FUN_00805fe0(void* out, int a);
bool __cdecl FUN_00efc9c0();
void __cdecl FUN_005f4750();
void __cdecl FUN_00401020();
int* __cdecl FUN_0113ae10();
int* __cdecl SP_WindowManager();
void __cdecl cSPUIPropertyLayout_SetPositionAndOffset(void* self, float a, float b, float c, float d);
void __cdecl FUN_005c6c50();
int  __cdecl FUN_005c6a30();
int* __cdecl EA_Messaging_GetServer();
void __cdecl SP_cSPPaletteItemUI_Shutdown();
void __cdecl FUN_005f0ca0(void* a);
void __cdecl FUN_00ecde60();
void __cdecl FUN_005c6c50_v();
void __cdecl FUN_005f22f0(int a);
int* __cdecl cSPUILayout_FindWindowByID2(void* l, int id);
void __cdecl FUN_00807bb0(void* w, void* v, int a);   // 0x00807bb0 SPUIHelpers_SetWindowImage
void __cdecl FUN_008068d0(int a, int b, int c);
void __cdecl FUN_00efbbe0(int a, int b);
void __cdecl SP_cSPPaletteItemUI_DoMessage(void* self, int* msg, int a);
void __cdecl FUN_00834e30();
void __cdecl SPUIHelpers_VisitWindowTreeDepthFirst(int a, void* f, int b);
void __cdecl FUN_00ecd9c0();
int  __cdecl FUN_00f3e8a0(int a);
int  __cdecl FUN_00ecda00(void* obj);   // 0x00ecda00 (its argument arrives in EAX)
void* __cdecl FUN_008de1a0();           // 0x008de1a0 global object getter
void __cdecl FUN_005f0c60(int a, int b);
int* __fastcall FUN_01137690(void* self);   // 0x01137690
void* __fastcall FUN_005f33f0(void* self);  // 0x005f33f0
int  __cdecl FUN_005ff1c0();
void __cdecl FUN_00ecda80(int a);
void __cdecl EA_LimitStopwatch_SetTimeLimit(void* self, int a, int b);
int* __cdecl FUN_00b1de80();
void __cdecl FUN_00b3d320();
int* __cdecl SP_GetPropertyAsFloat();
struct LimitStopwatch { char pad[8]; };
void __cdecl FUN_006a1400(int* a, int b, void* c);
void __cdecl FUN_00ef0b80();
void __cdecl SP_cSPPaletteItemUI_ctor(void* self);
void __cdecl FUN_005f7380();

// ---- rework stubs (0x00ecde00 .. 0x00ece4d0) -------------------------------
struct CastBase        { int FUN_005c6a30(int id); };                    // 0x005c6a30 helper on the +0x28 sub-object
struct PaletteMessage  { char pad00[8]; int32_t mKind08; char pad0c[0x0c]; int32_t mValue18; };
struct SysAT_15ad328   { void FUN_00f00380(int reason); };               // 0x00f00380, object at 0x015ad328
struct SwatchMgr       { void ReleaseSwatch(int swatch); };              // 0x005f0a60 (one stack argument)
struct UILayoutS       { void Shutdown(bool releaseWindows); };          // 0x00811ad0
struct PaletteSwatchE  { void SetMode(int mode); };                      // 0x00ece140
struct MsgSink         { void FUN_00efbbe0(int a, int b); };             // 0x00efbbe0
struct PaletteMgr      { char pad00[0xd4]; MsgSink* mpSink_d4; };        // view of the 0x016c7aa4 manager
struct PaletteItemBase { void DoMessage(void* msg, PaletteMessage* data); };  // 0x005c6d70 base handler
struct PaletteItemUI_ece200 { void DoMessage(void* msg, PaletteMessage* data); };
struct ColorSource     { char pad00[0x18]; int32_t mRgb[3]; };           // +0x18 colour triple
struct PaletteItem_ece010 {
    char         pad00[0x48];
    ColorSource* mpColorSource_48;   // +0x48  colour triple owner
    char         pad4c[0x50 - 0x4c];
    void*        mpLayout_50;        // +0x50  UI layout that owns the preview window
    void SetColors(int* rgb, bool highlight);
};
struct PaletteSwatch_ece140 {
    char  pad00[0x4c];
    void* mpTarget_4c;               // +0x4c  palette target object
    char  pad50[0x5c - 0x50];
    void* mpWindow_5c;               // +0x5c  preview window
    char  pad60[0x64 - 0x60];
    float mAmount_64;                // +0x64  amount (negative -> default)
    void SetMode(int mode);
};
struct CompareObj      { char pad00[0x0c]; int32_t mValue0c; int32_t mValue10; };  // +0x0c / +0x10
struct PaletteItemHandle { int32_t mHandle00; };                          // enclosing item seen from the +0x20 handler
struct NotifySink      { int32_t mpObj; void FUN_00b5f950(void* p); };    // 0x00b5f950
struct MsgTarget       { void FUN_00ef0b80(); };                          // 0x00ef0b80
struct PayloadTriple   { char pad00[0xc]; int32_t mValue0c; int32_t mValue10; int32_t mValue14; };
struct PaletteItemFull {
    char    mCastFace_08[0x08];      // +0x08  interface-cast sub-object (vtable)
    int32_t mHandle_10;              // +0x10  handle passed to 0x00ecda80
    char    pad14[0x48 - 0x14];
    PayloadTriple* mpPayload_48;     // +0x48  payload triple owner
};
struct MsgArgs {
    int32_t    mA00;                 // +0x00
    int32_t    mA04;                 // +0x04
    int32_t    mA08;                 // +0x08
    int32_t    mMsgId;               // +0x0c  id passed to the message sink
    int32_t    mA10;                 // +0x10  (not initialised by the original)
    int32_t    mPayload0;            // +0x14
    int32_t    mPayload1;            // +0x18
    int32_t    mPayload2;            // +0x1c
    NotifySink mSlot20;              // +0x20  notification slot
    int32_t    mSlot24;              // +0x24  ref-counted object
};
struct MsgArgsDtor     { void FUN_005c12c0(); };                          // 0x005c12c0 (thiscall-0)
struct PaletteItemMsg  { bool Dispatch(int unused1, void* msg, int unused3); };

void* __cdecl FUN_0067dcc0();                          // 0x0067dcc0 message sink getter
void* __cdecl FUN_00a206f0();                          // 0x00a206f0 secondary getter
int   __cdecl FUN_00435e90();                          // 0x00435e90
void  __cdecl FUN_00435ed0(int id, int value);         // 0x00435ed0

// ============================================================ 0x00ecda80
// @ 0x00ecda80
void FUN_00ecda80_fn(int param_1)
{
    int p1 = param_1;
    int* at = GetSystemAT();
    int u = at ? ((int(__thiscall*)(void*))VTB(at, 0x20))(at) : 0;
    at = GetSystemAT();
    if (at) {
        ((void(__thiscall*)(void*, int))VTB(at, 0x38))(at, 0x3475365);
        ((void(__thiscall*)(void*, int, int))VTB(at, 0x40))(at, 0x3475381, 0x72d342a9);
        ((void(__thiscall*)(void*, int, int))VTB(at, 0x40))(at, 0x3475385, u);
        ((void(__thiscall*)(void*))VTB(at, 0x58))(at);
    }
    int* p = FUN_00efc910();
    if (p == 0 || *p != p1) {
        ((void(__thiscall*)(void*, int))VTB(g_15ad298, 0x20))(g_15ad298, 0);
        ((SysAT_15ad328*)g_15ad328)->FUN_00f00380(p1);
    }
    int tmp = p1;
    int* ms = SP_MessageServer();
    ((void(__thiscall*)(void*, int, int*, int))VTB(ms, 0x14))(ms, 0x7465518, &tmp, 0);
}

// ============================================================ 0x00ecdb30
// @ 0x00ecdb30
void __fastcall FUN_00ecdb30(int* p)
{
    int local[3] = {0, 0, 0};
    ((void(__thiscall*)(void*, int*))VTB(p, 0x30))(p, local);
}

// ============================================================ 0x00ecdb50
// @ 0x00ecdb50
void SelObj_ecdb50::Set(int param_2)
{
    int* p = (int*)this;
    if (param_2 == -1) {
        p[4] = -1;
        ((void(__thiscall*)(void*))VTB(p, 0x18))(p);
    } else {
        p[4] = param_2;
        ((void(__thiscall*)(void*))VTB(p, 0x14))(p);
    }
}

// ============================================================ 0x00ecdb80
bool __fastcall FUN_00ecdb80(int p)
{
    return *(int*)(p + 0x10) == -1;
}

// ============================================================ 0x00ecdb90
// @ 0x00ecdb90
void __fastcall FUN_00ecdb90(int* p)
{
    // real vtable call: slot = *(*(int**)p + 0x1c), this = p
    if (p[4] != -1)
        ((void(__thiscall*)(void*, int))(((void**)(*(void**)p))[0x1c / 4]))(p, -1);
}

// ============================================================ 0x00ecdbb0
// @ 0x00ecdbb0
int __fastcall FUN_00ecdbb0(int p)
{
    int r = *(int*)(p + 0x14);
    if (r == (int)0x867a9ee9)
        r = FUN_00eece20(p + 0x18);
    return r;
}

// ============================================================ 0x00ecdc20
struct Obj_ecdc20 { void FUN_00ecdc20(int param_2); };
// @ 0x00ecdc20
void Obj_ecdc20::FUN_00ecdc20(int param_2)
{
    int* p = (int*)this;
    p[5] = *(int*)(param_2 + 0x14);
    p[3] = *(int*)(param_2 + 0xc);
    ((void(__thiscall*)(void*, int))VTB(p, 0x1c))(p, *(int*)(param_2 + 0x10));
}

// ============================================================ 0x00ecdc70
struct Obj_ecdc70 { int FUN_00ecdc70(); };
// @ 0x00ecdc70
int Obj_ecdc70::FUN_00ecdc70()
{
    int param_1 = (int)this;
    char c = FUN_005f3060();
    if (c) {
        char buf[8];
        FUN_00805fe0(buf, *(int*)(param_1 + 0x18c));
        float f = *(float*)(buf + 8);
        if (f < *(float*)(param_1 + 0x84)) {
            if (FUN_00efc9c0())
                return 1;
        }
    }
    return 0;
}

// ============================================================ 0x00ecdcc0
// @ 0x00ecdcc0
void __fastcall FUN_00ecdcc0(int param_1)
{
    FUN_005f4750();
    FUN_00401020();
    void* prop = (void*)FUN_0113ae10();
    void* cand = *(void**)(*(int*)(param_1 + 0x17c) + 0x14);
    if (cand && *(char*)(*(int*)(param_1 + 0x17c) + 0x31) != 0)
        prop = cand;
    if (prop && *(char*)(param_1 + 0x16b) != 0) {
        int* wm = SP_WindowManager();
        int* w = (int*)K0(wm, 4);
        float* r = (float*)K0(w, 0x34);
        cSPUIPropertyLayout_SetPositionAndOffset(prop, *(float*)(param_1 + 0x84),
            *(float*)(param_1 + 0x88), (r[2] - r[0]) * 0.09375f, (r[3] - r[1]) * -0.025f);
    }
}

// ============================================================ 0x00ecdd70
// @ 0x00ecdd70
void __fastcall FUN_00ecdd70(int* p)
{
    if ((int*)p[0x18]) ((void(__thiscall*)(void*))VTB((int*)p[0x18], 4))((int*)p[0x18]);
    if ((int*)p[0x17]) ((void(__thiscall*)(void*))VTB((int*)p[0x17], 4))((int*)p[0x17]);
    if ((int*)p[0x16]) ((void(__thiscall*)(void*))VTB((int*)p[0x16], 4))((int*)p[0x16]);
    if ((int*)p[0x15]) ((void(__thiscall*)(void*))VTB((int*)p[0x15], 4))((int*)p[0x15]);
    if ((int*)p[0x14]) ((void(__thiscall*)(void*))VTB((int*)p[0x14], 8))((int*)p[0x14]);
    if ((int*)p[0x13]) ((void(__thiscall*)(void*))VTB((int*)p[0x13], 4))((int*)p[0x13]);
    if ((int*)p[0x12]) ((void(__thiscall*)(void*))VTB((int*)p[0x12], 8))((int*)p[0x12]);
    p[0x11] = (int)vtbl_PaintSystem;
    ((void(__thiscall*)(void*))FUN_005c6c50)(p + 9);
    p[2] = (int)vtbl_cEditorResource;
    p[0] = (int)vtbl_cContentValidationSummarizer;
}

// ============================================================ 0x00ecde00
// Interface cast/adjustor for a sub-object that sits 8 bytes into the object.
// `this` is the +8 sub-object; the ids pick one of the object's interfaces.
// 0x00ecde00: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ecde00/s00ecde00.cpp
__declspec(noinline) int CastObj::Cast(int id)
{
    int base = (int)this - 8;                  // enclosing object
    if (id == 0x4785a3d) {
        if (base == 0)
            return 0;
        return (int)this + 0x1c;
    }
    if (id == 0x722de52)
        return base;

    int iface = 0;
    if (id == 0xee3f516e) {
        if (base != 0)
            iface = (int)this;
    } else if (id == 0x82a70e8) {
        iface = base;
    }
    if (iface != 0)
        return iface;
    return ((CastBase*)((char*)this + 0x28))->FUN_005c6a30(id);
}

// ============================================================ 0x00ecde60
struct ItemTriple { int a, b, c; ItemTriple() : a(0), b(0), c(0) {} };
struct ItemIface {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30(const ItemTriple&) = 0;
};
struct ItemBaseA { int a[9]; };
struct ItemBaseB { int b[8]; };
struct ItemHandler { int c; };
struct ItemWhole : ItemBaseA, ItemBaseB, ItemHandler { int d; };
// @ 0x00ecde60
void __fastcall FUN_00ecde60_fn(int param_1)
{
    SP_cSPPaletteItemUI_Shutdown();
    int iVar2 = (int)static_cast<ItemHandler*>((ItemWhole*)(param_1 - 0x24));
    int* srv = EA_Messaging_GetServer();
    ((void(__thiscall*)(void*, int, int, int))VTB(srv, 0x2c))(srv, iVar2, 0x72304d0, 0xffffd8f1);
    int v = *(int*)(param_1 + 0x28);
    if (v) {
        ((SwatchMgr*)FUN_00401020_get())->ReleaseSwatch(v);
    }
    if (*(int**)(param_1 + 0x2c))
        (*(UILayoutS**)(param_1 + 0x2c))->Shutdown(true);
    int* p;
    p = *(int**)(param_1 + 0x24);
    if (p) { *(int*)(param_1 + 0x24) = 0; ((void(__thiscall*)(void*))VTB(p, 8))(p); }
    p = *(int**)(param_1 + 0x2c);
    if (p) { *(int*)(param_1 + 0x2c) = 0; ((void(__thiscall*)(void*))VTB(p, 8))(p); }
    p = *(int**)(param_1 + 0x28);
    if (p) { *(int*)(param_1 + 0x28) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    p = *(int**)(param_1 + 0x34);
    if (p) { *(int*)(param_1 + 0x34) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    p = *(int**)(param_1 + 0x38);
    if (p) { *(int*)(param_1 + 0x38) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    p = *(int**)(param_1 + 0x3c);
    if (p) { *(int*)(param_1 + 0x3c) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    p = *(int**)(param_1 + 0x30);
    if (p) { *(int*)(param_1 + 0x30) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    ((ItemIface*)(param_1 - 0x24))->v30(ItemTriple());
}

// ============================================================ 0x00ecdf60
// @ 0x00ecdf60
void FUN_00ecdf60_fn(void)
{
    int* p = (int*)operator new(0x1c8);
    if (p) {
        FUN_005f7380();
        p[0] = (int)vtbl_BakeSprites;
        p[1] = (int)vtbl_cSPScenarioSwatchItemUI;
        p[3] = (int)vtbl_PaintSystem;
        FUN_00401020();
        FUN_005f0ca0(p);
        return;
    }
    FUN_00401020();
    FUN_005f0ca0(0);
}

// ============================================================ 0x00ecdfc0
// @ 0x00ecdfc0
void __fastcall FUN_00ecdfc0(int param_1)
{
    void* obj = *(void**)(param_1 + 0x4c);
    if (obj != 0) {
        float f = *(float*)(param_1 + 0x64);
        if (f < 0.0f)
            f = g_15abee4;
        ColorStore* u = (ColorStore*)((int(__thiscall*)(void*, int))VTB(obj, 0xc))(obj, 0x3349c94);
        if (u != 0)
            u->Set(f);
    }
}

// ============================================================ 0x00ece010
// Refresh the preview colours of the palette item: validate the requested
// triple against the UI helpers, falling back to the item's own colours and
// finally to "no image"; then tint the window's text.
struct ColorSys_s00ec_e010 {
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
    virtual int Lookup(int* rgb, int a, int b);   // +0x30
};
struct TintWin_s00ec_e010 {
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
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void SetTextColor(int argb);   // +0x5c
};
// @ 0x00ece010
void PaletteItem_ece010::SetColors(int* rgb, bool highlight)
{
    if (mpLayout_50 == 0)
        return;

    int* w = (int*)((FindWindowStub*)mpLayout_50)->FindWindowByID(0x4a1cb6e, 1);
    if (w == 0)
        return;

    int local[3];
    local[0] = rgb[0];
    local[1] = rgb[1];
    local[2] = rgb[2];

    int found = ((ColorSys_s00ec_e010*)FUN_008de1a0())->Lookup(local, 0, 0);
    if (!found) {
        local[2] = 0x65928944;
        found = ((ColorSys_s00ec_e010*)FUN_008de1a0())->Lookup(local, 0, 0);
        if (!found) {
            local[0] = mpColorSource_48->mRgb[0];
            local[1] = mpColorSource_48->mRgb[1];
            local[2] = mpColorSource_48->mRgb[2];
            found = ((ColorSys_s00ec_e010*)FUN_008de1a0())->Lookup(local, 0, 0);
        }
    }
    if (found)
        FUN_00807bb0(w, local, -1);
    else
        FUN_008068d0((int)w, 0, -1);
    if (highlight)
        ((TintWin_s00ec_e010*)w)->SetTextColor(0x77ffffff);
    else
        ((TintWin_s00ec_e010*)w)->SetTextColor(-1);
}

// ============================================================ 0x00ece110
// @ 0x00ece110
void WinObj_ece110::Activate(int param_2)
{
    int param_1 = (int)this;
    if (*(int**)(param_1 + 0x50) == 0)
        return;
    int* w = (int*)((FindWindowStub*)*(void**)(param_1 + 0x50))->FindWindowByID(0x79591e0, 1);
    if (w == 0)
        return;
    ((void(__thiscall*)(void*, int))VTB(w, 0x80))(w, param_2);
}

// ============================================================ 0x00ece140
// Apply the swatch mode to the palette target: notify it, recolour it and
// tint its preview window; then push the amount into the colour store.
// The target is revalidated between the two steps (it is released and
// reallocated by the notifications in between).
// @ 0x00ece140
void PaletteSwatch_ece140::SetMode(int mode)
{
    if (mpTarget_4c == 0)
        return;

    ColorStore* store = PaletteTarget(mpTarget_4c);
    store->FUN_007a4c80(mode);
    ((void(__thiscall*)(ColorStore*, int))VTB(store, 0x38))(store, mode);
    store->FUN_005f49a0(mode);

    if (mpWindow_5c != 0)
        C2(mpWindow_5c, 0x7c, mode != 0 ? 1 : 0, 0x1000);

    if (mpTarget_4c == 0)
        return;

    float f = mAmount_64;
    if (f < 0.0f)
        f = g_15abee4;

    store = PaletteTarget(mpTarget_4c);
    if (store != 0)
        store->Set(f);
}

// ============================================================ 0x00ece200
// Palette-item message hook: on the "swatch activated" message, ask the system
// AT to refresh the item, releasing the palette when it was left empty.
// @ 0x00ece200
void PaletteItemUI_ece200::DoMessage(void* msg, PaletteMessage* data)
{
    if (data->mKind08 == 6) {
        if (((int(__thiscall*)(void*))VTB(msg, 0x1c))(msg) == 0x4a1cb6e &&
            data->mValue18 == 0x3ea) {
            int handle = ((PaletteItemHandle*)((char*)this - 0x20))->mHandle00;
            ((SysAT_15ad328*)g_15ad328)->FUN_00f00380(handle);
            if (handle == -2)
                ((PaletteMgr*)g_pGameMgr_16c7aa4)->mpSink_d4->FUN_00efbbe0(6, 7);
        }
    }
    ((PaletteItemBase*)this)->DoMessage(msg, data);
}

// ============================================================ 0x00ece270
// @ 0x00ece270
void __fastcall FUN_00ece270(int* p)
{
    int local[3] = {0, 0, 0};
    ((void(__thiscall*)(void*, int*))VTB(p, 0x30))(p, local);
    FUN_008068d0(p[0x16], p[0x15], 0);
    local[0] = 0; local[1] = 0; local[2] = 0;
    ((void(__thiscall*)(void*, int*, int))VTB(p, 0x38))(p, local, 1);
    local[0] = 0; local[1] = 0; local[2] = 0;
    ((void(__thiscall*)(void*, int*, int))VTB(p, 0x3c))(p, local, 1);
    ((void(__thiscall*)(void*, float*))VTB(p, 0x40))(p, &g_13ec468);
    ((PaletteSwatchE*)p)->SetMode(0);
}

// ============================================================ 0x00ece300
// @ 0x00ece300
void __fastcall FUN_00ece300(int param_1)
{
    int v = *(int*)(param_1 + 0x4c);
    ((PaletteStore*)FUN_00401020_get())->Set(v, 5.0f);
}

// ============================================================ 0x00ece320
// @ 0x00ece320
void __fastcall FUN_00ece320(int param_1)
{
    if (*(int*)(param_1 + 0x58) != 0) {
        FUN_00834e30_tc(*(void**)(param_1 + 0x58));
        int* p = *(int**)(param_1 + 0x58);
        if (p) { *(int*)(param_1 + 0x58) = 0; ((void(__thiscall*)(void*))VTB(p, 8))(p); }
    }
    if (*(int*)(param_1 + 0x1c) != 0) {
        int iVar2 = (param_1 == 0x24) ? 0 : param_1 + 0x48;
        SPUIHelpers_VisitWindowTreeDepthFirst(*(int*)(param_1 + 0x1c), (void*)&FUN_00ecd9c0, iVar2);
    }
    FUN_00ecde60_tc((void*)param_1);
}

// ============================================================ 0x00ece370
// 0x00ece370: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ece370/s00ece370.cpp
int CastObj_ece370::Cast(int param_2)
{
    int param_1 = (int)this;
    if (param_2 == 0x722de63)
        return param_1 - 8;
    if (param_2 == 0x2f009dd0) {
        if (param_1 != 8)
            return param_1 + 0x64;
        return 0;
    }
    return ((CastObj*)param_1)->Cast(param_2);
}

// ============================================================ 0x00ece3b0
// @ 0x00ece3b0
int FUN_00ece3b0(int* param_1)
{
    if (param_1 != 0) {
        int i = ((int(__thiscall*)(void*, int))VTB(param_1, 0xc))(param_1, 0x3349c94);
        if (i != 0) {
            int* p = (int*)FUN_01137690(FUN_005f33f0((void*)i));
            if (p != 0) {
                int j = ((int(__thiscall*)(void*, int))VTB(p, 0xc))(p, 0x722de52);
                if (j != 0)
                    return j;
            }
        }
    }
    return 0;
}

// ============================================================ 0x00ece3f0
void* __stdcall FUN_00ece3f0(char param_1)
{
    void* v = (void*)g_15abf0c;
    if (param_1 == 0)
        v = (void*)g_15abf1c;
    return v;
}

// ============================================================ 0x00ece410
// Compare two palette entries by their identifiers.  The original receives its
// second argument in EAX and picks the evaluation order from that: with the
// first entry in EAX it tests the identifiers before the -2/-1 states.
static __declspec(noinline) int Classify(const int* self)
{
    switch (*self) {
    case 0x1a4e0708: case 0x2090a11b: case 0x441cd3e6: case 0x449c040f: return 1;
    case 0x1f2a25b6: case 0x2a5147a9: case 0x8f963dcb: case 0xc15695da: return 2;
    case 0x7d433fad: case 0x9ad7d4aa: case 0xbc1041e6: case 0xf670aa43: return 3;
    default: return 0;
    }
}
struct CompareRecord {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int Kind();                     // +0x28
    char pad04[8];
    int32_t mValue0c;                       // +0x0c
    int32_t mValue10;                       // +0x10
};
// @ 0x00ece410
static __declspec(noinline) bool FUN_00ece410(CompareRecord* self, CompareRecord* other)
{
    int a = self->Kind();
    int b = other->Kind();
    if (a != b) {
        bool isPair = a == 0x5b3d1d0d || b == 0x5b3d1d0d;
        bool isGroup = a == (int)0xd37c1045 || b == (int)0xd37c1045;
        if (!isPair || !isGroup)
            return false;
    }
    int otherId = other->mValue10;
    int selfId = self->mValue10;
    if (otherId == -2 || selfId == -2)
        return false;
    if (selfId == -1)
        return self->mValue0c != 7;
    LookupOwner* const owner = g_pGameMgr_16c7aa4->pOwner_74; int* x = owner->FUN_00f3e8a0(selfId);
    int* y = g_pGameMgr_16c7aa4->pOwner_74->FUN_00f3e8a0(otherId);
    if (x != 0 && y != 0)
        return Classify(x) == Classify(y);
    return false;
}
bool FUN_00ece410_caller(char* list, CompareRecord* other)
{
    return FUN_00ece410((CompareRecord*)(list - 0x30), other);
}

// ============================================================ 0x00ece4d0
// Palette-item message dispatcher: a handful of editor messages are turned
// into sink notifications carrying the item's current payload; anything else
// falls through untouched.
static inline int MessageId(void* msg)
{
    return ((int(__thiscall*)(void*))VTB(msg, 0x1c))(msg);
}

// @ 0x00ece4d0
bool PaletteItemMsg::Dispatch(int unused1, void* msg, int unused3)
{
    (void)unused1;
    (void)unused3;
    PaletteItemFull* item = (PaletteItemFull*)((char*)this - 0x6c);

    if (MessageId(msg) == 0x4a1cb6d || MessageId(msg) == 0x73d54a0) {
        ((MsgTarget*)g_pGameMgr_16c7aa4)->FUN_00ef0b80();

        MsgArgs args;
        args.mA00 = 0x13f7e34;
        args.mA04 = 0x13f7e30;
        args.mA08 = 0;
        args.mMsgId = 0x72ab904;
        args.mPayload0 = item->mpPayload_48->mValue0c;
        args.mPayload1 = item->mpPayload_48->mValue10;
        args.mPayload2 = item->mpPayload_48->mValue14;
        args.mSlot20.mpObj = 0;
        args.mSlot24 = 0;

        if (item != 0) {
            int* cast = (int*)((int(__thiscall*)(void*, int))VTB(item->mCastFace_08, 0xc))(item->mCastFace_08, 0xee3f516e);
            int* old = (int*)args.mSlot20.mpObj;
            if (cast != old) {
                if (cast != 0)
                    C0(cast, 0);                        // add-ref through slot 0
                args.mSlot20.mpObj = (int32_t)cast;
                if (old != 0)
                    C0(old, 4);                         // release through slot 4
            }
        }

        void* sink = FUN_0067dcc0();
        ((void(__thiscall*)(void*, int, void*, int))VTB(sink, 0x14))(sink, args.mMsgId, &args, 0);

        if (args.mSlot24 != 0)
            C0((void*)args.mSlot24, 4);
        if (args.mSlot20.mpObj != 0)
            C0((void*)args.mSlot20.mpObj, 4);
        return true;
    }

    if (MessageId(msg) == 0x73272b0) {
        MsgArgs args;
        args.mA00 = 0x13f7e34;
        args.mA04 = 0x13f7e30;
        args.mA08 = 0;
        args.mMsgId = 0x73e7b71;
        args.mPayload0 = item->mpPayload_48->mValue0c;
        args.mPayload1 = item->mpPayload_48->mValue10;
        args.mPayload2 = item->mpPayload_48->mValue14;
        args.mSlot20.mpObj = 0;
        args.mSlot24 = 0;

        if (item != 0) {
            int* cast = (int*)((int(__thiscall*)(void*, int))VTB(item->mCastFace_08, 0xc))(item->mCastFace_08, 0xee3f516e);
            args.mSlot20.FUN_00b5f950(cast);
        }

        void* sink = FUN_0067dcc0();
        ((void(__thiscall*)(void*, int, void*, int))VTB(sink, 0x14))(sink, args.mMsgId, &args, 0);

        void* extra = FUN_00a206f0();
        int value = 0;
        if (extra != 0)
            value = ((int(__thiscall*)(void*))VTB(extra, 0x20))(extra);
        FUN_00435ed0(0x13bed0aa, value);

        ((MsgArgsDtor*)&args)->FUN_005c12c0();
        return true;
    }

    if (MessageId(msg) == 0x7464588) {
        FUN_00ecda80(item->mHandle_10);
        return true;
    }

    if (MessageId(msg) == 0x7b6b2cd) {
        void* sink = FUN_0067dcc0();
        ((void(__thiscall*)(void*, int, void*, int))VTB(sink, 0x14))(sink, 0x7326686, (void*)item->mHandle_10, 0);
        FUN_00435ed0(0x956eae88, FUN_00435e90());
        return true;
    }
    return false;
}

// ============================================================ 0x00ece730
#pragma pack(push, 4)
struct LimitStopwatch_ece730 {
    __int64 mLimit;                                  // +0x00
    bool IsTimeUp();                                 // 0x005ff1c0
    void SetTimeLimit(unsigned int ms, bool start);  // 0x0093a480
};
#pragma pack(pop)
struct Obj_ece730 {
    char pad00[0x14];
    LimitStopwatch_ece730 mStopwatch;                // +0x14
    bool FUN_00ece730(int* param_2, int param_3, int param_4, int param_5, int param_6);
};
// @ 0x00ece730
bool Obj_ece730::FUN_00ece730(int* param_2, int param_3, int param_4, int param_5, int param_6)
{
    (void)param_3; (void)param_4; (void)param_6;
    int i = ((int(__thiscall*)(void*))((*(void***)param_2)[0x1c / 4]))(param_2);
    if (i == 0x4a1cb6e && param_5 == 1000) {
        if (mStopwatch.mLimit != 0) {
            if (!mStopwatch.IsTimeUp()) {
                FUN_00ecda80(*(int*)((char*)this - 0x5c));
                return 1;
            }
        }
        mStopwatch.SetTimeLimit(0xfa, true);
    }
    return 0;
}

// ============================================================ 0x00ece790
// @ 0x00ece790
void __fastcall FUN_00ece790(int* p)
{
    if (p[4] != -1 && p[0x17] != 0) {
        if (((char(__thiscall*)(void*))VTB(p, 0x44))(p) != 0) {
            int u = ((int(__thiscall*)(void*))VTB((void*)p[0x17], 0x30))((void*)p[0x17]);
            ((void(__thiscall*)(void*, int))VTB((void*)p[0x17], 0x5c))((void*)p[0x17], (u & 0xff000000) + 0xaa2222);
            return;
        }
        int u = ((int(__thiscall*)(void*))VTB((void*)p[0x17], 0x30))((void*)p[0x17]);
        ((void(__thiscall*)(void*, int))VTB((void*)p[0x17], 0x5c))((void*)p[0x17], (u & 0xff000000) + 0xffffff);
    }
}

// ============================================================ 0x00ece7f0
// @ 0x00ece7f0
bool __fastcall FUN_00ece7f0(int param_1)
{
    LookupOwner* o = g_pGameMgr_16c7aa4->pOwner_74;
    int* i = o->FUN_00f3e8a0(*(int*)(param_1 + 0x10));
    if (i != 0) {
        char* b = (char*)i;
        return b[0x1c] != 0 || b[0x44] != 0 || b[0x6c] != 0;
    }
    return false;
}

// ============================================================ 0x00ece870
struct SwatchItemSrc_ece870 { int pad0[3]; int mC; int mD; int mE; };    // +0xc, +0x10, +0x14 read
class SwatchItemBaseA_ece870 {
public:
    SwatchItemBaseA_ece870() : mField4(0) {}
    virtual void a0();
    virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6();
    virtual void SetValue(int v);                    // +0x1c
    int mField4;
};
class SwatchItemBaseB_ece870 {
public:
    SwatchItemBaseB_ece870() {}
    virtual void b0();
    virtual void b1();
};
class SwatchItem_ece870 : public SwatchItemBaseA_ece870, public SwatchItemBaseB_ece870 {
public:
    SwatchItem_ece870(const SwatchItemSrc_ece870* src) {
        mP = 0;
        mQ = 0;
        mR = 0;
        _ReadWriteBarrier();
        mE = src->mE;
        mC = src->mC;
    }
    virtual void a0();
    SwatchItem_ece870* FUN_00ece870(const SwatchItemSrc_ece870* src);
    int mC, mD, mE, mP, mQ, mR;
};
// @ 0x00ece870
SwatchItem_ece870* SwatchItem_ece870::FUN_00ece870(const SwatchItemSrc_ece870* src)
{
    this->SwatchItem_ece870::SwatchItem_ece870(src);
    _ReadWriteBarrier();
    ((void(__thiscall*)(void*, int))VTB(this, 0x1c))(this, src->mD);
    return this;
}

// ============================================================ 0x00ece8c0
// @ 0x00ece8c0
void __fastcall FUN_00ece8c0(int* p)
{
    const int key = p[4];
    if (key != -1) {
        GameMgr_16c7aa4* manager = g_pGameMgr_16c7aa4;
        LookupOwner* owner = manager->pOwner_74;
        int* u = owner->FUN_00f3e8a0(key);
        ((void(__thiscall*)(void*, int*))VTB(p, 0x30))(p, u);
    }
}

// ============================================================ 0x00ece8f0
// @ 0x00ece8f0
int __fastcall FUN_00ece8f0(int param_1)
{
    const int key = *(int*)(param_1 + 0x10);
    if (key != -1) {
        GameMgr_16c7aa4* manager = g_pGameMgr_16c7aa4;
        LookupOwner* owner = manager->pOwner_74;
        int* i = owner->FUN_00f3e8a0(key);
        if (i != 0)
            return FUN_00eece20((int)i);
    }
    return *(int*)(param_1 + 0x14);
}

// ============================================================ 0x00ece920
struct PropList_s00ec_e920 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, PropObj** out);   // +0x24
};
// @ 0x00ece920
void FUN_00ece920(void)
{
    int* p = ((Mgr167eaec*)FUN_00b3d320_get())->Fn_b1de80();
    if (p != 0) {
        PropObj* prop;
        if (((PropList_s00ec_e920*)p)->GetProperty(0xa143f717, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
            g_15abee4 = *(float*)prop->GetFloat();
    }
    FUN_006a1400(p, 0x27c26ec0, &g_15abf0c);
    FUN_006a1400(p, 0x92bb2e5f, &g_15abf1c);
}

// ============================================================ 0x00ece990
// @ 0x00ece990
int* __fastcall FUN_00ece990(int* param_1)
{
    volatile int* vp = param_1;
    param_1[1] = 0;
    vp[2] = (int)vtbl_BakeSprites;
    _ReadWriteBarrier();
    param_1[0] = (int)vtbl_148962c;
    param_1[2] = (int)vtbl_148961c;
    param_1[3] = -1;
    param_1[4] = -1;
    param_1[5] = (int)0x867a9ee9;
    _ReadWriteBarrier();
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    ((void(__thiscall*)(void*))SP_cSPPaletteItemUI_ctor)(param_1 + 9);
    vp[0x11] = (int)vtbl_PaintSystem;
    vp[0] = (int)vtbl_14896d8;
    vp[2] = (int)vtbl_14896c4;
    vp[9] = (int)vtbl_1489694;
    vp[0xc] = (int)vtbl_1489678;
    vp[0xd] = (int)vtbl_1489668;
    vp[0x11] = (int)vtbl_1489660;
    vp[0x12] = 0;
    vp[0x13] = 0;
    vp[0x14] = 0;
    vp[0x15] = 0;
    vp[0x16] = 0;
    vp[0x17] = 0;
    vp[0x18] = 0;
    *(volatile char*)(param_1 + 0x1a) = 0;
    *(float*)(param_1 + 0x19) = -1.0f;
    return param_1;
}
