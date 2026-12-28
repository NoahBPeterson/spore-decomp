// What the species manager's teardown (0x004dcaa0, SPEditorSpeciesManager.cpp) calls and reads.  Functions are declared by the
// names their definitions have; the hash table members came out of two other files, hence the two sets of table templates.
#pragma once

struct PendingBatch { bool RemoveHandler(); };                                   // 0x004039f0
struct BrushCacheIterator { void Increment(); };                                 // 0x0051d140, a hash table iterator's step

namespace eastl {
template <class A, class B> struct pair_s0056_34e0;
struct allocator_s0056_34e0;
template <class P> struct use_first_s0056_34e0;
template <class T> struct equal_to_s0056_34e0;
template <class T> struct hash_s0056_34e0;
struct mod_range_hashing;
struct default_ranged_hash;
template <class P> struct hashtable_iterator_s0056_34e0 { void* mpNode; void** mpBucket; };
template <class K, class V, class A, class E, class Q, class H1, class H2, class H> struct hashtable_s0056_34e0 {
    hashtable_iterator_s0056_34e0<V> begin();                                    // 0x00564140
};
}
namespace mig_s004e2f20 {
namespace EA { namespace ResourceMan { class Key; struct KeyHash_m004e2f20; } }
namespace SP { class cSpeciesProfile; struct cSpeciesArchetype_m004e2f20; }
namespace eastl {
class allocator_m004e2f20;
template <class T> struct hash;
template <class K, class V> struct hash_node;
template <class K, class V, class H, class A> class hashtable {
public:
    void DoFreeNodes(hash_node<K, V>** buckets, unsigned int count);             // 0x004e3590, 0x004e3760
};
}
}
namespace mig_s00424010 {
struct RcPtr;
struct RcVec { RcPtr* mpBegin; RcPtr* mpEnd; RcPtr* erase(RcPtr* first, RcPtr* last); };   // 0x004247f0
}

namespace SpeciesTeardown {
typedef eastl::pair_s0056_34e0<const unsigned int, unsigned int> IntPair;
typedef eastl::hashtable_s0056_34e0<unsigned int, IntPair, eastl::allocator_s0056_34e0, eastl::use_first_s0056_34e0<IntPair>, eastl::equal_to_s0056_34e0<unsigned int>,
                                    eastl::hash_s0056_34e0<unsigned int>, eastl::mod_range_hashing, eastl::default_ranged_hash> IntTable;
typedef mig_s004e2f20::EA::ResourceMan::Key TableKey;
typedef mig_s004e2f20::eastl::hashtable<TableKey, mig_s004e2f20::SP::cSpeciesProfile*, mig_s004e2f20::EA::ResourceMan::KeyHash_m004e2f20, mig_s004e2f20::eastl::allocator_m004e2f20> ProfileTableBase;
typedef mig_s004e2f20::eastl::hash_node<TableKey, mig_s004e2f20::SP::cSpeciesProfile*> ProfileTableNode;
typedef mig_s004e2f20::eastl::hashtable<unsigned int, mig_s004e2f20::SP::cSpeciesArchetype_m004e2f20, mig_s004e2f20::eastl::hash<unsigned int>, mig_s004e2f20::eastl::allocator_m004e2f20> ArchetypeTableBase;
typedef mig_s004e2f20::eastl::hash_node<unsigned int, mig_s004e2f20::SP::cSpeciesArchetype_m004e2f20> ArchetypeTableNode;

struct Cheats {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void RemoveCheat(const char* name);                                  // slot 7
};
extern "C" mig_s00424010::RcVec gSpeciesList;                                    // 0x015d9780
extern "C" const char* gSpeciesCheatName;                                        // 0x0150c908
}
