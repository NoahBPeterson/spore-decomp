// src/game/SPEditors/SPEditorManipulationSpineResize.cpp -- migrated from slice(s) s005bccc0, s005b85d0, s005b7460 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorManipulationSpineResize.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/Accessor.h"
#include "SP/cIApp.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorLimbStructure.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cSPEditorSkinPart.h"
#include "SP/cSPEditorSpine.h"
#include "SP/cViewer.h"
#include "SPEditors/SpineResizeCallees.h"
#include "sse_helpers.h"

// cIApp's header stops at MainViewer (slot 0x54); retail's App has a further GetViewer at 0x58.
namespace SP {
struct cAppGetViewer : public cIApp {
  virtual cViewer* GetViewer();  // vtable slot 0x58
};
}

// unnamed retail callees and globals (address in the comment)
#include <new>
#include <math.h>
#include "SP/cSPEditorPhysicsWorld.h"
#include <string.h>
#include "cSPVector3.h"
struct S_005ce260 {  // defined in SPEditors/SmallFunctions.cpp
    int get();  // 0x005ce260
};
namespace SP {
struct cSpineHelper {  // defined in SPEditors/SPEditorSpine.cpp
    void* GetHandle(int);  // 0x005ce270
}; }
namespace SP { class cSPEditorBlock_s0048_8600; }
namespace SP {
struct cSPEditorLimbStructure_s0048_8600 {  // defined in SPBake/SPEditorManipulationUtilities.cpp
    void Clear();  // 0x00488980
    cSPEditorLimbStructure_s0048_8600();  // 0x00488850
    void BuildLimb(SP::cSPEditorBlock_s0048_8600*, bool, bool);  // 0x004891a0
    void Refresh(bool all);  // 0x004890e0
    char mMembers[0x54];
    ~cSPEditorLimbStructure_s0048_8600();
}; }
namespace SP {
struct cSpine75 {  // defined in SPEditors/SPEditorSpine.cpp
    void SetFlag(bool, int);  // 0x005d1600
}; }
namespace SP {
struct cSpine76 {  // defined in SPEditors/SPEditorSpine.cpp
    bool UpdateBlockCoordinates();  // 0x005d1640
}; }
struct cSPEditorBlock_s0049_fbd0;
template <class T> struct LimbVec;
void GetAllLimbs(cSPEditorBlock_s0049_fbd0*, LimbVec<cSPEditorBlock_s0049_fbd0*>*, bool);  // 0x004a0020
namespace SPB {
struct SpineHandle_s005d_4630 {  // defined in SPEditors/SPEditorSpine.cpp
    bool FUN_005d4970();  // 0x005d4970
}; }
void operator delete[](void*);  // 0x00f47380

// ---- items of slice s005b7460 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
#define PV_s005b_7460(n) virtual void pv##n();
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Vector3Template_s005b_7460 {
 public:
  T x, y, z;
  Vector3Template_s005b_7460() {}
  Vector3Template_s005b_7460(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005b_7460<T, N> operator+(const Vector3Template_s005b_7460<T, N>& a, const Vector3Template_s005b_7460<T, N>& b) {
  return Vector3Template_s005b_7460<T, N>(a.x + b.x, a.y + b.y, a.z + b.z);
}
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005b_7460<T, N> operator-(const Vector3Template_s005b_7460<T, N>& a, const Vector3Template_s005b_7460<T, N>& b) {
  return Vector3Template_s005b_7460<T, N>(a.x - b.x, a.y - b.y, a.z - b.z);
}
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline Vector3Template_s005b_7460<T, N> operator*(const Vector3Template_s005b_7460<T, N>& a, T s) {
  return Vector3Template_s005b_7460<T, N>(a.x * s, a.y * s, a.z * s);
}
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
inline T Dot(const Vector3Template_s005b_7460<T, N>& a, const Vector3Template_s005b_7460<T, N>& b) {
  return a.x * b.x + a.y * b.y + a.z * b.z;
}
}
}
}
struct cSPVector3_s005b_7460 : public rw::math::fpu::Vector3Template_s005b_7460<float, 0> {
  typedef rw::math::fpu::Vector3Template_s005b_7460<float, 0> base;
  cSPVector3_s005b_7460() {}
  cSPVector3_s005b_7460(float ax, float ay, float az) : base(ax, ay, az) {}
  cSPVector3_s005b_7460(const cSPVector3_s005b_7460& v) { x = v.x; y = v.y; z = v.z; }
  cSPVector3_s005b_7460(const base& v) { x = v.x; y = v.y; z = v.z; }
  cSPVector3_s005b_7460& operator=(const base& v) { x = v.x; y = v.y; z = v.z; return *this; }
  cSPVector3_s005b_7460& operator+=(const base& v) { x += v.x; y += v.y; z += v.z; return *this; }
  float Dot(const cSPVector3_s005b_7460& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct cSPMatrix3_s005b_7460 {
  typedef rw::math::fpu::Vector3Template_s005b_7460<float, 0> Row;
  Row xAxis, yAxis, zAxis;
  cSPMatrix3_s005b_7460() {}
  cSPMatrix3_s005b_7460(const cSPMatrix3_s005b_7460& m) {
    xAxis = cSPVector3_s005b_7460(m.xAxis);
    yAxis = cSPVector3_s005b_7460(m.yAxis);
    zAxis = cSPVector3_s005b_7460(m.zAxis);
  }
};
inline cSPVector3_s005b_7460 Normalized(const cSPVector3_s005b_7460& v) {
  const float length = sqrtf(v.Dot(v) + 1e-8f);
  const float scale = 1.0f / length;
  return cSPVector3_s005b_7460(scale * v.x, scale * v.y, scale * v.z);
}
struct eastl_bitset54 {
  uint32_t mWord[2];
  bool test(unsigned int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};
enum { kBlockFlagHidden = 7, kBlockFlagSkinPart = 11 };  // bit meanings guessed

namespace SP {
class RefCountedBase {
 public:
  virtual ~RefCountedBase();
  volatile int mRefCount;
  void AddRef() { ++mRefCount; }
  int Release() {
    const int rc = --mRefCount;
    if (rc == 0) {
      mRefCount = 1;
      delete this;
    }
    return rc;
  }
};
}
namespace SP {
class cSPEditorModelBase { public: PV_s005b_7460(0) };
}
namespace SP {
class cSPEditorModel_s005b_7460 : public cSPEditorModelBase, public RefCountedBase {
 public:
  void SetUsingSymmetry(bool b);     // FUN_004adc20
  bool IsUsingSymmetry();            // FUN_004adc40
  void SetDirty(bool b);             // FUN_004adfc0
};
}
namespace SP {
class cSPEditorBlock_s004a_c610 {
 public:
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  char pad04[0x28 - 4];
  cSPEditorModel_s005b_7460* mEditorModel;  // +0x28
  char pad2c[0x48 - 0x2c];
  cSPVector3_s005b_7460 mPosition;          // +0x48
  char pad54[0x340 - 0x54];
  cSPEditorBlock_s004a_c610** mChildrenBegin;  // +0x340
  cSPEditorBlock_s004a_c610** mChildrenEnd;    // +0x344
  char pad348[0xdc8 - 0x348];
  eastl_bitset54 mFlags;            // +0xdc8 (eastl::bitset<54>)
  void SetUIState(int color, int a, int b, int c);  // FUN_0043a5e0
};
}
namespace SP {
class cSPEditorSkinPart_s005b_7460;
}
namespace SP {
class cSPEditorSkinManager_s005b_7460 {
 public:
  virtual void AddRef();
  virtual void Release();
  struct Pinner { void Pin(cSPEditorBlock_s004a_c610* b); /* FUN_00438700 */ };
  bool Raycast(int a, cSPVector3_s005b_7460 origin, cSPVector3_s005b_7460 dir, cSPVector3_s005b_7460* hitPos, cSPVector3_s005b_7460* hitNormal, int b, int c);  // FUN_004c4a30
  Pinner* GetPinner(int a, cSPVector3_s005b_7460 pos);                                                                          // FUN_004c4d30
};
}
namespace SP {
class cSPEditorAppEconomy_s005b_7460;
}
namespace SP {
class cSPEditorLimbStructure_s005b_7460 { public: void Rebuild(); /* FUN_0048a4c0 */ };
}
namespace SP {
class cSPEditorSpinePart {
 public:
  PV_s005b_7460(0) PV_s005b_7460(1) PV_s005b_7460(2) PV_s005b_7460(3) PV_s005b_7460(4) PV_s005b_7460(5) PV_s005b_7460(6) PV_s005b_7460(7) PV_s005b_7460(8) PV_s005b_7460(9) PV_s005b_7460(10) PV_s005b_7460(11)
  virtual void SetState(int a, int b);  // +0x30
};
}
namespace SP {
class cSPEditorSpine_s005b_7460 {
 public:
  void MoveBlock(cSPEditorBlock_s004a_c610* block, cSPVector3_s005b_7460 origin, cSPVector3_s005b_7460 dir);   // FUN_005d3010
  void StartDrag(cSPEditorBlock_s004a_c610** block, cSPVector3_s005b_7460 origin, cSPVector3_s005b_7460 dir);  // FUN_005d43d0
  void Drag(cSPEditorBlock_s004a_c610** block, cSPVector3_s005b_7460 origin, cSPVector3_s005b_7460 dir);       // FUN_005d4630
  cSPEditorSpinePart* GetPart(cSPEditorBlock_s004a_c610* block);                        // FUN_005ce270
  cSPEditorBlock_s004a_c610* GetFrontNext();                                            // FUN_005ce250
  char pad[0xe8];
  cSPEditorBlock_s004a_c610* mFrontBlock;  // +0xe8
  cSPEditorBlock_s004a_c610* mBackBlock;   // +0xec
};
}
namespace SP {
class EditorAnimatedEventInfo : public cSPEditorAnimatedEventInfo {
 public:
  EditorAnimatedEventInfo();
};
}
namespace SP {
class cSPEditorSkinPart_s005b_7460 {
 public:
  char pad[0xbc];
  struct Ref {
    virtual void AddRef();
    virtual void Release();
  } mRef;  // +0xbc
  void SetUIState(bool on);  // FUN_004cca40
};
}
namespace SP {
namespace EditorUtils {
void RepinBlockToTorso(cSPEditorBlock_s004a_c610* block, cSPVector3_s005b_7460 pos, cSPMatrix3_s005b_7460 orient, int flag);
}
}
extern "C" void __cdecl FUN_0049fee0(int a4, int a8);
namespace SP {
namespace EditorUtils {
__forceinline void UnpinBlock(cSPEditorBlock_s004a_c610* block, int flag) { ::FUN_0049fee0((int)block, flag); }
}
}
namespace EA {
template <typename T>
class AutoRefCount_s005b_7460 {
 public:
  T* mpObject;
  AutoRefCount_s005b_7460() : mpObject(0) {}
  AutoRefCount_s005b_7460(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005b_7460() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005b_7460& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005b_7460 {
 public:
  RefCountVTemplate_s005b_7460() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005b_7460() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
template <>
class AutoRefCount_s005b_7460<SP::cSPEditorSkinPart_s005b_7460> {
 public:
  SP::cSPEditorSkinPart_s005b_7460* mpObject;
  AutoRefCount_s005b_7460(const AutoRefCount_s005b_7460& x) : mpObject(x.mpObject) { if (mpObject) mpObject->mRef.AddRef(); }
  ~AutoRefCount_s005b_7460() { if (mpObject) mpObject->mRef.Release(); }
};
}
namespace eastl {
template <typename RandomAccessIterator, typename Distance, typename T>
inline void promote_heap(RandomAccessIterator first, Distance topPosition, Distance position, const T& value) {
  for (Distance parentPosition = (position - 1) >> 1; (position > topPosition) && (*(first + parentPosition) < value);
       parentPosition = (position - 1) >> 1) {
    *(first + position) = *(first + parentPosition);
    position = parentPosition;
  }
  *(first + position) = value;
}
}
namespace eastl {
template <typename RandomAccessIterator>
inline void pop_heap(RandomAccessIterator first, RandomAccessIterator last) {
  const float tempBottom(*(last - 1));
  *(last - 1) = *first;
  eastl::adjust_heap<RandomAccessIterator, int, float>(first, (int)0, (int)(last - first - 1), 0, tempBottom);
}
}
namespace eastl {
struct rbtree_node_base_s005b_7460 {
  rbtree_node_base_s005b_7460* mpNodeRight;
  rbtree_node_base_s005b_7460* mpNodeLeft;
  rbtree_node_base_s005b_7460* mpNodeParent;
  char mColor;
};
}
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);
namespace eastl {
__forceinline rbtree_node_base_s005b_7460* RBTreeIncrement(const rbtree_node_base_s005b_7460* pNode) {
  return (rbtree_node_base_s005b_7460*)::RBTreeIncrement((::RBNode*)pNode);
}
}
namespace eastl {
extern "C" void RBTreeInsert_009216a0(rbtree_node_base_s005b_7460* pNode, rbtree_node_base_s005b_7460* pNodeParent, rbtree_node_base_s005b_7460* pNodeAnchor, int insertionSide) throw(...);
}
namespace eastl {
template <typename K, typename V>
struct pair_s005b_7460 {
  K first;
  V second;
};
}
namespace eastl {
typedef pair_s005b_7460<SP::cSPEditorBlock_s004a_c610* const, EA::AutoRefCount_s005b_7460<SP::cSPEditorSkinPart_s005b_7460> > BlockLimbPair;
}
namespace eastl {
struct rbtree_node_s005b_7460 : public rbtree_node_base_s005b_7460 {
  BlockLimbPair mValue;
};
}
namespace eastl {
struct rbtree_iterator_s005b_7460 {
  rbtree_node_s005b_7460* mpNode;
  rbtree_iterator_s005b_7460(rbtree_node_s005b_7460* p) : mpNode(p) {}
};
}
namespace eastl {
class allocator_s005b_7460 {
 public:
  const char* mpName;
};
}
namespace eastl {
class BlockLimbMap {
 public:
  int mCompare;                // empty less<> padded
  rbtree_node_base_s005b_7460 mAnchor;    // +4
  unsigned int mnSize;         // +0x14
  allocator_s005b_7460 mAllocator;        // +0x18

  ~BlockLimbMap() { DoNukeSubtree((rbtree_node_s005b_7460*)mAnchor.mpNodeParent); }

  void reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  void clear();

  rbtree_node_s005b_7460* DoCreateNode(const BlockLimbPair& value) {
    rbtree_node_s005b_7460* const pNode = (rbtree_node_s005b_7460*)operator new[](
        sizeof(rbtree_node_s005b_7460), "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&pNode->mValue) BlockLimbPair(value);
    return pNode;
  }
  rbtree_iterator_s005b_7460 DoInsertValueImpl(rbtree_node_base_s005b_7460* pNodeParent, const BlockLimbPair& value, bool bForceToLeft);
  void DoNukeSubtree(rbtree_node_s005b_7460* pNode);
};
}
namespace eastl {
template <typename T>
class sp_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  ~sp_vector() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
class cSPEditorManipulationObject_s005b_7460 {
 public:
  cSPEditorManipulationObject_s005b_7460();  // FUN_005b0f80
  virtual ~cSPEditorManipulationObject_s005b_7460() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  float mDeadZoneSize;         // +0x8
  float mInitialX;             // +0xc
  float mInitialY;             // +0x10
};
}
namespace SP {
class cSPEditorManipulationSpineResize : public cSPEditorManipulationObject_s005b_7460, public EA::RefCountVTemplate_s005b_7460<int> {
 public:
  cSPEditorBlock_s004a_c610* mBlock;                                  // +0x1c
  cSPVector3_s005b_7460 mMouseOffset;                                 // +0x20
  eastl::sp_vector<cSPEditorLimbStructure_s005b_7460*> mLimbs;        // +0x2c
  cSPEditorSpine_s005b_7460* mSpine;                                  // +0x40
  EA::AutoRefCount_s005b_7460<cSPEditorSkinManager_s005b_7460> mSkinManager;     // +0x44
  cSPEditorAppEconomy_s005b_7460* mEconomy;                           // +0x48
  bool mHasRoutes;                                         // +0x4c
  float mFrontAnchor;                                      // +0x50
  float mBackAnchor;                                       // +0x54
  eastl::BlockLimbMap mBlockLimbs;                         // +0x58
  float mColorTimer;                                       // +0x74
  float mFrameDelay;                                       // +0x78
  bool mHasPlanePoint;                                     // +0x7c
  cSPVector3_s005b_7460 mPlanePoint;                                  // +0x80

  ~cSPEditorManipulationSpineResize();
  bool OnMouseUp(int button, float x, float y, int modifiers);
  cSPEditorBlock_s004a_c610* GetNextVertebra();
  void BuildLimb(cSPEditorBlock_s004a_c610* block, cSPVector3_s005b_7460 mouseOffset, cSPEditorSpine_s005b_7460* spine, cSPEditorSkinManager_s005b_7460* skinManager,
            cSPEditorAppEconomy_s005b_7460* economy);
  void UpdatePlanePoint(float x, float y);
  bool DoOnMouseDown(float x, float y, int modifiers);
  void RepinSimple();
  void SetBlockHighlight(cSPEditorBlock_s004a_c610* block, bool highlight);
};
}
namespace SP {
cSPMatrix3_s005b_7460 GetOrientationFromNormal(cSPEditorBlock_s004a_c610* block, cSPVector3_s005b_7460 normal);  // FUN_0049c140
}
// ---- items of slice s005b7460 end

// ---- items of slice s005b85d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Vector3Template_s005b_85d0 {
 public:
  T x, y, z;
  Vector3Template_s005b_85d0() {}
  Vector3Template_s005b_85d0(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
};
}
}
}
namespace EA {
template <typename T>
class AutoRefCount_s005b_85d0 {
 public:
  T* mpObject;
  AutoRefCount_s005b_85d0() : mpObject(0) {}
  AutoRefCount_s005b_85d0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005b_85d0() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005b_85d0& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005b_85d0 {
 public:
  RefCountVTemplate_s005b_85d0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005b_85d0() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace eastl {
template <typename T>
class sp_vector_s005b_85d0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vector_s005b_85d0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector_s005b_85d0() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  void DoInsertValue(T* position, const T& value);
  void push_back(const T& value) {
    if (mpEnd < mpCapacity) {
      T* p = mpEnd++;
      if (p) *p = value;
    } else {
      DoInsertValue(mpEnd, value);
    }
  }
};
}
namespace eastl {
// 0x00630b30: every pointer vector's insert is folded onto it. This copy is not verified against retail.
// @ 0x00630b30 ?DoInsertValue@?$sp_vector_s005b_85d0@PAVIMessageManager@SP@@@eastl@@QAEXPAPAVIMessageManager@SP@@ABQAV34@@Z  (a visible copy, not verified against retail; its row is with another file)
template <typename T>
__declspec(noinline) void sp_vector_s005b_85d0<T>::DoInsertValue(T* position, const T& value) {
  if (mpEnd != mpCapacity) {
    const T* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    if (mpEnd)
      *mpEnd = *(mpEnd - 1);
    T* pLast = mpEnd - 1;
    memmove(mpEnd - (pLast - position), position, (char*)pLast - (char*)position);
    *position = *pValue;
    ++mpEnd;
  } else {
    const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
    const unsigned int nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
    T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    const int nBytesBefore = (char*)position - (char*)mpBegin;
    T* pNewEnd = (T*)memcpy(pNewData, mpBegin, nBytesBefore);
    pNewEnd += nBytesBefore >> 2;
    if (pNewEnd)
      *pNewEnd = value;
    ++pNewEnd;
    const int nBytesAfter = (char*)mpEnd - (char*)position;
    pNewEnd = (T*)memcpy(pNewEnd, position, nBytesAfter);
    pNewEnd += nBytesAfter >> 2;
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
}  // namespace eastl
namespace eastl {
struct true_type {};
}
namespace eastl {
struct rbtree_node_base_s005b_85d0 {
  rbtree_node_base_s005b_85d0* mpNodeRight;
  rbtree_node_base_s005b_85d0* mpNodeLeft;
  rbtree_node_base_s005b_85d0* mpNodeParent;
  char mColor;
};
}
namespace eastl {
__forceinline rbtree_node_base_s005b_85d0* RBTreeIncrement(const rbtree_node_base_s005b_85d0* pNode) {
  return (rbtree_node_base_s005b_85d0*)::RBTreeIncrement((::RBNode*)pNode);
}
rbtree_node_base_s005b_85d0* RBTreeDecrement(const rbtree_node_base_s005b_85d0* pNode);
}
namespace eastl {
template <typename K, typename V>
struct pair_s005b_85d0 { K first; V second; };
}
namespace eastl {
class allocator_s005b_85d0 { public: const char* mpName; };
}
namespace SP {
class IMessageManager;
}
namespace SP {
class cSPEditorModel_s005b_85d0;
}
namespace SP {
class cSPEditorSkinPart_s005b_85d0;
}
namespace SP {
class cSPEditorSkinManager_s005b_85d0;
}
namespace SP {
class cSPEditorAppEconomy_s005b_85d0;
}
namespace SP {
class cSPEditorSpine_s005b_85d0;
}
namespace SP {
class cSPEditorLimbStructure_s005b_85d0;
}
namespace SP {
struct SpineCoords_s005b_85d0 {  // position along and around the spine
  float x, y;
  SpineCoords_s005b_85d0() {}
  SpineCoords_s005b_85d0(const SpineCoords_s005b_85d0& o) : x(o.x), y(o.y) {}
};
class IMessageManager {
 public:
  void RefreshLinked(IMessageManager* child);   // 0x00438a40
  void AddChildBlock(IMessageManager* child);    // 0x00438700
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  char pad04[0x28 - 4];
  cSPEditorModel_s005b_85d0* mEditorModel;  // +0x28
  char pad2c[0x48 - 0x2c];
  cSPVector3 mPosition;          // +0x48
  char pad54[0x340 - 0x54];
  IMessageManager** mChildrenBegin;  // +0x340
  IMessageManager** mChildrenEnd;    // +0x344
  char pad348[0xdc0 - 0x348];
  SpineCoords_s005b_85d0 mSpineCoords;          // +0xdc0
  eastl_bitset54 mFlags;            // +0xdc8
  void SetUIState(int color, int a, int b, int c);
};
}
namespace SP {
class cSPEditorSkinPart_s005b_85d0 {
 public:
  void ReleaseModel();   // 0x004cced0
  char pad[0xbc];
  struct Ref {
    virtual void AddRef();
    virtual void Release();
  } mRef;  // +0xbc
  void SetUIState(bool on);
  void SetSomething(uint32_t id);  // FUN_004cd020
};
}
namespace SP {
class cSPEditorSkinManager_s005b_85d0 {
 public:
  virtual void AddRef();
  virtual void Release();
  char pad[0x200];
  cSPEditorSkinPart_s005b_85d0* GetSkinPart(IMessageManager* block, int flags);  // FUN_004c44c0
};
}
namespace SP {
#define PV(n) virtual void pv##n();
}
namespace SP {
class cSPEditorSpinePart_s005b_85d0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void SetState(int a, int b);  // +0x14
};
}
namespace SP {
class cSPEditorSpine_s005b_85d0 {
 public:
  void Rebuild2();                                     // FUN_005d1640
  char pad[0xe8];
  IMessageManager* mFrontBlock;  // +0xe8
  IMessageManager* mBackBlock;   // +0xec
};
}
namespace SP {
class cSPEditorLimbStructure_s005b_85d0 {
 public:
  cSPEditorLimbStructure_s005b_85d0();   // FUN_00488850
  ~cSPEditorLimbStructure_s005b_85d0();  // FUN_00488900
};
}
namespace SP {
namespace EditorUtils {
void GetAllLimbs(IMessageManager* block, eastl::sp_vector_s005b_85d0<IMessageManager*>* out, int flag);  // FUN_004a0020
}
}
namespace SP { struct EditorBlock; }
SP::EditorBlock* GetFirstFootBlock(SP::EditorBlock* block);  // 0x004a9840
namespace SP {
namespace EditorUtils {
__forceinline IMessageManager* GetFirstFootBlock(IMessageManager* block) {
  return (IMessageManager*)::GetFirstFootBlock((struct SP::EditorBlock*)block);
}
}
}
namespace EA {
template <>
class AutoRefCount_s005b_85d0<SP::cSPEditorSkinPart_s005b_85d0> {
 public:
  SP::cSPEditorSkinPart_s005b_85d0* mpObject;
  AutoRefCount_s005b_85d0() : mpObject(0) {}
  AutoRefCount_s005b_85d0(const AutoRefCount_s005b_85d0& x) : mpObject(x.mpObject) {
    if (mpObject) mpObject->mRef.AddRef();
  }
  ~AutoRefCount_s005b_85d0() {
    // The map owns the reference: DoNukeSubtree (0x005b8250) releases the node's value.  A local
    // handle in this TU is only ever built empty (FindOrCreate), so its destruction is a no-op and
    // retail emits no Release call for it.
  }
  AutoRefCount_s005b_85d0& operator=(SP::cSPEditorSkinPart_s005b_85d0* p) {
    if (p != mpObject) {
      SP::cSPEditorSkinPart_s005b_85d0* t = mpObject;
      if (p) p->mRef.AddRef();
      mpObject = p;
      if (t) t->mRef.Release();
    }
    return *this;
  }
  SP::cSPEditorSkinPart_s005b_85d0* operator->() const { return mpObject; }
  operator SP::cSPEditorSkinPart_s005b_85d0*() const { return mpObject; }
};  // namespace EA
}
namespace eastl {
using SP::IMessageManager;
}
namespace eastl {
using SP::cSPEditorSkinPart_s005b_85d0;
}
namespace eastl {
typedef pair_s005b_85d0<IMessageManager*, EA::AutoRefCount_s005b_85d0<cSPEditorSkinPart_s005b_85d0> > BlockLimbPair_s005b_85d0;
}
namespace eastl {
struct rbtree_node_s005b_85d0 : public rbtree_node_base_s005b_85d0 {
  BlockLimbPair_s005b_85d0 mValue;
};
}
namespace eastl {
struct rbtree_iterator_s005b_85d0 {
  rbtree_node_s005b_85d0* mpNode;
  rbtree_iterator_s005b_85d0(rbtree_node_s005b_85d0* p) : mpNode(p) {}
  rbtree_iterator_s005b_85d0(const rbtree_iterator_s005b_85d0& x) : mpNode(x.mpNode) {}
};
}
namespace eastl {
class BlockLimbMap_s005b_85d0 {
 public:
  int mCompare;              // +0x00 (empty eastl::less)
  rbtree_node_base_s005b_85d0 mAnchor;  // +0x04
  unsigned int mnSize;       // +0x14
  allocator_s005b_85d0 mAllocator;      // +0x18

  BlockLimbMap_s005b_85d0() : mAnchor(), mnSize(0) {
    reset();
  }
  ~BlockLimbMap_s005b_85d0() { DoNukeSubtree((rbtree_node_s005b_85d0*)mAnchor.mpNodeParent); }

  void reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  rbtree_node_s005b_85d0* DoCreateNode(const BlockLimbPair_s005b_85d0& value) {
    rbtree_node_s005b_85d0* const pNode = (rbtree_node_s005b_85d0*)operator new[](
        sizeof(rbtree_node_s005b_85d0), "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&pNode->mValue) BlockLimbPair_s005b_85d0(value);
    return pNode;
  }
  // The insert path below (0x005b8070's algorithm, 0x005b8110 and 0x005b8340, matched elsewhere) is repeated
  // here as noinline bodies: FindOrCreate is only byte-exact when compiled with the whole insert path visible.
  struct insert_return_type {
    rbtree_iterator_s005b_85d0 first;
    bool second;
    insert_return_type(const rbtree_iterator_s005b_85d0& a, bool b) : first(a), second(b) {}
  };
  __declspec(noinline) rbtree_iterator_s005b_85d0 DoInsertValueImpl(rbtree_node_base_s005b_85d0* pNodeParent, const BlockLimbPair_s005b_85d0& value, bool bForceToLeft) {
    int side;
    if (bForceToLeft || (pNodeParent == &mAnchor) || (value.first < ((rbtree_node_s005b_85d0*)pNodeParent)->mValue.first))
      side = 0;
    else
      side = 1;
    rbtree_node_s005b_85d0* const pNodeNew = DoCreateNode(value);
    RBTreeInsert_009216a0((rbtree_node_base_s005b_7460*)pNodeNew, (rbtree_node_base_s005b_7460*)pNodeParent,
                          (rbtree_node_base_s005b_7460*)&mAnchor, side);
    mnSize++;
    return rbtree_iterator_s005b_85d0(pNodeNew);
  }
  __declspec(noinline) insert_return_type DoInsertValue(const BlockLimbPair_s005b_85d0& value, true_type) {  // 0x005b8110
    rbtree_node_s005b_85d0* pCurrent = (rbtree_node_s005b_85d0*)mAnchor.mpNodeParent;
    rbtree_node_s005b_85d0* pLowerBound = (rbtree_node_s005b_85d0*)&mAnchor;
    rbtree_node_s005b_85d0* pParent;
    bool bValueLessThanNode = true;
    while (pCurrent) {
      bValueLessThanNode = value.first < pCurrent->mValue.first;
      pLowerBound = pCurrent;
      if (bValueLessThanNode)
        pCurrent = (rbtree_node_s005b_85d0*)pCurrent->mpNodeLeft;
      else
        pCurrent = (rbtree_node_s005b_85d0*)pCurrent->mpNodeRight;
    }
    pParent = pLowerBound;
    if (bValueLessThanNode) {
      if (pLowerBound != (rbtree_node_s005b_85d0*)mAnchor.mpNodeLeft)
        pLowerBound = (rbtree_node_s005b_85d0*)RBTreeDecrement(pLowerBound);
      else {
        const rbtree_iterator_s005b_85d0 itResult(DoInsertValueImpl(pLowerBound, value, false));
        return insert_return_type(itResult, true);
      }
    }
    if (pLowerBound->mValue.first < value.first) {
      const rbtree_iterator_s005b_85d0 itResult(DoInsertValueImpl(pParent, value, false));
      return insert_return_type(itResult, true);
    }
    return insert_return_type(rbtree_iterator_s005b_85d0(pLowerBound), false);
  }
  // The hinted insert FindOrCreate actually calls: it re-validates the hint against the root
  // and the anchor and then forwards to DoInsertValueImpl with the side it computed.  Its third
  // argument is the eastl::true_type tag (an empty object), which it never reads.
  __declspec(noinline) rbtree_iterator_s005b_85d0 DoInsertValue(rbtree_iterator_s005b_85d0 position, const BlockLimbPair_s005b_85d0& value, true_type) {  // 0x005b8340
    if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
      rbtree_iterator_s005b_85d0 itNext(position);
      itNext.mpNode = (rbtree_node_s005b_85d0*)RBTreeIncrement(itNext.mpNode);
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
    if (mnSize && (((rbtree_node_s005b_85d0*)mAnchor.mpNodeRight)->mValue.first < value.first))
      return DoInsertValueImpl(mAnchor.mpNodeRight, value, false);
    return DoInsertValue(value, true_type()).first;
  }
  void DoNukeSubtree(rbtree_node_s005b_85d0* pNode);
  EA::AutoRefCount_s005b_85d0<cSPEditorSkinPart_s005b_85d0>* FindOrCreate(IMessageManager* const& key);
};
}
namespace SP {
class cSPEditorManipulationObject_s005b_85d0 {
 public:
  cSPEditorManipulationObject_s005b_85d0();
  virtual ~cSPEditorManipulationObject_s005b_85d0() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  float mDeadZoneSize;         // +0x8
  float mInitialX;             // +0xc
  float mInitialY;             // +0x10
};
}
namespace SP {
class cSPEditorManipulationSpineResize_s005b_85d0 : public cSPEditorManipulationObject, public EA::RefCountVTemplate_s005b_85d0<int> {
 public:
  IMessageManager* mBlock;                               // +0x1c
  cSPVector3 mMouseOffset;                              // +0x20
  eastl::sp_vector_s005b_85d0<cSPEditorLimbStructure_s005b_85d0*> mLimbs;     // +0x2c
  cSPEditorSpine_s005b_85d0* mSpine;                               // +0x40
  EA::AutoRefCount_s005b_85d0<cSPEditorSkinManager_s005b_85d0> mSkinManager;  // +0x44
  cSPEditorAppEconomy_s005b_85d0* mEconomy;                        // +0x48
  bool mHasRoutes;                                      // +0x4c
  float mFrontAnchor;                                   // +0x50
  float mBackAnchor;                                    // +0x54
  eastl::BlockLimbMap_s005b_85d0 mBlockLimbs;                      // +0x58
  float mColorTimer;                                    // +0x74
  float mFrameDelay;                                    // +0x78
  bool mHasPlanePoint;                                  // +0x7c
  cSPVector3 mPlanePoint;                               // +0x80
  float mUnk8c;                                         // +0x8c

  cSPEditorManipulationSpineResize_s005b_85d0();
  void Shutdown();  // 0x005b87f0 (SP::cSPEditorManipulationSpineResize::Shutdown)
  bool OnMouseDown(int button, float x, float y, int modifiers);
  void UpdatePlanePoint(float x, float y);  // FUN_005b7b80 (preceding slice)
  void GenerateLimbs(IMessageManager* block);  // 0x005b8da0 (SP::cSPEditorManipulationSpineResize::GenerateLimbs)
  bool HighlightDeleteBlockers(IMessageManager* block);  // 0x005b8f20 (SP::cSPEditorManipulationSpineResize::HighlightDeleteBlockers)
  bool RepinBlocks();  // 0x005b8950 (SP::cSPEditorManipulationSpineResize::RepinBlocks)
  void DoOnMouseMove();  // 0x005b8fb0 (SP::cSPEditorManipulationSpineResize::DoOnMouseMove)
  __forceinline void SetBlockHighlight(IMessageManager* block, bool highlight) {
    ((cSPEditorManipulationSpineResize*)this)->SetBlockHighlight((cSPEditorBlock_s004a_c610*)block, highlight);
  }
  void Update(float dt);  // 0x005b9430 (SP::cSPEditorManipulationSpineResize::Update)
};
}
namespace SP {
cSPEditorManipulationObject_s005b_85d0::cSPEditorManipulationObject_s005b_85d0() {}
}
namespace SP {
}
// ---- items of slice s005b85d0 end

// ---- items of slice s005bccc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPEditorPileList { void* p0; void* p1; void* p2; };
namespace SP {
class cSPEditorManipulationSpineResize_s005b_ccc0 {
 public:
  char pad[0x78];
  // @ 0x005bdc80
  cSPEditorPileList GetPileList();  // 0x005bdc80 (SP::cSPEditorManipulationSpineResize::GetPileList)
};
}
// ---- items of slice s005bccc0 end

// @ 0x005b7880
namespace eastl {
template <typename RandomAccessIterator> void insertion_sort(RandomAccessIterator first, RandomAccessIterator last)
{
  if (first != last) {
    for (RandomAccessIterator i = first + 1; i != last; ++i) {
      const float value(*i);
      RandomAccessIterator ins(i), insPrev(i);
      for (--insPrev; (ins != first) && (value < *insPrev); --ins, --insPrev)
        *ins = *insPrev;
      *ins = value;
    }
  }
}
}  // namespace eastl

// @ 0x005b78d0
namespace eastl {
template <typename RandomAccessIterator> void insertion_sort_simple(RandomAccessIterator first, RandomAccessIterator last)
{
  for (RandomAccessIterator current = first; current != last; ++current) {
    const float value(*current);
    RandomAccessIterator end(current), prev(current);
    for (--prev; value < *prev; --end, --prev)
      *end = *prev;
    *end = value;
  }
}
}  // namespace eastl

// @ 0x005b7920
namespace SP {
bool cSPEditorManipulationSpineResize::OnMouseUp(int button, float x, float y, int modifiers)
{
  if (mBlock && mSpine) {
    EditorUtils::UnpinBlock(mBlock, 0);
    if (mChangedObject) {
      EA::AutoRefCount_s005b_7460<EditorAnimatedEventInfo> info(new ("Editor", 0, 0, 0, 0) EditorAnimatedEventInfo());
      info->MessagePost(cSPEditorAnimatedEventInfo::kEventVertebraMoved, (cSPEditorBlock*)mBlock,
                        (cSPEditorModel*)(mBlock == 0 ? 0 : mBlock->mEditorModel), 0, false, 0.0f, false, -1, 1.0f);
    }
    ((SP::cSpine75*)mSpine)->SetFlag(false, true);
    mSpine->GetPart(mBlock)->SetState(3, 1);
    bool usingSymmetry = mBlock->mEditorModel->IsUsingSymmetry();
    mBlock->mEditorModel->SetUsingSymmetry(false);
    int count = mLimbs.size();
    for (int i = 0; i < count; i++)
      mLimbs[i]->Rebuild();
    mBlock->mEditorModel->SetUsingSymmetry(usingSymmetry);
  }
  mHasPlanePoint = false;
  return false;
}
}  // namespace SP

// @ 0x005b7a40
namespace SP {
cSPEditorBlock_s004a_c610* cSPEditorManipulationSpineResize::GetNextVertebra()
{
  if (mBlock == mSpine->mFrontBlock)
    return mSpine->GetFrontNext();
  if (mBlock == mSpine->mBackBlock)
    return ((cSPEditorBlock_s004a_c610*)((::S_005ce260*)mSpine)->get());
  return 0;
}
}  // namespace SP

// @ 0x005b7a70
namespace SP {
void cSPEditorManipulationSpineResize::BuildLimb(cSPEditorBlock_s004a_c610* block, cSPVector3_s005b_7460 mouseOffset, cSPEditorSpine_s005b_7460* spine, cSPEditorSkinManager_s005b_7460* skinManager, cSPEditorAppEconomy_s005b_7460* economy)
{
  mBlock = block;
  mMouseOffset = mouseOffset;
  mSpine = spine;
  mSkinManager = skinManager;
  mEconomy = economy;
}
}  // namespace SP

// @ 0x005b7af0
namespace eastl {
template <typename RandomAccessIterator, typename Distance, typename T> void adjust_heap(RandomAccessIterator first, Distance topPosition, Distance heapSize, Distance position, T value)
{
  Distance childPosition = (2 * position) + 2;
  for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
    if (*(first + childPosition) < *(first + (childPosition - 1)))
      --childPosition;
    *(first + position) = *(first + childPosition);
    position = childPosition;
  }
  if (childPosition == heapSize) {
    *(first + position) = *(first + (childPosition - 1));
    position = childPosition - 1;
  }
  eastl::promote_heap<RandomAccessIterator, Distance, T>(first, topPosition, position, value);
}
}  // namespace eastl

// @ 0x005b7b80
namespace SP {
void cSPEditorManipulationSpineResize::UpdatePlanePoint(float x, float y)
{
  if (mBlock && mSpine) {
    cSPVector3_s005b_7460 origin, dir;
    ((SP::cAppGetViewer*)App())->GetViewer()->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&(origin), (cSPVector3*)&(dir));
    origin += mMouseOffset;
    const cSPVector3_s005b_7460 normal(1.0f, 0.0f, 0.0f);
    const cSPVector3_s005b_7460& direction = dir;
    float denom = direction.Dot(normal);
    if (denom != 0.0f) {
      float distance = origin.Dot(normal);
      float t = -(distance / denom);
      if (t >= 0.0f) {
        cSPVector3_s005b_7460 point = dir * t + origin;
        mPlanePoint = point;
        mPlanePoint.x = 0.0f;
        mHasPlanePoint = true;
        return;
      }
    }
    mPlanePoint = cSPVector3_s005b_7460(0.0f, 0.0f, 0.0f);
    mHasPlanePoint = false;
  } else {
    mPlanePoint = cSPVector3_s005b_7460(0.0f, 0.0f, 0.0f);
    mHasPlanePoint = false;
  }
}
}  // namespace SP

// Puts every visible child block back onto the skin, looking from the block's centre towards the child.
// @ 0x005b7cf0
namespace SP {
void cSPEditorManipulationSpineResize::RepinSimple()
{
  struct BlockRange { cSPEditorBlock_s004a_c610** mpBegin; cSPEditorBlock_s004a_c610** mpEnd; };
  const BlockRange& children = *(const BlockRange*)&mBlock->mChildrenBegin;
  cSPEditorBlock_s004a_c610** end = children.mpEnd;
  for (cSPEditorBlock_s004a_c610** it = children.mpBegin; it != end; ++it) {
    EA::AutoRefCount_s005b_7460<cSPEditorBlock_s004a_c610> child(*it);
    const bool hidden = child->mFlags.test(kBlockFlagHidden);
    if (!hidden) {
      cSPVector3_s005b_7460 hitPos, hitNormal;
      if (mSkinManager->Raycast(0, mBlock->mPosition, Normalized(child->mPosition - mBlock->mPosition), &hitPos, &hitNormal, 0, 0)) {
        cSPMatrix3_s005b_7460 orient = GetOrientationFromNormal(child, hitNormal);
        EditorUtils::RepinBlockToTorso(child, hitPos, orient, 0);
        cSPEditorSkinManager_s005b_7460::Pinner* pinner = mSkinManager->GetPinner(0, hitPos);
        pinner->Pin(child);
      }
    }
  }
}
}  // namespace SP

// @ 0x005b7f70
namespace SP {
void cSPEditorManipulationSpineResize::SetBlockHighlight(cSPEditorBlock_s004a_c610* block, bool highlight)
{
  int color = highlight ? 5 : 0;
  if (block) {
    if (block->mFlags.test(kBlockFlagSkinPart)) {
      for (eastl::rbtree_node_s005b_7460* it = (eastl::rbtree_node_s005b_7460*)mBlockLimbs.mAnchor.mpNodeLeft; it != (eastl::rbtree_node_s005b_7460*)&mBlockLimbs.mAnchor;
           it = (eastl::rbtree_node_s005b_7460*)eastl::RBTreeIncrement(it)) {
        if (it->mValue.first == block) {
          EA::AutoRefCount_s005b_7460<cSPEditorSkinPart_s005b_7460> part(it->mValue.second);
          part.mpObject->SetUIState(highlight);
          break;
        }
      }
    } else if (!block->mFlags.test(kBlockFlagHidden)) {
      block->SetUIState(color, 1, 0, 1);
    }
    cSPEditorBlock_s004a_c610** end = block->mChildrenEnd;
    for (cSPEditorBlock_s004a_c610** it = block->mChildrenBegin; it != end; ++it) {
      EA::AutoRefCount_s005b_7460<cSPEditorBlock_s004a_c610> child(*it);
      if (!child->mFlags.test(kBlockFlagHidden))
        SetBlockHighlight(child, highlight);
    }
  }
}
}  // namespace SP

// @ 0x005b8070
namespace eastl {
rbtree_iterator_s005b_7460 BlockLimbMap::DoInsertValueImpl(rbtree_node_base_s005b_7460* pNodeParent, const BlockLimbPair& value, bool bForceToLeft)
{
  int side;
  if (bForceToLeft || (pNodeParent == &mAnchor) || (value.first < ((rbtree_node_s005b_7460*)pNodeParent)->mValue.first))
    side = 0;
  else
    side = 1;
  rbtree_node_s005b_7460* const pNodeNew = DoCreateNode(value);
  RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
  mnSize++;
  return rbtree_iterator_s005b_7460(pNodeNew);
}
}  // namespace eastl

// @ 0x005b81a0
namespace eastl {
template <typename RandomAccessIterator> void make_heap(RandomAccessIterator first, RandomAccessIterator last)
{
  const int heapSize = (int)(last - first);
  if (heapSize >= 2) {
    int parentPosition = ((heapSize - 2) >> 1) + 1;
    do {
      --parentPosition;
      const float temp(*(first + parentPosition));
      eastl::adjust_heap<RandomAccessIterator, int, float>(first, parentPosition, heapSize, parentPosition, temp);
    } while (parentPosition != 0);
  }
}
}  // namespace eastl

// @ 0x005b81e0
namespace eastl {
template <typename RandomAccessIterator> void sort_heap(RandomAccessIterator first, RandomAccessIterator last)
{
  for (; (last - first) > 1; --last)
    eastl::pop_heap<RandomAccessIterator>(first, last);
}
}  // namespace eastl

// @ 0x005b8230
namespace SP {
bool cSPEditorManipulationSpineResize::DoOnMouseDown(float x, float y, int modifiers)
{
  UpdatePlanePoint(x, y);
  return true;
}
}  // namespace SP

// @ 0x005b8250
namespace eastl {
void BlockLimbMap::DoNukeSubtree(rbtree_node_s005b_7460* pNode)
{
  while (pNode) {
    DoNukeSubtree((rbtree_node_s005b_7460*)pNode->mpNodeRight);
    rbtree_node_s005b_7460* const pNodeLeft = (rbtree_node_s005b_7460*)pNode->mpNodeLeft;
    pNode->mValue.~BlockLimbPair();
    operator delete[](pNode);
    pNode = pNodeLeft;
  }
}
}  // namespace eastl

// @ 0x005b82a0
namespace eastl {
template <typename RandomAccessIterator> void partial_sort(RandomAccessIterator first, RandomAccessIterator middle, RandomAccessIterator last)
{
  eastl::make_heap<RandomAccessIterator>(first, middle);
  for (RandomAccessIterator i = middle; i < last; ++i) {
    if (*i < *first) {
      const float temp(*i);
      *i = *first;
      eastl::adjust_heap<RandomAccessIterator, int, float>(first, int(0), int(middle - first), int(0), temp);
    }
  }
  eastl::sort_heap<RandomAccessIterator>(first, middle);
}
}  // namespace eastl

// @ 0x005b8310
namespace eastl {
void BlockLimbMap::clear()
{
  DoNukeSubtree((rbtree_node_s005b_7460*)mAnchor.mpNodeParent);
  reset();
}
}  // namespace eastl

// Helpers of eastl::quick_sort<float*> (verbatim from slice s005b7460).
namespace eastl {
template <typename T>
inline const T& median(const T& a, const T& b, const T& c)
{
  if (a < b) {
    if (b < c)
      return b;
    else if (a < c)
      return c;
    else
      return a;
  } else if (a < c)
    return a;
  else if (b < c)
    return c;
  return b;
}

template <typename RandomAccessIterator, typename T>
inline RandomAccessIterator get_partition(RandomAccessIterator first, RandomAccessIterator last, T pivotValue)
{
  const T pivotCopy(pivotValue);
  for (;; ++first) {
    while (*first < pivotCopy)
      ++first;
    --last;
    while (pivotCopy < *last)
      --last;
    if (first >= last)
      return first;
    const T temp(*first);
    *first = *last;
    *last = temp;
  }
}

static const int kQuickSortLimit = 28;
}  // namespace eastl

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x005b8410
namespace eastl {
template <typename RandomAccessIterator, typename Size>
void quick_sort_impl(RandomAccessIterator first, RandomAccessIterator last, Size kRecursionCount)
{
  while (((last - first) > kQuickSortLimit) && (kRecursionCount > 0)) {
    const float pivot(eastl::median(*first, *(first + (last - first) / 2), *(last - 1)));
    _ReadWriteBarrier();
    const RandomAccessIterator position(eastl::get_partition(first, last, pivot));
    eastl::quick_sort_impl<RandomAccessIterator, Size>(position, last, --kRecursionCount);
    last = position;
  }
  if (kRecursionCount == 0)
    eastl::partial_sort<RandomAccessIterator>(first, last, last);
}
}  // namespace eastl

// @ 0x005b84f0
namespace SP {
cSPEditorManipulationSpineResize::~cSPEditorManipulationSpineResize()
{}
}  // namespace SP

// @ 0x005b8560
namespace eastl {
template <typename Size>
inline Size Log2(Size n)
{
  int i;
  for (i = 0; n; ++i)
    n >>= 1;
  return i - 1;
}

template <typename RandomAccessIterator>
void quick_sort(RandomAccessIterator first, RandomAccessIterator last)
{
  if (first != last) {
    eastl::quick_sort_impl<RandomAccessIterator, int>(first, last, 2 * Log2((int)(last - first)));
    if ((last - first) > (int)kQuickSortLimit) {
      eastl::insertion_sort<RandomAccessIterator>(first, first + kQuickSortLimit);
      eastl::insertion_sort_simple<RandomAccessIterator>(first + kQuickSortLimit, last);
    } else
      eastl::insertion_sort<RandomAccessIterator>(first, last);
  }
}

template void quick_sort<float*>(float*, float*);
}  // namespace eastl

extern float g_015131fc;
// @ 0x005b85d0
namespace SP {
cSPEditorManipulationSpineResize_s005b_85d0::cSPEditorManipulationSpineResize_s005b_85d0()
: mBlock(0), mMouseOffset(0.0f, 0.0f, 0.0f), mSpine(0), mEconomy(0), mHasRoutes(false),
      mColorTimer(0.0f), mFrameDelay(0.0f),
      mHasPlanePoint(false), mUnk8c(1.0f / g_015131fc) {
  mChangedObject = false;
  mUseDeadZone = false;
}
}  // namespace SP
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);

// @ 0x005b8690
namespace SP {
bool cSPEditorManipulationSpineResize_s005b_85d0::OnMouseDown(int button, float x, float y, int modifiers)
{
  if (mBlock && mSpine) {
    eastl::sp_vector_s005b_85d0<IMessageManager*> all;
    ::GetAllLimbs((cSPEditorBlock_s0049_fbd0*)mBlock, (LimbVec<cSPEditorBlock_s0049_fbd0*>*)&all, false);
    int count = all.size();
    for (int i = 0; i < count; i++) {
      cSPEditorLimbStructure_s005b_85d0* limb = (cSPEditorLimbStructure_s005b_85d0*)new ("Editor", 0, 0, 0, 0) cSPEditorLimbStructure_s0048_8600();
      ((cSPEditorLimbStructure_s0048_8600*)limb)->BuildLimb((cSPEditorBlock_s0048_8600*)all[i], false, false);
      mLimbs.push_back(limb);
    }
    if (((SPB::SpineHandle_s005d_4630*)mSpine)->FUN_005d4970()) {
      mHasRoutes = true;
      ((cSpine76*)mSpine)->UpdateBlockCoordinates();
      mFrontAnchor = mSpine->mFrontBlock->mSpineCoords.x;
      mBackAnchor = mSpine->mBackBlock->mSpineCoords.x;
    }
    ((cSpine75*)mSpine)->SetFlag(true, true);
    ((cSPEditorSpinePart*)((cSpineHelper*)mSpine)->GetHandle((int)mBlock))->SetState(2, 1);
    ((cSPEditorManipulationSpineResize*)this)->UpdatePlanePoint(x, y);
  }
  return false;
}
}  // namespace SP

struct il2c_vc0_s005b87f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
};
struct C_004cced0_s005b87f0 { void FUN_004cced0(); };
struct C_005ce270_s005b87f0 { int FUN_005ce270(unsigned int); };
// @ 0x005b87f0
namespace SP {
void cSPEditorManipulationSpineResize_s005b_85d0::Shutdown()
{
    char* il2c_e0;
    int t1007 = (int)this;
    mColorTimer = (float)(float)0;
    ((SP::cSPEditorManipulationSpineResize*)this)->SetBlockHighlight((SP::cSPEditorBlock_s004a_c610 *)(*(int*)&mBlock), false);
    int t1014 = (int)((C_005ce270_s005b87f0*)mSpine)->FUN_005ce270((unsigned int)mBlock);
    if (t1014 != 0) {
        ((il2c_vc0_s005b87f0*)t1014)->s5();
    }
    int t1025 = 0;
    int t1026 = (((int)(*(int*)((char*)t1007 + 48))) - *(int*)((char*)t1007 + 44)) >> 2;
    if (t1026 > 0) {
        do {
            ((SP::cSPEditorLimbStructure_s0048_8600*)*(int*)((char*)(((int)(*(int*)((char*)t1007 + 44)))) + t1025*4))->Clear();
            int t1033 = *(int*)((char*)(((int)(*(int*)((char*)t1007 + 44)))) + t1025*4);
            if (t1033 != 0) {
                ((SP::cSPEditorLimbStructure_s0048_8600*)t1033)->SP::cSPEditorLimbStructure_s0048_8600::~cSPEditorLimbStructure_s0048_8600();
                operator delete[]((void *)t1033);
            }
            t1025 = t1025 + 1;
        } while (t1025 < t1026);
    }
    il2c_e0 = (char*)t1007 + 44;
    int t1041 = *(int*)(il2c_e0 + 4);
    int t1042 = *(int*)il2c_e0;
    memcpy((void*)t1042, (const void*)t1041, (unsigned int)(*(int*)((char*)t1007 + 48) - t1041));
    int t1050 = -((t1041 - t1042) >> 2);
    int t1051 = t1050 + t1050;
    *(int*)((char*)t1007 + 48) += (t1051 + t1051);
    int t1053 = *(int*)((char*)t1007 + 96);
    int t1054 = t1007 + 92;
    if (t1053 != t1054) {
        do {
            ((C_004cced0_s005b87f0*)*(int*)((char*)t1053 + 20))->FUN_004cced0();
            t1053 = (int)RBTreeIncrement((RBNode *)t1053);
        } while (t1053 != t1054);
    }
    int t1063 = t1007 + 88;
    ((eastl::BlockLimbMap*)t1063)->DoNukeSubtree((eastl::rbtree_node_s005b_7460 *)(((int)(*(int*)((char*)t1063 + 12)))));
    int t1068 = t1063 + 4;
    *(int*)((char*)t1063 + 8) = t1068;
    *(int*)t1068 = t1068;
    *(int*)((char*)t1063 + 12) = 0;
    *(unsigned char*)((char*)t1063 + 16) = (unsigned char)(0);
    *(int*)((char*)t1063 + 20) = 0;
}
}  // namespace SP

// @ 0x005b88d0
namespace eastl {
EA::AutoRefCount_s005b_85d0<SP::cSPEditorSkinPart_s005b_85d0>* BlockLimbMap_s005b_85d0::FindOrCreate(SP::IMessageManager* const& key)
{
  rbtree_node_s005b_85d0* pNode = (rbtree_node_s005b_85d0*)mAnchor.mpNodeParent;
  rbtree_node_base_s005b_85d0* pLower = &mAnchor;
  while (pNode) {
    if (pNode->mValue.first >= key) {
      pLower = pNode;
      pNode = (rbtree_node_s005b_85d0*)pNode->mpNodeLeft;
    } else {
      pNode = (rbtree_node_s005b_85d0*)pNode->mpNodeRight;
    }
  }
  bool bInsert = (pLower == &mAnchor) || (key < ((rbtree_node_s005b_85d0*)pLower)->mValue.first);
  if (bInsert) {
    rbtree_iterator_s005b_85d0 position((rbtree_node_s005b_85d0*)pLower);
    BlockLimbPair_s005b_85d0 kv = { key };
    // The hinted insert takes the eastl::true_type tag by value; the callee never reads it.
    rbtree_iterator_s005b_85d0 it = DoInsertValue(position, kv, true_type());
    return &it.mpNode->mValue.second;
  }
  return &((rbtree_node_s005b_85d0*)pLower)->mValue.second;
}
}  // namespace eastl

struct SPVecFloat_s004553b0 {  // defined in SPBake/_at_004553b0_b.cpp
  void VectorPushBack3(float* position, const float& value);  // 0x00455660
};
struct FloatVector {  // defined in SPEngine/_at_00454330_b.cpp
  void push_back(const float& value);  // 0x004547f0
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  int mAllocator[2];
};
namespace SP {
struct Vec2;
struct SpineNode;
struct SpineHandle {  // defined in SPEditors/SPEditorSpine.cpp
  Vec2* NearestParam(Vec2* result, SpineNode* block);  // 0x005cf110
};

// Positions along the spine, 0 at its front and 1 at its back.
struct SpinePositions : public eastl::sp_vector_s005b_85d0<float> {
  void push_back(const float& value) {
    if (mpEnd < mpCapacity) {
      float* p = mpEnd++;
      if (p) *p = value;
    } else {
      ((SPVecFloat_s004553b0*)this)->VectorPushBack3(mpEnd, value);
    }
  }
  // The same push_back where retail calls it.
  void Append(const float& value) { ((FloatVector*)this)->push_back(value); }
  eastl::vector<float, eastl::sp_vector_allocator>& AsVector() { return *(eastl::vector<float, eastl::sp_vector_allocator>*)this; }
};

static __forceinline void AddPosition(SpinePositions& from, SpinePositions& to, const float& oldPosition, const float& newPosition) {
  from.push_back(oldPosition);
  to.push_back(newPosition);
}
}  // namespace SP

// Stretches the blocks along the spine after its end block moved: the leg next to that end keeps its place, and the
// blocks between it and the end are spread over the new length.
// @ 0x005b8950
namespace SP {
bool cSPEditorManipulationSpineResize_s005b_85d0::RepinBlocks()
{
  ((cSPEditorSkinManager*)mSkinManager.mpObject)->UpdateTorso(cEditorUIState());
  if (!mHasRoutes) {
    if (((SPB::SpineHandle_s005d_4630*)mSpine)->FUN_005d4970()) {
      ((cSpine76*)mSpine)->UpdateBlockCoordinates();
      mFrontAnchor = mSpine->mFrontBlock->mSpineCoords.x;
      mBackAnchor = mSpine->mBackBlock->mSpineCoords.x;
      mHasRoutes = true;
    }
    return false;
  }

  SpinePositions from;
  SpinePositions to;
  from.push_back(0.0f);
  from.push_back(1.0f);
  to.push_back(0.0f);
  to.push_back(1.0f);
  if (((SPB::SpineHandle_s005d_4630*)mSpine)->FUN_005d4970()) {
    IMessageManager* frontBlock = mSpine->mFrontBlock;
    IMessageManager* backBlock = mSpine->mBackBlock;
    float first = 0.0f;
    float last = 1.0f;
    bool keepFront = true;
    bool keepBack = true;
    if (mBlock == frontBlock) {
      IMessageManager* leg = (IMessageManager*)((cSPEditorSpine*)mSpine)->GetFirstLeg();
      if (leg) {
        SpineCoords_s005b_85d0 position(leg->mSpineCoords);
        SpineCoords_s005b_85d0 nearest;
        ((SpineHandle*)mSpine)->NearestParam((Vec2*)&nearest, (SpineNode*)leg);
        if (mFrontAnchor + 1.52587890625e-05f >= position.x)
          keepFront = false;
        from.Append(position.x);
        to.Append(nearest.x);
        last = nearest.x - 1.52587890625e-05f;
      }
    } else {
      IMessageManager* leg = (IMessageManager*)((cSPEditorSpine*)mSpine)->GetLastLeg();
      if (leg) {
        SpineCoords_s005b_85d0 position(leg->mSpineCoords);
        SpineCoords_s005b_85d0 nearest;
        ((SpineHandle*)mSpine)->NearestParam((Vec2*)&nearest, (SpineNode*)leg);
        if (position.x >= mBackAnchor - 1.52587890625e-05f)
          keepBack = false;
        from.Append(position.x);
        to.Append(nearest.x);
        first = nearest.x + 1.52587890625e-05f;
      }
    }
    if (keepFront) {
      AddPosition(from, to, mFrontAnchor, frontBlock->mSpineCoords.x);
    }
    if (keepBack) {
      AddPosition(from, to, mBackAnchor, backBlock->mSpineCoords.x);
    }
    eastl::quick_sort<float*>(from.mpBegin, from.mpEnd);
    eastl::quick_sort<float*>(to.mpBegin, to.mpEnd);
    ((cSPEditorSpine*)mSpine)->StretchArea(from.AsVector(), to.AsVector());
    ((cSPEditorSpine*)mSpine)->RepinArea(first, last, (cSPEditorSkinManager*)mSkinManager.mpObject);
    mFrontAnchor = mSpine->mFrontBlock->mSpineCoords.x;
    mBackAnchor = mSpine->mBackBlock->mSpineCoords.x;
    return true;
  }
  return false;
}
}  // namespace SP

// @ 0x005b8da0
namespace SP {
void cSPEditorManipulationSpineResize_s005b_85d0::GenerateLimbs(IMessageManager* block)
{
  IMessageManager** end = block->mChildrenEnd;
  eastl::sp_vector_s005b_85d0<IMessageManager*> found;
  for (IMessageManager** it = block->mChildrenBegin; it != end; ++it) {
    EA::AutoRefCount_s005b_85d0<IMessageManager> child(*it);
    if (child->mFlags.test(kBlockFlagSkinPart) && EditorUtils::GetFirstFootBlock(child) != 0)
      found.push_back((IMessageManager*)child);
  }
  int limbIndex = 0;
  for (IMessageManager** limb = found.mpBegin; limb != found.mpEnd; ++limb) {
    IMessageManager* child = *limb;
    block->RefreshLinked(child);
    cSPEditorSkinPart_s005b_85d0* part = mSkinManager->GetSkinPart(child, 0x20000000 + limbIndex);
    part->SetSomething(0xa76db9a6);
    *((char*)part + 300) = 1;
    EA::AutoRefCount_s005b_85d0<cSPEditorSkinPart_s005b_85d0>* slot = mBlockLimbs.FindOrCreate(child);
    *slot = part;
    block->AddChildBlock(child);
    ++limbIndex;
  }
}
}  // namespace SP
// @ 0x005b8f20
namespace SP {
bool cSPEditorManipulationSpineResize_s005b_85d0::HighlightDeleteBlockers(IMessageManager* block)
{
  IMessageManager** end = block->mChildrenEnd;
  bool result = true;
  for (IMessageManager** it = block->mChildrenBegin; it != end; ++it) {
    EA::AutoRefCount_s005b_85d0<IMessageManager> child(*it);
    if (child->mFlags.test(kBlockFlagSkinPart) && EditorUtils::GetFirstFootBlock(child) != 0) {
      if (mBlockLimbs.mnSize == 0)
        GenerateLimbs(mBlock);
      SetBlockHighlight(child, true);
      result = false;
    }
  }
  return result;
}
}  // namespace SP

// The player drags a spine handle: grows the spine by a vertebra when the mouse is far enough out, removes one when it is far enough in.
// @ 0x005b8fb0
namespace SP {
void cSPEditorManipulationSpineResize_s005b_85d0::DoOnMouseMove()
{
  using namespace SpineDrag;
  typedef const ::rw::math::fpu::Vector3Template<float, 0>* VectorArgument;
  Block*& block = (Block*&)mBlock;
  SpineView*& spine = (SpineView*&)mSpine;
  if (!block || !spine)
    return;

  Offset direction;
  {
    const Turn turned(block->mOrientation);
    const Point& axis = (block == spine->mpFront) ? kFrontAxis : kBackAxis;
    const float x = axis.x, y = axis.y, z = axis.z;
    const Point flat(0.0f, turned.m[7] * z + turned.m[4] * y + turned.m[1] * x, turned.m[8] * z + turned.m[5] * y + turned.m[2] * x);
    const float scale = 1.0f / sqrtf(flat.y * flat.y + flat.z * flat.z);
    const Point unit = flat * scale;
    direction = Offset(unit.x, unit.y, unit.z);
  }
  const Point difference = (const Point&)mPlanePoint - block->GetPosition();
  const Offset delta(difference.x, difference.y, difference.z);
  if (!((cSpineHelper*)spine)->GetHandle((int)block))
    return;

  float distance = direction.x * delta.x + direction.y * delta.y + direction.z * delta.z;
  distance -= ((const Tuning*)EditorTuning())->mSpineHandleDistance;
  if (fabsf(distance) > spine->GetRadius() * 2.0f) {
    if (distance > 0.0f && spine->mCount < 20) {
      if (((Economy*)mEconomy)->CanAfford(block)) {
        const float scale = block->mScale;
        float low, high;
        ((cInterp*)spine)->Interp(scale, scale, &low, &high);
        float angle = SignedAngleNormalized((VectorArgument)&direction, (VectorArgument)&delta, (VectorArgument)&kTurnAxis);
        if (angle > kHalfTurn)
          angle -= gFullTurn;
        angle = SseClamp(angle, low, high);
        Turn turn = RotationMatrix(kTurnAxis, angle);
        Block* const grown = (Block*)((::Spine*)spine)->FUN_005d27e0((BlockT*)block, &direction.x, turn.m);
        if (grown) {
          mColorTimer = 0.0f;
          SetBlockHighlight(mBlock, false);
          ((eastl::BlockLimbMap&)mBlockLimbs).clear();
          block = grown;
          RepinBlocks();
          const int count = spine->mCount;
          SetSoundSymbol(0xb07c3bbf, 0x1e8bda2a, "creature_spine");
          RecordEvent4(0xb07c3bbf, 0xfdedb725, (float)count * 0.05f, 0);
          mFrameDelay = mUnk8c;
          mChangedObject = true;
        }
      }
    } else if (distance < 0.0f && spine->mCount > 2) {
      if (HighlightDeleteBlockers(mBlock)) {
        Block* const next = (Block*)((cSPEditorManipulationSpineResize*)this)->GetNextVertebra();
        ((::Spine*)spine)->RemoveBlockFromSpine((BlockT*)block);
        block = next;
        if (!RepinBlocks())
          ((cSPEditorManipulationSpineResize*)this)->RepinSimple();
        const int count = spine->mCount;
        SetSoundSymbol(0xb07c3bbf, 0x1e8bda2a, "creature_spine");
        RecordEvent4(0xb07c3bbf, 0xfdedb725, (float)count * 0.05f, 0);
        mFrameDelay = mUnk8c;
        mChangedObject = true;
      } else if (mColorTimer == 0.0f) {
        mColorTimer = 1.0f;
        KillSeti(0xc355901a);
      }
    }
  }
  if (mChangedObject) {
    cSPEditorModel* const model = block->mpModel;
    const bool symmetry = model->UsingSymmetry();
    ((ModelView*)block->mpModel)->SetUsingSymmetry(false);
    const int count = mLimbs.size();
    for (int i = 0; i < count; ++i) {
      ((cSPEditorLimbStructure_s0048_8600*)mLimbs[i])->Refresh(true);
      ((D_00489ae0*)mLimbs[i])->FUN_00489ae0();
    }
    ((ModelView*)block->mpModel)->SetUsingSymmetry(symmetry);
  }
}
}  // namespace SP

// @ 0x005b9430
namespace SP {
void cSPEditorManipulationSpineResize_s005b_85d0::Update(float dt)
{
  float delta = dt * 0.001f;
  if (mColorTimer > 0.0f) {
    float f = mColorTimer - delta;
    mColorTimer = f;
    if (f <= 0.0f) {
      mColorTimer = 0.0f;
      SetBlockHighlight(mBlock, false);
    }
  }
  if (mFrameDelay > 0.0f) {
    mFrameDelay = mFrameDelay - delta;
  }
  if (mFrameDelay <= 0.0f && mHasPlanePoint) {
    DoOnMouseMove();
  }
}
}  // namespace SP

// @ 0x005bdc80
namespace SP {
cSPEditorPileList cSPEditorManipulationSpineResize_s005b_ccc0::GetPileList()
{
  cSPEditorPileList v;
  v.p0 = 0;
  v.p1 = 0;
  v.p2 = 0;
  return v;
}
}  // namespace SP
