// src/game/SPCreatureAnim/gait_dynamics.cpp -- creature editor limb manipulation and procedural gait dynamics.
// Object file: SPCreatureAnim/gait_dynamics.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorLimbJoint.h"
#include "SP/cSPEditorLimbStructure.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cViewer.h"
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/cIApp.h"
#include "EA/Messaging/Server.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
#include "checkerlib/vector_3.h"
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
  EditorVec3(const base& v) { x = v.x; y = v.y; z = v.z; }
  EditorVec3& operator=(const base& v) { x = v.x; y = v.y; z = v.z; return *this; }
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
bool IntersectRayPlane(const EditorVec3& origin, const EditorVec3& direction, const EditorPlane& plane, float& t);  // 0x0044e640

struct EditorVectorAllocator {
  uint32_t mData[2];
  void deallocate(void* p, uint32_t) {
    if (*(static_cast<const int*>(p) - 1))
      operator delete[](p);
  }
};

template <typename T>
class EditorVector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  EditorVectorAllocator mAllocator;
  EditorVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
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
};

template <typename T>
class EditorAutoRef {
 public:
  T* mpObject;
  EditorAutoRef() : mpObject(0) {}
  EditorAutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ~EditorAutoRef() { if (mpObject) mpObject->Release(); }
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
  PV(2) PV(3) PV(4) PV(5)
  virtual bool IsEnabled();  // +0x18
};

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
extern const float kSpinMax_01447a30 = 1.3962635f; // 0x01447a30
extern const float kSpinMin_01447a34 = 0.34906587f; // 0x01447a34

float __cdecl SmoothStep5(float value, float inMin, float inMax, float outMin, float outMax); // 0x009cdbe0
float __cdecl WrapAngle(float x, float period);                                                // 0x009b3c10
float* __cdecl Matrix33ToEuler(float* out, const float* m);                                    // 0x009cda70
extern "C" void* FUN_009d9ce0(void* a, void* b, void* c) throw(...);                            // 0x009d9ce0 (C spelling in SmallFunctions3.cpp)
float* __cdecl Matrix33ToEuler_009cda70(float* out, const float* m);                           // 0x009cda70
static __declspec(noinline) void BlendStyleWeights(float* dst, int n, const float* a, const float* b, float t);  // 0x009ce430
void  __cdecl RenormStyleWeights(float* e, int n);                                             // 0x009ce560

namespace nSPCreatureAnim {
float biasedSigmoid(float value, float inMin, float inMax, float outMin, float outMax, float exponent); // 0x009cdce0
float GetAnimationBlend(void* body);                                                                    // 0x009b33f0
static inline float clampf(float v, float lo, float hi)
{
    return v < lo ? lo : (v > hi ? hi : v);
}
}  // namespace nSPCreatureAnim

static __forceinline float Sqrt(float x) { return static_cast<float>(sqrt(static_cast<double>(x))); }
static __forceinline float Sin(float x) { return static_cast<float>(sin(static_cast<double>(x))); }
static __forceinline float Cos(float x) { return static_cast<float>(cos(static_cast<double>(x))); }
static __forceinline float Atan2(float y, float x) { return static_cast<float>(atan2(static_cast<double>(y), static_cast<double>(x))); }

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

static __declspec(noinline) void RotateQuatZ(Vec4f* o, float ang)  // 0x009ce010 helper
{
    float h = ang * 0.5f;
    float s = sinf(h), c = cosf(h);
    float x = o->x, y = o->y, z = o->z, w = o->w;
    o->x = x * c + w * s + y * 0.0f - z * 0.0f;
    o->y = y * c + w * 0.0f - x * s + z * 0.0f;
    o->z = z * c + w * 0.0f + x * 0.0f - y * s;
    o->w = w * c - x * 0.0f - y * 0.0f - z * s;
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

// The retail bulk-copy routine at 0x009ce790 lives in _at_009ce790.cpp under its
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

// ============================================================================
// Function definitions
// ============================================================================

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

// @ 0x005ae840
namespace SP {
cSPEditortLimbTry& cSPEditortLimbTry::operator=(const cSPEditortLimbTry& x)
{
  mLoc = x.mLoc;
  mBadness = x.mBadness;
  mDebugVals = x.mDebugVals;
  return *this;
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
      if (!IntersectRayPlane(origin, direction, EditorPlane(kSPEditorUpAxis, kSPEditorOrigin), t))
        return;
      EditorVec3 planePos = GetLimbPlanePosition(mBlock);
      float s = (planePos.z - origin.z) / direction.z;
      EditorVec3 hit = origin + direction * s;
      float x = hit.x;
      if (mBlock->mFlags.test(15) && usingSymmetry) {
        if (IntersectRayPlane(origin, direction, EditorPlane(kSPEditorRightAxis, kSPEditorOrigin), t)) {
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

    case 1:
    case 2:
    case 3: {
      // Single joint (knee, foot, hand...).
      EditorVec3 target;
      if (mModifiers & 0x20) {
        // Camera-facing plane through the block.
        EditorPlane plane(-direction, mBlock->mPosition);
        float t;
        if (IntersectRayPlane(origin, direction, plane, t))
          target = origin + direction * t;
        else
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
        if (IntersectRayPlane(origin, direction, EditorPlane(mLimbMissPlaneNormal, mLimbMissPlanePosition), t))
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
      if (clamped) {
        EditorVec3 delta = mManipulatingJoints[0]->mTargetPosition - oldTarget;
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
    if (fabsf(span) <= 1e-06f)
        return (outMin + outMax) * 0.5f;
    float norm = (value - inMin) / span;
    if (norm <= 0.0f)
        norm = 0.0f;
    else if (norm > 1.0f)
        norm = 1.0f;
    float biased;
    if (norm < 1e-06f) {
        biased = inMin;
    } else {
        biased = static_cast<float>(pow(static_cast<double>(norm), static_cast<double>(exponent))) * span + inMin;
    }
    return SmoothStep5(biased, inMin, inMax, outMin, outMax);
}
}  // namespace nSPCreatureAnim

// @ 0x009cddc0
static float SignWithEpsilon(float /*unused*/, float v)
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

// @ 0x009ce010
void __cdecl RotateFootQuatZ(Vec4f* q, float angle)
{
    float s = sinf(angle * 0.5f);
    float c = cosf(angle * 0.5f);
    float x = q->x, y = q->y, z = q->z, w = q->w;
    q->x = x * c + w * 0.0f - z * 0.0f + y * s;
    q->y = y * c + z * 0.0f + w * 0.0f - x * s;
    q->z = z * c - y * 0.0f + w * s + x * 0.0f;
    q->w = w * c - x * 0.0f - y * 0.0f - z * s;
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

// @ 0x009ce370
float* RetailDynamicsFoot::CalcDeltaRootRotation(float* out, RootAxisHolder** ptr, float a, float b, float c)
{
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    float* pf = &f9c;
    for (int i = 0; i < 3; ++i) {
        float f = pf[i];
        out[i] = WrapAngle(CalcAxisAngle(i, ptr, a, b, c) - f, kTwoPiFloat);
    }
    return out;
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

// @ 0x009ced30
void __cdecl PromoteFootHeap(RetailDynamicsFoot* base, int low, int index, RetailDynamicsFoot value)
{
    RetailDynamicsFoot key;
    int parent = (index - 1) >> 1;
    while (index > low) {
        RetailDynamicsFoot pv;
        value.CopyFrom(&key);
        base[parent].CopyFrom(&pv);
        if (pv.f_ac <= key.f_ac)
            break;
        base[index].CopyFrom(&base[parent]);
        index = parent;
        parent = (index - 1) >> 1;
    }
    base[index].CopyFrom(&value);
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
    Vec3f* pb = (Vec3f*)((char*)curve_64->mPosCurve.Sample(b, t) + 8);
    float rx = pb->x * g + s.x;
    float ry = pb->y * g + s.y;
    out->x = rx;
    float rz = pb->z * g + s.z;
    out->y = ry;
    out->z = rz;
    return out;
}
// @ 0x009ceec0
Vec4f* RetailDynamicsFoot::SampleBlendRot(Vec4f* out, float t)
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
    float t1 = sd_t1->leg_len_a(1.0f - f_c0, body->bidx, body->anim_group);
    RetailCreatureStatic* sd_t2 = creature->static_data;
    float t2 = sd_t2->leg_len_b(1.0f - f_c0, body->bidx, body->anim_group);

    float diff = body->f_434 * body->f_434 - t1;
    float half2 = 0.25f * static_cast<float>(sqrt(static_cast<double>(t2)));
    float val = (static_cast<float>(sqrt(static_cast<double>(M::mx(0.0f, diff)))) -
                 static_cast<float>(sqrt(static_cast<double>(t2)))) * cb * ca;
    val = val + val;
    f_ac = M::mx(half2, val);

    float p10b = f_c0 * kStepStretchScale + 1.0f;
    RetailCreatureStatic* sd_u1 = creature->static_data;
    float u1 = sd_u1->leg_len_c(1.0f - f_c0, body->bidx, body->anim_group);
    RetailCreatureStatic* sd_u2 = creature->static_data;
    float u2 = sd_u2->leg_len_d(1.0f - f_c0, body->bidx, body->anim_group);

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

    float blend = nSPCreatureAnim::GetAnimationBlend(bd);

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

// @ 0x009cfd40
void Host40::ApplyVelocity(float* dir, void* a3, float dt)
{
    VelocityNode* b = f4;
    if (b->f48 < dt) {
        dt = dt - b->f48;
        b->f4c = dt;
        float c = b->p04->c;
        float v[3];
        v[0] = dir[0] * c;
        v[1] = dir[1] * c;
        v[2] = dir[2] * c;
        b->Integrate(dt, v, a3);
    }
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
struct BP_s009cfd40 {
    char pad[0x350];
    float f350, f354, f358;     // +0x350
    char pad35c[0x434 - 0x35c];
    float f434;                 // +0x434
};
struct Inner70_s009cfd40 { char pad[0x70]; float c; };
struct TgtVec_s009cfd40 { char pad[0x10c]; float f10c, f110, f114; };
struct HostE {
    SA_s009cfd40* f0;           // +0x00
    BN_s009cfd40** f4;          // +0x04
    char pad08[0x18 - 0x08];
    float f18, f1c, f20;        // +0x18
    char pad24[0x28 - 0x24];
    float f28, f2c, f30;        // +0x28
    void FUN_009d0460(float* out, float dt);
};

// @ 0x009d0460
void HostE::FUN_009d0460(float* out, float dt)
{
    BN_s009cfd40** v = f4;
    BN_s009cfd40* a = v[0];
    BN_s009cfd40* b = v[1];
    SA_s009cfd40* a0 = f0;
    int offA = *(int*)((char*)a->fC8 + 0x2e4) + a->f58 * 700;
    int offB = *(int*)((char*)b->fC8 + 0x2e4) + b->f58 * 700;
    BP_s009cfd40* X = (BP_s009cfd40*)*(int*)(*(int*)(offA + 8));
    BP_s009cfd40* Y = (BP_s009cfd40*)*(int*)(*(int*)(offB + 8));
    float la = ((BP_s009cfd40*)*(int*)offA)->f434
             - sqrtf(X->f350 * X->f350 + X->f354 * X->f354 + X->f358 * X->f358);
    float lb = ((BP_s009cfd40*)*(int*)offB)->f434
             - sqrtf(Y->f350 * Y->f350 + Y->f354 * Y->f354 + Y->f358 * Y->f358);
    float ax = a->f0, ay = a->f4, az = a->f8;
    float dirx = b->f0 - ax;
    float diry = b->f4 - ay;
    float dirz = b->f8 - az;
    float d = sqrtf((diry * diry + dirz * dirz) + dirx * dirx);
    if (d != 0.0f) {
        float s = 1.0f / d;
        dirx *= s;
        diry *= s;
        dirz *= s;
    }
    float want = f28;
    if (d <= want)
        d = want - d;
    else
        d = d - want;
    float sinA, cosA;
    if (d <= kEpsilonSmall) {
        d = 0.0f;
        sinA = DAT_01485720;
        cosA = 0.0f;
    } else {
        float c = ((la * la - lb * lb) + d * d) / ((d * la) * 2.0f);
        if (c > kNegOneFloat) {
            if (c > DAT_01485720)
                c = DAT_01485720;
        } else {
            c = kNegOneFloat;
        }
        float t = DAT_01485720 - c * c;
        float z = 0.0f;
        float* pv = &z;
        if (0.0f <= t)
            pv = &t;
        cosA = c;
        sinA = sqrtf(*pv);
    }
    float off = sinA * la - f30;
    float s2 = f2c * f28 + cosA * la;
    float px = ax + dirx * s2;
    float py = ay + diry * s2;
    float pz = az + dirz * s2;
    float tgtx, tgty, tgtz, sc;
    if (a0->f88 <= kEpsilonSmall) {
        TgtVec_s009cfd40* q = (TgtVec_s009cfd40*)a0->q0_0;
        sc = ((Inner70_s009cfd40*)a0->p04)->c;
        tgtx = q->f10c * sc;
        tgty = q->f110 * sc;
        tgtz = q->f114;
    } else {
        sc = DAT_01485720 / a0->f88;
        tgtx = a0->f7c * sc;
        tgty = a0->f80 * sc;
        tgtz = a0->f84;
    }
    tgtz = tgtz * sc;
    float bx = tgtx - px, by = tgty - py, bz = tgtz - pz;
    float dot = bx * dirx + bz * dirz + by * diry;
    float nx = bx - dirx * dot;
    float nz = bz - dirz * dot;
    float ny = by - diry * dot;
    float r2 = (nz * nz + ny * ny) + nx * nx;
    float qx, qy, qz;
    if (off * off <= r2) {
        r2 = sqrtf(r2);
        if (r2 != 0.0f) {
            float s = 1.0f / r2;
            nx *= s; nz *= s; ny *= s;
        }
        qx = nx * off + px;
        qy = ny * off + py;
        qz = nz * off + pz;
    } else {
        r2 = off * off - nx * nx - ny * ny;
        float z = 0.0f;
        float* pv = &r2;
        if (r2 <= 0.0f)
            pv = &z;
        qx = nx + px;
        qy = ny + py;
        qz = sqrtf(*pv) + pz;
    }
    float amp = SmoothStep5(dt, 0.0f, 2.5f, 0.0f, DAT_01485720);
    float u = (dt - 2.5f) / (10.0f - 2.5f);
    if (u < 0.0f) u = 0.0f;
    else if (u > DAT_01485720) u = DAT_01485720;
    float t2 = Bias(u, -2.0f);
    float w = SmoothStep5(t2, 0.0f, DAT_01485720, DAT_01485720, 0.5f) * amp;
    float k = 0.8f;
    float c2 = DAT_01485720 - k;
    f18 = f18 * k + ((qx - tgtx) * w) * c2;
    f1c = f1c * k + ((qy - tgty) * w) * c2;
    f20 = f20 * k + ((qz - tgtz) * w) * c2;
    out[0] = f18;
    out[1] = f1c;
    out[2] = f20;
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

// @ 0x009d24c0
void GaitStyleBlender::BuildStops(int n, void* a2, void* a3, void* a4, int32_t* a5)
{
    if (n > 1) {
        float w[4];
        float t = static_cast<float>(5u - static_cast<unsigned int>(*a5)) * 0.2f;
        if (*a5 != 0)
            *a5 = *a5 - 1;
        BlendStyleWeights(w, n, static_cast<const float*>(a3), static_cast<const float*>(a2), t);
        RenormStyleWeights(w, n);
        uint8_t* base = static_cast<uint8_t*>(a4) + 8;
        BeginGradient(base);
        for (int i = 0; i < n; ++i) {
            float v = w[i];
            if (1e-6f <= fabsf(v))
                AddStop(v, base + i * 0xb4);
        }
        EndGradient(base);
    } else {
        SetupFrom(static_cast<Src*>(a4));
    }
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
    promote_heap(first, topPosition, position, value, compare);
}

// @ 0x009d4230
void pop_heap(RetailDynamicsFoot* first, RetailDynamicsFoot* last, SAGreater compare)
{
    const RetailDynamicsFoot tempBottom(*(last - 1));
    *(last - 1) = *first;
    adjust_heap(first, 0, static_cast<int>(last - first - 1), 0, tempBottom, compare);
}

// @ 0x009d42b0
void RetailDynamicsFoot::UpdateFootOffset(RetailGaitParams* p)
{
    if (gEnableCurveGait == 0 || curve_64 == 0 || curve_68 == 0)
        ff8 = cosf((1.0f - p->f_88) * 1.5707964f);
    else
        ff8 = 0.0f;

    float half = ff8 * -0.5f;
    float t    = phase;
    off.z = t * (p->f_b0 * half);
    off.x = t * (p->f_a8 * half);
    off.y = t * (p->f_ac * half);
    ffc = 1.0f;
    fec = (p->f_b4 * t) * -0.5f;

    if (gEnableCurveGait == 0 || curve_64 == 0 || curve_68 == 0) {
        vel_pos[0] = 0.0f;
        vel_pos[1] = 0.0f;
        vel_pos[2] = 0.0f;
        return;
    }

    float restY = rest_angle[1];
    float restZ = rest_angle[2];
    Vec4f out;
    SampleBlendPos(&out, 0.0f);

    float ext = creature->WalkExtent()->GetMaxExtent();
    float e = CalcBendBlendFactor(p, ext);
    ff4   = e;
    restZ = e * out.z + restZ;

    float f15 = p->f_f8;
    float s   = 1.0f;
    if (gEnableGaitBend != 0) {
        float r = SmoothStep5(ext, 0.0f, kHermiteRange, 0.0f, 1.0f);
        s = 1.0f - r * f_c0;
    }

    float x  = rest_angle[0];
    float sg = (x < 1e-06f) ? -1.0f : ((x > 1e-06f) ? 1.0f : 0.0f);
    float xa = ((x - f15) * p->f_84) * s + f15;
    xa = (sg * e * out.x) + xa;

    if (creature->mFootSpan.Count() == 2) {
        RetailBodyStatic* body = &creature->static_data->bodies_begin[index];
        float B   = body->f13c;
        float A   = body->f138;
        float fv2 = fabsf(rest_angle[0]) - A;
        if (fv2 > 1e-06f && B / fv2 <= 1.0f) {
            float r = LengthSqVec3(&d.x);
            if (DAT_01551258 < r) {
                float sg2 = SignWithEpsilon(fv2, rest_angle[0]);
                float bf  = d.x;
                if (fv2 > 1e-06f)
                    bf = (bf / fv2) * sg2;
                if (bf <= -1.0f)
                    bf = -1.0f;
                else if (bf > 1.0f)
                    bf = 1.0f;
                restY = restY - ((bf * kBendBlendScale) * (fabsf(d.x) / sqrtf(r))) * B;
            }
        }
    }

    float X  = d.x * out.y + xa;
    float Y  = d.y * out.y + restY;
    float Z  = d.z * out.y + restZ;
    float sn = sinf(fec);
    float cs = cosf(fec);
    vel_pos[0] = pos[0] - (cs * X - sn * Y);
    vel_pos[1] = pos[1] - (cs * Y + sn * X);
    vel_pos[2] = pos[2] - Z;
}

// @ 0x009d46d0
void RetailDynamicsFoot::UpdateOrbit(RetailGaitParams* p)
{
    if (gEnableCurveGait && curve_64 && curve_68) {
        Vec3f out;
        SampleBlendPos(&out, (1.0f - phase) * kCurveTimeScale);
        float s = 0.0f;
        float c = 0.0f;
        float* v = vel_pos;
        float ox = out.x;
        float oy = out.y - kNegOneFloat;
        float oz = out.z;
        float dx = d.x;
        _ReadWriteBarrier();
        float ex = dx * ox;
        float dy = d.y;
        vel_pos[1] = dy * oy;
        v[2] = d.z * oz;
        v[0] = ex;
        float ey = dy * oy;
        s = static_cast<float>(sin(static_cast<double>(fec)));
        c = static_cast<float>(cos(static_cast<double>(fec)));
        Vec3f r;
        r.x = ex * c + ey * s;
        r.y = ey * c - ex * s;
        r.z = v[2];
        vel_pos[0] = r.x;
        v[1] = r.y;
        vel_pos[2] = r.z;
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

    float* pf88_2 = &p->f_88;
    float*& rpf88_2 = pf88_2;
    float f88_c = *rpf88_2;
    float zLift = static_cast<float>((radius / (1.0f - cos(static_cast<double>(f88_c * kHalfPi_01447a08)))) * lift);

    swerve = p->f_98 * lift + swerve;
    float scale = 0.0f;
    float vx = d.x * swerve;
    float vy = d.y * swerve;
    float vz = d.z * swerve;
    float tx, ty, tz;
    if ((reinterpret_cast<size_t>(p) & 0x100) != 0) {
        tx = vx; ty = vy; tz = vz;
    } else {
        tx = vx; ty = vy; tz = vz;
    }
    scale = (1.0f / (phu - phl)) * p->f_a4;
    fb4.x = tx * scale;
    fb4.y = ty * scale;
    fb4.z = (tz + zLift) * scale;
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
        if (creature->mFootSpan.Count() == 2) {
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
        float v = fec;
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
        if (creature->mFootSpan.Count() == 2) {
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
                                    Vec3f drive)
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

// @ 0x009d5600
void RetailDynamicsFoot::UpdateSwingOrient(RetailGaitParams* p, float a)
{
    Vec4f* curOrient = &orient;
    *curOrient = orient2;

    if (creature->static_data->mDisableFlag != 0)
        return;
    RetailBodyStatic* body = creature->bodies[index].static_data;
    if (body->Caps()->IsInTable(0x74667370, 0))
        return;

    float velZ = creature->f160c;
    float velX = creature->f1604;
    float velY = creature->f1608;
    float angVel = creature->f161c;

    float localX = velX - rest_angle[1] * angVel;
    float localY = rest_angle[0] * angVel + velY;
    float localZ = velZ;

    float qx = orient2.x, qy = orient2.y, qz = orient2.z, qw = orient2.w;
    float axisX = (qz * qy + qw * qx) * kTwoFloat;
    float axisY = DAT_01485720 - (qz * qz + qx * qx) * kTwoFloat;
    float axisZ = (qy * qx - qz * qw) * kTwoFloat;
    float dot = (-axisX * localZ + -axisY * localY) + -axisZ * localX;

    if (dot < kZeroFloat)
        a = DAT_01485720 - a;

    if (gEnableCurveGait != 0 && curve_64 != 0 && curve_68 != 0) {
        Vec4f rotOut;
        SampleBlendRot(&rotOut, (DAT_01485720 - phase) * kCurveTimeScale * a);

        RotateQuatZ(curOrient, SignThreshold(rest_angle[0]) * localZ + ff0);

        float t;
        if (kEnableFootRoll != 0) {
            float den = localY * localY + localX * localX;
            float f10 = (den <= kEpsilonSmall) ? kZeroFloat : (dot / den) * dot;
            t = (p->f_dc * rotOut.x) * f10;
        } else {
            t = kZeroFloat;
        }

        Vec4f qb, out, *r;
        qb.x = sinf(t * kHalfFloat);
        qb.y = kZeroFloat;
        qb.z = kZeroFloat;
        qb.w = cosf(t * kHalfFloat);
        r = (Vec4f*)FUN_0099c0b0((float*)&out, (float const*)curOrient, (float const*)&qb);
        *curOrient = *r;

        if (kEnableFootRoll != 0)
            SetBendAngle(p, a, t);

        float s2 = SignThreshold(rest_angle[0]);
        float ang = (s2 * localY) * kHalfFloat;
        Vec4f qb2;
        qb2.x = kZeroFloat;
        qb2.y = sinf(ang);
        qb2.z = kZeroFloat;
        qb2.w = cosf(ang);
        r = (Vec4f*)FUN_0099c0b0((float*)&out, (float const*)curOrient, (float const*)&qb2);
        *curOrient = *r;
        return;
    }

    RotateQuatZ(curOrient, ff0);

    float t;
    if (kEnableFootRoll != 0) {
        float den = localY * localY + localX * localX;
        float f10 = (den <= kEpsilonSmall) ? kZeroFloat : (dot / den) * dot;
        t = ((((a - p->f_6c) * (a - DAT_01485720)) * p->f_dc) * p->f_68) * f10 * a;
    } else {
        t = kZeroFloat;
    }

    float qx1 = curOrient->x, qy1 = curOrient->y, qz1 = curOrient->z, qw1 = curOrient->w;
    float sn = sinf(t * kHalfFloat);
    float cs = cosf(t * kHalfFloat);
    curOrient->x = ((qx1 * cs + qw1 * sn) - qz1 * 0.0f) + qy1 * 0.0f;
    curOrient->y = ((qy1 * cs + qw1 * 0.0f) - qx1 * sn) + qz1 * 0.0f;
    curOrient->z = ((qz1 * cs + qw1 * 0.0f) + qx1 * 0.0f) - qy1 * sn;
    curOrient->w = ((qw1 * cs - qx1 * 0.0f) - qy1 * 0.0f) - qz1 * sn;

    if (kEnableFootRoll != 0)
        SetBendAngle(p, a, t);
}

// @ 0x009d5b50
void RetailDynamicsFoot::UpdateStanceOrient(RetailGaitParams* p, float a)
{
    Vec4f* curOrient = &orient;
    *curOrient = orient2;

    if (creature->static_data->mDisableFlag != 0)
        return;
    RetailBodyStatic* body = creature->bodies[index].static_data;
    if (body->Caps()->IsInTable(0x74667370, 0))
        return;

    if (gEnableCurveGait == 0 || curve_64 == 0 || curve_68 == 0) {
        RotateQuatZ(curOrient, ff0);
        return;
    }

    float velZ = creature->f160c;
    float velX = creature->f1604;
    float velY = creature->f1608;
    float angVel = creature->f161c;

    float localX = velX - rest_angle[1] * angVel;
    float localY = rest_angle[0] * angVel + velY;
    float localZ = velZ;

    float qx = orient2.x, qy = orient2.y, qz = orient2.z, qw = orient2.w;
    float axisX = (qz * qy + qw * qx) * kTwoFloat;
    float axisY = DAT_01485720 - (qz * qz + qx * qx) * kTwoFloat;
    float axisZ = (qy * qx - qz * qw) * kTwoFloat;
    float dot = (-axisX * localZ + -axisY * localY) + -axisZ * localX;

    float a2 = a;
    if (dot < kZeroFloat)
        a2 = DAT_01485720 - a;

    Vec4f rotOut;
    SampleBlendRot(&rotOut, (DAT_01485720 - (DAT_01485720 - a2) * phase) * kCurveTimeScale);

    RotateQuatZ(curOrient, SignThreshold(rest_angle[0]) * localZ + ff0);

    float t;
    if (kEnableFootRoll != 0) {
        float den = localY * localY + localX * localX;
        float f10 = (den <= kEpsilonSmall) ? kZeroFloat : (dot / den) * dot;
        t = (p->f_dc * rotOut.x) * f10;
    } else {
        t = kZeroFloat;
    }

    Vec4f qb, out, *r;
    qb.x = sinf(t * kHalfFloat);
    qb.y = kZeroFloat;
    qb.z = kZeroFloat;
    qb.w = cosf(t * kHalfFloat);
    r = (Vec4f*)FUN_0099c0b0((float*)&out, (float const*)curOrient, (float const*)&qb);
    *curOrient = *r;

    if (kEnableFootRoll != 0)
        SetBendAngle(p, a2, t);

    float ang = (SignThreshold(rest_angle[0]) * localY) * kHalfFloat;
    Vec4f qb2;
    qb2.x = kZeroFloat;
    qb2.y = sinf(ang);
    qb2.z = kZeroFloat;
    qb2.w = cosf(ang);
    r = (Vec4f*)FUN_0099c0b0((float*)&out, (float const*)curOrient, (float const*)&qb2);
    *curOrient = *r;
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
    char  pad00[0x8c];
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
    void  m63e0(void* param2);                    // 0x009d63e0
    float m65f0(float dt, void* e);               // 0x009d65f0
    void  m6700(float dt);                        // 0x009d6700
};

// off-slice helpers used by the byte-exact sort instantiations below.
SA*  __cdecl FUN_009ceb50(SA* a, SA* b, SA* c, LessFac c1, LessFac c2);   // 0x009ceb50
SA*  __cdecl FUN_009cec70(SA* first, SA* last, SA* dst);                  // 0x009cec70
SA*  __cdecl FUN_009cecf0(SA* first, SA* last, SA* dstEnd);               // 0x009cecf0
int  __cdecl FUN_009d40c0(SA* first, int hole, int len, int top, SA value, LessFac cmp); // 0x009d40c0
void __cdecl FUN_009d6b50(SA* first, SA* last, LessFac cmp);              // 0x009d6b50
void __cdecl FUN_011e0744(void* dst, const void* src, unsigned n);       // 0x011e0744
void __cdecl EastlFree(void* p);                                          // 0x00f47380

// @ 0x009d6700
void Anim::m6700(float dt)
{
    int n = (int)((p14 - p10) / 0x104);
    if (n != 0) {
        char* p = p10;
        for (int i = 0; i < n; ++i, p += 0x104) {
            Elem104* e = (Elem104*)p;
            e->fdc = m65f0(dt, e);
            e->fa0 = e->fa4 * dt;
            float q = (float)pow(0.1, (double)(dt / f74));
            e->f8c = (float)sin((double)e->f8c * 1.5707964);
            e->f90 = e->fd4 * (1.0f - q) + e->f90 * q;
            e->f94 = e->fd8 * (1.0f - q) + e->f94 * q;
        }
    }

    int m = (int)((p28 - p24) / 0x108);
    if (m != 0) {
        char* s = p24;
        for (int i = 0; i < m; ++i, s += 0x108) {
            SA* sa = (SA*)s;
            char* e = p10 + sa->iC4 * 0x104;
            float f = (*(float*)(e + 0x8c) * sa->f78) * 0.5f;
            sa->f100 = f;
            sa->f104 = DAT_01485720 - f;
            sa->FUN_009cf240(*(float*)(e + 0x9c));
            char* obj = *(char**)(sa->iC8);
            char* g = *(char**)(obj + 0x2e4) + sa->i58 * 0x2bc;
            if (*(float*)(g + 0x4c) > 0.0f) {
                sa->FUN_009d5f10(e, f64, f4c, f50, f54);
            } else {
                float d = *(float*)(obj + 0x70);
                if (!(d > 1e-6f))
                    d = 1e-6f;
                float inv = DAT_01485720 / d;
                sa->f00 = inv * *(float*)(g + 0x7c);
                sa->f04 = *(float*)(g + 0x80) * inv;
                sa->f08 = *(float*)(g + 0x84) * inv;
                sa->f24 = *(float*)(g + 0x8c);
                sa->f28 = *(float*)(g + 0x90);
                sa->f2c = *(float*)(g + 0x94);
                sa->f30 = *(float*)(g + 0x98);
            }
        }
    }

    if (n != 0) {
        char* p = p10;
        for (int i = 0; i < n; ++i, p += 0x104) {
            Elem104* e = (Elem104*)p;
            float v = e->fa0 + e->f9c;
            e->f9c = v - (float)floor((double)v);
        }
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

// @ 0x009d7000
void VecSA::DoInsertValue(SA* pos, const SA& v)
{
    if (e != c) {
        const SA* pv = &v;
        if (pv >= pos && pv < e)
            ++pv;
        if (e)
            e->FUN_009ce790(e - 1);
        FUN_009cecf0(pos, e - 1, e);
        pos->FUN_009ce790((SA*)pv);
        ++e;
    } else {
        int cnt = (int)(e - b);
        int n = cnt != 0 ? 2 * cnt : 1;
        SA* nb;
        if (n != 0)
            nb = (SA*)operator new((unsigned)(n * 0x108), "Anim/gait/untagged", 0, 0,
                                   "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        else
            nb = 0;
        SA* r = FUN_009cec70(b, pos, nb);
        if (r)
            r->FUN_009ce790((SA*)&v);
        r = FUN_009cec70(pos, e, r + 1);
        if (b && ((int*)b)[-1])
            EastlFree(b);
        b = nb;
        e = r;
        c = nb + n;
    }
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

// @ 0x009d7b20
void __cdecl SortElems(TElem* first, TElem* last, CmpObj cmp)
{
    if (first != last) {
        IntroLoop(first, last, 2 * SortLog2(last - first), cmp);
        if ((last - first) > 28) {
            InsertionSort(first, first + 28, cmp);
            UnguardedInsertionSort(first + 28, last, cmp);
        } else {
            InsertionSort(first, last, cmp);
        }
    }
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
        vec.DoInsertValue(pe, t);
    }
    return idx;
}

// @ 0x009db1d0
void GaitAnim::A1d0()
{
    PhaseVec* v = &mPhaseGroups;
    GaitPhaseElem* begin = v->mpBegin;
    GaitPhaseElem* end = v->mpEnd;
    GaitPhaseElem* r = (GaitPhaseElem*)FUN_009d9ce0(end, end, begin);
    v->DoDestroyValues(r, v->mpEnd);
    v->mpEnd -= (end - begin);

    GaitFootEntry* b2 = mFeet.mpBegin;
    GaitFootEntry* e2 = mFeet.mpEnd;
    CopyGaitFootRange(e2, e2, b2);
    GaitFootEntry* volatile& feetEnd = mFeet.mpEnd;
    feetEnd = feetEnd - (e2 - b2);

    GaitWaypointEntry* volatile& wpBegin = mWaypoints.mpBegin;
    GaitWaypointEntry* b3 = wpBegin;
    GaitWaypointEntry* e3 = mWaypoints.mpEnd;
    CopyGaitWaypointRange(e3, e3, b3);
    mWaypoints.mpEnd -= (e3 - b3);
}

// @ 0x009db4d0
void GaitAnim::A4d0(float f)
{
    SortGaitFeet(mFeet.mpBegin, mFeet.mpEnd, GaitFootCmp());
    GaitPhaseElem* e = A330();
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
            sv->DoInsertValue(p, val);
        }
    }
    GaitPhaseElem* x = FindPhaseAboveThreshold(f);
    while (x != 0) {
        u32 v = x->GetFootMask();
        A3f0(x, static_cast<int>(v));
        x = FindPhaseAboveThreshold(f);
    }
}

// globals this file uses, with the values the game starts with
float kNegOneFloat = -1.0f;  // 0x013eb1bc
float kZeroFloat = 0.0f;  // 0x01485378
