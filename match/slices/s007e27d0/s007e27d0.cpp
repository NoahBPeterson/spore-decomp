// Flags: /O2 /MD /Gy /EHsc /TP /GS-
#include "types.h"

namespace EA {
class AppCommandLine;
namespace COM { typedef unsigned int InterfaceId; }
}

namespace eastl {

class allocator {
public:
    const char* mpName;
};

template <typename T> struct use_first {};
template <typename T> struct hash {};
template <typename T> struct equal_to {};

template <typename K, typename V>
struct pair {
    K first;
    V second;
};

struct prime_rehash_policy {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};

template <typename V>
struct hash_node {
    V mValue;
    hash_node* mpNext;
};

template <typename V>
struct hashtable_iterator {
    hash_node<V>* mpNode;
    hash_node<V>** mpBucket;
};

template <typename V>
inline bool operator!=(const hashtable_iterator<V>& a, const hashtable_iterator<V>& b)
{
    return a.mpNode != b.mpNode;
}

template <typename K, typename V, typename A, typename E, typename P, typename H>
class hashtable {
public:
    typedef hash_node<V> node_type;
    typedef hashtable_iterator<V> const_iterator;

    const_iterator find(const K& key) const;
    const_iterator end() const
    {
        const_iterator it;
        it.mpNode = mpBucketArray[mnBucketCount];
        it.mpBucket = mpBucketArray + mnBucketCount;
        return it;
    }

    uint32_t mFunctors;
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    prime_rehash_policy mRehashPolicy;
    A mAllocator;
};

template <typename K, typename V, typename H = hash<K>, typename P = equal_to<K>, typename A = allocator>
class hash_map : public hashtable<K, pair<const K, V>, A, use_first<pair<const K, V> >, P, H> {};

}

namespace SP {

class cAppStateManager {
public:
    virtual int AddRef();
    virtual int Release();
    virtual ~cAppStateManager();
    virtual void* AsInterface(EA::COM::InterfaceId);
    virtual bool Init(const char*);
    virtual bool Shutdown();
    virtual void Update();
    virtual bool LoadConfigFile(unsigned int, unsigned int, EA::AppCommandLine&, bool);
    virtual bool LoadConfigFile(const wchar_t*, EA::AppCommandLine&, bool);
    virtual bool SwitchToState(unsigned int stateID);

    uint32_t mUnknown004[(0xb8 - 4) / 4];
    eastl::hash_map<unsigned int, int> mStateActionsMap;
};

// @ 0x007e27d0
bool cAppStateManager::SwitchToState(unsigned int stateID)
{
    eastl::hash_map<unsigned int, int>::const_iterator it = mStateActionsMap.find(stateID);
    bool found = it != mStateActionsMap.end();
    return found;
}

}

// ---------------------------------------------------------------------------
// 0x007e2810: the same code as 0x007e2810, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007e2810 {
struct Handler {
    virtual void Slot00() = 0;
};
struct MessageServer {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Send(unsigned nMessage, void* pData, Handler* pHandler) = 0;           // +0x14
    virtual void Post(unsigned nMessage, void* pData, int nFlags, Handler* pHandler) = 0;  // +0x18
};
MessageServer* GetMessageServer();                                  // 0x0067dcc0
struct Message {
    int      mnData00[12];
    unsigned mnId;                      // +0x30
};
struct Item {
    Message*      mpMessage;
    unsigned char mnFlags;
};
struct ItemVector {
    Item* mpBegin;
    Item* mpEnd;
    Item* mpCapacity;
    int   mAllocator;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const Item& operator[](unsigned n) const { return mpBegin[n]; }
    Item& operator[](unsigned n) { return mpBegin[n]; }
};
struct ItemList {
    int        mnData00[5];
    ItemVector mItems;                  // +0x14
    int        mnData24[11];
};
struct ListVector {
    ItemList* mpBegin;
    ItemList* mpEnd;
    ItemList* mpCapacity;
    int       mAllocator;
    ItemList& operator[](unsigned n) { return mpBegin[n]; }
};
struct MapNode {
    int mnKey;
    int mnIndex;
};
struct MapIterator {
    MapNode*  mpNode;
    MapNode** mpBucket;
    MapIterator(MapNode* p, MapNode** pp) : mpNode(p), mpBucket(pp) {}
    bool operator!=(const MapIterator& x) const { return mpNode != x.mpNode; }
};
struct Map {
    int       mnData00;
    MapNode** mpBucketArray;
    unsigned  mnBucketCount;
    __declspec(noalias) MapIterator find(const int& nKey);                              // 0x00645ed0
    MapIterator end() { return MapIterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};
struct Root {
    virtual void Slot00() = 0;
};
struct MessageSender : Root, Handler {
    int        mnData08[3];
    int        mnType;                  // +0x14
    int        mnData18[35];
    ListVector mLists;                  // +0xa4
    int        mnDatab4;
    Map        mMap;                    // +0xb8
    __forceinline void Dispatch(unsigned nMessage, void* pData, Handler* pHandler)
    {
        MessageServer* const pServer = GetMessageServer();
        switch (mnType) {
        case 0:
            pServer->Post(nMessage, pData, 0, pHandler);
            break;
        case 1:
            pServer->Send(nMessage, pData, pHandler);
            break;
        }
    }
    void SendMessages(int nKey);
};

// @ 0x007e2810
void MessageSender::SendMessages(int nKey)
{
    const MapIterator it = mMap.find(nKey);
    GetMessageServer();
    if (it != mMap.end()) {
        const ItemList& list = mLists[it.mpNode->mnIndex];
        for (unsigned i = 0; i < list.mItems.size(); ++i) {
            if (list.mItems[i].mnFlags & 1)
                Dispatch(list.mItems[i].mpMessage->mnId, list.mItems[i].mpMessage, 0);
            else
                Dispatch(list.mItems[i].mpMessage->mnId, list.mItems[i].mpMessage, this);
        }
    }
    Dispatch(0xcef220df, 0, this);
}
}  // namespace port_007e2810
