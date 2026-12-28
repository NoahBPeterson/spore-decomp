// src/game/SPGonzago/_at_00e80000.cpp -- migrated from slice(s) s00e8d0e0, s00e8b7a0, s00e86d40, s00e85dc0, s00e855e0, s00e84850, s00e819b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00e80000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
#include "SP/cObjectPool.h"
extern "C" cObjectPool g_16c45b4;

#include "game/types.h"
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include "SP/cGonzagoTimer.h"
#include "SP/cSpatialObject.h"
using SP::cSpatialObject;
#include "SP/cAnimatingCreature.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/Accessor.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "SP/cDirectPropertyList.h"
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
struct cUIElement_s0081_2d90 {  // defined in Spui/SmallFunctions.cpp
    bool FUN_00812d90();  // 0x00812d90
};
void operator delete[](void*);  // 0x00f47380
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cAnimatingCreature;

// unnamed retail callees and globals (address in the comment)
extern int* gListSentinel;        // 0x016b44f0

// ---- items of slice s00e819b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int* gListSentinel;        // 0x016b44f0
// ---- items of slice s00e819b0 end

// ---- items of slice s00e84850 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
class cHeaderPart {
public:
    uint32_t mFlags;                                     // +0x00
};
class cLinkBody {
public:
    uint8_t mPayload[0x10];                              // +0x000
};
class cUIElement : public cHeaderPart, public cLinkBody {
public:
};
class cWindow {
public:
    virtual void v000();                                 // +0x00
    virtual cLinkBody* GetLink();                        // +0x04
};
// ---- items of slice s00e84850 end

// ---- items of slice s00e855e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s00e8_5dc0;
void ComputeCenterOfMass(int n, const Vector3_s00e8_5dc0* positions, const float* masses,
                         Vector3_s00e8_5dc0* center);
// ---- items of slice s00e855e0 end

// ---- items of slice s00e85dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s00e8_5dc0 {
  float x, y, z;
  Vector3_s00e8_5dc0() {}
  Vector3_s00e8_5dc0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
  Vector3_s00e8_5dc0(const Vector3_s00e8_5dc0& v) : x(v.x), y(v.y), z(v.z) {}
  Vector3_s00e8_5dc0 operator+(const Vector3_s00e8_5dc0& v) const { return Vector3_s00e8_5dc0(x + v.x, y + v.y, z + v.z); }
  Vector3_s00e8_5dc0 operator-(const Vector3_s00e8_5dc0& v) const { return Vector3_s00e8_5dc0(x - v.x, y - v.y, z - v.z); }
  Vector3_s00e8_5dc0 operator*(const float& f) const { return Vector3_s00e8_5dc0(x * f, y * f, z * f); }
};
struct Matrix3 {
  Vector3_s00e8_5dc0 r[3];
  Matrix3() {}
  Matrix3(const Vector3_s00e8_5dc0& r0, const Vector3_s00e8_5dc0& r1, const Vector3_s00e8_5dc0& r2) { r[0] = r0; r[1] = r1; r[2] = r2; }
  Matrix3 operator+(const Matrix3& m) const { return Matrix3(r[0] + m.r[0], r[1] + m.r[1], r[2] + m.r[2]); }
  Matrix3 operator*(float f) const { return Matrix3(r[0] * f, r[1] * f, r[2] * f); }
  __forceinline Matrix3 operator*(const Matrix3& m) const {
    // Retail sums the three terms of row i starting at column (i+1)%3: row 0 (y,z,x),
    // row 1 (z,x,y), row 2 (x,y,z).  Parenthesise to keep that rounding order.
    return Matrix3(
        Vector3_s00e8_5dc0((r[0].y * m.r[1].x + r[0].z * m.r[2].x) + r[0].x * m.r[0].x,
                (r[0].y * m.r[1].y + r[0].z * m.r[2].y) + r[0].x * m.r[0].y,
                (r[0].y * m.r[1].z + r[0].z * m.r[2].z) + r[0].x * m.r[0].z),
        Vector3_s00e8_5dc0((r[1].z * m.r[2].x + r[1].x * m.r[0].x) + r[1].y * m.r[1].x,
                (r[1].z * m.r[2].y + r[1].x * m.r[0].y) + r[1].y * m.r[1].y,
                (r[1].z * m.r[2].z + r[1].x * m.r[0].z) + r[1].y * m.r[1].z),
        Vector3_s00e8_5dc0((r[2].x * m.r[0].x + r[2].y * m.r[1].x) + r[2].z * m.r[2].x,
                (r[2].x * m.r[0].y + r[2].y * m.r[1].y) + r[2].z * m.r[2].y,
                (r[2].x * m.r[0].z + r[2].y * m.r[1].z) + r[2].z * m.r[2].z));
  }
};
inline Matrix3 Outer(const Vector3_s00e8_5dc0& a, const Vector3_s00e8_5dc0& b) { return Matrix3(b * a.x, b * a.y, b * a.z); }
inline Vector3_s00e8_5dc0 operator*(const Vector3_s00e8_5dc0& v, const Matrix3& m) {
  // Keep the original's per-component summation order: (x*col0 + z*col2) + y*col1
  // for x, (z*col2 + x*col0) + y*col1 for y, and (y*col1 + z*col2) + x*col0 for z.
  return Vector3_s00e8_5dc0(v.x * m.r[0].x + v.z * m.r[2].x + v.y * m.r[1].x,
                 v.z * m.r[2].y + v.x * m.r[0].y + v.y * m.r[1].y,
                 v.y * m.r[1].z + v.z * m.r[2].z + v.x * m.r[0].z);
}
extern "C" const Vector3_s00e8_5dc0 kZeroVector_16c4584;   // 0x016c4584
void ComputeCenterOfMass(int n, const Vector3_s00e8_5dc0* positions, const float* masses, Vector3_s00e8_5dc0* center);   // 0x00e853c0
void JacobiDecompose(const Matrix3& m, Matrix3& eigenvectors, Matrix3& diagonal);                 // 0x00e851c0
struct NodePos {
  int x, y, z;
};
struct Node {
  union {
    NodePos pos;              // +0x00
    Node* freeNext;
  };
  float f;                    // +0x0c
  Node* parent;               // +0x10
  Node* next;                 // +0x14
  union {
    Node* right;              // +0x18
    int data;
  };
};
struct SpherePool {
  int count;                  // +0x00
  int end;                    // +0x04
  Node* freeHead;             // +0x08
  char* base;                 // +0x0c
  int stride;                 // +0x10
  int capacity;               // +0x14
};
struct SphereTree {
  int field00;                // +0x00
  SpherePool* pool;           // +0x04
  Node* root;                 // +0x08
  Node* head;                 // +0x0c
};
struct SimEntry {
  int key;                    // +0x00
  void* value;                // +0x04
  int field08;                // +0x08
  int field0c;                // +0x0c
};
static __forceinline void FreeSphereNode(SphereTree* tree, Node* node)
{
  SpherePool* pool = tree->pool;
  pool->count--;
  node->freeNext = pool->freeHead;
  pool->freeHead = node;
}
// ---- items of slice s00e85dc0 end

// ---- items of slice s00e86d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float DAT_01471064;          // 0x01471064 (0.5f)
// The window-proc object at 0x016c45b4: its GetPriority is the real
// EA::UTFWin::CustomWinProc::GetPriority (0x00e31100), inherited here so the
// existing global keeps its symbol and the call needs no cast.
struct cEffectWindow : public EA::UTFWin::CustomWinProc {
};
extern cEffectWindow g_EffectWindow;      // 0x016c45b4
typedef unsigned char      u8;
struct EffRec {
    union {
        float   mCenter[3];  // +0x00  bounding-sphere centre
        EffRec* mpFreeNext;  // +0x00  free-list link (overlaps mCenter[0])
    };
    float   mRadius;         // +0x0c  bounding-sphere radius
    EffRec* mParent;         // +0x10  parent / free-list link
    EffRec* mChildA;         // +0x14  tree child A
    union {
        EffRec* mChildB;     // +0x18  tree child B
        int     mData;       // +0x18  payload of a leaf
    };
};
struct EffPool {
    int     mCount;          // +0x00  live records
    int     mNextUnused;     // +0x04  next never-used slot index
    EffRec* mpFreeList;      // +0x08  free list (linked through +0x14)
    u8*     mpBase;          // +0x0c
    int     mStride;         // +0x10
    int     mCapacity;       // +0x14
};
struct EffTree {
    EffRec*   mpRoot;        // +0x00
    EffPool*  mpPool;        // +0x04
    EffRec*   mpPending;     // +0x08  list of records to insert (linked through +0x10)
    EffRec*   mpToRemove;    // +0x0c  list of records to remove (linked through +0x14)
};
void  FUN_00e86930(SphereTree* t, Node* n);                                     // 0x00e86930
void  FUN_00e86bb0(const Vector3_s00e8_5dc0* a, float aR, const Vector3_s00e8_5dc0* b, float bR,
                   Vector3_s00e8_5dc0* out, float* outR);                       // 0x00e86bb0
struct Vector3_s005a_8d20;   // three floats
bool  IntersectRaySphere(const Vector3_s005a_8d20& origin, const Vector3_s005a_8d20& direction, const Vector3_s005a_8d20& center,
                         float radius, float* pDistance);                       // 0x005a9c40

// ---- items of slice s00e86d40 end

// ---- items of slice s00e8b7a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00e8b7a0 end

// ---- items of slice s00e8d0e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gVtableNest;
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
struct ModelKey {
    uint32_t mType;
    uint32_t mInstance;
    uint32_t mGroup;
};
struct cMethodTable {
    void* mSlots[0x80];
};
struct Frame {
    cMethodTable* mpMethods;                    // 0x00
    uint32_t mFlags;                            // 0x04
    uint8_t mPad08[0x38];                       // 0x08
    int mnRefCount;                             // 0x40
};
class cSpatialObjectView {
public:
    cSpatialObjectView();

    void* mpVftable;                            // 0x00
    uint32_t mPad04[5];                         // 0x04
    Vec3 mColor;                                // 0x18
    ModelKey mKey;                              // 0x24
    void* mpPad30;                              // 0x30
    cAnimatingCreature* mpAnimated;             // 0x34
    cSpatialObject* mpObject;                   // 0x38
    Frame* mpFrame;                             // 0x3c
};
class cNestView : public cSpatialObjectView {
public:
    cNestView();
    void SetupNestModelKey();
};
// ---- items of slice s00e8d0e0 end

// @ 0x00e82500
void FUN_00e82500(bool value)
{
    SP::sAppProperties->SetBoolProperty(0x28, value);
}

// @ 0x00e85190
void __cdecl FUN_00e85190()
{
    cLinkBody* pLink = ((cWindow*)SP::WindowManager())->GetLink();
    cUIElement* pElement = pLink ? (cUIElement*)pLink : 0;
    ((cUIElement_s0081_2d90*)pElement)->FUN_00812d90();
}

extern "C" const Matrix3 kIdentity3_16c4590;              // 0x016c4590

// @ 0x00e851c0
// Rotates rows 0 and 1 until the upper-left 2x2 block of `diagonal` is symmetric, and applies the same
// rotation to `eigenvectors`. The two rows swap roles on every sweep.
void JacobiDecompose(const Matrix3& m, Matrix3& eigenvectors, Matrix3& diagonal)
{
  eigenvectors = kIdentity3_16c4590;
  diagonal = m;
  float* diag = &diagonal.r[0].x;
  float* vecs = &eigenvectors.r[0].x;
  for (int sweep = 0; sweep < 10; ++sweep) {
    int p = (sweep + 1) % 2;
    int q = (p + 1) % 2;
    float skew = diag[3 * p + q] - diag[3 * q + p];
    float trace = diag[4 * q] + diag[4 * p];
    float lengthSquared = trace * trace + skew * skew;
    if (lengthSquared == 0.0f)
      break;
    if (fabsf(skew) <= fabsf(trace) * 1e-05f && sweep > 0)
      break;
    float invLength = (float)(1.0 / sqrt((double)lengthSquared));
    for (int k = 0; k < 2; ++k) {
      float rotated = diag[3 * p + k] * trace - diag[3 * q + k] * skew;
      diag[3 * q + k] = (diag[3 * p + k] * skew + diag[3 * q + k] * trace) * invLength;
      diag[3 * p + k] = rotated * invLength;

      rotated = vecs[3 * p + k] * trace - vecs[3 * q + k] * skew;
      vecs[3 * q + k] = (vecs[3 * p + k] * skew + vecs[3 * q + k] * trace) * invLength;
      vecs[3 * p + k] = rotated * invLength;
    }
  }
}

// @ 0x00e853c0
void ComputeCenterOfMass(int n, const Vector3_s00e8_5dc0* positions, const float* masses, Vector3_s00e8_5dc0* center)
{
  *center = kZeroVector_16c4584;
  for (int i = 0; i < n; ++i) {
    const Vector3_s00e8_5dc0& position = positions[i];
    Vector3_s00e8_5dc0 w = position * masses[i];
    center->x = center->x + w.x;
    center->y = center->y + w.y;
    center->z = center->z + w.z;
  }
  float inv = 1.0f / (float)n;
  center->x = center->x * inv;
  center->y = center->y * inv;
  center->z = center->z * inv;
}

static inline float& MatrixElement(float* m, int n, int row, int col) { return m[row * n + col]; }

// @ 0x00e855e0
// In-place Gauss-Jordan inverse of the n x n row-major matrix `a`; a pivot
// smaller than 1e-8 has its row and column cleared instead.
void FUN_00e855e0(int n, float* a)
{
    int first = 0;
    int last = n - 1;
    if (last < 0) {
        const int swap = first;
        first = last;
        last = swap;
    }

    int c;
    for (int r = first; r <= last; ++r) {
        const float d = a[r * n + r];

        if (fabsf(d) < 1e-8f) {
            // defective pivot: clear the r-th row and the r-th column
            for (int k = 0; k < n; ++k) {
                MatrixElement(a, n, k, r) = 0.0f;
                MatrixElement(a, n, r, k) = 0.0f;
            }
        } else {
            a[r * n + r] = 1.0f / d;
            const float inv = a[r * n + r];

            // row pass: scale and negate the off-diagonal elements of row r
            for (c = 0; c < n; ++c) {
                if (c == r)
                    continue;
                MatrixElement(a, n, r, c) *= -inv;
            }

            // column pass: scale the off-diagonal elements of column r
            for (int k = 0; k < n; ++k) {
                if (k != r) {
                    float value = a[k * n + r];
                    value *= inv;
                    a[k * n + r] = value;
                }
            }

            // rank-1 update of the remaining submatrix
            for (int j = 0; j < n; ++j) {
                if (j != r) {
                    for (int i = 0; i < n; ++i) {
                        if (i != r)
                            a[j + i * n] += a[j + r * n] / inv * a[r + i * n];
                    }
                }
            }
        }
    }
}

// Row vectors of the particle moment matrix.
struct MomentRow : Vector3 {
  MomentRow() {}
  MomentRow(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
static inline MomentRow AddRows(const MomentRow& a, const MomentRow& b)
{
  MomentRow sum;
  sum.x = a.x + b.x;
  sum.y = a.y + b.y;
  sum.z = a.z + b.z;
  return sum;
}
static inline MomentRow ScaleRow(MomentRow row, const float& scale) { return MomentRow(row.x * scale, row.y * scale, row.z * scale); }

// Symmetric 3x3 moment matrix: xx xy xz / xy yy yz / xz yz zz.
struct MomentMatrix {
  MomentRow mX, mY, mZ;
  MomentMatrix() {}
  MomentMatrix(MomentRow rowX, MomentRow rowY, MomentRow rowZ) : mX(rowX), mY(rowY), mZ(rowZ) {}
};
static inline MomentMatrix OuterProduct(const MomentRow& a, const MomentRow& b)
{
  MomentMatrix m;
  float* f = &m.mX.x;
  f[0] = a.x * b.x;
  f[1] = a.x * b.y;
  f[2] = a.x * b.z;
  f[3] = a.y * b.x;
  f[4] = a.y * b.y;
  f[5] = a.y * b.z;
  f[6] = a.z * b.x;
  f[7] = a.z * b.y;
  f[8] = a.z * b.z;
  return m;
}
static inline MomentMatrix ScaleMoments(MomentMatrix m, float scale)
{
  return MomentMatrix(ScaleRow(m.mX, scale), ScaleRow(m.mY, scale), ScaleRow(m.mZ, scale));
}
static inline MomentMatrix AddMoments(const MomentMatrix& a, const MomentMatrix& b)
{
  return MomentMatrix(AddRows(a.mX, b.mX), AddRows(a.mY, b.mY), AddRows(a.mZ, b.mZ));
}

// @ 0x00e85a60
// Moves the particles into centre-of-mass coordinates and stores the inverse of
// their moment matrix, sum(m_i * q_i * q_i^T), in the first nine floats of `aqq`.
void FUN_00e85a60(int n, const Vector3* pts, const float* masses, Vector3* centred, Vector3* centre, float* aqq)
{
  const Vector3_s00e8_5dc0* positions = reinterpret_cast<const Vector3_s00e8_5dc0*>(pts);
  Vector3_s00e8_5dc0* offsets = reinterpret_cast<Vector3_s00e8_5dc0*>(centred);
  const Vector3_s00e8_5dc0& center = *reinterpret_cast<Vector3_s00e8_5dc0*>(centre);
  MomentMatrix* moments = reinterpret_cast<MomentMatrix*>(aqq);
  ComputeCenterOfMass(n, positions, masses, reinterpret_cast<Vector3_s00e8_5dc0*>(centre));

  int i;
  for (i = 0; i < n; ++i) {
    const Vector3_s00e8_5dc0& position = positions[i];
    Vector3_s00e8_5dc0& offset = offsets[i];
    const Vector3_s00e8_5dc0 delta(position - center);
    offset.x = delta.x;
    offset.y = delta.y;
    offset.z = delta.z;
  }

  memset(moments, 0, 9 * sizeof(MomentMatrix));  // the workspace holds nine matrices, only the first is used here
  i = 0;
  if (n > 0) {
    do {
      const MomentRow& q = reinterpret_cast<const MomentRow*>(offsets)[i];
      *moments = AddMoments(ScaleMoments(OuterProduct(q, q), masses[i]), *moments);
      ++i;
    } while (i < n);
  }

  FUN_00e855e0(3, aqq);
}

// @ 0x00e85dc0
void ComputeShapeMatchGoals(int n, const Vector3_s00e8_5dc0* restOffsets, const float* masses, const Matrix3& Aqq, const Vector3_s00e8_5dc0* positions, float scale, float beta, Vector3_s00e8_5dc0* goals, Matrix3& R, Matrix3& T)
{
  float invScale = 1.0f / scale;
  Vector3_s00e8_5dc0 center = kZeroVector_16c4584;
  ComputeCenterOfMass(n, positions, masses, &center);

  Matrix3 Apq[3];   // the original clears 0x6c bytes; only the first matrix is used
  memset(Apq, 0, sizeof(Apq));
  for (int i = 0; i < n; i++) {
    Vector3_s00e8_5dc0 q = positions[i] - center;
    Vector3_s00e8_5dc0 p = restOffsets[i] * scale;
    Apq[0] = Apq[0] + Outer(q, p) * masses[i];
  }

  Matrix3 D;
  JacobiDecompose(Apq[0], R, D);
  Matrix3 M = Apq[0] * Aqq * invScale * invScale;
  T = M * beta + R * (1.0f - beta);

  for (int i = 0; i < n; i++)
    goals[i] = (restOffsets[i] * scale) * T + center;
}

// @ 0x00e86880
Node* FUN_00e86880(SphereTree* tree, const Vector3_s00e8_5dc0* pos, float f, int data)
{
  SpherePool* pool = tree->pool;
  int index = pool->count;
  Node* node;
  if (index == pool->capacity) {
    node = 0;
  } else {
    int end = pool->end;
    int count;
    Node* slot;
    if (index == end) {
      slot = (Node*)(pool->base + pool->stride * index);
      count = index + 1;
      pool->end = end + 1;
    } else {
      slot = pool->freeHead;
      pool->freeHead = slot->freeNext;
      count = index + 1;
    }
    pool->count = count;
    node = slot;
  }
  node->pos = *(const NodePos*)pos;
  node->f = f;
  node->next = 0;
  node->data = data;
  return node;
}

// @ 0x00e868f0
extern "C" void FUN_00e868f0(SphereTree* tree, const Vector3_s00e8_5dc0* pos, float f, int data) throw(...)
{
  Node* node = FUN_00e86880(tree, pos, f, data);
  node->parent = 0;
  node->next = tree->head;
  tree->head = node;
}

// @ 0x00e86930
void FUN_00e86930(SphereTree* tree, Node* node)
{
  Node* parent = node->parent;
  Node* sibling = (parent->next == node) ? parent->right : parent->next;
  Node* grand = parent->parent;
  Node** link = (grand->next == parent) ? &grand->next : &grand->right;
  FreeSphereNode(tree, parent);
  *link = sibling;
  sibling->parent = grand;
  node->parent = 0;
}

// @ 0x00e86980
extern "C" void FUN_00e86980(SphereTree* tree, Node* node) throw(...)
{  if (tree->root == node) {
    tree->root = 0;
  } else {
    Node* parent = node->parent;
    if (parent == 0) {
      Node* cur = tree->head;
      Node* prev = 0;
      while (cur != 0) {
        if (node == cur)
          break;
        prev = cur;
        cur = cur->next;
      }
      if (prev != 0)
        prev->next = cur->next;
      else
        tree->head = cur->next;
    } else if (parent == tree->root) {
      Node* sibling = parent->next;
      if (sibling == node)
        sibling = parent->right;
      tree->root = sibling;
      sibling->parent = 0;
      FreeSphereNode(tree, node->parent);
    } else {
      FUN_00e86930(tree, node);
    }
  }
  FreeSphereNode(tree, node);}

// @ 0x00e86ad0
void FUN_00e86ad0()
{
  g_16c45b4.Init(0x10, 2);
}

// @ 0x00e86ae0
void FUN_00e86ae0()
{
  int priority = ((EA::UTFWin::CustomWinProc*)&g_16c45b4)->EA::UTFWin::CustomWinProc::GetPriority();
  SimEntry* e = (SimEntry*)g_16c45b4.Next(&priority);
  while (e != 0) {
    SpherePool* pool = (SpherePool*)e->value;
    if (pool != 0) {
      free(pool->base);
      operator delete[](pool);
    }
    g_16c45b4.Free(e->key);
    e = (SimEntry*)g_16c45b4.Next(&priority);
  }
  g_16c45b4.Destroy();
}

// @ 0x00e86b60
extern "C" void FUN_00e86b60() throw(...)
{
  int priority = ((EA::UTFWin::CustomWinProc*)&g_16c45b4)->EA::UTFWin::CustomWinProc::GetPriority();
  SimEntry* e = (SimEntry*)g_16c45b4.Next(&priority);
  while (e != 0) {
    Node* node = (Node*)e->value;
    node->pos.x = 0;
    node->pos.y = 0;
    node->pos.z = 0;
    e->field08 = 0;
    e->field0c = 0;
    e = (SimEntry*)g_16c45b4.Next(&priority);
  }
}

// @ 0x00e86bb0
// Smallest sphere that encloses the spheres (a, ra) and (b, rb).
void FUN_00e86bb0(const Vector3_s00e8_5dc0* a, float ra, const Vector3_s00e8_5dc0* b, float rb, Vector3_s00e8_5dc0* out, float* outRadius)
{
  Vector3_s00e8_5dc0 delta = *b - *a;
  float dist = sqrtf(delta.z * delta.z + delta.y * delta.y + delta.x * delta.x);

  if (dist + ra < rb) {
    *out = *b;
    *outRadius = rb;
    return;
  }
  if (dist + rb < ra) {
    *out = *a;
    *outRadius = ra;
    return;
  }

  *outRadius = (dist + ra + rb) * 0.5f;
  if (dist < 1.5258789e-05f) {
    Vector3_s00e8_5dc0 center = (*a + *b) * 0.5f;
    out->x = center.x;
    out->y = center.y;
    out->z = center.z;
    return;
  }

  Vector3_s00e8_5dc0 direction = delta * (1.0f / dist);
  Vector3_s00e8_5dc0 center = (*a + *b + direction * (rb - ra)) * 0.5f;
  out->x = center.x;
  out->y = center.y;
  out->z = center.z;
}

// @ 0x00e86d40
EffRec* treePush(EffTree* t, EffRec* a, EffRec* b)
{
    EffPool* p = t->mpPool;
    EffRec* n;
    if (p->mCount == p->mCapacity) {
        n = 0;
    } else {
        if (p->mCount == p->mNextUnused) {
            n = (EffRec*)(p->mpBase + p->mCount * p->mStride);
            p->mCount++;
            p->mNextUnused++;
        } else {
            n = p->mpFreeList;
            p->mpFreeList = n->mpFreeNext;
            p->mCount++;
        }
    }

    FUN_00e86bb0((const Vector3_s00e8_5dc0*)a->mCenter, a->mRadius, (const Vector3_s00e8_5dc0*)b->mCenter, b->mRadius, (Vector3_s00e8_5dc0*)n->mCenter, &n->mRadius);
    n->mChildA = a;
    n->mRadius *= 1.1f;
    a->mParent = n;
    n->mChildB = b;
    b->mParent = n;
    return n;
}

// @ 0x00e86dc0
EffRec* treeNearest(const float* pos, float radius, EffRec* n)
{    EffRec* childA = n->mChildA;
    if (childA == 0)
        return n;
    float px = pos[0], py = pos[1], pz = pos[2];
    for (;;) {
        EffRec* childB = n->mChildB;
        float a0 = childA->mCenter[0] - px;
        float a1 = childA->mCenter[1] - py;
        float a2 = childA->mCenter[2] - pz;
        float b0 = childB->mCenter[0] - px;
        float b1 = childB->mCenter[1] - py;
        float b2 = childB->mCenter[2] - pz;
        float da = a2 * a2 + (a1 * a1 + a0 * a0);
        float db = b2 * b2 + b1 * b1 + b0 * b0;
        if (da < db)
            n = childA;
        else
            n = childB;
        childA = n->mChildA;
        if (childA == 0)
            return n;
    }}

// @ 0x00e86e80
void treeRefit(EffRec* n)
{
    while (true) {
        EffRec* a = n->mChildA;
        float d[3];
        d[0] = a->mCenter[0] - n->mCenter[0];
        d[1] = a->mCenter[1] - n->mCenter[1];
        d[2] = a->mCenter[2] - n->mCenter[2];
        if (!(sqrtf(d[0] * d[0] + (d[1] * d[1] + d[2] * d[2])) + a->mRadius > n->mRadius)) {
            EffRec* b = n->mChildB;
            float ex = b->mCenter[0] - n->mCenter[0];
            float ey = b->mCenter[1] - n->mCenter[1];
            float ez = b->mCenter[2] - n->mCenter[2];
            if (!(sqrtf((ez * ez + ey * ey) + ex * ex) + b->mRadius > n->mRadius))
                break;
        }
        FUN_00e86bb0((const Vector3_s00e8_5dc0*)n->mChildA->mCenter, n->mChildA->mRadius,
                     (const Vector3_s00e8_5dc0*)n->mChildB->mCenter, n->mChildB->mRadius,
                     (Vector3_s00e8_5dc0*)n->mCenter, &n->mRadius);
        n = n->mParent;
        if (n == 0)
            return;
    }
}

// @ 0x00e86f70
void treeInsert(EffTree* t)
{
    while (t->mpToRemove != 0) {
        EffRec* n = t->mpToRemove;
        t->mpToRemove = n->mChildA;
        n->mChildA = 0;
        EffRec* root = t->mpPending;
        if (root == 0) {
            t->mpPending = n;
            n->mParent = 0;
        } else if (root->mChildA == 0) {
            n = treePush(t, n, root);
            t->mpPending = n;
            n->mParent = 0;
        } else {
            EffRec* best = treeNearest(n->mCenter, n->mRadius, root);
            EffRec* parent = best->mParent;
            EffRec** slot;
            if (parent->mChildA == best)
                slot = &parent->mChildA;
            else
                slot = &parent->mChildB;
            n = treePush(t, n, best);
            *slot = n;
            n->mParent = parent;
            treeRefit(parent);
        }
    }
}

// @ 0x00e87000
void treeInsertPending()
{
    int key = g_EffectWindow.EA::UTFWin::CustomWinProc::GetPriority();
    EffRec* n;
    while ((n = (EffRec*)((cObjectPool*)&g_EffectWindow)->Next(&key)) != 0)
        treeInsert((EffTree*)n);
}

// @ 0x00e87040
void treeRemove(EffTree* t, EffRec* n, const float* pos, float radius)
{
    memcpy(n->mCenter, pos, sizeof(float) * 3);
    n->mRadius = radius;
    EffRec* old = n->mParent;
    if (old == 0)
        return;
    float dx = n->mCenter[0] - old->mCenter[0];
    float dy = n->mCenter[1] - old->mCenter[1];
    float dz = n->mCenter[2] - old->mCenter[2];
    if (!(old->mRadius < sqrtf((dx * dx + dz * dz) + dy * dy) + radius))
        return;

    if (old == t->mpPending) {
        EffRec* sib = old->mChildA;
        if (sib == n)
            sib = old->mChildB;
        EffPool* p = t->mpPool;
        p->mCount--;
        old->mpFreeNext = p->mpFreeList;
        p->mpFreeList = old;
        t->mpPending = sib;
        sib->mParent = 0;
    } else {
        FUN_00e86930((SphereTree*)t, (Node*)n);
    }
    n->mParent = 0;
    n->mChildA = t->mpToRemove;
    t->mpToRemove = n;
}

// @ 0x00e87100
void collectSphereRec(EffRec* n, const float* a, const float* b, int* out, int* count, int max, float segLen)
{
    int i = *count;
    if (i == max)
        return;
    const Vector3_s00e8_5dc0 delta = *(const Vector3_s00e8_5dc0*)n->mCenter - *(const Vector3_s00e8_5dc0*)a;
    if (delta.z * delta.z + delta.y * delta.y + delta.x * delta.x > n->mRadius * n->mRadius) {
        float hit;
        if (!IntersectRaySphere(reinterpret_cast<const Vector3_s005a_8d20&>(*a), reinterpret_cast<const Vector3_s005a_8d20&>(*b),
                                          reinterpret_cast<const Vector3_s005a_8d20&>(*n->mCenter), n->mRadius, &hit) || hit > segLen)
            return;
    }
    if (n->mChildA == 0) {
        out[i] = n->mData;
        ++*count;
        return;
    }
    EffRec** child = &n->mChildA;
    for (int k = 2; k != 0; --k) {
        collectSphereRec(*child, a, b, out, count, max, segLen);
        ++child;
    }
}

// @ 0x00e87200
int collectSphere(EffTree* t, const float* a, const float* b, void** out, int max, float segLen)
{
    if (t->mpToRemove != 0)
        treeInsert(t);
    if (t->mpPending == 0)
        return 0;
    int count = 0;
    collectSphereRec(t->mpPending, a, b, (int*)out, &count, max, segLen);
    return count;
}

// @ 0x00e87260
extern "C" int collectSphereBFS(EffTree* t, float* pos, float radius, int* out, int max, EffRec** out2) throw(...)
{
    if (t->mpToRemove != 0)
        treeInsert(t);
    EffRec* root = t->mpPending;
    if (root == 0)
        return 0;

    EffRec* queue[256];
    queue[0] = root;
    int n = 1;
    int k = 0;
    while (n > 0) {
        EffRec* node = queue[--n];
        const float dx = pos[0] - node->mCenter[0];
        const float dy = pos[1] - node->mCenter[1];
        const float dz = pos[2] - node->mCenter[2];
        const float d2 = dx * dx + dy * dy + dz * dz;
        const float r = node->mRadius + radius;
        if (d2 < r * r) {
            EffRec* child = node->mChildA;
            if (child == 0) {
                out[k] = node->mData;
                if (out2 != 0)
                    out2[k] = node;
                k++;
                if (k == max)
                    break;
            } else {
                queue[n++] = child;
                queue[n++] = node->mChildB;
            }
        }
    }
    return k;
}

static inline float Dot(const Vector3_s00e8_5dc0& u, const Vector3_s00e8_5dc0& v) { return u.z * v.z + u.y * v.y + u.x * v.x; }
static inline float Length(const Vector3_s00e8_5dc0& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }

// @ 0x00e87360
int collectCylinder(EffTree* t, const float* a, const float* b, float r1, float r2, void** out, int max)
{
    if (t->mpToRemove != 0)
        treeInsert(t);
    if (t->mpPending == 0)
        return 0;

    // The leaves in the sphere around the cylinder, then only those that touch the cylinder itself.
    const Vector3_s00e8_5dc0 sum = *(const Vector3_s00e8_5dc0*)a + *(const Vector3_s00e8_5dc0*)b * DAT_01471064;
    Vector3_s00e8_5dc0 mid(sum);
    EffRec* list[512];
    int count = collectSphereBFS(t, &mid.x, sqrtf(r2 * r2 + r1 * r1), (int*)out, max, list);
    for (int i = 0; i < count; i++) {
        const EffRec* node = list[i];
        const float radius = node->mRadius;
        const Vector3_s00e8_5dc0 delta = *(const Vector3_s00e8_5dc0*)node->mCenter - *(const Vector3_s00e8_5dc0*)a;
        const float d = Dot(*(const Vector3_s00e8_5dc0*)b, delta);
        if (d < -radius || d > radius + r1 || Length(delta - *(const Vector3_s00e8_5dc0*)b * d) > radius + r2) {
            ((int*)out)[i] = ((int*)out)[count - 1];
            list[i] = list[count - 1];
            count--;
            i--;
        }
    }
    return count;
}

// @ 0x00e8ded0
cNestView::cNestView()
{
    Vec3 c;
    c.mX = 1.0f;
    c.mY = 1.0f;
    c.mZ = 1.0f;
    mpVftable = &gVtableNest;
    mColor = c;
}

// globals this file uses, with the values the game starts with
extern "C" { cObjectPool g_16c45b4; }  // 0x016c45b4

// Globals this file owns
cEffectWindow g_EffectWindow;   // 0x016c45b4
