// erase(iterator) of the Key -> file name hashtable that SPThumbnailImportExport's cImportExport holds at +0x24.
// It has its own file because RemoveExportThumb (0x005faec0) only compiles to retail's bytes while this
// body is out of the compiler's sight.
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ResourceMan/Key.h"
#include "eastl/hash_map.h"
#include "eastl/string.h"

typedef eastl::pair<const EA::ResourceMan::Key, eastl::string16> KeyName_s005fadb0;
typedef eastl::hashtable<EA::ResourceMan::Key, KeyName_s005fadb0, eastl::allocator,
                         eastl::use_first<KeyName_s005fadb0>, eastl::equal_to<EA::ResourceMan::Key>,
                         eastl::hash<EA::ResourceMan::Key> > KeyNameBase_s005fadb0;

struct KeyNameIter_s005fadb0 {
    KeyNameBase_s005fadb0::node_type* mpNode;
    KeyNameBase_s005fadb0::node_type** mpBucket;
    KeyNameIter_s005fadb0(KeyNameBase_s005fadb0::node_type* pNode, KeyNameBase_s005fadb0::node_type** pBucket)
        : mpNode(pNode), mpBucket(pBucket) {}
    KeyNameIter_s005fadb0(const KeyNameIter_s005fadb0& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    void increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0) mpNode = *++mpBucket;
    }
};

class KeyNameTable_s005fadb0 : public KeyNameBase_s005fadb0 {
public:
    KeyNameIter_s005fadb0 erase(KeyNameIter_s005fadb0 i);
};

// @ 0x005fadb0
KeyNameIter_s005fadb0 KeyNameTable_s005fadb0::erase(KeyNameIter_s005fadb0 i)
{
    KeyNameIter_s005fadb0 iNext(i.mpNode, i.mpBucket);
    iNext.increment();
    node_type* pNode = i.mpNode;
    node_type* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode)
        *i.mpBucket = pNodeCurrent->mpNext;
    else {
        node_type* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    eastl::string16& name = pNode->mValue.second;
    if ((name.mpCapacity - name.mpBegin) > 1 && name.mpBegin)
        operator delete[](name.mpBegin);
    operator delete[](pNode);
    --mnElementCount;
    return iNext;
}
