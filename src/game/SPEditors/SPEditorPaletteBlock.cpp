// src/game/SPEditors/SPEditorPaletteBlock.cpp -- puts a part or a whole assembly from the palette into the edited model, where
// the mouse points.  In a file of its own, as it matches only when the compiler has not seen the callees' bodies.

#include "game/types.h"
#include <math.h>
#include <new>
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Variant.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorModelBlocks.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "SP/cViewer.h"

typedef EA::ResourceMan::Key ResKey;

void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);     // 0x00f473a0
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void operator delete[](void* p);                                                                                         // 0x00f47380

struct Vector3;
extern const Vector3 kVector3Zero;             // 0x015e4f18
extern "C" const Vector3 kPlaneAxis;           // 0x015e504c
extern "C" const Vector3 kUpAxis_15e50a4;      // 0x015e50a4

namespace mig_0044e980 { struct TransformSource { void SetSymmetrySign(int); }; }                                          // 0x0044e980
namespace mig_0043e2b0 { struct cEditorBlock { void OnDeselect(); }; }                                                   // 0x0043e2b0
struct BlockT { void FUN_00440020(float, int); };                                                                        // 0x00440020
struct D_00440090 { void FUN_00440090(float, int); };                                                                    // 0x00440090
struct RetailEditorBlock { float GetDefaultScale(); };                                                                    // 0x0044b5c0
struct D_004346b0 { int FUN_004346b0(); };
struct Block2 { unsigned char Rebuild(int, int, float, char, unsigned char); };                                          // 0x00450f70
class IModelWorld_s0044_1440;
struct TransformSource;
struct cSPEditorBlock_s004a_0b70;
void FUN_49d1f0(TransformSource* block, float z, bool a, bool b);                                                        // 0x0049d1f0
bool AdjacentDir(int from, int to, unsigned char flipped);                                                               // 0x004a7ea0

namespace SP {
class cIApp;
cIApp* App();                                                                                                            // 0x0067dd10
struct cSPEditorPaintThemeRetail { void Apply(cSPEditorBlock* block, cPropertyList* propList); };                        // 0x004b3190
struct EditorBlockSetupView {
  bool BuildBlock(uint32_t, uint32_t, IModelWorld_s0044_1440*, EditorBlockSetupView*, float, bool, bool, bool);          // 0x00441440
};
struct cSPEditorBlock_s004a_5970;
namespace EditorUtils {
cSPEditorBlock_s004a_5970* GetRootBlock(cSPEditorBlock_s004a_5970* block);                                               // 0x004a5db0
void FillEmptySocketsWillNullGraspers(cSPEditorBlock_s004a_0b70* block);                                                 // 0x004a0bf0
}
}

struct BlockMatrix : rw::math::fpu::Matrix33Template<float, 0> {
  BlockMatrix(const BlockMatrix& o) { Assign(o); }
};
extern "C" BlockMatrix FUN_004a8e10(const BlockMatrix& matrix, int axis);                                                // 0x004a8e10, mirrors a matrix

struct BlockAxis {
  float x, y, z;
  BlockAxis() {}
  BlockAxis(const BlockAxis& o) : x(o.x), y(o.y), z(o.z) {}
  __forceinline BlockAxis(float px, float py, float pz) { x = px; y = py; z = pz; }
};
struct BlockAxes {
  BlockAxis right, up, at;
  BlockAxes() {}
  BlockAxes(const BlockAxes& m) { right = m.right; up = m.up; at = m.at; }
  __forceinline BlockAxes(const BlockAxis& r, const BlockAxis& u, const BlockAxis& a)
  {
    right = BlockAxis(r.x, r.y, r.z);
    up = BlockAxis(u.x, u.y, u.z);
    at = BlockAxis(a.x, a.y, a.z);
  }
};

template <typename T>
struct ModelRef {
  T* mpObject;
  ModelRef() : mpObject(0) {}
  ModelRef(const ModelRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~ModelRef()
  {
    T* const pObject = mpObject;
    if (pObject)
      pObject->Release();
  }
  ModelRef& operator=(T* p)
  {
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
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
  __forceinline T* get() const { return mpObject; }
  __forceinline void Clear() { *this = 0; }
};

struct PaletteBlockModel {
  char mPad0[4];
  uint32_t mFlags;                       // +0x04
};

// The part of SP::cSPEditorBlock used here, at its retail offsets.
struct PaletteBlock {
  virtual void Destroy();
  virtual int AddRef();
  virtual int Release();
  char mPad4[0x10 - 4];
  PaletteBlockModel* mModel;             // +0x10
  char mPad14[0x48 - 0x14];
  float mPositionZ;                      // +0x48
  char mPad4c[0xa8 - 0x4c];
  BlockAxes mBaseOrientation;            // +0xa8
  char mPadcc[0xdc8 - 0xcc];
  uint32_t mAttributes[2];               // +0xdc8
  char mPaddd0[0xe08 - 0xdd0];

  BlockMatrix GetOrientation();                                                                                          // 0x0044b590
  void SetOrientation(BlockMatrix m);                                                                                    // 0x0043ffa0
  __forceinline PaletteBlockModel* GetModel() const { return mModel; }
  __forceinline void SetBooleanAttribute(int attribute, bool value) { ((SP::cSPEditorBlock*)this)->SetFlag((SP::cSPEditorBlock::eBlockFlags)attribute, value); }
  __forceinline bool TestAttributeBit(uint32_t index) const
  {
    const uint32_t word = mAttributes[index >> 5];
    const uint32_t bit = index & 31;
    bool isSet = ((word >> bit) & 1) != 0;
    return isSet;
  }
  __forceinline bool GetBooleanAttribute(int attribute) const
  {
    bool isSet = TestAttributeBit(attribute);
    return isSet;
  }
  __forceinline BlockAxes GetBaseOrientation() const
  {
    const BlockAxis right = mBaseOrientation.right, up = mBaseOrientation.up, at = mBaseOrientation.at;
    return BlockAxes(right, up, at);
  }
};

struct ModelRefCount {
  virtual ~ModelRefCount();
  int mnRefCount;
  void AddRef() { ++mnRefCount; }
  void Release()
  {
    const int count = mnRefCount;
    mnRefCount = count + (-1);
    if (count + (-1) == 0) {
      mnRefCount = 1;
      delete this;
    }
  }
};
struct ModelNameProvider { virtual void SetName(); };
// An SP::cSPEditorModel whose reference counting is inline.
struct PaletteAssembly : ModelNameProvider, ModelRefCount {
};
extern "C" bool ApplyPaintThemeStub(const ResKey& key, ModelRef<PaletteAssembly>& model, int flags) throw(...);          // 0x004badd0, loads a model

#define UNUSED_SLOT(n) virtual void Slot##n();
struct PalettePropertyList {
  UNUSED_SLOT(0) UNUSED_SLOT(1) UNUSED_SLOT(2) UNUSED_SLOT(3) UNUSED_SLOT(4) UNUSED_SLOT(5) UNUSED_SLOT(6) UNUSED_SLOT(7) UNUSED_SLOT(8)
  virtual bool GetProperty(uint32_t id, EA::Variant*& prop);                      // slot 9
};
struct PalettePropertyManager {
  UNUSED_SLOT(0) UNUSED_SLOT(1) UNUSED_SLOT(2) UNUSED_SLOT(3) UNUSED_SLOT(4) UNUSED_SLOT(5) UNUSED_SLOT(6) UNUSED_SLOT(7) UNUSED_SLOT(8)
  UNUSED_SLOT(9) UNUSED_SLOT(10) UNUSED_SLOT(11) UNUSED_SLOT(12) UNUSED_SLOT(13) UNUSED_SLOT(14) UNUSED_SLOT(15) UNUSED_SLOT(16)
  UNUSED_SLOT(17) UNUSED_SLOT(18) UNUSED_SLOT(19) UNUSED_SLOT(20) UNUSED_SLOT(21)
  virtual PalettePropertyList* GetPropertyList(uint32_t instance, uint32_t group);    // slot 22
};
int GetSetting1();                                                                       // 0x00401010, the property manager
extern "C" bool GetPropertyAsKey_006a1250(void* list, unsigned int id, void* key);                                       // 0x006a1250
struct PaletteApp {
  UNUSED_SLOT(0) UNUSED_SLOT(1) UNUSED_SLOT(2) UNUSED_SLOT(3) UNUSED_SLOT(4) UNUSED_SLOT(5) UNUSED_SLOT(6) UNUSED_SLOT(7) UNUSED_SLOT(8)
  UNUSED_SLOT(9) UNUSED_SLOT(10) UNUSED_SLOT(11) UNUSED_SLOT(12) UNUSED_SLOT(13) UNUSED_SLOT(14) UNUSED_SLOT(15) UNUSED_SLOT(16)
  UNUSED_SLOT(17) UNUSED_SLOT(18) UNUSED_SLOT(19) UNUSED_SLOT(20) UNUSED_SLOT(21)
  virtual SP::cViewer* GetViewer();                                                   // slot 22
};
__forceinline PaletteApp* GetPaletteApp() { return (PaletteApp*)SP::App(); }

struct PlaneVectorBase {
  float x, y, z;
  PlaneVectorBase() {}
  PlaneVectorBase(float px, float py, float pz) { x = px; y = py; z = pz; }
  PlaneVectorBase(const PlaneVectorBase& v) : x(v.x), y(v.y), z(v.z) {}
  float Length() const { return sqrtf(z * z + x * x + y * y); }
  float Dot(const PlaneVectorBase& v) const { return x * v.x + y * v.y + z * v.z; }
  PlaneVectorBase& operator+=(const PlaneVectorBase& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct PlaneVector : PlaneVectorBase {
  PlaneVector() {}
  PlaneVector(float px, float py, float pz) : PlaneVectorBase(px, py, pz) {}
  PlaneVector(const PlaneVector& v) : PlaneVectorBase(v.x, v.y, v.z) {}
  PlaneVector(const PlaneVectorBase& v) { x = v.x; y = v.y; z = v.z; }
  PlaneVector& operator=(const PlaneVectorBase& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
__forceinline PlaneVectorBase operator*(const PlaneVectorBase& v, float f) { return PlaneVectorBase(v.x * f, v.y * f, v.z * f); }
__forceinline PlaneVectorBase operator+(const PlaneVectorBase& a, const PlaneVectorBase& b) { return PlaneVectorBase(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline PlaneVectorBase operator-(const PlaneVectorBase& v) { return PlaneVectorBase(-v.x, -v.y, -v.z); }
__forceinline PlaneVectorBase operator/(const PlaneVectorBase& v, float f)
{
  const float inv = 1.0f / f;
  PlaneVectorBase result;
  result.x = v.x * inv;
  result.y = v.y * inv;
  result.z = v.z * inv;
  return result;
}
__forceinline PlaneVectorBase Normalized(const PlaneVectorBase& v) { return v / v.Length(); }
__forceinline float SignOf(float value)
{
  if (value < 0.0f)
    return -1.0f;
  if (value > 0.0f)
    return 1.0f;
  return 0.0f;
}
void RepinBlockToTorso(PaletteBlock* block, PlaneVectorBase position, BlockAxes orientation, bool b);                            // 0x0049fbd0
#define EASTL_ALLOCATOR_FILE \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct NotTrivial { NotTrivial() {} };
template <typename T>
__declspec(noinline) void uninitialized_fill_n_refs(T* first, unsigned int n, const T& value, NotTrivial)
{
  T* pCurrent = first;
  for (; n > 0; --n, ++pCurrent)
    ::new ((void*)pCurrent) T(value);
}

struct BlockListAllocator {
  const char* mpName;
  int mFlags;
  __forceinline void* allocate(size_t n, int flags = 0) { return new ("Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) char[n]; }
  __forceinline void* allocate(size_t n, size_t alignment, size_t offset, int flags = 0) { return new ("Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) char[n]; }
};
template <typename Allocator>
__forceinline void* allocate_block_memory(Allocator& a, size_t n, size_t alignment, size_t alignmentOffset)
{
  if (alignment <= 8)
    return a.allocate(n);
  return a.allocate(n, alignment, alignmentOffset);
}

// eastl::vector with the size constructor, whose list is destroyed front to back.
template <typename T>
struct BlockList {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  BlockListAllocator mAllocator;
  __forceinline T* DoAllocate(size_t n) { return n ? (T*)allocate_block_memory(mAllocator, n * sizeof(T), 4, 0) : 0; }
  __forceinline explicit BlockList(size_t n)
  {
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    uninitialized_fill_n_refs(mpBegin, n, T(), NotTrivial());
    mpEnd = mpBegin + n;
  }
  static __forceinline void DoFree(T* p)
  {
    if (p && ((uint32_t*)p)[-1])
      operator delete[](p);
  }
  __forceinline ~BlockList()
  {
    T* p = mpBegin;
    T* const end = mpEnd;
    while (p < end) {
      p->~T();
      ++p;
    }
    DoFree(mpBegin);
  }
  T& operator[](size_t i) { return *(mpBegin + i); }
};

// The part of SP::cAppModeEditorBase used here, at its retail offsets.
struct PaletteEditor {
  char mPad0[0x84];
  void* mSaveModelWorld;                 // +0x84
  char mPad88[0x90 - 0x88];
  SP::cSPEditorPhysicsWorld* mPhysics;   // +0x90
  char mPad94[0x98 - 0x94];
  SP::cSPEditorModel* mEditorSaveModel;  // +0x98
  char mPad9c[0x2a0 - 0x9c];
  SP::cSPEditorPaintThemeRetail* mPaintTheme;   // +0x2a0

  __forceinline void* GetModelWorld() const { return mSaveModelWorld; }
  __forceinline SP::cSPEditorPhysicsWorld* GetPhysicsWorld() const { return mPhysics; }
  __forceinline SP::cSPEditorModel* GetEditorModel() const { return mEditorSaveModel; }
  __forceinline SP::cSPEditorPaintThemeRetail* GetPaintTheme() const { return mPaintTheme; }
  bool LoadPaletteBlock(const ResKey& key, PaletteBlock** ppBlock, float screenX, float screenY, bool bAssembly);
};

// @ 0x0057d710
// Loads the part or the assembly 'key' names and puts it where the mouse ray meets the plane in front of the camera (or the
// body's mirror plane, for a part that asks for it).  Parts have one key for each side of the body and one for the middle.
bool PaletteEditor::LoadPaletteBlock(const ResKey& key, PaletteBlock** ppBlock, float screenX, float screenY, bool bAssembly)
{
  PalettePropertyManager* propManager = (PalettePropertyManager*)GetSetting1();
  const uint32_t groupID = key.mGroup;
  PalettePropertyList* propList = propManager->GetPropertyList(key.mInstance, groupID);
  bool bUsePlaneAxis = false;
  const uint32_t kUsePlaneAxis = 0x5c5e51ec;
  const int kBoolProperty = 1;
  if (propList) {
    EA::Variant* prop;
    if (propList->GetProperty(kUsePlaneAxis, prop) && prop->mTypeId == kBoolProperty)
      bUsePlaneAxis = *prop->GetBool();
  }
  PlaneVector camPos;
  PlaneVector camDir;
  GetPaletteApp()->GetViewer()->GetCameraLocationInfo((cSPVector3*)&camPos, (cSPVector3*)&camDir, 0, 0);
  PlaneVector planePoint = camPos;
  const float bounds = GetEditorModel()->GetBounds();
  const float dist = camPos.Length();
  PlaneVector forward = Normalized(camDir) * dist * 0.9f;
  planePoint = planePoint + forward;
  PlaneVector planeNormal = -camDir;
  PlaneVector horizDir = camDir;
  horizDir.z = 0.0f;
  horizDir = Normalized(horizDir);
  float upDot = fabsf(((const PlaneVector&)kUpAxis_15e50a4).Dot(horizDir));
  if (bUsePlaneAxis && upDot < 0.8f) {
    planeNormal = (const PlaneVector&)kPlaneAxis;
    planePoint = (const PlaneVector&)kVector3Zero;
  }
  float planeD = -planeNormal.Dot(planePoint);
  PlaneVector rayOrigin;
  PlaneVector rayDir;
  GetPaletteApp()->GetViewer()->GetWorldRayFromScreenCoords(screenX, screenY, (cSPVector3*)&rayOrigin, (cSPVector3*)&rayDir);
  PlaneVector hit = (const PlaneVector&)kVector3Zero;
  float denom = rayDir.Dot(planeNormal);
  if (denom != 0.0f) {
    float t = -(rayOrigin.Dot(planeNormal) + planeD) / denom;
    if (t >= 0.0f) {
      PlaneVector step = rayDir;
      step.x *= t;
      step.y *= t;
      step.z *= t;
      hit = rayOrigin + step;
    }
  }
  const int side = (int)SignOf(hit.x);
  const bool bCenter = side == 0;
  ModelRef<PaletteBlock> block;
  if (!bAssembly) {
    ResKey blockKey = key;
    ResKey rightKey = key;
    ResKey centerKey = key;
    ResKey leftKey = key;
    GetPropertyAsKey_006a1250(propList, 0x3a3b9d21, &centerKey);
    GetPropertyAsKey_006a1250(propList, 0x0f48eb09, &rightKey);
    GetPropertyAsKey_006a1250(propList, 0x18c1dbe0, &leftKey);
    switch (side) {
    case -1:
      blockKey = leftKey;
      break;
    case 0:
      blockKey = centerKey;
      break;
    case 1:
      blockKey = rightKey;
      break;
    }
    void* const memory = operator new(sizeof(PaletteBlock), "Editor", 0, 0, 0, 0);
    block = memory ? (PaletteBlock*)((D_004346b0*)memory)->FUN_004346b0() : 0;   // the constructor
    ((mig_0044e980::TransformSource*)block.get())->SetSymmetrySign(side);
    ((SP::EditorBlockSetupView*)block.get())->BuildBlock(blockKey.mInstance, blockKey.mGroup, (IModelWorld_s0044_1440*)GetModelWorld(),
        (SP::EditorBlockSetupView*)GetEditorModel()->GetPhysicsWorld()->World(), GetEditorModel()->GetBounds(), true, true, true);
    if (block->GetBooleanAttribute(0x3b))
      block->SetBooleanAttribute(0x39, true);
    BlockMatrix orientation(block->GetOrientation());
    if (side != 1)
      orientation = ::FUN_004a8e10(orientation, 0);
    block->SetOrientation(orientation);
    ((SP::cSPEditorModel_s004a_b690*)GetEditorModel())->AddBlock((SP::cSPEditorBlock_s004a_b690*)block.get(), true);
    if (block->GetModel() && GetPaintTheme()) {
      block->GetModel()->mFlags &= ~2u;
      GetPaintTheme()->Apply((SP::cSPEditorBlock*)block.get(), 0);
    }
    ((BlockT*)block.get())->FUN_00440020(((RetailEditorBlock*)block.get())->GetDefaultScale(), 0);
    ((D_00440090*)block.get())->FUN_00440090(((RetailEditorBlock*)block.get())->GetDefaultScale(), 0);
  } else {
    ModelRef<PaletteAssembly> assembly;
    if (ApplyPaintThemeStub(key, assembly, 0)) {
      if (assembly == 0)
        return false;
      if (GetModelWorld()) {
        const int count = ((SP::cSPEditorModel*)assembly.get())->GetBlockCount();
        for (int i = 0; i < count; i++) {
          ((Block2*)((SP::cSPEditorModel*)assembly.get())->GetBlock(i))->Rebuild((int)GetModelWorld(), (int)GetPhysicsWorld()->World(), ((SP::cSPEditorModel*)assembly.get())->GetBounds(), true, true);
          ((PaletteBlock*)((SP::cSPEditorModel*)assembly.get())->GetBlock(i))->SetOrientation(((PaletteBlock*)((SP::cSPEditorModel*)assembly.get())->GetBlock(i))->GetOrientation());
        }
        block = (PaletteBlock*)SP::EditorUtils::GetRootBlock((SP::cSPEditorBlock_s004a_5970*)((SP::cSPEditorModel*)assembly.get())->GetBlock(0));
        if (AdjacentDir(((SP::cSPEditorBlock*)block.get())->GetSymmetrySign(), side, 0))
          FUN_49d1f0((TransformSource*)block.get(), block->mPositionZ, false, true);
        {
          BlockList<ModelRef<PaletteBlock> > blocks(count);
          for (int i = 0; i < count; i++) {
            blocks[i] = (PaletteBlock*)((SP::cSPEditorModel*)assembly.get())->GetBlock(i);
            ((SP::cSPEditorModel_s004a_b690*)GetEditorModel())->AddBlock((SP::cSPEditorBlock_s004a_b690*)blocks[i].get(), true);
          }
          for (int i = 0; i < count; i++)
            ((SP::cSPEditorModel*)assembly.get())->RemoveBlock((SP::cSPEditorBlock*)blocks[i].get(), false, false);
          ((SP::cSPEditorModel*)assembly.get())->Clear();
          assembly.Clear();
        }
      }
    }
  }
  if (block) {
    if (block->GetBooleanAttribute(5))
      SP::EditorUtils::FillEmptySocketsWillNullGraspers((cSPEditorBlock_s004a_0b70*)block.get());
    block->SetBooleanAttribute(9, true);
    block->SetBooleanAttribute(3, true);
    block->SetBooleanAttribute(1, true);
    block->SetBooleanAttribute(0xf, bCenter);
    ((mig_0043e2b0::cEditorBlock*)block.get())->OnDeselect();
    RepinBlockToTorso(block, hit, block->GetBaseOrientation(), false);
    block->AddRef();
    *ppBlock = block;
    return true;
  }
  return false;
}
