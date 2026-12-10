// src/game/UTFSpore_Win32/Window.cpp -- EA::UTFWin::Window and cGetChildWindowCache.
// Object file: UTFSpore_Win32/Window.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/COM/IUnknown32.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/IRenderer.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/ISerializer.h"
#include "EA/UTFWin/IShader.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Point2DT.h"
#include "EA/UTFWin/WindowIterator.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/SerItem.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/Transform.h"
#include "EA/UTFWin/WinProcListMarshaller.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/UTFWin/WindowNode.h"
#include "EA/UTFWin/cGetChildWindowCache.h"
#include "eastl/list.h"
#include "eastl/string.h"

#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedDecrement)

using EA::UTFWin::Transform;

struct WindowLayout;
struct UserDataNode;
struct ChildCacheNode;

// Retail relocated globals and CRT/EASTL helpers (addresses in comments).
extern "C" void* sWinProcPoolVtable[];                                                  // 0x0143e104
extern "C" EA::UTFWin::SerTypeInfo* sSerTypeTable[];                                    // 0x0154eea0
extern "C" EA::UTFWin::IWinProc sDeletedWinProcSentinel;                                // 0x0154ef48
extern "C" UserDataNode* sEmptyUserDataBuckets[];                                       // 0x0154df28
extern "C" ChildCacheNode* sEmptyChildCacheBuckets[];                                   // 0x0154df28
extern "C" ChildCacheNode sEndBucketSentinel;                                           // sentinel -1
extern "C" wchar_t sEmptyStringBuf[];                                                   // 0x01667bac
extern "C" wchar_t sEmptyStringEnd[];                                                   // 0x01667bae
extern void (*gOperatorDeleteThunk)(void*);                                             // 0x016f4aec (IAT operator delete)

extern "C" void* __cdecl operator_new_size(unsigned int, const char*, int, int, const char*, int);
extern "C" void __stdcall SpliceIntrusiveList(void* pos, void* first, void* last);      // 0x008fe6d0
extern EA::Allocator::ICoreAllocator* GetDefaultUTFWinAllocator();                      // 0x009512c0
extern void* GetWinProcPoolHeap(int blockSize, int blockCount);                         // 0x009512c0
extern bool CompareWideStringEqual(eastl::string16* str, const wchar_t* text);           // 0x006ab760
extern int IntersectRects(EA::RectT<float>* dst, const EA::RectT<float>* a, const EA::RectT<float>* b); // 0x00634b60

static const EA::COM::InterfaceId kIID_IWindow       = static_cast<EA::COM::InterfaceId>(0xee3f516e);
static const EA::COM::InterfaceId kIID_ISerializable = static_cast<EA::COM::InterfaceId>(0xeec58382);
static const EA::COM::InterfaceId kIID_Window        = static_cast<EA::COM::InterfaceId>(0xeeee8218);
static const EA::COM::InterfaceId kIID_IWinProc      = static_cast<EA::COM::InterfaceId>(0x2f009dd0);
static const EA::COM::InterfaceId kIID_IHitTestable  = static_cast<EA::COM::InterfaceId>(0x019c46fb);

namespace EA {
namespace UTFWin {
struct DrawParams {
  int mState;
  unsigned int mUnused;
  unsigned int mFillColor;
  unsigned int mShadeColor;
};
}  // namespace UTFWin
}  // namespace EA

typedef EA::UTFWin::IWindow IRetailWindow;
struct WindowLayout;

// Retail Window::mWinProcPool (0x20 bytes at Window + 0x44).
struct WinProcPool {
  void* mpVtable;               // +0x00
  unsigned int mState[7];       // +0x04..+0x1f

  void Init(void* heap);        // 0x00925f30
  void Shutdown();              // 0x00925d60
  void Destroy();               // 0x00925e60
};

// Retail Window::mWinProcList node and container (0x10 bytes at Window + 0x64).
struct WinProcNode;
struct WinProcNodeBase {
  WinProcNode* mpNext;          // +0x00
  WinProcNode* mpPrev;          // +0x04
};
struct WinProcNode : WinProcNodeBase {
  EA::UTFWin::IWinProc* mpProc; // +0x08
  unsigned int mEventMask;      // +0x0c
};
struct WinProcList {
  WinProcNodeBase mAnchor;                      // +0x00
  EA::Allocator::ICoreAllocator* mpAllocator;   // +0x08
  unsigned int mAllocFlags;                     // +0x0c

  void Destroy() {
    WinProcNodeBase* head = &mAnchor;
    WinProcNode* it = mAnchor.mpNext;
    while (it != head) {
      WinProcNode* cur = it;
      it = it->mpNext;
      mpAllocator->Free(cur, sizeof(WinProcNode));
    }
  }
};

// Retail Window::mUserData hash_map (0x20 bytes at Window + 0x1ec).
struct UserDataNode {
  unsigned int mKey;                  // +0x00
  EA::COM::IUnknown32* mpValue;       // +0x04
  UserDataNode* mpNext;               // +0x08
};
struct UserDataMap {
  unsigned int mFunctors;             // +0x00
  UserDataNode** mpBucketArray;       // +0x04
  unsigned int mnBucketCount;         // +0x08
  unsigned int mnElementCount;        // +0x0c
  float mfMaxLoadFactor;              // +0x10
  float mfGrowthFactor;               // +0x14
  unsigned int mnNextResize;          // +0x18
  unsigned int mAllocator;            // +0x1c

  void FindNode(UserDataNode** outNode, const unsigned int* key);   // 0x00645ed0
  void InsertKey(UserDataNode** outIter, const unsigned int* key, int zero); // 0x009615c0
  EA::COM::IUnknown32** GetOrInsert(const unsigned int* key);       // 0x00962100
  void EraseKey(const unsigned int* key);                           // 0x009621xx
  void FreeBuckets(UserDataNode** buckets, unsigned int count);     // 0x00961d60
  void Destroy() {
    FreeBuckets(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1)
      operator delete(mpBucketArray);
  }
};

// Retail cGetChildWindowCache hashtable (0x24 bytes).
struct ChildCacheNode {
  IRetailWindow* mpKeyWindow;         // +0x00
  unsigned int mKeyId;                // +0x04
  IRetailWindow* mpWindow;            // +0x08
  IRetailWindow* mpWindowParent;      // +0x0c
  ChildCacheNode* mpNext;             // +0x10
  unsigned int mAlignSlot;            // +0x14 (0x18-byte node stride)
};
#pragma pack(push, 4)
struct ChildCacheIter {
  ChildCacheNode* mpNode;
  ChildCacheNode** mpBucket;
  ChildCacheIter() {}
  ChildCacheIter(const ChildCacheIter& o) throw() : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};
static __forceinline ChildCacheIter MakeChildCacheIter(ChildCacheNode* n, ChildCacheNode** b)
{
  ChildCacheIter r;
  r.mpNode = n;
  r.mpBucket = b;
  return r;
}
struct ChildCacheTrueType {};
struct ChildCacheInfo {
  IRetailWindow* mpWindow;
  IRetailWindow* mpWindowParent;
  ChildCacheInfo() : mpWindow(0), mpWindowParent(0) {}
  ~ChildCacheInfo();
};
struct ChildCacheKey64 {
  unsigned __int64 val;
};
struct ChildCacheValue {
  unsigned __int64 first;
  ChildCacheInfo second;
  ChildCacheValue(unsigned __int64 k) : first(k), second() {}
};
struct ChildCacheInsertResult {
  ChildCacheIter first;
  bool second;
};
#pragma pack(pop)
struct ChildCacheTable {
  unsigned int mFunctors;                         // +0x00
  ChildCacheNode** mpBucketArray;                 // +0x04
  unsigned int mnBucketCount;                     // +0x08
  unsigned int mnElementCount;                    // +0x0c
  union {
    eastl::prime_rehash_policy mRehashPolicy;
    struct {
      float mfMaxLoadFactor;                          // +0x10
      float mfGrowthFactor;                           // +0x14
      unsigned int mnNextResize;                      // +0x18
    };
  };
  union {
    EA::Allocator::EASTLCoreAllocator mAllocator;
    struct {
      EA::Allocator::ICoreAllocator* mpAllocator;     // +0x1c
      unsigned int mAllocFlags;                       // +0x20
    };
  };

  ChildCacheNode* CloneNode(const ChildCacheNode* src);                                  // 0x00961680
  ChildCacheTable* CopyFrom(const ChildCacheTable* src);                                 // 0x00961b40
  void FreeBuckets(ChildCacheNode** buckets, unsigned int count);                        // 0x00961db0
  ChildCacheInsertResult* DoInsertValue(ChildCacheInsertResult* out, const ChildCacheValue& val, ChildCacheTrueType) throw();  // 0x00961c80
  ChildCacheIter* EraseNode(ChildCacheIter* outIter, ChildCacheNode* node, ChildCacheNode** bucket); // 0x00962180
  ChildCacheIter* EraseNode(ChildCacheIter* outIter, ChildCacheIter iter);               // 0x00962180
  void FindBucketIter(ChildCacheIter* outIter, ChildCacheKey64* key);              // 0x00a7bf40
  IRetailWindow* GetChild(IRetailWindow* root, unsigned int id, bool recursive);         // 0x00962360
  IRetailWindow* GetWindowChild(IRetailWindow* root, unsigned int id, bool recursive);   // 0x0095fcc0
  void RemoveWindow(IRetailWindow* win);                                                 // 0x009625f0
  void Reset();                                                                          // 0x00962950
  void Rehash(unsigned int newCount);                                                    // 0x009605a0
};
extern ChildCacheTable sGetChildWindowCache;                                             // 0x0166b190

typedef EA::Point2DT<float> Point2F;

// Retail 4x4 transform helper matching EA::UTFWin::Transform (0x44 bytes).
struct RetailTransform {
  float mMatrix[16];                                                  // +0x00
  EA::UTFWin::Transform::Type mType;                                  // +0x40

  void SetIdentity();                                                 // 0x0095e7a0
  void Invert();                                                      // 0x0095f620
  float* TransformPoint3(float* out, const float* in);                // 0x0095eeb0
  float* TransformPoint3NoTrans(float* out, const float* in);         // 0x0095efb0
  float* TransformPoint4(float* out, const float* in);                // 0x0095f1c0
};

// Complete 71-slot retail IWindow vtable (dev EA/UTFWin/IWindow.h omits slots 4..70).

// Retail child list with its out-of-line destructor (eastl::intrusive_list_base::~intrusive_list_base).
struct ChildListRetail : public eastl::intrusive_list<eastl::intrusive_list_node> {
  void Destroy();                                         // 0x00620230
};

// Dev-only base destructors that retail inlines as empty.
inline EA::UTFWin::ISerializable::~ISerializable() {}
inline EA::UTFWin::IWindow::~IWindow() {}
inline EA::UTFWin::WindowNode::~WindowNode() {}

// Retail EA::UTFWin::Window layout (0x20c bytes; dev EA/UTFWin/Window.h is 0x1f8 with different field order).
struct WindowLayout : public EA::UTFWin::ISerializable,   // +0x00
                      public IRetailWindow,               // +0x04
                      public EA::UTFWin::WindowNode {     // +0x08..+0x27
  volatile long mRefCount;                                // +0x28
  unsigned int mFlags;                                    // +0x2c
  union {
    unsigned char mStateBits0;                            // +0x30
    struct {
      unsigned char mStateBits0_0 : 1;
      bool mbAncestorClip : 1;
      bool mbClipChild : 1;
      unsigned char mStateBits0_3 : 1;
      unsigned char mbQueued : 1;
    };
  };
  union {
    unsigned char mStateBits1;                            // +0x31
    struct {
      unsigned char mStateBits1_0 : 1;
      unsigned char mStateBits1_1 : 1;
      unsigned char mStateBits1_2 : 1;
      bool mbDrawableRequiresHitTest : 1;
    };
  };
  unsigned char mStateBits2;                              // +0x32
  unsigned char mStateBits3;                              // +0x33
  EA::UTFWin::WindowMgr* mpWinMgr;                        // +0x34
  WindowLayout* mpWinParent;                              // +0x38
  ChildListRetail mChildList;                             // +0x3c..+0x43
  WinProcPool mWinProcPool;                               // +0x44..+0x63
  WinProcList mWinProcList;                               // +0x64..+0x73
  int mProcIterDepth;                                     // +0x74
  EA::UTFWin::DisplayListEntry* mpDLEnt;                  // +0x78
  unsigned int mInstanceId;                               // +0x7c
  unsigned int mId;                                       // +0x80
  unsigned int mCommandId;                                // +0x84
  EA::RectT<float> mPhysicalArea;                         // +0x88..+0x97
  EA::RectT<float> mArea;                                 // +0x98..+0xa7
  unsigned int mCursor;                                   // +0xa8
  int mState;                                             // +0xac
  eastl::string16 mText;                                  // +0xb0..+0xbf
  unsigned int mTextStyle;                                // +0xc0
  RetailTransform mLocalXform;                            // +0xc4..+0x107
  RetailTransform mInvLocalXform;                         // +0x108..+0x14b
  RetailTransform mRenderXform;                           // +0x14c..+0x18f
  RetailTransform mInvGlobalXform;                        // +0x190..+0x1d3
  unsigned int mGlobalShadeColor;                         // +0x1d4
  unsigned int mShadeColor;                               // +0x1d8
  unsigned int mFillColor;                                // +0x1dc
  EA::UTFWin::IDrawable* mpFillDrawable;                  // +0x1e0
  EA::UTFWin::IShader* mpShader;                          // +0x1e4
  EA::UTFWin::IRenderer* mpRenderer;                      // +0x1e8
  UserDataMap mUserData;                                  // +0x1ec..+0x20b

  // Primary vtable (ISerializable + Window slots 6..9)
  virtual int AddRef();                                   // 0x0095f990
  virtual int Release();                                  // 0x0095f9a0
  virtual ~WindowLayout();                                // 0x00962740
  virtual bool Init();                                    // slot 6
  virtual bool Shutdown();                                // 0x00961e80
  virtual bool DoMessage(EA::UTFWin::Message const& msg); // 0x00960410
  virtual bool OnRebuild(EA::UTFWin::RenderContext& rc);  // 0x00960310

  // IWindow virtual overrides (secondary base at +0x04)
  virtual IRetailWindow* GetParent();                     // 0x0095f9d0
  virtual void SetFillColor(unsigned int color);          // 0x0095fa60
  virtual bool IsChild(IRetailWindow* other);             // 0x0095fad0
  virtual int HasFocus(int context) const;                      // 0x0095fb20
  virtual int HasCapture(int context) const;                    // 0x0095fb60
  virtual void SetState(int state);                       // 0x0095fd60
  virtual void SetShadeColor(unsigned int color);         // 0x0095fdc0
  virtual void SetCursor(unsigned int cursor);            // 0x00960020
  virtual void SetRenderer(EA::UTFWin::IRenderer* p);     // 0x00960050
  virtual void Invalidate();                              // 0x009600a0
  virtual void InvalidateTransform();                     // 0x009600d0
  virtual Point2F WindowToScreen(Point2F pt);                  // 0x00960100
  virtual EA::UTFWin::WindowIterator ChildLocate(IRetailWindow* child); // 0x009601e0
  virtual void ChildDelete(IRetailWindow* child);         // 0x00960230
  virtual void ChildDeleteAll();                          // 0x00960280
  virtual bool Resend(EA::UTFWin::Message const& msg);    // 0x009602c0
  virtual bool Notify(EA::UTFWin::Message const& msg);    // 0x009602f0
  virtual void SetFill(EA::UTFWin::IDrawable* drawable);  // 0x00960f20
  virtual bool IsPointInWindow(Point2F pt);         // 0x00960fe0
  virtual bool ScreenToWindow(Point2F pt, Point2F& out); // 0x00961150
  virtual Point2F ScreenToWindow(Point2F pt);            // 0x00960180
  virtual EA::UTFWin::WindowIterator ChildBegin();        // 0x00961260
  virtual EA::UTFWin::WindowIterator ChildEnd();          // 0x00961270
  virtual void ChildToFront(IRetailWindow* child);        // 0x00961280
  virtual void ChildToBack(IRetailWindow* child);         // 0x00961300
  virtual EA::UTFWin::IWinProc* NextProc(EA::UTFWin::IWinProc* proc); // 0x009613a0
  virtual void SetFlag(unsigned int flag, bool on); // 0x00961760
  virtual void BeginFading();                             // 0x00961860
  virtual void EndFading();                               // 0x009618e0
  virtual void RemoveProc(EA::UTFWin::IWinProc* proc);    // 0x00961a30
  virtual void SetText(const wchar_t* text);              // 0x00961f20
  virtual void AddProc(EA::UTFWin::IWinProc* proc);       // 0x00961fc0
  virtual void SetUserData(unsigned int key, EA::COM::IUnknown32* val); // 0x00962530
  virtual IRetailWindow* GetChild(unsigned int id, bool recursive); // 0x00962580
  virtual void* GetChildAs(unsigned int id, EA::COM::InterfaceId iid, bool recursive); // 0x009625b0
  virtual bool ChildAdd(IRetailWindow* child);            // 0x00962840

  // Non-virtual Window methods (this = WindowLayout* at +0x00)
  WindowLayout();                                         // 0x00962a10
  bool AllAncestorsFocusable(char param);                 // 0x0095fbb0
  WindowLayout* GetFocusableAncestor(bool param);         // 0x0095fc00
  void RemoveChildFocus();                                // 0x0095fc50
  void UpdateAncestorFlags();                             // 0x00960ae0
  void UpdateChildClipFlags();       // 0x00960b40
  bool GetClipArea(EA::RectT<float>& out);                // 0x00960be0
  void CheckWinProcsForTick();                            // 0x009613e0
  void InvalidateRecursive();                             // 0x00961450
  void SerUpdate();                                       // 0x009614a0
  void RemoveProcInternal(EA::UTFWin::IWinProc* proc);    // 0x00961990
  void RemoveAllProcsInternal();                          // 0x00961a50
  void RemoveAllProcs();                                  // 0x00961ae0
  bool SerRead(int unused);                               // 0x00961b30

  EA::UTFWin::Window& AsCanonicalWindow() { return *reinterpret_cast<EA::UTFWin::Window*>(this); }
  static WindowLayout* FromChildNode(eastl::intrusive_list_node* node) {
    return static_cast<WindowLayout*>(reinterpret_cast<EA::UTFWin::WindowNode*>(node));
  }
};

static inline float AbsFloat(float v)
{
  union { float f; unsigned int u; } bits;
  bits.f = v;
  bits.u &= 0x7fffffffu;
  return bits.f;
}

// @ 0x00925e60
__declspec(noinline) void WinProcPool::Destroy()
{
  mpVtable = sWinProcPoolVtable;
  Shutdown();
}

// @ 0x0095f960
void* EA::UTFWin::Window::AsInterface(EA::COM::InterfaceId iid)
{
  if (iid == kIID_IWindow)
    return static_cast<EA::UTFWin::IWindow*>(this);
  if (iid == kIID_ISerializable)
    return this;
  if (iid == kIID_Window)
    return static_cast<EA::UTFWin::IWindow*>(this);
  return 0;
}

// @ 0x0095f9a0
int WindowLayout::Release()
{
  int n = _InterlockedDecrement(&mRefCount);
  if (n == 0) {
    _InterlockedExchangeAdd(&mRefCount, 1);
    delete this;
  }
  return n;
}

// @ 0x0095f9d0
IRetailWindow* WindowLayout::GetParent()
{
  if (mpWinParent != 0)
    return static_cast<IRetailWindow*>(mpWinParent);
  return 0;
}

// Message's generated payload is an opaque byte array; state-change arguments
// are four-byte words in the retail layout.
struct WindowStateChangeMessage {
  EA::UTFWin::IWindow* mSrc;
  EA::UTFWin::IWindow* mDst;
  unsigned int mType;
  unsigned int mArgs[4];
  explicit WindowStateChangeMessage(unsigned int changed) {
    mType = EA::UTFWin::Message::kTypeStateChange;
    mArgs[0] = changed;
  }
};

// @ 0x0095fa60
void WindowLayout::SetFillColor(unsigned int color)
{
  if (mFillColor != color) {
    mFillColor = color;
    Invalidate();
    if (mpWinMgr != 0) {
      WindowStateChangeMessage msg(4); // Fill-color change.
      mpWinMgr->SendMsg(static_cast<IRetailWindow*>(this),
                        static_cast<IRetailWindow*>(this),
                        reinterpret_cast<EA::UTFWin::Message&>(msg), false);
    }
  }
}

// @ 0x0095fad0
bool WindowLayout::IsChild(IRetailWindow* other)
{
  if (other != 0) {
    for (IRetailWindow* p = other->GetParent(); p != 0; p = p->GetParent()) {
      if (p == static_cast<IRetailWindow*>(this))
        return true;
    }
  }
  return false;
}

// @ 0x0095fb20
int WindowLayout::HasFocus(int context) const
{
  if (mpWinMgr != 0) {
    IRetailWindow* self = static_cast<IRetailWindow*>(const_cast<WindowLayout*>(this));
    if (mpWinMgr->GetFocus(context) == self)
      return 1;
  }
  return 0;
}

// @ 0x0095fb60
int WindowLayout::HasCapture(int context) const
{
  if (mpWinMgr != 0) {
    IRetailWindow* self = static_cast<IRetailWindow*>(const_cast<WindowLayout*>(this));
    if (mpWinMgr->GetCaptureTarget(context) == self)
      return 1;
  }
  return 0;
}

// @ 0x0095fbb0
bool WindowLayout::AllAncestorsFocusable(char param)
{
  unsigned int mask = ((param != 0) - 1) & 2 | 1;
  WindowLayout* node = mpWinParent;
  while (node != 0) {
    unsigned int flags = node->GetFlags();
    if ((mask & flags) == 0)
      break;
    node = node->mpWinParent;
  }
  return node == 0;
}

// @ 0x0095fc00
WindowLayout* WindowLayout::GetFocusableAncestor(bool param)
{
  unsigned int mask = ((param != 0) - 1) & 2 | 1;
  WindowLayout* node = mpWinParent;
  while (node != 0) {
    unsigned int flags = node->GetFlags();
    if ((flags & mask) == mask)
      return node;
    node = node->mpWinParent;
  }
  return 0;
}

// @ 0x0095fc50
void WindowLayout::RemoveChildFocus()
{
  EA::UTFWin::WindowMgr* mgr = mpWinMgr;
  if (mgr != 0) {
    for (unsigned int i = 0; i < 0xa; i++) {
      EA::UTFWin::IWindow* focus = mgr->GetFocus(i);
      if (focus == 0)
        continue;
      // cl 15 emits `add eax,-4` only when the -1 element step is a standalone
      // pointer pre-decrement whose result is tested while still int*-typed.
      int* q = reinterpret_cast<int*>(focus);
      --q;
      if (q == 0)
        continue;
      WindowLayout* cur = reinterpret_cast<WindowLayout*>(q);
      while (cur != 0 && cur != this)
        cur = cur->mpWinParent;
      if (cur == 0)
        continue;
      WindowLayout* ancestor = GetFocusableAncestor(i == 1);
      EA::UTFWin::IWindow* nextFocus = ancestor ? static_cast<IRetailWindow*>(ancestor) : 0;
      mgr->SetFocus(i, nextFocus);
    }
  }
}

// @ 0x0095fcc0
IRetailWindow* ChildCacheTable::GetWindowChild(IRetailWindow* root, unsigned int id, bool recursive)
{
  EA::UTFWin::WindowIterator it = root->ChildBegin();
  EA::UTFWin::WindowIterator end = root->ChildEnd();
  while (it.mpNode != end.mpNode) {
    IRetailWindow* child = reinterpret_cast<IRetailWindow*>(it.mpNode) - 1;
    if (child->GetId() == id)
      return child;
    if (recursive) {
      IRetailWindow* found = GetWindowChild(child, id, recursive);
      if (found != 0)
        return found;
    }
    it.mpNode = it.mpNode->mpNext;
  }
  return 0;
}

// @ 0x0095fd60
void WindowLayout::SetState(int state)
{
  int old = mState;
  if (state != old) {
    mState = state;
    struct StateMsg {
      int mUnused0;
      int mUnused1;
      int mType;
      int mNewState;
      int mOldState;
      int mUnused5;
      int mUnused6;
    } msg;
    msg.mType = 0x13;
    msg.mNewState = state;
    msg.mOldState = old;
    Notify(*reinterpret_cast<EA::UTFWin::Message*>(&msg));
    if (mpFillDrawable != 0)
      Invalidate();
  }
}

// @ 0x0095fdc0
void WindowLayout::SetShadeColor(unsigned int color)
{
  if (mShadeColor != color) {
    mShadeColor = color;
    if (mpWinMgr != 0) {
      mpWinMgr->InvalidateWindowCachedShade(AsCanonicalWindow());
      mpWinMgr->InvalidateWindowCachedRenderState(AsCanonicalWindow());
    }
  }
}

// Non-virtual IWindow-offset (+0x04) layout view for the five proved-equivalent
// area setters (0x0095fe40..0x0095ffd0) so their compiled bytes stay identical
// to the hashes recorded in Window/equivalent/*.json.
struct WindowAreaLayout {
  typedef void (__thiscall* VoidSlotFn)(WindowAreaLayout*);
  typedef void (__thiscall* AreaSlotFn)(WindowAreaLayout*, float*);
  union {
    VoidSlotFn* mpVoidSlots;
    AreaSlotFn* mpAreaSlots;
  };                                                      // +0x00 (Window + 0x04)
  EA::UTFWin::WindowNode mWindowNode;                     // +0x04..+0x23
  volatile long mRefCount;                                // +0x24
  unsigned int mFlags;                                    // +0x28
  unsigned char mStateBits0;                              // +0x2c
  unsigned char mStateBits1;                              // +0x2d
  unsigned char mStateBits2;                              // +0x2e
  unsigned char mStateBits3;                              // +0x2f
  EA::UTFWin::WindowMgr* mpWinMgr;                        // +0x30
  WindowLayout* mpWinParent;                              // +0x34
  eastl::intrusive_list<eastl::intrusive_list_node> mChildList; // +0x38..+0x3f
  WinProcPool mWinProcPool;                               // +0x40..+0x5f
  WinProcList mWinProcList;                               // +0x60..+0x6f
  int mProcIterDepth;                                     // +0x70
  EA::UTFWin::DisplayListEntry* mpDLEnt;                  // +0x74
  unsigned int mInstanceId;                               // +0x78
  unsigned int mId;                                       // +0x7c
  unsigned int mCommandId;                                // +0x80
  EA::RectT<float> mPhysicalArea;                         // +0x84..+0x93
  EA::RectT<float> mArea;                                 // +0x94..+0xa3

  void SetArea(float* area);                              // 0x0095fe40
  void SetPosition(float x, float y);                     // 0x0095fec0
  void SetSize(float w, float h);                         // 0x0095ff20
  void SetPhysicalPosition(float x, float y);             // 0x0095ff70
  void SetPhysicalSize(float w, float h);                 // 0x0095ffd0
};

// @ 0x0095fe40
void WindowAreaLayout::SetArea(float* area)
{
  float x = area[0];
  if (mArea.mLeft == x &&
      mArea.mTop == area[1] &&
      mArea.mRight == area[2] &&
      mArea.mBottom == area[3])
    return;
  mArea.mLeft = x;
  mArea.mTop = area[1];
  mArea.mRight = area[2];
  mArea.mBottom = area[3];
  mpVoidSlots[37](this);
}

// @ 0x0095fec0
void WindowAreaLayout::SetPosition(float x, float y)
{
  float area[4];
  area[0] = x;
  area[1] = y;
  area[2] = (mArea.mRight - mArea.mLeft) + x;
  area[3] = (mArea.mBottom - mArea.mTop) + y;
  mpAreaSlots[24](this, area);
}

// @ 0x0095ff20
void WindowAreaLayout::SetSize(float w, float h)
{
  float a[4];
  a[0] = mArea.mLeft;
  a[1] = mArea.mTop;
  a[2] = a[0] + w;
  a[3] = a[1] + h;
  mpAreaSlots[24](this, a);
}

// @ 0x0095ff70
void WindowAreaLayout::SetPhysicalPosition(float x, float y)
{
  float a[4];
  a[0] = x;
  a[1] = y;
  a[2] = (mPhysicalArea.mRight - mPhysicalArea.mLeft) + x;
  a[3] = (mPhysicalArea.mBottom - mPhysicalArea.mTop) + y;
  mpAreaSlots[27](this, a);
}

// @ 0x0095ffd0
void WindowAreaLayout::SetPhysicalSize(float w, float h)
{
  float a[4];
  a[0] = mPhysicalArea.mLeft;
  a[1] = mPhysicalArea.mTop;
  a[2] = a[0] + w;
  a[3] = a[1] + h;
  mpAreaSlots[27](this, a);
}

// @ 0x00960020
void WindowLayout::SetCursor(unsigned int cursor)
{
  if (mCursor != cursor) {
    mCursor = cursor;
    if (mpWinMgr != 0) {
      mpWinMgr->InvalidateWindowCursor(AsCanonicalWindow());
    }
  }
}

// @ 0x00960050
void WindowLayout::SetRenderer(EA::UTFWin::IRenderer* p)
{
  if (p != mpRenderer) {
    _ReadWriteBarrier();
    EA::UTFWin::IRenderer* old = mpRenderer;
    if (p != old) {
      if (p != 0)
        p->AddRef();
      mpRenderer = p;
      if (old != 0)
        old->Release();
    }
    Invalidate();
  }
}

// 0x009600a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s009600a0/s009600a0.cpp
void WindowLayout::Invalidate()
{
  if ((mStateBits0 & 4) == 0) {
    if ((mStateBits0 & 1) != 0 || (mFlags & 1) != 0) {
      if (mpWinMgr != 0)
        mpWinMgr->InvalidateWindowVisual(AsCanonicalWindow());
    }
  }
}

// @ 0x009600d0
void WindowLayout::InvalidateTransform()
{
  if (mpWinMgr != 0)
    mpWinMgr->InvalidateWindowCachedTransforms(AsCanonicalWindow());
}

// @ 0x00960100
Point2F WindowLayout::WindowToScreen(Point2F pt)
{
  WindowLayout* cur = this;
  if (mpWinMgr != 0) {
    WindowLayout* dirty = 0;
    do {
      if ((cur->mStateBits0 & 0x20) != 0)
        dirty = cur;
      cur = cur->mpWinParent;
    } while (cur != 0);
    if (dirty != 0)
      mpWinMgr->UpdateWindowCachedTransforms(dirty->AsCanonicalWindow());
  }
  float inPoint[3] = { pt.x, pt.y, 0.0f };
  float outPoint[3];
  mRenderXform.TransformPoint4(outPoint, inPoint);
  return Point2F(outPoint[0], outPoint[1]);
}

// @ 0x00960180
Point2F WindowLayout::ScreenToWindow(Point2F pt)
{
  Point2F result;
  if (!ScreenToWindow(pt, result))
    return Point2F(0.0f, 0.0f);
  return result;
}

// @ 0x009601e0
EA::UTFWin::WindowIterator WindowLayout::ChildLocate(IRetailWindow* child)
{
  WindowLayout* childWindow = static_cast<WindowLayout*>(child);
  return childWindow->mpWinParent == this
      ? EA::UTFWin::WindowIterator(&childWindow->mChildNode)
      : ChildEnd();
}

// 0x00960230: not byte-exact; the byte-exact version is the lifted one in match/slices/s00960230/s00960230.cpp
void WindowLayout::ChildDelete(IRetailWindow* child)
{
  if (child != 0) {
    child->AddRef();
    ChildRemove(child);
    child->GetId();
    child->Release();
  }
}

// @ 0x00960280
void WindowLayout::ChildDeleteAll()
{
  eastl::intrusive_list_node* head = &mChildList.mAnchor;
  while (head->mpPrev != head) {
    WindowLayout* child = FromChildNode(head->mpNext);
    ChildDelete(static_cast<IRetailWindow*>(child));
  }
}

// @ 0x009602c0
bool WindowLayout::Resend(EA::UTFWin::Message const& msg)
{
  EA::UTFWin::WindowMgr* mgr = mpWinMgr;
  if (mgr != 0) {
    IRetailWindow* self = static_cast<IRetailWindow*>(const_cast<WindowLayout*>(this));
    return mgr->SendModifiedMsg(msg.mSrc, self, msg);
  }
  return false;
}

// @ 0x009602f0
bool WindowLayout::Notify(EA::UTFWin::Message const& msg)
{
  if (mpWinMgr != 0)
    return mpWinMgr->SendNotifyMsg(&AsCanonicalWindow(), msg);
  return false;
}

// @ 0x00960310
bool WindowLayout::OnRebuild(EA::UTFWin::RenderContext& rc)
{
  if ((mFillColor & 0xff000000u) != 0) {
    EA::UTFWin::Draw2D& draw2d = rc.Begin2D(0);
    draw2d.SetColor(mFillColor);
    draw2d.Fill(0.0f, 0.0f,
                mPhysicalArea.mRight - mPhysicalArea.mLeft,
                mPhysicalArea.mBottom - mPhysicalArea.mTop);
  }
  EA::UTFWin::IDrawable* drawable = mpFillDrawable;
  if (drawable != 0) {
    EA::RectT<float> rect = {
      0.0f,
      0.0f,
      mPhysicalArea.mRight - mPhysicalArea.mLeft,
      mPhysicalArea.mBottom - mPhysicalArea.mTop
    };
    EA::UTFWin::DrawParams params = {
      mState,
      0,
      mFillColor,
      mShadeColor
    };
    drawable->CreateRenderables(rc, rect, params);
  }
  return true;
}

// Retail's view of IDrawable slots 5 and 6, which the generated header leaves undeclared (they name EA::Point2DT).
struct HitTestDrawable {
  virtual int AddRef();                                                                 // slot 0
  virtual int Release();                                                                // slot 1
  virtual ~HitTestDrawable();                                                           // slot 2
  virtual void* AsInterface(EA::COM::InterfaceId iid);                                  // slot 3
  virtual void CreateRenderables(EA::UTFWin::RenderContext& rc, EA::RectT<float> const& rect,
                                 EA::UTFWin::DrawParams const& params);                 // slot 4
  virtual bool HitTest(EA::RectT<float> const& rect, EA::Point2DT<int> const& pt,
                       EA::UTFWin::DrawParams const& params) const;                     // slot 5, +0x14
  virtual bool GetNaturalSize(EA::Point2DT<float>& out, unsigned int a, unsigned int b) const; // slot 6, +0x18
};

// The fields DoMessage reads from the message (Message.h keeps them as opaque byte arrays).
struct DoMessageView {
  EA::UTFWin::IWindow* mSrc;           // +0x00
  EA::UTFWin::IWindow* mDst;           // +0x04
  unsigned int mType;                  // +0x08
  union {
    unsigned int mFlag;                // +0x0c
    float mX;
  };
  float mY;                            // +0x10
  unsigned int mReserved;              // +0x14
  void* mpOut;                         // +0x18
};

// @ 0x00960410
bool WindowLayout::DoMessage(EA::UTFWin::Message const& msg)
{
  const DoMessageView& m = reinterpret_cast<const DoMessageView&>(msg);
  if (m.mType == EA::UTFWin::Message::kTypeRebuild)
    return OnRebuild(*static_cast<EA::UTFWin::RenderContext*>(m.mpOut));
  if (m.mType == EA::UTFWin::Message::kTypeCtrlActivated) {
    HitTestDrawable* drawable = reinterpret_cast<HitTestDrawable*>(mpFillDrawable);
    if (drawable != 0 && m.mFlag == 0)
      return drawable->GetNaturalSize(*static_cast<EA::Point2DT<float>*>(m.mpOut), 0, 0);
    return false;
  }
  if (m.mType == EA::UTFWin::Message::kTypeUpdateTransform && mbDrawableRequiresHitTest) {
    HitTestDrawable* drawable = reinterpret_cast<HitTestDrawable*>(mpFillDrawable);
    if (drawable != 0) {
      EA::RectT<float> rect = {
        0.0f,
        0.0f,
        mPhysicalArea.mRight - mPhysicalArea.mLeft,
        mPhysicalArea.mBottom - mPhysicalArea.mTop
      };
      EA::Point2DT<int> pt(static_cast<int>(m.mX), static_cast<int>(m.mY));
      EA::UTFWin::DrawParams params = { 0, 0, 0, 0xffffffffu };
      *static_cast<bool*>(m.mpOut) = drawable->HitTest(rect, pt, params);
      return true;
    }
  }
  return false;
}

// @ 0x00960550
struct UserDataEntry {
  unsigned int mKey;
  EA::COM::IUnknown32* mpValue;
};
UserDataNode* __stdcall AllocUserDataNode(UserDataEntry* entry)
{
  UserDataNode* node = static_cast<UserDataNode*>(operator_new_size(
      0xc, "EASTL", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1));
  if (node != 0) {
    node->mKey = entry->mKey;
    EA::COM::IUnknown32* val = entry->mpValue;
    node->mpValue = val;
    if (val != 0)
      val->AddRef();
  }
  node->mpNext = 0;
  return node;
}

// @ 0x009605a0
void ChildCacheTable::Rehash(unsigned int newCount)
{
  unsigned int byteSize = newCount * sizeof(ChildCacheNode*);
  ChildCacheNode** buckets = static_cast<ChildCacheNode**>(
      mpAllocator->Alloc(byteSize + sizeof(ChildCacheNode*), 0, mAllocFlags));
  memset(buckets, 0, byteSize);
  buckets[newCount] = reinterpret_cast<ChildCacheNode*>(-1);
  for (unsigned int i = 0; i < mnBucketCount; i++) {
    ChildCacheNode* node;
    while ((node = mpBucketArray[i]) != 0) {
      unsigned int idx = reinterpret_cast<unsigned int>(node->mpKeyWindow) % newCount;
      mpBucketArray[i] = node->mpNext;
      node->mpNext = buckets[idx];
      buckets[idx] = node;
    }
  }
  if (mnBucketCount > 1)
    mpAllocator->Free(mpBucketArray, mnBucketCount * sizeof(ChildCacheNode*) + sizeof(ChildCacheNode*));
  mnBucketCount = newCount;
  mpBucketArray = buckets;
}

// @ 0x00960650
int WindowListMarshaller_Read(void* self, void* src, void* dst)
{
  (void)self;
  (void)src;
  (void)dst;
  return 0;
}

// @ 0x009608c0
void EA::UTFWin::Window::SetPhysicalArea(EA::RectT<float> const& area)
{
  (void)area;
}

// @ 0x009609b0
void EA::UTFWin::Window::InvalidateLayout()
{
}

// @ 0x00960ae0
void WindowLayout::UpdateAncestorFlags()
{
  bool set = (mFlags & 0x400) != 0 || (mStateBits0 & 2) != 0;
  eastl::intrusive_list_node* end = &mChildList.mAnchor;
  for (eastl::intrusive_list_node* it = end->mpNext; it != end; it = it->mpNext) {
    WindowLayout* child = it ? FromChildNode(it) : 0;
    if (set != (bool)child->mbAncestorClip) {
      child->mbAncestorClip = set;
      child->UpdateAncestorFlags();
    }
  }
}

// @ 0x00960b40
void WindowLayout::UpdateChildClipFlags()
{
  bool set = mbClipChild || (!mStateBits0_0 && !(mFlags & 1));
  eastl::intrusive_list_node* end = &mChildList.mAnchor;
  if (set) {
    for (eastl::intrusive_list_node* it = end->mpNext; it != end; it = it->mpNext) {
      WindowLayout* child = it ? FromChildNode(it) : 0;
      if (!child->mbClipChild) {
        child->mbQueued = 0;
        child->mbClipChild = 1;
        eastl::intrusive_list_node* n = &child->mInvalidationNode;
        if (n->mpPrev != 0) {
          _ReadWriteBarrier();
          eastl::intrusive_list_node* next = n->mpNext;
          eastl::intrusive_list_node* prev = n->mpPrev;
          prev->mpNext = next;
          next->mpPrev = prev;
          n->mpNext = 0;
          n->mpPrev = 0;
        }
        child->UpdateChildClipFlags();
      }
    }
  } else {
    for (eastl::intrusive_list_node* it = end->mpNext; it != end; it = it->mpNext) {
      WindowLayout* child = it ? FromChildNode(it) : 0;
      if (child->mbClipChild) {
        child->mbClipChild = 0;
        child->UpdateChildClipFlags();
      }
    }
  }
}

// @ 0x00960be0
bool WindowLayout::GetClipArea(EA::RectT<float>& out)
{
  unsigned int clipFlag = mFlags & 0x400;
  if (clipFlag == 0 && (mStateBits0 & 2) == 0)
    return false;
  bool hasClip = (clipFlag != 0);
  if (hasClip) {
    out.mLeft = 0.0f;
    out.mTop = 0.0f;
    out.mRight = mPhysicalArea.mRight - mPhysicalArea.mLeft;
    out.mBottom = mPhysicalArea.mBottom - mPhysicalArea.mTop;
  }
  if ((mStateBits0 & 2) != 0) {
    float pt[3];
    float tmp[3];
    pt[0] = -((mPhysicalArea.mRight - mPhysicalArea.mLeft) * 0.5f);
    pt[1] = -((mPhysicalArea.mBottom - mPhysicalArea.mTop) * 0.5f);
    pt[2] = 0.0f;
    float* pf = mLocalXform.TransformPoint3(tmp, pt);
    pt[0] = pf[0] + (mPhysicalArea.mRight + mPhysicalArea.mLeft) * 0.5f;
    pt[1] = pf[1] + (mPhysicalArea.mBottom + mPhysicalArea.mTop) * 0.5f;
    pt[2] = pf[2];
    for (WindowLayout* anc = mpWinParent; anc != 0; anc = anc->mpWinParent) {
      if ((anc->mFlags & 0x400) != 0) {
        float left = -pt[0];
        float top = -pt[1];
        float right = (anc->mPhysicalArea.mRight - anc->mPhysicalArea.mLeft) + left;
        float bottom = (anc->mPhysicalArea.mBottom - anc->mPhysicalArea.mTop) + top;
        if (!hasClip) {
          out.mLeft = left;
          out.mTop = top;
          out.mBottom = bottom;
          out.mRight = right;
        } else if (out.mRight <= left || right <= out.mLeft || out.mBottom <= top || bottom <= out.mTop) {
          out.mBottom = 0.0f;
          out.mTop = 0.0f;
          out.mLeft = 0.0f;
          out.mRight = 0.0f;
        } else {
          if (left < out.mLeft) left = out.mLeft;
          out.mLeft = left;
          if (top < out.mTop) top = out.mTop;
          out.mTop = top;
          if (out.mRight < right) right = out.mRight;
          out.mRight = right;
          if (bottom <= out.mBottom) out.mBottom = bottom;
        }
        hasClip = true;
      }
      if ((anc->mStateBits0 & 2) == 0)
        return hasClip;
      pt[0] -= (anc->mPhysicalArea.mRight - anc->mPhysicalArea.mLeft) * 0.5f;
      pt[1] -= (anc->mPhysicalArea.mBottom - anc->mPhysicalArea.mTop) * 0.5f;
      pf = anc->mLocalXform.TransformPoint3(tmp, pt);
      pt[0] = pf[0] + (anc->mPhysicalArea.mRight + anc->mPhysicalArea.mLeft) * 0.5f;
      pt[1] = pf[1] + (anc->mPhysicalArea.mBottom + anc->mPhysicalArea.mTop) * 0.5f;
      pt[2] = pf[2];
    }
  }
  return hasClip;
}

// @ 0x00960f20
void WindowLayout::SetFill(EA::UTFWin::IDrawable* drawable)
{
  if (drawable != mpFillDrawable) {
    _ReadWriteBarrier();
    EA::UTFWin::IDrawable* old = mpFillDrawable;
    if (drawable != old) {
      if (drawable != 0)
        drawable->AddRef();
      mpFillDrawable = drawable;
      if (old != 0)
        old->Release();
    }
    unsigned int hitTestable = 0;
    if (mpFillDrawable != 0)
      mpFillDrawable->QueryAttribute(kIID_IHitTestable, hitTestable);
    mbDrawableRequiresHitTest = (hitTestable != 0);
    if (mpWinMgr != 0) {
      _ReadWriteBarrier();
      WindowStateChangeMessage msg(4);
      mpWinMgr->SendMsg(static_cast<IRetailWindow*>(this),
                        static_cast<IRetailWindow*>(this),
                        reinterpret_cast<EA::UTFWin::Message&>(msg), false);
    }
  }
}

// @ 0x00960fe0
bool WindowLayout::IsPointInWindow(Point2F pt)
{
  float halfH = (mPhysicalArea.mBottom - mPhysicalArea.mTop) * 0.5f;
  float halfW = (mPhysicalArea.mRight - mPhysicalArea.mLeft) * 0.5f;
  if (halfH < AbsFloat(pt.y - halfH) || halfW < AbsFloat(pt.x - halfW))
    return false;
  EA::RectT<float> clipRect;
  if (GetClipArea(clipRect)) {
    EA::RectT<float> bounds;
    bounds.mLeft = 0.0f;
    bounds.mTop = 0.0f;
    bounds.mRight = mPhysicalArea.mRight - mPhysicalArea.mLeft;
    bounds.mBottom = mPhysicalArea.mBottom - mPhysicalArea.mTop;
    IntersectRects(&clipRect, &clipRect, &bounds);
    if (pt.x < clipRect.mLeft) return false;
    if (pt.y < clipRect.mTop) return false;
    if (clipRect.mRight <= pt.x) return false;
    if (clipRect.mBottom <= pt.y) return false;
  }
  bool hit = true;
  if (mpWinMgr != 0 && (((mFlags & 0x20) != 0) || ((mStateBits1 & 0xc) != 0))) {
    EA::UTFWin::Message msg(EA::UTFWin::Message::kTypeHitTest);
    EA::UTFWin::IWindow* self = static_cast<IRetailWindow*>(this);
    mpWinMgr->SendMsg(self, self, msg, false);
  }
  return hit;
}

// @ 0x00961150
bool WindowLayout::ScreenToWindow(Point2F pt, Point2F& out)
{
  if (mpWinMgr != 0) {
    WindowLayout* cur = this;
    WindowLayout* dirty = 0;
    do {
      if ((cur->mStateBits0 & 0x20) != 0)
        dirty = cur;
      cur = cur->mpWinParent;
    } while (cur != 0);
    if (dirty != 0)
      mpWinMgr->UpdateWindowCachedTransforms(dirty->AsCanonicalWindow());
  }
  float inPoint[3] = { pt.x, pt.y, 0.0f };
  float nearPt[3];
  mInvGlobalXform.TransformPoint3(nearPt, inPoint);
  float rayDir[3] = { 0.0f, 0.0f, -1.0f };
  float rayVec[3];
  mInvGlobalXform.TransformPoint3NoTrans(rayVec, rayDir);
  if (rayVec[2] <= 1.1920929e-07f && -1.1920929e-07f <= rayVec[2]) {
    out.x = 0.0f;
    out.y = 0.0f;
    return false;
  }
  out.x = nearPt[0] - rayVec[0] * (nearPt[2] / rayVec[2]);
  out.y = nearPt[1] - rayVec[1] * (nearPt[2] / rayVec[2]);
  return true;
}

// @ 0x00961260
EA::UTFWin::WindowIterator WindowLayout::ChildBegin()
{
  return EA::UTFWin::WindowIterator(mChildList.mAnchor.mpNext);
}

// @ 0x00961270
EA::UTFWin::WindowIterator WindowLayout::ChildEnd()
{
  return EA::UTFWin::WindowIterator(&mChildList.mAnchor);
}

// @ 0x00961280
void WindowLayout::ChildToFront(IRetailWindow* child)
{
  if (child == 0)
    return;
  if (child->GetParent() != static_cast<IRetailWindow*>(this))
    return;
  WindowLayout* childWin = static_cast<WindowLayout*>(child);
  eastl::intrusive_list_node* head = &mChildList.mAnchor;
  eastl::intrusive_list_node* node = mChildList.mAnchor.mpNext;
  eastl::intrusive_list_node* target = &childWin->mChildNode;
  if ((childWin->mFlags & 0x40) == 0) {
    if (node == target)
      return;
    while (true) {
      WindowLayout* cur = FromChildNode(node);
      if ((cur->mFlags & 0x40) == 0)
        break;
      node = node->mpNext;
      if (node == target)
        return;
    }
  }
  if (node != target) {
    SpliceIntrusiveList(node, target, head);
    if (mpWinMgr != 0)
      mpWinMgr->InvalidateDisplayListOrdering();
  }
}

// @ 0x00961300
void WindowLayout::ChildToBack(IRetailWindow* child)
{
  if (child == 0)
    return;
  if (child->GetParent() != static_cast<IRetailWindow*>(this))
    return;
  WindowLayout* childWin = static_cast<WindowLayout*>(child);
  eastl::intrusive_list_node* target = &childWin->mChildNode;
  eastl::intrusive_list_node* head = &mChildList.mAnchor;
  if ((childWin->mFlags & 0x40) == 0) {
    SpliceIntrusiveList(head, head, target);
  } else {
    eastl::intrusive_list_node* nextNode = target->mpNext;
    eastl::intrusive_list_node* curNode = nextNode;
    for (; curNode != head; curNode = curNode->mpNext) {
      WindowLayout* cur = FromChildNode(curNode);
      if ((cur->mFlags & 0x40) == 0)
        break;
    }
    if (curNode != target) {
      eastl::intrusive_list_node* prevTarget = target->mpPrev;
      nextNode->mpPrev = prevTarget;
      prevTarget->mpNext = nextNode;
      eastl::intrusive_list_node* prevCur = curNode->mpPrev;
      prevCur->mpNext = target;
      curNode->mpPrev = target;
      target->mpPrev = prevCur;
      target->mpNext = curNode;
    }
  }
  if (mpWinMgr != 0)
    mpWinMgr->InvalidateDisplayListOrdering();
}

// @ 0x009613a0
EA::UTFWin::IWinProc* WindowLayout::NextProc(EA::UTFWin::IWinProc* proc)
{
  WinProcNodeBase* head = &mWinProcList.mAnchor;
  WinProcNode* node = mWinProcList.mAnchor.mpNext;
  bool found = (proc == 0);
  while (true) {
    if (node == head)
      return 0;
    if (found)
      break;
    if (node->mpProc == proc)
      found = true;
    node = node->mpNext;
  }
  return node->mpProc;
}

// @ 0x009613e0
void WindowLayout::CheckWinProcsForTick()
{
  WinProcNodeBase* head = &mWinProcList.mAnchor;
  WinProcNode* node = mWinProcList.mAnchor.mpNext;
  mStateBits1 &= 0xf9;
  unsigned char hasTick = 0;
  for (; node != head; node = node->mpNext) {
    unsigned int mask = node->mEventMask;
    if (mask & 2) hasTick = 1;
    if (mask & 0x100) mStateBits1 |= 2;
    if (mask & 0x20) mStateBits1 |= 4;
  }
  unsigned char curBits = mStateBits1;
  if ((curBits & 1) == hasTick)
    return;
  mStateBits1 = static_cast<unsigned char>(((curBits ^ hasTick) & 1) ^ curBits);
  if (mFlags & 8)
    return;
  if (mpWinMgr == 0)
    return;
  mpWinMgr->UpdateWindowTickState(AsCanonicalWindow());
}

// @ 0x00961450
void WindowLayout::InvalidateRecursive()
{
  Invalidate();
  eastl::intrusive_list_node* head = &mChildList.mAnchor;
  for (eastl::intrusive_list_node* node = mChildList.mAnchor.mpNext; node != head; node = node->mpNext) {
    WindowLayout* child = FromChildNode(node);
    if (((child->mStateBits0 & 1) != 0) || ((child->mFlags & 1) != 0))
      child->InvalidateRecursive();
  }
}

// @ 0x009614a0
void WindowLayout::SerUpdate()
{
  mInvLocalXform = mLocalXform;
  mInvLocalXform.Invert();
  unsigned int hitTestable = 0;
  if (mpFillDrawable != 0)
    mpFillDrawable->QueryAttribute(kIID_IHitTestable, hitTestable);
  mbDrawableRequiresHitTest = (hitTestable != 0);
  EA::UTFWin::WindowMgr* mgr = mpWinMgr;
  if (mgr != 0) {
    if ((mFlags & 1) != 0 && static_cast<IRetailWindow*>(this)->GetManager() != 0) {
      InvalidateRecursive();
    } else {
      static_cast<IRetailWindow*>(this)->Invalidate();
    }
    mgr->InvalidateWindowCachedRenderState(AsCanonicalWindow());
    mgr->InvalidateWindowCachedTransforms(AsCanonicalWindow());
    mgr->InvalidateDisplayListOrdering();
    static_cast<IRetailWindow*>(this)->InvalidateLayout();
    WindowStateChangeMessage msg(static_cast<unsigned int>(-1));
    EA::UTFWin::IWindow* self = static_cast<IRetailWindow*>(this);
    mpWinMgr->SendMsg(self, self, reinterpret_cast<EA::UTFWin::Message&>(msg), false);
  } else {
    mPhysicalArea.mLeft = mArea.mLeft;
    mPhysicalArea.mTop = mArea.mTop;
    mPhysicalArea.mRight = mArea.mRight;
    mPhysicalArea.mBottom = mArea.mBottom;
  }
}

// @ 0x00961680
ChildCacheNode* ChildCacheTable::CloneNode(const ChildCacheNode* src)
{
  ChildCacheNode* node = static_cast<ChildCacheNode*>(
      mpAllocator->Alloc(0x18, 0, mAllocFlags));
  if (node != 0) {
    node->mpKeyWindow = src->mpKeyWindow;
    node->mKeyId = src->mKeyId;
    node->mpWindow = src->mpWindow;
    if (node->mpWindow != 0)
      node->mpWindow->AddRef();
    node->mpWindowParent = src->mpWindowParent;
    if (node->mpWindowParent != 0)
      node->mpWindowParent->AddRef();
  }
  node->mpNext = 0;
  return node;
}

// @ 0x009616f0
bool EA::UTFWin::WinProcListMarshaller::Write(
    EA::UTFWin::SerItem& dst,
    EA::UTFWin::SerItem const& src,
    EA::UTFWin::SerPropertyInfo const& prop,
    EA::UTFWin::ISerializer& serializer)
{
  (void)src;
  WindowLayout* win = static_cast<WindowLayout*>(dst.mpBase);
  WinProcNode* head = static_cast<WinProcNode*>(&win->mWinProcList.mAnchor);
  unsigned int count = 0;
  for (WinProcNode* node = head->mpNext; node != head; node = node->mpNext)
    count++;
  dst.mCount = count;
  EA::UTFWin::IWinProc** arr = static_cast<EA::UTFWin::IWinProc**>(serializer.Allocate(count * 4, 4));
  dst.mpBase = arr;
  dst.mpType = sSerTypeTable[prop.type & 0xfff];
  if (arr != 0) {
    EA::UTFWin::IWinProc** out = arr;
    for (WinProcNode* node = head->mpNext; node != head; node = node->mpNext)
      *out++ = node->mpProc;
    return true;
  }
  return false;
}

// @ 0x00961760
void WindowLayout::SetFlag(unsigned int flag, bool on)
{
  unsigned int oldFlags = mFlags;
  unsigned int newFlags = ~flag & oldFlags;
  if (on)
    newFlags |= flag;
  if (newFlags == oldFlags)
    return;
  mFlags = newFlags;
  switch (flag) {
    case 8:
      if ((mStateBits1 & 1) == 0 && mpWinMgr != 0)
        mpWinMgr->UpdateWindowTickState(AsCanonicalWindow());
      break;
    case 1:
      if ((mStateBits0 & 4) == 0) {
        UpdateChildClipFlags();
        if (!on)
          RemoveChildFocus();
        InvalidateRecursive();
        if (mpWinMgr != 0)
          mpWinMgr->InvalidateDisplayListOrdering();
      }
      break;
    case 2:
      if (!on)
        RemoveChildFocus();
      UpdateAncestorFlags();
      InvalidateRecursive();
      break;
    case 0x400:
      UpdateAncestorFlags();
      InvalidateRecursive();
      break;
    default:
      break;
  }
  if (mpWinMgr != 0) {
    EA::UTFWin::Message msg(EA::UTFWin::Message::kTypeStateChange);
    msg.mArgs[0] = 1;
    EA::UTFWin::IWindow* self = static_cast<IRetailWindow*>(this);
    mpWinMgr->SendMsg(self, self, msg, false);
  }
}

// @ 0x00961860
void WindowLayout::BeginFading()
{
  if ((mStateBits0 & 1) != 0)
    return;
  if (((mFlags & 1) == 0) && mpWinMgr != 0)
    mpWinMgr->InvalidateDisplayListOrdering();
  mStateBits0 |= 1;
  UpdateChildClipFlags();
  InvalidateRecursive();
  if (mpWinMgr != 0) {
    EA::UTFWin::Message msg(EA::UTFWin::Message::kTypeAreaChanged);
    msg.mArgs[0] = mStateBits0 & 1;
    EA::UTFWin::IWindow* self = static_cast<IRetailWindow*>(this);
    mpWinMgr->SendMsg(self, self, msg, false);
  }
}

// @ 0x009618e0
void WindowLayout::EndFading()
{
  if ((mStateBits0 & 1) == 0)
    return;
  mStateBits0 &= 0xfe;
  UpdateChildClipFlags();
  if (mpWinMgr != 0)
    mpWinMgr->InvalidateDisplayListOrdering();
  if (EA::UTFWin::WindowMgr* __restrict mgr = mpWinMgr) {
    EA::UTFWin::Message msg(EA::UTFWin::Message::kTypeAreaChanged);
    unsigned int val = mStateBits0 & 1;
    memcpy(msg.mArgs, &val, sizeof(val));
    mgr->SendMsg(static_cast<IRetailWindow*>(this),
                 static_cast<IRetailWindow*>(this), msg, false);
  }
}

// @ 0x00961990
void WindowLayout::RemoveProcInternal(EA::UTFWin::IWinProc* proc)
{
  WinProcNodeBase* head = &mWinProcList.mAnchor;
  WinProcNode* node = mWinProcList.mAnchor.mpNext;
  while (node != head && node->mpProc != proc)
    node = node->mpNext;
  if (node == head)
    return;
  EA::UTFWin::Message msg(0x1001);
  proc->DoMessage(static_cast<IRetailWindow*>(this), msg);
  proc->Release();
  if (mProcIterDepth == 0) {
    WinProcNode* nextNode = node->mpNext;
    WinProcNode* prevNode = node->mpPrev;
    prevNode->mpNext = nextNode;
    nextNode->mpPrev = prevNode;
    mWinProcList.mpAllocator->Free(node, sizeof(WinProcNode));
    return;
  }
  node->mpProc = &sDeletedWinProcSentinel;
  node->mEventMask = 0;
}

// @ 0x00961a30
void WindowLayout::RemoveProc(EA::UTFWin::IWinProc* proc)
{
  RemoveProcInternal(proc);
  CheckWinProcsForTick();
}

// @ 0x00961a50
void WindowLayout::RemoveAllProcsInternal()
{
  WinProcNodeBase* head = &mWinProcList.mAnchor;
  for (WinProcNode* node = mWinProcList.mAnchor.mpNext; node != head; node = node->mpNext) {
    EA::UTFWin::IWinProc* proc = node->mpProc;
    if (proc == &sDeletedWinProcSentinel)
      continue;
    EA::UTFWin::Message msg(0x1001);
    proc->DoMessage(static_cast<IRetailWindow*>(this), msg);
    proc->Release();
    node->mpProc = &sDeletedWinProcSentinel;
    node->mEventMask = 0;
  }
  if (mProcIterDepth == 0) {
    WinProcNode* node = mWinProcList.mAnchor.mpNext;
    while (node != head) {
      WinProcNode* nextNode = node->mpNext;
      mWinProcList.mpAllocator->Free(node, sizeof(WinProcNode));
      node = nextNode;
    }
    mWinProcList.mAnchor.mpNext = static_cast<WinProcNode*>(head);
    mWinProcList.mAnchor.mpPrev = static_cast<WinProcNode*>(head);
  }
  CheckWinProcsForTick();
}

// @ 0x00961ae0
void WindowLayout::RemoveAllProcs()
{
  WinProcNodeBase* head = &mWinProcList.mAnchor;
  WinProcNode* node = head->mpNext;
  while (node != head) {
    if (node->mpProc == &sDeletedWinProcSentinel) {
      WinProcNode* nextNode = node->mpNext;
      WinProcNode* dead = nextNode->mpPrev;
      dead->mpPrev->mpNext = dead->mpNext;
      dead->mpNext->mpPrev = dead->mpPrev;
      mWinProcList.mpAllocator->Free(dead, sizeof(WinProcNode));
      node = nextNode;
    } else {
      node = node->mpNext;
    }
  }
}

// @ 0x00961b30
bool WindowLayout::SerRead(int unused)
{
  (void)unused;
  SerUpdate();
  return true;
}

// @ 0x00961b40
ChildCacheTable* ChildCacheTable::CopyFrom(const ChildCacheTable* src)
{
  mFunctors = src->mFunctors;
  mnBucketCount = src->mnBucketCount;
  mnElementCount = src->mnElementCount;
  mRehashPolicy = src->mRehashPolicy;
  mAllocator = src->mAllocator;
  if (mnElementCount != 0) {
    unsigned int n = mnBucketCount;
    unsigned int byteSize = n * sizeof(ChildCacheNode*);
    ChildCacheNode** buckets = static_cast<ChildCacheNode**>(
        mpAllocator->Alloc(byteSize + sizeof(ChildCacheNode*), 0, mAllocFlags));
    memset(buckets, 0, byteSize);
    buckets[n] = reinterpret_cast<ChildCacheNode*>(-1);
    mpBucketArray = buckets;
    for (unsigned int idx = 0; idx < src->mnBucketCount; idx++) {
      ChildCacheNode** slot = &mpBucketArray[idx];
      for (const ChildCacheNode* node = src->mpBucketArray[idx]; node != 0; node = node->mpNext) {
        ChildCacheNode* copy = CloneNode(node);
        *slot = copy;
        slot = &copy->mpNext;
      }
    }
    return this;
  }
  mnBucketCount = 1;
  mpBucketArray = sEmptyChildCacheBuckets;
  mnElementCount = 0;
  mnNextResize = 0;
  return this;
}

// @ 0x00961d50
bool WindowSerUpdateWrapper(WindowLayout* win)
{
  win->SerUpdate();
  return true;
}

// 0x00961db0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00961db0/s00961db0_lifted.cpp
void ChildCacheTable::FreeBuckets(ChildCacheNode** buckets, unsigned int count)
{
  for (unsigned int i = 0; i < count; i++) {
    ChildCacheNode* node = buckets[i];
    while (node != 0) {
      ChildCacheNode* nextNode = node->mpNext;
      if (node->mpWindowParent != 0)
        node->mpWindowParent->Release();
      if (node->mpWindow != 0)
        node->mpWindow->Release();
      mpAllocator->Free(node, sizeof(ChildCacheNode));
      node = nextNode;
    }
    buckets[i] = 0;
  }
}

// @ 0x00961e20
bool WinProcListMarshallerRead(EA::UTFWin::SerItem* dst, EA::UTFWin::SerItem const* src)
{
  WindowLayout* win = static_cast<WindowLayout*>(dst->mpBase);
  win->RemoveAllProcsInternal();
  unsigned int count = src->mCount;
  EA::COM::IUnknown32** cursor = static_cast<EA::COM::IUnknown32**>(src->mpBase) + count - 1;
  while (count != 0) {
    EA::COM::IUnknown32* item = *cursor;
    count--;
    cursor--;
    if (item != 0) {
      EA::UTFWin::IWinProc* proc = static_cast<EA::UTFWin::IWinProc*>(item->AsInterface(kIID_IWinProc));
      if (proc != 0) {
        win->AddProc(proc);
      }
    }
  }
  return true;
}

// @ 0x00961e80
bool WindowLayout::Shutdown()
{
  RemoveAllProcsInternal();
  eastl::intrusive_list_node* head = &mChildList.mAnchor;
  if (head->mpPrev != head) {
    do {
      eastl::intrusive_list_node* node = mChildList.mAnchor.mpPrev;
      IRetailWindow* child;
      if (node != 0) {
        WindowLayout* owner = FromChildNode(node);
        child = owner ? static_cast<IRetailWindow*>(owner) : 0;
      } else {
        child = 0;
      }
      ChildDelete(child);
    } while (head->mpPrev != head);
  }
  if (mpFillDrawable != 0) {
    EA::UTFWin::IDrawable* p = mpFillDrawable;
    mpFillDrawable = 0;
    p->Release();
  }
  if (mpRenderer != 0) {
    EA::UTFWin::IRenderer* p = mpRenderer;
    mpRenderer = 0;
    p->Release();
  }
  if (mpShader != 0) {
    EA::UTFWin::IShader* p = mpShader;
    mpShader = 0;
    p->Release();
  }
  return true;
}

inline unsigned int WideStringLength(const wchar_t* text) {
  const wchar_t* end = text;
  while (*end != 0)
    ++end;
  return static_cast<unsigned int>(end - text);
}

// @ 0x00961f20
void WindowLayout::SetText(const wchar_t* text)
{
  if (CompareWideStringEqual(&mText, text))
    return;
  mText.assign(text, text + WideStringLength(text));
  Invalidate();
  EA::UTFWin::WindowMgr* manager = mpWinMgr;
  if (manager != 0) {
    WindowStateChangeMessage msg(2); // Text change.
    manager->SendMsg(static_cast<IRetailWindow*>(this),
                      static_cast<IRetailWindow*>(this),
                      reinterpret_cast<EA::UTFWin::Message&>(msg), false);
  }
}

// @ 0x00961fc0
void WindowLayout::AddProc(EA::UTFWin::IWinProc* proc)
{
  WinProcNodeBase* head = &mWinProcList.mAnchor;
  WinProcNode* it = mWinProcList.mAnchor.mpNext;
  int bestPrio = -2147483647 - 1;
  WinProcNodeBase* bestPos = head;
  int prio = proc->GetPriority();
  while (it != head) {
    EA::UTFWin::IWinProc* existing = it->mpProc;
    if (existing != &sDeletedWinProcSentinel) {
      if (existing == proc) {
        unsigned int oldMask = it->mEventMask;
        unsigned int newMask = proc->GetEventMask();
        it->mEventMask = newMask;
        if (((newMask ^ oldMask) & 2) == 0)
          return;
        CheckWinProcsForTick();
        return;
      }
      int curPrio = existing->GetPriority();
      if (curPrio <= prio && bestPrio < curPrio) {
        bestPos = it;
        bestPrio = curPrio;
      }
    }
    it = it->mpNext;
  }
  proc->AddRef();
  unsigned int mask = proc->GetEventMask();
  WinProcNode* node = static_cast<WinProcNode*>(
      mWinProcList.mpAllocator->Alloc(sizeof(WinProcNode), 0, mWinProcList.mAllocFlags));
  if (node != 0) {
    node->mpProc = proc;
    node->mEventMask = mask;
  }
  node->mpNext = static_cast<WinProcNode*>(bestPos);
  node->mpPrev = bestPos->mpPrev;
  bestPos->mpPrev->mpNext = node;
  bestPos->mpPrev = node;
  CheckWinProcsForTick();
  EA::UTFWin::Message emptyMsg;
  proc->DoMessage(static_cast<IRetailWindow*>(this), emptyMsg);
  if (mpWinMgr != 0)
    proc->DoMessage(static_cast<IRetailWindow*>(this), emptyMsg);
}

// @ 0x00962100
EA::COM::IUnknown32** UserDataMap::GetOrInsert(const unsigned int* key)
{
  UserDataNode* found = 0;
  FindNode(&found, key);
  if (found != mpBucketArray[mnBucketCount])
    return &found->mpValue;
  unsigned int k = *key;
  UserDataNode* inserted[3];
  InsertKey(inserted, &k, 0);
  return &inserted[0]->mpValue;
}

// @ 0x00962180
ChildCacheIter* ChildCacheTable::EraseNode(ChildCacheIter* outIter, ChildCacheNode* node, ChildCacheNode** bucket)
{
  ChildCacheNode* next = node->mpNext;
  outIter->mpBucket = bucket;
  outIter->mpNode = next;
  while (next == 0) {
    outIter->mpBucket++;
    next = *outIter->mpBucket;
    outIter->mpNode = next;
  }
  ChildCacheNode* head = *bucket;
  if (head == node) {
    *bucket = head->mpNext;
  } else {
    ChildCacheNode* cur = head->mpNext;
    while (cur != node) {
      head = cur;
      cur = cur->mpNext;
    }
    head->mpNext = cur->mpNext;
  }
  if (node->mpWindowParent != 0)
    node->mpWindowParent->Release();
  if (node->mpWindow != 0)
    node->mpWindow->Release();
  mpAllocator->Free(node, sizeof(ChildCacheNode));
  mnElementCount--;
  return outIter;
}

inline ChildCacheInfo::~ChildCacheInfo()
{
  if (mpWindowParent != 0)
    mpWindowParent->Release();
  if (mpWindow != 0)
    mpWindow->Release();
}

// @ 0x00962360
IRetailWindow* ChildCacheTable::GetChild(IRetailWindow* root, unsigned int id, bool recursive)
{
  unsigned __int64 key =
      (static_cast<unsigned __int64>(id) << 32) |
      static_cast<unsigned int>(reinterpret_cast<uintptr_t>(root));
  ChildCacheInsertResult res;
  bool cacheHit = false;
  ChildCacheNode* hitNode = 0;
  {
  ChildCacheIter iter;
  FindBucketIter(&iter, reinterpret_cast<ChildCacheKey64*>(&key));
  unsigned int count = mnBucketCount;
  ChildCacheNode** buckets = mpBucketArray;
  _ReadWriteBarrier();
  ChildCacheNode* node = iter.mpNode;
  if (node != buckets[count]) {
    key = (static_cast<unsigned __int64>(id) << 32) |
        static_cast<unsigned int>(reinterpret_cast<uintptr_t>(root));
    do {
      _ReadWriteBarrier();
      IRetailWindow* nodeParent = node->mpWindowParent;
      if (node->mpWindow->GetParent() == nodeParent) {
        cacheHit = true;
        hitNode = node;
        break;
      }
      IRetailWindow* winRef = node->mpWindow;
      if (winRef != 0)
        winRef->AddRef();
      IRetailWindow* parentRef = node->mpWindowParent;
      if (parentRef != 0)
        parentRef->AddRef();
      EraseNode(&res.first, MakeChildCacheIter(node, iter.mpBucket));
      if (parentRef != 0)
        parentRef->Release();
      if (winRef != 0)
        winRef->Release();
      FindBucketIter(&iter, reinterpret_cast<ChildCacheKey64*>(&key));
      count = mnBucketCount;
      buckets = mpBucketArray;
      _ReadWriteBarrier();
      node = iter.mpNode;
    } while (node != buckets[count]);
  }
  }
  if (!cacheHit) {
    IRetailWindow* found = GetWindowChild(root, id, recursive);
    if (found != 0) {
      DoInsertValue(&res, ChildCacheValue(key), ChildCacheTrueType());
      ChildCacheNode* inserted = res.first.mpNode;
      _ReadWriteBarrier();
      IRetailWindow* oldWin = inserted->mpWindow;
      if (found != oldWin) {
        found->AddRef();
        inserted->mpWindow = found;
        if (oldWin != 0)
          oldWin->Release();
      }
      IRetailWindow* newParent = found->GetParent();
      IRetailWindow* oldParent = inserted->mpWindowParent;
      if (newParent != oldParent) {
        if (newParent != 0)
          newParent->AddRef();
        inserted->mpWindowParent = newParent;
        if (oldParent != 0)
          oldParent->Release();
      }
      return found;
    }
    return 0;
  }
  return hitNode->mpWindow;
}

// @ 0x00962530
void WindowLayout::SetUserData(unsigned int key, EA::COM::IUnknown32* val)
{
  if (val != 0) {
    EA::COM::IUnknown32** slot = mUserData.GetOrInsert(&key);
    EA::COM::IUnknown32* old = *slot;
    if (val != old) {
      val->AddRef();
      *slot = val;
      if (old != 0)
        old->Release();
    }
  } else {
    mUserData.EraseKey(&key);
  }
}

// @ 0x00962580
IRetailWindow* WindowLayout::GetChild(unsigned int id, bool recursive)
{
  return sGetChildWindowCache.GetChild(static_cast<IRetailWindow*>(this), id, recursive);
}

// @ 0x009625b0
void* WindowLayout::GetChildAs(unsigned int id, EA::COM::InterfaceId iid, bool recursive)
{
  IRetailWindow* found = sGetChildWindowCache.GetChild(static_cast<IRetailWindow*>(this), id, recursive);
  if (found != 0)
    return found->AsInterface(iid);
  return 0;
}

// @ 0x009625f0
void ChildCacheTable::RemoveWindow(IRetailWindow* win)
{
  IRetailWindow* deferred[64];
  IRetailWindow** vecEnd = deferred;
  ChildCacheNode** buckets = mpBucketArray;
  ChildCacheNode* it = *buckets;
  ChildCacheNode** bit = buckets;
  if (it == 0) {
    bit = buckets + 1;
    it = buckets[1];
    while (it == 0) {
      bit++;
      it = *bit;
    }
  }
  ChildCacheNode* sentinel = buckets[mnBucketCount];
  while (it != sentinel) {
    ChildCacheNode* next = it->mpNext;
    ChildCacheNode** nextBucket = bit;
    while (next == 0) {
      nextBucket++;
      next = *nextBucket;
    }
    if (it->mpKeyWindow == win || it->mpWindow == win || it->mpWindowParent == win) {
      if (vecEnd < deferred + 64) {
        *vecEnd++ = it->mpWindow;
        if (it->mpWindow != 0)
          it->mpWindow->AddRef();
      }
      if (vecEnd < deferred + 64) {
        *vecEnd++ = it->mpWindowParent;
        if (it->mpWindowParent != 0)
          it->mpWindowParent->AddRef();
      }
      EraseNode(0, it, nextBucket);
    }
    bit = nextBucket;
    it = next;
  }
}

// @ 0x00962740
WindowLayout::~WindowLayout()
{
  Shutdown();
  mUserData.Destroy();
  if (mpRenderer != 0)
    mpRenderer->Release();
  if (mpShader != 0)
    mpShader->Release();
  if (mpFillDrawable != 0)
    mpFillDrawable->Release();
  if ((mText.mpCapacity - mText.mpBegin) > 1 && mText.mpBegin != 0)
    operator delete(mText.mpBegin);
  mWinProcList.Destroy();
  mWinProcPool.Destroy();
  mChildList.Destroy();
}

// @ 0x00962840
bool WindowLayout::ChildAdd(IRetailWindow* child)
{
  sGetChildWindowCache.RemoveWindow(child);
  WindowLayout* childWin = child ? static_cast<WindowLayout*>(child) : 0;
  childWin->AddRef();
  childWin->mpWinParent = this;
  eastl::intrusive_list_node* head = &mChildList.mAnchor;
  eastl::intrusive_list_node* it = mChildList.mAnchor.mpNext;
  while (it != head) {
    WindowLayout* cur = FromChildNode(it);
    if ((cur->mFlags & 0x40) == 0)
      break;
    it = it->mpNext;
  }
  eastl::intrusive_list_node* prevNode = it->mpPrev;
  eastl::intrusive_list_node* childNode = &childWin->mChildNode;
  it->mpPrev = childNode;
  prevNode->mpNext = childNode;
  childNode->mpPrev = prevNode;
  childNode->mpNext = it;
  if (mpWinMgr != 0)
    mpWinMgr->AttachWindow(childWin->AsCanonicalWindow());
  if (childWin->Init()) {
    UpdateChildClipFlags();
    UpdateAncestorFlags();
    InvalidateRecursive();
    return true;
  }
  ChildDelete(child);
  return false;
}

// @ 0x00962950
void ChildCacheTable::Reset()
{
  ChildCacheTable saved;
  saved.CopyFrom(this);
  FreeBuckets(mpBucketArray, mnBucketCount);
  mnElementCount = 0;
  if (mnBucketCount > 1)
    mpAllocator->Free(mpBucketArray, mnBucketCount * sizeof(ChildCacheNode*) + sizeof(ChildCacheNode*));
  mpAllocator = GetDefaultUTFWinAllocator();
  mfMaxLoadFactor = 1.0f;
  mfGrowthFactor = 2.0f;
  mAllocFlags = 0;
  mnBucketCount = 1;
  mpBucketArray = sEmptyChildCacheBuckets;
  mnElementCount = 0;
  mnNextResize = 0;
  if (saved.mnBucketCount > 1)
    saved.mpAllocator->Free(saved.mpBucketArray, saved.mnBucketCount * sizeof(ChildCacheNode*) + sizeof(ChildCacheNode*));
}

// @ 0x00962a10
WindowLayout::WindowLayout()
{
  mChildNode.mpNext = 0;
  mChildNode.mpPrev = 0;
  mInvalidationNode.mpNext = 0;
  mInvalidationNode.mpPrev = 0;
  mTickNode.mpNext = 0;
  mTickNode.mpPrev = 0;
  mRenderStateUpdateNode.mpNext = 0;
  mRenderStateUpdateNode.mpPrev = 0;
  mRefCount = 0;
  mStateBits1 &= 0xf0;
  mFlags = 3;
  mStateBits0 = 0;
  mpWinMgr = 0;
  mpWinParent = 0;
  mChildList.mAnchor.mpPrev = &mChildList.mAnchor;
  mChildList.mAnchor.mpNext = &mChildList.mAnchor;
  void* poolHeap = GetWinProcPoolHeap(0x10, 0x10);
  mWinProcPool.Init(poolHeap);
  mWinProcList.mAllocFlags = 0;
  mWinProcList.mpAllocator = reinterpret_cast<EA::Allocator::ICoreAllocator*>(&mWinProcPool);
  mWinProcList.mAnchor.mpNext = static_cast<WinProcNode*>(&mWinProcList.mAnchor);
  mWinProcList.mAnchor.mpPrev = static_cast<WinProcNode*>(&mWinProcList.mAnchor);
  mProcIterDepth = 0;
  mpDLEnt = 0;
  mInstanceId = 0;
  mId = 0;
  mCommandId = 0;
  mPhysicalArea.mLeft = 0.0f;
  mPhysicalArea.mTop = 0.0f;
  mPhysicalArea.mRight = 0.0f;
  mPhysicalArea.mBottom = 0.0f;
  mArea.mLeft = 0.0f;
  mArea.mTop = 0.0f;
  mArea.mRight = 0.0f;
  mArea.mBottom = 0.0f;
  mCursor = 0;
  mState = 0;
  mText.mpCapacity = sEmptyStringEnd;
  mText.mpBegin = sEmptyStringBuf;
  mText.mpEnd = sEmptyStringBuf;
  mGlobalShadeColor = 0;
  mFillColor = 0;
  mShadeColor = 0xffffffff;
  mTextStyle = 1;
  mpFillDrawable = 0;
  mpShader = 0;
  mpRenderer = 0;
  mUserData.mfMaxLoadFactor = 1.0f;
  mUserData.mfGrowthFactor = 2.0f;
  mUserData.mnElementCount = 0;
  mUserData.mnNextResize = 0;
  mUserData.mnBucketCount = 1;
  mUserData.mpBucketArray = sEmptyUserDataBuckets;
  mLocalXform.SetIdentity();
  mInvLocalXform = mLocalXform;
  mRenderXform = mLocalXform;
  mInvGlobalXform = mLocalXform;
}
