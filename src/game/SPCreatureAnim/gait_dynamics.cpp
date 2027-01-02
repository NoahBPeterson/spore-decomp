// src/game/SPCreatureAnim/gait_dynamics.cpp -- creature editor limb manipulation and procedural gait dynamics.
// Object file: SPCreatureAnim/gait_dynamics.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorLimbJoint.h"
#include "SP/cSPEditorLimbStructure.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSkinManager.h"
// The viewer's const ray getter writes only through its two output pointers; declaring it noalias
// for this translation unit lets c2 see that the loop's writes to tries[] cannot alias the ray.
#define GetWorldRayFromScreenCoords __declspec(noalias) GetWorldRayFromScreenCoords
#include "SP/cViewer.h"
#undef GetWorldRayFromScreenCoords
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/cIApp.h"
#include "EA/Messaging/Server.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
#include "rw/math/fpu/VectorTemplates.h"
struct EditorLimbStructure_s0048_9cd0 {  // defined in SPBake/MoreSmallFunctions.cpp
    void UpdateBlocks();  // 0x00489cd0
};
struct EditorLimbStructure_s0048_b1c0 {  // defined in SPBake/MoreSmallFunctions.cpp
    void UpdatePositions();  // 0x0048b1c0
};
struct D_0048bca0 {  // defined in SPBake/_at_0048bca0_b.cpp
    float FUN_0048bca0();  // 0x0048bca0
};
namespace SP { class cSPEditorBlock_s0048_a4e0; }
struct C_0047e6c0 { int Get(); };  // 0x0047e6c0 (the handle's block)
namespace mig_0044f240 { class D_0044f240; }
namespace m00435d40 {
class Entity { public: bool HasAnyBlockFlag(); };  // 0x00435d40
}
namespace SP {
struct cSPEditorBlock_s004a_5970;
struct cSPEditorLimbStructure_s0048_9530 {  // defined in SPBake/SPEditorManipulationUtilities.cpp
    void Rebuild(mig_0044f240::D_0044f240*);  // 0x004898a0
};
namespace EditorUtils { cSPEditorBlock_s004a_5970* GetLimbRoot(cSPEditorBlock_s004a_5970*); }  // 0x004a5e10
}
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(unsigned int*, const unsigned int&);  // 0x004558a0
};
namespace SP { class cSPEditorLimbJoint_s0048_a4e0; }
struct EditorLimbStructure_s0048_8a20 {  // defined in SPBake/SmallFunctions.cpp
    int GetFootCount();  // 0x00488a20
};
struct Preloader {  // defined in SPBake/SPEditorBaker.cpp
    Preloader* Self();  // 0x00402ab0
};
void operator delete[](void*);  // 0x00f47380
namespace SP {
class cSPEditorLimbJoint_s0048_6910 {  // defined in SPBake/_at_00480000.cpp
public:
    void F_487290(SP::cSPEditorLimbJoint_s0048_6910*);  // 0x00487290
}; }
namespace SP { class cSPEditorBlock_s0048_8600; }
namespace SP { class cSPEditorLimbJoint_s0048_8600; }
namespace SP {
struct cSPEditorLimbStructure_s0048_a4e0 {  // defined in SPBake/_at_00480000.cpp
    void UpdateSymmetryModels(bool, bool);  // 0x0048ae30
    SP::cSPEditorLimbJoint_s0048_a4e0* FindJoint(SP::cSPEditorBlock_s0048_a4e0*);  // 0x0048b2c0
    void SetUIState(int);  // 0x0048a560
}; }
namespace SP {
struct cSPEditorLimbStructure_s0048_8600 {  // defined in SPBake/_at_00480000.cpp
    void UpdateSymmetry();  // 0x00488a50
    void UpdateTargetPositions(bool);  // 0x00488d00
    void MoveToBlock(SP::cSPEditorBlock_s0048_8600*);  // 0x00488e80
    void RelocateTargets(SP::cSPEditorLimbJoint_s0048_8600*, SP::cSPEditorLimbJoint_s0048_8600*);  // 0x00488fe0
    void Refresh(bool);  // 0x004890e0
    void Clear();  // 0x00488980
    cSPEditorLimbStructure_s0048_8600();  // 0x00488850
    void BuildLimb(SP::cSPEditorBlock_s0048_8600*, bool, bool);  // 0x004891a0
    unsigned char mData[0x54];
}; }
struct RefObj_s004a_7c30;
struct SocketUintVector;
void ReleaseRefs(RefObj_s004a_7c30*, SocketUintVector*);  // 0x004a8860
float* FUN_0099c0b0(float*, float const*, float const*);  // 0x0099c0b0
float LengthSqVec3(float*);  // 0x009a49b0
extern "C" void FUN_0099cc70(float*, float*, float*, float) throw(...);  // 0x0099cc70
void KillSeti(int);  // 0x004a88d0
bool AdjacentDir(int, int, unsigned char);  // 0x004a7ea0

using checkerlib::vector_3;

extern "C" void* memmove(void* dst, const void* src, unsigned int n);   // 0x011e0744
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(sqrt, sin, cos, atan2, fabs)

typedef unsigned char u8;
typedef unsigned int  u32;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4f;

// ============================================================================
// Part 1: Creature editor limb manipulation (0x005adb00..0x005b0f80)
// ============================================================================
// Note: SP/cSPEditorBlock.h, SP/cSPEditorLimbJoint.h, and SP/cSPEditorLimbStructure.h
// have known retail-vs-dev layout shifts; local retail-layout facades are used below.

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void* p);  // EASTL_allocator_deallocate
inline void* operator new(unsigned int, void* p) { return p; }

#define PV(n) virtual void pv##n();

struct EditorVec3 : public rw::math::fpu::Vector3Template<float, 0> {
  typedef rw::math::fpu::Vector3Template<float, 0> base;
  EditorVec3() {}
  EditorVec3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
  EditorVec3(const EditorVec3& v) { x = v.x; y = v.y; z = v.z; }
  EditorVec3(const base& v) { x = v.x; y = v.y; z = v.z; }
  EditorVec3& operator=(const base& v) { x = v.x; y = v.y; z = v.z; return *this; }
  EditorVec3& operator+=(const base& v) { x += v.x; y += v.y; z += v.z; return *this; }
};

template <typename T, int N>
inline rw::math::fpu::Vector3Template<T, N> operator+(const rw::math::fpu::Vector3Template<T, N>& a, const rw::math::fpu::Vector3Template<T, N>& b) {
  rw::math::fpu::Vector3Template<T, N> r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r;
}
template <typename T, int N>
inline rw::math::fpu::Vector3Template<T, N> operator-(const rw::math::fpu::Vector3Template<T, N>& a, const rw::math::fpu::Vector3Template<T, N>& b) {
  rw::math::fpu::Vector3Template<T, N> r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
}
template <typename T, int N>
inline rw::math::fpu::Vector3Template<T, N> operator-(const rw::math::fpu::Vector3Template<T, N>& a) {
  rw::math::fpu::Vector3Template<T, N> r; r.x = -a.x; r.y = -a.y; r.z = -a.z; return r;
}
template <typename T, int N>
inline rw::math::fpu::Vector3Template<T, N> operator*(const rw::math::fpu::Vector3Template<T, N>& a, T s) {
  rw::math::fpu::Vector3Template<T, N> r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r;
}
template <typename T, int N>
inline T EditorDot(const rw::math::fpu::Vector3Template<T, N>& a, const rw::math::fpu::Vector3Template<T, N>& b) {
  return a.x * b.x + a.y * b.y + a.z * b.z;
}
inline float EditorLength(const Vec3f& a) { return sqrtf(a.x * a.x + a.y * a.y + a.z * a.z); }

struct EditorPlane {
  EditorVec3 mNormal;
  float mD;
  __forceinline EditorPlane(const EditorVec3& normal, const EditorVec3& point)
      : mNormal(normal), mD(-EditorDot(point, normal)) {}
};

struct EditorMatrix3 {
  float m[9];
};

struct EditorBoundingBox {
  EditorVec3 mMin;
  EditorVec3 mMax;
};

struct EditorBitset54 {
  uint32_t mWord[2];
  bool test(unsigned int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};

EditorVec3 kSPEditorOrigin;       // 0x015e920c
EditorVec3 kSPEditorUpAxis;       // 0x015e9308
EditorVec3 kSPEditorRightAxis;    // 0x015e9330
EditorVec3 kSPEditorForwardAxis;  // 0x015e9384
bool IntersectRayPlane(const EditorVec3* origin, const EditorVec3* direction, const EditorPlane* plane, float* t);  // 0x0044e640

#define EASTL_FILE                                                            \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

struct EditorVectorAllocator {
  uint32_t mData[2];
  void deallocate(void* p, uint32_t) {
    if (*(static_cast<const int*>(p) - 1))
      operator delete[](p);
  }
};

template <typename T>
__forceinline T* CopyFloats(const T* first, const T* last, T* dest) {
  return static_cast<T*>(memcpy(dest, first, (size_t)((uintptr_t)last - (uintptr_t)first))) + (last - first);
}

template <typename T>
class EditorVector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  EditorVectorAllocator mAllocator;
  EditorVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  __forceinline EditorVector(const EditorVector& x) {
    const uint32_t n = uint32_t(x.mpEnd - x.mpBegin);
    mpBegin = n ? static_cast<T*>(operator new(n * sizeof(T), "Editor", 0, 0, EASTL_FILE, 0xd1)) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = CopyFloats(x.mpBegin, x.mpEnd, mpBegin);
  }
  ~EditorVector() {
    if (mpBegin)
      mAllocator.deallocate(mpBegin, uint32_t(mpCapacity - mpBegin));
  }
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
  int size() const { return int(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  EditorVector& operator=(const EditorVector& x);  // 0x0050d4e0 (float)
  T* erase(T* first, T* last);
  void clear() { erase(mpBegin, mpEnd); }
};

template <typename T>
class EditorPtrVector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  EditorVectorAllocator mAllocator;
  EditorPtrVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~EditorPtrVector() {
    if (mpBegin)
      mAllocator.deallocate(mpBegin, uint32_t(mpCapacity - mpBegin));
  }
  T* erase(T* first, T* last) {
    size_t bytes = static_cast<size_t>((const char*)mpEnd - (const char*)last);
    memmove(first, last, bytes);
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
  int size() const { return static_cast<int>(mpEnd - mpBegin); }
  unsigned int usize() const { return unsigned(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      ((SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, (const unsigned int&)value);  // 0x004558a0
  }
};

template <typename T>
class EditorAutoRef {
 public:
  T* mpObject;
  EditorAutoRef() : mpObject(0) {}
  EditorAutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ~EditorAutoRef() { if (mpObject) mpObject->Release(); }
  EditorAutoRef& operator=(T* p) {
    if (p != mpObject) {
      T* const old = mpObject;
      if (p)
        p->AddRef();
      mpObject = p;
      if (old)
        old->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};

template <typename T>
inline bool operator==(const EditorAutoRef<T>& a, const EditorAutoRef<T>& b) {
  return a.mpObject == b.mpObject;
}

template <typename T>
class EditorSkinAutoRef {
 public:
  T* mpObject;
  EditorSkinAutoRef(T* p);                                // 0x00572660
  EditorSkinAutoRef(const EditorSkinAutoRef& x);
  ~EditorSkinAutoRef() { if (mpObject) mpObject->Release(); }
};

template <typename T>
class EditorRefCountV {
 public:
  EditorRefCountV() : mRefCount(0) {}
  virtual ~EditorRefCountV() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};

class EditorUnknownBase {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
};

namespace SP {

class EditorApp {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
  virtual cViewer* GetViewer();  // +0x58 (one slot past cIApp::MainViewer)
};

class EditorBlock;

class cEditorStateObject {
 public:
  void SetBool(uint32_t id, bool value);            // 0x0045b110
  void SetBlock(uint32_t id, EditorBlock* block);   // 0x0045b080
};

// The real SP::EditorEffects() accessor returns cSPEditorEffects (forward-declared in
// SP/EditorAccessors.h). Complete it here so the editor-state methods below keep their names.
class cSPEditorEffects : public cEditorStateObject {};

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

class cSPEditorModelBase { public: PV(0) };

class EditorModel : public cSPEditorModelBase, public RefCountedBase {
 public:
  void GetBoundingBox(EditorBoundingBox& box, bool includeHidden);  // 0x004ad550
  float GetSize();                                                  // 0x004adaa0
  float GetHeight();                                                // 0x004adb40
  bool IsUsingSymmetry();                                           // 0x004adc40
};

class cSPEditorBlockPart {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
  virtual void SetState(int a, int b);  // +0x30
};

typedef EditorSkinAutoRef<cSPEditorSkinManager> SkinRef;

class EditorBlock {
 public:
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  uint8_t mReserved04[0x28 - 4];
  EditorModel* mEditorModel;                    // +0x28
  uint8_t mReserved2c[0x48 - 0x2c];
  EditorVec3 mPosition;                         // +0x48
  uint8_t mReserved54[0xa8 - 0x54];
  EditorMatrix3 mOrientation;                   // +0xa8
  uint8_t mReservedcc[0x33c - 0xcc];
  EditorBlock* mpParent;                        // +0x33c
  EditorPtrVector<EditorBlock*> mChildren;      // +0x340
  uint8_t mReserved354[0x3e0 - 0x354];
  EditorBlock* mSymmetricBlock;                 // +0x3e0
  uint8_t mReserved3e4[0x3ec - 0x3e4];
  cSPEditorBlockPart* mpPart;                   // +0x3ec
  uint8_t mReserved3f0[0xdc8 - 0x3f0];
  EditorBitset54 mFlags;                        // +0xdc8

  void SetFlag(int flag, bool value);                         // 0x00435a10
  void SetBooleanAttribute(int attr, bool value);             // 0x00435a10
  void OnManipulationEnd();                                   // 0x0044ede0
  bool IsPinned();                                            // 0x00435c80
  bool HasAnyBlockFlag();                                     // 0x00435d40
  void RecursiveFlagA();                                      // 0x0044ede0
  void SetPartActive(cSPEditorBlockPart* part, bool b);       // 0x0043cfc0
};

class EditorLimbJoint {
 public:
  EditorBlock* mJointBlock;                       // +0x00
  EditorLimbJoint* mUpperJoint;                   // +0x04
  EditorPtrVector<EditorLimbJoint*> mLowerJoints; // +0x08
  EditorVec3 mTargetPosition;                     // +0x1c
  uint8_t mReserved28[0x64 - 0x28];
  int mJointType;                                 // +0x64

  void RemoveLowerJoint(EditorLimbJoint* joint);  // 0x00487140
  int GetSign(bool b);                            // 0x004874c0
  int SignFromBlock(bool b);                      // 0x004876b0
  void SetTargetPosition(EditorVec3 pos);         // 0x00485930
  void Translate(EditorVec3 delta);               // 0x00485a60
  EditorVec3 GetUpperDirection(int n);            // 0x00487e90
};

typedef EditorVector<EditorAutoRef<EditorBlock> > BlockRefVector;
typedef EditorPtrVector<EditorLimbJoint*> JointVector;

class EditorLimbStructure {
 public:
  uint8_t mReserved00[0x18];
  EditorLimbJoint* mBaseJoint;                                           // +0x18

  ~EditorLimbStructure();                                                // 0x00488900
  void Rebuild();                                                        // 0x0048a4c0
  EditorBlock* GetRootBlock();                                           // 0x007f99a0
  EditorBlock* GetEndBlock();                                            // 0x0048c700
  void GetJoints(JointVector& joints);                                   // 0x0048b1e0
  bool ClampJoints(JointVector* joints);                                 // 0x0048ae60
  void ResolveJoints(JointVector* joints);                               // 0x0048af00
  bool CheckJoints(JointVector* joints);                                 // 0x0048b080
  void MoveJoint(EditorLimbJoint* joint, EditorVec3 pos);                // 0x0048a650
  bool UpdateAllLengths(bool b);                                         // 0x0048bf40
  void RefreshTargets(JointVector* joints, bool symmetric);              // 0x00489710
  void RefreshBlockTargets(EditorBlock* block, bool symmetric);          // 0x004897b0
  void SetFeetTargets(bool b);                                           // 0x0048bae0
  void SetHandsTargets(bool b);                                          // 0x0048bbb0
  void UpdateFeetTargets();                                              // 0x0048bdd0
};

class EditorAnimatedEventInfo {
 public:
  EditorAnimatedEventInfo();
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  uint8_t mBody[0x30 - 4];
};

// The retail object is SP::cSPEditorAnimatedEventInfo; reach its real MessagePost
// (0x0059d840) while keeping the retail-layout facade used for construction.
inline void PostAnimatedEvent(EditorAnimatedEventInfo* info, EditorBlock* block, EditorModel* model,
                              SP::cSPEditorAnimatedEventInfo::eAnimatedEvent event) {
  ((SP::cSPEditorAnimatedEventInfo*)info)->MessagePost(event, (SP::cSPEditorBlock*)block,
                                                       (SP::cSPEditorModel*)model, 0, 0, 0.0f, 0, -1, 1.0f);
}

class cISPEditorBadnessCalculator {
 public:
  virtual void AddRef();
  virtual void Release();
  PV(2) PV(3)
  virtual float CalculateBadness(EditorLimbJoint* joint, cSPVector3 position, cSPVector3 rayStart, cSPVector3 rayDirection);  // +0x10
  PV(5)
  virtual bool IsEnabled();  // +0x18
};

class cSPEditorHandle;
struct cSPEditorHighlight { char data[0x3c]; };

struct HighlightVector {
  cSPEditorHighlight* mpBegin;
  cSPEditorHighlight* mpEnd;
  cSPEditorHighlight* mpCapacity;
  uint32_t mAllocator[2];
};

namespace EditorUtils {
void SetSymmetricBlocksUIState(EditorBlock* block, int a, int b);  // 0x004a7f30
void DeleteInvalidBlocks(EditorBlock* block, BlockRefVector* blocks);
EditorBlock* GetFirstFootBlock(EditorBlock* block);                // 0x004a9840
}

void SetPileState(EditorBlock* block, BlockRefVector* pile);                               // 0x004961d0
void UpdateSkin(EditorModel* model, cSPEditorSkinManager* skin);                           // 0x004a6ca0
void UpdateSkin(EditorBlock* block, BlockRefVector* blocks, bool stacking,
                cSPEditorSkinManager* skin, int a, int b, int c, int d);                   // 0x004a6d20
void RefreshBlock(EditorBlock* block);                                                     // 0x0049cfd0
void ClearHighlights(JointVector* joints);                                                 // 0x0049cb90
EditorVec3 MirrorPosition(const EditorVec3& v);                                            // 0x004a8f40
void BuildHighlights(EditorBlock* root, HighlightVector* out, bool b);                     // 0x0049c8f0
void RefreshHighlights(HighlightVector* v);                                                // 0x0049ce40
EditorVec3 GetLimbPlanePosition(EditorBlock* block);                                       // 0x004a06c0
EditorBlock* PickStackTarget(EditorBlock* block, EditorVec3 origin, EditorVec3 direction, SkinRef skin,
                             EditorVec3* hitPosition, EditorVec3* hitNormal, BlockRefVector* blocks); // 0x00499410
EditorBlock* PickBlock(EditorBlock* block, BlockRefVector* blocks, EditorVec3 origin, EditorVec3 direction,
                       EditorVec3* hitPosition);                                           // 0x004a3dc0
void RepinBlock(EditorBlock* block, BlockRefVector* blocks, EditorBlock* parent);          // 0x004a29a0
void UnpinBlock(EditorBlock* block);                                                       // 0x004a1070
bool PlaceBlockOnBody(EditorBlock* block, BlockRefVector* blocks, EditorVec3 origin, EditorVec3 direction,
                      SkinRef skin, EditorVec3* hitPosition, int a, int b, int c);         // 0x0049a2a0
void PlaceBlock(EditorBlock* block, int a, float scale, int b);                            // 0x004982b0
void GetMissPlane(EditorBlock* block, EditorVec3 direction, EditorVec3* position, EditorVec3* normal); // 0x0049b8b0
void PlaceOnMissPlane(EditorBlock* block, EditorVec3 origin, EditorVec3 direction,
                      EditorVec3 planePosition, EditorVec3 planeNormal, int b);            // 0x0049bcc0
void GetLineForJoint(EditorBlock* block, EditorVec3 origin, EditorVec3 direction,
                     EditorVec3* lineStart, EditorVec3* lineEnd);                          // 0x00496d30
bool ConstrainOffset(EditorVec3 offset, EditorVec3* result, float scale);                  // 0x00497f20

class EditorManipulationBase : public EditorUnknownBase {
 public:
  EditorManipulationBase();  // 0x005b0f80
  virtual ~EditorManipulationBase() {}
  bool mChangedObject;         // +0x04
  bool mUseDeadZone;           // +0x05
  bool mMovedOutsideDeadZone;  // +0x06
  float mDeadZoneSize;         // +0x08
  float mInitialX;             // +0x0c
  float mInitialY;             // +0x10
};

struct cSPEditortLimbTry {
  EditorVec3 mLoc;                      // +0x00
  float mBadness;                       // +0x0c
  EditorVector<float> mDebugVals;       // +0x10
  cSPEditortLimbTry() {}
  __forceinline cSPEditortLimbTry(const cSPEditortLimbTry& x) : mLoc(static_cast<const Vec3f&>(x.mLoc)), mBadness(x.mBadness), mDebugVals(x.mDebugVals) {}
  cSPEditortLimbTry& operator=(const cSPEditortLimbTry& x);
};

class cSPEditorManipulationLimb : public EditorManipulationBase, public EditorRefCountV<int> {
 public:
  cSPEditorSkinManager* mSkin;                      // +0x1c
  EditorLimbStructure* mLimbStructure;              // +0x20
  EditorLimbStructure* mSymmetricLimbStructure;     // +0x24 (retail only)
  EditorLimbStructure* mMirrorLimbStructure;        // +0x28 (retail only)
  JointVector mManipulatingJoints;                  // +0x2c
  JointVector mSymmetricJoints;                     // +0x40
  JointVector mMirrorJoints;                        // +0x54
  JointVector mHighlightJoints;                     // +0x68
  JointVector mSymmetricHighlightJoints;            // +0x7c
  JointVector mAllJoints;                           // +0x90
  JointVector mAllSymmetricJoints;                  // +0xa4
  EditorBlock* mBlock;                              // +0xb8
  EditorBlock* mOriginalParent;                     // +0xbc
  float mX;                                         // +0xc0
  float mY;                                         // +0xc4
  float mOldX;                                      // +0xc8
  float mOldY;                                      // +0xcc
  unsigned int mModifiers;                          // +0xd0
  EditorVec3 mMouseOffset;                          // +0xd4
  EditorVec3 mOriginalMouseOffset;                  // +0xe0
  EditorVec3 mOriginalBlockPosition;                // +0xec
  int mManipType;                                   // +0xf8
  int mOriginalManipType;                           // +0xfc
  bool mIsOutsideBounds;                            // +0x100
  bool mIsStacking;                                 // +0x101
  EditorAutoRef<cISPEditorBadnessCalculator> mBadnessCalculator;  // +0x104
  EditorVec3 mMissPlanePosition;                    // +0x108
  EditorVec3 mMissPlaneNormal;                      // +0x114
  EditorVec3 mLimbMissPlanePosition;                // +0x120
  EditorVec3 mLimbMissPlaneNormal;                  // +0x12c
  int mBestIndex;                                   // +0x138
  cSPEditortLimbTry mBestTry;                       // +0x13c
  cSPEditortLimbTry mWorstTry;                      // +0x160
  cSPEditortLimbTry mTries[400];                    // +0x184

  cSPEditorManipulationLimb();
  ~cSPEditorManipulationLimb();
  virtual int AddRef();
  virtual int Release();
  bool OnMouseUp(int button, float x, float y, int modifiers);
  bool DoOnMouseDown(int button, float x, float y, int modifiers);
  bool DoOnMouseMove(float x, float y, int modifiers);
  void Shutdown();
  void ClearSymmetricHighlights();
  float GetMaxLimbPlacementHeight();
  void UpdateSymmetricJointPositions();
  void CopyJointsToSymmetricLimbs();
  void RecalculateLimbMissPlane();
  void RefreshJointLists();
  void Init(cSPEditorHandle* handle, EditorBlock* block, cSPEditorSkinManager* skin, EditorVec3 mouseOffset, int modifiers);  // 0x005ae870
  void Update(float deltaTime);
  cSPEditortLimbTry PickOptimalPointOnLine(EditorLimbJoint* joint, EditorVec3 lineStart, EditorVec3 lineEnd,
                                           int numTries, cSPEditortLimbTry* tries, cSPEditortLimbTry* worstTry,
                                           int* bestIndex);  // 0x005aed80

 private:
  HighlightVector* HighlightsView() { return static_cast<HighlightVector*>(static_cast<void*>(&mHighlightJoints)); }
  HighlightVector* SymHighlightsView() { return static_cast<HighlightVector*>(static_cast<void*>(&mSymmetricHighlightJoints)); }

  __forceinline void SetOutsideBounds(bool outside) {
    if (outside) {
      if (!mIsOutsideBounds) {
        mIsOutsideBounds = true;
        KillSeti(0x11156337);
      }
    } else if (mIsOutsideBounds) {
      mIsOutsideBounds = false;
    }
  }
  __forceinline void FinishUpdate() {
    mBlock->RecursiveFlagA();
    EditorUtils::SetSymmetricBlocksUIState(mLimbStructure->GetRootBlock(), 0, 1);
  }
};

struct cSPEditorJointMirror {
  EditorLimbStructure* mpTarget;
  void Mirror(EditorLimbJoint* joint);
};

static inline float Sign1(float v) { return v < 0.0f ? -1.0f : 1.0f; }

}  // namespace SP

extern "C" SP::cSPEditorHighlight* FUN_005ae5d0(SP::cSPEditorHighlight* first, SP::cSPEditorHighlight* last,
                                           SP::cSPEditorHighlight* destination) throw(...);  // 0x005ae5d0

struct HighlightVec {
  SP::cSPEditorHighlight* mBegin;  // +0x00 pointer to first 0x3c-stride record
  SP::cSPEditorHighlight* mEnd;    // +0x04 pointer past the last record
  void Clear();
};

// ============================================================================
// Part 2: Procedural gait dynamics (0x009cda70..0x009db4d0)
// ============================================================================
// Note: nSPCreatureAnim/{dynamics_foot,creature_body_static_data,creature_body_instance_data,
// creature_static_data,creature_instance_data}.h have retail-vs-dev layout shifts; unified
// retail-layout types are defined below.

float kEpsilonSmall = 1e-06f;         // 0x014479b0 (1e-06f)
extern "C" float DAT_01485720;             // 0x01485720 (1.0f)
extern float kZeroFloat;            // 0x01485378 (0.0f)
extern float kNegOneFloat;          // 0x013eb1bc (-1.0f)
float kHalfFloat = 0.5f;            // 0x01471064 (0.5f)
float kTwoFloat = 2.0f;             // 0x01470f1c (2.0f)
int kEnableFootRoll = 1;       // 0x015509e0 (1)
float kMinRestY = 0.15f;             // 0x01551474 (0.15f)
float kPiFloat = 3.1415927f;              // 0x014479a4 (pi)
extern float kTwoPiFloat;           // 0x0155145c (2*pi)
float kHalfPiFloat = 1.5707964f;          // 0x01551458 (pi/2)
float kHalfPi_01447a08 = 1.5707964f;      // 0x01447a08 (pi/2)
float kCurveTimeScale = 100.0f;       // 0x0155125c (100.0f)
int gEnableCurveGait = 1;      // 0x015515dc (gait curve toggle)
float kStancePhaseThresh = 0.5f;    // 0x0155147c
float kStanceDistScale = 0.3f;      // 0x01551478
float kSigmoidStretch = 50.0f;       // 0x01551470
float kStepStretchScale = 1.0f;     // 0x01551480
float kLimbRatioThresh = 0.75f;      // 0x01551484
float kLimbScaleMin = 0.2f;         // 0x01551488
float kLimbScaleMax = 1.4f;         // 0x0155148c
float kDeltaZScale = 0.814f;          // 0x01551490
float kDeltaZMax = 0.5f;            // 0x01551494
float kDeltaZWeightScale = 0.5f;    // 0x01551498
float kDeltaZAmplitude = 0.04f;      // 0x0155149c
float kLimbRatioGain = 0.2f;        // 0x01550a10
float kDeltaZMin = 0.0f;            // 0x0166c67c
double kCurveBiasExponent = 0.0;   // 0x0166c7d0
u8 gEnableLimbScaleA = 1;     // 0x01551254
u8 gEnableLimbScaleB = 1;     // 0x01551255
u8 gEnableGaitBend = 1;       // 0x01551256
extern float DAT_01551258;          // 0x01551258 (1e-12)
float kBendBlendScale = 1.2f;       // 0x01551508
float kHermiteRange = 2.5f;         // 0x0155150c
float kLateralScaleB = 1.2f;        // 0x01551510 (1.2)
float kDampRangeB = 2.5f;           // 0x01551514 (2.5)
float kLateralScaleA = 1.2f;        // 0x01551518 (1.2)
float kDampRangeA = 2.5f;           // 0x0155151c (2.5)
extern "C" float kExtentScale;          // 0x015514e0 (1.0)
char gForceFullDamping = 0;     // 0x0166c6b0
char gFreezeSpin = 0;           // 0x0166c6b1
const float kLargePos = 1e+06f;       // 0x014479b4 (1000000.0f)
const float kLargeNeg = -1e+06f;       // 0x013ef654 (-1000000.0f)
float kBlendFilterAlpha = 0.8f;     // 0x015514a0 (0.8f)
float kHalfScale = 0.5f;            // 0x015514a4 (0.5f)
float kTurnReduction = 0.9f;        // 0x015514a8 (0.9f)
float kSolverFilter = 0.8f;         // 0x015514ac (0.8f)
float kSolverFadeBias = -2.0f;      // 0x015514b0 (-2.0f)
float kSolverFadeEnd = 10.0f;       // 0x015514b4 (10.0f)
float kSolverFadeStart = 2.5f;      // 0x015514b8 (2.5f)
extern const float kSpinMax_01447a30 = 1.3962635f; // 0x01447a30
extern const float kSpinMin_01447a34 = 0.34906587f; // 0x01447a34

float __cdecl SmoothStep5(float value, float inMin, float inMax, float outMin, float outMax); // 0x009cdbe0
float __cdecl WrapAngle(float x, float period);                                                // 0x009b3c10
float* __cdecl Matrix33ToEuler(float* out, const float* m);                                    // 0x009cda70
float* __cdecl Matrix33ToEuler_009cda70(float* out, const float* m);                           // 0x009cda70
extern "C" void* FUN_009d9ce0(void* a, void* b, void* c) throw(...);                            // 0x009d9ce0 (C spelling in SmallFunctions3.cpp)
static __declspec(noinline) void BlendStyleWeights(float* dst, int n, const float* a, const float* b, float t);  // 0x009ce430
void  __cdecl RenormStyleWeights(float* e, int n);                                             // 0x009ce560
// Stand-in for RenormStyleWeights 0x009ce560 (defined below, built at link time): retail passes the
// weights in eax and their count in edi, which cl only does for a static function it can see.
static __declspec(noinline) void FUN_009ce560(float* e, int n)
{
    e[0] = 1.0f;
    for (int i = 1; i < n; ++i)
        e[0] -= e[i];
}

namespace nSPCreatureAnim {
float biasedSigmoid(float value, float inMin, float inMax, float outMin, float outMax, float exponent); // 0x009cdce0
float GetAnimationBlend(int body);                                                                     // 0x009b33f0
struct Solver {                       // defined in SPCreatureAnim/creature.cpp
    float DistX(float k, int i0, int i1);  // 0x009b5080
    float DistY(float k, int i0, int i1);  // 0x009b5100
    float SqX(float k, int i0, int i1);    // 0x009b5180
    float SqY(float k, int i0, int i1);    // 0x009b51c0
};
static inline float clampf(float v, float lo, float hi)
{
    return v < lo ? lo : (v > hi ? hi : v);
}
}  // namespace nSPCreatureAnim

static __forceinline float Sqrt(float x) { return static_cast<float>(sqrt(static_cast<double>(x))); }
static __forceinline float Sin(float x) { return static_cast<float>(sin(static_cast<double>(x))); }
static __forceinline float Cos(float x) { return static_cast<float>(cos(static_cast<double>(x))); }
static __forceinline float Atan2(float y, float x) { return static_cast<float>(atan2(static_cast<double>(y), static_cast<double>(x))); }

// Component access by value; with it a 3-D distance keeps x on the x87 stack and passes y and z through SSE.
inline float GetX(const rw::math::fpu::Vector3Template<float, 0>& v) { return v.x; }
inline float GetY(const rw::math::fpu::Vector3Template<float, 0>& v) { return v.y; }
inline float GetZ(const rw::math::fpu::Vector3Template<float, 0>& v) { return v.z; }
inline float DotXYZ(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b)
{
    return GetX(a) * GetX(b) + GetY(a) * GetY(b) + GetZ(a) * GetZ(b);
}
inline float LengthXYZ(const rw::math::fpu::Vector3Template<float, 0>& v) { return Sqrt(DotXYZ(v, v)); }
inline float DistanceXYZ(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b)
{
    return LengthXYZ(a - b);
}

static __declspec(noinline) float Sign(float x)  // 0x009cddc0
{
    if (1e-6f > x) return -1.0f;
    if (x > 1e-6f) return 1.0f;
    return 0.0f;
}

// @ 0x009cdb20
static __declspec(noinline) float Bias(float a, float b)
{
    float res;
    double p;
    if (fabsf(b) < 1.0f) {
        res = (a * b - b + 1.0f) * a;
    } else if (0.0f > b) {
        p = 1.0 - pow(static_cast<double>(1.0f - a), pow(2.0, static_cast<double>(-b)));
        res = static_cast<float>(p);
    } else {
        p = pow(static_cast<double>(a), pow(2.0, static_cast<double>(b)));
        res = static_cast<float>(p);
    }
    if (!(res > 0.0f)) return 0.0f;
    if (res > 1.0f) return 1.0f;
    return res;
}

template <class T> static inline const T& MaxRef(const T& a, const T& b) { return (a < b) ? b : a; }

static __forceinline float EasePhase(float x)
{
    if (fabs(x) < 1.0f)
        return x + 1.0f;
    if (x < 0.0f)
        return 0.0f;
    return static_cast<float>(pow(2.0, static_cast<double>(x)));
}

// @ 0x009ce010
static __declspec(noinline) void RotateQuatZ(Vec4f* q, float angle)
{
    Vec4f rot;
    rot.x = 0.0f;
    rot.y = 0.0f;
    rot.z = sinf(angle * 0.5f);
    rot.w = cosf(angle * 0.5f);
    Vec4f r;
    r.x = q->x * rot.w + q->w * rot.x - q->z * rot.y + q->y * rot.z;
    r.y = q->y * rot.w + q->z * rot.x + q->w * rot.y - q->x * rot.z;
    r.z = q->z * rot.w - q->y * rot.x + q->w * rot.z + q->x * rot.y;
    r.w = q->w * rot.w - q->x * rot.x - q->y * rot.y - q->z * rot.z;
    q->x = r.x;
    q->y = r.y;
    q->z = r.z;
    q->w = r.w;
}

static float SignThreshold(float v)
{
    if (kEpsilonSmall <= v) {
        if (v <= kEpsilonSmall) return kZeroFloat;
        return DAT_01485720;
    }
    return kNegOneFloat;
}

#include "nSPCreatureAnim/GaitDynamics.h"
using namespace nSPCreatureAnim;

// The retail bulk-copy routine at 0x009ce790 is defined below in this file under its
// C spelling. Give the C++ copy operations declared in GaitDynamics.h a definition
// that forwards to that same routine, so both spellings name one function.
extern "C" int __fastcall FUN_009ce790(char* self, int edx_unused, int a4);  // 0x009ce790

namespace nSPCreatureAnim {
__declspec(noinline) RetailDynamicsFoot::RetailDynamicsFoot(const RetailDynamicsFoot& src)
{
    FUN_009ce790((char*)this, 0, (int)&src);
}
__declspec(noinline) RetailDynamicsFoot& RetailDynamicsFoot::operator=(const RetailDynamicsFoot& src)
{
    FUN_009ce790((char*)this, 0, (int)&src);
    return *this;
}
__declspec(noinline) TElem::TElem(const TElem& src)
{
    FUN_009ce790((char*)this, 0, (int)&src);
}
// TElem::Init is the retail-layout spelling of RetailDynamicsFoot::InitFoot (0x009cddf0).
// Give it a definition that forwards to the same real function, so the byte-exact
// TOwner::AddElem call keeps its original shape and the object names the real routine.
__declspec(noinline) void TElem::Init(void* a, GaitVector3 p, GaitVector4 q)
{
    ((RetailDynamicsFoot*)this)->InitFoot((RetailCreatureInstance*)a,
        p.x, p.y, p.z, q.x, q.y, q.z, q.w);
}
}  // namespace nSPCreatureAnim

inline float ExtentSrc::GetMaxExtentInline() const
{
    float a = static_cast<float>(fabs(static_cast<double>(f64))) * kExtentScale;
    float b = static_cast<float>(sqrt(static_cast<double>(f4c * f4c + f50 * f50 + f54 * f54)));
    return MaxRef(b, a);
}

// ---- declarations shared with the gait step machinery (from _at_009d0000.cpp) ----
#include <stddef.h>
#include "assign_trivial_vector.h"
extern const float g_1485378;   // 0x01485378  0.0f
extern const float g_14479b0;   // 0x014479b0  1e-6f
extern const float g_1471064;   // 0x01471064  0.5f
extern const float g_13ec488;   // 0x013ec488 -0.5f
extern "C" const float DAT_013f89bc;   // 0x013f89bc  1e-5f
extern const float g_15514e4;   // 0x015514e4  1.0f
extern const float g_1551524;   // 0x01551524  0.1f
struct Q4 { float x, y, z, w; };
struct Obj48
{
    u8     pad00[8];
    float  f08;            // +0x08
    float  f0c;            // +0x0c
    u8     pad10[0x24 - 0x10];
    void*  o24;            // +0x24
    u8     pad28[0x80 - 0x28];
    float  f80;            // +0x80
};
struct Obj2_s009d_5600
{
    u8 raw[0x1700];
};
struct Ent
{
    u8     pad00[0x24];
    Q4     v24;            // +0x24
    u8     pad34[0x48 - 0x34];
    Obj48* o48;            // +0x48
    u8     pad4c[0x58 - 0x4c];
    int    o58;            // +0x58
    u8     o5c;            // +0x5c
    u8     o5d;            // +0x5d
    u8     pad5e[2];
    float  f60;            // +0x60
    void*  o64;            // +0x64
    void*  o68;            // +0x68
    float  f6c;            // +0x6c
    u8     pad70[8];
    float  f78;            // +0x78
    float  f7c;            // +0x7c
    float  f80;            // +0x80
    float  f84;            // +0x84
    Q4     q88;            // +0x88
    float  f98;            // +0x98
    float  f9c;            // +0x9c
    float  fa0;            // +0xa0
    float  fa4;            // +0xa4
    float  fa8;            // +0xa8
    float  fac;            // +0xac
    float  fb0;            // +0xb0
    float  fb4;            // +0xb4
    u8     padb8[4];
    int*   o_bc;           // +0xbc
    u8     padc0[8];
    Obj2_s009d_5600*  o_c8;           // +0xc8
    u8     padcc[4];
    float  fd0;            // +0xd0
    float  fd4;            // +0xd4
    float  fd8;            // +0xd8
    float  fdc;            // +0xdc
    u8     pade0[8];
    float  fe8;            // +0xe8
    u8     padec[4];
    float  ff0;            // +0xf0
    u8     padf4[4];
    float  ff8;            // +0xf8
    u8     padfc[4];
    float  f100;           // +0x100
    float  f104;           // +0x104

    void  Fn5f10(Ent* p, float spinRate, nSPCreatureAnim::Vec3Copy_009cfa90 velocity); // 0x009d5f10
    float Fn62a0(float d);                                                // 0x009d62a0

    // Collaborators (bodies live in other translation units of the original).
    void  FnCeec0(float* out, float v);                                   // 0x009ceec0
    void  FnCf080(Ent* p, float a, float b);                              // 0x009cf080
    void  Fn49b0(Ent* p, float a, float b);                               // 0x009d49b0
};
extern const float g_1447a38;    // 1.6651092f
static float g_166c7d4 = -13.81551075f;  // exp clamp threshold (0x0166c7d4 = logf(1e-6f))
extern int         g_15509f0;
#define GAIT_NAME "Anim/gait/untagged"
#define GAIT_ALLOC(n) operator new((n), GAIT_NAME, 0, 0, EASTL_FILE, 0xd1)
struct SA_s009d_63e0 {
    float f00, f04, f08;    // +0x00, +0x04, +0x08
    char  pad0c[0x18];
    float f24, f28, f2c, f30;   // +0x24 .. +0x30
    char  pad34[0x24];
    int   i58;          // +0x58
    char  pad5c[0x1c];
    float f78;          // +0x78
    float f7c;          // +0x7c
    float f80;          // +0x80
    char  pad84[0x28];
    float fac;          // +0xac
    char  padB0[0x14];
    int   iC4;          // +0xc4
    int   iC8;          // +0xc8  (phase/group object pointer)
    char  padCc[0x10];
    float fdc;          // +0xdc
    char  padE0[0x20];
    float f100;         // +0x100
    float f104;         // +0x104

    SA_s009d_63e0(const SA_s009d_63e0& o) { FUN_009ce790((SA_s009d_63e0*)&o); }
    SA_s009d_63e0& operator=(const SA_s009d_63e0& o) { FUN_009ce790((SA_s009d_63e0*)&o); return *this; }
    void FUN_009ce790(SA_s009d_63e0* src);  // 0x009ce790 (SA::FUN_009ce790)
};
struct Vec38 {
    char* b;
    char* e;
    char* c;
    Vec38* DoAllocate(unsigned n, void* a);      // 0x009d6a10
};
struct VecU32 {
    u32* b;
    u32* e;
    u32* c;
    void DoInsertValue(u32* pos, const u32& v);  // 0x009d6ef0
};
struct Host40_s009d_63e0 {                      // 0x30-byte element of Anim::p38
};
void  __cdecl FUN_009c0860(void* a);
extern const float g_01550b24, g_01550b28, g_01550b2c, g_01550b30, g_01550b34, g_01550b38, g_01550b3c;
extern const float g_01550b44, g_01550b48, g_01550b4c, g_01550b50, g_01550b54, g_01550b58, g_01550b5c;
extern const float g_01550b60, g_01550b64, g_01550b68, DAT_01471064;  // 0x01471064
extern const float g_0166c024, g_0166c028, g_0166c02c, g_0166c038, g_0166c03c, g_0166c040, g_0166c044;
extern const float g_01485720;   // 0x01485720 = 1.0f  (used by FUN_009d75b0)
static inline void FreeArr(void* p)
{
    if (p && ((int*)p)[-1])
        operator delete[](p);
}
struct Item;
struct PtrVec {
    u32* b;
    u32* e;
    u32* c;
    u32 alloc;
    u32* AllocateAndCopy(u32 n, u32* first, u32* last); // 0x009d7560
    __declspec(noalias) void DoAllocateN(u32 n, void* a); // 0x9d69b0
    u32& operator[](int i) { return b[i]; }
    PtrVec& Assign(const PtrVec& o);                    // 0x9d7bb0 operator= (named so the checker finds it)
};
struct Item {
    u32 key;
    PtrVec v;
    u32 pad14;
    float f18, f1c, f20;
    uint8_t b24;
    float f28, f2c, f30, f34;
    Item& operator=(const Item& o);                     // 0x9d7e50
    Item(const Item& o);                                // 0x9d7dd0
};
struct ItemVec {
    Item* b;
    Item* e;
    Item* c;
    u32 alloc;
    ItemVec* CopyInit(ItemVec* src);                    // 0x9d86c0
    void DestroyRange(Item* first, Item* last);         // 0x9c15f0
};
struct FloatVec {
    int* b;
    int* e;
    int* c;
    u32 alloc;
    u32 pad;
    FloatVec& operator=(const FloatVec& o);             // 0x0050d4e0
};
struct S;
struct Owner {
    char pad0[0x24];
    char* arr;        // array of 0x108-byte elements
};
struct S {
    u32 w0[4];
    float wf[14];
    Owner* owner;
    ItemVec items;
    u32 itemsPad;
    float w1[22];
    u32 hw;
    FloatVec idx;
    float w2[13];
    S(const S& o);                      // 0x9d8720
    S& operator=(const S& o);           // 0x9d9620
    ~S()
    {
        FreeArr(idx.b);
        items.DestroyRange(items.b, items.e);
        FreeArr(items.b);
    }
};
struct LessIdx { bool operator()(S a, S b); };    // 0x9d7840
struct LessWord { bool operator()(S a, S b); };   // 0x9d7920
template <class T> static inline T& at(void* p, int off) { return *(T*)((char*)p + off); }
struct GaitElemInit {
    char raw[0x108];
    GaitElemInit* Init();
};
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

// ============================================================================
// Function definitions
// ============================================================================

__forceinline cSPVector3 ScaleBy(const Vec3f& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
__forceinline cSPVector3 Plus(Vec3f a, Vec3f b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline cSPVector3 Minus(Vec3f a, Vec3f b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// The badness calculators of the joint types 1, 2 and 3.
class C_005a8580 : public SP::cISPEditorBadnessCalculator {
 public:
  C_005a8580();  // 0x005a8580
  uint8_t mBody[0x78 - 4];
};
class C_005a8e30 : public SP::cISPEditorBadnessCalculator {
 public:
  C_005a8e30();  // 0x005a8e30
  uint8_t mBody[0x78 - 4];
};
class C_005a7890 : public SP::cISPEditorBadnessCalculator {
 public:
  C_005a7890();  // 0x005a7890
  uint8_t mBody[0x78 - 4];
};

// @ 0x005adb00
namespace SP {
void cSPEditorManipulationLimb::ClearSymmetricHighlights()
{
  if (mSymmetricLimbStructure) {
    ClearHighlights(&mHighlightJoints);
    ClearHighlights(&mSymmetricHighlightJoints);
  }
}
}  // namespace SP

// @ 0x005adb20
namespace SP {
bool cSPEditorManipulationLimb::OnMouseUp(int button, float x, float y, int modifiers)
{
  EditorAutoRef<EditorBlock> block(mBlock);
  EditorVec3 origin, direction;
  ((EditorApp*)App())->GetViewer()->GetWorldRayFromScreenCoords(mX, mY, (cSPVector3*)&(origin), (cSPVector3*)&(direction));
  EditorBlock* rootBlock = mLimbStructure->GetRootBlock();
  EditorBlock* eventBlock = mLimbStructure->GetEndBlock();
  if (!eventBlock)
    eventBlock = mBlock;
  if (mChangedObject) {
    if (mOriginalParent) {
      if (mBlock->mpParent) {
        EditorAutoRef<EditorAnimatedEventInfo> info(new ("Editor", 0, 0, 0, 0) EditorAnimatedEventInfo());
        PostAnimatedEvent(info, eventBlock, eventBlock == 0 ? 0 : eventBlock->mEditorModel,
                          SP::cSPEditorAnimatedEventInfo::kEventBlockMoved);
      } else {
        EditorAutoRef<EditorAnimatedEventInfo> info(new ("Editor", 0, 0, 0, 0) EditorAnimatedEventInfo());
        PostAnimatedEvent(info, eventBlock, eventBlock == 0 ? 0 : eventBlock->mEditorModel,
                          SP::cSPEditorAnimatedEventInfo::kEventBlockRemoved);
      }
    } else if (mBlock->mpParent) {
      EditorAutoRef<EditorAnimatedEventInfo> info(new ("Editor", 0, 0, 0, 0) EditorAnimatedEventInfo());
      PostAnimatedEvent(info, eventBlock, eventBlock == 0 ? 0 : eventBlock->mEditorModel,
                        SP::cSPEditorAnimatedEventInfo::kEventBlockAdded);
    }
  }
  mLimbStructure->Rebuild();
  ((SP::cSPEditorLimbStructure_s0048_8600*)mLimbStructure)->UpdateSymmetry();
  if (mSymmetricLimbStructure) {
    mSymmetricLimbStructure->Rebuild();
    ((SP::cSPEditorLimbStructure_s0048_8600*)mSymmetricLimbStructure)->UpdateSymmetry();
  }
  if (mMirrorLimbStructure) {
    mMirrorLimbStructure->Rebuild();
    ((SP::cSPEditorLimbStructure_s0048_8600*)mMirrorLimbStructure)->UpdateSymmetry();
  }
  mBlock->OnManipulationEnd();
  EditorUtils::SetSymmetricBlocksUIState(rootBlock, 0, 0);
  UpdateSkin(mBlock->mEditorModel, mSkin);
  EditorUtils::DeleteInvalidBlocks(block, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()));
  cSPEditorBlockPart* part = mBlock->mpPart;
  if (part)
    part->SetState(3, 1);
  if (mBlock->IsPinned())
    RefreshBlock(mBlock);
  return true;
}
}  // namespace SP

// @ 0x005addb0
namespace SP {
float cSPEditorManipulationLimb::GetMaxLimbPlacementHeight()
{
  EditorBoundingBox box;
  mBlock->mEditorModel->GetBoundingBox(box, true);
  return mBlock->mEditorModel->GetHeight() * 0.95f;
}
}  // namespace SP

// @ 0x005addf0
namespace SP {
void cSPEditorManipulationLimb::UpdateSymmetricJointPositions()
{
  int i = 0;
  int count = mManipulatingJoints.size();
  for (; i < count; i++) {
    EditorLimbJoint* joint = mManipulatingJoints[i];
    EditorBlock* symmetricBlock = joint->mJointBlock->mSymmetricBlock;
    int symCount = mSymmetricJoints.size();
    for (int j = 0; j < symCount; j++) {
      EditorLimbJoint* symJoint = mSymmetricJoints[j];
      if (symmetricBlock == symJoint->mJointBlock)
        symJoint->mTargetPosition = MirrorPosition(joint->mTargetPosition);
    }
    if (joint->mUpperJoint && joint->mUpperJoint->mJointBlock && joint->mUpperJoint->mJointBlock->mSymmetricBlock) {
      EditorLimbStructure* other = mMirrorLimbStructure ? mMirrorLimbStructure : mSymmetricLimbStructure;
      if (other) {
        EditorLimbJoint* symUpper = ((EditorLimbJoint*)((SP::cSPEditorLimbStructure_s0048_a4e0*)other)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)joint->mUpperJoint->mJointBlock->mSymmetricBlock));
        if (symUpper) {
          EditorVec3 pos = MirrorPosition(joint->mTargetPosition);
          unsigned int n = symUpper->mLowerJoints.usize();
          for (unsigned int k = 0; k < n; k++)
            symUpper->mLowerJoints[k]->mTargetPosition = pos;
        }
      }
    }
  }
}
}  // namespace SP

// @ 0x005adf10
namespace SP {
void cSPEditorManipulationLimb::CopyJointsToSymmetricLimbs()
{
  if (mSymmetricLimbStructure) {
    int count = mAllJoints.size();
    for (int i = 0; i < count; i++) {
      EditorLimbJoint* joint = mAllJoints[i];
      if (joint->mUpperJoint) {
        EditorBlock* symmetricBlock = joint->mUpperJoint->mJointBlock->mSymmetricBlock;
        EditorLimbJoint* sym = ((EditorLimbJoint*)((SP::cSPEditorLimbStructure_s0048_a4e0*)mSymmetricLimbStructure)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)symmetricBlock));
        if (sym)
          ((SP::cSPEditorLimbJoint_s0048_6910*)sym)->F_487290((SP::cSPEditorLimbJoint_s0048_6910*)joint);
      }
    }
    count = mAllSymmetricJoints.size();
    for (int i = 0; i < count; i++) {
      EditorLimbJoint* joint = mAllSymmetricJoints[i];
      if (joint->mUpperJoint) {
        EditorBlock* symmetricBlock = joint->mUpperJoint->mJointBlock->mSymmetricBlock;
        EditorLimbJoint* sym = ((EditorLimbJoint*)((SP::cSPEditorLimbStructure_s0048_a4e0*)mLimbStructure)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)symmetricBlock));
        if (sym)
          ((SP::cSPEditorLimbJoint_s0048_6910*)sym)->F_487290((SP::cSPEditorLimbJoint_s0048_6910*)joint);
      }
    }
  }
}
}  // namespace SP

// @ 0x005adfd0
namespace SP {
void cSPEditorJointMirror::Mirror(EditorLimbJoint* joint)
{
  if (joint->mJointBlock->mSymmetricBlock) {
    EditorLimbJoint* sym = ((EditorLimbJoint*)((SP::cSPEditorLimbStructure_s0048_a4e0*)mpTarget)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)joint->mJointBlock->mSymmetricBlock));
    sym->mTargetPosition = MirrorPosition(joint->mTargetPosition);
  } else if (joint->mUpperJoint && joint->mUpperJoint->mJointBlock && joint->mUpperJoint->mJointBlock->mSymmetricBlock) {
    EditorLimbJoint* symUpper = ((EditorLimbJoint*)((SP::cSPEditorLimbStructure_s0048_a4e0*)mpTarget)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)joint->mUpperJoint->mJointBlock->mSymmetricBlock));
    if (symUpper) {
      EditorVec3 pos = MirrorPosition(joint->mTargetPosition);
      unsigned int n = symUpper->mLowerJoints.usize();
      for (unsigned int k = 0; k < n; k++)
        symUpper->mLowerJoints[k]->mTargetPosition = pos;
    }
  }
  unsigned int count = joint->mLowerJoints.usize();
  for (unsigned int i = 0; i < count; i++)
    Mirror(joint->mLowerJoints[i]);
}
}  // namespace SP

// @ 0x005ae0b0
namespace SP {
bool cSPEditorManipulationLimb::DoOnMouseMove(float x, float y, int modifiers)
{
  mX = x;
  mModifiers = modifiers;
  mY = y;
  if (mBlock->mFlags.test(35) && !mBlock->mFlags.test(51)) {
    mBlock->SetFlag(0x23, false);
    mBlock->SetFlag(0x33, true);
  }
  return true;
}
}  // namespace SP

// @ 0x005ae120
namespace SP {
void cSPEditorManipulationLimb::Shutdown()
{
  if (mLimbStructure) {
    ((SP::cSPEditorLimbStructure_s0048_8600*)mLimbStructure)->Clear();
    delete mLimbStructure;
    mLimbStructure = 0;
  }
  if (mSymmetricLimbStructure) {
    ((SP::cSPEditorLimbStructure_s0048_8600*)mSymmetricLimbStructure)->Clear();
    delete mSymmetricLimbStructure;
    mSymmetricLimbStructure = 0;
  }
  if (mMirrorLimbStructure) {
    ((SP::cSPEditorLimbStructure_s0048_8600*)mMirrorLimbStructure)->Clear();
    delete mMirrorLimbStructure;
    mMirrorLimbStructure = 0;
  }
}
}  // namespace SP

// @ 0x005ae1b0
namespace SP {
cSPEditorManipulationLimb::~cSPEditorManipulationLimb()
{}
}  // namespace SP

// @ 0x005ae300
namespace SP {
void cSPEditorManipulationLimb::RecalculateLimbMissPlane()
{
  mLimbMissPlanePosition = mLimbStructure->GetRootBlock()->mPosition;
  float minHeight = ((::D_0048bca0*)mLimbStructure)->FUN_0048bca0();
  EditorBoundingBox box;
  mBlock->mEditorModel->GetBoundingBox(box, true);
  float maxHeight = GetMaxLimbPlacementHeight();
  if (mLimbMissPlanePosition.z < minHeight)
    mLimbMissPlanePosition.z = minHeight;
  if (mLimbMissPlanePosition.z > maxHeight)
    mLimbMissPlanePosition.z = maxHeight;
  EditorVec3 cameraPosition, cameraDirection;
  ((EditorApp*)App())->GetViewer()->GetCameraLocationInfo((cSPVector3*)&(cameraPosition), (cSPVector3*)&(cameraDirection), 0, 0);
  EditorVec3 toCamera = -cameraDirection;
  const float& upZ = kSPEditorUpAxis.z;
  float t = fabsf(kSPEditorUpAxis.x * cameraDirection.x + kSPEditorUpAxis.y * cameraDirection.y + upZ * cameraDirection.z);
  mLimbMissPlaneNormal = toCamera + (kSPEditorUpAxis - toCamera) * t;
}
}  // namespace SP

// @ 0x005ae480
namespace SP {
bool cSPEditorManipulationLimb::DoOnMouseDown(int button, float x, float y, int modifiers)
{
  EditorAutoRef<EditorModel> model(mBlock->mEditorModel);
  mModifiers = modifiers;
  mX = x;
  mY = y;
  mOldX = x;
  mOldY = y;
  SetPileState(mLimbStructure->GetRootBlock(), ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()));
  if (mSymmetricLimbStructure)
    SetPileState(mSymmetricLimbStructure->GetRootBlock(), ((BlockRefVector*)((Preloader*)mSymmetricLimbStructure)->Self()));
  if (mMirrorLimbStructure)
    SetPileState(mMirrorLimbStructure->GetRootBlock(), ((BlockRefVector*)((Preloader*)mMirrorLimbStructure)->Self()));
  if (!model->IsUsingSymmetry())
    ReleaseRefs((RefObj_s004a_7c30*)(mLimbStructure->GetRootBlock()), (SocketUintVector*)(((BlockRefVector*)((Preloader*)mLimbStructure)->Self())));
  ((SP::cSPEditorLimbStructure_s0048_a4e0*)mLimbStructure)->SetUIState((int)(mBlock));
  mBlock->SetPartActive(mBlock->mpPart, true);
  mBlock->mpPart->SetState(2, 1);
  RecalculateLimbMissPlane();
  return true;
}
}  // namespace SP

// @ 0x005ae610
namespace SP {
cSPEditorManipulationLimb::cSPEditorManipulationLimb()
: mSkin(0),
      mLimbStructure(0),
      mBlock(0),
      mOriginalParent(0),
      mX(0.0f),
      mY(0.0f),
      mOldX(0.0f),
      mOldY(0.0f),
      mModifiers(0),
      mMouseOffset(0.0f, 0.0f, 0.0f),
      mOriginalMouseOffset(0.0f, 0.0f, 0.0f),
      mIsOutsideBounds(false) {
  mChangedObject = false;
}
}  // namespace SP

// @ 0x005ae750
namespace SP {
void cSPEditorManipulationLimb::RefreshJointLists()
{
  mAllJoints.clear();
  mLimbStructure->GetJoints(mAllJoints);
  if (mSymmetricLimbStructure) {
    mAllSymmetricJoints.clear();
    mSymmetricLimbStructure->GetJoints(mAllSymmetricJoints);
  }
  int count = mAllJoints.size();
  for (int i = 0; i < count; i++) {
    EditorLimbJoint* joint = mAllJoints[i];
    if (joint->mUpperJoint)
      joint->mUpperJoint->RemoveLowerJoint(joint);
  }
  count = mAllSymmetricJoints.size();
  for (int i = 0; i < count; i++) {
    EditorLimbJoint* joint = mAllSymmetricJoints[i];
    if (joint->mUpperJoint)
      joint->mUpperJoint->RemoveLowerJoint(joint);
  }
}
}  // namespace SP

// a - b, one component after the other
static inline EditorVec3 EditorDifference(const EditorVec3& a, const EditorVec3& b) {
  const float dx = a.x - b.x;
  const float dy = a.y - b.y;
  const float dz = a.z - b.z;
  return EditorVec3(dx, dy, dz);
}
// @ 0x005ae870
namespace SP {
void cSPEditorManipulationLimb::Init(cSPEditorHandle* handle, EditorBlock* block, cSPEditorSkinManager* skin,
                                     EditorVec3 mouseOffset, int modifiers)
{
  mSkin = skin;
  if (handle) {
    mBlock = (EditorBlock*)((::C_0047e6c0*)handle)->Get();
  } else if ((modifiers & 8) && !(modifiers & 2)) {
    mBlock = (EditorBlock*)EditorUtils::GetLimbRoot((cSPEditorBlock_s004a_5970*)block);
    mouseOffset += EditorDifference(mBlock->mPosition, block->mPosition);
  } else {
    mBlock = block;
  }

  mLimbStructure = (EditorLimbStructure*)new ("Editor", 0, 0, 0, 0) cSPEditorLimbStructure_s0048_8600();
  ((cSPEditorLimbStructure_s0048_8600*)mLimbStructure)->BuildLimb((cSPEditorBlock_s0048_8600*)mBlock, handle == 0, false);
  mMirrorLimbStructure = 0;
  if (mBlock->mSymmetricBlock) {
    mSymmetricLimbStructure = (EditorLimbStructure*)new ("Editor", 0, 0, 0, 0) cSPEditorLimbStructure_s0048_8600();
    ((cSPEditorLimbStructure_s0048_8600*)mSymmetricLimbStructure)->BuildLimb((cSPEditorBlock_s0048_8600*)mBlock->mSymmetricBlock, handle == 0, false);
  } else {
    mSymmetricLimbStructure = 0;
    if (handle && mBlock->mpParent && mBlock->mpParent->mSymmetricBlock) {
      mMirrorLimbStructure = (EditorLimbStructure*)new ("Editor", 0, 0, 0, 0) cSPEditorLimbStructure_s0048_8600();
      ((cSPEditorLimbStructure_s0048_8600*)mMirrorLimbStructure)->BuildLimb((cSPEditorBlock_s0048_8600*)mBlock->mpParent->mSymmetricBlock, false, false);
    }
  }

  EditorLimbJoint* joint = (EditorLimbJoint*)((cSPEditorLimbStructure_s0048_a4e0*)mLimbStructure)->FindJoint((cSPEditorBlock_s0048_a4e0*)mBlock);
  EditorLimbJoint* upperJoint = joint->mUpperJoint;
  if (upperJoint) {
    int count = upperJoint->mLowerJoints.size();
    for (int i = 0; i < count; i++)
      mManipulatingJoints.push_back(upperJoint->mLowerJoints[i]);
  } else {
    mManipulatingJoints.push_back(joint);
  }

  if (mSymmetricLimbStructure) {
    EditorBlock* symmetricBlock = mBlock->mSymmetricBlock;
    EditorLimbJoint* symmetricJoint = (EditorLimbJoint*)((cSPEditorLimbStructure_s0048_a4e0*)mSymmetricLimbStructure)->FindJoint((cSPEditorBlock_s0048_a4e0*)symmetricBlock);
    EditorLimbJoint* symmetricUpper = symmetricJoint->mUpperJoint;
    if (symmetricUpper) {
      int count = symmetricUpper->mLowerJoints.size();
      for (int i = 0; i < count; i++)
        mSymmetricJoints.push_back(symmetricUpper->mLowerJoints[i]);
    } else {
      mSymmetricJoints.push_back(symmetricJoint);
    }
  }

  if (mMirrorLimbStructure) {
    EditorBlock* mirrorBlock = mBlock->mpParent->mSymmetricBlock;
    EditorLimbJoint* mirrorJoint = (EditorLimbJoint*)((cSPEditorLimbStructure_s0048_a4e0*)mMirrorLimbStructure)->FindJoint((cSPEditorBlock_s0048_a4e0*)mirrorBlock);
    if (mirrorJoint) {
      int count = mirrorJoint->mLowerJoints.size();
      for (int i = 0; i < count; i++)
        mMirrorJoints.push_back(mirrorJoint->mLowerJoints[i]);
    }
  }

  if (handle) {
    switch (joint->mJointType) {
    case 0:
      mManipType = 0;
      break;
    case 1:
      mManipType = 1;
      mBadnessCalculator = new ("Editor", 0, 0, 0, 0) ::C_005a8580();
      break;
    case 5:
      mManipType = 5;
      break;
    case 4:
      mManipType = 4;
      break;
    case 3:
      mBadnessCalculator = new ("Editor", 0, 0, 0, 0) ::C_005a7890();
      // fall through
    default:
      mManipType = 3;
      break;
    case 2:
      mManipType = 2;
      mBadnessCalculator = new ("Editor", 0, 0, 0, 0) ::C_005a8e30();
      break;
    }
  } else if (((::m00435d40::Entity*)mBlock)->HasAnyBlockFlag()) {
    mManipType = 7;
  } else {
    mManipType = 6;
  }

  if (mBlock)
    mOriginalParent = mBlock->mpParent;
  mOriginalManipType = mManipType;
  mMouseOffset = mouseOffset;
  mOriginalMouseOffset = mouseOffset;
  mOriginalBlockPosition = mBlock->mPosition;
  ((cSPEditorLimbStructure_s0048_9530*)mLimbStructure)->Rebuild((::mig_0044f240::D_0044f240*)mBlock);
  if (mSymmetricLimbStructure)
    ((cSPEditorLimbStructure_s0048_9530*)mSymmetricLimbStructure)->Rebuild((::mig_0044f240::D_0044f240*)mBlock->mSymmetricBlock);
}
}  // namespace SP

// @ 0x005ae840
namespace SP {
cSPEditortLimbTry& cSPEditortLimbTry::operator=(const cSPEditortLimbTry& x)
{
  mLoc = x.mLoc;
  mBadness = x.mBadness;
  *(FloatVec*)&mDebugVals = *(const FloatVec*)&x.mDebugVals;
  return *this;
}

// @ 0x005aed80
cSPEditortLimbTry cSPEditorManipulationLimb::PickOptimalPointOnLine(EditorLimbJoint* joint, EditorVec3 lineStart, EditorVec3 lineEnd,
                                                                    int numTries, cSPEditortLimbTry* tries, cSPEditortLimbTry* worstTry,
                                                                    int* bestIndex)
{
  int best = -1;
  int worst = -1;
  if (mBadnessCalculator) {
    cSPVector3 rayStart, rayDirection;
    ((EditorApp*)App())->GetViewer()->GetWorldRayFromScreenCoords(mX, mY, &rayStart, &rayDirection);

    int start = 0;
    const float startSide = lineStart.x < 0.0f ? -1.0f : 1.0f;
    const float endSide = lineEnd.x < 0.0f ? -1.0f : 1.0f;
    const bool crosses = startSide != endSide ? true : joint->mJointBlock->mFlags.test(15);
    if (crosses) {
      // The line crosses the symmetry plane: try the crossing first.
      const cSPVector3 line = Minus(lineEnd, lineStart);
      const float length = Sqrt(line.z * line.z + line.y * line.y + line.x * line.x);
      const cSPVector3 unit = ScaleBy(line, 1.0f / length);
      const float t = -(lineStart.x / unit.x);
      tries[0].mLoc = Plus(lineStart, ScaleBy(unit, t));
      tries[0].mBadness = mBadnessCalculator->CalculateBadness(joint, tries[0].mLoc, rayStart, (const cSPVector3&)unit);
      best = 0;
      worst = 0;
      start = 1;
    }
    for (int i = start; i < numTries; ++i) {
      const float t = float(i - start) / float(numTries - start - 1);
      cSPEditortLimbTry& current = tries[i];
      current.mLoc = Plus(lineEnd, ScaleBy(Minus(lineStart, lineEnd), t));
      const float badness = mBadnessCalculator->CalculateBadness(joint, current.mLoc, rayStart, rayDirection);
      current.mBadness = badness;
      if (best == -1 || tries[best].mBadness > badness)
        best = i;
      if (worst == -1 || badness > tries[worst].mBadness)
        worst = i;
    }
  }
  *bestIndex = best;
  *worstTry = tries[worst];
  return tries[best];
}
}  // namespace SP

// @ 0x005af1c0
void HighlightVec::Clear()
{
    SP::cSPEditorHighlight* first = mBegin;
    SP::cSPEditorHighlight* last  = mEnd;
    FUN_005ae5d0(last, last, first);   // Copy the empty tail range to begin.
    mEnd += -(last - first);
}

// @ 0x005af200
namespace SP {
void cSPEditorManipulationLimb::Update(float deltaTime)
{
  if (!mBlock || !mBlock->mEditorModel)
    return;
  if (mX == mOldX && mY == mOldY)
    return;

  EditorModel* model = mBlock->mEditorModel;
  mIsStacking = false;
  if (!mChangedObject)
    mChangedObject = true;
  mOldX = mX;
  mOldY = mY;

  EditorVec3 origin, direction;
  ((EditorApp*)App())->GetViewer()->GetWorldRayFromScreenCoords(mX, mY, (cSPVector3*)&(origin), (cSPVector3*)&(direction));
  float minOffset = model->GetSize() * 0.05f;

  // Dragging a whole limb across the symmetry plane: flip the ray to the block's side.
  if (mManipType == 7 || mManipType == 6) {
    if (fabsf(EditorDot(direction, kSPEditorForwardAxis)) < 0.8f && EditorLength(mMouseOffset) > minOffset) {
      float blockSide = Sign1(mBlock->mPosition.x);
      float raySide = Sign1(origin.x);
      if (blockSide != raySide) {
        direction = direction * -1.0f;
        float dist = EditorLength(origin) + EditorLength(origin);
        origin = origin - direction * dist;
      }
    }
  }
  origin = origin + mMouseOffset;

  bool usingSymmetry = model->IsUsingSymmetry();
  ((SP::cSPEditorLimbStructure_s0048_8600*)mLimbStructure)->Refresh(true);
  if (mSymmetricLimbStructure)
    ((SP::cSPEditorLimbStructure_s0048_8600*)mSymmetricLimbStructure)->Refresh(true);
  if (mMirrorLimbStructure)
    ((SP::cSPEditorLimbStructure_s0048_8600*)mMirrorLimbStructure)->Refresh(true);
  HighlightVector* highlights = HighlightsView();
  HighlightVector* symHighlights = SymHighlightsView();
  ((HighlightVec*)highlights)->Clear();
  ((HighlightVec*)symHighlights)->Clear();
  BuildHighlights(mLimbStructure->GetRootBlock(), highlights, true);
  if (mSymmetricLimbStructure)
    BuildHighlights(mSymmetricLimbStructure->GetRootBlock(), symHighlights, true);
  if (mMirrorLimbStructure)
    BuildHighlights(mMirrorLimbStructure->GetRootBlock(), symHighlights, true);

  int oldSign = mManipulatingJoints[0]->SignFromBlock(true);

  switch (mManipType) {
    case 0: {
      // Limb root sliding over the body.
      EditorLimbJoint* joint = ((EditorLimbJoint*)((SP::cSPEditorLimbStructure_s0048_a4e0*)mLimbStructure)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)mBlock));
      float t;
      {
        EditorPlane groundPlane(kSPEditorUpAxis, kSPEditorOrigin);
        if (!IntersectRayPlane(&origin, &direction, &groundPlane, &t))
          return;
      }
      EditorVec3 planePos = GetLimbPlanePosition(mBlock);
      float s = (planePos.z - origin.z) / direction.z;
      EditorVec3 hit = origin + direction * s;
      float x = hit.x;
      if (mBlock->mFlags.test(15) && usingSymmetry) {
        EditorPlane sidePlane(kSPEditorRightAxis, kSPEditorOrigin);
        if (IntersectRayPlane(&origin, &direction, &sidePlane, &t)) {
          EditorVec3 center = origin + direction * t;
          const EditorVec3& pos = mBlock->mPosition;
          float toCenter = EditorLength(center - pos);
          if (toCenter < EditorLength(EditorVec3(-hit.x, hit.y, hit.z) - pos) && toCenter < EditorLength(hit - pos))
            x = 0.0f;
        }
      }
      joint->SetTargetPosition(EditorVec3(x, hit.y, hit.z));
      bool pinned = mBlock->IsPinned();
      if (!mLimbStructure->ClampJoints(&mManipulatingJoints))
        mLimbStructure->ResolveJoints(&mManipulatingJoints);
      bool blocked = mLimbStructure->CheckJoints(&mManipulatingJoints);
      UpdateSymmetricJointPositions();
      int newSign = joint->GetSign(true);
      bool signChanged = false;
      if (!pinned && AdjacentDir(oldSign, newSign, false)) {
        RefreshJointLists();
        mLimbStructure->RefreshTargets(&mManipulatingJoints, false);
        if (mSymmetricLimbStructure)
          mSymmetricLimbStructure->RefreshTargets(&mSymmetricJoints, true);
        CopyJointsToSymmetricLimbs();
        signChanged = true;
      }
      mLimbStructure->MoveJoint(joint, joint->mTargetPosition);
      ((::EditorLimbStructure_s0048_b1c0*)mLimbStructure)->UpdatePositions();
      bool tooLong = mLimbStructure->UpdateAllLengths(false);
      if (mSymmetricLimbStructure) {
        EditorLimbJoint* symJoint = ((EditorLimbJoint*)((SP::cSPEditorLimbStructure_s0048_a4e0*)mSymmetricLimbStructure)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)mBlock->mSymmetricBlock));
        mSymmetricLimbStructure->MoveJoint(symJoint, MirrorPosition(joint->mTargetPosition));
        ((::EditorLimbStructure_s0048_b1c0*)mSymmetricLimbStructure)->UpdatePositions();
        mSymmetricLimbStructure->UpdateAllLengths(false);
      }
      SetOutsideBounds(tooLong || blocked);
      mLimbStructure->SetFeetTargets(false);
      ((::EditorLimbStructure_s0048_9cd0*)mLimbStructure)->UpdateBlocks();
      ((SP::cSPEditorLimbStructure_s0048_a4e0*)mLimbStructure)->UpdateSymmetryModels(0, 0);
      if (mSymmetricLimbStructure) {
        mSymmetricLimbStructure->SetFeetTargets(false);
        ((::EditorLimbStructure_s0048_9cd0*)mSymmetricLimbStructure)->UpdateBlocks();
        ((SP::cSPEditorLimbStructure_s0048_a4e0*)mSymmetricLimbStructure)->UpdateSymmetryModels(0, 0);
      }
      if (signChanged) {
        ClearSymmetricHighlights();
      } else {
        RefreshHighlights(highlights);
        RefreshHighlights(symHighlights);
      }
      FinishUpdate();
      UpdateSkin(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), mIsStacking, mSkin, 0, 0, 1, 1);
      return;
    }

    case 7:
      // Whole limb from its root: only with the modifier, or when the root block itself is dragged.
      if (!(mModifiers & 2) && mBlock != mLimbStructure->GetRootBlock())
        return;
      // fall through
    case 6: {
      EditorBlock* parent = mBlock->mpParent;
      if (parent && !parent->mFlags.test(7) && !(mModifiers & 2))
        return;
      oldSign = mManipulatingJoints[0]->GetSign(true);
      EditorMatrix3 orientation;
      ((rw::math::fpu::Matrix33Template<float, 0>*)&orientation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(mBlock->mOrientation)));
      EditorVec3 stackPos, stackNormal, blockPos;
      EditorBlock* stackTarget = PickStackTarget(mBlock, origin, direction, SkinRef(mSkin), &stackPos, &stackNormal,
                                                 ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()));
      EditorBlock* hitBlock = PickBlock(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), origin, direction, &blockPos);
      bool placed = false;
      bool useBlock = false;
      if (stackTarget) {
        if (hitBlock && EditorLength(stackPos - origin) > EditorLength(blockPos - origin) && !hitBlock->mFlags.test(7))
          useBlock = true;
      } else if (hitBlock) {
        useBlock = true;
      }
      bool repin = (mModifiers >> 1) & 1;
      if (useBlock && repin) {
        if (hitBlock != mBlock->mpParent) {
          SetPileState(mLimbStructure->GetRootBlock(), ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()));
          RepinBlock(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), hitBlock);
          mMouseOffset = mMouseOffset + (mBlock->mPosition - blockPos);
          MessageServer()->MessageSend(0x52f180, (void*)0x12, 0);
        }
      } else {
        if (mBlock->mFlags.test(12)) {
          UnpinBlock(mBlock);
          mMouseOffset = mOriginalMouseOffset;
        }
        SetPileState(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()));
        EditorVec3 placePos;
        placed = PlaceBlockOnBody(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), origin, direction, SkinRef(mSkin), &placePos,
                                  0, 0, 1);
        if (mBlock->HasAnyBlockFlag()) {
          EditorBlock* block = mBlock;
          bool childFlagged = false;
          int n = block->mChildren.size();
          for (int i = 0; i < n; i++) {
            if (block->mChildren.mpBegin[i]->mFlags.test(44))
              childFlagged = true;
          }
          if (!childFlagged && block->mpParent->mFlags.test(7))
            mManipType = EditorUtils::GetFirstFootBlock(block) ? 4 : 5;
          if (mManipType != 5 && mManipType != 4)
            PlaceBlock(mBlock, 0, 1.0f, 0);
          EditorEffects()->SetBool(0x3f1bf5d, false);
        } else {
          EditorEffects()->SetBool(0x3f1bf5d, true);
        }
      }

      if (!mBlock->mpParent) {
        // Free-floating limb: follow the limb miss plane, capped at the placement height.
        float maxHeight = GetMaxLimbPlacementHeight();
        EditorVec3 target;
        float t;
        EditorPlane missPlane(mLimbMissPlaneNormal, mLimbMissPlanePosition);
        if (IntersectRayPlane(&origin, &direction, &missPlane, &t))
          target = origin + direction * t;
        if (target.z > maxHeight)
          target.z = maxHeight;
        int count = mManipulatingJoints.size();
        for (int i = 0; i < count; i++) {
          mManipulatingJoints[i]->mTargetPosition = target;
          ((SP::cSPEditorLimbStructure_s0048_8600*)mLimbStructure)->RelocateTargets((SP::cSPEditorLimbJoint_s0048_8600*)mManipulatingJoints[i], (SP::cSPEditorLimbJoint_s0048_8600*)mManipulatingJoints[i]);
        }
        UpdateSymmetricJointPositions();
        if (mSymmetricLimbStructure) {
          int n = mSymmetricJoints.size();
          for (int i = 0; i < n; i++)
            ((SP::cSPEditorLimbStructure_s0048_8600*)mSymmetricLimbStructure)->RelocateTargets((SP::cSPEditorLimbJoint_s0048_8600*)mSymmetricJoints[i], (SP::cSPEditorLimbJoint_s0048_8600*)mSymmetricJoints[i]);
        }
      } else {
        ((SP::cSPEditorLimbStructure_s0048_8600*)mLimbStructure)->UpdateTargetPositions(false);
        if (mSymmetricLimbStructure)
          ((SP::cSPEditorLimbStructure_s0048_8600*)mSymmetricLimbStructure)->UpdateTargetPositions(false);
      }

      EditorVec3 oldTarget = mManipulatingJoints[0]->mTargetPosition;
      bool clamped = false;
      if (mBlock->mpParent)
        clamped = mLimbStructure->ClampJoints(&mManipulatingJoints);
      EditorVec3 newTarget = mManipulatingJoints[0]->mTargetPosition;
      if (clamped) {
        EditorVec3 delta = newTarget - oldTarget;
        int count = mManipulatingJoints.size();
        for (int i = 0; i < count; i++) {
          EditorLimbJoint*& joint = mManipulatingJoints[i];
          joint->Translate(delta);
        }
      }
      int newSign = mManipulatingJoints[0]->GetSign(true);
      UpdateSymmetricJointPositions();
      bool signChanged = false;
      if (AdjacentDir(oldSign, newSign, false)) {
        mLimbStructure->RefreshBlockTargets(mBlock, false);
        if (mSymmetricLimbStructure)
          mSymmetricLimbStructure->RefreshBlockTargets(mBlock->mSymmetricBlock, true);
        signChanged = true;
      }
      if (mBlock->mpParent) {
        ((::EditorLimbStructure_s0048_b1c0*)mLimbStructure)->UpdatePositions();
        if (mSymmetricLimbStructure)
          ((::EditorLimbStructure_s0048_b1c0*)mSymmetricLimbStructure)->UpdatePositions();
      }
      mLimbStructure->UpdateFeetTargets();
      bool floating = mBlock->mpParent == 0;
      mLimbStructure->UpdateAllLengths(floating);
      ((::EditorLimbStructure_s0048_9cd0*)mLimbStructure)->UpdateBlocks();
      ((SP::cSPEditorLimbStructure_s0048_a4e0*)mLimbStructure)->UpdateSymmetryModels(0, 0);
      if (mSymmetricLimbStructure) {
        mSymmetricLimbStructure->UpdateFeetTargets();
        mSymmetricLimbStructure->UpdateAllLengths(floating);
        ((::EditorLimbStructure_s0048_9cd0*)mSymmetricLimbStructure)->UpdateBlocks();
        ((SP::cSPEditorLimbStructure_s0048_a4e0*)mSymmetricLimbStructure)->UpdateSymmetryModels(0, 0);
      }
      if (signChanged) {
        ClearSymmetricHighlights();
      } else {
        RefreshHighlights(highlights);
        RefreshHighlights(symHighlights);
      }
      FinishUpdate();
      bool stacking = !placed;
      UpdateSkin(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), stacking, mSkin, 0, 0, 1, 1);
      EditorEffects()->SetBlock(0x3f1bf5d, mBlock);
      mIsStacking = stacking;
      return;
    }

    case 4:
    case 5: {
      // Limb end (hand/foot block) being stacked onto a block or the miss plane.
      EditorBlock* oldParent = mBlock->mpParent;
      oldSign = mManipulatingJoints[0]->GetSign(true);
      EditorVec3 stackPos, stackNormal, blockPos;
      EditorBlock* stackTarget = PickStackTarget(mBlock, origin, direction, SkinRef(mSkin), &stackPos, &stackNormal,
                                                 ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()));
      EditorBlock* hitBlock = PickBlock(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), origin, direction, &blockPos);
      bool notPlaced = true;
      bool useBlock = false;
      if (stackTarget) {
        if (hitBlock && EditorLength(stackPos - origin) > EditorLength(blockPos - origin) && !hitBlock->mFlags.test(7))
          useBlock = true;
      } else if (hitBlock) {
        useBlock = true;
      }
      bool repin = (mModifiers >> 1) & 1;
      if (useBlock && repin) {
        if (hitBlock != mBlock->mpParent) {
          SetPileState(mLimbStructure->GetRootBlock(), ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()));
          RepinBlock(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), hitBlock);
        }
      } else {
        if (mBlock->mFlags.test(12))
          UnpinBlock(mBlock);
        EditorVec3 placePos;
        bool placed = PlaceBlockOnBody(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), origin, direction, SkinRef(mSkin),
                                       &placePos, 0, 0, 1);
        notPlaced = placed;
        if (!mBlock->mpParent && (oldParent != 0 || (mIsStacking && placed)))
          GetMissPlane(mBlock, direction, &mMissPlanePosition, &mMissPlaneNormal);
        if (placed && !mBlock->mpParent)
          PlaceOnMissPlane(mBlock, origin, direction, mMissPlanePosition, mMissPlaneNormal, 1);
      }
      if (!mBlock->mpParent) {
        mBlock->SetBooleanAttribute(0xc, false);
        RecalculateLimbMissPlane();
        mManipType = 6;
      }
      int count = mManipulatingJoints.size();
      for (int i = 0; i < count; i++) {
        EditorLimbJoint*& joint = mManipulatingJoints[i];
        joint->SetTargetPosition(mBlock->mPosition);
      }
      mLimbStructure->ClampJoints(&mManipulatingJoints);
      count = mManipulatingJoints.size();
      for (int i = 0; i < count; i++) {
        EditorLimbJoint* joint = mManipulatingJoints[i];
        ((SP::cSPEditorLimbStructure_s0048_8600*)mLimbStructure)->RelocateTargets((SP::cSPEditorLimbJoint_s0048_8600*)joint, (SP::cSPEditorLimbJoint_s0048_8600*)joint);
      }
      UpdateSymmetricJointPositions();
      int newSign = mManipulatingJoints[0]->GetSign(true);
      bool signChanged = false;
      if (!mBlock->IsPinned() && AdjacentDir(oldSign, newSign, false)) {
        RefreshJointLists();
        mLimbStructure->RefreshBlockTargets(mBlock, false);
        if (mSymmetricLimbStructure)
          mSymmetricLimbStructure->RefreshBlockTargets(mBlock->mSymmetricBlock, true);
        CopyJointsToSymmetricLimbs();
        signChanged = true;
      }
      if (((EditorLimbStructure_s0048_8a20*)mLimbStructure)->GetFootCount() > 0) {
        mLimbStructure->UpdateFeetTargets();
        if (mSymmetricLimbStructure) {
          cSPEditorJointMirror mirror;
          mirror.mpTarget = mSymmetricLimbStructure;
          mirror.Mirror(mLimbStructure->mBaseJoint);
        }
      } else if (mSymmetricLimbStructure && ((EditorLimbStructure_s0048_8a20*)mSymmetricLimbStructure)->GetFootCount() > 0) {
        mSymmetricLimbStructure->UpdateFeetTargets();
        cSPEditorJointMirror mirror;
        mirror.mpTarget = mLimbStructure;
        mirror.Mirror(mSymmetricLimbStructure->mBaseJoint);
      }
      ((::EditorLimbStructure_s0048_b1c0*)mLimbStructure)->UpdatePositions();
      SetOutsideBounds(mLimbStructure->UpdateAllLengths(false));
      if (mSymmetricLimbStructure) {
        ((::EditorLimbStructure_s0048_b1c0*)mSymmetricLimbStructure)->UpdatePositions();
        mSymmetricLimbStructure->UpdateAllLengths(false);
      }
      mLimbStructure->SetFeetTargets(false);
      mLimbStructure->SetHandsTargets(false);
      if (mSymmetricLimbStructure) {
        mSymmetricLimbStructure->SetFeetTargets(false);
        mSymmetricLimbStructure->SetHandsTargets(false);
      }
      ((::EditorLimbStructure_s0048_9cd0*)mLimbStructure)->UpdateBlocks();
      if (mSymmetricLimbStructure)
        ((::EditorLimbStructure_s0048_9cd0*)mSymmetricLimbStructure)->UpdateBlocks();
      if (signChanged) {
        ClearSymmetricHighlights();
      } else {
        RefreshHighlights(highlights);
        RefreshHighlights(symHighlights);
      }
      ((SP::cSPEditorLimbStructure_s0048_a4e0*)mLimbStructure)->UpdateSymmetryModels(0, 0);
      if (mSymmetricLimbStructure)
        ((SP::cSPEditorLimbStructure_s0048_a4e0*)mSymmetricLimbStructure)->UpdateSymmetryModels(0, 0);
      FinishUpdate();
      UpdateSkin(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), mIsStacking, mSkin, 0, 0, 1, 1);
      mIsStacking = !notPlaced;
      return;
    }

    case 1:
    case 2:
    case 3: {
      // Single joint (knee, foot, hand...).
      EditorVec3 target;
      if (mModifiers & 0x20) {
        // Camera-facing plane through the block.
        EditorPlane plane(-direction, mBlock->mPosition);
        float t;
        if (IntersectRayPlane(&origin, &direction, &plane, &t)) {
          EditorVec3 planeHit = origin + direction * t;
          target = planeHit;
        } else
          target = mBlock->mPosition;
      } else {
        EditorLimbJoint* joint = ((EditorLimbJoint*)((SP::cSPEditorLimbStructure_s0048_a4e0*)mLimbStructure)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)mBlock));
        EditorVec3 lineStart, lineEnd;
        GetLineForJoint(mBlock, origin, direction, &lineStart, &lineEnd);
        mBestTry = PickOptimalPointOnLine(joint, lineStart, lineEnd, 400, mTries, &mWorstTry, &mBestIndex);
        if (mBadnessCalculator && mBadnessCalculator->IsEnabled()) {
          EditorVec3 offset;
          if (ConstrainOffset(mBestTry.mLoc - joint->GetUpperDirection(2), &offset, 1.0f))
            mBestTry.mLoc = joint->GetUpperDirection(2) + offset;
        }
        target = mBestTry.mLoc;
      }
      int count = mManipulatingJoints.size();
      for (int i = 0; i < count; i++)
        mManipulatingJoints[i]->SetTargetPosition(target);
      bool clamped = mLimbStructure->ClampJoints(&mManipulatingJoints);
      UpdateSymmetricJointPositions();
      int newSign = mManipulatingJoints[0]->GetSign(true);
      bool signChanged = false;
      if (!mBlock->IsPinned() && AdjacentDir(oldSign, newSign, false)) {
        RefreshJointLists();
        mLimbStructure->RefreshTargets(&mManipulatingJoints, false);
        if (mSymmetricLimbStructure)
          mSymmetricLimbStructure->RefreshTargets(&mSymmetricJoints, true);
        CopyJointsToSymmetricLimbs();
        signChanged = true;
      }
      if (!clamped)
        mLimbStructure->ResolveJoints(&mManipulatingJoints);
      bool blocked = mLimbStructure->CheckJoints(&mManipulatingJoints);
      UpdateSymmetricJointPositions();
      bool hasFeet;
      if (((EditorLimbStructure_s0048_8a20*)mLimbStructure)->GetFootCount() > 0 ||
          (mSymmetricLimbStructure && ((EditorLimbStructure_s0048_8a20*)mSymmetricLimbStructure)->GetFootCount() > 0) ||
          (mMirrorLimbStructure && ((EditorLimbStructure_s0048_8a20*)mMirrorLimbStructure)->GetFootCount() > 0)) {
        hasFeet = true;
      } else {
        hasFeet = false;
        int n = mManipulatingJoints.size();
        for (int i = 0; i < n; i++) {
          EditorLimbJoint* joint = mManipulatingJoints[i];
          if (joint->mJointType != 2)
            ((SP::cSPEditorLimbStructure_s0048_8600*)mLimbStructure)->RelocateTargets((SP::cSPEditorLimbJoint_s0048_8600*)joint, (SP::cSPEditorLimbJoint_s0048_8600*)joint);
        }
        if (mSymmetricLimbStructure) {
          n = mSymmetricJoints.size();
          for (int i = 0; i < n; i++) {
            EditorLimbJoint* joint = mSymmetricJoints[i];
            if (joint->mJointType != 2)
              ((SP::cSPEditorLimbStructure_s0048_8600*)mSymmetricLimbStructure)->RelocateTargets((SP::cSPEditorLimbJoint_s0048_8600*)joint, (SP::cSPEditorLimbJoint_s0048_8600*)joint);
          }
        }
        if (mMirrorLimbStructure) {
          n = mMirrorJoints.size();
          for (int i = 0; i < n; i++) {
            EditorLimbJoint* joint = mMirrorJoints[i];
            if (joint->mJointType != 2)
              ((SP::cSPEditorLimbStructure_s0048_8600*)mMirrorLimbStructure)->RelocateTargets((SP::cSPEditorLimbJoint_s0048_8600*)joint, (SP::cSPEditorLimbJoint_s0048_8600*)joint);
          }
        }
      }
      ((::EditorLimbStructure_s0048_b1c0*)mLimbStructure)->UpdatePositions();
      bool tooLong = mLimbStructure->UpdateAllLengths(false);
      SetOutsideBounds(blocked || tooLong);
      mLimbStructure->SetFeetTargets(false);
      SetPileState(mLimbStructure->GetRootBlock(), ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()));
      ((::EditorLimbStructure_s0048_9cd0*)mLimbStructure)->UpdateBlocks();
      if (mSymmetricLimbStructure) {
        ((::EditorLimbStructure_s0048_b1c0*)mSymmetricLimbStructure)->UpdatePositions();
        mSymmetricLimbStructure->UpdateAllLengths(false);
        mSymmetricLimbStructure->SetFeetTargets(false);
        SetPileState(mSymmetricLimbStructure->GetRootBlock(), ((BlockRefVector*)((Preloader*)mSymmetricLimbStructure)->Self()));
        ((::EditorLimbStructure_s0048_9cd0*)mSymmetricLimbStructure)->UpdateBlocks();
      }
      if (mMirrorLimbStructure) {
        ((::EditorLimbStructure_s0048_b1c0*)mMirrorLimbStructure)->UpdatePositions();
        mMirrorLimbStructure->UpdateAllLengths(false);
        mMirrorLimbStructure->SetFeetTargets(false);
        SetPileState(mMirrorLimbStructure->GetRootBlock(), ((BlockRefVector*)((Preloader*)mMirrorLimbStructure)->Self()));
        ((::EditorLimbStructure_s0048_9cd0*)mMirrorLimbStructure)->UpdateBlocks();
      }
      if (signChanged) {
        ClearSymmetricHighlights();
      } else {
        RefreshHighlights(highlights);
        RefreshHighlights(symHighlights);
      }
      ((SP::cSPEditorLimbStructure_s0048_a4e0*)mLimbStructure)->UpdateSymmetryModels(0, 0);
      FinishUpdate();
      UpdateSkin(mBlock, ((BlockRefVector*)((Preloader*)mLimbStructure)->Self()), mIsStacking, mSkin, 0, 0, 1, 1);
      if (mManipType != 2 && !hasFeet)
        ((SP::cSPEditorLimbStructure_s0048_8600*)mLimbStructure)->MoveToBlock((SP::cSPEditorBlock_s0048_8600*)mBlock);
      return;
    }
  }
}
}  // namespace SP

// @ 0x005b0f80
namespace SP {
cSPEditorManipulationObject::cSPEditorManipulationObject()
: mChangedObject(false), mUseDeadZone(true), mMovedOutsideDeadZone(false),
      mDeadZoneSize(2.0f), mInitialX(0.0f), mInitialY(0.0f) {}
}  // namespace SP

// @ 0x009cda70
float* __cdecl Matrix33ToEuler(float* out, const float* m)
{
    out[1] = 0.0f;
    out[2] = 0.0f;
    out[0] = 0.0f;
    float sinPitch = -m[6];
    float cosPitch = static_cast<float>(sqrt(static_cast<float>(1.0f - static_cast<float>(sinPitch * sinPitch))));
    out[1] = static_cast<float>(atan2(static_cast<double>(sinPitch), static_cast<double>(cosPitch)));
    if (sinPitch != 1.0f && sinPitch != -1.0f) {
        out[0] = static_cast<float>(atan2(static_cast<double>(m[7] * (1.0f / cosPitch)),
                                          static_cast<double>(m[8] * (1.0f / cosPitch))));
        out[2] = static_cast<float>(atan2(static_cast<double>(m[3] * (1.0f / cosPitch)),
                                          static_cast<double>((1.0f / cosPitch) * m[0])));
        return out;
    }
    out[0] = static_cast<float>(atan2(static_cast<double>(-m[5]), static_cast<double>(m[4])));
    out[2] = static_cast<float>(atan2(0.0, 1.0));
    return out;
}

static inline float ClampFloat(float x, float lo, float hi)
{
    float v = (x > lo) ? x : lo;
    return (v > hi) ? hi : v;
}

// @ 0x009cdbe0
float __cdecl SmoothStep5(float value, float inMin, float inMax, float outMin, float outMax)
{
    float inRange  = inMax - inMin;
    float outRange = outMax - outMin;
    value = ClampFloat(value, inMin, inMax);
    float t = fabsf((value - inMin) / inRange);
    float res = outMin;
    if (t > fabsf(outRange * 1e-06f))
        res = (((((t * 6.0f - 15.0f) * t + 10.0f) * t) * t) * t) * outRange + outMin;
    return (outRange > 0.0f) ? ClampFloat(res, outMin, outMax) : ClampFloat(res, outMax, outMin);
}

// @ 0x009cdce0
namespace nSPCreatureAnim {
float biasedSigmoid(float value, float inMin, float inMax, float outMin, float outMax, float exponent)
{
    float span = inMax - inMin;
    float result;
    if (fabsf(span) <= 1e-06f) {
        result = (outMin + outMax) * 0.5f;
    } else {
        float norm = ClampFloat((value - inMin) / span, 0.0f, 1.0f);
        float biased = inMin;
        if (norm >= 1e-06f)
            biased = powf(norm, exponent) * span + inMin;
        result = SmoothStep5(biased, inMin, inMax, outMin, outMax);
    }
    return result;
}
}  // namespace nSPCreatureAnim

// @ 0x009cddc0
static __declspec(noinline) float SignWithEpsilon(float /*unused*/, float v)
{
    if (kEpsilonSmall > v)
        return -1.0f;
    if (v > kEpsilonSmall)
        return 1.0f;
    return 0.0f;
}

// @ 0x009cddf0
void RetailDynamicsFoot::InitFoot(RetailCreatureInstance* p1, float p2, float p3, float p4,
                                  float p5, float p6, float p7, float p8)
{
    pos[0] = p2;
    pos[1] = p3;
    pos[2] = p4;
    *(volatile float*)&prev_pos[0] = p2;
    prev_pos[1] = *(volatile float*)&pos[1];
    prev_pos[2] = *(volatile float*)&pos[2];
    *(volatile float*)&vel_pos[0] = 0.0f;
    *(volatile float*)&vel_pos[1] = 0.0f;
    *(volatile float*)&vel_pos[2] = 0.0f;
    *(volatile float*)&orient.x = p5;
    *(volatile float*)&orient.y = p6;
    *(volatile float*)&orient.z = p7;
    *(volatile float*)&orient.w = p8;
    prev_orient.x = *(volatile float*)&orient.x;
    prev_orient.y = *(volatile float*)&orient.y;
    prev_orient.z = *(volatile float*)&orient.z;
    prev_orient.w = *(volatile float*)&orient.w;
    *(volatile float*)&f_4c = 0.5f;
    *(volatile int*)&i48 = 0;
    *(volatile int*)&i44 = 0x47f0b3dc;
    float one = DAT_01485720;
    *(volatile float*)&f_54 = one;
    float ra0 = *(volatile float*)&pos[0];
    *(volatile float*)&ratio = 0.0f;
    *(volatile unsigned char*)&flag_5d = 0;
    *(volatile int*)&curve_68 = 0;
    *(volatile int*)&curve_64 = 0;
    *(volatile float*)&rest_angle[0] = ra0;
    rest_angle[1] = *(volatile float*)&pos[1];
    rest_angle[2] = *(volatile float*)&pos[2];
    orient2.x = *(volatile float*)&orient.x;
    orient2.y = *(volatile float*)&orient.y;
    orient2.z = *(volatile float*)&orient.z;
    orient2.w = *(volatile float*)&orient.w;
    *(volatile float*)&f_a8 = one;
    *(volatile float*)&f_ac = one;
    *(volatile int*)&motion = 0;
    *(volatile float*)&fb4.x = 0.0f;
    *(volatile float*)&fb4.y = 0.0f;
    *(volatile float*)&fb4.z = 0.0f;
    *(volatile int*)&f_c4 = 0;
    *(volatile float*)&f_c0 = 0.0f;
    *(void* volatile*)&creature = p1;
    *(volatile float*)&d.x = 0.0f;
    *(volatile float*)&d.y = 0.0f;
    *(volatile float*)&d.z = 0.0f;
    *(volatile float*)&off.x = 0.0f;
    *(volatile float*)&off.y = 0.0f;
    *(volatile float*)&off.z = 0.0f;
    *(volatile float*)&fe8 = 0.0f;
    *(volatile float*)&fec = 0.0f;
    *(volatile float*)&ff0 = 0.0f;
    *(volatile float*)&ff4 = 0.0f;
    *(volatile float*)&phl = 0.25f;
    *(volatile float*)&ff8 = one;
    *(volatile float*)&ffc = one;
    phu = 0.75f;}

// @ 0x009cdfb0
float RetailDynamicsFoot::EvalBendCurves(float t)
{
    CurveOut loc0;
    CurveOut loc1;
    CurveOut* ra = curve_64->mBendCurve.Eval(&loc0, t);
    float a = (1.0f - ratio) * ra->v2;
    CurveOut* rb = curve_68->mBendCurve.Eval(&loc1, t);
    return rb->v2 * ratio + a;
}

// @ 0x009ce100
__declspec(noinline) float RetailDynamicsFoot::CalcPhaseLengthOfStage(char flag)
{
    float r;
    if (flag)
        r = (DAT_01485720 - phu) + phl;
    else
        r = phu - phl;
    return r;
}

struct RetailDynamicsFoot_009ce150 : RetailDynamicsFoot {
    float CalcAxisAngle(int idx, RootAxisHolder** ptr, Vec3f vec);
};

// @ 0x009ce150
float RetailDynamicsFoot_009ce150::CalcAxisAngle(int idx, RootAxisHolder** ptr, Vec3f vec)
{
    float v = ((float*)&vec)[idx] + phase_offset;
    v = v - static_cast<float>(floor(static_cast<double>(v)));

    bool hiEdge = (phl > v);
    bool loEdge = (v >= phu);
    bool wrapped = (hiEdge || loEdge);
    float num;
    if (hiEdge)
        num = (1.0f - phu) + v;
    else if (loEdge)
        num = v - phu;
    else
        num = v - phl;
    float denom;
    if (wrapped)
        denom = (1.0f - phu) + phl;
    else
        denom = phu - phl;
    float _d0 = num, _d1 = num, _d2 = num, _d3 = num, _d4 = num, _d5 = num, _d6 = num, _d7 = num, _d8 = num, _d9 = num, _d10 = num, _d11 = num, _d12 = num, _d13 = num, _d14 = num, _d15 = num, _d16 = num, _d17 = num, _d18 = num, _d19 = num;
    float raw = num / denom;
    float t;
    if (!(raw > 0.0f))
        t = 0.0f;
    else if (raw > 1.0f)
        t = 1.0f;
    else
        t = raw;

    float res = 0.0f;
    switch (idx) {
    case 0: {
        float y;
        if (wrapped)
            y = ((t - 0.5f) * d.y) * 2.0f + rest_angle[1];
        else
            y = cosf(t * kPiFloat) * d.y + rest_angle[1];
        res = atan2f(y, rest_angle[0]);
        break;
    }
    case 1: {
        float x;
        if (wrapped)
            x = ((t - 0.5f) * d.y) * 2.0f + rest_angle[1];
        else
            x = cosf(t * kPiFloat) * d.y + rest_angle[1];
        res = atan2f((*ptr)->mAxis, x);
        break;
    }
    case 2: {
        float y;
        if (wrapped)
            y = rest_angle[2];
        else
            y = sinf(t * kPiFloat) * ff4 + rest_angle[2];
        res = atan2f(y, rest_angle[0]);
        break;
    }
    }
    return res;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_bi_fff_s009ce370 { float m0; float m1; float m2; __forceinline il2c_bi_fff_s009ce370(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff_s009ce370(const il2c_bi_fff_s009ce370&); };
extern "C" unsigned char g_0155145c[];
// @ 0x009ce370
float* RetailDynamicsFoot::CalcDeltaRootRotation(float* out, RootAxisHolder** ptr, float a, float b, float c)
{
    int t1004 = (int)(*(int*)&(*(float*)&out));
    *(float*)t1004 = (float)(float)0;
    *(float*)((char*)t1004 + 4) = (float)(float)0;
    *(float*)((char*)t1004 + 8) = (float)(float)0;
    int t1009 = 0;
    int t1010 = (int)this + 156;
    do {
        float v_l4 = *(float*)t1010;
        float t1013 = (float)a;
        float t1014 = (float)b;
        float t1015 = (float)c;
        int t1017 = (int)this;
        typedef float (RetailDynamicsFoot_009ce150::*AxisFn)(unsigned int, unsigned int, il2c_bi_fff_s009ce370);
        float t7 = (float)(((RetailDynamicsFoot_009ce150*)t1017)->*reinterpret_cast<AxisFn>(&RetailDynamicsFoot_009ce150::CalcAxisAngle))((unsigned int)t1009, (unsigned int)ptr, (il2c_bi_fff_s009ce370((float)t1013, (float)t1014, (float)t1015)));
        *(float*)&((*(float*)&out)) = (float)t7;
        float t1021 = (float)((*(float*)&out));
        *(float*)((char*)t1004 + t1009*4) = (float)(float)WrapAngle((float)(t1021 - v_l4), (float)((float)(*(float*)g_0155145c)));
        t1009 = t1009 + 1;
        t1010 = t1010 + 4;
    } while (t1009 < 3);
    return (float*)t1004;
}

// @ 0x009ce430
static __declspec(noinline) void BlendStyleWeights(float* dst, int n, const float* a, const float* b, float t)
{
    for (int i = 1; i < n; ++i)
        dst[i] = a[i] * (1.0f - t) + b[i] * t;
}

// @ 0x009ce560
void __cdecl RenormStyleWeights(float* e, int n)
{
    e[0] = 1.0f;
    for (int i = 1; i < n; ++i)
        e[0] -= e[i];
}

// @ 0x009ce5e0
extern "C" int __fastcall FUN_009ce5e0(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    float t1004;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    *(float*)((char*)(t1003) + 8) = (float)(t1001);
    *(float*)((char*)(t1003) + 4) = (float)(t1001);
    *(float*)((char*)(t1003)) = (float)(t1001);
    *(float*)((char*)(t1003) + 20) = (float)(t1001);
    *(float*)((char*)(t1003) + 16) = (float)(t1001);
    *(float*)((char*)(t1003) + 12) = (float)(t1001);
    t1004 = (float)((float)(DAT_01485720));
    *(float*)((char*)(t1003) + 32) = (float)(t1001);
    *(float*)((char*)(t1003) + 28) = (float)(t1001);
    *(float*)((char*)(t1003) + 24) = (float)(t1001);
    *(float*)((char*)(t1003) + 44) = (float)(t1001);
    *(float*)((char*)(t1003) + 40) = (float)(t1001);
    *(float*)((char*)(t1003) + 36) = (float)(t1001);
    *(float*)((char*)(t1003) + 48) = (float)(t1004);
    *(float*)((char*)(t1003) + 60) = (float)(t1001);
    *(float*)((char*)(t1003) + 56) = (float)(t1001);
    *(float*)((char*)(t1003) + 52) = (float)(t1001);
    *(float*)((char*)(t1003) + 64) = (float)(t1004);
    *(float*)((char*)(t1003) + 116) = (float)(t1001);
    *(float*)((char*)(t1003) + 112) = (float)(t1001);
    *(float*)((char*)(t1003) + 132) = (float)(t1001);
    *(float*)((char*)(t1003) + 128) = (float)(t1001);
    *(float*)((char*)(t1003) + 124) = (float)(t1001);
    *(float*)((char*)(t1003) + 144) = (float)(t1001);
    *(float*)((char*)(t1003) + 140) = (float)(t1001);
    *(float*)((char*)(t1003) + 136) = (float)(t1001);
    *(float*)((char*)(t1003) + 148) = (float)(t1004);
    *(float*)((char*)(t1003) + 164) = (float)(t1001);
    *(float*)((char*)(t1003) + 160) = (float)(t1001);
    *(float*)((char*)(t1003) + 156) = (float)(t1001);
    *(float*)((char*)(t1003) + 172) = (float)(t1001);
    *(float*)((char*)(t1003) + 168) = (float)(t1001);
    *(float*)((char*)(t1003) + 188) = (float)(t1001);
    *(float*)((char*)(t1003) + 184) = (float)(t1001);
    *(float*)((char*)(t1003) + 180) = (float)(t1001);
    *(float*)((char*)(t1003) + 216) = (float)(t1001);
    *(float*)((char*)(t1003) + 212) = (float)(t1001);
    *(float*)((char*)(t1003) + 208) = (float)(t1001);
    *(float*)((char*)(t1003) + 228) = (float)(t1001);
    *(float*)((char*)(t1003) + 224) = (float)(t1001);
    *(float*)((char*)(t1003) + 220) = (float)(t1001);
    return (int)(t1003);
}

// 0x009ce5e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s009ce5e0/s009ce5e0.cpp
void RetailDynamicsFoot::ResetFields()
{
    pos[2] = 0.0f; pos[1] = 0.0f; pos[0] = 0.0f;
    prev_pos[2] = 0.0f; prev_pos[1] = 0.0f; prev_pos[0] = 0.0f;
    vel_pos[2] = 0.0f; vel_pos[1] = 0.0f; vel_pos[0] = 0.0f;
    orient.z = 0.0f; orient.y = 0.0f; orient.x = 0.0f;
    orient.w = 1.0f;
    prev_orient.z = 0.0f; prev_orient.y = 0.0f; prev_orient.x = 0.0f;
    prev_orient.w = 1.0f;
    f_74 = 0.0f; f_70 = 0.0f;
    rest_angle[2] = 0.0f; rest_angle[1] = 0.0f; rest_angle[0] = 0.0f;
    orient2.z = 0.0f; orient2.y = 0.0f; orient2.x = 0.0f;
    orient2.w = 1.0f;
    fa4 = 0.0f; fa0 = 0.0f; f9c = 0.0f;
    f_ac = 0.0f; f_a8 = 0.0f;
    fb4.z = 0.0f; fb4.y = 0.0f; fb4.x = 0.0f;
    d.z = 0.0f; d.y = 0.0f; d.x = 0.0f;
    off.z = 0.0f; off.y = 0.0f; off.x = 0.0f;
}

// @ 0x009ce700
float __stdcall ComputeBendRatio(float x)
{
    return (x * 0.2f) / (0.7f + x * 0.2f);
}

// @ 0x009ce720
void RetailDynamicsFoot::GetPositionXYBits(int* a, int* b)
{
    *a = posBits[0];
    *b = posBits[1];
}

// @ 0x009ce740
void RetailDynamicsFoot::SetClampedRestY(float x)
{
    float v = DAT_01485720 - x * x;
    if (v > kMinRestY) { }
    else v = kMinRestY;
    if (v > DAT_01485720)
        v = DAT_01485720;
    rest_angle[1] = v;
}

// 0x009ce790: not byte-exact; the byte-exact version is the lifted one in match/slices/s009ce790/s009ce790.cpp
void RetailDynamicsFoot::CopyFrom(const RetailDynamicsFoot* src)
{
    pos[0] = src->pos[0]; pos[1] = src->pos[1]; pos[2] = src->pos[2];
    prev_pos[0] = src->prev_pos[0]; prev_pos[1] = src->prev_pos[1]; prev_pos[2] = src->prev_pos[2];
    vel_pos[0] = src->vel_pos[0]; vel_pos[1] = src->vel_pos[1]; vel_pos[2] = src->vel_pos[2];
    orient = src->orient;
    prev_orient = src->prev_orient;
    i44 = src->i44; i48 = src->i48; f_4c = src->f_4c;
    i50 = src->i50; f_54 = src->f_54; index = src->index;
    flag_5c = src->flag_5c; flag_5d = src->flag_5d;
    ratio = src->ratio;
    curve_64 = src->curve_64; curve_68 = src->curve_68;
    f_6c = src->f_6c; f_70 = src->f_70; f_74 = src->f_74; phase = src->phase;
    rest_angle[0] = src->rest_angle[0]; rest_angle[1] = src->rest_angle[1]; rest_angle[2] = src->rest_angle[2];
    orient2 = src->orient2;
    phase_offset = src->phase_offset;
    f9c = src->f9c; fa0 = src->fa0; fa4 = src->fa4;
    f_a8 = src->f_a8; f_ac = src->f_ac;
    motion = src->motion;
    fb4 = src->fb4; f_c0 = src->f_c0;
    f_c4 = src->f_c4; creature = src->creature;
    fCC = src->fCC; d = src->d; off = src->off;
    fe8 = src->fe8; fec = src->fec; ff0 = src->ff0; ff4 = src->ff4;
    ff8 = src->ff8; ffc = src->ffc; phl = src->phl; phu = src->phu;
}

// @ 0x009ce790
// Marked inline so this COMDAT-ANY copy can coexist with the same routine in _at_009ce790.cpp;
// the bytes are unchanged, so the manifest row stays byte-exact.
extern "C" inline int __fastcall FUN_009ce790(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)(a4));
    *(float*)((char*)(t1001)) = (float)(*(float*)((char*)(t1002)));
    *(float*)((char*)(t1001) + 4) = (float)(*(float*)((char*)(t1002) + 4));
    *(float*)((char*)(t1001) + 8) = (float)(*(float*)((char*)(t1002) + 8));
    *(float*)((char*)(t1001) + 12) = (float)(*(float*)((char*)(t1002) + 12));
    *(float*)((char*)(t1001) + 16) = (float)(*(float*)((char*)(t1002) + 16));
    *(float*)((char*)(t1001) + 20) = (float)(*(float*)((char*)(t1002) + 20));
    *(float*)((char*)(t1001) + 24) = (float)(*(float*)((char*)(t1002) + 24));
    *(float*)((char*)(t1001) + 28) = (float)(*(float*)((char*)(t1002) + 28));
    *(float*)((char*)(t1001) + 32) = (float)(*(float*)((char*)(t1002) + 32));
    *(float*)((char*)(t1001) + 36) = (float)(*(float*)((char*)(t1002) + 36));
    *(float*)((char*)(t1001) + 40) = (float)(*(float*)((char*)(t1002) + 40));
    *(float*)((char*)(t1001) + 44) = (float)(*(float*)((char*)(t1002) + 44));
    *(float*)((char*)(t1001) + 48) = (float)(*(float*)((char*)(t1002) + 48));
    *(float*)((char*)(t1001) + 52) = (float)(*(float*)((char*)(t1002) + 52));
    *(float*)((char*)(t1001) + 56) = (float)(*(float*)((char*)(t1002) + 56));
    *(float*)((char*)(t1001) + 60) = (float)(*(float*)((char*)(t1002) + 60));
    *(float*)((char*)(t1001) + 64) = (float)(*(float*)((char*)(t1002) + 64));
    t1003 = (int)(*(int*)((char*)(t1002) + 68));
    *(int*)((char*)(t1001) + 68) = (int)(t1003);
    t1004 = (int)(*(int*)((char*)(t1002) + 72));
    *(int*)((char*)(t1001) + 72) = (int)(t1004);
    t1005 = (int)(*(int*)((char*)(t1002) + 76));
    *(int*)((char*)(t1001) + 76) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1002) + 80));
    *(int*)((char*)(t1001) + 80) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1002) + 84));
    *(int*)((char*)(t1001) + 84) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1002) + 88));
    *(int*)((char*)(t1001) + 88) = (int)(t1008);
    t1009 = (int)(*(unsigned char*)((char*)(t1002) + 92));
    *(unsigned char*)((char*)(t1001) + 92) = (unsigned char)((unsigned char)(t1009));
    t1010 = (int)(*(unsigned char*)((char*)(t1002) + 93));
    *(unsigned char*)((char*)(t1001) + 93) = (unsigned char)((unsigned char)(t1010));
    *(float*)((char*)(t1001) + 96) = (float)(*(float*)((char*)(t1002) + 96));
    t1011 = (int)(*(int*)((char*)(t1002) + 100));
    *(int*)((char*)(t1001) + 100) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1002) + 104));
    *(int*)((char*)(t1001) + 104) = (int)(t1012);
    *(float*)((char*)(t1001) + 108) = (float)(*(float*)((char*)(t1002) + 108));
    *(float*)((char*)(t1001) + 112) = (float)(*(float*)((char*)(t1002) + 112));
    *(float*)((char*)(t1001) + 116) = (float)(*(float*)((char*)(t1002) + 116));
    *(float*)((char*)(t1001) + 120) = (float)(*(float*)((char*)(t1002) + 120));
    *(float*)((char*)(t1001) + 124) = (float)(*(float*)((char*)(t1002) + 124));
    *(float*)((char*)(t1001) + 128) = (float)(*(float*)((char*)(t1002) + 128));
    *(float*)((char*)(t1001) + 132) = (float)(*(float*)((char*)(t1002) + 132));
    *(float*)((char*)(t1001) + 136) = (float)(*(float*)((char*)(t1002) + 136));
    *(float*)((char*)(t1001) + 140) = (float)(*(float*)((char*)(t1002) + 140));
    *(float*)((char*)(t1001) + 144) = (float)(*(float*)((char*)(t1002) + 144));
    *(float*)((char*)(t1001) + 148) = (float)(*(float*)((char*)(t1002) + 148));
    *(float*)((char*)(t1001) + 152) = (float)(*(float*)((char*)(t1002) + 152));
    *(float*)((char*)(t1001) + 156) = (float)(*(float*)((char*)(t1002) + 156));
    *(float*)((char*)(t1001) + 160) = (float)(*(float*)((char*)(t1002) + 160));
    *(float*)((char*)(t1001) + 164) = (float)(*(float*)((char*)(t1002) + 164));
    *(float*)((char*)(t1001) + 168) = (float)(*(float*)((char*)(t1002) + 168));
    *(float*)((char*)(t1001) + 172) = (float)(*(float*)((char*)(t1002) + 172));
    t1013 = (int)(*(int*)((char*)(t1002) + 176));
    *(int*)((char*)(t1001) + 176) = (int)(t1013);
    *(float*)((char*)(t1001) + 180) = (float)(*(float*)((char*)(t1002) + 180));
    *(float*)((char*)(t1001) + 184) = (float)(*(float*)((char*)(t1002) + 184));
    *(float*)((char*)(t1001) + 188) = (float)(*(float*)((char*)(t1002) + 188));
    *(float*)((char*)(t1001) + 192) = (float)(*(float*)((char*)(t1002) + 192));
    t1014 = (int)(*(int*)((char*)(t1002) + 196));
    *(int*)((char*)(t1001) + 196) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1002) + 200));
    *(int*)((char*)(t1001) + 200) = (int)(t1015);
    *(float*)((char*)(t1001) + 204) = (float)(*(float*)((char*)(t1002) + 204));
    *(float*)((char*)(t1001) + 208) = (float)(*(float*)((char*)(t1002) + 208));
    *(float*)((char*)(t1001) + 212) = (float)(*(float*)((char*)(t1002) + 212));
    *(float*)((char*)(t1001) + 216) = (float)(*(float*)((char*)(t1002) + 216));
    *(float*)((char*)(t1001) + 220) = (float)(*(float*)((char*)(t1002) + 220));
    *(float*)((char*)(t1001) + 224) = (float)(*(float*)((char*)(t1002) + 224));
    *(float*)((char*)(t1001) + 228) = (float)(*(float*)((char*)(t1002) + 228));
    *(float*)((char*)(t1001) + 232) = (float)(*(float*)((char*)(t1002) + 232));
    *(float*)((char*)(t1001) + 236) = (float)(*(float*)((char*)(t1002) + 236));
    *(float*)((char*)(t1001) + 240) = (float)(*(float*)((char*)(t1002) + 240));
    *(float*)((char*)(t1001) + 244) = (float)(*(float*)((char*)(t1002) + 244));
    *(float*)((char*)(t1001) + 248) = (float)(*(float*)((char*)(t1002) + 248));
    *(float*)((char*)(t1001) + 252) = (float)(*(float*)((char*)(t1002) + 252));
    *(float*)((char*)(t1001) + 256) = (float)(*(float*)((char*)(t1002) + 256));
    *(float*)((char*)(t1001) + 260) = (float)(*(float*)((char*)(t1002) + 260));
    return (int)(t1001);
}

// @ 0x009cea00
void __cdecl InsertionSortFeet(RetailDynamicsFoot* begin, RetailDynamicsFoot* end)
{
    SAGreater compare;
    if (begin == end)
        return;
    for (RetailDynamicsFoot* p = begin + 1; p != end; ++p) {
        RetailDynamicsFoot key(*p);
        RetailDynamicsFoot* j = p;
        if (p != begin) {
            do {
                if (!compare(key, j[-1]))
                    break;
                *j = j[-1];
                --j;
            } while (j != begin);
        }
        *j = key;
    }
}

// @ 0x009ceab0
void __cdecl UnguardedInsertionSortFeet(RetailDynamicsFoot* begin, RetailDynamicsFoot* end)
{
    SAGreater compare;
    for (RetailDynamicsFoot* p = begin; p != end; ++p) {
        RetailDynamicsFoot* j = p;
        RetailDynamicsFoot key(*p);
        RetailDynamicsFoot* prev = p - 1;
        for (; compare(key, *prev); --j, --prev)
            *j = *prev;
        *j = key;
    }
}

// @ 0x009ceb50
RetailDynamicsFoot* __cdecl MedianFoot(RetailDynamicsFoot* a, RetailDynamicsFoot* b, RetailDynamicsFoot* c)
{
    SAGreater cmp;
    if (cmp(*a, *b)) {
        if (cmp(*b, *c))
            return b;
        else if (cmp(*a, *c))
            return c;
        else
            return a;
    } else if (cmp(*a, *c)) {
        return a;
    } else if (cmp(*b, *c)) {
        return c;
    } else {
        return b;
    }
}

struct C_009ce790_s009ced30 { int FUN_009ce790(unsigned int); };
// @ 0x009ced30
void __cdecl PromoteFootHeap(RetailDynamicsFoot* base, int low, int index, RetailDynamicsFoot value)
{
    float t1020;
    int t1006 = (index + (-1)) >> 1;
    if (index > (int)low) {
        int v_l528[66];
        for (;;) {
            int v_l264[66];
            ((C_009ce790_s009ced30*)&v_l264)->FUN_009ce790((unsigned int)(((int)((int)&value))));
            ((C_009ce790_s009ced30*)&v_l528)->FUN_009ce790((unsigned int)(((int)((t1006 * 264) + (int)base))));
            if ((float)((*(float*)&v_l528[43])) > (*(float*)&v_l264[43])) {
                ((C_009ce790_s009ced30*)((index * 264) + (int)base))->FUN_009ce790((unsigned int)(((int)((t1006 * 264) + (int)base))));
                index = t1006;
                t1006 = (t1006 - 1) >> 1;
                if (index > (int)low) {
                    continue;
                }
            }
            break;
        }
    }
    ((C_009ce790_s009ced30*)((index * 264) + (int)base))->FUN_009ce790((unsigned int)(((int)((int)&value))));
}

// @ 0x009cede0
Vec4f* RetailDynamicsFoot::SampleBlendPos(Vec4f* out, float t)
{
    float g = 1.0f - ratio;

    float a[0x11];
    float b[0x11];
    float d0 = t, d1 = t, d2 = t;
    Vec3f* pa = (Vec3f*)((char*)curve_68->mPosCurve.Sample(a, t) + 8);
    float f = ratio;
    Vec3f s;
    s.x = f * pa->x;
    s.y = f * pa->y;
    s.z = f * pa->z;
    Vec3f* __restrict pb = (Vec3f*)((char*)curve_64->mPosCurve.Sample(b, t) + 8);
    Vec3f r;
    r.x = pb->x * g + s.x;
    r.y = pb->y * g + s.y;
    out->x = r.x;
    r.z = pb->z * g + s.z;
    out->y = r.y;
    out->z = r.z;
    return out;
}
// @ 0x009ceec0
Vec3f* RetailDynamicsFoot::SampleBlendRot(Vec3f* out, float t)
{
    float a[0x16];
    float b[0x16];
    float q[4];
    FUN_0099cc70(
        q,
        (float*)((char*)curve_64->mRotCurve.Sample(b, t) + 8),
        (float*)((char*)curve_68->mRotCurve.Sample(a, t) + 8),
        ratio);

    float y = q[1], x = q[0], z = q[2], w = q[3];
    float xx = x * x, yy = y * y, zz = z * z;
    float xy = x * y, xz = x * z, yz = y * z;
    float wx = w * x, wy = w * y, wz = w * z;

    float m[9];
    m[0] = 1.0f - (zz + yy) * 2.0f;
    m[1] = (xy - wz) * 2.0f;
    m[2] = (wy + xz) * 2.0f;
    m[3] = (wz + xy) * 2.0f;
    m[4] = 1.0f - (zz + xx) * 2.0f;
    m[5] = (yz - wx) * 2.0f;
    m[6] = (xz - wy) * 2.0f;
    m[7] = (wx + yz) * 2.0f;
    m[8] = 1.0f - (yy + xx) * 2.0f;

    Matrix33ToEuler_009cda70(&out->x, m);
    return out;
}

// @ 0x009cf080
void RetailDynamicsFoot::SetBendAngle(RetailGaitParams* p, float a, float b)
{
    float v;

    if (gEnableCurveGait != 0 && curve_64 != 0 && curve_68 != 0) {
        float tv = phase_offset - phase * 0.5f;
        float frac = tv - static_cast<float>(floor(static_cast<double>(tv)));
        float t = frac * kCurveTimeScale;
        float dc = p->f_dc;
        v = EvalBendCurves(t) * dc + (1.0f - dc) * 0.5f;
    } else {
        float h = fabsf(b) * 0.31830987f + 0.5f;
        float f4 = 0.5f - (p->f_dc * p->f_70) * p->f_68;
        bool useOne = false;
        if (!(f4 > 0.0f)) {
            f4 = 0.0f;
        } else {
            if (f4 > 1.0f)
                useOne = true;
        }
        float c4 = useOne ? 1.0f : f4;

        float f1 = p->f_6c;
        float f5 = p->f_74 * f1;
        float f6 = 0.0f;
        float f3 = (1.0f - f1) * p->f_78 + f1;
        if (f5 < a && a < f3) {
            float t = 0.0f;
            if (f1 > a) {
                if (1e-6f < f1 - f5)
                    t = (a - f5) / (f1 - f5);
            } else {
                if (1e-6f < f3 - f1)
                    t = (f3 - a) / (f3 - f1);
            }
            float s = static_cast<float>(sin(static_cast<double>(t * 1.5707964f)));
            f6 = s * s;
        }
        v = (1.0f - f6) * h + f6 * c4;
    }

    if (fabsf(v) < 1e-6f)
        v = 0.0f;
    i44 = 0x47f0b3dc;
    i48 = 0;
    f_4c = v;
    f_54 = 1.0f;}

// @ 0x009cf240
void RetailDynamicsFoot::AdvancePhase(float dt)
{
    dt = f_6c + dt;
    float frac = dt - static_cast<float>(floor(static_cast<double>(dt)));

    bool bUp = phl > frac;
    bool bDown = frac >= phu;
    bool wrap = bUp || bDown;
    RetailCreatureInstance* cr = creature;

    if (wrap) {
        int st = cr->f_15b8;
        if (st == 0 || st == 2)
            return;
        motion = 3;
        return;
    }

    if (cr == 0)
        return;

    if (cr->f_15bc != cr->f_15b8 && cr->f_15bc == 0) {
        float v = (frac - phl) / CalcPhaseLengthOfStage(false);
        float t = v > 0.0f ? v : 0.0f;
        float c = t > 1.0f ? 1.0f : t;
        if (c > kStancePhaseThresh)
            motion = 0;
        else
            motion = 3;
    }

    int st = cr->f_15b8;
    if (st != 0 && st != 2)
        return;

    float dx = pos[0] - rest_angle[0];
    float dy = pos[1] - rest_angle[1];
    float d2 = dx * dx;
    d2 += dy * dy;
    float dxy = static_cast<float>(sqrt(static_cast<double>(d2)));
    if (dxy < f_ac * kStanceDistScale && fabsf(pos[2] - rest_angle[2]) < 1e-6f) {
        motion = 0;
        return;
    }
    motion = 3;
}

// @ 0x009cf3c0
void RetailDynamicsFoot::UpdateStance()
{
    RetailBodyStatic* body = creature->bodies[index].static_data;

    struct M {
        static const float& mn(const float& a, const float& b) { return (b < a) ? b : a; }
        static const float& mx(const float& a, const float& b) { return (a < b) ? b : a; }
    };

    float ca = 1.0f;
    if (gEnableLimbScaleA != 0 && body->f_434 > 1e-6f) {
        ca = (body->f_43c / body->f_434) * (kLimbScaleMax - kLimbScaleMin) + kLimbScaleMin;
        { float v_ = ca > 0.0f ? ca : 0.0f; ca = v_ > 1.5f ? 1.5f : v_; }
    }

    float cb = 1.0f;
    if (gEnableLimbScaleB != 0 && body->f_434 > 1e-6f) {
        float r = body->f_438 / body->f_434;
        if (r > kLimbRatioThresh)
            cb = ((r - kLimbRatioThresh) / (1.0f - kLimbRatioThresh)) * kLimbRatioGain + 1.0f;
    }

    if (gEnableGaitBend != 0 && body->f_434 > 1e-6f) {
        float inv = 1.0f / body->f_434;
        float p8 = body->f_43c * inv;
        float p10 = (body->f_438 * inv - 0.75f) * 4.0f;
        { float v_ = p10 > 0.0f ? p10 : 0.0f; p10 = v_ > 1.0f ? 1.0f : v_; }
        float pw = static_cast<float>(pow(static_cast<double>(1.0f - p8), kCurveBiasExponent));
        float v8 = pw > 0.0f ? pw : 0.0f; float q8 = v8 > 1.0f ? 1.0f : v8;
        f_c0 = M::mn(p10, q8);
    }

    RetailCreatureStatic* sd_t1 = creature->static_data;
    float t1 = ((nSPCreatureAnim::Solver*)sd_t1)->DistX(1.0f - f_c0, body->bidx, body->anim_group);
    RetailCreatureStatic* sd_t2 = creature->static_data;
    float t2 = ((nSPCreatureAnim::Solver*)sd_t2)->SqY(1.0f - f_c0, body->bidx, body->anim_group);

    float diff = body->f_434 * body->f_434 - t1;
    float half2 = 0.25f * static_cast<float>(sqrt(static_cast<double>(t2)));
    float val = (static_cast<float>(sqrt(static_cast<double>(M::mx(0.0f, diff)))) -
                 static_cast<float>(sqrt(static_cast<double>(t2)))) * cb * ca;
    val = val + val;
    f_ac = M::mx(half2, val);

    float p10b = f_c0 * kStepStretchScale + 1.0f;
    RetailCreatureStatic* sd_u1 = creature->static_data;
    float u1 = ((nSPCreatureAnim::Solver*)sd_u1)->DistY(1.0f - f_c0, body->bidx, body->anim_group);
    RetailCreatureStatic* sd_u2 = creature->static_data;
    float u2 = ((nSPCreatureAnim::Solver*)sd_u2)->SqX(1.0f - f_c0, body->bidx, body->anim_group);

    float half4 = static_cast<float>(sqrt(static_cast<double>(u2))) * 0.25f;
    float diff2 = body->f_434 * body->f_434 - u1;
    float val2 = (static_cast<float>(sqrt(static_cast<double>(diff2))) -
                  static_cast<float>(sqrt(static_cast<double>(u2)))) * p10b * cb * ca;
    val2 = val2 + val2;
    f_a8 = M::mx(half4, val2);
}

// @ 0x009cf740
float RetailDynamicsFoot::CalcBendBlendFactor(RetailGaitParams* pRoot, float t)
{
    RetailCreatureStatic* sd = creature->static_data;
    RetailBodyStatic** pBodies = &sd->bodies_begin;
    RetailBodyStatic* bd = *pBodies + index;

    float blend = nSPCreatureAnim::GetAnimationBlend((int)bd);

    float fv;
    if ((bd->flags_154 & 8) != 0)
        fv = rest_angle[2];
    else
        fv = (*pBodies + bd->anim_group)->rest_cz;

    float r = (t * 0.2f) / (0.7f + t * 0.2f);
    return ((r * (fv + blend)) * pRoot->f_60) * 0.5f;
}

struct RetailDynamicsFoot_009cf7d0 : RetailDynamicsFoot {
    float GetDeltaCoordinate(int idx, void* pRoot, float vx, float vy, float vz, float w);
};

// @ 0x009cf7d0
float RetailDynamicsFoot_009cf7d0::GetDeltaCoordinate(int idx, void* pRoot, float vx, float vy, float vz, float w)
{
    (void)pRoot;
    float f = (&vx)[idx] + phase_offset;
    float frac = f - static_cast<float>(floor(static_cast<double>(f)));

    bool bUp = phl > frac;
    bool bDown = frac >= phu;
    bool wrap = bUp || bDown;

    float num;
    if (bUp) {
        num = (1.0f - phu) + frac;
    } else if (bDown) {
        num = frac - phu;
    } else {
        num = frac - phl;
    }
    float den = wrap ? ((1.0f - phu) + phl) : (phu - phl);

    float r0 = num / den;
    float r = (!(r0 > 0.0f)) ? 0.0f : ((r0 > 1.0f) ? 1.0f : r0);

    float res = 0.0f;
    switch (idx) {
    case 0: {
        float s = sinf(3.1415927f * r) * rest_angle[0];
        if (wrap)
            return -s;
        if (!wrap)
            return s;
        break;
    }
    case 1:
        if (wrap) {
            res = ((r - 0.5f) * d.y) * 2.0f;
            break;
        }
        return cosf(3.1415927f * r) * d.y;
    case 2: {
        float halfPhase = phase * 0.5f;
        float u = (1.0f - phase) * 0.63661975f;
        float c1 = -(kDeltaZAmplitude * u);
        float c2 = (1.0f - u) * kDeltaZAmplitude;
        float pp = (0.5f > frac) ? frac : (1.0f - frac);
        if (gEnableCurveGait != 0 && curve_64 != 0 && curve_68 != 0)
            return nSPCreatureAnim::biasedSigmoid(pp, kDeltaZMin, kDeltaZMax, c1, c2,
                                                  1.0f - kDeltaZWeightScale * w);
        float b = nSPCreatureAnim::biasedSigmoid(
            pp, kDeltaZMin, kDeltaZMax, c1, c2,
            *(const float*)&kCurveBiasExponent / logf(halfPhase));
        float x = b * kSigmoidStretch;
        float y = logf(sqrtf(x * x + 1.0f) + x);
        return (y / kSigmoidStretch) * kDeltaZScale;
    }
    }
    return res;
}

// @ 0x009cfa90
Vec4f* RetailDynamicsFoot::CalcDeltaRootPosition(Vec4f* out, void* pRoot, Vec4f v)
{
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    for (int i = 0; i < 3; ++i) {
        float vx = v.x;
        _ReadWriteBarrier();
        (&out->x)[i] += GetDeltaCoordinate(i, pRoot, Vec3Copy_009cfa90(vx, v.y, v.z), v.w);
    }
    return out;
}

// @ 0x009cfb00
void FootPair::BlendFeet(float* outPos, float* outQuat, RetailDynamicsFoot* footA, RetailDynamicsFoot* footB,
                         float w, float w2, float* inQuat)
{
    const Vec3f& restA = *reinterpret_cast<const Vec3f*>(&footA->creature->bodies[footA->index].rest_x);
    const float* pf = &f_28;
    float f10 = 1.0f - pf[-1];
    const Vec3f& restB = *reinterpret_cast<const Vec3f*>(&footB->creature->bodies[footB->index].rest_x);
    struct Vec2Tmp {
        float x, y;
        static Vec2Tmp Mul(const Vec3f& a, float s) { Vec2Tmp r; r.x = a.x * s; r.y = a.y * s; return r; }
        static Vec3f Combine(const Vec2Tmp& a, const Vec3f& rawA, float f10, const Vec3f& b) {
            Vec3f r;
            r.x = a.x + b.x;
            r.y = a.y + b.y;
            r.z = rawA.z * f10 + b.z;
            return r;
        }
    };
    Vec3f blended = Vec2Tmp::Combine(Vec2Tmp::Mul(restA, f10), restA, f10, restB * f_24);
    outPos[0] = blended.x;
    outPos[1] = blended.y;
    outPos[2] = blended.z;

    outPos[2] = (f_28 * f_28) * w + ref->body->rest_cz;

    float ang = static_cast<float>(atan2(((f_2c / w2) * pf[0] * w) * 6.2831855f, 1.0f));
    float s = static_cast<float>(sin(static_cast<double>(ang * 0.5f)));
    float c = static_cast<float>(cos(static_cast<double>(ang * 0.5f)));

    Vec4f qd;
    qd.x = inQuat[0] * s;
    qd.y = inQuat[1] * s;
    qd.z = inQuat[2] * s;
    qd.w = c;
    float i0 = qd.x, i1 = qd.y, i2 = qd.z;

    const float* bq = &ref->body->q_118;
    float qx = bq[0];
    float qy = bq[1];
    float qz = bq[3];
    float qw = bq[2];

    Vec4f res;
    res.x = ((qx * qd.w + qz * i0) - qy * i2) + qw * i1;
    res.y = ((qy * qd.w + qx * i2) + qz * i1) - qw * i0;
    res.z = ((qz * i2 - qx * i1) + qw * qd.w) + qy * i0;
    res.w = ((qz * qd.w - qx * i0) - qy * i1) - qw * i2;
    outQuat[0] = res.x;
    outQuat[1] = res.y;
    outQuat[2] = res.z;
    outQuat[3] = res.w;
}

// The bone's direction scaled by its owner's step factor.
static __forceinline cSPVector3 ScaleDir_009cfd40(const float* d, const float& s)
{
    return cSPVector3(d[0] * s, d[1] * s, d[2] * s);
}

// @ 0x009cfd40
void Host40::ApplyVelocity(float* dir, void* a3, float dt)
{
    float last = f4->f48;
    if (last >= dt)
        return;
    VelocityNode* b = f4;
    dt -= last;
    b->f4c = dt;
    b->Integrate(dt, (float*)&ScaleDir_009cfd40(dir, f4->p04->c), a3);
}

// @ 0x009cfdc0
void HostBC::ComputeFootBounds(float* w, float* h, float* minX, float* maxX, float* minY, float* maxY)
{
    *minX = kLargePos;
    *maxX = kLargeNeg;
    *minY = kLargePos;
    *maxY = kLargeNeg;
    struct F {
        static __forceinline const float& MinRef(const float& a, const float& b) { return (b < a) ? b : a; }
    };
    HostBC* __restrict self = this;
    u32 n = static_cast<u32>(end - begin);
    for (u32 i = 0; i < n; i++) {
        RetailDynamicsFoot* e = self->begin[i];
        *maxX = MaxRef(*maxX, e->rest_angle[0]);
        *minX = F::MinRef(*minX, e->rest_angle[0]);
        *maxY = MaxRef(*maxY, e->rest_angle[1]);
        *minY = F::MinRef(*minY, e->rest_angle[1]);
    }
    *w = *maxX - *minX;
    *h = *maxY - *minY;
    if (*w < 0.01f || (n == 2 && *w < *h))
        *w = 0.0f;
    if (*h < 0.01f || (n == 2 && *h < *w))
        *h = 0.0f;
}

// @ 0x009d00a0
void HostD::ComputeRootDeltaPos(float* out, RootMotionInput* p)
{
    float ik = 0.0f;
    float sum[3];
    sum[0] = 0.0f;
    float inv = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    sum[1] = 0.0f;
    sum[2] = 0.0f;
    float k = 0.0f;
    float fc = 0.0f;
    float* p1 = &f1c;
    float*& rp1 = p1;
    float px = p->f18;
    float py = p->f14;
    float pz = p->f10;
    u32 n = static_cast<u32>(end - begin);
    u32 m = static_cast<u32>((p->f50 - p->f4c) / 0x38);
    for (u32 i = 0; i < n; i++) {
        RetailDynamicsFoot* e = begin[i];
        float buf[3];
        float* r = e->CalcDeltaRootPosition(buf, this, Vec3Copy_009cfa90(px, py, pz), p->f24);
        sum[0] += r[0];
        sum[1] += r[1];
        sum[2] += r[2];
    }
    if (n > 1) {
        inv = 1.0f / static_cast<float>(n);
        sum[0] *= inv;
        sum[1] *= inv;
        sum[2] *= inv;
        f1 = 1.0f - f34 * kTurnReduction;
        sum[0] *= f1;
        sum[1] *= f1;
        sum[2] *= f1;
    } else if (m > 1) {
        f2 = kHalfScale;
        sum[0] *= f2;
        sum[1] *= f2;
        sum[2] *= f2;
    }
    fc = *rp1;
    k = kBlendFilterAlpha;
    ik = 1.0f - k;
    sum[0] *= ik;
    sum[1] *= ik;
    sum[2] *= ik;
    f18 = f18 * k + sum[0];
    f1c = fc * k + sum[1];
    f20 = f20 * k + sum[2];
    out[0] = *(float volatile*)&f18;
    out[1] = *(float volatile*)&f1c;
    out[2] = *(float volatile*)&f20;
}

// Stand-ins for the bone/locator records used by the approach/depart solver below.
// (match/slices/s009cfd40/s009cfd40.cpp; these are not header-defined classes.)
struct SA_s009cfd40 {
    void* q0_0;                 // +0x00
    void* p04;                  // +0x04
    char pad08[0x48 - 0x08];
    float f48;                  // +0x48
    float f4c;                  // +0x4c
    char pad50[0x58 - 0x50];
    int f58;                    // +0x58
    char pad5c[0x6c - 0x5c];
    float f6c;                  // +0x6c
    char pad70[0x7c - 0x70];
    float f7c, f80, f84, f88, f8c, f90, f94, f98;
    float f9c, fa0, fa4;        // +0x9c .. +0xa4
    char padA8[0xc8 - 0xa8];
    void* fC8;                  // +0xc8
    char padCC[0x114 - 0xcc];
    float f114;                 // +0x114
    char pad118[0x350 - 0x118];
    float f350, f354, f358;     // +0x350
    char pad35c[0x434 - 0x35c];
    float f434;                 // +0x434
    void Integrate(float dt, float* v, void* a3);
};
struct BN_s009cfd40 {
    float f0, f4, f8;           // +0x00
    char pad0c[0x58 - 0x0c];
    int f58;                    // +0x58
    char pad5c[0xc8 - 0x5c];
    void* fC8;                  // +0xc8
};

// The approach/depart solver's vector: every member copies component by component.
struct SolverVector {
    float x, y, z;
    __forceinline SolverVector() {}
    __forceinline SolverVector(const SolverVector& o) { x = o.x; y = o.y; z = o.z; }
    __forceinline SolverVector(float px, float py, float pz) : x(px), y(py), z(pz) {}
    __forceinline SolverVector& operator=(const SolverVector& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
static __forceinline SolverVector operator-(const SolverVector& a, const SolverVector& b) { return SolverVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline SolverVector operator+(const SolverVector& a, const SolverVector& b) { return SolverVector(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline SolverVector operator*(const SolverVector& v, float s) { return SolverVector(v.x * s, v.y * s, v.z * s); }
static __forceinline SolverVector operator*(float s, const SolverVector& v) { return SolverVector(s * v.x, s * v.y, s * v.z); }
// Components by value, as in DotXYZ above: x stays where it is, y and z are copied first.
static inline float GetX(const SolverVector& v) { return v.x; }
static inline float GetY(const SolverVector& v) { return v.y; }
static inline float GetZ(const SolverVector& v) { return v.z; }
static __forceinline float DotXYZ(const SolverVector& a, const SolverVector& b)
{
    return GetX(a) * GetX(b) + GetY(a) * GetY(b) + GetZ(a) * GetZ(b);
}
static __forceinline float LengthXYZ(const SolverVector& v) { return sqrtf(DotXYZ(v, v)); }
// The same sum, z first.
static __forceinline float LengthSquaredZYX(const SolverVector& v)
{
    double sum = GetZ(v) * GetZ(v);
    sum += GetY(v) * GetY(v);
    sum += GetX(v) * GetX(v);
    return static_cast<float>(sum);
}
static __forceinline float DotXZY(SolverVector a, SolverVector b)
{
    double sum = a.x * b.x;
    sum += a.z * b.z;
    sum += a.y * b.y;
    return static_cast<float>(sum);
}
static __forceinline float NormalizeVector(SolverVector& v)
{
    const float length = LengthXYZ(v);
    if (length != 0.0f) {
        const float scale = 1.0f / length;
        v.x *= scale;
        v.y *= scale;
        v.z *= scale;
    }
    return length;
}
static __forceinline const float& GreaterOfTwo(const float& a, const float& b) { return a > b ? a : b; }
// Law of cosines: the cosine of the angle between the sides a and c of a triangle, b opposite it.
static __forceinline float CosineOfAngle(float a, float b, float c) { return (a * a - b * b + c * c) / (c * a * 2.0f); }
static __forceinline float FractionBetween(float value, float lo, float hi) { return ClampFloat((value - lo) / (hi - lo), 0.0f, 1.0f); }

struct SolverBone {
    char pad000[0x350];
    SolverVector offset;        // +0x350
    char pad35c[0x434 - 0x35c];
    float length;               // +0x434
};
struct SolverLimb {             // 0x2bc bytes
    SolverBone* upper;          // +0x00
    int field04;
    SolverBone** lower;         // +0x08
    char pad0c[0x2bc - 0x0c];
};
struct SolverRig {
    char pad000[0x2e4];
    SolverLimb* limbs;          // +0x2e4
};
struct SolverNode {
    SolverVector position;      // +0x00
    char pad0c[0x58 - 0x0c];
    int limbIndex;              // +0x58
    char pad5c[0xc8 - 0x5c];
    SolverRig* rig;             // +0xc8
    __forceinline const SolverLimb& GetLimb() const { return rig->limbs[limbIndex]; }
};
struct SolverScale { char pad00[0x70]; float scale; };
struct SolverRest { char pad000[0x10c]; SolverVector position; };
struct WeightedPosition {
    SolverVector sum;
    float weight;
    __forceinline bool HasWeight() const { return weight > kEpsilonSmall; }
    __forceinline SolverVector Average() const { return (1.0f / weight) * sum; }
};
struct SolverGoal {
    SolverRest* rest;           // +0x00
    SolverScale* scale;         // +0x04
    char pad08[0x7c - 0x08];
    WeightedPosition blended;   // +0x7c
    __forceinline SolverVector GetPosition() const { return blended.HasWeight() ? blended.Average() : rest->position * scale->scale; }
};
struct HostE {
    SolverGoal* goal;           // +0x00
    SolverNode** nodes;         // +0x04
    char pad08[0x18 - 0x08];
    SolverVector offset;        // +0x18, the filtered result
    char pad24[0x28 - 0x24];
    float restDistance;         // +0x28
    float reachScale;           // +0x2c
    float slack;                // +0x30
    void FUN_009d0460(float* out, float dt);
};

// @ 0x009d0460
// Two bone lengths and the distance between the two nodes give a circle around the line from one
// node to the other; the goal is moved onto it, and the correction is faded in and filtered.
void HostE::FUN_009d0460(float* out, float dt)
{
    const SolverNode* const first = nodes[0];
    const SolverNode* const second = nodes[1];
    const SolverLimb& firstLimb = first->GetLimb();
    const SolverLimb& secondLimb = second->GetLimb();
    const float firstLength = firstLimb.upper->length - LengthXYZ((*firstLimb.lower)->offset);
    const float secondLength = secondLimb.upper->length - LengthXYZ((*secondLimb.lower)->offset);

    SolverVector axis = second->position - first->position;
    float distance = NormalizeVector(axis);
    if (distance > restDistance)
        distance = distance - restDistance;
    else
        distance = restDistance - distance;

    float cosine, sine;
    if (distance > kEpsilonSmall) {
        cosine = ClampFloat(CosineOfAngle(firstLength, secondLength, distance), -1.0f, 1.0f);
        const float zero = 0.0f;
        const float rest = 1.0f - cosine * cosine;
        sine = sqrtf(GreaterOfTwo(zero, rest));
    } else {
        cosine = 0.0f;
        sine = 1.0f;
    }
    const float radius = sine * firstLength - slack;
    const float along = reachScale * restDistance + cosine * firstLength;
    const SolverVector center = first->position + axis * along;

    SolverVector target;
    target = goal->GetPosition();
    SolverVector toTarget(target.x - center.x, target.y - center.y, target.z - center.z);
    {
        const float projection = DotXZY(toTarget, axis);
        axis = axis * projection;
    }
    SolverVector radial = toTarget - axis;

    SolverVector position;
    const float radialSquared = LengthSquaredZYX(radial);
    const float radiusSquared = radius * radius;
    if (radiusSquared > radialSquared) {
        position.x = radial.x + center.x;
        position.y = radial.y + center.y;
        const float heightSquared = radiusSquared - radial.x * radial.x - radial.y * radial.y;
        position.z = sqrtf(GreaterOfTwo(heightSquared, 0.0f)) + center.z;
    } else {
        const float length = sqrtf(radialSquared);
        if (length != 0.0f) {
            const float scale = 1.0f / length;
            radial.x = scale * radial.x;
            radial.y = scale * radial.y;
            radial.z = radial.z * scale;
        }
        position = center + radial * radius;
    }

    const float fadeIn = SmoothStep5(dt, 0.0f, kSolverFadeStart, 0.0f, 1.0f);
    const float amount = SmoothStep5(Bias(FractionBetween(dt, kSolverFadeStart, kSolverFadeEnd), kSolverFadeBias), 0.0f, 1.0f, 1.0f, 0.5f) * fadeIn;
    const SolverVector correction = (position - target) * amount;
    offset = offset * kSolverFilter + correction * (1.0f - kSolverFilter);
    out[0] = offset.x;
    out[1] = offset.y;
    out[2] = offset.z;
}

// @ 0x009d0a40
float* HostF::ComputeRootDeltaRot(float* out, RootMotionInput* p)
{
    u32 n = static_cast<u32>(end - begin);
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    float a = p->f30, b = p->f34, c = p->f38;
    Vec3Copy_009cfa90 v(a, b, c);
    RootAxisHolder** holder = static_cast<RootAxisHolder**>(static_cast<void*>(this));
    for (u32 i = 0; i < n; i++) {
        RetailDynamicsFoot* e = begin[i];
        float buf[3];
        float* r = e->CalcDeltaRootRotation(buf, holder, v);
        out[0] += r[0];
        out[1] += r[1];
        out[2] += r[2];
    }
    return out;}

// ---- declarations for the functions moved here from SPCreatureAnim/_at_009d0000.cpp ----
extern float g_2pi;    // 0x0155145c = 6.28318548f   (2*pi)
extern float g_eps;    // 0x014479b0 = 1.0e-6f
extern float g_m1;     // 0x013eb1bc = -1.0f
extern float g_2;      // 0x01470f1c = 2.0f
extern float g_half;   // 0x01471064 = 0.5f
double iat_floor(double);  // 0x011e0906
typedef unsigned int uint;
struct SA_s009d_0280 {
    void*    q0_0;                // +0x00 pointer used by 009d0460/009d0b10
    void*    p04;                 // +0x04 pointer
    char     pad08[0x48 - 0x08];
    float    f48;                 // +0x48
    float    f4c;                 // +0x4c
    char     pad50[0x58 - 0x50];
    int      f58;                 // +0x58
    char     pad5c[0x6c - 0x5c];
    float    f6c;                 // +0x6c
    char     pad70[0x7c - 0x70];
    float    f7c;                 // +0x7c
    float    f80;                 // +0x80
    float    f84;                 // +0x84
    float    f88, f8c, f90, f94, f98;
    float    f9c;                 // +0x9c
    float    fa0;                 // +0xa0
    float    fa4;                 // +0xa4
    char     padA8[0xc8 - 0xa8];
    void*    fC8;                 // +0xc8
    char     padCC[0x114 - 0xcc];
    float    f114;                // +0x114
    char     pad118[0x350 - 0x118];
    float    f350;                // +0x350
    float    f354;                // +0x354
    float    f358;                // +0x358
    char     pad35c[0x434 - 0x35c];
    float    f434;                // +0x434

    void   Integrate(float dt, float* v, void* a3);                    // ?Bone_IntegrateVelocity@@..
    float* FA90(float* out, void* p, float a, float b, float c, float d);   // 0x009cfa90
    float* F370(float* out, void* p, float a, float b, float c);            // 0x009ce370
};
struct BN {
    float  f0, f4, f8;            // +0x00 vec3
    char   pad0c[0x58 - 0x0c];
    int    f58;                   // +0x58
    char   pad5c[0xc8 - 0x5c];
    void*  fC8;                   // +0xc8
};
struct BP {
    char  pad[0x350];
    float f350, f354, f358;       // +0x350
    char  pad35c[0x434 - 0x35c];
    float f434;                   // +0x434
};
struct HostR {
    char  pad[4];
    BN**  f4;                     // +0x04 -> array of 2 BN*
    char  pad08[0x28 - 0x08];
    float f28;                    // +0x28
    float f2c;                    // +0x2c
    float f30;                    // +0x30
    void FUN_009d0280();
};
struct HostG {
    SA_s009d_0280**   f0;                    // +0x00 -> one SA*
    SA_s009d_0280**   begin;                 // +0x04
    SA_s009d_0280**   end;                   // +0x08
    void FUN_009d0b10();
};
struct HostH {
    char  pad[4];
    SA_s009d_0280**  begin;                  // +0x04
    SA_s009d_0280**  end;                    // +0x08
    char  pad0c[0x34 - 0x0c];
    float f34;                    // +0x34
    void FUN_009d0b80();
};
extern "C" const float g_animEpsilon_014479b0;   // 0x014479b0  1.0e-6f
extern "C" const float g_animSentinel_014479b4;  // 0x014479b4  1.0e6f
extern "C" const float g_negSentinel_013ef654;   // 0x013ef654  -1.0e6f
extern "C" const float g_centi_013eb960;         // 0x013eb960  0.01f
extern "C" const float g_one_01485720;           // 0x01485720  1.0f
extern "C" const float g_twoPi_0155145c;         // 0x0155145c  2*pi
extern "C" const float g_dynClampLo_0166c090;    // 0x0166c090
extern "C" const float g_dynClampHi_0166c098;    // 0x0166c098
extern "C" const float g_angleScale_0166c78c;    // 0x0166c78c
struct AnimBone
{
    char pad0[0x6C];
    float m_field6C;        // +0x6C
    float m_field70;        // +0x70
    float m_field74;        // +0x74
    float m_field78;        // +0x78
    vector_3 m_position;    // +0x7C
    float m_field88;        // +0x88
    char pad8C[0x98 - 0x8C];
    float m_field98;        // +0x98
    char pad9C[0xAC - 0x9C];
    float m_fieldAC;        // +0xAC  (the scalar the min/max reductions read)
    char padB0[0xD4 - 0xB0];
    float m_fieldD4;        // +0xD4
    float m_fieldD8;        // +0xD8
    char padDC[0x108 - 0xDC];
};
// The bone array of a skeleton (a vector whose begin pointer is all that is read here).
struct AnimBoneList
{
    AnimBone* mpBegin;

    const AnimBone& operator[](int i) const { return mpBegin[i]; }
};
struct AnimSkeleton
{
    char pad0[0x24];
    AnimBone* m_bones;      // +0x24
};
struct AnimDynamicsLayer
{
    char pad0[4];
    AnimBone** m_begin;     // +0x04
    AnimBone** m_end;       // +0x08
    char pad0C[0x38 - 0x0C];

};
struct AnimPhase
{
    float m_angle;          // +0x00
    float m_field04;        // +0x04
    float m_field08;        // +0x08
};
struct AnimPhaseData
{
    char pad0[4];
    float m_f04;            // +0x04
    int m_count;            // +0x08  (-1 = no phase data)
    AnimPhase* m_begin;     // +0x0C
    AnimPhase* m_end;       // +0x10
    char pad14[0x34 - 0x14];
    float m_f34;            // +0x34
    float m_f38;            // +0x38
    float m_f3c;            // +0x3C
    float m_f40;            // +0x40
    float m_f44;            // +0x44
    float m_f48;            // +0x48
    float m_f4c;            // +0x4C
    float m_f50;            // +0x50
    float m_f54;            // +0x54
    float m_f58;            // +0x58
    float m_f5c;            // +0x5C
    float m_f60;            // +0x60
    float m_f64;            // +0x64
    float m_f68;            // +0x68
    float m_f6c;            // +0x6C
    float m_f70;            // +0x70
    float m_f74;            // +0x74
    float m_f78;            // +0x78
    float m_f7c;            // +0x7C
    float m_f80;            // +0x80
    float m_f84;            // +0x84
    float m_f88;            // +0x88
    float m_f8c;            // +0x8C
    float m_f90;            // +0x90
    float m_f94;            // +0x94
    float m_f98;            // +0x98
};
struct Vec4
{
    float x, y, z, w;
};
// The indices of the bones in use (the first two pointers of a vector<int>).
struct BoneIndexList
{
    int* mpBegin;
    int* mpEnd;

    int size() const { return (int)(mpEnd - mpBegin); }
    const int& operator[](int i) const { return mpBegin[i]; }
};
class nSPCreatureAnimDynamics
{
public:
    char pad0[0x10];
    float m_field10[14];            // +0x10..+0x44
    AnimSkeleton* m_skeleton;       // +0x48
    AnimDynamicsLayer* m_layers;    // +0x4C
    AnimDynamicsLayer* m_layersEnd; // +0x50
    char pad54[0x60 - 0x54];
    float m_field60;                // +0x60
    float m_field64;                // +0x64
    float m_field68;                // +0x68
    float m_field6C;                // +0x6C
    float m_field70;                // +0x70
    float m_field74;                // +0x74
    float m_field78;                // +0x78
    float m_field7C;                // +0x7C
    float m_field80;                // +0x80
    float m_field84;                // +0x84
    float m_field88;                // +0x88
    char pad8C[0x98 - 0x8C];
    float m_field98;                // +0x98
    char pad9C[0xBC - 0x9C];
    BoneIndexList m_activeBones;    // +0xBC
    char padC4[0xD4 - 0xC4];
    float m_fieldD4;                // +0xD4
    float m_fieldD8;                // +0xD8
    char padDC[0xE0 - 0xDC];
    vector_3 m_boundMin;            // +0xE0
    vector_3 m_boundMax;            // +0xEC
    vector_3 m_sum;                 // +0xF8

    float getMaxBoneValue() const;                                  // 0x009D0C90
    float getMinBoneValue() const;                                  // 0x009D0DB0
    int findSteepestBone() const;                                   // 0x009D0EE0
    void destroyLayers();                                           // 0x009D1050
    void computeBounds(const AnimBoneList& bones);                  // 0x009D1090
    void getExtentAndCentre(Vec4& extent, Vec4& centre) const;      // 0x009D12C0
    void resetBoneFields(const AnimPhaseData* data);                // 0x009D13A0
    void accumulate(float dt, const AnimPhaseData* data);           // 0x009D15E0
    void computeAngles(const AnimPhaseData* data);                  // 0x009D19B0
};
static __inline const float& hkMin2(const float& a, const float& b)
{
    return a > b ? b : a;
}
static __inline const float& hkMax2(const float& a, const float& b)
{
    return a > b ? a : b;
}
extern int32_t  gAtlasLayoutMode;   // 0x01550b6c
extern uint32_t gAtlasOffsetsEnabled;   // 0x015515dc
extern uint8_t  gShearCorrectionEnabled;   // 0x01551256
extern float g_big;       // 0x014479b4
extern float g_tiny;      // 0x01551258
struct Group_s009d_1b40                                        // 0x38 bytes
{
    void*       head;                               // +0x00  object whose +0x110 is a float
    uint8_t**   items;                              // +0x04  entry pointer array
    uint8_t**   end;                                // +0x08
    uint8_t     pad0c[0x2c];
};
struct Src                                          // layout description handed in
{
    uint8_t     pad00[0x10];
    int32_t     mode;                               // +0x10  -1 = no per-entry pass
    uint8_t*    first;                              // +0x14  0xc-byte records
    uint8_t*    last;                               // +0x18
    uint8_t     pad1c[0x20];
    float       f3c, f40, f44, f48;                 // +0x3c
    float       f4c, f50, f54, f58;                 // +0x4c
    float       f5c, f60, f64, f68;                 // +0x5c
    float       seq[14];                            // +0x6c .. +0xa3
    uint8_t     pad_a4[4];
    float       fa8;                                // +0xa8
    void*       pac;                                // +0xac
    void*       pb0;                                // +0xb0

};
struct Vec3
{
    float x, y, z;
};
struct Atlas                                        // object reached through Layout::f48
{
    uint8_t     pad00[0x24];
    uint8_t*    base;                               // +0x24  entry array base
};
struct Layout
{
    uint8_t     pad00[0x10];
    float       f10, f14, f18, f1c;                 // +0x10
    float       f20, f24, f28, f2c;                 // +0x20
    float       f30, f34, f38, f3c;                 // +0x30
    float       f40, f44;                           // +0x40
    Atlas*      f48;                                // +0x48
    Group_s009d_1b40*      gb;                                 // +0x4c  group array
    Group_s009d_1b40*      ge;                                 // +0x50
    uint8_t     pad54[0x0c];
    float       f60;                                // +0x60
    float       f64;                                // +0x64  accumulated advance
    float       f68, f6c, f70, f74;                 // +0x68
    float       f78, f7c, f80;                      // +0x78
    float       f84;                                // +0x84
    float       f88;                                // +0x88
    uint8_t     pad8c[0x0c];
    float       f98;                                // +0x98
    uint8_t     pad9c[0x20];
    BoneIndexList boneIndices;                      // +0xbc
    uint8_t     padc4[0x10];
    float       fd4, fd8;                           // +0xd4
    uint8_t     paddc[0x1c];
    float       ff8;                                // +0xf8

    void        Apply(::Src* s);                    // 0x009d1b40
    void        AlignLines();                       // 0x009d1c90
    void        SetupFrom(::Src* s);                // 0x009d2160
    void        BuildStops(int n, void* a2, void* a3, void* a4, int32_t* a5);  // 0x009d24c0
    float       MinThickness(Vec3 v);                // 0x009d25b0
    float       AngleScale(float angle);            // 0x009d2700

    void        GetExtents(void* extents, void* centres);   // 0x009d12c0
    void        BeginGradient(void* p);             // 0x009d13a0
    void        AddStop(float v, void* p);          // 0x009d15e0
    void        EndGradient(void* p);               // 0x009d19b0
};
static inline uint8_t* EntryOf(Atlas* a, int32_t i)
{
    return a->base + i * 0x108;
}
#include "SPCreatureAnim/GaitRecord.h"   // GaitChannel (ValidBlocks)
extern const float kWaypointScale;     // 0x15514d0  0.5
extern const float kMinWeight;         // 0x15514cc  0.01
template <class T> inline T Reload(const T& v) { return *(const volatile T*)&v; }
struct WaypointInfo { uint32_t pad0; uint8_t mFlag; };      // +4 byte tested by FUN_009d29b0
struct Bone { uint32_t pad[0x43]; float x, y, z; uint32_t pad2[(0x1f8 - 0x10c - 12) / 4]; int mChildCount; };  // x,y,z at +0x10c
struct Waypoint {                  // 0x30 bytes
    WaypointInfo* info;            // +0x00
    Bone** bone;                   // +0x04
    cSPVector3 mPosition;          // +0x08
    uint32_t pad14[(0x24 - 0x14) / 4];
    float mWeightA;                // +0x24
    float mWeightB;                // +0x28
    float mWeightC;                // +0x2c
};
struct WaypointList { Waypoint* mBegin; Waypoint* mEnd; };
struct SlotPair { int a, b; };
// The section's list of item indices.
struct SlotList
{
    const int* mpBegin;
    const int* mpEnd;

    static void Check(bool) {}                      // an assertion that is empty in this build

    int Of(bool first) const
    {
        const SlotPair* pair = (const SlotPair*)mpBegin;
        return *(first ? &pair->a : &pair->b);
    }
    int operator[](int i) const
    {
        const int* p = mpBegin;
        Check(p != 0 && i < mpEnd - p);
        return p[i];
    }
};
struct SlotOwner { uint32_t pad[9]; uint8_t* mItems; };     // items (0x108 stride) at +0x24
struct PathSection {
    uint32_t pad0;
    uint32_t mStart;               // +0x04
    uint32_t mEnd;                 // +0x08
    uint32_t mFirstFree;           // +0x0c
    uint32_t pad10[(0x48 - 0x10) / 4];
    SlotOwner* mOwner;             // +0x48
    uint32_t pad4c[(0xbc - 0x4c) / 4];
    SlotList mSlots;               // +0xbc

    float ComputeLength(WaypointList* v, Waypoint* a, Waypoint* b);       // 0x9d2b90
    float DistanceBetween(WaypointList* v, Waypoint* cur, bool useScale); // 0x9d29b0
    void AssignWeights(WaypointList* v, Waypoint* a, Waypoint* b);        // 0x9d2c80
    void Setup(WaypointList* v, Waypoint* a, Waypoint* b);                // 0x9d2dd0
    void GetSlotDirection(float* outLen, float* outDir);                  // 0x9d2f50
};

// The rest position of the body a foot node refers to.
static __forceinline const cSPVector3& RestPosition_s009d0280(const BN* node)
{
    const int body = *(int*)((char*)node->fC8 + 0x2e4) + node->f58 * 0x2bc;
    return *(const cSPVector3*)&(*(BP**)*(int*)(body + 8))->f350;
}
inline cSPVector3 Subtract_s009d0280(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
inline void StoreLength_s009d0280(float* out, const rw::math::fpu::Vector3Template<float, 0>& v)
{
    if (out)
        *out = Sqrt(v.x * v.x + v.y * v.y + GetZ(v) * GetZ(v));
}

// @ 0x009d0280
void HostR::FUN_009d0280()
{
    BN** v = f4;
    BN*  a = v[0];
    BN*  b = v[1];
    const cSPVector3 from = RestPosition_s009d0280(a);
    const cSPVector3 to = RestPosition_s009d0280(b);
    const float fromLength = LengthXYZ(from);
    const float toLength = LengthXYZ(to);
    StoreLength_s009d0280(&f28, Subtract_s009d0280(to, from));
    if (f28 > g_eps) {
        float cosine = (fromLength * fromLength - toLength * toLength + f28 * f28) / (f28 * fromLength * 2.0f);
        if (!(cosine > g_m1))
            cosine = g_m1;
        else if (cosine > 1.0f)
            cosine = 1.0f;
        const float sine = Sqrt(Max(1.0f - cosine * cosine, 0.0f));
        f2c = cosine / f28 * fromLength;
        f30 = sine * fromLength;
    } else {
        f28 = 0.0f;
        f2c = 0.5f;
        f30 = 0.0f;
    }
}

// @ 0x009d0b10
void HostG::FUN_009d0b10()
{
    uint n = end - begin;
    if (n > 0) {
        SA_s009d_0280*  q = *f0;
        SA_s009d_0280** p = *(SA_s009d_0280** volatile*)&begin;
        uint i = n;
        do {
            SA_s009d_0280* e = *p++;
            --i;
            float* a = &e->f9c;
            a[0] = atan2f(e->f80, e->f7c);
            a[1] = atan2f(q->f114, e->f80);
            a[2] = atan2f(e->f84, e->f7c);
        } while (i != 0);
    }
}

// @ 0x009d0b80
void HostH::FUN_009d0b80()
{
    struct V2 {
        float x, y;
        V2(float a, float b) : x(a), y(b) {}
        V2& operator+=(const V2& o) { x += o.x; y += o.y; return *this; }
    };
    uint n = end - begin;
    if (n > 1) {
        V2 acc(0.0f, 0.0f);
        _ReadWriteBarrier();
        for (uint i = 0; i < n; ++i) {
            SA_s009d_0280* e = begin[i];
            float a = e->f6c * g_2pi;
            acc += V2(sinf(a), cosf(a));
        }
        f34 = sqrtf(acc.x * acc.x + acc.y * acc.y) / (float)n;
    }
}

// @ 0x009d0c10  FUN_009d0c10
struct HostI {
    char  pad[4];
    SA_s009cfd40**  begin;        // +0x04
    SA_s009cfd40**  end;          // +0x08
    bool FUN_009d0c10();
};

bool HostI::FUN_009d0c10()
{
    unsigned n = (unsigned)(end - begin);
    _ReadWriteBarrier();
    if (n != 2)
        return false;
    SA_s009cfd40** p = begin;
    for (unsigned i = 0; i < n; i++, p++) {
        SA_s009cfd40*  e = *p;
        int** pp = (int**)e->fC8;
        int* q = *pp;
        struct Bone468 { char pad0[0x1fc]; int parent; char pad1[0x430 - 0x200]; int id; char pad2[0x468 - 0x434]; };
        Bone468* arr = *(Bone468**)((char*)q + 0x384);
        Bone468* bone = &arr[e->f58];
        if (bone->id != arr[bone->parent].parent)
            return false;
    }
    return true;
}

// @ 0x009d0ee0
int nSPCreatureAnimDynamics::findSteepestBone() const
{
    float bestDelta = 0.0f;
    int best = -1;
    const int n = m_activeBones.size();
    const AnimBone* cur = &m_skeleton->m_bones[m_activeBones[0]];
    for (int i = 1; i < n; i++)
    {
        const AnimBone* next = &m_skeleton->m_bones[m_activeBones[i]];
        const float d = cur->m_fieldAC - next->m_fieldAC;
        if (d > bestDelta)
        {
            bestDelta = d;
            best = i;
        }
        cur = next;
    }
    return best;
}

// @ 0x009d1050
void nSPCreatureAnimDynamics::destroyLayers()
{
    int n = (int)(m_layersEnd - m_layers);
    for (int i = 0; i < n; i++)
        ((HostH*)&m_layers[i])->FUN_009d0b80();
}

namespace checkerlib {
inline float vector_3::GetX() const { return x; }
inline float vector_3::GetY() const { return y; }
inline float vector_3::GetZ() const { return z; }
inline vector_3& vector_3::operator+=(const vector_3& v) { x += v.GetX(); y += v.GetY(); z += v.GetZ(); return *this; }
}
static inline void ScaleInPlace(vector_3& v, float s) { v.x *= s; v.y *= s; v.z *= s; }

// @ 0x009d1090
void nSPCreatureAnimDynamics::computeBounds(const AnimBoneList& bones)
{
    m_boundMin = vector_3(1.0e6f, 1.0e6f, 1.0e6f);
    m_boundMax = vector_3(-1.0e6f, -1.0e6f, -1.0e6f);
    m_sum = vector_3(0.0f, 0.0f, 0.0f);

    const uint32_t n = m_activeBones.size();
    for (uint32_t i = 0; i < n; ++i)
    {
        const AnimBone& bone = bones[m_activeBones[i]];
        m_sum += bone.m_position;
        m_boundMin.x = hkMin2(m_boundMin.x, bone.m_position.x);
        m_boundMax.x = hkMax2(bone.m_position.x, m_boundMax.x);
        m_boundMin.y = hkMin2(m_boundMin.y, bone.m_position.y);
        m_boundMax.y = hkMax2(bone.m_position.y, m_boundMax.y);
        m_boundMin.z = hkMin2(m_boundMin.z, bone.m_position.z);
        m_boundMax.z = hkMax2(bone.m_position.z, m_boundMax.z);
    }

    if (n > 1)
    {
        const float inv = 1.0f / (float)n;
        ScaleInPlace(m_sum, inv);
    }
    if (fabsf(m_sum.x) < g_animEpsilon_014479b0)
        m_sum.x = 0.0f;
    if (fabsf(m_sum.y) < g_animEpsilon_014479b0)
        m_sum.y = 0.0f;
    if (fabsf(m_sum.z) < g_animEpsilon_014479b0)
        m_sum.z = 0.0f;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x009d12c0
void nSPCreatureAnimDynamics::getExtentAndCentre(Vec4& extent, Vec4& centre) const
{
    float t1002 = (*(float*)&m_boundMin) + *(float*)&m_boundMax;
    _ReadWriteBarrier();
    float t1003 = *(float*)((char*)this + 228);
    float t1004 = t1003 + *(float*)((char*)this + 240);
    _ReadWriteBarrier();
    float t1005 = *(float*)((char*)this + 232);
    float t1006 = t1005 + *(float*)((char*)this + 244);
    float t1007 = (float)(0.5f);
    _ReadWriteBarrier();
    *(float*)((char*)((int)((int)&centre)) + 8) = (float)(t1006 * t1007);
    *(float*)((char*)((int)((int)&centre))) = (float)(t1002 * t1007);
    *(float*)((char*)((int)((int)&centre)) + 4) = (float)(t1004 * t1007);
    float t1017 = (*(float*)&m_boundMax) - *(float*)&m_boundMin;
    float t1019 = *(float*)((char*)this + 240) - *(float*)((char*)this + 228);
    *(float*)((char*)((int)((int)&extent)) + 8) = (float)(*(float*)((char*)this + 244) - *(float*)((char*)this + 232));
    float t1020 = (float)(0.01f);
    *(float*)((char*)((int)((int)&extent))) = (float)t1017;
    *(float*)((char*)((int)((int)&extent)) + 4) = (float)t1019;
    int t1023 = ((*(int*)&m_activeBones.mpEnd) - (int)m_activeBones.mpBegin) >> 2;
    if (t1020 > t1017 || !(t1023 != 2 || !(t1019 > t1017))) {
        *(float*)((char*)((int)((int)&extent))) = (float)(float)0;
    }
    if (!(t1020 > t1019)) {
        if (t1023 != 2) {
            return;
        }
        if (!(*(float*)((char*)((int)((int)&extent))) > t1019)) {
            return;
        }
    }
    *(float*)((char*)((int)((int)&extent)) + 4) = (float)(float)0;
}

struct PhaseData_s009d13a0 {
    char pad_0[8];
    int f_8;
    int f_c;
    int f_10;
};
struct Dynamics_s009d13a0 {
    char pad_0[16];
    float f_10;
    float f_14;
    float f_18;
    float f_1c;
    float f_20;
    float f_24;
    float f_28;
    float f_2c;
    float f_30;
    float f_34;
    float f_38;
    float f_3c;
    float f_40;
    float f_44;
    char pad_48[4];
    int f_4c;
    int f_50;
    char pad_54[12];
    float f_60;
    float f_64;
    float f_68;
    float f_6c;
    float f_70;
    float f_74;
    float f_78;
    float f_7c;
    float f_80;
    float f_84;
    float f_88;
    char pad_8c[12];
    float f_98;
    char pad_9c[32];
    int f_bc;
    int f_c0;
    char pad_c4[16];
    float f_d4;
    float f_d8;
};
struct Layer_s009d13a0 {
    char pad_0[4];
    int* f_4;
    int f_8;
};
struct Bone_s009d13a0 {
    char pad_0[108];
    float f_6c;
    float f_70;
    float f_74;
    float f_78;
};
// @ 0x009d13a0
void nSPCreatureAnimDynamics::resetBoneFields(const AnimPhaseData* data)
{
    const PhaseData_s009d13a0* phase = (const PhaseData_s009d13a0*)data;
    int buf1[2];
    int t1019;
    int used;
    int n1;
    float zero = 0.0f;
    Dynamics_s009d13a0* self = (Dynamics_s009d13a0*)this;
    self->f_60 = zero;
    self->f_68 = zero;
    self->f_6c = zero;
    self->f_70 = zero;
    self->f_74 = zero;
    self->f_78 = zero;
    self->f_7c = zero;
    self->f_80 = zero;
    self->f_84 = zero;
    self->f_88 = zero;
    self->f_d4 = zero;
    self->f_d8 = zero;
    self->f_98 = zero;
    Dynamics_s009d13a0* saved = self;
    if (phase->f_8 != -1) {
        int phaseCount = (phase->f_10 - phase->f_c) / 12;
        int activeCount = (self->f_c0 - self->f_bc) >> 2;
        *(int*)((char*)&buf1 + 4) = activeCount;
        buf1[0] = phaseCount;
        if ((unsigned int)activeCount < (unsigned int)phaseCount) {
            t1019 = (int)((char*)&buf1 + 4);
        } else {
            t1019 = (int)&buf1;
        }
        used = 0;
        if (*(int*)t1019 != used) {
            t1019 = (self->f_50 - self->f_4c) / 56;
            if (t1019 > used) {
                buf1[0] = used;
                *&buf1[1] = t1019;
                do {
                    int n4 = phase->f_10 - phase->f_c;
                    Layer_s009d13a0* layer = (Layer_s009d13a0*)(self->f_4c + *&buf1[0]);
                    int layerEnd = layer->f_8;
                    int phaseCount2 = n4 / 12;
                    int boneCount = (layerEnd - (int)layer->f_4) >> 2;
                    t1019 = 0;
                    int il2c_f1c = 0;
                    int il2c_f2d = 0;
                    int il2c_f3e = 0;
                    int il2c_f4f = 0;
                    if (boneCount >= 4) {
                        do {
                            if (used >= phaseCount2) {
                                il2c_f1c = 1;
                                break;
                            }
                            int * t1046 = layer->f_4;
                            Bone_s009d13a0* obj4 = (Bone_s009d13a0*)t1046[t1019];
                            obj4->f_6c = zero;
                            obj4->f_70 = zero;
                            _ReadWriteBarrier();
                            ++used;
                            obj4->f_74 = zero;
                            obj4->f_78 = zero;
                            if (used >= phaseCount2) {
                                self = saved;
                                il2c_f2d = 1;
                                break;
                            }
                            Bone_s009d13a0* obj5 = (Bone_s009d13a0*)*(int*)((char*)t1046 + t1019 * 4 + 4);
                            obj5->f_6c = zero;
                            obj5->f_70 = zero;
                            _ReadWriteBarrier();
                            ++used;
                            obj5->f_74 = zero;
                            obj5->f_78 = zero;
                            if (used >= phaseCount2) {
                                self = saved;
                                il2c_f3e = 1;
                                break;
                            }
                            Bone_s009d13a0* obj6 = (Bone_s009d13a0*)*(int*)((char*)t1046 + t1019 * 4 + 8);
                            obj6->f_6c = zero;
                            obj6->f_70 = zero;
                            _ReadWriteBarrier();
                            ++used;
                            obj6->f_74 = zero;
                            obj6->f_78 = zero;
                            if (used >= phaseCount2) {
                                self = saved;
                                il2c_f4f = 1;
                                break;
                            }
                            Bone_s009d13a0* obj7 = (Bone_s009d13a0*)*(int*)((char*)t1046 + t1019 * 4 + 12);
                            self = saved;
                            obj7->f_6c = zero;
                            obj7->f_70 = zero;
                            obj7->f_74 = zero;
                            obj7->f_78 = zero;
                            t1019 += 4;
                            n1 = boneCount + -3;
                            ++used;
                        } while (t1019 < n1);
                    }
                    if (il2c_f4f == 0) {
                        if (il2c_f3e == 0) {
                            if (il2c_f2d == 0) {
                                if (il2c_f1c == 0) {
                                    do {
                                        if (t1019 < boneCount) {
                                            do {
                                                if (used >= phaseCount2) {
                                                    break;
                                                }
                                                Bone_s009d13a0* obj8 = (Bone_s009d13a0*)layer->f_4[t1019];
                                                obj8->f_6c = zero;
                                                _ReadWriteBarrier();
                                                ++t1019;
                                                ++used;
                                                obj8->f_70 = zero;
                                                obj8->f_74 = zero;
                                                obj8->f_78 = zero;
                                            } while (t1019 < boneCount);
                                            break;
                                            self = saved;
                                        }
                                    } while (0);
                                }
                            }
                        }
                    }
                    buf1[0] = buf1[0] + 56;
                    *(int*)((char*)&buf1 + 4) = *(int*)((char*)&buf1 + 4) - 1;
                } while (*(int*)((char*)&buf1 + 4) != 0);
            }
            self->f_64 = zero;
        }
    }
    self->f_10 = zero;
    self->f_14 = zero;
    self->f_18 = zero;
    self->f_1c = zero;
    self->f_20 = zero;
    self->f_24 = zero;
    self->f_28 = zero;
    self->f_2c = zero;
    self->f_30 = zero;
    self->f_34 = zero;
    self->f_38 = zero;
    self->f_3c = zero;
    self->f_40 = zero;
    self->f_44 = zero;
}

static __inline const unsigned& MinCount_009d19b0(const unsigned& a, const unsigned& b)
{
    return a < b ? a : b;
}

typedef rw::math::fpu::Vector2Template<float, 0> Vector2_s009d15e0;
static float kTwoPi_0155145c = 6.28318548f;      // 0x0155145c

// @ 0x009d15e0
void nSPCreatureAnimDynamics::accumulate(float dt, const AnimPhaseData* data)
{
    m_field60 += data->m_f04 * dt;
    m_field68 += data->m_f44 * dt;
    m_field6C += data->m_f48 * dt;
    m_field70 += data->m_f4c * dt;
    m_field74 += data->m_f50 * dt;
    m_field78 += data->m_f54 * dt;
    m_field7C += data->m_f58 * dt;
    m_field80 += data->m_f5c * dt;
    m_field84 += (1.0f - data->m_f60 * 0.01f) * dt;
    m_field88 += data->m_f34 * dt;
    m_fieldD4 += data->m_f38 * dt;
    m_fieldD8 += data->m_f3c * dt;
    m_field98 += data->m_f40 * dt;

    if (data->m_count != -1)
    {
        const unsigned int limit = MinCount_009d19b0(m_activeBones.mpEnd - m_activeBones.mpBegin, data->m_end - data->m_begin);
        if (limit != 0)
        {
            int nLayers = (int)(m_layersEnd - m_layers);
            float sum = 0.0f;
            int used = 0;
            for (int L = 0; L < nLayers; L++)
            {
                AnimDynamicsLayer& layer = m_layers[L];
                int cnt = (int)(layer.m_end - layer.m_begin);
                for (int k = 0; k < cnt; k++)
                {
                    if (used >= (int)limit)
                        break;
                    AnimBone* b = layer.m_begin[k];
                    const float phase = data->m_begin[used].m_angle * kTwoPi_0155145c;
                    Vector2_s009d15e0 step;
                    step.x = sinf(phase);
                    step.x = step.x * dt;
                    step.y = cosf(phase);
                    step.y = step.y * dt;
                    b->m_field70 += step.x;
                    b->m_field74 += step.y;
                    b->m_field78 += data->m_begin[used].m_field04 * dt;
                    sum += data->m_begin[used].m_field04 * dt;
                    used++;
                }
            }
            m_field64 += sum / (float)limit;
        }
    }

    m_field10[0] += data->m_f64 * dt;
    m_field10[1] += data->m_f68 * dt;
    m_field10[2] += data->m_f6c * dt;
    m_field10[3] += data->m_f70 * dt;
    m_field10[4] += data->m_f74 * dt;
    m_field10[5] += data->m_f78 * dt;
    m_field10[6] += data->m_f7c * dt;
    m_field10[7] += data->m_f80 * dt;
    m_field10[8] += data->m_f84 * dt;
    m_field10[9] += data->m_f88 * dt;
    m_field10[10] += data->m_f8c * dt;
    m_field10[11] += data->m_f90 * dt;
    m_field10[12] += data->m_f94 * dt;
    m_field10[13] += data->m_f98 * dt;
}

// Squared length of the 2D vector at p (a bone's +0x70 / +0x74 pair).
static __inline float LengthSq_009d19b0(const float* p)
{
    return p[0] * p[0] + p[1] * p[1];
}

// The smaller of two element counts, by reference.
// @ 0x009d19b0
void nSPCreatureAnimDynamics::computeAngles(const AnimPhaseData* data)
{
    float v = m_field64;
    if (!(v > g_dynClampLo_0166c090))
        v = g_dynClampLo_0166c090;
    if (v > g_dynClampHi_0166c098)
        v = g_dynClampHi_0166c098;
    m_field64 = v;

    if (data->m_count != -1)
    {
        if (MinCount_009d19b0(m_activeBones.mpEnd - m_activeBones.mpBegin, data->m_end - data->m_begin) != 0)
        {
            int nLayers = (int)(m_layersEnd - m_layers);
            int used = 0;
            for (int L = 0; L < nLayers; L++)
            {
                AnimDynamicsLayer& layer = m_layers[L];
                int cnt = (int)(layer.m_end - layer.m_begin);
                int n = (int)(data->m_end - data->m_begin);
                for (int k = 0; k < cnt && used < n; k++)
                {
                    AnimBone* b = layer.m_begin[k];
                    if (LengthSq_009d19b0(&b->m_field70) > g_animEpsilon_014479b0)
                    {
                        float angle = atan2f(b->m_field70, b->m_field74) * g_angleScale_0166c78c;
                        b->m_field6C = angle - (float)iat_floor(angle);
                    }
                    else
                    {
                        b->m_field6C = 0.0f;
                    }
                    used++;
                }
            }
        }
    }
}

struct AtlasRecord_9d1b40 { int32_t a, b, index; };
struct AtlasMatrix_9d1b40 { float m[16]; };
struct AtlasTable_9d1b40 { uint8_t pad[0x20]; AtlasMatrix_9d1b40* data; };
struct AtlasEntry_9d1b40 {
    uint8_t pad[0x60];
    float weight;
    AtlasMatrix_9d1b40* a;
    AtlasMatrix_9d1b40* b;
};
struct AtlasSrc_9d1b40 {
    uint8_t pad00[0x14];
    AtlasRecord_9d1b40* first;
    AtlasRecord_9d1b40* last;
    uint8_t pad1c[0x8c];
    float weight;
    AtlasTable_9d1b40* a;
    AtlasTable_9d1b40* b;
};
inline const uint32_t& AtlasMin_9d1b40(const uint32_t& a, const uint32_t& b) { return a < b ? a : b; }

// @ 0x009d1b40
void Layout::Apply(::Src* s)
{
    AtlasSrc_9d1b40* src = (AtlasSrc_9d1b40*)s;
    uint32_t n = (uint32_t)(src->last - src->first);
    uint32_t cap = (uint32_t)(boneIndices.mpEnd - boneIndices.mpBegin);
    uint32_t limit = AtlasMin_9d1b40(cap, n);
    if (limit == 0)
        return;

    int groups = (int)(ge - gb);
    int idx = 0;
    for (int k = 0; k < groups; ++k)
    {
        Group_s009d_1b40& g = gb[k];
        int cnt = (int)(g.end - g.items);
        for (int i = 0; i < cnt; ++i, ++idx)
        {
            const int& lim = (const int&)limit;
            if (idx >= lim)
                break;
            AtlasEntry_9d1b40* e = (AtlasEntry_9d1b40*)g.items[i];
            if (gAtlasOffsetsEnabled != 0 && ((GaitChannel*)s)->ValidBlocks())
            {
                e->weight = src->weight;
                int ri = src->first[i].index;
                e->a = src->a->data + ri;
                e->b = src->b->data + ri;
            }
            else
            {
                e->weight = 0.0f;
                e->a = 0;
                e->b = 0;
            }
        }
    }
}

// The parts of the creature's animation data that AlignLines reads
struct BodyMeasure_9d1c90 { float x, y, z; BodyMeasure_9d1c90() { x = y = z = 0.0f; } };
struct CopyVec3_9d1c90 { float x, y, z; CopyVec3_9d1c90(const CopyVec3_9d1c90& o) : x(o.x), y(o.y), z(o.z) {} };
struct Limb_9d1c90 { uint8_t pad00[0x6c]; float phase; uint8_t pad70[0xc]; float x, y; };        // +0x7c position across and along the body
struct Joint_9d1c90 { uint8_t pad00[0x10c]; CopyVec3_9d1c90 position; };
struct LimbVector_9d1c90 {
    Limb_9d1c90** mpBegin; Limb_9d1c90** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Limb_9d1c90*& operator[](int i) { return *(mpBegin + i); }
};
struct LimbGroup_9d1c90 { Joint_9d1c90** joints; LimbVector_9d1c90 limbs; uint8_t pad0c[0x2c]; };   // 0x38 bytes, a Group_s009d_1b40
struct Part_9d1c90 { uint8_t raw[700]; };
struct PartVector_9d1c90 { Part_9d1c90* mpBegin; Part_9d1c90* mpEnd; int size() const { return (int)(mpEnd - mpBegin); } };
struct PartOwner_9d1c90 { uint8_t pad00[0x2e4]; PartVector_9d1c90 parts; };
struct PartRecord_9d1c90 { int id; PartOwner_9d1c90* owner; uint8_t pad08[700 - 8]; };
struct PartTable_9d1c90 { uint8_t pad00[0x2e4]; PartRecord_9d1c90* records; };
struct Creature_9d1c90 { uint8_t pad00[0x58]; int recordIndex; uint8_t pad5c[0xc8 - 0x5c]; PartTable_9d1c90* table; };

static inline float Fraction_9d1c90(float v) { return v - (float)floor((double)v); }
// how far along the body y is, in stripes of the given height; 0 for a body without extent
static inline float AlongBody_9d1c90(const float& y, const float& centre, const float& extent, const float& height)
{
    return extent > 0.0f ? (y - (centre - extent * 0.5f)) / height : 0.0f;
}

// Sets the gait phase of every limb from its place on the body, in one of five patterns.
// @ 0x009d1c90
void Layout::AlignLines()
{
    BodyMeasure_9d1c90 extent;
    BodyMeasure_9d1c90 centre;
    ((const nSPCreatureAnimDynamics*)this)->getExtentAndCentre(*(Vec4*)&extent, *(Vec4*)&centre);

    const float boneCount = (float)(uint32_t)boneIndices.size();
    const float height = (boneCount + 2.0f) / boneCount * extent.y;

    uint32_t mode = gAtlasLayoutMode;
    if (mode == 5) {
        Creature_9d1c90* const creature = *(Creature_9d1c90**)&f48->base;
        mode = (uint32_t)creature->table->records[creature->recordIndex].owner->parts.size() % mode;
    }

    const int groupCount = (int)(ge - gb);
    switch (mode) {
    case 1:   // along the body, the two sides half a cycle apart
        for (int i = 0; i < groupCount; ++i) {
            LimbGroup_9d1c90& group = ((LimbGroup_9d1c90*)gb)[i];
            const int count = group.limbs.size();
            for (int k = 0; k < count; ++k) {
                Limb_9d1c90& limb = *group.limbs[k];
                const float side = limb.x > centre.x ? 0.0f : 0.5f;
                limb.phase = Fraction_9d1c90(AlongBody_9d1c90(limb.y, centre.y, extent.y, height) + side);
            }
        }
        break;
    case 2:   // every other limb and every other group half a cycle apart
        for (int i = 0; i < groupCount; ++i) {
            LimbGroup_9d1c90& group = ((LimbGroup_9d1c90*)gb)[i];
            const int count = group.limbs.size();
            for (int k = 0; k < count; ++k) {
                Limb_9d1c90& limb = *group.limbs[k];
                float phase = (float)(k + i);
                phase *= 0.5f;
                limb.phase = phase;
                limb.phase = limb.phase - (float)floor((double)limb.phase);
            }
        }
        break;
    case 3:   // along the body, by limb
        for (int i = 0; i < groupCount; ++i) {
            LimbGroup_9d1c90& group = ((LimbGroup_9d1c90*)gb)[i];
            const int count = group.limbs.size();
            for (int k = 0; k < count; ++k) {
                Limb_9d1c90& limb = *group.limbs[k];
                limb.phase = Fraction_9d1c90(AlongBody_9d1c90(limb.y, centre.y, extent.y, height));
            }
        }
        break;
    case 4:   // along the body, by the group's joint
        for (int i = 0; i < groupCount; ++i) {
            LimbGroup_9d1c90& group = ((LimbGroup_9d1c90*)gb)[i];
            const CopyVec3_9d1c90 joint((*group.joints)->position);
            const int count = group.limbs.size();
            for (int k = 0; k < count; ++k) {
                Limb_9d1c90& limb = *group.limbs[k];
                limb.phase = Fraction_9d1c90(AlongBody_9d1c90(joint.y, centre.y, extent.y, height));
            }
        }
        break;
    default:   // shift the phase by a quarter near the middle, by a half on the far side
        for (int i = 0; i < groupCount; ++i) {
            LimbGroup_9d1c90& group = ((LimbGroup_9d1c90*)gb)[i];
            const int count = group.limbs.size();
            for (int k = 0; k < count; ++k) {
                Limb_9d1c90& limb = *group.limbs[k];
                float shift;
                if (centre.x - extent.x * 0.1f > limb.x)
                    shift = 0.0f;
                else if (limb.x > centre.x + extent.x * 0.1f)
                    shift = 0.5f;
                else
                    shift = 0.25f;
                limb.phase = Fraction_9d1c90(limb.phase + shift);
            }
        }
        break;
    }
}

// @ 0x009d2160
void Layout::SetupFrom(::Src* s)
{
    f60 = *(float*)((uint8_t*)s + 0x0c);
    f68 = s->f4c;
    f6c = s->f50;
    f70 = s->f54;
    f74 = s->f58;
    f78 = s->f5c;
    f7c = s->f60;
    f80 = s->f64;
    f84 = 1.0f - *(float*)((uint8_t*)s + 0x68) * 0.01f;
    f88 = s->f3c;
    fd4 = s->f40;
    fd8 = s->f44;
    f98 = s->f48;

    if (s->mode != -1)
    {
        uint32_t n   = (uint32_t)((int)(s->last - s->first) / 0xc);
        uint32_t cap = (uint32_t)(boneIndices.mpEnd - boneIndices.mpBegin);
        const uint32_t& limit = (cap < n) ? cap : n;
        if (limit != 0)
        {
            f64 = 0.0f;
            _ReadWriteBarrier();
            int groups = (int)(ge - gb);
            uint32_t idx = 0;
            for (int gIdx = 0; gIdx < groups; ++gIdx)
            {
                Group_s009d_1b40* g = &gb[gIdx];
                int cnt = (int)(g->end - g->items);
                for (int i = 0; i < cnt; ++i)
                {
                    if ((int)idx >= (int)limit)
                        break;
                    const float value = *(const float*)(s->first + (size_t)idx * 0xc);
                    int zero = 0; // Keep the items load after the source value in the unrolled loop.
                    uint8_t* e = (&g->items)[zero][i];
                    *(float*)(e + 0x6c) = value;
                    *(float*)(e + 0x78) = *(const float*)(s->first + (size_t)idx * 0xc + 4);
                    f64 += *(float*)(e + 0x78);
                    ++idx;
                }
            }
            f64 = f64 / (float)limit;
        }
        Apply(s);
    }

    if (s->mode == 7)
        AlignLines();

    f10 = s->seq[0];  f14 = s->seq[1];  f18 = s->seq[2];  f1c = s->seq[3];
    f20 = s->seq[4];  f24 = s->seq[5];  f28 = s->seq[6];  f2c = s->seq[7];
    f30 = s->seq[8];  f34 = s->seq[9];  f38 = s->seq[10]; f3c = s->seq[11];
    f40 = s->seq[12]; f44 = s->seq[13];
}

// @ 0x009d24c0
void GaitStyleBlender::BuildStops(int n, void* a2, void* a3, void* a4, int32_t* a5)
{
    if (n > 1) {
        float w[4];
        float t = static_cast<float>(5u - static_cast<unsigned int>(*a5)) * 0.2f;
        if (*a5 != 0)
            *a5 = *a5 - 1;
        BlendStyleWeights(w, n, static_cast<const float*>(a3), static_cast<const float*>(a2), t);
        FUN_009ce560(w, n);
        uint8_t* base = static_cast<uint8_t*>(a4) + 8;
        ((nSPCreatureAnimDynamics*)this)->resetBoneFields((const AnimPhaseData*)base);
        for (int i = 0; i < n; ++i) {
            float v = w[i];
if (!(1e-6f > fabsf(v)))
                ((nSPCreatureAnimDynamics*)this)->accumulate(v, (const AnimPhaseData*)(base + i * 0xb4));
        }
        EndGradient(base);
    } else {
        ((Layout*)this)->SetupFrom(static_cast<::Src*>(a4));
    }
}

// @ 0x009d25b0
float Layout::MinThickness(Vec3 v)
{
    float best = g_big;
    float dx   = v.x;
    float dy   = v.y;
    float len  = sqrtf(dy * dy + dx * dx);
    if (len != 0.0f)
    {
        float inv = 1.0f / len;
        dx = inv * dx;
        dy = inv * dy;
    }

    int n = boneIndices.size();
    _ReadWriteBarrier();
    if (n > 0)
    {
        Atlas*   a    = f48;
        uint8_t* base = a->base;
        int32_t* p    = boneIndices.mpBegin;
        float    lens = (dy * 1.0f) * (dy * 1.0f) + dx * dx;
        int      cnt  = n;
        do
        {
            uint8_t* e = base + *p * 0x108;
            float    r = g_eps;
            if (lens > g_tiny)
            {
                float ac = *(float*)(e + 0xac);
                float u  = ac * dx;
                float a8 = *(float*)(e + 0xa8);
                float w  = a8 * dy;
                r = (a8 / sqrtf(w * w + u * u)) * ac;
            }
            else
                r = g_eps;
            if (r < best)
                best = r;
            ++p;
        } while (--cnt != 0);
    }
    return *((n > 0 && g_eps > best) ? &g_eps : &best);
}

extern const float kThicknessPerShear;  // 0x015514c8  2.5
extern const float kThicknessBias;      // 0x015514c4  1.5

// The fields of a body bone that AngleScale reads.
struct ShapedBone
{
    uint8_t pad00[0x7c];
    float   x, y, z;                                // +0x7c
    uint8_t pad88[0x20];
    float   ra, rb;                                 // +0xa8  half axes of the cross-section
    uint8_t padb0[0x10];
    float   weight;                                 // +0xc0
    uint8_t padc4[0x108 - 0xc4];
};
struct SectionVec2
{
    float x, y;
};
static inline float MinOf(float a, float b) { return a > b ? b : a; }
static inline float MaxOf(float a, float b) { return a > b ? a : b; }
static inline const float& LargerOf(const float& a, const float& b) { return a > b ? a : b; }

// Squared length. The factors of 1 keep cl from sharing the squares with SectionLength.
static inline float SectionLengthSq(const SectionVec2& v)
{
    return v.x * (v.x * 1.0f) + (v.y * 1.0f) * (v.y * 1.0f);
}
static inline float SectionLength(const SectionVec2& v) { return sqrtf(v.y * v.y + v.x * v.x); }

// Radius of the bone's elliptic cross-section along the direction (dx, dy).
static inline float SectionRadius(const ShapedBone& bone, float dx, float dy)
{
    if (dx * dx + dy * dy > g_tiny)
    {
        const float rb = bone.rb;
        const float u  = rb * dy;
        const float ra = bone.ra;
        const float w  = ra * dx;
        return ra / sqrtf(w * w + u * u) * rb;
    }
    return 1.0e-6f;
}

// Largest angle scale that every active bone allows: the thicker the sheared section, the smaller the scale.
// @ 0x009d2700
float Layout::AngleScale(float angle)
{
    const int n = boneIndices.size();
    static float sMinAngleScale = n > 6 ? 0.52359879f : 1.30899692f;   // 0x0166c684  30 or 75 degrees
    float best = sMinAngleScale;
    for (int i = 0; i < n; ++i)
    {
        const ShapedBone& bone = *(const ShapedBone*)EntryOf(f48, boneIndices[i]);
        float limit = sMinAngleScale;
        float scale = f84;
        if (gShearCorrectionEnabled)
        {
            static float sMaxShearAngle = kHalfPiFloat;                     // 0x0166c680
            const float t = MinOf(MaxOf(fabsf(angle) / sMaxShearAngle, 0.0f), 1.0f);
            scale = scale - bone.weight * t * t * t;
        }

        SectionVec2 v;
        v.y = bone.y;
        v.x = fabsf(bone.x) + fabsf(bone.x - ff8) * (scale - 1.0f) * kThicknessPerShear;
        if (SectionLengthSq(v) > g_tiny)
        {
            const float length = SectionLength(v);
            SectionVec2 dir;
            dir.y = v.y;
            dir.x = v.x;
            if (length != 0.0f)
            {
                const float inv = 1.0f / length;
                dir.y = inv * v.y;
                dir.x = inv * v.x;
            }
            const float radius = SectionRadius(bone, dir.x, dir.y);
            limit = (1.75f - kThicknessBias * bone.weight) * (radius / length);
        }
        if (best > limit)
            best = limit;
    }
    return LargerOf(g_eps, best);
}

// A coordinate difference rounded to float before it is squared.
struct RoundedDelta
{
    float value;
    RoundedDelta(float v) : value(v) {}
    operator float() const { return value; }
};
// The distance of two points; the two loops of DistanceBetween take the differences in another order.
inline float DistanceXFirst(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x - b.x;
    RoundedDelta y(a.y - b.y);
    RoundedDelta z(a.z - b.z);
    return (float)sqrt((double)(y * y + z * z + x * x));
}
inline float DistanceXLast(const cSPVector3& a, const cSPVector3& b)
{
    RoundedDelta y(a.y - b.y);
    RoundedDelta z(a.z - b.z);
    const float x = a.x - b.x;
    return (float)sqrt((double)(y * y + z * z + x * x));
}
static inline const float& SmallerOf(const float& a, const float& b) { return b < a ? b : a; }

// The shorter of the distances from `cur` to the nearest usable waypoints before and after it.
// @ 0x009d29b0
float PathSection::DistanceBetween(WaypointList* v, Waypoint* cur, bool useScale)
{
    float before = 0.0f;
    Waypoint* begin = v->mBegin;
    const int count = (int)(v->mEnd - begin);
    const int idx = (int)(cur - begin);
    for (int i = idx - 1; i >= 0; --i)
    {
        Waypoint& w = begin[i];
        if (w.info->mFlag != 0 || i == 0 || cur->mPosition.z > w.mPosition.z)
        {
            if (useScale)
                before = w.mPosition.z * kWaypointScale;
            else
                before = DistanceXFirst(cur->mPosition, w.mPosition);
            break;
        }
    }
    float after = 0.0f;
    for (int i = idx + 1; i < count; ++i)
    {
        Waypoint& w = begin[i];
        if (w.info->mFlag != 0 || i == count - 1 || cur->mPosition.z > w.mPosition.z)
        {
            if (useScale)
                after = w.mPosition.z * kWaypointScale;
            else
                after = DistanceXLast(cur->mPosition, w.mPosition);
            break;
        }
    }
    float result;
    if (before > kMinWeight && after > kMinWeight)
        result = SmallerOf(before, after);
    else
        result = before <= kMinWeight ? LargerOf(kMinWeight, after) : LargerOf(kMinWeight, before);
    return result;
}

inline const cSPVector3& PositionOf(const Bone& bone) { return (const cSPVector3&)bone.x; }
inline float Scaled(float value, const float& factor) { return value * factor; }

// The length of the path from `a` to `b`: the straight distance blended with the sum of the bone distances between them.
// @ 0x009d2b90
float PathSection::ComputeLength(WaypointList* v, Waypoint* a, Waypoint* b)
{
    float ends = DistanceXFirst(a->mPosition, b->mPosition);
    float total = 0.0f;
    const Bone* prev = *a->bone;
    for (uint32_t i = mStart; i <= mEnd; ++i)
    {
        const Waypoint* p = v->mBegin + i;
        const Bone* cur = *p->bone;
        const cSPVector3& from = PositionOf(*prev);
        const cSPVector3& to = PositionOf(*cur);
        total += DistanceXLast(from, to);
        prev = cur;
    }
    return Scaled(ends, 0.375f) + Scaled(total, 0.625f);
}

// Distance between two positions on the ground plane.
static __forceinline float DistanceXY(const cSPVector3& p, const cSPVector3& q)
{
    float dx = p.x - q.x;
    float dy = p.y - q.y;
    return Sqrt(dx * dx + dy * dy);
}
// @ 0x009d2c80  blends each waypoint between the section's ends by how much closer it is to b than to a
void PathSection::AssignWeights(WaypointList* v, Waypoint* a, Waypoint* b)
{
    float length = DistanceXY(a->mPosition, b->mPosition);
    a->mWeightA = 0.0f;
    a->mWeightB = 0.0f;
    a->mWeightC = 1.0f;
    for (uint32_t i = mStart + 1; i < mEnd; ++i) {
        Waypoint* p = &v->mBegin[i];
        float difference = DistanceXY(p->mPosition, a->mPosition) - DistanceXY(p->mPosition, b->mPosition);
        float t = ClampFloat((difference / length + 1.0f) * 0.5f, 0.0f, 1.0f);
        p->mWeightA = t;
        p->mWeightB = Sin(t * 3.1415927f);
        p->mWeightC = Cos(t * 3.1415927f);
    }
    b->mWeightA = 1.0f;
    b->mWeightB = 0.0f;
    b->mWeightC = -1.0f;
}

// ---- declarations for the gait functions moved here from SPCreatureAnim/_at_009d0000.cpp ----
#include "nSPCreatureAnim/dynamics_walking.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
typedef unsigned char uint8;
typedef unsigned int uint32;
extern "C" __declspec(dllimport) double __cdecl ceil(double);
static float kLenToTime0 = 0.25f;       // 0x15514d8  0.25
static float kLenToTime1 = 0.4f;        // 0x15514d4  0.4
extern const float kSmooth;            // 0x15514dc  0.75
extern const float kTiny;              // 0x14479b0  1e-6
extern const float kSpeedBlend;        // 0x15514e0  1.0
extern const float kAmpA;              // 0x15514e8  1.0
extern const float kAmpB;              // 0x15514ec  1.0
static float kEpsSq = 2.0f;             // 0x15514bc  2.0
static float kEpsK = 0.11f;              // 0x15514c0  0.11
extern "C" const float g_1485548;      // 0x1485548  1.5
extern const float kZero;              // 0x1485378  0.0
extern const float kMaxAngle;          // 0x1447a2c  7.853982
extern float g_RampLow;                // 0x166c690  runtime tuning
extern float g_RampLowOut;             // 0x166c68c  runtime tuning
extern float g_RampScale;              // 0x1550b70  0.1
extern int g_RoundRatios;              // 0x166c048
extern float DAT_01551500;             // 0x01551500
static float sIdleSpeedFraction = 0.15f;  // 0x01551504
extern float sInvSqrtScale;            // 0x0166c69c
extern uint32 sInvSqrtScaleGuard;      // 0x0166c6a0
static __forceinline float Fabs(float x) { return (float)fabs((double)x); }
struct Vec3Arg { float x, y, z; Vec3Arg(const Vec3Arg& v) : x(v.x), y(v.y), z(v.z) {} };
template <class T> inline const T& eastl_max(const T& a, const T& b) { return (a < b) ? b : a; }
struct LimbPoint {                 // 0x38 bytes
    int mId;
    uint32_t pad04[(0x24 - 4) / 4];
    uint8_t mActive;               // +0x24
    uint32_t pad25[(0x38 - 0x28) / 4];
};
struct Limb {                      // 0x104 bytes
    uint32_t mCount;               // +0x00
    uint32_t pad04[(0x4c - 4) / 4];
    LimbPoint* mPointsBegin;       // +0x4c
    LimbPoint* mPointsEnd;         // +0x50
    uint32_t pad54[(0x64 - 0x54) / 4];
    float mDownRatio;              // +0x64
    uint32_t pad68[(0x84 - 0x68) / 4];
    float mAccum;                  // +0x84
    float mPhase;                  // +0x88
    uint32_t pad8c[(0xbc - 0x8c) / 4];
    uint32_t* mIdsBegin;           // +0xbc
    uint32_t* mIdsEnd;             // +0xc0
    uint32_t padc4[(0xd0 - 0xc4) / 4];
    float mRatio;                  // +0xd0
    uint32_t padd4[(0x104 - 0xd4) / 4];
    float GetStepTime2(Vec3Arg vel); // 0x9d25b0
};
struct LimbParams {
    uint32_t mCount;
    void* mItems[0x1e];
    // +0x7c, +0xdc, +0x13c, +0x140 are consecutive arrays indexed by limb
};
struct MoveInfo { uint32_t pad[0xd9]; float vx, vy; };      // +0x364, +0x368
struct MoveObj { MoveInfo* info; uint32_t pad[(0x70 - 4) / 4]; float mScale; };   // +0x70
struct Locomotion {
    uint32_t pad0[2];
    float mSmoothedSpeed;          // +0x08
    float mSmoothedTurn;           // +0x0c
    Limb* mLimbsBegin;             // +0x10
    Limb* mLimbsEnd;               // +0x14
    uint32_t pad18[(0x24 - 0x18) / 4];
    uint8_t* mItemsBegin;          // +0x24 (0x108 stride)
    uint8_t* mItemsEnd;            // +0x28
    uint32_t pad2c[(0x38 - 0x2c) / 4];
    Waypoint* mWaypointsBegin;     // +0x38
    Waypoint* mWaypointsEnd;       // +0x3c
    uint32_t pad40[(0x4c - 0x40) / 4];
    Vec3 mVelocity;                // +0x4c
    Vec3 mPrevVelocity;            // +0x58
    float mSpeed;                  // +0x64
    float mPrevSpeed;              // +0x68

    bool IsPointUnique(LimbPoint* p);                          // 0x9d3020
    void RefreshPoints();                                      // 0x9d30b0
    void ComputeLimbs(LimbParams* p);                          // 0x9d33a0
    Limb* FindLimbAboveThreshold(float threshold);             // 0x9d3410
    void ComputeRatios();                                      // 0x9d34a0
    float GetStepScale(float f);                               // 0x9d3580
    float GetAmplitude(MoveObj* o, float angle);               // 0x9d3610
    float GetStepRate(MoveObj* o, float f, float angle);       // 0x9d3710
    float GetStepScale2(float f);                              // 0x9d3790
    float GetTurnFactor(Vec3* v);                              // 0x9d3840
};
struct R30 {
    int   i0, i4;                                   // 0x00
    float f8, fc;                                   // 0x08
    float f10[8];                                   // 0x10

    R30& operator=(const R30& o)
    {
        i0 = o.i0;
        i4 = o.i4;
        f8 = o.f8;
        fc = o.fc;
        f10[0] = o.f10[0];
        f10[1] = o.f10[1];
        f10[2] = o.f10[2];
        f10[3] = o.f10[3];
        f10[4] = o.f10[4];
        f10[5] = o.f10[5];
        f10[6] = o.f10[6];
        f10[7] = o.f10[7];
        return *this;
    }
};
struct Obj2;
struct Bone_s009d_3950 {                                       // the object the record points at (+0x48)
    uint8  _00[0x4c];
    rw::math::fpu::Vector3Template<float, 0> f4c;   // 0x4c
    uint8  _58[0x64 - 0x58];
    float  f64;                                     // 0x64
    uint8  _68[0x80 - 0x68];
    float  f80;                                     // 0x80
};
struct Rec {
    uint8  _00[0x48];
    Bone_s009d_3950* p48;                           // 0x48
    uint8  _4c[0xa4 - 0x4c];
    float  fA4;                                     // 0xa4
    float  fA8[3];                                  // 0xa8
    float  fB4;                                     // 0xb4
    uint8  _b8[0xd0 - 0xb8];
    float  fD0;                                     // 0xd0
    uint8  _d4[0x104 - 0xd4];

    void   Update(float speed);
};
struct R30Vector {
    R30*   mpBegin;
    R30*   mpEnd;

    int    size() const { return (int)(mpEnd - mpBegin); }
};
struct GaitState {
    int    state;                                   // 0x00
    int    prev;                                    // 0x04
    float  f08;                                     // 0x08
    float  f0c;                                     // 0x0c
    uint8  _10[0x38 - 0x10];
    R30Vector mRecords;                             // 0x38

    void   FUN_009d3f70(Obj2* p);                   // 0x009d3f70
};
struct Obj2 {
    void*  p00;                                     // 0x00  -> [p00 + 0x3ec] float
    uint8  _04[0x70 - 0x04];
    float  f70;                                     // 0x70
    uint8  _74[0x84 - 0x74];
    float  f84;                                     // 0x84
    float  f88;                                     // 0x88
    uint8  _8c[0xa8 - 0x8c];
    float  fa8, fac, fb0, fb4;                      // 0xa8
    uint8  _b8[0xf8 - 0xb8];
    float  ff8;                                     // 0xf8
    uint8  _fc[0x2d5 - 0xfc];
    uint8  b2d5;                                    // 0x2d5
    uint8  _2d6[0x1684 - 0x2d6];
    int    i1684;                                   // 0x1684
};
struct RecVector {
    Rec*   mpBegin;
    Rec*   mpEnd;

    uint32 size() const { return mpEnd - mpBegin; }
    Rec&   operator[](uint32 i) { return mpBegin[i]; }
};
struct AnimDyn {
    float  f00, f04, f08;                           // 0x00
    uint8  _0c[0x10 - 0x0c];
    RecVector mRecords;                             // 0x10
    float  f18, f1c, f20;                           // 0x18  outputs of 0x009d42b0
    uint8  _24[0x4c - 0x24];
    float  f4c, f50, f54;                           // 0x4c
    int    i58;                                     // 0x58
    uint8  _5c[0x64 - 0x5c];
    float  f64, f68;                                // 0x64
    uint8  _6c[0x78 - 0x6c];
    float  f78, f7c, f80, f84;                      // 0x78
    uint8  _88[0xc0 - 0x88];
    float  fC0;                                     // 0xc0
    uint8  _c4[0xc8 - 0xc4];
    void*  pC8;                                     // 0xc8
    uint8  _cc[0xd0 - 0xcc];
    float  fD0, fD4, fD8;                           // 0xd0
    float  fDC, fE0, fE4, fE8, fEC, fF0, fF4;       // 0xdc
    float  fF8, fFC;                                // 0xf8

    float  FUN_009d3950(Obj2* p, float dt, int x);  // 0x009d3950
    float  FUN_009d3a20(Obj2* p, float a, int x, float b);  // 0x009d3a20
    void   FUN_009d3b50(float t);                   // 0x009d3b50
    vector_3* SampleBlendPos(vector_3* out, float t);        // 0x009cede0
    float     CalcBendBlendFactor(Obj2* pRoot, float t);     // 0x009cf740
    void   FUN_009d42b0(Obj2* p);                   // 0x009d42b0
};

struct SlotTimes_s009d2dd0
{
    float time0, time1;
    __forceinline SlotTimes_s009d2dd0(float a, float b) : time0(a), time1(b) {}
    __forceinline SlotTimes_s009d2dd0& operator=(const SlotTimes_s009d2dd0& o)
    {
        time0 = o.time0;
        time1 = o.time1;
        return *this;
    }
};
// One item of the owner, 0x108 bytes.
struct SlotItem_s009d2dd0
{
    uint8_t               pad00[0xa8];
    SlotTimes_s009d2dd0   times;                    // +0xa8
    uint8_t               padb0[0xc8 - 0xb0];
    Bone**                bone;                     // +0xc8
    uint8_t               padcc[0x108 - 0xcc];

    // The byte +0x3f5 of the item's bone; false without an item or a bone.
    static bool UsesScale(const SlotItem_s009d2dd0* item)
    {
        Bone** bone;
        Bone*  data;
        if (item && (bone = item->bone) != 0 && (data = *bone) != 0)
            return *(const bool*)((const uint8_t*)data + 0x3f5);
        return false;
    }
};
struct SlotItems_s009d2dd0
{
    SlotItem_s009d2dd0* mpBegin;
    SlotItem_s009d2dd0& operator[](int i) const { return mpBegin[i]; }
};
// @ 0x009d2dd0
void PathSection::Setup(WaypointList* v, Waypoint* a, Waypoint* b)
{
    const uint32_t  count = (uint32_t)(v->mEnd - v->mBegin);
    Waypoint* const begin = v->mBegin;
    for (uint32_t i = 0; i < count; ++i)
    {
        Waypoint* cur = begin + i;
        if ((*cur->bone)->mChildCount == 0)
        {
            mFirstFree = (uint32_t)(cur - begin);
            break;
        }
    }
    mStart = (uint32_t)(a - begin);
    mEnd = (uint32_t)(b - begin);

    const SlotItems_s009d2dd0& items = *(const SlotItems_s009d2dd0*)&mOwner->mItems;
    SlotItem_s009d2dd0* const  item0 = &items[mSlots.Of(true)];
    SlotItem_s009d2dd0* const  firstItem = items.mpBegin;
    if (a == b)
    {
        const float distance = DistanceBetween(v, a, SlotItem_s009d2dd0::UsesScale(item0));
        item0->times.time1 = item0->times.time0 = distance;
    }
    else
    {
        const float         len = ComputeLength(v, a, b);
        SlotItem_s009d2dd0& item1 = firstItem[mSlots[1]];
        item0->times = item1.times = SlotTimes_s009d2dd0(kLenToTime0 * len, kLenToTime1 * len);
        AssignWeights(v, a, b);
    }
}

// The first two components of a foot record, as a 2-D offset.
struct Offset2_s009d2f50 { float x, y; };
inline Offset2_s009d2f50 operator-(const Offset2_s009d2f50& a, const Offset2_s009d2f50& b)
{
    Offset2_s009d2f50 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    return r;
}
inline void SetXYZ_s009d2f50(cSPVector3& v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}
inline void Divide_s009d2f50(cSPVector3& v, float s)
{
    v.x /= s;
    v.y /= s;
    v.z /= s;
}

// @ 0x009d2f50
void PathSection::GetSlotDirection(float* outLen, float* outDir)
{
    struct SlotVec {
        uint8_t* b;
        uint8_t* e;
        uint8_t* c;
        uint32_t a0, a1;
        uint8_t* operator[](unsigned i) { return b + i * 0x108; }
    };
    SlotVec& items = *(SlotVec*)&mOwner->mItems;
    const Offset2_s009d2f50& p0 = *(const Offset2_s009d2f50*)items[mSlots.mpBegin[0]];
    const Offset2_s009d2f50& p1 = *(const Offset2_s009d2f50*)items[mSlots.mpBegin[1]];
    const Offset2_s009d2f50 offset = p0 - p1;
    const cSPVector3 normal(-offset.y, offset.x, 0.0f);
    SetXYZ_s009d2f50(*(cSPVector3*)outDir, normal.x, normal.y, normal.z);
    const float len = LengthXYZ(*(const cSPVector3*)outDir);
    if (outLen)
        *outLen = len;
    if (len != 0.0f) {
        Divide_s009d2f50(*(cSPVector3*)outDir, len);
    }
}

// @ 0x009d3020
bool Locomotion::IsPointUnique(LimbPoint* p)
{
    uint32_t nLimbs = (uint32_t)(mLimbsEnd - mLimbsBegin);
    _ReadWriteBarrier();
    uint32_t i = 0;
    if (nLimbs != 0) {
        char* limb = (char*)mLimbsBegin;
        _ReadWriteBarrier();
        limb += 0x4c;
        do {
            uint32_t nPoints = (uint32_t)(*(LimbPoint**)(limb + 4) - *(LimbPoint**)limb);
            _ReadWriteBarrier();
            uint32_t j = 0;
            if (nPoints != 0) {
                LimbPoint* e = *(LimbPoint**)limb;
                do {
                    if (p != e && p->mId == e->mId)
                        return false;
                    ++j;
                    ++e;
                } while (j < nPoints);
            }
            ++i;
            limb += sizeof(Limb);
        } while (i < nLimbs);
    }
    return true;
}

// @ 0x009d30b0
void Locomotion::RefreshPoints()
{
    uint32_t nLimbs = (uint32_t)(mLimbsEnd - mLimbsBegin);
    for (uint32_t i = 0; i < nLimbs; ++i) {
        Limb* limb = &mLimbsBegin[i];
        uint32_t nPoints = (uint32_t)(limb->mPointsEnd - limb->mPointsBegin);
        for (uint32_t j = 0; j < nPoints; ++j) {
            LimbPoint* pt = &limb->mPointsBegin[j];
            int active;
            if (IsPointUnique(pt) && ((HostI*)pt)->FUN_009d0c10())
                active = 1;
            else
                active = 0;
            pt->mActive = (char)active;
            if (pt->mActive)
                ((HostR*)pt)->FUN_009d0280();
        }
    }
}

// @ 0x009d3170
void nSPCreatureAnim::dynamics_walking::Classify()
{
    uint32_t nGroups = mGroups.size();
    uint32_t nVertebrae = mVertebrae.size();
    for (uint32_t i = 0; i < nGroups; ++i) {
        dynamics_phasegroup* group = &mGroups.begin()[i];
        if (nVertebrae != 0) {
            group->mTaxon = APOD;
        } else if (group->mFeetIdcs.size() < 7) {
            group->mTaxon = (eTaxon)group->mFeetIdcs.size();
        } else {
            group->mTaxon = HEPTAPOD;
        }
    }
}

// @ 0x009d3200
void nSPCreatureAnim::dynamics_walking::UpdateVelocities(checkerlib::vector_3 const& velocity, float angleVelocity)
{
    struct Wrap4 { float v; };
    dynamics_walking* __restrict self = this;
    self->mPrevPositionVelocity.x = self->mPositionVelocity.x;
    float zero = 0.0f;
    self->mPrevPositionVelocity.y = self->mPositionVelocity.y;
    self->mPrevPositionVelocity.z = self->mPositionVelocity.z;
    self->mPositionVelocity.x = velocity.x;
    self->mPositionVelocity.y = velocity.y;
    *(volatile float*)&self->mPositionVelocity.z = velocity.z;
    *(volatile float*)&self->mPositionVelocity.z = zero;
    float smooth = kSmooth;
    float keep = 1.0f - smooth;
    float pz = Reload(mPositionVelocity.z);
    float py = mPositionVelocity.y;
    float px = mPositionVelocity.x;
    Wrap4 w;
    w.v = mFilteredAngVel;
    float dAng = keep * angleVelocity;
    int z = 0; if (z) { volatile int k0=0; volatile int k1=1; }
    mFilteredAngVel = w.v * smooth + dAng;
    float tiny = 1.0e-6f;
    float len = Sqrt(px * px + py * py + pz * pz) * keep + mFilteredLenPosVel * kSmooth;
    mFilteredLenPosVel = len;
    float av = mFilteredAngVel;
    mPrevAngleVelocity = mAngleVelocity;
    mAngleVelocity = angleVelocity;
    if (mFilteredLenPosVel < tiny)
        mFilteredLenPosVel = zero;
    if (Fabs(av) < 1.0e-6f)
        mFilteredAngVel = zero;
}

inline float ClampRange(float v, float lo, float hi)
{
    if (!(v > lo))
        v = lo;
    else if (v > hi)
        v = hi;
    return v;
}
struct VelocityVec3 {
    float x, y, z;
    VelocityVec3(const checkerlib::vector_3& v) : x(v.x), y(v.y), z(v.z) {}
    float operator[](int i) const { return (&x)[i]; }
};

// @ 0x009d32d0
void nSPCreatureAnim::dynamics_walking::WidenTrackWidth()
{
    uint32_t nGroups = mGroups.size();
    for (uint32_t i = 0; i < nGroups; ++i) {
        dynamics_phasegroup* group = &mGroups.begin()[i];
        VelocityVec3 v(mPositionVelocity);
        float speed = Sqrt(v.x * v.x + v[1] * v[1] + v[2] * v[2]);
        group->mTrackWidth += Fabs(mAngleVelocity) * kEpsK / (speed * kEpsSq + 1.0f);
        group->mTrackWidth = ClampRange(group->mTrackWidth, 0.0f, 2.0f);
    }
}

// @ 0x009d33a0
void Locomotion::ComputeLimbs(LimbParams* p)
{
    uint32_t count = p->mCount;
    uint8_t* base = (uint8_t*)p;
    for (uint32_t i = 0; i < count; ++i) {
        ((nSPCreatureAnim::GaitStyleBlender*)&mLimbsBegin[i])->BuildStops((int)(p->mItems[i]), base + 0x7c + 0x10 * i, base + 0x7c + 0x60 + 0x10 * i,
                               base + 0x140 + 0x2d0 * i, (int*)(base + 0x13c));
    }
}

// @ 0x009d3530
float nSPCreatureAnim::dynamics_walking::GetSpeed()
{
    float a = Fabs(mAngleVelocity) * kSpeedBlend;
    float b = Sqrt(mPositionVelocity.x * mPositionVelocity.x + mPositionVelocity.y * mPositionVelocity.y +
                   mPositionVelocity.z * mPositionVelocity.z);
    return Max(b, a);
}

// @ 0x009d3580
float Locomotion::GetStepScale(float f)
{
    float s = Sin(mLimbsBegin->mPhase * kHalfPi_01447a08) * mLimbsBegin->mDownRatio;
    if ((mItemsEnd - mItemsBegin) / 0x108 != 0 && (mWaypointsEnd - mWaypointsBegin) == 0)
    {
        float r = ((Layout*)mLimbsBegin)->AngleScale(mSpeed);
        float q = r / s;
        return q * f;
    }
    float r = ((Layout*)mLimbsBegin)->AngleScale(mSpeed);
    float q = r * g_1485548;
    q = q / s;
    return q * f;
}

// @ 0x009d3610
float Locomotion::GetAmplitude(MoveObj* o, float angle)
{
    if (g_RampScale > kZero) {
        float scale = o->mScale;
        Vec2* v = (Vec2*)&o->info->vx;
        float w[3];
        w[0] = v->x * scale;
        w[1] = v->y * scale;
        float vx = w[0];
        float vy = w[1];
        float speed = Sqrt(vy * vy + vx * vx);
        static const float sMax = kMaxAngle;   // 0x166c694 (guard bit 1 of 0x166c698)
        float a = Fabs(angle);
        float t = g_RampLow < a ? a : g_RampLow;
        float c = (sMax < t) ? sMax : t;
        return (((kAmpA - g_RampLowOut) / (sMax - g_RampLow)) * g_RampScale * c) * speed + 1.0f;
    }
    return 1.0f;
}

// @ 0x009d3710
float Locomotion::GetStepRate(MoveObj* o, float f, float angle)
{
    float rate = 0.0f;
    if (Fabs(mSpeed) > kTiny) {
        float scale = GetStepScale(f);
        if (scale > kTiny) {
            float amp = GetAmplitude(o, angle);
            rate = amp * (Fabs(mSpeed) / scale * kAmpB);
        }
    }
    return rate;
}

// @ 0x009d3790
float Locomotion::GetStepScale2(float f)
{
    Limb* limb = mLimbsBegin;
    float s = Sin(limb->mPhase * kHalfPi_01447a08) * limb->mDownRatio;
    if ((mItemsEnd - mItemsBegin) / 0x108 != 0 && (mWaypointsEnd - mWaypointsBegin) == 0)
    {
        float r = limb->GetStepTime2(*(Vec3Arg*)&mVelocity);
        float q = r / s;
        return q * f;
    }
    float r = limb->GetStepTime2(*(Vec3Arg*)&mVelocity);
    float q = r * g_1485548;
    q = q / s;
    return q * f;
}

// @ 0x009d3950
float AnimDyn::FUN_009d3950(Obj2* p, float dt, int x)
{
    float r = 0.0f;
    if (f4c * f4c + f50 * f50 + f54 * f54 > DAT_01551258) {
        float a = ((Locomotion*)this)->GetStepScale2(dt);
        if (1e-06f < a) {
            float b = ((nSPCreatureAnim::GaitLocomotion*)this)->GetTurnFactor((rw::math::fpu::Vector3Template<float, 0>*)x);
            if (p->b2d5 != 0)
                r = ((f08 / a) * b) * 1.1f;
            else
                return sqrtf(f4c * f4c + f50 * f50 + f54 * f54) / a * b;
        }
    }
    return r;
}

// @ 0x009d3a20
float AnimDyn::FUN_009d3a20(Obj2* p, float a, int x, float b)
{
    if ((sInvSqrtScaleGuard & 1) == 0) {
        sInvSqrtScaleGuard |= 1;
        sInvSqrtScale = (float)(1.0 / sqrt((double)DAT_01551500));
    }

    float d;
    if (p->b2d5 != 0) {
        double a0 = fabsf(f64 * 0.31830987f);
        double b0 = sqrt((double)p->f70) * f08;
        d = (float)(1.0 / (((a0 + b0) + sInvSqrtScale) * ((a0 + b0) + sInvSqrtScale)));
    } else {
        double a0 = sqrt((double)f4c * f4c + ((double)f50 * f50 + (double)f54 * f54)) * sqrt((double)p->f70);
        double b0 = fabsf(f64 * 0.31830987f);
        d = (float)(1.0 / (((a0 + b0) + sInvSqrtScale) * ((a0 + b0) + sInvSqrtScale)));
    }

    float r1 = FUN_009d3950(p, a, x);
    float r2 = ((Locomotion*)this)->GetStepRate((MoveObj*)p, a, b);
    float m = eastl_max(r1, r2);
    m = f80 * eastl_max(m, d);
    return eastl_max(m, 0.1f);
}

namespace record_update
{
inline float GetX(const cSPVector3& v) { return v.x; }
inline float GetY(const cSPVector3& v) { return v.y; }
inline float GetZ(const cSPVector3& v) { return v.z; }

inline cSPVector3 Scaled(const rw::math::fpu::Vector3Template<float, 0>& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

inline void SetVector(float* v, float x, float y, float z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
} // namespace record_update

// The record's duration for this speed, and the bone's step (f4c, f64) per unit of it.
inline void Rec::Update(float speed)
{
    using namespace record_update;

    fA4 = fD0 * speed;
    if (fA4 < 0.001f) {
        SetVector(fA8, 0.0f, 0.0f, 0.0f);
        fB4 = 0.0f;
    }
    else {
        const float      scale = p48->f80;
        const float      inverse = 1.0f / fA4;
        const rw::math::fpu::Vector3Template<float, 0>& offset = p48->f4c;
        const cSPVector3 rate = Scaled(offset, inverse);
        const cSPVector3 step(GetX(rate) * scale, GetY(rate) * scale, GetZ(rate) * scale);
        SetVector(fA8, step.x, step.y, step.z);
        fB4 = p48->f64 / fA4 * scale;
    }
}

// @ 0x009d3b50
void AnimDyn::FUN_009d3b50(float t)
{
    f7c = f78;
    f78 = t;

    const uint32 count = mRecords.size();
    for (uint32 i = 0; i < count; ++i)
        mRecords[i].Update(f78);
}

// @ 0x009d3f70
void GaitState::FUN_009d3f70(Obj2* p)
{
    float v = *(float*)((char*)p->p00 + 0x3ec);
    int oldState = state;
    prev = oldState;
    float t = sIdleSpeedFraction;
    const int numRecords = mRecords.size();
    float u = 1.0f - t;
    float uv = u * v;
    float h = u * 0.2f;
    float tv = t * v;
    if (numRecords != 0) {
        state = 3;
        return;
    }

    float pf70 = p->f70;
    bool b3 = (f08 * pf70 <= tv) && (fabsf(f0c) <= sIdleSpeedFraction * 0.2f);
    bool b5 = (uv < f08 * pf70) || (h < fabsf(f0c));
    bool b4 = (p->i1684 == 0) && (fabsf(f0c) <= h);

    switch (oldState) {
    case 0:
        if (!b3 && !b4) {
            state = 1;
            return;
        }
        break;
    case 2:
        if (b3 || b4) {
            state = 0;
            return;
        }
        if (b5) {
            state = 1;
            return;
        }
        break;
    case 1:
        if (!b3) {
            if (!b5 || b4) return;
            state = 3;
            return;
        }
        state = 2;
        return;
    case 3:
        if (b5 && !b4)
            return;
        state = 2;
        break;
    }
}

// @ 0x009d41b0
R30* copy30(R30* first, R30* last, R30* result)
{
    for (; first != last; ++result, ++first) {
        result->i0 = first->i0;
        result->i4 = first->i4;
        float* d = &result->f8;
        float* s = &first->f8;
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d[4] = s[4];
        d[5] = s[5];
        d[6] = s[6];
        d[7] = s[7];
        d[8] = s[8];
        d[9] = s[9];
    }
    return result;
}

// @ 0x009d3840
float GaitLocomotion::GetTurnFactor(Vec3f* v)
{
    extern const float kFactorB;   // 0x15514f4
    extern const float kFactorC;   // 0x15514f8
    extern const float kFactorA;   // 0x15514f0
    extern const float kFactorD;   // 0x15514fc
    float vlen = Sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
    float slen = Sqrt(mVelocity.x * mVelocity.x + mVelocity.y * mVelocity.y + mVelocity.z * mVelocity.z);
    Vec3f* d0 = v; Vec3f* d1 = v; Vec3f* d2 = v;
    const Vec3f& vel = mVelocity;
    float outMin;
    if (v->x * vel.x + (vel.y * v->y + mVelocity.z * v->z) > (slen * vlen) * 0.5f)
        outMin = kFactorB * kFactorC;
    else
        outMin = kFactorA * kFactorC;
    float f = SmoothStep5(slen, 0.0f, kFactorD, outMin, 0.0f) * vlen;
    _ReadWriteBarrier();
    float ang = Atan2(mVelocity.x, mVelocity.y);
    float c = Cos(ang) * (f + 1.0f);
    float s = (f * 1.2f + 1.0f) * Sin(ang);
    return Sqrt(c * c + s * s);
}

// @ 0x009d40c0
void adjust_heap(RetailDynamicsFoot* first, int topPosition, int heapSize, int position,
                 RetailDynamicsFoot value, SAGreater compare)
{
    int childPosition = (2 * position) + 2;
    while (childPosition < heapSize) {
        if (compare(first[childPosition], first[childPosition - 1]))
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
        childPosition = (2 * position) + 2;
    }
    if (childPosition == heapSize) {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    ((void (__cdecl*)(RetailDynamicsFoot*, int, int, RetailDynamicsFoot, SAGreater))&PromoteFootHeap)(first, topPosition, position, value, compare);
}

// @ 0x009d4230
void pop_heap(RetailDynamicsFoot* first, RetailDynamicsFoot* last, SAGreater compare)
{
    const RetailDynamicsFoot tempBottom(*(last - 1));
    *(last - 1) = *first;
    adjust_heap(first, 0, static_cast<int>(last - first - 1), 0, tempBottom, compare);
}

// The bend range and how far the rest angle reaches past the body's limit.
static inline void GetReach(const float* limits, float x, float& range, float& excess)
{
    range = limits[1];
    excess = fabsf(x) - limits[0];
}

// @ 0x009d42b0
void RetailDynamicsFoot::UpdateFootOffset(RetailGaitParams* p)
{
    if (gEnableCurveGait == 0 || curve_64 == 0 || curve_68 == 0)
        ff8 = cosf((1.0f - p->f_88) * 1.5707964f);
    else
        ff8 = 0.0f;

    {
        float x = p->f_a8;
        float y = p->f_ac;
        float z = p->f_b0;
        const float half = ff8 * -0.5f;
        x *= half;
        y *= half;
        z *= half;
        const float t = phase;
        off.x = x * t;
        off.y = y * t;
        off.z = z * t;
    }
    ffc = 1.0f;
    fec = (p->f_b4 * phase) * -0.5f;

    if (gEnableCurveGait != 0 && curve_64 != 0 && curve_68 != 0) {
        rw::math::fpu::Vector3Template<float, 0> rest;
        rest.x = rest_angle[0];
        rest.y = rest_angle[1];
        rest.z = rest_angle[2];
        rw::math::fpu::Vector4Template<float, 0> out;
        SampleBlendPos(&out, 0.0f);

        const float ext = creature->WalkExtent()->GetMaxExtent();
        const float e = CalcBendBlendFactor(p, ext);
        ff4   = e;
        rest.z = e * out.z + rest.z;

        const float f15 = p->f_f8;
        float s = 1.0f;
        if (gEnableGaitBend != 0)
            s = 1.0f - SmoothStep5(ext, 0.0f, kHermiteRange, 0.0f, 1.0f) * f_c0;

        float xa = ((rest.x - f15) * p->f_84) * s + f15;
        const float x = rest_angle[0];
        const float sg = (1e-06f > x) ? -1.0f : ((x > 1e-06f) ? 1.0f : 0.0f);
        rest.x = sg * e * out.x + xa;

        FootSpan* span = &creature->mFootSpan;
        if (span != 0 && span->Count() == 2) {
            const RetailBodyStatic* body = &creature->static_data->bodies_begin[index];
            float B;
            float fv2;
            GetReach(&body->f138, x, B, fv2);
            if (fv2 > 1e-06f && B / fv2 <= 1.0f) {
                const float r = LengthSqVec3(&d.x);
                if (r > DAT_01551258) {
                    const float dx = d.x;
                    const float ratio = fabsf(dx) / sqrtf(r);
                    float bf = SignWithEpsilon(fv2, x);
                    if (fv2 > 1e-06f)
                        bf = dx / fv2 * bf;
                    bf = bf > -1.0f ? (bf > 1.0f ? 1.0f : bf) : -1.0f;
                    rest.y = rest.y - bf * kBendBlendScale * ratio * B;
                }
            }
        }

        const float X  = d.x * out.y + rest.x;
        const float Y  = d.y * out.y + rest.y;
        const float Z  = d.z * out.y + rest.z;
        const float sn = sinf(fec);
        const float cs = cosf(fec);
        rw::math::fpu::Vector3Template<float, 0> turned;
        turned.x = cs * X - sn * Y;
        turned.y = cs * Y + sn * X;
        turned.z = Z;
        rw::math::fpu::Vector3Template<float, 0> offset;
        offset.x = pos[0] - turned.x;
        offset.y = pos[1] - turned.y;
        offset.z = pos[2] - turned.z;
        vel_pos[0] = offset.x;
        vel_pos[1] = offset.y;
        vel_pos[2] = offset.z;
    } else {
        vel_pos[0] = 0.0f;
        vel_pos[1] = 0.0f;
        vel_pos[2] = 0.0f;
    }
}

static __forceinline void SetVector(float* out, const Vec3Copy_009cfa90& v)
{
    out[0] = v.x;
    out[1] = v.y;
    out[2] = v.z;
}
static __forceinline Vec3Copy_009cfa90 Minus(const Vec3Copy_009cfa90& a, const Vec3Copy_009cfa90& b)
{
    return Vec3Copy_009cfa90(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline Vec3Copy_009cfa90 Times(const Vec3Copy_009cfa90& a, const Vec3f& b)
{
    return Vec3Copy_009cfa90(a.x * b.x, a.y * b.y, a.z * b.z);
}
// v turned about z by -angle
static __forceinline Vec3Copy_009cfa90 TurnedBack(const float* v, float angle)
{
    const float s = static_cast<float>(sin(static_cast<double>(angle)));
    const float c = static_cast<float>(cos(static_cast<double>(angle)));
    return Vec3Copy_009cfa90(v[0] * c + v[1] * s, v[1] * c - v[0] * s, v[2]);
}

// @ 0x009d46d0
void RetailDynamicsFoot::UpdateOrbit(RetailGaitParams* p)
{
    if (gEnableCurveGait && curve_64 && curve_68) {
        Vec3f out;
        SampleBlendPos(&out, (1.0f - phase) * kCurveTimeScale);
        SetVector(vel_pos, Times(Minus(reinterpret_cast<const Vec3Copy_009cfa90&>(out), Vec3Copy_009cfa90(0.0f, kNegOneFloat, 0.0f)), d));
        SetVector(vel_pos, TurnedBack(vel_pos, fec));
    }

    float phaseA = EasePhase(p->f_94);
    float phaseB = EasePhase(p->f_90);

    float* pf88 = &p->f_88;
    float*& rpf88 = pf88;
    double ang = ((p->f_88 + 1.0f) * 0.5f) * 3.1415927f;
    float f88_b = *rpf88;
    float lift = static_cast<float>(cos(ang) * f88_b) * phaseA;
    float swerve = -(static_cast<float>(sin(ang) * f88_b) * phaseB);

    float extent = creature->WalkExtent()->GetMaxExtentInline();
    float radius = CalcBendBlendFactor(p, extent);
    ff4 = radius;

    float f88_c = p->f_88;
    float zLift = static_cast<float>((radius / (1.0f - cos(static_cast<double>(f88_c * kHalfPi_01447a08)))) * lift);

    swerve = p->f_98 * lift + swerve;
    const Vec3Copy_009cfa90 swing = Vec3Copy_009cfa90(d.x * swerve, d.y * swerve, d.z * swerve);
    const float scale = (1.0f / (phu - phl)) * p->f_a4;
    fb4.x = swing.x * scale;
    fb4.y = swing.y * scale;
    fb4.z = (swing.z + zLift) * scale;
}

// @ 0x009d49b0
void RetailDynamicsFoot::Update(RetailGaitParams* p, int unused, float t)
{
    (void)unused;
    float targetX, targetY, targetZ;
    if (gEnableCurveGait && curve_64 && curve_68) {
        targetX = rest_angle[0]; targetY = rest_angle[1]; targetZ = rest_angle[2];
        Vec4f out;
        SampleBlendPos(&out, (1.0f - phase) * kCurveTimeScale * t);
        float ext = creature->WalkExtent()->GetMaxExtent();
        float r = CalcBendBlendFactor(p, ext);
        ff4 = r;
        float restX = rest_angle[0];
        targetZ = r * out.z + targetZ;
        float s = (1e-6f > rest_angle[0]) ? -1.0f : ((rest_angle[0] > 1e-6f) ? 1.0f : 0.0f);
        float fx = s * r * out.x + targetX;
        float mod = 1.0f;
        if (gEnableGaitBend)
            mod = 1.0f - SmoothStep5(ext, 0.0f, kDampRangeA, 0.0f, 1.0f) * f_c0;
        float pf8 = p->f_f8;
        targetX = (fx - pf8) * p->f_84 * mod + pf8;
        FootSpan* arr = &creature->mFootSpan;
        if (arr && static_cast<int>(arr->e - arr->b) / 0x108 == 2) {
            RetailBodyStatic* rec = &creature->static_data->bodies_begin[index];
            float r13c = rec->f13c;
            float dd = static_cast<float>(fabs(restX)) - rec->f138;
            if (dd > 1e-6f) {
                float q = r13c / dd;
                if (q <= 1.0f) {
                    float l2 = LengthSqVec3((float*)&d);
                    if (l2 > DAT_01551258) {
                        float xx = d.x;
                        float w = static_cast<float>(fabs(static_cast<double>(xx)) / sqrt(static_cast<double>(l2)));
                        float sg = Sign(restX);
                        if (dd > 1e-6f) sg = xx / dd * sg;
                        if (!(sg > -1.0f)) sg = -1.0f;
                        else if (sg > 1.0f) sg = 1.0f;
                        targetY = targetY - sg * kLateralScaleA * w * r13c;
                    }
                }
            }
        }
        double c = cos(static_cast<double>(t * 3.1415927f));
        float dpos = out.y - ff8;
        off.y = d.y * dpos + off.y;
        off.x = dpos * d.x + off.x;
        off.z = off.z + d.z * dpos;
        ff8 = out.y;
        fec = static_cast<float>((c - ffc) * fe8 + fec);
        float v = *(volatile float*)&fec;   // reloaded from memory (rounded to float) for sin/cos
        ffc = static_cast<float>(c);
        float sn = static_cast<float>(sin(static_cast<double>(v)));
        float cs = static_cast<float>(cos(static_cast<double>(v)));
        float ox = off.x + targetX;
        float oy = off.y + targetY;
        float oz = off.z + targetZ;
        float vt = v * t;
        float it = 1.0f - t;
        pos[0] = vel_pos[0] * it + (cs * ox - sn * oy);
        pos[1] = vel_pos[1] * it + (cs * oy + sn * ox);
        pos[2] = vel_pos[2] * it + oz;
        ff0 = ff0 * it + vt;
    } else {
        targetX = rest_angle[0]; targetY = rest_angle[1]; targetZ = rest_angle[2];
        float a1 = Bias(t, p->f_90);
        float p88 = p->f_88;
        float a2 = Bias(t, p->f_94);
        float sA = static_cast<float>(sin(static_cast<double>(((a2 - 0.5f) * p88 + 0.5f) * 3.1415927f)));
        float cB = static_cast<float>(cos(static_cast<double>(((a1 - 0.5f) * p88 + 0.5f) * 3.1415927f)));
        float o2c = cB + p->f_98 * sA;
        float ca = static_cast<float>(cos(static_cast<double>(a1 * 3.1415927f)));
        float ext2;
        {
            RetailCreatureInstance* o = creature;
            float a = static_cast<float>(fabs(static_cast<double>(o->f161c))) * kExtentScale;
            float len = static_cast<float>(sqrt(static_cast<double>(o->f1604 * o->f1604 + o->f1608 * o->f1608 + o->f160c * o->f160c)));
            ext2 = (a > len) ? a : len;
        }
        float r = CalcBendBlendFactor(p, ext2);
        ff4 = r;
        float c88 = static_cast<float>(cos(static_cast<double>(p88 * 1.5707964f)));
        float q = (sA - c88) / (1.0f - c88) * r;
        targetZ = targetZ + q;
        float s = (1e-6f > targetX) ? -1.0f : ((targetX > 1e-6f) ? 1.0f : 0.0f);
        float p80 = p->f_80;
        float e;
        if (!(p80 < t))
            e = static_cast<float>(sin(static_cast<double>(kHalfPiFloat / p80 * t)));
        else
            e = static_cast<float>(cos(static_cast<double>((t - p80) / (1.0f - p80) * kHalfPiFloat)));
        float vx = p->f_7c * e * e * s * q + targetX;
        float mod = 1.0f;
        if (gEnableGaitBend)
            mod = 1.0f - SmoothStep5(ext2, 0.0f, kDampRangeB, 0.0f, 1.0f) * f_c0;
        float pf8 = p->f_f8;
        vx = (vx - pf8) * p->f_84 * mod + pf8;
        float dpos = o2c - ff8;
        off.x = dpos * d.x + off.x;
        off.y = d.y * dpos + off.y;
        off.z = off.z + d.z * dpos;
        ff8 = o2c;
        FootSpan* arr = &creature->mFootSpan;
        if (arr && static_cast<int>(arr->e - arr->b) / 0x108 == 2) {
            RetailBodyStatic* rec = &creature->static_data->bodies_begin[index];
            float r13c = rec->f13c;
            float dd = static_cast<float>(fabs(rest_angle[0])) - rec->f138;
            if (dd > 1e-6f) {
                float qq = r13c / dd;
                if (qq <= 1.0f) {
                    if (fabs(d.x) > fabs(d.y)) {
                        float sg = Sign(rest_angle[0]);
                        if (dd > 1e-6f) sg = d.x / dd * sg;
                        if (!(sg > -1.0f)) sg = -1.0f;
                        else if (sg > 1.0f) sg = 1.0f;
                        targetY = targetY - sg * r13c * kLateralScaleB;
                    }
                }
            }
        }
        float v = (ca - ffc) * fe8 + fec;
        ffc = ca;
        fec = v;
        float sn = static_cast<float>(sin(static_cast<double>(v)));
        float cs = static_cast<float>(cos(static_cast<double>(v)));
        float oz = (off.z + targetZ) * t;
        float ox = off.x + vx;
        float oy = off.y + targetY;
        float vt = v * t;
        float it = 1.0f - t;
        float X = cs * ox - sn * oy;
        float Y = cs * oy + sn * ox;
        pos[0] = X * t + pos[0] * it;
        pos[1] = Y * t + pos[1] * it;
        pos[2] = oz + pos[2] * it;
        ff0 = ff0 * it + vt;
    }
}

// @ 0x009d52f0
void RetailDynamicsFoot::UpdateSpin(RetailGaitParams* p, float step, float blend, float spinRate,
                                    Vec3Copy_009cfa90 drive)
{
    float scale = creature->f1638;
    float spin = (scale * step) * spinRate;
    float s = static_cast<float>(sin(static_cast<double>(spin)));
    float c = static_cast<float>(cos(static_cast<double>(spin)));
    char freeze = gFreezeSpin;

    float* p1 = &pos[1];
    float ox = pos[0];
    float ra2 = rest_angle[2];
    float rx0 = p1[0] * s + ox * c;
    float ry0;
    if ((reinterpret_cast<size_t>(this) & 0x400) != 0)
        ry0 = p1[0] * c - p1[-1] * s;
    else
        ry0 = p1[0] * c - p1[-1] * s;
    float dx = drive.x * step;
    float dy = drive.y * step;
    float dz = drive.z * step;
    float sx = dx * scale;
    float sy = dy * scale;
    if ((reinterpret_cast<size_t>(this) & 0x100) != 0)
        pos[0] = rx0 - sx;
    else if ((reinterpret_cast<size_t>(this) & 0x200) != 0)
        pos[0] = rx0 - sx;
    else if ((reinterpret_cast<size_t>(this) & 0x1000) != 0)
        pos[0] = rx0 - sx;
    else if ((reinterpret_cast<size_t>(this) & 0x2000) != 0)
        pos[0] = rx0 - sx;
    else if ((reinterpret_cast<size_t>(this) & 0x1000000) != 0)
        pos[0] = rx0 - sx;
    else
        pos[0] = rx0 - sx;
    if ((reinterpret_cast<size_t>(this) & 0x4000) != 0)
        pos[1] = ry0 - sy;
    else if ((reinterpret_cast<size_t>(this) & 0x8000) != 0)
        pos[1] = ry0 - sy;
    else if ((reinterpret_cast<size_t>(this) & 0x10000) != 0)
        pos[1] = ry0 - sy;
    else if ((reinterpret_cast<size_t>(this) & 0x20000) != 0)
        pos[1] = ry0 - sy;
    else
        pos[1] = ry0 - sy;
    if ((reinterpret_cast<size_t>(this) & 0x40000) != 0)
        pos[2] = ra2 - dz * scale;
    else if ((reinterpret_cast<size_t>(this) & 0x80000) != 0)
        pos[2] = ra2 - dz * scale;
    else
        pos[2] = ra2 - dz * scale;

    float damp = 1.0f;
    if (freeze)
        damp = 0.0f;
    if (gForceFullDamping)
        damp = 1.0f;
    if (!freeze && !gForceFullDamping) {
        static const float s_spinMin = kSpinMin_01447a34;
        static const float s_spinMax = kSpinMax_01447a30;
        damp = SmoothStep5(static_cast<float>(fabs(static_cast<double>(ff0))), s_spinMin, s_spinMax, 1.0f, 0.0f);
    }
    ff0 = ff0 - damp * spin;

    if (gEnableCurveGait && curve_64 && curve_68) {
        Vec3f out;
        SampleBlendPos(reinterpret_cast<Vec4f*>(&out), (1.0f - (1.0f - blend) * phase) * kCurveTimeScale);

        float sign = 0.0f;
        float fy = 0.0f;
        float ext = creature->WalkExtent()->GetMaxExtent();
        float radius = CalcBendBlendFactor(p, ext);
        float ox_ref = out.x;
        ff4 = radius;

        pos[0] = pos[0] - vel_pos[0];
        pos[1] = pos[1] - vel_pos[1];
        pos[2] = pos[2] - vel_pos[2];

        if (kEpsilonSmall > rest_angle[0]) {
            sign = kNegOneFloat;
        } else if (rest_angle[0] > kEpsilonSmall) {
            sign = DAT_01485720;
        } else {
            sign = 0.0f;
        }
        float ox2;
        if ((reinterpret_cast<size_t>(this) & 0x800) != 0)
            ox2 = radius * sign;
        else
            ox2 = radius * sign;
        out.x = ox2 * ox_ref;

        fy = ((out.y - blend * 2.0f) + 1.0f) * d.y;
        float* v = vel_pos;
        float rx = out.x * c + fy * s;
        float ry = fy * c - out.x * s;
        float vz = v[2];
        if ((reinterpret_cast<size_t>(this) & 0x4000000) != 0)
            vel_pos[1] = ry;
        else
            vel_pos[1] = ry;
        vel_pos[2] = vz;
        if ((reinterpret_cast<size_t>(this) & 0x2000000) != 0)
            v[0] = rx;
        else
            v[0] = rx;
        pos[0] = vel_pos[0] + pos[0];
        pos[1] = vel_pos[1] + pos[1];
        pos[2] = (out.z * ff4 + vel_pos[2]) + pos[2];
    }
}

// The walk velocity where the foot stands: the body's own plus what its spin adds.
struct FootVelocity {
    float x, y, z, w;
    FootVelocity(const Vec3Copy_009cfa90& o) : x(o.x), y(o.y), z(o.z) {}
};
static __forceinline float SignOrZero(float v) { return kEpsilonSmall > v ? -1.0f : (v > kEpsilonSmall ? 1.0f : 0.0f); }
static __forceinline Vec3Copy_009cfa90 AxisY(const Vec4f& q)
{
    const float x = q.x, y = q.y, w = q.w, z = q.z;
    return Vec3Copy_009cfa90((y * x - z * w) * 2.0f, 1.0f - (z * z + x * x) * 2.0f, (z * y + w * x) * 2.0f);
}
static __forceinline Vec3Copy_009cfa90 Negated(const Vec3Copy_009cfa90& v) { return Vec3Copy_009cfa90(-v.x, -v.y, -v.z); }
static __forceinline float Dot(const Vec3Copy_009cfa90& a, float z, float y, float x)
{
    float dot = a.z * z;
    dot += a.y * y;
    dot += a.x * x;
    return dot;
}
static __forceinline void RotateQuatX(Vec4f& q, float angle)
{
    const float half = angle * 0.5f;
    Vec4f by;
    by.x = sinf(half);
    by.y = 0.0f;
    by.z = 0.0f;
    by.w = cosf(half);
    Vec4f out;
    const Vec4f& turned = *(const Vec4f*)FUN_0099c0b0((float*)&out, (const float*)&q, (const float*)&by);
    q.x = turned.x;
    q.y = turned.y;
    q.z = turned.z;
    q.w = turned.w;
}
static __forceinline void RotateQuatY(Vec4f& q, float angle)
{
    const float half = angle * 0.5f;
    Vec4f by;
    by.x = 0.0f;
    by.y = sinf(half);
    by.z = 0.0f;
    by.w = cosf(half);
    Vec4f out;
    const Vec4f& turned = *(const Vec4f*)FUN_0099c0b0((float*)&out, (const float*)&q, (const float*)&by);
    q.x = turned.x;
    q.y = turned.y;
    q.z = turned.z;
    q.w = turned.w;
}

// @ 0x009d5600
void RetailDynamicsFoot::UpdateSwingOrient(RetailGaitParams* p, float a)
{
    Vec4f& curOrient = orient;
    curOrient.x = orient2.x;
    curOrient.y = orient2.y;
    curOrient.z = orient2.z;
    curOrient.w = orient2.w;

    RetailCreatureInstance* owner = creature;
    if (owner->static_data->mDisableFlag != 0)
        return;
    RetailBodyInstance* __restrict body = &owner->bodies[index];
    if (body->static_data->Caps()->IsInTable(0x74667370, 0))
        return;

    Vec3f walkVelocity;
    walkVelocity.x = owner->f1604;
    walkVelocity.y = owner->f1608;
    walkVelocity.z = owner->f160c;
    const float spin = owner->f161c;
    const float spinX = rest_angle[1] * spin;
    const float spinY = rest_angle[0] * spin;
    Vec3f velocity;
    velocity.x = walkVelocity.x - spinX;
    velocity.y = spinY + walkVelocity.y;
    velocity.z = walkVelocity.z;

    const float dot = Dot(Negated(AxisY(orient2)), velocity.z, velocity.y, velocity.x);
    const float blend = dot >= 0.0f ? a : 1.0f - a;
    if (gEnableCurveGait != 0 && curve_64 != 0 && curve_68 != 0) {
        float roll, pitch, yaw;
        {
            Vec3f rotOut;
            SampleBlendRot(&rotOut, (1.0f - phase) * kCurveTimeScale * blend);
            roll = rotOut.x;
            pitch = rotOut.y;
            yaw = rotOut.z;
        }
        RotateQuatZ(&curOrient, SignOrZero(rest_angle[0]) * yaw + ff0);

        float bend;
        if (kEnableFootRoll != 0) {
            const float speedSq = velocity.y * velocity.y + velocity.x * velocity.x;
            const float along = speedSq > kEpsilonSmall ? (dot / speedSq) * dot : 0.0f;
            bend = (p->f_dc * roll) * along;
        } else {
            bend = 0.0f;
        }
        RotateQuatX(curOrient, bend);
        if (kEnableFootRoll != 0)
            SetBendAngle(p, blend, bend);
        RotateQuatY(curOrient, SignOrZero(rest_angle[0]) * pitch);
        return;
    }
    RotateQuatZ(&curOrient, ff0);

    float bend;
    if (kEnableFootRoll != 0) {
        const float speedSq = velocity.y * velocity.y + velocity.x * velocity.x;
        const float along = speedSq > kEpsilonSmall ? (dot / speedSq) * dot : 0.0f;
        bend = ((((blend - p->f_6c) * (blend - 1.0f)) * p->f_dc) * p->f_68) * along * blend;
    } else {
        bend = 0.0f;
    }

    const float half = bend * 0.5f;
    Vec4f by;
    by.x = sinf(half);
    by.y = 0.0f;
    by.z = 0.0f;
    by.w = cosf(half);
    Vec4f out;
    out.x = curOrient.x * by.w + curOrient.w * by.x - curOrient.z * by.y + curOrient.y * by.z;
    out.y = curOrient.y * by.w + curOrient.z * by.x + curOrient.w * by.y - curOrient.x * by.z;
    out.z = curOrient.z * by.w - curOrient.y * by.x + curOrient.x * by.y + curOrient.w * by.z;
    out.w = curOrient.w * by.w - curOrient.x * by.x - curOrient.y * by.y - curOrient.z * by.z;
    curOrient.x = out.x;
    curOrient.y = out.y;
    curOrient.z = out.z;
    curOrient.w = out.w;
    if (kEnableFootRoll != 0)
        SetBendAngle(p, blend, bend);
}

// @ 0x009d5b50
void RetailDynamicsFoot::UpdateStanceOrient(RetailGaitParams* p, float a)
{
    Vec4f& curOrient = orient;
    curOrient.x = orient2.x;
    curOrient.y = orient2.y;
    curOrient.z = orient2.z;
    curOrient.w = orient2.w;

    if (creature->static_data->mDisableFlag != 0)
        return;
    RetailBodyInstance* __restrict body = &creature->bodies[index];
    if (body->static_data->Caps()->IsInTable(0x74667370, 0))
        return;

    if (gEnableCurveGait != 0 && curve_64 != 0 && curve_68 != 0) {
        const ExtentSrc* walk = creature->WalkExtent();
        const FootVelocity walkVelocity((const Vec3Copy_009cfa90&)walk->f4c);
        const float spin = walk->f64;
        const float spinX = rest_angle[1] * spin;
        const float spinY = rest_angle[0] * spin;
        const Vec3Copy_009cfa90 velocity(walkVelocity.x - spinX, spinY + walkVelocity.y, walkVelocity.z);

        const float dot = Dot(Negated(AxisY(orient2)), velocity.z, velocity.y, velocity.x);
        const float blend = dot >= 0.0f ? a : 1.0f - a;
        float roll, pitch, yaw;
        {
            Vec3f rotOut;
            SampleBlendRot(&rotOut, (1.0f - (1.0f - blend) * phase) * kCurveTimeScale);
            roll = rotOut.x;
            pitch = rotOut.y;
            yaw = rotOut.z;
        }
        RotateQuatZ(&curOrient, SignOrZero(rest_angle[0]) * yaw + ff0);

        float bend;
        if (kEnableFootRoll != 0) {
            const float speedSq = velocity.y * velocity.y + velocity.x * velocity.x;
            const float along = speedSq > kEpsilonSmall ? (dot / speedSq) * dot : 0.0f;
            bend = (p->f_dc * roll) * along;
        } else {
            bend = 0.0f;
        }
        RotateQuatX(curOrient, bend);
        if (kEnableFootRoll != 0)
            SetBendAngle(p, blend, bend);
        RotateQuatY(curOrient, SignOrZero(rest_angle[0]) * pitch);
        return;
    }
    RotateQuatZ(&curOrient, ff0);
}

template <typename Size>
inline Size SortLog2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}

// ---------------------------------------------------------------------------
// Animation step machinery moved from match/slices/s009d63e0/s009d63e0.cpp.
// These stand-ins are not defined by any generated header.
// ---------------------------------------------------------------------------
struct SA {
    float f00, f04, f08;           // +0x00
    char  pad0c[0x18];
    float f24, f28, f2c, f30;      // +0x24 .. +0x30
    char  pad34[0x24];
    int   i58;                     // +0x58
    char  pad5c[0x1c];
    float f78;                     // +0x78
    float f7c;                     // +0x7c
    float f80;                     // +0x80
    char  pad84[0x28];
    float fac;                     // +0xac
    char  padB0[0x14];
    int   iC4;                     // +0xc4
    int   iC8;                     // +0xc8 (phase/group object pointer)
    char  padCc[0x10];
    float fdc;                     // +0xdc
    char  padE0[0x20];
    float f100;                    // +0x100
    float f104;                    // +0x104

    SA(const SA& o) { FUN_009ce790((SA*)&o); }
    SA& operator=(const SA& o) { FUN_009ce790((SA*)&o); return *this; }
    void FUN_009ce790(SA* src);
    void FUN_009cf240(float f);                                     // 0x009cf240
    void FUN_009d5f10(char* e, float f, float x, float y, float z); // 0x009d5f10
};

struct LessFac {
    void* mp;
    bool operator()(SA a, SA b) { return a.fac > b.fac; }
};

inline bool FacLess(SA a, SA b) { return a.fac > b.fac; }
inline void swp(SA& a, SA& b) { SA tmp = a; a = b; b = tmp; }

struct VecSA {
    SA* b;
    SA* e;
    SA* c;
    void DoInsertValue(SA* pos, const SA& v);  // 0x009d7000
};

struct Elem104 {
    char  pad00[0x88];
    float f88;                     // +0x88
    float f8c;                     // +0x8c
    float f90;                     // +0x90
    float f94;                     // +0x94
    char  pad98[4];
    float f9c;                     // +0x9c
    float fa0;                     // +0xa0
    float fa4;                     // +0xa4
    char  padA8[0x2c];
    float fd4;                     // +0xd4
    float fd8;                     // +0xd8
    float fdc;                     // +0xdc
    char  padE0[0x24];
};

struct Anim {
    char  pad04[4];
    char* b4;                      // +0x04
    char* e8;                      // +0x08
    int   i0c;                     // +0x0c
    char* p10;                     // +0x10
    char* p14;                     // +0x14
    char  pad18[0xc];
    char* p24;                     // +0x24
    char* p28;                     // +0x28
    char  pad2c[0xc];
    char* p38;                     // +0x38
    char  pad3c[0xc];
    void* ctx48;                   // +0x48
    float f4c, f50, f54;           // +0x4c
    char  pad58[0xc];
    float f64;                     // +0x64
    int   i68;                     // +0x68
    float f6c;                     // +0x6c
    float f70;                     // +0x70
    float f74;                     // +0x74
    char  pad78[0x2c];
    float fa4;                     // +0xa4
    char  padA8[0x14];
    u32*  pbc;                     // +0xbc

    void  FUN_009d2f50(void* out1, void* out2);   // 0x009d2f50
    float FUN_009d62a0(float x);                  // 0x009d62a0
    void  m63e0(float dt);                        // 0x009d63e0
    float m65f0(float dt, void* e);               // 0x009d65f0
    void  m6700(float dt);                        // 0x009d6700
};

// The part of `value` past the last whole number.
inline float Fraction_s009d5f10(float value)
{
    return value - (float)floor((double)value);
}
inline float Saturate_s009d5f10(float value)
{
    const float positive = value > 0.0f ? value : 0.0f;
    return positive > 1.0f ? 1.0f : positive;
}
inline cSPVector3 Scale_s009d5f10(const float& scale, const rw::math::fpu::Vector3Template<float, 0>& v)
{
    return cSPVector3(scale * v.x, scale * v.y, scale * v.z);
}
inline void Copy_s009d5f10(rw::math::fpu::Vector3Template<float, 0>& to, const rw::math::fpu::Vector3Template<float, 0>& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}

static float kLongestStep = 3.0f;   // 0x01551520  in gait phases

template <class T> static __forceinline const T& Larger(const T& a, const T& b) { return a > b ? a : b; }
static __forceinline float Smaller(float a, float b) { return a > b ? b : a; }
static __forceinline float ClampUnit(float v)
{
    const float low = v > 0.0f ? v : 0.0f;
    return low > 1.0f ? 1.0f : low;
}

// @ 0x009d5f10  moves the foot through the phases the gait group advanced by, one stance or swing part at a time.
void __thiscall Ent::Fn5f10(Ent* p, float q3, nSPCreatureAnim::Vec3Copy_009cfa90 velocity)
{
    if (p->fa4 <= 0.0f)
        return;

    float ph = p->f9c;
    float left = p->fa0;

    const float half = -0.5f;
    const nSPCreatureAnim::Vec3Copy_009cfa90 travel(p->fa8 * half, p->fac * half, p->fb0 * half);
    SetVector(&fd0, nSPCreatureAnim::Vec3Copy_009cfa90(f78 * travel.x, f78 * travel.y, f78 * travel.z));
    fe8 = p->fb4 * f78 * half;
    o5d = 0;

    if (left > kLongestStep)
        left = fmodf(left, kLongestStep);

    while (left > 0.0f) {
        float phase = f6c + ph;
        phase -= floorf(phase);

        const float lo = f100;
        const bool before = lo > phase;
        const float hi = f104;
        const bool after = phase >= hi;
        const int onGround = (before || after) ? 1 : 0;
        const u8 stance = (u8)onGround;
        o5c = stance;

        float done;
        if (before)
            done = (1.0f - hi) + phase;
        else if (after)
            done = phase - hi;
        else
            done = phase - lo;

        float span;
        if (stance)
            span = (1.0f - hi) + lo;
        else
            span = hi - lo;

        const float remain = span - done;
        const float step = Smaller(left, remain) + DAT_013f89bc;
        const float scl = Larger(g_14479b0, step / p->fa4);

        const float end = phase + step;
        const float wrapped = end - floorf(end);
        f98 = wrapped;

        nSPCreatureAnim::RetailDynamicsFoot* const foot = (nSPCreatureAnim::RetailDynamicsFoot*)this;
        nSPCreatureAnim::RetailGaitParams* const params = (nSPCreatureAnim::RetailGaitParams*)p;
        if (stance) {
            float gone;
            if (wrapped > hi)
                gone = wrapped - hi;
            else
                gone = (1.0f - hi) + wrapped;
            const float r = ClampUnit(gone / span);
            foot->UpdateSpin(params, scl, r, q3, velocity);
            foot->UpdateStanceOrient(params, r);
        } else {
            const float r = ClampUnit((end - lo) / span);
            Fn49b0(p, scl, r);
            foot->UpdateSwingOrient(params, r);
        }

        if (left > step || step >= remain) {
            if (o5c)
                foot->UpdateFootOffset(params);
            else
                foot->UpdateOrbit(params);
            o5d = 1;
        }

        left -= step;
        ph += step;
    }
}

// A bone of the skeleton: only its position is known here.
struct SkeletonBone_s009d62a0 { uint8_t pad[0x10c]; rw::math::fpu::Vector3Template<float, 0> mPosition; uint8_t pad2[0x468 - 0x118]; };

// @ 0x009d62a0
float __thiscall Ent::Fn62a0(float d)
{
    Obj48* const& o = o48;
    const float local = fabsf(o->f0c) * g_15514e4;
    char* items = (char*)o->o24;
    char** bone = *(char***)(items + 0xc8);
    char* item0 = items + o_bc[0] * 0x108;
    char* item1 = items + o_bc[1] * 0x108;
    const float& extent = eastl_max(o->f08, local);

    const SkeletonBone_s009d62a0* bones = *(const SkeletonBone_s009d62a0**)(*bone + 0x384);
    const float dist = DistanceXYZ(bones[*(int*)(item0 + 0x58)].mPosition, bones[*(int*)(item1 + 0x58)].mPosition);

    const float ratio = extent / fa4;
    const float reach = dist + ratio * o48->f80 * g_1471064;
    const float squared = reach * reach - d * d;
    return Sqrt(eastl_max(0.0f, squared)) * g_1551524;
}

// A foot record (0x108 bytes), a foot pair (0x30 bytes) and their owner, as far as they are known here.
struct FootRecord_s009d63e0 { char pad00[0xc8]; char* creature; char padcc[0x108 - 0xcc]; };
struct PairSlot_s009d63e0 { char pad00[0x30]; };
struct GaitLayout_s009d63e0 { char pad00[0x24]; FootRecord_s009d63e0* feet; char pad28[0x10]; PairSlot_s009d63e0* pairs; };
namespace nSPCreatureAnim {
struct creature_body_ref;
struct creature_instance_data_s009b_fc20 { void UpdateGoalGround(creature_body_ref* pRef); };  // 0x009c0860
}

// @ 0x009d63e0
void Anim::m63e0(float dt)
{
    if (g_14479b0 > fa4)
        return;
    const unsigned end = (unsigned)e8;
    if (end - (unsigned)b4 < 2)
        return;

    GaitLayout_s009d63e0* layout = (GaitLayout_s009d63e0*)ctx48;
    FootRecord_s009d63e0* a0 = &layout->feet[pbc[0]];
    FootRecord_s009d63e0* a1 = &layout->feet[pbc[1]];
    char* obj = a0->creature;

    float f0;
    float dir[3];
    dir[0] = dir[1] = dir[2] = 0.0f;
    ((PathSection*)this)->GetSlotDirection(&f0, dir);
    const float dist = ((Ent*)this)->Fn62a0(f0);
    const unsigned mid = (end + (unsigned)b4) >> 1;

    if (obj[0x260] != 0) {
        float pos[3];
        pos[0] = pos[1] = pos[2] = 0.0f;
        float quat[4];
        quat[0] = quat[1] = quat[2] = 0.0f;
        quat[3] = 1.0f;
        if ((unsigned)b4 < (unsigned)i0c && (unsigned)i0c < (unsigned)e8) {
            ((nSPCreatureAnim::FootPair*)&layout->pairs[i0c])->BlendFeet(pos, quat, (nSPCreatureAnim::RetailDynamicsFoot*)a0, (nSPCreatureAnim::RetailDynamicsFoot*)a1, dist, f0, dir);
            ((nSPCreatureAnim::Host40*)&layout->pairs[i0c])->ApplyVelocity(pos, quat, dt);
        }
        if (mid != (unsigned)i0c) {
            ((nSPCreatureAnim::FootPair*)&layout->pairs[mid])->BlendFeet(pos, quat, (nSPCreatureAnim::RetailDynamicsFoot*)a0, (nSPCreatureAnim::RetailDynamicsFoot*)a1, dist, f0, dir);
            ((nSPCreatureAnim::Host40*)&layout->pairs[mid])->ApplyVelocity(pos, quat, dt);
        }
    }
    if (g_15509f0 != 0 && obj[0x168c] != 0) {
        if ((unsigned)b4 < (unsigned)i0c && (unsigned)i0c < (unsigned)e8)
            ((nSPCreatureAnim::creature_instance_data_s009b_fc20*)obj)->UpdateGoalGround((nSPCreatureAnim::creature_body_ref*)&layout->pairs[i0c]);
        if (mid != (unsigned)i0c)
            ((nSPCreatureAnim::creature_instance_data_s009b_fc20*)obj)->UpdateGoalGround((nSPCreatureAnim::creature_body_ref*)&layout->pairs[mid]);
    }
}

// @ 0x009d65f0
float Anim::m65f0(float dt, void* e)
{
    float res;
    if (dt > g_14479b0) {
        float p = (float)pow((double)0.1f, (double)(dt / f70));
        float a = (float)fabs((double)f64) * kExtentScale;
        float r = (float)sqrt((double)(f4c * f4c + f50 * f50 + f54 * f54));
        const float& m = Max(r, a);
        f6c = (1.0f - p) * m + f6c * p;
        float x = f6c * g_1447a38;
        x = x * x;
        if (x > -g_166c7d4) {
            res = 1.0f;
        } else {
            return 1.0f - (float)exp((double)-x);
        }
    } else {
        res = *(float*)((char*)e + 0xdc);
    }
    return res;
}

// off-slice helpers used by the byte-exact sort instantiations below.
SA*  __cdecl FUN_009ceb50(SA* a, SA* b, SA* c, LessFac c1, LessFac c2);   // 0x009ceb50
SA*  __cdecl FUN_009cec70(SA* first, SA* last, SA* dst);                  // 0x009cec70
SA*  __cdecl FUN_009cecf0(SA* first, SA* last, SA* dstEnd);               // 0x009cecf0
int  __cdecl FUN_009d40c0(SA* first, int hole, int len, int top, SA value, LessFac cmp); // 0x009d40c0
void __cdecl FUN_009d6b50(SA* first, SA* last, LessFac cmp);              // 0x009d6b50
void* __cdecl FUN_011e0744(void* dst, const void* src, unsigned n);      // 0x011e0744 (game memcpy)

namespace checkerlib {
inline vector_3& vector_3::operator=(const vector_3& v) { x = v.x; y = v.y; z = v.z; return *this; }
inline vector_4& vector_4::operator=(const vector_4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
}

// The body record a foot copies its placement from while the body is not blending.
struct FootBody_009d6700 {
    char             mPad00[0x4c];
    float            mBlend;          // +0x4c
    char             mPad50[0x2c];
    checkerlib::vector_3 mPosition;       // +0x7c
    char             mPad88[4];
    checkerlib::vector_4 mOrientation;    // +0x8c
    char             mPad9c[0x2bc - 0x9c];
};

struct FootCreature_009d6700 {
    char               mPad00[0x70];
    float              mScale;        // +0x70
    char               mPad74[0x2e4 - 0x74];
    FootBody_009d6700* mBodies;       // +0x2e4
};

static __forceinline checkerlib::vector_3 ScaleVec3(const checkerlib::vector_3& v, float s)
{
    return checkerlib::vector_3(v.x * s, v.y * s, v.z * s);
}

// @ 0x009d6700
void Anim::m6700(float dt)
{
    const uint32_t numGroups = (Elem104*)p14 - (Elem104*)p10;
    for (uint32_t i = 0; i < numGroups; ++i) {
        Elem104& group = ((Elem104*)p10)[i];
        group.fdc = m65f0(dt, &group);
        // f74 is the time in which the bias drops to a tenth
        const float remaining = 0.1f;
        float decay = f74;
        group.fa0 = group.fa4 * dt;
        decay = dt / decay;
        decay = (float)pow(remaining, decay);
        group.f8c = sinf(group.f88 * 1.5707964f);
        group.f90 = group.fd4 * (1.0f - decay) + group.f90 * decay;
        group.f94 = group.fd8 * (1.0f - decay) + group.f94 * decay;
    }

    const uint32_t numFeet = (SA*)p28 - (SA*)p24;
    for (uint32_t i = 0; i < numFeet; ++i) {
        SA& foot = ((SA*)p24)[i];
        Elem104& group = ((Elem104*)p10)[foot.iC4];
        const float halfSwing = group.f8c * foot.f78 * 0.5f;
        foot.f100 = halfSwing;
        foot.f104 = 1.0f - halfSwing;
        ((nSPCreatureAnim::RetailDynamicsFoot&)foot).AdvancePhase(group.f9c);
        FootCreature_009d6700* const creature = (FootCreature_009d6700*)foot.iC8;
        if (creature->mBodies[foot.i58].mBlend <= 0.0f) {
            const FootBody_009d6700& body = creature->mBodies[foot.i58];
            (checkerlib::vector_3&)foot.f00 = ScaleVec3(body.mPosition, 1.0f / Max(g_14479b0, creature->mScale));
            (checkerlib::vector_4&)foot.f24 = body.mOrientation;
        } else {
            ((Ent&)foot).Fn5f10((Ent*)&group, f64, (const nSPCreatureAnim::Vec3Copy_009cfa90&)f4c);
        }
    }

    for (uint32_t i = 0; i < numGroups; ++i) {
        Elem104& group = ((Elem104*)p10)[i];
        const float phase = group.fa0 + group.f9c;
        group.f9c = phase - floorf(phase);
    }
}

// @ 0x009d6a10
Vec38* Vec38::DoAllocate(unsigned n, void* a)
{
    char* data;
    if (n != 0)
        data = (char*)GAIT_ALLOC(n * 0x38);
    else
        data = 0;
    b = data;
    e = data;
    c = data + n * 0x38;
    return this;
}

// @ 0x009d6a70
struct DestructTag { DestructTag() {} };
extern "C" void __cdecl FUN_009d6a70(char* first, char* last, DestructTag) throw(...)
{
    for (; first != last; first += 0x38) {
        void* q = *(void**)(first + 4);
        if (q != 0 && *(int*)((char*)q - 4) != 0)
            operator delete[](q);
    }
}

// @ 0x009d6ae0
void __cdecl FUN_009d6ae0(SA* first, SA* last, LessFac cmp)
{
    int n = (int)(last - first);
    if (n >= 2) {
        int i = ((n - 2) >> 1) + 1;
        SA* p = first + i;
        do {
            --i;
            --p;
            FUN_009d40c0(first, i, n, i, *p, cmp);
        } while (i != 0);
    }
}

// @ 0x009d6bb0
SA_s009d_63e0** __cdecl FUN_009d6bb0(SA_s009d_63e0** f1, SA_s009d_63e0** l1, SA_s009d_63e0** f2, SA_s009d_63e0** l2, SA_s009d_63e0** out)
{
    while (f1 != l1 && f2 != l2) {
        SA_s009d_63e0* b = *f2;
        SA_s009d_63e0* a = *f1;
        if (b->f7c > a->f7c) {
            *out = b;
            ++f2;
        } else {
            *out = a;
            ++f1;
        }
        ++out;
    }
    out = (SA_s009d_63e0**)((char*)FUN_011e0744(out, f1, (unsigned)((char*)l1 - (char*)f1)) + (((int)((char*)l1 - (char*)f1)) >> 2) * 4);
    out = (SA_s009d_63e0**)((char*)FUN_011e0744(out, f2, (unsigned)((char*)l2 - (char*)f2)) + (((int)((char*)l2 - (char*)f2)) >> 2) * 4);
    return out;
}

// @ 0x009d6c20
SA_s009d_63e0** __cdecl FUN_009d6c20(SA_s009d_63e0** f1, SA_s009d_63e0** l1, SA_s009d_63e0** f2, SA_s009d_63e0** l2, SA_s009d_63e0** out)
{
    while (f1 != l1 && f2 != l2) {
        SA_s009d_63e0* b = *f2;
        SA_s009d_63e0* a = *f1;
        if (b->f80 > a->f80) {
            *out = b;
            ++f2;
        } else {
            *out = a;
            ++f1;
        }
        ++out;
    }
    out = (SA_s009d_63e0**)FUN_011e0744(out, f1, (unsigned)((uintptr_t)l1 - (uintptr_t)f1)) + (l1 - f1);
    out = (SA_s009d_63e0**)FUN_011e0744(out, f2, (unsigned)((uintptr_t)l2 - (uintptr_t)f2)) + (l2 - f2);
    return out;
}

// @ 0x009d6ca0
SA_s009d_63e0** __cdecl FUN_009d6ca0(SA_s009d_63e0** f1, SA_s009d_63e0** l1, SA_s009d_63e0** f2, SA_s009d_63e0** l2, SA_s009d_63e0** out)
{
    for (;;) {
        if (f1 == l1)
            break;
        if (f2 == l2)
            break;
        SA_s009d_63e0* a = *f1;
        SA_s009d_63e0* b = *f2;
        bool takeB;
        if (b->f80 == a->f80)
            takeB = b->f7c > a->f7c;
        else
            takeB = b->f80 > a->f80;
        if (takeB) {
            *out = b;
            ++f2;
        } else {
            *out = a;
            ++f1;
        }
        ++out;
    }
    int n1 = (int)((char*)l1 - (char*)f1);
    out = (SA_s009d_63e0**)((char*)FUN_011e0744(out, f1, (unsigned)n1) + (n1 >> 2) * 4);
    int n2 = (int)((char*)l2 - (char*)f2);
    out = (SA_s009d_63e0**)((char*)FUN_011e0744(out, f2, (unsigned)n2) + (n2 >> 2) * 4);
    return out;
}

// @ 0x009d6d30
SA* __cdecl FUN_009d6d30(SA* first, SA* last, SA pivot, LessFac cmp)
{
    for (;; ++first) {
        while (cmp(*first, pivot))
            ++first;
        --last;
        while (cmp(pivot, *last))
            --last;
        if (first >= last)
            return first;
        swp(*first, *last);
    }
}

// @ 0x009d6e00
void __cdecl FUN_009d6e00(SA* first, SA* middle, SA* last, LessFac cmp)
{
    FUN_009d6ae0(first, middle, cmp);
    for (SA* i = middle; i < last; ++i) {
        if (cmp(*i, *first)) {
            SA temp(*i);
            *i = *first;
            FUN_009d40c0(first, 0, (int)(middle - first), 0, temp, cmp);
        }
    }
    FUN_009d6b50(first, middle, cmp);
}

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_014479f4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_009d6ef0 {
    __forceinline void f_s009d6ef0() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)(t1054) - 4) != (int)0) {
                operator delete[]((void *)t1054);
            }
        }
    }
};
// @ 0x009d6ef0
void VecU32::DoInsertValue(u32* pos, const u32& v)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)((int)&v));
        if ((unsigned int)((int)((int)&v)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&v)) < t1004) {
                t1008 = (int)((int)((int)&v) + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(int*)(char*)pos = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_014479f4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)pos - (char*)t1035)) + ((int*)pos - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)((char*)((int)((int)&v))))));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1046 - (char*)pos)) + ((int*)t1046 - (int*)pos));
    ((il2c_m1_009d6ef0*)t1003)->f_s009d6ef0();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}

struct R_s009d7000 {
    static unsigned char g_013ebb38[];
    static unsigned char g_014479f4[];
    static int __cdecl FUN_009cec70(...);
    static void __cdecl FUN_009cecf0(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct C_009ce790_s009d7000 { void FUN_009ce790(unsigned int); };
struct il2c_m1_009d7000 {
    __forceinline void f_s009d7000() {
        int t1059;
        t1059 = (int)(*(int*)((char*)this));
        if (t1059 != (int)0) {
            if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
                operator delete[]((void *)t1059);
            }
        }
    }
};
// @ 0x009d7000
void VecSA::DoInsertValue(SA* pos, const SA& v)
{
    int t1034, t1040;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)&v);
        if ((unsigned int)((int)((int)&v)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&v)) < t1004) {
                t1008 = (int)((int)&v) + 264;
            }
        }
        if (t1004 != 0) {
            ((C_009ce790_s009d7000*)t1004)->FUN_009ce790((unsigned int)(t1004 + (-264)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        R_s009d7000::FUN_009cecf0(pos, (unsigned int)(t1013 + (-264)), t1013);
        ((C_009ce790_s009d7000*)pos)->FUN_009ce790(t1008);
        *(int*)((char*)t1003 + 4) += 264;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 264;
    if (t1032 != 0) {
        t1034 = t1032 + t1032;
    } else {
        t1034 = 1;
    }
    if (t1034 != 0) {
        int t1035 = t1034;
        int t1037 = (int)operator new[]((unsigned int)(t1035 * 264), (char const *)((int)R_s009d7000::g_014479f4), 0, 0, (char const *)((int)R_s009d7000::g_013ebb38), 209);
        t1040 = t1037;
    } else {
        t1040 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = (int)R_s009d7000::FUN_009cec70(t1042, pos, t1040);
    if (t1043 != 0) {
        ((C_009ce790_s009d7000*)t1043)->FUN_009ce790((unsigned int)((int)((int)&v)));
    }
    int t1052 = *(int*)((char*)t1003 + 4);
    int t1058 = (int)R_s009d7000::FUN_009cec70(pos, t1052, (unsigned int)(t1043 + 264));
    ((il2c_m1_009d7000*)t1003)->f_s009d7000();
    *(int*)t1003 = t1040;
    *(int*)((char*)t1003 + 4) = t1058;
    *(int*)((char*)t1003 + 8) = ((t1034 * 264) + t1040);
}

namespace port_009d7480 {
struct Element {
    char mData[0x108];
    Element(const Element& x);    // 0x009ce790
    ~Element();
};
struct Compare { bool operator()(const Element& a, const Element& b) const; };
const Element& Median(const Element& a, const Element& b, const Element& c, Compare compare);     // 0x009ceb50
Element* GetPartition(Element* first, Element* last, Element pivotValue, Compare compare);        // 0x009d6d30
void PartialSort(Element* first, Element* middle, Element* last, Compare compare);                // 0x009d6e00

// eastl::quick_sort_impl
// @ 0x009d7480
void QuickSortImpl(Element* first, Element* last, int kRecursionCount, Compare compare)
{
    while (last - first > 28 && kRecursionCount > 0) {
        Element* const position = GetPartition(first, last, Median(*first, *(first + (last - first) / 2), *(last - 1), compare), compare);
        --kRecursionCount;
        QuickSortImpl(position, last, kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort(first, last, last, compare);
}
}  // namespace port_009d7480

// @ 0x009d75b0
extern "C" int __fastcall FUN_009d75b0(char* self, int edx_unused)
{
    int t1001;
    float t1003;
    float t1004;
    int t1005;
    int t1006;
    float t1007, t1008, t1009, t1010, t1011, t1012, t1013, t1014, t1015, t1016, t1017, t1018, t1019;
    float t1020, t1021, t1022, t1023, t1024, t1025, t1026, t1027, t1028, t1029, t1030, t1031, t1032, t1033;
    t1001 = (int)((int)(self));
    int& t1001_r = t1001;
    t1003 = (float)((float)0);
    *(float*)((char*)(t1001_r) + 176) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 172) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 168) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 232) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 228) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 224) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 244) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 240) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 236) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 256) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 252) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 248) = (float)(t1003);
    t1004 = (float)((float)(g_01485720));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1001_r) + 76) = (int)(t1005);
    *(int*)((char*)(t1001_r) + 80) = (int)(t1005);
    *(int*)((char*)(t1001_r) + 84) = (int)(t1005);
    *(int*)((char*)(t1001_r) + 188) = (int)(t1005);
    *(int*)((char*)(t1001_r) + 192) = (int)(t1005);
    *(int*)((char*)(t1001_r) + 196) = (int)(t1005);
    *(float*)((char*)(t1001_r) + 208) = (float)(t1004);
    *(float*)((char*)(t1001_r) + 156) = (float)(t1003);
    t1006 = (int)(t1005 | (int)(-1));
    *(int*)((char*)(t1001_r)) = (int)(t1006);
    t1007 = (float)((float)(g_01550b24));
    *(float*)((char*)(t1001_r) + 136) = (float)(t1007);
    t1008 = (float)((float)(g_0166c024));
    *(float*)((char*)(t1001_r) + 144) = (float)(t1008);
    t1009 = (float)((float)(g_0166c024));
    *(float*)((char*)(t1001_r) + 212) = (float)(t1009);
    t1010 = (float)((float)(g_0166c028));
    *(float*)((char*)(t1001_r) + 148) = (float)(t1010);
    t1011 = (float)((float)(g_0166c028));
    *(float*)((char*)(t1001_r) + 216) = (float)(t1011);
    t1012 = (float)((float)(g_0166c02c));
    *(float*)((char*)(t1001_r) + 152) = (float)(t1012);
    *(float*)((char*)(t1001_r) + 96) = (float)(t1004);
    t1013 = (float)((float)(g_01550b28));
    *(float*)((char*)(t1001_r) + 100) = (float)(t1013);
    t1014 = (float)((float)(g_01550b2c));
    *(float*)((char*)(t1001_r) + 104) = (float)(t1014);
    t1015 = (float)((float)(g_01550b30));
    *(float*)((char*)(t1001_r) + 108) = (float)(t1015);
    t1016 = (float)((float)(g_01550b34));
    *(float*)((char*)(t1001_r) + 112) = (float)(t1016);
    t1017 = (float)((float)(g_01550b38));
    *(float*)((char*)(t1001_r) + 116) = (float)(t1017);
    t1018 = (float)((float)(g_01550b3c));
    *(float*)((char*)(t1001_r) + 120) = (float)(t1018);
    t1019 = (float)((float)(DAT_01471064));
    *(float*)((char*)(t1001_r) + 124) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 128) = (float)(t1019);
    *(float*)((char*)(t1001_r) + 132) = (float)(t1004);
    *(float*)((char*)(t1001_r) + 164) = (float)(t1004);
    *(float*)((char*)(t1001_r) + 168) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 172) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 176) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 180) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 140) = (float)(t1004);
    *(float*)((char*)(t1001_r) + 160) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 220) = (float)(t1003);
    t1020 = (float)((float)(g_01550b44));
    *(float*)((char*)(t1001_r) + 16) = (float)(t1020);
    t1021 = (float)((float)(g_0166c038));
    *(float*)((char*)(t1001_r) + 20) = (float)(t1021);
    t1022 = (float)((float)(g_01550b48));
    *(float*)((char*)(t1001_r) + 24) = (float)(t1022);
    t1023 = (float)((float)(g_01550b4c));
    *(float*)((char*)(t1001_r) + 28) = (float)(t1023);
    t1024 = (float)((float)(g_0166c03c));
    *(float*)((char*)(t1001_r) + 32) = (float)(t1024);
    t1025 = (float)((float)(g_0166c040));
    *(float*)((char*)(t1001_r) + 36) = (float)(t1025);
    t1026 = (float)((float)(g_01550b50));
    *(float*)((char*)(t1001_r) + 40) = (float)(t1026);
    t1027 = (float)((float)(g_01550b54));
    *(float*)((char*)(t1001_r) + 44) = (float)(t1027);
    t1028 = (float)((float)(g_01550b58));
    *(float*)((char*)(t1001_r) + 48) = (float)(t1028);
    t1029 = (float)((float)(g_01550b5c));
    *(float*)((char*)(t1001_r) + 52) = (float)(t1029);
    t1030 = (float)((float)(g_0166c044));
    *(float*)((char*)(t1001_r) + 56) = (float)(t1030);
    t1031 = (float)((float)(g_01550b60));
    *(float*)((char*)(t1001_r) + 60) = (float)(t1031);
    t1032 = (float)((float)(g_01550b64));
    *(float*)((char*)(t1001_r) + 64) = (float)(t1032);
    t1033 = (float)((float)(g_01550b68));
    *(float*)((char*)(t1001_r) + 68) = (float)(t1033);
    *(float*)((char*)(t1001_r) + 248) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 252) = (float)(t1003);
    *(float*)((char*)(t1001_r) + 256) = (float)(t1003);
    *(int*)((char*)(t1001_r) + 12) = (int)(t1006);
    *(int*)((char*)(t1001_r) + 4) = (int)(t1006);
    *(int*)((char*)(t1001_r) + 8) = (int)(t1006);
    *(int*)((char*)(t1001_r) + 184) = (int)(t1006);
    return (int)(t1001_r);
}

// 0x009d75b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s009d75b0/s009d75b0_lifted.cpp
GaitElemInit* GaitElemInit::Init()
{
    char* p = (char*)this;
    at<float>(p, 0xb0) = 0.0f;
    at<float>(p, 0xac) = 0.0f;
    at<float>(p, 0xa8) = 0.0f;
    at<float>(p, 0xe8) = 0.0f;
    at<float>(p, 0xe4) = 0.0f;
    at<float>(p, 0xe0) = 0.0f;
    at<float>(p, 0xf4) = 0.0f;
    at<float>(p, 0xf0) = 0.0f;
    at<float>(p, 0xec) = 0.0f;
    at<float>(p, 0x100) = 0.0f;
    at<float>(p, 0xfc) = 0.0f;
    at<float>(p, 0xf8) = 0.0f;
    at<int>(p, 0x4c) = 0;
    at<int>(p, 0x50) = 0;
    at<int>(p, 0x54) = 0;
    at<int>(p, 0xbc) = 0;
    at<int>(p, 0xc0) = 0;
    at<int>(p, 0xc4) = 0;
    at<float>(p, 0xd0) = 1.0f;
    at<float>(p, 0x9c) = 0.0f;
    at<int>(p, 0) = -1;
    at<float>(p, 0x88) = g_01550b24;
    at<float>(p, 0x90) = g_0166c024;
    at<float>(p, 0xd4) = g_0166c024;
    at<float>(p, 0x94) = g_0166c028;
    at<float>(p, 0xd8) = g_0166c028;
    at<float>(p, 0x98) = g_0166c02c;
    at<float>(p, 0x60) = 1.0f;
    at<float>(p, 0x64) = g_01550b28;
    at<float>(p, 0x68) = g_01550b2c;
    at<float>(p, 0x6c) = g_01550b30;
    at<float>(p, 0x70) = g_01550b34;
    at<float>(p, 0x74) = g_01550b38;
    at<float>(p, 0x78) = g_01550b3c;
    at<float>(p, 0x7c) = 0.0f;
    at<float>(p, 0x80) = DAT_01471064;
    at<float>(p, 0x84) = 1.0f;
    at<float>(p, 0xa4) = 1.0f;
    at<float>(p, 0xa8) = 0.0f;
    at<float>(p, 0xac) = 0.0f;
    at<float>(p, 0xb0) = 0.0f;
    at<float>(p, 0xb4) = 0.0f;
    at<float>(p, 0x8c) = 1.0f;
    at<float>(p, 0xa0) = 0.0f;
    at<float>(p, 0xdc) = 0.0f;
    at<float>(p, 0x10) = g_01550b44;
    at<float>(p, 0x14) = g_0166c038;
    at<float>(p, 0x18) = g_01550b48;
    at<float>(p, 0x1c) = g_01550b4c;
    at<float>(p, 0x20) = g_0166c03c;
    at<float>(p, 0x24) = g_0166c040;
    at<float>(p, 0x28) = g_01550b50;
    at<float>(p, 0x2c) = g_01550b54;
    at<float>(p, 0x30) = g_01550b58;
    at<float>(p, 0x34) = g_01550b5c;
    at<float>(p, 0x38) = g_0166c044;
    at<float>(p, 0x3c) = g_01550b60;
    at<float>(p, 0x40) = g_01550b64;
    at<float>(p, 0x44) = g_01550b68;
    at<float>(p, 0xf8) = 0.0f;
    at<float>(p, 0xfc) = 0.0f;
    at<float>(p, 0x100) = 0.0f;
    at<int>(p, 0xc) = -1;
    at<int>(p, 4) = -1;
    at<int>(p, 8) = -1;
    at<int>(p, 0xb8) = -1;
    return this;
}

// @ 0x009d7840
bool LessIdx::operator()(S a, S b)
{
    float fa = *(float*)(a.owner->arr + *a.idx.b * 0x108 + 0xac);
    float fb = *(float*)(b.owner->arr + *b.idx.b * 0x108 + 0xac);
    return fa > fb;
}

// @ 0x009d7920
bool LessWord::operator()(S a, S b)
{
    return a.hw < b.hw;
}

// @ 0x009d7b20
void __cdecl SortElems(TElem* first, TElem* last, CmpObj cmp)
{
    if (first != last) {
        port_009d7480::QuickSortImpl((port_009d7480::Element*)first, (port_009d7480::Element*)last, 2 * SortLog2(last - first), *(port_009d7480::Compare*)&cmp);
        if ((last - first) > 28) {
            ((void (__cdecl*)(TElem*, TElem*, CmpObj))&InsertionSortFeet)(first, first + 28, cmp);
            ((void (__cdecl*)(TElem*, TElem*, CmpObj))&UnguardedInsertionSortFeet)(first + 28, last, cmp);
        } else {
            ((void (__cdecl*)(TElem*, TElem*, CmpObj))&InsertionSortFeet)(first, last, cmp);
        }
    }
}

// @ 0x009d7bb0
PtrVec& PtrVec::Assign(const PtrVec& o)
{
    return VectorCopy::assignTrivial(*this, o, &PtrVec::b, &PtrVec::e, &PtrVec::c);
}

// @ 0x009d7c80
S* __cdecl DestroyRecords(S* first, S* last, S* dst)
{
    if (first != last) {
        do {
            FreeArr(first->idx.b);
            Item* end = first->items.e;
            Item* it = first->items.b;
            for (; it < end; ++it)
                FreeArr(it->v.b);
            FreeArr(first->items.b);
            ++first;
            ++dst;
        } while (first != last);
        return dst;
    }
    return dst;
}

// @ 0x009d7d10
int TOwner::AddElem(void* a, const GaitVector3* p3, const GaitVector4* p4)
{
    TVec& vec = v;
    int idx = vec.e - vec.b;
    TElem t;
    t.Init(a, *p3, *p4);
    TElem* pe = vec.e;
    if (pe < vec.c) {
        vec.e = pe + 1;
        if (pe)
            new (pe) TElem(t);
    } else {
        ((VecSA*)&vec)->DoInsertValue((SA*)pe, *(const SA*)&t);
    }
    return idx;
}

// @ 0x009d7dd0
__declspec(noinline) Item::Item(const Item& o)
{    key = o.key;
    PtrVec& dv = v;
    dv.DoAllocateN(o.v.e - o.v.b, (void*)&o.v.alloc);
    u32* ob = o.v.b;
    int nbytes = (char*)o.v.e - (char*)ob;
    u32* dst = *(u32* volatile*)&dv.b;
    u32* r = (u32*)memcpy(dst, ob, nbytes);
    dv.e = r + (nbytes >> 2);
    f18 = o.f18;
    f1c = o.f1c;
    f20 = o.f20;
    uint8_t b = *(const volatile uint8_t*)&o.b24;
    b24 = b;
    f28 = o.f28;
    f2c = o.f2c;
    f30 = o.f30;
    f34 = o.f34;}

// @ 0x009d7e50
Item& Item::operator=(const Item& o)
{
    key = o.key;
    v.Assign(o.v);
    f18 = o.f18;
    f1c = o.f1c;
    f20 = o.f20;
    b24 = o.b24;
    f28 = o.f28;
    f2c = o.f2c;
    f30 = o.f30;
    f34 = o.f34;
    return *this;
}

#include "eastl/memory.h"

// @ 0x009d7ee0
template Item* eastl::uninitialized_copy_ptr<Item>(Item*, Item*, Item*);

// @ 0x009d7f20
Item* __cdecl CopyAnimItems(Item* first, Item* last, Item* dst)
{
    for (; first != last; ++dst, ++first) {
        dst->key = first->key;
        dst->v.Assign(first->v);
        float* d = &dst->f18;
        float* s = &first->f18;
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        dst->b24 = first->b24;
        float* d2 = &dst->f28;
        float* s2 = &first->f28;
        d2[0] = s2[0];
        d2[1] = s2[1];
        d2[2] = s2[2];
        d2[3] = s2[3];
    }
    return dst;
}

// @ 0x009d7fa0
extern "C" Item* __cdecl CopyItemsBackward(Item* first, Item* last, Item* dst) throw(...)
{
    int t1017;
    if ((*(int*)&last) != (int)first) {
        int t1006 = (*(int*)&dst) + 32;
        int t1007 = (*(int*)&last) + 32;
        do {
            (*(int*)&last) = (int)((*(int*)&last) - 56);
            t1007 = t1007 - 56;
            t1006 = t1006 - 56;
            (*(int*)&dst) = (int)((*(int*)&dst) - 56);
            *(int*)((char*)((*(int*)&dst))) = (int)(((int)(*(int*)((char*)((*(int*)&last))))));
            ((PtrVec*)(t1006 + (-28)))->Assign(*(PtrVec const*)(((int)(t1007 + (-28)))));
            *(float*)((char*)t1006 - 8) = (float)(*(float*)((char*)t1007 - 8));
            *(float*)((char*)t1006 - 4) = (float)(*(float*)((char*)t1007 - 4));
            *(float*)t1006 = (float)(*(float*)t1007);
            *(unsigned char*)((char*)t1006 + 4) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)t1007 + 4))));
            *(float*)((char*)t1006 + 8) = (float)(*(float*)((char*)t1007 + 8));
            *(float*)((char*)t1006 + 12) = (float)(*(float*)((char*)t1007 + 12));
            *(float*)((char*)t1006 + 16) = (float)(*(float*)((char*)t1007 + 16));
            *(float*)((char*)t1006 + 20) = (float)(*(float*)((char*)t1007 + 20));
        } while ((*(int*)&last) != (int)first);
    }
    return (Item*)((int)((*(int*)&dst)));
}

// ---- declarations shared with the gait sorting functions (from _at_009d0000.cpp) ----
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
void* __cdecl mem_copy(void* dst, const void* src, unsigned n);                        // 0x011e0744 (memcpy)

Item** __cdecl UninitCopyOut(Item** out, Item* first, Item* last, Item* dst, u32 n);   // 0x9d7ea0
void __cdecl SortRangeA(void* first, void* last, u32 pred);   // 0x9d7a40
void __cdecl SortRangeB(void* first, void* last, u32 pred);   // 0x9d79d0
void __cdecl SortRangeC(void* first, void* last, u32 pred);   // 0x9d7ab0
struct EmptyPred {};
u32 __cdecl MakePred(EmptyPred tag);                             // 0x921240
struct GaitSorter {
    char pad[0x48];
    int dummy;
    void Sort3(PtrVec* vec, float a, float b);                                         // 0x9d8020
    void Sort4(PtrVec* vec, float a, float b, float c, float d, float e, float f);     // 0x9d81f0
    void SortAll();                                                                    // 0x9d84f0
};
void __fastcall GaitSorter_SortAll(GaitSorter* self);   // 0x009d84f0, _at_009d84f0.cpp
static inline float PX(u32 p) { return *(float*)(p + 0x7c); }
static inline float PZ(u32 p) { return *(float*)(p + 0x80); }
static inline void SortA(u32* b, u32* e, EmptyPred pr) { SortRangeA(b, e, MakePred(pr)); }
static inline void SortB(u32* b, u32* e, EmptyPred pr) { SortRangeB(b, e, MakePred(pr)); }
struct Step;
struct Gait;
__forceinline Step* uninit_copy_step(Step* first, Step* last, Step* dst) { return (Step*)CopyAnimItems((Item*)first, (Item*)last, (Item*)dst); }
__forceinline Step* copy_backward_step(Step* first, Step* last, Step* dst) { return (Step*)CopyItemsBackward((Item*)first, (Item*)last, (Item*)dst); }
__forceinline Step* uninit_move_step(Step* first, Step* last, Step* dst) { return (Step*)eastl::uninitialized_copy_ptr<Item>((Item*)first, (Item*)last, (Item*)dst); }
extern "C" Step* __cdecl FUN_009d6aa0(Step* first, Step* last, Step* dst) throw(...);       // 0x009d6aa0
extern "C" void  __stdcall FUN_009c15f0(Step* first, Step* last) throw(...);                       // 0x009c15f0
struct StepTag_9d8fd0 { StepTag_9d8fd0() {} };
template <class P> struct StepIt_9d8fd0 {
    P mIterator;
    explicit StepIt_9d8fd0(P p) : mIterator(p) {}
};
StepIt_9d8fd0<Step*> __cdecl FUN_009d7ea0(StepIt_9d8fd0<const Step*> first, StepIt_9d8fd0<const Step*> last, StepIt_9d8fd0<Step*> dest, StepTag_9d8fd0) throw(...); // 0x009d7ea0
inline Step* StepUCP_9d8fd0(const Step* first, const Step* last, Step* result)
{
    const StepIt_9d8fd0<Step*> i(FUN_009d7ea0(StepIt_9d8fd0<const Step*>(first), StepIt_9d8fd0<const Step*>(last), StepIt_9d8fd0<Step*>(result), StepTag_9d8fd0()));
    return i.mIterator;
}
struct Vec32 {
    u32*  begin;   // +0x00
    u32*  end;     // +0x04
    u32*  cap;     // +0x08
    void* alloc;   // +0x0c
    Vec32() : begin(0), end(0), cap(0), alloc(0) {}
    Vec32* init_count(u32 n, const void* a);                            // 0x00a69430
    __forceinline Vec32(const Vec32& o) {
        init_count((u32)(o.end - o.begin), &o.alloc);
        ptrdiff_t bytes = (const char*)o.end - (const char*)o.begin;
        u32*      dst   = begin;
        u32* p = (u32*)mem_copy(dst, o.begin, (unsigned)bytes);
        end = p + (bytes >> 2);
    }
};
struct Uninitialized {};
struct StepSub {
    u32*  begin;   // +0x00
    u32*  end;     // +0x04
    u32*  cap;     // +0x08
    void* alloc;   // +0x0c
    StepSub() : begin(0), end(0), cap(0) {}
    StepSub(Uninitialized) {}
    __forceinline ~StepSub()
    {
        for (u32* p = begin; p < end; ++p) {}   // the elements have no destructor
        if (begin && ((int*)begin)[-1] != 0) operator delete[](begin);
    }
    __forceinline void erase(u32* first, u32* last)
    {
        mem_copy(first, last, (u32)((char*)end - (char*)last));
        end -= last - first;
    }
    __forceinline void clear() { erase(begin, end); }
    __forceinline StepSub& operator=(const StepSub& o) { ((PtrVec*)this)->Assign(*(const PtrVec*)&o); return *this; }   // 0x009d7bb0
};
struct Step {
    void*  obj;       // +0x00
    StepSub sub;      // +0x04
    u32    unused14;  // +0x14
    float  f18;       // +0x18
    float  f1c;       // +0x1c
    float  f20;       // +0x20
    u8     b24;       // +0x24
    u8     pad25[3];
    float  f28;       // +0x28
    float  f2c;       // +0x2c
    float  f30;       // +0x30
    float  f34;       // +0x34

    Step()
    {
        obj = 0;
        sub.clear();
        f18 = 0.f;
        f1c = 0.f;
        f20 = 0.f;
        f34 = 0.f;
    }
    __forceinline Step(const Step& o) : sub(Uninitialized()) { ((Item*)this)->Item::Item(*(const Item*)&o); }   // 0x009d7dd0

    __forceinline Step& operator=(const Step& o) { *(Item*)this = *(const Item*)&o; return *this; }   // 0x009d7e50
};
struct GaitSub {
    Step* begin;   // +0x00
    Step* end;     // +0x04
    Step* cap;     // +0x08
    void* alloc;   // +0x0c
    GaitSub() : begin(0), end(0), cap(0), alloc(0) {}
    __forceinline GaitSub(const GaitSub& o) { ((ItemVec*)this)->CopyInit((ItemVec*)&o); }
};
struct Gait {
    u32 a00, a04, a08, a0c;                                             // +0x00
    float f10, f14, f18, f1c, f20, f24, f28, f2c;                       // +0x10
    float f30, f34, f38, f3c, f40, f44;                                 // +0x30
    u32 a48;                                                            // +0x48
    GaitSub sub;                                                        // +0x4c
    u32 pad5c;                                                          // +0x5c
    float f60, f64, f68, f6c, f70, f74, f78, f7c;                       // +0x60
    float f80, f84, f88, f8c, f90, f94, f98, f9c;                       // +0x80
    float fa0, fa4, fa8, fac, fb0, fb4;                                 // +0xa0
    u32 ab8;                                                            // +0xb8
    Vec32 v;                                                            // +0xbc
    u32 padcc;                                                          // +0xcc
    float fd0, fd4, fd8, fdc, fe0, fe4, fe8, fec;                       // +0xd0
    float ff0, ff4, ff8, ffc, f100;                                     // +0xf0

    Gait(const Gait& o);                                                // 0x009d8720
};
struct GaitCmp1 { bool operator()(Gait a, Gait b) const; };             // 0x009d7840
struct GaitCmp2 { bool operator()(Gait a, Gait b) const; };             // 0x009d7920
struct VectorStep {
    Step* begin;   // +0x00
    Step* end;     // +0x04
    Step* cap;     // +0x08
    void* alloc;   // +0x0c

    Step* alloc_n_copy(u32 n, const Step* first, const Step* last);      // 0x009d8660
    Step* erase(Step* first, Step* last);
    void  destroy(Step* first, Step* last);                             // 0x009c15f0
    void  insert(Step* pos, const Step& value);
    VectorStep& operator=(const VectorStep& o);
};
struct Item_s009d_9620;
struct PtrVec_s009d_9620 {
    u32* b;
    u32* e;
    u32* c;
    u32 alloc;
    void PushSlow(u32* pos, u32* val);      // 0x9d6ef0
};
struct Item_s009d_9620 {
    u32 key;
    PtrVec_s009d_9620 v;
    u32 pad14;
    float f18, f1c, f20;
    uint8_t b24;
    float f28, f2c, f30, f34;
    Item_s009d_9620() {}
    Item_s009d_9620(const Item_s009d_9620& o);                    // 0x9d7dd0
    ~Item_s009d_9620() { FreeArr(v.b); }
};
struct ItemVec_s009d_9620 {
    Item_s009d_9620* b;
    Item_s009d_9620* e;
    Item_s009d_9620* c;
    u32 alloc;
    __forceinline ItemVec_s009d_9620& operator=(const ItemVec_s009d_9620& o) { *(VectorStep*)this = *(const VectorStep*)&o; return *this; }
    void DestroyRange(Item_s009d_9620* first, Item_s009d_9620* last);    // 0x9c15f0 range destroy
    __forceinline void DestroyRangeInline(Item_s009d_9620* first, Item_s009d_9620* last)
    {
        if (first < last) {
            u32** p = &first->v.b;
            for (; first < last; ++first, p += sizeof(Item_s009d_9620) / sizeof(u32*))
                FreeArr(*p);
        }
    }
    void DoInsertValue(Item_s009d_9620* pos, const Item_s009d_9620& v);  // 0x9d8e80
};
struct FloatVec_s009d_9620 {
    int* b;
    int* e;
    int* c;
    u32 alloc;
    u32 pad;
    __forceinline FloatVec_s009d_9620& operator=(const FloatVec_s009d_9620& o) { *(FloatVec*)this = *(const FloatVec*)&o; return *this; }
};
struct S_s009d_9620;
struct S_s009d_9620 {
    u32 w0[4];
    float wf[14];
    Owner* owner;
    ItemVec_s009d_9620 items;
    u32 itemsPad;
    float w1[22];
    u32 hw;
    FloatVec_s009d_9620 idx;
    float w2[13];
    S_s009d_9620(const S_s009d_9620& o);                      // 0x9d8720
    S_s009d_9620& operator=(const S_s009d_9620& o);           // 0x9d9620
    ~S_s009d_9620()
    {
        FreeArr(idx.b);
        Item_s009d_9620* itemsBegin = items.b;
        items.DestroyRange(itemsBegin, items.e);
        FreeArr(itemsBegin);
    }
    void FillGroups(void* y);           // 0x9da000
    void SortGroups(u32 unused);        // 0x9da5b0 (ret 4: one unused stack arg)
};
struct LessIdx_s009d_9620 { bool operator()(S_s009d_9620 a, S_s009d_9620 b); };    // 0x9d7840

static inline void SwapFeet(u32& left, u32& right)
{
    u32 temp = left;
    left = right;
    right = temp;
}

// @ 0x009d8020
void GaitSorter::Sort3(PtrVec* vec, float a, float b)
{
    PtrVec& feet = *vec;
    if (a < 1e-06f || b / a > 100.0f) {
        SortA(feet.b, feet.e, EmptyPred());
    } else if (b < 1e-06f || a / b > 100.0f) {
        if (PX(feet[1]) > PX(feet[0]))
            SwapFeet(feet[0], feet[1]);
        if (PX(feet[2]) > PX(feet[0]))
            SwapFeet(feet[0], feet[2]);
        if (PX(feet[1]) > PX(feet[2]))
            SwapFeet(feet[1], feet[2]);
    } else {
        const float mean = (PZ(feet[0]) + PZ(feet[1]) + PZ(feet[2])) / 3.0f;
        int below = 0;
        for (int i = 0; i < 3; ++i) {
            if (PZ(feet[i]) < mean)
                ++below;
        }
        // The foot that is alone on its side of the mean goes last, the other two are ordered by x.
        if (below > 1) {
            for (int i = 0; i < 2; i++) {
                if (PZ(feet[i]) > mean) {
                    SwapFeet(feet[2], feet[i]);
                    break;
                }
            }
            if (PX(feet[0]) > PX(feet[1]))
                SwapFeet(feet[0], feet[1]);
        } else {
            for (int i = 0; i < 2; i++) {
                if (mean > PZ(feet[i])) {
                    SwapFeet(feet[2], feet[i]);
                    break;
                }
            }
            if (PX(feet[0]) > PX(feet[1]))
                SwapFeet(feet[0], feet[1]);
        }
    }
}

struct FootCorner {
    float x, z;

    FootCorner(float x, float z) : x(x), z(z) {}

    float DistanceSq(u32 foot) const
    {
        FootCorner delta(PX(foot), PZ(foot));
        delta.x -= x;
        delta.z -= z;
        return delta.x * delta.x + delta.z * delta.z;
    }
};

static inline void SelectCloserFoot(PtrVec* feet, int first, int other, const FootCorner& corner)
{
    u32* slots = feet->b;
    if (corner.DistanceSq(slots[first]) > corner.DistanceSq(slots[other]))
        SwapFeet(slots[first], slots[other]);
}

// @ 0x009d81f0
void GaitSorter::Sort4(PtrVec* vec, float a, float b, float c, float d, float e, float f)
{
    if (a == 0.0f) {
        SortA(vec->b, vec->e, EmptyPred());
        return;
    }
    if (b == 0.0f) {
        SortB(vec->b, vec->e, EmptyPred());
        return;
    }

    const FootCorner first(d, f);
    SelectCloserFoot(vec, 0, 1, first);
    SelectCloserFoot(vec, 0, 2, first);
    SelectCloserFoot(vec, 0, 3, first);

    const FootCorner second(c, f);
    SelectCloserFoot(vec, 1, 2, second);
    SelectCloserFoot(vec, 1, 3, second);

    const FootCorner third(d, e);
    SelectCloserFoot(vec, 2, 3, third);
}


// @ 0x009d8660
Item* __stdcall AllocCopyItems(u32 n, Item* first, Item* last)
{
    Item* p;
    if (n)
        p = (Item*)operator new[](n * 0x38, "Anim/gait/untagged", 0, 0,
                              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                              0xd1);
    else
        p = 0;
    UninitCopyOut((Item**)&n, first, last, p, *(volatile u32*)&n);
    return p;
}

// @ 0x009d86c0
ItemVec* ItemVec::CopyInit(ItemVec* src)
{
    ItemVec* self = this;
    ((Vec38*)self)->DoAllocate(src->e - src->b, &src->alloc);
    void* out;
    struct Tag { Tag() {} };
    struct Iter { void* p; Iter(void* p) : p(p) {} };
    typedef void* (__cdecl *Fn)(void*, Iter, Iter, Iter, Tag);
    Fn fn = (Fn)(void* (__cdecl *)(void*, void*, void*, void*, void*))UninitCopyOut;
    fn(&out, Iter(src->b), Iter(src->e), Iter(self->b), Tag());
    self->e = (Item*)out;
    return self;
}

// @ 0x009d8720
inline __declspec(noinline) Gait::Gait(const Gait& o)
: a00(o.a00), a04(o.a04), a08(o.a08), a0c(o.a0c),
    f10(o.f10), f14(o.f14), f18(o.f18), f1c(o.f1c), f20(o.f20), f24(o.f24),
    f28(o.f28), f2c(o.f2c), f30(o.f30), f34(o.f34), f38(o.f38), f3c(o.f3c),
    f40(o.f40), f44(o.f44),
    a48(o.a48), sub(o.sub),
    f60(o.f60), f64(o.f64), f68(o.f68), f6c(o.f6c), f70(o.f70), f74(o.f74),
    f78(o.f78), f7c(o.f7c), f80(o.f80), f84(o.f84), f88(o.f88), f8c(o.f8c),
    f90(o.f90), f94(o.f94), f98(o.f98), f9c(o.f9c), fa0(o.fa0), fa4(o.fa4),
    fa8(o.fa8), fac(o.fac), fb0(o.fb0), fb4(o.fb4),
    ab8(o.ab8), v(o.v),
    fd0(o.fd0), fd4(o.fd4), fd8(o.fd8), fdc(o.fdc), fe0(o.fe0), fe4(o.fe4),
    fe8(o.fe8), fec(o.fec), ff0(o.ff0), ff4(o.ff4), ff8(o.ff8), ffc(o.ffc),
    f100(o.f100)
{
}

// @ 0x009d8980
void merge_by_subcount(Step* f1, Step* l1, Step* f2, Step* l2, Step* out, GaitCmp1 cmp)
{
    struct Sz { static inline u32 size(const StepSub& s) { return (u32)(s.end - s.begin); } };
    struct TailV {
        float        a, b, c;
        unsigned char d;
        unsigned char pad[3];
        float        e0, e1, e2, e3;
        TailV& operator=(const TailV& o)
        {
            a = o.a; b = o.b; c = o.c; d = o.d;
            e0 = o.e0; e1 = o.e1; e2 = o.e2; e3 = o.e3;
            return *this;
        }
    };
    struct StepV {
        void*   obj;
        StepSub sub;
        unsigned u;
        TailV   t;
        StepV& operator=(const StepV& o)
        {
            obj = o.obj;
            sub = o.sub;
            t = o.t;
            return *this;
        }
    };
    while (f1 != l1 && f2 != l2) {
        if (Sz::size(f2->sub) > Sz::size(f1->sub)) {
            *(StepV*)out = *(StepV*)f2;
            ++f2;
        } else {
            *(StepV*)out = *(StepV*)f1;
            ++f1;
        }
        ++out;
    }
    Step* e = uninit_copy_step(f1, l1, out);
    uninit_copy_step(f2, l2, e);
}

// @ 0x009d8ab0
void merge_by_key(Step* f1, Step* l1, Step* f2, Step* l2, Step* out, GaitCmp2 cmp)
{
    struct TailV {
        float        a, b, c;
        unsigned char d;
        unsigned char pad[3];
        float        e0, e1, e2, e3;
        TailV& operator=(const TailV& o)
        {
            a = o.a; b = o.b; c = o.c; d = o.d;
            e0 = o.e0; e1 = o.e1; e2 = o.e2; e3 = o.e3;
            return *this;
        }
    };
    struct StepV {
        void*   obj;
        StepSub sub;
        unsigned u;
        TailV   t;
        StepV& operator=(const StepV& o)
        {
            obj = o.obj;
            sub = o.sub;
            t = o.t;
            return *this;
        }
    };
    while (f1 != l1 && f2 != l2) {
        float k2 = *(float*)((char*)*(void* const*)f2->obj + 0x110);
        float k1 = *(float*)((char*)*(void* const*)f1->obj + 0x110);
        if (k2 > k1) {
            *(StepV*)out = *(StepV*)f2;
            ++f2;
        } else {
            *(StepV*)out = *(StepV*)f1;
            ++f1;
        }
        ++out;
    }
    Step* e = uninit_copy_step(f1, l1, out);
    uninit_copy_step(f2, l2, e);
}

// @ 0x009d8be0
extern "C" Gait* select_median_subcount(Gait* a, Gait* b, Gait* c, GaitCmp1 cmp) throw(...)
{
    if (cmp(*a, *b)) {
        if (cmp(*b, *c))
            return b;
        if (cmp(*a, *c))
            return c;
        return a;
    } else {
        if (cmp(*a, *c))
            return a;
        if (cmp(*b, *c))
            return c;
        return b;
    }
}

// @ 0x009d8ce0
extern "C" Gait* select_median_key(Gait* a, Gait* b, Gait* c, GaitCmp2 cmp) throw(...)
{
    if (cmp(*a, *b)) {
        if (cmp(*b, *c))
            return b;
        if (cmp(*a, *c))
            return c;
        return a;
    } else {
        if (cmp(*a, *c))
            return a;
        if (cmp(*b, *c))
            return c;
        return b;
    }
}

// @ 0x009d8de0
template Gait* eastl::uninitialized_copy_ptr<Gait>(Gait*, Gait*, Gait*);

// @ 0x009d8e20
Step* VectorStep::erase(Step* first, Step* last)
{
    Step* newend = uninit_copy_step(last, end, first);
    destroy(newend, end);
    end -= last - first;
    return first;
}

// @ 0x009d8e80
void VectorStep::insert(Step* pos, const Step& value)
{
    if (end != cap) {
        const Step* v = &value;
        if (v >= pos && v < end)
            ++v;
        if (end)
            new (end) Step(*(end - 1));
        copy_backward_step(pos, end - 1, end);
        *pos = *v;
        ++end;
        return;
    }

    int count = (int)(end - begin);
    u32 ncap;
    if (count != 0)
        ncap = count + count;
    else
        ncap = 1;
    Step* buf = ncap ? (Step*)operator new[](ncap * 0x38, "Anim/gait/untagged", 0, 0, (char const*)g_013ebb38, 0xd1) : 0;

    Step* first = begin;
    Step* mid = uninit_move_step(first, pos, buf);
    FUN_009d6aa0(first, pos, buf);
    if (mid)
        new (mid) Step(value);
    Step* next = mid + 1;
    Step* last = end;
    Step* newend = uninit_move_step(pos, last, next);
    FUN_009d6aa0(pos, last, next);

    Step* old = begin;
    if (old != 0 && ((int*)old)[-1] != 0)
        ::operator delete(old);

    begin = buf;
    end   = newend;
    cap   = buf + ncap;
}

// @ 0x009d8fd0
inline __declspec(noinline) VectorStep& VectorStep::operator=(const VectorStep& o)
{
    if (&o != this) {
        const u32 n = (u32)(o.end - o.begin);
        if (n > (u32)(cap - begin)) {
            Step* const pNewData = alloc_n_copy(n, o.begin, o.end);
            destroy(begin, end);
            if (begin && ((int*)begin)[-1] != 0)
                ::operator delete[](begin);
            begin = pNewData;
            cap = begin + n;
        } else if (n > (u32)(end - begin)) {
            uninit_copy_step(o.begin, o.begin + (end - begin), begin);
            StepUCP_9d8fd0(o.begin + (end - begin), o.end, end);
        } else {
            Step* const pNewEnd = uninit_copy_step(o.begin, o.end, begin);
            destroy(pNewEnd, end);
        }
        end = begin + n;
    }
    return *this;
}

// @ 0x009d9120
void merge_sort_subcount(Step* first, Step* last, Step* buffer, GaitCmp1 cmp)
{
    ptrdiff_t n = last - first;
    if (n > 1) {
        ptrdiff_t h = n / 2;
        Step* mid = first + h;

        if (h > 1) {
            ptrdiff_t q = h / 2;
            merge_sort_subcount(first, first + q, buffer, cmp);
            merge_sort_subcount(first + q, mid, buffer + q, cmp);
            merge_by_subcount(first, first + q, first + q, mid, buffer, cmp);
        } else {
            *buffer = *first;
        }

        if (n - h > 1) {
            ptrdiff_t q = (h + n) / 2;
            Step* fq = first + q;
            Step* bh = buffer + h;
            merge_sort_subcount(mid, fq, bh, cmp);
            merge_sort_subcount(fq, last, buffer + q, cmp);
            merge_by_subcount(mid, fq, fq, last, bh, cmp);
        } else {
            *(buffer + h) = *mid;
        }

        merge_by_subcount(buffer, buffer + h, buffer + h, buffer + n, first, cmp);
    }
}

// @ 0x009d92a0
void merge_sort_key(Step* first, Step* last, Step* buffer, GaitCmp2 cmp)
{
    ptrdiff_t n = last - first;
    if (n > 1) {
        ptrdiff_t h = n / 2;
        Step* mid = first + h;

        if (h > 1) {
            ptrdiff_t q = h / 2;
            merge_sort_key(first, first + q, buffer, cmp);
            merge_sort_key(first + q, mid, buffer + q, cmp);
            merge_by_key(first, first + q, first + q, mid, buffer, cmp);
        } else {
            *buffer = *first;
        }

        if (n - h > 1) {
            ptrdiff_t q = (h + n) / 2;
            Step* fq = first + q;
            Step* bh = buffer + h;
            merge_sort_key(mid, fq, bh, cmp);
            merge_sort_key(fq, last, buffer + q, cmp);
            merge_by_key(mid, fq, fq, last, bh, cmp);
        } else {
            *(buffer + h) = *mid;
        }

        merge_by_key(buffer, buffer + h, buffer + h, buffer + n, first, cmp);
    }
}

__forceinline void uninit_fill_step(Step* first, Step* last, const Step& value)
{
    for (; first != last; ++first)
        new (first) Step(value);
}

extern "C" char g_13ebb38[];   // the allocation site's file name

// @ 0x009d9420
extern "C" void stable_sort_subcount(Step* first, Step* last, u32 allocator, GaitCmp1 cmp) throw(...)
{
    ptrdiff_t n = last - first;
    if (n > 1) {
        Step* buf = (Step*)operator new[]((u32)(n * 0x38), "Anim/gait/untagged", 0, 0, g_13ebb38, 0xd1);
        uninit_fill_step(buf, buf + n, Step());
        merge_sort_subcount(first, last, buf, cmp);
        FUN_009d6a70((char*)buf, (char*)(buf + n), DestructTag());
        ::operator delete[](buf);
    }
}

// @ 0x009d9520
extern "C" void stable_sort_key(Step* first, Step* last, u32 allocator, GaitCmp2 cmp) throw(...)
{
    ptrdiff_t n = last - first;
    if (n > 1) {
        Step* buf = (Step*)operator new[]((u32)(n * 0x38), "Anim/gait/untagged", 0, 0, g_13ebb38, 0xd1);
        uninit_fill_step(buf, buf + n, Step());
        merge_sort_key(first, last, buf, cmp);
        FUN_009d6a70((char*)buf, (char*)(buf + n), DestructTag());
        ::operator delete[](buf);
    }
}

// @ 0x009d9620
inline __declspec(noinline) S_s009d_9620& S_s009d_9620::operator=(const S_s009d_9620& o)
{
    w0[0] = o.w0[0];
    w0[1] = o.w0[1];
    w0[2] = o.w0[2];
    w0[3] = o.w0[3];
    wf[0] = o.wf[0];
    wf[1] = o.wf[1];
    wf[2] = o.wf[2];
    wf[3] = o.wf[3];
    wf[4] = o.wf[4];
    wf[5] = o.wf[5];
    wf[6] = o.wf[6];
    wf[7] = o.wf[7];
    wf[8] = o.wf[8];
    wf[9] = o.wf[9];
    wf[10] = o.wf[10];
    wf[11] = o.wf[11];
    wf[12] = o.wf[12];
    wf[13] = o.wf[13];
    owner = o.owner;
    items = o.items;
    w1[0] = o.w1[0];
    w1[1] = o.w1[1];
    w1[2] = o.w1[2];
    w1[3] = o.w1[3];
    w1[4] = o.w1[4];
    w1[5] = o.w1[5];
    w1[6] = o.w1[6];
    w1[7] = o.w1[7];
    w1[8] = o.w1[8];
    w1[9] = o.w1[9];
    w1[10] = o.w1[10];
    w1[11] = o.w1[11];
    w1[12] = o.w1[12];
    w1[13] = o.w1[13];
    w1[14] = o.w1[14];
    w1[15] = o.w1[15];
    w1[16] = o.w1[16];
    w1[17] = o.w1[17];
    w1[18] = o.w1[18];
    w1[19] = o.w1[19];
    w1[20] = o.w1[20];
    w1[21] = o.w1[21];
    hw = o.hw;
    idx = o.idx;
    w2[0] = o.w2[0];
    w2[1] = o.w2[1];
    w2[2] = o.w2[2];
    w2[3] = o.w2[3];
    w2[4] = o.w2[4];
    w2[5] = o.w2[5];
    w2[6] = o.w2[6];
    w2[7] = o.w2[7];
    w2[8] = o.w2[8];
    w2[9] = o.w2[9];
    w2[10] = o.w2[10];
    w2[11] = o.w2[11];
    w2[12] = o.w2[12];
    return *this;
}

// The gait record as the insertion sorts copy and destroy it.
struct GaitSortRecord {
    u32 w0[4];
    float wf[14];
    Owner* owner;
    ItemVec_s009d_9620 items;
    u32 itemsPad;
    float w1[22];
    u32 hw;
    FloatVec_s009d_9620 idx;
    float w2[13];
    GaitSortRecord(const GaitSortRecord& o);                  // 0x009d8720
    __forceinline GaitSortRecord& operator=(const GaitSortRecord& o) { *(S_s009d_9620*)this = *(const S_s009d_9620*)&o; return *this; }
    __forceinline ~GaitSortRecord()
    {
        FreeArr(idx.b);
        Item_s009d_9620* itemsBegin = items.b;
        Item_s009d_9620* itemsEnd = items.e;
        _ReadWriteBarrier();
        if (itemsBegin < itemsEnd) {
            u32** p = &itemsBegin->v.b;
            Item_s009d_9620* it = itemsBegin;
            for (; it < itemsEnd; ++it, p += sizeof(Item_s009d_9620) / sizeof(u32*))
                FreeArr(*p);
        }
        FreeArr(itemsBegin);
    }
};
struct GaitSortLessIdx {
    bool operator()(GaitSortRecord a, GaitSortRecord b);      // 0x009d7840
};
struct GaitSortLessWord {
    bool operator()(GaitSortRecord a, GaitSortRecord b);      // 0x009d7920
};

// @ 0x009d9840
extern "C" void __cdecl InsertionSortIdx(GaitSortRecord* first, GaitSortRecord* last, GaitSortLessIdx compare) throw(...)
{
    if (first != last) {
        GaitSortRecord* sorted = first;
        for (++sorted; sorted != last; ++sorted) {
            const GaitSortRecord value(*sorted);
            GaitSortRecord* next = sorted;
            GaitSortRecord* prev = sorted;
            for (--prev; next != first && compare(value, *prev); --next, --prev)
                *next = *prev;
            *next = value;
        }
    }
}

// ---- declarations for the gait sorting helpers (from _at_009d0000.cpp) ----
struct LessWord_s009d_9620 { bool operator()(S_s009d_9620 a, S_s009d_9620 b); };   // 0x9d7920
struct S_pushheap {
    u32 w0[4];
    float wf[14];
    Owner* owner;
    ItemVec_s009d_9620 items;
    u32 itemsPad;
    float w1[22];
    u32 hw;
    FloatVec_s009d_9620 idx;
    float w2[13];
    S_pushheap(const S_pushheap& o);                  // 0x009d8720
    __forceinline S_pushheap& operator=(const S_pushheap& o) { *(S_s009d_9620*)this = *(const S_s009d_9620*)&o; return *this; }
    __forceinline ~S_pushheap()
    {
        FreeArr(idx.b);
        items.DestroyRangeInline(items.b, items.e);
        FreeArr(items.b);
    }
};
struct LessIdx_pushheap {
    bool operator()(S_pushheap a, S_pushheap b); // 0x009d7840
};
struct LessWord_pushheap {
    bool operator()(S_pushheap a, S_pushheap b); // 0x009d7920
};
struct PredTag { char c; };
u32 __cdecl MakePred(PredTag tag);        // 0x921240
void __cdecl SortGroupsSmall(Item_s009d_9620* first, Item_s009d_9620* last, u32 pred);   // 0x9d9420
void __cdecl SortGroupsLarge(Item_s009d_9620* first, Item_s009d_9620* last, u32 pred);   // 0x9d9520
template <void (__cdecl *F)(Item_s009d_9620*, Item_s009d_9620*, u32)>
static inline void SortRange(Item_s009d_9620* first, Item_s009d_9620* last)
{
    F(first, last, MakePred(PredTag()));
}
static inline int ISize(const ItemVec_s009d_9620& v) { return v.e - v.b; }
static inline u32 FSize(const FloatVec_s009d_9620& v) { return v.e - v.b; }
struct Ops {
    void Copy(void* src);        // 0x009d8720  copy-construct this from src
    __forceinline void Assign(void* src) { *(S_s009d_9620*)this = *(const S_s009d_9620*)src; }
    void Ctor();                 // 0x009d75b0  default-construct this
    void F5b0(void* p);          // 0x009da5b0
    void F84f0();                // 0x009d84f0
};
struct Elem {
    char b[0x104];


    Elem() { ((Ops*)this)->Ctor(); }
    Elem(const Elem& o);  // 0x009d8720
    Elem& operator=(const Elem& o) { ((Ops*)this)->Assign((void*)&o); return *this; }
    ~Elem()
    {
        // the element owns an eastl::vector of 0x38-byte records (each holding a counted buffer
        // at +4) at +0x4c; the record vector and its buffer are released with the -4 cookie test.
        char* p = *(char**)(b + 0x4c);
        char* e = *(char**)(b + 0x50);
        if (p != e) {
            int n = (int)(e - p - 1) / 0x38 + 1;
            do {
                void* q = *(void**)(p + 4);
                if (q && *(int*)((char*)q - 4))
                    ::operator delete(q);
                p += 0x38;
            } while (--n);
        }
        void* buf = *(void**)(b + 0x4c);
        if (buf && *(int*)((char*)buf - 4))
            ::operator delete(buf);
    }
};
struct Compare {
    bool CmpA(Elem a, Elem b);   // 0x009d7840
    bool CmpB(Elem a, Elem b);   // 0x009d7920
};
extern "C" void FUN_009da730(Elem* first, Elem* last, Compare cmp) throw(...);                              // 0x009da730
extern "C" void FUN_009da800(Elem* first, Elem* last, Compare cmp) throw(...);                              // 0x009da800
struct Solver;
struct Anim_s009d_a640 : nSPCreatureAnim::dynamics_walking {
    void A640(void* ctx);                     // 0x009da640
    void A1d0();                              // 0x009db1d0
    void A270();                              // 0x009db270
    Elem* A330();                             // 0x009db330
    void A3f0(void* vec, int count);          // 0x009db3f0
    void A4d0(float f);                       // 0x009db4d0
    int  A590(void* a, void* b, int c);       // 0x009db590
    int  A630(::Solver** ps, Bone** a, Bone** b, int c);  // 0x009db630
};

// @ 0x009d9970
extern "C" void __cdecl UnguardedInsertionSortIdx(GaitSortRecord* first, GaitSortRecord* last, GaitSortLessIdx compare) throw(...)
{
    for (GaitSortRecord* sorted = first; sorted != last; ++sorted) {
        GaitSortRecord* next = sorted;
        const GaitSortRecord value(*sorted);
        GaitSortRecord* prev = sorted;
        for (--prev; compare(value, *prev); --next, --prev)
            *next = *prev;
        *next = value;
    }
}

// @ 0x009d9a90
extern "C" void __cdecl InsertionSortWord(GaitSortRecord* first, GaitSortRecord* last, GaitSortLessWord compare) throw(...)
{
    if (first != last) {
        GaitSortRecord* sorted = first;
        for (++sorted; sorted != last; ++sorted) {
            const GaitSortRecord value(*sorted);
            GaitSortRecord* next = sorted;
            GaitSortRecord* prev = sorted;
            for (--prev; next != first && compare(value, *prev); --next, --prev)
                *next = *prev;
            *next = value;
        }
    }
}

// @ 0x009d9bc0
extern "C" void __cdecl UnguardedInsertionSortWord(GaitSortRecord* first, GaitSortRecord* last, GaitSortLessWord compare) throw(...)
{
    for (GaitSortRecord* sorted = first; sorted != last; ++sorted) {
        GaitSortRecord* next = sorted;
        const GaitSortRecord value(*sorted);
        GaitSortRecord* prev = sorted;
        for (--prev; compare(value, *prev); --next, --prev)
            *next = *prev;
        *next = value;
    }
}

// @ 0x009d9d20
template S_s009d_9620* eastl::copy_backward_impl::do_copy<S_s009d_9620>(S_s009d_9620*, S_s009d_9620*, S_s009d_9620*);

// @ 0x009d9d60
void __cdecl PushHeapIdx(S_pushheap* first, int top, int hole, S_pushheap value, LessIdx_pushheap predI)
{
    int parent = (hole - 1) >> 1;
    while (hole > top && predI(first[parent], value)) {
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    first[hole] = value;
}

// @ 0x009d9e70
void __cdecl PushHeapWord(S_pushheap* first, int top, int hole, S_pushheap value, LessWord_pushheap predW)
{
    int parent = (hole - 1) >> 1;
    while (hole > top && predW(first[parent], value)) {
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    first[hole] = value;
}

// @ 0x009d9f80
extern "C" void __cdecl SwapRecords(S_s009d_9620* a, S_s009d_9620* b) throw(...)
{    S_s009d_9620 tmp = *a;
    *a = *b;
    *b = tmp;}

static __forceinline void PushValue(PtrVec_s009d_9620& values, const u32& value)
{
    if (values.e < values.c)
        new (values.e++) u32(value);
    else
        ((VecU32*)&values)->DoInsertValue(values.e, value);
}
static __forceinline void PushItem(ItemVec_s009d_9620& items, const Item_s009d_9620& item)
{
    if (items.e < items.c)
        new (items.e++) Item(*(const Item*)&item);
    else
        ((VectorStep*)&items)->insert((Step*)items.e, *(const Step*)&item);
}

// @ 0x009da000
void S_s009d_9620::FillGroups(void* y)
{
    int n = idx.e - idx.b;
    ((VectorStep*)&items)->erase((Step*)items.b, (Step*)items.e);
    for (int i = 0; i < n; ++i) {
        u32 elem = (u32)(owner->arr + idx.b[i] * 0x108);
        char* bones = *(char**)((char*)y + 0x2e4);
        char* rec = *(char**)(bones + *(u32*)(elem + 0x58) * 700);
        u32 key = (u32)(bones + *(u32*)(rec + 0x430) * 700);
        Item_s009d_9620 it;
        it.v.b = 0;
        it.v.c = 0;
        it.key = key;
        memcpy(0, 0, 0);
        it.v.e = 0;
        it.f18 = 0.0f;
        it.f1c = 0.0f;
        it.f20 = 0.0f;
        it.f34 = 0.0f;
        Item_s009d_9620* last = items.e;
        Item_s009d_9620* f = items.b;
        for (; f != last; ++f)
            if (it.key == f->key)
                break;
        if (f == items.e) {
            ((VecU32*)&it.v)->DoInsertValue(0, elem);
            PushItem(items, it);
        } else {
            PushValue(f->v, elem);
        }
    }
}

// @ 0x009da170
extern "C" void __cdecl AdjustHeapIdx(S_s009d_9620* first, int top, int len, int hole, S_pushheap value) throw(...)
{
    LessIdx_s009d_9620* predI = (LessIdx_s009d_9620*)(&value + 1);
    int child = hole * 2 + 2;
    while (child < len) {
        if ((*predI)(first[child], first[child - 1]))
            --child;
        first[hole] = first[child];
        hole = child;
        child = hole * 2 + 2;
    }
    if (child == len) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    PushHeapIdx((S_pushheap*)first, top, hole, value, *(LessIdx_pushheap*)predI);
}

// @ 0x009da2d0
extern "C" void __cdecl AdjustHeapWord(S_s009d_9620* first, int top, int len, int hole, S_pushheap value) throw(...)
{
    LessWord_s009d_9620* predW = (LessWord_s009d_9620*)(&value + 1);
    int child = hole * 2 + 2;
    while (child < len) {
        if ((*predW)(first[child], first[child - 1]))
            --child;
        first[hole] = first[child];
        hole = child;
        child = hole * 2 + 2;
    }
    if (child == len) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    PushHeapWord((S_pushheap*)first, top, hole, value, *(LessWord_pushheap*)predW);
}

// @ 0x009da430
void __cdecl PopHeapIdx(S_s009d_9620* first, S_s009d_9620* last, int pred)
{
    S_s009d_9620 val(last[-1]);
    last[-1] = *first;
    ((void (__cdecl*)(S_s009d_9620*, int, int, int, S_pushheap, int))&AdjustHeapIdx)(first, 0, (int)(last - first) - 1, 0, *(S_pushheap*)&val, pred);
}

// @ 0x009da4f0
void __cdecl PopHeapWord(S_s009d_9620* first, S_s009d_9620* last, int pred)
{
    S_s009d_9620 val(last[-1]);
    last[-1] = *first;
    ((void (__cdecl*)(S_s009d_9620*, int, int, int, S_pushheap, int))&AdjustHeapWord)(first, 0, (int)(last - first) - 1, 0, *(S_pushheap*)&val, pred);
}

// @ 0x009da5b0
void S_s009d_9620::SortGroups(u32)
{
    if (FSize(idx) == 3 && ISize(items) == 2)
        SortRange<SortGroupsSmall>(items.b, items.e);
    else
        SortRange<SortGroupsLarge>(items.b, items.e);
}

// @ 0x009da640
void Anim_s009d_a640::A640(void* ctx)
{
    int n = (*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0x10)) / 0x104;
    if (n != 0) {
        int off = 0;
        int count = n;
        do {
            char* p = *(char**)((char*)this + 0x10) + off;
            ((S_s009d_9620*)p)->FillGroups(ctx);
            ((S_s009d_9620*)p)->SortGroups((u32)ctx);
            GaitSorter_SortAll((GaitSorter*)p);
            ((nSPCreatureAnimDynamics*)p)->computeBounds(*(const AnimBoneList*)((char*)this + 0x24));
            off += 0x104;
            --count;
        } while (count != 0);
    }
    ((Locomotion*)this)->RefreshPoints();
}

// @ 0x009da6c0
void FUN_009da6c0(Elem* first, Elem* last, Compare cmp)
{
    int n = (int)((char*)last - (char*)first) / 0x104;
    if (n >= 2) {
        int i = ((n - 2) >> 1) + 1;
        Elem* p = (Elem*)((char*)first + i * 0x104);
        do {
            --i;
            p = (Elem*)((char*)p - 0x104);
            ((int (__cdecl*)(Elem*, int, int, int, Elem, Compare))&AdjustHeapIdx)(first, i, n, i, *p, cmp);
        } while (i != 0);
    }
}

// @ 0x009da790
void FUN_009da790(Elem* first, Elem* last, Compare cmp)
{
    int n = (int)((char*)last - (char*)first) / 0x104;
    if (n >= 2) {
        int i = ((n - 2) >> 1) + 1;
        Elem* p = (Elem*)((char*)first + i * 0x104);
        do {
            --i;
            p = (Elem*)((char*)p - 0x104);
            ((int (__cdecl*)(Elem*, int, int, int, Elem, Compare))&AdjustHeapWord)(first, i, n, i, *p, cmp);
        } while (i != 0);
    }
}

struct Elem_009da860 {
    union {
        char b[0x104];
        struct {
            u32 w0[4];
            float wf[14];
            Owner* owner;
            Item_s009d_9620* items_b;
            Item_s009d_9620* items_e;
            Item_s009d_9620* items_c;
            u32 items_alloc;
            u32 itemsPad;
            float w1[22];
            u32 hw;
            int* idx_b;
            int* idx_e;
            int* idx_c;
            u32 idx_alloc;
            u32 idx_pad;
            float w2[13];
        };
    };

    Elem_009da860() { ((Ops*)this)->Ctor(); }
    Elem_009da860(const Elem_009da860& o);                  // 0x009d8720
    Elem_009da860& operator=(const Elem_009da860& o) { ((Ops*)this)->Assign((void*)&o); return *this; }
    __forceinline ~Elem_009da860()
    {
        FreeArr(idx_b);
        ((ItemVec_s009d_9620*)&items_b)->DestroyRangeInline(items_b, items_e);
        FreeArr(items_b);
    }
};
struct Compare_009da860 {
    bool CmpA(Elem_009da860 a, Elem_009da860 b);   // 0x009d7840
    bool CmpB(Elem_009da860 a, Elem_009da860 b);   // 0x009d7920
};

// @ 0x009da860
Elem_009da860* FUN_009da860(Elem_009da860* first, Elem_009da860* last, Elem_009da860 pivot, Compare_009da860 cmp)
{
    for (;;) {
        while (cmp.CmpA(*first, pivot))
            ++first;
        --last;
        while (cmp.CmpA(pivot, *last))
            --last;
        if (first >= last)
            return first;
        SwapRecords((S_s009d_9620*)first, (S_s009d_9620*)last);
        ++first;
    }
}

// @ 0x009da980
void FUN_009da980(Elem* first, Elem* middle, Elem* last, Compare cmp)
{
    // Elem's layout as the inlined element destructor sees it: a record vector at +0x4c whose 0x38-byte
    // records each hold a counted buffer at +4, and a counted float vector at +0xbc.
    struct T {
        u32 w0[4];
        float wf[14];
        void* owner;
        ItemVec_s009d_9620 items;
        u32 itemsPad;
        float w1[22];
        u32 hw;
        FloatVec_s009d_9620 idx;
        float w2[13];
        T(const Elem& o) { ::new ((void*)this) Elem(o); }
        __forceinline ~T()
        {
            FreeArr(idx.b);
            Item_s009d_9620* b = items.b;
            Item_s009d_9620* e = items.e;
            _ReadWriteBarrier();
            if (b < e) {
                u32** p = &b->v.b;
                Item_s009d_9620* f = b;
                for (; f < e; ++f, p += sizeof(Item_s009d_9620) / sizeof(u32*))
                    FreeArr(*p);
            }
            FreeArr(b);
        }
    };
    FUN_009da6c0(first, middle, cmp);
    for (Elem* i = middle; i < last; ++i) {
        if (cmp.CmpA(*i, *first)) {
            T temp(*i);
            *i = *first;
            ((int (__cdecl*)(Elem*, int, int, int, Elem, Compare))&AdjustHeapIdx)(first, 0, (int)((char*)middle - (char*)first) / 0x104, 0, *(Elem*)&temp, cmp);
        }
    }
    FUN_009da730(first, middle, cmp);
}

// @ 0x009dab00
Elem_009da860* FUN_009dab00(Elem_009da860* first, Elem_009da860* last, Elem_009da860 pivot, Compare_009da860 cmp)
{
    for (;;) {
        while (cmp.CmpB(*first, pivot))
            ++first;
        --last;
        while (cmp.CmpB(pivot, *last))
            --last;
        if (first >= last)
            return first;
        SwapRecords((S_s009d_9620*)first, (S_s009d_9620*)last);
        ++first;
    }
}

// @ 0x009dac20
void FUN_009dac20(Elem* first, Elem* middle, Elem* last, Compare cmp)
{
    // Elem's layout as the inlined element destructor sees it: a record vector at +0x4c whose 0x38-byte
    // records each hold a counted buffer at +4, and a counted float vector at +0xbc.
    struct T {
        u32 w0[4];
        float wf[14];
        void* owner;
        ItemVec_s009d_9620 items;
        u32 itemsPad;
        float w1[22];
        u32 hw;
        FloatVec_s009d_9620 idx;
        float w2[13];
        T(const Elem& o) { ::new ((void*)this) Elem(o); }
        __forceinline ~T()
        {
            FreeArr(idx.b);
            Item_s009d_9620* b = items.b;
            Item_s009d_9620* e = items.e;
            _ReadWriteBarrier();
            if (b < e) {
                u32** p = &b->v.b;
                Item_s009d_9620* f = b;
                for (; f < e; ++f, p += sizeof(Item_s009d_9620) / sizeof(u32*))
                    FreeArr(*p);
            }
            FreeArr(b);
        }
    };
    FUN_009da790(first, middle, cmp);
    for (Elem* i = middle; i < last; ++i) {
        if (cmp.CmpB(*i, *first)) {
            T temp(*i);
            *i = *first;
            ((int (__cdecl*)(Elem*, int, int, int, Elem, Compare))&AdjustHeapWord)(first, 0, (int)((char*)middle - (char*)first) / 0x104, 0, *(Elem*)&temp, cmp);
        }
    }
    FUN_009da800(first, middle, cmp);
}

Elem* FUN_009d8be0(Elem* a, Elem* b, Elem* c, Compare cmp);                            // 0x009d8be0
Elem* FUN_009d8ce0(Elem* a, Elem* b, Elem* c, Compare cmp);                            // 0x009d8ce0
__forceinline void FUN_009d9840(Elem* first, Elem* last, Compare cmp) { InsertionSortIdx((GaitSortRecord*)first, (GaitSortRecord*)last, *(GaitSortLessIdx*)&cmp); }                              // 0x009d9840
__forceinline void FUN_009d9970(Elem* first, Elem* last, Compare cmp) { UnguardedInsertionSortIdx((GaitSortRecord*)first, (GaitSortRecord*)last, *(GaitSortLessIdx*)&cmp); }                              // 0x009d9970
__forceinline void FUN_009d9a90(Elem* first, Elem* last, Compare cmp) { InsertionSortWord((GaitSortRecord*)first, (GaitSortRecord*)last, *(GaitSortLessWord*)&cmp); }                              // 0x009d9a90
__forceinline void FUN_009d9bc0(Elem* first, Elem* last, Compare cmp) { UnguardedInsertionSortWord((GaitSortRecord*)first, (GaitSortRecord*)last, *(GaitSortLessWord*)&cmp); }                              // 0x009d9bc0
Elem* FUN_009da860(Elem* first, Elem* last, Elem pivot, Compare cmp);  // 0x009da860
Elem* FUN_009dab00(Elem* first, Elem* last, Elem pivot, Compare cmp);  // 0x009dab00

// @ 0x009daef0
void FUN_009daef0(Elem* first, Elem* last, int depth, Compare cmp)
{
    while (last - first > 0x1c && depth > 0) {
        Elem* cut = FUN_009da860(first, last, *FUN_009d8be0(first, first + (last - first) / 2, last - 1, cmp), cmp);
        --depth;
        FUN_009daef0(cut, last, depth, cmp);
        last = cut;
    }
    if (depth == 0)
        FUN_009da980(first, last, last, cmp);
}

// @ 0x009dafd0
void FUN_009dafd0(Elem* first, Elem* last, int depth, Compare cmp)
{
    while (last - first > 0x1c && depth > 0) {
        Elem* cut = FUN_009dab00(first, last, *FUN_009d8ce0(first, first + (last - first) / 2, last - 1, cmp), cmp);
        --depth;
        FUN_009dafd0(cut, last, depth, cmp);
        last = cut;
    }
    if (depth == 0)
        FUN_009dac20(first, last, last, cmp);
}

// @ 0x009db0b0
extern "C" void FUN_009db0b0(Elem* first, Elem* last, Compare cmp) throw(...)
{
    if (first != last) {

        FUN_009daef0(first, last, 2 * SortLog2(last - first), cmp);
        if (last - first > 0x1c) {
            FUN_009d9840(first, (Elem*)((char*)first + 0x1c70), cmp);
            FUN_009d9970((Elem*)((char*)first + 0x1c70), last, cmp);
        } else {
            FUN_009d9840(first, last, cmp);
        }
    }
}

// @ 0x009db140
extern "C" void FUN_009db140(Elem* first, Elem* last, Compare cmp) throw(...)
{
    if (first != last) {
        FUN_009dafd0(first, last, 2 * SortLog2(last - first), cmp);
        if ((last - first) > 0x1c) {
            FUN_009d9a90(first, (Elem*)((char*)first + 0x1c70), cmp);
            FUN_009d9bc0((Elem*)((char*)first + 0x1c70), last, cmp);
        } else {
            FUN_009d9a90(first, last, cmp);
        }
    }
}

struct PhaseGroup;
struct PhaseGroupVec {  // defined in SPCreatureAnim/creature.cpp
    void DestroyValues(PhaseGroup*, PhaseGroup*);  // 0x009c3240
};
// @ 0x009db1d0
void GaitAnim::A1d0()
{
    PhaseVec* v = &mPhaseGroups;
    GaitPhaseElem* begin = v->mpBegin;
    GaitPhaseElem* end = v->mpEnd;
    GaitPhaseElem* r = (GaitPhaseElem*)FUN_009d9ce0(end, end, begin);
    ((PhaseGroupVec*)v)->DestroyValues((PhaseGroup*)r, (PhaseGroup*)v->mpEnd);
    v->mpEnd -= (end - begin);

    GaitFootEntry* b2 = mFeet.mpBegin;
    GaitFootEntry* e2 = mFeet.mpEnd;
    CopyGaitFootRange(e2, e2, b2);
    GaitFootEntry* volatile& feetEnd = mFeet.mpEnd;
    feetEnd = feetEnd - (e2 - b2);

    GaitWaypointEntry* volatile& wpBegin = mWaypoints.mpBegin;
    GaitWaypointEntry* b3 = wpBegin;
    GaitWaypointEntry* e3 = mWaypoints.mpEnd;
    copy30((R30*)e3, (R30*)e3, (R30*)b3);
    mWaypoints.mpEnd -= (e3 - b3);
}

struct U32Vec {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCap;
    __forceinline void DoInsertValue(u32* pos, const u32& value) { ((SpUIntVector*)this)->DoInsertValue((unsigned*)pos, *(const unsigned*)&value); }
};
struct Part {               // 0x104
    char pad0[0xbc];
    int* ids_begin;         // +0xbc
    int* ids_end;           // +0xc0
    char pad1[0x40];        // +0xc4
};
struct PhaseVec_s009d_a640 {
    Elem* mpBegin;
    Elem* mpEnd;
    Elem* mpCap;
    void Grow(Elem* pos, const Elem* value);         // 0x009dada0
};

typedef nSPCreatureAnim::dynamics_phasegroup Group;
inline void SetVec(checkerlib::vector_3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
inline Group* CopyGroups(Group* first, Group* last, Group* out) { return (Group*)FUN_009d9ce0(first, last, out); }
struct GroupVector {
    Group* mpBegin;
    Group* mpEnd;
    Group* mpCapacity;
    void DoDestroyValues(Group* first, Group* last) { ((PhaseGroupVec*)this)->DestroyValues((PhaseGroup*)first, (PhaseGroup*)last); }
    Group* erase(Group* first, Group* last)
    {
        Group* const position = CopyGroups(last, mpEnd, first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
// @ 0x009db270
inline __declspec(noinline) void Anim_s009d_a640::A270()
{
    mPhaseVelocity = 1.0f;
    mPrevPhaseVelocity = 1.0f;
    mFiltVelo = 0.0f;
    mVeloDecay = 0.1f;
    SetVec(mPositionVelocity, 0.0f, 0.0f, 0.0f);
    SetVec(mPrevPositionVelocity, 0.0f, 0.0f, 0.0f);
    mFilteredLenPosVel = 0.0f;
    mAngleVelocity = 0.0f;
    mPrevAngleVelocity = 0.0f;
    mFilteredAngVel = 0.0f;
    mBiasDecay = 1.0f;
    mMotionState = (nSPCreatureAnim::eMotionState)0;
    mPrevMotionState = (nSPCreatureAnim::eMotionState)0;
    mPhaseVelocityMultiplier = 1.0f;
    ((GroupVector&)mGroups).clear();
}

// Keep the inline COMDAT definitions above out-of-line: cl drops an inline
// function no other code in this object refers to. Taking their address makes
// both emit their byte-exact bodies without changing any caller's code.
VectorStep& (VectorStep::*g_pVectorStepAssign)(const VectorStep&) = &VectorStep::operator=;
void (Anim_s009d_a640::*g_pA270)() = &Anim_s009d_a640::A270;

// a stack element built in place, pushed, then destroyed (layout of S_s009d_9620)
struct Elem_s009db330 {
    u32 w0[4];
    float wf[14];
    void* owner;                                                        // +0x48
    ItemVec_s009d_9620 items;                                           // +0x4c
    u32 itemsPad;
    float w1[22];
    u32 hw;                                                             // +0xb8
    FloatVec_s009d_9620 idx;                                            // +0xbc
    float w2[13];
    __forceinline Elem_s009db330()
    {
        ((void (__thiscall*)(void*))&FUN_009d75b0)(this);
    }
    __forceinline ~Elem_s009db330()
    {
        FreeArr(idx.b);
        Item_s009d_9620* itemsBegin = items.b;
        items.DestroyRange(itemsBegin, items.e);
        FreeArr(itemsBegin);
    }
};
// @ 0x009db330
Elem* Anim_s009d_a640::A330()
{
    int n = (*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0x10)) / 0x104;
    PhaseVec_s009d_a640* v = (PhaseVec_s009d_a640*)((char*)this + 0x10);
    Elem_s009db330 tmp;
    Elem* p = v->mpEnd;
    tmp.owner = this;
    tmp.hw = n;
    if (p < v->mpCap) {
        v->mpEnd = p + 1;
        if (p)
            ((Ops*)p)->Copy((Elem*)&tmp);
    } else {
        v->Grow(p, (Elem*)&tmp);
    }
    return (Elem*)((char*)v->mpBegin + n * 0x104);
}

// @ 0x009db3f0
void Anim_s009d_a640::A3f0(void* vec, int count)
{
    Part* pv = (Part*)vec;
    int n = (int)(pv->ids_end - pv->ids_begin);
    u32 last;
    for (int i = n - 1; i >= count; --i) {
        _ReadWriteBarrier();
        last = (u32)pv->ids_begin[i];
        pv->ids_end -= 1;
    }

    Elem* e = A330();
    int top = (*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0x10)) / 0x104 - 1;
    int num = n - count;
    int i = 0;
    if (num > 0) {
        u32 cur = last;
        U32Vec* sv = (U32Vec*)((char*)e + 0xbc);
        do {
            u32* p = sv->mpEnd;
            u32 val = cur;
            if (p < sv->mpCap) {
                sv->mpEnd = p + 1;
                if (p)
                    *p = cur;
            } else {
                ((SpUIntVector*)sv)->DoInsertValue((unsigned*)p, *(const unsigned*)&val);
            }
            int k = *(int*)(sv->mpBegin + i);
            *(int*)(k * 0x108 + *(int*)((char*)this + 0x24) + 0xc4) = top;
            ++i;
            ++cur;
        } while (i < num);
    }
}

// @ 0x009db4d0
void GaitAnim::A4d0(float f)
{
    SortGaitFeet(mFeet.mpBegin, mFeet.mpEnd, GaitFootCmp());
    GaitPhaseElem* e = (GaitPhaseElem*)((Anim_s009d_a640*)this)->A330();
    int n = static_cast<int>(mFeet.mpEnd - mFeet.mpBegin);
    for (int i = 0; i < n; ++i) {
        GaitIndexVector* sv = &e->mIndices;
        u32* p = sv->mpEnd;
        u32 val = static_cast<u32>(i);
        if (p < sv->mpCap) {
            sv->mpEnd = p + 1;
            if (p)
                *p = val;
        } else {
            ((SpUIntVector*)sv)->DoInsertValue((unsigned*)p, *(const unsigned*)&val);
        }
    }
    GaitPhaseElem* x = (GaitPhaseElem*)((Locomotion*)this)->FindLimbAboveThreshold(f);
    while (x != 0) {
        u32 v = x->GetFootMask();
        ((Anim_s009d_a640*)this)->A3f0(x, static_cast<int>(v));
        x = (GaitPhaseElem*)((Locomotion*)this)->FindLimbAboveThreshold(f);
    }
}

// globals this file uses, with the values the game starts with
float kNegOneFloat = -1.0f;  // 0x013eb1bc
float kZeroFloat = 0.0f;  // 0x01485378
