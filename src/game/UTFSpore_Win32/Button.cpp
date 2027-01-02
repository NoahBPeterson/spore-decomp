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
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/WindowIterator.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/Transform.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/UTFWin/WindowNode.h"
#include "EA/UTFWinControls/IButtonDrawable.h"
#include "EA/UTFWinControls/IWinButton.h"
namespace EA { namespace UTFWin { struct Canvas; }}
namespace EA { namespace UTFWin { struct Image_s0095_d000; }}
namespace EA { namespace UTFWin { namespace Drawing { void BltEdgeStretch(EA::UTFWin::Canvas *, float const *, float const *, EA::UTFWin::Image_s0095_d000 *, float const *, float, float); }}}
extern "C" char vtbl_cEditorResource[];
extern "C" void* kWinProcBaseVtbl[];
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0

// Retail vtables relocated here (kept as named externs where explicit vtable stores are needed).
extern "C" char vtbl_IWinButton[];                    // 0x01440fe8
extern "C" char vtbl_ButtonDrawable_IButtonDrawable[]; // 0x01441058
extern "C" char vtbl_ButtonDrawable_ISerializable[]; // 0x01441070
extern "C" char vtbl_ButtonDrawable_IDrawable[];     // 0x01441088
extern "C" char vtbl_WinButton_IWinButton[];         // 0x014410b0
extern "C" char vtbl_WinButton_IWindow[];            // 0x01441120
extern "C" char vtbl_WinButton_ISerializable[];      // 0x01441240

// Retail float constants used for button sprite-sheet UVs.
extern "C" char g_141788c[];                         // 0x0141788c ButtonDrawableStandard IDrawable vtable
extern "C" char g_14178b0[];                         // 0x014178b0 ButtonDrawableRadio IDrawable vtable
extern "C" char g_1417874[];                         // 0x01417874 ButtonDrawable ISerializable vtable
extern "C" char g_141785c[];                         // 0x0141785c ButtonDrawable IButtonDrawable vtable
extern const float kQuarter;                         // 0x013eb8a0 (0.25f)
extern const float kSixth;                           // 0x01440f84 (1/6)
extern int gWindowNodeOffset;                        // 0x01440aec

// UTFWin heap allocation helpers (retail MultiHeapObject pool).
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                                             // 0x009512c0
extern "C" void* __cdecl GetManager_00957f30();                                                                  // 0x00957f30

struct ShadowDesc {                                       // defined in Spui/_at_0082f9a0_b.cpp
  void SetMode2(int mode);                                // 0x00830150
};

// Non-virtual view used to call Window methods by the names UTFSpore_Win32/Window.cpp defines them under.
struct WindowLayout {
  virtual bool IsPointInWindow(EA::Point2DT<float> pt);   // 0x00960fe0
  virtual void SetFlag(unsigned int flag, bool on);       // 0x00961760
  void SerUpdate();                                       // 0x009614a0
};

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
  virtual void FillQuad(const Point2& tl, const Point2& tr, const Point2& br, const Point2& bl);
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void DrawImageScaled(const float* area, const Image* image, const float* texCoords);
};

namespace Drawing {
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
typedef EA::UTFWin::IWindow WindowInterface;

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
  virtual void slot34(bool);                                // slot 34 (+0x88)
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
  uint32_t mStateBits;                                      // +0x030
  WindowMgr* mpWinMgr;                                      // +0x034
  WindowBase* mpWinParent;                                  // +0x038
  eastl::intrusive_list_node mChildList;                    // +0x03c .. +0x043
  uint32_t mWinProcPool[8];                                 // +0x044 .. +0x063
  uint32_t mWinProcList[4];                                 // +0x064 .. +0x073
  int mInvalidationSpinCount;                               // +0x074
  DisplayListEntry* mpDLEnt;                                // +0x078
  uint32_t mInstanceId;                                     // +0x07c
  uint32_t mId;                                             // +0x080
  uint32_t mCommandId;                                      // +0x084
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

// One corner of a filled rectangle.
struct Corner : EA::UTFWin::Point2 { Corner(float left, float top) { x = left; y = top; } };
// The scale the edges of a stretched image are drawn at.
struct Scale {
  float x, y;
  Scale(float horizontal, float vertical) : x(horizontal), y(vertical) {}
  Scale(const Scale& s) : x(s.x), y(s.y) {}
};
// Where those edges are, as parts of the image's size.
struct Edges {
  float left, top, right, bottom;
  Edges(float left_, float top_, float right_, float bottom_)
      : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
typedef void (__cdecl* StretchFunction)(EA::UTFWin::Draw2DOps* g, const float* rect, const float* src, const EA::UTFWin::Image* image,
                                        const Edges& edges, Scale scale);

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
  virtual void v00() = 0;
  virtual void v04() = 0;
  virtual void v08() = 0;
  virtual void v0c() = 0;
  virtual void v10() = 0;
  virtual void v14() = 0;
  virtual void v18() = 0;
  virtual void v1c() = 0;
  virtual bool GetSourceRect(uint32_t flags, float* out) = 0;  // +0x20
};

struct ButtonDrawableSerializableBase {
  virtual void v00() = 0;
  int mRefCount;
  ButtonDrawableSerializableBase() : mRefCount(0) {}
};

struct ButtonDrawableIfaceBase {
  virtual void v00() = 0;
  virtual void v04() = 0;
  virtual void v08() = 0;
  virtual void v0c() = 0;
  virtual void v10() = 0;
  virtual void SetImage(UTFWin::Image* image, bool tileable) = 0;  // +0x14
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
  virtual void SetImage(UTFWin::Image* image, bool tileable);                                // 0x00964710

  ButtonDrawableMembers mFields;  // +0x10
};
typedef char sizeof_check_ButtonDrawable[(sizeof(ButtonDrawable) == 0x18) ? 1 : -1];

class ButtonDrawableStandard : public ButtonDrawable {
 public:
  bool GetSourceRect(uint32_t stateFlags, float* outRect);  // 0x00966b20
  bool GetNaturalSize(UTFWin::Point2* outSize, int a, int b);  // 0x00964770
};

class ButtonDrawableRadio : public ButtonDrawable {
 public:
  bool GetSourceRect(uint32_t stateFlags, float* outRect);  // 0x00966bb0
  bool GetNaturalSize(UTFWin::Point2* outSize, int a, int b);  // 0x009647b0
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
  void Destruct();                                                           // 0x00966e40
  void* ScalarDeletingDestructor(uint8_t flags);                            // 0x00967120
  static IWinButton* __cdecl CreateDefault(uint32_t buttonType,
                                           uint32_t buttonFlags,
                                           uint32_t groupId);               // 0x009671c0

  virtual unsigned int GetButtonState() const;                              // 0x00963f60 (IWinButton slot 8)
  virtual void SetButtonStateFlag(unsigned int mask, bool on);              // 0x00963f70 (IWinButton slot 10)
  virtual unsigned int GetButtonCaptionColor(unsigned int index) const;     // 0x00964020 (IWinButton slot 18)
  virtual void SetButtonCaptionColor(unsigned int index, unsigned int color); // 0x00963fd0 (IWinButton slot 19)

  bool OnButtonClicked(int arg);                                            // 0x00964190
  bool OnKeyDown(int key, int source, int flags);                           // 0x009642d0
  bool OnKeyUp(int key, int source, int flags);                             // 0x00964330
  bool OnFocusChange(int type, EA::UTFWin::IWindow* window);                // 0x009644d0
  bool OnTick();                                                            // 0x009645a0
  virtual void AutoSize(bool multiline);                                    // 0x009645c0
  virtual void InvalidateLayout();                                          // 0x00964610
  virtual void SetFlag(unsigned int flag, bool on);                         // 0x00964640
  void SerUpdate();                                                         // 0x00964890
  virtual void SetDrawable(IButtonDrawable* drawable);                      // 0x00964900
  virtual IButtonDrawable* GetDrawable() const;                             // 0x00964950
  virtual void SetButtonState(unsigned int state);                          // 0x00964970
  virtual void SetButtonFlags(unsigned int flags);                          // 0x00964a20
  virtual void SetButtonHorizontalAlignment(unsigned int alignment);        // 0x00964a50
  virtual void SetButtonGroupID(unsigned int groupId);                      // 0x00964a90
  virtual void SetButtonType(unsigned int type);                            // 0x00964ac0
  virtual void SetButtonCaptionBorder(float left, float top, float right, float bottom);  // 0x00964af0
  virtual void SetButtonCaptionOffset(float x, float y);                    // 0x00964b40
  virtual void SetDropShadow(const UTFWin::cDropShadowDescriptor& shadow);  // 0x00964b90
  virtual bool IsPointInWindow(EA::Point2DT<float> pt);                     // 0x00964bd0

  __forceinline void MarkNeedsUpdate()
  {
    if (!mbNeedsUpdate) {
      mbNeedsUpdate = true;
      SetFlag(8, true);
    }
  }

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
  slots[3] = vtbl_cEditorResource;
  slots[1] = vtbl_cEditorResource;
  slots[0] = vtbl_cEditorResource;
}

static __forceinline void SetWinButtonVtables(WinButton* self) {
  void** slots = reinterpret_cast<void**>(self);
  slots[0] = vtbl_WinButton_ISerializable;
  slots[1] = vtbl_WinButton_IWindow;
  slots[0x20c / 4] = vtbl_WinButton_IWinButton;
}

static __forceinline void ResetIWinButtonVtable(WinButton* self) {
  void** slots = reinterpret_cast<void**>(self);
  slots[0x20c / 4] = vtbl_cEditorResource;
}

}  // namespace

// @ 0x00963e90
const char* __stdcall FUN_00963e90(int)
{
    return "ButtonDrawableStandard";
}

// @ 0x00963ee0
const char* __stdcall FUN_00963ee0(int)
{
    return "ButtonDrawableRadio";
}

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

// @ 0x00964190
bool WinButton::OnButtonClicked(int arg)
{
    if (GetFlags() & 2) {
        switch (mButtonType) {
        case kBtnTypeToggle:
            SetButtonStateFlag(kBtnStateFlagSelected, (uint8_t)(~(mState >> 2)) & 1);
            break;
        case kBtnTypeRadio:
            SetButtonStateFlag(kBtnStateFlagSelected, true);
            SetButtonStateFlag(kBtnStateFlagNewRadioSelection, true);
            break;
        }
        EA::UTFWin::Message m1;
        unsigned int* args = reinterpret_cast<unsigned int*>(m1.mArgs);
        m1.mType = kBtnMessageClicked;
        if (mCommandId)
            args[0] = mCommandId;
        else
            args[0] = mId;
        args[1] = GetCommandId();
        args[2] = (mState >> 2) & 1;
        args[3] = arg;
        Notify(m1);
        EA::UTFWin::Message m2;
        unsigned int* args2 = reinterpret_cast<unsigned int*>(m2.mArgs);
        if (mButtonType == kBtnTypeToggle || mButtonType == kBtnTypeRadio) {
            m2.mType = EA::UTFWin::Message::kTypeTriggerDown;
            args2[0] = mCommandId;
            args2[1] = 0;
            args2[2] = (mState >> 2) & 1;
        } else {
            m2.mType = EA::UTFWin::Message::kTypeCtrlValueChanged;
            args2[0] = mCommandId;
        }
        Notify(m2);
    }
    return true;
}

// @ 0x009642d0
bool WinButton::OnKeyDown(int key, int source, int flags)
{
    if (key == 0)
        return false;
    if (key >= 2 && source != 0x7d8)
        return false;
    if (!(mState & kBtnStateFlagDepressed)) {
        SetButtonStateFlag(kBtnStateFlagDepressed, true);
        if (mButtonFlags & kBtnFlagTriggerOnDown)
            OnTrigger(flags);
    }
    return true;
}

// @ 0x00964330
bool WinButton::OnKeyUp(int key, int source, int flags)
{
    if (mpWinMgr->GetCaptureTarget(1) == this && (mState & kBtnStateFlagDepressed))
        return false;
    if (key == 0)
        return false;
    if (key >= 2 && source != 0x7d8)
        return false;
    if (mState & kBtnStateFlagDepressed) {
        SetButtonStateFlag(kBtnStateFlagDepressed, false);
        if (!(mButtonFlags & kBtnFlagTriggerOnDown))
            OnTrigger(flags);
    }
    return true;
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

// @ 0x009644d0
bool WinButton::OnFocusChange(int type, EA::UTFWin::IWindow* window)
{
    __assume(this != 0);
    EA::UTFWin::IWindow* self = this;
    if (!(GetFlags() & 2))
        return false;
    if (type == 1) {
        if (window == self) {
            SetButtonStateFlag(kBtnStateFlagHighlighted, true);
            SetButtonStateFlag(kBtnStateFlagDepressed, mpWinMgr->GetCaptureTarget(1) == self);
            return true;
        }
        SetButtonStateFlag(kBtnStateFlagHighlighted, false);
        SetButtonStateFlag(kBtnStateFlagDepressed, false);
        SetButtonStateFlag(kBtnStateFlagActive, false);
        return true;
    }
    SetButtonStateFlag(kBtnStateFlagActive, window == self);
    if (window != self)
        SetButtonStateFlag(kBtnStateFlagDepressed, false);
    return true;
}

// @ 0x009645a0
bool WinButton::OnTick()
{
    slot38();
    return true;
}

// @ 0x009645c0
void WinButton::AutoSize(bool multiline)
{
    slot38();
    slot34(multiline);
    Invalidate();
}

// The IWindow subobject follows the ISerializable vptr.  A static_cast to IWindow* adds a null check retail lacks.
static __forceinline WindowLayout* AsWindowLayout(WinButton* button)
{
    return reinterpret_cast<WindowLayout*>(reinterpret_cast<void**>(button) + 1);
}

// @ 0x00964610
void WinButton::InvalidateLayout()
{
    MarkNeedsUpdate();
    reinterpret_cast<EA::UTFWin::Window*>(this)->EA::UTFWin::Window::InvalidateLayout();
}

// @ 0x00964640
void WinButton::SetFlag(unsigned int flag, bool on)
{
    AsWindowLayout(this)->WindowLayout::SetFlag(flag, on);
    if (flag & 2) {
        uint32_t enabled = (mFlags >> 1) & 1;
        if ((mState & kBtnStateFlagEnabled) ^ enabled) {
            SetButtonStateFlag(kBtnStateFlagEnabled, enabled == 1);
            MarkNeedsUpdate();
            EA::UTFWin::IWindowMgr* mgr = static_cast<EA::UTFWin::IWindowMgr*>(GetManager_00957f30());
            slot19(1, mgr->GetFocus(1));
        }
    }
}

// @ 0x00964710
void ButtonDrawable::SetImage(Image* image, bool tileable)
{
    if (image != mFields.mpImage) {
        if (mFields.mpImage)
            mFields.mpImage->Release();
        mFields.mpImage = image;
        if (image)
            image->AddRef();
    }
    mFields.mbTileable = tileable;
}

// @ 0x00964770
bool ButtonDrawableStandard::GetNaturalSize(Point2* outSize, int, int)
{
    if (mFields.mpImage != 0) {
        outSize->x = (float)reinterpret_cast<const int*>(mFields.mpImage->mSize)[0] * 0.25f;
        outSize->y = (float)reinterpret_cast<const int*>(mFields.mpImage->mSize)[1];
        return true;
    }
    return false;
}

// @ 0x009647b0
bool ButtonDrawableRadio::GetNaturalSize(Point2* outSize, int, int)
{
    if (mFields.mpImage != 0) {
        outSize->x = (float)reinterpret_cast<const int*>(mFields.mpImage->mSize)[0] * 0.16666667f;
        outSize->y = (float)reinterpret_cast<const int*>(mFields.mpImage->mSize)[1];
        return true;
    }
    return false;
}

// @ 0x00964850
const char* __stdcall FUN_00964850(int)
{
    return "WinButton";
}

static inline void CopyRect(RectT<float>& to, const RectT<float>& from)
{
    to.mLeft = from.mLeft;
    to.mTop = from.mTop;
    to.mRight = from.mRight;
    to.mBottom = from.mBottom;
}

static inline void OffsetRect(RectT<float>& rect, float dx, float dy)
{
    rect.mLeft += dx;
    rect.mTop += dy;
    rect.mRight += dx;
    rect.mBottom += dy;
}

// @ 0x00964890
void WinButton::SerUpdate()
{
    MarkNeedsUpdate();
    reinterpret_cast<WindowLayout*>(this)->SerUpdate();
    mDropShadow.SetSize(mDropShadow.mSize);
    reinterpret_cast<ShadowDesc*>(&mDropShadow)->SetMode2(mDropShadow.mStrength);
    SetButtonStateFlag(kBtnStateFlagEnabled, (mFlags >> 1) & 1);
}

// @ 0x00964900
void WinButton::SetDrawable(IButtonDrawable* drawable)
{
    MarkNeedsUpdate();
    SetFill(drawable ? drawable->AsIDrawable() : 0);
}

// @ 0x00964950
IButtonDrawable* WinButton::GetDrawable() const
{
    DrawableInterface* drawable = mpFillDrawable;
    if (drawable)
        return static_cast<IButtonDrawable*>(drawable->AsInterface(static_cast<EA::COM::InterfaceId>(0x2f02135c)));
    return 0;
}

// @ 0x00964970
void WinButton::SetButtonState(unsigned int state)
{
    if (mState == state)
        return;
    if (!(state & kBtnStateFlagEnabled))
        state &= ~(kBtnStateFlagDepressed | kBtnStateFlagHighlighted | kBtnStateFlagActive);
    SetState(state);
    MarkNeedsUpdate();
    uint32_t current = mState;
    if ((current ^ state) & kBtnStateFlagEnabled) {
        uint32_t enabled = current & 1;
        if (((mFlags >> 1) & 1) ^ enabled) {
            SetFlag(2, enabled == 1);
            EA::UTFWin::IWindowMgr* mgr = static_cast<EA::UTFWin::IWindowMgr*>(GetManager_00957f30());
            slot19(1, mgr->GetFocus(1));
        }
    }
}

// @ 0x00964a20
void WinButton::SetButtonFlags(unsigned int flags)
{
    mButtonFlags = flags;
    MarkNeedsUpdate();
}

// @ 0x00964a50
void WinButton::SetButtonHorizontalAlignment(unsigned int alignment)
{
    MarkNeedsUpdate();
    mAlignment = alignment;
}

// @ 0x00964a90
void WinButton::SetButtonGroupID(unsigned int groupId)
{
    mGroupId = groupId;
    MarkNeedsUpdate();
}

// @ 0x00964ac0
void WinButton::SetButtonType(unsigned int type)
{
    mButtonType = type;
    MarkNeedsUpdate();
}

// @ 0x00964af0
void WinButton::SetButtonCaptionBorder(float left, float top, float right, float bottom)
{
    mCaptionBorder[0] = left;
    mCaptionBorder[1] = top;
    mCaptionBorder[2] = right;
    mCaptionBorder[3] = bottom;
    MarkNeedsUpdate();
}

// @ 0x00964b40
void WinButton::SetButtonCaptionOffset(float x, float y)
{
    mCaptionOffset[0] = x;
    mCaptionOffset[1] = y;
    MarkNeedsUpdate();
}

// @ 0x00964b90
void WinButton::SetDropShadow(const EA::UTFWin::cDropShadowDescriptor& shadow)
{
    mDropShadow = shadow;
    MarkNeedsUpdate();
}

// Scales the point about the window's center when the window is zoomed in.
// @ 0x00964bd0
bool WinButton::IsPointInWindow(EA::Point2DT<float> pt)
{
    float sx = mInvGlobalXform.mTransform.xAxis.x;
    float sy = mInvGlobalXform.mTransform.yAxis.y;
    if (sx > 1.0f || sy > 1.0f) {
        float hx = (mArea.mRight - mArea.mLeft) * 0.5f;
        float hy = (mArea.mBottom - mArea.mTop) * 0.5f;
        pt.x = (pt.x - hx) / (sx * 1.1f) + hx;
        pt.y = (pt.y - hy) / (sy * 1.1f) + hy;
    }
    return AsWindowLayout(this)->WindowLayout::IsPointInWindow(pt);
}

// @ 0x00964c90
bool WinButton::OnRebuild(RenderContext* rc)
{
    Refresh();
    if (mpFillDrawable != 0) {
        uint32_t state = mState;
        bool isHighlighted = (state >> 3) & 1;
        bool isSelected = (state >> 2) & 1;
        bool isDepressed = (state >> 1) & 1;
        bool isEnabled = (GetFlags() >> 1) & 1;
        DrawParams drawParams;
        drawParams.flags = 0;
        drawParams.unused = 0;
        drawParams.fillColor = mFillColor;
        drawParams.shadeColor = mShadeColor;
        if (!isEnabled)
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
        mpFillDrawable->CreateRenderables(rc, &mDrawableRect, &drawParams);
    } else {
        WindowOnRebuild(rc);
    }
    if (mText.mpBegin != mText.mpEnd) {
        StyleManager* styleManager = EA::Text::GetStyleManager(true);
        if (styleManager) {
            TextStyle* style = styleManager->GetStyle(mTextStyle, 0);
            if (style) {
                uint32_t savedColor = style->mColor;
                style->mColor = mCurrentCaptionColor;
                RectT<float> captionArea;
                CopyRect(captionArea, mCaptionRect);
                OffsetRect(captionArea, mCaptionOffset[0], mCaptionOffset[1]);
                mLineLayout.Clear(true);
                unsigned int glyphCount = mTypesetter.LayoutParagraph(
                    mText.mpBegin, mText.length(), captionArea.mLeft, captionArea.mTop,
                    captionArea.mRight, captionArea.mBottom, style, mLineLayout, 0x14);
                Draw2D& draw2d = rc->Begin2D(0);
                bool colorLocalized = static_cast<EA::UTFWin::WindowMgr*>(static_cast<void*>(GetManager()))->ColorLocalized();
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
    float w = mArea.mRight - mArea.mLeft;
    outSize[0] = MaxValue(w, 14.0f);
    float h = mArea.mBottom - mArea.mTop;
    outSize[1] = MaxValue(h, 14.0f);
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
    if (mButtonFlags & kBtnFlagFixedWidth) {
        uint32_t alignment = mAlignment;
        if (alignment > 0) {
            if (alignment > kBtnAlignmentRight) {
                if (alignment == kBtnAlignmentCenter)
                    preferredWidth = naturalSize.x;
            } else {
                preferredWidth = textHeight + naturalSize.x;
            }
        }
    } else {
        preferredWidth = MaxValue(naturalSize.x, textHeight);
    }
    float preferredHeight = MaxValue(naturalSize.y, textWidth);
    outSize[0] = MaxValue(14.0f, preferredWidth);
    outSize[1] = MaxValue(14.0f, preferredHeight);
    return true;
}
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);

struct il2c_vc0_s00965230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int);
};
extern "C" int __cdecl FUN_00885bd0(...);
struct C_00894670_s00965230 { int FUN_00894670(unsigned int, unsigned int); };
struct C_0089cbc0_s00965230 { void FUN_0089cbc0(unsigned int); };
struct C_0089dc00_s00965230 { void FUN_0089dc00(unsigned int, unsigned int, float, float, float, float, unsigned int, unsigned int, unsigned int); };
struct il2c_vr_s00965230 { __forceinline int d4_s00965230() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00965230() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00965230
void WinButton::EmbeddedCalcSize(char multiline)
{
    char* il2c_v0;
    int t1021, t1025;
    int t1030;
    float t1044, t1045, t1047, t1048, t1052, t1053, t1054, t1055, t1056, t1057, t1058, t1059, t1060;
    int t1002 = (int)this;
    if (((int)(*(int*)((char*)t1002 + 176))) != *(int*)((char*)t1002 + 180)) {
        int t1004 = (int)FUN_00885bd0(1);
        if (t1004 != 0) {
            int t1013 = ((int)((C_00894670_s00965230*)t1004)->FUN_00894670(mTextStyle, 0));
            if (t1013 != 0) {
                int v_l16[4];
                float v_l20 = 1.0f;
                if (multiline != 0) {
                    int t1016 = t1002 + 1968;
                    ((C_0089cbc0_s00965230*)t1016)->FUN_0089cbc0(1);
                    il2c_v0 = (char*)t1002 + 176;
                    int ea1 = ((int)(*(int*)((char*)t1002 + 176)));
                    C_0089dc00_s00965230* __restrict er1 = (C_0089dc00_s00965230*)(t1002 + 640);
                    int t1024 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 1;
                    er1->FUN_0089dc00(ea1, t1024, *(float*)((char*)t1002 + 568), *(float*)((char*)t1002 + 572), *(float*)((char*)t1002 + 576), 100000.0f, t1013, t1016, 0);
                    (*(int*)((char*)t1002 + 2136));
                    t1030 = t1002 + 2112;
                    v_l20 = *(unsigned int*)((char*)t1002 + 2136);
                } else {
                    int t1034 = (((il2c_vr_s00965230*)((char*)t1002 + 176))->d4_s00965230()) >> 1;
                    int t1035 = t1002 + 640;
                    int t1036 = t1035;
                    ((EA::Text::Typesetter*)t1036)->LayoutLine((wchar_t const *)(((int)(*(int*)((char*)t1002 + 176)))), (unsigned int)t1034, *(float*)((char*)t1002 + 568), *(float*)((char*)t1002 + 572), (EA::Text::TextStyle const *)t1013);
                    t1030 = ((int)&((EA::Text::Typesetter*)t1035)->GetLineLayout()) + 144;
                }
                float t1046 = *(float*)((char*)t1002 + 140);
                float t1049 = *(float*)((char*)t1002 + 136);
                float t1063 = (float)((float)((float)(*(float*)((char*)t1030 + 16) - *(float*)((char*)t1030 + 20)) * v_l20 + (*(float*)((char*)t1002 + 148) - t1046) + *(float*)((char*)t1002 + 572)) - *(float*)((char*)t1002 + 580)) + t1046;
                float t1064 = (float)((float)((float)(*(float*)((char*)t1002 + 144) - t1049 + *(float*)((char*)t1030 + 8)) + *(float*)((char*)t1002 + 568)) - *(float*)((char*)t1002 + 576)) + t1049;
                *(float*)&v_l16[0] = t1049;
                (*(float*)&v_l16[1]) = t1046;
                (*(float*)&v_l16[2]) = t1064;
                (*(float*)&v_l16[3]) = t1063;
                ((il2c_vc0_s00965230*)((t1002 + 4)))->s27((int)(((int)((int)&v_l16))));
            }
        }
    }
}

static inline float Width(const RectT<float>& rect) { return rect.mRight - rect.mLeft; }
static inline float Height(const RectT<float>& rect) { return rect.mBottom - rect.mTop; }

static inline void SetRectEdges(RectT<float>& rect, float left, float top, float right, float bottom)
{
    rect.mLeft = left;
    rect.mTop = top;
    rect.mRight = right;
    rect.mBottom = bottom;
}

static inline void SetHorizontalEdges(RectT<float>& rect, float left, float right)
{
    rect.mLeft = left;
    rect.mRight = right;
}

static inline void SetVerticalEdges(RectT<float>& rect, float top, float bottom)
{
    rect.mTop = top;
    rect.mBottom = bottom;
}

// @ 0x009653f0
void WinButton::Refresh()
{
    float width = Width(mArea);
    float height = Height(mArea);

    SetRectEdges(mDrawableRect, 0.0f, 0.0f, Width(mArea), Height(mArea));
    SetRectEdges(mCaptionRect, 0.0f, 0.0f, Width(mArea), Height(mArea));

    if ((mButtonFlags & (kBtnFlagFixedWidth | kBtnFlagFixedHeight)) != 0) {
        Point2 size;
        size.x = 0.0f;
        size.y = 0.0f;
        DrawableInterface* drawable = mpFillDrawable;
        if (drawable != 0)
            drawable->GetNaturalSize(&size, 0, 0);

        const uint32_t flags = mButtonFlags;
        if ((flags & kBtnFlagFixedWidth) != 0 && width > size.x) {
            switch (mAlignment) {
            case kBtnAlignmentLeft:
                SetHorizontalEdges(mDrawableRect, 0.0f, size.x);
                SetHorizontalEdges(mCaptionRect, size.x, width);
                break;
            case kBtnAlignmentRight:
                SetHorizontalEdges(mDrawableRect, width - size.x, width);
                SetHorizontalEdges(mCaptionRect, 0.0f, width - size.x);
                break;
            case kBtnAlignmentCenter: {
                float left = (width - size.x) * 0.5f;
                SetHorizontalEdges(mDrawableRect, left, left + size.x);
                SetHorizontalEdges(mCaptionRect, left, left + size.x);
                break;
            }
            }
        }
        if ((flags & kBtnFlagFixedHeight) != 0 && height > size.y) {
            float top = (height - size.y) * 0.5f;
            SetVerticalEdges(mDrawableRect, top, top + size.y);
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
                ((StretchFunction)&EA::UTFWin::Drawing::BltEdgeStretch)(g, rc, src, mFields.mpImage,
                                                                               Edges(0.33333334f, 0.33333334f, 0.6666667f, 0.6666667f), Scale(1.0f, 1.0f));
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
    case 1:
    case 3:
    case 8:
        g->SetColor(0xffece9d8);
        g->FillQuad(Corner(rc[0] + 2.0f, rc[1] + 2.0f), Corner(rc[2] - 2.0f, rc[1] + 2.0f),
                    Corner(rc[2] - 2.0f, rc[3] - 2.0f), Corner(rc[0] + 2.0f, rc[3] - 2.0f));
        g->SetColor(0xffaca899);
        g->FillQuad(Corner(rc[2] - 2.0f, rc[1] + 1.0f), Corner(rc[2] - 1.0f, rc[1] + 1.0f),
                    Corner(rc[2] - 1.0f, rc[3] - 2.0f), Corner(rc[2] - 2.0f, rc[3] - 2.0f));
        g->FillQuad(Corner(rc[0] + 1.0f, rc[3] - 2.0f), Corner(rc[2] - 1.0f, rc[3] - 2.0f),
                    Corner(rc[2] - 1.0f, rc[3] - 1.0f), Corner(rc[0] + 1.0f, rc[3] - 1.0f));
        g->FillQuad(Corner(rc[0] + 1.0f, rc[1] + 1.0f), Corner(rc[2] - 2.0f, rc[1] + 1.0f),
                    Corner(rc[2] - 2.0f, rc[1] + 2.0f), Corner(rc[0] + 1.0f, rc[1] + 2.0f));
        g->FillQuad(Corner(rc[0] + 1.0f, rc[1] + 2.0f), Corner(rc[0] + 2.0f, rc[1] + 2.0f),
                    Corner(rc[0] + 2.0f, rc[3] - 2.0f), Corner(rc[0] + 1.0f, rc[3] - 2.0f));
        g->SetColor(0xff000000);
        g->FillQuad(Corner(rc[0], rc[1]), Corner(rc[2] - 1.0f, rc[1]),
                    Corner(rc[2] - 1.0f, rc[1] + 1.0f), Corner(rc[0], rc[1] + 1.0f));
        g->FillQuad(Corner(rc[0], rc[1] + 1.0f), Corner(rc[0] + 1.0f, rc[1] + 1.0f),
                    Corner(rc[0] + 1.0f, rc[3] - 1.0f), Corner(rc[0], rc[3] - 1.0f));
        g->FillQuad(Corner(rc[2] - 1.0f, rc[1]), Corner(rc[2], rc[1]),
                    Corner(rc[2], rc[3] - 1.0f), Corner(rc[2] - 1.0f, rc[3] - 1.0f));
        g->FillQuad(Corner(rc[0], rc[3] - 1.0f), Corner(rc[2], rc[3] - 1.0f),
                    Corner(rc[2], rc[3]), Corner(rc[0], rc[3]));
        break;
    case 2:
        g->SetColor(0xffece9d8);
        g->FillQuad(Corner(rc[0] + 3.0f, rc[1] + 3.0f), Corner(rc[2] - 3.0f, rc[1] + 3.0f),
                    Corner(rc[2] - 3.0f, rc[3] - 3.0f), Corner(rc[0] + 3.0f, rc[3] - 3.0f));
        g->SetColor(0xffffffff);
        g->FillQuad(Corner(rc[0] + 1.0f, rc[1] + 1.0f), Corner(rc[2] - 2.0f, rc[1] + 1.0f),
                    Corner(rc[2] - 2.0f, rc[1] + 2.0f), Corner(rc[0] + 1.0f, rc[1] + 2.0f));
        g->FillQuad(Corner(rc[0] + 1.0f, rc[1] + 2.0f), Corner(rc[0] + 2.0f, rc[1] + 2.0f),
                    Corner(rc[0] + 2.0f, rc[3] - 2.0f), Corner(rc[0] + 1.0f, rc[3] - 2.0f));
        g->SetColor(0xfff1efe2);
        g->FillQuad(Corner(rc[0] + 2.0f, rc[1] + 2.0f), Corner(rc[2] - 3.0f, rc[1] + 2.0f),
                    Corner(rc[2] - 3.0f, rc[1] + 3.0f), Corner(rc[0] + 2.0f, rc[1] + 3.0f));
        g->FillQuad(Corner(rc[0] + 2.0f, rc[1] + 3.0f), Corner(rc[0] + 3.0f, rc[1] + 3.0f),
                    Corner(rc[0] + 3.0f, rc[3] - 3.0f), Corner(rc[0] + 2.0f, rc[3] - 3.0f));
        g->SetColor(0xff716f64);
        g->FillQuad(Corner(rc[2] - 2.0f, rc[1] + 1.0f), Corner(rc[2] - 1.0f, rc[1] + 1.0f),
                    Corner(rc[2] - 1.0f, rc[3] - 2.0f), Corner(rc[2] - 2.0f, rc[3] - 2.0f));
        g->FillQuad(Corner(rc[0] + 1.0f, rc[3] - 2.0f), Corner(rc[2] - 1.0f, rc[3] - 2.0f),
                    Corner(rc[2] - 1.0f, rc[3] - 1.0f), Corner(rc[0] + 1.0f, rc[3] - 1.0f));
        g->SetColor(0xffaca899);
        g->FillQuad(Corner(rc[2] - 3.0f, rc[1] + 2.0f), Corner(rc[2] - 2.0f, rc[1] + 2.0f),
                    Corner(rc[2] - 2.0f, rc[3] - 3.0f), Corner(rc[2] - 3.0f, rc[3] - 3.0f));
        g->FillQuad(Corner(rc[0] + 2.0f, rc[3] - 3.0f), Corner(rc[2] - 2.0f, rc[3] - 3.0f),
                    Corner(rc[2] - 2.0f, rc[3] - 2.0f), Corner(rc[0] + 2.0f, rc[3] - 2.0f));
        g->SetColor(0xff000000);
        g->FillQuad(Corner(rc[0], rc[1]), Corner(rc[2] - 1.0f, rc[1]),
                    Corner(rc[2] - 1.0f, rc[1] + 1.0f), Corner(rc[0], rc[1] + 1.0f));
        g->FillQuad(Corner(rc[0], rc[1] + 1.0f), Corner(rc[0] + 1.0f, rc[1] + 1.0f),
                    Corner(rc[0] + 1.0f, rc[3] - 1.0f), Corner(rc[0], rc[3] - 1.0f));
        g->FillQuad(Corner(rc[2] - 1.0f, rc[1]), Corner(rc[2], rc[1]),
                    Corner(rc[2], rc[3] - 1.0f), Corner(rc[2] - 1.0f, rc[3] - 1.0f));
        g->FillQuad(Corner(rc[0], rc[3] - 1.0f), Corner(rc[2], rc[3] - 1.0f),
                    Corner(rc[2], rc[3]), Corner(rc[0], rc[3]));
        break;
    case 0:
        g->SetColor(0xffece9d8);
        g->FillQuad(Corner(rc[0] + 2.0f, rc[1] + 2.0f), Corner(rc[2] - 2.0f, rc[1] + 2.0f),
                    Corner(rc[2] - 2.0f, rc[3] - 2.0f), Corner(rc[0] + 2.0f, rc[3] - 2.0f));
        g->SetColor(0xffffffff);
        g->FillQuad(Corner(rc[0], rc[1]), Corner(rc[2] - 1.0f, rc[1]),
                    Corner(rc[2] - 1.0f, rc[1] + 1.0f), Corner(rc[0], rc[1] + 1.0f));
        g->FillQuad(Corner(rc[0], rc[1] + 1.0f), Corner(rc[0] + 1.0f, rc[1] + 1.0f),
                    Corner(rc[0] + 1.0f, rc[3] - 1.0f), Corner(rc[0], rc[3] - 1.0f));
        g->SetColor(0xfff1efe2);
        g->FillQuad(Corner(rc[0] + 1.0f, rc[1] + 1.0f), Corner(rc[2] - 2.0f, rc[1] + 1.0f),
                    Corner(rc[2] - 2.0f, rc[1] + 2.0f), Corner(rc[0] + 1.0f, rc[1] + 2.0f));
        g->FillQuad(Corner(rc[0] + 1.0f, rc[1] + 2.0f), Corner(rc[0] + 2.0f, rc[1] + 2.0f),
                    Corner(rc[0] + 2.0f, rc[3] - 2.0f), Corner(rc[0] + 1.0f, rc[3] - 2.0f));
        g->SetColor(0xff716f64);
        g->FillQuad(Corner(rc[2] - 1.0f, rc[1]), Corner(rc[2], rc[1]),
                    Corner(rc[2], rc[3] - 1.0f), Corner(rc[2] - 1.0f, rc[3] - 1.0f));
        g->FillQuad(Corner(rc[0], rc[3] - 1.0f), Corner(rc[2], rc[3] - 1.0f),
                    Corner(rc[2], rc[3]), Corner(rc[0], rc[3]));
        g->SetColor(0xffaca899);
        g->FillQuad(Corner(rc[2] - 2.0f, rc[1] + 1.0f), Corner(rc[2] - 1.0f, rc[1] + 1.0f),
                    Corner(rc[2] - 1.0f, rc[3] - 2.0f), Corner(rc[2] - 2.0f, rc[3] - 2.0f));
        g->FillQuad(Corner(rc[0] + 1.0f, rc[3] - 2.0f), Corner(rc[2] - 1.0f, rc[3] - 2.0f),
                    Corner(rc[2] - 1.0f, rc[3] - 1.0f), Corner(rc[0] + 1.0f, rc[3] - 1.0f));
        break;
    default:
        break;
    }
}

// @ 0x00966b20
bool ButtonDrawableStandard::GetSourceRect(uint32_t stateFlags, float* outRect)
{
    if (*(int*)((char*)this + 16) != 0) {
        int t1001 = (int)stateFlags;
        int t1002 = t1001;
        int t1003 = t1002 & 7;
        t1002 = 0;
        switch ((unsigned int)(t1003)) {
          case 0:
            t1003 = (unsigned char)t1001;
            t1001 = t1003 & 8;
            t1003 = t1001 | 4;
            t1002 = (unsigned int)t1003 >> 2;
            break;
          case 1:
            t1002 = 0;
            break;
          case 2:
            t1002 = 2;
            break;
          case 3:
            t1002 = 3;
        }
        float t1008 = (float)(0.25f);
        float t1009 = t1002;
        t1001 = t1002 + 1;
        float t1011 = t1001;
        t1002 = (int)outRect;
        float t1013 = t1009 * t1008;
        *(float*)t1002 = (float)t1013;
        t1009 = (float)0;
        *(float*)((char*)t1002 + 4) = (float)t1009;
        t1013 = (float)(1.0f);
        t1009 = t1011 * t1008;
        *(float*)((char*)t1002 + 8) = (float)t1009;
        *(float*)((char*)t1002 + 12) = (float)t1013;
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
        EA::UTFWin::WindowIterator iter = mpWinParent->ChildBegin();
        while (iter.mpNode != mpWinParent->ChildEnd().mpNode) {
            WindowInterface* childWin = reinterpret_cast<WindowInterface*>(
                reinterpret_cast<char*>(iter.mpNode) + gWindowNodeOffset);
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
            iter.mpNode = iter.mpNode->mpNext;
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
void WinButton::Destruct()
{
    __assume(this != 0);
    LineLayout* ll = &mLineLayout;
    SetWinButtonVtables(this);
    ll->~LineLayout();
    mTypesetter.~Typesetter();
    ResetIWinButtonVtable(this);
    DestroyWindow();
}

struct Drawable_00966ed0 {
    virtual void Slot0() = 0;
};
struct Object_00966ed0 {
    Object_00966ed0() {}
    virtual void Slot0() = 0;
};
struct Serializable_00966ed0 : Object_00966ed0 {
    int mnRefCount;   // +0x08
    Serializable_00966ed0() : mnRefCount(0) {}
};
struct ButtonDrawable_00966ed0 : Object_00966ed0 {
    void* mpImage;      // +0x10
    bool mbTileable;    // +0x14
    ButtonDrawable_00966ed0() : mpImage(0), mbTileable(false) {}
};
struct ButtonDrawableStandard_00966ed0 : Drawable_00966ed0, Serializable_00966ed0, ButtonDrawable_00966ed0 {
    virtual void Slot0();
    void* operator new(size_t, void* p) { return p; }
};
// @ 0x00966ed0
ButtonDrawablePod* BasicFactory_ButtonDrawableStandard::CreateInstance(uint32_t, void* heap)
{
    if (heap == 0)
        heap = GetDefaultAllocator_009512c0();
    void* p = AllocAligned(
        0x18, 4, (char const*)("UTFWin/EA::UTFWinControls::ButtonDrawableStandard"), (EA::Allocator::ICoreAllocator*)heap);
    return (ButtonDrawablePod*)new (p) ButtonDrawableStandard_00966ed0;
}

// @ 0x00966f30
ButtonDrawablePod* BasicFactory_ButtonDrawableRadio::CreateInstance(uint32_t, void* heap)
{
    if (heap == 0)
        heap = GetDefaultAllocator_009512c0();
    ButtonDrawablePod* p = (ButtonDrawablePod*)AllocAligned(
        0x18, 4, (char const*)("UTFWin/EA::UTFWinControls::ButtonDrawableRadio"), (EA::Allocator::ICoreAllocator*)heap);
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

static inline void SetRect(RectT<float>& rect, float left, float top, float right, float bottom)
{
    rect.mLeft = left;
    rect.mTop = top;
    rect.mRight = right;
    rect.mBottom = bottom;
}
static inline void InitDropShadow(EA::UTFWin::cDropShadowDescriptor& shadow)
{
    shadow.mSize = 0;
    shadow.mStrength = 2;
    shadow.mQuality = 3;
    shadow.mSizeX = 0.0f;
    shadow.mSizeY = 0.0f;
    shadow.mOffsetX = 0.0f;
    shadow.mOffsetY = 0.0f;
    shadow.mColor = 0;
    shadow.SetStrength(2);
}
static inline void SetBorder(float* border, float value)
{
    border[0] = value;
    border[1] = value;
    border[2] = value;
    border[3] = value;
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
    SetRect(mDrawableRect, 0.0f, 0.0f, 1.0f, 1.0f);
    SetRect(mCaptionRect, 0.0f, 0.0f, 1.0f, 1.0f);
    SetBorder(mCaptionBorder, 1.0f);
    mCaptionOffset[0] = 1.0f;
    mCaptionOffset[1] = 1.0f;
    mTypesetter.Typesetter::Typesetter(0);
    mLineLayout.LineLayout::LineLayout(0);
    InitDropShadow(mDropShadow);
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

struct il2c_vc0_s009671c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int);
};
struct il2c_vc1_s009671c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_vc2_s009671c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual void s17(int);
};
struct il2c_vc3_s009671c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};
struct il2c_vc4_s009671c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc5_s009671c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_0141785c[];
extern "C" unsigned char g_01417874[];
extern "C" unsigned char g_0141788c[];
extern "C" unsigned char g_01441370[];
extern "C" unsigned char g_01441390[];
// @ 0x009671c0
IWinButton* __cdecl WinButton::CreateDefault(uint32_t buttonType, uint32_t buttonFlags, uint32_t groupId)
{
    int t1012, t1040;
    int t1004 = (int)AllocAligned(2184, 4, (char const *)g_01441390, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
    do {
        int il2c_f1 = 0;
        int il2c_f2 = 0;
        if (t1004 != 0) {
            int t1008 = (int)((EA::UTFWinControls::WinButton*)t1004)->Construct();
            if (t1008 != 0) {
                t1012 = t1008 + 524;
                if (t1012 == 0) {
                    break;
                }
                ((il2c_vc0_s009671c0*)t1012)->s7((int)buttonType);
                ((il2c_vc1_s009671c0*)t1012)->s12((int)buttonFlags);
                ((il2c_vc2_s009671c0*)t1012)->s17((int)groupId);
                int t1037 = (int)AllocAligned(24, 4, (char const *)g_01441370, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
                if (t1037 == 0) {
                    il2c_f1 = 1;
                }
                if (il2c_f1 == 0) {
                    *(volatile int*)((char*)t1037 + 4) = (int)g_013fa72c;
                    t1040 = t1037 + 12;
                    *(int*)((char*)t1037 + 8) = 0;
                    *(volatile int*)t1040 = (int)g_013fa72c;
                    *(int*)((char*)t1037 + 16) = 0;
                    *(unsigned char*)((char*)t1037 + 20) = 0;
                    *(int*)t1037 = (int)g_0141788c;
                    *(int*)((char*)t1037 + 4) = (int)g_01417874;
                    *(int*)t1040 = (int)g_0141785c;
                    il2c_f2 = 1;
                }
            }
        }
        if (il2c_f2 == 0) {
            if (il2c_f1 == 0) {
                return (IWinButton*)0;
            }
            t1040 = 0;
        }
        ((il2c_vc3_s009671c0*)t1012)->s24(t1040);
        ((il2c_vc4_s009671c0*)t1012)->s19(0, (int)((-16776118)));
        ((il2c_vc5_s009671c0*)t1012)->s19(3, (int)((-16755226)));
    } while (0);
    return (IWinButton*)t1012;
}
