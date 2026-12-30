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
#include <math.h>
#pragma intrinsic(sqrt)
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "SP/cSPEditorSpine.h"
#include "SP/cViewer.h"
#include <string.h>
#include "Spui/cUIHints.h"
extern "C" char const kEditorAllocName[];
struct hkCdPointCollector;
struct hkCollidable;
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
struct cSPEditorBlock_s004541f0;
}
struct BoundingBoxF;
class RetailEditorBlock {  // defined in SPBake/SPEditorBlock.cpp
public:
    BoundingBoxF GetBBox(int, bool, bool);  // 0x0044ae00
};
namespace eastl {
struct BlockVector {  // defined in SPBake/_at_00450000.cpp
    EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* erase(EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*, EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*);  // 0x00454280
};
}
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
};
struct cSPEditorModelRefCount_s005b_c0f0 {   // EA::RefCountTemplate<int> sub-object of cSPEditorModel (vptr at +4, count at +8)
  virtual ~cSPEditorModelRefCount_s005b_c0f0();
  int mnRefCount;
  void AddRef() { ++mnRefCount; }
  __forceinline int Release() {
    int n = (*(volatile int*)&mnRefCount += -1);
    if (n == 0) {
      mnRefCount = 1;
      delete this;
    }
    return mnRefCount;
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
  char padcc[0x33c - 0xcc];
  cSPEditorBlock_s005b_c0f0* mpParent;  // +0x33c
  cSPEditorBlock_s005b_c0f0** mChildrenBegin;  // +0x340
  cSPEditorBlock_s005b_c0f0** mChildrenEnd;    // +0x344
  char pad348[0xdc8 - 0x348];
  unsigned int mBooleanAttributes[2];   // +0xdc8
  bool NeedPostUpdate();                // 0x00435c80
  cSPVector3_s005b_c0f0 GetPosition() const { return mPosition; }
  cSPMatrix3_s005b_c0f0 GetBaseOrientation() const { return mBaseOrientation; }
  cSPEditorModel_s005b_c0f0* GetModel() const { return mpModel; }
  bool GetBooleanAttribute(int i) const { bool b = ((mBooleanAttributes[i >> 5] >> (i & 31)) & 1) != 0; return b; }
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
cUIHints_s005b_c0f0* GetUIHints_s005b_c0f0();   // 0x0067cac0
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

// ---- items of slice s005bccc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t gUIStateIdOn = 0;    // 0x015ea8e4
uint32_t gUIStateIdOff = 0;   // 0x015ea87c
struct cSPEditorPileList { void* p0; void* p1; void* p2; };
struct LimbVectorData { float x, y, z; LimbVectorData() {} LimbVectorData(const LimbVectorData& o) { x = o.x; y = o.y; z = o.z; } };
struct Mat3 {                       // 3x3 float matrix, by-value copies go through Matrix3::Assign (0x0041cb40)
    float m[9];
    Mat3() {}
    Mat3(const Mat3& o) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(o))); }
};
class hkMotionState { public: char pad[0x40]; LimbVectorData pos; };                 // position at +0x40
struct hkRigidBody_s005b_ccc0 {
    char pad[0x1c];
    char collidable[0x3c];          // +0x1c
    hkMotionState* mpMotion;        // +0x58
};
struct hkLinearCastInput_s005b_ccc0 {          // at +0x90 of the frame
    hkVector4 to;
    float maxExtraPenetration;
    float startPointTolerance;
};
extern "C" char g_13ef52c[];   // 0x013ef52c
extern const float g_13f78bc = 3.40282e+38f;   // 0x013f78bc (FLT_MAX)
struct CdCollector {                // closest-point collector at +0xd0 of the frame
    void* vptr;                     // 0x013ef52c
    float earlyOutDistance;
    char pad[0x24];
    float hitFraction;              // +0x2c
    int numHits;                    // +0x30
    char pad2[4];
    int* hitBody;                   // +0x38
};
struct hkWorld_s005b_ccc0 {
};
struct cSPEditorPhysicsWorld_s8af0 {
    char pad[0xc];
    int* mpFloorBody;               // +0xc
    hkWorld_s005b_ccc0* World();               // @ 0x004b91c0
};
struct RefCountV {                  // EA::RefCountVTemplate<int> sub-object (vptr + count)
    virtual ~RefCountV() {}
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    __forceinline int Release()
    {
        int n = (*(volatile int*)&mnRefCount += -1);
        if (n == 0) {
            mnRefCount = 1;
            delete this;
        }
        return n;
    }
};
struct cSPEditorModel_s005b_ccc0 {
    virtual void v0();
    RefCountV rc;                   // +4 vptr, +8 count
    char pad0[0x24];
    void AddRef() { rc.AddRef(); }
    cSPEditorPhysicsWorld_s8af0* GetWorld();   // @ 0x004ad450
    void SetColliding(bool b);           // @ 0x004adc20
    bool IsColliding();                  // @ 0x004adc40
    float GetScale();                    // @ 0x004adaa0
};
namespace sp7a0 { struct Block_s005ab7a0 {
    char pad0[0x28];
    cSPEditorModel_s005b_ccc0* mpModel;        // +0x28
    char pad1[0x48 - 0x2c];
    LimbVectorData mPosition;                 // +0x48
    char pad2[0x60 - 0x54];
    Mat3 mOrientation;              // +0x60
    char pad3[0xa8 - 0x84];
    Mat3 mBaseOrientation;          // +0xa8
    char pad4[0x18c - 0xcc];
    hkRigidBody_s005b_ccc0* mpBody;            // +0x18c
    char pad5[0x33c - 0x190];
    Block_s005ab7a0* mpParent;       // +0x33c
    char pad6[0x3c9 - 0x340];
    char mbOnFloor;                 // +0x3c9
    char pad7[0x3e0 - 0x3ca];
    Block_s005ab7a0* mpSymmetric;    // +0x3e0
    char pad8[0xdc8 - 0x3e4];
    volatile unsigned int mFlagsA;   // +0xdc8
    volatile unsigned int mFlagsB;   // +0xdcc
    int GetSymmetryIndex();                                // @ 0x0044f220
    int CalculateSymmetrySign();                           // @ 0x0044f240
    void RecursiveFlagA();                                 // @ 0x0044ede0
    void DetachFrom(Block_s005ab7a0* b);                    // @ 0x00438a40 (called on the parent)
}; } using ::sp7a0::Block_s005ab7a0;
struct cIVisualEffect_s005b_ccc0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Update(int a); };  // slot 3 @ +0xc
namespace EditorUtils {
    float GetAlignmentPosition(Block_s005ab7a0* b, cSPEditorPileList* pile, LimbVectorData start, Mat3 rot2,
                               LimbVectorData* cand, Mat3* local, char* flag, int one, Mat3 rot1);   // 0x00490a70
}
extern "C" int __cdecl FUN_004a37f0(int, int, int);                                                             // 0x004a37f0
extern "C" void FUN_004a6d20(Block_s005ab7a0* b, cSPEditorPileList* pile, int flag, int a, int c, int d, int e, int f) throw(...);   // 0x004a6d20
void FUN_0049bcc0(sp7a0::Block_s005ab7a0 *b, LimbVectorData origin, LimbVectorData dir, LimbVectorData a, LimbVectorData b2, bool one);              // 0x0049bcc0
void* FUN_0067cac0(uint32_t id, int a);                                                             // 0x0067cac0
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
    inline cViewer* GetViewer() { return ((cIAppViewer*)App())->GetViewer(); }
}
struct cEffectVec_s005b_ccc0 {       // eastl::vector<cIVisualEffect*, sp_vector_allocator>
    cIVisualEffect_s005b_ccc0** mpBegin;
    cIVisualEffect_s005b_ccc0** mpEnd;
    cIVisualEffect_s005b_ccc0** mpCapacity;
};
struct cTempVec_s005b_ccc0 { cIVisualEffect_s005b_ccc0** mpBegin; cIVisualEffect_s005b_ccc0** mpEnd; cIVisualEffect_s005b_ccc0** mpCapacity; };
namespace SP {
class cSPEditorManipulationStackingSimple_s005b_ccc0 {
 public:
  void* vtbl0;                       // +0x00
  char mChangedObject;               // +0x04
  char pad05[0x1c - 5];
  Block_s005ab7a0* mpBlock;           // +0x1c
  char mNewAttachment;               // +0x20
  char pad21[3];
  Block_s005ab7a0* mpOriginalParent;  // +0x24
  cSPEditorPileList mPileList;       // +0x28 (taken by address)
  char pad34[0x3c - 0x34];
  cEffectVec_s005b_ccc0 mEffectList; // +0x3c
  char pad48[0x50 - 0x48];
  LimbVectorData mMouseOffset;                 // +0x50
  float mX;                          // +0x5c
  float mY;                          // +0x60
  LimbVectorData mOriginalMouseOffset;         // +0x64
  char mbFlag70;                     // +0x70

  bool DoOnMouseMove(float x, float y, int flags);  // 0x005bccc0 (SP::cSPEditorManipulationStackingSimple::DoOnMouseMove)
};
}
// ---- items of slice s005bccc0 end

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

  ((eastl::BlockVector*)&mPileList)->erase((EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)mPileList.mpBegin, (EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)mPileList.mpEnd);
  BuildPileList_s005b_c0f0(mBlock, &mPileList, 0);

  BlockRef_s005b_c0f0* last = mPileList.mpEnd;
  BlockRef_s005b_c0f0* newLast = RemoveBlock_s005b_c0f0(mPileList.mpBegin, last, mBlock);
  ((eastl::BlockVector*)&mPileList)->erase((EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)newLast, (EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)last);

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
      ((cUIHints*)GetUIHints_s005b_c0f0())->TriggerHint(0xf49e842);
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

struct StackVec : LimbVectorData { StackVec() {} StackVec(float a, float b, float c) { x = a; y = b; z = c; } };
static __forceinline StackVec StackAdd(const LimbVectorData& a, const LimbVectorData& b) { return StackVec(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline StackVec StackSub(const LimbVectorData& a, const LimbVectorData& b) { return StackVec(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline StackVec StackMul(const LimbVectorData& a, float s) { return StackVec(a.x * s, a.y * s, a.z * s); }
static __forceinline StackVec StackNeg(const LimbVectorData& a) { return StackVec(-a.x, -a.y, -a.z); }
template <class Vector, class Iterator>
static __forceinline void EraseRange(Vector& list, Iterator first, Iterator last)
{
    memcpy(first, last, (char*)list.mpEnd - (char*)last);
    list.mpEnd -= (last - first);
}
template <class Model>
struct ModelRef {
    Model* mpObject;
    ModelRef(Model* model) : mpObject(model) { if (mpObject) mpObject->AddRef(); }
    ~ModelRef() { if (mpObject) mpObject->rc.Release(); }
    Model* operator->() const { return mpObject; }
};

// @ 0x005bccc0
#pragma float_control(precise, off, push)
namespace SP {
bool cSPEditorManipulationStackingSimple_s005b_ccc0::DoOnMouseMove(float x, float y, int flags)
{
    Block_s005ab7a0* block = mpBlock;
    mX = x;
    mY = y;
    ModelRef<cSPEditorModel_s005b_ccc0> model(block->mpModel);
    block = mpBlock;
    LimbVectorData startPos = block->mPosition;
    Mat3 localRot;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&localRot)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(block->mOrientation)));

    LimbVectorData origin, dir;
    SP::GetViewer()->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&origin, (cSPVector3*)&dir);

    block = mpBlock;
    {
        const float movedX = mMouseOffset.x + origin.x, movedY = mMouseOffset.y + origin.y, movedZ = mMouseOffset.z + origin.z;
        origin.x = movedX;
        origin.y = movedY;
        origin.z = movedZ;
    }
    uint32_t flagsA = block->mFlagsA;
    Block_s005ab7a0* oldParent = block->mpParent;
    bool stacked = false;
    LimbVectorData snapOffset;
    bool attached = ((bool (*)(Block_s005ab7a0*, cSPEditorPileList*, LimbVectorData, LimbVectorData, LimbVectorData*))&SP::EditorUtils::SnapConnectors)(block, &mPileList, origin, dir, &snapOffset);
    bool bit12 = (flagsA >> 12) & 1;

    if (!attached) {
        LimbVectorData cand(startPos);
        if (bit12) {
            mMouseOffset = mOriginalMouseOffset;
            // mEffectList.erase(begin, end)
            cIVisualEffect_s005b_ccc0** last = mEffectList.mpEnd;
            cIVisualEffect_s005b_ccc0** first = mEffectList.mpBegin;
            EraseRange(mEffectList, first, last);
            block = mpBlock;
            if (TestFlagBit_s005b(block->mFlagsB, 12) || TestFlagBit_s005b(block->mFlagsB, 13)) {
                cEffectVec_s005b_ccc0 tmp;
                cEffectVec_s005b_ccc0* r = (cEffectVec_s005b_ccc0*)((void* (*)(void*, cSPEditorModel_s005b_ccc0*, uint32_t))&FUN_004a37f0)(&tmp, block->mpModel, 0x6027fb5a);
                reinterpret_cast<eastl::sp_vector<EA::Swarm::cIVisualEffect_s005b_c0f0*>&>(mEffectList) = *(eastl::sp_vector<EA::Swarm::cIVisualEffect_s005b_c0f0*>*)r;
                if (tmp.mpBegin && ((int*)tmp.mpBegin)[-1])
                    operator delete[](tmp.mpBegin);
            }
        }
        if (mpBlock->mpParent)
            mpBlock->mpParent->DetachFrom(mpBlock);
        AssignCollisionGroups((cSPEditorBlock_s004a_6690*)mpBlock, (BlockVector_s004a_6690*)&mPileList, 0, 1, 1);
        block = mpBlock;
        hkRigidBody_s005b_ccc0* body = block->mpBody;

        LimbVectorData bbox[2];
        (((RetailEditorBlock*)block)->*(void (RetailEditorBlock::*)(float*, int, int, int))&RetailEditorBlock::GetBBox)(&bbox[0].x, 0, 0, 0);
        const StackVec offset = StackSub(StackAdd(StackMul(StackAdd(bbox[0], bbox[1]), 0.5f), StackVec(0.0f, 0.0f, 0.02f)), block->mPosition);
        const StackVec T = StackAdd(offset, origin);
        __declspec(align(16)) hkVector4 hp;
        hp.set(T.x, T.y, T.z, 0.0f);
        ((::hkRigidBody_s00ae_f610*)body)->setPosition(*(const hkVector4_s00ae_f610*)&hp);

        __declspec(align(16)) hkLinearCastInput_s005b_ccc0 in;
        in.to.x = dir.x * 100.0f + T.x;
        in.to.y = dir.y * 100.0f + T.y;
        in.to.z = dir.z * 100.0f + T.z;
        in.to.w = 0.0f;
        in.maxExtraPenetration = 0.0f;
        in.startPointTolerance = 1.1920929e-07f;
        CdCollector col;
        col.vptr = g_13ef52c;
        col.earlyOutDistance = g_13f78bc;
        col.hitFraction = g_13f78bc;
        col.numHits = 0;
        ((::hkWorld_s00ae_f610*)model->GetWorld()->World())->linearCast((hkCollidable const*)(&body->collidable), (*(hkLinearCastInput_s0108_2350 const*)(&in)), (*(hkCdPointCollector*)(&col)), 0);

        char onFloor = 0;
        const bool hasHit = col.numHits != 0;
        if (hasHit) {
            int* hit = col.hitBody;
            stacked = true;
            if ((int*)((char*)hit + hit[4]) == model->GetWorld()->mpFloorBody) {
                onFloor = 1;
                stacked = false;
            }
            hkMotionState* ms = body->mpMotion;
            const float t = col.hitFraction;
            const float u = 1.0f - t;
            const StackVec hitPos(u * ms->pos.x + t * in.to.x, u * ms->pos.y + t * in.to.y, u * ms->pos.z + t * in.to.z);
            cand.x = hitPos.x - offset.x; cand.y = hitPos.y - offset.y; cand.z = hitPos.z - offset.z;
        }
        block = mpBlock;
        block->mbOnFloor = onFloor;
        if (block->mpSymmetric)
            block->mpSymmetric->mbOnFloor = onFloor;
        EntHasFlag((cSPEditorBlock_s004a_7c30*)mpBlock);

        if (!stacked) {
            const float inverse = 1.0f / (float)sqrt((double)(origin.x * origin.x + origin.y * origin.y));
            const StackVec n = StackMul(StackVec(origin.x, origin.y, 0.0f), inverse);
            const float s = model->GetScale();
            const StackVec a = StackMul(StackNeg(n), s);
            FUN_0049bcc0(mpBlock, origin, dir, a, n, 1);
        } else {
            ((void (*)(Block_s005ab7a0*, LimbVectorData, Mat3, int))&::RepinBlockToTorso)(mpBlock, cand, mpBlock->mBaseOrientation, 0);
        }
        cand = mpBlock->mPosition;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&localRot)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(mpBlock->mOrientation)));
        char flagC = ((SP::EditorPart*)mpBlock)->IsPinnedOrLocked(0);
        float score = ::EditorUtils::GetAlignmentPosition(mpBlock, &mPileList, startPos, mpBlock->mBaseOrientation, &cand, &localRot, &flagC, 1, mpBlock->mBaseOrientation);
        if (mpBlock->mpModel)
            mpBlock->mpModel->GetScale();
        if (score > -1.0f) {
            ((void (*)(Block_s005ab7a0*, LimbVectorData, Mat3, int))&::RepinBlockToTorso)(mpBlock, cand, mpBlock->mBaseOrientation, 0);
            block = mpBlock;
            block->mbOnFloor = flagC;
            if (block->mpSymmetric)
                block->mpSymmetric->mbOnFloor = flagC;
            if (!mbFlag70) {
                KillSeti(gUIStateIdOn);
                mbFlag70 = 1;
            }
        } else if (mbFlag70) {
            KillSeti(gUIStateIdOff);
            mbFlag70 = 0;
        }
        ((SP::cSPEditorModel_s004a_c610*)model.mpObject)->SetIndices(0);
        ((s004b8af0::SP::cSPEditorPhysicsWorld_s8af0*)model->GetWorld())->SetDefaultFloorFilter();
        ((s004b8af0::SP::cSPEditorPhysicsWorld_s8af0*)model->GetWorld())->UpdateCollisionFilters();
        if (model->IsColliding()) {
            int symIdx = mpBlock->GetSymmetryIndex();
            int sign = mpBlock->CalculateSymmetrySign();
            if (sign != symIdx)
                ((SP::EditorBlockPlacementView*)mpBlock)->SetModelBasedOnSymmetrySign(sign, 1, 1, 0, 0);
        }
    } else {
        block = mpBlock;
        Block_s005ab7a0* parent = block->mpParent;
        if (parent && parent != oldParent && parent->mpSymmetric != oldParent &&
            parent != mpOriginalParent && parent->mpSymmetric != mpOriginalParent &&
            TestFlagBit_s005b(block->mFlagsA, 12))
            mNewAttachment = 1;
        cIVisualEffect_s005b_ccc0** b = mEffectList.mpBegin;
        if (b != mEffectList.mpEnd) {
            int n = (int)(mEffectList.mpEnd - b);
            for (int i = 0; i < n; i++)
                mEffectList.mpBegin[i]->Update(0);
        }
        mMouseOffset.x = snapOffset.x + mMouseOffset.x;
        mMouseOffset.y = snapOffset.y + mMouseOffset.y;
        mMouseOffset.z = snapOffset.z + mMouseOffset.z;
        block = mpBlock;
        uint32_t fb = block->mFlagsB;
        if (TestFlagBit_s005b(fb, 12))
            ((cUIHints*)FUN_0067cac0(0x7918a61c, 1))->UnTriggerHint(0x7918a61c, true);
        else if (TestFlagBit_s005b(fb, 13))
            ((cUIHints*)FUN_0067cac0(0x25180ef4, 1))->UnTriggerHint(0x25180ef4, true);
    }
    mpBlock->RecursiveFlagA();
    ((void (*)(Block_s005ab7a0*, cSPEditorPileList*, int))&::SetSymmetricBlocksUIState)(mpBlock, &mPileList, 0);
    FUN_004a6d20(mpBlock, &mPileList, stacked, 0, 0, 0, 1, 1);
    if (!mChangedObject)
        mChangedObject = 1;
    return true;
}
}  // namespace SP
#pragma float_control(pop)
