// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// cGameNounManager::GetGameDataVector: the cached vector of nouns of one class; (re)built lazily when its dirty byte is set.
struct tGameDataVector { char mbDirty; };                    // the dirty byte is the first member
struct cGameData;
typedef tGameDataVector* (__cdecl *tVectorCreateFn)(void);
typedef void (__cdecl *tVectorClearFn)(tGameDataVector*);
typedef void (__cdecl *tVectorAddFn)(tGameDataVector*, cGameData*);
typedef bool (__cdecl *tVectorMatchFn)(cGameData*, unsigned int);

struct LinkNode { LinkNode* mpNext; };                       // list node embedded at +0x0c of a noun
struct RBNode { int pad[4]; unsigned int mKey; tGameDataVector* mpValue; };   // key +0x10, value +0x14
struct RBIter { RBNode* mpNode; };
struct VecPair { unsigned int first; tGameDataVector* second; };
struct RBTree {
    RBNode* mpRoot;       // +0x00
    RBNode  mAnchor;      // +0x04 sentinel ("end")
    void Find(RBIter* out, const unsigned int* key);                 // 0x00e5c780 (ret 8)
    void Insert(RBIter* out, const VecPair* v, bool bFlag);          // 0x00ba8420 (ret 0xc)
};
struct cGameNounManager {
    char pad0[0x78];
    LinkNode mNouns;                                         // +0x78 sentinel of the intrusive list of every noun
    char pad1[0x98 - 0x7c];
    RBTree mVectors;                                         // +0x98
    tGameDataVector* GetGameDataVector(tVectorCreateFn fnCreate, tVectorClearFn fnClear, tVectorAddFn fnAdd,
                                       tVectorMatchFn fnMatch, unsigned int classID);   // 0x00b21340
};

// @ 0x00b21340 ?GetGameDataVector@cGameNounManager@@QAEPAUtGameDataVector@@P6APAU2@XZP6AXPAU2@@ZP6AX1PAUcGameData@@@ZP6A_N3I@ZI@Z
tGameDataVector* cGameNounManager::GetGameDataVector(tVectorCreateFn fnCreate, tVectorClearFn fnClear,
                                                     tVectorAddFn fnAdd, tVectorMatchFn fnMatch, unsigned int classID)
{
    RBIter it;
    mVectors.Find(&it, &classID);
    tGameDataVector* pVec;
    if (it.mpNode == &mVectors.mAnchor) {
        pVec = fnCreate();
        VecPair entry;
        entry.first = classID;
        entry.second = pVec;
        RBIter out;
        bool bFlag = false;
        mVectors.Insert(&out, &entry, bFlag);
    } else {
        pVec = it.mpNode->mpValue;
    }
    if (pVec->mbDirty) {
        fnClear(pVec);
        LinkNode* pHead = mNouns.mpNext ? (LinkNode*)((char*)mNouns.mpNext - 0xc) : 0;
        LinkNode* pEnd = &mNouns ? (LinkNode*)((char*)&mNouns - 0xc) : 0;
        while (pHead != pEnd) {
            if (fnMatch((cGameData*)pHead, classID))
                fnAdd(pVec, (cGameData*)pHead);
            LinkNode* pNext = *(LinkNode**)((char*)pHead + 0xc);
            pHead = pNext ? (LinkNode*)((char*)pNext - 0xc) : 0;
        }
        pVec->mbDirty = 0;
    }
    return pVec;
}
