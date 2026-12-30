// nSPCreatureAnim baked-animation helpers and the baked_anim_manager event maps.
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"
#include "sse_helpers.h"
#include <intrin.h>

extern "C" double __cdecl sqrt(double);

// EASTL named operator new[] / delete[] pair used for every allocation in this slice.
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);

// Baked-animation id generator.
extern uint32_t g_bakedAnimIdCounter;   // 0x0166c0c8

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

void* __fastcall InsertBakedCacheEntry(void* self, void* edxUnused, const void* keyPtr);   // 0x009ab7c0

// 0x009ab890: source in match/slices/s009ab620/baked_anim_manager.cpp
uint32_t __fastcall FUN_009aba80(void* self, void* edxUnused, void* speciesPtr, uint32_t count);

void* __fastcall FUN_009abbb0(void* self, void* edxUnused, void** ppNode);   // 0x009abbb0

// 0x009abd10: source in match/slices/s009ab620/baked_anim_manager.cpp

// 0x009abe90: source in match/slices/s009ab620/baked_anim_manager.cpp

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
  LimitStopwatch(int units, uint32_t nLimit, bool bStartImmediately) : Stopwatch(units, false) {
    SetTimeLimit(nLimit, bStartImmediately);
  }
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

// Rounds to nearest (fld; fistp).  As a constructor argument, the result stays in a register across the Stopwatch
// constructor, as in retail (same shape as 0x00f97e60).
static __forceinline uint32_t RoundToUint32(float value) { return (uint32_t)X87RoundToInt64(value); }
static inline uint64_t GetCPUCycle() {
  LARGE_INTEGER_ now;
  QueryPerformanceCounter(&now);
  return now.QuadPart;
}
static inline bool IsTimeUp(const EA::LimitStopwatch& sw) {
  return (int64_t)(sw.mnEndTime - GetCPUCycle()) < 0;
}

// @ 0x009AC130
// RestartTimer: walks mBakedAnimCache from mLastUpdatedKey under an EA::LimitStopwatch,
// advancing each entry's eviction cursor (FUN_009abbb0) until the time budget expires or a
// full pass makes no change.  __thiscall with one float stack argument (ret 4): modelled as
// __fastcall with an unused EDX filler.
bool __fastcall RestartTimer(void* self, void* edxUnused, float seconds) {
  (void)edxUnused;
  using namespace nSPCreatureAnim;
  baked_anim_manager* mgr = (baked_anim_manager*)self;

  EA::LimitStopwatch sw(3, RoundToUint32(seconds * 1000000.0), true);  // microseconds

  void* it;
  ((void(__thiscall*)(void*, void**, const void*))FUN_009aa500)(&mgr->mBakedAnimCache, &it, &mgr->mLastUpdatedKey);
  void* cur = it;
  void* end = &mgr->mBakedAnimCache.mAnchor;
  if (cur == end) {
    cur = mgr->mBakedAnimCache.mAnchor.mpNodeLeft;
    it = cur;
  }

  int updated = 0;
  void* first = cur;
  bool result = false;
  for (;;) {
    if (cur != end) {
      baked_animation* anim = (baked_animation*)((baked_cache_node*)cur)->val.mpBaked;
      uint32_t endFrame = anim->mpData ? anim->mpData->mEnd : 0;
      if (anim->field_04 != endFrame) {
        ((void*(__thiscall*)(void*, void**))FUN_009abbb0)(self, &it);
        updated = 1;
      }
      cur = RBTreeIncrement((rbtree_node_base*)cur);
      it = cur;
      if (cur == end) {
        cur = mgr->mBakedAnimCache.mAnchor.mpNodeLeft;
        it = cur;
      }
      if (cur == first && !updated)
        break;
      updated = 0;
      if (!IsTimeUp(sw))
        continue;
    }
    result = true;
    break;
  }
  if (cur != end)
    ((void(__thiscall*)(void*, const void*))FUN_009aa770)(&mgr->mLastUpdatedKey, (char*)cur + 0x10);
  return result;
}
