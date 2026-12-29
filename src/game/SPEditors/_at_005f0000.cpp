// src/game/SPEditors/_at_005f0000.cpp -- migrated from slice(s) s005f07e0 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_005f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "Spui/SPUIHelpers.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "SP/cCollectableItems.h"
#include "SP/cICameraManager.h"
#include "SP/cISPCreatureAnimWorld.h"
#include "SP/cISPPaletteItemUI.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorEconomy.h"
#include "SP/cSPPaletteInfo.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPPaletteItemRollover.h"
#include "SP/cSPPaletteItemUI.h"
#include "SP/cSPSwatch.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "EA/Messaging/HandlerHelpers.h"

// unnamed retail callees and globals (address in the comment)
#include <new>
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
#include "Spui/cSPUICursorManager.h"
#include "cSPUILayoutManager.h"
#include "SP/Accessor.h"
namespace EA { namespace UTFWin { class Image; }}
EA::UTFWin::Image * GetImageFromTexture(int, int, int, int);
void operator delete[](void*);  // 0x00f47380
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
extern "C" const uint32_t g_015f17f4[];  // 0x015f17f4 gSwatchCreatureTransform
extern "C" const uint32_t g_0151bfb8[];  // 0x0151bfb8 gSwatchCreatureOptions

// ---- items of slice s005f07e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
#define EASTL_ALLOCATOR_FILE \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define PV(n) virtual void pv##n();
namespace EA {
template <typename T>
class AutoRefCount_s005f_07e0 {
 public:
  T* mpObject;
  AutoRefCount_s005f_07e0() : mpObject(0) {}
  AutoRefCount_s005f_07e0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s005f_07e0(const AutoRefCount_s005f_07e0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005f_07e0() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005f_07e0& operator=(T* p) {
    if (p != mpObject) {
      T* const pTemp = mpObject;
      if (p)
        p->AddRef();
      mpObject = p;
      if (pTemp)
        pTemp->Release();
    }
    return *this;
  }
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountTemplate_s005f_07e0 {
 public:
  RefCountTemplate_s005f_07e0() : mRefCount(0) {}
  virtual ~RefCountTemplate_s005f_07e0() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mRefCount;
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005f_07e0 {
 public:
  RefCountVTemplate_s005f_07e0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005f_07e0() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005f_07e0 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t typeID) const = 0;
};  // namespace COM
}
}
namespace EA {
namespace ResourceMan {
class Key_s005f_07e0 { public:
  unsigned int mInstance, mType, mGroup;
  Key_s005f_07e0() : mInstance(0), mType(0), mGroup(0) {}
  Key_s005f_07e0(unsigned int instance, unsigned int type, unsigned int group)
      : mInstance(instance), mType(type), mGroup(group) {}
};  // namespace ResourceMan
}
}
namespace EA {
class RectT_s005f_07e0 { public:
  float left, top, right, bottom;
  RectT_s005f_07e0(const RectT_s005f_07e0& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_07e0;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005f_07e0 : public COM::IUnknown32_s005f_07e0 {
 public:
  PV(3)
  virtual IWindow_s005f_07e0* GetParent();                     // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual uint32_t GetFlags();                      // +0x28
  PV(11) PV(12) PV(13)
  virtual const RectT_s005f_07e0& GetRealArea();               // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetShadeColor(uint32_t color);       // +0x5c
  PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);       // +0x7c
  virtual void SetCaption(const wchar_t* caption);  // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45)
  PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005f_07e0* proc);     // +0x104
  virtual void RemoveWinProc(IWinProc_s005f_07e0* proc);  // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class Message_s005f_07e0 { public:
  uint32_t pad0[2];
  uint32_t mEventType;  // +0x8
  uint32_t mControlID;  // +0xc
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_07e0 : public COM::IUnknown32_s005f_07e0 {
 public:
  virtual int GetEventFlags();
  virtual bool DoMessage(IWindow_s005f_07e0* window, const Message_s005f_07e0& message) = 0;
};
}
}
using EA::AutoRefCount_s005f_07e0;
using EA::ResourceMan::Key_s005f_07e0;
using EA::UTFWin::IWindow_s005f_07e0;
using EA::UTFWin::IWinProc_s005f_07e0;
using EA::UTFWin::Message_s005f_07e0;
namespace SP {
class cSPPaletteItem_s005f_07e0 : public EA::RefCountVTemplate_s005f_07e0<int>, public EA::COM::IUnknown32_s005f_07e0 {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void* Cast(uint32_t typeID) const;
  Key_s005f_07e0 mItemKey;       // +0xc
  Key_s005f_07e0 mThumbnailKey;  // +0x18
};
}
namespace SP {
class cCollectableItems_s005f_07e0 {
 public:
  void Lock(uint64_t id);               // 0x00596e10
  void Unlock(uint64_t id, int flags);  // 0x00596da0
};
}
namespace SP {
class cSPEditorEconomy_s005f_07e0 {
 public:
  PV(0) PV(1)
  virtual bool IsItemAvailable(const Key_s005f_07e0* key);    // +0x8
  virtual bool CanAfford(int currency, int cost);  // +0xc
};
}
namespace SP {
struct cSPPaletteInfo_s005f_07e0 : public EA::RefCountTemplate_s005f_07e0<int> {
  cSPEditorEconomy_s005f_07e0* mEconomy;            // +0x8
  void* mTheme;                          // +0xc
  cCollectableItems_s005f_07e0* mCollectableItems;  // +0x10
  cCollectableItems_s005f_07e0* GetCollectableItems() const { return mCollectableItems; }
};
}
namespace SP {
class cSPSwatch_s005f_07e0 : public IWinProc_s005f_07e0 {
 public:
  cSPSwatch_s005f_07e0();  // 0x005f6bd0
  virtual int AddRef();
  virtual int Release();
  virtual void* Cast(uint32_t typeID) const;
  virtual bool DoMessage(IWindow_s005f_07e0* window, const Message_s005f_07e0& message);
  void Init(const Key_s005f_07e0& key, IWindow_s005f_07e0* window, int a, int b, int c, int d, int e);  // 0x005f4f80
  void SetBackground(uint32_t id);       // 0x005f2270
  void SetShowName(bool show);           // 0x005f2260
  void SetPlannerMode(bool on);          // 0x005f21c0
  void SetImage(uint32_t id, bool on);   // 0x005f2d00
  PV(5) PV(6)
  virtual void Shutdown();                   // +0x1c
  virtual void Update(uint32_t deltaTime);   // +0x20
  virtual void SetModelKey(const Key_s005f_07e0* key);  // +0x24 0x005f4080
  uint32_t pad4[0x5d];
  uint32_t mID;  // +0x178
};
}
namespace SP {
class cSPEditorVehicleAbilities : public EA::RefCountTemplate_s005f_07e0<int> {};
}
template <> EA::AutoRefCount_s005f_07e0<SP::cSPEditorVehicleAbilities>& EA::AutoRefCount_s005f_07e0<SP::cSPEditorVehicleAbilities>::operator=(SP::cSPEditorVehicleAbilities* p);
namespace SP {
class cSPPaletteItemRollover_s005f_07e0 {
 public:
  void Setup(cSPPaletteItem_s005f_07e0* item, cSPPaletteInfo_s005f_07e0* info, cSPEditorVehicleAbilities* data, bool showCost);  // 0x005ee480
  void SetMode(int mode);  // 0x005ed320
  void Hide();             // 0x005ed6c0
  void SetPositionAndOffset(float x, float y, float offsetX, float offsetY);  // 0x008283a0
};
}
namespace SP {
class cSPSwatchManager;
}
namespace eastl {
struct rbtree_node_base_s005f_07e0 {
  rbtree_node_base_s005f_07e0* mpNodeRight;
  rbtree_node_base_s005f_07e0* mpNodeLeft;
  rbtree_node_base_s005f_07e0* mpNodeParent;
  char mColor;
};  // namespace eastl
}
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base_s005f_07e0* pNode, eastl::rbtree_node_base_s005f_07e0* pNodeParent,
                               eastl::rbtree_node_base_s005f_07e0* pNodeAnchor, int insertionSide);  // 0x009216a0
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
namespace eastl {
struct true_type {};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s005f_07e0 {
  T1 first;
  T2 second;
  pair_s005f_07e0(const T1& x, const T2& y) : first(x), second(y) {}
};
}
namespace eastl {
template <typename K, typename V>
struct rbtree_node_s005f_07e0 : public rbtree_node_base_s005f_07e0 {
  pair_s005f_07e0<const K, V> mValue;
};
}
namespace eastl {
template <typename K, typename V>
struct rbtree_iterator_s005f_07e0 {
  rbtree_node_s005f_07e0<K, V>* mpNode;
  rbtree_iterator_s005f_07e0() : mpNode(0) {}
  explicit rbtree_iterator_s005f_07e0(rbtree_node_s005f_07e0<K, V>* p) : mpNode(p) {}
  rbtree_iterator_s005f_07e0(const rbtree_iterator_s005f_07e0& x) : mpNode(x.mpNode) {}
  rbtree_iterator_s005f_07e0& operator++() {
    mpNode = (rbtree_node_s005f_07e0<K, V>*)RBTreeIncrement((RBNode*)mpNode);
    return *this;
  }
  rbtree_iterator_s005f_07e0& operator--() {
    mpNode = (rbtree_node_s005f_07e0<K, V>*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)mpNode);
    return *this;
  }
  bool operator!=(const rbtree_iterator_s005f_07e0& x) const { return mpNode != x.mpNode; }
  bool operator==(const rbtree_iterator_s005f_07e0& x) const { return mpNode == x.mpNode; }
  pair_s005f_07e0<const K, V>* operator->() const { return &mpNode->mValue; }
  rbtree_iterator_s005f_07e0 operator++(int) {
    rbtree_iterator_s005f_07e0 temp(*this);
    mpNode = (rbtree_node_s005f_07e0<K, V>*)RBTreeIncrement((RBNode*)mpNode);
    return temp;
  }
};
}
namespace eastl {
class allocator_s005f_07e0 {
 public:
  allocator_s005f_07e0(const char* = 0) {}
};
}
namespace eastl {
template <typename K, typename V>
class rbtree_s005f_07e0 {
 public:
  typedef rbtree_node_s005f_07e0<K, V> node_type;
  typedef rbtree_iterator_s005f_07e0<K, V> iterator;
  typedef pair_s005f_07e0<const K, V> value_type;

  int mCompare;               // +0x0 (empty less<>)
  rbtree_node_base_s005f_07e0 mAnchor;   // +0x4
  unsigned int mnSize;        // +0x14
  allocator_s005f_07e0 mAllocator;       // +0x18

  rbtree_s005f_07e0() : mAnchor(), mnSize(0) { reset(); }
  ~rbtree_s005f_07e0() { DoNukeSubtree((node_type*)mAnchor.mpNodeParent); }
  void reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  void clear() {
    DoNukeSubtree((node_type*)mAnchor.mpNodeParent);
    reset();
  }
  iterator begin() { return iterator((node_type*)mAnchor.mpNodeLeft); }
  iterator end() { return iterator((node_type*)&mAnchor); }
  iterator find(const K& key);  // out of line (0x00e5c780)
  iterator lower_bound(const K& key) {
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while (pCurrent) {
      if (!(pCurrent->mValue.first < key)) {
        pRangeEnd = pCurrent;
        pCurrent = (node_type*)pCurrent->mpNodeLeft;
      } else
        pCurrent = (node_type*)pCurrent->mpNodeRight;
    }
    return iterator(pRangeEnd);
  }
  pair_s005f_07e0<iterator, bool> DoInsertValue(const value_type& value, true_type);
  iterator DoInsertValue(iterator position, const value_type& value, true_type);
  iterator insert(iterator position, const value_type& value) {
    return DoInsertValue(position, value, true_type());
  }
  V& operator[](const K& key) {
    iterator itLower(lower_bound(key));
    if ((itLower == end()) || (key < itLower->first))
      itLower = insert(itLower, value_type(key, V()));
    return itLower->second;
  }
  void DoNukeSubtree(node_type* pNode);  // out of line

  node_type* DoCreateNode(const value_type& value) {
    node_type* const pNode = (node_type*)operator new[](
        sizeof(node_type), "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
    ::new (&pNode->mValue) value_type(value);
    return pNode;
  }
  void DoFreeNode(node_type* pNode) {
    pNode->mValue.~value_type();
    operator delete[](pNode);
  }
  iterator DoInsertValueImpl(rbtree_node_base_s005f_07e0* pNodeParent, const value_type& value, bool bForceToLeft);
  iterator erase(iterator position) {
    const iterator iErase(position);
    --mnSize;
    ++position;
    ::eastl::RBTreeErase((rbtree_node_base*)iErase.mpNode, (rbtree_node_base*)(&mAnchor));
    DoFreeNode(iErase.mpNode);
    return position;
  }
  unsigned int erase(const K& key);
};
}
namespace eastl {
template <typename K, typename V>
pair_s005f_07e0<typename rbtree_s005f_07e0<K, V>::iterator, bool>
rbtree_s005f_07e0<K, V>::DoInsertValue(const value_type& value, true_type) {
  node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
  node_type* pParent = (node_type*)&mAnchor;
  bool bLeft = true;
  while (pCurrent) {
    pParent = pCurrent;
    bLeft = value.first < pCurrent->mValue.first;
    pCurrent = (node_type*)(bLeft ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight);
  }
  iterator i(pParent);
  if (bLeft) {
    if (i == begin())
      return pair_s005f_07e0<iterator, bool>(DoInsertValueImpl(pParent, value, false), true);
    else
      --i;
  }
  if (i.mpNode->mValue.first < value.first)
    return pair_s005f_07e0<iterator, bool>(DoInsertValueImpl(pParent, value, false), true);
  return pair_s005f_07e0<iterator, bool>(i, false);
}
template <typename K, typename V>
typename rbtree_s005f_07e0<K, V>::iterator
rbtree_s005f_07e0<K, V>::DoInsertValue(iterator position, const value_type& value, true_type) {
  if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
    iterator itNext(position);
    ++itNext;
    const bool bPositionLessThanValue = position.mpNode->mValue.first < value.first;
    if (bPositionLessThanValue) {
      const bool bValueLessThanNext = value.first < itNext.mpNode->mValue.first;
      if (bValueLessThanNext) {
        if (position.mpNode->mpNodeRight)
          return DoInsertValueImpl(itNext.mpNode, value, true);
        return DoInsertValueImpl(position.mpNode, value, false);
      }
    }
    return DoInsertValue(value, true_type()).first;
  }
  if (mnSize && (((node_type*)mAnchor.mpNodeRight)->mValue.first < value.first))
    return DoInsertValueImpl(mAnchor.mpNodeRight, value, false);
  return DoInsertValue(value, true_type()).first;
}
template <typename K, typename V>
typename rbtree_s005f_07e0<K, V>::iterator rbtree_s005f_07e0<K, V>::DoInsertValueImpl(eastl::rbtree_node_base_s005f_07e0* pNodeParent,
                                                                 const value_type& value,
                                                                 bool bForceToLeft) {
  int side;
  if (bForceToLeft || (pNodeParent == &mAnchor) ||
      (value.first < ((node_type*)pNodeParent)->mValue.first))
    side = 0;
  else
    side = 1;
  node_type* const pNodeNew = DoCreateNode(value);
  RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
  mnSize++;
  return iterator(pNodeNew);
}
}
namespace eastl {
template <typename K, typename V>
unsigned int rbtree_s005f_07e0<K, V>::erase(const K& key) {
  iterator it(find(key));
  if (it != end()) {
    erase(it);
    return 1;
  }
  return 0;
}
}
typedef eastl::rbtree_s005f_07e0<unsigned int, AutoRefCount_s005f_07e0<SP::cSPSwatch_s005f_07e0> > SwatchIDMap;
typedef eastl::rbtree_s005f_07e0<AutoRefCount_s005f_07e0<SP::cSPSwatch_s005f_07e0>, float> SwatchFloatMap;
template <> SwatchIDMap::iterator SwatchIDMap::erase(SwatchIDMap::iterator position);
namespace SP {
class cICameraManager_s005f_07e0 {
 public:
  PV(0) PV(1)
  virtual int AddRef();   // +0x8
  virtual int Release();  // +0xc
  virtual void SetName(const char* name);  // +0x10
  virtual void Shutdown();                 // +0x14
  PV(6)
  virtual void* GetActiveCamera();         // +0x1c
  virtual void RegisterCamera(uint32_t id, void* (*factory)());  // +0x20
  PV(9)
  virtual void Initialize();               // +0x28
  virtual void Update(uint32_t deltaTime);  // +0x2c
};
}
namespace SP {
class cSPPaletteItemRolloverRC {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual void Initialize();  // +0x1c
  PV(8)
  virtual void Shutdown();    // +0x24
};
}
namespace SP {
class cISPCreatureAnimWorld_s005f_07e0 {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual void Initialize(int renderer, bool a, bool b, int c, int d);  // +0x1c
  virtual void Shutdown();                                              // +0x20  (slot 8)
  virtual void Update(float deltaTime, int flags);                     // +0x24  (slot 9)
  PV(10) PV(11)
  virtual void* LoadCreature(uint32_t a, uint32_t b, const void* p, const void* q, bool c);  // +0x30  (slot 12)
  PV(13) PV(14) PV(15)
  virtual void SetCreatureVisible(void* creature, uint32_t b, bool c);  // +0x40  (slot 16)
};
}
namespace SP {
class cSPUICursorManager {
 public:
};
}
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }
namespace SP {
class cSPSwatchManager : public EA::RefCountTemplate_s005f_07e0<int> {
 public:
  cSPSwatchManager();
  ~cSPSwatchManager();
  void Shutdown();
  void Update(uint32_t deltaTime);
  void ReleaseSwatch(cSPSwatch_s005f_07e0* swatch);
  void SetSwatchTimeout(cSPSwatch_s005f_07e0* swatch, float timeout);
  cSPSwatch_s005f_07e0* CreateSwatch(cSPSwatch_s005f_07e0* swatch);
  cSPPaletteItemRollover_s005f_07e0* GetSwatchRollover();  // 0x0113ae10
  void* LoadCreature(uint32_t a, uint32_t b);

  SwatchIDMap mIDToSwatchMap;                              // +0x8
  SwatchFloatMap mSwatchTimeouts;                          // +0x24
  uint32_t mCurrentID;                                     // +0x40
  AutoRefCount_s005f_07e0<cSPPaletteItemRolloverRC> mSwatchRollover;  // +0x44
  AutoRefCount_s005f_07e0<cSPPaletteItemRolloverRC> mModelRollover;   // +0x48
  AutoRefCount_s005f_07e0<cISPCreatureAnimWorld_s005f_07e0> mpCreatureAnimWorld; // +0x4c
  AutoRefCount_s005f_07e0<cICameraManager_s005f_07e0> mCameraManager;            // +0x50
};
}
namespace SP {
template <typename T>
inline const T& min_alt(const T& a, const T& b) { return (b < a) ? b : a; }
}
// ---- items of slice s005f07e0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// @ 0x005f0330
namespace SP {
void* cSPSwatchManager::LoadCreature(uint32_t a, uint32_t b)
{
  void* creature = mpCreatureAnimWorld->LoadCreature(a, b, g_015f17f4, g_0151bfb8, true);
  if (creature)
    mpCreatureAnimWorld->SetCreatureVisible(creature, b, true);
  return creature;
}
}  // namespace SP

// @ 0x005f0390
template SwatchIDMap::iterator SwatchIDMap::DoInsertValueImpl(eastl::rbtree_node_base_s005f_07e0*, const SwatchIDMap::value_type&, bool);

// @ 0x005f0420
template SwatchFloatMap::iterator SwatchFloatMap::DoInsertValueImpl(eastl::rbtree_node_base_s005f_07e0*, const SwatchFloatMap::value_type&, bool);

// @ 0x005f05e0
template unsigned int SwatchFloatMap::erase(const AutoRefCount_s005f_07e0<SP::cSPSwatch_s005f_07e0>&);

// @ 0x005f07e0
namespace SP {
cSPSwatchManager::~cSPSwatchManager()
{}
}  // namespace SP

// @ 0x005f0850
namespace SP {
void cSPSwatchManager::Shutdown()
{
  ((::cSPUICursorManager*)::SP::CursorManager())->Remove(0x6493807);
  ((::cSPUICursorManager*)::SP::CursorManager())->Remove(0x648fbf1);
  mSwatchTimeouts.clear();
  mIDToSwatchMap.clear();
  if (mSwatchRollover) {
    mSwatchRollover->Shutdown();
    mSwatchRollover = 0;
  }
  if (mModelRollover) {
    mModelRollover->Shutdown();
    mModelRollover = 0;
  }
  if (mpCreatureAnimWorld) {
    mpCreatureAnimWorld->Shutdown();
    mpCreatureAnimWorld = 0;
  }
  if (mCameraManager) {
    mCameraManager->Shutdown();
    mCameraManager = 0;
  }
}
}  // namespace SP

// @ 0x005f0940
namespace SP {
void cSPSwatchManager::Update(uint32_t deltaTime)
{
  const float dt = deltaTime * 0.001f;
  for (SwatchFloatMap::iterator it = mSwatchTimeouts.begin(); it != mSwatchTimeouts.end();) {
    it->first->Update(deltaTime);
    if (it->second > dt)
      (it++)->second -= dt;
    else
      it = mSwatchTimeouts.erase(it);
  }
  if (mpCreatureAnimWorld) {
    const float kMaxStep = 0.2f;
    float step = deltaTime * 0.001;
    mpCreatureAnimWorld->Update(min_alt(step, kMaxStep), 0);
  }
  if (mCameraManager && mCameraManager->GetActiveCamera())
    mCameraManager->Update(deltaTime);
}
}  // namespace SP

// @ 0x005f0a60
namespace SP {
template <class M, class K> inline typename M::iterator r2_find(M& m, const K& k) { return m.find(k); }
}
namespace SP {
void cSPSwatchManager::ReleaseSwatch(cSPSwatch_s005f_07e0* swatch)
{
  SwatchIDMap::iterator it;
  it = r2_find(mIDToSwatchMap, swatch->mID);
  if (it != mIDToSwatchMap.end() && it->second) {
    mSwatchTimeouts.erase(it->second);
    it->second->Shutdown();
    SwatchIDMap::iterator& rw_a = it; mIDToSwatchMap.erase(rw_a);
  }
}
}  // namespace SP

// @ 0x005f0ac0
namespace SP {
cSPSwatchManager::cSPSwatchManager()
: mCurrentID(0) {}
}  // namespace SP

// @ 0x005f0b40
template AutoRefCount_s005f_07e0<SP::cSPSwatch_s005f_07e0>& SwatchIDMap::operator[](const unsigned int&)
;

// @ 0x005f0bc0
template float& SwatchFloatMap::operator[](const AutoRefCount_s005f_07e0<SP::cSPSwatch_s005f_07e0>&);

// @ 0x005f0c60
namespace SP {
void cSPSwatchManager::SetSwatchTimeout(cSPSwatch_s005f_07e0* swatch, float timeout)
{
  if (swatch)
    mSwatchTimeouts[swatch] = timeout;
}
}  // namespace SP

// @ 0x005f0ca0
namespace SP {
cSPSwatch_s005f_07e0* cSPSwatchManager::CreateSwatch(cSPSwatch_s005f_07e0* swatch)
{
  if (!swatch)
    swatch = new ("Editor", 0, 0, 0, 0) cSPSwatch_s005f_07e0();
  mIDToSwatchMap[mCurrentID] = swatch;
  swatch->mID = mCurrentID;
  mCurrentID++;
  mSwatchTimeouts[swatch] = 1.0e12f;
  return swatch;
}
}  // namespace SP

// ---- items of slice s005f4310 (0x005f4d00): local stand-ins for the 0x38-byte transform record
namespace SP {
struct Vec3_s005f_4d00 {
  float x, y, z;
  Vec3_s005f_4d00(const Vec3_s005f_4d00& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Row_s005f_4d00 {
  float x, y, z;
  Row_s005f_4d00() {}
  Row_s005f_4d00(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Mat3_s005f_4d00 {
  Row_s005f_4d00 r[3];
  Mat3_s005f_4d00(const Mat3_s005f_4d00& o) { Set(o.r[0], o.r[1], o.r[2]); }
  void Set(const Row_s005f_4d00& a, const Row_s005f_4d00& b, const Row_s005f_4d00& c)
  {
    r[0] = Row_s005f_4d00(a.x, a.y, a.z);
    r[1] = Row_s005f_4d00(b.x, b.y, b.z);
    r[2] = Row_s005f_4d00(c.x, c.y, c.z);
  }
};
struct Xform_s005f_4d00 {
  unsigned short mFlags;
  unsigned short mModificationCount;
  Vec3_s005f_4d00 mTranslation;
  float mScale;
  Mat3_s005f_4d00 mRotation;
  Xform_s005f_4d00(const Xform_s005f_4d00& o)
    : mFlags(o.mFlags), mModificationCount(o.mModificationCount),
      mTranslation(o.mTranslation), mScale(o.mScale), mRotation(o.mRotation) {}
};
} struct cSPTransform_s00f347e0 {
  unsigned short mFlags;             // +0x00
  unsigned short mModificationCount; // +0x02
  float mTranslation[3];             // +0x04
  float mScale;                      // +0x10
  float mRotation[9];                // +0x14
}; namespace SP { using ::cSPTransform_s00f347e0;
}
inline void* operator new(unsigned int, SP::Xform_s005f_4d00* p) { return p; }
inline void operator delete(void*, SP::Xform_s005f_4d00*) {}

// @ 0x005f4d00 -- element-wise copy of 0x38-byte records (returns the end pointer).
namespace SP {
cSPTransform_s00f347e0* vect_copy(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* out) {
  for (; first != last; ++first, ++out)
    ::new ((Xform_s005f_4d00*)out) Xform_s005f_4d00(*(const Xform_s005f_4d00*)first);
  return out;
}
}  // namespace SP

// ---- items of slice s005f6df0 (0x005f7970, 0x005f79e0): eastl string helpers
#include <string.h>
namespace eastl {
int Compare(const char* p1, const char* p2, size_t n);  // 0x005f7870
}
namespace eastl {
struct sp_vector_allocator_s005f_79e0 {
  const char* mpName;
  uint32_t mFlags;
};
template <typename T>
inline const T& min_alt_s005f_79e0(const T& a, const T& b) {
  return b < a ? b : a;
}
class cString8 {
 public:
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  sp_vector_allocator_s005f_79e0 mAllocator;

  static int compare(const char* pBegin1, const char* pEnd1, const char* pBegin2, const char* pEnd2) {
    const ptrdiff_t n1 = pEnd1 - pBegin1;
    const ptrdiff_t n2 = pEnd2 - pBegin2;
    const ptrdiff_t nMin = min_alt_s005f_79e0(n1, n2);
    const int cmp = Compare(pBegin1, pBegin2, (size_t)nMin);
    return cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
  }
  int comparei(const char* p) const;
};
} namespace eastl { template <typename T> struct basic_string_s005e_8e80 { void make_lower(); }; }
using namespace ::eastl; class WStr {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  sp_vector_allocator_s005f_79e0 mAllocator;
  size_t size() const { return (size_t)(mpEnd - mpBegin); }
  wchar_t& operator[](size_t i) { return mpBegin[i]; }
  void make_lower() { ((::eastl::basic_string_s005e_8e80<wchar_t>*)this)->make_lower(); }  // 0x005e8e80
}; namespace eastl { using ::WStr;
}  // namespace eastl

// @ 0x005f7970
void NormalizePath(eastl::WStr& path) {
  path.make_lower();
  for (size_t i = 0; i < path.size(); ++i) {
    if (path[i] == L'\\') path[i] = L'/';
  }
}

// @ 0x005f79e0
int eastl::cString8::comparei(const char* p) const { return compare(mpBegin, mpEnd, p, p + strlen(p)); }
extern wchar_t gEmptyString16[];

// ---- items of slice s005f7da0 (0x005f8ad0, 0x005f8da0, 0x005f8e00): key-mapping table and its string helpers.
// Local stand-ins live in n005f8ad0 so that they cannot clash with the types above or with real headers.
namespace eastl {
extern char gEmptyString8[2];
}
namespace EA {
namespace IO {
namespace File {
bool Exists(const wchar_t* path);  // 0x00931fa0
}
}
}
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SPUIHelpers { float GetElapsedSeconds(); }
namespace SP { class cTextureManager; }
namespace SP { SP::cTextureManager * TextureManager(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace n005f8ad0 {
class Key { public:
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
  bool operator==(const Key& b) const { return instanceID == b.instanceID && typeID == b.typeID && groupID == b.groupID; }
};
extern "C" const Key g_0151c9e0;       // 0x0151c9e0 key of the key-mapping record
extern "C" const uint32_t g_013fa028;  // 0x013fa028 key-mapping file version
namespace eastl {
class allocator_s005f_8ad0 { public:
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
  void deallocate(void* p) { operator delete[](p); }
};
struct sp_vector_allocator_s005f_8ad0 {
  const char* mpName;
  uint32_t mFlags;
  void deallocate(void* p) {
    if (((int*)p)[-1]) operator delete[](p);
  }
};
template <typename T>
class pod_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector_allocator_s005f_8ad0 mAllocator;
  pod_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~pod_vector() {
    if (mpBegin) mAllocator.deallocate(mpBegin);
  }
};
inline const char* GetEmptyString(char) { return ::eastl::gEmptyString8; }
inline const wchar_t* GetEmptyString(wchar_t) { return gEmptyString16; }
template <typename T>
inline size_t CharStrlen(const T* p) {
  const T* pCurrent = p;
  while (*pCurrent) ++pCurrent;
  return (size_t)(pCurrent - p);
}
}
namespace eastl {
template <typename T>
class basic_string_s005f_8ad0 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s005f_8ad0 mAllocator;

  basic_string_s005f_8ad0() { AllocateSelf(); }
  basic_string_s005f_8ad0(const basic_string_s005f_8ad0& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  basic_string_s005f_8ad0(size_type n, T c, const allocator_s005f_8ad0& a);
  ~basic_string_s005f_8ad0() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    mpBegin = const_cast<T*>(GetEmptyString(T()));
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);  // out of line
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) {
    if (p) mAllocator.deallocate(p);
  }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
  }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  void RangeInitialize(size_type n, T c) {
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedFillN(mpBegin, n, c);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedFillN(T* pDestination, size_t n, const T c) {
    memset(pDestination, (unsigned char)c, n);
    return pDestination + n;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      const iterator pNewEnd = mpEnd - (pLast - pFirst);
      mpEnd = pNewEnd;
    }
    return pFirst;
  }

  void insert(iterator p, const T* pBegin, const T* pEnd);
  basic_string_s005f_8ad0& replace(iterator pBegin, iterator pEnd, const T* pBegin2, const T* pEnd2);
  basic_string_s005f_8ad0& replace(size_type position, size_type n, const T* p);
  static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2);  // 0x00576970
  int compare(const T* p) const { return compare(mpBegin, mpEnd, p, p + CharStrlen(p)); }
};
}
namespace eastl {
typedef basic_string_s005f_8ad0<char> string;
}
namespace eastl {
typedef basic_string_s005f_8ad0<wchar_t> string16;
}
namespace eastl {
template <typename T1, typename T2>
struct pair {
  T1 first;
  T2 second;
  pair(const T1& x, const T2& y) : first(x), second(y) {}
  pair(const pair& p) : first(p.first), second(p.second) {}
  ~pair() {}
};
}
namespace eastl {
template <typename Value>
struct hash_node_s005f_8ad0 {
  Value mValue;
  hash_node_s005f_8ad0* mpNext;
};
}
namespace eastl {
template <typename Node>
struct hashtable_iterator_base {
  Node* mpNode;
  Node** mpBucket;
  hashtable_iterator_base(Node* pNode, Node** pBucket) {
    mpBucket = pBucket;
    mpNode = pNode;
  }
};
}
namespace eastl {
template <typename T, typename Node>
struct hashtable_iterator : public hashtable_iterator_base<Node> {
  typedef hashtable_iterator_base<Node> base_type;
  using base_type::mpNode;
  using base_type::mpBucket;
  hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : base_type(pNode, pBucket) {}
  explicit hashtable_iterator(Node** pBucket) : base_type(*pBucket, pBucket) {}
  hashtable_iterator(const hashtable_iterator& x) : base_type(x.mpNode, x.mpBucket) {}
  template <typename U>
  hashtable_iterator(const hashtable_iterator<U, Node>& x) : base_type(x.mpNode, x.mpBucket) {}
  void increment() {
    mpNode = mpNode->mpNext;
    while (mpNode == 0) mpNode = *++mpBucket;
  }
  void increment_bucket() {
    ++mpBucket;
    while (*mpBucket == 0) ++mpBucket;
    mpNode = *mpBucket;
  }
  hashtable_iterator& operator++() {
    increment();
    return *this;
  }
  bool operator!=(const hashtable_iterator& x) const { return mpNode != x.mpNode; }
  bool operator==(const hashtable_iterator& x) const { return mpNode == x.mpNode; }
  T* operator->() const { return &mpNode->mValue; }
};
}
namespace eastl {
struct true_type {};
}
namespace eastl {
struct prime_rehash_policy_s005f_8ad0 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  struct RehashResult {
    bool first;
    uint32_t second;
  };
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);  // 0x00921440
};
}
namespace eastl {
struct KeyGroupHash {
  uint32_t operator()(const Key& k) const { return k.groupID; }
};
}
namespace eastl {
template <typename Value, typename Hash>
class hashtable_s005f_8ad0 {
 public:
  typedef hash_node_s005f_8ad0<Value> node_type;
  typedef hashtable_iterator<Value, node_type> iterator;
  typedef hashtable_iterator<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;                        // +0x00
  node_type** mpBucketArray;         // +0x04
  uint32_t mnBucketCount;            // +0x08
  uint32_t mnElementCount;           // +0x0c
  prime_rehash_policy_s005f_8ad0 mRehashPolicy;  // +0x10
  allocator_s005f_8ad0 mAllocator;              // +0x1c

  iterator begin();  // out of line
  iterator begin_inline() {
    iterator i(mpBucketArray);
    if (!i.mpNode) i.increment_bucket();
    return i;
  }
  iterator end() { return iterator(mpBucketArray + mnBucketCount); }

  __forceinline node_type* DoFindNode(node_type* pNode, const Key& k) {
    for (; pNode; pNode = pNode->mpNext) {
      if (k == pNode->mValue.first) return pNode;
    }
    return 0;
  }
  void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode); }
  void DoRehash(uint32_t nNewBucketCount);
  node_type* DoAllocateNode(const Value& value);

  iterator find(const Key& k);
  pair<iterator, iterator> equal_range(const Key& k);
  uint32_t erase(const Key& k);
  insert_return_type DoInsertValue(const Value& value, true_type);
};
}
namespace eastl {
template <typename T1, typename T2>
struct kv_pair {  // hash map value_type
  T1 first;
  T2 second;
};
}
namespace eastl {
typedef kv_pair<Key, Key> KeyKeyPair;
}
namespace eastl {
typedef hashtable_s005f_8ad0<KeyKeyPair, KeyGroupHash> KeyKeyMap;
}
using eastl::string;
using eastl::string16;
struct KeyRemapHash {
  uint32_t operator()(const Key& k) const;
};
typedef eastl::kv_pair<string16, Key> NameKeyPair;
typedef eastl::hashtable_s005f_8ad0<NameKeyPair, KeyRemapHash> NameKeyMap;
typedef eastl::hashtable_s005f_8ad0<eastl::KeyKeyPair, KeyRemapHash> RemapKeyMap;
class cKeyMappingTable {
 public:
  uint32_t mUnknown00;           // +0x00
  NameKeyMap mNameMap;           // +0x04
  uint32_t mUnknown24[9];        // +0x24
  eastl::KeyKeyMap mKeyMap;      // +0x48
  RemapKeyMap mRemapMap;         // +0x68

  bool GetRemappedKey(const Key& key, Key* pOut);
  bool GetMappedKey(const Key& key, Key* pOut);
  bool Save();
};

// wide-string record with an sp-vector payload (ctor 0x005f8e00)
struct ImportInfoData {
  uint32_t mData[10];       // +0x00
  string16 mName;           // +0x28
  uint32_t mValue38;        // +0x38
  uint32_t mValue3C;        // +0x3c
  string16 mDisplayName;    // +0x40
  string16 mDescription;    // +0x50
  string16 mPath;           // +0x60
  eastl::pod_vector<uint32_t> mIDs;  // +0x70
  ImportInfoData();
  ~ImportInfoData();
};

namespace IO {
class IStream_s005f_8ad0 {
 public:
  virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3(); virtual void pv4();
  virtual void pv5(); virtual void pv6(); virtual void pv7(); virtual void pv8(); virtual void pv9();
  virtual void pv10(); virtual void pv11(); virtual void pv12(); virtual void pv13();
  virtual bool Write(const void* pData, uint32_t nSize);  // +0x38
};
}  // namespace IO

namespace SP {
class IResourceRecord {
 public:
  virtual void pv0(); virtual void pv1();
  virtual int Release();                   // +0x08
  virtual void pv3(); virtual void pv4(); virtual void pv5();
  virtual IO::IStream_s005f_8ad0* GetStream();        // +0x18
  virtual void pv7(); virtual void pv8();
  virtual void RecordClose();              // +0x24
};

class ISaveArea {
 public:
  virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3(); virtual void pv4();
  virtual void pv5(); virtual void pv6(); virtual void pv7(); virtual void pv8(); virtual void pv9();
  virtual void pv10(); virtual void pv11(); virtual void pv12();
  virtual bool OpenRecord(const Key& key, IResourceRecord** ppRecord, int access, int mode, int create, int flags);  // +0x34
};
}  // namespace SP

class AutoRecord {
 public:
  SP::IResourceRecord* mpObject;
  AutoRecord() : mpObject(0) {}
  ~AutoRecord() {
    if (mpObject) mpObject->Release();
  }
};

inline bool WriteUInt32(IO::IStream_s005f_8ad0* s, uint32_t value) { return s->Write(&value, 4); }

__forceinline bool WriteKey(IO::IStream_s005f_8ad0* s, const Key& key, bool ok) {
  return ok && s->Write(&key.typeID, 4) && s->Write(&key.groupID, 4) && s->Write(&key.instanceID, 4);
}

// The remap table's target keys are stored in member order.
__forceinline bool WriteTargetKey(IO::IStream_s005f_8ad0* s, const Key& key, bool ok) {
  return ok && s->Write(&key.instanceID, 4) && s->Write(&key.typeID, 4) && s->Write(&key.groupID, 4);
}

// @ 0x005f8ad0
bool cKeyMappingTable::Save() {
  SP::ISaveArea* area = (SP::ISaveArea*)SP_GetSaveArea(0x11ac19d);
  if (area) {
    AutoRecord record;
    if (area->OpenRecord(g_0151c9e0, &record.mpObject, 2, 2, 1, 0)) {
      IO::IStream_s005f_8ad0* s = record.mpObject->GetStream();
      bool ok = s->Write(&g_013fa028, 4);
      uint32_t n = mNameMap.mnElementCount;
      ok = ok && s->Write(&n, 4);
      {
        NameKeyMap::iterator first = mNameMap.begin();
        NameKeyMap::iterator last = mNameMap.end();
        if (ok) {
          for (NameKeyMap::iterator it = first; ok && it != last; ++it) {
            n = it->first.length();
            ok = ok && s->Write(&n, 4) && s->Write(it->first.c_str(), n * 2);
            ok = WriteKey(s, it->second, ok);
          }
        }
      }
      n = mRemapMap.mnElementCount;
      ok = ok && s->Write(&n, 4);
      for (RemapKeyMap::const_iterator it = mRemapMap.begin_inline(), itEnd = mRemapMap.end(); ok && it != itEnd; ++it) {
        ok = WriteKey(s, it->first, ok);
        ok = WriteTargetKey(s, it->second, ok);
      }
      record.mpObject->RecordClose();
      return ok;
    }
  }
  return false;
}

// @ 0x005f8da0
bool IsPathMissingOrEqual(const string16& path, const wchar_t* other) {
  if (other && path.compare(other) == 0) return true;
  return !::EA::IO::File::Exists(path.c_str());
}

// @ 0x005f8e00
ImportInfoData::ImportInfoData() {}
}  // namespace n005f8ad0

// ---- items of slice s005fd260 (UI::AchievementNotifier, SP::cSPPaletteItemUIHutStyle::Init)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedIncrement)

extern char g_013eb384;   // cListenerBase base vtable
extern char g_014426a0;   // second base vtable
extern char g_013fa158;   // UI::AchievementNotifier vtable
extern char g_013fa148;   // UI::AchievementNotifier vtable (+8)
extern char g_013fa12c;   // UI::AchievementNotifier vtable (+0xc)
extern "C" char vtbl_cEditorResource[];
extern "C" void* g_13eb394[];   // base-dtor vtable (+8)
extern "C" char g_13ec458[];    // base-dtor vtable (+0)
extern "C" const char kAllocNameUI[];
extern const uint32_t gAchievementMessageIDs[1] = { 0x5c6930e };  // 0x013fa168
wchar_t g_013fa16c[] = L"Achievement";  // 0x013fa16c

// Atomic intrusive refcount release at +8, exactly as inlined by the original.
static __forceinline void ReleaseRef(volatile long* c)
{
  _InterlockedExchangeAdd(c, -1);
  long n = _InterlockedExchangeAdd(c, 0);
  if (n < 1) _InterlockedExchangeAdd(c, 1);
  else       _InterlockedExchangeAdd(c, 0);
}

// thiscall-through-fastcall helpers (edx carries an unused dummy so `this` lands in ecx).
typedef void     (__fastcall *FnV0)(void*, void*);
typedef void     (__fastcall *FnV1)(void*, void*, void*);
typedef void     (__fastcall *FnV2)(void*, void*, void*, uint32_t);
typedef void     (__fastcall *FnV3i)(void*, void*, uint32_t, uint32_t, void*);
typedef void     (__fastcall *FnVW)(void*, void*, const wchar_t*);
typedef void*    (__fastcall *FnP1)(void*, void*, void*, uint32_t);

#define VTSLOT(obj, off) (*(void**)(*(char**)(obj) + (off)))

extern "C" void*  GetSystemAT() throw(...);                                          // 0x00a206f0
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
void RecordEvent2(unsigned int id, unsigned int at);                     // 0x00435ed0
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool SetWindowImage(EA::UTFWin::IWindow*, EA::UTFWin::Image*, int); }
extern "C" bool   GetPropertyAsKey_006a1250(void* list, uint32_t id, void* out) throw(...);       // 0x006a1250 (cdecl)
extern "C" bool GetPropertyAsText(SP::cPropertyList* list, uint32_t id, SP::cString* out) throw(...);  // 0x006a1360
// Forward declaration so Update() can dispatch into SP::cSPPaletteItemUIHutStyle::Init.
namespace SP { struct cSPPaletteItemUIHutStyle { char mPad[0x188]; void Init(uint32_t id); }; }

struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject*); };

namespace UI {

class AchievementNotifier {
 public:
  char mPad[0x188];

  AchievementNotifier();      // 0x005fdeb0
  ~AchievementNotifier();     // 0x005fdbb0
  bool     TextureReady();    // 0x005fde30
  void ToggleWindow(int on);  // 0x005fdaa0
  void SetupLayout();         // 0x005fe050
  void Update();              // 0x005fdf40
};

#pragma pack(push, 1)
struct il2c_bc0_s005fdeb0 { virtual void f();  __forceinline il2c_bc0_s005fdeb0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s005fdeb0 { virtual void f();  __forceinline il2c_bc1_s005fdeb0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s005fdeb0 { virtual void f();  __forceinline il2c_bc2_s005fdeb0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3_s005fdeb0 { virtual void f();  __forceinline il2c_bc3_s005fdeb0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc4_s005fdeb0 { virtual void f();  __forceinline il2c_bc4_s005fdeb0() {  } };
#pragma pack(pop)
// @ 0x005fdeb0
AchievementNotifier::AchievementNotifier()
{
    int t1001 = (int)this;
    int t1004 = 0;
    *(int*)((char*)t1001 + 4) = t1004;
    ((il2c_bc0_s005fdeb0*)((char*)t1001 + 8))->il2c_bc0_s005fdeb0::il2c_bc0_s005fdeb0();
    ((il2c_bc1_s005fdeb0*)((char*)t1001 + 12))->il2c_bc1_s005fdeb0::il2c_bc1_s005fdeb0();
    ((il2c_bc2_s005fdeb0*)((char*)t1001 + 0))->il2c_bc2_s005fdeb0::il2c_bc2_s005fdeb0();
    ((il2c_bc3_s005fdeb0*)((char*)t1001 + 8))->il2c_bc3_s005fdeb0::il2c_bc3_s005fdeb0();
    ((il2c_bc4_s005fdeb0*)((char*)t1001 + 12))->il2c_bc4_s005fdeb0::il2c_bc4_s005fdeb0();
    *(int*)((char*)t1001 + 16) = t1004;
    *(int*)((char*)t1001 + 20) = t1004;
    *(int*)((char*)t1001 + 24) = t1004;
    *(int*)((char*)t1001 + 28) = t1004;
    *(int*)((char*)t1001 + 32) = t1004;
    *(int*)((char*)t1001 + 48) = t1004;
    *(int*)((char*)t1001 + 52) = t1004;
    *(int*)((char*)t1001 + 56) = t1004;
    *(int*)((char*)t1001 + 72) = t1004;
    *(int*)((char*)t1001 + 76) = t1004;
    *(int*)((char*)t1001 + 80) = t1004;
    *(int*)((char*)t1001 + 84) = t1004;
    *(int*)((char*)t1001 + 88) = t1004;
    *(int*)((char*)t1001 + 92) = t1004;
    *(int*)((char*)t1001 + 96) = t1004;
    *(int*)((char*)t1001 + 68) = t1004;
    *(float*)((char*)t1001 + 44) = (float)(float)0;
    *(int*)((char*)t1001 + 36) = t1004;
    *(float*)((char*)t1001 + 40) = (float)(float)0;
}

struct R_s005fdbb0 {
    static unsigned char g_013fa12c[];
    static unsigned char g_013fa148[];
    static unsigned char g_013fa158[];
};
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s005fdbb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s005fdbb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s005fdbb0 {
    virtual void s0(); virtual void s1();
};
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
struct il2c_m1_005fdbb0 {
    __forceinline void f_s005fdbb0() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            ((il2c_vc0_s005fdbb0*)(t1003))->s1();
        }
    }
};
struct il2c_m2_005fdbb0 {
    __forceinline void f_s005fdbb0() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            ((il2c_vc1_s005fdbb0*)(t1009))->s1();
        }
    }
};
struct il2c_m3_005fdbb0 {
    __forceinline void f_s005fdbb0() {
        int t1015;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            ((il2c_vc2_s005fdbb0*)(t1015))->s1();
        }
    }
};
struct il2c_m4_005fdbb0 {
    __forceinline void f_s005fdbb0() {
        int t1033;
        t1033 = (int)(*(int*)((char*)this));
        if (t1033 != (int)0) {
            if ((int)*(int*)((char*)(t1033) - 4) != (int)0) {
                operator delete[]((void *)t1033);
            }
        }
    }
};
struct il2c_m5_005fdbb0 {
    __forceinline void f_s005fdbb0() {
        int t1037;
        int t1038;
        int t1039;
        int t1040;
        int t1041;
        t1037 = (int)(*(int*)((char*)this));
        if (t1037 != (int)0) {
            t1038 = (int)(*(int*)((char*)this + 16));
            t1039 = (int)(*(int*)((char*)this + 12));
            t1040 = (int)(*(int*)((char*)this + 8));
            t1041 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1037, (EA::Messaging::IHandler *)t1041, (unsigned int const *)t1040, (unsigned int)t1039, (int)t1038);
        }
    }
};
// @ 0x005fdbb0
AchievementNotifier::~AchievementNotifier()
{
    int t1024, t1026, t1029, t1031;
    int t1002 = (int)this;
    *(int*)t1002 = (int)((int)R_s005fdbb0::g_013fa158);
    int* vp1 = (int*)((char*)t1002 + 8);
    *vp1 = (int)((int)R_s005fdbb0::g_013fa148);
    int* vp2 = (int*)((char*)t1002 + 12);
    *vp2 = (int)((int)R_s005fdbb0::g_013fa12c);
    il2c_m1_005fdbb0* mp1 = (il2c_m1_005fdbb0*)(t1002 + 96);
    mp1->f_s005fdbb0();
    ((il2c_m2_005fdbb0*)((int)(t1002 + 92)))->f_s005fdbb0();
    ((il2c_m3_005fdbb0*)((int)(t1002 + 88)))->f_s005fdbb0();
    int t1021 = *(int*)((char*)t1002 + 72);
    if (t1021 != 0) {
        int t1022 = t1021 + 8;
        _InterlockedDecrement((long volatile*)(t1022));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1022), 0)) < 1) {
            _InterlockedIncrement((long volatile*)(t1022));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1022), 0);
        }
    }
    ((il2c_m4_005fdbb0*)((int)(t1002 + 48)))->f_s005fdbb0();
    ((il2c_m5_005fdbb0*)((int)(t1002 + 16)))->f_s005fdbb0();
    int* vp3 = (int*)((char*)t1002 + 12);
    *vp3 = (int)g_013eb938;
    int* vp4 = (int*)((char*)t1002 + 8);
    *vp4 = (int)g_013eb394;
    *(int*)t1002 = (int)g_013ec458;
}

// @ 0x005fde30
bool AchievementNotifier::TextureReady()
{
  char* t = (char*)this;
  void* img = *(void**)(t + 0x48);
  if (img != 0) {
    if ((*(uint8_t*)((char*)img + 4) & 1) != 0) {
      void* w = *(void**)(t + 0x58);
      ::SPUIHelpers::SetWindowImage((EA::UTFWin::IWindow*)w, (EA::UTFWin::Image*)(GetImageFromTexture(*(int*)(t + 0x4c), *(int*)(t + 0x54),
                                                 -1, -1)), -1);
      char* q = *(char**)(t + 0x48);
      if (q != 0) {
        *(void**)(t + 0x48) = 0;
        volatile long* c = (volatile long*)(q + 8);
        _InterlockedDecrement(c);
        if (_InterlockedExchangeAdd(c, 0) < 1) _InterlockedIncrement(c);
        else _InterlockedExchangeAdd(c, 0);
      }
    } else {
      return false;
    }
  }
  return true;
}

// @ 0x005fdaa0
struct IWin_5fdaa0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual IWin_5fdaa0* GetParent(); // +0x10
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual float* GetArea(); // +0x38
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void SetPosition(float x, float y); // +0x70
    virtual void v74();
    virtual void v78();
    virtual void SetFlag(int flag, int on); // +0x7c
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void AttachChild(IWin_5fdaa0* w); // +0xe8
};
struct IApp_5fdaa0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual uint32_t GetMode(); // +0x38
};
struct IAudioSystem_5fdaa0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void* GetEffects(); // +0x20
};
extern "C" void FUN_00dbdba1();   // retail compares the mode with this address (a relocated constant)
void AchievementNotifier::ToggleWindow(int on)
{
  char* t = (char*)this;
  IWin_5fdaa0* w = (UI::IWin_5fdaa0 *)((*(cSPUILayout**)(t + 0x44))->FindWindowByID(0x6244c50u, 1));
  if (w != 0) {
    if ((char)on) {
      uint32_t mode = ((IApp_5fdaa0*)SP::App())->GetMode();
      uint32_t id;
      if (mode == (uint32_t)&FUN_00dbdba1 || mode == 0x2ccd1d2u)
        id = 0x66e6b98;
      else
        id = 0x66e6b90;
      IWin_5fdaa0* w2 = (UI::IWin_5fdaa0 *)((*(cSPUILayout**)(t + 0x44))->FindWindowByID(id, 1));
      if (id != 0) {
        float* v = w2->GetArea();
        w->SetPosition(v[0], v[1]);
      }
      if (w->GetParent() != 0)
        w->GetParent()->AttachChild(w);
      IAudioSystem_5fdaa0* at = (IAudioSystem_5fdaa0*)GetSystemAT();
      void* a;
      if (at != 0)
        a = at->GetEffects();
      else
        a = 0;
      RecordEvent2(0x12e11b1b, (unsigned int)a);
    }
    w->SetFlag(1, on);
  }
}

// Assign `nw` into a refcounted window slot (AddRef new / Release old), as the original does.
static __forceinline void AssignWindow(void** slot, void* nw)
{
  void* old = *slot;
  if (nw == old) return;
  if (nw)  ((FnV0)VTSLOT(nw, 0x00))(nw, 0);
  *slot = nw;
  if (old) ((FnV0)VTSLOT(old, 0x04))(old, 0);
}

struct il2c_vc0_s005fe050 {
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
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc1_s005fe050 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc2_s005fe050 {
    virtual void s0();
};
struct il2c_vc3_s005fe050 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s005fe050 {
    virtual void s0();
};
struct il2c_vc5_s005fe050 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s005fe050 {
    virtual int s0();
};
struct il2c_vc7_s005fe050 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_013fa168[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00810590_s005fe050 { void FUN_00810590(unsigned int); };
struct C_008105b0_s005fe050 { int FUN_008105b0(unsigned int, unsigned int); };
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x005fe050
void AchievementNotifier::SetupLayout()
{
    char* il2c_r0;
    char* il2c_e0;
    int t1021;
    int t1004 = (int)this;
    il2c_e0 = (char*)t1004 + 48;
    int t1005 = *(int*)(il2c_e0 + 4);
    int t1006 = *(int*)il2c_e0;
    memcpy((void*)t1006, (const void*)t1005, (unsigned int)(*(int*)((char*)t1004 + 52) - t1005));
    int t1014 = -((t1005 - t1006) >> 2);
    int t1015 = t1014 + t1014;
    *(int*)((char*)t1004 + 52) += (t1015 + t1015);
    int* hs_p1 = (int*)((char*)t1004 + 36);
    *hs_p1 = 0;
    int t1017 = (int)operator new[](24, (char const *)g_013f6b3c, 0, 0, (char const *)0, 0);
    if (t1017 != 0) {
        t1021 = (int)(int)&((cSPUILayout*)t1017)->cSPUILayout::cSPUILayout();
    } else {
        t1021 = 0;
    }
    int t1024 = t1021;
    *(int*)((char*)t1004 + 68) = t1021;
    ((cSPUILayout*)t1024)->Init((wchar_t const *)(*(unsigned char(*)[1])&g_013fa16c), 1078345984, true, 95787255);
    int t1029 = (int)((cSPUILayout*)((C_008105b0_s005fe050*)*(int*)((char*)t1004 + 68)))->FindWindowByID((unsigned int)(-1), true);
    if (t1029 != 0) {
        int t1033 = t1004 + 12;
        ((il2c_vc0_s005fe050*)t1029)->s65((int)(hs_bind(t1033)));
    }
    ((cSPUILayout*)((C_00810590_s005fe050*)*(int*)((char*)t1004 + 68)))->SetVisibility(false);
    int t1043 = (int)FUN_0067dcc0();
    int t1046 = t1004 + 8;
    il2c_r0 = (char*)t1004 + 16;
    *(int*)il2c_r0 = t1043;
    *(int*)(il2c_r0 + 4) = t1046;
    *(int*)(il2c_r0 + 8) = (int)g_013fa168;
    *(int*)(il2c_r0 + 12) = 1;
    *(int*)(il2c_r0 + 16) = 0;
    if (*(int*)il2c_r0 != 0) {
        if (*(int*)(il2c_r0 + 4) != 0) {
            ((il2c_vc1_s005fe050*)t1043)->s9(t1046, 96899854);
        }
    }
    int t1054 = (int)((cSPUILayout*)((C_008105b0_s005fe050*)*(int*)((char*)t1004 + 68)))->FindWindowByID(86264840, true);
    int t1057 = *(int*)((char*)t1004 + 88);
    if (t1054 != t1057) {
        if (t1054 != 0) {
            ((il2c_vc2_s005fe050*)t1054)->s0();
        }
        *(int*)((char*)t1004 + 88) = t1054;
        if (t1057 != 0) {
            ((il2c_vc3_s005fe050*)t1057)->s1();
        }
    }
    int t1072 = (int)((cSPUILayout*)((C_008105b0_s005fe050*)*(int*)((char*)t1004 + 68)))->FindWindowByID(86258400, true);
    int t1075 = *(int*)((char*)t1004 + 92);
    if (t1072 != t1075) {
        if (t1072 != 0) {
            ((il2c_vc4_s005fe050*)t1072)->s0();
        }
        *(int*)((char*)t1004 + 92) = t1072;
        if (t1075 != 0) {
            ((il2c_vc5_s005fe050*)t1075)->s1();
        }
    }
    int t1090 = (int)((cSPUILayout*)((C_008105b0_s005fe050*)*(int*)((char*)t1004 + 68)))->FindWindowByID(86264936, true);
    int t1093 = *(int*)((char*)t1004 + 96);
    int t1094 = t1090;
    if (t1094 != t1093) {
        if (t1094 != 0) {
            t1090 = (int)((il2c_vc6_s005fe050*)t1094)->s0();
        }
        *(int*)((char*)t1004 + 96) = t1094;
        if (t1093 != 0) {
            ((il2c_vc7_s005fe050*)t1093)->s1();
            return;
        }
    }
}

struct il2c_vc0_s005fdf40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
// @ 0x005fdf40
void AchievementNotifier::Update()
{
    float t1033;
    int t1035;
    int t1002 = (int)this;
    float t1 = (float)SPUIHelpers::GetElapsedSeconds();
    float v_l4 = (float)((t1 - *(float*)((char*)t1002 + 44)));
    *(float*)((char*)t1002 + 44) = (float)t1;
    switch ((unsigned int)(*(int*)((char*)t1002 + 36))) {
      case 0:
        if (((int)(*(int*)((char*)t1002 + 48))) == *(int*)((char*)t1002 + 52)) {
            break;
        }
        ((SP::cSPPaletteItemUIHutStyle*)t1002)->Init((unsigned int)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)t1002 + 52)))) - 4)))));
        *(int*)((char*)t1002 + 52) += (-4);
        *(int*)((char*)t1002 + 36) = 1;
        return;
      case 1:
        if ((unsigned char)((int)((AchievementNotifier*)t1002)->TextureReady()) == (unsigned char)0) {
            break;
        }
        ((cSPUILayout*)(((int)(*(int*)((char*)t1002 + 68)))))->SetVisibility(true);
        ((AchievementNotifier*)t1002)->ToggleWindow(1);
        *(float*)((char*)t1002 + 40) = (float)(((float)((float)0)));
        *(int*)((char*)t1002 + 36) = 2;
        return;
      case 2:
        t1033 = ((float)(*(float*)((char*)t1002 + 40))) + v_l4;
        *(float*)((char*)t1002 + 40) = (float)t1033;
        if (!(t1033 > (float)(5.0f))) {
            break;
        }
        t1035 = (int)((cSPUILayout*)(((int)(*(int*)((char*)t1002 + 68)))))->FindWindowByID(103042128, true);
        if (t1035 != 0) {
            ((il2c_vc0_s005fdf40*)t1035)->s31(1, 0);
        }
        *(float*)((char*)t1002 + 40) = (float)(((float)((float)0)));
        *(int*)((char*)t1002 + 36) = 3;
        return;
      case 3:
        float t1048 = ((float)(*(float*)((char*)t1002 + 40))) + v_l4;
        *(float*)((char*)t1002 + 40) = (float)t1048;
        if (t1048 > (float)(3.0f)) {
            ((cSPUILayout*)(((int)(*(int*)((char*)t1002 + 68)))))->SetVisibility(false);
            *(int*)((char*)t1002 + 36) = 0;
        }
    }
}

}  // namespace UI

// SP::cSPPaletteItemUIHutStyle

#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s005fdca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s005fdca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_gm2_s005fdca0 { void m(unsigned int); };
typedef void (il2c_gm2_s005fdca0::*il2c_gp2_s005fdca0)(unsigned int);
struct il2c_gm3_s005fdca0 { void m(unsigned int); };
typedef void (il2c_gm3_s005fdca0::*il2c_gp3_s005fdca0)(unsigned int);
struct il2c_bv12_s005fdca0 { int d[3]; };
struct il2c_vc5_s005fdca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(il2c_bv12_s005fdca0, int);
};
struct il2c_vc6_s005fdca0 {
    virtual void s0();
    virtual int s1();
};
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x005fdca0
void SP::cSPPaletteItemUIHutStyle::Init(uint32_t id)
{
    int v_l52[13];
    int v_l56 = 0;
    (v_l52[0]) = 0;
    (v_l52[1]) = 0;
    (v_l52[2]) = 0;
    ((SP::cString*)((int)&v_l52[8]))->SP::cString::cString();
    ((SP::cString*)((int)&v_l52[3]))->SP::cString::cString();
    int t1015 = (int)SP::PropertyManager();
    int t1018 = *(volatile int*)&v_l56;
    if (t1018 != 0) {
        v_l56 = 0;
        ((il2c_vc0_s005fdca0*)t1018)->s1();
    }
    ((il2c_vc1_s005fdca0*)t1015)->s11((int)id, 96402727, ((int)&v_l56));
    GetPropertyAsText((SP::cPropertyList*)v_l56, (uint32_t)99491756, (SP::cString*)((int)&v_l52[8]));
    GetPropertyAsText((SP::cPropertyList*)v_l56, (uint32_t)99491770, (SP::cString*)((int)&v_l52[3]));
    int t1043 = *(int*)((char*)this + 92);
    if (t1043 != 0) {
        int t1044 = *(int*)t1043;
        t1044 = t1044 - (-128);
        (((il2c_gm2_s005fdca0*)t1043)->*(*(il2c_gp2_s005fdca0*)&(*(int*)t1044)))((unsigned int)(((int)((SP::cString*)((int)&v_l52[8]))->c_str())));
    }
    int t1055 = *(int*)((char*)this + 96);
    if (t1055 != 0) {
        int t1056 = *(int*)t1055;
        t1056 = t1056 - (-128);
        (((il2c_gm3_s005fdca0*)t1055)->*(*(il2c_gp3_s005fdca0*)&(*(int*)t1056)))((unsigned int)(((int)((SP::cString*)((int)&v_l52[3]))->c_str())));
    }
    if ((unsigned char)(int)GetPropertyAsKey_006a1250((void*)v_l56, (uint32_t)99491771, (void*)((unsigned int)&v_l52)) != 0) {
        (v_l52[1]) = 796721156;
        int t1085 = (int)this + 72;
        ((cAtomicRefPtr*)t1085)->operator=((cAtomicRefObject*)((int)((il2c_vc5_s005fdca0*)(int)SP::TextureManager())->s7(*(il2c_bv12_s005fdca0*)((int)&v_l52), 0)));
        *(int*)((char*)this + 76) = (v_l52[0]);
        *(int*)((char*)this + 80) = (v_l52[1]);
        *(int*)((char*)this + 84) = (v_l52[2]);
    } else {
        int t1092 = *(int*)((char*)this + 72);
        if (t1092 != 0) {
            t1092 = t1092 + 8;
            *(int*)((char*)this + 72) = 0;
            int t1095 = (-1);
            _InterlockedDecrement((long volatile*)(t1092));
            if ((int)_InterlockedExchangeAdd((long volatile*)(t1092), (long)(0)) < 1) {
                int t1100 = 1;
                _InterlockedIncrement((long volatile*)(t1092));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1092), (long)(0));
            }
        }
    }
    ((SP::cString*)((int)&v_l52[3]))->SP::cString::~cString();
    ((SP::cString*)((int)&v_l52[8]))->SP::cString::~cString();
    if (v_l56 != 0) {
        ((il2c_vc6_s005fdca0*)v_l56)->s1();
    }
}

// ---- items of slice s005fe1d0 (cSPUICredits_m005fe1d0, cSPUIIDCollector, cSPUIPopupMenuDialog): local stand-ins live in n005fe1d0
#define PV10(n) PV(n##0) PV(n##1) PV(n##2) PV(n##3) PV(n##4) PV(n##5) PV(n##6) PV(n##7) PV(n##8) PV(n##9)
class cSPUIPopupMenuWin {
 public:
  void* AddMenuItem3(const EA::ResourceMan::Key& key, int styleId, int parent, bool attach);  // 0x0081b6a0
  void ResetMenu();                                                                         // 0x0081cce0
};
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }  // 0x00805070
class SpUIntVector {
 public:
  void DoInsertValue(unsigned int* position, const unsigned int& value);  // 0x004558a0
};

namespace n005fe1d0 {
namespace EA {
namespace ResourceMan {
using ::EA::ResourceMan::Key;
}  // namespace ResourceMan

template <typename T>
class AutoRefCount {
 public:
  T* mpObject;
  AutoRefCount() : mpObject(0) {}
  ~AutoRefCount() {
    if (mpObject) mpObject->Release();
  }
  AutoRefCount& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  // AutoRefCount<cPropertyList>::Reset (emitted out of line by the slice, not part of this file)
  void Reset() {
    if (mpObject) {
      T* const pTemp = mpObject;
      mpObject = 0;
      pTemp->Release();
    }
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};

struct AtomicInt32 {
  int mValue;
  int Decrement() { return _InterlockedExchangeAdd((long*)&mValue, -1) - 1; }
  int Increment() { return _InterlockedExchangeAdd((long*)&mValue, 1) + 1; }
  int GetValue() { return _InterlockedExchangeAdd((long*)&mValue, 0); }
};

class IRefCounted {
 public:
  virtual int AddRef();
  virtual int Release();
};

namespace Messaging {
class IHandler_m005fe1d0 {
 public:
  virtual ~IHandler_m005fe1d0() {}
  virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
};
}  // namespace Messaging

template <typename T>
class RefCountVTemplate_m005fe1d0 {
 public:
  RefCountVTemplate_m005fe1d0() : mnRefCount(0) {}
  virtual ~RefCountVTemplate_m005fe1d0() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mnRefCount;
};

namespace UTFWin {
class Message { public:
  class IWindow_m005fe1d0* source;   // +0x00
  uint32_t pad04;
  uint32_t eventType;      // +0x08
  uint32_t param0C;        // +0x0c (button: control ID)
  uint32_t param10;        // +0x10 (key: virtual key)
  uint32_t param14;        // +0x14 (key: modifiers)
};

class IWinProc_m005fe1d0;

class IWindow_m005fe1d0 {
 public:
  PV(0) PV(1) PV(2)
  virtual void* Cast(uint32_t typeID);              // +0x0c
  virtual IWindow_m005fe1d0* GetParent();                     // +0x10
  PV(5) PV(6)
  virtual uint32_t GetControlID();                  // +0x1c
  PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual void* GetArea();                          // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(uint32_t flag, bool value);  // +0x7c
  PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV10(4)
  PV(50) PV(51) PV(52) PV(53)
  virtual void AddWindow(IWindow_m005fe1d0* pWindow);         // +0xd8
  PV(55) PV(56) PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_m005fe1d0* pWinProc);      // +0x104
  virtual void RemoveWinProc(IWinProc_m005fe1d0* pWinProc);   // +0x108
};

class IButton {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual uint32_t GetButtonStateFlags();                  // +0x20
  PV(9)
  virtual void SetButtonStateFlag(uint32_t flag, bool v);  // +0x28
};

class ITextWin {
 public:
  PV10(0) PV10(1) PV(20) PV(21) PV(22) PV(23)
  virtual void SetText(const wchar_t* text, int flags);  // +0x60
};

class IWindowManager {
 public:
  PV(0)
  virtual IWindow_m005fe1d0* GetMainWindow();                // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV10(1) PV10(2)
  PV(30) PV(31)
  virtual bool IsModal(IWindow_m005fe1d0* pWindow);          // +0x80
};

class IWinProc_m005fe1d0 {
 public:
  virtual ~IWinProc_m005fe1d0() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual uint32_t GetEventFlags() const = 0;
  virtual bool HandleUIMessage(IWindow_m005fe1d0* pWindow, const Message& message) = 0;
};
}  // namespace UTFWin
}  // namespace EA

using EA::ResourceMan::Key;
using EA::UTFWin::IWindow_m005fe1d0;

// shared UI pieces
class cSPUIPopupMenuWin {
 public:
  virtual int AddRef();
  virtual int Release();
  int AddMenuItem(const Key& icon, int flags, const wchar_t* text, int data) {
    return (int)((::cSPUIPopupMenuWin*)this)->AddMenuItem3(icon, flags, (int)text, data != 0);
  }
  void OnMenuItemSelected(int a, int index);                                  // 0x0081bef0
  void RemoveAllItems() { ((::cSPUIPopupMenuWin*)this)->ResetMenu(); }
  uint32_t pad04[0x22a];
  int mSelectedIndex;  // +0x8ac
};

namespace SPUIHelpers {
using ::SPUIHelpers::GetLayoutManager;
extern "C" void AnchorWindowToWindow_00807340(IWindow_m005fe1d0* anchor, IWindow_m005fe1d0* window, uint32_t flags, int a) throw(...);    // 0x00807340
inline void BeginModal(IWindow_m005fe1d0* window, void* callback, bool bAutoCenter) {
  ::SPUIHelpers::BeginModal((::EA::UTFWin::IWindow*)window, (::EA::UTFWin::IModalWindowCallback*)callback, bAutoCenter);
}
inline void EndModal(IWindow_m005fe1d0* window, uint32_t result, bool flag) {
  ::SPUIHelpers::EndModal((::EA::UTFWin::IWindow*)window, result, flag);
}
extern "C" void AutoSizeWindowForText_00806e40(IWindow_m005fe1d0* window, int a, int b);                            // 0x00806e40
extern "C" void Pollinator_00806d10(IWindow_m005fe1d0* window, void* area) throw(...);                                    // 0x00806d10
}  // namespace SPUIHelpers

namespace SP {
inline EA::UTFWin::IWindowManager* WindowManager() { return (EA::UTFWin::IWindowManager*)::SP::WindowManager(); }
}

inline bool IsButtonDown(IWindow_m005fe1d0* window) {
  if (window) {
    EA::UTFWin::IButton* button = (EA::UTFWin::IButton*)window->Cast(0x8ed27e7a);
    if (button && (button->GetButtonStateFlags() & 4)) return true;
  }
  return false;
}

namespace eastl {

class allocator_m005fe1d0 { public:};

class string16 {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  allocator_m005fe1d0 mAllocator;
  string16() {
    mpBegin = gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  ~string16() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
  const wchar_t* c_str() const { return mpBegin; }
  string16& operator=(const wchar_t* p);                  // 0x005c3d90
  string16& assign(const wchar_t* pBegin, const wchar_t* pEnd);  // 0x00423650
  string16& assign(const wchar_t* p) { return assign(p, p + CharStrlen(p)); }
  int sprintf(const wchar_t* pFormat, ...);               // 0x0041e050
  static size_t CharStrlen(const wchar_t* p) {
    const wchar_t* pCurrent = p;
    while (*pCurrent) ++pCurrent;
    return (size_t)(pCurrent - p);
  }
};

struct sp_vector_allocator_m005fe1d0 {
  const char* mpName;
  uint32_t mFlags;
};

template <typename T>
class vector_m005fe1d0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector_allocator_m005fe1d0 mAllocator;
  T* erase(T* first, T* last) {
    memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
  void DoInsertValue(T* position, const T& value) { ((::SpUIntVector*)this)->DoInsertValue(position, value); }
};
}  // namespace eastl
namespace SP {
using ::SP::cString;

struct cStringKey {  // table/instance pair with an inline text buffer
  uint32_t mTableID;
  uint32_t mInstanceID;
  wchar_t mBuffer[256];
  cStringKey() : mTableID(0xffffffff), mInstanceID(0xffffffff) { mBuffer[0] = 0; }
};

struct cLocalizedEntry {  // 12-byte localized string reference
  uint32_t mInstanceID;
  uint32_t mUnknown04;
  uint32_t mTableID;
};

struct Property {
  uint32_t pad00[4];
  uint16_t pad10;
  int16_t mnType;  // +0x12
  uint32_t* GetValueUInt32();  // 0x0041ea00
};

class cPropertyList {
 public:
  PV(0)
  virtual int Release();  // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual bool GetProperty(uint32_t id, Property*& pOut);  // +0x24
  int AddRef();
};

class cPropertyManager_m005fe1d0 {
 public:
  PV10(0) PV(10)
  virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, EA::AutoRefCount<cPropertyList>& pOut);  // +0x2c
};
cPropertyManager_m005fe1d0* PropertyManager();  // 0x0067de30

inline bool GetPropertyUInt32(cPropertyList* list, uint32_t id, uint32_t& value) {
  Property* prop;
  if (list && list->GetProperty(id, prop) && prop->mnType == 10) {
    value = *prop->GetValueUInt32();
    return true;
  }
  return false;
}

class cSPUICredits_m005fe1d0 {
 public:
  EA::AutoRefCount<cPropertyList> mCreditNamesProperties;  // +0x00
  int mNumCreditNames;                                     // +0x04
  cLocalizedEntry* mCreditNames;                           // +0x08
  eastl::string16 mReturnString;                           // +0x0c
  uint32_t mScrollSpeed;                                   // +0x1c
  uint32_t mPropertyID;                                    // +0x20
  Key mBackgroundKey;                                      // +0x24
  Key mMusicKey;                                           // +0x30
  cString mTitle;                                          // +0x3c
  uint32_t mLineSpacing;                                   // +0x50
  uint32_t mFadeTime;                                      // +0x54

  cSPUICredits_m005fe1d0();
  ~cSPUICredits_m005fe1d0();
  void LoadNamesFromProp();
  void SetPropertyID(uint32_t id);
  uint32_t GetCreditNameTable(uint16_t index);
  const wchar_t* GetCreditName(uint16_t index);
};
}  // namespace SP


// ---------------------------------------------------------------------------
// listener that collects message IDs (IHandler_m005fe1d0 at +8)
class IAppComponent {
 public:
  virtual void _c0();
};
class IAppComponent2 {
 public:
  virtual void _d0();
};

class cSPUIIDCollector : public IAppComponent, public IAppComponent2, public EA::Messaging::IHandler_m005fe1d0 {
 public:
  uint32_t mUnknown0C;                              // +0x0c
  void* mpMessageServer;                            // +0x10
  uint32_t mHandlerInfo[4];                         // +0x14
  uint32_t mUnknown24[3];                           // +0x24
  eastl::vector_m005fe1d0<uint32_t> mIDs;                     // +0x30
  ::cSPUILayout* mpLayout;                            // +0x44
  struct SharedState {
    uint32_t pad[2];
    EA::AtomicInt32 mRefCount;                      // +0x08
  }* mpSharedState;                                 // +0x48
  uint32_t mUnknown4C[3];                           // +0x4c
  EA::AutoRefCount<EA::IRefCounted> mpWinProc0;     // +0x58
  EA::AutoRefCount<EA::IRefCounted> mpWinProc1;     // +0x5c
  EA::AutoRefCount<EA::IRefCounted> mpWinProc2;     // +0x60

  void Shutdown();
  virtual bool HandleMessage(uint32_t messageID, void* pMessage);
};

// ---------------------------------------------------------------------------
// popup-menu modal dialog
extern "C" const uint32_t g_0151d5a4;  // 0x0151d5a4

class cSPUIPopupMenuDialog : public EA::UTFWin::IWinProc_m005fe1d0, public EA::RefCountVTemplate_m005fe1d0<int> {
 public:
  EA::AutoRefCount< ::cSPUILayout> mpLayout;        // +0x0c
  EA::AutoRefCount<cSPUIPopupMenuWin> mpMenu;    // +0x10
  uint32_t mResult;                              // +0x14
  int mItemCount;                                // +0x18
  SP::cString mTitle;                            // +0x1c
  void* mpModalCallback;                         // +0x30
  eastl::string16 mText;                         // +0x34

  cSPUIPopupMenuDialog();
  virtual ~cSPUIPopupMenuDialog();
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual uint32_t GetEventFlags() const = 0;
  virtual bool HandleUIMessage(IWindow_m005fe1d0* pWindow, const EA::UTFWin::Message& message);

  bool Shutdown();
  bool Close();
  bool Show();
  int GetSelectedIndex();
  void SelectItem(int index);
  int AddItem(const wchar_t* text);
  bool Init(void* pModalCallback);
  void ClearItems();
  void SetText(const wchar_t* text);
};

// @ 0x005fe1d0
void cSPUIIDCollector::Shutdown() {  mIDs.clear();
  if (mpMessageServer) {
    void* const pServer = mpMessageServer;
    mpMessageServer = 0;
    ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)pServer, (::EA::Messaging::IHandler*)mHandlerInfo[0],
                                   (unsigned int*)mHandlerInfo[1], mHandlerInfo[2], mHandlerInfo[3]);
  }
  mpWinProc0.Reset();
  mpWinProc1.Reset();
  mpWinProc2.Reset();
  if (mpSharedState) {
    SharedState* const pState = mpSharedState;
    mpSharedState = 0;
    _InterlockedDecrement((volatile long*)&pState->mRefCount.mValue);
    if (pState->mRefCount.GetValue() < 1)
      pState->mRefCount.Increment();
    else
      pState->mRefCount.GetValue();
  }
  if (mpLayout) {
    mpLayout->Shutdown(true);
    delete mpLayout;
    mpLayout = 0;
  }}

// @ 0x005fe2b0
bool cSPUIIDCollector::HandleMessage(uint32_t messageID, void* pMessage) {
  if (messageID != 0x5c6930e) return false;
  mIDs.push_back(*(uint32_t*)pMessage);
  return true;
}

// @ 0x005fe300
uint32_t SP::cSPUICredits_m005fe1d0::GetCreditNameTable(uint16_t index) {
  if (mCreditNames) return mCreditNames[index].mTableID;
  return 0;
}


// Retail's L" " literal lives at 0x13fa1d4; define the same wide string under an annotated
// symbol so the calls pass retail's address instead of a byte-identical .rdata copy chosen
// by content.
extern const wchar_t gCreditSpace[] = L" ";   // 0x13fa1d4

// @ 0x005fe470
SP::cSPUICredits_m005fe1d0::cSPUICredits_m005fe1d0() : mNumCreditNames(0), mCreditNames(0) {}

// @ 0x005febf0
bool cSPUIPopupMenuDialog::Shutdown() {
  mpMenu.Reset();
  if (mpLayout) {
    mpLayout->Shutdown(true);
    mpLayout.Reset();
  }
  return true;
}

// @ 0x005fec30
bool cSPUIPopupMenuDialog::Close() {
  if (IWindow_m005fe1d0* window = (IWindow_m005fe1d0*)mpLayout->FindWindowByID(0x40cf9b0, true)) {
    window->SetFlag(1, false);
    window->RemoveWinProc(this);
    if (SP::WindowManager()->IsModal(window)) SPUIHelpers::EndModal(window, mResult, false);
  }
  return true;
}

// @ 0x005fec90
bool cSPUIPopupMenuDialog::Show() {
  mResult = 0;
  IWindow_m005fe1d0* window = (IWindow_m005fe1d0*)mpLayout->FindWindowByID(0x40cf9b0, true);
  if (window) window->AddWinProc(this);
  EA::UTFWin::IWindowManager* wm = SP::WindowManager();
  if (window) {
    IWindow_m005fe1d0* parent = (n005fe1d0::EA::UTFWin::IWindow_m005fe1d0 *)(SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598f7));
    if (!window->GetParent()) parent->AddWindow(window);
    window->SetFlag(1, true);
    SPUIHelpers::AnchorWindowToWindow_00807340(wm->GetMainWindow(), window, 0x300, 0);
    SPUIHelpers::Pollinator_00806d10(window, wm->GetMainWindow()->GetArea());
    if (!wm->IsModal(window)) SPUIHelpers::BeginModal(window, mpModalCallback, false);
  }
  return true;
}

// @ 0x005fedb0
int cSPUIPopupMenuDialog::AddItem(const wchar_t* text) {
  int result = 0;
  if (mpMenu) {
    const Key icon(0xa10d844a, 0x510a95b, 0x40464100);
    result = mpMenu->AddMenuItem(icon, 0, text, 0);
    ++mItemCount;
    if (IWindow_m005fe1d0* window = (IWindow_m005fe1d0*)mpLayout->FindWindowByID(0x6163290, true)) window->SetFlag(2, true);
  }
  return result;
}

// @ 0x005fee20
bool cSPUIPopupMenuDialog::HandleUIMessage(IWindow_m005fe1d0* pWindow, const EA::UTFWin::Message& message) {
  switch (message.eventType) {
    case 1:
      if (!(message.param14 & 0x47) && (message.param10 == 0xd || message.param10 == 0x1b)) {
        mResult = 0x6163280;
        Close();
        return true;
      }
      return true;
    case 2:
    case 5:
      return true;
    case 0x287259f6: {
      const uint32_t id = message.source->GetControlID();
      switch (id) {
        case 0x6163280:
        case 0x6163290:
          mResult = id;
          Close();
          return true;
      }
      return false;
    }
  }
  return false;
}

// @ 0x005feea0
bool cSPUIPopupMenuDialog::Init(void* pModalCallback) {
  mpModalCallback = pModalCallback;
  mTitle.Load(0x7c6511a1, 0x6162c22, 0);
  mpLayout = new ("Sporepedia", 0, 0, 0, 0) ::cSPUILayout();
  const Key key(0x2b47985b, 0x510a95b, g_0151d5a4);
  if (mpLayout->Init(key, true, 0x5b598f7)) {
    IWindow_m005fe1d0* menuWindow = (IWindow_m005fe1d0*)mpLayout->FindWindowByID(0x6849178, true);
    mpMenu = menuWindow ? (cSPUIPopupMenuWin*)menuWindow->Cast(0x4c058d5) : 0;
    IWindow_m005fe1d0* okButton = (IWindow_m005fe1d0*)mpLayout->FindWindowByID(0x6163280, true);
    SPUIHelpers::AutoSizeWindowForText_00806e40(okButton, 0, 0);
    IWindow_m005fe1d0* cancelButton = (IWindow_m005fe1d0*)mpLayout->FindWindowByID(0x6163290, true);
    SPUIHelpers::AutoSizeWindowForText_00806e40(cancelButton, 1, 0);
    Close();
    return true;
  }
  return false;
}

// @ 0x005feff0
cSPUIPopupMenuDialog::cSPUIPopupMenuDialog() : mResult(0), mItemCount(0), mpModalCallback(0) {}

// @ 0x005ff050
cSPUIPopupMenuDialog::~cSPUIPopupMenuDialog() {}

// @ 0x005ff0d0
void cSPUIPopupMenuDialog::ClearItems() {
  if (mpMenu) {
    mpMenu->RemoveAllItems();
    mItemCount = 0;
    if (IWindow_m005fe1d0* window = (IWindow_m005fe1d0*)mpLayout->FindWindowByID(0x6163290, true)) window->SetFlag(2, false);
  }
  if (IWindow_m005fe1d0* window = (IWindow_m005fe1d0*)mpLayout->FindWindowByID(0x6163256, true)) {
    if (EA::UTFWin::ITextWin* textWin = (EA::UTFWin::ITextWin*)window->Cast(0xcf428691)) {
      static eastl::string16 sEmpty;
      textWin->SetText(sEmpty.c_str(), 0);
    }
  }
}
}  // namespace n005fe1d0
