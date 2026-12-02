// src/game/UTFSpore_Win32/ConsoleWindow.cpp -- migrated from slice(s) s00968da0, s0096ad00, s00969e30 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/ConsoleWindow.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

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
#include "eastl/hash_map.h"
#include "eastl/list.h"
#include "eastl/string.h"

#include <stddef.h>

inline void* operator new(unsigned int, void* p) { return p; }

// External retail callees and globals (retail addresses in comments)
extern "C" uint32_t __cdecl FNV1_String8(const char*, uint32_t, uint32_t); // 0x00932e80
extern "C" void __cdecl CopyMemoryBlock(void*, const void*, int);          // 0x011e0744
extern "C" int __cdecl IsByteSpace(unsigned char);                         // 0x00a66e30
extern "C" void* __cdecl GetDefaultAllocator();                            // 0x009512c0
extern "C" void* __cdecl AllocAligned(int size, int align, const char* tag, void* allocator); // 0x009512d0
extern int (*IsWideSpace)(unsigned short, int);                            // 0x00a63a70 (import slot)
extern void operatorDeleteArray(void* p);                                  // 0x00f47380 operator delete[]

extern "C" char g_vtbl_ConsoleWindow_ISerializable[];                      // 0x01441c18
extern "C" char g_vtbl_ConsoleWindow_IWindow[];                            // 0x01441af8
extern uint8_t g_vtbl_ConsoleScrollbarDrawable_ISerializable[];            // 0x01441a44
extern uint8_t g_vtbl_ConsoleScrollbarDrawable_IScrollbarDrawable[];       // 0x0144485c
extern uint8_t g_vtbl_ConsoleScrollbarDrawable_IDrawable[];                // 0x01441a2c
extern float g_MaxLayoutHeight;                                            // 0x013f6d90
extern float g_MouseWheelScrollScale;                                      // 0x013eb960
extern float g_ScrollbarAlphaScale;                                        // 0x0166b1bc
extern void* g_EmptyHashBucket;                                            // 0x0154df28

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

// EA/UTFWin/IWindow.h omits virtual slots beyond IUnknown32; mirror the retail IWindow vtable here.
struct IWindowInterface : public EA::UTFWin::IWindow {
  virtual void QuerySlot10(void*);                                         // slot 4 (+0x10)
  virtual EA::UTFWin::IWindowMgr* GetManager();                            // slot 5 (+0x14)
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual const EA::RectT<float>& GetArea();                               // slot 13 (+0x34)
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void SetArea(const EA::RectT<float>&);                           // slot 24 (+0x60)
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void SetFlag(uint32_t flag, bool value);                         // slot 31 (+0x7c)
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void Invalidate();                                               // slot 36 (+0x90)
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void SetFill(EA::UTFWin::IDrawable*);                            // slot 44 (+0xb0)
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual bool ChildAdd(EA::UTFWin::IWindow*);                             // slot 54 (+0xd8)
  virtual void ChildRemove(EA::UTFWin::IWindow*);                          // slot 55 (+0xdc)
  virtual void ChildDelete(EA::UTFWin::IWindow*);                          // slot 56 (+0xe0)
};

// EA/UTFWin/Draw2D.h leaves slot 15 as slot_15_FillQuad() because EA::Point2DT has no header.
struct Draw2DQuadHelper {
  virtual void v00();
  virtual void SetColor(uint32_t argb);                                    // slot 1 (+0x04)
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void DrawRectInt(int, int, int, int);                            // slot 7 (+0x1c)
  virtual void v08();
  virtual void v09();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void Fill(float, float, float, float);                           // slot 14 (+0x38)
  virtual void FillQuad(float*, float*, float*, float*);                   // slot 15 (+0x3c)
};

struct ScrollbarDrawableBase {
  void* mpVtblSerializable;                                                // +0x00
  void* mpVtblScrollbarDrawable;                                           // +0x04
  uint32_t mRefCount;                                                      // +0x08
  void* mpVtblDrawable;                                                    // +0x0c

  void BaseCtor();                                                         // 0x009838a0 ScrollbarDrawable::ScrollbarDrawable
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
};

struct ConsoleLineAllocator {
  void* mpBuffer;                                                          // +0x00
  void* mpHead;                                                            // +0x04
  void* mpTail;                                                            // +0x08
  uint32_t mCapacity;                                                      // +0x0c

  void Init(int arg);                                                      // 0x009677d0
  void Reset();                                                            // 0x00967690
  void* AllocBlock(uint32_t size, int align);                              // 0x009676a0
  void Resize(int count, int arg);                                         // 0x009676f0
  uint32_t Avail(int align);                                               // 0x00967770
  void Free(void* p);                                                      // 0x00fd9450
  void Destroy();                                                          // 0x007e6690
};

struct ConsoleLineList {
  ConsoleLine* mpNext;                                                     // +0x00
  ConsoleLine* mpPrev;                                                     // +0x04

  void Destroy();                                                          // 0x00620230 intrusive_list_base::~intrusive_list_base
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

struct ChannelColorMap {
  uint32_t mFunctors;                                                      // +0x00
  ChannelColorNode** mpBuckets;                                            // +0x04
  uint32_t mnBucketCount;                                                  // +0x08
  uint32_t mnElementCount;                                                 // +0x0c
  eastl::prime_rehash_policy mRehashPolicy;                                // +0x10
  eastl::allocator mAllocator;                                             // +0x1c

  void DoFreeNodes(ChannelColorNode** buckets, uint32_t n);                // 0x00693230
  void Find(ChannelColorIter* out, const char** pkey);                     // 0x0096ab90

  void Destroy()
  {
    DoFreeNodes(mpBuckets, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1)
      operatorDeleteArray(mpBuckets);
  }
};

struct ConsoleWindow;

struct SerializableSlot {
  void* mpVtblSerializable;                                                // +0x00
};

struct ConsoleWindowIWindow {
  void* mpVtblIWindow;                                                     // +0x00 (ConsoleWindow+0x04)

  // Retail EA::UTFWin::Window data (+0x008..+0x20b of ConsoleWindow)
  EA::UTFWin::WindowNode mWindowNode;                                      // +0x008
  int mRefCount;                                                           // +0x028
  uint32_t mFlags;                                                         // +0x02c
  uint32_t mStateBits;                                                     // +0x030
  EA::UTFWin::IWindowMgr* mpWinMgr;                                        // +0x034
  EA::UTFWin::Window* mpWinParent;                                         // +0x038
  eastl::intrusive_list<eastl::intrusive_list_node> mChildList;            // +0x03c
  uint32_t mWinProcPool[8];                                                // +0x044
  eastl::list<void*, void*> mWinProcList;                                  // +0x064
  uint32_t mWinProcExtra;                                                  // +0x070
  uint32_t mInstanceId;                                                    // +0x074
  uint32_t mId;                                                            // +0x078
  uint32_t mCommandId;                                                     // +0x07c
  uint32_t mCursor;                                                        // +0x080
  int mState;                                                              // +0x084
  EA::RectT<float> mArea;                                                  // +0x088
  EA::RectT<float> mPhysicalArea;                                          // +0x098
  uint32_t mShadeColor;                                                    // +0x0a8
  uint32_t mGlobalShadeColor;                                              // +0x0ac
  eastl::basic_string<wchar_t, eastl::allocator> mText;                    // +0x0b0
  uint32_t mTextStyle;                                                     // +0x0c0
  EA::UTFWin::Transform mLocalXform;                                       // +0x0c4
  EA::UTFWin::Transform mInvLocalXform;                                    // +0x108
  EA::UTFWin::Transform mRenderXform;                                      // +0x14c
  EA::UTFWin::Transform mInvGlobalXform;                                   // +0x190
  EA::UTFWin::DisplayListEntry* mpDLEnt;                                   // +0x1d4
  uint32_t mFillColor;                                                     // +0x1d8
  int mInvalidationSpinCount;                                              // +0x1dc
  EA::AutoRefCount<EA::UTFWin::IDrawable> mpFillDrawable;                  // +0x1e0
  EA::AutoRefCount<EA::UTFWin::IRenderer> mpRenderer;                      // +0x1e4
  EA::AutoRefCount<EA::UTFWin::IShader> mpShader;                          // +0x1e8
  eastl::hash_map<unsigned int, EA::AutoRefCount<EA::COM::IUnknown32> > mUserData; // +0x1ec

  // ConsoleWindow own data (+0x20c..+0x86f of ConsoleWindow)
  ConsoleLineAllocator mAllocator;                                         // +0x20c
  uint32_t mMaxLines;                                                      // +0x21c
  int mBufferSize;                                                         // +0x220
  int mScrollPos;                                                          // +0x224
  int mTotalHeight;                                                        // +0x228
  ConsoleLineList mLineList;                                               // +0x22c
  int mLineCount;                                                          // +0x234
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

  ConsoleWindowIWindow() : mTypesetter(0), mLineLayout(0) {}
  void WindowInvalidateLayout();                                           // 0x009609b0 Window::InvalidateLayout
  void InvalidateLayout();                                                 // 0x00969ed0
};

// Retail EA::UTFWin::Window is 0x20c bytes (mArea at +0x88) vs 0x1f8 in EA/UTFWin/Window.h.
struct ConsoleWindow : public SerializableSlot, public ConsoleWindowIWindow {
  // External Window / CustomWindow base helpers
  void WindowCtor();                                                       // 0x00962a10 Window::Window
  void WindowTeardown();                                                   // 0x00962740 Window::~Window
  bool WindowInit();                                                       // 0x00b1fbf0 Window::Init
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
  int OnMouseWheel(int, int, char flags, int amount);                      // 0x00969f80
  bool Init();                                                             // 0x0096a670
  void LayoutLines();                                                      // 0x0096a790
  void AppendW(unsigned short* str, uint32_t color);                       // 0x0096a860
  void Append(char* str, uint32_t color);                                  // 0x0096a9b0
  void Clear();                                                            // 0x0096ab30
  void Destroy();                                                          // 0x0096ac10
  void SetRegion(int size);                                                // 0x0096acd0
  int OnRebuild(EA::UTFWin::RenderContext* ctx);                           // 0x0096ad00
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

// @ 0x00969b90
bool ConsoleWindow::Shutdown()
{
  EA::UTFWinControls::IWinScrollbar* sb = mScrollbar.mpObject;
  if (sb != 0) {
    EA::UTFWin::IWindow* sbWin = sb->AsIWindow();
    AsIWindow()->ChildDelete(sbWin);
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
  float width = (mArea.mRight - mArea.mLeft) - (mMargins.mRight - 3.0f);
  float x = mMargins.mLeft;
  float y = mMargins.mTop;

  if (mbHasScrollbar) {
    IWindowInterface* sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
    const EA::RectT<float>& sbArea = sbWin->GetArea();
    width = (sbArea.mRight - sbArea.mLeft) + width;
  }

  EA::Text::StyleManager* mgr = EA::Text::GetStyleManager(true);
  EA::Text::TextStyle* style = mgr->GetStyle(0xefe945b2u, 0);
  if (!style)
    return;

  mLineLayout.Clear(true);
  mTypesetter.LayoutParagraph(line->mText, line->mnLength,
                              x, y, width, g_MaxLayoutHeight, style,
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

  float quad[3];
  quad[0] = 20.0f;
  quad[1] = 20.0f;

  EA::UTFWin::IWindowMgr* mgr = AsIWindow()->GetManager();

  struct { int type; int flags; float outWidth; int reserved0; int reserved1; } query;
  query.type = 0x16;
  query.flags = 0;

  if (mgr != 0) {
    IWindowInterface* sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
    sbWin->QuerySlot10(&query.outWidth);
  }

  float w = mArea.mRight - mArea.mLeft;
  float h = mArea.mBottom - mArea.mTop;

  EA::RectT<float> sbRect;
  sbRect.mLeft = h;
  sbRect.mTop = 0.0f;
  sbRect.mRight = w;
  sbRect.mBottom = 0.0f;
  (void)quad;

  IWindowInterface* sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
  sbWin->SetArea(sbRect);
}

// @ 0x00969ed0
void ConsoleWindowIWindow::InvalidateLayout()
{
  __assume(this != 0);
  WindowInvalidateLayout();
  ConsoleWindow& base = static_cast<ConsoleWindow&>(*this);
  base.UpdateScrollbarPos();
  base.UpdateScrollbarValue(0);
  mbLayoutDirty = true;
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

// @ 0x00969f80
int ConsoleWindow::OnMouseWheel(int, int, char flags, int amount)
{
  EA::UTFWinControls::IWinScrollbar* sb = mScrollbar.mpObject;
  int visibleRange = sb->GetVisibleRange();
  int maxValue = sb->GetMaximumValue();
  if (visibleRange < maxValue) {
    int delta = amount;
    if (flags & 1) delta += delta;
    if (flags & 2) delta += delta;
    if (flags & 4) delta += delta;
    int avgHeight = mTotalHeight / mLineCount;
    float scaled = static_cast<float>(static_cast<unsigned int>(avgHeight)) *
                   static_cast<float>(delta) * g_MouseWheelScrollScale;
    mScrollPos += static_cast<int>(scaled);

    float viewHeight = ((mArea.mBottom - mArea.mTop) - mMargins.mTop) - mMargins.mBottom;
    int visibleHeight = static_cast<int>(viewHeight);
    if (mScrollPos < 0) {
      mScrollPos = 0;
      UpdateScrollbarValue(1);
      return 1;
    }
    int limit = sb->GetMaximumValue() - visibleHeight;
    if (mScrollPos > limit) {
      mScrollPos = sb->GetMaximumValue() - visibleHeight;
    }
    UpdateScrollbarValue(1);
  }
  return 1;
}

// @ 0x0096a0a0
int __cdecl ConsoleScrollbarDrawable_CreateRenderables(EA::UTFWin::RenderContext* ctx,
                                                       const EA::RectT<float>* rect,
                                                       const uint32_t* style)
{
  Draw2DQuadHelper* draw = static_cast<Draw2DQuadHelper*>(static_cast<void*>(&ctx->Begin2D(0)));
  uint32_t alphaHi = static_cast<uint32_t>(static_cast<int>(g_ScrollbarAlphaScale * 145.0f + 110.0f)) << 24;
  uint32_t alphaLo = static_cast<uint32_t>(static_cast<int>(g_ScrollbarAlphaScale * 169.0f + 86.0f)) << 24;
  uint32_t state = *style & 7;
  uint32_t colFill = alphaLo | 0x3d517f;
  uint32_t colGlyph = static_cast<uint32_t>(static_cast<int>(g_ScrollbarAlphaScale * 139.0f + 116.0f)) << 24 | 0x8e98b5;
  uint32_t colThumb = alphaHi | 0x8a9dc4;
  if (state == 1) {
    colFill = alphaLo | 0x52607f;
    colGlyph = alphaHi | 0x8f98aa;
    colThumb = colGlyph;
  } else if (state == 2) {
    colFill = alphaLo | 0x5a78bc;
    colGlyph = alphaHi | 0xdce3ef;
    colThumb = alphaHi | 0xacc4f4;
  } else if (state == 3) {
    uint32_t alphaDisabled = static_cast<uint32_t>(static_cast<int>(g_ScrollbarAlphaScale * 101.0f + 154.0f)) << 24;
    colFill = alphaDisabled | 0x5a78bc;
    colGlyph = static_cast<uint32_t>(static_cast<int>(g_ScrollbarAlphaScale * 48.0f + 207.0f)) << 24 | 0xdce3ef;
    colThumb = alphaDisabled | 0xacc4f4;
  }

  uint32_t part = style[1];
  if (part == 3) {
    draw->SetColor(colThumb);
    draw->Fill(rect->mLeft + 4.0f, rect->mTop + 2.0f, rect->mRight - 4.0f, rect->mBottom - 2.0f);
  } else if (part == 4) {
    draw->SetColor(colFill);
    draw->Fill(rect->mLeft, rect->mTop, rect->mRight, rect->mBottom);
    draw->SetColor(colFill);
    draw->Fill(rect->mLeft, rect->mTop, rect->mLeft + 2.0f, rect->mBottom);
    draw->Fill(rect->mRight - 2.0f, rect->mTop, rect->mRight, rect->mBottom);
  } else if (part == 1 || part == 6) {
    draw->SetColor(colFill);
    draw->Fill(rect->mLeft, rect->mTop, rect->mRight, rect->mBottom);
    draw->SetColor(colFill);
    draw->DrawRectInt(static_cast<int>(rect->mLeft), static_cast<int>(rect->mTop),
                      static_cast<int>(rect->mRight), static_cast<int>(rect->mBottom));
    // the following block refines the highlight (0x40000000) case
    draw->SetColor(colFill);
    draw->DrawRectInt(static_cast<int>(rect->mLeft), static_cast<int>(rect->mTop),
                      static_cast<int>(rect->mRight), static_cast<int>(rect->mBottom));
  }

  if (part == 1) {
    draw->SetColor(colGlyph);
    float x0 = rect->mLeft;
    float insetX = (rect->mRight - x0) * 0.2857143f;
    float insetY = (rect->mBottom - rect->mTop) * 0.2857143f;
    if ((*style & 0x80) != 0) {
      float p1 = rect->mBottom - insetY;
      float p2 = x0 + insetX;
      float p3 = (rect->mRight - x0) * 0.5f + x0;
      float p4 = rect->mTop + insetY;
      draw->FillQuad(&p1, &p3, &p2, &p4);
      return 0;
    }
    float y0 = rect->mTop;
    float p1 = x0 + insetX;
    float p2 = rect->mRight - insetX;
    float p3 = y0 + insetY;
    float p4 = rect->mBottom - insetY;
    draw->FillQuad(&p1, &p2, &p3, &p4);
    return 0;
  } else if (part == 6) {
    draw->SetColor(colGlyph);
    float x0 = rect->mLeft;
    float insetX = (rect->mRight - x0) * 0.2857143f;
    float insetY = (rect->mBottom - rect->mTop) * 0.2857143f;
    if ((*style & 0x80) != 0) {
      float p1 = x0 + insetX;
      float p2 = rect->mRight - insetX;
      float p3 = (rect->mRight - x0) * 0.5f + x0;
      float p4 = rect->mBottom - insetY;
      draw->FillQuad(&p1, &p2, &p3, &p4);
      return 0;
    }
    float y0 = rect->mTop;
    float p1 = x0 + insetX;
    float p2 = rect->mRight - insetX;
    float p3 = (rect->mBottom - y0) * 0.5f + y0;
    float p4 = rect->mBottom - insetY;
    draw->FillQuad(&p1, &p2, &p3, &p4);
    return 0;
  }
  return 0;
}

// @ 0x0096a620
ChannelColorNode* __cdecl DoFindNode(ChannelColorNode* node, const char** pkey, uint32_t)
{
  if (node == 0)
    return 0;
  const char* key = *pkey;
  for (;;) {
    const char* s = node->mKey;
    int cmp;
    for (;;) {
      unsigned char x = static_cast<unsigned char>(s[0]);
      unsigned char y = static_cast<unsigned char>(key[0]);
      if (x != y) { cmp = (x < y) ? -1 : 1; break; }
      if (x == 0) { cmp = 0; break; }
      x = static_cast<unsigned char>(s[1]);
      y = static_cast<unsigned char>(key[1]);
      if (x != y) { cmp = (x < y) ? -1 : 1; break; }
      s += 2;
      key += 2;
      if (x == 0) { cmp = 0; break; }
    }
    if (cmp == 0)
      return node;
    node = node->mpNext;
    if (node == 0)
      return 0;
  }
}

// @ 0x0096a670
bool ConsoleWindow::Init()
{
  if (WindowInit()) {
    if (mbHasScrollbar) {
      if (mScrollbar.mpObject == 0) {
        WinScrollbarObj* raw = static_cast<WinScrollbarObj*>(
            AllocAligned(0x2d0, 8, "UTFWin/ConsoleWindow/Scrollbar", GetDefaultAllocator()));
        if (raw != 0)
          raw = raw->Ctor();
        EA::UTFWinControls::IWinScrollbar* sb = raw != 0 ? &raw->mScrollbarIface : 0;
        mScrollbar = sb;

        mScrollbar.mpObject->SetOrientation(EA::UTFWinControls::IWinScrollbar::kScrollbarOrientationVertical);
        IWindowInterface* sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
        sbWin->SetFlag(1, true);

        ConsoleScrollbarDrawable* drawable = static_cast<ConsoleScrollbarDrawable*>(
            AllocAligned(0x2c, 4, "UTFWin/ConsoleWindow/ScrollbarDrawable", GetDefaultAllocator()));
        if (drawable != 0)
          ::new (drawable) ConsoleScrollbarDrawable();
        sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
        sbWin->SetFill(static_cast<EA::UTFWin::IDrawable*>(static_cast<void*>(drawable)));
        mScrollbar.mpObject->SetScrollbarFlag(1, true);
        mScrollbar.mpObject->SetIncrementDelta(0x96);

        sbWin = static_cast<IWindowInterface*>(mScrollbar.mpObject->AsIWindow());
        AsIWindow()->ChildAdd(sbWin);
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
    int visibleHeight = static_cast<int>(viewHeight);
    EA::UTFWinControls::IWinScrollbar* sb = mScrollbar.mpObject;
    int total = mTotalHeight;
    sb->SetMaximumValue(total, true);
    sb->SetVisibleRange(visibleHeight, true);
    sb->SetValue((total - visibleHeight) - mScrollPos, false);
  }
  AsIWindow()->Invalidate();
}

// @ 0x0096a860
void ConsoleWindow::AppendW(unsigned short* str, uint32_t color)
{
  const unsigned short* p = str;
  const unsigned short* q = str + 1;
  while (*p++ != 0)
    ;
  int len = static_cast<int>(p - q);
  while (len != 0 && IsWideSpace(str[len - 1], 8))
    len--;
  uint32_t need = static_cast<uint32_t>(len * 2 + 0x14);
  ConsoleLine* sentinel = static_cast<ConsoleLine*>(static_cast<void*>(&mLineList));
  for (;;) {
    int cur = mLineCount;
    if (mMaxLines > static_cast<uint32_t>(cur)) {
      if (cur <= 0)
        break;
      if (mAllocator.Avail(8) >= need)
        break;
    }
    // drop the oldest line so the buffer has room again
    ConsoleLine* oldest = mLineList.mpNext;
    mTotalHeight -= oldest->mnHeight;
    oldest->mpNext->mpPrev = sentinel;
    mLineList.mpNext = oldest->mpNext;
    if (oldest != sentinel) {
      oldest->mpPrev = 0;
      oldest->mpNext = 0;
    }
    mAllocator.Free(oldest);
    mLineCount -= 1;
  }
  if (mAllocator.Avail(8) < need)
    return;
  ConsoleLine* node = static_cast<ConsoleLine*>(mAllocator.AllocBlock(need, 8));
  node->mColor = color;
  node->mnLength = len;
  CopyMemoryBlock(node->mText, str, len * 2);
  node->mpPrev = mLineList.mpPrev;
  node->mpNext = sentinel;
  mLineList.mpPrev = node;
  node->mpPrev->mpNext = node;
  mLineCount += 1;
  if (mbInitialized) {
    LayoutLine(node);
    mTotalHeight += node->mnHeight;
  }
  mScrollPos = 0;
  UpdateScrollbarValue(1);
}

// @ 0x0096a9b0
void ConsoleWindow::Append(char* str, uint32_t color)
{
  char* s = str;
  while (*s) s++;
  int len = static_cast<int>(s - (str + 1));
  int conv = -1;
  if (len != 0) {
    while (len != 0) {
      if (IsByteSpace(static_cast<unsigned char>(str[len - 1])) == 0)
        break;
      len--;
    }
  }
  EA::Text::ConvertEncoding(str, len, 8, 0, &conv, 0x10);
  uint32_t need = static_cast<uint32_t>(conv * 2 + 0x14);
  ConsoleLine* sentinel = static_cast<ConsoleLine*>(static_cast<void*>(&mLineList));
  for (;;) {
    int cur = mLineCount;
    if (mMaxLines > static_cast<uint32_t>(cur)) {
      if (cur <= 0)
        break;
      if (mAllocator.Avail(8) >= need)
        break;
    }
    ConsoleLine* oldest = mLineList.mpNext;
    mTotalHeight -= oldest->mnHeight;
    oldest->mpNext->mpPrev = sentinel;
    mLineList.mpNext = oldest->mpNext;
    if (oldest != sentinel) {
      oldest->mpPrev = 0;
      oldest->mpNext = 0;
    }
    mAllocator.Free(oldest);
    mLineCount -= 1;
  }
  if (mAllocator.Avail(8) < need)
    return;
  ConsoleLine* node = static_cast<ConsoleLine*>(mAllocator.AllocBlock(need, 8));
  if (node != 0) {
    node->mpPrev = 0;
    node->mpNext = 0;
  } else {
    node = 0;
  }
  node->mColor = color;
  node->mnLength = len;
  EA::Text::ConvertEncoding(str, len, 8, node->mText, &conv, 0x10);
  node->mpPrev = mLineList.mpPrev;
  node->mpNext = sentinel;
  mLineList.mpPrev = node;
  node->mpPrev->mpNext = node;
  mLineCount += 1;
  if (mbInitialized) {
    LayoutLine(node);
    mTotalHeight += node->mnHeight;
  }
  mScrollPos = 0;
  UpdateScrollbarValue(1);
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

// @ 0x0096ab90
void ChannelColorMap::Find(ChannelColorIter* out, const char** pkey)
{
  uint32_t hash = FNV1_String8(*pkey, 0x811c9dc5u, 0);
  uint32_t nbuckets = mnBucketCount;
  ChannelColorNode** buckets = mpBuckets;
  ChannelColorNode** slot = buckets + (hash % nbuckets);
  ChannelColorNode* found = DoFindNode(*slot, pkey, hash);
  if (found != 0) {
    out->mpNode = found;
    out->mpBucket = slot;
  } else {
    ChannelColorNode** endSlot = buckets + nbuckets;
    out->mpNode = *endSlot;
    out->mpBucket = endSlot;
  }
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
  mAllocator.Destroy();
  WindowTeardown();
}

// @ 0x0096acd0
void ConsoleWindow::SetRegion(int size)
{
  Clear();
  mBufferSize = size;
  mAllocator.Resize(size, 0);
}

// @ 0x0096ad00
int ConsoleWindow::OnRebuild(EA::UTFWin::RenderContext* ctx)
{
  ctx->Begin2D(0);
  return 1;
}

// @ 0x0096b0b0
ConsoleWindow::ConsoleWindow(bool hasScrollbar)
{
  WindowCtor();

  mpVtblSerializable = g_vtbl_ConsoleWindow_ISerializable;
  mpVtblIWindow = g_vtbl_ConsoleWindow_IWindow;

  mAllocator.Init(0);

  mMaxLines = 0x3e8;
  mBufferSize = 0x1000;
  mScrollPos = 0;
  mTotalHeight = 0;
  ConsoleLine* sentinel = static_cast<ConsoleLine*>(static_cast<void*>(&mLineList));
  mLineList.mpNext = sentinel;
  mLineList.mpPrev = sentinel;
  mLineCount = 0;
  mChannelColors.mRehashPolicy.mfMaxLoadFactor = 0.0f;
  mChannelColors.mRehashPolicy.mfGrowthFactor = 0.0f;
  mChannelColors.mnBucketCount = 1;
  mChannelColors.mpBuckets = static_cast<ChannelColorNode**>(static_cast<void*>(&g_EmptyHashBucket));
  mChannelColors.mnElementCount = 0;
  mChannelColors.mRehashPolicy.mnNextResize = 0;
  mInnerRect.mLeft = 0.0f;
  mInnerRect.mTop = 0.0f;
  mInnerRect.mRight = 0.0f;
  mInnerRect.mBottom = 0.0f;

  mBackColor = -1;
  mMargins.mLeft = 0.0f;
  mMargins.mTop = 0.0f;
  mMargins.mRight = 0.0f;
  mMargins.mBottom = 0.0f;
  mDefaultTextColor = -1;
  mbInitialized = false;
  mbLayoutDirty = false;
  mScrollbar.mpObject = 0;
  mbHasScrollbar = hasScrollbar;
  mFontSize = 0.0f;

  mAllocator.Resize(0x1000, 0);
  AsIWindow()->SetFlag(0x10, true);

  EA::Text::StyleManager* sm = EA::Text::GetStyleManager(true);
  if (sm) {
    if (sm->GetStyle(0xefe945b2u, 0) == 0) {
      EA::Text::TextStyle style;
      // name copied from L"Trebuchet MS"
      style.mfSize = 9.0f;
      style.mHAlignment = EA::Text::kHALeft;
      style.mTextWrap = EA::Text::kTWNone;
      sm->AddStyle(0xefe945b2u, &style);
    }
  }
}

// @ 0x0096b2d0
void* __stdcall Factory_ConsoleWindow_CreateInstance(int param1, void* allocator)
{
  (void)param1;
  if (allocator == 0)
    allocator = GetDefaultAllocator();
  void* obj = AllocAligned(sizeof(ConsoleWindow), 4,
                           "UTFWin/EA::UTFWinControls::ConsoleWindow", allocator);
  if (obj != 0) {
    ConsoleWindow* win = ::new (obj) ConsoleWindow(true);
    if (win != 0)
      return win->AsIWindow();
  }
  return 0;
}
