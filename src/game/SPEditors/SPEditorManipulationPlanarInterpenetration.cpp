// src/game/SPEditors/SPEditorManipulationPlanarInterpenetration.cpp -- migrated from slice(s) s005b4170 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorManipulationPlanarInterpenetration.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cViewer.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/cSPEditorSkinManager.h"
#include <math.h>
#include "cSPVector3.h"
#include <intrin.h>
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/cSPEditorModel.h"
#include "SP/Accessor.h"
#include "EA/AutoRefCount.h"
#include <new>
#include "SPEditors/PlanarInterpenetrationCallees.h"
#include "SPEditors/BlockVector.h"
struct TransformSource;
struct cSPEditorBlock_s004a_6f10;
namespace SP { namespace EditorUtils { void DeleteInvalidBlocks(cSPEditorBlock_s004a_6f10* block, void* pileList); } }   // 0x004a6f10
struct BoundingBoxF;
class RetailEditorBlock {  // defined in SPBake/SPEditorBlock.cpp
public:
    BoundingBoxF GetBBox(int, bool, bool);  // 0x0044ae00
};
namespace SP {
struct cSPEditorBlock_s0044_8380 {  // defined in SPBake/SPEditorBlock.cpp
    void SetPosition(cSPVector3 const&, bool);  // 0x00448e90
};
}
#ifndef SP_EDITOR_MANIP_SCAFFOLD_H
#endif  // SP_EDITOR_MANIP_SCAFFOLD_H

// ---- items of slice s005b4170 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Vector3Template_s005b_4170 {
 public:
  T x, y, z;
  Vector3Template_s005b_4170() {}
  Vector3Template_s005b_4170(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
};
}
}
}
namespace EA {
namespace COM {
class IUnknown32_s005b_4170 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
};  // namespace COM
}
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005b_4170 {
 public:
  RefCountVTemplate_s005b_4170() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005b_4170() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mRefCount;
};
}
struct IObject_s005b_4170 {
  virtual void* Cast(uint32_t id);   // +0x00
  virtual int AddRef();              // +0x04
  virtual int Release();             // +0x08
};
namespace SP {
class EditorAnimatedEventInfo : public IObject_s005b_4170 {
 public:
  uint32_t mData[11];
  EditorAnimatedEventInfo();   // 0x0059d960
};
}  // namespace SP
struct NoUnwind {};   // a placement tag without a matching operator delete: the constructor call adds no unwind state, as in retail
inline void* operator new(size_t, void* p, NoUnwind) { return p; }
namespace {
struct RefA {  // AddRef slot 1, Release slot 2
  virtual ~RefA();
  virtual int AddRef();
  virtual int Release();
};
struct RefB {  // Release slot 1
  virtual int AddRef();
  virtual int Release();
};
struct PileList {  // eastl::sp_vector<AutoRefCount<cSPEditorBlock> >: three pointers and the 8-byte retail sp_vector_allocator
  RefA** mpBegin;
  RefA** mpEnd;
  RefA** mpCapacity;
  uint32_t mAllocator[2];
  PileList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  __forceinline void erase(RefA** first, RefA** last) { ((eastl::BlockVector*)this)->erase((EA::AutoRefCount<SP::cSPEditorBlock>*)first, (EA::AutoRefCount<SP::cSPEditorBlock>*)last); }
  __forceinline void DoInsertValue(RefA** position, RefA* const& value) { ((RefPtrVec*)this)->DoInsertValue((cRefCounted**)position, (cRefCounted**)&value); }
  __forceinline void push_back(const EA::AutoRefCount<RefA>& block) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) EA::AutoRefCount<RefA>(block);
    else
      DoInsertValue(mpEnd, block.mpObject);
  }
};
struct BaseManip : EA::COM::IUnknown32_s005b_4170 {
  virtual ~BaseManip();
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  char pad_7;
  float mDeadZoneSize;   // +0x8
  float mInitialX;       // +0xc
  float mInitialY;       // +0x10
  BaseManip();
};
}  // namespace
namespace PM {
inline float SqrtF(float v) { return (float)sqrt((double)v); }
}
namespace PM {
struct V3 {
  float x, y, z;
  V3() {}
  V3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
  V3(const V3& v) : x(v.x), y(v.y), z(v.z) {}
};
}
namespace PM {
struct M3 {
  V3 a, b, c;
  M3() {}
  M3(const M3& m);  // out of line: Matrix3::Assign (0x0041cb40)
};
}
namespace PM {
struct BBox {
  V3 mn, mx;
};
}
namespace PM {
struct Model {
  float GetScale();             // 0x004adaa0
  float GetFloorZ();            // 0x004adb00
  void SetUsingSymmetry(bool);  // 0x004adc20
  __forceinline bool UsingSymmetry() { return ((SP::cSPEditorModel*)this)->UsingSymmetry(); }  // 0x004adc40
  unsigned GetBlockCount();     // 0x004accf0
};
}
namespace mig_0044e980 { struct TransformSource { void SetSymmetrySign(int sign); }; }   // SPBake/SPEditorBlock.cpp
namespace PM {
struct TransformSource {
  char pad0[0x28];
  Model* model;  // +0x28
  char pad2c[0x48 - 0x2c];
  V3 pos;  // +0x48
  char pad54[0xa8 - 0x54];
  M3 orient;  // +0xa8
  char padcc[0x33c - 0xcc];
  void* socket;       // +0x33c
  TransformSource** kidsBegin;    // +0x340
  TransformSource** kidsEnd;      // +0x344
  char pad348[0x3e0 - 0x348];
  TransformSource* sym;           // +0x3e0
  char pad3e4[0xdc8 - 0x3e4];
  uint32_t flags;     // +0xdc8
  void SetBooleanAttribute(int id, bool v);      // 0x00435a10
  void SetOrientation(const M3& m, bool notify);  // 0x00449420
  void SetSymmetrySign(int sign) { ((::mig_0044e980::TransformSource*)this)->SetSymmetrySign(sign); }   // 0x0044e980
};
}
namespace PM {
struct App {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual SP::cViewer* GetViewer();  // +0x58
};
}
namespace PM {
} using namespace ::PM; struct cSwarmManager {
  void SetXformFrom(int id, ::TransformSource const *b);  // 0x0045b080
  void Remove(int key);               // 0x0045b150
  void PlayFrom(int key, int mode, char* src, int key2);   // 0x0045ae40
}; namespace PM { using ::cSwarmManager;
}
namespace SP {
class cSPEditorEffects* EditorEffects();  // 0x00401050
}
namespace PM {
V3 Mirror(const V3& v);                // 0x004a8f40 (x -> -x)
}
namespace PM {
M3 MirrorMatrix(const M3& m, int axis);  // 0x004a8e10
}
namespace PM {
void MoveBlockAndPile(TransformSource* block, void* pile, V3 pos, M3 orient);  // 0x0049ecf0
}
// 0x004a6d20 is defined in SPBake/_at_004a6d20.cpp as an extern "C" function; declare it with that same linkage.
extern "C" void __cdecl FUN_004a6d20(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32);
namespace PM {
static __forceinline void RecordBlockAndPileHistory(TransformSource* block, void* pile) { FUN_004961d0((SavedTransformBlock*)block, (SavedBlockVec*)pile); }
static __forceinline void ReleaseRefs(TransformSource* block, void* pile) { ::ReleaseRefs((RefObj_s004a_7c30*)block, (SocketUintVector*)pile); }
static __forceinline void SetSymmetricBlocksUIState(TransformSource* block, void* pile, int state) { ::SetSymmetricBlocksUIState((cSPEditorBlock_s004a_7c30*)block, (unsigned int)pile, (unsigned char)state); }
}
struct BlockHolder {  // the manipulated block, EA::AutoRefCount<cSPEditorBlock> in the original
  PM::TransformSource* mpObject;
  PM::TransformSource* operator->() const { return mpObject; }
  operator PM::TransformSource*() const { return mpObject; }
};
class PlanarInter : public BaseManip, public EA::RefCountVTemplate_s005b_4170<int> {
 public:
  RefA* m1c;   // +0x1c
  void* m20;   // +0x20
  PileList mPile;  // +0x24 (eastl sp_vector<AutoRefCount<cSPEditorBlock> >)
  cSPVector3 mV;  // +0x38
  bool m44;       // +0x44
  bool m45;       // +0x45
  bool m46;       // +0x46 originally-used-symmetry
  PlanarInter();
  void PostEvent(uint32_t id);
  bool OnMouseUp(int button, float x, float y, int mods);      // 0x005b4170
  bool DoOnMouseMove(float x, float y, int mods);   // 0x005b4340
  bool DoOnMouseDown(int button, float x, float y, int mods);  // 0x005b4bf0
  void SetBlock(RefA** src, uint32_t a, uint32_t b, uint32_t c, bool d, bool e);
};
extern "C" RefA** RemoveCopyBlocks(RefA** first, RefA** last, RefA** result, RefA* const* value) throw(...);  // 0x005aa740
// Inlined eastl::remove over the pile: locate `block`, then shift the tail down with
// remove_copy (0x005aa740).  Returns end when the block is not present.
inline RefA** RemoveBlockFromPile(RefA** first, RefA** last, RefA* const& block) {
  while (first != last && *first != block)
    ++first;
  if (first != last) {
    RefA** next = first + 1;
    return RemoveCopyBlocks(next, last, first, &block);
  }
  return first;
}
// ---- items of slice s005b4170 end

__forceinline void PlanarInter::PostEvent(uint32_t id)
{
  using namespace PM;
  using PM::TransformSource;
  void* mem = operator new[](sizeof(SP::EditorAnimatedEventInfo), "Editor", 0, 0, 0, 0);
  SP::EditorAnimatedEventInfo* msg = mem ? new (mem, NoUnwind()) SP::EditorAnimatedEventInfo() : 0;
  if (msg)
    msg->AddRef();
  TransformSource* target = (TransformSource*)m1c;
  Model* model = (target == 0) ? 0 : target->model;
  ((SP::cSPEditorAnimatedEventInfo*)msg)->MessagePost((SP::cSPEditorAnimatedEventInfo::eAnimatedEvent)id, (SP::cSPEditorBlock*)target,
      (SP::cSPEditorModel*)model, 0, false, 0.0f, false, -1, 1.0f);
  if (msg)
    msg->Release();
}

// @ 0x005b4170
bool PlanarInter::OnMouseUp(int button, float x, float y, int mods) {
  (void)button; (void)x; (void)y; (void)mods;
  if (mChangedObject) {
    using namespace PM;
    using PM::TransformSource;
    TransformSource* block = (TransformSource*)m1c;
    uint32_t flags = block->flags;
    if ((unsigned char)(flags >> 1) & 1) {
      PostEvent(0x428e920);
    } else if (!((unsigned char)(flags >> 2) & 1)) {
      if (m44)
        PostEvent(0x8e04ce1a);
      else
        PostEvent(0xda95baa5);
    }
  }
  {
    using namespace PM;
    using PM::TransformSource;
    Model* model = ((TransformSource*)m1c)->model;
    if (model) {
      int i = 0;
      int count = (int)model->GetBlockCount();
      for (; i < count; ++i) {
        if (((TransformSource*)((SP::cSPEditorModel*)model)->GetBlock(i))->socket == 0) {
          TransformSource* b = (TransformSource*)((SP::cSPEditorModel*)model)->GetBlock(i);
          b->SetSymmetrySign(-2);
        }
      }
    }
    SP::EditorUtils::DeleteInvalidBlocks((cSPEditorBlock_s004a_6f10*)m1c, &mPile);
  }
  ((PM::cSwarmManager*)SP::EditorEffects())->Remove(0x16d0daed);
  return true;
}

// @ 0x005b4340
bool PlanarInter::DoOnMouseMove(float x, float y, int mods)
{
  using namespace PM;
  using PM::TransformSource;
  V3 origin, dir;
  ((App*)SP::App())->GetViewer()->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&origin, (cSPVector3*)&dir);
  bool outside = false;
  TransformSource* block = (TransformSource*)m1c;
  if (block) {
    V3 bp(block->pos);
    float maxLen = 6.0f;
    float tol = 2.0f;
    if (block->model) {
      maxLen = block->model->GetScale() * 1.5f;
      tol = block->model->GetScale() * 0.1f;
    }
    origin.x = mV.x + origin.x;
    origin.y = mV.y + origin.y;
    origin.z = mV.z + origin.z;
    float vx = -origin.x;
    float vy = -origin.y;
    float l2 = vx * vx + vy * vy;
    float len = SqrtF(l2);
    float inv = 1.0f / len;
    float nx = inv * vx;
    float ny = inv * vy;
    float nz = inv * 0.0f;
    float a = fabsf(nx * 1.0f + (ny * 0.0f + nz * 0.0f));
    float Nx = 1.0f, Ny = 0.0f, Nz = 0.0f;
    if (a < 0.5f) {
      float sign = 1.0f;
      if ((origin.x > 0.0f && origin.y < 0.0f) || (origin.x < 0.0f && origin.y > 0.0f))
        sign = -1.0f;
      float t = a * 2.0f;
      Nx = t;
      Ny = sign + (-sign) * t;
      Nz = t * 0.0f;
    }
    V3 H(block->pos);
    float denom = (dir.z * Nz + dir.y * Ny) + dir.x * Nx;
    float planeD = -((Nx * bp.x + Nz * bp.z) + Ny * bp.y);
    if (denom != 0.0f) {
      float t = -((((Nx * origin.x + Ny * origin.y) + Nz * origin.z)) + planeD) / denom;
      if (!(t < 0.0f)) {
        H.x = dir.x * t + origin.x;
        float ahx = fabsf(H.x);
        H.y = dir.y * t + origin.y;
        H.z = dir.z * t + origin.z;
        if (ahx > tol) {
          outside = true;
          block->SetBooleanAttribute(0xf, false);
          float q = tol * 0.25f;
          V3 L(bp);
          if (q > ahx) {
            float s = ahx / q;
            float lx = (H.x - bp.x) * s;
            float ly = (H.y - bp.y) * s;
            float lz = (H.z - bp.z) * s;
            L = V3(lx + bp.x, bp.y + ly, bp.z + lz);
          }
          float planeD2 = -((L.z * dir.z + L.y * dir.y) + L.x * dir.x);
          float denom2 = (dir.z * dir.z + dir.y * dir.y) + dir.x * dir.x;
          if (denom2 != 0.0f) {
            float t2 = -((((dir.x * origin.x + dir.z * origin.z) + dir.y * origin.y)) + planeD2) / denom2;
            if (!(t2 < 0.0f)) {
              H = V3(t2 * dir.x + origin.x, origin.y + dir.y * t2, origin.z + dir.z * t2);
            }
          }
        } else {
          if (!(block->flags & 1)) {
            block->SetBooleanAttribute(0xf, true);
            H.x = 0.0f;
          }
        }
        float len2 = (H.z * H.z + H.y * H.y) + H.x * H.x;
        if (maxLen < SqrtF(len2)) {
          float k = 1.0f / SqrtF(len2);
          H.x = (k * H.x) * maxLen;
          H.y = (H.y * k) * maxLen;
          H.z = (H.z * k) * maxLen;
        }
      }
    }
    block->model->SetUsingSymmetry(false);
    MoveBlockAndPile(block, &mPile, H, block->orient);
    if (!block->socket && block->sym && (((char*)block->kidsEnd - (char*)block->kidsBegin) & ~3) == 0) {
      TransformSource* sym = block->sym;
      ((SP::cSPEditorBlock_s0044_8380*)sym)->SetPosition(*(const cSPVector3*)&Mirror(H), false);
      sym = block->sym;
      sym->SetOrientation(MirrorMatrix(block->orient, 0), false);
    }
    BBox bb;
    (((RetailEditorBlock*)block)->*(BBox* (RetailEditorBlock::*)(BBox*, int, int, int))&RetailEditorBlock::GetBBox)(&bb, 0, 0, 0);
    float floorZ = block->model->GetFloorZ();
    bool adjusted = false;
    if (bb.mn.z < floorZ) {
      H.z = (floorZ - bb.mn.z) + H.z;
      adjusted = true;
    }
    bool doUpdate = adjusted;
    if (floorZ > H.z) {
      H.z = floorZ;
      doUpdate = true;
    }
    if (doUpdate)
      MoveBlockAndPile(block, &mPile, H, block->orient);
    block->model->SetUsingSymmetry(m46);
  }
  ((TransformSource*)m1c)->model->SetUsingSymmetry(false);
  FUN_004a6d20((int)(TransformSource*)m1c, (int)&mPile, 0, 0, 0, outside, 1, 1);
  ((TransformSource*)m1c)->model->SetUsingSymmetry(m46);
  if (!mChangedObject)
    mChangedObject = true;
  ((cSwarmManager*)SP::EditorEffects())->SetXformFrom(0x16d0daed, (::TransformSource*)m1c);
  return true;
}

// 0x005b4ad0 was lifted byte-exactly by il2c_lift + l2c_search; keep its exact machine shape.
struct il2c_vc0_s005b4ad0 {
  virtual void s0();
  virtual void s1();
};
struct il2c_vc1_s005b4ad0 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
};
// @ 0x005b4ad0
extern "C" int __fastcall FUN_005b4ad0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
  int t1000;
  int t1004;
  int t1005;
  int t1007;
  int t1010;
  int t1016;
  int t1020;
  int t1021;
  int t1022;
  unsigned char t1023;
  unsigned char t1024;
  int t1025;
  t1000 = (int)((int)(a4));
  t1004 = (int)((int)(self));
  int& t1004_r = t1004;
  t1005 = (int)(*(int*)((char*)(t1004_r) + 28));
  t1007 = (int)(*(int*)((char*)(t1000)));
  if (t1007 != t1005) {
    if (t1007 != (int)0) {
      t1010 = (int)(t1007);
      ((il2c_vc0_s005b4ad0*)(t1010))->s1();
    }
    *(int*)((char*)(t1004_r) + 28) = (int)(t1007);
    if (t1005 != (int)0) {
      t1016 = (int)(t1005);
      ((il2c_vc1_s005b4ad0*)(t1016))->s2();
    }
  }
  t1020 = (int)((int)(a8));
  t1021 = (int)((int)(a12));
  t1022 = (int)((int)(a16));
  *(int*)((char*)(t1004_r) + 56) = (int)(t1020);
  t1023 = (unsigned char)((unsigned char)(a24));
  *(int*)((char*)(t1004_r) + 60) = (int)(t1021);
  t1024 = (unsigned char)((unsigned char)(a20));
  *(int*)((char*)(t1004_r) + 64) = (int)(t1022);
  t1025 = (int)(*(int*)((char*)(t1004_r) + 28));
  *(unsigned char*)((char*)(t1004_r) + 68) = (unsigned char)(t1023);
  *(unsigned char*)((char*)(t1004_r) + 69) = (unsigned char)(t1024);
  if (t1025 != (int)0) {
    t1025 = (int)(*(int*)((char*)(t1025) + 828));
    *(int*)((char*)(t1004_r) + 32) = (int)(t1025);
  }
  return (int)(t1025);
}

// @ 0x005b4b40
PlanarInter::PlanarInter()
    : m1c(0), m20(0), mPile() {
  mV.x = 0.0f;
  mV.y = 0.0f;
  mV.z = 0.0f;
  _ReadWriteBarrier();
  m44 = false;
  m45 = false;
  mChangedObject = false;
}

static __forceinline float Dot(const PM::V3& a, const PM::V3& b)
{
  return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline PM::V3 Normalize(const PM::V3& v)
{
  float sum = v.x * v.x;
  sum += v.y * v.y;
  sum += v.z * v.z;
  const float length = PM::SqrtF(sum);
  const float inverse = 1.0f / length;
  return PM::V3(inverse * v.x, inverse * v.y, inverse * v.z);
}
// The block's boolean attributes: 0x3c bits.
static __forceinline bool IsFlagSet(const uint32_t* pFlags, unsigned int index)
{
  bool result;
  if (index < 0x3c) {
    const uint32_t flag = pFlags[index / 32];
    result = (flag & (1u << (index % 32))) != 0;
  } else {
    result = false;
  }
  return result;
}

// @ 0x005b4bf0
bool PlanarInter::DoOnMouseDown(int button, float x, float y, int mods)
{
  using namespace PM;
  using PM::TransformSource;
  typedef EA::AutoRefCount<SP::cSPEditorBlock> PileRef;
  (void)button; (void)mods;
  BlockHolder& block = (BlockHolder&)m1c;
  Model* const model = block->model;
  ((eastl::BlockVector&)mPile).erase((PileRef*)mPile.mpBegin, (PileRef*)mPile.mpEnd);
  m46 = model->UsingSymmetry();
  if (m45) {
    for (int i = 0, count = (int)model->GetBlockCount(); i < count; ++i) {
      if (((TransformSource*)((SP::cSPEditorModel*)model)->GetBlock(i))->socket == 0) {
        FUN_0048c790((int)((SP::cSPEditorModel*)model)->GetBlock(i), (int)&mPile, 0);  // adds the block and what sits on it
        mPile.push_back(EA::AutoRefCount<RefA>((RefA*)((SP::cSPEditorModel*)model)->GetBlock(i)));
      }
    }
  } else {
    FUN_0048c790((int)(TransformSource*)block, (int)&mPile, 0);
    if (TransformSource* const symmetric = block->sym) {
      FUN_0048c790((int)symmetric, (int)&mPile, 0);
      mPile.push_back(EA::AutoRefCount<RefA>((RefA*)symmetric));
    }
  }
  RefA** const pileEnd = mPile.mpEnd;
  mPile.erase(RemoveBlockFromPile(mPile.mpBegin, pileEnd, m1c), pileEnd);
  RecordBlockAndPileHistory(block, &mPile);

  V3 origin, dir;
  ((App*)SP::App())->GetViewer()->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&origin, (cSPVector3*)&dir);
  V3 position(block->pos);
  const float facing = fabsf(Dot(Normalize(V3(-origin.x, -origin.y, 0.0f)), V3(1.0f, 0.0f, 0.0f)));
  if (facing > 0.5f && !IsFlagSet(&block->flags, 0)) {
    // Seen from the side, the block snaps to the symmetry plane.
    block->model->SetUsingSymmetry(false);
    position.x = 0.0f;
    MoveBlockAndPile(block, &mPile, position, block->orient);
    block->model->SetUsingSymmetry(m46);
  }
  if (!model->UsingSymmetry())
    ReleaseRefs(block, &mPile);
  SetSymmetricBlocksUIState(block, &mPile, 0);
  ((cSwarmManager*)SP::EditorEffects())->PlayFrom(0x16d0daed, 1, (char*)(TransformSource*)block, 0);
  return true;
}
