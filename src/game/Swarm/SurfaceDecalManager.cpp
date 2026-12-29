// src/game/Swarm/SurfaceDecalManager.cpp -- migrated from slice(s) s00a81110, s00a80240, s00a7f2e0 by tools/migrate/rewrite.py
// Object file: Swarm/SurfaceDecalManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cDecal.h"
#include "cSPTransform.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cITextureParticleRenderer.h"
#include "EA/Swarm/tDecalType.h"
extern "C" void* const kRefCountBaseVtbl[];
extern "C" float gSinCosTable[];
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
void operator delete[](void*);  // 0x00f47380

typedef rw::math::fpu::Vector2Template<float, 0> Vec2;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3;

inline cSPVector2::cSPVector2(float px, float py) {
  x = px;
  y = py;
}

static inline Vec3 MakeVec3(float x, float y, float z) {
  Vec3 v;
  v.x = x;
  v.y = y;
  v.z = z;
  return v;
}

static inline cSPVector3 operator+(Vec3 a, Vec3 b) {
  return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}

static inline cSPVector3 operator-(const Vec3& a, const Vec3& b) {
  return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}

static inline cSPVector3 operator*(const Vec3& a, const float& s) {
  return cSPVector3(a.x * s, a.y * s, a.z * s);
}

namespace EA {
namespace Swarm {
extern "C" Vec3* normalized_00539440(Vec3* out, const Vec3* in) throw(...);  // 0x00539440
}  // namespace Swarm
}  // namespace EA

float gSinCosAngleScale = 0.0f;         // 0x01677804
float gDecalSinCosInvStep = 0.0f;            // 0x01677768
float gDecalSinCosStep = 0.0f;               // 0x016777f0
extern "C" const float DAT_01485720;           // 0x01485720 (1.0f)
static const float kFloatZero = -1.0f;          // 0x013eb1bc (0.0f)
static const float kFloatTwo = 2.0f;           // 0x01470f1c (2.0f)
extern const float kNegBillion = -1e+09f;         // 0x01457d54 (-1e9f)
extern const char kSurfaceDecalsTag[] = "Swarm/SurfaceDecals";  // 0x01457d88 "Swarm/SurfaceDecals"
float kDefaultOriginX = 0.0f;           // 0x0167776c
float kDefaultOriginY = 0.0f;           // 0x01677770
float kDefaultOriginZ = 0.0f;           // 0x01677774
float kBoundsInfinity = 3.402823466e+38f;           // 0x01564cc8
extern void* g_154df28;            // 0x0154df28 (one-element static bucket array)
extern void* gVtblSurfaceDecals;        // 0x01457d58
extern void* gVtblSurfaceDecalsEx;      // 0x01457d64
extern void* gVtblSurfaceDecalsEx2;     // 0x01457d60


extern Matrix33 gIdentity33;         // 0x01677818

namespace eastl { struct StoredList_00a66170 { ~StoredList_00a66170(); }; }
struct IntrusiveList {
  IntrusiveList* mNext;  // +0x00
  IntrusiveList* mPrev;  // +0x04
  ~IntrusiveList() { ((eastl::StoredList_00a66170*)this)->~StoredList_00a66170(); }   // 0x00620230
};

struct VertexLayout {
  uint8_t posOffset;    // +0x00
  uint8_t colorOffset;  // +0x01
  uint8_t uvOffset;     // +0x02
  uint8_t flags;        // +0x03
};

struct SurfaceDecalQuadSet;
struct DecalCell;

struct ISurfaceTarget {
  virtual void Release();  // slot 0 (+0x00)
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual char ProjectPoint(const Vec3* src, Vec3* dstPos, Vec3* outNormal,
                            int arg3, float surfaceDist, int arg5);  // slot 4 (+0x10)
};

struct ISurfaceRenderer {
  virtual void Slot0();
  virtual void Release();  // slot 1 (+0x04)
  virtual void Slot2();
  virtual void Slot3();
  virtual void GetVertexLayout(int format, VertexLayout* out);  // slot 4 (+0x10)
  virtual void Slot5();
  virtual bool CreateSet(SurfaceDecalQuadSet* set, const EA::Swarm::cIRenderer::cDrawInfo& info, int32_t* outIndex);  // slot 6 (+0x18)
  virtual void RemoveSet(int32_t index);  // slot 7 (+0x1c)
  virtual void SetBounds(int32_t index, const EA::Swarm::cBoundingBox* bounds, float radius);  // slot 8 (+0x20)
  virtual void SetVisible(int32_t index, int visible);  // slot 9 (+0x24)
};

inline void* operator new(size_t, void* p) { return p; }

struct DecalLink {  // eastl::intrusive_list_node
  DecalLink* mpNext;  // +0x00
  DecalLink* mpPrev;  // +0x04

  DecalLink() { mpNext = mpPrev = 0; }
};

struct Particle {
  DecalLink mLink;           // +0x00
  EA::Swarm::cDecal mDecal;  // +0x08

  Particle();  // 0x00a80920
};

struct DecalCell {
  IntrusiveList mLink;            // +0x00
  EA::Swarm::cDecal mDecal;       // +0x08 .. +0x6f
  float mSurfaceOffset;           // +0x70
  Vec3 mPosition;                 // +0x74
  Vec3 mAxisX;                    // +0x80
  Vec3 mAxisY;                    // +0x8c
  SurfaceDecalQuadSet* mState;    // +0x98
  uint32_t mReserved9c;           // +0x9c
  uint16_t mLastModCount;         // +0xa0

  void AssignTransform(const EA::Swarm::cTransform* src);  // 0x00537dc0
};

struct DecalCellVector {
  DecalCell** mBegin;  // +0x00
  DecalCell** mEnd;    // +0x04
  DecalCell** mCap;    // +0x08

  DecalCell** begin() const { return mBegin; }
  int size() const { return (int)(mEnd - mBegin); }

  void DoInsertValue(DecalCell** pos, DecalCell** value);  // 0x00a80dd0
};

struct SurfaceDecalQuadSet {
  void* mVtbl;                         // +0x00
  IntrusiveList mLink;                 // +0x04
  int32_t mRenderIndex;                // +0x0c
  union {
    VertexLayout mLayout;              // +0x10
    float mOffsetWord;
  };
  DecalCellVector mCells;              // +0x14
  uint32_t mAlloc0;                    // +0x20
  uint32_t mAlloc1;                    // +0x24
  EA::Swarm::cBoundingBox mBounds;     // +0x28 .. +0x3f

  SurfaceDecalQuadSet* BaseCtor();                                      // 0x00a80ac0
  void WriteQuads(EA::Swarm::cITextureParticleRenderer* stream);        // 0x00a80240
};

struct HashNode {
  uint32_t mKey[2];                    // +0x00
  SurfaceDecalQuadSet* mValue;         // +0x08
  uint32_t mExtra;                     // +0x0c
  HashNode* mNext;                     // +0x10
};

struct RehashResult {
  bool mFlag;                          // +0x00
  uint32_t mCount;                     // +0x04
};

struct RehashPolicy {
  float mMaxLoad;                      // +0x00
  float mGrowth;                       // +0x04
  uint32_t mNextResize;                // +0x08

  RehashResult NeedRehash(uint32_t bucketCount,
                          uint32_t elementCount, uint32_t nElementAdd);  // 0x00921440
};

struct InsertResult {
  HashNode* mNode;                     // +0x00
  HashNode** mBucket;                  // +0x04
  bool mFlag;                          // +0x08
};

struct HashIterator {
  HashNode* mNode;                     // +0x00
  HashNode** mBucket;                  // +0x04
};

struct HKey { uint32_t a, b; };
struct HIter {
  void* node;
  void** bucket;
  HIter() {}
  HIter(const HIter& o) { node = o.node; bucket = o.bucket; }
};
struct HashMapBase {
  HIter find(const HKey& k);  // 0x00a7bf40
};

struct HashTable {
  uint32_t mUnused;                    // +0x00
  HashNode** mBuckets;                 // +0x04
  uint32_t mBucketCount;               // +0x08
  uint32_t mElementCount;              // +0x0c
  RehashPolicy mPolicy;                // +0x10

  void DoFreeNodes(HashNode** buckets, uint32_t count);  // 0x007611f0
  void FUN_00a7bd70(uint32_t newCount);                  // 0x00a7bd70 (EASTL hashtable DoRehash)
  InsertResult* Insert(InsertResult* out, const uint32_t* key,
                       uint32_t unused);                 // 0x00a80c00
  HashNode* DoFindNode(HashNode* node, const uint32_t* key);
  HashNode* DoAllocateNode(const uint32_t* key);
  SurfaceDecalQuadSet** MapInsert(const EA::Swarm::cIRenderer::cDrawInfo& info); // 0x00a810a0
};

inline HashNode* HashTable::DoFindNode(HashNode* node, const uint32_t* key) {
  const uint64_t k = *reinterpret_cast<const uint64_t*>(key);
  for (; node != 0; node = node->mNext) {
    if (k == *reinterpret_cast<const uint64_t*>(node->mKey))
      return node;
  }
  return 0;
}

inline HashNode* HashTable::DoAllocateNode(const uint32_t* key) {
  HashNode* node = static_cast<HashNode*>(operator new[](
      0x18, "EASTL", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1));
  if (node != 0) {
    node->mKey[0] = key[0];
    node->mKey[1] = key[1];
    node->mValue = reinterpret_cast<SurfaceDecalQuadSet*>(key[2]);
    node->mExtra = key[3];
    node->mNext = 0;
  }
  return node;
}

static inline void FastSinCos(float a, float& s, float& c) {
  union {
    float f;
    int i;
  } cvt;
  cvt.f = a * gDecalSinCosInvStep + 12582912.0f;
  int idx = (cvt.i & 0xf) * 2;
  float r = a - (float)(cvt.i - 0x4b400000) * gDecalSinCosStep;
  float s0 = gSinCosTable[idx];
  float c0 = gSinCosTable[idx + 1];
  s = (c0 - s0 * r * 0.5f) * r + s0;
  c = c0 - (c0 * r * 0.5f + s0) * r;
}

static inline void FreeArray(void* p) {
  if (p != 0 && ((int*)p)[-1] != 0)
    operator delete[](p);
}

// The list links each quad set through its +4 mLink field; map link back to quad set (or null).
static inline SurfaceDecalQuadSet* QuadSetFromLink(IntrusiveList* link) {
  return link ? (SurfaceDecalQuadSet*)((char*)link - 4) : 0;
}

namespace EA {
namespace Swarm {

class cSurfaceDecalManager {
 public:
  void** mVtbl0;                       // +0x00
  void* mVtbl4;                        // +0x04
  uint32_t m8;                         // +0x08
  int32_t mC;                          // +0x0c
  ISurfaceTarget* mSurface;            // +0x10
  ISurfaceRenderer* mRenderer;         // +0x14
  uint32_t m18;                        // +0x18
  uint32_t m1c;                        // +0x1c
  int32_t m20;                         // +0x20
  int32_t m24;                         // +0x24
  float m28, m2c, m30;                 // +0x28
  float m34, m38, m3c;                 // +0x34
  float m40, m44, m48, m4c;            // +0x40
  int32_t m50, m54;                    // +0x50
  void* mArray58;                      // +0x58
  uint32_t m5c;                        // +0x5c
  uint32_t m60;                        // +0x60
  uint32_t m64;                        // +0x64
  uint32_t m68;                        // +0x68
  uint32_t m6c;                        // +0x6c
  union {
    void* mArray70;                    // +0x70
    float mSurfaceDistance;
  };
  uint32_t m74;                        // +0x74
  uint32_t m78;                        // +0x78
  uint32_t m7c;                        // +0x7c
  uint32_t m80;                        // +0x80
  HashTable mHash;                     // +0x84
  uint32_t mListA0;                    // +0xa0
  IntrusiveList mQuadSets;             // +0xa4
  IntrusiveList mDecals;               // +0xac

  void UpdateDecal(cDecal* decal);                            // 0x00a7fe20
  void VisitParticles();                                      // 0x00a809d0
  void ClearParticles();                                      // 0x00a80a40
  bool Reset();                                               // 0x00a80b80
  void Destroy();                                             // 0x00a80d10
  cSurfaceDecalManager* DerivedCtor();                        // 0x00a80ee0
  void RemoveCell(cDecal* decal);                             // 0x00a80fe0
  cDecal* AddDecal(tDecalType type, const cIRenderer::cDrawInfo& info,
                   const cTransform& xform, float scale);     // 0x00a81110
};

}  // namespace Swarm
}  // namespace EA

using EA::Swarm::cSurfaceDecalManager;

// @ 0x00a7fe20
void cSurfaceDecalManager::UpdateDecal(EA::Swarm::cDecal* decal)
{
  DecalCell* cell = decal ? (DecalCell*)((char*)decal - 8) : 0;

  uint16_t modCount = cell->mDecal.mTransform.mModificationCount;
  if (cell->mLastModCount == modCount)
    return;

  cell->mLastModCount = modCount;
  cell->mAxisX = cell->mDecal.mTransform.mRotation.xAxis;
  cell->mAxisY = cell->mDecal.mTransform.mRotation.yAxis;

  if (mSurface == 0) {
    cell->mPosition = cell->mDecal.mTransform.mTranslation;
    cell->mPosition.z = 0.0f;
  } else {
    float surfaceDist = mSurfaceDistance;
    Vec3 normal = MakeVec3(0.0f, 0.0f, 0.0f);
    char hit = mSurface->ProjectPoint(&cell->mDecal.mTransform.mTranslation,
                                      &cell->mPosition, &normal, 0, surfaceDist, 0);
    if (hit != 0) {
      Vec3 tangent;
      float normalX = normal.x;
      float normalY = surfaceDist;
      float normalZ = 0.0f;
      float dotY = normalX * cell->mAxisY.x + (cell->mAxisY.z * normalY + cell->mAxisY.y * normalZ);
      float dotX = (cell->mAxisX.z * normalY + cell->mAxisX.y * normalZ) + cell->mAxisX.x * normalX;
      float absDotY = dotY < 0.0f ? -dotY : dotY;
      float absDotX = dotX < 0.0f ? -dotX : dotX;
      if (absDotY <= absDotX) {
        tangent.x = cell->mAxisY.y * normalY - cell->mAxisY.z * normalZ;
        Vec3* normAxis = EA::Swarm::normalized_00539440(&normal, &tangent);
        cell->mAxisX = *normAxis;
        cell->mAxisY.x = cell->mAxisX.z * normalZ - cell->mAxisX.y * normalY;
        cell->mAxisY.y = cell->mAxisX.x * normalY - cell->mAxisX.z * normalX;
        cell->mAxisY.z = cell->mAxisX.y * normalX - cell->mAxisX.x * normalZ;
      } else {
        tangent.x = cell->mAxisX.z * normalZ - cell->mAxisX.y * normalY;
        Vec3* normAxis = EA::Swarm::normalized_00539440(&normal, &tangent);
        cell->mAxisY = *normAxis;
        cell->mAxisX.x = cell->mAxisY.y * normalY - cell->mAxisY.z * normalZ;
        cell->mAxisX.y = cell->mAxisY.z * normalX - cell->mAxisY.x * normalY;
        cell->mAxisX.z = cell->mAxisY.x * normalZ - cell->mAxisY.y * normalX;
      }
      float surfaceOffset = cell->mSurfaceOffset;
      cell->mPosition.x = surfaceOffset * normalX + cell->mPosition.x;
      cell->mPosition.y = surfaceOffset * normalZ + cell->mPosition.y;
      cell->mPosition.z = surfaceOffset * normalY + cell->mPosition.z;
    }
  }

  SurfaceDecalQuadSet* quadSet = cell->mState;
  if (quadSet != 0) {
    if (cell->mPosition.x < quadSet->mBounds.mMin.x)
      quadSet->mBounds.mMin.x = cell->mPosition.x;
    if (quadSet->mBounds.mMax.x < cell->mPosition.x)
      quadSet->mBounds.mMax.x = cell->mPosition.x;
    if (cell->mPosition.y < quadSet->mBounds.mMin.y)
      quadSet->mBounds.mMin.y = cell->mPosition.y;
    if (quadSet->mBounds.mMax.y < cell->mPosition.y)
      quadSet->mBounds.mMax.y = cell->mPosition.y;
    if (cell->mPosition.z < quadSet->mBounds.mMin.z)
      quadSet->mBounds.mMin.z = cell->mPosition.z;
    if (quadSet->mBounds.mMax.z < cell->mPosition.z)
      quadSet->mBounds.mMax.z = cell->mPosition.z;
  }
}

// @ 0x00a80240
void SurfaceDecalQuadSet::WriteQuads(EA::Swarm::cITextureParticleRenderer* stream)
{
  int remaining = mCells.size();
  DecalCell** cur = mCells.begin();
  while (remaining > 0) {
    unsigned char* v;
    int stride;
    int n = stream->GetBuffer(remaining, &v, &stride);
    if (n == 0)
      break;
    remaining -= n;
    for (int i = 0; i < n; ++i) {
      const DecalCell* cell = *cur;
      const EA::Swarm::cDecal& decal = cell->mDecal;
      const float size = decal.mTransform.mScale;
      cSPVector3 pos;
      pos.x = cell->mPosition.x;
      pos.y = cell->mPosition.y;
      pos.z = cell->mPosition.z;
      cSPVector3 axisX(cell->mAxisX);
      cSPVector3 axisY(cell->mAxisY);
      float s, c;
      FastSinCos(decal.mTurns * gSinCosAngleScale, s, c);
      const cSPVector3 up = axisY * c - axisX * s;
      axisX = axisX * c + axisY * s;
      axisY = up;
      const float height = decal.mAspect * size;
      axisX.x *= size;
      axisX.y *= size;
      axisX.z *= size;
      axisY.x *= height;
      axisY.y *= height;
      axisY.z *= height;
      const uint8_t red = SseSaturate255ToByte(decal.mColorAlpha.x);
      const uint8_t green = SseSaturate255ToByte(decal.mColorAlpha.y);
      const uint8_t blue = SseSaturate255ToByte(decal.mColorAlpha.z);
      const uint8_t alpha = SseSaturate255ToByte(decal.mColorAlpha.w);
      const uint32_t color = (((uint32_t)alpha << 8 | red) << 8 | green) << 8 | blue;
      *(Vec3*)(v + mLayout.posOffset) = (pos - axisX) + axisY;
      *(uint32_t*)(v + mLayout.colorOffset) = color;
      *(Vec2*)(v + mLayout.uvOffset) = cSPVector2(decal.mOffsetU, decal.mOffsetV);
      v += stride;
      *(Vec3*)(v + mLayout.posOffset) = (pos - axisX) - axisY;
      *(uint32_t*)(v + mLayout.colorOffset) = color;
      *(Vec2*)(v + mLayout.uvOffset) = cSPVector2(decal.mOffsetU, decal.mOffsetV + decal.mRepeatV);
      v += stride;
      *(Vec3*)(v + mLayout.posOffset) = (pos + axisX) - axisY;
      *(uint32_t*)(v + mLayout.colorOffset) = color;
      *(Vec2*)(v + mLayout.uvOffset) = cSPVector2(decal.mOffsetU + decal.mRepeatU, decal.mOffsetV + decal.mRepeatV);
      v += stride;
      *(Vec3*)(v + mLayout.posOffset) = (pos + axisX) + axisY;
      *(uint32_t*)(v + mLayout.colorOffset) = color;
      *(Vec2*)(v + mLayout.uvOffset) = cSPVector2(decal.mOffsetU + decal.mRepeatU, decal.mOffsetV);
      v += stride;
      ++cur;
    }
    stream->ReleaseAndDrawBuffer();
  }
}

inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
  mTranslation.x = kDefaultOriginX;
  mTranslation.y = kDefaultOriginY;
  mTranslation.z = kDefaultOriginZ;
  mScale = 1.0f;
  mRotation.Assign(gIdentity33);
}

inline EA::Swarm::cDecal::cDecal()
{
  mColorAlpha.x = 1.0f;
  mColorAlpha.y = 1.0f;
  mColorAlpha.z = 1.0f;
  mColorAlpha.w = 1.0f;
  mTurns = 1.0f;
  mAspect = 1.0f;
  mRepeatU = 1.0f;
  mRepeatV = 1.0f;
  mOffsetU = 0.0f;
  mOffsetV = 0.0f;
  mLayer = 0;
  memset(mFlags, 0, sizeof(mFlags));
}

// @ 0x00a80920
Particle::Particle()
{
}

// @ 0x00a809d0
void cSurfaceDecalManager::VisitParticles()
{
  SurfaceDecalQuadSet* node = QuadSetFromLink(mQuadSets.mNext);
  SurfaceDecalQuadSet* end = QuadSetFromLink(&mQuadSets);
  while (node != end) {
    if (node->mRenderIndex >= 0) {
      mRenderer->SetBounds(node->mRenderIndex, &node->mBounds, 0.0f);
    }
    node = QuadSetFromLink(node->mLink.mNext);
  }
}

// @ 0x00a80a40
void cSurfaceDecalManager::ClearParticles()
{
  SurfaceDecalQuadSet* node = QuadSetFromLink(mQuadSets.mNext);
  SurfaceDecalQuadSet* end = QuadSetFromLink(&mQuadSets);
  while (node != end) {
    if (node->mRenderIndex >= 0) {
      mRenderer->RemoveSet(node->mRenderIndex);
      node->mRenderIndex = -1;
    }
    node = QuadSetFromLink(node->mLink.mNext);
  }
  ISurfaceRenderer* owner = mRenderer;
  if (owner != 0) {
    mRenderer = 0;
    owner->Release();
  }
}

// @ 0x00a80ac0
SurfaceDecalQuadSet* SurfaceDecalQuadSet::BaseCtor()
{
  float v = kBoundsInfinity;
  mLink.mPrev = 0;
  mLink.mNext = 0;
  mVtbl = &gVtblSurfaceDecals;
  mRenderIndex = -1;
  _ReadWriteBarrier();
  mCells.mBegin = 0;
  mCells.mEnd = 0;
  mCells.mCap = 0;
  mBounds.mMin = MakeVec3(v, v, v);
  float nv = -v;
  mBounds.mMax = MakeVec3(nv, nv, nv);
  return this;
}

extern "C" char g_1457d58[];                 // 0x01457d58 vtbl_Swarm::SurfaceDecals

struct SurfaceDecals {
    void* mpVtbl;           // +0x00
    char pad[0x10];
    int* mpDecals;          // +0x14 (array with a count in front)
    SurfaceDecals* Destroy(unsigned int flags);
};

// @ 0x00a80b40
SurfaceDecals* SurfaceDecals::Destroy(unsigned int flags)
{
    mpVtbl = g_1457d58;
    _ReadWriteBarrier();
    if (mpDecals && mpDecals[-1] != 0) {
        operator delete[](mpDecals);
    }
    if (flags & 1) {
        operator delete[](this);
    }
    return this;
}

// @ 0x00a80b80
bool cSurfaceDecalManager::Reset()
{
  if (mRenderer != 0)
    ClearParticles();

  IntrusiveList* anchor = &mDecals;
  while (anchor->mPrev != anchor) {
    IntrusiveList* first = mDecals.mNext;
    IntrusiveList* node = anchor->mNext;
    node->mNext->mPrev = anchor;
    anchor->mNext = anchor->mNext->mNext;
    if (node != anchor) {
      node->mPrev = 0;
      node->mNext = 0;
    }
    if (first != 0)
      operator delete[](first);
  }

  IntrusiveList* anchorQuadSets = &mQuadSets;
  IntrusiveList* p = anchorQuadSets->mNext;
  while (p != anchorQuadSets) {
    IntrusiveList* next = p->mNext;
    p->mPrev = 0;
    p->mNext = 0;
    p = next;
  }
  anchorQuadSets->mPrev = anchorQuadSets;
  anchorQuadSets->mNext = anchorQuadSets;
  return true;
}

// @ 0x00a80c00
InsertResult* HashTable::Insert(InsertResult* out, const uint32_t* key,
                                uint32_t /*unused*/)
{
  const uint32_t c = key[0];
  uint32_t h = c % mBucketCount;
  HashNode** bucket = mBuckets + h;
  HashNode* node = DoFindNode(*bucket, key);
  if (node == 0) {
    RehashResult res = mPolicy.NeedRehash(mBucketCount, mElementCount, 1);
    HashNode* n = DoAllocateNode(key);
    if (res.mFlag) {
      h = c % res.mCount;
      FUN_00a7bd70(res.mCount);
    }
    n->mNext = mBuckets[h];
    mBuckets[h] = n;
    ++mElementCount;
    out->mNode = n;
    out->mBucket = mBuckets + h;
    out->mFlag = 1;
    return out;
  }
  out->mNode = node;
  out->mBucket = bucket;
  out->mFlag = 0;
  return out;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00a80d10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00a80d10 {
    virtual void s0();
};
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01457d60[];
extern "C" unsigned char g_01457d64[];
struct C_007611f0_s00a80d10 { void FUN_007611f0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00a80d10 {
    __forceinline void f_s00a80d10() {
        int t1012;
        int t1013;
        int t1019;
        t1012 = (int)(*(int*)((char*)this + 8));
        t1013 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0_s00a80d10*)((int)this))->FUN_007611f0((unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1019 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1019);
        }
    }
};
struct il2c_m2_00a80d10 {
    __forceinline void f_s00a80d10() {
        int t1023;
        t1023 = (int)(*(int*)((char*)this));
        if (t1023 != (int)0) {
            if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
                operator delete[]((void *)t1023);
            }
        }
    }
};
struct il2c_m3_00a80d10 {
    __forceinline void f_s00a80d10() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)0) {
            if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
                operator delete[]((void *)t1027);
            }
        }
    }
};
struct il2c_m4_00a80d10 {
    __forceinline void f_s00a80d10() {
        int t1031;
        t1031 = (int)(*(int*)((char*)this));
        if (t1031 != (int)0) {
            ((il2c_vc0_s00a80d10*)(t1031))->s1();
        }
    }
};
struct il2c_m5_00a80d10 {
    __forceinline void f_s00a80d10() {
        int t1037;
        t1037 = (int)(*(int*)((char*)this));
        if (t1037 != (int)0) {
            ((il2c_vc1_s00a80d10*)(t1037))->s0();
        }
    }
};
// @ 0x00a80d10
void cSurfaceDecalManager::Destroy()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_01457d64;
    *(int*)((char*)t1002 + 4) = (int)g_01457d60;
    ((eastl::StoredList_00a66170*)(t1002 + 172))->~StoredList_00a66170();
    ((eastl::StoredList_00a66170*)(t1002 + 164))->~StoredList_00a66170();
    ((il2c_m1_00a80d10*)((int)(t1002 + 132)))->f_s00a80d10();
    ((il2c_m2_00a80d10*)((int)(t1002 + 112)))->f_s00a80d10();
    ((il2c_m3_00a80d10*)((int)(t1002 + 88)))->f_s00a80d10();
    ((il2c_m4_00a80d10*)((int)(t1002 + 20)))->f_s00a80d10();
    ((il2c_m5_00a80d10*)((int)(t1002 + 16)))->f_s00a80d10();
    *(int*)((char*)t1002 + 4) = (int)g_013ef094;
}

static inline DecalCell** CopyDecalPtrs(DecalCell** first, DecalCell** last, DecalCell** dst)
{
  ptrdiff_t d = (const char*)last - (const char*)first;
  return static_cast<DecalCell**>(memcpy(dst, first, (size_t)d)) + (d >> 2);
}

static inline void CopyBackwardDecalPtrs(DecalCell** first, DecalCell** last, DecalCell** dst)
{
  memmove(dst - (last - first), first, (const char*)last - (const char*)first);
}

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00a80dd0 {
    __forceinline void f_s00a80dd0() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)(t1054) - 4) != (int)0) {
                operator delete[]((void *)t1054);
            }
        }
    }
};
// @ 0x00a80dd0
void DecalCellVector::DoInsertValue(DecalCell** pos, DecalCell** value)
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
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)((int)value + 4);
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
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)pos - (char*)t1035)) + ((int*)pos - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)(char*)value)));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1046 - (char*)pos)) + ((int*)t1046 - (int*)pos));
    ((il2c_m1_00a80dd0*)t1003)->f_s00a80dd0();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}

struct IDecalManager_00a80ee0 {
    virtual ~IDecalManager_00a80ee0();
};
struct IDecalModifier_00a80ee0 {
    int mRefCount;   // +0x08
    IDecalModifier_00a80ee0() : mRefCount(0) {}
    virtual ~IDecalModifier_00a80ee0() {}
};
struct DecalPolicy_00a80ee0 {
    float mMaxLoad;
    float mGrowth;
    int mNextResize;
    DecalPolicy_00a80ee0(float load = 1.0f) : mMaxLoad(load), mGrowth(2.0f), mNextResize(0) {}
};
struct DecalTable_00a80ee0 {
    int mPad;
    void** mBuckets;       // +0x04
    int mBucketCount;      // +0x08
    int mElementCount;     // +0x0c
    DecalPolicy_00a80ee0 mPolicy;   // +0x10
    DecalTable_00a80ee0() : mBucketCount(0), mElementCount(0), mPolicy() { Reset(); }
    void Reset()
    {
        mBucketCount = 1;
        mBuckets = (void**)&g_154df28;
        mElementCount = 0;
        mPolicy.mNextResize = 0;
    }
};
struct DecalList_00a80ee0 {
    DecalList_00a80ee0* mNext;
    DecalList_00a80ee0* mPrev;
    DecalList_00a80ee0() { mNext = mPrev = this; }
};
struct DecalArray_00a80ee0 {
    void* mBegin;
    void* mEnd;
    void* mCapacity;
    DecalArray_00a80ee0() : mBegin(0), mEnd(0), mCapacity(0) {}
};
struct DecalTarget_00a80ee0 {
    virtual int AddRef();
    virtual int Release();
};
struct DecalRef_00a80ee0 {
    DecalTarget_00a80ee0* mpObject;
    DecalRef_00a80ee0(DecalTarget_00a80ee0* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~DecalRef_00a80ee0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct cSurfaceDecalManager_00a80ee0 : IDecalManager_00a80ee0, IDecalModifier_00a80ee0 {
    DecalRef_00a80ee0 mC;
    DecalRef_00a80ee0 mSurface;
    DecalRef_00a80ee0 mRenderer;
    int m18;
    int m1c;
    int m20;
    int m24;
    float m28;
    float m2c;
    float m30;
    float m34;
    float m38;
    float m3c;
    float m40;
    float m44;
    float m48;
    float m4c;
    int m50;
    int m54;
    DecalArray_00a80ee0 m58;
    int m64;
    int m68;
    int m6c;
    DecalArray_00a80ee0 m70;
    int m7c;
    int m80;
    DecalTable_00a80ee0 mHash;
    int mA0;
    DecalList_00a80ee0 mQuadSets;
    DecalList_00a80ee0 mDecals;
    cSurfaceDecalManager_00a80ee0();
    virtual ~cSurfaceDecalManager_00a80ee0();
};
// @ 0x00a80ee0
cSurfaceDecalManager_00a80ee0::cSurfaceDecalManager_00a80ee0()
    : mC(0),
      mSurface(0),
      mRenderer(0),
      m18(0),
      m20(-1),
      m24(-1),
      m28(1.0f),
      m2c(1.0f),
      m30(0.0f),
      m34(0.0f),
      m38(0.0f),
      m3c(1.0f),
      m40(0.0f),
      m44(0.0f),
      m48(0.0f),
      m4c(-1e+09f),
      m50(-1),
      m54(-1)
{
}

// @ 0x00a80fe0
void cSurfaceDecalManager::RemoveCell(EA::Swarm::cDecal* decal)
{
  IntrusiveList* anchor = &mDecals;
  if (anchor->mPrev == anchor)
    return;

  DecalCell* node = decal ? (DecalCell*)((char*)decal - 8) : 0;
  SurfaceDecalQuadSet* state = node->mState;
  int i = 0;
  int count = (int)(state->mCells.mEnd - state->mCells.mBegin);
  _ReadWriteBarrier();
  for (; i < count; ++i) {
    if (state->mCells.mBegin[i] == node) {
      DecalCell** dst = state->mCells.mBegin + i;
      DecalCell** src = dst + 1;
      DecalCell** end = state->mCells.mEnd;
      if (src < end)
        memcpy(dst, src, (size_t)((const char*)end - (const char*)src));
      --state->mCells.mEnd;
      break;
    }
  }

  state = node->mState;
  if (state->mCells.mBegin == state->mCells.mEnd && state->mRenderIndex >= 0) {
    mRenderer->RemoveSet(state->mRenderIndex);
    node->mState->mRenderIndex = -1;
  }

  IntrusiveList* prev = node->mLink.mPrev;
  IntrusiveList* next = node->mLink.mNext;
  prev->mNext = next;
  next->mPrev = prev;
  node->mLink.mNext = 0;
  node->mLink.mPrev = 0;
  operator delete[](node);
}

inline EA::Swarm::cBoundingBox::cBoundingBox() {}
inline EA::Swarm::cBoundingBox::cBoundingBox(float minX, float minY, float minZ,
                                             float maxX, float maxY, float maxZ)
{
  mMin.x = minX;
  mMin.y = minY;
  mMin.z = minZ;
  mMax.x = maxX;
  mMax.y = maxY;
  mMax.z = maxZ;
}

// @ 0x00a81110
EA::Swarm::cDecal* cSurfaceDecalManager::AddDecal(EA::Swarm::tDecalType /*type*/,
                                                  const EA::Swarm::cIRenderer::cDrawInfo& info,
                                                  const EA::Swarm::cTransform& xform,
                                                  float scale)
{
  void* mem = operator new[](sizeof(DecalCell), kSurfaceDecalsTag, 0, 0, 0, 0);
  DecalCell* cell = mem ? reinterpret_cast<DecalCell*>(new (mem) Particle) : 0;

  // intrusive list insert of `cell` into mDecals
  {
    IntrusiveList* anchor = &mDecals;
    IntrusiveList* next = anchor->mNext;
    cell->mLink.mNext = next;
    cell->mLink.mPrev = anchor;
    anchor->mNext = &cell->mLink;
    cell->mLink.mNext->mPrev = &cell->mLink;
  }

  HashTable* table = &mHash;
  HIter it = ((HashMapBase*)table)->find(*(const HKey*)&info);

  if (it.node == table->mBuckets[table->mBucketCount]) {
    // not found: create the quad set and register it
    void* quadMem = operator new[](sizeof(SurfaceDecalQuadSet), kSurfaceDecalsTag, 0, 0, 0, 0);
    SurfaceDecalQuadSet* quadSet = quadMem ? static_cast<SurfaceDecalQuadSet*>(quadMem)->BaseCtor() : 0;

    IntrusiveList* anchor = &mQuadSets;
    quadSet->mLink.mNext = anchor->mNext;
    quadSet->mLink.mPrev = anchor;
    anchor->mNext = &quadSet->mLink;
    quadSet->mLink.mNext->mPrev = &quadSet->mLink;

    SurfaceDecalQuadSet** slot = table->MapInsert(info);
    *slot = quadSet;
    cell->mState = quadSet;
  } else {
    cell->mState = ((HashNode*)it.node)->mValue;
  }

  // notify the renderer if the surface quad has not been created yet
  ISurfaceRenderer* rend = mRenderer;
  if (rend != 0 && cell->mState->mRenderIndex < 0) {
    if (rend->CreateSet(cell->mState, info, &cell->mState->mRenderIndex)) {
      mRenderer->SetVisible(cell->mState->mRenderIndex, 1);
      ISurfaceRenderer* renderer = mRenderer;
      EA::Swarm::cBoundingBox bounds(kFloatZero, kFloatZero, kFloatZero, DAT_01485720, DAT_01485720, DAT_01485720);
      renderer->SetBounds(cell->mState->mRenderIndex, &bounds, 0.0f);
      mRenderer->GetVertexLayout(0, &cell->mState->mLayout);
    }
  }

  // push the new cell onto the quad set's cell vector
  {
    DecalCellVector* cells = &cell->mState->mCells;
    DecalCell** end = cells->mEnd;
    if (end < cells->mCap) {
      cells->mEnd = end + 1;
      if (end)
        *end = cell;
    } else {
      cells->DoInsertValue(end, &cell);
    }
  }

  *(cSPTransform*)&cell->mDecal.mTransform = *(const cSPTransform*)&xform;
  cell->mDecal.mTurns = scale;
  cell->mLastModCount = 0xffff;
  cell->mSurfaceOffset = info.mSortOffset;
  _ReadWriteBarrier();

  typedef void (__thiscall* UpdateDecalFn)(cSurfaceDecalManager*, EA::Swarm::cDecal*);
  reinterpret_cast<UpdateDecalFn>(mVtbl0[5])(this, &cell->mDecal);
  return &cell->mDecal;
}

// globals this file uses, with the values the game starts with
Matrix33 gIdentity33;  // 0x01677818
