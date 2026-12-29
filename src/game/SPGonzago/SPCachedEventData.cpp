// src/game/SPGonzago/SPCachedEventData.cpp -- migrated from slice(s) s00fe68a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCachedEventData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1494378[];

#include "game/types.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cGameNounManager.h"
#include "EA/Trace/LogReporterVector.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cStarManager.h"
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
extern uint32_t g_3f10658;      // 0x03f10658

// ---- items of slice s00fe68a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uintptr_t;
class tBadgeVec;  // defined in SPGonzago/_at_00fe0000.cpp
bool   __cdecl FUN_00fe3b90(tBadgeVec* pBadges);                  // 0x00fe3b90
struct Rec1021230 {
    void* f_00c30f90();                  // 0x00c30f90
    void* f_004df550();                  // 0x004df550
    void* f_00fdf5f0();                  // 0x00fdf5f0
    bool  f_00bb9c00();                  // 0x00bb9c00
    bool  f_00bb9bd0();                  // 0x00bb9bd0
    void  f_00b962d0(void* src);         // 0x00b962d0
    void  f_00a17a70(void* a, void* b, void* c);// 0x00a17a70  rbtree insert
    struct InsertTag { char c; };
    __declspec(noalias) void  f_00a17a70(void* out, void* key, InsertTag t);// 0x00a17a70  rbtree insert (pair out, key, by-value tag)
    void* f_00d01790(int n);             // 0x00d01790
    void* f_00e012b0(unsigned id);       // 0x00e012b0
    void  f_00f13890();                  // 0x00f13890
    void  f_00f138c0();                  // 0x00f138c0
    void* f_00f13810();                  // 0x00f13810
    void  f_0093a560(int a, int b);      // 0x0093a560  Stopwatch ctor
    void  f_0093a1a0(int units);         // 0x0093a1a0  Stopwatch::SetUnits
    void  f_00b32250(unsigned id);       // 0x00b32250  DecPauseGate
    void* f_008105b0(unsigned id, int b);// 0x008105b0  FindWindowByID
    void  GetPosition();                 // 0x00c8b360  cStar::GetPosition (ecx only)
};
extern uint32_t g_3f10658;      // 0x03f10658
#define VF(o, off)  (*(void**)(*(char**)(o) + (off)))
struct Vec {                    // eastl vector header; erased through the real vector's out-of-line erase
    EA::AutoRefCount<EA::Trace::ILogReporter>* mBegin;     // +0x00
    EA::AutoRefCount<EA::Trace::ILogReporter>* mEnd;       // +0x04
    EA::AutoRefCount<EA::Trace::ILogReporter>* mCapacity;  // +0x08
    uint32_t mPad0c;            // +0x0c
    uint32_t mPad10;            // +0x10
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

    void* cur = SP::GetPlayerEmpire();
    void* sm  = SP::StarManager();
    void* all = ((tStarManager_s00ba_6430*)sm)->GetBadgeTree();

    char* it  = *(char**)((char*)all + 8);
    char* end = (char*)all + 4;
    while (it != end) {
        void* rec = *(void**)(it + 0x14);
        void* id  = *(void**)(it + 0x10);
        if (rec != cur) {
            uint32_t flags = *(uint32_t*)((char*)rec + 0x50);
            bool inactive = ((flags >> 6) & 1) != 0;
            if (inactive) {
                char result[8];
                Rec1021230::InsertTag tag;
                tag.c = 0;
                ((Rec1021230*)s)->f_00a17a70(result, &id, tag);
            }
        }
        it = (char*)RBTreeIncrement((RBNode*)it);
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

    void* empire = SP::GetPlayerEmpire();
    if (empire == 0)
        return;

    void* list = ((cEmpire_s0108_db30*)empire)->GetShipList();
    int count = (int)((*(void***)((char*)list + 4) - *(void***)list));
    for (int i = 0; i < count; ++i) {
        void* e = (*(void***)list)[i];
        if (e == empire)
            continue;
        void* sm = SP::StarManager();
        if (e == ((cStarManager_s00ba_8830*)sm)->GetByFieldID())
            continue;
        ((SP::cEmpire_s00c3_3ab0*)e)->CollectColonizable_344f0((EVec*)v, 0);
    }
}
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire * GetPlayerEmpire(); }

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0_s00fe6e40 {
    int v_l16;
    int v_l12;
    int v_l8[2];
};
struct il2c_vc0_s00fe6e40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_016da84c[];
extern "C" unsigned char g_016da858[];
extern "C" unsigned char g_016dc798[];
struct C_00a17a70_s00fe6e40 { void FUN_00a17a70(unsigned int, unsigned int, unsigned int); };
struct C_00b962d0_s00fe6e40 { void FUN_00b962d0(unsigned int); };
// @ 0x00fe6e40
void cCachedEventData::RebuildPlayerColonyPlanetCache()
{
    il2c_fr0_s00fe6e40 fr0;
    int t1005 = (int)SP::GetPlayerEmpire();
    if (t1005 != 0) {
        int t1013 = (int)this + 44;
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)t1013)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)*(int*)t1013, (EA::AutoRefCount<EA::Trace::ILogReporter>*)*(int*)((char*)this + 48));
        ((SP::cEmpire_s00c3_3ab0*)t1005)->CollectColonizable_344f0((EVec *)t1013, (void *)0);
        int t1023 = (int)this + 172;
        ((WorldMapStorage*)t1023)->DoNukeSubtree((eastl::rbtree_node_base*)*(int*)((char*)t1023 + 12));
        int t1028 = t1023 + 4;
        *(int*)t1028 = t1028;
        *(int*)((char*)t1023 + 8) = t1028;
        *(int*)((char*)t1023 + 12) = 0;
        *(unsigned char*)((char*)t1023 + 16) = 0;
        *(int*)((char*)t1023 + 20) = 0;
        SP::StarManager();
        int t1033 = *(int*)((char*)(*(int*)g_016dc798) + 16);
        if (t1033 != 0) {
            ((il2c_vc0_s00fe6e40*)t1033)->s9(66127448, ((int)&fr0.v_l12));
        }
        mLoyaltyBoostedPlanetCount = 0;
        mBioProtectedPlanetCount = 0;
        int t1042 = (*(int*)((char*)t1013 + 4) - *(int*)t1013) >> 2;
        if (t1042 > 0) {
            fr0.v_l16 = *(volatile int*)t1013;
            fr0.v_l12 = t1042;
            do {
                int t1046 = *(int*)fr0.v_l16;
                int t1055 = (*(int*)((char*)t1046 + 312) - *(int*)((char*)t1046 + 308)) / 44;
                if (t1055 > 0) {
                    int t1056 = 0;
                    do {
                        int t1058 = *(int*)((char*)t1056 + *(int*)((char*)t1046 + 308));
                        if (t1058 == (int)(*(int*)g_016da84c)) {
                            mLoyaltyBoostedPlanetCount += 1;
                        } else if (t1058 == (int)(*(int*)g_016da858)) {
                            mBioProtectedPlanetCount += 1;
                        }
                        t1056 = t1056 + 44;
                        t1055 = t1055 - 1;
                    } while (t1055 != 0);
                }
                fr0.v_l16 = (int)(fr0.v_l16 + 4);
                fr0.v_l12 = (int)(fr0.v_l12 - 1);
            } while (fr0.v_l12 != 0);
        }
        int t1059 = *(int*)((char*)this + 104);
        if (t1059 != *(int*)((char*)this + 108)) {
            do {
                int t1061 = (int)((SP::cGameNounManager*)*(int*)t1059)->GetAvatar();
                *(unsigned char*)&(fr0.v_l12) = 0;
                fr0.v_l16 = t1061;
                ((C_00a17a70_s00fe6e40*)t1023)->FUN_00a17a70((unsigned int)((int)&fr0.v_l8), (unsigned int)((int)&fr0.v_l16), (unsigned int)fr0.v_l12);
                t1059 = t1059 + 4;
            } while (t1059 != *(int*)((char*)this + 108));
        }
        int t1071 = (int)this + 200;
        ((C_00b962d0_s00fe6e40*)t1071)->FUN_00b962d0(t1023);
        int t1076 = (int)((int)this + 148); int& ax1 = t1076;
        int t1077 = *(int*)((char*)this + 152);
        _ReadWriteBarrier();
        RbIter first = { (void*)t1077 };
        RbIter last = { (void*)ax1 };
        ((cCachedEventData*)t1071)->InsertRange(first, last);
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

    void* server = SP::MessageServer();

    // the embedded message handler at +0x04 registers this object with the server
    EA::Messaging::AutoHandler* h = (EA::Messaging::AutoHandler*)&mpHandlerServer;
    h->mpServer = (EA::Messaging::Server*)server;
    h->mpHandler = (EA::Messaging::IHandler*)this;
    h->mpIdArray = (unsigned int*)g_1494378;
    h->mnIdArrayCount = 5;
    h->mnPriority = 0;

    typedef void (__thiscall* Fn)(void*, void*, uint32_t);
    if (h->mpServer != 0 && h->mpHandler != 0) {
        for (uint32_t i = 0; i < 0x14; i += 4) {
            uint32_t fn = *(uint32_t*)((int)g_1494378 + i);
            ((Fn)VF(server, 0x24))(server, this, fn);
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
