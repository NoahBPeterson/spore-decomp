// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// cGameNounManager: forget a noun (drop it from the by-key multimap and from the "current noun" slot).
struct cNoun {
    virtual void AddRef();
    virtual void Release();
    virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual unsigned int GetKey();   // +0x4c
};
struct RBNode { int pad[5]; cNoun* mpValue; };   // value at +0x14
struct RBIter { RBNode* mpNode; };
struct RBTree {
    RBNode* mpRoot;      // +0x00 of the tree
    RBNode  mAnchor;     // sentinel, the "end" iterator
    void Find(RBIter* out, unsigned int* key);       // 0x00e5c780 (ret 8)
    void Erase(RBIter it, RBIter* out);              // 0x01045590 (ret 8)
};
struct cNounManager {
    char pad0[0x70];
    cNoun* mpCurrent;    // +0x70
    char pad1[0xd0 - 0x74];
    RBTree mByKey;       // +0xd0
    void RemoveFromIndex(cNoun* pNoun);              // 0x00b21410
};

// @ 0x00b21410 ?RemoveFromIndex@cNounManager@@QAEXPAUcNoun@@@Z
void cNounManager::RemoveFromIndex(cNoun* pNoun)
{
    unsigned int key = pNoun->GetKey();
    if (key != 0xffffffff) {
        RBIter it;
        mByKey.Find(&it, &key);
        if (it.mpNode != &mByKey.mAnchor && it.mpNode->mpValue == pNoun) {
            mByKey.Erase(it, (RBIter*)&key);
        }
    }
    if (pNoun == mpCurrent) {
        if (mpCurrent) {
            cNoun* p = mpCurrent;
            mpCurrent = 0;
            p->Release();
        }
    }
}
