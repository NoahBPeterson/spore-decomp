// src/game/UTFSpore_Win32/Button.cpp -- UTFWinControls WinButton and ButtonDrawable
// Object file: UTFSpore_Win32/Button.obj.  Each function keeps its '// @ 0xVA' marker.

#include <new>
#include "game/types.h"
#include "EA/RectT.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/LineMetrics.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/Transform.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/UTFWin/WindowNode.h"
#include "EA/UTFWinControls/IButtonDrawable.h"
#include "EA/UTFWinControls/IWinButton.h"

// Retail vtables relocated here (kept as named externs where explicit vtable stores are needed).
extern "C" char vtbl_IUnknown32[];                   // 0x013eb938
extern "C" char vtbl_IWinButton[];                    // 0x01440fe8
extern "C" char vtbl_ButtonDrawable_IButtonDrawable[]; // 0x01441058
extern "C" char vtbl_ButtonDrawable_ISerializable[]; // 0x01441070
extern "C" char vtbl_ButtonDrawable_IDrawable[];     // 0x01441088
extern "C" char vtbl_WinButton_IWinButton[];         // 0x014410b0
extern "C" char vtbl_WinButton_IWindow[];            // 0x01441120
extern "C" char vtbl_WinButton_ISerializable[];      // 0x01441240

// Retail float constants used for button sprite-sheet UVs.
extern const float kQuarter;                         // 0x013eb8a0 (0.25f)
extern const float kSixth;                           // 0x01440f84 (1/6)
extern const float kOne;                             // 0x01485720 (1.0f)
extern int gWindowNodeOffset;                        // 0x01440aec

// UTFWin heap allocation helpers (retail MultiHeapObject pool).
extern "C" void* __cdecl GetDefaultWinAllocator();                                             // 0x009512c0
extern "C" void* __cdecl AllocAligned(uint32_t size, uint32_t align,
                                      const char* name, void* heap);                           // 0x009512d0

namespace EA {
namespace Text {

class StyleManager {
 public:
  TextStyle* GetStyle(unsigned int id, TextStyle* pOut) const;  // 0x00894670
};

StyleManager* __cdecl GetStyleManager(bool create);             // 0x00885bd0

}  // namespace Text
}  // namespace EA

namespace EA {
namespace UTFWin {

struct Point2 {
  float x;
  float y;
};

// Local Draw2D view for virtual slots that are undeclarable in Draw2D.h (FillQuad / Blt).
struct Draw2DOps {
  virtual void v0();
  virtual void SetColor(uint32_t color);
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void FillQuad(Point2& tl, Point2& tr, Point2& br, Point2& bl);
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void DrawImageScaled(const float* area, const Image* image, const float* texCoords);
};

namespace Drawing {
void __cdecl BltEdgeStretch(Draw2DOps* g, const float* rect, const float* src, const Image* image,
                            const float* uv, float sx, float sy);  // 0x0095d000
}  // namespace Drawing

// Retail Drawable vtable (EA/UTFWin/IDrawable.h carries IStdDrawable's slots instead of IDrawable's).
struct DrawableInterface {
  virtual int AddRef();
  virtual int Release();
  virtual ~DrawableInterface();
  virtual void* AsInterface(EA::COM::InterfaceId);
  virtual void CreateRenderables(RenderContext* rc, const RectT<float>* rect, const void* drawParams);  // +0x10
  virtual void HitTest();
  virtual void GetNaturalSize(Point2* outSize, int a, int b);  // +0x18
};

// Retail IWindow virtual slots (EA/UTFWin/IWindow.h omits the 67 IWindow slots).
struct WindowInterface : public IWindow {
  virtual IWindow* GetParent();                             // slot 4  (+0x10)
  virtual WindowMgr* GetManager();                          // slot 5  (+0x14)
  virtual unsigned int GetInstanceId();                     // slot 6  (+0x18)
  virtual unsigned int GetId();                             // slot 7  (+0x1c)
  virtual unsigned int GetCommandId();                      // slot 8  (+0x20)
  virtual unsigned int GetCursor();                         // slot 9  (+0x24)
  virtual unsigned int GetFlags();                          // slot 10 (+0x28)
  virtual int GetState();                                   // slot 11 (+0x2c)
  virtual unsigned int GetShadeColor();                     // slot 12 (+0x30)
  virtual const RectT<float>& GetArea();                    // slot 13 (+0x34)
  virtual const RectT<float>& GetPhysicalArea();            // slot 14 (+0x38)
  virtual const wchar_t* GetText();                         // slot 15 (+0x3c)
  virtual unsigned int GetTextStyle();                      // slot 16 (+0x40)
  virtual const wchar_t* GetComment();                      // slot 17 (+0x44)
  virtual void* GetRenderer();                              // slot 18 (+0x48)
  virtual void* GetShader();                                // slot 19 (+0x4c)
  virtual void SetId(unsigned int);                         // slot 20 (+0x50)
  virtual void SetCommandId(unsigned int);                  // slot 21 (+0x54)
  virtual void SetState(int);                               // slot 22 (+0x58)
  virtual void SetShadeColor(unsigned int);                 // slot 23 (+0x5c)
  virtual void SetArea(const RectT<float>&);                // slot 24 (+0x60)
  virtual void SetPosition(float, float);                   // slot 25 (+0x64)
  virtual void SetSize(float, float);                       // slot 26 (+0x68)
  virtual void SetPhysicalArea(const RectT<float>&);        // slot 27 (+0x6c)
  virtual void SetPhysicalPosition(float, float);           // slot 28 (+0x70)
  virtual void SetPhysicalSize(float, float);               // slot 29 (+0x74)
  virtual void SetCursor(unsigned int);                     // slot 30 (+0x78)
  virtual void SetFlag(unsigned int, bool);                 // slot 31 (+0x7c)
  virtual void SetText(const wchar_t*);                     // slot 32 (+0x80)
  virtual void SetTextStyle(unsigned int);                  // slot 33 (+0x84)
  virtual void SetRenderer(void*);                          // slot 34 (+0x88)
  virtual void SetShader(void*);                            // slot 35 (+0x8c)
  virtual void Invalidate();                                // slot 36 (+0x90)
  virtual void InvalidateLayout();                          // slot 37 (+0x94)
  virtual void InvalidateTransform();                       // slot 38 (+0x98)
  virtual void BeginFading();                               // slot 39 (+0x9c)
  virtual void EndFading();                                 // slot 40 (+0xa0)
  virtual unsigned int GetFillColor();                      // slot 41 (+0xa4)
  virtual DrawableInterface* GetFill();                     // slot 42 (+0xa8)
  virtual void SetFillColor(unsigned int);                  // slot 43 (+0xac)
  virtual void SetFill(DrawableInterface*);                 // slot 44 (+0xb0)
  virtual void* GetUserData(unsigned int);                  // slot 45 (+0xb4)
  virtual void SetUserData(unsigned int, void*);            // slot 46 (+0xb8)
  virtual void IsPointInWindow();                           // slot 47 (+0xbc)
  virtual void WindowToScreen();                            // slot 48 (+0xc0)
  virtual void ScreenToWindow();                            // slot 49 (+0xc4)
  virtual void ScreenToWindow2();                           // slot 50 (+0xc8)
  virtual void** ChildBegin(void** outIter);                // slot 51 (+0xcc)
  virtual void** ChildEnd(void** outIter);                  // slot 52 (+0xd0)
};

// Primary vtable interface of retail Window / WinButton (+0x00).
struct WindowPrimaryInterface : public ISerializable {
  virtual bool Init();                                      // slot 6  (+0x18)
  virtual bool Shutdown();                                  // slot 7  (+0x1c)
  virtual bool DoMessage(const Message&);                   // slot 8  (+0x20)
  virtual bool OnRebuild(RenderContext&);                   // slot 9  (+0x24)
  virtual void slot10();
  virtual void slot11();
  virtual void slot12();
  virtual void slot13();
  virtual void slot14();
  virtual void slot15();
  virtual void slot16();
  virtual void slot17();
  virtual void slot18();
  virtual void slot19(int, void*);                          // slot 19 (+0x4c)
  virtual void slot20();
  virtual void slot21();
  virtual void slot22();
  virtual void slot23();
  virtual void slot24();
  virtual void slot25();
  virtual void slot26();
  virtual void slot27();
  virtual void slot28();
  virtual void slot29();
  virtual void slot30();
  virtual void slot31();
  virtual void slot32();
  virtual void slot33();
  virtual void slot34(uint32_t);                            // slot 34 (+0x88)
  virtual void slot35();
  virtual void slot36();
  virtual void OnTrigger(uint32_t flags);                   // slot 37 (+0x94)
  virtual void slot38();                                    // slot 38 (+0x98)
  virtual void Refresh();                                   // slot 39 (+0x9c)
  virtual void SelectCaptionColor();                        // slot 40 (+0xa0)
};

// Retail EA::UTFWin::Window layout (0x20c bytes; EA/UTFWin/Window.h has dev 0x1f8 layout).
#pragma pack(push, 4)
class WindowBase : public WindowPrimaryInterface, public WindowInterface {
 public:
  void ConstructWindow();                                   // 0x00962a10 (EA::UTFWin::Window::Window)
  void DestroyWindow();                                     // 0x00962740 (EA::UTFWin::Window::~Window)
  void WindowOnRebuild(RenderContext* rc);                  // 0x00960310 (EA::UTFWin::Window::OnRebuild)

  WindowNode mWindowNode;                                   // +0x008 .. +0x027
  int mRefCount;                                            // +0x028
  uint32_t mFlags;                                          // +0x02c
  uint32_t mInstanceId;                                     // +0x030
  WindowMgr* mpWinMgr;                                      // +0x034
  WindowBase* mpWinParent;                                  // +0x038
  eastl::intrusive_list_node mChildList;                    // +0x03c .. +0x043
  uint32_t mWinProcPool[8];                                 // +0x044 .. +0x063
  uint32_t mWinProcList[4];                                 // +0x064 .. +0x073
  int mInvalidationSpinCount;                               // +0x074
  DisplayListEntry* mpDLEnt;                                // +0x078
  uint32_t mId;                                             // +0x07c
  uint32_t mCommandId;                                      // +0x080
  uint32_t mRenderFlags;                                    // +0x084
  RectT<float> mArea;                                       // +0x088 .. +0x097
  RectT<float> mPhysicalArea;                               // +0x098 .. +0x0a7
  uint32_t mCursor;                                         // +0x0a8
  uint32_t mState;                                          // +0x0ac
  eastl::basic_string<wchar_t, eastl::allocator> mText;     // +0x0b0 .. +0x0bf
  uint32_t mTextStyle;                                      // +0x0c0
  Transform mLocalXform;                                    // +0x0c4 .. +0x107
  Transform mInvLocalXform;                                 // +0x108 .. +0x14b
  Transform mRenderXform;                                   // +0x14c .. +0x18f
  Transform mInvGlobalXform;                                // +0x190 .. +0x1d3
  uint32_t mGlobalShadeColor;                               // +0x1d4
  uint32_t mShadeColor;                                     // +0x1d8
  uint32_t mFillColor;                                      // +0x1dc
  DrawableInterface* mpFillDrawable;                        // +0x1e0
  IShader* mpShader;                                        // +0x1e4
  IRenderer* mpRenderer;                                    // +0x1e8
  uint32_t mUserData[8];                                    // +0x1ec .. +0x20b
};
#pragma pack(pop)
typedef char sizeof_check_WindowBase[(sizeof(WindowBase) == 0x20c) ? 1 : -1];

}  // namespace UTFWin
}  // namespace EA

namespace {

template <class T>
inline const T& MaxValue(const T& a, const T& b) {
  return b < a ? a : b;
}

static __forceinline void FillRect(EA::UTFWin::Draw2DOps* g, float l, float t, float r, float b) {
  EA::UTFWin::Point2 tl = { l, t };
  EA::UTFWin::Point2 tr = { r, t };
  EA::UTFWin::Point2 br = { r, b };
  EA::UTFWin::Point2 bl = { l, b };
  g->FillQuad(tl, tr, br, bl);
}

static inline EA::UTFWin::Draw2DOps* BeginDraw2DOps(EA::UTFWin::RenderContext* ctx) {
  return reinterpret_cast<EA::UTFWin::Draw2DOps*>(&ctx->Begin2D(0));
}

}  // namespace

namespace EA {
namespace UTFWinControls {

struct DrawState {
  uint32_t flags;
};

struct DrawParams {
  uint32_t flags;
  uint32_t unused;
  uint32_t fillColor;
  uint32_t shadeColor;
};

// Base subobjects matching ButtonDrawable's retail multiple-inheritance layout (+0x00, +0x04, +0x0c).
struct ButtonDrawablePrimaryBase {
  virtual void v00();
  virtual void v04();
  virtual void v08();
  virtual void v0c();
  virtual void v10();
  virtual void v14();
  virtual void v18();
  virtual void v1c();
  virtual bool GetSourceRect(uint32_t flags, float* out);  // +0x20
};

struct ButtonDrawableSerializableBase {
  virtual void v00();
  int mRefCount;
  ButtonDrawableSerializableBase() : mRefCount(0) {}
};

struct ButtonDrawableIfaceBase {
  virtual void v00();
};

struct ButtonDrawableMembers {
  UTFWin::Image* mpImage;  // +0x10
  bool mbTileable;         // +0x14
  ButtonDrawableMembers() : mpImage(0), mbTileable(false) {}
};

class ButtonDrawable
    : public ButtonDrawablePrimaryBase,
      public ButtonDrawableSerializableBase,
      public ButtonDrawableIfaceBase {
 public:
  ButtonDrawable();                                                                          // 0x00966dc0
  void* ScalarDeletingDestructor(uint8_t flags);                                             // 0x00966df0
  void CreateRenderables(UTFWin::RenderContext* ctx, const float* rc, const DrawState* st);  // 0x009656d0

  ButtonDrawableMembers mFields;  // +0x10
};
typedef char sizeof_check_ButtonDrawable[(sizeof(ButtonDrawable) == 0x18) ? 1 : -1];

class ButtonDrawableStandard : public ButtonDrawable {
 public:
  bool GetSourceRect(uint32_t stateFlags, float* outRect);  // 0x00966b20
};

class ButtonDrawableRadio : public ButtonDrawable {
 public:
  bool GetSourceRect(uint32_t stateFlags, float* outRect);  // 0x00966bb0
};

// Flat POD representation of ButtonDrawable (0x18 bytes) for factory allocation.
struct ButtonDrawablePod {
  uint32_t mDrawableVtbl;
  uint32_t mSerializableVtbl;
  uint32_t mRefCount;
  uint32_t mButtonDrawableVtbl;
  UTFWin::Image* mpImage;
  uint8_t mbTileable;
};
typedef char sizeof_check_ButtonDrawablePod[(sizeof(ButtonDrawablePod) == 0x18) ? 1 : -1];

struct BasicFactory_ButtonDrawableStandard {
  ButtonDrawablePod* CreateInstance(uint32_t classId, void* heap);  // 0x00966ed0
};

struct BasicFactory_ButtonDrawableRadio {
  ButtonDrawablePod* CreateInstance(uint32_t classId, void* heap);  // 0x00966f30
};

// Concrete retail EA::UTFWinControls::WinButton (0x888 bytes).
#pragma pack(push, 4)
class WinButton : public UTFWin::WindowBase, public IWinButton {
 public:
  WinButton* Construct();                                                   // 0x00966f90
  void Destroy();                                                           // 0x00966e40
  void* ScalarDeletingDestructor(uint8_t flags);                            // 0x00967120
  static IWinButton* __cdecl CreateDefault(uint32_t buttonType,
                                           uint32_t buttonFlags,
                                           uint32_t groupId);               // 0x009671c0

  virtual unsigned int GetButtonState() const;                              // 0x00963f60 (IWinButton slot 8)
  virtual void SetButtonStateFlag(unsigned int mask, bool on);              // 0x00963f70 (IWinButton slot 10)
  virtual unsigned int GetButtonCaptionColor(unsigned int index) const;     // 0x00964020 (IWinButton slot 18)
  virtual void SetButtonCaptionColor(unsigned int index, unsigned int color); // 0x00963fd0 (IWinButton slot 19)

  unsigned int GetCaptionColor();                                           // 0x00964000
  virtual void SelectCaptionColor();                                        // 0x00964040
  bool OnMouseDown(int a, int b, int c, uint32_t flags);                    // 0x009643c0
  bool OnMouseUp(int a, int b, int c, uint32_t flags);                      // 0x00964450
  bool OnRebuild(UTFWin::RenderContext* rc);                                // 0x00964c90
  bool CalcSize(int queryType, float* outSize);                             // 0x00964f10
  void EmbeddedCalcSize(char multiline);                                    // 0x00965230
  virtual void Refresh();                                                   // 0x009653f0
  void UpdateState();                                                       // 0x00966c70

  bool mbNeedsUpdate;                                                       // +0x210
  uint32_t mButtonType;                                                     // +0x214
  uint32_t mButtonFlags;                                                    // +0x218
  uint32_t mAlignment;                                                      // +0x21c
  uint32_t mGroupId;                                                        // +0x220
  uint32_t mCurrentCaptionColor;                                            // +0x224
  RectT<float> mDrawableRect;                                               // +0x228
  RectT<float> mCaptionRect;                                                // +0x238
  float mCaptionBorder[4];                                                  // +0x248
  float mCaptionOffset[2];                                                  // +0x258
  uint32_t mCaptionColors[kBtnCaptionColorCount];                           // +0x260
  Text::Typesetter mTypesetter;                                             // +0x280
  Text::LineLayout mLineLayout;                                             // +0x7b0
  UTFWin::cDropShadowDescriptor mDropShadow;                                // +0x860
};
#pragma pack(pop)
typedef char sizeof_check_WinButton[(sizeof(WinButton) == 0x888) ? 1 : -1];

}  // namespace UTFWinControls
}  // namespace EA

using EA::RectT;
using EA::Text::LineLayout;
using EA::Text::LineMetrics;
using EA::Text::StyleManager;
using EA::Text::TextStyle;
using EA::Text::Typesetter;
using EA::UTFWin::Draw2D;
using EA::UTFWin::Draw2DOps;
using EA::UTFWin::DrawableInterface;
using EA::UTFWin::Image;
using EA::UTFWin::MultiHeapObject;
using EA::UTFWin::Point2;
using EA::UTFWin::RenderContext;
using EA::UTFWin::WindowBase;
using EA::UTFWin::WindowInterface;
using EA::UTFWinControls::BasicFactory_ButtonDrawableRadio;
using EA::UTFWinControls::BasicFactory_ButtonDrawableStandard;
using EA::UTFWinControls::ButtonDrawable;
using EA::UTFWinControls::ButtonDrawablePod;
using EA::UTFWinControls::ButtonDrawableRadio;
using EA::UTFWinControls::ButtonDrawableStandard;
using EA::UTFWinControls::DrawParams;
using EA::UTFWinControls::DrawState;
using EA::UTFWinControls::IButtonDrawable;
using EA::UTFWinControls::IWinButton;
using EA::UTFWinControls::WinButton;

namespace {

struct RawVtableSlots {
  void* primary;
  void* window;
};

static __forceinline void SetButtonDrawableVtables(ButtonDrawable* self) {
  void** slots = reinterpret_cast<void**>(self);
  slots[0] = vtbl_ButtonDrawable_IDrawable;
  slots[1] = vtbl_ButtonDrawable_ISerializable;
  slots[3] = vtbl_ButtonDrawable_IButtonDrawable;
}

static __forceinline void ResetButtonDrawableVtables(ButtonDrawable* self) {
  void** slots = reinterpret_cast<void**>(self);
  slots[3] = vtbl_IUnknown32;
  slots[1] = vtbl_IUnknown32;
  slots[0] = vtbl_IUnknown32;
}

static __forceinline void SetWinButtonVtables(WinButton* self) {
  void** slots = reinterpret_cast<void**>(self);
  slots[0] = vtbl_WinButton_ISerializable;
  slots[1] = vtbl_WinButton_IWindow;
  slots[0x20c / 4] = vtbl_WinButton_IWinButton;
}

static __forceinline void ResetIWinButtonVtable(WinButton* self) {
  void** slots = reinterpret_cast<void**>(self);
  slots[0x20c / 4] = vtbl_IUnknown32;
}

}  // namespace

// @ 0x00963f60
unsigned int WinButton::GetButtonState() const
{
    return mState;
}

// @ 0x00963f70
void WinButton::SetButtonStateFlag(unsigned int mask, bool on)
{
    unsigned int state = mState;
    if (on)
        state |= mask;
    else
        state &= ~mask;
    SetButtonState(state);
}

// @ 0x00963fd0
void WinButton::SetButtonCaptionColor(unsigned int index, unsigned int color)
{
    if (index < kBtnCaptionColorCount && mCaptionColors[index] != color) {
        mCaptionColors[index] = color;
        SelectCaptionColor();
    }
}

// @ 0x00964000
unsigned int WinButton::GetCaptionColor()
{
    if (mbNeedsUpdate)
        SelectCaptionColor();
    return mCurrentCaptionColor;
}

// @ 0x00964020
unsigned int WinButton::GetButtonCaptionColor(unsigned int index) const
{
    if (index < kBtnCaptionColorCount)
        return mCaptionColors[index];
    return 0;
}

// @ 0x00964040
void WinButton::SelectCaptionColor()
{
    bool enabled = (GetFlags() & 2) != 0;
    uint32_t state = mState;
    bool depressed = (state & kBtnStateFlagDepressed) != 0;
    bool selected = (state & kBtnStateFlagSelected) != 0;
    bool highlighted = (state & kBtnStateFlagHighlighted) != 0;
    bool active = (state & kBtnStateFlagActive) != 0;

    if (!enabled && mCaptionColors[kBtnCaptionColorDisabled] != 0) {
        mCurrentCaptionColor = mCaptionColors[kBtnCaptionColorDisabled];
    } else if (selected && depressed && mCaptionColors[kBtnCaptionColorSelectedDepressed] != 0) {
        mCurrentCaptionColor = mCaptionColors[kBtnCaptionColorSelectedDepressed];
    } else if (selected && highlighted && mCaptionColors[kBtnCaptionColorSelectedHighlighted] != 0) {
        mCurrentCaptionColor = mCaptionColors[kBtnCaptionColorSelectedHighlighted];
    } else if (selected && mCaptionColors[kBtnCaptionColorSelected] != 0) {
        mCurrentCaptionColor = mCaptionColors[kBtnCaptionColorSelected];
    } else if (depressed && mCaptionColors[kBtnCaptionColorDepressed] != 0) {
        mCurrentCaptionColor = mCaptionColors[kBtnCaptionColorDepressed];
    } else if (highlighted && mCaptionColors[kBtnCaptionColorHighlighted] != 0) {
        mCurrentCaptionColor = mCaptionColors[kBtnCaptionColorHighlighted];
    } else if (active && mCaptionColors[kBtnCaptionColorActive] != 0) {
        mCurrentCaptionColor = mCaptionColors[kBtnCaptionColorActive];
    } else if (enabled && mCaptionColors[kBtnCaptionColorEnabled] != 0) {
        mCurrentCaptionColor = mCaptionColors[kBtnCaptionColorEnabled];
    }
    Invalidate();
}

// @ 0x009643c0
bool WinButton::OnMouseDown(int, int, int, uint32_t flags)
{
    if (!(flags & 8) || (flags & 0x30))
        return false;
    if (mpWinMgr->GetCaptureTarget(1) != this)
        mpWinMgr->SetCaptureTarget(1, this);
    uint32_t state = mState;
    if (!(state & kBtnStateFlagDepressed) && (state & kBtnStateFlagHighlighted)) {
        SetButtonStateFlag(kBtnStateFlagDepressed, true);
        if ((mButtonFlags & kBtnFlagTriggerOnDown) != 0)
            OnTrigger(flags);
    }
    return true;
}

// @ 0x00964450
bool WinButton::OnMouseUp(int, int, int, uint32_t flags)
{
    if (!(flags & 8)) {
        if (mpWinMgr->GetCaptureTarget(1) == this)
            mpWinMgr->ReleaseCapture(1, this);
        if (mState & kBtnStateFlagDepressed) {
            SetButtonStateFlag(kBtnStateFlagDepressed, false);
            if (!(mButtonFlags & kBtnFlagTriggerOnDown))
                OnTrigger(flags);
        }
        return true;
    }
    return false;
}

// @ 0x00964c90
bool WinButton::OnRebuild(RenderContext* rc)
{
    Refresh();
    DrawableInterface* painter = mpFillDrawable;
    if (painter == 0) {
        WindowOnRebuild(rc);
    } else {
        uint32_t state = mState;
        bool isSelected = (state >> 2) & 1;
        bool isDepressed = (state >> 1) & 1;
        bool isHighlighted = (state >> 3) & 1;
        uint32_t winFlags = GetFlags();
        DrawParams drawParams;
        drawParams.flags = 0;
        drawParams.unused = 0;
        drawParams.fillColor = mFillColor;
        drawParams.shadeColor = mShadeColor;
        if (!((winFlags >> 1) & 1))
            drawParams.flags = 1;
        uint32_t type = mButtonType;
        if (type == kBtnTypeToggle || type == kBtnTypeRadio) {
            if (isHighlighted) drawParams.flags = 2;
            if (isSelected) drawParams.flags |= 8;
            if (isDepressed) drawParams.flags |= 3;
        } else if (isDepressed) {
            drawParams.flags = 3;
        } else if (isHighlighted) {
            drawParams.flags = 2;
        }
        painter->CreateRenderables(rc, &mDrawableRect, &drawParams);
    }
    if (mText.mpBegin != mText.mpEnd) {
        StyleManager* styleManager = EA::Text::GetStyleManager(true);
        if (styleManager) {
            TextStyle* style = styleManager->GetStyle(mTextStyle, 0);
            if (style) {
                uint32_t savedColor = style->mColor;
                style->mColor = mCurrentCaptionColor;
                float left = mCaptionOffset[0] + mCaptionRect.mLeft;
                float top = mCaptionOffset[1] + mCaptionRect.mTop;
                float right = mCaptionOffset[0] + mCaptionRect.mRight;
                float bottom = mCaptionOffset[1] + mCaptionRect.mBottom;
                mLineLayout.Clear(true);
                unsigned int glyphCount = mTypesetter.LayoutParagraph(
                    mText.mpBegin, mText.length(), left, top, right, bottom, style, mLineLayout, 0x14);
                Draw2D& draw2d = rc->Begin2D(0);
                bool colorLocalized = GetManager()->ColorLocalized();
                mDropShadow.DrawTextGlyphs(draw2d, mLineLayout.mGlyphArray.mpBegin,
                                           mLineLayout.mGlyphLayoutInfoArray.mpBegin, glyphCount,
                                           mCurrentCaptionColor, *mText.mpBegin, colorLocalized);
                style->mColor = savedColor;
            }
        }
    }
    return true;
}

// @ 0x00964f10
bool WinButton::CalcSize(int queryType, float* outSize)
{
    if (queryType != 0)
        return false;
    outSize[0] = MaxValue(mArea.mRight - mArea.mLeft, 14.0f);
    outSize[1] = MaxValue(mArea.mBottom - mArea.mTop, 14.0f);
    Point2 naturalSize;
    naturalSize.x = 0.0f;
    naturalSize.y = 0.0f;
    DrawableInterface* drawable = mpFillDrawable;
    if (drawable)
        drawable->GetNaturalSize(&naturalSize, 0, 0);
    if ((drawable == 0 || (naturalSize.x == 0.0f && naturalSize.y == 0.0f)) &&
        mText.mpBegin == mText.mpEnd)
        return false;
    float preferredWidth = outSize[0];
    float textHeight = 0.0f;
    float textWidth = 0.0f;
    if (mText.mpBegin != mText.mpEnd) {
        StyleManager* styleManager = EA::Text::GetStyleManager(true);
        if (styleManager) {
            TextStyle* style = styleManager->GetStyle(mTextStyle, 0);
            if (style) {
                float boxWidth = mCaptionRect.mRight - mCaptionRect.mLeft;
                if (boxWidth < 1.0f)
                    boxWidth = 100.0f;
                mLineLayout.Clear(true);
                mTypesetter.LayoutParagraph(mText.mpBegin, mText.length(), 0.0f, 0.0f,
                                            boxWidth, 10000.0f, style, mLineLayout, 0);
                if (mLineLayout.mLineCount < 2) {
                    mLineLayout.Clear(true);
                    mTypesetter.LayoutLine(mText.mpBegin, mText.length(), 0.0f, 0.0f, style);
                }
                float lineCount = (float)mLineLayout.mLineCount;
                textWidth = (mLineLayout.mLineMetrics.mfSpace + mCaptionBorder[3]) + mCaptionBorder[1];
                textHeight = ((mLineLayout.mLineMetrics.mfBaseline - mLineLayout.mLineMetrics.mfDescent) * lineCount +
                              mCaptionBorder[2]) + mCaptionBorder[0];
            }
        }
    }
    if (!(mButtonFlags & kBtnFlagFixedWidth)) {
        preferredWidth = MaxValue(naturalSize.x, textHeight);
    } else {
        uint32_t alignment = mAlignment;
        if (alignment != 0) {
            if (alignment > kBtnAlignmentRight) {
                if (alignment == kBtnAlignmentCenter)
                    preferredWidth = naturalSize.x;
            } else {
                preferredWidth = textHeight + naturalSize.x;
            }
        }
    }
    float preferredHeight = MaxValue(naturalSize.y, textWidth);
    outSize[0] = MaxValue(preferredWidth, 14.0f);
    outSize[1] = MaxValue(preferredHeight, 14.0f);
    return true;
}

// @ 0x00965230
void WinButton::EmbeddedCalcSize(char multiline)
{
    if (mText.mpBegin == mText.mpEnd)
        return;
    StyleManager* styleManager = EA::Text::GetStyleManager(true);
    if (styleManager == 0)
        return;
    TextStyle* style = styleManager->GetStyle(mTextStyle, 0);
    if (style == 0)
        return;

    float scale = 1.0f;
    LineMetrics* metrics;

    if (multiline != 0) {
        mLineLayout.Clear(true);
        mTypesetter.LayoutParagraph(mText.mpBegin, mText.length(), mCaptionRect.mLeft,
                                    mCaptionRect.mTop, mCaptionRect.mRight, 100000.0f,
                                    style, mLineLayout, 0);
        scale = (float)mLineLayout.mLineCount;
        metrics = &mLineLayout.mLineMetrics;
    } else {
        mTypesetter.LayoutLine(mText.mpBegin, mText.length(), mCaptionRect.mLeft,
                               mCaptionRect.mTop, style);
        metrics = &mTypesetter.GetLineLayout().mLineMetrics;
    }

    RectT<float> rect;
    rect.mLeft = mArea.mLeft;
    rect.mTop = mArea.mTop;
    rect.mBottom = (metrics->mfBaseline - metrics->mfDescent) * scale +
                   (mArea.mBottom - mArea.mTop) + mCaptionRect.mTop -
                   mCaptionRect.mBottom + mArea.mTop;
    rect.mRight = (mArea.mRight - mArea.mLeft) + metrics->mfSpace + mCaptionRect.mLeft -
                  mCaptionRect.mRight + mArea.mLeft;
    SetPhysicalArea(rect);
}

// @ 0x009653f0
void WinButton::Refresh()
{
    float width = mArea.mRight - mArea.mLeft;
    float height = mArea.mBottom - mArea.mTop;

    mDrawableRect.mLeft = 0.0f;
    mDrawableRect.mTop = 0.0f;
    mDrawableRect.mRight = width;
    mDrawableRect.mBottom = height;

    mCaptionRect.mLeft = 0.0f;
    mCaptionRect.mTop = 0.0f;
    mCaptionRect.mRight = width;
    mCaptionRect.mBottom = height;

    if ((mButtonFlags & (kBtnFlagFixedWidth | kBtnFlagFixedHeight)) != 0) {
        Point2 size;
        size.x = 0.0f;
        size.y = 0.0f;
        DrawableInterface* drawable = mpFillDrawable;
        if (drawable != 0)
            drawable->GetNaturalSize(&size, 0, 0);
        if ((mButtonFlags & kBtnFlagFixedWidth) != 0 && width > size.x) {
            switch (mAlignment) {
            case kBtnAlignmentLeft:
                mDrawableRect.mLeft = 0.0f;
                mDrawableRect.mRight = size.x;
                mCaptionRect.mLeft = size.x;
                mCaptionRect.mRight = width;
                break;
            case kBtnAlignmentRight:
                mDrawableRect.mLeft = width - size.x;
                mDrawableRect.mRight = width;
                mCaptionRect.mLeft = 0.0f;
                mCaptionRect.mRight = width - size.x;
                break;
            case kBtnAlignmentCenter: {
                float left = (width - size.x) * 0.5f;
                mDrawableRect.mLeft = left;
                mDrawableRect.mRight = left + size.x;
                mCaptionRect.mLeft = left;
                mCaptionRect.mRight = left + size.x;
                break;
            }
            }
        }
        if ((mButtonFlags & kBtnFlagFixedHeight) != 0 && height > size.y) {
            float top = (height - size.y) * 0.5f;
            mDrawableRect.mTop = top;
            mDrawableRect.mBottom = top + size.y;
        }
    }

    mCaptionRect.mLeft += mCaptionBorder[0];
    mCaptionRect.mTop += mCaptionBorder[1];
    mCaptionRect.mRight -= mCaptionBorder[2];
    mCaptionRect.mBottom -= mCaptionBorder[3];
}

// @ 0x009656d0
void ButtonDrawable::CreateRenderables(RenderContext* ctx, const float* rc, const DrawState* st)
{
    if (mFields.mpImage) {
        float src[4];
        if (GetSourceRect(st->flags, src)) {
            Draw2DOps* g = BeginDraw2DOps(ctx);
            g->SetColor(0xffffffff);
            if (mFields.mbTileable) {
                float edge[4];
                edge[0] = 0.33333334f;
                edge[1] = 0.33333334f;
                edge[2] = 0.6666667f;
                edge[3] = 0.6666667f;
                EA::UTFWin::Drawing::BltEdgeStretch(g, rc, src, mFields.mpImage, edge, kOne, kOne);
            } else {
                g->DrawImageScaled(rc, mFields.mpImage, src);
            }
            return;
        }
    }
    Draw2DOps* g = BeginDraw2DOps(ctx);
    g->SetColor(0xffffffff);
    uint32_t flags = st->flags;
    uint32_t state = flags & 7;
    if (flags & 8)
        state = 3;
    switch (state) {
    case 0:
        g->SetColor(0xffece9d8);
        FillRect(g, rc[0] + 2.0f, rc[1] + 2.0f, rc[2] - 2.0f, rc[3] - 2.0f);
        g->SetColor(0xffffffff);
        FillRect(g, rc[0], rc[1], rc[2] - 1.0f, rc[1] + 1.0f);
        FillRect(g, rc[0], rc[1] + 1.0f, rc[0] + 1.0f, rc[3] - 1.0f);
        g->SetColor(0xfff1efe2);
        FillRect(g, rc[0] + 1.0f, rc[1] + 1.0f, rc[2] - 2.0f, rc[1] + 2.0f);
        FillRect(g, rc[0] + 1.0f, rc[1] + 2.0f, rc[0] + 2.0f, rc[3] - 2.0f);
        g->SetColor(0xff716f64);
        FillRect(g, rc[2] - 1.0f, rc[1], rc[2], rc[3] - 1.0f);
        FillRect(g, rc[0], rc[3] - 1.0f, rc[2], rc[3]);
        g->SetColor(0xffaca899);
        FillRect(g, rc[2] - 2.0f, rc[1] + 1.0f, rc[2] - 1.0f, rc[3] - 2.0f);
        FillRect(g, rc[0] + 1.0f, rc[3] - 2.0f, rc[2] - 1.0f, rc[3] - 1.0f);
        break;
    case 1:
    case 3:
    case 8:
        g->SetColor(0xffece9d8);
        FillRect(g, rc[0] + 2.0f, rc[1] + 2.0f, rc[2] - 2.0f, rc[3] - 2.0f);
        g->SetColor(0xffaca899);
        FillRect(g, rc[2] - 2.0f, rc[1] + 1.0f, rc[2] - 1.0f, rc[3] - 2.0f);
        FillRect(g, rc[0] + 1.0f, rc[3] - 2.0f, rc[2] - 1.0f, rc[3] - 1.0f);
        FillRect(g, rc[0] + 1.0f, rc[1] + 1.0f, rc[2] - 2.0f, rc[1] + 2.0f);
        FillRect(g, rc[0] + 1.0f, rc[1] + 2.0f, rc[0] + 2.0f, rc[3] - 2.0f);
        g->SetColor(0xff000000);
        FillRect(g, rc[0], rc[1], rc[2] - 1.0f, rc[1] + 1.0f);
        FillRect(g, rc[0], rc[1] + 1.0f, rc[0] + 1.0f, rc[3] - 1.0f);
        FillRect(g, rc[2] - 1.0f, rc[1], rc[2], rc[3] - 1.0f);
        FillRect(g, rc[0], rc[3] - 1.0f, rc[2], rc[3]);
        break;
    case 2:
        g->SetColor(0xffece9d8);
        FillRect(g, rc[0] + 3.0f, rc[1] + 3.0f, rc[2] - 3.0f, rc[3] - 3.0f);
        g->SetColor(0xffffffff);
        FillRect(g, rc[0] + 1.0f, rc[1] + 1.0f, rc[2] - 2.0f, rc[1] + 2.0f);
        FillRect(g, rc[0] + 1.0f, rc[1] + 2.0f, rc[0] + 2.0f, rc[3] - 2.0f);
        g->SetColor(0xfff1efe2);
        FillRect(g, rc[0] + 2.0f, rc[1] + 2.0f, rc[2] - 3.0f, rc[1] + 3.0f);
        FillRect(g, rc[0] + 2.0f, rc[1] + 3.0f, rc[0] + 3.0f, rc[3] - 3.0f);
        g->SetColor(0xff716f64);
        FillRect(g, rc[2] - 2.0f, rc[1] + 1.0f, rc[2] - 1.0f, rc[3] - 2.0f);
        FillRect(g, rc[0] + 1.0f, rc[3] - 2.0f, rc[2] - 1.0f, rc[3] - 1.0f);
        g->SetColor(0xffaca899);
        FillRect(g, rc[2] - 3.0f, rc[1] + 2.0f, rc[2] - 2.0f, rc[3] - 3.0f);
        FillRect(g, rc[0] + 2.0f, rc[3] - 3.0f, rc[2] - 2.0f, rc[3] - 2.0f);
        g->SetColor(0xff000000);
        FillRect(g, rc[0], rc[1], rc[2] - 1.0f, rc[1] + 1.0f);
        FillRect(g, rc[0], rc[1] + 1.0f, rc[0] + 1.0f, rc[3] - 1.0f);
        FillRect(g, rc[2] - 1.0f, rc[1], rc[2], rc[3] - 1.0f);
        FillRect(g, rc[0], rc[3] - 1.0f, rc[2], rc[3]);
        break;
    default:
        break;
    }
}

// @ 0x00966b20
bool ButtonDrawableStandard::GetSourceRect(uint32_t stateFlags, float* outRect)
{
    if (mFields.mpImage != 0) {
        uint32_t cell = 0;
        switch (stateFlags & 7) {
        case 0: cell = (((uint8_t)stateFlags & 8) | 4) >> 2; break;
        case 1: cell = 0; break;
        case 2: cell = 2; break;
        case 3: cell = 3; break;
        }
        outRect[0] = (float)cell * kQuarter;
        outRect[1] = 0.0f;
        outRect[2] = (float)(cell + 1) * kQuarter;
        outRect[3] = kOne;
        return true;
    }
    return false;
}

// @ 0x00966bb0
bool ButtonDrawableRadio::GetSourceRect(uint32_t stateFlags, float* outRect)
{
    if (mFields.mpImage != 0) {
        int cell = 0;
        switch (stateFlags & 7) {
        case 0:
        case 1: cell = (((uint8_t)stateFlags & 8) != 0) ? 3 : 0; break;
        case 2: cell = ((((uint8_t)stateFlags & 8) != 0) ? 3 : 0) + 1; break;
        case 3: cell = ((((uint8_t)stateFlags & 8) != 0) ? 3 : 0) + 2; break;
        }
        EA::RectT<float> rc;
        rc.mLeft = (float)cell;
        rc.mTop = 0.0f;
        rc.mRight = (float)(cell + 1);
        rc.mBottom = 1.0f;
        outRect[0] = rc.mLeft / 6.0f;
        outRect[1] = rc.mTop;
        outRect[2] = rc.mRight / 6.0f;
        outRect[3] = rc.mBottom;
        return true;
    }
    return false;
}

// @ 0x00966c70
void WinButton::UpdateState()
{
    if (!mbNeedsUpdate)
        return;

    mbNeedsUpdate = false;
    SetFlag(8, false);

    Refresh();
    SelectCaptionColor();

    if (mpWinParent != 0 && mButtonType == kBtnTypeRadio &&
        (mState & kBtnStateFlagSelected) != 0 && mGroupId != 0) {
        void* iter;
        mpWinParent->ChildBegin(&iter);
        void* endStorage;
        void** endPtr = mpWinParent->ChildEnd(&endStorage);
        while (iter != *endPtr) {
            WindowInterface* childWin = reinterpret_cast<WindowInterface*>(
                reinterpret_cast<char*>(iter) + gWindowNodeOffset);
            if (childWin != 0) {
                IWinButton* sibling = reinterpret_cast<IWinButton*>(
                    childWin->AsInterface(static_cast<EA::COM::InterfaceId>(0x8ed27e7a)));
                if (sibling != 0 && sibling != static_cast<IWinButton*>(this)) {
                    if (sibling->GetButtonGroupID() == mGroupId &&
                        (sibling->GetButtonState() & kBtnStateFlagNewRadioSelection) == 0) {
                        sibling->SetButtonStateFlag(kBtnStateFlagSelected, false);
                    }
                }
            }
            iter = reinterpret_cast<eastl::intrusive_list_node*>(iter)->mpNext;
            endPtr = mpWinParent->ChildEnd(&endStorage);
        }
    }

    SetButtonStateFlag(kBtnStateFlagNewRadioSelection, false);
    Invalidate();
}

// @ 0x00966dc0
ButtonDrawable::ButtonDrawable()
{
}

// @ 0x00966df0
void* ButtonDrawable::ScalarDeletingDestructor(uint8_t flags)
{
    Image* img = mFields.mpImage;
    SetButtonDrawableVtables(this);
    if (img != 0)
        img->Release();
    ResetButtonDrawableVtables(this);
    if ((flags & 1) != 0)
        MultiHeapObject::operator delete(this);
    return this;
}

// @ 0x00966e40
void WinButton::Destroy()
{
    __assume(this != 0);
    LineLayout* ll = &mLineLayout;
    SetWinButtonVtables(this);
    ll->~LineLayout();
    mTypesetter.~Typesetter();
    ResetIWinButtonVtable(this);
    DestroyWindow();
}

// @ 0x00966ed0
ButtonDrawablePod* BasicFactory_ButtonDrawableStandard::CreateInstance(uint32_t, void* heap)
{
    if (heap == 0)
        heap = GetDefaultWinAllocator();
    ButtonDrawablePod* p = (ButtonDrawablePod*)AllocAligned(
        0x18, 4, "UTFWin/EA::UTFWinControls::ButtonDrawableStandard", heap);
    if (p != 0) {
        p->mSerializableVtbl = 0x13fa72c;
        p->mRefCount = 0;
        p->mButtonDrawableVtbl = 0x13fa72c;
        p->mpImage = 0;
        p->mbTileable = 0;
        p->mDrawableVtbl = 0x141788c;
        p->mSerializableVtbl = 0x1417874;
        p->mButtonDrawableVtbl = 0x141785c;
    }
    return p;
}

// @ 0x00966f30
ButtonDrawablePod* BasicFactory_ButtonDrawableRadio::CreateInstance(uint32_t, void* heap)
{
    if (heap == 0)
        heap = GetDefaultWinAllocator();
    ButtonDrawablePod* p = (ButtonDrawablePod*)AllocAligned(
        0x18, 4, "UTFWin/EA::UTFWinControls::ButtonDrawableRadio", heap);
    if (p != 0) {
        p->mSerializableVtbl = 0x13fa72c;
        p->mRefCount = 0;
        p->mButtonDrawableVtbl = 0x13fa72c;
        p->mpImage = 0;
        p->mbTileable = 0;
        p->mDrawableVtbl = 0x14178b0;
        p->mSerializableVtbl = 0x1417874;
        p->mButtonDrawableVtbl = 0x141785c;
    }
    return p;
}

// @ 0x00966f90
WinButton* WinButton::Construct()
{
    ConstructWindow();
    reinterpret_cast<void* volatile*>(this)[0x20c / 4] = vtbl_IWinButton;
    reinterpret_cast<void**>(this)[0] = vtbl_WinButton_ISerializable;
    *reinterpret_cast<void**>(static_cast<EA::UTFWin::WindowInterface*>(this)) = vtbl_WinButton_IWindow;
    reinterpret_cast<void**>(this)[0x20c / 4] = vtbl_WinButton_IWinButton;
    mButtonType = kBtnTypeStandard;
    mAlignment = kBtnAlignmentLeft;
    mbNeedsUpdate = false;
    mButtonFlags = kBtnFlagDefault;
    mGroupId = 0;
    mCurrentCaptionColor = 0;
    mDrawableRect.mLeft = 0.0f;
    mDrawableRect.mTop = 0.0f;
    mDrawableRect.mRight = 1.0f;
    mDrawableRect.mBottom = 1.0f;
    mCaptionRect.mLeft = 0.0f;
    mCaptionRect.mTop = 0.0f;
    mCaptionRect.mRight = 1.0f;
    mCaptionRect.mBottom = 1.0f;
    mCaptionBorder[0] = 1.0f;
    mCaptionBorder[1] = 1.0f;
    mCaptionBorder[2] = 1.0f;
    mCaptionBorder[3] = 1.0f;
    mCaptionOffset[0] = 1.0f;
    mCaptionOffset[1] = 1.0f;
    Typesetter* ts = &mTypesetter;
    __assume(ts != 0);
    new (ts) Typesetter(0);
    LineLayout* ll = &mLineLayout;
    __assume(ll != 0);
    new (ll) LineLayout(0);
    EA::UTFWin::cDropShadowDescriptor* ds = &mDropShadow;
    ds->mSize = 0;
    ds->mStrength = 2;
    ds->mQuality = 3;
    ds->mSizeX = 0.0f;
    ds->mSizeY = 0.0f;
    ds->mOffsetX = 0.0f;
    ds->mOffsetY = 0.0f;
    ds->mColor = 0;
    ds->SetStrength(2);
    for (unsigned int i = 0; i < kBtnCaptionColorCount; ++i)
        mCaptionColors[i] = 0;
    mState |= (mFlags >> 1) & 1;
    if (!mbNeedsUpdate) {
        mbNeedsUpdate = true;
        SetFlag(8, true);
    }
    return this;
}

// @ 0x00967120
void* WinButton::ScalarDeletingDestructor(uint8_t flags)
{
    __assume(this != 0);
    LineLayout* ll = &mLineLayout;
    SetWinButtonVtables(this);
    ll->~LineLayout();
    mTypesetter.~Typesetter();
    ResetIWinButtonVtable(this);
    DestroyWindow();
    if ((flags & 1) != 0)
        MultiHeapObject::operator delete(this);
    return this;
}

// @ 0x009671c0
IWinButton* __cdecl WinButton::CreateDefault(uint32_t buttonType, uint32_t buttonFlags, uint32_t groupId)
{
    void* heap = GetDefaultWinAllocator();
    void* mem = AllocAligned(sizeof(WinButton), 4, "UTFWin/WinButton", heap);
    if (mem == 0)
        return 0;
    WinButton* button = reinterpret_cast<WinButton*>(mem)->Construct();
    if (button == 0)
        return 0;
    IWinButton* iface = button;
    if (iface != 0) {
        iface->SetButtonType(buttonType);
        iface->SetButtonFlags(buttonFlags);
        iface->SetButtonGroupID(groupId);

        void* drawableHeap = GetDefaultWinAllocator();
        ButtonDrawablePod* drawable = reinterpret_cast<ButtonDrawablePod*>(AllocAligned(
            sizeof(ButtonDrawablePod), 4, "UTFWin/ButtonDrawableStandard", drawableHeap));
        IButtonDrawable* drawableIface = 0;
        if (drawable != 0) {
            drawableIface = reinterpret_cast<IButtonDrawable*>(&drawable->mButtonDrawableVtbl);
            drawable->mSerializableVtbl = 0x13fa72c;
            drawable->mRefCount = 0;
            drawable->mButtonDrawableVtbl = 0x13fa72c;
            drawable->mpImage = 0;
            drawable->mbTileable = 0;
            drawable->mDrawableVtbl = 0x141788c;
            drawable->mSerializableVtbl = 0x1417874;
            drawable->mButtonDrawableVtbl = 0x141785c;
        }
        iface->SetDrawable(drawableIface);
        iface->SetButtonCaptionColor(kBtnCaptionColorEnabled, 0xff00044a);
        iface->SetButtonCaptionColor(kBtnCaptionColorHighlighted, 0xff0055e6);
    }
    return iface;
}
