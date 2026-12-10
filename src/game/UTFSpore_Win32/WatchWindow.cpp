// src/game/UTFSpore_Win32/WatchWindow.cpp -- migrated from slice(s) s00992480 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/WatchWindow.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "EA/Text/TextStyle.h"

// unnamed retail callees and globals (address in the comment)
extern float g_negMask;        // 0x013eb8b0  (-x sign flip); 0x013ec4d8 for WatchWindow ctor

// ---- items of slice s00992480 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed   int   i32;
static inline u32  ld32(char* b, u32 off) { return *(u32*)(b + off); }
static inline void st32(char* b, u32 off, u32 v) { *(u32*)(b + off) = v; }
static inline u8   ld8 (char* b, u32 off) { return *(u8*)(b + off); }
static inline void st8 (char* b, u32 off, u8 v) { *(u8*)(b + off) = v; }
static inline float ldf(char* b, u32 off) { return *(float*)(b + off); }
static inline void stf (char* b, u32 off, float v) { *(float*)(b + off) = v; }
char* GetStyleManager(int a);                                        // 0x00885bd0
const void* GetStyle(char* mgr, u32 id, void* base);                 // 0x00894670
float GetTextLayoutMetrics(char* layout, const void* a, int len,
                           const void* style, void* out);            // 0x00890cc0
void  Obj962a10_f(char* p);                                          // 0x00962a10  base ctor
void  Obj962740_f(char* p);                                          // 0x00962740  base dtor
void  RenderCtx_End2D(char* ctx);                                    // 0x0095bb20
char* RenderCtx_Begin2D(char* ctx, void* mode);                      // 0x0095bc10
void  StyleManager_RemoveStyle(char* mgr, const void* st);           // 0x00894970 family
void  WindowLayoutInit(char* layout);                                // 0x00890f50
void  Win_SetFlag(char* win, u32 flag, u8 on);                       // 0x00961760  ?SetFlag@Win
void  Layout_SetStyle(char* layout, const void* style, int a, int b); // 0x0088ffa0
void  TextStyle_ctor(void* ts);                                      // 0x008941d0
void  TextStyle_AssignFamily(void* ts, const u16* family);           // family-name copy
void  StyleManager_AddStyle(char* mgr, u32 id, const void* style);   // 0x00894970
struct TextStyleLocal { u8 raw[0x278];
    float& mfSize()   { return *(float*)(raw + 0x4); }      // base_FontStyle.mfSize
    float& mfWeight() { return *(float*)(raw + 0x8); }      // base_FontStyle.mfWeight
    u32&   mHAlign()  { return *(u32*)(raw + 0x200); }
    u32&   mSmooth()  { return *(u32*)(raw + 0x21c); }
    u32&   mTextWrap(){ return *(u32*)(raw + 0x24c); }
    u32&   mColor()   { return *(u32*)(raw + 0x258); }
};
struct StyleMgr992830 {
    const void* GetStyle(u32 id, void* base);                        // 0x00894670
    void RemoveStyle(u32 id);                                        // 0x00894700
};
struct WindowLayout992830 { void Destroy(); };                       // 0x00890560
struct WatchList992830    { void Destroy(); };                       // 0x00620230
struct WindowBase992830   { void Destroy(); };                       // 0x00962740
extern float g_negMask;        // 0x013eb8b0  (-x sign flip); 0x013ec4d8 for WatchWindow ctor
// ---- items of slice s00992480 end

// @ 0x00992600
struct WatchItem_992600 { virtual void Destroy(int flags); };
void __fastcall WatchWindow_Clear(char* self)
{
    char* sentinel = self + 0x20c;
    while (*(char**)(sentinel + 4) != sentinel) {
        char* cur = *(char**)sentinel;
        WatchItem_992600* obj = cur ? (WatchItem_992600*)(cur - 4) : 0;
        *(char**)(*(char**)cur + 4) = sentinel;
        *(char**)sentinel = **(char***)sentinel;
        if (cur != sentinel) {
            *(char**)(cur + 4) = 0;
            *(char**)cur = 0;
        }
        if (obj) obj->Destroy(1);
    }
}

// Retail callees of the WatchWindow constructor, as the members they are (this = ecx).
extern "C" void* vt_14462b0[];                          // 0x014462b0  vtable WatchWindow
extern "C" void* vt_1446190[];                          // 0x01446190  vtable of the IWindow base
extern const float g_13ec4d8;                           // 0x013ec4d8
extern const float g_13f8734;                           // 0x013f8734  font size
extern const float g_142eae0;                           // 0x0142eae0  font weight
// Names below are the ones symbols/ records for these retail addresses (so the build relocates the calls).
struct S962a10 {
    S962a10* f();                                       // 0x00962a10  UTFWin::Window::Window
};
struct Win {
    void SetFlag(unsigned int flag, unsigned char on);  // 0x00961760
};
namespace EA {
namespace Text {
struct TextStyle_s0088_f1b0;                            // stand-in spelling retail's symbol uses
struct FontServer_s0088_f1b0;
struct Layout {
    void Init();                                        // 0x00890f50  Layout::Layout (called on embedded storage)
    void UpdateFontSelection(const TextStyle_s0088_f1b0* style, Layout* other, FontServer_s0088_f1b0* fonts);   // 0x0088ffa0
};
struct StyleManager {
    const TextStyle* GetStyle(unsigned int id, TextStyle* base) const;   // 0x00894670
    void AddStyle(unsigned int id, const TextStyle* style);              // 0x00894970
};
}
}
typedef EA::Text::Layout WatchTextLayout;
typedef EA::Text::StyleManager WatchStyleMgr;

// @ 0x00992650
void* __fastcall WatchWindow_ctor(char* self, int)
{
    reinterpret_cast<S962a10*>(self)->f();   // UTFWin::Window::Window()
    Win* win = reinterpret_cast<Win*>(self + 4);
    char* ring = self + 0x20c;
    *reinterpret_cast<void***>(self) = vt_14462b0;
    *reinterpret_cast<void***>(win) = vt_1446190;
    *(char**)(ring + 4) = ring;                         // sentinel self-link
    *(char**)ring = ring;
    stf(self, 0x214, 0.0f);
    stf(self, 0x218, 0.0f);
    stf(self, 0x21c, g_13ec4d8);
    *(u8*)(self + 0x220) = 1;
    WatchTextLayout* layoutA = reinterpret_cast<WatchTextLayout*>(self + 0x224);
    WatchTextLayout* layoutB = reinterpret_cast<WatchTextLayout*>(self + 0x5a0);
    layoutA->Init();
    layoutB->Init();
    st32(self, 0x91c, 0x863d517fu);
    st32(self, 0x920, 0x6e8a9dc4u);
    win->SetFlag(0x10, 1);
    WatchStyleMgr* mgr = reinterpret_cast<WatchStyleMgr*>(GetStyleManager(1));
    if (mgr) {
        EA::Text::TextStyle ts;
        wcscpy(ts.mFamilyNameArray[0], L"Trebuchet MS");
        ts.mfSize = g_13f8734;
        ts.mHAlignment = EA::Text::kHARight;
        ts.mfWeight = g_142eae0;
        ts.mSmooth = EA::Text::kSmoothEnabled;
        ts.mTextWrap = EA::Text::kTWNone;
        ts.mColor = 0xffa7b8ffu;
        if (!mgr->GetStyle(0x6fb342b7u, 0)) mgr->AddStyle(0x6fb342b7u, &ts);
        ts.mHAlignment = EA::Text::kHALeft;
        ts.mColor = 0xffffffffu;
        if (!mgr->GetStyle(0x6fb342b8u, 0)) mgr->AddStyle(0x6fb342b8u, &ts);
        const EA::Text::TextStyle* styleA = mgr->GetStyle(0x6fb342b7u, 0);
        layoutA->UpdateFontSelection(reinterpret_cast<const EA::Text::TextStyle_s0088_f1b0*>(styleA), 0, 0);
        const EA::Text::TextStyle* styleB = mgr->GetStyle(0x6fb342b8u, 0);
        layoutB->UpdateFontSelection(reinterpret_cast<const EA::Text::TextStyle_s0088_f1b0*>(styleB), 0, 0);
    }
    win->SetFlag(8, 1);
    return self;
}

// @ 0x00992830
void __fastcall FUN_00992830(char* self, int)
{
    extern void* vt_14462b0[];
    extern void* vt_1446190[];
    struct WatchWin992830 {
        void** vt0;
        void** vt4;
        char pad08[0x204];
        WatchList992830 mList;
        char pad20d[0x17];
        WindowLayout992830 mLayout1;
        char pad225[0x37b];
        WindowLayout992830 mLayout2;
    };
    WatchWin992830* w = (WatchWin992830*)self;
    w->vt0 = vt_14462b0;
    w->vt4 = vt_1446190;
    WatchWindow_Clear(self);
    StyleMgr992830* mgr = (StyleMgr992830*)GetStyleManager(1);
    if (mgr) {
        if (mgr->GetStyle(0x6fb342b7u, 0))
            mgr->RemoveStyle(0x6fb342b7u);
        if (mgr->GetStyle(0x6fb342b8u, 0))
            mgr->RemoveStyle(0x6fb342b8u);
    }
    w->mLayout2.Destroy();
    w->mLayout1.Destroy();
    w->mList.Destroy();
    ((WindowBase992830*)self)->Destroy();
}

// @ 0x009928c0
void __fastcall WatchWindow_UpdateSize(char* self)
{
    char* mgr = GetStyleManager(1);
    if (!mgr) return;

    char* win = self + 4;
    float* r = (float*)(*(void*(__fastcall**)(char*))(*(u32*)win + 0x34))(win);
    float rx = r[0], ry = r[1];
    (void)rx;

    const void* style = GetStyle(mgr, 0x6fb342b7u, 0);
    u8 metrics[16];
    GetTextLayoutMetrics(self + 0x224, (const void*)0x13fa1d4, 1, style, metrics);
    stf(self, 0x214, *(float*)(metrics + 0xc) - *(float*)(metrics + 0x10));

    u32 count = 0;
    for (char* p = *(char**)(self + 0x20c); p != self + 0x20c; p = *(char**)p) ++count;
    float total = (float)(i32)count * (*(float*)(metrics + 0xc) - *(float*)(metrics + 0x10))
                + *(float*)(metrics + 0x10) + 10.0f;
    stf(self, 0x218, 0.0f);
    float maxW = 0.0f;
    for (;;) {
        char* node = *(char**)(self + 0x20c);
        char* obj = node ? node - 4 : 0;
        char* lim = (self + 0x20c) ? self + 0x20c - 4 : 0;
        if (obj == lim) break;
        u16* s = (u16*)ld32(obj, 0xc);
        u16* q = s;
        while (*q) ++q;
        float w = GetTextLayoutMetrics(self + 0x224, s, (int)(q - s), style, metrics);
        if (w > maxW) maxW = w;
        char* nx = *(char**)(obj + 4);
        (void)nx;
        break;
    }
    stf(self, 0x218, maxW);

    float fw = (float)(i32)(maxW < 0 ? maxW - 0.5f : maxW + 0.5f);
    float fh = (float)(i32)(total < 0 ? total - 0.5f : total + 0.5f);
    float sz[2];
    sz[0] = rx + fw + 15.0f;
    sz[1] = ry + fh;
    (*(void(__fastcall**)(char*, void*))(*(u32*)win + 0x60))(win, sz);
}

// @ 0x00992aa0
u8 __fastcall FUN_00992aa0(char* self, int, char* ctx)
{
    char* batch = RenderCtx_Begin2D(ctx, 0);
    (*(void(__fastcall**)(char*, u32))(*(u32*)batch + 4))(batch, ld32(self, 0x91c));

    float dy = ldf(self, 0xa4) - ldf(self, 0x9c);
    float dx = ldf(self, 0xa0) - ldf(self, 0x98);
    (*(void(__fastcall**)(char*, float, float, int))(*(u32*)batch + 0x38))
        (batch, dx, dy, 0);
    (*(void(__fastcall**)(char*, u32))(*(u32*)batch + 4))(batch, ld32(self, 0x920));

    float ndy = -dy;
    float ndx = -dx;
    (*(void(__fastcall**)(char*, float, float, float, int))(*(u32*)batch + 0x1c))
        (batch, ndx, ndy, 1.0f, 0);
    (*(void(__fastcall**)(char*, int))(*(u32*)batch + 4))(batch, -1);

    char* mgr = GetStyleManager(1);
    if (mgr) {
        const void* st1 = GetStyle(mgr, 0x6fb342b7u, 0);
        const void* st2 = GetStyle(mgr, 0x6fb342b8u, 0);
        float rowH = ldf(self, 0x214);
        float gap  = 10.0f;    // [0x1486110]
        char* ring = self + 0x20c;
        char* cur  = *(char**)ring;
        char* endp = ring ? ring - 4 : 0;
        char* node;
        while ((node = cur ? cur - 4 : 0) != endp) {
            u16* s = (u16*)ld32(node, 0xc);
            u16* q = s;
            while (*q) ++q;
            (*(void(__fastcall**)(char*, float, float, float, float, u16*, void*, int))
                (*(u32*)batch + 0x28))(batch, rowH + gap, ldf(self, 0x218) + gap,
                                       rowH, ldf(self, 0x21c) + rowH, s, (void*)st1, 0);
            float rx = ldf(self, 0x218);
            float base = ldf(self, 0x21c);
            float top = rowH;
            (*(void(__fastcall**)(char*, float, void*, void*, void*, int))
                (*(u32*)node + 4))(node, rowH + base, (void*)st2, (void*)batch,
                                   (void*)(size_t)0, 0);
            (void)rx; (void)top;
            char* nx = *(char**)(node + 4);
            cur = nx ? nx : 0;
            if (cur) cur += 4;
        }
    }
    RenderCtx_End2D(ctx);
    return 1;
}

// @ 0x00992d10
u8 __fastcall WatchWindow_OnTick(char* self, int)
{
    if (ld8(self, 0x220)) {
        WatchWindow_UpdateSize(self);
        st8(self, 0x220, 0);
    }
    char* win = self + 4;
    (*(void(__fastcall**)(char*))(*(u32*)win + 0x90))(win);
    return 1;
}
