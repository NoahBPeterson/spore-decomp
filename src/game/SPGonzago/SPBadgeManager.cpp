// src/game/SPGonzago/SPBadgeManager.cpp -- migrated from slice(s) s00fe5a20, s00fe4be0, s00fe3b10 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPBadgeManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "write_container.h"
#include "SP/cISerializableObject.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cVarListSerializer.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "EA/Variant.h"
#include "EA/Messaging/MessageBasic.h"
#include <intrin.h>
#include "SP/GonzagoSystems.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/Accessor.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cSPUIEventLog.h"
namespace SP {
struct cAchievementsController {  // defined in SPEditors/SPAchievements.cpp
    void AutoTest(unsigned int, int);  // 0x00676e90
    char AwardAchievement(unsigned int);  // 0x00676710
}; }
struct cTriggerMgr {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
struct cUIMissionCardPanel_s00e1_7c10 {  // defined in SPGonzago/SPUIMissions.cpp
    void* AddMissionCard(unsigned int);  // 0x00e18150
};
struct Handler;
struct Node00d0c930;
struct cSPPlayerInventory;
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cTerrainSphere; }
namespace SP {
struct cSPSimulatorSpaceGame {  // defined in SPGonzago/SPClassGetters.cpp
    cSPPlayerInventory* GetPlayerInventory();  // 0x00a1ad60
    void* f5180(int);  // 0x01005180
}; }
struct cNibbleHolder {  // defined in SPGonzago/_at_00b181d0.cpp
    bool HasBits();  // 0x00b18e40
};
struct CommunityEditor_s00d0_9660 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsActive();  // 0x00d09660
};
struct Tree00d0c930 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void Erase(Node00d0c930*);  // 0x00d0c930
};
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
struct cSubObj_s0107_5500 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_01075500();  // 0x01075500
};
struct IntMap {  // defined in SPGonzago/_at_00de0000.cpp
    Handler** Slot(int*);  // 0x00de7630
};
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
namespace SP { class cEmpire; }
namespace MapIndex { template <class K, class V> struct Map { V& operator[](const K&); }; }   // 0x00de7630 for <int, Handler*>
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };   // 0x00c30cb0
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server* GetServer(); } }  // 0x00883860
namespace eastl { struct rbtree_node_base; }
struct PaintSystem {  // defined in SPGonzago/SPUIMissions.cpp
    void FUN_00e17470(int);  // 0x00e17470
};
void operator delete[](void*);  // 0x00f47380
class cSPSpaceToolData_s0104_e060;
struct Key;
namespace SP {
struct cTelemetryItem {  // defined in SPEngine/SPAppTelemetry.cpp
    void SetDataSize(int);  // 0x007eb820
}; }
struct cDepthCounter {  // defined in SPGonzago/SPPlayer.cpp
    void Increment(bool);  // 0x00c755c0
};
namespace SP {
struct cSPSimulatorPlayerUFO_s00ff_c230 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void CalcMaxTravelDistance();  // 0x00ffc6d0
}; }
namespace SP {
class cSPSpaceTrading {  // defined in SPGonzago/SPSpaceTrading.cpp
public:
    void MarkNPCStores(bool);  // 0x01039b00
}; }
namespace SP {
struct cSPSpaceTrading_s0103_c3a0 {  // defined in SPGonzago/SPSpaceTrading.cpp
    void ConsiderRareGroupRequest(unsigned int);  // 0x0103d360
}; }
struct cSPToolManager {  // defined in SPGonzago/SPToolManager.cpp
    bool CreateToolFromToolID(Key const*, cSPSpaceToolData_s0104_e060**);  // 0x0104e340
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace SP { class cString; }
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
using SP::cString;
namespace SP { cSPSpaceTrading* SpaceTrading(); }  // 0x00b3d3d0
namespace SP { class cGameTimeManager; cGameTimeManager* GameTimeManager(); }  // 0x00b3d380
namespace EA { namespace Locale { int SetNumberString(long long value, wchar_t* pBuffer, int bufferCapacity); } }  // 0x00881ae0
struct IntRbNode;
struct IntRbIter { IntRbNode* mpNode; IntRbIter(IntRbNode* p); };
struct IntRbTree {  // defined in SPGonzago/SPAppData.cpp
    IntRbIter find(const int* pKey);  // 0x00e39fb0
};
namespace Ns00ae8390 { struct Host { int FUN_00ae9390(); }; }  // 0x00ae9390
extern "C" int* __fastcall Sub_446ff0(int* p) throw(...);  // 0x00446ff0
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0* FUN_00e39ab0(uint32_t objectID, void* pOwner, int* pPosition, uint32_t* pRotation,
                                   int planetID, uint32_t terrainKey, uint32_t* pRotation2,
                                   int* pPosition2);  // 0x00e39ab0

// unnamed retail callees and globals (address in the comment)
extern "C" const uint32_t g_badgeEventIds[];        // 0x01494214 (the ten tracked badge event ids)
// The locale string block sits at a fixed address outside the loaded image: the shipped
// function embeds that address as an immediate (retail has no relocation there), so the
// source spells the base the same way.
#define kStatStrings ((const char*)0x063bb6d0)
extern "C" const char g_serializedFieldName[];      // 0x015b42f8 (name handed to cVarListSerializer)
void* g_pSpaceTokenTranslator = 0;           // 0x016e0d08 (its +0x44 holds the badge being named)

// ---- items of slice s00fe3b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline size_t WStrLen(const wchar_t* pszText)
{
    const wchar_t* pszEnd = pszText;
    while (*pszEnd != 0)
        ++pszEnd;
    return (size_t)(pszEnd - pszText);
}
void        __cdecl FUN_0093c5a0(void* pOut, const char* pszText, int nLength); // 0x0093c5a0
struct tRBNode;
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
class Property;
class cBadgeObject;
struct ResourceKey;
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
    uint32_t*   operator[](const uint32_t* pKey);                      // 0x00badea0
    tBadgeLookupIterator Find_00e5c780(const uint32_t& key) const;
    __forceinline tPairNode* FindValue(uint32_t key) const {
        return Find_00e5c780(key).mpNode;
    }
    tPairNode*  begin() const { return (tPairNode*)mAnchor.mpNodeLeft; }
    tPairNode*  end() const { return (tPairNode*)&mAnchor; }
    ~tU32Tree()                                                      // inline in the original
    {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpNodeParent);
    }
    void clear()                                                     // inline in the original
    {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpNodeParent);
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
    cBadgeObject** FUN_00dd85c0(Property** ppValue);                 // 0x00dd85c0
    tPairNode*  begin() const { return (tPairNode*)mAnchor.mpNodeLeft; }
    tPairNode*  end() const { return (tPairNode*)&mAnchor; }
    ~tBadgeTree()                                                    // inline in the original
    {
        ((Tree00d0c930*)this)->Erase((Node00d0c930*)mAnchor.mpNodeParent);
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
            operator delete[](mpBucketArray);
    }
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
    uint16_t      mFlags;               // +0x10
    uint16_t      mType;                // +0x12
};
struct tVariant {
    uint32_t mPad00[4];                 // +0x00
    uint16_t mPad10;                    // +0x10
    uint16_t mType;                     // +0x12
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
    public: bool RemoveBadgeCard(unsigned int);  // 0x00e15d30
};
class cStringContext {
public:
    const wchar_t* GetStatText();                                    // 0x00adde90
};
cStringContext* __stdcall FUN_00b3d4d0(uint32_t nId, const void* pDesc, int nFlags); // 0x00b3d4d0
class cContentValidationSummarizer {
public:
virtual void v00() = 0;
virtual void v01() = 0;
virtual void v02() = 0;
virtual void v03() = 0;
virtual void v04() = 0;
virtual void v05() = 0;
    virtual void v06() = 0;
    virtual ~cContentValidationSummarizer() {}
    uint32_t mPad04;                    // +0x04
};
class cISerializableObject {
public:
virtual void v00() = 0;
virtual void v01() = 0;
virtual void v02() = 0;
virtual void v03() = 0;
    virtual void Write(cOutStream* pStream);                         // slot 4
    virtual void Read(cOutStream* pStream) = 0;                      // slot 5
    virtual ~cISerializableObject() {}
    uint32_t mPad04;                    // +0x04
};
namespace SP {
class cSPBadgeManager : public ::cContentValidationSummarizer, public ::cISerializableObject {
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
    __declspec(noinline) int FUN_00fe42a0() const;
    __declspec(noinline) bool FUN_00fe43c0(uint32_t nBadge, uint32_t nIndex) const;
    const wchar_t* FUN_00fe45f0(uint32_t nBadge, bool bIgnoreStatus) const;
    bool     FUN_00fe46a0(uint32_t nBadge) const;
    void     GetBadgeName(uint32_t nBadge, cWString& strOut) const;
    void     GetBadgeDescription(uint32_t nBadge, cWString& strOut) const;
    void     GetBadgeHintActionString(uint32_t nBadge, cWString& strOut) const;
    void     FUN_00fe4900(uint32_t nBadge, cWString& strOut) const;
    void     FUN_00fe49a0(uint32_t nBadge, cWString& strOut) const;
    int      FUN_00fe3f50(uint32_t nValue) const;
    uint32_t FUN_00fe3f80(uint32_t nValue, uint32_t nIndex) const;
    void     FUN_00fe5430(uint32_t nBadge, int nCount);                    // 0x00fe5430
    uint32_t FUN_00fe54d0(Property* pProperty);                             // 0x00fe54d0
    ResourceKey* GetBadgeImageKey(ResourceKey* pOut, uint32_t nBadge);     // 0x00fe5520
    int GetEventCount(int nEvent) { return (int&)(*(MapIndex::Map<int, Handler*>*)&mHintMap)[nEvent]; }
    __declspec(noinline) int TestRequirement(uint32_t nRequirement);       // 0x00fe55b0
    ~cSPBadgeManager();
};
}  // namespace SP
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

    uint8_t  pad000[0x12];                               // +0x00 .. +0x11
    uint16_t mType;                                      // +0x12
};
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
// ---- items of slice s00fe4be0 end

// ---- items of slice s00fe5a20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSubObj_s00fe_6490 {
};
struct cAvatar_s00fe_6490 { int FUN_00ff6550(); };                            // 0x00ff6550
struct cSpaceGameView_s00fe_6490 {
    char                pad00[0x18];
    cSubObj_s00fe_6490* mp18;                                                 // +0x18
    char                pad1c[4];
    cSubObj_s00fe_6490* mp20;                                                 // +0x20
};
struct cReqList_s00fe_6490;
struct cPaintSys_s00fe_6490 { };                   // 0x00e17470
extern "C" void AppendFormatted(void* str, const wchar_t* fmt, ...);          // 0x4e0850
typedef uint32_t uint32;
ResourceKey kNullKey;   // 0x016d9fb4
struct Property_s00fe_5a20 {
    char pad0[8];
    int count;          // +8 (indirect arrays)
    int pad0c;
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
struct RBNode {
    RBNode* mpNodeRight;    // +0
    RBNode* mpNodeLeft;     // +4
    RBNode* mpNodeParent;   // +8
    uint32 mColor;          // +0xc
    uint32 key;             // +0x10
    uint32 value;           // +0x14
};
struct KeyMapTag {};
template <class T> struct KeyMap {                // eastl::map<uint32, T>
    struct Entry { uint32 first; T second; Entry(uint32 key) : first(key), second(0) {} };
    struct Position { RBNode* mpNode; Position() {} Position(RBNode* node) : mpNode(node) {} };
    uint32 pad;
    RBNode anchor;
    Position insert(Position hint, const Entry& entry, KeyMapTag tag);
    T& operator[](const uint32& key)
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
        Position it(pRangeEnd);
        if (it.mpNode == &anchor || key < it.mpNode->key)
            it = insert(it, Entry(key), KeyMapTag());
        return *(T*)&it.mpNode->value;
    }
};
struct PropMap : KeyMap<IPropList*> {   // map<uint32, AutoRefCount<cPropertyList> > at +0x10, operator[] 0xdd85c0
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
        if (it == end() || key < it->key) return end();
        return it;
    }
    // The copy of eastl::rbtree::find that retail calls (0x00e5c780). cl has to see its body: it then knows that the
    // key's address does not escape, and GetProgressScore's lookups share their stack slots with later variables.
    Position Find(const uint32& key)
    {
        RBNode* current = anchor.mpNodeParent;
        RBNode* rangeEnd = &anchor;
        while (current) {
            if (!(current->key < key)) {
                rangeEnd = current;
                current = current->mpNodeLeft;
            } else
                current = current->mpNodeRight;
        }
        if (rangeEnd != &anchor && !(key < rangeEnd->key))
            return Position(rangeEnd);
        return Position(&anchor);
    }
};
struct StatusMap : KeyMap<int> {        // map<uint32, int> at +0x2c, operator[] 0xbadea0
    void** Find(void** out, const uint32* key);  // 0xe5c780
};
struct StageMap : KeyMap<uint32> {};    // map<uint32, uint32> at +0x48, operator[] 0x643a40
static __forceinline bool ReadIntProperty(IPropList* list, uint32 id, int& value)
{
    Property_s00fe_5a20* p;
    if (!list->GetProperty(id, &p) || p->type != 9) return false;
    value = *PropData(p);
    return true;
}
static __forceinline bool ReadBoolProperty(IPropList* list, uint32 id, bool& value)
{
    Property_s00fe_5a20* p;
    if (!list->GetProperty(id, &p) || p->type != 1) return false;
    value = *(bool*)PropData(p);
    return true;
}
struct IRef { virtual void v0(); virtual void Release(); };
struct Tool { virtual void v0(); virtual void v1(); virtual void Release(); };   // release at +8
struct ToolManager { };    // 0x104e340 ret 8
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
};
struct SpaceGame {
    char pad[0x40];
    void* GetAvatar();                                            // noun manager avatar
};
struct TerrainSphere {
};
struct TerrainEditor { };   // 0xf67d90
struct MissionCardPanel { };   // 0xe15d30 ret 4
struct GMgr {
};
struct GNamed { };   // 0xae0930 ret 0x18
struct UFOSim { };                  // 0xffc6d0
struct Empire { char pad[0x58]; int archetype; };
struct Achievements {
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
extern "C" SpaceGame* SpaceGameGet() throw(...);         // 0x1002bd0
UFOSim* GetUFOSimulator();         // 0xffbe50
extern "C" Achievements* GetController_00675250() throw(...);   // 0x675250
void FUN_00fe3d30(int index, uint32 v);                           // 0xfe3d30 cdecl
struct Z12 { uint32 a, b, c; Z12() : a(0), b(0), c(0) {} };
static __forceinline void PostBadgeEvent(uint32 event, uint32 badge, const Z12& key = Z12(), const Z12& from = Z12(),
                                         const Z12& to = Z12(), const Z12& extra = Z12())
{
    FUN_00e39ab0(event, 0, (int*)&key, (uint32_t*)&from, 0, badge, (uint32_t*)&to, (int*)&extra);
}
inline void* operator new(unsigned int, void* p) { return p; }
struct CountedMsg {                                  // vtable 0x013eb90c
    long refcount;                                   // +0x04
    CountedMsg() { _InterlockedExchange(&refcount, 0); }
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
};
struct BadgeMsg : EA::Messaging::MessageBasic<5>, CountedMsg {   // vtable 0x013eb844; values +0x08, id +0x30
    uint32 mask38;                                   // +0x38: the values that hold a reference
    uint32 pad3c;
    BadgeMsg() : mask38(0) {}
    __forceinline ~BadgeMsg()
    {
        int i = 0;
        uint32 bit = 1;
        for (; i < 32; i++) {
            if (mask38 & bit) {
                IRef* p = (IRef*)mData[i].mpVoid;
                if (p) p->Release();
            }
            bit = _rotl(bit, 1);
        }
    }
};
struct cSPBadgeManager_s00fe_5a20 {
    char pad0[0x10];
    PropMap mBadges;            // +0x10 (anchor +0x14)
    StatusMap mStatus;          // +0x2c (anchor +0x30)
    StageMap mStage;            // +0x48
    char pad64[0xa0 - 0x64];
    bool mSuppressUnlock;       // +0xa0
    uint32 mCurrentBadgeCard;   // +0xa4
    uint32 mTickAccum;          // +0xa8

    void UnlockBadge(uint32 badge);               // 0xfe5a20
    long double GetProgressScore(uint32 id, int mode);  // 0xfe6210
    void* FUN_00642c10(uint32 event);             // 0x00642c10 (thiscall, ret 4)
    void OnTick(int delta, int unused);                       // 0xfe6490
    int FeedbackScoreForMode2(uint32 id);         // 0xfe6770
};
struct PropsObj {
    virtual void s00() = 0; virtual void s04() = 0; virtual void s08() = 0; virtual void s0c() = 0;
    virtual void s10() = 0; virtual void s14() = 0; virtual void s18() = 0; virtual void s1c() = 0;
    virtual void s20() = 0; virtual void s24() = 0;
    virtual cReqList_s00fe_6490* GetKey(uint32 id) = 0;                       // +0x28
};
extern "C" int  EnumRequirements(void* reqs, uint32 key, int* count, int* data);
extern "C" int  GetPropertyAsInt(void* props, uint32 id, int* out);           // 0x410270 (ret 0xc)
struct ReqVec {
    int  Amount(uint32 id);
    char pad00[0x14];
};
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
    SP::cVarListSerializer serializer((const char*)this - 8, (SP::cDataSerializerGeneric*)g_serializedFieldName, 0x1a80d26);
    serializer.Serialize(*(SP::cIObjectDatabaseOStream*)pStream);
}

// @ 0x00fe3cc0
void SP::cSPBadgeManager::FUN_00fe3cc0(void* pCard)
{
    if (mpCurrentCard != pCard) {
        void* pPanel = SP::Timeline();
        if (mpCurrentCard != 0 && pPanel != 0)
            ((cUIMissionCardPanel*)pPanel)->RemoveBadgeCard((unsigned int)mpCurrentCard);
        mpCurrentCard = pCard;
        if (pCard != 0 && pPanel != 0)
            ((::cUIMissionCardPanel_s00e1_7c10*)pPanel)->AddMissionCard((unsigned int)(pCard));
    }
}

// @ 0x00fe3d20
const char* __stdcall FUN_00fe3d20(int) { return "B"; }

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
    for (tPairNode* p = pMap->begin(); p != pMap->end(); p = (tPairNode*)RBTreeIncrement((RBNode*)&p->mBase)) {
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
int SP::cSPBadgeManager::FUN_00fe3f50(uint32_t nValue) const
{
    int nCount = 0;
    for (tPairNode* p = mPropList.begin(); p != mPropList.end(); p = (tPairNode*)RBTreeIncrement((RBNode*)&p->mBase)) {
        if (nValue == p->mValue)
            ++nCount;
    }
    return nCount;
}

// @ 0x00fe3f80
uint32_t SP::cSPBadgeManager::FUN_00fe3f80(uint32_t nValue, uint32_t nIndex) const
{
    uint32_t nFound = 0;
    for (tPairNode* p = mPropList.begin(); p != mPropList.end(); p = (tPairNode*)RBTreeIncrement((RBNode*)&p->mBase)) {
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
    for (tPairNode* p = pMap->begin(); p != pMap->end(); p = (tPairNode*)RBTreeIncrement((RBNode*)&p->mBase)) {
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
void SP::cSPBadgeManager::Read(cOutStream* pStream)
{
    int32_t nUnused;
    EA::IO::IStream_s00fe_3b10* rawStream = pStream->GetStream()->GetIStream();
    EA::IO::ReadInt32((EA::IO::IStream*)rawStream, &nUnused, 1, 0);
    mEventCounts.clear();
    mHintMap.clear();
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>((char*)g_serializedFieldName),
        SP::cVarListSerializer::kSignature);
    serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseIStream*>(pStream));
}

// @ 0x00fe4150
uint32_t SP::cSPBadgeManager::FUN_00fe4150(uint32_t nBadge) const
{
    tPairNode* pFound;
    tPairNode** ppFound = mEventCounts.find(&pFound, &nBadge);
    if (*ppFound != mEventCounts.end())
        return (*ppFound)->mValue;
    return 5;
}

// @ 0x00fe4180
bool SP::cSPBadgeManager::FUN_00fe4180(uint32_t nBadge) const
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
uint32_t SP::cSPBadgeManager::GetReplacement(uint32_t nBadge) const
{
    uint32_t nKey = nBadge;
    tPairNode* pFound;
    tPairNode** ppFound = mBadgeMap.find(&pFound, &nKey);
    ::cPropertyList* pList = (*ppFound != mBadgeMap.end()) ? (::cPropertyList*)(*ppFound)->mValue : 0;
    uint32_t nResult = 0;
    if (pList != 0 && pList->HasProperty(0x036c4148))
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)pList, 0x036c4148, (unsigned int*)&nResult);
    return nResult;
}

// @ 0x00fe4230
uint32_t SP::cSPBadgeManager::FUN_00fe4230(uint32_t nBadge) const
{
    uint32_t result = 0;
    tPairNode* node;
    {
        uint32_t key = nBadge;
        tPairNode* found;
        node = *mBadgeMap.find(&found, &key);
    }
    if (node != mBadgeMap.end()) {
        ::cPropertyList* pList = (::cPropertyList*)node->mValue;
        tVariant* pValue;
        if (pList && pList->GetProperty(0x043333dd, &pValue) && pValue->mType == 9)
            result = *((EA::Variant*)pValue)->GetInt();
    }
    return result;
}

// @ 0x00fe42a0
int SP::cSPBadgeManager::FUN_00fe42a0() const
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
bool SP::cSPBadgeManager::FUN_00fe43c0(uint32_t nBadge, uint32_t nIndex) const
{
    uint32_t nKey = nBadge;
    tPairNode* pFound;
    tPairNode** ppFound = mBadgeMap.find(&pFound, &nKey);
    ::cPropertyList* pList = (*ppFound != mBadgeMap.end()) ? (::cPropertyList*)(*ppFound)->mValue : 0;
    tRecordArray* pRecords = pList->GetRecords(0x2cc641b);
    const int nCount = (pRecords->mFlags & 0x30) ? (int)pRecords->mnCount : (pRecords->mType != 0);
    const tBadgeRecord* pData = (pRecords->mFlags & 0x30) ? pRecords->mpData :
        (pRecords->mType ? (const tBadgeRecord*)pRecords : 0);
    for (int i = 0; i < nCount; ++i) {
        const uint32_t id = pData[i].mId;
        if (id == 0x31611e3a) {
            if (nIndex == 0) return true;
        } else if (id == 0xd1fa0631) {
            if (nIndex == 1) return true;
        } else if (id == 0x47da68d6) {
            if (nIndex == 2) return true;
        } else if (id == 0xb9547ef2) {
            if (nIndex == 3) return true;
        } else if (id == 0x8924fd25) {
            if (nIndex == 4) return true;
        } else if (id == 0xa3e30892) {
            if (nIndex == 5) return true;
        } else if (id == 0x9e1db41e) {
            if (nIndex == 7) return true;
        } else if (id == 0xa29e0098) {
            if (nIndex == 8) return true;
        } else if (id == 0x2f45f0a4) {
            if (nIndex == 9) return true;
        } else if (id == 0x0aacb7e2) {
            if (nIndex == 10) return true;
        } else if (id == 0x1f6ee366) {
            if (nIndex == 11) return true;
        } else if (id == 0x37a262d3) {
            if (nIndex == 12) return true;
        } else if (id == 0x8067c9b6) {
            if (nIndex == 13) return true;
        } else if (id == 0x81f2f78a) {
            if (nIndex == 14) return true;
        } else if (id == 0xe84d2d88) {
            if (nIndex == 15) return true;
        } else if (id == 0x77eb981b) {
            if (nIndex == 16) return true;
        } else if (id == 0x56b5c1d1) {
            if (nIndex == 17) return true;
        } else if (id == 0x5e814d93) {
            if (nIndex == 30) return true;
        } else if (id == 0x697063d2) {
            if (nIndex == 18) return true;
        } else if (id == 0x44340b8f) {
            if (nIndex == 19) return true;
        } else if (id == 0xc1cb1d84) {
            if (nIndex == 20) return true;
        } else if (id == 0x0d403154) {
            if (nIndex == 21) return true;
        } else if (id == 0x376826b0) {
            if (nIndex == 22) return true;
        } else if (id == 0x48b1e34d) {
            if (nIndex == 23) return true;
        } else if (id == 0xe21c0641) {
            if (nIndex == 24) return true;
        } else if (id == 0x3872bad2) {
            if (nIndex == 25) return true;
        } else if (id == 0xadaca7eb) {
            if (nIndex == 26) return true;
        } else if (id == 0x49b76eb1) {
            if (nIndex == 27) return true;
        } else if (id == 0x25f2300a) {
            if (nIndex == 28) return true;
        }
    }
    return false;
}

// @ 0x00fe45f0
const wchar_t* SP::cSPBadgeManager::FUN_00fe45f0(uint32_t nBadge, bool bIgnoreStatus) const
{
    if (!bIgnoreStatus) {
        tPairNode* found = mEventCounts.FindValue(nBadge);
        if (found == mEventCounts.end() || found->mValue > 1)
            return 0;
    }
    return mHintStrings.FindText(nBadge);
}

// @ 0x00fe46a0
bool SP::cSPBadgeManager::FUN_00fe46a0(uint32_t nBadge) const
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
void SP::cSPBadgeManager::GetBadgeName(uint32_t nBadge, cWString& strOut) const
{
    uint32_t nKey = nBadge;
    tPairNode* pFound;
    tPairNode** ppFound = mBadgeMap.find(&pFound, &nKey);
    if (*ppFound == mBadgeMap.end())
        return;
    ::cPropertyList* pList = (::cPropertyList*)(*ppFound)->mValue;
    if (pList == 0)
        return;
    cString text;
    SP::GetPropertyAsText((SP::cPropertyList const*)pList, 0x043b3dc0, (SP::cString*)&text);
    const wchar_t* pszText = text.c_str();
    ((eastl::basic_string<wchar_t>&)strOut).assign(pszText, pszText + WStrLen(pszText));
}

// @ 0x00fe47a0
void SP::cSPBadgeManager::GetBadgeDescription(uint32_t nBadge, cWString& strOut) const
{
    uint32_t key = nBadge;
    tPairNode* pFound;
    tPairNode** ppFound = mBadgeMap.find(&pFound, &key);
    if (*ppFound == mBadgeMap.end())
        return;
    ::cPropertyList* pList = (::cPropertyList*)(*ppFound)->mValue;
    if (pList == 0)
        return;
    cString text;
    SP::GetPropertyAsText((SP::cPropertyList const*)pList, 0x066e4315, (SP::cString*)&text);
    const wchar_t* pszText = text.c_str();
    ((eastl::basic_string<wchar_t>&)strOut).assign(pszText, pszText + WStrLen(pszText));
}

extern "C" unsigned char g_016e0d08[];


struct C_00e5c780_s00fe4830 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00fe4830
void SP::cSPBadgeManager::GetBadgeHintActionString(uint32_t nBadge, cWString& strOut) const
{
    int x4;
    int v_l24;
    int t29;
    *(int*)&(x4) = (int)nBadge;
    int t1011 = *(int*)((int)((C_00e5c780_s00fe4830*)((int)this + 16))->FUN_00e5c780((unsigned int)(((int)((int)&v_l24))), (unsigned int)(((int)((int)&x4)))));
    if (t1011 != ((int)((int)this + 20))) {
        int t1014 = *(int*)((char*)t1011 + 20);
        if (t1014 != 0) {
            int v_l20[5];
            *(int*)((char*)(((int)((int)(*(int*)g_016e0d08)))) + 68) = (int)nBadge;
            ((SP::cString*)&v_l20)->SP::cString::cString();
            *(int*)&(x4) = (int)nBadge;
            int t1023 = (int)((C_00e5c780_s00fe4830*)(((int)((int)this + 44))))->FUN_00e5c780((unsigned int)(((int)((int)&v_l24))), (unsigned int)(((int)((int)&x4))));
            int t1026 = *(int*)t1023;
            do {
                if (t1026 != ((int)this + 48)) {
                    if ((unsigned int)*(int*)((char*)t1026 + 20) <= 1) {
                        t29 = 77823483;
                        SP::GetPropertyAsText((SP::cPropertyList const*)t1014, t29, (SP::cString*)&v_l20);
                        break;
                    }
                }
                t29 = 77823484;
                SP::GetPropertyAsText((SP::cPropertyList const*)t1014, t29, (SP::cString*)&v_l20);
            } while (0);
            int t1034 = (int)((SP::cString*)&v_l20)->c_str();
            int t1037 = t1034;
            if (*(unsigned short*)t1034 != 0) {
                do {
                    t1037 = t1037 + 2;
                } while (*(unsigned short*)t1037 != 0);
            }
            ((eastl::basic_string<wchar_t>*)&strOut)->assign((const wchar_t*)t1034, (const wchar_t*)(t1034 + (((t1037 - t1034) >> 1) * 2)));
            ((SP::cString*)&v_l20)->SP::cString::~cString();
        }
    }
}

// @ 0x00fe4900
void SP::cSPBadgeManager::FUN_00fe4900(uint32_t nBadge, cWString& strOut) const
{
    uint32_t key = nBadge;
    tPairNode* pFound;
    tPairNode** ppFound = mBadgeMap.find(&pFound, &key);
    if (*ppFound == mBadgeMap.end())
        return;
    ::cPropertyList* pList = (::cPropertyList*)(*ppFound)->mValue;
    if (pList == 0)
        return;
    *(uint32_t*)((char*)g_pSpaceTokenTranslator + 0x44) = nBadge;
    cString text;
    SP::GetPropertyAsText((SP::cPropertyList const*)pList, 0x063c233b, (SP::cString*)&text);
    const wchar_t* pszText = text.c_str();
    ((eastl::basic_string<wchar_t>&)strOut).assign(pszText, pszText + WStrLen(pszText));
}

// @ 0x00fe49a0
void SP::cSPBadgeManager::FUN_00fe49a0(uint32_t nBadge, cWString& strOut) const
{
    *(uint32_t*)((char*)g_pSpaceTokenTranslator + 0x44) = nBadge;
    const wchar_t* pszText = mHintText.c_str();
    ((eastl::basic_string<wchar_t>&)strOut).assign(pszText, pszText + WStrLen(pszText));
}

// @ 0x00fe49e0
SP::cSPBadgeManager::~cSPBadgeManager()
{
}

// @ 0x00fe4aa0 ??$WriteTree@U?$Map@IU?$Unwritten@U?$Record@$03@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUTree@0@@Z
namespace ContainerWriter {
template bool WriteTree<Map<unsigned, Unwritten<Record<4> > > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter

// @ 0x00fe4be0 ??$WriteTree@U?$Map@IU?$TypedValue@U?$ValueType@H@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUTree@0@@Z
namespace ContainerWriter {
template bool WriteTree<Map<unsigned, TypedValue<Int32Type> > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter


// Reads the maps that the writers above write.
namespace ContainerReader {
struct Record {                                              // a value of the stream
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual EA::IO::IStream* GetStream();                    // +0x18
};
struct Reader {                                              // Simulator::ISerializerReadStream
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void EndValue();                                 // +0x1c
    virtual Record* GetValue();                              // +0x20
};
struct Node { Node* mpRight; Node* mpLeft; Node* mpParent; char mColor; };
template <class T> struct __declspec(align(8)) Pair {
    unsigned int first;
    T            second;
    __forceinline Pair(const unsigned int& a, const T& b) : first(a), second(b) {}
};
template <class T> struct ValueNode : Node { Pair<T> mValue; };   // +0x10
template <class T> struct Iterator {
    Node* mpNode;
    Pair<T>* operator->() const { return &((ValueNode<T>*)mpNode)->mValue; }
};
struct UniqueTag {};
template <class T> struct Map {                              // eastl::map<unsigned int, T>
    struct Inserted { Iterator<T> first; bool second; };
    int          mCompare;
    Node         mAnchor;                                    // +0x04
    unsigned int mnSize;                                     // +0x14
    __forceinline void clear()
    {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpParent);
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    Inserted insert(const Pair<T>& value, UniqueTag tag);    // 0x00ba8420 for a signed value, 0x00de5830 for an unsigned one
};
struct SignedMap : Map<int> { Inserted FUN_00ba8420(const Pair<int>& value, UniqueTag tag); };
template <> __forceinline Map<int>::Inserted Map<int>::insert(const Pair<int>& value, UniqueTag tag) { return ((SignedMap*)this)->FUN_00ba8420(value, tag); }
template <class T> static __forceinline void ReadValue(Reader* reader, T& value)
{
    EA::IO::IStream* const stream = reader->GetValue()->GetStream();
    EA::IO::ReadInt32(stream, (int32_t*)&value, 1, 0);
}
template <class T> static __forceinline void UpdateExisting(Iterator<T> it, const T& value)
{
    it->second = value;
}

// The signed map loads the node before reloading the value on duplicate keys.
static __forceinline void UpdateExisting(Iterator<int> it, const int& value)
{
    _ReadWriteBarrier();
    it->second = value;
}

template <class T> void ReadMap(Reader* reader, Map<T>& values)
{
    values.clear();
    unsigned int count = 0;
    ReadValue(reader, count);
    for (unsigned int i = 0; i < count; ++i) {
        unsigned int key;
        T value;
        ReadValue(reader, key);
        reader->EndValue();
        ReadValue(reader, value);
        reader->EndValue();
        const Pair<T> entry(key, value);
        const typename Map<T>::Inserted result(values.insert(entry, UniqueTag()));
        if (!result.second)
            UpdateExisting(result.first, value);
    }
    reader->EndValue();
}
}  // namespace ContainerReader

// @ 0x00fe4d60 ??$ReadMap@H@ContainerReader@@YAXPAUReader@0@AAU?$Map@H@0@@Z
namespace ContainerReader { template void ReadMap<int>(Reader*, Map<int>&); }

// @ 0x00fe4e80 ??$ReadMap@I@ContainerReader@@YAXPAUReader@0@AAU?$Map@I@0@@Z
namespace ContainerReader { template void ReadMap<unsigned int>(Reader*, Map<unsigned int>&); }

// ---- helpers for 0x00fe4fa0 ----
#include "EA/Hash/HashString.h"
#include "SP/cIPropertyManager.h"
extern "C" char g_149429c[];                        // 0x0149429c, cSPBadgeManager's vtables
extern "C" char g_1494278[];                        // 0x01494278
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28
#include "SPGonzago/SPGonzagoSimulatorBase.h"
namespace SP { class cCivilization; }
struct EventSlot;
struct EventMap_s00dd_85c0 { EventSlot& GetOrInsert(const uint32_t& key); };                // 0x00dd85c0, SPUIEventLog.cpp
class cCivilization;
struct CivCounterMap { __declspec(noalias) uint32_t& GetCounter(cCivilization* const& pKey); };                 // 0x00badea0, SPUIGlobalUICiv.cpp
// The badges of a series, by badge id: the table at cSPBadgeManager +0x80. Its insert is the space UI's, linked with this one.
struct cBadgeStage {
    int          mStage;                                      // +0x00  1 for the last badge of the series
    int          mNumStages;                                  // +0x04
    cBadgeStage* mpNext;                                      // +0x08  the badge this one leads to
    bool         mbHasPrevious;                               // +0x0c
    cBadgeStage() : mStage(0), mNumStages(0), mpNext(0), mbHasPrevious(false) {}
};
struct cToolCursors;
struct cToolCursorMap {
    struct true_type {};
    struct value_type {
        uint32_t    first;
        cBadgeStage second;
        value_type(const uint32_t& key, const cBadgeStage& value = cBadgeStage()) : first(key), second(value) {}
    };
    struct node_type {
        uint32_t    first;                                    // +0x00
        cBadgeStage second;                                   // +0x04
        node_type*  mpNext;                                   // +0x14
    };
    struct iterator {
        node_type*  mpNode;
        node_type** mpBucket;
        iterator(node_type* node, node_type** bucket) : mpNode(node), mpBucket(bucket) {}
        iterator(node_type** bucket) : mpNode(*bucket), mpBucket(bucket) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
        __forceinline void increment_bucket()
        {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
        __forceinline iterator& operator++()
        {
            mpNode = mpNode->mpNext;
            while (mpNode == 0)
                mpNode = *++mpBucket;
            return *this;
        }
    };
    struct insert_return_type {
        iterator first;
        bool     second;
    };
    uint32_t    mFunctors;                                    // +0x00
    node_type** mpBucketArray;                                // +0x04
    uint32_t    mnBucketCount;                                // +0x08
    uint32_t    mnElementCount;                               // +0x0c
    struct RehashPolicy {
        float    mfMaxLoadFactor;
        float    mfGrowthFactor;
        uint32_t mnNextResize;
        __forceinline RehashPolicy(float maxLoadFactor = 1.0f) : mfMaxLoadFactor(maxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
    };
    RehashPolicy mPolicy;                                     // +0x10
    uint32_t    mAllocator;                                   // +0x1c

    __forceinline cToolCursorMap() : mnBucketCount(0), mnElementCount(0)
    {
        mnBucketCount = 1;
        mpBucketArray = (node_type**)eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mPolicy.mnNextResize = 0;
    }
    __declspec(noalias) insert_return_type DoInsertValue(const value_type& value, true_type);   // 0x00fe4300
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    node_type* DoFindNode(node_type* node, const uint32_t& key) const
    {
        for (; node; node = node->mpNext)
            if (key == node->first)
                return node;
        return 0;
    }
    __forceinline iterator begin()
    {
        iterator it(mpBucketArray);
        if (it.mpNode == 0)
            it.increment_bucket();
        return it;
    }
    __forceinline iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    __forceinline iterator find(const uint32_t& key)
    {
        const uint32_t c = key;
        uint32_t n;
        if (mnElementCount)                                   // both arms are the same; the extra block decides a register
            n = c % mnBucketCount;
        else
            n = c % mnBucketCount;
        node_type* const node = DoFindNode(mpBucketArray[n], key);
        return node ? iterator(node, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    __forceinline cBadgeStage& operator[](const uint32_t& key)
    {
        node_type* const found = find(key).mpNode;
        if (found != mpBucketArray[mnBucketCount])
            return found->second;
        const insert_return_type result = insert(value_type(key));
        return result.first.mpNode->second;
    }
};
namespace BadgeSetup {
struct TreeNode {
    TreeNode* mpNodeRight;
    TreeNode* mpNodeLeft;
    TreeNode* mpNodeParent;
    char      mColor;
};
struct TreeEntry : TreeNode {
    uint32_t           mKey;                                  // +0x10
    SP::cPropertyList* mpValue;                               // +0x14
};
struct Tree {                                                 // eastl::map
    uint32_t mCompare;
    TreeNode mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    __forceinline Tree() : mAnchor(), mnSize(0)
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct BadgeIDs {                                             // eastl::vector<uint32_t>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    int       mAllocator[2];
    __forceinline BadgeIDs() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~BadgeIDs()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct PropertyListRef {                                      // EA::AutoRefCount<SP::cPropertyList>
    IRef* mpObject;
    __forceinline SP::cPropertyList** AsPPTypeParam()
    {
        if (mpObject) {
            IRef* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return (SP::cPropertyList**)&mpObject;
    }
};
struct Simulator {
    void*    mpVtable0;                                       // +0x00
    int      mRefCount;                                       // +0x04
    void*    mpVtable8;                                       // +0x08
    bool     mbPaused, mbTickPaused, mbUnregisterPending;     // +0x0c
    __forceinline Simulator()
    {
        ((SP::cGonzagoSimulator_s00b20000*)this)->SP::cGonzagoSimulator_s00b20000::cGonzagoSimulator_s00b20000();
        mpVtable0 = g_149429c;
        mpVtable8 = g_1494278;
    }
};
struct BadgeManager : Simulator {
    Tree           mBadges;                                   // +0x10  property lists, by badge id
    Tree           mStatus;                                   // +0x2c
    Tree           mPropList;                                 // +0x48
    Tree           mEventCounts;                              // +0x64
    cToolCursorMap mStages;                                   // +0x80
    bool           mFlagA0;                                   // +0xa0
    void*          mpCurrentCard;                             // +0xa4
    uint32_t       mA8;                                       // +0xa8
    SP::cString    mHintText;                                 // +0xac
    BadgeManager();
};
__forceinline bool GetFlag(SP::cPropertyList* list, uint32_t id)
{
    bool value = false;
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeBool)
        value = *(const bool*)((property->mFlags & 0x30) ? *(void* const*)property : (const void*)property);
    return value;
}
}

// @ 0x00fe4fa0
// Loads every badge's properties, sets each badge's first status, then numbers the badges of each series from its last one.
BadgeSetup::BadgeManager::BadgeManager()
    : mFlagA0(false), mpCurrentCard(0), mA8(0), mHintText(EA::Hash::FNV1_String8("SpaceGame", 0x811c9dc5, 1), 0x657cc21, L"~badge_points~ badge_points")
{
    BadgeIDs ids;
    SP::PropertyManager()->GetPropertyListIDs(0x2cb089d, (eastl::vector<unsigned int, eastl::sp_vector_allocator>*)&ids);
    const int count = ids.size();
    for (int i = 0; i < count; ++i) {
        const uint32_t id = ids.mpBegin[i];
        SP::PropertyManager()->GetPropertyList(id, 0x2cb089d, ((PropertyListRef&)((EventMap_s00dd_85c0*)&mBadges)->GetOrInsert(id)).AsPPTypeParam());
    }

    for (TreeNode* it = mBadges.mAnchor.mpNodeLeft; it != &mBadges.mAnchor; it = (TreeNode*)RBTreeIncrement((RBNode*)it)) {
        const uint32_t badge = ((TreeEntry*)it)->mKey;
        SP::cPropertyList* const properties = ((TreeEntry*)it)->mpValue;
        uint32_t next = 0;
        SP::GetPropertyAsKeyInstance(properties, 0x36c4148, &next);
        const bool available = GetFlag(properties, 0x4a310d1);
        if (next)
            ((CivCounterMap*)&mStatus)->GetCounter((cCivilization* const&)badge) = 4;
        else if (available)
            ((CivCounterMap*)&mStatus)->GetCounter((cCivilization* const&)badge) = 3;
        else
            ((CivCounterMap*)&mStatus)->GetCounter((cCivilization* const&)badge) = 2;
        cBadgeStage& stage = mStages[badge];
        stage.mStage = 1;
        stage.mNumStages = 1;
        if (next) {
            cBadgeStage& nextStage = mStages[next];
            nextStage.mbHasPrevious = true;
            stage.mpNext = &nextStage;
        }
    }

    for (cToolCursorMap::iterator it = mStages.begin(), itEnd = mStages.end(); it.mpNode != itEnd.mpNode; ++it) {
        cBadgeStage* stage = &it.mpNode->second;
        if (!stage->mbHasPrevious) {
            int numStages = 0;
            for (cBadgeStage* s = stage; s; s = s->mpNext)
                ++numStages;
            for (int n = numStages; stage; stage = stage->mpNext, --n) {
                stage->mStage = n;
                stage->mNumStages = numStages;
            }
        }
    }
}

// @ 0x00fe5430
uint32_t* __fastcall FUN_00de7630(void* pTree, void* unused, const uint32_t* pKey);             // 0x00de7630 (map operator[])
struct cSelf {
    void FUN_01017270(int a, int b, int c);              // 0x01017270
    void FUN_00e17470(void* pArg);                       // 0x00e17470
};
struct V14Obj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(int a, int b, int c);   // +0x14
};
namespace SP {
void __thiscall cSPBadgeManager::FUN_00fe5430(uint32_t nBadge, int nCount)
{
    if ((tPairNode*)((IntRbTree*)&mHintMap)->find((const int*)&nBadge).mpNode == mHintMap.end())
        ((uint32_t*)((IntMap*)&mHintMap)->Slot((int*)&nBadge))[0] = (uint32_t)nCount;
    else
        ((uint32_t*)((IntMap*)&mHintMap)->Slot((int*)&nBadge))[0] += (uint32_t)nCount;
    ((V14Obj*)EA::Messaging::GetServer())->v14(0x38cf2fb, 0, 0);
    void* pUI = SP::Timeline();
    if (mpCurrentCard != 0 && pUI != 0) {
        if (FUN_00fe43c0((uint32_t)mpCurrentCard, nBadge))
            ((::PaintSystem*)pUI)->FUN_00e17470((int)(mpCurrentCard));
    }
}
}  // namespace SP

// @ 0x00fe54d0
namespace SP {
uint32_t __thiscall cSPBadgeManager::FUN_00fe54d0(Property* pProperty)
{
    cBadgeObject** ppSlot = mBadgeMap.FUN_00dd85c0(&pProperty);
    cBadgeObject* pBadge = *ppSlot;
    if (pBadge && pBadge->ResolveProperty(0x60b5892u, &pProperty) && pProperty->mType == 0xa)
        return *((EA::Variant*)pProperty)->GetUint32();
    return 0;
}
}  // namespace SP

// @ 0x00fe5520
namespace SP {
ResourceKey* __thiscall cSPBadgeManager::GetBadgeImageKey(ResourceKey* pOut, uint32_t nBadge)
{
    pOut->instanceID = 0;
    pOut->typeID = 0;
    pOut->groupID = 0;

    switch (*mEventCounts[&nBadge]) {
    case 0:
    case 1:
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(*mBadgeMap.FUN_00dd85c0((Property**)&nBadge)), 0x02cb228a, (EA::ResourceMan::Key*)pOut);
        break;
    case 2:
    case 3:
    case 4:
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(*mBadgeMap.FUN_00dd85c0((Property**)&nBadge)), 0x02cb2286, (EA::ResourceMan::Key*)pOut);
        break;
    }
    if (pOut->typeID == 0x0252408e)
        pOut->typeID = 0x2f7d0004;
    return pOut;
}
}  // namespace SP

// @ 0x00fe55b0
namespace SP {
int __thiscall cSPBadgeManager::TestRequirement(uint32_t nRequirement)
{
    switch (nRequirement) {
    case 0x31611e3a: return GetEventCount(0);
    case 0xd1fa0631: return GetEventCount(1);
    case 0x47da68d6: return GetEventCount(2);
    case 0xb9547ef2: return GetEventCount(3);
    case 0x8924fd25: return GetEventCount(4);
    case 0xa3e30892: return GetEventCount(5);
    case 0x06f7f0ed: return (int)((const SP::cEmpire*)SP::GetPlayerEmpire())->GetStars().size();
    case 0x9e1db41e: return GetEventCount(7);
    case 0xa29e0098: return GetEventCount(8);
    case 0x2f45f0a4: return GetEventCount(9);
    case 0x0aacb7e2: return GetEventCount(10);
    case 0x1f6ee366: return GetEventCount(11);
    case 0x37a262d3: return GetEventCount(12);
    case 0x8067c9b6: return GetEventCount(13);
    case 0x81f2f78a: return GetEventCount(14);
    case 0xe84d2d88: return GetEventCount(15);
    case 0x77eb981b: return GetEventCount(16);
    case 0x56b5c1d1: return GetEventCount(17);
    case 0x697063d2: return GetEventCount(18);
    case 0x44340b8f: return GetEventCount(19);
    case 0xc1cb1d84: return GetEventCount(20);
    case 0x0d403154: return GetEventCount(21);
    case 0x376826b0: return GetEventCount(22);
    case 0x48b1e34d: return GetEventCount(23);
    case 0xe21c0641: return GetEventCount(24);
    case 0x3872bad2: return GetEventCount(25);
    case 0xadaca7eb: return GetEventCount(26);
    case 0x49b76eb1: return GetEventCount(27);
    case 0x25f2300a: return GetEventCount(28);
    case 0xf9f5c29b: return GetEventCount(29);
    case 0x5e814d93: return GetEventCount(30);
    case 0x3dce555d: return ((::cEmpire_s00c3_0cb0*)SP::GetPlayerEmpire())->FUN_00c30cb0();
    }
    return 0;
}
}  // namespace SP

// @ 0x00fe5a20
void cSPBadgeManager_s00fe_5a20::UnlockBadge(uint32 badge)
{
    ((SP::cSPSpaceTrading_s0103_c3a0*)SP::SpaceTrading())->ConsiderRareGroupRequest(badge);
    TerrainSphere* sphere = ((TerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
    mStatus[badge] = 1;
    if (!((bool (__thiscall*)(void*, uint32_t))&::FUN_00fe3df0)(this, badge))
        mStage[badge] = ((SP::cSPBadgeManager*)this)->FUN_00fe42a0() + 1;
    IPropList* list = mBadges[badge];
    SubSystem* sub = ((SubSystem*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->f5180(8));
    ((SP::cTelemetryItem*)sub)->SetDataSize(8);
    sub->data->badge = badge;
    if (list) {
        uint32 prereq = 0;
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x36c4148, (unsigned int*)&prereq);
        if (prereq) mStatus[prereq] = 0;
    }
    bool isCurrent = (badge == mCurrentBadgeCard);
    if (isCurrent && mCurrentBadgeCard != 0) {
        MissionCardPanel* panel = (MissionCardPanel*)SP::Timeline();
        if (mCurrentBadgeCard != 0 && panel)
            ((cUIMissionCardPanel*)panel)->RemoveBadgeCard(mCurrentBadgeCard);
        mCurrentBadgeCard = 0;
    }
    for (RBNode* it = mStatus.anchor.mpNodeLeft; it != &mStatus.anchor; it = RBTreeIncrement((RBNode*)it)) {
        uint32 childKey = it->key;
        RBNode* found = mBadges.find(childKey);
        if (found != mBadges.end() && found->value != 0) {
            uint32 prereq = 0;
            SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)((IPropList*)found->value), 0x36c4148, (unsigned int*)&prereq);
            if (prereq == badge) {
                mStatus[childKey] = 2;
                if (isCurrent) ((SP::cSPBadgeManager*)this)->FUN_00fe3cc0((void*)childKey);
            }
        }
    }
    Inventory* inv = ((Inventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
    ToolManager* toolMgr = (ToolManager*)SP::ToolManager();
    if (list) {
        if (list->Has(0x43333dd)) {
            int amount;   // stays unset when the property is not an integer
            ReadIntProperty(list, 0x43333dd, amount);
            ((SP::cSPBadgeManager*)this)->FUN_00fe5430(0xc, amount);
        }
        if (list->Has(0x2cb2281)) {
            Property_s00fe_5a20* p = list->GetPropertyRef(0x2cb2281);
            int n = PropArrayCount(p);
            ResourceKey* keys = PropArrayData(p);
            if (n > 0) {
                for (int i = 0; i < n; i++) {
                    ResourceKey key;
                    key.instanceID = keys[i].instanceID;
                    key.typeID = 0;
                    key.groupID = 0;
                    if (key.instanceID != kNullKey.instanceID || kNullKey.typeID != 0 || kNullKey.groupID != 0) {
                        if (!inv->HasTool(&key)) {
                            Tool* tool = 0;
                            if (((cSPToolManager*)toolMgr)->CreateToolFromToolID((Key const*)&key, (cSPSpaceToolData_s0104_e060**)&tool))
                                inv->AddTool(tool, 0, 1);
                            if (tool) tool->Release();
                        }
                    }
                }
            }
        }
        bool counted;
        if (ReadBoolProperty(list, 0x5d25642, counted) && counted) {
            ((cDepthCounter*)sphere)->Increment(0);
            SP::EventLog()->PostFeedbackEvent(0x544d10b3, 0x131a9f54, 0, false, 1, 0);
        }
        int reward;
        if (ReadIntProperty(list, 0x3570ad0, reward) && reward != 0) inv->GrantReward(reward);
        cString text;
        SP::GetPropertyAsText((SP::cPropertyList const*)list, 0x2cb2284, (SP::cString*)&text);
        uint32 evt = SP::EventLog()->PostFeedbackEvent(0x6da7f9a3, 0x131a9f54, 0, false, 1, 0);
        const wchar_t* message = text.c_str();
        SP::EventLog()->ModifyEventText(evt, message);
    }
    ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)GetUFOSimulator())->CalcMaxTravelDistance();

    BadgeMsg msg;
    msg.mData[0].mUint32 = badge;
    ((MsgServer*)EA::Messaging::GetServer())->MessageSend(0x38cf2fc, &msg, 0);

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
        ((SP::cSPSpaceTrading*)SP::SpaceTrading())->MarkNPCStores(1);
        PostBadgeEvent(0x687b36a1, badge);
        FUN_00fe3d30(index, ((::cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)("SPG_MasterBadge"), 1, 0, 0, 0, 0));
    } else {
        ((SP::cSPSpaceTrading*)SP::SpaceTrading())->MarkNPCStores(0);
    }
    ((SP::cAchievementsController*)GetController_00675250())->AutoTest(0xb379fbce, 1);

    if (badge == 0x4dc4aacb) {
        void* memory = operator new[](sizeof(BadgeMsg), "Simulator", 0, 0, 0, 0);
        BadgeMsg* m = memory ? new (memory) BadgeMsg : 0;
        if (m) m->AddRef();
        m->mId = 0x64e43b9;
        m->mData[0].mUint32 = 0x4dc4aacb;
        ((MsgServer*)SP::MessageServer())->Post(m->mId, m, 0, 0);
        m->Release();
    } else if (badge == 0xa9e986a3) {
        uint32 id = 0;
        switch (((Empire*)SP::GetPlayerEmpire())->archetype) {
        case 13: id = 0xa9afd0df; break;
        case 16: id = 0x53f9ee27; break;
        case 14: id = 0xad1f3843; break;
        case 15: id = 0xdc2042dc; break;
        case 11: id = 0x13ebce3c; break;
        case 10: id = 0x39b4e19a; break;
        case 12: id = 0x278f32d4; break;
        case 9: id = 0x33f68284; break;
        case 17: id = 0xf48bdca4; break;
        case 18: id = 0x7dca8049; break;
        }
        ((SP::cAchievementsController*)GetController_00675250())->AwardAchievement(id);
        if (GetController_00675250()->IsAwarded(0xa9afd0df) &&
            GetController_00675250()->IsAwarded(0x53f9ee27) &&
            GetController_00675250()->IsAwarded(0xad1f3843) &&
            GetController_00675250()->IsAwarded(0xdc2042dc) &&
            GetController_00675250()->IsAwarded(0x13ebce3c) &&
            GetController_00675250()->IsAwarded(0x39b4e19a) &&
            GetController_00675250()->IsAwarded(0x278f32d4) &&
            GetController_00675250()->IsAwarded(0x33f68284) &&
            GetController_00675250()->IsAwarded(0xf48bdca4) &&
            GetController_00675250()->IsAwarded(0x7dca8049))
            ((SP::cAchievementsController*)GetController_00675250())->AwardAchievement(0xbc6a0553);
    }
}

static __forceinline int IntPropertyOf(IPropList* list, uint32 id)
{
    int value = 0;
    Property_s00fe_5a20* p;
    if (list && list->GetProperty(id, &p) && p->type == 9)
        value = *PropData(p);
    return value;
}
static __forceinline IPropList* FindBadge(cSPBadgeManager_s00fe_5a20* manager, uint32 badge)
{
    RBNode* const node = manager->mBadges.Find(badge).mpNode;
    if (node != manager->mBadges.end())
        return (IPropList*)node->value;
    return 0;
}
template <class T> static __forceinline const T& Smaller(const T& a, const T& b) { return b < a ? b : a; }
template <class T> static __forceinline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }
template <class T> static __forceinline const T& Clamped(const T& x, const T& low, const T& high)
{
    return x > high ? high : (x < low ? low : x);
}

// @ 0x00fe6210
long double cSPBadgeManager_s00fe_5a20::GetProgressScore(uint32 id, int mode)
{
    IPropList* const list = FindBadge(this, id);
    IPropList* previous = 0;
    const uint32 replacement = ((SP::cSPBadgeManager*)this)->GetReplacement(id);
    if (replacement != 0)
        previous = FindBadge(this, replacement);

    int count = 0;
    EA::ResourceMan::Key* requirements;
    EnumRequirements(list, 0x2cc641b, &count, (int*)&requirements);
    float score = 0.0f;
    for (int i = 0; i < count; ++i) {
        const uint32 requirement = requirements[i].mInstance;
        const int held = IntPropertyOf(list, requirement);
        int before = 0;
        if (requirement != 0x6f7f0ed && requirement != 0x3dce555d)
            before = IntPropertyOf(previous, requirement);
        const int needed = held;
        if (needed > 0) {
            switch (mode) {
            case 0: {
                const int done = ((SP::cSPBadgeManager*)this)->TestRequirement(requirement) - before;
                int span = needed - before;
                if (span == 0)
                    span = 1;
                score += Larger(Smaller((float)done / (float)span, 1.0f), 0.0f);
                break;
            }
            case 1: {
                const int done = ((SP::cSPBadgeManager*)this)->TestRequirement(requirement);
                score += (float)Larger(Smaller(done, needed), 0);
                break;
            }
            case 2:
                score += (float)needed;
                break;
            }
        }
    }
    if (mode == 0 && count != 0)
        score /= (float)count;
    return score;
}

struct RCObj;
struct GridHelper { RCObj* FindA(uint32_t key); };                             // 0x00642c10
extern "C" bool TryGetUIntProperty(struct IPropertyMap* map, uint32_t key, uint32_t* out) throw(...);   // 0x00410370
// @ 0x00fe6490
void cSPBadgeManager_s00fe_5a20::OnTick(int delta, int)
{
    if ((unsigned char)((Ns00ae8390::Host*)SP::GetCommManager())->FUN_00ae9390())
        return;
    cSubObj_s00fe_6490*& pTravel = ((cSpaceGameView_s00fe_6490*)SpaceGameGet())->mp18;
    if (((cSubObj_s0107_5500*)pTravel)->FUN_01075500())
        return;
    const int nMode = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
    if (nMode == 1 || nMode == 2)
        return;
    if (((cNibbleHolder*)SpaceGameGet())->HasBits())
        return;
    cSubObj_s00fe_6490*& pEditor = ((cSpaceGameView_s00fe_6490*)SpaceGameGet())->mp20;
    if (pEditor != 0) {
        cSubObj_s00fe_6490*& pOpenEditor = ((cSpaceGameView_s00fe_6490*)SpaceGameGet())->mp20;
        if (((CommunityEditor_s00d0_9660*)pOpenEditor)->IsActive())
            return;
    }
    if ((*(unsigned char*)((char*)SP::GameTimeManager() + 0x48) & 1) != 0)
        return;
    if (((SP::cGameNounManager*)SpaceGameGet())->GetAvatar() != 0
        && (unsigned char)((cAvatar_s00fe_6490*)((SP::cGameNounManager*)SpaceGameGet())->GetAvatar())->FUN_00ff6550())
        return;

    mTickAccum += delta;

    for (RBNode* node = mStatus.anchor.mpNodeLeft; node != &mStatus.anchor; node = RBTreeIncrement(node)) {
        const uint32 badge = node->key;
        const uint32 status = node->value;
        if (status == 2 || status == 3) {
            bool bAllMet = true;
            bool bReportsProgress = false;
            PropsObj* const pBadge = (PropsObj*)((GridHelper*)this)->FindA(badge);
            if (pBadge != 0) {
                EA::Variant* const pRequirements = (EA::Variant*)pBadge->GetKey(0x2cc641b);
                const int nCount = pRequirements->GetElementCount();
                const EA::ResourceMan::Key* pKeys = (const EA::ResourceMan::Key*)Sub_446ff0((int*)pRequirements);
                for (int i = 0; i < nCount; ++i) {
                    const uint32 requirement = pKeys[i].mInstance;
                    uint32 nNeeded = 0;
                    TryGetUIntProperty((IPropertyMap*)pBadge, requirement, &nNeeded);
                    if (((SP::cSPBadgeManager*)this)->TestRequirement(requirement) < (int)nNeeded)
                        bAllMet = false;
                    if (requirement == 0x6f7f0ed || requirement == 0x3dce555d)
                        bReportsProgress = true;
                }
                if (bAllMet && !mSuppressUnlock)
                    UnlockBadge(badge);
                if (bReportsProgress && badge == mCurrentBadgeCard)
                    ((PaintSystem*)SP::Timeline())->FUN_00e17470((int)badge);
            }
        }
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
        : (float)((cSPBadgeManager_s00fe_5a20*)this)->GetProgressScore(id, 0);
}

// @ 0x00fe66f0
int EventMap::GetScoreRounded(uint32 id)
{
    uint32 key = id;
    void* slot;
    void** found = mEvents.Find(&slot, &key);
    EventNode* node = (EventNode*)*found;
    bool counted = node != (EventNode*)&mEvents.anchor && (const volatile uint32&)node->mCount14 <= 1;
    return (int)(unsigned int)(float)((cSPBadgeManager_s00fe_5a20*)this)->GetProgressScore(id, counted ? 2 : 1);
}

// @ 0x00fe6770
int cSPBadgeManager_s00fe_5a20::FeedbackScoreForMode2(uint32 id)
{
    return (int)(unsigned)(double)GetProgressScore(id, 2);
}

// @ 0x00fe67b0
long double EventMap::GetWeightedScore()
{
    int step = ((SP::cSPBadgeManager*)this)->FUN_00fe42a0();
    float base = (float)step;
    if ((uint32)step < 10)
        return ((float)GetScore(g_badgeEventIds[step]) + base) * 0.1f;
    return base * 0.1f;
}

// @ 0x00fe6800
void EventMap::FormatScore(uint32 id, void* text)
{
    wchar_t buf[64];
    EA::Locale::SetNumberString((uint32_t)GetScoreRounded(id), buf, 0x40);
    ((eastl::basic_string<wchar_t>*)text)->sprintf(L"%s", buf);
    EA::Locale::SetNumberString((uint32_t)((cSPBadgeManager_s00fe_5a20*)this)->GetProgressScore(id, 2), buf, 0x40);
    AppendFormatted(text, L"/%s", buf);
}
