// eastl::map<AutoRefCount<cMWModel>, AutoRefCount<cIModelWorld>>::operator[](key): lower_bound, then insert
// (key, null) when the key is missing. cMWModel keeps an intrusive count at +0x40; when the count is down to one
// the last release asks the owning manager (vtable slot 0x170) to destroy the model.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

struct cMWModel;

struct IModelOwner {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void DestroyModel(cMWModel* pModel, bool bFlag);   // +0x170
};

struct cMWModel {
    IModelOwner* mpOwner;                 // +0
    unsigned int mFlags;                  // +4
    char pad[0x38];
    int mRefCount;                        // +0x40
    void AddRef() { ++mRefCount; }
    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            mpOwner->DestroyModel(this, (mFlags >> 31) & 1);
    }
};

struct ModelRef {
    cMWModel* mp;
    ModelRef(const ModelRef& x) : mp(x.mp) { if (mp) mp->AddRef(); }
    ~ModelRef() { if (mp) mp->Release(); }
};

struct ModelWorldRef { void* mp; };       // cIModelWorld reference, left null on insert

struct MapNode {
    MapNode* mpRight;                     // +0
    MapNode* mpLeft;                      // +4
    MapNode* mpParent;                    // +8
    int mColor;                           // +0xc
    cMWModel* mKey;                       // +0x10
    ModelWorldRef mValue;                 // +0x14
};

struct ValueType {
    const ModelRef first;
    ModelWorldRef second;
    ValueType(const ModelRef& k, const ModelWorldRef& v) : first(k), second(v) {}
};
struct MapIter {
    MapNode* mpNode;
    explicit MapIter(MapNode* p) : mpNode(p) {}
    MapIter(const MapIter& x) : mpNode(x.mpNode) {}
};
struct true_type {};

struct ModelMap {
    int mCompare;                         // +0
    MapNode mAnchor;                      // +4: header node; its parent link (map +0xc) is the root
    ModelWorldRef& operator[](const ModelRef& key);
    MapIter DoInsertValue(MapIter position, const ValueType& value, true_type);   // 0x005d9490
    MapIter insert(MapIter position, const ValueType& value) { return DoInsertValue(position, value, true_type()); }
};

// @ 0x005d9800 ??AModelMap@@QAEAAUModelWorldRef@@ABUModelRef@@@Z
ModelWorldRef& ModelMap::operator[](const ModelRef& key)
{
    // lower_bound(key), inlined
    MapNode* pLower = &mAnchor;
    MapNode* pNode = mAnchor.mpParent;
    while (pNode) {
        if (!(pNode->mKey < key.mp)) {
            pLower = pNode;
            pNode = pNode->mpLeft;
        } else
            pNode = pNode->mpRight;
    }
    MapIter it(pLower);
    if (it.mpNode == &mAnchor || key.mp < it.mpNode->mKey) {
        ModelWorldRef empty;
        empty.mp = 0;
        it = insert(it, ValueType(key, empty));
    }
    return it.mpNode->mValue;
}
