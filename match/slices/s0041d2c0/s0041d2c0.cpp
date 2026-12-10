// HashMap<unsigned int, float>::operator[](key): find the entry, inserting a default-valued one when missing.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

extern "C" const float g_1485378;       // default mapped value

struct UIntFloatMap {
    struct Node { unsigned int mKey; float mValue; Node* mpNext; };
    struct value_type { unsigned int first; float second; };
    struct InsertTag {};
    struct Iterator {
        Node* mpNode;
        Node** mpBucket;
        Iterator() {}
        Iterator(Node* n, Node** b) : mpNode(n), mpBucket(b) {}
        bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
    };
    struct InsertResult {
        Node* mpNode;
        Node** mpBucket;
        bool mbInserted;
        InsertResult() {}
    };

    int mUnused0;
    Node** mpBuckets;            // +4
    unsigned int mnBucketCount;  // +8

    Iterator find(const unsigned int& key);                                      // 0x00421950
    InsertResult DoInsert(const value_type& v, InsertTag tag);                   // 0x00421a50
    Iterator end() { Node** p = mpBuckets + mnBucketCount; return Iterator(*p, p); }
    float& operator[](const unsigned int& key);
};

// @ 0x0041d2c0 ??AUIntFloatMap@@QAEAAMABI@Z
float& UIntFloatMap::operator[](const unsigned int& key)
{
    Iterator it = find(key);
    if (it != end())
        return it.mpNode->mValue;
    value_type v;
    v.first = key;
    v.second = g_1485378;
    InsertResult r = DoInsert(v, InsertTag());
    return r.mpNode->mValue;
}
