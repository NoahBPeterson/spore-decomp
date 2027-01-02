// src/game/SPEditors/SPEditorManipulationPinning.cpp -- migrated from slice(s) s005b2d90, s005b1e30, s005b0f80 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorManipulationPinning.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "eastl/bitset.h"
#include "EA/AutoRefCount.h"
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cViewer.h"
#include "SP/Accessor.h"
#include "SP/EditorUtils/EditorExportUtilities.h"
#include <math.h>
#include <new>
#include "cSPVector3.h"
struct Block2 {  // defined in SPBake/SPEditorBlock.cpp
    void SetF(void* triangle, unsigned char hitHull);  // 0x00451240
    int GetA();  // 0x004511f0
};
struct Y9c0 {  // defined in SPBake/SPEditorManipulationUtilities.cpp
    void Set(char);  // 0x0049c0f0
};
void KillSeti(int);  // 0x004a88d0

// Definitions in other files that the stand-ins below forward to.
struct X982;
struct cSPEditorBlock_s004a_6f10;
struct cSPEditorBlock_s004a_7c30;
struct cRefCounted;
struct RefPtrVec { __declspec(noalias) void DoInsertValue(cRefCounted** position, cRefCounted** value); };  // 0x00454ee0
namespace SP {
struct cSPEditorBlock_s0044_8380;
struct cSPEditorBlock_s004541f0;
enum eBlockUIState_s0043_a460 {};
class cSPEditorBlock_s0043_a460 {
 public:
  bool SetUIState(eBlockUIState_s0043_a460 state, bool a, bool b, bool c);  // 0x0043a5e0
};
}
namespace m00437b00 { struct RWXform { void SetVecC(cSPVector3 v); }; }                   // 0x00438270
class cSwarmManager { public: void Stop(int key); void SetEnabled(int key, bool b); };   // SPBake/_at_00450000.cpp
namespace m00436d80 { struct Anchor; struct SnapBlock { void Reposition(Anchor* anchor, cSPVector3 a, cSPVector3 b, bool flag); }; }
namespace SP { class IMessageManager { public: void AddChildBlock(IMessageManager* e); }; }
namespace mig_0044e980 { struct TransformSource { void SetSymmetrySign(int sign); }; }  // 0x0044e980
namespace mig_0044ede0 { struct Block_s005ab7a0 { void FUN_0044ede0(); }; }             // 0x0044ede0
namespace mig_0044f240 { struct D_0044f240 { int FUN_0044f240(); }; }                   // 0x0044f240
namespace eastl {
struct BlockVector {
  ~BlockVector();                                                                       // 0x00453eb0
  EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* erase(EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* first,
                                                        EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* last);  // 0x00454280
};
}
namespace port_00799320 { float* FUN_00799320(float* out, float* in); }                   // 0x00799320
void SnapBlockToSocket(SP::cSPEditorBlock_s0044_8380* block, int unused, SP::cSPEditorBlock_s0044_8380* target);  // 0x004a29a0
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30* block, unsigned int uiState, unsigned char flag);        // 0x004a7f30
bool FUN_4a1e10(Block2* block);                                                         // 0x004a1e10
bool F4982b0(X982* block, char a, float scale, char c);                                 // 0x004982b0
void FUN_004983d0(X982* block, unsigned char flag);                                     // 0x004983d0
extern "C" void __cdecl FUN_0048c790(int block, int pileList, int flag);                // 0x0048c790

// ---- items of slice s005b1e30 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gSlerpEpsilonAngle = 0.08726647f;   // 0x01512690 (about 5 degrees in radians)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N>
class Vector3Template_s005b_1e30 {
 public:
  T x, y, z;
  Vector3Template_s005b_1e30() {}
  Vector3Template_s005b_1e30(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
};
}  // namespace rw::math::fpu
}
}
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 operator*(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct QuaternionBase {
  float x, y, z, w;
};
struct cSPQuaternion_s005b_1e30 {
  float x, y, z, w;
  cSPQuaternion_s005b_1e30() {}
  cSPQuaternion_s005b_1e30(const QuaternionBase& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
  cSPQuaternion_s005b_1e30(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
  cSPQuaternion_s005b_1e30(const cSPQuaternion_s005b_1e30& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
  cSPQuaternion_s005b_1e30 operator-() const { return cSPQuaternion_s005b_1e30(-x, -y, -z, -w); }
  static float Dot(const cSPQuaternion_s005b_1e30& a, const cSPQuaternion_s005b_1e30& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }
  float Length() const { return sqrtf(Dot(*this, *this)); }
  cSPQuaternion_s005b_1e30 Normalized() const {
    float s = 1.0f / Length();
    return cSPQuaternion_s005b_1e30(x * s, y * s, z * s, w * s);
  }
};
inline cSPQuaternion_s005b_1e30 operator*(const cSPQuaternion_s005b_1e30& q, float s) { return cSPQuaternion_s005b_1e30(q.x * s, q.y * s, q.z * s, q.w * s); }
inline cSPQuaternion_s005b_1e30 operator+(const cSPQuaternion_s005b_1e30& a, const cSPQuaternion_s005b_1e30& b) { return cSPQuaternion_s005b_1e30(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
inline cSPQuaternion_s005b_1e30 operator-(const cSPQuaternion_s005b_1e30& a, const cSPQuaternion_s005b_1e30& b) { return cSPQuaternion_s005b_1e30(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
struct cSPMatrix3_s005b_1e30 {
  float m[9];
  cSPMatrix3_s005b_1e30() {}
  cSPMatrix3_s005b_1e30(const cSPMatrix3_s005b_1e30& src);   // 0x0041cb40 (Matrix3::Assign)
};
#define PV(n) virtual void pv##n();
namespace SP {
class cSPApp {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
  virtual cViewer* GetViewer();
};
}
namespace SP {
cViewer* AppViewer() { return ((cSPApp*)App())->GetViewer(); }
}
namespace SP {
struct cSPEditorModel_s0059_d300 {
 public:
  float GetScale();            // FUN_004adaa0
  bool IsUsingSymmetry();      // FUN_004adc40
};
}
namespace SP {
} using namespace ::SP; struct RWXform {
 public:
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  char pad04[0x28 - 4];
  cSPEditorModel_s0059_d300* mEditorModel;   // +0x28
  char pad2c[0x3c - 0x2c];
  int mState;                     // +0x3c
  char pad40[0x48 - 0x40];
  cSPVector3 mPosition;           // +0x48
  char pad54[0x60 - 0x54];
  float mRot[9];                  // +0x60 (3x3, row-major)
  char pad84[0xa8 - 0x84];
  cSPMatrix3_s005b_1e30 mTransform;          // +0xa8
  char padCC[0x33c - 0xcc];
  EA::AutoRefCount<RWXform> mParent;        // +0x33c
  void SetHighlight(int color, int a, int b, int c);   // FUN_0043a5e0
  cSPMatrix3_s005b_1e30 GetTransform() const { return mTransform; }
  cSPVector3 GetPosition() const { return mPosition; }
  int GetState() const { return mState; }
  void SetVecC(cSPVector3 v) { ((m00437b00::RWXform*)this)->SetVecC(v); }  // 0x00438270
}; namespace SP { using ::RWXform;
}
namespace SP {
class cSPEditorSkinManager_s005b_1e30 {
 public:
  virtual void AddRef();
  virtual void Release();
};
}
namespace SP { enum eAnimatedEvent; struct cSPEditorModel_s0059_d300; }
struct RWXform;
namespace SP {
class AnimEventInfo {
 public:
  AnimEventInfo();   // 0x0059d960
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  void MessageSend(eAnimatedEvent event, ::RWXform* block, SP::cSPEditorModel_s0059_d300* model, uint32_t creatureID, bool isBaby, float delayTime, bool doLoop, uint32_t animID, float animSpeed);   // SPEditors/SPEditorAnimationEvent.cpp
  char pad[0x30 - 4];
};
}
namespace SP {
class cEditorMsgSink {
 public:
  void Fire(uint32_t id);                                       // FUN_0045b150
  void FireBlock(uint32_t id, bool a, RWXform* block, int b);   // FUN_0045ae40
};
}
namespace SP {
cEditorMsgSink* GetMsgSink();                                    // FUN_00401050
}
namespace SP {
class ICursor {
 public:
  PV(0) PV(1) PV(2) PV(3)
  virtual void SetCursorPos(int x, int y);   // slot 4
};
}
namespace SP {
class cInputObj {
 public:
  virtual void v0();
  char pad[4];
  ICursor mCursor;
};
}
namespace SP {
cInputObj* GetInputObj();   // FUN_0067cab0
}
struct cSPEditorBlock_s0049_fbd0;
struct cSPVector3_s0049_fbd0;
struct cSPMatrix3_s0049_fbd0;
void RepinBlockToTorso(cSPEditorBlock_s0049_fbd0* block, cSPVector3_s0049_fbd0 pos, cSPMatrix3_s0049_fbd0 orient, bool flag);   // 0x0049fbd0
namespace SP {
namespace EditorUtils {
void RepinBlockToTorso(RWXform* block, cSPVector3 pos, cSPMatrix3_s005b_1e30 orient, int flag);   // 0x0049fbd0
}
}
namespace SP { namespace EditorUtils { void DeleteInvalidBlocks(::cSPEditorBlock_s004a_6f10* block, void* pileList); } }  // 0x004a6f10
namespace SP {
namespace EditorUtils {
inline void DeleteInvalidBlocks(RWXform* block, void* pileList) { DeleteInvalidBlocks((::cSPEditorBlock_s004a_6f10*)block, pileList); }                              // 0x004a6f10
}
}
namespace SP {
namespace EditorUtils {
inline void SetSymmetricBlocksUIState(RWXform* block, void* pileList, int state) { ::SetSymmetricBlocksUIState((::cSPEditorBlock_s004a_7c30*)block, (unsigned int)pileList, (unsigned char)state); }             // 0x004a7f30
}
}
namespace SP {
inline void BuildPileList(RWXform* block, void* pileList, int flag) { ::FUN_0048c790((int)block, (int)pileList, flag); }                          // 0x0048c790
}
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);
inline cSPMatrix3_s005b_1e30* Matrix3FromQuaternion(cSPMatrix3_s005b_1e30* out, const cSPQuaternion_s005b_1e30* q) {   // 0x0059c190
  return (cSPMatrix3_s005b_1e30*)Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q);
}
}
namespace rw {
namespace math {
namespace fpu {
template <typename T, int Aligned> QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out, const Matrix33Template<T, Aligned>* m, float tolerance);
inline cSPQuaternion_s005b_1e30 QuaternionFromMatrix33(const cSPMatrix3_s005b_1e30& m, float tol) {   // 0x00472b80
  cSPQuaternion_s005b_1e30 q;
  QuaternionFromMatrix33((QuaternionTemplate<float, 0>*)&q, (const Matrix33Template<float, 0>*)&m, tol);
  return q;
}
}
}
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005b_1e30 {
 public:
  RefCountVTemplate_s005b_1e30() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005b_1e30() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mRefCount;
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
  sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector();                      // 0x00453eb0
  T* erase(T* first, T* last);       // 0x00454280
  void clear();
};
template <> inline void sp_vector<EA::AutoRefCount<RWXform> >::clear() {
  ((BlockVector*)this)->erase((EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)mpBegin, (EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)mpEnd);
}
template <> inline sp_vector<EA::AutoRefCount<RWXform> >::~sp_vector() { ((BlockVector*)this)->~BlockVector(); }
template <> inline EA::AutoRefCount<RWXform>* sp_vector<EA::AutoRefCount<RWXform> >::erase(EA::AutoRefCount<RWXform>* first, EA::AutoRefCount<RWXform>* last) {
  return (EA::AutoRefCount<RWXform>*)((BlockVector*)this)->erase((EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)first, (EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)last);
}
}
namespace eastl {
template <typename T>
T* remove_copy(T* first, T* last, T* result, const T& value);
}
namespace eastl {
template <typename T>
T* remove(T* first, T* last, const T& value) {
  while (first != last && !(*first == value))
    ++first;
  if (first != last) {
    T* i = first;
    return eastl::remove_copy(++i, last, first, value);
  }
  return first;
}
}
cSPVector3 gPinMouseOffset2D;   // 0x015e9974 (runtime-initialised)
void WorldToScreen(const cSPVector3* world, float* outX, float* outY);                      // FUN_004a3760
extern "C" cSPMatrix3_s005b_1e30* Matrix3_Transposed(cSPMatrix3_s005b_1e30* out, const float* rot) throw(...);                                   // FUN_0041ded0
cSPVector3 GetBlockVecC(SP::RWXform* block);                                         // FUN_0049a0c0
void RemoveSymmetricPartners(SP::RWXform* block, void* pileList);                    // FUN_004961d0
void ClearSymmetry(SP::RWXform* block, void* pileList);                              // FUN_004a8860
void GetMissPlane(SP::RWXform* block, cSPVector3 dir, cSPVector3* outPos, cSPVector3* outNormal);   // FUN_0049b8b0
float GetAlignmentPosition(SP::RWXform* block, void* pileList, cSPVector3 pos, cSPMatrix3_s005b_1e30 m2,
                           float* a, float* b, bool* c, int d, cSPMatrix3_s005b_1e30 m1);               // SP::EditorUtils::GetAlignmentPosition 0x00490a70
cSPQuaternion_s005b_1e30 Lerp(const cSPQuaternion_s005b_1e30& a, const cSPQuaternion_s005b_1e30& b, float t);               // FUN_005b1cd0
namespace SP {
class cSPEditorManipulationObject_s005b_1e30 {
 public:
  cSPEditorManipulationObject_s005b_1e30();   // FUN_005b0f80
  virtual ~cSPEditorManipulationObject_s005b_1e30() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  float mDeadZoneSize;         // +0x8
  float mInitialX;             // +0xc
  float mInitialY;             // +0x10
};
}
namespace SP {
class cSPEditorManipulationPinning : public cSPEditorManipulationObject_s005b_1e30, public EA::RefCountVTemplate_s005b_1e30<int> {
 public:
  EA::AutoRefCount<RWXform> mBlock;                  // +0x1c
  EA::AutoRefCount<RWXform> mBumpedBlock;            // +0x20
  RWXform* mOriginalParent;                          // +0x24
  eastl::sp_vector<EA::AutoRefCount<RWXform> > mPileList;   // +0x28
  cSPVector3 mMouseOffset;                                  // +0x3c
  EA::AutoRefCount<cSPEditorSkinManager_s005b_1e30> mSkin;             // +0x48
  bool mUseOffset;                                          // +0x4c
  cSPVector3 mMouseOffset2D;                                // +0x50
  cSPVector3 mMouseOffset3D;                                // +0x5c
  float mDistanceAlongOffset;                               // +0x68
  float mTotalElapsedTime;                                  // +0x6c
  int mX;                                                   // +0x70
  int mY;                                                   // +0x74
  bool mListenToMouseChange;                                // +0x78
  float mEffectScale;                                       // +0x7c
  bool mMoveCursor;                                         // +0x80
  bool mHaveNotAlreadyPlayedPinningEffect;                  // +0x81
  int mParentPreviousState;                                 // +0x84
  cSPQuaternion_s005b_1e30 mStartOrientation;                          // +0x88
  cSPQuaternion_s005b_1e30 mGoalOrientation;                           // +0x98
  cSPQuaternion_s005b_1e30 mTargetOrientation;                         // +0xa8
  cSPVector3 mTargetPosition;                               // +0xb8
  float mTotalOrientationTime;                              // +0xc4
  float mElapsedOrientationTime;                            // +0xc8
  cSPVector3 mMissPlanePosition;                            // +0xcc
  cSPVector3 mMissPlaneNormal;                              // +0xd8
  bool mIsAnimatingOrientation;                             // +0xe4
  bool mDidNotStack;                                        // +0xe5
  bool mManipulateCursor;                                   // +0xe6
  bool mDidMoveCursor;                                      // +0xe7
  bool mFlagE8;                                             // +0xe8

  cSPEditorManipulationPinning();
  ~cSPEditorManipulationPinning();
  bool OnMouseUp(int button, float x, float y, int modifiers);
  void Init(const EA::AutoRefCount<RWXform>& block, cSPVector3 mouseOffset,
            EA::AutoRefCount<cSPEditorSkinManager_s005b_1e30> skin, bool manipulateCursor);
  bool DoOnMouseDown(int button, float x, float y, int modifiers);
  void Update(float dt);
};
}
struct cSPQuaternionW {
  float x, y, z, w;
  cSPQuaternionW() {}
  cSPQuaternionW& operator=(const cSPQuaternion_s005b_1e30& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
};
// ---- items of slice s005b1e30 end

// ---- items of slice s005b2d90 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t kPinningAlignOnFeedback = 0;     // 0x015e9a0c
uint32_t kPinningAlignOffFeedback = 0;    // 0x015e99a4
inline float PinLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
struct cSPMatrix3_s005b_2d90 {
  cSPVector3 xAxis, yAxis, zAxis;
  cSPMatrix3_s005b_2d90() {}
  __declspec(noalias) cSPMatrix3_s005b_2d90(const cSPMatrix3_s005b_2d90& m);  // 0x0041cb40
};
struct cSPQuaternion_s005b_2d90 {
  float x, y, z, w;
  cSPQuaternion_s005b_2d90() {}
  cSPQuaternion_s005b_2d90(const QuaternionBase& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
  cSPQuaternion_s005b_2d90(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
  struct SquareRoot {
    float v;
    SquareRoot Root() const {
      SquareRoot r;
      r.v = sqrtf(v);
      return r;
    }
  };
  cSPQuaternion_s005b_2d90 Normalized() const {
    SquareRoot sum = {w * w + z * z + y * y + x * x};
    float s = 1.0f / sum.Root().v;
    return cSPQuaternion_s005b_2d90(x * s, y * s, z * s, w * s);
  }
};
struct hkAabb_s005b_2d90 {
  float mMin[4];
  float mMax[4];
};
namespace rw {
namespace math {
namespace fpu {
inline cSPQuaternion_s005b_2d90 QuaternionFromMatrix33(const cSPMatrix3_s005b_2d90& m, float tolerance) {   // 0x00472b80
  cSPQuaternion_s005b_2d90 q;
  QuaternionFromMatrix33((QuaternionTemplate<float, 0>*)&q, (const Matrix33Template<float, 0>*)&m, tolerance);
  return q;
}
}
}
}
extern "C" const cSPVector3 kEditorUpAxis;       // 0x015e9a70
extern "C" const cSPVector3 kZeroVector_15e9a24;         // 0x015e9a24
extern "C" const cSPMatrix3_s005b_2d90 kIdentityMatrix3_15e9ba0;    // 0x015e9ba0
namespace EA {
namespace Swarm {
struct cTransform_s005b_2d90 {
  uint16_t mFlags;        // +0x00
  uint16_t mChangeCount;  // +0x02
  cSPVector3 mOffset;     // +0x04
  float mScale;           // +0x10
  cSPMatrix3_s005b_2d90 mRotation;   // +0x14
  cTransform_s005b_2d90()
      : mFlags(0), mChangeCount(0), mOffset(kZeroVector_15e9a24), mScale(1.0f), mRotation(kIdentityMatrix3_15e9ba0) {}
  void SetOffset(const cSPVector3& v) {
    mOffset = v;
    mChangeCount++;
    mFlags |= 4;
  }
  void SetRotation(const cSPMatrix3_s005b_2d90& m) {
    mRotation = m;
    mFlags |= 2;
    mChangeCount++;
  }
  void SetScale(float s) {
    mScale = s;
    mChangeCount++;
  }
};  // namespace Swarm
}
}
namespace eastl {
struct sp_vector_allocator_s005b_2d90 {  // retail: 8 bytes, so a vector is 0x14 bytes
  uint32_t mName[2];
  sp_vector_allocator_s005b_2d90() {}
};
}
namespace eastl {
template <typename T>
class vector_s005b_2d90 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector_allocator_s005b_2d90 mAllocator;
  vector_s005b_2d90() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~vector_s005b_2d90();                                       // 0x00453eb0
  void DoInsertValue(T* position, const T& value);  // 0x00454ee0
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
}
namespace SP {
class cSPEditorBlock_s004a_c610;
}
namespace SP {
typedef eastl::vector_s005b_2d90<EA::AutoRefCount<cSPEditorBlock_s004a_c610> > PileList;
}
namespace eastl {
template <> inline void vector_s005b_2d90<EA::AutoRefCount<SP::cSPEditorBlock_s004a_c610> >::DoInsertValue(EA::AutoRefCount<SP::cSPEditorBlock_s004a_c610>* position, const EA::AutoRefCount<SP::cSPEditorBlock_s004a_c610>& value) {
  ((RefPtrVec*)this)->DoInsertValue((cRefCounted**)position, (cRefCounted**)&value);
}
}
namespace SP {
class cSPEditorModel_s005b_2d90 {
 public:
  bool UsingSymmetry();  // 0x004adc40
};
}
namespace SP {
class cSPEditorSkinManager_s005b_2d90 {
 public:
  virtual int AddRef();
  virtual int Release();
};
}
namespace SP {
enum {
  kAttrIsVertebra = 0x07,
  kAttrHasBallAndSocket = 0x0b,
  kAttrSnapped = 0x0c,
  kAttrOnSymmetryPlane = 0x0f,
  kAttrPreferToBeOnPlaneOfSymmetry = 0x22,
  kAttrCanBeParentless = 0x23,
  kAttrIsAllowedOutOfBounds = 0x33,
  kAttrAllowTopBehaviors = 0x37
};
}
namespace SP {
class cSPEditorBlock_s004a_c610 {
 public:
  virtual ~cSPEditorBlock_s004a_c610();
  virtual int AddRef();
  virtual int Release();
  uint32_t pad04[(0x28 - 0x04) / 4];
  cSPEditorModel_s005b_2d90* mpEditorModel;         // +0x28
  uint32_t pad2c[(0x3c - 0x2c) / 4];
  int mUIState;                          // +0x3c
  uint32_t pad40[(0x48 - 0x40) / 4];
  cSPVector3 mPosition;                  // +0x48
  cSPVector3 mHistoryPosition;           // +0x54
  cSPMatrix3_s005b_2d90 mOrientation;               // +0x60
  cSPMatrix3_s005b_2d90 mHistoryOrientation;        // +0x84
  cSPMatrix3_s005b_2d90 mBaseOrientation;           // +0xa8
  cSPMatrix3_s005b_2d90 mHistoryBaseOrientation;    // +0xcc
  cSPMatrix3_s005b_2d90 mUserOrientation;           // +0xf0
  uint32_t pad114[(0x18c - 0x114) / 4];
  void* mpPhysicsBlock;                  // +0x18c
  uint32_t pad190[(0x33c - 0x190) / 4];
  EA::AutoRefCount<cSPEditorBlock_s004a_c610> mpParent;              // +0x33c
  uint32_t pad340[(0x3c8 - 0x340) / 4];
  bool pad3c8;
  bool mIsOnGround;                      // +0x3c9
  uint8_t pad3ca[2];
  uint32_t pad3cc[(0x3e0 - 0x3cc) / 4];
  EA::AutoRefCount<cSPEditorBlock_s004a_c610> mpSymmetricBlock;      // +0x3e0
  uint32_t pad3e4[(0xdc8 - 0x3e4) / 4];
  eastl::bitset<60> mBooleanAttributes;        // +0xdc8

  // the bitset's test(), with the word loaded before it is masked, as retail has it
  bool GetBooleanAttribute(uint32_t index) const {
    if (index < 60) {
      uint32_t word = mBooleanAttributes.mWord[index >> 5];
      return (word & (1u << (index % 32))) != 0;
    }
    return false;
  }
  void SetIsOnGround(bool value) {
    mIsOnGround = value;
    if (mpSymmetricBlock)
      mpSymmetricBlock->mIsOnGround = value;
  }
  void SetBooleanAttribute(int index, bool value);                 // 0x00435a10
  void SetSnapType(int type);                                      // 0x0044e7c0
  void GetPhysicsAABB(hkAabb_s005b_2d90& box, bool b);                        // 0x0044aaa0
  void SetParentTriangle(int triangleIndex, bool hitHull) { ((Block2*)this)->SetF((void*)triangleIndex, hitHull); }         // 0x00451240
  void SetUserOrientation(cSPMatrix3_s005b_2d90 orientation);                 // 0x0043ffa0
  int GetSymmetrySign();                                           // 0x0044f220
  int CalculateSymmetrySign() { return ((mig_0044f240::D_0044f240*)this)->FUN_0044f240(); }                                     // 0x0044f240
  void RemoveChild(cSPEditorBlock_s004a_c610* child);                         // 0x00438a40
  void AddChild(cSPEditorBlock_s004a_c610* child) { ((SP::IMessageManager*)this)->AddChildBlock((SP::IMessageManager*)child); }   // 0x00438700
  cSPVector3 GetTrianglePickDirection(bool b);                     // 0x00438120
  void RecordPosition(int triangle, cSPVector3 position, cSPVector3 direction, bool b) {   // 0x004370a0
    ((m00436d80::SnapBlock*)this)->Reposition((m00436d80::Anchor*)triangle, position, direction, b);
  }
  void UpdateAfterMove() { ((mig_0044ede0::Block_s005ab7a0*)this)->FUN_0044ede0(); }                                          // 0x0044ede0 (name guessed)
  void SetModelBasedOnSymmetrySign(int sign, bool a, bool b, bool c, bool d);  // 0x00439110
  void SetSymmetrySign(int sign) { ((mig_0044e980::TransformSource*)this)->SetSymmetrySign(sign); }                                  // 0x0044e980 (name guessed)
  void SetUIState(int state, bool a, bool b, bool c) { ((cSPEditorBlock_s0043_a460*)this)->SetUIState((eBlockUIState_s0043_a460)state, a, b, c); }              // 0x0043a5e0
  cSPMatrix3_s005b_2d90 GetNeutralOrientation(cSPVector3 direction);          // 0x004494b0
  void SetBlockPickDirection(cSPVector3 direction) { ((m00437b00::RWXform*)this)->SetVecC(direction); }   // 0x00438270
};
}
namespace SP {
cSPMatrix3_s005b_2d90 Matrix3FromQuaternion(const cSPQuaternion_s005b_2d90& q);   // 0x0059c190, returned by value
}
inline void __cdecl FUN_00799320(float* out, float* in) { port_00799320::FUN_00799320(out, in); }  // 0x00799320
namespace SP {
class cSPEditorEffects {
 public:
  void SetVisibility(uint32_t id, bool visible) { ((cSwarmManager*)this)->SetEnabled(id, visible); }   // 0x0045b110
  int Get(uint32_t id);                                            // 0x0045b210
  void Stop(uint32_t id) { ((cSwarmManager*)this)->Stop(id); }     // 0x0045b000
  void SetTransform(uint32_t id, cSPEditorBlock_s004a_c610* block);           // 0x0045b080
  void SetTransform(uint32_t id, const EA::Swarm::cTransform_s005b_2d90& t);  // 0x0045b040
};
}
namespace SP {
cSPEditorEffects* EditorEffects();                                 // 0x00401050
}
namespace SP {
class ICursorMover {
 public:
  PV(0) PV(1) PV(2) PV(3)
  virtual void SetCursorPosition(int x, int y);                    // +0x10
};
}
namespace SP {
class cCursorManagerBase {
 public:
  virtual void pv0();
  uint32_t mField4;
};
}
namespace SP {
class cCursorManager : public cCursorManagerBase, public ICursorMover {};
}
namespace SP {
cCursorManager* CursorManager();                                   // 0x0067cab0
}
namespace SP {
namespace EditorUtils {
bool MoveBlockAndPile(cSPEditorBlock_s004a_c610* block, cSPVector3 position, cSPMatrix3_s005b_2d90 orientation, bool b);  // 0x0049fbd0
}
}
namespace SP {
namespace EditorUtils {
int GetOrientToSurfaces(cSPEditorBlock_s004a_c610* block, cSPVector3 origin, cSPVector3 direction,
                        EA::AutoRefCount<cSPEditorSkinManager_s005b_2d90> skin, cSPVector3& hitPoint,
                        cSPVector3& hitNormal, PileList& pileList);                                 // 0x00499410
}
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s004a_c610* GetSnapPoint(cSPEditorBlock_s004a_c610* block, PileList& pileList, cSPVector3 origin,
                             cSPVector3 direction, cSPVector3& snapPoint);                         // 0x004a3dc0
}
}
namespace SP {
namespace EditorUtils {
void UnsnapBlock(cSPEditorBlock_s004a_c610* block);                                                           // 0x004a1070
}
}
namespace SP {
namespace EditorUtils {
void RecordBlockAndPileHistory(cSPEditorBlock_s004a_c610* block, PileList& pileList);                         // 0x004961d0
}
}
namespace SP {
namespace EditorUtils {
bool MoveBlockOrientToSurfaces(cSPEditorBlock_s004a_c610* block, PileList& pileList, cSPVector3 origin,
                               cSPVector3 direction, EA::AutoRefCount<cSPEditorSkinManager_s005b_2d90> skin,
                               cSPVector3& stackingPosition, cSPVector3* pickNormal, bool animate,
                               bool b);                                                            // 0x0049a2a0
}
}
namespace SP {
namespace EditorUtils {
void CalculateMissPlane(cSPEditorBlock_s004a_c610* block, cSPVector3 direction, cSPVector3* planePosition,
                        cSPVector3* planeNormal);                                                  // 0x0049b8b0
}
}
namespace SP {
namespace EditorUtils {
void PlaceBlockInScene(cSPEditorBlock_s004a_c610* block, cSPVector3 origin, cSPVector3 direction,
                       cSPVector3 planePosition, cSPVector3 planeNormal, bool b);                 // 0x0049bcc0
}
}
namespace SP {
namespace EditorUtils {
inline void SnapBlockToSocket(cSPEditorBlock_s004a_c610* block, PileList& pileList, cSPEditorBlock_s004a_c610* parent) { ::SnapBlockToSocket((SP::cSPEditorBlock_s0044_8380*)block, (int)&pileList, (SP::cSPEditorBlock_s0044_8380*)parent); }         // 0x004a29a0
}
}
namespace SP {
namespace EditorUtils {
inline void CheckAndSnapBlockToPlaneOfSymmetry(cSPEditorBlock_s004a_c610* block, bool b, float scale, bool c) { ::F4982b0((::X982*)block, b, scale, c); }       // 0x004982b0
}
}
namespace SP {
namespace EditorUtils {
bool CheckAndSnapBlockToPlaneOfSymmetry(cSPEditorBlock_s004a_c610* block, cSPVector3& position,
                                        cSPMatrix3_s005b_2d90& orientation, cSPMatrix3_s005b_2d90& userOrientation,
                                        bool a, float scale, bool b, bool c);                     // 0x00498470
}
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s004a_c610* PickBlocks(PileList& pickList, cSPVector3 origin, cSPVector3 direction,
                           cSPVector3& pickPoint, cSPVector3& pickNormal, int* triangleIndex,
                           bool& hitHull, int* pickLevel);                                         // 0x004a4840
}
}
namespace SP {
namespace EditorUtils {
cSPMatrix3_s005b_2d90 CalculateTopOrientation(cSPEditorBlock_s004a_c610* parent, cSPVector3 position);                   // 0x0049b460
}
}
namespace SP {
namespace EditorUtils {
bool GetRotationAndPositionBasedOnBehavior(cSPEditorBlock_s004a_c610* block, cSPVector3& position,
                                           cSPMatrix3_s005b_2d90& orientation, cSPVector3 oldPosition,
                                           bool a, bool isOnTopOfParent);                         // 0x004942b0
}
}
namespace SP {
namespace EditorUtils {
float GetAlignmentPosition(cSPEditorBlock_s004a_c610* block, PileList& pileList, cSPVector3 position,
                           cSPMatrix3_s005b_2d90 orientation, cSPVector3& newPosition, cSPMatrix3_s005b_2d90& newOrientation,
                           bool& setOnGround, bool isOnTopOfParent, cSPMatrix3_s005b_2d90 oldOrientation);   // 0x00490a70
}
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s004a_c610* PickBlockForPinning(cSPEditorBlock_s004a_c610* block, PileList& pileList, cSPVector3 origin,
                                    cSPVector3 direction, cSPVector3& hitPoint, cSPVector3& hitNormal,
                                    bool& hitHull, int* triangleIndex);                           // 0x004a4d60
}
}
namespace SP {
namespace EditorUtils {
}
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s004a_c610* GetSurfaceSnapReplace(cSPEditorBlock_s004a_c610* block, cSPVector3 position);                // 0x004a3c70
}
}
namespace SP {
namespace EditorUtils {
inline bool UnsnapReplaceBlock(cSPEditorBlock_s004a_c610* block) { return ::FUN_4a1e10((::Block2*)block); }                                                    // 0x004a1e10
}
}
namespace SP {
namespace EditorUtils {
bool DoSnapReplace(cSPEditorBlock_s004a_c610* block, cSPEditorBlock_s004a_c610* replace, cSPVector3& position,
                   cSPMatrix3_s005b_2d90& orientation);                                                       // 0x004a2350
}
}
namespace SP {
namespace EditorUtils {
inline void DoPlaneOfSymmetryEffect(cSPEditorBlock_s004a_c610* block, bool wasOnPlane) { ::FUN_004983d0((::X982*)block, wasOnPlane); }                              // 0x004983d0
}
}
namespace SP {
namespace EditorUtils {
inline void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_c610* block, PileList* pileList, bool b) { ::SetSymmetricBlocksUIState((::cSPEditorBlock_s004a_7c30*)block, (unsigned int)pileList, b); }                 // 0x004a7f30
}
}
namespace SP {
namespace EditorUtils {
void MarkInvalidBlocks(cSPEditorBlock_s004a_c610* block, PileList* pileList, bool a, bool b, bool c, bool d,
                       bool e, bool f);                                                            // 0x004a6d20
}
}
namespace SP {
namespace EditorUtils {
cSPVector3 GetNearestBlockDirection(cSPEditorBlock_s004a_c610* block);                                        // 0x0049a0c0
}
}
namespace SP {
const uint32_t kPinningEffect = 0x3f1bf5d;
}
namespace SP {
const uint32_t kPinningCursorEffect = 0x3f1bf5e;
}
namespace SP {
class cSPEditorManipulationPinning_s005b_2d90 {
 public:
  virtual void pv0();
  bool mChangedObject;                                // +0x04
  bool mUseDeadZone;                                  // +0x05
  bool mMovedOutsideDeadZone;                         // +0x06
  float mDeadZoneSize;                                // +0x08
  float mInitialX;                                    // +0x0c
  float mInitialY;                                    // +0x10
  void* mRefCountVtbl;                                // +0x14
  int mRefCount;                                      // +0x18
  EA::AutoRefCount<cSPEditorBlock_s004a_c610> mBlock;            // +0x1c
  EA::AutoRefCount<cSPEditorBlock_s004a_c610> mBumpedBlock;      // +0x20
  cSPEditorBlock_s004a_c610* mOriginalParent;                    // +0x24
  PileList mPileList;                                 // +0x28
  cSPVector3 mMouseOffset;                            // +0x3c
  EA::AutoRefCount<cSPEditorSkinManager_s005b_2d90> mSkin;       // +0x48
  bool mUseOffset;                                    // +0x4c
  cSPVector3 mMouseOffset2D;                          // +0x50
  cSPVector3 mMouseOffset3D;                          // +0x5c
  float mDistanceAlongOffset;                         // +0x68
  float mTotalElapsedTime;                            // +0x6c
  int mX;                                             // +0x70
  int mY;                                             // +0x74
  bool mListenToMouseChange;                          // +0x78
  float mEffectScale;                                 // +0x7c
  bool mMoveCursor;                                   // +0x80
  bool mHaveNotAlreadyPlayedPinningEffect;            // +0x81
  int mParentPreviousState;                           // +0x84
  cSPQuaternion_s005b_2d90 mStartOrientation;                    // +0x88
  cSPQuaternion_s005b_2d90 mGoalOrientation;                     // +0x98
  cSPQuaternion_s005b_2d90 mTargetOrientation;                   // +0xa8
  cSPVector3 mTargetPosition;                         // +0xb8
  float mTotalOrientationTime;                        // +0xc4
  float mElapsedOrientationTime;                      // +0xc8
  cSPVector3 mMissPlanePosition;                      // +0xcc
  cSPVector3 mMissPlaneNormal;                        // +0xd8
  bool mIsAnimatingOrientation;                       // +0xe4
  bool mDidNotStack;                                  // +0xe5
  bool mManipulateCursor;                             // +0xe6
  bool mDidMoveCursor;                                // +0xe7
  bool mAlignFeedbackOn;                              // +0xe8 (retail only)

  bool DoOnMouseMove(float x, float y, uint32_t modifiers);
};
}
// ---- items of slice s005b2d90 end

// Whether two quaternions (four floats) differ in any component.
// @ 0x005b1c80
extern "C" int __cdecl Stub_005b1c80(const float* a, const float* b)
{
  return !(a[0] == b[0] && a[1] == b[1] && a[2] == b[2] && a[3] == b[3]);
}

inline float Dot_s005b_1cd0(const cSPQuaternion_s005b_1e30& a, cSPQuaternion_s005b_1e30 b)
{
  float dot = a.y * b.y;
  dot += a.w * b.w;
  dot += a.z * b.z;
  dot += a.x * b.x;
  return dot;
}

// @ 0x005b1cd0
__declspec(noinline) cSPQuaternion_s005b_1e30 __cdecl Lerp(const cSPQuaternion_s005b_1e30& a, const cSPQuaternion_s005b_1e30& b, float t)
{
  if (Dot_s005b_1cd0(a, b) > 0.0f)
    return a + (b - a) * t;
  return a + (a + b) * -t;
}

struct cPinVector : cSPVector3 {
  cPinVector() {}
  cPinVector(float ax, float ay, float az) : cSPVector3(ax, ay, az) {}
  cPinVector(const cSPVector3& v) : cSPVector3(v) {}
  cPinVector& operator=(const cPinVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
inline cPinVector RotateByBlock(const float* m, const cSPVector3& v)
{
  cPinVector r;
  r.x = (m[3] * v.y + m[6] * v.z) + m[0] * v.x;
  r.y = (m[1] * v.x + m[4] * v.y) + m[7] * v.z;
  r.z = (m[2] * v.x + m[5] * v.y) + m[8] * v.z;
  return r;
}
inline cPinVector operator+(const cSPVector3& a, const cPinVector& b) { return cPinVector(a.x + b.x, a.y + b.y, a.z + b.z); }
// @ 0x005b1e30
namespace SP {
bool cSPEditorManipulationPinning::OnMouseUp(int button, float x, float y, int modifiers)
{
  if (mManipulateCursor && mBlock.mpObject) {
    const cSPVector3& position = mBlock->mPosition;
    cSPVector3 world = position + RotateByBlock(mBlock->mRot, mMouseOffset3D);
    float sx, sy;
    WorldToScreen(&world, &sx, &sy);
    float dx = sx - x;
    float dy = sy - y;
    float dist = sqrtf(dx * dx + dy * dy);
    if (mMoveCursor && dist > 20.0f)
      GetInputObj()->mCursor.SetCursorPos((int)sx, (int)sy);
  }

  cSPMatrix3_s005b_1e30 rot;
  Matrix3FromQuaternion(&rot, &mTargetOrientation);
  EditorUtils::RepinBlockToTorso(mBlock, mTargetPosition, rot, 0);
  GetMsgSink()->Fire(0x03f1bf5d);
  GetMsgSink()->Fire(0x03f1bf5e);

  if (mChangedObject) {
    if (mOriginalParent) {
      if (mBlock->mParent) {
        EA::AutoRefCount<AnimEventInfo> info(new ("Editor", 0, 0, 0, 0) AnimEventInfo());
        info->MessageSend((eAnimatedEvent)0xda95baa5, (::RWXform*)mBlock.mpObject, (SP::cSPEditorModel_s0059_d300*)(mBlock.mpObject == 0 ? 0 : mBlock->mEditorModel), 0, false,
                          0.0f, false, -1, 1.0f);
      } else {
        EA::AutoRefCount<AnimEventInfo> info(new ("Editor", 0, 0, 0, 0) AnimEventInfo());
        info->MessageSend((eAnimatedEvent)0x0428e920, (::RWXform*)mBlock.mpObject, (SP::cSPEditorModel_s0059_d300*)(mBlock.mpObject == 0 ? 0 : mBlock->mEditorModel), 0, false,
                          0.0f, false, -1, 1.0f);
      }
    } else if (mBlock->mParent) {
      EA::AutoRefCount<AnimEventInfo> info(new ("Editor", 0, 0, 0, 0) AnimEventInfo());
      info->MessageSend((eAnimatedEvent)0x8e04ce1a, (::RWXform*)mBlock.mpObject, (SP::cSPEditorModel_s0059_d300*)(mBlock.mpObject == 0 ? 0 : mBlock->mEditorModel), 0, false,
                        0.0f, false, -1, 1.0f);
    }
  }

  if (mBlock->mParent) {
    mBlock->mParent->SetHighlight(mParentPreviousState, 1, 0, 1);
    ((m00437b00::RWXform*)mBlock.mpObject)->SetVecC(*(cSPVector3*)&mBlock->mRot[3]);
  }
  EditorUtils::DeleteInvalidBlocks(mBlock.mpObject, &mPileList);
  return true;
}
}  // namespace SP

// @ 0x005b2180
namespace SP {
void cSPEditorManipulationPinning::Init(const EA::AutoRefCount<RWXform>& block, cSPVector3 mouseOffset, EA::AutoRefCount<cSPEditorSkinManager_s005b_1e30> skin, bool manipulateCursor)
{
  mManipulateCursor = manipulateCursor;
  mBlock = block.mpObject;
  mMouseOffset = mouseOffset;
  mSkin = skin;
  if (mBlock.mpObject) {
    mOriginalParent = mBlock.mpObject->mParent;
    if (mBlock.mpObject->mEditorModel)
      mEffectScale = mBlock.mpObject->mEditorModel->GetScale() * 0.0625f;
    // The inverse (transposed) rotation applied to the negated mouse offset.
    cSPVector3 n(-mouseOffset.x, -mouseOffset.y, -mouseOffset.z);
    cSPMatrix3_s005b_1e30 invTmp;
    cSPMatrix3_s005b_1e30* inv = Matrix3_Transposed(&invTmp, block->mRot);
    const float* m = inv->m;
    cSPVector3 r(m[0] * n.x + m[3] * n.y + m[6] * n.z,
                 m[1] * n.x + m[4] * n.y + m[7] * n.z,
                 m[2] * n.x + m[5] * n.y + m[8] * n.z);
    cSPVector3& offset = mMouseOffset3D;
    offset.x = r.x;
    offset.y = r.y;
    offset.z = r.z;
    RWXform* b = mBlock.mpObject;
    if (b->mParent == 0)
      ((m00437b00::RWXform*)b)->SetVecC(GetBlockVecC(b));
  }
  mUseOffset = true;
  mDidNotStack = true;
}
}  // namespace SP

// @ 0x005b2350
cSPQuaternion_s005b_1e30 Nlerp(const cSPQuaternion_s005b_1e30& a, const cSPQuaternion_s005b_1e30& b, float t)
{
  return Lerp(a, b, t).Normalized();
}

// @ 0x005b23d0
namespace SP {
cSPEditorManipulationPinning::cSPEditorManipulationPinning()
: mBlock(), mBumpedBlock(), mPileList(), mMouseOffset(0.0f, 0.0f, 0.0f), mSkin(), mUseOffset(true),
      mMouseOffset2D(gPinMouseOffset2D), mListenToMouseChange(true), mEffectScale(1.0f), mMoveCursor(false),
      mHaveNotAlreadyPlayedPinningEffect(true), mIsAnimatingOrientation(false), mDidNotStack(false),
      mDidMoveCursor(false), mFlagE8(false) {
  mChangedObject = false;
}
}  // namespace SP

// @ 0x005b24a0
namespace SP {
cSPEditorManipulationPinning::~cSPEditorManipulationPinning()
{}
}  // namespace SP

inline float Dot_s005b_2500(const cSPQuaternion_s005b_1e30& a, cSPQuaternion_s005b_1e30 b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }

// @ 0x005b2500
extern "C" cSPQuaternion_s005b_1e30 Slerp_005b2500(const cSPQuaternion_s005b_1e30& a, const cSPQuaternion_s005b_1e30& b, float t) throw(...)
{
  cSPQuaternion_s005b_1e30 q0(a);
  float dot = Dot_s005b_2500(q0, b);
  if (dot < 0.0f) {
    q0 = -q0;
    dot = -dot;
  }
  if (dot > cosf(gSlerpEpsilonAngle))
    return Nlerp(q0, b, t);
  float omega = acosf(dot);
  float sinOmega = sinf(omega);
  cSPQuaternion_s005b_1e30 r = q0 * (sinf((1.0f - t) * omega) / sinOmega);
  return r + b * (sinf(t * omega) / sinOmega);
}

// @ 0x005b26f0
extern "C" cSPQuaternionW SlerpWrap(const cSPQuaternion_s005b_1e30& a, const cSPQuaternion_s005b_1e30& b, float t) throw(...)
{
  cSPQuaternionW r;
  r = Slerp_005b2500(a, b, t);
  return r;
}

namespace {
inline bool operator!=(const cSPVector3& a, const cSPVector3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
inline bool operator!=(const cSPQuaternion_s005b_1e30& a, const cSPQuaternion_s005b_1e30& b) { return a.x != b.x || a.y != b.y || a.z != b.z || a.w != b.w; }
__forceinline float Scaled(const float& value, const float& factor) { return value * factor; }
}

// Moves the block a step towards the target position and orientation, then pins it to the torso again.
// @ 0x005b2750
namespace SP {
void cSPEditorManipulationPinning::Update(float dt)
{
  cSPVector3 origin, dir;
  ((cSPApp*)App())->GetViewer()->GetWorldRayFromScreenCoords((float)mX + mMouseOffset2D.x, (float)mY + mMouseOffset2D.y, &origin, &dir);

  cSPVector3 position(mBlock->mPosition);
  cPinVector newPosition(position);
  // The conversion writes into newOrientation; both quaternions are then filled from what it returns.
  cSPQuaternion_s005b_1e30 newOrientation;
  cSPQuaternion_s005b_1e30 orientation(*(const QuaternionBase*)rw::math::fpu::QuaternionFromMatrix33(
      (rw::math::fpu::QuaternionTemplate<float, 0>*)&newOrientation,
      (const rw::math::fpu::Matrix33Template<float, 0>*)&mBlock->GetTransform(), 0.0f));
  (cSPQuaternionW&)newOrientation = orientation;

  const float elapsed = dt * 0.001f;
  float step = elapsed;
  if (step > 0.05f)
    step = 0.05f;

  if (position != mTargetPosition)
    newPosition = position + (mTargetPosition - position) * step * 12.0f;
  if (orientation != mTargetOrientation)
    newOrientation = cSPQuaternion_s005b_1e30(*(const QuaternionBase*)&Slerp_005b2500(orientation, mTargetOrientation, Scaled(step, 12.0f)));

  {
    cSPMatrix3_s005b_1e30 rot;
    Matrix3FromQuaternion(&rot, &newOrientation);
    EditorUtils::RepinBlockToTorso(mBlock, newPosition, rot, false);
  }
  EditorUtils::SetSymmetricBlocksUIState(mBlock, &mPileList, 0);

  if (mTotalElapsedTime < 1.0f) {
    mTotalElapsedTime += elapsed;
    if (mTotalElapsedTime >= 1.0f)
      mMoveCursor = false;
  }
}
}  // namespace SP

// @ 0x005b2a50
namespace SP {
bool cSPEditorManipulationPinning::DoOnMouseDown(int button, float x, float y, int modifiers)
{
  cSPEditorModel_s0059_d300* model = mBlock->mEditorModel;
  mX = (int)x;
  mY = (int)y;
  if (mBlock) {
    float sx, sy;
    WorldToScreen(&mBlock->mPosition, &sx, &sy);
    mMouseOffset2D.x = (float)(int)(sx - x);
    mMouseOffset2D.y = (float)(int)(sy - y);
  }
  mDistanceAlongOffset = 0.0f;
  mPileList.clear();
  BuildPileList(mBlock, &mPileList, 0);
  EA::AutoRefCount<RWXform>* end = mPileList.mpEnd;
  mPileList.erase(eastl::remove(mPileList.mpBegin, end, mBlock), end);
  RemoveSymmetricPartners(mBlock, &mPileList);
  if (!model->IsUsingSymmetry())
    ClearSymmetry(mBlock, &mPileList);
  EditorUtils::SetSymmetricBlocksUIState(mBlock, &mPileList, 0);
  if (mBlock->mParent) {
    mParentPreviousState = mBlock->mParent->GetState();
    mBlock->mParent->SetHighlight(2, 1, 0, 1);
  }
  GetMsgSink()->FireBlock(0x03f1bf5d, true, mBlock, 0);
  if (mManipulateCursor) {
    mMoveCursor = true;
    mTotalElapsedTime = 0.0f;
  }

  cSPVector3 origin, dir;
  ((cSPApp*)App())->GetViewer()->GetWorldRayFromScreenCoords((float)mX, (float)mY, (cSPVector3*)&(origin), (cSPVector3*)&(dir));
  GetMissPlane(mBlock, dir, &mMissPlanePosition, &mMissPlaneNormal);
  mTargetPosition = mBlock->mPosition;
  QuaternionBase fromMatrix;
  mTargetOrientation = cSPQuaternion_s005b_1e30(*(const QuaternionBase*)rw::math::fpu::QuaternionFromMatrix33((rw::math::fpu::QuaternionTemplate<float, 0>*)&fromMatrix, (const rw::math::fpu::Matrix33Template<float, 0>*)&mBlock->mTransform, 0.0f));
  mBumpedBlock = 0;

  cSPVector3 pos(mBlock->mPosition);
  cSPMatrix3_s005b_1e30 orientCopy(mBlock->mTransform);
  bool flag = false;
  float r = GetAlignmentPosition(mBlock, &mPileList, mBlock->GetPosition(), mBlock->GetTransform(), (float*)&pos, (float*)&orientCopy, &flag, 0,
                                 mBlock->GetTransform());
  if (r != -1.0f)
    mFlagE8 = true;
  return true;
}
}  // namespace SP

// @ 0x005b2d90
namespace SP {
bool cSPEditorManipulationPinning_s005b_2d90::DoOnMouseMove(float x, float y, uint32_t modifiers)
{
  if (mBlock->GetBooleanAttribute(kAttrCanBeParentless) &&
      !mBlock->GetBooleanAttribute(kAttrIsAllowedOutOfBounds)) {
    mBlock->SetBooleanAttribute(kAttrCanBeParentless, false);
    mBlock->SetBooleanAttribute(kAttrIsAllowedOutOfBounds, true);
  }

  if (mManipulateCursor && !mDidMoveCursor) {
    mUseOffset = false;
    const cSPVector3& offset = mMouseOffset2D;
    const float offsetX = offset.x;
    x += offsetX;
    y += offset.y;
    mInitialX += offsetX;
    mInitialY += offset.y;
    CursorManager()->SetCursorPosition((int)x, (int)y);
    mDidMoveCursor = true;
  }

  mX = (int)x;
  mY = (int)y;

  cSPVector3 trueBlockOriginalPosition = mBlock->mPosition;
  cSPMatrix3_s005b_2d90 trueBlockOriginalRotation(mBlock->mBaseOrientation);
  EditorUtils::MoveBlockAndPile(mBlock, mTargetPosition, Matrix3FromQuaternion(mTargetOrientation), false);
  cSPMatrix3_s005b_2d90 blockOriginalRotation(mBlock->mBaseOrientation);

  if (mUseOffset) {
    x += mMouseOffset2D.x;
    y += mMouseOffset2D.y;
  }

  cSPVector3 origin;
  cSPVector3 dir;
  AppViewer()->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&(origin), (cSPVector3*)&(dir));

  cSPVector3 originalPosition = mBlock->mPosition;
  cSPEditorBlock_s004a_c610* originalParent = mBlock->mpParent;

  cSPVector3 skinHitPoint;
  cSPVector3 skinHitNormal;
  int orientResult = EditorUtils::GetOrientToSurfaces(mBlock, origin, dir, mSkin, skinHitPoint,
                                                      skinHitNormal, mPileList);
  cSPVector3 snapHitPoint;
  cSPEditorBlock_s004a_c610* snapParent = EditorUtils::GetSnapPoint(mBlock, mPileList, origin, dir, snapHitPoint);

  bool shouldSnap = false;
  bool needToRePin = false;
  mDidNotStack = true;

  if (orientResult) {
    if (snapParent) {
      cSPVector3 toSnap = snapHitPoint - origin;
      cSPVector3 toSkin = skinHitPoint - origin;
      if (PinLength(toSnap) < PinLength(toSkin) && !snapParent->GetBooleanAttribute(kAttrIsVertebra))
        shouldSnap = true;
    }
  } else if (snapParent) {
    shouldSnap = true;
  }

  if (shouldSnap) {
    if (snapParent != mBlock->mpParent) {
      EditorUtils::RecordBlockAndPileHistory(mBlock, mPileList);
      EditorUtils::SnapBlockToSocket(mBlock, mPileList, snapParent);
      float snapScale = 1.0f;
      if (mBlock->GetBooleanAttribute(kAttrPreferToBeOnPlaneOfSymmetry))
        snapScale = 1.5f;
      EditorUtils::CheckAndSnapBlockToPlaneOfSymmetry(mBlock, true, snapScale, false);
    }
  } else {
    if (mBlock->GetBooleanAttribute(kAttrSnapped))
      EditorUtils::UnsnapBlock(mBlock);
    EditorUtils::RecordBlockAndPileHistory(mBlock, mPileList);

    cSPVector3 stackingPosition;
    cSPVector3 pickNormal;
    mDidNotStack = EditorUtils::MoveBlockOrientToSurfaces(mBlock, mPileList, origin, dir, mSkin,
                                                          stackingPosition, &pickNormal,
                                                          mIsAnimatingOrientation, false);
    if (!mBlock->mpParent && originalParent)
      EditorUtils::CalculateMissPlane(mBlock, dir, &mMissPlanePosition, &mMissPlaneNormal);
    if (!mBlock->mpParent) {
      if (mDidNotStack)
        EditorUtils::PlaceBlockInScene(mBlock, origin, dir, mMissPlanePosition, mMissPlaneNormal, true);
      else
        EditorUtils::MoveBlockAndPile(mBlock, stackingPosition, mBlock->mBaseOrientation, false);
    }

    cSPVector3 newPosition = mBlock->mPosition;
    cSPMatrix3_s005b_2d90 newRotation(mBlock->mBaseOrientation);

    if (mBlock->mpParent) {
      cSPVector3 physicsPickPoint = mBlock->mPosition;
      cSPVector3 physicsPickNormal = pickNormal;
      eastl::vector_s005b_2d90<EA::AutoRefCount<cSPEditorBlock_s004a_c610> > pickList;
      pickList.push_back(EA::AutoRefCount<cSPEditorBlock_s004a_c610>(mBlock->mpParent));
      int physicsTriangleIndex;
      bool hitHull;
      int pickLevel = 2;
      EditorUtils::PickBlocks(pickList, origin, dir, physicsPickPoint, physicsPickNormal,
                              &physicsTriangleIndex, hitHull, &pickLevel);

      bool isOnTopOfParent = false;
      if (mBlock->mpParent->mpPhysicsBlock) {
        hkAabb_s005b_2d90 physicsBlockAABB;
        mBlock->mpParent->GetPhysicsAABB(physicsBlockAABB, false);
        if (fabsf(physicsBlockAABB.mMax[1] - physicsPickPoint.z) < 0.5f &&
            pickNormal.x * kEditorUpAxis.x + pickNormal.z * kEditorUpAxis.z +
                    pickNormal.y * kEditorUpAxis.y > 0.99)
          isOnTopOfParent = true;
      }

      bool fiddledWithBlock = false;
      { cSPMatrix3_s005b_2d90 currentRotation(newRotation); }
      bool setOnGround = false;
      cSPMatrix3_s005b_2d90 topRotation(mBlock->mBaseOrientation);
      cSPVector3 positionBeforeAlign = mBlock->mPosition;
      mBlock->SetSnapType(-2);
      bool allowTop = mBlock->mpParent && mBlock->mpParent->GetBooleanAttribute(kAttrAllowTopBehaviors);
      if (isOnTopOfParent && allowTop)
        topRotation = EditorUtils::CalculateTopOrientation(mBlock->mpParent, positionBeforeAlign);

      cSPVector3 behaviorPosition = mBlock->mPosition;
      cSPMatrix3_s005b_2d90 behaviorRotation(mBlock->mBaseOrientation);
      EditorUtils::GetRotationAndPositionBasedOnBehavior(mBlock, behaviorPosition, behaviorRotation,
                                                         positionBeforeAlign, false, isOnTopOfParent);
      if (EditorUtils::GetAlignmentPosition(mBlock, mPileList, originalPosition, topRotation, newPosition,
                                            newRotation, setOnGround, isOnTopOfParent,
                                            behaviorRotation) != -1.0f) {
        cSPVector3 pinOrigin = newPosition - newRotation.yAxis * 10.0f;
        int triangleIndex = -1;
        bool hitHull2 = false;
        fiddledWithBlock = true;
        shouldSnap = true;
        cSPVector3 hitPoint;
        cSPVector3 hitNormal;
        cSPEditorBlock_s004a_c610* pinBlock = EditorUtils::PickBlockForPinning(
            mBlock, mPileList, pinOrigin, newRotation.yAxis, hitPoint,
            hitNormal, hitHull2, &triangleIndex);
        cSPVector3 alignmentDistance = hitPoint - newPosition;
        if (pinBlock && PinLength(alignmentDistance) <= 0.2f) {
          newPosition = hitPoint;
          mBlock->SetParentTriangle(triangleIndex, hitHull2);
        }
        if (mBlock->mpParent) {
          mBlock->SetIsOnGround(false);
        } else {
          ((Y9c0*)mBlock.mpObject)->Set(setOnGround);
        }
        if (!mAlignFeedbackOn) {
          KillSeti(kPinningAlignOnFeedback);
          mAlignFeedbackOn = true;
        }
      } else if (mAlignFeedbackOn) {
        KillSeti(kPinningAlignOffFeedback);
        mAlignFeedbackOn = false;
      }

      bool moved = EditorUtils::GetRotationAndPositionBasedOnBehavior(
          mBlock, newPosition, newRotation, positionBeforeAlign, false, isOnTopOfParent);
      fiddledWithBlock = fiddledWithBlock || moved;

      cSPMatrix3_s005b_2d90 newUserOrientation(mBlock->mUserOrientation);
      float snapScale = 1.0f;
      if (mBlock->GetBooleanAttribute(kAttrPreferToBeOnPlaneOfSymmetry))
        snapScale = 1.5f;
      bool wasOnSymmetryPlane = mBlock->GetBooleanAttribute(kAttrOnSymmetryPlane);
      bool symmetrySnapped = EditorUtils::CheckAndSnapBlockToPlaneOfSymmetry(
          mBlock, newPosition, newRotation, newUserOrientation, true, snapScale, false, false);
      mBlock.mpObject->SetUserOrientation(newUserOrientation);
      if (symmetrySnapped) {
        shouldSnap = true;
        fiddledWithBlock = true;
      }

      if (mBlock->mpParent && mBlock->mpParent->GetBooleanAttribute(kAttrHasBallAndSocket) &&
          mBlock->GetSymmetrySign() == 0 && mBlock->mpParent->GetSymmetrySign() != 0 &&
          mBlock->mpParent->mpParent) {
        cSPEditorBlock_s004a_c610* grandParent = mBlock->mpParent->mpParent;
        mBlock->mpParent->RemoveChild(mBlock);
        grandParent->AddChild(mBlock);
      }

      cSPEditorBlock_s004a_c610* replaceBlock = EditorUtils::GetSurfaceSnapReplace(mBlock, newPosition);
      if (replaceBlock) {
        if (replaceBlock != mBumpedBlock && mBumpedBlock)
          EditorUtils::UnsnapReplaceBlock(mBumpedBlock);
        EditorUtils::DoSnapReplace(mBlock, replaceBlock, newPosition, newRotation);
        shouldSnap = true;
        mBumpedBlock = replaceBlock;
        fiddledWithBlock = true;
      } else if (mBumpedBlock) {
        EditorUtils::UnsnapReplaceBlock(mBumpedBlock);
        mBumpedBlock.Reset();
      } else {
        EditorUtils::DoPlaneOfSymmetryEffect(mBlock, wasOnSymmetryPlane);
      }

      if (fiddledWithBlock) {
        EditorUtils::MoveBlockAndPile(mBlock, newPosition, newRotation, false);
        needToRePin = true;
      }
    }

    if (!mBlock->mpParent && mBumpedBlock) {
      EditorUtils::UnsnapReplaceBlock(mBumpedBlock);
      mBumpedBlock.Reset();
    }
  }

  bool recordPosition;
  if (mBlock->mpParent) {
    recordPosition = shouldSnap || needToRePin;
    ((cSwarmManager*)EditorEffects())->SetEnabled(kPinningEffect, false);
    if (mManipulateCursor && (!originalParent || mHaveNotAlreadyPlayedPinningEffect))
      mHaveNotAlreadyPlayedPinningEffect = false;
  } else {
    ((cSwarmManager*)EditorEffects())->SetEnabled(kPinningEffect, true);
    if (mManipulateCursor && EditorEffects()->Get(kPinningCursorEffect))
      ((cSwarmManager*)EditorEffects())->Stop(kPinningCursorEffect);
    recordPosition = needToRePin;
  }
  if (recordPosition)
    ((m00436d80::SnapBlock*)mBlock.get())->Reposition((m00436d80::Anchor*)((Block2*)mBlock.get())->GetA(),
                                                         mBlock->mPosition, mBlock->GetTrianglePickDirection(true), true);

  mBlock->UpdateAfterMove();
  EditorUtils::SetSymmetricBlocksUIState(mBlock, &mPileList, false);
  EditorUtils::MarkInvalidBlocks(mBlock, &mPileList, false, false, false, false, true, true);

  int oldSymmetrySign = mBlock.mpObject->GetSymmetrySign();
  int symmetrySign = ((mig_0044f240::D_0044f240*)mBlock.mpObject)->FUN_0044f240();
  if ((!mBlock->mpEditorModel || mBlock->mpEditorModel->UsingSymmetry()) && symmetrySign != oldSymmetrySign) {
    mBlock->SetModelBasedOnSymmetrySign(symmetrySign, false, true, false, false);
    EditorUtils::RecordBlockAndPileHistory(mBlock, mPileList);
  } else {
    mBlock->SetSymmetrySign(symmetrySign);
  }

  EditorEffects()->SetTransform(kPinningEffect, mBlock);
  if (EditorEffects()->Get(kPinningCursorEffect)) {
    EA::Swarm::cTransform_s005b_2d90 effectXform;
    effectXform.SetOffset(mBlock->mPosition);
    effectXform.SetRotation(mBlock->mOrientation);
    effectXform.SetScale(mEffectScale);
    EditorEffects()->SetTransform(kPinningCursorEffect, effectXform);
  }

  if (!mChangedObject)
    mChangedObject = true;

  if (originalParent != mBlock->mpParent) {
    if (originalParent)
      originalParent->SetUIState(mParentPreviousState, true, false, true);
    if (mBlock->mpParent) {
      mParentPreviousState = mBlock->mpParent->mUIState;
      mBlock->mpParent->SetUIState(2, true, false, true);
    }
  }

  if (!shouldSnap && !mBlock->mpParent && originalParent) {
    cSPMatrix3_s005b_2d90 badPositionOrientation = mBlock->GetNeutralOrientation(dir);
    float srcQ[4];
    float dstQ[4];
    mTargetOrientation = *(cSPQuaternion_s005b_2d90*)port_00799320::FUN_00799320(
        dstQ, Matrix33ToQuaternion(srcQ, (const float*)&badPositionOrientation));
  } else {
    cSPQuaternion_s005b_2d90 rotation;
    mTargetOrientation = cSPQuaternion_s005b_2d90(*(const QuaternionBase*)rw::math::fpu::QuaternionFromMatrix33(
        (rw::math::fpu::QuaternionTemplate<float, 0>*)&rotation,
        (const rw::math::fpu::Matrix33Template<float, 0>*)&mBlock->mBaseOrientation, 0.0f)).Normalized();
  }
  mTargetPosition = mBlock->mPosition;

  if (!mBlock->mpParent)
    ((m00437b00::RWXform*)mBlock.get())->SetVecC(EditorUtils::GetNearestBlockDirection(mBlock));
  else if (mDidNotStack)
    mDidNotStack = false;

  if (!shouldSnap)
    EditorUtils::MoveBlockAndPile(mBlock, trueBlockOriginalPosition, trueBlockOriginalRotation, false);
  return true;
}
}  // namespace SP
