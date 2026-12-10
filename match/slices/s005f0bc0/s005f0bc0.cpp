// eastl::map<AutoRefCount<RefObj>, float>::operator[](key): descend the tree to the first node whose key is not
// below `key`; when it is missing, insert (key, 0.0f) and return the new node's mapped value.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

struct IRefObj {
    virtual int AddRef();       // +0
    virtual int Release();      // +4
};

struct RefKey {
    IRefObj* mp;
    RefKey(const RefKey& x) : mp(x.mp) { if (mp) mp->AddRef(); }
    ~RefKey() { if (mp) mp->Release(); }
};

struct MapNode {
    MapNode* mpRight;           // +0
    MapNode* mpLeft;            // +4
    MapNode* mpParent;          // +8
    int mColor;                 // +0xc
    RefKey mKey;                // +0x10
    float mValue;               // +0x14
};

struct ValueType {
    RefKey first;
    float second;
    ValueType(const RefKey& k, float v) : first(k), second(v) {}
};

struct RefFloatMap {
    int mCompare;               // +0
    MapNode mAnchor;            // +4: header node; its parent link (map +0xc) is the root
    float& operator[](const RefKey& key);
    void DoInsertValue(MapNode** pResult, MapNode* pPosition, const ValueType& v, int tag);   // 0x005f0710
};

// @ 0x005f0bc0 ??ARefFloatMap@@QAEAAMABURefKey@@@Z
float& RefFloatMap::operator[](const RefKey& key)
{
    MapNode* pCurrent = mAnchor.mpParent;
    MapNode* pLowerBound = &mAnchor;
    while (pCurrent) {
        if (!(pCurrent->mKey.mp < key.mp)) {
            pLowerBound = pCurrent;
            pCurrent = pCurrent->mpLeft;
        } else {
            pCurrent = pCurrent->mpRight;
        }
    }
    if (pLowerBound == &mAnchor || key.mp < pLowerBound->mKey.mp) {
        const ValueType value(key, 0.0f);
        MapNode* pResult;
        DoInsertValue(&pResult, pLowerBound, value, 0);
        pLowerBound = pResult;
    }
    return pLowerBound->mValue;
}
