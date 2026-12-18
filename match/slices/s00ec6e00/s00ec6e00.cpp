// Slice s00ec6e00 -- SP cell-stage UI: unlocked-cards list + credits/window helpers.
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE
#include "types.h"
#include <string.h>

typedef unsigned int  uint;
typedef unsigned short ushort;

// ---------------------------------------------------------------- globals
extern unsigned char g_16c7574[];      // 0x016c7574 (byte flags array; 0x16c7578 = [4])
extern unsigned char g_015abcd0;       // 0x015abcd0
extern void*         g_16c7aa4;        // 0x016c7aa4
extern void**        g_16c7584;        // 0x016c7584
extern void**        g_16c757c;        // 0x016c757c (singleton object; [0] = stage set)
extern float         g_16c7580;        // 0x016c7580
extern void*         g_16c7590;        // 0x016c7590 (pool object)
extern void**        g_16c759c;        // 0x016c759c (free-list begin)
extern void**        g_16c75a0;        // 0x016c75a0 (free-list end)
extern int           g_1440aec;        // 0x01440aec (iterator bias, == -4)

// ---------------------------------------------------------------- callees
void* __cdecl FUN_00efc520(void);                       // 0x00efc520
void  __cdecl FUN_00ec6e00(void);                       // 0x00ec6e00
void* __cdecl SPUIHelpers_AutoSizeWindowForText(void*, int, int);  // 0x00806e40
// Drawable (this in ecx): getters read the icon image/offset/scale/colour, setters write them at a state index.
struct Drawable {
    int    GetField10(int idx);                              // 0x00830cf0
    int    GetField18(int idx);                              // 0x00830d10
    int    GetField20(int idx);                              // 0x00830d20
    float* GetPair38(float* out, int idx);                   // 0x00830d30
    float* GetPair40(float* out, int idx);                   // 0x00830d60
    void   SetImageIcon(int idx, int image);                 // 0x00831760
    void   SetField18At(int idx, int v);                     // 0x008311f0
    void   SetField20At(int idx, int v);                     // 0x00831270
    void   SetPair38At(int idx, float* v);                   // 0x008312f0
    void   SetPair40At(int idx, float* v);                   // 0x00831380
};
void* __cdecl SP_WindowManager(void);                   // 0x0067caa0
void* __cdecl SP_PropertyManager(void);                 // 0x0067de30
void* __cdecl FUN_00805310(void*, int, void*);          // 0x00805310
void  __cdecl FUN_00806aa0(void*, void*, int);          // 0x00806aa0
int   __cdecl FUN_00ec6b20(int* key);                   // 0x00ec6b20 (one arg: RmKey*)
int   __cdecl FUN_00ec6a00(void*);                      // 0x00ec6a00
int   __cdecl FUN_00ec6940(float*, float);              // 0x00ec6940
void  __cdecl FUN_008d2f30(int*, int*);               // 0x008d2f30
bool  __cdecl FUN_00809970(void);                       // 0x00809970
bool  __cdecl FUN_008053b0(void);                       // 0x008053b0
bool  __fastcall FUN_00f25730(void* self);              // 0x00f25730
bool  __fastcall FUN_00f25680(void* self);              // 0x00f25680
bool  __fastcall FUN_00f25670(void* self);              // 0x00f25670
bool  __fastcall FUN_00f25720(void* self);              // 0x00f25720
void* __fastcall FUN_00f3e8a0(void* pool, int, int idx);        // 0x00f3e8a0 (thiscall, ret 4)
void  __fastcall FUN_0081b650(void* menu, int, int item, int flag);  // 0x0081b650 (thiscall, ret 8)
void  __cdecl SPUIHelpers_CreateImageFromResource(void*, int*, int, unsigned, unsigned); // 0x00806230
int*  __fastcall FUN_00ac20d0(int* self, int, int count, void* allocator);  // 0x00ac20d0 (ret 8)
void  __cdecl eastl_copy(void*, void*, void*, void*, void*);    // 0x0076ffd0 (5 pushes)
struct VecIterator_00ec7ca0 {
    void* mIterator;
    explicit VecIterator_00ec7ca0(void* x) : mIterator(x) {}
    void* base() const { return mIterator; }
};
struct VecCopyTag_00ec7ca0 {};
VecIterator_00ec7ca0 __cdecl eastl_copy(VecIterator_00ec7ca0 first, VecIterator_00ec7ca0 last, VecIterator_00ec7ca0 dest, VecCopyTag_00ec7ca0);  // 0x0076ffd0
struct VecCore_00ec7ca0 {
    void* begin;
    void* end;
    void* capacity;
    void* allocator;
    int* __thiscall Allocate(int count, void* allocator);  // 0x00ac20d0 (ret 8)
};
struct VecObjTyped_00ec7ca0 { int field0; VecCore_00ec7ca0 core; };
int*  __fastcall FUN_0041ea00(void* self);               // 0x0041ea00 (thiscall: value accessor)
void  __cdecl FUN_00f47380(void*);                       // 0x00f47380 (operator delete)
struct LayerMgr_00ec73c0 {
    void __thiscall SetHighlight(void* win, bool a, bool b);   // 0x0080d710 (ret 12)
};
LayerMgr_00ec73c0* __cdecl SP_LayerManager_00ec73c0();         // 0x0067cad0
struct ILayout {
    void* FindWindowByID(unsigned, int);   // 0x008105b0 (thiscall: this=[g])
};

// virtual-call helpers used by the already-settled bodies below
typedef void* (__thiscall *FV_1)(void*);
typedef void* (__thiscall *FV_i)(void*, int);
typedef int   (__thiscall *FV_ii)(void*, int, int);
typedef void  (__thiscall *FV_v)(void*);
typedef int   (__thiscall *FB_i)(void*, int);
typedef bool  (__thiscall *FZ_i)(void*, int);
typedef bool  (__thiscall *FBb_i)(void*, int);

// ---------------------------------------------------------------- small types
struct Float2 { float x, y; };

// 0x20-byte entry of the cell UI state array (see FUN_00ec73c0 / FUN_00ec6d00).
struct CellEntry {
    char   used;            // +0x00
    char   pad_01[3];
    void*  window;          // +0x04
    int    value;           // +0x08
    char   pad_0c[0x14];
};
// 0x158-byte singleton describing the 10 visible cells.
struct CellUIState {
    int        pad_00[1];
    CellEntry  entries[10]; // +0x04
    int        count;       // +0x144
    CellEntry* selected;    // +0x148
    CellEntry* current;     // +0x14c
    int        posX;        // +0x150
    int        posY;        // +0x154
};
struct StageRecord { char pad_00[0x4a8]; int mode; char pad_4ac[0x34]; };  // 0x4e0
struct WideString;
struct StageSet    {
    char pad_00[0x70]; StageRecord* frames;
    void fn25190(void* res, void* flag);                     // 0x00f25190
    int  fn28b80(WideString* name);                          // 0x00f28b80
};
struct ListObj     { StageSet* set; void** begin; void** end; };
struct GameRoot    { char pad_00[0x74]; void* pool; };

struct UIObject {                       // header of every window/menu object
    void** vt;
    void*  Cast(int tag) {
        return ((void*(__thiscall*)(void*, int))vt[0x0c / 4])(this, tag);
    }
    void*  FindChild(unsigned id, int flag) {
        return ((void*(__thiscall*)(void*, unsigned, int))vt[0xf0 / 4])(this, id, flag);
    }
    void*  GetText() {
        return ((void*(__thiscall*)(void*))vt[0x3c / 4])(this);
    }
    void   ComputeRect(Float2* out, Float2 pos) {
        ((void(__thiscall*)(void*, Float2*, Float2))vt[0xc4 / 4])(this, out, pos);
    }
    float* GetRect2() {
        return ((float*(__thiscall*)(void*))vt[0x38 / 4])(this);
    }
    void   SetVisible(int a, int b) {
        ((void(__thiscall*)(void*, int, int))vt[0x7c / 4])(this, a, b);
    }
    void   SetState(unsigned v) {
        ((void(__thiscall*)(void*, unsigned))vt[0x5c / 4])(this, v);
    }
    void   SetText(const wchar_t* t) {
        ((void(__thiscall*)(void*, const wchar_t*))vt[0x80 / 4])(this, t);
    }
};

struct MenuItem {
    void*    vt;            // +0x00
    UIObject inner;         // +0x04
};

// 0x158-byte object produced by 0x00805310 and exposed through tag 0x4c058cf.
struct UnlockedCard {
    char pad_00[0x888];
    int  key;               // +0x888
};

// eastl::basic_string<wchar_t> (12-byte SSO-enabled string).
struct WideString { unsigned short *begin, *end, *cap; };
struct VecObj { int field0; void* begin; void* end; void* capacity; void* allocator; };

// ---------------------------------------------------------------- 0x00ec6e00
// @ 0x00ec6e00
void FUN_00ec6e00(void)
{
    memset(g_16c7574, 0, 5);
    int idx = (int)FUN_00efc520();
    void* gg = g_16c7aa4;
    char* pool = *(char**)((char*)gg + 0x74);
    char* p = *(char**)(pool + 0x10);
    char* it = *(char**)(p + 0x2bf4);
    if (it != *(char**)(p + 0x2bf8)) {
        do {
            int v = *(int*)(*(char**)(it + 0x78) + idx * 0x4e0 + 0x4a8);
            int k = v - 1;
            if ((unsigned)(k - 1) <= 3)
                g_16c7574[k] = 1;
            it += 0x27e8;
        } while (it != *(char**)(*(char**)(*(char**)((char*)g_16c7aa4 + 0x74) + 0x10) + 0x2bf8));
    }
    g_015abcd0 = 0;
}

// ---------------------------------------------------------------- 0x00ec6e70
unsigned char FUN_00ec6e70(int i)
{
    if (g_015abcd0 != 0)
        FUN_00ec6e00();
    return g_16c7574[i];
}

// ---------------------------------------------------------------- 0x00ec6ea0
// @ 0x00ec6ea0
int FUN_00ec6ea0(int** param_1, int* param_2)
{    struct Entry {
        int first;
        int second;
    };
    const Entry* begin = (const Entry*)param_1[0];
    const Entry* end = (const Entry*)param_1[1];
    if (begin == end)
        return -1;
    int index = 0;
    int count = (int)end - (int)begin;
    count >>= 3;
    if (index < count) {
        const Entry* cursor = begin;
        do {
            if (cursor->first == param_2[0] && cursor->second == param_2[1])
                return index;
            ++index;
            ++cursor;
        } while (index < count);
    }
    return 0;}

// ---------------------------------------------------------------- 0x00ec6ee0
// @ 0x00ec6ee0
void FUN_00ec6ee0(int* param_1, int* param_2, char param_3)
{
    char* a = (char*)((FV_i)(*(void***)param_1)[0xa8 / 4])(param_1, 0);
    char* pcVar2 = a ? (char*)((FV_i)(*(void***)a)[0xc / 4])(a, 0x53eb526) : 0;
    char* b = (char*)((FV_i)(*(void***)param_2)[0xa8 / 4])(param_2, 0);
    char* esi = b ? (char*)((FV_i)(*(void***)b)[0xc / 4])(b, 0x53eb526) : 0;
    Drawable* dst = (Drawable*)pcVar2;
    Drawable* src = (Drawable*)esi;
    dst->SetImageIcon(0, src->GetField10(0));
    dst->SetField18At(0, (param_3 != 0) ? -1 : src->GetField18(0));
    float pair40[2];
    dst->SetPair40At(0, src->GetPair40(pair40, 0));
    float pair38[2];
    dst->SetPair38At(0, src->GetPair38(pair38, 0));
    dst->SetField20At(0, src->GetField20(0));
    ((FV_v)(*(void***)param_1)[0x90 / 4])(param_1);
}

// ---------------------------------------------------------------- 0x00ec6fc0
// Float rectangle and the window interfaces used below.
struct UIRect_s00ec_6fc0 {
    float x1, y1, x2, y2;
    float Width() const { return x2 - x1; }
    __forceinline UIRect_s00ec_6fc0(const UIRect_s00ec_6fc0& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
};
struct UITextInfo_s00ec_6fc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void GetMargins(float* left, float* top, float* right, float* bottom);   // slot 0x34
};
struct UIWindow_s00ec_6fc0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(unsigned int id);      // slot 0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual const UIRect_s00ec_6fc0* GetArea();      // slot 0x38
};
extern float g_16c7580;                              // 0x016c7580
static __forceinline const float& MaxOf(const float& a, const float& b) { return a > b ? a : b; }
// @ 0x00ec6fc0
void FUN_00ec6fc0(int param_1, int param_2, int* param_3)
{
    UIWindow_s00ec_6fc0* const text = (UIWindow_s00ec_6fc0*)param_3;
    UITextInfo_s00ec_6fc0* info = text ? (UITextInfo_s00ec_6fc0*)text->AsInterface(0xf15f4bd) : 0;
    float left, top, right, bottom;
    info->GetMargins(&left, &top, &right, &bottom);
    SPUIHelpers_AutoSizeWindowForText(param_3, 0, 0);
    const UIRect_s00ec_6fc0 icon = *((UIWindow_s00ec_6fc0*)param_2)->GetArea();
    const UIRect_s00ec_6fc0 area = *text->GetArea();
    const float width = icon.Width() + area.Width() + g_16c7580 + left + right;
    char* const self = (char*)param_1;
    const float old = *(float*)(self + 0x8bc);
    *(float*)(self + 0x8bc) = MaxOf(width, old);
    self[0x8c4] = 1;
}

// ---------------------------------------------------------------- 0x00ec70a0
void FUN_00ec70a0(int param)
{
    char* w = (char*)((ILayout*)*g_16c7584)->FindWindowByID(0x8de6960, 1);
    ((FV_ii)(*(void***)w)[0x7c / 4])(w, 0x400, param);
}

// ---------------------------------------------------------------- 0x00ec70d0
// @ 0x00ec70d0
void FUN_00ec70d0(void* param_1)
{
    int    local_20, local_1c;     // integer drag coordinates
    float  local_18, local_14;     // their float images
    Float2 rectA, rectB;
    int    newIndex;

    FUN_008d2f30(&local_20, &local_1c);
    local_18 = (float)(int)local_1c;
    local_14 = (float)(int)local_20;

    UIObject* win = *(UIObject**)((char*)param_1 + 4);
    Float2 posA; posA.x = local_14; posA.y = local_18;
    win->ComputeRect(&rectA, posA);

    CellUIState* g = (CellUIState*)*g_16c7584;
    Float2 posB; posB.x = (float)g->posX; posB.y = (float)g->posY;
    win->ComputeRect(&rectB, posB);

    float* p = win->GetRect2();
    newIndex = *(int*)((char*)param_1 + 8);
    ((void(__thiscall*)(void*, float, float))(win->vt[0x64 / 4]))(
        win, p[0] - (rectA.x - rectB.x), p[1] - (rectA.y - rectB.y));
    g->posX = (int)local_14;
    g->posY = (int)local_18;

    int idx = FUN_00ec6940((float*)&rectB, (p[3] - p[1]) - 1.0f);
    win->SetState(idx == -1 ? 0x77ff0000u : 0xffffffffu);

    for (int i = 0; i < 0x140; i += 0xa0) {
        CellEntry* e = (CellEntry*)((char*)g + 4 + i);
        if (!e->used)
            continue;
        if (newIndex < e->value && newIndex != -1)
            e->value--;
        if (idx <= e->value && idx != -1)
            e->value++;
    }
    *(int*)((char*)param_1 + 8) = idx;
}

// ---------------------------------------------------------------- 0x00ec7320
// @ 0x00ec7320
void FUN_00ec7320(int* param_1)
{
    char* p1 = (char*)((FV_1)(*(void***)param_1)[0x10 / 4])(param_1);
    char* g = (char*)*g_16c7584;
    if (*(int*)(g + 0x14c) != 0 && p1 == *(char**)(*(int*)(g + 0x14c) + 4))
        ((FB_i)(*(void***)p1)[0x5c / 4])(p1, -1);
    char* p2 = (char*)((FV_1)(*(void***)p1)[0x10 / 4])(p1);
    ((FV_v)(*(void***)p2)[0xe8 / 4])(p2);
    (void)p2;
}

// ---------------------------------------------------------------- 0x00ec73c0
// @ 0x00ec73c0
bool FUN_00ec73c0(int param_1)
{
    CellUIState* s = (CellUIState*)g_16c7584;
    int i = 0;
    CellEntry* e = &s->entries[0];
    for (;;) {
        if (e->used != 0 && (int)e->window == param_1)
            break;
        ++i;
        ++e;
        if (i < 10)
            continue;
        return false;
    }
    if (e == s->current)
        return false;
    UIObject* w = (UIObject*)e->window;
    UIObject* r = (UIObject*)((FV_1)w->vt[0x10 / 4])(w);
    ((void(__thiscall*)(void*, void*))r->vt[0xe8 / 4])(r, e->window);
    SP_LayerManager_00ec73c0()->SetHighlight(e->window, 1, 1);
    UIObject* big = (UIObject*)((ILayout*)*g_16c7584)->FindWindowByID(0x08de6960u, 1);
    big->SetVisible(0x400, 0);
    FUN_008d2f30(&((CellUIState*)g_16c7584)->posX, &((CellUIState*)g_16c7584)->posY);
    if (((CellUIState*)g_16c7584)->current != 0)
        ((UIObject*)((CellUIState*)g_16c7584)->current->window)->SetVisible(1, 0);
    ((CellUIState*)g_16c7584)->selected = e;
    return true;
}

// ---------------------------------------------------------------- 0x00ec7490
// @ 0x00ec7490
bool FUN_00ec7490(int* param_1, int param_2, char param_3)
{
    if (param_1 != 0) {
        char* wm = (char*)SP_WindowManager();
        char* r = (char*)((FV_i)(*(void***)wm)[0x48 / 4])(wm, param_2);
        return (param_1 == (int*)r ||
                (param_3 != 0 && ((FBb_i)(*(void***)param_1)[0xf8 / 4])(param_1, (int)r))) ? 1 : 0;
    }
    return false;
}

// @ 0x00ec74e0
bool FUN_00ec74e0(void)
{
    char* iVar1 = *(char**)(*(char**)((char*)g_16c7aa4 + 0x14) + 0x18);
    char* w = (char*)((ILayout*)*g_16c7584)->FindWindowByID(0x73e6ba0, 1);
    if (!FUN_00809970() && !FUN_008053b0()) {
        if (w != 0) {
            char* wm = (char*)SP_WindowManager();
            char* r = (char*)((FV_i)(*(void***)wm)[0x48 / 4])(wm, 0);
            if (w == r || ((FZ_i)(*(void***)w)[0xf8 / 4])(w, (int)r))
                return false;
        }
        char* p = *(char**)(iVar1 + 0x20);
        if (p != 0) {
            char* wm = (char*)SP_WindowManager();
            char* r = (char*)((FV_i)(*(void***)wm)[0x48 / 4])(wm, 0);
            if (p == r || ((FZ_i)(*(void***)p)[0xf8 / 4])(p, (int)r))
                return false;
        }
        return true;
    }
    return false;
}

// ---------------------------------------------------------------- 0x00ec7580
// @ 0x00ec7580
bool FUN_00ec7580(int* param_1)
{
    if (!FUN_00f25730(param_1))
        return false;
    int  value = 0;
    char* sp = 0;
    void* pm = SP_PropertyManager();
    bool ok = ((bool(__thiscall*)(void*, int, int, void**))(*(void***)pm)[0x2c / 4])(
        pm, *param_1, param_1[2], (void**)&sp);
    if (!ok) {
        if (sp)
            ((void(__thiscall*)(void*))(*(void***)sp)[0x4 / 4])(sp);
        return false;
    }
    if (sp) {
        char* out = 0;
        if (((bool(__thiscall*)(void*, unsigned, void**))(*(void***)sp)[0x24 / 4])(sp, 0x1ea08337u, (void**)&out)
            && *(ushort*)(out + 0x12) == 10) {
            value = *FUN_0041ea00(out);
        }
        ((void(__thiscall*)(void*))(*(void***)sp)[0x4 / 4])(sp);
    }
    return value == 0xf;
}

// ---------------------------------------------------------------- 0x00ec7640
struct StagePool { StageSet* Find(int index); };   // 0x00f3e8a0
struct StageChecks {
    bool CheckA();   // 0x00f25680
    bool CheckB();   // 0x00f25670
    bool CheckC();   // 0x00f25720
};
// @ 0x00ec7640
bool FUN_00ec7640(int* param_1)
{
    int player = (int)FUN_00efc520();
    int stage = ((ListObj*)g_16c757c)->set->frames[player].mode - 1;
    int kind = *param_1;
    if (kind == 1) {
        if (stage != 0 && stage != kind && param_1[1] == stage)
            return false;
    } else if (kind == 2) {
        StagePool* pool = (StagePool*)((GameRoot*)g_16c7aa4)->pool;
        StageSet* set = pool->Find(param_1[1]);
        if (((ListObj*)g_16c757c)->set == set)
            return false;
        StageChecks* checks = (StageChecks*)set;
        if (!checks->CheckA() && !checks->CheckB() && !checks->CheckC() && !FUN_00ec7580((int*)set))
            return false;
    } else if (kind == 8 && stage == 1) {
        return false;
    }
    return true;
}

// ---------------------------------------------------------------- 0x00ec76e0
// @ 0x00ec76e0
void FUN_00ec76e0(void** out)
{
    unsigned int count = (unsigned int)(g_16c75a0 - g_16c759c);
    void* rel;
    if (count > 0) {
        void* obj = g_16c759c[count - 1];
        *out = obj;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x0 / 4])(obj);
        g_16c75a0--;
        rel = *g_16c75a0;
    } else {
        void* holder = 0;
        FUN_00805310(&g_16c7590, 0, &holder);
        void* obj = holder ? ((UIObject*)holder)->Cast(0x4c058cf) : 0;
        *out = obj;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x0 / 4])(obj);
        rel = holder;
    }
    if (rel)
        ((void(__thiscall*)(void*))(*(void***)rel)[0x4 / 4])(rel);
}

// ---------------------------------------------------------------- 0x00ec7770
// @ 0x00ec7770
void FUN_00ec7770(void* menu, UIObject* win, void* resource, int mode, const wchar_t* text)
{
    void* item = 0;
    FUN_00ec76e0(&item);
    FUN_0081b650(menu, 0, (int)item, 1);
    UIObject* inner = (UIObject*)((char*)item + 4);
    UIObject* p1002 = (UIObject*)inner->FindChild(0xcdfb1002u, 0);
    UIObject* p1004 = (UIObject*)inner->FindChild(0xcdfb1004u, 0);
    UIObject* p1005 = (UIObject*)inner->FindChild(0xcdfb1005u, 0);
    p1002->SetVisible(1, 0);
    p1004->SetVisible(1, 0);
    p1005->SetVisible(1, 0);
    UIObject* chosen;
    if (mode == 0) {
        FUN_00ec6ee0((int*)p1002, (int*)win, 0);
        p1002->SetVisible(1, 1);
        chosen = p1002;
    } else if (mode == 1) {
        FUN_00ec6ee0((int*)p1004, (int*)win, 0);
        p1004->SetVisible(1, 1);
        chosen = p1004;
    } else {
        chosen = 0;
        if (mode == 2) {
            FUN_00806aa0(p1005, resource, 0);
            p1005->SetVisible(1, 1);
            chosen = p1005;
        }
    }
    UIObject* p1003 = (UIObject*)inner->FindChild(0xcdfb1003u, 0);
    p1003->SetText(text);
    FUN_00ec6fc0((int)chosen, 0, (int*)p1003);
    ((void(__thiscall*)(void*))(*(void***)item)[0x4 / 4])(item);
}

// ---------------------------------------------------------------- 0x00ec78e0
// @ 0x00ec78e0
void FUN_00ec78e0(void* menu, int id, int mode)
{
    UIObject* w = (UIObject*)((ILayout*)*g_16c7584)->FindWindowByID(id, 1);
    UIObject* panel = (UIObject*)w->FindChild(0xcdfb1002u, 0);
    UIObject* sub = (UIObject*)w->FindChild(0xcdfb1003u, 0);
    FUN_00ec7770(menu, panel, 0, mode, (const wchar_t*)sub->GetText());
}

// ---------------------------------------------------------------- 0x00ec7950
int __cdecl FUN_00ec6a00(uint cardKind); // native enum-to-window-ID lookup

// @ 0x00ec7950
void FUN_00ec7950(void* owner)
{
    struct CardRange { uint* begin; uint* end; };
    ListObj* list = (ListObj*)g_16c757c;
    CardRange& cards = *(CardRange*)&list->begin;
    for (int i = 0; i < (int)(cards.end - cards.begin); ++i) {
        int id = FUN_00ec6a00(cards.begin[i]);
        ILayout* layout = (ILayout*)*g_16c7584;
        UIObject* win = (UIObject*)layout->FindWindowByID(id, 1);
        UIObject* panel = (UIObject*)win->FindChild(0xcdfb1002u, 0);
        UIObject* sub = (UIObject*)win->FindChild(0xcdfb1003u, 0);
        FUN_00ec7770(owner, panel, 0, 0, (const wchar_t*)sub->GetText());
    }
}

// ---------------------------------------------------------------- 0x00ec79f0
// @ 0x00ec79f0
int* FUN_00ec79f0(int param_2, int key)
{
    UIObject* sub = (UIObject*)((char*)param_2 + 4);
    void* it, *endIter;
    ((void(__thiscall*)(void*, void**))(sub->vt[0xcc / 4]))(sub, &it);
    ((void(__thiscall*)(void*, void**))(sub->vt[0xd0 / 4]))(sub, &endIter);
    while (it != endIter) {
        char* candidate = (char*)it + g_1440aec;
        if (candidate) {
            UnlockedCard* p = (UnlockedCard*)((UIObject*)candidate)->Cast(0x4c058cf);
            if (p && p->key == key)
                return (int*)candidate;
        }
        it = *(void**)it;
    }
    return 0;
}

// ---------------------------------------------------------------- 0x00ec7a80
struct Rect_s00ec_7a80 {
    float left, top, right, bottom;
    Rect_s00ec_7a80() {}
    Rect_s00ec_7a80(const Rect_s00ec_7a80& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
    float Width() const { return right - left; }
};
struct ObjectRef_s00ec_7a80 {
    UIObject* mpObject;
    ObjectRef_s00ec_7a80() : mpObject(0) {}
    ~ObjectRef_s00ec_7a80() { if (mpObject) Release(mpObject); }
    static __forceinline void Release(UIObject* object) { ((void(__thiscall*)(void*))(*(void***)object)[1])(object); }
    void Reset() { if (mpObject) { UIObject* const old = mpObject; mpObject = 0; Release(old); } }
};
// @ 0x00ec7a80
void FUN_00ec7a80(void)
{
    ObjectRef_s00ec_7a80 holder;
    FUN_00805310(&g_16c7590, 0, (void**)&holder.mpObject);
    UnlockedCard* const card = holder.mpObject ? (UnlockedCard*)holder.mpObject->Cast(0x4c058cf) : 0;
    UIObject* const panel = (UIObject*)((char*)card + 4);
    UIObject* const win = (UIObject*)panel->FindChild(0xcdfb1002u, 1);
    UIObject* const sub = (UIObject*)panel->FindChild(0xcdfb1003u, 1);
    const Rect_s00ec_7a80 self = *(const Rect_s00ec_7a80*)panel->GetRect2();
    const Rect_s00ec_7a80 second = *(const Rect_s00ec_7a80*)win->GetRect2();
    const Rect_s00ec_7a80 third = *(const Rect_s00ec_7a80*)sub->GetRect2();
    g_16c7580 = self.Width() - (third.Width() + second.Width());
    holder.Reset();
}

// ---------------------------------------------------------------- 0x00ec7b90
extern wchar_t gEmptyString16[];  // 0x01667bac
struct Pool_ec7b90 { void* FUN_00f3e8a0(int idx); };  // 0x00f3e8a0
// @ 0x00ec7b90
void FUN_00ec7b90(void* owner, int* desc)
{
    int kind = desc[0];
    if (kind == 2) {
        Pool_ec7b90* pool = *(Pool_ec7b90**)((char*)g_16c7aa4 + 0x74);
        StageSet* stage = (StageSet*)pool->FUN_00f3e8a0(desc[1]);
        struct { unsigned a, b, c; } res;
        bool flag;
        stage->fn25190(&res, &flag);
        struct { unsigned short *begin, *end, *cap; int alloc; } name;   // eastl string16 (16 bytes)
        name.begin = (unsigned short*)gEmptyString16;
        name.end   = (unsigned short*)gEmptyString16;
        name.cap   = (unsigned short*)gEmptyString16 + 1;
        stage->fn28b80((WideString*)&name);
        const wchar_t* title = (const wchar_t*)name.begin;
        int img = 0;
        SPUIHelpers_CreateImageFromResource(&res, &img, 0, 0xffffffffu, 0xffffffffu);
        FUN_00ec7770(owner, 0, (void*)img, 2, title);
        if (img)
            ((void(__thiscall*)(void*))(*(void***)img)[0x4 / 4])((void*)img);
        if (name.cap - name.begin > 1 && name.begin != 0)
            FUN_00f47380(name.begin);
        return;
    }
    if (kind == 1 || kind == 3 || kind == 8)
        FUN_00ec78e0(owner, FUN_00ec6b20(desc), 1);
    else
        FUN_00ec78e0(owner, FUN_00ec6b20(desc), 0);
}

// ---------------------------------------------------------------- 0x00ec7ca0
// @ 0x00ec7ca0
void* __fastcall FUN_00ec7ca0(void* dst_, int, void* src_)
{    VecObjTyped_00ec7ca0* dst = (VecObjTyped_00ec7ca0*)dst_;
    const VecObjTyped_00ec7ca0* src = (const VecObjTyped_00ec7ca0*)src_;
    dst->field0 = src->field0;
    int count = (int)((char*)src->core.end - (char*)src->core.begin) >> 3;
    VecCore_00ec7ca0* dstCore = &dst->core;
    dstCore->Allocate(count, (void*)&src->core.allocator);
    VecCopyTag_00ec7ca0 tag;
    const VecIterator_00ec7ca0 endIt(eastl_copy(
        VecIterator_00ec7ca0(src->core.begin),
        VecIterator_00ec7ca0(src->core.end),
        VecIterator_00ec7ca0(dstCore->begin),
        tag));
    dstCore->end = endIt.base();
    return dst;}
