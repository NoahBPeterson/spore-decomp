// src/game/UTFSpore_Win32/TreeView.cpp -- UTFWinControls WinTreeView, TreeNode, TreeExpanderDrawable
// Object file: UTFSpore_Win32/TreeView.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#include <math.h>
#include <stddef.h>
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/COM/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RectT.h"
#include "EA/Stopwatch.h"
#include "EA/Text/TextStyle.h"
#include "EA/UTFWin/AllocAligned.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/ISerializer.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/SerItem.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/Transform.h"
#include "EA/UTFWin/WindowNode.h"
#include "EA/UTFWinControls/IScrollbarDrawable.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/UTFWinControls/TypeRegistration.h"
#include "eastl/hash_map.h"
#include "eastl/list.h"
#include "eastl/string.h"
#include "SP/GameNounManagerHelpers.h"
#include <string.h>
extern wchar_t gEmptyString16[];
extern "C" char vtbl_cEditorResource[];
extern "C" void* kRefCountBaseVtbl[];
extern "C" void* kWinProcBaseVtbl[];
namespace EA { namespace Text { class FontServer; }}

#pragma intrinsic(__rdtsc)
#pragma intrinsic(fabs)

extern "C" __declspec(dllimport) double __cdecl ceil(double);
double __cdecl iat_floor(double);  // 0x011e0906
unsigned int __stdcall GetDoubleClickTime();  // 0x011765e8

// ---- Global allocator, memory pool, vtables, and runtime helpers ----
struct DefaultMemPool {
    void *LockedAligned(int size, int n, int align, int a, int b, int c, int d, int e);  // 0x00928a30
};
struct AllocHeader {
    EA::Allocator::ICoreAllocator* mpAllocator;
    unsigned int mReserved;
};

extern DefaultMemPool* gDefaultMemPool;  // 0x016c8b44
extern "C" EA::Allocator::ICoreAllocator* GetDefaultAllocator_009512c0() throw(...);  // 0x009512c0
void SetWindowCursor(int cursor);  // 0x00960020  EA::UTFWin::Window::SetCursor
void* InitWindowBase(void* window);  // 0x00962a10  EA::UTFWin::Window::Window
namespace EA { namespace UTFWin { namespace Color {
inline unsigned int Lerp(unsigned int c1, unsigned int c2, float t)  // 0x007f5eb0
{
    uint32_t a1 = c1 >> 0x18;
    uint32_t r1 = (c1 >> 0x10) & 0xff;
    uint32_t g1 = (c1 >> 8) & 0xff;
    uint32_t b1 = c1 & 0xff;
    uint32_t res;
    res = static_cast<uint32_t>(static_cast<int>(static_cast<float>(static_cast<int>(((c2 >> 0x10) & 0xff) - r1)) * t + static_cast<float>(static_cast<int>(r1)))) & 0xff;
    res |= (static_cast<uint32_t>(static_cast<int>(static_cast<float>(static_cast<int>((c2 >> 0x18) - a1)) * t + static_cast<float>(static_cast<int>(a1)))) & 0xff) << 8;
    res = (res << 8) | (static_cast<uint32_t>(static_cast<int>(static_cast<float>(static_cast<int>(((c2 >> 8) & 0xff) - g1)) * t + static_cast<float>(static_cast<int>(g1)))) & 0xff);
    res = (res << 8) | (static_cast<uint32_t>(static_cast<int>(static_cast<float>(static_cast<int>((c2 & 0xff) - b1)) * t + static_cast<float>(static_cast<int>(b1)))) & 0xff);
    return res;
}
}}}  // namespace EA::UTFWin::Color


extern "C" EA::UTFWin::SerTypeInfo* kSerTypeTable[];  // 0x0154eea0

extern void* kAnimatedIconDrawableVtbl;      // 0x01415350
extern void* kAnimatedIconDrawableSerVtbl;   // 0x01415338
extern void* kTreeExpanderDrawableVtbl;      // 0x01445c04
extern void* kTreeExpanderDrawableSerVtbl;   // 0x01445bec
extern void* kTreeNodeVtbl;                  // 0x01445c58
extern void* kTreeNodeRefCountVtbl;          // 0x01445c54
extern void* kWindowNodeSubobjectVtbl;       // 0x01445b68
extern void* kWinTreeViewSerVtbl;            // 0x01445e60
extern void* kWinTreeViewWindowVtbl;         // 0x01445d40
extern void* kWinTreeViewIfaceVtbl;          // 0x01445cb8

static const float kDefaultExpanderSize = 9.0f;


static const float kHalfFloat = 0.5f;                 // 0x01471064 (0.5f)
extern const float kZeroFloat;                 // 0x014853e0 (0.0f)
extern const float kUint32ToFloatBias;         // 0x013f4fd0 (4294967296.0f)
static const float kMillisToSeconds = 0.001f;           // 0x013f9428 (0.001f)

// Direct-call targets the lifted window helpers reach by address.  These are
// stand-ins (no header class owns these exact entry points).
struct Window_s009609b0 { void FUN_009609b0(); };                 // 0x009609b0 EA::UTFWin::Window::InvalidateLayout
struct TreeNode_s00991520 { int FUN_00991520(unsigned int, unsigned int); };  // 0x00991520 TreeNode::SetFlagRecursive

// ---- EA::Text (no headers for Layout / StyleManager in src/game/include) ----
namespace EA {
namespace Text {
class Layout { public:
    uint8_t mStorage[0x37c];
    Layout();                                               // 0x00890f50
    void SetLayoutFonts(EA::Text::TextStyle const *style, EA::Text::Layout *a, EA::Text::FontServer *b);  // 0x0088ffa0
    ~Layout();                                              // 0x00890560
    float GetMaxBaseline(EA::Text::TextStyle const *a);                              // 0x00890d20
    float GetMinDescent(EA::Text::TextStyle const *a);                             // 0x00890e20
};

struct StyleManager {
    const TextStyle* GetStyle(unsigned id, void* a);        // 0x00894670
};

StyleManager* GetStyleManager(char a);                      // 0x00885bd0
}  // namespace Text
}  // namespace EA

// ---- AnimatedIconWin (s007f5300) ----
struct AnimatedIconImage {
    uint32_t mHeader[7];
    int mWidth;   // +0x1c
    int mHeight;  // +0x20
};

struct AnimatedIconDrawable {
    void* mpVtbl;        // +0x00
    void* mpSerVtbl;     // +0x04
    int mRefCount;       // +0x08
    float mFrameWidth;   // +0x0c
    float mFrameHeight;  // +0x10

    AnimatedIconDrawable(float width, float height)
    {
        mpSerVtbl = kWinProcBaseVtbl;
        mRefCount = 0;
        _ReadWriteBarrier();
        mpVtbl = &kAnimatedIconDrawableVtbl;
        mpSerVtbl = &kAnimatedIconDrawableSerVtbl;
        mFrameWidth = width;
        mFrameHeight = height;
    }
    void SetFrameSize(float width, float height)
    {
        mFrameWidth = width;
        mFrameHeight = height;
    }
    void* operator new(size_t, void* p) { return p; }
};

// The animator takes its target as a one-pointer value.
struct AnimTarget {
    void* mpObject;
    AnimTarget(void* object) : mpObject(object) {}
};

struct IconAnimator {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual char AttachTarget(AnimTarget target);  // +0x10
    virtual void Reset();                     // +0x14
};

// ---- UTFWin retail interfaces (EA/UTFWin/IWindow.h omits slots 4..70; EA/UTFWin/IDrawable.h has IStdDrawable slots) ----
namespace EA {
namespace UTFWin {

struct Point2F {
    float x;
    float y;
};

struct WindowOps;

struct WindowMgrOps {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool SendMsg(IWindow* src, IWindow* dst, const void* msg, bool inheritable);  // +0x10
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual WindowOps* GetCaptureTarget(int a);  // +0x54
};

struct DrawableOps : public EA::COM::IUnknown32 {
    virtual void CreateRenderables(RenderContext* ctx, const RectT<float>* rect, const void* state);  // +0x10
    virtual bool HitTest();                                                                           // +0x14
    virtual bool GetNaturalSize(float* outSize, unsigned int a, unsigned int b);                      // +0x18
};

}  // namespace UTFWin
}  // namespace EA

// The render context as UTFSpore_Win32/Render.cpp defines it.
struct Batch2D;
struct IRenderMode;
struct RenderCtx {
    void End2D();                                        // 0x0095bb20
    Batch2D* Begin2D(IRenderMode* mode);                 // 0x0095bc10
};

namespace EA {
namespace UTFWin {

__forceinline Draw2D& Begin2D(RenderContext* context)
{
    return *reinterpret_cast<Draw2D*>(reinterpret_cast<RenderCtx*>(context)->Begin2D(0));
}
__forceinline void End2D(RenderContext* context) { reinterpret_cast<RenderCtx*>(context)->End2D(); }

struct WindowOps : public EA::COM::IUnknown32 {
    virtual WindowOps* GetParent();                                 // +0x10 (slot 4)
    virtual WindowMgrOps* GetManager();                             // +0x14 (slot 5)
    virtual unsigned int GetInstanceId();                           // +0x18 (slot 6)
    virtual unsigned int GetId();                                   // +0x1c (slot 7)
    virtual unsigned int GetCommandId();                            // +0x20 (slot 8)
    virtual unsigned int GetCursor();                               // +0x24 (slot 9)
    virtual unsigned int GetFlags();                                // +0x28 (slot 10)
    virtual int GetState();                                         // +0x2c (slot 11)
    virtual unsigned int GetShadeColor();                           // +0x30 (slot 12)
    virtual const RectT<float>& GetArea();                          // +0x34 (slot 13)
    virtual const RectT<float>& GetPhysicalArea();                  // +0x38 (slot 14)
    virtual const wchar_t* GetText();                               // +0x3c (slot 15)
    virtual unsigned int GetTextStyle();                            // +0x40 (slot 16)
    virtual const wchar_t* GetComment();                            // +0x44 (slot 17)
    virtual void* GetRenderer();                                    // +0x48 (slot 18)
    virtual void* GetShader();                                      // +0x4c (slot 19)
    virtual void SetId(unsigned int);                               // +0x50 (slot 20)
    virtual void SetCommandId(unsigned int);                        // +0x54 (slot 21)
    virtual void SetState(int);                                     // +0x58 (slot 22)
    virtual void SetShadeColor(unsigned int);                       // +0x5c (slot 23)
    virtual void SetArea(const RectT<float>&);                      // +0x60 (slot 24)
    virtual void SetPosition(float, float);                         // +0x64 (slot 25)
    virtual void SetSize(float, float);                             // +0x68 (slot 26)
    virtual void SetPhysicalArea(const RectT<float>&);              // +0x6c (slot 27)
    virtual void SetPhysicalPosition(float, float);                 // +0x70 (slot 28)
    virtual void SetPhysicalSize(float, float);                     // +0x74 (slot 29)
    virtual void SetCursor(unsigned int);                           // +0x78 (slot 30)
    virtual void SetFlag(unsigned int, bool);                       // +0x7c (slot 31)
    virtual void SetText(const wchar_t*);                           // +0x80 (slot 32)
    virtual void SetTextStyle(unsigned int);                        // +0x84 (slot 33)
    virtual void SetRenderer(void*);                                // +0x88 (slot 34)
    virtual void SetShader(void*);                                  // +0x8c (slot 35)
    virtual void Invalidate();                                      // +0x90 (slot 36)
    virtual void InvalidateLayout();                                // +0x94 (slot 37)
    virtual void InvalidateTransform();                             // +0x98 (slot 38)
    virtual void BeginFading();                                     // +0x9c (slot 39)
    virtual void EndFading();                                       // +0xa0 (slot 40)
    virtual unsigned int GetFillColor();                            // +0xa4 (slot 41)
    virtual EA::COM::IUnknown32* GetFill();                         // +0xa8 (slot 42)
    virtual void SetFillColor(unsigned int);                        // +0xac (slot 43)
    virtual void SetFill(void* drawable);                           // +0xb0 (slot 44)
    virtual EA::COM::IUnknown32* GetUserData(unsigned int);         // +0xb4 (slot 45)
    virtual void SetUserData(void* window);                         // +0xb8 (slot 46)
    virtual void Slot47();                                          // +0xbc (slot 47)
    virtual void Slot48();                                          // +0xc0 (slot 48)
    virtual void Slot49();                                          // +0xc4 (slot 49)
    virtual void Slot50();                                          // +0xc8 (slot 50)
    virtual void Slot51();                                          // +0xcc (slot 51)
    virtual void Slot52();                                          // +0xd0 (slot 52)
    virtual void Slot53();                                          // +0xd4 (slot 53)
    virtual void ChildAdd(void* child);                             // +0xd8 (slot 54)
    virtual void ChildRemove(void* child);                          // +0xdc (slot 55)
    virtual void ChildDelete(void* child);                          // +0xe0 (slot 56)
    virtual void Slot57();                                          // +0xe4 (slot 57)
    virtual void Slot58();                                          // +0xe8 (slot 58)
    virtual void Slot59();                                          // +0xec (slot 59)
    virtual void Slot60();                                          // +0xf0 (slot 60)
    virtual void Slot61();                                          // +0xf4 (slot 61)
    virtual void Slot62();                                          // +0xf8 (slot 62)
    virtual bool HasFocus(int);                                     // +0xfc (slot 63)
    virtual char HasCapture(int);                                   // +0x100 (slot 64)
    void SetCursorDirect(unsigned int);                             // 0x00960020
    void SetFlagDirect(unsigned int, bool);                         // 0x00961760
};

}  // namespace UTFWin
}  // namespace EA

namespace EA {
namespace UTFWinControls {

struct TypeRegistry {
    virtual void Slot0();
    virtual void Register(void* type, int flags);
};

TypeRegistry* GetTypeRegistry();  // 0x00920090
extern void* g_WinTextEditType0;  // 0x0154fe5c
extern void* g_WinTextEditType1;  // 0x0154fe60
extern void* g_WinTextEditType2;  // 0x0154fe64

struct RetailScrollbarDrawable {
    EA::UTFWin::IDrawable* Construct();       // 0x009838a0
};
struct ScrollbarSizeQueryMsg {
    EA::UTFWin::IWindow* mSrc;
    EA::UTFWin::IWindow* mDst;
    uint32_t mType;
    uint32_t mFlags;
    uint32_t mArg1;
    uint32_t mArg2;
    float* mpPreferredSize;
};

class TreeNode;
class WinTreeView;

// Retail Window layout is 0x20c bytes (dev header EA/UTFWin/Window.h is 0x1f8 with shifted fields).
#pragma pack(push, 4)
struct RetailCustomWindow {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void DrawTreeLinesVirtual(EA::UTFWin::RenderContext* ctx, TreeNode* node, const EA::RectT<float>* rect);  // +0x88
    virtual void DrawTreeNodeVirtual(EA::UTFWin::RenderContext* ctx, TreeNode* node, const EA::RectT<float>* rect);   // +0x8c

    void WindowShutdown();                                        // 0x00961e80
    void WindowSerUpdate();                                       // 0x009614a0
    bool CustomWindowDoMessage(const EA::UTFWin::Message* msg);   // 0x00950bb0
    RetailCustomWindow();                                         // 0x00962a10
    ~RetailCustomWindow();                                        // 0x00962740

    EA::UTFWin::WindowOps mWindow;                                // +0x004
    EA::UTFWin::WindowNode mWindowNode;                           // +0x008 .. +0x027
    int mRefCount;                                                // +0x028
    uint32_t mFlags;                                              // +0x02c
    int mState;                                                   // +0x030
    EA::UTFWin::WindowMgrOps* mpWinMgr;                           // +0x034
    RetailCustomWindow* mpWinParent;                              // +0x038
    eastl::intrusive_list<eastl::intrusive_list_node> mChildList; // +0x03c .. +0x043
    uint32_t mWinProcPool[8];                                     // +0x044 .. +0x063
    uint32_t mWinProcList[4];                                     // +0x064 .. +0x073
    int mInvalidationSpinCount;                                   // +0x074
    void* mpDLEnt;                                                // +0x078
    uint32_t mInstanceId;                                         // +0x07c
    uint32_t mId;                                                 // +0x080
    uint32_t mCommandId;                                          // +0x084
    EA::RectT<float> mArea;                                       // +0x088 .. +0x097
    EA::RectT<float> mPhysicalArea;                               // +0x098 .. +0x0a7
    uint32_t mCursor;                                             // +0x0a8
    uint32_t mStatusBits;                                         // +0x0ac
    eastl::string16 mText;                                        // +0x0b0 .. +0x0bf
    uint32_t mTextStyle;                                          // +0x0c0
    EA::UTFWin::Transform mLocalXform;                            // +0x0c4 .. +0x107
    EA::UTFWin::Transform mInvLocalXform;                         // +0x108 .. +0x14b
    EA::UTFWin::Transform mRenderXform;                           // +0x14c .. +0x18f
    EA::UTFWin::Transform mInvGlobalXform;                        // +0x190 .. +0x1d3
    uint32_t mGlobalShadeColor;                                   // +0x1d4
    uint32_t mShadeColor;                                         // +0x1d8
    uint32_t mFillColor;                                          // +0x1dc
    EA::UTFWin::DrawableOps* mpBackground;                        // +0x1e0
    void* mpShader;                                               // +0x1e4
    void* mpRenderer;                                             // +0x1e8
    eastl::hash_map<unsigned int, EA::COM::AutoRefCount<EA::COM::IUnknown32> > mUserData;  // +0x1ec .. +0x20b
};
typedef char RetailCustomWindowSizeCheck[(sizeof(RetailCustomWindow) == 0x20c) ? 1 : -1];

template <typename T>
struct OwningAutoRefCount : public EA::COM::AutoRefCount<T> {
    ~OwningAutoRefCount()
    {
        if (this->mpObject)
            this->mpObject->Release();
    }
    OwningAutoRefCount& operator=(T* q)
    {
        EA::COM::AutoRefCount<T>::operator=(q);
        return *this;
    }
};

struct TreeScrollbarSlot {
    OwningAutoRefCount<IWinScrollbar> mScrollbar;          // +0x00
    OwningAutoRefCount<IScrollbarDrawable> mDrawable;      // +0x04
    int mEnabled;                                          // +0x08
    float mPreferredX;                                     // +0x0c
    float mPreferredY;                                     // +0x10
};

struct __declspec(novtable) TreeNodeBase {
    virtual int AddRef();
    virtual int Release();
    virtual ~TreeNodeBase() {}
    virtual void* AsInterface(EA::COM::InterfaceId);
    virtual void Slot4();
    virtual void Slot5();
    virtual void OnFlagsChanged(unsigned int oldFlags, unsigned int newFlags);  // +0x18
    void* mpRefCountVtbl;  // +0x04
    int mRefCount;         // +0x08
};
typedef char TreeNodeBaseSizeCheck[(sizeof(TreeNodeBase) == 0x0c) ? 1 : -1];

class __declspec(novtable) TreeNode : public TreeNodeBase, public eastl::intrusive_list_node {
 public:
    WinTreeView* mpTreeView;                                 // +0x14
    TreeNode* mpParent;                                      // +0x18
    eastl::intrusive_list<TreeNode> mChildren;               // +0x1c .. +0x23
    int mVisibleLineCount;                                   // +0x24
    unsigned int mFlags;                                     // +0x28
    unsigned int mTextStyle;                                 // +0x2c
    unsigned int mNodeID;                                    // +0x30
    eastl::string16 mCaption;                                // +0x34 .. +0x43
    unsigned int mReserved44;                                // +0x44
    EA::UTFWin::IDrawable* mpIcon;                           // +0x48
    EA::COM::IUnknown32* mpUserData;                         // +0x4c

    bool IsVisible();                                        // 0x0098f720
    void InnerChildRemoveAllRecursive();                     // 0x00990040
    void Attach(WinTreeView* tree);                          // 0x009911e0
    void Detach();                                           // 0x00991230
    void CalcVisibleLines();                                 // 0x00991280
    void ClearAll();
    int CollectVisible(TreeNode** out, unsigned int count);  // 0x009912e0
    TreeNode();
    ~TreeNode();                                             // 0x00991410
    bool IsExpanded();                                       // 0x00991470
    bool IsExpandedInline() const { return ((mFlags >> 1) & 1) != 0; }
    __declspec(noinline) void SetFlag(unsigned int flag, bool on);  // 0x00991490
    void SetFlagRecursive(unsigned int flag, bool on);       // 0x00991520
    struct ChildIter {
        TreeNode* mpNode;
        ChildIter() {}
        explicit ChildIter(eastl::intrusive_list_node* p) : mpNode(static_cast<TreeNode*>(p)) {}
        ChildIter(const ChildIter& o) : mpNode(o.mpNode) {}
        TreeNode& operator*() const { return *mpNode; }
    };
    void ChildInsert(ChildIter pos, TreeNode* child);        // 0x00991580
    void ChildRemoveAll();                                   // 0x00991600
};
typedef char TreeNodeSizeCheck[(sizeof(TreeNode) == 0x50) ? 1 : -1];

struct TreeNodeRaw {
    void* mpVtbl;                            // +0x00
    void* mpRefCountVtbl;                    // +0x04
    int mRefCount;                           // +0x08
    eastl::intrusive_list_node mSiblingNode; // +0x0c .. +0x13
    WinTreeView* mpTreeView;                 // +0x14
    TreeNode* mpParent;                      // +0x18
    eastl::intrusive_list_node mChildren;    // +0x1c .. +0x23
    int mVisibleLineCount;                   // +0x24
    unsigned int mFlags;                     // +0x28
    unsigned int mTextStyle;                 // +0x2c
    unsigned int mNodeID;                    // +0x30
    const wchar_t* mpCaptionBegin;           // +0x34
    const wchar_t* mpCaptionEnd;             // +0x38
    wchar_t* mpCaptionCap;                   // +0x3c
    unsigned int mCaptionAlloc;              // +0x40
    unsigned int mReserved44;                // +0x44
    EA::UTFWin::IDrawable* mpIcon;           // +0x48
    EA::COM::IUnknown32* mpUserData;         // +0x4c
};
typedef char TreeNodeRawSizeCheck[(sizeof(TreeNodeRaw) == 0x50) ? 1 : -1];

// IWinTreeView subobject at +0x20c of WinTreeView; holds the TreeView fields so
// IWinTreeView methods (which take this = WinTreeView + 0x20c) access fields directly.
struct IWinTreeViewBase {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual ~IWinTreeViewBase() {}
    virtual void Slot3() = 0;
};

struct VisibleNodesVec {
    TreeNode** mpBegin;
    TreeNode** mpEnd;
    TreeNode** mpCap;
    uint32_t mAlloc;
    uint32_t mFirstVisibleRow;

    VisibleNodesVec() : mpBegin(0), mpEnd(0), mpCap(0) {}

    TreeNode** erase(TreeNode** first, TreeNode** last)
    {
        unsigned int tailBytes = static_cast<unsigned int>(reinterpret_cast<char*>(mpEnd) - reinterpret_cast<char*>(last));
        memcpy(first, last, tailBytes);
        mpEnd -= (last - first);
        return first;
    }
    void clear()
    {
        erase(mpBegin, mpEnd);
    }
    ~VisibleNodesVec()
    {
        if (mpBegin && mpBegin[-1] != 0)
            operator delete[](mpBegin);
    }
};

struct __declspec(novtable) IWinTreeView : public IWinTreeViewBase {
    __forceinline ~IWinTreeView()
    {
        mVisibleNodes.clear();
        mRootNode.ClearAll();
    }
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual int ClearSelection();                                              // +0x54 (slot 21)
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void SetScrollbarDrawable(int which, IScrollbarDrawable* p);       // +0x78 (slot 30)
    virtual void SetScrollbarEnabled(int which, int v);                        // +0x7c (slot 31)
    virtual int IsScrollbarVisible(int idx);                                   // +0x80 (slot 32)

    inline IWinTreeView(WinTreeView* owner);

    uint32_t GetColor(unsigned idx);                                           // 0x0098f400
    void SetColor(unsigned idx, uint32_t c);                                   // 0x0098f420
    void SetTreeViewFlag(uint32_t flag, char on);                              // 0x0098f460
    void SetItemHeight(uint32_t h);                                            // 0x0098f490
    void SetLayoutVar(unsigned idx, uint32_t v);                               // 0x0098f4d0
    uint32_t GetLayoutVar(unsigned idx);                                       // 0x0098f550
    uint32_t GetScrollbarEnabled(int idx);                                     // 0x0098f610
    void SetBorders(const EA::RectT<float>* r);                                // 0x009917f0
    void SetDefaultIconDrawable(EA::UTFWin::IDrawable* d);                     // 0x0098f850
    void SetExpanderDrawable(EA::UTFWin::DrawableOps* d);                      // 0x0098f8b0
    IScrollbarDrawable* GetScrollbarDrawable(int idx);                         // 0x0098fb80

    bool mInited;                                                              // +0x004 (+0x210)
    int GetSelection(TreeNode** out, unsigned int count);                                // 0x009913d0
    TreeNode mRootNode;                                                        // +0x008 (+0x214 .. +0x263)
    EA::RectT<float> mBorders;                                                 // +0x058 (+0x264 .. +0x273)
    EA::RectT<float> mVisibleArea;                                             // +0x068 (+0x274 .. +0x283)
    uint32_t mTreeViewFlags;                                                   // +0x078 (+0x284)
    uint32_t mColors[9];                                                       // +0x07c (+0x288 .. +0x2ab)
    uint32_t mItemHeight;                                                      // +0x0a0 (+0x2ac)
    OwningAutoRefCount<EA::UTFWin::IDrawable> mpDefaultIconDrawable;           // +0x0a4 (+0x2b0)
    OwningAutoRefCount<EA::UTFWin::DrawableOps> mpExpanderDrawable;            // +0x0a8 (+0x2b4)
    uint32_t mIndentWidth;                                                     // +0x0ac (+0x2b8)
    uint32_t mLineWidth;                                                       // +0x0b0 (+0x2bc)
    uint32_t mLineIndent;                                                      // +0x0b4 (+0x2c0)
    uint32_t mIconSpacing;                                                     // +0x0b8 (+0x2c4)
    float mExpanderW;                                                          // +0x0bc (+0x2c8)
    float mExpanderH;                                                          // +0x0c0 (+0x2cc)
    float mRowHeight;                                                          // +0x0c4 (+0x2d0)
    VisibleNodesVec mVisibleNodes;                                             // +0x0c8 (+0x2d4 .. +0x2e7)
    TreeNode* mpLastClickedNode;                                               // +0x0dc (+0x2e8)
    TreeNode* mpPickNode;                                                      // +0x0e0 (+0x2ec)
    uint32_t mPickType;                                                        // +0x0e4 (+0x2f0)
    TreeScrollbarSlot mScrollbars[2];                                          // +0x0e8 (+0x2f4 .. +0x31b)
    float mScrollX;                                                            // +0x110 (+0x31c)
    float mScrollY;                                                            // +0x114 (+0x320)
    float mVirtualWidth;                                                       // +0x118 (+0x324)
    float mVirtualHeight;                                                      // +0x11c (+0x328)
    uint32_t mScrollReserved;                                                  // +0x120 (+0x32c)
    EA::Stopwatch mAutoScrollTimer1;                                           // +0x124 (+0x330 .. +0x347)
    EA::Stopwatch mAutoScrollTimer2;                                           // +0x13c (+0x348 .. +0x35f)
    float mDoubleClickInterval;                                                // +0x154 (+0x360)
};

class __declspec(novtable) WinTreeView : public RetailCustomWindow, public IWinTreeView {
 public:
    WinTreeView();                                                             // 0x00991a70
    ~WinTreeView();                                                            // 0x00991df0
    bool Init();                                                               // 0x0098f3d0
    char OnFocusChange(int flag, void* other);                                 // 0x0098f5b0
    void CalculateRowHeight();                                                 // 0x0098f620
    void Shutdown();                                                           // 0x0098f7d0
    void DrawTreeNode(EA::UTFWin::RenderContext* ctx, TreeNode* node, const EA::RectT<float>* rect);  // 0x0098f950
    bool DoMessage(const EA::UTFWin::Message* msg);                            // 0x0098fab0
    void CalculateVisibleArea();                                               // 0x0098fbe0
    void UpdateScrollbars();                                                   // 0x0098fd20
    TreeNode* PickRow(float* pY);                                              // 0x00990450
    bool OnMouseMove(float x, float y, float z);                               // 0x00990530
    void DrawTreeLines(EA::UTFWin::RenderContext* ctx, TreeNode* node, const EA::RectT<float>* rect);  // 0x009906b0
    bool OnRebuild(EA::UTFWin::RenderContext* ctx);                            // 0x00990a90
    void Refresh();                                                            // 0x00990f80
    void CreateScrollbar(int which);                                           // 0x00990ff0
    bool OnTick();                                                             // 0x00991400
    void InvalidateLayout();                                                   // 0x009917b0
    virtual int ClearSelection();                                              // 0x00991860
    bool OnMouseDown(int, int, int, int);                                      // 0x009918b0
    virtual void SetScrollbarDrawable(int which, IScrollbarDrawable* p);       // 0x00991930
    virtual void SetScrollbarEnabled(int which, int v);                        // 0x00991990
};

typedef char WinTreeViewOffsetCheck1[(offsetof(WinTreeView, mInited) == 0x210) ? 1 : -1];
typedef char WinTreeViewOffsetCheck2[(offsetof(WinTreeView, mTreeViewFlags) == 0x284) ? 1 : -1];
typedef char WinTreeViewOffsetCheck3[(offsetof(WinTreeView, mScrollbars) == 0x2f4) ? 1 : -1];
typedef char WinTreeViewOffsetCheck4[(offsetof(WinTreeView, mAutoScrollTimer1) == 0x330) ? 1 : -1];
typedef char WinTreeViewOffsetCheck5[(offsetof(WinTreeView, mDoubleClickInterval) == 0x360) ? 1 : -1];

struct TreeExpanderDrawable {
    void* mpVtbl;      // +0x00
    void* mpSerVtbl;   // +0x04
    int mRefCount;     // +0x08

    bool GetNaturalSize(float* out, void* b, void* c);  // 0x0098f750
    void CreateRenderables(EA::UTFWin::RenderContext* ctx, const EA::RectT<float>* rect, const uint32_t* state);  // 0x009900b0
};

struct TreeNodeListMarshaller {
    static char Write(EA::UTFWin::SerItem* out, const EA::UTFWin::SerItem* item,
                      const EA::UTFWin::SerPropertyInfo* prop, EA::UTFWin::ISerializer* serCtx);  // 0x009903a0
    static bool Read(EA::UTFWin::SerItem* out, const EA::UTFWin::SerItem* item,
                     const EA::UTFWin::SerPropertyInfo* prop, EA::UTFWin::ISerializer* serCtx);  // 0x00991710
};

class BasicFactory_TreeExpanderDrawable {
 public:
    void* CreateInstance(void* unused, EA::Allocator::ICoreAllocator* alloc);  // 0x00991380
    static const char* __stdcall GetClassNameById(int);  // 0x0098f320
};

class BasicFactory_WinTreeView {
 public:
    static const char* __stdcall GetClassNameById(int);  // 0x0098f790
};

class BasicFactory_TreeNode {
 public:
    void* CreateInstance(void* unused, EA::Allocator::ICoreAllocator* alloc);  // 0x009919e0
    static const char* __stdcall GetClassNameById(int);  // 0x0098f2f0
};

void __cdecl SerUpdate(WinTreeView* w);  // 0x00990350
void __cdecl SerUpdate(TreeNode* p);     // 0x009916b0

#pragma pack(pop)

}  // namespace UTFWinControls
}  // namespace EA

#pragma pack(push, 4)
struct AnimatedIconWin : public EA::UTFWinControls::RetailCustomWindow {
    void* mpAnimIface;           // +0x20c
    uint32_t mAnimState[6];      // +0x210 .. +0x227
    int mCurrentFrame;           // +0x228
    char mbHasAnimation;         // +0x22c
    int mFrameCount;             // +0x230
    int mCellWidth;              // +0x234
    int mCellHeight;             // +0x238
    int mRowCount;               // +0x23c
    int mColCount;               // +0x240
    uint32_t mReserved244;       // +0x244
    AnimatedIconImage* mpImage;  // +0x248
    uint32_t mAnimExtra[9];      // +0x24c .. +0x26f
    IconAnimator mAnimator;      // +0x270

    void UpdateSpriteLayout();   // 0x007f5d00
};
typedef char AnimatedIconWinOffsetCheck1[(offsetof(AnimatedIconWin, mpImage) == 0x248) ? 1 : -1];
typedef char AnimatedIconWinOffsetCheck2[(offsetof(AnimatedIconWin, mAnimator) == 0x270) ? 1 : -1];
#pragma pack(pop)

// Serialization table entries initialized by $E32 (0x01300e90)
struct TreeViewSerPropsTable {
    int mInitFlag;                                  // 0x0154ff0c
    EA::UTFWin::SerPropertyInfo mEntries[9];        // 0x0154ff10 .. 0x0154ffe7
};
TreeViewSerPropsTable gTreeViewSerProps;            // 0x0154ff0c
extern EA::UTFWin::SerCustomPropInfo kDrawableCustomProp;   // 0x01418fd8
extern EA::UTFWin::SerCustomPropInfo kScrollModeCustomProp; // 0x014455f4
extern EA::UTFWin::SerCustomPropInfo kScrollDrawCustomProp; // 0x01441580

// The child list's destructor body: unlink every node (out of line in retail).
struct ChildList_s00991410 {
    eastl::intrusive_list_node mAnchor;
    __declspec(noinline) void Unlink()
    {
        eastl::intrusive_list_node* cur = mAnchor.mpNext;
        while (cur != &mAnchor) {
            eastl::intrusive_list_node* next = cur->mpNext;
            cur->mpNext = 0;
            cur->mpPrev = 0;
            cur = next;
        }
        mAnchor.mpNext = &mAnchor;
        mAnchor.mpPrev = &mAnchor;
    }
};

struct Obj {
    int   M53C0(void* p);
    bool  M53D0();
    bool  M5460(int v);
    int   M5490();
    void  M54B0(int v);
    bool  M54E0();
    void  M55B0();
    bool  M55F0(void* ev);
    bool  M5660(void* p);
    void  M5690();
    void  M56C0();
    float M56E0();
    bool  M5710(float v);
    void  M58E0();
    bool  M5990();
    bool  M59E0(void* obj, int a2, int a3, int a4);
    bool  M5A60(void* ctx);
    bool  M5BD0(void* out, int, int);
};

// @ 0x007f5bd0
bool Obj::M5BD0(void* out, int, int)
{
    *(float*)out = *(float*)((char*)this + 0xc);
    *(float*)((char*)out + 4) = *(float*)((char*)this + 0x10);
    return true;
}

struct AnimatedIconWinBase0 { virtual void v0(); };
struct AnimatedIconWinBase4 { virtual void v4(); };
struct WindowLayout : AnimatedIconWinBase0, AnimatedIconWinBase4 {
    char pad[0x204];
    WindowLayout();          // 0x00962a10
};
struct AnimatedIconSeqBase {
    virtual void vseq() = 0;
    AnimatedIconSeqBase() {}
};
struct AnimatedIconTimeBase {
    virtual void vtime() = 0;
    AnimatedIconTimeBase() {}
};
struct AnimatedIconPtr {
    void* mpObject;
    AnimatedIconPtr() : mpObject(0) {}
};
struct AnimatedIconSequencer {
    char pad[0x60];
    AnimatedIconSequencer();                        // 0x00804e20
};

class cSPUIAnimatedIconWin : public WindowLayout,
                             public AnimatedIconSeqBase,
                             public AnimatedIconTimeBase {
public:
    float                 mfScale;          // +0x214
    int                   m218;             // +0x218
    int                   m21c;             // +0x21c
    int                   m220;             // +0x220
    int                   m224;             // +0x224
    int                   mnCurrentFrame;   // +0x228
    bool                  mbSequenceActive; // +0x22c
    int                   mnFrameCount;     // +0x230
    int                   mnFrameWidth;     // +0x234
    int                   mnFrameHeight;    // +0x238
    int                   mnColumns;        // +0x23c
    int                   mnRows;           // +0x240
    int                   m244;             // +0x244
    AnimatedIconPtr       mpIcon;           // +0x248
    int                   m24c;             // +0x24c
    EA::Stopwatch mStopwatch;       // +0x250
    AnimatedIconSequencer mSequencer;       // +0x268

    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void vseq() = 0;
    virtual void vtime() = 0;

    cSPUIAnimatedIconWin();
};

// @ 0x007f5c20
cSPUIAnimatedIconWin::cSPUIAnimatedIconWin()
    : mfScale(1.0f)
    , m218(0)
    , m21c(0)
    , m220(1)
    , mnCurrentFrame(1)
    , mbSequenceActive(false)
    , mnFrameCount(0)
    , mnFrameWidth(0)
    , mnFrameHeight(0)
    , mnColumns(1)
    , mnRows(0)
    , mpIcon()
    , mStopwatch(4, false)
    , mSequencer()
{}

// @ 0x007f5d00
void AnimatedIconWin::UpdateSpriteLayout()
{
    AnimatedIconImage* spr = mpImage;
    int cellH = mCellHeight;
    int frames = mFrameCount;
    int cols = mColCount;
    int cellW = mCellWidth;
    int colCount;
    int rowCount;
    if (spr == 0) {
        cellW = 0x20;
        cellH = 0x20;
        frames = 1;
        colCount = 1;
        rowCount = 1;
    } else {
        if (cellW <= 0) {
            if (cols > 0)
                cellW = static_cast<int>(static_cast<float>(spr->mWidth) / static_cast<float>(cols));
            else
                cellW = spr->mHeight;
            if (cellW <= 0)
                cellW = 1;
        }
        colCount = spr->mWidth / cellW;
        if (cellH <= 0) {
            if (mRowCount > 0)
                cellH = static_cast<int>(static_cast<float>(spr->mHeight) / static_cast<float>(mRowCount));
            else
                cellH = spr->mHeight;
            if (cellH <= 0)
                cellH = 1;
        }
        rowCount = spr->mHeight / cellH;
        if (frames <= 0)
            frames = rowCount * colCount;
    }
    mCellWidth = cellW;
    mCellHeight = cellH;
    mColCount = colCount;
    mRowCount = rowCount;
    mFrameCount = frames;
    EA::COM::IUnknown32* fill = mWindow.GetFill();
    AnimatedIconDrawable* drawable = 0;
    if (fill != 0)
        drawable = static_cast<AnimatedIconDrawable*>(fill->AsInterface(static_cast<EA::COM::InterfaceId>(0x26e0fbc)));
    if (drawable == 0) {
        EA::Allocator::ICoreAllocator* alloc = GetDefaultAllocator_009512c0();
        void* memory = AllocAligned(0x14, 4, "UI/AnimatedIconDrawable", alloc);
        drawable = new (memory) AnimatedIconDrawable(static_cast<float>(mCellWidth), static_cast<float>(mCellHeight));
        mWindow.SetFill(drawable);
    }
    drawable->SetFrameSize(static_cast<float>(mCellWidth), static_cast<float>(mCellHeight));
    mCurrentFrame = 0;
    mAnimator.Reset();
    mbHasAnimation = mAnimator.AttachTarget(AnimTarget(&mpAnimIface));
}

// @ 0x00951240
namespace EA { namespace UTFWin {
void* CustomDrawable::AsInterface(EA::COM::InterfaceId typeId)
{
    switch (static_cast<unsigned int>(typeId)) {
    case 0x6ec581fd: return static_cast<IDrawable*>(this);
    case 0xee3f516e: return static_cast<ISerializable*>(this);
    case 0xeec58382: return static_cast<ISerializable*>(this);
    }
    return 0;
}
}}  // namespace EA::UTFWin

// @ 0x009512d0
void* AllocAligned(uint32_t size, uint32_t align, const char* name, EA::Allocator::ICoreAllocator* allocator)
{
    unsigned n = (align - 1U | 7) + 1;
    AllocHeader* hdr;
    if (allocator)
        hdr = static_cast<AllocHeader*>(allocator->Alloc(size + sizeof(AllocHeader), name, 0, n, 8));
    else
        hdr = static_cast<AllocHeader*>(gDefaultMemPool->LockedAligned(size + sizeof(AllocHeader), n, 8, 0, 0, 0, 0, 0));
    if (hdr == 0) return 0;
    hdr->mpAllocator = allocator;
    return hdr + 1;
}

// @ 0x0098f2f0
const char* __stdcall EA::UTFWinControls::BasicFactory_TreeNode::GetClassNameById(int)
{
    return "TreeNode";
}

// @ 0x0098f320
const char* __stdcall EA::UTFWinControls::BasicFactory_TreeExpanderDrawable::GetClassNameById(int)
{
    return "TreeExpanderDrawable";
}

// @ 0x0098f330
namespace EA { namespace UTFWinControls {
void RegisterWinTextEditTypes()
{
    GetTypeRegistry()->Register(&g_WinTextEditType0, 0);
    GetTypeRegistry()->Register(&g_WinTextEditType1, 0);
    GetTypeRegistry()->Register(&g_WinTextEditType2, 0);
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f3d0
namespace EA { namespace UTFWinControls {
bool WinTreeView::Init()
{
    if (!mInited) {
        if (SP::AlwaysTrue())
            mInited = true;
    }
    return mInited;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f400
namespace EA { namespace UTFWinControls {
uint32_t IWinTreeView::GetColor(unsigned idx)
{
    if (idx <= 8) return mColors[idx];
    return 0;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f420
namespace EA { namespace UTFWinControls {
void IWinTreeView::SetColor(unsigned idx, uint32_t c)
{
    if (idx > 8) return;
    if (mColors[idx] == c) return;
    mColors[idx] = c;
    __assume(this != 0);
    static_cast<WinTreeView&>(*this).mWindow.Invalidate();
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f460
namespace EA { namespace UTFWinControls {
void IWinTreeView::SetTreeViewFlag(uint32_t flag, char on)
{
    if (on) {
        mTreeViewFlags |= flag;
    } else {
        mTreeViewFlags &= ~flag;
    }
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f490
namespace EA { namespace UTFWinControls {
void IWinTreeView::SetItemHeight(uint32_t h)
{
    if (mItemHeight == h) return;
    EA::UTFWin::WindowOps& w = static_cast<WinTreeView&>(*this).mWindow;
    mItemHeight = h;
    w.SetFlag(8, 1);
    w.Invalidate();
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f4d0
namespace EA { namespace UTFWinControls {
void IWinTreeView::SetLayoutVar(unsigned idx, uint32_t v)
{
    switch (idx) {
    case 0: mIndentWidth = v; break;
    case 1: mLineWidth = v; break;
    case 2: mLineIndent = v; break;
    case 3: mIconSpacing = v; break;
    }
    __assume(this != 0);
    EA::UTFWin::WindowOps& w = static_cast<WinTreeView&>(*this).mWindow;
    w.SetFlag(8, 1);
    w.Invalidate();
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f550
namespace EA { namespace UTFWinControls {
uint32_t IWinTreeView::GetLayoutVar(unsigned idx)
{
    switch (idx) {
    case 0: return mIndentWidth;
    case 1: return mLineWidth;
    case 2: return mLineIndent;
    case 3: return mIconSpacing;
    }
    return 0;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f5b0
namespace EA { namespace UTFWinControls {
char WinTreeView::OnFocusChange(int flag, void* other)
{
    if (flag == 1) {
        EA::UTFWin::WindowOps* self = this ? &mWindow : 0;
        if (other != self && mpPickNode != 0) {
            mpPickNode = 0;
            mPickType = 0;
            mWindow.Invalidate();
        }
    }
    return 0;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f610
namespace EA { namespace UTFWinControls {
uint32_t IWinTreeView::GetScrollbarEnabled(int idx)
{
    return mScrollbars[idx].mEnabled;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f620
namespace EA { namespace UTFWinControls {
void WinTreeView::CalculateRowHeight()
{
    EA::Text::Layout layout;
    EA::Text::StyleManager* mgr = EA::Text::GetStyleManager(1);
    const EA::Text::TextStyle* style = 0;
    if (mgr) {
        style = mgr->GetStyle(mTextStyle, 0);
        if (style) {
            layout.SetLayoutFonts(style, 0, 0);
        }
    }
    unsigned indent = mItemHeight;
    mRowHeight = static_cast<float>(indent);
    if (style && indent == 0) {
        float a = layout.GetMaxBaseline(0);
        float b = layout.GetMinDescent(0);
        mRowHeight = static_cast<float>(ceil(a - b));
    }
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f720
namespace EA { namespace UTFWinControls {
bool TreeNode::IsVisible()
{
    TreeNode* n = mpParent;
    for (;;) {
        if (n == 0) return true;
        if (static_cast<unsigned char>((n->mFlags >> 1) & 1) == 0) break;
        n = n->mpParent;
    }
    return false;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f750
namespace EA { namespace UTFWinControls {
bool TreeExpanderDrawable::GetNaturalSize(float* out, void* b, void* c)
{
    (void)b;
    (void)c;
    float v = kDefaultExpanderSize;
    out[1] = v;
    out[0] = v;
    return true;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f790
const char* __stdcall EA::UTFWinControls::BasicFactory_WinTreeView::GetClassNameById(int)
{
    return "WinTreeView";
}

// @ 0x0098f7d0
namespace EA { namespace UTFWinControls {
void WinTreeView::Shutdown()
{
    if (mScrollbars[1].mScrollbar.mpObject) {
        IWinScrollbar* p = mScrollbars[1].mScrollbar.mpObject;
        mScrollbars[1].mScrollbar.mpObject = 0;
        p->Release();
    }
    if (mScrollbars[1].mDrawable.mpObject) {
        IScrollbarDrawable* p = mScrollbars[1].mDrawable.mpObject;
        mScrollbars[1].mDrawable.mpObject = 0;
        p->Release();
    }
    if (mScrollbars[0].mScrollbar.mpObject) {
        IWinScrollbar* p = mScrollbars[0].mScrollbar.mpObject;
        mScrollbars[0].mScrollbar.mpObject = 0;
        p->Release();
    }
    if (mScrollbars[0].mDrawable.mpObject) {
        IScrollbarDrawable* p = mScrollbars[0].mDrawable.mpObject;
        mScrollbars[0].mDrawable.mpObject = 0;
        p->Release();
    }
    mInited = false;
    WindowShutdown();
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f850
namespace EA { namespace UTFWinControls {
void IWinTreeView::SetDefaultIconDrawable(EA::UTFWin::IDrawable* d)
{
    EA::UTFWin::IDrawable* old = mpDefaultIconDrawable.mpObject;
    if (d != old) {
        if (d) d->AddRef();
        mpDefaultIconDrawable.mpObject = d;
        if (old) old->Release();
    }
    EA::UTFWin::WindowOps& w = static_cast<WinTreeView&>(*this).mWindow;
    w.SetFlag(8, 1);
    w.Invalidate();
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f8b0
namespace EA { namespace UTFWinControls {
void IWinTreeView::SetExpanderDrawable(EA::UTFWin::DrawableOps* d)
{
    EA::UTFWin::DrawableOps* old = mpExpanderDrawable.mpObject;
    if (d != old) {
        if (d) d->AddRef();
        mpExpanderDrawable.mpObject = d;
        if (old) old->Release();
    }
    EA::UTFWin::DrawableOps* cur = mpExpanderDrawable.mpObject;
    const float nine = 9.0f;
    mExpanderW = nine;
    mExpanderH = nine;
    if (cur) {
        cur->GetNaturalSize(&mExpanderW, 0, 0);
    }
    EA::UTFWin::WindowOps& w = static_cast<WinTreeView&>(*this).mWindow;
    w.SetFlag(8, 1);
    w.Invalidate();
}
}}  // namespace EA::UTFWinControls

// @ 0x0098f950
namespace EA { namespace UTFWinControls {
void WinTreeView::DrawTreeNode(EA::UTFWin::RenderContext* ctx, TreeNode* node, const EA::RectT<float>* rect)
{
    EA::UTFWin::Draw2D& batch = EA::UTFWin::Begin2D(ctx);
    bool hot = (node == mpPickNode && mPickType == 2);
    uint32_t c;
    if (mFlags & 2) {
        uint32_t baseline = mColors[1];
        c = baseline;
        if (node->mFlags & 1) {
            c = mColors[5];
        } else if (hot) {
            c = mColors[7];
        }
        if ((c & 0xff000000u) != 0 && c != baseline) {
            batch.SetColor(c);
            batch.Fill(*rect);
        }
    }
    EA::Text::StyleManager* mgr = EA::Text::GetStyleManager(1);
    if (mgr) {
        const EA::Text::TextStyle* style = mgr->GetStyle(mTextStyle, 0);
        if (style) {
            EA::Text::Layout layout;
            layout.SetLayoutFonts(style, 0, 0);
            c = mColors[0];
            if (!(mFlags & 2)) {
                c = mColors[2];
            } else if (node->mFlags & 1) {
                c = mColors[4];
            } else if (hot) {
                c = mColors[6];
            }
            batch.SetColor(c);
            batch.DrawTextLine(rect->mLeft, rect->mTop, node->mCaption.mpBegin,
                               node->mCaption.length(), style, &layout, 0);
        }
    }
}
}}  // namespace EA::UTFWinControls

// @ 0x0098fab0
namespace EA { namespace UTFWinControls {
bool WinTreeView::DoMessage(const EA::UTFWin::Message* msg)
{
    if (msg->mType != static_cast<unsigned int>(IWinScrollbar::kScrollbarMessageValueChanged)) {
        return CustomWindowDoMessage(msg);
    }
    EA::UTFWin::Point2F pos;
    pos.x = mScrollbars[0].mScrollbar.mpObject
        ? static_cast<float>(mScrollbars[0].mScrollbar->GetValue())
        : 0.0f;
    pos.y = mScrollbars[1].mScrollbar.mpObject
        ? static_cast<float>(mScrollbars[1].mScrollbar->GetValue())
        : 0.0f;
    if (pos.x != mScrollX || pos.y != mScrollY) {
        mScrollX = pos.x;
        mScrollY = pos.y;
        mWindow.Invalidate();
    }
    return true;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098fb80
namespace EA { namespace UTFWinControls {
IScrollbarDrawable* IWinTreeView::GetScrollbarDrawable(int idx)
{
    return mScrollbars[idx].mDrawable.mpObject;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098fba0
namespace EA { namespace UTFWinControls {
int IWinTreeView::IsScrollbarVisible(int idx)
{
    IWinScrollbar* p = mScrollbars[idx].mScrollbar.mpObject;
    if (p) {
        EA::UTFWin::WindowOps* q = static_cast<EA::UTFWin::WindowOps*>(static_cast<EA::COM::IUnknown32*>(p->AsIWindow()));
        if (q->GetFlags() & 1) return 1;
    }
    return 0;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098fbe0
namespace EA { namespace UTFWinControls {
static inline void SetRect(EA::RectT<float>& dst, float l, float t, float r, float b)
{
    dst.mLeft = l;
    dst.mTop = t;
    dst.mRight = r;
    dst.mBottom = b;
}
void WinTreeView::CalculateVisibleArea()
{
    SetRect(mVisibleArea, 0.0f, 0.0f, mArea.mRight - mArea.mLeft, mArea.mBottom - mArea.mTop);
    mVisibleArea.mLeft += mBorders.mLeft;
    mVisibleArea.mTop += mBorders.mTop;
    mVisibleArea.mRight -= mBorders.mRight;
    mVisibleArea.mBottom -= mBorders.mBottom;
    if (static_cast<char>(IsScrollbarVisible(1))) {
        mVisibleArea.mRight -= mScrollbars[1].mPreferredX;
    }
    if (static_cast<char>(IsScrollbarVisible(0))) {
        mVisibleArea.mBottom -= mScrollbars[0].mPreferredY;
    }
    if (mVisibleArea.mRight >= mVisibleArea.mLeft && mVisibleArea.mBottom >= mVisibleArea.mTop) {
        return;
    }
    _ReadWriteBarrier();
    mVisibleArea.mRight = mVisibleArea.mLeft;
    mVisibleArea.mBottom = mVisibleArea.mTop;
}
}}  // namespace EA::UTFWinControls

// @ 0x0098fd20
namespace EA { namespace UTFWinControls {
void WinTreeView::UpdateScrollbars()
{
    bool showVert = (mScrollbars[1].mEnabled == 2)
        || (mScrollbars[1].mEnabled == 1
            && mVirtualHeight > mVisibleArea.mBottom - mVisibleArea.mTop);
    if (IWinScrollbar* bar = mScrollbars[1].mScrollbar.mpObject)
        static_cast<EA::UTFWin::WindowOps*>(static_cast<EA::COM::IUnknown32*>(bar->AsIWindow()))->SetFlag(1, showVert);

    CalculateVisibleArea();
    bool showHoriz = (mScrollbars[0].mEnabled == 2)
        || (mScrollbars[0].mEnabled == 1
            && mVirtualWidth > mVisibleArea.mRight - mVisibleArea.mLeft);
    if (IWinScrollbar* bar = mScrollbars[0].mScrollbar.mpObject)
        static_cast<EA::UTFWin::WindowOps*>(static_cast<EA::COM::IUnknown32*>(bar->AsIWindow()))->SetFlag(1, showHoriz);

    CalculateVisibleArea();
    if (IWinScrollbar* bar = mScrollbars[1].mScrollbar.mpObject) {
        EA::RectT<float> barArea;
        const EA::RectT<float>& area = mPhysicalArea;
        barArea.mLeft = (mPhysicalArea.mRight - mPhysicalArea.mLeft) - mScrollbars[1].mPreferredX;
        barArea.mTop = 0.0f;
        barArea.mRight = area.mRight - area.mLeft;
        barArea.mBottom = area.mBottom - area.mTop;
        if (showHoriz)
            barArea.mBottom -= mScrollbars[0].mPreferredY;
        static_cast<EA::UTFWin::WindowOps*>(static_cast<EA::COM::IUnknown32*>(bar->AsIWindow()))->SetArea(barArea);
        bar = mScrollbars[1].mScrollbar.mpObject;
        bar->SetMaximumValue(static_cast<int>(mVirtualHeight), true);
        bar = mScrollbars[1].mScrollbar.mpObject;
        bar->SetVisibleRange(static_cast<int>(mVisibleArea.mBottom - mVisibleArea.mTop), true);
        mScrollbars[1].mScrollbar.mpObject->SetIncrementDelta(static_cast<int>(mRowHeight));
        if (!static_cast<EA::UTFWin::WindowOps*>(static_cast<EA::COM::IUnknown32*>(mScrollbars[1].mScrollbar.mpObject->AsIWindow()))->HasCapture(1)) {
            bar = mScrollbars[1].mScrollbar.mpObject;
            bar->SetValue(static_cast<int>(mScrollY), false);
        }
    }

    if (IWinScrollbar* bar = mScrollbars[0].mScrollbar.mpObject) {
        EA::RectT<float> barArea;
        const EA::RectT<float>& area = mPhysicalArea;
        barArea.mLeft = 0.0f;
        barArea.mTop = (mPhysicalArea.mBottom - mPhysicalArea.mTop) - mScrollbars[0].mPreferredY;
        barArea.mRight = area.mRight - area.mLeft;
        barArea.mBottom = area.mBottom - area.mTop;
        if (showVert)
            barArea.mRight -= mScrollbars[1].mPreferredX;
        static_cast<EA::UTFWin::WindowOps*>(static_cast<EA::COM::IUnknown32*>(bar->AsIWindow()))->SetArea(barArea);
        bar = mScrollbars[0].mScrollbar.mpObject;
        bar->SetMaximumValue(static_cast<int>(mVirtualWidth), true);
        bar = mScrollbars[0].mScrollbar.mpObject;
        bar->SetVisibleRange(static_cast<int>(mVisibleArea.mRight - mVisibleArea.mLeft), true);
        mScrollbars[0].mScrollbar.mpObject->SetIncrementDelta(16);
        if (!static_cast<EA::UTFWin::WindowOps*>(static_cast<EA::COM::IUnknown32*>(mScrollbars[0].mScrollbar.mpObject->AsIWindow()))->HasCapture(1)) {
            bar = mScrollbars[0].mScrollbar.mpObject;
            bar->SetValue(static_cast<int>(mScrollX), false);
        }
    }
}
}}  // namespace EA::UTFWinControls

// @ 0x00990040
namespace EA { namespace UTFWinControls {
void TreeNode::InnerChildRemoveAllRecursive()
{
    eastl::intrusive_list_node* anchor = &mChildren.mAnchor;
    while (anchor->mpPrev != anchor) {
        eastl::intrusive_list_node* n = anchor->mpNext;
        TreeNode* child = static_cast<TreeNode*>(n);
        n->mpNext->mpPrev = anchor;
        anchor->mpNext = anchor->mpNext->mpNext;
        if (n != anchor) {
            n->mpPrev = 0;
            n->mpNext = 0;
        }
        WinTreeView* w = mpTreeView;
        if (w && w->mpPickNode == child) {
            w->mpPickNode = 0;
        }
        child->InnerChildRemoveAllRecursive();
        child->mpTreeView = 0;
        child->mpParent = 0;
        child->Release();
    }
}
}}  // namespace EA::UTFWinControls

// @ 0x009900b0
namespace EA { namespace UTFWinControls {
void TreeExpanderDrawable::CreateRenderables(EA::UTFWin::RenderContext* ctx, const EA::RectT<float>* rect, const uint32_t* state)
{
    enum {
        kExpanderStateDisabled = 1,
        kExpanderStateHover    = 2,
        kExpanderStatePressed  = 3,
        kExpanderStateExpanded = 8
    };
    EA::UTFWin::Draw2D& batch = EA::UTFWin::Begin2D(ctx);
    batch.SetColor(0x20000000u);
    batch.Fill(rect->mLeft + 1.0f, rect->mTop + 1.0f, rect->mRight + 1.0f, rect->mBottom + 1.0f);
    uint32_t col;
    switch (*state & 7) {
    case kExpanderStateHover:
        col = 0xffbeddffu;
        break;
    case kExpanderStatePressed:
        col = 0xff7f94ffu;
        break;
    default:
        col = 0xffffffffu;
        break;
    }
    uint32_t midColor = EA::UTFWin::Color::Lerp(col, col & 0xff000000u, 0.15f);
    batch.SetColor(0xffffffffu);
    batch.FillQuadGrad(
        EA::Point2DT<float>(rect->mLeft, rect->mTop), col,
        EA::Point2DT<float>(rect->mRight, rect->mTop), midColor,
        EA::Point2DT<float>(rect->mRight, rect->mBottom), EA::UTFWin::Color::Lerp(col, col & 0xff000000u, 0.3f),
        EA::Point2DT<float>(rect->mLeft, rect->mBottom), midColor);
    uint32_t borderCol = 0xff000000u;
    if ((*state & 7) == kExpanderStateDisabled) {
        borderCol = 0xffa9bdbdu;
    }
    batch.SetColor(EA::UTFWin::Color::Lerp(borderCol, borderCol | 0xffffffu, 0.6f));
    batch.DrawRectangle(rect->mLeft, rect->mTop, rect->mRight, rect->mBottom, 1.0f);
    float midX = static_cast<float>(iat_floor((rect->mRight + rect->mLeft) * 0.5f));
    float midY = static_cast<float>(iat_floor((rect->mBottom + rect->mTop) * 0.5f));
    batch.SetColor(borderCol);
    batch.DrawRectangle(rect->mLeft + 2.0f, midY, rect->mRight - 2.0f, midY + 1.0f, 1.0f);
    if ((*state & kExpanderStateExpanded) == 0) {
        batch.DrawRectangle(midX, rect->mTop + 2.0f, midX + 1.0f, rect->mBottom - 2.0f, 1.0f);
    }
}
}}  // namespace EA::UTFWinControls

// @ 0x00990350
namespace EA { namespace UTFWinControls {
void __cdecl SerUpdate(WinTreeView* w)
{
    float nine = kDefaultExpanderSize;
    w->mExpanderW = nine;
    w->mExpanderH = nine;
    if (w->mpExpanderDrawable.mpObject) {
        w->mpExpanderDrawable->GetNaturalSize(&w->mExpanderW, 0, 0);
    }
    w->mWindow.SetFlag(8, 1);
    w->WindowSerUpdate();
}
}}  // namespace EA::UTFWinControls

// @ 0x009903a0
namespace EA { namespace UTFWinControls {
char TreeNodeListMarshaller::Write(EA::UTFWin::SerItem* out, const EA::UTFWin::SerItem* item,
                                   const EA::UTFWin::SerPropertyInfo* prop, EA::UTFWin::ISerializer* serCtx)
{
    TreeNode* owner = static_cast<TreeNode*>(static_cast<void*>(static_cast<char*>(item->mpBase) + prop->offset));
    __assume(owner != 0);
    eastl::intrusive_list_node* anchor = &owner->mChildren.mAnchor;
    eastl::intrusive_list_node* it = anchor;
    int count = -1;
    do {
        it = it->mpNext;
        count++;
    } while (it != anchor);
    out->mCount = static_cast<uint32_t>(count);
    void* buf = serCtx->Allocate(count * 4, 4);
    out->mpBase = buf;
    out->mpType = kSerTypeTable[prop->type & 0xfff];
    if (buf != 0) {
        void** dst = static_cast<void**>(buf);
        TreeNode* end = static_cast<TreeNode*>(anchor);
        TreeNode* node = static_cast<TreeNode*>(anchor->mpNext);
        while (node != end) {
            void* v;
            if (node != 0) {
                v = node->AsInterface(static_cast<EA::COM::InterfaceId>(0xeec58382u));
            } else {
                v = 0;
            }
            *dst++ = v;
            node = static_cast<TreeNode*>(node->mpNext);
        }
        return 1;
    }
    return 0;
}
}}  // namespace EA::UTFWinControls

struct PickListIter {
    EA::UTFWinControls::TreeNode* mpNode;
    explicit PickListIter(EA::UTFWinControls::TreeNode* p) : mpNode(p) {}
    PickListIter& operator++() {
        mpNode = static_cast<EA::UTFWinControls::TreeNode*>(mpNode->mpNext);
        return *this;
    }
    EA::UTFWinControls::TreeNode* operator->() const { return mpNode; }
    bool operator==(const PickListIter& o) const { return mpNode == o.mpNode; }
    bool operator!=(const PickListIter& o) const { return mpNode != o.mpNode; }
};
static inline PickListIter PickListBegin(eastl::intrusive_list<EA::UTFWinControls::TreeNode>& list)
{
    return PickListIter(static_cast<EA::UTFWinControls::TreeNode*>(list.mAnchor.mpNext));
}
static inline PickListIter PickListEnd(eastl::intrusive_list<EA::UTFWinControls::TreeNode>& list)
{
    return PickListIter(static_cast<EA::UTFWinControls::TreeNode*>(&list.mAnchor));
}
static inline bool PickListEmpty(eastl::intrusive_list<EA::UTFWinControls::TreeNode>& list)
{
    return list.mAnchor.mpPrev == &list.mAnchor;
}

// @ 0x00990450
EA::UTFWinControls::TreeNode* EA::UTFWinControls::WinTreeView::PickRow(float* pY)
{
    if (mRowHeight == 0.0f)
        return 0;
    TreeNode* pParent = &mRootNode;
    PickListIter it = PickListBegin(pParent->mChildren);
    while (it != PickListEnd(pParent->mChildren)) {
        unsigned int n = it->mVisibleLineCount;
        float h = n * mRowHeight;
        if (*pY >= h) {
            *pY -= h;
            ++it;
        } else {
            if (*pY >= mRowHeight && !PickListEmpty(it->mChildren) && it->IsExpandedInline()) {
                pParent = it.mpNode;
                *pY -= mRowHeight;
                it = PickListBegin(pParent->mChildren);
            } else {
                return it.mpNode;
            }
        }
    }
    return 0;
}

static inline void RectInflate(EA::RectT<float>& r, float dx, float dy)
{
    r.mLeft -= dx;
    r.mTop -= dy;
    r.mRight += dx;
    r.mBottom += dy;
}

static inline bool RectContains(const EA::RectT<float>& r, float x, float y)
{
    return r.mLeft <= x && r.mTop <= y && x < r.mRight && y < r.mBottom;
}

// @ 0x00990530
bool EA::UTFWinControls::WinTreeView::OnMouseMove(float x, float y, float z)
{
    y = mScrollY - mVisibleArea.mTop + y;
    (void)z;
    TreeNode* node = PickRow(&y);
    unsigned int pick = 0;
    if (node) {
        int level = 0;
        for (TreeNode* p = node->mpParent; p; p = p->mpParent)
            ++level;
        --level;
        if ((mTreeViewFlags & 2) != 0)
            ++level;
        float indent = static_cast<float>(mIndentWidth * level);
        x = x - (indent + mVisibleArea.mLeft);
        if (mpExpanderDrawable.mpObject) {
            EA::RectT<float> r;
            r.mLeft = (static_cast<float>(mLineIndent) - static_cast<float>(mIndentWidth)) - mExpanderW * 0.5f;
            r.mRight = mExpanderW + r.mLeft;
            r.mTop = (mRowHeight - mExpanderH) * 0.5f;
            r.mBottom = mExpanderH + r.mTop;
            RectInflate(r, 1.0f, 1.0f);
            if (RectContains(r, x, y))
                pick = 1;
        }
        if (x > 0.0f)
            pick = 2;
    }
    if (node != mpPickNode || pick != mPickType) {
        mpPickNode = node;
        mPickType = pick;
        mWindow.Invalidate();
    }
    return false;
}

struct DrawableRenderParams {
    uint32_t mFlags;
    uint32_t mUnused;
    uint32_t mFillColor;
    uint32_t mShadeColor;
};

// @ 0x009906b0
void EA::UTFWinControls::WinTreeView::DrawTreeLines(EA::UTFWin::RenderContext* pCtx, TreeNode* node, const EA::RectT<float>* rect)
{
    float bot = rect->mBottom;
    float yRun = rect->mBottom;
    float lineIndentF = static_cast<float>(mLineIndent);
    float lineWidthF = static_cast<float>(mLineWidth);
    float halfLineW = static_cast<float>(iat_floor(lineWidthF * 0.5f));
    float halfRowH = static_cast<float>(iat_floor((bot - rect->mTop) * 0.5f));
    if ((mTreeViewFlags & 1) != 0) {
        EA::UTFWin::Draw2D& b = EA::UTFWin::Begin2D(pCtx);
        float yStart = rect->mBottom;
        float lastY = yRun;
        float xLeft = lineIndentF - halfLineW;
        float xRight = xLeft + lineWidthF;
        float yTopOff = halfRowH - halfLineW;
        float yBotOff = yTopOff + lineWidthF;
        b.SetColor(mColors[8]);
        PickListIter end = PickListEnd(node->mChildren);
        PickListIter it = PickListBegin(node->mChildren);
        while (it != end) {
            float indent = static_cast<float>(mIndentWidth);
            b.Fill(rect->mLeft + xRight, yTopOff + yRun, (indent + rect->mLeft) - 2.0f, yBotOff + yRun);
            unsigned int n = it->mVisibleLineCount;
            lastY = yRun;
            yRun += n * mRowHeight;
            ++it;
        }
        b.Fill(rect->mLeft + xLeft, yStart + 2.0f, rect->mLeft + xRight, yBotOff + lastY);
    }
    if (mpExpanderDrawable.mpObject != 0) {
        float ex = rect->mLeft + lineIndentF;
        yRun = rect->mBottom;
        float exs = ex - static_cast<float>(iat_floor(mExpanderW * 0.5f));
        float eys = halfRowH - static_cast<float>(iat_floor(mExpanderH * 0.5f));
        PickListIter end = PickListEnd(node->mChildren);
        DrawableRenderParams state;
        state.mFlags = 0;
        state.mUnused = 0;
        state.mFillColor = mFillColor;
        state.mShadeColor = mShadeColor;
        PickListIter it = PickListBegin(node->mChildren);
        while (it != end) {
            if (!(mVisibleArea.mBottom > yRun))
                break;
            if (!PickListEmpty(it->mChildren) && yRun + mRowHeight > mVisibleArea.mTop) {
                EA::RectT<float> expRect;
                float cy = yRun;
                expRect.mLeft = exs;
                expRect.mTop = eys + cy;
                expRect.mRight = exs + mExpanderW;
                expRect.mBottom = (eys + yRun) + mExpanderH;
                state.mFlags = 0;
                if (mpPickNode == it.mpNode && mPickType == 1)
                    state.mFlags = 2;
                if ((it->mFlags & 2) != 0)
                    state.mFlags |= 8;
                mpExpanderDrawable->CreateRenderables(pCtx, &expRect, &state);
            }
            unsigned int n = it->mVisibleLineCount;
            yRun += n * mRowHeight;
            ++it;
        }
    }
}

static inline float RectWidth(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static inline float RectHeight(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }

// @ 0x00990a90
bool EA::UTFWinControls::WinTreeView::OnRebuild(EA::UTFWin::RenderContext* pCtx)
{
    EA::UTFWin::Draw2D& b = EA::UTFWin::Begin2D(pCtx);
    EA::RectT<float> rect;
    rect.mLeft = 0.0f;
    rect.mTop = 0.0f;
    rect.mRight = RectWidth(mArea);
    rect.mBottom = RectHeight(mArea);
    EA::UTFWin::WindowOps* selfWin = this ? &mWindow : 0;
    bool isFocused = (mWindow.GetManager()->GetCaptureTarget(1) == selfWin);
    unsigned int flags = mWindow.GetFlags();
    bool enabled = ((flags >> 1) & 1) != 0;
    EA::UTFWin::DrawableOps* bg = mpBackground;
    if (bg != 0) {
        DrawableRenderParams state;
        state.mFlags = 0;
        state.mUnused = 0;
        state.mFillColor = mFillColor;
        state.mShadeColor = mShadeColor;
        if (!enabled)
            state.mFlags = 1;
        else if (isFocused)
            state.mFlags = 3;
        bg->CreateRenderables(pCtx, &rect, &state);
    } else if (mColors[1] != 0) {
        b.SetColor(mColors[1]);
        b.Fill(rect.mLeft, rect.mTop, rect.mRight, rect.mBottom);
    }
    CalculateRowHeight();
    if (mRowHeight == 0.0f)
        return true;

    b.IntersectClip(mVisibleArea);

    int level = 0;
    float x0 = mVisibleArea.mLeft - mScrollX;
    float y = mVisibleArea.mTop - mScrollY;
    float right = mVisibleArea.mRight - mScrollX;
    EA::RectT<float> rootRect;
    rootRect.mLeft = x0;
    rootRect.mTop = y - mRowHeight;
    rootRect.mRight = right;
    rootRect.mBottom = y;
    if ((mTreeViewFlags & 2) != 0) {
        if (!PickListEmpty(mRootNode.mChildren))
            DrawTreeLinesVirtual(pCtx, &mRootNode, &rootRect);
        x0 += static_cast<float>(mIndentWidth);
    }

    TreeNode* parent = &mRootNode;
    PickListIter it = PickListBegin(parent->mChildren);
    while (it != PickListEnd(parent->mChildren)) {
        float rowH = mRowHeight;
        float subtreeY = static_cast<float>(static_cast<unsigned int>(it->mVisibleLineCount)) * rowH + y;
        if (subtreeY <= 0.0f) {
            y = subtreeY;
            ++it;
            continue;
        }
        if (!(rowH + y <= 0.0f))
            break;
        if (PickListEmpty(it->mChildren) || !it->IsExpandedInline())
            break;
        EA::RectT<float> nodeRect;
        nodeRect.mLeft = x0 + static_cast<float>(mIndentWidth * level);
        nodeRect.mTop = y;
        nodeRect.mRight = right;
        nodeRect.mBottom = y + rowH;
        if (nodeRect.mLeft != nodeRect.mRight && nodeRect.mTop != nodeRect.mBottom)
            DrawTreeLinesVirtual(pCtx, it.mpNode, &nodeRect);
        y += mRowHeight;
        parent = it.mpNode;
        it = PickListBegin(parent->mChildren);
        ++level;
    }

    while (it != PickListEnd(mRootNode.mChildren)) {
        if (!(mVisibleArea.mBottom > y))
            break;
        if (it == PickListEnd(parent->mChildren)) {
            TreeNode* up = parent;
            parent = parent->mpParent;
            it = PickListIter(static_cast<TreeNode*>(up->mpNext));
            if ((uintptr_t)it.mpNode & 0x100)
                --level;
            else if ((uintptr_t)it.mpNode & 0x200)
                --level;
            else if ((uintptr_t)it.mpNode & 0x400)
                --level;
            else
                --level;
            continue;
        }
        EA::RectT<float> nodeRect;
        nodeRect.mLeft = x0 + static_cast<float>(mIndentWidth * level);
        nodeRect.mTop = y;
        nodeRect.mRight = right;
        nodeRect.mBottom = y + mRowHeight;
        if (nodeRect.mLeft != nodeRect.mRight && nodeRect.mTop != nodeRect.mBottom) {
            if (!PickListEmpty(it->mChildren) && it->IsExpandedInline())
                DrawTreeLinesVirtual(pCtx, it.mpNode, &nodeRect);
            DrawTreeNodeVirtual(pCtx, it.mpNode, &nodeRect);
        }
        y += mRowHeight;
        if (!PickListEmpty(it->mChildren) && it->IsExpandedInline()) {
            parent = it.mpNode;
            it = PickListBegin(parent->mChildren);
            ++level;
        } else {
            ++it;
        }
    }
    EA::UTFWin::End2D(pCtx);
    return true;
}

// @ 0x00990f80
void EA::UTFWinControls::WinTreeView::Refresh()
{
    if ((mWindow.GetFlags() & 8) != 0) {
        mWindow.SetFlag(8, 0);
        CalculateRowHeight();
        unsigned int n = mRootNode.mVisibleLineCount - 1;
        mVirtualWidth = 0.0f;
        mVirtualHeight = n * mRowHeight;
        UpdateScrollbars();
    }
}

namespace EA { namespace UTFWinControls {
struct RetailWinScrollbar : public RetailCustomWindow, public IWinScrollbar {
    RetailWinScrollbar* Construct();  // 0x00983790
};
}}  // namespace EA::UTFWinControls

// @ 0x00990ff0
void EA::UTFWinControls::WinTreeView::CreateScrollbar(int which)
{
    TreeScrollbarSlot* sb = &mScrollbars[which];
    if (sb->mEnabled == 0) {
        if (sb->mScrollbar.mpObject == 0)
            return;
        mWindow.ChildDelete(sb->mScrollbar->AsIWindow());
        sb->mScrollbar = 0;
        return;
    }
    IWinScrollbar* sbPtr = sb->mScrollbar.mpObject;
    if (sbPtr == 0) {
        void* mem = AllocAligned(0x2d0, 8, "UTFWin/WinTextEdit/Scrollbar", GetDefaultAllocator_009512c0());
        EA::UTFWinControls::RetailWinScrollbar* r = mem ? static_cast<EA::UTFWinControls::RetailWinScrollbar*>(mem)->Construct() : 0;
        sb->mScrollbar = static_cast<IWinScrollbar*>(r);
        EA::UTFWin::WindowOps* sbWin = static_cast<EA::UTFWin::WindowOps*>(static_cast<EA::COM::IUnknown32*>(sb->mScrollbar->AsIWindow()));
        sbWin->SetFlag(0x200, 1);
        if (which == 1)
            sb->mScrollbar->SetOrientation(IWinScrollbar::kScrollbarOrientationVertical);
        else
            sb->mScrollbar->SetOrientation(IWinScrollbar::kScrollbarOrientationHorizontal);
        mWindow.ChildAdd(sb->mScrollbar->AsIWindow());
        sbPtr = sb->mScrollbar.mpObject;
    }
    if (sbPtr != 0) {
        if (sb->mDrawable.mpObject != 0) {
            _ReadWriteBarrier();
            EA::UTFWin::IDrawable* d = static_cast<EA::UTFWin::IDrawable*>(
                sb->mDrawable.mpObject ? sb->mDrawable.mpObject->AsInterface(static_cast<EA::COM::InterfaceId>(0x6ec581fd)) : 0);
            sbPtr->SetDrawable(d);
        } else {
            void* mem = AllocAligned(0x2c, 4, "UTFWin/WinTextEdit/ScrollbarDrawable", GetDefaultAllocator_009512c0());
            EA::UTFWin::IDrawable* d = mem ? static_cast<RetailScrollbarDrawable*>(mem)->Construct() : 0;
            sb->mScrollbar->SetDrawable(d);
        }
    }
    sb->mPreferredX = 20.0f;
    sb->mPreferredY = 20.0f;
    ScrollbarSizeQueryMsg msg;
    msg.mType = 0x16;
    msg.mFlags = 0;
    msg.mpPreferredSize = &sb->mPreferredX;
    if (mWindow.GetManager()) {
        mWindow.GetManager()->SendMsg(sb->mScrollbar->AsIWindow(), sb->mScrollbar->AsIWindow(), &msg, false);
    }
}

struct TreeNodeIter {
    EA::UTFWinControls::TreeNode* mpNode;
    explicit TreeNodeIter(EA::UTFWinControls::TreeNode* p) : mpNode(p) {}
    TreeNodeIter& operator++()
    {
        mpNode = static_cast<EA::UTFWinControls::TreeNode*>(mpNode->mpNext);
        return *this;
    }
    EA::UTFWinControls::TreeNode* operator->() const { return mpNode; }
    bool operator!=(const TreeNodeIter& o) const { return mpNode != o.mpNode; }
};

static inline EA::UTFWinControls::TreeNode* IntrusiveListEnd(eastl::intrusive_list<EA::UTFWinControls::TreeNode>& list)
{
    return static_cast<EA::UTFWinControls::TreeNode*>(&list.mAnchor);
}

static inline EA::UTFWinControls::TreeNode* IntrusiveListBegin(eastl::intrusive_list<EA::UTFWinControls::TreeNode>& list)
{
    return static_cast<EA::UTFWinControls::TreeNode*>(list.mAnchor.mpNext);
}

// @ 0x009911e0
void EA::UTFWinControls::TreeNode::Attach(WinTreeView* tree)
{
    WinTreeView* pTreeView = tree;
    mpTreeView = pTreeView;
    TreeNodeIter end(IntrusiveListEnd(mChildren));
    TreeNodeIter it(IntrusiveListBegin(mChildren));
    while (it != end) {
        it->Attach(pTreeView);
        ++it;
    }
}

// Local stand-in used only by TreeNode::Reset (0x00991230); kept from _at_00991230.cpp.
struct Link {
    Link* mpNext;
    Link* mpPrev;
};
struct TreeNode {
    char pad[0xc];
    Link mLink;         // +0x0c
    int m14;            // +0x14
    int m18;
    Link mChildren;     // +0x1c
    void Reset();
    static TreeNode* FromLink(Link* l) { return l ? (TreeNode*)((char*)l - 0xc) : 0; }
};

// @ 0x00991230
void TreeNode::Reset()
{
    m14 = 0;
    TreeNode* end = FromLink(&mChildren);
    for (TreeNode* n = FromLink(mChildren.mpNext); n != end; n = FromLink(n->mLink.mpNext)) {
        n->Reset();
    }
}

// @ 0x00991280
void EA::UTFWinControls::TreeNode::CalcVisibleLines()
{
    for (TreeNode* n = this; n; n = n->mpParent) {
        TreeNode* end = IntrusiveListEnd(n->mChildren);
        n->mVisibleLineCount = 1;
        if ((n->mFlags & 2) != 0) {
            TreeNode* it = IntrusiveListBegin(n->mChildren);
            while (it != end) {
                n->mVisibleLineCount += it->mVisibleLineCount;
                it = static_cast<TreeNode*>(it->mpNext);
            }
        }
    }
}

// By reference, like std::min: retail picks the address of the smaller value, then loads through it.
static inline const unsigned int& CollectMin(const unsigned int& a, const unsigned int& b)
{
    return a < b ? a : b;
}

// @ 0x009912e0
int EA::UTFWinControls::TreeNode::CollectVisible(TreeNode** out, unsigned int count)
{
    int total = 0;
    if (mpParent != 0 && (mFlags & 1) != 0) {
        total = 1;
        if (count > 0) {
            *out = this;
            --count;
        }
    }
    PickListIter end = PickListEnd(mChildren);
    PickListIter it = PickListBegin(mChildren);
    while (it != end) {
        unsigned int k = it->CollectVisible(out, count);
        unsigned int take = CollectMin(count, k);
        total += k;
        count -= take;
        out += take;
        ++it;
    }
    return total;
}

// @ 0x00991380
void* EA::UTFWinControls::BasicFactory_TreeExpanderDrawable::CreateInstance(void* unused, EA::Allocator::ICoreAllocator* alloc)
{
    (void)unused;
    if (!alloc)
        alloc = GetDefaultAllocator_009512c0();
    TreeExpanderDrawable* p = static_cast<TreeExpanderDrawable*>(AllocAligned(
        0xc, 4, "UTFWin/EA::UTFWinControls::TreeExpanderDrawable", alloc));
    if (p) {
        *(void* volatile*)&p->mpSerVtbl = kWinProcBaseVtbl;
        p->mRefCount = 0;
        p->mpVtbl = &kTreeExpanderDrawableVtbl;
        p->mpSerVtbl = &kTreeExpanderDrawableSerVtbl;
        return p;
    }
    return 0;
}

// @ 0x009913d0
int EA::UTFWinControls::IWinTreeView::GetSelection(TreeNode** out, unsigned int count)
{
    if (!out)
        count = 0;
    return mRootNode.CollectVisible(out, count);
}

// @ 0x00991400
bool EA::UTFWinControls::WinTreeView::OnTick()
{
    Refresh();
    return true;
}

// @ 0x00991410
EA::UTFWinControls::TreeNode::~TreeNode()
{
    TreeNodeRaw* raw = static_cast<TreeNodeRaw*>(static_cast<void*>(this));
    raw->mpVtbl = &kTreeNodeVtbl;
    mpRefCountVtbl = &kTreeNodeRefCountVtbl;
    _ReadWriteBarrier();
    if (mpUserData != 0)
        mpUserData->Release();
    if (mpIcon != 0)
        mpIcon->Release();
    // Retail masks the low bit of the (capacity - begin) span before the
    // "is it heap-allocated" test, then falls through to the free.
    intptr_t span = static_cast<const char*>(static_cast<const void*>(mCaption.mpCapacity)) -
                    static_cast<const char*>(static_cast<const void*>(mCaption.mpBegin));
    unsigned int uSpan = static_cast<unsigned int>(span) & 0xfffffffeu;
    if (static_cast<int>(uSpan) > 2 && mCaption.mpBegin != 0)
        operator delete[](mCaption.mpBegin);
    ((ChildList_s00991410*)&mChildren.mAnchor)->Unlink();
    mpRefCountVtbl = kRefCountBaseVtbl;
    raw->mpVtbl = vtbl_cEditorResource;
}

// @ 0x00991470
bool EA::UTFWinControls::TreeNode::IsExpanded()
{
    return ((mFlags >> 1) & 1) != 0;
}

// @ 0x00991490
__declspec(noinline) void EA::UTFWinControls::TreeNode::SetFlag(unsigned int flag, bool on)
{
    unsigned int old = mFlags;
    if (on)
        mFlags |= flag;
    else
        mFlags &= ~flag;
    if (old != mFlags) {
        unsigned int changed = old ^ mFlags;
        OnFlagsChanged(old, mFlags);
        if (changed & 2)
            CalcVisibleLines();
        if (mpTreeView) {
            mpTreeView->mWindow.Invalidate();
            if (changed & 2)
                mpTreeView->mWindow.SetFlag(8, 1);
        }
    }
}

// @ 0x00991520
void EA::UTFWinControls::TreeNode::SetFlagRecursive(unsigned int flag, bool on)
{
    SetFlag(flag, on);
    PickListIter end = PickListEnd(mChildren);
    PickListIter it = PickListBegin(mChildren);
    while (it != end) {
        it->SetFlagRecursive(flag, on);
        ++it;
    }
}

// @ 0x00991580
void EA::UTFWinControls::TreeNode::ChildInsert(ChildIter pos, TreeNode* child)
{
    child->mpParent = this;
    child->AddRef();
    TreeNode& next = *pos;
    TreeNode& prev = *static_cast<TreeNode*>(next.mpPrev);
    prev.mpNext = next.mpPrev = child;
    child->mpNext = &next;
    child->mpPrev = &prev;
    child->Attach(mpTreeView);
    child->CalcVisibleLines();
    if (WinTreeView* tv = mpTreeView) {
        tv->mWindow.SetFlag(8, 1);
        mpTreeView->mWindow.Invalidate();
    }
}

// 0x00991230: the node and everything below it forget their tree view.
__declspec(noinline) void EA::UTFWinControls::TreeNode::Detach()
{
    mpTreeView = 0;
    TreeNode* const end = static_cast<TreeNode*>(&mChildren.mAnchor);
    for (TreeNode* it = static_cast<TreeNode*>(mChildren.mAnchor.mpNext); it != end; it = static_cast<TreeNode*>(it->mpNext))
        it->Detach();
}
static __forceinline EA::UTFWinControls::TreeNode* NodeOf(eastl::intrusive_list_node* n) { return static_cast<EA::UTFWinControls::TreeNode*>(n); }
// @ 0x00991600
void EA::UTFWinControls::TreeNode::ChildRemoveAll()
{
    eastl::intrusive_list_node& anchor = mChildren.mAnchor;
    while (anchor.mpPrev != &anchor) {
        eastl::intrusive_list_node* const n = anchor.mpNext;
        TreeNode* const child = static_cast<TreeNode*>(n);
        n->mpNext->mpPrev = &anchor;
        anchor.mpNext = anchor.mpNext->mpNext;
        if (n != &anchor) {
            n->mpPrev = 0;
            n->mpNext = 0;
        }
        if (mpTreeView != 0 && mpTreeView->mpPickNode == child)
            mpTreeView->mpPickNode = 0;
        child->mpParent = 0;
        child->mpTreeView = 0;
        TreeNode* const end = NodeOf(&child->mChildren.mAnchor); TreeNode* it = NodeOf(child->mChildren.mAnchor.mpNext);
        while (it != end) { it->Detach(); it = static_cast<TreeNode*>(it->mpNext); }
        child->Release();
    }
    CalcVisibleLines();
}

// @ 0x009916b0
void EA::UTFWinControls::SerUpdate(TreeNode* p)
{
    p->CalcVisibleLines();
    if (p->mpTreeView != 0) {
        p->mpTreeView->mWindow.SetFlag(8, 1);
        p->mpTreeView->mWindow.Invalidate();
    }
}

// @ 0x009916f0
void __fastcall TreeNode_Expand(EA::UTFWinControls::TreeNode* p)
{
    p->SetFlag(2, true);
}

// @ 0x00991700
void __fastcall TreeNode_Collapse(EA::UTFWinControls::TreeNode* p)
{
    p->SetFlag(2, false);
}

// @ 0x00991710
bool EA::UTFWinControls::TreeNodeListMarshaller::Read(EA::UTFWin::SerItem* out, const EA::UTFWin::SerItem* item,
                                                      const EA::UTFWin::SerPropertyInfo* prop,
                                                      EA::UTFWin::ISerializer*)
{
    TreeNode* owner = static_cast<TreeNode*>(static_cast<void*>(static_cast<char*>(out->mpBase) + prop->offset));
    TreeNodeBase** items = static_cast<TreeNodeBase**>(item->mpBase);
    const unsigned int count = item->mCount;
    for (unsigned int i = 0; i < count; ++i) {
        TreeNodeBase* item = items[i];
        if (item != 0) {
            TreeNodeBase* node = static_cast<TreeNodeBase*>(item->AsInterface(static_cast<EA::COM::InterfaceId>(0xd02afc2bu)));
            if (node != 0)
                node->AddRef();
        }
    }
    owner->ChildRemoveAll();
    for (unsigned int i = 0; i < count; ++i) {
        TreeNodeBase* item = items[i];
        if (item != 0) {
            TreeNode* node = static_cast<TreeNode*>(item->AsInterface(static_cast<EA::COM::InterfaceId>(0xd02afc2bu)));
            if (node != 0) {
                owner->ChildInsert(TreeNode::ChildIter(&owner->mChildren.mAnchor), node);
            }
        }
    }
    return true;
}

// @ 0x009917b0
void EA::UTFWin::WindowOps::InvalidateLayout()
{
    int t1003 = (int)this;
    ((Window_s009609b0*)t1003)->FUN_009609b0();
    int t1007 = t1003 - 4;
    ((EA::UTFWinControls::WinTreeView*)t1007)->CreateScrollbar(1);
    ((EA::UTFWinControls::WinTreeView*)t1007)->CreateScrollbar(0);
    ((EA::UTFWinControls::WinTreeView*)t1007)->CalculateVisibleArea();
    ((WindowOps*)t1003)->SetFlag(8, 1);
}

// @ 0x009917f0
void EA::UTFWinControls::IWinTreeView::SetBorders(const EA::RectT<float>* r)
{
    int t1000 = (int)r;
    int t1003 = (int)this;
    *(float*)((char*)t1003 + 88) = *(float*)t1000;
    int t1005 = t1003 - 524;
    *(float*)((char*)t1003 + 92) = *(float*)(t1000 + 4);
    *(float*)((char*)t1003 + 96) = *(float*)(t1000 + 8);
    *(float*)((char*)t1003 + 100) = *(float*)(t1000 + 12);
    ((EA::UTFWinControls::WinTreeView*)t1005)->CreateScrollbar(1);
    ((EA::UTFWinControls::WinTreeView*)t1005)->CreateScrollbar(0);
    ((EA::UTFWinControls::WinTreeView*)t1005)->CalculateVisibleArea();
    int t1020 = t1003 - 520;
    ((EA::UTFWin::WindowOps*)t1020)->SetFlag(8, 1);
    ((EA::UTFWin::WindowOps*)t1020)->Invalidate();
}

// @ 0x00991860
int EA::UTFWinControls::IWinTreeView::ClearSelection()
{
    int t1001 = (int)this + 36;
    int t1004 = t1001 != 0 ? t1001 - 12 : 0;
    int t1005 = *(int*)t1001;
    int t1006 = t1005 != 0 ? t1005 - 12 : 0;
    if (t1006 != t1004) {
        do {
            int t1007 = t1006;
            t1005 = ((TreeNode_s00991520*)t1007)->FUN_00991520(1, 0);
            int t1010 = *(int*)(t1006 + 12);
            t1006 = t1010 != 0 ? t1010 - 12 : 0;
        } while (t1006 != t1004);
    }
    return t1005;
}

// @ 0x009918b0
bool EA::UTFWinControls::WinTreeView::OnMouseDown(int, int, int, int)
{
    TreeNode* node = mpPickNode;
    if (node != 0) {
        if (mPickType == 1) {
            node->SetFlag(2, ((node->mFlags >> 1) & 1) == 0);
            return false;
        }
        if ((node->mFlags & 1) == 0) {
            static_cast<IWinTreeView*>(this)->ClearSelection();
            mpPickNode->SetFlag(1, true);
        }
    } else {
        static_cast<IWinTreeView*>(this)->ClearSelection();
    }
    return false;
}

// @ 0x00991930
void EA::UTFWinControls::WinTreeView::SetScrollbarDrawable(int which, IScrollbarDrawable* p)
{
    IScrollbarDrawable** slot = &mScrollbars[which].mDrawable.mpObject;
    IScrollbarDrawable* old = *slot;
    if (p != old) {
        if (p != 0)
            p->AddRef();
        *slot = p;
        if (old != 0)
            old->Release();
    }
    CreateScrollbar(1);
    CreateScrollbar(0);
}

// @ 0x00991990
void EA::UTFWinControls::WinTreeView::SetScrollbarEnabled(int which, int v)
{
    TreeScrollbarSlot* sb = &mScrollbars[which];
    sb->mEnabled = v;
    CreateScrollbar(1);
    CreateScrollbar(0);
}

// @ 0x009919e0
void* EA::UTFWinControls::BasicFactory_TreeNode::CreateInstance(void* unused, EA::Allocator::ICoreAllocator* alloc)
{
    (void)unused;
    if (!alloc)
        alloc = GetDefaultAllocator_009512c0();
    TreeNodeRaw* p = static_cast<TreeNodeRaw*>(AllocAligned(
        sizeof(TreeNodeRaw), 4, "UTFWin/EA::UTFWinControls::TreeNode", alloc));
    if (p != 0)
    {
        p->mRefCount = 0;
        p->mpRefCountVtbl = kRefCountBaseVtbl;
        p->mSiblingNode.mpPrev = 0;
        p->mSiblingNode.mpNext = 0;
        p->mpTreeView = 0;
        p->mpParent = 0;
        _ReadWriteBarrier();
        p->mpVtbl = &kTreeNodeVtbl;
        p->mpRefCountVtbl = &kTreeNodeRefCountVtbl;
        _ReadWriteBarrier();
        eastl::intrusive_list_node* list = &p->mChildren;
        list->mpPrev = list;
        list->mpNext = list;
        p->mVisibleLineCount = 0;
        p->mTextStyle = 0;
        p->mNodeID = 0;
        p->mFlags = 2;
        _ReadWriteBarrier();
        p->mpCaptionBegin = gEmptyString16;
        p->mpCaptionEnd = gEmptyString16;
        p->mpCaptionCap = gEmptyString16 + 1;
        _ReadWriteBarrier();
        p->mReserved44 = 0;
        p->mpIcon = 0;
        p->mpUserData = 0;
        return p;
    }
    return 0;
}

__forceinline EA::UTFWinControls::TreeNode::TreeNode()
{
    TreeNodeRaw* root = static_cast<TreeNodeRaw*>(static_cast<void*>(this));
    *(void* volatile*)&root->mpRefCountVtbl = kRefCountBaseVtbl;
    // Keep these stores in order across the inlined list and caption initialization.
    volatile TreeNode& node = *this;
    mRefCount = 0;
    mpPrev = 0;
    mpNext = 0;
    root->mpVtbl = &kTreeNodeVtbl;
    root->mpRefCountVtbl = &kTreeNodeRefCountVtbl;
    mpTreeView = 0;
    node.mpParent = 0;
    eastl::intrusive_list_node* list = &mChildren.mAnchor;
    list->mpPrev = list;
    list->mpNext = list;
    mVisibleLineCount = 0;
    mTextStyle = 0;
    mNodeID = 0;
    mFlags = 2;
    volatile TreeNodeRaw& caption = *root;
    caption.mpCaptionCap = gEmptyString16 + 1;
    root->mpCaptionBegin = gEmptyString16;
    root->mpCaptionEnd = gEmptyString16;
    node.mReserved44 = 0;
    node.mpIcon = 0;
    node.mpUserData = 0;
}

static __forceinline void SetWinTreeViewVptrs(EA::UTFWinControls::WinTreeView* self)
{
    void** vptrs = static_cast<void**>(static_cast<void*>(self));
    vptrs[0] = &kWinTreeViewSerVtbl;
    vptrs[1] = &kWinTreeViewWindowVtbl;
    void** ifaceVptr = static_cast<void**>(static_cast<void*>(static_cast<EA::UTFWinControls::IWinTreeView*>(self)));
    *ifaceVptr = &kWinTreeViewIfaceVtbl;
}

static __forceinline void FillRectF(EA::RectT<float>& r, float v)
{
    r.mLeft = v;
    r.mTop = v;
    r.mRight = v;
    r.mBottom = v;
}

__forceinline EA::UTFWinControls::IWinTreeView::IWinTreeView(WinTreeView* owner)
    : mInited((SetWinTreeViewVptrs(owner), false)),
      mRootNode(),
      mTreeViewFlags((FillRectF(mBorders, 4.0f), FillRectF(mVisibleArea, 0.0f), 0xb)),
      mItemHeight(0),
      mIndentWidth((mpDefaultIconDrawable.mpObject = 0, mpExpanderDrawable.mpObject = 0,
                    static_cast<volatile IWinTreeView&>(*this).mLineWidth = 2, 0x18)),
      mLineIndent(8),
      mIconSpacing(4),
      mExpanderW(0.0f),
      mExpanderH(0.0f),
      mRowHeight(0.0f),
      mVisibleNodes(),
      mpLastClickedNode(0),
      mpPickNode(0),
      mPickType(0),
      mScrollX((mScrollbars[0].mScrollbar.mpObject = 0,
                static_cast<volatile IWinTreeView&>(*this).mScrollbars[0].mDrawable.mpObject = 0, 0.0f)),
      mScrollY(0.0f),
      mVirtualWidth((mScrollbars[1].mScrollbar.mpObject = 0,
                     static_cast<volatile IWinTreeView&>(*this).mScrollbars[1].mDrawable.mpObject = 0, 0.0f)),
      mVirtualHeight(0.0f),
      mAutoScrollTimer1(EA::Stopwatch::kUnitsSeconds, false),
      mAutoScrollTimer2(EA::Stopwatch::kUnitsSeconds, false),
      mDoubleClickInterval(kHalfFloat)
{
}

// @ 0x00991a70
EA::UTFWinControls::WinTreeView::WinTreeView()
    : RetailCustomWindow(),
      IWinTreeView(this)
{
    mRootNode.mpParent = 0;
    mRootNode.mpTreeView = this;
    mColors[0] = 0xff000000;
    mColors[1] = 0xffffffff;
    mColors[2] = 0xff808080;
    mColors[3] = 0xffffffff;
    mColors[4] = 0xff000000;
    mColors[5] = 0xffc0c0ff;
    mColors[6] = 0xff0000ff;
    mColors[7] = 0xffffffff;
    mColors[8] = 0x30000000;
    mScrollbars[1].mDrawable = 0;
    mScrollbars[1].mScrollbar = 0;
    mScrollbars[1].mEnabled = 0;
    mScrollbars[0].mDrawable = 0;
    mScrollbars[0].mScrollbar = 0;
    mScrollbars[0].mEnabled = 0;
    mWindow.SetCursorDirect(0x1002);
    mWindow.SetFlagDirect(8, true);
    mDoubleClickInterval = static_cast<float>(GetDoubleClickTime()) * kMillisToSeconds;
}
inline void EA::UTFWinControls::TreeNode::ClearAll()
{
    InnerChildRemoveAllRecursive();
    CalcVisibleLines();
    if (mpTreeView != 0) {
        mpTreeView->mWindow.SetFlag(8, 1);
        mpTreeView->mWindow.Invalidate();
    }
}

// @ 0x00991df0
EA::UTFWinControls::WinTreeView::~WinTreeView()
{
    void** vptrs = static_cast<void**>(static_cast<void*>(this));
    vptrs[0] = &kWinTreeViewSerVtbl;
    vptrs[1] = &kWinTreeViewWindowVtbl;
    void** ifaceVptr = static_cast<void**>(static_cast<void*>(static_cast<IWinTreeView*>(this)));
    *ifaceVptr = &kWinTreeViewIfaceVtbl;
}

// @ 0x01300e90
void InitTreeViewSerProperties()
{
    gTreeViewSerProps.mInitFlag = 1;
    gTreeViewSerProps.mEntries[0].name = 0;
    gTreeViewSerProps.mEntries[0].custom = &kDrawableCustomProp;
    gTreeViewSerProps.mEntries[0].id = 0x302a0006;
    gTreeViewSerProps.mEntries[0].type = 0x13;
    gTreeViewSerProps.mEntries[0].offset = offsetof(EA::UTFWinControls::WinTreeView, mpExpanderDrawable);
    gTreeViewSerProps.mEntries[0].count = 1;

    gTreeViewSerProps.mEntries[1].name = 0;
    gTreeViewSerProps.mEntries[1].custom = 0;
    gTreeViewSerProps.mEntries[1].id = 0x302a0007;
    gTreeViewSerProps.mEntries[1].type = 9;
    gTreeViewSerProps.mEntries[1].offset = offsetof(EA::UTFWinControls::WinTreeView, mIndentWidth);
    gTreeViewSerProps.mEntries[1].count = 1;

    gTreeViewSerProps.mEntries[2].name = 0;
    gTreeViewSerProps.mEntries[2].custom = 0;
    gTreeViewSerProps.mEntries[2].id = 0x302a0008;
    gTreeViewSerProps.mEntries[2].type = 9;
    gTreeViewSerProps.mEntries[2].offset = offsetof(EA::UTFWinControls::WinTreeView, mLineWidth);
    gTreeViewSerProps.mEntries[2].count = 1;

    gTreeViewSerProps.mEntries[3].name = 0;
    gTreeViewSerProps.mEntries[3].custom = 0;
    gTreeViewSerProps.mEntries[3].id = 0x302a0009;
    gTreeViewSerProps.mEntries[3].type = 9;
    gTreeViewSerProps.mEntries[3].offset = offsetof(EA::UTFWinControls::WinTreeView, mLineIndent);
    gTreeViewSerProps.mEntries[3].count = 1;

    gTreeViewSerProps.mEntries[4].name = 0;
    gTreeViewSerProps.mEntries[4].custom = 0;
    gTreeViewSerProps.mEntries[4].id = 0x302a000a;
    gTreeViewSerProps.mEntries[4].type = 9;
    gTreeViewSerProps.mEntries[4].offset = offsetof(EA::UTFWinControls::WinTreeView, mIconSpacing);
    gTreeViewSerProps.mEntries[4].count = 1;

    gTreeViewSerProps.mEntries[5].name = 0;
    gTreeViewSerProps.mEntries[5].custom = &kScrollModeCustomProp;
    gTreeViewSerProps.mEntries[5].id = 0x302a000b;
    gTreeViewSerProps.mEntries[5].type = 9;
    gTreeViewSerProps.mEntries[5].offset = offsetof(EA::UTFWinControls::WinTreeView, mScrollbars[0].mEnabled);
    gTreeViewSerProps.mEntries[5].count = 1;

    gTreeViewSerProps.mEntries[6].name = 0;
    gTreeViewSerProps.mEntries[6].custom = &kScrollModeCustomProp;
    gTreeViewSerProps.mEntries[6].id = 0x302a000c;
    gTreeViewSerProps.mEntries[6].type = 9;
    gTreeViewSerProps.mEntries[6].offset = offsetof(EA::UTFWinControls::WinTreeView, mScrollbars[1].mEnabled);
    gTreeViewSerProps.mEntries[6].count = 1;

    gTreeViewSerProps.mEntries[7].name = 0;
    gTreeViewSerProps.mEntries[7].custom = &kScrollDrawCustomProp;
    gTreeViewSerProps.mEntries[7].id = 0x302a000d;
    gTreeViewSerProps.mEntries[7].type = 0x13;
    gTreeViewSerProps.mEntries[7].offset = offsetof(EA::UTFWinControls::WinTreeView, mScrollbars[0].mDrawable);
    gTreeViewSerProps.mEntries[7].count = 1;

    gTreeViewSerProps.mEntries[8].name = 0;
    gTreeViewSerProps.mEntries[8].custom = &kScrollDrawCustomProp;
    gTreeViewSerProps.mEntries[8].id = 0x302a000e;
    gTreeViewSerProps.mEntries[8].type = 0x13;
    gTreeViewSerProps.mEntries[8].offset = offsetof(EA::UTFWinControls::WinTreeView, mScrollbars[1].mDrawable);
    gTreeViewSerProps.mEntries[8].count = 1;
}

// Same shape as s009515e0's AnimationCurve::GetProperty (0x00951650): fills a
// PropertyRef with the curve descriptor, this, count 1 and the slot-5 vtable call.

struct TypeDesc_0098f7a0 { int x; };
extern const TypeDesc_0098f7a0 kCurveDesc_0098f7a0;   // 0x1445b0c

struct PropertyRef_0098f7a0 {
    const TypeDesc_0098f7a0* type;
    void* obj;
    int count;
    int value;
};

struct AnimCurve_0098f7a0 {
    virtual void pv0();
    virtual void pv1();
    virtual void pv2();
    virtual int  pv3();
    virtual void pv4();
    virtual int  f5();                                // slot 5, offset 0x14
    void GetProperty(PropertyRef_0098f7a0* out);
};

// @ 0x0098f7a0
void AnimCurve_0098f7a0::GetProperty(PropertyRef_0098f7a0* out)
{
    out->type = &kCurveDesc_0098f7a0;
    out->obj = this;
    out->count = 1;
    out->value = f5();
}

// Same shape as s009515e0's AnimationCurve::GetProperty (0x00951650): fills a
// PropertyRef with the curve descriptor, this, count 1 and the slot-5 vtable call.

struct TypeDesc_00990010 { int x; };
extern const TypeDesc_00990010 kCurveDesc_00990010;   // 0x1445b2c

struct PropertyRef_00990010 {
    const TypeDesc_00990010* type;
    void* obj;
    int count;
    int value;
};

struct AnimCurve_00990010 {
    virtual void pv0();
    virtual void pv1();
    virtual void pv2();
    virtual int  pv3();
    virtual void pv4();
    virtual int  f5();                                // slot 5, offset 0x14
    void GetProperty(PropertyRef_00990010* out);
};

// @ 0x00990010
void AnimCurve_00990010::GetProperty(PropertyRef_00990010* out)
{
    out->type = &kCurveDesc_00990010;
    out->obj = this;
    out->count = 1;
    out->value = f5();
}
