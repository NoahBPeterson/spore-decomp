// src/game/UTFSpore_Win32/winxhtml.cpp -- migrated from slice(s) s00995b20, s00994c80, s00994240, s00993520, s00992480 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/winxhtml.obj.  Types, members and virtual calls use the canonical headers under
// src/game/include where retail layout agrees, with a retail-layout companion where dev Window (0x1f8) differs from
// retail Window (0x20c).  Each function keeps its '// @ 0xVA' marker.

#include <stddef.h>
#include "game/types.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RectT.h"
#include "EA/Stopwatch.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWinControls/IScrollbarDrawable.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWinControls/IWinComboBox.h"
#include "EA/UTFWinControls/IWinGrid.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/UTFWinControls/IWinTextEdit.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "EA/XHTML/DOM/Document.h"
#include "EA/XHTML/DOM/EventListener.h"
#include "EA/XHTML/DOM/IFormControlMgr.h"
#include "EA/XHTML/Layout/Page.h"
#include "eastl/list.h"
#include "eastl/string.h"

using eastl::intrusive_list_node;

extern "C" __declspec(dllimport) long __cdecl wcstol(const wchar_t* s, wchar_t** end, int base);
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);

extern wchar_t gEmptyString16;          // 0x01667bac
extern const wchar_t* gAttrTitle;       // 0x01550104
extern const wchar_t* gAttrType;        // 0x01550108
extern const wchar_t* gAttrValue;       // 0x0155010c
extern const wchar_t* gAttrName;        // 0x01550110
extern const wchar_t* gAttrLabel;       // 0x01550114
extern const wchar_t* gAttrChecked;     // 0x01550118
extern const wchar_t* gAttrSelected;    // 0x01550120
extern const wchar_t* gAttrDisabled;    // 0x0155011c
extern const wchar_t* gAttrReadonly;    // 0x01550124
extern const wchar_t* gAttrSize;        // 0x01550128
extern const wchar_t* gAttrMultiple;    // 0x0155012c
extern const wchar_t* gValButton;       // 0x01550138
extern const wchar_t* gValText;         // 0x0155013c
extern const wchar_t* gValPassword;     // 0x01550140
extern const wchar_t* gValCheckbox;     // 0x01550144
extern const wchar_t* gValRadio;        // 0x01550148
extern const wchar_t* gValSubmit;       // 0x0155014c
extern const wchar_t* gValReset;        // 0x01550150
extern const wchar_t* gValImage;        // 0x01550154
extern const wchar_t* gValHidden;       // 0x01550158
extern float g_kScrollbarSize;          // 0x013eecd8
extern float g_kDefaultBorderWidth;     // 0x01470f1c

void* GetUTFWinAllocator();                                                            // 0x009512c0
void* operator new(unsigned int size, int align, const char* name, void* alloc);       // 0x009512d0
void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);   // 0x00f473a0
void operator delete[](void* p);                                                       // 0x00f47380

struct TextStyleManager {
    void RemoveStyle(int key);                                                         // 0x00894700
    unsigned int AddStyle(int key, void* style);                                       // 0x00894970
};

void Window_HandleMessage(const EA::UTFWin::Message* msg);                             // 0x00950bb0
void __fastcall Document_RemoveAllChildren(EA::XHTML::DOM::Document* doc);             // 0x008e2930
EA::XHTML::Style::Stylesheet* XHTML_Style_CreateDefaultStylesheet();                   // 0x008fa050
TextStyleManager* Text_GetStyleManager(int flag);                                      // 0x00885bd0
EA::Drawing::IDrawContext* RenderCtx_Begin2D(EA::UTFWin::RenderContext* ctx, void* mode); // 0x0095bc10
void RenderCtx_End2D(EA::UTFWin::RenderContext* ctx);                                  // 0x0095bb20
float Stopwatch_GetElapsedTimeSec(EA::Stopwatch* sw);                                  // 0x005ff1a0

namespace Hash {
uint32_t FNV1_String16(const wchar_t* s, uint32_t seed, int a);                        // 0x00932f30
}

// Local 16-bit string helper matching retail eastl::basic_string<wchar_t> destructor/empty-buffer semantics.
struct WString16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    WString16() : mpBegin(&gEmptyString16), mpEnd(&gEmptyString16), mpCapacity(&gEmptyString16 + 1) {}
    ~WString16() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    static void DoFree(wchar_t* p) {
        if (p)
            operator delete[](p);
    }
    const wchar_t* c_str() const { return mpBegin; }
};

struct UTFWinMsg {
    EA::UTFWin::IWindow* mSrc;
    EA::UTFWin::IWindow* mDst;
    uint32_t mType;
    int mArg0;
    int mArg1;
    int mArg2;
    union {
        int mArg3;
        const void* mArg3Ptr;
    };
};

#define VSLOT_CAT2(a, b) a##b
#define VSLOT_CAT(a, b) VSLOT_CAT2(a, b)
#define VSLOT1 virtual void VSLOT_CAT(_vs, __COUNTER__)();
#define VSLOT2 VSLOT1 VSLOT1
#define VSLOT4 VSLOT2 VSLOT2
#define VSLOT8 VSLOT4 VSLOT4
#define VSLOT16 VSLOT8 VSLOT8

// Complete retail EA::UTFWin::IWindow interface (EA/UTFWin/IWindow.h omits slots 4..70).
struct WindowIface {
    virtual int AddRef();                                       // 0x00
    virtual int Release();                                      // 0x04
    virtual ~WindowIface();                                     // 0x08
    virtual void* AsInterface(uint32_t iid);                    // 0x0c
    virtual WindowIface* GetParent();                           // 0x10
    virtual void* GetManager();                                 // 0x14
    VSLOT2
    virtual int GetId();                                        // 0x20
    virtual int GetCursor();                                    // 0x24
    virtual uint32_t GetFlags();                                // 0x28
    VSLOT4
    virtual const wchar_t* GetText();                           // 0x3c
    virtual int GetTextStyle();                                 // 0x40
    VSLOT2 VSLOT1
    virtual void SetId(uint32_t id);                            // 0x50
    virtual void SetCommandId(uint32_t id);                     // 0x54
    VSLOT2
    virtual void SetArea(const EA::RectT<float>* area);         // 0x60
    virtual void SetPosition(float x, float y);                 // 0x64
    VSLOT4
    virtual void SetCursor(int cursor);                         // 0x78
    virtual void SetFlag(uint32_t flag, bool value);            // 0x7c
    virtual void SetText(const wchar_t* text);                  // 0x80
    virtual void SetTextStyle(uint32_t style);                  // 0x84
    VSLOT2
    virtual void Invalidate();                                  // 0x90
    VSLOT4 VSLOT1
    virtual EA::COM::IUnknown32* GetFill();                     // 0xa8
    virtual void SetFillColor(uint32_t color);                  // 0xac
    virtual void SetFill(EA::UTFWin::IDrawable* drawable);      // 0xb0
    virtual EA::COM::IUnknown32* GetUserData(uint32_t id);      // 0xb4
    virtual void SetUserData(uint32_t id, EA::COM::IUnknown32* obj); // 0xb8
    VSLOT4 VSLOT2 VSLOT1
    virtual bool ChildAdd(WindowIface* child);                  // 0xd8
    virtual void ChildRemove(WindowIface* child);               // 0xdc
    virtual void ChildDelete(WindowIface* child);               // 0xe0
    VSLOT4 VSLOT2 VSLOT1
    virtual bool HasCapture(int context);                       // 0x100
    VSLOT4
    virtual bool Notify(const UTFWinMsg* msg);                  // 0x114
};

// Complete retail EA::UTFWin::CustomWindow primary vtable slots (WinXHTML.h shifts slots due to IWindow redeclarations).
struct CustomWindowVtbl {
    VSLOT16 VSLOT1
    virtual bool OnMouseMove(float x, float y, unsigned int flags); // 0x44
};

// Complete retail EA::UTFWin::IWindowMgr focus/message slots (EA/UTFWin/IWindowMgr.h omits virtuals).
struct WindowMgrIface {
    VSLOT4
    virtual WindowIface* SendMsg(WindowIface* target, const int* msg, int flags); // 0x10
    VSLOT16 VSLOT1
    virtual void SetFocus(int context, WindowIface* window);                      // 0x58
    virtual void ReleaseFocus(int context, WindowIface* window);                  // 0x5c
};

// EA::UTFWinControls::IWinComboBox slots (unnamed in dev IWinComboBox.h).
struct ComboBoxIface : public EA::COM::IUnknown32 {
    virtual WindowIface* AsIWindow();                                             // 0x10
    VSLOT2
    virtual void SetComboBoxFlag(uint32_t flag, bool value);                      // 0x1c
    virtual void AddValue(const wchar_t* value);                                  // 0x20
    VSLOT4 VSLOT2 VSLOT1
    virtual int GetCurrentSelection();                            // 0x40
    virtual void SetCurrentSelection(unsigned int index, bool notify);            // 0x44
    virtual void SetColor(int index, uint32_t color);                             // 0x48
    VSLOT4 VSLOT1
    virtual void SetScrollbarDrawable(EA::UTFWinControls::IScrollbarDrawable* d); // 0x60
};

// Retail control allocation wrappers (retail EA::UTFWin::Window is 0x20c vs dev 0x1f8).
struct RetailWindowSlot {
    virtual void v0();
};
struct RetailWindow : RetailWindowSlot, WindowIface {                             // EA::UTFWin::Window, 0x20c
    RetailWindow();                                                               // 0x00962a10
    uint32_t mWindowStorage[0x81];
};
struct ControlWindowBase {
    virtual void v0();
    uint32_t mWindowStorage[0x82];                                                // 0x20c
};
struct RetailWinButton : ControlWindowBase, EA::UTFWinControls::IWinButton {      // 0x888
    RetailWinButton();                                                            // 0x00966f90
    uint32_t mButtonStorage[0x19e];
};
struct RetailWinTextEdit : ControlWindowBase, EA::UTFWinControls::IWinTextEdit {  // 0x658
    RetailWinTextEdit();                                                          // 0x0098c110
    uint32_t mTextEditStorage[0x112];
};
struct RetailWinComboBox : ControlWindowBase, ComboBoxIface {                     // 0x2b8
    RetailWinComboBox();                                                          // 0x00969450
    uint32_t mComboBoxStorage[0x2a];
};
struct RetailWinGrid : ControlWindowBase, EA::UTFWinControls::IWinGrid {          // 0xa90 (dev 0xa80)
    RetailWinGrid();                                                              // 0x009770e0
    uint32_t mGridStorage[0x220];
};
struct RetailWinScrollbar : ControlWindowBase, EA::UTFWinControls::IWinScrollbar { // 0x2d0
    RetailWinScrollbar();                                                         // 0x00983790
    uint32_t mScrollbarStorage[0x30];
};
struct RetailStdDrawable : EA::UTFWin::IDrawable {                                // 0x7c
    RetailStdDrawable();                                                          // 0x00988420
    uint32_t mDrawableStorage[0x1e];
};
struct RetailScrollbarDrawable : EA::UTFWin::IDrawable {                          // 0x2c
    RetailScrollbarDrawable();                                                    // 0x009838a0
    uint32_t mDrawableStorage[0x0a];
};
struct RetailFrameDrawable : EA::UTFWin::IDrawable {                              // 0x60
    RetailFrameDrawable();                                                        // 0x0096fe30
    uint32_t mRefCount;                                                           // 0x04
    uint32_t mDrawableMeta;                                                       // 0x08
    int mFrameType;                                                               // 0x0c
    uint32_t mFillColor;                                                          // 0x10
    uint32_t mFrameColors[14];                                                    // 0x14..0x4b
    float mBorderLeft;                                                            // 0x4c
    float mBorderTop;                                                             // 0x50
    float mBorderRight;                                                           // 0x54
    float mBorderBottom;                                                          // 0x58
    uint32_t mFlags;                                                              // 0x5c
};
struct RetailComboBoxDrawable : EA::UTFWin::IDrawable {                           // 0x1c
    RetailComboBoxDrawable();                                                     // 0x00969000
    uint32_t mDrawableStorage[0x06];
};

// EA::XHTML::DOM types (no headers exist under src/game/include/EA/XHTML/DOM/ for Node/Element/FormControl/Event).
struct DomNodeVBase {
    VSLOT2
    virtual void GetTextContent(WString16& out);                                  // 0x08
    VSLOT4 VSLOT2
    virtual void HandleControlEvent(int eventType, void* arg);                    // 0x24
};
struct DomElement;
struct DomNode : DomNodeVBase, intrusive_list_node {
    int Type();                                                                   // 0x00fc7e50
    DomElement* AsElement();                                                      // 0x008e52f0
};
enum { kDomNodeTypeElement = 1 };
enum {
    kDomElementInput = 0x17,
    kDomElementSelect = 0x18,
    kDomElementOption = 0x19,
    kDomElementTextarea = 0x1a,
    kDomElementButton = 0x1b
};
struct DomNodeList {
    intrusive_list_node mAnchor;
    struct Iter {
        DomNode* mpNode;
        Iter(DomNode* p) : mpNode(p) {}
        Iter& operator++() { mpNode = static_cast<DomNode*>(mpNode->mpNext); return *this; }
        bool operator!=(const Iter& other) const { return mpNode != other.mpNode; }
    };
    __forceinline Iter begin() { return Iter(static_cast<DomNode*>(mAnchor.mpNext)); }
    __forceinline Iter end() { return Iter(static_cast<DomNode*>(&mAnchor)); }
};
struct DomElement : DomNode {
    uint32_t mNodeType;                                                           // 0x0c
    EA::XHTML::DOM::Document* mpDocument;                                         // 0x10
    DomElement* mpParent;                                                         // 0x14
    DomNodeList mChildNodes;                                                      // 0x18
    uint32_t mElementMeta[2];                                                     // 0x20
    int mElementType;                                                             // 0x28
    const wchar_t* GetAttrValue(const wchar_t* name);                             // 0x008e45b0
};
struct DomFormControl : DomElement {
    uint32_t mFormControlAttrs[6];                                                // 0x2c..0x43
    EA::COM::IUnknown32* mpControlObj;                                            // 0x44
    void SetControl(WindowIface* w);                                              // 0x008e4b60
};
struct DomEventData {
    int mTarget;
    int mEventType;
};
struct RefCountedObj : EA::COM::IUnknown32 {
    int mnRefCount;
    RefCountedObj() : mnRefCount(0) {}
    virtual int AddRef();
    virtual int Release();
};
struct FormControlRef : RefCountedObj {                                           // vtable 0x013fdac0, 0xc
    DomFormControl* mpFormControl;
    FormControlRef(DomFormControl* fc) : mpFormControl(fc) {}
    virtual int AddRef();
    virtual int Release();
};
struct FormControlRefView {
    void* mpVtbl;
    int mnRefCount;
    DomFormControl* mpFormControl;
};

struct XHTMLPickResult {
    DomNode* mpNode;
    EA::XHTML::DOM::Link* mpLink;
    int mReserved2;
    int mReserved3;
    int mCursorId;
    int mReserved5;
    uint32_t mCharIndex;
};

// Extension view of canonical EA::XHTML::Layout::Page to call Pick (undeclarable in Page.h due to Point2DT).
struct XHTMLPageExt : public EA::XHTML::Layout::Page {
    bool Pick(const float* pt, XHTMLPickResult* out);                             // 0x008ec4f0
    int PageWidth() const { return *static_cast<const int*>(static_cast<const void*>(mPageSize)); }
    int PageHeight() const { return *(static_cast<const int*>(static_cast<const void*>(mPageSize)) + 1); }
};

struct XHTMLScrollbarSlot {
    EA::UTFWinControls::IWinScrollbar* mScrollbar;
    EA::UTFWinControls::IScrollbarDrawable* mDrawable;
    EA::UTFWinExtras::WinXHTML::tScrollbarEnabled mEnabled;
    float mPreferredWidth;
    float mPreferredHeight;
};

// Retail EA::UTFWin::Window base (0x20c bytes vs dev header 0x1f8).
struct RetailWindowBase {
    void* mpSerializableVtbl;                                                     // 0x000
    void* mpWindowVtbl;                                                           // 0x004
    uint32_t mWindowNode[8];                                                      // 0x008
    int mRefCount;                                                                // 0x028
    uint32_t mFlags;                                                              // 0x02c
    uint32_t mInstanceId;                                                         // 0x030
    WindowMgrIface* mpWinMgr;                                                     // 0x034
    WindowIface* mpWinParent;                                                     // 0x038
    uint32_t mChildList[2];                                                       // 0x03c
    uint32_t mWinProcPool[8];                                                     // 0x044
    uint32_t mWinProcList[4];                                                     // 0x064
    int mInvalidationSpinCount;                                                   // 0x074
    uint32_t mDisplayListData[4];                                                 // 0x078
    EA::RectT<float> mArea;                                                       // 0x088
    EA::RectT<float> mPhysicalArea;                                               // 0x098
    uint32_t mCursor;                                                             // 0x0a8
    int mState;                                                                   // 0x0ac
    eastl::string16 mText;                                                        // 0x0b0
    uint32_t mTextStyle;                                                          // 0x0c0
    uint32_t mTransforms[0x44];                                                   // 0x0c4
    uint32_t mRenderState[4];                                                     // 0x1d4
    void* mpShader;                                                               // 0x1e4
    void* mpRenderer;                                                             // 0x1e8
    uint32_t mUserData[8];                                                        // 0x1ec

    CustomWindowVtbl* AsCustomWindow() { return static_cast<CustomWindowVtbl*>(static_cast<void*>(&mpSerializableVtbl)); }
    WindowIface* AsWindowIface() { return static_cast<WindowIface*>(static_cast<void*>(&mpWindowVtbl)); }
};

struct FormControlMgrSlot {
    void* mpFormControlMgrVtbl;                                                   // +0x20c
};

struct EventListenerSlot {
    void* mpEventListenerVtbl;                                                    // +0x210
};

#pragma pack(push, 8)
struct WinXHTMLRetail : RetailWindowBase, FormControlMgrSlot, EventListenerSlot {
    bool mbRefresh;                                                               // 0x214
    XHTMLPageExt mPage;                                                           // 0x218..0xa84b
    uint32_t mXHTMLFlags;                                                         // 0xa84c
    uint32_t mCursorPos;                                                          // 0xa850
    uint32_t mAnchorPos;                                                          // 0xa854
    uint32_t mSelectionStart;                                                     // 0xa858
    uint32_t mSelectionEnd;                                                       // 0xa85c
    EA::UTFWinExtras::WinXHTML::DragType mDragType;                               // 0xa860
    EA::UTFWin::IDrawable* mFormCtrlDrawable[5];                                  // 0xa864
    EA::RectT<float> mVisibleArea;                                                // 0xa878
    WindowIface* mContentWindow;                                                  // 0xa888
    XHTMLScrollbarSlot mScrollbars[2];                                            // 0xa88c
    float mScrollPosX;                                                            // 0xa8b4
    float mScrollPosY;                                                            // 0xa8b8
    EA::Stopwatch mAutoScrollTimer;                                               // 0xa8c0
    DomFormControl* mpLastActivatedControl;                                       // 0xa8d8
    int mDefaultCursor;                                                           // 0xa8dc
    int mLinkCursor;                                                              // 0xa8e0
    bool mbShowingTooltip;                                                        // 0xa8e4

    EA::UTFWinExtras::WinXHTML* AsPublic() {
        return static_cast<EA::UTFWinExtras::WinXHTML*>(static_cast<void*>(this));
    }
    void SetDefaultCursor(int cursor);                                            // 0x00992e60
    void SetLinkCursor(int cursor);                                               // 0x00992ea0
    void SetTooltip(const wchar_t* text);                                         // 0x00992ee0
    void ClearDocument();                                                         // 0x00993390
    void SetScrollPosition(const float* pos);                                     // 0x00993490
};
#pragma pack(pop)

typedef char sizeof_check_RetailWindowBase[(sizeof(RetailWindowBase) == 0x20c) ? 1 : -1];
typedef char offset_check_mPage[(offsetof(WinXHTMLRetail, mPage) == 0x218) ? 1 : -1];
typedef char offset_check_mXHTMLFlags[(offsetof(WinXHTMLRetail, mXHTMLFlags) == 0xa84c) ? 1 : -1];
typedef char offset_check_mFormCtrlDrawable[(offsetof(WinXHTMLRetail, mFormCtrlDrawable) == 0xa864) ? 1 : -1];
typedef char offset_check_mScrollbars[(offsetof(WinXHTMLRetail, mScrollbars) == 0xa88c) ? 1 : -1];
typedef char offset_check_mAutoScrollTimer[(offsetof(WinXHTMLRetail, mAutoScrollTimer) == 0xa8c0) ? 1 : -1];
typedef char offset_check_mbShowingTooltip[(offsetof(WinXHTMLRetail, mbShowingTooltip) == 0xa8e4) ? 1 : -1];

// Subobject-relative view for IFormControlMgr virtuals (this = WinXHTML + 0x20c).
struct WinXHTMLFormMgrView {
    uint32_t mPrefixStorage[0xa658 / 4];
    EA::UTFWin::IDrawable* mFormCtrlDrawable[5];                                  // +0xa658 (WinXHTML + 0xa864)
    EA::RectT<float> mVisibleArea;                                                // +0xa66c (WinXHTML + 0xa878)
    WindowIface* mContentWindow;                                                  // +0xa67c (WinXHTML + 0xa888)
    XHTMLScrollbarSlot mScrollbars[2];                                            // +0xa680 (WinXHTML + 0xa88c)
};

// Subobject-relative view for EventListener virtuals (this = WinXHTML + 0x210).
#pragma pack(push, 8)
struct WinXHTMLEventView {
    void* mpEventListenerVtbl;                                                    // +0x00 (WinXHTML + 0x210)
    bool mbRefresh;                                                               // +0x04 (WinXHTML + 0x214)
    XHTMLPageExt mPage;                                                           // +0x08 (WinXHTML + 0x218)
};
#pragma pack(pop)

struct WindowToEventBridge {
    void* mpWindowVtbl;                                                           // WinXHTML + 0x004
    uint32_t mWindowBody[0x208 / 4];                                              // WinXHTML + 0x008..+0x20f
};
struct WinXHTMLWindowEventMap : WindowToEventBridge, EventListenerSlot {};
typedef char offset_check_EventMap[(offsetof(WinXHTMLWindowEventMap, mpEventListenerVtbl) == 0x20c) ? 1 : -1];

// StyleState view for SetFormControlStyle (no StyleState header exists).
struct XHTMLStyleStateView {
    uint32_t mHeader[3];
    uint32_t mTextStyleData[0x280 / 4];                                           // +0x0c
    uint32_t mForegroundColor;                                                    // +0x28c
    uint32_t mColorPad[0x2c / 4];                                                 // +0x290
    uint32_t mBackgroundColor;                                                    // +0x2bc
    uint32_t mFillColor;                                                          // +0x2c0
};

static inline WinXHTMLRetail* RetailView(EA::UTFWinExtras::WinXHTML* self) {
    return static_cast<WinXHTMLRetail*>(static_cast<void*>(self));
}
static inline WinXHTMLFormMgrView* FormMgrView(EA::UTFWinExtras::WinXHTML* self) {
    // an IFormControlMgr override's `this` arrives as that subobject (WinXHTML + 0x20c in retail)
    __assume(self != 0);
    return static_cast<WinXHTMLFormMgrView*>(static_cast<void*>(static_cast<EA::XHTML::DOM::IFormControlMgr*>(self)));
}
static inline WinXHTMLEventView* EventView(EA::UTFWinExtras::WinXHTML* self) {
    // an EventListener override's `this` arrives as that subobject (WinXHTML + 0x210 in retail)
    __assume(self != 0);
    return static_cast<WinXHTMLEventView*>(static_cast<void*>(static_cast<EA::XHTML::DOM::EventListener*>(self)));
}
static inline EventListenerSlot* EventListenerOf(EA::UTFWinExtras::WinXHTML* self) {
    __assume(self != 0);
    EventListenerSlot* slot = static_cast<EventListenerSlot*>(static_cast<void*>(static_cast<EA::XHTML::DOM::EventListener*>(self)));
    __assume(slot != 0);
    return slot;
}
static inline WinXHTMLRetail* FromEventListener(EA::UTFWinExtras::WinXHTML* self) {
    return static_cast<WinXHTMLRetail*>(EventListenerOf(self));
}
static inline WindowIface* WindowFromEventListener(EA::UTFWinExtras::WinXHTML* self) {
    WinXHTMLWindowEventMap* map = static_cast<WinXHTMLWindowEventMap*>(EventListenerOf(self));
    return static_cast<WindowIface*>(static_cast<void*>(map));
}
static inline WindowIface* AsWindow(EA::UTFWin::IWindow* w) {
    return static_cast<WindowIface*>(static_cast<void*>(w));
}
static inline DomFormControl* AsFormControl(EA::XHTML::DOM::FormControl* fc) {
    return static_cast<DomFormControl*>(static_cast<void*>(fc));
}

static inline EA::COM::InterfaceId ToIID(uint32_t iid) {
    return static_cast<EA::COM::InterfaceId>(iid);
}

enum {
    kWinFlagVisible = 1,
    kWinFlagEnabled = 2,
    kButtonTypeCheckBox = 2,
    kButtonTypeRadio = 3,
    kCommandSubmit = 0x344a710,
    kCommandReset = 0x344a711,
    kCommandRadio = 0x344a712,
    kFormControlProp = 0x344a0b7,
    kFormControlRefIID = 0x344a654,
    kIWindowIID = 0xeeee8218,
    kIWinButtonIID = 0x8ed27e7a,
    kIWinComboBoxIID = 0x2f5528d9,
    kIWinGridIID = 0xaf1ee902,
    kFrameDrawableIID = 0x30d54ac,
    kIDrawableIID = 0x6ec581fd,
    kFormFillColor = 0xffccccee
};

template <class T>
inline const T& MaxVal(const T& a, const T& b) { return (a < b) ? b : a; }

static inline void SetRectAll(EA::RectT<float>& r, float v) {
    r.mLeft = v;
    r.mTop = v;
    r.mRight = v;
    r.mBottom = v;
}

__forceinline void BindFormControl(WinXHTMLFormMgrView* view, DomFormControl* pFormControl, WindowIface* pWindow, const wchar_t* pDisabled)
{
    pFormControl->SetControl(pWindow);
    pWindow->SetUserData(kFormControlProp, new ("FormControlRef", 0, 0, 0, 0) FormControlRef(pFormControl));
    if (pDisabled)
        pWindow->SetFlag(kWinFlagEnabled, false);
    view->mContentWindow->ChildAdd(pWindow);
}

// @ 0x00992dc0
void EA::UTFWinExtras::WinXHTML::SetXHTMLFlag(unsigned int mask, bool set)
{
    WinXHTMLRetail* state = RetailView(this);
    if (set)
        state->mXHTMLFlags |= mask;
    else
        state->mXHTMLFlags &= ~mask;
}

// @ 0x00992e00
void EA::UTFWinExtras::WinXHTML::SetSelectionRange(unsigned int start, unsigned int end)
{
    WinXHTMLRetail* state = RetailView(this);
    if (start != state->mSelectionStart || end != state->mSelectionEnd) {
        state->mSelectionEnd = end;
        state->mSelectionStart = start;
        state->mPage.SetSelectionRange(start, end);
        state->AsWindowIface()->Invalidate();
    }
}

// @ 0x00992e60
void WinXHTMLRetail::SetDefaultCursor(int cursor)
{
    if (cursor != mDefaultCursor) {
        WindowIface* win = AsWindowIface();
        if (win->GetCursor() == mDefaultCursor)
            win->SetCursor(cursor);
        mDefaultCursor = cursor;
    }
}

// @ 0x00992ea0
void WinXHTMLRetail::SetLinkCursor(int cursor)
{
    if (cursor != mLinkCursor) {
        WindowIface* win = AsWindowIface();
        if (win->GetCursor() == mLinkCursor)
            win->SetCursor(cursor);
        mLinkCursor = cursor;
    }
}

// @ 0x00992ee0
void WinXHTMLRetail::SetTooltip(const wchar_t* text)
{
    if (text != 0 || mbShowingTooltip) {
        WindowIface* __restrict win = AsWindowIface();
        UTFWinMsg msg;
        msg.mType = 0x51a1a2e;
        msg.mArg0 = 0;
        msg.mArg1 = 0;
        msg.mArg2 = 0;
        msg.mArg3Ptr = text;
        win->Notify(&msg);
        mbShowingTooltip = (text != 0);
    }
}

// @ 0x00993000
EA::UTFWinExtras::WinXHTML::~WinXHTML()
{
    WinXHTMLRetail* state = RetailView(this);
    EA::XHTML::DOM::Document* doc = state->mPage.mpDocument.get();
    if (doc) {
        doc->DestroyFormControls();
        doc->mpFormControlMgr = 0;
        doc->mpEventListener = 0;
    }
    XHTMLScrollbarSlot* slot = state->mScrollbars + 2;
    for (int i = 1; i >= 0; --i) {
        XHTMLScrollbarSlot* cur = --slot;
        EA::UTFWinControls::IScrollbarDrawable* sbDrawable = cur->mDrawable;
        if (sbDrawable)
            sbDrawable->Release();
        EA::UTFWinControls::IWinScrollbar* sb = cur->mScrollbar;
        if (sb)
            sb->Release();
    }
    if (state->mContentWindow)
        state->mContentWindow->Release();
    EA::UTFWin::IDrawable** drawable = state->mFormCtrlDrawable + 5;
    for (int i = 4; i >= 0; --i) {
        EA::UTFWin::IDrawable* cur = *--drawable;
        if (cur)
            cur->Release();
    }
}

// @ 0x00993130
bool EA::UTFWinExtras::WinXHTML::DoMessage(EA::UTFWin::Message const& msg)
{
    WinXHTMLRetail* state = RetailView(this);
    if (msg.mType != 0x8ef0c8dd) {
        Window_HandleMessage(&msg);
        return false;
    }
    float horizVal = state->mScrollbars[0].mScrollbar
        ? static_cast<float>(state->mScrollbars[0].mScrollbar->GetValue())
        : 0.0f;
    float vertVal = state->mScrollbars[1].mScrollbar
        ? static_cast<float>(state->mScrollbars[1].mScrollbar->GetValue())
        : 0.0f;
    if (horizVal != state->mScrollPosX || vertVal != state->mScrollPosY) {
        state->mScrollPosX = horizVal;
        state->mScrollPosY = vertVal;
        state->mContentWindow->SetPosition(-horizVal, -vertVal);
        state->AsWindowIface()->Invalidate();
    }
    return true;
}

// @ 0x00993200
bool EA::UTFWinExtras::WinXHTML::OnMouseWheel(float, float, unsigned int, int lineOffset)
{
    WinXHTMLRetail* state = RetailView(this);
    EA::UTFWinControls::IWinScrollbar* sb = state->mScrollbars[1].mScrollbar;
    if (sb)
        sb->SetValue(sb->GetValue() - lineOffset / 4, true);
    return true;
}

// @ 0x00993240
bool EA::UTFWinExtras::WinXHTML::OnCtrlValueChanged(EA::UTFWin::IWindow* ctrl, unsigned int id, EA::UTFWin::Message const&)
{
    if (id == kCommandRadio) {
        EA::COM::IUnknown32* userData = AsWindow(ctrl)->GetUserData(kFormControlProp);
        if (userData) {
            FormControlRefView* ref = static_cast<FormControlRefView*>(userData->AsInterface(ToIID(kFormControlRefIID)));
            if (ref && ref->mpFormControl)
                ref->mpFormControl->HandleControlEvent(5, 0);
        }
        return true;
    }
    if (id >= 0xcf454afau && id <= 0xcf454afbu)
        return true;
    return false;
}

// 0x009932c0 (byte-exact lifted version: match/slices/s009932c0/s009932c0.cpp)
bool EA::UTFWinExtras::WinXHTML::OnCtrlActivated(EA::UTFWin::IWindow* ctrl, unsigned int id)
{
    WinXHTMLRetail* state = RetailView(this);
    EA::COM::IUnknown32* userData = AsWindow(ctrl)->GetUserData(kFormControlProp);
    if (!userData)
        return false;
    FormControlRefView* ref = static_cast<FormControlRefView*>(userData->AsInterface(ToIID(kFormControlRefIID)));
    if (!ref)
        return false;
    DomFormControl* target = ref->mpFormControl;
    if (!target)
        return false;
    if (id != kCommandSubmit && id != kCommandReset)
        return false;
    int action = (id == kCommandSubmit) ? 2 : 3;
    if (!((state->mXHTMLFlags & action) && state->mpLastActivatedControl == target
          && Stopwatch_GetElapsedTimeSec(&state->mAutoScrollTimer) <= 0.75f)) {
        target->HandleControlEvent(action, 0);
    }
    state->mpLastActivatedControl = target;
    state->mAutoScrollTimer.Restart();
    return true;
}

// @ 0x00993390
void WinXHTMLRetail::ClearDocument()
{
    EA::XHTML::DOM::Document* doc = mPage.mpDocument.get();
    if (doc)
        Document_RemoveAllChildren(doc);
    mPage.CancelLoads();
}

// @ 0x009933b0
bool EA::UTFWinExtras::WinXHTML::OnRebuild(EA::UTFWin::RenderContext& ctx)
{
    WinXHTMLRetail* state = RetailView(this);
    EA::Drawing::IDrawContext* batch = RenderCtx_Begin2D(&ctx, 0);

    float w = state->mArea.mRight - state->mArea.mLeft;
    float h = state->mArea.mBottom - state->mArea.mTop;

    EA::RectT<float> src;
    src.mLeft = 0.0f;
    src.mTop = 0.0f;
    src.mRight = w;
    src.mBottom = h;

    float sx = state->mScrollPosX * -1.0f;
    float sy = state->mScrollPosY * -1.0f;

    EA::RectT<float> dst;
    dst.mLeft = sx;
    dst.mTop = sy;
    dst.mRight = w + sx;
    dst.mBottom = h + sy;

    state->mPage.Render(batch, dst, src);
    RenderCtx_End2D(&ctx);
    return true;
}

// 0x00993490: not byte-exact; the byte-exact version is the lifted one in match/slices/s00993490/s00993490.cpp
void WinXHTMLRetail::SetScrollPosition(const float* pos)
{
    if (mScrollPosX != pos[0] || mScrollPosY != pos[1]) {
        mScrollPosX = pos[0];
        mScrollPosY = pos[1];
        if (mScrollbars[1].mScrollbar)
            mScrollbars[1].mScrollbar->SetValue(static_cast<int>(pos[1]), false);
        if (mScrollbars[0].mScrollbar)
            mScrollbars[0].mScrollbar->SetValue(static_cast<int>(pos[0]), false);
        AsWindowIface()->Invalidate();
    }
}

// @ 0x00993520
void EA::UTFWinExtras::WinXHTML::CreateScrollbar(EA::UTFWinExtras::WinXHTML::tScrollbar which)
{
    WinXHTMLRetail* state = RetailView(this);
    XHTMLScrollbarSlot& slot = state->mScrollbars[which];

    if (slot.mEnabled == kScrollbarNever) {
        EA::UTFWinControls::IWinScrollbar* sb = slot.mScrollbar;
        if (!sb)
            return;
        state->AsWindowIface()->ChildDelete(AsWindow(sb->AsIWindow()));
        EA::UTFWinControls::IWinScrollbar* old = slot.mScrollbar;
        if (!old)
            return;
        slot.mScrollbar = 0;
        old->Release();
        return;
    }

    if (!slot.mScrollbar) {
        EA::UTFWinControls::IWinScrollbar* sb =
            new (8, "UTFWin/WinXHTML/Scrollbar", GetUTFWinAllocator()) RetailWinScrollbar();
        EA::UTFWinControls::IWinScrollbar* old = slot.mScrollbar;
        if (sb != old) {
            if (sb)
                sb->AddRef();
            slot.mScrollbar = sb;
            if (old)
                old->Release();
        }
        AsWindow(slot.mScrollbar->AsIWindow())->SetFlag(0x200, true);
        AsWindow(slot.mScrollbar->AsIWindow())->SetFlag(0x40, true);
        slot.mScrollbar->SetOrientation(which == kScrollbarVertical ? 2 : 1);
        state->AsWindowIface()->ChildAdd(AsWindow(slot.mScrollbar->AsIWindow()));
    }

    if (!slot.mDrawable) {
        EA::UTFWin::IDrawable* d =
            new (4, "UTFWin/WinXHTML/ScrollbarDrawable", GetUTFWinAllocator()) RetailScrollbarDrawable();
        slot.mScrollbar->SetDrawable(d);
    } else {
        EA::UTFWin::IDrawable* d = static_cast<EA::UTFWin::IDrawable*>(slot.mDrawable->AsInterface(ToIID(kIDrawableIID)));
        slot.mScrollbar->SetDrawable(d);
    }

    float sz = g_kScrollbarSize;
    slot.mPreferredWidth = sz;
    slot.mPreferredHeight = sz;
    int rel[5];
    rel[0] = 0x16;
    rel[1] = 0;
    rel[2] = 0;
    rel[3] = 0;
    rel[4] = 0;
    if (state->AsWindowIface()->GetManager() != 0) {
        WindowIface* sbWin = AsWindow(slot.mScrollbar->AsIWindow());
        WindowMgrIface* mgr = static_cast<WindowMgrIface*>(state->AsWindowIface()->GetManager());
        WindowIface* res = mgr->SendMsg(sbWin, rel, 0);
        res->GetParent();
    }
}

// @ 0x00993720
void EA::UTFWinExtras::WinXHTML::DestroyFormControl(EA::XHTML::DOM::FormControl* formControl)
{
    WinXHTMLFormMgrView* view = FormMgrView(this);
    DomFormControl* fc = AsFormControl(formControl);
    EA::COM::IUnknown32* ctl = fc->mpControlObj;
    if (!ctl)
        return;
    WindowIface* win = static_cast<WindowIface*>(ctl->AsInterface(ToIID(kIWindowIID)));
    if (!win)
        return;
    int styleId = win->GetTextStyle();
    if (styleId != 1) {
        TextStyleManager* mgr = Text_GetStyleManager(1);
        if (mgr)
            mgr->RemoveStyle(styleId);
    }
    if (win->GetParent() != 0)
        view->mContentWindow->ChildDelete(win);
    fc->SetControl(0);
}

// @ 0x009937a0
void EA::UTFWinExtras::WinXHTML::SetFormControlStyle(EA::XHTML::DOM::FormControl* formControl, EA::XHTML::Style::StyleState& styleState)
{
    DomFormControl* fc = AsFormControl(formControl);
    EA::COM::IUnknown32* ctl = fc->mpControlObj;
    if (!ctl)
        return;
    WindowIface* win = static_cast<WindowIface*>(ctl->AsInterface(ToIID(kIWindowIID)));
    if (!win)
        return;
    XHTMLStyleStateView* ss = static_cast<XHTMLStyleStateView*>(static_cast<void*>(&styleState));
    TextStyleManager* mgr = Text_GetStyleManager(1);
    if (mgr) {
        unsigned int key = mgr->AddStyle(-2, ss->mTextStyleData);
        win->SetTextStyle(key);
        EA::UTFWinControls::IWinGrid* grid = static_cast<EA::UTFWinControls::IWinGrid*>(win->AsInterface(kIWinGridIID));
        if (grid)
            grid->SetDefaultTextStyle(key);
    }
    EA::UTFWinControls::IWinButton* btn = static_cast<EA::UTFWinControls::IWinButton*>(win->AsInterface(kIWinButtonIID));
    if (btn) {
        btn->SetButtonCaptionColor(0, ss->mForegroundColor);
    } else {
        ComboBoxIface* combo = static_cast<ComboBoxIface*>(win->AsInterface(kIWinComboBoxIID));
        if (combo) {
            combo->SetColor(0, ss->mForegroundColor);
            combo->SetColor(1, ss->mBackgroundColor);
        } else {
            EA::UTFWinControls::IWinGrid* grid = static_cast<EA::UTFWinControls::IWinGrid*>(win->AsInterface(kIWinGridIID));
            if (grid) {
                grid->SetDefaultTextColor(ss->mForegroundColor, 0);
                grid->SetDefaultTextColor(ss->mBackgroundColor, 1);
                grid->SetDefaultTextWrapping(false);
            }
        }
    }
    EA::COM::IUnknown32* fill = win->GetFill();
    if (fill) {
        RetailFrameDrawable* frame = static_cast<RetailFrameDrawable*>(fill->AsInterface(ToIID(kFrameDrawableIID)));
        if (frame) {
            frame->mFillColor = ss->mFillColor;
            return;
        }
    }
    win->SetFillColor(ss->mFillColor);
}

// @ 0x00993b70
void EA::UTFWinExtras::WinXHTML::SetFormControlArea(EA::XHTML::DOM::FormControl* formControl, EA::RectT<float> const& area)
{
    DomFormControl* fc = AsFormControl(formControl);
    EA::COM::IUnknown32* ctl = fc->mpControlObj;
    if (!ctl)
        return;
    WindowIface* win = static_cast<WindowIface*>(ctl->AsInterface(ToIID(kIWindowIID)));
    if (!win)
        return;
    win->SetArea(&area);
}

// @ 0x00993ba0
void EA::UTFWinExtras::WinXHTML::SetFormControlDrawable(int index, EA::UTFWin::IDrawable* drawable)
{
    WinXHTMLRetail* state = RetailView(this);
    if (static_cast<unsigned int>(index) > 4)
        return;
    EA::UTFWin::IDrawable*& slot = state->mFormCtrlDrawable[index];
    EA::UTFWin::IDrawable* old = slot;
    if (drawable == old)
        return;
    if (drawable)
        drawable->AddRef();
    slot = drawable;
    if (old)
        old->Release();
}

// @ 0x00993bf0
void EA::UTFWinExtras::WinXHTML::SerUpdate()
{
    CreateScrollbar(kScrollbarVertical);
    CreateScrollbar(kScrollbarHorizontal);
    EA::UTFWin::Window::SerUpdate();
}

template <typename T>
static inline void AssignWinXHTMLRef(T*& slot, T* p)
{
    T* old = slot;
    if (p != old) {
        if (p)
            p->AddRef();
        slot = p;
        if (old)
            old->Release();
    }
}

static __forceinline void InitRect0(EA::RectT<float>& r, float l, float t, float ri, float b)
{
    r.mLeft = l;
    r.mTop = t;
    r.mRight = ri;
    r.mBottom = b;
}

static __forceinline void InitPos0(float* p, float x, float y)
{
    p[0] = x;
    p[1] = y;
}

static __forceinline bool InitWinXHTMLArg2(EA::UTFWinExtras::WinXHTML* self)
{
    for (int i = 0; i < 5; ++i)
        self->mFormCtrlDrawable[i] = 0;
    self->mContentWindow = 0;
    self->mScrollbars[0].mScrollbar = 0;
    return true;
}

static __forceinline int InitWinXHTMLArg1(EA::UTFWinExtras::WinXHTML* self)
{
    InitRect0(self->mVisibleArea, 0.0f, 0.0f, 0.0f, 0.0f);
    self->mScrollbars[0].mDrawable = 0;
    self->mScrollbars[1].mScrollbar = 0;
    self->mScrollbars[1].mDrawable = 0;
    InitPos0(reinterpret_cast<float*>(self->mScrollPosition), 0.0f, 0.0f);
    return EA::Stopwatch::kUnitsSeconds;
}

// @ 0x00993c10
EA::UTFWinExtras::WinXHTML::WinXHTML()
    : mbRefresh(false)
    , mPage()
    , mXHTMLFlags(3)
    , mCursorPos(0)
    , mAnchorPos(0)
    , mDragType(kDragTypeNone)
    , mAutoScrollTimer(InitWinXHTMLArg1(this), InitWinXHTMLArg2(this))
{
    WinXHTMLRetail* state = RetailView(this);
    state->mpLastActivatedControl = 0;
    state->mDefaultCursor = 0x1002;
    state->mLinkCursor = 0x1006;
    state->mbShowingTooltip = false;

    state->mPage.SetBuiltInStyles(XHTML_Style_CreateDefaultStylesheet());
    state->mPage.mpBuiltInStyles.get()->Release();

    AssignWinXHTMLRef(state->mScrollbars[1].mDrawable, static_cast<EA::UTFWinControls::IScrollbarDrawable*>(0));
    AssignWinXHTMLRef(state->mScrollbars[1].mScrollbar, static_cast<EA::UTFWinControls::IWinScrollbar*>(0));
    state->mScrollbars[1].mEnabled = kScrollbarAsNeeded;
    AssignWinXHTMLRef(state->mScrollbars[0].mDrawable, static_cast<EA::UTFWinControls::IScrollbarDrawable*>(0));
    AssignWinXHTMLRef(state->mScrollbars[0].mScrollbar, static_cast<EA::UTFWinControls::IWinScrollbar*>(0));
    state->mScrollbars[0].mEnabled = kScrollbarAsNeeded;

    WindowIface* cw = new (4, "UTFWin/WinXHTML/ContentWindow", GetUTFWinAllocator()) RetailWindow();
    AssignWinXHTMLRef(state->mContentWindow, cw);

    RetailFrameDrawable* fd = new (4, "UTFWin/WinXHTML/FrameDrawable", GetUTFWinAllocator()) RetailFrameDrawable();
    float w = g_kDefaultBorderWidth;
    fd->mFrameType = 5;
    fd->mBorderBottom = w;
    fd->mBorderTop = w;
    fd->mBorderRight = w;
    fd->mBorderLeft = w;
    fd->mFillColor = kFormFillColor;
    AssignWinXHTMLRef(state->mFormCtrlDrawable[1], static_cast<EA::UTFWin::IDrawable*>(fd));

    EA::UTFWin::IDrawable* sd = new (4, "UTFWin/WinXHTML/StdDrawable", GetUTFWinAllocator()) RetailStdDrawable();
    AssignWinXHTMLRef(state->mFormCtrlDrawable[0], sd);
    AssignWinXHTMLRef(state->mFormCtrlDrawable[2], sd);
    AssignWinXHTMLRef(state->mFormCtrlDrawable[3], sd);

    EA::UTFWin::IDrawable* cb = new (4, "UTFWin/WinXHTML/ComboBoxDrawable", GetUTFWinAllocator()) RetailComboBoxDrawable();
    AssignWinXHTMLRef(state->mFormCtrlDrawable[4], cb);
}

// @ 0x00993fa0
bool EA::UTFWinExtras::WinXHTML::Init()
{
    WinXHTMLRetail* state = RetailView(this);
    state->AsWindowIface()->SetFlag(0x400, true);
    if (state->mContentWindow)
        state->AsWindowIface()->ChildAdd(state->mContentWindow);
    CreateScrollbar(kScrollbarVertical);
    CreateScrollbar(kScrollbarHorizontal);
    return EA::UTFWin::Window::Init();
}

// @ 0x00993ff0
bool EA::UTFWinExtras::WinXHTML::Shutdown()
{
    WinXHTMLRetail* state = RetailView(this);
    if (state->mPage.mpDocument.get())
        Document_RemoveAllChildren(state->mPage.mpDocument.get());
    state->mPage.CancelLoads();

    EA::UTFWinControls::IWinScrollbar* vScroll = state->mScrollbars[1].mScrollbar;
    if (vScroll) {
        state->mScrollbars[1].mScrollbar = 0;
        vScroll->Release();
    }
    EA::UTFWinControls::IScrollbarDrawable* vDraw = state->mScrollbars[1].mDrawable;
    if (vDraw) {
        state->mScrollbars[1].mDrawable = 0;
        vDraw->Release();
    }
    EA::UTFWinControls::IWinScrollbar* hScroll = state->mScrollbars[0].mScrollbar;
    if (hScroll) {
        state->mScrollbars[0].mScrollbar = 0;
        hScroll->Release();
    }
    EA::UTFWinControls::IScrollbarDrawable* hDraw = state->mScrollbars[0].mDrawable;
    if (hDraw) {
        state->mScrollbars[0].mDrawable = 0;
        hDraw->Release();
    }
    if (state->mContentWindow)
        state->AsWindowIface()->ChildRemove(state->mContentWindow);
    WindowIface* cw = state->mContentWindow;
    if (cw) {
        state->mContentWindow = 0;
        cw->Release();
    }
    if (state->mbShowingTooltip) {
        UTFWinMsg msg;
        msg.mType = 0x51a1a2e;
        msg.mArg0 = 0;
        msg.mArg1 = 0;
        msg.mArg2 = 0;
        msg.mArg3 = 0;
        state->AsWindowIface()->Notify(&msg);
        state->mbShowingTooltip = false;
    }
    return EA::UTFWin::Window::Shutdown();
}

// @ 0x009940f0
void EA::UTFWinExtras::WinXHTML::CalculateVisibleArea()
{
    WinXHTMLRetail* state = RetailView(this);
    float w = state->mArea.mRight - state->mArea.mLeft;
    float h = state->mArea.mBottom - state->mArea.mTop;
    state->mVisibleArea.mRight = w;
    state->mVisibleArea.mLeft = 0.0f;
    state->mVisibleArea.mBottom = h;
    state->mVisibleArea.mTop = 0.0f;

    EA::UTFWinControls::IWinScrollbar* vScroll = state->mScrollbars[1].mScrollbar;
    if (vScroll) {
        WindowIface* sbWin = AsWindow(vScroll->AsIWindow());
        if ((sbWin->GetFlags() & kWinFlagVisible) != 0)
            state->mVisibleArea.mRight -= state->mScrollbars[1].mPreferredWidth;
    }
    EA::UTFWinControls::IWinScrollbar* hScroll = state->mScrollbars[0].mScrollbar;
    if (hScroll) {
        WindowIface* sbWin = AsWindow(hScroll->AsIWindow());
        if ((sbWin->GetFlags() & kWinFlagVisible) != 0)
            state->mVisibleArea.mBottom -= state->mScrollbars[0].mPreferredHeight;
    }
    if (state->mVisibleArea.mRight < state->mVisibleArea.mLeft
        || state->mVisibleArea.mBottom < state->mVisibleArea.mTop) {
        state->mVisibleArea.mRight = state->mVisibleArea.mLeft;
        state->mVisibleArea.mBottom = state->mVisibleArea.mTop;
    }
}

// @ 0x009941e0
void EA::UTFWinExtras::WinXHTML::SetScrollbarDrawable(EA::UTFWinExtras::WinXHTML::tScrollbar which, EA::UTFWinControls::IScrollbarDrawable* drawable)
{
    WinXHTMLRetail* state = RetailView(this);
    EA::UTFWinControls::IScrollbarDrawable*& slot = state->mScrollbars[which].mDrawable;
    EA::UTFWinControls::IScrollbarDrawable* old = slot;
    if (drawable != old) {
        if (drawable)
            drawable->AddRef();
        slot = drawable;
        if (old)
            old->Release();
    }
    CreateScrollbar(kScrollbarVertical);
    CreateScrollbar(kScrollbarHorizontal);
}

// @ 0x00994240
void EA::UTFWinExtras::WinXHTML::UpdateScrollbars()
{
    WinXHTMLRetail* state = RetailView(this);
    EA::RectT<float> saved;
    saved.mLeft = state->mVisibleArea.mLeft;
    saved.mTop = state->mVisibleArea.mTop;
    saved.mRight = state->mVisibleArea.mRight;
    saved.mBottom = state->mVisibleArea.mBottom;
    CalculateVisibleArea();
    if (state->mVisibleArea.mLeft != saved.mLeft || state->mVisibleArea.mTop != saved.mTop
        || state->mVisibleArea.mRight != saved.mRight || state->mVisibleArea.mBottom != saved.mBottom) {
        const EA::RectT<float>& vis = state->mVisibleArea;
        state->mPage.SetViewportSize(vis.mRight - vis.mLeft,
                                     vis.mBottom - vis.mTop);
    }

    saved.mLeft = state->mVisibleArea.mLeft;
    saved.mTop = state->mVisibleArea.mTop;
    saved.mRight = state->mVisibleArea.mRight;
    saved.mBottom = state->mVisibleArea.mBottom;
    const EA::RectT<float>& vis = state->mVisibleArea;
    bool showVert = (state->mScrollbars[1].mEnabled == kScrollbarAlways)
        || (state->mScrollbars[1].mEnabled == kScrollbarAsNeeded
            && static_cast<float>(state->mPage.PageHeight()) > vis.mBottom - vis.mTop);
    if (EA::UTFWinControls::IWinScrollbar* sb = state->mScrollbars[1].mScrollbar)
        AsWindow(sb->AsIWindow())->SetFlag(kWinFlagVisible, showVert);

    CalculateVisibleArea();
    if (state->mVisibleArea.mLeft != saved.mLeft || state->mVisibleArea.mTop != saved.mTop
        || state->mVisibleArea.mRight != saved.mRight || state->mVisibleArea.mBottom != saved.mBottom) {
        const EA::RectT<float>& vis = state->mVisibleArea;
        state->mPage.SetViewportSize(vis.mRight - vis.mLeft,
                                     vis.mBottom - vis.mTop);
    }

    bool showHoriz = (state->mScrollbars[0].mEnabled == kScrollbarAlways)
        || (state->mScrollbars[0].mEnabled == kScrollbarAsNeeded
            && static_cast<float>(state->mPage.PageWidth()) > state->mVisibleArea.mRight - state->mVisibleArea.mLeft);
    if (EA::UTFWinControls::IWinScrollbar* sb = state->mScrollbars[0].mScrollbar)
        AsWindow(sb->AsIWindow())->SetFlag(kWinFlagVisible, showHoriz);

    CalculateVisibleArea();
    if (EA::UTFWinControls::IWinScrollbar* sb = state->mScrollbars[1].mScrollbar) {
        EA::RectT<float> sbRect;
        const EA::RectT<float>& area = state->mArea;
        sbRect.mLeft = (state->mArea.mRight - state->mArea.mLeft) - state->mScrollbars[1].mPreferredWidth;
        sbRect.mTop = 0.0f;
        sbRect.mRight = area.mRight - area.mLeft;
        sbRect.mBottom = area.mBottom - area.mTop;
        if (showHoriz)
            sbRect.mBottom -= state->mScrollbars[0].mPreferredHeight;
        AsWindow(sb->AsIWindow())->SetArea(&sbRect);
        state->mScrollbars[1].mScrollbar->SetMaximumValue(static_cast<int>(static_cast<float>(state->mPage.PageHeight())), true);
        state->mScrollbars[1].mScrollbar->SetVisibleRange(static_cast<int>(state->mVisibleArea.mBottom - state->mVisibleArea.mTop), true);
        state->mScrollbars[1].mScrollbar->SetIncrementDelta(16);
        if (!AsWindow(state->mScrollbars[1].mScrollbar->AsIWindow())->HasCapture(1))
            state->mScrollbars[1].mScrollbar->SetValue(static_cast<int>(state->mScrollPosY), false);
    }

    if (EA::UTFWinControls::IWinScrollbar* sb = state->mScrollbars[0].mScrollbar) {
        EA::RectT<float> sbRect;
        const EA::RectT<float>& area = state->mArea;
        sbRect.mLeft = 0.0f;
        sbRect.mTop = (state->mArea.mBottom - state->mArea.mTop) - state->mScrollbars[0].mPreferredHeight;
        sbRect.mRight = area.mRight - area.mLeft;
        sbRect.mBottom = area.mBottom - area.mTop;
        if (showVert)
            sbRect.mRight -= state->mScrollbars[1].mPreferredWidth;
        AsWindow(sb->AsIWindow())->SetArea(&sbRect);
        state->mScrollbars[0].mScrollbar->SetMaximumValue(static_cast<int>(static_cast<float>(state->mPage.PageWidth())), true);
        state->mScrollbars[0].mScrollbar->SetVisibleRange(static_cast<int>(state->mVisibleArea.mRight - state->mVisibleArea.mLeft), true);
        state->mScrollbars[0].mScrollbar->SetIncrementDelta(16);
        if (!AsWindow(state->mScrollbars[0].mScrollbar->AsIWindow())->HasCapture(1))
            state->mScrollbars[0].mScrollbar->SetValue(static_cast<int>(state->mScrollPosX), false);
    }
}

// @ 0x009946b0
void EA::UTFWinExtras::WinXHTML::OnDOMEvent(EA::XHTML::DOM::Event* event)
{
    WinXHTMLEventView* view = EventView(this);
    DomEventData* ev = static_cast<DomEventData*>(static_cast<void*>(event));

    if (ev->mEventType == 4) {
        WindowIface* win = WindowFromEventListener(this);
        UTFWinMsg msg;
        msg.mType = 0x3326e8b;
        msg.mArg0 = win->GetId();
        msg.mArg3 = ev->mTarget;
        msg.mArg1 = 0;
        msg.mArg2 = 0;
        win->Notify(&msg);
        return;
    }
    if (ev->mEventType == 6) {
        EA::XHTML::DOM::Document* doc = view->mPage.mpDocument.get();
        if (doc) {
            if (!doc->HasPendingLoadRequests(true)) {
                if (!view->mPage.mpRootItem)
                    view->mPage.CreatePageLayout();
                view->mPage.Layout();
                FromEventListener(this)->AsPublic()->UpdateScrollbars();
                WindowFromEventListener(this)->Invalidate();
            }
            if (!doc->HasPendingLoadRequests(false)) {
                WindowIface* win = WindowFromEventListener(this);
                UTFWinMsg msg;
                msg.mType = 0x51a1a2d;
                msg.mArg0 = 0;
                msg.mArg1 = 0;
                msg.mArg2 = 0;
                msg.mArg3Ptr = doc;
                win->Notify(&msg);
            }
        }
    }
}

// @ 0x009947f0
bool EA::UTFWinExtras::WinXHTML::OnFocusChange(int context, EA::UTFWin::IWindow* window)
{
    WinXHTMLRetail* state = RetailView(this);

    if (context != 1)
        return true;
    if (window == (this ? static_cast<EA::UTFWin::IWindow*>(static_cast<void*>(state->AsWindowIface())) : 0))
        return true;
    if (state->mbShowingTooltip) {
        UTFWinMsg msg;
        msg.mType = 0x51a1a2e;
        msg.mArg0 = 0;
        msg.mArg1 = 0;
        msg.mArg2 = 0;
        msg.mArg3 = 0;
        state->AsWindowIface()->Notify(&msg);
        state->mbShowingTooltip = false;
    }
    if (state->mPage.mpActiveLink) {
        state->mPage.SetActiveLink(0, EA::XHTML::DOM::LinkState_None);
        state->mPage.SetElementHover(0);
        state->mPage.Layout();
        UpdateScrollbars();
    }
    state->AsWindowIface()->Invalidate();
    return true;
}

// @ 0x009948a0
bool EA::UTFWinExtras::WinXHTML::OnMouseMove(float x, float y, unsigned int)
{
    WinXHTMLRetail* state = RetailView(this);
    float pt[2];
    XHTMLPickResult hit;

    pt[0] = state->mScrollPosX + x;
    int targetCursor = state->mDefaultCursor;
    pt[1] = state->mScrollPosY + y;
    if (state->mPage.Pick(pt, &hit)) {
        if (hit.mCursorId != 0)
            targetCursor = hit.mCursorId;
        else if (hit.mpLink != 0)
            targetCursor = state->mLinkCursor;
    }
    state->AsWindowIface()->SetCursor(targetCursor);
    state->mCursorPos = hit.mCharIndex;

    if (hit.mpNode && static_cast<void*>(state->mPage.mpHoverNode) != static_cast<void*>(hit.mpNode)) {
        DomElement* elem = hit.mpNode->AsElement();
        if (elem) {
            const wchar_t* title = elem->GetAttrValue(gAttrTitle);
            state->SetTooltip(title);
        } else if (state->mbShowingTooltip) {
            UTFWinMsg msg;
            msg.mType = 0x51a1a2e;
            msg.mArg0 = 0;
            msg.mArg1 = 0;
            msg.mArg2 = 0;
            msg.mArg3 = 0;
            state->AsWindowIface()->Notify(&msg);
            state->mbShowingTooltip = false;
        }
    }

    bool needsLayout = state->mPage.SetElementHover(static_cast<EA::XHTML::DOM::Node*>(static_cast<void*>(hit.mpNode)));
    if (state->mDragType == kDragTypeLink) {
        if (hit.mpLink != state->mPage.mpActiveLink) {
            state->mPage.SetActiveLink(hit.mpLink, EA::XHTML::DOM::LinkState_Active);
            needsLayout = true;
        }
    } else if (state->mDragType == kDragTypeNone) {
        if (hit.mpLink != state->mPage.mpActiveLink) {
            state->mPage.SetActiveLink(hit.mpLink, EA::XHTML::DOM::LinkState_Hover);
            needsLayout = true;
        }
    } else {
        uint32_t anchor = state->mAnchorPos;
        uint32_t cursor = state->mCursorPos;
        SetSelectionRange((anchor < cursor) ? anchor : cursor, (cursor < anchor) ? cursor : anchor);
    }

    if (needsLayout) {
        state->mPage.Layout();
        UpdateScrollbars();
        state->AsWindowIface()->Invalidate();
    }
    return true;
}

// @ 0x00994a40
bool EA::UTFWinExtras::WinXHTML::OnMouseDown(float x, float y, unsigned int, unsigned int flags)
{
    WinXHTMLRetail* state = RetailView(this);

    if (flags == 8) {
        state->AsCustomWindow()->OnMouseMove(x, y, 8);
        state->mpWinMgr->SetFocus(1, state->AsWindowIface());
        if (state->mPage.mpActiveLink) {
            state->mDragType = kDragTypeLink;
            state->mPage.SetActiveLink(state->mPage.mpActiveLink, EA::XHTML::DOM::LinkState_Active);
            state->mPage.Layout();
            UpdateScrollbars();
            state->AsWindowIface()->Invalidate();
            return true;
        }
        if ((state->mXHTMLFlags & 1) != 0) {
            SetSelectionRange(0, 0);
            state->mAnchorPos = state->mCursorPos;
            state->mDragType = kDragTypeSelect;
        }
        return true;
    }
    return false;
}

// @ 0x00994b00
void EA::UTFWinExtras::WinXHTML::SetDocument(EA::XHTML::DOM::Document* doc)
{
    WinXHTMLRetail* state = RetailView(this);
    EA::XHTML::DOM::Document* oldDoc = state->mPage.mpDocument.get();

    if (oldDoc) {
        oldDoc->DestroyFormControls();
        oldDoc->mpFormControlMgr = 0;
        oldDoc->mpEventListener = 0;
    }
    if (state->mbShowingTooltip) {
        UTFWinMsg msg;
        msg.mType = 0x51a1a2e;
        msg.mArg0 = 0;
        msg.mArg1 = 0;
        msg.mArg2 = 0;
        msg.mArg3 = 0;
        state->AsWindowIface()->Notify(&msg);
        state->mbShowingTooltip = false;
    }
    state->mPage.SetDocument(doc);
    if (doc) {
        doc->mpFormControlMgr = static_cast<EA::XHTML::DOM::IFormControlMgr*>(static_cast<void*>(static_cast<FormControlMgrSlot*>(state)));
        doc->mpEventListener = static_cast<EA::XHTML::DOM::EventListener*>(static_cast<void*>(static_cast<EventListenerSlot*>(state)));
        doc->CreateFormControls();
    }
    state->mPage.SetViewportSize(state->mVisibleArea.mRight - state->mVisibleArea.mLeft,
                                 state->mVisibleArea.mBottom - state->mVisibleArea.mTop);
    if (!doc->HasPendingLoadRequests(true)) {
        state->mPage.Layout();
        UpdateScrollbars();
        state->AsWindowIface()->Invalidate();
    }
    if (!doc->HasPendingLoadRequests(false)) {
        UTFWinMsg msg;
        msg.mType = 0x51a1a2d;
        msg.mArg0 = 0;
        msg.mArg1 = 0;
        msg.mArg2 = 0;
        msg.mArg3Ptr = doc;
        state->AsWindowIface()->Notify(&msg);
    }
}

// @ 0x00994c30
void EA::UTFWinExtras::WinXHTML::OnAreaChanged(EA::RectT<float>&)
{
    WinXHTMLRetail* state = RetailView(this);
    UpdateScrollbars();
    state->mPage.SetViewportSize(state->mVisibleArea.mRight - state->mVisibleArea.mLeft,
                                 state->mVisibleArea.mBottom - state->mVisibleArea.mTop);
}

// @ 0x00994c80
void EA::UTFWinExtras::WinXHTML::CreateFormControl(EA::XHTML::DOM::FormControl* formControl)
{
    WinXHTMLFormMgrView* view = FormMgrView(this);
    DomFormControl* pFormControl = AsFormControl(formControl);
    EA::RectT<float> textMargins, passwordMargins, textareaMargins;
    switch (pFormControl->mElementType) {
    case kDomElementInput: {
        const wchar_t* pType = pFormControl->GetAttrValue(gAttrType);
        const wchar_t* pValue = pFormControl->GetAttrValue(gAttrValue);
        const wchar_t* pName = pFormControl->GetAttrValue(gAttrName);
        const wchar_t* pDisabled = pFormControl->GetAttrValue(gAttrDisabled);
        const wchar_t* pReadonly = pFormControl->GetAttrValue(gAttrReadonly);
        const wchar_t* pSize = pFormControl->GetAttrValue(gAttrSize);
        if (!pType)
            return;
        int nSize = 0;
        if (pSize)
            nSize = wcstol(pSize, 0, 0);
        WindowIface* pWindow;

        if (_wcsicmp(pType, gValButton) == 0) {
            EA::UTFWinControls::IWinButton* pButton =
                new (4, "UTFWin/WinXHTML/Button", GetUTFWinAllocator()) RetailWinButton();
            pButton->SetButtonCaptionBorder(12.0f, 4.0f, 12.0f, 4.0f);
            pWindow = AsWindow(pButton->AsIWindow());
            if (pValue)
                pWindow->SetText(pValue);
            pWindow->SetFill(view->mFormCtrlDrawable[0]);
            pWindow->SetFillColor(kFormFillColor);
        } else if (_wcsicmp(pType, gValText) == 0) {
            EA::UTFWinControls::IWinTextEdit* pEdit =
                new (8, "UTFWin/WinXHTML/WinTextEdit", GetUTFWinAllocator()) RetailWinTextEdit();
            pWindow = AsWindow(pEdit->AsIWindow());
            SetRectAll(textMargins, 4.0f);
            pEdit->SetBorders(textMargins);
            if (pValue)
                pEdit->SetText(pValue, false);
            if (pReadonly)
                pEdit->SetTextEditFlag(1, true);
            if (nSize)
                pEdit->SetMaximumTextLength(nSize);
            pWindow->SetFill(view->mFormCtrlDrawable[1]);
            pWindow->SetFillColor(kFormFillColor);
        } else if (_wcsicmp(pType, gValPassword) == 0) {
            EA::UTFWinControls::IWinTextEdit* pEdit =
                new (8, "UTFWin/WinXHTML/WinTextEdit", GetUTFWinAllocator()) RetailWinTextEdit();
            pWindow = AsWindow(pEdit->AsIWindow());
            SetRectAll(passwordMargins, 4.0f);
            pEdit->SetBorders(passwordMargins);
            pEdit->SetTextEditFlag(0x80, true);
            if (pValue)
                pEdit->SetText(pValue, false);
            if (pReadonly)
                pEdit->SetTextEditFlag(1, true);
            if (nSize)
                pEdit->SetMaximumTextLength(nSize);
            pWindow->SetFill(view->mFormCtrlDrawable[1]);
            pWindow->SetFillColor(kFormFillColor);
        } else if (_wcsicmp(pType, gValCheckbox) == 0) {
            EA::UTFWinControls::IWinButton* pButton =
                new (4, "UTFWin/WinXHTML/Button", GetUTFWinAllocator()) RetailWinButton();
            pButton->SetButtonType(kButtonTypeCheckBox);
            pWindow = AsWindow(pButton->AsIWindow());
            pWindow->SetFillColor(kFormFillColor);
            pWindow->SetFill(view->mFormCtrlDrawable[2]);
            if (pFormControl->GetAttrValue(gAttrChecked))
                pButton->SetButtonStateFlag(4, true);
        } else if (_wcsicmp(pType, gValRadio) == 0) {
            EA::UTFWinControls::IWinButton* pButton =
                new (4, "UTFWin/WinXHTML/Button", GetUTFWinAllocator()) RetailWinButton();
            pButton->SetButtonType(kButtonTypeRadio);
            pButton->SetButtonGroupID(Hash::FNV1_String16(pName, 0x811c9dc5, 0));
            pWindow = AsWindow(pButton->AsIWindow());
            pWindow->SetFillColor(kFormFillColor);
            pWindow->SetFill(view->mFormCtrlDrawable[3]);
            pWindow->SetCommandId(kCommandRadio);
        } else if (_wcsicmp(pType, gValSubmit) == 0) {
            EA::UTFWinControls::IWinButton* pButton =
                new (4, "UTFWin/WinXHTML/Button", GetUTFWinAllocator()) RetailWinButton();
            pButton->SetButtonCaptionBorder(12.0f, 4.0f, 12.0f, 4.0f);
            pWindow = AsWindow(pButton->AsIWindow());
            if (pValue)
                pWindow->SetText(pValue);
            else
                pWindow->SetText(L"Submit");
            pWindow->SetFill(view->mFormCtrlDrawable[0]);
            pWindow->SetFillColor(kFormFillColor);
            pWindow->SetCommandId(kCommandSubmit);
        } else if (_wcsicmp(pType, gValReset) == 0) {
            EA::UTFWinControls::IWinButton* pButton =
                new (4, "UTFWin/WinXHTML/Button", GetUTFWinAllocator()) RetailWinButton();
            pButton->SetButtonCaptionBorder(12.0f, 4.0f, 12.0f, 4.0f);
            pWindow = AsWindow(pButton->AsIWindow());
            if (pValue)
                pWindow->SetText(pValue);
            else
                pWindow->SetText(L"Reset");
            pWindow->SetFill(view->mFormCtrlDrawable[0]);
            pWindow->SetFillColor(kFormFillColor);
            pWindow->SetCommandId(kCommandReset);
        } else if (_wcsicmp(pType, gValImage) == 0) {
            EA::UTFWinControls::IWinButton* pButton =
                new (4, "UTFWin/WinXHTML/Button", GetUTFWinAllocator()) RetailWinButton();
            pWindow = AsWindow(pButton->AsIWindow());
            pWindow->SetFill(new (4, "UTFWin/WinXHTML/StdDrawable", GetUTFWinAllocator()) RetailStdDrawable());
        } else if (_wcsicmp(pType, gValHidden) == 0) {
            pWindow = new (4, "UTFWin/WinXHTML/Window", GetUTFWinAllocator()) RetailWindow();
            pWindow->SetFlag(kWinFlagVisible, false);
            if (pValue)
                pWindow->SetText(pValue);
        } else {
            return;
        }
        BindFormControl(view, pFormControl, pWindow, pDisabled);
        break;
    }

    case kDomElementButton: {
        const wchar_t* pType = pFormControl->GetAttrValue(gAttrType);
        const wchar_t* pValue = pFormControl->GetAttrValue(gAttrValue);
        const wchar_t* pDisabled = pFormControl->GetAttrValue(gAttrDisabled);
        EA::UTFWinControls::IWinButton* pButton =
            new (4, "UTFWin/WinXHTML/Button", GetUTFWinAllocator()) RetailWinButton();
        pButton->SetButtonCaptionBorder(12.0f, 4.0f, 12.0f, 4.0f);
        WindowIface* pWindow = AsWindow(pButton->AsIWindow());
        pWindow->SetFill(view->mFormCtrlDrawable[0]);
        pWindow->SetFillColor(kFormFillColor);
        if (pValue) {
            pWindow->SetText(pValue);
        } else if (_wcsicmp(pType, gValSubmit) == 0) {
            pWindow->SetText(L"Submit");
            pWindow->SetCommandId(kCommandSubmit);
        } else if (_wcsicmp(pType, gValReset) == 0) {
            pWindow->SetText(L"Reset");
            pWindow->SetCommandId(kCommandReset);
        }
        BindFormControl(view, pFormControl, pWindow, pDisabled);
        break;
    }

    case kDomElementSelect: {
        EA::UTFWinControls::IWinGrid* pGrid = 0;
        ComboBoxIface* pCombo = 0;
        const wchar_t* pDisabled = pFormControl->GetAttrValue(gAttrDisabled);
        const wchar_t* pSize = pFormControl->GetAttrValue(gAttrSize);
        const wchar_t* pMultiple = pFormControl->GetAttrValue(gAttrMultiple);
        WindowIface* pWindow;
        int nRows = 1;
        if (pSize) {
            int nSize = wcstol(pSize, 0, 0);
            nRows = MaxVal(1, nSize);
        }
        if (nRows > 1 || pMultiple) {
            pGrid = new (8, "WinXHTML/WinGrid", GetUTFWinAllocator()) RetailWinGrid();
            pWindow = AsWindow(pGrid->AsIWindow());
            pGrid->ActLikeAListbox(1, pMultiple ? 0x7fffffff : 1, false);
            pGrid->SetGridFlag(1, false);
            pGrid->SetGridFlag(2, false);
            pGrid->SetGridFlag(0x200, false);
            pGrid->SetGridFlag(0x400, false);
            pGrid->SetDefaultTextColor(0xff939393, 2);
            pGrid->SetDefaultTextColor(0xffaeaeae, 3);
            pGrid->SetDefaultTextColor(0xff000000, 4);
            pGrid->SetDefaultTextColor(0xffd7e0f2, 5);
            pGrid->SetDefaultTextColor(0xff000000, 6);
            pGrid->SetDefaultTextColor(0xffaeaeae, 7);
            pGrid->SetGutters(2.0f, 2.0f, 2.0f, 2.0f);
            pGrid->SetCellGutters(2.0f, 1.0f, 2.0f, 1.0f);
            pGrid->SetCellLimits(1, 0);
            pGrid->SetSelectionRules(1, 1);
            pGrid->SetDefaultColumnWidth(0.0f);
            pWindow->SetFill(view->mFormCtrlDrawable[1]);
            if (view->mScrollbars[1].mDrawable)
                pGrid->SetScrollBarDrawableVertical(view->mScrollbars[1].mDrawable);
            if (view->mScrollbars[0].mDrawable)
                pGrid->SetScrollBarDrawableHorizontal(view->mScrollbars[0].mDrawable);
        } else {
            pCombo = new (4, "WinXHTML/ComboBox", GetUTFWinAllocator()) RetailWinComboBox();
            pWindow = pCombo->AsIWindow();
            pWindow->SetFill(view->mFormCtrlDrawable[4]);
            if (view->mScrollbars[1].mDrawable)
                pCombo->SetScrollbarDrawable(view->mScrollbars[1].mDrawable);
            pCombo->SetComboBoxFlag(1, false);
            pCombo->SetColor(2, 0xff000000);
            pCombo->SetColor(3, 0xffd7e0f2);
            pCombo->SetColor(4, 0xff000000);
            pCombo->SetColor(5, 0xffaeaeae);
        }

        int nRow = 0;
        for (DomNodeList::Iter it = pFormControl->mChildNodes.begin(); it != pFormControl->mChildNodes.end(); ++it) {
            DomNode* pNode = it.mpNode;
            if (pNode->Type() == kDomNodeTypeElement
                && static_cast<DomElement*>(pNode)->mElementType == kDomElementOption) {
                DomElement* pOption = static_cast<DomElement*>(pNode);
                WString16 sText;
                const wchar_t* pLabel = pOption->GetAttrValue(gAttrLabel);
                const wchar_t* pOptValue = pOption->GetAttrValue(gAttrValue);
                if (!pLabel || !pOptValue) {
                    pOption->GetTextContent(sText);
                    if (!pLabel)
                        pLabel = sText.c_str();
                }
                if (pGrid) {
                    pGrid->SetCellTextValue(0, nRow, pLabel, 0, 1, false);
                    ++nRow;
                } else if (pCombo) {
                    pCombo->AddValue(pLabel);
                }
            }
        }
        BindFormControl(view, pFormControl, pWindow, pDisabled);
        break;
    }

    case kDomElementTextarea: {
        const wchar_t* pDisabled = pFormControl->GetAttrValue(gAttrDisabled);
        const wchar_t* pReadonly = pFormControl->GetAttrValue(gAttrReadonly);
        EA::UTFWinControls::IWinTextEdit* pEdit =
            new (8, "UTFWin/WinXHTML/WinTextEdit", GetUTFWinAllocator()) RetailWinTextEdit();
        WindowIface* pWindow = AsWindow(pEdit->AsIWindow());
        SetRectAll(textareaMargins, 4.0f);
        pEdit->SetBorders(textareaMargins);
        pEdit->SetLineWrapMode(EA::UTFWinControls::IWinTextEdit::kLineWrapModeMultiLineWordWrap);
        if (pReadonly)
            pEdit->SetTextEditFlag(1, true);
        pWindow->SetFill(view->mFormCtrlDrawable[1]);
        pWindow->SetFillColor(0xffffffff);
        EA::UTFWinControls::IScrollbarDrawable* pVScroll = view->mScrollbars[1].mDrawable;
        if (pVScroll)
            pEdit->SetScrollbarDrawable(EA::UTFWinControls::IWinTextEdit::kScrollbarVertical, pVScroll->AsIDrawable());
        EA::UTFWinControls::IScrollbarDrawable* pHScroll = view->mScrollbars[0].mDrawable;
        if (pHScroll)
            pEdit->SetScrollbarDrawable(EA::UTFWinControls::IWinTextEdit::kScrollbarHorizontal, pHScroll->AsIDrawable());
        BindFormControl(view, pFormControl, pWindow, pDisabled);
        break;
    }
    }
}

EA::UTFWinControls::IWinButton* IWinButton_Cast(WindowIface* window);              // 0x005ca960 (interface_cast<IWinButton>)

// @ 0x00995b20
void EA::UTFWinExtras::WinXHTML::SetFormControlValue(EA::XHTML::DOM::FormControl* formControl, wchar_t const* value)
{
    DomFormControl* fc = AsFormControl(formControl);
    EA::COM::IUnknown32* pCtrl = fc->mpControlObj;
    if (!pCtrl)
        return;
    WindowIface* win = static_cast<WindowIface*>(pCtrl->AsInterface(ToIID(kIWindowIID)));
    if (!win)
        return;

    int type = fc->mElementType;
    if (type == kDomElementInput) {
        const wchar_t* pType = fc->GetAttrValue(gAttrType);
        if (_wcsicmp(pType, gValText) != 0) {
            if (_wcsicmp(pType, gValPassword) != 0) {
                if (_wcsicmp(pType, gValCheckbox) == 0) {
                    EA::UTFWinControls::IWinButton* pButton = IWinButton_Cast(win);
                    if (!pButton)
                        return;
                    pButton->SetButtonStateFlag(4, value != 0);
                    return;
                }
                if (_wcsicmp(pType, gValRadio) == 0) {
                    EA::UTFWinControls::IWinButton* pButton = IWinButton_Cast(win);
                    const wchar_t* pAttr = fc->GetAttrValue(gAttrValue);
                    if (!pButton)
                        return;
                    bool match = false;
                    if (value == 0) {
                        match = (pAttr == 0);
                    } else if (pAttr != 0) {
                        match = (_wcsicmp(value, pAttr) == 0);
                    }
                    pButton->SetButtonStateFlag(4, match);
                    return;
                }
                if (_wcsicmp(pType, gValHidden) != 0)
                    return;
            }
        }
        win->SetText(value);
        return;
    }
    if (type == kDomElementSelect) {
        int selIndex;
        if (value[0] != 0) {
            selIndex = 0;
            int nRow = 0;
            for (DomNodeList::Iter it = fc->mChildNodes.begin(); it != fc->mChildNodes.end(); ++it) {
                DomNode* pNode = it.mpNode;
                if (pNode->Type() == kDomNodeTypeElement && static_cast<DomElement*>(pNode)->mElementType == kDomElementOption) {
                    DomElement* pOption = static_cast<DomElement*>(pNode);
                    const wchar_t* pOptValue = pOption->GetAttrValue(gAttrValue);
                    if (pOptValue) {
                        if (_wcsicmp(pOptValue, value) == 0) {
                            selIndex = nRow;
                            break;
                        }
                    } else {
                        WString16 sText;
                        pOption->GetTextContent(sText);
                        if (_wcsicmp(sText.c_str(), value) == 0) {
                            selIndex = nRow;
                            break;
                        }
                    }
                    ++nRow;
                }
            }
        } else {
            selIndex = -1;
            int nRow = 0;
            for (DomNodeList::Iter it = fc->mChildNodes.begin(); it != fc->mChildNodes.end() && selIndex == -1; ++it) {
                DomNode* pNode = it.mpNode;
                if (pNode->Type() == kDomNodeTypeElement && static_cast<DomElement*>(pNode)->mElementType == kDomElementOption) {
                    if (static_cast<DomElement*>(pNode)->GetAttrValue(gAttrSelected) != 0)
                        selIndex = nRow;
                    ++nRow;
                }
            }
            if (selIndex == -1)
                selIndex = 0;
        }
        ComboBoxIface* pCombo = static_cast<ComboBoxIface*>(win->AsInterface(ToIID(kIWinComboBoxIID)));
        if (pCombo) {
            pCombo->SetCurrentSelection(selIndex, false);
            return;
        }
        EA::UTFWinControls::IWinGrid* pGrid = static_cast<EA::UTFWinControls::IWinGrid*>(win->AsInterface(ToIID(kIWinGridIID)));
        if (!pGrid)
            return;
        pGrid->SetSelection(0, selIndex);
        pGrid->MakeCellVisible(0, selIndex);
        return;
    }
    if (type == kDomElementTextarea)
        win->SetText(value);
}

// @ 0x00995ea0
void EA::UTFWinExtras::WinXHTML::GetFormControlValue(EA::XHTML::DOM::FormControl* formControl, eastl::basic_string<wchar_t, eastl::allocator>& out)
{
    DomFormControl* fc = AsFormControl(formControl);
    EA::COM::IUnknown32* pCtrl = fc->mpControlObj;
    if (!pCtrl)
        return;
    WindowIface* win = static_cast<WindowIface*>(pCtrl->AsInterface(ToIID(kIWindowIID)));
    if (!win)
        return;

    if (!out.empty()) {
        *out.mpBegin = 0;
        out.mpEnd = out.mpBegin;
    }

    int type = fc->mElementType;
    if (type == kDomElementInput) {
        const wchar_t* pType = fc->GetAttrValue(gAttrType);
        if (_wcsicmp(pType, gValCheckbox) == 0 || _wcsicmp(pType, gValRadio) == 0) {
            EA::UTFWinControls::IWinButton* pButton = static_cast<EA::UTFWinControls::IWinButton*>(win->AsInterface(ToIID(kIWinButtonIID)));
            const wchar_t* pValue = fc->GetAttrValue(gAttrValue);
            bool selected = (pButton->GetButtonState() & 4) != 0;
            if (selected && pValue != 0)
                out.assign(pValue);
            return;
        }
    } else if (type == kDomElementSelect) {
        int selIndex = -1;
        ComboBoxIface* pCombo = static_cast<ComboBoxIface*>(win->AsInterface(ToIID(kIWinComboBoxIID)));
        if (pCombo) {
            selIndex = pCombo->GetCurrentSelection();
        } else {
            EA::UTFWinControls::IWinGrid* pGrid = static_cast<EA::UTFWinControls::IWinGrid*>(win->AsInterface(ToIID(kIWinGridIID)));
            if (pGrid) {
                int col, row;
                if (pGrid->GetSelection(col, row))
                    selIndex = row;
            }
        }
        if (selIndex != -1) {
            int nRow = 0;
            for (DomNodeList::Iter it = fc->mChildNodes.begin(); it != fc->mChildNodes.end(); ++it) {
                DomNode* pNode = it.mpNode;
                if (pNode->Type() == kDomNodeTypeElement && static_cast<DomElement*>(pNode)->mElementType == kDomElementOption) {
                    if (nRow == selIndex) {
                        const wchar_t* pOptValue = static_cast<DomElement*>(pNode)->GetAttrValue(gAttrValue);
                        if (pOptValue)
                            out.assign(pOptValue);
                        else
                            pNode->GetTextContent(*static_cast<WString16*>(static_cast<void*>(&out)));
                        return;
                    }
                    ++nRow;
                }
            }
        }
    }

    const wchar_t* pText = win->GetText();
    const wchar_t* pEnd = pText;
    while (*pEnd)
        ++pEnd;
    out.assign(pText, pText + (size_t)(pEnd - pText));
}

struct XHTMLLinkView {
    const wchar_t* mpURI;                                                         // +0x00
    const wchar_t* mpName;                                                        // +0x04
};

// eastl::fixed_string<wchar_t, 96> as the retail code lays it out on the stack.
struct FixedWString96 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    wchar_t* mpFixedBuffer;
    wchar_t mBuffer[96];
    FixedWString96() : mpBegin(mBuffer), mpEnd(mBuffer), mpCapacity(mBuffer + 96), mpFixedBuffer(mBuffer) {
        mBuffer[0] = 0;
    }
    ~FixedWString96();                                                            // 0x0057cb80
};
void* XHTML_ResolveURL(FixedWString96* out, const wchar_t* base, const wchar_t* rel); // 0x008e3fa0

// @ 0x009960b0
bool EA::UTFWinExtras::WinXHTML::OnMouseUp(float x, float y, unsigned int button, unsigned int flags)
{
    (void)x;
    (void)y;
    (void)button;
    WinXHTMLRetail* state = RetailView(this);

    if (flags & 8)
        return false;
    state->mpWinMgr->ReleaseFocus(1, state->AsWindowIface());
    if (state->mDragType == kDragTypeLink) {
        XHTMLLinkView* link = static_cast<XHTMLLinkView*>(static_cast<void*>(state->mPage.mpActiveLink));
        if (link) {
            state->mPage.SetActiveLink(0, EA::XHTML::DOM::LinkState_Link);
            state->mPage.Layout();
            UpdateScrollbars();
            state->AsWindowIface()->Invalidate();
            if (!((state->mXHTMLFlags & 2) && static_cast<void*>(state->mpLastActivatedControl) == static_cast<void*>(link)
                  && state->mAutoScrollTimer.GetElapsedTimeFloat() <= 0.75f)) {
                if (link->mpURI) {
                    FixedWString96 resolved;
                    EA::UTFWinExtras::WinXHTML::BrowserMsgLocationChange loc;
                    loc.mpURI = const_cast<wchar_t*>(link->mpURI);
                    loc.mpName = const_cast<wchar_t*>(link->mpName);
                    UTFWinMsg msg;
                    msg.mType = EA::UTFWinExtras::WinXHTML::kBrowserMsgLocationChange;
                    msg.mArg0 = state->AsWindowIface()->GetId();
                    msg.mArg1 = 0;
                    msg.mArg2 = 0;
                    msg.mArg3Ptr = &loc;
                    EA::XHTML::DOM::Document* doc = state->mPage.mpDocument.get();
                    if (doc) {
                        const wchar_t* base = doc->mpBaseURI ? doc->mpBaseURI : doc->mpDocumentURI;
                        XHTML_ResolveURL(&resolved, base, loc.mpURI);
                        loc.mpURI = resolved.mpBegin;
                    }
                    state->AsWindowIface()->Notify(&msg);
                }
            }
            state->mpLastActivatedControl = static_cast<DomFormControl*>(static_cast<void*>(link));
            state->mAutoScrollTimer.Restart();
        }
    }
    state->mDragType = kDragTypeNone;
    return true;
}
