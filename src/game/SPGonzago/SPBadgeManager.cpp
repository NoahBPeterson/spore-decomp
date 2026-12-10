// src/game/SPGonzago/SPBadgeManager.cpp -- migrated from slice(s) s00fe5a20, s00fe4be0, s00fe3b10 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPBadgeManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cISerializableObject.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cVarListSerializer.h"
#include "EA/Variant.h"
#include <intrin.h>
using SP::cString;

// unnamed retail callees and globals (address in the comment)
extern const uint32_t g_badgeEventIds[];        // 0x01494214 (the ten tracked badge event ids)
// The locale string block sits at a fixed address outside the loaded image: the shipped
// function embeds that address as an immediate (retail has no relocation there), so the
// source spells the base the same way.
#define kStatStrings ((const char*)0x063bb6d0)
extern const char g_serializedFieldName[];      // 0x015b42f8 (name handed to cVarListSerializer)
extern void* g_pSpaceTokenTranslator;           // 0x016e0d08 (its +0x44 holds the badge being named)

// ---- items of slice s00fe3b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline size_t WStrLen(const wchar_t* pszText)
{
    const wchar_t* pszEnd = pszText;
    while (*pszEnd != 0)
        ++pszEnd;
    return (size_t)(pszEnd - pszText);
}
void        __cdecl FUN_00f47380(void* pBlock);            // 0x00f47380 operator delete[]
void        __cdecl FUN_0093c5a0(void* pOut, const char* pszText, int nLength); // 0x0093c5a0
struct cWStringCopy_0056e2d0 {
    void ctor(const void* pOther);                           // 0x0056e2d0 (thiscall, ret 4)
};
struct tRBNode;
tRBNode*    __cdecl RBTreeIncrement(tRBNode* pNode);       // 0x00921580
bool        __cdecl GetPropertyAsText(void* pObject, uint32_t propertyId, void* pOut); // 0x006a1360
void        __cdecl GetPropertyAsKeyInstance(void* pObject, uint32_t id, void* pOut);   // 0x006a12a0
namespace EA {
namespace IO {
class IStream_s00fe_3b10;
}
}
namespace EA {
namespace IO {
bool __cdecl WriteUint32(IStream_s00fe_3b10* pStream, const uint32_t* pData, int nCount, int nFlags); // 0x0093aa70
}
}
namespace EA {
namespace IO {
bool __cdecl ReadInt32(IStream_s00fe_3b10* pStream, uint32_t* pData, int nCount, int nFlags);         // 0x0093a780
}
}
struct tRBNode {                        // eastl::rbtree_node_base
    tRBNode* mpNodeRight;               // +0x00
    tRBNode* mpNodeLeft;                // +0x04
    tRBNode* mpNodeParent;              // +0x08
    uint32_t mColor;                    // +0x0c
};
struct tPairNode {                      // rbtree node holding pair<const unsigned, unsigned>
    tRBNode  mBase;                     // +0x00
    uint32_t mKey;                      // +0x10
    uint32_t mValue;                    // +0x14
};
struct tPairIterator { tPairNode* mpNode; };
struct tBadgeLookupIterator {
    tPairNode* mpNode;
    tBadgeLookupIterator(const tBadgeLookupIterator& other) : mpNode(other.mpNode) {}
};
class tU32Tree {
public:
    uint32_t    mBase00;                // +0x00
    tRBNode     mAnchor;                // +0x04
    uint32_t    mnSize;                 // +0x14
    uint32_t    mAllocator18;           // +0x18
    tPairNode** find(tPairNode** ppOut, const uint32_t* pKey) const; // 0x00e5c780
    tPairIterator find(const uint32_t* pKey) const; // 0x00e5c780
    tBadgeLookupIterator Find_00e5c780(const uint32_t& key) const;
    __forceinline tPairNode* FindValue(uint32_t key) const {
        return Find_00e5c780(key).mpNode;
    }
    void        DoNukeSubtree(tRBNode* pNode);                       // 0x009a9600
    tPairNode*  begin() const { return (tPairNode*)mAnchor.mpNodeLeft; }
    tPairNode*  end() const { return (tPairNode*)&mAnchor; }
    ~tU32Tree()                                                      // inline in the original
    {
        DoNukeSubtree(mAnchor.mpNodeParent);
    }
    void clear()                                                     // inline in the original
    {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        reinterpret_cast<eastl::rbtree_node_base*>(&mAnchor)->mColor = 0;
        mnSize = 0;
    }
};
class tBadgeTree {
public:
    uint32_t    mBase00;                // +0x00
    tRBNode     mAnchor;                // +0x04
    uint32_t    mnSize;                 // +0x14
    uint32_t    mAllocator18;           // +0x18
    tPairNode** find(tPairNode** ppOut, const uint32_t* pKey) const; // 0x00e5c780
    void        DoNukeBadgeSubtree(tRBNode* pNode);                  // 0x00d0c930
    tPairNode*  begin() const { return (tPairNode*)mAnchor.mpNodeLeft; }
    tPairNode*  end() const { return (tPairNode*)&mAnchor; }
    ~tBadgeTree()                                                    // inline in the original
    {
        DoNukeBadgeSubtree(mAnchor.mpNodeParent);
    }
};
struct tHashNode {
    tHashNode*   mpNext;                // +0x00
    cWString mValue;                // +0x04
};
struct tHashIterator { tHashNode* mpNode; tHashNode** mpBucket; };
struct tHintLookupIterator {
    tHashNode* mpNode;
    tHashNode** mpBucket;
    tHintLookupIterator(const tHintLookupIterator& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
};
class tHintTable {
public:
    uint32_t    mBase00;                // +0x00
    tHashNode** mpBucketArray;          // +0x04
    uint32_t    mnBucketCount;          // +0x08
    uint32_t    mnElementCount;         // +0x0c
    tHashNode** find(tHashNode** ppOut, const uint32_t* pKey) const; // 0x00a3b2c0
    tHashIterator* find(tHashIterator* pOut, const uint32_t* pKey) const; // 0x00a3b2c0
    tHintLookupIterator Find_00a3b2c0(const uint32_t& key) const;
    void FUN_01068400(void** ppItems, uint32_t nCount);           // 0x01068400 (thiscall, ret 8)
    tHashNode*  end() const { return mpBucketArray[mnBucketCount]; }
    __forceinline const wchar_t* FindText(const uint32_t& key) const {
        tHintLookupIterator hit = Find_00a3b2c0(key);
        if (hit.mpNode != end()) return hit.mpNode->mValue.c_str();
        return 0;
    }
    ~tHintTable()                                                    // inline in the original
    {
        FUN_01068400((void**)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            FUN_00f47380(mpBucketArray);
    }
};
class cVarListSerializer {
public:
    cVarListSerializer(const void* pOwner, const char* pszName, uint32_t nVersion);  // 0x00692f90
    bool Serialize(class cOutStream* pStream);                                      // 0x00692900
    bool Serialize(class cInStream* pStream);                                       // 0x00693e10
    uint32_t mPad00[0xa14 / 4];         // +0x0000
};
class cSaveStream {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual EA::IO::IStream_s00fe_3b10* GetIStream();                           // +0x18
};
class cOutStream {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual void EndElement();                                       // +0x1c
    virtual cSaveStream* GetStream();                                // +0x20
};
struct tBadgeRecord {
    uint32_t mId;                       // +0x00
    uint32_t mValue04;                  // +0x04
    uint32_t mValue08;                  // +0x08
};
struct tRecordArray {
    tBadgeRecord* mpData;               // +0x00
    uint32_t      mPad04;               // +0x04
    uint32_t      mnCount;              // +0x08
    uint32_t      mPad0c;               // +0x0c
    uint32_t      mFlags;               // +0x10
    uint16_t      mPad14;               // +0x14
    uint16_t      mType;                // +0x16
};
struct tVariant {
    uint32_t mPad00[4];                 // +0x00
    uint16_t mPad10;                    // +0x10
    uint16_t mType;                     // +0x12
    int32_t* GetInt();                                               // 0x0041e990
};
class cPropertyList {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual bool HasProperty(uint32_t nId);                          // +0x1c
    virtual void v08();                                              // +0x20
    virtual bool GetProperty(uint32_t nId, tVariant** ppOut);        // +0x24
    virtual tRecordArray* GetRecords(uint32_t nId);                  // +0x28
};
class cUIMissionCardPanel {
public:
    void RemoveBadgeCard(void* pCard);                               // 0x00e15d30
    void AddBadgeCard(void* pCard);                                  // 0x00e18150
    void FUN_00e17470(void* pCard);                                  // 0x00e17470
};
cUIMissionCardPanel* __cdecl FUN_00b3d400();                         // 0x00b3d400
class cStringContext {
public:
    const wchar_t* GetStatText();                                    // 0x00adde90
};
cStringContext* __stdcall FUN_00b3d4d0(uint32_t nId, const void* pDesc, int nFlags); // 0x00b3d4d0
class cContentValidationSummarizer {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual void v06();
    virtual ~cContentValidationSummarizer() {}
    uint32_t mPad04;                    // +0x04
};
class cISerializableObject {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual void Write(cOutStream* pStream);                         // slot 4
    virtual void Read(cOutStream* pStream);                          // slot 5
    virtual ~cISerializableObject() {}
    uint32_t mPad04;                    // +0x04
};
class cSPBadgeManager : public cContentValidationSummarizer, public cISerializableObject {
public:
    virtual void Read(cOutStream* pStream); // 0x00fe40a0
    tBadgeTree  mBadgeMap;              // +0x10
    tU32Tree    mEventCounts;           // +0x2c
    tU32Tree    mPropList;              // +0x48
    tU32Tree    mHintMap;               // +0x64
    tHintTable  mHintStrings;           // +0x80
    uint32_t    mPad90[5];              // +0x90
    void*       mpCurrentCard;          // +0xa4
    uint32_t    mPadA8;                 // +0xa8
    cString     mHintText;              // +0xac

    void     FUN_00fe3cc0(void* pCard);
    uint32_t FUN_00fe4150(uint32_t nBadge) const;
    bool     FUN_00fe4180(uint32_t nBadge) const;
    uint32_t GetReplacement(uint32_t nBadge) const;
    uint32_t FUN_00fe4230(uint32_t nBadge) const;
    int      FUN_00fe42a0() const;
    bool     FUN_00fe43c0(uint32_t nBadge, uint32_t nIndex) const;
    bool     FUN_00fe43c0(void* pCard, uint32_t nBadge) const;
    const wchar_t* FUN_00fe45f0(uint32_t nBadge, bool bIgnoreStatus) const;
    bool     FUN_00fe46a0(uint32_t nBadge) const;
    void     GetBadgeName(uint32_t nBadge, cWString& strOut) const;
    void     GetBadgeDescription(uint32_t nBadge, cWString& strOut) const;
    void     GetBadgeHintActionString(uint32_t nBadge, cWString& strOut) const;
    void     FUN_00fe4900(uint32_t nBadge, cWString& strOut) const;
    void     FUN_00fe49a0(uint32_t nBadge, cWString& strOut) const;
    int      FUN_00fe3f50(uint32_t nValue) const;
    uint32_t FUN_00fe3f80(uint32_t nValue, uint32_t nIndex) const;
    ~cSPBadgeManager();
};
struct tStatStringDesc {
    const char* mpText;                 // +0x00
    uint32_t    mPad04;                 // +0x04
    uint32_t    mId;                    // +0x08
};
// ---- items of slice s00fe3b10 end

// ---- items of slice s00fe4be0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
class Property;
class cBadgeObject {
public:
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
    virtual void v020();
    virtual bool ResolveProperty(uint32_t key, Property** ppValue); // +0x24
};
class Property {
public:
    uint32_t* GetUInt();                                 // 0x0041ea00

    uint8_t  pad000[0x12];                               // +0x00 .. +0x11
    uint16_t mType;                                      // +0x12
};
class cBadgePropertyMap {
public:
    cBadgeObject** FUN_00dd85c0(Property** ppValue);     // 0x00dd85c0
};
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
class cBadgeCounterMap {
public:
    uint32_t* operator[](const uint32_t* pKey);          // 0x00badea0
};
bool __cdecl GetPropertyAsKey(cBadgeObject* pObject, uint32_t nId, ResourceKey* pOut); // 0x006a1250
struct tEventNode {
    tRBNode  mBase;                     // +0x00
    uint32_t mKey;                      // +0x10
    uint32_t mValue;                    // +0x14
};
struct tEventTree {
    uint32_t   mBase00;                 // +0x00
    tRBNode    mAnchor;                 // +0x04
    uint32_t   mnSize;                  // +0x14
    tEventNode** find(tEventNode** ppOut, const uint32_t* pKey); // 0x00e39fb0
    uint32_t*    FUN_00de7630(const uint32_t* pKey);             // 0x00de7630 (operator[])
};
namespace SP {
class cSPBadgeManager_s00fe_4be0 {
public:
    void     FUN_00fe5430(uint32_t nBadge, int nCount);  // 0x00fe5430
    uint32_t FUN_00fe54d0(Property* pProperty);
    ResourceKey* GetBadgeImageKey(ResourceKey* pOut, uint32_t nBadge); // 0x00fe5520

    uint8_t             pad000[0x10];                    // +0x00 .. +0x0f
    cBadgePropertyMap   mBadgeMap;                       // +0x10
    uint8_t             pad11[0x2c - 0x11];              // +0x11 .. +0x2b
    cBadgeCounterMap    mStatus;                         // +0x2c
    uint8_t             pad2d[0xa4 - 0x2d];              // +0x2d .. +0xa3
    void*               mpCurrentCard;                   // +0xa4
};  // namespace SP
}
// ---- items of slice s00fe4be0 end

// ---- items of slice s00fe5a20 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl FUN_00b3d4a0();                                                 // 0xb3d4a0 (the comm manager)
bool  __fastcall FUN_00ae9390(void* pCommManager);                            // 0xae9390 (is the comm screen active)
struct WorldModeObj { char pad[0x2c]; int mMode; };
WorldModeObj* __cdecl FUN_00b3d4d0();                                         // 0xb3d4d0
struct GameTimeObj { char pad[0x48]; unsigned char mFlags; };
GameTimeObj* __cdecl FUN_00b3d380();                                          // 0xb3d380
bool  __fastcall FUN_00d09660(void* pObject);                                 // 0xd09660
bool  __fastcall FUN_00ff6550(void* pAvatar);                                 // 0xff6550
bool  __fastcall FUN_01075500(void* pObject);                                 // 0x1075500
extern "C" int  GetEventIndex();                                              // 0xfe42a0
extern "C" void SetNumberString(int v, int pad, wchar_t* buf, int len);       // 0x881ae0
extern "C" void WStr_Format(void* str, const wchar_t* fmt, ...);              // 0x41e050
extern "C" void AppendFormatted(void* str, const wchar_t* fmt, ...);          // 0x4e0850
typedef uint32_t uint32;
extern ResourceKey kNullKey;   // 0x016d9fb4
struct Property_s00fe_5a20 {
    char pad0[8];
    int count;          // +8 (indirect arrays)
    char pad0c[4];
    unsigned short flags;   // +0x10, bits 0x30 = indirect
    unsigned short type;    // +0x12
};
static __forceinline int* PropData(Property_s00fe_5a20* p) { return (p->flags & 0x30) ? *(int**)p : (int*)p; }
static __forceinline int PropArrayCount(Property_s00fe_5a20* p) { return (p->flags & 0x30) ? p->count : (p->type != 0); }
static __forceinline ResourceKey* PropArrayData(Property_s00fe_5a20* p)
{
    return (ResourceKey*)((p->flags & 0x30) ? *(void**)p : (p->type ? (void*)p : (void*)0));
}
struct IPropList {
    virtual void v00();
    virtual void Release();                                  // +4
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual bool Has(uint32 id);                             // +0x1c
    virtual void v20();
    virtual bool GetProperty(uint32 id, Property_s00fe_5a20** pp);      // +0x24
    virtual Property_s00fe_5a20* GetPropertyRef(uint32 id);             // +0x28
};
struct IPropertyMap : IPropList {};
bool GetPropertyAsKeyInstance(IPropList* list, uint32 id, uint32* value);   // 0x6a12a0 cdecl
struct cString_s00fe_5a20 {
    uint32 mData[5];
    cString_s00fe_5a20();                          // 0x6b5060
    ~cString_s00fe_5a20();                         // 0x6b5240
    const wchar_t* GetText();           // 0x6b55c0
};
bool GetPropertyAsText(IPropList* list, uint32 id, cString_s00fe_5a20* out);           // 0x6a1360 cdecl
struct RBNode {
    RBNode* mpNodeRight;    // +0
    RBNode* mpNodeLeft;     // +4
    RBNode* mpNodeParent;   // +8
    uint32 mColor;          // +0xc
    uint32 key;             // +0x10
    uint32 value;           // +0x14
};
RBNode* RBTreeIncrement(RBNode* n);     // 0x921580, cdecl
struct PropMap {            // map<uint32, AutoRefCount<cPropertyList> > at +0x10
    uint32 pad;
    RBNode anchor;
    IPropList*& operator[](const uint32& key);   // 0xdd85c0
    RBNode** FUN_00e5c780(RBNode** out, const uint32* key);  // 0xe5c780 ret 8
    RBNode* end() { return &anchor; }
    RBNode* lower_bound(const uint32& key)
    {
        RBNode* pCurrent = anchor.mpNodeParent;
        RBNode* pRangeEnd = &anchor;
        while (pCurrent) {
            if (!(pCurrent->key < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpNodeLeft;
            } else
                pCurrent = pCurrent->mpNodeRight;
        }
        return pRangeEnd;
    }
    RBNode* find(const uint32& key)
    {
        RBNode* it = lower_bound(key);
        RBNode* itEnd = end();
        return (it == itEnd || key < it->key) ? itEnd : it;
    }
};
struct StatusMap {          // map<uint32, int> at +0x2c
    uint32 pad;
    RBNode anchor;
    int& operator[](const uint32& key);          // 0xbadea0
    void** Find(void** out, const uint32* key);  // 0xe5c780
};
struct StageMap {           // map<uint32, uint32> at +0x48
    uint32 pad;
    RBNode anchor;
    uint32& operator[](const uint32& key);       // 0x643a40
};
struct IRef { virtual void v0(); virtual void Release(); };
struct Tool { virtual void v0(); virtual void v1(); virtual void Release(); };   // release at +8
struct ToolManager { bool CreateToolFromToolID(ResourceKey* id, Tool** out); };    // 0x104e340 ret 8
struct Inventory {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
    virtual bool HasTool(ResourceKey* id);                       // +0x74
virtual void v78();
virtual void v7c();
    virtual void AddTool(Tool* t, int a, int b);                 // +0x80
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
    virtual void GrantReward(int v);                             // +0x94
};
struct SubSystemData { char pad[0x1c]; uint32 badge; };
struct SubSystem {
    char pad[0xc]; SubSystemData* data;
    void Activate(int v);                                          // 0x7eb820 ret 4
};
struct SpaceGame {
    char pad00[0x18];
    void* mp18;                                                   // +0x18
    char pad1c[4];
    void* mp20;                                                   // +0x20
    char pad24[0x40 - 0x24];
    Inventory* GetPlayerInventory();                              // 0xa1ad60
    void* FUN_00b1fdb0();                                         // 0xb1fdb0 (GetAvatar)
    bool  FUN_00b18e40();                                         // 0xb18e40
    SubSystem* GetSubSystem(int v);                                   // 0x1005180 ret 4
};
struct TerrainSphere {
    void Unlock(int v);                                         // 0xc755c0 ret 4
};
struct TerrainEditor { TerrainSphere* GetCurrentTerrainSphere(); };   // 0xf67d90
struct MissionCardPanel {
    void RemoveBadgeCard(uint32 id);   // 0xe15d30 ret 4
    void FUN_00e17470(int id);         // 0xe17470 ret 4
};
struct EventLogT {
    uint32 PostFeedbackEvent(uint32 a, uint32 b, int c, int d, int e, int f);   // 0xdd8640 ret 0x18
    void ModifyEventText(uint32 id, const wchar_t* text);                        // 0xdd6df0 ret 8
};
struct GMgr {
    void OnBadgeUnlocked(uint32 badge);    // 0x103d360 ret 4
    void SetMasterBadgeFlag(int v);        // 0x1039b00 ret 4
};
struct GNamed { uint32 Lookup(const char* name, int a, int b, int c, int d, int e); };   // 0xae0930 ret 0x18
struct UFOSim { void CalcMaxTravelDistance(); };                  // 0xffc6d0
struct StarVecView { void** mpBegin; void** mpEnd; };
struct Empire {
    char pad[0x58];
    int archetype;
    const StarVecView& FUN_00c308d0() const;  // 0xc308d0 (GetStars)
    int FUN_00c30cb0();                       // 0xc30cb0
};
struct Achievements {
    void AutoTest(uint32 id, int v);                              // 0x676e90 ret 8
    void AwardAchievement(uint32 id);                             // 0x676710 ret 4
    bool IsAwarded(uint32 id);                                    // 0x675e80 ret 4
};
struct MsgServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void MessageSend(uint32 id, void* msg, int flag);     // +0x14
    virtual void Post(uint32 id, void* msg, int a, int b);        // +0x18
};
GMgr* GetGMgr();           // 0xb3d3d0
TerrainEditor* NounManager();      // 0xb3d300
MissionCardPanel* GetCardPanel();  // 0xb3d400
ToolManager* GetToolManager();     // 0xb3d390
EventLogT* EventLog();             // 0xb3d3e0
GNamed* GetGNamed();             // 0xb3d4d0
SpaceGame* SpaceGameGet();         // 0x1002bd0
UFOSim* GetUFOSimulator();         // 0xffbe50
Empire* GetPlayerEmpire();         // 0x1021300
Achievements* AchievementsController();   // 0x675250
MsgServer* MessageServer();        // 0x67dcc0
MsgServer* GetMessagingServer();   // 0x883860
void FUN_00fe3d30(int index, uint32 v);                           // 0xfe3d30 cdecl
struct Z12 { uint32 a, b, c; };
void FUN_00e39ab0(uint32 a, int b, Z12* c, Z12* d, int e, uint32 badge, Z12* f, Z12* g);   // 0xe39ab0 cdecl
void* OperatorNew(uint32 size, const char* name, uint32 a, uint32 b, uint32 c, uint32 d);   // 0xf473a0 cdecl
typedef void (__thiscall *VFn)(void*);
struct HeapMsg {
virtual void v0();
virtual void AddRef();
virtual void Release();
    int refcount;               // +4
    uint32 slot0;               // +8
    char pad[0x24];             // +0xc..0x2f
    uint32 id30;                // +0x30
    uint32 pad34;
    uint32 mask38;              // +0x38
    uint32 pad3c;
};
struct StackMsg {
    void* vtbl;                 // +0
    long refcount;              // +4
    struct Slot { uint32 v, pad; } slot[5];   // +8
    uint32 id30;                // +0x30
    uint32 pad34;
    uint32 mask38;              // +0x38
    uint32 pad3c;
    StackMsg(uint32 a)
    {
        id30 = 0;
        vtbl = (void*)0x13eb90c;
        _InterlockedExchange(&refcount, 0);
        vtbl = (void*)0x13eb844;
        mask38 = 0;
        slot[0].v = a;
    }
    __forceinline ~StackMsg()
    {
        vtbl = (void*)0x13eb844;
        uint32 bit = 1;
        for (int i = 0; i < 32; i++) {
            if (mask38 & bit) {
                IRef* p = *(IRef**)((char*)this + 8 + i * 8);
                if (p) p->Release();
            }
            bit = (bit << 1) | ((int)bit < 0);
        }
    }
};
struct cSPBadgeManager_s00fe_5a20 {
    char pad0[0x10];
    PropMap mBadges;            // +0x10 (anchor +0x14)
    StatusMap mStatus;          // +0x2c (anchor +0x30)
    StageMap mStage;            // +0x48
    tEventTree mHints;          // +0x64 (key -> count; FUN_00de7630 is operator[])
    char pad7c[0xa0 - 0x7c];
    unsigned char mSuppressUnlock;   // +0xa0
    char pada1[3];
    uint32 mCurrentBadgeCard;   // +0xa4
    uint32 mTickAccum;          // +0xa8 (event timer)

    bool IsMasterBadgePart(uint32 badge);         // 0xfe3df0 ret 4
    int GetMasterBadgeCount();                    // 0xfe42a0
    void ShowBadgeCard(uint32 badge);             // 0xfe3cc0 ret 4
    void AddToBadgeProgress(int ev, int value);   // 0xfe5430 ret 8
    void UnlockBadge(uint32 badge);               // 0xfe5a20
    int TestRequirement(uint32 id);               // 0xfe55b0 ret 4
    uint32 FUN_00fe41c0(uint32 id);               // 0xfe41c0 (GetReplacement) ret 4
    IPropertyMap* FUN_00642c10(uint32 id); // 0x642c10 ret 4
    long double GetProgressScore(uint32 id, int mode);  // 0xfe6210 ret 8
    void OnTick(int delta, int unused);           // 0xfe6490 ret 8
    int FeedbackScoreForMode2(uint32 id);         // 0xfe6770
};
bool __cdecl TryGetUIntProperty(IPropertyMap* pMap, uint32 id, uint32* pOut);  // 0x410370
void __cdecl FUN_006a0ae0(IPropList* pList, uint32 key, int* pCount, int** ppData);  // 0x6a0ae0
int  __fastcall FUN_00571ef0(Property_s00fe_5a20* pList);                      // 0x571ef0
int* __fastcall FUN_00446ff0(Property_s00fe_5a20* pList);                      // 0x446ff0
extern uint32 g_eventSteps[10];                                               // 0x1494214
// property lookup retail inlines: pList->GetProperty(id, &p) and p->type == 9, then p's first int
static __forceinline int ReadIntProperty(IPropList* pList, uint32 id)
{
    Property_s00fe_5a20* p;
    if (pList->GetProperty(id, &p) && p->type == 9)
        return *PropData(p);
    return 0;
}
struct EventNode {
    uint32 mId;                                        // +0x00
    char   pad04[0x10];
    uint32 mCount14;                                   // +0x14
    uint32 mState18;                                   // +0x18
};
struct EventMap {
    char pad00[0x2c];
    StatusMap mEvents;                                 // +0x2c (anchor +0x30)
    cSPBadgeManager_s00fe_5a20* mOwner;                           // +0x38
    float GetScore(uint32 id);                         // 0xfe6690 (ret 4)
    float GetProgressScore2(uint32 id, int mode);      // 0xfe6210 (ret 8)
    int  GetScoreRounded(uint32 id);                   // 0xfe66f0 (ret 4)
    long double GetWeightedScore();                    // 0xfe67b0
    void FormatScore(uint32 id, void* text);           // 0xfe6800 (ret 8)
};
// ---- items of slice s00fe5a20 end

// @ 0x00fe3c40
void cISerializableObject::Write(cOutStream* pStream)
{
    cSaveStream* __restrict pSaveStream = pStream->GetStream();
    uint32_t nVersion = 0x2cb0ede;
    EA::IO::IStream_s00fe_3b10* pIStream = pSaveStream->GetIStream();
    EA::IO::WriteUint32(pIStream, &nVersion, 1, 0);
    cVarListSerializer serializer((const char*)this - 8, g_serializedFieldName, 0x1a80d26);
    serializer.Serialize(pStream);
}

// @ 0x00fe3cc0
void cSPBadgeManager::FUN_00fe3cc0(void* pCard)
{
    if (mpCurrentCard != pCard) {
        cUIMissionCardPanel* pPanel = FUN_00b3d400();
        if (mpCurrentCard != 0 && pPanel != 0)
            pPanel->RemoveBadgeCard(mpCurrentCard);
        mpCurrentCard = pCard;
        if (pCard != 0 && pPanel != 0)
            pPanel->AddBadgeCard(pCard);
    }
}

// @ 0x00fe3d30
const wchar_t* __cdecl FUN_00fe3d30(volatile unsigned int nType)
{
    const char* pszText;
    unsigned int nIndex = nType - 1;
    if (nIndex <= 9) {
        switch (nIndex) {
        case 0: pszText = kStatStrings + 0x00; break;
        case 1: pszText = kStatStrings + 0x06; break;
        case 2: pszText = kStatStrings + 0x0a; break;
        case 3: pszText = kStatStrings + 0x0f; break;
        case 4: pszText = kStatStrings + 0x13; break;
        case 5: pszText = kStatStrings + 0x18; break;
        case 6: pszText = kStatStrings + 0x1e; break;
        case 7: pszText = kStatStrings + 0x22; break;
        case 8: pszText = kStatStrings + 0x26; break;
        case 9: pszText = kStatStrings + 0x2a; break;
        }
    } else {
        pszText = (const char*)nType;
    }
    tStatStringDesc desc;
    desc.mpText = pszText;
    desc.mPad04 = 0;
    desc.mId = 0x974299be;
    return FUN_00b3d4d0(0x6a9c6745, &desc, 0)->GetStatText();
}

// @ 0x00fe3df0
int32_t __stdcall FUN_00fe3df0(uint32_t nId)
{
    if (nId == 0x58b78701 || nId == 0x58b78702 || nId == 0x58b78703 || nId == 0x58b78704 ||
        nId == 0x58b78705 || nId == 0x58b78706 || nId == 0x58b78707 || nId == 0x58b78708 ||
        nId == 0x58b78709 || nId == 0xa9e986a3)
        return true;
    return false;
}

// @ 0x00fe3e50
int32_t __stdcall FUN_00fe3e50(uint32_t nId)
{
    int32_t nResult = 0;
    uint32_t i = 0;
    do {
        if (g_badgeEventIds[i] == nId) {
            nResult = (int32_t)i + 1;
            break;
        }
        ++i;
    } while (i < 10);
    return nResult;
}

// @ 0x00fe3e80
void FUN_00fe3e80(cOutStream* pStream, tU32Tree* pMap)
{
    {
        uint32_t count = pMap->mnSize;
        cSaveStream* __restrict holder = pStream->GetStream();
        uint32_t value = count;
        EA::IO::IStream_s00fe_3b10* output = holder->GetIStream();
        EA::IO::WriteUint32(output, &value, 1, 0);
    }
    for (tPairNode* p = pMap->begin(); p != pMap->end(); p = (tPairNode*)RBTreeIncrement(&p->mBase)) {
        cSaveStream* __restrict holder = pStream->GetStream();
        uint32_t value = p->mKey;
        EA::IO::IStream_s00fe_3b10* output = holder->GetIStream();
        EA::IO::WriteUint32(output, &value, 1, 0);
        pStream->EndElement();
        {
            uint32_t item = p->mValue;
            cSaveStream* __restrict holder = pStream->GetStream();
            value = item;
            EA::IO::IStream_s00fe_3b10* output = holder->GetIStream();
            EA::IO::WriteUint32(output, &value, 1, 0);
        }
        pStream->EndElement();
    }
    pStream->EndElement();
}

// @ 0x00fe3f50
int cSPBadgeManager::FUN_00fe3f50(uint32_t nValue) const
{
    int nCount = 0;
    for (tPairNode* p = mPropList.begin(); p != mPropList.end(); p = (tPairNode*)RBTreeIncrement(&p->mBase)) {
        if (nValue == p->mValue)
            ++nCount;
    }
    return nCount;
}

// @ 0x00fe3f80
uint32_t cSPBadgeManager::FUN_00fe3f80(uint32_t nValue, uint32_t nIndex) const
{
    uint32_t nFound = 0;
    for (tPairNode* p = mPropList.begin(); p != mPropList.end(); p = (tPairNode*)RBTreeIncrement(&p->mBase)) {
        if (nValue == p->mValue) {
            if (nFound == nIndex)
                return p->mKey;
            ++nFound;
        }
    }
    return 0;
}

// @ 0x00fe3fd0
void FUN_00fe3fd0(cOutStream* pStream, tU32Tree* pMap)
{
    {
        uint32_t count = pMap->mnSize;
        cSaveStream* __restrict holder = pStream->GetStream();
        uint32_t value = count;
        EA::IO::IStream_s00fe_3b10* output = holder->GetIStream();
        EA::IO::WriteUint32(output, &value, 1, 0);
    }
    for (tPairNode* p = pMap->begin(); p != pMap->end(); p = (tPairNode*)RBTreeIncrement(&p->mBase)) {
        uint32_t key = p->mKey;
        cSaveStream* __restrict holder = pStream->GetStream();
        uint32_t value = key;
        EA::IO::IStream_s00fe_3b10* output = holder->GetIStream();
        EA::IO::WriteUint32(output, &value, 1, 0);
        pStream->EndElement();
        {
            cSaveStream* __restrict holder = pStream->GetStream();
            value = p->mValue;
            EA::IO::IStream_s00fe_3b10* output = holder->GetIStream();
            EA::IO::WriteUint32(output, &value, 1, 0);
        }
        pStream->EndElement();
    }
    pStream->EndElement();
}

// @ 0x00fe40a0
void cSPBadgeManager::Read(cOutStream* pStream)
{
    uint32_t nUnused;
    EA::IO::IStream_s00fe_3b10* rawStream = pStream->GetStream()->GetIStream();
    EA::IO::ReadInt32(rawStream, &nUnused, 1, 0);
    mEventCounts.clear();
    mHintMap.clear();
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>((char*)g_serializedFieldName),
        SP::cVarListSerializer::kSignature);
    serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseIStream*>(pStream));
}

// @ 0x00fe4150
uint32_t cSPBadgeManager::FUN_00fe4150(uint32_t nBadge) const
{
    tPairNode* pFound;
    tPairNode** ppFound = mEventCounts.find(&pFound, &nBadge);
    if (*ppFound != mEventCounts.end())
        return (*ppFound)->mValue;
    return 5;
}

// @ 0x00fe4180
bool cSPBadgeManager::FUN_00fe4180(uint32_t nBadge) const
{
    tPairNode* pFound;
    tPairNode** ppFound = mEventCounts.find(&pFound, &nBadge);
    if (*ppFound != mEventCounts.end()) {
        uint32_t value = (*ppFound)->mValue;
        _ReadWriteBarrier();
        if (value <= 1)
            return true;
    }
    return false;
}

// @ 0x00fe41c0
uint32_t cSPBadgeManager::GetReplacement(uint32_t nBadge) const
{
    uint32_t nKey = nBadge;
    tPairNode* pFound;
    tPairNode** ppFound = mBadgeMap.find(&pFound, &nKey);
    cPropertyList* pList = (*ppFound != mBadgeMap.end()) ? (cPropertyList*)(*ppFound)->mValue : 0;
    uint32_t nResult = 0;
    if (pList != 0 && pList->HasProperty(0x036c4148))
        GetPropertyAsKeyInstance(pList, 0x036c4148, &nResult);
    return nResult;
}

// @ 0x00fe4230
uint32_t cSPBadgeManager::FUN_00fe4230(uint32_t nBadge) const
{
    uint32_t result = 0;
    tPairNode* node;
    {
        uint32_t key = nBadge;
        tPairNode* found;
        node = *mBadgeMap.find(&found, &key);
    }
    if (node != mBadgeMap.end()) {
        cPropertyList* pList = (cPropertyList*)node->mValue;
        tVariant* pValue;
        if (pList && pList->GetProperty(0x043333dd, &pValue) && pValue->mType == 9)
            result = *pValue->GetInt();
    }
    return result;
}

// @ 0x00fe42a0
int cSPBadgeManager::FUN_00fe42a0() const
{
    const tU32Tree* t = &mEventCounts;
    int i;
    for (i = 9; i >= 0; --i) {
        const uint32_t key = g_badgeEventIds[i];
        tRBNode* anchor = (tRBNode*)&mEventCounts.mAnchor;
        tRBNode* node = mEventCounts.mAnchor.mpNodeParent;
        tRBNode* best = anchor;
        while (node) {
            if (((tPairNode*)node)->mKey >= key) {
                best = node;
                node = node->mpNodeLeft;
            } else
                node = node->mpNodeRight;
        }
        if (best == anchor || key < ((tPairNode*)best)->mKey)
            best = anchor;
        tPairNode* pFound = (tPairNode*)best;
        if (pFound != t->end() && pFound->mValue <= 1)
            return i + 1;
    }
    return i + 1;
}

// @ 0x00fe43c0
bool cSPBadgeManager::FUN_00fe43c0(uint32_t nBadge, uint32_t nIndex) const
{
    tPairNode* pFound;
    mBadgeMap.find(&pFound, &nBadge);
    cPropertyList* pList = (pFound == mBadgeMap.end()) ? 0 : (cPropertyList*)pFound->mValue;
    tRecordArray* pRecords = pList->GetRecords(0x2cc641b);
    const tBadgeRecord* pData;
    uint32_t nCount;
    if ((pRecords->mFlags & 0x30) != 0) {
        nCount = pRecords->mnCount;
        pData = pRecords->mpData;
    } else {
        nCount = (pRecords->mType != 0) ? 1 : 0;
        pData = (pRecords->mType != 0) ? (const tBadgeRecord*)pRecords : 0;
    }
    for (uint32_t i = 0; i < nCount; ++i) {
        switch (pData[i].mId) {
        case 0x31611e3a: return nIndex == 0;
        case 0xd1fa0631: return nIndex == 1;
        case 0x47da68d6: return nIndex == 2;
        case 0xb9547ef2: return nIndex == 3;
        case 0x8924fd25: return nIndex == 4;
        case 0xa3e30892: return nIndex == 5;
        case 0x9e1db41e: return nIndex == 7;
        case 0xa29e0098: return nIndex == 8;
        case 0x2f45f0a4: return nIndex == 9;
        case 0x0aacb7e2: return nIndex == 10;
        case 0x1f6ee366: return nIndex == 11;
        case 0x37a262d3: return nIndex == 12;
        case 0x8067c9b6: return nIndex == 13;
        case 0x81f2f78a: return nIndex == 14;
        case 0xe84d2d88: return nIndex == 15;
        case 0x77eb981b: return nIndex == 16;
        case 0x56b5c1d1: return nIndex == 17;
        case 0x5e814d93: return nIndex == 30;
        case 0x697063d2: return nIndex == 18;
        case 0x44340b8f: return nIndex == 19;
        case 0xc1cb1d84: return nIndex == 20;
        case 0x0d403154: return nIndex == 21;
        case 0x376826b0: return nIndex == 22;
        case 0x48b1e34d: return nIndex == 23;
        case 0xe21c0641: return nIndex == 24;
        case 0x3872bad2: return nIndex == 25;
        case 0xadaca7eb: return nIndex == 26;
        case 0x49b76eb1: return nIndex == 27;
        case 0x25f2300a: return nIndex == 28;
        }
    }
    return false;
}

// @ 0x00fe45f0
const wchar_t* cSPBadgeManager::FUN_00fe45f0(uint32_t nBadge, bool bIgnoreStatus) const
{
    if (!bIgnoreStatus) {
        tPairNode* found = mEventCounts.FindValue(nBadge);
        if (found == mEventCounts.end() || found->mValue > 1)
            return 0;
    }
    return mHintStrings.FindText(nBadge);
}

// @ 0x00fe46a0
bool cSPBadgeManager::FUN_00fe46a0(uint32_t nBadge) const
{
    uint32_t nKey = nBadge;
    tPairNode* node = mEventCounts.find(&nKey).mpNode;
    if (node != mEventCounts.end() && node->mValue <= 1) {
        tHashIterator hit;
        mHintStrings.find(&hit, &nBadge);
        tHashNode* pHit = hit.mpNode;
        if (pHit != mHintStrings.end())
            return pHit->mValue.mpBegin == pHit->mValue.mpEnd;
    }
    return false;
}

// @ 0x00fe4710
void cSPBadgeManager::GetBadgeName(uint32_t nBadge, cWString& strOut) const
{
    uint32_t nKey = nBadge;
    tPairNode* pFound;
    tPairNode** ppFound = mBadgeMap.find(&pFound, &nKey);
    if (*ppFound == mBadgeMap.end())
        return;
    cPropertyList* pList = (cPropertyList*)(*ppFound)->mValue;
    if (pList == 0)
        return;
    cString text;
    GetPropertyAsText(pList, 0x043b3dc0, &text);
    const wchar_t* pszText = text.c_str();
    strOut.assign(pszText, pszText + WStrLen(pszText));
}

// @ 0x00fe47a0
void cSPBadgeManager::GetBadgeDescription(uint32_t nBadge, cWString& strOut) const
{
    uint32_t key = nBadge;
    tPairNode* pFound;
    tPairNode** ppFound = mBadgeMap.find(&pFound, &key);
    if (*ppFound == mBadgeMap.end())
        return;
    cPropertyList* pList = (cPropertyList*)(*ppFound)->mValue;
    if (pList == 0)
        return;
    cString text;
    GetPropertyAsText(pList, 0x066e4315, &text);
    const wchar_t* pszText = text.c_str();
    strOut.assign(pszText, pszText + WStrLen(pszText));
}

// @ 0x00fe4830
void cSPBadgeManager::GetBadgeHintActionString(uint32_t nBadge, cWString& strOut) const
{
    tPairNode* pBadge;
    tPairNode** ppBadge = mBadgeMap.find(&pBadge, &nBadge);
    if (*ppBadge == mBadgeMap.end())
        return;
    cPropertyList* pList = (cPropertyList*)(*ppBadge)->mValue;
    if (pList == 0)
        return;
    *(uint32_t*)((char*)g_pSpaceTokenTranslator + 0x44) = nBadge;
    cString text;
    tPairNode* pEvent;
    tPairNode** ppEvent = mEventCounts.find(&pEvent, &nBadge);
    uint32_t propertyId = (*ppEvent != mEventCounts.end() && (*ppEvent)->mValue <= 1)
                        ? 0x04a37dfb : 0x04a37dfc;
    GetPropertyAsText(pList, propertyId, &text);
    const wchar_t* pszText = text.c_str();
    strOut.assign(pszText, pszText + WStrLen(pszText));
}

// @ 0x00fe4900
void cSPBadgeManager::FUN_00fe4900(uint32_t nBadge, cWString& strOut) const
{
    uint32_t key = nBadge;
    tPairNode* pFound;
    tPairNode** ppFound = mBadgeMap.find(&pFound, &key);
    if (*ppFound == mBadgeMap.end())
        return;
    cPropertyList* pList = (cPropertyList*)(*ppFound)->mValue;
    if (pList == 0)
        return;
    *(uint32_t*)((char*)g_pSpaceTokenTranslator + 0x44) = nBadge;
    cString text;
    GetPropertyAsText(pList, 0x063c233b, &text);
    const wchar_t* pszText = text.c_str();
    strOut.assign(pszText, pszText + WStrLen(pszText));
}

// @ 0x00fe49a0
void cSPBadgeManager::FUN_00fe49a0(uint32_t nBadge, cWString& strOut) const
{
    *(uint32_t*)((char*)g_pSpaceTokenTranslator + 0x44) = nBadge;
    const wchar_t* pszText = mHintText.c_str();
    strOut.assign(pszText, pszText + WStrLen(pszText));
}

// @ 0x00fe49e0
cSPBadgeManager::~cSPBadgeManager()
{
}

// @ 0x00fe4aa0
uint8_t FUN_00fe4aa0(cOutStream* pStream, const char* pszName, tU32Tree* pMap)
{
    bool bOk = true;
    if (pMap->mnSize != 0) {
        cWString text;
        pStream->v00();
        if (pszName != 0)
            FUN_0093c5a0(&text, pszName, -1);
        else
            text.RangeInitialize(0);
        cWString name;
        ((cWStringCopy_0056e2d0*)&name)->ctor(&text);
        FUN_00f47380(text.mpBegin);
        pStream->v01();
        for (tPairNode* p = pMap->begin(); p != pMap->end(); p = (tPairNode*)RBTreeIncrement(&p->mBase))
            bOk = bOk;
        pStream->v02();
        FUN_00f47380(name.mpBegin);
    }
    return bOk;
}

// @ 0x00fe4be0
void __cdecl FUN_00fe4be0()
{
}

// @ 0x00fe4d60
void __cdecl FUN_00fe4d60()
{
}

// @ 0x00fe4e80
void __cdecl FUN_00fe4e80()
{
}

// @ 0x00fe4fa0
void __fastcall cSPBadgeManagerCtor(void* this_, int unused)
{
    (void)this_;
}

// @ 0x00fe5430
void* __fastcall FUN_00e39fb0(void* pTree, void* unused, uint32_t* ppOut, const uint32_t* pKey); // 0x00e39fb0 (map lower_bound)
uint32_t* __fastcall FUN_00de7630(void* pTree, void* unused, const uint32_t* pKey);             // 0x00de7630 (map operator[])
void* __cdecl    FUN_00883860();                                      // 0x00883860 (message server)
struct cSelf {
    void FUN_01017270(int a, int b, int c);              // 0x01017270
    void FUN_00e17470(void* pArg);                       // 0x00e17470
};
struct V14Obj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(int a, int b, int c);   // +0x14
};
namespace SP {
void __thiscall cSPBadgeManager_s00fe_4be0::FUN_00fe5430(uint32_t nBadge, int nCount)
{
    tEventNode* pFound;
    if (*((tEventTree*)((char*)this + 0x64))->find(&pFound, &nBadge) ==
            (tEventNode*)&((tEventTree*)((char*)this + 0x64))->mAnchor)
        ((tEventTree*)((char*)this + 0x64))->FUN_00de7630(&nBadge)[0] = (uint32_t)nCount;
    else
        ((tEventTree*)((char*)this + 0x64))->FUN_00de7630(&nBadge)[0] += (uint32_t)nCount;
    ((V14Obj*)FUN_00883860())->v14(0x38cf2fb, 0, 0);
    cUIMissionCardPanel* pUI = FUN_00b3d400();
    if (mpCurrentCard != 0 && pUI != 0) {
        if (((cSPBadgeManager*)this)->FUN_00fe43c0(mpCurrentCard, nBadge))
            pUI->FUN_00e17470(mpCurrentCard);
    }
}
}  // namespace SP

// @ 0x00fe54d0
namespace SP {
uint32_t __thiscall cSPBadgeManager_s00fe_4be0::FUN_00fe54d0(Property* pProperty)
{
    cBadgeObject** ppSlot = mBadgeMap.FUN_00dd85c0(&pProperty);
    cBadgeObject* pBadge = *ppSlot;
    if (pBadge && pBadge->ResolveProperty(0x60b5892u, &pProperty) && pProperty->mType == 0xa)
        return *pProperty->GetUInt();
    return 0;
}
}  // namespace SP

// @ 0x00fe5520
namespace SP {
ResourceKey* __thiscall cSPBadgeManager_s00fe_4be0::GetBadgeImageKey(ResourceKey* pOut, uint32_t nBadge)
{
    pOut->instanceID = 0;
    pOut->typeID = 0;
    pOut->groupID = 0;

    switch (*mStatus[&nBadge]) {
    case 0:
    case 1:
        GetPropertyAsKey(*mBadgeMap.FUN_00dd85c0((Property**)&nBadge), 0x02cb228a, pOut);
        break;
    case 2:
    case 3:
    case 4:
        GetPropertyAsKey(*mBadgeMap.FUN_00dd85c0((Property**)&nBadge), 0x02cb2286, pOut);
        break;
    }
    if (pOut->typeID == 0x0252408e)
        pOut->typeID = 0x2f7d0004;
    return pOut;
}
}  // namespace SP

// @ 0x00fe55b0
int cSPBadgeManager_s00fe_5a20::TestRequirement(uint32 id)
{
    switch (id) {
    case 0x0aacb7e2: id = 10; break;
    case 0x0d403154: id = 21; break;
    case 0x1f6ee366: id = 11; break;
    case 0x25f2300a: id = 28; break;
    case 0x2f45f0a4: id = 9; break;
    case 0x31611e3a: id = 0; break;
    case 0x376826b0: id = 22; break;
    case 0x37a262d3: id = 12; break;
    case 0x3872bad2: id = 25; break;
    case 0x44340b8f: id = 19; break;
    case 0x47da68d6: id = 2; break;
    case 0x48b1e34d: id = 23; break;
    case 0x49b76eb1: id = 27; break;
    case 0x56b5c1d1: id = 17; break;
    case 0x5e814d93: id = 30; break;
    case 0x697063d2: id = 18; break;
    case 0x77eb981b: id = 16; break;
    case 0x8067c9b6: id = 13; break;
    case 0x81f2f78a: id = 14; break;
    case 0x8924fd25: id = 4; break;
    case 0x9e1db41e: id = 7; break;
    case 0xa29e0098: id = 8; break;
    case 0xa3e30892: id = 5; break;
    case 0xadaca7eb: id = 26; break;
    case 0xb9547ef2: id = 3; break;
    case 0xc1cb1d84: id = 20; break;
    case 0xd1fa0631: id = 1; break;
    case 0xe21c0641: id = 24; break;
    case 0xe84d2d88: id = 15; break;
    case 0xf9f5c29b: id = 29; break;
    case 0x06f7f0ed: {
        const StarVecView& stars = GetPlayerEmpire()->FUN_00c308d0();
        return (int)(stars.mpEnd - stars.mpBegin);
    }
    case 0x3dce555d:
        return GetPlayerEmpire()->FUN_00c30cb0();
    default:
        return 0;
    }
    return *mHints.FUN_00de7630(&id);
}

// @ 0x00fe5a20
void cSPBadgeManager_s00fe_5a20::UnlockBadge(uint32 badge)
{
    GetGMgr()->OnBadgeUnlocked(badge);
    TerrainSphere* sphere = NounManager()->GetCurrentTerrainSphere();
    mStatus[badge] = 1;
    if (!IsMasterBadgePart(badge))
        mStage[badge] = GetMasterBadgeCount() + 1;
    IPropList* list = mBadges[badge];
    SpaceGame* game = SpaceGameGet();
    SubSystem* sub = game->GetSubSystem(8);
    sub->Activate(8);
    sub->data->badge = badge;
    if (list) {
        uint32 prereq = 0;
        GetPropertyAsKeyInstance(list, 0x36c4148, &prereq);
        if (prereq) mStatus[prereq] = 0;
    }
    bool isCurrent = (badge == mCurrentBadgeCard);
    if (isCurrent && mCurrentBadgeCard != 0) {
        MissionCardPanel* panel = GetCardPanel();
        if (mCurrentBadgeCard != 0 && panel)
            panel->RemoveBadgeCard(mCurrentBadgeCard);
        mCurrentBadgeCard = 0;
    }
    for (RBNode* it = mStatus.anchor.mpNodeLeft; it != &mStatus.anchor; it = RBTreeIncrement(it)) {
        uint32 childKey = it->key;
        RBNode* found = mBadges.find(childKey);
        if (found != mBadges.end() && found->value != 0) {
            uint32 prereq = 0;
            GetPropertyAsKeyInstance((IPropList*)found->value, 0x36c4148, &prereq);
            if (prereq == badge) {
                mStatus[childKey] = 2;
                if (isCurrent) ShowBadgeCard(childKey);
            }
        }
    }
    Inventory* inv = SpaceGameGet()->GetPlayerInventory();
    ToolManager* toolMgr = GetToolManager();
    if (list) {
        if (list->Has(0x43333dd)) {
            Property_s00fe_5a20* p;
            int v = (int)sphere;
            if (list->GetProperty(0x43333dd, &p) && p->type == 9) v = *PropData(p);
            AddToBadgeProgress(0xc, v);
        }
        if (list->Has(0x2cb2281)) {
            Property_s00fe_5a20* p = list->GetPropertyRef(0x2cb2281);
            int n = PropArrayCount(p);
            ResourceKey* keys = PropArrayData(p);
            if (n > 0) {
                for (int i = 0; i < n; i++, keys++) {
                    ResourceKey key;
                    key.instanceID = keys->instanceID;
                    key.typeID = 0;
                    key.groupID = 0;
                    if (key.instanceID != kNullKey.instanceID || kNullKey.typeID != 0 || kNullKey.groupID != 0) {
                        if (!inv->HasTool(&key)) {
                            Tool* tool = 0;
                            if (toolMgr->CreateToolFromToolID(&key, &tool))
                                inv->AddTool(tool, 0, 1);
                            if (tool) tool->Release();
                        }
                    }
                }
            }
        }
        Property_s00fe_5a20* p;
        if (list->GetProperty(0x5d25642, &p) && p->type == 1) {
            char* b = (char*)((p->flags & 0x30) ? *(char**)p : (char*)p);
            if (*b) {
                sphere->Unlock(0);
                EventLog()->PostFeedbackEvent(0x544d10b3, 0x131a9f54, 0, 0, 1, 0);
            }
        }
        if (list->GetProperty(0x3570ad0, &p) && p->type == 9) {
            int v = *PropData(p);
            if (v != 0) inv->GrantReward(v);
        }
        cString_s00fe_5a20 text;
        GetPropertyAsText(list, 0x2cb2284, &text);
        uint32 evt = EventLog()->PostFeedbackEvent(0x6da7f9a3, 0x131a9f54, 0, 0, 1, 0);
        EventLog()->ModifyEventText(evt, text.GetText());
    }
    GetUFOSimulator()->CalcMaxTravelDistance();

    StackMsg msg(badge);
    GetMessagingServer()->MessageSend(0x38cf2fc, &msg, 0);

    int index = 0;
    switch (badge) {
    case 0x58b78701: index = 1; break;
    case 0x58b78702: index = 2; break;
    case 0x58b78703: index = 3; break;
    case 0x58b78704: index = 4; break;
    case 0x58b78705: index = 5; break;
    case 0x58b78706: index = 6; break;
    case 0x58b78707: index = 7; break;
    case 0x58b78708: index = 8; break;
    case 0x58b78709: index = 9; break;
    case 0xa9e986a3: index = 10; break;
    }
    if (index != 0) {
        GetGMgr()->SetMasterBadgeFlag(1);
        Z12 a = {0, 0, 0}, b = {0, 0, 0}, c = {0, 0, 0}, d = {0, 0, 0};
        FUN_00e39ab0(0x687b36a1, 0, &c, &b, 0, badge, &a, &d);
        FUN_00fe3d30(index, GetGNamed()->Lookup("SPG_MasterBadge", 1, 0, 0, 0, 0));
    } else {
        GetGMgr()->SetMasterBadgeFlag(0);
    }
    AchievementsController()->AutoTest(0xb379fbce, 1);

    if (badge == 0x4dc4aacb) {
        void** vt = (void**)0x13eb844;
        HeapMsg* m = (HeapMsg*)OperatorNew(0x40, "Simulator", 0, 0, 0, 0);
        if (m) {
            m->id30 = 0;
            *(void**)m = (void*)0x13eb90c;
            _InterlockedExchange((long*)&m->refcount, 0);
            *(void**)m = vt;
            m->mask38 = 0;
            ((VFn)vt[1])(m);
        }
        m->id30 = 0x64e43b9;
        m->slot0 = 0x4dc4aacb;
        MessageServer()->Post(m->id30, m, 0, 0);
        m->Release();
    } else if (badge == 0xa9e986a3) {
        uint32 id = 0;
        switch (GetPlayerEmpire()->archetype) {
        case 9: id = 0x33f68284; break;
        case 10: id = 0x39b4e19a; break;
        case 11: id = 0x13ebce3c; break;
        case 12: id = 0x278f32d4; break;
        case 13: id = 0xa9afd0df; break;
        case 14: id = 0xad1f3843; break;
        case 15: id = 0xdc2042dc; break;
        case 16: id = 0x53f9ee27; break;
        case 17: id = 0xf48bdca4; break;
        case 18: id = 0x7dca8049; break;
        }
        AchievementsController()->AwardAchievement(id);
        if (AchievementsController()->IsAwarded(0xa9afd0df) &&
            AchievementsController()->IsAwarded(0x53f9ee27) &&
            AchievementsController()->IsAwarded(0xad1f3843) &&
            AchievementsController()->IsAwarded(0xdc2042dc) &&
            AchievementsController()->IsAwarded(0x13ebce3c) &&
            AchievementsController()->IsAwarded(0x39b4e19a) &&
            AchievementsController()->IsAwarded(0x278f32d4) &&
            AchievementsController()->IsAwarded(0x33f68284) &&
            AchievementsController()->IsAwarded(0xf48bdca4) &&
            AchievementsController()->IsAwarded(0x7dca8049))
            AchievementsController()->AwardAchievement(0xbc6a0553);
    }
}

// @ 0x00fe6210
long double cSPBadgeManager_s00fe_5a20::GetProgressScore(uint32 id, int mode)
{
    uint32 key = id;
    RBNode* slot = 0;
    RBNode** found = mBadges.FUN_00e5c780(&slot, &key);
    IPropList* reqs = (*found != mBadges.end()) ? (IPropList*)(*found)->value : 0;

    IPropList* replReqs = 0;
    uint32 replacement = FUN_00fe41c0(id);
    if (replacement != 0) {
        uint32 key2 = replacement;
        RBNode* slot2 = 0;
        RBNode** found2 = mBadges.FUN_00e5c780(&slot2, &key2);
        if (*found2 != mBadges.end())
            replReqs = (IPropList*)(*found2)->value;
    }

    int count = 0;
    int* data = 0;
    FUN_006a0ae0(reqs, 0x2cc641b, &count, &data);
    float total = 0.0f;
    for (int i = 0; i < count; ++i) {
        uint32 reqId = (uint32)data[i * 3];
        int have = reqs ? ReadIntProperty(reqs, reqId) : 0;
        int repl = 0;
        if (reqId != 0x6f7f0ed && reqId != 0x3dce555d && replReqs)
            repl = ReadIntProperty(replReqs, reqId);
        if (have <= 0)
            continue;
        if (mode == 0) {
            int test = ((SP::cSPBadgeManager_s00fe_4be0*)this)->TestRequirement(reqId);
            int span = have - repl;
            if (span == 0)
                span = 1;
            float frac = (float)(test - repl) / (float)span;
            if (frac <= 1.0f)
                total += (frac < 0.0f) ? 0.0f : frac;
            else
                total += 1.0f;
        } else if (mode == 1) {
            int test = TestRequirement(reqId);
            int amount = (have < test) ? have : test;
            total += (float)((amount < 0) ? 0 : amount);
        } else if (mode == 2) {
            total += (float)have;
        }
    }
    if (mode == 0 && count != 0)
        total = total / (float)count;
    return (long double)total;
}

// @ 0x00fe6490
void cSPBadgeManager_s00fe_5a20::OnTick(int delta, int unused)
{
    (void)unused;
    if (FUN_00ae9390(FUN_00b3d4a0()))
        return;
    if (FUN_01075500(SpaceGameGet()->mp18))
        return;
    int worldMode = FUN_00b3d4d0()->mMode;
    if (worldMode == 1 || worldMode == 2)
        return;
    if (SpaceGameGet()->FUN_00b18e40())
        return;
    if (SpaceGameGet()->mp20 != 0) {
        if (FUN_00d09660(SpaceGameGet()->mp20))
            return;
    }
    if ((FUN_00b3d380()->mFlags & 1) != 0)
        return;
    if (SpaceGameGet()->FUN_00b1fdb0() != 0) {
        if (FUN_00ff6550(SpaceGameGet()->FUN_00b1fdb0()))
            return;
    }

    mTickAccum += delta;

    RBNode* node = mStatus.anchor.mpNodeLeft;
    while (node != &mStatus.anchor) {
        uint32 badge = node->key;
        if (node->value == 2 || node->value == 3) {
            bool allDone = true;
            bool spaceOnly = false;
            IPropertyMap* props = FUN_00642c10(badge);
            if (props != 0) {
                Property_s00fe_5a20* list = props->GetPropertyRef(0x2cc641b);
                int left = FUN_00571ef0(list);
                int* req = FUN_00446ff0(list);
                bool hasReqs = left > 0;
                if (hasReqs) {
                    for (; left != 0; --left, req += 3) {
                        uint32 reqId = (uint32)req[0];
                        uint32 need = 0;
                        TryGetUIntProperty(props, reqId, &need);
                        if (TestRequirement(reqId) < (int)need)
                            allDone = false;
                        if (reqId == 0x6f7f0ed || reqId == 0x3dce555d)
                            spaceOnly = true;
                    }
                }
                if ((!hasReqs || allDone) && mSuppressUnlock == 0)
                    UnlockBadge(badge);
                if (spaceOnly && badge == mCurrentBadgeCard)
                    GetCardPanel()->FUN_00e17470((int)badge);
            }
        }
        node = (RBNode*)RBTreeIncrement((RBNode*)node);
    }
}

// @ 0x00fe6690
float EventMap::GetScore(uint32 id)
{    uint32 key = id;
    void* slot;
    void** found = mEvents.Find(&slot, &key);
    EventNode* node = (EventNode*)*found;
    return (node != (EventNode*)&mEvents.anchor && node->mCount14 <= 1)
        ? 1.0f
        : GetProgressScore2(id, 0);
}

// @ 0x00fe66f0
int EventMap::GetScoreRounded(uint32 id)
{
    uint32 key = id;
    void* slot;
    void** found = mEvents.Find(&slot, &key);
    EventNode* node = (EventNode*)*found;
    bool counted = node != (EventNode*)&mEvents.anchor && (const volatile uint32&)node->mCount14 <= 1;
    return (int)(unsigned int)GetProgressScore2(id, counted ? 2 : 1);
}

// @ 0x00fe6770
int cSPBadgeManager_s00fe_5a20::FeedbackScoreForMode2(uint32 id)
{
    return (int)(unsigned)GetProgressScore(id, 2);
}

// @ 0x00fe67b0
long double EventMap::GetWeightedScore()
{
    int step = GetEventIndex();
    float base = (float)step;
    if ((uint32)step < 10)
        return ((float)GetScore(g_eventSteps[step]) + base) * 0.1f;
    return base * 0.1f;
}

// @ 0x00fe6800
void EventMap::FormatScore(uint32 id, void* text)
{
    wchar_t buf[64];
    SetNumberString((int)mOwner->GetProgressScore(id, 1), 0, buf, 0x40);
    WStr_Format(text, (const wchar_t*)0x13f5c04, buf);
    SetNumberString((int)mOwner->GetProgressScore(id, 2), 0, buf, 0x40);
    AppendFormatted(text, (const wchar_t*)0x149431c, buf);
}
