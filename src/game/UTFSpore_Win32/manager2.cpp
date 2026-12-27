// src/game/UTFSpore_Win32/manager2.cpp -- migrated from slice(s) s0095b310, s0095a580, s00959780, s00958a70, s009579f0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/manager2.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <string.h>
#include <xmmintrin.h>
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/COM/IRefCount.h"
#include "EA/RectT.h"
#include "EA/Text/Typesetter.h"
#include "EA/Thread/Mutex.h"
#include "EA/UTFWin/DisplayListEntry.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/Draw2DInternal.h"
#include "EA/UTFWin/ICanvasCallback.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWin/IMsgDebugHook.h"
#include "EA/UTFWin/IRenderable.h"
#include "EA/UTFWin/IRenderer.h"
#include "EA/UTFWin/IShader.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/RenderContextImpl.h"
#include "EA/UTFWin/Renderable2DBuilder.h"
#include "EA/UTFWin/RenderableListChunk.h"
#include "EA/UTFWin/Transform.h"
#include "cSPVector3.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/WindowMgr.h"
#include "eastl/list.h"
struct Mat4 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    void SetIdentity();  // 0x0095e7a0
    void SetScaleTranslate(float const*, float const*);  // 0x0095e810
    void Translate(float const*);  // 0x0095e890
};
struct CM {  // defined in UTFSpore_Win32/_at_00950000.cpp
    void TransformPoint3(float*, float const*);  // 0x0095eeb0
    float* TransformPoint4(float*, float const*);  // 0x0095f1c0
    void Multiply(float const*);  // 0x0095f860
};
struct WindowLayout {  // defined in UTFSpore_Win32/Window.cpp
    void RemoveAllProcs();  // 0x00961ae0
    bool AllAncestorsFocusable(char param);          // 0x0095fbb0
    WindowLayout* GetFocusableAncestor(bool param);  // 0x0095fc00
};
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
struct XmlReaderState {  // defined in UTFSpore_Win32/XmlDeserializer.cpp
    void Splice(void*);  // 0x0099a9d0
}; } } }
struct RLChunk;
void FreeRenderableListChunks(RLChunk*, RLChunk*);  // 0x00956e30
void FreeDisplayListEntry(int*);  // 0x00956e90
struct DLNode;
void FreeDisplayListEntries(DLNode*);  // 0x00956fa0
extern "C" void ListUnlink(int*, int*) throw(...);  // 0x0075d8d0
struct DisplayList;
DisplayList* AllocDisplayListEntry();  // 0x00956ff0

#pragma intrinsic(_InterlockedIncrement, _InterlockedExchange)

inline void* operator new(unsigned int, void* p) throw() { return p; }

typedef eastl::intrusive_list_node ListNode;

// External constants and free helpers (retail address in comment).
extern "C" const unsigned int g_mutexTimeout;         // 0x01440688 (EA::Thread::kTimeoutNone / Infinite)
static const float g_zeroFloat = -1.0f;                       // 0x013eb1bc (0.0f)
extern const float g_01470f1c;                        // 0x01470f1c (2.0f)
uint32_t g_messageMaskTable[29] = { 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 64, 64, 2, 4, 8, 8, 264, 1024, 1024, 16, 32, 512, 32, 1, 1, 1, 1, 64, 64 };               // 0x01440748

extern "C" EA::Allocator::ICoreAllocator* __cdecl GetDefaultAllocator_009512c0() throw(...);                                             // 0x009512c0
extern void __cdecl ProcessPendingTextures();                                                                   // 0x00957d30
extern uint32_t __cdecl ModulateARGB32(uint32_t a, uint32_t b);                                                 // 0x0095f8c0

// Definitions that spell these retail functions with C linkage; declare them here the same way.
namespace SP { extern "C" void* GetDefaultMode() throw(...); }                                                 // 0x00951d50
extern "C" int __fastcall FUN_009587d0(char* self, int edx_unused, int a4);                                    // 0x009587d0
extern "C" void FUN_00962be0() throw(...);                                                                     // 0x00962be0

struct Point2F {
    float x, y;
    Point2F() {}
    Point2F(float a, float b) : x(a), y(b) {}
    Point2F(const Point2F& o) : x(o.x), y(o.y) {}
    Point2F& operator=(const Point2F& o) { x = o.x; y = o.y; return *this; }
};

class IWindowIface;
class RetailWindow;
class RetailWindowMgr;

union MsgArg {
    int i;
    uint32_t u;
    float f;
    void* p;
};

struct WindowMsg {
    IWindowIface* mSrc;          // +0x00
    IWindowIface* mDst;          // +0x04
    uint32_t mType;              // +0x08
    MsgArg mArgs[4];             // +0x0c
    WindowMsg() {}
    explicit WindowMsg(uint32_t t) : mType(t) {}
};
typedef char sizeof_check_WindowMsg[(sizeof(WindowMsg) == 0x1c) ? 1 : -1];

class CanvasCallbackIface : public EA::UTFWin::ICanvasCallback {
public:
    virtual void SetCursor(uint32_t cursor);                   // slot 3 (+0x0c)
    virtual void SetCursorPos(int x, int y);                   // slot 4 (+0x10)
};

class MsgDebugHookIface : public EA::COM::IRefCount {
public:
    virtual void Notify(int code, IWindowIface* w, WindowMsg* m); // slot 3 (+0x0c)
};

class ModalCallbackIface {
public:
    virtual void OnBeginModal(IWindowIface* w);                // slot 0 (+0x00)
    virtual void OnEndModal(IWindowIface* w, IWindowIface* arg); // slot 1 (+0x04)
};

class WinProcIface : public EA::COM::IRefCount {
public:
    virtual void ReservedSlot3();                              // slot 3 (+0x0c)
    virtual void ReservedSlot4();                              // slot 4 (+0x10)
    virtual void ReservedSlot5();                              // slot 5 (+0x14)
    virtual char HandleMessage(IWindowIface* win, const WindowMsg* msg); // slot 6 (+0x18)
};

class RendererIface {
public:
    virtual int AddRef();                                      // slot 0 (+0x00)
    virtual int Release();                                     // slot 1 (+0x04)
    virtual ~RendererIface();                                  // slot 2 (+0x08)
    virtual bool NeedsPrepass();                               // slot 3 (+0x0c)
    virtual void* CreateData(IWindowIface* w);                 // slot 4 (+0x10)
    virtual void FreeData(void* d);                            // slot 5 (+0x14)
    virtual void RenderBatch(void* data, EA::UTFWin::RenderContextImpl* c,
                             ListNode** begin, int n, int flag); // slot 6 (+0x18)
};

// Retail ISerializable base at Window + 0x000.
struct IWin;
struct RenderCtx { void __thiscall End2D(); };                 // 0x0095bb20
class ISerializableIface {
public:
    virtual int AddRef() = 0;                                      // slot 0 (+0x00)
    virtual int Release() = 0;                                     // slot 1 (+0x04)
    virtual ~ISerializableIface();                             // slot 2 (+0x08)
    virtual void* AsInterface(uint32_t iid);                   // slot 3 (+0x0c)
    virtual void GetSerializationInfo(void* info);             // slot 4 (+0x10)
    virtual uint32_t GetClassId() const;                       // slot 5 (+0x14)
    virtual bool Init();                                       // slot 6 (+0x18)
    virtual bool Shutdown();                                   // slot 7 (+0x1c)
    virtual char DoMessage(const WindowMsg* msg);              // slot 8 (+0x20)
};

// Retail IWindow base at Window + 0x004 (slots match EA/UTFWin/Window.h).
class IWindowIface {
public:
    virtual int AddRef();                                      // slot 0  (0x00)
    virtual int Release();                                     // slot 1  (0x04)
    virtual ~IWindowIface();                                   // slot 2  (0x08)
    virtual void* AsInterface(uint32_t iid);                   // slot 3  (0x0c)
    virtual IWindowIface* GetParent();                         // slot 4  (0x10)
    virtual void* GetManager_00957f30();                                // slot 5  (0x14)
    virtual uint32_t GetInstanceId();                          // slot 6  (0x18)
    virtual uint32_t GetId();                                  // slot 7  (0x1c)
    virtual uint32_t GetCommandId();                           // slot 8  (0x20)
    virtual uint32_t GetCursor();                              // slot 9  (0x24)
    virtual uint32_t GetFlags();                               // slot 10 (0x28)
    virtual int GetState();                                    // slot 11 (0x2c)
    virtual uint32_t GetShadeColor();                          // slot 12 (0x30)
    virtual const EA::RectT<float>& GetArea();                 // slot 13 (0x34)
    virtual const EA::RectT<float>& GetPhysicalArea();         // slot 14 (0x38)
    virtual const wchar_t* GetText();                          // slot 15 (0x3c)
    virtual uint32_t GetTextStyle();                           // slot 16 (0x40)
    virtual const wchar_t* GetComment();                       // slot 17 (0x44)
    virtual void* GetRenderer();                               // slot 18 (0x48)
    virtual void* GetShader();                                 // slot 19 (0x4c)
    virtual void SetId(uint32_t id);                           // slot 20 (0x50)
    virtual void SetCommandId(uint32_t id);                    // slot 21 (0x54)
    virtual void SetState(int state);                          // slot 22 (0x58)
    virtual void SetShadeColor(uint32_t color);                // slot 23 (0x5c)
    virtual void SetArea(const EA::RectT<float>& area);        // slot 24 (0x60)
    virtual void SetPosition(float x, float y);                // slot 25 (0x64)
    virtual void SetSize(float w, float h);                    // slot 26 (0x68)
    virtual void SetPhysicalArea(const EA::RectT<float>& area);// slot 27 (0x6c)
    virtual void SetPhysicalPosition(float x, float y);        // slot 28 (0x70)
    virtual void SetPhysicalSize(float w, float h);            // slot 29 (0x74)
    virtual void SetCursor(uint32_t cursor);                   // slot 30 (0x78)
    virtual void SetFlag(int flag, int value);                 // slot 31 (0x7c)
    virtual void SetText(const wchar_t* text);                 // slot 32 (0x80)
    virtual void SetTextStyle(uint32_t styleId);               // slot 33 (0x84)
    virtual void SetRenderer(void* renderer);                  // slot 34 (0x88)
    virtual void SetShader(void* shader);                      // slot 35 (0x8c)
    virtual void Invalidate();                                 // slot 36 (0x90)
    virtual void InvalidateLayout();                           // slot 37 (0x94)
    virtual void InvalidateTransform();                        // slot 38 (0x98)
    virtual void BeginFading();                                // slot 39 (0x9c)
    virtual void EndFading();                                  // slot 40 (0xa0)
    virtual uint32_t GetFillColor();                           // slot 41 (0xa4)
    virtual void* GetFill();                                   // slot 42 (0xa8)
    virtual void SetFillColor(uint32_t color);                 // slot 43 (0xac)
    virtual void SetFill(void* drawable);                      // slot 44 (0xb0)
    virtual void* GetUserData(uint32_t key);                   // slot 45 (0xb4)
    virtual void SetUserData(uint32_t key, void* value);       // slot 46 (0xb8)
    virtual bool IsPointInWindow(Point2F pt);                  // slot 47 (0xbc)
    virtual Point2F WindowToScreen(Point2F pt);                // slot 48 (0xc0)
    virtual Point2F ScreenToWindowPoint(Point2F pt);           // slot 49 (0xc4)
    virtual bool ScreenToWindow(Point2F pt, Point2F* out);     // slot 50 (0xc8)
    virtual void ChildBeginSlot();                             // slot 51 (0xcc)
    virtual void ChildEndSlot();                               // slot 52 (0xd0)
    virtual void ChildLocateSlot();                            // slot 53 (0xd4)
    virtual bool ChildAdd(IWindowIface* child);                // slot 54 (0xd8)
    virtual void ChildRemove(IWindowIface* child);             // slot 55 (0xdc)
    virtual void ChildDelete(IWindowIface* child);             // slot 56 (0xe0)
    virtual void ChildDeleteAll();                             // slot 57 (0xe4)
    virtual void ChildToFront(IWindowIface* child);            // slot 58 (0xe8)
    virtual void ChildToBack(IWindowIface* child);             // slot 59 (0xec)
    virtual IWindowIface* GetChild(uint32_t id, bool rec);     // slot 60 (0xf0)
    virtual void* GetChildAs(uint32_t id, uint32_t iid, bool); // slot 61 (0xf4)
    virtual bool IsChild(IWindowIface* w);                     // slot 62 (0xf8)
};

// Distinct intrusive-list-node bases matching EA::UTFWin::WindowNode (0x20 bytes at Window + 0x008).
struct ChildListNode : public ListNode {};
struct InvalidationListNode : public ListNode {};
struct TickListNode : public ListNode {};
struct RenderStateListNode : public ListNode {};
// The four lists a window can be in; same layout as EA::UTFWin::WindowNode.
struct WindowListNodes : public ChildListNode, public InvalidationListNode, public TickListNode, public RenderStateListNode {};

struct WinProcNode : public ListNode {
    WinProcIface* mpProc;
    uint32_t mMask;
};

static inline rw::math::fpu::Vector4Template<float, 0> operator*(const rw::math::fpu::Vector4Template<float, 0>& v, float s) {
    rw::math::fpu::Vector4Template<float, 0> r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    r.w = v.w * s;
    return r;
}

static inline rw::math::fpu::Vector4Template<float, 0> operator+(const rw::math::fpu::Vector4Template<float, 0>& a, const rw::math::fpu::Vector4Template<float, 0>& b) {
    rw::math::fpu::Vector4Template<float, 0> r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    r.w = a.w + b.w;
    return r;
}

static inline rw::math::fpu::Vector4Template<float, 0>& operator-=(rw::math::fpu::Vector4Template<float, 0>& a, const rw::math::fpu::Vector4Template<float, 0>& b) {
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    a.w -= b.w;
    return a;
}

struct TransformHelper : public EA::UTFWin::Transform {
    inline void SetIdentity() { reinterpret_cast<Mat4*>(this)->SetIdentity(); }
    inline void Translate(const cSPVector3& v) { reinterpret_cast<Mat4*>(this)->Translate(&v.x); }
    inline void SetTranslationAndScale(const cSPVector3& t, const cSPVector3& s) { reinterpret_cast<Mat4*>(this)->SetScaleTranslate(&t.x, &s.x); }
    inline void TransformPoint3(cSPVector3& out, const cSPVector3& v) { reinterpret_cast<CM*>(this)->TransformPoint3(&out.x, &v.x); }
    inline void TransformPoint4(cSPVector3& out, const cSPVector3& v) { reinterpret_cast<CM*>(this)->TransformPoint4(&out.x, &v.x); }
    inline void PostMultiply(const TransformHelper& o) { reinterpret_cast<CM*>(this)->Multiply(reinterpret_cast<const float*>(&o)); }
    inline void PreTranslate2D(const cSPVector3& v) {
        if (mType == EA::UTFWin::Transform::kTypeIdentity)
            mType = EA::UTFWin::Transform::kTypeTranslationAndScale;
        mTransform.wAxis -= mTransform.xAxis * v.x + mTransform.yAxis * v.y;
    }
};

// Retail EA::UTFWin::Window layout (0x20c bytes; differs from dev PDB EA/UTFWin/Window.h at 0x1f8).
class RetailWindow : public ISerializableIface,
                     public IWindowIface,
                     public WindowListNodes {
public:
    using ISerializableIface::AddRef;
    using ISerializableIface::Release;
    int mRefCount;                                  // +0x028
    uint32_t mFlags;                                // +0x02c
    uint8_t mStateBits0;                            // +0x030
    uint8_t mStateBits1;                            // +0x031
    uint8_t mStateBits2;                            // +0x032
    uint8_t mStateBits3;                            // +0x033
    RetailWindowMgr* mpWinMgr;                      // +0x034
    RetailWindow* mpWinParent;                      // +0x038
    ListNode mChildList;                            // +0x03c
    uint32_t mWinProcPool[8];                       // +0x044
    ListNode mWinProcListHead;                      // +0x064
    EA::Allocator::ICoreAllocator* mpWinProcAlloc;  // +0x06c
    uint32_t mWinProcAllocFlags;                    // +0x070
    int mInvalidationSpinCount;                     // +0x074
    EA::UTFWin::DisplayListEntry* mpDLEnt;          // +0x078
    uint32_t mInstanceId;                           // +0x07c
    uint32_t mId;                                   // +0x080
    uint32_t mCommandId;                            // +0x084
    EA::RectT<float> mArea;                         // +0x088
    EA::RectT<float> mPhysicalArea;                 // +0x098
    uint32_t mCursor;                               // +0x0a8
    int mState;                                     // +0x0ac
    uint32_t mTextData[4];                          // +0x0b0
    uint32_t mTextStyle;                            // +0x0c0
    TransformHelper mLocalXform;                    // +0x0c4
    TransformHelper mInvLocalXform;                 // +0x108
    TransformHelper mRenderXform;                   // +0x14c
    TransformHelper mInvGlobalXform;                // +0x190
    uint32_t mGlobalShadeColor;                     // +0x1d4
    uint32_t mShadeColor;                           // +0x1d8
    uint32_t mFillColor;                            // +0x1dc
    void* mpFillDrawable;                           // +0x1e0
    EA::UTFWin::IShader* mpShader;                  // +0x1e4
    RendererIface* mpRenderer;                      // +0x1e8
    uint32_t mUserData[8];                          // +0x1ec


    static inline RetailWindow* FromChild(ListNode* n) {
        return static_cast<RetailWindow*>(static_cast<ChildListNode*>(n));
    }
    static inline RetailWindow* FromInvalidation(ListNode* n) {
        return static_cast<RetailWindow*>(static_cast<InvalidationListNode*>(n));
    }
    static inline RetailWindow* FromTick(ListNode* n) {
        return static_cast<RetailWindow*>((WindowListNodes*)((char*)n - offsetof(EA::UTFWin::WindowNode, mTickNode)));
    }
    static inline RetailWindow* FromRenderState(ListNode* n) {
        return static_cast<RetailWindow*>(static_cast<RenderStateListNode*>(n));
    }
};
typedef char sizeof_check_RetailWindow[(sizeof(RetailWindow) == 0x20c) ? 1 : -1];

struct AllocWrapper {
    EA::Allocator::ICoreAllocator* p;
    AllocWrapper(EA::Allocator::ICoreAllocator* x) : p(x) {}
};

struct ListIter {
    ListNode* n;
};

static inline ListIter MakeIter(ListNode* n) { ListIter i; i.n = n; return i; }

struct MsgListNode : public ListNode {
    WindowMsg mMsg;
};
typedef char sizeof_check_MsgListNode[(sizeof(MsgListNode) == 0x24) ? 1 : -1];

// Moves [first, last) in front of pos, like eastl::ListNodeBase::splice.
static void SpliceRange(ListNode* pos, ListNode* first, ListNode* last)
{
    ListNode* after = last->mpPrev;
    after->mpNext = pos;
    first->mpPrev->mpNext = last;
    pos->mpPrev->mpNext = first;
    ListNode* old = pos->mpPrev;
    pos->mpPrev = last->mpPrev;
    last->mpPrev = first->mpPrev;
    first->mpPrev = old;
}

struct FalseTag_95a870 {};
struct MsgIter_95a870 {   // eastl::ListIterator<WindowMsg>: user ctors, so built in place on the stack
    ListNode* mpNode;
    MsgIter_95a870() {}
    explicit MsgIter_95a870(ListNode* p) : mpNode(p) {}
    MsgIter_95a870(const MsgIter_95a870& x) : mpNode(x.mpNode) {}
    WindowMsg& operator*() const;
    MsgIter_95a870& operator++() { mpNode = mpNode->mpNext; return *this; }
    MsgIter_95a870 operator++(int) { MsgIter_95a870 t(*this); mpNode = mpNode->mpNext; return t; }
};
struct MsgAllocator_95afd0 {
    EA::Allocator::ICoreAllocator* p;
    uint32_t f;
};
struct MsgList {
    ListNode mAnchor;                               // +0x00
    union {
        MsgAllocator_95afd0 mAllocator;             // +0x08 (EASTL list allocator, copied whole)
        struct {
            EA::Allocator::ICoreAllocator* mAlloc;  // +0x08
            uint32_t mAllocFlags;                   // +0x0c
        };
    };

    MsgList() {}
    MsgList(const MsgList& x) : mAnchor() {
        mAllocator = x.mAllocator;
        mAnchor.mpNext = &mAnchor;
        mAnchor.mpPrev = &mAnchor;
        InsertRange(&mAnchor, MakeIter(x.mAnchor.mpNext), MakeIter((ListNode*)&x.mAnchor), FalseTag_95a870());
    }
    explicit MsgList(EA::Allocator::ICoreAllocator* pAllocator)
        : mAnchor(), mAlloc(pAllocator), mAllocFlags(0) {
        mAnchor.mpNext = &mAnchor;
        mAnchor.mpPrev = &mAnchor;
    }
    ~MsgList() {
        ListNode* p = mAnchor.mpNext;
        while (p != &mAnchor) {
            ListNode* n = p;
            p = p->mpNext;
            mAlloc->Free(n, sizeof(MsgListNode));
        }
    }

    bool empty() const { return mAnchor.mpNext == &mAnchor; }
    WindowMsg& back() { return static_cast<MsgListNode*>(mAnchor.mpPrev)->mMsg; }
    void pop_back() {
        ListNode* const n = mAnchor.mpPrev;
        n->mpPrev->mpNext = n->mpNext;
        n->mpNext->mpPrev = n->mpPrev;
        mAlloc->Free(n, sizeof(MsgListNode));
    }
    void splice(ListNode* where, MsgList& x) {
        if (!x.empty())
            SpliceRange(where, x.mAnchor.mpNext, &x.mAnchor);
    }
    struct iterator {
        ListNode* mpNode;
        iterator(ListNode* n) : mpNode(n) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
        iterator& operator++() { mpNode = mpNode->mpNext; return *this; }
        iterator& operator--() { mpNode = mpNode->mpPrev; return *this; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    iterator begin() { return iterator(mAnchor.mpNext); }
    iterator end() { return iterator(&mAnchor); }
    void splice(iterator where, MsgList&, iterator i) {
        iterator iNext(i);
        ++iNext;
        if (where != i && where != iNext)
            SpliceRange(where.mpNode, i.mpNode, iNext.mpNode);
    }

    ListIter __thiscall EraseRange(ListIter first, ListIter last);                              // 0x00958ca0
    MsgIter_95a870 __thiscall EraseRange(MsgIter_95a870 first, MsgIter_95a870 last);           // 0x00958ca0 (eastl iterators)
    void __thiscall InsertRange(ListNode* where, ListIter first, ListIter last, FalseTag_95a870 tag); // 0x009595e0 (eastl false_type tag)
    MsgList* __thiscall AssignFrom(MsgList* src);                                               // 0x0095a870
    void __thiscall Swap(MsgList& other);                                                       // 0x0095afd0
};

struct RawMsgList {
    ListNode mAnchor;
    EA::Allocator::ICoreAllocator* mAlloc;
    uint32_t mAllocFlags;

};

struct ModalWindowPair {
    IWindowIface* mpWindow;
    ModalCallbackIface* mpCallback;
};

struct ModalWindowNode : public ListNode {
    ModalWindowPair mValue;
};
typedef char sizeof_check_ModalWindowNode[(sizeof(ModalWindowNode) == 0x10) ? 1 : -1];

struct ModalWindowList {
    ListNode mAnchor;                               // +0x00
    EA::Allocator::ICoreAllocator* mAlloc;          // +0x08
    uint32_t mAllocFlags;                           // +0x0c

    ModalWindowList() {}
    ModalWindowList(const AllocWrapper& a)
        : mAlloc(a.p), mAllocFlags(0) {
        mAnchor.mpNext = &mAnchor;
        mAnchor.mpPrev = &mAnchor;
    }
    ~ModalWindowList() {
        ListNode* p = mAnchor.mpNext;
        while (p != &mAnchor) {
            ListNode* n = p;
            p = p->mpNext;
            mAlloc->Free(n, sizeof(ModalWindowNode));
        }
    }

    void __thiscall InsertFront(const ModalWindowPair* value);                                  // 0x0095a820
    bool empty() const { return mAnchor.mpNext == &mAnchor; }
    ModalWindowPair& front() { return static_cast<ModalWindowNode*>(mAnchor.mpNext)->mValue; }
    void erase(ListNode* n) {
        n->mpPrev->mpNext = n->mpNext;
        n->mpNext->mpPrev = n->mpPrev;
        mAlloc->Free(n, sizeof(ModalWindowNode));
    }
    void pop_front() { erase(mAnchor.mpNext); }
};

template <class T>
struct RefPtr {
    T* p;
    RefPtr(T* x) : p(x) {}
    ~RefPtr() { if (p) p->Release(); }
    RefPtr& operator=(T* pObject)
    {
        if (pObject != p) {
            T* const pTemp = p;
            if (pObject)
                pObject->AddRef();
            p = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    // Hands the reference over to the caller.
    T* Detach() { T* const pTemp = p; p = 0; return pTemp; }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};

struct IntrusiveListHead {
    ListNode mAnchor;
    IntrusiveListHead() { mAnchor.mpPrev = &mAnchor; mAnchor.mpNext = &mAnchor; }
    ~IntrusiveListHead();                                                                       // 0x00620230
};

struct SendEventNode {
    SendEventNode* mpNext;                          // +0x00
    SendEventNode* mpPrev;                          // +0x04
    RetailWindow* mpWindow;                         // +0x08
    ListNode* mNextProc;                            // +0x0c
    char mbOutbound;                                // +0x10
};
typedef char sizeof_check_SendEventNode[(sizeof(SendEventNode) == 0x14) ? 1 : -1];

struct InputContextEntry {
    RetailWindow* mpFocus;                          // +0x00
    RetailWindow* mpHiddenFocus;                    // +0x04
    RetailWindow* mpCaptureTarget;                  // +0x08
    WindowMsg mPendingMsg;                          // +0x0c
};
typedef char sizeof_check_InputContextEntry[(sizeof(InputContextEntry) == 0x28) ? 1 : -1];

struct RebuildInfoPair {
    int mDepth;
    int mLowestDepth;
};

static inline void PopFront(ListNode* a)
{
    ListNode* n = a->mpNext;
    n->mpNext->mpPrev = a;
    a->mpNext = n->mpNext;
    if (n != a) { n->mpPrev = 0; n->mpNext = 0; }
}

static inline void PopBack(ListNode* a)
{
    ListNode* n = a->mpPrev;
    n->mpPrev->mpNext = a;
    a->mpPrev = n->mpPrev;
    if (n != a) { n->mpPrev = 0; n->mpNext = 0; }
}

static inline void PushBack(ListNode* a, ListNode* n)
{
    n->mpPrev = a->mpPrev;
    n->mpNext = a;
    a->mpPrev = n;
    n->mpPrev->mpNext = n;
}

static inline void SwapLists(ListNode* a, ListNode* b)
{
    ListNode* an = a->mpNext;
    ListNode* ap = a->mpPrev;
    a->mpNext = b->mpNext;
    a->mpPrev = b->mpPrev;
    b->mpNext = an;
    b->mpPrev = ap;
    if (a->mpNext == b) { a->mpPrev = a; a->mpNext = a; }
    else { a->mpPrev->mpNext = a; a->mpNext->mpPrev = a; }
    if (b->mpNext == a) { b->mpPrev = b; b->mpNext = b; }
    else { b->mpPrev->mpNext = b; b->mpNext->mpPrev = b; }
}

static inline void ClearLinks(ListNode* a)
{
    for (ListNode* n = a->mpNext; n != a; ) {
        ListNode* nx = n->mpNext;
        n->mpPrev = 0;
        n->mpNext = 0;
        n = nx;
    }
}

// Virtual interface base for RetailWindowMgr (4-byte aligned, matching EA::UTFWin::IWindowMgr at +0x000).
class IWindowMgrBase {
public:
    virtual void ShutdownSlot() = 0;                                                // slot 0  (0x00)
    virtual IWindowIface* GetMainWindowSlot() = 0;                                  // slot 1  (0x04)
    virtual bool SetMainWindowSlot(IWindowIface* w, int release) = 0;               // slot 2  (0x08)
    virtual void SetViewportSizeSlot(float vw, float vh) = 0;                       // slot 3  (0x0c)
    virtual bool SendMsgSlot(IWindowIface* src, IWindowIface* dst,
                             const WindowMsg* msg, bool flag) = 0;                  // slot 4  (0x10)
    virtual bool SendModifiedMsgSlot(IWindowIface* src, IWindowIface* dst,
                                     WindowMsg* msg) = 0;                           // slot 5  (0x14)
    virtual void PostMsgSlot(IWindowIface* src, IWindowIface* dst,
                             const WindowMsg* msg) = 0;                             // slot 6  (0x18)
    virtual void PostAPCSlot(int cb, EA::COM::IRefCount* arg) = 0;                  // slot 7  (0x1c)
    virtual void SetMsgDebugHookSlot(MsgDebugHookIface* hook) = 0;                  // slot 8  (0x20)
    virtual void ProcessMessagesSlot() = 0;                                         // slot 9  (0x24)
    virtual void UpdateVisualsSlot() = 0;                                           // slot 10 (0x28)
    virtual void PlotSlot(const EA::RectT<float>& clip) = 0;                        // slot 11 (0x2c)
    virtual void PlotBarrierSlot() = 0;                                             // slot 12 (0x30)
    virtual void ProcessInputMessageSlot(const WindowMsg* msg) = 0;                 // slot 13 (0x34)
    virtual void SetCanvasCallbackSlot(CanvasCallbackIface* cb) = 0;                // slot 14 (0x38)
    virtual void GetCursorLocationSlot() = 0;                                       // slot 15 (0x3c)
    virtual void SetCursorLocationSlot(const float* pt) = 0;                        // slot 16 (0x40)
    virtual IWindowIface* GetWindowFromPointSlot(const Point2F* pt) = 0;            // slot 17 (0x44)
    virtual IWindowIface* GetFocusSlot(int idx) = 0;                                // slot 18 (0x48)
    virtual bool SetFocusSlot(int idx, IWindowIface* w) = 0;                        // slot 19 (0x4c)
    virtual uint32_t GetFocusFlagsSlot(IWindowIface* w) = 0;                        // slot 20 (0x50)
    virtual IWindowIface* GetCaptureTargetSlot(int idx) = 0;                        // slot 21 (0x54)
    virtual void SetCaptureTargetSlot(int idx, IWindowIface* w) = 0;                // slot 22 (0x58)
    virtual void ReleaseCaptureSlot(int idx, IWindowIface* w) = 0;                  // slot 23 (0x5c)
    virtual void SetDebugFlagSlot(uint32_t mask, char set) = 0;                     // slot 24 (0x60)
    virtual bool GetDebugFlagSlot(uint32_t mask) = 0;                               // slot 25 (0x64)
    virtual void DebugDumpAllWindowsSlot() = 0;                                     // slot 26 (0x68)
    virtual void DebugDumpDisplayListSlot() = 0;                                    // slot 27 (0x6c)
    virtual void DebugForceDisplayListRebuildSlot() = 0;                            // slot 28 (0x70)
    virtual bool BeginModalSlot(IWindowIface* w, ModalCallbackIface* cb) = 0;       // slot 29 (0x74)
    virtual bool EndModalSlot(IWindowIface* w, IWindowIface* arg) = 0;              // slot 30 (0x78)
    virtual char DoModalSlot(IWindowIface* w, ModalCallbackIface* cb) = 0;          // slot 31 (0x7c)
    virtual bool IsModalSlot(IWindowIface* w) = 0;                                  // slot 32 (0x80)
};

// Retail EA::UTFWin::WindowMgr layout (0x838 bytes; differs from dev PDB EA/UTFWin/WindowMgr.h at 0x828
// because retail eastl::list with core allocator is 0x10 bytes rather than 0x0c, shifting offsets >= 0x0e0).
class RetailWindowMgr : public IWindowMgrBase {
public:
    __forceinline uint32_t InitMsgQueues() {
        EA::Allocator::ICoreAllocator* a0 = GetDefaultAllocator_009512c0();
        _ReadWriteBarrier();
        MsgList* q0 = &mMessageQueue;
        q0->mAlloc = a0; q0->mAllocFlags = 0; q0->mAnchor.mpNext = &q0->mAnchor; q0->mAnchor.mpPrev = &q0->mAnchor;
        _ReadWriteBarrier();
        EA::Allocator::ICoreAllocator* a1 = GetDefaultAllocator_009512c0();
        _ReadWriteBarrier();
        MsgList* q1 = &mMessageQueueActive;
        q1->mAlloc = a1; q1->mAllocFlags = 0; q1->mAnchor.mpNext = &q1->mAnchor; q1->mAnchor.mpPrev = &q1->mAnchor;
        _ReadWriteBarrier();
        EA::Allocator::ICoreAllocator* a2 = GetDefaultAllocator_009512c0();
        _ReadWriteBarrier();
        MsgList* q2 = &mMessageQueueProcessing;
        q2->mAlloc = a2; q2->mAllocFlags = 0; q2->mAnchor.mpNext = &q2->mAnchor; q2->mAnchor.mpPrev = &q2->mAnchor;
        _ReadWriteBarrier();
        EA::Allocator::ICoreAllocator* a3 = GetDefaultAllocator_009512c0();
        _ReadWriteBarrier();
        MsgList* q3 = &mMessageQueueFinished;
        q3->mAlloc = a3; q3->mAllocFlags = 0; q3->mAnchor.mpNext = &q3->mAnchor; q3->mAnchor.mpPrev = &q3->mAnchor;
        _ReadWriteBarrier();
        EA::Allocator::ICoreAllocator* a4 = GetDefaultAllocator_009512c0();
        _ReadWriteBarrier();
        MsgList* q4 = &mMessageQueueFree;
        q4->mAlloc = a4; q4->mAllocFlags = 0; q4->mAnchor.mpNext = &q4->mAnchor; q4->mAnchor.mpPrev = &q4->mAnchor;
        return 0;
    }
    __forceinline uint8_t InitModalQueue() {
        EA::Allocator::ICoreAllocator* a5 = GetDefaultAllocator_009512c0();
        mModalWindowQueue.mAlloc = a5;
        mModalWindowQueue.mAllocFlags = 0;
        ListNode* anc = &mModalWindowQueue.mAnchor;
        anc->mpNext = anc;
        anc->mpPrev = anc;
        return 0;
    }
    virtual ~RetailWindowMgr();                                                 // 0x0095b8c0
    RetailWindowMgr();                                                          // 0x00958cf0

    void __thiscall PostAPC(int callback, EA::COM::IRefCount* arg);             // 0x00957d40
    void __thiscall ProcessInputMessage(const WindowMsg* msg);                  // 0x00957d90
    IWindowIface* __thiscall GetFocus(int idx);                                 // 0x00957db0
    IWindowIface* __thiscall GetCaptureTarget(int idx);                         // 0x00957e70
    void __thiscall ReleaseCapture(int idx, IWindowIface* win);                 // 0x00957e90
    void __thiscall SetDebugFlag(uint32_t mask, char set);                      // 0x00957ed0
    IWindowIface* __thiscall GetMainWindow();                                   // 0x00957f50
    void __thiscall UpdateCursor();                                             // 0x00957fa0
    void __thiscall SetCanvasCallback(EA::UTFWin::ICanvasCallback* callback);   // 0x00957ff0
    void __thiscall SetCursorLocation(const float* pt);                         // 0x00958070
    void __thiscall InvalidateWindowCursor(RetailWindow* target);               // 0x009580b0
    void __thiscall InvalidateWindowCachedRenderState(RetailWindow* win);       // 0x009580e0
    void __thiscall InvalidateDisplayListOrdering();                            // 0x00958110
    void __thiscall ComputeClip(EA::RectT<float>* out, RetailWindow* win);      // 0x00958150
    char __thiscall DoModal(IWindowIface* win, ModalCallbackIface* cb);         // 0x00958500
    void __thiscall UpdateDisplayList();                                        // 0x00958640
    void __thiscall Plot(const EA::RectT<float>* clipRect);                     // 0x009586f0
    void __thiscall PlotBarrier();                                              // 0x00958780
    void __thiscall RemoveTickableWindow(RetailWindow* win);                    // 0x009587d0 (demoted)
    void __thiscall InvalidateWindowVisual(RetailWindow* win);                  // 0x00958820
    void __thiscall InvalidateWindowCachedShade(RetailWindow* win);             // 0x00958860
    void __thiscall InvalidateWindowCachedTransforms(RetailWindow* win);        // 0x009588c0
    char __thiscall DispatchMsgToWindow(RetailWindow* win, WindowMsg* msg, int outbound); // 0x009589f0
    RetailWindow* __thiscall HitTest(RetailWindow* w, Point2F* pt,
                                     const Point2F& origin, Point2F* outLocal); // 0x00958a70
    void __thiscall MarkTree(RetailWindow* w);                                  // 0x00958b60
    void __thiscall DestroyDisplayList(ListNode* head);                         // 0x00958bb0
    bool __thiscall IsFocusWindow(IWindowIface* w);                             // 0x00958c60
    bool __thiscall SendModifiedMsg(IWindowIface* src, IWindowIface* w, WindowMsg* m); // 0x00958fa0
    IWindowIface* __thiscall FindWindowAt(const Point2F* pt);                   // 0x00959230
    void __thiscall LinkTickable(RetailWindow* w);                              // 0x009592a0
    bool __thiscall DispatchTree(WindowMsg* m, bool flag);                      // 0x009592e0
    bool __thiscall DispatchUp(RetailWindow* w, WindowMsg* m, bool flag);       // 0x009593d0
    bool __thiscall PopFocus(IWindowIface* w, IWindowIface* arg);               // 0x009594b0
    bool __thiscall ProcessSystemMsg(WindowMsg* ev, char allowCoalesce);        // 0x00959780
    bool __thiscall SetFocus(int idx, IWindowIface* win);                       // 0x00959b70
    void __thiscall SetCaptureTarget(int idx, IWindowIface* win);               // 0x00959cf0
    void __thiscall DetachWindow(RetailWindow* win);                            // 0x00959e00
    void __thiscall InvalidateWindowLayout(RetailWindow* win);                  // 0x00959fe0
    void __thiscall SendNotifyMsg(RetailWindow* win, const WindowMsg* msg);     // 0x0095a0b0
    void __thiscall UpdateRenderState(RetailWindow* win, char forceXform, char forceShade); // 0x0095a140
    void __thiscall RenderWindow(RetailWindow* win, EA::UTFWin::RenderContextImpl* ctx);    // 0x0095a510
    void __thiscall BuildDisplayList(ListNode* out, RetailWindow* w, RebuildInfoPair* info);// 0x0095a580
    void __thiscall SetViewportSize(float vw, float vh);                        // 0x0095a8e0
    bool __thiscall SendMsg(IWindowIface* src, IWindowIface* win, WindowMsg* m, bool flag); // 0x0095a980
    void __thiscall PostMsg(IWindowIface* src, IWindowIface* dst, const WindowMsg* m);      // 0x0095a9a0
    void __thiscall ProcessMessages();                                          // 0x0095aa80
    void __thiscall AttachWindow(RetailWindow* w);                              // 0x0095add0
    bool __thiscall SetFocusWindow(IWindowIface* w, ModalCallbackIface* cb);    // 0x0095af20
    bool __thiscall SetMainWindow(IWindowIface* w, char release);               // 0x0095b080
    void __thiscall FlushMessageQueue();                                        // 0x0095b290
    void __thiscall UpdateVisuals();                                            // 0x0095b310
    void __thiscall Shutdown();                                                 // 0x0095b860

    // External methods on WindowMgr (outside this file).
    IWindowIface* __thiscall UpdateCursorWindow(Point2F* outLocal, bool activate);          // 0x00959050
    bool __thiscall SendMsgFull(IWindowIface* src, IWindowIface* win,
                                WindowMsg* m, bool a4, bool a5);                // 0x00959640
    char __thiscall CallTargetWithMessage(RetailWindow* win, WindowMsg* msg,
                                          SendEventNode* event, char outbound, uint32_t mask); // 0x00958920
    __declspec(noinline) void __thiscall RemoveTickableWindowExt(RetailWindow* w); // 0x009587d0

    RefPtr<RetailWindow> mpMainWindow;                   // +0x004
    IntrusiveListHead mInvalidatedWindows;               // +0x008
    IntrusiveListHead mTickableWindows;                  // +0x010
    IntrusiveListHead mRenderStateUpdateWindows;         // +0x018
    ListNode* mTickIter;                                 // +0x020
    uint8_t mTickWindowRemoved;                          // +0x024
    uint8_t mbDisplayListOrderInvalidated;               // +0x025
    EA::Thread::Mutex mDisplayUpdateLock;                // +0x028
    uint8_t mbDisplayListPending;                        // +0x058
    uint8_t mbDisplayListPendingUpdate;                  // +0x059
    IntrusiveListHead mPendingDisplayList;               // +0x05c
    IntrusiveListHead mCondemnedDisplayList;             // +0x064
    EA::Thread::Mutex mDisplayLock;                      // +0x070
    IntrusiveListHead mDisplayList;                      // +0x0a0
    float mHalfViewportW;                                // +0x0a8
    float mHalfViewportH;                                // +0x0ac
    float mInvHalfViewportW;                             // +0x0b0
    float mInvHalfViewportH;                             // +0x0b4
    RefPtr<CanvasCallbackIface> mpCanvasCallback;        // +0x0b8
    Point2F mLastCursor;                                 // +0x0bc
    uint32_t mCurrentCursor;                             // +0x0c4
    RefPtr<MsgDebugHookIface> mpMessageHook;             // +0x0c8
    uint32_t mNextInstanceId;                            // +0x0cc
    uint32_t mDebugFlags;                                // +0x0d0
    MsgList mMessageQueue;                               // +0x0d4
    MsgList mMessageQueueActive;                         // +0x0e4
    MsgList mMessageQueueProcessing;                     // +0x0f4
    MsgList mMessageQueueFinished;                       // +0x104
    MsgList mMessageQueueFree;                           // +0x114
    uint32_t mMessageFreeCount;                          // +0x124
    EA::Text::Typesetter mTypesetter;                    // +0x128
    EA::Thread::Mutex mMessageQueueLock;                 // +0x658
    SendEventNode* mpSendChain;                          // +0x688
    InputContextEntry mContexts[10];                     // +0x68c
    ModalWindowList mModalWindowQueue;                   // +0x81c
    ModalWindowPair mModalWindow;                        // +0x82c
    uint8_t mColorLocalized;                             // +0x834
};
typedef char sizeof_check_RetailWindowMgr[(sizeof(RetailWindowMgr) == 0x838) ? 1 : -1];

extern uint32_t __cdecl GetMessageMask(uint32_t msgType);                                      // 0x0095ba70
extern void __cdecl PatchDisplayList(ListNode* displayList, ListNode* pending, ListNode* condemned); // 0x00958570

static void FillDisplayListEntry(RetailWindowMgr* self, EA::UTFWin::DisplayListEntry* entry,
                                 RetailWindow* w, RebuildInfoPair* info, bool replace)
{
    entry->mpPrevEntry = w->mpDLEnt;
    entry->mbReplace = replace;
    entry->mbActive = false;
    entry->mbUseSecondDataSet = false;
    entry->mDepth = static_cast<unsigned short>(info->mDepth);
    entry->mLowestDepth = static_cast<unsigned short>(info->mLowestDepth);
    RendererIface* renderer = w->mpRenderer;
    entry->mpRenderer = reinterpret_cast<EA::UTFWin::IRenderer*>(renderer);
    if (renderer != 0) {
        renderer->AddRef();
        entry->mData[0].mCustomState = renderer->CreateData(w);
    }
    entry->mData[1].mCustomState = 0;
    entry->mData[0].mRenderXform = w->mRenderXform;
    self->ComputeClip(&entry->mData[0].mRenderClip, w);
    entry->mData[0].mShadeColor = w->mGlobalShadeColor;
}

// @ 0x00957d40
void RetailWindowMgr::PostAPC(int callback, EA::COM::IRefCount* arg)
{
    WindowMsg msg;
    msg.mType = 0x74d2e9;
    if (arg) arg->AddRef();
    msg.mArgs[0].i = callback;
    msg.mArgs[1].p = arg;
    PostMsgSlot(0, 0, &msg);
}

// @ 0x00957d90
void RetailWindowMgr::ProcessInputMessage(const WindowMsg* msg)
{
    PostMsgSlot(0, 0, msg);
}

// @ 0x00957db0
IWindowIface* RetailWindowMgr::GetFocus(int idx)
{
    RetailWindow* win = mContexts[idx].mpFocus;
    if (win) return win;
    return 0;
}

// Preserves the exact mangled symbol (?dd0@W@@QAEIPAX@Z) referenced by manager2/equivalent/00957dd0.c2force.
struct W : public RetailWindowMgr {
    unsigned dd0(void* target);                                                 // 0x00957dd0
};

// @ 0x00957dd0
unsigned W::dd0(void* target)
{
    int t1002 = 0;
    int t1005 = (int)&*(int*)((char*)t1002 + 1);
    int t1007 = (int)&*(int*)((char*)this + 1716);
    int t1008 = (int)&*(int*)((char*)t1002 + 2);
    do {
        int t1009 = *(int*)((char*)t1007 - 40);
        if (t1009 != 0) {
            t1009 = t1009 + 4;
        } else {
            t1009 = 0;
        }
        if (t1009 == (int)target) {
            t1002 = t1002 | t1005;
        }
        int t1011 = *(int*)t1007;
        int t1012 = t1005 << 1;
        if (t1011 != 0) {
            t1011 = t1011 + 4;
        } else {
            t1011 = 0;
        }
        if (t1011 == (int)target) {
            t1002 = t1002 | t1012;
        }
        int t1014 = *(int*)((char*)t1007 + 40);
        t1012 = t1012 << 1;
        if (t1014 != 0) {
            t1014 = t1014 + 4;
        } else {
            t1014 = 0;
        }
        if (t1014 == (int)target) {
            t1002 = t1002 | t1012;
        }
        int t1017 = *(int*)((char*)t1007 + 80);
        int t1018 = t1012 << 1;
        if (t1017 != 0) {
            t1017 = t1017 + 4;
        } else {
            t1017 = 0;
        }
        if (t1017 == (int)target) {
            t1002 = t1002 | t1018;
        }
        int t1020 = *(int*)((char*)t1007 + 120);
        t1018 = t1018 << 1;
        if (t1020 != 0) {
            t1020 = t1020 + 4;
        } else {
            t1020 = 0;
        }
        if (t1020 == (int)target) {
            t1002 = t1002 | t1018;
        }
        t1005 = t1018 << 1;
        t1007 = t1007 + 200;
        t1008 = (t1008 - 1);
    } while (t1008 != 0);
    return (unsigned)(t1002);
}

// @ 0x00957e70
IWindowIface* RetailWindowMgr::GetCaptureTarget(int idx)
{
    RetailWindow* win = mContexts[idx].mpCaptureTarget;
    if (win) return win;
    return 0;
}

// @ 0x00957e90
void RetailWindowMgr::ReleaseCapture(int idx, IWindowIface* win)
{
    RetailWindow* target = static_cast<RetailWindow*>(win);
    if (mContexts[idx].mpCaptureTarget == target) {
        SetCaptureTargetSlot(idx, 0);
    }
}

// @ 0x00957ed0
void RetailWindowMgr::SetDebugFlag(uint32_t mask, char set)
{
    mDebugFlags = mDebugFlags & ~mask;
    if (set) mDebugFlags = mDebugFlags | mask;
}

// @ 0x00957f50
IWindowIface* RetailWindowMgr::GetMainWindow()
{
    RetailWindow* win = mpMainWindow.p;
    if (win) return win;
    return 0;
}

// @ 0x00957fa0
void RetailWindowMgr::UpdateCursor()
{
    RetailWindow* win = mContexts[1].mpFocus;
    if (win != 0) {
        uint32_t cursor;
        do {
            cursor = win->mCursor;
            if (cursor != 0) break;
            win = win->mpWinParent;
        } while (win != 0);
        if (mCurrentCursor != cursor) {
            mCurrentCursor = cursor;
            CanvasCallbackIface* cb = mpCanvasCallback.p;
            if (cb) cb->SetCursor(cursor);
        }
    }
}

// @ 0x00957ff0
void RetailWindowMgr::SetCanvasCallback(EA::UTFWin::ICanvasCallback* callback)
{
    CanvasCallbackIface* next = static_cast<CanvasCallbackIface*>(callback);
    CanvasCallbackIface* old = mpCanvasCallback.p;
    if (next != old) {
        if (next) next->AddRef();
        mpCanvasCallback.p = next;
        if (old) old->Release();
    }
    if (next && mCurrentCursor != 0) {
        mpCanvasCallback->SetCursor(mCurrentCursor);
    }
}

// @ 0x00958070
void RetailWindowMgr::SetCursorLocation(const float* pt)
{
    CanvasCallbackIface* cb = mpCanvasCallback.p;
    if (cb) {
        cb->SetCursorPos(SseRoundToInt(pt[0]), SseRoundToInt(pt[1]));
    }
}

// @ 0x009580b0
void RetailWindowMgr::InvalidateWindowCursor(RetailWindow* target)
{
    RetailWindow* win = mContexts[1].mpFocus;
    if (win != 0) {
        do {
            if (win == target) { UpdateCursor(); return; }
            win = win->mpWinParent;
        } while (win != 0);
    }
}

// @ 0x009580e0
void RetailWindowMgr::InvalidateWindowCachedRenderState(RetailWindow* win)
{
    if (win->RenderStateListNode::mpPrev == 0 && mbDisplayListOrderInvalidated == 0) {
        ListNode* node = static_cast<RenderStateListNode*>(win);
        ListNode* anchor = &mRenderStateUpdateWindows.mAnchor;
        node->mpPrev = anchor->mpPrev;
        node->mpNext = anchor;
        anchor->mpPrev = node;
        node->mpPrev->mpNext = node;
    }
}

// @ 0x00958110
void RetailWindowMgr::InvalidateDisplayListOrdering()
{
    if (mbDisplayListOrderInvalidated != 0) return;
    ListNode* anchor = &mRenderStateUpdateWindows.mAnchor;
    mbDisplayListOrderInvalidated = 1;
    while (anchor->mpPrev != anchor) {
        ListNode* last = anchor->mpPrev;
        ListNode* prev = last->mpPrev;
        ListNode* savedLast = mRenderStateUpdateWindows.mAnchor.mpPrev;
        prev->mpNext = anchor;
        anchor->mpPrev = anchor->mpPrev->mpPrev;
        if (last != anchor) {
            last->mpPrev = 0;
            last->mpNext = 0;
        }
        savedLast->mpPrev = 0;
    }
}

template <class T> static __forceinline const T& Smaller(const T& a, const T& b) { return b < a ? b : a; }
template <class T> static __forceinline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }

static __forceinline float RectWidth(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static __forceinline float RectHeight(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
static __forceinline void IntersectRect(EA::RectT<float>& clip, const EA::RectT<float>& box)
{
            if (!(box.mLeft >= clip.mRight) && !(clip.mLeft >= box.mRight) && !(box.mTop >= clip.mBottom) && !(clip.mTop >= box.mBottom)) {
                clip.mLeft = clip.mLeft > box.mLeft ? clip.mLeft : box.mLeft;
                clip.mTop = clip.mTop > box.mTop ? clip.mTop : box.mTop;
                clip.mRight = box.mRight > clip.mRight ? clip.mRight : box.mRight;
                clip.mBottom = box.mBottom > clip.mBottom ? clip.mBottom : box.mBottom;
            } else {
                clip.mLeft = clip.mRight = clip.mTop = clip.mBottom = 0.0f;
            }
}

// The part of the screen a window may draw in: the area of every clipping window from it up to the root, each as the
// bounding box of its transformed corners, intersected.
// @ 0x00958150
void RetailWindowMgr::ComputeClip(EA::RectT<float>* out, RetailWindow* win)
{
    EA::RectT<float> clip;
    clip.mLeft = -10000.0f;
    clip.mTop = -10000.0f;
    clip.mRight = 10000.0f;
    clip.mBottom = 10000.0f;
    RetailWindow* window = win;
    for (; window != 0; window = window->mpWinParent) {
        if (window->mFlags & 0x400) {
            float width = RectWidth(window->mArea);
            float height = RectHeight(window->mArea);
            EA::RectT<float> box;
            if (width != 0.0f && height != 0.0f) {
                TransformHelper& transform = window->mRenderXform;
                if (transform.mType <= EA::UTFWin::Transform::kTypeTranslationAndScale) {
                    cSPVector3 topLeft, bottomRight;
                    transform.TransformPoint3(topLeft, cSPVector3(0.0f, 0.0f, 0.0f));
                    transform.TransformPoint3(bottomRight, cSPVector3(width, height, 0.0f));
                    box.mLeft = topLeft.x;
                    box.mTop = topLeft.y;
                    box.mRight = bottomRight.x;
                    box.mBottom = bottomRight.y;
                } else {
                    cSPVector3 corner0, corner1, corner2, corner3;
                    transform.TransformPoint4(corner0, cSPVector3(0.0f, 0.0f, 0.0f));
                    transform.TransformPoint4(corner1, cSPVector3(width, height, 0.0f));
                    transform.TransformPoint4(corner2, cSPVector3(width, 0.0f, 0.0f));
                    transform.TransformPoint4(corner3, cSPVector3(0.0f, height, 0.0f));
                    box.mLeft = Smaller(corner0.x, Smaller(corner1.x, Smaller(corner2.x, corner3.x)));
                    box.mTop = Smaller(corner0.y, Smaller(corner1.y, Smaller(corner2.y, corner3.y)));
                    box.mRight = Larger(corner0.x, Larger(corner1.x, Larger(corner2.x, corner3.x)));
                    box.mBottom = Larger(corner0.y, Larger(corner1.y, Larger(corner2.y, corner3.y)));
                }
            } else {
                box.mLeft = 0.0f;
                box.mTop = 0.0f;
                box.mRight = 0.0f;
                box.mBottom = 0.0f;
            }
            IntersectRect(clip, box);
        }
        if (!(window->mStateBits0 & 2))
            break;
    }
    out->mLeft = clip.mLeft;
    out->mTop = clip.mTop;
    out->mRight = clip.mRight;
    out->mBottom = clip.mBottom;
}

// @ 0x00958500
char RetailWindowMgr::DoModal(IWindowIface* win, ModalCallbackIface* cb)
{
    char result = 0;
    if (win) win->AddRef();
    SendEventNode* saved = mpSendChain;
    mpSendChain = 0;
    if (win) {
        if (BeginModalSlot(win, cb)) {
            EndModalSlot(win, 0);
            result = 1;
        }
    }
    mpSendChain = saved;
    if (win) win->Release();
    return result;
}

struct NodeWrap4 {
    ListNode* p;
    NodeWrap4() {}
    NodeWrap4(ListNode* x) : p(x) {}
    NodeWrap4(const NodeWrap4& o) : p(o.p) {}
};
struct NodePush4 {
    void operator()(NodeWrap4 a, NodeWrap4 n) const {
        n.p->mpPrev = a.p->mpPrev;
        n.p->mpNext = a.p;
        a.p->mpPrev = n.p;
        n.p->mpPrev->mpNext = n.p;
    }
};

// Moves all of `pending` to the end of `condemned`.  The by-value NodeWrap4 arguments (iterators) keep cl from
// shrink-wrapping UpdateDisplayList.
static inline void AppendAll(NodeWrap4 condemned, NodeWrap4 pending)
{
    ListNode* dst = condemned.p;
    ListNode* src = pending.p;
    ListNode* first = src->mpNext;
    if (first != src) {
        ListNode* tail = dst->mpPrev;
        ListNode* last = src->mpPrev;
        tail->mpNext = first;
        first->mpPrev = tail;
        last->mpNext = dst;
        dst->mpPrev = last;
        src->mpNext = src;
        src->mpPrev = src;
    }
}

// @ 0x00958570
void __cdecl PatchDisplayList(ListNode* displayList, ListNode* pending, ListNode* condemned)
{
    NodePush4 push;
    while (pending->mpPrev != pending) {
        EA::UTFWin::DisplayListEntry* entry = static_cast<EA::UTFWin::DisplayListEntry*>(pending->mpNext);
        entry->mpNext->mpPrev = pending;
        pending->mpNext = pending->mpNext->mpNext;
        if (entry != pending) {
            entry->mpPrev = 0;
            entry->mpNext = 0;
        }
        EA::UTFWin::DisplayListEntry* prevEntry = entry->mpPrevEntry;
        if (entry->mRenderableList.mEntryCount == 0 && entry->mpRenderer == 0) {
            if (prevEntry->mpNext != displayList) {
                EA::UTFWin::DisplayListEntry* nextEntry = static_cast<EA::UTFWin::DisplayListEntry*>(prevEntry->mpNext);
                if (nextEntry->mLowestDepth > prevEntry->mDepth) {
                    nextEntry->mLowestDepth = prevEntry->mDepth;
                }
            }
            ListNode* prevPrev = prevEntry->mpPrev;
            ListNode* nextNode = prevEntry->mpNext;
            prevPrev->mpNext = nextNode;
            nextNode->mpPrev = prevPrev;
            prevEntry->mpNext = 0;
            prevEntry->mpPrev = 0;
            push(NodeWrap4(condemned), NodeWrap4(prevEntry));
            push(NodeWrap4(condemned), NodeWrap4(entry));
        } else {
            entry->mbActive = prevEntry->mbActive;
            entry->mpPrevEntry = prevEntry->mpPrevEntry;
            prevEntry->mbActive = false;
            _ReadWriteBarrier();
            ListNode* prevPrev = prevEntry->mpPrev;
            prevEntry->mpPrev = entry;
            prevPrev->mpNext = entry;
            entry->mpPrev = prevPrev;
            entry->mpNext = prevEntry;
            if (condemned != prevEntry) {
                ListNode* nextNode = prevEntry->mpNext;
                ListNode* beforeNode = prevEntry->mpPrev;
                nextNode->mpPrev = beforeNode;
                beforeNode->mpNext = nextNode;
                ListNode* tail = condemned->mpPrev;
                tail->mpNext = prevEntry;
                condemned->mpPrev = prevEntry;
                prevEntry->mpPrev = tail;
                prevEntry->mpNext = condemned;
            }
        }
    }
}

// @ 0x00958640
void RetailWindowMgr::UpdateDisplayList()
{
    // Set by the builder thread: read through volatile, as the builder side does.
    if (*const_cast<volatile uint8_t*>(&mbDisplayListPending) == 0) return;
    *const_cast<volatile uint8_t*>(&mbDisplayListPending) = 0;
    if (*const_cast<volatile uint8_t*>(&mbDisplayListPendingUpdate) != 0) {
        PatchDisplayList(&mDisplayList.mAnchor, &mPendingDisplayList.mAnchor, &mCondemnedDisplayList.mAnchor);
        return;
    }
    ((EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState*)&mDisplayList)->Splice(&mPendingDisplayList);
    for (ListNode* it = mDisplayList.mAnchor.mpNext; it != &mDisplayList.mAnchor; it = it->mpNext) {
        EA::UTFWin::DisplayListEntry* entry = static_cast<EA::UTFWin::DisplayListEntry*>(it);
        if (entry->mpPrevEntry != 0 && !entry->mbReplace) {
            entry->mpPrevEntry->mRenderableList.Swap(entry->mRenderableList);
        }
        entry->mpPrevEntry = 0;
        entry->mbActive = true;
        entry->mbReplace = false;
    }
    AppendAll(NodeWrap4(&mCondemnedDisplayList.mAnchor), NodeWrap4(&mPendingDisplayList.mAnchor));
}

// @ 0x009586f0
void RetailWindowMgr::Plot(const EA::RectT<float>* clipRect)
{
    EA::UTFWin::RenderContextImpl ctx(reinterpret_cast<EA::UTFWin::IWindowMgr*>(this));
    mDisplayUpdateLock.Lock(g_mutexTimeout);
    ProcessPendingTextures();
    UpdateDisplayList();
    mDisplayUpdateLock.Unlock();
    mDisplayLock.Lock(g_mutexTimeout);
    ctx.Render(*reinterpret_cast<const eastl::intrusive_list<EA::UTFWin::DisplayListEntry>*>(&mDisplayList.mAnchor),
               *clipRect);
    mDisplayLock.Unlock();
}

extern "C" unsigned char g_01440688[];
// @ 0x00958780
void RetailWindowMgr::PlotBarrier()
{
    int t1004 = (int)this + 40;
    ((EA::Thread::Mutex*)t1004)->Lock(*(unsigned int const*)g_01440688);
    if ((unsigned char)*(volatile unsigned char*)&mbDisplayListPending == 0) {
        ((EA::Thread::Mutex*)t1004)->Unlock();
        return;
    }
    int t1014 = (int)this + 112;
    ((EA::Thread::Mutex*)t1014)->Lock(*(unsigned int const*)g_01440688);
    ((RetailWindowMgr*)this)->UpdateDisplayList();
    ((EA::Thread::Mutex*)t1014)->Unlock();
    ((EA::Thread::Mutex*)t1004)->Unlock();
}

// @ 0x009587d0
extern "C" int __fastcall FUN_009587d0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 32));
    t1004 = (int)((int)(a4));
    t1005 = (int)(t1004 + (int)24);
    if (t1001 == t1005) {
        *(unsigned char*)((char*)((int)(self)) + 36) = (unsigned char)((int)1);
        t1006 = (int)(*(int*)((char*)(t1001) + 4));
        t1007 = (int)(*(int*)((char*)(t1001)));
        *(int*)((char*)(t1006)) = (int)(t1007);
        *(int*)((char*)(t1007) + 4) = (int)(t1006);
        t1008 = (int)((int)0);
        *(int*)((char*)(t1001)) = (int)(t1008);
        *(int*)((char*)(t1001) + 4) = (int)(t1008);
        *(int*)((char*)((int)(self)) + 32) = (int)(t1007);
        *(int*)((char*)(t1004) + 28) = (int)(t1008);
        return (int)(t1001);
    }
    t1011 = (int)(*(int*)((char*)(t1005) + 4));
    t1012 = (int)(*(int*)((char*)(t1005)));
    *(int*)((char*)(t1011)) = (int)(t1012);
    t1013 = (int)((int)0);
    *(int*)((char*)(t1012) + 4) = (int)(t1011);
    *(int*)((char*)(t1005)) = (int)(t1013);
    *(int*)((char*)(t1005) + 4) = (int)(t1013);
    *(int*)((char*)(t1004) + 28) = (int)(t1013);
    return (int)(t1011);
}

// 0x009587d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s009587d0/s009587d0.cpp
void RetailWindowMgr::RemoveTickableWindow(RetailWindow* win)
{
    ListNode* tickNode = static_cast<TickListNode*>(win);
    ListNode* curIter = mTickIter;
    if (curIter == tickNode) {
        mTickWindowRemoved = 1;
        ListNode* prevNode = curIter->mpPrev;
        ListNode* nextNode = curIter->mpNext;
        prevNode->mpNext = nextNode;
        nextNode->mpPrev = prevNode;
        curIter->mpNext = 0;
        curIter->mpPrev = 0;
        mTickIter = nextNode;
        win->TickListNode::mpPrev = 0;
        return;
    }
    ListNode* prevNode = tickNode->mpPrev;
    ListNode* nextNode = tickNode->mpNext;
    prevNode->mpNext = nextNode;
    nextNode->mpPrev = prevNode;
    tickNode->mpNext = 0;
    tickNode->mpPrev = 0;
}

// The retail body of 0x009587d0 lives in _at_009587d0.cpp as C-linked
// FUN_009587d0; bridge the C++-named calls to it here.
__declspec(noinline) void RetailWindowMgr::RemoveTickableWindowExt(RetailWindow* w)
{
    FUN_009587d0((char*)this, 0, (int)w);
}

// @ 0x00958820
void RetailWindowMgr::InvalidateWindowVisual(RetailWindow* win)
{
    if ((win->mStateBits0 & 0x14) == 0) {
        win->mStateBits0 |= 0x10;
        if (win->mpDLEnt == 0) {
            InvalidateDisplayListOrdering();
            return;
        }
        ListNode* anchor = &mInvalidatedWindows.mAnchor;
        ListNode* node = static_cast<InvalidationListNode*>(win);
        ListNode* prev = anchor->mpPrev;
        node->mpPrev = prev;
        node->mpNext = anchor;
        anchor->mpPrev = node;
        node->mpPrev->mpNext = node;
    }
}

// @ 0x00958860
void RetailWindowMgr::InvalidateWindowCachedShade(RetailWindow* win)
{
    if ((win->mStateBits0 & 0x40) == 0) {
        if (win->mpDLEnt != 0 && win->RenderStateListNode::mpPrev == 0 && mbDisplayListOrderInvalidated == 0) {
            ListNode* anchor = &mRenderStateUpdateWindows.mAnchor;
            ListNode* node = static_cast<RenderStateListNode*>(win);
            ListNode* prev = anchor->mpPrev;
            node->mpPrev = prev;
            node->mpNext = anchor;
            anchor->mpPrev = node;
            node->mpPrev->mpNext = node;
        }
        RetailWindow* parent = win->mpWinParent;
        win->mStateBits0 |= 0x40;
        for (; parent != 0; parent = parent->mpWinParent) {
            if ((parent->mStateBits0 & 0x80) == 0x80) break;
            parent->mStateBits0 |= 0x80;
        }
    }
}

// @ 0x009588c0
void RetailWindowMgr::InvalidateWindowCachedTransforms(RetailWindow* win)
{
    if ((win->mStateBits0 & 0x20) == 0) {
        if (win->mpDLEnt != 0 && win->RenderStateListNode::mpPrev == 0 && mbDisplayListOrderInvalidated == 0) {
            ListNode* anchor = &mRenderStateUpdateWindows.mAnchor;
            ListNode* node = static_cast<RenderStateListNode*>(win);
            ListNode* prev = anchor->mpPrev;
            node->mpPrev = prev;
            node->mpNext = anchor;
            anchor->mpPrev = node;
            node->mpPrev->mpNext = node;
        }
        RetailWindow* parent = win->mpWinParent;
        win->mStateBits0 |= 0x20;
        for (; parent != 0; parent = parent->mpWinParent) {
            if ((parent->mStateBits0 & 0x80) == 0x80) break;
            parent->mStateBits0 |= 0x80;
        }
    }
}

// @ 0x00958920
char RetailWindowMgr::CallTargetWithMessage(RetailWindow* win, WindowMsg* msg, SendEventNode* event,
                                            char outbound, uint32_t mask)
{
    ListNode* end = &win->mWinProcListHead;
    char handled = 0;
    win->AddRef();
    win->mInvalidationSpinCount++;
    for (ListNode* it = event->mNextProc; it != end; it = event->mNextProc) {
        EA::AutoRefCount<WinProcIface> proc(static_cast<WinProcNode*>(it)->mpProc);
        uint32_t procMask = static_cast<WinProcNode*>(event->mNextProc)->mMask;
        // Retail re-reads the cursor here instead of reusing the pointer the mask came from.
        event->mNextProc = (*const_cast<ListNode* volatile*>(&event->mNextProc))->mpNext;
        if ((mask & procMask) != 0 && proc->HandleMessage(win, msg) != 0) {
            handled = 1;
            break;
        }
    }
    win->mInvalidationSpinCount--;
    if (win->mInvalidationSpinCount == 0) ((WindowLayout*)win)->RemoveAllProcs();
    if (outbound == 0 && handled == 0) {
        handled = win->DoMessage(msg);
    }
    win->Release();
    return handled;
}

// @ 0x009589f0
char RetailWindowMgr::DispatchMsgToWindow(RetailWindow* win, WindowMsg* msg, int outbound)
{
    uint32_t mask = GetMessageMask(msg->mType);
    int local[5];                  // a SendEventNode: next, -, window, window procedure, outbound flag
    int next = (int)win->mWinProcListHead.mpNext;
    int chain = *(int*)((char*)this + 1672);
    local[3] = next;
    local[0] = chain;
    local[2] = (int)win;
    *(unsigned char*)&local[4] = (unsigned char)outbound;
    if (chain != 0 && *(int*)((char*)chain + 8) == (int)win && *(unsigned char*)((char*)chain + 16) == (unsigned char)outbound) {
        local[3] = *(int*)((char*)chain + 12);
    }
    *(int*)((char*)this + 1672) = (int)local;
    char handled = CallTargetWithMessage(win, msg, (SendEventNode*)local, (char)outbound, mask);
    *(int*)((char*)this + 1672) = local[0];
    return handled;
}

// @ 0x00958a70
RetailWindow* RetailWindowMgr::HitTest(RetailWindow* w, Point2F* pt, const Point2F& origin, Point2F* outLocal)
{
    if (!(w->mFlags & 1))
        return 0;
    ListNode* head = &w->mChildList;
    ListNode* n = head->mpNext;
    if (!(w->mFlags & 0x1000)) {
        for (; n != head; n = n->mpNext) {
            RetailWindow* r = HitTest(RetailWindow::FromChild(n), pt, origin, outLocal);
            if (r)
                return r;
        }
    }
    if (w->mFlags & 0x10)
        return 0;
    Point2F loc;
    IWindowIface* iw = w;
    if (!iw->ScreenToWindow(*pt, &loc))
        return 0;
    if (!iw->IsPointInWindow(loc))
        return 0;
    if (outLocal) { outLocal->x = loc.x; outLocal->y = loc.y; }
    return w;
}

// @ 0x00958b60
void RetailWindowMgr::MarkTree(RetailWindow* w)
{
    ListNode* head = &w->mChildList;
    ListNode* n = head->mpNext;
    w->mStateBits0 = (w->mStateBits0 & 0xef) | 8;
    w->InvalidationListNode::mpPrev = 0;
    w->mpDLEnt = 0;
    for (; n != head; n = n->mpNext)
        MarkTree(RetailWindow::FromChild(n));
}

// @ 0x00958bb0
void RetailWindowMgr::DestroyDisplayList(ListNode* head)
{
    for (ListNode* it = head->mpNext; it != head; it = it->mpNext) {
        EA::UTFWin::DisplayListEntry* entry = static_cast<EA::UTFWin::DisplayListEntry*>(it);
        EA::UTFWin::RenderableListChunk* chunk = &entry->mRenderableList;
        EA::UTFWin::RenderableListChunk* last;
        for (;;) {
            last = chunk;
            int cnt = chunk->mEntryCount;
            for (int i = 0; i < cnt; i++) {
                EA::UTFWin::IRenderable* renderable = chunk->mEntries[i].mpRenderable;
                if (renderable) renderable->Release();
            }
            if (!chunk->mNext) break;
            chunk = chunk->mNext;
        }
        if (entry->mRenderableList.mNext)
            FreeRenderableListChunks((RLChunk*)entry->mRenderableList.mNext, (RLChunk*)last);
        if (entry->mpRenderer) {
            if (entry->mData[0].mCustomState)
                reinterpret_cast<RendererIface*>(entry->mpRenderer)->FreeData(entry->mData[0].mCustomState);
            if (entry->mData[1].mCustomState)
                reinterpret_cast<RendererIface*>(entry->mpRenderer)->FreeData(entry->mData[1].mCustomState);
            reinterpret_cast<RendererIface*>(entry->mpRenderer)->Release();
        }
    }
    FreeDisplayListEntries((DLNode*)head);
}

// @ 0x00958c60
bool RetailWindowMgr::IsFocusWindow(IWindowIface* w)
{
    if (w) {
        if (mModalWindow.mpWindow == w)
            return true;
        ListNode* head = &mModalWindowQueue.mAnchor;
        for (ListNode* n = head->mpNext; n != head; n = n->mpNext) {
            if (static_cast<ModalWindowNode*>(n)->mValue.mpWindow == w)
                return true;
        }
    }
    return false;
}

// @ 0x00958ca0
ListIter MsgList::EraseRange(ListIter first, ListIter last)
{
    while (first.n != last.n) {
        ListNode* nx = first.n->mpNext;
        ListNode* n = nx->mpPrev;
        n->mpPrev->mpNext = n->mpNext;
        n->mpNext->mpPrev = n->mpPrev;
        mAlloc->Free(n, sizeof(MsgListNode));
        first.n = nx;
    }
    return last;
}

// @ 0x00958cf0
RetailWindowMgr::RetailWindowMgr()
    : mpMainWindow(0), mTickIter(&mTickableWindows.mAnchor), mTickWindowRemoved(0),
      mbDisplayListOrderInvalidated(0), mDisplayUpdateLock(0, true), mbDisplayListPending(0),
      mbDisplayListPendingUpdate(0), mDisplayLock(0, true), mHalfViewportW(0.0f), mHalfViewportH(0.0f),
      mInvHalfViewportW(0.0f), mInvHalfViewportH(0.0f), mpCanvasCallback(0), mLastCursor(0.0f, 0.0f),
      mCurrentCursor(0), mpMessageHook(0), mNextInstanceId(1), mDebugFlags(0),
      mMessageFreeCount(InitMsgQueues()), mTypesetter(0), mMessageQueueLock(0, true), mpSendChain(0),
      mColorLocalized(InitModalQueue())
{
    mModalWindow.mpWindow = 0;
    mModalWindow.mpCallback = 0;
    for (int i = 0; i < 10; i++) {
        mContexts[i].mpFocus = 0;
        mContexts[i].mpHiddenFocus = 0;
        mContexts[i].mpCaptureTarget = 0;
        mContexts[i].mPendingMsg.mType = 0;
    }
}

// @ 0x00958fa0
bool RetailWindowMgr::SendModifiedMsg(IWindowIface* src, IWindowIface* w, WindowMsg* m)
{
    RetailWindowMgr* self = this;
    RetailWindow* t = static_cast<RetailWindow*>(w);
    WindowMsg msg = *m;
    msg.mSrc = src;
    msg.mDst = t;
    if (self->mpMessageHook)
        self->mpMessageHook->Notify(2, 0, &msg);
    bool r = false;
    if (self->DispatchMsgToWindow(t, &msg, 0))
        r = true;
    if (self->mpMessageHook)
        self->mpMessageHook->Notify(r ? 4 : 5, 0, &msg);
    return r;
}

// The cursor position as HitTest gets it, between two values it does not read.
struct CursorHitQuery {
    float   mDepth;                                 // +0x00
    Point2F mPoint;                                 // +0x04
    float   mPad0C;                                 // +0x0c
    CursorHitQuery(const Point2F& point) : mDepth(-1.0f), mPoint(point), mPad0C(0.0f) {}
    Point2F* GetPoint() { return &mPoint; }
};

// @ 0x00959050
IWindowIface* RetailWindowMgr::UpdateCursorWindow(Point2F* outLocal, bool activate)
{
    Point2F local(-1000.0f, -1000.0f);
    RetailWindow* hit = HitTest(mpMainWindow, CursorHitQuery(mLastCursor).GetPoint(), Point2F(0.0f, 0.0f), &local);
    if (mModalWindow.mpWindow) {
        if (mModalWindow.mpWindow->IsChild(hit)) {
            SetFocusSlot(1, hit);
        } else {
            SetFocusSlot(1, mModalWindow.mpWindow);
            local = mModalWindow.mpWindow->ScreenToWindowPoint(mLastCursor);
        }
    } else {
        SetFocusSlot(1, hit);
    }
    RetailWindow* focus = mContexts[1].mpFocus;
    if (mContexts[1].mpCaptureTarget)
        local = mContexts[1].mpCaptureTarget->ScreenToWindowPoint(mLastCursor);
    if (!mContexts[1].mpCaptureTarget && focus && activate) {
        IWindowIface* parent = focus->mpWinParent;
        if (parent && (focus->mFlags & 4))
            parent->ChildToFront(focus);
        SetFocusSlot(0, focus);
    }
    if (outLocal)
        *outLocal = local;
    return focus;
}

// @ 0x00959230
IWindowIface* RetailWindowMgr::FindWindowAt(const Point2F* pt)
{
    if (!mpMainWindow)
        return 0;
    Point2F zero(0.0f, 0.0f);
    struct HitQuery { float z; Point2F pt; float w; } q;
    q.z = g_zeroFloat;
    q.pt.x = pt->x;
    q.pt.y = pt->y;
    q.w = 0.0f;
    RetailWindow* hit = HitTest(mpMainWindow, &q.pt, zero, 0);
    if (hit)
        return hit;
    return 0;
}

// @ 0x009592a0
void RetailWindowMgr::LinkTickable(RetailWindow* w)
{
    if (!(w->mStateBits1 & 1) && !(w->mFlags & 8)) {
        if (w->TickListNode::mpPrev)
            RemoveTickableWindowExt(w);
        return;
    }
    if (w->TickListNode::mpPrev == 0) {
        ListNode* n = static_cast<TickListNode*>(w);
        ListNode* a = &mTickableWindows.mAnchor;
        n->mpPrev = a->mpPrev;
        n->mpNext = a;
        a->mpPrev = n;
        n->mpPrev->mpNext = n;
    }
}

// @ 0x009592e0
bool RetailWindowMgr::DispatchTree(WindowMsg* m, bool flag)
{
    if (flag) {
        RetailWindow* t = static_cast<RetailWindow*>(m->mSrc);
        if (DispatchMsgToWindow(t, m, 1)) {
            MsgDebugHookIface* h = mpMessageHook;
            if (h) {
                RetailWindow* t2 = static_cast<RetailWindow*>(m->mSrc);
                IWindowIface* a = t2;
                h->Notify(4, a, m);
            }
            return false;
        }
    }
    RetailWindow* t = static_cast<RetailWindow*>(m->mDst);
    for (; t; t = t->mpWinParent) {
        if (DispatchMsgToWindow(t, m, 0)) {
            MsgDebugHookIface* h = mpMessageHook;
            if (h) {
                IWindowIface* a = t;
                h->Notify(4, a, m);
            }
            return true;
        }
    }
    {
        MsgDebugHookIface* h = mpMessageHook;
        if (h)
            h->Notify(5, 0, m);
    }
    return false;
}

// @ 0x009593d0
bool RetailWindowMgr::DispatchUp(RetailWindow* w, WindowMsg* m, bool flag)
{
    RetailWindow* p = w->mpWinParent;
    if (p && DispatchUp(p, m, flag))
        return true;
    if (DispatchMsgToWindow(w, m, 0)) {
        MsgDebugHookIface* h = mpMessageHook;
        if (h)
            h->Notify(4, w, m);
        return true;
    }
    if (flag) {
        RetailWindow* t = static_cast<RetailWindow*>(m->mSrc);
        if (DispatchMsgToWindow(t, m, 1)) {
            MsgDebugHookIface* h = mpMessageHook;
            if (h) {
                RetailWindow* t2 = static_cast<RetailWindow*>(m->mSrc);
                IWindowIface* a = t2;
                h->Notify(4, a, m);
            }
            return true;
        }
    }
    MsgDebugHookIface* h2 = mpMessageHook;
    if (h2 && static_cast<IWindowIface*>(w) == m->mDst)
        h2->Notify(5, 0, m);
    return false;
}

// @ 0x009594b0
bool RetailWindowMgr::PopFocus(IWindowIface* w, IWindowIface* arg)
{
    if (w) {
        ModalWindowPair old;
        if (mModalWindow.mpWindow == w) {
            old = mModalWindow;
            if (!mModalWindowQueue.empty()) {
                mModalWindow = mModalWindowQueue.front();
                if (mModalWindow.mpWindow->GetParent()) {
                    mModalWindow.mpWindow->SetFlag(0x40, 1);
                    mModalWindow.mpWindow->GetParent()->ChildToFront(mModalWindow.mpWindow);
                    SetFocusSlot(0, mModalWindow.mpWindow);
                }
                mModalWindowQueue.pop_front();
            } else {
                mModalWindow.mpWindow = 0;
                mModalWindow.mpCallback = 0;
            }
        } else {
            ListNode* head = &mModalWindowQueue.mAnchor;
            ListNode* node = head->mpNext;
            for (;;) {
                if (node == head)
                    return false;
                if (static_cast<ModalWindowNode*>(node)->mValue.mpWindow == w)
                    break;
                node = node->mpNext;
            }
            old = static_cast<ModalWindowNode*>(node)->mValue;
            // eastl::list::erase(position): step past the node, then unlink the one before.
            ListIter it = MakeIter(node->mpNext);
            node = it.n->mpPrev;
            node->mpPrev->mpNext = node->mpNext;
            node->mpNext->mpPrev = node->mpPrev;
            mModalWindowQueue.mAlloc->Free(node, sizeof(ModalWindowNode));
        }
        if (old.mpWindow) {
            if (old.mpCallback)
                old.mpCallback->OnEndModal(old.mpWindow, arg);
            return true;
        }
    }
    return false;
}

// @ 0x009595e0
void MsgList::InsertRange(ListNode* where, ListIter first, ListIter last, FalseTag_95a870 tag)
{
    if (first.n == last.n)
        return;
    do {
        const WindowMsg& srcMsg = static_cast<MsgListNode*>(first.n)->mMsg;
        MsgListNode* n = static_cast<MsgListNode*>(mAlloc->Alloc(sizeof(MsgListNode), 0, mAllocFlags));
        new (&n->mMsg) WindowMsg(srcMsg);
        n->mpNext = where;
        n->mpPrev = where->mpPrev;
        where->mpPrev->mpNext = n;
        where->mpPrev = n;
        first.n = first.n->mpNext;
    } while (first.n != last.n);
}

// @ 0x00959780
bool RetailWindowMgr::ProcessSystemMsg(WindowMsg* ev, char allowCoalesce)
{
    bool ret = false;
    if (ev->mType == 0x4ecd5687) {
        float w = ev->mArgs[0].f;
        float h = ev->mArgs[1].f;
        mHalfViewportW = w * 0.5f;
        mHalfViewportH = h * 0.5f;
        mInvHalfViewportW = 2.0f / w;
        mInvHalfViewportH = 2.0f / h;
        RetailWindow* mainWin = mpMainWindow.p;
        if (mainWin != 0) {
            IWindowIface* mainIface = &static_cast<IWindowIface&>(*mainWin);
            EA::RectT<float> area;
            area.mLeft = 0.0f;
            area.mTop = 0.0f;
            area.mRight = w;
            area.mBottom = h;
            _ReadWriteBarrier();
            mainIface->SetArea(area);
        }
        ret = true;
    } else if (ev->mType == 0x74d2e9) {
        typedef void (__cdecl* ApcCallback)(EA::COM::IRefCount*, RetailWindowMgr*);
        ApcCallback fn = reinterpret_cast<ApcCallback>(ev->mArgs[0].p);
        fn(static_cast<EA::COM::IRefCount*>(ev->mArgs[1].p), this);
        if (ev->mArgs[1].p != 0) {
            static_cast<EA::COM::IRefCount*>(ev->mArgs[1].p)->Release();
        }
    } else if (mpMainWindow.p != 0) {
        switch (ev->mType) {
        case 6:
        case 7:
        case 8:
        case 9: {
            Point2F cursor(ev->mArgs[0].f, ev->mArgs[1].f);
            mLastCursor.x = cursor.x;
            mLastCursor.y = cursor.y;
            Point2F localPos(-1000.0f, -1000.0f);
            IWindowIface* target = UpdateCursorWindow(&localPos, ev->mType == 6);
            if (target != 0) {
                bool send = true;
                if (allowCoalesce != 0) {
                    bool canCoalesce = ((target->GetFlags() >> 7) & 1) != 0;
                    uint32_t pendingType = mContexts[1].mPendingMsg.mType;
                    if (((pendingType == 0) || (pendingType == ev->mType)) && canCoalesce) {
                        switch (ev->mType) {
                        case 8:
                            mContexts[1].mPendingMsg = *ev;
                            ret = true;
                            send = false;
                            break;
                        case 9:
                            mContexts[1].mPendingMsg.mArgs[3].i += ev->mArgs[3].i;
                            ret = true;
                            send = false;
                            break;
                        }
                    } else if (pendingType != 0) {
                        WindowMsg pending = mContexts[1].mPendingMsg;
                        mContexts[1].mPendingMsg.mType = 0;
                        ProcessSystemMsg(&pending, 0);
                    }
                }
                if (send) {
                    WindowMsg localMsg;
                    localMsg.mType = ev->mType;
                    localMsg.mArgs[0].f = localPos.x;
                    localMsg.mArgs[1].f = localPos.y;
                    localMsg.mArgs[3] = ev->mArgs[3];
                    localMsg.mArgs[2] = ev->mArgs[2];
                    ret = SendMsgSlot(0, target, &localMsg, false);
                }
            }
            break;
        }
        case 10:
            SetFocusSlot(ev->mArgs[0].i, 0);
            break;
        case 1:
        case 2:
        case 5: {
            int idx = ev->mArgs[0].i;
            InputContextEntry* ctx = &mContexts[idx];
            if (ctx->mpFocus != 0) {
                if (ctx->mPendingMsg.mType != 0) {
                    WindowMsg pending = ctx->mPendingMsg;
                    ctx->mPendingMsg.mType = 0;
                    ProcessSystemMsg(&pending, 0);
                }
                if (ev->mType == 1) {
                    WindowMsg preMsg = *ev;
                    preMsg.mType = 3;
                    ret = SendMsgFull(0, ctx->mpFocus, &preMsg, true, true);
                } else if (ev->mType == 2) {
                    WindowMsg preMsg = *ev;
                    preMsg.mType = 4;
                    ret = SendMsgFull(0, ctx->mpFocus, &preMsg, true, true);
                }
                if (!ret) {
                    ret = SendMsgSlot(0, ctx->mpFocus, ev, true);
                }
            }
            break;
        }
        case 0x19:
        case 0x1a: {
            int idx = ev->mArgs[0].i;
            InputContextEntry* ctx = &mContexts[idx];
            if (ctx->mpFocus != 0) {
                if (ctx->mPendingMsg.mType != 0) {
                    WindowMsg pending = ctx->mPendingMsg;
                    ctx->mPendingMsg.mType = 0;
                    ProcessSystemMsg(&pending, 0);
                }
                ret = SendMsgSlot(0, ctx->mpFocus, ev, true);
            }
            break;
        }
        }
    }
    return ret;
}

// @ 0x00959b70
bool RetailWindowMgr::SetFocus(int idx, IWindowIface* winIface)
{
    RetailWindow* win = static_cast<RetailWindow*>(winIface);
    InputContextEntry* ctx = &mContexts[idx];
    if (win != 0) {
        uint32_t flags = static_cast<IWindowIface*>(win)->GetFlags();
        if ((flags & 1) == 0)
            return false;
        if ((flags & 2) == 0 && idx != 1)
            return false;
        if (reinterpret_cast<WindowLayout*>(win)->AllAncestorsFocusable(idx == 1) == 0)
            return false;
    }
    if (ctx->mpCaptureTarget != 0) {
        ctx->mpHiddenFocus = win;
        return true;
    }
    if (win != ctx->mpFocus) {
        WindowMsg ev;
        if (ctx->mPendingMsg.mType != 0) {
            ev = ctx->mPendingMsg;
            ctx->mPendingMsg.mType = 0;
            ProcessSystemMsg(&ev, 0);
        }
        ev.mArgs[0].i = idx;
        ev.mArgs[3].p = static_cast<IWindowIface*>(win);
        IWindowIface* prevFocus = ctx->mpFocus;
        ctx->mpFocus = win;
        ctx->mpHiddenFocus = win;
        if (prevFocus != 0) {
            ev.mType = 10;
            SendMsgFull(0, prevFocus, &ev, false, false);
            ev.mType = 0x1c;
            ev.mArgs[3].p = prevFocus;
            SendMsgFull(prevFocus, prevFocus, &ev, true, false);
            if (ctx->mpFocus != win)
                return true;
        }
        ctx->mpFocus = win;
        ctx->mpHiddenFocus = win;
        UpdateCursor();
        if (win != 0) {
            IWindowIface* newFocus = win;
            ev.mType = 10;
            ev.mArgs[3].p = newFocus;
            SendMsgFull(0, newFocus, &ev, false, false);
            ev.mType = 0x1b;
            SendMsgFull(newFocus, newFocus, &ev, true, false);
        }
    }
    return true;
}

// @ 0x00959cf0
void RetailWindowMgr::SetCaptureTarget(int idx, IWindowIface* winIface)
{
    RetailWindow* win = static_cast<RetailWindow*>(winIface);
    InputContextEntry* ctx = &mContexts[idx];
    if (win != ctx->mpCaptureTarget) {
        WindowMsg ev;
        if (ctx->mPendingMsg.mType != 0) {
            ev = ctx->mPendingMsg;
            ctx->mPendingMsg.mType = 0;
            ProcessSystemMsg(&ev, 0);
        }
        ev.mType = 0xb;
        ev.mArgs[0].i = idx;
        ev.mArgs[3].p = static_cast<IWindowIface*>(win);
        RetailWindow* prevCapture = ctx->mpCaptureTarget;
        ctx->mpCaptureTarget = 0;
        if (prevCapture != 0) {
            SendMsgFull(0, prevCapture, &ev, false, false);
        }
        if (ctx->mpCaptureTarget == 0) {
            if (win != 0) {
                SetFocusSlot(idx, win);
                if (ctx->mpCaptureTarget == 0 && ctx->mpFocus == win) {
                    ctx->mpCaptureTarget = win;
                    SendMsgFull(0, win, &ev, false, false);
                }
            } else {
                SetFocusSlot(idx, ctx->mpHiddenFocus);
            }
        }
    }
}

// @ 0x00959e00
void RetailWindowMgr::DetachWindow(RetailWindow* win)
{
    WindowMsg ev;
    ev.mType = 0x12;
    SendMsgFull(win, win, &ev, false, false);

    ListNode* childHead = &win->mChildList;
    for (ListNode* it = childHead->mpNext; it != childHead; it = it->mpNext) {
        DetachWindow(RetailWindow::FromChild(it));
    }
    __assume(win != 0);

    for (int i = 0; i < 10; i++) {
        if (mContexts[i].mpCaptureTarget == win) {
            ReleaseCaptureSlot(i, &static_cast<IWindowIface&>(*win));
        }
        if (mContexts[i].mpHiddenFocus == win) {
            if (!SetFocusSlot(i, win->mpWinParent)) {
                RetailWindow* focusable = reinterpret_cast<RetailWindow*>(reinterpret_cast<WindowLayout*>(win->mpWinParent)->GetFocusableAncestor(false));
                SetFocusSlot(i, focusable);
            }
        }
    }

    mMessageQueueLock.Lock(g_mutexTimeout);
    ListNode* head = mMessageQueue.mAnchor.mpNext;
    ListNode* anchor = &mMessageQueue.mAnchor;
    while (head != anchor) {
        MsgListNode* msgNode = static_cast<MsgListNode*>(head);
        IWindowIface* iw = &static_cast<IWindowIface&>(*win);
        if (msgNode->mMsg.mSrc == iw || msgNode->mMsg.mDst == iw) {
            ListNode* next = head->mpNext;
            ListNode* target = next->mpPrev;
            target->mpPrev->mpNext = target->mpNext;
            target->mpNext->mpPrev = target->mpPrev;
            mMessageQueue.mAlloc->Free(target, sizeof(MsgListNode));
            head = next;
        } else {
            head = head->mpNext;
        }
    }
    mMessageQueueLock.Unlock();

    if (win->TickListNode::mpPrev != 0) {
        ListNode* node = static_cast<TickListNode*>(win);
        ListNode* it = mTickIter;
        if (it == node) {
            mTickWindowRemoved = 1;
            ListNode* prev = it->mpPrev;
            ListNode* next = it->mpNext;
            prev->mpNext = next;
            next->mpPrev = prev;
            it->mpNext = 0;
            it->mpPrev = 0;
            mTickIter = next;
        } else {
            ListNode* prev = node->mpPrev;
            ListNode* next = node->mpNext;
            prev->mpNext = next;
            next->mpPrev = prev;
            node->mpNext = 0;
            node->mpPrev = 0;
        }
        win->TickListNode::mpPrev = 0;
    }
    if (win->RenderStateListNode::mpPrev != 0) {
        ListNode* node = static_cast<RenderStateListNode*>(win);
        ListNode* prev = node->mpPrev;
        ListNode* next = node->mpNext;
        prev->mpNext = next;
        next->mpPrev = prev;
        node->mpNext = 0;
        node->mpPrev = 0;
    }
    if (win->InvalidationListNode::mpPrev != 0) {
        ListNode* node = static_cast<InvalidationListNode*>(win);
        ListNode* prev = node->mpPrev;
        ListNode* next = node->mpNext;
        prev->mpNext = next;
        next->mpPrev = prev;
        node->mpNext = 0;
        node->mpPrev = 0;
    }
    if (win->mpDLEnt != 0 && mbDisplayListOrderInvalidated == 0) {
        ListNode* rsAnchor = &mRenderStateUpdateWindows.mAnchor;
        mbDisplayListOrderInvalidated = 1;
        while (rsAnchor->mpPrev != rsAnchor) {
            ListNode* last = rsAnchor->mpPrev;
            ListNode* prev = last->mpPrev;
            ListNode* savedLast = mRenderStateUpdateWindows.mAnchor.mpPrev;
            prev->mpNext = rsAnchor;
            rsAnchor->mpPrev = rsAnchor->mpPrev->mpPrev;
            if (last != rsAnchor) {
                last->mpPrev = 0;
                last->mpNext = 0;
            }
            savedLast->mpPrev = 0;
        }
    }
    win->mpWinMgr = 0;
    win->mpDLEnt = 0;
}

static __forceinline void SetAreaRect8(EA::RectT<float>* r, float l, float t, float ri, double b)
{
    r->mLeft = l;
    r->mTop = t;
    r->mRight = ri;
    r->mBottom = static_cast<float>(b);
}

// @ 0x00959fe0
void RetailWindowMgr::InvalidateWindowLayout(RetailWindow* win)
{
    EA::RectT<float>* area = &win->mArea;
    EA::RectT<float>* phys = &win->mPhysicalArea;
    {
        area->mLeft = phys->mLeft;
        WindowMsg ev;
        ev.mType = 0x10;
        area->mTop = phys->mTop;
        ev.mArgs[3].p = area;
        area->mRight = phys->mRight;
        area->mBottom = phys->mBottom;
        SendMsgFull(win, win, &ev, false, false);
    }
    EA::RectT<float> tmp;
    tmp.mLeft = static_cast<float>(floor(static_cast<double>(area->mLeft)));
    tmp.mTop = static_cast<float>(floor(static_cast<double>(win->mArea.mTop)));
    tmp.mRight = static_cast<float>(floor(static_cast<double>(win->mArea.mRight)));
    SetAreaRect8(area, tmp.mLeft, tmp.mTop, tmp.mRight,
        floor(static_cast<double>(win->mArea.mBottom)));
}

// @ 0x0095a0b0
void RetailWindowMgr::SendNotifyMsg(RetailWindow* win, const WindowMsg* srcMsg)
{
    SendEventNode* saved = mpSendChain;
    mpSendChain = 0;
    WindowMsg local = *srcMsg;
    local.mSrc = win;
    local.mDst = win->mpWinParent;
    if (mpMessageHook != 0) {
        mpMessageHook->Notify(3, 0, &local);
    }
    DispatchTree(&local, true);
    mpSendChain = saved;
}

// @ 0x0095a140
void RetailWindowMgr::UpdateRenderState(RetailWindow* win, char forceXform, char forceShade)
{
    if ((win->mStateBits0 & 0x20) != 0) {
        win->mStateBits0 &= 0xdf;
        win->mLocalXform.SetIdentity();
        WindowMsg ev;
        ev.mType = 0x15;
        ev.mArgs[3].p = &win->mLocalXform;
        SendMsgFull(0, win, &ev, false, false);
        win->mInvLocalXform = win->mLocalXform;
        win->mInvLocalXform.Invert();
        forceXform = 1;
    }
    if ((win->mStateBits0 & 0x40) != 0) {
        win->mStateBits0 &= 0xbf;
        forceShade = 1;
    }
    if (forceXform != 0) {
        cSPVector3 center((win->mArea.mRight + win->mArea.mLeft) * 0.5f, (win->mArea.mBottom + win->mArea.mTop) * 0.5f, 0.0f);
        win->mRenderXform = win->mLocalXform;
        win->mRenderXform.Translate(center);
        if (win->mpWinParent != 0 && win->mpWinParent->mpRenderer == 0) {
            win->mRenderXform.PostMultiply(win->mpWinParent->mRenderXform);
        }
        if (win->mpWinParent != 0) {
            win->mInvGlobalXform = win->mpWinParent->mInvGlobalXform;
            win->mInvGlobalXform.Translate(cSPVector3(-center.x, -center.y, -center.z));
        } else {
            win->mInvGlobalXform.SetTranslationAndScale(cSPVector3(-center.x, -center.y, -center.z), cSPVector3(1.0f, 1.0f, 1.0f));
        }
        if (win->mInvLocalXform.mType != EA::UTFWin::Transform::kTypeNonInvertible) {
            win->mInvGlobalXform.PostMultiply(win->mInvLocalXform);
        }
        cSPVector3 halfExtent((win->mArea.mRight - win->mArea.mLeft) * 0.5f, (win->mArea.mBottom - win->mArea.mTop) * 0.5f, 0.0f);
        win->mInvGlobalXform.Translate(halfExtent);
        win->mRenderXform.PreTranslate2D(halfExtent);
        if (win->mpDLEnt != 0) {
            InvalidateWindowCachedRenderState(win);
        }
    }
    if (forceShade != 0) {
        win->mGlobalShadeColor = win->mShadeColor;
        if (win->mpWinParent != 0) {
            win->mGlobalShadeColor = ModulateARGB32(win->mShadeColor, win->mpWinParent->mGlobalShadeColor);
        }
        if (win->mpDLEnt != 0) {
            InvalidateWindowCachedRenderState(win);
        }
    }
    bool anyDirty = (forceXform != 0 || forceShade != 0);
    if ((win->mStateBits0 & 0x80) != 0) {
        win->mStateBits0 &= 0x7f;
    } else if (!anyDirty) {
        return;
    }
    for (ListNode* it = win->mChildList.mpNext; it != &win->mChildList; it = it->mpNext) {
        UpdateRenderState(RetailWindow::FromChild(it), forceXform, forceShade);
    }
}

// @ 0x0095a510
void RetailWindowMgr::RenderWindow(RetailWindow* win, EA::UTFWin::RenderContextImpl* ctx)
{
    EA::UTFWin::IShader* shader = win->mpShader;
    if (shader == 0)
        shader = (EA::UTFWin::IShader*)SP::GetDefaultMode();
    ctx->SetDefaultShader(shader);
    ctx->mDraw2D.SetClip(false, 0);
    WindowMsg ev;
    IWindowIface& iw = *win;
    ev.mType = EA::UTFWin::Message::kTypeRebuild;
    ev.mArgs[3].p = ctx;
    SendMsgFull(0, &iw, &ev, false, false);
    reinterpret_cast<RenderCtx*>(ctx)->End2D();
}

struct LocalRenderCtxGuard {
    char mRaw[sizeof(EA::UTFWin::RenderContextImpl)];
    __forceinline LocalRenderCtxGuard(EA::UTFWin::IWindowMgr* mgr) {
        ::new (mRaw) EA::UTFWin::RenderContextImpl(mgr);
    }
    __forceinline ~LocalRenderCtxGuard() {
        reinterpret_cast<EA::UTFWin::Renderable2DBuilder*>(mRaw + 0x7c)->~Renderable2DBuilder();
        reinterpret_cast<EA::UTFWin::Draw2D*>(mRaw + 0x58)->EA::UTFWin::Draw2D::~Draw2D();
    }
    __forceinline EA::UTFWin::RenderContextImpl* Ptr() {
        return reinterpret_cast<EA::UTFWin::RenderContextImpl*>(mRaw);
    }
};

// @ 0x0095a580
void RetailWindowMgr::BuildDisplayList(ListNode* out, RetailWindow* w, RebuildInfoPair* info)
{
    bool go = !(w->mStateBits0 & 4) && ((w->mStateBits0 & 1) != 0 || (w->mFlags & 1) != 0);
    if (info->mLowestDepth > info->mDepth) info->mLowestDepth = info->mDepth;
    if (go) {
        if (w->mStateBits0 & 0x10) {
            EA::UTFWin::DisplayListEntry* e = (EA::UTFWin::DisplayListEntry*)AllocDisplayListEntry();
            {
                LocalRenderCtxGuard ctx(reinterpret_cast<EA::UTFWin::IWindowMgr*>(this));
                ctx.Ptr()->mpRenderableList = &e->mRenderableList;
                RenderWindow(w, ctx.Ptr());
                if (e->mRenderableList.mEntryCount == 0 && w->mpRenderer == 0) {
                    FreeDisplayListEntry((int*)e);
                    w->mpDLEnt = 0;
                } else {
                    e->mpPrevEntry = w->mpDLEnt;
                    e->mbReplace = true;
                    e->mbActive = false;
                    e->mbUseSecondDataSet = false;
                    e->mDepth = static_cast<unsigned short>(info->mDepth);
                    e->mLowestDepth = static_cast<unsigned short>(info->mLowestDepth);
                    e->mpRenderer = reinterpret_cast<EA::UTFWin::IRenderer*>(w->mpRenderer);
                    if (e->mpRenderer != 0) {
                        reinterpret_cast<RendererIface*>(e->mpRenderer)->AddRef();
                        e->mData[0].mCustomState = reinterpret_cast<RendererIface*>(e->mpRenderer)->CreateData(w);
                        e->mData[1].mCustomState = 0;
                    }
                    e->mData[0].mRenderXform = w->mRenderXform;
                    ComputeClip(&e->mData[0].mRenderClip, w);
                    e->mData[0].mShadeColor = w->mGlobalShadeColor;
                    PushBack(out, e);
                    w->mpDLEnt = e;
                }
            }
        } else {
            EA::UTFWin::DisplayListEntry* e = w->mpDLEnt;
            if (e != 0) {
                if (!e->mbReplace || e->mRenderableList.mEntryCount != 0 || e->mpRenderer != 0) {
                    e = (EA::UTFWin::DisplayListEntry*)AllocDisplayListEntry();
                    e->mpPrevEntry = w->mpDLEnt;
                    e->mbReplace = false;
                    e->mbActive = false;
                    e->mDepth = static_cast<unsigned short>(info->mDepth);
                    e->mLowestDepth = static_cast<unsigned short>(info->mLowestDepth);
                    e->mpRenderer = reinterpret_cast<EA::UTFWin::IRenderer*>(w->mpRenderer);
                    if (e->mpRenderer != 0) {
                        reinterpret_cast<RendererIface*>(e->mpRenderer)->AddRef();
                        e->mData[0].mCustomState = reinterpret_cast<RendererIface*>(e->mpRenderer)->CreateData(w);
                        e->mData[1].mCustomState = 0;
                    }
                    e->mbUseSecondDataSet = false;
                    e->mData[0].mRenderXform = w->mRenderXform;
                    ComputeClip(&e->mData[0].mRenderClip, w);
                    e->mData[0].mShadeColor = w->mGlobalShadeColor;
                    PushBack(out, e);
                    w->mpDLEnt = e;
                } else {
                    w->mpDLEnt = 0;
                }
            }
        }

        if (w->mpDLEnt != 0) info->mLowestDepth = 0x7fffffff;
        w->mStateBits0 &= 0xe7;
        w->InvalidationListNode::mpPrev = 0;

        ListNode* head = &w->mChildList;
        if (head->mpPrev != head) {
            info->mDepth++;
            ListNode* n = &w->mChildList;
            _ReadWriteBarrier();
            ListNode* stop = head->mpNext;
            while (n != stop) {
                BuildDisplayList(out, RetailWindow::FromChild(n->mpPrev), info);
                n = n->mpPrev;
            }
            info->mDepth--;
        }
    } else if (!(w->mStateBits0 & 8)) {
        MarkTree(w);
    }
}

// @ 0x0095a820
void ModalWindowList::InsertFront(const ModalWindowPair* value)
{
    ListNode* first = mAnchor.mpNext;
    ModalWindowNode* node = static_cast<ModalWindowNode*>(mAlloc->Alloc(sizeof(ModalWindowNode), 0, mAllocFlags));
    ModalWindowPair* dst = &node->mValue;
    if (dst != 0) {
        dst->mpWindow = value->mpWindow;
        dst->mpCallback = value->mpCallback;
    }
    node->mpNext = first;
    node->mpPrev = first->mpPrev;
    first->mpPrev->mpNext = node;
    first->mpPrev = node;
}

struct MsgListNode;
inline WindowMsg& MsgIter_95a870::operator*() const { return static_cast<MsgListNode*>(mpNode)->mMsg; }
// @ 0x0095a870
MsgList* MsgList::AssignFrom(MsgList* src)
{
    if (this != src) {
        MsgIter_95a870 itDest(mAnchor.mpNext);
        MsgIter_95a870 const itDestEnd(&mAnchor);
        MsgIter_95a870 itSrc(src->mAnchor.mpNext);
        MsgIter_95a870 const itSrcEnd(&src->mAnchor);
        while ((itDest.mpNode != itDestEnd.mpNode) && (itSrc.mpNode != itSrcEnd.mpNode)) {
            *itDest = *itSrc;
            ++itDest;
            ++itSrc;
        }
        if (itSrc.mpNode == itSrcEnd.mpNode)
            EraseRange(itDest, itDestEnd);
        else {
            FalseTag_95a870 tag;
            InsertRange(itDestEnd.mpNode, MakeIter(itSrc.mpNode), MakeIter(itSrcEnd.mpNode), tag);
        }
    }
    return this;
}

// @ 0x0095a8e0
void RetailWindowMgr::SetViewportSize(float vw, float vh)
{
    mMessageQueueLock.Lock(g_mutexTimeout);
    WindowMsg msg;
    msg.mSrc = 0;
    msg.mDst = 0;
    msg.mType = 0x4ecd5687;
    msg.mArgs[0].f = vw;
    msg.mArgs[1].f = vh;
    ListNode* first = mMessageQueue.mAnchor.mpNext;
    MsgListNode* n = static_cast<MsgListNode*>(
        mMessageQueue.mAlloc->Alloc(sizeof(MsgListNode), 0, mMessageQueue.mAllocFlags));
    WindowMsg* pm = &n->mMsg;
    if (pm != 0)
        *pm = msg;
    n->mpNext = first;
    n->mpPrev = first->mpPrev;
    first->mpPrev->mpNext = n;
    first->mpPrev = n;
    mMessageQueueLock.Unlock();
}

// @ 0x0095a980
bool RetailWindowMgr::SendMsg(IWindowIface* src, IWindowIface* win, WindowMsg* m, bool a4)
{
    return SendMsgFull(src, win, m, a4, false);
}

// EA::Thread::AutoMutex.
struct AutoMutex {
    EA::Thread::Mutex& mMutex;
    AutoMutex(EA::Thread::Mutex& m) : mMutex(m) { mMutex.Lock(g_mutexTimeout); }
    ~AutoMutex() { mMutex.Unlock(); }
};

// eastl::list<WindowMsg>::empty, on the anchor node.
static inline bool IsEmpty(const ListNode& a) { return a.mpNext == &a; }

// eastl::list<WindowMsg>::push_back.
static inline void PushBackMsg(MsgList& list, const WindowMsg& value)
{
    MsgListNode* n = static_cast<MsgListNode*>(list.mAlloc->Alloc(sizeof(MsgListNode), 0, list.mAllocFlags));
    ::new (&n->mMsg) WindowMsg(value);
    n->mpNext = &list.mAnchor;
    n->mpPrev = list.mAnchor.mpPrev;
    list.mAnchor.mpPrev->mpNext = n;
    list.mAnchor.mpPrev = n;
}

// eastl::list<WindowMsg>::splice(pos, x, i): moves the node at `i` before `pos`.  The iterators are by value.
static inline void SpliceOne(NodeWrap4 pos, NodeWrap4 i)
{
    ListNode* first = i.p;
    ListNode* second = first->mpNext;
    if (pos.p != first && pos.p != second)
        SpliceRange(pos.p, first, second);
}

// @ 0x0095a9a0
void RetailWindowMgr::PostMsg(IWindowIface* src, IWindowIface* dst, const WindowMsg* m)
{
    AutoMutex lock(mMessageQueueLock);
    if (IsEmpty(mMessageQueueFree.mAnchor)) {
        PushBackMsg(mMessageQueue, *m);
    } else {
        SpliceOne(NodeWrap4(&mMessageQueue.mAnchor), NodeWrap4(mMessageQueueFree.mAnchor.mpNext));
        static_cast<MsgListNode*>(mMessageQueue.mAnchor.mpPrev)->mMsg = *m;
        mMessageFreeCount--;
    }
    WindowMsg& msg = static_cast<MsgListNode*>(mMessageQueue.mAnchor.mpPrev)->mMsg;
    msg.mSrc = src;
    msg.mDst = dst;
}

// @ 0x0095aa80
void RetailWindowMgr::ProcessMessages()
{
    MsgList current(GetDefaultAllocator_009512c0());   // the message being handled
    MsgList recycled(GetDefaultAllocator_009512c0());  // handled nodes, for mMessageQueueFree
    int nRecycled = 0;

    mMessageQueueLock.Lock(g_mutexTimeout);
    mMessageQueueActive.splice(&mMessageQueueActive.mAnchor, mMessageQueue);
    uint32_t nFreeCount = mMessageFreeCount;
    mMessageQueueLock.Unlock();

    SendEventNode* const pSendChain = mpSendChain;
    mpSendChain = 0;

    while (!mMessageQueueActive.empty()) {
        current.splice(current.end(), mMessageQueueActive, mMessageQueueActive.begin());
        WindowMsg& msg = current.back();
        if (mpMessageHook)
            mpMessageHook->Notify(1, 0, &msg);

        char bHandled;
        if (msg.mDst)
            bHandled = DispatchMsgToWindow(static_cast<RetailWindow*>(msg.mDst), &msg, 0);
        else
            bHandled = ProcessSystemMsg(&msg, 1);

        if (mpMessageHook)
            mpMessageHook->Notify(bHandled ? 4 : 5, 0, &msg);

        if (nFreeCount + nRecycled < 16) {
            recycled.splice(recycled.begin(), current, --current.end());
            ++nRecycled;
        } else {
            current.pop_back();
        }
    }

    if (!recycled.empty()) {
        mMessageQueueLock.Lock(g_mutexTimeout);
        mMessageQueueFree.splice(mMessageQueueFree.mAnchor.mpNext, recycled);
        mMessageFreeCount += nRecycled;
        mMessageQueueLock.Unlock();
    }

    for (int i = 0; i < 10; i++) {
        InputContextEntry& context = mContexts[i];
        if (context.mPendingMsg.mType != 0) {
            WindowMsg msg = context.mPendingMsg;
            context.mPendingMsg.mType = 0;
            ProcessSystemMsg(&msg, 0);
        }
    }

    mTickIter = mTickableWindows.mAnchor.mpNext;
    while (mTickIter != &mTickableWindows.mAnchor) {
        RetailWindow* const pWindow = RetailWindow::FromTick(mTickIter);
        SendMsgFull(0, pWindow, &WindowMsg(0xc), false, false);  // the tick message; a named local is filled in too early
        if (mTickWindowRemoved)
            mTickWindowRemoved = 0;
        else
            mTickIter = mTickIter->mpNext;
    }

    mpSendChain = pSendChain;
}

// @ 0x0095add0
void RetailWindowMgr::AttachWindow(RetailWindow* w)
{
    w->mStateBits0 &= 0xef;
    w->mpWinMgr = this;
    w->mpDLEnt = 0;
    w->TickListNode::mpPrev = 0;
    w->InvalidationListNode::mpPrev = 0;
    w->RenderStateListNode::mpPrev = 0;
    w->mInstanceId = mNextInstanceId;
    mNextInstanceId++;
    w->mStateBits0 &= 0x9f;
    InvalidateWindowLayout(w);
    if (!(w->mStateBits0 & 0x14)) {
        w->mStateBits0 |= 0x10;
        if (w->mpDLEnt == 0) {
            InvalidateDisplayListOrdering();
        } else {
            ListNode* node = static_cast<InvalidationListNode*>(w);
            ListNode* anchor = &mInvalidatedWindows.mAnchor;
            node->mpPrev = anchor->mpPrev;
            node->mpNext = anchor;
            anchor->mpPrev = node;
            node->mpPrev->mpNext = node;
        }
    }
    InvalidateWindowCachedTransforms(w);
    InvalidateWindowCachedShade(w);
    if ((w->mStateBits1 & 1) != 0 || (w->mFlags & 8) != 0) {
        if (w->TickListNode::mpPrev == 0) {
            ListNode* node = static_cast<TickListNode*>(w);
            ListNode* anchor = &mTickableWindows.mAnchor;
            node->mpPrev = anchor->mpPrev;
            node->mpNext = anchor;
            anchor->mpPrev = node;
            node->mpPrev->mpNext = node;
        }
    } else {
        if (w->TickListNode::mpPrev != 0)
            RemoveTickableWindowExt(w);
    }
    InvalidateDisplayListOrdering();

    ListNode* head = &w->mChildList;
    for (ListNode* n = head->mpNext; n != head; n = n->mpNext)
        AttachWindow(RetailWindow::FromChild(n));

    IWindowIface* iw = w;
    WindowMsg m;
    m.mType = 0x11;
    SendMsgFull(iw, iw, &m, false, false);
    m.mType = 0xe;
    m.mArgs[0].u = 0xffffffff;
    SendMsgFull(iw, iw, &m, false, false);
}

// @ 0x0095af00
void EA::UTFWin::WindowMgr::UpdateWindowCachedTransforms(EA::UTFWin::Window& w)
{
    ((RetailWindowMgr*)this)->UpdateRenderState((RetailWindow*)&w, 0, 0);
}

// @ 0x0095af20
bool RetailWindowMgr::SetFocusWindow(IWindowIface* w, ModalCallbackIface* cb)
{
    if (w != 0) {
        if (!IsModalSlot(w)) {
            if (mModalWindow.mpWindow != 0)
                mModalWindowQueue.InsertFront(&mModalWindow);
            mModalWindow.mpCallback = cb;
            mModalWindow.mpWindow = w;
            IWindowIface* parent = w->GetParent();
            if (parent != 0) {
                w->SetFlag(0x40, 1);
                w->GetParent()->ChildToFront(w);
                SetFocusSlot(0, w);
            }
            if (mModalWindow.mpCallback != 0)
                mModalWindow.mpCallback->OnBeginModal(w);
            return true;
        }
    }
    return false;
}

// @ 0x0095afd0
void MsgList::Swap(MsgList& other)
{
    if (mAlloc == other.mAlloc && mAllocFlags == other.mAllocFlags) {
        ListUnlink((int*)this, (int*)&other);
        return;
    }
    MsgList tmp(*this);
    AssignFrom(&other);
    other.AssignFrom(&tmp);
}

// @ 0x0095b080
bool RetailWindowMgr::SetMainWindow(IWindowIface* w, char release)
{
    bool bResult = true;
    RetailWindow* const pWindow = static_cast<RetailWindow*>(w);

    if (mpMainWindow.p != pWindow) {
        if (mpMainWindow.p) {
            for (int i = 0; i < 10; i++) {
                InputContextEntry& context = mContexts[i];
                context.mpFocus = 0;
                context.mpHiddenFocus = 0;
                context.mpCaptureTarget = 0;
                context.mPendingMsg.mType = 0;
            }
            DetachWindow(mpMainWindow.p);

            RefPtr<RetailWindow> pOldWindow(mpMainWindow.Detach());
            if (release)
                pOldWindow->Shutdown();
        }

        mpMainWindow = pWindow;

        if (pWindow) {
            AttachWindow(pWindow);
            if (pWindow->Init()) {
                EA::RectT<float> area;
                area.mLeft = 0.0f;
                area.mTop = 0.0f;
                area.mRight = mHalfViewportW * g_01470f1c;
                area.mBottom = mHalfViewportH * g_01470f1c;
                pWindow->SetArea(area);
                for (int i = 0; i < 10; i++)
                    SetFocusSlot(i, pWindow);
            } else {
                DetachWindow(pWindow);
                bResult = false;
            }
        }
    }
    return bResult;
}

extern "C" void __cdecl FUN_0074d2e9(...);
struct il2c_vc0_s0095b290 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s0095b290 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int);
};
extern "C" unsigned char g_01440688[];
struct C_009221b0_s0095b290 { void FUN_009221b0(unsigned int); };
struct C_00922270_s0095b290 { int FUN_00922270(); };
// @ 0x0095b290
void RetailWindowMgr::FlushMessageQueue()
{
    int t1005 = (int)this + 1624;
    ((EA::Thread::Mutex*)((C_009221b0_s0095b290*)t1005))->Lock(*(unsigned int const*)g_01440688);
    int t1010 = (int)this + 228;
    ((MsgList*)t1010)->Swap(*(MsgList*)((int)this + 212));
    ((EA::Thread::Mutex*)((C_00922270_s0095b290*)t1005))->Unlock();
    int t1020 = *(int*)t1010;
    if (t1020 != t1010) {
        do {
            if (*(int*)((char*)t1020 + 16) == ((int)&FUN_0074d2e9)) {
                if (*(int*)((char*)t1020 + 24) != 0) {
                    ((il2c_vc0_s0095b290*)*(volatile int*)((char*)t1020 + 24))->s1();
                }
            }
            t1020 = *(int*)t1020;
        } while (t1020 != t1010);
    }
    int t1027 = *(int*)t1010;
    if (t1027 != t1010) {
        do {
            int t1030 = t1027;
            t1027 = *(int*)t1027;
            ((il2c_vc1_s0095b290*)*(int*)((char*)t1010 + 8))->s3(t1030, 36);
        } while (t1027 != t1010);
    }
    *(int*)t1010 = t1010;
    *(int*)((char*)t1010 + 4) = t1010;
}

static inline void PopFront_b310(ListNode* a)
{
    ListNode* n = a->mpNext;
    n->mpNext->mpPrev = a;
    a->mpNext = a->mpNext->mpNext;
    if (n != a) { n->mpPrev = 0; n->mpNext = 0; }
}

static inline void PopBack_b310(ListNode* a)
{
    ListNode* n = a->mpPrev;
    n->mpPrev->mpNext = a;
    a->mpPrev = a->mpPrev->mpPrev;
    if (n != a) { n->mpPrev = 0; n->mpNext = 0; }
}

static inline RetailWindow* FromInvalidation_b310(ListNode* n)
{
    return (reinterpret_cast<char*>(n) - 8) ? reinterpret_cast<RetailWindow*>(reinterpret_cast<char*>(n) - 0x10) : 0;
}

static inline RetailWindow* FromRenderState_b310(ListNode* n)
{
    return (reinterpret_cast<char*>(n) - 0x18) ? reinterpret_cast<RetailWindow*>(reinterpret_cast<char*>(n) - 0x20) : 0;
}

__declspec(align(4)) struct LocalRenderCtxGuard_b310 {
    char mRaw[sizeof(EA::UTFWin::RenderContextImpl)];
    __forceinline LocalRenderCtxGuard_b310(EA::UTFWin::IWindowMgr* mgr) {
        ::new (mRaw) EA::UTFWin::RenderContextImpl(mgr);
    }
    __forceinline ~LocalRenderCtxGuard_b310() {
        reinterpret_cast<EA::UTFWin::Renderable2DBuilder*>(mRaw + 0x7c)->~Renderable2DBuilder();
        reinterpret_cast<EA::UTFWin::Draw2D*>(mRaw + 0x58)->EA::UTFWin::Draw2D::~Draw2D();
    }
    __forceinline EA::UTFWin::RenderContextImpl* Ptr() {
        return reinterpret_cast<EA::UTFWin::RenderContextImpl*>(mRaw);
    }
};

static inline void PushBack_b310(ListNode* a, ListNode* n, bool dead)
{
    n->mpPrev = a->mpPrev;
    n->mpNext = a;
    a->mpPrev = n;
    ListNode* volatile keepP = n;
    if (dead) FreeDisplayListEntries((DLNode*)(reinterpret_cast<ListNode*>(const_cast<ListNode**>(&keepP))));
    n->mpPrev->mpNext = n;
}

static inline void SpliceAll_b310(ListNode* dst, ListNode* first, ListNode* last, bool dead)
{
    ListNode* volatile keepPos = dst;
    if (dead) FreeDisplayListEntries((DLNode*)(reinterpret_cast<ListNode*>(const_cast<ListNode**>(&keepPos))));
    if (first != last) {
        ListNode* tail = dst->mpPrev;
        ListNode* lastPrev = last->mpPrev;
        tail->mpNext = first;
        first->mpPrev = tail;
        lastPrev->mpNext = dst;
        dst->mpPrev = lastPrev;
        last->mpNext = last;
        last->mpPrev = last;
    }
}

// @ 0x0095b310
void RetailWindowMgr::UpdateVisuals()
{
    ListNode builtList;
    builtList.mpPrev = &builtList;
    builtList.mpNext = &builtList;
    if (mpMainWindow)
        UpdateRenderState(mpMainWindow, 0, 0);
    bool hasPending = false;
    bool partialUpdate = false;
    if (mbDisplayListOrderInvalidated != 0) {
        mbDisplayListOrderInvalidated = 0;
        if (mpMainWindow) {
            RebuildInfoPair info;
            info.mDepth = 0;
            info.mLowestDepth = 0;
            BuildDisplayList(&builtList, mpMainWindow, &info);
        }
        ListNode* inv = &mInvalidatedWindows.mAnchor;
        ClearLinks(inv);
        inv->mpPrev = inv;
        inv->mpNext = inv;
        hasPending = true;
    } else {
        ListNode* inv = &mInvalidatedWindows.mAnchor;
        if (inv->mpPrev != inv) {
            partialUpdate = true;
            do {
                RetailWindow* w = FromInvalidation_b310(mInvalidatedWindows.mAnchor.mpNext);
                PopFront_b310(&mInvalidatedWindows.mAnchor);
                w->mStateBits0 &= 0xef;
                w->InvalidationListNode::mpPrev = 0;
                EA::UTFWin::DisplayListEntry* e = (EA::UTFWin::DisplayListEntry*)AllocDisplayListEntry();
                {
                    LocalRenderCtxGuard_b310 ctx(reinterpret_cast<EA::UTFWin::IWindowMgr*>(this));
                    ctx.Ptr()->mpRenderableList = &e->mRenderableList;
                    RenderWindow(w, ctx.Ptr());
                    e->mpPrevEntry = w->mpDLEnt;
                    e->mbReplace = true;
                    e->mbActive = false;
                    e->mDepth = w->mpDLEnt->mDepth;
                    e->mLowestDepth = w->mpDLEnt->mLowestDepth;
                    e->mpRenderer = reinterpret_cast<EA::UTFWin::IRenderer*>(w->mpRenderer);
                    if (e->mpRenderer) {
                        reinterpret_cast<RendererIface*>(e->mpRenderer)->AddRef();
                        e->mData[0].mCustomState = reinterpret_cast<RendererIface*>(e->mpRenderer)->CreateData(w);
                        e->mData[1].mCustomState = 0;
                    }
                    e->mbUseSecondDataSet = false;
                    e->mData[0].mRenderXform = w->mRenderXform;
                    ComputeClip(&e->mData[0].mRenderClip, w);
                    e->mData[0].mShadeColor = w->mGlobalShadeColor;
                    PushBack(&builtList, e);
                    if (e->mRenderableList.mEntryCount == 0 && w->mpDLEnt->mpRenderer == 0)
                        w->mpDLEnt = 0;
                    else
                        w->mpDLEnt = e;
                }
            } while (inv->mpPrev != inv);
            hasPending = true;
        }
    }
    ListNode condemnedList;
    condemnedList.mpPrev = &condemnedList;
    condemnedList.mpNext = &condemnedList;
    mDisplayUpdateLock.Lock(g_mutexTimeout);
    ListNode* rsl = &mRenderStateUpdateWindows.mAnchor;
    if (rsl->mpPrev != rsl) {
        _ReadWriteBarrier();
        do {
            RetailWindow* w = FromRenderState_b310(mRenderStateUpdateWindows.mAnchor.mpPrev);
            PopBack_b310(rsl);
            w->RenderStateListNode::mpPrev = 0;
            EA::UTFWin::DisplayListEntry* e = w->mpDLEnt;
            if (e) {
                EA::UTFWin::DisplayListEntry::RenderData* d = &e->mData[!e->mbUseSecondDataSet];
                if (e->mpRenderer) {
                    if (d->mCustomState)
                        reinterpret_cast<RendererIface*>(e->mpRenderer)->FreeData(d->mCustomState);
                    d->mCustomState = reinterpret_cast<RendererIface*>(e->mpRenderer)->CreateData(w);
                }
                d->mRenderXform = w->mRenderXform;
                ComputeClip(&d->mRenderClip, w);
                d->mShadeColor = w->mGlobalShadeColor;
                e->mbUseSecondDataSet = !e->mbUseSecondDataSet;
            }
        } while (rsl->mpPrev != rsl);
    }
    SwapLists(&mCondemnedDisplayList.mAnchor, &condemnedList);
    if (hasPending) {
        bool patched = false;
        if (*const_cast<volatile uint8_t*>(&mbDisplayListPending) != 0) {
            if (*const_cast<volatile uint8_t*>(&mbDisplayListPendingUpdate) == 0 && partialUpdate) {
                PatchDisplayList(&mPendingDisplayList.mAnchor, &builtList, &condemnedList);
                partialUpdate = false;
                patched = true;
            } else {
                for (ListNode* it = builtList.mpNext; it != &builtList; it = it->mpNext) {
                    EA::UTFWin::DisplayListEntry* e = static_cast<EA::UTFWin::DisplayListEntry*>(it);
                    EA::UTFWin::DisplayListEntry* p = e->mpPrevEntry;
                    if (p && !p->mbActive) {
                        e->mpPrevEntry = p->mpPrevEntry;
                        if (p->mbReplace && !e->mbReplace) {
                            e->mbReplace = true;
                            e->mRenderableList.Swap(p->mRenderableList);
                        }
                        ListNode* prev = p->mpPrev;
                        _ReadWriteBarrier();
                        ListNode* next = p->mpNext;
                        prev->mpNext = next;
                        next->mpPrev = prev;
                        p->mpNext = 0;
                        _ReadWriteBarrier();
                        p->mpPrev = 0;
                        PushBack_b310(&condemnedList, p, !hasPending);
                    }
                }
                if (partialUpdate) {
                    SpliceAll_b310(&builtList, mPendingDisplayList.mAnchor.mpNext, &mPendingDisplayList.mAnchor, !hasPending);
                }
            }
        }
        if (!patched) {
            SpliceAll_b310(&condemnedList, mPendingDisplayList.mAnchor.mpNext, &mPendingDisplayList.mAnchor, !hasPending);
            SwapLists(&mPendingDisplayList.mAnchor, &builtList);
        }
        SpliceAll_b310(&condemnedList, mCondemnedDisplayList.mAnchor.mpNext, &mCondemnedDisplayList.mAnchor, !hasPending);
        mbDisplayListPending = 1;
        mbDisplayListPendingUpdate = partialUpdate;
    }
    mDisplayUpdateLock.Unlock();
    DestroyDisplayList(&condemnedList);
    ClearLinks(&condemnedList);
    condemnedList.mpPrev = 0;
    condemnedList.mpNext = 0;
    ClearLinks(&builtList);
}

// @ 0x0095b860
void RetailWindowMgr::Shutdown()
{
    FUN_00962be0();
    FlushMessageQueue();
    SetMainWindowSlot(0, 1);
    SetCanvasCallbackSlot(0);
    SetMsgDebugHookSlot(0);
    DestroyDisplayList(&mDisplayList.mAnchor);
    DestroyDisplayList(&mPendingDisplayList.mAnchor);
    DestroyDisplayList(&mCondemnedDisplayList.mAnchor);
}

// @ 0x0095b8c0
RetailWindowMgr::~RetailWindowMgr()
{
    Shutdown();
}

// @ 0x0095ba70
__declspec(noinline) uint32_t __cdecl GetMessageMask(uint32_t msgType)
{
    if (msgType < 0x1d)
        return g_messageMaskTable[msgType];
    return 0x80;
}

// @ 0x0095ba90
void EA::UTFWin::RenderableListChunk::Swap(EA::UTFWin::RenderableListChunk& other)
{
    RenderableListChunk* savedNext = mNext;
    RenderableListChunk* otherNext = other.mNext;
    other.mNext = savedNext;
    mNext = otherNext;

    unsigned int savedCount = mEntryCount;
    unsigned int otherCount = other.mEntryCount;
    other.mEntryCount = savedCount;
    mEntryCount = otherCount;

    int n;
    if (mEntryCount > other.mEntryCount)
        n = mEntryCount;
    else
        n = other.mEntryCount;
    while (n > 0) {
        --n;
        IRenderable* a = mEntries[n].mpRenderable;
        IRenderable* ao = other.mEntries[n].mpRenderable;
        IShader* bo = other.mEntries[n].mpShader;
        other.mEntries[n].mpRenderable = a;
        IShader* b = mEntries[n].mpShader;
        other.mEntries[n].mpShader = b;
        mEntries[n].mpRenderable = ao;
        mEntries[n].mpShader = bo;
    }
}

namespace EA { namespace UTFWin { class IWindowMgr; }}
EA::UTFWin::IWindowMgr* gUTFWinManager;  // 0x0166b18c
namespace EA { namespace UTFWin { extern "C" EA::UTFWin::IWindowMgr* GetManager_00957f30() throw(...); }}

// @ 0x00957f30
EA::UTFWin::IWindowMgr* EA::UTFWin::GetManager_00957f30()
{
    return gUTFWinManager;
}
