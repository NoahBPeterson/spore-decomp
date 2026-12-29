// src/game/UTFSpore_Win32/text1.cpp -- migrated from slice(s) s009886d0, s008337d0, s00832790 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/text1.obj.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "game/types.h"
#include <math.h>
#include "EA/AutoRefCount.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/Messaging/Server.h"
#include "EA/RectT.h"
#include "EA/Stopwatch.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/Transform.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/UTFWin/WindowNode.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server* GetServer(); } }  // 0x00883860
struct UIMessage;
struct cSPUIPosseItem_s00e2_4700 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    bool CustomWindowDoMessage(UIMessage*);  // 0x00950bb0
};
struct WindowLayout {  // defined in UTFSpore_Win32/Window.cpp
    void SerUpdate();  // 0x009614a0
};
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0

extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedExchange)

inline void* operator new(unsigned int, void* p) throw() { return p; }

// External vtables, constants, and free functions (retail address in comment).
extern "C" void* g_vtblWinTextIWinText[];    // 0x014453d0 (WinText for IWinText)
extern "C" void* g_vtblWinTextIWindow[];     // 0x01445410 (WinText for IWindow)
extern "C" void* g_vtblWinText[];            // 0x01445530 (WinText for ISerializable)
extern char g_vtblSubWin0;                   // 0x01414b10
extern char g_vtblSubWin4;                   // 0x014431f8
extern "C" char vtbl_UI_BehaviorMessage;                      // 0x013eb90c (UI::BehaviorMessage)
extern "C" char vtbl_SlotMessage;                      // 0x013eb844
static const float g_calcSizeScale = 30.0f;          // 0x014853bc
static const float g_calcSizeMaxBound = 100000.0f;       // 0x013f6d90
static const float g_calcSizeMinExtent = 14.0f;      // 0x013f7674
extern "C" const float DAT_013f4fd0;    // 0x013f4fd0

struct TextStyleManager {
    EA::Text::TextStyle* __thiscall GetStyle(uint32_t styleId, void* fallback); // 0x00894670
};

extern "C" void* __cdecl GetDefaultAllocator_009512c0(void) throw(...);                                     // 0x009512c0
extern "C" TextStyleManager* __cdecl GetTextStyleManager(int createIfMissing);         // 0x00885bd0

class IWindowBase;
class IWinTextBase;

// Retail IWindow virtual interface (vtable at Window + 0x004).
// Note: EA/UTFWin/IWindow.h declares no virtual methods; slots match EA/UTFWin/Window.h.
class IWindowBase {
public:
    virtual int AddRef() = 0;                                              // slot 0  (0x00)
    virtual int Release() = 0;                                             // slot 1  (0x04)
    virtual ~IWindowBase();                                            // slot 2  (0x08)
    virtual void* AsInterface(uint32_t iid) = 0;                           // slot 3  (0x0c)
    virtual IWindowBase* GetParent() = 0;                                  // slot 4  (0x10)
    virtual EA::UTFWin::WindowMgr* GetManager() = 0;                       // slot 5  (0x14)
    virtual uint32_t GetInstanceId() = 0;                                  // slot 6  (0x18)
    virtual uint32_t GetId() = 0;                                          // slot 7  (0x1c)
    virtual uint32_t GetCommandId() = 0;                                   // slot 8  (0x20)
    virtual uint32_t GetCursor() = 0;                                      // slot 9  (0x24)
    virtual uint32_t GetFlags() = 0;                                       // slot 10 (0x28)
    virtual int GetState() = 0;                                            // slot 11 (0x2c)
    virtual uint32_t GetShadeColor() = 0;                                  // slot 12 (0x30)
    virtual const EA::RectT<float>& GetArea() = 0;                         // slot 13 (0x34)
    virtual const EA::RectT<float>& GetPhysicalArea() = 0;                 // slot 14 (0x38)
    virtual const wchar_t* GetText() = 0;                                  // slot 15 (0x3c)
    virtual uint32_t GetTextStyle() = 0;                                   // slot 16 (0x40)
    virtual const wchar_t* GetComment() = 0;                               // slot 17 (0x44)
    virtual void* GetRenderer() = 0;                                       // slot 18 (0x48)
    virtual void* GetShader() = 0;                                         // slot 19 (0x4c)
    virtual void SetId(uint32_t id) = 0;                                   // slot 20 (0x50)
    virtual void SetCommandId(uint32_t id) = 0;                            // slot 21 (0x54)
    virtual void SetState(int state) = 0;                                  // slot 22 (0x58)
    virtual void SetShadeColor(uint32_t color) = 0;                        // slot 23 (0x5c)
    virtual void SetArea(const EA::RectT<float>& area) = 0;                // slot 24 (0x60)
    virtual void SetPosition(float x, float y) = 0;                        // slot 25 (0x64)
    virtual void SetSize(float w, float h) = 0;                            // slot 26 (0x68)
    virtual void SetPhysicalArea(const EA::RectT<float>& area) = 0;        // slot 27 (0x6c)
    virtual void SetPhysicalPosition(float x, float y) = 0;                // slot 28 (0x70)
    virtual void SetPhysicalSize(float w, float h) = 0;                    // slot 29 (0x74)
    virtual void SetCursor(uint32_t cursor) = 0;                           // slot 30 (0x78)
    virtual void SetFlag(uint32_t flag, uint8_t value);                // slot 31 (0x7c)
    virtual void SetText(const wchar_t* text);                         // slot 32 (0x80)
    virtual void SetTextStyle(uint32_t styleId) = 0;                       // slot 33 (0x84)
    virtual void SetRenderer(void* renderer) = 0;                          // slot 34 (0x88)
    virtual void SetShader(void* shader) = 0;                              // slot 35 (0x8c)
    virtual void Invalidate() = 0;                                         // slot 36 (0x90)
    virtual void InvalidateLayout() = 0;                                   // slot 37 (0x94)
    virtual void InvalidateTransform() = 0;                                // slot 38 (0x98)
    virtual void BeginFading() = 0;                                        // slot 39 (0x9c)
    virtual void EndFading() = 0;                                          // slot 40 (0xa0)
    virtual uint32_t GetFillColor() = 0;                                   // slot 41 (0xa4)
    virtual void* GetFill() = 0;                                           // slot 42 (0xa8)
    virtual void SetFillColor(uint32_t color) = 0;                         // slot 43 (0xac)
    virtual void SetFill(void* drawable) = 0;                              // slot 44 (0xb0)
    virtual void* GetUserData(uint32_t key) = 0;                           // slot 45 (0xb4)
    virtual void SetUserData(uint32_t key, void* value) = 0;               // slot 46 (0xb8)
    virtual void IsPointInWindowSlot() = 0;                                // slot 47 (0xbc)
    virtual void WindowToScreenSlot() = 0;                                 // slot 48 (0xc0)
    virtual void ScreenToWindowSlot1() = 0;                                // slot 49 (0xc4)
    virtual void ScreenToWindowSlot2() = 0;                                // slot 50 (0xc8)
    virtual void ChildBeginSlot() = 0;                                     // slot 51 (0xcc)
    virtual void ChildEndSlot() = 0;                                       // slot 52 (0xd0)
    virtual void ChildLocateSlot() = 0;                                    // slot 53 (0xd4)
    virtual bool ChildAdd(IWindowBase* child) = 0;                         // slot 54 (0xd8)
    virtual void ChildRemove(IWindowBase* child) = 0;                      // slot 55 (0xdc)

    void __thiscall BaseSetFlag(uint32_t flag, uint8_t value);         // 0x00961760 (Window::SetFlag)
    void __thiscall BaseSetText(const wchar_t* text);                  // 0x00961f20 (Window::SetText)
};

// Retail ISerializable / CustomWindow primary virtual interface (vtable at Window + 0x000).
class ISerializableBase {
public:
    virtual int AddRef() = 0;                                              // slot 0  (0x00)
    virtual int Release() = 0;                                             // slot 1  (0x04)
    virtual ~ISerializableBase();                                      // slot 2  (0x08)
    virtual void* AsInterface(uint32_t iid) = 0;                           // slot 3  (0x0c)
    virtual void GetSerializationInfo(void* info) = 0;                     // slot 4  (0x10)
    virtual uint32_t GetClassId() const = 0;                               // slot 5  (0x14)
    virtual bool Init() = 0;                                               // slot 6  (0x18)
    virtual bool Shutdown() = 0;                                           // slot 7  (0x1c)
    virtual void DoMessage(const EA::UTFWin::Message* msg);            // slot 8  (0x20)
    virtual void OnRebuild(EA::UTFWin::RenderContext* ctx);            // slot 9  (0x24)
    virtual void OnPreKeyDownSlot() = 0;                                   // slot 10 (0x28)
    virtual void OnPreKeyUpSlot() = 0;                                     // slot 11 (0x2c)
    virtual void OnKeyDownSlot() = 0;                                      // slot 12 (0x30)
    virtual void OnKeyUpSlot() = 0;                                        // slot 13 (0x34)
    virtual void OnCharSlot() = 0;                                         // slot 14 (0x38)
    virtual void OnMouseDownSlot() = 0;                                    // slot 15 (0x3c)
    virtual void OnMouseUpSlot() = 0;                                      // slot 16 (0x40)
    virtual void OnMouseMoveSlot() = 0;                                    // slot 17 (0x44)
    virtual void OnMouseWheelSlot() = 0;                                   // slot 18 (0x48)
    virtual void OnFocusChangeSlot() = 0;                                  // slot 19 (0x4c)
    virtual char OnAutoSize(uint32_t query, float* out);               // slot 20 (0x50)
    virtual void OnCaptureChangeSlot() = 0;                                // slot 21 (0x54)
    virtual void OnTickSlot() = 0;                                         // slot 22 (0x58)
    virtual void OnAttachSlot() = 0;                                       // slot 23 (0x5c)
    virtual void OnDetachSlot() = 0;                                       // slot 24 (0x60)
    virtual void OnHitTestSlot() = 0;                                      // slot 25 (0x64)
    virtual void OnAreaChangedSlot() = 0;                                  // slot 26 (0x68)
    virtual void OnUpdateTransformSlot() = 0;                              // slot 27 (0x6c)
    virtual void OnCtrlActivatedSlot() = 0;                                // slot 28 (0x70)
    virtual void OnCtrlValueChangedSlot() = 0;                             // slot 29 (0x74)
    virtual void OnTriggerDownSlot() = 0;                                  // slot 30 (0x78)
    virtual void OnTriggerUpSlot() = 0;                                    // slot 31 (0x7c)
    virtual void OnFocusAcquiredSlot() = 0;                                // slot 32 (0x80)
    virtual void OnFocusLostSlot() = 0;                                    // slot 33 (0x84)
    virtual void WinTextSlot34() = 0;                                      // slot 34 (0x88)
    virtual uint8_t OnRebuildText(EA::UTFWin::RenderContext* ctx, TextStyleManager* styleMgr); // slot 35 (0x8c)
};

// Retail IWinText virtual interface (vtable at WinText + 0x20c).
// Note: retail shifts slots 7..13 by +1 relative to dev EA/UTFWinControls/IWinText.h and adds a 3rd arg to GetCalcSize.
class IWinTextBase {
public:
    virtual int AddRef() = 0;                                              // slot 0  (0x00)
    virtual int Release() = 0;                                             // slot 1  (0x04)
    virtual ~IWinTextBase();                                           // slot 2  (0x08)
    virtual void* AsInterface(uint32_t iid) = 0;                           // slot 3  (0x0c)
    virtual IWindowBase* AsIWindow() = 0;                                  // slot 4  (0x10)
    virtual void AutoSize(uint32_t fitWidth);                          // slot 5  (0x14)
    virtual void EmbeddedCalcSize(uint32_t fitWidth);                  // slot 6  (0x18)
    virtual void* CalcSizeInternal(uint32_t param) = 0;                    // slot 7  (0x1c)
    virtual uint8_t GetCalcSize(EA::RectT<float>* out, uint8_t fitWidth, uint8_t rightAlign); // slot 8 (0x20)
    virtual uint32_t GetTextColor() const = 0;                             // slot 9  (0x24)
    virtual void SetTextColor(uint32_t color);                         // slot 10 (0x28)
    virtual float GetTextSize() const = 0;                                 // slot 11 (0x2c)
    virtual void SetTextSize(float size);                              // slot 12 (0x30)
    virtual void GetTextBorder(float* left, float* top, float* right, float* bottom) const = 0; // slot 13 (0x34)
    virtual void SetTextBorder(float left, float top, float right, float bottom);           // slot 14 (0x38)
    virtual void UpdateTextStyleProp(uint32_t value);                  // slot 15 (0x3c)
};

struct RetailWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void* mpAllocator;
};

// Retail EA::UTFWin::Window layout (0x20c bytes; differs from dev PDB EA/UTFWin/Window.h at 0x1f8).
class RetailWindow : public ISerializableBase, public IWindowBase, public EA::UTFWin::WindowNode {
public:
    int mRefCount;                                  // +0x028
    uint32_t mFlags;                                // +0x02c
    uint8_t mStateBits[4];                          // +0x030
    EA::UTFWin::WindowMgr* mpWinMgr;                // +0x034
    RetailWindow* mpWinParent;                      // +0x038
    eastl::intrusive_list_node mChildList;          // +0x03c
    uint32_t mWinProcPool[8];                       // +0x044
    eastl::intrusive_list_node mWinProcListHead;    // +0x064
    void* mpWinProcAlloc;                           // +0x06c
    uint32_t mWinProcAllocFlags;                    // +0x070
    int mInvalidationSpinCount;                     // +0x074
    void* mpDisplayListEntry;                       // +0x078
    uint32_t mInstanceId;                           // +0x07c
    uint32_t mId;                                   // +0x080
    uint32_t mCommandId;                            // +0x084
    EA::RectT<float> mArea;                         // +0x088
    EA::RectT<float> mPhysicalArea;                 // +0x098
    uint32_t mCursor;                               // +0x0a8
    int mState;                                     // +0x0ac
    RetailWString mText;                            // +0x0b0
    uint32_t mTextStyle;                            // +0x0c0
    EA::UTFWin::Transform mLocalXform;              // +0x0c4
    EA::UTFWin::Transform mInvLocalXform;           // +0x108
    EA::UTFWin::Transform mRenderXform;             // +0x14c
    EA::UTFWin::Transform mInvGlobalXform;          // +0x190
    uint32_t mGlobalShadeColor;                     // +0x1d4
    uint32_t mShadeColor;                           // +0x1d8
    uint32_t mFillColor;                            // +0x1dc
    void* mpFillDrawable;                           // +0x1e0
    void* mpShader;                                 // +0x1e4
    void* mpRenderer;                               // +0x1e8
    uint32_t mUserData[8];                          // +0x1ec

    void __thiscall ConstructWindow();                                 // 0x00962a10 (Window::Window)
    void __thiscall DestroyWindow();                                   // 0x00962740 (Window::~Window)
    void __thiscall BaseOnRebuild(EA::UTFWin::RenderContext* ctx);     // 0x00960310 (Window::OnRebuild)
};
typedef char sizeof_check_RetailWindow[(sizeof(RetailWindow) == 0x20c) ? 1 : -1];

// EA::UTFWinControls::WinText (no generated header in src/game/include/).
class WinText : public RetailWindow, public IWinTextBase {
public:
    uint32_t mTextColor;                            // +0x210
    float mTextSize;                                // +0x214
    EA::RectT<float> mTextBorder;                   // +0x218
    EA::Text::Typesetter mTypesetter;               // +0x228
    EA::Text::LineLayout mLineLayout;               // +0x758
    uint32_t mLayoutCacheValid;                     // +0x808
    EA::UTFWin::cDropShadowDescriptor mDropShadow;  // +0x80c

    WinText();                                      // 0x00989000 (external decl for derived ctor)

    virtual void DoMessage(const EA::UTFWin::Message* msg);            // 0x009886d0
    virtual void SetFlag(uint32_t flag, uint8_t value);                // 0x00988710
    virtual void SetText(const wchar_t* text);                         // 0x00988760
    virtual void SetTextColor(uint32_t color);                         // 0x00988780
    virtual void SetTextSize(float size);                              // 0x009887b0
    virtual void SetTextBorder(float left, float top, float right, float bottom); // 0x009887e0
    virtual void OnRebuild(EA::UTFWin::RenderContext* ctx);            // 0x00988860
    void __thiscall SerUpdate();                                       // 0x00988890
    virtual void UpdateTextStyleProp(uint32_t value);                  // 0x009888c0
    virtual uint8_t OnRebuildText(EA::UTFWin::RenderContext* ctx, TextStyleManager* styleMgr); // 0x00988920
    uint8_t __thiscall CalcSize(uint32_t query, float* out);           // 0x00988ad0
    virtual void AutoSize(uint32_t fitWidth);                          // 0x00988c40
    virtual void EmbeddedCalcSize(uint32_t fitWidth);                  // 0x00988c90
    virtual uint8_t GetCalcSize(EA::RectT<float>* out, uint8_t fitWidth, uint8_t rightAlign); // 0x00988cd0
    virtual char OnAutoSize(uint32_t query, float* out);               // 0x00988f60
    void __thiscall Destroy();                                         // 0x00988f90
    WinText* __thiscall Construct();                                   // 0x00989000
    WinText* __thiscall ScalarDeletingDtor(uint8_t flags);             // 0x009890d0
    static IWinTextBase* __cdecl CreateDefault(int color, uint32_t styleId); // 0x00989130
};
typedef char sizeof_check_WinText[(sizeof(WinText) == 0x834) ? 1 : -1];

class cSPUITextWin : public WinText {
public:
    cSPUITextWin();                                                    // 0x00834020
};

struct SubtitleRefSlot {
    void* mpObject;
    void __thiscall Assign(void* obj);                                 // 0x00b5f950 (AutoRefCount::operator=)
};

struct SubtitleMessage {
    void* mVptr;                                    // +0x00
    volatile long mRefCount;                        // +0x04
    void* mpOwner;                                  // +0x08
    uint32_t mPayload[9];                           // +0x0c..+0x2f
    uint32_t mField30;                              // +0x30
    uint32_t mField34;                              // +0x34
    uint32_t mField38;                              // +0x38
    uint32_t mField3c;                              // +0x3c
};
typedef char sizeof_check_SubtitleMessage[(sizeof(SubtitleMessage) == 0x40) ? 1 : -1];

struct SubtitlesBase0 { void* vptr0; uint32_t rc; };  // +0x00
struct SubtitlesListener { void* vptr1; };            // +0x08
struct Subtitles : SubtitlesBase0, SubtitlesListener {
    uint32_t f0c;        // +0x0c
    char     sw[0x18];   // +0x10 stopwatch
    float    f28;        // +0x28
    float    f2c;        // +0x2c
    float    f30;        // +0x30
    float    f34;        // +0x34
    uint8_t  b38;        // +0x38
    uint8_t  b39;        // +0x39
    char     pad3a[2];
    uint32_t f3c;        // +0x3c
    char     anim[0x20]; // +0x40
    void*    mpTextWin;  // +0x60
    void*    mpWindow;   // +0x64
    float    v68, v6c, v70, v74;   // +0x68
    float    v78, v7c, v80, v84;   // +0x78
    uint32_t s88, s8c, s90, s94, s98;  // +0x88
    wchar_t  buf[0x100]; // +0x9c

    Subtitles();
    void Clear();
    bool Set(const wchar_t* text, float a2, int a3, bool a4, float a5);
    bool SetWindow(IWinTextBase* window);
};

static inline void CopyRectFloats(EA::RectT<float>& dst, const EA::RectT<float>& src)
{
    dst.mLeft = src.mLeft;
    dst.mTop = src.mTop;
    dst.mRight = src.mRight;
    dst.mBottom = src.mBottom;
}

static inline void InflateRect(EA::RectT<float>& rc, float left, float top, float right, float bottom)
{
    rc.mLeft -= left;
    rc.mTop -= top;
    rc.mRight += right;
    rc.mBottom += bottom;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct RawSubWin {
    char pad[0x20c];
    __forceinline RawSubWin() {
        reinterpret_cast<RetailWindow*>(this)->ConstructWindow();
        void** vptrs = reinterpret_cast<void**>(this);
        vptrs[0] = &g_vtblSubWin0;
        vptrs[1] = &g_vtblSubWin4;
    }
};

struct SubtitleMsgCtorHelper : public SubtitleMessage {
    SubtitleMsgCtorHelper() {
        mField30 = 0;
        mVptr = &vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mRefCount, 0);
        mVptr = &vtbl_SlotMessage;
        mField38 = 0;
    }
};

struct FloatRectCopy {
    float l, t, r, b;
    __forceinline FloatRectCopy(const EA::RectT<float>& o)
        : l(o.mLeft), t(o.mTop), r(o.mRight), b(o.mBottom) {}
};

// UTFWin property accessors: each fills a property reference with its class's property descriptor,
// the object, a count of one and the value its fifth virtual returns. The classes differ only in the
// descriptor, so each descriptor is named by its own address.
struct PropertyDesc;

struct PropertyRef {
    const PropertyDesc* type;  // +0x0
    void* obj;                 // +0x4
    int count;                 // +0x8
    int value;                 // +0xc
};

// A UTFWin object that exposes one property: its value comes from vtable slot 0x14.
template <const PropertyDesc* Desc>
struct SinglePropertyObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual int GetValue();  // slot 0x14
    virtual void GetProperty(PropertyRef* out);
};

template <const PropertyDesc* Desc>
void SinglePropertyObject<Desc>::GetProperty(PropertyRef* out)
{
    out->type = Desc;
    out->obj = this;
    out->count = 1;
    out->value = GetValue();
}

extern const PropertyDesc g_PropertyDesc_01415dd0;
extern const PropertyDesc g_PropertyDesc_01415df0;
extern const PropertyDesc g_PropertyDesc_01415e10;
extern const PropertyDesc g_PropertyDesc_01415f84;
extern const PropertyDesc g_PropertyDesc_01416480;
extern const PropertyDesc g_PropertyDesc_014164a0;
extern const PropertyDesc g_PropertyDesc_01416580;

// @ 0x007fd9d0
template struct SinglePropertyObject<&g_PropertyDesc_01415dd0>;

// @ 0x007fda00
template struct SinglePropertyObject<&g_PropertyDesc_01415df0>;

// @ 0x007fda50
template struct SinglePropertyObject<&g_PropertyDesc_01415e10>;

// @ 0x007fe040
template struct SinglePropertyObject<&g_PropertyDesc_01415f84>;

// @ 0x007ff740
template struct SinglePropertyObject<&g_PropertyDesc_01416480>;

// @ 0x007ff770
template struct SinglePropertyObject<&g_PropertyDesc_014164a0>;

// @ 0x007ff9c0
template struct SinglePropertyObject<&g_PropertyDesc_01416580>;

// @ 0x008323d0
void __fastcall FUN_008323d0(char* self, int)
{
    EA::Text::LineLayout* ll = reinterpret_cast<EA::Text::LineLayout*>(self);
    {
        int b = (int)ll->mCharIndexArray.mpBegin;
        if (b != 0) {
            int t1009 = ((int)ll->mCharIndexArray.mpCapacity - b) >> 2;
            int t1010 = t1009 + t1009;
            ((EA::Allocator::ICoreAllocator*)(int)ll->mCharIndexArray.mAllocatorSlot.mAllocator.mpCoreAllocator)->Free((void*)b, (unsigned)(t1010 + t1010));
        }
    }
    {
        int b = (int)ll->mGlyphIndexArray.mpBegin;
        if (b != 0) {
            int t1021 = ((int)ll->mGlyphIndexArray.mpCapacity - b) >> 2;
            int t1022 = t1021 + t1021;
            ((EA::Allocator::ICoreAllocator*)(int)ll->mGlyphIndexArray.mAllocatorSlot.mAllocator.mpCoreAllocator)->Free((void*)b, (unsigned)(t1022 + t1022));
        }
    }
    {
        int b = (int)ll->mGlyphLayoutInfoArray.mpBegin;
        if (b != 0) {
            int t1028 = ((int)ll->mGlyphLayoutInfoArray.mpCapacity - b) >> 5;
            ((EA::Allocator::ICoreAllocator*)(int)ll->mGlyphLayoutInfoArray.mAllocatorSlot.mAllocator.mpCoreAllocator)->Free((void*)b, (unsigned)(t1028 * 32));
        }
    }
    {
        int b = (int)ll->mGlyphInfoArray.mpBegin;
        if (b != 0) {
            int t1044 = ((int)ll->mGlyphInfoArray.mpCapacity - b) >> 3;
            int t1045 = t1044 + t1044;
            int t1046 = t1045 + t1045;
            ((EA::Allocator::ICoreAllocator*)(int)ll->mGlyphInfoArray.mAllocatorSlot.mAllocator.mpCoreAllocator)->Free((void*)b, (unsigned)(t1046 + t1046));
        }
    }
    {
        int b = (int)ll->mGlyphArray.mpBegin;
        if (b != 0) {
            int t1057 = ((int)ll->mGlyphArray.mpCapacity - b) >> 1;
            ((EA::Allocator::ICoreAllocator*)(int)ll->mGlyphArray.mAllocatorSlot.mAllocator.mpCoreAllocator)->Free((void*)b, (unsigned)(t1057 + t1057));
        }
    }
    {
        int b = (int)ll->mAnalysisInfoArray.mpBegin;
        if (b != 0) {
            int t1073 = ((int)ll->mAnalysisInfoArray.mpCapacity - b) / 12;
            int t1074 = t1073 + t1073 * 2;
            int t1078 = t1074 + t1074;
            ((EA::Allocator::ICoreAllocator*)(int)ll->mAnalysisInfoArray.mAllocatorSlot.mAllocator.mpCoreAllocator)->Free((void*)b, (unsigned)(t1078 + t1078));
        }
    }
    {
        int b = (int)ll->mCharArray.mpBegin;
        int n = ((int)ll->mCharArray.mpCapacity - b) >> 1;
        if (n > 1) {
            if (b != 0)
                ((EA::Allocator::ICoreAllocator*)(int)ll->mCharArray.mAllocator.mpCoreAllocator)->Free((void*)b, (unsigned)(n + n));
        }
    }
}

// Declarations used by the subtitle functions moved here from _at_00830000.cpp.
typedef void   (__thiscall *VFv)(void*);
static inline void** VT(void* o) { return *(void***)o; }

extern "C" void  FUN_004c1c80(void);          // string assign/reset
extern "C" void  FUN_007f8f00(void);          // animator stop
extern "C" void  FUN_007f83e0(void);          // animator ctor
extern "C" void __fastcall FUN_008324d0(char* self, int edx_unused);   // 0x008324d0
extern "C" void  FUN_0093a560(void);          // Stopwatch ctor
extern "C" void  FUN_00b5f950(void);          // AutoRefCount::operator=

extern char g_vtblSub0;                       // 0x141a894
extern char g_vtblSub1;                       // 0x141a884
extern char g_vtblSubTmp;                     // 0x13eb384

// ---- the console/subtitles object's timer and animation functions (cSPUIAnimator at +0x40)
#include "cSPUIAnimator.h"

extern "C" void __fastcall FUN_00832580(char* self, int edx_unused);   // 0x00832580
struct DebugConsole {
    void* vptr0;                    // +0x00
    uint32_t pad4;                  // +0x04
    void* vptr8;                    // +0x08
    uint32_t padC;                  // +0x0c
    EA::Stopwatch mTimer;           // +0x10
    uint32_t pad28[2];              // +0x28
    float fDuration;                // +0x30
    float f34;                      // +0x34
    uint8_t b38;                    // +0x38
    uint8_t pad39[7];               // +0x39
    char mAnimator[0x20];           // +0x40  cSPUIAnimator
    IWindowBase* mpRectProvider;    // +0x60
    IWindowBase* mpWindow;          // +0x64

    bool CheckTimeout();            // 0x008321d0
    bool LayoutCheck(bool animate); // 0x00832230
    bool StateCheck();              // 0x00832370
    void Update();                  // 0x008326c0
    void Dtor2();                   // 0x00832710
};

static __forceinline double ElapsedUnits(const EA::Stopwatch& timer)
{
    return (double)timer.GetElapsedTimeCycles() * timer.mfStopwatchCyclesToUnitsCoefficient;
}

// @ 0x008321d0
bool DebugConsole::CheckTimeout()
{
    const EA::RectT<float>& area = mpWindow->GetParent()->GetPhysicalArea();
    return 0.0f > area.mBottom
        || ElapsedUnits(mTimer) > fDuration ? 1 : 0;
}

#include "EA/Point2DT.h"
#include "cISPUIBehaviorTimeFunction.h"
// The factories of Spui/SPUIAnimation.cpp; both return the animation or its timer by value.
struct AnimationStorage;
class SPUIAnimatorImpl {
public:
    void AddAnimation(const AnimationStorage* animation, EA::COM::IRefCount* object, unsigned int type);   // 0x007f8d10
};
cSPUIAnimator::cAnimationTimer SPUICreateAnimationTimerSmoothRamp(float duration, float easeIn, float easeOut, float preDelay, float postDelay);   // 0x007f60d0
// The window member is a counted reference in the original.
struct cWindowRef { IWindowBase* mpWindow; IWindowBase* operator->() const { return mpWindow; } operator IWindowBase*() const { return mpWindow; } IWindowBase* get() const { return mpWindow; } };
template <typename T> struct AnimationInstance;
struct WindowPositionAnimData;
class IWindowMethods;
struct AnimationTimerStorage;
AnimationInstance<WindowPositionAnimData>* __cdecl SPUICreateWindowAnimationTargetPosition(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* target, EA::Point2DT<float> pos, AnimationTimerStorage* timer);   // 0x007f7050
inline cSPUIAnimator::cAnimationTimer::~cAnimationTimer() {}
inline cSPUIAnimator::cAnimation::~cAnimation() {}
// An animation the factories fill in; it has no constructor of its own.
struct cAnimationBuffer {
    unsigned int mData[sizeof(cSPUIAnimator::cAnimation) / 4];
    __forceinline ~cAnimationBuffer() { ((cSPUIAnimator::cAnimation*)this)->cSPUIAnimator::cAnimation::~cAnimation(); }
};

// Starts the console sliding out for the rest of its time on screen. Not while the time is up, nor, unless the caller
// insists, while it is already sliding.
// @ 0x00832230
bool DebugConsole::LayoutCheck(bool animate)
{
    if (!CheckTimeout() && (animate || !reinterpret_cast<cSPUIAnimator*>(mAnimator)->HasAnimation((EA::COM::IRefCount*)((const cWindowRef&)mpWindow).get(), 0x61ee327))) {
        const float remaining = (float)(fDuration - ElapsedUnits(mTimer));
        const EA::RectT<float>& area = ((const cWindowRef&)mpWindow)->GetParent()->GetPhysicalArea();
        const float top = area.mTop, bottom = area.mBottom;
        const float offset = top - bottom;
        const cSPUIAnimator::cAnimationTimer& timer = SPUICreateAnimationTimerSmoothRamp(remaining, 0.0f, 0.0f, 0.0f, 0.0f);
        cAnimationBuffer animation;
        SPUICreateWindowAnimationTargetPosition((AnimationInstance<WindowPositionAnimData>*)&animation, (IWindowMethods*)((const cWindowRef&)mpWindow)->GetParent(), EA::Point2DT<float>(0.0f, offset), (AnimationTimerStorage*)&timer);
        ((SPUIAnimatorImpl*)mAnimator)->AddAnimation((const AnimationStorage*)&animation, (EA::COM::IRefCount*)mpWindow, 0x61ee327);
        return true;
    }
    return false;
}

// A live timer value means the object is already armed; otherwise re-run the
// layout check, restart the timer when it reports work, and when the timer still
// reads zero stop the timer and drop the running animation.
// @ 0x00832370
bool DebugConsole::StateCheck()
{
    EA::Stopwatch* timer = &mTimer;
    if (timer->mnStartTime != 0)
        return true;
    if (LayoutCheck(1))
        timer->Start();
    if (timer->mnStartTime == 0) {
        timer->Stop();
        reinterpret_cast<cSPUIAnimator*>(mAnimator)->RemoveAnimation((EA::COM::IRefCount*)mpWindow, 0x61ee327);
    }
    _ReadWriteBarrier();
    return timer->mnStartTime ? 1 : 0;
}

// Idle tick: while no animation runs, apply a pending refresh and then poll the
// timeout (refreshing the values when it expires); the animator is updated last.
// @ 0x008326c0
void DebugConsole::Update()
{
    cSPUIAnimator* anim = reinterpret_cast<cSPUIAnimator*>(mAnimator);
    EA::COM::IRefCount* window = (EA::COM::IRefCount*)mpWindow;
    if (!anim->HasAnimation(window, 0x61ee329)) {
        if (b38 != 0)
            ((void (__fastcall*)(DebugConsole*))FUN_00832580)(this);
        if (mTimer.mnStartTime != 0) {
            if (CheckTimeout())
                ((void (__fastcall*)(DebugConsole*))FUN_008324d0)(this);
        }
    }
    anim->Update();
}

extern "C" char g_13eb394[];   // 0x013eb394, base vtable stored by the destructor
extern "C" char g_13ec458[];   // 0x013ec458, base vtable stored by the destructor

// The wide string at +0x88 (mpPoolBegin is its fixed buffer).
struct ConsoleText_s00832710 {
    wchar_t* mpBegin;       // +0x00
    wchar_t* mpEnd;         // +0x04
    wchar_t* mpCapacity;    // +0x08
    void* mpAllocator;      // +0x0c
    wchar_t* mpPoolBegin;   // +0x10
};

// The animator's destructor body has the name SPUIAnimation.cpp defines it with.
#include "SPGonzago/StandInCallees.h"

// Destructor: frees the heap text, releases both windows, destroys the animator and restores the base vtables.
// @ 0x00832710
void DebugConsole::Dtor2()
{
    vptr0 = &g_vtblSub0;
    vptr8 = &g_vtblSub1;
    _ReadWriteBarrier();
    ConsoleText_s00832710* text = reinterpret_cast<ConsoleText_s00832710*>(reinterpret_cast<char*>(this) + 0x88);
    wchar_t* begin = text->mpBegin;
    wchar_t* capacity = text->mpCapacity;
    if ((((int)((char*)capacity - (char*)begin) & ~1) > 2) && begin && begin != text->mpPoolBegin)
        ::operator delete[](begin);
    if (mpWindow)
        ((void (__thiscall*)(IWindowBase*))(*(void***)mpWindow)[1])(mpWindow);
    if (mpRectProvider)
        ((void (__thiscall*)(IWindowBase*))(*(void***)mpRectProvider)[1])(mpRectProvider);
    reinterpret_cast<cSPUIAnimator_s007f8c20*>(mAnimator)->cSPUIAnimator_s007f8c20::~cSPUIAnimator_s007f8c20();
    vptr8 = g_13eb394;
    vptr0 = g_13ec458;
}

// virtual interfaces used by Subtitles::Clear (slots preserved from _at_00830000.cpp)
struct SubP {
    virtual void _SubP_00();
    virtual void _SubP_04();
    virtual void _SubP_08();
    virtual void _SubP_0c();
    virtual void _SubP_10();
    virtual void _SubP_14();
    virtual void _SubP_18();
    virtual void _SubP_1c();
    virtual void _SubP_20();
    virtual void _SubP_24();
    virtual void _SubP_28();
    virtual void _SubP_2c();
    virtual void _SubP_30();
    virtual void _SubP_34();
    virtual void _SubP_38();
    virtual void _SubP_3c();
    virtual void _SubP_40();
    virtual void _SubP_44();
    virtual void _SubP_48();
    virtual void _SubP_4c();
    virtual void _SubP_50();
    virtual void _SubP_54();
    virtual void _SubP_58();
    virtual void _SubP_5c();
    virtual void _SubP_60();
    virtual void _SubP_64();
    virtual void _SubP_68();
    virtual void SetRect(void* r); // +0x6c
};
struct SubQ {
    virtual void _SubQ_00();
    virtual void _SubQ_04();
    virtual void _SubQ_08();
    virtual void _SubQ_0c();
    virtual void _SubQ_10();
    virtual void _SubQ_14();
    virtual void _SubQ_18();
    virtual void _SubQ_1c();
    virtual void _SubQ_20();
    virtual void _SubQ_24();
    virtual void _SubQ_28();
    virtual void _SubQ_2c();
    virtual void _SubQ_30();
    virtual void _SubQ_34();
    virtual void _SubQ_38();
    virtual void _SubQ_3c();
    virtual void _SubQ_40();
    virtual void _SubQ_44();
    virtual void _SubQ_48();
    virtual void _SubQ_4c();
    virtual void _SubQ_50();
    virtual void _SubQ_54();
    virtual void _SubQ_58();
    virtual void _SubQ_5c();
    virtual void _SubQ_60();
    virtual void _SubQ_64();
    virtual void _SubQ_68();
    virtual void _SubQ_6c();
    virtual void _SubQ_70();
    virtual void _SubQ_74();
    virtual void _SubQ_78();
    virtual void _SubQ_7c();
    virtual void _SubQ_80();
    virtual void _SubQ_84();
    virtual void _SubQ_88();
    virtual void _SubQ_8c();
    virtual void _SubQ_90();
    virtual void _SubQ_94();
    virtual void _SubQ_98();
    virtual void _SubQ_9c();
    virtual void _SubQ_a0();
    virtual void _SubQ_a4();
    virtual void _SubQ_a8();
    virtual void _SubQ_ac();
    virtual void _SubQ_b0();
    virtual void _SubQ_b4();
    virtual void _SubQ_b8();
    virtual void _SubQ_bc();
    virtual void _SubQ_c0();
    virtual void _SubQ_c4();
    virtual void _SubQ_c8();
    virtual void _SubQ_cc();
    virtual void _SubQ_d0();
    virtual void _SubQ_d4();
    virtual void SetP(SubP* p); // +0xd8
    virtual void _SubQ_dc();
    virtual void SetT(void* t); // +0xe0
};
struct SubWinT {
    virtual void _SubWinT_00();
    virtual void Release(); // +0x4
    virtual void _SubWinT_08();
    virtual void _SubWinT_0c();
    virtual SubQ* GetQ(); // +0x10
    virtual void _SubWinT_14();
    virtual void _SubWinT_18();
    virtual void _SubWinT_1c();
    virtual void _SubWinT_20();
    virtual void _SubWinT_24();
    virtual void _SubWinT_28();
    virtual void _SubWinT_2c();
    virtual void _SubWinT_30();
    virtual void _SubWinT_34();
    virtual void Reset(); // +0x38
    virtual void _SubWinT_3c();
    virtual void _SubWinT_40();
    virtual void _SubWinT_44();
    virtual void _SubWinT_48();
    virtual void _SubWinT_4c();
    virtual void _SubWinT_50();
    virtual void _SubWinT_54();
    virtual void _SubWinT_58();
    virtual void _SubWinT_5c();
    virtual void _SubWinT_60();
    virtual void _SubWinT_64();
    virtual void _SubWinT_68();
    virtual void _SubWinT_6c();
    virtual void _SubWinT_70();
    virtual void _SubWinT_74();
    virtual void _SubWinT_78();
    virtual void _SubWinT_7c();
    virtual void _SubWinT_80();
    virtual void _SubWinT_84();
    virtual void _SubWinT_88();
    virtual void _SubWinT_8c();
    virtual void _SubWinT_90();
    virtual void _SubWinT_94();
    virtual void _SubWinT_98();
    virtual void _SubWinT_9c();
    virtual void _SubWinT_a0();
    virtual void _SubWinT_a4();
    virtual void _SubWinT_a8();
    virtual void _SubWinT_ac();
    virtual void _SubWinT_b0();
    virtual void _SubWinT_b4();
    virtual void _SubWinT_b8();
    virtual void _SubWinT_bc();
    virtual void _SubWinT_c0();
    virtual void _SubWinT_c4();
    virtual void _SubWinT_c8();
    virtual void _SubWinT_cc();
    virtual void _SubWinT_d0();
    virtual void _SubWinT_d4();
    virtual void _SubWinT_d8();
    virtual void SetP(SubP* p); // +0xdc
};
struct SubWinA {
    virtual void _SubWinA_00();
    virtual void Release(); // +0x4
    virtual void _SubWinA_08();
    virtual void _SubWinA_0c();
    virtual SubP* GetP(); // +0x10
    virtual void _SubWinA_14();
    virtual void _SubWinA_18();
    virtual void _SubWinA_1c();
    virtual void _SubWinA_20();
    virtual void _SubWinA_24();
    virtual void _SubWinA_28();
    virtual void _SubWinA_2c();
    virtual void _SubWinA_30();
    virtual void _SubWinA_34();
    virtual void SetColor(float a, float b, float c, float d); // +0x38
};
struct SubSrv {
    virtual void _SubSrv_00();
    virtual void _SubSrv_04();
    virtual void _SubSrv_08();
    virtual void _SubSrv_0c();
    virtual void _SubSrv_10();
    virtual void _SubSrv_14();
    virtual void _SubSrv_18();
    virtual void _SubSrv_1c();
    virtual void _SubSrv_20();
    virtual void _SubSrv_24();
    virtual void _SubSrv_28();
    virtual void Post(struct SubtitlesListener* who, int id, int pri); // +0x2c
};

struct SubtitlesMsg {
    bool CustomWindowDoMessage(int msgId, void* msg);
};

// @ 0x00832790
void Subtitles::Clear()
{
    if (mpWindow == 0 || mpTextWin == 0)
        return;
    if (*(volatile uint32_t*)((char*)this + 0x10) | *(uint32_t*)((char*)this + 0x14))
        ((VFv)FUN_008324d0)(this);
    ((void (__thiscall*)(void*, int))FUN_004c1c80)((char*)this + 0x88, 0);
    ((VFv)FUN_007f8f00)((char*)this + 0x40);
    SubP* p = ((SubWinA*)mpWindow)->GetP();
    ((SubWinT*)mpTextWin)->Reset();
    ((SubWinT*)mpTextWin)->SetP(p);
    ((SubWinT*)mpTextWin)->GetQ()->SetP(p);
    ((SubWinT*)mpTextWin)->GetQ()->SetT(mpTextWin);
    ((SubWinA*)mpWindow)->SetColor(v78, v7c, v80, v84);
    p->SetRect((char*)this + 0x68);
    if (mpTextWin != 0) {
        SubWinT* t = (SubWinT*)mpTextWin;
        mpTextWin = 0;
        t->Release();
    }
    if (mpWindow != 0) {
        SubWinA* t = (SubWinA*)mpWindow;
        mpWindow = 0;
        t->Release();
    }
    ((SubSrv*)EA::Messaging::GetServer())->Post(static_cast<SubtitlesListener*>(this), 0x61dd1b7, -9999);
}

// @ 0x008328b0
bool SubtitlesMsg::CustomWindowDoMessage(int msgId, void* msg)
{
    if (msgId == 0x61dd1b7) {
        if (*(void**)((char*)msg + 8) != (char*)this - 8)
            return false;
        reinterpret_cast<DebugConsole*>((char*)this - 8)->Update();
        void* srv = EA::Messaging::GetServer();
        ((void (__thiscall*)(void*, int, void*, int, int))VT(srv)[0x18 / 4])
            (srv, 0x61dd1b7, msg, 0, 0);
    }
    return true;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_0141a884[];
extern "C" unsigned char g_0141a894[];
struct C_007f83e0_s00832900 { void FUN_007f83e0(); };
struct C_0093a560_s00832900 { void FUN_0093a560(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct il2c_bc0_s00832900 { virtual void f();  __forceinline il2c_bc0_s00832900() {  } };
#pragma pack(pop)
// @ 0x00832900
Subtitles::Subtitles()
{
    int t1003 = (int)this;
    *(int*)((char*)t1003 + 4) = 0;
    ((il2c_bc0_s00832900*)((char*)t1003 + 8))->il2c_bc0_s00832900::il2c_bc0_s00832900();
    *(int*)t1003 = (int)g_0141a894;
    *(int*)((char*)t1003 + 8) = (int)g_0141a884;
    ((C_0093a560_s00832900*)(t1003 + 16))->FUN_0093a560(5, 0);
    float t1009 = (float)(1.0f);
    *(float*)((char*)t1003 + 40) = (float)t1009;
    *(float*)((char*)t1003 + 44) = (float)(float)0;
    *(float*)((char*)t1003 + 48) = (float)t1009;
    *(float*)((char*)t1003 + 52) = (float)t1009;
    *(unsigned char*)((char*)t1003 + 56) = (unsigned char)(0);
    *(unsigned char*)((char*)t1003 + 57) = (unsigned char)(0);
    *(int*)((char*)t1003 + 60) = 0;
    ((C_007f83e0_s00832900*)(t1003 + 64))->FUN_007f83e0();
    *(int*)((char*)t1003 + 96) = 0;
    _ReadWriteBarrier();
    int t1016 = t1003 + 156;
    *(int*)((char*)t1003 + 100) = 0;
    *(int*)((char*)t1003 + 152) = t1016;
    _ReadWriteBarrier();
    *(int*)((char*)t1003 + 140) = t1016;
    *(int*)((char*)t1003 + 136) = t1016;
    *(int*)((char*)t1003 + 144) = (t1016 + 512);
    *(unsigned short*)t1016 = (unsigned short)(0);
    int t1019 = t1003;
}
extern "C" const char kAllocNameUI[];

// @ 0x008329b0
bool Subtitles::SetWindow(IWinTextBase* window)
{
    if (window && window->AsIWindow()->GetParent()) {
        if (mpWindow == window)
            return true;
        Clear();
        ((void (__thiscall*)(void*, void*))FUN_00b5f950)((char*)this + 0x64, window);
        RetailWindow* subWin = reinterpret_cast<RetailWindow*>(
            new (AllocAligned(sizeof(RetailWindow), 4, (char const*)("UI/cSPUISubtitles"), (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()))) RawSubWin());
        ((void (__thiscall*)(void*, void*))FUN_00b5f950)((char*)this + 0x60,
            subWin ? reinterpret_cast<IWindowBase*>(reinterpret_cast<char*>(subWin) + 4) : 0);
        static_cast<IWindowBase*>(mpTextWin)->SetShadeColor(0xffffffff);
        static_cast<IWindowBase*>(mpTextWin)->SetFlag(0x400, 1);
        static_cast<IWindowBase*>(mpTextWin)->SetFlag(0x10, 1);

        IWindowBase* __restrict innerWin = static_cast<IWinTextBase*>(mpWindow)->AsIWindow();
        FloatRectCopy area(innerWin->GetPhysicalArea());
        float* pArea = &v68;
        pArea[0] = area.l;
        pArea[1] = area.t;
        pArea[2] = area.r;
        pArea[3] = area.b;
        static_cast<IWinTextBase*>(mpWindow)->GetTextBorder(
            &v78, &v7c, &v80, &v84);
        innerWin->GetParent()->ChildAdd(static_cast<IWindowBase*>(mpTextWin));
        innerWin->GetParent()->ChildRemove(innerWin);
        static_cast<IWindowBase*>(mpTextWin)->ChildAdd(innerWin);

        WinText* winText = mpWindow ? static_cast<WinText*>(static_cast<IWinTextBase*>(mpWindow)) : 0;

        EA::Text::Typesetter typesetter(0);
        EA::Text::LineLayout lineLayout(0);
        wchar_t sampleText[2];
        sampleText[0] = 0x37;
        sampleText[1] = 0;
        IWindowBase* winIface = reinterpret_cast<IWindowBase*>(reinterpret_cast<char*>(winText) + 4);
        uint32_t styleId = winIface->GetTextStyle();
        const EA::Text::TextStyle* style = GetTextStyleManager(0)->GetStyle(styleId, 0);
        typesetter.LayoutParagraph(sampleText, 2, 0.0f, 0.0f, 100.0f, 100.0f, style, lineLayout, 2);
        float lineHeight = lineLayout.GetLineHeight();
        f28 = lineHeight;

        EA::RectT<float> rc;
        rc.mLeft = v68;
        rc.mTop = v6c;
        rc.mRight = v70;
        rc.mBottom = v74;
        InflateRect(rc, -v78, -v7c, -v80, -v84);
        rc.mBottom = static_cast<float>(floor(static_cast<double>((rc.mBottom - rc.mTop) / lineHeight))) * lineHeight + rc.mTop;
        static_cast<IWindowBase*>(mpTextWin)->SetPhysicalArea(rc);
        static_cast<IWinTextBase*>(mpWindow)->SetTextBorder(0.0f, 0.0f, 0.0f, 0.0f);

        EA::RectT<float> rc2;
        rc2.mLeft = 0.0f;
        rc2.mTop = 0.0f;
        rc2.mBottom = rc.mBottom - rc.mTop;
        rc2.mRight = rc.mRight - rc.mLeft;
        innerWin->SetPhysicalArea(rc2);

        EA::Messaging::IHandlerRC* handler = (EA::Messaging::IHandlerRC*)static_cast<SubtitlesListener*>(this);
        EA::Messaging::GetServer()->AddHandler(handler, 0x61dd1b7);
        SubtitleMessage* msg = new (operator new[](sizeof(SubtitleMessage), &(*(char*)&kAllocNameUI), 0, 0, 0, 0)) SubtitleMsgCtorHelper();
        msg->mpOwner = this;
        EA::Messaging::Server* srv = EA::Messaging::GetServer();
        srv->MessagePost(0x61dd1b7, reinterpret_cast<EA::Messaging::IMessageRC*>(msg), 0, 0);
        return true;
    }
    return false;
}

// @ 0x00834020
cSPUITextWin::cSPUITextWin()
{
}

// @ 0x009886d0
void WinText::DoMessage(const EA::UTFWin::Message* msg)
{
    if (msg->mType == 0x76376e3) {
        void* selfWin = static_cast<IWindowBase*>(this);
        if (selfWin == msg->mSrc) {
            Invalidate();
        }
    }
    ((cSPUIPosseItem_s00e2_4700*)this)->CustomWindowDoMessage((UIMessage*)msg);
}

// @ 0x00988710
void WinText::SetFlag(uint32_t flag, uint8_t value)
{
    uint32_t old = GetFlags();
    uint32_t toggled = old ^ 0xff;
    uint8_t wasHidden = static_cast<uint8_t>(toggled & 1);
    BaseSetFlag(flag, value);
    if (wasHidden != 0) {
        if (GetFlags() & 1) {
            mLayoutCacheValid = 0;
        }
    }
}

// @ 0x00988760
void WinText::SetText(const wchar_t* text)
{
    BaseSetText(text);
    mLayoutCacheValid = 0;
}

// @ 0x00988780
void WinText::SetTextColor(uint32_t color)
{
    if (mTextColor != color) {
        mTextColor = color;
        Invalidate();
    }
}

// @ 0x009887b0
void WinText::SetTextSize(float size)
{
    if (mTextSize != size) {
        mTextSize = size;
        Invalidate();
    }
}

// @ 0x009887e0
void WinText::SetTextBorder(float left, float top, float right, float bottom)
{
    if (mTextBorder.mLeft != left || mTextBorder.mTop != top ||
        mTextBorder.mRight != right || mTextBorder.mBottom != bottom) {
        mTextBorder.mLeft = left;
        mTextBorder.mTop = top;
        mTextBorder.mRight = right;
        mTextBorder.mBottom = bottom;
        Invalidate();
    }
}

// @ 0x00988860
void WinText::OnRebuild(EA::UTFWin::RenderContext* ctx)
{
    OnRebuildText(ctx, GetTextStyleManager(1));
}

// @ 0x00988890
void WinText::SerUpdate()
{
    ((WindowLayout*)this)->SerUpdate();
    mDropShadow.SetSize(mDropShadow.mSize);
    mDropShadow.SetStrength(mDropShadow.mStrength);
}

// @ 0x009888c0
void WinText::UpdateTextStyleProp(uint32_t value)
{
    CalcSizeInternal(value);
    Invalidate();
}

// @ 0x00988910
const char* __stdcall FUN_00988910(int) { return "WinText"; }

static inline int Len_988920(const RetailWString& t) { return t.mpEnd - t.mpBegin; }
static inline const wchar_t* Data_988920(const RetailWString& t) { return t.mpBegin; }
// @ 0x00988920
uint8_t WinText::OnRebuildText(EA::UTFWin::RenderContext* ctx, TextStyleManager* styleMgr)
{
    BaseOnRebuild(ctx);
    if (mText.mpBegin != mText.mpEnd && styleMgr != 0) {
    EA::Text::TextStyle* style = styleMgr->GetStyle(mTextStyle, 0);
    if (style != 0) {
    float savedSize = style->mfSize;
    if (mTextSize != 0.0f) {
        style->mfSize = mTextSize;
    }
    mLineLayout.Clear(true);
    uint32_t glyphCount = mTypesetter.LayoutParagraph(
        Data_988920(mText), Len_988920(mText), mTextBorder.mLeft, mTextBorder.mTop,
        mArea.mRight - mArea.mLeft - mTextBorder.mRight, mArea.mBottom - mArea.mTop - mTextBorder.mBottom, style, mLineLayout, 0x14);
    EA::UTFWin::Draw2D& draw2d = ctx->Begin2D(0);
    bool colorLocalized = GetManager()->ColorLocalized();
    mDropShadow.DrawTextGlyphs(
        draw2d,
        mLineLayout.mGlyphArray.mpBegin,
        mLineLayout.mGlyphLayoutInfoArray.mpBegin,
        glyphCount, mTextColor, *mText.mpBegin, colorLocalized);
    style->mfSize = savedSize;
    }
    }
    return 1;
}

template <class T> static inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
static inline uint32_t TextLength(const RetailWString& text) { return text.mpEnd - text.mpBegin; }
// @ 0x00988ad0
uint8_t WinText::CalcSize(uint32_t query, float* out)
{
    if (mText.mpBegin != mText.mpEnd) {
        TextStyleManager* styleMgr = GetTextStyleManager(1);
        if (styleMgr != 0) {
            EA::Text::TextStyle* style = styleMgr->GetStyle(mTextStyle, 0);
            if (style != 0) {
                float maxWidth = style->mfSize * g_calcSizeScale;
                mLineLayout.Clear(true);
                mTypesetter.LayoutParagraph(mText.mpBegin, TextLength(mText), 0.0f, 0.0f, maxWidth, g_calcSizeMaxBound, style, mLineLayout, 0);
                out[0] = Max(14.0f, mLineLayout.mLineMetrics.mfVisibleSpace + mTextBorder.mRight + mTextBorder.mLeft);
                out[1] = Max(14.0f, (mLineLayout.mLineMetrics.mfBaseline - mLineLayout.mLineMetrics.mfDescent) * mLineLayout.mLineCount
                                 + mTextBorder.mBottom + mTextBorder.mTop);
                return 1;
            }
        }
    }
    out[0] = 0.0f;
    out[1] = 0.0f;
    return 0;
}

// @ 0x00988c40
void WinText::AutoSize(uint32_t fitWidth)
{
    EA::RectT<float> area;
    if (GetCalcSize(&area, static_cast<uint8_t>(fitWidth), 1)) {
        SetPhysicalArea(area);
    }
    Invalidate();
}

// @ 0x00988c90
void WinText::EmbeddedCalcSize(uint32_t fitWidth)
{
    EA::RectT<float> area;
    if (GetCalcSize(&area, static_cast<uint8_t>(fitWidth), 0)) {
        SetPhysicalArea(area);
    }
}

// Every side goes through a value of its own before the rectangle is written.
struct RectValue_00988cd0 {
    float mLeft, mTop, mRight, mBottom;
    __forceinline RectValue_00988cd0(float left, float top, float right, float bottom) : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
};
static __forceinline void SetRect(EA::RectT<float>* rect, float left, float top, float right, float bottom)
{
    const RectValue_00988cd0 value(left, top, right, bottom);
    rect->mLeft = value.mLeft;
    rect->mTop = value.mTop;
    rect->mRight = value.mRight;
    rect->mBottom = value.mBottom;
}

// @ 0x00988cd0
uint8_t WinText::GetCalcSize(EA::RectT<float>* out, uint8_t fitWidth, uint8_t rightAlign)
{
    if (mText.mpBegin != mText.mpEnd) {
        TextStyleManager* styleMgr = GetTextStyleManager(1);
        if (styleMgr) {
            EA::Text::TextStyle* style = styleMgr->GetStyle(mTextStyle, 0);
            if (style) {
                if (fitWidth) {
                    mLineLayout.Clear(true);
                    mTypesetter.LayoutParagraph(mText.mpBegin, TextLength(mText), mTextBorder.mLeft, mTextBorder.mTop,
                                                mArea.mRight - mArea.mLeft - mTextBorder.mRight, g_calcSizeMaxBound, style, mLineLayout, 0);
                    SetRect(out, mArea.mLeft, mArea.mTop, mArea.mRight,
                            mArea.mTop + ((mLineLayout.mLineMetrics.mfBaseline - mLineLayout.mLineMetrics.mfDescent) * (float)(uint32_t)mLineLayout.mLineCount + mTextBorder.mBottom + mTextBorder.mTop));
                } else {
                    mLineLayout.Clear(true);
                    mTypesetter.LayoutParagraph(mText.mpBegin, TextLength(mText), mTextBorder.mLeft, mTextBorder.mTop,
                                                g_calcSizeMaxBound, g_calcSizeMaxBound, style, mLineLayout, 0);
                    if (rightAlign && style->mHAlignment == EA::Text::kHARight)
                        SetRect(out, mArea.mRight - (mLineLayout.mLineMetrics.mfSpace + mTextBorder.mRight + mTextBorder.mLeft), mArea.mTop, mArea.mRight, mArea.mBottom);
                    else
                        SetRect(out, mArea.mLeft, mArea.mTop, mArea.mLeft + (mLineLayout.mLineMetrics.mfSpace + mTextBorder.mRight + mTextBorder.mLeft), mArea.mBottom);
                }
                return 1;
            }
        }
    } else if (fitWidth) {
        SetRect(out, mArea.mLeft, mArea.mTop, mArea.mRight, mArea.mTop);
        return 1;
    } else {
        TextStyleManager* styleMgr = GetTextStyleManager(1);
        if (styleMgr) {
            EA::Text::TextStyle* style = styleMgr->GetStyle(mTextStyle, 0);
            if (style->mHAlignment == EA::Text::kHARight) {
                SetRect(out, mArea.mRight, mArea.mTop, mArea.mRight, mArea.mTop);
                return 1;
            }
            SetRect(out, mArea.mLeft, mArea.mTop, mArea.mLeft, mArea.mTop);
            return 1;
        }
    }
    return 0;
}

// @ 0x00988f60
char WinText::OnAutoSize(uint32_t query, float* out)
{
    if (CalcSize(query, out)) {
        Invalidate();
    }
    return 1;
}
extern "C" char vtbl_cEditorResource[];

// @ 0x00988f90
void WinText::Destroy()
{
    void** slots = reinterpret_cast<void**>(this);
    slots[0] = g_vtblWinText;
    slots[1] = g_vtblWinTextIWindow;
    slots[0x20c / 4] = g_vtblWinTextIWinText;
    mLineLayout.~LineLayout();
    mTypesetter.~Typesetter();
    slots[0x20c / 4] = vtbl_cEditorResource;
    DestroyWindow();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014085f0[];
extern "C" unsigned char g_014453d0[];
extern "C" unsigned char g_01445410[];
extern "C" unsigned char g_01445530[];
struct C_00830150_s00989000 { void FUN_00830150(unsigned int); };
struct C_00898bd0_s00989000 { void FUN_00898bd0(unsigned int); };
struct C_0089d820_s00989000 { void FUN_0089d820(unsigned int); };
struct C_00962a10_s00989000 { void FUN_00962a10(); };
// @ 0x00989000
WinText* WinText::Construct()
{
    int t1002 = (int)this;
    ((C_00962a10_s00989000*)this)->FUN_00962a10();
    *(volatile int*)((char*)t1002 + 524) = (int)g_014085f0;
    *(int*)t1002 = (int)g_01445530;
    *(int*)((char*)t1002 + 4) = (int)g_01445410;
    *(int*)((char*)t1002 + 524) = (int)g_014453d0;
    *(int*)((char*)t1002 + 528) = (int)((-1));
    *(float*)((char*)t1002 + 532) = (float)(float)0;
    _ReadWriteBarrier();
    *(float*)((char*)t1002 + 536) = (float)(float)0;
    *(float*)((char*)t1002 + 540) = (float)(float)0;
    *(float*)((char*)t1002 + 544) = (float)(float)0;
    *(float*)((char*)t1002 + 548) = (float)(float)0;
    ((C_0089d820_s00989000*)(t1002 + 552))->FUN_0089d820(0);
    ((C_00898bd0_s00989000*)(t1002 + 1880))->FUN_00898bd0(0);
    int t1017 = t1002 + 2060;
    *(int*)((char*)t1002 + 2056) = 0;
    *(int*)t1017 = 0;
    *(int*)((char*)t1017 + 4) = 2;
    *(int*)((char*)t1017 + 8) = 3;
    *(float*)((char*)t1017 + 20) = (float)(float)0;
    *(float*)((char*)t1017 + 24) = (float)(float)0;
    *(float*)((char*)t1017 + 12) = (float)(float)0;
    *(float*)((char*)t1017 + 16) = (float)(float)0;
    *(int*)((char*)t1017 + 36) = 0;
    ((C_00830150_s00989000*)t1017)->FUN_00830150(2);
    return (WinText*)t1002;
}

// @ 0x009890d0
WinText* WinText::ScalarDeletingDtor(uint8_t flags)
{
    void** slots = reinterpret_cast<void**>(this);
    slots[0] = g_vtblWinText;
    slots[1] = g_vtblWinTextIWindow;
    slots[0x20c / 4] = g_vtblWinTextIWinText;
    mLineLayout.~LineLayout();
    mTypesetter.~Typesetter();
    slots[0x20c / 4] = vtbl_cEditorResource;
    DestroyWindow();
    if (flags & 1) {
        EA::UTFWin::MultiHeapObject::operator delete(this);
    }
    return this;
}

// @ 0x00989130
IWinTextBase* WinText::CreateDefault(int color, uint32_t styleId)
{
    void* mem = AllocAligned(sizeof(WinText), 4, (char const*)("UTFWin/WinText"), (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    if (mem != 0) {
        WinText* text = static_cast<WinText*>(mem)->Construct();
        if (text != 0) {
            IWinTextBase* iface = static_cast<IWinTextBase*>(text);
            if (iface != 0) {
                iface->SetTextColor(static_cast<uint32_t>(color));
                IWindowBase* win = iface->AsIWindow();
                win->SetTextStyle(styleId);
            }
            return iface;
        }
    }
    return 0;
}

// 0x00832580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00831810/s00831810.cpp.
#include "EA/Stopwatch.h"
#include "cSPUIAnimator.h"
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29(float, float);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28(float, float);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013f6b3c[];

// @ 0x00832580
extern "C" void __fastcall FUN_00832580(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1018;
    int t1021;
    int t1024;
    float v_l20;
    int t1027;
    int v_l16[4];
    float t1031;
    float t1032;
    float t1035;
    float t1036;
    int t1037;
    int t1043;
    int t1047;
    int t1048;
    int t1049;
    int t1053;
    int t1057;
    int t1058;
    int t1062;
    int t1066;
    int t1069;
    int t1070;
    int t1072;
    int t1073;
    int t1074;
    int t1077;
    int t1080;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 100));
    t1007 = (int)((il2c_vc0*)(t1003))->s4();
    t1010 = (int)(*(int*)((char*)(t1002) + 136));
    t1011 = (int)(t1007);
    t1014 = (int)(t1011);
    ((il2c_vc1*)(t1014))->s32((int)(t1010));
    t1018 = (int)(*(int*)((char*)(t1002) + 96));
    t1021 = (int)((il2c_vc2*)(t1018))->s14();
    t1024 = (int)(*(int*)((char*)(t1002) + 100));
    v_l20 = (float)(((float)*(float*)((char*)(t1021) + 12) - (float)*(float*)((char*)(t1021) + 4)));
    t1027 = (int)((int)&v_l16);
    ((il2c_vc3*)(t1024))->s8((int)(t1027), (int)((int)1), (int)((int)1));
    t1031 = (float)((*(float*)&v_l16[3]));
    t1032 = (float)(t1031 - (*(float*)&v_l16[1]));
    t1035 = (float)((*(float*)&v_l16[2]));
    t1036 = (float)(t1035 - (*(float*)&v_l16));
    t1037 = (int)(t1011);
    ((il2c_vc4*)(t1037))->s29((float)(t1036), (float)(t1032));
    t1043 = (int)(t1011);
    ((il2c_vc5*)(t1043))->s28((float)((float)0), (float)(v_l20));
    t1047 = (int)(*(int*)((char*)(t1002) + 100));
    t1048 = (int)(t1002 + (int)64);
    t1049 = (int)(t1048);
    ((cSPUIAnimator*)(t1049))->RemoveAnimation((EA::COM::IRefCount *)(t1047), (unsigned int)((int)102687528));
    t1053 = (int)(t1002 + (int)16);
    ((EA::Stopwatch*)(t1053))->Stop();
    t1057 = (int)(*(int*)((char*)(t1002) + 100));
    t1058 = (int)(t1048);
    ((cSPUIAnimator*)(t1058))->RemoveAnimation((EA::COM::IRefCount *)(t1057), (unsigned int)((int)102687527));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 57) != (unsigned char)0) {
        t1062 = (int)(t1002);
        ((DebugConsole*)(t1062))->StateCheck();
    }
    *(unsigned char*)((char*)(t1002) + 56) = (unsigned char)((int)0);
    t1066 = (int)((int)operator new[]((unsigned int)((int)64), (char const *)((int)g_013f6b3c), (int)((int)0), (unsigned int)((int)0), (char const *)((int)0), (int)((int)0)));
    if (t1066 != (int)0) {
        *(int*)((char*)(t1066) + 48) = (int)((int)102794110);
        *(int*)((char*)(t1066)) = (int)((int)g_013eb90c);
        t1069 = (int)((int)0);
        t1070 = (int)(t1066 + (int)4);
        _InterlockedExchange((long volatile*)(t1070), (long)(t1069));
        *(int*)((char*)(t1066)) = (int)((int)g_013eb844);
        *(int*)((char*)(t1066) + 56) = (int)((int)0);
        t1072 = (int)(t1066);
    } else {
        t1072 = (int)((int)0);
    }
    *(int*)((char*)(t1072) + 8) = (int)(t1002);
    t1073 = (int)(*(int*)((char*)(t1002) + 60));
    *(int*)((char*)(t1072) + 16) = (int)(t1073);
    t1074 = (int)((int)::EA::Messaging::GetServer());
    t1077 = (int)(*(int*)((char*)(t1072) + 48));
    t1080 = (int)(t1074);
    ((il2c_vc6*)(t1080))->s6((int)(t1077), (int)(t1072), (int)((int)0), (int)((int)0));
    return;
}

extern const PropertyDesc g_PropertyDesc_014194b4;
// @ 0x0081ae60
template struct SinglePropertyObject<&g_PropertyDesc_014194b4>;
extern const PropertyDesc g_PropertyDesc_01419b14;
// @ 0x0081d4e0
template struct SinglePropertyObject<&g_PropertyDesc_01419b14>;
extern const PropertyDesc g_PropertyDesc_0141ad20;
// @ 0x008340d0
template struct SinglePropertyObject<&g_PropertyDesc_0141ad20>;
extern const PropertyDesc g_PropertyDesc_014405f4;
// @ 0x009575b0
template struct SinglePropertyObject<&g_PropertyDesc_014405f4>;
extern const PropertyDesc g_PropertyDesc_01440b08;
// @ 0x00960520
template struct SinglePropertyObject<&g_PropertyDesc_01440b08>;
extern const PropertyDesc g_PropertyDesc_01440f88;
// @ 0x00964860
template struct SinglePropertyObject<&g_PropertyDesc_01440f88>;
extern const PropertyDesc g_PropertyDesc_014415e4;
// @ 0x009681e0
template struct SinglePropertyObject<&g_PropertyDesc_014415e4>;
extern const PropertyDesc g_PropertyDesc_01441d3c;
// @ 0x0096bcd0
template struct SinglePropertyObject<&g_PropertyDesc_01441d3c>;

// Same shape as s009515e0's AnimationCurve::GetProperty (0x00951650): fills a
// PropertyRef with the curve descriptor, this, count 1 and the slot-5 vtable call.

struct TypeDesc_00988aa0 { int x; };
extern const TypeDesc_00988aa0 kCurveDesc_00988aa0;   // 0x1445398

struct PropertyRef_00988aa0 {
    const TypeDesc_00988aa0* type;
    void* obj;
    int count;
    int value;
};

struct AnimCurve_00988aa0 {
    virtual void pv0();
    virtual void pv1();
    virtual void pv2();
    virtual int  pv3();
    virtual void pv4();
    virtual int  f5();                                // slot 5, offset 0x14
    void GetProperty(PropertyRef_00988aa0* out);
};

// @ 0x00988aa0
void AnimCurve_00988aa0::GetProperty(PropertyRef_00988aa0* out)
{
    out->type = &kCurveDesc_00988aa0;
    out->obj = this;
    out->count = 1;
    out->value = f5();
}
