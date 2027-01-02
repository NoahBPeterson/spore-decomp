// src/game/SPEditors/_at_005b0000.cpp -- migrated from slice(s) s005ba320, s005bdca0, s005bc0f0, s005b7460, s005b0f80 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_005b0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include <new>
#include "EA/Allocator/GlobalOperators.h"
#include <math.h>
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "SP/cViewer.h"
#include <string.h>
#include "cSPBoundingBox.h"
#include "cSPVector3.h"
#include "hkAabb.h"
#include "hkAllCdPointCollector.h"
#include "hkCdBody.h"
#include "hkCdPointCollector.h"
#include "hkCollidable.h"
#include "hkContactPoint.h"
#include "hkLinearCastInput.h"
#include "hkMotion.h"
#include "hkRigidBody.h"
#include "hkRootCdPoint.h"
#include "hkShape.h"
#include "hkTransform.h"
#include "hkVector4.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
#include "EA/Variant.h"
#include "cSPUILayout.h"
#include <xmmintrin.h>
extern const float C_13f9428;
extern float kFloat100;
extern "C" float const g_hkTransformIdentity[];
extern float const kMinusOne;
extern "C" char const kEditorAllocName[];
struct Vec3_s00b82470;
namespace SP { struct cSPVector3; }
namespace SP { struct D_0043f4d0 {  // defined in SPBake/_at_0043f4d0.cpp
    float GetPartScaleFactor();  // 0x0043f4d0
}; } using ::SP::D_0043f4d0;
namespace SP {
struct cSPEditorBlock_s0044_8380 {  // defined in SPBake/SPEditorBlock.cpp
    void SetPosition(::cSPVector3 const&, bool);  // 0x00448e90
}; }
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
namespace SP {
struct cSPEditorBlock_s0043_bbc0 {  // defined in SPBake/SPEditorBlock.cpp
    bool F_43bbc0(int);  // 0x0043bbc0
}; }
namespace SP {
struct cSPEditorBlock_s004a_c610 {  // defined in SPBake/SPEditorBlock.cpp
    float F_43f250();  // 0x0043f250
}; }
struct Y9c0 {  // defined in SPBake/SPEditorManipulationUtilities.cpp
    void Set(char);  // 0x0049c0f0
};
namespace SP {
struct cSPEditorModel_s004a_c610 {  // defined in SPBake/SPEditorManipulationUtilities.cpp
    void NumberBlocks();  // 0x004ad4e0
}; }
namespace SP {
enum eBlockUIState_s0043_a460 { kUIState0_s0043_a460 = 0, kUIState1_s0043_a460, kUIState2_s0043_a460, kUIState3_s0043_a460, kUIState4_s0043_a460, kUIState5_s0043_a460 };
class IMessageManager { public:  // defined in SPBake/SPEditorBlock.cpp
    void AddChildBlock(IMessageManager* e);  // 0x00438700
};
struct cSPEditorModel_s004a_5970;
struct cSPEditorBlock_s004a_5970;
namespace EditorUtils {  // defined in SPBake/SPEditorManipulationUtilities.cpp
cSPEditorBlock_s004a_5970* FindRootSpine(cSPEditorModel_s004a_5970* model);  // 0x004a5a70
float GetSkinRadius(cSPEditorBlock_s004a_5970* block);                       // 0x004a5c40
}
extern const float g_013ec478;             // 0.05f   (max step)
extern const float g_013f6b68;             // 12.0f   (spring rate)
extern float g_015ea5a8;                   // shared editor scratch float (grid height)
extern const float g_013f781c;             // 4.5f
extern const float g_01485548;             // 1.5f
extern float g_015ea5d0;                   // plane point x (editor scratch vector)
extern float g_015ea5d4;                   // plane point y
}
namespace s004b8af0 { namespace SP { class cSPEditorPhysicsWorld_s8af0 { public:  // defined in SPBake/_at_004b0000.cpp
    void UpdateCollisionFilters();              // 0x004b9420
    void SetFloorFilter(unsigned int filter);   // 0x004b9440
    void SetDefaultFloorFilter();               // 0x004b9470
}; } }
struct X982;
bool F4982b0(X982* p, char a, float b, char c);  // 0x004982b0
struct RefObj_s004a_7c30;
struct SocketUintVector;
void ReleaseRefs(RefObj_s004a_7c30* block, SocketUintVector* list);  // 0x004a8860
struct cSPEditorBlock_s004a_7c30;
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30* block, unsigned int list, unsigned char state);  // 0x004a7f30
struct cSPEditorBlock_s004a_3dc0;
struct cSPEditorModel_s004a_3dc0;
cSPEditorBlock_s004a_3dc0* FUN_4a4cf0(cSPEditorModel_s004a_3dc0* model, int body);  // 0x004a4cf0
struct Target_s0059_39a0 { void* GetUnlockedItems(); };  // 0x005939a0
struct V_0066aec0 { V_0066aec0* init(unsigned int n, int alloc); };  // 0x0066aec0
extern "C" void** RemoveCopyBlocks(void** first, void** last, void** result, void* const& value);  // 0x005aa740
namespace SP {
struct cSpine75 {  // defined in SPEditors/SPEditorSpine.cpp
    void SetFlag(bool, int);  // 0x005d1600
}; }
struct BlockVector_s004a_6690;
struct cSPEditorBlock_s004a_6690;
void AssignCollisionGroups(cSPEditorBlock_s004a_6690*, BlockVector_s004a_6690*, int, int, bool);  // 0x004a6690
namespace SP { struct cSPEditorBlock_s004a_5970; }
namespace SP { namespace EditorUtils { SP::cSPEditorBlock_s004a_5970* FindSymmetricSpine(SP::cSPEditorBlock_s004a_5970*); } }  // 0x004a5970
void KillSeti(int);  // 0x004a88d0

// unnamed retail callees and globals (address in the comment)
float g_1477fbc = 200.0f;                                  // 0x1477fbc (~200.0f)
static const float g_14853e0 = 4.0f;                                  // 0x14853e0 (4.0f)
float g_13f6a28 = -4.0f;                                  // 0x13f6a28 (-4.0f)
extern float g_15e97f8, g_15e97fc, g_15e9800;            // 0x15e97f8.. (direction)
extern float g_1488874;                                  // 0x1488874
extern float g_15e9874, g_15e9878, g_15e987c;            // 0x15e9874.. (direction)

// ---- items of slice s005b0f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_13f5c90 = 0.45f;                                  // 0x13f5c90 (0.45f)
extern float g_1485378;                                  // 0x1485378 (0.0f)
struct cSPEditorBlock;
struct cSPEditorModel;
struct BoundingBoxF {
  float mnx, mny, mnz;   // +0x00
  float mxx, mxy, mxz;   // +0x0c
};
struct RetailEditorBlock { BoundingBoxF GetBBox(int type, bool a, bool b); };   // 0x0044ae00
struct BlockVtblObject {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24(void* out);
};
struct cSPEditorModel {
  char  pad_00[0x28];
  void* mSpine;                       // +0x28
  float FUN_004adaa0();               // 0x4adaa0
};
struct cSPEditorBlock {
  char pad_00[0x28];
  cSPEditorModel* mModel;             // +0x28
  char pad_2c[0x48 - 0x2c];
  float mPosX, mPosY, mPosZ;          // +0x48
  char pad_54[0x340 - 0x54];
  uint32_t* mChildBegin;              // +0x340
  uint32_t* mChildEnd;                // +0x344
  char pad_348[0x3e0 - 0x348];
  void* mField3E0;                    // +0x3e0
  BlockVtblObject* mField3EC;         // +0x3ec
  float* mField3F0;                   // +0x3f0
  char pad_3f4[0xdc8 - 0x3f4];
  uint32_t mFlagsDC8;                 // +0xdc8
};
struct SPVectorU {
  uint32_t* mb;                        // +0x0 begin
  uint32_t* me;                        // +0x4 end
  uint32_t* mc;                        // +0x8 capacity
};
bool __cdecl IntersectRaySphere(Vec3_s00b82470 const &origin, Vec3_s00b82470 const &dir, Vec3_s00b82470 const &point, float t, float *tOut);                     // 0x5a9c40
int  __cdecl FUN_011e0810(void);                                          // 0x11e0810
struct S80 {
  float m0, m1, m2, m3, m4, m5;   // +0x0..+0x14
  bool  m18;                      // +0x18
  void Set(float a, float b, float c, float d, float e, float f);
  S80(float a, float b, float c, float d, float e, float f);
};
void S80::Set(float a, float b, float c, float d, float e, float f) {
  S80* self = this;
  self->m0 = a; self->m1 = b; self->m2 = c; self->m3 = d; self->m4 = e; self->m5 = f;
  self->m18 = false;
}
struct Vec3_005b1130 {
  float x, y, z;
  Vec3_005b1130() {}
  Vec3_005b1130(const Vec3_005b1130& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vec3_005b11e0 {
  float x, y, z;
  Vec3_005b11e0() {}
  Vec3_005b11e0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
  Vec3_005b11e0(const Vec3_005b11e0& o) { x = o.x; y = o.y; z = o.z; }
  const float& operator[](int i) const { return (&x)[i]; }
  Vec3_005b11e0 operator+(const Vec3_005b11e0& o) const { return Vec3_005b11e0(x + o.x, y + o.y, z + o.z); }
  Vec3_005b11e0 operator-(const Vec3_005b11e0& o) const { return Vec3_005b11e0(x - o.x, y - o.y, z - o.z); }
};
inline float LengthSquared(const Vec3_005b11e0& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float Distance(const Vec3_005b11e0& a, const Vec3_005b11e0& b)
{
  const float x = a.x - b.x;
  float y = a.y - b.y;
  const float z = a.z - b.z;
  y *= y;   // squared first, before z
  return sqrtf(x * x + y + z * z);
}
struct Sd0 {
  float mOriginX, mOriginY, mOriginZ;   // +0x00
  float mDirX, mDirY, mDirZ;            // +0x0c
  bool  mHasBest;                       // +0x18
  char  pad_19[3];
  union { float mBestX; uint32_t mBestXBits; };     // +0x1c
  union { float mBestY; uint32_t mBestYBits; };     // +0x20
  union { float mBestZ; uint32_t mBestZBits; };     // +0x24
  union { float mBestDist; uint32_t mBestDistBits; }; // +0x28
  __declspec(noinline) void Consider(float x, float y, float z);
  void Consider(Vec3_005b1130 p); // 0x005b10d0
  void Consider(Vec3_005b11e0 p); // 0x005b10d0
  __forceinline void ConsiderInline(Vec3_005b11e0 p)   // the same, as 0x005b1310 has it inline
  {
    const float distance = sqrtf(LengthSquared(*(const Vec3_005b11e0*)&mOriginX - p));
    if (!mHasBest || distance < mBestDist) {
      mHasBest = true;
      mBestDist = distance;
      *(Vec3_005b11e0*)&mBestX = p;
    }
  }
  __declspec(noinline) void FUN_005b1130(float a, float b, float c, float t);
  __declspec(noinline) void FUN_005b11e0(Vec3_005b11e0 point, Vec3_005b11e0 normal, bool b);
  __declspec(noinline) void FUN_005b1310(Vec3_005b11e0 start, float startRadius, Vec3_005b11e0 end, float endRadius);
  __declspec(noinline) void FUN_005b15e0(cSPEditorBlock* block, cSPEditorBlock* other);
};
// ---- items of slice s005b0f80 end

// ---- AsInterface, migrated from slice s005b0f80 (byte-exact there)
struct MObj_s005b0fb0 {
  virtual ~MObj_s005b0fb0() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  char pad_7;
  float mDeadZoneSize;   // +0x8
  float mInitialX;       // +0xc
  float mInitialY;       // +0x10
  void* AsInterface(int typeID);
};
// @ 0x005b0fb0
void* MObj_s005b0fb0::AsInterface(int typeID) {
  void* result = this;
  if (typeID != 0xee3f516e)
    result = 0;
  return result;
}

// ---- items of slice s005b7460 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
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
  float Dot(const cSPVector3_s005b_7460& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct eastl_bitset54 {
  uint32_t mWord[2];
  bool test(unsigned int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};
namespace SP {
class cSPApp {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
  virtual cViewer* GetViewer();
};
}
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
class cSPEditorModelBase { public: PV(0) };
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
class cSPEditorBlock_s005b_7460 {
 public:
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  char pad04[0x28 - 4];
  cSPEditorModel_s005b_7460* mEditorModel;  // +0x28
  char pad2c[0x48 - 0x2c];
  cSPVector3_s005b_7460 mPosition;          // +0x48
  char pad54[0x340 - 0x54];
  cSPEditorBlock_s005b_7460** mChildrenBegin;  // +0x340
  cSPEditorBlock_s005b_7460** mChildrenEnd;    // +0x344
  char pad348[0xdc8 - 0x348];
  eastl_bitset54 mFlags;            // +0xdc8 (eastl::bitset<54>)
  void SetHighlight(int color, int a, int b, int c);  // FUN_0043a5e0
};
}
namespace SP {
class cSPEditorSkinPart_s005b_7460;
}
namespace SP {
class cSPEditorSpinePart {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
  virtual void SetState(int a, int b);  // +0x30
};
}
namespace SP {
class cSPEditorSpine_s005b_7460 {
 public:
  void MoveBlock(cSPEditorBlock_s005b_7460* block, cSPVector3_s005b_7460 origin, cSPVector3_s005b_7460 dir);   // FUN_005d3010
  void StartDrag(cSPEditorBlock_s005b_7460** block, cSPVector3_s005b_7460 origin, cSPVector3_s005b_7460 dir);  // FUN_005d43d0
  void Drag(cSPEditorBlock_s005b_7460** block, cSPVector3_s005b_7460 origin, cSPVector3_s005b_7460 dir);       // FUN_005d4630
  cSPEditorSpinePart* GetPart(cSPEditorBlock_s005b_7460* block);                        // FUN_005ce270
  cSPEditorBlock_s005b_7460* GetFrontNext();                                            // FUN_005ce250
  cSPEditorBlock_s005b_7460* GetBackNext();                                             // FUN_005ce260
  char pad[0xe8];
  cSPEditorBlock_s005b_7460* mFrontBlock;  // +0xe8
  cSPEditorBlock_s005b_7460* mBackBlock;   // +0xec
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
  void SetHighlight(bool on);  // FUN_004cca40
};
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
  virtual int AddRef() = 0;
  virtual int Release() = 0;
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
template <typename K, typename V>
struct pair_s005b_7460 {
  K first;
  V second;
};
}
namespace eastl {
typedef pair_s005b_7460<SP::cSPEditorBlock_s005b_7460* const, EA::AutoRefCount_s005b_7460<SP::cSPEditorSkinPart_s005b_7460> > BlockLimbPair;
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
class cSPEditorManipulationSpine : public cSPEditorManipulationObject_s005b_7460, public EA::RefCountVTemplate_s005b_7460<int> {
 public:
  cSPEditorBlock_s005b_7460* mBlock;      // +0x1c
  cSPVector3_s005b_7460 mMouseOffset;     // +0x20
  cSPEditorSpine_s005b_7460* mSpine;      // +0x2c
  bool mModelUsingSymmetry;    // +0x30

  cSPEditorManipulationSpine();
  void Init(cSPEditorBlock_s005b_7460* block, cSPVector3_s005b_7460 mouseOffset, cSPEditorSpine_s005b_7460* spine);
  bool OnMouseUp(int button, float x, float y, int modifiers);
  bool DoOnMouseDown(int button, float x, float y, int modifiers);
  bool DoOnMouseMove(float x, float y, int modifiers);
};
}
// ---- items of slice s005b7460 end

// ---- items of slice s005bc0f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPVector3_s005b_c0f0 {
  float x, y, z;
  cSPVector3_s005b_c0f0() {}
  cSPVector3_s005b_c0f0(float a, float b, float c) : x(a), y(b), z(c) {}
  cSPVector3_s005b_c0f0(const cSPVector3_s005b_c0f0& v) : x(v.x), y(v.y), z(v.z) {}
};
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
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace eastl {
struct sp_vector_allocator_s005b_c0f0 {
  int mAllocId;
  int mAllocPad;
};
}
namespace eastl {
template <typename T, typename Alloc>
class vector_s005b_c0f0 {
 public:
  T* mpBegin;      // +0x0
  T* mpEnd;        // +0x4
  T* mpCapacity;   // +0x8
  Alloc mAllocator;

  ~vector_s005b_c0f0() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  T* erase(T* first, T* last);                                  // 0x00454280
  void* Grow(unsigned int n, const T* first, const T* last);    // 0x005bc8e0
  vector_s005b_c0f0& operator=(const vector_s005b_c0f0& x);
};
}
namespace SP {
class EditorPart;
}
namespace SP {
class cSPEditorModel_s005b_c0f0;
}
namespace SP {
class cSPEditorPhysicsWorld_s005b_c0f0;
}
namespace SP {
struct cSPMatrix3 : rw::math::fpu::Matrix33Template<float, 0> {
  cSPMatrix3() {}
  cSPMatrix3(const cSPMatrix3& o) { Assign(o); }  // 0x0041cb40 (Matrix33Template::Assign)
};
}
namespace SP {
struct ModelRefCount {
  virtual void Destroy(int flag);   // slot 0: scalar deleting destructor
  int mnRefCount;                   // +0x8 in cSPEditorModel
  void AddRef() { ++mnRefCount; }
  __forceinline int Release() {
    int n = --mnRefCount;
    if (n == 0) {
      mnRefCount = 1;
      Destroy(1);
    }
    return n;
  }
};
}
namespace SP {
class cSPEditorPhysicsWorld_s005b_c0f0 {
 public:
  char pad00[0xc];
  void* mpFloorBody;                // +0xc
};
}
namespace SP {
class cSPEditorModel_s005b_c0f0 {
 public:
  virtual void v0();                            // +0x0 vtable
  ModelRefCount rc;                             // +0x4
  void AddRef() { rc.AddRef(); }
  int Release() { return rc.Release(); }
  cSPEditorPhysicsWorld_s005b_c0f0* GetPhysicsWorld();     // 0x004ad450
  float GetScale();                             // 0x004adaa0
  bool UsingSymmetry() const;                   // 0x004adc40
};
}
namespace EA {
namespace Swarm {
class cIVisualEffect_s005b_c0f0 {
 public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void Update(int mode);    // +0xc
};
}
}
namespace SP {
class EditorPart {
 public:
  virtual void v0();
  virtual int AddRef();
  virtual int Release();

  char pad04[0x28 - 4];
  cSPEditorModel_s005b_c0f0* mpModel;                      // +0x28
  char pad2c[0x48 - 0x2c];
  cSPVector3_s005b_c0f0 mPosition;                         // +0x48
  char pad54[0x60 - 0x54];
  cSPMatrix3 mOrientation;                      // +0x60
  char pad84[0xa8 - 0x84];
  cSPMatrix3 mBaseOrientation;                  // +0xa8
  char padcc[0x33c - 0xcc];
  EditorPart* mpParent;                     // +0x33c
  char pad340[0x3c9 - 0x340];
  char mbOnFloor;                               // +0x3c9
  char pad3ca[0x3e0 - 0x3ca];
  EditorPart* mpSymmetric;                  // +0x3e0
  char pad3e4[0xdc8 - 0x3e4];
  unsigned int mFlagsA;                         // +0xdc8
  unsigned int mFlagsB;                         // +0xdcc

  __forceinline void SetPosition(const cSPVector3_s005b_c0f0& pos, bool notify) {  // 0x00448e90
    ((cSPEditorBlock_s0044_8380*)this)->SetPosition((const ::cSPVector3&)pos, notify);
  }
  __forceinline cSPEditorModel_s005b_c0f0* GetModel() const { return mpModel; }
  __forceinline bool HasFlag(int flag) const { return (mFlagsA >> flag) & 1; }
  __forceinline void SetIsOnFloor() {
    mbOnFloor = 1;
    if (mpSymmetric)
      mpSymmetric->mbOnFloor = 1;
  }
  __forceinline void SetIsOnGround(bool onGround) { ((::Y9c0*)this)->Set(onGround); }  // 0x0049c0f0
  bool IsPinnedOrLocked(int a);                                   // 0x0043bbc0
  bool NeedPostUpdate();                                  // 0x00435c80
};
}
namespace SP {
class cSPEditorManipulationObject_s005b_c0f0 {
 public:
  __declspec(noinline) cSPEditorManipulationObject_s005b_c0f0();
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
typedef eastl::vector_s005b_c0f0<EA::AutoRefCount_s005b_c0f0<EditorPart>, eastl::sp_vector_allocator_s005b_c0f0> BlockRefVector;
}
namespace SP {
typedef eastl::vector_s005b_c0f0<EA::Swarm::cIVisualEffect_s005b_c0f0*, eastl::sp_vector_allocator_s005b_c0f0> EffectVector;
}
namespace SP {
class cSPEditorManipulationStacking : public cSPEditorManipulationObject_s005b_c0f0, public EA::RefCountVTemplate_s005b_c0f0<int> {
 public:
  char pad1c[0x24 - 0x1c];
  EditorPart* mpBlock;                      // +0x24
  BlockRefVector mPileList;                     // +0x28
  cSPVector3_s005b_c0f0 mMouseOffset;                      // +0x3c
  cSPVector3_s005b_c0f0 mStartPos;                         // +0x48
  float mLastX;                                 // +0x54
  float mLastY;                                 // +0x58
  int mLastFlags;                               // +0x5c
  cSPVector3_s005b_c0f0 mPosition;                         // +0x60
  char pad6c[0x8a - 0x6c];
  bool mAlignmentState;                         // +0x8a

  int MoveBlockStacking(EditorPart* block, BlockRefVector* pile, cSPVector3_s005b_c0f0 rayOrigin,
                        cSPVector3_s005b_c0f0 rayDirection);                             // 0x005bb5a0
  virtual bool DoOnMouseMove(float x, float y, int flags);
  __forceinline EditorPart* GetBlock() const { return mpBlock; }
};
}
namespace SP {
struct cAppSystem {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
  virtual cViewer* GetViewer();                 // +0x58
};
}
namespace SP {
extern const float g_defaultBlockScale;         // 0x014853e0 (4.0f)
}
namespace SP {
extern const float g_stackScaleFactor;                   // 0x013f5698 (0.667f)
}
namespace SP {
extern const float g_alignmentEpsilon;          // 0x013eb960 (0.01f)
}
namespace SP {
extern const float g_minusOne;                  // 0x013eb1bc (-1.0f)
}
namespace SP {
extern int g_killSetAlignmentOff;            // 0x015ea600
}
namespace SP {
extern int g_killSetAlignmentOn;             // 0x015ea668
}
namespace SP {
}
namespace SP {
EditorPart* FUN_004a3dc0(EditorPart* block, void* pile, cSPVector3_s005b_c0f0 origin,
                             cSPVector3_s005b_c0f0 dir, cSPVector3_s005b_c0f0* outPosition);          // 0x004a3dc0
}
namespace SP {
void FUN_004a1070(EditorPart* block);                                       // 0x004a1070
}
namespace SP {
__forceinline bool FUN_004982b0(EditorPart* block, char unk0, float scale, char unk1) {  // 0x004982b0
    return ::F4982b0((::X982*)block, unk0, scale, unk1);
}
}
namespace SP {
void FUN_00496300(EditorPart* block, void* pile, cSPVector3_s005b_c0f0 origin, cSPVector3_s005b_c0f0 dir,
                  cSPVector3_s005b_c0f0 startPos, int unk);                                // 0x00496300
}
namespace SP {
extern "C" void FUN_004a6d20(EditorPart* block, void* pile, int flag, int a, const void* b, int c,
                  int d, int e) throw(...);                                                // 0x004a6d20
}
namespace SP {
}
void SnapBlockToSocket(SP::cSPEditorBlock_s0044_8380* block, int unused, SP::cSPEditorBlock_s0044_8380* socket); // 0x004a29a0
namespace SP {
__forceinline void SnapBlockToSocket(EditorPart* block, void* pile, EditorPart* socket) {  // 0x004a29a0
    ::SnapBlockToSocket((cSPEditorBlock_s0044_8380*)block, (int)pile, (cSPEditorBlock_s0044_8380*)socket);
}
}
namespace SP {
__forceinline void SetSymmetricBlocksUIState(EditorPart* block, void* pile, int state) {  // 0x004a7f30
    ::SetSymmetricBlocksUIState((::cSPEditorBlock_s004a_7c30*)block, (unsigned int)pile, state);
}
}
struct cSPEditorBlock_s0049_0a70;
struct Mgr;
struct Vec3;
struct Matrix3;
struct RwVec3;
float GetAlignmentPosition(cSPEditorBlock_s0049_0a70* self, Mgr* mgr, Vec3 v, Matrix3 m, RwVec3* outPos, Matrix3* outBasis,
                           bool* outFlag, uint8_t flag, Matrix3 m2);         // 0x00490a70
namespace SP {
float GetAlignmentPosition(EditorPart* block, void* pile, cSPVector3_s005b_c0f0 pos, cSPMatrix3 m2,
                           cSPVector3_s005b_c0f0* outPos, cSPMatrix3* outRot, bool* flag, int mode,
                           cSPMatrix3 m1);                                      // 0x00490a70
}
namespace SP {
volatile int g_s59_sink;
}
namespace SP {
__declspec(noinline) cSPEditorManipulationObject_s005b_c0f0::cSPEditorManipulationObject_s005b_c0f0() { g_s59_sink = 1; }
}
namespace eastl {
template class vector_s005b_c0f0<EA::Swarm::cIVisualEffect_s005b_c0f0*, sp_vector_allocator_s005b_c0f0>;  // namespace eastl
}
// ---- items of slice s005bc0f0 end

// ---- items of slice s005bdca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float F_013f7944;        // 0x013f7944  FLT_MAX
extern "C" const float F_013f51ac;        // 0x013f51ac  -FLT_MAX
struct ManipBaseCtor {
  void* Ctor();                                         // 0x005b0f80  base ctor
};
struct CSpEditorManip {
  void* vt00;             // +0x00
  char  f04;              // +0x04
  char  pad05[0x0f];
  void* vt14;             // +0x14
  int   f18;              // +0x18
  int   f1c;              // +0x1c
  int   f20;              // +0x20
  int   f24;              // +0x24
  int   f28;              // +0x28
  int   f2c;              // +0x2c
  char  pad30[8];
  char  f38;              // +0x38
  float f3c, f40, f44;    // +0x3c
  char  pad48[4];
  int   f4c;              // +0x4c
  int   f50;              // +0x50
  int   f54;              // +0x54
  int   f58;              // +0x58
  int   f5c;              // +0x5c
  float f64, f68, f6c;    // +0x64
  float f70, f74, f78;    // +0x70
  CSpEditorManip* init();
};
// ---- items of slice s005bdca0 end

// ---- items of slice s005ba320 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl sqrt(double);
float gStackingHeightTolerance = 0.05f;  // 0x015134dc (0.05)
#pragma intrinsic(fabs, sqrt)
typedef unsigned int size_type;
void __cdecl operator delete[](void* p);  // 0x00f47380
struct cSPVector3_s005b_a320 {
    float x, y, z;
    cSPVector3_s005b_a320() {}
    cSPVector3_s005b_a320(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
    cSPVector3_s005b_a320(const cSPVector3_s005b_a320& v) : x(v.x), y(v.y), z(v.z) {}
    void Set(float fx, float fy, float fz) { x = fx; y = fy; z = fz; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    cSPVector3_s005b_a320 operator+(const cSPVector3_s005b_a320& v) const { return cSPVector3_s005b_a320(x + v.x, y + v.y, z + v.z); }
    cSPVector3_s005b_a320 operator-(const cSPVector3_s005b_a320& v) const { return cSPVector3_s005b_a320(x - v.x, y - v.y, z - v.z); }
    cSPVector3_s005b_a320 operator*(float f) const { return cSPVector3_s005b_a320(x * f, y * f, z * f); }
    cSPVector3_s005b_a320 operator-() const { return cSPVector3_s005b_a320(-x, -y, -z); }
    float Dot(const cSPVector3_s005b_a320& v) const { return x * v.x + y * v.y + z * v.z; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(LengthSquared()); }
    cSPVector3_s005b_a320 Normalized() const {
        float len = Length();
        float inv = 1.0f / len;
        return cSPVector3_s005b_a320(inv * x, inv * y, inv * z);
    }
};
cSPVector3_s005b_a320 kSPUpAxis;   // 0x015ea68c
#define FLT_MAX_VALUE 3.402823466e+38F
#define FLT_MIN_VALUE 1.175494351e-38F
#define HK_ALIGN16 __declspec(align(16))
#define HK_REAL_MAX 3.40282e+38f
#define HK_REAL_EPSILON 1.192092896e-07F
class HK_ALIGN16 hkVector4_s00b6_5b10 { public:
    float x, y, z, w;
    hkVector4_s00b6_5b10() {}
    hkVector4_s00b6_5b10(float a, float b, float c, float d = 0.0f) : x(a), y(b), z(c), w(d) {}
    hkVector4_s00b6_5b10(const hkVector4_s00b6_5b10& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
    void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
    void setInterpolate4(const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b, const float& t)
    {
        const float s = 1.0f - t;
        x = s * a.x + t * b.x;
        y = s * a.y + t * b.y;
        z = s * a.z + t * b.z;
        w = s * a.w + t * b.w;
    }
    void setTransformedPos(const class hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10& v);  // 0x01081360
    void setTransformedInversePos(const class hkTransform_s0108_13d0& t, const hkVector4_s00b6_5b10& v);  // 0x010813d0
};
class hkTransform_s00b6_5b10 { public:
    hkVector4_s00b6_5b10 m_col0, m_col1, m_col2;   // the rotation's columns
    hkVector4_s00b6_5b10 m_translation;
    hkTransform_s00b6_5b10() {}
    __forceinline hkTransform_s00b6_5b10(const hkTransform_s00b6_5b10& t)
        : m_col0(t.m_col0), m_col1(t.m_col1), m_col2(t.m_col2), m_translation(t.m_translation) {}
    __forceinline hkTransform_s00b6_5b10(const hkVector4_s00b6_5b10* r, const hkVector4_s00b6_5b10& p)
        : m_col0(r[0]), m_col1(r[1]), m_col2(r[2]), m_translation(p) {}
    static const hkTransform_s00b6_5b10& getIdentity() { return s_identity; }
    static const hkTransform_s00b6_5b10 s_identity;   // 0x015b9b20
};
class hkAabb_s005b_a320 { public:
    hkVector4_s00b6_5b10 m_min;
    hkVector4_s00b6_5b10 m_max;
};
extern unsigned long g_hkThreadMemoryTlsIndex;              // 0x016e4174
class hkThreadMemory { public:
    void deallocateChunk(void* p, int nbytes, int cls);  // 0x0107db10
    
    static hkThreadMemory& getInstance() { return *static_cast<hkThreadMemory*>(TlsGetValue(g_hkThreadMemoryTlsIndex)); }
};
enum { HK_MEMORY_CLASS_COLLIDE = 0x14 };
template <typename T>
class hkArray { public:
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getSize() const { return m_size; }
    void clear() { m_size = 0; }
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    T& operator[](int i) { return m_data[i]; }
    ~hkArray()
    {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
            hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), HK_MEMORY_CLASS_COLLIDE);
    }
};
template <typename T, int N>
class hkInplaceArray : public hkArray<T> { public:
    T m_storage[N];
    hkInplaceArray()
    {
        this->m_data = m_storage;
        this->m_size = 0;
        this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG;
    }
};
class hkShape_s005b_a320 { public:
    virtual ~hkShape_s005b_a320();
    virtual void calcStatistics(void* collector) const;
    virtual int getType() const;
    virtual void getAabb(const hkTransform_s00b6_5b10& localToWorld, float tolerance, hkAabb_s005b_a320& out) const;  // +0xc
    virtual float getMaximumProjection(const hkVector4_s00b6_5b10& direction) const;                     // +0x10
};
class hkCdBody_s005b_a320 { public:
    const hkShape_s005b_a320* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkCdBody_s005b_a320* m_parent;
    const hkShape_s005b_a320* getShape() const { return m_shape; }
};
class hkCollidable_s005b_a320 : public hkCdBody_s005b_a320 { public:
    int m_ownerOffset;               // +0x10
    unsigned int m_broadPhaseHandle[3];
    float m_allowedPenetrationDepth;
    void* getOwner() const { return (void*)((char*)this + m_ownerOffset); }
};
class hkMotionState { public:
    hkTransform_s00b6_5b10 m_transform;
};
class hkMotion_s005b_a320 { public:
    void* vtbl_;
    unsigned int m_memSizeAndRefCount;
    int m_solverData;
    unsigned int pad_;
    hkMotionState m_motionState;     // +0x10
};
class hkRigidBody_s00ae_f610 { public:
    void* vtbl_;                     // +0x0
    unsigned int m_memSizeAndRefCount;
    unsigned int m_world;
    unsigned int m_userData;
    char* m_name;
    unsigned int m_multithreadLock[2];
    hkCollidable_s005b_a320 m_collidable;       // +0x1c
    unsigned int m_collisionEntries[3];  // +0x40 hkArray
    unsigned int m_properties[3];
    hkMotion_s005b_a320* m_motion;              // +0x58

    const hkCollidable_s005b_a320* getCollidable() const { return &m_collidable; }
    const hkTransform_s00b6_5b10& getTransform() const { return m_motion->m_motionState.m_transform; }
    const hkVector4_s00b6_5b10& getPosition() const { return getTransform().m_translation; }
    void setPosition(const struct hkVector4_s00ae_f610& position);  // 0x01087820
};
class hkContactPoint_s005b_a320 { public:
    hkVector4_s00b6_5b10 m_position;
    hkVector4_s00b6_5b10 m_separatingNormal;
    const hkVector4_s00b6_5b10& getPosition() const { return m_position; }
    float getDistance() const { return m_separatingNormal.w; }
};
struct hkRootCdPoint_s005b_a320 {
    hkContactPoint_s005b_a320 m_contact;
    const hkCollidable_s005b_a320* m_rootCollidableA;
    unsigned int m_shapeKeyA;
    const hkCollidable_s005b_a320* m_rootCollidableB;
    unsigned int m_shapeKeyB;
};
class hkCdPointCollector_s005b_a320 { public:
    hkCdPointCollector_s005b_a320() { m_earlyOutDistance = HK_REAL_MAX; }
    virtual ~hkCdPointCollector_s005b_a320() {}
    virtual void addCdPoint(const void* point) = 0;
    float m_earlyOutDistance;
};
class hkAllCdPointCollector_s010c2570 : public hkCdPointCollector_s005b_a320 { public:
    hkAllCdPointCollector_s010c2570() { reset(); }
    virtual ~hkAllCdPointCollector_s010c2570() {}
    virtual void addCdPoint(const void* point);
    hkInplaceArray<hkRootCdPoint_s005b_a320, 8> m_hits;     // +0x10
    hkArray<hkRootCdPoint_s005b_a320>& getHits() { return m_hits; }
    bool hasHit() const { return m_hits.getSize() > 0; }
    void reset()
    {
        m_hits.clear();
        m_earlyOutDistance = HK_REAL_MAX;
    }
    void sortPoints();                            // 0x010c2570
};
struct hkLinearCastInput_s005b_a320 {
    hkVector4_s00b6_5b10 m_to;
    float m_maxExtraPenetration;
    float m_startPointTolerance;
    hkLinearCastInput_s005b_a320() : m_maxExtraPenetration(HK_REAL_EPSILON), m_startPointTolerance(HK_REAL_EPSILON) {}
};
class hkWorld_s005b_a320 { public:
    void linearCast(const hkCollidable_s005b_a320* collA, const hkLinearCastInput_s005b_a320& input,
                    hkCdPointCollector_s005b_a320& castCollector, hkCdPointCollector_s005b_a320* startCollector = 0);  // 0x01082b90
};
namespace eastl {
struct sp_vector_allocator_s005b_a320 {
    const char* mpName;
    unsigned int mFlags;
    sp_vector_allocator_s005b_a320() {}
    void deallocate(void* p, size_type)
    {
        if (((unsigned int*)p)[-1])
            delete[] (char*)p;
    }
};
}
namespace eastl {
template <typename T, typename Allocator = sp_vector_allocator_s005b_a320>
struct VectorBase_s005b_a320 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    VectorBase_s005b_a320() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorBase_s005b_a320()
    {
        if (mpBegin)
            DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
    }
    void DoFree(T* p, size_type n) { mAllocator.deallocate(p, n * sizeof(T)); }
};
}
namespace eastl {
template <typename T, typename Allocator = sp_vector_allocator_s005b_a320>
class vector_s005b_a320 : public VectorBase_s005b_a320<T, Allocator> { public:
    using VectorBase_s005b_a320<T, Allocator>::mpBegin;
    using VectorBase_s005b_a320<T, Allocator>::mpEnd;
    using VectorBase_s005b_a320<T, Allocator>::mpCapacity;

    vector_s005b_a320() {}
    ~vector_s005b_a320() { DoDestroyValues(mpBegin, mpEnd); }
    void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    bool empty() const { return mpBegin == mpEnd; }
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    T& operator[](size_type n) { return mpBegin[n]; }
    void resize(size_type n);                              // 0x00473810 (vector<cSPVector3>)
    void DoInsertValue(T* position, const T& value);       // 0x00630b30 (pointer vectors)
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    }
};
// 0x00630b30: every pointer vector's insert is folded onto it. The callers keep the vector in registers because this
// body is visible. Same behaviour as retail's code, read side by side, but not its exact instructions; its row is in
// SPPlayModePhotoBrowser.cpp.
template <typename T, typename Allocator>
inline __declspec(noinline) void vector_s005b_a320<T, Allocator>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            *mpEnd = *(mpEnd - 1);
        memmove(mpEnd - (mpEnd - 1 - position), position, (char*)(mpEnd - 1) - (char*)position);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_type nPrevSize = (size_type)(mpEnd - mpBegin);
        const size_type nNewSize = nPrevSize ? nPrevSize * 2 : 1;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = (T*)memcpy(pNewData, mpBegin, (char*)position - (char*)mpBegin) + (position - mpBegin);
        if (pNewEnd)
            *pNewEnd = value;
        ++pNewEnd;
        pNewEnd = (T*)memcpy(pNewEnd, position, (char*)mpEnd - (char*)position) + (mpEnd - position);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}
namespace EA {
template <typename T>
class AutoRefCount_s005b_a320 { public:
    T* mpObject;
    ~AutoRefCount_s005b_a320()
    {
        if (mpObject)
            mpObject->Release();
    }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};  // namespace EA
}
namespace SP {
struct cSPPlane {
    cSPVector3_s005b_a320 mNormal;
    float mD;
    cSPPlane(const cSPVector3_s005b_a320& normal, const cSPVector3_s005b_a320& point) : mNormal(normal), mD(-normal.Dot(point)) {}
};
}
namespace SP {
struct cSPBoundingBox {
    cSPVector3_s005b_a320 mMin;
    cSPVector3_s005b_a320 mMax;
};
}
namespace SP {
class cSPEditorPhysicsWorld_s005b_a320 { public:
    __forceinline void SetFloorFilter(bool enable) {   // 0x004b9440
        ((s004b8af0::SP::cSPEditorPhysicsWorld_s8af0*)this)->SetFloorFilter(enable);
    }
    hkWorld_s005b_a320* World();                   // 0x004b91c0
};
}
namespace SP {
class cSPEditorModel_s005b_a320 { public:
    cSPEditorPhysicsWorld_s005b_a320* GetPhysicsWorld();   // 0x004ad450
    float GetGridSize();                        // 0x004adaa0 (returns +0x38)
};
}
namespace SP {
class cSPEditorBlock_s005b_a320 { public:
    virtual void Dispose();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad04[9];
    cSPEditorModel_s005b_a320* mEditorModel;   // +0x28
    uint32_t pad2c[7];
    cSPVector3_s005b_a320 mPosition;           // +0x48
    uint32_t pad54[78];
    hkRigidBody_s00ae_f610* mpRigidBody;       // +0x18c

    void GetBBox(cSPBoundingBox* box, int a, int b, int c);  // 0x0044ae00
};
}
namespace SP {
struct cSPCamera {
    cSPVector3_s005b_a320 WorldToProjection(const cSPVector3_s005b_a320& p);  // 0x007c4180
};
}
namespace SP {
struct cSPApp_s005b_a320 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
    virtual cSPCamera* GetCamera();   // +0x58
};
}
namespace SP {
typedef eastl::vector_s005b_a320<EA::AutoRefCount_s005b_a320<cSPEditorBlock_s005b_a320> > BlockList;
}
namespace SP {
void GetStackCandidates(cSPEditorBlock_s005b_a320* block, int mode, BlockList* out);              // 0x004905d0
}
namespace SP {
}
namespace SP {
class cSPEditorManipulationStacking_s005b_a320 { public:
    uint32_t pad00[8];
    EA::AutoRefCount_s005b_a320<cSPEditorBlock_s005b_a320> mBlock;   // +0x20
    uint32_t pad24[9];
    cSPVector3_s005b_a320 mTargetPosition;                // +0x48

    hkRigidBody_s00ae_f610* FindStackingTarget(cSPEditorBlock_s005b_a320* block, int mode, cSPVector3_s005b_a320 rayOrigin,
                                    cSPVector3_s005b_a320 rayDirection, cSPVector3_s005b_a320* outPosition);
};
}
namespace SP {
inline void cSPBoundingBox_GetCorners(const cSPBoundingBox& box, cSPVector3_s005b_a320* c)
{
    const cSPVector3_s005b_a320& mn = box.mMin;
    const cSPVector3_s005b_a320& mx = box.mMax;
    c[0].Set(mn.x, mn.y, mn.z);
    c[1].Set(mx.x, mn.y, mn.z);
    c[2].Set(mn.x, mx.y, mn.z);
    c[3].Set(mx.x, mx.y, mn.z);
    c[4].Set(mn.x, mn.y, mx.z);
    c[5].Set(mx.x, mn.y, mx.z);
    c[6].Set(mn.x, mx.y, mx.z);
    c[7].Set(mx.x, mx.y, mx.z);
}
}
namespace SP {
__forceinline void GetAabbCorners(const hkAabb_s005b_a320& aabb, cSPVector3_s005b_a320* c)
{
    const cSPVector3_s005b_a320 mn(aabb.m_min(0), aabb.m_min(1), aabb.m_min(2));
    const cSPVector3_s005b_a320 mx(aabb.m_max(0), aabb.m_max(1), aabb.m_max(2));
    c[0] = cSPVector3_s005b_a320(mn.x, mn.y, mn.z);
    c[1] = cSPVector3_s005b_a320(mx.x, mn.y, mn.z);
    c[2] = cSPVector3_s005b_a320(mn.x, mx.y, mn.z);
    c[3] = cSPVector3_s005b_a320(mx.x, mx.y, mn.z);
    c[4] = cSPVector3_s005b_a320(mn.x, mn.y, mx.z);
    c[5] = cSPVector3_s005b_a320(mx.x, mn.y, mx.z);
    c[6] = cSPVector3_s005b_a320(mn.x, mx.y, mx.z);
    c[7] = cSPVector3_s005b_a320(mx.x, mx.y, mx.z);
}
}
namespace SP {
template <typename T> inline const T& max_alt(const T& a, const T& b) { return (a < b) ? b : a; }
}
namespace SP {
template <typename T> inline const T& min_alt(const T& a, const T& b) { return (b < a) ? b : a; }
}
// ---- items of slice s005ba320 end

// @ 0x005b1080
S80::S80(float a, float b, float c, float d, float e, float f)
: m0(a), m1(b), m2(c), m3(d), m4(e), m5(f), m18(false) {}

// @ 0x005b10d0
void Sd0::Consider(float x, float y, float z)
{
  float dx = mOriginX - x;
  float dy = mOriginY - y;
  float dz = mOriginZ - z;
  float d = sqrtf(dx * dx + dy * dy + dz * dz);
  if (!mHasBest || d < mBestDist) {
    // The retail code copies the arguments with integer loads/stores (it leaves
    // eax = the z bits on return), so store the argument bit patterns instead
    // of using float moves.
    mBestXBits = *(uint32_t*)&x;
    mBestYBits = *(uint32_t*)&y;
    mHasBest = true;
    mBestDist = d;
    mBestZBits = *(uint32_t*)&z;
  }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x005b1130
void Sd0::FUN_005b1130(float a, float b, float c, float t)
{
  float local[3];
  local[0] = a;
  local[1] = b;
  local[2] = c;
  if (IntersectRaySphere(*(const Vec3_s00b82470*)&mOriginX, *(const Vec3_s00b82470*)&mDirX, (const Vec3_s00b82470 &)local, t, &t)) {
    const Vec3_005b1130& origin = *(const Vec3_005b1130*)&mOriginX;
    Vec3_005b1130 v = *(const Vec3_005b1130*)&mDirX;
    _ReadWriteBarrier();
    v.x *= t;
    v.y *= t;
    v.z *= t;
    Vec3_005b1130 p;
    p.x = origin.x + v.x;
    p.y = origin.y + v.y;
    p.z = origin.z + v.z;
    Consider(p);
  }
}

inline Vec3_005b11e0 operator*(const Vec3_005b11e0& v, const float& s) { return Vec3_005b11e0(v.x * s, v.y * s, v.z * s); }
inline float Dot(const Vec3_005b11e0& a, const Vec3_005b11e0& b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
struct Plane_005b11e0 {
  float x, y, z, w;
  const float& operator[](int i) const { return (&x)[i]; }
  Plane_005b11e0(const Vec3_005b11e0& normal, const Vec3_005b11e0& point)
  {
    x = normal.x;
    y = normal.y;
    z = normal.z;
    w = -(point.z * normal.z + point.y * normal.y + point.x * normal.x);
  }
};
struct Ray_005b11e0 {
  Vec3_005b11e0 mOrigin;
  Vec3_005b11e0 mDir;
  Vec3_005b11e0 At(const float& t) const
  {
    const Vec3_005b11e0 offset = mDir * t;
    return mOrigin + offset;
  }
};
inline bool IntersectPlane(const Vec3_005b11e0& origin, const Vec3_005b11e0& dir, Plane_005b11e0 plane, float* t)
{
  const float denom = dir[0] * plane[0] + dir[1] * plane[1] + dir[2] * plane[2];
  if (denom == g_1485378)
    return false;
  // The grouping matters: another order of the sum changes the last bit of t.
  *t = -((plane.x * origin.x + (plane.y * origin.y + plane.z * origin.z) + plane.w) / denom);
  return *t >= g_1485378;
}

// @ 0x005b11e0
void Sd0::FUN_005b11e0(Vec3_005b11e0 point, Vec3_005b11e0 normal, bool b)
{
  const Ray_005b11e0& ray = *(const Ray_005b11e0*)&mOriginX;
  if (!b || g_13f5c90 < fabsf(Dot(normal, ray.mDir))) {
    float t;
    Plane_005b11e0 plane(normal, point);
    if (IntersectPlane(ray.mOrigin, ray.mDir, plane, &t)) {
      const Vec3_005b11e0 hit = ray.At(t);
      Consider(hit);
    }
  }
}

// Where a ray first touches a sphere: `delta` is the ray's origin seen from the centre, `t` counts in directions.
inline bool IntersectSphere(const Vec3_005b11e0& delta, const Vec3_005b11e0& dir, float radius, float* t)
{
  const float a = LengthSquared(dir);
  const float b = Dot(dir, delta);
  const float discriminant = b * b - (LengthSquared(delta) - radius * radius) * a;
  if (discriminant < 0.0f)
    return false;
  const float root = sqrtf(discriminant);
  const float enter = -b - root;
  if (root - b < 0.0f)
    return false;
  *t = enter <= 0.0f ? 0.0f : enter / a;
  return true;
}

// @ 0x005b1310  tests the ray against a capsule whose radius changes from one end to the other, in steps
void Sd0::FUN_005b1310(Vec3_005b11e0 start, float startRadius, Vec3_005b11e0 end, float endRadius)
{
  const int steps = (int)(Distance(start, end) * 10.0f);
  const Ray_005b11e0& ray = *(const Ray_005b11e0*)&mOriginX;
  for (int i = 0; i < steps; ++i) {
    const float fraction = (float)(i + 1) / (float)steps;
    const Vec3_005b11e0 center = start + (end - start) * fraction;
    const float radius = startRadius + (endRadius - startRadius) * fraction;
    float t;
    if (IntersectSphere(ray.mOrigin - center, ray.mDir, radius, &t)) {
      const Vec3_005b11e0 hit = ray.At(t);
      ConsiderInline(hit);
    }
  }
}

// @ 0x005b15e0
void Sd0::FUN_005b15e0(cSPEditorBlock* block, cSPEditorBlock* other)
{
  typedef Vec3_005b11e0 V3;
  struct BBoxV {
    V3 mn;
    V3 mx;
    V3 Center() const { return (mx + mn) * 0.5f; }
  };
  struct Bitset54 {
    uint32_t mWord[2];
    bool test(unsigned int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
  };
  struct BlockView {
    char pad_00[0x28];
    cSPEditorModel* mModel;
    char pad_2c[0x48 - 0x2c];
    V3 mPos;
    char pad_54[0x340 - 0x54];
    BlockView** mChildBegin;
    BlockView** mChildEnd;
    char pad_348[0x3e0 - 0x348];
    BlockView* mField3E0;
    char pad_3e4[0x3ec - 0x3e4];
    BlockVtblObject* mField3EC;
    float* mField3F0;
    char pad_3f4[0xdc8 - 0x3f4];
    Bitset54 mFlags;
  };
  typedef void (Sd0::*Fn1130)(V3, float);
  typedef BBoxV (cSPEditorBlock::*FnGetBBox)(int, bool, int);

  BlockView* bv = (BlockView*)block;
  bool isBone = bv->mFlags.test(11);
  if (isBone) {
    _ReadWriteBarrier();
    if (block != other) {
      cSPEditorBlock* ob3e0 = (cSPEditorBlock*)((BlockView*)other)->mField3E0;
      if (block != ob3e0) {
        int count = bv->mChildEnd - bv->mChildBegin;
        int i = 0;
        bool found = false;
        if (0 < count) {
          do {
            cSPEditorBlock* ch = (cSPEditorBlock*)bv->mChildBegin[i];
            if (ch == other || ch == ob3e0) {
              found = true;
              break;
            }
            i = i + 1;
          } while (i < count);
        }
        if (found) {
          V3 L;
          bv->mField3EC->v24(&L);
          float f = ((SP::cSPEditorBlock_s004a_c610*)block)->F_43f250();
          (this->*(Fn1130)&Sd0::FUN_005b1130)(L, f);
        } else {
          V3 L;
          bv->mField3EC->v24(&L);
          float* fp = bv->mField3F0;
          V3 E;
          E.x = fp[3];
          E.y = fp[4];
          E.z = fp[5];
          float f6 = ((SP::cSPEditorBlock_s004a_c610*)block)->F_43f250();
          float f7 = ((::D_0043f4d0*)block)->GetPartScaleFactor();
          V3 L2 = L;
          FUN_005b1310(L2, f6, E, f7);
        }
      }
    }
  } else if (block != other) {
    V3 centre;
    int d0 = 0;
    centre = bv->mPos + (block->*(FnGetBBox)&RetailEditorBlock::GetBBox)(1, 0, 0).Center();
    BBoxV bb2 = (block->*(FnGetBBox)&RetailEditorBlock::GetBBox)(1, 0, 0);
    float rad = sqrtf(bb2.mn.z * bb2.mn.z + (bb2.mn.y * bb2.mn.y + bb2.mn.x * bb2.mn.x)) * 0.5f;
    (this->*(Fn1130)&Sd0::FUN_005b1130)(centre, rad);
  }
  {
    int count = bv->mChildEnd - bv->mChildBegin;
    int i = 0;
    if (0 < count) {
      do {
        FUN_005b15e0((cSPEditorBlock*)bv->mChildBegin[i], other);
        i = i + 1;
      } while (i < count);
    }
  }
}

// ---- items of slice s005b94b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// World-space vector with the retail three-float layout and the arithmetic this region uses.
struct cSPVector3_s005b_94b0 {
  float x, y, z;
  cSPVector3_s005b_94b0() {}
  cSPVector3_s005b_94b0(float a, float b, float c) : x(a), y(b), z(c) {}
  cSPVector3_s005b_94b0(const cSPVector3_s005b_94b0& v) : x(v.x), y(v.y), z(v.z) {}
  cSPVector3_s005b_94b0 operator+(const cSPVector3_s005b_94b0& v) const { return cSPVector3_s005b_94b0(x + v.x, y + v.y, z + v.z); }
  cSPVector3_s005b_94b0 operator-(const cSPVector3_s005b_94b0& v) const { return cSPVector3_s005b_94b0(x - v.x, y - v.y, z - v.z); }
  cSPVector3_s005b_94b0 operator*(float f) const { return cSPVector3_s005b_94b0(x * f, y * f, z * f); }
  cSPVector3_s005b_94b0 Normalized() const {
    float inv = 1.0f / (float)sqrt(x * x + y * y + z * z);
    return cSPVector3_s005b_94b0(inv * x, inv * y, inv * z);
  }
  bool operator==(const cSPVector3_s005b_94b0& v) const { return x == v.x && y == v.y && z == v.z; }
  float Dot(const cSPVector3_s005b_94b0& v) const { return x * v.x + y * v.y + z * v.z; }
};
extern "C" void EASTL_allocator_deallocate(void* p);  // 0x00f47380
namespace EA {
template <typename T>
class RefCountVTemplate_s005b_94b0 {
 public:
  RefCountVTemplate_s005b_94b0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005b_94b0() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace eastl {
template <typename T>
class sp_vector_s005b_94b0 {
 public:
  T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator[2];
  ~sp_vector_s005b_94b0() { if (mpBegin && ((int*)mpBegin)[-1] != 0) EASTL_allocator_deallocate(mpBegin); }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  T* erase(T* first, T* last);      // 0x00454280
  void clear() { erase(mpBegin, mpEnd); }
};
template <typename T, typename U>
__forceinline T* remove_copy_s005b_94b0(T* first, T* last, T* result, const U& value) {   // 0x005aa740
  return (T*)::RemoveCopyBlocks((void**)first, (void**)last, (void**)result, *(void* const*)&value);
}
template <typename T, typename U>
T* remove_s005b_94b0(T* first, T* last, const U& value) {
  while (first != last && !(*first == value)) ++first;
  if (first != last) { T* i = first; return remove_copy_s005b_94b0(++i, last, first, value); }
  return first;
}
}
namespace SP { namespace EditorUtils { void DeleteInvalidBlocks(void*, void*); } }
namespace SP {
struct cSPMatrix3_s005b_94b0 { float m[9]; cSPMatrix3_s005b_94b0(); cSPMatrix3_s005b_94b0(const cSPMatrix3_s005b_94b0& o); };
class cSPRigidBody_s005b_94b0 {
 public:
  char pad0[0x1c];
  hkShape* mpShape;                   // +0x1c (collidable shape)
  char pad20[0x58 - 0x20];
  void* m_pMotion;                    // +0x58 (hkMotion*)
  const cSPVector3_s005b_94b0& GetPosition() const {
    return *(const cSPVector3_s005b_94b0*)((const char*)m_pMotion + 0x40);
  }
};
struct __declspec(align(16)) cSPAabbScratch_s005b_94b0 {
  float mMinX, mMinY, mMinZ, mMinW;   // +0x00
  float mMaxX, mMaxY, mMaxZ, mMaxW;   // +0x10
};
class cSPEditorBlock_s0043_a460 {
 public:
  virtual void v0();
  virtual int AddRef();
  virtual int Release();
  char pad04[0x28 - 4];
  void* mEditorModel;                  // +0x28
  char pad2c[0x48 - 0x2c];
  cSPVector3_s005b_94b0 mPosition3;                // +0x48
  __forceinline void SetPosition(const cSPVector3_s005b_94b0& v, bool snap) {   // 0x00448e90
    ((cSPEditorBlock_s0044_8380*)this)->SetPosition((const ::cSPVector3&)v, snap);
  }
  char pad54c[0xa8 - 0x54];
  cSPMatrix3 mTransform;                // +0xa8
  char padcc[0x18c - 0xcc];
  cSPRigidBody_s005b_94b0* mpRigidBody;             // +0x18c
  char pad190[0x33c - 0x190];
  cSPEditorBlock_s0043_a460* mpParent;            // +0x33c
  char pad340[0xdc8 - 0x340];
  unsigned mBooleanAttributes0;        // +0xdc8
  bool SetUIState(eBlockUIState_s0043_a460 state, bool a, bool b, bool c);   // 0x0043a5e0
  int GetUIState() const { return *(const int*)((const char*)this + 0x3c); }
  __forceinline bool F43bbc0(int x) { return ((EditorPart*)this)->IsPinnedOrLocked(x); }   // 0x0043bbc0
};
class cSPEditorManipulationObject_s005b_94b0 {
 public:
  __declspec(noinline) cSPEditorManipulationObject_s005b_94b0();
  virtual ~cSPEditorManipulationObject_s005b_94b0() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  float mDeadZoneSize;         // +0x8
  float mInitialX;             // +0xc
  float mInitialY;             // +0x10
};
class cSPEditorManipulation56 : public cSPEditorManipulationObject_s005b_94b0, public EA::RefCountVTemplate_s005b_94b0<int> {
 public:
  void* m1c;                                  // +0x1c
  void* m20;                                  // +0x20
  EA::AutoRefCount<cSPEditorBlock_s0043_a460> mBlock;    // +0x24
  eastl::sp_vector_s005b_94b0<cSPEditorBlock_s0043_a460*> mVec;     // +0x28
  cSPVector3_s005b_94b0 mV3c;                            // +0x3c
  cSPVector3_s005b_94b0 mV48;                            // +0x48
  float m54;                                  // +0x54
  float m58;                                  // +0x58
  int m5c;                                    // +0x5c
  cSPVector3_s005b_94b0 mV60;                            // +0x60
  cSPVector3_s005b_94b0 mV6c;                            // +0x6c
  cSPVector3_s005b_94b0 mV78;                            // +0x78
  int m84;                                    // +0x84
  char pad88[0x89 - 0x88];
  bool m89;                                   // +0x89
  bool m8a;                                   // +0x8a

  void PostAnimatedEvent(uint32_t id);
  bool DoOnMouseDown(int button, float x, float y, int modifiers);
  void Update(float dt);
  void Other1(cSPEditorBlock_s0043_a460* block, int mode, cSPVector3_s005b_94b0 rayOrigin, cSPVector3_s005b_94b0 rayDirection,
              cSPVector3_s005b_94b0* out);
  void* CopyOut(void* dst);
  bool Other2(int button, float x, float y, int modifiers);
};
class EditorAnimatedEventInfo { public: EditorAnimatedEventInfo(); char pad[0x30]; };
namespace {
class cSPEditorAnimatedEventInfo_s005b_94b0 {
 public:
  virtual void v0();
  virtual int AddRef();                  // +4
  virtual int Release();                 // +8
  __forceinline void MessagePost(uint32_t id, cSPEditorBlock_s0043_a460* b, void* model, int a, int c, float d, int e, int f, float g) {  // 0x0059d840
    ((SP::cSPEditorAnimatedEventInfo*)this)->MessagePost((SP::cSPEditorAnimatedEventInfo::eAnimatedEvent)id,
        (SP::cSPEditorBlock*)b, (SP::cSPEditorModel*)model, a, c != 0, d, e != 0, f, g);
  }
  char pad[0x30 - 4];
};
__forceinline void UpdateBlockState(cSPEditorBlock_s0043_a460* b, void* pileList, int f, int a, const void* c, int d, int e, int g) {  // 0x004a6d20
  SP::FUN_004a6d20((EditorPart*)b, pileList, f, a, c, d, e, g);
}
__forceinline void SetSymmetricBlocksUIState(cSPEditorBlock_s0043_a460* b, void* pileList, int state) {  // 0x004a7f30
  ::SetSymmetricBlocksUIState((::cSPEditorBlock_s004a_7c30*)b, (unsigned int)pileList, state);
}
void F496300(cSPEditorBlock_s0043_a460* b, void* p, cSPVector3_s005b_94b0 o, cSPVector3_s005b_94b0 d, cSPVector3_s005b_94b0 pt, int a);   // 0x00496300
cSPEditorAnimatedEventInfo_s005b_94b0* ctorAnimatedEventInfo(void* p) {
  return (cSPEditorAnimatedEventInfo_s005b_94b0*)new (p) SP::EditorAnimatedEventInfo();   // 0x0059d960
}
struct cAppSystem_s005b_94b0 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual cViewer* GetViewer();             // slot 22 (+0x58)
};
extern const float g_01471064;             // 0.5f
extern const float g_013eb8b0;             // sign mask (-0.0f)
extern const float g_01486e98;             // grid-ray direction scale
class cSPEditorModel_s005b_94b0 {
 public:
  float GetGridSize();                        // 0x004adaa0
  float GetMinHeight();                       // 0x004adb00
  float GetMaxHeight();                       // 0x004adb40
  bool IsUsingSymmetry();                     // 0x004adc40
};
int F493640(cSPVector3_s005b_94b0* pos, float f0, float fa, float fb, int i);   // 0x00493640
extern "C" void FUN_0048c790(cSPEditorBlock_s0043_a460* block, void* list, int b);       // 0x0048c790
void RemoveSymmetricPartners(cSPEditorBlock_s0043_a460* block, void* list);    // 0x004961d0
__forceinline void ClearSymmetry(cSPEditorBlock_s0043_a460* block, void* list) {  // 0x004a8860
  ::ReleaseRefs((::RefObj_s004a_7c30*)block, (::SocketUintVector*)list);
}
typedef float (*GetAlignmentPosition_s005b_94b0)(cSPEditorBlock_s0043_a460* block, void* list, cSPVector3_s005b_94b0 pos, cSPMatrix3 m2,
                           cSPVector3_s005b_94b0* outPos, cSPMatrix3* outOrientation, bool* flag, int d,
                           cSPMatrix3 m1);  // 0x00490a70
typedef void (__fastcall *GetAabbFn)(void* self, void* edx, void* transform, float tol, void* out);
}  // namespace
namespace {
struct FalseType_005ba0f0 { FalseType_005ba0f0() {} };
template <typename T>
class GenericIterator_005ba0f0 {
 public:
  T mIterator;
  explicit GenericIterator_005ba0f0(const T& x) : mIterator(x) {}
  const T& base() const { return mIterator; }
};
struct EaVecCtorTarget {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    __forceinline void Ctor(int n, void* alloc) {   // 0x0066aec0: vector(n, alloc), thiscall, ret 8
        ((::V_0066aec0*)this)->init(n, (int)alloc);
    }
};
GenericIterator_005ba0f0<void**> CopyAutoRefRange(
    GenericIterator_005ba0f0<void**> first,
    GenericIterator_005ba0f0<void**> last,
    GenericIterator_005ba0f0<void**> dest,
    FalseType_005ba0f0);  // 0x004b2220, cdecl
}  // namespace
}  // namespace SP
// ---- items of slice s005b94b0 end

namespace SP {
// Posts an animated event about the manipulated block and its model.
__forceinline void cSPEditorManipulation56::PostAnimatedEvent(uint32_t id) {
    void* const memory = operator new[](sizeof(cSPEditorAnimatedEventInfo_s005b_94b0), kEditorAllocName, 0, 0, 0, 0);
    cSPEditorAnimatedEventInfo_s005b_94b0* const info = memory ? ctorAnimatedEventInfo(memory) : 0;
    if (info)
        info->AddRef();
    cSPEditorBlock_s0043_a460* const block = mBlock;
    void* const model = block == 0 ? 0 : block->mEditorModel;
    info->MessagePost(id, block, model, 0, 0, 0.0f, 0, -1, 1.0f);
    if (info)
        info->Release();
}

// @ 0x005b94b0
bool cSPEditorManipulation56::DoOnMouseDown(int button, float x, float y, int modifiers) {
    (void)button; (void)x; (void)y; (void)modifiers;
    if (mChangedObject || m89) {
        const unsigned attributes = mBlock->mBooleanAttributes0;
        if ((unsigned char)(attributes >> 1) & 1) {
            PostAnimatedEvent(0x0428e920);
        } else if (!((unsigned char)(attributes >> 2) & 1)) {
            if (m89)
                PostAnimatedEvent(0x8e04ce1a);
            else
                PostAnimatedEvent(0xda95baa5);
        }
    }
    if (mBlock->mpParent)
        mBlock->mpParent->SetUIState((eBlockUIState_s0043_a460)m84, true, false, true);
    UpdateBlockState(mBlock, &mVec, 1, 0, 0, 0, 1, 1);
    SP::EditorUtils::DeleteInvalidBlocks(mBlock, &mVec);
    return true;
}
}  // namespace SP

// @ 0x005b9660
namespace SP {
void cSPEditorManipulation56::Update(float dt) {
    if (!mBlock) return;

    cSPVector3_s005b_94b0 pos = mBlock->mPosition3;
    if (pos == mV60) return;

    dt *= 0.001f;
    cSPVector3_s005b_94b0 origin, dir;
    ((cAppSystem_s005b_94b0&)*SP::App()).GetViewer()->GetWorldRayFromScreenCoords(m54, m58, (::cSPVector3*)&origin, (::cSPVector3*)&dir);
    if (dt > 0.05f) dt = 0.05f;

    mBlock->SetPosition(pos + ((mV60 - pos) * dt) * 12.0f, true);

    F496300(mBlock, &mVec, origin, dir, pos, 0);
    SetSymmetricBlocksUIState(mBlock, &mVec, 0);
    UpdateBlockState(mBlock, &mVec, 1, 0, &mV60, 0, 1, 1);
}
}  // namespace SP

namespace SP {
// Where the ray meets the plane Dot(normal, p) + d == 0, in front of the ray's origin.
// The same vector with operators that return through the base class, as the ray tests below use them.
struct cSPRayVector3_s005b_9b40 : public cSPVector3_s005b_94b0 {
  cSPRayVector3_s005b_9b40() {}
  cSPRayVector3_s005b_9b40(float a, float b, float c) : cSPVector3_s005b_94b0(a, b, c) {}
  cSPRayVector3_s005b_9b40(const cSPVector3_s005b_94b0& v) : cSPVector3_s005b_94b0(v) {}
  cSPRayVector3_s005b_9b40(const cSPRayVector3_s005b_9b40& v) : cSPVector3_s005b_94b0(v) {}
  cSPRayVector3_s005b_9b40& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
  cSPRayVector3_s005b_9b40& operator+=(const cSPVector3_s005b_94b0& b) { x += b.x; y += b.y; z += b.z; return *this; }
  cSPRayVector3_s005b_9b40 Normalized() const;
};
inline cSPRayVector3_s005b_9b40 operator+(const cSPVector3_s005b_94b0& a, const cSPRayVector3_s005b_9b40& b) { return cSPRayVector3_s005b_9b40(a) += b; }
inline cSPRayVector3_s005b_9b40 operator-(const cSPVector3_s005b_94b0& a, const cSPRayVector3_s005b_9b40& b) { return cSPVector3_s005b_94b0(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPRayVector3_s005b_9b40 operator-(const cSPVector3_s005b_94b0& v) { return cSPVector3_s005b_94b0(-v.x, -v.y, -v.z); }
inline cSPRayVector3_s005b_9b40 Scaled(const cSPVector3_s005b_94b0& a, float s) { return cSPRayVector3_s005b_9b40(a) *= s; }
inline float Height(const cSPVector3_s005b_94b0& v) { return v.z; }
inline cSPRayVector3_s005b_9b40 cSPRayVector3_s005b_9b40::Normalized() const { return cSPRayVector3_s005b_9b40(*this) *= 1.0f / (float)sqrt(x * x + y * y + z * z); }
struct cSPPlane_s005b_94b0 {
  cSPRayVector3_s005b_9b40 normal;
  float d;
  // The point is the second argument here; the unnamed one only tells the two constructors apart.
  __forceinline cSPPlane_s005b_94b0(const cSPVector3_s005b_94b0& n, const cSPVector3_s005b_94b0& point, int)
      : normal(n), d(-(point.x * n.x + point.y * normal.y + point.z * normal.z)) {}
  __forceinline cSPPlane_s005b_94b0(const cSPVector3_s005b_94b0& n, float distance) : normal(n), d(distance) {}
  __forceinline cSPPlane_s005b_94b0(const cSPVector3_s005b_94b0& point, const cSPVector3_s005b_94b0& n)
      : normal(n), d(-point.Dot(n)) {}
};
__forceinline bool IntersectRayPlane_s005b_94b0(const cSPVector3_s005b_94b0& origin, const cSPVector3_s005b_94b0& dir,
                                                const cSPPlane_s005b_94b0& plane, cSPVector3_s005b_94b0& hit) {
  float denom = plane.normal.Dot(dir);
  if (denom != 0.0f) {
    float t = -((plane.normal.Dot(origin) + plane.d) / denom);
    if (t >= 0.0f) {
      hit = origin + Scaled(dir, t);
      return true;
    }
  }
  return false;
}
// As above, but gives the distance along the ray instead of the point.
__forceinline bool IntersectRayPlane_s005b_94b0(const cSPVector3_s005b_94b0& origin, const cSPVector3_s005b_94b0& dir,
                                                const cSPPlane_s005b_94b0& plane, float& time) {
  float denom = plane.normal.Dot(dir);
  if (denom != 0.0f) {
    float t = -((plane.normal.Dot(origin) + plane.d) / denom);
    if (t >= 0.0f) {
      time = t;
      return true;
    }
  }
  return false;
}
// No code: the cast through a reference gives the value a live range of its own.
__forceinline float OwnValue_s005b_9b40(const float& v) {
  double d = v;
  return (float)d;
}

// @ 0x005b9b40
void cSPEditorManipulation56::Other1(cSPEditorBlock_s0043_a460* block, int mode, cSPVector3_s005b_94b0 rayOrigin,
                                     cSPVector3_s005b_94b0 rayDirection, cSPVector3_s005b_94b0* out) {
  // These locals and the k locals below emit no code; they only set the operand order.
  struct SymbolNumbers {
    static __forceinline void Reserve1() { int n0 = 0; }
  };
  // Holding both heights together keeps the body's height in a register of its own.
  struct Heights {
    float block, body;
    __forceinline Heights(float blockHeight, float bodyHeight) : block(blockHeight), body(bodyHeight) {}
  };
  int k0 = 0;
  SymbolNumbers::Reserve1();
  SymbolNumbers::Reserve1();
  SymbolNumbers::Reserve1();
  cSPRigidBody_s005b_94b0* body = block->mpRigidBody;
  int k1 = 0, k2 = 0, k3 = 0, k4 = 0, k5 = 0;
  Heights heights(block->mPosition3.z, body->GetPosition().z);
  int k6 = 0, k7 = 0, k8 = 0, k9 = 0, k10 = 0, k11 = 0, k12 = 0, k13 = 0, k14 = 0, k15 = 0, k16 = 0, k17 = 0, k18 = 0, k19 = 0, k20 = 0, k21 = 0, k22 = 0, k23 = 0, k24 = 0, k25 = 0, k26 = 0;
  cSPVector3_s005b_94b0 offset;
  offset.z = heights.block - heights.body;
  cSPAabbScratch_s005b_94b0 aabb;
  body->mpShape->getAabb(*reinterpret_cast<const hkTransform*>(g_hkTransformIdentity), 0.0f, reinterpret_cast<hkAabb&>(aabb));

  cSPRayVector3_s005b_9b40 facingPoint = rayDirection;
  int k27 = 0, k28 = 0, k29 = 0, k30 = 0, k31 = 0, k32 = 0, k33 = 0, k34 = 0, k35 = 0, k36 = 0, k37 = 0;
  facingPoint.z = 0.0f;
  int k38 = 0;
  float scale = g_013f781c;
  cSPEditorModel_s005b_94b0* model = (cSPEditorModel_s005b_94b0*)block->mEditorModel;
  if (model) scale = model->GetGridSize() * g_01485548;

  // The plane facing the ray, one grid scale along its ground direction.
  int k39 = 0, k40 = 0, k41 = 0, k42 = 0;
  cSPRayVector3_s005b_9b40 step = rayDirection;
  float facingTime;
  if (!IntersectRayPlane_s005b_94b0(rayOrigin, rayDirection, cSPPlane_s005b_94b0(Scaled(facingPoint, scale), -rayDirection), facingTime)) return;
  step *= facingTime;
  int k43 = 0, k44 = 0;
  *out = rayOrigin + step;

  float bottom = aabb.mMinZ + out->z - offset.z;
  int k45 = 0, k46 = 0, k47 = 0, k48 = 0, k49 = 0, k50 = 0, k51 = 0, k52 = 0, k53 = 0;
  float& height = out->z;
  if (g_015ea5a8 > bottom)
    height = g_015ea5a8 - bottom + height;

  bool onGround = false;
  {
    cSPRayVector3_s005b_9b40 groundPoint;
    int k54 = 0, k55 = 0, k56 = 0, k57 = 0, k58 = 0, k59 = 0, k60 = 0, k61 = 0, k62 = 0, k63 = 0, k64 = 0, k65 = 0, k66 = 0, k67 = 0, k68 = 0, k69 = 0, k70 = 0, k71 = 0;
    groundPoint.z = g_015ea5a8;
    cSPRayVector3_s005b_9b40 groundHit;
    if (IntersectRayPlane_s005b_94b0(rayOrigin, rayDirection, cSPPlane_s005b_94b0(*(const cSPVector3_s005b_94b0*)&kSPUpAxis, -(groundPoint.z * kSPUpAxis.z + g_015ea5d0 * kSPUpAxis.x + g_015ea5d4 * kSPUpAxis.y)), groundHit)) {
      int k72 = 0, k73 = 0, k74 = 0, k75 = 0, k76 = 0, k77 = 0, k78 = 0, k79 = 0;
      SymbolNumbers::Reserve1();
      SymbolNumbers::Reserve1();
      cSPRayVector3_s005b_9b40 heading = rayDirection;
      heading.z = 0.0f;
      int k80 = 0, k81 = 0, k82 = 0, k83 = 0, k84 = 0, k85 = 0, k86 = 0;
      heading = heading.Normalized();
      SymbolNumbers::Reserve1();
      SymbolNumbers::Reserve1();
      SymbolNumbers::Reserve1();
      if (groundHit.Normalized().Dot(heading) < 0.0f) onGround = true;
    }
    else
      onGround = false;
  }
  int k87 = 0, k88 = 0, k89 = 0, k90 = 0, k91 = 0, k92 = 0;
  if (0.0f > Height(rayOrigin)) onGround = !onGround;
  if (!onGround) return;

  int k93 = 0, k94 = 0, k95 = 0, k96 = 0, k97 = 0, k98 = 0, k99 = 0, k100 = 0, k101 = 0, k102 = 0, k103 = 0, k104 = 0, k105 = 0, k106 = 0;
  height = offset.z + g_015ea5a8;

  cSPPlane_s005b_94b0 plane(mV78, mV6c, 0);
  int k107 = 0, k108 = 0, k109 = 0, k110 = 0, k111 = 0, k112 = 0, k113 = 0, k114 = 0, k115 = 0, k116 = 0, k117 = 0, k118 = 0, k119 = 0, k120 = 0, k121 = 0;
  cSPRayVector3_s005b_9b40 back = Scaled(rayDirection, kFloat100);
  // No code: a live range of its own for x, which sets the register order.
  back.x = OwnValue_s005b_9b40(back.x);
  cSPRayVector3_s005b_9b40 start = *out - back;
  int k122 = 0, k123 = 0, k124 = 0;
  cSPRayVector3_s005b_9b40 hit;
  int k125 = 0, k126 = 0, k127 = 0, k128 = 0, k129 = 0, k130 = 0, k131 = 0, k132 = 0, k133 = 0, k134 = 0, k135 = 0, k136 = 0;
  if (IntersectRayPlane_s005b_94b0(start, rayDirection, plane, hit)) {
    int k137 = 0, k138 = 0, k139 = 0, k140 = 0, k141 = 0, k142 = 0, k143 = 0, k144 = 0, k145 = 0, k146 = 0, k147 = 0, k148 = 0, k149 = 0, k150 = 0, k151 = 0, k152 = 0, k153 = 0, k154 = 0, k155 = 0, k156 = 0, k157 = 0, k158 = 0, k159 = 0, k160 = 0, k161 = 0, k162 = 0, k163 = 0, k164 = 0, k165 = 0, k166 = 0, k167 = 0, k168 = 0, k169 = 0, k170 = 0, k171 = 0, k172 = 0, k173 = 0, k174 = 0;
    SymbolNumbers::Reserve1();
    SymbolNumbers::Reserve1();
    SymbolNumbers::Reserve1();
    out->x = hit.x;
    out->y = hit.y;
  }
}
}  // namespace SP

// @ 0x005ba0f0
namespace SP {
void* cSPEditorManipulation56::CopyOut(void* dst) {
    EaVecCtorTarget* out = (EaVecCtorTarget*)dst;
    out->Ctor(mVec.size(), &mVec.mAllocator[0]);
    const GenericIterator_005ba0f0<void**> it(
        CopyAutoRefRange(GenericIterator_005ba0f0<void**>((void**)mVec.mpBegin),
                         GenericIterator_005ba0f0<void**>((void**)mVec.mpEnd),
                         GenericIterator_005ba0f0<void**>(out->mpBegin),
                         FalseType_005ba0f0()));
    out->mpEnd = it.base();
    return dst;
}
}  // namespace SP

// @ 0x005ba190
namespace SP {
bool cSPEditorManipulation56::Other2(int button, float x, float y, int modifiers) {
  cSPEditorModel_s005b_94b0* model = (cSPEditorModel_s005b_94b0*)mBlock->mEditorModel;

  mVec.clear();
  FUN_0048c790(mBlock, &mVec, 0);
  SetSymmetricBlocksUIState(mBlock, &mVec, 0);

  cSPEditorBlock_s0043_a460* parent = mBlock->mpParent;
  if (parent) {
    m84 = parent->GetUIState();
    parent = mBlock->mpParent;
    parent->SetUIState(kUIState2_s0043_a460, true, false, true);
  }

  cSPEditorBlock_s0043_a460** end = mVec.mpEnd;
  mVec.erase(eastl::remove_s005b_94b0(mVec.mpBegin, end, mBlock), end);
  RemoveSymmetricPartners(mBlock, &mVec);

  mV60 = mBlock->mPosition3;
  m54 = x;
  m58 = y;
  m5c = modifiers;

  if (!model->IsUsingSymmetry())
    ClearSymmetry(mBlock, &mVec);
  SetSymmetricBlocksUIState(mBlock, &mVec, 0);

  bool flag = mBlock->F43bbc0(0);
  cSPVector3_s005b_94b0 newPosition;
  cSPMatrix3 newOrientation;
  float r = ((GetAlignmentPosition_s005b_94b0)::GetAlignmentPosition)(mBlock, &mVec, mBlock->mPosition3, mBlock->mTransform, &newPosition, &newOrientation,
                                 &flag, 1, mBlock->mTransform);
  if (r != kMinusOne)
    m8a = true;
  return true;
}
}  // namespace SP

// @ 0x005b7460
namespace SP {
void cSPEditorManipulationSpine::Init(cSPEditorBlock_s005b_7460* block, cSPVector3_s005b_7460 mouseOffset, cSPEditorSpine_s005b_7460* spine)
{
  mBlock = block;
  mMouseOffset = mouseOffset;
  mSpine = spine;
}
}  // namespace SP

// @ 0x005b7490
namespace SP {
cSPEditorManipulationSpine::cSPEditorManipulationSpine()
: mBlock(0), mMouseOffset(0.0f, 0.0f, 0.0f), mSpine(0), mModelUsingSymmetry(false) {
  mChangedObject = false;
}
}  // namespace SP

// @ 0x005b74f0
namespace SP {
bool cSPEditorManipulationSpine::OnMouseUp(int button, float x, float y, int modifiers)
{
  if (mBlock && mSpine) {
    cSPVector3_s005b_7460 origin, dir;
    ((cSPApp&)*SP::App()).GetViewer()->GetWorldRayFromScreenCoords(x, y, (::cSPVector3*)&origin, (::cSPVector3*)&dir);
    origin = origin + mMouseOffset;
    mSpine->MoveBlock(mBlock, origin, dir);
  }
  mBlock->mEditorModel->SetUsingSymmetry(mModelUsingSymmetry);
  return false;
}
}  // namespace SP

// @ 0x005b75e0
namespace SP {
bool cSPEditorManipulationSpine::DoOnMouseDown(int button, float x, float y, int modifiers)
{
  EA::AutoRefCount_s005b_7460<cSPEditorModel_s005b_7460> model(mBlock->mEditorModel);
  mModelUsingSymmetry = model->IsUsingSymmetry();
  model->SetUsingSymmetry(false);
  if (mBlock && mSpine) {
    cSPVector3_s005b_7460 origin, dir;
    ((cSPApp&)*SP::App()).GetViewer()->GetWorldRayFromScreenCoords(x, y, (::cSPVector3*)&origin, (::cSPVector3*)&dir);
    origin = mMouseOffset + origin;
    mSpine->StartDrag(&mBlock, origin, dir);
    model->SetDirty(true);
    ((SP::cSpine75*)mSpine)->SetFlag(true, true);
  }
  return false;
}
}  // namespace SP

// @ 0x005b7720
namespace SP {
bool cSPEditorManipulationSpine::DoOnMouseMove(float x, float y, int modifiers)
{
  if (mBlock && mSpine) {
    cSPVector3_s005b_7460 origin, dir;
    ((cSPApp&)*SP::App()).GetViewer()->GetWorldRayFromScreenCoords(x, y, (::cSPVector3*)&origin, (::cSPVector3*)&dir);
    origin = origin + mMouseOffset;
    mSpine->Drag(&mBlock, origin, dir);
    if (!mChangedObject)
      mChangedObject = true;
    return true;
  }
  return false;
}
}  // namespace SP

// @ 0x005ba320
namespace SP {
hkRigidBody_s00ae_f610* cSPEditorManipulationStacking_s005b_a320::FindStackingTarget(cSPEditorBlock_s005b_a320* block, int mode, cSPVector3_s005b_a320 rayOrigin, cSPVector3_s005b_a320 rayDirection, cSPVector3_s005b_a320* outPosition)
{
    struct Local {
        static __forceinline hkVector4_s00b6_5b10 ToHavok(const cSPVector3_s005b_a320& v) { return hkVector4_s00b6_5b10(v.x, v.y, v.z, 0.0f); }
    };
    cSPEditorModel_s005b_a320* pModel = block->mEditorModel;
    hkRigidBody_s00ae_f610* pBody = block->mpRigidBody;
    if (pBody == 0)
        return 0;

    // Screen-space x extent of the dragged block.
    hkAabb_s005b_a320 aabb;
    pBody->getCollidable()->getShape()->getAabb(pBody->getTransform(), 0.0f, aabb);
    cSPVector3_s005b_a320 corners[8];
    float blockTop = aabb.m_max(2);
    GetAabbCorners(aabb, corners);
    float blockMinX = FLT_MAX_VALUE;
    float blockMaxX = FLT_MIN_VALUE;
    for (int i = 0; i < 8; ++i) {
        cSPVector3_s005b_a320 p = ((cSPApp_s005b_a320&)*SP::App()).GetCamera()->WorldToProjection(corners[i]);
        if (blockMinX > p.x) blockMinX = p.x;
        if (p.x > blockMaxX) blockMaxX = p.x;
    }
    cSPVector3_s005b_a320 blockScreenPos = ((cSPApp_s005b_a320&)*SP::App()).GetCamera()->WorldToProjection(block->mPosition);

    BlockList candidates;
    GetStackCandidates(block, mode, &candidates);
    int bestIndex = -1;
    if (!candidates.empty()) {
        // The k locals emit no code: naming a field here sets the operand order in the plane test below.
        float k0 = rayOrigin.y;
        cSPVector3_s005b_a320 horizontal(rayDirection[0], rayDirection[1], 0.0f);
        int count = (int)candidates.size();
        eastl::vector_s005b_a320<cSPVector3_s005b_a320> hits;
        hits.resize(count);
        float bestScore = FLT_MAX_VALUE;
        cSPVector3_s005b_a320* hitPoints = &hits[0];
        for (int i = 0; i < count; ++i) {
            cSPEditorBlock_s005b_a320* candidate = candidates[i];
            cSPVector3_s005b_a320 position(candidate->mPosition);
            if (candidate == mBlock)
                position = mTargetPosition;
            float k1 = position.x, k2 = position.y, k3 = rayOrigin.x;

            // vertical plane through the candidate, facing the camera
            cSPVector3_s005b_a320 facing(-horizontal);
            float k4 = facing.x, k5 = facing.y;
            cSPPlane plane(facing, position);
            float denom = plane.mNormal.Dot(rayDirection);
            if (denom == 0.0f)
                continue;
            float k6 = rayDirection.z, k7 = rayDirection.y;
            float t = -((plane.mNormal.Dot(rayOrigin) + plane.mD) / denom);
            if (t >= 0.0f) {
                float k8 = rayDirection.x;
                cSPVector3_s005b_a320& hit = hitPoints[i];
                hit = rayOrigin + rayDirection * t;
                float dx = hit.x - block->mPosition.x;
                float dy = hit.y - block->mPosition.y;
                float distToBlock = (float)sqrt(dx * dx + dy * dy);

                cSPVector3_s005b_a320 candCorners[8];
                float candTop;
                if (candidates[i]->mpRigidBody) {
                    hkRigidBody_s00ae_f610* body = candidates[i]->mpRigidBody;
                    hkAabb_s005b_a320 candAabb;
                    body->getCollidable()->getShape()->getAabb(body->getTransform(), 0.0f, candAabb);
                    candTop = candAabb.m_max(2);
                    GetAabbCorners(candAabb, candCorners);
                } else {
                    cSPBoundingBox box;
                    candidates[i]->GetBBox(&box, 0, 0, 0);
                    candTop = box.mMax.z;
                    cSPBoundingBox_GetCorners(box, candCorners);
                }
                float ex = hit.x - position.x;
                float ey = hit.y - position.y;
                float distToCandidate = (float)sqrt(ex * ex + ey * ey);
                float heightDiff = (float)fabs(candTop - blockTop);

                float minX = FLT_MAX_VALUE;
                float maxX = FLT_MIN_VALUE;
                for (int k = 0; k < 8; ++k) {
                    cSPVector3_s005b_a320 p = ((cSPApp_s005b_a320&)*SP::App()).GetCamera()->WorldToProjection(candCorners[k]);
                    if (minX > p.x) minX = p.x;
                    if (p.x > maxX) maxX = p.x;
                }
                float overlap = maxX - minX + blockMaxX - blockMinX
                              - (max_alt(maxX, blockMaxX) - min_alt(minX, blockMinX));
                if (overlap > 0.0f) {
                    float score = (heightDiff + distToCandidate + distToBlock) / overlap;
                    if (bestScore > score) {
                        bestScore = score;
                        bestIndex = i;
                    }
                }
            }
        }

        if (bestIndex != -1) {
            cSPVector3_s005b_a320* bestHit = &hits[bestIndex];
            cSPVector3_s005b_a320 start(*bestHit);
            start[2] = pModel->GetGridSize() * 0.05f + start[2];
            cSPVector3_s005b_a320 down = -kSPUpAxis;
            cSPEditorModel_s005b_a320* model = block->mEditorModel;
            ((SP::cSPEditorModel_s004a_c610*)model)->NumberBlocks();
            hkRigidBody_s00ae_f610* rb = block->mpRigidBody;
            if (rb == 0)
                return 0;
            hkVector4_s00b6_5b10 savedPosition(rb->getPosition());
            AssignCollisionGroups((cSPEditorBlock_s004a_6690*)block, (BlockVector_s004a_6690*)mode, 0, 1, 1);
            ((s004b8af0::SP::cSPEditorPhysicsWorld_s8af0*)model->GetPhysicsWorld())->SetFloorFilter(1);

            hkLinearCastInput_s005b_a320 input;
            cSPVector3_s005b_a320 to = start + down * 20.0f;
            input.m_to.set(to.x, to.y, to.z, 0.0f);
            rb->setPosition((const hkVector4_s00ae_f610&)Local::ToHavok(start));
            rb->getCollidable()->getShape()->getMaximumProjection(hkVector4_s00b6_5b10(0.0f, 0.0f, -1.0f, 0.0f));

            hkRigidBody_s00ae_f610* body = block->mpRigidBody;
            hkAllCdPointCollector_s010c2570 collector;
            model->GetPhysicsWorld()->World()->linearCast(body->getCollidable(), input, collector);

            bool found = false;
            if (collector.getHits().getSize() > 0) {
                collector.sortPoints();
                eastl::vector_s005b_a320<hkRigidBody_s00ae_f610*> visited;
                int numHits = collector.getHits().getSize();
                hkRigidBody_s00ae_f610* foundBody = 0;
                cSPVector3_s005b_a320 foundPosition;
                hkAabb_s005b_a320 rbAabb;
                rb->getCollidable()->getShape()->getAabb(hkTransform_s00b6_5b10::getIdentity(), 0.0f, rbAabb);
                hkTransform_s00b6_5b10 rbTransform(rb->getTransform());
                for (int i = 0; i < numHits; ++i) {
                    hkRootCdPoint_s005b_a320 pt(collector.getHits()[i]);
                    hkRigidBody_s00ae_f610* hitBody = (hkRigidBody_s00ae_f610*)pt.m_rootCollidableB->getOwner();
                    bool alreadyVisited = false;
                    int n = (int)visited.size();
                    for (int j = 0; j < n; ++j) {
                        if (visited[j] == hitBody) {
                            alreadyVisited = true;
                            break;
                        }
                    }
                    if (alreadyVisited)
                        continue;
                    visited.push_back(hitBody);

                    hkVector4_s00b6_5b10 contactPos(pt.m_contact.getPosition());
                    hkVector4_s00b6_5b10 localPos;
                    localPos.setTransformedInversePos((const hkTransform_s0108_13d0&)rbTransform, contactPos);

                    hkVector4_s00b6_5b10 p;
                    p.setInterpolate4(Local::ToHavok(start), input.m_to, pt.m_contact.m_separatingNormal.w);

                    hkAabb_s005b_a320 hitAabb;
                    hitBody->getCollidable()->getShape()->getAabb(hkTransform_s00b6_5b10::getIdentity(), 0.0f, hitAabb);
                    if (fabs((p(2) + rbAabb.m_min.z) - (hitBody->getPosition()(2) + hitAabb.m_max(2)))
                        < gStackingHeightTolerance) {
                        float drop = bestHit->z - p(2);
                        float stackOffset = pModel->GetGridSize() * 0.05f;
                        if (drop < stackOffset * 3.0f) {
                            foundPosition = cSPVector3_s005b_a320(p(0), p(1), p(2));
                            foundBody = hitBody;
                            found = true;
                            break;
                        }
                    }
                }
                ((SP::cSPEditorModel_s004a_c610*)model)->NumberBlocks();
                rb->setPosition((const hkVector4_s00ae_f610&)savedPosition);
                if (found && foundBody && foundBody != rb) {
                    *outPosition = foundPosition;
                    return foundBody;
                }
            }
        }
    }
    return 0;
}
}  // namespace SP

// ---- items of slice s005bb5a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cSPEditorModel_s005b_bb5a0;
class cSPEditorBlock_s005b_bb5a0 {
 public:
    virtual void Dispose();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad04[9];
    cSPEditorModel_s005b_bb5a0* mEditorModel;   // +0x28
    uint32_t pad2c[4];
    int mUIState;                   // +0x3c
    uint32_t pad40[2];
    cSPVector3_s005b_a320 mPosition;           // +0x48
    uint32_t pad54[21];
    cSPMatrix3 mOrientation;        // +0xa8
    uint32_t padcc[48];
    hkRigidBody_s00ae_f610* mpRigidBody;       // +0x18c
    uint32_t pad190[107];
    cSPEditorBlock_s005b_bb5a0* mParentBlock;  // +0x33c

    __forceinline void SetPosition(const cSPVector3_s005b_a320& pos, bool notify) {      // 0x00448e90
        ((cSPEditorBlock_s0044_8380*)this)->SetPosition((const ::cSPVector3&)pos, notify);
    }
    void SetOrientation(const cSPMatrix3& m, bool notify);                // 0x00449420
    __forceinline void SetUIState(int state, bool a, bool b, bool c) {    // 0x0043a5e0
        ((cSPEditorBlock_s0043_a460*)this)->SetUIState((eBlockUIState_s0043_a460)state, a, b, c);
    }
    __forceinline void AddChildBlock(cSPEditorBlock_s005b_bb5a0* child) {  // 0x00438700
        ((IMessageManager*)this)->AddChildBlock((IMessageManager*)child);
    }
    void RemoveChildBlock(cSPEditorBlock_s005b_bb5a0* child);             // 0x00438a40
    void PointAt(cSPVector3_s005b_a320 dir, cSPVector3_s005b_a320 pos);   // 0x00437b00
};
} class cSPEditorPhysicsWorld_s8af0 { public:
    hkWorld_s005b_a320* World();                   // 0x004b91c0
    __forceinline void UpdateCollisionFilters() {   // 0x004b9420
        ((s004b8af0::SP::cSPEditorPhysicsWorld_s8af0*)this)->UpdateCollisionFilters();
    }
    __forceinline void SetDefaultFloorFilter() {    // 0x004b9470
        ((s004b8af0::SP::cSPEditorPhysicsWorld_s8af0*)this)->SetDefaultFloorFilter();
    }
    uint32_t pad00[3];
    hkRigidBody_s00ae_f610* mpFloorBody;           // +0xc
}; namespace SP { using ::cSPEditorPhysicsWorld_s8af0;
class cSPEditorModel_s005b_bb5a0 { public:
    cSPEditorPhysicsWorld_s8af0* GetPhysicsWorld();   // 0x004ad450
    __forceinline void NumberBlocks() { ((cSPEditorModel_s004a_c610*)this)->NumberBlocks(); }   // 0x004ad4e0
};
typedef eastl::vector_s005b_a320<EA::AutoRefCount_s005b_a320<cSPEditorBlock_s005b_bb5a0> > BlockList_s005b_bb5a0;
struct cSPApp_s005b_bb5a0 {
virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
virtual void v20(); virtual void v21();
    virtual cViewer* GetViewer();   // +0x58
};
namespace EditorUtils {
cSPEditorBlock_s005b_bb5a0* PickBlockForPinning(cSPEditorBlock_s005b_bb5a0* block, BlockList_s005b_bb5a0& blocks, cSPVector3_s005b_a320 origin,
                     cSPVector3_s005b_a320 dir, cSPVector3_s005b_a320& outNormal, cSPVector3_s005b_a320& outPos,
                     bool& outIsPin, int* level);   // 0x004a4d60
}
__forceinline void PrepareBlockForStacking(cSPEditorBlock_s005b_bb5a0* block, BlockList_s005b_bb5a0* pile, int a, int b, int c) {  // 0x004a6690
    ::AssignCollisionGroups((::cSPEditorBlock_s004a_6690*)block, (::BlockVector_s004a_6690*)pile, a, b, c != 0);
}
__forceinline cSPEditorBlock_s005b_bb5a0* FindBlockByRigidBody(cSPEditorModel_s005b_bb5a0* model, hkRigidBody_s00ae_f610* body) {  // 0x004a4cf0
    return (cSPEditorBlock_s005b_bb5a0*)::FUN_4a4cf0((::cSPEditorModel_s004a_3dc0*)model, (int)body);
}
extern float gLowAngleCosine;         // 0x0151379c
extern float gStackRayLength;         // 0x015137a0
class cSPEditorManipulationStacking_s005b_bb5a0 { public:
    uint32_t pad00[8];
    cSPEditorBlock_s005b_bb5a0* mStackParent;              // +0x20
    uint32_t pad24[6];
    cSPVector3_s005b_a320 mMouseOffset;                   // +0x3c
    cSPVector3_s005b_a320 mTargetPosition;                // +0x48
    uint32_t pad54[6];
    cSPVector3_s005b_a320 mPlanePoint;                    // +0x6c
    cSPVector3_s005b_a320 mPlaneNormal;                   // +0x78
    int mParentPreviousState;                  // +0x84

    int MoveBlockStacking(cSPEditorBlock_s005b_bb5a0* block, BlockList_s005b_bb5a0* pile, cSPVector3_s005b_a320 rayOrigin,
                          cSPVector3_s005b_a320 rayDirection);
};
}  // namespace SP
// ---- items of slice s005bb5a0 end

// @ 0x005bb5a0
namespace SP {
int cSPEditorManipulationStacking_s005b_bb5a0::MoveBlockStacking(cSPEditorBlock_s005b_bb5a0* block, BlockList_s005b_bb5a0* pile,
    cSPVector3_s005b_a320 rayOrigin, cSPVector3_s005b_a320 rayDirection)
{
    struct Local {
        static __forceinline const hkTransform_s00b6_5b10& GetTransform(const hkRigidBody_s00ae_f610* body) {
            const hkMotion_s005b_a320* motion = body->m_motion;
            return motion->m_motionState.m_transform;
        }
        static __forceinline hkVector4_s00b6_5b10 ToHavok(const cSPVector3_s005b_a320& v) {
            return hkVector4_s00b6_5b10(v.x, v.y, v.z, 0.0f);
        }
    };
    hkRigidBody_s00ae_f610* rb = block->mpRigidBody;
    if (rb == 0)
        return 0;

    hkAabb_s005b_a320 rbAabb;
    rb->getCollidable()->getShape()->getAabb(hkTransform_s00b6_5b10::getIdentity(), 0.0f, rbAabb);
    cSPEditorModel_s005b_bb5a0* model = block->mEditorModel;
    cSPVector3_s005b_a320 savedPosition(block->mPosition);
    cSPMatrix3 savedOrientation(block->mOrientation);

    cSPVector3_s005b_a320 pinNormal;
    cSPVector3_s005b_a320 pinPosition;
    cSPVector3_s005b_a320 pickOrigin = rayOrigin - mMouseOffset;
    bool isPin = false;
    cSPEditorBlock_s005b_bb5a0* picked = EditorUtils::PickBlockForPinning(block, *pile, pickOrigin,
        rayDirection, pinNormal, pinPosition, isPin, 0);

    float bottom;
    if (block->mParentBlock)
        bottom = Local::GetTransform(rb).m_translation(2) + rbAabb.m_min(2);
    else
        bottom = g_015ea5a8;
    float pickedTop = 0.0f;
    if (picked && picked->mpRigidBody) {
        hkAabb_s005b_a320 pickedAabb;
        picked->mpRigidBody->getCollidable()->getShape()->getAabb(Local::GetTransform(picked->mpRigidBody), 0.0f, pickedAabb);
        pickedTop = pickedAabb.m_max(2);
    }
    float minHeight = max_alt(bottom, pickedTop);

    model->NumberBlocks();
    PrepareBlockForStacking(block, pile, 0, 1, 1);
    model->GetPhysicsWorld()->UpdateCollisionFilters();

    hkLinearCastInput_s005b_a320 input;
    rb->setPosition((const hkVector4_s00ae_f610&)Local::ToHavok(rayOrigin));
    const float length = gStackRayLength;
    input.m_to.set(rayOrigin[0] + rayDirection[0] * length, rayOrigin[1] + rayDirection[1] * length,
        rayOrigin[2] + rayDirection[2] * length, 0.0f);
    hkAllCdPointCollector_s010c2570 collector;
    model->GetPhysicsWorld()->World()->linearCast(rb->getCollidable(), input, collector);

    cSPVector3_s005b_a320 cameraPosition;
    cSPVector3_s005b_a320 cameraDirection;
    ((cSPApp_s005b_bb5a0&)*SP::App()).GetViewer()->GetCameraLocationInfo((::cSPVector3*)&cameraPosition, (::cSPVector3*)&cameraDirection, 0, 0);
    bool lowAngle = fabs(kSPUpAxis.Dot(cameraDirection)) < gLowAngleCosine;

    model->GetPhysicsWorld()->SetDefaultFloorFilter();

    cSPEditorBlock_s005b_bb5a0* parent = 0;
    bool found = false;
    cSPVector3_s005b_a320 finalPosition;
    hkVector4_s00b6_5b10 localPos;
    bool hit = collector.hasHit();
    if (hit) {
        collector.sortPoints();
        eastl::vector_s005b_a320<hkRigidBody_s00ae_f610*> visited;
        int numHits = collector.getHits().getSize();
        hkTransform_s00b6_5b10 rbTransform(&rb->getTransform().m_col0, rb->getPosition());
        for (int i = 0; i < numHits; ++i) {
            hkRootCdPoint_s005b_a320 pt(collector.getHits()[i]);
            hkRigidBody_s00ae_f610* hitBody = (hkRigidBody_s00ae_f610*)pt.m_rootCollidableB->getOwner();
            bool alreadyVisited = false;
            for (int j = 0; j < (int)visited.size(); ++j) {
                if (visited[j] == hitBody) {
                    alreadyVisited = true;
                    break;
                }
            }
            if (alreadyVisited)
                continue;
            visited.push_back(hitBody);

            hkVector4_s00b6_5b10 contactPos(pt.m_contact.getPosition());
            localPos.setTransformedInversePos((const hkTransform_s0108_13d0&)rbTransform, contactPos);

            hkVector4_s00b6_5b10 p;
            p.setInterpolate4(Local::ToHavok(rayOrigin), input.m_to, pt.m_contact.m_separatingNormal.w);
            // The k locals (and u0, u1) emit no code: naming a field here sets the operand order in the plane test below.
            float k0 = p.x, k1 = p.z, k2 = p.y;

            hkAabb_s005b_a320 hitAabb;
            hitBody->getCollidable()->getShape()->getAabb(hkTransform_s00b6_5b10::getIdentity(), 0.0f, hitAabb);
            float hitTop = Local::GetTransform(hitBody).m_translation(2) + hitAabb.m_max(2);
            float blockBottom = rbAabb.m_min(2) + p(2);
            float rise = hitTop - minHeight;
            if (fabs(blockBottom - hitTop) < gStackingHeightTolerance && rise < gStackingHeightTolerance) {
                finalPosition.Set(p(0), p(1), p(2));
                cSPVector3_s005b_a320 position;
                found = true;
                position = finalPosition;
                if (lowAngle) {
                    cSPPlane plane(mPlaneNormal, mPlanePoint);
                    int u0 = 0, u1 = 0;
                    float k3 = plane.mNormal.z, k4 = plane.mNormal.y, k5 = rayDirection.x;
                    float denom = plane.mNormal.Dot(rayDirection);
                    if (denom != 0.0f) {
                        float t = -((plane.mNormal.Dot(finalPosition) + plane.mD) / denom);
                        float k6 = rayDirection.z, k7 = rayDirection.y;
                        if (t >= 0.0f) {
                            cSPVector3_s005b_a320 onPlane = rayDirection * t + finalPosition;
                            position.x = onPlane.x;
                            position.y = onPlane.y;
                        }
                    }
                }
                block->SetPosition(position, true);
                if (model->GetPhysicsWorld()->mpFloorBody != hitBody)
                    parent = FindBlockByRigidBody(model, hitBody);
                if (parent == block)
                    parent = 0;
                mStackParent = parent;
                mTargetPosition = position;
                break;
            }
        }
    }

    if (!found) {
        block->SetPosition(savedPosition, true);
        block->SetOrientation(savedOrientation, true);
        hkRigidBody_s00ae_f610* target = ((cSPEditorManipulationStacking_s005b_a320*)this)->FindStackingTarget(
            (cSPEditorBlock_s005b_a320*)block, (int)pile, rayOrigin, rayDirection, &finalPosition);
        if (target == 0) {
            block->SetPosition(savedPosition, true);
            block->SetOrientation(savedOrientation, true);
            ((cSPEditorManipulation56*)this)->Other1((cSPEditorBlock_s0043_a460*)block, (int)pile,
                (const cSPVector3_s005b_94b0&)rayOrigin, (const cSPVector3_s005b_94b0&)rayDirection,
                (cSPVector3_s005b_94b0*)&finalPosition);
            parent = 0;
        } else {
            if (model->GetPhysicsWorld()->mpFloorBody != target)
                parent = FindBlockByRigidBody(model, target);
            if (parent == block)
                parent = 0;
        }
        block->SetPosition(finalPosition, true);
    }

    if (block->mParentBlock != parent) {
        if (block->mParentBlock) {
            ((cSPEditorBlock_s0043_a460*)block->mParentBlock)->SetUIState((eBlockUIState_s0043_a460)mParentPreviousState, true, false, true);
            block->mParentBlock->RemoveChildBlock(block);
        }
        if (parent) {
            mParentPreviousState = parent->mUIState;
            parent->SetUIState(2, true, false, true);
            parent->AddChildBlock(block);
        }
    }
    if (parent) {
        hkVector4_s00b6_5b10 worldPos;
        hkRigidBody_s00ae_f610* blockBody = block->mpRigidBody;
        worldPos.setTransformedPos(Local::GetTransform(blockBody), localPos);
        cSPVector3_s005b_a320 d = cSPVector3_s005b_a320(worldPos(0), worldPos(1), worldPos(2)) - block->mPosition;
        cSPVector3_s005b_a320 dir = d.Normalized();
        if (dir.Length() > 0.5f)
            block->PointAt(dir, block->mPosition);
    }
    return 0;
}
}  // namespace SP

// @ 0x005bc0f0
// The mouse moves a block of a stack: it snaps to the block under the mouse, or stays where it is, stacks or turns to the surface there.
namespace SP {
static __forceinline cSPVector3_s005b_c0f0 Add(const cSPVector3_s005b_c0f0& a, const cSPVector3_s005b_c0f0& b) { return cSPVector3_s005b_c0f0(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline void Assign(cSPVector3_s005b_c0f0& to, const cSPVector3_s005b_c0f0& v) { to.x = v.x; to.y = v.y; to.z = v.z; }
static __forceinline cSPVector3_s005b_c0f0& operator+=(cSPVector3_s005b_c0f0& a, const cSPVector3_s005b_c0f0& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
static __forceinline cSPVector3_s005b_c0f0 Subtract(const cSPVector3_s005b_c0f0& a, const cSPVector3_s005b_c0f0& b) { return cSPVector3_s005b_c0f0(a.x - b.x, a.y - b.y, a.z - b.z); }

bool cSPEditorManipulationStacking::DoOnMouseMove(float x, float y, int flags)
{
  if (GetBlock()) {
  if ((mLastX != x || mLastY != y) && !mChangedObject)
    mChangedObject = true;
  mLastX = x;
  mLastY = y;
  mLastFlags = flags;

  cSPEditorModel_s005b_c0f0* const model = GetBlock()->mpModel;
  const cSPVector3_s005b_c0f0 startPosition = GetBlock()->mPosition;

  cSPVector3_s005b_c0f0 origin, direction;
  ((cAppSystem*)App())->GetViewer()->GetWorldRayFromScreenCoords(x, y, (::cSPVector3*)&origin, (::cSPVector3*)&direction);
  Assign(origin, Add(origin, mMouseOffset));

  cSPVector3_s005b_c0f0 snapped;
  EditorPart* const socket = FUN_004a3dc0(GetBlock(), &mPileList, origin, direction, &snapped);
  if (!socket) {
    const bool turns = GetBlock()->HasFlag(12);
    if (turns)
      FUN_004a1070(GetBlock());

    const int body = MoveBlockStacking(GetBlock(), &mPileList, origin, direction);
    if (model) {
      if (body && model->GetPhysicsWorld()->mpFloorBody != (void*)body) {
        GetBlock()->SetIsOnGround(false);
      } else {
        GetBlock()->SetIsOnFloor();
      }
    }

    float scale = g_defaultBlockScale;
    if (GetBlock()->GetModel())
      scale = GetBlock()->GetModel()->GetScale() * 0.667f;
    bool placed = FUN_004982b0(GetBlock(), 0, scale, 1);
    mPosition = GetBlock()->mPosition;

    if (!placed) {
      bool onGround = GetBlock()->IsPinnedOrLocked(0);
      cSPMatrix3 orientation;
      const float score = GetAlignmentPosition(GetBlock(), &mPileList, startPosition, GetBlock()->mBaseOrientation, &mPosition, &orientation, &onGround, 1,
                                               GetBlock()->mBaseOrientation);
      if (score != -1.0f) {
        if (!mAlignmentState) {
          KillSeti(g_killSetAlignmentOn);
          mAlignmentState = true;
        }
      } else if (mAlignmentState) {
        KillSeti(g_killSetAlignmentOff);
        mAlignmentState = false;
      }

      if (score != -1.0f && score > 0.01f) {
        GetBlock()->SetPosition(mPosition, true);
        GetBlock()->SetIsOnGround(onGround);
        placed = true;
      } else {
        GetBlock()->SetPosition(startPosition, true);
      }
    }

    if (placed) {
      FUN_00496300(GetBlock(), &mPileList, origin, direction, startPosition, 0);
      SetSymmetricBlocksUIState(GetBlock(), &mPileList, 0);
      FUN_004a6d20(GetBlock(), &mPileList, 1, 0, 0, 0, 1, 1);
    }
    if (GetBlock()->HasFlag(15))
      SetSymmetricBlocksUIState(GetBlock(), &mPileList, 0);
  } else if (socket != GetBlock()->mpParent) {
    mPosition = snapped;
    const cSPVector3_s005b_c0f0 moved = Subtract(startPosition, snapped);
    SnapBlockToSocket(GetBlock(), &mPileList, socket);
    mMouseOffset += moved;
    SetSymmetricBlocksUIState(GetBlock(), &mPileList, 0);
    FUN_004a6d20(GetBlock(), &mPileList, 1, 0, 0, 0, 1, 1);
  }
  return true;
  }
  return false;
}
}  // namespace SP

struct ManipulationBase_005bdca0 {
    virtual void Slot0();
    bool mField4;   // +0x04
    int mPad[3];   // +0x08
    ManipulationBase_005bdca0();    // 0x005b0f80
};
struct Counted_005bdca0 {
    virtual void Slot0() = 0;
    int mnRefCount;   // +0x04
    Counted_005bdca0() : mnRefCount(0) {}
};
struct Vector3_005bdca0 {
    float x, y, z;
    Vector3_005bdca0() {}
    Vector3_005bdca0(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Bounds_005bdca0 {
    Vector3_005bdca0 mMin;
    Vector3_005bdca0 mMax;
    Bounds_005bdca0()
    {
        mMin = Vector3_005bdca0(3.4028234663852886e+38f, 3.4028234663852886e+38f, 3.4028234663852886e+38f);
        mMax = Vector3_005bdca0(-3.4028234663852886e+38f, -3.4028234663852886e+38f, -3.4028234663852886e+38f);
    }
};
struct TreeNode_005bdca0 {
    TreeNode_005bdca0* mpNodeRight;
    TreeNode_005bdca0* mpNodeLeft;
    TreeNode_005bdca0* mpNodeParent;
    char mColor;
};
struct Tree_005bdca0 {
    int mCompare;
    TreeNode_005bdca0 mAnchor;
    unsigned int mnSize;
    int mAllocator;
    Tree_005bdca0() : mAnchor(), mnSize(0)
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct Manipulation_005bdca0 : ManipulationBase_005bdca0, Counted_005bdca0 {
    void* mpField1C;   // +0x1c
    void* mpField20;   // +0x20
    void* mpField24;   // +0x24
    void* mpField28;   // +0x28
    void* mpField2C;   // +0x2c
    int mField30[2];   // +0x30
    bool mField38;   // +0x38
    Vector3_005bdca0 mField3C;   // +0x3c
    Tree_005bdca0 mTree;   // +0x48
    Bounds_005bdca0 mBounds;   // +0x64
    virtual void Slot0() = 0;
    Manipulation_005bdca0();
};
// @ 0x005bdca0
Manipulation_005bdca0::Manipulation_005bdca0()
    : mpField1C(0), mpField20(0), mpField24(0), mpField28(0), mpField2C(0), mField38(false), mField3C(0.0f, 0.0f, 0.0f)
{
    mField4 = false;
}

// globals this file uses, with the values the game starts with
float g_1485378 = 0.0f;  // 0x01485378
float g_15e97f8 = 0.0f;  // 0x015e97f8
float g_15e97fc = 0.0f;  // 0x015e97fc
float g_15e9800 = 0.0f;  // 0x015e9800
float g_15e9874 = 0.0f;  // 0x015e9874
float g_15e9878 = 0.0f;  // 0x015e9878
float g_15e987c = 0.0f;  // 0x015e987c
namespace SP {
float g_015ea5a8 = 0.0f;  // 0x015ea5a8
float g_015ea5d0 = 0.0f;  // 0x015ea5d0
float g_015ea5d4 = 0.0f;  // 0x015ea5d4
}

// ---- items of slice s005beaf0 begin (migrated from match/slices/s005beaf0/s005beaf0.cpp)
namespace EA {
// EA::Variant (size 0x14), stand-in used by the property-list helpers at this address.
struct Variant_s005beaf0 {
  uint32_t mData[4];
  unsigned short mFlags;   // +0x10
  unsigned short mTypeId;  // +0x12
  Variant_s005beaf0() : mFlags(0), mTypeId(0) {}
  ~Variant_s005beaf0() {
    if (mFlags & 4)
      Destruct(0);
  }
  __forceinline void Destruct(int) { ((Variant*)this)->Destruct(false); }
  Variant_s005beaf0& operator=(const int& v);
  void SetResourceKey(int a, int b, uint32_t v, int c, int d);  // 0x0093dd80
};
}  // namespace EA

namespace eastl {
template <typename T>
class sp_vector_s005beaf0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vector_s005beaf0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector_s005beaf0() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      EASTL_allocator_deallocate(mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  T* DoInsertValue(T* position, const T& value);
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
// 0x004e3e10: the caller below keeps both vectors in registers because this body is visible. This copy is not verified
// against retail; the matched one is KeyVector::DoInsertValue in SPGonzago/SPStarManager.cpp.
template <class T>
__declspec(noinline) T* sp_vector_s005beaf0<T>::DoInsertValue(T* position, const T& value) {
  if (mpEnd != mpCapacity) {
    const T* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    ::new (mpEnd) T(*(mpEnd - 1));
    for (T *last = mpEnd - 1, *dest = mpEnd; last != position;)
      *--dest = *--last;
    *position = *pValue;
    ++mpEnd;
  } else {
    const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
    const uint32_t nNewSize = nPrevSize ? 2 * nPrevSize : 1;
    T* const pNewData = (T*)operator new[](nNewSize * sizeof(T), "Editor", 0, 0, 0, 0);
    T* pNewEnd = pNewData;
    for (T* p = mpBegin; p != position; ++p, ++pNewEnd)
      ::new (pNewEnd) T(*p);
    ::new (pNewEnd) T(value);
    ++pNewEnd;
    for (T* p = position; p != mpEnd; ++p, ++pNewEnd)
      ::new (pNewEnd) T(*p);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      EASTL_allocator_deallocate(mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
  return position;
}
}  // namespace eastl

namespace EA { namespace ResourceMan {
class Key_s005beaf0 {
 public:
  unsigned int mInstance;  // +0x0
  unsigned int mType;      // +0x4
  unsigned int mGroup;     // +0x8
};
} }  // namespace EA::ResourceMan

namespace App {
class PropertyList_s005beaf0 {
 public:
  virtual void AddRef();
  virtual void Release();
  PV(2) PV(3) PV(4)
  virtual void SetProperty(uint32_t id, const EA::Variant_s005beaf0& value);   // +0x14
  virtual void RemoveProperty(uint32_t id);                                   // +0x18
  PV(7) PV(8)
  virtual bool GetProperty(uint32_t id, void*& result);         // +0x24
  virtual void* GetPropertyObject(uint32_t id);                 // +0x28
  PV(11) PV(12)
  virtual void SetParent(PropertyList_s005beaf0* parent);       // +0x34
  PV(14) PV(15)
  PV(16)
  virtual void GetPropertyIDs(eastl::sp_vector_s005beaf0<uint32_t>& out);  // +0x44
};
}  // namespace App

namespace SP {
bool GetPropertyAsKey(App::PropertyList_s005beaf0* list, uint32_t id, EA::ResourceMan::Key_s005beaf0* key);
void SetPropertyKeys(App::PropertyList_s005beaf0* list, uint32_t id, int count, EA::ResourceMan::Key_s005beaf0* keys);
bool HasProperty(App::PropertyList_s005beaf0* list, uint32_t id, uint32_t value);  // 0x006a1400
}  // namespace SP

struct ListNode_s005beaf0 {
  ListNode_s005beaf0* mpNext;
  ListNode_s005beaf0* mpPrev;
  unsigned __int64 mItemID;   // low dword: group, high dword: instance
};
namespace Simulator {
class cCollectableItems_s005beaf0 {
 public:
  __forceinline ListNode_s005beaf0* GetItemList() {   // 0x005939a0
    return (ListNode_s005beaf0*)((Target_s0059_39a0*)this)->GetUnlockedItems();
  }
  bool IsRare(uint32_t group, uint32_t instance);  // 0x00595190
};
}  // namespace Simulator
namespace SP { void SplitItemId(unsigned __int64 id, uint32_t* pHi, uint32_t* pLo); }  // 0x00593960

// @ 0x005bf610
void SaveCollectableItems(App::PropertyList_s005beaf0* list, Simulator::cCollectableItems_s005beaf0* items) {
  EA::ResourceMan::Key_s005beaf0 key;
  key.mInstance = 0;
  key.mType = 0;
  key.mGroup = 0;
  if (SP::GetPropertyAsKey(list, 0xc339d5c7, &key)) {
    eastl::sp_vector_s005beaf0<EA::ResourceMan::Key_s005beaf0> unlocked;
    eastl::sp_vector_s005beaf0<EA::ResourceMan::Key_s005beaf0> rare;
    ListNode_s005beaf0* head = items->GetItemList();
    for (ListNode_s005beaf0* n = head->mpNext; n != head; n = n->mpNext) {
      unsigned __int64 id = n->mItemID;
      EA::ResourceMan::Key_s005beaf0 itemKey;
      itemKey.mInstance = 0;
      itemKey.mType = 0;
      itemKey.mGroup = 0;
      SP::SplitItemId(id, &itemKey.mGroup, &itemKey.mInstance);
      itemKey.mType = 0xb1b104;
      if (items->IsRare((uint32_t)id, (uint32_t)(id >> 32)))
        rare.push_back(itemKey);
      else
        unlocked.push_back(itemKey);
    }
    SP::SetPropertyKeys(list, 0xbeac70b6, unlocked.size(), unlocked.mpBegin);
    SP::SetPropertyKeys(list, 0xc285e3db, rare.size(), rare.mpBegin);
  }
}

// @ 0x005bf7c0
bool ConvertKeyProperty(App::PropertyList_s005beaf0* list, uint32_t value) {
  bool result = false;
  if (!SP::HasProperty(list, 0x75ed3a1c, value)) {
    if (SP::HasProperty(list, 0x1cb70998, value)) {
      {
        EA::Variant_s005beaf0 v;
        v.SetResourceKey(0x13, 9, value, 0x10, 1);
        list->SetProperty(0x75ed3a1c, v);
      }
      list->RemoveProperty(0x1cb70998);
      result = true;
    }
  } else {
    result = true;
  }
  return result;
}

// @ 0x005bf860
void SetKeyProperty(App::PropertyList_s005beaf0* list, uint32_t value) {
  EA::Variant_s005beaf0 v;
  v.SetResourceKey(0x13, 9, value, 0x10, 1);
  list->SetProperty(0x75ed3a1c, v);
}

class IDrawable_s005beaf0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual void SetHighlight(int a);   // +0x1c
};
class IWindow_s005beaf0 {
 public:
  PV(0) PV(1) PV(2)
  virtual IDrawable_s005beaf0* Cast(uint32_t typeID);   // +0xc
  virtual IWindow_s005beaf0* GetParent();               // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual uint32_t GetFlags();                          // +0x28
  PV(11) PV(12) PV(13)
  virtual void Revalidate();                            // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);           // +0x7c
  virtual void SetCaption(const wchar_t* text);         // +0x80
  PV(33) PV(34) PV(35)
  virtual void Refresh();                                // +0x90
};

class cSPUILayout_s005beaf0 {
 public:
  __forceinline IWindow_s005beaf0* FindWindowByID(uint32_t id, bool recursive) {
    return (IWindow_s005beaf0*)((cSPUILayout*)this)->FindWindowByID(id, recursive);
  }
  void SetParentWin(IWindow_s005beaf0* parent, bool b, uint32_t id);
  char pad[0xc];
};

class cSPUIPropertyLayout_s005beaf0 {
 public:
  virtual void AddRef() = 0;
  PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual void Hide();   // +0x1c
};
struct cSPUIPropertyLayoutRefCount_s005beaf0 {
  virtual void rc0();
  int mRefCount;
};
class cISPUICursorAttachment_s005beaf0 { public:
  virtual void ca0();
};
class cSPUICursorAttachmentLayoutBase_s005beaf0 : public cSPUIPropertyLayout_s005beaf0, public cSPUIPropertyLayoutRefCount_s005beaf0 {
 public:
  cSPUILayout_s005beaf0 mLayout;    // +0xc
  char pad18[0x78 - 0x18];
};
struct CPL { void SetKey(const wchar_t* name, int group); };
class cSPUIPropertyLayout_s00d0_e170 : public cSPUICursorAttachmentLayoutBase_s005beaf0, public cISPUICursorAttachment_s005beaf0 {
 public:
  cSPUIPropertyLayout_s00d0_e170();   // 0x00801280
  bool Init();                               // 0x00828250
  char pad7c[4];
};

class cSPEditorAsymmetryRollover : public cSPUIPropertyLayout_s00d0_e170 {
 public:
  IWindow_s005beaf0* mpRootWindow;   // +0x80
  IWindow_s005beaf0* mpBackground;   // +0x84
  IWindow_s005beaf0* mpTitle;        // +0x88
  IWindow_s005beaf0* mpDescription;  // +0x8c
  bool mbHidden;                     // +0x90

  cSPEditorAsymmetryRollover();
  virtual void Hide() = 0;
  virtual void rc0() = 0;
  virtual void ca0() = 0;
  bool Initialize();
  void Show();
  bool IsWinVisible();
  void SetText(const wchar_t* text);
};

// @ 0x005bed80
cSPEditorAsymmetryRollover::cSPEditorAsymmetryRollover() {
  mpRootWindow = 0;
  mpBackground = 0;
  mpTitle = 0;
  mpDescription = 0;
  mbHidden = true;
  ((CPL*)this)->SetKey(L"RolloverEditorMessage", 0x40464100);   // 0x00827fc0
}

// @ 0x005bedf0
bool cSPEditorAsymmetryRollover::Initialize() {
  bool ok = Init();
  if (ok) {
    mpRootWindow = mLayout.FindWindowByID(0, true);
    if (mpRootWindow) {
      mpBackground = mLayout.FindWindowByID(0x125f2c4f, true);
      mpTitle = mLayout.FindWindowByID(0x70524f6b, true);
      mpDescription = mLayout.FindWindowByID(0xb25f2df9, true);
    }
    mbHidden = false;
  }
  return ok;
}

// @ 0x005bee80
void cSPEditorAsymmetryRollover::Show() {
  if (!mbHidden && mpRootWindow)
    mpRootWindow->SetFlag(1, false);
}

// @ 0x005beeb0
bool cSPEditorAsymmetryRollover::IsWinVisible() {
  if (!mbHidden && mpRootWindow)
    return mpRootWindow->GetFlags() & 1;
  return false;
}

template <typename T>
inline IDrawable_s005beaf0* object_cast_s005beaf0(T* p) { return p ? p->Cast(0xf15f4bd) : 0; }

// @ 0x005bef50
void cSPEditorAsymmetryRollover::SetText(const wchar_t* text) {
  if (mbHidden)
    Hide();
  if (mpRootWindow && mpBackground && mpTitle && mpDescription) {
    mpTitle->SetCaption(text);
    mpDescription->SetCaption(text);
    object_cast_s005beaf0(mpTitle)->SetHighlight(0);
    object_cast_s005beaf0(mpDescription)->SetHighlight(0);
    mpTitle->Revalidate();
    mpRootWindow->Revalidate();
    mpBackground->Revalidate();
    mpBackground->SetFlag(1, true);
    mpTitle->Refresh();
    mpDescription->Refresh();
    mpRootWindow->SetFlag(1, true);
  }
}
// ---- items of slice s005beaf0 end

// Globals this file owns
namespace SP {
float gLowAngleCosine = 0.15f;   // 0x0151379c
float gStackRayLength = 200.0f;   // 0x015137a0
int g_killSetAlignmentOff;   // 0x015ea600
int g_killSetAlignmentOn;   // 0x015ea668
}
