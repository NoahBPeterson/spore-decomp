// src/game/Spui/SPUIPieMenu.cpp -- migrated from slice(s) s0081a790, s008198f0, s008189a0, s00817cb0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIPieMenu.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* kIWinProcBaseVtable[];           // 0x013eb938
extern "C" void* kRefCountBaseVtable[];           // 0x013ec458
extern "C" const char kAllocNameUI[];              // 0x013f6b3c
extern "C" char kWindowSerializableVtable[];     // 0x01414b10
extern "C" char kPieMenuItemVtable[];            // 0x01418ef8
extern "C" void* kPieMenuRefCountVtable[];        // 0x01418f94
extern "C" void* kPieMenuWinProcVtable[];         // 0x01418fa4
extern "C" char kWindowIWindowVtable[];          // 0x014431f8
extern "C" char g_0122d76c[];                    // 0x0122d76c
extern "C" float g_01545da4;                      // 0x01545da4, pi / 2
extern "C" float g_01545da8;                      // 0x01545da8, pi
extern "C" float g_0164dc04;                      // 0x0164dc04, 2 pi, set at startup

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include <math.h>
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/DateTime/DateTime.h"
#include "EA/Point2DT.h"
#include "EA/RectT.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/RenderContext.h"
#include "cSPUILayout.h"
#include "eastl/vector.h"
#include <string.h>
#include <wchar.h>
#include <intrin.h>
#include "cSPUILayoutManager.h"
#include "Spui/SPUIHelpers.h"
#include "sse_helpers.h"
namespace EA { namespace ResourceMan { class Key; }}
bool SPKeyFromNameW(EA::ResourceMan::Key *, wchar_t const *, unsigned int, unsigned int);
namespace EA { namespace UTFWin { class IWindow; } }
void NoOp();  // 0x00c2e4e0
namespace SP {
struct cSPSwatchPlanner {  // defined in SPEditors/SPSwatchStrategies.cpp
    int Contains(float const*);  // 0x005f2350
}; }
struct SPUIStdDrawable {  // defined in Spui/SPUIStdDrawable.cpp
    float* GetImageIconOffset(float*, unsigned int);  // 0x00830d60
};
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
struct UIWindowInterface;
void* GetWindowDrawableImage(UIWindowInterface*, int);  // 0x008067f0
void UpdateMouseFocus(int);  // 0x00804f50

using EA::ResourceMan::Key;
using EA::UTFWin::RenderContext;

typedef unsigned int u32;
typedef unsigned char u8;

class PieWindow;
class cSPUIPieMenuItem;
struct cPieMenuItemInfo;

// unnamed retail callees and globals (address in the comment)
extern "C" void AnchorWindowToWindow_00807340(PieWindow* target, PieWindow* anchor, int flags, int zero) throw(...); // 0x00807340

extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                                             // 0x009512c0
void UpdateMouseFocus(int);                                                             // 0x00804f50

template <typename T>
static inline void AssignRef(T*& slot, T* np) {
    T* old = slot;
    if (np != old) {
        if (np) np->AddRef();
        slot = np;
        if (old) old->Release();
    }
}

template <typename T>
static inline void ReleaseRef(T*& slot) {
    T* old = slot;
    if (old) {
        slot = 0;
        old->Release();
    }
}

typedef EA::Point2DT<float> Point2D;

struct PieRect : public EA::RectT<float> {
    PieRect() {}
    PieRect(float l, float t, float r, float b) { mLeft = l; mTop = t; mRight = r; mBottom = b; }
    PieRect(const EA::RectT<float>& o) { mLeft = o.mLeft; mTop = o.mTop; mRight = o.mRight; mBottom = o.mBottom; }
    PieRect& operator=(const PieRect& o) {
        mLeft = o.mLeft; mTop = o.mTop; mRight = o.mRight; mBottom = o.mBottom;
        return *this;
    }
    PieRect& operator=(const EA::RectT<float>& o) {
        mLeft = o.mLeft; mTop = o.mTop; mRight = o.mRight; mBottom = o.mBottom;
        return *this;
    }
};

struct PieRectZero : public EA::RectT<float> {
    PieRectZero() { mLeft = 0.0f; mTop = 0.0f; mRight = 0.0f; mBottom = 0.0f; }
};

struct PieMessage {
    PieWindow* mpSrc;        // +0x00
    PieWindow* mpDst;        // +0x04
    u32 mType;               // +0x08
    int mArg;                // +0x0c
    int mParam10;            // +0x10
    int mParam14;            // +0x14
    RenderContext* mpCtx;    // +0x18
};

struct PieWindowMgr {
    virtual void Slot00();
    virtual PieWindow* GetRootWindow();  // +0x04
};

// EA/UTFWin/IWindow.h omits the 67 IWindow virtual slots (only declared on concrete Window.h).
class PieWindow : public EA::COM::IUnknown32 {
public:
    virtual PieWindow* GetParent();                                     // slot 4  (+0x10)
    virtual PieWindowMgr* GetManager();                                 // slot 5  (+0x14)
    virtual u32 GetInstanceId();                                        // slot 6  (+0x18)
    virtual u32 GetId();                                                // slot 7  (+0x1c)
    virtual u32 GetCommandId();                                         // slot 8  (+0x20)
    virtual u32 GetCursor();                                            // slot 9  (+0x24)
    virtual u32 GetFlags();                                             // slot 10 (+0x28)
    virtual int GetState();                                             // slot 11 (+0x2c)
    virtual u32 GetShadeColor();                                        // slot 12 (+0x30)
    virtual const EA::RectT<float>& GetArea();                          // slot 13 (+0x34)
    virtual const EA::RectT<float>& GetPhysicalArea();                  // slot 14 (+0x38)
    virtual const wchar_t* GetText();                                   // slot 15 (+0x3c)
    virtual u32 GetTextStyle();                                         // slot 16 (+0x40)
    virtual const wchar_t* GetComment();                                // slot 17 (+0x44)
    virtual void* GetRenderer();                                        // slot 18 (+0x48)
    virtual void* GetShader();                                          // slot 19 (+0x4c)
    virtual void SetId(u32);                                            // slot 20 (+0x50)
    virtual void SetCommandId(u32);                                     // slot 21 (+0x54)
    virtual void SetState(int);                                         // slot 22 (+0x58)
    virtual void SetShadeColor(u32);                                    // slot 23 (+0x5c)
    virtual void SetArea(const EA::RectT<float>&);                      // slot 24 (+0x60)
    virtual void SetPosition(float, float);                             // slot 25 (+0x64)
    virtual void SetSize(float, float);                                 // slot 26 (+0x68)
    virtual void SetPhysicalArea(const EA::RectT<float>&);              // slot 27 (+0x6c)
    virtual void SetPhysicalPosition(float, float);                     // slot 28 (+0x70)
    virtual void SetPhysicalSize(float, float);                         // slot 29 (+0x74)
    virtual void SetCursor(u32);                                        // slot 30 (+0x78)
    virtual void SetFlag(u32, bool);                                    // slot 31 (+0x7c)
    virtual void SetText(const wchar_t*);                               // slot 32 (+0x80)
    virtual void SetTextStyle(u32);                                     // slot 33 (+0x84)
    virtual void SetRenderer(void*);                                    // slot 34 (+0x88)
    virtual void SetShader(void*);                                      // slot 35 (+0x8c)
    virtual void Invalidate();                                          // slot 36 (+0x90)
    virtual void InvalidateLayout();                                    // slot 37 (+0x94)
    virtual void InvalidateTransform();                                 // slot 38 (+0x98)
    virtual void BeginFading();                                         // slot 39 (+0x9c)
    virtual void EndFading();                                           // slot 40 (+0xa0)
    virtual u32 GetFillColor();                                         // slot 41 (+0xa4)
    virtual PieWindow* GetFill();                                       // slot 42 (+0xa8)
    virtual void SetFillColor(u32);                                     // slot 43 (+0xac)
    virtual void SetFill(void*);                                        // slot 44 (+0xb0)
    virtual void* GetUserData(u32);                                     // slot 45 (+0xb4)
    virtual void SetUserData(u32, void*);                               // slot 46 (+0xb8)
    virtual bool IsPointInWindow(Point2D);                              // slot 47 (+0xbc)
    virtual Point2D WindowToScreen(Point2D);                            // slot 48 (+0xc0)
    virtual Point2D ScreenToWindow(Point2D);                            // slot 49 (+0xc4)
    virtual bool ScreenToWindowRef(Point2D, Point2D&);                  // slot 50 (+0xc8)
    virtual void ChildBegin();                                          // slot 51 (+0xcc)
    virtual void ChildEnd();                                            // slot 52 (+0xd0)
    virtual void ChildLocate(PieWindow*);                               // slot 53 (+0xd4)
    virtual bool ChildAdd(PieWindow*);                                  // slot 54 (+0xd8)
    virtual void ChildRemove(PieWindow*);                               // slot 55 (+0xdc)
    virtual void ChildDelete(PieWindow*);                               // slot 56 (+0xe0)
    virtual void ChildDeleteAll();                                      // slot 57 (+0xe4)
    virtual void ChildToFront(PieWindow*);                              // slot 58 (+0xe8)
    virtual void ChildToBack(PieWindow*);                               // slot 59 (+0xec)
    virtual PieWindow* GetChild(u32, bool = true);                      // slot 60 (+0xf0)
    virtual void* GetChildAs(u32, u32, bool);                           // slot 61 (+0xf4)
    virtual bool IsChild(PieWindow*);                                   // slot 62 (+0xf8)
    virtual bool HasFocus(int) const;                                   // slot 63 (+0xfc)
    virtual bool HasCapture(int) const;                                 // slot 64 (+0x100)
    virtual void AddProc(void*);                                        // slot 65 (+0x104)
    virtual void RemoveProc(void*);                                     // slot 66 (+0x108)
    virtual void* NextProc(void*);                                      // slot 67 (+0x10c)
    virtual bool Resend(const PieMessage&);                             // slot 68 (+0x110)
    virtual bool Notify(const PieMessage&);                             // slot 69 (+0x114)
};

struct PieTextComponent : public EA::COM::IUnknown32 {
    virtual PieWindow* GetWindow();                                     // slot 4  (+0x10)
    virtual void Slot05();
    virtual void Slot06();
    virtual void FitToText(int);                                        // slot 7  (+0x1c)
    virtual void Slot08();
    virtual void Slot09();
    virtual void SetTextColor(int);                                     // slot 10 (+0x28)
};

struct PieDrawableAnchor : public EA::COM::IUnknown32 {
};

struct IScreenTracker : public EA::COM::IUnknown32 {
    virtual bool GetScreenPos(float* x, float* y);                      // slot 4  (+0x10)
    virtual bool IsValid();                                             // slot 5  (+0x14)
    virtual void Drop();                                                // slot 6  (+0x18)
};

struct PieVert { float x, y; int c; float u, v; };

struct IPieDraw {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void FillTriGrad(const float* a, int ca, const float* b, int cb, const float* c, int cc); // +0x4c
    virtual void FillTriList(PieVert* v, int n, EA::COM::IUnknown32* tex);                            // +0x50
};

struct WinProcBaseA {
    virtual int AddRef();
    virtual int Release();
};

struct WinProcBaseB {
    virtual void OnSerializable() = 0;
    int mRefCount;
    WinProcBaseB() : mRefCount(0) {}
};

struct PieMenuItemWinProc : WinProcBaseA, WinProcBaseB {
    typedef void (__cdecl* HoverCallbackFn)(int, void*, bool);
    int mButtonId;                      // +0x0c
    int mItemId;                        // +0x10
    bool mbClicked;                     // +0x14
    HoverCallbackFn mpHoverCallback;    // +0x18
    void* mpHoverCallbackCtx;           // +0x1c

    PieMenuItemWinProc() : mButtonId(-1), mItemId(-1), mbClicked(false), mpHoverCallback(0) {}
    virtual void OnSerializable();
    bool DoMessage(PieWindow* win, PieMessage* msg);                    // 0x00817d70
};

class cSPUIPieMenuItem {
public:
    virtual void Slot00();
    u32 mID;                            // +0x04
    PieWindow* mpCurrentWindow;         // +0x08
    float mAnchorX;                     // +0x0c
    float mAnchorY;                     // +0x10
    u32 mFlags;                         // +0x14
    float mRayWidth;                    // +0x18
    EA::COM::IUnknown32* mpRayImage;    // +0x1c
    PieWindow* mpLHSWindow;             // +0x20
    PieWindow* mpRHSWindow;             // +0x24
    PieWindow* mpIconWindow;            // +0x28
    PieWindow* mpParentWindow;          // +0x2c
    PieMenuItemWinProc* mpWinProc;      // +0x30
    bool mbUseImageIcon;                // +0x34

    cSPUIPieMenuItem();                                                 // 0x00818820
    __declspec(noinline) cSPUIPieMenuItem(const cSPUIPieMenuItem& o) throw(); // 0x00818650
    cSPUIPieMenuItem& operator=(const cSPUIPieMenuItem& o);             // 0x008186f0
    void Destroy();                                                     // 0x00819880

    bool Init(PieWindow* parentWin, const Key* key, bool useImageIcon, u32 id, bool doUpdate,
              const wchar_t* text, PieWindow* icon, bool orient);       // 0x008198f0
    bool Shutdown();                                                    // 0x008191b0
    void SetTextColor(int color);                                       // 0x00817ee0
    void SetEnabled(int enabled);                                       // 0x00817fa0
    void SetIcon(PieWindow* icon);                                      // 0x00818000
    void SetId(u32 id);                                                 // 0x008188d0
    void MarkUnused();                                                  // 0x00818950
    void Update();                                                      // 0x008189a0
    void SetText(const wchar_t* text, bool update);                     // 0x00819220
    void SetOrientation(bool lhs, bool update);                         // 0x008192e0
    void TurnTo(bool lhs);
};

struct cPieMenuItemInfo {
    cSPUIPieMenuItem mItem;             // +0x00
    PieRect mArea;                      // +0x38
    int mLevel;                         // +0x48
};

struct PieMenuItemTail {
    float mLeft, mTop, mRight, mBottom;
    int mLevel;
};

static inline void CopyItemTail(cPieMenuItemInfo* dst, const cPieMenuItemInfo* src) {
    dst->mArea.mLeft = src->mArea.mLeft;
    dst->mArea.mTop = src->mArea.mTop;
    dst->mArea.mRight = src->mArea.mRight;
    dst->mArea.mBottom = src->mArea.mBottom;
    dst->mLevel = src->mLevel;
}

static inline void DestroyPieMenuItemInline(cSPUIPieMenuItem* item) {
    void** vtblSlot = static_cast<void**>(static_cast<void*>(item));
    *vtblSlot = kPieMenuItemVtable;
    item->Shutdown();
    if (item->mpWinProc) item->mpWinProc->Release();
    if (item->mpParentWindow) item->mpParentWindow->Release();
    if (item->mpIconWindow) item->mpIconWindow->Release();
    if (item->mpRHSWindow) item->mpRHSWindow->Release();
    if (item->mpLHSWindow) item->mpLHSWindow->Release();
    if (item->mpRayImage) item->mpRayImage->Release();
}

static inline bool HasHeapHeader(const cPieMenuItemInfo* p) {
    const int* words = static_cast<const int*>(static_cast<const void*>(p));
    return words[-1] != 0;
}

cPieMenuItemInfo* CopyItemsFwd(cPieMenuItemInfo* first, cPieMenuItemInfo* last, cPieMenuItemInfo* dest);            // 0x008190f0
cPieMenuItemInfo* CopyItemsBack(cPieMenuItemInfo* first, cPieMenuItemInfo* last, cPieMenuItemInfo* dest);           // 0x00819150
cPieMenuItemInfo* __cdecl UninitializedCopyPieItems(cPieMenuItemInfo* first, cPieMenuItemInfo* last, cPieMenuItemInfo* dest); // 0x00819e00
cPieMenuItemInfo* __cdecl DestroyPieItemsAdv(cPieMenuItemInfo* first, cPieMenuItemInfo* last, cPieMenuItemInfo* cursor);      // 0x00819e60

static inline cPieMenuItemInfo* AllocPieItems(int cap) {
    return cap ? static_cast<cPieMenuItemInfo*>(operator new[](
        cap * sizeof(cPieMenuItemInfo), kAllocNameUI, 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)) : 0;
}

// A default item to copy into the vector, destroyed again right after.
struct PieMenuItemInit : public cPieMenuItemInfo {
    ~PieMenuItemInit() { mItem.Destroy(); }
};

struct PieItemVector : public eastl::VectorBase<cPieMenuItemInfo, eastl::sp_vector_allocator> {
    PieItemVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~PieItemVector() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && HasHeapHeader(mpBegin)) operator delete[](mpBegin);
    }
    void DestroyRange(cPieMenuItemInfo* first, cPieMenuItemInfo* last); // 0x00819f10 (callee ignores ecx)
    void Clear() {
        cPieMenuItemInfo* b = mpBegin;
        cPieMenuItemInfo* e = mpEnd;
        cPieMenuItemInfo* r = CopyItemsFwd(e, e, b);
        DestroyRange(r, mpEnd);
        mpEnd -= (e - b);
    }
    void DoInsertValue(cPieMenuItemInfo* pos, const cPieMenuItemInfo* val); // 0x0081a510
    int GetCount() const { return static_cast<int>(mpEnd - mpBegin); }
    void PushBack(const cPieMenuItemInfo& val) {
        if (mpEnd < mpCapacity) {
            cPieMenuItemInfo* p = mpEnd++;
            if (p) {
                new (&p->mItem) cSPUIPieMenuItem(val.mItem);
                CopyItemTail(p, &val);
            }
        } else {
            DoInsertValue(mpEnd, &val);
        }
    }
};

struct PieIconVector : public eastl::VectorBase<PieWindow*, eastl::sp_vector_allocator> {
    PieIconVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~PieIconVector();                                                   // 0x004b5440
    void erase(PieWindow** first, PieWindow** last);                    // 0x00e25bd0
    void DoInsertValue(PieWindow** pos, PieWindow** val);               // 0x004b6000
};

struct ScopedAutoRef {
    PieWindow* p;
    ScopedAutoRef(PieWindow* q) : p(q) { if (q) q->AddRef(); }
    ~ScopedAutoRef() { if (p) p->Release(); }
};

// Local stack-safe mirror of cSPUILayout (cSPUILayout.h stores mResourceKey as unsigned char[12],
// which triggers MSVC /GS stack security cookie when allocated on the stack in cSPUIPieMenuItem::Init).
struct StackSPUILayout {
    void* mpVftable;                                                    // +0x00
    int mRefCount;                                                      // +0x04
    Key mResourceKey;                                                   // +0x08
    cSPUILayoutObjectCollection* mpObjectCollection;                    // +0x14
    StackSPUILayout();                                                  // 0x00dd1ca0
    ~StackSPUILayout();                                                 // 0x00811fe0
};

struct WindowLayout { WindowLayout(); };                                // 0x00962a10, UTFSpore_Win32/Window.cpp
struct RawWindowStorage {
    void* mpSerializableVtbl;
    void* mpIWindowVtbl;
    __forceinline void Construct() { ((WindowLayout*)this)->WindowLayout::WindowLayout(); } // 0x00962a10
};

namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }        // 0x00805070

struct PieWinProcBase {
    void** vftable;
    ~PieWinProcBase() { vftable = kIWinProcBaseVtable; }
};

struct PieRefCountBase {
    void** vftable2;
    int mRefCount;
    PieRefCountBase() {
        vftable2 = kRefCountBaseVtable;
        mRefCount = 0;
    }
    ~PieRefCountBase() {
        vftable2 = kRefCountBaseVtable;
    }
};

struct PieMenuBase : PieWinProcBase, PieRefCountBase {
    PieMenuBase() {
        vftable = kPieMenuWinProcVtable;
        vftable2 = kPieMenuRefCountVtable;
    }
};

struct PieMenuInitDispatch {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual bool InitVirtual(const Key* k1, const Key* k2, void* a3, void* parent, void* a5); // slot 8 (+0x20)
};

class cSPUIPieMenu : public PieMenuBase {
public:
    typedef void (*SelectionCallbackFn)(int, void*);

    PieItemVector mItems;               // +0x0c (0x14 bytes)
    int mItemCount;                     // +0x20
    EA::AutoRefCount<PieWindow> mpRootWin;   // +0x24
    PieIconVector mIcons;               // +0x28 (0x14 bytes)
    EA::AutoRefCount<PieWindow> mpCenterWin; // +0x3c
    EA::AutoRefCount<PieWindow> mpBoundsWin; // +0x40
    Key mLayoutKey;                     // +0x44
    Key mItemLayoutKey;                 // +0x50
    bool mbLayoutDirty;                 // +0x5c
    int mMaxPerCircle;                  // +0x60
    SelectionCallbackFn mpCallback;     // +0x64
    void* mpCallbackCtx;                // +0x68
    PieRectZero mExtents;               // +0x6c
    cSPUILayout mItemLayout;            // +0x7c
    cSPUILayout mMenuLayout;            // +0x94
    bool mbActive;                      // +0xac
    EA::AutoRefCount<IScreenTracker> mpScreenObj; // +0xb0
    Point2D mScr;                       // +0xb4
    Point2D mOff;                       // +0xbc
    bool mbUseImageIcons;               // +0xc4
    bool mbStartAtTop;                  // +0xc5

    cSPUIPieMenu();                                                     // 0x0081a1f0
    ~cSPUIPieMenu();                                                    // 0x0081a2b0
    void InitByName(const wchar_t* name1, const wchar_t* name2, void* groupArg, void* a3, void* parent, void* a5); // 0x00817e20
    bool SetCallback(SelectionCallbackFn cb, void* ctx);                // 0x00817eb0
    void SetItemEnabled(u32 id, int enabled);                           // 0x008181e0
    bool SetItemTextColor(u32 id, int color);                           // 0x00818250
    bool SetHoverCallback(PieMenuItemWinProc::HoverCallbackFn cb, void* ctx); // 0x008182c0
    void Hide();                                                        // 0x00818330
    bool ContainsWindow(PieWindow* win);                                // 0x00818370
    void RemoveAllItems();                                              // 0x00818c80
    bool DoMessage(PieWindow* win, PieMessage* msg);                    // 0x00818d20
    void RebuildLayout();                                               // 0x00819360
    void Show(float x, float y, IScreenTracker* tracker, int maxPerCircle);  // 0x00819ad0
    void ReloadIcons();                                                 // 0x00819f90
    bool Init(const Key* k1, const Key* k2, bool useImageIcons, PieWindow* parent, bool startAtTop); // 0x0081a350
    bool Shutdown();                                                    // 0x0081a6d0
    cPieMenuItemInfo* GetUnusedItem();                                  // 0x0081a790
    bool AddItem(u32 id, const wchar_t* text, int textColor, int enabled); // 0x0081a940

    void DrawItem(IPieDraw* draw, const Point2D& from, const Point2D& to, int c1, int c2, float width, EA::COM::IUnknown32* tex); // 0x008183a0
    bool DisjoinItems(const cPieMenuItemInfo* fixedItem, cPieMenuItemInfo* movingItem, float dx, float dy); // 0x00818500
};

#pragma float_control(precise, off, push)   // fast-math codegen (inline fsqrt, SSE scalar)

// @ 0x00817d70
bool PieMenuItemWinProc::DoMessage(PieWindow* win, PieMessage* msg)
{
    u32 code = msg->mType;
    switch (code) {
    case 0x1b:
    case 0x1c: {
        if (msg->mArg != 1) return false;
        bool isEnter = (code == 0x1b);
        if (mpHoverCallback) mpHoverCallback(mItemId, mpHoverCallbackCtx, isEnter);
        PieWindow* obj = win->GetChild(0x122d76c, true);
        if (obj) obj->SetFlag(1, isEnter);
        return false;
    }
    case 0x287259f6: {
        PieMessage outMsg;
        int value = mItemId;
        mbClicked = true;
        outMsg.mArg = value;
        outMsg.mType = 0x2ccb7e3;
        win->Notify(outMsg);
        return true;
    }
    default:
        return false;
    }
}
#pragma float_control(pop)

// @ 0x00817e20
void cSPUIPieMenu::InitByName(const wchar_t* name1, const wchar_t* name2, void* groupArg, void* a3, void* parent, void* a5)
{
    Key key1;
    Key key2;
    if (name1) SPKeyFromNameW(&key1, name1, 0x510a95b, (unsigned int)groupArg);
    if (name2) SPKeyFromNameW(&key2, name2, 0x510a95b, (unsigned int)groupArg);
    static_cast<PieMenuInitDispatch*>(static_cast<void*>(this))->InitVirtual(&key1, &key2, a3, parent, a5);
}

// @ 0x00817eb0
bool cSPUIPieMenu::SetCallback(SelectionCallbackFn cb, void* ctx)
{
    mpCallback = cb;
    mpCallbackCtx = ctx;
    return true;
}

// @ 0x00817ee0
void cSPUIPieMenuItem::SetTextColor(int color)
{
    int tColor = (int)color;
    if (tColor != 0) {
        int tLhs = (int)mpLHSWindow;
        int tChild = (int)((PieWindow*)tLhs)->GetChild((u32)(int)g_0122d76c, true);
        if (tChild != 0) {
            int tObj = tChild;
            tChild = (int)((EA::COM::IUnknown32*)tObj)->AsInterface(static_cast<EA::COM::InterfaceId>(0xf15f4bd));
            int tText = tChild;
            if (tText != 0) {
                int tSet = tText;
                ((PieTextComponent*)tSet)->SetTextColor(tColor);
                int tGet = tText;
                int tWin = (int)((PieTextComponent*)tGet)->GetWindow();
                int tInv = tWin;
                ((PieWindow*)tInv)->Invalidate();
                int tRhs = (int)mpRHSWindow;
                tChild = (int)((PieWindow*)tRhs)->GetChild((u32)(int)g_0122d76c, true);
                if (tChild != 0) {
                    int tObj2 = tChild;
                    tChild = (int)((EA::COM::IUnknown32*)tObj2)->AsInterface(static_cast<EA::COM::InterfaceId>(0xf15f4bd));
                    int tText2 = tChild;
                    if (tText2 != 0) {
                        int tSet2 = tText2;
                        ((PieTextComponent*)tSet2)->SetTextColor(tColor);
                        int tGet2 = tText2;
                        int tWin2 = (int)((PieTextComponent*)tGet2)->GetWindow();
                        int tInv2 = tWin2;
                        ((PieWindow*)tInv2)->Invalidate();
                    }
                }
            }
        }
    }
}

// @ 0x00817fa0
void cSPUIPieMenuItem::SetEnabled(int enabled)
{
    bool flag = *static_cast<const bool*>(static_cast<const void*>(&enabled));
    PieWindow* w = mpLHSWindow->GetChild(0x122a5c7, true);
    if (w) {
        w->SetFlag(2, flag);
        w = mpRHSWindow->GetChild(0x122a5c7, true);
        if (w) w->SetFlag(2, flag);
    }
}

#pragma float_control(precise, off, push)
// @ 0x00818000
void cSPUIPieMenuItem::SetIcon(PieWindow* icon)
{
    if (mpIconWindow == icon) return;
    PieWindow* iconSlot = mpCurrentWindow->GetChild(0x122a5c7, true);
    if (mbUseImageIcon) {
        SetWindowIconImage((UIWindowInterface *)iconSlot, (int)((EA::COM::IUnknown32*)GetWindowDrawableImage((UIWindowInterface*)icon, -1)), 0);
        PieWindow* old = mpIconWindow;
        if (icon != old) {
            if (icon) icon->AddRef();
            mpIconWindow = icon;
            if (old) old->Release();
        }
    } else {
        PieWindow* cur = mpIconWindow;
        if (cur) {
            PieWindow* par = cur->GetParent();
            if (par) par->ChildRemove(mpIconWindow);
            PieWindow* t = mpIconWindow;
            if (t) { mpIconWindow = 0; t->Release(); }
        }
        PieWindow* old = mpIconWindow;
        if (icon != old) {
            if (icon) icon->AddRef();
            mpIconWindow = icon;
            if (old) old->Release();
        }
        if (mpIconWindow) {
            PieWindow* par = mpIconWindow->GetParent();
            if (mpIconWindow->GetParent()) par->ChildRemove(mpIconWindow);
            iconSlot->ChildAdd(mpIconWindow);
            const EA::RectT<float>& slotArea = iconSlot->GetPhysicalArea();
            EA::RectT<float> r;
            r.mLeft = slotArea.mLeft;
            r.mTop = slotArea.mTop;
            r.mRight = slotArea.mRight;
            r.mBottom = slotArea.mBottom;
            const EA::RectT<float>& iconArea = mpIconWindow->GetPhysicalArea();
            EA::RectT<float> ia;
            ia.mLeft = iconArea.mLeft;
            ia.mTop = iconArea.mTop;
            ia.mRight = iconArea.mRight;
            ia.mBottom = iconArea.mBottom;
            float x = ((r.mRight - r.mLeft) - (ia.mRight - ia.mLeft)) * 0.5f;
            float y = ((r.mBottom - r.mTop) - (ia.mBottom - ia.mTop)) * 0.5f;
            mpIconWindow->SetPosition(x, y);
            mpIconWindow->SetFlag(0x10, 1);
        }
    }
}
#pragma float_control(pop)

struct il2c_vr_s008181e0 { __forceinline int d4_s008181e0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s008181e0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x008181e0
void cSPUIPieMenu::SetItemEnabled(u32 id, int enabled)
{
    int t1011 = (((il2c_vr_s008181e0*)((char*)this + 12))->d4_s008181e0()) / 76;
    int t1010 = 0;
    if (t1011 != 0) {
        int t1015 = *(int*)((char*)this + 12);
        do {
            int t1016 = *(int*)((char*)t1015 + 4);
            if (t1016 != (-1) && t1016 == (int)id) {
                ((cSPUIPieMenuItem*)t1015)->SetEnabled(enabled);
                return;
            }
            t1010 = t1010 + 1;
            t1015 = t1015 + 76;
        } while ((unsigned int)t1010 < (unsigned int)((((il2c_vr_s008181e0*)((char*)this + 12))->d4_s008181e0()) / 76));
        return;
    }
}

struct il2c_vr_s00818250 { __forceinline int d4_s00818250() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00818250() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00818250
bool cSPUIPieMenu::SetItemTextColor(u32 id, int color)
{
    int t1011 = 0;
    if (((((il2c_vr_s00818250*)((char*)this + 12))->d4_s00818250()) / 76) != 0) {
        int t1014 = *(int*)((char*)this + 12);
        do {
            if (*(int*)((char*)t1014 + 4) != (int)id) {
                t1011 = t1011 + 1;
                t1014 = t1014 + 76;
            } else {
                mbLayoutDirty = 1;
                ((cSPUIPieMenuItem*)t1014)->SetTextColor((int)color);
                return true;
            }
        } while ((unsigned int)t1011 < (unsigned int)((((il2c_vr_s00818250*)((char*)this + 12))->d4_s00818250()) / 76));
    }
    return false;
}

struct il2c_vr_s008182c0 { __forceinline int d4_s008182c0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s008182c0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x008182c0
bool cSPUIPieMenu::SetHoverCallback(PieMenuItemWinProc::HoverCallbackFn cb, void* ctx)
{
    int t1010 = 0;
    if (((((il2c_vr_s008182c0*)((char*)this + 12))->d4_s008182c0()) / 76) != 0) {
        int t1017 = 0;
        do {
            int t1019 = *(int*)((char*)t1017 + ((int)(*(int*)((char*)this + 12))) + 48);
            *(int*)((char*)t1019 + 24) = (int)cb;
            *(int*)((char*)t1019 + 28) = (int)ctx;
            t1010 = t1010 + 1;
            t1017 = t1017 + 76;
        } while ((unsigned int)t1010 < (unsigned int)((((il2c_vr_s008182c0*)((char*)this + 12))->d4_s008182c0()) / 76));
    }
    return true;
}

// @ 0x00818330
void cSPUIPieMenu::Hide()
{
    PieWindow* root = mpRootWin.mpObject;
    if (root) root->SetFlag(1, 0);
    ReleaseRef(mpScreenObj.mpObject);
    UpdateMouseFocus(1);
}

// @ 0x00818370
bool cSPUIPieMenu::ContainsWindow(PieWindow* win)
{
    bool result = false;
    if (win) {
        PieWindow* root = mpRootWin.mpObject;
        if (win != root) {
            if (!root->IsChild(win)) return false;
        }
        result = true;
    }
    return result;
}

static inline Point2D operator-(const Point2D& a, const Point2D& b) { return Point2D(a.x - b.x, a.y - b.y); }
static inline Point2D Perpendicular(const Point2D& d) { return Point2D(-d.y, d.x); }

#pragma float_control(precise, off, push)
// @ 0x008183a0
// Draws a ray as a triangle: its tip at `from`, its `width` wide base centred on `to`.
__declspec(noinline) void cSPUIPieMenu::DrawItem(IPieDraw* dr, const Point2D& from, const Point2D& to, int c1, int c2, float width, EA::COM::IUnknown32* tex)
{
    Point2D base(to);
    float halfWidth = width * 0.5f;
    Point2D side = Perpendicular(to - from);
    float invLength = 1.0f / static_cast<float>(sqrt(static_cast<double>(side.x * side.x + side.y * side.y)));
    side.x *= invLength;
    side.y *= invLength;
    Point2D left(side.x * halfWidth + base.x, side.y * halfWidth + base.y);
    Point2D right(base.x - side.x * halfWidth, base.y - side.y * halfWidth);
    if (tex) {
        PieVert v[3];
        v[0].x = from.x; v[0].y = from.y; v[0].c = c1; v[0].u = 1.0f; v[0].v = 0.5f;
        v[1].x = left.x; v[1].y = left.y; v[1].c = c2; v[1].u = 0.0f; v[1].v = 0.0f;
        v[2].x = right.x; v[2].y = right.y; v[2].c = c2; v[2].u = 0.0f; v[2].v = 1.0f;
        dr->FillTriList(v, 1, tex);
    } else {
        dr->FillTriGrad(&from.x, c1, &left.x, c2, &right.x, c2);
    }
}
#pragma float_control(pop)

#pragma float_control(precise, off, push)
// @ 0x00818500
__declspec(noinline) bool cSPUIPieMenu::DisjoinItems(const cPieMenuItemInfo* fixedItem, cPieMenuItemInfo* movingItem, float dx, float dy)
{
    float offx = 5.0f, offy = 5.0f;
    float ex, ey;
    if (dx > 0.0f) {
        ex = fixedItem->mArea.mRight - movingItem->mArea.mLeft;
        if (dy > 0.0f) ey = fixedItem->mArea.mBottom - movingItem->mArea.mTop;
        else { ey = fixedItem->mArea.mTop - movingItem->mArea.mBottom; offy = -5.0f; }
    } else {
        offx = -5.0f;
        ex = fixedItem->mArea.mLeft - movingItem->mArea.mRight;
        if (dy > 0.0f) ey = fixedItem->mArea.mBottom - movingItem->mArea.mTop;
        else { ey = fixedItem->mArea.mTop - movingItem->mArea.mBottom; offy = -5.0f; }
    }
    if (ex * dx > 0.0f && ey * dy > 0.0f) {
        float tY = ex / dx * dy;
        float tX = ey / dy * dx;
        if (tY * tY + ex * ex > tX * tX + ey * ey) ex = tX;
        else ey = tY;
        EA::RectT<float>& rc = movingItem->mArea;
        float l = rc.mLeft;
        float t = rc.mTop;
        float r = rc.mRight;
        float b = rc.mBottom;
        ex += offx;
        ey += offy;
        rc.mLeft = l + ex;
        rc.mTop = t + ey;
        rc.mRight = r + ex;
        rc.mBottom = b + ey;
        movingItem->mItem.mpCurrentWindow->SetArea(rc);
    }
    return true;
}

#pragma float_control(pop)
// @ 0x00818650
cSPUIPieMenuItem::cSPUIPieMenuItem(const cSPUIPieMenuItem& o) throw()
{
    mID = o.mID;
    mpCurrentWindow = o.mpCurrentWindow;
    mAnchorX = o.mAnchorX;
    mAnchorY = o.mAnchorY;
    mFlags = o.mFlags;
    mRayWidth = o.mRayWidth;
    mpRayImage = o.mpRayImage;         if (mpRayImage) mpRayImage->AddRef();
    mpLHSWindow = o.mpLHSWindow;       if (mpLHSWindow) mpLHSWindow->AddRef();
    mpRHSWindow = o.mpRHSWindow;       if (mpRHSWindow) mpRHSWindow->AddRef();
    mpIconWindow = o.mpIconWindow;     if (mpIconWindow) mpIconWindow->AddRef();
    mpParentWindow = o.mpParentWindow; if (mpParentWindow) mpParentWindow->AddRef();
    mpWinProc = o.mpWinProc;           if (mpWinProc) mpWinProc->AddRef();
    mbUseImageIcon = o.mbUseImageIcon;
}

// @ 0x008186f0
cSPUIPieMenuItem& cSPUIPieMenuItem::operator=(const cSPUIPieMenuItem& o)
{
    mID = o.mID;
    mpCurrentWindow = o.mpCurrentWindow;
    mAnchorX = o.mAnchorX;
    mAnchorY = o.mAnchorY;
    mFlags = o.mFlags;
    mRayWidth = o.mRayWidth;
    AssignRef(mpRayImage, o.mpRayImage);
    AssignRef(mpLHSWindow, o.mpLHSWindow);
    AssignRef(mpRHSWindow, o.mpRHSWindow);
    AssignRef(mpIconWindow, o.mpIconWindow);
    AssignRef(mpParentWindow, o.mpParentWindow);
    AssignRef(mpWinProc, o.mpWinProc);
    mbUseImageIcon = o.mbUseImageIcon;
    return *this;
}

// @ 0x00818820
cSPUIPieMenuItem::cSPUIPieMenuItem()
{
    mID = 0xffffffff;
    mpCurrentWindow = 0;
    mFlags = 3;
    mRayWidth = 10.0f;
    mpRayImage = 0; mpLHSWindow = 0; mpRHSWindow = 0; mpIconWindow = 0; mpParentWindow = 0;
    void* mem = AllocAligned(0x20, 4, "UI/ItemWinProc", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    PieMenuItemWinProc* wp = mem ? new (mem) PieMenuItemWinProc() : 0;
    mpWinProc = wp;
    if (wp) wp->AddRef();
    mpWinProc->mButtonId = 0x122a5c7;
}

struct il2c_vc0_s008188d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s008188d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(int);
};
struct il2c_vc2_s008188d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc3_s008188d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
// @ 0x008188d0
void cSPUIPieMenuItem::SetId(u32 id)
{
    int t1002 = (int)this;
    *(int*)((char*)(*(int*)&mpWinProc) + 16) = (int)id;
    if ((int)id != (int)mID) {
        ((cSPUIPieMenuItem*)this)->SetIcon((PieWindow *)0);
        int t1009 = *(int*)&mpCurrentWindow;
        mID = (int)id;
        if ((int)id != (-1)) {
            if (t1009 != 0) {
                if (((int)((il2c_vc0_s008188d0*)t1009)->s4()) == 0) {
                    ((il2c_vc1_s008188d0*)(*(int*)&mpParentWindow))->s54((*(int*)&mpCurrentWindow));
                    mFlags = 3;
                    return;
                }
            }
        } else if (t1009 != 0) {
            if (((int)((il2c_vc2_s008188d0*)t1009)->s4()) != 0) {
                ((il2c_vc3_s008188d0*)(*(int*)&mpParentWindow))->s55((*(int*)&mpCurrentWindow));
            }
        }
        mFlags = 3;
    }
}

// @ 0x00818950
void cSPUIPieMenuItem::MarkUnused()
{
    mpWinProc->mItemId = -1;
    if (mID != 0xffffffff) {
        SetIcon(0);
        mID = 0xffffffff;
        if (mpCurrentWindow) {
            PieWindow* parent = mpCurrentWindow->GetParent();
            if (parent) mpParentWindow->ChildRemove(mpCurrentWindow);
        }
        mFlags = 3;
    }
}

#pragma float_control(precise, off, push)
// @ 0x008189a0
void cSPUIPieMenuItem::Update()
{
    if (mFlags & 2) mFlags |= 1;
    if (mFlags & 1) {
        const wchar_t empty[1] = { 0 };
        PieWindow* t0 = mpCurrentWindow->GetChild(0x122d76c, true);
        const wchar_t* txt = t0->GetText();
        if (!txt) txt = empty;
        bool hasText = *txt != 0;
        PieWindow* target = mpCurrentWindow->GetChild(0x122a5c7, true);
        EA::RectT<float> rc;
        if (hasText) {
            PieWindow* tw = mpCurrentWindow->GetChild(0x122d76c, true);
            if (tw) {
                PieTextComponent* __restrict cmp = static_cast<PieTextComponent*>(tw->AsInterface(static_cast<EA::COM::InterfaceId>(0xf15f4bd)));
                if (cmp) {
                    cmp->GetWindow()->SetFlag(1, 0);
                    EA::RectT<float> ra;
                    { const EA::RectT<float>& a = cmp->GetWindow()->GetPhysicalArea(); ra.mLeft = a.mLeft; ra.mRight = a.mRight; }
                    cmp->FitToText(0);
                    int fl = (mpCurrentWindow != mpLHSWindow ? 0x40 : 0x20) | 0x200;
                    AnchorWindowToWindow_00807340(target, cmp->GetWindow(), fl, 0);
                    { const EA::RectT<float>& q = mpCurrentWindow->GetPhysicalArea(); rc.mLeft = q.mLeft; rc.mTop = q.mTop; rc.mRight = q.mRight; rc.mBottom = q.mBottom; }
                    const EA::RectT<float>& b = cmp->GetWindow()->GetPhysicalArea();
                    rc.mRight = (b.mRight - b.mLeft) - (ra.mRight - ra.mLeft) + rc.mRight;
                    mpCurrentWindow->SetPhysicalArea(rc);
                }
            }
        } else {
            PieWindow* __restrict targetElse = target;
            { const EA::RectT<float>& q = mpCurrentWindow->GetPhysicalArea(); rc.mLeft = q.mLeft; rc.mTop = q.mTop; rc.mRight = q.mRight; rc.mBottom = q.mBottom; }
            const EA::RectT<float>& tb = targetElse->GetPhysicalArea();
            rc.mRight = (tb.mRight - tb.mLeft) + rc.mLeft;
            mpCurrentWindow->SetPhysicalArea(rc);
        }
        const EA::RectT<float>& taRef = target->GetPhysicalArea();
        EA::RectT<float> ta;
        ta.mLeft = taRef.mLeft;
        ta.mTop = taRef.mTop;
        ta.mRight = taRef.mRight;
        ta.mBottom = taRef.mBottom;
        Point2D center;
        center.x = (ta.mRight + ta.mLeft) * 0.5f;
        center.y = (ta.mBottom + ta.mTop) * 0.5f;
        mAnchorX = center.x;
        mAnchorY = center.y;
        Point2D off;
        off.x = 0.0f;
        off.y = 0.0f;
        PieWindow* extra = target->GetFill();
        PieDrawableAnchor* anchor = extra
            ? static_cast<PieDrawableAnchor*>(extra->AsInterface(static_cast<EA::COM::InterfaceId>(0x53eb526)))
            : 0;
        if (anchor) {
            anchor->AddRef();
            const float* pr = ((SPUIStdDrawable*)anchor)->GetImageIconOffset(&rc.mLeft, 0);
            off.x = pr[0];
            off.y = pr[1];
        }
        float ax2 = mAnchorX;
        _ReadWriteBarrier();
        mAnchorX = ax2 + off.x;
        mAnchorY += off.y;
        if (anchor) anchor->Release();
    }
    mFlags &= ~3u;
}
#pragma float_control(pop)

// @ 0x00818c80
void cSPUIPieMenu::RemoveAllItems()
{
    for (u32 i = 0; i < static_cast<u32>(mItems.mpEnd - mItems.mpBegin); ++i) {
        cSPUIPieMenuItem* it = &mItems.mpBegin[i].mItem;
        if (it->mID != 0xffffffff) {
            // MarkUnused() inlined by the original
            it->mpWinProc->mItemId = -1;
            if (it->mID != 0xffffffff) {
                it->SetIcon(0);
                it->mID = 0xffffffff;
                if (it->mpCurrentWindow && it->mpCurrentWindow->GetParent())
                    it->mpParentWindow->ChildRemove(it->mpCurrentWindow);
                it->mFlags = 3;
            }
            mItemCount += -1;
        }
    }
}

static inline float RectWidth(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static inline float RectHeight(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
static inline void InflateRect(EA::RectT<float>& rect, float dx, float dy) {
    rect.mLeft -= dx;
    rect.mTop -= dy;
    rect.mRight += dx;
    rect.mBottom += dy;
}

// @ 0x00818d20
bool cSPUIPieMenu::DoMessage(PieWindow* /*win*/, PieMessage* msg)
{
    u32 type = msg->mType;
    if (type == 0x2ccb7e3) {
        if (mpCallback) mpCallback(msg->mArg, mpCallbackCtx);
        return true;
    }
    if (type == 0xd) {
        RenderContext* rctx = msg->mpCtx;
        IPieDraw* draw = static_cast<IPieDraw*>(static_cast<void*>(&rctx->Begin2D(0)));
        for (u32 i = 0; i < static_cast<u32>(mItems.GetCount()); ++i) {
            cPieMenuItemInfo* it = &mItems.mpBegin[i];
            if (it->mItem.mID != 0xffffffff && it->mLevel <= 0) {
                Point2D itemPos(it->mItem.mAnchorX, it->mItem.mAnchorY);
                itemPos.x += it->mArea.mLeft;
                itemPos.y += it->mArea.mTop;
                if (it->mItem.mpRayImage)
                    DrawItem(draw, Point2D(mOff.x + mScr.x, mOff.y + mScr.y), itemPos, -1, -1, it->mItem.mRayWidth, it->mItem.mpRayImage);
                else
                    DrawItem(draw, Point2D(mOff.x + mScr.x, mOff.y + mScr.y), itemPos, 0xafffffff, 0x5f3f3f5f, it->mItem.mRayWidth, 0);
            }
        }
        rctx->End2D();
        return false;
    }
    if (type == 0xc && mpScreenObj) {
        if (mpScreenObj->GetScreenPos(&mScr.x, &mScr.y)) {
            mScr = mpRootWin->ScreenToWindow(mScr);
            mpRootWin->Invalidate();
            if (mpCenterWin) {
                const EA::AutoRefCount<PieWindow>& center = mpCenterWin;
                PieWindow* centerWin = center;
                const EA::RectT<float>& area = centerWin->GetArea();
                float height = area.mBottom - area.mTop;
                const EA::RectT<float>& area2 = centerWin->GetArea();
                centerWin->SetPosition(mOff.x + mScr.x - (area2.mRight - area2.mLeft) * 0.5f, mOff.y + mScr.y - height * 0.5f);
            }
            PieRect centerArea(mpCenterWin->GetPhysicalArea());
            Point2D centerSize(centerArea.mRight - centerArea.mLeft, centerArea.mBottom - centerArea.mTop);
            Point2D centerPos = mpCenterWin->WindowToScreen(Point2D(centerSize.x * 0.5f, centerSize.y * 0.5f));
            centerPos = mpCenterWin->GetManager()->GetRootWindow()->ScreenToWindow(centerPos);

            // Drop the tracked object once it is well outside the main window.
            PieRect mainArea;
            SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&mainArea);
            InflateRect(mainArea, RectWidth(mainArea) * 0.2f, RectHeight(mainArea) * 0.2f);
            // Contains returns its result in al only (its definition is declared int).
            if (!mpScreenObj->IsValid() || !static_cast<char>(((SP::cSPSwatchPlanner*)&mainArea)->Contains(&centerPos.x))) {
                mpScreenObj->Drop();
                Hide();
            }
        }
    }
    return false;
}

// @ 0x008190f0
cPieMenuItemInfo* CopyItemsFwd(cPieMenuItemInfo* first, cPieMenuItemInfo* last, cPieMenuItemInfo* dest)
{
    for (; first != last; ++dest, ++first) {
        dest->mItem = first->mItem;
        dest->mArea = first->mArea;
        dest->mLevel = first->mLevel;
    }
    return dest;
}

// @ 0x00819150
cPieMenuItemInfo* CopyItemsBack(cPieMenuItemInfo* first, cPieMenuItemInfo* last, cPieMenuItemInfo* dest)
{
    while (last != first) {
        --last;
        --dest;
        dest->mItem = last->mItem;
        dest->mArea = last->mArea;
        dest->mLevel = last->mLevel;
    }
    return dest;
}

// @ 0x008191b0
bool cSPUIPieMenuItem::Shutdown()
{
    MarkUnused();
    mpCurrentWindow = 0;
    _ReadWriteBarrier();
    ReleaseRef(mpLHSWindow);
    ReleaseRef(mpRHSWindow);
    ReleaseRef(mpIconWindow);
    ReleaseRef(mpParentWindow);
    ReleaseRef(mpWinProc);
    return true;
}

// @ 0x00819220
void cSPUIPieMenuItem::SetText(const wchar_t* text, bool update)
{
    PieWindow* w = mpLHSWindow->GetChild(0x122d76c, true);
    if (w) {
        const wchar_t empty[1] = { 0 };
        const wchar_t* s = text ? text : empty;
        const wchar_t* cur = w->GetText();
        if (wcscmp(s, cur) != 0) {
            w->SetText(s);
            PieWindow* w2 = mpRHSWindow->GetChild(0x122d76c, true);
            if (w2) w2->SetText(s);
            mFlags |= 1;
            if (update) Update();
        }
    }
}

// @ 0x008192e0
void cSPUIPieMenuItem::SetOrientation(bool lhs, bool update)
{
    PieWindow** slot = lhs ? &mpLHSWindow : &mpRHSWindow;
    PieWindow* w = *slot;
    if (mpCurrentWindow != w) {
        if (mpCurrentWindow) {
            if (mpCurrentWindow->GetParent())
                mpParentWindow->ChildRemove(mpCurrentWindow);
        }
        mpCurrentWindow = w;
        if (mID != 0xffffffff)
            mpParentWindow->ChildAdd(w);
        mFlags |= 2;
        if (update) Update();
        PieWindow* icon = mpIconWindow;
        SetIcon(0);
        SetIcon(icon);
    }
}

inline Point2D Offset(Point2D p, const EA::RectT<float>& r) { p.x += r.mLeft; p.y += r.mTop; return p; }
inline int Fewest(int a, int b) { return a > b ? b : a; }
inline float Lower(float a, float b) { return b > a ? a : b; }
inline float Higher(float a, float b) { return a > b ? a : b; }
template <class T> inline const T& MaxOf(const T& a, const T& b) { return a > b ? a : b; }
inline void Include(EA::RectT<float>& r, const EA::RectT<float>& o) {
    r.mLeft = Lower(r.mLeft, o.mLeft);
    r.mTop = Lower(r.mTop, o.mTop);
    r.mRight = Higher(r.mRight, o.mRight);
    r.mBottom = Higher(r.mBottom, o.mBottom);
}
inline bool Overlap(const EA::RectT<float>& a, const EA::RectT<float>& b) {
    return a.mRight > b.mLeft && b.mRight > a.mLeft && a.mBottom > b.mTop && b.mBottom > a.mTop;
}
__forceinline void cSPUIPieMenuItem::TurnTo(bool lhs) {
    PieWindow** const slot = lhs ? &mpLHSWindow : &mpRHSWindow;
    PieWindow* const w = *slot;
    if (mpCurrentWindow != w) {
        if (mpCurrentWindow && mpCurrentWindow->GetParent()) mpParentWindow->ChildRemove(mpCurrentWindow);
        mpCurrentWindow = w;
        if (mID != 0xffffffff) mpParentWindow->ChildAdd(w);
        mFlags |= 2;
        Update();
        PieWindow* const icon = mpIconWindow;
        SetIcon(0);
        SetIcon(icon);
    }
}

// @ 0x00819360
void cSPUIPieMenu::RebuildLayout()
{
    if (!mbLayoutDirty) return;
    __declspec(align(16)) int used[512];
    int count = 0;
    for (u32 i = 0; i < static_cast<u32>(mItems.GetCount()); ++i) {
        if (mItems.mpBegin[i].mItem.mID != 0xffffffff) used[count++] = i;
    }
    if (count < 1) return;
    (PieRect&)mExtents = PieRect(10000.0f, 10000.0f, -10000.0f, -10000.0f);
    int first = 0;
    int inCircle = Fewest(count, mMaxPerCircle);
    const EA::RectT<float>& area = mItems.mpBegin[used[0]].mItem.mpCurrentWindow->GetArea();
    const float itemHeight = area.mBottom - area.mTop;
    float startAngle;
    if (mbStartAtTop)
        startAngle = -g_01545da4;
    else
        startAngle = g_01545da8 / static_cast<float>(mMaxPerCircle + ((mMaxPerCircle & 1) ? 0 : 3));
    float radius = static_cast<float>(inCircle) * itemHeight * 0.25f;
    if (radius < 70.0f) radius = 70.0f;
    int level = -mMaxPerCircle;
    do {
        const float step = g_0164dc04 / static_cast<float>(inCircle);
        int i = first;
        const int end = first + inCircle;
        for (; i < end; ++i, ++first) {
            cPieMenuItemInfo& info = mItems.mpBegin[used[i]];
            const float angle = static_cast<float>(i) * step + startAngle;
            const float x = cosf(angle) * radius;
            const float y = sinf(angle) * radius;
            info.mItem.TurnTo(x < -1.5258789e-05f);
            info.mItem.Update();
            info.mLevel = ++level;
            PieWindow* const window = info.mItem.mpCurrentWindow;
            window->GetPhysicalArea();
            const Point2D anchor(info.mItem.mAnchorX, info.mItem.mAnchorY);
            window->SetPosition(x - anchor.x, y - anchor.y);
            info.mArea = window->GetPhysicalArea();
            Include(mExtents, info.mArea);
        }
        const int left = count - first;
        if (left != 0) {
            const float height = mExtents.mBottom - mExtents.mTop, width = mExtents.mRight - mExtents.mLeft;
            inCircle = SseRoundToInt(MaxOf(height, width) / itemHeight * 2.0f);
            startAngle *= 0.5f;
        }
        if (inCircle > left) inCircle = left;
    } while (first < count);
    for (int pass = 0; pass < 3; ++pass) {
        for (int i = 0; i < count; ++i) {
            cPieMenuItemInfo& item = mItems.mpBegin[i];
            if (item.mLevel > 0) {
                for (int j = 0; j < count; ++j) {
                    const cPieMenuItemInfo& other = mItems.mpBegin[j];
                    if (other.mLevel < item.mLevel && Overlap(item.mArea, other.mArea)) {
                        const Point2D anchor(item.mItem.mAnchorX, item.mItem.mAnchorY);
                        (this->*(bool (cSPUIPieMenu::*)(const cPieMenuItemInfo*, cPieMenuItemInfo*, Point2D))&cSPUIPieMenu::DisjoinItems)(
                            &other, &item, Offset(anchor, item.mArea));
                    }
                }
                Include(mExtents, item.mArea);
            }
        }
    }
    if (mpBoundsWin.mpObject)
        mpBoundsWin.mpObject->SetPhysicalArea(PieRect(-radius, -radius, radius, radius));
    mbLayoutDirty = false;
}

// @ 0x00819880
void cSPUIPieMenuItem::Destroy()
{
    void** vtblSlot = static_cast<void**>(static_cast<void*>(this));
    *vtblSlot = kPieMenuItemVtable;
    Shutdown();
    if (mpWinProc) mpWinProc->Release();
    if (mpParentWindow) mpParentWindow->Release();
    if (mpIconWindow) mpIconWindow->Release();
    if (mpRHSWindow) mpRHSWindow->Release();
    if (mpLHSWindow) mpLHSWindow->Release();
    if (mpRayImage) mpRayImage->Release();
}

// @ 0x008198f0
bool cSPUIPieMenuItem::Init(PieWindow* parentWin, const Key* key, bool useImageIcon, u32 id, bool doUpdate,
                            const wchar_t* text, PieWindow* icon, bool orient)
{
    AssignRef(mpParentWindow, parentWin);
    if (mpLHSWindow && mpRHSWindow) Shutdown();
    StackSPUILayout lay;
    if (((cSPUILayout*)&lay)->Init(*key, true, 0x5b598fa)) {
        AssignRef(mpLHSWindow, ((PieWindow*)((cSPUILayout*)&lay)->FindWindowByID(0x123ebe3, true)));
        AssignRef(mpRHSWindow, ((PieWindow*)((cSPUILayout*)&lay)->FindWindowByID(0x123ebe4, true)));
        PieWindow* w = ((PieWindow*)((cSPUILayout*)&lay)->FindWindowByID(0x4332b60, true));
        if (w) {
            const EA::RectT<float>& r = w->GetPhysicalArea();
            mRayWidth = r.mRight - r.mLeft;
            AssignRef(mpRayImage, (EA::COM::IUnknown32*)GetWindowDrawableImage((UIWindowInterface*)w, -1));
        }
        ((cSPUILayout*)&lay)->Shutdown(true);
        if (mpRHSWindow && mpLHSWindow) {
            mpRHSWindow->AddProc(mpWinProc);
            mpLHSWindow->AddProc(mpWinProc);
            mbUseImageIcon = useImageIcon;
            SetOrientation(orient, false);
            SetId(id);
            SetIcon(icon);
            SetText(text, false);
            if (doUpdate) Update();
            return true;
        }
    }
    return false;
}

// @ 0x00819ad0
void cSPUIPieMenu::Show(float x, float y, IScreenTracker* tracker, int maxPerCircle)
{
    mpScreenObj = tracker;
    if (mMaxPerCircle != maxPerCircle) {
        mbLayoutDirty = true;
        if (maxPerCircle > 0) mMaxPerCircle = maxPerCircle;
    }
    if (mbLayoutDirty) RebuildLayout();
    mpRootWin->SetFlag(1, 1);
    Point2D pt = mpRootWin->GetParent()->ScreenToWindow(Point2D(x, y));

    // Shift the menu so that all its items stay inside the parent window.
    float offx = 0.0f, offy = 0.0f;
    PieRect extents(mExtents);
    extents.mLeft += pt.x;
    extents.mTop += pt.y;
    extents.mRight += pt.x;
    extents.mBottom += pt.y;
    PieRect screen(mpRootWin->GetParent()->GetPhysicalArea());
    float screenWidth = screen.mRight - screen.mLeft;
    float screenHeight = screen.mBottom - screen.mTop;
    if (extents.mRight - extents.mLeft > screenWidth) offx = (screenWidth - extents.mLeft - extents.mRight) * 0.5f;
    else if (0.0f > extents.mLeft) offx = -extents.mLeft;
    else if (extents.mRight > screenWidth) offx = screenWidth - extents.mRight;
    if (extents.mBottom - extents.mTop > screenHeight) offy = (screenHeight - extents.mTop - extents.mBottom) * 0.5f;
    else if (0.0f > extents.mTop) offy = -extents.mTop;
    else if (extents.mBottom > screenHeight) offy = screenHeight - extents.mBottom;
    mpRootWin->SetPosition(pt.x + offx, pt.y + offy);

    Point2D trackedPos(x, y);
    if (mpScreenObj) mpScreenObj->GetScreenPos(&trackedPos.x, &trackedPos.y);
    mOff.x = x - trackedPos.x;
    mOff.y = y - trackedPos.y;
    mScr = mpRootWin->ScreenToWindow(trackedPos);
    mpRootWin->Invalidate();
    PieWindow* centerWin = mpCenterWin;
    if (centerWin) {
        const EA::RectT<float>& area = centerWin->GetArea();
        float height = area.mBottom - area.mTop;
        const EA::RectT<float>& area2 = centerWin->GetArea();
        centerWin->SetPosition(mScr.x + mOff.x - (area2.mRight - area2.mLeft) * 0.5f, mScr.y + mOff.y - height * 0.5f);
    }
    UpdateMouseFocus(1);
}

// @ 0x00819e00
cPieMenuItemInfo* __cdecl UninitializedCopyPieItems(cPieMenuItemInfo* first, cPieMenuItemInfo* last, cPieMenuItemInfo* dest)
{
    if (first != last) {
        do {
            if (dest) {
                new (&dest->mItem) cSPUIPieMenuItem(first->mItem);
                dest->mArea = first->mArea;
                dest->mLevel = first->mLevel;
            }
            ++first;
            ++dest;
        } while (first != last);
    }
    return dest;
}

// @ 0x00819e60
cPieMenuItemInfo* __cdecl DestroyPieItemsAdv(cPieMenuItemInfo* first, cPieMenuItemInfo* last, cPieMenuItemInfo* cursor)
{
    if (first != last) {
        do {
            DestroyPieMenuItemInline(&first->mItem);
            ++first;
            ++cursor;
        } while (first != last);
    }
    return cursor;
}

// @ 0x00819f10
void PieItemVector::DestroyRange(cPieMenuItemInfo* first, cPieMenuItemInfo* last)
{
    for (; first < last; ++first)
        DestroyPieMenuItemInline(&first->mItem);
}

// @ 0x00819f90
void cSPUIPieMenu::ReloadIcons()
{
    if (mpCenterWin.mpObject) {
        mpRootWin.mpObject->ChildRemove(mpCenterWin.mpObject);
        ReleaseRef(mpCenterWin.mpObject);
    }
    if (mpBoundsWin.mpObject) {
        mpRootWin.mpObject->ChildRemove(mpBoundsWin.mpObject);
        ReleaseRef(mpBoundsWin.mpObject);
    }
    PieIconVector* icons = &mIcons;
    icons->erase(icons->mpBegin, icons->mpEnd);
    const eastl::vector<EA::COM::IUnknown32*, eastl::sp_vector_allocator>& objs = mMenuLayout.GetObjects();
    EA::COM::IUnknown32* const* it = objs.mpBegin;
    EA::COM::IUnknown32* const* last = objs.mpEnd;
    while (it != last) {
        EA::COM::IUnknown32* ob = *it++;
        PieWindow* q = static_cast<PieWindow*>(ob->AsInterface(static_cast<EA::COM::InterfaceId>(0xeeee8218)));
        if (q) {
            u32 id = q->GetId();
            if (id == 0x123ef00) {
                AssignRef(mpCenterWin.mpObject, q);
            } else if (id == 0x8096020) {
                AssignRef(mpBoundsWin.mpObject, q);
            } else if (id != 0) {
                PieWindow* icon = q;
                q->AddRef();
                if (icons->mpEnd < icons->mpCapacity) {
                    PieWindow** d = icons->mpEnd++;
                    if (d) { *d = q; q->AddRef(); }
                } else {
                    icons->DoInsertValue(icons->mpEnd, &icon);
                    q = icon;
                }
                if (q) q->Release();
            }
        }
    }
    if (mpBoundsWin.mpObject) {
        mpRootWin.mpObject->ChildAdd(mpBoundsWin.mpObject);
        PieWindow* c = mpBoundsWin.mpObject;
        const EA::RectT<float>& r1 = c->GetArea();
        float h = r1.mBottom - r1.mTop;
        const EA::RectT<float>& r2 = c->GetArea();
        c->SetPosition((r2.mRight - r2.mLeft) * -0.5f, h * -0.5f);
        mpBoundsWin.mpObject->SetFlag(0x10, 1);
    }
    if (mpCenterWin.mpObject) {
        mpRootWin.mpObject->ChildAdd(mpCenterWin.mpObject);
        PieWindow* c = mpCenterWin.mpObject;
        const EA::RectT<float>& r1 = c->GetArea();
        float h = r1.mBottom - r1.mTop;
        const EA::RectT<float>& r2 = c->GetArea();
        c->SetPosition((r2.mRight - r2.mLeft) * -0.5f, h * -0.5f);
        mpCenterWin.mpObject->SetFlag(0x10, 1);
    }
}

// @ 0x0081a1f0
cSPUIPieMenu::cSPUIPieMenu()
: mItemCount(0), mbLayoutDirty(true), mMaxPerCircle(0), mpCallback(0), mpCallbackCtx(0), mbActive(false), mbUseImageIcons(false), mbStartAtTop(false) {
}

// @ 0x0081a2b0
cSPUIPieMenu::~cSPUIPieMenu()
{
    vftable = kPieMenuWinProcVtable;
    vftable2 = kPieMenuRefCountVtable;
}

// @ 0x0081a350
bool cSPUIPieMenu::Init(const Key* k1, const Key* k2, bool useImageIcons, PieWindow* parent, bool startAtTop)
{
    void* mem = AllocAligned(0x20c, 4, "UI/PieMenu", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    PieWindow* w;
    if (mem) {
        RawWindowStorage* raw = static_cast<RawWindowStorage*>(mem);
        raw->Construct();
        raw->mpSerializableVtbl = kWindowSerializableVtable;
        raw->mpIWindowVtbl = kWindowIWindowVtable;
        w = reinterpret_cast<PieWindow*>(&raw->mpIWindowVtbl);
    } else {
        w = 0;
    }
    AssignRef(mpRootWin.mpObject, w);
    mpRootWin.mpObject->AddProc(this);
    mpRootWin.mpObject->SetFlag(0x10, 1);
    mpRootWin.mpObject->SetFlag(1, 0);
    mpRootWin.mpObject->SetFillColor(0);
    if (!parent) parent = ((PieWindow*)SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598f7));
    parent->ChildAdd(mpRootWin.mpObject);
    mpRootWin.mpObject->SetPosition(0.0f, 0.0f);
    mpRootWin.mpObject->SetSize(1.0f, 1.0f);
    mbUseImageIcons = useImageIcons;
    mbStartAtTop = startAtTop;
    Key* pk = &mLayoutKey;
    *pk = *k2;
    if (pk->mInstance != 0 || pk->mType != 0 || pk->mGroup != 0) {
        if (mMenuLayout.Init(*pk, true, 0x5b598fa)) {
            mMenuLayout.SetParentWin(0, false, 0x5b598fa);
            mMenuLayout.SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))&NoOp, this);
            ReloadIcons();
        }
    }
    Key* pk2 = &mItemLayoutKey;
    *pk2 = *k1;
    if (mItemLayout.Init(*pk2, true, 0x5b598fa)) {
        mItemLayout.SetParentWin(0, false, 0x5b598fa);
        mItemLayout.SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))&NoOp, this);
        return true;
    }
    return false;
}

// @ 0x0081a510
void PieItemVector::DoInsertValue(cPieMenuItemInfo* pos, const cPieMenuItemInfo* val)
{
    cPieMenuItemInfo* e = mpEnd;
    if (e != mpCapacity) {
        const cPieMenuItemInfo* v = val;
        if (v >= pos && v < e) ++v;
        if (e) {
            new (&e->mItem) cSPUIPieMenuItem((e - 1)->mItem);
            CopyItemTail(e, e - 1);
        }
        CopyItemsBack(pos, mpEnd - 1, mpEnd);
        pos->mItem = v->mItem;
        CopyItemTail(pos, v);
        ++mpEnd;
        return;
    }
    int n = static_cast<int>(e - mpBegin);
    int cap = n ? n * 2 : 1;
    cPieMenuItemInfo* nb = AllocPieItems(cap);
    cPieMenuItemInfo* ob = mpBegin;
    cPieMenuItemInfo* np = UninitializedCopyPieItems(ob, pos, nb);
    DestroyPieItemsAdv(ob, pos, nb);
    if (np) {
        new (&np->mItem) cSPUIPieMenuItem(val->mItem);
        CopyItemTail(np, val);
    }
    cPieMenuItemInfo* oe = mpEnd;
    cPieMenuItemInfo* ne = UninitializedCopyPieItems(pos, oe, np + 1);
    DestroyPieItemsAdv(pos, oe, np + 1);
    if (mpBegin && HasHeapHeader(mpBegin)) operator delete[](mpBegin);
    mpBegin = nb;
    mpEnd = ne;
    mpCapacity = nb + cap;
}

// @ 0x0081a6d0
bool cSPUIPieMenu::Shutdown()
{
    mpCallback = 0;
    mpCallbackCtx = 0;
    mItems.Clear();
    mIcons.erase(mIcons.mpBegin, mIcons.mpEnd);
    mItemCount = 0;
    mMenuLayout.Shutdown(true);
    mItemLayout.Shutdown(true);
    PieWindow* p = mpRootWin.mpObject->GetParent();
    p->ChildDelete(mpRootWin.mpObject);
    ReleaseRef(mpRootWin.mpObject);
    ReleaseRef(mpScreenObj.mpObject);
    return true;
}

// @ 0x0081a790
// The first item that is not in use. When all are, the menu first grows: by 12 items at the start, by 3 after that.
cPieMenuItemInfo* cSPUIPieMenu::GetUnusedItem()
{
    int found = -1;
    if (mItems.GetCount() == mItemCount) {
        int growth = mItemCount != 0 ? 3 : 12;
        for (int i = 0; i < growth; ++i) {
            mItems.PushBack(PieMenuItemInit());
            cSPUIPieMenuItem* item = &mItems.mpEnd[-1].mItem;
            const Key* key = &mItemLayoutKey;
            PieWindow* parent = mpRootWin.mpObject;
            if (!item->Init(parent, key, mbUseImageIcons, 0xffffffff, false, 0, 0, false))
                return 0;
            if (found < 0)
                found = mItems.GetCount() - 1;
        }
    }
    if (found < 0) {
        for (u32 i = 0; i < static_cast<u32>(mItems.GetCount()); ++i) {
            if (mItems.mpBegin[i].mItem.mID == 0xffffffff) {
                found = i;
                break;
            }
        }
    }
    return &mItems.mpBegin[found];
}

// @ 0x0081a940
bool cSPUIPieMenu::AddItem(u32 id, const wchar_t* text, int textColor, int enabled)
{
    cPieMenuItemInfo* item = GetUnusedItem();
    if (item == 0) return false;
    item->mArea.mLeft = 0.0f;
    item->mArea.mTop = 0.0f;
    item->mArea.mRight = 0.0f;
    item->mArea.mBottom = 0.0f;
    item->mItem.SetId(id);
    item->mItem.SetText(text, true);
    item->mItem.SetTextColor(textColor);
    item->mItem.SetEnabled(enabled);
    for (u32 i = 0; i < static_cast<u32>(mIcons.mpEnd - mIcons.mpBegin); ++i) {
        PieWindow* p = mIcons.mpBegin[i];
        if (p->GetId() == id) {
            item->mItem.SetIcon(p);
            break;
        }
    }
    ++mItemCount;
    mbLayoutDirty = true;
    return true;
}
