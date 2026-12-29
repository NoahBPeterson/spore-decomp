// src/game/UTFSpore_Win32/Dialog.cpp
// Object file: UTFSpore_Win32/Dialog.obj.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_154f4dc[];
extern "C" char g_154f4e0[];
extern "C" char g_154f4e4[];
extern "C" char g_154f4e8[];
extern "C" char g_154f4ec[];
extern "C" char g_154f4f0[];
extern "C" char g_154f4f4[];
extern "C" char g_154f4f8[];
extern "C" char g_154f4fc[];
extern "C" char g_154f500[];
extern "C" char g_154f504[];
extern "C" char g_154f508[];
extern "C" char g_154f50c[];

extern "C" unsigned __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/UTFWinControls/IButtonDrawable.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWinControls/IWinText.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "SP/GameNounManagerHelpers.h"
struct Batch2D;
struct IRenderMode;
extern wchar_t gEmptyString16[];  // 0x01667bac
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    Batch2D* Begin2D(IRenderMode*);  // 0x0095bc10
};
struct UIMessage;
struct cSPUIPosseItem_s00e2_4700 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    bool CustomWindowDoMessage(UIMessage*);  // 0x00950bb0
};
class IWinTextBase;
class WinText {  // defined in UTFSpore_Win32/text1.cpp
public:
    static IWinTextBase* CreateDefault(int color, unsigned int styleId);  // 0x989130
};
struct WindowLayout {  // defined in UTFSpore_Win32/Window.cpp
    void SerUpdate();  // 0x009614a0
    virtual bool OnRebuild(EA::UTFWin::RenderContext& ctx);
    virtual void SetFlag(unsigned int flag, bool value);
    virtual bool Shutdown();
    virtual ~WindowLayout();
};

#define PV(n) virtual void pv##n()

namespace EA {

// Local RectF with user-defined copy ctor (EA::RectT<float> lacks one, changing value-copy codegen).
struct RectF {
    float x1, y1, x2, y2;
    RectF() {}
    RectF(float l, float t, float r, float b) : x1(l), y1(t), x2(r), y2(b) {}
    RectF(const RectF& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
    RectF& operator=(const RectF& r) { x1 = r.x1; y1 = r.y1; x2 = r.x2; y2 = r.y2; return *this; }
    float Width() const  { return x2 - x1; }
    float Height() const { return y2 - y1; }
    void  Union(const RectF& r)
    {
        if (x1 > r.x1) x1 = r.x1;
        if (y1 > r.y1) y1 = r.y1;
        if (r.x2 > x2) x2 = r.x2;
        if (r.y2 > y2) y2 = r.y2;
    }
};

struct Point2F {
    float x;
    float y;
    Point2F() {}
    Point2F(float x_, float y_) : x(x_), y(y_) {}
    Point2F(const Point2F& other) : x(other.x), y(other.y) {}
};

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};

struct IRefCounted {
    virtual int AddRef();   // +0x00
    virtual int Release();  // +0x04
};

template <class T>
struct RefPtr : AutoRefCount<T> {
    RefPtr& operator=(T* pObject)
    {
        if (pObject != this->mpObject) {
            T* const pTemp = this->mpObject;
            if (pObject)
                pObject->AddRef();
            this->mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};

namespace UTFWin {

struct IDialogWindow;

struct DialogMessage {
    IDialogWindow* source;    // +0x00
    int            dst;       // +0x04
    int            eventType; // +0x08
    int            param0;    // +0x0c
    int            param1;    // +0x10
    int            param2;    // +0x14
    void*          pData;     // +0x18
};

struct IDialogWindowMgr {
    PV(0); PV(1); PV(2); PV(3);
    virtual bool  SendMsg(IDialogWindow* pTarget, IDialogWindow* pSource, DialogMessage* pMsg, int flags); // +0x10
    PV(5); PV(6); PV(7); PV(8); PV(9); PV(10); PV(11); PV(12); PV(13); PV(14);
    virtual void* GetCapture(void*);                  // +0x3c
    PV(16); PV(17); PV(18); PV(19); PV(20);
    virtual IDialogWindow* GetCapture2(int);          // +0x54
    virtual void  SetCapture(int, void*);             // +0x58
    virtual void  SetCapture2(int, IDialogWindow*);   // +0x5c
};

struct IDialogWindowMgrCursor {
    PV(0); PV(1); PV(2); PV(3); PV(4); PV(5); PV(6); PV(7);
    PV(8); PV(9); PV(10); PV(11); PV(12); PV(13); PV(14);
    virtual Point2F GetCursorLocation();              // +0x3c
};

extern const int kWindowNodeOffset;  // 0x01440aec, from a child list's node to its window

struct WindowIterator {
    WindowIterator(const WindowIterator& other) : mpNode(other.mpNode) {}
    IDialogWindow* operator*() const { return (IDialogWindow*)((char*)mpNode + kWindowNodeOffset); }
    WindowIterator& operator++() { mpNode = *(void**)mpNode; return *this; }
    bool operator!=(const WindowIterator& other) const { return mpNode != other.mpNode; }

    void* mpNode;  // +0x00
};

// Local IWindow vtable view: EA/UTFWin/IWindow.h only declares IUnknown32 (4 slots).
struct IDialogWindow {
    PV(0); PV(1); PV(2); PV(3); PV(4);
    virtual IDialogWindowMgr* GetWindowManager();     // +0x14  slot 5
    PV(6);
    virtual uint32_t GetId();                         // +0x1c  slot 7
    PV(8); PV(9); PV(10); PV(11); PV(12); PV(13);
    virtual const RectF& GetRealArea();               // +0x38  slot 14
    PV(15); PV(16); PV(17); PV(18); PV(19);
    virtual void SetControlID(uint32_t id);           // +0x50  slot 20
    PV(21); PV(22); PV(23);
    virtual void SetArea(const RectF& area);          // +0x60  slot 24
    PV(25);
    virtual void SetSize(float w, float h);           // +0x68  slot 26
    PV(27); PV(28); PV(29);
    virtual void SetCursor(int id);                   // +0x78  slot 30
    virtual void SetFlag(uint32_t flag, int value);   // +0x7c  slot 31
    virtual void SetCaption(const wchar_t* caption);  // +0x80  slot 32
    virtual void SetTextFontID(uint32_t id);          // +0x84  slot 33
    PV(34); PV(35);
    virtual int  Invalidate();                        // +0x90  slot 36
    PV(37); PV(38); PV(39); PV(40); PV(41); PV(42); PV(43); PV(44); PV(45); PV(46); PV(47);
    PV(48);
    virtual Point2F ScreenToWindowPt(Point2F pt);     // +0xc4  slot 49
    PV(50);
    virtual WindowIterator ChildBegin();              // +0xcc  slot 51
    virtual WindowIterator ChildEnd();                // +0xd0  slot 52
    PV(53);
    virtual void AddWindow(IDialogWindow* pWindow);   // +0xd8  slot 54
    PV(55);
    virtual void DisposeWindowFamily(IDialogWindow* pWindow); // +0xe0 slot 56
    PV(57); PV(58); PV(59); PV(60); PV(61); PV(62); PV(63); PV(64); PV(65); PV(66); PV(67); PV(68);
    virtual void UpdateWindow(void* local);           // +0x114 slot 69

    __forceinline void WinSetFlag(uint32_t flag, int value) { ((::WindowLayout*)this)->::WindowLayout::SetFlag(flag, value != 0); }
};

struct DialogParentWindow {
    void* mPrimaryVtbl;
    IDialogWindow mIWindow;
};

// Local IDrawable view: EA/UTFWin/IDrawable.h declares IStdDrawable slots 4-7 instead of IDrawable's.
struct IDialogDrawable {
    virtual int   AddRef();
    virtual int   Release();
    PV(2);
    virtual void* Cast(uint32_t type);                                 // +0x0c
    PV(4); PV(5);
    virtual bool  GetDimensions(Vec2* dst, int state, int index);      // +0x18
    PV(7); PV(8);
    virtual void* FindWindow(uint32_t id);                             // +0x0c? (ICompContainer slot 3)
};

struct ICompContainer {
    PV(0); PV(1); PV(2);
    virtual void* FindWindow(unsigned int id);                         // +0x0c
    virtual void  AddComponent(void* arg, const RectF* r, void* local); // +0x10
};

struct Batch2D {
    PV(0);
    virtual void SetColor(uint32_t color);                             // +0x04  slot 1
    PV(2); PV(3); PV(4); PV(5); PV(6); PV(7); PV(8); PV(9); PV(10); PV(11); PV(12); PV(13);
    virtual void DrawRect(float x1, float y1, float x2, float y2);     // +0x38  slot 14
    virtual void DrawQuad(const Vec2* tl, const Vec2* tr, const Vec2* br, const Vec2* bl); // +0x3c slot 15
    PV(16); PV(17); PV(18); PV(19); PV(20); PV(21);
    virtual void DrawImage(const RectF* area, Image* img, const RectF* uv); // +0x58 slot 22
};

struct DialogRenderContext {
};

struct WindowVt {
    PV(0); PV(1); PV(2); PV(3); PV(4); PV(5); PV(6); PV(7); PV(8); PV(9);
    PV(10); PV(11); PV(12); PV(13); PV(14); PV(15); PV(16); PV(17); PV(18); PV(19);
    PV(20); PV(21); PV(22); PV(23); PV(24); PV(25); PV(26); PV(27); PV(28); PV(29);
    PV(30); PV(31); PV(32); PV(33); PV(34);
    virtual bool Refresh();                                            // +0x8c  slot 35
    virtual int  GetComponentAt(float x, float y);                     // +0x90  slot 36
    virtual void SetSize(float w, float h);                            // +0x94  slot 37
    virtual void GetMinSize(float& w, float& h);                       // +0x98  slot 38
    virtual void GetMaxSize(float& w, float& h);                       // +0x9c  slot 39
    virtual void UpdateLayout(int mode);                               // +0xa0  slot 40

    void Window_InvalidateLayout(); // 0x009609b0
    __forceinline void Window_Shutdown() { ((::WindowLayout*)this)->::WindowLayout::Shutdown(); }
    void WindowCtor();              // 0x00962a10
    __forceinline void WindowDtor() { ((::WindowLayout*)this)->::WindowLayout::~WindowLayout(); }
};

}  // namespace UTFWin

namespace UTFWinControls {

using UTFWin::Batch2D;
using UTFWin::DialogMessage;
using UTFWin::DialogParentWindow;
using UTFWin::DialogRenderContext;
using UTFWin::ICompContainer;
using UTFWin::IDialogDrawable;
using UTFWin::IDialogWindow;
using UTFWin::IDialogWindowMgr;
using UTFWin::Image;
using UTFWin::WindowIterator;
using UTFWin::WindowVt;

// Local IWinText retail vtable view: EA/UTFWinControls/IWinText.h shifts slots 7..13 by -1 vs retail.
struct IWinTextRetail {
    virtual int   AddRef();
    virtual int   Release();
    PV(2); PV(3);
    virtual IDialogWindow* ToWindow();                                // +0x10  slot 4
    PV(5); PV(6); PV(7); PV(8); PV(9);
    virtual void SetTextColor(uint32_t color);                        // +0x28  slot 10
    PV(11); PV(12); PV(13);
    virtual void SetTextBorders(float l, float t, float r, float b);  // +0x38  slot 14
};

class WinButton {  // defined in UTFSpore_Win32/Button.cpp
public:
    static IWinButton* __cdecl CreateDefault(uint32_t type, uint32_t flags, uint32_t groupId); // 0x9671c0
};

enum {
    kDialogTitleText   = 0x04,
    kDialogTitleBar    = 0x08,
    kDialogCloseButton = 0x10,
    kDialogComponents  = 0x20
};

enum {
    kComponentClient = 0, kComponentTitle, kComponentLeft, kComponentRight, kComponentTop,
    kComponentBottom, kComponentTopLeft, kComponentTopRight, kComponentBottomLeft,
    kComponentBottomRight, kComponentCount
};

struct WString {
    const wchar_t* mpBegin;    // +0x00
    const wchar_t* mpEnd;      // +0x04
    const wchar_t* mpCapacity; // +0x08
    void assign(const wchar_t* first, const wchar_t* last);
};

struct IWinRef {
    PV(0); PV(1); PV(2); PV(3);
    virtual void* QueryLayout(); // +0x10
};

struct ILayout {
    PV(0); PV(1); PV(2); PV(3); PV(4); PV(5); PV(6);
    virtual void* GetWindow();   // +0x1c
};

struct MsgArg {
    int          mSrc;
    int          mDst;
    unsigned int mType;
    void*        mPtr;
    int          mResult;
    int          mReserved0;
    int          mReserved1;
};

struct DictIface {
    PV(0); PV(1); PV(2); PV(3); PV(4); PV(5); PV(6); PV(7);
    PV(8); PV(9); PV(10); PV(11); PV(12); PV(13); PV(14); PV(15);
    PV(16); PV(17); PV(18); PV(19); PV(20); PV(21); PV(22); PV(23);
    virtual void  SetValue(void* n); // +0x60
    virtual void* GetValue();        // +0x64
};

struct DialogState {
    uint32_t   mBaseData[6]; // +0x00
    void*      mpValue;      // +0x18
    DictIface* mpHook;       // +0x1c

    void  SetValue(void* p); // 0x0096bd60
    void* GetValue();        // 0x0096bdb0
};

struct DrawParam {
    int field0;
    int index; // +0x04
};

extern "C" char g_13fa72c[];
extern "C" char g_14095cc[];
extern "C" char g_1441df8[];
extern "C" char g_1441de0[];
extern "C" char g_1441db8[];
extern "C" char g_1440fe8[];
extern "C" char g_1441fd8[];
extern "C" char g_1441eb8[];
extern "C" char g_1441e48[];
extern "C" char g_13eb938[];

class DialogDrawable {
public:
    void*    mVtable0;                    // +0x00
    void*    mVtable1;                    // +0x04
    uint32_t mRefCount;                   // +0x08
    void*    mVtable2;                    // +0x0c
    uint32_t mnBackgroundFillColor;       // +0x10
    uint32_t mnBackImageBlitMode;         // +0x14
    Image*   mComponentImage[kComponentCount]; // +0x18

    void* AsInterface(uint32_t type);                                    // 0x0096ba00
    bool  GetNaturalSize(Vec2* dst, int state, int index);               // 0x0096ba30
    void* BaseAsInterface(uint32_t type)
    {
        using EA::UTFWin::CustomDrawable;
        CustomDrawable* pBase = reinterpret_cast<CustomDrawable*>(this);
        return pBase->CustomDrawable::AsInterface(static_cast<EA::COM::InterfaceId>(type));
    }
    DialogDrawable();                                                     // 0x0096e000
    void  CreateRenderables(DialogRenderContext*, const RectF*, const DrawParam*); // 0x0096d6d0
};

struct ImageTable {
    void*    mVtable;        // +0x00
    void*    mpBackground;   // +0x04
    uint32_t mBlitMode;      // +0x08
    void*    mpImages[10];   // +0x0c

    void SetImage(unsigned idx, void* p); // 0x0096bb10
    void GetBackground(void** out);       // 0x0096bb50
    void SetBlitMode(unsigned mode);      // 0x0096bb60
    void GetBlitMode(void** out);         // 0x0096bb70
};

class WinDialog;

struct WinDialogWindowSub {
    void InvalidateAndLayout(); // 0x0096b680
};

struct IWinDialog {
    PV(0); PV(1); PV(2); PV(3); PV(4); PV(5); PV(6); PV(7);
    virtual void AutoSize();                     // +0x20  slot 8  (0x0096dc70)
    PV(9); PV(10); PV(11); PV(12); PV(13); PV(14); PV(15); PV(16);
    virtual void SetTitleText(const wchar_t* p); // +0x44  slot 17 (0x0096e350)
    PV(18); PV(19); PV(20); PV(21); PV(22); PV(23); PV(24); PV(25); PV(26); PV(27);

    uint32_t mSubFlags04;                  // +0x04 (0x210 in WinDialog)
    int      mnDialogFlags;                // +0x08 (0x214 in WinDialog)
    uint32_t mnSelectedComponent;          // +0x0c
    float    mnCursorOffsetX;              // +0x10
    float    mnCursorOffsetY;              // +0x14
    void*    mpCloseButtonDrawable;        // +0x18
    void*    mpCloseButton;                // +0x1c
    void*    mpTitleText;                  // +0x20
    RectF    mrComponentArea[10];          // +0x24
    RectF    mrClientArea;                 // +0xc4
    RectF    mfClientAreaBorder;           // +0xd4 (0x2e0 in WinDialog)
    RectF    mfTitleTextBorder;            // +0xe4
    RectF    mfCloseButtonBorder;          // +0xf4
    float    mfMaxW;                       // +0x104
    float    mfMaxH;                       // +0x108
    float    mfMinW;                       // +0x10c
    float    mfMinH;                       // +0x110
    int      mnTitleTextColor;             // +0x114
    int      mnTitleTextStyle;             // +0x118
    WString  msTitleText;                  // +0x11c

    void SetFlags(int f);                                  // 0x0096b400
    void SetLocalBorder(float, float, float, float);       // 0x0096b710
    void SetTitleTextStyle(int v);                         // 0x0096b770
    void SetTitleBorder(float, float, float, float);       // 0x0096b7b0
    void SetCloseBorder(float, float, float, float);       // 0x0096b850
    void SetTitleTextColor(int v);                         // 0x0096b900
    void SetMinSize(float w, float h);                     // 0x0096b930
    void SetMaxSize(float w, float h);                     // 0x0096b990
};

// Retail EA::UTFWin::Window is 0x20c bytes (dev header Window.h is 0x1f8), so Window fields are laid out directly.
class WinDialog : public WindowVt, public IDialogWindow {
public:
    void*            mNodeVtable;          // +0x08
    void*            mHeapVtable;          // +0x0c
    uint32_t         mWindowState[9];      // +0x10..+0x33
    IDialogWindowMgr*   mpWinMgr;          // +0x34
    DialogParentWindow* mpWinParent;       // +0x38
    uint32_t         mChildList[17];       // +0x3c..+0x7f
    void*            mpOwner;              // +0x80
    void*            mpAltOwner;           // +0x84
    RectF            mArea;                // +0x88
    uint32_t         mTransformData[80];   // +0x98..+0x1d7
    int              mShadeColor;          // +0x1d8
    int              mFillColor;           // +0x1dc
    IDialogDrawable* mpDrawable;           // +0x1e0
    uint32_t         mRendererData[10];    // +0x1e4..+0x20b
    void*            mDialogVtable;        // +0x20c
    bool             mbRefresh;            // +0x210
    uint8_t          mRefreshPad[3];       // +0x211
    uint32_t         mnDialogFlags;        // +0x214
    int              mnSelectedComponent;  // +0x218
    float            mnCursorOffsetX;      // +0x21c
    float            mnCursorOffsetY;      // +0x220
    RefPtr<IButtonDrawable> mpCloseButtonDrawable; // +0x224
    RefPtr<IWinButton>      mpCloseButton;         // +0x228
    RefPtr<IWinTextRetail>  mpTitleText;           // +0x22c
    RectF            mrComponentArea[10];  // +0x230
    RectF            mrClientArea;         // +0x2d0
    RectF            mfClientAreaBorder;   // +0x2e0
    RectF            mfTitleTextBorder;    // +0x2f0
    RectF            mfCloseButtonBorder;  // +0x300
    float            mfMaxW;               // +0x310
    float            mfMaxH;               // +0x314
    float            mfMinW;               // +0x318
    float            mfMinH;               // +0x31c
    uint32_t         mnTitleTextColor;     // +0x320
    uint32_t         mnTitleTextStyle;     // +0x324
    WString          msTitleText;          // +0x328

    void SetRefreshFlag(unsigned v);                              // 0x0096b6a0
    bool OnMouseUp(int, int, int, unsigned flags);                // 0x0096b600
    bool OnMouseDown(float x, float y, unsigned nModifiers, unsigned nButton); // 0x0096b460
    bool OnMouseMove(float a, float b, float c);                  // 0x0096bdd0
    bool DoMessage(void* msg);                                    // 0x0096c430
    int  HitTestComponent(float x, float y);                      // 0x0096c4c0
    bool OnRebuild(void* arg);                                    // 0x0096c5d0
    bool Refresh();                                               // 0x0096c6f0
    void SetSize(float w, float h);                               // 0x0096d2f0
    void GetMinSize(float& w, float& h);                          // 0x0096d3f0
    void GetMaxSize(float& w, float& h);                          // 0x0096d500
    WinDialog* Init();                                            // 0x0096e0c0
    void Destroy();                                               // 0x0096e260
};

}  // namespace UTFWinControls
}  // namespace EA

// A scale or an offset passed by value.
struct BltPair {
    float x, y;
    BltPair(float ax, float ay) : x(ax), y(ay) {}
    BltPair(const BltPair& other) : x(other.x), y(other.y) {}
};
extern "C" void FUN_0095c5f0(EA::UTFWin::Batch2D*, const EA::RectF*, const EA::RectF*, EA::UTFWin::Image*, BltPair scale, BltPair offset) throw(...);
namespace EA { namespace UTFWin { struct Canvas; struct Image_s0095_d000; namespace Drawing {
void __cdecl BltEdgeStretch(Canvas*, const float*, const float*, Image_s0095_d000*, const float*, float, float);   // 0x0095d000
} } }
// Its definition takes the scale as two floats; here it is one object passed by value.
typedef void(__cdecl* BltEdgeStretchFn)(EA::UTFWin::Batch2D*, const EA::RectF*, const EA::RectF*, EA::UTFWin::Image*, const EA::RectF* slices, BltPair scale);
extern "C" void FUN_0095ca40(EA::UTFWin::Batch2D*, const EA::RectF*, const EA::RectF*, EA::UTFWin::Image*, const EA::RectF* slices, BltPair scale) throw(...);

static __forceinline int ImageWidth(EA::UTFWin::Image* image) { return *(const int*)image->mSize; }

using namespace EA::UTFWin;
using namespace EA::UTFWinControls;

// @ 0x0096b350
const char* __stdcall FUN_0096b350(int) { return "DialogDrawable"; }

// @ 0x0096b380
void __fastcall WinDialog_UpdateLayoutAndSerialize(WinDialog* this_)
{
    this_->UpdateLayout(1);
    return ((WindowLayout*)this_)->SerUpdate();
}

// @ 0x0096b3a0
bool __fastcall WinDialog_Init(WinDialog* this_)
{
    if (SP::AlwaysTrue()) {
        this_->UpdateLayout(1);
        return true;
    }
    return false;
}

// @ 0x0096b400
void IWinDialog::SetFlags(int f)
{
    if (mnDialogFlags != f) {
        mnDialogFlags = f;
        return ((WindowVt*)((char*)this - 0x20c))->UpdateLayout(1);
    }
}

// The left button picks the part of the frame to move or size the dialog by; from then on the mouse is captured.
// @ 0x0096b460
bool WinDialog::OnMouseDown(float x, float y, unsigned nModifiers, unsigned nButton)
{
    enum { kFlagMovable = 1, kFlagSizable = 2 };
    if (nButton == EA::UTFWin::Message::kModifierLMB) {
        mnSelectedComponent = GetComponentAt(x, y);
        if (mnSelectedComponent != -1) {
            switch (mnSelectedComponent) {
            case kComponentClient:
            case kComponentTitle:
                if (!(mnDialogFlags & kFlagMovable))
                    mnSelectedComponent = -1;
                break;
            case kComponentLeft:
            case kComponentRight:
            case kComponentTop:
            case kComponentBottom:
            case kComponentTopLeft:
            case kComponentTopRight:
            case kComponentBottomLeft:
            case kComponentBottomRight:
                if (!(mnDialogFlags & kFlagSizable))
                    mnSelectedComponent = -1;
                break;
            }
            if (mnSelectedComponent != -1) {
                EA::Point2F pt = mpWinParent->mIWindow.ScreenToWindowPt(
                    reinterpret_cast<UTFWin::IDialogWindowMgrCursor*>(mpWinMgr)->GetCursorLocation());
                switch (mnSelectedComponent) {
                case kComponentRight:
                case kComponentBottom:
                case kComponentBottomRight:
                    mnCursorOffsetX = mArea.x2 - pt.x;
                    mnCursorOffsetY = mArea.y2 - pt.y;
                    break;
                case kComponentClient:
                case kComponentTitle:
                case kComponentLeft:
                case kComponentTop:
                case kComponentTopLeft:
                    mnCursorOffsetX = pt.x - mArea.x1;
                    mnCursorOffsetY = pt.y - mArea.y1;
                    break;
                case kComponentBottomLeft:
                    mnCursorOffsetX = pt.x - mArea.x1;
                    mnCursorOffsetY = mArea.y2 - pt.y;
                    break;
                case kComponentTopRight:
                    mnCursorOffsetX = mArea.x2 - pt.x;
                    mnCursorOffsetY = pt.y - mArea.y1;
                    break;
                }
                if (mpWinMgr->GetCapture2(1) != static_cast<IDialogWindow*>(this))
                    mpWinMgr->SetCapture(1, static_cast<IDialogWindow*>(this));
            }
        }
        static_cast<IDialogWindow*>(this)->Invalidate();
        return true;
    }
    return false;
}

// @ 0x0096b600
bool WinDialog::OnMouseUp(int, int, int, unsigned flags)
{
    if ((flags & 8) == 0) {
        if (mpWinMgr->GetCapture2(1) == static_cast<IDialogWindow*>(this))
            mpWinMgr->SetCapture2(1, static_cast<IDialogWindow*>(this));

        mnSelectedComponent = -1;
        ((IDialogWindow*)((char*)this + 4))->Invalidate();
        return true;
    }
    return false;
}

// @ 0x0096b660
bool __fastcall WinDialog_OnTick(WinDialog* this_)
{
    this_->Refresh();
    return true;
}

// @ 0x0096b680
void WinDialogWindowSub::InvalidateAndLayout()
{
    ((WindowVt*)((char*)this - 4))->UpdateLayout(1);
    return ((WindowVt*)this)->Window_InvalidateLayout();
}

// @ 0x0096b6a0
void WinDialog::SetRefreshFlag(unsigned v)
{
    if (*(unsigned char*)&mbRefresh != (unsigned char)v) {
        *(unsigned char*)&mbRefresh = (unsigned char)v;
        ((IDialogWindow*)((char*)this + 4))->SetFlag(8, (int)v);
    }
}

// @ 0x0096b710
void IWinDialog::SetLocalBorder(float a, float b, float c, float d)
{
    mfClientAreaBorder.x1 = a;
    mfClientAreaBorder.y1 = b;
    mfClientAreaBorder.x2 = c;
    mfClientAreaBorder.y2 = d;
    ((WindowVt*)((char*)this - 0x20c))->UpdateLayout(1);
}

// @ 0x0096b770
void IWinDialog::SetTitleTextStyle(int v)
{
    mnTitleTextStyle = v;
    return ((WindowVt*)((char*)this - 0x20c))->UpdateLayout(1);
}

// @ 0x0096b7b0
void IWinDialog::SetTitleBorder(float a, float b, float c, float d)
{
    mfTitleTextBorder.x1 = a;
    mfTitleTextBorder.y1 = b;
    mfTitleTextBorder.x2 = c;
    mfTitleTextBorder.y2 = d;
    ((WindowVt*)((char*)this - 0x20c))->UpdateLayout(1);
}

// @ 0x0096b850
void IWinDialog::SetCloseBorder(float a, float b, float c, float d)
{
    mfCloseButtonBorder.x1 = a;
    mfCloseButtonBorder.y1 = b;
    mfCloseButtonBorder.x2 = c;
    mfCloseButtonBorder.y2 = d;
    ((WindowVt*)((char*)this - 0x20c))->UpdateLayout(1);
}

// @ 0x0096b900
void IWinDialog::SetTitleTextColor(int v)
{
    mnTitleTextColor = v;
    return ((WindowVt*)((char*)this - 0x20c))->UpdateLayout(1);
}

// @ 0x0096b930
void IWinDialog::SetMinSize(float w, float h)
{
    mfMinW = w;
    mfMinH = h;
    ((WindowVt*)((char*)this - 0x20c))->UpdateLayout(1);
}

// @ 0x0096b990
void IWinDialog::SetMaxSize(float w, float h)
{
    mfMaxW = w;
    mfMaxH = h;
    ((WindowVt*)((char*)this - 0x20c))->UpdateLayout(1);
}

// @ 0x0096ba00
void* DialogDrawable::AsInterface(uint32_t type)
{
    if (type != 0x6f0c6ff6u) {
        if (type != 0xeec58382u)
            return BaseAsInterface(type);
        if (this)
            return (void*)((char*)this + 4);
        return 0;
    }
    return this;
}

// @ 0x0096ba30
bool DialogDrawable::GetNaturalSize(EA::Vec2* dst, int, int index)
{
    switch (index) {
    case 0:
        if (mComponentImage[0]) {
            dst->x = (float)*(int*)((char*)mComponentImage[0] + 0x1c);
            dst->y = (float)*(int*)((char*)mComponentImage[0] + 0x20);
        }
        return true;
    case 1:
        if (mComponentImage[1]) {
            dst->y = (float)*(int*)((char*)mComponentImage[1] + 0x20);
            return true;
        }
        dst->y = 20.0f;
        return true;
    case 2:
    case 3:
        dst->x = 3.0f;
        return true;
    case 4:
    case 5:
        dst->y = 3.0f;
        return true;
    case 6:
    case 7:
    case 8:
    case 9:
        dst->x = 3.0f;
        dst->y = 3.0f;
        return true;
    default:
        return false;
    }
}

// @ 0x0096bb10
void ImageTable::SetImage(unsigned idx, void* p)
{
    if (idx >= 10)
        return;
    if (mpImages[idx] == p)
        return;
    if (p)
        ((EA::IRefCounted*)p)->AddRef();
    EA::IRefCounted* old = (EA::IRefCounted*)mpImages[idx];
    if (old)
        old->Release();
    mpImages[idx] = p;
}

// @ 0x0096bb50
void ImageTable::GetBackground(void** out)
{ *out = mpBackground; }

// @ 0x0096bb60
void ImageTable::SetBlitMode(unsigned mode)
{
    if (mode <= 3)
        mBlitMode = mode;
}

// @ 0x0096bb70
void ImageTable::GetBlitMode(void** out)
{ *out = (void*)mBlitMode; }

// @ 0x0096bcc0
const char* __stdcall FUN_0096bcc0(int) { return "WinDialog"; }

// @ 0x0096bd00
void __fastcall WinDialog_Shutdown(WinDialog* this_)
{
    if (*(EA::IRefCounted**)((char*)this_ + 0x224)) {
        EA::IRefCounted* p = *(EA::IRefCounted**)((char*)this_ + 0x224);
        *(void**)((char*)this_ + 0x224) = 0;
        p->Release();
    }
    if (*(EA::IRefCounted**)((char*)this_ + 0x228)) {
        EA::IRefCounted* p = *(EA::IRefCounted**)((char*)this_ + 0x228);
        *(void**)((char*)this_ + 0x228) = 0;
        p->Release();
    }
    if (*(EA::IRefCounted**)((char*)this_ + 0x22c)) {
        EA::IRefCounted* p = *(EA::IRefCounted**)((char*)this_ + 0x22c);
        *(void**)((char*)this_ + 0x22c) = 0;
        p->Release();
    }
    return this_->Window_Shutdown();
}

// @ 0x0096bd60
void DialogState::SetValue(void* p)
{
    EA::IRefCounted* old = (EA::IRefCounted*)mpValue;
    if (p != old) {
        if (p)
            ((EA::IRefCounted*)p)->AddRef();
        mpValue = p;
        if (old)
            old->Release();
    }
    if (mpHook)
        return mpHook->SetValue(mpValue);
}

// @ 0x0096bdb0
void* DialogState::GetValue()
{
    DictIface* q = mpHook;
    if (q)
        return q->GetValue();
    return mpValue;
}

// @ 0x0096bdd0
bool WinDialog::OnMouseMove(float a, float b, float c)
{
    if (mpWinMgr->GetCapture2(1) == static_cast<IDialogWindow*>(this)) {
        EA::RectF rect = mArea;
        EA::Point2F pt = mpWinParent->mIWindow.ScreenToWindowPt(
            reinterpret_cast<UTFWin::IDialogWindowMgrCursor*>(mpWinMgr)->GetCursorLocation());

        switch (mnSelectedComponent) {
        case kComponentClient:
        case kComponentTitle: {
            float w = mArea.Width();
            float h = mArea.Height();
            rect.x1 = pt.x - mnCursorOffsetX;
            rect.y1 = pt.y - mnCursorOffsetY;
            rect.x2 = w + rect.x1;
            rect.y2 = h + rect.y1;
            break;
        }
        case kComponentLeft: {
            float right = rect.x2;
            float l = pt.x - mnCursorOffsetX;
            rect.x1 = l;
            if (mfMinW > right - l)
                rect.x1 = right - mfMinW;
            if (right - rect.x1 > mfMaxW)
                rect.x1 = right - mfMaxW;
            break;
        }
        case kComponentRight: {
            rect.x2 = mnCursorOffsetX + pt.x;
            if (mfMinW > rect.x2 - rect.x1)
                rect.x2 = rect.x1 + mfMinW;
            if (rect.x2 - rect.x1 > mfMaxW)
                rect.x2 = rect.x1 + mfMaxW;
            break;
        }
        case kComponentTop: {
            float bottom = rect.y2;
            float t = pt.y - mnCursorOffsetY;
            rect.y1 = t;
            if (mfMinH > bottom - t)
                rect.y1 = bottom - mfMinH;
            if (bottom - rect.y1 > mfMaxH)
                rect.y1 = bottom - mfMaxH;
            break;
        }
        case kComponentBottom: {
            rect.y2 = mnCursorOffsetY + pt.y;
            if (mfMinH > rect.y2 - rect.y1)
                rect.y2 = rect.y1 + mfMinH;
            if (rect.y2 - rect.y1 > mfMaxH)
                rect.y2 = rect.y1 + mfMaxH;
            break;
        }
        case kComponentTopLeft: {
            float right = rect.x2;
            rect.x1 = pt.x - mnCursorOffsetX;
            rect.y1 = pt.y - mnCursorOffsetY;
            if (mfMinW > right - rect.x1)
                rect.x1 = right - mfMinW;
            if (mfMinH > rect.y2 - rect.y1)
                rect.y1 = rect.y2 - mfMinH;
            if (right - rect.x1 > mfMaxW)
                rect.x1 = right - mfMaxW;
            if (rect.y2 - rect.y1 > mfMaxH)
                rect.y1 = rect.y2 - mfMaxH;
            break;
        }
        case kComponentTopRight: {
            rect.x2 = mnCursorOffsetX + pt.x;
            rect.y1 = pt.y - mnCursorOffsetY;
            if (mfMinW > rect.x2 - rect.x1)
                rect.x2 = rect.x1 + mfMinW;
            if (mfMinH > rect.y2 - rect.y1)
                rect.y1 = rect.y2 - mfMinH;
            if (rect.x2 - rect.x1 > mfMaxW)
                rect.x2 = rect.x1 + mfMaxW;
            if (rect.y2 - rect.y1 > mfMaxH)
                rect.y1 = rect.y2 - mfMaxH;
            break;
        }
        case kComponentBottomLeft: {
            float right = rect.x2;
            rect.x1 = pt.x - mnCursorOffsetX;
            rect.y2 = mnCursorOffsetY + pt.y;
            if (mfMinW > right - rect.x1)
                rect.x1 = right - mfMinW;
            if (mfMinH > rect.y2 - rect.y1)
                rect.y2 = rect.y1 + mfMinH;
            if (right - rect.x1 > mfMaxW)
                rect.x1 = right - mfMaxW;
            if (rect.y2 - rect.y1 > mfMaxH)
                rect.y2 = rect.y1 + mfMaxH;
            break;
        }
        case kComponentBottomRight: {
            rect.x2 = mnCursorOffsetX + pt.x;
            rect.y2 = mnCursorOffsetY + pt.y;
            if (mfMinW > rect.x2 - rect.x1)
                rect.x2 = rect.x1 + mfMinW;
            if (mfMinH > rect.y2 - rect.y1)
                rect.y2 = rect.y1 + mfMinH;
            if (rect.x2 - rect.x1 > mfMaxW)
                rect.x2 = rect.x1 + mfMaxW;
            if (rect.y2 - rect.y1 > mfMaxH)
                rect.y2 = rect.y1 + mfMaxH;
            break;
        }
        default:
            break;
        }
        static_cast<IDialogWindow*>(this)->SetArea(rect);
    } else {
        int r = GetComponentAt(a, b);
        switch (r) {
        case 4:
        case 5: static_cast<IDialogWindow*>(this)->SetCursor(0x1008); break;
        case 2:
        case 3: static_cast<IDialogWindow*>(this)->SetCursor(0x1009); break;
        case 6:
        case 9: static_cast<IDialogWindow*>(this)->SetCursor(0x100a); break;
        case 7:
        case 8: static_cast<IDialogWindow*>(this)->SetCursor(0x100b); break;
        default: static_cast<IDialogWindow*>(this)->SetCursor(0x1002); break;
        }
    }
    static_cast<IDialogWindow*>(this)->Invalidate();
    return true;
}

static __forceinline bool IsDialogCloseMessage_0096c430(const int* msg) { return msg[2] == 0x287259f6 && msg[3] == 0x4f0dd487; }
// @ 0x0096c430
bool WinDialog::DoMessage(void* msg)
{
    int* pMsg = (int*)msg;
    if (!IsDialogCloseMessage_0096c430(pMsg))
        return ((cSPUIPosseItem_s00e2_4700*)this)->CustomWindowDoMessage((UIMessage*)msg);
    if (mpWinParent != 0) {
        MsgArg local;
        local.mType = 0x8f4d1282;
        local.mPtr = (mpAltOwner != 0) ? mpAltOwner : mpOwner;
        IWinRef* pRef = (IWinRef*)mpCloseButton.mpObject;
        ILayout* pLayout = (ILayout*)pRef->QueryLayout();
        local.mResult = (int)pLayout->GetWindow();
        static_cast<IDialogWindow*>(this)->UpdateWindow(&local);
    }
    return true;
}

// @ 0x0096c4c0
int WinDialog::HitTestComponent(float x, float y)
{
    unsigned int flags = mnDialogFlags;
    if ((flags & kDialogComponents) != 0) {
        const RectF inner(mfClientAreaBorder.x1, mfClientAreaBorder.y1, mArea.Width() - mfClientAreaBorder.x2, mArea.Height() - mfClientAreaBorder.y2);
        if (x < inner.x1) {
            if (y < inner.y1) return 6;
            if (y >= inner.y2) return 8;
            return 2;
        }
        if (x >= inner.x2) {
            if (y < inner.y1) return 7;
            if (y >= inner.y2) return 9;
            return 3;
        }
        if (y < inner.y1) return 4;
        if (y >= inner.y2) return 5;
    }
    if ((flags & kDialogTitleBar) != 0) {
        const RectF& title = mrComponentArea[kComponentTitle];
        if (title.x1 <= x && title.y1 <= y && x < title.x2 && y < title.y2)
            return 1;
        return -1;
    }
    return 0;
}

static inline ICompContainer* ComponentCast(IDialogDrawable* const& pDrawable)
{
    return pDrawable != 0 ? (ICompContainer*)pDrawable->Cast(0x6f0c6ff6) : 0;
}
// @ 0x0096c5d0
bool WinDialog::OnRebuild(void* arg)
{
    if (mpDrawable != 0 && ComponentCast(mpDrawable) != 0) {
        int local[4];
        local[0] = 0;
        local[1] = 0;
        local[2] = mFillColor;
        local[3] = mShadeColor;
        ((ICompContainer*)mpDrawable)->AddComponent(arg, &mrComponentArea[kComponentClient], local);

        if ((mnDialogFlags & kDialogTitleBar) != 0) {
            local[1] = 1;
            ((ICompContainer*)mpDrawable)->AddComponent(arg, &mrComponentArea[kComponentTitle], local);
        }

        if ((mnDialogFlags & kDialogComponents) != 0) {
            for (int i = 2; i < kComponentCount; ++i) {
                local[1] = i;
                const RectF& r =mrComponentArea[i];
                if (r.x2 > r.x1 && r.y2 > r.y1)
                    ((ICompContainer*)mpDrawable)->AddComponent(arg, &r, local);
            }
        }
    } else {
        ((::WindowLayout*)this)->::WindowLayout::OnRebuild(*(EA::UTFWin::RenderContext*)arg);
    }
    return true;
}

// @ 0x0096c6f0
bool WinDialog::Refresh()
{
    if (!mbRefresh || !mpDrawable)
        return false;

    UpdateLayout(0);

    const bool bDialogDrawable = (mpDrawable ? mpDrawable->Cast(0x6f0c6ff6) : 0) != 0;

    EA::Vec2 size[kComponentCount];
    if (bDialogDrawable) {
        for (unsigned i = 0; i < kComponentCount; ++i) {
            EA::Vec2 dim(0.0f, 0.0f);
            if (!mpDrawable->GetDimensions(&dim, 0, i)) {
                switch (i) {
                case kComponentClient:
                    dim.x = mArea.x2 - mArea.x1;
                    dim.y = mArea.y2 - mArea.y1;
                    break;
                case kComponentTitle:
                    dim.y = 20.0f;
                    break;
                }
            }
            size[i] = dim;
        }
    } else {
        for (unsigned i = 0; i < kComponentCount; ++i) {
            size[i].x = 0.0f;
            size[i].y = 0.0f;
        }
        size[kComponentTitle].y = 20.0f;
    }

    const uint32_t flags = mnDialogFlags;
    if ((flags & kDialogComponents) && bDialogDrawable) {
        EA::RectF* const r = mrComponentArea;

        r[kComponentLeft].x1 = 0.0f;
        r[kComponentLeft].x2 = size[kComponentLeft].x;
        r[kComponentLeft].y1 = 0.0f;
        r[kComponentLeft].y2 = mArea.y2 - mArea.y1;

        r[kComponentRight].x1 = (mArea.x2 - mArea.x1) - size[kComponentRight].x;
        r[kComponentRight].x2 = r[kComponentRight].x1 + size[kComponentRight].x;
        r[kComponentRight].y1 = 0.0f;
        r[kComponentRight].y2 = mArea.y2 - mArea.y1;

        r[kComponentTop].x1 = 0.0f;
        r[kComponentTop].x2 = mArea.x2 - mArea.x1;
        r[kComponentTop].y1 = 0.0f;
        r[kComponentTop].y2 = size[kComponentTop].y;

        r[kComponentBottom].x1 = 0.0f;
        r[kComponentBottom].x2 = mArea.x2 - mArea.x1;
        r[kComponentBottom].y1 = (mArea.y2 - mArea.y1) - size[kComponentBottom].y;
        r[kComponentBottom].y2 = r[kComponentBottom].y1 + size[kComponentBottom].y;

        r[kComponentTopLeft].x1 = 0.0f;
        r[kComponentTopLeft].x2 = size[kComponentTopLeft].x;
        r[kComponentTopLeft].y1 = 0.0f;
        r[kComponentTopLeft].y2 = size[kComponentTopLeft].y;

        r[kComponentTopRight].x1 = (mArea.x2 - mArea.x1) - size[kComponentTopRight].x;
        r[kComponentTopRight].x2 = mArea.x2 - mArea.x1;
        r[kComponentTopRight].y1 = 0.0f;
        r[kComponentTopRight].y2 = size[kComponentTopRight].y;

        r[kComponentBottomLeft].x1 = 0.0f;
        r[kComponentBottomLeft].x2 = size[kComponentBottomLeft].x;
        r[kComponentBottomLeft].y1 = (mArea.y2 - mArea.y1) - size[kComponentBottomLeft].y;
        r[kComponentBottomLeft].y2 = mArea.y2 - mArea.y1;

        r[kComponentBottomRight].x1 = (mArea.x2 - mArea.x1) - size[kComponentBottomRight].x;
        r[kComponentBottomRight].x2 = mArea.x2 - mArea.x1;
        r[kComponentBottomRight].y1 = (mArea.y2 - mArea.y1) - size[kComponentBottomRight].y;
        r[kComponentBottomRight].y2 = mArea.y2 - mArea.y1;

        float top = size[kComponentTop].y;
        if (flags & kDialogTitleBar) {
            r[kComponentTitle].y1 = top;
            top += size[kComponentTitle].y;
            r[kComponentTitle].x2 = r[kComponentRight].x1;
            r[kComponentTitle].x1 = size[kComponentLeft].x;
            r[kComponentTitle].y2 = top;
        }
        r[kComponentClient].y1 = top;
        r[kComponentClient].x2 = r[kComponentRight].x1;
        r[kComponentClient].x1 = size[kComponentLeft].x;
        r[kComponentClient].y2 = r[kComponentBottom].y1;
    } else {
        EA::RectF* const r = mrComponentArea;
        if (flags & kDialogTitleBar) {
            r[kComponentTitle].x1 = 0.0f;
            r[kComponentTitle].x2 = mArea.x2 - mArea.x1;
            r[kComponentTitle].y1 = 0.0f;
            r[kComponentTitle].y2 = size[kComponentTitle].y;
        }
        if ((flags & kDialogTitleBar) && bDialogDrawable)
            r[kComponentClient].y1 = r[kComponentTitle].y2;
        else
            r[kComponentClient].y1 = 0.0f;
        r[kComponentClient].x1 = 0.0f;
        r[kComponentClient].x2 = mArea.x2 - mArea.x1;
        r[kComponentClient].y2 = mArea.y2 - mArea.y1;
    }

    // Close button.
    if ((flags & kDialogCloseButton) && (flags & kDialogTitleBar)) {
        if (!mpCloseButton) {
            mpCloseButton = WinButton::CreateDefault(1, 0, 0);
            if (mpCloseButton) {
                if (mpCloseButtonDrawable)
                    mpCloseButton->SetDrawable(mpCloseButtonDrawable);
                ((IDialogWindow*)mpCloseButton->AsIWindow())->SetControlID(0x4f0dd487);
                ((IDialogWindow*)mpCloseButton->AsIWindow())->SetFlag(0x200, true);
                ((IDialogWindow*)mpCloseButton->AsIWindow())->SetArea(EA::RectF(0.0f, 0.0f, 14.0f, 14.0f));
                static_cast<IDialogWindow*>(this)->AddWindow((IDialogWindow*)mpCloseButton->AsIWindow());
            }
        }
    } else if (mpCloseButton) {
        static_cast<IDialogWindow*>(this)->DisposeWindowFamily((IDialogWindow*)mpCloseButton->AsIWindow());
        mpCloseButton = 0;
    }

    // Title text.
    if ((mnDialogFlags & kDialogTitleText) && (mnDialogFlags & kDialogTitleBar)) {
        if (!mpTitleText) {
            mpTitleText = (IWinTextRetail*)::WinText::CreateDefault(-1, 0xf170dc1);
            if (mpTitleText) {
                mpTitleText->ToWindow()->SetControlID(0xef3d61c5);
                mpTitleText->ToWindow()->SetFlag(0x200, true);
                mpTitleText->ToWindow()->SetFlag(0x10, true);
                static_cast<IDialogWindow*>(this)->AddWindow(mpTitleText->ToWindow());
            }
        }
    } else if (mpTitleText) {
        static_cast<IDialogWindow*>(this)->DisposeWindowFamily(mpTitleText->ToWindow());
        mpTitleText = 0;
    }

    if (mpCloseButton) {
        if (mpCloseButtonDrawable)
            mpCloseButton->SetDrawable(mpCloseButtonDrawable);

        float buttonW = ((IDialogWindow*)mpCloseButton->AsIWindow())->GetRealArea().Width();
        float buttonH = ((IDialogWindow*)mpCloseButton->AsIWindow())->GetRealArea().Height();

        if (mpCloseButton) {
            IDialogWindow* pWindow = (IDialogWindow*)mpCloseButton->AsInterface((EA::COM::InterfaceId)0xeeee8218);
            if (pWindow) {
                EA::Vec2 preferred;
                DialogMessage msg;
                msg.pData     = &preferred;
                msg.eventType = 0x16;
                msg.param0    = 0;
                if (pWindow->GetWindowManager() &&
                    pWindow->GetWindowManager()->SendMsg(pWindow, pWindow, &msg, 0)) {
                    buttonW = preferred.x;
                    buttonH = preferred.y;
                }
            }
        }

        const EA::RectF& title = mrComponentArea[kComponentTitle];
        EA::RectF area;
        // Note: the original uses the button height for x and the width for y.
        area.x1 = (title.x2 - mfCloseButtonBorder.x2) - buttonH;
        area.y1 = (title.Height() - buttonW) * 0.5f + mrComponentArea[kComponentTitle].y1;
        area.x2 = area.x1 + buttonH;
        area.y2 = area.y1 + buttonW;
        ((IDialogWindow*)mpCloseButton->AsIWindow())->SetArea(area);
    }

    if (mpTitleText) {
        mpTitleText->ToWindow()->SetCaption(msTitleText.mpBegin);
        mpTitleText->ToWindow()->SetTextFontID(mnTitleTextStyle);
        mpTitleText->SetTextColor(mnTitleTextColor);
        mpTitleText->SetTextBorders(mfTitleTextBorder.x1, mfTitleTextBorder.y1,
                                    mfTitleTextBorder.x2, mfTitleTextBorder.y2);

        EA::RectF area = mrComponentArea[kComponentTitle];
        if (mpCloseButton)
            area.x2 = ((IDialogWindow*)mpCloseButton->AsIWindow())->GetRealArea().x1 - mfCloseButtonBorder.x1;
        mpTitleText->ToWindow()->SetArea(area);
    }

    // Client area.
    const uint32_t flags2 = mnDialogFlags;
    if ((flags2 & kDialogComponents) && bDialogDrawable) {
        mrClientArea.x1 = mrComponentArea[kComponentLeft].x2;
        mrClientArea.x2 = mrComponentArea[kComponentRight].x1;
        if (flags2 & kDialogTitleBar)
            mrClientArea.y1 = mrComponentArea[kComponentTitle].y2;
        else
            mrClientArea.y1 = mrComponentArea[kComponentTop].y2;
        mrClientArea.y2 = mrComponentArea[kComponentBottom].y1;
    } else {
        if ((flags2 & kDialogTitleBar) && bDialogDrawable)
            mrClientArea.y1 = mrComponentArea[kComponentTitle].y2;
        else
            mrClientArea.y1 = 0.0f;
        mrClientArea.x1 = 0.0f;
        mrClientArea.x2 = mArea.Width();
        mrClientArea.y2 = mArea.Height();
    }
    mrClientArea.x1 += mfClientAreaBorder.x1;
    mrClientArea.y1 += mfClientAreaBorder.y1;
    mrClientArea.x2 -= mfClientAreaBorder.x2;
    mrClientArea.y2 -= mfClientAreaBorder.y2;

    // Minimum size.
    float minW = 0.0f;
    float minH = 0.0f;
    const EA::RectF* const r = mrComponentArea;
    if ((flags2 & kDialogComponents) && bDialogDrawable) {
        const float topH = r[kComponentTop].y2 - r[kComponentTop].y1;
        if (flags2 & kDialogTitleBar) {
            minW = r[kComponentLeft].Width();
            minW += r[kComponentRight].Width();
            minH = (r[kComponentBottom].Height() + topH) + r[kComponentTitle].Height();
        } else {
            minW = (r[kComponentRight].x2 - r[kComponentRight].x1) + (r[kComponentLeft].x2 - r[kComponentLeft].x1);
            minH = (r[kComponentBottom].y2 - r[kComponentBottom].y1) + topH;
        }
    } else if ((flags2 & kDialogTitleBar) && bDialogDrawable) {
        minH = r[kComponentTitle].y2 - r[kComponentTitle].y1;
    }

    IWinButton* const pCloseButton = mpCloseButton;
    if (pCloseButton && bDialogDrawable) {
        const EA::RectF& a = ((IDialogWindow*)pCloseButton->AsIWindow())->GetRealArea();
        minW = (((a.x2 - a.x1) + mfCloseButtonBorder.x2) + mfCloseButtonBorder.x1) + minW;
    }

    if (minW > mfMinW)
        mfMinW = minW;
    if (minH > mfMinH)
        mfMinH = minH;

    float w = mArea.x2 - mArea.x1;
    float h = mArea.y2 - mArea.y1;
    if (mfMinW > w)
        w = mfMinW;
    if (w > mfMaxW)
        w = mfMaxW;
    if (mfMinH > h)
        h = mfMinH;
    if (h > mfMaxH)
        h = mfMaxH;

    IDialogWindow* const pWindow = static_cast<IDialogWindow*>(this);
    pWindow->SetSize(w, h);
    pWindow->Invalidate();
    return true;
}

// @ 0x0096d2f0
void WinDialog::SetSize(float w, float h)
{
    Refresh();

    const uint32_t flags = mnDialogFlags;
    const EA::RectF* const r = mrComponentArea;
    if (flags & kDialogComponents) {
        w = w + (r[kComponentRight].x2 - r[kComponentRight].x1)
              + (r[kComponentLeft].x2 - r[kComponentLeft].x1);
        if (flags & kDialogTitleBar)
            h = ((r[kComponentBottom].y2 - r[kComponentBottom].y1)
               + (r[kComponentTop].y2 - r[kComponentTop].y1)
               + (r[kComponentTitle].y2 - r[kComponentTitle].y1)) + h;
        else
            h = ((r[kComponentBottom].y2 - r[kComponentBottom].y1)
               + (r[kComponentTop].y2 - r[kComponentTop].y1)) + h;
    } else {
        if (flags & kDialogTitleBar)
            h = (r[kComponentTitle].y2 - r[kComponentTitle].y1) + h;
    }

    static_cast<IDialogWindow*>(this)->SetSize(
        (mfClientAreaBorder.x2 + mfClientAreaBorder.x1) + w,
        (mfClientAreaBorder.y2 + mfClientAreaBorder.y1) + h);
}

// @ 0x0096d3f0
void WinDialog::GetMinSize(float& w, float& h)
{
    Refresh();
    w = mfMinW;
    h = mfMinH;

    const uint32_t flags = mnDialogFlags;
    const EA::RectF* const r = mrComponentArea;
    if (flags & kDialogComponents) {
        w -= (r[kComponentRight].x2 - r[kComponentRight].x1)
           + (r[kComponentLeft].x2 - r[kComponentLeft].x1);
        if (flags & kDialogTitleBar)
            h -= ((r[kComponentBottom].y2 - r[kComponentBottom].y1)
                + (r[kComponentTop].y2 - r[kComponentTop].y1))
                + (r[kComponentTitle].y2 - r[kComponentTitle].y1);
        else
            h -= (r[kComponentBottom].y2 - r[kComponentBottom].y1)
               + (r[kComponentTop].y2 - r[kComponentTop].y1);
    } else if (flags & kDialogTitleBar) {
        h = h - (r[kComponentTitle].y2 - r[kComponentTitle].y1);
    }
    w -= mfClientAreaBorder.x2 + mfClientAreaBorder.x1;
    h -= mfClientAreaBorder.y2 + mfClientAreaBorder.y1;
}

// @ 0x0096d500
void WinDialog::GetMaxSize(float& w, float& h)
{
    Refresh();
    w = mfMaxW;
    h = mfMaxH;

    const uint32_t flags = mnDialogFlags;
    const EA::RectF* const r = mrComponentArea;
    if (flags & kDialogComponents) {
        w -= (r[kComponentRight].x2 - r[kComponentRight].x1)
           + (r[kComponentLeft].x2 - r[kComponentLeft].x1);
        if (flags & kDialogTitleBar)
            h -= ((r[kComponentBottom].y2 - r[kComponentBottom].y1)
                + (r[kComponentTop].y2 - r[kComponentTop].y1))
                + (r[kComponentTitle].y2 - r[kComponentTitle].y1);
        else
            h -= (r[kComponentBottom].y2 - r[kComponentBottom].y1)
               + (r[kComponentTop].y2 - r[kComponentTop].y1);
    } else if (flags & kDialogTitleBar) {
        h = h - (r[kComponentTitle].y2 - r[kComponentTitle].y1);
    }
    w -= mfClientAreaBorder.x2 + mfClientAreaBorder.x1;
    h -= mfClientAreaBorder.y2 + mfClientAreaBorder.y1;
}

// @ 0x0096d6d0
void DialogDrawable::CreateRenderables(DialogRenderContext* rc, const EA::RectF* area, const DrawParam* p)
{
    Batch2D* const b = ((Batch2D*)((RenderCtx*)rc)->Begin2D(0));
    b->SetColor(0xffffffffu);

    Image* const img = mComponentImage[p->index];
    switch (p->index) {
    case kComponentClient:
        if (img) {
            switch (mnBackImageBlitMode) {
            case 0:
                b->DrawImage(area, img, &EA::RectF(0.0f, 0.0f, 1.0f, 1.0f));
                break;
            case 1:
                FUN_0095c5f0(b, area, &EA::RectF(0.0f, 0.0f, 1.0f, 1.0f), img, BltPair(1.0f, 1.0f), BltPair(0.0f, 0.0f));
                break;
            case 2:
                ((BltEdgeStretchFn)&EA::UTFWin::Drawing::BltEdgeStretch)(b, area, &EA::RectF(0.0f, 0.0f, 1.0f, 1.0f), img, &EA::RectF(0.33333334f, 0.33333334f, 0.66666669f, 0.66666669f), BltPair(1.0f, 1.0f));
                break;
            case 3:
                FUN_0095ca40(b, area, &EA::RectF(0.0f, 0.0f, 1.0f, 1.0f), img, &EA::RectF(0.33333334f, 0.33333334f, 0.66666669f, 0.66666669f), BltPair(1.0f, 1.0f));
                break;
            }
        } else {
            b->SetColor(mnBackgroundFillColor);
            b->DrawRect(area->x1, area->y1, area->x2, area->y2);
        }
        break;

    case kComponentTitle:
        if (img) {
            // The image holds the left end, the stretched middle (half its width) and the right end.
            b->DrawImage(&EA::RectF(area->x1, area->y1, area->x1 + (float)(ImageWidth(img) / 4), area->y2), img, &EA::RectF(0.0f, 0.0f, 0.25f, 1.0f));
            b->DrawImage(&EA::RectF(area->x2 - (float)(ImageWidth(img) / 4), area->y1, area->x2, area->y2), img, &EA::RectF(0.75f, 0.0f, 1.0f, 1.0f));
            b->DrawImage(&EA::RectF(area->x1 + (float)(ImageWidth(img) / 4), area->y1, area->x2 - (float)(ImageWidth(img) / 4), area->y2), img, &EA::RectF(0.25f, 0.0f, 0.75f, 1.0f));
        } else {
            b->SetColor(0xffefebd6u);
            b->DrawQuad(&EA::Vec2(area->x1, area->y1), &EA::Vec2(area->x2, area->y1), &EA::Vec2(area->x2, area->y2), &EA::Vec2(area->x1, area->y2));
        }
        break;

    case kComponentLeft:
    case kComponentRight:
    case kComponentTop:
    case kComponentBottom:
        b->SetColor(0xffaca899u);
        b->DrawQuad(&EA::Vec2(area->x1, area->y1), &EA::Vec2(area->x2, area->y1), &EA::Vec2(area->x2, area->y2), &EA::Vec2(area->x1, area->y2));
        break;
    }
}

// @ 0x0096dc70
void IWinDialog::AutoSize()
{
    WinDialog* const self = (WinDialog*)((char*)this - 0x20c);

    self->Refresh();
    IDialogWindow* const win = (IDialogWindow*)((char*)this - 0x208);

    // The area the children cover, without the title text and the close button.
    EA::RectF area(0.0f, 0.0f, 0.0f, 0.0f);
    for (WindowIterator it = win->ChildBegin(); it != win->ChildEnd(); ++it) {
        IDialogWindow* const child = *it;
        if (child->GetId() != 0x4f0dd487u && child->GetId() != 0xef3d61c5u) {
            if (area.Width() == 0.0f && area.Height() == 0.0f)
                area = child->GetRealArea();
            else
                area.Union(child->GetRealArea());
        }
    }

    float width  = area.Width() + mfClientAreaBorder.x2 + mfClientAreaBorder.x1;
    float height = area.Height() + mfClientAreaBorder.y2 + mfClientAreaBorder.y1;
    if (mnDialogFlags & kDialogComponents) {
        width  += mrComponentArea[kComponentLeft].Width() + mrComponentArea[kComponentRight].Width();
        height += mrComponentArea[kComponentTop].Height() + mrComponentArea[kComponentBottom].Height();
    }
    if (mnDialogFlags & kDialogTitleBar)
        height += mrComponentArea[kComponentTitle].Height();

    float left = mfClientAreaBorder.x1;
    float top  = mfClientAreaBorder.y1;
    if (mnDialogFlags & kDialogComponents) {
        left += mrComponentArea[kComponentLeft].Width();
        top  += mrComponentArea[kComponentTop].Height();
    }
    if (mnDialogFlags & kDialogTitleBar)
        top += mrComponentArea[kComponentTitle].Height();
    left -= area.x1;
    top  -= area.y1;

    for (WindowIterator it = win->ChildBegin(); it != win->ChildEnd(); ++it) {
        IDialogWindow* const child = *it;
        if (child->GetId() != 0x4f0dd487u) {
            const EA::RectF& childArea = child->GetRealArea();
            area.x1 = childArea.x1 + left;
            area.x2 = childArea.Width() + area.x1;
            area.y1 = childArea.y1 + top;
            area.y2 = childArea.Height() + area.y1;
            child->SetArea(area);
        }
    }

    win->SetSize(width, height);
}

// @ 0x0096e000
DialogDrawable::DialogDrawable()
{
    // Retain the base-interface transitions before installing the derived tables.
    void* volatile& vtable1 = mVtable1;
    uint32_t volatile& refCount = mRefCount;
    void* volatile& vtable2 = mVtable2;
    vtable1 = g_13fa72c;
    refCount = 0;
    vtable2 = g_14095cc;
    mVtable0 = g_1441df8;
    mVtable1 = g_1441de0;
    mVtable2 = g_1441db8;
    mnBackgroundFillColor = 0xff7f7f7fu;
    mnBackImageBlitMode = 0;
    for (int i = 0; i < kComponentCount; ++i)
        mComponentImage[i] = 0;
}

struct DialogObject_0096e0c0 {
    virtual void Slot0();
};
struct DialogFrame_0096e0c0 {
    virtual void Frame0(); virtual void Frame1(); virtual void Frame2(); virtual void Frame3();
    virtual void Frame4(); virtual void Frame5(); virtual void Frame6(); virtual void Frame7();
    virtual void Frame8(); virtual void Frame9(); virtual void Frame10(); virtual void Frame11();
    virtual void Frame12(); virtual void Frame13(); virtual void Frame14(); virtual void Frame15();
    virtual void Frame16(); virtual void Frame17(); virtual void Frame18(); virtual void Frame19();
    virtual void Frame20(); virtual void Frame21(); virtual void Frame22(); virtual void Frame23();
    virtual void Frame24(); virtual void Frame25(); virtual void Frame26(); virtual void Frame27();
    virtual void Frame28(); virtual void Frame29(); virtual void Frame30();
    virtual void SetFlag(uint32_t flag, int value);   // +0x7c
    __forceinline void WinSetFlag(uint32_t flag, int value) { ((::WindowLayout*)this)->::WindowLayout::SetFlag(flag, value != 0); }
};
struct DialogState_0096e0c0 {
    bool mbRefresh;   // +0x00
    int mnFlags;   // +0x04
    int mnSelected;   // +0x08
    float mCursorOffsetX;   // +0x0c
    float mCursorOffsetY;   // +0x10
    DialogState_0096e0c0() : mnFlags(0x3f), mCursorOffsetX(0.0f), mCursorOffsetY(0.0f)
    {
        mbRefresh = false;
        mnSelected = -1;
    }
};
struct DialogWindow_0096e0c0 : DialogObject_0096e0c0, DialogFrame_0096e0c0 {
    char mData[0x204];
    DialogWindow_0096e0c0();   // 0x00962a10
    IDialogWindow* AsWindow() { return (IDialogWindow*)static_cast<DialogFrame_0096e0c0*>(this); }
};
struct DialogInterface_0096e0c0 {
    DialogInterface_0096e0c0() {}
    virtual void Slot0();
};
struct DialogBorder_0096e0c0 {
    float x1, y1, x2, y2;
    DialogBorder_0096e0c0(float left, float top, float right, float bottom) : x1(left), y1(top), x2(right), y2(bottom) {}
};
struct DialogText_0096e0c0 {
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
    const wchar_t* mpCapacity;
    int mAllocator;
    DialogText_0096e0c0() : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
};
struct WinDialog_0096e0c0 : DialogWindow_0096e0c0, DialogInterface_0096e0c0 {
    DialogState_0096e0c0 mState;   // +0x210
    EA::RefPtr<IButtonDrawable> mpCloseButtonDrawable;   // +0x224
    EA::RefPtr<IWinButton> mpCloseButton;   // +0x228
    IWinTextRetail* mpTitle;   // +0x22c
    char mPad[0xb0];   // +0x230
    DialogBorder_0096e0c0 mClientBorder;   // +0x2e0
    DialogBorder_0096e0c0 mTitleBorder;   // +0x2f0
    DialogBorder_0096e0c0 mCloseBorder;   // +0x300
    float mfMaxW;   // +0x310
    float mfMaxH;   // +0x314
    float mfMinW;   // +0x318
    float mfMinH;   // +0x31c
    unsigned mnTitleColor;   // +0x320
    int mnTitleStyle;   // +0x324
    DialogText_0096e0c0 mTitleText;   // +0x328
    WinDialog_0096e0c0();
    void SetRefresh(bool refresh)
    {
        if (mState.mbRefresh != refresh) {
            mState.mbRefresh = refresh;
            SetFlag(8, refresh);
        }
    }
    virtual void Slot0();
};
// @ 0x0096e0c0
WinDialog_0096e0c0::WinDialog_0096e0c0()
    : mpCloseButtonDrawable(),
      mpCloseButton(),
      mpTitle(0),
      mClientBorder(3.0f, 3.0f, 3.0f, 3.0f),
      mTitleBorder(3.0f, 0.0f, 0.0f, 0.0f),
      mCloseBorder(3.0f, 3.0f, 3.0f, 3.0f),
      mfMaxW(10000.0f),
      mfMaxH(10000.0f),
      mfMinW(0.0f),
      mfMinH(0.0f),
      mnTitleColor(0xffffffffu),
      mnTitleStyle(0)
{
    SetRefresh(true);
    WinSetFlag(4, 1);
}

// @ 0x0096e260
void WinDialog::Destroy()
{
    *(void**)((char*)this + 0x000) = (void*)g_1441fd8;
    *(void**)((char*)this + 0x004) = (void*)g_1441eb8;
    mDialogVtable = (void*)g_1441e48;
    _ReadWriteBarrier();

    const char* const b = (const char*)msTitleText.mpBegin;
    const char* const c = (const char*)msTitleText.mpCapacity;
    if (((int)(c - b) & -2) > 2 && b)
        operator delete((void*)b);
    if (mpTitleText.mpObject)
        mpTitleText.mpObject->Release();
    if (mpCloseButton.mpObject)
        mpCloseButton.mpObject->Release();
    if (mpCloseButtonDrawable.mpObject)
        mpCloseButtonDrawable.mpObject->Release();

    mDialogVtable = (void*)g_13eb938;
    WindowDtor();
}

// @ 0x01300950
void init_154f4dc()
{
    *(int*)g_154f4dc = 0xa;
    *(int*)g_154f4e0 = 0;
    *(int*)g_154f4e4 = 0;
    *(int*)g_154f4e8 = 0x2f42e1a2;
    *(short*)g_154f4ec = 9;
    *(int*)g_154f4f0 = 0x10;
    *(int*)g_154f4f4 = 1;
    *(int*)g_154f4f8 = 0;
    *(int*)g_154f4fc = 0;
    *(int*)g_154f500 = 0x2f42e1a3;
    *(short*)g_154f504 = 9;
    *(int*)g_154f508 = 0x14;
    *(int*)g_154f50c = 1;
}

// globals this file uses, with the values the game starts with
extern "C" { char g_154f4dc[4]; }  // 0x0154f4dc
extern "C" { char g_154f4e0[4]; }  // 0x0154f4e0
extern "C" { char g_154f4e4[4]; }  // 0x0154f4e4
extern "C" { char g_154f4e8[4]; }  // 0x0154f4e8
extern "C" { char g_154f4ec[4]; }  // 0x0154f4ec
extern "C" { char g_154f4f0[4]; }  // 0x0154f4f0
extern "C" { char g_154f4f4[4]; }  // 0x0154f4f4
extern "C" { char g_154f4f8[4]; }  // 0x0154f4f8
extern "C" { char g_154f4fc[4]; }  // 0x0154f4fc
extern "C" { char g_154f500[4]; }  // 0x0154f500
extern "C" { char g_154f504[4]; }  // 0x0154f504
extern "C" { char g_154f508[4]; }  // 0x0154f508
extern "C" { char g_154f50c[4]; }  // 0x0154f50c
