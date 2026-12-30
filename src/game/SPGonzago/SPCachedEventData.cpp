// src/game/SPGonzago/SPCachedEventData.cpp -- migrated from slice(s) s00fe68a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCachedEventData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1494378[];

#include "game/types.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/Server.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cGameNounManager.h"
#include "EA/Trace/LogReporterVector.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cStarManager.h"
#include "SP/cEmpire.h"
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include <new>
class cRewardTierOwner; extern cRewardTierOwner* gSimUniverse;
class tU32Tree;
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct tStarManager_s00ba_6430 {  // defined in SPGonzago/SmallFunctions.cpp
    tU32Tree* GetBadgeTree();  // 0x00ba6430
};
struct cEmpire_s0108_db30 {  // defined in Havok/SmallFunctions.cpp
    void* GetShipList();  // 0x0108db30
};
namespace SP { class cSPCreatureAnimal; }
struct EVec;
namespace eastl { struct rbtree_node_base; }
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    void* GetByFieldID();  // 0x00ba93b0
};
namespace SP {
struct cEmpire_s00c3_3ab0 {  // defined in SPGonzago/SPEmpire.cpp
    bool CollectColonizable_344f0(EVec*, void*);  // 0x00c344f0
}; }
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager* StarManager(); }  // 0x00b3d2a0
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0

// unnamed retail callees and globals (address in the comment)
uint32_t gLoyaltyBoostEntryType;      // 0x016da84c
uint32_t gBioProtectionEntryType;      // 0x016da858

// ---- items of slice s00fe68a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class tBadgeVec;  // defined in SPGonzago/_at_00fe0000.cpp
bool   __cdecl FUN_00fe3b90(tBadgeVec* pBadges);                  // 0x00fe3b90
struct Rec1021230 {
    struct InsertTag { char c; };
    __declspec(noalias) void  f_00a17a70(void* out, void* key, InsertTag t);// 0x00a17a70  rbtree insert (pair out, key, by-value tag)
    void  GetPosition();                 // 0x00c8b360  cStar::GetPosition (ecx only)
};
struct Vec {                    // eastl vector header; erased through the real vector's out-of-line erase
    EA::AutoRefCount<EA::Trace::ILogReporter>* mBegin;     // +0x00
    EA::AutoRefCount<EA::Trace::ILogReporter>* mEnd;       // +0x04
    EA::AutoRefCount<EA::Trace::ILogReporter>* mCapacity;  // +0x08
    uint32_t mPad0c;            // +0x0c
    uint32_t mPad10;            // +0x10
};
struct EmpireFlagsView {
    char     mPad[0x50];        // cEmpire.h lays mFlags at +0x4d due to unsigned char[4]; retail eastl::bitset<10> is 4-byte aligned at +0x50
    uint32_t mFlags;            // +0x50
};
struct EmpireMapNode {
    void*        mpRight;       // +0x00
    void*        mpLeft;        // +0x04
    void*        mpParent;      // +0x08
    uint32_t     mColor;        // +0x0c
    void*        mId;           // +0x10
    SP::cEmpire* mpEmpire;      // +0x14
};
struct EmpirePtrList {
    SP::cEmpire** mpBegin;      // +0x00
    SP::cEmpire** mpEnd;        // +0x04
};
struct PlanetColonyEntry {
    uint32_t mTypeId;           // +0x00
    uint32_t mData[10];         // +0x04..+0x2b (sizeof == 44)
};
struct PlanetColonyRecord {
    char               mHeader[0x134];
    PlanetColonyEntry* mEntriesBegin;  // +0x134 (308)
    PlanetColonyEntry* mEntriesEnd;    // +0x138 (312)
};
struct RbIter {
    void* mpNode;
};
struct Rbtree {                 // eastl set header
    __forceinline void insert(const uint32_t& nKey)
    {
        char result[8];
        ((Rec1021230*)this)->f_00a17a70(result, (void*)&nKey, Rec1021230::InsertTag());
    }
    RbIter begin() { RbIter it = { mNode2 }; return it; }
    RbIter end() { RbIter it = { &mNode }; return it; }
    uint32_t mField00;          // +0x00
    void*    mNode;             // +0x04  (self-referential anchor)
    void*    mNode2;            // +0x08
    void*    mRoot;             // +0x0c
    union {
        uint32_t mSize;         // +0x10
        uint8_t  mSizeByte;     // +0x10
    };
    uint32_t mField14;          // +0x14
    uint32_t mField18;          // +0x18
    void Nuke() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mRoot); }
};

struct cCachedEventData {
    void*    mpVtbl;            // +0x00
    // +0x04: an EA::Messaging::AutoHandler, spelled as its fields (the class declares a destructor this one never calls)
    EA::Messaging::Server*   mpHandlerServer;     // +0x04
    EA::Messaging::IHandler* mpHandler;           // +0x08
    unsigned int*            mpHandlerIds;        // +0x0c
    unsigned int             mnHandlerIdCount;    // +0x10
    int                      mnHandlerPriority;   // +0x14
    Vec      mPlayerAllyColonyPlanets;   // +0x18
    Vec      mColonizedPlanetList;       // +0x2c
    Vec      mGrobPlanetList;            // +0x40
    Vec      mHomeworldStarsList;        // +0x54
    Vec      mNearbyEmpireStars;         // +0x68
    Vec      mNearbyKnownEmpireStars;    // +0x7c
    Rbtree   mNearbyEmpires;             // +0x90
    Rbtree   mLocalEmpires;              // +0xac
    Rbtree   mActiveEmpires;             // +0xc8
    Rbtree   mInactivePlayers;           // +0xe4
    int      mBioProtectedPlanetCount;   // +0x100
    int      mLoyaltyBoostedPlanetCount; // +0x104

    cCachedEventData();                                  // 0x00fe68a0
    ~cCachedEventData();                                 // 0x00fe6a00
    void InsertRange(RbIter first, RbIter last);         // 0x00fe6ad0
    void RebuildInactivePlayersCache();                  // 0x00fe6b20
    void RebuildNearbyEmpireStarsCache();                // 0x00fe6bc0
    void RebuildAllyColonyPlanetCache();                 // 0x00fe6dc0
    void RebuildPlayerColonyPlanetCache();               // 0x00fe6e40
    bool HandleMessage(unsigned int msg, void* arg);     // 0x00fe6fb0
    void Flush();                                        // 0x00fe7020
    void Prime();                                        // 0x00fe7100
    void Init();                                         // 0x00fe7160
    void Shutdown();                                     // 0x00fe71c0
};
// ---- items of slice s00fe68a0 end

extern "C" char g_13eb394[];   // IHandler vtable
// @ 0x00fe6a00
cCachedEventData::~cCachedEventData()
{
    mInactivePlayers.Nuke();
    mActiveEmpires.Nuke();
    mLocalEmpires.Nuke();
    mNearbyEmpires.Nuke();

    ((C_00ae6970*)&mNearbyKnownEmpireStars)->Run();
    ((C_00ae6970*)&mNearbyEmpireStars)->Run();
    ((C_00ae6970*)&mHomeworldStarsList)->Run();
    ((C_00ae6970*)&mGrobPlanetList)->Run();
    ((C_00ae6970*)&mColonizedPlanetList)->Run();
    ((C_00ae6970*)&mPlayerAllyColonyPlanets)->Run();

    if (mpHandlerServer != 0) {
        EA::Messaging::Server* server = mpHandlerServer;
        mpHandlerServer = 0;
        EA::Messaging::RemoveHandler(server, mpHandler, mpHandlerIds, mnHandlerIdCount, mnHandlerPriority);
    }
    mpVtbl = g_13eb394;
}

// @ 0x00fe6ad0
void cCachedEventData::InsertRange(RbIter first, RbIter last)
{    while (first.mpNode != last.mpNode) {
        char result[8];
        Rec1021230::InsertTag tag;
        *(volatile char*)&tag.c = 0;
        ((Rec1021230*)this)->f_00a17a70(result, (char*)first.mpNode + 0x10, tag);
        first.mpNode = RBTreeIncrement((RBNode*)first.mpNode);
    }
}

// @ 0x00fe6b20
void cCachedEventData::RebuildInactivePlayersCache()
{
    Rbtree* s = &mInactivePlayers;
    ((WorldMapStorage*)s)->DoNukeSubtree((eastl::rbtree_node_base*)s->mRoot);
    s->mNode  = &s->mNode;
    s->mNode2 = &s->mNode;
    s->mRoot  = 0;
    s->mSizeByte = 0;
    s->mField14 = 0;

    SP::cEmpire* playerEmpire = SP::GetPlayerEmpire();
    SP::cStarManager* starMgr = SP::StarManager();
    Rbtree* allEmpires = (Rbtree*)((tStarManager_s00ba_6430*)starMgr)->GetBadgeTree();

    EmpireMapNode* it  = (EmpireMapNode*)allEmpires->mNode2;
    EmpireMapNode* end = (EmpireMapNode*)&allEmpires->mNode;
    while (it != end) {
        SP::cEmpire* empire = it->mpEmpire;
        void* id = it->mId;
        if (empire != playerEmpire) {
            uint32_t flags = ((EmpireFlagsView*)empire)->mFlags;
            bool inactive = ((flags >> SP::cEmpire::kIsPlayerControlled) & 1) != 0;
            if (inactive) {
                char result[8];
                Rec1021230::InsertTag tag;
                tag.c = 0;
                ((Rec1021230*)s)->f_00a17a70(result, &id, tag);
            }
        }
        it = (EmpireMapNode*)RBTreeIncrement((RBNode*)it);
    }
}

struct T_00b962d0 { T_00b962d0& operator=(const T_00b962d0& x); };  // 0x00b962d0, the set's assignment
namespace n00bb0ca0 {
struct EAVec;
struct StarGrid { void FUN_00bb1080(float* pPosition, void* pCriteria, EAVec* pStars); };   // 0x00bb1080
}
struct cGameNounManager_s00bb_9c00 { bool Flag(); };                // 0x00bb9c00
struct cSelf_s00bb_9bd0 { bool FUN_00bb9bd0(); };                   // 0x00bb9bd0
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char* self, int edx_unused, int a4, int a8);   // 0x00aea5d0, vector insert
// A counted reference to a star, and the vector of them.
struct tStarRef {
    SP::cStarRecord* mpObject;
    tStarRef(SP::cStarRecord* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    tStarRef(const tStarRef& r) : mpObject(r.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~tStarRef() { if (mpObject) mpObject->Release(); }
};
struct tStarRefVector {
    tStarRef* mpBegin;
    tStarRef* mpEnd;
    tStarRef* mpCapacity;
    __forceinline void push_back(const tStarRef& star)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) tStarRef(star);
        else
            ((void (__thiscall*)(tStarRefVector*, tStarRef*, const tStarRef&))&FUN_00aea5d0)(this, mpEnd, star);
    }
};
static __forceinline bool GetFloatProperty(const SP::cPropertyList* pList, uint32_t nKey, float& fValue)
{
    const EA::Variant* pProperty;
    if (pList != 0 && pList->GetProperty(nKey, &pProperty) && pProperty->mTypeId == 0xd) {
        fValue = *pProperty->GetFloat();
        return true;
    }
    return false;
}
struct cUniverseTuning { char pad00[0x10]; SP::cPropertyList* mpProperties; };   // what gSimUniverse holds at +0x10
// @ 0x00fe6bc0
void cCachedEventData::RebuildNearbyEmpireStarsCache()
{
    typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> tRefVector;
    Vec* const pStars = &mNearbyEmpireStars;
    ((tRefVector*)pStars)->erase(pStars->mBegin, pStars->mEnd);
    Vec* const pKnownStars = &mNearbyKnownEmpireStars;
    ((tRefVector*)pKnownStars)->erase(pKnownStars->mBegin, pKnownStars->mEnd);
    Rbtree* const s = &mNearbyEmpires;
    s->Nuke();
    s->mNode  = &s->mNode;
    s->mNode2 = &s->mNode;
    s->mRoot  = 0;
    s->mSizeByte = 0;
    s->mField14 = 0;

    Rec1021230* const pActiveStar = (Rec1021230*)SP::GetActiveStarID();
    if (pActiveStar != 0) {
        SP::StarManager();
        float fRadius = 30.0f;
        GetFloatProperty(((cUniverseTuning*)gSimUniverse)->mpProperties, 0x3f10658, fRadius);

        SP::cStarManager::tStarSearchCriteria criteria;
        criteria.acceptableStarTypes = 0x1fff;
        criteria.miscFilters = 0;
        criteria.maxTravelDistance = -1.0f;
        criteria.numJumps = 0;
        criteria.acceptableSolarTech = 0x20;
        criteria.minRadius = -1.0f;
        criteria.maxRadius = fRadius;
        ((n00bb0ca0::StarGrid*)SP::StarManager())->FUN_00bb1080((float*)(pActiveStar->*(void* (Rec1021230::*)())&Rec1021230::GetPosition)(), &criteria,
                                                                (n00bb0ca0::EAVec*)pStars);

        for (tStarRef* it = (tStarRef*)pStars->mBegin; it != (tStarRef*)mNearbyEmpireStars.mEnd; ++it) {
            SP::cStarRecord* const pStar = it->mpObject;
            s->insert((uint32_t)((SP::cGameNounManager*)pStar)->GetAvatar());
            if (((cGameNounManager_s00bb_9c00*)pStar)->Flag() || ((cSelf_s00bb_9bd0*)pStar)->FUN_00bb9bd0())
                ((tStarRefVector*)pKnownStars)->push_back(tStarRef(pStar));
        }
    }

    *(T_00b962d0*)&mActiveEmpires = *(const T_00b962d0*)&mLocalEmpires;
    ((cCachedEventData*)&mActiveEmpires)->InsertRange(mNearbyEmpires.begin(), mNearbyEmpires.end());
}

// @ 0x00fe6dc0
void cCachedEventData::RebuildAllyColonyPlanetCache()
{
    Vec* v = &mPlayerAllyColonyPlanets;
    ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase(v->mBegin, v->mEnd);

    SP::cEmpire* empire = SP::GetPlayerEmpire();
    if (empire == 0)
        return;

    EmpirePtrList* list = (EmpirePtrList*)((cEmpire_s0108_db30*)empire)->GetShipList();
    int count = (int)(list->mpEnd - list->mpBegin);
    for (int i = 0; i < count; ++i) {
        SP::cEmpire* ally = list->mpBegin[i];
        if (ally == empire)
            continue;
        SP::cStarManager* sm = SP::StarManager();
        if (ally == ((cStarManager_s00ba_8830*)sm)->GetByFieldID())
            continue;
        ((SP::cEmpire_s00c3_3ab0*)ally)->CollectColonizable_344f0((EVec*)v, 0);
    }
}

// @ 0x00fe6e40
void cCachedEventData::RebuildPlayerColonyPlanetCache()
{
    SP::cEmpire* playerEmpire = SP::GetPlayerEmpire();
    if (playerEmpire != 0) {
        typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> tRefVector;
        Vec* const pColonies = &mColonizedPlanetList;
        ((tRefVector*)pColonies)->erase(pColonies->mBegin, mColonizedPlanetList.mEnd);
        ((SP::cEmpire_s00c3_3ab0*)playerEmpire)->CollectColonizable_344f0((EVec*)pColonies, 0);

        Rbtree* const pLocalEmpires = &mLocalEmpires;
        pLocalEmpires->Nuke();
        pLocalEmpires->mNode = &pLocalEmpires->mNode;
        pLocalEmpires->mNode2 = &pLocalEmpires->mNode;
        pLocalEmpires->mRoot = 0;
        pLocalEmpires->mSizeByte = 0;
        pLocalEmpires->mField14 = 0;

        SP::StarManager();
        SP::cPropertyList* pProperties = ((cUniverseTuning*)gSimUniverse)->mpProperties;
        if (pProperties != 0) {
            const EA::Variant* pProp;
            pProperties->GetProperty(0x03f10658, &pProp);
        }

        mLoyaltyBoostedPlanetCount = 0;
        mBioProtectedPlanetCount = 0;
        int planetCount = (int)(pColonies->mEnd - pColonies->mBegin);
        for (int i = 0; i < planetCount; ++i) {
            PlanetColonyRecord* pPlanet = ((PlanetColonyRecord**)mColonizedPlanetList.mBegin)[i];
            int entryCount = (int)(pPlanet->mEntriesEnd - pPlanet->mEntriesBegin);
            if (entryCount > 0) {
                int j = 0;
                do {
                    uint32_t entryType = pPlanet->mEntriesBegin[j].mTypeId;
                    if (entryType == gLoyaltyBoostEntryType) {
                        ++mLoyaltyBoostedPlanetCount;
                    } else if (entryType == gBioProtectionEntryType) {
                        ++mBioProtectedPlanetCount;
                    }
                    ++j;
                    --entryCount;
                } while (entryCount != 0);
            }
        }

        for (tStarRef* it = (tStarRef*)mNearbyEmpireStars.mBegin; it != (tStarRef*)mNearbyEmpireStars.mEnd; ++it) {
            pLocalEmpires->insert((uint32_t)((SP::cGameNounManager*)it->mpObject)->GetAvatar());
        }

        *(T_00b962d0*)&mActiveEmpires = *(const T_00b962d0*)pLocalEmpires;
        ((cCachedEventData*)&mActiveEmpires)->InsertRange(mNearbyEmpires.begin(), mNearbyEmpires.end());
    }
}

// @ 0x00fe6fb0
bool cCachedEventData::HandleMessage(unsigned int msg, void* arg)
{
    (void)arg;
    switch (msg) {
    case 0x043f2586u: {
        Vec* v = &mHomeworldStarsList;
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase(v->mBegin, v->mEnd);
        FUN_00fe3b90((tBadgeVec*)&mHomeworldStarsList);
        return true;
    }
    case 0x043f2583u:
    case 0x055bd8f7u:
        RebuildNearbyEmpireStarsCache();
        RebuildPlayerColonyPlanetCache();
        return true;
    case 0x043f2585u:
        RebuildAllyColonyPlanetCache();
        return true;
    default:
        return false;
    }
}

// @ 0x00fe7020
void cCachedEventData::Flush()
{
    {
        Vec* v = &mColonizedPlanetList;
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase(v->mBegin, v->mEnd);
    }
    {
        Vec* v = &mPlayerAllyColonyPlanets;
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase(v->mBegin, v->mEnd);
    }
    {
        Vec* v = &mHomeworldStarsList;
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase(v->mBegin, v->mEnd);
    }
    {
        Vec* v = &mGrobPlanetList;
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase(v->mBegin, v->mEnd);
    }
    {
        Vec* v = &mNearbyEmpireStars;
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase(v->mBegin, v->mEnd);
    }
    {
        Vec* v = &mNearbyKnownEmpireStars;
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase(v->mBegin, v->mEnd);
    }
    {
        Rbtree* s = &mNearbyEmpires;
        ((WorldMapStorage*)s)->DoNukeSubtree((eastl::rbtree_node_base*)s->mRoot);
        s->mNode  = &s->mNode;
        s->mNode2 = &s->mNode;
        s->mRoot  = 0;
        s->mSizeByte = 0;
        s->mField14 = 0;
    }
    {
        Rbtree* s = &mLocalEmpires;
        ((WorldMapStorage*)s)->DoNukeSubtree((eastl::rbtree_node_base*)s->mRoot);
        s->mNode  = &s->mNode;
        s->mNode2 = &s->mNode;
        s->mRoot  = 0;
        s->mSizeByte = 0;
        s->mField14 = 0;
    }
    {
        Rbtree* s = &mInactivePlayers;
        ((WorldMapStorage*)s)->DoNukeSubtree((eastl::rbtree_node_base*)s->mRoot);
        s->mNode  = &s->mNode;
        s->mNode2 = &s->mNode;
        s->mRoot  = 0;
        s->mSizeByte = 0;
        s->mField14 = 0;
    }
}

// @ 0x00fe7100
void cCachedEventData::Prime()
{
    FUN_00fe3b90((tBadgeVec*)&mHomeworldStarsList);
    RebuildPlayerColonyPlanetCache();
    RebuildAllyColonyPlanetCache();

    {
        Vec* v = &mGrobPlanetList;
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase(v->mBegin, v->mEnd);
    }

    void* sm = SP::StarManager();
    void* o  = ((cStarManager_s00ba_8830*)sm)->GetByFieldID();
    if (o != 0)
        ((SP::cEmpire_s00c3_3ab0*)o)->CollectColonizable_344f0((EVec*)&mGrobPlanetList, 0);

    RebuildNearbyEmpireStarsCache();
    RebuildInactivePlayersCache();
}

// @ 0x00fe7160
void cCachedEventData::Init()
{
    Flush();
    Prime();

    EA::Messaging::Server* server = SP::MessageServer();

    // the embedded message handler at +0x04 registers this object with the server
    EA::Messaging::AutoHandler* h = (EA::Messaging::AutoHandler*)&mpHandlerServer;
    h->mpServer = server;
    h->mpHandler = (EA::Messaging::IHandler*)this;
    h->mpIdArray = (unsigned int*)g_1494378;
    h->mnIdArrayCount = 5;
    h->mnPriority = 0;

    if (h->mpServer != 0 && h->mpHandler != 0) {
        for (unsigned int i = 0; i < 5u; ++i) {
            server->AddHandler((EA::Messaging::IHandler*)this, ((unsigned int*)g_1494378)[i]);
        }
    }
}

// @ 0x00fe71c0
void cCachedEventData::Shutdown()
{
    Flush();
    if (mpHandlerServer != 0) {
        EA::Messaging::Server* server = mpHandlerServer;
        mpHandlerServer = 0;
        EA::Messaging::RemoveHandler(server, mpHandler, mpHandlerIds, mnHandlerIdCount, mnHandlerPriority);
    }
}
