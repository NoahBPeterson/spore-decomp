// src/game/SPCreatureAnim/_at_009b0000.cpp -- migrated from slices s009afda0, s009b0cb0,
// s009b0e90 and s009b1d80.  Function bodies keep the slice's code; the holder structs are
// local stand-ins because no canonical header defines them.  Each function keeps its
// '// @ 0xVA' marker.

#include "types.h"
#include "checkerlib/vector_3.h"
#include <math.h>
#include <intrin.h>
// noalias: both work on the vectors they are given and keep no pointer to them.  Retail's FUN_009b0340 reads the
// results in a way that relies on it.
__declspec(noalias) float * NormalizeVec3(float *, float const *, float *);
__declspec(noalias) void PerpPair(float *, float *, float *);

// --- out-of-line helpers used by the migrated functions (masked relocations) ---
extern const float DAT_01550bec;  // 0x01550bec  (0.7f)
extern const float DAT_01485378;  // 0x01485378  (0.0f)
extern const float DAT_013eb1bc;  // 0x013eb1bc  (-1.0f: initial best score)
extern const float DAT_013ec4b8;  // 0x013ec4b8  (1e-8f: length bias)
extern const float DAT_01485720;  // 0x01485720  (1.0f: vertical weight)
extern int DAT_01550a6c;          // 0x01550a6c

void FUN_009cd580(char* self, float* outPos, void* outRect, int useRot);
extern "C" float* fn_0099c310(float* out, const float* quat, const float* vec) throw(...);  // QuatRotateInverse
extern "C" float* fn_0099c1a0(float* out, const float* quat, const float* vec);             // QuatRotate
float* FUN_0099c0b0(float* out, float const* a, float const* b);
extern "C" float* checkerlib_matrix_to_quaternion(float* out, const float* m);
extern "C" void FUN_009b0320(int* arr, uint32_t* count, int value);
extern int g_adjustFrameEnabled;                 // 0x01550A70

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

// @ 0x009B0320  (append `value` to array[0..*count) if not already present)
// Compiled exactly as in the slice: static, global scope, referenced by an external
// stand-in so MSVC keeps the 24-byte body rather than eliminating/re-emitting it.
static void AddUnique(int* array, uint32_t* count, int value) {
  uint32_t n = *count;
  for (uint32_t i = 0; i < n; i++) {
    if (array[i] == value)
      return;
  }
  array[n] = value;
  ++*count;
}

int AddUniqueStandIn(int* array, uint32_t* count, int value) {
  AddUnique(array, count, value);
  return value;
}

namespace checkerlib {
inline void SetXYZ(vector_3& v, const float& x, const float& y, const float& z) { v.x = x; v.y = y; v.z = z; }

inline vector_3::vector_3(const vector_3& v) { SetXYZ(*this, v.x, v.y, v.z); }

inline vector_3& vector_3::operator=(const vector_3& v)
{
    SetXYZ(*this, v.x, v.y, v.z);
    return *this;
}

inline vector_3 operator-(const vector_3& a, const vector_3& b) { return vector_3(a.x - b.x, a.y - b.y, a.z - b.z); }

// A vector made of three computed components: the constructor takes them by reference, which the header's does not.
struct composed_vector_3 : vector_3
{
    composed_vector_3(const float& x, const float& y, const float& z) { SetXYZ(*this, x, y, z); }
};

inline vector_3 operator-(const vector_3& v) { return composed_vector_3(-v.x, -v.y, -v.z); }

inline composed_vector_3 CrossProduct(const vector_3& a, const vector_3& b)
{
    return composed_vector_3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

inline void SetZero(vector_3& v) { v.z = 0.0f; v.y = 0.0f; v.x = 0.0f; }
}  // namespace checkerlib

namespace nSPCreatureAnim {

// --- stand-ins from slice s009afda0 ---
struct creature_instance_data_s009afda0 {
  char pad_000[0x384];
  void* bodies_begin;  // +0x384
  void* bodies_end;    // +0x388
};

struct context_target_s009afda0 {
  uint32_t mFlags;   // +0x00
  char pad_04[0x10];
  int ctx14;         // +0x14
};

// 0x468-byte node of the bone/context tree walked by FUN_009b05b0.
struct creature_bone_node_s009b05b0 {
  char pad_000[0x150];
  uint8_t flags;                             // +0x150
  char pad_151[0x1f8 - 0x151];
  uint32_t id1f8;                            // +0x1f8
  char pad_1fc[0x208 - 0x1fc];
  uint32_t child_count;                      // +0x208
  char pad_20c[0x218 - 0x20c];
  creature_bone_node_s009b05b0* children;    // +0x218
  char pad_21c[0x350 - 0x21c];
  float x350;                                // +0x350
  float y354;                                // +0x354
  float z358;                                // +0x358
  char pad_35c[0x468 - 0x35c];
};

struct animation_frame_40_s009b0720 {
  char pad_00[0x18];
  float pos[3];      // +0x18
  char pad_24[0x18];
  float rot[3];      // +0x3c
};

// --- stand-ins from slice s009b0cb0 ---
struct AnimChannels_s009b0cb0 {
  unsigned char pad0[0x364];
  float mWeights[3];             // +0x364
  unsigned char pad370[0x374 - 0x370];
  float mAltWeight;              // +0x374
};

struct BoneRec_s009b0cb0 {
  unsigned char pad0[0x154];
  unsigned char mFlags;          // +0x154
  unsigned char pad1[0x434 - 0x155];
  float mWeight;                 // +0x434
};

struct AnimState_s009b0cb0 {
  AnimChannels_s009b0cb0* mpChannels;  // +0x000
  unsigned char pad4[0x70 - 0x4];
  float mScale;                  // +0x70
};

// --- the body tree of a creature, as 0x009b1d80 walks it ---
struct creature_part_caps_holder {
  uint8_t pad000[0x4];
  bool HasCap(unsigned long fourcc) const;   // 0x009b30e0
};
struct Elem_s009b1d80 {
  uint8_t pad000[0x150];
  creature_part_caps_holder mCaps;   // +0x150
  uint8_t mFlags;                    // +0x154
  uint8_t pad155[0x1f8 - 0x155];
  int mIndex;                        // +0x1f8
  int mParentIndex;                  // +0x1fc
  uint8_t pad200[0x4];
  int mFirstChild;                   // +0x204
  int mChildCount;                   // +0x208
  int mLimbChildCount;               // +0x20c
  int mGroup;                        // +0x210
  Elem_s009b1d80* mpParent;          // +0x214
  uint8_t pad218[0x468 - 0x218];
};
struct BodyList {
  Elem_s009b1d80* mpBegin;
  Elem_s009b1d80* mpEnd;
  int size() const { return mpEnd - mpBegin; }
  const Elem_s009b1d80& operator[](unsigned int i) const { return *(mpBegin + i); }
};
struct Mgr_s009b1d80 {
  uint8_t pad000[0x384];
  BodyList mBodies;                  // +0x384
};
struct Msg_s009b1d80 {
  uint32_t mFlags;                   // +0x00
  uint32_t pad04;
  uint32_t mCap;                     // +0x08
};

extern "C" void FUN_009b05b0(void* elem, int* out, uint32_t* count);

// --- out-of-line helpers for slice s009b0e90 ---
struct V3_s009b0e90 { float x, y, z; };
void __cdecl SimpleTargetOffset(uint32_t ctxFlags, uint32_t animFlags, AnimState_s009b0cb0* inst, BoneRec_s009b0cb0** skel, float* io); // 0x009B0D80
float* __cdecl AdjustFrame(float* out, char* inst, int boneAux, float* in, int zero);   // 0x009B77A0
float* __cdecl FUN_009b0340(float (*out)[3], const checkerlib::vector_3& from, const checkerlib::vector_3& to,
                            float* distance, unsigned forwardColumn, unsigned sideColumn, checkerlib::vector_3 up);
void* __cdecl FUN_009b0720(void* out, int obj, context_target_s009afda0* ctx, void* src);
void __cdecl FUN_009b07d0(void* unused, float* quat, void* transform,
                          float* dirA, float* dirB, void* out);
inline float* QuatRotate(float* out, const float* q, const float* v) { return fn_0099c1a0(out, q, v); }
inline float* QuatMul(float* out, const float* a, const float* b) { return FUN_0099c0b0(out, a, b); }
inline float* MatToQuat(float* out, float* m) { return checkerlib_matrix_to_quaternion(out, m); }
inline void BuildFrame(float* out, char* inst, uint32_t* state, int p2) {
  FUN_009b0720(out, (int)inst, (context_target_s009afda0*)state, (void*)p2);
}
inline void SolveTarget(float* outM, float* pos, float* target, float* outLen, int a, int b, V3_s009b0e90 up) {
  FUN_009b0340((float (*)[3])outM, *(const checkerlib::vector_3*)pos, *(const checkerlib::vector_3*)target, outLen, a, b,
               checkerlib::vector_3(up.x, up.y, up.z));
}
inline void SolveFrame(char* inst, float* q, float* q2, float* frame, float* pos, float* m) {
  FUN_009b07d0(inst, q, q2, frame, pos, m);
}

// ---------------------------------------------------------------------------
// @ 0x009B00C0
bool __cdecl FUN_009b00c0(creature_instance_data_s009afda0* c, uint32_t mask) {
  uint32_t i = 0;
  uint32_t count = (uint32_t)(((char*)c->bodies_end - (char*)c->bodies_begin) / 0x468);
  _ReadWriteBarrier();
  for (; i < count; i++) {
    uint8_t* body = (uint8_t*)((char*)c->bodies_begin + i * 0x468);
    if (*(uint32_t*)(body + 0x154) & mask)
      return true;
  }
  return false;
}

struct Axis_s009b0120 {
    float v[3];
    Axis_s009b0120() {}
    Axis_s009b0120(float x, float y, float z) { v[0] = x; v[1] = y; v[2] = z; }
};
struct Rotation_s009b0120 { float x, y, z, w; };
struct Body_s009b0120 {
    char mReserved0[0x118];
    Rotation_s009b0120 mRotation;  // +0x118
};
// The y axis of the frame that the rotation describes.
static inline Axis_s009b0120 YAxis(const Rotation_s009b0120& q)
{
    const float x = q.x, w = q.w, y = q.y, z = q.z;
    const float yz = y * z;
    const float xx = x * x;
    return Axis_s009b0120((x * y - z * w) * 2.0f, 1.0f - (xx + z * z) * 2.0f, (yz + x * w) * 2.0f);
}
static inline Axis_s009b0120 operator-(const Axis_s009b0120& a)
{
    Axis_s009b0120 r;
    r.v[0] = -a.v[0];
    r.v[1] = -a.v[1];
    r.v[2] = -a.v[2];
    return r;
}
static inline float Dot(const Axis_s009b0120& a, const Axis_s009b0120& b)
{
    return a.v[0] * b.v[0] + a.v[1] * b.v[1] + a.v[2] * b.v[2];
}
// @ 0x009B0120
bool __cdecl FUN_009b0120(creature_instance_data_s009afda0* c) {
  const Rotation_s009b0120& q = static_cast<Body_s009b0120*>(c->bodies_begin)->mRotation;
  const Axis_s009b0120 axis = -YAxis(q);
  if (Dot(axis, Axis_s009b0120(0.0f, 0.0f, 1.0f)) > DAT_01550bec)
    return true;
  return false;
}

// @ 0x009B01E0  cubic smoothstep / blend
float __cdecl SmoothBlend(float a, float b, float t) {
  float d = b - a;
  if ((float)fabs(d) < 1.1754944e-38f) {
    if (a >= t)
      return 0.0f;
    if (t >= b)
      return 1.0f;
    return 0.5f;
  }
  float x = t > a ? t : a;
  if (x > b)
    x = b;
  t = (x - a) / d;
  float u2 = t * t;
  return 3.0f * u2 - (u2 * t + u2 * t);
}

// Writes v / |v| to `unit` and |v| to `length`; returns `unit`.
static inline const checkerlib::vector_3& NormalizeInto(checkerlib::vector_3& unit, const checkerlib::vector_3& v, float* length)
{
    return *(const checkerlib::vector_3*)NormalizeVec3(unit.el, v.el, length);
}
static inline float& Element(float (*m)[3], unsigned row, unsigned column) { return m[row][column]; }
static inline void SetColumn(float (*m)[3], unsigned column, const checkerlib::vector_3& v)
{
    Element(m, 0, column) = v.x;
    Element(m, 1, column) = v.y;
    Element(m, 2, column) = v.z;
}

// Builds the orientation that looks from one point at another: column `forwardColumn` of `out` is the direction,
// `sideColumn` is perpendicular to it, and the third column completes them, negated where the column order requires it.
// `distance` (optional) receives the distance of the points.  If they coincide the result is made of the unit axes; if
// the direction is parallel to `up`, of any perpendicular pair.
// @ 0x009B0340
__declspec(noinline) float* __cdecl FUN_009b0340(float (*out)[3], const checkerlib::vector_3& from,
                                                 const checkerlib::vector_3& to, float* distance,
                                                 unsigned forwardColumn, unsigned sideColumn, checkerlib::vector_3 up)
{
    using namespace checkerlib;
    float length;
    vector_3 across;
    vector_3 unit;
    vector_3 side, forward;

    const vector_3 delta = to - from;
    // The order matters: retail's operand order in the second cross product depends on it.
    SetZero(across);
    SetZero(forward);
    SetZero(side);
    forward = NormalizeInto(unit, delta, &length);
    if (distance != 0)
        *distance = length;

    if (length > 1e-6) {
        across = NormalizeInto(unit, CrossProduct(up, forward), &length);
        if (length > 1e-6)
            side = CrossProduct(forward, across);
        else
            PerpPair(forward.el, across.el, side.el);
    } else {
        forward = vector_3(1.0f, 0.0f, 0.0f);
        across = vector_3(0.0f, 1.0f, 0.0f);
        side = vector_3(0.0f, 0.0f, 1.0f);
    }

    SetColumn(out, forwardColumn, forward);
    SetColumn(out, sideColumn, side);
    const unsigned other = (forwardColumn + 1) % 3;
    if (other != sideColumn)
        SetColumn(out, other, across);
    else
        SetColumn(out, (forwardColumn + 2) % 3, -across);
    return (float*)out;
}

struct Vec3_s009b05b0 {
  float x, y, z;
  Vec3_s009b05b0() {}
  Vec3_s009b05b0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
static inline float Length_s009b05b0(const Vec3_s009b05b0& v) {
  return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}

static inline Vec3_s009b05b0 Normalize_s009b05b0(const Vec3_s009b05b0& v) {
  float t = 1.0f / (Length_s009b05b0(v) + 1e-8f);
  return Vec3_s009b05b0(v.x * t, v.y * t, v.z * t);
}
static inline float Dot_s009b05b0(Vec3_s009b05b0 a, Vec3_s009b05b0 b) {
  return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline creature_bone_node_s009b05b0* BestOr_s009b05b0(creature_bone_node_s009b05b0* best,
                                                             creature_bone_node_s009b05b0* node) {
  if (best)
    return best;
  return node;
}

// @ 0x009B05B0  collect the ids of the flagged nodes below `node` into an id set.
void __cdecl FUN_009b05b0(creature_bone_node_s009b05b0* node, uint32_t* out, uint32_t* count) {
  bool any = false;
  uint32_t n = node->child_count;
  if (n != 0) {
    creature_bone_node_s009b05b0* child = node->children;
    for (uint32_t i = 0; i < n; i++, child++) {
      if ((child->flags & 0xa) != 0) {
        any = true;
        FUN_009b05b0(child, out, count);
      }
    }
    if (any)
      return;
  }
  if ((node->flags & 0xa) != 0) {
    creature_bone_node_s009b05b0* best = 0;
    uint32_t nChildren = node->child_count;
    creature_bone_node_s009b05b0* child = node->children;
    float bestScore = -1.0f;
    for (uint32_t i = 0; i < nChildren; i++, child++) {
      Vec3_s009b05b0 dir = Normalize_s009b05b0(*(const Vec3_s009b05b0*)&child->x350);
      float score = Dot_s009b05b0(dir, Vec3_s009b05b0(0.0f, -1.0f, 0.0f));
      if (score > bestScore) {
        bestScore = score;
        best = child;
      }
    }
    AddUnique((int*)out, count, BestOr_s009b05b0(best, node)->id1f8);
  } else {
    AddUnique((int*)out, count, node->id1f8);
  }
}

// @ 0x009B1D80
void FUN_009b1d80(int* out, uint32_t* count, Mgr_s009b1d80* data, Elem_s009b1d80* body, Msg_s009b1d80* target) {
  const int bodyCount = data->mBodies.size();
  const int index = body->mIndex;
  switch (target->mFlags & 0x801c00) {
  case 0x800: {
    int i = body->mParentIndex;
    if (i >= 0 && i < bodyCount) {
      int steps = 0;
      --*count;
      int last = i;
      int beforeLast = i;
      while (i >= 0 && i < bodyCount) {
        if (data->mBodies[i].mFlags & 8)
          break;
        beforeLast = last;
        last = i;
        i = data->mBodies[i].mParentIndex;
        ++steps;
      }
      if (steps >= 3)
        AddUnique(out, count, beforeLast);
      else
        AddUnique(out, count, last);
    }
    break;
  }
  case 0x400: {
    int i = body->mIndex;
    if (i >= 0 && i < bodyCount) {
      int steps = 0;
      --*count;
      int before = i;
      int middle = i;
      while (i >= 0 && i < bodyCount) {
        if (data->mBodies[i].mFlags & 8)
          break;
        if (steps % 2) {
          before = middle;
          middle = data->mBodies[middle].mParentIndex;
        }
        i = data->mBodies[i].mParentIndex;
        ++steps;
      }
      if (steps % 2 == 0)
        AddUnique(out, count, before);
      else
        AddUnique(out, count, middle);
    }
    break;
  }
  case 0xc00: {
    int i = body->mParentIndex;
    if (i >= 0 && i < bodyCount) {
      --*count;
      int last = i;
      while (i >= 0 && i < bodyCount) {
        if (data->mBodies[i].mFlags & 8)
          break;
        last = i;
        i = data->mBodies[i].mParentIndex;
      }
      AddUnique(out, count, last);
    }
    break;
  }
  case 0x1000: {
    int i = body->mParentIndex;
    if (i >= 0 && i < bodyCount) {
      --*count;
      while (i >= 0 && i < bodyCount) {
        if (data->mBodies[i].mFlags & 8)
          break;
        i = data->mBodies[i].mParentIndex;
      }
      AddUnique(out, count, i);
    }
    break;
  }
  case 0x1400: {
    int i = body->mParentIndex;
    while (i >= 0 && i < bodyCount) {
      if (data->mBodies[i].mFlags & 8)
        break;
      AddUnique(out, count, i);
      i = data->mBodies[i].mParentIndex;
    }
    break;
  }
  case 0x1800: {
    --*count;
    const Elem_s009b1d80* root = body;
    if (body->mpParent && body->mpParent->mGroup == body->mGroup)
      root = body->mpParent;
    else if (body->mCaps.HasCap(target->mCap))
      AddUnique(out, count, index);
    int i = root->mFirstChild;
    const int end = i + root->mLimbChildCount;
    for (; i != end; ++i) {
      if (data->mBodies[i].mCaps.HasCap(target->mCap))
        AddUnique(out, count, i);
    }
    break;
  }
  case 0x800000: {
    --*count;
    Elem_s009b1d80* root = body;
    if (body->mpParent && body->mpParent->mGroup == body->mGroup)
      root = body->mpParent;
    FUN_009b05b0((creature_bone_node_s009b05b0*)root, (uint32_t*)out, count);
    break;
  }
  case 0x1c00:
  case 0x800400: {
    --*count;
    if (body->mpParent && body->mpParent->mpParent) {
      int from = body->mParentIndex;
      int i = body->mpParent->mpParent->mIndex;
      const bool withLimbs = (target->mFlags & 0x801c00) == 0x800400;
      while (i != -1) {
        const Elem_s009b1d80& node = data->mBodies[i];
        if (node.mCaps.HasCap(target->mCap))
          AddUnique(out, count, i);
        int child = node.mFirstChild;
        const int end = child + node.mChildCount;
        for (; child != end; ++child) {
          if (child != from) {
            const Elem_s009b1d80& childNode = data->mBodies[child];
            if (childNode.mCaps.HasCap(target->mCap))
              AddUnique(out, count, child);
            if (withLimbs) {
              int limb = childNode.mFirstChild;
              const int limbEnd = limb + childNode.mLimbChildCount;
              for (; limb != limbEnd; ++limb) {
                if (data->mBodies[limb].mCaps.HasCap(target->mCap))
                  AddUnique(out, count, limb);
              }
            }
          }
        }
        const int next = node.mParentIndex;
        from = i;
        i = next;
      }
    }
    break;
  }
  }
}

// @ 0x009B0720
__declspec(noinline) void* __cdecl FUN_009b0720(void* out, int obj, context_target_s009afda0* ctx, void* src) {
  if ((ctx->ctx14 & 0x100003) == 2) {
    animation_frame_40_s009b0720* f = (animation_frame_40_s009b0720*)obj;
    float v[3];
    v[0] = v[1] = v[2] = 0.0f;
    FUN_009cd580((char*)obj, v, 0, ctx->mFlags & 0x20);
    float d[3];
    d[0] = v[0] - f->pos[0];
    d[1] = v[1] - f->pos[1];
    d[2] = v[2] - f->pos[2];
    fn_0099c310((float*)out, (const float*)((char*)obj + 0x3c), d);
    return out;
  }
  float* s = (float*)src;
  float* o = (float*)out;
  o[0] = s[0];
  o[1] = s[1];
  o[2] = s[2];
  return out;
}

// @ 0x009B07D0  build the orientation basis used by the context/IK update.
__declspec(noinline) void __cdecl FUN_009b07d0(void* unused, float* quat, void* transform,
                          float* dirA, float* dirB, void* out)
{
    (void)unused;
    float rot[3];
    float rot2[3];
    float dir[3];
    float tmp[3];
    float basis[3];
    float matrix[9];

    float qx = quat[0], qz = quat[2];
    float qv[3];
    qv[0] = -((quat[1] * qx - qz * quat[3]) * 2.0f);
    qv[1] = -(1.0f - (qz * qz + qx * qx) * 2.0f);
    qv[2] = -((qz * quat[1] + quat[3] * qx) * 2.0f);
    fn_0099c1a0(rot, (const float*)transform, qv);

    float dx = dirA[0] - dirB[0];
    float dy = dirA[1] - dirB[1];
    float dz = dirA[2] - dirB[2];
    float len = sqrtf(dx * dx + dy * dy + dz * dz);
    if (len != 0.0f) {
        float inv = 1.0f / len;
        dx *= inv;
        dy *= inv;
        dz *= inv;
    }
    dir[0] = dx;
    dir[1] = dy;
    dir[2] = dz;

    float dot = rot[0] * dir[0] + rot[1] * dir[1] + rot[2] * dir[2];
    if (dot < 0.7f) {
        if (dot < -0.3f) {
            if (dot < -0.5f) {
                float t = SmoothBlend(-1.0f, -0.5f, dot);
                t = (1.0f - t * 0.8f) - dot;
                tmp[0] = rot[0] * t + dir[0];
                tmp[1] = rot[1] * t + dir[1];
                tmp[2] = rot[2] * t + dir[2];
                float* r = NormalizeVec3(rot, tmp, 0);
                dir[0] = r[0]; dir[1] = r[1]; dir[2] = r[2];
            } else {
                float k = 0.2f - dot;
                tmp[0] = rot[0] * k + dir[0];
                tmp[1] = rot[1] * k + dir[1];
                tmp[2] = rot[2] * k + dir[2];
                float* r = NormalizeVec3(tmp, tmp, 0);
                dir[0] = r[0]; dir[1] = r[1]; dir[2] = r[2];
            }
        } else {
            float t = SmoothBlend(-0.3f, 0.7f, dot);
            float k = (t * 0.5f + 0.2f) - dot;
            tmp[0] = rot[0] * k + dir[0];
            tmp[1] = rot[1] * k + dir[1];
            tmp[2] = rot[2] * k + dir[2];
            float l = sqrtf(tmp[0] * tmp[0] + tmp[1] * tmp[1] + tmp[2] * tmp[2]);
            if (l != 0.0f) {
                float inv = 1.0f / l;
                tmp[0] *= inv; tmp[1] *= inv; tmp[2] *= inv;
            }
            dir[0] = tmp[0]; dir[1] = tmp[1]; dir[2] = tmp[2];
        }
    }

    if (DAT_01550a6c != 0) {
        tmp[0] = dirB[0] + dir[0];
        tmp[1] = dirB[1] + dir[1];
        tmp[2] = dirB[2] + dir[2];
        dirA = tmp;
    }
    rot2[0] = dirA[0]; rot2[1] = dirA[1]; rot2[2] = dirA[2];

    float* pf = basis;
    if (DAT_01550a6c == 0) {
        basis[0] = 0.0f; basis[1] = 0.0f; basis[2] = 1.0f;
    } else {
        float qy = quat[1];
        basis[0] = (qx * qz + qy * quat[3]) * 2.0f;
        basis[1] = (qz * qy - qx * quat[3]) * 2.0f;
        basis[2] = 1.0f - (qx * qx + qy * qy) * 2.0f;
        pf = fn_0099c1a0(qv, (const float*)transform, basis);
    }

    float* m = FUN_009b0340((float (*)[3])matrix, *(const checkerlib::vector_3*)rot2, *(const checkerlib::vector_3*)dirB, 0, 1, 2,
                            checkerlib::vector_3(pf[0], pf[1], pf[2]));
    for (int i = 0; i < 9; ++i)
        ((float*)out)[i] = m[i];
}

// @ 0x009B0CB0
float __cdecl ChannelWeight(float* v, uint32_t ctxFlags, uint32_t animFlags, AnimState_s009b0cb0* inst, BoneRec_s009b0cb0** skel)
{
    switch (ctxFlags & 0xc0) {
    case 0x40: {
        float scale = inst->mScale;
        const float* w = inst->mpChannels->mWeights;
        float f[3];
        for (int i = 0; i < 3; i++)
            f[i] = w[i] * scale;
        return v[2] * f[2] + v[1] * f[1] + v[0] * f[0] + 1e-8f;
    }
    case 0x80: {
        BoneRec_s009b0cb0* bone = *skel;
        float scale = inst->mScale;
        float w = bone->mWeight * scale;
        if ((bone->mFlags & 8) != 0)
            w = inst->mpChannels->mAltWeight * scale;
        if (w > 1e-6f)
            return w;
        break;
    }
    }
    return 1.0f;
}

// @ 0x009B0D80
__declspec(noinline) void __cdecl SimpleTargetOffset(uint32_t ctxFlags, uint32_t animFlags, AnimState_s009b0cb0* inst, BoneRec_s009b0cb0** skel, float* io)
{
    switch (ctxFlags & 0xc0) {
    case 0x40: {
        float scale = inst->mScale;
        const float* w = inst->mpChannels->mWeights;
        float f[3];
        f[0] = w[0] * scale;
        f[1] = w[1] * scale;
        f[2] = w[2] * scale;
        io[0] = io[0] * f[0];
        io[1] = io[1] * f[1];
        if ((animFlags & 0x10) == 0)
            io[2] = io[2] * f[2];
        break;
    }
    case 0x80: {
        BoneRec_s009b0cb0* bone = *skel;
        float scale = inst->mScale;
        float w = bone->mWeight * scale;
        if ((bone->mFlags & 8) != 0)
            w = inst->mpChannels->mAltWeight * scale;
        if (w > 1e-6) {
            io[0] *= w;
            io[1] *= w;
            if ((animFlags & 0x10) == 0)
                io[2] *= w;
        }
        break;
    }
    }
}

// @ 0x009B0E90
void __cdecl EvaluateBoneTransform(uint32_t* p1, int p2, uint32_t* p3, float* p4, uint32_t* p5, float* p6,
                                   char* p7, char** p8, float* p9, float* p10, float* p11, float* p12,
                                   int p13)
{
    float tmp[4];
    float scale = *(float*)(p7 + 0x70);
    char* bone = *p8;

    float pos0 = *(float*)(bone + 0x10c) * scale;
    float pos1 = *(float*)(bone + 0x110) * scale;
    float pos2 = *(float*)(bone + 0x114) * scale;
    float tgt[3];
    tgt[0] = 0.0f; tgt[1] = 0.0f; tgt[2] = 0.0f;

    if (p3 != 0) {
        uint32_t ctx = *p3;
        if ((ctx & 0x200) != 0) {
            tgt[0] = *(float*)(bone + 0x344) * scale;
            tgt[1] = *(float*)(bone + 0x348) * scale;
            tgt[2] = *(float*)(bone + 0x34c) * scale;
            float* r = QuatRotate(tmp, (float*)(bone + 0x118), tgt);
            pos0 = pos0 + r[0];
            pos1 = r[1] + pos1;
            pos2 = r[2] + pos2;
        }
        if ((ctx & 0x120) == 0x100) {
            char* par = **(char***)(p7 + 8);
            float q0 = *(float*)(par + 0x118);
            float q1 = *(float*)(par + 0x11c);
            float q2 = *(float*)(par + 0x120);
            float q3 = *(float*)(par + 0x124);
            float a0 = p10[0], a1 = p10[1], a2 = p10[2], a3 = p10[3];
            float rel[4];
            rel[0] = ((a0 * q3 - q0 * a3) + a2 * q1) - a1 * q2;
            rel[1] = ((a1 * q3 - a2 * q0) - q1 * a3) + q2 * a0;
            rel[2] = ((a1 * q0 + a2 * q3) - q1 * a0) - q2 * a3;
            rel[3] = ((q2 * a2 + a1 * q1) + q0 * a0) + a3 * q3;
            float d[3];
            d[0] = pos0 - *(float*)(par + 0x10c) * scale;
            d[1] = pos1 - *(float*)(par + 0x110) * scale;
            d[2] = pos2 - *(float*)(par + 0x114) * scale;
            float* r = QuatRotate(tmp, rel, d);
            pos0 = *p9 + r[0];
            pos1 = r[1] + p9[1];
            pos2 = r[2] + p9[2];
        }
    }

    char* par2 = **(char***)(p7 + 8);
    float b0 = *(float*)(bone + 0x118);
    float b1 = *(float*)(bone + 0x11c);
    float b2 = *(float*)(bone + 0x120);
    float b3 = *(float*)(bone + 0x124);
    float P0 = *(float*)(par2 + 0x118);
    float P1 = *(float*)(par2 + 0x11c);
    float P2 = *(float*)(par2 + 0x120);
    float P3 = *(float*)(par2 + 0x124);
    float a0 = p10[0], a1 = p10[1], a2 = p10[2], a3 = p10[3];
    float q10 = ((P3 * a0 - P0 * a3) + a2 * P1) - a1 * P2;
    float qc  = ((a1 * P3 - a2 * P0) - P1 * a3) + P2 * a0;
    float q8  = ((a1 * P0 + a2 * P3) - P1 * a0) - P2 * a3;
    float q4  = ((P2 * a2 + a1 * P1) + a3 * P3) + P0 * a0;

    float oq0 = b0, oq1 = b1, oq2 = b2, oq3 = b3;
    if (p5 != 0 && (((uint8_t)*p5) & 0x60) == 0x60) {
        oq0 = ((b3 * q10 + q4 * b0) - q8 * b1) + qc * b2;
        oq1 = ((qc * b3 + q4 * b1) + q8 * b0) - b2 * q10;
        float t = q8 * b2;
        float u = q8 * b3 - qc * b0;
        oq2 = (u + q4 * b2) + b1 * q10;
        oq3 = ((q4 * b3 - q10 * b0) - qc * b1) - t;
    }

    float cx = pos0, cy = pos1, cz = pos2;
    float oqa[4];
    oqa[0] = oq0; oqa[1] = oq1; oqa[2] = oq2; oqa[3] = oq3;
    float bq[4];
    bq[0] = oq0; bq[1] = oq1; bq[2] = oq2; bq[3] = oq3;

    if (p4 != 0 && p3 != 0 && (*p3 & 0x10) != 0) {
        cx = p4[0]; cy = p4[1]; cz = p4[2];
        if ((*p1 & 1) == 0) {
            float k0 = pos0, k1 = pos1, k2 = pos2;
            uint32_t ctx = *p3;
            float io[3];
            io[0] = cx; io[1] = cy; io[2] = cz;
            SimpleTargetOffset(*p3, *p1, (AnimState_s009b0cb0*)p7, (BoneRec_s009b0cb0**)p8, io);
            cx = io[0]; cy = io[1]; cz = io[2];
            if (p13 != 0)
                cx = -cx;
            if ((ctx & 0x120) == 0x20 || (ctx & 0x120) == 0x100) {
                cx = k0 + cx;
                cy = k1 + cy;
                if ((*p1 & 0x10) == 0)
                    cz = k2 + cz;
                else
                    cz = (1.0f - cz) * k2;
            }
        } else {
            float f24[3];
            BuildFrame(f24, p7, p1, p2);
            if (g_adjustFrameEnabled != 0) {
                float* r = AdjustFrame(tmp, p7, *(int*)(*p8 + 0x1f8), f24, 0);
                f24[0] = r[0]; f24[1] = r[1]; f24[2] = r[2];
            }
            float wpos[3];
            wpos[0] = pos0; wpos[1] = pos1; wpos[2] = pos2;
            if ((*p1 & 0x10) == 0) {
                float m54[9];
                float len5c;
                float c[3];
                c[0] = cx; c[1] = cy; c[2] = cz;
                V3_s009b0e90 up; up.x = 0.0f; up.y = 0.0f; up.z = 1.0f;
                SolveTarget(m54, wpos, f24, &len5c, 0, 2, up);
                float local_54 = m54[0], local_50 = m54[1], local_4c = m54[2];
                float local_48 = m54[3], local_44 = m54[4], local_40 = m54[5];
                float local_3c = m54[6], local_38 = m54[7], local_34 = m54[8];
                float v78[3];
                v78[0] = local_54; v78[1] = local_48; v78[2] = local_3c;
                float v6c[3];
                v6c[0] = local_4c; v6c[1] = local_40; v6c[2] = local_34;
                float v88[3];
                float fx = local_50, fy = local_44, fz = local_38;
                if (p13 != 0) { fx = -local_50; fy = -local_44; fz = -local_38; }
                uint32_t fl = *p1;
                float fVar13 = local_3c;
                float fVar11 = local_54;
                float fVar12;
                if ((fl & 8) == 0) {
                    c[1] = c[1] * len5c;
                    c[2] = c[2] * len5c;
                    fVar12 = c[0] * len5c;
                    v88[0] = fx; v88[1] = fy; v88[2] = fz;
                } else {
                    v88[0] = fx; v88[1] = fy; v88[2] = fz;
                    float w = ChannelWeight(v78, *p3, fl, (AnimState_s009b0cb0*)p7, (BoneRec_s009b0cb0**)p8);
                    fVar12 = w * c[0];
                    c[0] = fVar12;
                }
                uint32_t ctxf = *p3;
                float w1 = ChannelWeight(v88, ctxf, fl, (AnimState_s009b0cb0*)p7, (BoneRec_s009b0cb0**)p8);
                c[1] = w1 * c[1];
                float w2 = ChannelWeight(v6c, ctxf, fl, (AnimState_s009b0cb0*)p7, (BoneRec_s009b0cb0**)p8);
                float s = w2 * c[2];
                v88[0] = local_4c * s;
                v88[1] = local_40 * s;
                v88[2] = s * local_34;
                float fz2 = fz * c[1];
                cx = ((fVar11 * fVar12 + fx * c[1]) + v88[0]) + pos0;
                cy = ((local_48 * fVar12 + fy * c[1]) + v88[1]) + pos1;
                cz = ((fVar13 * fVar12 + fz2) + v88[2]) + pos2;
            } else {
                float fVar9 = f24[1] - pos1;
                float fVar10 = f24[0] - pos0;
                float fVar8 = f24[2] - pos2;
                float wt = 1.0f;
                float v6c[3];
                float len14;
                float local_5c = f24[2];
                v6c[0] = fVar10; v6c[1] = fVar9; v6c[2] = fVar8;
                if ((*p1 & 8) != 0) {
                    float* r = NormalizeVec3(tmp, v6c, &len14);
                    fVar10 = r[0]; fVar9 = r[1]; fVar8 = r[2];
                    v6c[0] = fVar10; v6c[1] = fVar9; v6c[2] = fVar8;
                    wt = ChannelWeight(v6c, *p3, *p1, (AnimState_s009b0cb0*)p7, (BoneRec_s009b0cb0**)p8);
                }
                float v78[3];
                v78[0] = fVar8 * 0.0f - fVar9 * -1.0f;
                v78[1] = fVar10 * -1.0f - fVar8 * 0.0f;
                v78[2] = fVar9 * 0.0f - fVar10 * 0.0f;
                float v88[3];
                NormalizeVec3(v88, v78, 0);
                float w2 = ChannelWeight(v88, *p3, *p1, (AnimState_s009b0cb0*)p7, (BoneRec_s009b0cb0**)p8);
                float e0 = v88[0], e1 = v88[1], e2 = v88[2];
                if (p13 != 0) { e0 = -v88[0]; e1 = -v88[1]; e2 = -v88[2]; }
                float fVar12 = p4[0] * wt;
                float fVar11 = p4[1] * w2;
                float fVar13 = fVar12;
                if ((*p1 & 8) != 0)
                    fVar13 = fVar12 / len14;
                fVar13 = ((local_5c - pos2) * fVar13 + pos2) * p4[2];
                float l70 = fVar13 * -1.0f;
                fVar13 = fVar13 * 0.0f;
                cx = ((v6c[0] * fVar12 + e0 * fVar11) + fVar13) + pos0;
                cy = ((v6c[1] * fVar12 + e1 * fVar11) + fVar13) + pos1;
                cz = ((v6c[2] * fVar12 + e2 * fVar11) + l70) + pos2;
            }
        }
    }

    bool done = false;
    if (p6 != 0 && p5 != 0 && (*p5 & 0x10) != 0) {
        uint32_t f5 = *p5;
        if ((*p1 & 1) == 0) {
            bq[0] = p6[0]; bq[2] = p6[2]; bq[3] = p6[3]; bq[1] = p6[1];
            if (p13 != 0) { bq[1] = -bq[1]; bq[2] = -bq[2]; }
            if ((f5 & 0x60) == 0x20 || (f5 & 0x60) == 0x60) {
                float out10[4];
                float* res = QuatMul(out10, bq, oqa);
                bq[0] = res[0]; bq[1] = res[1]; bq[2] = res[2]; bq[3] = res[3];
            }
        } else {
            uint32_t mode = *p1 & 6;
            if (mode == 0) {
                bq[0] = p6[0]; bq[2] = p6[2]; bq[3] = p6[3]; bq[1] = p6[1];
                if (p13 != 0) { bq[1] = -bq[1]; bq[2] = -bq[2]; }
                if ((f5 & 0x60) == 0x20 || (f5 & 0x60) == 0x60) {
                    float out98[4];
                    float* res = QuatMul(out98, bq, oqa);
                    bq[0] = res[0]; bq[1] = res[1]; bq[2] = res[2]; bq[3] = res[3];
                }
            } else if (mode == 2) {
                float f78[3];
                BuildFrame(f78, p7, p1, p2);
                float m54[9];
                m54[1] = 0.0f; m54[2] = 0.0f; m54[3] = 0.0f;
                m54[5] = 0.0f; m54[6] = 0.0f; m54[7] = 0.0f;
                m54[8] = 1.0f; m54[4] = 1.0f; m54[0] = 1.0f;
                float qq[4];
                qq[0] = q10; qq[1] = qc; qq[2] = q8; qq[3] = q4;
                float cpa[3];
                cpa[0] = cx; cpa[1] = cy; cpa[2] = cz;
                SolveFrame(p7, oqa, qq, f78, cpa, m54);
                cx = cpa[0]; cy = cpa[1]; cz = cpa[2];
                if ((((uint8_t)*p5) & 0x60) == 0x40) {
                    bq[0] = p6[0]; bq[2] = p6[2]; bq[3] = p6[3]; bq[1] = p6[1];
                    if (p13 != 0) { bq[1] = -bq[1]; bq[2] = -bq[2]; }
                    float t88[4];
                    float* m = MatToQuat(t88, m54);
                    float out24[4];
                    float* res = QuatMul(out24, m, bq);
                    bq[0] = res[0]; bq[1] = res[1]; bq[2] = res[2]; bq[3] = res[3];
                } else {
                    float t6c[4];
                    float* res = MatToQuat(t6c, m54);
                    bq[0] = res[0]; bq[1] = res[1]; bq[2] = res[2]; bq[3] = res[3];
                }
            }
        }
    }
    (void)done;

    if (p11 != 0) {
        if (p3 == 0 || (*p3 & 0x200) == 0) {
            p11[0] = cx;
            p11[1] = cy;
        } else {
            float* r = QuatRotate(tmp, bq, tgt);
            float r1 = r[1];
            cz = cz - r[2];
            p11[0] = cx - r[0];
            p11[1] = cy - r1;
        }
        p11[2] = cz;
    }
    if (p12 != 0) {
        p12[0] = bq[0];
        p12[1] = bq[1];
        p12[2] = bq[2];
        p12[3] = bq[3];
    }
}

// ---------------------------------------------------------------------------
static __inline void push_unique(int* arr, uint32_t* count, int value)
{
    uint32_t c = *count;
    uint32_t k = 0;
    if (c != 0) {
        do {
            if (arr[k] == value) return;
            k++;
        } while (k < c);
    }
    arr[c] = value;
    ++*count;
}

}  // namespace nSPCreatureAnim

// Globals this file owns
int DAT_01550a6c = 1;   // 0x01550a6c
int g_adjustFrameEnabled = 1;   // 0x01550a70
const float DAT_01550bec = 0.7f;   // 0x01550bec
