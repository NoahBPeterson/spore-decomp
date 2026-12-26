// src/game/UTFSpore_Win32/WatchWindow.cpp -- migrated from slice(s) s00992480 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/WatchWindow.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Text/TextStyle.h"
#include "EA/RectT.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/RenderContext.h"
#include "eastl/list.h"
#include <math.h>
#include <wchar.h>

// unnamed retail callees and globals (address in the comment)
extern float g_negMask;        // 0x013eb8b0  (-x sign flip)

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
struct WindowLayout {  // EA::UTFWin::Window; defined in UTFSpore_Win32/Window.cpp
    WindowLayout();                                  // 0x00962a10
    virtual ~WindowLayout();                         // 0x00962740
    virtual void SetFlag(unsigned int flag, bool on);  // 0x00961760
};
struct IRenderMode;
struct Batch2D;
struct RenderCtx {  // EA::UTFWin::RenderContext, defined in UTFSpore_Win32/Render.cpp
    Batch2D* Begin2D(IRenderMode* mode);             // 0x0095bc10
    void End2D();                                    // 0x0095bb20
};
namespace EA { namespace Text {
class FontServer;
struct LayoutMetrics {  // as in UTFSpore_Win32/EATextLayout.cpp
    uint32_t mnSize;                                 // +0x00
    float    mfSpace;                                // +0x04
    uint32_t mnVisibleSize;                          // +0x08
    float    mfVisibleSpace;                         // +0x0c
    float    mfBaseline;                             // +0x10
    float    mfDescent;                              // +0x14
    uint32_t mnLineCount;                            // +0x18
};
class Layout {
public:  // defined in UTFSpore_Win32/_at_00890000.cpp and EATextLayout.cpp
    Layout();                                        // 0x00890f50
    void SetLayoutFonts(const TextStyle* style, Layout* other, FontServer* server);  // 0x0088ffa0
    float GetTextLayoutMetrics(int text, int length, const TextStyle* style, LayoutMetrics* metrics);  // 0x00890cc0
private:
    uint32_t mStorage[0x37c / 4];
};
} }
void  __fastcall StyleManager_RemoveStyle(char* mgr, int unusedEdx, const void* st);          // 0x00894970 family
namespace EA { namespace Text {
class StyleManager {  // defined in UTFSpore_Win32/EATextStyle.cpp
public:
    TextStyle* GetStyle(uint32_t styleId, int base);              // 0x00894670
    void AddStyle(uint32_t styleId, TextStyle* style);            // 0x00894970
};
StyleManager* GetStyleManager(bool create);                       // 0x00885bd0
} }
struct StyleMgr992830 {
    const void* GetStyle(u32 id, void* base);                        // 0x00894670
    void RemoveStyle(u32 id);                                        // 0x00894700
};
struct WindowLayout992830 { void Destroy(); };                       // 0x00890560
struct WatchList992830    { void Destroy(); };                       // 0x00620230
extern float g_negMask;        // 0x013eb8b0  (-x sign flip)
// ---- items of slice s00992480 end

static const uint32_t kWatchNameStyle  = 0x6fb342b7;
static const uint32_t kWatchValueStyle = 0x6fb342b8;

inline void CopyRect(EA::RectT<float>& to, const EA::RectT<float>& from)
{
    to.mLeft = from.mLeft;
    to.mTop = from.mTop;
    to.mRight = from.mRight;
    to.mBottom = from.mBottom;
}
template <typename T>
inline const T& MaxOf(const T& a, const T& b) { return (a < b) ? b : a; }

// One line of the window: a name, and a value the item draws itself.
struct WatchItem : public eastl::intrusive_list_node {
    virtual ~WatchItem();
    virtual void Draw(EA::UTFWin::Draw2D& draw, const EA::Text::TextStyle* style, EA::Text::Layout* layout,
                      const EA::RectT<float>& area);

    const wchar_t* mpName;                           // +0x0c
};

struct WatchIterator {
    WatchItem* mpItem;
    explicit WatchIterator(WatchItem* item) : mpItem(item) {}
    WatchItem* operator->() const { return mpItem; }
    WatchIterator& operator++() { mpItem = static_cast<WatchItem*>(mpItem->mpNext); return *this; }
    bool operator!=(const WatchIterator& other) const { return mpItem != other.mpItem; }
};

struct WatchItemList : public eastl::intrusive_list<WatchItem> {
    WatchIterator begin() { return WatchIterator(static_cast<WatchItem*>(mAnchor.mpNext)); }
    WatchIterator end() { return WatchIterator(static_cast<WatchItem*>(&mAnchor)); }
    uint32_t size() const
    {
        const eastl::intrusive_list_node* node = &mAnchor;
        uint32_t count = static_cast<uint32_t>(-1);
        do {
            ++count;
            node = node->mpNext;
        } while (node != &mAnchor);
        return count;
    }
};

class WatchWindow : public EA::UTFWin::ISerializable, public EA::UTFWin::IWindow {
public:
    void UpdateSize();                               // 0x009928c0
    bool OnRebuild(EA::UTFWin::RenderContext& context);  // 0x00992aa0

private:
    char mWindowData1[0x90];                         // +0x008 (the rest of EA::UTFWin::Window)
    EA::RectT<float> mArea;                          // +0x098
    char mWindowData2[0x164];                        // +0x0a8
    WatchItemList mWatches;                          // +0x20c
    float mRowHeight;                                // +0x214
    float mNameWidth;                                // +0x218
    float mValueWidth;                               // +0x21c
    bool mbSizeDirty;                                // +0x220
    EA::Text::Layout mNameLayout;                    // +0x224
    EA::Text::Layout mValueLayout;                   // +0x5a0
    uint32_t mBackColor;                             // +0x91c
    uint32_t mBorderColor;                           // +0x920
};

// @ 0x009925f0
const char* __stdcall FUN_009925f0(int) { return "WatchWindow"; }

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

extern "C" char g_14462b0[];    // WatchWindow primary vtable
extern "C" char g_1446190[];    // WatchWindow IWindow vtable
// @ 0x00992650
void* __fastcall WatchWindow_ctor(char* self, int)
{
    ((WindowLayout*)self)->WindowLayout::WindowLayout();
    char* ring = self + 0x20c;
    char* win = self + 4;
    *(void**)self = g_14462b0;                          // vtbl WatchWindow
    *(void**)(self + 4) = g_1446190;                    // vtbl IWindow (matches only as self + 4, not win)
    *(char**)(ring + 4) = ring;                         // sentinel self-link
    *(char**)ring = ring;
    stf(self, 0x214, 0.0f);
    stf(self, 0x218, 0.0f);
    stf(self, 0x21c, 90.0f);                            // [0x13ec4d8]
    *(u8*)(self + 0x220) = 1;
    ((EA::Text::Layout*)(self + 0x224))->EA::Text::Layout::Layout();
    ((EA::Text::Layout*)(self + 0x5a0))->EA::Text::Layout::Layout();
    st32(self, 0x91c, 0x863d517fu);
    st32(self, 0x920, 0x6e8a9dc4u);
    ((WindowLayout*)win)->WindowLayout::SetFlag(0x10, true);
    EA::Text::StyleManager* mgr = EA::Text::GetStyleManager(true);
    if (mgr) {
        EA::Text::TextStyle style;
        wcscpy(style.mFamilyNameArray[0], L"Trebuchet MS");
        style.mfSize = 9.0f;
        style.mHAlignment = EA::Text::kHARight;
        style.mfWeight = 700.0f;
        style.mSmooth = EA::Text::kSmoothEnabled;
        style.mTextWrap = EA::Text::kTWNone;
        style.mColor = 0xffa7b8ffu;
        if (!mgr->GetStyle(0x6fb342b7u, 0)) mgr->AddStyle(0x6fb342b7u, &style);
        style.mHAlignment = EA::Text::kHALeft;
        style.mColor = 0xffffffffu;
        if (!mgr->GetStyle(0x6fb342b8u, 0)) mgr->AddStyle(0x6fb342b8u, &style);
        EA::Text::TextStyle* style7 = mgr->GetStyle(0x6fb342b7u, 0);
        ((EA::Text::Layout*)(self + 0x224))->SetLayoutFonts(style7, 0, 0);
        EA::Text::TextStyle* style8 = mgr->GetStyle(0x6fb342b8u, 0);
        ((EA::Text::Layout*)(self + 0x5a0))->SetLayoutFonts(style8, 0, 0);
    }
    ((WindowLayout*)win)->WindowLayout::SetFlag(8, true);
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
    ((WindowLayout*)self)->WindowLayout::~WindowLayout();
}

// @ 0x009928c0
void WatchWindow::UpdateSize()
{
    EA::Text::StyleManager* styles = EA::Text::GetStyleManager(true);
    if (styles) {
        EA::RectT<float> area;
        CopyRect(area, GetArea());
        const EA::Text::TextStyle* style = styles->GetStyle(kWatchNameStyle, 0);
        EA::Text::LayoutMetrics metrics;
        mNameLayout.GetTextLayoutMetrics(reinterpret_cast<int>(L" "), 1, style, &metrics);
        mRowHeight = metrics.mfBaseline - metrics.mfDescent;
        float height = ceilf(mWatches.size() * mRowHeight + metrics.mfDescent + 10.0f);

        mNameWidth = 0.0f;
        for (WatchIterator item = mWatches.begin(), end = mWatches.end(); item != end; ++item) {
            float width = mNameLayout.GetTextLayoutMetrics(reinterpret_cast<int>(item->mpName), wcslen(item->mpName), style, &metrics);
            mNameWidth = MaxOf(mNameWidth, width);
        }
        area.mRight = area.mLeft + ceilf(mNameWidth) + ceilf(mValueWidth) + 15.0f;
        area.mBottom = area.mTop + height;
        SetArea(area);
    }
}

// @ 0x00992aa0
bool WatchWindow::OnRebuild(EA::UTFWin::RenderContext& context)
{
    RenderCtx& renderer = reinterpret_cast<RenderCtx&>(context);
    EA::UTFWin::Draw2D& draw = *reinterpret_cast<EA::UTFWin::Draw2D*>(renderer.Begin2D(0));
    draw.SetColor(mBackColor);
    draw.Fill(0.0f, 0.0f, mArea.mRight - mArea.mLeft, mArea.mBottom - mArea.mTop);
    draw.SetColor(mBorderColor);
    draw.DrawRectangle(0.0f, 0.0f, mArea.mRight - mArea.mLeft, mArea.mBottom - mArea.mTop, 2.0f);
    draw.SetColor(0xffffffff);

    EA::Text::StyleManager* styles = EA::Text::GetStyleManager(true);
    if (styles) {
        const EA::Text::TextStyle* nameStyle = styles->GetStyle(kWatchNameStyle, 0);
        const EA::Text::TextStyle* valueStyle = styles->GetStyle(kWatchValueStyle, 0);
        float y = 5.0f;
        for (WatchIterator item = mWatches.begin(), end = mWatches.end(); item != end; ++item) {
            draw.DrawTextParagraph(5.0f, y, mNameWidth + 5.0f, y + mRowHeight, item->mpName, wcslen(item->mpName),
                                   nameStyle, &mNameLayout, 0);
            EA::RectT<float> valueArea;
            valueArea.mLeft = mNameWidth + 10.0f;
            valueArea.mTop = y;
            valueArea.mRight = mNameWidth + mValueWidth + 10.0f;
            valueArea.mBottom = y + mRowHeight;
            item->Draw(draw, valueStyle, &mValueLayout, valueArea);
            y += mRowHeight;
        }
    }
    renderer.End2D();
    return true;
}

// @ 0x00992d10
u8 __fastcall WatchWindow_OnTick(char* self, int)
{
    if (ld8(self, 0x220)) {
        reinterpret_cast<WatchWindow*>(self)->UpdateSize();
        st8(self, 0x220, 0);
    }
    char* win = self + 4;
    (*(void(__fastcall**)(char*))(*(u32*)win + 0x90))(win);
    return 1;
}

// globals this file uses, with the values the game starts with
float g_negMask = -0.0f;  // 0x013eb8b0
