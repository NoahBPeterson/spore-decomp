// nSPCreatureAnim baked-animation helpers and the baked_anim_manager event maps.
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"
#include "sse_helpers.h"
#include <intrin.h>

extern "C" double __cdecl sqrt(double);

// EASTL named operator new[] / delete[] pair used for every allocation in this slice.
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);

// Global color scale used to pack/unpack 10:11:11 vertex attributes.
extern float g_colorScale;      // 0x0166c0d8
// Baked-animation id generator.
extern uint32_t g_bakedAnimIdCounter;   // 0x0166c0c8
// Non-zero selects the random frame-sampling eviction cursor (see FUN_009abbb0).
extern int g_bakedAnimEvictSampling;    // 0x01550a98

namespace nSPCreatureAnim {

struct baked_animation_data;

struct baked_animation {
  baked_animation_data* mpData;   // +0x00
  uint32_t field_04;              // +0x04
  uint32_t mID;                   // +0x08
  char mName[0x104];              // +0x0c
  int field_110;                  // +0x110

  void Init(bool bReset);
  float GetScale() const;
  void* GetFrame(int index) const;
};

struct baked_animation_data {
  char pad_00[4];
  uint32_t field_04;    // +0x04  frame count added to the manager's cache size
  char pad_08[4];
  uint32_t mCount;      // +0x0c
  uint32_t mEnd;        // +0x10  last frame index
  float mScale;         // +0x14
  char pad_18[0x20];
  // frames begin at +0x38
};

}  // namespace nSPCreatureAnim

extern "C" void EASTL_allocator_deallocate(void* p);   // 0x00f47380

// @ 0x009AC250
void nSPCreatureAnim::baked_animation::Init(bool bReset) {
  if (bReset) {
    mpData = 0;
    field_110 = 0;
  }
  EASTL_allocator_deallocate(mpData);
  mpData = 0;
  field_04 = 0;
  mID = g_bakedAnimIdCounter;
  g_bakedAnimIdCounter++;
  mName[0] = 0;
}

// @ 0x009AC2B0
__declspec(noinline) float nSPCreatureAnim::baked_animation::GetScale() const {
  return mpData ? mpData->mScale : 0.0f;
}

// @ 0x009AC2E0
void* nSPCreatureAnim::baked_animation::GetFrame(int index) const {
  uint32_t count = mpData->mCount;
  return (char*)mpData + 0x38 + (count * 8 + 0x54) * index;
}

// ---------------------------------------------------------------------------------------------
// Color (10:11:11) pack/unpack helpers.

// @ 0x009AC300  (unpack packed RGB into 3 floats scaled by g_colorScale)
void __cdecl UnpackColor(uint32_t packed, float* out) {  float* __restrict p = out;
  p[0] = ((float)(packed >> 0x15) * 0.00048875855f - 0.5f) * g_colorScale;
  p[1] = ((float)((packed >> 0xa) & 0x7ff) * 0.00048875855f - 0.5f) * g_colorScale;
  p[2] = ((float)(packed & 0x3ff) * 0.0009784736f - 0.5f) * g_colorScale;}

// @ 0x009AC390  (pack 3 floats to a 10:11:11 value)
void __cdecl PackColor(const float* in, uint32_t* out) {
  float t = in[0] / g_colorScale + 0.5f;
  if (t > 0.0f) {
    if (t > 1.0f)
      t = 1.0f;
  } else {
    t = 0.0f;
  }
  *out = (uint32_t)(int)(t * 2046.0f) << 0x15;

  t = in[1] / g_colorScale + 0.5f;
  if (t > 0.0f) {
    if (t > 1.0f)
      t = 1.0f;
  } else {
    t = 0.0f;
  }
  *out |= (uint32_t)(int)(t * 2046.0f) << 0xa;

  t = in[2] / g_colorScale + 0.5f;
  if (t > 0.0f) {
    if (t > 1.0f)
      t = 1.0f;
  } else {
    t = 0.0f;
  }
  *out |= (uint32_t)(int)(t * 1022.0f);
}

// @ 0x009AC460  (unpack 3 bytes to floats, then derive the 4th component)
void __cdecl UnpackBytes(const uint8_t* in, float* out) {
  out[0] = ((float)in[0] * 0.0039370079f - 0.5f) * 2.0f;
  out[1] = ((float)in[1] * 0.0039370079f - 0.5f) * 2.0f;
  out[2] = ((float)in[2] * 0.0039370079f - 0.5f) * 2.0f;

  float q = 1.0f - out[0] * out[0] - out[1] * out[1] - out[2] * out[2];
  float r = q > 0.0f ? q : 0.0f;
  if (r > 1.0f)
    r = 1.0f;
  out[3] = (float)sqrt((double)r);
}

// =============================================================================================
// nSPCreatureAnim::baked_anim_manager
//
// Layout recovered from the disassembly (retail differs from the 2008 dev PDB):
//   +0x00  uint32 mBakedAnimCacheSize
//   +0x04  eastl::map<baked_anim_cache_key, baked_anim_cache_value>  mBakedAnimCache
//   +0x20  eastl::map<creature_static_data const*, creature_instance_data*> mSpeciesInstances
//   +0x3c  baked_anim_cache_key mLastUpdatedKey
// Each eastl::map is 0x1c bytes: mCompare(+0), anchor(right,left,parent,color)(+4),
// mnSize(+0x14), allocator(+0x18).  Node base is 0x10 bytes (3 pointers + color), then the pair.

namespace nSPCreatureAnim {

struct creature_static_data;
struct creature_instance_data;
struct animation_instance_data;

struct rbtree_node_base {
  rbtree_node_base* mpNodeRight;
  rbtree_node_base* mpNodeLeft;
  rbtree_node_base* mpNodeParent;
  char mColor;
  char mPad[3];
};

struct baked_anim_cache_key {
  void* mSpecies;      // +0x0  AutoRefCount<creature_static_data const>
  uint32_t mAnimKey;   // +0x4
  uint32_t mPad;       // +0x8
  uint32_t mAnimID;    // +0xc
};

struct baked_anim_cache_value {
  void* mpAnimation;   // +0x0  AutoRefCount<animation_instance_data>
  void* mpBaked;       // +0x4  AutoRefCount<baked_animation>
  uint32_t mField8;    // +0x8
};

struct baked_cache_node {
  rbtree_node_base base;       // +0x00
  baked_anim_cache_key key;    // +0x10
  baked_anim_cache_value val;  // +0x20
};

struct species_node {
  rbtree_node_base base;   // +0x00
  void* mSpecies;          // +0x10
  void* mInstance;         // +0x14
};

struct rbtree_layout {
  int mCompare;              // +0x00
  rbtree_node_base mAnchor;  // +0x04
  uint32_t mnSize;           // +0x14
  void* mAllocator;          // +0x18
};

struct baked_anim_manager {
  uint32_t mBakedAnimCacheSize;      // +0x00
  rbtree_layout mBakedAnimCache;     // +0x04
  rbtree_layout mSpeciesInstances;   // +0x20
  baked_anim_cache_key mLastUpdatedKey;  // +0x3c
};

}  // namespace nSPCreatureAnim

// --- out-of-line helpers (masked relocations; signatures inferred from the calls) ---
extern "C" void __fastcall FUN_009c26a0(void* p);   // release creature_static_data auto-ref
extern "C" int __fastcall FUN_009a3630(void* p);    // release animation_instance_data
extern "C" void __fastcall FUN_009ae1c0(void* p);   // release baked_animation
extern "C" void __fastcall FUN_009c4cc0(void* p);   // creature_instance_data::Release
extern "C" void __fastcall FUN_009c4d10(void* p);   // creature_instance_data::Clear-ish
extern "C" void __fastcall FUN_009a3080(void* p);   // animation_instance_data teardown
extern "C" void* RBTreeIncrement(const nSPCreatureAnim::rbtree_node_base* pNode);   // 0x00921580
extern "C" void RBTreeErase(nSPCreatureAnim::rbtree_node_base* pNode,
                            nSPCreatureAnim::rbtree_node_base* pAnchor);
struct MgrHelper {
  void RemoveNode(void** pNode);        // 0x009ab4a0
  void NukeSpeciesTree(void* node);     // 0x009aaed0
  void NukeBakedTree(void* node);       // 0x009aae10
  void* RemoveSpecies(void** ppNode, uint32_t id);  // 0x009ab710
};
struct BakedAnimOpaque_009abbb0 {
  void* GetFrame(int index) const;      // 0x009ac2e0 (opaque decl so cl treats x87 as caller-clobbered)
};
struct AnimInstanceHelper { void Detach(); };  // 0x0099c970

// --- helpers shared with the s009aa590 EASTL reconstruction and the baked-cache manager ---
struct AnimPool {
  void** mb;      // +0x00
  void** me;      // +0x04
  void** mcap;    // +0x08
};
extern "C" AnimPool* g_animInstancePool;   // 0x0166c064
extern "C" uint32_t g_bakedAnimCacheLimit; // 0x01550b80

extern "C" void __fastcall AddRefSpecies(void* p, void* edx);                    // 0x009b3450
extern "C" void __fastcall AddRefBaked(void* p, void* edx);                      // 0x009ac2a0
extern "C" void __fastcall AddRefAnim(void* p, void* edx);                       // 0x0099c970
extern "C" void __fastcall AddRefInstance(void* p, void* edx);                   // 0x00a17060
extern "C" void __fastcall AnimDetach(void* p, void* edx, int arg);              // 0x009a3080
extern "C" void __fastcall VecPushBack(void* p, void* edx, void** value);        // 0x009ab3f0
extern "C" void __fastcall FindSpeciesMap(void* map, void* edx, void** out,
                                          const void* key);                      // 0x00e5c780
extern "C" void __fastcall TreeFindS4(void* map, void* edx, void** out,
                                      const void* key);                          // 0x009aa500
extern "C" void __fastcall TreeLowerBoundS4(void* map, void* edx, void** out,
                                            const void* key);                    // 0x009aa590
extern "C" void __fastcall PairCtorS4S3(void* pair, void* edx, const void* key,
                                        const void* value);                      // 0x009aa9f0
extern "C" void __fastcall TreeInsertHintS4(void* map, void* edx, void** out,
                                            void* pos, const void* pair, int tag); // 0x009ab2c0
extern "C" void __fastcall TreeEraseP(void* map, void* edx, void** out,
                                      void* node);                               // 0x009aadb0
extern "C" void __fastcall TreeEraseQ(void* map, void* edx, void** out,
                                      void* node);                               // 0x009ab150
extern "C" void __fastcall TreeInsertQ(void* map, void* edx, void** out,
                                       const void* qval, int tag);               // 0x009aaf20
extern "C" void __fastcall RemoveCacheEntry(void* mgr, void* edx, void** pit);   // 0x009ab4a0
extern "C" void __fastcall VecReserve(void* vec, void* edx, uint32_t n);         // 0x009aab80
extern "C" void __fastcall VecInsert(void* vec, void* edx, void** pos,
                                     void** value);                              // 0x009ab030
extern "C" void __cdecl AdjustHeap(void* first, int top, int size, int pos,
                                   void* value, int cmp);                        // 0x009aa640
extern "C" void __fastcall AssignS4(void* dst, void* edx, const void* src);      // 0x009aa770
extern "C" void __fastcall AssignS3(void* dst, void* edx, const void* src);      // 0x009aa7c0
extern "C" void __cdecl Call9aa3a0(void* obj, void* p2, void* baked,
                                   uint32_t n);                                  // 0x009aa3a0
extern "C" void __cdecl Call9aaab0(void* obj, void* p2, void* baked,
                                   float t, float rate);                         // 0x009aaab0
extern "C" void* __fastcall Ctor9a34a0(void* p, void* edx);                      // 0x009a34a0
extern "C" void __fastcall SetAnimObjects(void* anim, void* edx, void* p3,
                                          void* instance, void* u);              // 0x009a3220
extern "C" void __cdecl Call9a2cc0(void* anim, void* p4);                        // 0x009a2cc0
extern "C" void* __cdecl Call9a4550(void* species, void* p3);                    // 0x009a4550
extern "C" void* __fastcall CtorCreatureInstance(void* p, void* edx);            // 0x009c56c0
extern "C" void __cdecl InitCreatureInstance(void* species, void* instance,
                                             float vx, float vy, float vz,
                                             float qx, float qy, float qz, float qw,
                                             int flag);                          // 0x009c52a0

static inline bool BakedKeyLess(const nSPCreatureAnim::baked_anim_cache_key& a,
                                const nSPCreatureAnim::baked_anim_cache_key& b) {
  if ((uint32_t)a.mSpecies != (uint32_t)b.mSpecies)
    return (uint32_t)a.mSpecies < (uint32_t)b.mSpecies;
  if (a.mAnimKey != b.mAnimKey)
    return a.mAnimKey < b.mAnimKey;
  return a.mAnimID < b.mAnimID;
}

static inline void BakedValueDestroy(nSPCreatureAnim::baked_anim_cache_value& v) {
  if (v.mpBaked)
    FUN_009ae1c0(v.mpBaked);
  if (v.mpAnimation)
    FUN_009a3630(v.mpAnimation);
}
void __fastcall ClearBakedAnimManager(nSPCreatureAnim::baked_anim_manager* self);

// @ 0x009ABCE0  (destructor: Clear + member destructors, reverse declaration order)
void __fastcall DestroyBakedAnimManager(nSPCreatureAnim::baked_anim_manager* self) {
  ClearBakedAnimManager(self);
  if (self->mLastUpdatedKey.mSpecies)
    FUN_009c26a0(self->mLastUpdatedKey.mSpecies);
  nSPCreatureAnim::rbtree_layout& species = self->mSpeciesInstances;
  ((MgrHelper*)&species)->NukeSpeciesTree(species.mAnchor.mpNodeParent);
  nSPCreatureAnim::rbtree_layout& baked = self->mBakedAnimCache;
  ((MgrHelper*)&baked)->NukeBakedTree(baked.mAnchor.mpNodeParent);
}

// ---------------------------------------------------------------------------------------------
// baked-animation manager operations.

// @ 0x009AB710
// Removes one baked-cache entry's event from the species' instance and, once the baked animation
// has reached its last frame, detaches/recycles the animation and drops the cache value.
void* __fastcall RemoveSpeciesEntry(void* self, void* edxUnused, void* ppNode, uint32_t id) {
  (void)edxUnused;
  using namespace nSPCreatureAnim;
  baked_anim_manager* mgr = (baked_anim_manager*)self;
  baked_cache_node* node = (baked_cache_node*)*(void**)ppNode;
  baked_animation* baked = (baked_animation*)node->val.mpBaked;
  baked_animation_data* data = (baked_animation_data*)baked->mpData;
  if (!data)
    return 0;
  if (id >= data->mEnd)
    return (void*)(uint32_t)data->mEnd;

  species_node* species;
  FindSpeciesMap(&mgr->mSpeciesInstances, 0, (void**)&species, &node->key.mSpecies);
  if (species == (species_node*)&mgr->mSpeciesInstances.mAnchor)
    return &mgr->mSpeciesInstances.mAnchor;
  void* instance = species->mInstance;
  if (!instance)
    return 0;

  Call9aa3a0(instance, node->val.mpAnimation, baked, id);

  uint32_t end = baked->mpData ? baked->mpData->mEnd : 0;
  if (baked->field_04 != end)
    return (void*)(uint32_t)end;

  AnimDetach(node->val.mpAnimation, 0, 0);
  VecPushBack(g_animInstancePool, 0, &node->val.mpAnimation);
  void* anim = node->val.mpAnimation;
  if (!anim)
    return &node->val.mpAnimation;
  node->val.mpAnimation = 0;
  return (void*)(int32_t)FUN_009a3630(anim);
}

// eastl::map<baked_anim_cache_key, baked_anim_cache_value>: the pieces operator[] (0x009ab7c0) uses.
struct BakedMapped {
  struct AnimRef { void* mp; AnimRef() : mp(0) {} ~AnimRef() { if (mp) FUN_009a3630(mp); } } mpAnimation;
  struct BakedRef { void* mp; BakedRef() : mp(0) {} ~BakedRef() { if (mp) FUN_009ae1c0(mp); } } mpBaked;
  uint32_t mField8;
  BakedMapped() : mField8(0) {}
};
struct BakedHeldKey {
  nSPCreatureAnim::baked_anim_cache_key mKey;
  ~BakedHeldKey() { if (mKey.mSpecies) FUN_009c26a0(mKey.mSpecies); }
};
struct BakedCachePair {
  BakedHeldKey first;
  BakedMapped second;
  BakedCachePair(const nSPCreatureAnim::baked_anim_cache_key& key, const BakedMapped& value);   // 0x009aa9f0
};
struct BakedIter {
  nSPCreatureAnim::baked_cache_node* mpNode;
  explicit BakedIter(nSPCreatureAnim::baked_cache_node* p) : mpNode(p) {}
  BakedIter(const BakedIter& x) : mpNode(x.mpNode) {}
};
inline bool operator==(const BakedIter& a, const BakedIter& b) { return a.mpNode == b.mpNode; }
struct BakedTrueType {};
struct BakedCacheMap {
  BakedIter lower_bound(const nSPCreatureAnim::baked_anim_cache_key& key);                       // 0x009aa590
  BakedIter DoInsertValue(BakedIter position, const BakedCachePair& value, BakedTrueType);       // 0x009ab2c0
  BakedIter end() { return BakedIter((nSPCreatureAnim::baked_cache_node*)((char*)this + 4)); }
  BakedIter insert(BakedIter position, const BakedCachePair& value) { return DoInsertValue(position, value, BakedTrueType()); }
};

static inline bool BakedKeyLess2(const nSPCreatureAnim::baked_anim_cache_key& a, const nSPCreatureAnim::baked_anim_cache_key& b) {
  if ((uint32_t)a.mSpecies < (uint32_t)b.mSpecies) return true;
  if ((uint32_t)a.mSpecies == (uint32_t)b.mSpecies) {
    if (a.mAnimKey < b.mAnimKey) return true;
    if (a.mAnimKey == b.mAnimKey) return a.mAnimID < b.mAnimID;
  }
  return false;
}
// @ 0x009AB7C0
// Inserts (lower_bound + hint insert) a default-valued baked-cache entry and returns its value.
void* __fastcall InsertBakedCacheEntry(void* self, void* edxUnused, const void* keyPtr) {
  (void)edxUnused;
  using namespace nSPCreatureAnim;
  const baked_anim_cache_key& key = *(const baked_anim_cache_key*)keyPtr;
  BakedCacheMap* map = (BakedCacheMap*)self;
  BakedIter it = map->lower_bound(key);
  if (it == map->end() || BakedKeyLess2(key, it.mpNode->key))
    it = map->insert(it, BakedCachePair(key, BakedMapped()));
  return &it.mpNode->val;
}

// @ 0x009AB890
// Trims mBakedAnimCache down to (unsigned)(0.6 * g_bakedAnimCacheLimit) entries using the
// in-order node list and EASTL heap-pop order, then resets mLastUpdatedKey.
void __cdecl TrimBakedAnimCache(void* selfPtr) {
  using namespace nSPCreatureAnim;
  baked_anim_manager* mgr = (baked_anim_manager*)selfPtr;
  if (mgr->mBakedAnimCacheSize <= g_bakedAnimCacheLimit)
    return;

  AnimPool vec;
  vec.mb = 0;
  vec.me = 0;
  vec.mcap = 0;
  VecReserve(&vec, 0, mgr->mBakedAnimCache.mnSize);

  baked_cache_node* anchor = (baked_cache_node*)&mgr->mBakedAnimCache.mAnchor;
  for (baked_cache_node* n = (baked_cache_node*)mgr->mBakedAnimCache.mAnchor.mpNodeLeft;
       n != anchor; n = (baked_cache_node*)RBTreeIncrement(&n->base)) {
    void* v = n;
    VecInsert(&vec, 0, vec.me, &v);
  }

  double target = (double)g_bakedAnimCacheLimit * 0.6;
  uint32_t threshold = (uint32_t)(int64_t)(target + 0.5);

  while (mgr->mBakedAnimCacheSize > threshold && vec.mb != vec.me) {
    baked_cache_node* first = (baked_cache_node*)vec.mb[0];
    baked_cache_node* last = (baked_cache_node*)vec.me[-1];
    vec.me[-1] = first;
    AdjustHeap(vec.mb, 0, (int)(vec.me - vec.mb) - 1, 0, last, 0);

    baked_cache_node* victim = (baked_cache_node*)vec.me[-1];
    vec.me -= 1;

    void* pit = victim;
    RemoveCacheEntry(mgr, 0, &pit);
    mgr->mBakedAnimCache.mnSize--;
    RBTreeIncrement(&victim->base);
    RBTreeErase(&victim->base, &mgr->mBakedAnimCache.mAnchor);
    if (victim->val.mpBaked)
      FUN_009ae1c0(victim->val.mpBaked);
    if (victim->val.mpAnimation)
      FUN_009a3630(victim->val.mpAnimation);
    if (victim->key.mSpecies)
      FUN_009c26a0(victim->key.mSpecies);
    EASTL_allocator_deallocate(victim);
  }

  if (mgr->mLastUpdatedKey.mSpecies) {
    void* p = mgr->mLastUpdatedKey.mSpecies;
    mgr->mLastUpdatedKey.mSpecies = 0;
    FUN_009c26a0(p);
  }
  mgr->mLastUpdatedKey.mAnimKey = 0;
  mgr->mLastUpdatedKey.mPad = 0;
  mgr->mLastUpdatedKey.mAnimID = 0;

  if (vec.mb && ((int*)vec.mb)[-1])
    EASTL_allocator_deallocate(vec.mb);
}
uint32_t __fastcall FUN_009aba80(void* self, void* edxUnused, void* speciesPtr, uint32_t count);

// @ 0x009ABBB0
// Eviction-cursor advance for one mBakedAnimCache node.  Retail first bails out when the node's
// animation is already at the sampled end (val.mpBaked->field_04 == mpData->field_10).  With the
// sampling global off it simply bumps the node cursor (wrapping at the frame range) and hands the
// cursor value to RemoveSpeciesEntry; with it on it derives a frame index from a van-der-Corput
// style radical inverse of the cursor, scaled to [0, frameRange-1], then retries while the picked
// frame's first byte has bit 0 set.  __thiscall with one stack argument (ret 4); eax is left at
// whatever the last step produced, so the routine is declared to return it.
void* __fastcall FUN_009abbb0(void* self, void* edxUnused, void** ppNode) {
    using namespace nSPCreatureAnim;
    baked_cache_node* node = (baked_cache_node*)*ppNode;
    baked_animation* anim = (baked_animation*)node->val.mpBaked;
    uint32_t end = anim->mpData ? anim->mpData->mEnd : 0;
    if (anim->field_04 == end)
        return node;
    uint32_t idx;
    if (g_bakedAnimEvictSampling != 0) {
        void* frame;
        do {
            baked_cache_node* curNode = (baked_cache_node*)*ppNode;
            uint32_t cur = curNode->val.mField8;
            int bits = 0;
            uint32_t x = cur;
            while (x != 0) {
                x >>= 1;
                bits++;
            }
            uint32_t rem = cur % (1u << (bits - 1));
            float f2 = (float)(uint32_t)(2 * rem + 1) / (int)(1 << bits);
            baked_animation* curAnim = (baked_animation*)curNode->val.mpBaked;
            uint32_t cnt = curAnim->mpData ? curAnim->mpData->mEnd : 0;
            float f = f2 * (float)(uint32_t)(cnt - 1) + 0.5f;
            idx = (uint32_t)SseFloorToInt(f);
            ((baked_cache_node*)*ppNode)->val.mField8++;
            frame = ((BakedAnimOpaque_009abbb0*)anim)->GetFrame((int)idx);
        } while ((*(unsigned char*)frame & 1) != 0);
    } else {
        idx = node->val.mField8;
        _ReadWriteBarrier();
        node->val.mField8++;
        uint32_t e = anim->mpData ? anim->mpData->mEnd : 0;
        if (((baked_cache_node*)*ppNode)->val.mField8 >= e)
            ((baked_cache_node*)*ppNode)->val.mField8 = 0;
    }
    return ((MgrHelper*)self)->RemoveSpecies(ppNode, idx);
}

// @ 0x009ABD10
// Creates the 0x1930-byte creature_instance_data for a species (optionally replacing an existing
// entry), initialises it and inserts it into mSpeciesInstances under the species pointer.
void* __fastcall CreateCreatureInstance(void* self, void* edxUnused, void* species,
                                        uint32_t flag) {
  (void)edxUnused;
  using namespace nSPCreatureAnim;
  if (!species)
    return 0;
  baked_anim_manager* mgr = (baked_anim_manager*)self;

  AddRefSpecies(species, 0);
  species_node* found;
  FindSpeciesMap(&mgr->mSpeciesInstances, 0, (void**)&found, (const void*)&species);
  FUN_009c26a0(species);
  if (found != (species_node*)&mgr->mSpeciesInstances.mAnchor) {
    if ((uint8_t)flag == 0)
      return 0;
    FUN_009aba80(self, 0, species, 0xffffffffu);
  }

  void* mem = operator new[](0x1930u, "Anim/bam/new_cid", 0, 0, 0, 0);
  void* instance = 0;
  if (mem) {
    instance = CtorCreatureInstance(mem, 0);
    if (instance)
      AddRefInstance(instance, 0);
  }

  InitCreatureInstance(species, instance, 0.0f, 0.0f, 0.0f,
                       0.0f, 0.0f, 0.0f, 1.0f, 0);
  *(uint8_t*)((char*)instance + 0x260) = 0;
  *(uint8_t*)((char*)instance + 0x168e) = 0;
  *(uint8_t*)((char*)instance + 0x1794) = 0;
  *(float*)((char*)instance + 0x278) = 0.0f;
  *(float*)((char*)instance + 0x27c) = -2.0f;
  *(float*)((char*)instance + 0x280) = 1.0f;

  AddRefSpecies(species, 0);
  AddRefSpecies(species, 0);
  void* qval[2];
  qval[0] = species;
  qval[1] = instance;
  AddRefInstance(instance, 0);

  void* out[2];
  // The tag reuses the incoming flag slot with only its low byte cleared.
  int tag = (int)(flag & 0xffffff00u);
  TreeInsertQ(&mgr->mSpeciesInstances, 0, out, qval, tag);
  FUN_009c4cc0(instance);
  FUN_009c26a0(species);
  FUN_009c26a0(species);
  FUN_009c4cc0(instance);
  return instance;
}

// @ 0x009ABE90
// Gets/creates the species' creature instance, looks up or removes the baked-cache entry for the
// (species, p3, p4) animation key, builds a new baked animation when the duration is positive and
// stores it in the cache.
void __fastcall FUN_009abe90(void* self, void* edxUnused, void* species,
                             void* p3, void* p4, uint32_t p5) {
  (void)edxUnused;
  using namespace nSPCreatureAnim;
  baked_anim_manager* mgr = (baked_anim_manager*)self;

  void* instance = 0;
  void* speciesRef = species;
  if (speciesRef)
    AddRefSpecies(speciesRef, 0);
  species_node* found;
  FindSpeciesMap(&mgr->mSpeciesInstances, 0, (void**)&found, &speciesRef);
  if (speciesRef)
    FUN_009c26a0(speciesRef);

  if (found == (species_node*)&mgr->mSpeciesInstances.mAnchor)
    instance = CreateCreatureInstance(self, 0, species, 0);
  else
    instance = found->mInstance;
  if (instance)
    AddRefInstance(instance, 0);

  baked_anim_cache_key key;
  key.mSpecies = 0;
  if (species) {
    AddRefSpecies(species, 0);
    key.mSpecies = species;
  }
  key.mAnimKey = (uint32_t)p3;
  key.mPad = p3 ? *(uint32_t*)((char*)p3 + 0x110) : 0;
  key.mAnimID = (uint32_t)p4;

  baked_cache_node* existing;
  TreeFindS4(&mgr->mBakedAnimCache, 0, (void**)&existing, &key);
  if (existing != (baked_cache_node*)&mgr->mBakedAnimCache.mAnchor) {
    if (p5 == 0) {
      if (key.mSpecies)
        FUN_009c26a0(key.mSpecies);
      if (instance)
        FUN_009c4cc0(instance);
      return;
    }
    void* pit = existing;
    RemoveCacheEntry(mgr, 0, &pit);
  }

  float animCount = *(float*)((char*)p3 + 0x120);
  float animRate = *(float*)((char*)p3 + 0x11c);
  float f = animCount - 1.0f;
  f = f * animRate;
  if (f > 0.0f) {
    void* anim = 0;
    if (g_animInstancePool->mb == g_animInstancePool->me) {
      void* mem = operator new[](0xe0u, "Anim/aid", 0, 0, 0, 0);
      if (mem) {
        void* q = Ctor9a34a0(mem, 0);
        if (q) {
          AddRefAnim(q, 0);
          anim = q;
        }
      }
    } else {
      void* q = g_animInstancePool->me[-1];
      if (q)
        AddRefAnim(q, 0);
      anim = q;
      g_animInstancePool->me -= 1;
      if (*g_animInstancePool->me)
        FUN_009a3630(*g_animInstancePool->me);
    }

    void* u = Call9a4550(species, p3);
    SetAnimObjects(anim, 0, p3, instance, u);
    Call9a2cc0(anim, p4);

    void* bakedMem = operator new[](0x114u, "Anim/bam/new_ba", 0, 0, 0, 0);
    void* baked = 0;
    if (bakedMem) {
      ((baked_animation*)bakedMem)->Init(true);
      AddRefBaked(bakedMem, 0);
      baked = bakedMem;
    }

    Call9aaab0(instance, anim, baked, 15.0f, f);

    baked_anim_cache_value value;
    value.mpAnimation = anim;
    value.mpBaked = baked;
    value.mField8 = 1;

    TrimBakedAnimCache(mgr);
    void* node = InsertBakedCacheEntry(&mgr->mBakedAnimCache, 0, &key);
    AssignS3(node, 0, &value);
    mgr->mBakedAnimCacheSize += ((baked_animation*)baked)->mpData->field_04;
    FUN_009ae1c0(baked);
    if (anim)
      FUN_009a3630(anim);
  }

  if (key.mSpecies)
    FUN_009c26a0(key.mSpecies);
  if (instance)
    FUN_009c4cc0(instance);
}

// --- EA::LimitStopwatch and the eastl map key helpers used by RestartTimer ---
namespace EA {
struct Stopwatch {
  Stopwatch(int units, bool bStartImmediately);  // 0x0093a560
  int64_t mnStartTime;      // +0x00
  int64_t mnElapsedTime;    // +0x08
  int32_t mnUnits;          // +0x10
  float mfUnitsToSeconds;   // +0x14
};
struct LimitStopwatch : Stopwatch {
  LimitStopwatch(int units, bool bStartImmediately) : Stopwatch(units, bStartImmediately) {}
  void SetTimeLimit(uint32_t nLimit, bool bStartImmediately);  // 0x0093a480
  int64_t mnEndTime;        // +0x18  QPC tick deadline
};
}  // namespace EA

union LARGE_INTEGER_ {
  struct { uint32_t LowPart; int32_t HighPart; };
  int64_t QuadPart;
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER_* t);

extern "C" void FUN_009aa500();   // eastl::map::lower_bound(out, key), thiscall (ecx = map), ret 8
extern "C" void FUN_009aa770();   // baked_anim_cache_key::operator=(const key&), thiscall (ecx = destination), ret 4

// @ 0x009AC130
// RestartTimer: walks mBakedAnimCache from mLastUpdatedKey under an EA::LimitStopwatch,
// advancing each entry's eviction cursor (FUN_009abbb0) until the time budget expires or a
// full pass makes no change.  __thiscall with one float stack argument (ret 4): modelled as
// __fastcall with an unused EDX filler.
bool __fastcall RestartTimer(void* self, void* edxUnused, float seconds) {
  (void)edxUnused;
  using namespace nSPCreatureAnim;
  baked_anim_manager* mgr = (baked_anim_manager*)self;

  // EA's budget conversion: the microsecond count is rounded (fld; fistp, round-half-to-even) to an
  // int64; SetTimeLimit only keeps the low 32 bits.  A C cast would go through __ftol2, which truncates.
  float usec = seconds * 1000000.0;
  int64_t ticks = X87RoundToInt64(usec);

  EA::LimitStopwatch sw(3, false);
  sw.SetTimeLimit((uint32_t)ticks, true);

  void* it;
  ((void(__thiscall*)(void*, void**, const void*))FUN_009aa500)(&mgr->mBakedAnimCache, &it, &mgr->mLastUpdatedKey);
  baked_cache_node* end = (baked_cache_node*)&mgr->mBakedAnimCache.mAnchor;
  if (it == end)
    it = mgr->mBakedAnimCache.mAnchor.mpNodeLeft;

  bool flag = false;
  void* first = it;
  bool updated = false;
  for (;;) {
    if (it == end) {
      flag = true;
      break;
    }
    baked_cache_node* node = (baked_cache_node*)it;
    baked_animation* anim = (baked_animation*)node->val.mpBaked;
    uint32_t endFrame = anim->mpData ? *(uint32_t*)((char*)anim->mpData + 0x10) : 0;
    if (anim->field_04 != endFrame) {
      ((void*(__thiscall*)(void*, void**))FUN_009abbb0)(self, &it);
      updated = true;
    }
    it = RBTreeIncrement((rbtree_node_base*)it);
    if (it == end)
      it = mgr->mBakedAnimCache.mAnchor.mpNodeLeft;
    if (it == first && !updated) {
      flag = false;
      break;
    }
    LARGE_INTEGER_ now;
    QueryPerformanceCounter(&now);
    updated = false;
    int64_t left = sw.mnEndTime - now.QuadPart;
    if (left < 0) {
      flag = true;
      break;
    }
  }
  if (it != end)
    ((void(__thiscall*)(void*, const void*))FUN_009aa770)(&mgr->mLastUpdatedKey, (char*)it + 0x10);
  return flag != 0;
}

// ---------------------------------------------------------------------------
// 0x009ab620: the same code as 0x009ab620, for the type used here.
// ---------------------------------------------------------------------------
namespace port_009ab620 {
struct NodeBase;
struct Object {
    void AddRef();                                                  // 0x009b3450
    void Release();                                                 // 0x009c26a0
};
struct Anim {
    void Stop();                                                    // 0x009c4d10
    void Release();                                                 // 0x009c4cc0
};
struct Track {
    void AddRef();                                                  // 0x0099c970
    void Release();                                                 // 0x009a3630
    void Stop(int n);                                               // 0x009a3080
};
struct DataInfo {
    int mnData00;
    int mnSize;                     // +0x04
};
struct Data {
    DataInfo* mpInfo;
    void Release();                                                 // 0x009ae1c0
};
NodeBase* __cdecl RBTreeIncrement(const NodeBase* pNode);           // 0x00921580
void __cdecl RBTreeErase(NodeBase* pNode, NodeBase* pAnchor);       // 0x00921880
void __cdecl operator delete(void* p);                              // 0x00f47380
template <typename T>
struct Ref {
    T* mpObject;
    Ref() : mpObject(0) {}
    Ref(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~Ref() { if (mpObject) mpObject->Release(); }
    void Clear()
    {
        T* const p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
    }
};
struct TrackPool {
    int     mnData00;
    Track** mpEnd;                  // +0x04
    Track** mpCapacity;
    void DoInsertValue(Track** position, const Ref<Track>& value);  // 0x009ab170
    void push_back(const Ref<Track>& value)
    {
        if (mpEnd < mpCapacity) {
            Track** const p = mpEnd++;
            if (p) {
                *p = value.mpObject;
                if (*p)
                    (*p)->AddRef();
            }
        }
        else
            DoInsertValue(mpEnd, value);
    }
};
extern TrackPool* gpTrackPool;                                      // 0x0166c064
struct Key {
    Ref<Object> mObject;
    int         mnId;               // +0x04
    int         mnData08[2];
};
struct Value {
    Key        first;
    Ref<Track> mTrack;              // +0x10
    Ref<Data>  mData;               // +0x14
    __forceinline ~Value() {}
};
struct Node {
    int   mnBase[4];
    Value mValue;                   // +0x10
};
struct Iterator {
    Node* mpNode;
    explicit Iterator(Node* p) : mpNode(p) {}
    Value* operator->() const { return &mpNode->mValue; }
    Iterator& operator++()
    {
        mpNode = (Node*)RBTreeIncrement((const NodeBase*)mpNode);
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
// eastl::map
struct EntryMap {
    int   mnCompare;
    Node* mpRight;                  // +0x04
    Node* mpLeft;
    int   mnData0c[2];
    int   mnSize;                   // +0x14
    Iterator begin() { return Iterator(mpLeft); }
    Iterator end() { return Iterator((Node*)&mpRight); }
    void DoFreeNode(Node* pNode)
    {
        pNode->mValue.~Value();
        operator delete(pNode);
    }
    Iterator erase(Iterator position)
    {
        const Iterator itErase(position);
        --mnSize;
        ++position;
        RBTreeErase((NodeBase*)itErase.mpNode, (NodeBase*)&mpRight);
        DoFreeNode(itErase.mpNode);
        return position;
    }
};
struct AnimValue {
    Ref<Object> first;
    Ref<Anim>   second;             // +0x04
    __forceinline ~AnimValue() {}
};
struct AnimNode {
    int       mnBase[4];
    AnimValue mValue;               // +0x10
};
struct AnimIterator {
    AnimNode* mpNode;
    explicit AnimIterator(AnimNode* p) : mpNode(p) {}
    AnimValue* operator->() const { return &mpNode->mValue; }
    AnimIterator& operator++()
    {
        mpNode = (AnimNode*)RBTreeIncrement((const NodeBase*)mpNode);
        return *this;
    }
    bool operator!=(const AnimIterator& x) const { return mpNode != x.mpNode; }
};
// eastl::map
struct AnimMap {
    int       mnCompare;
    AnimNode* mpRight;              // +0x04
    AnimNode* mpLeft;
    int       mnData0c[2];
    int       mnSize;               // +0x14
    AnimIterator begin() { return AnimIterator(mpLeft); }
    AnimIterator end() { return AnimIterator((AnimNode*)&mpRight); }
    AnimIterator find(const Ref<Object>& key);                      // 0x00e5c780
    void DoFreeNode(AnimNode* pNode)
    {
        pNode->mValue.~AnimValue();
        operator delete(pNode);
    }
    AnimIterator erase(AnimIterator position)
    {
        const AnimIterator itErase(position);
        --mnSize;
        ++position;
        RBTreeErase((NodeBase*)itErase.mpNode, (NodeBase*)&mpRight);
        DoFreeNode(itErase.mpNode);
        return position;
    }
};
struct Current {
    Ref<Object> mObject;
    int         mnData[3];
    Current() { mnData[0] = mnData[1] = mnData[2] = 0; }
    void Set(const Current& x);                                     // 0x009aa770
};
struct BakedManager {
    int      mnTotal;
    EntryMap mEntries;              // +0x04
    int      mnData1c;
    AnimMap  mAnims;                // +0x20
    int      mnData38;
    Current  mCurrent;              // +0x3c
    // The body is here, as in the original file: cl then knows that the call leaves the iterator alone.
    __declspec(noinline) void OnRemove(const Iterator& it)          // 0x009ab4a0
    {
        if (it->mTrack.mpObject) {
            it->mTrack.mpObject->Stop(0);
            if (gpTrackPool)
                gpTrackPool->push_back(it->mTrack);
            it->mTrack.Clear();
        }
        if (it->mData.mpObject) {
            if (it->mData.mpObject->mpInfo)
                mnTotal -= it->mData.mpObject->mpInfo->mnSize;
            it->mData.Clear();
        }
    }
    void Clear();
};

// @ 0x009ab620
void BakedManager::Clear()
{
    mCurrent.mObject.Clear();
    mCurrent.mnData[0] = 0;
    mCurrent.mnData[1] = 0;
    mCurrent.mnData[2] = 0;
    Iterator it = mEntries.begin();
    while (it != mEntries.end()) {
        OnRemove(it);
        it = mEntries.erase(it);
    }
    AnimIterator itAnim = mAnims.begin();
    while (itAnim != mAnims.end()) {
        itAnim->second.mpObject->Stop();
        itAnim = mAnims.erase(itAnim);
    }
}
}  // namespace port_009ab620

// ---------------------------------------------------------------------------
// 0x009aba80: the same code as 0x009aba80, for the type used here.
// ---------------------------------------------------------------------------
namespace port_009aba80 {
struct NodeBase;
struct Object {
    void AddRef();                                                  // 0x009b3450
    void Release();                                                 // 0x009c26a0
};
struct Anim {
    void Stop();                                                    // 0x009c4d10
    void Release();                                                 // 0x009c4cc0
};
struct Track {
    void AddRef();                                                  // 0x0099c970
    void Release();                                                 // 0x009a3630
    void Stop(int n);                                               // 0x009a3080
};
struct DataInfo {
    int mnData00;
    int mnSize;                     // +0x04
};
struct Data {
    DataInfo* mpInfo;
    void Release();                                                 // 0x009ae1c0
};
NodeBase* __cdecl RBTreeIncrement(const NodeBase* pNode);           // 0x00921580
void __cdecl RBTreeErase(NodeBase* pNode, NodeBase* pAnchor);       // 0x00921880
void __cdecl operator delete(void* p);                              // 0x00f47380
template <typename T>
struct Ref {
    T* mpObject;
    Ref() : mpObject(0) {}
    Ref(T* p) : mpObject(p) { p->AddRef(); }
    ~Ref() { if (mpObject) mpObject->Release(); }
    void Clear()
    {
        T* const p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
    }
};
struct TrackPool {
    int     mnData00;
    Track** mpEnd;                  // +0x04
    Track** mpCapacity;
    void DoInsertValue(Track** position, const Ref<Track>& value);  // 0x009ab170
    void push_back(const Ref<Track>& value)
    {
        if (mpEnd < mpCapacity) {
            Track** const p = mpEnd++;
            if (p) {
                *p = value.mpObject;
                if (*p)
                    (*p)->AddRef();
            }
        }
        else
            DoInsertValue(mpEnd, value);
    }
};
extern TrackPool* gpTrackPool;                                      // 0x0166c064
struct Key {
    Ref<Object> mObject;
    int         mnId;               // +0x04
    int         mnData08[2];
};
struct Value {
    Key        first;
    Ref<Track> mTrack;              // +0x10
    Ref<Data>  mData;               // +0x14
    __forceinline ~Value() {}
};
struct Node {
    int   mnBase[4];
    Value mValue;                   // +0x10
};
struct Iterator {
    Node* mpNode;
    explicit Iterator(Node* p) : mpNode(p) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Value* operator->() const { return &mpNode->mValue; }
    Iterator& operator++()
    {
        mpNode = (Node*)RBTreeIncrement((const NodeBase*)mpNode);
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
    bool operator==(const Iterator& x) const { return mpNode == x.mpNode; }
};
// eastl::map
struct EntryMap {
    int   mnCompare;
    Node* mpRight;                  // +0x04
    Node* mpLeft;
    int   mnData0c[2];
    int   mnSize;                   // +0x14
    Iterator begin() { return Iterator(mpLeft); }
    Iterator end() { return Iterator((Node*)&mpRight); }
    void DoFreeNode(Node* pNode)
    {
        pNode->mValue.~Value();
        operator delete(pNode);
    }
    Iterator erase(Iterator position);                              // 0x009aadb0
};
struct AnimValue {
    Ref<Object> first;
    Ref<Anim>   second;             // +0x04
    __forceinline ~AnimValue() {}
};
struct AnimNode {
    int       mnBase[4];
    AnimValue mValue;               // +0x10
};
struct AnimIterator {
    AnimNode* mpNode;
    explicit AnimIterator(AnimNode* p) : mpNode(p) {}
    AnimIterator(const AnimIterator& x) : mpNode(x.mpNode) {}
    AnimValue* operator->() const { return &mpNode->mValue; }
    AnimIterator& operator++()
    {
        mpNode = (AnimNode*)RBTreeIncrement((const NodeBase*)mpNode);
        return *this;
    }
    bool operator!=(const AnimIterator& x) const { return mpNode != x.mpNode; }
    bool operator==(const AnimIterator& x) const { return mpNode == x.mpNode; }
};
// eastl::map
struct AnimMap {
    int       mnCompare;
    AnimNode* mpRight;              // +0x04
    AnimNode* mpLeft;
    int       mnData0c[2];
    int       mnSize;               // +0x14
    AnimIterator begin() { return AnimIterator(mpLeft); }
    AnimIterator end() { return AnimIterator((AnimNode*)&mpRight); }
    // The body is here, as in the original template: cl then knows that the search leaves the key alone.
    __declspec(noinline) AnimIterator find(const Ref<Object>& key)  // 0x00e5c780
    {
        AnimNode* pCurrent = (AnimNode*)mnData0c[0];
        AnimNode* pRangeEnd = (AnimNode*)&mpRight;
        while (pCurrent) {
            if (!(pCurrent->mValue.first.mpObject < key.mpObject)) {
                pRangeEnd = pCurrent;
                pCurrent = (AnimNode*)pCurrent->mnBase[1];
            }
            else
                pCurrent = (AnimNode*)pCurrent->mnBase[0];
        }
        if (pRangeEnd != (AnimNode*)&mpRight && !(key.mpObject < pRangeEnd->mValue.first.mpObject))
            return AnimIterator(pRangeEnd);
        return AnimIterator((AnimNode*)&mpRight);
    }
    AnimIterator erase(AnimIterator position);                      // 0x009ab150
};
struct Current {
    int mnData[4];
    Current()
    {
        mnData[0] = 0;
        mnData[1] = 0;
        mnData[2] = 0;
        mnData[3] = 0;
    }
    void Set(const Current& x);                                     // 0x009aa770
};
struct BakedManager {
    int      mnTotal;
    EntryMap mEntries;              // +0x04
    int      mnData1c;
    AnimMap  mAnims;                // +0x20
    int      mnData38;
    Current  mCurrent;              // +0x3c
    // The body is here, as in the original file: cl then knows that the call leaves the iterator alone.
    __declspec(noinline) void OnRemove(const Iterator& it)          // 0x009ab4a0
    {
        if (it->mTrack.mpObject) {
            it->mTrack.mpObject->Stop(0);
            if (gpTrackPool)
                gpTrackPool->push_back(it->mTrack);
            it->mTrack.Clear();
        }
        if (it->mData.mpObject) {
            if (it->mData.mpObject->mpInfo)
                mnTotal -= it->mData.mpObject->mpInfo->mnSize;
            it->mData.Clear();
        }
    }
    unsigned EraseEntries(Object* pObject, unsigned nLimit);
};

// @ 0x009aba80
unsigned BakedManager::EraseEntries(Object* pObject, unsigned nLimit)
{
    unsigned nErased = 0;
    if (!pObject || nLimit == 0)
        return 0;
    if (mCurrent.mnData[0] == (int)pObject)
        mCurrent.Set(Current());
    AnimIterator itAnim = mAnims.find(Ref<Object>(pObject));
    if (itAnim != mAnims.end()) {
    Iterator it = mEntries.begin();
    while (it != mEntries.end()) {
        if (it->first.mObject.mpObject == pObject) {
            OnRemove(it);
            Iterator itNext(mEntries.erase(it));
            it = itNext;
            ++nErased;
            if (nErased == nLimit)
                break;
        }
        else
            ++it;
    }
    if (it == mEntries.end() && nErased < nLimit) {
        itAnim->second.mpObject->Stop();
        mAnims.erase(itAnim);
        ++nErased;
    }
    }
    return nErased;
}
}  // namespace port_009aba80
