// Functions near 0x00552c20 whose own source file is not known yet.
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
void operator delete[](void*);  // 0x00f47380
#pragma pack(push, 1)
struct Fr0_00552c20 {
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00552c20 { int FUN_00552c20(int a4, int a8, int a12); };
// @ 0x00552c20
int D_00552c20::FUN_00552c20(int a4, int a8, int a12)
{
    Fr0_00552c20 fb;
    fb.v_l32 = a12;
    fb.v_l28 = a8;
    fb.v_l16 = fb.v_l28;
    fb.v_l12 = fb.v_l32;
    fb.v_l16 = (int)(int)*(int*)((char*)fb.v_l16 + 24);
    while (fb.v_l16 == 0) {
        fb.v_l12 = fb.v_l12 + 4;
        fb.v_l16 = (int)(int)*(int*)(char*)fb.v_l12;
    }
    fb.v_l20 = a8;
    fb.v_l8 = (int)(int)*(int*)(char*)a12;
    if (fb.v_l8 == fb.v_l20) {
        *(int*)(char*)a12 = (int)(int)*(int*)((char*)fb.v_l8 + 24);
    } else {
        fb.v_l24 = (int)(int)*(int*)((char*)fb.v_l8 + 24);
        while (fb.v_l24 != fb.v_l20) {
            fb.v_l8 = fb.v_l24;
            fb.v_l24 = (int)(int)*(int*)((char*)fb.v_l8 + 24);
        }
        *(int*)((char*)fb.v_l8 + 24) = (int)(int)*(int*)((char*)fb.v_l24 + 24);
    }
    fb.v_l36 = fb.v_l20;
    operator delete[]((void*)fb.v_l36);
    *(int*)((char*)(int)this + 12) = (int)(int)((int)*(int*)((char*)(int)this + 12) - 1);
    fb.v_l44 = fb.v_l12;
    fb.v_l40 = fb.v_l16;
    *(int*)(char*)a4 = fb.v_l40;
    *(int*)((char*)a4 + 4) = fb.v_l44;
    return a4;
}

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
