// src/game/UTFSpore_Win32/Window.cpp -- EA::UTFWin::Window and cGetChildWindowCache.
// Object file: UTFSpore_Win32/Window.obj.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <stddef.h>
#include <string.h>
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Thread/AtomicInt.h"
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
#include "EA/UTFWin/WindowListMarshaller.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/UTFWin/WindowNode.h"
#include "EA/UTFWin/cGetChildWindowCache.h"
#include "EA/AutoRefCount.h"
#include "eastl/fixed_vector.h"
#include "eastl/list.h"
#include "eastl/string.h"
extern wchar_t gEmptyString16[];
bool LanguageEquals(void const *, wchar_t const *);
struct CM {  // defined in UTFSpore_Win32/Types.cpp
    void TransformPoint3(float*, float const*);  // 0x0095eeb0
    void TransformPoint3B(float*, float const*);  // 0x0095efb0
    float* TransformPoint4(float*, float const*);  // 0x0095f1c0
    void Invert();  // 0x0095f620
};
struct Mat4 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    void SetIdentity();  // 0x0095e7a0
};
struct StratMapErase {  // defined in SPGonzago/SPMissionManagerBase.cpp
    int Erase(unsigned int*);  // 0x00b6faa0
};
class RetailWindow;  // defined in UTFSpore_Win32/manager2.cpp
struct RetailWindowMgr {  // defined in UTFSpore_Win32/manager2.cpp
  void InvalidateWindowCursor(RetailWindow* w);  // 0x009580b0
  void InvalidateWindowCachedRenderState(RetailWindow* w);  // 0x009580e0
  void InvalidateDisplayListOrdering();  // 0x00958110
  void InvalidateWindowVisual(RetailWindow* w);  // 0x00958820
  void InvalidateWindowCachedShade(RetailWindow* w);  // 0x00958860
  void InvalidateWindowCachedTransforms(RetailWindow* w);  // 0x009588c0
  void InvalidateWindowLayout(RetailWindow* w);  // 0x00959fe0
  void DetachWindow(RetailWindow* w);  // 0x00959e00
  void AttachWindow(RetailWindow* w);  // 0x0095add0
  void LinkTickable(RetailWindow* w);  // 0x009592a0
};

static inline RetailWindowMgr* Retail(EA::UTFWin::WindowMgr* manager) {
  return reinterpret_cast<RetailWindowMgr*>(manager);
}
static inline RetailWindow* Retail(EA::UTFWin::Window& window) {
  return reinterpret_cast<RetailWindow*>(&window);
}
struct C_0095f990 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
  int AddRef();  // 0x0095f990
};
namespace EA { namespace Trace {
struct WinProcPool {  // defined in UTFSpore_Win32/_at_00920000.cpp
  void Shutdown();  // 0x00925d60
};
} }
struct Batch2D;  // defined in UTFSpore_Win32/Render.cpp
struct IRenderMode;
struct RenderCtx {
  Batch2D* Begin2D(IRenderMode* mode);  // 0x0095bc10
};
struct LNode;  // defined in UTFSpore_Win32/ResourceProvider.cpp
struct LIter {
  LNode* mpNode;
  LIter(void* p) : mpNode(static_cast<LNode*>(p)) {}
};
void __stdcall Splice(LIter pos, void* x, LIter node);  // 0x008fe6d0
namespace eastl { extern void* gpEmptyBucketArray[]; }
template <typename T>
static inline T** EmptyBuckets() {
  return reinterpret_cast<T**>(eastl::gpEmptyBucketArray);
}

#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedDecrement)

using EA::UTFWin::Transform;

struct WindowLayout;
struct UserDataNode;
struct ChildCacheNode;

// Retail relocated globals and CRT/EASTL helpers (addresses in comments).
extern "C" void* sWinProcPoolVtable[];                                                  // 0x0143e104
extern "C" EA::UTFWin::SerTypeInfo* kSerTypeTable[];                                    // 0x0154eea0
extern "C" EA::UTFWin::IWinProc sDeletedWinProcSentinel;                                // 0x0154ef48
extern "C" ChildCacheNode sEndBucketSentinel;                                           // sentinel -1

extern void (*gOperatorDeleteThunk)(void*);                                             // 0x016f4aec (IAT operator delete)

extern "C" EA::Allocator::ICoreAllocator* GetDefaultAllocator_009512c0() throw(...);                      // 0x009512c0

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

  WinProcPool(EA::Allocator::ICoreAllocator* allocator, unsigned int nodeSize, unsigned int alignment);   // 0x00925f30
  void Destroy();               // 0x00925e60
};

// Retail Window::mWinProcList node and container (0x10 bytes at Window + 0x64).
struct WinProcNode;
struct WinProcNodeBase {
  WinProcNode* mpNext;          // +0x00
  WinProcNode* mpPrev;          // +0x04

  void Reset();
};
struct WinProcNode : WinProcNodeBase {
  EA::UTFWin::IWinProc* mpProc; // +0x08
  unsigned int mEventMask;      // +0x0c
};
inline void WinProcNodeBase::Reset() {
  mpNext = static_cast<WinProcNode*>(this);
  mpPrev = static_cast<WinProcNode*>(this);
}
struct WinProcList {
  WinProcNodeBase mAnchor;                      // +0x00
  EA::Allocator::ICoreAllocator* mpAllocator;   // +0x08
  unsigned int mAllocFlags;                     // +0x0c

  WinProcList(EA::Allocator::ICoreAllocator* allocator) {
    mAllocFlags = 0;
    mpAllocator = allocator;
    mAnchor.Reset();
  }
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

  void Init() {
    eastl::prime_rehash_policy& policy = reinterpret_cast<eastl::prime_rehash_policy&>(mfMaxLoadFactor);
    policy.mfMaxLoadFactor = 1.0f;
    policy.mfGrowthFactor = 2.0f;
    mnBucketCount = 1;
    mpBucketArray = EmptyBuckets<UserDataNode>();
    mnElementCount = 0;
    mnNextResize = 0;
  }

  void FindNode(UserDataNode** outNode, const unsigned int* key);   // 0x00645ed0
  void InsertKey(UserDataNode** outIter, const unsigned int* key, int zero); // 0x009615c0
  EA::COM::IUnknown32** GetOrInsert(const unsigned int* key);       // 0x00962100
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
  void Increment()
  {
    mpNode = mpNode->mpNext;
    while (mpNode == 0)
      mpNode = *++mpBucket;
  }
  void IncrementBucket()
  {
    ++mpBucket;
    while (*mpBucket == 0)
      ++mpBucket;
    mpNode = *mpBucket;
  }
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
  ChildCacheIter Begin()
  {
    ChildCacheNode** const buckets = mpBucketArray;
    ChildCacheIter it;
    it.mpNode = *buckets;
    it.mpBucket = buckets;
    if (it.mpNode == 0)
      it.IncrementBucket();
    return it;
  }
  ChildCacheIter DoErase(ChildCacheIter i);                                              // 0x00962180 (eastl erase(iterator))
  void FindBucketIter(ChildCacheIter* outIter, ChildCacheKey64* key);              // 0x00a7bf40
  IRetailWindow* GetChild(IRetailWindow* root, unsigned int id, bool recursive);         // 0x00962360
  IRetailWindow* GetWindowChild(IRetailWindow* root, unsigned int id, bool recursive);   // 0x0095fcc0
  void RemoveWindow(IRetailWindow* win);                                                 // 0x009625f0
  void Reset();                                                                          // 0x00962950
};
ChildCacheTable sGetChildWindowCache;                                             // 0x0166b190

typedef EA::Point2DT<float> Point2F;

// Retail 4x4 transform helper matching EA::UTFWin::Transform (0x44 bytes).
struct RetailTransform : CM {
  float mMatrix[16];                                                  // +0x00
  EA::UTFWin::Transform::Type mType;                                  // +0x40

  void TransformPoint3NoTrans(float* out, const float* in) { TransformPoint3B(out, in); }         // 0x0095efb0
};

// Complete 71-slot retail IWindow vtable (dev EA/UTFWin/IWindow.h omits slots 4..70).

struct ListIter {
  eastl::intrusive_list_node* mpNode;
  ListIter() {}
  explicit ListIter(eastl::intrusive_list_node* p) : mpNode(p) {}
  ListIter(const ListIter& o) : mpNode(o.mpNode) {}
};
struct ChildListRetail;
// Retail child list with its out-of-line destructor (eastl::intrusive_list_base::~intrusive_list_base).
struct ChildListRetail : public eastl::intrusive_list<eastl::intrusive_list_node> {
  ChildListRetail() {
    mAnchor.mpPrev = &mAnchor;
    mAnchor.mpNext = &mAnchor;
  }
  void Destroy();                                         // 0x00620230
  void Splice(ListIter pos, ChildListRetail& x, ListIter i); // 0x008fe6d0
};

// Dev-only base constructors and destructors that retail inlines.
inline EA::UTFWin::ISerializable::ISerializable() {}
inline EA::UTFWin::IWindow::IWindow() {}
static inline void ResetNode(eastl::intrusive_list_node& node) {
  node.mpPrev = 0;
  node.mpNext = 0;
}
inline EA::UTFWin::WindowNode::WindowNode() {
  ResetNode(mChildNode);
  ResetNode(mInvalidationNode);
  ResetNode(mTickNode);
  ResetNode(mRenderStateUpdateNode);
}
inline EA::UTFWin::ISerializable::~ISerializable() {}
inline EA::UTFWin::IWindow::~IWindow() {}
inline EA::UTFWin::WindowNode::~WindowNode() {}

// Member initialisation of the Window constructor (retail inlines the member constructors).
static inline void ClearArea(EA::RectT<float>& area) {
  area.mLeft = 0.0f;
  area.mTop = 0.0f;
  area.mRight = 0.0f;
  area.mBottom = 0.0f;
}
template <typename T>
static inline void SetPointer(T*& pointer, T* object) {
  pointer = object;
  if (pointer)
    pointer->AddRef();
}
static inline void ClearText(eastl::string16& text) {
  text.mpBegin = gEmptyString16;
  text.mpEnd = text.mpBegin;
  text.mpCapacity = text.mpBegin + 1;
}
// Retail EA::UTFWin::Window layout (0x20c bytes; dev EA/UTFWin/Window.h is 0x1f8 with different field order).
// cl lays the bases that have a vtable out first; WindowNode is still constructed first.
struct WindowLayout : public EA::UTFWin::WindowNode,      // +0x08..+0x27
                      public EA::UTFWin::ISerializable,   // +0x00
                      public IRetailWindow {              // +0x04
  EA::Thread::AtomicInt<long> mRefCount;                  // +0x28
  unsigned int mFlags;                                    // +0x2c
  union {
    unsigned char mStateBits0;                            // +0x30
    struct {
      unsigned char : 1;
      bool mbAncestorFlag : 1;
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
  virtual int AddRef() { return reinterpret_cast<C_0095f990*>(this)->AddRef(); }  // 0x0095f990
  virtual int Release();                                  // 0x0095f9a0
  virtual ~WindowLayout();                                // 0x00962740
  virtual bool Init() = 0;                                    // slot 6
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

// @ 0x00925e60
__declspec(noinline) void WinProcPool::Destroy()
{
  mpVtable = sWinProcPoolVtable;
  reinterpret_cast<EA::Trace::WinProcPool*>(this)->Shutdown();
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
  int n = _InterlockedDecrement(&mRefCount.mValue);
  if (n == 0) {
    _InterlockedExchangeAdd(&mRefCount.mValue, 1);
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
      mpWinMgr->SendMsg(this,
                        this,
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
  for (; it.mpNode != end.mpNode; it.mpNode = it.mpNode->mpNext) {
    IRetailWindow* child = reinterpret_cast<IRetailWindow*>(it.mpNode) - 1;
    if (child->GetId() == id)
      return child;
    if (recursive) {
      IRetailWindow* found = GetWindowChild(child, id, recursive);
      if (found)
        return found;
    }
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
      // retail loads the manager once for both calls
      RetailWindowMgr* const manager = Retail(mpWinMgr);
      manager->InvalidateWindowCachedShade(Retail(AsCanonicalWindow()));
      manager->InvalidateWindowCachedRenderState(Retail(AsCanonicalWindow()));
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

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s0095fe40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
};
// @ 0x0095fe40
void WindowAreaLayout::SetArea(float* area)
{
    float t1001 = *(float*)(char*)area;
    if (!(*(float*)((char*)this + 148) != t1001)) {
        if (!(*(float*)((char*)this + 152) != *(float*)((char*)area + 4))) {
            if (!(*(float*)((char*)this + 156) != *(float*)((char*)area + 8))) {
                if (*(float*)((char*)this + 160) == *(float*)((char*)area + 12)) {
                    return;
                }
            }
        }
    }
    *(float*)((char*)this + 148) = (float)t1001;
    *(float*)((char*)this + 152) = (float)(*(float*)((char*)area + 4));
    *(float*)((char*)this + 156) = (float)(*(float*)((char*)area + 8));
    *(float*)((char*)this + 160) = (float)(*(float*)((char*)area + 12));
    _ReadWriteBarrier();
    ((il2c_vc0_s0095fe40*)this)->s37();
}

struct il2c_vc0_s0095fec0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24(int);
};
// @ 0x0095fec0
void WindowAreaLayout::SetPosition(float x, float y)
{
    int v_l16[4];
    (*(float*)&v_l16[0]) = (float)(float)x;
    (*(float*)&v_l16[1]) = (float)(float)y;
    (*(float*)&v_l16[2]) = (float)((*(float*)((char*)this + 156) - *(float*)((char*)this + 148)) + (float)x);
    (*(float*)&v_l16[3]) = (float)((*(float*)((char*)this + 160) - *(float*)((char*)this + 152)) + (float)y);
    ((il2c_vc0_s0095fec0*)this)->s24(((int)&v_l16));
}

struct il2c_vc0_s0095ff20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24(int);
};
// @ 0x0095ff20
void WindowAreaLayout::SetSize(float w, float h)
{
    int v_l16[4];
    float t1001 = *(float*)((char*)this + 148);
    float t1002 = *(float*)((char*)this + 152);
    *(float*)&v_l16[0] = (float)t1001;
    (*(float*)&v_l16[1]) = (float)t1002;
    (*(float*)&v_l16[2]) = (float)(t1001 + (float)w);
    (*(float*)&v_l16[3]) = (float)(t1002 + (float)h);
    ((il2c_vc0_s0095ff20*)this)->s24(((int)&v_l16));
}

struct il2c_vc0_s0095ff70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27(int);
};
// @ 0x0095ff70
void WindowAreaLayout::SetPhysicalPosition(float x, float y)
{
    int v_l16[4];
    (*(float*)&v_l16[0]) = (float)(float)x;
    (*(float*)&v_l16[1]) = (float)(float)y;
    (*(float*)&v_l16[2]) = (float)((*(float*)((char*)this + 140) - *(float*)((char*)this + 132)) + (float)x);
    (*(float*)&v_l16[3]) = (float)((*(float*)((char*)this + 144) - *(float*)((char*)this + 136)) + (float)y);
    ((il2c_vc0_s0095ff70*)this)->s27(((int)&v_l16));
}

struct il2c_vc0_s0095ffd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27(int);
};
// @ 0x0095ffd0
void WindowAreaLayout::SetPhysicalSize(float w, float h)
{
    int v_l16[4];
    float t1001 = *(float*)((char*)this + 132);
    float t1002 = *(float*)((char*)this + 136);
    *(float*)&v_l16[0] = (float)t1001;
    (*(float*)&v_l16[1]) = (float)t1002;
    (*(float*)&v_l16[2]) = (float)(t1001 + (float)w);
    (*(float*)&v_l16[3]) = (float)(t1002 + (float)h);
    ((il2c_vc0_s0095ffd0*)this)->s27(((int)&v_l16));
}

// @ 0x00960020
void WindowLayout::SetCursor(unsigned int cursor)
{
  if (mCursor != cursor) {
    mCursor = cursor;
    if (mpWinMgr != 0) {
      Retail(mpWinMgr)->InvalidateWindowCursor(Retail(AsCanonicalWindow()));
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
        Retail(mpWinMgr)->InvalidateWindowVisual(Retail(AsCanonicalWindow()));
    }
  }
}

// @ 0x009600a0
struct C_00958820 { int FUN_00958820(unsigned int); };
extern "C" int __fastcall FUN_009600a0(char* self, int edx_unused)
{
    int t1001;
    unsigned char t1002;
    unsigned char t1;
    unsigned char t3;
    unsigned char t5;
    int t1003;
    int t1004;
    t1001 = (int)((int)(self));
    t1002 = (unsigned char)(*(unsigned char*)((char*)(t1001) + 44));
    t1 = (unsigned char)(t1002 & (unsigned char)4);
    if (t1 == (unsigned char)0) {
        t3 = (unsigned char)(t1002 & (unsigned char)1);
        if (t3 == (unsigned char)0) {
            t5 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1001) + 40) & (unsigned char)1);
            if (t5 == (unsigned char)0) {
                return (int)(t1001);
            }
        }
        t1003 = (int)(*(int*)((char*)(t1001) + 48));
        if (t1003 != (int)0) {
            t1004 = (int)(t1001 + (int)(-4));
            t1001 = (int)((C_00958820*)(t1003))->FUN_00958820((unsigned int)(t1004));
        }
    }
    return (int)(t1001);
}

// @ 0x009600d0
void WindowLayout::InvalidateTransform()
{
  if (mpWinMgr != 0)
    Retail(mpWinMgr)->InvalidateWindowCachedTransforms(Retail(AsCanonicalWindow()));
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

// @ 0x00960230
struct il2c_vc0_s00960230 {
    virtual void s0();
};
struct il2c_vc1_s00960230 {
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
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55(int);
};
struct il2c_vc2_s00960230 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};
struct il2c_vc3_s00960230 {
    virtual void s0();
    virtual int s1();
};
extern "C" void __fastcall FUN_00960230(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1004;
    int t1005;
    int t1008;
    int t1012;
    int t1015;
    int t1021;
    int t1027;
    t1000 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    do {
        if (t1000 != (int)0) {
            t1005 = (int)(t1000 + (int)(-4));
            if (t1005 != (int)0) {
                t1008 = (int)(t1005);
                ((il2c_vc0_s00960230*)(t1008))->s0();
                t1012 = (int)(t1005 + (int)4);
                break;
            }
        } else {
            t1005 = (int)((int)0);
        }
        t1012 = (int)((int)0);
    } while (0);
    t1015 = (int)(t1004);
    ((il2c_vc1_s00960230*)(t1015))->s55((int)(t1012));
    t1021 = (int)(t1005);
    ((il2c_vc2_s00960230*)(t1021))->s7();
    t1027 = (int)(t1005);
    ((il2c_vc3_s00960230*)(t1027))->s1();
    return;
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

// The rectangle temporary OnRebuild hands to the fill drawable.
struct DrawArea : EA::RectT<float> {
  DrawArea(float left, float top, float right, float bottom)
  {
    mLeft = left;
    mTop = top;
    mRight = right;
    mBottom = bottom;
  }
};

// @ 0x00960310
bool WindowLayout::OnRebuild(EA::UTFWin::RenderContext& rc)
{
  if ((mFillColor & 0xff000000u) != 0) {
    EA::UTFWin::Draw2D& draw2d =
        *reinterpret_cast<EA::UTFWin::Draw2D*>(reinterpret_cast<RenderCtx*>(&rc)->Begin2D(0));
    draw2d.SetColor(mFillColor);
    draw2d.Fill(0.0f, 0.0f,
                mPhysicalArea.mRight - mPhysicalArea.mLeft,
                mPhysicalArea.mBottom - mPhysicalArea.mTop);
  }
  EA::UTFWin::IDrawable*& drawable = mpFillDrawable;
  if (drawable != 0) {
    EA::UTFWin::DrawParams params = {
      mState,
      0,
      mFillColor,
      mShadeColor
    };
    drawable->CreateRenderables(rc, DrawArea(0.0f, 0.0f,
                                             mPhysicalArea.mRight - mPhysicalArea.mLeft,
                                             mPhysicalArea.mBottom - mPhysicalArea.mTop), params);
  }
  return true;
}

// The messages a window answers itself, as its virtual DoMessage reads them (retail numbers the hit test and size
// query one above the development build's EA::UTFWin::Message::Type).
struct WindowMessage {
  enum Type { kRebuild = 13, kHitTest = 20, kCalcSizeQuery = 22 };
  EA::UTFWin::IWindow* mSrc;                       // +0x00
  EA::UTFWin::IWindow* mDst;                       // +0x04
  unsigned int mType;                              // +0x08
  union {
    struct { float mX, mY; } mHitTest;             // +0x0c
    unsigned int mUnknown0c;                       // +0x0c, kCalcSizeQuery: answered only when 0
  };
  unsigned int mUnused14;                          // +0x14
  union {
    EA::UTFWin::RenderContext* mpRenderContext;    // +0x18, kRebuild
    bool* mpHit;                                   // +0x18, kHitTest
    EA::Point2DT<float>* mpSize;                   // +0x18, kCalcSizeQuery
  };
};
// The two IDrawable query slots whose signatures the generated IDrawable.h cannot declare.
class DrawableQueries {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual ~DrawableQueries() {}
  virtual void* AsInterface(EA::COM::InterfaceId iid) = 0;
  virtual void CreateRenderables(EA::UTFWin::RenderContext& rc, EA::RectT<float> const& area,
                                 EA::UTFWin::DrawParams const& params) = 0;
  virtual bool HitTest(EA::RectT<float> const& area, EA::Point2DT<int> const& point,
                       EA::UTFWin::DrawParams const& params) const = 0;
  virtual bool GetNaturalSize(EA::Point2DT<float>& size, unsigned int state, unsigned int index) const = 0;
};

// @ 0x00960410
bool WindowLayout::DoMessage(EA::UTFWin::Message const& msg)
{
  const WindowMessage& message = reinterpret_cast<const WindowMessage&>(msg);
  if (message.mType == WindowMessage::kRebuild)
    return OnRebuild(*message.mpRenderContext);
  if (message.mType == WindowMessage::kCalcSizeQuery) {
    DrawableQueries* const& drawable = reinterpret_cast<DrawableQueries* const&>(mpFillDrawable);
    if (drawable != 0 && message.mUnknown0c == 0)
      return drawable->GetNaturalSize(*message.mpSize, 0, 0);
  } else if (message.mType == WindowMessage::kHitTest && mbDrawableRequiresHitTest) {
    DrawableQueries* const& drawable = reinterpret_cast<DrawableQueries* const&>(mpFillDrawable);
    if (drawable != 0) {
      EA::UTFWin::DrawParams params = { 0, 0, 0, 0xffffffff };
      DrawArea area(0.0f, 0.0f,
                    mPhysicalArea.mRight - mPhysicalArea.mLeft,
                    mPhysicalArea.mBottom - mPhysicalArea.mTop);
      *message.mpHit = drawable->HitTest(area, EA::Point2DT<int>(static_cast<int>(message.mHitTest.mX),
                                                                 static_cast<int>(message.mHitTest.mY)), params);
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
  UserDataNode* node = static_cast<UserDataNode*>(operator new[](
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

// eastl hashtable with a core allocator (key at +0, next at +0x10).
struct WinHashNode_9605a0 {
  unsigned int mKey;                // +0x00
  unsigned int pad04[3];
  WinHashNode_9605a0* mpNext;       // +0x10
};
struct WinHashtable_9605a0 {
  unsigned int m00;                         // +0x00
  WinHashNode_9605a0** mpBucketArray;       // +0x04
  unsigned int mnBucketCount;               // +0x08
  unsigned int mnElementCount;              // +0x0c
  unsigned int mRehashPolicy[3];            // +0x10
  EA::Allocator::ICoreAllocator* mpCoreAllocator;  // +0x1c
  unsigned int mnAllocFlags;                // +0x20
  void DoRehash(unsigned int nNewBucketCount);
};

// @ 0x009605a0 ?DoRehash@WinHashtable_9605a0@@QAEXI@Z
void WinHashtable_9605a0::DoRehash(unsigned int nNewBucketCount)
{
  WinHashNode_9605a0** const pNewBucketArray =
      (WinHashNode_9605a0**)mpCoreAllocator->Alloc((nNewBucketCount + 1) * sizeof(void*), 0, mnAllocFlags);
  memset(pNewBucketArray, 0, nNewBucketCount * sizeof(void*));
  pNewBucketArray[nNewBucketCount] = (WinHashNode_9605a0*)~0u;
  for (unsigned int i = 0; i < mnBucketCount; ++i) {
    WinHashNode_9605a0* pNode;
    while ((pNode = mpBucketArray[i]) != 0) {
      const unsigned int nNewBucketIndex = pNode->mKey % nNewBucketCount;
      mpBucketArray[i] = pNode->mpNext;
      pNode->mpNext = pNewBucketArray[nNewBucketIndex];
      pNewBucketArray[nNewBucketIndex] = pNode;
    }
  }
  if (mnBucketCount > 1)
    mpCoreAllocator->Free(mpBucketArray, (mnBucketCount + 1) * sizeof(void*));
  mnBucketCount = nNewBucketCount;
  mpBucketArray = pNewBucketArray;
}

// The members of eastl::intrusive_list that WindowListMarshaller::Read inlines.
struct WindowNodeList : ChildListRetail {
  typedef eastl::intrusive_list_node Node;
  ~WindowNodeList() { clear(); }
  bool empty() const { return mAnchor.mpPrev == &mAnchor; }
  Node& back() { return *mAnchor.mpPrev; }
  void push_front(Node& x)
  {
    x.mpNext = mAnchor.mpNext;
    x.mpPrev = &mAnchor;
    mAnchor.mpNext = &x;
    x.mpNext->mpPrev = &x;
  }
  void pop_back()
  {
    Node* const temp = mAnchor.mpPrev;
    mAnchor.mpPrev->mpPrev->mpNext = &mAnchor;
    mAnchor.mpPrev = mAnchor.mpPrev->mpPrev;
    if (temp != &mAnchor)
      ResetNode(*temp);
  }
  Node* locate(Node& x)
  {
    Node* node = mAnchor.mpNext;
    while (node != &mAnchor) {
      if (node == &x)
        break;
      node = node->mpNext;
    }
    return node;
  }
  static void erase(Node* node)
  {
    Node* const prev = node->mpPrev;
    Node* const next = node->mpNext;
    prev->mpNext = next;
    next->mpPrev = prev;
    node->mpNext = 0;
    node->mpPrev = 0;
  }
  void clear()
  {
    Node* node = mAnchor.mpNext;
    while (node != &mAnchor) {
      Node* const next = node->mpNext;
      ResetNode(*node);
      node = next;
    }
  }
};

// @ 0x00960650
bool EA::UTFWin::WindowListMarshaller::Read(SerItem& dst, const SerItem& src, const SerPropertyInfo&, ISerializer&)
{
  WindowLayout* const window = static_cast<WindowLayout*>(dst.mpBase);
  WindowNodeList& childList = static_cast<WindowNodeList&>(window->mChildList);
  WindowNodeList oldChildList;
  while (!childList.empty()) {
    WindowLayout* const child = WindowLayout::FromChildNode(window->mChildList.mAnchor.mpPrev);
    childList.pop_back();
    if (child->mpWinMgr != 0)
      Retail(child->mpWinMgr)->DetachWindow(Retail(child->AsCanonicalWindow()));
    oldChildList.push_front(child->mChildNode);
    child->mpWinParent = 0;
  }
  unsigned int count = src.mCount;
  EA::COM::IUnknown32** pp = static_cast<EA::COM::IUnknown32**>(src.mpBase) + count - 1;
  while (count != 0) {
    EA::COM::IUnknown32* const object = *pp--;
    --count;
    if (object != 0) {
      IRetailWindow* const childWindow = static_cast<IRetailWindow*>(object->AsInterface(kIID_Window));
      if (childWindow != 0) {
        WindowLayout* const child = static_cast<WindowLayout*>(childWindow);
        eastl::intrusive_list_node* const node = oldChildList.locate(child->mChildNode);
        if (node != &oldChildList.mAnchor) {
          WindowNodeList::erase(node);
          window->ChildAdd(childWindow);
          child->Release();
        } else {
          window->ChildAdd(childWindow);
        }
      }
    }
  }
  while (!oldChildList.empty()) {
    WindowLayout* const child = WindowLayout::FromChildNode(&oldChildList.back());
    oldChildList.pop_back();
    if ((child->GetFlags() & 0x200) != 0) {
      window->ChildAdd(child);
    } else {
      child->Shutdown();
      child->Release();
    }
  }
  return true;
}

// ---- items of slice s00960840 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Link {
    Link* mpNext;
    Link* mpPrev;
};
struct Elem {
    char pad[8];
    Link mLink;         // +0x08
    static Elem* FromLink(Link* l) { return l ? (Elem*)((char*)l - 8) : 0; }
};
struct Owner {
    char pad[0x3c];
    Link mHead;         // +0x3c
};
struct IAllocator {
    virtual void* Alloc(unsigned int size, unsigned int align);
};
struct Source {
    char pad[0xc];
    unsigned short mFlags;  // +0x0c
};
struct ElemArray {
    void* mpTable;          // +0x00
    union {
        Owner* mpOwner;     // +0x04 (until the array is allocated)
        Elem** mpElems;
    };
    int mCount;             // +0x08
};
// ---- items of slice s00960840 end

// @ 0x00960840
extern "C" bool __cdecl FUN_00960840(ElemArray* out, int unused, Source* src, IAllocator* alloc)
{
    Link* head = &out->mpOwner->mHead;
    Link* l = head;
    int n = -1;
    do {
        l = l->mpNext;
        ++n;
    } while (l != head);
    out->mCount = n;
    out->mpElems = (Elem**)alloc->Alloc(n * 4, 4);
    out->mpTable = kSerTypeTable[src->mFlags & 0xfff];
    if (out->mpElems) {
        Elem** p = out->mpElems;
        for (l = head->mpNext; l != head; l = l->mpNext) {
            *p++ = Elem::FromLink(l);
        }
        return true;
    }
    return false;
}

struct Area_009608c0 {
    float mLeft, mTop, mRight, mBottom;
    Area_009608c0(const Area_009608c0& x) : mLeft(x.mLeft), mTop(x.mTop), mRight(x.mRight), mBottom(x.mBottom) {}
};
struct AreaFilter_009608c0 {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14();
    virtual void AdjustArea(const Area_009608c0& parentArea, Area_009608c0& area);   // +0x18
};
struct WindowProc_009608c0 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual AreaFilter_009608c0* Cast(unsigned int type);   // +0x0c
};
struct AreaFilterRef_009608c0 {
    AreaFilter_009608c0* mpObject;
    AreaFilterRef_009608c0(AreaFilter_009608c0* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    ~AreaFilterRef_009608c0() { if (mpObject) mpObject->Release(); }
};
struct ProcNode_009608c0 {
    ProcNode_009608c0* mpNext;
    ProcNode_009608c0* mpPrev;
    WindowProc_009608c0* mpProc;            // +0x08
};
struct WindowView_009608c0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual const Area_009608c0& GetArea();   // +0x38
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void SetArea(const Area_009608c0& area);   // +0x60
    char mPad04[0x30];
    WindowLayout* mpParent;          // +0x34
    char mPad38[0x28];
    ProcNode_009608c0 mProcs;               // +0x60
    void SetPhysicalArea(const Area_009608c0& area);
};
// @ 0x009608c0
void WindowView_009608c0::SetPhysicalArea(const Area_009608c0& area)
{
    Area_009608c0 adjusted = area;
    if (mpParent) {
        const Area_009608c0 parentArea = ((WindowView_009608c0*)((char*)mpParent + 4))->GetArea();
        ProcNode_009608c0* node = (ProcNode_009608c0*)&mProcs;
        ProcNode_009608c0* const end = mProcs.mpNext;
        while (node != end) {
            WindowProc_009608c0* const proc = node->mpPrev->mpProc;
            if (proc) {
                AreaFilter_009608c0* const filter = proc->Cast(0xcf3df10b);
                if (filter) {
                    filter->AddRef();
                    filter->AdjustArea(parentArea, adjusted);
                    filter->Release();
                }
            }
            node = node->mpPrev;
        }
    }
    SetArea(adjusted);
}

struct il2c_vc0_s009609b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36();
    virtual void s37();
};
struct il2c_rect_s009609b0 { float x, y, z, w; };
// @ 0x009609b0
void EA::UTFWin::Window::InvalidateLayout()
{
    int self = (int)this + 4;
    int mgr = *(int*)((char*)self + 48);
    if (mgr != 0) {
        il2c_rect_s009609b0 old;
        old.x = *(float*)((char*)self + 132);
        old.y = *(float*)((char*)self + 136);
        old.z = *(float*)((char*)self + 140);
        float bottom = *(float*)((char*)self + 144);
        RetailWindow* window = (RetailWindow*)(self - 4);
        old.w = bottom;
        ((RetailWindowMgr*)mgr)->InvalidateWindowLayout(window);
        ((RetailWindowMgr*)mgr)->InvalidateWindowCachedTransforms(window);
        ((RetailWindowMgr*)mgr)->InvalidateWindowCachedRenderState(window);
        float right = old.z;
        float newRight = *(float*)((char*)self + 140);
        float oldWidth = right - old.x;
        float newWidth = newRight - *(float*)((char*)self + 132);
        if (!(oldWidth != newWidth)) {
            float oldBottom = old.w;
            float newBottom = *(float*)((char*)self + 144);
            float oldHeight = oldBottom - old.y;
            float newHeight = newBottom - *(float*)((char*)self + 136);
            if (oldHeight == newHeight) {
                return;
            }
        }
        ((RetailWindowMgr*)mgr)->InvalidateWindowVisual(window);
        int list = self + 56;
        int node = *(int*)list;
        if (node != list) {
            unsigned char mask = 2;
            do {
                int child;
                if (node != 0) {
                    child = node - 8;
                } else {
                    child = 0;
                }
                if ((*(int*)((char*)child + 44) & 2048) != 0 || (*(unsigned char*)((char*)child + 49) & mask) != 0) {
                    ((il2c_vc0_s009609b0*)(child + 4))->s37();
                }
                node = *(int*)node;
            } while (node != list);
        }
        return;
    }
    *(float*)((char*)self + 132) = *(float*)((char*)self + 148);
    *(float*)((char*)self + 136) = *(float*)((char*)self + 152);
    *(float*)((char*)self + 140) = *(float*)((char*)self + 156);
    *(float*)((char*)self + 144) = *(float*)((char*)self + 160);
}

// @ 0x00960ae0
void WindowLayout::UpdateAncestorFlags()
{
  bool inherited = (mFlags & 0x400) != 0 || mbAncestorFlag;
  eastl::intrusive_list_node* head = &mChildList.mAnchor;
  for (eastl::intrusive_list_node* node = head->mpNext; node != head; node = node->mpNext) {
    WindowLayout* child = FromChildNode(node);
    if (inherited != child->mbAncestorFlag) {
      child->mbAncestorFlag = inherited;
      child->UpdateAncestorFlags();
    }
  }
}

struct ChildNode_00960b40 {
    ChildNode_00960b40* mpNext;
    ChildNode_00960b40* mpPrev;
};
// @ 0x00960b40
void WindowLayout::UpdateChildClipFlags()
{
    const bool hidden = (mStateBits0 & 4) || (!(mStateBits0 & 1) && !(mFlags & 1));
    ChildNode_00960b40* const end = (ChildNode_00960b40*)&mChildList;
    ChildNode_00960b40* node = end->mpNext;
    if (hidden) {
        for (; node != end; node = node->mpNext) {
            WindowLayout* const child = FromChildNode((eastl::intrusive_list_node*)node);
            if (!(child->mStateBits0 & 4)) {
                child->mStateBits0 = (child->mStateBits0 & 0xef) | 4;
                ChildNode_00960b40* const draw = (ChildNode_00960b40*)((char*)child + 0x10);
                if (*(const int*)((char*)child + 0x14)) {
                    ChildNode_00960b40* const prev = draw->mpPrev;
                    ChildNode_00960b40* const next = static_cast<ChildNode_00960b40* volatile&>(draw->mpNext);
                    prev->mpNext = next;
                    next->mpPrev = prev;
                    draw->mpNext = 0;
                    draw->mpPrev = 0;
                }
                child->UpdateChildClipFlags();
            }
        }
    } else {
        for (; node != end; node = node->mpNext) {
            WindowLayout* const child = FromChildNode((eastl::intrusive_list_node*)node);
            if (child->mStateBits0 & 4) {
                child->mStateBits0 &= ~4;
                child->UpdateChildClipFlags();
            }
        }
    }
}
#pragma optimize("", on)

// @ 0x00960be0
bool WindowLayout::GetClipArea(EA::RectT<float>& out)
{
  unsigned int clipFlag = mFlags & 0x400;
  if (clipFlag == 0 && (mStateBits0 & 2) == 0)
    return false;
  bool hasClip = (clipFlag != 0);
  if (hasClip) {
    float f7 = mPhysicalArea.mRight;
    float f9 = mPhysicalArea.mBottom;
    float f10 = mPhysicalArea.mLeft;
    float f8 = mPhysicalArea.mTop;
    out.mLeft = 0.0f;
    out.mTop = 0.0f;
    out.mRight = f7 - f10;
    out.mBottom = f9 - f8;
  }
  if ((mStateBits0 & 2) != 0) {
    float f7 = mPhysicalArea.mRight;
    float f9 = mPhysicalArea.mLeft;
    float f10 = mPhysicalArea.mBottom;
    float f8 = mPhysicalArea.mTop;
    float pt[3];
    float tmp[3];
    pt[0] = -((mPhysicalArea.mRight - mPhysicalArea.mLeft) * 0.5f);
    pt[1] = -((mPhysicalArea.mBottom - mPhysicalArea.mTop) * 0.5f);
    pt[2] = 0.0f;
    mLocalXform.TransformPoint3(tmp, pt);
    float* pf = tmp;
    pt[0] = pf[0] + (f7 + f9) * 0.5f;
    pt[1] = pf[1] + (f10 + f8) * 0.5f;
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
          float t = out.mBottom;
          if (bottom <= out.mBottom) t = bottom;
          out.mBottom = t;
        }
        hasClip = true;
      }
      if ((anc->mStateBits0 & 2) == 0)
        return hasClip;
      float f7b = anc->mPhysicalArea.mRight;
      float f9b = anc->mPhysicalArea.mLeft;
      float f10b = anc->mPhysicalArea.mBottom;
      float f8b = anc->mPhysicalArea.mTop;
      pt[0] = pt[0] - (anc->mPhysicalArea.mRight - anc->mPhysicalArea.mLeft) * 0.5f;
      pt[1] = pt[1] - (anc->mPhysicalArea.mBottom - anc->mPhysicalArea.mTop) * 0.5f;
      anc->mLocalXform.TransformPoint3(tmp, pt);
      pf = tmp;
      pt[0] = pf[0] + (f7b + f9b) * 0.5f;
      pt[1] = pf[1] + (f10b + f8b) * 0.5f;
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
      mpWinMgr->SendMsg(this,
                        this,
                        reinterpret_cast<EA::UTFWin::Message&>(msg), false);
    }
  }
}

// The message a window sends to ask its procedures whether a point hits it (type 20; the result comes back through
// mpResult).
struct HitTestMessage_s0096_0fe0 {
  EA::UTFWin::IWindow* mSrc;    // +0x00
  EA::UTFWin::IWindow* mDst;    // +0x04
  unsigned int mType;           // +0x08
  float mX;                     // +0x0c
  float mY;                     // +0x10
  unsigned int mReserved14;     // +0x14
  bool* mpResult;               // +0x18
};
// The body has to be visible here: with only a declaration cl loads the point later, after the clip test.
struct RectF : EA::RectT<float> {
  // 0x00634b60 (matched in SPEditors/SPPlayModeUI.cpp)
  __declspec(noinline) bool Intersect(const RectF& a, const RectF& b)
  {
    if (b.mLeft >= a.mRight || a.mLeft >= b.mRight || b.mTop >= a.mBottom || a.mTop >= b.mBottom) {
      mTop = 0.0f;
      mRight = 0.0f;
      mLeft = 0.0f;
      mBottom = 0.0f;
      return false;
    }
    mLeft = (a.mLeft > b.mLeft) ? a.mLeft : b.mLeft;
    mTop = (a.mTop > b.mTop) ? a.mTop : b.mTop;
    mRight = (a.mRight < b.mRight) ? a.mRight : b.mRight;
    mBottom = (a.mBottom < b.mBottom) ? a.mBottom : b.mBottom;
    return true;
  }
};
// @ 0x00960fe0
bool WindowLayout::IsPointInWindow(Point2F pt)
{
  float halfW = (mPhysicalArea.mRight - mPhysicalArea.mLeft) * 0.5f;
  float halfH = (mPhysicalArea.mBottom - mPhysicalArea.mTop) * 0.5f;
  if (fabsf(pt.x - halfW) > halfW || fabsf(pt.y - halfH) > halfH)
    return false;
  RectF clipRect;
  if (GetClipArea(clipRect)) {
    RectF bounds;
    bounds.mLeft = 0.0f;
    bounds.mTop = 0.0f;
    bounds.mRight = mPhysicalArea.mRight - mPhysicalArea.mLeft;
    bounds.mBottom = mPhysicalArea.mBottom - mPhysicalArea.mTop;
    clipRect.Intersect(clipRect, bounds);
    if (!(pt.x >= clipRect.mLeft && pt.y >= clipRect.mTop && pt.x < clipRect.mRight && pt.y < clipRect.mBottom))
      return false;
  }
  bool hit = true;
  if (mpWinMgr != 0 && (((mFlags & 0x20) != 0) || ((mStateBits1 & 0xc) != 0))) {
    HitTestMessage_s0096_0fe0 msg;
    msg.mType = 20;
    msg.mX = pt.x;
    msg.mY = pt.y;
    msg.mpResult = &hit;
    mpWinMgr->SendMsg(this, this,
                      reinterpret_cast<EA::UTFWin::Message&>(msg), false);
  }
  return hit;
}

extern const float g_13eb1bc;   // -1.0f
extern const float g_1440ad8;   // +epsilon
extern const float g_1432208;   // -epsilon
// @ 0x00961150 ?ScreenToWindow@WindowLayout@@UAE_NU?$Point2DT@M@EA@@AAU23@@Z
bool WindowLayout::ScreenToWindow(Point2F pt, Point2F& out)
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
  float point[3] = { pt.x, pt.y, 0.0f };
  float nearPt[3];
  mInvGlobalXform.TransformPoint3(nearPt, point);
  point[0] = 0.0f;
  point[1] = 0.0f;
  point[2] = g_13eb1bc;
  float rayVec[3];
  mInvGlobalXform.TransformPoint3NoTrans(rayVec, point);
  if (g_1440ad8 >= rayVec[2] && rayVec[2] >= g_1432208) {
    out.x = 0.0f;
    out.y = 0.0f;
    return false;
  }
  float t = nearPt[2] / rayVec[2];
  Point2F offset(rayVec[0] * t, rayVec[1] * t);
  out = Point2F(nearPt[0] - offset.x, nearPt[1] - offset.y);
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
  eastl::intrusive_list_node* node = mChildList.mAnchor.mpNext;
  eastl::intrusive_list_node* target = &childWin->mChildNode;
  if ((childWin->mFlags & 0x40) == 0) {
    if (node == target)
      return;
    while (true) {
      WindowLayout* cur = FromChildNode(node);
      if ((cur->mFlags & 0x40) == 0)
        break;
      // Steering: the equal arms compile to one load, and only raise target's register priority.
      if ((uintptr_t)target & 0x100)
        node = node->mpNext;
      else if ((uintptr_t)target & 0x200)
        node = node->mpNext;
      else
        node = node->mpNext;
      if (node == target)
        return;
    }
  }
  if (node != target) {
    mChildList.Splice(ListIter(node), mChildList, ListIter(target));
    if (mpWinMgr != 0)
      Retail(mpWinMgr)->InvalidateDisplayListOrdering();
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
  if ((childWin->mFlags & 0x40) == 0) {
    mChildList.Splice(ListIter(&mChildList.mAnchor), mChildList, ListIter(target));
  } else {
    eastl::intrusive_list_node* const end = &mChildList.mAnchor;
    eastl::intrusive_list_node* curNode = target->mpNext;
    for (; curNode != end; curNode = curNode->mpNext) {
      if ((FromChildNode(curNode)->mFlags & 0x40) == 0)
        break;
    }
    if (curNode != target) {
      eastl::intrusive_list_node* prevTarget = target->mpPrev;
      eastl::intrusive_list_node* nextTarget = target->mpNext;
      nextTarget->mpPrev = prevTarget;
      prevTarget->mpNext = nextTarget;
      eastl::intrusive_list_node* prevCur = curNode->mpPrev;
      prevCur->mpNext = target;
      curNode->mpPrev = target;
      target->mpPrev = prevCur;
      target->mpNext = curNode;
    }
  }
  if (mpWinMgr != 0)
    Retail(mpWinMgr)->InvalidateDisplayListOrdering();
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
  Retail(mpWinMgr)->LinkTickable(Retail(AsCanonicalWindow()));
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
  ((CM*)&mInvLocalXform)->Invert();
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
    Retail(mgr)->InvalidateWindowCachedRenderState(Retail(AsCanonicalWindow()));
    Retail(mgr)->InvalidateWindowCachedTransforms(Retail(AsCanonicalWindow()));
    Retail(mgr)->InvalidateDisplayListOrdering();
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
  dst.mpType = kSerTypeTable[prop.type & 0xfff];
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
    case 1:
      if ((mStateBits0 & 4) == 0) {
        UpdateChildClipFlags();
        if (!on)
          RemoveChildFocus();
        InvalidateRecursive();
        if (mpWinMgr != 0)
          Retail(mpWinMgr)->InvalidateDisplayListOrdering();
      }
      break;
    case 2:
      if (!on)
        RemoveChildFocus();
      // fall through
    case 0x400:
      UpdateAncestorFlags();
      InvalidateRecursive();
      break;
    case 8:
      if ((mStateBits1 & 1) == 0) {
        if (mpWinMgr != 0)
          Retail(mpWinMgr)->LinkTickable(Retail(AsCanonicalWindow()));
      }
      break;
  }
  if (EA::UTFWin::WindowMgr* mgr = mpWinMgr) {
    WindowStateChangeMessage msg(1);
    msg.mArgs[1] = oldFlags;
    msg.mArgs[2] = newFlags;
    mgr->SendMsg(this, this,
                 reinterpret_cast<EA::UTFWin::Message&>(msg), false);
  }
}

// @ 0x00961860
void WindowLayout::BeginFading()
{
  if ((mStateBits0 & 1) != 0)
    return;
  if (((mFlags & 1) == 0) && mpWinMgr != 0)
    Retail(mpWinMgr)->InvalidateDisplayListOrdering();
  mStateBits0 |= 1;
  UpdateChildClipFlags();
  InvalidateRecursive();
  if (EA::UTFWin::WindowMgr* mgr = mpWinMgr) {
    EA::UTFWin::Message msg(EA::UTFWin::Message::kTypeAreaChanged);
    unsigned int val = mStateBits0 & 1;
    memcpy(msg.mArgs, &val, sizeof(val));
    mgr->SendMsg(this,
                 this, msg, false);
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
    Retail(mpWinMgr)->InvalidateDisplayListOrdering();
  if (EA::UTFWin::WindowMgr* __restrict mgr = mpWinMgr) {
    EA::UTFWin::Message msg(EA::UTFWin::Message::kTypeAreaChanged);
    unsigned int val = mStateBits0 & 1;
    memcpy(msg.mArgs, &val, sizeof(val));
    mgr->SendMsg(this,
                 this, msg, false);
  }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00961990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc1_s00961990 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00961990 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
extern "C" unsigned char g_0154ef48[];
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00961990
void WindowLayout::RemoveProcInternal(EA::UTFWin::IWinProc* proc)
{
    int v_l28[7];
    int t1003 = (int)this + 100;
    int t1005 = *(int*)t1003;
    if (t1005 != t1003) {
        while (*(int*)((char*)t1005 + 8) != (int)proc) {
            t1005 = *(int*)t1005;
            if (t1005 != t1003) {
                continue;
            }
            return;
        }
        int t1014 = (int)this + 4;
        (v_l28[2]) = 4097;
        ((il2c_vc0_s00961990*)proc)->s6((int)(hs_bind(t1014)), ((int)&v_l28));
        ((il2c_vc1_s00961990*)proc)->s1();
        if ((int)mProcIterDepth == 0) {
            int t1025 = *(int*)t1005;
            _ReadWriteBarrier();
            int t1026 = *(int*)((char*)t1025 + 4);
            int t1027 = *(int*)((char*)t1026 + 4);
            *(int*)t1027 = *(int*)t1026;
            *(int*)((char*)*(int*)t1026 + 4) = *(int*)((char*)t1026 + 4);
            ((il2c_vc2_s00961990*)*(int*)((char*)this + 108))->s3(t1026, 16);
            return;
        }
        *(int*)((char*)t1005 + 8) = (int)g_0154ef48;
        *(int*)((char*)t1005 + 12) = 0;
    }
}

// @ 0x00961a30
void WindowLayout::RemoveProc(EA::UTFWin::IWinProc* proc)
{
  RemoveProcInternal(proc);
  CheckWinProcsForTick();
}

struct il2c_vc0_s00961a50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc1_s00961a50 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00961a50 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
extern "C" unsigned char g_0154ef48[];
// @ 0x00961a50
void WindowLayout::RemoveAllProcsInternal()
{
    int t1005 = (int)this + 100;
    int t1007 = *(int*)t1005;
    if (t1007 != t1005) {
        do {
            int t1008 = *(int*)((char*)t1007 + 8);
            if (t1008 != (int)g_0154ef48) {
                int v_l28[7];
                int t1012 = (int)((int)this + 4); int& ax1 = t1012;
                int t1013 = t1008;
                il2c_vc0_s00961a50* __restrict rq1 = (il2c_vc0_s00961a50*)t1008;
                (v_l28[2]) = 4097;
                rq1->s6((int)ax1, ((int)&v_l28));
                ((il2c_vc1_s00961a50*)t1008)->s1();
                *(int*)((char*)t1007 + 8) = (int)g_0154ef48;
                *(int*)((char*)t1007 + 12) = 0;
            }
            t1007 = *(int*)t1007;
        } while (t1007 != t1005);
    }
    if ((int)mProcIterDepth == 0) {
        int t1023 = *(int*)t1005;
        if (t1023 != t1005) {
            do {
                int t1026 = t1023;
                t1023 = *(int*)t1023;
                ((il2c_vc2_s00961a50*)*(int*)((char*)t1005 + 8))->s3(t1026, 16);
            } while (t1023 != t1005);
        }
        *(int*)t1005 = t1005;
        *(int*)((char*)t1005 + 4) = t1005;
    }
    ((WindowLayout*)this)->CheckWinProcsForTick();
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
  mpBucketArray = EmptyBuckets<ChildCacheNode>();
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

// @ 0x00961db0
struct il2c_vc0_s00961db0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00961db0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s00961db0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int);
};
extern "C" void __fastcall FUN_00961db0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1004;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1019;
    int t1025;
    int t1030;
    t1001 = (int)((int)0);
    t1004 = (int)((int)(self));
    if ((unsigned int)((int)(a8)) > (unsigned int)(t1001)) {
        do {
            t1008 = (int)((int)(a4));
            t1009 = (int)(*(int*)((char*)(t1008) + (t1001)*4));
            if (t1009 != (int)0) {
                do {
                    t1012 = (int)(t1009);
                    t1009 = (int)(*(int*)((char*)(t1009) + 16));
                    t1013 = (int)(*(int*)((char*)(t1012) + 12));
                    if (t1013 != (int)0) {
                        ((il2c_vc0_s00961db0*)(t1013))->s1();
                    }
                    t1019 = (int)(*(int*)((char*)(t1012) + 8));
                    if (t1019 != (int)0) {
                        ((il2c_vc1_s00961db0*)(t1019))->s1();
                    }
                    t1025 = (int)(*(int*)((char*)(t1004) + 28));
                    t1008 = (int)((il2c_vc2_s00961db0*)(t1025))->s3((int)(t1012), (int)((int)24));
                } while (t1009 != (int)0);
            }
            t1030 = (int)((int)(a4));
            *(int*)((char*)(t1030) + (t1001)*4) = (int)((int)0);
            t1001 = (int)(t1001 + (int)1);
        } while ((unsigned int)(t1001) < (unsigned int)((int)(a8)));
    }
    return;
}

void operator delete[](void*);  // 0x00f47380
// @ 0x00961d60
struct iface_00961d60 { virtual void v0(); virtual void Release(); };
struct node_00961d60 { unsigned pad; iface_00961d60* mpObj; node_00961d60* mpNext; };
void __stdcall FUN_00961d60(node_00961d60** ppBuckets, unsigned nBuckets)
{
    for (unsigned i = 0; i < nBuckets; ++i) {
        node_00961d60* pNode = ppBuckets[i];
        while (pNode) {
            node_00961d60* pCur = pNode;
            pNode = pNode->mpNext;
            iface_00961d60* pObj = pCur->mpObj;
            if (pObj)
                pObj->Release();
            operator delete[](pCur);
        }
        ppBuckets[i] = 0;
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
  if (LanguageEquals(&mText, text))
    return;
  mText.assign(text, text + WideStringLength(text));
  Invalidate();
  EA::UTFWin::WindowMgr* manager = mpWinMgr;
  if (manager != 0) {
    WindowStateChangeMessage msg(2); // Text change.
    manager->SendMsg(this,
                      this,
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
      if (curPrio <= prio && curPrio > bestPrio) {
        bestPrio = curPrio;
        bestPos = it;
      }
    }
    it = it->mpNext;
  }
  proc->AddRef();
  unsigned int mask = proc->GetEventMask();
  WinProcNode* node = static_cast<WinProcNode*>(
      mWinProcList.mpAllocator->Alloc(sizeof(WinProcNode), 0, mWinProcList.mAllocFlags));
  struct Pair { EA::UTFWin::IWinProc* proc; unsigned int mask; };
  Pair* slot = reinterpret_cast<Pair*>(&node->mpProc);
  if (slot != 0) {
    slot->proc = proc;
    slot->mask = mask;
  }
  node->mpNext = static_cast<WinProcNode*>(bestPos);
  node->mpPrev = bestPos->mpPrev;
  bestPos->mpPrev->mpNext = node;
  bestPos->mpPrev = node;
  CheckWinProcsForTick();
  EA::UTFWin::Message msg;
  msg.mSrc = this;
  msg.mType = 0x1000;
  proc->DoMessage(this, msg);
  if (mpWinMgr != 0) {
    msg.mSrc = this;
    msg.mType = 0x11;
    proc->DoMessage(this, msg);
  }
}

struct il2c_vc0_s00962100 { virtual void s0(); virtual void s1(); };
// @ 0x00962100
EA::COM::IUnknown32** UserDataMap::GetOrInsert(const unsigned int* key)
{
    UserDataNode* found[2];
    UserDataNode* inserted[3];
    int k = (int)key;
    int self = (int)this;
    this->FindNode(&found[0], (const unsigned int*)k);
    int node = (int)found[0];
    if (node != *(int*)((char*)*(int*)((char*)self + 4) + *(int*)((char*)self + 8) * 4)) {
        return (EA::COM::IUnknown32**)(node + 4);
    }
    int value = *(int*)k;
    *(unsigned char*)&key = 0;
    found[0] = (UserDataNode*)value;
    found[1] = 0;
    ((UserDataMap*)self)->InsertKey(&inserted[0], (const unsigned int*)&found[0], (int)key);
    int object = (int)inserted[0];
    int old = (int)found[1];
    int result = object + 4;
    if (old != 0) {
        ((il2c_vc0_s00962100*)old)->s1();
    }
    return (EA::COM::IUnknown32**)result;
}

// @ 0x00962180
ChildCacheIter ChildCacheTable::DoErase(ChildCacheIter i)
{
  ChildCacheIter iNext;
  iNext.mpBucket = i.mpBucket;
  iNext.mpNode = i.mpNode->mpNext;
  while (iNext.mpNode == 0)
    iNext.mpNode = *++iNext.mpBucket;

  ChildCacheNode* pNode = i.mpNode;
  ChildCacheNode* pNodeCurrent = *i.mpBucket;
  if (pNodeCurrent == pNode) {
    *i.mpBucket = pNodeCurrent->mpNext;
  } else {
    ChildCacheNode* pNodeNext = pNodeCurrent->mpNext;
    while (pNodeNext != pNode) {
      pNodeCurrent = pNodeNext;
      pNodeNext = pNodeCurrent->mpNext;
    }
    pNodeCurrent->mpNext = pNodeNext->mpNext;
  }
  if (IRetailWindow* const p = pNode->mpWindowParent)
    p->Release();
  if (IRetailWindow* const p = pNode->mpWindow)
    p->Release();
  mpAllocator->Free(pNode, sizeof(ChildCacheNode));
  --mnElementCount;
  return iNext;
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
    ((StratMapErase*)&mUserData)->Erase(&key);
  }
}

// @ 0x00962580
IRetailWindow* WindowLayout::GetChild(unsigned int id, bool recursive)
{
  return sGetChildWindowCache.GetChild(this, id, recursive);
}

// @ 0x009625b0
void* WindowLayout::GetChildAs(unsigned int id, EA::COM::InterfaceId iid, bool recursive)
{
  IRetailWindow* found = sGetChildWindowCache.GetChild(this, id, recursive);
  if (found != 0)
    return found->AsInterface(iid);
  return 0;
}

// The two references of a cache entry (the value at +0x08 of ChildCacheNode).
struct ChildCacheRefs {
  EA::AutoRefCount<IRetailWindow> mpWindow;
  EA::AutoRefCount<IRetailWindow> mpWindowParent;
};

// eastl::fixed_vector<EA::AutoRefCount<IWindow>, 64>
struct RemovedWindowRefs : eastl::fixed_vector<EA::AutoRefCount<IRetailWindow>, 64> {
  RemovedWindowRefs()
  {
    mpPoolBegin = mBuffer;
    mpBegin = mpEnd = GetBuffer();
    mpCapacity = GetBuffer() + 64;
  }
  ~RemovedWindowRefs();                                     // 0x008e2b20
  void push_back(const T& window)
  {
    if (mpEnd < mpCapacity)
      ::new (static_cast<void*>(mpEnd++)) T(window);
    else
      DoInsertValue(mpEnd, window);
  }
  void clear() { erase(mpBegin, mpEnd); }
  T* erase(T* first, T* last);                            // 0x00e25bd0
  void DoInsertValue(T* position, const T& window);       // 0x00962210
};

// @ 0x009625f0
void ChildCacheTable::RemoveWindow(IRetailWindow* win)
{
  RemovedWindowRefs tempRefs;
  for (ChildCacheIter it = Begin(); it.mpNode != mpBucketArray[mnBucketCount];) {
    const ChildCacheIter current = it;
    it.Increment();
    const ChildCacheRefs& refs = reinterpret_cast<const ChildCacheRefs&>(current.mpNode->mpWindow);
    if (current.mpNode->mpKeyWindow == win || win == refs.mpWindow.mpObject || win == refs.mpWindowParent.mpObject) {
      tempRefs.push_back(refs.mpWindow);
      tempRefs.push_back(refs.mpWindowParent);
      DoErase(current);
    }
  }
  tempRefs.clear();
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
  WindowLayout* childWin = static_cast<WindowLayout*>(child);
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
    Retail(mpWinMgr)->AttachWindow(Retail(childWin->AsCanonicalWindow()));
  bool added;
  if (!childWin->Init()) {
    ChildDelete(static_cast<IRetailWindow*>(childWin));
    added = false;
    _ReadWriteBarrier();  // keeps the flag ahead of the register restores, as in retail
  } else {
    UpdateChildClipFlags();
    UpdateAncestorFlags();
    childWin->InvalidateRecursive();
    added = true;
  }
  return added;
}

// @ 0x009628f0
struct S9628f0 { void f(void* win); };
void S9628f0::f(void* win)
{
  WindowLayout* self = reinterpret_cast<WindowLayout*>(reinterpret_cast<char*>(this) - 4);
  sGetChildWindowCache.RemoveWindow(static_cast<IRetailWindow*>(win));
  WindowLayout* obj = static_cast<WindowLayout*>(static_cast<IRetailWindow*>(win));
  if (self->mpWinMgr != 0)
    Retail(self->mpWinMgr)->DetachWindow(Retail(obj->AsCanonicalWindow()));
  eastl::intrusive_list_node* n = obj->mChildNode.mpPrev;
  eastl::intrusive_list_node* p = obj->mChildNode.mpNext;
  n->mpNext = p;
  p->mpPrev = n;
  obj->mChildNode.mpNext = 0;
  obj->mChildNode.mpPrev = 0;
  _ReadWriteBarrier();
  obj->mpWinParent = 0;
  obj->Release();
}

// The empty hash map as its constructor builds it (Reset constructs a fresh one in place).
struct CachePolicy_s00962950 {
  float load, growth; unsigned int next;
  CachePolicy_s00962950() : load(1.0f), growth(2.0f), next(0) {}
};
struct CacheAllocator_s00962950 {
  EA::Allocator::ICoreAllocator* p; unsigned int flags;
  CacheAllocator_s00962950(EA::Allocator::ICoreAllocator* a) : p(a), flags(0) {}
};
struct EmptyCache_s00962950 {
  unsigned int functors; ChildCacheNode** buckets; unsigned int bucketCount, elementCount;
  CachePolicy_s00962950 policy; CacheAllocator_s00962950 allocator;
  __forceinline void reset() { bucketCount = 1; buckets = EmptyBuckets<ChildCacheNode>(); elementCount = 0; policy.next = 0; }
  __forceinline EmptyCache_s00962950(EA::Allocator::ICoreAllocator* a) : bucketCount(0), elementCount(0), policy(), allocator(a) { reset(); }
};

// @ 0x00962950
void ChildCacheTable::Reset()
{
  ChildCacheTable saved;
  ChildCacheTable& copy = *saved.CopyFrom(this);  // unused, but the compiled code depends on it
  FreeBuckets(mpBucketArray, mnBucketCount);
  mnElementCount = 0;
  if (mnBucketCount > 1)
    mpAllocator->Free(mpBucketArray, mnBucketCount * sizeof(ChildCacheNode*) + sizeof(ChildCacheNode*));
  ((EmptyCache_s00962950*)this)->EmptyCache_s00962950::EmptyCache_s00962950(GetDefaultAllocator_009512c0());
  saved.FreeBuckets(saved.mpBucketArray, saved.mnBucketCount);
  if (saved.mnBucketCount > 1)
    saved.mpAllocator->Free(saved.mpBucketArray, saved.mnBucketCount * sizeof(ChildCacheNode*) + sizeof(ChildCacheNode*));
}

// @ 0x00962a10
WindowLayout::WindowLayout()
    : mRefCount(0),
      mFlags(3),
      mStateBits0(0),
      mStateBits1(mStateBits1 & 0xf0),
      mpWinMgr(0),
      mpWinParent(0),
      mWinProcPool(GetDefaultAllocator_009512c0(), 16, 16),
      mWinProcList(reinterpret_cast<EA::Allocator::ICoreAllocator*>(&mWinProcPool))
{
  mProcIterDepth = 0;
  mpDLEnt = 0;
  mInstanceId = 0;
  mId = 0;
  mCommandId = 0;
  ClearArea(mPhysicalArea);
  ClearArea(mArea);
  mCursor = 0;
  mState = 0;
  ClearText(mText);
  mGlobalShadeColor = 0;
  mFillColor = 0;
  mShadeColor = 0xffffffff;
  mTextStyle = 1;
  SetPointer(mpFillDrawable, static_cast<EA::UTFWin::IDrawable*>(0));
  SetPointer(mpShader, static_cast<EA::UTFWin::IShader*>(0));
  SetPointer(mpRenderer, static_cast<EA::UTFWin::IRenderer*>(0));
  mUserData.Init();
  ((Mat4*)&mLocalXform)->SetIdentity();
  mInvLocalXform = mLocalXform;
  mRenderXform = mLocalXform;
  mInvGlobalXform = mLocalXform;
}
extern "C" { EA::UTFWin::SerTypeInfo* kSerTypeTable[1]; }  // 0x0154eea0
