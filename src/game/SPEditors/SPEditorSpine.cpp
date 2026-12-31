// src/game/SPEditors/SPEditorSpine.cpp -- migrated from slice(s) s005d53e0, s005d36e0, s005d27e0, s005d4630, s005d1f30, s005d12c0, s005d02d0, s005cf830, s005ce9b0, s005cdd00, s005ccc90 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorSpine.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "assign_vector_range.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include "SP/cSPEditorSpine.h"
#include <math.h>
#include <float.h>
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorVertebraInfo.h"
#include "SP/cSPEditorHandleSpine.h"
#include <xmmintrin.h>
#include <intrin.h>
#include "SP/cEditorsTokenTranslator.h"
#include "SP/cStringTokenTranslator.h"
#include "EA/DateTime/DateTime.h"
#include "SP/cSPEditorShoppingTokenTranslator.h"
#include "SP/cString.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "hkMaterial.h"
#include "hkMatrix3.h"
#include "hkMotion.h"
#include "hkQuaternion.h"
#include "hkRigidBody.h"
#include "hkRotation.h"
#include "hkShape.h"
#include "hkTransform.h"
#include "hkVector4.h"
#include "SP/cSPEditorBlockSpine.h"
#include "sse_helpers.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/VectorOperators.h"
#include "hkThreadMemory.h"
#include <string.h>
#include "SP/cSPEditorModelBlocks.h"
extern "C" char vtbl_cILayer[];
extern "C" char g_13ec458[];
namespace SP { struct EditorBlock; }
namespace SP { class cSPEditorBlock_s0048_8600; }
class hkRotation;
void AlignRotationAlongAxis(hkRotation &, int);
namespace SP {
cSPVector2 ClosestPointOnLine(const rw::math::fpu::Vector2Template<float, 0>& point, const rw::math::fpu::Vector2Template<float, 0>& lineStart,
                              const rw::math::fpu::Vector2Template<float, 0>& lineEnd);  // 0x0069b650
}
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
typedef rw::math::fpu::Vector2Template<float, 0> RwVector2;
typedef cSPVector3 Vector3;
void operator delete[](void*);  // 0x00f47380
void AlignRotationAlongAxis(hkRotation& rotation, int axis);  // 0x005cd670
namespace SP { namespace EditorUtils { float GetExactSkinRadius(SP::cSPEditorBlock_s004a_5970*); } }  // 0x004a5bd0
namespace SP { struct cSPEditorBlock_s004a_5970; }
namespace SP { namespace EditorUtils { SP::cSPEditorBlock_s004a_5970* FindSymmetricSpine(SP::cSPEditorBlock_s004a_5970*); } }  // 0x004a5970
namespace SP { class cSPEditorTuning; }
namespace SP { SP::cSPEditorTuning* EditorTuning(); }  // 0x00401070
namespace SP { struct Elem24; }
namespace SP { SP::Elem24* RelocateElem24Backward(SP::Elem24*, SP::Elem24*, SP::Elem24*); }  // 0x005d1450
class hkGenericConstraintData;
hkGenericConstraintData* CreateAxialConstraintData(int);  // 0x005ce0c0
namespace SP { namespace EditorUtils { float GetExactSkinRadiusFromVertebra(float); } }  // 0x004a5b70
void FUN_010c25a0(void*);  // 0x010c25a0
namespace SP { int AddTwo(int); }  // 0x005efd70
void GetHavokRotationFromMatrix(void*, void*);  // 0x004a92c0
namespace SP { int AddTwo(int); }  // 0x005efd70


class IModelWorld_s0044_1440;
class hkPhantom_s0108_2350;
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);
extern "C" void RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int side) throw(...);
struct SpUIntVector { __declspec(noalias) void DoInsertValue(unsigned int* position, const unsigned int& value); };
namespace eastl {
struct BlockVector { BlockVector& operator=(const BlockVector& other); };
}
template <class T> struct LimbVec;
struct cSPEditorBlock_s0049_fbd0;
void GetAllLimbs(cSPEditorBlock_s0049_fbd0* block, LimbVec<cSPEditorBlock_s0049_fbd0*>* out, bool unique);
namespace SP { struct EditorBlock; struct cSPEditorBlock_s004a_5970; }
SP::EditorBlock* GetFirstFootBlock(SP::EditorBlock* block);
namespace SP {
namespace EditorUtils { cSPVector3_s004a_5970 GetSkinTip(cSPEditorBlock_s004a_5970* block); }
struct cSPEditorBlock_s0044_8380 { void SetPosition(const cSPVector3& position, bool applyToChildren); };
struct cSPEditorBlock_s0044_7150 {
  bool BuildBlock(unsigned int instanceID, unsigned int groupID, IModelWorld_s0044_1440* world, cSPEditorBlock_s0044_7150* parent,
                  float field30, bool interactive, bool createModel, bool modelFlag);
};
class cSPEditorBlock_s0045_0f70 { public: void Shutdown2(); };
}
class hkRigidMotion_s0108_7b00 { public: float getMass() const; };
class hkRigidMotion { public: enum MotionType { MOTION_INVALID }; };
enum hkEntityActivation { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE = 0, HK_ENTITY_ACTIVATION_DO_ACTIVATE = 1 };
enum hkEntityActivation_s0108_69e0 { HK_ENTITY_DO_NOT_ACTIVATE = 0, HK_ENTITY_DO_ACTIVATE = 1 };
enum hkUpdateCollisionFilterOnEntityMode_s0108_69e0 { HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK = 0 };
enum hkUpdateCollisionFilterOnWorldMode_s0108_69e0 { HK_UPDATE_FILTER_ON_WORLD_FULL_CHECK = 0 };
enum hkUpdateCollectionFilterMode_s0108_69e0 { HK_UPDATE_COLLECTION_FILTER_IGNORE_SHAPE_COLLECTIONS = 0 };
class hkEntity_s0108_8960 { public: void activate(); };
class hkAction_s0108_69e0;
struct HkRef;
class hkWorld_s00ae_f610;
class hkRigidBody_s00ae_f610;
class hkWorld_s0108_3400 { public: void removePhantom(HkRef* phantom); };

// ---- items of slice s005ccc90 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
class hkMemory { public: static hkMemory* s_instance; private:
 public:
  virtual void* slot0();
  virtual void* slot1();
  virtual void* slot2();
  virtual void* slot3();
  virtual void* allocate(int size, int memClass);  // vtable +0x10
};
#define PV(n) virtual void pv##n();
class cRefCounted {
 public:
  int mPad0;
  int mRef;  // +4
  void IncRef(int unused);
  void DecRef(int unused);

  char pad0[4];
};
class cTimeObj {
 public:
  PV(0) PV(1)
  virtual int GetType();  // +0x8
  int mPad4, mPad8;
  float mFloat0c;         // +0xc
  cTimeObj* mChild;       // +0x10
};
class cSpine {
 public:
  char pad0[0x34];
  int mInt34;       // +0x34
  char pad38[0x74 - 0x38];
  int mInt74;       // +0x74
  char pad78[0x11c - 0x78];
  float mFloat11c;  // +0x11c
  unsigned int MakeVertKey(float a, int b);  // 0x005cdb30
};
typedef __declspec(align(16)) hkVector4 hkAlignedVector4;  // Havok aligns its vectors; the header's class is not
inline void SetZero(hkVector4& v)
{
  v.x = v.y = v.z = 0.0f;
  v.w = 0.0f;
}
inline void SetAllZero(hkVector4& v) { v.x = v.y = v.z = v.w = 0.0f; }
inline void CopyVector(hkVector4& to, const hkVector4& from) { to.set(from.x, from.y, from.z, from.w); }
// Havok's allocation: the object remembers its size, and removeReference frees it only when that is set.
inline void* AllocateHavokObject(unsigned int size, int memClass)
{
  hkReferencedObject* object = (hkReferencedObject*)hkMemory::s_instance->allocate(size, memClass);
  object->m_memSizeAndFlags = (unsigned short)size;
  return object;
}
class hkConvexShape : public hkShape {
 public:
  float m_radius;  // +0x0c
  void* operator new(unsigned int size) { return AllocateHavokObject(size, 0x24); }
  void removeReference()
  {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0)
        delete this;
    }
  }
};
class hkCapsuleShape_s010c19a0 : public hkConvexShape {
 public:
  hkVector4 m_vertexA;  // +0x10
  hkVector4 m_vertexB;  // +0x20
  hkCapsuleShape_s010c19a0(const hkVector4& vertexA, const hkVector4& vertexB, float radius);  // 0x010c2730
};
class __declspec(align(16)) hkConvexTranslateShape : public hkConvexShape {
 public:
  const hkConvexShape* m_childShape;   // +0x10
  __declspec(align(16)) hkVector4 m_translation;  // +0x20
  hkConvexTranslateShape(const hkConvexShape* shape, const hkVector4& offset);  // 0x010bfeb0
};
class hkBoxShape : public hkConvexShape {
 public:
  hkVector4 m_halfExtents;  // +0x10
  hkBoxShape(const hkVector4& halfExtents, float radius);  // 0x010c05d0
};
class hkInertiaMatrix : public hkMatrix3 {
 public:
  void mul(float scale);  // 0x01081bb0 (hkMatrix3::mul)
};
class __declspec(align(16)) hkRigidBodyCinfo {  // layout of the development build's class, 0xc0 bytes
 public:
  hkRigidBodyCinfo();  // 0x01087ed0

  unsigned int m_collisionFilterInfo;            // +0x00
  hkConvexShape* m_shape;                        // +0x04
  signed char m_collisionResponse;               // +0x08
  unsigned short m_processContactCallbackDelay;  // +0x0a
  hkAlignedVector4 m_position;                   // +0x10
  hkQuaternion m_rotation;                       // +0x20
  hkVector4 m_linearVelocity;         // +0x30
  hkVector4 m_angularVelocity;        // +0x40
  hkInertiaMatrix m_inertiaTensor;               // +0x50
  hkVector4 m_centerOfMass;           // +0x80
  float m_mass;                                  // +0x90
  float m_linearDamping;                         // +0x94
  float m_angularDamping;                        // +0x98
  float m_friction;                              // +0x9c
  float m_restitution;                           // +0xa0
  float m_maxLinearVelocity;                     // +0xa4
  float m_maxAngularVelocity;                    // +0xa8
  float m_allowedPenetrationDepth;               // +0xac
  signed char m_motionType;                      // +0xb0 (hkMotion::MotionType)
  signed char m_rigidBodyDeactivatorType;        // +0xb1
  signed char m_solverDeactivation;              // +0xb2
  signed char m_qualityType;                     // +0xb3
  signed char m_autoRemoveLevel;                 // +0xb4
};
class __declspec(align(16)) hkMassProperties {
 public:
  hkMassProperties() : m_volume(0.0f), m_mass(0.0f)
  {
    SetAllZero(m_centerOfMass);
    m_inertiaTensor.m_col0.setZero4();
    m_inertiaTensor.m_col1.setZero4();
    m_inertiaTensor.m_col2.setZero4();
  }
  float m_volume;             // +0x00
  float m_mass;               // +0x04
  hkAlignedVector4 m_centerOfMass;   // +0x10
  hkMatrix3 m_inertiaTensor;  // +0x20
};
namespace hkInertiaTensorComputer {
void computeShapeVolumeMassProperties(const hkShape* shape, float mass, hkMassProperties& result);  // 0x01127680
}
class hkRigidMotion_s005c_cc90 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  virtual void getInertiaInvLocal(hkMatrix3& inertiaInv) const;  // vtable +0x3c
};
class hkRigidBody_s005c_cc90 : public hkRigidBody {
 public:
  void setTransform(const hkTransform& transform);          // 0x01087890
  void setInertiaInvLocal(const hkMatrix3& inertiaInv);     // 0x010871e0
  hkRigidBody_s005c_cc90(const hkRigidBodyCinfo& cinfo);  // 0x010878b0
  void* operator new(unsigned int size) { return AllocateHavokObject(size, 0x2a); }
  void removeReference();  // 0x0109ae60
};
class hkWorld_s005c_cc90 {
 public:
  hkRigidBody_s005c_cc90* addEntity(hkRigidBody_s005c_cc90* body, int activation);   // 0x01082ee0
  void removeConstraint(char* tmp, void* constraint);          // 0x01086e90
  void removeEntity(char* tmp, void* body);                    // 0x01083110
};
namespace SP {
namespace EditorUtils {
}
}
namespace SP {
class cSPEditorSpine_s005c_cc90 {
 public:
  char pad00[0x14];
  hkWorld_s005c_cc90* mpHavokWorld;  // +0x14
  void RemoveVertebraFromWorld(int* info);  // 0x005cdae0
};
}
class cInterp {
 public:
  char pad0[0x88];
  float mFloat88;  // +0x88
  float mFloat8c;  // +0x8c
  float mFloat90;  // +0x90
  float mFloat94;  // +0x94
  float mFloat98;  // +0x98
  void Interp(float a, float b, float* out1, float* out2);
};
// ---- items of slice s005ccc90 end

// ---- items of slice s005cdd00 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0108_8960 {
 public:
  float x, y, z, w;
  hkVector4_s0108_8960() {}
  hkVector4_s0108_8960(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct hkTransform_s005c_dd00 {
  char pad[0x40];
};
class hkEntity_s005c_dd00 {
 public:
  void removeReference();
  void addCollisionListener(void* listener);
};
class hkWorld_s005c_dd00 {
 public:
  hkEntity_s005c_dd00* addEntity(hkEntity_s005c_dd00* e, int activation);
};
class cHandleish {
 public:
  void SetEnabled(int enabled);  // 0x005a8a80
  void SetState(int state);       // 0x005a8a60
};
class hkGenericConstraintData {
 public:
  hkGenericConstraintData();
};
class hkConstraintConstructionKit {
 public:
  char pad[0x1c];
  void begin(hkGenericConstraintData* data);
  int setPivotA(const hkVector4_s0108_8960& v);
  int setPivotB(const hkVector4_s0108_8960& v);
  int setLinearDofWorld(const hkVector4_s0108_8960& v, int dof);
  void constrainLinearDof(int dof);
  void setAngularBasisABodyFrame();
  void setAngularBasisBBodyFrame();
  void constrainToAngularDof(int dof);
  void end();
};

namespace SP {
class s005b_df70_Spine {
 public:
  char pad00[0x14];
  hkWorld_s005c_dd00* mpWorld;            // +0x14
  void* mpCollisionListener;   // +0x18
  char pad1c[0x40 - 0x1c];
  hkConstraintConstructionKit* mChainConstraint;  // +0x40 (unused here)
  void* mpCursorSpring;                           // +0x44
  char pad48[0x54 - 0x48];
  float mSpineNewVertebraRelativeScale;  // +0x54
  int mSpineHavokWorldNumSolverIters;    // +0x58
  int mSpineHavokWorldSimType;           // +0x5c
  float mSpineHavokWorldSolverTau;       // +0x60
  float mSpineHavokWorldSolverDamp;      // +0x64
  float mSpineFrictionConstant;          // +0x68
  float mSpineVertebraAllowedPenetrationDepth;  // +0x6c
  float mSpineVertebraMaxMassProportion;        // +0x70
  char pad74[0x9c - 0x74];
  int mSpineField9c;                     // +0x9c
  float mSpineFieldA0;                   // +0xa0
  float mSpineFieldA4;                   // +0xa4
  float mSpineLooseLinearDamping;        // +0xa8
  float mSpineLooseAngularDamping;       // +0xac
  float mSpineTightLinearDamping;        // +0xb0
  float mSpineTightAngularDamping;       // +0xb4
  float mSpineMouseSpringDamping;        // +0xb8
  float mSpineMouseSpringElasticity;     // +0xbc
  float mSpineMouseMaxForceFactor;       // +0xc0
  char padc4[0x11c - 0xc4];
  float mVertebraHalfWidth;              // +0x11c
  char pad120[0x12c - 0x120];

  hkRigidBody* CreateVertebraBody(float scale, hkTransform_s005c_dd00* transform);  // 0x005cdd00 (SP::cSPEditorSpine::CreateVertebraBody)
  int* AddVertebraBody(int* out, float scale, hkTransform_s005c_dd00* transform);
  void LoadDynamicTuning();  // 0x005ce300 (SP::cSPEditorSpine::LoadDynamicTuning)
  void CalcVertebraPhysicsBoundingBox(float param, unsigned char* shape, float* out);  // 0x005ce680 (SP::cSPEditorSpine::CalcVertebraPhysicsBoundingBox)
};
}
namespace SP {
typedef cSPEditorBlock_s004a_5970 cSpineBlock;  // the spine block the helper tracks
class cSpineHelper {
 public:
  char pad00[0xe8];
  cSpineBlock* mFieldE8;   // +0xe8
  void* mFieldEC;   // +0xec
  char padF0[0xf4 - 0xf0];
  cHandleish* mFieldF4;  // +0xf4
  cHandleish* mFieldF8;  // +0xf8

  void SetEnabled(int enabled);       // 0x005ce210
  void ReleaseE8();                   // 0x005ce250
  void* GetHandle(int id);            // 0x005ce270
};
}
// ---- items of slice s005cdd00 end

// ---- items of slice s005ce9b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct E20 {
  int a;
  int b;
  float c;
  float d;
  int e;
  E20() {}
  E20(const E20& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {}
};
}
namespace SP {
struct E20Iter {
  E20* mpNode;
  E20Iter() {}
  E20Iter(E20* p) : mpNode(p) {}
  E20& operator*() const { return *mpNode; }
  bool operator!=(const E20Iter& o) const { return mpNode != o.mpNode; }
  E20Iter& operator++() {
    ++mpNode;
    return *this;
  }
};
}
namespace SP {
struct Vec2 { float x, y; };
}
namespace SP {
} struct Vector3_s00b43d50 {
  float x, y, z;
  Vector3_s00b43d50() {}
  Vector3_s00b43d50(float px, float py, float pz) : x(px), y(py), z(pz) {}
  Vector3_s00b43d50(const Vector3_s00b43d50& other) : x(other.x), y(other.y), z(other.z) {}
}; namespace SP { using ::Vector3_s00b43d50;
}
namespace SP {
struct Hit;
}
namespace SP {
// float tuples with user copy constructors: retail copies them with x87 loads and stores
struct CircleShape {
  float x, y, r;
  CircleShape() {}
  CircleShape(float a, float b, float c) : x(a), y(b), r(c) {}
  CircleShape(const CircleShape& o) : x(o.x), y(o.y), r(o.r) {}
};
struct CirclePoint {
  float x, y;
  CirclePoint() {}
  CirclePoint(float a, float b) : x(a), y(b) {}
  CirclePoint(const CirclePoint& o) : x(o.x), y(o.y) {}
};
}
namespace SP {
struct Circle {            // 0x24-byte record of the spine "belt" outline
  uint32_t id;
  float x, y, r;
  uint32_t pad[5];
  const CircleShape& Shape() const { return *(const CircleShape*)&x; }   // x, y, r as one value
  float FindHit(const Vec2* pt, int ccw, Hit** out);   // 0x005D53E0, thiscall
};
}
namespace SP {
struct Hit {
  Circle* a;
  Circle* b;
  float x, y;
  int kind;                // 0 = tangent hop, 1 = search, 2 = finish
};
}
namespace SP {
struct CircleVec { Circle* begin; Circle* end; };
}
namespace SP {
struct OutPath {           // vector of dwords + helpers
  uint32_t* begin;
  uint32_t* end;
  void Arc(const Vec2* center, float r, const Vec2* pt, float ang);   // 0x005D5A30
  void Join(const Vec2* a, const Vec2* b);                            // 0x005D5AD0
};
}
namespace SP {
struct Curve { void Eval(Vec2* out, float t); };                      // 0x005D5050
}
namespace SP {
struct SpineNode {
  uint32_t pad0[0x13];
  float px, py;            // +0x4c, +0x50
  uint32_t pad1[(0xdc0 - 0x54) / 4];
  float param;             // +0xdc0
  uint32_t pad2;
  uint32_t flags;          // +0xdc8
};
}
namespace SP {
struct KeyHolder { uint32_t pad[0x16]; uint32_t key; };
}
namespace SP {
struct Block {
  uint32_t pad[10];
  KeyHolder* holder;       // +0x28
};
}
namespace SP {
struct SpineHandle {
  uint32_t pad0[0x3a];
  SpineNode* n1;           // +0xe8
  SpineNode* n2;           // +0xec
  uint32_t pad1[(0x120 - 0xf0) / 4];
  Curve* c1;               // +0x120
  Curve* c2;               // +0x124
  Vec2* NearestParam(Vec2* res, SpineNode* o);                        // 0x005CF110
  void Extrude(Block* blk, float t, float s, int a4);                 // 0x005CF4F0
};
}
namespace SP { namespace EditorUtils { float* GetSkinCenterFromVertebra(void* out, SP::SpineNode* n); } }
struct TransformSource; struct cSPEditorSkinManager_s0049_cfd0;
bool FUN_49d6b0(TransformSource* b, Vector3_s00b43d50 c, Vector3_s00b43d50 d, cSPEditorSkinManager_s0049_cfd0* skins, bool flag, float mx);
bool CrossSideCcw(float* p1, float* p2, float* p3);   // 0x005d4ff0, defined in _at_005d0000.cpp
int FUN_005d5630(SP::Vec2 a, SP::Vec2 b, SP::Vector3_s00b43d50 circ, float* out4);
template <class T> inline const T& MaxRef(const T& a, const T& b) { return (b < a) ? a : b; }
template <class T> inline const T& MinRef(const T& a, const T& b) { return (a < b) ? a : b; }
// ---- items of slice s005ce9b0 end

// ---- items of slice s005d02d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Leg {
  char pad[0xdc0];
  float mFieldDC0;  // +0xdc0
};
}
namespace SP {
class LimbVector {
 public:
  Leg** mpBegin;
  Leg** mpEnd;
  Leg** mpCapacity;
  void* mReserved0;
  void* mReserved1;
  LimbVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~LimbVector() {
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  Leg* operator[](unsigned int i) const { return mpBegin[i]; }
};
}
namespace SP {
namespace EditorUtils {
}
}
namespace SP {
namespace EditorUtils {
}
}
namespace SP {
}
// ---- items of slice s005d02d0 end

// ---- items of slice s005d12c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Sub24 {
  int mW[5];
  Sub24(const Sub24& other);
  Sub24& operator=(const Sub24& other);
};
}
namespace SP {
struct Elem24 {
  int mA;
  cSPVector3 mPos;
  Sub24 mSub;
};
}
namespace SP {
typedef rw::math::fpu::Vector2Template<float, 0> SpineCoords;  // x runs along the spine
struct cSPEditorBlock_s004a_c610;
struct ChildBlockVector_s005d_12c0 {
  EA::AutoRefCount<cSPEditorBlock_s004a_c610>* mpBegin;     // +0x00
  EA::AutoRefCount<cSPEditorBlock_s004a_c610>* mpEnd;       // +0x04
  EA::AutoRefCount<cSPEditorBlock_s004a_c610>* mpCapacity;  // +0x08
  unsigned mAllocator[2];                                   // +0x0c
};
// The members of SP::cSPEditorBlock the spine reads, at their retail offsets (the header's sit elsewhere).
struct cSPEditorBlock_s004a_c610 {
  virtual void v0();
  virtual int AddRef();
  virtual int Release();
  char pad04[0x28 - 0x04];
  cSPEditorModel* mEditorModel;                 // +0x28
  char pad2c[0x48 - 0x2c];
  cSPVector3 mPosition;                         // +0x48
  char pad54[0x60 - 0x54];
  cSPMatrix3 mOrientation;                      // +0x60
  char pad84[0xa8 - 0x84];
  cSPMatrix3 mBaseOrientation;                  // +0xa8
  char padcc[0x340 - 0xcc];
  ChildBlockVector_s005d_12c0 mChildBlockList;  // +0x340
  char pad354[0xdc0 - 0x354];
  SpineCoords mSpineCoords;                     // +0xdc0
  unsigned mFlags;                              // +0xdc8
  bool TestFlag(unsigned i) const { return ((mFlags >> i) & 1) != 0; }
  void SetPosition(const cSPVector3& position, bool applyToChildren);        // 0x00448e90
  void SetOrientation(const cSPMatrix3& orientation, bool applyToChildren);  // 0x00449420
};
// A copy of a child list with room for 8 blocks (eastl::fixed_vector).
struct FixedBlockVector_s005d_12c0 : ChildBlockVector_s005d_12c0 {
  typedef EA::AutoRefCount<cSPEditorBlock_s004a_c610> value_type;
  unsigned mOverflow;     // +0x14
  void* mBuffer[8];       // +0x18
  FixedBlockVector_s005d_12c0() {
    mpBegin = (value_type*)mBuffer;
    mpEnd = (value_type*)mBuffer;
    mOverflow = 0;
    mpCapacity = mpBegin + 8;
  }
  ~FixedBlockVector_s005d_12c0() {
    value_type* last = mpEnd;
    for (value_type* it = mpBegin; it < last; ++it)
      it->~AutoRefCount();
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
  }
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  value_type& operator[](unsigned i) { return mpBegin[i]; }
  FixedBlockVector_s005d_12c0& Assign(const ChildBlockVector_s005d_12c0& src);  // 0x00453f20 (operator=)
};
// eastl::vector<cSPEditorBlock*>.
struct SpUIntVector {
  typedef cSPEditorBlock_s004a_c610* value_type;
  cSPEditorBlock_s004a_c610** mpBegin;     // +0x00
  cSPEditorBlock_s004a_c610** mpEnd;       // +0x04
  cSPEditorBlock_s004a_c610** mpCapacity;  // +0x08
  unsigned mAllocator[2];                  // +0x0c
  SpUIntVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~SpUIntVector() {
    value_type* last = mpEnd;
    for (value_type* it = mpBegin; it < last; ++it)
      it->~value_type();
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
  }
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  cSPEditorBlock_s004a_c610*& operator[](unsigned i) { return mpBegin[i]; }
  void push_back(cSPEditorBlock_s004a_c610* const& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) (cSPEditorBlock_s004a_c610*)(value);
    else
      DoInsertValue((unsigned int *)mpEnd, (const unsigned int &)value);
  }
  __declspec(noalias) void DoInsertValue(unsigned int *position, unsigned int const &value);  // 0x004558a0
};
E20* CopyE20Range(E20* first, E20* last, E20* dest);  // 0x00951bf0
typedef VectorCopy::CopyIterator<E20> E20CopyIter;
E20CopyIter ConstructE20Range(E20CopyIter first, E20CopyIter last, E20CopyIter dest, VectorCopy::Tag);  // 0x005cf7a0
struct E20Vector {
  E20* mpBegin;     // +0x00
  E20* mpEnd;       // +0x04
  E20* mpCapacity;  // +0x08
  E20Vector& operator=(const E20Vector& other);           // 0x005d12c0
  E20* AllocCopy(unsigned n, E20* first, E20* last);      // 0x005d0e40
};
class cSpine75 {
 public:
  E20Vector mCoords;             // +0x00
  char pad0c[0xc5 - 0x0c];
  bool mFieldC5;  // +0xc5
  char padc6[0xe8 - 0xc6];
  void* mFirstVertebra;          // +0xe8
  char padec[0x120 - 0xec];
  void* mpCurve120;              // +0x120
  void* mpCurve124;              // +0x124

  void SetFlag(bool enable, int unused);  // 0x005d1600
  void EnableBody();                      // 0x005d1530
  void DisableBody();                     // 0x005d14a0
};
}
// ---- items of slice s005d12c0 end

// ---- items of slice s005d1f30 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct RBNodeBase {
  RBNodeBase* mpNodeRight;   // +0
  RBNodeBase* mpNodeLeft;    // +4
  RBNodeBase* mpNodeParent;  // +8
  int mnColor;               // +0xc
};
}
namespace SP {
struct RBNode : RBNodeBase {
  unsigned int mKey;  // +0x10
};
}
namespace SP {
struct cSPEditorVertebraInfo_s005d_1f30 {
  void* mpRigidBody;         // +0
  void* mpHingeConstraint;   // +4
  void* mpPlanarConstraint;  // +8
  int mOrderInSpine;         // +0xc
};
}
namespace SP {
struct VertebraMap {
  char pad0[4];         // +0x00 comparator / allocator (empty)
  RBNodeBase mAnchor;   // +0x04 (sentinel); begin() = mAnchor.mpNodeLeft
  int mnSize;           // +0x14
  int pad18;            // +0x18 (the map object spans 0x1c bytes)

  RBNode** find(RBNode** it, const unsigned int* key) const;    // 0x00e5c780
  __declspec(noalias) cSPEditorVertebraInfo_s005d_1f30& At(const unsigned int& key);   // 0x00632e90 (map::operator[])
  __declspec(noalias) RBNode** FUN_00e5c780(RBNode** it, const unsigned int* key) const;   // 0x00e5c780 find, declared noalias for 0x005d25c0's calls
  __declspec(noalias) cSPEditorVertebraInfo_s005d_1f30& FUN_00632e90(const unsigned int& key);   // 0x00632e90 At, declared noalias for 0x005d25c0's calls
  struct iterator {
    RBNodeBase* mpNode;
    iterator(RBNodeBase* p) : mpNode(p) {}
    bool operator!=(const iterator& o) const { return mpNode != o.mpNode; }
  };
  iterator end() { return iterator(&mAnchor); }
  iterator lower_bound(const unsigned int& key)
  {
    RBNodeBase* hit = &mAnchor;
    for (RBNodeBase* n = mAnchor.mpNodeParent; n;) {
      if (!(((RBNode*)n)->mKey < key)) {
        hit = n;
        n = n->mpNodeLeft;
      } else
        n = n->mpNodeRight;
    }
    return iterator(hit);
  }
  // map::find, inlined by retail (the out-of-line copy is find() above)
  iterator find_inline(const unsigned int& key)
  {
    const iterator itLower(lower_bound(key));
    if ((itLower.mpNode == &mAnchor) || (key < ((RBNode*)itLower.mpNode)->mKey))
      return iterator(&mAnchor);
    return itLower;
  }
  // the vertebra record for key, or 0 when the map has none (the lookup retail inlines, then operator[])
  cSPEditorVertebraInfo_s005d_1f30* Find(unsigned int key)
  {
    RBNodeBase* hit = &mAnchor;
    for (RBNodeBase* n = mAnchor.mpNodeParent; n;) {
      if (!(((RBNode*)n)->mKey < key)) {
        hit = n;
        n = n->mpNodeLeft;
      } else
        n = n->mpNodeRight;
    }
    if (hit == &mAnchor || key < ((RBNode*)hit)->mKey)
      hit = &mAnchor;
    if (hit == &mAnchor)
      return 0;
    return &At(key);
  }
};
}
namespace SP {
struct hkRefObj {
  virtual void vDestroy(int deleteIt);  // slot 0
  unsigned short mMemSizeAndFlags;      // +4
  short mReferenceCount;               // +6

  void Release() {
    if (mMemSizeAndFlags) {
      if (--mReferenceCount == 0) vDestroy(1);
    }
  }
};
}
namespace SP {
class hkMemory_s005d_1f30 {
 public:
  virtual void* pad0();
  virtual void* pad1();
  virtual void* pad2();
  virtual void* pad3();
  virtual void* allocate(int size, int align);  // slot at vtable +0x10
};
}
namespace SP {
class hkWorld {
 public:
  void* addConstraint(void* constraint);      // 0x01086da0
  void removeConstraint(char* out, void* c);  // 0x01086e90
  void updateCollisionFilterOnWorld(int a, int b);   // 0x010869e0
};
}
namespace SP {
struct hkRigidMotion {
  char pad0[0xc8];
  float mLinearDamping;   // +0xc8
  float mAngularDamping;  // +0xcc
  float getMass() const;  // 0x01088270
};
}
namespace SP {
struct hkRigidBody_s005d_1f30 {
  void* mpVtbl;          // +0
  char pad04[0x54];
  hkRigidMotion* mBody;  // +0x58 (motion sub-object)
};
}
namespace SP {
struct hkTransform_s005d_1f30 {
  float m[16];
};
}
namespace SP {
struct hkConstraintInstance {
  void* mpVtbl;  // +0
  char pad04[8];
  hkConstraintInstance* Construct(void* world, void* body, void* data, int priority);  // 0x0108bf10
};
}
// The two Havok translation units use separate names for the same four-float vector.
class hkVector4_s0108_a3f0;
class hkVector4_s0108_b2f0;
class hkLimitedHingeConstraintData : public SP::hkRefObj {
 public:
  uint32_t m_userData;
  float m_minAngle;
  float m_maxAngle;
  float m_maxFrictionTorque;
  float m_angularLimitsTauFactor;
  float m_padding;
  hkVector4 m_pivotA;
  hkVector4 m_axleA;
  hkVector4 m_perpToAxle1;
  hkVector4 m_perpToAxle2;
  hkVector4 m_pivotB;
  hkVector4 m_axleB;
  hkVector4 m_perp2FreeAxis;

  hkLimitedHingeConstraintData();
  void setInBodySpace(const hkVector4_s0108_a3f0& pivotA, const hkVector4_s0108_a3f0& pivotB,
                      const hkVector4_s0108_a3f0& axleA, const hkVector4_s0108_a3f0& axleB,
                      const hkVector4_s0108_a3f0& referenceA, const hkVector4_s0108_a3f0& referenceB);
};

class hkBallSocketChainData : public SP::hkRefObj {
 public:
  uint32_t m_userData;
  void* m_constraints;
  int m_size;
  int m_capacityAndFlags;
  float m_tau;
  float m_damping;
  float m_cfm;
  float m_maxErrorDistance;

  hkBallSocketChainData();
  void addConstraint(const hkVector4_s0108_b2f0& pivotA, const hkVector4_s0108_b2f0& pivotB);
};
namespace SP {
struct cSPEditorBlock_s005d_1f30 {
  char pad00[0x48];
  float mField48;  // +0x48
  float mField4c;  // +0x4c
  float mField50;  // +0x50
  char pad54[0xc];
  float mOrientation60[12];  // +0x60
  char pad90[0x148];
  float mField1d8;  // +0x1d8
};
}
class hkConstraintChainInstance : public SP::hkRefObj {
 public:
  hkConstraintChainInstance(void* data);
  void addEntity(void* entity);
};
namespace SP {
}
namespace SP {
RBNode* RBTreeIncrement(RBNodeBase* node);  // 0x00921580
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
static hkRefObj* hkAlloc(int size) {
  void* p = ((hkMemory_s005d_1f30*)hkMemory::s_instance)->allocate(size, 0x29);
  ((hkRefObj*)p)->mMemSizeAndFlags = (unsigned short)size;
  return (hkRefObj*)p;
}
}
namespace SP {
}
namespace SP {
// eastl::vector<T*> with the sp_vector_allocator: begin, end, capacity
struct LimbVec {
  void** mpBegin;     // +0
  void** mpEnd;       // +4
  void** mpCapacity;  // +8
  void Grow(void** pos, void* const* value);   // 0x00630b30
};
// the limb structure the spine builds for each limb (0x54 bytes in retail)
class cSPEditorLimbStructure_s0048_8600 {
 public:
  cSPEditorLimbStructure_s0048_8600();                                                   // 0x00488850
  void Refresh(bool relative);                                                          // 0x004890e0
  void BuildLimb(SP::cSPEditorBlock_s0048_8600 *block, bool joint, bool flag);          // 0x004891a0
  void Clear();                                                                         // 0x00488980
  ~cSPEditorLimbStructure_s0048_8600();                                                 // 0x00488900
  char mData[0x54];
};
}
namespace SP {
class cSpine76 {
 public:
  char pad00[0x14];
  hkWorld* mpHavokWorld;  // +0x14
  char pad18[4];
  hkRigidBody* mConstraintBox;  // +0x1c
  char pad20[0x14];
  int mSpineCollisionGroup;  // +0x34
  void* mpChain;  // +0x38
  char pad3c[0x38];
  int mSpineMinCollisionDeadZoneDistance;    // +0x74
  bool mSpineUseFewerAxialConstraints;       // +0x78
  char pad79[3];
  float mSpineChainTau;                     // +0x7c
  float mSpineChainDamping;                 // +0x80
  float mSpineHingeAngularLimitsTauFactor;  // +0x84
  float mSpineHingeMinAngleLimit;           // +0x88
  float mSpineHingeMaxAngleLimit;           // +0x8c
  float mSpineHingeMinFlexFactor;           // +0x90
  float mSpineHingeMaxFlexFactor;           // +0x94
  float mSpineVertebraeScaleOfLeastFlexibility;  // +0x98
  int mMaxFlexIndex;                        // +0x9c
  float mScaleOfLeastFlexibility;           // +0xa0
  float mSpineDampingMaxInfluenceDistance;  // +0xa4
  float mSpineLooseLinearDamping;           // +0xa8
  float mSpineLooseAngularDamping;          // +0xac
  char padb0[0x1c];
  VertebraMap mVertebrae;          // +0xcc
  cSPEditorBlock_s005d_1f30* mFirstVertebra;  // +0xe8
  cSPEditorBlock_s005d_1f30* mLastVertebra;   // +0xec
  char padf0[0x18];
  LimbVec mLimbs;            // +0x108
  char pad114[8];
  float mVertebraHalfWidth;  // +0x11c
  void* mpCurve120;          // +0x120
  void* mpCurve124;          // +0x124

  // the vertebra record of a block, or 0 when the block is not part of the spine
  cSPEditorVertebraInfo_s005d_1f30* GetVertebraInfo(cSPEditorBlock_s005d_1f30* block)
  {
    unsigned int key = (unsigned int)(size_t)block;
    if (mVertebrae.find_inline(key) != mVertebrae.end())
      return &mVertebrae.At(key);
    return 0;
  }
  void SetTuning(int unused);                        // 0x005d2740
  void Refresh();                                    // 0x005d2790 (tail-jumps into 005d1f30, so no stack args)
  __declspec(noinline) void FUN_005d1ba0();          // 0x005d1ba0
  __declspec(noinline) void FUN_005d1e70();          // 0x005d1e70
  __declspec(noinline) void FUN_005d1d40();          // 0x005d1d40
  void FUN_005d1f30();                               // 0x005d1f30 (ReconstructChain)
  void DisableBody();                                // 0x005d14a0
  cSpine76* Construct();                             // 0x005d0ea0 (the constructor)
  void LoadStaticTuning();                           // 0x005cf830
  bool UpdateBlockCoordinates();                     // 0x005d1640
  SpineCoords* CalcSpineCoordinates(SpineCoords* result, cSPEditorBlock_s004a_c610* block);  // 0x005cf110
  void EnableBody();                                 // 0x005d1530
  __declspec(noinline) void FUN_005d2480(int key);   // 0x005d2480
  __declspec(noinline) void FUN_005d25c0(unsigned int key);  // 0x005d25c0
  __declspec(noinline) int* AddVertebraBody(int* pOut, float f, const hkTransform_s005d_1f30& t);
  // 0x005ce060
};
}
namespace SP {
volatile int g_spine76Sink = 0;
}
using SP::cSPEditorBlock_s005d_1f30;
using SP::cSPEditorVertebraInfo_s005d_1f30;
using SP::cSpine76;
using SP::RBTreeIncrement;
using SP::hkRefObj;
using SP::hkRigidBody_s005d_1f30;
using SP::hkTransform_s005d_1f30;
// ---- items of slice s005d1f30 end

// ---- items of slice s005d27e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkThreadMemoryTlsIndex;
extern char vtbl_collector[];                       // 0x013ef55c
extern "C" char vtbl_cEditorResource[];
extern char vtbl_13f89d4[], vtbl_13f89c4[], g_13ec458[];
extern float g_hkContactLinearErrorRecoveryVelocity, g_hkContactExponentialErrorRecoveryVelocity;
struct RefObj {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
};
struct HandleObj {
    virtual void v0();
    virtual void Release();
virtual void v2();
virtual void v3();
    virtual void Delete(int flag);
virtual void v5();
virtual void v6();
    virtual void Reset();
    void SetState(RefObj* o);            // 0x005a8a60 cHandleish::SetState
};
struct HkRef {
    virtual void* Destroy(int flags);
    unsigned short memSize;
    short refCount;
    void removeReference();              // 0x0109ae60 hkWorldObject::removeReference
    void release() { if (memSize != 0) { if (--refCount == 0) Destroy(1); } }
};
struct HkWorld : HkRef {
    void removeAction(HkRef* a);                     // 0x01086f40 hkWorld::removeAction
    void removeConstraint(char* tmp, void* c);       // 0x01086e90 hkWorld::removeConstraint
    void removeEntity(char* tmp, void* b);           // 0x01083110
    void addPhantom(HkRef* p);                       // 0x01083320 hkWorld::addPhantom
    void removePhantom(HkRef* p);                    // 0x01083400 hkWorld::removePhantom
};
static const char kEditorAllocName[] = "Editor";   // 0x013eb430
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0 (EA)
struct Block_s005d_27e0;
template <class T> struct AutoRef {
    T* mp;
    AutoRef() : mp(0) {}
    AutoRef(T* p) : mp(p) { if (p) p->AddRef(); }
    ~AutoRef() { if (mp) mp->Release(); }
    AutoRef& operator=(T* p) {
        if (p != mp) { if (p) p->AddRef(); T* old = mp; mp = p; if (old) old->Release(); }
        return *this;
    }
};
struct RbNode {
    RbNode* mpRight; RbNode* mpLeft; RbNode* mpParent; int color;
    unsigned key;            // +0x10
    void* body;              // +0x14  (value.first)
};
struct VertVal { void* body; void* pad4; void* constraint; void* pad12; };
struct VIter { RbNode* node; };
RbNode* RBTreeIncrement(RbNode* n);                  // 0x00921580 (cdecl)
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
struct VMap {                       // eastl::map<unsigned, VertVal> at spine+0xcc
    int pad0;
    RbNode* anchorRight;            // +0xd0 anchor node base
    RbNode* anchorLeft;
    RbNode* root;                   // +0xd8
    char color;
    unsigned size;                  // +0xe0
    VertVal* Index(const unsigned* k);                   // 0x00632e90 map::operator[]
    VIter* Find(VIter* out, const unsigned* k);          // 0x00e5c780 rbtree::find
    void DoNukeSubtree(RbNode* n);                       // 0x009a9600
    ~VMap() { DoNukeSubtree(root); }
    __forceinline void Clear() {
        RbNode* p = root;
        RbNode* nxt = 0;
        while (p) {
            DoNukeSubtree(p->mpRight);
            nxt = p->mpLeft;
            operator delete[](p);
            p = nxt;
        }
        RbNode* anchor = Anchor();
        anchorRight = anchor;
        anchorLeft = anchor;
        root = nxt;
        color = 0;
        size = 0;
    }
    RbNode* Anchor() { return (RbNode*)&anchorRight; }
    __forceinline RbNode* LowerFind(unsigned key) {
        RbNode* cur = root;
        RbNode* best = Anchor();
        while (cur) {
            if (!(cur->key < key)) { best = cur; cur = cur->mpLeft; }
            else cur = cur->mpRight;
        }
        if (best != Anchor() && !(key < best->key)) return best;
        return Anchor();
    }
};
class hkMotion_s005d_27e0 { public: float getMass(); };                // 0x01088270 hkRigidMotion::getMass
struct hkBody { char pad[0x58]; hkMotion_s005d_27e0* motion; };
struct ModelT { char pad[0x58]; float f58; };     // cMWModel: +0x58 packs mHighlightType/mCustomPickLevel/+0x5a
struct Cookie {                                    // object at block+0x28 (editor model owner)
    float F4adaa0(int a, int b, int c);            // 0x004adaa0 (fastcall; returns +0x38)
    struct PhysW* F4ad450();                       // 0x004ad450 (fastcall; returns +0x30)
    void F4abaf0(struct BlockT* b, int v);         // 0x004abaf0
};
struct BlockT : RefObj {
    char pad4[0x10 - 4];
    ModelT* model;               // +0x10
    char pad14[0x28 - 0x14];
    Cookie* cookie;              // +0x28
    char pad2c[0x48 - 0x2c];
    float px, py, pz;            // +0x48
    char pad54[0x60 - 0x54];
    float m[9];                  // +0x60 3x3 rotation, rows
    char pad84[0x1d8 - 0x84];
    float scale;                 // +0x1d8
    char pad1dc[4];
    float minScale, maxScale;    // +0x1e0 +0x1e4
    char pad1e8[0x33c - 0x1e8];
    BlockT* nextVertebra;        // +0x33c
    char children[4];            // +0x340 (source container for FixedVec8::Fill)
    char pad3[0xdc8 - 0x344];
    bitset_s004a_5970<32> flags; // +0xdc8
    BlockT();                                           // 0x004346b0
    void FUN_00438700(BlockT* o);                       // 0x00438700
    void BuildBlock(void* a, unsigned b, void* c, void* world, float x, int d, int e, int f);   // 0x00441440
    void FUN_00448e90(float* pos, int v);               // 0x00448e90
    void FUN_00449420(float* rot, int v);               // 0x00449420
    void FUN_00440090(float s, int v);                  // 0x00440090
    void FUN_00440020(float s, int v);                  // 0x00440020
};
struct FixedVec8 {
    BlockT** mpBegin; BlockT** mpEnd; BlockT** mpCap;
    unsigned pad[2];
    unsigned overflowFlag;
    BlockT* buf[8];
    FixedVec8() : mpBegin(buf), overflowFlag(0), mpEnd(buf), mpCap(buf + 8) {}
    ~FixedVec8() {
        BlockT** e = mpEnd;
        for (BlockT** p = mpBegin; p < e; p++)
            if (*p) (*p)->Release();
        if (mpBegin && mpBegin[-1]) operator delete[](mpBegin);
    }
    void Fill(void* src);                       // 0x00453f20
};
struct Ob {
    void FUN_0048a4c0();
    void FUN_005d59c0();
    void FUN_00438700(BlockT* b);
    void FUN_004acab0(BlockT* b, int v);
};
class hkTransform_s005d_27e0 { public: float rot[3][4]; float pos[4]; };
struct Mat3 { float m[9]; };
struct PhysW { void* World(); };                    // 0x004b91c0 (fastcall; returns +8)
struct hkMem { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
               virtual void* Alloc(int size, int type); };      // vtbl+0x10
struct CdPoint { char pad[0x1c]; float dist; struct Coll* a; unsigned pad24; struct Coll* b; unsigned pad2c; };
struct Coll { cTimeObj* timeObj; char pad[0x1c - 4]; unsigned flags; };
struct PointCollector {                             // hkCdPointCollector over a fixed hkArray (8 inline points)
    void* vt; float earlyOut; unsigned pad8, padc;
    CdPoint* data; int size; unsigned capFlags; unsigned pad1c;
    CdPoint buf[8];
};
class hkSimpleShapePhantom : public HkRef { public:
    hkSimpleShapePhantom(HkRef* shape, const hkTransform_s005d_27e0* xf, unsigned key);   // 0x0108c750
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual void getClosestPoints(PointCollector* c);       // vtbl+0x34
};
float TimeObjValue(cTimeObj* t);                        // 0x005cd910 (cdecl)
struct Spine {
    void* vt0;                   // +0x00
    int refCount;                // +0x04
    void* vt8;                   // +0x08
    float f0c, f10;              // +0x0c +0x10
    HkWorld* world;              // +0x14
    HandleObj* p18;              // +0x18
    HkRef* hk1c;                 // +0x1c hkWorldObject
    char pad20[0x3c - 0x20];
    HkRef* action;               // +0x3c
    char pad40[0x4c - 0x40];
    float maxBlockScale;         // +0x4c
    char pad50[0xc5 - 0x50];
    char dirty;                  // +0xc5
    char padc6[0xcc - 0xc6];
    VMap vertebrae;              // +0xcc
    char padE4[0xe8 - 0xe4];
    AutoRef<RefObj> firstVertebra;   // +0xe8
    AutoRef<RefObj> lastVertebra;    // +0xec
    void* pF0;                       // +0xf0
    AutoRef<HandleObj> firstHandle;  // +0xf4
    AutoRef<HandleObj> lastHandle;   // +0xf8
    void* pFC;                       // +0xfc
    unsigned u100;
    unsigned inst104;                // +0x104 (model key instance)
    unsigned* vecBegin;          // +0x108
    unsigned* vecEnd;            // +0x10c
    char pad110[0x11c - 0x110];
    float halfWidth;             // +0x11c
    Ob* route1;                  // +0x120
    Ob* route2;                  // +0x124

    void FUN_005d14a0();
    void FUN_005d1e70();
    void FUN_005d1f30();
    void FUN_005d2740(unsigned k);
    BlockT* FUN_005d27e0(BlockT* src, float* dir, float* rot);
    HkRef* CreateVertebraShape(float scale);            // 0x005cd9a0
    unsigned MakeVertKey(float scale, int idx);         // 0x005cdb30
    void FUN_005ce060(VertVal* out, float scale, class hkTransform_s005d_27e0* xf);   // 0x005ce060
    void FUN_005d2790();
    bool FUN_005d3010(unsigned key, int, int, int, int, int, int);
    float FUN_005d3100();
    void FUN_005d31b0();
    void RemoveBlockFromSpine(BlockT* b);
    void FUN_005d35c0();
};
// ---- items of slice s005d27e0 end

// ---- items of slice s005d36e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_WallThickness;  // @ 0x015180c8
extern float g_WallDepth;      // @ 0x015ee448
class hkMemory_s005d_36e0 { public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
  virtual void* allocate(int size, int type);  // vtbl +0x10
};
class hkTransform_s005d_36e0 { public: float rot[12]; float trans[4]; };
class hkReferencedObject_s005d_36e0 { public:
  virtual void deleteThis(int);
  uint16_t memSizeAndFlags;  // +4
  short referenceCount;      // +6
  void removeReference() {
    if (memSizeAndFlags != 0) {
      referenceCount--;
      if (referenceCount == 0) deleteThis(1);
    }
  }
};
class hkAction_s0108_69e0 : public hkReferencedObject_s005d_36e0 { public:
  uint32_t pad[0x12];
  hkAction_s0108_69e0* Construct(const hkVector4& posInRb, const hkVector4& mousePos, float damping,
                                 float elasticity, float maxForce, class hkRigidBody_s005d_36e0* rb);  // @ 0x011278b0
  void setMaxRelativeForce(float f);  // 0x00c87bc0 (ICF'd as SetMaxCargoAmount)
};
class hkRigidMotion_s005d_36e0 { public:
  uint32_t pad[0x10];
  float pos[4];  // +0x40
  float getMass() const;  // @ 0x01088270
};
class hkRigidBody_s005d_36e0 { public:
  uint32_t pad[0x16];
  hkRigidMotion_s005d_36e0* motion;  // +0x58
  void setMotionType(int type, int a, int b);  // @ 0x01087520
  void addCollisionListener(void* l);          // @ 0x01088c90
  void removeReference();                      // @ 0x0109ae60
};
class hkWorld_s010a07c0 { public:
  void removeAction(hkAction_s0108_69e0* a);  // @ 0x01086f40
  void addAction(hkAction_s0108_69e0* a);     // @ 0x01085e60
  hkRigidBody_s005d_36e0* addEntity(hkRigidBody_s005d_36e0* e, int a);  // @ 0x01082ee0
};
#define AT(T, p, off) (*(T*)((char*)(p) + (off)))
struct cSPEditorBlock {
  virtual void* Dtor(int);  // +0
  virtual void AddRef();    // +4
  virtual void Release();   // +8
  uint32_t pad0[0x11];
  float pos[3];  // +0x48
  uint32_t pad1[3];
  float xform[4];  // +0x60
  uint32_t pad2[0x5a];
  float scale;  // +0x1d8
  uint32_t pad3;
  float defaultOrient[2];  // +0x1e0
  cSPEditorBlock();  // @ 0x004346b0
  bool BuildBlock(uint32_t instance, uint32_t group, void* pWorld, void* pParent, float field30,
                  bool a, bool b, bool c);  // @ 0x00441440, ret 0x20
  void Shutdown2();                          // @ 0x00451400
  void SetPosition(cSPVector3 const &v, bool flag);  // @ 0x00448e90
  void LinkNext(cSPEditorBlock* o);           // @ 0x00438700
};
struct cSPEditorHandleSpine {
  virtual void AddRef();   // +0
  virtual void Release();  // +4
  cSPEditorHandleSpine();  // @ 0x005a8ad0
  uint32_t mPad04[0x1f];    // +0x04 .. +0x7f
  void Init(cSPEditorBlock* blk, const float* offset, const float* basis);  // @ 0x005a8970, ret 0xc
};
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // @ 0x00f473a0
struct Tuning { uint32_t pad[7]; float f1c; };
struct VNodeBase { VNodeBase* right; VNodeBase* left; VNodeBase* parent; uint32_t color; };
struct VNode : VNodeBase { cSPEditorBlock* key; hkRigidBody_s005d_36e0* body; uint32_t pad[3]; };
struct VInfo { hkRigidBody_s005d_36e0* body; uint32_t a, b, c; };
struct EntryIter {
  VNodeBase* p;
  EntryIter(const EntryIter& other) : p(other.p) {}
};
struct EntryMap {
  __declspec(noalias) EntryIter Find(const unsigned& key);
};

struct VMap_s005d_36e0 : EntryMap {
  uint32_t cmp;
  VNodeBase anchor;  // +4 (this+0xd0 in the spine)
  uint32_t size, alloc;
  VInfo* Index(const unsigned& key);
  __declspec(noalias) VInfo* subscript(cSPEditorBlock* const& key);  // @ 0x00632e90
};
void* RBTreeIncrement(void* n);  // @ 0x00921580
struct cBlockList {
  uint32_t Count();                    // @ 0x004accf0
  cSPEditorBlock* At(uint32_t i);      // @ 0x004accb0
};
struct cPhysWorldHolder { hkWorld_s010a07c0* World(); };  // @ 0x004b91c0
struct cEditorCtx {
  void FUN_004ad280();
  float FUN_004adaa0();
  float FUN_004adb00();
  float FUN_004adb40();
  cPhysWorldHolder* FUN_004ad450();
  void FUN_004abaf0(cSPEditorBlock* b, int flag);
};
extern Mat3 g_BasisMat;  // @ 0x015ee4dc
struct cSPEditorSpine {
  uint32_t pad0[5];
  hkWorld_s010a07c0* world;                // +0x14
  void* listener;                // +0x18
  uint32_t pad0b;
  float wallX0, wallZ0, wallX1, wallZ1;  // +0x20..0x2c
  bool wallsCreated;             // +0x30
  uint8_t pad0c[3];
  uint32_t pad1[2];
  hkAction_s0108_69e0* spring;   // +0x3c
  float f40, f44;                // +0x40, +0x44
  uint32_t pad2[0x1a];
  float springDamping;           // +0xb0
  float springElasticity;        // +0xb4
  float springMaxForce;          // +0xb8
  uint32_t pad3[2];
  uint8_t pad4[1];
  bool simulating;               // +0xc5
  uint8_t pad5[2];
  uint32_t pad6;
  VMap_s005d_36e0 vertebrae;                // +0xcc
  cSPEditorBlock* firstBlock;    // +0xe8
  cSPEditorBlock* lastBlock;     // +0xec
  cSPEditorBlock* sceneBlock;    // +0xf0
  cSPEditorHandleSpine* firstHandle;  // +0xf4
  cSPEditorHandleSpine* lastHandle;   // +0xf8
  uint32_t keyInstance;          // +0xfc
  uint32_t keyType;              // +0x100
  uint32_t keyGroup;             // +0x104
  uint32_t pad8[5];
  float vertebraHalfWidth;       // +0x11c

  void FUN_005d1530();
  void FUN_005d25c0(cSPEditorBlock* b);
  float FUN_005d3100();
  void FUN_005d31b0();
  void FUN_005d2790();
  hkRigidBody_s005d_36e0* CreateVertebraBody(float scale, hkTransform_s005d_36e0* t);  // @ 0x005cdd00

  __forceinline void BuildHandles() {
    Tuning* tuning = (Tuning*)SP::EditorTuning();
    cSPEditorHandleSpine* h = new ("Editor", 0, 0, 0, 0) cSPEditorHandleSpine;
    cSPEditorHandleSpine* old = firstHandle;
    if (h != old) {
      if (h) h->AddRef();
      firstHandle = h;
      if (old) old->Release();
    }
    float V[3];
    V[0] = 0.0f; V[1] = -tuning->f1c; V[2] = 0.0f;
    firstHandle->Init(firstBlock, V, g_BasisMat.m);
    Mat3 M = g_BasisMat;
    M.m[4] = -1.0f;
    M.m[8] = -1.0f;
    h = new ("Editor", 0, 0, 0, 0) cSPEditorHandleSpine;
    old = lastHandle;
    if (h != old) {
      if (h) h->AddRef();
      lastHandle = h;
      if (old) old->Release();
    }
    V[0] = 0.0f; V[1] = tuning->f1c; V[2] = 0.0f;
    lastHandle->Init(lastBlock, V, M.m);
  }

  bool BeginMoveBlock(cSPEditorBlock** pBlock, cSPVector3 origin, cSPVector3 dir);
  void FUN_005d3f10(cBlockList* blocks, cSPEditorBlock* sceneBlk);
  void FUN_005d36e0(struct cEditorCtx* ctx, cSPEditorBlock* sceneWorld, uint32_t n);
  void CreateWallBoxAndAddToWorld(const float* halfExt, const float* pos, hkWorld_s010a07c0* w);  // @ 0x005cdbf0
  void FUN_005d1e70();
  void FUN_005d2480(cSPEditorBlock* b);
  void FUN_005d1f30();
};
// ---- items of slice s005d36e0 end

// ---- items of slice s005d4630 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct E20_s005d_4630 {
  int a;
  int b;
  float c;
  float d;
  int e;
  E20_s005d_4630() {}
  E20_s005d_4630(const E20_s005d_4630& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {}
};
struct PathSegment {
  virtual float Length();                     // vtable slot 0
  virtual void  Eval(float* out, float t);    // vtable slot 1
};
struct PathCurve {
  PathSegment** mpBegin;     // +0x00
  PathSegment** mpEnd;       // +0x04
  PathSegment** mpCapacity;  // +0x08
  char pad0c[8];
  float mTotalLength;        // +0x14

  float* Walk(float* out, float t);
};
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00F473A0
void operator delete(void* p);                                                                                           // 0x00F47380
namespace SPB {
}
namespace SPB {
template <class T> struct sp_vector {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  uint32_t mAllocator[2];
  sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  sp_vector(const sp_vector& o);                                  // out of line (0x005D1240 for E20)
  sp_vector& operator=(const sp_vector& o);                       // out of line (0x005D12C0 for E20)
  ~sp_vector() {
    if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0) operator delete(mpBegin);
  }
};
}
namespace SPB {
struct Circle {          // 0x24 bytes
  uint32_t id;
  float x, y, r;
  sp_vector<E20_s005d_4630> arcs;   // +0x10
  Circle(int idx, struct SpineNode* n);                       // 0x005D57D0 (thiscall, ret 8)
  Circle(const Circle& o) : id(o.id), x(o.x), y(o.y), r(o.r), arcs(o.arcs) {}
  // The retail copy-assignment moves the 4-dword trivial prefix with integer moves (bitwise) and
  // only then runs sp_vector::operator= for the trailing container.
  Circle& operator=(const Circle& o)
  {
    *(uint32_t*)&id = *(const uint32_t*)&o.id;
    *(uint32_t*)&x  = *(const uint32_t*)&o.x;
    *(uint32_t*)&y  = *(const uint32_t*)&o.y;
    *(uint32_t*)&r  = *(const uint32_t*)&o.r;
    arcs = o.arcs;
    return *this;
  }
  ~Circle() {}
  void FUN_005d5be0(Circle* other);                           // 0x005D5BE0 (thiscall, ret 4)
  void FUN_005d5cf0(RwVector2* p0, RwVector2* p1, Circle* c);           // 0x005D5CF0 (thiscall, ret 0xc)
  void FUN_005d5b60(RwVector2* p, int a, int b);                   // 0x005D5B60 (thiscall, ret 0xc)
};
}
struct Vector2;
namespace SPB {
struct CircleVec {
  Circle* mpBegin;
  Circle* mpEnd;
  Circle* mpCapacity;
  uint32_t mAllocator[2];
  CircleVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~CircleVec() {
    destruct(mpBegin, mpEnd);
    if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0) operator delete(mpBegin);
  }
  void DoInsertValue(Circle* pos, const Circle& v);           // 0x005D47C0 (thiscall, ret 8)
  void destruct(Circle* first, Circle* last) {
    for (; first < last; ++first) first->~Circle();
  }
  void push_back(const Circle& v) {
    if (mpEnd < mpCapacity) {
      Circle* p = mpEnd++;
      if (p) new ((void*)p) Circle(v);
    } else
      DoInsertValue(mpEnd, v);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
};
}
namespace SPB {
Circle* UninitCopyCircle(Circle* first, Circle* last, Circle* dest);      // 0x005D13F0
}
namespace SPB {
void    DestroyCircleRange(Circle* first, Circle* last, Circle* dest);    // 0x005CF7F0
}
namespace SPB {
}
namespace SPB {
struct PathObj {         // 0x18 bytes, allocated with the EA "Editor" allocator
  PathObj();             // 0x005D57B0
  ~PathObj();            // 0x005D59C0
  uint32_t mSegments[6];   // the curve: a vector of segments and its length
};
}
namespace SPB {
struct SpineNode {
  char pad0[0x64];
  float m64, m68, m6c;
  float m70, m74, m78;
  float m7c, m80;
  char pad84[0xdc0 - 0x84];
  uint32_t param0, param1;   // +0xdc0, +0xdc4
};
}
namespace SPB {
SpineNode* NextNode(SpineNode* n);   // 0x004A5970 (cdecl)
}
namespace SPB {
float gDirX = 0.0f;   // 0x01517F44
}
namespace SPB {
float gDirY = 1.0f;   // 0x01517F48
}
namespace SPB {
float gDirZ = 0.0f;   // 0x01517F4C
}
namespace SPB {
struct HkVector4 { float x, y, z, w; };
}
namespace SPB {
struct HkMotion { float getMass(); };                 // 0x01088270 hkRigidMotion::getMass
}
namespace SPB {
struct HkBody { char pad0[0x58]; HkMotion* motion; };  // hkRigidBody: motion at +0x58
}
namespace SPB {
struct MouseSpring {                                   // hkMouseSpringAction (refcounted)
  virtual void* Destroy(int flags);                    // +0
  uint16_t memSize;                                    // +4
  short refCount;                                      // +6
  char pad8[0x30 - 8];
  HkVector4 mMouse;                                    // +0x30 target point of the spring
  char pad40[0x48 - 0x40];
  void setMaxRelativeForce(float f);                   // 0x00C87BC0 (writes +0x48)
};
}
namespace SPB {
struct RbNode {
  RbNode* mpRight;    // +0
  RbNode* mpLeft;     // +4
  RbNode* mpParent;   // +8
  int color;          // +0xc
  unsigned key;       // +0x10
  void* body;         // +0x14
};
}
namespace SPB {
struct VIter { RbNode* node; };
}
namespace SPB {
struct VInfo { void* body; uint32_t a, b, c; };
}
namespace SPB {
struct VMap {                    // eastl::map at spine+0xcc (anchor node base at +4)
  int pad0;
  RbNode* anchorRight;           // +0xcc+4
  RbNode* anchorLeft;
  RbNode* root;
  char color;
  unsigned size;
  __declspec(noalias) VIter* Find(VIter* out, const unsigned* k);   // 0x00E5C780  rbtree find, returns `out`
  inline VInfo* Index(const unsigned& k);     // map subscript: 0x00632E90, which this file defines near its end
  RbNode* Anchor() { return (RbNode*)&anchorRight; }
};
}
namespace SPB {
struct SpineHandle_s005d_4630 {
  char pad0[0x20];
  float wallX0;          // +0x20  min X of the editor wall box
  float wallZ0;          // +0x24  max Z
  float wallX1;          // +0x28  max X
  float wallZ1;          // +0x2c  min Z
  char pad30[0x3c - 0x30];
  MouseSpring* action;   // +0x3c  the mouse spring action currently dragging a vertebra
  char pad40[0xb8 - 0x40];
  float springMaxForce;  // +0xb8
  char padbc[0xcc - 0xbc];
  VMap vertebrae;        // +0xcc
  char padE4[0xe8 - 0xe4];
  SpineNode* n1;         // +0xe8
  SpineNode* n2;         // +0xec
  char pad1[0x120 - 0xf0];
  PathObj* c1;           // +0x120
  PathObj* c2;           // +0x124

  bool FUN_005d4970();
  bool Drag(SpineNode** pBlock, cSPVector3 origin, cSPVector3 dir);          // 0x005D4630
  float Mass();                                                                                  // 0x005D3100
  uint32_t* NearestParam(RwVector2* res, SpineNode* o);                                              // 0x005CF110 (thiscall, ret 8)
  bool WalkBelt(PathObj* out, const CircleVec* v, int idx, Vector2 p, unsigned flag);        // 0x005CE9B0 (thiscall, ret 0x18; this unused)
};
}
namespace SPB {
__declspec(noalias) char FindEnd(const CircleVec* v, RwVector2* dir, Circle* from, char flag, RwVector2* out, uint32_t* idx);       // 0x005CE7B0 (cdecl)
}
// ---- items of slice s005d4630 end

// ---- items of slice s005d53e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float kTwoPi;  // 0x015ee798
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct Vector2 {
  float x, y;
  Vector2() {}
  Vector2(float x_, float y_) : x(x_), y(y_) {}
  Vector2(const Vector2& v) : x(v.x), y(v.y) {}
  Vector2& operator+=(const Vector2& v) { x += v.x; y += v.y; return *this; }
};
inline Vector2 operator+(const Vector2& a, const Vector2& b) { return Vector2(a) += b; }
inline Vector2 operator-(const Vector2& a, Vector2 b) { return Vector2(a.x - b.x, a.y - b.y); }
inline float Dot(const Vector2& a, const Vector2& b) { return a.x * b.x + a.y * b.y; }
inline float Length(const Vector2& v) { return sqrtf(Dot(v, v)); }
struct Point2 {
  float x, y;
};
namespace eastl {
template <typename T>
inline const T& min(const T& a, const T& b) {
  return (b < a) ? b : a;
}
}
namespace eastl {
template <typename T>
inline const T& max(const T& a, const T& b) {
  return (a < b) ? b : a;
}
}
// Flat 0x14-byte curve endpoint record iterated by CopyE20Range. PathIntersection in
// the shipping build; the fields are only reached through the pointers.
struct E20 {
  int a;
  int b;
  float c;
  float d;
  int e;
  E20() {}
  E20(const E20& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {}
};
// A circle (centre and radius) with a two-circle intersection test.
struct CircXY {
  float x, y, r;
  int Intersect(const CircXY* b, float* out);
};
struct E20;
E20* CopyE20Range(E20* first, E20* last, E20* dest);
namespace eastl {
template <typename T>
T* uninitialized_copy_ptr(T* first, T* last, T* result);  // 0x005d5120

template <typename T>
class sp_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T* DoAllocate(unsigned int n) {
    return n ? (T*)operator new[](n * sizeof(T), "Editor", 0, 0,
                                  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
             : 0;
  }
  void DoFree(T* p) {
    if (p && ((int*)p)[-1] != 0)
      operator delete[](p);
  }
  T& operator[](unsigned int i) { return mpBegin[i]; }
  void DoInsertValue(T* position, const T& value);
  void push_back(const T& value);
  void push_back_inline(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
}
class cPathShape;
struct PathIntersection {
  PathIntersection() {}
  PathIntersection(cPathShape* shape, cPathShape* other, const Vector2& position, int flags)
      : mpShape(shape), mpOther(other), mFlags(flags) {
    mPosition = position;
  }
  cPathShape* mpShape;   // +0x0
  cPathShape* mpOther;   // +0x4
  Vector2 mPosition;     // +0x8
  int mFlags;            // +0x10
};
extern "C" int CircleLineIntersection(Vector2 p1, Vector2 p2, Vector2 center, float radius, float* result) throw(...);  // below
struct Circle_s005d_53e0 {
  Vector2 mCenter;
  float mRadius;
  int Intersect(const Circle_s005d_53e0& other, Vector2* points);  // 0x005d5250
};
class cPathShape {
 public:
  cPathShape(int type, const void* desc);
  float FindNextIntersection(const Vector2& point, bool clockwise, PathIntersection** result);
  void AddIntersection(const Vector2& position, int flags, cPathShape* other);
  void IntersectWith(cPathShape* other);
  void IntersectLine(const Vector2& p1, const Vector2& p2, cPathShape* other);

  int mType;                                       // +0x0
  Circle_s005d_53e0 mCircle;                                  // +0x4
  eastl::sp_vector<PathIntersection> mIntersections;  // +0x10
};
class cPathSegment {
 public:
  virtual float GetLength() = 0;
};
class cArcSegment : public cPathSegment {
 public:
  cArcSegment(const Point2& center, float sweep, const Point2& start, float radius)
      : mCenter(center), mStart(start), mRadius(radius), mSweep(sweep) {}
  virtual float GetLength();
  Point2 mCenter;  // +0x4
  Point2 mStart;   // +0xc
  float mRadius;    // +0x14
  float mSweep;     // +0x18
};
class cLineSegment : public cPathSegment {
 public:
  cLineSegment(const Point2& start, const Point2& end) : mStart(start), mEnd(end) {}
  virtual float GetLength();
  Point2 mStart;  // +0x4
  Point2 mEnd;    // +0xc
};
class cPathSegmentList {
 public:
  cPathSegmentList();
  ~cPathSegmentList();
  void AddArc(const Point2& center, float sweep, const Point2& start, float radius);
  void AddLine(const Point2& start, const Point2& end);

  eastl::sp_vector<cPathSegment*> mSegments;  // +0x0
  float mLength;                              // +0x14
};
// ---- items of slice s005d53e0 end

inline hkVector4& Column(hkRotation& rotation, int i) { return (&rotation.m_col0)[i]; }
inline float& Element(hkRotation& rotation, int row, int column) { return Column(rotation, column)(row); }
inline void SetIdentity(hkRotation& rotation)
{
  rotation.m_col0.setZero4();
  rotation.m_col1.setZero4();
  rotation.m_col2.setZero4();
  rotation.m_col0.x = 1.0f;
  rotation.m_col1.y = 1.0f;
  rotation.m_col2.z = 1.0f;
}
inline void Normalize3(hkVector4& v)
{
  float lengthSquared = v.lengthSquared3();
  v.mul4(lengthSquared != 0.0f ? 1.0f / sqrtf(lengthSquared) : 0.0f);
}
inline void SetCross(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
  out.set(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x, 0.0f);
}

// Turns the rotation so that its column `axis` is that coordinate axis, keeping the other two columns orthonormal.
// Calls under the stand-in names go to the one definition of each function.
inline void SP::cSpine75::DisableBody()
{
  reinterpret_cast<SP::cSpine76*>(this)->DisableBody();
}

inline void SP::cSpine75::EnableBody()
{
  reinterpret_cast<SP::cSpine76*>(this)->EnableBody();
}

inline void cSPEditorSpine::FUN_005d1530()
{
  reinterpret_cast<SP::cSpine76*>(this)->EnableBody();
}

inline void Spine::FUN_005d1e70()
{
  reinterpret_cast<SP::cSpine76*>(this)->FUN_005d1e70();
}

inline void Spine::FUN_005d1f30()
{
  reinterpret_cast<SP::cSpine76*>(this)->FUN_005d1f30();
}

inline void Spine::FUN_005d2790()
{
  reinterpret_cast<SP::cSpine76*>(this)->Refresh();
}

inline void cSPEditorSpine::FUN_005d1e70()
{
  reinterpret_cast<SP::cSpine76*>(this)->FUN_005d1e70();
}

inline void cSPEditorSpine::FUN_005d1f30()
{
  reinterpret_cast<SP::cSpine76*>(this)->FUN_005d1f30();
}

inline void cSPEditorSpine::FUN_005d2790()
{
  reinterpret_cast<SP::cSpine76*>(this)->Refresh();
}

inline void cSPEditorSpine::FUN_005d2480(cSPEditorBlock* b)
{
  reinterpret_cast<SP::cSpine76*>(this)->FUN_005d2480(reinterpret_cast<int>(b));
}

inline void cSPEditorSpine::FUN_005d25c0(cSPEditorBlock* b)
{
  reinterpret_cast<SP::cSpine76*>(this)->FUN_005d25c0(reinterpret_cast<unsigned int>(b));
}

inline void Spine::FUN_005d2740(unsigned int k)
{
  reinterpret_cast<SP::cSpine76*>(this)->SetTuning(k);
}

inline void SP::cSpine76::LoadStaticTuning()
{
  reinterpret_cast<SP::cSPEditorSpine*>(this)->LoadStaticTuning();
}

inline float cSPEditorSpine::FUN_005d3100()
{
  return reinterpret_cast<Spine*>(this)->FUN_005d3100();
}

inline void cSPEditorSpine::FUN_005d31b0()
{
  reinterpret_cast<Spine*>(this)->FUN_005d31b0();
}

inline float SPB::SpineHandle_s005d_4630::Mass()
{
  return reinterpret_cast<Spine*>(this)->FUN_005d3100();
}

inline HkRef* Spine::CreateVertebraShape(float scale)
{
  return reinterpret_cast<HkRef*>(reinterpret_cast<SP::cSPEditorSpine*>(this)->CreateVertebraShape(scale));
}

inline unsigned int Spine::MakeVertKey(float scale, int index)
{
  return reinterpret_cast<cSpine*>(this)->MakeVertKey(scale, index);
}

inline void Spine::FUN_005ce060(VertVal* out, float scale, hkTransform_s005d_27e0* xf)
{
  reinterpret_cast<SP::s005b_df70_Spine*>(this)->AddVertebraBody(reinterpret_cast<int*>(out), scale, reinterpret_cast<hkTransform_s005c_dd00*>(xf));
}

inline void cSPEditorSpine::CreateWallBoxAndAddToWorld(const float* halfExt, const float* pos, hkWorld_s010a07c0* w)
{
  reinterpret_cast<SP::cSPEditorSpine*>(this)->CreateWallBoxAndAddToWorld(*reinterpret_cast<const hkVector4*>(halfExt), *reinterpret_cast<const hkVector4*>(pos),
      reinterpret_cast< ::hkWorld*>(w));
}

inline hkRigidBody_s005d_36e0* cSPEditorSpine::CreateVertebraBody(float scale, hkTransform_s005d_36e0* t)
{
  return reinterpret_cast<hkRigidBody_s005d_36e0*>(reinterpret_cast<SP::cSPEditorSpine*>(this)->CreateVertebraBody(scale, *reinterpret_cast<const hkTransform*>(t)));
}

inline hkRigidBody* SP::s005b_df70_Spine::CreateVertebraBody(float scale, hkTransform_s005c_dd00* t)
{
  return reinterpret_cast<SP::cSPEditorSpine*>(this)->CreateVertebraBody(scale, *reinterpret_cast<const hkTransform*>(t));
}

inline void SP::Curve::Eval(SP::Vec2* out, float t)
{
  reinterpret_cast<PathCurve*>(this)->Walk(&out->x, t);
}

inline void Ob::FUN_005d59c0()
{
  reinterpret_cast<cPathSegmentList*>(this)->~cPathSegmentList();
}

inline void SP::OutPath::Arc(const SP::Vec2* center, float r, const SP::Vec2* pt, float ang)
{
  reinterpret_cast<cPathSegmentList*>(this)->AddArc(*reinterpret_cast<const Point2*>(center), r, *reinterpret_cast<const Point2*>(pt), ang);
}

inline void SP::OutPath::Join(const SP::Vec2* a, const SP::Vec2* b)
{
  reinterpret_cast<cPathSegmentList*>(this)->AddLine(*reinterpret_cast<const Point2*>(a), *reinterpret_cast<const Point2*>(b));
}

inline void SPB::Circle::FUN_005d5be0(Circle* other)
{
  reinterpret_cast<cPathShape*>(this)->IntersectWith(reinterpret_cast<cPathShape*>(other));
}

inline void SPB::Circle::FUN_005d5cf0(RwVector2* p0, RwVector2* p1, Circle* c)
{
  reinterpret_cast<cPathShape*>(this)->IntersectLine(*reinterpret_cast<const Vector2*>(p0), *reinterpret_cast<const Vector2*>(p1), reinterpret_cast<cPathShape*>(c));
}

inline void SPB::Circle::FUN_005d5b60(RwVector2* point, int flags, int other)
{
  reinterpret_cast<cPathShape*>(this)->AddIntersection(*reinterpret_cast<const Vector2*>(point), flags, reinterpret_cast<cPathShape*>(other));
}

inline int Circle_s005d_53e0::Intersect(const Circle_s005d_53e0& other, Vector2* points)
{
  return reinterpret_cast<CircXY*>(this)->Intersect(reinterpret_cast<const CircXY*>(&other), &points->x);
}

namespace eastl {
template <> inline PathIntersection* uninitialized_copy_ptr<PathIntersection>(PathIntersection* first, PathIntersection* last,
                                                                             PathIntersection* result)
{
  return reinterpret_cast<PathIntersection*>(CopyE20Range(reinterpret_cast<E20*>(first), reinterpret_cast<E20*>(last),
                                                          reinterpret_cast<E20*>(result)));
}
template <> void sp_vector<cPathSegment*>::DoInsertValue(cPathSegment** position, cPathSegment* const& value);
}

inline uint32_t* SPB::SpineHandle_s005d_4630::NearestParam(RwVector2* res, SpineNode* o)
{
  return reinterpret_cast<uint32_t*>(reinterpret_cast<SP::SpineHandle*>(this)->NearestParam(reinterpret_cast<SP::Vec2*>(res), reinterpret_cast<SP::SpineNode*>(o)));
}

inline SP::Sub24& SP::Sub24::operator=(const SP::Sub24& other)
{
  reinterpret_cast<SP::E20Vector*>(this)->operator=(reinterpret_cast<const SP::E20Vector&>(other));
  return *this;
}

inline void SP::SpUIntVector::DoInsertValue(unsigned int* position, const unsigned int& value)
{
  reinterpret_cast<::SpUIntVector*>(this)->DoInsertValue(position, value);
}

inline SP::FixedBlockVector_s005d_12c0& SP::FixedBlockVector_s005d_12c0::Assign(const SP::ChildBlockVector_s005d_12c0& src)
{
  reinterpret_cast<eastl::BlockVector*>(this)->operator=(reinterpret_cast<const eastl::BlockVector&>(src));
  return *this;
}

inline void FixedVec8::Fill(void* src)
{
  reinterpret_cast<eastl::BlockVector*>(this)->operator=(*static_cast<const eastl::BlockVector*>(src));
}

inline void HandleObj::SetState(RefObj* o)
{
  reinterpret_cast<cHandleish*>(this)->SetState(reinterpret_cast<int>(o));
}

inline void BlockT::FUN_00448e90(float* pos, int v)
{
  reinterpret_cast<SP::cSPEditorBlock_s0044_8380*>(this)->SetPosition(*reinterpret_cast<const cSPVector3*>(pos), v != 0);
}

inline void cSPEditorBlock::SetPosition(const cSPVector3& v, bool flag)
{
  reinterpret_cast<SP::cSPEditorBlock_s0044_8380*>(this)->SetPosition(v, flag);
}

inline void SP::cSPEditorBlock_s004a_c610::SetPosition(const cSPVector3& position, bool applyToChildren)
{
  reinterpret_cast<SP::cSPEditorBlock_s0044_8380*>(this)->SetPosition(position, applyToChildren);
}

inline void cSPEditorBlock::Shutdown2()
{
  reinterpret_cast<SP::cSPEditorBlock_s0045_0f70*>(this)->Shutdown2();
}

inline bool cSPEditorBlock::BuildBlock(uint32_t instance, uint32_t group, void* pWorld, void* pParent, float field30, bool a, bool b, bool c)
{
  return reinterpret_cast<SP::cSPEditorBlock_s0044_7150*>(this)->BuildBlock(instance, group, static_cast<IModelWorld_s0044_1440*>(pWorld),
      static_cast<SP::cSPEditorBlock_s0044_7150*>(pParent), field30, a, b, c);
}

inline void cEditorCtx::FUN_004ad280()
{
  reinterpret_cast<SP::cSPEditorModel*>(this)->ClearBlocks();
}

inline void Cookie::F4abaf0(BlockT* b, int v)
{
  reinterpret_cast<SP::cSPEditorModel_s004a_b690*>(this)->AddBlock(reinterpret_cast<SP::cSPEditorBlock_s004a_b690*>(b), v != 0);
}

inline void cEditorCtx::FUN_004abaf0(cSPEditorBlock* b, int v)
{
  reinterpret_cast<SP::cSPEditorModel_s004a_b690*>(this)->AddBlock(reinterpret_cast<SP::cSPEditorBlock_s004a_b690*>(b), v != 0);
}

namespace SP {
inline RBNode* RBTreeIncrement(RBNodeBase* node)
{
  return reinterpret_cast<RBNode*>(::RBTreeIncrement(reinterpret_cast< ::RBNode*>(node)));
}
}

inline RbNode* RBTreeIncrement(RbNode* n)
{
  return reinterpret_cast<RbNode*>(::RBTreeIncrement(reinterpret_cast< ::RBNode*>(n)));
}

inline void* RBTreeIncrement(void* n)
{
  return reinterpret_cast<void*>(::RBTreeIncrement(reinterpret_cast< ::RBNode*>(n)));
}

namespace eastl {
inline rbtree_node_base* RBTreeIncrement(const rbtree_node_base* node)
{
  return reinterpret_cast<rbtree_node_base*>(::RBTreeIncrement(reinterpret_cast< ::RBNode*>(const_cast<rbtree_node_base*>(node))));
}
}

// @ 0x005cd670
void AlignRotationAlongAxis(hkRotation& rotation, int axis)
{
  hkAlignedVector4 direction;
  SetZero(direction);
  direction(axis) = 1.0f;
  hkVector4& column = Column(rotation, axis);
  if (column.x * direction.x + column.y * direction.y + column.z * direction.z < 1e-6f) {
    SetIdentity(rotation);
    return;
  }

  int second = (axis + 1) % 3;
  int third = (axis + 2) % 3;
  Column(rotation, axis).set(direction.x, direction.y, direction.z, direction.w);
  Element(rotation, axis, second) = 0.0f;
  Normalize3(Column(rotation, second));
  SetCross(Column(rotation, third), Column(rotation, axis), Column(rotation, second));
}

// @ 0x005cd870
void cInterp::Interp(float a, float b, float* out1, float* out2)
{
  float t = ((a + b) * 0.5f) / mFloat98;
  t = SseClamp(t, 0.0f, 1.0f);
  t = (mFloat94 - mFloat90) * (1.0f - t) + mFloat90;
  *out1 = mFloat88 * t;
  *out2 = mFloat8c * t;
}

// @ 0x005cd910
__declspec(noinline) float TimeObjValue(cTimeObj* obj)
{
  if (obj->GetType() != 0xe)
    return 0.0f;
  cTimeObj* child = obj->mChild;
  if (child->GetType() != 8)
    return 0.0f;
  return child->mFloat0c;
}

// @ 0x005cd9a0
namespace SP {
hkConvexShape* cSPEditorSpine::CreateVertebraShape(float scale)
{
  float skinRadius = SP::EditorUtils::GetExactSkinRadiusFromVertebra(scale);
  float padding = (mVertebraHalfWidth + mVertebraHalfWidth) * mSpineVertebraHavokPaddingFactor * 0.25f;
  hkAlignedVector4 halfExtents(padding + skinRadius, skinRadius, padding + skinRadius, 0.0f);
  hkAlignedVector4 centerOffset(0.0f, 0.0f, scale * -0.15993178f, 0.0f);

  hkCapsuleShape_s010c19a0* capsule = new hkCapsuleShape_s010c19a0(hkAlignedVector4(-halfExtents.x, 0.0f, 0.0f, 0.0f),
                                               hkAlignedVector4(halfExtents.x, 0.0f, 0.0f, 0.0f), halfExtents.z);
  hkConvexTranslateShape* shape = new hkConvexTranslateShape(capsule, centerOffset);
  capsule->removeReference();
  return shape;
}
}  // namespace SP

// @ 0x005cdae0
namespace SP {
void cSPEditorSpine_s005c_cc90::RemoveVertebraFromWorld(int* info)
{
  char tmp;
  if (info[2] != 0) {
    mpHavokWorld->removeConstraint(&tmp, (void*)info[2]);
    info[2] = 0;
  }
  if (info[0] != 0)
    mpHavokWorld->removeEntity(&tmp, (void*)info[0]);
  info[0] = 0;
  info[3] = 0;
}
}  // namespace SP

// cSpine::MakeVertKey (0x005cdb30) is in _at_005cdb30.cpp: retail compiles it to SSE only on its own.

// @ 0x005cdbb0
void cRefCounted::IncRef(int unused)
{
  (void)unused;
  mRef++;
}

// @ 0x005cdbc0
void cRefCounted::DecRef(int unused)
{
  (void)unused;
  mRef--;
}

// @ 0x005cdbf0
namespace SP {
void cSPEditorSpine::CreateWallBoxAndAddToWorld(const hkVector4& halfExtents, const hkVector4& position, ::hkWorld* world)
{
  hkRigidBodyCinfo info;
  info.m_restitution = 0.0f;
  info.m_motionType = hkMotion::MOTION_FIXED;
  info.m_shape = new hkBoxShape(halfExtents, 0.01f);
  info.m_position.set(position.x, position.y, position.z, position.w);

  hkRigidBody_s005c_cc90* body = new hkRigidBody_s005c_cc90(info);
  info.m_shape->removeReference();

  body->m_material.m_friction = mSpineFrictionConstant;
  body->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = 1;
  ((hkWorld_s005c_cc90*)world)->addEntity(body, 1);
  body->removeReference();
}
}  // namespace SP

// Builds the rigid body of one vertebra: its shape, its damping, and a mass that grows with the block scale.
// @ 0x005cdd00
namespace SP {
hkRigidBody* cSPEditorSpine::CreateVertebraBody(float scale, const hkTransform& transform)
{
  hkConvexTranslateShape* shape = (hkConvexTranslateShape*)CreateVertebraShape(scale);

  hkRigidBodyCinfo info;
  info.m_motionType = hkMotion::MOTION_DYNAMIC;
  info.m_shape = shape;
  info.m_restitution = 0.0f;
  info.m_allowedPenetrationDepth = mSpineVertebraAllowedPenetrationDepth;
  info.m_angularDamping = mSpineTightAngularDamping;
  info.m_linearDamping = mSpineTightLinearDamping;

  hkMassProperties massProperties;
  hkInertiaTensorComputer::computeShapeVolumeMassProperties(shape->m_childShape, 1.0f, massProperties);
  CopyVector(info.m_centerOfMass, massProperties.m_centerOfMass);

  float clampedScale = SseClamp(scale, mMinBlockScale, mMaxBlockScale);
  float mass = (clampedScale - mMinBlockScale) / (mMaxBlockScale - mMinBlockScale) *
                   (mSpineVertebraMaxMassProportion - 1.0f) + 1.0f;
  info.m_mass = mass;
  CopyVector(info.m_inertiaTensor.m_col0, massProperties.m_inertiaTensor.m_col0);
  CopyVector(info.m_inertiaTensor.m_col1, massProperties.m_inertiaTensor.m_col1);
  CopyVector(info.m_inertiaTensor.m_col2, massProperties.m_inertiaTensor.m_col2);
  info.m_inertiaTensor.mul(mSpineVertebraInertiaScale * mass);
  info.m_rigidBodyDeactivatorType = 1;

  hkRigidBody_s005c_cc90* body = new hkRigidBody_s005c_cc90(info);
  shape->removeReference();
  body->m_material.m_friction = mSpineFrictionConstant;
  body->setTransform(transform);

  // With fewer axial constraints the body may turn around one axis only.
  if (mSpineUseFewerAxialConstraints) {
    __declspec(align(16)) hkMatrix3 inertiaInv;
    ((hkRigidMotion_s005c_cc90*)body->m_motion)->getInertiaInvLocal(inertiaInv);
    SetAllZero(inertiaInv.m_col1);
    SetAllZero(inertiaInv.m_col2);
    body->setInertiaInvLocal(inertiaInv);
  }
  return body;
}
}  // namespace SP

// @ 0x005ce060
__declspec(noinline) int* SP::s005b_df70_Spine::AddVertebraBody(int* out, float scale, hkTransform_s005c_dd00* transform)
{
  int pOut = (int)out;
  int zero = 0;
  *(int*)((char*)pOut) = zero;
  *(int*)((char*)pOut + 4) = zero;
  *(int*)((char*)pOut + 8) = zero;
  *(int*)((char*)pOut + 12) = zero;
  int pTransform = (int)transform;
  int pThis = (int)this;
  int body = (int)CreateVertebraBody(scale, (hkTransform_s005c_dd00*)pTransform);
  int world = *(int*)((char*)pThis + 20);
  *(int*)((char*)pOut) = body;
  ((hkWorld_s005c_dd00*)world)->addEntity((hkEntity_s005c_dd00*)body, 1);
  int rb1 = *(int*)((char*)pOut);
  ((hkEntity_s005c_dd00*)rb1)->removeReference();
  int listener = *(int*)((char*)pThis + 24);
  int rb2 = *(int*)((char*)pOut);
  ((hkEntity_s005c_dd00*)rb2)->addCollisionListener((void*)listener);
  int rb3 = *(int*)((char*)pOut);
  *(unsigned short*)((char*)rb3 + 150) = zero;
  return (int*)pOut;
}

// @ 0x005ce0c0
hkGenericConstraintData* CreateAxialConstraintData(int dof)
{
  void* mem = hkMemory::s_instance->allocate(0x4c, 0x29);
  *(unsigned short*)((char*)mem + 4) = 0x4c;
  hkGenericConstraintData* data = new (mem) hkGenericConstraintData();
  hkConstraintConstructionKit kit;
  kit.begin(data);
  hkVector4_s0108_8960 zeroA;
  zeroA.x = 0.0f; zeroA.y = 0.0f; zeroA.z = 0.0f; zeroA.w = 0.0f;
  kit.setPivotA(zeroA);
  hkVector4_s0108_8960 zeroB;
  zeroB.x = 0.0f; zeroB.y = 0.0f; zeroB.z = 0.0f; zeroB.w = 0.0f;
  kit.setPivotB(zeroB);
  hkVector4_s0108_8960 axisX;
  axisX.x = 1.0f; axisX.y = 0.0f; axisX.z = 0.0f; axisX.w = 0.0f;
  hkVector4_s0108_8960 axisY;
  axisY.x = 0.0f; axisY.y = 1.0f; axisY.z = 0.0f; axisY.w = 0.0f;
  hkVector4_s0108_8960 axisZ;
  axisZ.x = 0.0f; axisZ.y = 0.0f; axisZ.z = 1.0f; axisZ.w = 0.0f;
  kit.setLinearDofWorld(axisX, 0);
  kit.setLinearDofWorld(axisY, 1);
  kit.setLinearDofWorld(axisZ, 2);
  kit.constrainLinearDof(dof);
  kit.setAngularBasisABodyFrame();
  kit.setAngularBasisBBodyFrame();
  kit.constrainToAngularDof(dof);
  kit.end();
  return data;
}

// @ 0x005ce210
void SP::cSpineHelper::SetEnabled(int enabled)
{
  if (mFieldF4 != 0 && mFieldF8 != 0) {
    mFieldF4->SetEnabled(enabled);
    mFieldF8->SetEnabled(enabled);
  }
}

// @ 0x005ce250
void SP::cSpineHelper::ReleaseE8()
{
  cSpineBlock* block = *(cSpineBlock* volatile*)&mFieldE8;
  EditorUtils::FindSymmetricSpine(block);
  _ReadWriteBarrier();
}

// @ 0x005ce270
void* SP::cSpineHelper::GetHandle(int id)
{
  if ((int)mFieldE8 == id)
    return mFieldF4;
  if ((int)mFieldEC == id)
    return mFieldF8;
  return 0;
}

struct Vec2_005ce2a0 {
  float x, y;
  Vec2_005ce2a0(float ax, float ay) : x(ax), y(ay) {}
};

// @ 0x005ce2a0
void NormalizeVector2(float* out, const float* in)
{
  float len = sqrtf(in[0] * in[0] + in[1] * in[1] + 1e-8f);
  Vec2_005ce2a0 v(in[0] / len, in[1] / len);
  out[0] = v.x;
  out[1] = v.y;
}

namespace SP {
// The IDs of the spine tuning properties: the FNV-1 hash of each name in lower case.
enum SpinePropertyID {
  kSpineHavokMetricsEnabledID = 0x7aee00e7,
  kSpineHavokWorldNumSolverItersID = 0x628b4bf5,
  kSpineHavokWorldSimTypeID = 0xd8fb24c0,
  kSpineHavokWorldSolverTauID = 0xa5f5a154,
  kSpineHavokWorldSolverDampID = 0xdd658204,
  kSpineUseFewerAxialConstraintsID = 0xb9da0713,
  kSpineFrictionConstantID = 0xb34fe5dc,
  kSpineVertebraAllowedPenetrationDepthID = 0x23179da5,
  kSpineVertebraMaxMassProportionID = 0xba032ba7,
  kSpineVertebraInertiaScaleID = 0xb6b96595,
  kSpineVertebraHavokPaddingFactorID = 0x8a450c3a,
  kSpineMinCollisionDeadZoneDistanceID = 0x0615c643,
  kSpineChainTauID = 0xbcaa69c5,
  kSpineChainDampingID = 0x6b2f4d59,
  kSpineHingeAngularLimitsTauFactorID = 0xb24a724a,
  kSpineHingeMinAngleLimitID = 0x8d4d3fcf,
  kSpineHingeMaxAngleLimitID = 0x1631804d,
  kSpineHingeMinFlexFactorID = 0xb05ca6b1,
  kSpineHingeMaxFlexFactorID = 0xb5046f83,
  kSpineVertebraeScaleOfLeastFlexibilityID = 0x5382e2d7,
  kSpineNewVertebraRelativeScaleID = 0x01cbb8a7,
  kVelocityLimitID = 0x62e4dba8,
  kSpineErrorRecoveryVelocityExponentialID = 0x64553361,
  kSpineDampingMaxInfluenceDistanceID = 0x5446ac96,
  kSpineLooseLinearDampingID = 0xbcbd7e27,
  kSpineLooseAngularDampingID = 0x7cb94bf4,
  kSpineTightLinearDampingID = 0x98cef991,
  kSpineTightAngularDampingID = 0x874a0e6e,
  kSpineMouseSpringDampingID = 0x9a54b3da,
  kSpineMouseSpringElasticityID = 0x3cd0684f,
  kSpineMouseMaxForceFactorID = 0x71b632f5,
};
const unsigned int kEditorSpineTuningID = 0xbef6f201;
extern unsigned int g_spinePropertyListOwner;       // 0x01517fd4, the group of the tuning property list
extern bool kSpineHavokMetricsEnabled;              // 0x015ee380
const float kRadiansPerDegree = 0.017453292f;
static float kSpineHingeMinAngleLimit = -55.0f * kRadiansPerDegree;  // 0x015180dc
static float kSpineHingeMaxAngleLimit = 45.0f * kRadiansPerDegree;   // 0x015180e0
cIPropertyManager* PropertyManager();               // 0x0067de30

inline void SetHavokContactRecovery(float linearVelocity, float exponentialVelocity)
{
  g_hkContactLinearErrorRecoveryVelocity = linearVelocity;
  g_hkContactExponentialErrorRecoveryVelocity = exponentialVelocity;
}

// Reads one property into `value`, and leaves it as it is when the property is missing or has another type.
inline void ReadProperty(const cPropertyList* list, unsigned int id, float& value)
{
  const EA::Variant* property;
  if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeFloat)
    value = *property->GetFloat();
}
inline void ReadProperty(const cPropertyList* list, unsigned int id, int& value)
{
  const EA::Variant* property;
  if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeInt32)
    value = *property->GetInt();
}
inline void ReadProperty(const cPropertyList* list, unsigned int id, bool& value)
{
  const EA::Variant* property;
  if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeBool)
    value = *property->GetBool();
}
}  // namespace SP

// Reads the tuning that may change while the editor runs, and gives Havok its contact recovery velocities.
// @ 0x005ce300
void SP::cSPEditorSpine::LoadDynamicTuning()
{
  mSpineNewVertebraRelativeScale = 0.9f;
  mSpineVelocityLimit = 1.5f;
  mSpineErrorRecoveryVelocityExponential = 0.05f;
  mSpineDampingMaxInfluenceDistance = 3;
  mSpineLooseLinearDamping = 1.0f;
  mSpineLooseAngularDamping = 1.0f;
  mSpineTightLinearDamping = 30.0f;
  mSpineTightAngularDamping = 10.0f;
  mSpineMouseSpringDamping = 2.0f;
  mSpineMouseSpringElasticity = 0.5f;
  mSpineMouseMaxForceFactor = 30.0f;

  {
    EA::AutoRefCount<cPropertyList> tuning;
    if (PropertyManager()->GetPropertyList(kEditorSpineTuningID, g_spinePropertyListOwner, tuning.AsPPTypeParam())) {
      ReadProperty(tuning.get(), kSpineNewVertebraRelativeScaleID, mSpineNewVertebraRelativeScale);
      ReadProperty(tuning.get(), kVelocityLimitID, mSpineVelocityLimit);
      ReadProperty(tuning.get(), kSpineErrorRecoveryVelocityExponentialID, mSpineErrorRecoveryVelocityExponential);
      ReadProperty(tuning.get(), kSpineDampingMaxInfluenceDistanceID, mSpineDampingMaxInfluenceDistance);
      ReadProperty(tuning.get(), kSpineLooseLinearDampingID, mSpineLooseLinearDamping);
      ReadProperty(tuning.get(), kSpineLooseAngularDampingID, mSpineLooseAngularDamping);
      ReadProperty(tuning.get(), kSpineTightLinearDampingID, mSpineTightLinearDamping);
      ReadProperty(tuning.get(), kSpineTightAngularDampingID, mSpineTightAngularDamping);
      ReadProperty(tuning.get(), kSpineMouseSpringDampingID, mSpineMouseSpringDamping);
      ReadProperty(tuning.get(), kSpineMouseSpringElasticityID, mSpineMouseSpringElasticity);
      ReadProperty(tuning.get(), kSpineMouseMaxForceFactorID, mSpineMouseMaxForceFactor);
    }
  }
  SetHavokContactRecovery(mSpineVelocityLimit, mSpineErrorRecoveryVelocityExponential);
}

// Layout of the vertebra shape buffer passed in as `shape` by the caller.
struct cVertebraShape {
  unsigned char mFlags;   // +0x00
  unsigned char mPad[3];  // +0x01
  float mCenterX;         // +0x04
  float mCenterY;         // +0x08
  float mCenterZ;         // +0x0c
  float mScale;           // +0x10
  float mRow0X;           // +0x14
  float mRow0Y;           // +0x18
  float mRow0Z;           // +0x1c
  float mRow1X;           // +0x20
  float mRow1Y;           // +0x24
  float mRow1Z;           // +0x28
  float mRow2X;           // +0x2c
  float mRow2Y;           // +0x30
  float mRow2Z;           // +0x34
};

// @ 0x005ce680
void SP::s005b_df70_Spine::CalcVertebraPhysicsBoundingBox(float scale, unsigned char* shape, float* out)
{
  struct LocalVec3 {
    float x, y, z;
    LocalVec3() {}
    LocalVec3(float a, float b, float c) : x(a), y(b), z(c) {}
    void store(float* dst) const { dst[0] = x; dst[1] = y; dst[2] = z; }
  };
  cVertebraShape* vs = (cVertebraShape*)shape;
  float offset = SP::EditorUtils::GetExactSkinRadiusFromVertebra(scale) +
                 (mVertebraHalfWidth + mVertebraHalfWidth) * mSpineVertebraMaxMassProportion * 0.25f;
  hkVector4_s0108_8960 p;
  p.z = scale * -0.15993178f;
  p.x = 0.0f;
  p.y = 0.0f;
  if (vs->mFlags & 2) {
    hkVector4_s0108_8960 r(
        vs->mRow0X * p.x + vs->mRow1X * p.y + vs->mRow2X * p.z,
        vs->mRow0Y * p.x + vs->mRow1Y * p.y + vs->mRow2Y * p.z,
        vs->mRow0Z * p.x + vs->mRow1Z * p.y + vs->mRow2Z * p.z,
        0.0f);
    p.x = r.x;
    p.y = r.y;
    p.z = r.z;
  }
  float s = vs->mScale;
  p.x *= s;
  p.y *= s;
  p.z *= s;
  hkVector4_s0108_8960 c(vs->mCenterX + p.x, vs->mCenterY + p.y, vs->mCenterZ + p.z, 0.0f);
  LocalVec3(c.x - offset, c.y - offset, c.z - offset).store(out);
  LocalVec3(c.x + offset, c.y + offset, c.z + offset).store(out + 3);
}


// Finds where the line from `start` along `direction` leaves the outline of the vertebra circles: the first circle,
// from the front or the back of the list, whose exit point on that side lies inside no other circle.
// @ 0x005ce7b0
namespace SP {
int CircleLineIntersection(Vector2 p1, Vector2 p2, Vector2 center, float radius, Vector2* points);  // 0x005d5630
__declspec(noinline) bool FindBestPoint(eastl::sp_vector<cPathShape>& circles, const Vector2& direction, const cPathShape& start,
                   bool fromFront, Vector2& outPoint, int& outId)
{
  for (unsigned int i = 0; i < circles.size(); ++i) {
    unsigned int index = fromFront ? i : circles.size() - i - 1;
    cPathShape& circle = circles[index];
    Vector2 hits[2];
    if (CircleLineIntersection(start.mCircle.mCenter, start.mCircle.mCenter + direction, circle.mCircle.mCenter,
                               circle.mCircle.mRadius, hits) == 2) {
      Vector2 point;
      if (Dot(direction, hits[0] - circle.mCircle.mCenter) > 0.0f)
        point = hits[0];
      else
        point = hits[1];

      bool isOutside = true;
      for (unsigned int j = 0; j < circles.size(); ++j) {
        if (index != j) {
          Vector2 offset(point - circles[j].mCircle.mCenter);
          if (Length(offset) < circles[j].mCircle.mRadius - 1.5258789e-05f) {
            isOutside = false;
            break;
          }
        }
      }
      if (isOutside) {
        outPoint = point;
        outId = circle.mType;
        return true;
      }
    }
  }
  return false;
}
}  // namespace SP

// @ 0x005ce9b0
int __stdcall FUN_005ce9b0(SP::OutPath* out, SP::CircleVec* v, int idx, float px, float py, unsigned flag)
{
  SP::Circle* cur = v->begin + idx;
  SP::Vec2 pt;
  pt.x = px;
  pt.y = py;
  uint32_t id = cur->id;
  SP::Hit* hit;
  float ang = cur->FindHit(&pt, flag, &hit);
  int kind = hit->kind;
  for (;;) {
    if (kind == 2) {
      SP::Vec2 c;
      c.x = cur->x;
      c.y = cur->y;
      out->Arc(&c, cur->r, &pt, ang);
      return 1;
    }
    SP::Circle* next = 0;
    if (kind == 0) {
      next = hit->a;
      if (next->id == id) next = hit->b;
      SP::Vec2 c;
      c.x = cur->x;
      c.y = cur->y;
      out->Arc(&c, cur->r, &pt, ang);
      pt.x = hit->x;
      pt.y = hit->y;
    } else if (kind == 1) {
      uint32_t j = hit->b->id;
      SP::Circle* c2 = v->begin + j;
      float dx, dy;
      do {
        next = c2;
        if (j >= (uint32_t)(v->end - v->begin)) return 0;
        dx = next->x - cur->x;
        dy = next->y - cur->y;
        float dist2 = dx * dx + dy * dy;
        ++j;
        c2 = next + 1;
        if (!(cur->r > sqrtf(dist2))) break;
      } while (true);
      float r2 = next->r;
      float r1 = cur->r;
      float dist = sqrtf(dx * dx + dy * dy);
      float a = acosf(fabsf(r2 - r1) / dist);
      if (r1 < r2) a = 3.14159265f - a;
      if ((char)flag == 0) a = -a;
      float cs = cosf(a), sn = sinf(a);
      float ry = dx * sn + dy * cs;
      float rx = dx * cs - dy * sn;
      float inv = 1.0f / sqrtf(ry * ry + rx * rx + 1e-8f);
      rx = inv * rx;
      ry = inv * ry;
      SP::Vec2 q, q2;
      q.x = cur->x + rx * r1;
      q.y = cur->y + ry * r1;
      q2.x = next->x + rx * next->r;
      q2.y = next->y + ry * next->r;
      float ex = pt.x - cur->x, ey = pt.y - cur->y;
      float inv2 = 1.0f / sqrtf(ex * ex + ey * ey + 1e-8f);
      float nx = inv2 * ex, ny = inv2 * ey;
      SP::Vec2 cc;
      cc.x = cur->x;
      cc.y = cur->y;
      char c = CrossSideCcw(&cc.x, &pt.x, &q.x);
      if ((char)flag == 0) c = (c == 0);
      if (c) {
        float a2 = acosf(nx * rx + ny * ry);
        if ((char)flag == 0) a2 = -a2;
        SP::Vec2 c3;
        c3.x = cur->x;
        c3.y = cur->y;
        out->Arc(&c3, cur->r, &pt, a2);
      } else {
        q.x = pt.x;
        q.y = pt.y;
      }
      float bx = q2.x - q.x, by = q2.y - q.y;
      float best = sqrtf(bx * bx + by * by);
      SP::Vec2 bp = q2;
      for (uint32_t k = 0; k < (uint32_t)(v->end - v->begin); ++k) {
        if (k != cur->id) {
          SP::Circle* o = v->begin + k;
          SP::Vector3_s00b43d50 oc;
          oc.x = o->x;
          oc.y = o->y;
          oc.z = o->r;
          float res[4];
          if (FUN_005d5630(q, q2, oc, res) == 2) {
            float vx = res[0] - q.x, vy = res[1] - q.y;
            if (vy * by + vx * bx > -1.5258789e-05f) {
              float l = sqrtf(vx * vx + vy * vy);
              if (l > 1.5258789e-05f && best > l) {
                bp.x = res[0];
                bp.y = res[1];
                best = l;
                next = o;
              }
            }
            vx = res[2] - q.x;
            vy = res[3] - q.y;
            if (vy * by + vx * bx > -1.5258789e-05f) {
              float l = sqrtf(vx * vx + vy * vy);
              if (l > 1.5258789e-05f && best > l) {
                bp.x = res[2];
                bp.y = res[3];
                best = l;
                next = o;
              }
            }
          }
        }
      }
      out->Join(&q, &bp);
      pt = bp;
    } else {
      // kind other than 0/1/2: nothing emitted, fall through to the loop guard
    }
    if ((int)(out->end - out->begin) > (int)(v->end - v->begin) * 4) return 0;
    cur = next;
    id = cur->id;
    ang = cur->FindHit(&pt, flag, &hit);
    kind = hit->kind;
  }
}

// SP::ClosestPointOnLine with the address of its return value spelled out, which is how it is called.
typedef void (*ClosestPointInto)(SP::Vec2* out, const SP::Vec2* point, const SP::Vec2* lineStart, const SP::Vec2* lineEnd);

// The points of the search below, with the arithmetic it needs.
struct SpinePoint2 : SP::Vec2 {
  SpinePoint2() {}
  SpinePoint2(float px, float py) { x = px; y = py; }
  SpinePoint2(const SpinePoint2& other) { x = other.x; y = other.y; }
  SpinePoint2& operator=(const SpinePoint2& other) { x = other.x; y = other.y; return *this; }
};
struct SpinePoint3 {
  float x, y, z;
  SpinePoint3() {}
  SpinePoint3(const SpinePoint3& other) : x(other.x), y(other.y), z(other.z) {}
};
inline SpinePoint2 operator-(const SpinePoint2& a, const SpinePoint2& b) { return SpinePoint2(a.x - b.x, a.y - b.y); }
inline float LengthOf(const SpinePoint2& v) { return sqrtf(v.x * v.x + v.y * v.y); }
// The same length with the first square named, which fixes the order of the sum.
inline float LengthOfOrdered(const SpinePoint2& v) { const float xx = v.x * v.x; return sqrtf(xx + v.y * v.y); }
inline bool HasNodeFlag(uint32_t flags, int bit) { return (flags >> bit) & 1; }

// @ 0x005cf110
// Finds where a node lies between the two outline curves: x is the curve parameter whose cross line passes through the
// node, y the position on that line. A coarse scan picks the start, a bisection refines it.
SP::Vec2* SP::SpineHandle::NearestParam(Vec2* res, SpineNode* o)
{
  if (!c1 || !c2)
    return res;
  SpinePoint3 position(*(const SpinePoint3*)&o->pad0[0x12]);
  if (HasNodeFlag(o->flags, 7)) {
    SpinePoint3 center;
    position = *(const SpinePoint3*)SP::EditorUtils::GetSkinCenterFromVertebra(&center, o);
  }
  const SpinePoint2 point(position.y, position.z);

  float bestT = 0.0f, bestDistance = 1e6f;
  for (float t = 0.05f; t < 0.99f; t += 0.05f) {
    SpinePoint2 a, b, nearest;
    c1->Eval(&a, t);
    c2->Eval(&b, t);
    ((ClosestPointInto)SP::ClosestPointOnLine)(&nearest, &point, &a, &b);
    const float distance = LengthOf(nearest - point);
    if (distance < bestDistance) {
      bestDistance = distance;
      bestT = t;
    }
  }

  float lo, hi;
  {
    const float below = bestT - 0.15f, first = 0.0f;
    lo = MaxRef(below, first);
  }
  {
    const float above = bestT + 0.15f, last = 1.0f;
    hi = MinRef(above, last);
  }
  float mid = (hi + lo) * 0.5f;
  SpinePoint2 result;
  {
    SpinePoint2 a, b, nearest;
    for (;;) {
      c1->Eval(&a, mid);
      c2->Eval(&b, mid);
      ((ClosestPointInto)SP::ClosestPointOnLine)(&nearest, &point, &a, &b);
      if (LengthOf(nearest - point) <= 0.001f) {
        result.y = LengthOf(a - nearest) / LengthOf(a - b);
        break;
      }
      if (CrossSideCcw((float*)&point.x, &b.x, &a.x))
        lo = mid;
      else
        hi = mid;
      if (hi - lo < 1e-5f) {
        result.y = LengthOf(a - nearest) / LengthOfOrdered(a - b);
        break;
      }
      mid = (hi + lo) * 0.5f;
    }
  }
  res->x = (hi + lo) * 0.5f;
  res->y = result.y;
  return res;
}

inline SpinePoint2 operator-(const SpinePoint2& v) { return SpinePoint2(-v.x, -v.y); }
inline SpinePoint2 operator+(const SpinePoint2& a, const SpinePoint2& b) { return SpinePoint2(a.x + b.x, a.y + b.y); }
inline SpinePoint2 operator*(const SpinePoint2& v, float scale) { return SpinePoint2(v.x * scale, v.y * scale); }
inline Vector3_s00b43d50 operator-(const Vector3_s00b43d50& a, const Vector3_s00b43d50& b)
{
  return Vector3_s00b43d50(a.x - b.x, a.y - b.y, a.z - b.z);
}

inline SP::cSPEditorBlock_s004a_5970* AsBlock(SP::SpineNode* node) { return (SP::cSPEditorBlock_s004a_5970*)node; }

inline SP::KeyHolder* HolderOf(const SP::Block* block) { return block->holder; }

// @ 0x005cf4f0
// Pushes a block out of the body: t picks the cross line between the two outline curves, s the position on that line,
// and the skin radius there gives how far out the surface lies.
void SP::SpineHandle::Extrude(Block* blk, float t, float s, int a4)
{
  SpinePoint2 a, b;
  ((PathCurve*)c1)->Walk(&a.x, t);
  ((PathCurve*)c2)->Walk(&b.x, t);
  SpinePoint2 across = b - a;
  const SpinePoint2 point = across * s + a;
  const SpinePoint2 middle = across * 0.5f + a;
  if (s < 0.5f) {
    across = -across;
  }
  const float distance = LengthOf(across * fabsf(s - 0.5f));
  float radius = LengthOf(across * 0.5f);
  Vector3_s00b43d50 center;
  if (n1->param > t) {
    center = (const Vector3_s00b43d50&)SP::EditorUtils::GetSkinTip(AsBlock(n1));
    radius = SP::EditorUtils::GetExactSkinRadius(AsBlock(n1));
  } else if (t > n2->param) {
    center = (const Vector3_s00b43d50&)SP::EditorUtils::GetSkinTip(AsBlock(n2));
    radius = SP::EditorUtils::GetExactSkinRadius(AsBlock(n2));
  } else {
    center.x = 0.0f;
    center.y = middle.x;
    center.z = middle.y;
  }
  float height;
  if (distance >= radius - 1.5258789e-05f)
    height = 0.0f;
  else
    height = sqrtf(radius * radius - distance * distance);
  const float side = (float)((SP::cSPEditorBlock*)blk)->GetSymmetrySign() * height;
  const bool flag = HolderOf(blk)->key != 0xdfad9f51;
  ::FUN_49d6b0((::TransformSource*)blk, center, Vector3_s00b43d50(side, point.x, point.y) - center,
               (::cSPEditorSkinManager_s0049_cfd0*)a4, flag, FLT_MAX);
}

// @ 0x005cf7a0
extern "C" SP::E20Iter CopyE20(SP::E20Iter first, SP::E20Iter last, SP::E20Iter dest) throw(...)
{
  SP::E20Iter currentDest(dest);
  for (; first != last; ++first, ++currentDest)
    if (&*currentDest) new ((void*)&*currentDest) SP::E20(*first);
  return currentDest;
}

// Reads the tuning that is fixed once the spine exists. The hinge limits are given in degrees.
// @ 0x005cf830
void SP::cSPEditorSpine::LoadStaticTuning()
{
  mSpineHavokMetricsEnabled = kSpineHavokMetricsEnabled;
  mSpineHavokWorldNumSolverIters = 8;
  mSpineHavokWorldSimType = 4;
  mSpineHavokWorldSolverTau = 0.9f;
  mSpineHavokWorldSolverDamp = 1.1f;
  mSpineUseFewerAxialConstraints = false;
  mSpineFrictionConstant = 0.2f;
  mSpineVertebraAllowedPenetrationDepth = 0.01f;
  mSpineVertebraMaxMassProportion = 10.0f;
  mSpineVertebraInertiaScale = 10.0f;
  mSpineVertebraHavokPaddingFactor = 3.0f;
  mSpineMinCollisionDeadZoneDistance = kSpineMinCollisionDeadZoneDistanceID;
  mSpineChainTau = 0.5f;
  mSpineChainDamping = 1.1f;
  mSpineHingeAngularLimitsTauFactor = 0.5f;
  mSpineHingeMinAngleLimit = kSpineHingeMinAngleLimit;
  mSpineHingeMaxAngleLimit = kSpineHingeMaxAngleLimit;
  mSpineHingeMinFlexFactor = 0.3f;
  mSpineHingeMaxFlexFactor = 1.0f;
  mSpineVertebraeScaleOfLeastFlexibility = 1.1f;

  {
    EA::AutoRefCount<cPropertyList> tuning;
    if (PropertyManager()->GetPropertyList(kEditorSpineTuningID, g_spinePropertyListOwner, tuning.AsPPTypeParam())) {
      ReadProperty(tuning.get(), kSpineHavokMetricsEnabledID, mSpineHavokMetricsEnabled);
      ReadProperty(tuning.get(), kSpineHavokWorldNumSolverItersID, mSpineHavokWorldNumSolverIters);
      ReadProperty(tuning.get(), kSpineHavokWorldSimTypeID, mSpineHavokWorldSimType);
      ReadProperty(tuning.get(), kSpineHavokWorldSolverTauID, mSpineHavokWorldSolverTau);
      ReadProperty(tuning.get(), kSpineHavokWorldSolverDampID, mSpineHavokWorldSolverDamp);
      ReadProperty(tuning.get(), kSpineUseFewerAxialConstraintsID, mSpineUseFewerAxialConstraints);
      ReadProperty(tuning.get(), kSpineFrictionConstantID, mSpineFrictionConstant);
      ReadProperty(tuning.get(), kSpineVertebraAllowedPenetrationDepthID, mSpineVertebraAllowedPenetrationDepth);
      ReadProperty(tuning.get(), kSpineVertebraMaxMassProportionID, mSpineVertebraMaxMassProportion);
      ReadProperty(tuning.get(), kSpineVertebraInertiaScaleID, mSpineVertebraInertiaScale);
      ReadProperty(tuning.get(), kSpineVertebraHavokPaddingFactorID, mSpineVertebraHavokPaddingFactor);
      ReadProperty(tuning.get(), kSpineMinCollisionDeadZoneDistanceID, mSpineMinCollisionDeadZoneDistance);
      ReadProperty(tuning.get(), kSpineChainTauID, mSpineChainTau);
      ReadProperty(tuning.get(), kSpineChainDampingID, mSpineChainDamping);
      ReadProperty(tuning.get(), kSpineHingeAngularLimitsTauFactorID, mSpineHingeAngularLimitsTauFactor);
      ReadProperty(tuning.get(), kSpineHingeMinAngleLimitID, mSpineHingeMinAngleLimit);
      mSpineHingeMinAngleLimit *= kRadiansPerDegree;
      ReadProperty(tuning.get(), kSpineHingeMaxAngleLimitID, mSpineHingeMaxAngleLimit);
      mSpineHingeMaxAngleLimit *= kRadiansPerDegree;
      ReadProperty(tuning.get(), kSpineHingeMinFlexFactorID, mSpineHingeMinFlexFactor);
      ReadProperty(tuning.get(), kSpineHingeMaxFlexFactorID, mSpineHingeMaxFlexFactor);
      ReadProperty(tuning.get(), kSpineVertebraeScaleOfLeastFlexibilityID, mSpineVertebraeScaleOfLeastFlexibility);
    }
  }
  LoadDynamicTuning();
}

// The operators of the RenderWare math library that this file inlines.
namespace rw { namespace math { namespace fpu {
__forceinline Vector3Value operator-(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
  return Vector3Value(a.x - b.x, a.y - b.y, a.z - b.z);
}
struct Matrix33Value : Matrix33Template<float, 0> {
  Matrix33Value() {}
};
__forceinline Vector3Value operator+(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
  return Vector3Value(a.x + b.x, a.y + b.y, a.z + b.z);
}
__forceinline Vector3Value Mult(const Vector3Template<float, 0>& v, const Matrix33Template<float, 0>& m)
{
  return Vector3Value(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x, v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                      v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}
__forceinline Matrix33Value Transpose(const Matrix33Template<float, 0>& m)
{
  Matrix33Value result;
  for (int i = 0; i < 3; ++i)
    for (int j = 0; j < 3; ++j)
      (&result.xAxis)[i][j] = (&m.xAxis)[j][i];
  return result;
}
__forceinline Matrix33Value Mult(Matrix33Value m, const Matrix33Template<float, 0>& b)
{
  Matrix33Value result;
  result.xAxis.x = m.xAxis.z * b.zAxis.x + m.xAxis.y * b.yAxis.x + m.xAxis.x * b.xAxis.x;
  result.xAxis.y = m.xAxis.z * b.zAxis.y + m.xAxis.y * b.yAxis.y + m.xAxis.x * b.xAxis.y;
  result.xAxis.z = m.xAxis.z * b.zAxis.z + m.xAxis.y * b.yAxis.z + m.xAxis.x * b.xAxis.z;
  result.yAxis.x = m.yAxis.z * b.zAxis.x + m.yAxis.y * b.yAxis.x + m.yAxis.x * b.xAxis.x;
  result.yAxis.y = m.yAxis.z * b.zAxis.y + m.yAxis.y * b.yAxis.y + m.yAxis.x * b.xAxis.y;
  result.yAxis.z = m.yAxis.z * b.zAxis.z + m.yAxis.y * b.yAxis.z + m.yAxis.x * b.xAxis.z;
  result.zAxis.x = m.zAxis.z * b.zAxis.x + m.zAxis.y * b.yAxis.x + m.zAxis.x * b.xAxis.x;
  result.zAxis.y = m.zAxis.z * b.zAxis.y + m.zAxis.y * b.yAxis.y + m.zAxis.x * b.xAxis.y;
  result.zAxis.z = m.zAxis.z * b.zAxis.z + m.zAxis.y * b.yAxis.z + m.zAxis.x * b.xAxis.z;
  return result;
}
} } }
typedef rw::math::fpu::Matrix33Template<float, 0> RwMatrix33;
// cSPMatrix3 with the constructors its header only declares.
struct SpineMatrix3 : rw::math::fpu::Matrix33Value {
  SpineMatrix3() {}
  __forceinline SpineMatrix3(const rw::math::fpu::Matrix33Value& m) : rw::math::fpu::Matrix33Value(m) {}
};

// Moves a block and, below it, all its child blocks after the block they hang from was moved from oldRootPos to where
// it is now and turned by deltaRootRot. How a block follows depends on the mode: 0 keeps its offset from the root,
// 1 also moves it by the turn of the outermost block's offset, and 2 turns the offset and the block itself.
// @ 0x005cfde0
namespace SP {
void cSPEditorSpine::MoveVertebraChildBlocksRecursive(cSPEditorBlock* editorBlock, const cSPEditorBlock* editorRootBlock,
                                                      const cSPVector3& oldRootPos, const cSPVector3& deltaRootPos,
                                                      cSPMatrix3& deltaRootRot, cSPVector3& outermostOffset, int mode,
                                                      bool isOutermost)
{
  cSPEditorBlock_s004a_c610* block = (cSPEditorBlock_s004a_c610*)editorBlock;
  const cSPEditorBlock_s004a_c610* rootBlock = (const cSPEditorBlock_s004a_c610*)editorRootBlock;
  cSPVector3 offset(block->mPosition - oldRootPos);
  cSPVector3 blockOffset(offset);
  if (isOutermost)
    outermostOffset = blockOffset;

  switch (mode) {
    case 0:
      block->SetPosition(rootBlock->mPosition + offset, false);
      break;
    case 1:
      block->SetPosition(rootBlock->mPosition + Mult(outermostOffset, deltaRootRot) + offset - outermostOffset, false);
      break;
    case 2: {
      SpineMatrix3 orientation;
      orientation = Mult((rw::math::fpu::Matrix33Value&)block->mBaseOrientation, deltaRootRot);
      block->SetOrientation((cSPMatrix3&)orientation, false);
      block->SetPosition(rootBlock->mPosition + Mult(offset, deltaRootRot), false);
      break;
    }
  }

  int n = block->mChildBlockList.mpEnd - block->mChildBlockList.mpBegin;
  for (int i = 0; i < n; ++i) {
    cSPEditorBlock_s004a_c610* child = block->mChildBlockList.mpBegin[i].get();
    int childMode = mode;
    if (isOutermost && child->TestFlag(11))
      childMode = 0;
    MoveVertebraChildBlocksRecursive((cSPEditorBlock*)child, editorRootBlock, oldRootPos, deltaRootPos, deltaRootRot,
                                     outermostOffset, childMode, false);
  }
}
}  // namespace SP

// The members of a rigid body's motion that the spine uses.
class hkMotion_s005d_02d0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
  PV(18) PV(19) PV(20) PV(21)
  virtual void setLinearVelocity(const hkVector4& velocity);   // vtable +0x58
  virtual void setAngularVelocity(const hkVector4& velocity);  // vtable +0x5c
  char pad04[0x40 - 0x04];
  hkVector4 m_position;         // +0x40
  char pad50[0x80 - 0x50];
  hkVector4 m_rotation;         // +0x80 (a quaternion)
  char pad90[0xd0 - 0x90];
  hkVector4 m_linearVelocity;   // +0xd0
  hkVector4 m_angularVelocity;  // +0xe0
};
namespace SP { namespace EditorUtils { void GetMatrixFromHavokQuaternion(const hkVector4& quaternion, RwMatrix33& matrix); } }  // 0x004a9610
inline cSPVector3 GetBodyPosition(const hkRigidBody* body)
{
  const hkVector4& bodyPosition = ((const hkMotion_s005d_02d0*)body->m_motion)->m_position;
  hkAlignedVector4 position(bodyPosition.x, bodyPosition.y, bodyPosition.z, bodyPosition.w);
  return cSPVector3(position.x, position.y, position.z);
}
namespace eastl { rbtree_node_base* RBTreeIncrement(const rbtree_node_base* node); }  // 0x00921580

// Moves each vertebra block to where the simulation left its body, and its child blocks along with it. Symmetry is
// off meanwhile, so that no move is mirrored.
// @ 0x005d02d0
namespace SP {
void cSPEditorSpine::UpdateSpineBlocksFromPhysics()
{
  typedef cSPEditorBlock_s004a_c610 Block;
  Block* const& firstVertebra = (Block* const&)mFirstVertebra;
  bool usingSymmetry = false;
  if (firstVertebra && firstVertebra->mEditorModel) {
    usingSymmetry = firstVertebra->mEditorModel->UsingSymmetry();
    firstVertebra->mEditorModel->ToggleSymmetry(false);
  }

  typedef eastl::rbtree_node<eastl::pair<cSPEditorBlock* const, cSPEditorVertebraInfo> > Node;
  for (Node* iter = (Node*)mVertebrae.mAnchor.mpNodeLeft; iter != (Node*)&mVertebrae.mAnchor; iter = (Node*)eastl::RBTreeIncrement(iter)) {
    Block* vertebraBlock = (Block*)iter->mValue.first;
    SpineMatrix3 newVertebraRot;
    cSPVector3 oldVertebraPos(vertebraBlock->mPosition);
    rw::math::fpu::Matrix33Value oldVertebraRot;
    cSPVector3 xAxis(vertebraBlock->mBaseOrientation.xAxis);
    oldVertebraRot.xAxis = xAxis;
    cSPVector3 yAxis(vertebraBlock->mBaseOrientation.yAxis);
    oldVertebraRot.yAxis = yAxis;
    cSPVector3 zAxis(vertebraBlock->mBaseOrientation.zAxis);
    oldVertebraRot.zAxis = zAxis;

    cSPVector3 newVertebraPos(GetBodyPosition(iter->mValue.second.mpRigidBody));
    EditorUtils::GetMatrixFromHavokQuaternion(((hkMotion_s005d_02d0*)iter->mValue.second.mpRigidBody->m_motion)->m_rotation, newVertebraRot);
    cSPVector3 deltaVertebraPos(newVertebraPos - oldVertebraPos);
    SpineMatrix3 deltaVertebraRot(Mult(Transpose(oldVertebraRot), newVertebraRot));
    vertebraBlock->SetPosition(newVertebraPos, true);
    vertebraBlock->SetOrientation((cSPMatrix3&)newVertebraRot, true);

    int numChildren = vertebraBlock->mChildBlockList.mpEnd - vertebraBlock->mChildBlockList.mpBegin;
    for (int i = 0; i < numChildren; ++i) {
      Block* child = vertebraBlock->mChildBlockList.mpBegin[i].get();
      if (!child->TestFlag(7)) {
        cSPVector3 childOffset(0.0f, 0.0f, 0.0f);
        MoveVertebraChildBlocksRecursive((cSPEditorBlock*)child, (cSPEditorBlock*)vertebraBlock, oldVertebraPos,
                                         deltaVertebraPos, (cSPMatrix3&)deltaVertebraRot, childOffset,
                                         child->TestFlag(11) ? 1 : 2, true);
      }
    }
  }

  if (firstVertebra && firstVertebra->mEditorModel)
    firstVertebra->mEditorModel->ToggleSymmetry(usingSymmetry);
}
}  // namespace SP

class hkRigidBody_s00ae_f610 : public hkRigidBody {
 public:
  void activate();                                                         // 0x01088ae0 (hkEntity)
  void setMotionType(hkRigidMotion::MotionType newState, hkEntityActivation_s0108_69e0 preferredActivationState,
                     hkUpdateCollisionFilterOnEntityMode_s0108_69e0 collisionFilterUpdateMode);   // 0x01087520
  void setTransform(const hkTransform& transform);                         // 0x01087890
  hkMotion_s005d_02d0* GetMotion() const { return (hkMotion_s005d_02d0*)m_motion; }
  void setLinearVelocity(const hkVector4& velocity)
  {
    activate();
    GetMotion()->setLinearVelocity(velocity);
  }
  void setAngularVelocity(const hkVector4& velocity)
  {
    activate();
    GetMotion()->setAngularVelocity(velocity);
  }
};
class hkWorld_s00ae_f610 {
 public:
  int stepDeltaTime(float seconds);  // 0x01082a90
  hkRigidBody_s00ae_f610* addEntity(hkRigidBody_s00ae_f610* entity, hkEntityActivation activation);
  hkPhantom_s0108_2350* addPhantom(hkPhantom_s0108_2350* phantom);
  void removeAction(hkAction_s0108_69e0* action);
  void updateCollisionFilterOnWorld(hkUpdateCollisionFilterOnWorldMode_s0108_69e0 updateMode,
                                    hkUpdateCollectionFilterMode_s0108_69e0 updateShapeCollections);
};
struct D_00489ae0 {
public:
    void FUN_00489ae0();
};
inline float SPB::HkMotion::getMass()
{
  return reinterpret_cast<const hkRigidMotion_s0108_7b00*>(this)->getMass();
}

inline float hkMotion_s005d_27e0::getMass()
{
  return reinterpret_cast<const hkRigidMotion_s0108_7b00*>(this)->getMass();
}

inline float SP::hkRigidMotion::getMass() const
{
  return reinterpret_cast<const hkRigidMotion_s0108_7b00*>(this)->getMass();
}

inline float hkRigidMotion_s005d_36e0::getMass() const
{
  return reinterpret_cast<const hkRigidMotion_s0108_7b00*>(this)->getMass();
}

inline hkRigidBody_s005c_cc90* hkWorld_s005c_cc90::addEntity(hkRigidBody_s005c_cc90* e, int activation)
{
  return reinterpret_cast<hkRigidBody_s005c_cc90*>(reinterpret_cast<hkWorld_s00ae_f610*>(this)->addEntity(reinterpret_cast<hkRigidBody_s00ae_f610*>(e), static_cast<hkEntityActivation>(activation)));
}

inline hkEntity_s005c_dd00* hkWorld_s005c_dd00::addEntity(hkEntity_s005c_dd00* e, int activation)
{
  return reinterpret_cast<hkEntity_s005c_dd00*>(reinterpret_cast<hkWorld_s00ae_f610*>(this)->addEntity(reinterpret_cast<hkRigidBody_s00ae_f610*>(e), static_cast<hkEntityActivation>(activation)));
}

inline hkRigidBody_s005d_36e0* hkWorld_s010a07c0::addEntity(hkRigidBody_s005d_36e0* e, int activation)
{
  return reinterpret_cast<hkRigidBody_s005d_36e0*>(reinterpret_cast<hkWorld_s00ae_f610*>(this)->addEntity(reinterpret_cast<hkRigidBody_s00ae_f610*>(e), static_cast<hkEntityActivation>(activation)));
}

inline void HkWorld::removeAction(HkRef* a)
{
  reinterpret_cast<hkWorld_s00ae_f610*>(this)->removeAction(reinterpret_cast<hkAction_s0108_69e0*>(a));
}

inline void hkWorld_s010a07c0::removeAction(hkAction_s0108_69e0* a)
{
  reinterpret_cast<hkWorld_s00ae_f610*>(this)->removeAction(a);
}

inline void HkWorld::addPhantom(HkRef* p)
{
  reinterpret_cast<hkWorld_s00ae_f610*>(this)->addPhantom(reinterpret_cast<hkPhantom_s0108_2350*>(p));
}

inline void HkWorld::removePhantom(HkRef* p)
{
  reinterpret_cast<hkWorld_s0108_3400*>(this)->removePhantom(p);
}

inline void SP::hkWorld::updateCollisionFilterOnWorld(int a, int b)
{
  reinterpret_cast<hkWorld_s00ae_f610*>(this)->updateCollisionFilterOnWorld(static_cast<hkUpdateCollisionFilterOnWorldMode_s0108_69e0>(a),
      static_cast<hkUpdateCollectionFilterMode_s0108_69e0>(b));
}

inline void hkRigidBody_s005d_36e0::setMotionType(int type, int a, int b)
{
  reinterpret_cast<hkRigidBody_s00ae_f610*>(this)->setMotionType(static_cast<hkRigidMotion::MotionType>(type), static_cast<hkEntityActivation_s0108_69e0>(a),
      static_cast<hkUpdateCollisionFilterOnEntityMode_s0108_69e0>(b));
}

inline void hkRigidBody_s005c_cc90::setTransform(const hkTransform& transform)
{
  reinterpret_cast<hkRigidBody_s00ae_f610*>(this)->setTransform(transform);
}

inline void hkRigidBody_s00ae_f610::activate()
{
  reinterpret_cast<hkEntity_s0108_8960*>(this)->activate();
}

inline void SetIdentity(hkTransform& transform)
{
  SetIdentity(transform.m_rotation);
  SetAllZero(transform.m_translation);
}
const float kSpineStepSeconds = 1.0f / 60.0f;
const float kSpineMaxLapseSeconds = 1.0f / 30.0f;
inline void AssignVector(hkVector4& to, const hkVector4& from)
{
  to.x = from.x;
  to.y = from.y;
  to.z = from.z;
  to.w = from.w;
}
// Gives a unit vector the speed that velocityLen is cut down to: it approaches kVelocityLimit but never passes it.
inline void ApplyLimitedSpeed(hkVector4& direction, float velocityLen)
{
  const float kVelocityLimit = 1.5f;
  direction.mul4((1.0f - expf(-velocityLen / kVelocityLimit)) * kVelocityLimit);
}

// Steps the spine's physics world. While the spine is simulated, the blocks and limbs follow the bodies; otherwise
// the bodies are stopped and put back where the blocks are.
// @ 0x005d07f0
namespace SP {
void cSPEditorSpine::Update(unsigned int msecs, cSPEditorModel* model)
{
  typedef eastl::rbtree_node<eastl::pair<cSPEditorBlock* const, cSPEditorVertebraInfo> > Node;
  LoadDynamicTuning();
  mLapseTime += msecs * 0.001f;
  if (mLapseTime > kSpineMaxLapseSeconds)
    mLapseTime = kSpineMaxLapseSeconds;
  while (mLapseTime >= kSpineStepSeconds) {
    ((hkWorld_s00ae_f610*)mpHavokWorld)->stepDeltaTime(kSpineStepSeconds);
    mLapseTime -= kSpineStepSeconds;
  }

  if (!mSimulatingSpine) {
    Node* listEnd = (Node*)&mVertebrae.mAnchor;
    for (Node* iter = (Node*)mVertebrae.mAnchor.mpNodeLeft; iter != listEnd; iter = (Node*)eastl::RBTreeIncrement(iter)) {
      hkAlignedVector4 zero;
      zero.setZero4();
      ((hkRigidBody_s00ae_f610*)iter->mValue.second.mpRigidBody)->setLinearVelocity(zero);
      ((hkRigidBody_s00ae_f610*)iter->mValue.second.mpRigidBody)->setAngularVelocity(zero);
      ((hkRigidBody_s00ae_f610*)iter->mValue.second.mpRigidBody)->setMotionType(static_cast<::hkRigidMotion::MotionType>(hkMotion::MOTION_KEYFRAMED), HK_ENTITY_DO_ACTIVATE,
          HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
    }
    for (Node* iter = (Node*)mVertebrae.mAnchor.mpNodeLeft; iter != listEnd; iter = (Node*)eastl::RBTreeIncrement(iter)) {
      cSPEditorBlock_s004a_c610* block = (cSPEditorBlock_s004a_c610*)iter->mValue.first;
      __declspec(align(16)) hkTransform havokTransform;
      SetIdentity(havokTransform);
      cSPVector3 position(block->mPosition);
      havokTransform.m_translation.set(position.x, position.y, position.z, 0.0f);
      GetHavokRotationFromMatrix(&block->mOrientation, &havokTransform);
      AlignRotationAlongAxis(havokTransform.m_rotation, 0);
      ((hkRigidBody_s00ae_f610*)iter->mValue.second.mpRigidBody)->setTransform(havokTransform);
    }
    return;
  }

  for (Node* iter = (Node*)mVertebrae.mAnchor.mpNodeLeft; iter != (Node*)&mVertebrae.mAnchor; iter = (Node*)eastl::RBTreeIncrement(iter)) {
    hkRigidBody_s00ae_f610* body = (hkRigidBody_s00ae_f610*)iter->mValue.second.mpRigidBody;
    hkAlignedVector4 velocity;
    AssignVector(velocity, body->GetMotion()->m_linearVelocity);
    float velocitySqLen = velocity.lengthSquared3();
    if (velocitySqLen > 0.0001f) {
      float velocityLen = sqrtf(velocitySqLen);
      float inverseLen = 1.0f / velocityLen;
      velocity.mul4(inverseLen);
      ApplyLimitedSpeed(velocity, velocityLen);
      body->setLinearVelocity(velocity);
    }
    AssignVector(velocity, body->GetMotion()->m_angularVelocity);
    velocitySqLen = velocity.lengthSquared3();
    if (velocitySqLen > 0.0001f) {
      float velocityLen = sqrtf(velocitySqLen);
      velocity.mul4(1.0f / velocityLen);
      ApplyLimitedSpeed(velocity, velocityLen);
      body->setAngularVelocity(velocity);
    }
  }

  UpdateSpineBlocksFromPhysics();
  bool usingSymmetry = model->UsingSymmetry();
  model->ToggleSymmetry(false);
  int numLimbs = mLimbCache.size();
  for (int i = 0; i < numLimbs; ++i) {
    ((SP::cSPEditorLimbStructure_s0048_8600*)mLimbCache[i])->Refresh(true);
((D_00489ae0*)((D_00489ae0*)mLimbCache[i]))->FUN_00489ae0();
  }
  model->ToggleSymmetry(usingSymmetry);
  if (mFirstSpineHandle.mpObject && mLastSpineHandle.mpObject) {
    mFirstSpineHandle.mpObject->PlaceHandle();
    mLastSpineHandle.mpObject->PlaceHandle();
  }
}
}  // namespace SP

// @ 0x005d0ce0
namespace SP {
cSPEditorBlock* cSPEditorSpine::GetFirstLeg()
{
  LimbVector limbs;
  ::GetAllLimbs((cSPEditorBlock_s0049_fbd0*)mFirstVertebra.get(), (::LimbVec<cSPEditorBlock_s0049_fbd0*>*)&limbs, true);
  Leg* best = 0;
  for (unsigned int i = 0; i < limbs.size(); ++i) {
    Leg* leg = limbs[i];
    if (::GetFirstFootBlock((SP::EditorBlock *)leg) != 0) {
      if (best == 0 || leg->mFieldDC0 < best->mFieldDC0)
        best = leg;
    }
  }
  return (cSPEditorBlock*)best;
}
}  // namespace SP

// @ 0x005d0d90
namespace SP {
cSPEditorBlock* cSPEditorSpine::GetLastLeg()
{
  LimbVector limbs;
  ::GetAllLimbs((cSPEditorBlock_s0049_fbd0*)mFirstVertebra.get(), (::LimbVec<cSPEditorBlock_s0049_fbd0*>*)&limbs, true);
  Leg* best = 0;
  for (unsigned int i = 0; i < limbs.size(); ++i) {
    Leg* leg = limbs[i];
    if (::GetFirstFootBlock((SP::EditorBlock *)leg) != 0) {
      if (best == 0 || leg->mFieldDC0 > best->mFieldDC0)
        best = leg;
    }
  }
  return (cSPEditorBlock*)best;
}
}  // namespace SP

namespace SP {
extern float g_1485720;   // 0x01485720
float g_1471064 = 0.5f;   // 0x01471064 (0.5f)
extern float g_1485378;   // 0x01485378
float g_15180c0 = 15.0f;   // 0x015180c0
float g_15180d0 = 0.037222218f;   // 0x015180d0 vertebra half width
float g_15ba104 = 0.05f;   // 0x015ba104
float g_13f893c = 0.01f;   // 0x013f893c
static void* g_15180ac = (void*)0x40626000;   // 0x015180ac (3.537109375f; file-local, so cl hoists its load as retail does)
extern char g_13f89a4[];  // 0x013f89a4
class cHavokMemory {
 public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void* Allocate(int size, int type);   // +0x10
};
} struct HKWorldCinfo {
  HKWorldCinfo();                  // 0x010880e0
  void setBroadPhaseWorldSize(float);   // 0x010881d0
  char data[0xa0];
}; namespace SP { using ::HKWorldCinfo;
typedef __declspec(align(16)) HKWorldCinfo hkWorldCinfoSpineAligned;
struct hkReferencedSpine {
  virtual void Delete(int flags);
  unsigned short mMemSize;     // +4
  short mRefCount;             // +6
  void Release()
  {
    if (mMemSize != 0 && --mRefCount == 0)
      Delete(1);
  }
};
struct hkBoolSpine {
  char m_bool;
  hkBoolSpine(bool b) { m_bool = (char)b; }
};
struct hkWorldSpine : hkReferencedSpine {
  hkWorldSpine(void* cinfo, int size);                        // 0x010840e0
  void setCollisionFilter(void* filter, hkBoolSpine runUpdate, int b, int c); // 0x01086f80
  void* addEntity(void* body, int activation);                // 0x01082ee0
};
struct hkBoxShapeSpine : hkReferencedSpine {
  hkBoxShapeSpine(const float* halfExtents, float radius);    // 0x010c05d0
};
struct hkRigidBodySpine : hkReferencedSpine {
  hkRigidBodySpine(const void* cinfo);                        // 0x010878b0
};
struct SPSpineCollisionFilter : hkReferencedSpine {
  SPSpineCollisionFilter();                                   // 0x005effe0
  void disableCollisionsUsingBitfield(unsigned int a, unsigned int b);          // 0x005effa0
  void enableCollisionsBetween(int a, int b);                 // 0x005eff70
};
extern "C" void* FUN_006abeb0(int size) throw(...);             // 0x006abeb0 (cdecl)

// @ 0x005d0ea0
cSpine76* cSpine76::Construct()
{
  char* base = (char*)this;
  *(volatile int*)(base + 0x04) = 0;
  *(char* volatile*)(base + 0x08) = vtbl_cILayer;
  *(volatile float*)(base + 0x40) = 1.0f;
  *(float*)(base + 0x44) = 1.0f;
  *(float*)(base + 0xc8) = 0.0f;
  float halfWidth = g_15180d0;
  *(char**)(base) = vtbl_13f89d4;
  *(char**)(base + 0x08) = vtbl_13f89c4;
  *(int*)(base + 0x14) = 0;
  *(int*)(base + 0x1c) = 0;
  *(char*)(base + 0x30) = 0;
  *(int*)(base + 0x38) = 0;
  *(int*)(base + 0x3c) = 0;
  *(char*)(base + 0xc5) = 0;
  *(volatile int*)(base + 0xd4) = 0;
  *(volatile int*)(base + 0xd8) = 0;
  *(int*)(base + 0xdc) = 0;
  *(int*)(base + 0xd8) = 0;
  *(char*)(base + 0xdc) = 0;
  *(int*)(base + 0xe0) = 0;
  *(char* volatile*)(base + 0xd0) = base + 0xd0;
  *(char**)(base + 0xd4) = base + 0xd0;
  *(int*)(base + 0xe8) = 0;
  *(int*)(base + 0xec) = 0;
  *(int*)(base + 0xf4) = 0;
  *(int*)(base + 0xf8) = 0;
  *(int*)(base + 0xfc) = 0;
  *(int*)(base + 0x100) = 0;
  *(int*)(base + 0x104) = 0;
  *(int*)(base + 0x108) = 0;
  *(int*)(base + 0x10c) = 0;
  *(int*)(base + 0x110) = 0;
  *(float*)(base + 0x11c) = halfWidth;
  *(int*)(base + 0x120) = 0;
  *(int*)(base + 0x124) = 0;
  *(float*)(base + 0x0c) = g_hkContactLinearErrorRecoveryVelocity;
  *(float*)(base + 0x10) = g_hkContactExponentialErrorRecoveryVelocity;

  LoadStaticTuning();

  hkWorldCinfoSpineAligned worldInfo;
  float broadPhaseSize = g_15180c0;
  *(float*)(worldInfo.data + 0x10) = 0.0f;
  *(float*)(worldInfo.data + 0x14) = 0.0f;
  *(float*)(worldInfo.data + 0x18) = 0.0f;
  *(float*)(worldInfo.data + 0x1c) = 0.0f;
  worldInfo.setBroadPhaseWorldSize(broadPhaseSize);
  int b54 = *(int*)(base + 0x54);
  *(float*)(worldInfo.data + 0x6c) = *(float*)(base + 0x58);
  *(char*)(worldInfo.data + 0x95) = (char)b54;
  *(float*)(worldInfo.data + 0x70) = *(float*)(base + 0x5c);
  *(int*)(worldInfo.data + 0x74) = *(int*)(base + 0x50);
  *(char*)(worldInfo.data + 0x68) = 2;
  *(float*)(worldInfo.data + 0x50) = 0.01f;

  void* worldMemory = ((cHavokMemory*)hkMemory::s_instance)->Allocate(0x2f0, 0x2c);
  ((hkReferencedSpine*)worldMemory)->mMemSize = 0x2f0;
  hkWorldSpine* world = new (worldMemory) hkWorldSpine(&worldInfo, 0x765c);
  *(hkWorldSpine**)(base + 0x14) = world;
  void* disp = *(void**)((char*)world + 0x80);
  FUN_010c25a0(disp);

  void* filterMemory = ((cHavokMemory*)hkMemory::s_instance)->Allocate(0x9c, 0x24);
  ((hkReferencedSpine*)filterMemory)->mMemSize = 0x9c;
  SPSpineCollisionFilter* filter = new (filterMemory) SPSpineCollisionFilter();
  (*(hkWorldSpine**)(base + 0x14))->setCollisionFilter(filter, 1, 0, 1);
  *(int*)((char*)filter + 0x18) += 1;
  *(int*)(base + 0x34) = *(int*)((char*)filter + 0x18);
  filter->disableCollisionsUsingBitfield(-2, -2);
  filter->enableCollisionsBetween(1, 2);
  filter->Release();

  void* wrapper = FUN_006abeb0(8);
  if (wrapper) {
    *(char**)wrapper = g_13f89a4;
    *(int*)((char*)wrapper + 4) = 0;
  } else
    wrapper = 0;
  *(void**)(base + 0x18) = wrapper;

  ::hkRigidBodyCinfo bodyInfo;
  float e = g_15180c0;
  float extent = e * 0.01f;
  float extentW = e * 0.0f;
  float halfExtents[4];
  halfExtents[0] = extent;
  halfExtents[1] = extent;
  halfExtents[2] = extent;
  halfExtents[3] = extentW;
  void* boxMemory = ((cHavokMemory*)hkMemory::s_instance)->Allocate(0x20, 0x24);
  ((hkReferencedSpine*)boxMemory)->mMemSize = 0x20;
  hkBoxShapeSpine* box = new (boxMemory) hkBoxShapeSpine(halfExtents, g_15ba104);
  bodyInfo.m_shape = (::hkConvexShape*)box;
  bodyInfo.m_motionType = 6;
  bodyInfo.m_position.x = 0.0f;
  bodyInfo.m_position.y = 0.0f;
  bodyInfo.m_position.z = 0.0f;
  bodyInfo.m_position.w = 0.0f;
  bodyInfo.m_restitution = 0.0f;

  void* bodyMemory = ((cHavokMemory*)hkMemory::s_instance)->Allocate(0xd0, 0x2a);
  ((hkReferencedSpine*)bodyMemory)->mMemSize = 0xd0;
  hkRigidBodySpine* body = new (bodyMemory) hkRigidBodySpine(&bodyInfo);
  *(hkRigidBodySpine**)(base + 0x1c) = body;
  box->Release();
  *(int*)((char*)(*(hkRigidBodySpine**)(base + 0x1c)) + 0x38) = 3;
  (*(hkWorldSpine**)(base + 0x14))->addEntity(*(hkRigidBodySpine**)(base + 0x1c), 1);

  *(int*)(base + 0x100) = 0;
  *(int*)(base + 0xfc) = (int)0xd05c53a3;
  *(void**)(base + 0x104) = g_15180ac;
  return this;
}
}  // namespace SP


// @ 0x005d12c0 ??4E20Vector@SP@@QAEAAU01@ABU01@@Z
namespace SP {
E20Vector& E20Vector::operator=(const E20Vector& other)
{
  return VectorCopy::assign(*this, other, &E20Vector::AllocCopy, CopyE20Range, ConstructE20Range, ::operator delete[]);
}

}  // namespace SP

// @ 0x005d13f0
namespace SP {
extern "C" Elem24* CopyElem24(Elem24* first, Elem24* last, Elem24* dest) throw(...)
{
  if (first != last) {
    do {
      new ((void*)dest) Elem24(*first);
      ++first;
      ++dest;
    } while (first != last);
  }
  return dest;
}
}  // namespace SP

// @ 0x005d1450
namespace SP {
Elem24* RelocateElem24Backward(Elem24* first, Elem24* last, Elem24* dest)
{
  if (last != first) {
    do {
      --last;
      --dest;
      dest->mA = last->mA;
      dest->mPos = last->mPos;
      dest->mSub = last->mSub;
    } while (last != first);
  }
  return dest;
}
}  // namespace SP
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// @ 0x005d14a0
namespace SP {
__declspec(noinline) void cSpine76::DisableBody()
{
  int n = (int)(mLimbs.mpEnd - mLimbs.mpBegin);
  for (int i = 0; i < n; ++i) {
    ((cSPEditorLimbStructure_s0048_8600*)mLimbs.mpBegin[i])->Clear();
    cSPEditorLimbStructure_s0048_8600* limb = (cSPEditorLimbStructure_s0048_8600*)mLimbs.mpBegin[i];
    if (limb) {
      limb->~cSPEditorLimbStructure_s0048_8600();
      operator delete[](limb);
    }
    mLimbs.mpBegin[i] = 0;
  }
  void** s = mLimbs.mpEnd;
  void** d = mLimbs.mpBegin;
  memcpy(d, s, (unsigned)((char*)mLimbs.mpEnd - (char*)s));
  mLimbs.mpEnd -= (s - d);
}
}  // namespace SP

extern "C" unsigned char g_013eb430[];
struct C_005d14a0_s005d1530 { void FUN_005d14a0(); };
struct C_00630b30_s005d1530 { void FUN_00630b30(unsigned int, unsigned int); };
// @ 0x005d1530
namespace SP {
void cSpine76::EnableBody()
{
    int v_l20[5];
    int t1027;
    ((C_005d14a0_s005d1530*)this)->FUN_005d14a0();
    int t1009 = 0;
    (v_l20[0]) = t1009;
    (v_l20[1]) = t1009;
    (v_l20[2]) = t1009;
    ::GetAllLimbs((::cSPEditorBlock_s0049_fbd0*)(*(int*)&mFirstVertebra), (::LimbVec< ::cSPEditorBlock_s0049_fbd0*>*)&v_l20, t1009 != 0);
    int t1015 = (v_l20[0]);
    int t1017 = ((v_l20[1]) - t1015) >> 2;
    if (t1017 > t1009) {
        int t1019 = (int)this + 264;
        do {
            int t1020 = (int)operator new[](84, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
            if (t1020 != 0) {
                t1027 = ((int)(int)&((SP::cSPEditorLimbStructure_s0048_8600*)t1020)->SP::cSPEditorLimbStructure_s0048_8600::cSPEditorLimbStructure_s0048_8600());
            } else {
                t1027 = 0;
            }
            int t1029 = *(int*)((char*)(v_l20[0]) + t1009*4);
            int v_l24 = t1027;
            ((SP::cSPEditorLimbStructure_s0048_8600*)t1027)->BuildLimb((SP::cSPEditorBlock_s0048_8600 *)t1029, false, false);
            int t1034 = *(int*)((char*)t1019 + 4);
            if ((unsigned int)t1034 < (unsigned int)*(int*)((char*)t1019 + 8)) {
                *(int*)((char*)t1019 + 4) = (t1034 + 4);
                if (t1034 != 0) {
                    *(int*)t1034 = t1027;
                }
            } else {
                ((C_00630b30_s005d1530*)t1019)->FUN_00630b30(t1034, (unsigned int)&v_l24);
            }
            t1009 = t1009 + 1;
        } while (t1009 < t1017);
        t1015 = (v_l20[0]);
        t1009 = 0;
    }
    if (t1015 != t1009) {
        if (*(int*)((char*)t1015 - 4) != t1009) {
            operator delete[]((void *)t1015);
        }
    }
}
}  // namespace SP

// @ 0x005d1600
namespace SP {
void cSpine75::SetFlag(bool enable, int)
{
  if (enable) {
    if (!mFieldC5) {
      EnableBody();
      mFieldC5 = true;
    }
  } else {
    if (mFieldC5) {
      DisableBody();
      mFieldC5 = false;
    }
  }
}
}  // namespace SP

// Gives every unflagged child block of the spine the nearest spine coordinates.
// @ 0x005d1640
namespace SP {
bool cSpine76::UpdateBlockCoordinates()
{
  if (!mpCurve120 || !mpCurve124)
    return false;

  cSPEditorBlock_s004a_c610* vertebra = (cSPEditorBlock_s004a_c610*)mFirstVertebra;
  while (vertebra) {
    FixedBlockVector_s005d_12c0 children;
    children.Assign(vertebra->mChildBlockList);
    for (unsigned i = 0; i < children.size(); ++i) {
      EA::AutoRefCount<cSPEditorBlock_s004a_c610> child(children[i]);
      if (!child->TestFlag(7)) {
        SpineCoords coords;
        CalcSpineCoordinates(&coords, child.get());
        child->mSpineCoords = coords;
      }
    }
    vertebra = (cSPEditorBlock_s004a_c610*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)vertebra);
  }
  return true;
}
}  // namespace SP

// Moves the blocks between the first and the last of `from` along the spine: each interval of `from` is stretched
// to the interval of `to` with the same index.
// @ 0x005d1780
namespace SP {
void cSPEditorSpine::StretchArea(eastl::vector<float, eastl::sp_vector_allocator>& from, eastl::vector<float, eastl::sp_vector_allocator>& to)
{
  SpUIntVector blocks;
  if (!mTopRoute || !mBottomRoute)
    return;

  float first = from[0];
  float last = from[from.size() - 1];
  cSPEditorBlock_s004a_c610* vertebra = (cSPEditorBlock_s004a_c610*)mFirstVertebra.get();
  while (vertebra) {
    FixedBlockVector_s005d_12c0 children;
    children.Assign(vertebra->mChildBlockList);
    for (unsigned i = 0; i < children.size(); ++i) {
      EA::AutoRefCount<cSPEditorBlock_s004a_c610> child(children[i]);
      if (!child->TestFlag(7) && child->mSpineCoords.x >= first && child->mSpineCoords.x < last)
        blocks.push_back(child.get());
    }
    vertebra = (cSPEditorBlock_s004a_c610*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)vertebra);
  }

  for (unsigned i = 0; i < blocks.size(); ++i) {
    cSPEditorBlock_s004a_c610* block = blocks[i];
    float position = block->mSpineCoords.x;
    unsigned interval = 0;
    while (position > from[interval + 1])
      ++interval;
    float fraction = (position - from[interval]) / (from[interval + 1] - from[interval]);
    SpineCoords coords;
    coords.x = fraction * (to[interval + 1] - to[interval]) + to[interval];
    coords.y = block->mSpineCoords.y;
    block->mSpineCoords = coords;
  }
}
}  // namespace SP

// Pins the blocks whose spine coordinate lies in [first, last] to the skin again.
// @ 0x005d19e0
namespace SP {
void cSPEditorSpine::RepinArea(float first, float last, cSPEditorSkinManager* skinManager)
{
  SpUIntVector blocks;
  if (!mTopRoute || !mBottomRoute)
    return;

  cSPEditorBlock_s004a_c610* vertebra = (cSPEditorBlock_s004a_c610*)mFirstVertebra.get();
  while (vertebra) {
    FixedBlockVector_s005d_12c0 children;
    children.Assign(vertebra->mChildBlockList);
    for (unsigned i = 0; i < children.size(); ++i) {
      EA::AutoRefCount<cSPEditorBlock_s004a_c610> child(children[i]);
      if (!child->TestFlag(7) && child->mSpineCoords.x >= first && child->mSpineCoords.x <= last)
        blocks.push_back(child.get());
    }
    vertebra = (cSPEditorBlock_s004a_c610*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)vertebra);
  }

  for (unsigned i = 0; i < blocks.size(); ++i) {
    cSPEditorBlock_s004a_c610* block = blocks[i];
    SpineCoords coords;
    coords.x = block->mSpineCoords.x;
    coords.y = block->mSpineCoords.y;
    RepinBlock((cSPEditorBlock*)block, coords.x, coords.y, skinManager);  // 0x005cf4f0
  }
}
}  // namespace SP

// @ 0x005d1ba0
namespace SP {
struct SpineHingeData {
  char pad00[0xc];
  float mMinAngle;  // +0x0c
  float mMaxAngle;  // +0x10
};
struct SpineHingeInstance {
  char pad00[0xc];
  SpineHingeData* mpData;   // +0x0c
};
__declspec(noinline) void cSpine76::FUN_005d1ba0()
{
  cSPEditorBlock_s005d_1f30* block = mFirstVertebra;
  while (block) {
    cSPEditorBlock_s005d_1f30* next = 0;
    if (block != mLastVertebra) {
      cSPEditorVertebraInfo_s005d_1f30* info = GetVertebraInfo(block);
      next = (cSPEditorBlock_s005d_1f30*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)block);
      if (GetVertebraInfo(next)) {
        float t = ((next->mField1d8 + block->mField1d8) * g_1471064) / mSpineVertebraeScaleOfLeastFlexibility;
        t = SseClamp(t, 0.0f, 1.0f);
        float strength = (mSpineHingeMaxFlexFactor - mSpineHingeMinFlexFactor) * (1.0f - t) + mSpineHingeMinFlexFactor;
        SpineHingeData* data = ((SpineHingeInstance*)info->mpHingeConstraint)->mpData;
        float minAngle = mSpineHingeMinAngleLimit * strength;
        float maxAngle = mSpineHingeMaxAngleLimit * strength;
        data->mMinAngle = minAngle;
        data->mMaxAngle = maxAngle;
      }
    }
    block = next;
  }
}
}  // namespace SP

// @ 0x005d1d40
namespace SP {
struct SpineRigidBodyFilter {
  char pad00[0x38];
  int mCollisionFilterInfo;   // +0x38
};
void cSpine76::FUN_005d1d40()
{
  int order = 0;
  cSPEditorBlock_s005d_1f30* block = mFirstVertebra;
  while (block) {
    cSPEditorVertebraInfo_s005d_1f30* info = GetVertebraInfo(block);
    info->mOrderInSpine = order;
    float scale = block->mField1d8;
    int group = SP::AddTwo(order);
    float radius = SP::EditorUtils::GetExactSkinRadiusFromVertebra(scale);
    float half = mVertebraHalfWidth;
    int rounded = (int)((radius * -0.5f) / ((half + half) * 0.25f + half));
    unsigned int filter = (((unsigned int)((mSpineCollisionGroup << 11) | group)) << 5) | (unsigned int)((mSpineMinCollisionDeadZoneDistance - rounded) << 10) | 2u;
    ((SpineRigidBodyFilter*)info->mpRigidBody)->mCollisionFilterInfo = (int)filter;
    block = (cSPEditorBlock_s005d_1f30*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)block);
    ++order;
  }
  mpHavokWorld->updateCollisionFilterOnWorld(0, 1);
}
}  // namespace SP

// @ 0x005d1e70
namespace SP {
__declspec(noinline) void cSpine76::FUN_005d1e70()
{
  if (mpChain) {
    char removed;
    for (SP::cSPEditorBlock_s004a_5970* block = (SP::cSPEditorBlock_s004a_5970*)mFirstVertebra; block;
         block = SP::EditorUtils::FindSymmetricSpine(block)) {
      unsigned int key = (unsigned int)(size_t)block;
      cSPEditorVertebraInfo_s005d_1f30* info = (mVertebrae.find_inline(key) != mVertebrae.end()) ? &mVertebrae.At(key) : 0;
      if (info->mpHingeConstraint) {
        mpHavokWorld->removeConstraint(&removed, info->mpHingeConstraint);
        info->mpHingeConstraint = 0;
      }
    }
    mpHavokWorld->removeConstraint(&removed, mpChain);
  }
  mpChain = 0;
}
}  // namespace SP

extern "C" float g_15180d8;  // spine pivot inset

// Rebuild the spine constraints, joining adjacent vertebrae at their shared pivots.
// @ 0x005d1f30
namespace SP {
void cSpine76::FUN_005d1f30()
{
  FUN_005d1e70();

  hkBallSocketChainData* chainState = new (hkAlloc(sizeof(hkBallSocketChainData))) hkBallSocketChainData;
  bool abortChain = false;

  FUN_005d1d40();

  cSPEditorBlock_s005d_1f30* block = mFirstVertebra;
  while (block) {
    cSPEditorBlock_s005d_1f30* next = 0;
    cSPEditorVertebraInfo_s005d_1f30* info = GetVertebraInfo(block);
    if (!mSpineUseFewerAxialConstraints || block == mFirstVertebra || block == mLastVertebra) {
      // axial (planar) constraint between this vertebra and the world
      hkRefObj* axialData = (hkRefObj*)CreateAxialConstraintData(0);
      hkConstraintInstance* axialInstance =
          ((hkConstraintInstance*)hkAlloc(0x28))->Construct(mConstraintBox, info->mpRigidBody, axialData, 1);
      axialData->Release();
      mpHavokWorld->addConstraint(axialInstance);
      ((hkRefObj*)axialInstance)->Release();
      info->mpPlanarConstraint = axialInstance;
    }

    if (block != mLastVertebra) {
      next = (cSPEditorBlock_s005d_1f30*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)block);
      cSPEditorVertebraInfo_s005d_1f30* nextInfo = GetVertebraInfo(next);
      if (!nextInfo) {
        abortChain = true;
        break;
      }

      float halfWidth = mVertebraHalfWidth;
      float step = (halfWidth * 2.0f) * 0.25f;
      __declspec(align(16)) hkVector4 pivotA, pivotB;
      pivotA.x = 0.0f;
      pivotA.y = step + halfWidth;
      pivotA.z = halfWidth - g_15180d8;
      pivotA.w = 0.0f;
      pivotB.x = 0.0f;
      pivotB.y = -halfWidth - step;
      pivotB.z = halfWidth - g_15180d8;
      pivotB.w = 0.0f;
      chainState->addConstraint(reinterpret_cast<const hkVector4_s0108_b2f0&>(pivotA),
                                reinterpret_cast<const hkVector4_s0108_b2f0&>(pivotB));
      void* oldHinge = info->mpHingeConstraint;
      if (oldHinge) {
        char removed;
        mpHavokWorld->removeConstraint(&removed, oldHinge);
        info->mpHingeConstraint = 0;
      }

      hkLimitedHingeConstraintData* hinge = new (hkAlloc(sizeof(hkLimitedHingeConstraintData))) hkLimitedHingeConstraintData;
      __declspec(align(16)) hkVector4 axis(1.0f, 0.0f, 0.0f, 0.0f);
      __declspec(align(16)) hkVector4 perp(0.0f, 1.0f, 0.0f, 0.0f);
      const hkVector4_s0108_a3f0& axle = reinterpret_cast<const hkVector4_s0108_a3f0&>(axis);
      const hkVector4_s0108_a3f0& reference = reinterpret_cast<const hkVector4_s0108_a3f0&>(perp);
      hinge->setInBodySpace(reinterpret_cast<const hkVector4_s0108_a3f0&>(pivotA),
                         reinterpret_cast<const hkVector4_s0108_a3f0&>(pivotB), axle, axle, reference, reference);

      hinge->m_minAngle = mSpineHingeMinAngleLimit;
      hinge->m_maxAngle = mSpineHingeMaxAngleLimit;
      hinge->m_pivotA.x = pivotA.x;
      hinge->m_pivotA.y = pivotA.y;
      hinge->m_pivotA.z = pivotA.z;
      hinge->m_pivotA.w = pivotA.w;
      hinge->m_pivotB.x = pivotB.x;
      hinge->m_pivotB.y = pivotB.y;
      hinge->m_pivotB.z = pivotB.z;
      hinge->m_pivotB.w = pivotB.w;
      hinge->m_maxFrictionTorque = ((hkRigidBody_s005d_1f30*)info->mpRigidBody)->mBody->getMass() * 0.7f;
      hinge->m_angularLimitsTauFactor = mSpineHingeAngularLimitsTauFactor;

      hkConstraintInstance* hingeInstance =
          ((hkConstraintInstance*)hkAlloc(0x28))->Construct(info->mpRigidBody, nextInfo->mpRigidBody, hinge, 1);
      hinge->Release();
      mpHavokWorld->addConstraint(hingeInstance);
      info->mpHingeConstraint = hingeInstance;
    }
    block = next;
  }

  hkConstraintChainInstance* chainBody = 0;
  if (!abortChain) {
    chainState->m_tau = mSpineChainTau;
    chainState->m_damping = mSpineChainDamping;
    chainBody = new (hkAlloc(0x38)) hkConstraintChainInstance(chainState);
    chainState->Release();

    for (block = mFirstVertebra; block;
         block = (cSPEditorBlock_s005d_1f30*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)block)) {
      cSPEditorVertebraInfo_s005d_1f30* info = GetVertebraInfo(block);
      chainBody->addEntity(info->mpRigidBody);
    }

    mpHavokWorld->addConstraint(chainBody);
    chainBody->Release();
    FUN_005d1ba0();
  } else {
    chainState->Release();
  }
  mpChain = chainBody;
}
}  // namespace SP

// @ 0x005d2480
namespace SP {
void cSpine76::FUN_005d2480(int key)
{
  cSPEditorBlock_s005d_1f30* block = (cSPEditorBlock_s005d_1f30*)key;
  if (!block) return;

  unsigned int vertebra = (unsigned int)block;
  SP::RBNode* node;
  cSPEditorVertebraInfo_s005d_1f30* info =
      (*mVertebrae.FUN_00e5c780(&node, &vertebra) != (SP::RBNode*)&mVertebrae.mAnchor) ? &mVertebrae.At(vertebra) : 0;
  ((SP::cSPEditorSpine_s005c_cc90*)this)->RemoveVertebraFromWorld((int*)info);

  __declspec(align(16)) hkTransform havokTransform;
  float scale = block->mField1d8;
  SetIdentity(havokTransform);
  cSPVector3 position(block->mField48, block->mField4c, block->mField50);
  havokTransform.m_translation.set(position.x, position.y, position.z, 0.0f);
  GetHavokRotationFromMatrix(&block->mOrientation60[0], &havokTransform);
  AlignRotationAlongAxis(havokTransform.m_rotation, 0);

  cSPEditorVertebraInfo_s005d_1f30 added;
  *info = *(cSPEditorVertebraInfo_s005d_1f30*)AddVertebraBody((int*)&added, scale, *(hkTransform_s005d_1f30*)&havokTransform);
}
}  // namespace SP

// @ 0x005d25c0
void SP::cSpine76::FUN_005d25c0(unsigned int key)
{
  SP::RBNode* node;
  unsigned int k = key;
  cSPEditorVertebraInfo_s005d_1f30* info =
      (*mVertebrae.FUN_00e5c780(&node, &k) != (SP::RBNode*)&mVertebrae.mAnchor) ? &mVertebrae.FUN_00632e90(k) : 0;

  int o = info->mOrderInSpine;
  if (o < 0 || o >= mVertebrae.mnSize) return;

  unsigned int it = (unsigned int)(size_t)mFirstVertebra;
  if (it == 0) return;

  int idx = -o;
  int order = o;
  while (it != 0) {
    unsigned int lk = it;
    RbNode* y = ((VMap*)&mVertebrae)->LowerFind(lk);
    cSPEditorVertebraInfo_s005d_1f30* itInfo;
    if (y != (RbNode*)((char*)this + 0xd0))
      itInfo = &mVertebrae.FUN_00632e90(lk);
    else
      itInfo = 0;

    int maxFlex = mMaxFlexIndex;
    int j = idx;
    if (idx < 0) j = order;
    float f;
    if (j >= maxFlex) {
      f = 1.0f;
    } else {
      f = (1.0f - cosf((float)j * 3.1415927f / (float)maxFlex)) * 0.5f;
    }

    hkRigidBody_s005d_1f30* body = (hkRigidBody_s005d_1f30*)itInfo->mpRigidBody;
    hkRigidMotion* motion = body->mBody;
    motion->mLinearDamping =
        mScaleOfLeastFlexibility + (mSpineLooseLinearDamping - mScaleOfLeastFlexibility) * f;
    motion->mAngularDamping = mSpineDampingMaxInfluenceDistance +
                              (mSpineLooseAngularDamping - mSpineDampingMaxInfluenceDistance) * f;

    it = (unsigned int)(size_t)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)((size_t)it));
    --order;
    ++idx;
  }
}

// @ 0x005d2740
namespace SP {
void cSpine76::SetTuning(int)
{
  RBNodeBase* end = &mVertebrae.mAnchor;
  for (RBNodeBase* n = end->mpNodeLeft; n != end; n = RBTreeIncrement(n)) {
    cSPEditorVertebraInfo_s005d_1f30* info = (cSPEditorVertebraInfo_s005d_1f30*)((char*)n + sizeof(SP::RBNode));
    hkRigidBody_s005d_1f30* body = (hkRigidBody_s005d_1f30*)info->mpRigidBody;
    hkRigidMotion* motion = body->mBody;
    motion->mLinearDamping = mSpineLooseLinearDamping;
    motion->mAngularDamping = mSpineLooseAngularDamping;
  }
  FUN_005d1ba0();
}
}  // namespace SP

// @ 0x005d2790
namespace SP {
void cSpine76::Refresh()
{
  FUN_005d1e70();
  RBNodeBase* end = &mVertebrae.mAnchor;
  for (RBNodeBase* n = end->mpNodeLeft; n != end; n = RBTreeIncrement(n)) {
    FUN_005d2480((int)(size_t)((SP::RBNode*)n)->mKey);
  }
  FUN_005d1f30();
}
}  // namespace SP

// @ 0x005d27e0
BlockT* Spine::FUN_005d27e0(BlockT* src, float* dir, float* rot)
{
    if ((RefObj*)src != firstVertebra.mp && (RefObj*)src != lastVertebra.mp)
        return 0;
    float lo = src->minScale;
    float hi = src->maxScale;
    bool ok = false;
    float scale = src->scale * maxBlockScale;
    scale = scale > lo ? scale : lo;
    scale = scale < hi ? scale : hi;

    float e = halfWidth * 2.0f * 0.25f + halfWidth;
    float ox = dir[0] * e;
    float oy = dir[1] * e;
    float oz = dir[2] * e;
    float pos[3];
    pos[1] = (src->py + oy) + ((oy * rot[4] + oz * rot[7]) + ox * rot[1]);
    pos[2] = (src->pz + oz) + ((oy * rot[5] + oz * rot[8]) + ox * rot[2]);
    pos[0] = (ox + src->px) + ((oy * rot[3] + oz * rot[6]) + ox * rot[0]);

    Mat3 m9;
    const float* sm = src->m;
    m9.m[0] = (sm[0] * rot[0] + sm[1] * rot[3]) + sm[2] * rot[6];
    m9.m[1] = (sm[0] * rot[1] + sm[1] * rot[4]) + sm[2] * rot[7];
    m9.m[2] = (sm[0] * rot[2] + sm[1] * rot[5]) + sm[2] * rot[8];
    m9.m[3] = (sm[3] * rot[0] + sm[4] * rot[3]) + sm[5] * rot[6];
    m9.m[4] = (sm[3] * rot[1] + sm[4] * rot[4]) + sm[5] * rot[7];
    m9.m[5] = (sm[3] * rot[2] + sm[4] * rot[5]) + sm[5] * rot[8];
    m9.m[6] = (sm[6] * rot[0] + sm[7] * rot[3]) + sm[8] * rot[6];
    m9.m[7] = (sm[6] * rot[1] + sm[7] * rot[4]) + sm[8] * rot[7];
    m9.m[8] = (sm[6] * rot[2] + sm[7] * rot[5]) + sm[8] * rot[8];

    hkTransform_s005d_27e0 xf;
    xf.rot[0][0] = 1.0f; xf.rot[0][1] = 0.0f; xf.rot[0][2] = 0.0f; xf.rot[0][3] = 0.0f;
    xf.rot[1][0] = 0.0f; xf.rot[1][1] = 1.0f; xf.rot[1][2] = 0.0f; xf.rot[1][3] = 0.0f;
    xf.rot[2][0] = 0.0f; xf.rot[2][1] = 0.0f; xf.rot[2][2] = 1.0f; xf.rot[2][3] = 0.0f;
    xf.pos[0] = pos[0]; xf.pos[1] = pos[1]; xf.pos[2] = pos[2]; xf.pos[3] = 0.0f;
    Mat3 m9c = m9;
    GetHavokRotationFromMatrix(&m9c, &xf);
    AlignRotationAlongAxis(*(hkRotation*)&xf, 0);

    HkRef* shape = CreateVertebraShape(scale);
    unsigned key = MakeVertKey(scale, (RefObj*)src == firstVertebra.mp ? -1 : (int)vertebrae.size);
    hkSimpleShapePhantom* ph =
        new (((hkMem*)hkMemory::s_instance)->Alloc(0x130, 0x2e)) hkSimpleShapePhantom(shape, &xf, key);
    ph->memSize = 0x130;
    world->addPhantom(ph);
    ph->removeReference();

    PointCollector col;
    col.vt = vtbl_collector;
    col.earlyOut = 3.4028200e38f;
    col.data = col.buf;
    col.capFlags = 0x80000008;
    col.size = 0;
    ph->getClosestPoints(&col);
    int n = col.size;
    if (n > 0) {
        int count = 0;
        for (int i = 0; i < n; i++) {
            CdPoint& pt = col.data[i];
            float d = pt.dist;
            if (d >= 0.0f) {
                count++;
            } else {
                float ad = d < 0.0f ? -d : d;
                if ((pt.a->flags & 0x1f) == 2 && (pt.b->flags & 0x1f) == 2) {
                    float ta = TimeObjValue(pt.a->timeObj);
                    float tb = TimeObjValue(pt.b->timeObj);
                    if (ad < ta && ad < tb)
                        count++;
                }
            }
        }
        if (count == n && n <= 1)
            ok = true;
    } else {
        ok = true;
    }
    world->removePhantom(ph);
    shape->release();

    BlockT* nb = 0;
    if (ok) {
        VertVal tmp;
        void* cookie = src->cookie;
        FUN_005ce060(&tmp, scale, &xf);
        BlockT* blk = new ("Editor", 0, 0, 0, 0) BlockT();
        nb = blk;
        float x = ((Cookie*)cookie)->F4adaa0(1, 1, 1);
        PhysW* pw = ((Cookie*)cookie)->F4ad450();
        void* wld = pw->World();
        nb->BuildBlock(pFC, inst104, pF0, wld, x, 1, 1, 1);
        nb->model;  // SP::ModelManager()
        if (nb->model)
            nb->model->f58 = 0.0f;
        nb->FUN_00448e90(pos, 0);
        nb->FUN_00449420(m9c.m, 0);
        nb->FUN_00440090(scale, 0);
        nb->FUN_00440020(scale, 1);
        unsigned k2 = (unsigned)nb;
        VertVal* v = vertebrae.Index(&k2);
        *v = tmp;
        if ((RefObj*)src == firstVertebra.mp) {
            nb->FUN_00438700((BlockT*)firstVertebra.mp);
            ((Cookie*)cookie)->F4abaf0(nb, 1);
            firstVertebra = (RefObj*)nb;
            firstHandle.mp->SetState(firstVertebra.mp);
        } else {
            ((BlockT*)lastVertebra.mp)->FUN_00438700(nb);
            ((Cookie*)cookie)->F4abaf0(nb, 1);
            lastVertebra = (RefObj*)nb;
            lastHandle.mp->SetState(lastVertebra.mp);
        }
        FUN_005d2790();
    }
    col.vt = vtbl_collector;
    if ((int)col.capFlags >= 0) {
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        tm->deallocateChunk(col.data, (col.capFlags & 0x3fffffff) * 0x30, 0x14);
    }
    return nb;
}

// @ 0x005d3010
bool Spine::FUN_005d3010(unsigned key, int, int, int, int, int, int)
{
    int n = (int)(vecEnd - vecBegin);
    int i = 0;
    if (n > 0) {
        do {
            ((Ob*)vecBegin[i])->FUN_0048a4c0();
            i++;
        } while (i < n);
    }
    if (dirty) {
        FUN_005d14a0();
        dirty = 0;
    }
    unsigned k = key;
    {
        unsigned kk = key;
        bool found;
        {
            RbNode* endN = (RbNode*)((char*)this + 0xd0);
            RbNode* it = vertebrae.LowerFind(k);
            found = (it != endN);
        }
        if (found && vertebrae.Index(&kk)) {
            FUN_005d2740(k);
            if (action) {
                world->removeAction(action);
                action->release();
                action = 0;
            }
            return true;
        }
    }
    return false;
}

// @ 0x005d3100
float Spine::FUN_005d3100()
{
    float total = 0.0f;
    BlockT* nextB = (BlockT*)firstVertebra.mp;
    BlockT* b;
    while (b = nextB, b != 0) {
        nextB = 0;
        unsigned key = (unsigned)b;
        RbNode* it = vertebrae.LowerFind(key);
        VertVal* v;
        if (it != (RbNode*)((char*)this + 0xd0))
            v = vertebrae.Index(&key);
        else
            v = 0;
        total = ((hkBody*)v->body)->motion->getMass() + total;
        if (b != (BlockT*)lastVertebra.mp)
            nextB = (BlockT*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)((Block_s005d_27e0*)b));
    }
    return total;
}

// @ 0x005d31b0
void Spine::FUN_005d31b0()
{
    FUN_005d14a0();
    FUN_005d1e70();
    char tmp;
    RbNode* anchor = vertebrae.Anchor();
    for (RbNode* n = vertebrae.anchorLeft; n != anchor; n = RBTreeIncrement(n))
        world->removeEntity(&tmp, n->body);
    vertebrae.Clear();
    if (firstHandle.mp) {
        firstHandle.mp->Reset();
        HandleObj* h = firstHandle.mp;
        if (h) { firstHandle.mp = 0; h->Release(); }
    }
    if (lastHandle.mp) {
        lastHandle.mp->Reset();
        HandleObj* h = lastHandle.mp;
        if (h) { lastHandle.mp = 0; h->Release(); }
    }
    RefObj* r = firstVertebra.mp;
    if (r) { firstVertebra.mp = 0; r->Release(); }
    r = lastVertebra.mp;
    if (r) { lastVertebra.mp = 0; r->Release(); }
    Ob* rt = route1;
    if (rt) {
        rt->FUN_005d59c0();
        operator delete[](rt);
        route1 = 0;
    }
    rt = route2;
    if (rt) {
        rt->FUN_005d59c0();
        operator delete[](rt);
        route2 = 0;
    }
}

// @ 0x005d3300
void Spine::RemoveBlockFromSpine(BlockT* b)
{
    void* cookie = b->cookie;
    FUN_005d1e70();
    unsigned key = (unsigned)b;
    VIter it;
    VIter* found = vertebrae.Find(&it, &key);
    VertVal* v;
    if (found->node != vertebrae.Anchor())
        v = vertebrae.Index(&key);
    else
        v = 0;
    ((SP::cSPEditorSpine_s005c_cc90*)this)->RemoveVertebraFromWorld((int*)v);
    RefObj* next = 0;
    if ((RefObj*)b == firstVertebra.mp) {
        RefObj* n = (RefObj*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)((Block_s005d_27e0*)b));
        if (n) {
            n->AddRef();
            next = n;
        }
        {
            RefObj* old = firstVertebra.mp;
            if (next != old) {
                if (next) next->AddRef();
                firstVertebra.mp = next;
                if (old) old->Release();
            }
        }
        firstHandle.mp->SetState(firstVertebra.mp);
    }
    if ((RefObj*)b == lastVertebra.mp) {
        RefObj* n2 = b->nextVertebra;
        if (n2 != next) {
            RefObj* old = next;
            if (n2) n2->AddRef();
            next = n2;
            if (old) old->Release();
        }
        {
            RefObj* old2 = lastVertebra.mp;
            if (next != old2) {
                if (next) next->AddRef();
                lastVertebra.mp = next;
                if (old2) old2->Release();
            }
        }
        lastHandle.mp->SetState(lastVertebra.mp);
    }
    if (!next) {
        RefObj* n3 = b->nextVertebra;
        if (n3) {
            n3->AddRef();
            next = n3;
        }
    }
    {
    struct FV {
        BlockT** mpBegin; BlockT** mpEnd; BlockT** mpCap;
        unsigned pad[2];
        unsigned overflowFlag;
        BlockT* buf[8];
        FV() { mpBegin = buf; overflowFlag = 0; mpEnd = buf; mpCap = buf + 8; }
        ~FV() {
            BlockT** e = mpEnd;
            for (BlockT** p = mpBegin; p < e; p++)
                if (*p) (*p)->Release();
            if (mpBegin && mpBegin[-1]) operator delete[](mpBegin);
        }
    };
    FV vec;
    ((FixedVec8*)&vec)->Fill(b->children);
    for (int i = (int)(vec.mpEnd - vec.mpBegin) - 1; i >= 0; i--) {
        AutoRef<BlockT> c(vec.mpBegin[i]);
        if (!c.mp->flags.test(7))
            ((Ob*)next)->FUN_00438700(c.mp);
    }
    struct LF {
        static __forceinline RbNode* Find(VMap& m, const unsigned& key) {
            RbNode* cur = m.root;
            RbNode* best = m.Anchor();
            while (cur) {
                if (!(cur->key < key)) { best = cur; cur = cur->mpLeft; }
                else cur = cur->mpRight;
            }
            if (best != m.Anchor() && !(key < best->key)) return best;
            return m.Anchor();
        }
        static __forceinline int Erase(VMap& m, const unsigned& key) {
            RbNode* it = Find(m, key);
            if (it != m.Anchor()) {
                m.size--;
                RBTreeIncrement(it);
                ((void (*)(RbNode* n, RbNode* anchor))&eastl::RBTreeErase)(it, m.Anchor());
                operator delete[](it);
                return 1;
            }
            return 0;
        }
    };
    LF::Erase(vertebrae, *(unsigned*)&b);
    ((Ob*)cookie)->FUN_004acab0(b, 0);
    FUN_005d1f30();
    }
    if (next) next->Release();
}

// @ 0x005d35c0
void Spine::FUN_005d35c0()
{
    float a = f10;
    float c = f0c;
    vt0 = vtbl_13f89d4;
    vt8 = vtbl_13f89c4;
    g_hkContactLinearErrorRecoveryVelocity = c;
    g_hkContactExponentialErrorRecoveryVelocity = a;
    if (hk1c) hk1c->removeReference();
    if (action) action->release();
    if (world) world->release();
    FUN_005d31b0();
    if (p18) p18->Delete(1);
    unsigned* arr = vecBegin;
    if (arr && arr[-1]) operator delete[](arr);
    if (lastHandle.mp) lastHandle.mp->Release();
    if (firstHandle.mp) firstHandle.mp->Release();
    if (lastVertebra.mp) lastVertebra.mp->Release();
    if (firstVertebra.mp) firstVertebra.mp->Release();
    vertebrae.~VMap();
    vt8 = vtbl_cEditorResource;
    vt0 = g_13ec458;
}

// @ 0x005d36e0
void cSPEditorSpine::FUN_005d36e0(cEditorCtx* ctx, cSPEditorBlock* sceneWorld, uint32_t n)
{
  sceneBlock = sceneWorld;
  if (firstBlock) { cSPEditorBlock* p = firstBlock; firstBlock = 0; p->Release(); }
  if (lastBlock) { cSPEditorBlock* p = lastBlock; lastBlock = 0; p->Release(); }
  ctx->FUN_004ad280();
  FUN_005d31b0();
  cSPEditorBlock* tmp = new ("Editor", 0, 0, 0, 0) cSPEditorBlock;
  tmp->BuildBlock(keyInstance, keyGroup, sceneBlock, 0, 0.0f, false, false, true);
  f40 = tmp->defaultOrient[0];
  f44 = tmp->defaultOrient[1];
  tmp->Shutdown2();
  tmp->Dtor(1);
  if (!wallsCreated) {
    float width = ctx->FUN_004adaa0();
    wallZ1 = ctx->FUN_004adb00();
    wallZ0 = ctx->FUN_004adb40();
    wallX0 = -0.5f * width;
    wallX1 = width * 0.5f;
    float W = g_WallThickness;
    float depth = g_WallDepth;
    float h = wallZ0 - wallZ1;
    float H[4];
    float P[4];
    H[0] = depth * 0.5f;
    H[1] = ((wallX1 - wallX0) + W * 2.0f) * 0.5f;
    H[2] = W * 0.5f;
    H[3] = 0.0f;
    P[0] = 0.0f; P[1] = 0.0f; P[2] = (wallZ1 - W * 0.5f) - 0.02f; P[3] = 0.0f;
    CreateWallBoxAndAddToWorld(H, P, world);
    P[0] = 0.0f; P[1] = 0.0f; P[2] = (W * 0.5f + wallZ0) + 0.02f; P[3] = 0.0f;
    CreateWallBoxAndAddToWorld(H, P, world);
    H[0] = depth * 0.5f;
    H[1] = W * 0.5f;
    H[2] = (W * 2.0f + h) * 0.5f;
    H[3] = 0.0f;
    P[0] = 0.0f; P[1] = (wallX1 + W * 0.5f) + 0.02f; P[2] = h * 0.5f + wallZ1; P[3] = 0.0f;
    CreateWallBoxAndAddToWorld(H, P, world);
    P[0] = 0.0f; P[1] = (wallX0 - W * 0.5f) - 0.02f; P[2] = h * 0.5f + wallZ1; P[3] = 0.0f;
    CreateWallBoxAndAddToWorld(H, P, world);
    wallsCreated = true;
  }
  ctx->FUN_004adaa0();
  ctx->FUN_004adaa0();
  float third = ctx->FUN_004adaa0() * 0.33333334f;
  float sp = vertebraHalfWidth * 2.0f * 1.5f;
  float start = sp * 0.5f - ((float)n * sp) * 0.5f;
  for (uint32_t i = 0; i < n; i++) {
    float off = (float)i * sp + start;
    hkTransform_s005d_36e0 T;
    T.rot[0] = 1.0f; T.rot[1] = 0.0f; T.rot[2] = 0.0f; T.rot[3] = 0.0f;
    T.rot[4] = 0.0f; T.rot[5] = 1.0f; T.rot[6] = 0.0f; T.rot[7] = 0.0f;
    T.rot[8] = 0.0f; T.rot[9] = 0.0f; T.rot[10] = 1.0f; T.rot[11] = 0.0f;
    T.trans[0] = 0.0f; T.trans[1] = off; T.trans[2] = third; T.trans[3] = 0.0f;
    hkRigidBody_s005d_36e0* rb = CreateVertebraBody(1.0f, &T);
    world->addEntity(rb, 1);
    rb->removeReference();
    rb->addCollisionListener(listener);
    *(uint16_t*)((char*)rb + 0x96) = 0;
    cSPEditorBlock* blk = new ("Editor", 0, 0, 0, 0) cSPEditorBlock;
    float f30 = ctx->FUN_004adaa0();
    blk->BuildBlock(keyInstance, keyGroup, sceneBlock, ctx->FUN_004ad450()->World(), f30, true, true, true);
    float V[3];
    V[0] = 0.0f; V[1] = off; V[2] = third;
    blk->SetPosition((const cSPVector3 &)V, 0);
    VInfo* info = vertebrae.subscript(blk);
    info->body = rb; info->a = 0; info->b = 0; info->c = 0;
    ctx->FUN_004abaf0(blk, 1);
    if (firstBlock == 0) {
      cSPEditorBlock* old = firstBlock;
      if (blk != old) {
        if (blk) blk->AddRef();
        firstBlock = blk;
        if (old) old->Release();
      }
    } else if (lastBlock) {
      lastBlock->LinkNext(blk);
    }
    cSPEditorBlock* old2 = lastBlock;
    if (blk != old2) {
      if (blk) blk->AddRef();
      lastBlock = blk;
      if (old2) old2->Release();
    }
  }
  FUN_005d1e70();
  for (VNodeBase* nd = vertebrae.anchor.left; nd != &vertebrae.anchor; nd = (VNodeBase*)RBTreeIncrement(nd))
    FUN_005d2480(((VNode*)nd)->key);
  FUN_005d1f30();
  BuildHandles();
}

// eastl's and EA's smart pointer steps, as this function has them inline.
static __forceinline void DropBlock(cSPEditorBlock*& slot) { if (slot) { cSPEditorBlock* const old = slot; slot = 0; old->Release(); } }
template <class T> static __forceinline void KeepObject(T*& slot, T* object)
{
  T* const old = slot;
  if (object != old) {
    if (object)
      object->AddRef();
    slot = object;
    if (old)
      old->Release();
  }
}
static __forceinline bool HasFlag(const cSPEditorBlock* block, int flag) { return (AT(const uint32_t, block, 0xdc8) >> flag) & 1; }

// @ 0x005d3f10
// Makes the spine again from the blocks of a model: a body for each vertebra, the two ends, and a handle at each end.
void cSPEditorSpine::FUN_005d3f10(cBlockList* blocks, cSPEditorBlock* sceneBlk)
{
  DropBlock(firstBlock);
  DropBlock(lastBlock);
  FUN_005d31b0();

  uint32_t i = 0;
  __declspec(align(16)) hkTransform transform;
  const uint32_t numBlocks = blocks->Count();
  for (; i < numBlocks; ++i) {
    cSPEditorBlock* const block = blocks->At(i);
    cSPEditorBlock* key = block;
    if (HasFlag(block, 7)) {
      const float scale = block->scale;
      SetIdentity(transform);
      const cSPVector3 position(block->pos[0], block->pos[1], block->pos[2]);
      transform.m_translation.set(position.x, position.y, position.z, 0.0f);
      GetHavokRotationFromMatrix(block->xform, &transform);
      AlignRotationAlongAxis(transform.m_rotation, 0);
      hkRigidBody_s005d_36e0* const body = CreateVertebraBody(scale, (hkTransform_s005d_36e0*)&transform);
      world->addEntity(body, 1);
      body->removeReference();
      body->addCollisionListener(listener);
      *(uint16_t*)((char*)body + 0x96) = 0;
      VInfo* const info = vertebrae.subscript(key);
      info->body = body;
      info->a = 0;
      info->b = 0;
      info->c = 0;
      if (AT(uint32_t, block, 0x33c) == 0)
        KeepObject(firstBlock, block);
    }
  }

  for (cSPEditorBlock* block = firstBlock; block && !lastBlock;) {
    cSPEditorBlock* const next = (cSPEditorBlock*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)block);
    if (next)
      block = next;
    else
      KeepObject(lastBlock, block);
  }

  if (firstBlock && lastBlock) {
    sceneBlock = sceneBlk;
    FUN_005d2790();

    const Tuning* const tuning = (const Tuning*)SP::EditorTuning();
    KeepObject(firstHandle, new ("Editor", 0, 0, 0, 0) cSPEditorHandleSpine);
    {
      const cSPVector3 offset(0.0f, -tuning->f1c, 0.0f);
      firstHandle->Init(firstBlock, &offset.x, g_BasisMat.m);
    }
    const rw::math::fpu::Matrix33Template<float, 0>& identity = *(const rw::math::fpu::Matrix33Template<float, 0>*)&g_BasisMat;
    rw::math::fpu::Matrix33Template<float, 0> turned;
    turned.xAxis = cSPVector3(identity.xAxis);
    turned.yAxis = cSPVector3(identity.yAxis);
    turned.zAxis = cSPVector3(identity.zAxis);
    turned.yAxis.y = -1.0f;
    turned.zAxis.z = -1.0f;
    KeepObject(lastHandle, new ("Editor", 0, 0, 0, 0) cSPEditorHandleSpine);
    {
      const cSPVector3 offset(0.0f, tuning->f1c, 0.0f);
      lastHandle->Init(lastBlock, &offset.x, &turned.xAxis.x);
    }
  } else {
    DropBlock(firstBlock);
    DropBlock(lastBlock);
  }
}

// @ 0x005d43d0
bool cSPEditorSpine::BeginMoveBlock(cSPEditorBlock** pBlock, cSPVector3 origin, cSPVector3 dir)
{
  unsigned key = (unsigned)*pBlock;
  if (vertebrae.Find(key).p != &vertebrae.anchor) {
    VInfo* info = vertebrae.Index(key);
    if (info) {
      if (!simulating) {
        FUN_005d1530();
        simulating = true;
      }
      for (VNodeBase* n = vertebrae.anchor.left; n != &vertebrae.anchor; n = (VNodeBase*)RBTreeIncrement(n))
        ((VNode*)n)->body->setMotionType(1, 1, 0);
      FUN_005d25c0(*pBlock);
      // where the mouse ray meets the plane x = 0
      const cSPVector3 normal(1.0f, 0.0f, 0.0f);
      cSPVector3 step(dir);
      cSPVector3 point(origin);
      float den = step.x * normal.x + step.y * normal.y + step.z * normal.z;
      if (den != 0.0f) {
        float t = -((point.x * normal.x + point.y * normal.y + point.z * normal.z) / den);
        if (t >= 0.0f) {
          step.x *= t;
          step.y *= t;
          step.z *= t;
          point.x += step.x;
          point.y += step.y;
          point.z += step.z;
          hkAlignedVector4 local, mouse;
          mouse.set(point.x, point.y, point.z, 0.0f);
          CopyVector(local, mouse);
          const float* pos = info->body->motion->pos;
          local.x -= pos[0];
          local.y -= pos[1];
          local.z -= pos[2];
          local.w -= pos[3];
          local.x = 0.0f;
          mouse.x = 0.0f;
          if (spring) {
            world->removeAction(spring);
            spring->removeReference();
          }
          hkAction_s0108_69e0* act = (hkAction_s0108_69e0*)((hkMemory_s005d_36e0*)hkMemory::s_instance)->allocate(0x50, 0x26);
          act->memSizeAndFlags = 0x50;
          act = act->Construct(local, mouse, springDamping, springElasticity, 1.0f, info->body);
          spring = act;
          float s = FUN_005d3100();
          float mass = info->body->motion->getMass();
          spring->setMaxRelativeForce(springMaxForce / mass * s);
          world->addAction(spring);
        }
      }
      return true;
    }
  }
  return false;
}

// @ 0x005d4630
namespace SPB {
bool SpineHandle_s005d_4630::Drag(SpineNode** pBlock, cSPVector3 origin, cSPVector3 dir)
{
  unsigned key = (unsigned)*pBlock;
  VIter it;
  if (vertebrae.Find(&it, &key)->node != vertebrae.Anchor()) {
    VInfo* info = vertebrae.Index(key);
    if (info) {
      // where the mouse ray meets the plane x = 0
      const cSPVector3 normal(1.0f, 0.0f, 0.0f);
      cSPVector3 step(dir);
      cSPVector3 point(origin);
      float den = step.x * normal.x + step.y * normal.y + step.z * normal.z;
      if (den != 0.0f) {
        float t = -((point.x * normal.x + point.y * normal.y + point.z * normal.z) / den);
        if (t >= 0.0f) {
          step.x *= t;
          step.y *= t;
          step.z *= t;
          point.x += step.x;
          point.y += step.y;
          point.z += step.z;
          point.y = SseClamp(point.y, wallX0, wallX1);
          point.z = SseClamp(point.z, wallZ1, wallZ0);
          HkVector4* mouse = &action->mMouse;
          mouse->x = 0.0f;
          mouse->y = point.y;
          mouse->z = point.z;
          mouse->w = 0.0f;
          float s = Mass();
          float mass = ((HkBody*)info->body)->motion->getMass();
          action->setMaxRelativeForce(springMaxForce / mass * s);
        }
      }
      return true;
    }
  }
  return false;
}
}  // namespace SPB

// @ 0x005d47c0
namespace SPB {
void CircleVec::DoInsertValue(Circle* position, const Circle& value)
{
  if (mpEnd != mpCapacity) {
    const Circle* pValue = &value;
    if (pValue >= position && pValue < mpEnd) ++pValue;
    ::new ((void*)mpEnd) Circle(*(mpEnd - 1));
    SP::RelocateElem24Backward((SP::Elem24*)position, (SP::Elem24*)(mpEnd - 1), (SP::Elem24*)mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const int nPrevSize = (int)(mpEnd - mpBegin);
    int nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
    Circle* pNewData = nNewSize
        ? (Circle*)operator new(nNewSize * 0x24, "Editor", 0, 0,
                                "c:\\EASTL\\include\\EASTL/allocator.h", 0xd1)
        : 0;
    Circle* pPos = position;
    Circle* pOld = mpBegin;
    Circle* pNewEnd = UninitCopyCircle(pOld, pPos, pNewData);
    DestroyCircleRange(pOld, pPos, pNewData);
    ::new ((void*)pNewEnd) Circle(value);
    Circle* pNewEnd2 = UninitCopyCircle(pPos, mpEnd, ++pNewEnd);
    DestroyCircleRange(pPos, mpEnd, pNewEnd2);
    if (pOld && ((uint32_t*)pOld)[-1] != 0) operator delete(pOld);
    mpBegin = pNewData;
    mpEnd = pNewEnd2;
    mpCapacity = pNewData + nNewSize;
  }
}
}  // namespace SPB

// @ 0x005d4970
static __forceinline const Vector2& Center_005d4970(const SPB::Circle& c)
{
  return reinterpret_cast<const Vector2&>(c.x);
}

static __forceinline bool CircleContains_005d4970(const SPB::Circle& c, const Vector2& p)
{
  Vector2 offset(Center_005d4970(c) - p);
  const float distance = Length(offset);
  const float reach = c.r + 1.5258789e-05f;
  return reach > distance;
}

bool SPB::SpineHandle_s005d_4630::FUN_005d4970()
{
  SPB::CircleVec circles;
  {
    int i = 0;
    for (SPB::SpineNode* n = n1; n; n = SPB::NextNode(n), ++i)
    {
      const SPB::Circle circle(i, n);
      circles.push_back(circle);
    }
  }
  unsigned count = (unsigned)circles.size();
  if (count) {
    unsigned k = 1;
    SPB::Circle* a = circles.mpBegin;
    unsigned rem = count;
    do {
      if (k < count) {
        SPB::Circle* q = a + 1;
        unsigned m = count - k;
        do {
          a->FUN_005d5be0(q);
          ++q;
        } while (--m);
      }
      unsigned m = count - 1;
      if (m) {
        SPB::Circle* q = circles.mpBegin + 1;
        do {
          RwVector2 p1;
          p1.x = q->x;
          p1.y = q->y;
          RwVector2 p0;
          p0.x = q[-1].x;
          p0.y = q[-1].y;
          a->FUN_005d5cf0(&p0, &p1, q);
          ++q;
        } while (--m);
      }
      ++k;
      ++a;
    } while (--rem);
  }
  Vector2 hitB;
  uint32_t idxB;
  {
    RwVector2 dirEnd;
    float x = n2->m70 * SPB::gDirY;
    x += n2->m7c * SPB::gDirZ;
    x += n2->m64 * SPB::gDirX;
    float y = n2->m74 * SPB::gDirY;
    y += n2->m80 * SPB::gDirZ;
    y += n2->m68 * SPB::gDirX;
    dirEnd.x = x;
    dirEnd.y = y;
    if (!SPB::FindEnd(&circles, &dirEnd, circles.mpBegin + count - 1, 0, (RwVector2*)&hitB, &idxB))
      return false;
  }
  circles.mpBegin[idxB].FUN_005d5b60((RwVector2*)&hitB, 2, 0);

  Vector2 hitA;
  uint32_t idxA;
  {
    const float negX = -SPB::gDirX, negY = -SPB::gDirY, negZ = -SPB::gDirZ;
    float x = n1->m64 * negX;
    x += n1->m70 * negY;
    x += n1->m7c * negZ;
    float y = n1->m68 * negX;
    y += n1->m74 * negY;
    y += n1->m80 * negZ;
    RwVector2 dirStart;
    dirStart.x = x;
    dirStart.y = y;
    if (!SPB::FindEnd(&circles, &dirStart, circles.mpBegin, 1, (RwVector2*)&hitA, &idxA))
      return false;
  }

  const SPB::Circle* pc = circles.mpBegin;
  for (unsigned j = 0; j < count; ++j, ++pc) {
    const SPB::Circle& c = *pc;
    if (c.id != idxA && CircleContains_005d4970(c, hitA))
      return false;
    if (c.id != idxB && CircleContains_005d4970(c, hitB))
      return false;
  }

  delete c1;
  c1 = new ("Editor", 0, 0, 0, 0) SPB::PathObj();
  bool ok = true;
  ok &= WalkBelt(c1, &circles, idxA, hitA, 1);
  delete c2;
  c2 = new ("Editor", 0, 0, 0, 0) SPB::PathObj();
  ok &= WalkBelt(c2, &circles, idxA, hitA, 0);
  if (ok) {
    for (SPB::SpineNode* n = n1; n; n = SPB::NextNode(n)) {
      uint32_t* r = NearestParam((RwVector2*)&hitA, n);
      n->param0 = r[0];
      n->param1 = r[1];
    }
  } else {
    delete c1;
    c1 = 0;
    delete c2;
    c2 = 0;
  }
  return ok;
}

// @ 0x005d4fe0
float __fastcall AbsAngleTimes(void* p)
{
  float* f = (float*)p;
  return fabsf(f[5]) * f[6];
}

// @ 0x005d5050
__declspec(noinline) float* PathCurve::Walk(float* out, float t)
{
  float remaining = mTotalLength * t;
  for (unsigned i = 0; i < (unsigned)(mpEnd - mpBegin); ++i) {
    PathSegment* seg = mpBegin[i];
    float len = seg->Length();
    if (len >= remaining) {
      seg->Eval(out, remaining / len);
      return out;
    }
    remaining -= len;
  }
  unsigned n = (unsigned)(mpEnd - mpBegin);
  if (n >= 1) {
    PathSegment* seg = mpBegin[n - 1];
    seg->Eval(out, 1.0f);
    return out;
  }
  out[0] = 0.0f;
  out[1] = 0.0f;
  return out;
}

// ---- items moved from SPEditors/_at_005d0000.cpp -----------------------------
// A straight 2D curve segment (two endpoints plus a sweep angle) with param/arc evaluation.
struct Curve2D {
  char pad04[4];
  Vector2 start;  // +0x4
  Vector2 end;    // +0xc
  float angle; // +0x14
  Vector2 Lerp(float t) const;  // 005d5200
  void Arc(float* out, float t);   // 005d5160
};
// 20-byte record the retail copy helper at 0x00c50ad0 walks (same shape as PathIntersection).
struct Rec20 { unsigned int a, b, c, d, e; };
// SPMissionExplore.cpp defines this function with C linkage; spell it identically here so
// the call resolves to the same unmangled symbol instead of a C++-mangled template name.
extern "C" Rec20* __cdecl FUN_00c50ad0(Rec20* first, Rec20* last, Rec20* dstEnd) throw(...);  // 0x00c50ad0


// @ 0x005d5120
__declspec(noinline) E20* CopyE20Range(E20* first, E20* last, E20* dest)
{
  for (; first != last; ++first, ++dest)
    if (dest) new ((void*)dest) E20(*first);
  return dest;
}

// @ 0x005d5160
void Curve2D::Arc(float* out, float t)
{
  struct Vec2 {
    float x, y;
    __forceinline Vec2 operator+(const Vec2& o) const { Vec2 r; r.x = x + o.x; r.y = y + o.y; return r; }
    __forceinline Vec2 operator-(const Vec2& o) const { Vec2 r; r.x = x - o.x; r.y = y - o.y; return r; }
    __forceinline void Set(const Vec2& o) { x = o.x; y = o.y; }
  };
  const Vec2& c0 = *(const Vec2*)&start;
  const Vec2& c1 = *(const Vec2*)&end;
  float a = -(angle * t);
  Vec2 d = c1 - c0;
  float c;
  *(volatile float*)&c = cosf(a);
  float s = sinf(a);
  Vec2 rot;
  rot.x = d.x * c - d.y * s;
  rot.y = d.x * s + d.y * c;
  ((Vec2*)out)->Set(c0 + rot);
}

// @ 0x005d51e0
// Length of the segment from (f[1], f[2]) to (f[3], f[4]) in a flat 0x14-byte endpoint record.
// The accumulator is kept in two steps (dx*dx, then + dy*dy) to match the retail x87 schedule.
float __fastcall SegmentLength(void* p)
{
  float* f = (float*)p;
  float dx = f[3] - f[1];
  float dy = f[4] - f[2];
  float lenSq = dx * dx;
  lenSq = lenSq + dy * dy;
  return sqrtf(lenSq);
}

inline Vector2 operator*(const Vector2& v, float scale) { return Vector2(v.x * scale, v.y * scale); }
inline Vector2 Add(const Vector2& a, const Vector2& b) { return Vector2(a.x + b.x, a.y + b.y); }

// @ 0x005d5200
// The point at t (0 to 1) of the way from start to end.
Vector2 Curve2D::Lerp(float t) const
{
  const Vector2 delta(end.x - start.x, end.y - start.y);
  return Add(start, delta * t);
}

// @ 0x005d5250
__declspec(noinline) int CircXY::Intersect(const CircXY* b, float* out)
{
  struct Vec2 {
    float x, y;
    __forceinline Vec2 operator+(const Vec2& o) const { Vec2 r; r.x = x + o.x; r.y = y + o.y; return r; }
    __forceinline Vec2 operator-(const Vec2& o) const { Vec2 r; r.x = x - o.x; r.y = y - o.y; return r; }
    __forceinline Vec2 operator*(float s) const { Vec2 r; r.x = x * s; r.y = y * s; return r; }
    __forceinline Vec2 operator/(float s) const { Vec2 r; r.x = x / s; r.y = y / s; return r; }
    __forceinline float LengthSq() const { float s = y * y; s += x * x; return s; }
    static __forceinline float Sqr(const float& v) { return v * v; }
    __forceinline void Set(const Vec2& o) { x = o.x; y = o.y; }
  };
  const Vec2& c0 = *(const Vec2*)&x;
  const Vec2& c1 = *(const Vec2*)&b->x;
  Vec2 d = c1 - c0;
  float dist2 = d.LengthSq();
  float dist = sqrtf(dist2);
  if (dist > r + b->r) return 0;
  if (fabsf(b->r - r) > dist) return 0;
  float a = (Vec2::Sqr(r) - Vec2::Sqr(b->r) + dist2) / (dist * 2.0f);
  float h = (float)sqrt((double)r * (double)r - (double)a * (double)a);
  Vec2 p2 = c0 + (d * a) / dist;
  if (h < 1.5258789e-05f) {
    *(Vec2*)out = p2;
    return 1;
  }
  Vec2 perp; perp.x = d.y; perp.y = -d.x;
  Vec2 rvec = (perp * h) / dist;
  Vec2* pOut = (Vec2*)out;
  pOut[0].Set(p2 + rvec);
  pOut[1].Set(p2 - rvec);
  return 2;
}

inline bool IsNear(const Vector2& a, const Vector2& b) { return fabs(a.x - b.x) < 1.52587890625e-05f && fabs(a.y - b.y) < 1.52587890625e-05f; }
inline float Length2(Vector2 v) { return sqrtf(v.x * v.x + v.y * v.y); }
inline void Subtract2(Vector2* out, const Vector2* a, const Vector2* b) { out->x = a->x - b->x; out->y = a->y - b->y; }
inline void Normalize2(Vector2* out, const Vector2* in) { float len = Length2(*in); out->x = in->x / len; out->y = in->y / len; }

// @ 0x005d53e0
__declspec(noinline) float cPathShape::FindNextIntersection(const Vector2& point, bool clockwise, PathIntersection** result)
{
  Vector2 offset;
  Subtract2(&offset, &point, &mCircle.mCenter);
  Vector2 direction;
  Normalize2(&direction, &offset);
  PathIntersection* best = 0;
  float bestAngle = kTwoPi;
  for (unsigned int i = 0; i < mIntersections.size(); i++) {
    PathIntersection& entry = mIntersections[i];
    if (!IsNear(point, entry.mPosition)) {
      const Vector2* __restrict pPosition = &entry.mPosition;
      Vector2 entryOffset;
      Subtract2(&entryOffset, pPosition, &mCircle.mCenter);
      Vector2 entryDirection;
      Normalize2(&entryDirection, &entryOffset);
      float dot = Dot(direction, entryDirection);
      if (dot > 1.0f)
        dot = 1.0f;
      else if (dot < -1.0f)
        dot = -1.0f;
      float angle = acosf(dot);
      const Vector2& center = mCircle.mCenter;
      float cross = point.x - center.x;
      cross *= pPosition->y - center.y;
      float right = point.y - center.y;
      right *= pPosition->x - center.x;
      cross -= right;
      angle = cross < 0.0f ? angle : kTwoPi - angle;
      if (!clockwise)
        angle = kTwoPi - angle;
      if (angle < bestAngle) {
        bestAngle = angle;
        best = &entry;
      }
    }
  }
  *result = best;
  if (clockwise)
    return bestAngle;
  return -bestAngle;
}

// @ 0x005d5630
extern "C" int CircleLineIntersection(Vector2 p1, Vector2 p2, Vector2 center, float radius, float* result) throw(...)
{
  float x1 = p1.x;
  float x2 = p2.x;
  float y1 = p1.y;
  float y2 = p2.y;
  x1 -= center.x;
  y1 -= center.y;
  x2 -= center.x;
  y2 -= center.y;
  float dx = x2 - x1;
  float dy = y2 - y1;
  float dr = (float)sqrt(dx * dx + dy * dy);
  float det = y2 * x1 - y1 * x2;
  float sign = dy < 0.0f ? -1.0f : 1.0f;
  float dr2 = dr * dr;
  float disc = dr2 * radius * radius - det * det;
  float root = (float)sqrt(disc);
  float signTerm = root * sign * dx;
  float absTerm = (float)(fabs(dy) * root);
  float* r = result + 2;
  float* s = result + 1;
  result[2] = (det * dy - signTerm) / (dr * dr);
  s[2] = (-(det * dx) - absTerm) / (dr * dr);
  s[-1] = (det * dy + signTerm) / (dr * dr) + center.x;
  s[0] = (absTerm - det * dx) / (dr * dr) + center.y;
  float t2 = r[0];
  float t3 = r[1];
  r[0] = t2 + center.x;
  r[1] = center.y + t3;
  if (disc < 0.0f)
    return 0;
  return disc == 0.0f ? 1 : 2;
}

// @ 0x005d57b0
cPathSegmentList::cPathSegmentList()
{
  mSegments.mpBegin = 0;
  mSegments.mpEnd = 0;
  mSegments.mpCapacity = 0;
  mLength = 0.0f;
}

// @ 0x005d57d0
cPathShape::cPathShape(int type, const void* desc)
{
  mIntersections.mpBegin = 0;
  mIntersections.mpEnd = 0;
  mIntersections.mpCapacity = 0;
  mType = type;
  cSPVector3_s004a_5970 position = SP::EditorUtils::GetSkinTip((SP::cSPEditorBlock_s004a_5970*)desc);
  mCircle.mCenter.x = position.y;
  mCircle.mCenter.y = position.z;
  mCircle.mRadius = SP::EditorUtils::GetExactSkinRadius((SP::cSPEditorBlock_s004a_5970*)desc);
}

// @ 0x005d5830
namespace eastl {
template <typename T> void sp_vector<T>::DoInsertValue(T* position, const T& value)
{
  if (mpEnd != mpCapacity) {
    const T* pValue = &value;
    if ((pValue >= position) && (pValue < mpEnd))
      ++pValue;
    ::new (mpEnd) T(*(mpEnd - 1));
    FUN_00c50ad0((Rec20*)position, (Rec20*)(mpEnd - 1), (Rec20*)mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
    const unsigned int nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
    T* const pNewData = DoAllocate(nNewSize);
    T* pBegin = mpBegin;
    T* pNewEnd = uninitialized_copy_ptr(pBegin, position, pNewData);
    ::new (pNewEnd) T(value);
    T* pEnd = mpEnd;
    pNewEnd = uninitialized_copy_ptr(position, pEnd, ++pNewEnd);
    DoFree(mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
}  // namespace eastl

// @ 0x005d5970
namespace eastl {
template <typename T> void sp_vector<T>::push_back(const T& value)
{
  if (mpEnd < mpCapacity)
    ::new (mpEnd++) T(value);
  else
    DoInsertValue(mpEnd, value);
}

template class sp_vector<PathIntersection>;
}  // namespace eastl

// @ 0x005d59c0
__declspec(noinline) cPathSegmentList::~cPathSegmentList()
{
  const volatile eastl::sp_vector<cPathSegment*>& segments = mSegments;
  unsigned int i = 0;
  unsigned int count = mSegments.size();
  while (i < count) {
    operator delete[](segments.mpBegin[i]);
    ++i;
    count = static_cast<unsigned int>(segments.mpEnd - mSegments.mpBegin);
  }
  {
    cPathSegment** first = mSegments.mpBegin;
    cPathSegment** last = mSegments.mpEnd;
    memcpy(first, last, (unsigned int)((char*)mSegments.mpEnd - (char*)last));
    mSegments.mpEnd -= (last - first);
  }
  if (mSegments.mpBegin && ((int*)mSegments.mpBegin)[-1] != 0)
    operator delete[](mSegments.mpBegin);
}

// @ 0x005d5a30
__declspec(noinline) void cPathSegmentList::AddArc(const Point2& center, float sweep, const Point2& start, float radius)
{
  cArcSegment* segment = new ("Editor", 0, 0, 0, 0) cArcSegment(center, sweep, start, radius);
  mLength += segment->GetLength();
  mSegments.push_back_inline(segment);
}

// @ 0x005d5ad0
__declspec(noinline) void cPathSegmentList::AddLine(const Point2& start, const Point2& end)
{
  cLineSegment* segment = new ("Editor", 0, 0, 0, 0) cLineSegment(start, end);
  mLength += segment->GetLength();
  mSegments.push_back_inline(segment);
}

// @ 0x005d5b60
__declspec(noinline) void cPathShape::AddIntersection(const Vector2& position, int flags, cPathShape* other)
{
  mIntersections.push_back_inline(PathIntersection(this, other, position, flags));
}

// @ 0x005d5be0
__declspec(noinline) void cPathShape::IntersectWith(cPathShape* other)
{
  Vector2 points[2];
  int count = mCircle.Intersect(other->mCircle, points);
  if (count >= 1) {
    eastl::sp_vector<PathIntersection>* v1 = &mIntersections;
    PathIntersection entry;
    entry.mpShape = this;
    entry.mpOther = other;
    entry.mPosition = points[0];
    entry.mFlags = 0;
    if (v1->mpEnd < v1->mpCapacity) {
      PathIntersection* __restrict p = v1->mpEnd++;
      ::new (p) PathIntersection(entry);
    } else {
      v1->DoInsertValue(v1->mpEnd, entry);
    }
    eastl::sp_vector<PathIntersection>* v2 = &other->mIntersections;
    if (v2->mpEnd < v2->mpCapacity) {
      PathIntersection* __restrict p = v2->mpEnd++;
      ::new (p) PathIntersection(entry);
    } else {
      v2->DoInsertValue(v2->mpEnd, entry);
    }
    if (count >= 2) {
      entry.mPosition = points[1];
      v1->push_back(entry);
      v2->push_back(entry);
    }
  }
}

// @ 0x005d5cf0
__declspec(noinline) void cPathShape::IntersectLine(const Vector2& p1, const Vector2& p2, cPathShape* other)
{
  float points[4];
  int count = CircleLineIntersection(p1, p2, mCircle.mCenter, mCircle.mRadius, points);
  if (count > 0) {
    float minX = eastl::min(p1.x, p2.x);
    float maxY = eastl::max(p1.y, p2.y);
    float maxX = eastl::max(p1.x, p2.x);
    float minY = eastl::min(p1.y, p2.y);
    if (points[0] >= minX && maxX >= points[0] && points[1] >= minY && maxY >= points[1])
      AddIntersection(*(Vector2*)&points[0], 1, other);
    if (count > 1 && points[2] >= minX && maxX >= points[2] && points[3] >= minY && maxY >= points[3])
      AddIntersection(*(Vector2*)&points[2], 1, other);
  }
}

// globals this file uses, with the values the game starts with
namespace SP { float g_1485378 = 0.0f; }  // 0x01485378
float g_1485720 = 1.0f;  // 0x01485720
float g_hkContactLinearErrorRecoveryVelocity = 1.0f;  // 0x015ba0d0
float g_hkContactExponentialErrorRecoveryVelocity = 0.05f;  // 0x015ba0d4

// ---------------------------------------------------------------------------
// 0x00632e90: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00632e90 {
inline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{
  return ::operator new[](size, name, flags, debugFlags, file, line);
}
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Value {
    int mnData0;
    int mnData4;
    int mnData8;
    int mnDataC;
    Value() : mnData0(0), mnData4(0), mnData8(0), mnDataC(0) {}
};
struct Pair {
    unsigned first;
    Value second;
    Pair(const unsigned& a, const Value& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
inline Node* RBTreeIncrement(const Node* pNode)
{
  return reinterpret_cast<Node*>(::RBTreeIncrement(reinterpret_cast< ::RBNode*>(const_cast<Node*>(pNode))));
}
inline void RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side)
{
  ::RBTreeInsert_009216a0(pNode, pNodeParent, pNodeAnchor, side);
}
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<unsigned, Value>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const unsigned& a, const unsigned& b) { return a < b; }
    static const unsigned& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const unsigned& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x00630c40
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    Value& operator[](const unsigned& key);
};
__forceinline Iterator Map::lower_bound(const unsigned& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)Allocate(sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = (port_00632e90::Node *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x00632e90 ??AMap@port_00632e90@@QAEAAUValue@1@ABI@Z
Value& Map::operator[](const unsigned& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, Value()));
    return it->second;
}
}  // namespace port_00632e90
VInfo* VMap_s005d_36e0::Index(const unsigned& key)
{
  return reinterpret_cast<VInfo*>(&(*reinterpret_cast<port_00632e90::Map*>(this))[key]);
}
namespace SPB {
inline VInfo* VMap::Index(const unsigned& k)
{
  return (VInfo*)&(*(port_00632e90::Map*)this)[k];
}
}  // namespace SPB

// Globals this file owns
namespace SP {
unsigned int g_spinePropertyListOwner = 0x40600100u;   // 0x01517fd4
bool kSpineHavokMetricsEnabled;   // 0x015ee380
}
