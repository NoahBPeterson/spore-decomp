// src/game/UTFSpore_Win32/ConsoleWindow.cpp -- migrated from slice(s) s00968da0, s0096ad00, s00969e30 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/ConsoleWindow.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/UTFWin/AllocAligned.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RectT.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/Transform.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/WindowNode.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/UTFWinControls/IWinText.h"
#include "SP/GameNounManagerHelpers.h"
#include "eastl/hash_map.h"
#include "eastl/list.h"
#include "eastl/string.h"

#include <stddef.h>
#include <string.h>
#include <wctype.h>
#include <intrin.h>
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

inline void* operator new(unsigned int, void* p) { return p; }

// External retail callees and globals (retail addresses in comments)
extern "C" __declspec(dllimport) int __cdecl isspace(int);                 // 0x013cc508
extern "C" void* __cdecl GetDefaultAllocator_009512c0();                   // 0x009512c0

extern "C" char g_vtbl_ConsoleWindow_ISerializable[];                      // 0x01441c18
extern "C" char g_vtbl_ConsoleWindow_IWindow[];                            // 0x01441af8
extern uint8_t g_vtbl_ConsoleScrollbarDrawable_ISerializable[];            // 0x01441a44
extern uint8_t g_vtbl_ConsoleScrollbarDrawable_IScrollbarDrawable[];       // 0x0144485c
extern uint8_t g_vtbl_ConsoleScrollbarDrawable_IDrawable[];                // 0x01441a2c
float g_MaxLayoutHeight = 100000.0f;                                            // 0x013f6d90
static const float g_MouseWheelScrollScale = 0.01f;                                      // 0x013eb960
float g_ScrollbarAlphaScale = 0.0f;                                        // 0x0166b1bc
namespace eastl { extern void* gpEmptyBucketArray[]; }                   // 0x0154df28

namespace EA {
namespace Text {

void __cdecl ConvertEncoding(const char*, int, int, void*, int*, int);     // 0x0093c950

class StyleManager {
 public:
  TextStyle* GetStyle(uint32_t styleId, int base);                         // 0x00894670
  void RemoveStyle(uint32_t styleId);                                      // 0x00894700
  void AddStyle(uint32_t styleId, TextStyle* style);                       // 0x00894970
};

StyleManager* GetStyleManager(bool create);                                // 0x00885bd0

}  // namespace Text
}  // namespace EA

// The real IWindow plus the one non-virtual call this file makes on it.
// The scrollbar interface's vtable +0x10 call as the original decompilation reads it (an unidentified query slot).
// The window manager's SendMsg (vtable slot 4) with the layout of the message this file sends.
struct ConsoleSizeQueryMsg {
  EA::UTFWin::IWindow* src;                                                // +0x00
  EA::UTFWin::IWindow* dst;                                                // +0x04
  uint32_t type;                                                           // +0x08
  int param0;                                                              // +0x0c
  int param1;                                                              // +0x10
  int param2;                                                              // +0x14
  void* pData;                                                             // +0x18
};
struct ConsoleSizeQueryMgr {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual bool SendMsg(EA::UTFWin::IWindow* src, EA::UTFWin::IWindow* dst, ConsoleSizeQueryMsg* msg, int flags);  // slot 4 (+0x10)
};

struct IWindowInterface : public EA::UTFWin::IWindow {
  void WindowSetFlag(uint32_t flag, bool value);                           // 0x00961760 Window::SetFlag
};

// EA/UTFWin/Draw2D.h leaves slot 15 as slot_15_FillQuad() because EA::Point2DT has no header.
struct DrawPoint {
  float x, y;
  DrawPoint(const float& px, const float& py) : x(px), y(py) {}
};

struct Draw2DQuadHelper {
  virtual void v00();
  virtual void SetColor(uint32_t argb);                                    // slot 1 (+0x04)
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void Frame(float, float, float, float, float);                   // slot 7 (+0x1c): left, top, right, bottom, line width
  virtual void v08();
  virtual void v09();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void Fill(float, float, float, float);                           // slot 14 (+0x38)
  virtual void FillPolygon(const DrawPoint&, const DrawPoint&, const DrawPoint&, const DrawPoint&); // slot 15 (+0x3c)
};

namespace EA { namespace UTFWinControls { namespace ScrollbarConstruction {
class ScrollbarDrawable { public: ScrollbarDrawable(); };                   // 0x009838a0
}}}

struct ScrollbarDrawableBase {
  void* mpVtblSerializable;                                                // +0x00
  void* mpVtblScrollbarDrawable;                                           // +0x04
  uint32_t mRefCount;                                                      // +0x08
  void* mpVtblDrawable;                                                    // +0x0c

  __forceinline void BaseCtor() { __assume(this != 0); ::new (static_cast<void*>(this)) EA::UTFWinControls::ScrollbarConstruction::ScrollbarDrawable(); }   // 0x009838a0
};

struct ConsoleScrollbarDrawable : public ScrollbarDrawableBase {
  ConsoleScrollbarDrawable();                                              // 0x00969ac0
};

struct WinScrollbarObj {
  uint32_t mWindowStorage[0x20c / 4];                                      // +0x000..+0x20b (retail Window base)
  EA::UTFWinControls::IWinScrollbar mScrollbarIface;                       // +0x20c

  WinScrollbarObj* Ctor();                                                 // 0x00983790 WinScrollbar::WinScrollbar
};

struct ScrollbarRef {
  EA::UTFWinControls::IWinScrollbar* mpObject;                             // +0x00

  ScrollbarRef* operator=(EA::UTFWinControls::IWinScrollbar* p);           // 0x00b5f950 AutoRefCount::operator=
};

struct ConsoleLine {
  ConsoleLine* mpNext;                                                     // +0x00
  ConsoleLine* mpPrev;                                                     // +0x04
  uint32_t mColor;                                                         // +0x08
  int mnHeight;                                                            // +0x0c
  int mnLength;                                                            // +0x10
  wchar_t mText[1];                                                        // +0x14 (variable length)

  ConsoleLine() { mpNext = mpPrev = 0; }
};

struct PtrDel {
  void* mpBuffer;                                                          // +0x00
  void* mpHead;                                                            // +0x04
  void* mpTail;                                                            // +0x08
  uint32_t mCapacity;                                                      // +0x0c

  PtrDel(void* pObj, void* vtbl0, void* vtbl1)
  {
    *reinterpret_cast<void**>(pObj) = vtbl0;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(pObj) + 4) = vtbl1;
    Init(0);
  }
  void Init(int arg);                                                      // 0x009677d0
  void Reset();                                                            // 0x00967690
  void* AllocBlock(uint32_t size, int align);                              // 0x009676a0
  void Resize(int count, int arg);                                         // 0x009676f0
  uint32_t Avail(int align);                                               // 0x00967770
  void Free(void* p);                                                      // 0x00fd9450
  void del();                                                              // 0x007e6690
};

namespace eastl { class StoredList_00a66170 { public: ~StoredList_00a66170(); }; }   // 0x00620230 intrusive_list_base::~intrusive_list_base
struct ConsoleLineList {
  ConsoleLine* mpNext;                                                     // +0x00
  ConsoleLine* mpPrev;                                                     // +0x04

  ConsoleLineList()
  {
    ConsoleLine* sentinel = static_cast<ConsoleLine*>(static_cast<void*>(this));
    mpPrev = sentinel;
    mpNext = sentinel;
  }
  ConsoleLine* anchor() { return static_cast<ConsoleLine*>(static_cast<void*>(this)); }
  ConsoleLine* front() { return mpNext; }
  void pop_front()
  {
    ConsoleLine* const line = mpNext;
    mpNext->mpNext->mpPrev = anchor();
    mpNext = mpNext->mpNext;
    if (line != anchor())
      line->mpNext = line->mpPrev = 0;
  }
  void push_back(ConsoleLine& line)
  {
    line.mpPrev = mpPrev;
    line.mpNext = anchor();
    mpPrev = &line;
    line.mpPrev->mpNext = &line;
  }
  void Destroy() { reinterpret_cast<eastl::StoredList_00a66170*>(this)->~StoredList_00a66170(); }
};

struct ChannelColorNode {
  const char* mKey;                                                        // +0x00
  uint32_t mColor;                                                         // +0x04
  ChannelColorNode* mpNext;                                                // +0x08
};

struct ChannelColorIter {
  ChannelColorNode* mpNode;                                                // +0x00
  ChannelColorNode** mpBucket;                                             // +0x04
};

class WideHashtable { public: void DoFreeNodes(void** buckets, unsigned int n); };   // 0x00693230

struct ChannelColorMap {
  uint32_t mFunctors;                                                      // +0x00
  ChannelColorNode** mpBuckets;                                            // +0x04
  uint32_t mnBucketCount;                                                  // +0x08
  uint32_t mnElementCount;                                                 // +0x0c
  eastl::prime_rehash_policy mRehashPolicy;                                // +0x10
  eastl::allocator mAllocator;                                             // +0x1c

  ChannelColorMap()
  {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    _ReadWriteBarrier();
    mnBucketCount = 1;
    mpBuckets = static_cast<ChannelColorNode**>(static_cast<void*>(eastl::gpEmptyBucketArray));
    mnElementCount = 0;
    mRehashPolicy.mnNextResize = 0;
  }
  ChannelColorNode* DoFindNodeM(ChannelColorNode* node, const char* const& key, uint32_t hash) const;  // 0x0096a620 (thiscall view, this unused)
  void DoFreeNodes(ChannelColorNode** buckets, uint32_t n) { reinterpret_cast<WideHashtable*>(this)->DoFreeNodes(reinterpret_cast<void**>(buckets), n); }   // 0x00693230
  ChannelColorNode* end() const { return mpBuckets[mnBucketCount]; }
  struct ChannelColorIterV_96ab90 find(const char* const& key);              // 0x0096ab90

  void Destroy()
  {
    DoFreeNodes(mpBuckets, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1)
      operator delete[](mpBuckets);
  }
};

struct ConsoleWindow;

struct WindowLayout {
  void* mpVtblSerializable;                                                // +0x00
  WindowLayout();                                                      // 0x00962a10 Window::Window
};

struct ConsoleWindowIWindow {
  void* mpVtblIWindow;                                                     // +0x00 (ConsoleWindow+0x04)

  // Retail EA::UTFWin::Window data (+0x008..+0x20b of ConsoleWindow), POD storage so no pre-WindowCtor runs
  uint32_t mWindowPreArea[0x20];                                           // +0x008..+0x087
  EA::RectT<float> mArea;                                                  // +0x088
  uint32_t mWindowPostArea[0x46];                                          // +0x098..+0x1af
  uint32_t mUserDataStorage[0x17];                                         // +0x1b0..+0x20b

  void WindowInvalidateLayout();                                           // 0x009609b0 Window::InvalidateLayout
  void InvalidateLayout();                                                 // 0x00969ed0
};

// Retail EA::UTFWin::Window is 0x20c bytes (mArea at +0x88) vs 0x1f8 in EA/UTFWin/Window.h.
struct ConsoleWindow : public WindowLayout, public ConsoleWindowIWindow {
  // ConsoleWindow own data (+0x20c..+0x86f of ConsoleWindow)
  PtrDel mAllocator;                                         // +0x20c
  uint32_t mMaxLines;                                                      // +0x21c
  int mBufferSize;                                                         // +0x220
  int mScrollPos;                                                          // +0x224
  int mTotalHeight;                                                        // +0x228
  ConsoleLineList mLineList;                                               // +0x22c
  uint32_t mLineCount;                                                     // +0x234
  ChannelColorMap mChannelColors;                                          // +0x238
  EA::Text::Typesetter mTypesetter;                                        // +0x258
  EA::Text::LineLayout mLineLayout;                                        // +0x788
  EA::RectT<float> mInnerRect;                                             // +0x838
  int mBackColor;                                                          // +0x848
  EA::RectT<float> mMargins;                                               // +0x84c
  int mDefaultTextColor;                                                   // +0x85c
  bool mbInitialized;                                                      // +0x860
  bool mbLayoutDirty;                                                      // +0x861
  ScrollbarRef mScrollbar;                                                 // +0x864
  bool mbHasScrollbar;                                                     // +0x868
  float mFontSize;                                                         // +0x86c

  // External Window / CustomWindow base helpers
  void WindowCtor();                                                       // 0x00962a10 Window::Window
  void WindowTeardown();                                                   // 0x00962740 Window::~Window
  bool WindowShutdown();                                                   // 0x00961e80 Window::Shutdown
  bool CustomWindowDoMessage(const EA::UTFWin::Message& msg);              // 0x00950bb0 CustomWindow::DoMessage

  IWindowInterface* AsIWindow()
  {
    return static_cast<IWindowInterface*>(static_cast<void*>(static_cast<ConsoleWindowIWindow*>(this)));
  }

  // ConsoleWindow methods
  ConsoleWindow(bool hasScrollbar);                                        // 0x0096b0b0
  bool Shutdown();                                                         // 0x00969b90
  __declspec(noinline) void LayoutLine(ConsoleLine* line);                 // 0x00969bf0
  void UpdateScrollbarPos();                                               // 0x00969d40
  __declspec(noinline) void UpdateScrollbarValue(char invalidate);         // 0x00969e30
  bool DoMessage(const EA::UTFWin::Message& msg);                          // 0x00969f00
  bool OnMouseWheel(int, int, int flags, int amount);                      // 0x00969f80
  bool Init();                                                             // 0x0096a670
  void LayoutLines();                                                      // 0x0096a790
  void AppendW(const wchar_t* str, uint32_t color);                        // 0x0096a860
  void Append(const char* str, uint32_t color);                            // 0x0096a9b0
  void Clear();                                                            // 0x0096ab30
  void Destroy();                                                          // 0x0096ac10
  void SetRegion(int size);                                                // 0x0096acd0
  bool OnRebuild(EA::UTFWin::RenderContext* ctx);                          // 0x0096ad00
};

typedef char sizeof_check_ConsoleWindow[sizeof(ConsoleWindow) == 0x870 ? 1 : -1];
typedef char offset_check_ConsoleWindow_mArea[offsetof(ConsoleWindow, mArea) == 0x88 ? 1 : -1];
typedef char offset_check_ConsoleWindow_mAllocator[offsetof(ConsoleWindow, mAllocator) == 0x20c ? 1 : -1];
typedef char offset_check_ConsoleWindow_mTypesetter[offsetof(ConsoleWindow, mTypesetter) == 0x258 ? 1 : -1];
typedef char offset_check_ConsoleWindow_mLineLayout[offsetof(ConsoleWindow, mLineLayout) == 0x788 ? 1 : -1];
typedef char offset_check_ConsoleWindow_mScrollbar[offsetof(ConsoleWindow, mScrollbar) == 0x864 ? 1 : -1];

// @ 0x00969ac0
ConsoleScrollbarDrawable::ConsoleScrollbarDrawable()
{
  BaseCtor();
  mpVtblSerializable = g_vtbl_ConsoleScrollbarDrawable_ISerializable;
  mpVtblScrollbarDrawable = g_vtbl_ConsoleScrollbarDrawable_IScrollbarDrawable;
  mpVtblDrawable = g_vtbl_ConsoleScrollbarDrawable_IDrawable;
}

// from _at_00960000.cpp (slice s00968da0); still defined there with external linkage
extern float gComboAlpha;

// @ 0x00969ae0
void SetComboAlpha(float v)
{
    if (v >= 0.0f && v <= 1.0f)
        gComboAlpha = v;
}

// @ 0x00969b10
bool __stdcall GetComboSize(float* out, unsigned a, unsigned b)
{
  if (b == 3) {
    out[0] = 20.0f;
    out[1] = 12.0f;
    return true;
  }
  return false;
}

// @ 0x00969b80
const char* __stdcall FUN_00969b80(int)
{
  return "ConsoleWindow";
}

// @ 0x00969b90
bool ConsoleWindow::Shutdown()
{
  EA::UTFWinControls::IWinScrollbar* sb = mScrollbar.mpObject;
  if (sb != 0) {
    AsIWindow()->ChildDelete(sb->AsIWindow());
    sb = mScrollbar.mpObject;
    if (sb != 0) {
      mScrollbar.mpObject = 0;
      sb->Release();
    }
  }
  mbInitialized = false;
  return WindowShutdown();
}

// @ 0x00969bf0
void ConsoleWindow::LayoutLine(ConsoleLine* line)
{
  if (!mbInitialized) {
    mbLayoutDirty = true;
    return;
  }
  struct { float x, y, width; } box;
  box.width = mArea.mRight - mArea.mLeft;
  box.x = mMargins.mLeft;
  box.y = mMargins.mTop;
  box.width -= mMargins.mRight - 3.0f;

  if (mbHasScrollbar) {
    IWindowInterface* sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
    const EA::RectT<float>& sbArea = sbWin->GetArea();
    box.width = (sbArea.mRight - sbArea.mLeft) + box.width;
  }

  EA::Text::StyleManager* mgr = EA::Text::GetStyleManager(true);
  EA::Text::TextStyle* style = mgr->GetStyle(0xefe945b2u, 0);
  if (!style)
    return;

  mLineLayout.Clear(true);
  mTypesetter.LayoutParagraph(line->mText, line->mnLength,
                              box.x, box.y, box.width, g_MaxLayoutHeight, style,
                              mLineLayout, 0);
  float totalHeight = (mLineLayout.mLineMetrics.mfBaseline - mLineLayout.mLineMetrics.mfDescent) *
                      static_cast<float>(mLineLayout.mLineCount);
  line->mnHeight = static_cast<int>(X87RoundToInt64(totalHeight));
}

// @ 0x00969d40
void ConsoleWindow::UpdateScrollbarPos()
{
  if (mScrollbar.mpObject == 0)
    return;

  float preferred[2];
  preferred[1] = 20.0f;
  preferred[0] = 20.0f;

  ConsoleSizeQueryMsg msg;
  msg.pData = preferred;
  msg.type = 0x16;
  msg.param0 = 0;

  ConsoleSizeQueryMgr* mgr = static_cast<ConsoleSizeQueryMgr*>(static_cast<void*>(AsIWindow()->GetManager()));
  if (mgr != 0) {
    EA::UTFWinControls::IWinScrollbar* sb = mScrollbar.mpObject;
    mgr->SendMsg(sb->AsIWindow(), sb->AsIWindow(), &msg, 0);
  }

  EA::RectT<float> sbRect;
  sbRect.mRight = mArea.mRight - mArea.mLeft;
  sbRect.mLeft = sbRect.mRight - preferred[0];
  sbRect.mTop = 0.0f;
  sbRect.mBottom = mArea.mBottom - mArea.mTop;

  IWindowInterface* sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
  sbWin->SetArea(sbRect);
}

// @ 0x00969e30
void ConsoleWindow::UpdateScrollbarValue(char invalidate)
{
  if (mScrollbar.mpObject != 0) {
    int visibleHeight = SseTruncToInt(((mArea.mBottom - mArea.mTop) - mMargins.mTop) - mMargins.mBottom);
    int range = mTotalHeight - visibleHeight;
    mScrollbar.mpObject->SetMaximumValue(mTotalHeight, true);
    mScrollbar.mpObject->SetVisibleRange(visibleHeight, true);
    mScrollbar.mpObject->SetValue(range - mScrollPos, false);
  }
  if (invalidate != 0) {
    AsIWindow()->Invalidate();
  }
}

struct ConsoleWindowIWindowLayoutView { uint8_t pad[0x85d]; bool mbLayoutDirty; };

// @ 0x00969ed0
void ConsoleWindowIWindow::InvalidateLayout()
{
  __assume(this != 0);
  WindowInvalidateLayout();
  ConsoleWindow& base = *reinterpret_cast<ConsoleWindow*>(reinterpret_cast<char*>(this) - 4);
  base.UpdateScrollbarPos();
  base.UpdateScrollbarValue(0);
  reinterpret_cast<ConsoleWindowIWindowLayoutView*>(this)->mbLayoutDirty = true;
}

// @ 0x00969f00
bool ConsoleWindow::DoMessage(const EA::UTFWin::Message& msg)
{
  if (msg.mType != static_cast<uint32_t>(EA::UTFWinControls::IWinScrollbar::kScrollbarMessageValueChanged))
    return CustomWindowDoMessage(msg);
  if (mbHasScrollbar) {
    EA::UTFWinControls::IWinScrollbar* sb = mScrollbar.mpObject;
    int value = sb->GetValue();
    int remaining = sb->GetMaximumValue();
    int& remainingRef = remaining;
    remainingRef -= value;
    remainingRef -= sb->GetVisibleRange();
    mScrollPos = remainingRef;
    if (remainingRef < 0)
      mScrollPos = 0;
    AsIWindow()->Invalidate();
  }
  return true;
}

static __forceinline void Scroll_969f80(int& pos, unsigned int avg, int amount)
{
  pos += static_cast<int>(static_cast<float>(avg) * amount * g_MouseWheelScrollScale);
}
// @ 0x00969f80
bool ConsoleWindow::OnMouseWheel(int, int, int flags, int amount)
{
  EA::UTFWinControls::IWinScrollbar* sb = mScrollbar.mpObject;
  if (sb->GetMaximumValue() > sb->GetVisibleRange()) {
    if (flags & 1) amount += amount;
    if (flags & 2) amount += amount;
    if (flags & 4) amount += amount;
    unsigned int avgHeight = static_cast<unsigned int>(mTotalHeight) / mLineCount;
    Scroll_969f80(mScrollPos, avgHeight, amount);
    float viewHeight = ((mArea.mBottom - mArea.mTop) - mMargins.mTop) - mMargins.mBottom;
    int visibleHeight = SseTruncToInt(viewHeight);
    if (mScrollPos < 0) {
      mScrollPos = 0;
      UpdateScrollbarValue(1);
      return true;
    }
    int limit = mScrollbar.mpObject->GetMaximumValue() - visibleHeight;
    if (mScrollPos > limit) {
      mScrollPos = mScrollbar.mpObject->GetMaximumValue() - visibleHeight;
    }
    UpdateScrollbarValue(1);
  }
  return true;
}

static __forceinline float RectWidth(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static __forceinline float RectHeight(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }

struct ScrollbarColor {
  uint32_t mValue;                                                          // ARGB
  ScrollbarColor(uint32_t value) : mValue(value) {}
  uint8_t Alpha() const { return static_cast<uint8_t>(mValue >> 24); }
  void SetAlpha(uint8_t a) { mValue = static_cast<uint32_t>(a) << 24 | (mValue & 0xffffff); }
};

// The colour with its alpha moved towards opaque by g_ScrollbarAlphaScale (0: as given, 1: 255).
static inline uint32_t Fade(uint32_t argb)
{
  ScrollbarColor color(argb);
  color.SetAlpha(static_cast<uint8_t>(g_ScrollbarAlphaScale * (255 - color.Alpha()) + color.Alpha()));
  return color.mValue;
}

// @ 0x0096a0a0
void __stdcall ConsoleScrollbarDrawable_CreateRenderables(EA::UTFWin::RenderContext* ctx,
                                                          const EA::RectT<float>* rect,
                                                          const uint32_t* style)
{
  Draw2DQuadHelper* draw = static_cast<Draw2DQuadHelper*>(static_cast<void*>(&ctx->Begin2D(0)));
  uint32_t colFill = Fade(0x563d517f);
  uint32_t colThumb = Fade(0x6e8a9dc4);
  uint32_t colGlyph = Fade(0x748e98b5);
  switch (*style & 7) {
  case 1:
    colFill = Fade(0x5652607f);
    colThumb = Fade(0x6e8f98aa);
    colGlyph = Fade(0x6e8f98aa);
    break;
  case 2:
    colFill = Fade(0x565a78bc);
    colThumb = Fade(0x6eacc4f4);
    colGlyph = Fade(0x6edce3ef);
    break;
  case 3:
    colFill = Fade(0x9a5a78bc);
    colThumb = Fade(0x9aacc4f4);
    colGlyph = Fade(0xcfdce3ef);
    break;
  }

  switch (style[1]) {
  case 3:
    draw->SetColor(colThumb);
    draw->Fill(rect->mLeft + 4.0f, rect->mTop + 2.0f, rect->mRight - 4.0f, rect->mBottom - 2.0f);
    break;
  case 4:
    draw->SetColor(colFill);
    draw->Fill(rect->mLeft, rect->mTop, rect->mRight, rect->mBottom);
    draw->SetColor(colThumb);
    draw->Fill(rect->mLeft, rect->mTop, rect->mLeft + 2.0f, rect->mBottom);
    draw->Fill(rect->mRight - 2.0f, rect->mTop, rect->mRight, rect->mBottom);
    break;
  case 1:
  case 6:
    draw->SetColor(colFill);
    draw->Fill(rect->mLeft, rect->mTop, rect->mRight, rect->mBottom);
    draw->SetColor(colThumb);
    draw->Frame(rect->mLeft, rect->mTop, rect->mRight, rect->mBottom, 2.0f);
    break;
  }

  if (style[1] == 1) {
    draw->SetColor(colGlyph);
    const float insetX = RectWidth(*rect) * 0.2857143f;
    const float insetY = RectHeight(*rect) * 0.2857143f;
    if ((*style & 0x80) != 0) {
      draw->FillPolygon(DrawPoint(rect->mLeft + insetX, rect->mBottom - insetY),
                        DrawPoint(RectWidth(*rect) * 0.5f + rect->mLeft, rect->mTop + insetY),
                        DrawPoint(rect->mRight - insetX, rect->mBottom - insetY),
                        DrawPoint(rect->mLeft + insetX, rect->mBottom - insetY));
    } else {
      draw->FillPolygon(DrawPoint(rect->mLeft + insetX, RectHeight(*rect) * 0.5f + rect->mTop),
                        DrawPoint(rect->mRight - insetX, rect->mTop + insetY),
                        DrawPoint(rect->mRight - insetX, rect->mBottom - insetY),
                        DrawPoint(rect->mLeft + insetX, RectHeight(*rect) * 0.5f + rect->mTop));
    }
  } else if (style[1] == 6) {
    draw->SetColor(colGlyph);
    const float insetX = RectWidth(*rect) * 0.2857143f;
    const float insetY = RectHeight(*rect) * 0.2857143f;
    if ((*style & 0x80) != 0) {
      draw->FillPolygon(DrawPoint(rect->mLeft + insetX, rect->mTop + insetY),
                        DrawPoint(rect->mRight - insetX, rect->mTop + insetY),
                        DrawPoint(RectWidth(*rect) * 0.5f + rect->mLeft, rect->mBottom - insetY),
                        DrawPoint(rect->mLeft + insetX, rect->mTop + insetY));
    } else {
      draw->FillPolygon(DrawPoint(rect->mLeft + insetX, rect->mTop + insetY),
                        DrawPoint(rect->mRight - insetX, RectHeight(*rect) * 0.5f + rect->mTop),
                        DrawPoint(rect->mLeft + insetX, rect->mBottom - insetY),
                        DrawPoint(rect->mLeft + insetX, rect->mTop + insetY));
    }
  }
}

// @ 0x0096a620
ChannelColorNode* __stdcall DoFindNode(ChannelColorNode* node, const char** pkey, uint32_t)
{
  if (node) {
    const char* key = *pkey;
    do {
      if (strcmp(key, node->mKey) == 0)
        return node;
      node = node->mpNext;
    } while (node);
  }
  return 0;
}

// @ 0x0096a670
bool ConsoleWindow::Init()
{
  if (SP::AlwaysTrue()) {
    if (mbHasScrollbar) {
      if (mScrollbar.mpObject == 0) {
        WinScrollbarObj* raw = static_cast<WinScrollbarObj*>(
            AllocAligned(0x2d0, 8, "UTFWin/ConsoleWindow/Scrollbar", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0()));
        if (raw != 0)
          raw = raw->Ctor();
        EA::UTFWinControls::IWinScrollbar* sb = raw != 0 ? &raw->mScrollbarIface : 0;
        mScrollbar = sb;

        mScrollbar.mpObject->SetOrientation(EA::UTFWinControls::IWinScrollbar::kScrollbarOrientationVertical);
        IWindowInterface* sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
        sbWin->SetFlag(1, true);

        ConsoleScrollbarDrawable* rawDrawable = static_cast<ConsoleScrollbarDrawable*>(
            AllocAligned(0x2c, 4, "UTFWin/ConsoleWindow/ScrollbarDrawable", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0()));
        ConsoleScrollbarDrawable* drawable = rawDrawable != 0 ? ::new (rawDrawable) ConsoleScrollbarDrawable() : 0;
        sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
        sbWin->SetFill(static_cast<EA::UTFWin::IDrawable*>(static_cast<void*>(drawable)));
        mScrollbar.mpObject->SetScrollbarFlag(1, true);
        mScrollbar.mpObject->SetIncrementDelta(0x96);

        EA::UTFWinControls::IWinScrollbar* sbLast = mScrollbar.mpObject;
        AsIWindow()->ChildAdd(sbLast->AsIWindow());
      }
    }
    UpdateScrollbarPos();
    mbInitialized = true;
    return true;
  }
  return false;
}

// @ 0x0096a790
void ConsoleWindow::LayoutLines()
{
  ConsoleLine* sentinel = static_cast<ConsoleLine*>(static_cast<void*>(&mLineList));
  ConsoleLine* node = mLineList.mpNext;
  mTotalHeight = 0;
  while (node != sentinel) {
    LayoutLine(node);
    mTotalHeight += node->mnHeight;
    node = node->mpNext;
  }
  if (mScrollbar.mpObject != 0) {
    float viewHeight = ((mArea.mBottom - mArea.mTop) - mMargins.mTop) - mMargins.mBottom;
    int visibleHeight = SseTruncToInt(viewHeight);
    int range = mTotalHeight - visibleHeight;
    mScrollbar.mpObject->SetMaximumValue(mTotalHeight, true);
    mScrollbar.mpObject->SetVisibleRange(visibleHeight, true);
    mScrollbar.mpObject->SetValue(range - mScrollPos, false);
  }
  AsIWindow()->Invalidate();
}

// @ 0x0096a860
void ConsoleWindow::AppendW(const wchar_t* str, uint32_t color)
{
  uint32_t len = wcslen(str);
  while (len > 0 && iswspace(str[len - 1]))
    len--;
  uint32_t need = len * sizeof(wchar_t) + offsetof(ConsoleLine, mText);
  // drop the oldest lines until the buffer has room for this one
  while (mMaxLines <= mLineCount || (mLineCount > 0 && mAllocator.Avail(8) < need)) {
    ConsoleLine* oldest = mLineList.front();
    mTotalHeight -= oldest->mnHeight;
    mLineList.pop_front();
    mAllocator.Free(oldest);
    mLineCount--;
  }
  if (mAllocator.Avail(8) >= need) {
    ConsoleLine* line = static_cast<ConsoleLine*>(mAllocator.AllocBlock(need, 8));
    line->mColor = color;
    line->mnLength = len;
    memcpy(line->mText, str, len * sizeof(wchar_t));
    mLineList.push_back(*line);
    mLineCount++;
    if (mbInitialized) {
      LayoutLine(line);
      mTotalHeight += line->mnHeight;
    }
    mScrollPos = 0;
    UpdateScrollbarValue(1);
  }
}

// @ 0x0096a9b0
void ConsoleWindow::Append(const char* str, uint32_t color)
{
  uint32_t len = strlen(str);
  int wideLen = -1;
  while (len > 0 && isspace(static_cast<uint8_t>(str[len - 1])))
    len--;
  EA::Text::ConvertEncoding(str, len, 8, 0, &wideLen, 0x10);
  uint32_t need = wideLen * sizeof(wchar_t) + offsetof(ConsoleLine, mText);
  while (mMaxLines <= mLineCount || (mLineCount > 0 && mAllocator.Avail(8) < need)) {
    ConsoleLine* oldest = mLineList.front();
    mTotalHeight -= oldest->mnHeight;
    mLineList.pop_front();
    mAllocator.Free(oldest);
    mLineCount--;
  }
  if (mAllocator.Avail(8) >= need) {
    ConsoleLine* line = new (mAllocator.AllocBlock(need, 8)) ConsoleLine;
    line->mColor = color;
    line->mnLength = len;
    EA::Text::ConvertEncoding(str, len, 8, line->mText, &wideLen, 0x10);
    mLineList.push_back(*line);
    mLineCount++;
    if (mbInitialized) {
      LayoutLine(line);
      mTotalHeight += line->mnHeight;
    }
    mScrollPos = 0;
    UpdateScrollbarValue(1);
  }
}

// @ 0x0096ab30
void ConsoleWindow::Clear()
{
  ConsoleLine* sentinel = static_cast<ConsoleLine*>(static_cast<void*>(&mLineList));
  ConsoleLine* node = mLineList.mpNext;
  while (node != sentinel) {
    ConsoleLine* next = node->mpNext;
    node->mpPrev = 0;
    node->mpNext = 0;
    node = next;
  }
  sentinel->mpPrev = sentinel;
  sentinel->mpNext = sentinel;
  mAllocator.Reset();
  mTotalHeight = 0;
  mScrollPos = 0;
  mLineCount = 0;
  UpdateScrollbarValue(1);
}

// eastl::hashtable_iterator view: built in a stack temporary, copied to the return slot.
struct ChannelColorIterV_96ab90 {
  ChannelColorNode* mpNode;
  ChannelColorNode** mpBucket;
  ChannelColorIterV_96ab90(ChannelColorNode* n, ChannelColorNode** b) : mpNode(n), mpBucket(b) {}
  explicit ChannelColorIterV_96ab90(ChannelColorNode** b) : mpNode(*b), mpBucket(b) {}
  ChannelColorIterV_96ab90(const ChannelColorIterV_96ab90& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};

// @ 0x0096ab90
ChannelColorIterV_96ab90 ChannelColorMap::find(const char* const& key)
{
  const char* const p = key;
  uint32_t hash = EA::Hash::FNV1_String8(p, 0x811c9dc5u, 0);
  uint32_t nbuckets = mnBucketCount;
  ChannelColorNode** buckets = mpBuckets;
  ChannelColorNode** slot = buckets + (hash % nbuckets);
  ChannelColorNode* found = DoFindNodeM(*slot, key, hash);
  return found ? ChannelColorIterV_96ab90(found, slot) : ChannelColorIterV_96ab90(buckets + nbuckets);
}

// @ 0x0096ac10
void ConsoleWindow::Destroy()
{
  mpVtblSerializable = g_vtbl_ConsoleWindow_ISerializable;
  mpVtblIWindow = g_vtbl_ConsoleWindow_IWindow;
  Clear();
  EA::Text::StyleManager* sm = EA::Text::GetStyleManager(true);
  if (sm != 0)
    sm->RemoveStyle(0xefe945b2u);
  if (mScrollbar.mpObject != 0)
    mScrollbar.mpObject->Release();
  mLineLayout.~LineLayout();
  mTypesetter.~Typesetter();
  mChannelColors.Destroy();
  mLineList.Destroy();
  mAllocator.del();
  WindowTeardown();
}

// @ 0x0096acd0
void ConsoleWindow::SetRegion(int size)
{
  Clear();
  mBufferSize = size;
  mAllocator.Resize(size, 0);
}

struct RenderCtx { void End2D(); };  // 0x0095bb20, defined in UTFSpore_Win32/Render.cpp

// Draws the background and the frame, then the lines from the newest one at the bottom up to the top of the window.
// @ 0x0096ad00
bool ConsoleWindow::OnRebuild(EA::UTFWin::RenderContext* ctx)
{
  EA::UTFWin::Draw2D& draw = ctx->Begin2D(0);
  const float& minY = mMargins.mTop;  // where the lines end
  EA::RectT<float> area;
  area.mLeft = 0.0f;
  area.mTop = 0.0f;
  area.mRight = RectWidth(mArea);
  area.mBottom = RectHeight(mArea);
  if (mbHasScrollbar)
    area.mRight -= RectWidth(static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow())->GetArea()) + 3.0f;

  draw.SetColor(((static_cast<uint32_t>(static_cast<uint8_t>(static_cast<int>(gComboAlpha * 169.0f + 86.0f))) << 24) | 0x3d517f) & mDefaultTextColor);
  draw.Fill(0.0f, 0.0f, RectWidth(area), RectHeight(area));
  draw.SetColor(((static_cast<uint32_t>(static_cast<uint8_t>(static_cast<int>(gComboAlpha * 145.0f + 110.0f))) << 24) | 0x8a9dc4) & mDefaultTextColor);
  draw.DrawRectangle(0.0f, 0.0f, RectWidth(area), RectHeight(area), 2.0f);

  area.mLeft += mMargins.mLeft;
  area.mTop += mMargins.mTop;
  area.mRight -= mMargins.mRight;
  area.mBottom -= mMargins.mBottom;
  draw.IntersectClip(area);

  if (mbLayoutDirty) {
    mbLayoutDirty = false;
    LayoutLines();
  }

  EA::Text::StyleManager* const styles = EA::Text::GetStyleManager(true);
  if (styles) {
    EA::Text::TextStyle* const style = styles->GetStyle(0xefe945b2, 0);
    const EA::RectT<float>& client = *reinterpret_cast<const EA::RectT<float>*>(mWindowPostArea);
    float y = RectHeight(client) - mMargins.mBottom + mScrollPos;
    ConsoleLine* const first = mLineList.front();
    for (ConsoleLine* next = mLineList.anchor(); y > minY && next != first; next = next->mpPrev) {
      ConsoleLine* const line = next->mpPrev;
      y -= static_cast<uint32_t>(line->mnHeight);
      if (!(y >= RectHeight(client) - mMargins.mBottom)) {
        const char* const& channel = *reinterpret_cast<const char* const*>(&line->mColor);
        if (channel == 0) {
          draw.SetColor(0xffffffff);
        } else {
          ChannelColorNode* const node = mChannelColors.find(channel).mpNode;
          if (node == mChannelColors.end())
            draw.SetColor(0xffa7b8ff);
          else
            draw.SetColor(node->mColor);
        }

        mLineLayout.Clear(true);
        const uint32_t count = mTypesetter.LayoutParagraph(line->mText, line->mnLength, area.mLeft, y, area.mRight,
                                                           y + static_cast<uint32_t>(line->mnHeight), style, mLineLayout, 20);
        draw.DrawTextGlyphs(mLineLayout.mGlyphArray.begin(), mLineLayout.mGlyphLayoutInfoArray.begin(), count);
      }
    }
  }

  reinterpret_cast<RenderCtx*>(ctx)->End2D();
  return true;
}

// @ 0x0096b0b0
ConsoleWindow::ConsoleWindow(bool hasScrollbar)
  : mAllocator(this, g_vtbl_ConsoleWindow_ISerializable, g_vtbl_ConsoleWindow_IWindow)
  , mMaxLines(0x3e8)
  , mBufferSize(0x1000)
  , mScrollPos(0)
  , mTotalHeight(0)
  , mLineList()
  , mLineCount(0)
  , mChannelColors()
  , mTypesetter(0)
  , mLineLayout(0)
{
  mBackColor = -1;
  mMargins.mLeft = 4.0f;
  mMargins.mTop = 4.0f;
  mMargins.mRight = 4.0f;
  mMargins.mBottom = 4.0f;
  _ReadWriteBarrier();
  mDefaultTextColor = -1;
  mbInitialized = false;
  mbLayoutDirty = false;
  EA::UTFWinControls::IWinScrollbar** pSb = &mScrollbar.mpObject;
  *pSb = 0;
  mbHasScrollbar = hasScrollbar;
  mFontSize = 1.0f;

  *reinterpret_cast<int*>(&mInnerRect.mTop) = 0;
  *reinterpret_cast<int*>(&mInnerRect.mBottom) = 0;
  *reinterpret_cast<int*>(&mInnerRect.mLeft) = 0;
  *reinterpret_cast<int*>(&mInnerRect.mRight) = 0;

  mAllocator.Resize(0x1000, 0);
  AsIWindow()->WindowSetFlag(0x10, true);

  EA::Text::StyleManager* sm = EA::Text::GetStyleManager(true);
  if (sm) {
    if (sm->GetStyle(0xefe945b2u, 0) == 0) {
      EA::Text::TextStyle style;
      wcscpy(style.mFamilyNameArray[0], L"Trebuchet MS");
      style.mfSize = 9.0f;
      style.mHAlignment = EA::Text::kHALeft;
      style.mfWeight = 700.0f;
      style.mSmooth = EA::Text::kSmoothEnabled;
      style.mTextWrap = EA::Text::kTWEmergency;
      sm->AddStyle(0xefe945b2u, &style);
    }
  }
}

// @ 0x0096b2d0
void* __stdcall Factory_ConsoleWindow_CreateInstance(int param1, void* allocator)
{
  (void)param1;
  if (allocator == 0)
    allocator = GetDefaultAllocator_009512c0();
  void* obj = AllocAligned(sizeof(ConsoleWindow), 4,
                           "UTFWin/EA::UTFWinControls::ConsoleWindow", (EA::Allocator::ICoreAllocator*)allocator);
  if (obj != 0) {
    ConsoleWindow* win = ::new (obj) ConsoleWindow(true);
    if (win != 0)
      return win->AsIWindow();
  }
  return 0;
}
