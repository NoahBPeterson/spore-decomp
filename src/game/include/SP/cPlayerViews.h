// Hand-written (not generated). Retail-offset views of SP::cPlayer and of the hash tables, trees and timers inside it,
// moved out of src/game/SPGonzago/SPPlayer.cpp so callers can name the types of the functions SPPlayer.cpp defines.
// They exist because the generated SP/cPlayer.h is laid out from the dev PDB (unverified) and disagrees with retail
// at these offsets. Each class is a view: only the members the code touches are named, the rest is pad.
#ifndef GAME_SP_CPLAYERVIEWS_H
#define GAME_SP_CPLAYERVIEWS_H
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPTimer.h"
#include "eastl/vector_map.h"

namespace SP { class cEmpire; }

class cGonzagoTimer {
public:
    uint64_t mPad00[4];                         // +0x00, 0x20 bytes, 8-byte aligned
    ~cGonzagoTimer();                           // 0x00b638b0
};
struct tPair28 {
    uint32_t      mKey;                         // +0x00
    cGonzagoTimer mTimer;                       // +0x08
};
class tUintVec {
public:
    uint32_t* mpBegin;                          // +0x00
    uint32_t* mpEnd;                            // +0x04
    uint32_t* mpCap;                            // +0x08
    uint32_t  mnAlloc;                          // +0x0c
    uint32_t* insert(uint32_t* pPos, uint32_t n, const uint32_t& rValue);  // 0x00c79900
    void      DoInsertValue(uint32_t* pPos, const uint32_t& rValue);       // 0x004558a0
};
class cPlayerInner {
public:
    void** mpVtbl00;                            // +0x00
    uint8_t mPad04[0x70 - 0x04];
    uint32_t mn70;                              // +0x70  the handle stored in the state lists
    int  FUN_00bb9ae0();                        // 0x00bb9ae0
    bool FUN_00bb9bd0();                        // 0x00bb9bd0
    bool FUN_00bb9c00();                        // 0x00bb9c00
    void FUN_00bb9bb0(uint32_t nArg);           // 0x00bb9bb0
    void FUN_00bb9be0(uint32_t nArg);           // 0x00bb9be0
    void FUN_00bb9b00(uint32_t nA, uint32_t nB); // 0x00bb9b00
    void* GetAvatar();                          // 0x00b1fdb0 SP::cGameNounManager::GetAvatar
    int  AddRef();                              // 0x00801920
};
class cPool38 {                                 // cPlayer+0x38, pool freed by 0x00a42fe0
public:
    uint8_t   mPad00[4];
    uint32_t* mpPool;                           // +0x04 (cPlayer+0x03c)
    uint32_t  mnCount;                          // +0x08 (cPlayer+0x040)
    uint32_t  mnNext;                           // +0x0c (cPlayer+0x044)
    uint8_t   mPad10[8];
    uint32_t* mpFreeHead;                       // +0x18 (cPlayer+0x054)
    uint8_t   mPad1c[8];
    uint32_t* mpPoolBegin;                      // +0x24 (cPlayer+0x05c)
    uint32_t* mpPoolEnd;                        // +0x28 (cPlayer+0x060)
    uint8_t   mPad2c[4];
    uint32_t* mpStatic;                         // +0x30 (cPlayer+0x068)
    void FUN_00a42fe0(void* pPool, uint32_t nCount);   // 0x00a42fe0
};
class cHash69c {                                // cPlayer+0x698, eastl hashtable
public:
    uint8_t   mPad00[4];
    uint32_t* mpBuckets;                        // +0x04 (cPlayer+0x69c)
    uint32_t  mnCount;                          // +0x08 (cPlayer+0x6a0)
    uint32_t  mnNext;                           // +0x0c (cPlayer+0x6a4)
    uint8_t   mPad10[8];
    uint32_t* mpFreeHead;                       // +0x18 (cPlayer+0x6b4)
    uint8_t   mPad1c[8];
    uint32_t* mpPoolBegin;                      // +0x24 (cPlayer+0x6bc)
    uint32_t* mpPoolEnd;                        // +0x28 (cPlayer+0x6c0)
    uint8_t   mPad2c[4];
    uint32_t* mpStatic;                         // +0x30 (cPlayer+0x6c8)
    void DoFreeNodes(uint32_t* pBuckets, uint32_t nCount);   // 0x00a1b6c0
};
class cHash1120 {                               // cPlayer+0x111c, eastl hashtable
public:
    uint8_t   mPad00[4];
    uint32_t* mpBuckets;                        // +0x04 (cPlayer+0x1120)
    uint32_t  mnCount;                          // +0x08 (cPlayer+0x1124)
    uint32_t  mnNext;                           // +0x0c (cPlayer+0x1128)
    void DoFreeNodes(uint32_t* pBuckets, uint32_t nCount);   // 0x006b6570
};
class cBanModeArray {                           // cPlayer+0x113c, 20-byte ban-mode entries
public:
    void*   mpBegin;                            // +0x00 (cPlayer+0x113c)
    void*   mpEnd;                              // +0x04 (cPlayer+0x1140)
    void FUN_00c77ab0(void* pBegin, void* pEnd);   // 0x00c77ab0
};
class cList11c0 {                               // cPlayer+0x11c0, pointer list
public:
    void* mpBegin;                              // +0x00 (cPlayer+0x11c0)
    void* mpEnd;                                // +0x04 (cPlayer+0x11c4)
    void FUN_00c781e0(void* pBegin, void* pEnd);   // 0x00c781e0
};
class cList11f8 {                               // cPlayer+0x11f8, container with a +0x0c head
public:
    uint8_t mPad00[0x0c];
    void*   mpHead;                             // +0x0c (cPlayer+0x1204)
    void FUN_00c77b10(void* pHead);             // 0x00c77b10
};
class cRbTree1228 {                             // cPlayer+0x1228, eastl rbtree
public:
    uint32_t  mUnk00;                           // +0x00
    void*     mpEndNode;                        // +0x04
    void*     mpEndNodeSelf;                    // +0x08
    void*     mpRoot;                           // +0x0c (cPlayer+0x1234)
    uint32_t  mb10;                             // +0x10
    uint32_t  mn14;                             // +0x14
    void DoNukeSubtree(void* pRoot);            // 0x009a9600
};
class cPlayer {
public:
    void* mpVtbl00;                             // +0x0000
    void* mpVtbl04;                             // +0x0004
    uint8_t mPad08[0x34 - 0x08];
    void* mpVtbl34;                             // +0x0034
    cPool38 mPool38;                            // +0x0038 .. +0x006b
    uint8_t mPad6c[0x698 - 0x6c];
    cHash69c mHash69c;                          // +0x0698 .. +0x06cb
    uint8_t mPad6cc[0x10e8 - 0x6cc];
    void* mpRef10e8;                            // +0x10e8
    uint8_t mPad10ec[0x10fc - 0x10ec];
    int mCellConsequenceTrait;                  // +0x10fc, retail attribute registration
    int mCreatureConsequenceTrait;              // +0x1100, retail attribute registration
    int mTribeConsequenceTrait;                 // +0x1104, retail attribute registration
    int mCivConsequenceTrait;                   // +0x1108, retail attribute registration
    int mSpaceConsequenceTrait;                 // +0x110c, retail attribute registration
    uint8_t mPad1110[0x111c - 0x1110];
    cHash1120 mHash1120;                        // +0x111c .. +0x112b
    uint8_t mPad112c[0x113c - 0x112c];
    cBanModeArray mBanModeTable;                // +0x113c .. +0x1143
    uint8_t mPad1144[0x1184 - 0x1144];
    tUintVec mVec1184;                          // +0x1184 .. +0x1193
    uint8_t mPad1194[0x1198 - 0x1194];
    tUintVec mVec1198;                          // +0x1198 .. +0x11a7
    uint8_t mPad11a8[0x11ac - 0x11a8];
    tUintVec mVec11ac;                          // +0x11ac .. +0x11bb
    uint8_t mPad11bc[0x11c0 - 0x11bc];
    cList11c0 mList11c0;                        // +0x11c0 .. +0x11c7
    uint8_t mPad11c8[0x11d8 - 0x11c8];
    void* mpBlock11d8;                          // +0x11d8
    uint8_t mPad11dc[0x11f4 - 0x11dc];
    void* mpRef11f4;                            // +0x11f4
    cList11f8 mList11f8;                        // +0x11f8 .. +0x1207
    uint8_t mPad1208[0x1214 - 0x1208];
    tPair28* mpPairBegin1214;                   // +0x1214
    tPair28* mpPairEnd1218;                     // +0x1218
    uint8_t mPad121c[0x1228 - 0x121c];
    cRbTree1228 mRbTree;                        // +0x1228 .. +0x123f
    uint8_t mPad1240c[0x1244 - 0x1240];
    uint32_t mThemeID;                          // +0x1244, retail attribute registration
    uint8_t mPad1248[0x1258 - 0x1248];
    SP::cGonzagoTimer mSoothingSongTimer;        // +0x1258, registered as mSoothingSongTimer
    float mSocialTraitProgress;                 // +0x1278, retail attribute registration
    float mCombatTraitProgress;                 // +0x127c, retail attribute registration
    EA::ResourceMan::Key mPirateUFOModelKey;     // +0x1280, retail attribute registration
    uint32_t mTotalTimeInCVG;                    // +0x128c, retail attribute registration
    EA::ResourceMan::Key mInitCaptainKey;        // +0x1290, retail attribute registration
    int* mAdventuresCompletedBegin;             // +0x129c, mAdventuresCompleted storage
    uint8_t mPad12a0[0x12ac - 0x12a0];
    void* mpBlock12ac;                          // +0x12ac

    bool  FUN_00c772c0(uint32_t nKey);                          // 0x00c772c0
    void  FUN_00c754e0(cPlayerInner* pObj);                     // 0x00c754e0
    void  FUN_00c79f20(cPlayerInner* pObj);                     // 0x00c79f20
    void  FUN_00c79fa0(cPlayerInner* pObj);                     // 0x00c79fa0
    void  FUN_00c7a160(cPlayerInner* pObj);                     // 0x00c7a160
    void  SetBanModePickPriorities(uint32_t nMode, tUintVec* pVec);  // 0x00c79e20
    void  FUN_00c79b60();                                       // 0x00c79b60  destructor body
    bool IsSoothingSongActive();                               // 0x00c75650
    float GetTraitProgress(bool social) const;                  // 0x00c75680
    void AddTraitProgress(float amount, bool social);           // 0x00c756a0
    void ApplyInitialCaptainKey();                             // 0x00c75a50
    void SetTheme(uint32_t themeID);                            // 0x00c75580
    int GetConsequenceTrait(int stageID) const;                 // 0x00c756e0
    void NoteAdventureCompleted(SP::cEmpire* empire, uint32_t adventureID); // 0x00c75e30
};
struct cHashSubD {
    uint32_t mDummy;       // +0x00 (sub-object state, not touched by the thunks below)
    uint32_t mpBuckets;    // +0x04
    uint32_t mnBuckets;    // +0x08
    uint32_t mnElements;   // +0x0c

    uint32_t __thiscall FUN_006b6740(uint32_t* pKey);   // 0x006b6740, returns erased count
};
struct cHashTableD {
    uint32_t       md000[0x111c / 4];   // +0x000
    cHashSubD mSub;                // +0x111c

    bool __thiscall Contains(uint32_t nKey);       // 0x00c772c0
    void __thiscall FUN_00c77300(uint32_t nKey);   // 0x00c77300
};
struct cHashNodeD {
    uint32_t mKey;       // +0x00
    uint32_t mpNext04;   // +0x04
};
struct cFlagNode {
    uint32_t   mKey;                                // +0x00
    int32_t    mValue;                              // +0x04
    cFlagNode* mpNext;                              // +0x08
};
struct cU32Node_s00c7_7380 {
    uint32_t   mKey;                                // +0x00
    cU32Node_s00c7_7380*  mpNext;                              // +0x04
};
struct cKey3Node {
    uint32_t   mKey0;                               // +0x00
    uint32_t   mKey1;                               // +0x04
    uint32_t   mKey2;                               // +0x08
    cKey3Node* mpNext;                              // +0x0c
};
class cRehashPolicy {
public:
    uint8_t mPad00[0x1c];                           // +0x00 (the eastl prime_rehash_policy block)
    void GetRehashRequired(void* pOut, uint32_t nBuckets, uint32_t nCount, int32_t bForce); // 0x00921440
};
class cHashtableHeader {
public:
    uint8_t   mPad00[0x04];                         // +0x00
    void**    mpBuckets;                            // +0x04
    uint32_t  mnBucketCount;                        // +0x08
    uint32_t  mnElementCount;                       // +0x0c
    cRehashPolicy mRehash10;                        // +0x10
    uint32_t  mnNodeSize;                           // +0x2c

    void InsertU32(void* ppOut, const uint32_t* pKey, bool bFlag);  // 0x00de5df0
    void DoFreeNodes(void* pBuckets, uint32_t nCount);             // 0x006b6570
    void* AllocNode(const void* pKey);                             // 0x00b576d0
    void Rehash(uint32_t nNewBuckets);                             // 0x00c76440
    void** Insert3(void** ppOut, const uint32_t* pKey, bool bFlag); // 0x00c77700
    void Find3(void** ppOut, const uint32_t* pKey);                // 0x00c77680
    void DoFreeNodes3(void* pBuckets, uint32_t nCount);            // 0x00a42fe0
    void DoFreeNodesFlag(void* pBuckets, uint32_t nCount);         // 0x00a1b6c0
    void FindFlag(void** ppOut, const uint32_t* pKey);             // 0x00645ed0
    void InsertFlag(void** ppOut, const uint32_t* pKey, uint32_t nValue); // 0x00c15fd0
};
struct cTreeNode {
    cTreeNode* mpLeft;                              // +0x00
    cTreeNode* mpRight;                             // +0x04
    cTreeNode* mpParent;                            // +0x08
    uint8_t    mPad0c[0x04];                        // +0x0c
};
class cPlayerTree {
public:
    uint32_t   mUnk00;                              // +0x00
    cTreeNode* mpEnd;                               // +0x04
    cTreeNode* mpHead;                              // +0x08
    cTreeNode* mpRoot;                              // +0x0c
    uint32_t   mb10;                                // +0x10
    uint32_t   mnCount;                             // +0x14
    cTreeNode* End() const { return mpEnd; }
    void Find(cTreeNode** ppOut, const uint32_t* pKey);             // 0x00e5c780
};
namespace SP {
class cPlayer_s00c7_7380 {
public:
    void* mpVtbl00;                                 // +0x0000
    void* mpVtbl04;                                 // +0x0004
    uint8_t mPad08[0x38 - 0x08];                    // +0x0008
    cHashtableHeader mSet38;                        // +0x0038  key3 member set (0x38..0x67)

    uint8_t mPad68[0x698 - 0x68];                   // +0x0068
    cHashtableHeader mFlagMap698;                   // +0x0698  flag hashtable (0x698..0x6c7)

    uint8_t mPad6c8[0x10b4 - 0x6c8];                // +0x06c8
    void*   mpBlock10b4;                            // +0x10b4

    uint8_t mPad10b8[0x111c - 0x10b8];              // +0x10b8
    cHashtableHeader mKeySet111c;                   // +0x111c  single-word key set (0x111c..0x114b)

    uint8_t mPad114c[0x11f0 - 0x114c];              // +0x114c
    uint8_t mbCheatLatched;                         // +0x11f0

    uint8_t mPad11f1[0x11f8 - 0x11f1];              // +0x11f1
    cPlayerTree mWarEvents11f8;                     // +0x11f8  war-event rbtree

    uint8_t mPad1210[0x1228 - 0x1210];              // +0x1210
    cPlayerTree mEmbassyTree;                       // +0x1228  embassy rbtree

    // 0x00c77380
    bool GetFlagValue(uint32_t nKey, int32_t* pnOut);
    // 0x00c773d0
    bool HasFlag(uint32_t nKey);
    // 0x00c77410
    bool IsSpace();
    // 0x00c77450
    void RemoveEmbassyFromPlanet(void* pStarRecordRef);  // 0x00c77450 (SP::cPlayer::RemoveEmbassyFromPlanet)
    // 0x00c774b0
    void UpdateEmbassyEffects(int32_t nElapsedMs);
    // 0x00c77bf0
    bool HasFlagOrInsert(uint32_t nKey);
    // 0x00c77c50
    bool HasEntryInSet(const uint32_t* pKey);
    // 0x00c77c90
    void LatchCheatDetected();
    // 0x00c78420
    void AddToSet(const uint32_t* pKey);
    // 0x00c78450
    void NoteWarEndedWithPlayer(void* pEmpire);  // 0x00c78450 (SP::cPlayer::NoteWarEndedWithPlayer)
    // 0x00c772c0 - presence of an arbitrary key in the +0x111c set
    bool HasCheatFlagEx(const uint32_t* pKey);
};
}
class cPlayerPropertySource {
public:
    uint8_t  mPad0000[0x11f4];                    // +0x0000
    void*    mpPropList;                          // +0x11f4  property list
    uint8_t  mPad11f8[0x1248 - 0x11f8];           // +0x11f8
    int32_t  mDifficultyLevel;                    // +0x1248  SP::eDifficultyLevels

    // the property's value for the player's difficulty; such a property holds an easy, a medium and a hard value
    float GetPropertyComponent(uint32_t nId);
};
namespace SP {
struct cEmpire_s00c7_5d70 {
    char mPad_0000[0x58];
    int  mCategory;                     // +0x58
};
}
namespace SP {
struct cPersonalityUnlockTable {
    char  mPad_0000[0x129c];
    int*  mItemIndex;                   // +0x129c

    bool TryGet(cEmpire_s00c7_5d70* empire, int* out);
};
}
namespace SP {
struct cSPTimer_s00c7_b120 {
    uint32_t mpVftblBase;                           // 0x00
    uint32_t mRefCount;                             // 0x04
    uint32_t mElapsedLo;                            // 0x08
    uint32_t mElapsedHi;                            // 0x0c
    uint32_t mBaseLo;                               // 0x10
    uint32_t mBaseHi;                               // 0x14
    bool     mbRunning;                             // 0x18
    uint8_t  pad_19[3];                             // 0x19..0x1c
    void*    mpFn;                                  // 0x1c
    void Start();                                   // 0x00BC30F0
    void Restart();                                 // 0x00BC3130
};
}
namespace SP {
struct cGonzagoTimer_s00c7_b120 {
    cSPTimer_s00c7_b120 mTimer;                                // 0x00 (filled by the ctor)
    uint32_t pad_20[2];                             // 0x20
    cGonzagoTimer_s00c7_b120();                                // 0x00B63890
    ~cGonzagoTimer_s00c7_b120();                               // 0x00B638B0
};
}
namespace SP {
struct cSpacePlayerWarData_s00c7_b120 {
    cSpacePlayerWarData_s00c7_b120* __thiscall ctor(const cSpacePlayerWarData_s00c7_b120& src);   // 0x00C76F60
    uint32_t mpVftbl00;                             // 0x00
    uint32_t mInt04;                                // 0x04
    uint32_t mEnemyEmpireID;                        // 0x08
    uint32_t mInt0c;                                // 0x0c
    cSPTimer_s00c7_b120 mTimer;                                // 0x10
    uint32_t mPlayerStartStars;                     // 0x30
    uint32_t mEnemyStartStars;                      // 0x34
    uint32_t mPlayerCaptured;                       // 0x38
    uint32_t mEnemyCaptured;                        // 0x3c
};
}
namespace SP {
// Empire ID to war flag bits; GetWarFlagN reads the bit that SetWarFlagN writes.
struct WarFlagMap : public eastl::vector_map<uint32_t, uint32_t> {
    uint32_t* __thiscall operator[](const uint32_t* key);   // 0x00F41AA0
};
}
namespace SP {
struct WarDataNode {                                // eastl rbtree node of map<unsigned, cSpacePlayerWarData>
    WarDataNode* mpRight;                           // 0x00
    WarDataNode* mpLeft;                            // 0x04
    WarDataNode* mpParent;                          // 0x08
    uint32_t     mColor;                            // 0x0c
    uint32_t     mKey;                              // 0x10
    uint32_t     pad14;                             // 0x14
    cSpacePlayerWarData_s00c7_b120 mValue;          // 0x18
};
struct WarDataMap {
    uint32_t     pad00;                             // 0x00
    WarDataNode* mpAnchorRight;                     // 0x04 (the anchor node starts here: right, left, parent)
    WarDataNode* mpAnchorLeft;                      // 0x08
    WarDataNode* mpRoot;                            // 0x0c
    cSpacePlayerWarData_s00c7_b120* __thiscall operator[](const uint32_t* key); // 0x00C7BC50
    struct Iterator {
        WarDataNode* mpNode;
        __forceinline Iterator(WarDataNode* p) : mpNode(p) {}
        __forceinline Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    };
    struct UniqueTag {};
    Iterator DoInsertValue(Iterator hint, const void* pPair, UniqueTag tag);    // 0x00C7ABA0
    __forceinline Iterator insert(Iterator hint, const void* pPair) { return DoInsertValue(hint, pPair, UniqueTag()); }
};
}
namespace SP {
class cPlayer_s00c7_b120 {
public:
    uint32_t  pad_000[0x84/4];                      // 0x000..0x084
    int       mEmpireID;                            // 0x084
    uint32_t  pad_088[0x11d8/4 - 0x088/4];          // 0x088..0x11d8
    WarFlagMap mWarFlags;                           // 0x11d8
    uint32_t  pad_11f0[0x11f8/4 - 0x11f0/4];        // 0x11f0..0x11f8
    WarDataMap mWarData;                            // 0x11f8
    uint32_t  pad_1208[0x1214/4 - 0x1208/4];        // 0x1208..0x1214 (WarDataMap is 0x10 bytes)
    // a 0x1214-based vector of 0x28-byte elements (the war timers); 0x08 = capacity ptr, 0x04 = end
    uint32_t  mTimerBegin;                          // 0x1214
    uint32_t  mTimerEnd;                            // 0x1218
    uint32_t  mTimerCapEnd;                         // 0x121c

    void NoteWarStartedWithPlayer(int otherPlayer);         // 0x00C7BD40
    void NoteWarEndedWithPlayer(int otherPlayer);           // 0x00C78450
    void ResetWarDataWithPlayer(int otherPlayer);           // 0x00C7BE30
    void FUN_00c7ba90(int starRecord);                      // 0x00C7BA90

    void SetWarFlag1(int key);                              // 0x00C7BB60
    void SetWarFlag2(int key);                              // 0x00C7BB80
    void SetWarFlag4(int key);                              // 0x00C7BBA0
    void SetWarFlag8(int key, char value);                  // 0x00C7BBC0
    void SetWarFlag10(int key, char value);                 // 0x00C7BBF0
    void SetWarFlag20(int key, char value);                 // 0x00C7BC20
    bool GetWarFlag1(uint32_t key);                         // 0x00C7A6C0
    bool GetWarFlag2(uint32_t key);                         // 0x00C7A710
    bool GetWarFlag4(uint32_t key);                         // 0x00C7A770
    bool GetWarFlag8(uint32_t key);                         // 0x00C7A7D0
    bool GetWarFlag10(uint32_t key);                        // 0x00C7A830
    bool GetWarFlag20(uint32_t key);                        // 0x00C7A890
};
}

// Retail layout of SP::PlayerPlanetData (0xb0 bytes, vtable 0x01465d64); the generated SP/PlayerPlanetData.h has 4 maps and
// a smaller size.  Global name kept from the slice.
struct PlayerPlanetData {
    void* mpVtbl;                            // +0x00
    void* pv08b; void* pv08e; void* pv08c;   // +0x08
    void* pv20b; void* pv20e; void* pv20c;   // +0x20
    void* pv38b; void* pv38e; void* pv38c;   // +0x38
    void* pv50b; void* pv50e; void* pv50c;   // +0x50
    void* pv68b; void* pv68e; void* pv68c;   // +0x68
    uint8_t mTimer[0x20];                    // +0x80
    void* Construct();                       // 0x00ba2f90  field-clear constructor body
    void  Destroy();                         // 0x00ba2f20  destructor body
    uint8_t mA0; uint8_t mA1; uint8_t mA2; uint8_t mPad[0xd];  // +0xa0
};

#endif  // GAME_SP_CPLAYERVIEWS_H
