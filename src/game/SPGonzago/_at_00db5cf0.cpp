// eastl::hash_map<Object*, MemberInfo>::operator[] of the tribe group movement.

typedef unsigned int uint;
struct MemberInfo {
    float mTimeNear;      // +0x00
    float mDistSq;        // +0x04
    int mSlot;            // +0x08
    MemberInfo() : mTimeNear(0.0f), mDistSq(0.0f), mSlot(-1) {}
};

// The hashtable under the map. find is the instantiation SPGonzago/_at_00ba0000.cpp defines.
struct HashTable {
    struct Node {
        uint mKey;                        // +0x00
        MemberInfo mValue;                // +0x04
        Node* mpNext;                     // +0x10
    };
    struct iterator {
        Node* mpNode;
        Node** mpBucket;
        iterator() {}
    };
    iterator find(const uint& key);       // 0x00db4780
};

struct Object_s00db_86a0;
class MemberMap {                         // eastl::hash_map<Object*, MemberInfo>
public:
    int mUnk00;                           // +0x00
    HashTable::Node** mpBucketArray;      // +0x04
    uint mnBucketCount;                   // +0x08

    struct Value {                        // value_type: the key and its info
        uint mKey;
        MemberInfo mInfo;
        Value(const uint& key, const MemberInfo& info) : mKey(key), mInfo(info) {}
    };
    struct InsertResult { HashTable::Node* mpNode; HashTable::Node** mpBucket; bool mbInserted; };
    struct UniqueKeys {};

    InsertResult FUN_00db47e0(const Value* value, UniqueKeys tag);   // 0x00db47e0
    MemberInfo& operator[](Object_s00db_86a0* const& key);           // 0x00db5cf0
};

// @ 0x00db5cf0
MemberInfo& MemberMap::operator[](Object_s00db_86a0* const& key)
{
    HashTable::Node* node;
    HashTable::Node* endNode;
    {
        HashTable::iterator it = ((HashTable*)this)->find((const uint&)key);
        endNode = *(mpBucketArray + mnBucketCount);
        node = it.mpNode;
    }
    if (node == endNode) {
        Value value((const uint&)key, MemberInfo());
        InsertResult r = FUN_00db47e0(&value, UniqueKeys());
        return r.mpNode->mValue;
    }
    return node->mValue;
}
