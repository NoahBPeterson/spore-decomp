// src/game/SPEditors/SPEditorManipulationStackingSimple.cpp -- migrated from slice(s) s005bccc0, s005bc0f0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorManipulationStackingSimple.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "hkVector4.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/Accessor.h"
#include "SP/cIApp.h"

// unnamed retail callees and globals (address in the comment)
#include <new>
#include <float.h>
#include <math.h>
#pragma intrinsic(sqrt)
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "SP/cSPEditorSpine.h"
#include "SP/cViewer.h"
#include <string.h>
#include "Spui/cUIHints.h"
#include "hkWorld.h"
#include "hkBool.h"
#include "hkClosestCdPointCollector.h"
#include "hkLinearCastInput.h"
#include "hkMotion.h"
#include "hkRigidBody.h"
#include "hkRigidMotion.h"
#include "SPEditors/BlockVector.h"
namespace SP { class cHintManager; }
namespace SP { SP::cHintManager * HintManager(); }
extern "C" char const kEditorAllocName[];
struct hkLinearCastInput_s0108_2350;
struct hkWorld_s00ae_f610 {  // defined in Havok/hkWorld.cpp
    void linearCast(hkCollidable const*, hkLinearCastInput_s0108_2350 const&, hkCdPointCollector&, hkCdPointCollector*) const;  // 0x01082b90
};
namespace SP {
struct EditorPart {  // defined in SPBake/SPEditorBlock.cpp
    bool IsPinnedOrLocked(int);  // 0x0043bbc0
}; }
void operator delete[](void*);  // 0x00f47380
namespace SP {
struct cSPEditorModel_s004a_c610 {  // defined in SPBake/SPEditorManipulationUtilities.cpp
    void SetIndices(int);  // 0x004ad470
}; }
struct RefObj_s004a_7c30;
struct SocketUintVector;
void ReleaseRefs(RefObj_s004a_7c30*, SocketUintVector*);  // 0x004a8860
struct cSPEditorBlock_s004a_7c30;
bool EntHasFlag(cSPEditorBlock_s004a_7c30*);  // 0x004a7dd0
struct BlockVector_s004a_6690;
struct cSPEditorBlock_s004a_6690;
struct cSPEditorBlock_s004a_6f10;
namespace SP { namespace EditorUtils {
void DeleteInvalidBlocks(cSPEditorBlock_s004a_6f10* block, void* pileList);   // 0x004a6f10
} }
struct cSPEditorBlock_s0049_fbd0;
struct cSPVector3_s0049_fbd0;
struct cSPMatrix3_s0049_fbd0;
struct Vector3T_s0049_fbd0;
void RepinBlockToTorso(cSPEditorBlock_s0049_fbd0*, cSPVector3_s0049_fbd0, cSPMatrix3_s0049_fbd0, bool);   // 0x0049fbd0
namespace SP { namespace EditorUtils {
bool SnapConnectors(cSPEditorBlock_s0049_fbd0*, void*, cSPVector3_s0049_fbd0, cSPVector3_s0049_fbd0, Vector3T_s0049_fbd0*);   // 0x004a0900
} }
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30*, unsigned int, unsigned char);   // 0x004a7f30
namespace SP {
struct EditorBlockPlacementView {  // defined in SPBake/SPEditorBlock.cpp
    void SetModelBasedOnSymmetrySign(int, bool, bool, bool, int);  // 0x00439110
};
}
namespace SP {
}
namespace SP {
class IMessageManager {  // defined in SPBake/SPEditorBlock.cpp
public:
    void RefreshLinked(IMessageManager*);  // 0x00438a40
}; }
namespace mig_0044ede0 { struct Block_s005ab7a0 { void FUN_0044ede0(); }; }   // 0x0044ede0
namespace mig_0044f240 { struct D_0044f240 { int FUN_0044f240(); }; }         // 0x0044f240
struct BoundingBoxF;
class RetailEditorBlock {  // defined in SPBake/SPEditorBlock.cpp
public:
    BoundingBoxF GetBBox(int, bool, bool);  // 0x0044ae00
};
namespace s004b8af0 { namespace SP {
struct cSPEditorPhysicsWorld_s8af0 {  // defined in SPBake/_at_004b0000.cpp
    void SetDefaultFloorFilter();   // 0x004b9470
    void UpdateCollisionFilters();  // 0x004b9420
};
} }
struct hkVector4_s00ae_f610;
struct hkRigidBody_s00ae_f610 {  // defined in Havok/_at_01080000.cpp
    void setPosition(hkVector4_s00ae_f610 const&);  // 0x01087820
};
void AssignCollisionGroups(cSPEditorBlock_s004a_6690*, BlockVector_s004a_6690*, int, int, bool);  // 0x004a6690

// ---- items of slice s005bc0f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPVector3_s005b_c0f0 { float x, y, z; cSPVector3_s005b_c0f0() {} cSPVector3_s005b_c0f0(float a, float b, float c) : x(a), y(b), z(c) {} cSPVector3_s005b_c0f0(const cSPVector3_s005b_c0f0& v) : x(v.x), y(v.y), z(v.z) {} };
namespace EA {
template <typename T>
class AutoRefCount_s005b_c0f0 {
 public:
  T* mpObject;
  AutoRefCount_s005b_c0f0() : mpObject(0) {}
  AutoRefCount_s005b_c0f0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005b_c0f0() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005b_c0f0& operator=(T* p) {
    if (p != mpObject) { T* t = mpObject; if (p) p->AddRef(); mpObject = p; if (t) t->Release(); }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005b_c0f0 {
 public:
  RefCountVTemplate_s005b_c0f0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005b_c0f0() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mRefCount;
};
}
namespace eastl {
template <typename T>
class sp_vector {
 public:
  T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator[2];
  sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  // element destruction, as eastl::vector does it: nothing for a plain pointer, ~T() (Release) otherwise
  static void DestroyElement(void** p) { (void)p; }
  template <class U> static void DestroyElement(U* p) { p->~U(); }
  // erase(first, last): move the tail down over [first, last) and drop the freed slots from the end
  void erase(T* first, T* last)
  {
    memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);
  }
  void clear() { erase(mpBegin, mpEnd); }
  ~sp_vector() {
    for (T* p = mpBegin; p != mpEnd; ++p) DestroyElement(p);
    erase(mpBegin, mpEnd);
    if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  __declspec(noinline) sp_vector& operator=(const sp_vector& x);   // 0x005bc9b0
  T* DoRealloc(unsigned n, T* first, T* last);                    // 0x005bc8e0
  void DoFree(T* p, unsigned)
  {
    if (p && ((int*)p)[-1] != 0) operator delete[](p);
  }
  static T* CopyTrivial(T* first, T* last, T* dest)
  {
    return (T*)memcpy(dest, first, (unsigned)((char*)last - (char*)first)) + (last - first);
  }
};
}
namespace EA { namespace Swarm {
class cIVisualEffect_s005b_c0f0 {
 public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void Update(int mode);    // +0xc
};
}}
inline bool TestFlagBit_s005b(unsigned int word, int bit) { return ((word >> bit) & 1) != 0; }
namespace SP {
struct cSPMatrix3_s005b_c0f0 {
  float m[9];
  cSPMatrix3_s005b_c0f0() {}
  cSPMatrix3_s005b_c0f0(const cSPMatrix3_s005b_c0f0& o) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(o))); }
  cSPMatrix3_s005b_c0f0& operator=(const cSPMatrix3_s005b_c0f0& o) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(o))); return *this; }
};
struct cSPEditorModelRefCount_s005b_c0f0 {   // EA::RefCountTemplate<int> sub-object of cSPEditorModel (vptr at +4, count at +8)
  virtual ~cSPEditorModelRefCount_s005b_c0f0();
  int mnRefCount;
  void AddRef() { ++mnRefCount; }
  __forceinline int Release() {
    const int n = mnRefCount - 1;
    mnRefCount = mnRefCount - 1;
    if (n == 0) {
      mnRefCount = 1;
      delete this;
    }
    return n;
  }
};
class cSPEditorModel_s005b_c0f0 {
 public:
  virtual void v0();
  cSPEditorModelRefCount_s005b_c0f0 rc;   // +0x4
  void AddRef() { rc.AddRef(); }
  int Release() { return rc.Release(); }
  bool UsingSymmetry();                   // 0x004adc40
};
class cSPEditorBlock_s005b_c0f0 {
 public:
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  char pad04[0x28 - 4];
  cSPEditorModel_s005b_c0f0* mpModel;   // +0x28
  char pad2c[0x48 - 0x2c];
  cSPVector3_s005b_c0f0 mPosition;      // +0x48
  char pad54[0x60 - 0x54];
  cSPMatrix3_s005b_c0f0 mOrientation;   // +0x60
  char pad84[0xa8 - 0x84];
  cSPMatrix3_s005b_c0f0 mBaseOrientation;   // +0xa8
  char padcc[0x18c - 0xcc];
  hkRigidBody* mpRigidBody;             // +0x18c
  char pad190[0x33c - 0x190];
  cSPEditorBlock_s005b_c0f0* mpParent;  // +0x33c
  cSPEditorBlock_s005b_c0f0** mChildrenBegin;  // +0x340
  cSPEditorBlock_s005b_c0f0** mChildrenEnd;    // +0x344
  char pad348[0x3c9 - 0x348];
  bool mIsOnGround;                     // +0x3c9
  char pad3ca[0x3e0 - 0x3ca];
  cSPEditorBlock_s005b_c0f0* mpSymmetricBlock;   // +0x3e0
  char pad3e4[0xdc8 - 0x3e4];
  unsigned int mBooleanAttributes[2];   // +0xdc8
  bool NeedPostUpdate();                // 0x00435c80
  cSPVector3_s005b_c0f0 GetPosition() const { return mPosition; }
  cSPMatrix3_s005b_c0f0 GetBaseOrientation() const { return mBaseOrientation; }
  cSPEditorModel_s005b_c0f0* GetModel() const { return mpModel; }
  bool GetBooleanAttribute(int i) const { bool b = ((mBooleanAttributes[i >> 5] >> (i & 31)) & 1) != 0; return b; }
  __forceinline void SetIsOnGround(bool onGround)
  {
    mIsOnGround = onGround;
    cSPEditorBlock_s005b_c0f0* const symmetric = mpSymmetricBlock;
    if (symmetric)
      symmetric->mIsOnGround = onGround;
  }
  __forceinline int GetSymmetrySign() { return ((cSPEditorBlock*)this)->GetSymmetrySign(); }                            // 0x0044f220
  __forceinline int CalculateSymmetrySign() { return ((mig_0044f240::D_0044f240*)this)->FUN_0044f240(); }               // 0x0044f240
  __forceinline void RefreshAttachedState() { ((mig_0044ede0::Block_s005ab7a0*)this)->FUN_0044ede0(); }                 // 0x0044ede0
  __forceinline void DetachFrom(cSPEditorBlock_s005b_c0f0* block) { ((IMessageManager*)this)->RefreshLinked((IMessageManager*)block); }   // 0x00438a40
};
}
namespace SP {
class cSPEditorManipulationObject_s005b_c0f0 {
 public:
  cSPEditorManipulationObject_s005b_c0f0();  // @ 0x005b0f80; defined out of line, so the derived ctor calls it
  virtual ~cSPEditorManipulationObject_s005b_c0f0() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  float mDeadZoneSize;         // +0x8
  float mInitialX;             // +0xc
  float mInitialY;             // +0x10
};
}
namespace SP {
struct cSPPileList_s005b_c0f0 : eastl::sp_vector<EA::AutoRefCount_s005b_c0f0<cSPEditorBlock_s005b_c0f0> > {
};
class cSPEditorManipulationStackingSimple : public cSPEditorManipulationObject_s005b_c0f0, public EA::RefCountVTemplate_s005b_c0f0<int> {
 public:
  EA::AutoRefCount_s005b_c0f0<cSPEditorBlock_s005b_c0f0> mBlock;                            // +0x1c
  bool mNewAttachment;                                                // +0x20
  char pad21[0x24 - 0x21];
  cSPEditorBlock_s005b_c0f0* mOriginalParent;                                    // +0x24
  cSPPileList_s005b_c0f0 mPileList;      // +0x28
  eastl::sp_vector<EA::Swarm::cIVisualEffect_s005b_c0f0*> mEffectList;   // +0x3c
  cSPVector3_s005b_c0f0 mMouseOffset;                                            // +0x50
  float mX;                                                           // +0x5c
  float mY;                                                           // +0x60
  cSPVector3_s005b_c0f0 mOriginalMouseOffset;                                    // +0x64
  bool mUnk70;                                                        // +0x70

  cSPEditorManipulationStackingSimple();                                       // @ 0x005bc860
  ~cSPEditorManipulationStackingSimple();                                      // @ 0x005bc930
  void Init(cSPEditorBlock_s005b_c0f0** block, cSPVector3_s005b_c0f0 offset);
  bool OnMouseUp(unsigned int button, float x, float y, unsigned int flags);        // 0x005bc630
  bool DoOnMouseDown(unsigned int button, float x, float y, unsigned int flags);    // 0x005bcaa0
  bool DoOnMouseMove(float x, float y, int flags);                                  // 0x005bccc0
  void PostEvent(uint32_t id);
};
}
namespace SP {
typedef EA::AutoRefCount_s005b_c0f0<cSPEditorBlock_s005b_c0f0> BlockRef_s005b_c0f0;
class EditorAnimatedEventInfo {
 public:
  EditorAnimatedEventInfo();   // 0x0059d960
  virtual void v0();
  virtual int AddRef();                      // +0x4
  virtual int Release();                     // +0x8
  uint32_t mData[11];
};
struct cUIHints_s005b_c0f0 {
};
void BuildPileList_s005b_c0f0(cSPEditorBlock_s005b_c0f0* block, void* pile, int depth);               // 0x0048c790
void RecordBlockAndPileHistory_s005b_c0f0(cSPEditorBlock_s005b_c0f0* block, void* pile);              // 0x004961d0
void UpdatePostBlock_s005b_c0f0(cSPEditorBlock_s005b_c0f0* block);                                    // 0x0049cfd0
BlockRef_s005b_c0f0* RemoveCopyBlocks_s005b_c0f0(BlockRef_s005b_c0f0* first, BlockRef_s005b_c0f0* last, BlockRef_s005b_c0f0* result,
                                                const BlockRef_s005b_c0f0* value);                    // 0x005aa740
struct EffectVecTemp_s005b_c0f0 { EA::Swarm::cIVisualEffect_s005b_c0f0** mpBegin; EA::Swarm::cIVisualEffect_s005b_c0f0** mpEnd; EA::Swarm::cIVisualEffect_s005b_c0f0** mpCapacity; int mAllocator[2]; };   // the returned temporary, freed by hand as retail does
EffectVecTemp_s005b_c0f0 GetBlockEffects_s005b_c0f0(cSPEditorModel_s005b_c0f0* model, unsigned int effectId);   // 0x004a37f0
float GetAlignmentPosition_s005b_c0f0(cSPEditorBlock_s005b_c0f0* block, void* pile, cSPVector3_s005b_c0f0 pos, cSPMatrix3_s005b_c0f0 m2,
                                      cSPVector3_s005b_c0f0* outPos, cSPMatrix3_s005b_c0f0* outRot, bool* flag, int mode,
                                      cSPMatrix3_s005b_c0f0 m1);                                      // 0x00490a70
}
extern const float g_13eb1bc;   // -1.0f
// ---- items of slice s005bc0f0 end

// ---- DoOnMouseMove: names other files define
uint32_t gUIStateIdOn = 0;    // 0x015ea8e4
uint32_t gUIStateIdOff = 0;   // 0x015ea87c
namespace sp7a0 { struct Block_s005ab7a0; }
struct LimbVectorData;
void FUN_0049bcc0(sp7a0::Block_s005ab7a0* block, LimbVectorData origin, LimbVectorData dir, LimbVectorData a, LimbVectorData b, bool flag);   // 0x0049bcc0
extern "C" void FUN_004a6d20(SP::cSPEditorBlock_s005b_c0f0* block, SP::cSPPileList_s005b_c0f0* pile, bool stacked, int a, int b, int c, int d, int e) throw(...);   // 0x004a6d20

namespace SP {
// The retail event info is the canonical cSPEditorAnimatedEventInfo; the local stand-in holds the
// same storage, so reinterpret it (and the block/model pointers) only inside this helper.
__forceinline void PostEventMessage(EditorAnimatedEventInfo* ev, unsigned int id,
                                    cSPEditorBlock_s005b_c0f0* block, cSPEditorModel_s005b_c0f0* model)
{
  ((cSPEditorAnimatedEventInfo*)ev)->MessagePost(
      (cSPEditorAnimatedEventInfo::eAnimatedEvent)id,
      (cSPEditorBlock*)block, (cSPEditorModel*)model,
      0, false, 0.0f, false, -1, 1.0f);
}
__forceinline void cSPEditorManipulationStackingSimple::PostEvent(uint32_t id)
{
  EditorAnimatedEventInfo* ev = new (operator new[](0x30, kEditorAllocName, 0, 0, 0, 0)) EditorAnimatedEventInfo();
  if (ev)
    ev->AddRef();
  cSPEditorBlock_s005b_c0f0* block = mBlock.mpObject;
  cSPEditorModel_s005b_c0f0* model = block ? block->mpModel : 0;
  PostEventMessage(ev, id, block, model);
  if (ev)
    ev->Release();
}

// @ 0x005bc630
bool cSPEditorManipulationStackingSimple::OnMouseUp(unsigned int button, float x, float y, unsigned int flags)
{
  (void)button; (void)x; (void)y; (void)flags;
  if (mChangedObject) {
    if (mOriginalParent) {
      if (mBlock.mpObject->mpParent)
        {
          EditorAnimatedEventInfo* ev = new (operator new[](0x30, kEditorAllocName, 0, 0, 0, 0)) EditorAnimatedEventInfo();
          if (ev)
            ev->AddRef();
          cSPEditorBlock_s005b_c0f0* block = mBlock.mpObject;
          cSPEditorModel_s005b_c0f0* model = block == 0 ? 0 : block->mpModel;
          PostEventMessage(ev, 0xda95baa5, block, model);
          if (ev)
            ev->Release();
        }
      else
        {
          EditorAnimatedEventInfo* ev = new (operator new[](0x30, kEditorAllocName, 0, 0, 0, 0)) EditorAnimatedEventInfo();
          if (ev)
            ev->AddRef();
          cSPEditorBlock_s005b_c0f0* block = mBlock.mpObject;
          cSPEditorModel_s005b_c0f0* model = block == 0 ? 0 : block->mpModel;
          PostEventMessage(ev, 0x428e920, block, model);
          if (ev)
            ev->Release();
        }
    } else if (mBlock.mpObject->mpParent) {
      {
        EditorAnimatedEventInfo* ev = new (operator new[](0x30, kEditorAllocName, 0, 0, 0, 0)) EditorAnimatedEventInfo();
        if (ev)
          ev->AddRef();
        cSPEditorBlock_s005b_c0f0* block = mBlock.mpObject;
        cSPEditorModel_s005b_c0f0* model = block == 0 ? 0 : block->mpModel;
        PostEventMessage(ev, 0x8e04ce1a, block, model);
        if (ev)
          ev->Release();
      }
    }
  }

  if (mEffectList.mpBegin != mEffectList.mpEnd) {
    int count = mEffectList.size();
    for (int i = 0; i < count; ++i)
      mEffectList[i]->Update(0);
  }

  SP::EditorUtils::DeleteInvalidBlocks((cSPEditorBlock_s004a_6f10*)mBlock.mpObject, &mPileList);
  if (mBlock.mpObject->NeedPostUpdate())
    UpdatePostBlock_s005b_c0f0(mBlock.mpObject);
  return true;
}
}  // namespace SP

// @ 0x005bc7f0
namespace SP {
void cSPEditorManipulationStackingSimple::Init(cSPEditorBlock_s005b_c0f0** block, cSPVector3_s005b_c0f0 offset)
{
  mBlock = *block;
  mMouseOffset = offset;
  mOriginalMouseOffset = offset;
  if (mBlock)
    mOriginalParent = mBlock->mpParent;
  mNewAttachment = false;
}
}  // namespace SP

// @ 0x005bc860
namespace SP {
cSPEditorManipulationStackingSimple::cSPEditorManipulationStackingSimple()
  : mBlock((cSPEditorBlock_s005b_c0f0*)0),
    mPileList(),
    mMouseOffset(cSPVector3_s005b_c0f0(0.0f, 0.0f, 0.0f)),
    mEffectList(),
    mOriginalMouseOffset(cSPVector3_s005b_c0f0(0.0f, 0.0f, 0.0f)),
    mUnk70(false)
{
  mChangedObject = false;
}
}  // namespace SP

// @ 0x005bc930
namespace SP {
cSPEditorManipulationStackingSimple::~cSPEditorManipulationStackingSimple()
{}
}  // namespace SP

// @ 0x005bc9b0
namespace eastl {
template <typename T> sp_vector<T>& sp_vector<T>::operator=(const sp_vector<T>& x)
{
  if (&x != this) {
    const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
      T* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
      DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
      mpBegin = pNewData;
      mpCapacity = mpBegin + n;
    } else if (n > (unsigned)(mpEnd - mpBegin)) {
      CopyTrivial(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
      CopyTrivial(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
    } else {
      CopyTrivial(x.mpBegin, x.mpEnd, mpBegin);
    }
    mpEnd = mpBegin + n;
  }
  return *this;
}
}  // namespace eastl

namespace SP {
static inline BlockRef_s005b_c0f0* RemoveBlock_s005b_c0f0(BlockRef_s005b_c0f0* first, BlockRef_s005b_c0f0* last, const BlockRef_s005b_c0f0& value)
{
  while (first != last && !(*first == value))
    ++first;
  if (first != last) {
    BlockRef_s005b_c0f0* i = first;
    return RemoveCopyBlocks_s005b_c0f0(++i, last, first, &value);
  }
  return first;
}
// The effect list comes back in the caller's buffer, whose storage is freed here.
static __forceinline void CopyBlockEffects_s005b_c0f0(eastl::sp_vector<EA::Swarm::cIVisualEffect_s005b_c0f0*>* list, cSPEditorModel_s005b_c0f0* model, EffectVecTemp_s005b_c0f0* effects)
{
  typedef EffectVecTemp_s005b_c0f0* (*GetEffectsFn)(EffectVecTemp_s005b_c0f0*, cSPEditorModel_s005b_c0f0*, unsigned int);
  *list = reinterpret_cast<const eastl::sp_vector<EA::Swarm::cIVisualEffect_s005b_c0f0*>&>(*((GetEffectsFn)&GetBlockEffects_s005b_c0f0)(effects, model, 0x6027fb5a));
  if (effects->mpBegin && ((int*)effects->mpBegin)[-1] != 0)
    operator delete[](effects->mpBegin);
}
}  // namespace SP

// @ 0x005bcaa0
namespace SP {
bool cSPEditorManipulationStackingSimple::DoOnMouseDown(unsigned int button, float x, float y, unsigned int flags)
{
  EA::AutoRefCount_s005b_c0f0<cSPEditorModel_s005b_c0f0> model(mBlock->mpModel);

  ((eastl::BlockVector*)&mPileList)->erase((EA::AutoRefCount<SP::cSPEditorBlock>*)mPileList.mpBegin, (EA::AutoRefCount<SP::cSPEditorBlock>*)mPileList.mpEnd);
  BuildPileList_s005b_c0f0(mBlock, &mPileList, 0);

  BlockRef_s005b_c0f0* last = mPileList.mpEnd;
  BlockRef_s005b_c0f0* newLast = RemoveBlock_s005b_c0f0(mPileList.mpBegin, last, mBlock);
  ((eastl::BlockVector*)&mPileList)->erase((EA::AutoRefCount<SP::cSPEditorBlock>*)newLast, (EA::AutoRefCount<SP::cSPEditorBlock>*)last);

  RecordBlockAndPileHistory_s005b_c0f0(mBlock, &mPileList);
  if (!model->UsingSymmetry())
    ReleaseRefs((RefObj_s004a_7c30*)(cSPEditorBlock_s005b_c0f0*)mBlock, (SocketUintVector*)&mPileList);

  if (!mBlock->GetBooleanAttribute(12)) {
    EffectVecTemp_s005b_c0f0 effects;
    if (mBlock->GetBooleanAttribute(44))
      CopyBlockEffects_s005b_c0f0(&mEffectList, mBlock->GetModel(), &effects);
    else if (mBlock->GetBooleanAttribute(45))
      CopyBlockEffects_s005b_c0f0(&mEffectList, mBlock->GetModel(), &effects);
    if (mEffectList.size() == 0)
      ((cUIHints*)SP::HintManager())->TriggerHint(0xf49e842);
  }

  ((void (*)(cSPEditorBlock_s005b_c0f0*, void*, int))&::SetSymmetricBlocksUIState)(mBlock, &mPileList, 0);
  mX = x;
  mY = y;

  cSPVector3_s005b_c0f0 alignedPos(mBlock->mPosition);
  cSPMatrix3_s005b_c0f0 localRot(mBlock->mOrientation);
  bool isPinned = ((SP::EditorPart*)mBlock.mpObject)->IsPinnedOrLocked(0);
  float score = GetAlignmentPosition_s005b_c0f0(mBlock, &mPileList, mBlock->GetPosition(), mBlock->GetBaseOrientation(),
                                                &alignedPos, &localRot, &isPinned, 1, mBlock->GetBaseOrientation());
  if (score > -1.0f)
    mUnk70 = true;
  return true;
}
}  // namespace SP

// ---- Havok's inline members that its headers here only declare
inline hkCdPointCollector::~hkCdPointCollector() {}
inline hkBool::hkBool(bool value) : m_bool(value) {}
inline hkBool::operator bool() const { return m_bool != 0; }
inline hkContactPoint::hkContactPoint() {}
inline hkRootCdPoint::hkRootCdPoint() {}
inline hkLinearCastInput::hkLinearCastInput() { m_maxExtraPenetration = FLT_EPSILON; m_startPointTolerance = FLT_EPSILON; }
inline void* hkCollidable::getOwner() const { return (char*)this + m_ownerOffset; }
inline hkCollidable* hkWorldObject::getCollidable() { return &m_collidable; }
inline hkRigidMotion* hkRigidBody::getRigidMotion() const { return (hkRigidMotion*)m_motion; }
inline const hkTransform& hkRigidBody::getTransform() const { return getRigidMotion()->m_motionState.m_transform; }
inline const hkVector4& hkRigidBody::getPosition() const { return getTransform().m_translation; }
inline hkRigidBody* hkGetRigidBody(const hkCollidable* collidable) { return (hkRigidBody*)collidable->getOwner(); }

struct cIAppViewer {                 // cIApp: GetViewer is vtable slot 22 (+0x58)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual SP::cViewer* GetViewer();    // +0x58
};

namespace SP {
struct BlockBounds_s005bccc0 { cSPVector3_s005b_c0f0 mMin, mMax; BlockBounds_s005bccc0() {} BlockBounds_s005bccc0(const BlockBounds_s005bccc0& bounds) : mMin(bounds.mMin), mMax(bounds.mMax) {} };
typedef void (RetailEditorBlock::*GetBBoxFn)(BlockBounds_s005bccc0*, int, bool, bool);   // the returned bounds through their hidden pointer
struct Length_s005bccc0 { float mValue; explicit Length_s005bccc0(float value) : mValue(value) {} };
static __forceinline cSPVector3_s005b_c0f0 operator+(const cSPVector3_s005b_c0f0& a, const cSPVector3_s005b_c0f0& b) { return cSPVector3_s005b_c0f0(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3_s005b_c0f0 operator-(const cSPVector3_s005b_c0f0& a, const cSPVector3_s005b_c0f0& b) { return cSPVector3_s005b_c0f0(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3_s005b_c0f0 operator-(const cSPVector3_s005b_c0f0& a) { return cSPVector3_s005b_c0f0(-a.x, -a.y, -a.z); }
static __forceinline cSPVector3_s005b_c0f0 operator*(const cSPVector3_s005b_c0f0& a, float s) { return cSPVector3_s005b_c0f0(a.x * s, a.y * s, a.z * s); }
static __forceinline cSPVector3_s005b_c0f0& operator+=(cSPVector3_s005b_c0f0& a, const cSPVector3_s005b_c0f0& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
static __forceinline void Assign(cSPVector3_s005b_c0f0& to, const cSPVector3_s005b_c0f0& v) { to.x = v.x; to.y = v.y; to.z = v.z; }
static __forceinline hkVector4 ToHkVector4(const cSPVector3_s005b_c0f0& v) { return hkVector4(v.x, v.y, v.z, 0.0f); }
static __forceinline cSPVector3_s005b_c0f0 ToSPVector3(const hkVector4& v) { return cSPVector3_s005b_c0f0(v.x, v.y, v.z); }
static __forceinline float Dot(const cSPVector3_s005b_c0f0& a, const cSPVector3_s005b_c0f0& b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
static __forceinline Length_s005bccc0 Length(const cSPVector3_s005b_c0f0& v) { return Length_s005bccc0((float)sqrt((double)Dot(v, v))); }
static __forceinline cSPVector3_s005b_c0f0 Normalized(const cSPVector3_s005b_c0f0& v) { const float inverse = 1.0f / Length(v).mValue; return v * inverse; }

inline hkBool HasHit(const hkClosestCdPointCollector& collector) { return collector.getHit().m_rootCollidableA != 0; }

typedef bool (*SnapConnectorsFn)(cSPEditorBlock_s005b_c0f0*, cSPPileList_s005b_c0f0*, cSPVector3_s005b_c0f0, cSPVector3_s005b_c0f0, cSPVector3_s005b_c0f0*);
typedef void (*RepinBlockToTorsoFn)(cSPEditorBlock_s005b_c0f0*, cSPVector3_s005b_c0f0, cSPMatrix3_s005b_c0f0, bool);
typedef void (*StackOnFloorFn)(cSPEditorBlock_s005b_c0f0*, cSPVector3_s005b_c0f0, cSPVector3_s005b_c0f0, cSPVector3_s005b_c0f0, cSPVector3_s005b_c0f0, bool);

// @ 0x005bccc0
// The mouse drags the block: it snaps to a connector under the mouse, lands on the block or floor below it, or
// stands on the floor plane.
bool cSPEditorManipulationStackingSimple::DoOnMouseMove(float x, float y, int flags)
{
  (void)flags;
  mX = x;
  mY = y;
  EA::AutoRefCount_s005b_c0f0<cSPEditorModel_s005b_c0f0> model(mBlock->mpModel);
  const cSPVector3_s005b_c0f0 startPosition(mBlock->mPosition);
  cSPMatrix3_s005b_c0f0 orientation(mBlock->mOrientation);

  cSPVector3_s005b_c0f0 origin, direction;
  ((cIAppViewer*)App())->GetViewer()->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&origin, (cSPVector3*)&direction);
  Assign(origin, origin + mMouseOffset);

  const bool wasSnapped = mBlock->GetBooleanAttribute(12);
  cSPEditorBlock_s005b_c0f0* const oldParent = mBlock->mpParent;
  bool stacked = false;
  cSPVector3_s005b_c0f0 snapOffset;
  if (!((SnapConnectorsFn)&EditorUtils::SnapConnectors)(mBlock, &mPileList, origin, direction, &snapOffset)) {
    cSPVector3_s005b_c0f0 position(startPosition);
    if (wasSnapped) {
      mMouseOffset = mOriginalMouseOffset;
      mEffectList.clear();
      EffectVecTemp_s005b_c0f0 effects;
      if (mBlock->GetBooleanAttribute(44))
        CopyBlockEffects_s005b_c0f0(&mEffectList, mBlock->GetModel(), &effects);
      else if (mBlock->GetBooleanAttribute(45))
        CopyBlockEffects_s005b_c0f0(&mEffectList, mBlock->GetModel(), &effects);
    }
    if (mBlock->mpParent)
      mBlock->mpParent->DetachFrom(mBlock);
    AssignCollisionGroups((cSPEditorBlock_s004a_6690*)(cSPEditorBlock_s005b_c0f0*)mBlock, (BlockVector_s004a_6690*)&mPileList, 0, 1, 1);

    hkRigidBody* const body = mBlock->mpRigidBody;
    BlockBounds_s005bccc0 bounds;
    (((RetailEditorBlock*)mBlock.mpObject)->*(GetBBoxFn)&RetailEditorBlock::GetBBox)(&bounds, 0, false, false);
    const cSPVector3_s005b_c0f0& low = bounds.mMin;
    cSPVector3_s005b_c0f0 offset = (low + bounds.mMax) * 0.5f;
    offset.z += 0.02f;
    offset = offset - mBlock->mPosition;
    const cSPVector3_s005b_c0f0 center = origin + offset;
    {
      __declspec(align(16)) hkVector4 start = ToHkVector4(center);
      ((hkRigidBody_s00ae_f610*)body)->setPosition((const hkVector4_s00ae_f610&)start);
    }

    hkLinearCastInput input;
    input.m_to.set(center.x + direction.x * 100.0f, center.y + direction.y * 100.0f, center.z + direction.z * 100.0f, 0.0f);
    hkClosestCdPointCollector collector;
    ((hkWorld_s00ae_f610*)((cSPEditorModel*)model.mpObject)->GetPhysicsWorld()->World())->linearCast(body->getCollidable(), (const hkLinearCastInput_s0108_2350&)input, collector, 0);

    bool onFloor = false;
    if (HasHit(collector)) {
      stacked = true;
      hkRigidBody* const hitBody = hkGetRigidBody(collector.getHit().m_rootCollidableB);
      if (hitBody == ((cSPEditorModel*)model.mpObject)->GetPhysicsWorld()->mFloor) {
        onFloor = true;
        stacked = false;
      }
      hkVector4 hitPosition;
      hitPosition.setInterpolate4(body->getPosition(), input.m_to, collector.getHit().m_contact.m_separatingNormal.w);
      Assign(position, ToSPVector3(hitPosition) - offset);
    }
    mBlock->SetIsOnGround(onFloor);
    EntHasFlag((cSPEditorBlock_s004a_7c30*)(cSPEditorBlock_s005b_c0f0*)mBlock);

    if (!stacked) {
      cSPVector3_s005b_c0f0 flat(origin);
      flat.z = 0.0f;
      const cSPVector3_s005b_c0f0 normal = Normalized(flat);
      const float distance = ((cSPEditorModel*)model.mpObject)->GetBounds();
      const cSPVector3_s005b_c0f0 towardCenter = -normal * distance;
      ((StackOnFloorFn)&FUN_0049bcc0)(mBlock, origin, direction, towardCenter, normal, true);
    } else {
      ((RepinBlockToTorsoFn)&RepinBlockToTorso)(mBlock, position, mBlock->mBaseOrientation, false);
    }

    position = mBlock->mPosition;
    orientation = mBlock->mOrientation;
    bool onGround = ((EditorPart*)mBlock.mpObject)->IsPinnedOrLocked(0);
    const float score = GetAlignmentPosition_s005b_c0f0(mBlock, &mPileList, startPosition, mBlock->mBaseOrientation, &position, &orientation, &onGround, 1,
                                                        mBlock->mBaseOrientation);
    if (mBlock->mpModel)
      ((cSPEditorModel*)mBlock->mpModel)->GetBounds();
    if (score > -1.0f) {
      ((RepinBlockToTorsoFn)&RepinBlockToTorso)(mBlock, position, mBlock->mBaseOrientation, false);
      mBlock->SetIsOnGround(onGround);
      if (!mUnk70) {
        KillSeti(gUIStateIdOn);
        mUnk70 = true;
      }
    } else if (mUnk70) {
      KillSeti(gUIStateIdOff);
      mUnk70 = false;
    }

    ((cSPEditorModel_s004a_c610*)model.mpObject)->SetIndices(0);
    ((s004b8af0::SP::cSPEditorPhysicsWorld_s8af0*)((cSPEditorModel*)model.mpObject)->GetPhysicsWorld())->SetDefaultFloorFilter();
    ((s004b8af0::SP::cSPEditorPhysicsWorld_s8af0*)((cSPEditorModel*)model.mpObject)->GetPhysicsWorld())->UpdateCollisionFilters();
    if (model->UsingSymmetry()) {
      const int oldSign = mBlock->GetSymmetrySign();
      const int sign = mBlock->CalculateSymmetrySign();
      if (sign != oldSign)
        ((EditorBlockPlacementView*)mBlock.mpObject)->SetModelBasedOnSymmetrySign(sign, true, true, false, 0);
    }
  } else {
    cSPEditorBlock_s005b_c0f0* const parent = mBlock->mpParent;
    if (parent && parent != oldParent && parent->mpSymmetricBlock != oldParent &&
        parent != mOriginalParent && parent->mpSymmetricBlock != mOriginalParent && TestFlagBit_s005b(mBlock->mBooleanAttributes[0], 12))
      mNewAttachment = true;

    if (mEffectList.mpBegin != mEffectList.mpEnd) {
      int count = mEffectList.size();
      for (int i = 0; i < count; ++i)
        mEffectList[i]->Update(0);
    }

    mMouseOffset += snapOffset;
    if (TestFlagBit_s005b(mBlock->mBooleanAttributes[1], 12))
      ((cUIHints*)HintManager())->UnTriggerHint(0x7918a61c, true);
    else if (TestFlagBit_s005b(mBlock->mBooleanAttributes[1], 13))
      ((cUIHints*)HintManager())->UnTriggerHint(0x25180ef4, true);
  }

  mBlock->RefreshAttachedState();
  ((void (*)(cSPEditorBlock_s005b_c0f0*, void*, int))&::SetSymmetricBlocksUIState)(mBlock, &mPileList, 0);
  FUN_004a6d20(mBlock, &mPileList, stacked, 0, 0, 0, 1, 1);
  if (!mChangedObject)
    mChangedObject = true;
  return true;
}
}  // namespace SP
