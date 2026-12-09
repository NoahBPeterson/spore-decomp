// src/game/include/nSPCreatureAnim/RetailCreatureEffects.h -- hand-written (not generated): the retail layouts of
// creature_effect (0xac bytes) and creature_instance_data's effect table (+0x17a0), which differ from the dev-PDB
// headers creature_effect.h / creature_instance_data.h, and the creature_instance_data effect functions defined in
// src/game/SPCreatureAnim/creature_spore.cpp (retail 0x009caa40..0x009cb760), so other files can call them by name.
#pragma once

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cMWModel.h"

namespace nSPCreatureAnim {

struct RetailCreatureInstanceData;
struct RetailBodyStaticData;
struct RetailCreatureStaticData;
struct CreatureEffect;

struct ZeroVec3 : rw::math::fpu::Vector3Template<float, 0> {
  ZeroVec3() { z = 0.0f; y = 0.0f; x = 0.0f; }
  ZeroVec3& operator=(const ZeroVec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  ZeroVec3& operator=(const rw::math::fpu::Vector3Template<float, 0>& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct IdentityQuat : rw::math::fpu::QuaternionTemplate<float, 0> {
  IdentityQuat() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
  IdentityQuat& operator=(const IdentityQuat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct RetailModelWorld {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
  virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
  virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
  virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
  virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
  virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
  virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
  virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
  virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
  virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75();
  virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83();
  virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
  virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91();
  virtual void DestroyModel(SP::cMWModel* model, bool flag);  // slot 92 (+0x170)
};

inline void ReleaseModelInline(SP::cMWModel* m) {
  if (m->mRefCount > 1) {
    m->mRefCount = m->mRefCount - 1;
    return;
  }
  ((RetailModelWorld*)m->mWorld)->DestroyModel(m, (bool)((*(const unsigned long*)m->mFlags >> 31) & 1));
}

// Ref-counting smart pointer for CreatureEffect fields
template <class T>
struct EffectRefCount {
  T* mpObject;
  EffectRefCount() : mpObject(0) {}
  EffectRefCount(T* p) : mpObject(p) {}
  ~EffectRefCount() {
    if (mpObject) mpObject->Release();
  }
  EffectRefCount& operator=(T* p) {
    if (p != mpObject) {
      T* old = mpObject;
      if (p) p->AddRef();
      mpObject = p;
      if (old) old->Release();
    }
    return *this;
  }
  operator T*() const { return mpObject; }
};

template <>
struct EffectRefCount<SP::cMWModel> {
  SP::cMWModel* mpObject;
  EffectRefCount() : mpObject(0) {}
  EffectRefCount(SP::cMWModel* p) : mpObject(p) {}
  ~EffectRefCount() {
    if (mpObject) ReleaseModelInline(mpObject);
  }
  void ResetInline() {
    if (mpObject) {
      SP::cMWModel* old = mpObject;
      mpObject = 0;
      ReleaseModelInline(old);
    }
  }
  EffectRefCount& operator=(SP::cMWModel* p);  // 0x00478db0
  operator SP::cMWModel*() const { return mpObject; }
};
typedef bool (*EffectCallback)(EA::COM::IUnknown32* data, rw::math::fpu::Vector3Template<float, 0>* pos, rw::math::fpu::Matrix33Template<float, 0>* rot);

// Retail creature_effect (0xac bytes)
struct CreatureEffect {
  unsigned long key;                                     // 0x000
  unsigned long id;                                      // 0x004
  unsigned long bidx;                                    // 0x008
  ZeroVec3 local_pos;                                    // 0x00c
  IdentityQuat local_rot;                                // 0x018
  bool allow_dupes;                                      // 0x028
  bool scale_with_creature;                              // 0x029
  float scale;                                           // 0x02c
  bool event_info_valid;                                 // 0x030
  unsigned long event_flags;                             // 0x034
  unsigned long loc_flags;                               // 0x038
  unsigned long loc_flags2;                              // 0x03c
  unsigned long loc_flags_scale;                         // 0x040
  unsigned long loc_flags3;                              // 0x044
  union {
    long i;
    float f;
  } event_data;                                          // 0x048
  EffectRefCount<RetailCreatureInstanceData> ref4c;      // 0x04c
  EffectRefCount<RetailCreatureInstanceData> ref50;      // 0x050
  EffectRefCount<RetailCreatureInstanceData> ref54;      // 0x054
  unsigned long source_pos_bidx;                         // 0x058
  unsigned long source_rot_bidx;                         // 0x05c
  unsigned long source_scale_bidx;                       // 0x060
  ZeroVec3 src_pos_rand;                                 // 0x064
  int orient_mode;                                       // 0x070
  int scale_mode;                                        // 0x074
  EffectRefCount<RetailCreatureInstanceData> ref78;      // 0x078
  unsigned long dest_bidx;                               // 0x07c
  ZeroVec3 dst_pos_rand;                                 // 0x080
  EffectRefCount<EA::Swarm::cIVisualEffect> effect;                 // 0x08c
  EffectRefCount<SP::cMWModel> model;                        // 0x090
  unsigned long sound_id;                                // 0x094
  ZeroVec3 last_sound_pos;                               // 0x098
  EffectRefCount<EA::COM::IUnknown32> unknown;                    // 0x0a4
  EffectCallback set_unknown_posrot;                     // 0x0a8

  CreatureEffect();                                                              // 0x009caac0
  __declspec(noinline) ~CreatureEffect();                                        // 0x009c9870
  CreatureEffect& operator=(const CreatureEffect& o);                            // 0x009cabd0
  __declspec(noinline) void KillSound();                                         // 0x009c8460
  __declspec(noinline) void KillEffect();                                        // 0x009c8890
  void StopAll();                                                                // 0x009c8900
  __declspec(noinline) void Clear(bool bAll);                                    // 0x009c96b0
  void Init(EA::Swarm::cIVisualEffect* p, unsigned long bidx_, unsigned long id_);          // 0x009caa40
  void Init(unsigned long soundId, unsigned long bidx_, unsigned long id_);      // 0x009caa90
};

struct EffectNode {
  unsigned long key;      // +0x00
  CreatureEffect* value;  // +0x04
  EffectNode* next;       // +0x08
};

struct EffectPair {
  unsigned long first;
  CreatureEffect* second;
};

struct EffectHashIterator {
  EffectNode* mpNode;      // +0x00
  EffectNode** mpBucket;   // +0x04
  EffectHashIterator() {}
  EffectHashIterator(EffectNode* n, EffectNode** b) { mpBucket = b; mpNode = n; }
  EffectHashIterator(const EffectHashIterator& o) { mpBucket = o.mpBucket; mpNode = o.mpNode; }
  EffectHashIterator& operator=(const EffectHashIterator& o) {
    mpNode = o.mpNode;
    mpBucket = o.mpBucket;
    return *this;
  }
};

struct EffectHashIteratorAttachBase {
  EffectNode* mpNode;      // +0x00
  EffectNode** mpBucket;   // +0x04
  EffectHashIteratorAttachBase() {}
  EffectHashIteratorAttachBase(EffectNode* n, EffectNode** b) : mpNode(n), mpBucket(b) {}
};
struct EffectHashIteratorAttach : public EffectHashIteratorAttachBase {
  EffectHashIteratorAttach(EffectNode* n = 0, EffectNode** b = 0) { mpBucket = b; mpNode = n; }
  EffectHashIteratorAttach(EffectNode** b) : EffectHashIteratorAttachBase(*b, b) {}
  EffectHashIteratorAttach(const EffectHashIteratorAttach& o)
      : EffectHashIteratorAttachBase(o.mpNode, o.mpBucket) {}
};

struct EffectRangeOut {
  EffectNode* first;
  EffectNode** firstBucket;
  EffectNode* last;
  EffectNode** lastBucket;
};

struct RehashInfo {
  unsigned char doRehash;
  unsigned long newBucketCount;
};

struct EffectRehashPolicy {
  unsigned char bytes[0x0c];
  void insert(RehashInfo* out, unsigned long nBucketCount,
              unsigned long nElementCount, int bForce);  // 0x00921440
};

struct EffectHashTable {
  void* mpHead;                    // +0x00
  EffectNode** mpBucketArray;      // +0x04
  unsigned long mnBucketCount;     // +0x08
  unsigned long mnElementCount;    // +0x0c
  EffectRehashPolicy policy;       // +0x10
  EffectNode* mpFreeList;          // +0x1c
  uint32_t mAllocator[3];          // +0x20
  unsigned long mnNodeSize;        // +0x2c
  EffectNode* mpInlineNode;        // +0x30

  EffectHashIterator find(const unsigned long& key) const;                                 // 0x00645ed0
  EffectHashIterator* insert(EffectHashIterator* out, const EffectPair* v, bool bRehash);  // 0x009cae00
  void Rehash(unsigned long nNewBucketCount);                                              // 0x00a22220
  EffectRangeOut* equal_range(EffectRangeOut* out, const unsigned long* key);              // 0x009a6dd0
  EffectHashIterator erase(EffectHashIterator position);                                   // 0x00b51640
};

struct EffectFreeList {
  typedef CreatureEffect* value_type;
  CreatureEffect** mpBegin;
  CreatureEffect** mpEnd;
  CreatureEffect** mpCapacity;
  void DoInsertValue(CreatureEffect** pos, CreatureEffect* const& value);  // 0x00a80dd0
  inline void push_back(CreatureEffect* const& value);  // defined in creature_spore.cpp (uses its placement new)
};

extern EffectFreeList* g_EffectFreeList;  // 0x0166c068

class BoneAnimState {
 public:
  void SetFloatParam(uint32_t id, int a, float value, float weight);  // 0x0099c4a0
};

// Retail creature_body_instance_data (700 = 0x2bc bytes)
struct RetailCreatureBone {
  RetailBodyStaticData* mpStatic;  // +0x00
  uint32_t hierarchy[3];           // +0x04
  rw::math::fpu::Vector3Template<float, 0> pos;                       // +0x10
  rw::math::fpu::QuaternionTemplate<float, 0> rot;                      // +0x1c
  uint32_t mid_state[(0xa0 - 0x2c) / 4];
  BoneAnimState mAnimState;        // +0xa0
  uint8_t tail_state[700 - 0xa1];
};

// Retail creature_instance_data (pos +0x18, rot +0x3c, scale +0x70, bones +0x2e4, Effects +0x17a0)
struct RetailCreatureInstanceData {
  RetailCreatureStaticData* static_data;  // +0x00
  RetailCreatureBone* root;               // +0x04
  uint32_t active_flags;                  // +0x08
  bool mbReady;                           // +0x0c
  uint32_t pre_pos[2];                    // +0x10
  rw::math::fpu::Vector3Template<float, 0> pos;                              // +0x18
  uint32_t between_pos_rot[(0x3c - 0x24) / 4];
  rw::math::fpu::QuaternionTemplate<float, 0> rot;                             // +0x3c
  uint32_t between_rot_scale[(0x70 - 0x4c) / 4];
  float scale;                            // +0x70
  uint32_t between_scale_bones[(0x2e4 - 0x74) / 4];
  RetailCreatureBone* mBonesBegin;        // +0x2e4
  RetailCreatureBone* mBonesEnd;          // +0x2e8
  uint32_t between_bones_effects[(0x17a0 - 0x2ec) / 4];
  EffectHashTable effects;                // +0x17a0

  uint32_t BoneCount() const { return (uint32_t)(mBonesEnd - mBonesBegin); }

  int AddRef();   // 0x00a17060
  int Release();  // 0x009c4cc0

  bool UpdateEffect(CreatureEffect* effect);  // 0x009c9910
  CreatureEffect* FindFirstEffect(unsigned long key);  // 0x009cab60
  CreatureEffect* AllocateEffect(unsigned long key, bool bFlag, EffectHashIterator* pOut);  // 0x009cb300
  __declspec(noinline) EffectHashIterator EraseEffect(EffectHashIterator pos);              // 0x009cb3f0
  EffectHashIteratorAttach EraseEffectAttach(EffectHashIteratorAttach pos);                 // 0x009cb3f0
  void DeleteEffect(CreatureEffect* p);                                                     // 0x009cb460
  void ClearAllEffects();                                                                   // 0x009cb4f0
  EffectHashIteratorAttach AttachEffect(RetailCreatureInstanceData* src, EffectHashIteratorAttach it,
                                        unsigned long bidx, EffectHashIterator* pOut);      // 0x009cb5a0
};

// Updates every effect of a creature, dropping the ones UpdateEffect reports finished.
void __cdecl UpdateAllEffects(RetailCreatureInstanceData* self);  // 0x009cb760

}  // namespace nSPCreatureAnim
