// src/game/SPCreatureAnim/creature.cpp -- migrated from slice(s) s009c56c0, s009c2ef0, s009c0f60, s009bf210, s009be260, s009bb360, s009b95d0, s009b8720, s009b4e00, s009b3e40, s009c4a30, s009c32c0, s009c1f60, s009bfc20, s009bd340, s009bc580, s009bb910, s009ba4c0, s009b77a0, s009b6b10, s009b5ce0, s009b3180 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/creature.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <float.h>
#include "nSPCreatureAnim/creature_instance_data.h"
#include "nSPCreatureAnim/creature_body_passes.h"
#include <math.h>
#include "nSPCreatureAnim/creature_static_data.h"
#include "nSPCreatureAnim/creature_body_instance_data.h"
#include "nSPCreatureAnim/creature_body_static_data.h"
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/dynamics_walking.h"
#include <string.h>
#include <intrin.h>
#include <stddef.h>
#include "checkerlib/matrix_3x3.h"
#include <xmmintrin.h>
#include <new>
#include "eastl/memory.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "nSPCreatureAnim/dynamics_phasegroup.h"
#include "nSPCreatureAnim/GaitDynamics.h"
#include "nSPCreatureAnim/gait_record.h"
#include "nSPCreatureAnim/animation_helpers.h"
#include "SPCreatureAnim/GaitRecord.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
float* NormalizeVec3(float*, float const*, float*);  // 0x009a49d0
int Sprintf8(char*, char const*, ...);  // 0x00938470

// Data owned by this file (retail .data / .rdata; names from how the code uses them).
namespace CA { float kWorkspaceDirEps = 1e-06f; }
float gMaxExtentAngle = 1.5707964f;
float gExtentAngleScaleZ = -0.0125f;
float gExtentAngleScaleX = 0.005f;
float gExtentAngleScaleY = -0.0111f;
int gApplyBoneGoals = 1;
int gEnableGoalUpdate = 1;
int gRootUpdateEnabled = 1;                  // 0x015509e4 gate on the per-bone root update pass
int gExtraUpdateEnabled = 1;                 // 0x015509e8 gate on the extra (goal) update pass
double kReciprocalEpsilon = 1e-8;   // not const: cl would fold the value into the code, and retail loads it
extern const char* gGaitNameTable[8];       // 0x01550c0c gait style name table (8 pointers, ends at g_GoalUseAltFlags)
float gBoneGoalRadius = 0.04f;               // 0x015509f8 goal within this distance snaps to the bone
int gAutoJiggleDisabled = 1;                 // 0x01550b04 nonzero: bones keep their jiggle flag
float gGoalBlendWeight = 0.5f;               // 0x01550b1c
float gDeltaSquaredEpsilon = 0.001f;         // 0x01550b18 minimum squared displacement
float gAniDynAxes[3][3] = { { 0.0f, 0.0f, 1.0f }, { 0.0f, -1.0f, 0.0f }, { -1.0f, 0.0f, 0.0f } };  // 0x01550d08
float gAniDynIdentityQuat[4] = { 0.0f, 0.0f, 0.0f, 1.0f };   // 0x01550d2c
float gSolverDeepBoneClamp[4] = { 0.5f, 0.05f, 0.2f, 0.25f };  // 0x01550d3c max, min, base, slope
struct AniDynGains {                         // 0x01550d64
    float falloffScale, lateralGain, forwardGain, sideGain, upGain, extentCoupling;
};
static AniDynGains gAniDynGains = { 1.0f, 0.25f, 50.0f, 50.0f, 10.0f, 0.01f };
float gGaitGroupScale = 2.0f;                // 0x01550d5c
namespace nSPCreatureAnim {
float gWiggleTimerMax = 0.1f;                // 0x01550ab4
float gWiggleTickInterval = 1.0f / 60.0f;    // 0x01550c30
float gHitWiggleFadeWindow;                  // 0x0166c018
float gHitWiggleHoldTime;                    // 0x01550ad0 hold time after a body hit
float gHitWiggleScale;                       // 0x01550ac8 hit wiggle velocity scale
float gRootWiggleTime;                       // 0x01550acc root wiggle timer
}

// ---- items of slice s009b3180 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace nSPCreatureAnim {
struct TargetFrame {
  char pad_000[0x1644];
  float posA[3];  // +0x1644
  float posB[4];  // +0x1650
  void Set(const float* a, const float* b);
};
}
namespace nSPCreatureAnim {
struct Transform30 {
  int a;         // +0x00
  int b;         // +0x04
  float f[10];   // +0x08
  Transform30& operator=(const Transform30& src);
};
}
namespace nSPCreatureAnim {
struct CopyBlock {
  int a[4];       // +0x00
  float f[10];    // +0x10
  char c;         // +0x38
  CopyBlock& operator=(const CopyBlock& src);
};
}
// ---- items of slice s009b3180 end

// ---- items of slice s009b5ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace RC {
struct Vec3 {
  float x, y, z;
  __forceinline Vec3() {}
  __forceinline Vec3(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
  __forceinline Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
  __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline void Clear() { x = y = z = 0.0f; }
};
struct Quat { float x, y, z, w; };
__forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vec3 operator*(const Vec3& a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
__forceinline const Vec3& AsVec3(const float* p) { return *(const Vec3*)p; }
__forceinline Vec3 PointAt(const Vec3& origin, const Vec3& dir, float t) {
  return Vec3(dir.x * t + origin.x, dir.y * t + origin.y, dir.z * t + origin.z);
}
// Rotates v by the conjugate of q.
__forceinline Vec3 InverseRotated(const Quat& q, const Vec3& v) {
  const float xw = -(q.x * q.w), yw = -(q.y * q.w), zw = -(q.z * q.w), xx = -(q.x * q.x), yx = q.y * q.x;
  const float zx = q.z * q.x, yy = -(q.y * q.y), zy = q.z * q.y, zz = -(q.z * q.z);
  return Vec3(2.0f * ((yy + zz) * v.x + (yx - zw) * v.y + (yw + zx) * v.z) + v.x,
              2.0f * ((zw + yx) * v.x + (xx + zz) * v.y + (zy - xw) * v.z) + v.y,
              2.0f * ((zx - yw) * v.x + (xw + zy) * v.y + (xx + yy) * v.z) + v.z);
}
struct RotationMatrix {
  float m[9];
  __forceinline explicit RotationMatrix(const Quat& q) { SetRotation(q); }
  __forceinline void SetRotation(const Quat& q) {
    const float x = q.x, y = q.y, z = q.z;
    const float xx = x * x, yy = y * y, zz = z * z, xy = x * y, xz = x * z, yz = y * z;
    const float w = q.w;
    const float wx = w * x, wy = w * y, wz = w * z;
    m[0] = 1.0f - (yy + zz) * 2.0f; m[1] = (xy - wz) * 2.0f; m[2] = (xz + wy) * 2.0f;
    m[3] = (xy + wz) * 2.0f; m[4] = 1.0f - (xx + zz) * 2.0f; m[5] = (yz - wx) * 2.0f;
    m[6] = (xz - wy) * 2.0f; m[7] = (yz + wx) * 2.0f; m[8] = 1.0f - (xx + yy) * 2.0f;
  }
};
struct BoxShape {
  char pad[0x138];
  Vec3 mHalfExtent;       // +0x138
  __forceinline Vec3 GetExtent(float scale) const { return mHalfExtent * (scale * 2.0f); }
};
struct Part {
  BoxShape* mpShape;      // +0x00
  char pad04[0xc];
  Vec3 mCenter;           // +0x10
  Quat mQuat;             // +0x1c
  char pad2c[700 - 0x2c];
};
struct PartVector {
  Part* mpBegin;
  Part* mpEnd;
  __forceinline unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  __forceinline const Part& operator[](unsigned i) const { return mpBegin[i]; }
};
struct Owner {
  char pad00[0x18];
  Vec3 mPos;              // +0x18
  char pad24[0x3c - 0x24];
  Quat mQuat;             // +0x3c
  char pad4c[0x70 - 0x4c];
  float mScale;           // +0x70
  char pad74[0x2e4 - 0x74];
  PartVector mParts;      // +0x2e4
};
}
bool BoxRayTest(const float* org, const float* dir, const float* center, const float* rot3x3,
                float ex, float ey, float ez, float* tOut, float* normalOut);  // 0x00a02530
RC::Vec3 QuaternionVectorTransform(const RC::Quat& q, const RC::Vec3& v);  // 0x0099c1a0
namespace CA {
typedef unsigned int  u32;
}
namespace CA {
typedef unsigned char u8;
}
namespace CA {
struct Vec3 { float x, y, z; };
}
namespace CA {
struct Vec3Value {
  float x, y, z;
  Vec3Value& operator=(const Vec3Value& src) { x = src.x; y = src.y; z = src.z; return *this; }
};
}
namespace CA {
struct PartCaps {
  u32 NameFOURCCs[32];          // +0x00
  u8  Values[32];               // +0x80
};
}
namespace CA {
struct BoneMesh {
  void* mpShape;                // +0x00
  char  pad04[0x0c];
  Vec3  mCenter;                // +0x10
  float mQuat[4];               // +0x1c
  char  pad2c[0x2bc - 0x2c];
};
}
namespace CA {
struct CreaturePart {
  char  pad000[0x10c];
  Vec3  mA;                     // +0x10c local offset
  Vec3  mB;                     // +0x118 local offset
  char  pad124[0x150 - 0x124];
  u32   m150;                   // +0x150 capability flags of this part
  u32   m154;                   // +0x154 capability flags inherited from children
  PartCaps mCaps;               // +0x158
  void* m1f8;                   // +0x1f8 own spine constraint
  u32   m1fc;                   // +0x1fc next part index (0 == root)
  u32   m200;                   // +0x200
  u32   m204;                   // +0x204 first child index
  u32   m208;                   // +0x208 child count
  u32   m20c;                   // +0x20c
  u32   m210;                   // +0x210 traversal state
  CreaturePart* m214;           // +0x214 next part in the state chain
  CreaturePart* m218;           // +0x218 child array (stride 0x468)
  char  pad21c[0x464 - 0x21c];
  u8    m464;                   // +0x464
};
}
namespace CA {
struct PartRef {
  CreaturePart* mPart;          // +0x00
  u32           mExtra;         // +0x04
};
}
namespace CA {
class WorkspaceSource {
public:
  u8    mUseOrigin;             // +0x00
  char  pad01[3];
  void* mCallback;              // +0x04
  void* mContext;               // +0x08
  Vec3* rotateInto(Vec3* out, const Vec3* v, int zero);   // 0x009a49d0
};
}
namespace CA {
struct BoneRecord {
  char pad00[0x58];
  u32  mIndex;                  // +0x58
  char pad5c[0x108 - 0x5c];
  __forceinline void finish() { ((nSPCreatureAnim::RetailDynamicsFoot*)this)->UpdateStance(); }                // 0x009cf3c0
};
}
namespace CA {
struct BonePool {
  __forceinline u32 addPart(void* owner, const Vec3* local, const Vec3* world) { return ((nSPCreatureAnim::TOwner*)this)->AddElem(owner, (const nSPCreatureAnim::GaitVector3*)local, (const nSPCreatureAnim::GaitVector4*)world); }  // 0x009d7d10
  BoneRecord** storage();                                                   // 0x00a09f50
  char pad00[0x88];
};
}
extern const float kFloatHundredth;  // 0x013eb960  0.01f
extern float const kOne;             // 0x01485720  1.0f
namespace CA {
extern float kWorkspaceDirEps;   // 0x014471fc  1e-6f
}
namespace CA {
}
namespace CA {
}
namespace CA {
int gExtraBoneCount = 2;      // 0x01550d58
}
namespace CA {
}
namespace CA {
// First two words of a vector, all that this file reads of it.
template <class T> struct PartList {
  T* mpBegin;
  T* mpEnd;

  u32 size() const { return (u32)(mpEnd - mpBegin); }
  T&  operator[](u32 i) { return mpBegin[i]; }
};
struct Creature {
  char  pad00[0x04];
  void* m04;                    // +0x04
  char  pad08[0x18 - 0x08];
  Vec3  m18;                    // +0x18
  char  pad24[0x70 - 0x24];
  float m70;                    // +0x70
  char  pad74[0x2e4 - 0x74];
  BoneMesh* mpBonesBegin;       // +0x2e4
  BoneMesh* mpBonesEnd;         // +0x2e8
  char  pad2ec[0x384 - 0x2ec];
  PartList<CreaturePart> mParts;   // +0x384
  char  pad38c[0x3ac - 0x38c];
  u32   m3ac;                   // +0x3ac
  u32   m3b0;                   // +0x3b0
  char  pad3b4[0x3cc - 0x3b4];
  PartList<PartRef> mRefs;         // +0x3cc
  char  pad3d4[0x15b8 - 0x3d4];
  BonePool mPool;               // +0x15b8
  u32   m1640;                  // +0x1640
  char  pad1644[0x1688 - 0x1644];
  WorkspaceSource* mpSource;    // +0x1688

  Vec3* get_workspace_origin(Vec3* out, u32 unused);        // 0x009b61f0
  float set_workspace_dir(const Vec3* dir, Vec3* out);      // 0x009b6220
  Vec3* workspace_origin_for(Vec3* out, const Vec3* v);     // 0x009b62c0
  void  update_part_states();                               // 0x009b6360
};
}
namespace CA {
void MarkPartRegions(Creature* c);                          // 0x009b5ce0
}
namespace CA {
static void FUN_009b5f90(u32 index, Creature* c);                  // 0x009b5f90
}
// ---- items of slice s009b5ce0 end

// ---- items of slice s009b6b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 8)
#pragma pack(pop)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vector3 operator+(const Vector3& b) const { return Vector3(x + b.x, y + b.y, z + b.z); }
    Vector3 operator-(const Vector3& b) const { return Vector3(x - b.x, y - b.y, z - b.z); }
};
struct Quaternion { float x, y, z, w; };
namespace part_bounds {
// Vectors go by value into assignments and into Rotated, as retail's copies show.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    void operator=(Vec3 v) { x = v.x; y = v.y; z = v.z; }
    void MinBy(const Vec3& p);
    void MaxBy(const Vec3& p);
};
struct Quat { float x, y, z, w; };
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 Min(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = b.x > a.x ? a.x : b.x;
    r.y = b.y > a.y ? a.y : b.y;
    r.z = b.z > a.z ? a.z : b.z;
    return r;
}
inline Vec3 Max(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x > b.x ? a.x : b.x;
    r.y = a.y > b.y ? a.y : b.y;
    r.z = a.z > b.z ? a.z : b.z;
    return r;
}
inline void Vec3::MinBy(const Vec3& p) { *this = Min(*this, p); }
inline void Vec3::MaxBy(const Vec3& p) { *this = Max(*this, p); }
// v' = v + 2 * (rotation-matrix-minus-identity * v)
inline Vec3 Rotated(const Quat& q, Vec3 v)
{
    const float xw = q.w * q.x, yw = q.w * q.y, zw = q.w * q.z, xx = -q.x * q.x, yx = q.x * q.y;
    const float zx = q.x * q.z, yy = -q.y * q.y, zy = q.y * q.z, zz = -q.z * q.z;
    return Vec3(2.0f * ((yy + zz) * v.x + (yx - zw) * v.y + (yw + zx) * v.z) + v.x,
                2.0f * ((zw + yx) * v.x + (xx + zz) * v.y + (zy - xw) * v.z) + v.y,
                2.0f * ((zx - yw) * v.x + (xw + zy) * v.y + (xx + yy) * v.z) + v.z);
}
}
struct cOrientedPart {                  // 0x468 bytes
    uint32_t pad000[0x10c / 4];
    part_bounds::Vec3 mPosition;                  // +0x10c
    part_bounds::Quat mOrientation;            // +0x118
    uint32_t pad128[(0x138 - 0x128) / 4];
    part_bounds::Vec3 mHalfExtents;               // +0x138
    uint32_t pad144[(0x468 - 0x144) / 4];
};
template <class T> struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const T& operator[](uint32_t i) const { return mpBegin[i]; }
};
struct cPartOwner {
    uint32_t pad000[0x384 / 4];
    vector<cOrientedPart> mParts;       // +0x384
};
static const float kMaxFloat = 3.402823466e+38F;
// ---- items of slice s009b6b10 end

// ---- items of slice s009b77a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
extern "C" void* FUN_0099c310(void* out, void* a, void* b);      // 0x0099c310
void F_009b4ba0(void* out, const void* q, int n);                 // 0x009b4ba0 (def: void __cdecl F_009b4ba0(void*, void const*, int))
int* __fastcall GetPoliticalID(int this_);                       // 0x0097e850
// 0x00a09f50: defined in SPGonzago/SPClassGetters.cpp as SP::cTerrainSphere::GetConfigPtr()
namespace SP { struct cTerrainSphereConfig; struct cTerrainSphere { cTerrainSphereConfig* GetConfigPtr(); }; }
// 0x00ff3ba0: defined in SPGonzago/SmallFunctions.cpp as C_00ff3ba0::Get()
struct C_00ff3ba0 { char pad[0x4c]; int field; int* Get(); };
// 0x00c37030: defined in SPGonzago/SmallFunctions.cpp as C_00c37030::Get()
struct C_00c37030 { char pad[0x60]; float field; float Get(); };
char __fastcall FUN_009b78c0(int this_, int dummy, int param_2, int param_3, int param_4);
int  __fastcall FUN_009e5b40(int a, int dummy, void* b, int c, int d);
int  __fastcall FUN_009e18c0(int a, int dummy, void* b, int c, int d);     // LoadGaitFile
int  __fastcall FUN_009dbe10(int a, int dummy, int b, int c, int d);
int  __fastcall FUN_009e4350(int a, int dummy, int b, int c);
int  __fastcall FUN_009e3790(int a, int dummy, void* b);
int  __fastcall FUN_009e4450(int a, int dummy, float f, int b, int c, int d);
int  __fastcall FUN_009d24c0(int a, int dummy, int b, int c, int d, int e, int f);
float __fastcall FUN_009dc7a0(int a, int dummy, void* b);
int  __fastcall FUN_009d0c80(int a);
int  __fastcall FUN_009dfc40(int a);
int  __fastcall FUN_009d1050(int a);
// ---- items of slice s009b77a0 end

// ---- items of slice s009ba4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace checkerlib {
class vector_3_s009b_a4c0 { public:
    float x, y, z;
    vector_3_s009b_a4c0& operator=(const vector_3_s009b_a4c0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    vector_3_s009b_a4c0() {}
    vector_3_s009b_a4c0(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
    vector_3_s009b_a4c0 operator+(const vector_3_s009b_a4c0& o) const {
        vector_3_s009b_a4c0 r;
        r.x = x + o.x;
        r.y = y + o.y;
        r.z = z + o.z;
        return r;
    }
    vector_3_s009b_a4c0 operator-(const vector_3_s009b_a4c0& o) const {
        vector_3_s009b_a4c0 r;
        r.x = x - o.x;
        r.y = y - o.y;
        r.z = z - o.z;
        return r;
    }
    vector_3_s009b_a4c0 operator*(float s) const { return vector_3_s009b_a4c0(x * s, y * s, z * s); }
    vector_3_s009b_a4c0& operator+=(const vector_3_s009b_a4c0& o) { x += o.x; y += o.y; z += o.z; return *this; }
    float Length() const { return (float)sqrt((double)x * x + (double)y * y + (double)z * z); }
    // The 1e-08 keeps a zero vector from dividing by zero.
    vector_3_s009b_a4c0 Normalized() const { const float scale = 1.0f / (Length() + 1e-08f); return *this * scale; }
};
}
namespace checkerlib {
}
namespace checkerlib {
vector_3_s009b_a4c0* QuaternionVectorTransform(vector_3_s009b_a4c0* out, const Vector4* q, const vector_3_s009b_a4c0* v);  // 0x0099c1a0
vector_3_s009b_a4c0 QuaternionVectorTransform(const Vector4& q, const vector_3_s009b_a4c0& v);  // 0x0099c1a0
}
namespace nSPCreatureAnim {
struct goal_pos_rot_s009b_a4c0 {                    // size 0x24
    checkerlib::vector_3_s009b_a4c0 pos;          // +0x00
    float    pos_weight;   // +0x0c
    Vector4 rot;          // +0x10
    float    rot_weight;   // +0x20
};
}
namespace nSPCreatureAnim {
// Tests one bit of a body's goal flag words.
inline bool GoalFlagBit(uint32_t flags, int bit) { return (flags >> bit) & 1; }
struct creature_body_static_data_s009b_a4c0 {
    uint32_t pad_000[0x10c / 4];
    checkerlib::vector_3_s009b_a4c0 rest_center__SCALABLE;      // +0x10c
    Vector4 rest_orientation_q;         // +0x118
    uint32_t pad_128[(0x150 - 0x128) / 4];
    uint32_t flags_150;                  // +0x150 (alternate flag word)
    uint32_t flags_154;                  // +0x154
    uint32_t pad_158[(0x1f8 - 0x158) / 4];
    unsigned long bidx;                  // +0x1f8 (body index in the creature)
    int      parent_bidx;                // +0x1fc (parent body index, -1: root)
};
}
namespace nSPCreatureAnim {
struct creature_instance_data_s009b_a4c0;
struct creature_anim;
}
namespace nSPCreatureAnim {
struct creature_body_instance_data_s009b_a4c0 {     // size 0x2bc
    creature_body_static_data_s009b_a4c0* static_data;  // +0x000
    creature_instance_data_s009b_a4c0*    creature;     // +0x004
    uint32_t pad_008[2];
    checkerlib::vector_3_s009b_a4c0 pos;                            // +0x010
    Vector4 orientation;                    // +0x01c
    uint32_t pad_02c[(0x48 - 0x2c) / 4];
    float    goal_time;                      // +0x048
    uint32_t pad_04c;
    float    goal_blend;                     // +0x050
    uint32_t pad_054;
    goal_pos_rot_s009b_a4c0 goal;                       // +0x058
    uint32_t pad_07c[(0x2bc - 0x7c) / 4];
};
}
namespace nSPCreatureAnim {
struct body_vector {                     // eastl::vector<creature_body_instance_data>
    creature_body_instance_data_s009b_a4c0* mpBegin;
    creature_body_instance_data_s009b_a4c0* mpEnd;
    creature_body_instance_data_s009b_a4c0* mpCapacity;
    uint32_t mAllocator;
    unsigned long size() const { return (unsigned long)(mpEnd - mpBegin); }
};
}
namespace nSPCreatureAnim {
struct creature_instance_data_s009b_a4c0 {
    creature_anim* static_data;          // +0x000
    uint32_t pad_004[(0x18 - 0x4) / 4];
    checkerlib::vector_3_s009b_a4c0 position;                   // +0x018
    uint32_t pad_024[(0x3c - 0x24) / 4];
    Vector4 orientation;                // +0x03c
    uint32_t pad_04c[(0x70 - 0x4c) / 4];
    float    requested_scale;            // +0x070
    uint32_t pad_074[(0x1b8 - 0x74) / 4];
    uint8_t  body_goal_bits[1];          // +0x1b8 (two bits per body)
    uint8_t  pad_1b9[0x2e4 - 0x1b9];
    body_vector Bodies;                  // +0x2e4

    void UpdateGoalSpring(struct goal_state* st, int nSteps, float dt, float t, float rate);
};
}
namespace nSPCreatureAnim {
struct goal_def {
    unsigned long bidx;                  // +0x00
    int      parent_bidx;                // +0x04 (-1: root goal)
    uint32_t pad_08[2];
    float    max_dist;                   // +0x10 (in units of the creature scale)
    uint32_t pad_14[2];
    checkerlib::vector_3_s009b_a4c0 offset;                     // +0x1c (in the parent body's frame)
    Vector4 rot;                        // +0x28 (relative to the parent body)
};
}
namespace nSPCreatureAnim {
struct goal_state {
    goal_def* def;                       // +0x00
    bool      initialized;               // +0x04
    bool      reset;                     // +0x05
    uint8_t   pad_06[2];
    checkerlib::vector_3_s009b_a4c0  vel;                       // +0x08
    checkerlib::vector_3_s009b_a4c0  pos;                       // +0x14
    checkerlib::vector_3_s009b_a4c0  prev;                      // +0x20
};
}
namespace nSPCreatureAnim {
bool GoalStateIsActive(creature_instance_data_s009b_a4c0* c, goal_state* st, float t);  // 0x009ba8d0 (cdecl)
}
namespace nSPCreatureAnim {
void GoalStateInit(creature_instance_data_s009b_a4c0* c, goal_state* st, char flag);      // 0x009ba7d0 (cdecl)
}
namespace nSPCreatureAnim {
float g_GoalSpringMaxDist = 1.0f;        // 0x01550ab8 (1.0)
}
namespace nSPCreatureAnim {
float g_GoalSpringK = 100.0f;              // 0x01550abc (100.0)
}
namespace nSPCreatureAnim {
float g_GoalSpringDamp = 8.0f;           // 0x01550ac0 (8.0)
}
namespace nSPCreatureAnim {
float g_GoalGravity = 0.0f;              // 0x0166c010
}
namespace nSPCreatureAnim {
int g_GoalClampAboveGround = 0;     // 0x0166c014
}
namespace nSPCreatureAnim {
extern const float kOne;                 // 0x01485720
}
namespace nSPCreatureAnim {
extern const float kZero;                // 0x01485378
}

namespace nSPCreatureAnim {
char g_GoalUseAltFlags = 1;          // 0x01550c2c (use flags_150 instead of flags_154)
}
namespace nSPCreatureAnim {
// creature_part_caps lives at +8 of this holder; GetCap looks a FOURCC up in NameFOURCCs[32]
// (0-terminated) and returns Values[i], or the default if absent.  Retail 0x009b3050 (thiscall).
unsigned long CapFlagCreature(unsigned long fourcc);               // 0x009b2f90
struct creature_part_caps_holder {
  unsigned long mFlags;                        // +0x00: OR of flags for all listed caps
  unsigned long mFlagsOn;                      // +0x04: OR of flags for enabled caps
  unsigned long mNames[32];                    // +0x08: FOURCC list (0-terminated)
  bool mValues[32];                            // +0x88: per-slot enabled byte

  bool GetCapCreature(unsigned long fourcc, bool bDefault) const;  // 0x009b3050
  bool HasCapCreature(unsigned long fourcc) const;                 // 0x009b30e0
  void SetCap(unsigned long fourcc, bool bValue);                  // 0x009b3090
  unsigned long GetFreeSlot() const;                               // 0x009b3110
  __declspec(noinline) void RecomputeCreature();                   // 0x009b3010

  __forceinline void RecomputeInline() {
    mFlagsOn = 0;
    mFlags = 0;
    for (unsigned long i = 0; i < 32; ++i) {
      unsigned long name = mNames[i];
      if (name == 0)
        return;
      unsigned long flag = CapFlagCreature(name);
      mFlags |= flag;
      if (mValues[i])
        mFlagsOn |= flag;
    }
  }
  __forceinline void SetCapInline(unsigned long fourcc, bool bValue) {
    for (unsigned long i = 0; i < 32; ++i) {
      unsigned long name = mNames[i];
      if (fourcc == name) {
        mValues[i] = bValue;
        break;
      }
      if (name == 0) {
        mNames[i] = fourcc;
        mValues[i] = bValue;
        break;
      }
    }
    RecomputeInline();
  }
};
}
namespace nSPCreatureAnim {
// Tests one bit of a set of capability flags.
inline bool CapFlagBit(uint32_t flags, int bit) { return (flags >> bit) & 1; }
struct anim_body_data {                    // stride 0x468
    uint32_t pad_000[0x10c / 4];
    checkerlib::vector_3_s009b_a4c0 rest_center__SCALABLE;        // +0x10c
    Vector4 rest_orientation_q;           // +0x118
    uint32_t pad_128[(0x138 - 0x128) / 4];
    checkerlib::vector_3 local_half_extents;           // +0x138
    uint32_t pad_144[(0x150 - 0x144) / 4];
    creature_part_caps_holder caps;       // +0x150
    unsigned long bidx;                   // +0x1f8
    unsigned long parent_bidx;            // +0x1fc (-1: root)
    unsigned long symmetric_bidx;         // +0x200
    unsigned long first_child_bidx;       // +0x204
    unsigned long num_children;           // +0x208
    unsigned long num_all_children;       // +0x20c
    uint32_t pad_210;
    anim_body_data* parent;               // +0x214
    uint32_t pad_218[(0x344 - 0x218) / 4];
    checkerlib::vector_3 local_joint_r;                // +0x344
    checkerlib::vector_3 parent_local_joint_r;         // +0x350
    uint32_t pad_35c[(0x468 - 0x35c) / 4];


};
}
namespace nSPCreatureAnim {
struct creature_anim {                     // nSPCreatureAnim data
    uint32_t        pad_000[0x384 / 4];
    anim_body_data* anim_bodies_begin;     // +0x384
    anim_body_data* anim_bodies_end;       // +0x388
    uint32_t        pad_38c[(0x3f4 - 0x38c) / 4];
    uint8_t         dead;                  // +0x3f4 (disables the wiggle springs)
};
}
namespace nSPCreatureAnim {
struct wiggle_data {                       // size 0x39 (padded to 0x3c)
    int      body_a;                       // +0x00
    int      body_b;                       // +0x04
    int      body_c;                       // +0x08
    int      body_d;                       // +0x0c
    float    weight;                       // +0x10
    float    length;                       // +0x14
    float    angle;                        // +0x18
    checkerlib::vector_3_s009b_a4c0 pos;                          // +0x1c
    Vector4 rot;                          // +0x28
    uint8_t  flag_038;                     // +0x38
    void CopyFrom(const wiggle_data* w);   // 0x009b3ab0 (0x39-byte copy)
};
}
// ---- items of slice s009ba4c0 end

// ---- items of slice s009bb910 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace checkerlib {
struct vector_3_s009b_b910 {
    float x, y, z;
    vector_3_s009b_b910() {}
    vector_3_s009b_b910(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
};
struct vector_4_s009b_b910 {
    float x, y, z, w;
    vector_4_s009b_b910() {}
    vector_4_s009b_b910(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    vector_4_s009b_b910(const vector_4_s009b_b910& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    vector_4_s009b_b910& operator=(const vector_4_s009b_b910& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

vector_4_s009b_b910 Normalize(const vector_4_s009b_b910& q, float* pLength);    // 0x0099cae0 (out of line here)

inline vector_3_s009b_b910 Difference(const vector_3_s009b_b910& a, const vector_3_s009b_b910& b)
{
    return vector_3_s009b_b910(a.GetX() - b.GetX(), a.GetY() - b.GetY(), a.GetZ() - b.GetZ());
}
inline vector_4_s009b_b910 operator+(const vector_4_s009b_b910& a, const vector_4_s009b_b910& b) { return vector_4_s009b_b910(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
inline vector_4_s009b_b910 operator-(const vector_4_s009b_b910& a, const vector_4_s009b_b910& b) { return vector_4_s009b_b910(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
inline vector_4_s009b_b910 Scaled(const vector_4_s009b_b910& a, const float& s)
{
    vector_4_s009b_b910 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    r.w = a.w * s;
    return r;
}
inline float DotProduct(const vector_3& a, const vector_3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float DotProduct(const vector_4_s009b_b910& a, const vector_4_s009b_b910& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }

// a + b with b flipped into the hemisphere of a (b and -b are the same rotation).
__forceinline vector_4_s009b_b910 QuaternionAddAligned(const vector_4_s009b_b910& a, const vector_4_s009b_b910& b)
{
    if (DotProduct(a, b) < 0.0f)
        return a - b;
    return a + b;
}

// a times the conjugate of b: the rotation that takes b to a.
__forceinline vector_4_s009b_b910 QuaternionProductConjugate(const vector_4_s009b_b910& a, const vector_4_s009b_b910& b)
{
    vector_4_s009b_b910 r;
    r.x = a.x * b.w - b.x * a.w + a.z * b.y - a.y * b.z;
    r.y = a.y * b.w - a.z * b.x - b.y * a.w + b.z * a.x;
    r.z = a.y * b.x + a.z * b.w - b.y * a.x - b.z * a.w;
    r.w = b.z * a.z + a.y * b.y + b.x * a.x + a.w * b.w;
    return r;
}
__forceinline vector_4_s009b_b910 QuaternionProduct_s009b_b910(const vector_4_s009b_b910& a, const vector_4_s009b_b910& b)
{
    return vector_4_s009b_b910(a.w * b.x + b.w * a.x - a.z * b.y + a.y * b.z,
                               a.w * b.y + a.z * b.x + a.y * b.w - b.z * a.x,
                               a.z * b.w - a.y * b.x + a.w * b.z + b.y * a.x,
                               a.w * b.w - b.x * a.x - a.y * b.y - a.z * b.z);
}

inline float Length4(float x, float y, float z, float w) { return (float)sqrt((double)(((x * x + y * y) + z * z) + w * w)); }

// Normalizes in place; a zero quaternion stays as it is.
__forceinline void NormalizeInPlace(vector_4_s009b_b910& q)
{
    const float one = 1.0f;
    const float w = q.w, z = q.z, y = q.y, x = q.x;
    const float length = Length4(x, y, z, w);
    if (length != 0.0f)
    {
        q.x = x * (one / length);
        q.y = y * (one / length);
        q.z = z * (one / length);
        q.w = w * (one / length);
    }
}
}
namespace nSPCreatureAnim {
struct goal_pos_rot_s009b_b910 {                    // size 0x24
    checkerlib::vector_3_s009b_b910 pos;          // +0x00
    float    pos_weight;   // +0x0c
    checkerlib::vector_4_s009b_b910 rot;          // +0x10
    float    rot_weight;   // +0x20
};
}
// ---- items of slice s009bb910 end

// The retail inlined these members of checkerlib::vector_3 and vector_4 (the shared headers only declare them).
namespace checkerlib {
inline float vector_3::GetX() const { return x; }
inline float vector_3::GetY() const { return y; }
inline float vector_3::GetZ() const { return z; }
inline vector_3::vector_3(const vector_3& v) : x(v.x), y(v.y), z(v.z) {}
inline vector_3& vector_3::operator=(const vector_3& v) { x = v.x; y = v.y; z = v.z; return *this; }
inline vector_3& vector_3::operator+=(const vector_3& v) { x += v.GetX(); y += v.GetY(); z += v.GetZ(); return *this; }
inline vector_3& vector_3::operator-=(const vector_3& v) { x -= v.GetX(); y -= v.GetY(); z -= v.GetZ(); return *this; }
inline vector_4::vector_4() {}
inline vector_4::vector_4(float fx, float fy, float fz, float fw) : x(fx), y(fy), z(fz), w(fw) {}
inline vector_4::vector_4(const vector_4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
inline vector_4& vector_4::operator=(const vector_4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
inline vector_3 operator+(const vector_3& a, const vector_3& b) { return vector_3(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ()); }
inline vector_3 operator-(const vector_3& a, const vector_3& b) { return vector_3(a.GetX() - b.x, a.GetY() - b.y, a.GetZ() - b.z); }
inline vector_3 operator*(const vector_3& a, float s) { return vector_3(a.GetX() * s, a.GetY() * s, a.GetZ() * s); }
inline vector_3 operator*(const float& s, const vector_3& a) { return vector_3(s * a.GetX(), s * a.GetY(), s * a.GetZ()); }
inline float Dot(const vector_3& a, const vector_3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
}
// ---- items of slice s009bc580 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace checkerlib {
class vector_3_s009b_c580 { public:
    float x, y, z;
    vector_3_s009b_c580() {}
    vector_3_s009b_c580(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    vector_3_s009b_c580& operator=(const vector_3_s009b_c580& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
};
}
namespace checkerlib {
class vector_4_s009b_c580 { public:
    float x, y, z, w;
    vector_4_s009b_c580() {}
    vector_4_s009b_c580(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    vector_4_s009b_c580& operator=(const vector_4_s009b_c580& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
    float GetW() const { return w; }
};
}
namespace checkerlib {
inline vector_3_s009b_c580 operator+(const vector_3_s009b_c580& a, const vector_3_s009b_c580& b) { return vector_3_s009b_c580(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ()); }
}
namespace checkerlib {
inline vector_3_s009b_c580 operator-(const vector_3_s009b_c580& a, const vector_3_s009b_c580& b) { return vector_3_s009b_c580(a.GetX() - b.GetX(), a.GetY() - b.GetY(), a.GetZ() - b.GetZ()); }
}
namespace checkerlib {
inline vector_3_s009b_c580 operator*(const vector_3_s009b_c580& a, float s) { return vector_3_s009b_c580(a.GetX() * s, a.GetY() * s, a.GetZ() * s); }
inline vector_3_s009b_c580 operator*(const float& s, const vector_3_s009b_c580& a) { return vector_3_s009b_c580(s * a.x, s * a.y, s * a.z); }
}
namespace checkerlib {
inline vector_4_s009b_c580 operator+(const vector_4_s009b_c580& a, const vector_4_s009b_c580& b) { return vector_4_s009b_c580(a.GetX() + b.x, a.GetY() + b.y, a.GetZ() + b.z, a.GetW() + b.w); }
inline vector_4_s009b_c580 operator-(const vector_4_s009b_c580& a, const vector_4_s009b_c580& b) { return vector_4_s009b_c580(a.GetX() - b.x, a.GetY() - b.y, a.GetZ() - b.z, a.GetW() - b.w); }
inline vector_4_s009b_c580 operator*(const vector_4_s009b_c580& a, float s) { return vector_4_s009b_c580(a.x * s, a.y * s, a.z * s, a.w * s); }
inline float Dot(const vector_4_s009b_c580& a, const vector_4_s009b_c580& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }
}
namespace checkerlib {
inline vector_4_s009b_c580 QuaternionProduct_s009b_c580(const vector_4_s009b_c580& a, const vector_4_s009b_c580& b)
{
    return vector_4_s009b_c580(a.x * b.GetW() + b.GetX() * a.w - a.z * b.GetY() + a.y * b.GetZ(),
        a.y * b.GetW() + a.z * b.GetX() + b.GetY() * a.w - b.GetZ() * a.x,
        a.z * b.GetW() - a.y * b.GetX() + b.GetY() * a.x + b.GetZ() * a.w,
        b.GetW() * a.w - a.x * b.GetX() - a.y * b.GetY() - b.GetZ() * a.z);
}
}
namespace checkerlib {
__forceinline vector_3_s009b_c580 QuaternionVectorTransform_s009b_c580(const vector_4_s009b_c580& q, const vector_3_s009b_c580& v)
{
    const float wx = q.x * q.w;
    const float wy = q.y * q.w;
    const float wz = q.z * q.w;
    const float xx = -(q.x * q.x);
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yy = -(q.y * q.y);
    const float yz = q.z * q.y;
    const float zz = -(q.z * q.z);
    return vector_3_s009b_c580(((zz + yy) * v.x + (xz + wy) * v.z + (xy - wz) * v.y) * 2.0f + v.x,
        ((xy + wz) * v.x + (zz + xx) * v.y + (yz - wx) * v.z) * 2.0f + v.y,
        ((xz - wy) * v.x + (yy + xx) * v.z + (yz + wx) * v.y) * 2.0f + v.z);
}
}
namespace nSPCreatureAnim {
struct creature_body_static_data_s009b_c580 {
    uint32_t pad_000[0x10c / 4];
    checkerlib::vector_3_s009b_c580 center;                      // +0x10c
    checkerlib::vector_4_s009b_c580 orientation;                 // +0x118
    checkerlib::vector_4_s009b_c580 joint_rotation;              // +0x128 (rotation relative to the parent body)
    uint32_t pad_138[(0x1f8 - 0x138) / 4];
    uint32_t bidx;                                               // +0x1f8
    uint32_t pad_1fc[(0x344 - 0x1fc) / 4];
    checkerlib::vector_3_s009b_c580 local_r;                     // +0x344
    checkerlib::vector_3_s009b_c580 parent_r;                    // +0x350
    uint32_t pad_35c[(0x36c - 0x35c) / 4];
    float field_36c;                                             // +0x36c
};
}
namespace nSPCreatureAnim {
struct creature_body_instance_data_s009b_c580 {      // size 0x2bc (retail)
    creature_body_static_data_s009b_c580*   static_data;   // +0x000
    void*                        creature;      // +0x004
    creature_body_instance_data_s009b_c580* parent;        // +0x008
    uint32_t                     pad_00c;
    checkerlib::vector_3_s009b_c580                     center;        // +0x010
    checkerlib::vector_4_s009b_c580                     orientation;   // +0x01c
    checkerlib::vector_3_s009b_c580                     velocity;      // +0x02c
    bool                         blend_active;  // +0x038
    uint8_t                      pad_039[3];
    uint32_t                     pad_03c[(0x190 - 0x3c) / 4];
    checkerlib::vector_3_s009b_c580                     target_center; // +0x190
    checkerlib::vector_4_s009b_c580                     target_rotation; // +0x19c
    uint32_t                     pad_1ac[(0x280 - 0x1ac) / 4];
    checkerlib::vector_3_s009b_c580                     blend_pos;     // +0x280
    checkerlib::vector_4_s009b_c580                     blend_rot;     // +0x28c
    uint32_t                     pad_29c[(0x2bc - 0x29c) / 4];
};
}
struct LimbParams;
struct Locomotion { void ComputeLimbs(LimbParams* p); void ComputeRatios(); };
namespace nSPCreatureAnim {
class cGameData {
public:
    uint32_t mData[0x8c / 4];
    int  GetPoliticalID();                // 0x0097e850
    __forceinline void F_9d33a0(int* p) { ((::Locomotion*)this)->ComputeLimbs((::LimbParams*)p); }                // 0x009d33a0
};
}
namespace nSPCreatureAnim {
class anim_state_x {
public:
    __forceinline void F_9e3f70(int a, int b) { ((::GaitTable*)this)->Reset(a, b); }          // 0x009e3f70
};
}
namespace nSPCreatureAnim {
struct body_vector_s009b_c580 {
    creature_body_instance_data_s009b_c580* mpBegin;
    creature_body_instance_data_s009b_c580* mpEnd;
    creature_body_instance_data_s009b_c580* mpCapacity;
    void* mAllocator;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    creature_body_instance_data_s009b_c580& operator[](unsigned int i) { return mpBegin[i]; }
};
}
namespace nSPCreatureAnim {
struct creature_instance_data_s009b_c580 {
    uint32_t pad_000[0x18 / 4];
    checkerlib::vector_3_s009b_c580 center;                      // +0x018
    checkerlib::vector_3_s009b_c580 prev_center;                 // +0x024
    checkerlib::vector_3_s009b_c580 previous_requested_pos;      // +0x030
    checkerlib::vector_4_s009b_c580 orientation;                 // +0x03c
    checkerlib::vector_4_s009b_c580 orientation_b;               // +0x04c
    checkerlib::vector_4_s009b_c580 previous_requested_rot;      // +0x05c
    float    field_06c;                   // +0x06c
    float    requested_scale;             // +0x070
    checkerlib::vector_3_s009b_c580 velocity;                    // +0x074
    checkerlib::vector_3_s009b_c580 prev_velocity;               // +0x080
    checkerlib::vector_3_s009b_c580 smooth_velocity;             // +0x08c
    checkerlib::vector_3_s009b_c580 smooth_velocity_prev;        // +0x098
    checkerlib::vector_3_s009b_c580 rot_velocity;                // +0x0a4
    checkerlib::vector_3_s009b_c580 velocity2;                   // +0x0b0
    checkerlib::vector_3_s009b_c580 rot_velocity2;               // +0x0bc
    checkerlib::vector_4_s009b_c580 rel_rotation;                // +0x0c8
    uint32_t pad_0d8[(0xe8 - 0xd8) / 4];
    checkerlib::vector_3_s009b_c580 new_center;                  // +0x0e8
    checkerlib::vector_3_s009b_c580 field_f4;                    // +0x0f4
    checkerlib::vector_3_s009b_c580 direction;                   // +0x100
    float    field_10c;                   // +0x10c
    float    anim_speed;                  // +0x110
    float    field_114;                   // +0x114
    goal_pos_rot_s009b_b910 goal_0x118;   // +0x118
    goal_pos_rot_s009b_b910 goal_0x13c;   // +0x13c
    goal_pos_rot_s009b_b910 goal_0x160;   // +0x160
    goal_pos_rot_s009b_b910 walk_goal_delta;  // +0x184
    uint32_t pad_1a8[(0x2e4 - 0x1a8) / 4];
    body_vector_s009b_c580 Bodies;        // +0x2e4
    uint32_t pad_2f4[(0x2f8 - 0x2f4) / 4];
    void*    mpAnimState;                 // +0x2f8
    uint32_t pad_2fc[(0x15b8 - 0x2fc) / 4];
    cGameData gameData;                   // +0x15b8
    float    saved_center[3];             // +0x1644
    float    saved_orientation[4];        // +0x1650

    __forceinline float     F_9b6220(checkerlib::vector_3_s009b_c580* a, checkerlib::vector_3_s009b_c580* b) { return ((CA::Creature*)this)->set_workspace_dir((const CA::Vec3*)a, (CA::Vec3*)b); }       // 0x009b6220
    __forceinline checkerlib::vector_3_s009b_c580* F_9b62c0(checkerlib::vector_3_s009b_c580* out, checkerlib::vector_3_s009b_c580* v) { return (checkerlib::vector_3_s009b_c580*)((CA::Creature*)this)->workspace_origin_for((CA::Vec3*)out, (const CA::Vec3*)v); }     // 0x009b62c0
    void      F_9b7b10(int a, int b);                   // 0x009b7b10
};
}
namespace nSPCreatureAnim {
checkerlib::vector_3_s009b_c580 FUN_0099c310(const checkerlib::vector_4_s009b_c580* q, const checkerlib::vector_3_s009b_c580* v);   // 0x0099c310
}
// ---- items of slice s009bc580 end

// ---- items of slice s009bd340 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_IKFloorWeightRate = 20.0f;   // 0x01550d88 (20.0)
extern "C" void* memset(void* dst, int value, unsigned int size);
namespace checkerlib {
class vector_3_s009b_d340 { public:
    float x, y, z;
    vector_3_s009b_d340() {}
    vector_3_s009b_d340(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    vector_3_s009b_d340& operator=(const vector_3_s009b_d340& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
};
inline vector_3_s009b_d340 operator+(const vector_3_s009b_d340& a, const vector_3_s009b_d340& b) { return vector_3_s009b_d340(a.GetX() + b.x, a.GetY() + b.y, a.GetZ() + b.z); }
inline vector_3_s009b_d340 operator-(const vector_3_s009b_d340& a, const vector_3_s009b_d340& b) { return vector_3_s009b_d340(a.GetX() - b.x, a.GetY() - b.y, a.GetZ() - b.z); }
inline vector_3_s009b_d340 operator*(const vector_3_s009b_d340& a, float s) { return vector_3_s009b_d340(a.x * s, a.y * s, a.z * s); }
}
namespace checkerlib {
class vector_4_s009b_d340 { public:
    float x, y, z, w;
    vector_4_s009b_d340& operator=(const vector_4_s009b_d340& o);   // 0x00572600 (EA::RectT<float>::operator= by COMDAT folding)
};
}
namespace checkerlib {
vector_3_s009b_d340* QuaternionVectorTransform(vector_3_s009b_d340* out, const vector_4_s009b_d340* q, const vector_3_s009b_d340* v);         // 0x0099c1a0
}
namespace checkerlib {
vector_3_s009b_d340* QuaternionVectorTransformInverse(vector_3_s009b_d340* out, const vector_4_s009b_d340* q, const vector_3_s009b_d340* v);  // 0x0099c310
}
namespace checkerlib {
vector_4_s009b_d340* QuaternionProduct(vector_4_s009b_d340* out, const vector_4_s009b_d340* a, const vector_4_s009b_d340* b);                // 0x0099c0b0
}
namespace checkerlib {
vector_4_s009b_d340 Normalize(const vector_4_s009b_d340& q, float* pLength);                                            // 0x0099cae0
}
checkerlib::vector_4_s009b_d340* QuaternionFromTwoVectors(checkerlib::vector_4_s009b_d340* out, const checkerlib::vector_3_s009b_d340* a, const checkerlib::vector_3_s009b_d340* b, int flag);  // 0x009ac7a0
namespace eastl {
template <typename T>
inline const T& min(const T& a, const T& b) { return (b < a) ? b : a; }
}
namespace eastl {
struct sp_vector_allocator_s009b_d340 { int mFlags; };
}
namespace eastl {
template <typename T, typename Allocator = sp_vector_allocator_s009b_d340>
class vector_s009b_d340 {
public:
    typedef unsigned int size_type;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    T& operator[](size_type n) { return *(mpBegin + n); }
};
}
namespace nSPCreatureAnim {
struct creature_static_data_s009b_d340 {
    uint32_t pad_000[0x3f4 / 4];
    bool     floor_check_caps;                  // +0x3f4
};
}
namespace nSPCreatureAnim {
struct creature_body_static_data_s009b_d340 {
    uint32_t      pad_000[0x114 / 4];
    float         floor_height;                 // +0x114
    uint32_t      pad_118[(0x150 - 0x118) / 4];
    unsigned long caps_flags;                   // +0x150

    bool HasCap(unsigned int bit) const { return ((caps_flags >> bit) & 1) != 0; }
    uint8_t       field_154;                    // +0x154
    uint8_t       pad_155[3];
    uint32_t      pad_158[(0x344 - 0x158) / 4];
    checkerlib::vector_3_s009b_d340      ik_joint_r__SCALABLE;         // +0x344 (name guessed)
    checkerlib::vector_3_s009b_d340      parent_local_joint_r__SCALABLE;  // +0x350 (name guessed)
};
}
namespace nSPCreatureAnim {
struct creature_deform {                        // 0x14 bytes
    int32_t key;                                // +0x00
    int32_t flags;                              // +0x04
    float   value8;                             // +0x08
    int32_t field_0c;                           // +0x0c
    float   value10;                            // +0x10
};
}
namespace nSPCreatureAnim {
struct creature_body_instance_data_s009b_d340 {            // size 0x2bc (retail)
    creature_body_static_data_s009b_d340*   static_data;   // +0x000
    void*                        creature;      // +0x004
    creature_body_instance_data_s009b_d340* parent;        // +0x008
    creature_body_instance_data_s009b_d340* first_child;   // +0x00c
    checkerlib::vector_3_s009b_d340                     center;        // +0x010
    checkerlib::vector_4_s009b_d340                     orientation;   // +0x01c
    checkerlib::vector_3_s009b_d340                     velocity;      // +0x02c
    bool                         floored;       // +0x038
    uint8_t                      pad_039[3];
    checkerlib::vector_3_s009b_d340                     blended_center; // +0x03c
    int32_t                      field_048;     // +0x048
    int32_t                      field_04c;     // +0x04c
    int32_t                      field_050;     // +0x050
    uint8_t                      field_054;     // +0x054
    uint8_t                      field_055;     // +0x055
    uint8_t                      pad_056[2];
    float                        reset_floats[18]; // +0x058..+0x09f
    uint32_t                     field_0a0;     // +0x0a0
    creature_deform              deforms[8];   // +0x0a4..+0x143
    int32_t                      jiggle_counter;          // +0x144
    checkerlib::vector_4_s009b_d340 jiggle_rel_orientation; // +0x148
    checkerlib::vector_3_s009b_d340 jiggle_angular_vel;     // +0x158
    uint32_t                     pad_164[(0x190 - 0x164) / 4];
    checkerlib::vector_3_s009b_d340                     saved_center; // +0x190
    checkerlib::vector_4_s009b_d340                     saved_orientation; // +0x19c
    uint32_t                     pad_1ac[(0x29c - 0x1ac) / 4];
    float                        floored_weight;     // +0x29c
    bool                         known_ground_pos;   // +0x2a0
    uint8_t                      pad_2a1[3];
    checkerlib::vector_3_s009b_d340                     ground_pos;         // +0x2a4
    checkerlib::vector_3_s009b_d340                     ground_normal;      // +0x2b0
};
}
namespace nSPCreatureAnim {
struct creature_instance_data_s009b_d340 {
    creature_static_data_s009b_d340* static_data;          // +0x000
    uint32_t pad_004[3];                        // +0x004
    int32_t  reset_counter;                     // +0x010
    uint32_t pad_014;                           // +0x014
    checkerlib::vector_3_s009b_d340 position;                          // +0x018
    uint32_t pad_024[(0x3c - 0x24) / 4];
    checkerlib::vector_4_s009b_d340 orientation;                       // +0x03c
    uint32_t pad_04c[(0x70 - 0x4c) / 4];
    float    requested_scale;                   // +0x070
    uint32_t pad_074[(0xe8 - 0x74) / 4];
    checkerlib::vector_3_s009b_d340 ground_pos;                        // +0x0e8
    checkerlib::vector_3_s009b_d340 ground_normal;                     // +0x0f4
    uint32_t pad_100[4];                        // +0x100
    float    reset_110;                         // +0x110
    float    reset_114;                         // +0x114
    uint32_t pad_118[(0x13c - 0x118) / 4];
    float    reset_floats[27];                  // +0x13c..+0x1a7
    uint8_t  reset_1a8;                         // +0x1a8
    uint8_t  reset_1a9;                         // +0x1a9
    uint8_t  pad_1aa[0x1b8 - 0x1aa];
    uint8_t  reset_mask;                        // +0x1b8
    uint8_t  pad_1b9[0x262 - 0x1b9];
    uint8_t  reset_262;                         // +0x262
    uint8_t  pad_263[0x2e4 - 0x263];
    eastl::vector_s009b_d340<creature_body_instance_data_s009b_d340, eastl::sp_vector_allocator_s009b_d340> Bodies;  // +0x2e4
    uint32_t pad_2f4[(0x168c - 0x2f4) / 4];
    uint8_t  pad_168c;
    bool     floor_enabled;                     // +0x168d
};
}
// ---- items of slice s009bd340 end

// ---- items of slice s009bfc20 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace checkerlib {
class vector_3_s009b_fc20 { public:
    float x, y, z;
    vector_3_s009b_fc20() {}
    vector_3_s009b_fc20(const vector_3_s009b_fc20& o) : x(o.x), y(o.y), z(o.z) {}
    vector_3_s009b_fc20& operator=(const vector_3_s009b_fc20& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
}
namespace checkerlib {
}
namespace checkerlib {
__declspec(noalias) vector_3_s009b_fc20* QuaternionVectorTransform(vector_3_s009b_fc20* out, const Vector4* q, const vector_3_s009b_fc20* v);         // 0x0099c1a0
}
namespace checkerlib {
__declspec(noalias) vector_3_s009b_fc20* QuaternionVectorTransformInverse(vector_3_s009b_fc20* out, const Vector4* q, const vector_3_s009b_fc20* v);  // 0x0099c310
}
namespace nSPCreatureAnim { float SmoothBlend(float lo, float hi, float x); }
namespace checkerlib {
Vector4* Normalize(Vector4* out, const Vector4* q, float* pLength);                            // 0x0099cae0
}
Vector4* QuaternionFromTwoVectors(Vector4* out, const checkerlib::vector_3_s009b_fc20* a, const checkerlib::vector_3_s009b_fc20* b, int flag);  // 0x009ac7a0
__forceinline float SmoothStep(float lo, float hi, float x) { return nSPCreatureAnim::SmoothBlend(lo, hi, x); }                                             // 0x009b01e0
static __forceinline Vector4 QuatMul(const Vector4& a, const Vector4& b)
{
    Vector4 r;
    r.x = ((b.w * a.x + b.x * a.w) - b.y * a.z) + b.z * a.y;
    r.y = ((b.w * a.y + b.y * a.w) + b.x * a.z) - b.z * a.x;
    r.z = ((b.w * a.z - b.x * a.y) + b.y * a.x) + b.z * a.w;
    r.w = ((b.w * a.w - b.x * a.x) - b.y * a.y) - b.z * a.z;
    return r;
}
static __forceinline Vector4 QuatConjMul(const Vector4& a, const Vector4& b)
{
    Vector4 r;
    r.x = ((a.w * b.x - a.x * b.w) + a.z * b.y) - a.y * b.z;
    r.y = ((a.w * b.y - a.y * b.w) - a.z * b.x) + a.x * b.z;
    r.z = ((a.y * b.x - a.z * b.w) - a.x * b.y) + a.w * b.z;
    r.w = ((a.x * b.x + a.y * b.y) + a.z * b.z) + a.w * b.w;
    return r;
}
static __forceinline checkerlib::vector_3_s009b_fc20 InvRotate(const Vector4& q, const checkerlib::vector_3_s009b_fc20& v)
{
    float nxw = -(q.x * q.w);
    float nzw = -(q.z * q.w);
    float nxx = -(q.x * q.x);
    float nyw = -(q.y * q.w);
    float zx = q.z * q.x;
    float yx = q.y * q.x;
    float nyy = -(q.y * q.y);
    float zy = q.z * q.y;
    float nzz = -(q.z * q.z);
    checkerlib::vector_3_s009b_fc20 r;
    r.x = (((yx - nzw) * v.y + (zx + nyw) * v.z) + (nzz + nyy) * v.x) * 2.0f + v.x;
    r.y = (((nzz + nxx) * v.y + (zy - nxw) * v.z) + (yx + nzw) * v.x) * 2.0f + v.y;
    r.z = (((nyy + nxx) * v.z + (zy + nxw) * v.y) + (zx - nyw) * v.x) * 2.0f + v.z;
    return r;
}
namespace nSPCreatureAnim {
struct goal_pos_rot_s009b_fc20 {                    // size 0x24
    checkerlib::vector_3_s009b_fc20 pos;          // +0x00
    float    pos_weight;   // +0x0c
    Vector4 rot;          // +0x10
    float    rot_weight;   // +0x20
};
}
namespace nSPCreatureAnim {
struct creature_body_static_data_s009b_fc20 {
    uint32_t pad_000[0x10c / 4];
    checkerlib::vector_3_s009b_fc20 rest_center__SCALABLE;      // +0x10c
    Vector4 rest_orientation_q;         // +0x118
    uint32_t pad_128[(0x138 - 0x128) / 4];
    checkerlib::vector_3_s009b_fc20 extent;                     // +0x138 (half size, unscaled)
    uint32_t pad_144[(0x150 - 0x144) / 4];
    uint32_t ground_flags;               // +0x150 (bit 2: store placement, bit 4: alternate)
    uint32_t pad_154[(0x468 - 0x154) / 4];

    void SetFromBuilt(uint32_t value);   // 0x009b3e40
    uint32_t Build();                    // 0x009b3cd0
};
}
namespace nSPCreatureAnim {
struct creature_body_instance_data_s009b_fc20;
}
namespace nSPCreatureAnim {
struct creature_body_ref;
}
namespace nSPCreatureAnim {
struct creature_instance_data_s009b_fc20 {
    uint32_t pad_000[0x18 / 4];
    checkerlib::vector_3_s009b_fc20 position;                   // +0x018
    uint32_t pad_024[(0x3c - 0x24) / 4];
    Vector4 orientation;                // +0x03c
    uint32_t pad_04c[(0x70 - 0x4c) / 4];
    float    requested_scale;            // +0x070
    uint32_t pad_074[(0x100 - 0x74) / 4];
    checkerlib::vector_3_s009b_fc20 ground_up;                  // +0x100
    uint32_t pad_10c[(0x260 - 0x10c) / 4];
    bool     ground_placement_valid;     // +0x260
    uint8_t  pad_261[0x2e4 - 0x261];
    creature_body_instance_data_s009b_fc20* body_begin;      // +0x2e4
    creature_body_instance_data_s009b_fc20* body_end;        // +0x2e8
    creature_body_instance_data_s009b_fc20* body_capacity;   // +0x2ec

    __forceinline float GetGroundHeight(const checkerlib::vector_3_s009b_fc20* pos, checkerlib::vector_3_s009b_fc20* normal) { return ((CA::Creature*)this)->set_workspace_dir((const CA::Vec3*)pos, (CA::Vec3*)normal); }   // 0x009b6220
    __forceinline checkerlib::vector_3_s009b_fc20* GetGroundUp(checkerlib::vector_3_s009b_fc20* out, const checkerlib::vector_3_s009b_fc20* pos) { return (checkerlib::vector_3_s009b_fc20*)((CA::Creature*)this)->workspace_origin_for((CA::Vec3*)out, (const CA::Vec3*)pos); }      // 0x009b62c0
    void UpdateGoalGrounds();                                       // 0x009c0680
    void UpdateGoalGround(creature_body_ref* pRef);                 // 0x009c0860
};
}
namespace nSPCreatureAnim {
struct creature_body_instance_data_s009b_fc20 {
    creature_body_static_data_s009b_fc20* static_data;  // +0x000
    uint32_t pad_004[(0x58 - 0x4) / 4];
    goal_pos_rot_s009b_fc20 goal_a;                     // +0x058
    goal_pos_rot_s009b_fc20 goal_b;                     // +0x07c
    uint32_t pad_0a0[(0x2a0 - 0xa0) / 4];
    bool     known_ground_pos;               // +0x2a0
    uint8_t  pad_2a1[3];
    checkerlib::vector_3_s009b_fc20 ground_pos;                     // +0x2a4
    checkerlib::vector_3_s009b_fc20 ground_normal;                  // +0x2b0

    void GroundGoal(checkerlib::vector_3_s009b_fc20* outPos, Vector4* outRot, creature_instance_data_s009b_fc20* c,
                    float baseHeight, float rate, bool storeGround);
};
}
namespace nSPCreatureAnim {
struct creature_body_ref {
    uint32_t pad_000;                        // +0x000
    creature_body_instance_data_s009b_fc20* body;       // +0x004
};
}
// ---- items of slice s009bfc20 end

// ---- items of slice s009c1f60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char uint8;
typedef unsigned int  uint32;
namespace checkerlib {
}
namespace checkerlib {
}
namespace checkerlib {
struct matrix_3x3_s009c_1f60 { float m[3][3]; };
}
using checkerlib::matrix_3x3_s009c_1f60;
void operator delete[](void* p);   // 0x00f47380
namespace nSPCreatureAnim {
struct creature_body_static_data_s009c_1f60;
}
namespace nSPCreatureAnim {
struct creature_body_instance_data_s009c_1f60;
}
namespace nSPCreatureAnim {
struct wiggle_static_data {              // body wiggle descriptor, size 0x3c
    int   body;                          // +0x00
    int   cap_a;                         // +0x04
    int   cap_b;                         // +0x08
    int   channel;                       // +0x0c
    float vx, vy, vz;                    // +0x10
    RwVector3 v1c;                        // +0x1c
    RwVector3 v28;                        // +0x28
    float s34;                           // +0x34
    uint8 flag;                          // +0x38
    uint8 pad_39[3];
    wiggle_static_data()
    {
        v1c.z = 0.0f; v1c.y = 0.0f; v1c.x = 0.0f;
        v28.z = 0.0f; v28.y = 0.0f; v28.x = 0.0f;
        s34 = 1.0f;
    }
    wiggle_static_data& operator=(const wiggle_static_data& o);   // 0x009b3ab0 (retail CopyBlock::operator=)
};
}
namespace nSPCreatureAnim {
struct unk_pair {                        // element of the 0x3cc vector, stride 8
    creature_body_static_data_s009c_1f60* body;     // +0x00
    uint32 pad;
};
}
namespace nSPCreatureAnim {
template <typename T>
struct vec3p {
    T*     mpBegin;
    T*     mpEnd;
    T*     mpCapacity;
    uint32 mAllocator;
};
}
namespace nSPCreatureAnim {
struct creature_body_wiggle_static_data;
}
nSPCreatureAnim::creature_body_wiggle_static_data* CopyWiggles(nSPCreatureAnim::creature_body_wiggle_static_data* first, nSPCreatureAnim::creature_body_wiggle_static_data* last, nSPCreatureAnim::creature_body_wiggle_static_data* result);   // 0x009b43f0
namespace nSPCreatureAnim {
struct wiggle_vec : vec3p<wiggle_static_data> {
    void DoInsert(wiggle_static_data* pos, const wiggle_static_data& v);   // 0x009c10c0 ret 8
    void erase(wiggle_static_data* first, wiggle_static_data* last)
    {
        ::CopyWiggles((nSPCreatureAnim::creature_body_wiggle_static_data*)last, (nSPCreatureAnim::creature_body_wiggle_static_data*)mpEnd, (nSPCreatureAnim::creature_body_wiggle_static_data*)first);
        mpEnd -= (last - first);
    }
    void erase(wiggle_static_data* position)
    {
        wiggle_static_data* last = mpEnd;
        if (position + 1 < last)
            ::CopyWiggles((nSPCreatureAnim::creature_body_wiggle_static_data*)(position + 1), (nSPCreatureAnim::creature_body_wiggle_static_data*)last, (nSPCreatureAnim::creature_body_wiggle_static_data*)position);
        --mpEnd;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
}
namespace nSPCreatureAnim {
struct bone_xform {                      // pair<matrix_3x3, vector_3>, size 0x30
    matrix_3x3_s009c_1f60 first;
    RwVector3   second;
    bone_xform()
    {
        first.m[0][1] = 0.0f; first.m[0][2] = 0.0f;
        first.m[1][0] = 0.0f; first.m[1][2] = 0.0f;
        first.m[2][0] = 0.0f; first.m[2][1] = 0.0f;
        first.m[2][2] = 1.0f; first.m[1][1] = 1.0f; first.m[0][0] = 1.0f;
        second.z = 0.0f; second.y = 0.0f; second.x = 0.0f;
    }
};
}
namespace nSPCreatureAnim {
struct bone_xform_s009b_3e40;
}
nSPCreatureAnim::bone_xform_s009b_3e40* CopyBoneXforms(nSPCreatureAnim::bone_xform_s009b_3e40* first, nSPCreatureAnim::bone_xform_s009b_3e40* last, nSPCreatureAnim::bone_xform_s009b_3e40* result);   // 0x009b4550
namespace nSPCreatureAnim {
struct bone_xform_vec : vec3p<bone_xform> {
    void resize(unsigned n);             // 0x009c2520
    void DoInsertValues(bone_xform* pos, unsigned n, const bone_xform& v);   // 0x009c11e0 ret 0xc
};
}
namespace nSPCreatureAnim {
struct body_ref {                        // the body an entry belongs to
    creature_body_instance_data_s009c_1f60* body;
    body_ref(creature_body_instance_data_s009c_1f60* b) : body(b) {}
};
struct body_entry {                      // element of the built body list, size 0x30
    unk_pair*            static_pair;    // +0x00
    body_ref             instance;       // +0x04
    checkerlib::vector_3 center;         // +0x08
    checkerlib::vector_4 rotation;       // +0x14
    checkerlib::vector_3 axis;           // +0x24
    body_entry(unk_pair* pair, creature_body_instance_data_s009c_1f60* b)
        : static_pair(pair), instance(b), center(0.0f, 0.0f, 0.0f), rotation(0.0f, 0.0f, 0.0f, 1.0f), axis(0.0f, 0.0f, 1.0f) {}
};
}
namespace nSPCreatureAnim {
struct body_entry_list {
    body_entry* mpBegin;
    body_entry* mpEnd;
    body_entry* mpCapacity;
    void  Append(body_entry* at, const body_entry& v);         // 0x009c0f60
    void  push_back(const body_entry& v)
    {
        if (mpEnd < mpCapacity) {
            body_entry* p = mpEnd++;
            if (p)
                *p = body_entry(v);
        } else {
            Append(mpEnd, v);
        }
    }
    body_entry& operator[](unsigned i) { return mpBegin[i]; }
};
}
namespace nSPCreatureAnim {
struct cBuilding {
    body_entry_list* func8Ch();          // 0x00ad2800
};
}
namespace nSPCreatureAnim {
struct creature_body_static_data_s009c_1f60 {       // retail size 0x468
    uint8      pad_000[0x10c];
    RwVector3   rest_center;              // +0x10c
    Vector4   rest_orientation_q;       // +0x118
    uint8      pad_128[0x18];            // +0x128 .. 0x140
    float      unk_140;                  // +0x140
    uint8      pad_144[0xc];             // +0x144 .. 0x150
    uint32     cap_flags;                // +0x150
    uint32     cap_flags_on;             // +0x154
    uint8      pad_158[0xa0];            // +0x158 .. 0x1f8
    uint32     bidx;                     // +0x1f8
    int        parent_bidx;              // +0x1fc
    uint32     symmetric_bidx;           // +0x200
    uint32     first_child_bidx;         // +0x204
    uint32     num_children;             // +0x208
    uint8      pad_20c[0x468 - 0x20c];

    bool HasCapOn(unsigned bit) const { return ((cap_flags_on >> bit) & 1) != 0; }
};
}
namespace nSPCreatureAnim {
struct creature_body_instance_data_s009c_1f60 {     // retail size 0x2bc
    creature_body_static_data_s009c_1f60* static_data;   // +0x00
    uint8      pad_004[0x2bc - 4];
};
}
namespace nSPCreatureAnim {
struct creature_static_data_s009c_1f60 {            // retail size >= 0x408
    uint8          pad_000[0x324];
    RwVector3       skin_colors[3];       // +0x324
    int            RefCount;             // +0x348
    bool           flag_34c;             // +0x34c (cleared by InitCreatureInstance)
    uint8          pad_34d[0x358 - 0x34d];
    RwVector3       local_aabb_origin;    // +0x358
    RwVector3       local_aabb_extent;    // +0x364
    uint8          pad_370[0x14];        // +0x370 .. 0x384
    vec3p<creature_body_static_data_s009c_1f60> Bodies;      // +0x384
    uint8          pad_394[4];           // +0x394 .. 0x398
    vec3p<creature_body_static_data_s009c_1f60> mUnk398;     // +0x398
    uint8          pad_3a8[4];           // +0x3a8 .. 0x3ac
    uint32         spine_start_bidx;     // +0x3ac
    uint32         spine_end_bidx;       // +0x3b0
    wiggle_vec     mWiggles;             // +0x3b4
    uint8          pad_3c4[4];           // +0x3c4 .. 0x3c8
    uint32         unk_3c8;              // +0x3c8 (not 0: the feet come from the parts)
    vec3p<unk_pair> mUnk3cc;             // +0x3cc
    uint8          pad_3dc[0x18];        // +0x3dc .. 0x3f4
    bool           mIsLegless;           // +0x3f4
    bool           mIgnoreGait;          // +0x3f5
    uint8          pad_3f6[2];           // +0x3f6 .. 0x3f8
    vec3p<bone_xform> inv_bone_rest_xforms;       // +0x3f8

    creature_static_data_s009c_1f60();
    ~creature_static_data_s009c_1f60();
    int  AddRef() { return ++RefCount; }
    int  Release();
    bool FilterAndAddWiggle(wiggle_static_data* w, bool keep, bool sym);  // 0x009c2300 (nSPCreatureAnim::creature_static_data::FilterAndAddWiggle)
    void InitWiggles();
    void Clear(int flag);                // 0x009c1dc0
};
}
namespace nSPCreatureAnim {
struct wiggle_instance_data {            // element of instance mWiggles, size 0x2c
    wiggle_static_data* wiggle;          // +0x00
    uint8   flag4;                       // +0x04
    uint8   flag5;                       // +0x05
    uint8   pad_006a;
    uint8   pad_006b;
    RwVector3 zero;                       // +0x08
    RwVector3 pos;                        // +0x14
    RwVector3 pos_copy;                   // +0x20
    wiggle_instance_data()
    {
        zero.z = 0.0f; zero.y = 0.0f; zero.x = 0.0f;
        pos.z = 0.0f; pos.y = 0.0f; pos.x = 0.0f;
        pos_copy.z = 0.0f; pos_copy.y = 0.0f; pos_copy.x = 0.0f;
    }
};
}
namespace nSPCreatureAnim {
struct creature_body_wiggle_instance_data;
}
nSPCreatureAnim::creature_body_wiggle_instance_data* CopyWiggleInstances(nSPCreatureAnim::creature_body_wiggle_instance_data* first, nSPCreatureAnim::creature_body_wiggle_instance_data* last, nSPCreatureAnim::creature_body_wiggle_instance_data* result);   // 0x009b4a20
namespace nSPCreatureAnim {
struct wiggle_instance_vec : vec3p<wiggle_instance_data> {
    void resize(unsigned n);             // 0x009c25f0
    void DoInsertValues(wiggle_instance_data* pos, unsigned n, const wiggle_instance_data& v);   // 0x009c13a0 ret 0xc
};
}
namespace nSPCreatureAnim {
struct creature_instance_data_s009c_1f60 {
    creature_static_data_s009c_1f60* static_data;   // +0x000
    uint8      pad_004[0x18 - 0x4];
    RwVector3   position;                 // +0x018
    uint8      pad_024[0x3c - 0x24];
    Vector4   orientation;              // +0x03c
    uint8      pad_04c[0x70 - 0x4c];
    float      requested_scale;          // +0x070
    uint8      pad_074[0x2e4 - 0x74];
    vec3p<creature_body_instance_data_s009c_1f60> Bodies;    // +0x2e4
    uint8      pad_2f4[0x15b8 - 0x2f4];
    cBuilding  building;                 // +0x15b8 (size 1)
    uint8      pad_15b9[0x1640 - 0x15b9];
    int        last_joint_index;         // +0x1640
    uint8      pad_1644[0x168e - 0x1644];
    uint8      flag_168e;                // +0x168e
    uint8      pad_168f;
    float      f_1690;                   // +0x1690
    wiggle_instance_vec mWiggles;        // +0x1694
    uint8      pad_16a4[0x16a8 - 0x16a4];
    float      f_16a8;                   // +0x16a8
    uint8      pad_16ac[0x16c4 - 0x16ac];
    wiggle_static_data desc_a;           // +0x16c4
    wiggle_instance_data inst_a;         // +0x1700
    wiggle_static_data desc_b;           // +0x172c
    wiggle_instance_data inst_b;         // +0x1768

    void BuildBodyList();
    void InitWiggles();  // 0x009c2c20 (nSPCreatureAnim::creature_instance_data::InitWiggles)
};
}
struct FixedPool { void init(unsigned char* mem, unsigned int size, unsigned int nodeSize, unsigned int align, unsigned int alignOffset); };
namespace nSPCreatureAnim {
struct FixedNodePool {                   // pool of 255 nodes of 0x14 bytes, size 0x14
    void*    mpHead;                     // +0x00
    uint32   pad04;
    void*    mpNext;                     // +0x08
    void*    mpCapacity;                 // +0x0c
    uint32   mnNodeSize;                 // +0x10

    FixedNodePool(void* buffer) { Init(buffer); }
    FixedNodePool(const FixedNodePool& x) { Init(x.mpHead); }
    void Init(void* buffer)
    {
        mpHead = 0;
        ((::FixedPool*)this)->init((unsigned char*)buffer, 0x13ec, 0x14, 4, 0);   // 0x00921260
        mpNext = buffer;
        mpCapacity = (char*)buffer + 0x13ec;
        mnNodeSize = 0x14;
    }
};
}
namespace nSPCreatureAnim {
struct RBNodeBaseU32 {                   // rbtree anchor: right, left, parent, color
    RBNodeBaseU32* mpNodeRight;
    RBNodeBaseU32* mpNodeLeft;
    RBNodeBaseU32* mpNodeParent;
    char       mColor;
};
struct RBNodeU32 : RBNodeBaseU32 {
    uint32     mKey;                     // +0x10
};
}
struct RBNode;
RBNode* RBTreeIncrement(RBNode* node);
namespace nSPCreatureAnim {
__forceinline RBNodeU32* RBTreeIncrementU32(RBNodeU32* node) { return (RBNodeU32*)::RBTreeIncrement((::RBNode*)node); }                         // 0x00921580 cdecl
}
class RbtNode;
struct RbtreeMap { void DoNukeSubtree(RbtNode* node); };
namespace nSPCreatureAnim {
struct RbInsertResult { RBNodeU32* mpNode; bool mbInserted; };
}
namespace nSPCreatureAnim {
struct RbTrueType {};
}
namespace nSPCreatureAnim {
struct SetU32 {                          // red-black tree of unsigned keys, size 0x2c
    uint32        mCompare;              // +0x00 (empty class slot)
    RBNodeBaseU32 mAnchor;               // +0x04
    uint32        mnSize;                // +0x14
    FixedNodePool mAllocator;            // +0x18

    SetU32(const FixedNodePool& allocator) : mAnchor(), mnSize(0), mAllocator(allocator) { Reset(); }
    ~SetU32() { ((::RbtreeMap*)this)->DoNukeSubtree((::RbtNode*)mAnchor.mpNodeParent); }   // 0x00d3b370
    void Reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    RBNodeU32* begin() { return (RBNodeU32*)mAnchor.mpNodeLeft; }
    RBNodeU32* end() { return (RBNodeU32*)&mAnchor; }
    RbInsertResult insert(const uint32& key, RbTrueType t);             // 0x009c1700 (sret, ret 0xc)
};
struct FixedSetU32 : SetU32 {            // with room for 255 keys
    char mBuffer[0x1400];                // +0x2c
    FixedSetU32() : SetU32(FixedNodePool(mBuffer)) {}
};
}
namespace nSPCreatureAnim {
struct FixedVecU32 {                     // eastl::fixed_vector<unsigned, 255, true>
    uint32* mpBegin;                     // +0x00
    uint32* mpEnd;                       // +0x04
    uint32* mpCapacity;                  // +0x08
    uint32  mAllocPad;                   // +0x0c
    uint32* mpBuffer;                    // +0x10
    uint32  mPad14;                      // +0x14
    uint32  mBuffer[255];                // +0x18

    FixedVecU32() : mpBuffer(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 255;
    }
    ~FixedVecU32()
    {
        if (mpBegin && mpBegin != mpBuffer)
            operator delete[](mpBegin);
    }
    __declspec(noalias) void DoInsertValue(uint32* pos, const uint32& v);   // 0x00899480 ret 8
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void push_back(const uint32& v)
    {
        if (mpEnd < mpCapacity) {
            uint32* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
}
namespace nSPCreatureAnim {
bool CreateWiggle(creature_static_data_s009c_1f60* c, int index, wiggle_static_data* desc,
                  int a, int b, int c2, int d, int e, int f);           // 0x009ba4c0
}
namespace nSPCreatureAnim {
}
namespace nSPCreatureAnim {
}
namespace nSPCreatureAnim {
int g_gait_channel = 0;               // 0x0166c130
}
namespace nSPCreatureAnim {
extern uint8 g_wiggle_symmetry;            // 0x01550c2d
}
namespace nSPCreatureAnim {
static inline float PickGait(const wiggle_static_data* w, int g)
{
    float v;
    switch (g) {
    case 0:  v = w->vx; break;
    case 1:  v = w->vy; break;
    case 2:  v = w->vz; break;
    default: v = 0.0f;  break;
    }
    return v;
}
}
// ---- items of slice s009c1f60 end

// ---- items of slice s009c32c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);   // 0x011e0744 thunk
#pragma intrinsic(sqrt)
typedef unsigned int   uint32_s009c_32c0;
namespace checkerlib {
}
namespace checkerlib {
}
namespace checkerlib {
struct matrix_3x3_s009c_32c0 { float m[3][3]; };
}
using checkerlib::matrix_3x3_s009c_32c0;
namespace eastl {
template <typename T> inline const T& max(const T& a, const T& b) { return (a < b) ? b : a; }
}
namespace eastl {
template <typename T> inline void swap(T& a, T& b) { T temp(a); a = b; b = temp; }
}
namespace eastl {
struct sp_vector_allocator_s009c_32c0 {
    sp_vector_allocator_s009c_32c0() {}
    void deallocate(void* p) { if (((int*)p)[-1] != 0) operator delete[](p); }
};
}
namespace eastl {
template <typename T, int nodeCount>
struct fixed_vector_s009c_32c0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_s009c_32c0 mOverflowAllocator;
    T* mpPoolBegin;
    uint32_s009c_32c0 mPad;
    T mBuffer[nodeCount];

    fixed_vector_s009c_32c0() : mpBegin(mBuffer), mpEnd(mBuffer), mpCapacity(mBuffer + nodeCount)
    {
        mpPoolBegin = mBuffer;
    }
    fixed_vector_s009c_32c0(unsigned n, const T& value);                    // 0x009c3210
    ~fixed_vector_s009c_32c0()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }

    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](unsigned i) { return mpBegin[i]; }

    void DoInsertValue(T* position, const T& value);             // 0x00899480
    void DoInsertValues(T* position, unsigned n, const T& value);  // 0x0089a8e0

    void push_back(const T& value)                               // out of line: 0x00886db0
    {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd++;
            if (p)
                *p = value;
        } else
            DoInsertValue(mpEnd, value);
    }
    T* erase(T* first, T* last)
    {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned n)                                      // out of line: 0x0089cb60
    {
        T value = T();
        unsigned s = size();
        if (n > s)
            DoInsertValues(mpEnd, n - s, value);
        else
            erase(mpBegin + n, mpEnd);
    }
};
}
namespace nSPCreatureAnim {
enum {
    kCapNameRoot    = 0x746f6f72,   // "root"
    kCapNameFoot    = 0x746f6f66,   // "foot"
    kCapNameMouth   = 0x74756f6d,   // "mout"
    kCapNameLimb    = 0x626d696c,   // "limb"
    kCapNameSpine   = 0x6e697073,   // "spin"
    kCapNameGrasper = 0x70737267,   // "grsp"
    kCapNamePsft    = 0x74667370,   // "psft"
    kCapNameNstr    = 0x7274736e,   // "nstr"
};
}
namespace nSPCreatureAnim {
enum {
    kCapRoot    = 0x01,
    kCapLimb    = 0x02,
    kCapFoot    = 0x04,
    kCapSpine   = 0x08,
    kCapPsft    = 0x10,
    kCapMouth   = 0x20,
    kCapGrasper = 0x40,
    kCapNstr    = 0x80,
};
}
namespace nSPCreatureAnim {
struct creature_body_static_data_s009c_32c0 {                // retail size 0x468
    char name[260];                                // 0x000
    uint32_s009c_32c0 instance_id;                            // 0x104
    uint32_s009c_32c0 group_id;                               // 0x108
    RwVector3 rest_center;                          // 0x10c
    Vector4 rest_orientation_q;                   // 0x118
    Vector4 rest_parent_rel_orientation_q;        // 0x128
    uint32_s009c_32c0 pad138[3];
    RwVector3 rest_joint_offset;                    // 0x144
    uint32_s009c_32c0 cap_flags;                              // 0x150  every cap present
    uint32_s009c_32c0 owned_cap_flags;                        // 0x154  caps with a non-zero value
    uint32_s009c_32c0 NameFOURCCs[32];                        // 0x158
    uint8 Values[32];                              // 0x1d8
    uint32_s009c_32c0 bidx;                                   // 0x1f8
    int parent_bidx;                               // 0x1fc
    int symmetric_bidx;                            // 0x200  -2 = not computed yet
    int first_child_bidx;                          // 0x204
    uint32_s009c_32c0 num_children;                           // 0x208
    uint32_s009c_32c0 pad20c[2];
    creature_body_static_data_s009c_32c0* parent;             // 0x214
    creature_body_static_data_s009c_32c0* first_child;        // 0x218
    uint32_s009c_32c0 bone_idx;                               // 0x21c
    uint32_s009c_32c0 pad220[73];
    RwVector3 local_joint_r;                        // 0x344
    RwVector3 parent_local_joint_r;                 // 0x350
    RwVector3 joint_r;                              // 0x35c
    float joint_r_len;                             // 0x368
    float workspace_radius;                        // 0x36c
    uint32_s009c_32c0 pad370[61];
    bool in_leg_chain;                             // 0x464
    uint8 pad465[3];

    void CopyFrom(const creature_body_static_data_s009c_32c0& other);   // 0x009b3490
};
}
namespace nSPCreatureAnim {
struct body_vector_s009c_32c0 {                               // eastl::vector<creature_body_static_data, sp_vector_allocator>
    creature_body_static_data_s009c_32c0* mpBegin;
    creature_body_static_data_s009c_32c0* mpEnd;
    creature_body_static_data_s009c_32c0* mpCapacity;
    eastl::sp_vector_allocator_s009c_32c0 mAllocator;

    body_vector_s009c_32c0(unsigned n, const eastl::sp_vector_allocator_s009c_32c0& allocator);   // 0x009c0bb0
    ~body_vector_s009c_32c0()
    {
        if (mpBegin)
            mAllocator.deallocate(mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    creature_body_static_data_s009c_32c0& operator[](unsigned i) { return mpBegin[i]; }
    void swap(body_vector_s009c_32c0& other);                 // 0x009c0ed0
};
}
namespace nSPCreatureAnim {
struct bone_xform_s009c_32c0 {                                // eastl::pair<matrix_3x3, vector_3>
    matrix_3x3_s009c_32c0 first;
    RwVector3 second;
};
}
namespace nSPCreatureAnim {
struct bone_xform_vector {
    bone_xform_s009c_32c0* mpBegin;
    bone_xform_s009c_32c0* mpEnd;
    bone_xform_s009c_32c0* mpCapacity;
    uint32_s009c_32c0 mAllocator;
    void resize(unsigned n);                       // 0x009c2520
};
}
namespace nSPCreatureAnim {
struct creature_static_data_s009c_32c0 {
    uint8 pad0[0x37c];
    uint32_s009c_32c0 num_bones;                              // 0x37c
    uint32_s009c_32c0 pad380;
    body_vector_s009c_32c0 Bodies;                            // 0x384
    uint32_s009c_32c0 pad394[6];
    uint32_s009c_32c0 spine_start_bidx;                       // 0x3ac
    uint32_s009c_32c0 spine_end_bidx;                         // 0x3b0
    uint32_s009c_32c0 pad3b4[16];
    bool mIsLegless;                               // 0x3f4
    uint8 pad3f5[3];
    bone_xform_vector inv_bone_rest_xforms;        // 0x3f8
};
}
namespace nSPCreatureAnim {
typedef eastl::fixed_vector_s009c_32c0<uint32_s009c_32c0, 255> index_vector;
}
namespace nSPCreatureAnim {
int g_bRootAtClosestSpine = 0;      // 0x0166c004
}
namespace nSPCreatureAnim {
int g_bRootAtMidSpine = 1;          // 0x01550a84
}
namespace nSPCreatureAnim {
float g_WorkspaceRadiusPad = 0.2f;     // 0x01550a10
}
namespace nSPCreatureAnim {
float g_WorkspaceRadiusScale = 1.0f;   // 0x01550a78
}
namespace nSPCreatureAnim {
void ComputeBodyStatics(creature_static_data_s009c_32c0* c);                      // 0x009b5c50
}
namespace nSPCreatureAnim {
void BuildHierarchyOrder(creature_static_data_s009c_32c0* c, index_vector* order,
                         index_vector* children, uint32_s009c_32c0 root);          // 0x009c3150
}
namespace nSPCreatureAnim {
inline uint32_s009c_32c0 CapFlagFromName(uint32_s009c_32c0 name)
{
    switch (name) {
    case kCapNameSpine:   return kCapSpine;
    case kCapNameLimb:    return kCapLimb;
    case kCapNameGrasper: return kCapGrasper;
    case kCapNameNstr:    return kCapNstr;
    case kCapNamePsft:    return kCapPsft;
    case kCapNameFoot:    return kCapFoot;
    case kCapNameRoot:    return kCapRoot;
    case kCapNameMouth:   return kCapMouth;
    default:              return 0;
    }
}
}
namespace nSPCreatureAnim {
__forceinline void ComputeInverseRestXform(const creature_body_static_data_s009c_32c0& b, bone_xform_s009c_32c0& out)
{
    const Vector4& q = b.rest_orientation_q;
    const RwVector3& p = b.rest_center;

    float nxw = -(q.x * q.w);
    float nzw = -(q.z * q.w);
    float zx = q.z * q.x;
    float nxx = -(q.x * q.x);
    float yx = q.y * q.x;
    float zy = q.z * q.y;
    float nyw = -(q.y * q.w);
    float nyy = -(q.y * q.y);
    float nzz = -(q.z * q.z);
    RwVector3 t;
    t.x = -((((nzz + nyy) * p.x + (zx + nyw) * p.z) + (yx - nzw) * p.y) * 2.0f + p.x);
    t.y = -((((yx + nzw) * p.x + (zy - nxw) * p.z) + (nzz + nxx) * p.y) * 2.0f + p.y);
    t.z = -((((zx - nyw) * p.x + (nyy + nxx) * p.z) + (zy + nxw) * p.y) * 2.0f + p.z);

    float cx = -q.x, cy = -q.y, cz = -q.z, w = q.w;
    float xx = cx * cx, xy = cx * cy, yy = cy * cy, xz = cx * cz, yz = cy * cz;
    float xw = cx * w, zz = cz * cz, wy = w * cy, wz = w * cz;
    matrix_3x3_s009c_32c0 r;
    r.m[0][0] = 1.0f - (zz + yy) * 2.0f;
    r.m[0][1] = (xy - wz) * 2.0f;
    r.m[0][2] = (wy + xz) * 2.0f;
    r.m[1][0] = (wz + xy) * 2.0f;
    r.m[1][1] = 1.0f - (zz + xx) * 2.0f;
    r.m[1][2] = (yz - xw) * 2.0f;
    r.m[2][0] = (xz - wy) * 2.0f;
    r.m[2][1] = (xw + yz) * 2.0f;
    r.m[2][2] = 1.0f - (yy + xx) * 2.0f;

    matrix_3x3_s009c_32c0 rot;
    for (int i = 0; i < 3; ++i) {
        rot.m[0][i] = r.m[0][i];
        rot.m[1][i] = r.m[1][i];
        rot.m[2][i] = r.m[2][i];
    }
    out.first = rot;
    out.second = t;
}
}
// ---- items of slice s009c32c0 end

// ---- items of slice s009c4a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
float sqrtf(float);
namespace nSPCreatureAnim {
struct creature_static_data_s009c_4a30;
}
namespace nSPCreatureAnim {
struct creature_instance_data_s009c_4a30;
}
namespace nSPCreatureAnim {
bool ComputeHierarchy(creature_static_data_s009c_4a30* c, int flag);   // 0x009c32c0
}
namespace nSPCreatureAnim {
void FUN_009b6b10(float* mn, float* mx, creature_static_data_s009c_4a30* c);   // 0x009b6b10
}
namespace nSPCreatureAnim {
}
namespace nSPCreatureAnim {
void FUN_009bf5c0(void* first, void* last, void* out);      // 0x009bf5c0
void FUN_009b4a20(void* first, void* last, void* out);      // 0x009b4a20
}
namespace nSPCreatureAnim {
struct creature_body_wiggle_instance_data;
}
nSPCreatureAnim::creature_body_wiggle_instance_data* CopyWiggleInstances(nSPCreatureAnim::creature_body_wiggle_instance_data* first, nSPCreatureAnim::creature_body_wiggle_instance_data* last, nSPCreatureAnim::creature_body_wiggle_instance_data* result);   // 0x009b4a20
namespace nSPCreatureAnim {
struct goal_pos_rot;
void __fastcall Unitize(goal_pos_rot* p);
struct M3 { float f[9]; __forceinline void FUN_0099ce40() { Unitize((goal_pos_rot*)this); } };             // 0x0099ce40
}
namespace nSPCreatureAnim {
void FUN_009e3f70(void* self, int a, int b);                // 0x009e3f70
}
namespace nSPCreatureAnim {
void* FUN_011e073e(void* p, int a, int b);                  // 0x011e073e
}
struct Anim_s009d_a640 { void A270(); void A640(void* p); };
namespace nSPCreatureAnim {
}
namespace nSPCreatureAnim {
}
namespace nSPCreatureAnim {
struct phasegroup_vec {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32 mAllocator;
};
}
namespace nSPCreatureAnim {
class dynamics_walking_s009c_4a30 { public:
    uint8           pad00[0x10];
    phasegroup_vec  groups;                                 // 0x10
    uint8           pad20[0x24 - 0x20];
    void*           feet;                                   // 0x24
    uint8           pad28[0x38 - 0x28];
    void*           vert;                                   // 0x38
    ~dynamics_walking_s009c_4a30();
};
}
namespace nSPCreatureAnim {
struct sub_2f8;
}
namespace nSPCreatureAnim {
struct ik_vec {                                             // object at instance+0x24c
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32 mAllocator;
    void resize(int n);                                     // 0x009c2ef0
};
}
struct HashBase { void DoFreeNodes(void* buckets, unsigned int n); };
namespace nSPCreatureAnim {
struct instance_hashtable {                                 // object at instance+0x17a0
    uint32 mAllocator0;                                     // +0x00
    void*  mpBucketArray;                                   // +0x04
    uint32 mnBucketCount;                                   // +0x08
    uint32 mnElementCount;                                  // +0x0c
    uint32 pad10[3];                                        // +0x10
    void*  mpFreeList;                                      // +0x1c  (fixed allocator free list)
    uint32 pad20;                                           // +0x20
    void*  mpPoolBegin;                                     // +0x24
    void*  mpPoolEnd;                                       // +0x28
    uint32 pad2c;
    void*  mpFixedBuffer;                                   // +0x30
    __forceinline void DoFreeNodes(void* a, void* b) { ((::HashBase*)this)->DoFreeNodes(a, (unsigned int)b); }                     // 0x00a1b6c0
};
}
namespace nSPCreatureAnim {
struct creature_instance_data_s009c_4a30 {
    uint8 blob[0x17b0];

    __declspec(noinline) int Release();                     // 0x009c4cc0
    ~creature_instance_data_s009c_4a30();                              // 0x009c4bf0
};
}
namespace nSPCreatureAnim {
#define F(o) (*(float*)(b + (o)))
}
namespace nSPCreatureAnim {
struct V2 { float x, y; V2& operator=(const V2& o) { x = o.x; y = o.y; return *this; } };
}
namespace nSPCreatureAnim {
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
}
namespace nSPCreatureAnim {
#define V2AT(o) (*(V2*)(b + (o)))
}
namespace nSPCreatureAnim {
#define V3AT(o) (*(V3*)(b + (o)))
}
namespace nSPCreatureAnim {
struct Elem2bc { uint8 d[0x2bc]; };
}
namespace nSPCreatureAnim {
struct Elem2c  { uint8 d[0x2c]; };
}
namespace nSPCreatureAnim {
struct vec2bc { Elem2bc* mpBegin; Elem2bc* mpEnd; };
}
namespace nSPCreatureAnim {
struct vec2c  { Elem2c*  mpBegin; Elem2c*  mpEnd; };
}
// ---- items of slice s009c4a30 end

// ---- items of slice s009b3e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace nSPCreatureAnim {
struct xform12 {
    float m[9];                        // +0x00
    float v[3];                        // +0x24
    xform12& operator=(const xform12& o);   // 0x009b41e0
};
}
namespace nSPCreatureAnim {
struct Transform30_s009b_3e40 {
    int   a;                           // +0x00
    int   b;                           // +0x04
    float f[10];                       // +0x08
    Transform30_s009b_3e40& operator=(const Transform30_s009b_3e40& o)
    {
        a = o.a; b = o.b;
        f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4];
        f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7]; f[8] = o.f[8]; f[9] = o.f[9];
        return *this;
    }
};
}
namespace nSPCreatureAnim {
struct bone_xform_s009b_3e40 {
    float m[9];                        // +0x00
    float v[3];                        // +0x24
    bone_xform_s009b_3e40& operator=(const bone_xform_s009b_3e40& o)
    {
        memcpy(m, o.m, sizeof(m));
        float* d = v; const float* s = o.v;
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
        return *this;
    }
};
}
namespace nSPCreatureAnim {
struct blob_f4 {
    uint32_t u00;                      // +0x00
    float    f04[7];                   // +0x04
    uint32_t u20;                      // +0x20
    float    f24[19];                  // +0x24
    uint8_t  b70, b71;                 // +0x70
    float    f74[3];                   // +0x74
    float    f80[6];                   // +0x80
    uint32_t u98[4];                   // +0x98
    uint8_t  ba8, ba9;                 // +0xa8
    uint32_t uac;                      // +0xac
    float    fb0;                      // +0xb0
    uint32_t ub4, ub8;                 // +0xb4
    float    fbc[14];                  // +0xbc
    blob_f4& operator=(const blob_f4& o);   // 0x009b45b0
};
}
namespace nSPCreatureAnim {
struct creature_body_static_data_s009b_3e40 {
    char     name[0x104];              // +0x000
    uint32_t instance_id;              // +0x104
    uint32_t group_id;                 // +0x108
    float    f10c[17];                 // +0x10c
    uint32_t w150[0x2a];               // +0x150
    uint32_t w1f8[10];                 // +0x1f8
    uint32_t w220[0x41];               // +0x220
    float    f324[6];                  // +0x324
    uint32_t u33c;                     // +0x33c
    uint8_t  b340;                     // +0x340
    uint8_t  pad341[3];
    float    f344[11];                 // +0x344
    uint8_t  b370;                     // +0x370
    uint8_t  b371;                     // +0x371
    uint8_t  pad372[2];
    float    f374[3];                  // +0x374
    uint32_t w380[0x29];               // +0x380
    uint32_t u424;                     // +0x424
    uint32_t u428;                     // +0x428
    uint8_t  b42c;                     // +0x42c
    uint8_t  pad42d[3];
    uint32_t u430;                     // +0x430
    float    f434[3];                  // +0x434
    uint32_t u440;                     // +0x440
    uint32_t u444;                     // +0x444
    float    f448[7];                  // +0x448
    uint8_t  b464;                     // +0x464
    uint8_t  pad465[3];
    creature_body_static_data_s009b_3e40();                                                          // 0x009b3cd0
    creature_body_static_data_s009b_3e40& operator=(const creature_body_static_data_s009b_3e40& o);   // 0x009b3e40
};
}
namespace nSPCreatureAnim {
struct creature_static_data_s009b_3e40 {
    uint8_t  pad_000[0x384];
    creature_body_static_data_s009b_3e40* Bodies;      // +0x384
    creature_body_static_data_s009b_3e40* BodiesEnd;   // +0x388
    uint8_t  pad_38c[0x440 - 0x38c];
    uint32_t u440;                          // +0x440
    void FUN_009b4ce0();
};
}
// ---- items of slice s009b3e40 end

// ---- items of slice s009b4e00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(fabs)
void* __cdecl FUN_0099c1a0(void* out, void* quat, void* pos);   // 0x0099c1a0 QuaternionVectorTransform
struct AnimLayout;                                                     // 0x009f9c60 (def: float __cdecl animLayoutScale(AnimLayout*))
float __cdecl animLayoutScale(AnimLayout* p);                            // 0x009f9c60
bool __cdecl nSPCreatureAnim_ShouldJiggle(void* p);              // ShouldJiggle
namespace nSPCreatureAnim {
struct Bone {                       // stride 0x468; only the used fields are modelled
    unsigned char pad0[0x10c];
    float mOffsetX;                 // +0x10c
    float mOffsetY;                 // +0x110
    float mOffsetZ;                 // +0x114
    unsigned char pad1[0x2c];       // +0x118 .. 0x144
    float mParentOffX;              // +0x144
    float mParentOffY;              // +0x148
    float mParentOffZ;              // +0x14c
    unsigned char mFlags150;        // +0x150
    unsigned char pad2[0x3];        // +0x151 .. 0x154
    unsigned char mFlags154;        // +0x154
    unsigned char pad3[0x1b8 - 0x155];
    unsigned char mBitset[0x1f8 - 0x1b8];
    int mPrevIndex;                 // +0x1f8
    int mNextIndex;                 // +0x1fc
    int mChildFirst;                // +0x204
    int mChildCount;                // +0x208
    unsigned char pad4[0x348 - 0x20c];
    checkerlib::vector_3 mLocalJointR;        // +0x344
    checkerlib::vector_3 mParentLocalJointR;  // +0x350
    unsigned char pad6[0x368 - 0x35c];
    float mLen;                     // +0x368
    float mScale;                   // +0x36c
    unsigned char mJiggle;          // +0x370
    unsigned char pad7[0x3];
    float mAvgSegLen;               // +0x374
    unsigned char mUnmodelled[0x430 - 0x378];
    int mLimbRoot;                  // +0x430
    unsigned char pad8[0x468 - 0x434];

    checkerlib::vector_3 get_local_joint_r() const { return mLocalJointR; }
    checkerlib::vector_3 get_parent_local_joint_r() const { return mParentLocalJointR; }
};
}
namespace nSPCreatureAnim {
struct Solver {
    unsigned char pad0[0x10c];
    float mOffsetX;                 // +0x10c
    float mOffsetY;                 // +0x110
    float mOffsetZ;                 // +0x114
    unsigned char pad1[0x2c];       // +0x118 .. 0x144
    float mParentOffX;              // +0x144
    float mParentOffY;              // +0x148
    float mParentOffZ;              // +0x14c
    unsigned char mFlags150;        // +0x150
    unsigned char pad2[0x3];
    unsigned char mFlags154;        // +0x154
    unsigned char pad3[0x1f8 - 0x155];
    int mPrevIndex;                 // +0x1f8
    int mNextIndex;                 // +0x1fc
    unsigned char pad4[0x344 - 0x200];
    float mPosX;                    // +0x344
    float mPosY;                    // +0x348
    float mPosZ;                    // +0x34c
    float mAttX;                    // +0x350
    float mAttY;                    // +0x354
    float mAttZ;                    // +0x358
    float mVX;                      // +0x358?  (see ForceAdd)
    unsigned char pad5[0x368 - 0x360];
    float mSizeA;                   // +0x368
    float mSizeB;                   // +0x36c
    unsigned char mJiggle;          // +0x370
    unsigned char pad6[0x3];
    float mAvgSegLen;               // +0x374
    unsigned char pad7[0x384 - 0x378];
    Bone* mBones;                   // +0x384
    Bone* mBonesEnd;                // +0x388
    unsigned char pad8[0x3ac - 0x38c];
    int mRootIndex;                 // +0x3ac
    unsigned char pad9[0x3c8 - 0x3b0];
    int mUseDirect;                 // +0x3c8
    int* mOrderPairs;               // +0x3cc (pairs of {Bone*, int})
    int* mOrderPairsEnd;            // +0x3d0
    unsigned char pad10[0x3e0 - 0x3d4];
    int mFlaggedCount;              // +0x3e0

    float DistX(float k, int i0, int i1);
    float DistY(float k, int i0, int i1);
    float SqX(float k, int i0, int i1);
    float SqY(float k, int i0, int i1);
    float SegmentLengthSum(Bone* b);
    float AverageSegment();
    void  MarkDeepBones();
    bool  IsDeeperRatio(Bone** a, Bone** b);
    int   FindMinIndex(int* from, int* to);
    void  SortRange(int* a, int* b);
    void  SortFlaggedRuns();
    void  ShutdownAnims();
    static void UpdateAvgSegLen(Solver* self);
    void  BuildOrderPairs();
};
}
namespace nSPCreatureAnim {
struct creature_static_data_s009c_4a30 : Solver {
    __forceinline int   Release() { return ((creature_static_data_s009c_1f60*)this)->Release(); }                       // 0x009c26a0
    void  InitWiggles();                   // 0x009c26f0
    void  FUN_009c1d30();                  // 0x009c1d30
    void  FUN_009bfa20();                  // 0x009bfa20
};
}
namespace nSPCreatureAnim {
struct sub_2f8 : Solver {                                   // object at instance+0x2f8
    __forceinline void FUN_009e3f70(int a, int b) { ((::GaitTable*)this)->Reset(a, b); }                        // 0x009e3f70
};
}
using nSPCreatureAnim::Solver;
using nSPCreatureAnim::Bone;
static inline float fsq(float v) { return v * v; }
// ---- items of slice s009b4e00 end

// ---- items of slice s009b8720 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int DAT_01485720;      // 0x01485720  (_HK_REAL_ONE = 1.0f)
extern "C" int DAT_014853e0;      // 0x014853e0  (float 2.0f)
extern "C" int DAT_01448874;      // 0x01448874  (float 1e-06f)
extern "C" int DAT_013eb960;      // 0x013eb960  (float 0.01f)
extern "C" int DAT_01485544;      // 0x01485544  (0.75f)
extern "C" int gApplyBoneGoals;      // 0x015509e0
extern "C" int gEnableGoalUpdate;      // 0x015509ec
void  __fastcall FUN_0099c4a0(int this_, int dummy, int a, int b, float c, float d); // 0x0099c4a0
float __stdcall ComputeBendRatio(float x);                         // 0x009ce700 (def: float __stdcall ComputeBendRatio(float))
void  __fastcall FUN_009d00a0(int this_, int dummy, void* out, void* param); // 0x009d00a0
float FUN_009b3970(float distance);                              // 0x009b3970
namespace nSPCreatureAnim {
struct vector_3 { float x, y, z; };
}
namespace nSPCreatureAnim {
struct SpatialObject {
    uint32_t _00[0x1c/4];                               // 0x000
    float    orient_w;                                  // 0x01c orientation.w
    float    extent_lower_z;                            // 0x020 original-local lower.z
    uint32_t _24;                                       // 0x024
    float    extent_lower_x;                            // 0x028 original-local lower.x
    float    extent_upper_x;                            // 0x02c original-local upper.x
};
}
namespace nSPCreatureAnim {
struct Obj2;                                            // the creature instance (this slice)
}
namespace nSPCreatureAnim {
struct AniDyn;                                          // 0x15b8
}
namespace nSPCreatureAnim {
struct GaitGroup;
}
namespace nSPCreatureAnim {
struct BoneGoal;
}
namespace nSPCreatureAnim {
struct Vector30 { void* begin; void* end; };            // elements are 0x30 bytes
}
namespace nSPCreatureAnim {
struct Vector104 { void* begin; void* end; };           // elements are 0x104 bytes
}
namespace nSPCreatureAnim {
struct Vector108 { void* begin; void* end; };           // elements are 0x108 bytes
}
namespace nSPCreatureAnim {
struct GaitGroup {                                      // stride 0x108
    float    vx, vy, vz;                                // 0x000 desired velocity
    uint32_t _0c[6];                                    // 0x00c
    uint32_t f24_0[9];                                  // 0x024 integration scratch (float[9])
    uint32_t i44;                                       // 0x044
    uint32_t i48;                                       // 0x048
    float    f4c;                                       // 0x04c
    float    f50;                                       // 0x050
    float    f54;                                       // 0x054
    int      i58;                                       // 0x058 bone index
    uint32_t pad_05c[0x108/4 - 0x5c/4];                 // 0x05c..0x108
};
}
namespace nSPCreatureAnim {
struct BoneGoal {                                       // stride 0x104
    uint32_t f00_0[0x100/4];                            // 0x000
    float    f100;                                      // 0x100
    void     FUN_009d63e0(float t);                     // 0x009d63e0
};
}
namespace nSPCreatureAnim {
struct GoalBone {                                       // stride 0x2bc
    uint32_t _00[0x38/4];                               // 0x000
    bool     flag_38;                                   // 0x038
    uint8_t  pad_039[0x0f];                             // 0x039..0x048
    float    f48;                                       // 0x048
    uint32_t _4c[0x30/4];                               // 0x04c..0x07c
    float    cur_x;                                     // 0x07c current pose
    float    cur_y;                                     // 0x080
    float    cur_z;                                     // 0x084
    uint32_t pad_088[0x108/4];                          // 0x088..0x190
    float    goal_x;                                    // 0x190 goal pose
    float    goal_y;                                    // 0x194
    float    goal_z;                                    // 0x198
    uint32_t tail[0x120/4];                             // 0x19c..0x2bc
};
}
namespace nSPCreatureAnim {
struct BoneHandle {
    uint32_t _00[0x1c/4];                               // 0x000
    __forceinline void     FUN_0099c4a0(int a, int b, float c, float d) { ((nSPCreatureAnim::ChannelAccum*)this)->Add(a, b, c, d); } // 0x0099c4a0
};
}
namespace nSPCreatureAnim {
struct BoneInstBody {                                   // the static data of a bone
    uint32_t   _00[0x1f8/4];                            // 0x000
    uint32_t   bidx;                                    // 0x1f8 (body index in the creature)
};
struct BoneInstCreature {                               // the creature the bone belongs to
    uint32_t   _00[0x1b8/4];                            // 0x000
    uint8_t    body_goal_bits[0x40];                    // 0x1b8 (two bits per body)
};
struct BoneInst {                                       // stride 0x2bc
    BoneInstBody*     static_data;                      // 0x000
    BoneInstCreature* creature;                         // 0x004
    uint32_t   _08[(0x4c - 0x08)/4];                    // 0x008
    float      f4c;                                     // 0x04c
    uint32_t   _50[(0x7c - 0x50)/4];                    // 0x050
    goal_pos_rot goal_extra;                            // 0x07c
    BoneHandle hA0;                                     // 0x0a0
    uint32_t   tail[0x200/4];                           // 0x0bc..0x2bc
    void       AddGoalExtra(float weight, const checkerlib::vector_3& pos, const checkerlib::vector_4& rot); // 0x009b5ab0
};
}
namespace nSPCreatureAnim {
struct GaitState {                                      // 0x2f8
    int    state;                                       // 0x000
    int    prev;                                        // 0x004
    float  f08;                                         // 0x008
    float  f0c;                                         // 0x00c
    uint32_t _10[10];                                   // 0x010
    void*  p38;                                         // 0x038
    void*  p3c;                                         // 0x03c
    __forceinline float  FUN_009dbd50() { return ((nSPCreatureAnim::gait_record*)this)->CalcGaitStepLength(); }                              // 0x009dbd50
};
}
namespace nSPCreatureAnim {
}
struct Obj2;
struct AnimDyn { float FUN_009d3a20(Obj2* p, float a, int x, float b); };
struct GaitState { void FUN_009d3f70(Obj2* p); };
namespace nSPCreatureAnim {
struct AniDyn {                                         // receiver of the 0x9d3xxx helpers
    uint32_t _00[0x8c/4];                               // 0x000..0x08c

    int*   FUN_009d3200(void* p, float f);              // 0x009d3200
    void   FUN_009d32d0();                              // 0x009d32d0
    __forceinline void   FUN_009d3f70(Obj2* p) { ((::GaitState*)this)->FUN_009d3f70((::Obj2*)p); }                       // 0x009d3f70
    __forceinline float  FUN_009d3a20(Obj2* p, float a, int x, float b) { return ((::AnimDyn*)this)->FUN_009d3a20((::Obj2*)p, a, x, b); } // 0x009d3a20
    void   FUN_009d3b50(float t);                       // 0x009d3b50
    void   FUN_009d6700(float t);                       // 0x009d6700
    Vector30*  FUN_00ad2800();                          // 0x00ad2800
    Vector104* GetPoliticalID();                        // 0x0097e850
    __forceinline void   FUN_009d00a0(float* out, void* phase) { ((nSPCreatureAnim::HostD*)this)->ComputeRootDeltaPos(out, (nSPCreatureAnim::RootMotionInput*)phase); }       // 0x009d00a0
    float* FUN_009b9340(float* out, int** a, SpatialObject* s, float dt); // 0x009b9340
};
}
namespace nSPCreatureAnim {
struct creature_instance_data_s009b_8720 {
    // 0x000..0x058 : requested rot + scale + actual rot block
    uint32_t pad_000[6];                         // 0x000
    checkerlib::vector_3 mPosition;              // 0x018 (name inferred)
    uint32_t pad_024[6];                         // 0x024
    float    f_3c;                               // 0x03c
    float    f_40;                               // 0x040
    float    f_44;                               // 0x044
    float    f_48;                               // 0x048
    float    f_4c;                               // 0x04c
    float    f_50;                               // 0x050
    float    f_54;                               // 0x054
    float    f_58;                               // 0x058
    uint32_t pad_05c[5];                         // 0x05c
    float    requested_scale;                    // 0x070
    uint32_t pad_074[6];                         // 0x074
    float    f_8c;                              // 0x08c
    float    f_90;                              // 0x090
    float    f_94;                              // 0x094
    uint32_t pad_098[16];                        // 0x098
    float    ground_speed;                       // 0x0d8
    checkerlib::vector_3 ground_direction;       // 0x0dc
    uint32_t pad_0e8[6];                         // 0x0e8
    checkerlib::vector_3 mGroundNormal;          // 0x100 (name inferred)
    float    mGroundDistance;                    // 0x10c (name inferred)
    uint32_t pad_110[11];                        // 0x110
    float    f_13c;                              // 0x13c
    float    f_140;                              // 0x140
    float    f_144;                              // 0x144
    uint32_t pad_148;                            // 0x148
    float    f_14c;                              // 0x14c
    float    f_150;                              // 0x150
    float    f_154;                              // 0x154
    float    f_158;                              // 0x158
    uint32_t pad_15c;
    float    f_160;                              // 0x160
    uint32_t pad_164[7];
    float    f_180;                              // 0x180
    float    f_184;                              // 0x184
    float    f_188;                              // 0x188
    float    f_18c;                              // 0x18c
    float    f_190;                              // 0x190
    float    f_194;                              // 0x194
    float    f_198;                              // 0x198
    float    f_19c;                              // 0x19c
    float    f_1a0;                              // 0x1a0
    uint32_t pad_1a4[5];                         // 0x1a4
    uint8_t  body_goal_bits[0xa8];               // 0x1b8 two bits per body
    bool     flag_260;                           // 0x260
    char     flag_261;                           // 0x261
    uint8_t  reset_262;                          // 0x262
    bool     walk_requested;                     // 0x263
    float    walk_linear_x;                      // 0x264
    float    walk_linear_y;                      // 0x268
    float    walk_angular;                       // 0x26c
    uint32_t pad_270[0x74/4];                    // 0x270..0x2e4
    int*     mpBone_2e4;                         // 0x2e4
    uint32_t pad_2e8[0x10/4];                    // 0x2e8..0x2f8
    GaitState gait_2f8;                          // 0x2f8
    uint32_t pad_338[0x1280/4];                  // 0x338..0x15b8
    AniDyn   anim_15b8;                          // 0x15b8
    checkerlib::vector_3 saved_position;         // 0x1644
    checkerlib::vector_4 saved_orientation;      // 0x1650
    float    accum_1660;                         // 0x1660 root motion delta
    float    accum_1664;
    float    accum_1668;
    float    accum_166c;
    vector_3 root_1670;                          // 0x1670
    float    root_167c;
    bool     flag_1680;                          // 0x1680
    uint32_t pad_1684;
    const bool* use_radial_up;                   // 0x1688

    void FUN_009b8250(float param_2);            // 0x009b8250
    void FUN_009b83b0(float param_2);            // 0x009b83b0
    void FUN_009b8650(float param_2);            // 0x009b8650
    void FUN_009b7da0(float param_2);            // 0x009b7da0
    void FUN_009b7c00(float param_2, float* param_3, float param_4); // 0x009b7c00

    // this slice
    void FUN_009b8720(float param_2);            // 0x009b8720
    void FUN_009b8760(float param_2);            // 0x009b8760
    void FUN_009b8d50(float param_2);            // 0x009b8d50
    void FUN_009b8e40(float param_2);            // 0x009b8e40
    void FUN_009b8f40(float param_2);            // 0x009b8f40
    void FUN_009b8fd0(float* out_a, float* out_b); // 0x009b8fd0
    void FUN_009b9090();                         // 0x009b9090
    void FUN_009b95d0(void* inst, int owner, float scale, float one); // 0x009b95d0
    void FUN_009b9ac0(void* inst, int owner, float scale);            // 0x009b9ac0
};
}
using nSPCreatureAnim::creature_instance_data_s009b_8720;
using nSPCreatureAnim::AniDyn;
using nSPCreatureAnim::SpatialObject;
// ---- items of slice s009b8720 end

// ---- items of slice s009b95d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_1485720;  // 1.0f               0x01485720
float FUN_009b39e0(float angle);                                          // 0x009b39e0
void  __cdecl FUN_0099cae0(void* out, void* in, int mode);               // 0x0099cae0 quat normalize
int   __cdecl GetPoliticalID(void* g);                                   // 0x0097e850
__forceinline float GetFootprintRadius(void* o) { return ((C_00c37030*)o)->Get(); }                               // 0x00c37030
int* __fastcall FUN_0097e850(int this_);                                 // 0x0097e850
// ---- items of slice s009b95d0 end

// ---- items of slice s009bb360 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double fmod(double, double);
#pragma intrinsic(fmod)
namespace nSPCreatureAnim {
// The goal and wiggle state behind Bodies.
struct creature_instance_data_s009b_b360 : creature_instance_data_s009b_a4c0 {
    uint32_t pad2f4[(0x168c - 0x2f4) / 4];
    uint8_t  pad168c[2];
    uint8_t  wiggles_enabled;             // +0x168e
    uint8_t  pad68f[1];
    float    wiggle_timer;                // +0x1690
    goal_state* states_begin;             // +0x1694
    goal_state* states_end;               // +0x1698
    uint32_t states_capacity;             // +0x169c
    uint32_t pad6a0[(0x16a8 - 0x16a0) / 4];
    float    hit_time;                    // +0x16a8
    float    root_time;                   // +0x16ac
    float    hold_time;                   // +0x16b0
    checkerlib::vector_3_s009b_a4c0 hit_dir;                     // +0x16b4
    float    hit_len;                     // +0x16c0
    wiggle_data hit_wiggle;               // +0x16c4
    goal_state hit_goal;                  // +0x1700
    uint32_t pad172c[(0x1768 - 0x172c) / 4];
    goal_state root_goal;                 // +0x1768

    void UpdateHitWiggles(int nSteps, float dt, float t, float rate);
    void UpdateWiggles(float dt, float t);  // 0x009bb4f0 (nSPCreatureAnim::creature_instance_data::UpdateWiggles)
    void ApplyHit(unsigned long bidx, const checkerlib::vector_3_s009b_a4c0& dir, uint32_t a3, bool a4, float a5);  // the body of creature_instance_data::HitBody
};
}
namespace nSPCreatureAnim {
bool CreateWiggle(creature_anim* anim, unsigned index, wiggle_data* out, int a4, int a5, int a6, int a7, int a8, int a9);  // 0x009ba4c0
void InitWiggleSpatialInfo(creature_anim* anim, wiggle_data* w);  // 0x009ba590
}
// ---- items of slice s009bb360 end

// ---- items of slice s009be260 begin (TODO(rewrite): local stubs, replace by canonical classes)
// The rest pose of a body and the pose it is in (retail layout; nSPCreatureAnim::creature_body_static_data and
// creature_body_instance_data still have the development build's).
struct BodyRestPose {
    uint32_t pad0[0x10c / 4];
    checkerlib::vector_3 rest_center;           // 0x10c
    checkerlib::vector_4 rest_orientation;      // 0x118
};
struct BodyPose {                       // 700 bytes
    const BodyRestPose* static_data;            // 0x00
    uint32_t pad04[3];
    checkerlib::vector_3 center;                // 0x10
    checkerlib::vector_4 orientation;           // 0x1c
    checkerlib::vector_3 velocity;              // 0x2c
    bool floored;                               // 0x38
    checkerlib::vector_3 smoothed_center;       // 0x3c
    uint8_t pad48[0x2bc - 0x48];
};
__forceinline void SetVector(checkerlib::vector_3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
__forceinline void SetVector(checkerlib::vector_4& v, float x, float y, float z, float w) { v.x = x; v.y = y; v.z = z; v.w = w; }
struct BodyVertex28 { int a; int b; float f[8]; };
struct Matrix30 { float f[12]; };
struct WiggleInstance {
    const void* static_data;            // 0x00
    bool enabled;                       // 0x04
    bool force_override;                // 0x05
    RwVector3 world_vel;                       // 0x08
    RwVector3 world_pos;                       // 0x14
    RwVector3 world_pos_old;                   // 0x20
};
struct Blob12 { int d[12]; };
struct Copy108 {                        // 0x009befa0: tail unrolled
    int i[4];                           // 0x00..0x0c
    float a[28];                        // 0x10..0x7c
    float b[5];                         // 0x80..0x90
    int m;                              // 0x94
    float c[13];                        // 0x98..0xc8
    int j[3];                           // 0xcc..0xd4
    int k[12];                          // 0xd8..0x104
    int n;                              // 0x108
    Copy108& operator=(const Copy108& o);
};
struct Copy108c {                       // 0x009be850: tail is one block (rep movsd)
    int i[4];                           // 0x00..0x0c
    float a[28];                        // 0x10..0x7c
    float b[5];                         // 0x80..0x90
    int m;                              // 0x94
    float c[13];                        // 0x98..0xc8
    int j[3];                           // 0xcc..0xd4
    Blob12 k;                           // 0xd8..0x104
    int n;                              // 0x108
    Copy108c& operator=(const Copy108c& o);
};
struct Sub18c {                         // 0x18c..0x27f (0xf4), copied by 0x009b45b0
    uint8_t d[0xf4];
    __forceinline void Init(const Sub18c& o) { *(nSPCreatureAnim::blob_f4*)this = *(const nSPCreatureAnim::blob_f4*)&o; }
};
struct Blob41 { int d[41]; };           // 0xa0..0x143
struct Body2bc {
    int i00, i04, i08, i0c;             // 0x00..0x0c
    float f[10];                        // 0x10..0x34
    uint8_t b38;                        // 0x38
    uint8_t pad39[3];
    float g[3];                         // 0x3c..0x44
    int j[3];                           // 0x48..0x50
    uint8_t b54, b55;                   // 0x54,0x55
    uint8_t pad56[2];
    float h[18];                        // 0x58..0x9c
    Blob41 arr;                         // 0xa0..0x143
    int i144;                           // 0x144
    float p[17];                        // 0x148..0x188
    Sub18c sub;                         // 0x18c..0x27f
    float q[8];                         // 0x280..0x29c
    uint8_t b2a0;                       // 0x2a0
    uint8_t pad2a1[3];
    float r[6];                         // 0x2a4..0x2b8

    Body2bc(const Body2bc& o);
};
// ---- items of slice s009be260 end

// ---- items of slice s009bf210 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Sub18cF {                        // same layout, different copy routine
    uint8_t d[0xf4];
    __forceinline void Init(const Sub18cF& o) { *(nSPCreatureAnim::blob_f4*)this = *(const nSPCreatureAnim::blob_f4*)&o; }  // 0x009b45b0
};
struct Body2bcF {
    int i00, i04, i08, i0c;             // 0x00..0x0c
    float f[10];                        // 0x10..0x34
    uint8_t b38;                        // 0x38
    uint8_t pad39[3];
    float g[3];                         // 0x3c..0x44
    float j3[3];                        // 0x48..0x50   (floats in this flavour)
    uint8_t b54, b55;                   // 0x54,0x55
    uint8_t pad56[2];
    float h[18];                        // 0x58..0x9c
    Blob41 arr;                         // 0xa0..0x143
    int i144;                           // 0x144
    float p[17];                        // 0x148..0x188
    Sub18cF sub;                        // 0x18c..0x27f
    float q[8];                         // 0x280..0x29c
    uint8_t b2a0;                       // 0x2a0
    uint8_t pad2a1[3];
    float r[6];                         // 0x2a4..0x2b8

    Body2bcF(const Body2bcF& o);
};
struct BodyAnimC {
    uint8_t pad00[0x10];
    RwVector3 a;                               // 0x10
    RwVector3 b;                               // 0x1c
    float c;                            // 0x28
    RwVector3 d;                               // 0x2c
    int unk38;                          // 0x38 (untouched)
    RwVector3 e;                               // 0x3c
    uint8_t pad48[0x10];                // 0x48..0x57 (untouched)
    float f[18];                        // 0x58..0x9c
    int g;                              // 0xa0
    uint8_t padA4[0x148 - 0xa4];
    RwVector3 h;                               // 0x148
    float i;                            // 0x154
    RwVector3 j;                               // 0x158
    RwVector3 k;                               // 0x164
    RwVector3 l;                               // 0x170
    RwVector3 m;                               // 0x17c
    float n;                            // 0x188
    Sub18cF sub;                        // 0x18c..0x27f
    RwVector3 o;                               // 0x280
    RwVector3 p;                               // 0x28c
    float q;                            // 0x298
    uint8_t pad29c[8];                  // 0x29c..0x2a3
    RwVector3 r;                               // 0x2a4
    RwVector3 s;                               // 0x2b0
    void Finalize();                    // -> 0x009b5a00

    BodyAnimC();
};
struct WiggleElem {
    uint8_t pad000[0x10c];
    RwVector3 pos;                             // 0x10c
    uint8_t pad118[0x150 - 0x118];
    unsigned flags;                     // 0x150
    uint8_t pad154[0x1f8 - 0x154];
    int link1;                          // 0x1f8
    uint8_t pad1fc[0x204 - 0x1fc];
    int first;                          // 0x204  first dependent node
    int count;                          // 0x208  number of dependents
    uint8_t pad20c[0x430 - 0x20c];
    int link2;                          // 0x430
    float dist;                         // 0x434
    float span;                         // 0x438
    float gap;                          // 0x43c
    int root;                           // 0x440  -1 none, -2 merged, -3 orphan
    int other;                          // 0x444
};
struct WiggleAnim {
    uint8_t pad000[0x384];
    WiggleElem* beg;                    // 0x384
    WiggleElem* end;                    // 0x388
    uint8_t pad38c[0x3e4 - 0x38c];
    float maxDist;                      // 0x3e4
    float maxDist2;                     // 0x3e8

    __forceinline void Prep() { ((nSPCreatureAnim::creature_static_data_s009b_3e40*)this)->FUN_009b4ce0(); }                        // -> 0x009b4ce0
    void Recompute();                   // -> 0x009bf860
    __forceinline float Weight(WiggleElem* e) { return ((nSPCreatureAnim::Solver*)this)->SegmentLengthSum((nSPCreatureAnim::Bone*)e); }  // -> 0x009b5200
    void Walk();                        // -> 0x009bfa20
};
float g_eps = 1e-6f;                    // -> 0x014471fc
static void Solver_UpdateSegment(WiggleAnim* self, void* p);   // -> 0x009b4ef0, defined below
// ---- items of slice s009bf210 end

// ---- items of slice s009c0f60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8_s009c_0f60;
typedef unsigned int u32_s009c_0f60;
typedef unsigned short u16;
void operator_delete__(void* p);
#define EASTL_NEW(n) operator new[]((n), "EASTL", 0, 0, \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
#define EASTL_FREE(p) do { \
    if ((p) != 0 && *(int*)((u8_s009c_0f60*)(p) - 4) != 0) operator_delete__(p); \
} while (0)
nSPCreatureAnim::Transform30_s009b_3e40* CopyTransform30Guarded(nSPCreatureAnim::Transform30_s009b_3e40* first, nSPCreatureAnim::Transform30_s009b_3e40* last, nSPCreatureAnim::Transform30_s009b_3e40* result);
nSPCreatureAnim::Transform30_s009b_3e40* CopyTransform30Backward(nSPCreatureAnim::Transform30_s009b_3e40* first, nSPCreatureAnim::Transform30_s009b_3e40* last, nSPCreatureAnim::Transform30_s009b_3e40* result);
nSPCreatureAnim::creature_body_wiggle_static_data* CopyWigglesGuarded(nSPCreatureAnim::creature_body_wiggle_static_data* first, nSPCreatureAnim::creature_body_wiggle_static_data* last, nSPCreatureAnim::creature_body_wiggle_static_data* result);
nSPCreatureAnim::creature_body_wiggle_static_data* CopyWigglesBackward(nSPCreatureAnim::creature_body_wiggle_static_data* first, nSPCreatureAnim::creature_body_wiggle_static_data* last, nSPCreatureAnim::creature_body_wiggle_static_data* result);
nSPCreatureAnim::xform12* CopyXform12Guarded(nSPCreatureAnim::xform12* first, nSPCreatureAnim::xform12* last, nSPCreatureAnim::xform12* result);
void FillXform12(nSPCreatureAnim::xform12* dest, uint32_t n, const nSPCreatureAnim::xform12* value);
nSPCreatureAnim::bone_xform_s009b_3e40* CopyBoneXformsBackward(nSPCreatureAnim::bone_xform_s009b_3e40* first, nSPCreatureAnim::bone_xform_s009b_3e40* last, nSPCreatureAnim::bone_xform_s009b_3e40* result);
void FillBoneXforms(nSPCreatureAnim::bone_xform_s009b_3e40* first, nSPCreatureAnim::bone_xform_s009b_3e40* last, const nSPCreatureAnim::bone_xform_s009b_3e40* value);
nSPCreatureAnim::creature_body_wiggle_instance_data* CopyWiggleInstancesGuarded(nSPCreatureAnim::creature_body_wiggle_instance_data* first, nSPCreatureAnim::creature_body_wiggle_instance_data* last, nSPCreatureAnim::creature_body_wiggle_instance_data* result);
nSPCreatureAnim::creature_body_wiggle_instance_data* CopyWiggleInstancesBackward(nSPCreatureAnim::creature_body_wiggle_instance_data* first, nSPCreatureAnim::creature_body_wiggle_instance_data* last, nSPCreatureAnim::creature_body_wiggle_instance_data* result);
void  FUN_009b41e0(const void* value);             // copy to a temporary slot
void  FUN_009b4230(const void* value);
void  FUN_009bef30(WiggleInstance* dst, unsigned n, const WiggleInstance* value);
void  FUN_009beec0(WiggleInstance* first, WiggleInstance* last, const WiggleInstance* src);
struct S009bedb0;
struct R009bedb0;
struct I009bedb0 { S009bedb0* p; };
R009bedb0* FUN_009bedb0(R009bedb0* r, I009bedb0 first, I009bedb0 last, S009bedb0* init);
struct S009bedf0;
struct Body2bc;
struct R009bedf0;
struct I009bedf0 { Body2bc* p; };
R009bedf0* FUN_009bedf0(R009bedf0* r, I009bedf0 first, I009bedf0 last, Body2bc* init);
struct S_009bf600;
S_009bf600* FUN_009bf600(S_009bf600* first, S_009bf600* last, S_009bf600* dest);
struct S_009bf640;
S_009bf640* FUN_009bf640(S_009bf640* first, S_009bf640* last, S_009bf640* dest);
struct S_009c0d40;
void FUN_009c0d40(S_009c0d40* first, S_009c0d40* last, int arg);
struct S_009c0d70;
void FUN_009c0d70(S_009c0d70* first, S_009c0d70* last, int arg);
namespace eastl { template <typename T> T* uninitialized_copy_ptr(T* first, T* last, T* dest); }
void* FUN_009bf500(void* first, void* last, void* dst);
void  FUN_009c0aa0(void* dst, unsigned n, const void* value);
void  FUN_009c0ad0(void* dst, unsigned n, const void* value);
void  RBTreeInsert(void* node, void* key, void* root, u32_s009c_0f60 reuse);
void  FUN_00a22220(u32_s009c_0f60 n);                         // hash_table::Rehash
static unsigned grow_count(unsigned have) {
    return have == 0 ? 1 : have * 2;
}
struct Vec30 {
    u8_s009c_0f60* begin;
    u8_s009c_0f60* end;
    u8_s009c_0f60* cap;

    void Insert(u8_s009c_0f60* pos, u8_s009c_0f60* value);                            // 009c0f60
    void InsertFill(u8_s009c_0f60* pos, unsigned n, const void* value);    // 009c11e0
};
struct Vec3c {
    u8_s009c_0f60* begin;
    u8_s009c_0f60* end;
    u8_s009c_0f60* cap;

    void Insert(u8_s009c_0f60* pos, u8_s009c_0f60* value);                            // 009c10c0
};
struct Vec44 {
    u8_s009c_0f60* begin;
    u8_s009c_0f60* end;
    u8_s009c_0f60* cap;

    void InsertFill(u8_s009c_0f60* pos, unsigned n, const void* value);    // 009c13a0
};
struct Vec10c {
    u8_s009c_0f60* begin;
    u8_s009c_0f60* end;
    u8_s009c_0f60* cap;

    void InsertFill(u8_s009c_0f60* pos, unsigned n, const void* value);    // 009c1790
};
struct Vec700 {
    u8_s009c_0f60* begin;
    u8_s009c_0f60* end;
    u8_s009c_0f60* cap;

    void InsertFill(u8_s009c_0f60* pos, unsigned n, const void* value);    // 009c1980
};
struct HTable {
    u32_s009c_0f60 bucketCount;                    // 0x00
    void* buckets;                      // 0x04
    u32_s009c_0f60 pad08;                          // 0x08
    u32_s009c_0f60 elementCount;                   // 0x0c
    float loadFactor;                   // 0x10
    float growthFactor;                 // 0x14
    void* freeList;                     // 0x18

    struct InsertedNode_s009c1560 DoInsertValue(void* key, u32_s009c_0f60* value, char reuse);   // 009c1560
};
extern "C" void fixed_pool_base_init(void* pool, void* begin, u32_s009c_0f60 size,
                                     u32_s009c_0f60 nodeSize, u32_s009c_0f60 alignment, u32_s009c_0f60 flags);
u32_s009c_0f60   FUN_009213c0(u32_s009c_0f60 n);
void* FUN_009c09c0(void* node, void* a, void* b, void* c, void* d, void* e,
                   void* pool);
struct BoolVec {
    u8_s009c_0f60* begin;                          // 0x00
    u8_s009c_0f60* end;                            // 0x04
    u8_s009c_0f60* cap;                            // 0x08
    u8_s009c_0f60* storage;                        // 0x0c  inline buffer
    u8_s009c_0f60* storageEnd;                     // 0x10

    void Insert(u8_s009c_0f60* pos, u8_s009c_0f60* first, u8_s009c_0f60* last);                  // 009c1b70
};
void* bool_insert_dispatch(void* at, void* first, long bytes);
struct AnimNode {                       // 0x468 bytes
    u8_s009c_0f60 pad000[0x150];
    u32_s009c_0f60 flags;                          // 0x150
    u8_s009c_0f60 pad154[0x440 - 0x154];
    int root;                           // 0x440
};
struct PendingRec {                     // 8-byte queue element
    AnimNode* node;
    char flag;
};
struct PendingQueue {                   // vector<{AnimNode*, char}> at +0x3cc
    PendingRec* begin;                  // 0x3cc
    PendingRec* end;                    // 0x3d0
    PendingRec* cap;                    // 0x3d4

    void Push(const PendingRec& value) {
        PendingRec* e = end;
        if (e < cap) {
            end = e + 1;
            if (e != 0) *e = value;
        } else {
            Grow(e, &value);
        }
    }
    void Grow(PendingRec* at, const PendingRec* value);   // -> 0x009a0c50
};
struct XformRec {                       // one inv_bone_rest_xforms entry
    u8_s009c_0f60 d[0x3c];
};
struct BodyVec {                        // vector<creature_body_static_data>, 0x468
    AnimNode* begin;
    AnimNode* end;
    AnimNode* cap;
};
struct XformVec {                       // vector<0x3c-byte record>
    XformRec* begin;
    XformRec* end;
    XformRec* cap;
};
struct Rgb3 {                           // one skin-colour triple
    float x1, x2, x3;
};
struct CreatureStaticData {
    u16   name[0x104];                          // 0x000
    char  filename[0x108];                      // 0x208
    u32_s009c_0f60   uid[2];                               // 0x310
    u32_s009c_0f60   type_id;                              // 0x318
    u32_s009c_0f60   group_id;                             // 0x31c
    u32_s009c_0f60   instance_id;                          // 0x320
    Rgb3  skin_colors[3];                       // 0x324
    u8_s009c_0f60    pad348[0x34c - 0x348];
    u8_s009c_0f60    BranchPredicates;                     // 0x34c
    u8_s009c_0f60    pad34d[0x350 - 0x34d];
    u32_s009c_0f60   f350;                                 // 0x350
    u32_s009c_0f60   f354;                                 // 0x354
    u8_s009c_0f60    pad358[0x374 - 0x358];
    float f374;                                 // 0x374
    int   num_bones_with_mesh_parts;            // 0x378
    u8_s009c_0f60    pad37c[0x380 - 0x37c];
    u8_s009c_0f60    f380;                                 // 0x380
    u8_s009c_0f60    pad381[0x384 - 0x381];
    BodyVec Bodies;                             // 0x384  vector<creature_body_static_data>
    u8_s009c_0f60    pad390[0x3ac - 0x390];
    int   mMaxStraightLegLength_Scalable;       // 0x3ac  stored as 0xffffffff
    int   mGear;                                // 0x3b0
    XformVec inv_bone_rest_xforms;              // 0x3b4  vector<0x3c-byte records>
    u8_s009c_0f60    pad3c0[0x3c8 - 0x3c0];
    u32_s009c_0f60   f3c8;                                 // 0x3c8
    PendingQueue pending;                       // 0x3cc  vector<{AnimNode*, char}>
    u8_s009c_0f60    pad3d8[0x3e0 - 0x3d8];
    u32_s009c_0f60   f3e0;                                 // 0x3e0
    u8_s009c_0f60    pad3e4[0x3ec - 0x3e4];
    float f3ec;                                 // 0x3ec  defaults to 4.0f
    u32_s009c_0f60   f3f0;                                 // 0x3f0
    u8_s009c_0f60    pad3f4[0x3f5 - 0x3f4];
    u8_s009c_0f60    f3f5;                                 // 0x3f5

    void CollectFlagged();                                          // 009c1d30
    void Clear(int unused);                                         // 009c1dc0
};
// ---- items of slice s009c0f60 end

// ---- items of slice s009c2ef0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8_s009c_2ef0;
typedef unsigned int u32_s009c_2ef0;
struct Copy108;
Copy108* FUN_009bf540(Copy108* first, Copy108* last, Copy108* dest);      // 0x10c range destroy
struct S_009bf5c0;
S_009bf5c0* FUN_009bf5c0(S_009bf5c0* first, S_009bf5c0* last, S_009bf5c0* dest);      // 700-byte range destroy
struct V3_s009c_2ef0 {                             // a checkerlib vector_3
    float x1, x2, x3;
};
struct PadFirst {                       // 0x1c bytes
    float a, b, c, d, e, f, g;
};
struct PadLast {                        // 0x84 bytes
    float a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w,
          x, y, z, aa, ab, ac, ad, ae, af, ag;
};
struct IkConstraint {                   // 0x10c bytes
    PadFirst p0;
    V3_s009c_2ef0 v0, v1, v2, v3, v4, v5, v6, v7, v8;   // 0x1c .. 0x88 -- reset to zero
    PadLast p1;
};
struct IKVec {                          // vector<ik_constraint>
    IkConstraint* begin;                // 0x00
    IkConstraint* end;                  // 0x04
    IkConstraint* cap;                  // 0x08

    void InsertFill(IkConstraint* pos, unsigned n, const IkConstraint* value);  // 0x009c1790
    void Resize(unsigned n);            // 009c2ef0
};
struct F25 { float a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t,
                   u, v, w, x, y; };   // 100 bytes
struct BodyAnimC_s009c_2ef0 {                      // 0x2bc = 700 bytes; ctor 0x009bf680
    F25 p0, p1, p2, p3, p4, p5, p6;

    BodyAnimC_s009c_2ef0* Ctor();                  // 0x009bf680 -- returns this
};
struct WiggleVec {
    BodyAnimC_s009c_2ef0* begin;                   // 0x00
    BodyAnimC_s009c_2ef0* end;                     // 0x04
    BodyAnimC_s009c_2ef0* cap;                     // 0x08

    void InsertFill(BodyAnimC_s009c_2ef0* pos, unsigned n, const BodyAnimC_s009c_2ef0* value);  // 0x009c1980
    void Resize(unsigned n);            // 009c3040
};
struct BodyNode {                       // 0x468-byte creature_body_static_data
    u8_s009c_2ef0 pad000[0x204];
    unsigned prevCount;                 // 0x204
    unsigned count;                     // 0x208
    int      total;                     // 0x20c
    u8_s009c_2ef0 pad210[0x468 - 0x210];
};
struct AnimOwner {
    u8_s009c_2ef0 pad000[0x384];
    BodyNode* bodies;                   // 0x384
};
struct WordVec {                        // the dword-backed bit vector
    u32_s009c_2ef0* begin;                         // 0x00
    u32_s009c_2ef0* end;                           // 0x04
    u32_s009c_2ef0* cap;                           // 0x08

    void Insert(u32_s009c_2ef0* pos, u32_s009c_2ef0* first, u32_s009c_2ef0* last, void* owner);  // 0x009c1b70
};
int FUN_009c3150(AnimOwner* a, WordVec* v, u32_s009c_2ef0** base, unsigned idx);
struct FixedVec {
    void*     begin;                    // 0x00
    void*     end;                      // 0x04
    void*     cap;                      // 0x08
    void*     pad0c;                    // 0x0c
    u8_s009c_2ef0*       buf;                      // 0x10
    void*     pad14;                    // 0x14
    u8_s009c_2ef0        storage[0x3fc];           // 0x18

    FixedVec* Init(void* a, void* b);   // 009c3210 -- __thiscall, ret 8
    void      Setup(void* a, void* b);  // 0x009c30f0
};
struct PhaseGroup {                     // 0x104 bytes
    u8_s009c_2ef0 pad00[0x4c];
    void* subBegin;                     // 0x4c
    void* subEnd;                       // 0x50
    u8_s009c_2ef0 pad54[0xbc - 0x54];
    void* block;                        // 0xbc
    u8_s009c_2ef0 padc0[0x104 - 0xc0];
};
struct PhaseGroupVec {
    void* begin;                        // 0x00
    void* end;                          // 0x04
    void* cap;                          // 0x08

    void DestroyValues(PhaseGroup* first, PhaseGroup* last);   // 009c3240
};
// ---- items of slice s009c2ef0 end

// ---- items of slice s009c56c0 begin (TODO(rewrite): local stubs; the real class cannot be constructed here because its members' constructors are dev only)
struct XBodySub { char mData[0x12c0]; __forceinline void Construct() { ((GaitTable*)this)->GaitTable::GaitTable(); } };    // 0x009e3ec0
struct XGaitSub { char mData[0x190]; void Construct(void* a, void* b); };  // 0x009c1630
struct PtrTriple { void* mpBegin; void* mpEnd; void* mpCapacity; };
struct GoalPosRot { Vector3 pos; float pos_weight; Quaternion rot; float rot_weight; };
struct ContextTarget { int TypeAndFlags; int Query; int Reserved[2]; };
struct WiggleStatic {
    unsigned long bidx, root_bidx, root_child_bidx, appendage_num_bones;   // +0x00
    float appendage_length, appendage_distance_from_root, body_mass;       // +0x10
    Vector3 appendage_rest_pos_rel;     // +0x1c
    Quaternion appendage_rest_rot_rel;  // +0x28
    bool symmetric;                     // +0x38
    char pad39[3];
};
struct HitWiggleInstance {
    void* static_data;                  // +0x00
    bool enabled, force_override;       // +0x04
    char pad06[2];
    Vector3 world_vel;                  // +0x08
    Vector3 world_pos;                  // +0x14
    Vector3 world_pos_old;              // +0x20
};
struct creature_instance_data {
    void* static_data;                          // +0x0
    void* mpEventOwner;                         // +0x4
    void* root;                                 // +0x8
    bool is_active;                             // +0xc
    char padd[0x3];
    unsigned long mUpdatePhase;                 // +0x10
    int RefCount;                               // +0x14
    Vector3 requested_pos;                      // +0x18
    Vector3 previous_pos;                       // +0x24
    Vector3 previous_requested_pos;             // +0x30
    Quaternion requested_rot;                   // +0x3c
    Quaternion previous_rot;                    // +0x4c
    Quaternion previous_requested_rot;          // +0x5c
    float speed_scale;                          // +0x6c
    float requested_scale;                      // +0x70
    Vector3 velocity;                           // +0x74
    Vector3 previous_velocity;                  // +0x80
    Vector3 smoothed_velocity;                  // +0x8c
    Vector3 previous_smoothed_velocity;         // +0x98
    Vector3 local_velocity;                     // +0xa4
    Vector3 acceleration;                       // +0xb0
    Vector3 local_acceleration;                 // +0xbc
    Quaternion delta_rot;                       // +0xc8
    float angular_speed;                        // +0xd8
    Vector3 ground_velocity;                    // +0xdc
    Vector3 ground_pos;                         // +0xe8
    Vector3 ground_normal;                      // +0xf4
    Vector3 ground_up;                          // +0x100
    float ground_height;                        // +0x10c
    float anim_speed;                           // +0x110
    float anim_speed_weight;                    // +0x114
    GoalPosRot goal;                            // +0x118
    GoalPosRot body_goal;                       // +0x13c
    GoalPosRot walk_goal;                       // +0x160
    GoalPosRot walk_goal_delta;                 // +0x184
    bool mbGoalPosReset;                        // +0x1a8
    bool mbGoalRotReset;                        // +0x1a9
    char pad1aa[0x2];
    int ik_update_count;                        // +0x1ac
    char pad1b0[0x8];
    unsigned char mBodyGoalBits[0x40];          // +0x1b8
    unsigned char mBodyGoalBitsDefault[0x40];   // +0x1f8
    Quaternion ik_spine_rest_rot;               // +0x238
    float ik_spine_rest_alpha;                  // +0x248
    PtrTriple ik_constraints;                   // +0x24c
    char pad258[0x8];
    bool WalkingEnabled;                        // +0x260
    bool IsWalking;                             // +0x261
    bool WalkInPlace;                           // +0x262
    bool mbWalkStateReset;                      // +0x263
    float walk_linear_vel[2];                  // +0x264
    float walk_angular_vel;                     // +0x26c
    bool do_footstep_effects;                   // +0x270
    char pad271[0x3];
    int TargetMode;                             // +0x274
    Vector3 TargetPos;                          // +0x278
    Quaternion TargetRot;                       // +0x284
    void* TargetCreature;                       // +0x294
    ContextTarget TargetContext;                // +0x298
    unsigned long EventCondition4CC;            // +0x2a8
    unsigned long EventFilterBidx;              // +0x2ac
    void* DataEvents;                           // +0x2b0
    unsigned long DataEventsStrideBytes;        // +0x2b4
    unsigned long* NumDataEvents;               // +0x2b8
    unsigned long MaxNumDataEvents;             // +0x2bc
    void* mesh_data;                            // +0x2c0
    Vector3 mIDColor;                           // +0x2c4
    int mBrainLevel;                            // +0x2d0
    bool mIsAdult;                              // +0x2d4
    bool mIsEpic;                               // +0x2d5
    bool mIsAvatar;                             // +0x2d6
    char pad2d7[0x1];
    int mCellType;                              // +0x2d8
    int mCellSize;                              // +0x2dc
    bool mCanPlayFootstep;                      // +0x2e0
    char pad2e1[0x3];
    PtrTriple Bodies;                           // +0x2e4
    char pad2f0[0x8];
    XBodySub mGaitRecord;                       // +0x2f8
    int mWalkMotionState;                       // +0x15b8
    int mWalkPrevMotionState;                   // +0x15bc
    float mWalkFilteredLenPosVel;               // +0x15c0
    float mWalkFilteredAngVel;                  // +0x15c4
    PtrTriple mGroups;                          // +0x15c8
    char pad15d4[0x8];
    PtrTriple mFeet;                            // +0x15dc
    char pad15e8[0x8];
    PtrTriple mVertebrae;                       // +0x15f0
    char pad15fc[0x8];
    Vector3 mWalkPositionVelocity;              // +0x1604
    Vector3 mWalkPrevPositionVelocity;          // +0x1610
    char pad161c[0x24];
    unsigned long mNumFeet;                     // +0x1640
    Vector3 mPreviousPosition;                  // +0x1644
    Quaternion mPreviousOrientation;            // +0x1650
    Vector3 mPositionVelocity;                  // +0x1660
    float mAngleVelocity;                       // +0x166c
    Vector3 mPositionAcceleration;              // +0x1670
    float mAngleAcceleration;                   // +0x167c
    bool mMoveRoots;                            // +0x1680
    char pad1681[0x3];
    int mSpeedState;                            // +0x1684
    void* mGroundSamplerData;                   // +0x1688
    bool mHeightAdjustmentEnabled;              // +0x168c
    bool mGroundProjectionEnabled;              // +0x168d
    bool mWigglesEnabled;                       // +0x168e
    char pad168f[0x1];
    float mWigglesLapseTime;                    // +0x1690
    PtrTriple mWiggles;                         // +0x1694
    char pad16a0[0x8];
    float mHitWiggleRemainingTime;              // +0x16a8
    float mHitWiggleRootResponseStartTime;      // +0x16ac
    float mHitWiggleRootResponseRemainingTime;  // +0x16b0
    Vector3 mHitDirectionWorld;                 // +0x16b4
    float mHitStrength;                         // +0x16c0
    WiggleStatic mHitWiggleStatic;              // +0x16c4
    HitWiggleInstance mHitWiggle;               // +0x1700
    WiggleStatic mRootWiggleStatic;             // +0x172c
    HitWiggleInstance mRootWiggle;              // +0x1768
    bool mJigglesEnabled;                       // +0x1794
    char pad1795[0x3];
    float mJigglesLapseTime;                    // +0x1798
    bool mJigglesSpringDeadZoneEnabled;         // +0x179c
    char pad179d[0x3];
    XGaitSub Effects;                           // +0x17a0
    void Clear(bool);                   // 0x009c4d40
    creature_instance_data();
};
// ---- items of slice s009c56c0 end

// ---- items of slice s009b2340 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace nSPCreatureAnim {
// Small state object reset by creature_anim_state::Init (retail 0x009b2e50).
struct anim_vec3_s009b_2e50 {
  float x, y, z;
  anim_vec3_s009b_2e50() {}
  anim_vec3_s009b_2e50(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
// The 4-byte packed colour at +0x20: Init writes bytes 04 00 FF FF (0xffff0004).
}
struct GoalState { void Reset(); };
namespace nSPCreatureAnim {
struct anim_color_s009b_2e50 {
  unsigned char r, g, b, a;
  __forceinline void Init() { ((::GoalState*)this)->Reset(); }                                        // 0x009e6740
};
struct creature_anim_state_s009b_2e50 {              // retail size 0xf4
  char        pad_000[4];                             // +0x000 (not written here)
  anim_vec3_s009b_2e50 m004;                          // +0x004
  anim_vec3_s009b_2e50 m010;                          // +0x010
  float       m01c;                                   // +0x01c
  anim_color_s009b_2e50 m020;                         // +0x020
  anim_vec3_s009b_2e50 m024;                          // +0x024
  anim_vec3_s009b_2e50 m030;                          // +0x030
  anim_vec3_s009b_2e50 m03c;                          // +0x03c
  anim_vec3_s009b_2e50 m048;                          // +0x048
  anim_vec3_s009b_2e50 m054;                          // +0x054
  anim_vec3_s009b_2e50 m060;                          // +0x060
  float       m06c;                                   // +0x06c
  float       m070;                                   // +0x070 (not written here)
  anim_vec3_s009b_2e50 m074;                          // +0x074
  float       m080;                                   // +0x080
  char        pad_084[0x08c - 0x084];                 // +0x084
  anim_vec3_s009b_2e50 m08c;                          // +0x08c
  char        pad_098[0x0bc - 0x098];                 // +0x098
  anim_vec3_s009b_2e50 m0bc;                          // +0x0bc
  float       m0c8;                                   // +0x0c8 (not written here)
  anim_vec3_s009b_2e50 m0cc;                          // +0x0cc
  anim_vec3_s009b_2e50 m0d8;                          // +0x0d8
  anim_vec3_s009b_2e50 m0e4;                          // +0x0e4
  float       m0f0;                                   // +0x0f0

  creature_anim_state_s009b_2e50* Init();             // 0x009b2e50
};
unsigned long CapFlagCreature(unsigned long fourcc);               // 0x009b2f90
bool SameCaps(const creature_part_caps_holder* a,
              const creature_part_caps_holder* b);         // 0x009b3150
}
// ---- items of slice s009b2340 end

// @ 0x009b2e50
namespace nSPCreatureAnim {
__declspec(noinline) creature_anim_state_s009b_2e50* creature_anim_state_s009b_2e50::Init() {
  m004.x = m004.y = m004.z = 0.0f;
  m010.x = m010.y = m010.z = 0.0f;
  m01c = 1.0f;
  m020.Init();
  m024.x = m024.y = m024.z = 0.0f;
  m030.x = m030.y = m030.z = 0.0f;
  _ReadWriteBarrier();
  m03c.x = m03c.y = m03c.z = 0.0f;
  m048.x = m048.y = m048.z = 0.0f;
  m054.x = m054.y = m054.z = 0.0f;
  m060.x = m060.y = m060.z = 0.0f;
  m06c = 1.0f;
  m074.x = m074.y = m074.z = 0.0f;
  m080 = 1.0f;
  m08c.x = m08c.y = m08c.z = 0.0f;
  m0bc.x = m0bc.y = m0bc.z = 0.0f;
  m0cc.x = m0cc.y = m0cc.z = 0.0f;
  m0d8.x = m0d8.y = m0d8.z = 0.0f;
  m0e4.x = m0e4.y = m0e4.z = 0.0f;
  m0f0 = 1.0f;
  return this;
}
}  // namespace nSPCreatureAnim

// @ 0x009b2f90
namespace nSPCreatureAnim {
unsigned long CapFlagCreature(unsigned long fourcc) {
  switch (fourcc) {
  case 0x74667370: return 0x10;
  case 0x70737267: return 0x40;
  case 0x626d696c: return 2;
  case 0x6e697073: return 8;
  case 0x7274736e: return 0x80;
  case 0x746f6f66: return 4;
  case 0x746f6f72: return 1;
  case 0x74756f6d: return 0x20;
  default:         return 0;
  }
}
}  // namespace nSPCreatureAnim

// @ 0x009b3010
namespace nSPCreatureAnim {
void creature_part_caps_holder::RecomputeCreature() {
  mFlagsOn = 0;
  mFlags = 0;
  unsigned long i = 0;
  const unsigned long* p = mNames;
  for (; i < 32; ++i, ++p) {
    unsigned long fourcc = *p;
    if (fourcc == 0)
      return;
    unsigned long flag = CapFlagCreature(fourcc);
    mFlags |= flag;
    if (mValues[i])
      mFlagsOn |= flag;
  }
}
}  // namespace nSPCreatureAnim

// @ 0x009b3050
namespace nSPCreatureAnim {
bool creature_part_caps_holder::GetCapCreature(unsigned long fourcc, bool bDefault) const {
  for (unsigned long i = 0; i < 32; ++i) {
    unsigned long name = mNames[i];
    if (name == 0)
      break;
    if (fourcc == name)
      return mValues[i];
  }
  return bDefault;
}
}  // namespace nSPCreatureAnim

// @ 0x009b3090
namespace nSPCreatureAnim {
__declspec(noinline) void creature_part_caps_holder::SetCap(unsigned long fourcc, bool bValue) {
  for (unsigned long i = 0; i < 32; ++i) {
    unsigned long name = mNames[i];
    if (fourcc == name) {
      mValues[i] = bValue;
      RecomputeCreature();
      return;
    }
    if (name == 0) {
      mNames[i] = fourcc;
      mValues[i] = bValue;
      RecomputeCreature();
      return;
    }
  }
  RecomputeCreature();
}
}  // namespace nSPCreatureAnim

// @ 0x009b30e0
namespace nSPCreatureAnim {
bool creature_part_caps_holder::HasCapCreature(unsigned long fourcc) const {
  for (unsigned long i = 0; i < 32; ++i) {
    unsigned long name = mNames[i];
    if (name == 0)
      break;
    if (fourcc == name)
      return true;
  }
  return false;
}
}  // namespace nSPCreatureAnim

// @ 0x009b3110
namespace nSPCreatureAnim {
__declspec(noinline) unsigned long creature_part_caps_holder::GetFreeSlot() const {
  unsigned long i = 0;
  for (; i < 32; i += 4) {
    if (mNames[i + 0] == 0) return i + 0;
    if (mNames[i + 1] == 0) return i + 1;
    if (mNames[i + 2] == 0) return i + 2;
    if (mNames[i + 3] == 0) return i + 3;
  }
  return i;
}
}  // namespace nSPCreatureAnim

// @ 0x009b3150
namespace nSPCreatureAnim {
__declspec(noinline) bool SameCaps(const creature_part_caps_holder* a, const creature_part_caps_holder* b) {
  for (unsigned long i = 0; i < 32; ++i) {
    if (a->mNames[i] == 0)
      return true;
    if (a->mNames[i] != b->mNames[i])
      return false;
  }
  return true;
}
}  // namespace nSPCreatureAnim

// @ 0x009b33f0
namespace nSPCreatureAnim {
float __cdecl GetAnimationBlend(int obj) {
  float* p = (float*)obj;
  return ((float*)((char*)p + 0x438))[0] * 0.375f +
         ((float*)((char*)p + 0x434))[0] * 0.625f;
}
}  // namespace nSPCreatureAnim

// @ 0x009b3430
namespace nSPCreatureAnim {
char __stdcall FUN_009b3430(int a, int b) {
  return ((b - a) >> 3) + 1 >= 4;
}
}  // namespace nSPCreatureAnim

// @ 0x009b3460
namespace nSPCreatureAnim {
int __cdecl FUN_009b3460(int obj)
{
  if (*(int*)(*(int*)(obj + 0x214) + 0x210) == 0)
    *(int*)(obj + 0x210) = FUN_009b3460(*(int*)(obj + 0x214));
  else
    *(int*)(obj + 0x210) = *(int*)(*(int*)(obj + 0x214) + 0x210);
  return *(int*)(obj + 0x210);
}
}  // namespace nSPCreatureAnim

// ---- items of slice s009b3180 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cbs_vec3 {
  float x, y, z;
  cbs_vec3& operator=(const cbs_vec3& src) {
    x = src.x;
    y = src.y;
    z = src.z;
    return *this;
  }
};
struct cbs_vec4 {
  float x, y, z, w;
  cbs_vec4& operator=(const cbs_vec4& src) {
    x = src.x;
    y = src.y;
    z = src.z;
    w = src.w;
    return *this;
  }
};
struct cbs_caps {
  int data[42];
};
#pragma pack(push, 4)
struct creature_body_static_view {
  char        name[260];                      // +0x000
  uint32_t    instance_id;                    // +0x104
  uint32_t    group_id;                       // +0x108
  cbs_vec3    rest_center;                    // +0x10c
  cbs_vec4    rest_orientation_q;             // +0x118
  cbs_vec4    rest_parent_rel_orientation_q;  // +0x128
  cbs_vec3    local_half_extents;             // +0x138
  cbs_vec3    local_original_r;               // +0x144
  cbs_caps    caps_block;                     // +0x150 (0xa8)
  int         bidx;                           // +0x1f8
  int         parent_bidx;                    // +0x1fc
  int         symmetric_bidx;                 // +0x200
  int         first_child_bidx;               // +0x204
  int         num_children;                   // +0x208
  int         num_all_children;               // +0x20c
  int         parent;                         // +0x210
  int         first_child;                    // +0x214
  int         bone_idx;                       // +0x218
  int         field_21c;                      // +0x21c
  char        submesh_bone_name[260];         // +0x220
  cbs_vec3    submesh_origin;                 // +0x324
  cbs_vec3    field_330;                      // +0x330
  int         field_33c;                      // +0x33c
  char        left_handed;                    // +0x340
  char        pad_341[3];
  cbs_vec3    local_joint_r;                  // +0x344
  cbs_vec3    parent_local_joint_r;           // +0x350
  float       field_35c;                      // +0x35c
  float       field_360;                      // +0x360
  float       field_364;                      // +0x364
  float       field_368;                      // +0x368
  float       field_36c;                      // +0x36c
  char        field_370;                      // +0x370
  char        field_371;                      // +0x371
  char        pad_372[2];
  cbs_vec3    field_374;                      // +0x374
  int         block_380[41];                  // +0x380 (0xa4)
  int         field_424;                      // +0x424
  int         field_428;                      // +0x428
  char        field_42c;                      // +0x42c
  char        pad_42d[3];
  int         field_430;                      // +0x430
  cbs_vec3    field_434;                      // +0x434
  int         field_440;                      // +0x440
  int         field_444;                      // +0x444
  float       field_448;                      // +0x448
  float       field_44c;                      // +0x44c
  float       field_450;                      // +0x450
  float       field_454;                      // +0x454
  float       field_458;                      // +0x458
  float       field_45c;                      // +0x45c
  float       field_460;                      // +0x460
  char        field_464;                      // +0x464
  void Clear();
  creature_body_static_view& operator=(const creature_body_static_view& src);
};
#pragma pack(pop)
// ---- items of slice s009b3180 end

static __forceinline void SetVec3(cbs_vec3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
struct cbs_empty_caps : cbs_caps { cbs_empty_caps() { memset(data, 0, sizeof(data)); } };

// @ 0x009b3180
void creature_body_static_view::Clear()
{
  name[0] = 0;
  group_id = 0;
  instance_id = 0;
  SetVec3(rest_center, 0.0f, 0.0f, 0.0f);
  rest_parent_rel_orientation_q.y = 0.0f;
  rest_parent_rel_orientation_q.z = 0.0f;
  rest_parent_rel_orientation_q.w = 1.0f;
  rest_parent_rel_orientation_q.x = 0.0f;
  // both are the identity
  rest_orientation_q.x = rest_parent_rel_orientation_q.x;
  (cbs_vec3&)rest_orientation_q.y = (const cbs_vec3&)rest_parent_rel_orientation_q.y;
  SetVec3(local_half_extents, 0.0f, 0.0f, 0.0f);
  SetVec3(local_original_r, 0.0f, 0.0f, 0.0f);
  caps_block = cbs_empty_caps();
  first_child_bidx = -1;
  symmetric_bidx = -1;
  parent_bidx = -1;
  bidx = -1;
  num_all_children = 0;
  num_children = 0;
  parent = 0;
  bone_idx = 0;
  first_child = 0;
  field_21c = -1;
  submesh_bone_name[0] = 0;
  SetVec3(submesh_origin, 0.0f, 0.0f, 0.0f);
  SetVec3(field_330, 0.0f, 0.0f, 0.0f);
  field_33c = -1;
  left_handed = 0;
  SetVec3(local_joint_r, 0.0f, 0.0f, 0.0f);
  SetVec3(parent_local_joint_r, 0.0f, 0.0f, 0.0f);
  field_35c = 0.0f;
  field_360 = 0.0f;
  field_364 = 0.0f;
  field_368 = 0.0f;
  field_36c = 0.0f;
  field_370 = 0;
  field_371 = 0;
  SetVec3(field_374, 0.0f, 0.0f, 0.0f);
  block_380[0] = 0;
  field_428 = -1;
  field_42c = 0;
  field_424 = -1;
  field_430 = -1;
  SetVec3(field_434, 0.0f, 0.0f, 0.0f);
  field_444 = -1;
  field_440 = -1;
  // foot_chain_rest_r, its length, and foot_chain_rest_vector
  SetVec3((cbs_vec3&)field_448, 0.0f, 0.0f, 0.0f);
  field_454 = 0.0f;
  SetVec3((cbs_vec3&)field_458, 0.0f, 0.0f, 0.0f);
}

// @ 0x009b3490
creature_body_static_view& creature_body_static_view::operator=(
    const creature_body_static_view& src) {
  for (int i = 0; i < 260; i++)
    name[i] = src.name[i];
  instance_id = src.instance_id;
  group_id = src.group_id;
  rest_center.x = src.rest_center.x;
  rest_center.y = src.rest_center.y;
  rest_center.z = src.rest_center.z;
  rest_orientation_q.x = src.rest_orientation_q.x;
  rest_orientation_q.y = src.rest_orientation_q.y;
  rest_orientation_q.z = src.rest_orientation_q.z;
  rest_orientation_q.w = src.rest_orientation_q.w;
  rest_parent_rel_orientation_q.x = src.rest_parent_rel_orientation_q.x;
  rest_parent_rel_orientation_q.y = src.rest_parent_rel_orientation_q.y;
  rest_parent_rel_orientation_q.z = src.rest_parent_rel_orientation_q.z;
  rest_parent_rel_orientation_q.w = src.rest_parent_rel_orientation_q.w;
  local_half_extents.x = src.local_half_extents.x;
  local_half_extents.y = src.local_half_extents.y;
  local_half_extents.z = src.local_half_extents.z;
  local_original_r.x = src.local_original_r.x;
  local_original_r.y = src.local_original_r.y;
  local_original_r.z = src.local_original_r.z;
  memcpy(caps_block.data, src.caps_block.data, sizeof(caps_block));
  bidx = src.bidx;
  parent_bidx = src.parent_bidx;
  symmetric_bidx = src.symmetric_bidx;
  first_child_bidx = src.first_child_bidx;
  num_children = src.num_children;
  num_all_children = src.num_all_children;
  parent = src.parent;
  first_child = src.first_child;
  bone_idx = src.bone_idx;
  field_21c = src.field_21c;
  for (int i = 0; i < 260; i++)
    submesh_bone_name[i] = src.submesh_bone_name[i];
  submesh_origin.x = src.submesh_origin.x;
  submesh_origin.y = src.submesh_origin.y;
  submesh_origin.z = src.submesh_origin.z;
  field_330.x = src.field_330.x;
  field_330.y = src.field_330.y;
  field_330.z = src.field_330.z;
  field_33c = src.field_33c;
  left_handed = src.left_handed;
  local_joint_r.x = src.local_joint_r.x;
  local_joint_r.y = src.local_joint_r.y;
  local_joint_r.z = src.local_joint_r.z;
  parent_local_joint_r.x = src.parent_local_joint_r.x;
  parent_local_joint_r.y = src.parent_local_joint_r.y;
  parent_local_joint_r.z = src.parent_local_joint_r.z;
  field_35c = src.field_35c;
  field_360 = src.field_360;
  field_364 = src.field_364;
  field_368 = src.field_368;
  field_36c = src.field_36c;
  field_370 = src.field_370;
  field_371 = src.field_371;
  field_374.x = src.field_374.x;
  field_374.y = src.field_374.y;
  field_374.z = src.field_374.z;
  memcpy(block_380, src.block_380, sizeof(block_380));
  field_424 = src.field_424;
  field_428 = src.field_428;
  field_42c = src.field_42c;
  field_430 = src.field_430;
  field_434.x = src.field_434.x;
  field_434.y = src.field_434.y;
  field_434.z = src.field_434.z;
  field_440 = src.field_440;
  field_444 = src.field_444;
  field_448 = src.field_448;
  field_44c = src.field_44c;
  field_450 = src.field_450;
  field_454 = src.field_454;
  field_458 = src.field_458;
  field_45c = src.field_45c;
  field_460 = src.field_460;
  field_464 = src.field_464;
  return *this;
}

namespace nSPCreatureAnim {
struct GaitInst_s009b_77a0 {                       // creature_instance_data, by the members used here
    char mPad000[0x2d5];
    bool mIsEpic;                                  // +0x2d5
    bool ComposeGaitFileName(char* out, const char* name, const char* suffix);
};

// @ 0x009b3850   "gait<name>" or "gait_epic<name>", with "_<suffix>" when there is one
bool GaitInst_s009b_77a0::ComposeGaitFileName(char* out, const char* name, const char* suffix)
{
    char prefix[256];
    bool ok = false;
    if (out) {
        if (!name) {
            Sprintf8(out, "default");
            ok = true;
        } else {
            if (suffix && strlen(suffix) == 0)
                suffix = 0;
            if (mIsEpic)
                Sprintf8(prefix, "gait_epic");
            else
                Sprintf8(prefix, "gait");
            if (suffix) {
                Sprintf8(out, "%s%s_%s", prefix, name, suffix);
                ok = true;
            } else {
                Sprintf8(out, "%s%s", prefix, name);
                ok = true;
            }
        }
    }
    return ok;
}
}

// @ 0x009b3920
namespace nSPCreatureAnim {
void TargetFrame::Set(const float* a, const float* b)
{
  posA[0] = a[0];
  posA[1] = a[1];
  posA[2] = a[2];
  posB[0] = b[0];
  posB[1] = b[1];
  posB[2] = b[2];
  posB[3] = b[3];
}
}  // namespace nSPCreatureAnim

extern float gFalloffPower;     // 0x01550d4c  2.3f
extern float gFalloffRange;     // 0x01550d50  10.0f
extern float gAngleLimitPower;  // 0x01550d54

static inline float DegreesToRadians(float degrees) { return degrees * 0.01745329252f; }
static inline float ClampUnit(float v)
{
    float low = v > 0.0f ? v : 0.0f;
    return low > 1.0f ? 1.0f : low;
}

// @ 0x009b3970
__declspec(noinline) float FUN_009b3970(float distance)
{
    float t = ClampUnit(distance / gFalloffRange);
    static float limit = DegreesToRadians(10.0f);
    return (1.0f - (float)pow(1.0f - t, gFalloffPower)) * limit;
}

// @ 0x009b39e0
float FUN_009b39e0(float angle)
{
    float t = fabsf(angle);
    static float range = DegreesToRadians(180.0f);
    t = ClampUnit(t / range);
    static float limit = DegreesToRadians(13.0f);
    float r = (1.0f - (float)pow(1.0f - t, gAngleLimitPower)) * limit;
    if (angle > 0.0f)
        r = -r;
    return r;
}

// @ 0x009b3ab0
namespace nSPCreatureAnim {
__declspec(noinline) CopyBlock& CopyBlock::operator=(const CopyBlock& src)
{
  a[0] = src.a[0];
  a[1] = src.a[1];
  a[2] = src.a[2];
  a[3] = src.a[3];
  f[0] = src.f[0];
  f[1] = src.f[1];
  f[2] = src.f[2];
  f[3] = src.f[3];
  f[4] = src.f[4];
  f[5] = src.f[5];
  f[6] = src.f[6];
  f[7] = src.f[7];
  f[8] = src.f[8];
  f[9] = src.f[9];
  c = src.c;
  return *this;
}
}  // namespace nSPCreatureAnim

// View of the instance prefix that the transform-shuffle helper reads and writes (+0x18 .. +0x6c).
struct anim_vec3_s009b3b20 { float x, y, z; };
struct anim_vec4_s009b3b20 { float x, y, z, w; };
struct anim_transform_view_s009b3b20 {
    char                mPad000[0x18];
    anim_vec3_s009b3b20 mPos;       // +0x18
    anim_vec3_s009b3b20 mPrevPos;   // +0x24
    anim_vec3_s009b3b20 mTmpPos;    // +0x30
    anim_vec4_s009b3b20 mRot;       // +0x3c
    anim_vec4_s009b3b20 mPrevRot;   // +0x4c
    anim_vec4_s009b3b20 mTmpRot;    // +0x5c
    float               mScale;     // +0x6c
    void Shuffle(const anim_vec3_s009b3b20* pos, const anim_vec4_s009b3b20* rot, const float* scale);
};

// @ 0x009b3b20
void anim_transform_view_s009b3b20::Shuffle(const anim_vec3_s009b3b20* pos, const anim_vec4_s009b3b20* rot, const float* scale)
{
    if (pos) {
        mPrevPos.x = mPos.x;
        mPrevPos.y = mPos.y;
        mPrevPos.z = mPos.z;
        mTmpPos.x = pos->x;
        mTmpPos.y = pos->y;
        mTmpPos.z = pos->z;
        mPos.x = mTmpPos.x;
        mPos.y = mTmpPos.y;
        mPos.z = mTmpPos.z;
    }
    if (rot) {
        mPrevRot.x = mRot.x;
        mPrevRot.y = mRot.y;
        mPrevRot.z = mRot.z;
        mPrevRot.w = mRot.w;
        mTmpRot.x = rot->x;
        mTmpRot.y = rot->y;
        mTmpRot.z = rot->z;
        mTmpRot.w = rot->w;
        mRot.x = mTmpRot.x;
        mRot.y = mTmpRot.y;
        mRot.z = mTmpRot.z;
        mRot.w = mTmpRot.w;
    }
    if (scale)
        mScale = *scale;
}

// @ 0x009b3bc0
namespace nSPCreatureAnim {
void __cdecl FUN_009b3bc0(int obj)
{
  float* p = (float*)(obj + 0x118);
  for (int i = 0; i < 9; i++)
    p[i] = 0.0f;
}
}  // namespace nSPCreatureAnim

// @ 0x009b3c10
float __cdecl WrapAngle(float value, float period)
{
    float v = value;
    float p = period;
    float half = p * 0.5f;
    if (v > half) {
        int n = (int)((half + v) / p);
        return value - n * period;
    }
    float h = half;
    float neg = -h;
    if (neg >= v) {
        int n = (int)((v - half) / p);
        return value - n * period;
    }
    return value;
}

// @ 0x009b3c80
namespace nSPCreatureAnim {
__declspec(noinline) Transform30& Transform30::operator=(const Transform30& src)
{
  a = src.a;
  b = src.b;
  f[0] = src.f[0];
  f[1] = src.f[1];
  f[2] = src.f[2];
  f[3] = src.f[3];
  f[4] = src.f[4];
  f[5] = src.f[5];
  f[6] = src.f[6];
  f[7] = src.f[7];
  f[8] = src.f[8];
  f[9] = src.f[9];
  return *this;
}
}  // namespace nSPCreatureAnim

static __forceinline void Zero3(float* p) { p[0] = p[1] = p[2] = 0.0f; }
static __forceinline void Identity(float* p) { p[0] = p[1] = p[2] = 0.0f; p[3] = 1.0f; }

// creature_body_static_data's constructor: every vector starts at zero, both rotations at identity.
// @ 0x009b3cd0
nSPCreatureAnim::creature_body_static_data_s009b_3e40::creature_body_static_data_s009b_3e40()
{
    Zero3(&f10c[0]);                       // rest_center
    Identity(&f10c[3]);                    // rest_orientation_q
    Identity(&f10c[7]);                    // rest_parent_rel_orientation_q
    Zero3(&f10c[11]);                      // local_half_extents
    Zero3(&f10c[14]);                      // local_original_r
    memset(w150, 0, sizeof(w150));         // caps
    Zero3(&f324[0]);
    Zero3(&f324[3]);
    Zero3(&f344[0]);
    Zero3(&f344[3]);
    Zero3(&f344[6]);
    w380[0] = 0;
    Zero3(&f448[0]);
    Zero3(&f448[4]);
}

// @ 0x009b3e40
nSPCreatureAnim::creature_body_static_data_s009b_3e40& nSPCreatureAnim::creature_body_static_data_s009b_3e40::operator=(const nSPCreatureAnim::creature_body_static_data_s009b_3e40& o)
{
    memcpy(name, o.name, 0x104);
    instance_id = o.instance_id;
    group_id = o.group_id;
    f10c[0] = o.f10c[0]; f10c[1] = o.f10c[1]; f10c[2] = o.f10c[2]; f10c[3] = o.f10c[3];
    f10c[4] = o.f10c[4]; f10c[5] = o.f10c[5]; f10c[6] = o.f10c[6]; f10c[7] = o.f10c[7];
    f10c[8] = o.f10c[8]; f10c[9] = o.f10c[9]; f10c[10] = o.f10c[10]; f10c[11] = o.f10c[11];
    f10c[12] = o.f10c[12]; f10c[13] = o.f10c[13]; f10c[14] = o.f10c[14]; f10c[15] = o.f10c[15];
    f10c[16] = o.f10c[16];
    memcpy(w150, o.w150, 0x2a * 4);
    w1f8[0] = o.w1f8[0]; w1f8[1] = o.w1f8[1]; w1f8[2] = o.w1f8[2]; w1f8[3] = o.w1f8[3];
    w1f8[4] = o.w1f8[4]; w1f8[5] = o.w1f8[5]; w1f8[6] = o.w1f8[6]; w1f8[7] = o.w1f8[7];
    w1f8[8] = o.w1f8[8]; w1f8[9] = o.w1f8[9];
    memcpy(w220, o.w220, 0x41 * 4);
    f324[0] = o.f324[0]; f324[1] = o.f324[1]; f324[2] = o.f324[2];
    f324[3] = o.f324[3]; f324[4] = o.f324[4]; f324[5] = o.f324[5];
    u33c = o.u33c;
    b340 = o.b340;
    f344[0] = o.f344[0]; f344[1] = o.f344[1]; f344[2] = o.f344[2]; f344[3] = o.f344[3];
    f344[4] = o.f344[4]; f344[5] = o.f344[5]; f344[6] = o.f344[6]; f344[7] = o.f344[7];
    f344[8] = o.f344[8]; f344[9] = o.f344[9]; f344[10] = o.f344[10];
    b370 = o.b370;
    b371 = o.b371;
    f374[0] = o.f374[0]; f374[1] = o.f374[1]; f374[2] = o.f374[2];
    memcpy(w380, o.w380, 0x29 * 4);
    u424 = o.u424;
    u428 = o.u428;
    b42c = o.b42c;
    u430 = o.u430;
    f434[0] = o.f434[0]; f434[1] = o.f434[1]; f434[2] = o.f434[2];
    u440 = o.u440;
    u444 = o.u444;
    f448[0] = o.f448[0]; f448[1] = o.f448[1]; f448[2] = o.f448[2]; f448[3] = o.f448[3];
    f448[4] = o.f448[4]; f448[5] = o.f448[5]; f448[6] = o.f448[6];
    b464 = o.b464;
    return *this;
}

// @ 0x009b41e0
nSPCreatureAnim::xform12& nSPCreatureAnim::xform12::operator=(const nSPCreatureAnim::xform12& o)
{
    m[0] = o.m[0]; m[3] = o.m[3]; m[6] = o.m[6];
    m[1] = o.m[1]; m[4] = o.m[4]; m[7] = o.m[7];
    m[2] = o.m[2]; m[5] = o.m[5]; m[8] = o.m[8];
    v[0] = o.v[0];
    v[1] = o.v[1];
    v[2] = o.v[2];
    return *this;
}

// @ 0x009b4230
__declspec(noinline) nSPCreatureAnim::creature_body_wiggle_instance_data& nSPCreatureAnim::creature_body_wiggle_instance_data::operator=(const nSPCreatureAnim::creature_body_wiggle_instance_data& o)
{
    static_data = o.static_data;
    enabled = o.enabled;
    force_override = o.force_override;
    float* dst = &world_vel.x; const float* src = &o.world_vel.x;
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3]; dst[4] = src[4];
    dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7]; dst[8] = src[8];
    return *this;
}

// @ 0x009b4290
__declspec(noinline) nSPCreatureAnim::Transform30_s009b_3e40* CopyTransform30Guarded(nSPCreatureAnim::Transform30_s009b_3e40* first, nSPCreatureAnim::Transform30_s009b_3e40* last, nSPCreatureAnim::Transform30_s009b_3e40* result)
{
    for (; first != last; ++first, ++result)
        if (result) {
            result->a = first->a;
            result->b = first->b;
            float* d = result->f; float* s = first->f;
            d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; d[4] = s[4];
            d[5] = s[5]; d[6] = s[6]; d[7] = s[7]; d[8] = s[8]; d[9] = s[9];
        }
    return result;
}

// @ 0x009b4350
__declspec(noinline) nSPCreatureAnim::creature_body_wiggle_static_data* CopyWigglesGuarded(nSPCreatureAnim::creature_body_wiggle_static_data* first, nSPCreatureAnim::creature_body_wiggle_static_data* last, nSPCreatureAnim::creature_body_wiggle_static_data* result)
{
    for (; first != last; ++first, ++result)
        if (result) {
            result->bidx = first->bidx; result->root_bidx = first->root_bidx;
            result->root_child_bidx = first->root_child_bidx; result->appendage_num_bones = first->appendage_num_bones;
            result->appendage_length = first->appendage_length; result->appendage_distance_from_root = first->appendage_distance_from_root; result->body_mass = first->body_mass;
            float* dst = &result->appendage_rest_pos_rel.x; float* src = &first->appendage_rest_pos_rel.x;
            dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
            dst[3] = src[3]; dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6];
            result->symmetric = first->symmetric;
        }
    return result;
}

// @ 0x009b43f0
__declspec(noinline) inline nSPCreatureAnim::creature_body_wiggle_static_data* CopyWiggles(nSPCreatureAnim::creature_body_wiggle_static_data* first, nSPCreatureAnim::creature_body_wiggle_static_data* last, nSPCreatureAnim::creature_body_wiggle_static_data* result)
{
    for (; first != last; ++result, ++first) {
        result->bidx = first->bidx; result->root_bidx = first->root_bidx;
        result->root_child_bidx = first->root_child_bidx; result->appendage_num_bones = first->appendage_num_bones;
        result->appendage_length = first->appendage_length; result->appendage_distance_from_root = first->appendage_distance_from_root; result->body_mass = first->body_mass;
        float* dst = &result->appendage_rest_pos_rel.x; float* src = &first->appendage_rest_pos_rel.x;
        dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
        dst[3] = src[3]; dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6];
        result->symmetric = first->symmetric;
    }
    return result;
}

// @ 0x009b4490
__declspec(noinline) void FillBoneXforms(nSPCreatureAnim::bone_xform_s009b_3e40* first, nSPCreatureAnim::bone_xform_s009b_3e40* last, const nSPCreatureAnim::bone_xform_s009b_3e40* value)
{
    for (; first != last; ++first)
        *first = *value;
}

// @ 0x009b44e0
__declspec(noinline) void FillXform12(nSPCreatureAnim::xform12* dest, uint32_t n, const nSPCreatureAnim::xform12* value)
{
    struct X12 {
        float m[9];
        float v[3];
        X12(const X12& o) {
            float* dm = m; const float* sm = o.m;
            dm[0] = sm[0]; dm[3] = sm[3]; dm[6] = sm[6];
            dm[1] = sm[1]; dm[4] = sm[4]; dm[7] = sm[7];
            dm[2] = sm[2]; dm[5] = sm[5]; dm[8] = sm[8];
            float* dv = v; const float* sv = o.v;
            dv[0] = sv[0]; dv[1] = sv[1]; dv[2] = sv[2];
        }
    };
    X12* p = (X12*)dest;
    const X12* val = (const X12*)value;
    for (; n > 0; --n, ++p)
        ::new ((void*)p) X12(*val);
}

// @ 0x009b4550
__declspec(noinline) nSPCreatureAnim::bone_xform_s009b_3e40* CopyBoneXforms(nSPCreatureAnim::bone_xform_s009b_3e40* first, nSPCreatureAnim::bone_xform_s009b_3e40* last, nSPCreatureAnim::bone_xform_s009b_3e40* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

// @ 0x009b45b0
__declspec(noinline) nSPCreatureAnim::blob_f4& nSPCreatureAnim::blob_f4::operator=(const nSPCreatureAnim::blob_f4& o)
{
    u00 = o.u00;
    f04[0] = o.f04[0]; f04[1] = o.f04[1]; f04[2] = o.f04[2]; f04[3] = o.f04[3];
    f04[4] = o.f04[4]; f04[5] = o.f04[5]; f04[6] = o.f04[6];
    u20 = o.u20;
    f24[0] = o.f24[0]; f24[1] = o.f24[1]; f24[2] = o.f24[2]; f24[3] = o.f24[3];
    f24[4] = o.f24[4]; f24[5] = o.f24[5]; f24[6] = o.f24[6]; f24[7] = o.f24[7];
    f24[8] = o.f24[8]; f24[9] = o.f24[9]; f24[10] = o.f24[10]; f24[11] = o.f24[11];
    f24[12] = o.f24[12]; f24[13] = o.f24[13]; f24[14] = o.f24[14]; f24[15] = o.f24[15];
    f24[16] = o.f24[16]; f24[17] = o.f24[17]; f24[18] = o.f24[18];
    b70 = o.b70;
    b71 = o.b71;
    f74[0] = o.f74[0]; f74[1] = o.f74[1]; f74[2] = o.f74[2];
    f80[0] = o.f80[0]; f80[1] = o.f80[1]; f80[2] = o.f80[2];
    f80[3] = o.f80[3]; f80[4] = o.f80[4]; f80[5] = o.f80[5];
    u98[0] = o.u98[0]; u98[1] = o.u98[1]; u98[2] = o.u98[2]; u98[3] = o.u98[3];
    ba8 = o.ba8;
    ba9 = o.ba9;
    uac = o.uac;
    fb0 = o.fb0;
    ub4 = o.ub4;
    ub8 = o.ub8;
    fbc[0] = o.fbc[0]; fbc[1] = o.fbc[1]; fbc[2] = o.fbc[2]; fbc[3] = o.fbc[3];
    fbc[4] = o.fbc[4]; fbc[5] = o.fbc[5]; fbc[6] = o.fbc[6]; fbc[7] = o.fbc[7];
    fbc[8] = o.fbc[8]; fbc[9] = o.fbc[9]; fbc[10] = o.fbc[10]; fbc[11] = o.fbc[11];
    fbc[12] = o.fbc[12]; fbc[13] = o.fbc[13];
    return *this;
}

// @ 0x009b47f0
__declspec(noinline) nSPCreatureAnim::Transform30_s009b_3e40* CopyTransform30Backward(nSPCreatureAnim::Transform30_s009b_3e40* first, nSPCreatureAnim::Transform30_s009b_3e40* last, nSPCreatureAnim::Transform30_s009b_3e40* result)
{
    while (last != first) {
        --last;
        --result;
        result->a = last->a;
        result->b = last->b;
        float* d = result->f; float* s = last->f;
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; d[4] = s[4];
        d[5] = s[5]; d[6] = s[6]; d[7] = s[7]; d[8] = s[8]; d[9] = s[9];
    }
    return result;
}

// @ 0x009b4870
__declspec(noinline) nSPCreatureAnim::creature_body_wiggle_static_data* CopyWigglesBackward(nSPCreatureAnim::creature_body_wiggle_static_data* first, nSPCreatureAnim::creature_body_wiggle_static_data* last, nSPCreatureAnim::creature_body_wiggle_static_data* result)
{
    while (last != first) {
        --last;
        --result;
        result->bidx = last->bidx; result->root_bidx = last->root_bidx;
        result->root_child_bidx = last->root_child_bidx; result->appendage_num_bones = last->appendage_num_bones;
        result->appendage_length = last->appendage_length; result->appendage_distance_from_root = last->appendage_distance_from_root; result->body_mass = last->body_mass;
        float* dst = &result->appendage_rest_pos_rel.x; float* src = &last->appendage_rest_pos_rel.x;
        dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
        dst[3] = src[3]; dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6];
        result->symmetric = last->symmetric;
    }
    return result;
}

// @ 0x009b4910
__declspec(noinline) nSPCreatureAnim::xform12* CopyXform12Guarded(nSPCreatureAnim::xform12* first, nSPCreatureAnim::xform12* last, nSPCreatureAnim::xform12* result)
{
    int& src = *(int*)&first;
    int& dst = *(int*)&result;
    if (src != (int)last) {
        int dstHigh = dst + 44;
        int srcHigh = src + 44;
        do {
            if (dst != 0) {
                *(float*)dst = *(float*)src;
                *(float*)(dstHigh - 32) = *(float*)(srcHigh - 32);
                *(float*)(dstHigh - 20) = *(float*)(srcHigh - 20);
                *(float*)(dstHigh - 40) = *(float*)(srcHigh - 40);
                *(float*)(dstHigh - 28) = *(float*)(srcHigh - 28);
                *(float*)(dstHigh - 16) = *(float*)(srcHigh - 16);
                *(float*)(dstHigh - 36) = *(float*)(srcHigh - 36);
                *(float*)(dstHigh - 24) = *(float*)(srcHigh - 24);
                *(float*)(dstHigh - 12) = *(float*)(srcHigh - 12);
                *(float*)(dstHigh - 8) = *(float*)(srcHigh - 8);
                *(float*)(dstHigh - 4) = *(float*)(srcHigh - 4);
                *(float*)dstHigh = *(float*)srcHigh;
            }
            src += 48;
            srcHigh += 48;
            dst += 48;
            dstHigh += 48;
        } while (src != (int)last);
    }
    return (nSPCreatureAnim::xform12*)dst;
}

// @ 0x009b4990
__declspec(noinline) nSPCreatureAnim::creature_body_wiggle_instance_data* CopyWiggleInstancesGuarded(nSPCreatureAnim::creature_body_wiggle_instance_data* first, nSPCreatureAnim::creature_body_wiggle_instance_data* last, nSPCreatureAnim::creature_body_wiggle_instance_data* result)
{
    for (; first != last; ++first, ++result)
        if (result) {
            result->static_data = first->static_data;
            result->enabled = first->enabled;
            result->force_override = first->force_override;
            float* dst = &result->world_vel.x; float* src = &first->world_vel.x;
            dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3]; dst[4] = src[4];
            dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7]; dst[8] = src[8];
        }
    return result;
}

// @ 0x009b4a20
__declspec(noinline) nSPCreatureAnim::creature_body_wiggle_instance_data* CopyWiggleInstances(nSPCreatureAnim::creature_body_wiggle_instance_data* first, nSPCreatureAnim::creature_body_wiggle_instance_data* last, nSPCreatureAnim::creature_body_wiggle_instance_data* result)
{
    for (; first != last; ++result, ++first) {
        result->static_data = first->static_data;
        result->enabled = first->enabled;
        result->force_override = first->force_override;
        float* dst = &result->world_vel.x; float* src = &first->world_vel.x;
        dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3]; dst[4] = src[4];
        dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7]; dst[8] = src[8];
    }
    return result;
}

// @ 0x009b4ab0
__declspec(noinline) nSPCreatureAnim::bone_xform_s009b_3e40* CopyBoneXformsBackward(nSPCreatureAnim::bone_xform_s009b_3e40* first, nSPCreatureAnim::bone_xform_s009b_3e40* last, nSPCreatureAnim::bone_xform_s009b_3e40* result)
{
    while (last != first) {
        --last;
        --result;
        *result = *last;
    }
    return result;
}

// @ 0x009b4b10
__declspec(noinline) nSPCreatureAnim::creature_body_wiggle_instance_data* CopyWiggleInstancesBackward(nSPCreatureAnim::creature_body_wiggle_instance_data* first, nSPCreatureAnim::creature_body_wiggle_instance_data* last, nSPCreatureAnim::creature_body_wiggle_instance_data* result)
{
    while (last != first) {
        --last;
        --result;
        result->static_data = last->static_data;
        result->enabled = last->enabled;
        result->force_override = last->force_override;
        float* dst = &result->world_vel.x; float* src = &last->world_vel.x;
        dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3]; dst[4] = src[4];
        dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7]; dst[8] = src[8];
    }
    return result;
}

// @ 0x009b4ba0
void F_009b4ba0(void* out, const void* v, int fallback)
{
    float nvec[3];
    float len;
    NormalizeVec3(nvec, (const float*)v, &len);
    float angle;
    if (len < 1e-6f) {
        angle = 0.0f;
        const float* ff = fallback ? (const float*)(long)fallback : 0;
        if (ff == 0) {
            float axis[3] = { 1.0f, 0.0f, 0.0f };
            ff = axis;
        }
        nvec[0] = ff[0];
        nvec[1] = ff[1];
        nvec[2] = ff[2];
    } else if (len < 0.01f) {
        if (((const float*)v)[3] >= 0.0f)
            angle = len * 2.0f;
        else
            angle = len * -2.0f;
    } else {
        struct Clamp {
            static float run(float x) { float r = (x > -1.0f) ? x : -1.0f; return r > 1.0f ? 1.0f : r; }
        };
        angle = acosf(Clamp::run(((const float*)v)[3])) * 2.0f;
        if (angle > 3.1415927f)
            angle = angle - 6.2831855f;
    }
    float* fo = (float*)out;
    fo[0] = nvec[0];
    fo[1] = nvec[1];
    fo[2] = nvec[2];
    fo[3] = angle;
}

// @ 0x009b4ce0
__declspec(noinline) void nSPCreatureAnim::creature_static_data_s009b_3e40::FUN_009b4ce0()
{
    int n = (int)(((int)((char*)BodiesEnd - (char*)Bodies)) / 0x468);
    for (int i = 0; i < n; ++i) {
        nSPCreatureAnim::creature_body_static_data_s009b_3e40* b = Bodies + i;
        if (b != 0) {
            if ((b->w150[0] & 8) != 0) {
                b->u430 = b->w1f8[0];
            } else {
                uint32_t idx = b->w1f8[1];
                uint32_t cur;
                unsigned cnt = 0;
                do {
                    cur = idx;
                    ++cnt;
                    idx = Bodies[cur].w1f8[1];
                    if (cur == 0 || (Bodies[cur].w150[0] & 8) != 0) break;
                } while (cnt < 0xff);
                b->u430 = cur;
            }
        }
    }
}

// @ 0x009b4d90
static __declspec(noinline) uint32_t FUN_009b4d90(nSPCreatureAnim::creature_static_data_s009b_3e40* self, nSPCreatureAnim::creature_body_static_data_s009b_3e40* b)
{
    nSPCreatureAnim::creature_body_static_data_s009b_3e40* p = self->Bodies + b->u440;
    int n = 0;
    nSPCreatureAnim::creature_body_static_data_s009b_3e40* c = (nSPCreatureAnim::creature_body_static_data_s009b_3e40*)p->w1f8[7];
    while (c != b) {
        c = (nSPCreatureAnim::creature_body_static_data_s009b_3e40*)c->w1f8[7];
        ++n;
    }
    if (n == 0)
        return b->w1f8[0];
    if (n == 1)
        return p->w1f8[1];
    int k = n / 2 + 1;
    c = (nSPCreatureAnim::creature_body_static_data_s009b_3e40*)p->w1f8[7];
    while (c != b) {
        if (--k == 0)
            return c->w1f8[0];
        c = (nSPCreatureAnim::creature_body_static_data_s009b_3e40*)c->w1f8[7];
    }
    return 0;
}

struct BoneSegVec3 {
    float x, y, z;
    BoneSegVec3() {}
    BoneSegVec3(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
};
static inline BoneSegVec3 BoneSeg_AddV(const BoneSegVec3& a, const BoneSegVec3& b) {
    return BoneSegVec3(a.x + b.x, b.y + a.y, b.z + a.z);
}

// @ 0x009b4e00
static __declspec(noinline) void Bone_ComputeSegment(Solver* self, Solver* other)
{
    BoneSegVec3 a;
    {
        BoneSegVec3 t;
        BoneSegVec3* pa = (BoneSegVec3*)FUN_0099c1a0(&t, (char*)self + 0x118, (char*)self + 0x344);
        a.x = self->mOffsetX + pa->x;
        a.y = self->mOffsetY + pa->y;
        a.z = self->mOffsetZ + pa->z;
    }
    BoneSegVec3 b;
    {
        BoneSegVec3 t;
        BoneSegVec3* pb = (BoneSegVec3*)FUN_0099c1a0(&t, (char*)other + 0x118, (char*)other + 0x344);
        b = BoneSeg_AddV(*pb, *(BoneSegVec3*)&other->mOffsetX);
    }
    *(float*)((char*)self + 0x448) = b.x - a.x;
    *(float*)((char*)self + 0x44c) = b.y - a.y;
    *(float*)((char*)self + 0x450) = b.z - a.z;
    _ReadWriteBarrier();
    *(float*)((char*)self + 0x454) = (float)sqrt((double)(
        *(float*)((char*)self + 0x448) * *(float*)((char*)self + 0x448) +
        *(float*)((char*)self + 0x44c) * *(float*)((char*)self + 0x44c) +
        *(float*)((char*)self + 0x450) * *(float*)((char*)self + 0x450)));
}

static __forceinline BoneSegVec3 BoneSeg_Cross(const BoneSegVec3& a, const BoneSegVec3& b)
{
    return BoneSegVec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// Links a node to the middle of the chain below its root: the segments node -> middle -> root, the normal of the plane
// they span (kept on the middle bone) and the direct vector from the node to its root.
// @ 0x009b4ef0
static __declspec(noinline) void Solver_UpdateSegment(WiggleAnim* self, void* p)
{
    WiggleElem* node = (WiggleElem*)p;
    // folded-away write through &p: keeps the element argument on the stack, where Walk passes it
    void** pp = &p;
    int z = 0;
    if (z)
        *pp = 0;
    node->other = (int)FUN_009b4d90((nSPCreatureAnim::creature_static_data_s009b_3e40*)self,
        (nSPCreatureAnim::creature_body_static_data_s009b_3e40*)node);
    WiggleElem* bones = self->beg;
    Solver* middle = (Solver*)((char*)bones + node->other * 0x468);
    Solver* root = (Solver*)((char*)bones + node->root * 0x468);
    Bone_ComputeSegment((Solver*)node, middle);
    Bone_ComputeSegment(middle, root);
    BoneSegVec3 normal = BoneSeg_Cross(*(BoneSegVec3*)((char*)middle + 0x448), *(BoneSegVec3*)((char*)node + 0x448));
    *(float*)((char*)middle + 0x458) = normal.x;
    *(float*)((char*)middle + 0x45c) = normal.y;
    *(float*)((char*)middle + 0x460) = normal.z;

    BoneSegVec3 t1;
    BoneSegVec3 t2;
    BoneSegVec3* pa = (BoneSegVec3*)FUN_0099c1a0(&t1, (char*)node + 0x118, (char*)node + 0x344);
    BoneSegVec3 a = BoneSeg_AddV(*pa, *(BoneSegVec3*)&((Solver*)node)->mOffsetX);
    BoneSegVec3* pb = (BoneSegVec3*)FUN_0099c1a0(&t2, (char*)root + 0x118, (char*)root + 0x344);
    BoneSegVec3 b = BoneSeg_AddV(*pb, *(BoneSegVec3*)&root->mOffsetX);
    *(float*)((char*)node + 0x458) = b.x - a.x;
    *(float*)((char*)node + 0x45c) = b.y - a.y;
    *(float*)((char*)node + 0x460) = b.z - a.z;
}

// @ 0x009b5080
float nSPCreatureAnim::Solver::DistX(float k, int i0, int i1)
{
    Solver* self = this;
    const float* pa = &self->mBones[i0].mOffsetX;
    const float* pb = &self->mBones[i1].mOffsetX;
    float ax = pa[0];
    float bx = pb[0];
    float az = pa[2];
    float bz = pb[2];
    _ReadWriteBarrier();
    float dx = ax - bx;
    float dz = az - bz;
    return k * (dx * dx * k) + dz * dz;
}

// @ 0x009b5100
float nSPCreatureAnim::Solver::DistY(float k, int i0, int i1)
{
    Solver* self = this;
    const float* pa = &self->mBones[i0].mOffsetX;
    const float* pb = &self->mBones[i1].mOffsetX;
    float ay = pa[1];
    float by = pb[1];
    float az = pa[2];
    float bz = pb[2];
    _ReadWriteBarrier();
    float dy = ay - by;
    float dz = az - bz;
    return k * (dy * dy * k) + dz * dz;
}

// @ 0x009b5180
float nSPCreatureAnim::Solver::SqX(float k, int i0, int i1)
{
    Solver* self = this;
    Bone* a = &self->mBones[i0];
    Bone* b = &self->mBones[i1];
    float d = a->mOffsetX - b->mOffsetX;
    return k * (d * d * k);
}

// @ 0x009b51c0
float nSPCreatureAnim::Solver::SqY(float k, int i0, int i1)
{
    Solver* self = this;
    Bone* a = &self->mBones[i0];
    Bone* b = &self->mBones[i1];
    float d = a->mOffsetY - b->mOffsetY;
    return k * (d * d * k);
}

static inline float JointLength(const checkerlib::vector_3& v) { return sqrtf(v.GetX() * v.GetX() + v.GetY() * v.GetY() + v.GetZ() * v.GetZ()); }
static inline const float& LargerOf(const float& a, const float& b) { return b < a ? a : b; }

// The rest length of the limb from a bone up to its limb root: the bone's own joint offset, the distance between the
// joints of each pair of neighbours, and the root side of the last one. Never less than 0.01.
// @ 0x009b5200
float nSPCreatureAnim::Solver::SegmentLengthSum(Bone* bone)
{
    const float kMinLength = 0.01f;
    float length = 0.0f;
    int current = bone->mPrevIndex;
    int next = bone->mNextIndex;
    const int root = bone->mLimbRoot;
    if (current != root) {
        length = JointLength(mBones[current].mLocalJointR);
        while (next != root) {
            const checkerlib::vector_3 joint = mBones[next].get_local_joint_r();
            length += JointLength(joint - mBones[current].get_parent_local_joint_r());
            current = next;
            next = mBones[next].mNextIndex;
        }
        length += JointLength(mBones[current].mParentLocalJointR);
    }
    return LargerOf(length, kMinLength);
}

// @ 0x009b5360
float nSPCreatureAnim::Solver::AverageSegment()
{
    unsigned int count = (unsigned int)(mBonesEnd - mBones);
    float accum = 0.0f;
    unsigned int used = 0;
    if (count != 0) {
        Bone* b = *(Bone* volatile*)&mBones;
        unsigned int rem = count;
        do {
            if ((b->mFlags154 & 4) != 0) {
                accum += SegmentLengthSum(b);
                ++used;
            }
            ++b;
        } while (--rem != 0);
    }
    if (used != 0)
        accum /= (float)used;
    return accum;
}

// @ 0x009b53f0
float* Bone_AddScaledVectors(float* out, Bone* b, float k)
{
    if ((b->mFlags150 & 8) != 0) {
        cSPVector3 parentOffset(b->mParentOffX * k, b->mParentOffY * k, b->mParentOffZ * k);
        cSPVector3 position;
        position.x = b->mLocalJointR.x * k;
        position.y = b->mLocalJointR.y * k;
        out[0] = position.x - parentOffset.x;
        position.z = b->mLocalJointR.z * k;
        out[1] = position.y - parentOffset.y;
        out[2] = position.z - parentOffset.z;
        return out;
    }
    out[0] = b->mLocalJointR.x * k;
    out[1] = b->mLocalJointR.y * k;
    out[2] = b->mLocalJointR.z * k;
    return out;
}

// @ 0x009b54a0
void nSPCreatureAnim::Solver::BuildOrderPairs()
{
    struct OrderPair { Bone* bone; bool flag; };
    Solver* self = this;
    Bone* prev = &self->mBones[self->mRootIndex];
    int idx = 0;
    Bone* b = prev;
    while (b->mPrevIndex != 0) {
        OrderPair pair;
        pair.bone = b;
        pair.flag = false;
        *(OrderPair*)((char*)self->mOrderPairs + idx * 8) = pair;
        prev = b;
        b = &self->mBones[b->mNextIndex];
        ++idx;
    }
    int offset = idx * 8;
    for (;;) {
        Bone* next = 0;
        *(Bone**)((char*)self->mOrderPairs + offset) = b;
        unsigned int n = *(unsigned int*)((char*)b + 0x208);
        offset += 8;
        unsigned int i = 0;
        if (n > 0) {
            Bone* c = &self->mBones[*(int*)((char*)b + 0x204)];
            do {
                next = c;
                if ((c->mFlags150 & 8) != 0 && c != prev)
                    break;
                ++i;
                ++c;
            } while (i < n);
        }
        if (i == n)
            return;
        prev = b;
        b = next;
        if (b == 0)
            return;
    }
}
namespace nSPCreatureAnim { struct Transform30_s009b_3e40; }
nSPCreatureAnim::Transform30_s009b_3e40 * CopyTransform30Guarded(nSPCreatureAnim::Transform30_s009b_3e40 *, nSPCreatureAnim::Transform30_s009b_3e40 *, nSPCreatureAnim::Transform30_s009b_3e40 *);
nSPCreatureAnim::Transform30_s009b_3e40 * CopyTransform30Backward(nSPCreatureAnim::Transform30_s009b_3e40 *, nSPCreatureAnim::Transform30_s009b_3e40 *, nSPCreatureAnim::Transform30_s009b_3e40 *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace nSPCreatureAnim { struct creature_body_wiggle_static_data; }
nSPCreatureAnim::creature_body_wiggle_static_data * CopyWigglesGuarded(nSPCreatureAnim::creature_body_wiggle_static_data *, nSPCreatureAnim::creature_body_wiggle_static_data *, nSPCreatureAnim::creature_body_wiggle_static_data *);
nSPCreatureAnim::creature_body_wiggle_static_data * CopyWigglesBackward(nSPCreatureAnim::creature_body_wiggle_static_data *, nSPCreatureAnim::creature_body_wiggle_static_data *, nSPCreatureAnim::creature_body_wiggle_static_data *);

extern "C" unsigned char g_01550d3c[];
extern "C" unsigned char g_01550d40[];
extern "C" unsigned char g_01550d44[];
extern "C" unsigned char g_01550d48[];
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x009b5580
void nSPCreatureAnim::Solver::MarkDeepBones()
{
    float t1001 = mSizeB;
    float t1003 = *(float*)g_01550d40;
    float hs_v1 = mSizeA;
    float t1007 = (hs_v1 / t1001 - 1.0f) * *(float*)g_01550d48 + *(float*)g_01550d44;
    if (!(t1007 > t1003)) {
        t1007 = t1003;
    }
    float t1008 = *(float*)g_01550d3c;
    if (t1007 > t1008) {
        t1007 = t1008;
    }
    int t1014 = ((int)((int)mOrderPairsEnd - (int)mOrderPairs)) >> 3;
    int t1015 = 0;
    float t1016 = t1007 * t1001;
    int t1017 = t1015 + 1;
    if (t1014 >= 4) {
        do {
            int t1020 = ((int)(t1015 << 3));
            int t1024 = (*(int*)&mOrderPairs) + t1020;
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)t1024))) + 276) - *(float*)((char*)(((int)(*(int*)t1024))) + 320))) {
                *(unsigned char*)((char*)t1024 + 4) = (unsigned char)((unsigned char)t1017);
                mFlaggedCount += t1017;
            }
            int t1026 = ((int)(t1020 + (int)mOrderPairs)) + 8;
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)t1026))) + 276) - *(float*)((char*)(((int)(*(int*)t1026))) + 320))) {
                *(unsigned char*)((char*)t1026 + 4) = (unsigned char)((unsigned char)t1017);
                mFlaggedCount += t1017;
            }
            int t1030 = t1020 + 24;
            int t1035 = ((int)(t1030 + (int)mOrderPairs)) + (-8);
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)((char*)t1030 + (int)mOrderPairs - 8)))) + 276) - *(float*)((char*)(((int)(*(int*)((char*)t1030 + (int)mOrderPairs - 8)))) + 320))) {
                *(unsigned char*)((char*)(hs_bind(t1035)) + 4) = (unsigned char)((unsigned char)t1017);
                mFlaggedCount += t1017;
            }
            int t1040 = (*(int*)&mOrderPairs) + t1030;
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)t1040))) + 276) - *(float*)((char*)(((int)(*(int*)t1040))) + 320))) {
                *(unsigned char*)((char*)t1040 + 4) = (unsigned char)((unsigned char)t1017);
                mFlaggedCount += t1017;
            }
            t1015 = t1015 + 4;
        } while ((unsigned int)t1015 < (unsigned int)(((int)(t1014 + (-3)))));
    }
    if ((unsigned int)t1015 < t1014) {
        do {
            int t1044 = (int)mOrderPairs + ((int)(t1015 << 3));
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)t1044))) + 276) - *(float*)((char*)(((int)(*(int*)t1044))) + 320))) {
                *(unsigned char*)((char*)t1044 + 4) = (unsigned char)((unsigned char)t1017);
                mFlaggedCount += t1017;
            }
            t1015 = t1015 + t1017;
        } while ((unsigned int)t1015 < t1014);
    }
}

// @ 0x009b5700
bool nSPCreatureAnim::Solver::IsDeeperRatio(Bone** a, Bone** b)
{
    Solver* self = this;
    float denom = self->mSizeA;
    float sb = self->mSizeB;
    const float* pDenom = &CA::kWorkspaceDirEps;
    if (!(denom < *pDenom))
        pDenom = &denom;
    float d = *pDenom;
    float lhs;
    if ((uintptr_t)pDenom & 0x100)
        lhs = sb / d;
    else
        lhs = sb / d;
    bool result = true;
    if (a != b) {
        const float* pb = &(*b)->mOffsetX;
        const float* pa = &(*a)->mOffsetX;
        float dx = pa[0] - pb[0];
        float dy = pa[1] - pb[1];
        float absdz = fabsf(pa[2] - pb[2]);
        float len = sqrtf(fsq(dy) + fsq(dx));
        const float* pLen;
        if (len < CA::kWorkspaceDirEps)
            pLen = &CA::kWorkspaceDirEps;
        else
            pLen = &len;
        float l = *pLen;
        _ReadWriteBarrier();
        if (lhs < absdz / l)
            return true;
        result = false;
    }
    return result;}

// @ 0x009b57b0
int nSPCreatureAnim::Solver::FindMinIndex(int* from, int* to)
{
    struct OrderPair {
        int ptr;
        int pad;
    };
    OrderPair* cur = (OrderPair*)from;
    OrderPair* base = (OrderPair*)this->mOrderPairs;
    unsigned int n = (unsigned int)((OrderPair*)to - base);
    unsigned int i = (unsigned int)(cur - base) + 1;
    for (; i <= n; ++i) {
        if (*(float*)(base[i].ptr + 0x114) < *(float*)(cur->ptr + 0x114)) {
            cur = &base[i];
        }
    }
    return (int)(cur - base);
}

// @ 0x009b58b0
void nSPCreatureAnim::Solver::SortRange(int* a, int* b)
{
    if ((((int)b - (int)a) >> 3) + 1 >= 4) {
        if (!IsDeeperRatio((Bone**)a, (Bone**)b)) {
            ((creature_part_caps_holder*)((char*)a[0] + 0x150))->SetCap(0x74667370, true);
            ((creature_part_caps_holder*)((char*)b[0] + 0x150))->SetCap(0x74667370, true);
            return;
        }
    }
    int idx = FindMinIndex(a, b);
    ((creature_part_caps_holder*)((char*)mOrderPairs[idx * 2] + 0x150))->SetCap(0x74667370, true);
}

// @ 0x009b5930
void nSPCreatureAnim::Solver::SortFlaggedRuns()
{
    unsigned int n = (unsigned int)((int)((char*)mOrderPairsEnd - (char*)mOrderPairs) >> 3);
    int* first = 0;
    int* last = 0;
    if (mFlaggedCount != 0) {
        for (unsigned int i = 0; i < n; ++i) {
            char flag = *(char*)((char*)mOrderPairs + 4 + i * 8);
            int* cur = (int*)((char*)mOrderPairs + i * 8);
            if (flag != 0) {
                if (first == 0)
                    first = cur;
                last = cur;
            }
            if (first != 0 && last != 0 && (flag == 0 || i == n - 1)) {
                SortRange(first, last);
                last = 0;
                first = 0;
            }
        }
    } else {
        SortRange(mOrderPairs, (int*)((char*)mOrderPairs - 8 + n * 8));
    }
}

// The animation members of the object ShutdownAnims runs on: 24 AnimC records from +0x140 and one AnimA at +0x1220.
// ShutdownAnims is their destructor run by hand: AnimA first, then the AnimC array from the last element down.
struct AnimC
{
    unsigned char mData[0xb4];
    __forceinline ~AnimC() { ((GaitChannel*)this)->~GaitChannel(); }                                                      // 0x009dfd30
};

struct AnimA
{
    __forceinline ~AnimA() { ((GaitKeyData*)this)->~GaitKeyData(); }                                                      // 0x009dfc40
};

struct SolverAnims
{
    unsigned char mPad[0x140];
    AnimC mAnimsC[24];                                             // +0x140
    AnimA mAnimA;                                                  // +0x1220
    __forceinline ~SolverAnims() {}
};

// @ 0x009b59c0
void nSPCreatureAnim::Solver::ShutdownAnims()
{
    reinterpret_cast<SolverAnims*>(this)->~SolverAnims();
}

// @ 0x009b5a00
extern "C" int __fastcall FUN_009b5a00(char* self, int edx_unused)
{
    float t1001;
    int t1002;
    t1001 = (float)((float)0);
    t1002 = (int)((int)0);
    *(int*)((char*)((int)(self))) = (int)(t1002);
    *(int*)((char*)((int)(self)) + 4) = (int)(t1002);
    *(int*)((char*)((int)(self)) + 8) = (int)(t1002);
    *(int*)((char*)((int)(self)) + 12) = (int)(t1002);
    *(float*)((char*)((int)(self)) + 88) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 92) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 96) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 100) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 104) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 108) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 112) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 116) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 120) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 124) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 128) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 132) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 136) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 140) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 144) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 148) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 152) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 156) = (float)(t1001);
    *(int*)((char*)((int)(self)) + 160) = (int)(t1002);
    *(float*)((char*)((int)(self)) + 72) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 76) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 80) = (float)(t1001);
    *(unsigned char*)((char*)((int)(self)) + 84) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)((int)(self)) + 85) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)((int)(self)) + 672) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)((int)(self)) + 56) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)((int)(self)) + 324) = (int)(t1002);
    return (int)(t1002);
}

// 0x009b5a00: not byte-exact; the byte-exact version is the lifted one in match/slices/s009b5a00/s009b5a00.cpp
void Bone_ResetState(unsigned int* p)
{
    p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
    p[0x16] = 0; p[0x17] = 0; p[0x18] = 0; p[0x19] = 0; p[0x1a] = 0; p[0x1b] = 0;
    p[0x1c] = 0; p[0x1d] = 0; p[0x1e] = 0; p[0x1f] = 0; p[0x20] = 0; p[0x21] = 0;
    p[0x22] = 0; p[0x23] = 0; p[0x24] = 0; p[0x25] = 0; p[0x26] = 0; p[0x27] = 0;
    p[0x28] = 0; p[0x12] = 0; p[0x13] = 0; p[0x14] = 0;
    *(unsigned char*)((char*)p + 0x54) = 0;
    *(unsigned char*)((char*)p + 0x55) = 0;
    *(unsigned char*)((char*)p + 0x2a0) = 0;
    *(unsigned char*)((char*)p + 0x38) = 0;
    p[0x51] = 0;
}

namespace checkerlib {
inline float vector_4::GetX() const { return x; }
inline float vector_4::GetY() const { return y; }
inline float vector_4::GetZ() const { return z; }
inline float vector_4::GetW() const { return w; }
inline float Dot(const vector_4& a, const vector_4& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }
inline vector_4 operator+(const vector_4& a, const vector_4& b) { return vector_4(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ(), a.GetW() + b.GetW()); }
inline vector_4 operator-(const vector_4& a, const vector_4& b) { return vector_4(a.GetX() - b.GetX(), a.GetY() - b.GetY(), a.GetZ() - b.GetZ(), a.GetW() - b.GetW()); }
inline vector_4 operator*(const float& s, const vector_4& q) { return vector_4(s * q.x, s * q.y, s * q.z, s * q.w); }
}
namespace nSPCreatureAnim {
// Adds a quaternion with the sign that keeps it on the side of the sum so far (q and -q are the same rotation).
static inline checkerlib::vector_4 AddOnSameSide(const checkerlib::vector_4& sum, const checkerlib::vector_4& q)
{
    if (0.0f > checkerlib::Dot(sum, q))
        return sum - q;
    else
        return sum + q;
}
static inline void AddTo(checkerlib::vector_3& sum, const checkerlib::vector_3& v)
{
    sum.x = sum.GetX() + v.GetX();
    sum.y = sum.GetY() + v.GetY();
    sum.z = sum.GetZ() + v.GetZ();
}
static inline float& PosWeight(goal_pos_rot& goal) { return goal.pos_weight; }
static inline void AddPos(goal_pos_rot& goal, const checkerlib::vector_3& pos, const float weight)
{
    AddTo(goal.pos, pos * weight);
    PosWeight(goal) += weight;
}
static inline void AddRot(goal_pos_rot& goal, const checkerlib::vector_4& rot, const float weight)
{
    const checkerlib::vector_4 weighted = weight * rot;
    goal.rot = AddOnSameSide(goal.rot, weighted);
}

// Adds a weighted position and rotation to the bone's extra goal and marks the goal in the creature.
// @ 0x009b5ab0
void BoneInst::AddGoalExtra(float weight, const checkerlib::vector_3& pos, const checkerlib::vector_4& rot)
{
    if (weight > 0.0f)
    {
        AddPos(goal_extra, pos, weight);
        AddRot(goal_extra, rot, weight);

        const BoneInstBody* const body = static_data;
        goal_extra.rot_weight += weight;
        const uint32_t bidx = body->bidx;
        const uint32_t bit = bidx * 2;
        const uint32_t byte = bit >> 3;
        creature->body_goal_bits[byte] |= 2 << (bit & 7);
    }
}
}

extern "C" int __cdecl FUN_009f9ce0(int layout);                    // jiggles.cpp
// @ 0x009b5c50
void nSPCreatureAnim::Solver::UpdateAvgSegLen(Solver* self)
{
    int count = (*(int*)((char*)self + 904) - (int)*(int*)((char*)self + 900)) / 1128;
    if (count > 0) {
        int off = 0;
        int n = count;
        do {
            int bone = *(int*)((char*)self + 900) + off;
            *(float*)((char*)bone + 884) = (float)animLayoutScale((AnimLayout*)bone);
            if (gAutoJiggleDisabled == 0) {
                int jiggle = FUN_009f9ce0(bone);
                *(unsigned char*)((char*)bone + 880) = (unsigned char)jiggle;
            }
            float minLen = 0.001f;
            if (minLen > *(float*)((char*)bone + 872)) {
                *(unsigned char*)((char*)bone + 880) = 0;
            }
            off += 1128;
            n -= 1;
        } while (n != 0);
    }
}

// Traversal states of a part (CreaturePart::m210).
enum PartState {
  kPartUnset   = 0,
  kPartBranch  = 0x100,
  kPartSpine   = 0x200,        // on the spine between the first and the last limb
  kPartFiller  = 0x10000,
  kPartRoot    = 0x200000,     // on the way from a root part to the spine
  kPartSpecial = 0x400000,
};

static inline void MarkChainToSpine(CA::CreaturePart* part)
{
  do {
    part->m210 = kPartRoot;
    part = part->m214;
  } while (part->m210 != kPartSpine);
}

// Marks every part with the region it belongs to: the spine between the first and the last segment that carry
// a limb, the chains leading to it, and what hangs off them.
// @ 0x009b5ce0
void CA::MarkPartRegions(CA::Creature* c)
{
  CA::u32 numParts = c->mParts.size();
  CA::u32 numRefs = c->mRefs.size();
  int first = -1;
  int last = -1;
  int center = -1;

  for (CA::u32 i = 0; i < numRefs; ++i) {
    const CA::CreaturePart& part = *c->mRefs[i].mPart;
    if (part.m1f8 == 0)
      center = i;
    for (CA::u32 k = 0; k < part.m208; ++k) {
      if ((part.m218[k].m150 & 2) && !(part.m218[k].m150 & 8)) {
        if (first == -1)
          first = i;
        last = i;
      }
    }
  }
  if (first != -1) {
    if ((CA::u32)first > (CA::u32)center)
      first = center;
    else if ((CA::u32)last < (CA::u32)center)
      last = center;
  }

  if (first == last) {
    // No limbs, or all on one segment: the segments around the centre form the spine.
    const CA::u32 extra = CA::gExtraBoneCount;
    c->mParts[0].m210 = kPartSpine;
    for (CA::u32 i = 0; i < extra; ++i) {
      if (center + i < numRefs)
        c->mRefs[center + i].mPart->m210 = kPartSpine;
      if (center - i < numRefs)
        c->mRefs[center - i].mPart->m210 = kPartSpine;
    }
  } else {
    while ((CA::u32)first <= (CA::u32)last)
      c->mRefs[first++].mPart->m210 = kPartSpine;
  }

  for (CA::u32 i = 0; i < numParts; ++i) {
    CA::CreaturePart* part = &c->mParts[i];
    if (part->m150 & 0x20)
      MarkChainToSpine(part);
  }
  for (CA::u32 i = 0; i < numRefs; ++i) {
    if (c->mRefs[i].mPart->m210 == kPartUnset)
      c->mRefs[i].mPart->m210 = kPartFiller;
  }
  for (CA::u32 i = 0; i < numParts; ++i) {
    CA::CreaturePart& part = c->mParts[i];
    if (part.m210 == kPartUnset && (part.m150 & 2))
      part.m210 = part.m464 ? kPartSpecial : kPartBranch;
  }
  for (CA::u32 i = 1; i < numParts; ++i) {
    if (c->mParts[i].m210 == kPartUnset)
      nSPCreatureAnim::FUN_009b3460((int)&c->mParts[i]);
  }
}

// @ 0x009b5f90
static __declspec(noinline) void CA::FUN_009b5f90(CA::u32 index, CA::Creature* c)
{
  while (index != 0) {
    CA::CreaturePart& part = c->mParts.mpBegin[index];
    CA::u32 hits = 0;
    for (CA::u32 i = 0; i < part.m208; ++i) {
      if (c->mParts.mpBegin[part.m204 + i].m154 & 2)
        ++hits;
    }
    if (hits > 1)
      return;

    ((nSPCreatureAnim::creature_part_caps_holder&)part.m150).SetCapInline(0x626d696c, true);    // 'limb'
    ((nSPCreatureAnim::creature_part_caps_holder&)part.m150).SetCapInline(0x6e697073, false);   // 'spin'
    index = part.m1fc;
  }
}

// @ 0x009b61f0
CA::Vec3* CA::Creature::get_workspace_origin(CA::Vec3* out, CA::u32 unused)
{
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_a4 = (char*)out;
    int t1003 = *(int*)(rp_self + 740) + 16;
    *(float*)rp_a4 = (float)(*(float*)t1003);
    *(float*)(rp_a4 + 4) = (float)(*(float*)((char*)t1003 + 4));
    *(float*)(rp_a4 + 8) = (float)(*(float*)((char*)t1003 + 8));
    return (CA::Vec3*)(int)out;
}

// @ 0x009b6220
__declspec(noinline) float CA::Creature::set_workspace_dir(const CA::Vec3* dir, CA::Vec3* out)
{
  float result = 0.0f;
  CA::WorkspaceSource* src = mpSource;
  if (src && src->mCallback) {
    _ReadWriteBarrier();
    if (!src->mUseOrigin ||
        dir->x * dir->x + dir->y * dir->y + dir->z * dir->z > CA::kWorkspaceDirEps) {
      result = ((float (__cdecl*)(void*, void*, const CA::Vec3*, CA::Vec3*, int, int))
                src->mCallback)(src->mContext, m04, dir, out, 0, 0);
    } else if (out) {
      out->z = ::kOne;
      out->y = 0.0f;
      out->x = 0.0f;
    }
  } else if (out) {
    out->z = ::kOne;
    out->y = 0.0f;
    out->x = 0.0f;
  }
  return result;
}

// @ 0x009b62c0
__declspec(noinline) CA::Vec3* CA::Creature::workspace_origin_for(CA::Vec3* out, const CA::Vec3* v)
{
  out->x = 0.0f;
  out->y = 0.0f;
  out->z = ::kOne;
  if (!v)
    v = &m18;
  CA::WorkspaceSource* src = mpSource;
  if (src && src->mUseOrigin) {
    if (v->x * v->x + v->y * v->y + v->z * v->z > ::kFloatHundredth) {
      CA::Vec3Value tmp;
      *(CA::Vec3Value*)out = *(CA::Vec3Value*)NormalizeVec3((float*)&tmp, (const float*)v, 0);
    }
  }
  return out;
}

template <class HsT> __forceinline HsT& hs_bind_s009b6360(HsT& x) { HsT& r = x; return r; }
// @ 0x009b6360
void CA::Creature::update_part_states()
{
    int t1003;
    int t1004;
    int t1005;
    int t1012;
    int v_l16;
    int t1013;
    int t11;
    int t1016;
    int t1017;
    int t1007;
    unsigned char t2;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    int t1022;
    int t1023;
    int v_l12[3];
    int t1024;
    float t1025;
    float t1026;
    float t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    t1003 = (int)((int)(this));
    t1004 = (int)(*(int*)((char*)(t1003) + 744));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 740));
    t1012 = (int)(t1005 / (int)700);
    v_l16 = (int)(t1012);
    t1013 = (int)((int)0);
    if (t1012 != (int)0) {
        t11 = (int)(t1013);
        do {
            t1016 = (int)(*(int*)((char*)(t1003) + 740));
            t1017 = (int)(t1016 + t11);
            t1007 = (int)(*(int*)((char*)(hs_bind_s009b6360(t1017))));
            t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1007) + 336) & (unsigned char)4);
            if (t2 != (unsigned char)0) {
                t1018 = (float)(*(float*)((char*)(t1007) + 272));
                t1019 = (float)(*(float*)((char*)(t1007) + 276));
                t1020 = (float)(*(float*)((char*)(t1007) + 268));
                t1021 = (float)(*(float*)((char*)(t1003) + 112));
                t1022 = (int)(t1007 + (int)280);
                t1023 = (int)((int)&v_l12);
                t1024 = (int)(t1003 + (int)5560);
                t1025 = (float)(t1018 * t1021);
                t1026 = (float)(t1019 * t1021);
                t1027 = (float)(t1020 * t1021);
                t1028 = (int)(t1024);
                *(float*)&v_l12[0] = (float)(t1027);
                (*(float*)&v_l12[1]) = (float)(t1025);
                (*(float*)&v_l12[2]) = (float)(t1026);
                t1029 = (int)((nSPCreatureAnim::TOwner*)t1028)->AddElem((void*)t1003, (const nSPCreatureAnim::GaitVector3*)t1023, (const nSPCreatureAnim::GaitVector4*)t1022);
                t1032 = (int)(t1029);
                t1033 = (int)(t1032 + (int)1);
                *(int*)((char*)(t1003) + 5696) = (int)(t1033);
                t1034 = (int)(t1024);
                t1035 = (int)((SP::cTerrainSphere*)t1034)->GetConfigPtr();
                t1038 = (int)(t1032 * (int)264);
                t1039 = (int)(t1038 + (int)*(int*)((char*)(t1035)));
                t1040 = (int)(t1039);
                *(int*)((char*)(t1040) + 88) = (int)(t1013);
                ((nSPCreatureAnim::RetailDynamicsFoot*)t1040)->UpdateStance();
                t1012 = (int)(v_l16);
            }
            t11 = (int)(t11 + (int)700);
            t1013 = (int)(t1013 + (int)1);
        } while ((unsigned int)(t1013) < (unsigned int)(t1012));
    }
    return;
}

// Every caller in retail pushes an eighth argument (0), which the function does not read.
// @ 0x009b6450
bool RayCastParts(const float* org, const float* dir, RC::Owner* obj, unsigned* pIndex, float* pT, float* pHit, float* pNormal, int)
{
  const RC::Quat& orientation = obj->mQuat;
  float bestT = FLT_MAX;
  unsigned bestIdx = 0xffffffff;
  RC::Vec3 bestN;
  bestN.x = bestN.y = bestN.z = 0.0f;
  const RC::Vec3 localOrigin = RC::InverseRotated(obj->mQuat, RC::AsVec3(org) - obj->mPos);
  const RC::Vec3 localDir = RC::InverseRotated(orientation, RC::AsVec3(dir));
  for (unsigned i = 0; i < obj->mParts.size(); ++i) {
    const RC::Part& part = obj->mParts[i];
    float t = FLT_MAX;
    RC::Vec3 n;
    n.Clear();
    const RC::Vec3 extent = part.mpShape->GetExtent(obj->mScale);
    if (BoxRayTest(&localOrigin.x, &localDir.x, &part.mCenter.x, RC::RotationMatrix(part.mQuat).m,
                   extent.x, extent.y, extent.z, &t, &n.x) && t < bestT && t >= 0.0f) {
      bestT = t;
      bestIdx = i;
      bestN = QuaternionVectorTransform(orientation, n);
    }
  }
  if (bestIdx != 0xffffffff) {
    if (pT) *pT = bestT;
    if (pNormal) *(RC::Vec3*)pNormal = bestN;
    if (pHit) *(RC::Vec3*)pHit = RC::PointAt(RC::AsVec3(org), RC::AsVec3(dir), bestT);
    if (pIndex) *pIndex = bestIdx;
    return true;
  }
  return false;
}

// @ 0x009b6b10
void FUN_009b6b10(Vector3* pMin, Vector3* pMax, const cPartOwner* pOwner)
{
    using namespace part_bounds;
    Vec3& lo = *(Vec3*)pMin;
    Vec3& hi = *(Vec3*)pMax;
    lo = Vec3(kMaxFloat, kMaxFloat, kMaxFloat);
    hi = Vec3(-kMaxFloat, -kMaxFloat, -kMaxFloat);

    for (uint32_t i = 0; i < pOwner->mParts.size(); i++) {
        const cOrientedPart& part = pOwner->mParts[i];
        const Vec3 center = part.mPosition;
        const Vec3 extents = part.mHalfExtents;

        const Vec3 corner0(extents.x, extents.y, extents.z);
        const Vec3 r0 = Rotated(part.mOrientation, corner0);
        lo.MinBy(center - r0);
        hi.MaxBy(center - r0);
        lo.MinBy(center + r0);
        hi.MaxBy(center + r0);

        const Vec3 corner1(-extents.x, extents.y, extents.z);
        const Vec3 r1 = Rotated(part.mOrientation, corner1);
        lo.MinBy(center - r1);
        hi.MaxBy(center - r1);
        lo.MinBy(center + r1);
        hi.MaxBy(center + r1);

        const Vec3 corner2(-extents.x, extents.y, -extents.z);
        const Vec3 r2 = Rotated(part.mOrientation, corner2);
        lo.MinBy(center - r2);
        hi.MaxBy(center - r2);
        lo.MinBy(center + r2);
        hi.MaxBy(center + r2);

        const Vec3 corner3(extents.x, extents.y, -extents.z);
        const Vec3 r3 = Rotated(part.mOrientation, corner3);
        lo.MinBy(center - r3);
        hi.MaxBy(center - r3);
        lo.MinBy(center + r3);
        hi.MaxBy(center + r3);
    }
}

// @ 0x009b77a0
checkerlib::vector_3 FUN_009b77a0(nSPCreatureAnim::creature_instance_data_s009b_c580* c, int body, const checkerlib::vector_3& goal, bool* clamped)
{
    checkerlib::vector_3 center = (const checkerlib::vector_3&)c->Bodies[0].center;
    float radius = c->Bodies[body].static_data->field_36c * c->requested_scale;
    checkerlib::vector_3 d = goal - center;
    float len2 = d.GetX() * d.GetX();
    len2 += d.GetZ() * d.GetZ();
    len2 += d.GetY() * d.GetY();
    if (len2 > radius * radius) {
        d = d * (1.0f / sqrtf(len2)) * radius;
        if (clamped)
            *clamped = true;
        return d + center;
    }
    if (clamped)
        *clamped = false;
    return goal;
}

struct S_009d0c80 { int Count() const; };
class nSPCreatureAnimDynamics { public: void destroyLayers(); };
namespace nSPCreatureAnim {
struct GaitRec_s009b_77a0 {                                                    // this = instance + 0x2f8
    int FUN_009e5b40(void* b, int c, int d);                                   // 0x009e5b40
    int FUN_009e18c0(void* b, int c, int d);                                   // 0x009e18c0
    float FUN_009dc7a0(void* b);                                               // 0x009dc7a0
    __forceinline int FUN_009e4450(float f, int b, int c, int d) { ((GaitTable*)this)->Sample(f, b, c != 0, d); return 0; }                            // 0x009e4450
};
struct GaitKey_s009b_77a0 {                                                    // 0xa0 bytes
    int data[0x28];
    GaitKey_s009b_77a0(int a, int b);                                          // 0x009e4350
    ~GaitKey_s009b_77a0();                                                     // 0x009dfc40
    GaitKey_s009b_77a0& operator=(const GaitKey_s009b_77a0& o);                // 0x009e3790
};
struct Phase_s009b_77a0 {                                                      // this = phase group
    __forceinline int FUN_009d0c80() { return ((S_009d0c80*)this)->Count(); }                                                        // 0x009d0c80
    __forceinline int FUN_009d24c0(int a, int b, int c, int d, int e) { ((nSPCreatureAnim::GaitStyleBlender*)this)->BuildStops(a, (void*)b, (void*)c, (void*)d, (int*)e); return 0; }                       // 0x009d24c0
    __forceinline int FUN_009d1050() { ((nSPCreatureAnimDynamics*)this)->destroyLayers(); return 0; }                                                        // 0x009d1050
};
}

// @ 0x009b78c0
char __fastcall FUN_009b78c0(int param_1, int dummy, int param_2, int param_3, int param_4)
{
    (void)dummy;
    int* piVar2 = GetPoliticalID(param_1 + 0x15b8);
    piVar2 = (int*)(param_2 * 0x104 + *piVar2);
    int iVar4 = *piVar2;
    char* local_1a8;
    if (*piVar2 < 0 || 7 < *piVar2) local_1a8 = 0;
    else local_1a8 = (char*)gGaitNameTable[iVar4];
    char local_1a0[256];
    int local_1a4;
    using namespace nSPCreatureAnim;
    if (iVar4 != 7) {
        local_1a4 = 0;
        char cVar1 = ((GaitInst_s009b_77a0*)param_1)->ComposeGaitFileName(local_1a0, local_1a8, (const char*)param_3);
        if (cVar1 != 0) {
            local_1a4 = ((GaitRec_s009b_77a0*)(param_1 + 0x2f8))->FUN_009e18c0(local_1a0, ((nSPCreatureAnim::dynamics_phasegroup*)((int)piVar2))->GetNumFeet(), param_4);
        }
        if (local_1a4 == 0) {
            cVar1 = ((GaitInst_s009b_77a0*)param_1)->ComposeGaitFileName(local_1a0, local_1a8, 0);
            if (cVar1 != 0) {
                local_1a4 = ((GaitRec_s009b_77a0*)(param_1 + 0x2f8))->FUN_009e18c0(local_1a0, ((nSPCreatureAnim::dynamics_phasegroup*)((int)piVar2))->GetNumFeet(), param_4);
            }
        }
    } else {
        Sprintf8(local_1a0, "default");
        local_1a4 = ((GaitRec_s009b_77a0*)(param_1 + 0x2f8))->FUN_009e5b40(local_1a0, (int)piVar2, param_4);
    }
    if (local_1a4 == 0) return 0;
    {
        GaitRec_s009b_77a0* g = (GaitRec_s009b_77a0*)(param_1 + 0x2f8);
        int iVar5 = *(int*)(param_1 + param_2 * 4 + 0x2fc);
        if (param_4 == iVar5) *(int*)(param_1 + param_2 * 4 + 0x2fc) = iVar5 + 1;
        float sel = (param_4 != 0) ? 0.0f : 1.0f;
        *(float*)(param_1 + (param_4 + param_2 * 4) * 4 + 0x374) = sel;
        iVar5 = (int)((nSPCreatureAnim::gait_record*)g)->Set((nSPCreatureAnim::gait_record_static_data*)local_1a4, ((nSPCreatureAnim::dynamics_phasegroup*)((int)piVar2))->GetNumFeet(), param_4);
        if (iVar5 != 0) {
            *(int*)g = param_2 + 1;
            int uVar4 = ((Phase_s009b_77a0*)piVar2)->FUN_009d0c80();
            int index = param_4 + param_2 * 4;
            *(GaitKey_s009b_77a0*)(param_1 + 0x440 + index * 0xb4) = GaitKey_s009b_77a0(*piVar2, uVar4);
            float fVar5 = g->FUN_009dc7a0((void*)(param_1 + 0x264));
            float fVar6 = 1.0f;
            if (1e-06f < *(float*)(param_1 + 0x70)) fVar6 = 1.0f / *(float*)(param_1 + 0x70);
            g->FUN_009e4450(fVar6 * fVar5, param_4, 0, 0);
            int a = *(int*)(param_1 + param_2 * 4 + 0x2fc);
            int b = param_1 + param_2 * 0x10 + 0x374;
            int c = param_1 + param_2 * 0x10 + 0x3d4;
            int d = param_1 + param_2 * 0x2d0 + 0x438;
            int e = param_1 + 0x434;
            ((Phase_s009b_77a0*)piVar2)->FUN_009d24c0(a, b, c, d, e);
            ((Phase_s009b_77a0*)piVar2)->FUN_009d1050();
        }
    }
    return 1;
}

// LoadGaitRecord (0x009b78c0) is a __thiscall member in retail (ecx = instance, no edx).
struct GaitLoader_s009b_7b10 { char FUN_009b78c0(int group, int a, int b); };
// @ 0x009b7b10
char __fastcall FUN_009b7b10(int pInstance, int dummy, int styleName, int slot)
{
    (void)dummy;
    char ok = 1;
    int* pGroups = GetPoliticalID(pInstance + 0x15b8);
    int numGroups = (pGroups[1] - *pGroups) / 0x104;
    int group = 0;
    if (0 < numGroups) {
        do {
            ok = ((GaitLoader_s009b_7b10*)pInstance)->FUN_009b78c0(group, styleName, slot);
            group = group + 1;
        } while (group < numGroups);
    }
    return ok;
}

// @ 0x009b7b70
void nSPCreatureAnim::creature_instance_data::SetStyleWeightForAllGroups(char const * param_2, int param_3, float param_4)
{
    nSPCreatureAnim::gait_record* g = (nSPCreatureAnim::gait_record*)mGaitRecord;
    for (int i = 0; i < g->mNumGroups; ++i) {
        if (g->mGaitStaticData[i][param_3] == 0) {
            ((GaitLoader_s009b_7b10*)this)->FUN_009b78c0(i, (int)param_2, param_3);
        }
        for (int j = 0; j < g->mNumStyles[i]; ++j) {
            g->mPrevStyleWeight[i][j] = g->mStyleWeight[i][j];
        }
        g->mStyleTransitionFrames = 5;
        g->mStyleWeight[i][param_3] = param_4;
    }
}

extern "C" float gBlendDecayRate;     // 0x01550d60  rate in the velocity/heading blend
extern "C" float gBlendArgThreshold;  // 0x0166c1d8  exp() argument cut-off
static float gSnapDistanceSq = 1e-12f;       // 0x01550c34  squared-distance snap threshold

// exp(-x), or zero where the result would underflow.
inline float ExpDecay(float x) { return x > -gBlendArgThreshold ? 0.0f : (float)exp(-x); }

namespace nSPCreatureAnim {
__forceinline float LengthSquared(const checkerlib::vector_3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
}

// @ 0x009b7c00
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b7c00(float param_2, float* param_3, float param_4)
{
    typedef checkerlib::vector_3 Vec;
    const Vec& previous = *(const Vec*)param_3;
    const float inv = 1.0f / param_2;
    Vec velocity = (const Vec&)accum_1660;
    velocity -= previous;
    velocity = velocity * inv;
    const float turn = (accum_166c - param_4) * inv;

    const float keep = ExpDecay(gBlendDecayRate * param_2);
    const float blend = 1.0f - keep;
    (Vec&)root_1670 = (const Vec&)root_1670 * keep + velocity * blend;
    root_167c = root_167c * keep + turn * blend;

    if (LengthSquared((const Vec&)root_1670) < gSnapDistanceSq)
        (Vec&)root_1670 = Vec(0.0f, 0.0f, 0.0f);
    if (root_167c * root_167c < gSnapDistanceSq)
        root_167c = 0.0f;
}

namespace nSPCreatureAnim {
__forceinline checkerlib::vector_4 Conjugate(const checkerlib::vector_4& q) { return checkerlib::vector_4(-q.x, -q.y, -q.z, q.w); }

__forceinline checkerlib::vector_4 QuaternionProduct(const checkerlib::vector_4& a, const checkerlib::vector_4& b)
{
    return checkerlib::vector_4(a.x * b.w + a.w * b.x - a.z * b.y + a.y * b.z,
                                a.y * b.w + a.w * b.y + a.z * b.x - a.x * b.z,
                                a.z * b.w - a.y * b.x + a.x * b.y + a.w * b.z,
                                a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z);
}

// Up at the creature: radial on a planet, otherwise +z.
__forceinline checkerlib::vector_3 GetUp(const creature_instance_data_s009b_8720* self)
{
    checkerlib::vector_3 up(0.0f, 0.0f, 1.0f);
    checkerlib::vector_3 unit;
    const checkerlib::vector_3& position = self->mPosition;
    const bool* radial = self->use_radial_up;
    if (radial != 0 && *radial && LengthSquared(position) > 0.01f)
        up = *(const checkerlib::vector_3*)NormalizeVec3(&unit.x, &position.x, 0);
    return up;
}

// Angular velocity that turns b into a, as axis * angle * rate.
__forceinline checkerlib::vector_3 AngularVelocity(const checkerlib::vector_4& a, const checkerlib::vector_4& b, float rate)
{
    checkerlib::vector_4 spin;
    checkerlib::vector_4 delta = QuaternionProduct(a, Conjugate(b));
    F_009b4ba0(&spin, &delta, (int)&checkerlib::vector_3(0.0f, 0.0f, 0.0f));
    return spin.v * (spin.w * rate);
}
}

// @ 0x009b7da0
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b7da0(float dt)
{
    typedef checkerlib::vector_3 (*rotate_fn)(const float*, const checkerlib::vector_3*);
    const float inv_scale = 1.0f / requested_scale;
    float turn;
    if (walk_requested) {
        checkerlib::vector_3 walk(walk_linear_x * inv_scale, walk_linear_y * inv_scale, 0.0f);
        (checkerlib::vector_3&)accum_1660 = ((rotate_fn)&nSPCreatureAnim::FUN_0099c310)(&f_3c, &walk);
        accum_1668 = 0.0f;
        checkerlib::vector_3 up = GetUp(this);
        turn = Dot(up, checkerlib::vector_3(0.0f, 0.0f, walk_angular));
    } else {
        const float rate = dt > 1e-6f ? 1.0f / dt : 0.0f;
        (checkerlib::vector_3&)accum_1660 = (mPosition - saved_position) * rate;
        if (ground_speed > 0.0f)
            (checkerlib::vector_3&)accum_1660 -= ground_speed * ground_direction * rate;
        (checkerlib::vector_3&)accum_1660 = ((rotate_fn)&nSPCreatureAnim::FUN_0099c310)(&f_3c, &(checkerlib::vector_3&)accum_1660);
        accum_1668 = 0.0f;
        accum_1660 *= inv_scale;
        accum_1664 *= inv_scale;
        checkerlib::vector_3 angular = AngularVelocity((const checkerlib::vector_4&)f_3c, saved_orientation, rate);
        checkerlib::vector_3 up = GetUp(this);
        turn = Dot(up, angular);
    }
    accum_166c = turn;
    accum_166c = !(turn > -6.2831855f) ? -6.2831855f : turn > 6.2831855f ? 6.2831855f : turn;
}

// @ 0x009b8250
void __fastcall FUN_009b8250(int pInstance, int dummy, float elapsed)
{
    (void)dummy;
    int* pFeet = (int*)((SP::cTerrainSphere*)(pInstance + 0x15b8))->GetConfigPtr();
    unsigned numFeet = (unsigned)((pFeet[1] - *pFeet) / 0x108);
    for (unsigned i = 0; i < numFeet; i++) {
        int pBody = *(int*)(*pFeet + 0x58 + i * 0x108) * 700 + *(int*)(pInstance + 0x2e4);
        float limit = *(float*)(pBody + 0x48);
        if (limit < elapsed) *(float*)(pBody + 0x4c) = elapsed - limit;
    }
}

namespace nSPCreatureAnim {
struct HeldGoal {                        // pose goal of a body, 0x24 bytes
    float x, y, z;
    float pos_weight;                    // +0x0c
    float rot[4];                        // +0x10
    float rot_weight;                    // +0x20

    void Scale(float f)
    {
        pos_weight *= f;
        rot_weight *= f;
    }
};
struct HeldBody {                        // body instance, stride 0x2bc
    uint32_t pad_000[0x48/4];
    float    goal_owner_weights[5];      // 0x048  [0] the animation's, [1] the gait's
    uint32_t pad_05c[0x20/4];
    HeldGoal goal;                       // 0x07c
    uint32_t pad_0a0[0x21c/4];
};
struct HeldGroup {                       // stride 0x108
    uint32_t pad_000[0x58/4];
    int      body;                       // 0x058
    uint32_t pad_05c[0xac/4];
};
struct HeldPair {                        // stride 0x30
    uint32_t  pad_00;
    HeldBody* body;                      // 0x04
    uint32_t  pad_08[10];
};
struct HeldPhase {                       // stride 0x104
    uint32_t pad_000;
    unsigned first;                      // 0x004
    unsigned last;                       // 0x008
    unsigned root;                       // 0x00c
    uint32_t pad_010[0xf4/4];
};
template <class T> struct HeldRange {
    T* begin;
    T* end;

    unsigned size() const { return (unsigned)(end - begin); }
    T& operator[](unsigned i) { return begin[i]; }
};

// Takes the gait's share of the weight from the animation of a body and weakens its goal.
__forceinline void SlowHeldBody(HeldBody* body, const float& weight, const float& held)
{
    const float w = gGoalBlendWeight;
    const float t = weight > CA::kWorkspaceDirEps ? held / weight : 0.0f;
    const float f = (1.0f - t) * w + (1.0f - w);
    body->goal_owner_weights[0] *= f;
    body->goal_owner_weights[1] = weight - body->goal_owner_weights[0];
    body->goal.Scale(f);
}
}

// @ 0x009b83b0
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b83b0(float weight)
{
    typedef eastl::vector<HeldBody, eastl::sp_vector_allocator> BodyVector;
    typedef eastl::vector<HeldGroup, eastl::sp_vector_allocator> FootVector;
    typedef eastl::vector<HeldPair, eastl::sp_vector_allocator> VertebraVector;
    typedef eastl::vector<HeldPhase, eastl::sp_vector_allocator> GroupVector;

    float held = 0.0f;
    BodyVector& bodies = *(BodyVector*)&mpBone_2e4;
    FootVector* feet = (FootVector*)((SP::cTerrainSphere*)&anim_15b8)->GetConfigPtr();
    const unsigned num_feet = feet->size();
    for (unsigned i = 0; i < num_feet; ++i)
        held += bodies[(*feet)[i].body].goal_owner_weights[1];
    if (num_feet != 0)
        held /= num_feet;
    if (held > CA::kWorkspaceDirEps) {
        SlowHeldBody(&bodies[0], weight, held);
        VertebraVector* vertebrae = (VertebraVector*)anim_15b8.FUN_00ad2800();
        const unsigned num_groups = ((GroupVector*)anim_15b8.GetPoliticalID())->size();
        for (unsigned i = 0; i < num_groups; ++i) {
            HeldPhase& group = (*(GroupVector*)anim_15b8.GetPoliticalID())[i];
            const unsigned mid = (group.first + group.last) >> 1;
            if (mid != group.root)
                SlowHeldBody((*vertebrae)[mid].body, weight, held);
        }
    }
}

// @ 0x009b8650
int __fastcall FUN_009b8650(int self, int dummy, float a4)
{
    int t1001;
    float t1002;
    float t1003;
    float v_l8;
    int t1005;
    int t1006;
    int v_l4;
    int t1007;
    int t1010;
    int t1011;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1047;
    float t1048;
    t1001 = (int)(*(int*)((char*)(self) + 740));
    t1002 = (float)((float)(a4));
    t1003 = (float)(t1002 - (float)*(float*)((char*)(t1001) + 72));
    v_l8 = (float)(t1003);
    if (t1003 > (float)(1.0e-6f)) {
        t1005 = (int)(self + (int)5560);
        t1006 = (int)(t1005);
        *(float*)((char*)(t1001) + 76) = (float)(t1003);
        v_l4 = (int)(t1005);
        t1007 = (int)GetPoliticalID(t1006);
        t1010 = (int)(*(int*)((char*)(t1007) + 4));
        t1011 = (int)(t1010 - (int)*(int*)((char*)(t1007)));
        t1001 = (int)(t1011 / (int)260);
        if (t1001 != (int)0) {
            t1021 = (int)((int)0);
            *(int*)&(a4) = (int)(t1001);
            do {
                t1022 = (int)(t1005);
                t1023 = (int)GetPoliticalID(t1022);
                t1026 = (int)(*(int*)((char*)(t1023)));
                t1027 = (int)(t1026 + t1021);
                t1028 = (int)(t1027);
                t1029 = (int)((C_00ff3ba0*)(t1028))->Get();
                t1032 = (int)(*(int*)((char*)(t1029) + 4));
                t1033 = (int)(t1032 - (int)*(int*)((char*)(t1029)));
                t1001 = (int)(t1033 / (int)56);
                if (t1001 != (int)0) {
                    t1041 = (int)((int)0);
                    t1042 = (int)(t1001);
                    do {
                        t1043 = (int)(t1027);
                        t1044 = (int)((C_00ff3ba0*)(t1043))->Get();
                        t1001 = (int)(*(int*)((char*)(t1044)));
                        t1047 = (int)(*(int*)((char*)(t1041) + t1001));
                        t1048 = (float)(v_l8);
                        t1041 = (int)(t1041 + (int)56);
                        t1042 = (int)(t1042 - (int)1);
                        *(float*)((char*)(t1047) + 76) = (float)(t1048);
                    } while (t1042 != (int)0);
                    t1005 = (int)(v_l4);
                }
                t1021 = (int)(t1021 + (int)260);
                *(int*)&(a4) = (int)((int)(*(int*)&a4) - (int)1);
            } while ((int)(*(int*)&a4) != (int)0);
        }
    }
    return t1001;
}

// These speed-limit helpers take this and the elapsed time (defined above as __fastcall with a dead edx).
union SpeedLimitCall_s009b8720 {
    void (__fastcall* fn)(int, int, float);
    void (nSPCreatureAnim::creature_instance_data_s009b_8720::*method)(float);
};
static __forceinline void CallSpeedLimit_s009b8720(nSPCreatureAnim::creature_instance_data_s009b_8720* self,
    void (__fastcall* fn)(int, int, float), float value)
{
    SpeedLimitCall_s009b8720 call;
    call.fn = fn;
    (self->*call.method)(value);
}

// @ 0x009b8720
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b8720(float param_2)
{
    CallSpeedLimit_s009b8720(this, ::FUN_009b8250, param_2);
    if (*(char*)(*(int*)this + 0x3f4) != 0) {
        FUN_009b83b0(param_2);
    } else {
        CallSpeedLimit_s009b8720(this, (void (__fastcall*)(int, int, float))&::FUN_009b8650, param_2);
    }
}

namespace nSPCreatureAnim {
__forceinline float AxisDot(const checkerlib::vector_3& a, const checkerlib::vector_3& b) { return a.GetX() * b.GetX() + a.GetY() * b.GetY() + a.GetZ() * b.GetZ(); }
// v expressed in the frame of q (QuatRotateInverse, 0x0099c310, inline).
__forceinline checkerlib::vector_3 RotateInverse(const checkerlib::vector_4& q, const checkerlib::vector_3& v)
{
    const float wx = -q.w * q.x;
    const float wy = -q.w * q.y;
    const float wz = -q.w * q.z;
    const float xx = -q.x * q.x;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -q.y * q.y;
    const float yz = q.y * q.z;
    const float zz = -q.z * q.z;
    return checkerlib::vector_3(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                                2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                                2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}
// a times the conjugate of b: the rotation from b to a.
__forceinline checkerlib::vector_4 QuaternionDifference(const checkerlib::vector_4& a, const checkerlib::vector_4& b)
{
    return checkerlib::vector_4(a.GetX() * b.GetW() - a.GetW() * b.GetX() + a.GetZ() * b.GetY() - a.GetY() * b.GetZ(),
                                a.GetY() * b.GetW() - a.GetZ() * b.GetX() - a.GetW() * b.GetY() + a.GetX() * b.GetZ(),
                                a.GetZ() * b.GetW() + a.GetY() * b.GetX() - a.GetX() * b.GetY() - a.GetW() * b.GetZ(),
                                a.GetW() * b.GetW() + a.GetX() * b.GetX() + a.GetY() * b.GetY() + a.GetZ() * b.GetZ());
}
// The z axis of the frame q.
__forceinline checkerlib::vector_3 AxisZ(const checkerlib::vector_4& q)
{
    const float wx = q.GetW() * q.GetX();
    const float wy = q.GetW() * q.GetY();
    const float xx = q.GetX() * q.GetX();
    const float xz = q.GetX() * q.GetZ();
    const float yy = q.GetY() * q.GetY();
    const float yz = q.GetY() * q.GetZ();
    return checkerlib::vector_3(2.0f * (wy + xz), 2.0f * (yz - wx), 1.0f - 2.0f * (xx + yy));
}
}

// @ 0x009b8760
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b8760(float param_2)
{
    typedef checkerlib::vector_3 Vec;
    typedef checkerlib::vector_4 Quat;
    // Walk goal: the velocity left on the ground plane and the turn about the body's z axis.
    const double time = param_2 + kReciprocalEpsilon;
    const float rate = 1.0f / (float)time;
    const Vec sum((f_184 + f_13c), (f_188 + f_140), (f_18c + f_144));
    float turn;
    Vec velocity;
    {
        Quat spin;
        Quat delta = QuaternionProduct((const Quat&)f_194, (const Quat&)f_14c);
        velocity = Vec(sum.x * rate, sum.y * rate, sum.z * rate);
        F_009b4ba0(&spin, &delta, 0);
        float* pTurn = &turn;
        *pTurn = AxisDot(AxisZ((const Quat&)f_3c), spin.v) * (spin.w * rate);
    }
    const Vec linear = RotateInverse((const Quat&)f_4c, (const Vec&)f_8c);
    walk_linear_x = linear.x;
    walk_linear_y = linear.y;
    {
        Quat step;
        Quat relative = QuaternionDifference((const Quat&)f_3c, (const Quat&)f_4c);
        F_009b4ba0(&step, &relative, 0);
        walk_angular = AxisDot(AxisZ((const Quat&)f_3c), step.v) * (step.w / time);
    }
    velocity = velocity - Dot(mGroundNormal, velocity) * mGroundNormal;
    flag_261 = (AxisDot(velocity, velocity) > gDeltaSquaredEpsilon || fabsf(turn) > gDeltaSquaredEpsilon) ? 1 : 0;
}

struct C_009d3b50_s009b8d50 { void FUN_009d3b50(float); };
struct C_009d6700_s009b8d50 { int FUN_009d6700(float); };
// @ 0x009b8d50
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b8d50(float param_2)
{
    int v_l12[3];
    int t1004 = (int)this;
    if ((float)param_2 > (float)(1.0e-6f)) {
        int t1006 = t1004 + 5728;
        float v_l16 = (float)(*(float*)((char*)t1004 + 5740));
        (*(float*)&v_l12[0]) = accum_1660;
        (*(float*)&v_l12[1]) = *(float*)((char*)t1006 + 4);
        (*(float*)&v_l12[2]) = *(float*)((char*)t1006 + 8);
        FUN_009b7da0(param_2);
        ((nSPCreatureAnim::dynamics_walking*)(t1004 + 5560))->UpdateVelocities(*(checkerlib::vector_3 const*)t1006, (float)(*(float*)((char*)t1004 + 5740)));
        ((nSPCreatureAnim::creature_instance_data_s009b_8720*)t1004)->FUN_009b7c00((float)((float)param_2), (float *)((unsigned int)&v_l12), (float)v_l16);
    }
    int t1021 = t1004 + 5560;
    ((::GaitState*)t1021)->FUN_009d3f70((::Obj2*)t1004);
    ((nSPCreatureAnim::dynamics_walking*)t1021)->WidenTrackWidth();
    float t15 = (float)((nSPCreatureAnim::gait_record*)(t1004 + 760))->CalcGaitStepLength();
    int t1034 = t1004 + 5744;
    float t21 = (float)((::AnimDyn*)t1021)->FUN_009d3a20((::Obj2*)t1004, (float)t15, t1034, (float)(*(float*)((char*)t1004 + 5756)));
    ((C_009d3b50_s009b8d50*)t1021)->FUN_009d3b50((float)t21);
    ((C_009d6700_s009b8d50*)t1021)->FUN_009d6700((float)((float)param_2));
}

// @ 0x009b8e40
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b8e40(float param_2)
{
    (void)param_2;
    Vector108* v = (Vector108*)((SP::cTerrainSphere*)((char*)this + 0x15b8))->GetConfigPtr();
    unsigned n = (unsigned)(((char*)v->end - (char*)v->begin) / 0x108);
    if (n == 0) return;
    for (unsigned i = 0; i != n; ++i) {
        char* p = (char*)v->begin + i * 0x108;
        BoneInst* bone = &((BoneInst*)mpBone_2e4)[*(int*)(p + 0x58)];
        float fVar1 = bone->f4c;
        if (fVar1 > 0.0f) {
            float vel[3];
            vel[0] = ((GaitGroup*)p)->vx * requested_scale;
            vel[1] = ((GaitGroup*)p)->vy * requested_scale;
            vel[2] = ((GaitGroup*)p)->vz * requested_scale;
            bone->AddGoalExtra(fVar1, *(const checkerlib::vector_3*)vel, *(const checkerlib::vector_4*)(p + 0x24));
            if (gApplyBoneGoals != 0) {
                bone->hA0.FUN_0099c4a0(
                    *(int*)(p + 0x44), *(int*)(p + 0x48), *(float*)(p + 0x4c), *(float*)(p + 0x54));
            }
        }
    }
}

// @ 0x009b8f40
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b8f40(float param_2)
{
    if (gEnableGoalUpdate != 0 && *(char*)(*(int*)this + 0x3f5) == 0) {
        Vector30* v = anim_15b8.FUN_00ad2800();
        if (v != 0 && 3u <= (unsigned)(((char*)v->end - (char*)v->begin) / 0x30)) {
            Vector104* g = anim_15b8.GetPoliticalID();
            unsigned n = (unsigned)(((char*)g->end - (char*)g->begin) / 0x104);
            for (unsigned i = 0; i < n; ++i)
                ((BoneGoal*)((char*)g->begin + i * 0x104))->FUN_009d63e0(param_2);
        }
    }
}

// @ 0x009b8fd0
__declspec(noinline) void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b8fd0(float* param_2, float* param_3)
{
    float height = checkerlib::DotProduct(mPosition, mGroundNormal);
    if (height <= mGroundDistance) {
        *param_2 = height;
        *param_3 = *(float*)&DAT_01485720;
        return;
    }
    *param_2 = mGroundDistance;
    float t = 1.0f - ((height - mGroundDistance) /
                      (*(float*)(*(int*)this + 0x36c) * requested_scale)) *
                         gAniDynGains.falloffScale;
    float lo = 0.0f;
    float* p = (t > lo) ? &t : &lo;
    *param_3 = *p;
}

inline float DistanceSquared(const checkerlib::vector_3& a, const checkerlib::vector_3& b)
{
    const checkerlib::vector_3 d = a - b;
    float sum = d.y * d.y;
    sum += d.z * d.z;
    sum += d.x * d.x;
    return sum;
}

// @ 0x009b9090
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b9090()
{
    typedef checkerlib::vector_3 Vec;
    HeldRange<HeldGroup>* groups = (HeldRange<HeldGroup>*)((SP::cTerrainSphere*)((char*)this + 0x15b8))->GetConfigPtr();
    if (!groups)
        return;
    const int count = groups->size();
    for (int i = 0; i < count; ++i) {
        const int body = groups->begin[i].body;
        if (body == -1)
            continue;
        GoalBone& bone = ((GoalBone*)mpBone_2e4)[body];
        if (bone.f48 > 0.0f)
            continue;
        const float distance2 = DistanceSquared((Vec&)bone.goal_x, (const Vec&)bone.cur_x);
        const float radius2 = gBoneGoalRadius * gBoneGoalRadius;
        if (distance2 <= radius2 * 4.0f) {
            if (distance2 <= radius2) {
                (Vec&)bone.goal_x = (const Vec&)bone.cur_x;
            } else {
                const float t = (sqrtf(distance2) - gBoneGoalRadius) / gBoneGoalRadius;
                (Vec&)bone.goal_x = (const Vec&)bone.cur_x * (1.0f - t) + (Vec&)bone.goal_x * t;
            }
            bone.flag_38 = true;
        }
    }
}

// @ 0x009b9250
// Turn-rate vector from a planar velocity.
static __declspec(noinline) checkerlib::vector_3 FUN_009b9250(const checkerlib::vector_3& gains, const checkerlib::vector_3& vel)
{
    checkerlib::vector_3 out;
    out.x = out.y = out.z = 0.0f;
    float len = sqrtf(vel.x * vel.x + vel.y * vel.y);
    if (len > CA::kWorkspaceDirEps) {
        float bend = FUN_009b3970(len);
        float s = (float)sin(bend);
        float c = (float)cos(bend);
        float k = vel.y < 0.0f ? 1.0f : gAniDynGains.lateralGain;
        float g = gains.z;
        float inv = 1.0f / len;
        out.x = (inv * g) * vel.x * gAniDynGains.lateralGain * s;
        out.y = (g / len) * vel.y * k * s;
        out.z = (c - 1.0f) * g;
    } else {
        out.x = 0.0f;
        out.y = 0.0f;
        out.z = 0.0f;
    }
    return out;
}

struct root_body_s009b_8720 {
    const nSPCreatureAnim::creature_body_static_data_s009b_c580* static_data;   // +0x00
    nSPCreatureAnim::creature_instance_data_s009b_8720* creature;               // +0x04
    uint32_t pad_08[2];
    checkerlib::vector_3 center;                       // +0x10
    uint32_t pad_1c[(0x7c - 0x1c) / 4];
    checkerlib::vector_3 root_delta;                   // +0x7c
    float root_weight;                                                // +0x88
};

// @ 0x009b9340
float* nSPCreatureAnim::AniDyn::FUN_009b9340(float* param_1, int** param_2, SpatialObject* param_3, float param_4)
{
    typedef checkerlib::vector_3 Vec;
    // ComputeBendRatio is defined without its (unused) object, which retail passes in ecx
    typedef float (__fastcall* BendRatioFn)(dynamics_walking*, float);
    Vec& out = *(Vec*)param_1;
    out.x = out.y = out.z = 0.0f;
    const float orient_w = param_3->orient_w;
    const float ext_lx = param_3->extent_lower_x;
    const float ext_ux = param_3->extent_upper_x;
    const root_body_s009b_8720& body = *(const root_body_s009b_8720*)*param_2;
    const float scale = body.creature->requested_scale;
    const float minimum = 0.1f;
    const Vec size = (const Vec&)body.static_data->center * scale;
    const float height = eastl::max(minimum, size.z);
    const float limit = eastl::max(0.01f, height * 0.75f);
    const float radius = GetFootprintRadius(param_3) * scale;
    const float ratio = eastl::min(1.0f, eastl::min(limit, radius) / limit);
    const float bend = ((BendRatioFn)&::ComputeBendRatio)((dynamics_walking*)((char*)this + 0x15b8),
                                                          ((dynamics_walking*)((char*)this + 0x15b8))->GetSpeed()) * ratio;
    Vec delta;
    ((HostD*)param_2)->ComputeRootDeltaPos(&delta.x, (RootMotionInput*)param_3);
    const float step = bend * param_4;
    const float forward = (param_3->extent_lower_z * gAniDynGains.extentCoupling + delta.GetZ() * orient_w) * gAniDynGains.forwardGain * height;
    const float side = delta.GetY() * gAniDynGains.sideGain * height * ext_lx;
    const float up = delta.GetX() * gAniDynGains.upGain * height * ext_ux;
    out = (*(const Vec*)gAniDynAxes[0] * forward + *(const Vec*)gAniDynAxes[1] * side + *(const Vec*)gAniDynAxes[2] * up) * step;
    return param_1;
}

struct HostE { void FUN_009d0460(float* out, float dt); };   // 0x009d0460, defined in gait_dynamics.cpp
struct root_entry_s009b_8720 {
    root_body_s009b_8720* body;   // +0x00
    uint32_t pad_04[8];
    bool from_phase;              // +0x24
};
// @ 0x009b95d0
void nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b95d0(void* inst, int owner, float scale, float one)
{
    root_entry_s009b_8720* entry = (root_entry_s009b_8720*)inst;
    root_body_s009b_8720* body = entry->body;
    checkerlib::vector_3 velocity;
    if (entry->from_phase)
        velocity = (((HostE*)entry)->*(checkerlib::vector_3 (HostE::*)(float))&HostE::FUN_009d0460)(((nSPCreatureAnim::dynamics_walking*)&anim_15b8)->GetSpeed());
    else
        velocity = (((AniDyn*)this)->*(checkerlib::vector_3 (AniDyn::*)(void*, int, float))&AniDyn::FUN_009b9340)(entry, owner, one) +
                   ::FUN_009b9250(body->center, *(const checkerlib::vector_3*)&walk_linear_x);

    if (body->root_weight > 1e-06f) {
        body->root_delta += (body->root_delta * (1.0f / body->root_weight) + velocity) * scale;
        body->root_weight = body->root_weight + scale;
    } else {
        body->root_delta = ((const checkerlib::vector_3&)body->static_data->center * body->creature->requested_scale + velocity) * scale;
        body->root_weight = scale;
    }
    if (scale > 0.0f) {
        unsigned int goal_byte = body->static_data->bidx * 2 >> 3;
        body->creature->body_goal_bits[goal_byte] |= 2 << (body->static_data->bidx * 2 & 7);
    }
}

// ComputeBendRatio takes the walking dynamics in ecx as well.
static __forceinline float BendRatio(nSPCreatureAnim::dynamics_walking* pWalking, float speed)
{
    return ((float (__thiscall*)(nSPCreatureAnim::dynamics_walking*, float))&::ComputeBendRatio)(pWalking, speed);
}

// Turns the extents along the three axes into the rotation about them.
static __forceinline checkerlib::vector_4 RotationFromExtents_009b97c0(float x, float y, float z)
{
    const float cosX = (float)cos(x);
    const float cosZ = (float)cos(z);
    return checkerlib::vector_4((float)sin(y) * cosZ * cosX, (float)sin(z) * cosX, (float)sin(x), (float)cos(y) * cosZ * cosX);
}
static __forceinline checkerlib::vector_3 Scaled_009b97c0(const checkerlib::vector_3& v, float s) { return checkerlib::vector_3(v.x * s, v.y * s, v.z * s); }
static __forceinline const float& Larger_009b97c0(const float& a, const float& b) { return a > b ? a : b; }
static __forceinline const float& Smaller_009b97c0(const float& a, const float& b) { return a < b ? a : b; }
static __forceinline float Scaled_009b97c0(const float& v, const float& s) { return v * s; }
static __forceinline float ClampExtent_009b97c0(float v, float lo, float hi)
{
    const float t = v > lo ? v : lo;
    return t > hi ? hi : t;
}

// @ 0x009b97c0
checkerlib::vector_4 nSPCreatureAnim::creature_instance_data::CalcRootGoalRotDelta(nSPCreatureAnim::dynamics_root* pRoot,
                                                                                   nSPCreatureAnim::dynamics_phasegroup* pGroup)
{
    const int axisX = 0;
    const int axisY = 1;
    const int axisZ = 2;
    const float reachPerSpan = 0.75f;
    const nSPCreatureAnim::creature_body_instance_data* const pBody = pRoot->mBody;
    const float extentX = ((float*)pGroup->mRetail_03c)[axisX];
    const float extentY = ((float*)pGroup->mRetail_03c)[axisY];
    const float extentZ = ((float*)pGroup->mRetail_03c)[axisZ];
    float span;
    {
        const float minSpan = 0.1f;
        const checkerlib::vector_3 offset = Scaled_009b97c0(pBody->static_data->rest_center__SCALABLE, pBody->creature->requested_scale);
        span = Larger_009b97c0(offset.z, minSpan) * reachPerSpan;
    }
    const float reach = Larger_009b97c0(span, 0.01f);
    const float share = Smaller_009b97c0(GetFootprintRadius(pGroup) * 2.0f, reach) / reach;
    const float& ratio = Smaller_009b97c0(share, 1.0f);
    const float bend = BendRatio((dynamics_walking*)mWalk, ((dynamics_walking*)mWalk)->GetSpeed()) * ratio;
    checkerlib::vector_3 rot;
    ((nSPCreatureAnim::HostF*)pRoot)->ComputeRootDeltaRot(&rot.x, (nSPCreatureAnim::RootMotionInput*)pGroup);
    const float x = Scaled_009b97c0(rot.x, gExtentAngleScaleX) * bend * extentX;
    float y = Scaled_009b97c0(rot.y, gExtentAngleScaleY) * bend * extentY;
    float z = Scaled_009b97c0(rot.z, gExtentAngleScaleZ) * bend * extentZ;
    const float turnX = ClampExtent_009b97c0(x, -gMaxExtentAngle, gMaxExtentAngle);
    y = ClampExtent_009b97c0(y, -gMaxExtentAngle, gMaxExtentAngle);
    z = ClampExtent_009b97c0(z, -gMaxExtentAngle, gMaxExtentAngle);
    return RotationFromExtents_009b97c0(turnX, y, z);
}

struct Axis_9b9a {
    float x, y, z;
    __forceinline Axis_9b9a(const float* p) : x(p[0]), y(p[1]), z(p[2]) {}
    __forceinline Axis_9b9a(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Axis_9b9a operator*(float s) const { return Axis_9b9a(x * s, y * s, z * s); }
};

// @ 0x009b9a00
float* QuatFromAxisAngle(float angle, float* __restrict out, float unused)
{
    out[0] = gAniDynIdentityQuat[0];
    out[1] = gAniDynIdentityQuat[1];
    out[2] = gAniDynIdentityQuat[2];
    out[3] = gAniDynIdentityQuat[3];
    if (fabsf(angle) > 1e-06f) {
        float half = FUN_009b39e0(angle) * 0.5f;
        Axis_9b9a axis = Axis_9b9a(gAniDynAxes[1]) * (float)sin(half);
        out[0] = axis.x;
        out[1] = axis.y;
        out[2] = axis.z;
        out[3] = (float)cos(half);
    }
    return out;
}

// @ 0x009b9ac0
void nSPCreatureAnim::creature_instance_data::UpdateRootRotation(nSPCreatureAnim::dynamics_root* pRoot,
                                                                 nSPCreatureAnim::dynamics_phasegroup* pGroup, float dt)
{
    BoneInst* body = (BoneInst*)pRoot->mBody;
    const checkerlib::vector_4& delta = CalcRootGoalRotDelta(pRoot, pGroup);
    ::Vector4 leanBuffer;
    const ::Vector4& lean = *(const ::Vector4*)QuatFromAxisAngle(
        ((dynamics_walking*)mWalk)->mFilteredAngVel, (float*)&leanBuffer, 0.0f);
    const ::Vector4 turn = QuatMul(lean, (const ::Vector4&)delta);

    goal_pos_rot& goal = body->goal_extra;
    ::Vector4& rot = *(::Vector4*)&goal.rot;
    if (goal.rot_weight > 1e-06f) {
        {
            const float x = rot.x, y = rot.y, z = rot.z, w = rot.w;
            const float len = sqrtf(x * x + y * y + z * z + w * w);
            if (len != 0.0f) {
                const float inv = 1.0f / len;
                rot.x = x * inv;
                rot.y = y * inv;
                rot.z = z * inv;
                rot.w = w * inv;
            }
        }
        ::Vector4 current = QuatMul(turn, rot);
        ::Vector4 buffer;
        const ::Vector4* unit = checkerlib::Normalize(&buffer, &current, 0);
        ::Vector4 step;
        step.x = unit->x * dt;
        step.y = unit->y * dt;
        step.z = unit->z * dt;
        step.w = unit->w * dt;
        if (0.0f > rot.x * step.x + rot.y * step.y + rot.z * step.z + rot.w * step.w) {
            rot.x -= step.x;
            rot.y -= step.y;
            rot.z -= step.z;
            rot.w -= step.w;
        } else {
            rot.x += step.x;
            rot.y += step.y;
            rot.z += step.z;
            rot.w += step.w;
        }
        goal.rot_weight += dt;
    } else {
        ::Vector4 seed = QuatMul(turn, ((const creature_body_static_data_s009b_a4c0*)body->static_data)->rest_orientation_q);
        ::Vector4 buffer;
        const ::Vector4* unit = checkerlib::Normalize(&buffer, &seed, 0);
        rot.x = unit->x * dt;
        rot.y = unit->y * dt;
        rot.z = unit->z * dt;
        rot.w = unit->w * dt;
        goal.rot_weight = dt;
    }

    if (dt > 0.0f) {
        const unsigned int bit = body->static_data->bidx * 2;
        body->creature->body_goal_bits[bit >> 3] |= 2 << (bit & 7);
    }
}

extern "C" unsigned char g_015509e4[];
extern "C" unsigned char g_015509e8[];
struct C_0097e850_s009ba040 { int FUN_0097e850(); };
struct C_009b95d0_s009ba040 { void FUN_009b95d0(unsigned int, unsigned int, float, float); };
// @ 0x009ba040
void __fastcall UpdateRoots(creature_instance_data_s009b_8720* self, void* unused, float dt, float scale)
{
    int t1003 = (int)self;
    if (!((float)(1.0e-6f) > (float)dt)) {
        if (*(unsigned char*)((char*)t1003 + 610) != 0) {
            int t1005 = (int)((C_0097e850_s009ba040*)(t1003 + 5560))->FUN_0097e850();
            int t1016 = (*(int*)((char*)t1005 + 4) - *(int*)t1005) / 260;
            if (t1016 > 0) {
                *(int*)&(dt) = 0;
                int v_l4 = t1016;
                do {
                    int t1025 = *(int*)((int)((C_0097e850_s009ba040*)(t1003 + 5560))->FUN_0097e850()) + (int)(*(int*)&dt);
                    int t1027 = (int)((C_00ff3ba0*)t1025)->Get();
                    int t1039 = (*(int*)((char*)t1027 + 4) - *(int*)t1027) / 56;
                    if (t1039 > 0) {
                        int t1040 = 0;
                        int t1041 = t1039;
                        do {
                            int t1049 = *(int*)((int)((C_00ff3ba0*)t1025)->Get()) + t1040;
                            int t1047 = *(int*)t1049;
                            if (*(float*)((char*)t1047 + 76) > (float)(0.0f)) {
                                if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)*(int*)t1047 + 336) >> 4) & (unsigned char)1) == (unsigned char)0) {
                                    if ((int)(*(int*)g_015509e4) != 0) {
                                        int t1053 = t1003;
                                        ((C_009b95d0_s009ba040*)t1053)->FUN_009b95d0(t1049, t1025, (float)((float)scale), (float)((float)1));
                                    }
                                    if ((int)(*(int*)g_015509e8) != 0) {
                                        ((nSPCreatureAnim::creature_instance_data*)t1003)->UpdateRootRotation((nSPCreatureAnim::dynamics_root *)t1049, (nSPCreatureAnim::dynamics_phasegroup *)t1025, (float)((float)scale));
                                    }
                                }
                            }
                            t1040 = t1040 + 56;
                            t1041 = t1041 - 1;
                        } while (t1041 != 0);
                        t1003 = t1003;
                    }
                    *(int*)&(dt) = (int)((int)(*(int*)&dt) + 260);
                    v_l4 = (int)(v_l4 - 1);
                } while (v_l4 != 0);
            }
        }
    }
}

namespace nSPCreatureAnim {
// Tests one bit of a body's capability flags: of all the listed ones, or of the enabled ones only.
inline bool HasCapBit(const creature_part_caps_holder& caps, int bit)
{
    if (g_GoalUseAltFlags)
        return CapFlagBit(caps.mFlags, bit);
    return CapFlagBit(caps.mFlagsOn, bit);
}

// Three spellings of a length: the order in which the squares are added decides the x87 code.
inline float LengthXZY(const checkerlib::vector_3& v)
{
    const float sum = v.GetX() * v.GetX() + v.GetZ() * v.GetZ() + v.GetY() * v.GetY();
    return sqrtf(sum);
}
inline float LengthXYZ(const checkerlib::vector_3& v)
{
    return sqrtf(v.GetX() * v.GetX() + (v.GetY() * v.GetY() + v.GetZ() * v.GetZ()));
}
inline float LengthSummed(const checkerlib::vector_3& v)
{
    float sum = v.GetX() * v.GetX();
    sum += v.GetZ() * v.GetZ();
    sum += v.GetY() * v.GetY();
    return sqrtf(sum);
}
inline float ProductXYZ(checkerlib::vector_3 v) { return v.GetX() * v.GetY() * v.GetZ(); }
}

// @ 0x009ba180
// Follows the parents of `body` to the body its wiggle hangs from; false when the body gets no wiggle.
namespace nSPCreatureAnim {
bool FindRootChain(creature_anim* anim, anim_body_data* body, wiggle_data* out, bool alone, bool noBranches, bool needCaps,
                   bool throughFlagged, bool allowRigid, bool allowRigidParents)
{
    if (!allowRigid && (body->caps.mFlagsOn & 4))
        return false;
    if (!allowRigidParents) {
        for (const anim_body_data* p = body->parent; p; p = p->parent) {
            if (p->caps.mFlagsOn & 4)
                return false;
        }
    }
    if (noBranches) {
        const unsigned long count = body->num_children;
        for (unsigned long i = 0; i < count; ++i) {
            const anim_body_data& child = anim->anim_bodies_begin[body->first_child_bidx + i];
            if (child.num_children > 0 || child.caps.GetFreeSlot() != 0)
                return false;
        }
    }

    unsigned long numCaps = 0;
    const creature_part_caps_holder& caps = body->caps;
    do {
        if (caps.mNames[numCaps] == 0)
            break;
        ++numCaps;
    } while (numCaps < 32);
    if (needCaps && numCaps == 0)
        return false;

    if (alone) {
        out->body_a = body->bidx;
        out->body_b = -1;
        return true;
    }

    unsigned long depth = 0;
    for (const anim_body_data* p = body; p->parent_bidx != -1 && !HasCapBit(p->caps, 3);
         p = &anim->anim_bodies_begin[p->parent_bidx])
        ++depth;
    const bool isShort = depth <= 1;

    unsigned long rootChild = -1;
    unsigned long root = body->bidx;
    unsigned long numBones = 0;
    const anim_body_data* p = body;
    float length = 0.0f;
    while (p->parent_bidx != -1) {
        if (CapFlagBit(p->caps.mFlagsOn, 3) && !(isShort && throughFlagged && numBones < 2))
            break;
        if (!isShort && HasCapBit(p->caps, 3))
            break;
        ++numBones;
        length += LengthXZY(p->local_joint_r) + LengthXYZ(p->parent_local_joint_r);
        rootChild = root;
        root = p->parent_bidx;
        p = &anim->anim_bodies_begin[root];
    }
    if (length >= 0.1f && numBones >= 2) {
        out->body_a = body->bidx;
        out->body_b = root;
        out->body_c = rootChild;
        out->flag_038 = 0;
        out->body_d = numBones;
        out->weight = length;
        const checkerlib::vector_3 delta = (const checkerlib::vector_3&)(anim->anim_bodies_begin[out->body_a].rest_center__SCALABLE
                                                                         - anim->anim_bodies_begin[out->body_b].rest_center__SCALABLE);
        out->length = LengthSummed(delta);
        out->angle = ProductXYZ(body->local_half_extents);
        return true;
    }
    return false;
}
}  // namespace nSPCreatureAnim

struct il2c_vr_s009ba4c0 { __forceinline int d4_s009ba4c0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s009ba4c0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x009ba4c0
namespace nSPCreatureAnim {
// `inline` keeps the registers this function leaves alone out of its callers' view, as in retail.
__declspec(noinline) inline bool CreateWiggle(creature_anim* anim, unsigned index, wiggle_data* out, int a4, int a5, int a6, int a7, int a8, int a9)
{
    if ((unsigned int)index < (unsigned int)((((il2c_vr_s009ba4c0*)((char*)anim + 900))->d4_s009ba4c0()) / 1128)) {
        int v_l60[15];
        int t1017 = ((int)index * 1128) + *(int*)((char*)anim + 900);
        (*(float*)&v_l60[9]) = (float)0;
        (*(float*)&v_l60[8]) = (float)0;
        (*(float*)&v_l60[7]) = (float)0;
        (*(float*)&v_l60[12]) = (float)0;
        (*(float*)&v_l60[11]) = (float)0;
        (*(float*)&v_l60[10]) = (float)0;
        (*(float*)&v_l60[13]) = 1.0f;
        int t1024 = (int)((int(__cdecl*)(...))&FindRootChain)(anim, t1017, (unsigned int)(((int)((int)&v_l60))), a4, a5, a6, a7, a8, a9);
        if ((unsigned char)t1024 != (unsigned char)0) {
            ((nSPCreatureAnim::CopyBlock*)out)->operator=(*(nSPCreatureAnim::CopyBlock const*)(((int)((int)&v_l60))));
            return true;
        }
        int t1035 = (-1);
        *(int*)(char*)out = t1035;
        *(int*)((char*)out + 4) = t1035;
        *(int*)((char*)out + 8) = t1035;
    }
    return false;
}
}  // namespace nSPCreatureAnim

// The body of 0x0099c1a0 (animation.cpp) is here as well, as in ik_solver.cpp: retail had it in view, which decides the registers of the caller.
__declspec(noinline) inline cSPVector3 nSPCreatureAnim::QuatRotate(const cSPQuaternion& q, const cSPVector3& v)
{
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float xx = -q.x * q.x;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -q.y * q.y;
    const float yz = q.y * q.z;
    const float zz = -q.z * q.z;
    return cSPVector3(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                      2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                      2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}

namespace nSPCreatureAnim {
// The inverse of the unit quaternion q.
inline checkerlib::vector_4 QuaternionConjugate(const checkerlib::vector_4& q)
{
    checkerlib::vector_4 r;
    r.x = -q.x;
    r.y = -q.y;
    r.z = -q.z;
    r.w = q.w;
    return r;
}

// The rotation b, then a.
inline checkerlib::vector_4 QuaternionHamilton(const checkerlib::vector_4& a, const checkerlib::vector_4& b)
{
    checkerlib::vector_4 r;
    r.x = b.x * a.w + b.w * a.x - a.z * b.y + a.y * b.z;
    r.y = b.w * a.y + b.y * a.w + a.z * b.x - b.z * a.x;
    r.z = a.z * b.w - a.y * b.x + b.z * a.w + b.y * a.x;
    r.w = b.w * a.w - b.x * a.x - a.y * b.y - b.z * a.z;
    return r;
}
}

// @ 0x009ba590
// Rest position and rotation of the wiggle's first body, relative to its second one.
namespace nSPCreatureAnim {
void InitWiggleSpatialInfo(creature_anim* anim, wiggle_data* w)
{
    typedef checkerlib::vector_3 Vec;
    typedef checkerlib::vector_4 Quat;
    if (w->body_a == -1 || w->body_b == -1)
        return;

    const anim_body_data& a = anim->anim_bodies_begin[w->body_a];
    const anim_body_data& b = anim->anim_bodies_begin[w->body_b];
    const Quat rotation_b = (const Quat&)b.rest_orientation_q;
    const Quat inverse_b = QuaternionConjugate(rotation_b);
    const Vec delta = (const Vec&)a.rest_center__SCALABLE - (const Vec&)b.rest_center__SCALABLE;
    const Quat rotation_a = (const Quat&)a.rest_orientation_q;
    (Vec&)w->pos = (const Vec&)QuatRotate((const cSPQuaternion&)inverse_b, (const cSPVector3&)delta);
    (Quat&)w->rot = QuaternionHamilton(inverse_b, rotation_a);
}
}  // namespace nSPCreatureAnim

// @ 0x009ba7d0
namespace nSPCreatureAnim {
void GoalStateInit(creature_instance_data_s009b_a4c0* c, goal_state* st, char flag)
{
    creature_body_instance_data_s009b_a4c0* body = &c->Bodies.mpBegin[st->def->bidx];

    checkerlib::vector_3_s009b_a4c0 v;
    v = (flag != 0)
        ? (body->static_data->rest_center__SCALABLE * c->requested_scale)
        : body->pos;

    st->vel.x = 0.0f;
    st->vel.y = 0.0f;
    st->vel.z = 0.0f;

    st->pos = checkerlib::QuaternionVectorTransform(c->orientation, v) + c->position;
    st->prev = st->pos;
}
}  // namespace nSPCreatureAnim

// @ 0x009ba8d0
namespace nSPCreatureAnim {
// Walks the parent chain from body `bidx` up to the goal's parent body.
__forceinline bool GoalChainIsFree(creature_instance_data_s009b_a4c0* c, goal_state* st, int bidx)
{
    creature_body_instance_data_s009b_a4c0* body = &c->Bodies.mpBegin[bidx];
    int parent = st->def->parent_bidx;
    if (parent != -1) {
        while (bidx != -1 && bidx != parent) {
            if (g_GoalUseAltFlags ? GoalFlagBit(body->static_data->flags_150, 3)
                                  : GoalFlagBit(body->static_data->flags_154, 3))
                return true;
            if (body->goal_blend > 0.0f)
                return false;
            if (body->goal_time > 0.0f && !st->reset)
                return false;
            bidx = body->static_data->parent_bidx;
            body = &c->Bodies.mpBegin[bidx];
        }
    }
    return true;
}

bool GoalStateIsActive(creature_instance_data_s009b_a4c0* c, goal_state* st, float t)
{
    int bidx = (int)st->def->bidx;
    creature_body_instance_data_s009b_a4c0* body = &c->Bodies.mpBegin[bidx];

    if (st->reset || (t > body->goal_time && !GoalFlagBit(body->static_data->flags_154, 2))) {
        if (!GoalChainIsFree(c, st, bidx))
            return false;
        return true;
    }
    return false;
}
}  // namespace nSPCreatureAnim

// Value classes and operators of the goal spring below.  A rotation is a position plus w, as in checkerlib::vector_4,
// which holds a vector_3 beside its components.
namespace nSPCreatureAnim {
namespace goal_spring {
struct Position {
    float x, y, z;
    Position() {}
    Position(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Position(const Position& v) : x(v.x), y(v.y), z(v.z) {}
    Position& operator=(const Position& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
    Position& operator+=(const Position& o) { x += o.GetX(); y += o.GetY(); z += o.GetZ(); return *this; }
    Position& operator-=(const Position& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Position& operator*=(float s) { x = s * x; y = s * y; z = s * z; return *this; }
    Position& operator/=(float s) { return *this *= 1.0f / s; }
};
struct Rotation : Position {
    float w;
    Rotation() {}
    Rotation(float x_, float y_, float z_, float w_) : Position(x_, y_, z_), w(w_) {}
    Rotation(const Rotation& q) : Position(q), w(q.w) {}
    Rotation& operator=(const Rotation& q) { Position::operator=(q); w = q.w; return *this; }
    Rotation& operator+=(const Rotation& o) { x += o.x; y += o.y; z += o.z; w += o.w; return *this; }
};
inline Position operator+(const Position& a, const Position& b) { return Position(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Position operator-(const Position& a, const Position& b) { return Position(a.GetX() - b.GetX(), a.GetY() - b.GetY(), a.GetZ() - b.GetZ()); }
inline Position operator*(const Position& a, const float& s) { return Position(a.x * s, a.y * s, a.z * s); }
inline Position operator*(float s, const Position& a) { return a * s; }
inline Rotation operator*(const Rotation& a, const float& s) { return Rotation(a.x * s, a.y * s, a.z * s, a.w * s); }
inline Position Difference(const Position& a, const Position& b) { return Position(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float DotProduct(const Position& a, const Position& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float LengthSquared(const Position& a) { return a.GetX() * a.GetX() + a.GetY() * a.GetY() + a.GetZ() * a.GetZ(); }
inline void AddTo(Position& sum, const Position& v)
{
    sum.x = sum.GetX() + v.x;
    sum.y = sum.GetY() + v.y;
    sum.z = sum.GetZ() + v.z;
}

// The rotation b, then a.
inline Rotation Multiply(const Rotation& a, const Rotation& b)
{
    Rotation r;
    r.x = b.x * a.w + a.x * b.w - b.y * a.z + b.z * a.y;
    r.y = a.z * b.x + b.y * a.w + a.y * b.w - b.z * a.x;
    r.z = a.z * b.w - a.y * b.x + b.z * a.w + b.y * a.x;
    r.w = a.w * b.w - b.x * a.x - a.y * b.y - b.z * a.z;
    return r;
}
// The same as QuatRotateInverse (0x0099c310, animation.cpp), inlined here.
__forceinline Position RotateInverse(const Rotation& q, const Position& v)
{
    const float wx = -q.w * q.x;
    const float wy = -q.w * q.y;
    const float wz = -q.w * q.z;
    const float xx = -q.x * q.x;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -q.y * q.y;
    const float yz = q.y * q.z;
    const float zz = -q.z * q.z;
    return Position(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                    2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                    2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}
// A point of the creature's frame in the world.
inline Position ToWorld(const creature_instance_data_s009b_a4c0& creature, const Position& point)
{
    return (const Position&)creature.position + (const Position&)QuatRotate((const cSPQuaternion&)creature.orientation, (const cSPVector3&)point);
}
}  // namespace goal_spring
}  // namespace nSPCreatureAnim

// Pulls a goal towards its rest place with a damped spring, nSteps steps of dt, and gives the body the resulting
// position and rotation as its goal, blended in at the given rate from time t.
// @ 0x009ba990
namespace nSPCreatureAnim {
void creature_instance_data_s009b_a4c0::UpdateGoalSpring(goal_state* st, int nSteps, float dt, float t, float rate)
{
    using namespace goal_spring;

    const goal_def* const def = st->def;
    if (def->bidx >= Bodies.size())
        return;
    creature_body_instance_data_s009b_a4c0* const bodies = Bodies.mpBegin;
    creature_body_instance_data_s009b_a4c0& body = bodies[def->bidx];

    if (GoalStateIsActive(this, st, t)) {
        // Where the goal rests, in the creature's frame: the goal the body has already, its rest pose, or a place on its parent.
        Position goalPos;
        Rotation goalRot;
        if (body.goal.pos_weight > 0.0f && body.goal.rot_weight > 0.0f) {
            goalPos = (1.0f / body.goal.pos_weight) * (const Position&)body.goal.pos;
            const float rotScale = 1.0f / body.goal.rot_weight;
            goalRot = (const Rotation&)body.goal.rot * rotScale;
        } else if (def->parent_bidx == -1) {
            const float scale = requested_scale;
            goalPos = (const Position&)body.static_data->rest_center__SCALABLE * scale;
            goalRot = (const Rotation&)body.static_data->rest_orientation_q;
        } else {
            creature_body_instance_data_s009b_a4c0& parent = bodies[def->parent_bidx];
            goalPos = (const Position&)QuatRotate((const cSPQuaternion&)parent.orientation, (const cSPVector3&)def->offset) * requested_scale + (const Position&)parent.pos;
            goalRot = (const Rotation&)parent.orientation;
            goalRot = Multiply(goalRot, (const Rotation&)def->rot);
        }

        const Position target = ToWorld(*this, goalPos);

        if (!st->initialized) {
            GoalStateInit(this, st, 1);
            st->initialized = true;
        }

        float maxDist;
        if (st->def->parent_bidx == -1)
            maxDist = g_GoalSpringMaxDist;
        else
            maxDist = st->def->max_dist * requested_scale * 0.4f;

        Position pos = (const Position&)st->pos;
        for (int i = 0; i < nSteps; ++i) {
            const Position toTarget = target - (const Position&)st->pos;
            Position accel = toTarget * g_GoalSpringK - (const Position&)st->vel * g_GoalSpringDamp;
            accel.z += g_GoalGravity;
            accel *= dt;
            (Position&)st->vel += accel;

            pos = (const Position&)st->vel * dt + (const Position&)st->pos;
            const Position delta = Difference(pos, target);
            const float distSquared = LengthSquared(delta);
            if (distSquared > maxDist * maxDist) {
                // Stop at the longest distance and drop the speed that leads away from the target.
                Position direction = delta;
                direction /= (float)sqrt(distSquared);
                pos = direction * maxDist + target;
                const float speedSquared = LengthSquared((const Position&)st->vel);
                const float outward = DotProduct(direction, (const Position&)st->vel);
                if (speedSquared > 0.0001f && outward > 0.0f)
                    (Position&)st->vel -= (const Position&)st->vel * (outward / (float)sqrt(speedSquared));
            }
            (Position&)st->prev = (const Position&)st->pos;
            (Position&)st->pos = pos;
        }

        Position local = RotateInverse((const Rotation&)orientation, pos - (const Position&)position);
        if (g_GoalClampAboveGround && local.z < 0.0f)
            local.z = 0.0f;

        if (t > body.goal_time || st->reset) {
            if (st->reset) {
                body.goal_blend = t * rate;
                body.goal_time = 0.0f;
                _ReadWriteBarrier();
                if (body.goal_blend > 0.0f) {
                    (Position&)body.goal.pos = local * body.goal_blend;
                    body.goal.pos_weight = body.goal_blend;
                    (Rotation&)body.goal.rot = goalRot * body.goal_blend;
                    body.goal.rot_weight = body.goal_blend;
                    const uint32_t byte = body.static_data->bidx * 2 >> 3;
                    body.creature->body_goal_bits[byte] |= 1 << (body.static_data->bidx * 2 & 7);
                }
            } else {
                body.goal_blend += (t - body.goal_time) * rate;
                if (body.goal_blend > 0.0f) {
                    const uint32_t byte = body.static_data->bidx * 2 >> 3;
                    const uint8_t mask = (uint8_t)(1 << (body.static_data->bidx * 2 & 7));
                    if (t > body.goal.pos_weight) {
                        AddTo((Position&)body.goal.pos, local * body.goal_blend);
                        body.goal.pos_weight += body.goal_blend;
                        body.creature->body_goal_bits[byte] |= mask;
                    }
                    if (t > body.goal.rot_weight) {
                        (Rotation&)body.goal.rot += goalRot * body.goal_blend;
                        body.goal.rot_weight += body.goal_blend;
                        body.creature->body_goal_bits[byte] |= mask;
                    }
                }
            }
        }
    } else {
        st->initialized = false;
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009bb360
namespace nSPCreatureAnim {
void creature_instance_data_s009b_b360::UpdateHitWiggles(int nSteps, float dt, float t, float rate)
{
    float step = (float)nSteps * dt;
    if (hit_time > 0.0f) {
        if (step > 0.0f) {
            creature_anim* sd = static_data;
            hit_time -= step;
            if (!sd->dead) {
                if (root_time > 0.0f) {
                    root_time -= step;
                } else {
                    root_time = 0.0f;
                    if (hold_time > 0.0f) {
                        hold_time -= step;
                        _ReadWriteBarrier();
                        float k = hit_len / gHitWiggleHoldTime * gHitWiggleScale * step;
                        checkerlib::vector_3_s009b_a4c0 dv;
                        dv.x = hit_dir.x * k;
                        dv.y = hit_dir.y * k;
                        dv.z = hit_dir.z * k;
                        root_goal.vel.x += dv.x;
                        root_goal.vel.y += dv.y;
                        root_goal.vel.z += dv.z;
                    } else {
                        hold_time = 0.0f;
                    }
                }
            }
        }
        UpdateGoalSpring(&hit_goal, nSteps, dt, t, rate);
        if (!static_data->dead)
            UpdateGoalSpring(&root_goal, nSteps, dt, t, rate);
    } else {
        hit_time = 0.0f;
        hit_goal.initialized = 0;
        root_goal.initialized = 0;
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009bb4f0
namespace nSPCreatureAnim {
void creature_instance_data_s009b_b360::UpdateWiggles(float dt, float t)
{
    if (!wiggles_enabled || t == 0.0f)
        return;
    wiggle_timer += dt;
    const float& timer = wiggle_timer > gWiggleTimerMax ? gWiggleTimerMax : wiggle_timer;
    const float elapsed = timer;
    wiggle_timer = elapsed;
    int count;
    float step;
    if (dt <= 0.0f) {
        step = 0.0f;
        count = 0;
    } else if (elapsed < gWiggleTickInterval) {
        step = elapsed;
        count = 1;
        wiggle_timer = 0.0f;
    } else {
        step = gWiggleTickInterval;
        count = (int)(elapsed / step);
        wiggle_timer = fmodf(elapsed, step);
    }
    float weight = 1.0f;
    if (hit_time > 0.0f && hit_time < gHitWiggleFadeWindow)
        weight = 1.0f - (gHitWiggleFadeWindow - hit_time) / gHitWiggleFadeWindow;
    UpdateHitWiggles(count, step, t, weight);
    if (!static_data->dead && hit_time > 0.0f) {
        const unsigned n = states_end - states_begin;
        for (unsigned i = 0; i < n; ++i)
            UpdateGoalSpring(&states_begin[i], count, step, t, weight);
    }
}
}  // namespace nSPCreatureAnim

namespace nSPCreatureAnim {
__forceinline void creature_instance_data_s009b_b360::ApplyHit(unsigned long bidx, const checkerlib::vector_3_s009b_a4c0& dir,
                                                               uint32_t a3, bool a4, float a5)
{
    if (bidx >= Bodies.size())
        return;
    if (a4 && hit_goal.initialized && hit_goal.def->bidx != bidx)
        return;
    if (!hit_goal.initialized) {
        creature_anim* anim = static_data;
        if (CreateWiggle(anim, bidx, &hit_wiggle, 1, a3, 0, 1, 0, 0)) {
            InitWiggleSpatialInfo(static_data, &hit_wiggle);
            GoalStateInit(this, &hit_goal, 0);
            GoalStateInit(this, &root_goal, 0);
            const int n = states_end - states_begin;
            for (int i = 0; i < n; ++i)
                GoalStateInit(this, &states_begin[i], 0);
        }
    }
    const float length = dir.Length();
    hit_len = length;
    hit_dir = dir.Normalized();
    hit_goal.vel += dir;
    hit_time = a5;
    hold_time = gHitWiggleHoldTime;
    const float root = gRootWiggleTime;
    root_time = root;
}
}  // namespace nSPCreatureAnim

// @ 0x009bb680
namespace nSPCreatureAnim {
void creature_instance_data::HitBody(unsigned long bidx, const checkerlib::vector_3& dir, unsigned int a3, bool a4, float a5)
{
    ((creature_instance_data_s009b_b360*)this)->ApplyHit(bidx, (const checkerlib::vector_3_s009b_a4c0&)dir, a3, a4, a5);
}
}  // namespace nSPCreatureAnim

// @ 0x009bb910
namespace nSPCreatureAnim {
// Both steps are written into the function: as inline functions with a goal& parameter the weight is stored before
// the next goal is loaded, and retail does it the other way round.
// Averages an accumulated position when its weight is above 1.
#define AVERAGE_POSITION(goal) \
    if (goal.pos_weight > 0.0f && goal.pos_weight > 1.0f) \
    { \
        const float weight = goal.pos_weight; \
        goal.pos.x = goal.pos.x / weight; \
        goal.pos.y = goal.pos.y / weight; \
        goal.pos.z = goal.pos.z / weight; \
    }
// Normalizes an accumulated rotation; a weight below 1 is filled up with the identity.
#define NORMALIZE_ROTATION(goal) \
    NormalizeInPlace(goal.rot); \
    if (goal.rot_weight < 1.0f) \
    { \
        const float rest = 1.0f - goal.rot_weight; \
        const vector_4_s009b_b910 identity = Scaled(vector_4_s009b_b910(0.0f, 0.0f, 0.0f, 1.0f), rest); \
        const vector_4_s009b_b910& sum = QuaternionAddAligned(Scaled(goal.rot, goal.rot_weight), identity); \
        goal.rot = Normalize(sum, 0); \
    }

void __cdecl FinalizeCreatureGoals(creature_instance_data_s009b_c580* c)
{
    using namespace checkerlib;

    if (c->goal_0x160.pos_weight > 0.0f)
    {
        if (c->goal_0x160.pos_weight > 1.0f)
        {
            const float weight = c->goal_0x160.pos_weight;
            { const float x = c->goal_0x160.pos.x; c->goal_0x160.pos.x = x / weight; }
            { const float y = c->goal_0x160.pos.y; c->goal_0x160.pos.y = y / weight; }
            { const float z = c->goal_0x160.pos.z; c->goal_0x160.pos.z = z / weight; }
        }
        float& weight = c->goal_0x160.pos_weight;
        weight = 1.0f;
    }

    AVERAGE_POSITION(c->walk_goal_delta)
    {
        const vector_3_s009b_b910& step = Difference((const vector_3_s009b_b910&)c->center, (const vector_3_s009b_b910&)c->previous_requested_pos);
        vector_3_s009b_b910& pos = c->walk_goal_delta.pos;
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
    }
    c->walk_goal_delta.pos_weight = 1.0f;

    AVERAGE_POSITION(c->goal_0x13c)
    c->goal_0x13c.pos_weight = 1.0f;

    if (c->goal_0x160.rot_weight > 0.0f)
    {
        NORMALIZE_ROTATION(c->goal_0x160)
        float& weight = c->goal_0x160.rot_weight;
        weight = 1.0f;
    }
    else
    {
        c->goal_0x160.rot = vector_4_s009b_b910(0.0f, 0.0f, 0.0f, 1.0f);
    }

    if (c->walk_goal_delta.rot_weight > 0.0f)
    {
        NORMALIZE_ROTATION(c->walk_goal_delta)
    }
    else
    {
        c->walk_goal_delta.rot = vector_4_s009b_b910(0.0f, 0.0f, 0.0f, 1.0f);
    }
    c->walk_goal_delta.rot = QuaternionProduct_s009b_b910(QuaternionProductConjugate((const vector_4_s009b_b910&)c->orientation, (const vector_4_s009b_b910&)c->previous_requested_rot), c->walk_goal_delta.rot);
    c->walk_goal_delta.rot_weight = 1.0f;

    if (c->goal_0x13c.rot_weight > 0.0f)
    {
        NORMALIZE_ROTATION(c->goal_0x13c)
    }
    else
    {
        c->goal_0x13c.rot = vector_4_s009b_b910(0.0f, 0.0f, 0.0f, 1.0f);
    }
    c->goal_0x13c.rot_weight = 1.0f;

    AVERAGE_POSITION(c->goal_0x118)
    c->goal_0x118.pos_weight = 1.0f;
    if (c->goal_0x118.rot_weight > 0.0f)
    {
        NORMALIZE_ROTATION(c->goal_0x118)
    }
    else
    {
        c->goal_0x118.rot = vector_4_s009b_b910(0.0f, 0.0f, 0.0f, 1.0f);
    }
    c->goal_0x118.rot_weight = 1.0f;
}
#undef AVERAGE_POSITION
#undef NORMALIZE_ROTATION
}  // namespace nSPCreatureAnim

namespace nSPCreatureAnim {
inline float Dot(const checkerlib::vector_3_s009b_c580& a, const checkerlib::vector_3_s009b_c580& b)
{
    return a.GetZ() * b.GetZ() + a.GetY() * b.GetY() + a.GetX() * b.GetX();
}

// Turns a weighted sum into an average and resets the weight.
inline void NormalizeWeighted(float& value, float& weight)
{
    if (weight > 0.0f) {
        value = value / weight;
        weight = 1.0f;
    } else {
        value = 1.0f;
        weight = 1.0f;
    }
}

inline float LengthSquared(const checkerlib::vector_3_s009b_c580& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

// a times the conjugate of b.
inline checkerlib::vector_4_s009b_c580 RelativeRotation(const checkerlib::vector_4_s009b_c580& a, const checkerlib::vector_4_s009b_c580& b)
{
    return checkerlib::vector_4_s009b_c580(a.x * b.GetW() - b.GetX() * a.w + a.y * b.GetZ() - a.z * b.GetY(),
        a.y * b.GetW() - b.GetY() * a.w - b.GetZ() * a.x + a.z * b.GetX(),
        b.GetY() * a.x - b.GetZ() * a.w - a.y * b.GetX() + a.z * b.GetW(),
        b.GetY() * a.y + a.z * b.GetZ() + b.GetX() * a.x + a.w * b.GetW());
}
}

// @ 0x009bc580
namespace nSPCreatureAnim {
void __cdecl FUN_009bc580(creature_instance_data_s009b_c580* c, float dt)
{
    typedef checkerlib::vector_3_s009b_c580 Vec;
    NormalizeWeighted(c->anim_speed, c->field_114);

    c->requested_scale = eastl::max(0.001f, c->field_06c * c->anim_speed);
    c->field_10c = c->F_9b6220(&c->center, &c->field_f4);
    typedef Vec (CA::Creature::*OriginFn)(const CA::Vec3*);
    c->direction = (((CA::Creature*)c)->*(OriginFn)&CA::Creature::workspace_origin_for)((const CA::Vec3*)&c->center);
    const float dot = -Dot(c->center, c->direction);
    c->new_center = c->center + (c->direction * dot + c->field_10c * c->direction);

    if (dt > CA::kWorkspaceDirEps) {
        const float inv = 1.0f / dt;
        c->velocity = (c->center - c->prev_center) * inv;
        c->smooth_velocity = 0.8f * c->smooth_velocity + (1.0f - 0.8f) * c->velocity;
        if (LengthSquared(c->smooth_velocity) < CA::kWorkspaceDirEps) {
            c->smooth_velocity = Vec(0.0f, 0.0f, 0.0f);
        }
        c->rot_velocity = FUN_0099c310(&c->orientation, &c->smooth_velocity);

        c->velocity2 = 0.8f * c->velocity2 + (1.0f - 0.8f) * ((c->smooth_velocity - c->smooth_velocity_prev) * inv);
        if (LengthSquared(c->velocity2) < CA::kWorkspaceDirEps) {
            c->velocity2 = Vec(0.0f, 0.0f, 0.0f);
        }
        c->rot_velocity2 = FUN_0099c310(&c->orientation, &c->velocity2);

        c->rel_rotation = RelativeRotation(c->orientation, c->orientation_b);

        c->prev_center = c->center;
        c->prev_velocity = c->velocity;
        c->smooth_velocity_prev = c->smooth_velocity;
        c->orientation_b = c->orientation;
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009bcab0
namespace nSPCreatureAnim {
void __cdecl FUN_009bcab0(creature_instance_data_s009b_c580* c, float w1, float w2)
{
    unsigned int count = c->Bodies.size();
    for (unsigned int i = 0; i < count; ++i) {
        creature_body_instance_data_s009b_c580& b = c->Bodies[i];
        b.blend_pos = b.target_center * w1 + b.center * w2;

        checkerlib::vector_4_s009b_c580 to = b.orientation * w2;
        checkerlib::vector_4_s009b_c580 rot = b.target_rotation * w1;
        if (Dot(rot, to) < 0.0f)
            rot = rot - to;
        else
            rot = rot + to;
        b.blend_rot = rot;
    }
}
}  // namespace nSPCreatureAnim

namespace nSPCreatureAnim {
inline void SetVector(checkerlib::vector_3_s009b_c580& v, float x, float y, float z)
{
    v = checkerlib::vector_3_s009b_c580(x, y, z);
}
}

// @ 0x009bcc70
namespace nSPCreatureAnim {
void __cdecl UpdateBodyTransforms(creature_instance_data_s009b_c580* c, float dt)
{
    typedef checkerlib::vector_3_s009b_c580 Vec;
    const int n = (int)c->Bodies.size();
    for (int i = 0; i != n; ++i) {
        creature_body_instance_data_s009b_c580* b = &c->Bodies[i];
        if (b->blend_active) {
            b->velocity = dt > CA::kWorkspaceDirEps ? (b->blend_pos - b->center) * (1.0f / dt) : Vec(0.0f, 0.0f, 0.0f);
            b->center = b->blend_pos;
            b->orientation = b->blend_rot;
            continue;
        }

        if (b->parent) {
            SetVector(b->velocity, 0.0f, 0.0f, 0.0f);
            b->orientation = checkerlib::QuaternionProduct_s009b_c580(b->parent->orientation, b->static_data->joint_rotation);
            const Vec local = c->requested_scale * b->static_data->local_r;
            const Vec arm = checkerlib::QuaternionVectorTransform_s009b_c580(b->orientation, local);
            const Vec attach = c->requested_scale * b->static_data->parent_r;
            b->center = b->parent->center + checkerlib::QuaternionVectorTransform_s009b_c580(b->parent->orientation, attach) - arm;
        } else {
            SetVector(b->velocity, 0.0f, 0.0f, 0.0f);
            b->orientation = b->static_data->orientation;
            const float scale = c->requested_scale;
            b->center = b->static_data->center * scale;
        }
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009bd2b0
namespace nSPCreatureAnim {
void __cdecl FUN_009bd2b0(creature_instance_data_s009b_c580* c)
{
    c->saved_center[0] = c->center.x;
    c->saved_center[1] = c->center.y;
    c->saved_center[2] = c->center.z;
    c->saved_orientation[0] = c->orientation.x;
    c->saved_orientation[1] = c->orientation.y;
    c->saved_orientation[2] = c->orientation.z;
    c->saved_orientation[3] = c->orientation.w;
    int* p = (int*)&c->mpAnimState;
    if (*p == 0) {
        ((anim_state_x*)p)->F_9e3f70(6, 4);
        c->F_9b7b10(0, 0);
    }
    if (c->gameData.GetPoliticalID() != 0)
        c->gameData.F_9d33a0(p);
}
}  // namespace nSPCreatureAnim

// @ 0x009bd340
namespace nSPCreatureAnim {
void ResetBodies(creature_instance_data* c)
{
    int count = (int)(c->Bodies.mpEnd - c->Bodies.mpBegin);
    if (count != 0) {
        int offset = 0;
        int remaining = count;
        do {
            creature_body_instance_data_s009b_d340* b =
                (creature_body_instance_data_s009b_d340*)((char*)c->Bodies.mpBegin + offset);
            b->reset_floats[0] = 0.0f;
            b->reset_floats[1] = 0.0f;
            b->reset_floats[2] = 0.0f;
            b->reset_floats[3] = 0.0f;
            b->reset_floats[4] = 0.0f;
            b->reset_floats[5] = 0.0f;
            b->reset_floats[6] = 0.0f;
            b->reset_floats[7] = 0.0f;
            b->reset_floats[8] = 0.0f;
            b->reset_floats[9] = 0.0f;
            b->reset_floats[10] = 0.0f;
            b->reset_floats[11] = 0.0f;
            b->reset_floats[12] = 0.0f;
            b->reset_floats[13] = 0.0f;
            b->reset_floats[14] = 0.0f;
            b->reset_floats[15] = 0.0f;
            b->reset_floats[16] = 0.0f;
            b->reset_floats[17] = 0.0f;
            b->field_0a0 = 0;
            b->field_048 = 0;
            b->field_04c = 0;
            b->field_050 = 0;
            _ReadWriteBarrier();
            offset += (int)sizeof(creature_body_instance_data_s009b_d340);
            remaining--;
            b->field_054 = 0;
            b->field_055 = 0;
            b->known_ground_pos = 0;
            b->floored = 0;
        } while (remaining != 0);
    }

    c->anim_speed_weight = 0.0f;
    c->anim_speed = 0.0f;
    c->body_goal.pos.x = 0.0f;
    c->body_goal.pos.y = 0.0f;
    c->body_goal.pos.z = 0.0f;
    c->body_goal.pos_weight = 0.0f;
    c->body_goal.rot.x = 0.0f;
    c->body_goal.rot.y = 0.0f;
    c->body_goal.rot.z = 0.0f;
    c->body_goal.rot.w = 0.0f;
    c->body_goal.rot_weight = 0.0f;
    c->walk_goal.pos.x = 0.0f;
    c->walk_goal.pos.y = 0.0f;
    c->walk_goal.pos.z = 0.0f;
    c->walk_goal.pos_weight = 0.0f;
    c->walk_goal.rot.x = 0.0f;
    c->walk_goal.rot.y = 0.0f;
    c->walk_goal.rot.z = 0.0f;
    c->walk_goal.rot.w = 0.0f;
    c->walk_goal.rot_weight = 0.0f;
    c->walk_goal_delta.pos.x = 0.0f;
    c->walk_goal_delta.pos.y = 0.0f;
    c->walk_goal_delta.pos.z = 0.0f;
    c->walk_goal_delta.pos_weight = 0.0f;
    c->walk_goal_delta.rot.x = 0.0f;
    c->walk_goal_delta.rot.y = 0.0f;
    c->walk_goal_delta.rot.z = 0.0f;
    c->walk_goal_delta.rot.w = 0.0f;
    const unsigned int maskSize = ((unsigned int)(count * 2 + 7)) >> 3;
    float* weight = &c->walk_goal_delta.rot_weight;
    _ReadWriteBarrier();
    *weight = 0.0f;
    memset((c->mbGoalPosReset = 0, c->mbGoalRotReset = 0, c->WalkInPlace = 1, c->mBodyGoalBits),
           0, maskSize);
    c->mUpdatePhase++;
}
}  // namespace nSPCreatureAnim

// @ 0x009bd550
namespace nSPCreatureAnim {
void BlendBodyPoses(float dt, float blend, creature_instance_data* c, bool keep_pose)
{
    creature_instance_data_s009b_d340* inst = (creature_instance_data_s009b_d340*)c;
    unsigned int count = inst->Bodies.size();
    for (unsigned int i = 0; i < count; ++i) {
        creature_body_instance_data_s009b_d340& b = inst->Bodies[i];
        if (!keep_pose) {
            b.velocity = dt > 1e-06f ? (b.saved_center - b.center) * (1.0f / dt)
                                     : checkerlib::vector_3_s009b_d340(0.0f, 0.0f, 0.0f);
            b.center = b.saved_center;
            (checkerlib::vector_4_s009b_c580&)b.orientation = (const checkerlib::vector_4_s009b_c580&)b.saved_orientation;
            b.floored = 1;
        }
        b.blended_center = b.blended_center * blend + b.center * (1.0f - blend);
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009bd6f0
namespace nSPCreatureAnim {
void FloorBodies(creature_instance_data_s009b_d340* c)
{
    if (!c->floor_enabled)
        return;

    // creature ground plane in creature space
    checkerlib::vector_3_s009b_d340 normal;
    checkerlib::QuaternionVectorTransformInverse(&normal, &c->orientation, &c->ground_normal);
    checkerlib::vector_3_s009b_d340 rel;
    rel.x = c->ground_pos.x - c->position.x;
    rel.y = c->ground_pos.y - c->position.y;
    rel.z = c->ground_pos.z - c->position.z;
    checkerlib::vector_3_s009b_d340 lground;
    checkerlib::QuaternionVectorTransformInverse(&lground, &c->orientation, &rel);

    const float scale = c->requested_scale;
    const unsigned int count = c->Bodies.size();
    const float planeDist = (lground.z * normal.z + normal.y * lground.y) + normal.x * lground.x;

    for (unsigned int i = 0; i < count; ++i) {
        creature_body_instance_data_s009b_d340& b = c->Bodies[i];
        creature_body_static_data_s009b_d340* sd = b.static_data;
        b.floored_weight = 0.0f;
        if (sd->floor_height < 0.0f)
            continue;

        const bool raised = sd->HasCap(2);
        if (c->static_data->floor_check_caps) {
            if (sd->HasCap(4))
                continue;
            if (sd->HasCap(3))
                continue;
        }

        checkerlib::vector_3_s009b_d340 dir;
        float plane;
        if (b.known_ground_pos) {
            dir = b.ground_normal;
            plane = (b.ground_pos.z * dir.z + b.ground_pos.y * dir.y) + b.ground_pos.x * dir.x;
        } else {
            dir = normal;
            plane = planeDist;
            if (raised)
                plane = sd->floor_height * scale + planeDist;
        }

        float depth = (b.center.z * dir.z + b.center.y * dir.y) + b.center.x * dir.x;
        if (!(plane > depth))
            continue;

        float one = 1.0f;
        float w = (plane - depth) * g_IKFloorWeightRate;
        const float weight = eastl::min(w, one);
        b.floored_weight = weight;

        creature_body_instance_data_s009b_d340* parent = b.parent;
        if (parent != 0 && b.first_child == 0 && !raised && !sd->HasCap(5)) {
            // keep the joint on the parent's joint, put the center on the plane
            checkerlib::vector_3_s009b_d340 v, r;
            v.x = sd->parent_local_joint_r__SCALABLE.x * scale;
            v.y = sd->parent_local_joint_r__SCALABLE.y * scale;
            v.z = sd->parent_local_joint_r__SCALABLE.z * scale;
            const checkerlib::vector_3_s009b_d340* pr = checkerlib::QuaternionVectorTransform(&r, &parent->orientation, &v);
            checkerlib::vector_3_s009b_d340 joint;
            joint.x = pr->x + parent->center.x;
            joint.y = pr->y + parent->center.y;
            joint.z = pr->z + parent->center.z;

            if (parent->floored_weight > 0.0f) {
                checkerlib::vector_3_s009b_d340 v2, r2;
                v2.x = sd->ik_joint_r__SCALABLE.x * scale;
                v2.y = sd->ik_joint_r__SCALABLE.y * scale;
                v2.z = sd->ik_joint_r__SCALABLE.z * scale;
                const checkerlib::vector_3_s009b_d340* pr2 = checkerlib::QuaternionVectorTransform(&r2, &b.orientation, &v2);
                const float inv = 1.0f - weight;
                joint.x = (b.center.x + pr2->x) * inv + joint.x * weight;
                joint.y = (b.center.y + pr2->y) * inv + joint.y * weight;
                joint.z = (b.center.z + pr2->z) * inv + joint.z * weight;
            }

            checkerlib::vector_3_s009b_d340 v3, r3;
            v3.x = sd->ik_joint_r__SCALABLE.x * scale;
            v3.y = sd->ik_joint_r__SCALABLE.y * scale;
            v3.z = sd->ik_joint_r__SCALABLE.z * scale;
            const checkerlib::vector_3_s009b_d340* pr3 = checkerlib::QuaternionVectorTransform(&r3, &b.orientation, &v3);
            checkerlib::vector_3_s009b_d340 arm;   // joint -> center
            arm.x = -pr3->x;
            arm.y = -pr3->y;
            arm.z = -pr3->z;
            const float armLen2 = (arm.y * arm.y + arm.z * arm.z) + arm.x * arm.x;
            if (armLen2 > 0.0f) {
                const float k = ((arm.z + joint.z) * dir.z + (arm.y + joint.y) * dir.y) + (arm.x + joint.x) * dir.x;
                checkerlib::vector_3_s009b_d340 proj;
                proj.x = dir.x * k;
                proj.y = dir.y * k;
                proj.z = dir.z * k;
                checkerlib::vector_3_s009b_d340 a;
                a.x = (dir.x * plane + arm.x) - proj.x;
                float ay = dir.y * plane + arm.y;
                a.y = ay - proj.y;
                a.z = (dir.z * plane + arm.z) - proj.z;
                const float m = (arm.z * dir.z + arm.y * dir.y) + arm.x * dir.x;
                checkerlib::vector_3_s009b_d340 bv;
                bv.x = arm.x - dir.x * m;
                bv.y = arm.y - dir.y * m;
                bv.z = arm.z - dir.z * m;
                const float bb = (bv.x * bv.x + bv.y * bv.y) + bv.z * bv.z;
                const float ab = (bv.z * a.z + bv.y * a.y) + bv.x * a.x;
                const float aa = (a.y * a.y + a.z * a.z) + a.x * a.x;
                const float disc = ab * ab - (aa - armLen2) * bb;
                float root;
                if (disc > 0.0f)
                    root = sqrtf(disc);
                else
                    root = 0.0f;
                const float t = (float)(((double)root - ab) / (bb + 1e-08));
                checkerlib::vector_3_s009b_d340 newArm;
                newArm.x = bv.x * t + a.x;
                newArm.y = bv.y * t + a.y;
                newArm.z = bv.z * t + a.z;
                b.center.x = newArm.x + joint.x;
                b.center.y = newArm.y + joint.y;
                b.center.z = newArm.z + joint.z;
                checkerlib::vector_4_s009b_d340 q, qr;
                b.orientation = *checkerlib::QuaternionProduct(&qr, QuaternionFromTwoVectors(&q, &arm, &newArm, 0),
                                                   &b.orientation);
            }
        } else {
            // tilt the body's up axis towards the plane normal, then put it on the plane
            const checkerlib::vector_4_s009b_d340& o = b.orientation;
            checkerlib::vector_3_s009b_d340 up;
            up.x = (o.x * o.z + o.y * o.w) * 2.0f;
            up.y = (o.z * o.y - o.x * o.w) * 2.0f;
            up.z = 1.0f - (o.x * o.x + o.y * o.y) * 2.0f;
            if ((up.x * dir.x + up.z * dir.z) + up.y * dir.y < 0.0f) {
                up.x = -up.x;
                up.y = -up.y;
                up.z = -up.z;
            }
            checkerlib::vector_4_s009b_d340 arc;
            const checkerlib::vector_4_s009b_d340* pa = QuaternionFromTwoVectors(&arc, &up, &dir, 0);
            checkerlib::vector_4_s009b_d340 s;
            s.x = pa->x * weight;
            s.y = pa->y * weight;
            s.z = pa->z * weight;
            const float sw = pa->w * weight;
            s.w = (sw < 0.0f ? weight - 1.0f : 1.0f - weight) + sw;
            const checkerlib::vector_4_s009b_d340 r = checkerlib::Normalize(s, 0);

            const float qx = b.orientation.x, qy = b.orientation.y;
            const float qz = b.orientation.z, qw = b.orientation.w;
            const float nx = ((qx * r.w + r.x * qw) - qy * r.z) + qz * r.y;
            const float ny = ((r.z * qx + qy * r.w) + r.y * qw) - qz * r.x;
            const float nz = ((r.z * qw - r.y * qx) + qz * r.w) + qy * r.x;
            const float nw = ((r.w * qw - qx * r.x) - r.y * qy) - qz * r.z;
            b.orientation.w = nw;
            b.orientation.x = nx;
            b.orientation.y = ny;
            b.orientation.z = nz;

            const float d = depth - plane;
            b.center.x = b.center.x - dir.x * d;
            b.center.y = b.center.y - dir.y * d;
            b.center.z = b.center.z - dir.z * d;
        }
        b.floored = true;
    }
}
}  // namespace nSPCreatureAnim

// Index of the deform with this key, or -1.
__forceinline uint32_t FindDeform_009be150(const nSPCreatureAnim::creature_body_instance_data_s009b_d340* b, int32_t key)
{
    const uint32_t count = b->field_0a0;   // unused: inferred from retail's register copies
    uint32_t n = b->field_0a0;
    for (uint32_t i = 0; i < n; ++i)
        if (b->deforms[i].key == key)
            return i;
    return 0xffffffffu;
}

// @ 0x009be150
namespace nSPCreatureAnim {
void UpdateDeforms(creature_instance_data* c)
{
    const uint32_t bodyCount = (uint32_t)((creature_body_instance_data_s009b_d340*)c->Bodies.mpEnd - (creature_body_instance_data_s009b_d340*)c->Bodies.mpBegin);
    for (uint32_t i = 0; i < bodyCount; ++i) {
        creature_body_instance_data_s009b_d340* b = &((creature_body_instance_data_s009b_d340*)c->Bodies.mpBegin)[i];
        if ((b->static_data->field_154 & 0x20) != 0) {
            const uint32_t first = FindDeform_009be150(b, 0x4d5bf589);
            if (first < b->field_0a0) {
                creature_deform* src = &b->deforms[first];
                const uint32_t second = FindDeform_009be150(b, 0x89e06a31);
                if (second < b->field_0a0) {
                    creature_deform* dst = &b->deforms[second];
                    dst->value8 = src->value8 + dst->value8;
                    dst->value10 = src->value10 + dst->value10;
                } else {
                    src->flags &= ~1;
                    src->key = 0x89e06a31;
                }
            }
        }
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009be260 -- puts a creature back at the origin, at rest, with every body in its rest pose.
void __cdecl FUN_009be260(nSPCreatureAnim::creature_instance_data* creature)
{
    nSPCreatureAnim::creature_instance_data* const c = creature;
    SetVector(c->requested_pos, 0.0f, 0.0f, 0.0f);
    SetVector(c->requested_rot, 0.0f, 0.0f, 0.0f, 1.0f);
    SetVector(c->velocity, 0.0f, 0.0f, 0.0f);
    SetVector(c->smoothed_velocity, 0.0f, 0.0f, 0.0f);
    SetVector(c->local_velocity, 0.0f, 0.0f, 0.0f);
    SetVector(c->acceleration, 0.0f, 0.0f, 0.0f);
    SetVector(c->local_acceleration, 0.0f, 0.0f, 0.0f);
    SetVector(c->delta_rot, 0.0f, 0.0f, 0.0f, 1.0f);
    c->requested_scale = c->speed_scale;
    c->previous_requested_pos = c->requested_pos;
    c->previous_pos = c->previous_requested_pos;
    c->previous_velocity = c->velocity;
    c->previous_requested_rot = c->requested_rot;
    c->previous_rot = c->previous_requested_rot;

    for (unsigned i = 0, count = c->Bodies.mpEnd - c->Bodies.mpBegin; i < count; ++i)
    {
        BodyPose* const body = (BodyPose*)&c->Bodies.mpBegin[i];
        body->center = body->static_data->rest_center * c->requested_scale;
        body->smoothed_center = body->center;
        body->orientation = body->static_data->rest_orientation;
        body->velocity = checkerlib::vector_3(0.0f, 0.0f, 0.0f);
        body->floored = true;
    }
}

// @ 0x009be750
eastl::generic_iterator<BodyVertex28> __cdecl FUN_009be750(eastl::generic_iterator<const BodyVertex28> first, eastl::generic_iterator<const BodyVertex28> last, eastl::generic_iterator<BodyVertex28> dst)
{
    eastl::generic_iterator<BodyVertex28> cur = dst;
    for (; first != last; ++first, ++cur) {
        BodyVertex28* p = cur.mIterator;
        if (p) {
            const BodyVertex28* q = first.mIterator;
            p->a = q->a;
            p->b = q->b;
            p->f[0] = q->f[0];
            float* d = &p->f[1];
            d[0] = q->f[1]; d[1] = q->f[2]; d[2] = q->f[3]; d[3] = q->f[4];
            d[4] = q->f[5]; d[5] = q->f[6]; d[6] = q->f[7];
        }
    }
    return cur;
}

// @ 0x009be7d0
eastl::generic_iterator<Matrix30> __cdecl FUN_009be7d0(eastl::generic_iterator<const Matrix30> first, eastl::generic_iterator<const Matrix30> last, eastl::generic_iterator<Matrix30> dst)
{
    eastl::generic_iterator<Matrix30> cur = dst;
    for (; first != last; ++first, ++cur) {
        Matrix30* p = cur.mIterator;
        if (p) {
            const Matrix30* q = first.mIterator;
            p->f[0] = q->f[0]; p->f[3] = q->f[3]; p->f[6] = q->f[6];
            p->f[1] = q->f[1]; p->f[4] = q->f[4]; p->f[7] = q->f[7];
            p->f[2] = q->f[2]; p->f[5] = q->f[5]; p->f[8] = q->f[8];
            float* d = &p->f[9];
            d[0] = q->f[9]; d[1] = q->f[10]; d[2] = q->f[11];
        }
    }
    return cur;
}

// @ 0x009be850
Copy108c& Copy108c::operator=(const Copy108c& o)
{
    i[0] = o.i[0]; i[1] = o.i[1]; i[2] = o.i[2]; i[3] = o.i[3];
    a[0] = o.a[0]; a[1] = o.a[1]; a[2] = o.a[2]; a[3] = o.a[3];
    a[4] = o.a[4]; a[5] = o.a[5]; a[6] = o.a[6]; a[7] = o.a[7];
    a[8] = o.a[8]; a[9] = o.a[9]; a[10] = o.a[10]; a[11] = o.a[11];
    a[12] = o.a[12]; a[13] = o.a[13]; a[14] = o.a[14]; a[15] = o.a[15];
    a[16] = o.a[16]; a[17] = o.a[17]; a[18] = o.a[18]; a[19] = o.a[19];
    a[20] = o.a[20]; a[21] = o.a[21]; a[22] = o.a[22]; a[23] = o.a[23];
    a[24] = o.a[24]; a[25] = o.a[25]; a[26] = o.a[26]; a[27] = o.a[27];
    b[0] = o.b[0]; b[1] = o.b[1]; b[2] = o.b[2]; b[3] = o.b[3]; b[4] = o.b[4];
    m = o.m;
    c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; c[3] = o.c[3];
    c[4] = o.c[4]; c[5] = o.c[5]; c[6] = o.c[6]; c[7] = o.c[7];
    c[8] = o.c[8]; c[9] = o.c[9]; c[10] = o.c[10]; c[11] = o.c[11];
    c[12] = o.c[12];
    j[0] = o.j[0]; j[1] = o.j[1]; j[2] = o.j[2];
    k = o.k;
    n = o.n;
    return *this;
}

// @ 0x009bea50
Body2bc::Body2bc(const Body2bc& o)
{
    i00 = o.i00; i04 = o.i04; i08 = o.i08; i0c = o.i0c;
    f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4];
    f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7]; f[8] = o.f[8]; f[9] = o.f[9];
    b38 = o.b38;
    g[0] = o.g[0]; g[1] = o.g[1]; g[2] = o.g[2];
    j[0] = o.j[0]; j[1] = o.j[1]; j[2] = o.j[2];
    b54 = o.b54; b55 = o.b55;
    h[0] = o.h[0]; h[1] = o.h[1]; h[2] = o.h[2]; h[3] = o.h[3];
    h[4] = o.h[4]; h[5] = o.h[5]; h[6] = o.h[6]; h[7] = o.h[7];
    h[8] = o.h[8]; h[9] = o.h[9]; h[10] = o.h[10]; h[11] = o.h[11];
    h[12] = o.h[12]; h[13] = o.h[13]; h[14] = o.h[14]; h[15] = o.h[15];
    h[16] = o.h[16]; h[17] = o.h[17];
    arr = o.arr;
    i144 = o.i144;
    p[0] = o.p[0]; p[1] = o.p[1]; p[2] = o.p[2]; p[3] = o.p[3];
    p[4] = o.p[4]; p[5] = o.p[5]; p[6] = o.p[6]; p[7] = o.p[7];
    p[8] = o.p[8]; p[9] = o.p[9]; p[10] = o.p[10]; p[11] = o.p[11];
    p[12] = o.p[12]; p[13] = o.p[13]; p[14] = o.p[14]; p[15] = o.p[15];
    p[16] = o.p[16];
    sub.Init(o.sub);
    q[0] = o.q[0]; q[1] = o.q[1]; q[2] = o.q[2]; q[3] = o.q[3];
    q[4] = o.q[4]; q[5] = o.q[5]; q[6] = o.q[6]; q[7] = o.q[7];
    b2a0 = o.b2a0;
    r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2];
    r[3] = o.r[3]; r[4] = o.r[4]; r[5] = o.r[5];
}

// @ 0x009bed40
BodyVertex28* __cdecl FUN_009bed40(const BodyVertex28* first, const BodyVertex28* last, BodyVertex28* dst)
{
    for (; first != last; ++dst, ++first) {
        dst->a = first->a;
        dst->b = first->b;
        dst->f[0] = first->f[0];
        float* d = &dst->f[1];
        const float* s = &first->f[1];
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
        d[4] = s[4]; d[5] = s[5]; d[6] = s[6];
    }
    return dst;
}

// @ 0x009bee30
eastl::generic_iterator<WiggleInstance> __cdecl FUN_009bee30(eastl::generic_iterator<const WiggleInstance> first, eastl::generic_iterator<const WiggleInstance> last, eastl::generic_iterator<WiggleInstance> dst)
{
    eastl::generic_iterator<WiggleInstance> cur = dst;
    for (; first != last; ++first, ++cur) {
        WiggleInstance* p = cur.mIterator;
        if (p) {
            const WiggleInstance* q = first.mIterator;
            p->static_data = q->static_data;
            p->enabled = q->enabled;
            p->force_override = q->force_override;
            float* d = &p->world_vel.x;
            d[0] = q->world_vel.x; d[1] = q->world_vel.y; d[2] = q->world_vel.z;
            d[3] = q->world_pos.x; d[4] = q->world_pos.y; d[5] = q->world_pos.z;
            d[6] = q->world_pos_old.x; d[7] = q->world_pos_old.y; d[8] = q->world_pos_old.z;
        }
    }
    return cur;
}

// @ 0x009beec0
void __cdecl FUN_009beec0(WiggleInstance* first, WiggleInstance* last, const WiggleInstance* src)
{
    for (; first != last; ++first) {
        first->static_data = src->static_data;
        first->enabled = src->enabled;
        first->force_override = src->force_override;
        float* d = &first->world_vel.x;
        const float* s = &src->world_vel.x;
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
        d[3] = s[3]; d[4] = s[4]; d[5] = s[5];
        d[6] = s[6]; d[7] = s[7]; d[8] = s[8];
    }
}

// @ 0x009bef30
void __cdecl FUN_009bef30(WiggleInstance* dst, unsigned n, const WiggleInstance* src)
{
    struct WI {
        const void* static_data;
        bool enabled;
        bool force_override;
        RwVector3 world_vel;
        RwVector3 world_pos;
        RwVector3 world_pos_old;
        WI(const WI& o) {
            static_data = o.static_data;
            enabled = o.enabled;
            force_override = o.force_override;
            float* d = &world_vel.x; const float* s = &o.world_vel.x;
            d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
            d[3] = s[3]; d[4] = s[4]; d[5] = s[5];
            d[6] = s[6]; d[7] = s[7]; d[8] = s[8];
        }
    };
    WI* p = (WI*)dst;
    const WI* s = (const WI*)src;
    for (; n > 0; --n, ++p)
        ::new ((void*)p) WI(*s);
}

// @ 0x009befa0
Copy108& Copy108::operator=(const Copy108& o)
{
    i[0] = o.i[0]; i[1] = o.i[1]; i[2] = o.i[2]; i[3] = o.i[3];
    a[0] = o.a[0]; a[1] = o.a[1]; a[2] = o.a[2]; a[3] = o.a[3];
    a[4] = o.a[4]; a[5] = o.a[5]; a[6] = o.a[6]; a[7] = o.a[7];
    a[8] = o.a[8]; a[9] = o.a[9]; a[10] = o.a[10]; a[11] = o.a[11];
    a[12] = o.a[12]; a[13] = o.a[13]; a[14] = o.a[14]; a[15] = o.a[15];
    a[16] = o.a[16]; a[17] = o.a[17]; a[18] = o.a[18]; a[19] = o.a[19];
    a[20] = o.a[20]; a[21] = o.a[21]; a[22] = o.a[22]; a[23] = o.a[23];
    a[24] = o.a[24]; a[25] = o.a[25]; a[26] = o.a[26]; a[27] = o.a[27];
    b[0] = o.b[0]; b[1] = o.b[1]; b[2] = o.b[2]; b[3] = o.b[3]; b[4] = o.b[4];
    m = o.m;
    c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; c[3] = o.c[3];
    c[4] = o.c[4]; c[5] = o.c[5]; c[6] = o.c[6]; c[7] = o.c[7];
    c[8] = o.c[8]; c[9] = o.c[9]; c[10] = o.c[10]; c[11] = o.c[11];
    c[12] = o.c[12];
    j[0] = o.j[0]; j[1] = o.j[1]; j[2] = o.j[2];
    k[0] = o.k[0]; k[1] = o.k[1]; k[2] = o.k[2]; k[3] = o.k[3];
    k[4] = o.k[4]; k[5] = o.k[5]; k[6] = o.k[6]; k[7] = o.k[7];
    k[8] = o.k[8]; k[9] = o.k[9]; k[10] = o.k[10]; k[11] = o.k[11];
    n = o.n;
    return *this;
}

// @ 0x009bf210
Body2bcF::Body2bcF(const Body2bcF& o)
{
    i00 = o.i00; i04 = o.i04; i08 = o.i08; i0c = o.i0c;
    f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4];
    f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7]; f[8] = o.f[8]; f[9] = o.f[9];
    b38 = o.b38;
    g[0] = o.g[0]; g[1] = o.g[1]; g[2] = o.g[2];
    j3[0] = o.j3[0]; j3[1] = o.j3[1]; j3[2] = o.j3[2];
    b54 = o.b54; b55 = o.b55;
    h[0] = o.h[0]; h[1] = o.h[1]; h[2] = o.h[2]; h[3] = o.h[3];
    h[4] = o.h[4]; h[5] = o.h[5]; h[6] = o.h[6]; h[7] = o.h[7];
    h[8] = o.h[8]; h[9] = o.h[9]; h[10] = o.h[10]; h[11] = o.h[11];
    h[12] = o.h[12]; h[13] = o.h[13]; h[14] = o.h[14]; h[15] = o.h[15];
    h[16] = o.h[16]; h[17] = o.h[17];
    arr = o.arr;
    i144 = o.i144;
    p[0] = o.p[0]; p[1] = o.p[1]; p[2] = o.p[2]; p[3] = o.p[3];
    p[4] = o.p[4]; p[5] = o.p[5]; p[6] = o.p[6]; p[7] = o.p[7];
    p[8] = o.p[8]; p[9] = o.p[9]; p[10] = o.p[10]; p[11] = o.p[11];
    p[12] = o.p[12]; p[13] = o.p[13]; p[14] = o.p[14]; p[15] = o.p[15];
    p[16] = o.p[16];
    sub.Init(o.sub);
    q[0] = o.q[0]; q[1] = o.q[1]; q[2] = o.q[2]; q[3] = o.q[3];
    q[4] = o.q[4]; q[5] = o.q[5]; q[6] = o.q[6]; q[7] = o.q[7];
    b2a0 = o.b2a0;
    r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2];
    r[3] = o.r[3]; r[4] = o.r[4]; r[5] = o.r[5];
}

// @ 0x009bf680
BodyAnimC::BodyAnimC()
{
    a.z = 0.0f; a.y = 0.0f; a.x = 0.0f;
    b.z = 0.0f; b.y = 0.0f; b.x = 0.0f;
    c = 1.0f;
    d.z = 0.0f; d.y = 0.0f; d.x = 0.0f;
    e.z = 0.0f; e.y = 0.0f; e.x = 0.0f;
    f[0] = 0.0f;  f[1] = 0.0f;  f[2] = 0.0f;  f[3] = 0.0f;  f[4] = 0.0f;
    f[5] = 0.0f;  f[6] = 0.0f;  f[7] = 0.0f;  f[8] = 0.0f;  f[9] = 0.0f;
    f[10] = 0.0f; f[11] = 0.0f; f[12] = 0.0f; f[13] = 0.0f; f[14] = 0.0f;
    f[15] = 0.0f; f[16] = 0.0f; f[17] = 0.0f;
    g = 0;
    h.z = 0.0f; h.y = 0.0f; h.x = 0.0f;
    i = 1.0f;
    j.z = 0.0f; j.y = 0.0f; j.x = 0.0f;
    k.z = 0.0f; k.y = 0.0f; k.x = 0.0f;
    l.z = 0.0f; l.y = 0.0f; l.x = 0.0f;
    _ReadWriteBarrier();
    m.z = 0.0f; m.y = 0.0f; m.x = 0.0f;
    n = 1.0f;
    ((nSPCreatureAnim::creature_anim_state_s009b_2e50*)&sub)->Init();
    o.z = 0.0f; o.y = 0.0f; o.x = 0.0f;
    p.z = 0.0f; p.y = 0.0f; p.x = 0.0f;
    q = 1.0f;
    r.z = 0.0f; r.y = 0.0f; r.x = 0.0f;
    _ReadWriteBarrier();
    s.z = 0.0f; s.y = 0.0f; s.x = 0.0f;
    Finalize();
}

// @ 0x009bf860
void WiggleAnim::Recompute()
{
    float* mm = &maxDist;
    mm[0] = 0.0f;
    mm[1] = 0.0f;
    int n = (int)((int)((char*)end - (char*)beg) / 0x468);
    if (n <= 0) return;
    float len;
    float c;
    float gap;
    float span;
    for (int i = 0; i < n; i++) {
        WiggleElem* node = (WiggleElem*)((char*)beg + i * 0x468);
        WiggleElem* a = (WiggleElem*)((char*)beg + node->link1 * 0x468);
        WiggleElem* b = (WiggleElem*)((char*)beg + node->link2 * 0x468);
        const float* pa = &a->pos.x;
        const float* pb = &b->pos.x;
        float ax = pa[0];
        float bx = pb[0];
        float by = pb[1];
        float ay = pa[1];
        float bz = pb[2];
        float az = pa[2];
        _ReadWriteBarrier();
        struct D { float x, y, z; };
        float dz = az - bz;
        float dy = ay - by;
        D d;
        d.x = ax - bx;
        c = 0.01f;
        len = (float)sqrt(d.x * d.x + dy * dy + dz * dz);
        span = *(len > c ? &len : &c);
        float* ps = &span;
        node->span = span;
        float w = Weight(node);
        node->dist = w;
        if (maxDist < w) maxDist = w;
        if ((node->pad154[0] & 4) && (node->dist > maxDist2)) maxDist2 = node->dist;
        gap = ((WiggleElem*)((char*)beg + node->link2 * 0x468))->pos.z - node->pos.z;
        float* q = &gap;
        if (!(gap > g_eps)) q = &g_eps;
        node->gap = *q;
    }
}

// @ 0x009bfa20
__declspec(noinline) void WiggleAnim::Walk()
{
    Prep();
    Recompute();

    unsigned count = (unsigned)((int)((char*)end - (char*)beg) / 0x468);
    int i = (int)count - 1;
    if (i < 0) return;
    do {
        WiggleElem* node = (WiggleElem*)((char*)beg + i * 0x468);
        unsigned nflags = node->flags;
        bool b3 = (nflags >> 3 & 1);
        unsigned j = node->first;
        unsigned dend = node->count + j;
        node->root = -1;
        node->other = -1;
        unsigned kept = 0xffffffff;
        int seen = 0;
        if (j < dend) {
            do {
                WiggleElem* dep = (WiggleElem*)((char*)beg + j * 0x468);
                if ((dep->flags & 8) == 0) {
                    if (dep->flags & 4) {
                        node->root = (int)j;
                        dep->root = (int)j;
                    } else if (dep->root != -1) {
                        if (!b3 && seen == 0) {
                            node->root = dep->root;
                            kept = 0xffffffff;
                            if (dep->root != -2) kept = j;
                            seen = 1;
                        } else {
                            if (kept != 0xffffffff && seen == 1) {
                                Solver_UpdateSegment(this, (char*)beg + kept * 0x468);
                                node->root = -2;
                            }
                            if (dep->root != -2) Solver_UpdateSegment(this, dep);
                            seen++;
                        }
                    }
                }
                j++;
            } while (j < dend);
        }

        if (node->root < count) {
            unsigned k1 = (unsigned)node->first;
            unsigned kend = (unsigned)node->count + k1;
            if (k1 < kend) {
                for (unsigned k = k1; k < kend; k++) {
                    WiggleElem* dep = (WiggleElem*)((char*)beg + k * 0x468);
                    if (dep->root == -1) dep->root = -3;
                }
            }
        }

        i--;
    } while (i >= 0);
}

namespace checkerlib {
typedef nSPCreatureAnim::goal_spring::Rotation GoalRotation;
GoalRotation Normalize(const GoalRotation&, float*);  // 0x0099cae0
}

namespace nSPCreatureAnim {
typedef goal_spring::Position Vec;
typedef goal_spring::Rotation Quat;
static __forceinline Quat MultiplyRotation(float aw, float ax, float ay, float az, const Quat& b)
{
    Quat r;
    r.x = ((b.w * ax + b.x * aw) - b.y * az) + b.z * ay;
    r.y = ((b.w * ay + b.y * aw) + b.x * az) - b.z * ax;
    r.z = ((b.w * az - b.x * ay) + b.y * ax) + b.z * aw;
    r.w = ((b.w * aw - b.x * ax) - b.y * ay) - b.z * az;
    return r;
}
static __forceinline Quat WorldMul(const Quat& a, const Quat& b)
{ return MultiplyRotation(a.w, a.x, a.y, a.z, b); }
// inverse(a) * b
static __forceinline Quat ConjMul(const Quat& a, const Quat& b)
{
    Quat r;
    r.x = ((a.w * b.x - a.x * b.w) + a.z * b.y) - a.y * b.z;
    r.y = ((a.w * b.y - a.y * b.w) - a.z * b.x) + a.x * b.z;
    r.z = ((a.y * b.x - a.z * b.w) - a.x * b.y) + a.w * b.z;
    r.w = ((a.x * b.x + a.y * b.y) + a.z * b.z) + a.w * b.w;
    return r;
}

static __forceinline Vec ScalePosition(const Vec& a, const float& s) { return Vec(a.GetX() * s, a.GetY() * s, a.GetZ() * s); }

static __forceinline void SetZero(Vec& v) { v.x = v.y = v.z = 0.0f; }
static __forceinline Vec Sum(const Vec& a, const Vec& b) { return Vec(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ()); }

// wrot turned by the tilt: a * b, like WorldMul with the terms summed in another order.
static __forceinline Quat TurnByUnit(float ax, float ay, float aw, float az, const Quat& b)
{
    Quat r;
    r.x = (((b.x * aw) + b.w * ax) - b.y * az) + b.z * ay;
    r.y = (((b.x * az) + b.w * ay) + b.y * aw) - b.z * ax;
    r.z = (((b.w * az) - b.x * ay) + b.y * ax) + b.z * aw;
    r.w = (((b.w * aw) - b.x * ax) - b.y * ay) - b.z * az;
    return r;
}
static __forceinline Quat TurnByUnit(const Quat& a, const Quat& b) { return TurnByUnit(a.x, a.y, a.w, a.z, b); }
static __forceinline Quat TurnBy(float ax, float aw, float ay, float az, const Quat& b)
{
    Quat r;
    r.x = (((b.w * ax) + b.x * aw) - b.y * az) + b.z * ay;
    r.y = (((b.x * az) + b.y * aw) + b.w * ay) - b.z * ax;
    r.z = (((b.w * az) - b.x * ay) + b.y * ax) + b.z * aw;
    r.w = (((b.w * aw) - b.x * ax) - b.y * ay) - b.z * az;
    return r;
}
static __forceinline Quat TurnBy(const Quat& a, const Quat& b) { return TurnBy(a.x, a.w, a.y, a.z, b); }

// @ 0x009bfc20
void creature_body_instance_data_s009b_fc20::GroundGoal(checkerlib::vector_3_s009b_fc20* outPos, Vector4* outRot, creature_instance_data_s009b_fc20* c, float baseHeight, float rate, bool storeGround)
{
    // goal position in creature space
    const Vec local = goal_b.pos_weight > 0.0f ? ScalePosition((const Vec&)goal_b.pos, 1.0f / goal_b.pos_weight)
        : ScalePosition((const Vec&)static_data->rest_center__SCALABLE, c->requested_scale);

    // world position
    checkerlib::vector_3_s009b_fc20 wpos;
    {
        checkerlib::vector_3_s009b_fc20 tmp;
        checkerlib::vector_3_s009b_fc20* r = checkerlib::QuaternionVectorTransform(&tmp, &c->orientation, (const checkerlib::vector_3_s009b_fc20*)&local);
        const Vec& position = (const Vec&)c->position;
        const Vec& turned = (const Vec&)*r;
        float z = turned.z;
        float x = turned.x;
        float y = turned.y;
        wpos.x = position.x + x;
        wpos.y = position.y + y;
        wpos.z = position.z + z;
    }

    // world rotation
    Quat wrot = WorldMul((const Quat&)c->orientation, goal_b.rot_weight > 0.0f
        ? checkerlib::Normalize((const Quat&)goal_b.rot, 0)
        : checkerlib::Normalize((const Quat&)static_data->rest_orientation_q, 0));

    checkerlib::vector_3_s009b_fc20 normal;
    SetZero((Vec&)normal);
    float height = c->GetGroundHeight(&wpos, &normal);
    const float above = height - baseHeight;
    float d = above * rate;

    const Vec& groundUp = (const Vec&)c->ground_up;
    const Vec raise = groundUp * d;
    Vec gpos = (const Vec&)wpos + raise;
    const Vec& ext = (const Vec&)static_data->extent;
    Vec bounds;
    bounds = Vec(ext.x * c->requested_scale, ext.y * c->requested_scale, ext.z * c->requested_scale);
    double sum = (double)bounds.GetX() * bounds.GetX() + (double)bounds.GetY() * bounds.GetY() + (double)bounds.GetZ() * bounds.GetZ();
    const float length = (float)sqrt(sum);
    float size = length * 1.3f;

    Quat grot;
    if (size > local.z) {
        const float lifted = SmoothStep(0.0f, size, local.z);
        float f = 1.0f - lifted;
        Quat tilt;
        QuaternionFromTwoVectors((Vector4*)&tilt, &c->ground_up, &normal, 0);
        if (f < 1.0f) {
            (Vec&)tilt *= f;
            tilt.w *= f;

            if (tilt.w > 0.0f)
                tilt.w = (1.0f - f) + tilt.w;
            else
                tilt.w = tilt.w - (1.0f - f);
            Quat buffer;
            const Quat* __restrict unit = (const Quat*)checkerlib::Normalize((Vector4*)&buffer, (const Vector4*)&tilt, 0);
            grot = TurnByUnit(*unit, wrot);
        } else {
            grot = TurnBy(tilt, wrot);
        }
    } else {
        grot = wrot;
    }

    if (storeGround) {
        Vec up;
        c->GetGroundUp((checkerlib::vector_3_s009b_fc20*)&up, &wpos);
        const Vec& world = (const Vec&)wpos;
        const Vec& n = (const Vec&)normal;
        float dot = up.x * world.x;
        dot += up.z * world.z;
        dot += up.y * world.y;
        const Vec projected = Sum(world - up * dot, up * height);
        const float r = static_data->rest_center__SCALABLE.z * c->requested_scale;
        const Vec gp = projected + n * r - (const Vec&)c->position;
        checkerlib::vector_3_s009b_fc20 tmp;
        ground_pos = *checkerlib::QuaternionVectorTransformInverse(&tmp, &c->orientation, (const checkerlib::vector_3_s009b_fc20*)&gp);
        ground_normal = *checkerlib::QuaternionVectorTransformInverse(&tmp, &c->orientation, &normal);
        known_ground_pos = true;
    }

    Vec delta = (const Vec&)gpos - (const Vec&)c->position;
    *(Vec*)outPos = goal_spring::RotateInverse((const Quat&)c->orientation, (const Vec&)delta);
    *(Quat*)outRot = ConjMul((const Quat&)c->orientation, grot);
}
}  // namespace nSPCreatureAnim

// @ 0x009c0680
namespace nSPCreatureAnim {
void creature_instance_data_s009b_fc20::UpdateGoalGrounds()
{
    const float kZero = 0.0f;
    Vector4 rot;
    checkerlib::vector_3_s009b_fc20 pos;
    float baseHeight;
    bool storeGround;
    float rate;

    ((creature_instance_data_s009b_8720*)this)->FUN_009b8fd0(&baseHeight, &rate);
    if (!(rate > 1.0e-6f))
        return;
    int32_t count = (int32_t)(body_end - body_begin);
    if (count <= 0)
        return;
    for (int32_t i = 0; i < count; ++i) {
        creature_body_instance_data_s009b_fc20* pBody = &body_begin[i];
        if (pBody->goal_b.pos_weight != kZero || pBody->goal_b.rot_weight != kZero ||
            pBody->goal_a.pos_weight != kZero || pBody->goal_a.rot_weight != 0.0f) {
            uint32_t flags = pBody->static_data->ground_flags;
            unsigned char alt = (unsigned char)(flags >> 4);
            storeGround = ((flags >> 2) & 1) != 0;
            if (ground_placement_valid && (storeGround || (alt & 1) != 0)) {
                pos.z = kZero;
                pos.y = kZero;
                pos.x = kZero;
                rot.x = rot.y = rot.z = kZero;
                rot.w = 1.0f;
                pBody->GroundGoal(&pos, &rot, this, baseHeight, rate, storeGround);
                if (pBody->goal_b.pos_weight > 0.0f) {
                    const float w = pBody->goal_b.pos_weight;
                    pos.x = w * pos.x;
                    pos.y = w * pos.y;
                    pos.z = w * pos.z;
                    pBody->goal_b.pos.x = pos.x;
                    pBody->goal_b.pos.y = pos.y;
                    pBody->goal_b.pos.z = pos.z;
                }
                if (pBody->goal_b.rot_weight > 0.0f) {
                    const float w = pBody->goal_b.rot_weight;
                    rot.x = w * rot.x;
                    rot.y = w * rot.y;
                    rot.z = w * rot.z;
                    rot.w = w * rot.w;
                    pBody->goal_b.rot.x = rot.x;
                    pBody->goal_b.rot.y = rot.y;
                    pBody->goal_b.rot.z = rot.z;
                    pBody->goal_b.rot.w = rot.w;
                }
            }
        }
    }
}
}  // namespace nSPCreatureAnim

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0_s009c0860 {
    int v_l36;
    int v_l32;
    int v_l28;
    float v_l24;
    float v_l20;
    int v_l16;
    float v_l12;
    float v_l8;
    float v_l4;
};
// @ 0x009c0860
namespace nSPCreatureAnim {
void creature_instance_data_s009b_fc20::UpdateGoalGround(creature_body_ref* pRef)
{
    il2c_fr0_s009c0860 fr0;
    int t1002 = (int)this;
    ((nSPCreatureAnim::creature_instance_data_s009b_8720*)t1002)->FUN_009b8fd0((float *)((int)&fr0.v_l32), (float *)((int)&fr0.v_l36));
    if ((*(float*)&fr0.v_l36) > (float)(1.0e-6f)) {
        int t1013 = *(int*)((char*)pRef + 4);
        if (!(*(float*)((char*)t1013 + 136) != (float)0)) {
            if (*(float*)((char*)t1013 + 156) == (float)0) {
                return;
            }
        }
        if (ground_placement_valid != 0) {
            int t1018 = (int)&fr0.v_l16;
            int t1019 = (int)&fr0.v_l28;
            fr0.v_l20 = (float)(float)0;
            fr0.v_l24 = (float)(float)0;
            *(float*)&(fr0.v_l28) = (float)(float)0;
            fr0.v_l8 = (float)(float)0;
            fr0.v_l12 = (float)(float)0;
            *(float*)&(fr0.v_l16) = (float)(float)0;
            int t1021 = t1013;
            fr0.v_l4 = (float)(float)(1.0f);
            union { void (creature_body_instance_data_s009b_fc20::*m)(checkerlib::vector_3_s009b_fc20*, Vector4*, creature_instance_data_s009b_fc20*, float, float, bool); void (__thiscall* f)(void*, int, int, int, float, float, unsigned int); } ground;
            ground.m = &creature_body_instance_data_s009b_fc20::GroundGoal;
            ground.f((void*)t1021, t1019, t1018, t1002, *(float*)&fr0.v_l32, *(float*)&fr0.v_l36, 0);
            float t1025 = *(float*)((char*)t1013 + 136);
            if (t1025 > (float)0) {
                float t1029 = t1025 * (*(float*)&fr0.v_l28);
                _ReadWriteBarrier();
                float t1031 = t1025 * fr0.v_l24;
                float t1032 = t1025 * fr0.v_l20;
                _ReadWriteBarrier();
                *(float*)((char*)t1013 + 124) = (float)t1029;
                *(float*)((char*)t1013 + 128) = (float)t1031;
                *(float*)((char*)t1013 + 132) = (float)t1032;
            }
            float t1033 = *(float*)((char*)t1013 + 156);
            if (t1033 > (float)0) {
                float t1035 = t1033 * (*(float*)&fr0.v_l16);
                _ReadWriteBarrier();
                float t1037 = t1033 * fr0.v_l12;
                float t1039 = t1033 * fr0.v_l8;
                float t1040 = t1033 * fr0.v_l4;
                _ReadWriteBarrier();
                *(float*)((char*)t1013 + 140) = (float)t1035;
                *(float*)((char*)t1013 + 144) = (float)t1037;
                *(float*)((char*)t1013 + 148) = (float)t1039;
                *(float*)((char*)t1013 + 152) = (float)t1040;
            }
        }
    }
}
}  // namespace nSPCreatureAnim

// ---- items of slice s009bfc20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// EASTL debug allocator entry points (see eastl/allocator.h): the 6 argument form
// operator new[](size, pName, flags, debugFlags, file, line).
void* __cdecl operator new[](size_t size, const char* pName, int flags, unsigned debugFlags,
                             const char* file, int line);            // 0x00f473a0
void  __cdecl operator delete[](void* p);                            // 0x00f47380
__forceinline void* EastlAllocDebug(size_t size, const char* pName, int flags, int debugFlags,
                                    const char* file, int line)
{ return ::operator new[](size, pName, flags, (unsigned)debugFlags, file, line); }
__forceinline void EastlFreeDebug(void* p) { ::operator delete[](p); }
nSPCreatureAnim::Transform30_s009b_3e40* CopyTransform30Guarded(nSPCreatureAnim::Transform30_s009b_3e40* first, nSPCreatureAnim::Transform30_s009b_3e40* last, nSPCreatureAnim::Transform30_s009b_3e40* result);   // 0x009b4290
extern "C" char g_13ebb38[];   // ".../EASTL/allocator.h"
extern "C" char g_13f2150[];   // "EASTL"
#define EASTL_ALLOC_NAME ((const char*)g_13f2150)
#define EASTL_ALLOC_FILE ((const char*)g_13ebb38)
#define EASTL_ALLOC_LINE 0xd1
namespace nSPCreatureAnim {
// eastl::vector of 0x30-byte goal entries: the pushed-back goal list.
struct goal_entry {
    uint32_t pad_000[0x30 / 4];
};
struct sp_goal_vector {
    goal_entry* mpBegin;                     // +0x00
    goal_entry* mpEnd;                       // +0x04
    goal_entry* mpEndCapacity;               // +0x08

    void reserve(uint32_t n);                // 0x009c0b00
};
// eastl::vector<creature_body_static_data>: the per-body static tables.
struct sp_body_static_vector {
    creature_body_static_data_s009b_fc20* mpBegin;       // +0x00
    creature_body_static_data_s009b_fc20* mpEnd;         // +0x04
    creature_body_static_data_s009b_fc20* mpEndCapacity; // +0x08

    sp_body_static_vector* Ctor(size_t n, const void* allocator);   // 0x009c0bb0
    sp_body_static_vector* CtorCopy(sp_body_static_vector* pSrc);   // 0x009c0c50
};
}
extern "C" void FUN_009be710(void* pResultSlot, void* first, void* last, void* dest, void* pSourceVector);   // 0x009be710
// ---- items of slice s009bfc20 end

// @ 0x009c0b00
__declspec(noinline) void nSPCreatureAnim::sp_goal_vector::reserve(uint32_t n)
{
    int32_t capacityBytes = (int32_t)mpEndCapacity - (int32_t)mpBegin;
    if (n <= (uint32_t)(capacityBytes / 0x30))
        return;
    goal_entry* pNew = (n != 0)
        ? (goal_entry*)EastlAllocDebug(n * sizeof(goal_entry), EASTL_ALLOC_NAME, 0, 0,
                                       EASTL_ALLOC_FILE, EASTL_ALLOC_LINE)
        : 0;
    CopyTransform30Guarded((nSPCreatureAnim::Transform30_s009b_3e40*)mpBegin, (nSPCreatureAnim::Transform30_s009b_3e40*)mpEnd, (nSPCreatureAnim::Transform30_s009b_3e40*)pNew);
    goal_entry* pOld = mpBegin;
    if (pOld != 0 && ((int32_t*)pOld)[-1] != 0)
        EastlFreeDebug(pOld);
    int32_t usedBytes = (int32_t)mpEnd - (int32_t)mpBegin;
    int32_t count = usedBytes / 0x30;
    mpBegin = pNew;
    mpEnd = (goal_entry*)((int32_t)pNew + count * 0x30);
    mpEndCapacity = (goal_entry*)((int32_t)pNew + (int32_t)n * 0x30);
}

// @ 0x009c0bb0
nSPCreatureAnim::sp_body_static_vector* nSPCreatureAnim::sp_body_static_vector::Ctor(size_t n, const void* allocator)
{
    (void)allocator;
    creature_body_static_data_s009b_fc20 builder;
    uint32_t value;
    creature_body_static_data_s009b_fc20* pNew = (n != 0)
        ? (creature_body_static_data_s009b_fc20*)EastlAllocDebug(
              n * sizeof(creature_body_static_data_s009b_fc20), EASTL_ALLOC_NAME, 0, 0,
              EASTL_ALLOC_FILE, EASTL_ALLOC_LINE)
        : 0;
    int32_t bytes = (int32_t)n * 0x468;
    mpEndCapacity = (creature_body_static_data_s009b_fc20*)((int32_t)pNew + bytes);
    mpBegin = pNew;
    mpEnd = pNew;
    value = builder.Build();
    creature_body_static_data_s009b_fc20* p = mpBegin;
    for (size_t remaining = n; remaining > 0; ) {
        if (p != 0)
            p->SetFromBuilt(value);
        --remaining;
        ++p;
    }
    mpEnd = (creature_body_static_data_s009b_fc20*)((int32_t)mpBegin + bytes);
    return this;
}

// @ 0x009c0c50
nSPCreatureAnim::sp_body_static_vector* nSPCreatureAnim::sp_body_static_vector::CtorCopy(sp_body_static_vector* pSrc)
{
    sp_body_static_vector* pRangeSource = static_cast<sp_body_static_vector* volatile&>(pSrc);
    int32_t count = ((int32_t)pRangeSource->mpEnd - (int32_t)pRangeSource->mpBegin) / 0x468;
    creature_body_static_data_s009b_fc20* pNew = (count != 0)
        ? (creature_body_static_data_s009b_fc20*)EastlAllocDebug(
              count * 0x468, EASTL_ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, EASTL_ALLOC_LINE)
        : 0;
    int32_t bytes = count * 0x468;
    creature_body_static_data_s009b_fc20* pCapacity = (creature_body_static_data_s009b_fc20*)((int32_t)pNew + bytes);
    mpBegin = pNew;
    mpEnd = pNew;
    mpEndCapacity = pCapacity;
    creature_body_static_data_s009b_fc20* pLast = pRangeSource->mpEnd;
    creature_body_static_data_s009b_fc20* pFirst = pRangeSource->mpBegin;
    FUN_009be710(&pSrc, pFirst, pLast, pNew, static_cast<sp_body_static_vector* volatile&>(pSrc));
    mpEnd = reinterpret_cast<creature_body_static_data_s009b_fc20*>(pSrc);
    return this;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_009c0f60 {
    __forceinline void f_s009c0f60() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
                operator delete[]((void *)t1056);
            }
        }
    }
};
// @ 0x009c0f60
void Vec30::Insert(u8_s009c_0f60* pos, u8_s009c_0f60* value)
{
    int t1061, t1037;
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1003) {
                pa8 = (int)(pa8 + 48);
            }
        }
        if (t1003 != 0) {
            ((nSPCreatureAnim::Transform30*)t1003)->operator=(*(nSPCreatureAnim::Transform30 const*)(((int)(t1003 + (-48)))));
        }
        int t1012 = *(int*)((char*)t1002 + 4);
        CopyTransform30Backward((nSPCreatureAnim::Transform30_s009b_3e40 *)pos, (nSPCreatureAnim::Transform30_s009b_3e40 *)(t1012 + (-48)), (nSPCreatureAnim::Transform30_s009b_3e40 *)t1012);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(float*)((char*)pos + 8) = (float)(*(float*)((char*)pa8 + 8));
        *(float*)((char*)pos + 12) = (float)(*(float*)((char*)pa8 + 12));
        *(float*)((char*)pos + 16) = (float)(*(float*)((char*)pa8 + 16));
        *(float*)((char*)pos + 20) = (float)(*(float*)((char*)pa8 + 20));
        *(float*)((char*)pos + 24) = (float)(*(float*)((char*)pa8 + 24));
        *(float*)((char*)pos + 28) = (float)(*(float*)((char*)pa8 + 28));
        *(float*)((char*)pos + 32) = (float)(*(float*)((char*)pa8 + 32));
        *(float*)((char*)pos + 36) = (float)(*(float*)((char*)pa8 + 36));
        *(float*)((char*)pos + 40) = (float)(*(float*)((char*)pa8 + 40));
        *(float*)((char*)pos + 44) = (float)(*(float*)((char*)pa8 + 44));
        *(int*)((char*)t1002 + 4) += 48;
        return;
    }
    int t1030 = (t1003 - *(int*)t1002) / 48;
    if (t1030 != 0) {
        t1061 = t1030 + t1030;
    } else {
        t1061 = 1;
    }
    if (t1061 != 0) {
        int t1032 = t1061 + (t1061 * 2);
        int t1034 = (int)operator new[]((unsigned int)(t1032 * 16), (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
        t1037 = t1034;
    } else {
        t1037 = 0;
    }
    int t1038 = *(int*)t1002;
    int t1041 = (int)CopyTransform30Guarded((nSPCreatureAnim::Transform30_s009b_3e40 *)t1038, (nSPCreatureAnim::Transform30_s009b_3e40 *)pos, (nSPCreatureAnim::Transform30_s009b_3e40 *)t1037);
    if (t1041 != 0) {
        ((nSPCreatureAnim::Transform30*)t1041)->operator=(*(nSPCreatureAnim::Transform30 const*)value);
    }
    int t1050 = *(int*)((char*)t1002 + 4);
    int t1055 = (int)CopyTransform30Guarded((nSPCreatureAnim::Transform30_s009b_3e40 *)pos, (nSPCreatureAnim::Transform30_s009b_3e40 *)t1050, (nSPCreatureAnim::Transform30_s009b_3e40 *)(t1041 + 48));
    ((il2c_m1_009c0f60*)t1002)->f_s009c0f60();
    *(int*)t1002 = t1037;
    *(int*)((char*)t1002 + 4) = t1055;
    *(int*)((char*)t1002 + 8) = (((t1061 + (t1061 * 2)) * 16) + t1037);
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_009b3ab0_s009c10c0 { void FUN_009b3ab0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_009c10c0 {
    __forceinline void f_s009c10c0() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            if ((int)*(int*)((char*)(t1063) - 4) != (int)0) {
                operator delete[]((void *)t1063);
            }
        }
    }
};
// @ 0x009c10c0
void Vec3c::Insert(u8_s009c_0f60* pos, u8_s009c_0f60* value)
{
    int t1068, t1044;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)value + 60;
            }
        }
        if (t1004 != 0) {
            ((nSPCreatureAnim::CopyBlock*)((C_009b3ab0_s009c10c0*)t1004))->operator=(*(nSPCreatureAnim::CopyBlock const*)(t1004 + (-60)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        CopyWigglesBackward((nSPCreatureAnim::creature_body_wiggle_static_data *)pos, (nSPCreatureAnim::creature_body_wiggle_static_data *)(t1013 + (-60)), (nSPCreatureAnim::creature_body_wiggle_static_data *)t1013);
        ((nSPCreatureAnim::CopyBlock*)((C_009b3ab0_s009c10c0*)pos))->operator=(*(nSPCreatureAnim::CopyBlock const*)t1008);
        char* op1 = (char*)t1003 + 4;
        *(int*)op1 += 60;
        return;
    }
    int t1034 = (t1004 - *(int*)t1003) / 60;
    if (t1034 != 0) {
        t1068 = t1034 + t1034;
    } else {
        t1068 = 1;
    }
    if (t1068 != 0) {
        int t1038 = (t1068 * 16) - t1068;
        int t1039 = t1038 + t1038;
        int t1040 = t1039 + t1039;
        t1044 = (int)operator new[]((unsigned int)t1040, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1044 = 0;
    }
    int t1045 = *(int*)t1003;
    int t1048 = (int)CopyWigglesGuarded((nSPCreatureAnim::creature_body_wiggle_static_data *)t1045, (nSPCreatureAnim::creature_body_wiggle_static_data *)pos, (nSPCreatureAnim::creature_body_wiggle_static_data *)t1044);
    if (t1048 != 0) {
        ((nSPCreatureAnim::CopyBlock*)((C_009b3ab0_s009c10c0*)t1048))->operator=(*(nSPCreatureAnim::CopyBlock const*)value);
    }
    int t1062 = (int)CopyWigglesGuarded((nSPCreatureAnim::creature_body_wiggle_static_data *)pos, (nSPCreatureAnim::creature_body_wiggle_static_data *)(((int)(*(int*)((char*)t1003 + 4)))), (nSPCreatureAnim::creature_body_wiggle_static_data *)(t1048 + 60));
    ((il2c_m1_009c10c0*)t1003)->f_s009c10c0();
    *(int*)t1003 = t1044;
    *(int*)((char*)t1003 + 4) = t1062;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1044 + (((t1068 * 16) - t1068) * 4))));
}

// @ 0x009c11e0
void Vec30::InsertFill(u8_s009c_0f60* pos, unsigned n, const void* value)
{
    if ((unsigned)((cap - end) / 0x30) < n) {
        unsigned have = (unsigned)((end - begin) / 0x30);
        unsigned need = have + n;
        unsigned want = grow_count(have);
        if (need < want) need = want;
        u8_s009c_0f60* mem = (u8_s009c_0f60*)EASTL_NEW(need * 0x30);
        u8_s009c_0f60* p = mem + (pos - begin);
        CopyXform12Guarded((nSPCreatureAnim::xform12*)begin, (nSPCreatureAnim::xform12*)pos, (nSPCreatureAnim::xform12*)mem);
        FillXform12((nSPCreatureAnim::xform12*)p, n, (const nSPCreatureAnim::xform12*)value);
        u8_s009c_0f60* newEnd = p + n * 0x30 + (end - pos);
        CopyXform12Guarded((nSPCreatureAnim::xform12*)pos, (nSPCreatureAnim::xform12*)end, (nSPCreatureAnim::xform12*)(p + n * 0x30));
        EASTL_FREE(begin);
        begin = mem;
        end = newEnd;
        cap = mem + need * 0x30;
        return;
    }
    if (n == 0) return;

    FUN_009b41e0(value);                       // copy the value into a local slot
    u8_s009c_0f60 tmp[0x30];
    memcpy(tmp, value, 0x30);
    u8_s009c_0f60* e = end;
    unsigned tail = (unsigned)((e - pos) / 0x30);

    if (tail < n) {
        // not enough room after pos: fill the gap, then shift the tail
        FillXform12((nSPCreatureAnim::xform12*)e, n - tail, (const nSPCreatureAnim::xform12*)tmp);
        end = e + (n - tail) * 0x30;
        CopyBoneXformsBackward((nSPCreatureAnim::bone_xform_s009b_3e40*)pos, (nSPCreatureAnim::bone_xform_s009b_3e40*)e, (nSPCreatureAnim::bone_xform_s009b_3e40*)end);
        end += tail * 0x30;
        FillBoneXforms((nSPCreatureAnim::bone_xform_s009b_3e40*)pos, (nSPCreatureAnim::bone_xform_s009b_3e40*)(pos + n * 0x30), (const nSPCreatureAnim::bone_xform_s009b_3e40*)tmp);
    } else {
        // enough room: move the last n elements out, then shift in the fill
        u8_s009c_0f60* at = e - n * 0x30;
        CopyBoneXformsBackward((nSPCreatureAnim::bone_xform_s009b_3e40*)at, (nSPCreatureAnim::bone_xform_s009b_3e40*)e, (nSPCreatureAnim::bone_xform_s009b_3e40*)e);
        end = e + n * 0x30;
        FillBoneXforms((nSPCreatureAnim::bone_xform_s009b_3e40*)pos, (nSPCreatureAnim::bone_xform_s009b_3e40*)(at + n * 0x30), (const nSPCreatureAnim::bone_xform_s009b_3e40*)tmp);
    }
}

// @ 0x009c13a0
void Vec44::InsertFill(u8_s009c_0f60* pos, unsigned n, const void* value)
{
    if ((unsigned)((cap - end) / 0x2c) < n) {
        unsigned have = (unsigned)((end - begin) / 0x2c);
        unsigned need = have + n;
        unsigned want = grow_count(have);
        if (need < want) need = want;
        u8_s009c_0f60* mem = (u8_s009c_0f60*)EASTL_NEW(need * 0x2c);
        u8_s009c_0f60* p = (u8_s009c_0f60*)CopyWiggleInstancesGuarded((nSPCreatureAnim::creature_body_wiggle_instance_data*)begin, (nSPCreatureAnim::creature_body_wiggle_instance_data*)pos, (nSPCreatureAnim::creature_body_wiggle_instance_data*)mem);
        FUN_009bef30((WiggleInstance*)p, n, (const WiggleInstance*)value);
        u8_s009c_0f60* newEnd = (u8_s009c_0f60*)CopyWiggleInstancesGuarded((nSPCreatureAnim::creature_body_wiggle_instance_data*)pos, (nSPCreatureAnim::creature_body_wiggle_instance_data*)end, (nSPCreatureAnim::creature_body_wiggle_instance_data*)(p + n * 0x2c));
        EASTL_FREE(begin);
        begin = mem;
        end = newEnd;
        cap = mem + need * 0x2c;
        return;
    }
    if (n == 0) return;

    FUN_009b4230(value);
    u8_s009c_0f60 tmp[0x2c];
    memcpy(tmp, value, 0x2c);
    u8_s009c_0f60* e = end;
    unsigned tail = (unsigned)((e - pos) / 0x2c);

    if (tail < n) {
        FUN_009bef30((WiggleInstance*)e, n - tail, (const WiggleInstance*)tmp);
        end = e + (n - tail) * 0x2c;
        CopyWiggleInstancesBackward((nSPCreatureAnim::creature_body_wiggle_instance_data*)pos, (nSPCreatureAnim::creature_body_wiggle_instance_data*)e, (nSPCreatureAnim::creature_body_wiggle_instance_data*)end);
        end += tail * 0x2c;
        FUN_009beec0((WiggleInstance*)pos, (WiggleInstance*)(pos + n * 0x2c), (const WiggleInstance*)tmp);
    } else {
        u8_s009c_0f60* at = e - n * 0x2c;
        CopyWiggleInstancesBackward((nSPCreatureAnim::creature_body_wiggle_instance_data*)at, (nSPCreatureAnim::creature_body_wiggle_instance_data*)e, (nSPCreatureAnim::creature_body_wiggle_instance_data*)e);
        end = e + n * 0x2c;
        FUN_009beec0((WiggleInstance*)pos, (WiggleInstance*)(at + n * 0x2c), (const WiggleInstance*)tmp);
    }
}

struct InsertedNode_s009c1560 { int m0; InsertedNode_s009c1560(int a0) : m0(a0) {} };
struct ValueSlot_s009c1560 {
    __forceinline void f(int a12) {
        if ((int)this != 0) {
            *(int*)this = *(int*)a12;
        }
    }
};
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pParent, void* pAnchor, int side);   // 0x009216a0
// @ 0x009c1560
InsertedNode_s009c1560 HTable::DoInsertValue(void* key, u32_s009c_0f60* value, char reuse)
{
    int pa8;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int a8 = (int)key;
    int a12 = (int)value;
    pa8 = a8;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(reuse) == (unsigned char)0) {
            if ((int)(pa8) != ((int)(t1006 + (int)4))) {
                if ((unsigned int)(((int)(*(int*)((char*)((int)(a12)))))) >= (unsigned int)*(int*)((char*)((int)(pa8)) + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)(*(int*)((char*)(t1006) + 24));
    if (t1011 != (int)0) {
        t1012 = (int)(*(int*)((char*)(t1011)));
        *(int*)((char*)(t1006) + 24) = (int)(t1012);
    } else {
        t1013 = (int)(*(int*)((char*)(t1006) + 40));
        t1014 = (int)EASTL_NEW(t1013);
        t1011 = (int)(t1014);
    }
    ((ValueSlot_s009c1560*)((int)(t1011 + (int)16)))->f(a12);
    ((void (__cdecl*)(int, int, int, int))&RBTreeInsert_009216a0)(t1011, pa8, t1006 + 4, t1010);
    *(int*)((char*)(t1006) + 20) += (int)1;
    return InsertedNode_s009c1560(t1011);
}

// The parts of eastl::fixed_hash_map that the constructor below uses. The names follow EASTL; hash and predicate are
// the (empty) function objects, which arrive as two unused stack words.
struct PoolRehashPolicy { int GetBucketCount(int elementCount); };
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int n); }
struct FixedPool_009c1630 {
    void* mpHead;                                           // +0x00
    void* mpNext;                                           // +0x04
    void* mpPoolBegin;                                      // +0x08
    void* mpCapacity;                                       // +0x0c
    u32_s009c_0f60 mnNodeSize;                              // +0x10
    void* mpBucketBuffer;                                   // +0x14
    __forceinline void init(void* memory, u32_s009c_0f60 memorySize, u32_s009c_0f60 nodeSize, u32_s009c_0f60 alignment, u32_s009c_0f60 alignmentOffset) { ((FixedPool*)this)->init((unsigned char*)memory, memorySize, nodeSize, alignment, alignmentOffset); } // 0x00921260
};
struct RehashPolicy_009c1630 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    u32_s009c_0f60 mnNextResize;
    __forceinline u32_s009c_0f60 GetBucketCount(u32_s009c_0f60 elementCount) const { return ((PoolRehashPolicy*)this)->GetBucketCount((int)elementCount); } // 0x009213c0
};
struct FixedHashMap_009c1630 {
    void* mAllocator;                                       // +0x00
    void** mpBucketArray;                                   // +0x04
    u32_s009c_0f60 mnBucketCount;                           // +0x08
    u32_s009c_0f60 mnElementCount;                          // +0x0c
    RehashPolicy_009c1630 mRehashPolicy;                    // +0x10
    FixedPool_009c1630 mPool;                               // +0x1c
    void* mBucketBuffer[0x12];                              // +0x34
    char mNodeBuffer[0xc0];                                 // +0x7c

    FixedHashMap_009c1630(u32_s009c_0f60 hash, u32_s009c_0f60 predicate);
    void Construct(u32_s009c_0f60 bucketCount, u32_s009c_0f60 hash, const u32_s009c_0f60& rangeHash, const u32_s009c_0f60& hashBase,
                   u32_s009c_0f60 predicate, const u32_s009c_0f60& extractKey, const FixedPool_009c1630& pool); // 0x009c09c0
    void Rehash(u32_s009c_0f60 bucketCount);                // 0x00a22220
    void SetRehashPolicy(const RehashPolicy_009c1630& policy) {
        mRehashPolicy = policy;
        const u32_s009c_0f60 bucketCount = policy.GetBucketCount(mnElementCount);
        if (bucketCount > mnBucketCount)
            Rehash(bucketCount);
    }
};

// @ 0x009c1630
FixedHashMap_009c1630::FixedHashMap_009c1630(u32_s009c_0f60 hash, u32_s009c_0f60 predicate)
{
    union {
        FixedPool_009c1630 pool;
        RehashPolicy_009c1630 policy;
    } temp;
    char* const nodes = mNodeBuffer;
    temp.pool.mpHead = 0;
    temp.pool.init(nodes, sizeof(mNodeBuffer), 0xc, 4, 0);
    temp.pool.mpPoolBegin = nodes;
    temp.pool.mpCapacity = nodes + sizeof(mNodeBuffer);
    temp.pool.mnNodeSize = 0xc;
    temp.pool.mpBucketBuffer = mBucketBuffer;
    const u32_s009c_0f60 bucketCount = FixedHash::GetPrevBucketCount(0x11);
    Construct(bucketCount, hash, predicate, (&hash)[1], predicate, predicate, temp.pool);

    temp.policy.mfMaxLoadFactor = 10000.0f;
    temp.policy.mfGrowthFactor = 2.0f;
    temp.policy.mnNextResize = 0;
    SetRehashPolicy(temp.policy);
}

// @ 0x009c1790
void Vec10c::InsertFill(u8_s009c_0f60* pos, unsigned n, const void* value)
{
    if ((unsigned)((cap - end) / 0x10c) < n) {
        unsigned have = (unsigned)((end - begin) / 0x10c);
        unsigned need = have + n;
        unsigned want = grow_count(have);
        if (need < want) need = want;
        u8_s009c_0f60* mem = (u8_s009c_0f60*)EASTL_NEW(need * 0x10c);
        u8_s009c_0f60* p = (u8_s009c_0f60*)FUN_009bf500(begin, pos, mem);
        FUN_009c0aa0(p, n, value);
        u8_s009c_0f60* newEnd = (u8_s009c_0f60*)FUN_009bf500(pos, end, p + n * 0x10c);
        EASTL_FREE(begin);
        begin = mem;
        end = newEnd;
        cap = mem + need * 0x10c;
        return;
    }
    if (n == 0) return;

    u8_s009c_0f60 tmp[0x10c];
    ((Copy108c*)tmp)->operator=(*(const Copy108c*)value);
    u8_s009c_0f60* e = end;
    unsigned tail = (unsigned)((e - pos) / 0x10c);

    if (tail <= n) {
        FUN_009c0aa0(e, n - tail, tmp);
        end = e + (n - tail) * 0x10c;
        I009bedb0 first = { (S009bedb0*)pos };
        I009bedb0 last = { (S009bedb0*)e };
        FUN_009bedb0((R009bedb0*)&n, first, last, (S009bedb0*)end);
        end += tail * 0x10c;
        FUN_009c0d40((S_009c0d40*)pos, (S_009c0d40*)e, (int)tmp);
    } else {
        u8_s009c_0f60* at = e - n * 0x10c;
        I009bedb0 first = { (S009bedb0*)at };
        I009bedb0 last = { (S009bedb0*)e };
        FUN_009bedb0((R009bedb0*)&n, first, last, (S009bedb0*)e);
        end += n * 0x10c;
        FUN_009bf600((S_009bf600*)pos, (S_009bf600*)at, (S_009bf600*)e);
        FUN_009c0d40((S_009c0d40*)pos, (S_009c0d40*)(pos + n * 0x10c), (int)tmp);
    }
}

// @ 0x009c1980
void Vec700::InsertFill(u8_s009c_0f60* pos, unsigned n, const void* value)
{
    if ((unsigned)((cap - end) / 700) < n) {
        unsigned have = (unsigned)((end - begin) / 700);
        unsigned need = have + n;
        unsigned want = grow_count(have);
        if (need < want) need = want;
        u8_s009c_0f60* mem = (u8_s009c_0f60*)EASTL_NEW(need * 700);
        u8_s009c_0f60* p = (u8_s009c_0f60*)eastl::uninitialized_copy_ptr((Body2bc*)begin, (Body2bc*)pos, (Body2bc*)mem);
        FUN_009c0ad0(p, n, value);
        u8_s009c_0f60* newEnd = (u8_s009c_0f60*)eastl::uninitialized_copy_ptr((Body2bc*)pos, (Body2bc*)end, (Body2bc*)(p + n * 700));
        EASTL_FREE(begin);
        begin = mem;
        end = newEnd;
        cap = mem + need * 700;
        return;
    }
    if (n == 0) return;

    u8_s009c_0f60 tmp[700];
    ::new ((void*)tmp) Body2bc(*(const Body2bc*)value);
    u8_s009c_0f60* e = end;
    unsigned tail = (unsigned)((e - pos) / 700);

    if (tail <= n) {
        FUN_009c0ad0(e, n - tail, tmp);
        end = e + (n - tail) * 700;
        I009bedf0 first = { (Body2bc*)pos };
        I009bedf0 last = { (Body2bc*)e };
        FUN_009bedf0((R009bedf0*)&n, first, last, (Body2bc*)end);
        end += tail * 700;
        FUN_009c0d70((S_009c0d70*)pos, (S_009c0d70*)e, (int)tmp);
    } else {
        u8_s009c_0f60* at = e - n * 700;
        I009bedf0 first = { (Body2bc*)at };
        I009bedf0 last = { (Body2bc*)e };
        FUN_009bedf0((R009bedf0*)&n, first, last, (Body2bc*)e);
        end += n * 700;
        FUN_009bf640((S_009bf640*)pos, (S_009bf640*)at, (S_009bf640*)e);
        FUN_009c0d70((S_009c0d70*)pos, (S_009c0d70*)(pos + n * 700), (int)tmp);
    }
}

// @ 0x009c1b70
void BoolVec::Insert(u8_s009c_0f60* pos, u8_s009c_0f60* first, u8_s009c_0f60* last)
{
    if (first == last) return;

    u8_s009c_0f60* e = end;
    long bytes = last - first;
    unsigned words = (unsigned)(bytes >> 2);

    if (words <= (unsigned)((cap - e) >> 2)) {
        u8_s009c_0f60* at = e;
        unsigned have = (unsigned)((e - pos) >> 2);
        if (have <= words) {
            // build the new tail first, then insert the remainder in place
            u8_s009c_0f60* tail = first + have * 4;
            bool_insert_dispatch(at, tail, last - tail);
            end += (words - have) * 4;
            bool_insert_dispatch(end, pos, at - pos);
            end += have * 4;
            memmove(pos + (have - (unsigned)((tail - first) >> 2)) * 4,
                    first, tail - first);
            return;
        }
        u8_s009c_0f60* split = at - words * 4;
        bool_insert_dispatch(at, split, at - split);
        end += words * 4;
        memmove(split + words * 4, split, (size_t)(at - split));
        u8_s009c_0f60* head = split;
        bool_insert_dispatch(pos, first, bytes);
        (void)head;
        return;
    }

    unsigned have = (unsigned)((e - begin) >> 2);
    unsigned need = have + words;
    unsigned want = grow_count(have);
    if (need < want) need = want;

    u8_s009c_0f60* mem = (u8_s009c_0f60*)EASTL_NEW(need * 4);
    u8_s009c_0f60* head = pos;
    u8_s009c_0f60* p = (u8_s009c_0f60*)bool_insert_dispatch(mem, begin, head - begin);
    p += words * 4;
    p = (u8_s009c_0f60*)bool_insert_dispatch(p, first, bytes);
    p += (e - pos);
    bool_insert_dispatch(p, pos, e - pos);

    if (begin != 0 && begin != storage) EASTL_FREE(begin);
    end = p;
    begin = mem;
    cap = mem + need * 4;
}

struct C_009a0c50_s009c1d30 { void FUN_009a0c50(unsigned int, unsigned int); };
// @ 0x009c1d30
void CreatureStaticData::CollectFlagged()
{
    int v_l8[2];
    int t1003 = *(int*)((char*)this + 904);
    int t1004 = t1003 - *(int*)((char*)this + 900);
    t1003 = t1004 / 1128;
    if (t1003 != 0) {
        t1004 = 0;
        int t1016 = t1003;
        do {
            t1003 = *(int*)((char*)this + 900);
            int t1018 = t1003 + t1004;
            if ((unsigned char)(*(unsigned char*)((char*)t1018 + 336) & 8) != 0) {
                t1003 = (int)this + 972;
                int t1020 = t1018;
                t1018 = *(int*)((char*)t1003 + 4);
                (v_l8[0]) = t1020;
                *(unsigned char*)&v_l8[1] = 0;
                if ((unsigned int)t1018 < (unsigned int)*(int*)((char*)t1003 + 8)) {
                    int t1022 = t1018 + 8;
                    *(int*)((char*)t1003 + 4) = t1022;
                    if (t1018 != 0) {
                        t1022 = (v_l8[1]);
                        *(int*)t1018 = t1020;
                        *(int*)((char*)t1018 + 4) = t1022;
                    }
                } else {
                    t1020 = (int)&v_l8;
                    ((C_009a0c50_s009c1d30*)t1003)->FUN_009a0c50(t1018, t1020);
                }
            }
            t1004 = t1004 + 1128;
            t1016 = t1016 - 1;
        } while (t1016 != 0);
    }
}

template <typename T> struct ElementVector_009c1dc0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    static T* CopyElements(T* first, T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(T* first, T* last)
    {
        for (; first < last; ++first) {
        }
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int index) { return *(mpBegin + index); }
    __forceinline T* erase(T* first, T* last)
    {
        T* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct creature_body_static_view;
extern "C" creature_body_static_view* FUN_009b4310(creature_body_static_view* first, creature_body_static_view* last, creature_body_static_view* dest) throw(...);
template <typename T, typename R, R* (*COPY)(R*, R*, R*)> struct CopiedVector_009c1dc0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    __forceinline T* erase(T* first, T* last)
    {
        COPY((R*)last, (R*)mpEnd, (R*)first);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct BodyRecord_009c1dc0 {
    char mData[0x468];
};
struct TransformRecord_009c1dc0 {
    char mData[0x3c];
};
struct Colour_009c1dc0 {
    float r;
    float g;
    float b;
    Colour_009c1dc0(float red, float green, float blue) : r(red), g(green), b(blue) {}
};
static __forceinline void SetColour_009c1dc0(Rgb3& colour, float r, float g, float b)
{
    colour.x1 = r;
    colour.x2 = g;
    colour.x3 = b;
}
static __forceinline void SetGrey_009c1dc0(Rgb3& colour, const float& value)
{
    colour.x1 = value;
    colour.x2 = value;
    colour.x3 = value;
}
static __forceinline void ResetColours_009c1dc0(Rgb3* colours)
{
    for (int i = 0; i < 3; ++i)
        SetColour_009c1dc0(colours[i], 1.0f, 1.0f, 1.0f);
}
struct ColourPair_009c1dc0 {
    float r;
    float g;
    float b;
    __forceinline void operator=(float value)
    {
        r = value;
        g = value;
        b = value;
    }
};
// @ 0x009c1dc0
__declspec(noinline) void CreatureStaticData::Clear(int)
{
    name[0] = 0;
    filename[0] = 0;
    uid[0] = 0;
    uid[1] = 0;
    instance_id = 0;
    group_id = 0;
    type_id = 0;
    BranchPredicates = 1;

    // Bodies: run the range destructor, then rewind mpEnd by the whole-element
    // count.  The original spells this `mpEnd -= (mpEnd - mpBegin)` in element
    // units, so any partial trailing element (impossible for a well formed
    // vector) would survive the rewind.
    ((CopiedVector_009c1dc0<BodyRecord_009c1dc0, creature_body_static_view, FUN_009b4310>&)Bodies).clear();

    mMaxStraightLegLength_Scalable = -1;
    mGear = -1;
    num_bones_with_mesh_parts = -1;
    ResetColours_009c1dc0(skin_colors);


    // inv_bone_rest_xforms: same destroy + whole-element rewind
    ((CopiedVector_009c1dc0<TransformRecord_009c1dc0, nSPCreatureAnim::creature_body_wiggle_static_data, CopyWiggles>&)inv_bone_rest_xforms).clear();

    f3c8 = 0;

    // pending: the original copies the 8-byte records backwards over themselves
    // and then rewinds mpEnd onto mpBegin by the same (dead) element count
    ((ElementVector_009c1dc0<PendingRec>&)pending).clear();

    f374 = 0.0f;
    f350 = 0;
    f354 = 0;
    f3f0 = 0;
    f3f5 = 0;
    f380 = 0;
    f3e0 = 0;
    f3ec = 4.0f;
}

// @ 0x009c1f60
namespace nSPCreatureAnim {
creature_static_data_s009c_1f60::creature_static_data_s009c_1f60()
{
    Bodies.mpBegin = 0;
    Bodies.mpEnd = 0;
    Bodies.mpCapacity = 0;
    mUnk398.mpBegin = 0;
    mUnk398.mpEnd = 0;
    mUnk398.mpCapacity = 0;
    skin_colors[0].x = skin_colors[0].y = skin_colors[0].z = 0.0f;
    skin_colors[1].x = skin_colors[1].y = skin_colors[1].z = 0.0f;
    skin_colors[2].x = skin_colors[2].y = skin_colors[2].z = 0.0f;
    mWiggles.mpBegin = 0;
    mWiggles.mpEnd = 0;
    mWiggles.mpCapacity = 0;
    local_aabb_origin.x = local_aabb_origin.y = local_aabb_origin.z = 0.0f;
    mUnk3cc.mpBegin = 0;
    mUnk3cc.mpEnd = 0;
    mUnk3cc.mpCapacity = 0;
    local_aabb_extent.x = local_aabb_extent.y = local_aabb_extent.z = 0.0f;
    inv_bone_rest_xforms.mpBegin = 0;
    inv_bone_rest_xforms.mpEnd = 0;
    inv_bone_rest_xforms.mpCapacity = 0;
    _ReadWriteBarrier();
    RefCount = 0;
    Clear(1);
}
}  // namespace nSPCreatureAnim

// @ 0x009c2050
namespace nSPCreatureAnim {
creature_static_data_s009c_1f60::~creature_static_data_s009c_1f60()
{
    Clear(0);
    if (inv_bone_rest_xforms.mpBegin && ((int*)inv_bone_rest_xforms.mpBegin)[-1] != 0)
        operator delete[](inv_bone_rest_xforms.mpBegin);
    if (mUnk3cc.mpBegin && ((int*)mUnk3cc.mpBegin)[-1] != 0)
        operator delete[](mUnk3cc.mpBegin);
    if (mWiggles.mpBegin && ((int*)mWiggles.mpBegin)[-1] != 0)
        operator delete[](mWiggles.mpBegin);
    if (mUnk398.mpBegin && ((int*)mUnk398.mpBegin)[-1] != 0)
        operator delete[](mUnk398.mpBegin);
    if (Bodies.mpBegin && ((int*)Bodies.mpBegin)[-1] != 0)
        operator delete[](Bodies.mpBegin);
}
}  // namespace nSPCreatureAnim

// @ 0x009c20e0
namespace nSPCreatureAnim {
void creature_instance_data_s009c_1f60::BuildBodyList()
{
    body_entry_list& list = *building.func8Ch();
    const vec3p<unk_pair>& joints = static_data->mUnk3cc;
    unsigned count = (unsigned)(joints.mpEnd - joints.mpBegin);
    ((sp_goal_vector*)&list)->reserve((uint32_t)count);

    for (unsigned k = 0; k < count; ++k) {
        uint32 bidx = static_data->mUnk3cc.mpBegin[k].body->bidx;
        creature_body_instance_data_s009c_1f60& body = Bodies.mpBegin[bidx];
        body_entry entry(&static_data->mUnk3cc.mpBegin[k], &body);
        list.push_back(entry);

        body_entry& e = list[k];
        const creature_body_instance_data_s009c_1f60* b = e.instance.body;
        const creature_body_static_data_s009c_1f60* rest = b->static_data;
        const checkerlib::vector_3& rest_center = (const checkerlib::vector_3&)rest->rest_center;
        e.center = rest_center * requested_scale;
        if (!static_data->mIgnoreGait)
            e.center.z = rest->unk_140 * requested_scale;
        e.rotation = (const checkerlib::vector_4&)b->static_data->rest_orientation_q;

        if (body.static_data->cap_flags & 0x10) {
            int joint = ((TOwner*)&building)->AddElem(this, (const GaitVector3*)&e.center, (const GaitVector4*)&e.rotation);
            last_joint_index = joint + 1;
            char* table = *(char**)((SP::cTerrainSphere*)&building)->GetConfigPtr();
            *(uint32*)(table + joint * 0x108 + 0x58) = bidx;
        }
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009c2300
namespace nSPCreatureAnim {
bool creature_static_data_s009c_1f60::FilterAndAddWiggle(wiggle_static_data* w, bool keep, bool sym)
{
    int found = -1;
    unsigned i = 0;
    static const float kGaitTolerance = 0.01f;
    unsigned count = (unsigned)(mWiggles.mpEnd - mWiggles.mpBegin);
    wiggle_vec& wiggles = mWiggles;
    for (; i < count; ++i) {
        wiggle_static_data* o = &wiggles.mpBegin[i];
        if (w->cap_a == o->cap_a && w->cap_b == o->cap_b) {
            bool sameParent = Bodies.mpBegin[w->body].parent_bidx == Bodies.mpBegin[o->body].parent_bidx;
            float oVal = PickGait(o, g_gait_channel);
            float wVal = PickGait(w, g_gait_channel);
            if (keep && o->channel == w->channel && fabsf(oVal - wVal) < kGaitTolerance &&
                SameCaps((const creature_part_caps_holder*)&Bodies.mpBegin[o->body].cap_flags, (const creature_part_caps_holder*)&Bodies.mpBegin[w->body].cap_flags)) {
                w->flag = 1;
                o->flag = 1;
            }
            if ((!sym || !sameParent) && (!keep || w->flag == 0)) {
                if ((unsigned)o->channel < (unsigned)w->channel || wVal > oVal)
                    found = i;
                else
                    return false;
            }
        }
    }
    InitWiggleSpatialInfo((creature_anim*)this, (wiggle_data*)w);
    if (found != -1) {
        wiggles.mpBegin[found] = *w;
        return true;
    }
    if (wiggles.mpEnd < wiggles.mpCapacity) {
        wiggle_static_data* p = wiggles.mpEnd++;
        if (p)
            *p = *w;
        return true;
    }
    wiggles.DoInsert(wiggles.mpEnd, *w);
    return true;
}
}  // namespace nSPCreatureAnim

// @ 0x009c2520
namespace nSPCreatureAnim {
void bone_xform_vec::resize(unsigned n)
{
    unsigned s = (unsigned)(mpEnd - mpBegin);
    if (n > s) {
        bone_xform value;
        DoInsertValues(mpEnd, n - s, value);
    } else {
        bone_xform* first = mpBegin + n;
        bone_xform* last = mpEnd;
        ::CopyBoneXforms((nSPCreatureAnim::bone_xform_s009b_3e40*)last, (nSPCreatureAnim::bone_xform_s009b_3e40*)mpEnd, (nSPCreatureAnim::bone_xform_s009b_3e40*)first);
        mpEnd -= (last - first);
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009c25f0
namespace nSPCreatureAnim {
void wiggle_instance_vec::resize(unsigned n)
{
    unsigned s = (unsigned)(mpEnd - mpBegin);
    if (n > s) {
        wiggle_instance_data value;
        DoInsertValues(mpEnd, n - s, value);
    } else {
        wiggle_instance_data* first = mpBegin + n;
        wiggle_instance_data* last = mpEnd;
        ::CopyWiggleInstances((nSPCreatureAnim::creature_body_wiggle_instance_data*)last, (nSPCreatureAnim::creature_body_wiggle_instance_data*)mpEnd, (nSPCreatureAnim::creature_body_wiggle_instance_data*)first);
        mpEnd -= (last - first);
    }
}
}  // namespace nSPCreatureAnim

// @ 0x009c26a0
namespace nSPCreatureAnim {
__declspec(noinline) int creature_static_data_s009c_1f60::Release()
{
    int n = eastl::max(0, RefCount - 1);
    RefCount = n;
    if (n <= 0) {
        RefCount = 1;
        this->~creature_static_data_s009c_1f60();
        operator delete[](this);
        return 0;
    }
    return n;
}
}  // namespace nSPCreatureAnim

namespace nSPCreatureAnim {
// CreateWiggle with the parameter types this caller passes.
typedef bool (*create_wiggle_fn)(creature_static_data_s009c_1f60*, unsigned, wiggle_static_data*, bool, bool, bool, bool, bool, bool);
typedef bool (*create_wiggle_def)(creature_anim*, unsigned, wiggle_data*, int, int, int, int, int, int);
}

// @ 0x009c26f0
namespace nSPCreatureAnim {
void creature_static_data_s009c_1f60::InitWiggles()
{
    const bool keep = !mIsLegless;
    const bool legless = mIsLegless;
    mWiggles.clear();

    for (unsigned i = 0, body_count = (unsigned)(Bodies.mpEnd - Bodies.mpBegin); i < body_count; ++i) {
        wiggle_static_data w;
        if (((create_wiggle_fn)(create_wiggle_def)&CreateWiggle)(this, i, &w, false, true, true, legless, false, false))
            FilterAndAddWiggle(&w, keep, true);
    }

    FixedSetU32 parents;                 // parents of the dropped symmetric pairs
    FixedVecU32 dropped;                 // indices into mWiggles
    for (unsigned a = 0, count = (unsigned)(mWiggles.mpEnd - mWiggles.mpBegin); a < count; ++a) {
        const creature_body_static_data_s009c_1f60* bodies = Bodies.mpBegin;
        const wiggle_static_data& wa = mWiggles.mpBegin[a];
        const creature_body_static_data_s009c_1f60& body = Bodies.mpBegin[wa.body];
        const uint32 parent = Bodies.mpBegin[wa.body].parent_bidx;
        const float va = PickGait(&wa, g_gait_channel);
        for (unsigned b = 0; b < count; ++b) {
            if (a == b)
                continue;
            const wiggle_static_data& wb = mWiggles.mpBegin[b];
            if (parent != (uint32)bodies[wb.body].parent_bidx)
                continue;
            const float vb = PickGait(&wb, g_gait_channel);
            if (keep && wa.flag) {
                if (!body.HasCapOn(2)) {
                    parents.insert(parent, RbTrueType());
                    dropped.push_back(a);
                    break;
                }
            } else if (!wb.flag && ((unsigned)wa.channel < (unsigned)wb.channel || vb > va)) {
                dropped.push_back(a);
                break;
            }
        }
    }

    // Erase the dropped wiggles, highest index first.
    for (int i = (int)dropped.size() - 1; i >= 0; --i)
        mWiggles.erase(mWiggles.mpBegin + dropped.mpBegin[i]);

    if (g_wiggle_symmetry) {
        for (RBNodeU32* node = parents.begin(); node != parents.end(); node = RBTreeIncrementU32(node)) {
            wiggle_static_data w;
            const uint32 bidx = node->mKey;
            if (((create_wiggle_fn)(create_wiggle_def)&CreateWiggle)(this, bidx, &w, false, false, true, legless, false, false))
                FilterAndAddWiggle(&w, false, false);
        }
    }
}
}  // namespace nSPCreatureAnim

// Rotates v by the quaternion q.
namespace nSPCreatureAnim {
__forceinline checkerlib::vector_3 RotateVector(const checkerlib::vector_4& q, checkerlib::vector_3 v)
{
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float xx = -(q.x * q.x);
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -(q.y * q.y);
    const float yz = q.y * q.z;
    const float zz = -(q.z * q.z);
    const float x = 2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x;
    const float y = 2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y;
    const float z = 2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z;
    return checkerlib::vector_3(x, y, z);
}

// The rotation that applies b first, then a.
__forceinline checkerlib::vector_4 MultiplyRotations(const checkerlib::vector_4& a, const checkerlib::vector_4& b)
{
    const float x = a.GetW() * b.GetX() + a.GetX() * b.GetW() + a.GetY() * b.GetZ() - a.GetZ() * b.GetY();
    const float y = a.GetW() * b.GetY() + a.GetY() * b.GetW() + a.GetZ() * b.GetX() - a.GetX() * b.GetZ();
    const float z = a.GetW() * b.GetZ() + a.GetZ() * b.GetW() + a.GetX() * b.GetY() - a.GetY() * b.GetX();
    const float w = a.GetW() * b.GetW() - a.GetX() * b.GetX() - a.GetY() * b.GetY() - a.GetZ() * b.GetZ();
    return checkerlib::vector_4(x, y, z, w);
}

template <class T> __forceinline unsigned CountOf(const vec3p<T>& items) { return (unsigned)(items.mpEnd - items.mpBegin); }
template <class T> __forceinline T* BeginOf(const vec3p<T>& items) { return items.mpBegin; }
template <class T> __forceinline T& ElementAt(const vec3p<T>& items, unsigned i) { return *(BeginOf(items) + i); }
}

// @ 0x009c2c20
namespace nSPCreatureAnim {
void creature_instance_data_s009c_1f60::InitWiggles()
{
    typedef checkerlib::vector_3 Vec;
    typedef checkerlib::vector_4 Rotation;
    wiggle_instance_vec& instances = mWiggles;
    const wiggle_vec& statics = static_data->mWiggles;
    instances.resize(CountOf(statics));

    const unsigned count = CountOf(instances);
    for (unsigned i = 0; i < count; ++i) {
        wiggle_instance_data& e = ElementAt(instances, i);
        wiggle_static_data& sw = ElementAt(static_data->mWiggles, i);
        e.flag4 = 0;
        e.flag5 = 0;
        e.wiggle = &sw;
        const creature_body_instance_data_s009c_1f60& body = ElementAt(Bodies, sw.body);
        const Vec rest = requested_scale * (const Vec&)body.static_data->rest_center;
        (Vec&)e.zero = Vec(0.0f, 0.0f, 0.0f);
        // The wiggle starts at the body's rest placement; only its position is kept.
        const Rotation restRotation = (const Rotation&)body.static_data->rest_orientation_q;
        const Rotation placedRotation = MultiplyRotations((const Rotation&)orientation, restRotation);
        (Vec&)e.pos = (const Vec&)position + RotateVector((const Rotation&)orientation, rest);
        (Vec&)e.pos_copy = (Vec&)e.pos;
    }

    f_16a8 = 0.0f;
    inst_a.flag4 = 0;
    inst_a.flag5 = 1;
    inst_a.wiggle = &desc_a;
    CreateWiggle(static_data, 0, &desc_b, 1, 0, 0, 0, 0, 0);
    inst_b.wiggle = &desc_b;
    inst_b.flag4 = 0;
    inst_b.flag5 = 1;
    flag_168e = 1;
    f_1690 = 0.0f;
}
}  // namespace nSPCreatureAnim

// @ 0x009c2ef0
void IKVec::Resize(unsigned n)
{
    IkConstraint* e = end;
    IkConstraint* b = begin;
    unsigned have = (unsigned)(e - b);

    if (n > have) {
        IkConstraint t;
        t.v0.x1 = t.v0.x2 = t.v0.x3 = 0.0f;
        t.v1.x1 = t.v1.x2 = t.v1.x3 = 0.0f;
        t.v2.x1 = t.v2.x2 = t.v2.x3 = 0.0f;
        t.v3.x1 = t.v3.x2 = t.v3.x3 = 0.0f;
        t.v4.x1 = t.v4.x2 = t.v4.x3 = 0.0f;
        t.v5.x1 = t.v5.x2 = t.v5.x3 = 0.0f;
        t.v6.x1 = t.v6.x2 = t.v6.x3 = 0.0f;
        t.v7.x1 = t.v7.x2 = t.v7.x3 = 0.0f;
        t.v8.x1 = t.v8.x2 = t.v8.x3 = 0.0f;
        InsertFill(e, n - have, &t);
    } else {
        IkConstraint* newEnd = b + n;
        FUN_009bf540((Copy108*)e, (Copy108*)e, (Copy108*)newEnd);
        end -= e - newEnd;
    }
}

// @ 0x009c3040
void WiggleVec::Resize(unsigned n)
{
    BodyAnimC_s009c_2ef0* e = end;
    BodyAnimC_s009c_2ef0* b = begin;
    unsigned have = (unsigned)(e - b);

    if (n > have) {
        BodyAnimC_s009c_2ef0 t;
        BodyAnimC_s009c_2ef0* src = t.Ctor();
        InsertFill(end, n - (unsigned)(end - begin), src);
    } else {
        BodyAnimC_s009c_2ef0* newEnd = b + n;
        FUN_009bf5c0((S_009bf5c0*)e, (S_009bf5c0*)e, (S_009bf5c0*)newEnd);
        end -= e - newEnd;
    }
}

// @ 0x009c3150
int FUN_009c3150(AnimOwner* a, WordVec* v, u32_s009c_2ef0** base, unsigned idx)
{
    int z = 0;
    if (z) FUN_009c3150((AnimOwner*)&a, v, base, idx);
    BodyNode* node = &a->bodies[idx];

    unsigned prev = node->prevCount;
    node->prevCount = (unsigned)(v->end - v->begin);
    unsigned n = node->count;
    node->total = (int)n;
    if (n > 0) {
        u32_s009c_2ef0* first = *base + prev;
        v->Insert(v->end, first, first + n, a);

        for (unsigned i = 0; i < node->count; i++) {
            u32_s009c_2ef0* ptr = *base + prev + i;
            node->total += FUN_009c3150(a, v, base, *ptr);
        }
    }
    return node->total;
}

// @ 0x009c3210
FixedVec* FixedVec::Init(void* a, void* b)
{
    u8_s009c_2ef0* s = storage;
    buf = s;
    end = s;
    begin = s;
    cap = s + 0x3fc;
    Setup(a, b);
    return this;
}

// @ 0x009c3240
__declspec(noinline) void PhaseGroupVec::DestroyValues(PhaseGroup* p, PhaseGroup* e)
{
    for (; p < e; ++p) {
        void* b = p->block;
        if (b != 0 && *(int*)((char*)b - 4) != 0)
            operator delete(b);

        char* qe = (char*)p->subEnd;
        for (char* q = (char*)p->subBegin; q < qe; q += 0x38) {
            void* sub = *(void**)(q + 4);
            if (sub != 0 && *(int*)((char*)sub - 4) != 0)
                operator delete(sub);
        }

        void* r = p->subBegin;
        if (r != 0 && *(int*)((char*)r - 4) != 0)
            operator delete(r);
    }
}

// @ 0x009c32c0
namespace nSPCreatureAnim {
bool ComputeHierarchy(creature_static_data_s009c_32c0* c, uint32_s009c_32c0 target)
{
    if (c->Bodies.mpBegin == c->Bodies.mpEnd)
        return false;
    if (target >= c->Bodies.size())
        return false;
    if (!(c->Bodies[target].owned_cap_flags & kCapSpine))
        return false;
    if (c->Bodies[target].parent_bidx != -1)
        return false;

    // Trailing bodies without a bone don't count as bones.
    c->num_bones = c->Bodies.size();
    while (c->num_bones != 0 && c->Bodies[c->num_bones - 1].bone_idx == (uint32_s009c_32c0)-1)
        c->num_bones--;

    // Spines carrying the most feet (counted at the nearest spine ancestor of each foot).
    index_vector bestSpines;
    uint32_s009c_32c0 zero = 0;
    index_vector footCounts(c->Bodies.size(), zero);
    int rootCapBody = -1;
    {
        uint32_s009c_32c0 maxFeet = 0;
        unsigned n = c->Bodies.size();
        for (unsigned i = 0; i < n; ++i) {
            creature_body_static_data_s009c_32c0& b = c->Bodies[i];
            if (b.cap_flags & kCapRoot) {
                rootCapBody = i;
                break;
            }
            if (b.owned_cap_flags & kCapFoot) {
                uint32_s009c_32c0 spine = b.parent_bidx;
                while (spine != (uint32_s009c_32c0)-1 && !(c->Bodies[spine].owned_cap_flags & kCapSpine))
                    spine = c->Bodies[spine].parent_bidx;
                footCounts[spine]++;
                uint32_s009c_32c0 feet = footCounts[spine];
                if (feet > maxFeet) {
                    bestSpines.resize(0);
                    maxFeet = feet;
                    bestSpines.push_back(spine);
                } else if (feet == maxFeet) {
                    bestSpines.push_back(spine);
                }
            }
        }
    }

    // Inverse bone rest transforms, last spine index and symmetry links.
    c->spine_end_bidx = 0;
    c->spine_start_bidx = 0;
    c->inv_bone_rest_xforms.resize(c->num_bones);
    {
        unsigned n = c->Bodies.size();
        for (unsigned i = 0; i < n; ++i) {
            creature_body_static_data_s009c_32c0& b = c->Bodies[i];
            uint32_s009c_32c0 bone = b.bone_idx;
            if (bone < c->num_bones)
                ComputeInverseRestXform(b, c->inv_bone_rest_xforms.mpBegin[bone]);

            if (b.owned_cap_flags & kCapSpine)
                c->spine_end_bidx = eastl::max(c->spine_end_bidx, (uint32_s009c_32c0)i);

            if (b.symmetric_bidx == -2) {
                RwVector3 mirrored;
                mirrored.x = -b.rest_center.x;
                mirrored.y = b.rest_center.y;
                mirrored.z = b.rest_center.z;
                unsigned j;
                for (j = 0; j < n; ++j) {
                    if (i == j)
                        continue;
                    creature_body_static_data_s009c_32c0& o = c->Bodies[j];
                    double dx = (double)o.rest_center.x - mirrored.x;
                    double dy = (double)o.rest_center.y - mirrored.y;
                    double dz = (double)o.rest_center.z - mirrored.z;
                    if (!((dz * dz + dy * dy) + dx * dx < 1e-05))
                        continue;
                    unsigned k;
                    for (k = 0; k < 32; ++k) {
                        if (b.NameFOURCCs[k] == 0)
                            break;
                        if (b.NameFOURCCs[k] != o.NameFOURCCs[k])
                            break;
                    }
                    if (k < 32 && b.NameFOURCCs[k] != 0)
                        continue;   // caps differ
                    b.symmetric_bidx = j;
                    break;
                }
                if (j == n)
                    b.symmetric_bidx = -1;
            }
        }
    }

    // Choose the root.
    int root = -1;
    if (g_bRootAtClosestSpine) {
        float best = 3.402823466e+38f;
        int n = (int)c->Bodies.size();
        for (int i = 0; i < n; ++i) {
            creature_body_static_data_s009c_32c0& b = c->Bodies[i];
            if (b.owned_cap_flags & kCapSpine) {
                const RwVector3& p = b.rest_center;
                float d = (p.x * p.x + p.y * p.y) + p.z * p.z;
                if (d < best) {
                    best = d;
                    root = i;
                }
            }
        }
    }
    if (root == -1)
        root = rootCapBody;

    bool legless = bestSpines.empty();
    c->mIsLegless = legless;
    if (root == -1) {
        if (!legless) {
            // The highest spine among those carrying the most feet.
            float bestY = -3.402823466e+38f;
            unsigned count = bestSpines.size();
            for (unsigned k = 0; k < count; ++k) {
                uint32_s009c_32c0 idx = bestSpines[k];
                float y = c->Bodies[idx].rest_center.y;
                if (y > bestY) {
                    bestY = y;
                    root = idx;
                }
            }
        } else {
            root = 0;
            if (g_bRootAtMidSpine) {
                index_vector spines;
                unsigned n = c->Bodies.size();
                for (uint32_s009c_32c0 i = 0; i < n; ++i)
                    if (c->Bodies[i].owned_cap_flags & kCapSpine)
                        spines.push_back(i);
                unsigned numSpines = spines.size();
                if (numSpines > 2) {
                    // Child-spine counts; walk up half the spine count from a spine end.
                    index_vector childSpines;
                    childSpines.resize(n);
                    for (unsigned i = 0; i < n; ++i) {
                        creature_body_static_data_s009c_32c0& b = c->Bodies[i];
                        int p = b.parent_bidx;
                        if (p != -1 && (b.owned_cap_flags & kCapSpine))
                            childSpines[p]++;
                    }
                    for (unsigned k = 0; k < numSpines; ++k) {
                        uint32_s009c_32c0 idx = spines[k];
                        if (childSpines[idx] == 0) {
                            if (idx != (uint32_s009c_32c0)-1) {
                                for (unsigned steps = 0; steps < (numSpines >> 1); ++steps) {
                                    idx = c->Bodies[idx].parent_bidx;
                                    if (idx == (uint32_s009c_32c0)-1)
                                        break;
                                }
                                if (idx != (uint32_s009c_32c0)-1)
                                    root = idx;
                            }
                            break;
                        }
                    }
                }
            }
        }
    }

    creature_body_static_data_s009c_32c0& rb = c->Bodies[root];
    if (!(rb.owned_cap_flags & kCapSpine))
        return false;

    // Give the root a "root" cap and recompute its cap flags.
    for (unsigned k = 0; k < 32; ++k) {
        if (rb.NameFOURCCs[k] == kCapNameRoot) {
            rb.Values[k] = 1;
            break;
        }
        if (rb.NameFOURCCs[k] == 0) {
            rb.NameFOURCCs[k] = kCapNameRoot;
            rb.Values[k] = 1;
            break;
        }
    }
    rb.owned_cap_flags = 0;
    rb.cap_flags = 0;
    for (unsigned k = 0; k < 32; ++k) {
        uint32_s009c_32c0 capName = rb.NameFOURCCs[k];
        if (capName == 0)
            break;
        uint32_s009c_32c0 flag = CapFlagFromName(capName);
        rb.cap_flags |= flag;
        if (rb.Values[k])
            rb.owned_cap_flags |= flag;
    }

    // Re-root: reverse the parent chain from the new root, moving the joint vectors along.
    if ((uint32_s009c_32c0)root != target) {
        RwVector3 carriedLocal = rb.parent_local_joint_r;
        RwVector3 carriedParent = rb.local_joint_r;
        int prev = -1;
        for (int idx = root; idx != -1;) {
            creature_body_static_data_s009c_32c0& b = c->Bodies[idx];
            int next = b.parent_bidx;
            b.parent_bidx = prev;
            RwVector3 oldLocal = b.local_joint_r;
            RwVector3 oldParent = b.parent_local_joint_r;
            b.local_joint_r = carriedLocal;
            b.parent_local_joint_r = carriedParent;
            if (b.cap_flags & kCapSpine) {
                b.joint_r.x = b.local_joint_r.x - b.rest_joint_offset.x;
                b.joint_r.y = b.local_joint_r.y - b.rest_joint_offset.y;
                b.joint_r.z = b.local_joint_r.z - b.rest_joint_offset.z;
            } else {
                b.joint_r = b.local_joint_r;
            }
            b.joint_r_len = (float)sqrt(((double)b.joint_r.x * b.joint_r.x +
                                         (double)b.joint_r.y * b.joint_r.y) +
                                        (double)b.joint_r.z * b.joint_r.z);
            carriedLocal = oldParent;
            carriedParent = oldLocal;
            prev = idx;
            idx = next;
        }
        c->Bodies[target].num_children--;
        rb.num_children++;
        target = root;
    }
    rb.parent_local_joint_r.x = 0.0f;
    rb.parent_local_joint_r.y = 0.0f;
    rb.parent_local_joint_r.z = 0.0f;
    rb.local_joint_r.x = 0.0f;
    rb.local_joint_r.y = 0.0f;
    rb.local_joint_r.z = 0.0f;
    rb.joint_r.x = 0.0f;
    rb.joint_r.y = 0.0f;
    rb.joint_r.z = 0.0f;
    rb.joint_r_len = 0.0f;

    // Hierarchy order: order[0] = root; footCounts is reused as the child-slot table.
    index_vector order;
    order.resize(c->Bodies.size());
    order.resize(1);
    order[0] = target;
    index_vector& children = footCounts;
    children.resize(c->Bodies.size());

    {
        unsigned n = c->Bodies.size();
        int nextSlot = 1;
        for (unsigned i = 0; i < n; ++i) {
            creature_body_static_data_s009c_32c0& b = c->Bodies[i];
            b.first_child_bidx = nextSlot;
            nextSlot += b.num_children;
            b.num_children = 0;
        }
    }
    {
        unsigned n = c->Bodies.size();
        for (unsigned i = 0; i < n; ++i) {
            int p = c->Bodies[i].parent_bidx;
            if (p == -1)
                continue;
            creature_body_static_data_s009c_32c0& parent = c->Bodies[p];
            uint32_s009c_32c0 slot = parent.num_children + parent.first_child_bidx;
            children[slot] = i;
            uint32_s009c_32c0 numChildren = parent.num_children;
            if (numChildren && (c->Bodies[i].cap_flags & kCapSpine)) {
                // Keep a spine child first (for the root, second if a spine is already first).
                if (parent.parent_bidx == -1) {
                    uint32_s009c_32c0& first = children[parent.first_child_bidx];
                    if (!(c->Bodies[first].cap_flags & kCapSpine))
                        eastl::swap(children[slot], first);
                    else if (numChildren > 1)
                        eastl::swap((&first)[1], children[slot]);
                } else {
                    eastl::swap(children[slot], children[parent.first_child_bidx]);
                }
            }
            parent.num_children++;
        }
    }

    BuildHierarchyOrder(c, &order, &children, target);

    // Copy the bodies into hierarchy order, remapping indices and rebuilding relative rotations.
    body_vector_s009c_32c0 sorted(c->Bodies.size(), eastl::sp_vector_allocator_s009c_32c0());
    {
        unsigned n = c->Bodies.size();
        bool startRemapped = false;
        bool endRemapped = false;
        for (unsigned k = 0; k < n; ++k) {
            uint32_s009c_32c0 src = order[k];
            creature_body_static_data_s009c_32c0& old = c->Bodies[src];
            creature_body_static_data_s009c_32c0& nb = sorted[k];
            nb.CopyFrom(old);
            nb.bidx = k;
            old.parent_bidx = k;   // old index -> new index, used for the remaps below
            if (nb.parent_bidx != -1) {
                nb.parent_bidx = c->Bodies[nb.parent_bidx].parent_bidx;
                const Vector4& pq = sorted[nb.parent_bidx].rest_orientation_q;
                const Vector4& q = nb.rest_orientation_q;
                Vector4& r = nb.rest_parent_rel_orientation_q;
                r.x = ((q.x * pq.w - q.w * pq.x) + q.y * pq.z) - q.z * pq.y;
                r.y = ((q.y * pq.w - q.w * pq.y) - q.x * pq.z) + q.z * pq.x;
                r.z = ((q.x * pq.y - q.w * pq.z) - q.y * pq.x) + q.z * pq.w;
                r.w = ((q.y * pq.y + q.x * pq.x) + q.w * pq.w) + q.z * pq.z;
            }
            if (!startRemapped && c->spine_start_bidx == src) {
                c->spine_start_bidx = k;
                startRemapped = true;
            }
            if (!endRemapped && c->spine_end_bidx == src) {
                c->spine_end_bidx = k;
                endRemapped = true;
            }
        }
    }
    {
        unsigned n = c->Bodies.size();
        for (unsigned i = 0; i < n; ++i) {
            creature_body_static_data_s009c_32c0& nb = sorted[i];
            if ((uint32_s009c_32c0)nb.symmetric_bidx < n)
                nb.symmetric_bidx = c->Bodies[nb.symmetric_bidx].parent_bidx;
        }
    }
    c->Bodies.swap(sorted);

    if (!c->mIsLegless) {
        CA::FUN_009b5f90(c->spine_start_bidx, (CA::Creature*)c);
        CA::FUN_009b5f90(c->spine_end_bidx, (CA::Creature*)c);
    }

    // Parent / first-child pointers.
    {
        unsigned n = c->Bodies.size();
        for (unsigned i = 0; i < n; ++i) {
            creature_body_static_data_s009c_32c0& b = c->Bodies[i];
            b.parent = i ? &c->Bodies[b.parent_bidx] : 0;
            b.first_child = b.num_children ? &c->Bodies[b.first_child_bidx] : 0;
            b.in_leg_chain = false;
        }
    }
    // Workspace radius: parent's radius plus the padded distance to the parent.
    {
        unsigned n = c->Bodies.size();
        for (unsigned i = 0; i < n; ++i) {
            creature_body_static_data_s009c_32c0& b = c->Bodies[i];
            if (i == 0) {
                b.workspace_radius = 3.0f;
                continue;
            }
            float base = (b.parent_bidx == 0) ? 0.0f : b.parent->workspace_radius;
            const RwVector3& pc = b.parent->rest_center;
            double dx = (double)pc.x - b.rest_center.x;
            float dy = pc.y - b.rest_center.y;
            float dz = pc.z - b.rest_center.z;
            double len = sqrt(((double)dy * dy + (double)dz * dz) + dx * dx);
            b.workspace_radius =
                (float)(((g_WorkspaceRadiusPad + 1.0) * len) * g_WorkspaceRadiusScale + base);
        }
    }
    // Leg chains: a body with a foot below it (or a foot itself) marks its parent.
    for (int i = (int)c->Bodies.size() - 1; i >= 0; --i) {
        creature_body_static_data_s009c_32c0& b = c->Bodies[i];
        if (b.in_leg_chain || (b.cap_flags & kCapFoot)) {
            b.in_leg_chain = true;
            if (b.parent)
                b.parent->in_leg_chain = true;
        } else {
            b.in_leg_chain = false;
        }
    }

    ComputeBodyStatics(c);
    return true;
}
}  // namespace nSPCreatureAnim

namespace nSPCreatureAnim {
// The box around all body parts. Its two corners must be one object, as in retail's frame.
struct BodyBounds {
    checkerlib::vector_3 lo;
    checkerlib::vector_3 hi;
};
}
// @ 0x009c4a30
namespace nSPCreatureAnim {
bool FinalizeCreature(creature_static_data_s009c_4a30* c)
{
    if (ComputeHierarchy(c, 0)) {
        BodyBounds box;
        box.lo.x = box.lo.y = box.lo.z = 0.0f;
        box.hi.x = box.hi.y = box.hi.z = 0.0f;
        ::FUN_009b6b10((::Vector3*)&box.lo, (::Vector3*)&box.hi, (const cPartOwner*)c);
        checkerlib::vector_3& origin = *(checkerlib::vector_3*)((char*)c + 0x358);
        checkerlib::vector_3& extent = *(checkerlib::vector_3*)((char*)c + 0x364);
        origin = box.lo;
        // Retail keeps the x extent in box.hi.x and sums the squares in the order y, z, x.
        box.hi.x -= box.lo.x;
        const float extentY = box.hi.y - box.lo.y;
        const float extentZ = box.hi.z - box.lo.z;
        extent = checkerlib::vector_3(box.hi.x, extentY, extentZ);
        float lengthSq = extentY * extentY;
        lengthSq += extentZ * extentZ;
        lengthSq += box.hi.x * box.hi.x;
        *(float*)((char*)c + 0x370) = sqrtf(lengthSq);

        c->FUN_009c1d30();
        c->BuildOrderPairs();
        if (*(int*)((char*)c + 0x3c8) == 0) {
            c->MarkDeepBones();
            c->SortFlaggedRuns();
        }
        ((WiggleAnim*)c)->Walk();
        c->InitWiggles();
        *(float*)((char*)c + 0x374) = c->AverageSegment();
        CA::MarkPartRegions((CA::Creature*)c);
        unsigned n = (unsigned)((*(char**)((char*)c + 0x388) - *(char**)((char*)c + 0x384)) / 0x468);
        return n <= 0xff;
    }
    return false;
}
}  // namespace nSPCreatureAnim

// @ 0x009c4b90
namespace nSPCreatureAnim {
dynamics_walking_s009c_4a30::~dynamics_walking_s009c_4a30()
{
    if (vert && ((int*)vert)[-1] != 0)
        operator delete[](vert);
    if (feet && ((int*)feet)[-1] != 0)
        operator delete[](feet);
    phasegroup_vec& g = groups;
    ((::PhaseGroupVec*)&g)->DestroyValues((::PhaseGroup*)g.mpBegin, (::PhaseGroup*)g.mpEnd);
    if (g.mpBegin && ((int*)g.mpBegin)[-1] != 0)
        operator delete[](g.mpBegin);
}
}  // namespace nSPCreatureAnim

// @ 0x009c4bf0
namespace nSPCreatureAnim {
creature_instance_data_s009c_4a30::~creature_instance_data_s009c_4a30()
{
    char* b = (char*)this;
    instance_hashtable* ht = (instance_hashtable*)(b + 0x17a0);
    ht->DoFreeNodes(ht->mpBucketArray, (void*)ht->mnBucketCount);
    {
        void* e = ht->mpBucketArray;
        ht->mnElementCount = 0;
        if (ht->mnBucketCount > 1 && e != ht->mpFixedBuffer) {
            if (e < ht->mpPoolBegin || e >= ht->mpPoolEnd)
                operator delete[](e);
            else {
                *(void**)e = ht->mpFreeList;
                ht->mpFreeList = e;
            }
        }
    }
    if (*(void**)(b + 0x1694) && ((int*)*(void**)(b + 0x1694))[-1] != 0)
        operator delete[](*(void**)(b + 0x1694));
    ((dynamics_walking_s009c_4a30*)(b + 0x15b8))->~dynamics_walking_s009c_4a30();
    ((sub_2f8*)(b + 0x2f8))->ShutdownAnims();
    if (*(void**)(b + 0x2e4) && ((int*)*(void**)(b + 0x2e4))[-1] != 0)
        operator delete[](*(void**)(b + 0x2e4));
    if (*(void**)(b + 0x294))
        ((creature_instance_data*)*(void**)(b + 0x294))->Release();
    if (*(void**)(b + 0x24c) && ((int*)*(void**)(b + 0x24c))[-1] != 0)
        operator delete[](*(void**)(b + 0x24c));
    creature_static_data_s009c_4a30* sd = *(creature_static_data_s009c_4a30**)b;
    if (sd)
        sd->Release();
}
}  // namespace nSPCreatureAnim

// @ 0x009c4cc0
__declspec(noinline) long nSPCreatureAnim::creature_instance_data::Release()
{
    int n = RefCount - 1;
    int zero = 0;
    const int& r = (zero < n) ? n : zero;
    n = r;
    RefCount = n;
    if (n <= 0) {
        RefCount = 1;
        this->~creature_instance_data();
        operator delete[](this);
        return 0;
    }
    return n;
}

// @ 0x009c4d10
void nSPCreatureAnim::creature_instance_data::Deactivate()
{
    if (TargetCreature.mpObject != 0) {
        creature_instance_data* pTarget = TargetCreature.mpObject;
        TargetCreature.mpObject = 0;
        pTarget->Release();
    }
    ClearAllEffects();
    is_active = false;
}

// @ 0x009c4d40
void nSPCreatureAnim::creature_instance_data::Clear(bool flag)
{
    const creature_static_data* sd;

    if (flag) {
        sd = static_data.mpObject;
        mesh_data = 0;
        if (sd) { static_data.mpObject = 0; sd->Release(); }
        is_active = false;
    }

    sd = static_data.mpObject;
    mesh_data = 0;
    if (sd) { static_data.mpObject = 0; sd->Release(); }
    mpEventOwner = 0;
    root = 0;

    // Bodies.clear()
    {
        vec2bc* v = (vec2bc*)&Bodies.mpBegin;
        Elem2bc* be = v->mpBegin;
        Elem2bc* en = v->mpEnd;
        FUN_009bf5c0(en, en, be);
        v->mpEnd -= (en - be);
    }
    mUpdatePhase = (uint32)this >> 4;
    is_active = false;
    ClearAllEffects();

    struct V3L {
        float x, y, z;
        V3L(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
        V3L& operator=(const V3L& o) { x = o.x; y = o.y; z = o.z; return *this; }
    };
    struct Q4L {
        float x, y, z, w;
        Q4L(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
        Q4L& operator=(const Q4L& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    };

    *(V3L*)&previous_pos = *(V3L*)&requested_pos = *(V3L*)&previous_requested_pos = V3L(0.0f, 0.0f, 0.0f);
    *(Q4L*)&previous_rot = *(Q4L*)&requested_rot = *(Q4L*)&previous_requested_rot = Q4L(0.0f, 0.0f, 0.0f, 1.0f);
    speed_scale = 1.0f;
    requested_scale = 1.0f;
    *(V3L*)&velocity = *(V3L*)&previous_velocity = *(V3L*)&smoothed_velocity = *(V3L*)&previous_smoothed_velocity = *(V3L*)&acceleration = V3L(0.0f, 0.0f, 0.0f);
    delta_rot.x = 0.0f;
    delta_rot.y = 0.0f;
    delta_rot.z = 0.0f;
    delta_rot.w = 1.0f;
    local_velocity.x = 0.0f;
    local_velocity.y = 0.0f;
    local_velocity.z = 0.0f;
    local_acceleration.x = 0.0f;
    local_acceleration.y = 0.0f;
    local_acceleration.z = 0.0f;
    angular_speed = 0.0f;
    ground_velocity.x = 0.0f;
    ground_velocity.y = 0.0f;
    ground_velocity.z = 0.0f;
    _ReadWriteBarrier();
    anim_speed = 0.0f;
    anim_speed_weight = 0.0f;
    {
        float* m = (float*)&goal;
        m[0] = 0.0f;
        m[1] = 0.0f;
        m[2] = 0.0f;
        m[3] = 0.0f;
        m[4] = 0.0f;
        m[5] = 0.0f;
        m[6] = 0.0f;
        m[7] = 0.0f;
        m[8] = 0.0f;
        ((M3*)&goal)->FUN_0099ce40();
    }

    body_goal.pos.x = 0.0f;
    body_goal.pos.y = 0.0f;
    body_goal.pos.z = 0.0f;
    body_goal.pos_weight = 0.0f;
    body_goal.rot.x = 0.0f;
    body_goal.rot.y = 0.0f;
    body_goal.rot.z = 0.0f;
    body_goal.rot.w = 0.0f;
    body_goal.rot_weight = 0.0f;
    _ReadWriteBarrier();
    walk_goal.pos.x = 0.0f;
    walk_goal.pos.y = 0.0f;
    walk_goal.pos.z = 0.0f;
    walk_goal.pos_weight = 0.0f;
    walk_goal.rot.x = 0.0f;
    walk_goal.rot.y = 0.0f;
    walk_goal.rot.z = 0.0f;
    walk_goal.rot.w = 0.0f;
    walk_goal.rot_weight = 0.0f;
    walk_goal_delta.pos.x = 0.0f;
    walk_goal_delta.pos.y = 0.0f;
    walk_goal_delta.pos.z = 0.0f;
    walk_goal_delta.pos_weight = 0.0f;
    walk_goal_delta.rot.x = 0.0f;
    walk_goal_delta.rot.y = 0.0f;
    walk_goal_delta.rot.z = 0.0f;
    walk_goal_delta.rot.w = 0.0f;
    walk_goal_delta.rot_weight = 0.0f;

    TargetMode = TARGET_POSROT_LOCAL;
    *(V3L*)&TargetPos = V3L(0.0f, -10.0f, 2.0f);
    *(Q4L*)&TargetRot = Q4L(0.0f, 0.0f, 0.0f, 1.0f);

    _ReadWriteBarrier();
    if (TargetCreature.mpObject) {
        creature_instance_data* pTarget = TargetCreature.mpObject;
        TargetCreature.mpObject = 0;
        pTarget->Release();
    }

    DataEvents = 0;
    NumDataEvents = 0;
    MaxNumDataEvents = 0;
    DataEventsStrideBytes = 0xc;
    EventCondition4CC = 0;
    EventFilterBidx = 0xffffffffu;
    WalkingEnabled = true;  IsWalking = false;
    WalkInPlace = true;  mbWalkStateReset = false;
    (volatile float&)walk_angular_vel = 0.0f;
    walk_linear_vel.x = 0.0f;  walk_linear_vel.y = 0.0f;
    ((sub_2f8*)mGaitRecord)->FUN_009e3f70(6, 4);

    mNumFeet = 0;
    mPreviousOrientation.x = 0.0f;
    mPreviousOrientation.y = 0.0f;
    mPreviousOrientation.z = 0.0f;
    mPreviousOrientation.w = 1.0f;
    mHeightAdjustmentEnabled = true;  mGroundProjectionEnabled = true;
    mWigglesEnabled = true;  mWigglesLapseTime = 0.0f;
    _ReadWriteBarrier();

    // mWiggles.clear()
    {
        creature_body_wiggle_instance_data* be = mWiggles.mpBegin;
        creature_body_wiggle_instance_data* en = mWiggles.mpEnd;
        FUN_009b4a20(en, en, be);
        mWiggles.mpEnd -= (en - be);
    }
    mHitWiggle.enabled = false;  mRootWiggle.enabled = false;
    mJigglesEnabled = true;  mJigglesLapseTime = 0.0f;
    mJigglesSpringDeadZoneEnabled = false;  mMoveRoots = true;
    mSpeedState = 0;
    mBrainLevel = -1;
    mIsAdult = true;  mIsEpic = false;
    mCellSize = 0;  mCellType = 0;
    mCanPlayFootstep = true;
    ik_update_count = 0;
    ((ik_vec*)&ik_constraints)->resize(0);

    ik_spine_rest_rot.x = 0.0f;  ik_spine_rest_rot.y = 0.0f;
    ik_spine_rest_rot.z = 0.0f;  ik_spine_rest_rot.w = 1.0f;
    (volatile float&)ik_spine_rest_alpha = 1.0f;
    FUN_011e073e(mBodyGoalBitsDefault, 0xaa, 0x40);
    FUN_011e073e(mBodyGoalBits, 0, 0x40);
}

// Clears a body's goal weights, goals and flags.
static __forceinline void ClearBody_009c52a0(nSPCreatureAnim::creature_body_instance_data_s009b_d340* b)
{
    b->parent = 0;
    b->first_child = 0;
    b->reset_floats[0] = 0.0f;
    b->reset_floats[1] = 0.0f;
    b->reset_floats[2] = 0.0f;
    b->reset_floats[3] = 0.0f;
    b->reset_floats[4] = 0.0f;
    b->reset_floats[5] = 0.0f;
    b->reset_floats[6] = 0.0f;
    b->reset_floats[7] = 0.0f;
    b->reset_floats[8] = 0.0f;
    b->reset_floats[9] = 0.0f;
    b->reset_floats[10] = 0.0f;
    b->reset_floats[11] = 0.0f;
    b->reset_floats[12] = 0.0f;
    b->reset_floats[13] = 0.0f;
    b->reset_floats[14] = 0.0f;
    b->reset_floats[15] = 0.0f;
    b->reset_floats[16] = 0.0f;
    b->reset_floats[17] = 0.0f;
    b->field_0a0 = 0;
    b->field_048 = 0;
    b->field_04c = 0;
    b->field_050 = 0;
    b->field_054 = 0;
    b->field_055 = 0;
    b->known_ground_pos = false;
    b->floored = false;
    b->jiggle_counter = 0;
}

// @ 0x009c52a0
namespace nSPCreatureAnim {
bool InitCreatureInstance(creature_static_data_s009c_1f60* data, creature_instance_data* c, checkerlib::vector_3_s009b_d340 position,
                          checkerlib::vector_4_s009b_c580 orientation, creature_ground_sampler_data* sampler)
{
    typedef checkerlib::vector_3_s009b_d340 Vec;
    typedef checkerlib::vector_4_s009b_c580 Quat;
    typedef creature_body_instance_data_s009b_d340 Body;

    const vec3p<creature_body_static_data_s009c_1f60>& bodies = data->Bodies;
    const unsigned int count = (unsigned int)(bodies.mpEnd - bodies.mpBegin);
    if (count == 0)
        return false;

    c->Clear(false);
    (EA::AutoRefCount<creature_static_data_s009c_1f60>&)c->static_data = data;
    c->is_active = true;
    data->flag_34c = false;

    (Vec&)c->previous_pos = (Vec&)c->requested_pos = (Vec&)c->previous_requested_pos = position;
    (Quat&)c->previous_rot = (Quat&)c->requested_rot = (Quat&)c->previous_requested_rot = orientation;
    (Vec&)c->mPreviousPosition = position;
    (Quat&)c->mPreviousOrientation = orientation;
    c->speed_scale = 1.0f;
    c->requested_scale = 1.0f;

    ((WiggleVec*)&c->Bodies)->Resize(count);
    c->root = c->Bodies.mpBegin;
    (Vec&)c->mPositionVelocity = Vec(0.0f, 0.0f, 0.0f);
    c->mAngleVelocity = 0.0f;
    (Vec&)c->mPositionAcceleration = Vec(0.0f, 0.0f, 0.0f);
    c->mAngleAcceleration = 0.0f;
    ((GaitAnim*)c->mWalk)->A1d0();
    c->do_footstep_effects = true;

    for (unsigned int i = 0; i < count; ++i) {
        Body* const body = (Body*)&c->Bodies.mpBegin[i];
        _ReadWriteBarrier();   // the original computes the body pointer completely before it starts on the static one
        creature_body_static_data_s009c_1f60* const rest = &data->Bodies.mpBegin[i];
        ClearBody_009c52a0(body);
        body->static_data = (creature_body_static_data_s009b_d340*)rest;
        body->creature = c;
        body->parent = i != 0 ? (Body*)&c->Bodies.mpBegin[rest->parent_bidx] : 0;
        body->first_child = rest->num_children != 0 ? (Body*)&c->Bodies.mpBegin[rest->first_child_bidx] : 0;
        (Quat&)body->orientation = (Quat&)rest->rest_orientation_q;
        body->center = (Vec&)rest->rest_center * c->requested_scale;
        body->floored = false;
        body->blended_center = body->center;
        body->jiggle_counter = 0;
        (Quat&)body->jiggle_rel_orientation = Quat(0.0f, 0.0f, 0.0f, 1.0f);
        body->jiggle_angular_vel = Vec(0.0f, 0.0f, 0.0f);
    }

    ResetBodies(c);
    c->mGroundSamplerData = sampler;
    c->mbWalkStateReset = false;
    c->mNumFeet = 0;
    ((Anim_s009d_a640*)c->mWalk)->A270();

    if (((creature_static_data_s009c_1f60*)c->static_data.mpObject)->unk_3c8 != 0)
        ((CA::Creature*)c)->update_part_states();
    else
        ((creature_instance_data_s009c_1f60*)c)->BuildBodyList();

    if (c->mNumFeet > 0) {
        if (((creature_static_data_s009c_1f60*)c->static_data.mpObject)->unk_3c8 != 0)
            ((GaitAnim*)c->mWalk)->A4d0(gGaitGroupScale);
        else
            ((dynamics_walking*)c->mWalk)->InitPseudoGroups(gGaitGroupScale, c);
        ((Locomotion*)c->mWalk)->ComputeRatios();
        ((Anim_s009d_a640*)c->mWalk)->A640(c);
        ((dynamics_walking*)c->mWalk)->Classify();
    }
    c->InitWiggles();
    return true;
}
}  // namespace nSPCreatureAnim

// @ 0x009c56c0
creature_instance_data::creature_instance_data()
{
    // Retail initialises every multi-member group through a small inlined function rather than through
    // plain member assignments: the stores of a group are then scheduled as one unit.
    struct ZeroInit {
        static void Vec(Vector3& v) { v.z = 0.0f; v.y = 0.0f; v.x = 0.0f; }
        static void Quat(Quaternion& q) { q.z = 0.0f; q.y = 0.0f; q.x = 0.0f; q.w = 1.0f; }
        static void Triple(PtrTriple& p) { p.mpBegin = 0; p.mpEnd = 0; p.mpCapacity = 0; }
        static void Target(ContextTarget& c) { c.TypeAndFlags = 0; c.Query = 0; c.Reserved[0] = 0; c.Reserved[1] = 0; }
    };
    char tmp;
    char tmp2;   // retail passes two distinct expressions for one byte: &tmp2 + 1 lands on tmp
    static_data = 0;
    ZeroInit::Vec(this->requested_pos);
    ZeroInit::Vec(this->previous_pos);
    ZeroInit::Vec(this->previous_requested_pos);
    ZeroInit::Quat(this->requested_rot);
    ZeroInit::Quat(this->previous_rot);
    ZeroInit::Quat(this->previous_requested_rot);
    this->speed_scale = 1.0f;
    this->requested_scale = 1.0f;
    ZeroInit::Vec(this->velocity);
    ZeroInit::Vec(this->previous_velocity);
    ZeroInit::Vec(this->smoothed_velocity);
    ZeroInit::Vec(this->previous_smoothed_velocity);
    ZeroInit::Vec(this->local_velocity);
    ZeroInit::Vec(this->acceleration);
    ZeroInit::Vec(this->local_acceleration);
    ZeroInit::Quat(this->delta_rot);
    ZeroInit::Vec(this->ground_velocity);
    ZeroInit::Vec(this->ground_pos);
    ZeroInit::Vec(this->ground_normal);
    ZeroInit::Vec(this->ground_up);
    this->goal.pos.x = 0.0f;
    this->goal.pos.y = 0.0f;
    this->goal.pos.z = 0.0f;
    this->goal.pos_weight = 0.0f;
    this->goal.rot.x = 0.0f;
    this->goal.rot.y = 0.0f;
    this->goal.rot.z = 0.0f;
    this->goal.rot.w = 0.0f;
    this->goal.rot_weight = 0.0f;
    this->body_goal.pos.x = 0.0f;
    this->body_goal.pos.y = 0.0f;
    this->body_goal.pos.z = 0.0f;
    this->body_goal.pos_weight = 0.0f;
    this->body_goal.rot.x = 0.0f;
    this->body_goal.rot.y = 0.0f;
    this->body_goal.rot.z = 0.0f;
    this->body_goal.rot.w = 0.0f;
    this->body_goal.rot_weight = 0.0f;
    this->walk_goal.pos.x = 0.0f;
    this->walk_goal.pos.y = 0.0f;
    this->walk_goal.pos.z = 0.0f;
    this->walk_goal.pos_weight = 0.0f;
    this->walk_goal.rot.x = 0.0f;
    this->walk_goal.rot.y = 0.0f;
    this->walk_goal.rot.z = 0.0f;
    this->walk_goal.rot.w = 0.0f;
    this->walk_goal.rot_weight = 0.0f;
    this->walk_goal_delta.pos.x = 0.0f;
    this->walk_goal_delta.pos.y = 0.0f;
    this->walk_goal_delta.pos.z = 0.0f;
    this->walk_goal_delta.pos_weight = 0.0f;
    this->walk_goal_delta.rot.x = 0.0f;
    this->walk_goal_delta.rot.y = 0.0f;
    this->walk_goal_delta.rot.z = 0.0f;
    this->walk_goal_delta.rot.w = 0.0f;
    this->walk_goal_delta.rot_weight = 0.0f;
    ZeroInit::Quat(this->ik_spine_rest_rot);
    this->walk_linear_vel[1] = 0.0f;
    this->walk_linear_vel[0] = 0.0f;
    ZeroInit::Vec(this->TargetPos);
    ZeroInit::Triple(this->ik_constraints);
    ZeroInit::Quat(this->TargetRot);
    this->TargetCreature = 0;
    ZeroInit::Target(this->TargetContext);
    ZeroInit::Vec(this->mIDColor);
    ZeroInit::Triple(this->Bodies);
    mGaitRecord.Construct();
    ZeroInit::Vec(this->mWalkPositionVelocity);
    ZeroInit::Vec(this->mWalkPrevPositionVelocity);
    ZeroInit::Vec(this->mPreviousPosition);
    ZeroInit::Triple(this->mGroups);
    ZeroInit::Quat(this->mPreviousOrientation);
    ZeroInit::Triple(this->mFeet);
    ZeroInit::Vec(this->mPositionVelocity);
    ZeroInit::Triple(this->mVertebrae);
    ZeroInit::Vec(this->mPositionAcceleration);
    ZeroInit::Vec(this->mHitDirectionWorld);
    ZeroInit::Vec(this->mHitWiggleStatic.appendage_rest_pos_rel);
    ZeroInit::Quat(this->mHitWiggleStatic.appendage_rest_rot_rel);
    ZeroInit::Vec(this->mHitWiggle.world_vel);
    ZeroInit::Vec(this->mHitWiggle.world_pos);
    ZeroInit::Vec(this->mHitWiggle.world_pos_old);
    ZeroInit::Vec(this->mRootWiggleStatic.appendage_rest_pos_rel);
    ZeroInit::Quat(this->mRootWiggleStatic.appendage_rest_rot_rel);
    ZeroInit::Vec(this->mRootWiggle.world_vel);
    ZeroInit::Vec(this->mRootWiggle.world_pos);
    ZeroInit::Triple(this->mWiggles);
    ZeroInit::Vec(this->mRootWiggle.world_pos_old);
    Effects.Construct(&tmp, &tmp2 + 1);
    RefCount = 0;
    Clear(true);
}

// @ 0x009bf580
template Body2bc* eastl::uninitialized_copy_ptr<Body2bc>(Body2bc*, Body2bc*, Body2bc*);

// ---- eastl::map<pair<object pointer, id>, value>::operator[] for the (object, id)-keyed animation cache (0x009a4390)
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(const rbtree_node_base*); }   // 0x009215c0
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pParent, void* pAnchor, int side);   // 0x009216a0
struct S_009b3450 { int f(); };                                                      // 0x009b3450 AddRef (SmallFunctions.cpp)
namespace port_009a4390 {
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Object {                     // AddRef 0x009b3450, Release 0x009c26a0
    void AddRef() { ((::S_009b3450*)this)->f(); }
    void Release() { ((::nSPCreatureAnim::creature_static_data_s009c_1f60*)this)->Release(); }
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    operator Object*() const { return mpObject; }
};
struct MapKey {
    ObjectPtr mFirst;
    unsigned  mSecond;
};
struct Pair {
    MapKey first;
    int second;
    Pair(const MapKey& a, const int& b) : first(a), second(b) {}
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
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<MapKey, int>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const MapKey& a, const MapKey& b) { return a.mFirst < b.mFirst || (!(b.mFirst < a.mFirst) && a.mSecond < b.mSecond); }
    static const MapKey& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const MapKey& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x009a3da0
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    int& operator[](const MapKey& key);
};
__declspec(noinline) Iterator Map::lower_bound(const MapKey& key)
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
    ValueNode* const pNodeNew = (ValueNode*)::operator new[](sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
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
        pLowerBound = (Node*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = (Node*)RBTreeIncrement((RBNode*)position.mpNode);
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

// @ 0x009a4390
int& Map::operator[](const MapKey& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, int()));
    return it->second;
}
}  // namespace port_009a4390
