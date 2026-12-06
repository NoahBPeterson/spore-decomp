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
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
#include "checkerlib/vector_3.h"
#include "rw/math/fpu/VectorTemplates.h"

using checkerlib::vector_3;

extern "C" void EASTL_allocator_deallocate(void* p);                    // 0x00f47380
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

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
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
  EditorMatrix3& Assign(const EditorMatrix3& other);  // 0x0041cb40
};

struct EditorBoundingBox {
  EditorVec3 mMin;
  EditorVec3 mMax;
};

struct EditorBitset54 {
  uint32_t mWord[2];
  bool test(unsigned int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};

extern EditorVec3 kSPEditorOrigin;       // 0x015e920c
extern EditorVec3 kSPEditorUpAxis;       // 0x015e9308
extern EditorVec3 kSPEditorRightAxis;    // 0x015e9330
extern EditorVec3 kSPEditorForwardAxis;  // 0x015e9384
bool IntersectRayPlane(const EditorVec3& origin, const EditorVec3& direction, const EditorPlane& plane, float& t);  // 0x0044e640

struct EditorVectorAllocator {
  uint32_t mData[2];
  void deallocate(void* p, uint32_t) {
    if (*(static_cast<const int*>(p) - 1))
      EASTL_allocator_deallocate(p);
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
      mAllocator.deallocate(mpBegin, static_cast<uint32_t>(mpCapacity - mpBegin));
  }
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
  int size() const { return static_cast<int>(mpEnd - mpBegin); }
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
      mAllocator.deallocate(mpBegin, static_cast<uint32_t>(mpCapacity - mpBegin));
  }
  T* erase(T* first, T* last) {
    size_t bytes = static_cast<size_t>(static_cast<const char*>(static_cast<const void*>(mpEnd)) -
                                       static_cast<const char*>(static_cast<const void*>(last)));
    memmove(first, last, bytes);
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
  int size() const { return static_cast<int>(mpEnd - mpBegin); }
  unsigned int usize() const { return static_cast<unsigned int>(mpEnd - mpBegin); }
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

class EditorViewer {
 public:
  bool GetWorldRayFromScreenCoords(float x, float y, EditorVec3& origin, EditorVec3& direction);         // 0x007c4730
  void GetCameraLocationInfo(EditorVec3& position, EditorVec3& direction, int a, int b);                 // 0x007c3d30
};

class EditorApp {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
  virtual EditorViewer* GetViewer();  // +0x58
};

EditorApp* App();  // 0x0067dd10

class cMessageServer {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void PostMessage(uint32_t id, int a, int b);  // +0x14
};

cMessageServer* MessageServer();  // 0x0067dcc0

class EditorBlock;

class cEditorStateObject {
 public:
  void SetBool(uint32_t id, bool value);            // 0x0045b110
  void SetBlock(uint32_t id, EditorBlock* block);   // 0x0045b080
};

cEditorStateObject* GetEditorStateObject();  // 0x00401050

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
  void CopyFrom(EditorLimbJoint* joint);          // 0x00487290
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
  void Clear();                                                          // 0x00488980
  void Rebuild();                                                        // 0x0048a4c0
  void Finalize();                                                       // 0x00488a50
  EditorBlock* GetRootBlock();                                           // 0x007f99a0
  BlockRefVector* GetBlocks();                                           // 0x00402ab0
  EditorBlock* GetEndBlock();                                            // 0x0048c700
  void GetJoints(JointVector& joints);                                   // 0x0048b1e0
  EditorLimbJoint* GetJoint(EditorBlock* block);                         // 0x0048b2c0
  float GetMinHeight();                                                  // 0x0048bca0
  void Attach(EditorBlock* block);                                       // 0x0048a560
  void SetHighlighting(bool b);                                          // 0x004890e0
  bool ClampJoints(JointVector* joints);                                 // 0x0048ae60
  void ResolveJoints(JointVector* joints);                               // 0x0048af00
  bool CheckJoints(JointVector* joints);                                 // 0x0048b080
  void MoveJoint(EditorLimbJoint* joint, EditorVec3 pos);                // 0x0048a650
  void UpdatePositions();                                                // 0x0048b1c0
  bool UpdateAllLengths(bool b);                                         // 0x0048bf40
  void RefreshTargets(JointVector* joints, bool symmetric);              // 0x00489710
  void RefreshBlockTargets(EditorBlock* block, bool symmetric);          // 0x004897b0
  void SetFeetTargets(bool b);                                           // 0x0048bae0
  void SetHandsTargets(bool b);                                          // 0x0048bbb0
  void UpdateFeetTargets();                                              // 0x0048bdd0
  void UpdateBlocks();                                                   // 0x00489cd0
  void UpdateAnimation(int a, int b);                                    // 0x0048ae30
  void SolveJoint(EditorLimbJoint* joint, EditorLimbJoint* end);         // 0x00488fe0
  void ResetJoints(bool b);                                              // 0x00488d00
  int GetFootCount();                                                    // 0x00488a20
  void Settle(EditorBlock* block);                                       // 0x00488e80
};

class EditorAnimatedEventInfo {
 public:
  EditorAnimatedEventInfo();
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  void MessagePost(uint32_t id, EditorBlock* block, EditorModel* model, int a, int b, float c, int d, int e, float f);  // 0x0059d840
  uint8_t mBody[0x30 - 4];
};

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
  void clear();  // 0x005af1c0
};

namespace EditorUtils {
void SetSymmetricBlocksUIState(EditorBlock* block, int a, int b);  // 0x004a7f30
void DeleteInvalidBlocks(EditorBlock* block, BlockRefVector* blocks);
EditorBlock* GetFirstFootBlock(EditorBlock* block);                // 0x004a9840
}

void SetPileState(EditorBlock* block, BlockRefVector* pile);                               // 0x004961d0
void SetPileStateSymmetric(EditorBlock* block, BlockRefVector* pile);                      // 0x004a8860
void UpdateSkin(EditorModel* model, cSPEditorSkinManager* skin);                           // 0x004a6ca0
void UpdateSkin(EditorBlock* block, BlockRefVector* blocks, bool stacking,
                cSPEditorSkinManager* skin, int a, int b, int c, int d);                   // 0x004a6d20
void RefreshBlock(EditorBlock* block);                                                     // 0x0049cfd0
void ClearHighlights(JointVector* joints);                                                 // 0x0049cb90
EditorVec3 MirrorPosition(const EditorVec3& v);                                            // 0x004a8f40
void BuildHighlights(EditorBlock* root, HighlightVector* out, bool b);                     // 0x0049c8f0
void RefreshHighlights(HighlightVector* v);                                                // 0x0049ce40
EditorVec3 GetLimbPlanePosition(EditorBlock* block);                                       // 0x004a06c0
bool SignChanged(int oldSign, int newSign, bool b);                                        // 0x004a7ea0
void PlayEditorSound(uint32_t id);                                                         // 0x004a88d0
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
        PlayEditorSound(0x11156337);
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

SP::cSPEditorHighlight* CopyHighlightRange(SP::cSPEditorHighlight* first, SP::cSPEditorHighlight* last,
                                           SP::cSPEditorHighlight* destination);  // 0x005ae5d0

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

extern float kEpsilonSmall;         // 0x014479b0 (1e-06f)
extern float kOneFloat;             // 0x01485720 (1.0f)
extern float kZeroFloat;            // 0x01485378 (0.0f)
extern float kNegOneFloat;          // 0x013eb1bc (-1.0f)
extern float kHalfFloat;            // 0x01471064 (0.5f)
extern float kTwoFloat;             // 0x01470f1c (2.0f)
extern int   kEnableFootRoll;       // 0x015509e0 (1)
extern float kMinRestY;             // 0x01551474 (0.15f)
extern float kPiFloat;              // 0x014479a4 (pi)
extern float kTwoPiFloat;           // 0x0155145c (2*pi)
extern float kHalfPiFloat;          // 0x01551458 (pi/2)
extern float kHalfPi_01447a08;      // 0x01447a08 (pi/2)
extern float kCurveTimeScale;       // 0x0155125c (100.0f)
extern int   gEnableCurveGait;      // 0x015515dc (gait curve toggle)
extern float kStancePhaseThresh;    // 0x0155147c
extern float kStanceDistScale;      // 0x01551478
extern float kSigmoidStretch;       // 0x01551470
extern float kStepStretchScale;     // 0x01551480
extern float kLimbRatioThresh;      // 0x01551484
extern float kLimbScaleMin;         // 0x01551488
extern float kLimbScaleMax;         // 0x0155148c
extern float kDeltaZScale;          // 0x01551490
extern float kDeltaZMax;            // 0x01551494
extern float kDeltaZWeightScale;    // 0x01551498
extern float kDeltaZAmplitude;      // 0x0155149c
extern float kLimbRatioGain;        // 0x01550a10
extern float kDeltaZMin;            // 0x0166c67c
extern double kCurveBiasExponent;   // 0x0166c7d0
extern u8    gEnableLimbScaleA;     // 0x01551254
extern u8    gEnableLimbScaleB;     // 0x01551255
extern u8    gEnableGaitBend;       // 0x01551256
extern float kMinSqLength;          // 0x01551258 (1e-12)
extern float kBendBlendScale;       // 0x01551508
extern float kHermiteRange;         // 0x0155150c
extern float kLateralScaleB;        // 0x01551510 (1.2)
extern float kDampRangeB;           // 0x01551514 (2.5)
extern float kLateralScaleA;        // 0x01551518 (1.2)
extern float kDampRangeA;           // 0x0155151c (2.5)
extern float kExtentScale;          // 0x015514e0 (1.0)
extern char  gForceFullDamping;     // 0x0166c6b0
extern char  gFreezeSpin;           // 0x0166c6b1
extern float kLargePos;             // 0x014479b4 (1000000.0f)
extern float kLargeNeg;             // 0x013ef654 (-1000000.0f)
extern float kBlendFilterAlpha;     // 0x015514a0 (0.8f)
extern float kHalfScale;            // 0x015514a4 (0.5f)
extern float kTurnReduction;        // 0x015514a8 (0.9f)
extern const float kSpinMax_01447a30; // 0x01447a30
extern const float kSpinMin_01447a34; // 0x01447a34

float __cdecl SmoothStep5(float value, float inMin, float inMax, float outMin, float outMax); // 0x009cdbe0
float __cdecl WrapAngle(float x, float period);                                                // 0x009b3c10
void  __cdecl QuatSlerp(float* out, const float* a, const float* b, float w);                  // 0x0099cc70
float* __cdecl Matrix33ToEuler(float* out, const float* m);                                    // 0x009cda70
Vec4f* __cdecl QuatMul(Vec4f* out, const Vec4f* a, const Vec4f* b);                            // 0x0099c0b0
float __cdecl LengthSqVec3(const float* v);                                                    // 0x009a49b0
float __cdecl LengthSqVec3Ptr(const Vec3f* v);                                                 // 0x009a49b0
void  __cdecl BlendStyleWeights(float* dst, int n, const float* a, const float* b, float t);   // 0x009ce430
void  __cdecl BlendStyleWeightsShort(float* out, int32_t n);                                   // 0x009ce430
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

static __declspec(noinline) float Bias(float a, float b)  // 0x009cdb20
{
    float r;
    if (fabs(b) < 1.0f) {
        r = (a * b - b + 1.0f) * a;
    } else if (0.0f > b) {
        r = static_cast<float>(1.0 - pow(static_cast<double>(1.0f - a), pow(2.0, static_cast<double>(-b))));
    } else {
        r = static_cast<float>(pow(static_cast<double>(a), pow(2.0, static_cast<double>(b))));
    }
    if (!(r > 0.0f)) return 0.0f;
    if (r > 1.0f) return 1.0f;
    return r;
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
        return kOneFloat;
    }
    return kNegOneFloat;
}

// Curve evaluation structures (+0x04 pos, +0x18 rot, +0x2c bend key)
struct CurveOut {
    float v0, v1, v2, v3, v4, v5, v6;
};

struct CurveSamplePos {
    void* Sample(void* out, float t);  // 0x009dcc50
};

struct CurveSampleRot {
    void* Sample(void* out, float t);  // 0x009dd0c0
};

struct CurveSampleBend {
    CurveOut* Eval(CurveOut* out, float t);  // 0x009dcc50
};

struct RetailCurveSet {
    uint32_t        mHeader;        // +0x00
    CurveSamplePos  mPosCurve;      // +0x04
    uint8_t         mMid[0x14 - 1]; // +0x05..+0x17
    CurveSampleRot  mRotCurve;      // +0x18
    uint8_t         mMid2[0x14 - 1];// +0x19..+0x2b
    CurveSampleBend mBendCurve;     // +0x2c
};

struct CapTable {
    bool IsInTable(u32 key, u8 def);  // 0x009b3050
};

struct RetailBodyStatic {             // retail size 0x468
    uint8_t  mNameAndIds[0x10c];      // +0x000
    float    rest_cx, rest_cy, rest_cz; // +0x10c
    float    q_118, q_11c, q_120, q_124; // +0x118
    uint8_t  mMid128[0x10];           // +0x128
    float    f138;                    // +0x138
    float    f13c;                    // +0x13c
    uint8_t  mMid140[0x10];           // +0x140
    uint32_t mCapHeader;              // +0x150 (CapTable starts here)
    u8       flags_154;               // +0x154
    uint8_t  mMid155[0x1f8 - 0x155];  // +0x155
    int      bidx;                    // +0x1f8
    uint8_t  mMid1fc[0x430 - 0x1fc];  // +0x1fc
    int      anim_group;              // +0x430
    float    f_434;                   // +0x434
    float    f_438;                   // +0x438
    float    f_43c;                   // +0x43c
    uint8_t  mTail440[0x468 - 0x440]; // +0x440

    CapTable* Caps() { return static_cast<CapTable*>(static_cast<void*>(&mCapHeader)); }
};

struct RetailBodyInstance {           // retail size 0x2bc
    RetailBodyStatic* static_data;    // +0x00
    uint8_t  mMid04[0x78];            // +0x04
    float    rest_x, rest_y, rest_z;  // +0x7c
    uint8_t  mTail88[0x2bc - 0x88];   // +0x88
};

struct RetailCreatureStatic {
    uint8_t           mHead[0x384];   // +0x000
    RetailBodyStatic* bodies_begin;   // +0x384
    uint8_t           mMid388[0x3f5 - 0x388];
    u8                mDisableFlag;   // +0x3f5

    float leg_len_a(float w, int bidx, int grp);   // 0x009b5080
    float leg_len_b(float w, int bidx, int grp);   // 0x009b51c0
    float leg_len_c(float w, int bidx, int grp);   // 0x009b5100
    float leg_len_d(float w, int bidx, int grp);   // 0x009b5180
};

struct ExtentSrc {
    uint8_t mPad[0x4c];
    float f4c, f50, f54;   // +0x4c..+0x54
    uint8_t mPad58[0x64 - 0x58];
    float f64;             // +0x64
    float GetMaxExtent();  // 0x009d3530
    inline float GetMaxExtentInline() const {
        float a = static_cast<float>(fabs(static_cast<double>(f64))) * kExtentScale;
        float b = static_cast<float>(sqrt(static_cast<double>(f4c * f4c + f50 * f50 + f54 * f54)));
        return MaxRef(b, a);
    }
};

struct FootSpan {
    char* b;
    char* e;
    int Count() const { return static_cast<int>(e - b) / 0x108; }
};

struct RetailCreatureInstance {
    RetailCreatureStatic* static_data;       // +0x000
    uint8_t               mHead04[0x2e0];    // +0x004
    RetailBodyInstance*   bodies;            // +0x2e4
    uint8_t               mMid2e8[0x15b8 - 0x2e8];
    int                   f_15b8;            // +0x15b8 (also ExtentSrc base)
    int                   f_15bc;            // +0x15bc
    uint8_t               mMid15c0[0x15dc - 0x15c0];
    FootSpan              mFootSpan;         // +0x15dc
    uint8_t               mMid15e4[0x1604 - 0x15e4];
    float                 f1604, f1608, f160c; // +0x1604
    uint8_t               mMid1610[0x161c - 0x1610];
    float                 f161c;             // +0x161c
    uint8_t               mMid1620[0x1638 - 0x1620];
    float                 f1638;             // +0x1638

    ExtentSrc* WalkExtent() { return static_cast<ExtentSrc*>(static_cast<void*>(&f_15b8)); }
};

struct RetailGaitParams {
    uint8_t mHead00[0x60];     // +0x00
    float   f_60;              // +0x60
    uint8_t mMid64[4];         // +0x64
    float   f_68;              // +0x68
    float   f_6c;              // +0x6c
    float   f_70;              // +0x70
    float   f_74;              // +0x74
    float   f_78;              // +0x78
    float   f_7c;              // +0x7c
    float   f_80;              // +0x80
    float   f_84;              // +0x84
    float   f_88;              // +0x88
    uint8_t mMid8c[4];         // +0x8c
    float   f_90;              // +0x90
    float   f_94;              // +0x94
    float   f_98;              // +0x98
    uint8_t mMid9c[8];         // +0x9c
    float   f_a4;              // +0xa4
    float   f_a8, f_ac, f_b0, f_b4; // +0xa8
    uint8_t mMidb8[0xdc - 0xb8];
    float   f_dc;              // +0xdc
    uint8_t mMide0[0xf8 - 0xe0];
    float   f_f8;              // +0xf8
};

struct RootAxisHolder {
    uint8_t mHead[0x18];
    float   mAxis;             // +0x18
};

struct Vec3Copy_009cfa90 {
    float x, y, z;
    Vec3Copy_009cfa90(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3Copy_009cfa90(const Vec3Copy_009cfa90& o) : x(o.x), y(o.y), z(o.z) {}
};
struct RetailDynamicsFoot {    // retail size 0x108 (vs dev nSPCreatureAnim::dynamics_foot 0xf0)
    union {
        float               pos[3];             // +0x00
        int                 posBits[3];
    };
    float                   prev_pos[3];        // +0x0c
    float                   vel_pos[3];         // +0x18
    Vec4f                   orient;             // +0x24
    Vec4f                   prev_orient;        // +0x34
    int                     i44;                // +0x44 (also float f_44)
    int                     i48;                // +0x48 (also float f_48)
    float                   f_4c;               // +0x4c
    int                     i50;                // +0x50
    float                   f_54;               // +0x54
    int                     index;              // +0x58
    u8                      flag_5c;            // +0x5c
    u8                      flag_5d;            // +0x5d
    float                   ratio;              // +0x60 (natural 4-byte alignment)
    RetailCurveSet*         curve_64;           // +0x64
    RetailCurveSet*         curve_68;           // +0x68
    float                   f_6c;               // +0x6c
    float                   f_70;               // +0x70
    float                   f_74;               // +0x74
    float                   phase;              // +0x78
    float                   rest_angle[3];      // +0x7c (f7c, f80, f84)
    Vec4f                   orient2;            // +0x88 (f88..f94)
    float                   phase_offset;       // +0x98
    float                   f9c, fa0, fa4;      // +0x9c
    float                   f_a8;               // +0xa8
    float                   f_ac;               // +0xac
    int                     motion;             // +0xb0
    Vec3f                   fb4;                // +0xb4 (fB4, fB8, fBC)
    float                   f_c0;               // +0xc0
    int                     f_c4;               // +0xc4
    RetailCreatureInstance* creature;           // +0xc8
    float                   fCC;                // +0xcc
    Vec3f                   d;                  // +0xd0 (fD0, fD4=turn, fD8)
    Vec3f                   off;                // +0xdc (fDC, fE0, fE4)
    float                   fe8, fec, ff0, ff4; // +0xe8
    float                   ff8, ffc;           // +0xf8
    float                   phl;                // +0x100
    float                   phu;                // +0x104

    RetailDynamicsFoot() {}
    RetailDynamicsFoot(const RetailDynamicsFoot& src);              // 0x009ce790
    RetailDynamicsFoot& operator=(const RetailDynamicsFoot& src);   // 0x009ce790

    void   InitFoot(RetailCreatureInstance* p1, float p2, float p3, float p4,
                    float p5, float p6, float p7, float p8);        // 0x009cddf0
    float  EvalBendCurves(float t);                                 // 0x009cdfb0
    float  CalcPhaseLengthOfStage(char flag);                       // 0x009ce100
    float  CalcAxisAngle(int idx, RootAxisHolder** ptr, float a, float b, float c); // 0x009ce150
    float* CalcDeltaRootRotation(float* out, RootAxisHolder** ptr, float a, float b, float c); // 0x009ce370
    void   ResetFields();                                           // 0x009ce5e0
    void   GetPositionXYBits(int* a, int* b);                       // 0x009ce720
    void   SetClampedRestY(float x);                                // 0x009ce740
    void   CopyFrom(const RetailDynamicsFoot* src);                 // 0x009ce790
    Vec4f* SampleBlendPos(Vec4f* out, float t);                     // 0x009cede0
    Vec3f* SampleBlendPos(Vec3f* out, float t);                     // 0x009cede0
    Vec4f* SampleBlendRot(Vec4f* out, float t);                     // 0x009ceec0
    void   SetBendAngle(RetailGaitParams* p, float a, float b);     // 0x009cf080
    void   AdvancePhase(float dt);                                  // 0x009cf240
    void   UpdateStance();                                          // 0x009cf3c0
    float  CalcBendBlendFactor(RetailGaitParams* pRoot, float t);   // 0x009cf740
    float  GetDeltaCoordinate(int idx, void* pRoot, Vec4f v);       // 0x009cf7d0
    float  GetDeltaCoordinate(int idx, void* pRoot, Vec3Copy_009cfa90 v, float w); // 0x009cf7d0
    Vec4f* CalcDeltaRootPosition(Vec4f* out, void* pRoot, Vec4f v); // 0x009cfa90
    float* CalcDeltaRootPosition(float* out, void* pRoot, Vec3Copy_009cfa90 v, float w); // 0x009cfa90
    void   UpdateFootOffset(RetailGaitParams* p);                   // 0x009d42b0
    void   UpdateOrbit(RetailGaitParams* p);                        // 0x009d46d0
    void   Update(RetailGaitParams* p, int unused, float t);        // 0x009d49b0
    void   UpdateSpin(RetailGaitParams* p, float step, float blend, float spinRate,
                      Vec3f drive);    // 0x009d52f0
    void   UpdateSwingOrient(RetailGaitParams* p, float a);         // 0x009d5600
    void   UpdateStanceOrient(RetailGaitParams* p, float a);        // 0x009d5b50
};

struct SAGreater {
    u32 mUnused;
    bool operator()(RetailDynamicsFoot a, RetailDynamicsFoot b) const { return a.f_ac > b.f_ac; }
};

void __cdecl promote_heap(RetailDynamicsFoot* first, int topPosition, int position,
                          RetailDynamicsFoot value, SAGreater compare);

struct BodyRef { RetailBodyStatic* body; };

struct FootPair {
    uint32_t mHeader;    // +0x00
    BodyRef* ref;        // +0x04
    uint32_t mMid[7];    // +0x08..+0x23
    float    f_24;       // +0x24
    float    f_28;       // +0x28
    float    f_2c;       // +0x2c

    void BlendFeet(float* outPos, float* outQuat, RetailDynamicsFoot* footA, RetailDynamicsFoot* footB,
                   float w, float w2, float* inQuat);
};

// Host / phase-group / locomotion helpers
struct InnerScale {
    uint8_t mHead[0x70];
    float   c;           // +0x70
};

struct VelocityNode {
    void*       q0_0;
    InnerScale* p04;     // +0x04
    uint8_t     mMid08[0x40];
    float       f48;     // +0x48
    float       f4c;     // +0x4c

    void Integrate(float dt, float* v, void* a3);
};

struct Host40 {
    uint32_t      mHeader;
    VelocityNode* f4;    // +0x04

    void ApplyVelocity(float* dir, void* a3, float dt);  // 0x009cfd40
};

struct HostBC {
    uint32_t             mHeader;
    RetailDynamicsFoot** begin;  // +0x04
    RetailDynamicsFoot** end;    // +0x08

    void ComputeFootBounds(float* w, float* h, float* minX, float* maxX, float* minY, float* maxY);  // 0x009cfdc0
};

struct RootMotionInput {
    uint8_t mHead00[0x10];
    float   f10, f14, f18;       // +0x10
    uint8_t mMid1c[8];
    float   f24;                 // +0x24
    uint8_t mMid28[8];
    float   f30, f34, f38;       // +0x30
    uint8_t mMid3c[0x10];
    int     f4c;                 // +0x4c
    int     f50;                 // +0x50
};

struct HostD {
    uint32_t             mHeader;
    RetailDynamicsFoot** begin;  // +0x04
    RetailDynamicsFoot** end;    // +0x08
    uint8_t              mMid0c[0x0c];
    float                f18, f1c, f20;  // +0x18
    uint8_t              mMid24[0x10];
    float                f34;            // +0x34

    void ComputeRootDeltaPos(float* out, RootMotionInput* p);  // 0x009d00a0
};

struct HostF {
    uint32_t             mHeader;
    RetailDynamicsFoot** begin;  // +0x04
    RetailDynamicsFoot** end;    // +0x08

    float* ComputeRootDeltaRot(float* out, RootMotionInput* p);  // 0x009d0a40
};

struct Src;
struct GaitStyleBlender {
    void BuildStops(int n, void* a2, void* a3, void* a4, int32_t* a5);  // 0x009d24c0
    void SetupFrom(Src* s);                                             // 0x009d2160
    void BeginGradient(void* p);                                        // 0x009d13a0
    void AddStop(float v, void* p);                                     // 0x009d15e0
    void EndGradient(void* p);                                          // 0x009d19b0
};

struct Locomotion {
    uint32_t mHead[0x4c / 4];
    Vec3f    mVelocity;                                                 // +0x4c

    float GetTurnFactor(Vec3f* v);                                      // 0x009d3840
};

// Equiv-preserved sort / AddElem types (0x009d7b20 EQUIV, 0x009d7d10 EXACT)
struct CmpObj { u32 v; };

struct V3 {
    float x, y, z;
    V3(const V3& o) { x = o.x; y = o.y; z = o.z; }
};

struct V4 {
    float x, y, z, w;
    V4(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};

struct TElem {
    u32 raw[0x42];
    TElem();                                            // 0x009ce5e0
    void Init(void* a, V3 p, V4 q);                     // 0x009cddf0
    TElem(const TElem& o);                              // 0x009ce790
};

struct TVec {
    TElem* b;
    TElem* e;
    TElem* c;
    void DoInsertValue(TElem* pos, const TElem& v);     // 0x009d7000
};

struct TOwner {
    uint32_t mHeader[9];  // +0x00..+0x23
    TVec     v;           // +0x24
    int AddElem(void* a, const V3* p3, const V4* p4);   // 0x009d7d10
};

void __cdecl IntroLoop(TElem* first, TElem* last, int depth, CmpObj cmp);     // 0x009d7480
void __cdecl InsertionSort(TElem* first, TElem* last, CmpObj cmp);            // 0x009cea00
void __cdecl UnguardedInsertionSort(TElem* first, TElem* last, CmpObj cmp);   // 0x009ceab0

// Phase group container & Anim cleanup (0x009db1d0 EXACT, 0x009db4d0)
struct U32Vec {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCap;
    void DoInsertValue(u32* pos, const u32& value);  // 0x004558a0
};

struct PhaseRecord {
    uint32_t mId;
    void*    mpBuf;
    uint8_t  mRest[0x30];
};

struct Elem {
    uint8_t      mHead[0x4c];       // +0x00
    PhaseRecord* mpRecBegin;        // +0x4c
    PhaseRecord* mpRecEnd;          // +0x50
    uint8_t      mMid54[0xbc - 0x54];
    U32Vec       mIndices;          // +0xbc
    uint8_t      mTailC8[0x104 - 0xc8];

    u32  GetFootMask();             // 0x009d0ee0
    void Copy(const Elem* src);     // 0x009d8720
    void Assign(const Elem* src);   // 0x009d9620
    void Ctor();                    // 0x009d75b0

    Elem() { Ctor(); }
    Elem(const Elem& o) { Copy(&o); }
    Elem& operator=(const Elem& o) { Assign(&o); return *this; }
    ~Elem()
    {
        PhaseRecord* p = mpRecBegin;
        PhaseRecord* e = mpRecEnd;
        if (p != e) {
            int n = static_cast<int>(e - p);
            do {
                void* q = p->mpBuf;
                if (q && *(static_cast<const int*>(q) - 1))
                    ::operator delete(q);
                ++p;
            } while (--n);
        }
        void* buf = mpRecBegin;
        if (buf && *(static_cast<const int*>(buf) - 1))
            ::operator delete(buf);
    }
};

struct PhaseVec {
    Elem*    mpBegin;
    Elem*    mpEnd;
    Elem*    mpCap;
    uint32_t mAllocator[2];
    void DoDestroyValues(Elem* first, Elem* last);   // 0x009c3240
    void Grow(Elem* pos, const Elem* value);         // 0x009dada0
};

struct GaitFootEntry { uint8_t mRaw[0x108]; };
struct GaitWaypointEntry { uint8_t mRaw[0x30]; };

struct GaitFootVec {
    GaitFootEntry* mpBegin;
    GaitFootEntry* mpEnd;
    GaitFootEntry* mpCap;
    uint32_t       mAllocator[2];
};

struct GaitWaypointVec {
    GaitWaypointEntry* mpBegin;
    GaitWaypointEntry* mpEnd;
    GaitWaypointEntry* mpCap;
    uint32_t           mAllocator[2];
};

Elem*              CopyPhaseGroupRange(Elem* a, Elem* b, Elem* c);                                  // 0x009d9ce0
GaitFootEntry*     CopyGaitFootRange(GaitFootEntry* a, GaitFootEntry* b, GaitFootEntry* c);         // 0x009cecb0
GaitWaypointEntry* CopyGaitWaypointRange(GaitWaypointEntry* a, GaitWaypointEntry* b, GaitWaypointEntry* c); // 0x009d41b0
struct GaitFootCmp { u8 v; GaitFootCmp() : v(0) {} };
void               SortGaitFeet(GaitFootEntry* first, GaitFootEntry* last, GaitFootCmp cmp);         // 0x009d7b20

struct Anim {
    uint32_t        mHeader[4];     // +0x00
    PhaseVec        mPhaseGroups;   // +0x10 (0x14 bytes)
    GaitFootVec     mFeet;          // +0x24 (0x14 bytes)
    GaitWaypointVec mWaypoints;     // +0x38 (0x14 bytes)

    Elem* FindPhaseAboveThreshold(float f);   // 0x009d3410
    void  A1d0();                             // 0x009db1d0
    Elem* A330();                             // 0x009db330
    void  A3f0(Elem* elem, int count);        // 0x009db3f0
    void  A4d0(float f);                      // 0x009db4d0
};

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
  App()->GetViewer()->GetWorldRayFromScreenCoords(mX, mY, origin, direction);
  EditorBlock* rootBlock = mLimbStructure->GetRootBlock();
  EditorBlock* eventBlock = mLimbStructure->GetEndBlock();
  if (!eventBlock)
    eventBlock = mBlock;
  if (mChangedObject) {
    if (mOriginalParent) {
      if (mBlock->mpParent) {
        EditorAutoRef<EditorAnimatedEventInfo> info(new ("Editor", 0, 0, 0, 0) EditorAnimatedEventInfo());
        info->MessagePost(0xda95baa5, eventBlock, eventBlock == 0 ? 0 : eventBlock->mEditorModel, 0, 0, 0.0f, 0, -1, 1.0f);
      } else {
        EditorAutoRef<EditorAnimatedEventInfo> info(new ("Editor", 0, 0, 0, 0) EditorAnimatedEventInfo());
        info->MessagePost(0x0428e920, eventBlock, eventBlock == 0 ? 0 : eventBlock->mEditorModel, 0, 0, 0.0f, 0, -1, 1.0f);
      }
    } else if (mBlock->mpParent) {
      EditorAutoRef<EditorAnimatedEventInfo> info(new ("Editor", 0, 0, 0, 0) EditorAnimatedEventInfo());
      info->MessagePost(0x8e04ce1a, eventBlock, eventBlock == 0 ? 0 : eventBlock->mEditorModel, 0, 0, 0.0f, 0, -1, 1.0f);
    }
  }
  mLimbStructure->Rebuild();
  mLimbStructure->Finalize();
  if (mSymmetricLimbStructure) {
    mSymmetricLimbStructure->Rebuild();
    mSymmetricLimbStructure->Finalize();
  }
  if (mMirrorLimbStructure) {
    mMirrorLimbStructure->Rebuild();
    mMirrorLimbStructure->Finalize();
  }
  mBlock->OnManipulationEnd();
  EditorUtils::SetSymmetricBlocksUIState(rootBlock, 0, 0);
  UpdateSkin(mBlock->mEditorModel, mSkin);
  EditorUtils::DeleteInvalidBlocks(block, mLimbStructure->GetBlocks());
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
        EditorLimbJoint* symUpper = other->GetJoint(joint->mUpperJoint->mJointBlock->mSymmetricBlock);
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
        EditorLimbJoint* sym = mSymmetricLimbStructure->GetJoint(symmetricBlock);
        if (sym)
          sym->CopyFrom(joint);
      }
    }
    count = mAllSymmetricJoints.size();
    for (int i = 0; i < count; i++) {
      EditorLimbJoint* joint = mAllSymmetricJoints[i];
      if (joint->mUpperJoint) {
        EditorBlock* symmetricBlock = joint->mUpperJoint->mJointBlock->mSymmetricBlock;
        EditorLimbJoint* sym = mLimbStructure->GetJoint(symmetricBlock);
        if (sym)
          sym->CopyFrom(joint);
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
    EditorLimbJoint* sym = mpTarget->GetJoint(joint->mJointBlock->mSymmetricBlock);
    sym->mTargetPosition = MirrorPosition(joint->mTargetPosition);
  } else if (joint->mUpperJoint && joint->mUpperJoint->mJointBlock && joint->mUpperJoint->mJointBlock->mSymmetricBlock) {
    EditorLimbJoint* symUpper = mpTarget->GetJoint(joint->mUpperJoint->mJointBlock->mSymmetricBlock);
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
    mLimbStructure->Clear();
    delete mLimbStructure;
    mLimbStructure = 0;
  }
  if (mSymmetricLimbStructure) {
    mSymmetricLimbStructure->Clear();
    delete mSymmetricLimbStructure;
    mSymmetricLimbStructure = 0;
  }
  if (mMirrorLimbStructure) {
    mMirrorLimbStructure->Clear();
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
  float minHeight = mLimbStructure->GetMinHeight();
  EditorBoundingBox box;
  mBlock->mEditorModel->GetBoundingBox(box, true);
  float maxHeight = GetMaxLimbPlacementHeight();
  if (mLimbMissPlanePosition.z < minHeight)
    mLimbMissPlanePosition.z = minHeight;
  if (mLimbMissPlanePosition.z > maxHeight)
    mLimbMissPlanePosition.z = maxHeight;
  EditorVec3 cameraPosition, cameraDirection;
  App()->GetViewer()->GetCameraLocationInfo(cameraPosition, cameraDirection, 0, 0);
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
  SetPileState(mLimbStructure->GetRootBlock(), mLimbStructure->GetBlocks());
  if (mSymmetricLimbStructure)
    SetPileState(mSymmetricLimbStructure->GetRootBlock(), mSymmetricLimbStructure->GetBlocks());
  if (mMirrorLimbStructure)
    SetPileState(mMirrorLimbStructure->GetRootBlock(), mMirrorLimbStructure->GetBlocks());
  if (!model->IsUsingSymmetry())
    SetPileStateSymmetric(mLimbStructure->GetRootBlock(), mLimbStructure->GetBlocks());
  mLimbStructure->Attach(mBlock);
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
    CopyHighlightRange(last, last, first);   // Copy the empty tail range to begin.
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
  App()->GetViewer()->GetWorldRayFromScreenCoords(mX, mY, origin, direction);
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
  mLimbStructure->SetHighlighting(true);
  if (mSymmetricLimbStructure)
    mSymmetricLimbStructure->SetHighlighting(true);
  if (mMirrorLimbStructure)
    mMirrorLimbStructure->SetHighlighting(true);
  HighlightVector* highlights = HighlightsView();
  HighlightVector* symHighlights = SymHighlightsView();
  highlights->clear();
  symHighlights->clear();
  BuildHighlights(mLimbStructure->GetRootBlock(), highlights, true);
  if (mSymmetricLimbStructure)
    BuildHighlights(mSymmetricLimbStructure->GetRootBlock(), symHighlights, true);
  if (mMirrorLimbStructure)
    BuildHighlights(mMirrorLimbStructure->GetRootBlock(), symHighlights, true);

  int oldSign = mManipulatingJoints[0]->SignFromBlock(true);

  switch (mManipType) {
    case 0: {
      // Limb root sliding over the body.
      EditorLimbJoint* joint = mLimbStructure->GetJoint(mBlock);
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
      if (!pinned && SignChanged(oldSign, newSign, false)) {
        RefreshJointLists();
        mLimbStructure->RefreshTargets(&mManipulatingJoints, false);
        if (mSymmetricLimbStructure)
          mSymmetricLimbStructure->RefreshTargets(&mSymmetricJoints, true);
        CopyJointsToSymmetricLimbs();
        signChanged = true;
      }
      mLimbStructure->MoveJoint(joint, joint->mTargetPosition);
      mLimbStructure->UpdatePositions();
      bool tooLong = mLimbStructure->UpdateAllLengths(false);
      if (mSymmetricLimbStructure) {
        EditorLimbJoint* symJoint = mSymmetricLimbStructure->GetJoint(mBlock->mSymmetricBlock);
        mSymmetricLimbStructure->MoveJoint(symJoint, MirrorPosition(joint->mTargetPosition));
        mSymmetricLimbStructure->UpdatePositions();
        mSymmetricLimbStructure->UpdateAllLengths(false);
      }
      SetOutsideBounds(tooLong || blocked);
      mLimbStructure->SetFeetTargets(false);
      mLimbStructure->UpdateBlocks();
      mLimbStructure->UpdateAnimation(0, 0);
      if (mSymmetricLimbStructure) {
        mSymmetricLimbStructure->SetFeetTargets(false);
        mSymmetricLimbStructure->UpdateBlocks();
        mSymmetricLimbStructure->UpdateAnimation(0, 0);
      }
      if (signChanged) {
        ClearSymmetricHighlights();
      } else {
        RefreshHighlights(highlights);
        RefreshHighlights(symHighlights);
      }
      FinishUpdate();
      UpdateSkin(mBlock, mLimbStructure->GetBlocks(), mIsStacking, mSkin, 0, 0, 1, 1);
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
        EditorLimbJoint* joint = mLimbStructure->GetJoint(mBlock);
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
      if (!mBlock->IsPinned() && SignChanged(oldSign, newSign, false)) {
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
      if (mLimbStructure->GetFootCount() > 0 ||
          (mSymmetricLimbStructure && mSymmetricLimbStructure->GetFootCount() > 0) ||
          (mMirrorLimbStructure && mMirrorLimbStructure->GetFootCount() > 0)) {
        hasFeet = true;
      } else {
        hasFeet = false;
        int n = mManipulatingJoints.size();
        for (int i = 0; i < n; i++) {
          EditorLimbJoint* joint = mManipulatingJoints[i];
          if (joint->mJointType != 2)
            mLimbStructure->SolveJoint(joint, joint);
        }
        if (mSymmetricLimbStructure) {
          n = mSymmetricJoints.size();
          for (int i = 0; i < n; i++) {
            EditorLimbJoint* joint = mSymmetricJoints[i];
            if (joint->mJointType != 2)
              mSymmetricLimbStructure->SolveJoint(joint, joint);
          }
        }
        if (mMirrorLimbStructure) {
          n = mMirrorJoints.size();
          for (int i = 0; i < n; i++) {
            EditorLimbJoint* joint = mMirrorJoints[i];
            if (joint->mJointType != 2)
              mMirrorLimbStructure->SolveJoint(joint, joint);
          }
        }
      }
      mLimbStructure->UpdatePositions();
      bool tooLong = mLimbStructure->UpdateAllLengths(false);
      SetOutsideBounds(blocked || tooLong);
      mLimbStructure->SetFeetTargets(false);
      SetPileState(mLimbStructure->GetRootBlock(), mLimbStructure->GetBlocks());
      mLimbStructure->UpdateBlocks();
      if (mSymmetricLimbStructure) {
        mSymmetricLimbStructure->UpdatePositions();
        mSymmetricLimbStructure->UpdateAllLengths(false);
        mSymmetricLimbStructure->SetFeetTargets(false);
        SetPileState(mSymmetricLimbStructure->GetRootBlock(), mSymmetricLimbStructure->GetBlocks());
        mSymmetricLimbStructure->UpdateBlocks();
      }
      if (mMirrorLimbStructure) {
        mMirrorLimbStructure->UpdatePositions();
        mMirrorLimbStructure->UpdateAllLengths(false);
        mMirrorLimbStructure->SetFeetTargets(false);
        SetPileState(mMirrorLimbStructure->GetRootBlock(), mMirrorLimbStructure->GetBlocks());
        mMirrorLimbStructure->UpdateBlocks();
      }
      if (signChanged) {
        ClearSymmetricHighlights();
      } else {
        RefreshHighlights(highlights);
        RefreshHighlights(symHighlights);
      }
      mLimbStructure->UpdateAnimation(0, 0);
      FinishUpdate();
      UpdateSkin(mBlock, mLimbStructure->GetBlocks(), mIsStacking, mSkin, 0, 0, 1, 1);
      if (mManipType != 2 && !hasFeet)
        mLimbStructure->Settle(mBlock);
      return;
    }

    case 4:
    case 5: {
      // Limb end (hand/foot block) being stacked onto a block or the miss plane.
      EditorBlock* oldParent = mBlock->mpParent;
      oldSign = mManipulatingJoints[0]->GetSign(true);
      EditorVec3 stackPos, stackNormal, blockPos;
      EditorBlock* stackTarget = PickStackTarget(mBlock, origin, direction, SkinRef(mSkin), &stackPos, &stackNormal,
                                                 mLimbStructure->GetBlocks());
      EditorBlock* hitBlock = PickBlock(mBlock, mLimbStructure->GetBlocks(), origin, direction, &blockPos);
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
          SetPileState(mLimbStructure->GetRootBlock(), mLimbStructure->GetBlocks());
          RepinBlock(mBlock, mLimbStructure->GetBlocks(), hitBlock);
        }
      } else {
        if (mBlock->mFlags.test(12))
          UnpinBlock(mBlock);
        EditorVec3 placePos;
        bool placed = PlaceBlockOnBody(mBlock, mLimbStructure->GetBlocks(), origin, direction, SkinRef(mSkin),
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
        mLimbStructure->SolveJoint(joint, joint);
      }
      UpdateSymmetricJointPositions();
      int newSign = mManipulatingJoints[0]->GetSign(true);
      bool signChanged = false;
      if (!mBlock->IsPinned() && SignChanged(oldSign, newSign, false)) {
        RefreshJointLists();
        mLimbStructure->RefreshBlockTargets(mBlock, false);
        if (mSymmetricLimbStructure)
          mSymmetricLimbStructure->RefreshBlockTargets(mBlock->mSymmetricBlock, true);
        CopyJointsToSymmetricLimbs();
        signChanged = true;
      }
      if (mLimbStructure->GetFootCount() > 0) {
        mLimbStructure->UpdateFeetTargets();
        if (mSymmetricLimbStructure) {
          cSPEditorJointMirror mirror;
          mirror.mpTarget = mSymmetricLimbStructure;
          mirror.Mirror(mLimbStructure->mBaseJoint);
        }
      } else if (mSymmetricLimbStructure && mSymmetricLimbStructure->GetFootCount() > 0) {
        mSymmetricLimbStructure->UpdateFeetTargets();
        cSPEditorJointMirror mirror;
        mirror.mpTarget = mLimbStructure;
        mirror.Mirror(mSymmetricLimbStructure->mBaseJoint);
      }
      mLimbStructure->UpdatePositions();
      SetOutsideBounds(mLimbStructure->UpdateAllLengths(false));
      if (mSymmetricLimbStructure) {
        mSymmetricLimbStructure->UpdatePositions();
        mSymmetricLimbStructure->UpdateAllLengths(false);
      }
      mLimbStructure->SetFeetTargets(false);
      mLimbStructure->SetHandsTargets(false);
      if (mSymmetricLimbStructure) {
        mSymmetricLimbStructure->SetFeetTargets(false);
        mSymmetricLimbStructure->SetHandsTargets(false);
      }
      mLimbStructure->UpdateBlocks();
      if (mSymmetricLimbStructure)
        mSymmetricLimbStructure->UpdateBlocks();
      if (signChanged) {
        ClearSymmetricHighlights();
      } else {
        RefreshHighlights(highlights);
        RefreshHighlights(symHighlights);
      }
      mLimbStructure->UpdateAnimation(0, 0);
      if (mSymmetricLimbStructure)
        mSymmetricLimbStructure->UpdateAnimation(0, 0);
      FinishUpdate();
      UpdateSkin(mBlock, mLimbStructure->GetBlocks(), mIsStacking, mSkin, 0, 0, 1, 1);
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
      orientation.Assign(mBlock->mOrientation);
      EditorVec3 stackPos, stackNormal, blockPos;
      EditorBlock* stackTarget = PickStackTarget(mBlock, origin, direction, SkinRef(mSkin), &stackPos, &stackNormal,
                                                 mLimbStructure->GetBlocks());
      EditorBlock* hitBlock = PickBlock(mBlock, mLimbStructure->GetBlocks(), origin, direction, &blockPos);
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
          SetPileState(mLimbStructure->GetRootBlock(), mLimbStructure->GetBlocks());
          RepinBlock(mBlock, mLimbStructure->GetBlocks(), hitBlock);
          mMouseOffset = mMouseOffset + (mBlock->mPosition - blockPos);
          MessageServer()->PostMessage(0x52f180, 0x12, 0);
        }
      } else {
        if (mBlock->mFlags.test(12)) {
          UnpinBlock(mBlock);
          mMouseOffset = mOriginalMouseOffset;
        }
        SetPileState(mBlock, mLimbStructure->GetBlocks());
        EditorVec3 placePos;
        placed = PlaceBlockOnBody(mBlock, mLimbStructure->GetBlocks(), origin, direction, SkinRef(mSkin), &placePos,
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
          GetEditorStateObject()->SetBool(0x3f1bf5d, false);
        } else {
          GetEditorStateObject()->SetBool(0x3f1bf5d, true);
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
          mLimbStructure->SolveJoint(mManipulatingJoints[i], mManipulatingJoints[i]);
        }
        UpdateSymmetricJointPositions();
        if (mSymmetricLimbStructure) {
          int n = mSymmetricJoints.size();
          for (int i = 0; i < n; i++)
            mSymmetricLimbStructure->SolveJoint(mSymmetricJoints[i], mSymmetricJoints[i]);
        }
      } else {
        mLimbStructure->ResetJoints(false);
        if (mSymmetricLimbStructure)
          mSymmetricLimbStructure->ResetJoints(false);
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
      if (SignChanged(oldSign, newSign, false)) {
        mLimbStructure->RefreshBlockTargets(mBlock, false);
        if (mSymmetricLimbStructure)
          mSymmetricLimbStructure->RefreshBlockTargets(mBlock->mSymmetricBlock, true);
        signChanged = true;
      }
      if (mBlock->mpParent) {
        mLimbStructure->UpdatePositions();
        if (mSymmetricLimbStructure)
          mSymmetricLimbStructure->UpdatePositions();
      }
      mLimbStructure->UpdateFeetTargets();
      bool floating = mBlock->mpParent == 0;
      mLimbStructure->UpdateAllLengths(floating);
      mLimbStructure->UpdateBlocks();
      mLimbStructure->UpdateAnimation(0, 0);
      if (mSymmetricLimbStructure) {
        mSymmetricLimbStructure->UpdateFeetTargets();
        mSymmetricLimbStructure->UpdateAllLengths(floating);
        mSymmetricLimbStructure->UpdateBlocks();
        mSymmetricLimbStructure->UpdateAnimation(0, 0);
      }
      if (signChanged) {
        ClearSymmetricHighlights();
      } else {
        RefreshHighlights(highlights);
        RefreshHighlights(symHighlights);
      }
      FinishUpdate();
      bool stacking = !placed;
      UpdateSkin(mBlock, mLimbStructure->GetBlocks(), stacking, mSkin, 0, 0, 1, 1);
      GetEditorStateObject()->SetBlock(0x3f1bf5d, mBlock);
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

// @ 0x009cdb20
static float EvalBiasCurve(float a, float b)
{
    float res;
    if (fabsf(b) < 1.0f) {
        res = (a * b - b + 1.0f) * a;
    } else if (0.0f > b) {
        res = static_cast<float>(1.0 - pow(static_cast<double>(1.0f - a), pow(2.0, static_cast<double>(-b))));
    } else {
        res = static_cast<float>(pow(static_cast<double>(a), pow(2.0, static_cast<double>(b))));
    }
    if (!(res > 0.0f)) return 0.0f;
    if (res > 1.0f) return 1.0f;
    return res;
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
    pos[1] = p3;
    pos[0] = p2;
    pos[2] = p4;
    prev_pos[0] = p2;
    prev_pos[1] = pos[1];
    prev_pos[2] = pos[2];
    vel_pos[0] = 0.0f;
    vel_pos[1] = 0.0f;
    vel_pos[2] = 0.0f;
    orient.x = p5;
    orient.y = p6;
    orient.z = p7;
    orient.w = p8;
    prev_orient = orient;
    f_4c = 0.5f;
    i48 = 0;
    i44 = 0x47f0b3dc;
    f_54 = 1.0f;
    ratio = 0.0f;
    flag_5d = 0;
    curve_68 = 0;
    curve_64 = 0;
    rest_angle[0] = pos[0];
    rest_angle[1] = pos[1];
    rest_angle[2] = pos[2];
    orient2 = orient;
    f_a8 = 1.0f;
    f_ac = 1.0f;
    motion = 0;
    fb4.x = 0.0f;
    fb4.y = 0.0f;
    fb4.z = 0.0f;
    f_c4 = 0;
    f_c0 = 0.0f;
    creature = p1;
    d.x = 0.0f;
    d.y = 0.0f;
    d.z = 0.0f;
    off.x = 0.0f;
    off.y = 0.0f;
    off.z = 0.0f;
    fe8 = 0.0f;
    fec = 0.0f;
    ff0 = 0.0f;
    ff4 = 0.0f;
    phl = 0.25f;
    ff8 = 1.0f;
    ffc = 1.0f;
    phu = 0.75f;
}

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
float RetailDynamicsFoot::CalcPhaseLengthOfStage(char flag)
{
    float r;
    if (flag)
        r = (kOneFloat - phu) + phl;
    else
        r = phu - phl;
    return r;
}

// @ 0x009ce150
float RetailDynamicsFoot::CalcAxisAngle(int idx, RootAxisHolder** ptr, float a, float b, float c)
{
    float comps[3] = { a, b, c };
    float v = comps[idx] + phase_offset;
    v = v - static_cast<float>(floor(static_cast<double>(v)));

    float lo = phl;
    float hi = phu;
    bool hiEdge = (lo > v);
    bool loEdge = (v >= hi);
    bool wrapped;
    float t;
    if (hiEdge || loEdge) {
        wrapped = true;
        if (hiEdge)
            t = ((1.0f - hi) + v) / ((1.0f - hi) + lo);
        else
            t = (v - hi) / ((1.0f - hi) + lo);
    } else {
        wrapped = false;
        t = (v - lo) / (hi - lo);
    }
    if (t > 0.0f) {
        if (t > 1.0f) t = 1.0f;
    } else {
        t = 0.0f;
    }

    if (idx == 0) {
        if (wrapped)
            return atan2f(((t - 0.5f) * d.y) * 2.0f + rest_angle[1], rest_angle[0]);
        return atan2f(cosf(t * kPiFloat) * d.y + rest_angle[1], rest_angle[0]);
    }
    if (idx == 1) {
        float axis = (*ptr)->mAxis;
        if (wrapped)
            return atan2f(axis, ((t - 0.5f) * d.y) * 2.0f + rest_angle[1]);
        return atan2f(axis, cosf(t * kPiFloat) * d.y + rest_angle[1]);
    }
    if (idx == 2) {
        if (wrapped)
            return atan2f(rest_angle[2], rest_angle[0]);
        return atan2f(sinf(t * kPiFloat) * ff4 + rest_angle[2], rest_angle[0]);
    }
    return 0.0f;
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
void __cdecl BlendStyleWeights(float* dst, int n, const float* a, const float* b, float t)
{
    for (int i = 1; i < n; ++i)
        dst[i] = a[i] * (1.0f - t) + b[i] * t;
}

// @ 0x009ce560
void __cdecl RenormStyleWeights(float* e, int n)
{
    float s = 1.0f;
    if (n > 1) {
        for (int i = 1; i < n; ++i)
            s = s - e[i];
    }
    e[0] = s;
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
    float v = kOneFloat - x * x;
    if (v > kMinRestY) { }
    else v = kMinRestY;
    if (v > kOneFloat)
        v = kOneFloat;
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
    if (begin == end)
        return;
    for (RetailDynamicsFoot* p = begin + 1; p != end; ++p) {
        RetailDynamicsFoot key;
        p->CopyFrom(&key);
        RetailDynamicsFoot* j = p;
        if (p != begin) {
            do {
                RetailDynamicsFoot* q = j - 1;
                RetailDynamicsFoot pv;
                RetailDynamicsFoot kc;
                q->CopyFrom(&pv);
                key.CopyFrom(&kc);
                if (kc.f_ac <= pv.f_ac)
                    break;
                j->CopyFrom(q);
                j = q;
            } while (j != begin);
        }
        j->CopyFrom(&key);
    }
}

// @ 0x009ceab0
void __cdecl UnguardedInsertionSortFeet(RetailDynamicsFoot* begin, RetailDynamicsFoot* end)
{
    for (RetailDynamicsFoot* p = begin; p != end; ++p) {
        RetailDynamicsFoot key;
        p->CopyFrom(&key);
        RetailDynamicsFoot* j = p;
        for (;;) {
            RetailDynamicsFoot* q = j - 1;
            RetailDynamicsFoot pv;
            RetailDynamicsFoot kc;
            q->CopyFrom(&pv);
            key.CopyFrom(&kc);
            if (kc.f_ac <= pv.f_ac)
                break;
            j->CopyFrom(q);
            j = q;
        }
        j->CopyFrom(&key);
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
    float f = ratio;
    float g = 1.0f - f;

    float a[0x11];
    float b[0x11];
    curve_68->mPosCurve.Sample(a, t);
    float ax = a[2] * f, ay = a[3] * f, az = a[4] * f;
    curve_64->mPosCurve.Sample(b, t);

    out->x = b[2] * g + ax;
    out->y = b[3] * g + ay;
    out->z = b[4] * g + az;
    return out;
}

// @ 0x009ceec0
Vec4f* RetailDynamicsFoot::SampleBlendRot(Vec4f* out, float t)
{
    float f = ratio;

    float a[0x16];
    float b[0x16];
    curve_68->mRotCurve.Sample(a, t);
    curve_64->mRotCurve.Sample(b, t);

    float q[9];
    QuatSlerp(q, b + 2, a + 2, f);

    float e4 = q[0], e0 = q[1], dc = q[2], d8 = q[3];
    float m[9];
    m[0] = 1.0f - (dc * dc + e0 * e0) * 2.0f;
    m[1] = (e4 * e0 - d8 * dc) * 2.0f;
    m[2] = (d8 * e0 + dc * e4) * 2.0f;
    m[3] = (d8 * dc + e4 * e0) * 2.0f;
    m[4] = 1.0f - (dc * dc + e4 * e4) * 2.0f;
    m[5] = (dc * e0 - d8 * e4) * 2.0f;
    m[6] = (dc * e4 - d8 * e0) * 2.0f;
    m[7] = (d8 * e4 + dc * e0) * 2.0f;
    m[8] = 1.0f - (e0 * e0 + e4 * e4) * 2.0f;

    Matrix33ToEuler(&out->x, m);
    return out;
}

// @ 0x009cf080
void RetailDynamicsFoot::SetBendAngle(RetailGaitParams* p, float a, float b)
{
    float v;

    if (gEnableCurveGait != 0 && curve_64 != 0 && curve_68 != 0) {
        double tv = static_cast<double>(phase_offset - phase * 0.5f);
        float frac = static_cast<float>(tv - floor(tv));
        float r = EvalBendCurves(frac * kCurveTimeScale);
        v = r * p->f_dc + (1.0f - p->f_dc) * 0.5f;
    } else {
        float f4 = 0.5f - (p->f_dc * p->f_70) * p->f_68;
        f4 = nSPCreatureAnim::clampf(f4, 0.0f, 1.0f);

        float f1 = p->f_6c;
        float f5 = p->f_74 * f1;
        float f3 = (1.0f - f1) * p->f_78 + f1;
        float f6 = 0.0f;
        if (f5 < a && a < f3) {
            float t = 0.0f;
            if (f1 <= a) {
                if (1e-6f < f3 - f1)
                    t = (f3 - a) / (f3 - f1);
            } else {
                if (1e-6f < f1 - f5)
                    t = (a - f5) / (f1 - f5);
            }
            float s = static_cast<float>(sin(static_cast<double>(t * 1.5707964f)));
            f6 = s * s;
        }
        float h = fabsf(b) * 0.31830987f + 0.5f;
        v = (1.0f - f6) * h + f6 * f4;
    }

    if (fabsf(v) < 1e-6f)
        v = 0.0f;
    i44 = 0x47f0b3dc;  // 123239.71875f
    i48 = 0;
    f_4c = v;
    f_54 = 1.0f;
}

// @ 0x009cf240
void RetailDynamicsFoot::AdvancePhase(float dt)
{
    double tv = static_cast<double>(f_6c + dt);
    float frac = static_cast<float>((f_6c + dt) - floor(tv));

    bool bUp = phl > frac;
    bool bDown = frac >= phu;
    bool wrap = bUp || bDown;

    if (wrap) {
        int st = creature->f_15b8;
        if (st == 0 || st == 2)
            return;
        motion = 3;
        return;
    }

    if (creature == 0)
        return;

    if (creature->f_15bc != creature->f_15b8 && creature->f_15bc == 0) {
        float r = CalcPhaseLengthOfStage(false);
        float v = (frac - phl) / r;
        float c = nSPCreatureAnim::clampf(v, 0.0f, 1.0f);
        motion = (c > kStancePhaseThresh) ? 0 : 3;
    }

    int st = creature->f_15b8;
    if (st != 0 && st != 2)
        return;

    float dx = pos[0] - rest_angle[0];
    float dy = pos[1] - rest_angle[1];
    float dxy = static_cast<float>(sqrt(static_cast<double>(dx * dx + dy * dy)));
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

    float ca = 1.0f;
    if (gEnableLimbScaleA != 0 && body->f_434 > 1e-6f) {
        ca = (body->f_43c / body->f_434) * (kLimbScaleMax - kLimbScaleMin) + kLimbScaleMin;
        ca = nSPCreatureAnim::clampf(ca, 0.0f, 1.5f);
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
        p10 = nSPCreatureAnim::clampf(p10, 0.0f, 1.0f);
        float pw = static_cast<float>(pow(static_cast<double>(1.0f - p8), kCurveBiasExponent));
        p8 = nSPCreatureAnim::clampf(pw, 0.0f, 1.0f);
        f_c0 = (p10 <= p8) ? p10 : p8;
    }

    RetailCreatureStatic* sd = creature->static_data;

    float t1 = sd->leg_len_a(1.0f - f_c0, body->bidx, body->anim_group);
    float t2 = sd->leg_len_b(1.0f - f_c0, body->bidx, body->anim_group);

    float diff = body->f_434 * body->f_434 - t1;
    float half2 = static_cast<float>(0.25 * sqrt(static_cast<double>(t2)));
    float val = (static_cast<float>(sqrt(static_cast<double>(diff > 0.0f ? diff : 0.0f))) -
                 static_cast<float>(sqrt(static_cast<double>(t2)))) * cb * ca;
    val = val + val;
    f_ac = (val <= half2) ? half2 : val;

    float p10b = f_c0 * kStepStretchScale + 1.0f;
    float u1 = sd->leg_len_c(1.0f - f_c0, body->bidx, body->anim_group);
    float u2 = sd->leg_len_d(1.0f - f_c0, body->bidx, body->anim_group);

    float half4 = static_cast<float>(sqrt(static_cast<double>(u2)) * 0.25);
    float diff2 = body->f_434 * body->f_434 - u1;
    float val2 = (static_cast<float>(sqrt(static_cast<double>(diff2))) -
                  static_cast<float>(sqrt(static_cast<double>(u2)))) * p10b * cb * ca;
    val2 = val2 + val2;
    f_a8 = (val2 <= half4) ? half4 : val2;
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

// @ 0x009cf7d0
float RetailDynamicsFoot::GetDeltaCoordinate(int idx, void* pRoot, Vec4f v)
{
    (void)pRoot;
    float f = (&v.x)[idx] + phase_offset;
    float frac = f - static_cast<float>(floor(static_cast<double>(f)));

    bool bUp = phl > frac;
    bool bDown = frac >= phu;
    bool wrap = bUp || bDown;

    float num, den;
    if (bUp) {
        num = (1.0f - phu) + frac;
        den = (1.0f - phu) + phl;
    } else if (bDown) {
        num = frac - phu;
        den = (1.0f - phu) + phl;
    } else {
        num = frac - phl;
        den = phu - phl;
    }

    float r = nSPCreatureAnim::clampf(num / den, 0.0f, 1.0f);

    if (idx == 0) {
        float s = sinf(r * kPiFloat) * rest_angle[0];
        if (wrap) return -s;
        return s;
    }
    if (idx == 1) {
        if (!wrap)
            return cosf(r * kPiFloat) * d.y;
        return ((r - 0.5f) * d.y) * 2.0f;
    }
    if (idx == 2) {
        float u = (1.0f - phase) * 0.63661975f;
        float c1 = -(kDeltaZAmplitude * u);
        float c2 = (1.0f - u) * kDeltaZAmplitude;
        float pp = (frac >= 0.5f) ? (1.0f - frac) : frac;
        if (gEnableCurveGait != 0 && curve_64 != 0 && curve_68 != 0)
            return nSPCreatureAnim::biasedSigmoid(pp, kDeltaZMin, kDeltaZMax, c1, c2,
                                                  1.0f - kDeltaZWeightScale * v.w);
        float l2 = static_cast<float>(log(static_cast<double>(phase * 0.5f)) / 0.6931471805599453);
        float b = nSPCreatureAnim::biasedSigmoid(
            pp, kDeltaZMin, kDeltaZMax, c1, c2,
            static_cast<float>(kCurveBiasExponent / (0.6931471805599453 * static_cast<double>(l2))));
        double x = static_cast<double>(b) * kSigmoidStretch;
        double y = log(sqrt(x * x + 1.0) + x);
        return static_cast<float>((y / static_cast<double>(kSigmoidStretch)) * static_cast<double>(kDeltaZScale));
    }
    return 0.0f;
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
    RetailBodyInstance* ba = &footA->creature->bodies[footA->index];
    float f2 = f_24;
    float f3 = ba->rest_y;
    float f10 = 1.0f - f_24;
    RetailBodyInstance* bb = &footB->creature->bodies[footB->index];
    float f4 = bb->rest_y;
    float f5 = bb->rest_z;
    float f12 = ba->rest_z;

    outPos[0] = ba->rest_x * f10 + bb->rest_x * f2;
    outPos[1] = f3 * f10 + f4 * f2;
    outPos[2] = f12 * f10 + f5 * f2;

    RetailBodyStatic* bd = ref->body;
    outPos[2] = (f_28 * f_28) * w + bd->rest_cz;

    float qx = bd->q_118;
    float qy = bd->q_11c;
    float qw = bd->q_120;
    float qz = bd->q_124;

    float ang = static_cast<float>(atan2(((f_2c / w2) * f_28 * w) * 6.2831855f, 1.0f));
    float s = static_cast<float>(sin(static_cast<double>(ang * 0.5f)));
    float c = static_cast<float>(cos(static_cast<double>(ang * 0.5f)));

    float i0 = inQuat[0] * s;
    float i1 = inQuat[1] * s;
    float i2 = inQuat[2] * s;

    outQuat[0] = ((qx * c + qz * i0) - qy * i2) + qw * i1;
    outQuat[1] = ((qy * c + qx * i2) + qz * i1) - qw * i0;
    outQuat[2] = ((qz * i2 - qx * i1) + qw * c) + qy * i0;
    outQuat[3] = ((qz * c - qx * i0) - qy * i1) - qw * i2;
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
    u32 n = static_cast<u32>(end - begin);
    for (u32 i = 0; i < n; i++) {
        RetailDynamicsFoot* e = begin[i];
        float x = e->rest_angle[0];
        float y = e->rest_angle[1];
        if (x > *maxX) *maxX = x;
        if (x < *minX) *minX = x;
        if (y > *maxY) *maxY = y;
        if (y < *minY) *minY = y;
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

// @ 0x009d0a40
float* HostF::ComputeRootDeltaRot(float* out, RootMotionInput* p)
{
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    float a = p->f30, b = p->f34, c = p->f38;
    u32 n = static_cast<u32>(end - begin);
    RootAxisHolder** holder = static_cast<RootAxisHolder**>(static_cast<void*>(this));
    for (u32 i = 0; i < n; i++) {
        RetailDynamicsFoot* e = begin[i];
        float buf[3];
        float* r = e->CalcDeltaRootRotation(buf, holder, a, b, c);
        out[0] = out[0] + r[0];
        out[1] = out[1] + r[1];
        out[2] = out[2] + r[2];
    }
    return out;
}

// @ 0x009d24c0
void GaitStyleBlender::BuildStops(int n, void* a2, void* a3, void* a4, int32_t* a5)
{
    (void)a2;
    (void)a3;
    if (n > 1) {
        float w[4];
        float t = static_cast<float>(5 - *a5) * 0.2f;
        (void)t;
        if (*a5 != 0)
            *a5 = *a5 - 1;
        BlendStyleWeightsShort(w, n);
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
float Locomotion::GetTurnFactor(Vec3f* v)
{
    float vlen = Sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
    float slen = Sqrt(mVelocity.x * mVelocity.x + mVelocity.y * mVelocity.y + mVelocity.z * mVelocity.z);
    extern const float kFactorA;   // 0x15514f0
    extern const float kFactorB;   // 0x15514f4
    extern const float kFactorC;   // 0x15514f8
    extern const float kFactorD;   // 0x15514fc
    float k = kFactorA;
    if ((slen * vlen) * 0.5f < (mVelocity.y * v->y + mVelocity.z * v->z) + v->x * mVelocity.x)
        k = kFactorB;
    float vx = mVelocity.x;
    float vy = mVelocity.y;
    float f = SmoothStep5(slen, 0.0f, kFactorD, kFactorC * k, 0.0f) * vlen;
    float ang = Atan2(vx, vy);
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
            if (kMinSqLength < r) {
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
                    float l2 = LengthSqVec3Ptr(&d);
                    if (l2 > kMinSqLength) {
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
            sign = kOneFloat;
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
    float axisY = kOneFloat - (qz * qz + qx * qx) * kTwoFloat;
    float axisZ = (qy * qx - qz * qw) * kTwoFloat;
    float dot = (-axisX * localZ + -axisY * localY) + -axisZ * localX;

    if (dot < kZeroFloat)
        a = kOneFloat - a;

    if (gEnableCurveGait != 0 && curve_64 != 0 && curve_68 != 0) {
        Vec4f rotOut;
        SampleBlendRot(&rotOut, (kOneFloat - phase) * kCurveTimeScale * a);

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
        r = QuatMul(&out, curOrient, &qb);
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
        r = QuatMul(&out, curOrient, &qb2);
        *curOrient = *r;
        return;
    }

    RotateQuatZ(curOrient, ff0);

    float t;
    if (kEnableFootRoll != 0) {
        float den = localY * localY + localX * localX;
        float f10 = (den <= kEpsilonSmall) ? kZeroFloat : (dot / den) * dot;
        t = ((((a - p->f_6c) * (a - kOneFloat)) * p->f_dc) * p->f_68) * f10 * a;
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
    float axisY = kOneFloat - (qz * qz + qx * qx) * kTwoFloat;
    float axisZ = (qy * qx - qz * qw) * kTwoFloat;
    float dot = (-axisX * localZ + -axisY * localY) + -axisZ * localX;

    float a2 = a;
    if (dot < kZeroFloat)
        a2 = kOneFloat - a;

    Vec4f rotOut;
    SampleBlendRot(&rotOut, (kOneFloat - (kOneFloat - a2) * phase) * kCurveTimeScale);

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
    r = QuatMul(&out, curOrient, &qb);
    *curOrient = *r;

    if (kEnableFootRoll != 0)
        SetBendAngle(p, a2, t);

    float ang = (SignThreshold(rest_angle[0]) * localY) * kHalfFloat;
    Vec4f qb2;
    qb2.x = kZeroFloat;
    qb2.y = sinf(ang);
    qb2.z = kZeroFloat;
    qb2.w = cosf(ang);
    r = QuatMul(&out, curOrient, &qb2);
    *curOrient = *r;
}

// @ 0x009d7b20
void __cdecl SortElems(TElem* first, TElem* last, CmpObj cmp)
{
    if (first != last) {
        int n = last - first;
        int m = n;
        int lg = 0;
        while (m != 0) {
            m >>= 1;
            ++lg;
        }
        IntroLoop(first, last, lg * 2 - 2, cmp);
        if (n > 28) {
            InsertionSort(first, first + 28, cmp);
            UnguardedInsertionSort(first + 28, last, cmp);
        } else {
            InsertionSort(first, last, cmp);
        }
    }
}

// @ 0x009d7d10
int TOwner::AddElem(void* a, const V3* p3, const V4* p4)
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
void Anim::A1d0()
{
    PhaseVec* v = &mPhaseGroups;
    Elem* begin = v->mpBegin;
    Elem* end = v->mpEnd;
    Elem* r = CopyPhaseGroupRange(end, end, begin);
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
void Anim::A4d0(float f)
{
    SortGaitFeet(mFeet.mpBegin, mFeet.mpEnd, GaitFootCmp());
    Elem* e = A330();
    int n = static_cast<int>(mFeet.mpEnd - mFeet.mpBegin);
    for (int i = 0; i < n; ++i) {
        U32Vec* sv = &e->mIndices;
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
    Elem* x = FindPhaseAboveThreshold(f);
    while (x != 0) {
        u32 v = x->GetFootMask();
        A3f0(x, static_cast<int>(v));
        x = FindPhaseAboveThreshold(f);
    }
}
