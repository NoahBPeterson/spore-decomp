// A hash_map member that retail constructs in line in its owner's constructor: one shared empty bucket, load factor 1 and
// growth factor 2 (SP::cAppStateManager, 0x007e5220).  Hand-maintained.
#ifndef GAME_EASTL_CLEARED_HASH_MAP_H
#define GAME_EASTL_CLEARED_HASH_MAP_H
#include <string.h>
#include "eastl/hash_map.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void* __cdecl operator new(unsigned int nSize, const char* pName, int nFlags, unsigned int nDebugFlags, const char* pFile, int nLine);
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28

namespace eastl {

template <typename K, typename V, typename H = hash<K> >
class cleared_hash_map : public hash_map<K, V, H, equal_to<K>, allocator, false> {
 public:
  typedef typename hash_map<K, V, H, equal_to<K>, allocator, false>::node_type node_type;
  explicit cleared_hash_map(uint32_t nBucketCount = 0) {
    this->mRehashPolicy.mfMaxLoadFactor = 1.0f;
    this->mRehashPolicy.mfGrowthFactor = 2.0f;
    _ReadWriteBarrier();   // the policy is complete before the buckets are set: retail keeps that store order
    if (nBucketCount < 2) {
      this->mnBucketCount = 1;
      this->mpBucketArray = (node_type**)gpEmptyBucketArray;
      this->mnElementCount = 0;
      this->mRehashPolicy.mnNextResize = 0;
    } else {   // not taken for an empty map, but it can throw, so the members before this one need an exception cleanup
      node_type** const pBuckets = (node_type**)operator new((nBucketCount + 1) * sizeof(void*), "App", 0, 0u,
          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
      memset(pBuckets, 0, nBucketCount * sizeof(void*));
      this->mpBucketArray = pBuckets;
      this->mnBucketCount = nBucketCount;
      this->mnElementCount = 0;
      this->mRehashPolicy.mnNextResize = nBucketCount;
    }
  }
  ~cleared_hash_map();
};

}  // namespace eastl

#endif
