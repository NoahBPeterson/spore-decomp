// Functions near 0x00552c20 whose own source file is not known yet.
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
void operator delete[](void*);  // 0x00f47380

// The real definition of PollenHashtable::erase(iterator) for the two maps whose
// callers in SPPollinatorAssetDirectory.cpp reference it.
namespace SP { namespace Pollen {
template <class K, class V, class EK>
typename PollenHashtable<K, V, EK>::iterator
PollenHashtable<K, V, EK>::erase(iterator position)
{
    node_type* node = position.mpNode;
    node_type** bucket = position.mpBucket;

    node_type* nextNode = node->mpNext;
    node_type** nextBucket = bucket;
    while (nextNode == 0) {
        ++nextBucket;
        nextNode = *nextBucket;
    }
    node_type* head = *bucket;
    if (head == node) {
        *bucket = head->mpNext;
    } else {
        node_type* cur = head->mpNext;
        while (cur != node) {
            head = cur;
            cur = cur->mpNext;
        }
        head->mpNext = cur->mpNext;
    }
    operator delete[]((void*)node);
    --mnElementCount;
    return iterator(nextNode, nextBucket);
}

template PollenHashtable<EA::ResourceMan::Key, PollenPair<EA::ResourceMan::Key const, uint64_t>,
                         UseFirst<PollenPair<EA::ResourceMan::Key const, uint64_t> > >::iterator
PollenHashtable<EA::ResourceMan::Key, PollenPair<EA::ResourceMan::Key const, uint64_t>,
                UseFirst<PollenPair<EA::ResourceMan::Key const, uint64_t> > >::erase(iterator);
template PollenHashtable<uint64_t, PollenPair<uint64_t const, EA::ResourceMan::Key>,
                         UseFirst<PollenPair<uint64_t const, EA::ResourceMan::Key> > >::iterator
PollenHashtable<uint64_t, PollenPair<uint64_t const, EA::ResourceMan::Key>,
                UseFirst<PollenPair<uint64_t const, EA::ResourceMan::Key> > >::erase(iterator);
}}  // namespace SP::Pollen
