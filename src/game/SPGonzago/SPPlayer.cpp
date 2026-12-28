// src/game/SPGonzago/SPPlayer.cpp -- migrated from slice(s) s00c7aef0, s00c75d70, s00c75cc0, s00c75c30, s00c759a0, s00c75460, s00c7b120, s00c7a1f0, s00c77380, s00c75e70, s00ba2590, s01351ae0, s01350ca0, s00c7c0c0, s00c793e0, s00c784c0, s00c74d30 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPPlayer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1465d64[];
extern "C" void FUN_00ae3310();

#include "game/types.h"
#include "write_container.h"
#include "map_index.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cStarManager.h"
#include "SP/cPlayer.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cTribe.h"
#include "SP/PlayerPlanetData.h"
#include "SP/cCollectableItems.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include <string.h>
#include <new>
#include <intrin.h>
#include "SP/cEmbassyData.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSpacePlayerWarData.h"
#include "SP/cSPTimer.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "eastl/vector_map_search.h"
#include "SP/cPlayerViews.h"
#include "SP/LoadSaveHelp.h"
#include "SP/PropertyHelpers.h"
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(unsigned int* position, const unsigned int& value);  // 0x004558a0
};
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ResourceMan/Key.h"
#include "SP/GameMode.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cSPIdentity.h"
#include "SP/SPIdentityColors.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Variant.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void operator delete[](void*);  // 0x00f47380
struct GoalVec {  // defined in SPGonzago/_at_00ba0000.cpp
    int* Emplace(char*, char*);  // 0x00ba4de0
};
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    int FUN_00fe42a0() const;  // 0x00fe42a0
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { ::EA::Swarm::cIEffectsManager* EffectsManager(); }  // 0x0067ddd0
namespace SP { class cSPSpaceGfx; }
namespace SP { ::SP::cSPSpaceGfx* SpaceGfx(); }  // 0x00b3d470
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager* PropertyManager(); }  // 0x0067de30
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { class cGameNounManager; class cIPropertyManager; }
namespace SP {
cGameNounManager* NounManager();  // 0x00b3d300
}

// ---- items of slice s00c74d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef int i32;
struct cGameNounManager {
    i32   GetKind();                               // 0x00bb9ae0
    __forceinline void* GetAvatar()                // 0x00b1fdb0
    { return ((SP::cGameNounManager*)this)->GetAvatar(); }
};
struct cStarManager {                              // returned by SP::StarManager(avatar)
    void* GetEmpireByID();                         // 0x00ba9370
};
struct Vec3;
struct cEmpire {
    void  SetValue(i32 v);                         // 0x00c322f0
    void FUN_00c30fa0(const Vec3* key);                  // 0x00c30fa0
};
void* __stdcall FUN_00b3d2a0(void*);                // 0x00b3d2a0 (SP::StarManager; one stack arg, caller pops)
struct cDepthCounter {
    u8   mPad0000[0x124c];
    i32  mDepth;                                   // 0x124c
    i32  mTotal;                                   // 0x1250

    void Increment(bool countIt);                  // 0x00c755c0
    void Decrement(bool countIt);                  // 0x00c755f0
};
// ---- items of slice s00c74d30 end

// ---- items of slice s00c784c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
void __cdecl operator_delete_array(void* pBlock);           // 0x00f47380
struct StarVector {
    int32_t* mpBegin;           // +0x00
    int32_t* mpEnd;             // +0x04
    int32_t* mpCapacity;        // +0x08
};
class cEmpire_s00c7_84c0 {
public:
    StarVector* GetStars() { return (StarVector*)&((const SP::cEmpire*)this)->GetStars(); }
};
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int empireID); };  // 0x00ba9370
class cStarManager_s00c7_84c0 {
public:
    cEmpire_s00c7_84c0* GetEmpireByID(int32_t nEmpireId);      // 0x00ba9370
    void*    FUN_00baf700(cEmpire_s00c7_84c0* pEmpire) { return ((SP::cStarManager*)this)->GetEmpirePersonalityTuning((const SP::cEmpire*)pEmpire); }
};
namespace SP { class cStarManager; cStarManager* StarManager(); }           // 0x00b3d2a0
__forceinline cStarManager_s00c7_84c0* StarManager() { return (cStarManager_s00c7_84c0*)SP::StarManager(); }
class cSPSpaceCombatTuning {
public:
    float GetWarSurrenderThreshold();               // 0x01029c30
};
extern "C" cSPSpaceCombatTuning* __cdecl GetSpaceCombatTuning() throw(...);   // 0x01029940
class cRandom {
public:
    __forceinline double RandomDoubleUniform()      // 0x009360d0
    { return ((EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }
};
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct WarEventRecord {
    uint8_t mPad00[0x4c];       // +0x000
    int32_t mnLimit;            // +0x04c  clamped denominator of the war score
    int32_t mnProgress;         // +0x050
    int32_t mnBaseline;         // +0x054
};
class cWarEventSet {
public:
    uint32_t mPad00;            // +0x00
    WarEventRecord* mpEnd;      // +0x04  address of this word is the end() sentinel
    void Find(WarEventRecord** ppResult, const int32_t* pnKey);     // 0x00e5c780
    WarEventRecord* End() const { return (WarEventRecord*)&mpEnd; }
};
namespace SP {
class cPlayer_s00c7_84c0 {
public:
    bool TestPlayerWarVictory(int32_t nEmpireId);       // 0x00c784c0
    void NoteWarEndedWithPlayer(cEmpire_s00c7_84c0* pEmpire) { ((cPlayer_s00c7_7380*)this)->NoteWarEndedWithPlayer(pEmpire); }

private:
    uint8_t mPad00[0x11f8];         // +0x0000
    cWarEventSet mWarEvents;        // +0x11f8
};  // namespace SP
}
class FixedPoolBase {
public:
    void* mpHead;               // +0x00
    void* mpTail;               // +0x04
    void* mpEnd;                // +0x08
    int32_t mnSize;             // +0x0c
    void Init(void* pPoolBegin, int32_t nPoolSize, int32_t nNodeSize,
              int32_t nNodeAlignment, int32_t nAlignmentOffset);     // 0x00921260
};
struct FixedPool {
    void init(unsigned char* p, unsigned count, unsigned blockSize, unsigned align, unsigned extra);  // 0x00921260
};
struct FixedHashtableAlloc {
    void* mpPoolHead;           // +0x00
    void* mpPoolNext;           // +0x04
    void* mpPoolBegin;          // +0x08
    void* mpPoolEnd;            // +0x0c
    int32_t mnNodeSize;         // +0x10
    void* mpBuckets;            // +0x14
    __forceinline void Init(void* pPoolBegin, int32_t nPoolSize, int32_t nNodeSize,
              int32_t nNodeAlignment, int32_t nAlignmentOffset)      // 0x00921260
    { ((FixedPool*)this)->init((unsigned char*)pPoolBegin, nPoolSize, nNodeSize, nNodeAlignment, nAlignmentOffset); }
};
uint32_t __cdecl GetBucketCountFor(uint32_t nRequested);        // 0x00921340
struct PoolRehashPolicy {
    int  GetBucketCount(int key);                                                 // 0x009213c0
    void GetRehashRequired(unsigned char* out, int buckets, int elems, int ins);  // 0x00921440
};
struct PrimeRehashPolicy_00c785e0 {     // eastl::prime_rehash_policy
    float mfLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    __forceinline uint32_t GetBucketCount(uint32_t nElementCount)   // 0x009213c0
    { return ((PoolRehashPolicy*)this)->GetBucketCount((int)nElementCount); }
};
class cFixedHashtableBase {
public:
    void Construct(uint32_t nBucketCount, uint32_t nHash, uint32_t* pModRange, uint32_t* pRangedHash,
        uint32_t nEqual, uint32_t* pUseFirst, const FixedHashtableAlloc& rAlloc);   // 0x00c76a80
    void ConstructKeyed(uint32_t nBucketCount, uint32_t nHash, uint32_t* pModRange, uint32_t* pRangedHash,
        uint32_t nEqual, uint32_t* pUseFirst, const FixedHashtableAlloc& rAlloc);   // 0x00c76b30
    void ConstructMap(uint32_t nBucketCount, uint32_t nHash, uint32_t* pModRange, uint32_t* pRangedHash,
        uint32_t nEqual, uint32_t* pUseFirst, const FixedHashtableAlloc& rAlloc);   // 0x00c76e60

    void DoFreeNodes(uint32_t nBucketCount);        // 0x00c76440
    void DoFreeNodesKeyed(uint32_t nBucketCount);   // 0x00b5d220
    void DoFreeNodesMap(uint32_t nBucketCount);     // 0x00c76610

    uint8_t mPad00[0x08];       // +0x00
    uint32_t mnBucketCount;     // +0x08
    uint32_t mnElementCount;    // +0x0c
    PrimeRehashPolicy_00c785e0 mRehashPolicy;   // +0x10
    uint8_t mPad1c[0x34 - 0x1c];        // +0x1c
    void* mpBuckets;            // +0x34
};
class cResourceKeySet {
public:
    cResourceKeySet* Construct(uint32_t nArg1, uint32_t nArg2);     // 0x00c785e0
private:
    cFixedHashtableBase mHashtable;     // +0x00
    uint8_t mPad38[0x13c - 0x38];       // +0x38
    uint8_t mPool[0x400];               // +0x13c
};
class cResourceKeyTable {
public:
    cResourceKeyTable* Construct(uint32_t nArg1, uint32_t nArg2);   // 0x00c786b0
private:
    cFixedHashtableBase mHashtable;     // +0x00
    uint8_t mPad38[0x23c - 0x38];       // +0x38
    uint8_t mPool[0x600];               // +0x23c
};
class cUInt32Map {
public:
    cUInt32Map* Construct(uint32_t nArg1, uint32_t nArg2);          // 0x00c78790
private:
    cFixedHashtableBase mHashtable;     // +0x00
    uint8_t mPad38[0xbc - 0x38];        // +0x38
    uint8_t mPool[0x300];               // +0xbc
};
class WString {
public:
    wchar_t* mpBegin;           // +0x00
    wchar_t* mpEnd;             // +0x04
    wchar_t* mpCapacity;        // +0x08

    WString();                                  // 0x00579a90  (RangeInitialize(0))
    WString(const WString& rOther);             // 0x0056e2d0
    ~WString()
    {
        if (mpEnd - mpBegin > 1 && mpBegin != nullptr)
            operator_delete_array(mpBegin);
    }

    bool empty() const { return mpBegin == mpEnd; }
    const wchar_t* c_str() const { return mpBegin; }
};
WString __cdecl EAConvertToString16(const char* pText, int32_t nLength);    // 0x0093c5a0
class cSerializer {
public:
    virtual void BeginContainer(const wchar_t* pszName);    // +0x00
    virtual void EndContainer(const wchar_t* pszName);      // +0x04
};
bool __cdecl WriteTypedValue32(cSerializer* pSerializer, int32_t nFlags,
                               const void* pValue, const wchar_t* pszType);     // 0x0057c770
bool __cdecl WriteTypedValueBool(cSerializer* pSerializer, int32_t nFlags,
                                 const void* pValue, const wchar_t* pszType);   // 0x0057c940
bool __cdecl WriteTypedValuePair(cSerializer* pSerializer, int32_t nFlags,
                                 const void* pValue);                           // 0x00ac8050
class cInt32SetNode {
public:
    int32_t mnValue;            // +0x00
    cInt32SetNode* mpNext;      // +0x04
};
class cInt32Set {
public:
    uint8_t mPad00[0x04];       // +0x00
    cInt32SetNode** mpBuckets;  // +0x04  bucket[nBucketCount] holds the end node
    int32_t mnBucketCount;      // +0x08
    int32_t mnElementCount;     // +0x0c
};
// ---- items of slice s00c784c0 end

// ---- items of slice s00c793e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_01472d48;       // 0x01472d48  Simulator::cPlayer vtable (+0x00)
extern void* g_vtbl_01472d34;       // 0x01472d34  Simulator::cPlayer interface vtable (+0x04)
extern void* g_vtbl_01472d24;       // 0x01472d24  Simulator::cPlayer interface vtable (+0x34)
extern void* g_vtbl_013eb394;       // 0x013eb394  ??_7PaintSystem@@6B@ (+0x34, base dtor)
extern uint8_t g_gameModeEntry;     // 0x01654c02  game-mode table entry (DAT_01654c02)
extern wchar_t g_wstrEmpty[];       // 0x013f6254  shared empty wstring buffer
wchar_t g_wstrBool[] = L"bool";        // 0x013f58a0  L"bool"
struct CElemTimer;
CElemTimer* __cdecl FUN_00c771e0(const CElemTimer* pSrcBegin, const CElemTimer* pSrcEnd, CElemTimer* pDst);  // 0x00c771e0
__forceinline void* FUN_00c771e0(void* pLast, void* pEnd, void* pFirst) { return FUN_00c771e0((const CElemTimer*)pLast, (const CElemTimer*)pEnd, (CElemTimer*)pFirst); }
void   __cdecl FUN_00c75b60(void* pDst, uint32_t n, void* pValue, void* pPos); // 0x00c75b60 eastl uninitialized_fill_n
extern "C" void* __cdecl FUN_00c76740(void* pDst, void* pSrc, uint32_t nBytes);  // 0x00c76740 eastl uninitialized_move
uint32_t __cdecl FUN_00c227e0();                                               // 0x00c227e0 get the ban-pick mode
void   __cdecl FUN_00c227d0(uint32_t nMode);                                   // 0x00c227d0 set the ban-pick mode
namespace ba5650 { struct cEmpire; void* FUN_00ba5bc0(cEmpire* obj, int modeType); }  // 0x00ba5bc0
__forceinline void FUN_00ba5bc0(void* pEmpire, uint32_t nArg) { ba5650::FUN_00ba5bc0((ba5650::cEmpire*)pEmpire, (int)nArg); }
void*  __cdecl SP_SpaceGameGet();                                               // 0x01002bd0
uint32_t __cdecl SP_GetPlayerEmpireOrMinus1();                                  // 0x00b1f9d0
uint32_t __cdecl SP_GetPlayerEmpireID();                                        // 0x01021090
class tPairVec {
public:
    tPair28* mpBegin;                           // +0x00
    tPair28* mpEnd;                             // +0x04
    tPair28* mpCap;                             // +0x08
    tPair28* erase(tPair28* pFirst, tPair28* pLast);    // 0x00c798a0
};
struct tAutoRef {
    void* mpObj;                                // +0x00
};
class tRefVec {
public:
    tAutoRef* mpBegin;                          // +0x00
    tAutoRef* mpEnd;                            // +0x04
    tAutoRef* mpCap;                            // +0x08
    void insert(tAutoRef* pPos, uint32_t n, tAutoRef* pValue);    // 0x00c795f0
};
class cRefObj_s00c7_93e0 {
public:
    virtual int AddRef();                       // +0x00
    virtual int Release();                      // +0x04
};
class cStarManager_s00c7_93e0 {
public:
    void* GetEmpireByID();                      // 0x00ba9370
};
class cEmpire_s00c7_93e0 {
public:
    uint8_t mPad00[0x84];                       // +0x00
    uint32_t mn84;                              // +0x84
    void FUN_00c322f0(uint32_t nArg);           // 0x00c322f0
    void FUN_00c313a0(bool nArg);               // 0x00c313a0
};
class cMessageServer {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14(uint32_t nKey, uint32_t nA, uint32_t nB);   // +0x14
};
class cNounMgr {
public:
    void** mpVtbl00;                            // +0x00
    void* GetPlayerTribe() { return ((SP::cGameNounManager*)this)->GetPlayerTribe(); }
};
namespace SP { struct RefVec_s00db5b30 { RefVec_s00db5b30* FUN_00db5b30(RefVec_s00db5b30* other); }; }  // 0x00db5b30
class cBanModeEntry {
public:
    __forceinline void FUN_00db5b30(void* pVec) { ((SP::RefVec_s00db5b30*)this)->FUN_00db5b30((SP::RefVec_s00db5b30*)pVec); }  // 0x00db5b30
};
// ---- items of slice s00c793e0 end

// ---- items of slice s00c7c0c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_0150d6dc;                    // 0x0150d6dc
extern uint32_t g_01687968;                 // 0x01687968
class  cRefObj;
class  cCollectableItems;
class  cPlayer_s00c7_c0c0;
class  cStream;
extern "C" void* __cdecl FUN_00c79ae0(void* first, void* last, void* out);  // 0x00c79ae0
void  __cdecl FUN_00c79b20(void* first, void* last, void* out);                                         // 0x00c79b20
void* __cdecl FUN_00c7aca0(void* first, void* last, void* out);                                         // 0x00c7aca0
extern "C" void __cdecl FUN_00bdaa40(void* out, void* first, void* last, void* dst, void* alloc);  // 0x00bdaa40
__declspec(noalias) void* __cdecl FUN_00c7b670(void* stream, void* out);                                                    // 0x00c7b670, defined in _at_00c70000.cpp
void  __cdecl FUN_00ba3ca0(void* p);                                                                    // 0x00ba3ca0
void* __cdecl FUN_00ba4430(void* self, void* arg);                                                      // 0x00ba4430
void  __cdecl FUN_00b6f140(float x, float y, float z);                                                  // 0x00b6f140
namespace EA { namespace IO {
class IStream;
bool ReadInt32(IStream* pStream, int* pData, unsigned int count, int endian);                  // 0x0093a780
bool StreamWrite(IStream* pStream, const void* pData, unsigned int nSize);                    // 0x0093a9a0
bool WriteUint32(IStream* pStream, const unsigned int* pData, unsigned int count, int endian); // 0x0093aa70
} }
__forceinline void ReadInt32(void* io, void* dst, int count, int ver)
{ ::EA::IO::ReadInt32((::EA::IO::IStream*)io, (int*)dst, count, ver); }
extern "C" void GetUptime(unsigned* out) throw(...);                      // 0x0091ff50
void* __cdecl FUN_00c72540(void* first, void* last, void* key, int flag);                                // 0x00c72540
namespace SP { extern "C" void* ObjectTemplateDB_0067cb40() throw(...); }  // 0x0067cb40
class cRefObj {
public:
    virtual void v00();                     // +0x00  (AutoRefCount AddRef)
    virtual void Release();                 // +0x04  (AutoRefCount Release)
};
class cCollectableItems : public cRefObj {
public:
    cCollectableItems* ctor();                                          // 0x00597e00
    void Configure(uint32_t a, uint32_t b, void* c);                    // 0x00599440
};
class cIOObj {
public:
virtual void i00();
virtual void i04();
virtual void i08();
virtual void i0c();
virtual void i10();
virtual void i14();
    virtual void* v18();                                                // +0x18
};
class cStream {
public:
virtual void c00();
virtual void c04();
virtual void c08();
virtual void c0c();
virtual void c10();
virtual void c14();
virtual void c18();
virtual void c1c();
    virtual void* v20();                                                // +0x20
virtual void c24();
virtual void c28();
virtual void c2c();
virtual void c30();
virtual void c34();
virtual void c38();
    virtual uint32_t v3c();                                             // +0x3c
};
class cMessageServerObj {
public:
    virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
virtual void m20();
virtual void m24();
virtual void m28();
    virtual void Broadcast(void* obj, uint32_t id, int32_t code);        // +0x2c
};
class cPropertyManager {
public:
    virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void p10();
virtual void p14();
virtual void p18();
virtual void p1c();
virtual void p20();
virtual void p24();
virtual void p28();
    virtual void GetProperty(uint32_t a, uint32_t b, void* out);         // +0x2c
};
class cObjectTemplateDB {
public:
    virtual void d00();
virtual void d04();
virtual void d08();
virtual void d0c();
virtual void d10();
virtual void d14();
virtual void d18();
virtual void d1c();
virtual void d20();
virtual void d24();
virtual void d28();
virtual void d2c();
virtual void d30();
virtual void d34();
virtual void d38();
virtual void d3c();
virtual void d40();
virtual void d44();
virtual void d48();
virtual void d4c();
    virtual void SetTheme(uint32_t themeID);                             // +0x50
    virtual void ClearTheme();                                          // +0x54
};
struct cGonzagoTimer_s00c7_c0c0 {
    void* mpBegin; void* mpEnd; void* mpCap;
    void* mExtra[5];
    void  ctor();                                                        // 0x00b63890
    void  dtor();                                                        // 0x00b638b0
};
struct cInnerVec {
    void* mpBegin; void* mpEnd; void* mpCap; uint32_t mAllocator[2];
    void  dtor();                                                        // 0x00ad92d0
};
struct cBanModeEntry_s00c7_c0c0 {
    void*    mpBegin;                        // +0x00  inner vector begin
    void*    mpEnd;                          // +0x04
    void*    mpCap;                          // +0x08
    uint32_t mField0C;                       // +0x0c
    uint32_t mField10;                       // +0x10
    cBanModeEntry_s00c7_c0c0() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
    cBanModeEntry_s00c7_c0c0(const cBanModeEntry_s00c7_c0c0& other);                // 0x00c76fd0
    cBanModeEntry_s00c7_c0c0& operator=(const cBanModeEntry_s00c7_c0c0& other);     // 0x00db5b30
};
class cBanModeVec {
public:
    __forceinline void clear()
    {
        cBanModeEntry_s00c7_c0c0* first = (cBanModeEntry_s00c7_c0c0*)mpBegin;
        cBanModeEntry_s00c7_c0c0* last = (cBanModeEntry_s00c7_c0c0*)mpEnd;
        void* rest = FUN_00c79ae0(last, last, first);
        FUN_00c77ab0(rest, mpEnd);
        mpEnd = (cBanModeEntry_s00c7_c0c0*)mpEnd - (last - first);
    }
    void* mpBegin;                           // +0x00
    void* mpEnd;                             // +0x04
    void* mpCap;                             // +0x08
    void  DoInsertValue(cBanModeEntry_s00c7_c0c0* position, const cBanModeEntry_s00c7_c0c0& value);  // 0x00c7c0c0
    void  resize(uint32_t n);                                                  // 0x00c7c4a0
    __declspec(noalias) void DoInsertValues(void* position, uint32_t n, const void* value);   // 0x00c7bea0
    void* erase(void* first, void* last);                                      // 0x00c7be50
    void  FUN_00c77ab0(void* first, void* last);                               // 0x00c77ab0
    void  FUN_00c77a00(uint32_t n);                                            // 0x00c77a00
};
struct tUintVec_s00c7_c0c0 {
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void erase(uint32_t* first, uint32_t* last);
    uint32_t* mpBegin;                       // +0x00
    uint32_t* mpEnd;                         // +0x04
    uint32_t* mpCap;                         // +0x08
    uint32_t mAllocator[2];                  // +0x0c
};
class cPlanetVec {
public:
    void* mpBegin;                           // +0x00
    void* mpEnd;                             // +0x04
    void* mpCap;                             // +0x08
    void  FUN_00c781e0(void* first, void* last);   // 0x00c781e0
};
class cPlayer_s00c7_c0c0 {
public:
    void*    mpVtbl00;                       // +0x0000
    void*    mpVtbl04;                       // +0x0004
    uint8_t  mPad08[0x28 - 0x08];            // +0x0008
    uint32_t mField28;                       // +0x0028
    cRefObj* mpOwner2C;                      // +0x002c  AutoRefCount owner
    uint8_t  mPad30[0x34 - 0x30];            // +0x0030
    void*    mpVtbl34;                       // +0x0034  IHandlerRC interface vtable
    uint8_t  mPad38[0x84 - 0x38];            // +0x0038
    uint32_t mFlags84;                       // +0x0084
    int      mField88;                       // +0x0088
    uint8_t  mPad8C[0xa5 - 0x8c];            // +0x008c
    bool     mBoolA5;                        // +0x00a5
    uint8_t  mPadA6[0x10e8 - 0xa6];          // +0x00a6
    cRefObj* mpRef10E8;                      // +0x10e8  AutoRefCount<cCollectableItems>
    int      mField10EC;                     // +0x10ec
    uint8_t  mPad10F0[0x10f8 - 0x10f0];      // +0x10f0
    int      mField10F8;                     // +0x10f8
    uint8_t  mPad10FC[0x113c - 0x10fc];      // +0x10fc
    cBanModeVec mBanModeTable;               // +0x113c
    uint8_t  mPad1148[0x1184 - 0x1148];      // +0x1148
    tUintVec_s00c7_c0c0 mVec1184;                       // +0x1184
    tUintVec_s00c7_c0c0 mVec1198;                       // +0x1198
    tUintVec_s00c7_c0c0 mVec11AC;                       // +0x11ac
    uint8_t  mPad11C0[0x11f4 - 0x11c0];      // +0x11c0
    cRefObj* mpRef11F4;                      // +0x11f4
    uint8_t  mPad11F8[0x1244 - 0x11f8];      // +0x11f8
    void*    mp1244;                         // +0x1244

    __forceinline void RemoveHandler(uint32_t id)
    {
        void* handler = this ? &mpVtbl34 : 0;
        ((cMessageServerObj*)SP::MessageServer())->Broadcast(handler, id, -9999);
    }
    void RemoveOwner();                                                  // 0x00c7c220
    void SetGameDataOwner(int owner);                                    // 0x00c7c6d0
    bool Read(void* stream);                                             // 0x00c7c7c0
    void FUN_00c751e0();                                                 // 0x00c751e0
    bool FUN_00b18600_read(void* stream);                                // 0x00b18600
};
static inline cCollectableItems* AllocCollectableItems()
{
    cCollectableItems* p = (cCollectableItems*)operator new[](
        0x6dac, "Simulator/cCollectableItems", 0, 0, 0, 0);
    return p ? p->ctor() : 0;
}
static inline void AssignAutoRef(cRefObj** slot, cRefObj* p)
{
    cRefObj* old = *slot;
    if (p != old) {
        if (p)
            p->v00();
        *slot = p;
        if (old)
            old->Release();
    }
}
static inline void StreamReadInt32(void* stream, void* dst)
{
    void* obj = ((cStream*)stream)->v20();
    void* io  = ((cIOObj*)obj)->v18();
    ReadInt32(io, dst, 1, 0);
}
static inline void DestroyBanTemp(cBanModeEntry_s00c7_c0c0& temp)
{
    for (void** p = (void**)temp.mpBegin; p != (void**)temp.mpEnd; ++p) {
        if (*p != 0) {
            typedef void (__thiscall *PFN)(void*);
            ((PFN)(((void**)*p)[0xc0 / 4]))(*p);
        }
    }
    if (temp.mpBegin != 0 && ((int*)temp.mpBegin)[-1] != 0)
        operator delete[](temp.mpBegin);
}
// ---- items of slice s00c7c0c0 end

// ---- items of slice s01350ca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0135_0ca0; 
}
typedef eastl::string8_s0135_0ca0 string8_s0135_0ca0;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0135_0ca0&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
}
namespace Simulator {
struct Attribute
{
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t)Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
int sTotalTimeInCVGDefault = 0;   // 0x01694560
}
namespace Simulator {
extern "C" void FUN_00c75a80();  // 0x00c75a80
}
namespace Simulator {
bool Read_00572810(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00ae3470(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00b04e00(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00ba8250(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c777e0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c78020(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c78130(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c78d50(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c7a970(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c7aef0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c7b120(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c7b240(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c7c530(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c7c9b0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00572840(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00675790(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac9f70(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ae3450(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ae3490(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00bca960(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c75e70(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c75f10(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c76010(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c76100(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c761c0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c76c70(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c76d60(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
struct cEntry8;
struct ISerializerStream_s00c7_7380;
template <class T> struct cVector_s00c7_7380;
void Write_00c77890(ISerializerStream_s00c7_7380* pStream, cVector_s00c7_7380<cEntry8>* pData);
}
namespace Simulator {
void ReadText_00692ff0(const string8_s0135_0ca0& text, void* pData);
}
namespace Simulator {
void ReadText_00693090(const string8_s0135_0ca0& text, void* pData);
}
namespace Simulator {
void ReadText_006930b0(const string8_s0135_0ca0& text, void* pData);
}
namespace Simulator {
void ReadText_006930f0(const string8_s0135_0ca0& text, void* pData);
}
namespace Simulator {
void ReadText_00693150(const string8_s0135_0ca0& text, void* pData);
}
namespace Simulator {
void ReadText_00c2e4e0(const string8_s0135_0ca0& text, void* pData);
}
namespace Simulator {
void WriteText_00692fb0(char* pBuffer, void* pData);
}
namespace Simulator {
void WriteText_00694ee0(char* pBuffer, void* pData);
}
namespace Simulator {
void WriteText_00694f00(char* pBuffer, void* pData);
}
namespace Simulator {
void WriteText_00694fa0(char* pBuffer, void* pData);
}
namespace Simulator {
void WriteText_00694fc0(char* pBuffer, void* pData);
}
namespace Simulator {
void WriteText_00695010(char* pBuffer, void* pData);
}
namespace Simulator {
void WriteText_00695080(char* pBuffer, void* pData);
}
namespace Simulator {
bool Validate_00675850();
}
namespace Simulator {
bool Validate_00ae3310();
}
namespace Simulator {
bool Validate_00b1fbf0();
}
namespace Simulator {
bool Validate_00b6f550();
}
namespace Simulator {
bool Validate_00c760c0();
}
namespace Simulator {
bool Validate_00c76170();
}
namespace Simulator {
bool Validate_00c76d10();
}
namespace Simulator {
bool Validate_00c76e10();
}
namespace Simulator {
bool Validate_00cd6630();
}
namespace Simulator {
bool Validate_00d011e0();
}
namespace Simulator {
bool ToXml_0057cde0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_0057ce00(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00675ca0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00ac8050(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00acbb80(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00acbba0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00ae5720(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00baa2b0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00c51440(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00c788d0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00c78a50(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00c78bd0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00c78ea0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00c78ff0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00c79140(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00d022e0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00eafe40(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_01011db0(void* pData, const char* pName, int depth);
}
namespace Simulator {
struct AttrStorage {
    char data[sizeof(Attribute)];
    void operator=(const Attribute& a) { *(Attribute*)this = a; }
};
}
namespace Simulator {
AttrStorage cPlayer_sAttributes[37];   // 0x01578d18
}
// ---- items of slice s01350ca0 end

// ---- items of slice s01351ae0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void SAE0_F34A();   // 0x00b1fbf0
extern void SAE0_F38A();   // 0x00b8e840
extern void SE60_F34();   // 0x00b1fbf0
extern void U_01351ae0_0_34();   // 0x00b1fbf0
extern void U_01351ae0_3_34();   // 0x00b1fbf0
extern void U_01351ae0_4_24();   // 0x00c7b390
extern void U_01351ae0_4_34();   // 0x00b1fbf0
extern void U_01351ae0_5_24();   // 0x00c7b390
extern void U_01351ae0_5_34();   // 0x00b1fbf0
extern void U_01351ae0_6_24();   // 0x00c7b390
extern void U_01351ae0_6_34();   // 0x00b1fbf0
extern void U_01351ae0_7_34();   // 0x00b1fbf0
extern void U_01351e60_0_34();   // 0x00b1fbf0
extern void U_01351e60_2_24();   // 0x00572810
extern void U_01351e60_2_28();   // 0x00572840
extern void U_01351e60_3_24();   // 0x00572810
extern void U_01351e60_3_28();   // 0x00572840
extern void U_01351e60_3_2c();   // 0x00692ff0
extern void U_01351e60_3_30();   // 0x00694ee0
extern void U_01351e60_4_24();   // 0x00572810
extern void U_01351e60_4_28();   // 0x00572840
extern void U_01351e60_4_2c();   // 0x00692ff0
extern void U_01351e60_4_30();   // 0x00694ee0
extern void U_01351e60_5_24();   // 0x00572810
extern void U_01351e60_5_28();   // 0x00572840
extern void U_01351e60_5_2c();   // 0x00692ff0
extern void U_01351e60_5_30();   // 0x00694ee0
typedef unsigned int u32;
struct PropDesc {
    const char* mName;   // +0x00
    u32 mHash;   // +0x04
    u32 mType;   // +0x08
    u32 mPad0C;   // +0x0c
    u32 mPad10;   // +0x10
    u32 mPad14;   // +0x14
    u32 mZero18;   // +0x18
    u32 mZero1C;   // +0x1c
    void* mDefault;   // +0x20
    void* mFn24;   // +0x24
    void* mFn28;   // +0x28
    void* mFn2C;   // +0x2c
    void* mFn30;   // +0x30
    void* mFn34;   // +0x34
    void* mFn38;   // +0x38
};
PropDesc gPropExplored;
PropDesc gPropMaxFoodWebLines;
PropDesc gPropMaxTScore;
PropDesc gPropSpeciesIsScanned;
PropDesc gPropBuildingIsScanned;
PropDesc gPropVehicleIsScanned;
PropDesc gPropUFOIsScanned;
PropDesc gPropPoliticalIDsEncountered;
PropDesc gPropTimeSinceLastSpiceUpdate;
PropDesc gPropEnemyEmpireID;
PropDesc gPropTimeSinceWarStart;
PropDesc gPropPlayerStartStarsCount;
PropDesc gPropEnemyStartStarsCount;
PropDesc gPropPlayerStarsCaptured;
PropDesc gPropEnemyStarsCaptured;
// ---- items of slice s01351ae0 end

// ---- items of slice s00ba2590 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  __cdecl operator_delete__(void*);                    // 0xf47380
__forceinline void EA_IO_WriteUint32(void* s, void* p, int n, int flags)   // 0x93aa70
{ ::EA::IO::WriteUint32((::EA::IO::IStream*)s, (const unsigned int*)p, n, flags); }
struct VecHdr {
  int pad0; void* data; unsigned size; int fieldC;
  void __thiscall FreeInts(int* arr, unsigned n);          // 0xba2980
  __declspec(noinline) void FreeNodes(void* arr, unsigned n);   // 0xba2e00
};
static inline void Release(void* p) { if (p) (*(void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
struct W {
  void __thiscall Run_00ba2590(void* obj);
  void __thiscall Run_00ba2670(void* p);
  void __thiscall Run_00ba2750();
  static void __cdecl Run_00ba2ca0(int a4, int a8);
  static bool __cdecl Run_00ba2d80(int a4, int a8);
  void __thiscall Run_00ba3010();
  void* __thiscall Run_00ba30c0(void* out, uint32_t* key, int);
  void* __thiscall Run_00ba31d0(void* out, void* node, void** head);
  void __thiscall Run_00ba3310();
  void __thiscall Run_00ba3350();
  void* __thiscall Run_00ba3550(void* src);
  void* __thiscall Run_00ba3620(void* src);
  void __thiscall Run_00ba37a0();
};
// ---- items of slice s00ba2590 end

// ---- items of slice s00c75e70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const char  kEastlAllocFile[];        // 0x013ebb38 eastl allocator.h path
float g_f0p001 = 0.001f;               // 0x013f9428, 0.001f
typedef unsigned int   U32;
typedef unsigned char  U8;
typedef unsigned __int64 U64;
struct EA_IO_Stream;                                                       // opaque IO stream
__forceinline void IO_WriteUint32(EA_IO_Stream* s, const U32* p, U32 n, U32 flags)   // 0x0093aa70
{ ::EA::IO::WriteUint32((::EA::IO::IStream*)s, (const unsigned int*)p, n, flags); }
__forceinline bool IO_WriteBool8(EA_IO_Stream* s, const bool* p, U32 n)              // 0x0093a9a0
{ return ::EA::IO::StreamWrite((::EA::IO::IStream*)s, p, n); }
struct ISerializerStream {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual EA_IO_Stream* GetStream();              // +0x18
};
struct ISerializer {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual void EndItem();                         // +0x1c
    virtual ISerializerStream* GetStreamHolder();   // +0x20
};
template <typename T>
struct cVector {
    T* mpBegin;     // +0x00
    T* mpEnd;       // +0x04
    T* mpCap;       // +0x08
};
struct cRBNodeBase {
    cRBNodeBase* mpNodeRight;   // +0x00
    cRBNodeBase* mpNodeLeft;    // +0x04
    cRBNodeBase* mpNodeParent;  // +0x08
    U8           mbColor;       // +0x0c
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);                                          // 0x00921580
__forceinline cRBNodeBase* RBTreeIncrement(const cRBNodeBase* pNode)
{ return (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode); }
void* __cdecl operator_new(U32 size, const char* pName, int a, int b, const char* pAlloc, U32 line); // 0x00f473a0
void  __cdecl operator_delete(void* p);                                                  // 0x00f47380
extern const char  g_szSimulator_s00c7_5e70[];        // 0x013f09b4 "Simulator"
extern U32         g_vtblTimerBase;        // 0x01465d54
extern U32         g_vtblTimer;            // 0x01464450
extern U32         g_vtblWarData;          // 0x01472cc8
extern "C" void* FUN_00ae2e40(void* self, unsigned int* triple) throw(...);   // 0x00ae2e40
struct cWriteStream_s00c7_5ba0 { void* mpVtbl; };
struct cItemList_s00c7_5ba0 { void** mpBegin; void** mpEnd; };
cWriteStream_s00c7_5ba0& __cdecl operator<<(cWriteStream_s00c7_5ba0& stref, cItemList_s00c7_5ba0& list);  // 0x00c75ba0
__forceinline void FUN_00c75ba0(ISerializer* pWriter, void* pElem) { *(cWriteStream_s00c7_5ba0*)pWriter << *(cItemList_s00c7_5ba0*)pElem; }
struct cSPTimer {
    U32 mpVftblBase;    // +0x00
    U32 mRefCount;      // +0x04
    U64 mElapsed;       // +0x08
    U64 mBase;          // +0x10
    U8  mbRunning;      // +0x18
    U8  pad19[3];       // +0x19
    U32 mpFn;           // +0x1c
    U64 GetElapsedTime() { return ((const SP::cSPTimer*)this)->GetElapsedTime(); }
    __forceinline void Write(ISerializer* pWriter)   // 0x00b638d0
    { ((SP::cGonzagoTimer*)this)->Write(*(SP::cIObjectDatabaseOStream*)pWriter); }
};
struct cTimerPair {
    U32        mId;         // +0x00
    U32        pad04;       // +0x04
    cSPTimer   mTimer;      // +0x08
};
struct cGonzagoTimerC {
    U32 mdVtbl;     // +0x00
    U32 mnRef;      // +0x04
    U64 mElapsed;   // +0x08
    U64 mBase;      // +0x10
    U8  mbRunning;  // +0x18
    U8  pad19[3];   // +0x19
    U32 mpFn;       // +0x1c
};
struct CElemTimer {
    U32            mId;     // +0x00
    U32            pad04;   // +0x04
    cGonzagoTimerC mTimer;  // +0x08
};
struct cEmbassyData {
    U32 mInt00;     // +0x00
    U32 mInt04;     // +0x04
};
struct cEmbassyNode {
    cRBNodeBase  mBase;     // +0x00
    U32          mKey;      // +0x10
    cEmbassyData mData;     // +0x14
};
struct cEmbassyMap {
    U32          mCompare;  // +0x00
    cRBNodeBase  mAnchor;   // +0x04
    U32          mnSize;    // +0x14
};
struct IWritable {
    virtual void Write(ISerializer* pWriter);       // +0x00
};
struct cKeyBoolPair {
    U32        mKey;        // +0x00
    U32        pad04;       // +0x04
    IWritable  mValue;      // +0x08
    U8         pad00c[0xa4];
};
struct CElem20 {
    U32 md000[5];
};
struct IWritable7 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual void Write(ISerializer* pWriter);       // +0x1c
};
struct CObjectList {
    IWritable7** mpBegin;   // +0x00
    IWritable7** mpEnd;     // +0x04
    U32*         mpCap;     // +0x08
    U32          mInt0c;    // +0x0c
    U32          mInt10;    // +0x10
};
struct CElem16 {
    U32 mId;        // +0x00
    U32 md004;      // +0x04
    U32 md008;      // +0x08
    U8  mb00c;      // +0x0c
    U8  pad00d[3];  // +0x0d
};
struct CElem8 {
    U32 mId;        // +0x00
    U8  mb004;      // +0x04
    U8  pad005[3];  // +0x05
};
struct cHashNodeA {
    U32 mKey;           // +0x00
    U32 mInt04;         // +0x04
    U32 mInt08;         // +0x08 (xor-ed with the key to form the bucket index)
    U32 mpNext0c;       // +0x0c
};
struct PairTimerTable { void** DoAllocateBuckets(size_t n); };  // 0x00c763d0
struct cHashTableA {
    U32          md000;       // +0x00
    cHashNodeA** mpBuckets;   // +0x04
    U32          mnBuckets;   // +0x08
    U32          pad00c;      // +0x0c
    U32          pad010[3];   // +0x10
    U32          mpFreeList;  // +0x1c
    U32          pad020;      // +0x20
    U32          mpAllocBegin;// +0x24
    U32          mpAllocEnd;  // +0x28
    U32          pad02c;      // +0x2c
    U32          mpSentinel;  // +0x30

    cHashNodeA** AllocBucketArray(U32 nBuckets) { return (cHashNodeA**)((PairTimerTable*)this)->DoAllocateBuckets(nBuckets); }
    void __thiscall Rehash(U32 nBuckets);   // 0x00c76440
};
inline void cFixedHashtableBase::DoFreeNodes(uint32_t nBucketCount) { ((cHashTableA*)this)->Rehash(nBucketCount); }
struct cWarNode {
    cRBNodeBase mBase;      // +0x00
    U32         mKey;       // +0x10
    U32         mInt14;     // +0x14
    U32         pad018[4];  // +0x18
    cSPTimer    mTimer;     // +0x28
    U32         pad048;     // +0x48
    U32         mInt4c;     // +0x4c
    U32         mInt50;     // +0x50
    U32         mInt54;     // +0x54
};
struct cWarMap {
    U32          mCompare;  // +0x00
    cRBNodeBase  mAnchor;   // +0x04
    U32          mnSize;    // +0x14
    __declspec(noalias) void __thiscall Find(cRBNodeBase** ppResult, const U32* pKey);   // 0x00e5c780
};
struct cPlayer_s00c7_5e70 {
    U32     md000[0x84 / 4];    // +0x000
    U32     mEmpireId;          // +0x084
    U32     pad088[0x1170 / 4]; // +0x088 .. +0x11f7
    cWarMap mWars;              // +0x11f8

    void  __thiscall AddWarCaptureIncrement(U32 a, U32 b);      // 0x00c76790
    int   __thiscall GetPeacePriceForPlayer(cPlayer_s00c7_5e70* pEnemy);   // 0x00c76800
    float __thiscall GetPlayerWarElapsedSeconds(cPlayer_s00c7_5e70* pOther); // 0x00c769b0
    int   __thiscall GetPlayerWarCaptureDelta(cPlayer_s00c7_5e70* pOther);   // 0x00c76a30
};
namespace SP { unsigned int GetPlayerEmpireID(); }          // 0x01021090
__forceinline U32 GetPlayerEmpireID() { return SP::GetPlayerEmpireID(); }
namespace SP { class cRelationshipManager; cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
__forceinline void* StarManager(void* p) { return ((void* (__cdecl*)(void*))&::SP::StarManager)(p); }   // 0x00b3d2a0
struct cHashNodeB {
    U32 mKey;       // +0x00
    U32 mInt04;     // +0x04
    U32 mpNext08;   // +0x08
};
struct cHashTableB {
    U32          md000;       // +0x00
    cHashNodeB** mpBuckets;   // +0x04
    U32          mnBuckets;   // +0x08
    U32          mnElements;  // +0x0c
    U32          pad010[3];   // +0x10
    U32          mpFreeList;  // +0x1c
    U32          pad020;      // +0x20
    U32          mpAllocBegin;// +0x24
    U32          mpAllocEnd;  // +0x28
    U32          pad02c;      // +0x2c
    U32          mpSentinel;  // +0x30

    int __thiscall Erase(const U32* pKey);   // 0x00c76be0
};
struct cHashNodeC {
    U32 mKey;       // +0x00
    U32 mInt04;     // +0x04
    U32 mInt08;     // +0x08
    U32 mpNext0c;   // +0x0c
};
struct cHashTableC {
    U32          md000;       // +0x00
    cHashNodeC** mpBuckets;   // +0x04
    U32          mnBuckets;   // +0x08
    U32          mnElements;  // +0x0c
};
struct IWritable2 {
virtual void v0();
virtual void v1();
    virtual void Write(ISerializer* pWriter);        // +0x08
};
struct cU32Node {
    cRBNodeBase mBase;      // +0x00
    U32         mKey;       // +0x10
    U32         pad014;     // +0x14
    IWritable2  mValue;     // +0x18
};
struct cU32Map {
    U32          mCompare;  // +0x00
    cRBNodeBase  mAnchor;   // +0x04
    U32          mnSize;    // +0x14
};
struct cWarDataNode {
    cRBNodeBase        mBase;      // +0x00
    U32                mKey;       // +0x10
    U32                pad014;     // +0x14
    struct cWarDataRec* mpValue;   // +0x18 -> value object at +0x18
};
void* __cdecl FUN_00bdaa40_s00c7_5e70(void* pDst, void* pSrcBegin, void* pSrcEnd, void* pNew, void* pExtra); // 0x00bdaa40
struct CSubList {
    U32* mpBegin;   // +0x00
    U32* mpEnd;     // +0x04
    U32* mpCap;     // +0x08
    U32  mInt0c;    // +0x0c
    U32  mInt10;    // +0x10
};
struct cWarRec {
    U32        mInt00;      // +0x00
    U32        mInt04;      // +0x04
    cSPTimer   mTimer;      // +0x08

    cWarRec* __thiscall CopyFrom(const cWarRec& src);   // 0x00c76f10
};
struct cSpacePlayerWarData {
    U32        mpVftbl00;         // +0x00
    U32        mInt04;            // +0x04
    U32        mEnemyEmpireID;    // +0x08
    U32        mInt0c;            // +0x0c
    cSPTimer   mTimer;            // +0x10
    U32        mPlayerStartStars; // +0x30
    U32        mEnemyStartStars;  // +0x34
    U32        mPlayerCaptured;   // +0x38
    U32        mEnemyCaptured;    // +0x3c

    cSpacePlayerWarData* __thiscall ctor(const cSpacePlayerWarData& src);   // 0x00c76f60
};
// ---- items of slice s00c75e70 end

// ---- items of slice s00c77380 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char    g_simulatorName_13f09b4[];                 // 0x013f09b4  "Simulator"
extern char    g_szAllocatorH[];                // 0x013ebb38  "...EASTL/allocator.h"
extern float   g_fMilliToSeconds;               // 0x013f9428  0.001f
float g_fTwoTo32 = 4.2949673e+09f;                      // 0x013f4fd0  4.2949673e+09f
float g_fUFOSpeedSlow = 500.0f;                 // 0x01465544
float g_fUFOSpeedFast = 100.0f;                 // 0x013ec4d0
uint32_t g_nEmbassyEvent = 0;                // 0x01694884  k_placeembassy
uint32_t g_bCheatWarningLatch = 0;           // 0x01694570
uint32_t g_cheatEventKey = 0;                // 0x01694564
uint32_t g_cheatEventA = 0;                  // 0x01694568
uint32_t g_cheatEventB = 0;                  // 0x0169456c
extern uint32_t g_nUFOInventoryArg;             // 0x0150d6dc
extern uint32_t g_nCheatFlagKey;                // 0x061f1454
extern uint8_t g_vtblPlayerPlanetData[];        // 0x01465d64  vtable object
extern uint8_t g_vtblSpacePlayerWarData[];      // 0x01472cc8  vtable object
extern "C" wchar_t g_wstrCheatWarning[];            // 0x01472cd8  L"Hey, you just cheated! ..."
extern wchar_t gEmptyString16[];              // 0x01667bac  eastl::gEmptyString16
void*   __cdecl operator_new(uint32_t nSize, const char* pName, int32_t nA, int32_t nB,
                             const char* pFile, int32_t nLine);                 // 0x00f473a0
void*   __cdecl memcpy(void* pDst, const void* pSrc, uint32_t nBytes);          // 0x011e0744
extern "C" char* FUN_0099efa0(char* first, char* last, char* dst) throw(...);       // 0x0099efa0
__forceinline void* eastlMoveRange(void* pFirst, void* pLast, void* pDst)  // copy [first,last) to dst, returns dst end
{ return FUN_0099efa0((char*)pFirst, (char*)pLast, (char*)pDst); }
void*   __cdecl RBTreeIncrement(void* pNode);                                   // 0x00921580
void    __cdecl RBTreeErase(void* pNode, void* pAnchor);                        // 0x00921880
bool    __cdecl ReadInt32(void* pStream, void* pDst, uint32_t nCount, int32_t nEndian);   // 0x0093a780
bool    __cdecl WriteUint32(void* pStream, void* pSrc, uint32_t nCount, int32_t nEndian); // 0x0093aa70
extern "C" void* FUN_00ae2ed0(void* self, char* triple) throw(...);                 // 0x00ae2ed0
__forceinline void ReadKey3(void* pStream, void* pKey3) { FUN_00ae2ed0(pStream, (char*)pKey3); }
void    __cdecl WriteBits6(void* pStream, const uint32_t* pBits);               // 0x00c766b0
void*   __cdecl GetStarRecord(void* pStarManager);                              // 0x00ba6dc0
void*   __cdecl SortBanners(void* pStarRecord, uint32_t nHandle);               // 0x00b8de30
__forceinline int32_t GetAvatar(void* pList)                                          // 0x00b1fdb0
{ return (int32_t)((SP::cGameNounManager*)pList)->GetAvatar(); }
__forceinline void* GetEmpireByID(void* pStarManager, uint32_t nEmpireId) { return (void*)((cStarManager_s00ba_8830*)pStarManager)->GetEmpireByID(nEmpireId); }
extern "C" bool __fastcall cEmpireIsHostileToPlayer(cEmpire* self);  // 0x00c309e0
__forceinline bool IsHostileToPlayer(void* pEmpire) { return cEmpireIsHostileToPlayer((cEmpire*)pEmpire); }
int     __cdecl GetUniverseContext();                                           // 0x01021080
void*   __cdecl GetActivePlanetRecord();                                        // 0x010212a0
extern "C" float __fastcall cEmpireGetBackgroundFighterDPS(cEmpire* self);  // 0x00c31890
__forceinline float GetBackgroundFighterDPS(void* pEmpire) { return cEmpireGetBackgroundFighterDPS((cEmpire*)pEmpire); }
uint32_t __cdecl GetPlayerEmpireID(uint32_t nA, uint32_t nB);                   // 0x01021090
extern "C" void* __cdecl GetSpaceRelationshipTuning() throw(...);               // 0x010407c0
uint32_t __cdecl GetEmbassyTuningValue(void* pTuning);                          // 0x01040870
struct cPlanetModel_s00b8_d190 { bool FUN_00b8e040(uint32_t id); };  // 0x00b8e040
__forceinline bool StarHasEmbassyFlag(void* pStarRecord, uint32_t nFlag) { return ((cPlanetModel_s00b8_d190*)pStarRecord)->FUN_00b8e040(nFlag); }
void    __cdecl StarClearEmbassyFlag(void* pStarRecord, uint32_t nFlag);        // 0x00b8e7d0
__forceinline void* RelationshipManager(uint32_t nA, uint32_t nB)                   // 0x00b3d2c0
{ return ((void* (__cdecl*)(uint32_t, uint32_t))&::SP::RelationshipManager)(nA, nB); }
void    __cdecl RecordRelationshipEvent(void* pMgr, uint32_t nA, uint32_t nB,
                                        uint32_t nEvent, float fValue);         // 0x00d06240
uint32_t __cdecl GetCommContext(void* pStarRecordRef);                          // 0x00ce6950
class cStarRecordRef {
public:
    uint32_t GetCommContext();                      // 0x00ce6950
};
extern "C" void* __cdecl SpaceGameGet() throw(...);                             // 0x01002bd0
__forceinline void* GetPlayerTribe(void* pGame) { return ((SP::cGameNounManager*)pGame)->GetPlayerTribe(); }
void    __cdecl TribeCheatDisable(uint32_t nA, uint32_t nB);                    // 0x00fe5430
struct S_00c8b770 { int Get(); };
__forceinline void* GetSolarSystem(void* pStar) { return (void*)((S_00c8b770*)pStar)->Get(); }   // 0x00c8b770
void    __cdecl ActivateSolarSystemGraphics(void* pSolarSystem);                // 0x00c86c70
namespace SP { unsigned int GetActiveStarID(); }
__forceinline void* GetActiveStar() { return (void*)SP::GetActiveStarID(); }   // 0x01021230
void*   __cdecl GetUFOSimulator();                                              // 0x00ffbe50
void    __cdecl SetUFODestination(void* pInventory, const void* pVec);          // 0x00c3bfe0
extern "C" void __fastcall FUN_00ff3df0(void* pInventory) throw(...);          // 0x00ff3df0
__forceinline void ResetInventoryFlags(void* pInventory) { FUN_00ff3df0(pInventory); }
namespace SP { class cSPSpaceTrading; cSPSpaceTrading* SpaceTrading(); }   // 0x00b3d3d0
__forceinline void* GetRelationshipTable(void* pKey) { return ((void* (__cdecl*)(void*))&::SP::SpaceTrading)(pKey); }
void    __cdecl RecordRelationshipEntry(void* pTable, uint32_t nFlag);          // 0x0103fba0
void*   __cdecl EventLog(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                         uint32_t e, uint32_t f);                               // 0x00b3d3e0
void    __cdecl PostFeedbackEvent(void* pLog, uint32_t a, uint32_t b, uint32_t c,
                                  uint32_t d, uint32_t e, uint32_t f);          // 0x00dd8640
void    __cdecl ConfigureInventory(uint32_t a, uint32_t b, uint32_t c);         // 0x00599440
extern "C" void* AppModeSpace() throw(...);                                     // 0x00fd9c60
namespace SP { class cAppModeSpace { public: void FUN_00fda5e0(); }; }
__forceinline void* StartUFOCheat() { return AppModeSpace(); }
__forceinline void FinishUFOCheat(void* p) { ((SP::cAppModeSpace*)p)->FUN_00fda5e0(); }   // 0x00fda5e0
void    __cdecl SetCheatWarningText(const void* pDst, const void* pSrc);        // 0x00454cb0
class cGonzagoTimer_s00c7_7380 {
public:
    uint64_t mPad00[4];                             // +0x00 0x20 bytes, 8-byte aligned
};
struct cEmbassyNode_s00c7_7380 {
    cTreeNode  mNode;                               // +0x00
    void*      mStarRecord;                         // +0x10
    int32_t    mnEmbassyTimer;                      // +0x18 int accumulator
};
struct cEmbassyEntry {
    uint32_t mFlag;                                 // +0x00
    uint8_t  mPad04[0x10];                          // +0x04
    float    mfTimer;                               // +0x14
    uint8_t  mPad18[0x14];                          // +0x18
};
class cStarRecordView {
public:
    uint8_t        mPad00[0x134];                   // +0x000
    cEmbassyEntry* mpEmbassyBegin;                  // +0x134
    cEmbassyEntry* mpEmbassyEnd;                    // +0x138
};
struct cPtrVecEntry {
    void** mpBegin;                                 // +0x00
    void** mpEnd;                                   // +0x04
    uint8_t mPad08[0x0c];                           // +0x08
};
struct cEntry20 {
    uint32_t mKey;                                  // +0x00
    uint8_t  mPad04[0x10];                          // +0x04
};
struct cEntry8 {
    uint32_t mKey;                                  // +0x00
    uint32_t mBits;                                 // +0x04
};
struct cInsertResult {
    void*   mpNode;                                 // +0x00
    void**  mpBucket;                               // +0x04
    uint8_t mbInserted;                             // +0x08
};
template <typename T>
class cVector_s00c7_7380 {
public:
    T* mpBegin;                                     // +0x00
    T* mpEnd;                                       // +0x04
    T* mpCap;                                       // +0x08
    uint32_t Count() const { return (uint32_t)(mpEnd - mpBegin); }
    uint32_t Capacity() const { return (uint32_t)(mpCap - mpBegin); }
    void Reserve(uint32_t nCount);                  // 0x00c77a00
    void Insert(T* pPos, const T* pValue);          // 0x00c78280
};
struct cEmbassyList {
    cEmbassyList* mpChild;                          // +0x00
    cEmbassyList* mpNext;                           // +0x04
    uint8_t       mPad08[0x10];                     // +0x08
    void*         mpVtbl18;                         // +0x18
    uint8_t       mPad1c[0x0c];                     // +0x1c
    uint8_t       mTimer28[0x20];                   // +0x28 cGonzagoTimer
    void Destroy(cEmbassyList* pHead);              // 0x00c77b10
};
struct cPlayerPlanetData {
    uint8_t mPad00[0x08];                           // +0x00
    void*   mpVtbl08;                               // +0x08
    uint8_t mPad0c[0x04];                           // +0x0c
    void*   mpBlock10;                              // +0x10
    uint8_t mPad14[0x14];                           // +0x14
    void*   mpBlock28;                              // +0x28
    uint8_t mPad2c[0x14];                           // +0x2c
    void*   mpBlock40;                              // +0x40
    uint8_t mPad44[0x14];                           // +0x44
    void*   mpBlock58;                              // +0x58
    uint8_t mPad5c[0x14];                           // +0x5c
    void*   mpBlock70;                              // +0x70
    uint8_t mPad74[0x14];                           // +0x74
    uint8_t mTimer88[0x20];                         // +0x88 cGonzagoTimer
};
class ISerializerStream_s00c7_7380 {
public:
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void  v0c();
    virtual void  v10();
    virtual void  v14();
    virtual void  v18();
    virtual bool  v1c();                            // +0x1c element marker
    virtual void* v20();                            // +0x20 returns the active IO provider
};
class IIOProvider {
public:
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void  v0c();
    virtual void  v10();
    virtual void  v14();
    virtual void* v18();                            // +0x18 EA::IO stream
};
static void* GetIOStream(ISerializerStream_s00c7_7380* pStream)
{
    return ((IIOProvider*)pStream->v20())->v18();
}
namespace SP {
class cPlayerCommand {
public:
    void* mpVtbl00;                                 // +0x0000 (cPlayer+0x0034)
    uint8_t mPad04[0x34 - 0x04];                    // +0x0004
    // 0x00c77d30
    bool ProcessCommand(uint32_t nCommand, int32_t* pArg);
};
}
bool SP::cPlayer_s00c7_7380::HasCheatFlagEx(const uint32_t* pKey)
{
    uint32_t nKey = *pKey;
    int32_t nFound = 0;
    for (cU32Node_s00c7_7380* pNode = (cU32Node_s00c7_7380*)mKeySet111c.mpBuckets[nKey % mKeySet111c.mnBucketCount];
         pNode != 0; pNode = pNode->mpNext) {
        if (pNode->mKey == nKey)
            ++nFound;
    }
    return nFound != 0;
}
// ---- items of slice s00c77380 end

// ---- items of slice s00c7a1f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cFlagPair {
    uint32_t mKey;         // +0x00
    uint8_t  mValue;       // +0x04
};
struct cMapNode {
    cMapNode*  mLeft;      // +0x00
    cMapNode*  mRight;     // +0x04
    cMapNode*  mParent;    // +0x08
    uint8_t    mPad0c[0x04]; // +0x0c
    uint32_t   mKey;       // +0x10
    uint32_t   mValue;     // +0x14
};
struct cAvatarEntry {
    uint32_t mAvatar;
    uint32_t mUnk04;
};
struct cTree {
    uint8_t    mPad00[0x04]; // +0x00
    cMapNode*  mEnd;       // +0x04
    uint8_t    mPad08[0x04]; // +0x08
    cMapNode*  mRoot;      // +0x0c

    cAvatarEntry& operator[](const uint32_t& key) { return (*(MapIndex::Map<uint32_t, cAvatarEntry>*)this)[key]; }
    // 0x00e5c780
    cMapNode** Find(cMapNode** out, const uint32_t* key);
};
struct cTimerElem {                    // eastl::pair<unsigned, SP::cGonzagoTimer>, stride 0x28
    uint32_t mKey;                     // +0x00
    uint32_t mPad04;                   // +0x04
    uint32_t mTimerVtable;             // +0x08
    uint32_t mRefCount;                // +0x0c
    uint32_t mElapsedLo;               // +0x10
    uint32_t mElapsedHi;               // +0x14
    uint32_t mBaseLo;                  // +0x18
    uint32_t mBaseHi;                  // +0x1c
    uint8_t  mbRunning;                // +0x20
    uint8_t  mPad21[0x03];             // +0x21
    uint32_t mFn;                      // +0x24

    // cGonzagoTimer copy constructor (constructs this from src); __thiscall.
    void Construct(const cTimerElem* src);                              // 0x00c76f10
};
struct cNatElem {                      // 0x14 bytes
    uint32_t mId;                      // +0x00
    uint8_t  mPad04[0x10];             // +0x04
};
struct CElemTimer;
CElemTimer* __cdecl FUN_00c771e0(const CElemTimer* pSrcBegin, const CElemTimer* pSrcEnd, CElemTimer* pDst);  // 0x00c771e0
__forceinline uint8_t* eastlCopyImpl(void* dst, void* src, void* last) { return (uint8_t*)FUN_00c771e0((const CElemTimer*)dst, (const CElemTimer*)src, (CElemTimer*)last); }
struct cGameObject;
struct cSpatialVec { cGameObject** erase(cGameObject** pFirst, cGameObject** pLast); };   // 0x00b48e40
struct cNatTarget {
    __forceinline void AssignElement(void* elem) { ((SP::RefVec_s00db5b30*)this)->FUN_00db5b30((SP::RefVec_s00db5b30*)elem); }  // 0x00db5b30
    __forceinline void ErasePair(void* begin, void* end)   // 0x00b48e40
    { ((cSpatialVec*)this)->erase((cGameObject**)begin, (cGameObject**)end); }
};
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };                             // 0x00ce6950
struct cStarRecordRefView {                                                              // SP::cStarRecordRef
    __forceinline int32_t GetCommContext() { return (int32_t)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }  // 0x00ce6950
    void*    SortBanners();                                                                // 0x00b8de30
    uint8_t  mPad08[0x68];                                                                 // +0x08
    uint32_t mId;                                                                          // +0x70
};
struct cSPTimerView { uint64_t GetElapsedTime() { return ((const SP::cSPTimer*)this)->GetElapsedTime(); } };                                       // 0x00bc3190
struct H_01029c80 { unsigned int f(); };                                                  // 0x01029c80
struct cTuningView { __forceinline int32_t GetCaptureDecayTimeS() { return (int32_t)((H_01029c80*)this)->f(); } };
__forceinline void* StarManager(uint32_t handle)                                             // 0x00b3d2a0
{ return ((void* (__cdecl*)(uint32_t))&::SP::StarManager)(handle); }
int32_t  BannerListFun(void* bannerList, uint32_t handle);                                // 0x00ba6d80
extern "C" void FUN_00c8c9d0(int32_t value) throw(...);                                    // 0x00c8c9d0
namespace SP {
struct cPlayer_s00c7_a1f0 {
    uint8_t    mPad0000[0x113c];       // +0x0000
    cNatElem*  mNatTable;              // +0x113c  (0x14-stride element table)

    uint8_t    mPad1140[0x11d8 - 0x1140]; // +0x1140
    cFlagPair* mFlagMapRoot;           // +0x11d8
    cFlagPair* mFlagMapEnd;            // +0x11dc
    uint8_t    mPad11e0[0x11ec - 0x11e0]; // +0x11e0
    uint8_t    mFlagCompareFlag;       // +0x11ec

    uint8_t    mPad11ed[0x1214 - 0x11ed]; // +0x11ed
    cTimerElem* mCaptureBegin;         // +0x1214
    cTimerElem* mCaptureEnd;           // +0x1218

    uint8_t    mPad121c[0x1228 - 0x121c]; // +0x121c
    cTree      mCMap;                  // +0x1228

    // 0x00c7ad00  nat-table dispatch
    void NatOp(uint32_t index, void* arg);
    // 0x00c7ad40  remove a star from the capture progress list
    void RemoveStarFromPlayerCaptureProgressList(cStarRecordRefView* star);  // 0x00c7ad40 (SP::cPlayer::RemoveStarFromPlayerCaptureProgressList)
    // 0x00c7ae80  ensure the embassy entry for a star
    void FUN_00c7ae80(cStarRecordRefView* star);
    // 0x00c7ada0  decay the capture progress list
    void UpdatePlayerCaptureProgressDecay();
};
}
namespace SP {
void cPlayer_s00c7_a1f0::RemoveStarFromPlayerCaptureProgressList(cStarRecordRefView* star)
{
    cTimerElem* begin = mCaptureBegin;
    cTimerElem* end   = mCaptureEnd;
    if (begin == end) {
        return;
    }
    uint32_t id = *(uint32_t*)((char*)star + 0x70);
    while (begin->mKey != id) {
        begin = (cTimerElem*)((char*)begin + 0x28);
        if (begin == end) {
            return;
        }
    }
    if ((cTimerElem*)((char*)begin + 0x28) < mCaptureEnd) {
        eastlCopyImpl((char*)begin + 0x28, mCaptureEnd, begin);
    }
    mCaptureEnd = (cTimerElem*)((char*)mCaptureEnd - 0x28);
    ((SP::cGonzagoTimer*)((char*)mCaptureEnd + 8))->SP::cGonzagoTimer::~cGonzagoTimer();
}
}
void SP::cPlayer_s00c7_a1f0::UpdatePlayerCaptureProgressDecay()
{
    cTimerElem* begin = mCaptureBegin;
    if (begin == mCaptureEnd) {
        return;
    }
    do {
        cSPTimerView* timer = (cSPTimerView*)((char*)begin + 8);
        uint64_t elapsed = timer->GetElapsedTime();
        cTuningView* tuning = (cTuningView*)GetSpaceCombatTuning();
        int32_t  decayTime = tuning->GetCaptureDecayTimeS();
        float    seconds = (float)(int64_t)elapsed * 0.001f;
        if (seconds <= (float)decayTime) {
            return;
        }
        uint32_t handle = begin->mKey;
        int32_t  value  = BannerListFun(::StarManager(handle), handle);
        FUN_00c8c9d0(value);
        if ((cTimerElem*)((char*)begin + 0x28) < mCaptureEnd) {
            eastlCopyImpl((char*)begin + 0x28, mCaptureEnd, begin);
        }
        mCaptureEnd = (cTimerElem*)((char*)mCaptureEnd - 0x28);
        ((SP::cGonzagoTimer*)((char*)mCaptureEnd + 8))->SP::cGonzagoTimer::~cGonzagoTimer();
    } while (begin != mCaptureEnd);
}
__forceinline void ReadInt32(void* reader, int* out, int count, int flags)           // 0x0093a780
{ ::EA::IO::ReadInt32((::EA::IO::IStream*)reader, out, count, flags); }
class IStreamNode {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void* GetReader();           // +0x18
    virtual void EndChunk();             // +0x1c
    virtual IStreamNode* GetSubNode();   // +0x20
};
struct U32Vector {
    uint32_t* mpBegin;                   // +0x0
    uint32_t* mpEnd;                     // +0x4
    uint32_t* mpCapacity;                // +0x8

    void Clear();                        // inlined clear()
    void Reserve(uint32_t n);            // 0x00c77b60
    void PushBack(const uint32_t& value); // fast path + slow DoInsertValue
    void DoInsertValue(uint32_t* position, const uint32_t& value);  // 0x00cd0550
};
void EastlMove(void* dst, const void* src, unsigned bytes);            // 0x011e0744
void U32Vector::Clear()
{
    EastlMove(mpBegin, mpEnd, 0);
    mpEnd -= (mpEnd - mpBegin);
}
void U32Vector::PushBack(const uint32_t& value)
{
    if (mpEnd < mpCapacity) {
        uint32_t* p = mpEnd;
        mpEnd = p + 1;
        if (p)
            *p = value;
    } else {
        DoInsertValue(mpEnd, value);
    }
}
struct CElemTimer;
CElemTimer* __cdecl FUN_00c77160(const CElemTimer* pSrcBegin, const CElemTimer* pSrcEnd, CElemTimer* pDst);  // 0x00c77160
CElemTimer* __cdecl FUN_00c77250(const CElemTimer* pFirst, const CElemTimer* pLast, CElemTimer* pResult);     // 0x00c77250
__forceinline cTimerElem* TimerConstructRange(cTimerElem* first, cTimerElem* last, cTimerElem* dst) { return (cTimerElem*)FUN_00c77160((const CElemTimer*)first, (const CElemTimer*)last, (CElemTimer*)dst); }
__forceinline cTimerElem* TimerCopyBackward(cTimerElem* first, cTimerElem* last, cTimerElem* dst) { return (cTimerElem*)FUN_00c77250((const CElemTimer*)first, (const CElemTimer*)last, (CElemTimer*)dst); }
extern "C" void* DestroyTimerRange(void* first, void* last, void* dest) throw(...);   // 0x0100daa0
struct cTimerVector {
    cTimerElem* mpBegin;                 // +0x0
    cTimerElem* mpEnd;                   // +0x4
    cTimerElem* mpCapacity;              // +0x8

    void Insert(cTimerElem* position, const cTimerElem& value);          // 0x00c7aa40
};
// ---- items of slice s00c7a1f0 end

class ISerializerReadStream_s00c7_aef0;
struct PlayerTimers;                                // what the serializer reads for a player
struct PlayerKeyFlags;
struct PlayerFlags;
// ---- items of slice s00c7b120 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
void FUN_00c7b120(ISerializerReadStream_s00c7_aef0* stream, ::PlayerTimers* values);                                // 0x00C7B120
}
namespace SP {
void FUN_00c7b390(ISerializerReadStream_s00c7_aef0* stream, ::PlayerKeyFlags* values);                                // 0x00C7B390
}
namespace SP {
void FUN_00c7b510(ISerializerReadStream_s00c7_aef0* stream, ::PlayerFlags* values);                                // 0x00C7B510
}
namespace SP {
void FUN_00c76f10(void* timer);                     // 0x00C76F10
}
namespace SP {
void FUN_00c7aa40(void* end, void* key);            // 0x00C7AA40
}
namespace SP {
void FUN_00c7ad40(void* player, int starRecord);    // 0x00C7AD40
}
namespace SP {
__forceinline int* FUN_00c308d0(void* empire) { return (int*)&((const cEmpire*)empire)->GetStars(); }
}
namespace SP {
void FUN_00c77bf0(int a);                           // 0x00C77BF0
}
namespace SP {
class cEmpire;
cEmpire* GetPlayerEmpire();                                                     // 0x01021300
}
namespace SP {
void   FUN_00c7aa40(void* end, const void* key);                                // 0x00C7AA40
}
// ---- items of slice s00c7b120 end

// Declarations of helpers used by more than one landing block (kept in the preamble so a rebuild by
// tools/migrate/rewrite.py, which emits the blocks in VA order, keeps them visible everywhere).
class cCommManager {
public:
    void FUN_00aeb720(uint32_t empireID, uint32_t context, uint32_t groupID,
                      uint32_t eventID, void* mission, int flags); // 0x00aeb720
};
namespace SP { void* GetCommManager(); }                                  // 0x00b3d4a0

namespace SP {
    cStarManager* __cdecl StarManager(); // 0x00b3d2a0
}
bool __cdecl GetPropertyKeyArray(SP::cPropertyList* properties, uint32_t propertyID,
                                int* count, EA::ResourceMan::Key** keys); // 0x006a0ae0

// ---- items of slice s00c75460 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResourceKey {
    uint32_t mType;      // +0
    uint16_t mGroup;     // +4
    uint16_t mInstance;  // +6
};
class IResourceManager {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    // +0x0c
    virtual bool LoadAsset(const ResourceKey* key, int flag0, int flag1, int flag2,
                           int flag3, int flag4);
};
class IModelManager {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    // +0x18
    virtual bool HasAsset(const ResourceKey* key);
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    // +0x4c
    virtual void AddAsset(const ResourceKey* key, const ResourceKey* params);
};
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager* ResourceManager(); }           // 0x0067dcd0
IModelManager* ModelManager();
extern "C" void ApplyFilterConstraints(void* key, char second) throw(...);   // 0x0102c7f0
class cPlanet {
public:
    bool LoadPlanetAsset();

    char mUnused[0x1280];       // +0x0000 .. +0x127f, not touched here
    ResourceKey mAsset;         // +0x1280
};
// ---- items of slice s00c75460 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
bool __cdecl GetArchetypeAdventure(SP::cEmpire* empire, int completedCount, uint32_t* adventureID);   // defined at 0x00c75940, called earlier in the TU

// ---- items of slice s00c759a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { namespace W1G2_55 {
struct Key;
void SummarizeVehiclePart(Key* key, uint32_t partID);                   // 0x00555f70
} }
struct cKey {
    uint32_t mType;
    uint32_t mInstance;
    uint32_t mGroup;

    cKey* GetPtr();                     // 0x00c30f90 (returns this + 0xc4)
};
struct cEmpire_s00c3_0f90 { int* GetCityKey(); };  // 0x00c30f90
struct cKeyOwner {
    char  mPad_0000[0xc4];
    cKey  mKey;                         // +0x00c4

    cKey* GetKey() { return (cKey*)((cEmpire_s00c3_0f90*)this)->GetCityKey(); }
};
struct cPropertyObject {
    char mPad_0000[0x10fc];
    int  mProperty10fc;                 // +0x10fc
    int  mProperty1100;                 // +0x1100
    int  mProperty1104;                 // +0x1104
    int  mProperty1108;                 // +0x1108
    int  mProperty110c;                 // +0x110c

    void Refresh();                     // 0x00c759a0 (thiscall, no args)
};
// ---- items of slice s00c759a0 end

// ---- items of slice s00c75c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00c75c30 end

// ---- items of slice s00c75cc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cPropertyObject_s00c7_5cc0 {
    char mPad_0000[0x10fc];
    int  mProperty10fc;                 // +0x10fc
    int  mProperty1100;                 // +0x1100
    int  mProperty1104;                 // +0x1104
    int  mProperty1108;                 // +0x1108
    int  mProperty110c;                 // +0x110c

    void Refresh() { ((cPropertyObject*)this)->Refresh(); }
    void FUN_00c75cc0(int key, int value);
};
// ---- items of slice s00c75cc0 end

// ---- items of slice s00c75d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cPropertyList_s00c7_5d70;
}
namespace SP {
class cMissionManager;
}
namespace SP {
struct cPlayerTribe {
};
}
namespace SP {
struct cSpaceGame {
    cPlayerTribe* GetPlayerTribe() { return (cPlayerTribe*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }
};
}
namespace SP {
struct cStarManager_s00c7_5d70 {
    cPropertyList_s00c7_5d70* GetEmpirePersonalityTuning();   // 0x00baf700
};
}
namespace SP {
struct cMissionManager {
    int IsComplete();                   // 0x00fee480
};
}
namespace SP {
__forceinline cStarManager_s00c7_5d70* __stdcall StarManager(cEmpire_s00c7_5d70* empire)             // 0x00b3d2a0
{ return ((cStarManager_s00c7_5d70* (__stdcall*)(cEmpire_s00c7_5d70*))(void*)static_cast< ::SP::cStarManager* (__cdecl*)()>(&::SP::StarManager))(empire); }
}
namespace SP {
__forceinline cSpaceGame* SpaceGame() { return (cSpaceGame*)::SpaceGameGet(); }  // 0x01002bd0
}
namespace SP {
cMissionManager* __stdcall GetMissionManager(unsigned int instanceID);      // 0x00feb9f0
}
namespace SP {
bool __cdecl GetPropertyArrayInt(cPropertyList_s00c7_5d70* properties, unsigned int id,
                                 int* count, int** values);
}
namespace SP {
bool __cdecl GetEmpirePersonalityItem(cEmpire_s00c7_5d70* empire, int index, int* instanceID);
}
// ---- items of slice s00c75d70 end

// ---- items of slice s00c7aef0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned char g_vtblWarData_s00c7_aef0[];           // 0x01472cc8  SP::cSpacePlayerWarData vtable
extern unsigned char g_vtblTimer_s00c7_aef0[];             // 0x01464450  SP::cSPTimer vtable
bool __cdecl ReadInt32(void* pStream, void* pDst, unsigned nCount, int nEndian);  // 0x0093a780
class cWarTimer {
public:
    void*              mpVtbl;                  // +0x00
    int                mRefCount;               // +0x04
    unsigned __int64   mElapsed;                // +0x08
    unsigned __int64   mBase;                   // +0x10
    unsigned char      mbRunning;               // +0x18
    unsigned char      mPad19[3];               // +0x19
    void*              mpFn;                    // +0x1c

    void Construct();                           // 0x00b63890
    void Destroy();                             // 0x00b638b0
};
class cWarValue {
public:
    void*              mpVtbl;                  // +0x00
    unsigned           mInt04;                  // +0x04 (padding in retail)
    int                mEnemyEmpireID;          // +0x08
    unsigned           mInt0c;                  // +0x0c (padding in retail)
    cWarTimer          mTimer;                  // +0x10
    int                mPlayerStartStars;       // +0x30
    int                mEnemyStartStars;        // +0x34
    int                mPlayerCaptured;         // +0x38
    int                mEnemyCaptured;          // +0x3c

    // EASTL Destroy(): the inlined teardown re-installs the class vptr and then
    // releases the timer (retail emits exactly that store before the dtor call).
    void Destroy()
    {
        mpVtbl = g_vtblWarData_s00c7_aef0;
        mTimer.Destroy();
    }

    // 0x00c76f60 inlined: copy construction installs both vtables and resets
    // the timer reference count.  (A named helper rather than a copy ctor keeps
    // the class's implicit default constructor, so the local stays a plain
    // aggregate and keeps declaration order in the frame.)
    void CopyFrom(const cWarValue& src)
    {
        mpVtbl = g_vtblWarData_s00c7_aef0;
        mEnemyEmpireID = src.mEnemyEmpireID;
        mTimer.mRefCount = 0;
        mTimer.mElapsed = src.mTimer.mElapsed;
        mTimer.mBase = src.mTimer.mBase;
        mTimer.mbRunning = src.mTimer.mbRunning;
        mTimer.mpFn = src.mTimer.mpFn;
        mTimer.mpVtbl = g_vtblTimer_s00c7_aef0;
        mPlayerStartStars = src.mPlayerStartStars;
        mEnemyStartStars = src.mEnemyStartStars;
        mPlayerCaptured = src.mPlayerCaptured;
        mEnemyCaptured = src.mEnemyCaptured;
    }
};
struct cWarPair {
    unsigned   mKey;                            // +0x00
    unsigned   mPad04;                          // +0x04
    cWarValue  mValue;                          // +0x08

    cWarPair(unsigned nKey, const cWarValue& value) : mKey(nKey) { mValue.CopyFrom(value); }
};
struct cRBNode {
    cRBNode*       mpLeft;                      // +0x00
    cRBNode*       mpRight;                     // +0x04
    cRBNode*       mpParent;                    // +0x08
    unsigned char  mColor;                      // +0x0c
    unsigned char  mPad0d[3];                   // +0x0d
};
struct cWarNode_s00c7_aef0 {
    cRBNode   mBase;                            // +0x00
    cWarPair  mPair;                            // +0x10

    // A duplicate key overwrites the stored value: every cSpacePlayerWarData
    // field except the vptr and the two padding words (retail writes +0x20..+0x54).
    // Spelled on the node so cl folds the value's +0x18 into each displacement
    // instead of materialising `this` (`add eax,0x18`); see keep.md lever 3.
    void AssignFrom(const cWarValue& src)
    {
        mPair.mValue.mEnemyEmpireID = src.mEnemyEmpireID;
        mPair.mValue.mTimer.mElapsed = src.mTimer.mElapsed;
        mPair.mValue.mTimer.mBase = src.mTimer.mBase;
        mPair.mValue.mTimer.mbRunning = src.mTimer.mbRunning;
        mPair.mValue.mTimer.mpFn = src.mTimer.mpFn;
        mPair.mValue.mPlayerStartStars = src.mPlayerStartStars;
        mPair.mValue.mEnemyStartStars = src.mEnemyStartStars;
        mPair.mValue.mPlayerCaptured = src.mPlayerCaptured;
        mPair.mValue.mEnemyCaptured = src.mEnemyCaptured;
    }
};
struct cWarInsertTag {
};
struct cWarInsertResult {
    cWarNode_s00c7_aef0*  mpNode;                          // +0x00
    bool       mbInserted;                      // +0x04
};
class cWarMap_s00c7_aef0 {
public:
    unsigned  mCompare;                         // +0x00
    cRBNode   mAnchor;                          // +0x04
    unsigned  mnSize;                           // +0x14

    void Destroy(cWarNode_s00c7_aef0* pHead);                                           // 0x00c77b10
    void InsertUnique(cWarInsertResult* pResult, const cWarPair* pValue,
                      cWarInsertTag tag);                                    // 0x00c79810
};
class ISerializerReadStream_s00c7_aef0 {
public:
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void  v0c();
    virtual void  v10();
    virtual void  v14();
    virtual void  v18();
    virtual bool  v1c();                        // element marker
    virtual void* v20();                        // returns the active IO provider
};
class IIOProviderRead {
public:
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void  v0c();
    virtual void  v10();
    virtual void  v14();
    virtual void* v18();                        // EA::IO stream
};
static void* GetIOStream_s00c7_aef0(ISerializerReadStream_s00c7_aef0* pStream)
{
    return ((IIOProviderRead*)pStream->v20())->v18();
}
// ---- items of slice s00c7aef0 end

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ba2af0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ba2af0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00ba2af0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00ba2af0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4_s00ba2af0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc5_s00ba2af0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc6_s00ba2af0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc7_s00ba2af0 {
    virtual void s0(); virtual void s1();
};
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream *, void const *, unsigned int); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct PtrVec_s00cd0550 { void insert(void **, void **); };
extern "C" unsigned char g_0156c188[];
extern "C" unsigned char g_0156c18c[];
extern "C" unsigned char g_0156c190[];
extern "C" unsigned char g_0156c194[];
extern "C" unsigned char g_0156c198[];
// @ 0x00ba2af0
void __cdecl FUN_00ba2af0()
{
    int v_l4;
    int t1030;
    int v_l8 = 0;
    int t1006 = (int)SP::PropertyManager();
    if (v_l8 != 0) {
        il2c_vc0_s00ba2af0* __restrict rq1 = (il2c_vc0_s00ba2af0*)v_l8;
        v_l8 = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)((int)((il2c_vc1_s00ba2af0*)t1006)->s11(1224071117, (int)((-1386870772)), ((int)&v_l8))) != (unsigned char)0) {
        int t1019 = v_l8;
        int il2c_f1 = 0;
        do {
            int il2c_f2 = 0;
            int il2c_f3 = 0;
            if (t1019 != 0) {
                if ((unsigned char)((int)((il2c_vc2_s00ba2af0*)t1019)->s9((int)((-864509511)), ((int)&v_l4))) == (unsigned char)0) {
                    il2c_f2 = 1;
                }
                if (il2c_f2 == 0) {
                    if (*(unsigned short*)((char*)v_l4 + 18) != 10) {
                        il2c_f3 = 1;
                    }
                    if (il2c_f3 == 0) {
                        t1030 = *(int*)((int)((EA::Variant*)v_l4)->GetUint32());
                        break;
                    }
                }
            }
            if (il2c_f3 == 0) {
                if (il2c_f2 == 0) {
                    t1030 = (int)(*(int*)g_0156c188);
                    il2c_f1 = 1;
                    break;
                }
            }
            t1030 = (int)(*(int*)g_0156c188);
        } while (0);
        if (il2c_f1 == 0) {
            t1019 = v_l8;
        }
        *(int*)g_0156c188 = (t1030 * 1000);
        if (t1019 == 0) {
            return;
        }
        if ((unsigned char)((int)((il2c_vc3_s00ba2af0*)t1019)->s9((int)((-1751825211)), ((int)&v_l4))) != (unsigned char)0) {
            if (*(unsigned short*)((char*)v_l4 + 18) == 9) {
                *(int*)g_0156c18c = *(int*)((int)((EA::Variant*)v_l4)->GetInt());
            }
        }
        if (v_l8 == 0) {
            return;
        }
        if ((unsigned char)((int)((il2c_vc4_s00ba2af0*)v_l8)->s9(776119442, ((int)&v_l4))) != (unsigned char)0) {
            if (*(unsigned short*)((char*)v_l4 + 18) == 9) {
                *(int*)g_0156c190 = *(int*)((int)((EA::Variant*)v_l4)->GetInt());
            }
        }
        if (v_l8 == 0) {
            return;
        }
        if ((unsigned char)((int)((il2c_vc5_s00ba2af0*)v_l8)->s9((int)((-1609154664)), ((int)&v_l4))) != (unsigned char)0) {
            if (*(unsigned short*)((char*)v_l4 + 18) == 9) {
                *(int*)g_0156c194 = *(int*)((int)((EA::Variant*)v_l4)->GetInt());
            }
        }
        if (v_l8 == 0) {
            return;
        }
        if ((unsigned char)((int)((il2c_vc6_s00ba2af0*)v_l8)->s9((int)((-42793877)), ((int)&v_l4))) != (unsigned char)0) {
            if (*(unsigned short*)((char*)v_l4 + 18) == 9) {
                *(int*)g_0156c198 = *(int*)((int)((EA::Variant*)v_l4)->GetInt());
            }
        }
    }
    if (v_l8 != 0) {
        ((il2c_vc7_s00ba2af0*)v_l8)->s1();
    }
}

// @ 0x00ba2c70
uint8_t __stdcall FUN_00ba2c70(int key, void* p)
{
  if (key == 0xf62def && *(int*)((char*)p + 0x10) == (int)0xad56080c &&
      *(int*)((char*)p + 0x18) == 0x48f5d7cd)
    FUN_00ba2af0();
  return 0;
}

extern "C" unsigned char g_0156c208[];
extern "C" unsigned char g_01465cf8[];
struct Ser8_s00ba2ca0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct Ser6_s00ba2ca0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
// @ 0x00ba2ca0
void __cdecl W::Run_00ba2ca0(int a4, int a8)
{
    int t1004;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1027;
    int t1033;
    int t1038;
    int t1042;
    int t1048;
    int t1054;
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 12));
    t1009 = (int)((int)(a4));
    t1010 = (int)((Ser8_s00ba2ca0*)(t1009))->s8();
    t1014 = (int)(t1010);
    {
        int v_l2584;
        Ser6_s00ba2ca0* __restrict rq1 = (Ser6_s00ba2ca0*)(t1014);
        v_l2584 = (int)(t1004);
        t1016 = (int)rq1->s6();
        t1019 = (int)((int)&v_l2584);
    }
    ::EA::IO::WriteUint32((::EA::IO::IStream*)t1016, (const unsigned int*)t1019, 1, 0);
    t1023 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1024 = (int)(*(int*)((char*)(t1023)));
    t1025 = (int)(t1023);
    if (t1024 == (int)0) {
        t1025 = (int)(t1023 + (int)4);
        if ((int)*(int*)((char*)(t1025)) == t1024) {
            do {
                t1025 = (int)(t1025 + (int)4);
            } while ((int)*(int*)((char*)(t1025)) == (int)0);
        }
        t1024 = (int)(*(int*)((char*)(t1025)));
    }
    t1027 = (int)(*(int*)((char*)(t1023) + (((int)(*(int*)((char*)((int)(a8)) + 8))))*4));
    if (t1024 != t1027) {
        do {
            int v_l2580[645];
            FUN_00ae2e40((void*)a4, (unsigned int*)t1024);
            t1033 = (int)((int)(a4));
            ((Ser8_s00ba2ca0*)(t1033))->s7();
            t1038 = (int)((int)&v_l2580);
            ((SP::cVarListSerializer*)(t1038))->SP::cVarListSerializer::cVarListSerializer((const void*)(t1024 + 12), (SP::cDataSerializerGeneric*)g_0156c208, 27790630);
            t1042 = (int)((int)&v_l2580);
            ((SP::cVarListSerializer*)(t1042))->Serialize(*(SP::cIObjectDatabaseOStream*)a4);
            t1048 = (int)((int)(a4));
            ((Ser8_s00ba2ca0*)(t1048))->s7();
            t1024 = (int)(*(int*)((char*)(t1024) + 32));
            if (t1024 == (int)0) {
                do {
                    t1024 = (int)(*(int*)((char*)(t1025) + 4));
                    t1025 = (int)(t1025 + (int)4);
                } while (t1024 == (int)0);
            }
        } while (t1024 != t1027);
    }
    t1054 = (int)((int)(a4));
    ((Ser8_s00ba2ca0*)(t1054))->s7();
    return;
}

// @ 0x00ba2d80
bool __cdecl W::Run_00ba2d80(int a4, int a8)
{
    int t1001;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    bool t1019;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1004 = (int)(*(int*)((char*)(t1001)));
    t1006 = (int)(t1001);
    if (t1004 == (int)0) {
        t1006 = (int)(t1001 + (int)4);
        if ((int)*(int*)((char*)(t1001) + 4) == t1004) {
            do {
                t1006 = (int)(t1006 + (int)4);
            } while ((int)*(int*)((char*)(t1006)) == (int)0);
        }
        t1004 = (int)(*(int*)((char*)(t1006)));
    }
    t1007 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1008 = (int)(*(int*)((char*)(t1001) + (t1007)*4));
    if (t1004 != t1008) {
        do {
            t1011 = (int)(t1004 + (int)12);
            if (t1011 != (int)0) {
                t1012 = (int)((int)(a4));
                ((ProfileParent*)t1012)->AddChild((unsigned int)t1011, g_0156c208, (const wchar_t*)g_01465cf8);
            }
            t1004 = (int)(*(int*)((char*)(t1004) + 32));
            if (t1004 == (int)0) {
                do {
                    t1004 = (int)(*(int*)((char*)(t1006) + 4));
                    t1006 = (int)(t1006 + (int)4);
                } while (t1004 == (int)0);
            }
        } while (t1004 != t1008);
    }
    t1019 = true;
    return (bool)(t1019);
}

// @ 0x00ba2e00
void __thiscall VecHdr::FreeNodes(void* arr, unsigned n)
{
  for (unsigned i = 0; i < n; ++i) {
    void* p = *((void**)arr + i);
    while (p != 0) {
      void* cur = p;
      p = *(void**)((char*)p + 8);
      if (*(void**)cur) Release(*(void**)cur);
      operator_delete__(cur);
    }
    *((void**)arr + i) = 0;
  }
}

// @ 0x00ba2e50
void* __cdecl eastl_lower_bound(int lo, int hi, uint32_t* key)
{
  int n = (hi - lo) >> 4;
  int left = n;
  if (left > 0) {
    do {
      int mid = left >> 1;
      uint32_t* e = (uint32_t*)(mid * 0x10 + lo);
      bool less;
      if (e[0] != key[0]) less = e[0] < key[0];
      else if (e[2] != key[2]) less = e[2] < key[2];
      else less = e[1] < key[1];
      if (less) { lo = (int)e + 0x10; left += -1 - mid; }
      else left = mid;
    } while (left > 0);
  }
  return (void*)lo;
}

// @ 0x00ba2f20
void __thiscall PlayerPlanetData::Destroy()
{
  char* s = (char*)this;
  *(void**)s = (void*)g_vtblPlayerPlanetData;   // 0x01465d64
  ((SP::cGonzagoTimer*)(s + 0x80))->SP::cGonzagoTimer::~cGonzagoTimer();
  if (*(void**)(s + 0x68)) operator_delete__(*(void**)(s + 0x68));
  if (*(void**)(s + 0x50)) operator_delete__(*(void**)(s + 0x50));
  if (*(void**)(s + 0x38)) operator_delete__(*(void**)(s + 0x38));
  if (*(void**)(s + 0x20)) operator_delete__(*(void**)(s + 0x20));
  if (*(void**)(s + 0x08)) operator_delete__(*(void**)(s + 0x08));
}

// @ 0x00ba2f90 ?Construct@PlayerPlanetData@@QAEPAXXZ
#include <new>
struct PlayerPlanetScanList {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[3];
    __forceinline PlayerPlanetScanList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct PlayerPlanetState {
    void* mpVtable;
    uint32_t mField04;
    PlayerPlanetScanList mSpecies;
    PlayerPlanetScanList mBuildings;
    PlayerPlanetScanList mVehicles;
    PlayerPlanetScanList mUfos;
    PlayerPlanetScanList mItems;

    SP::cGonzagoTimer mTimer;
    char mA0;
    char mA1;
    char mA2;
    __forceinline PlayerPlanetState() : mpVtable(g_1465d64), mA0(-1), mA1(-1), mA2(0) {}
};
void* __thiscall PlayerPlanetData::Construct()
{
    ((PlayerPlanetState*)this)->PlayerPlanetState::PlayerPlanetState();
    return this;
}

// ---- items of slice s00c75320 begin (byte-exact lift; local stand-ins kept by address)
struct il2c_vc0_s00c75320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c75320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
struct il2c_vc2_s00c75320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c75320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
struct il2c_vc4_s00c75320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00c75320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
extern "C" unsigned char g_01578d18[];   // 0x01578d18 serializer table
struct C_00b18590 { int FUN_00b18590(unsigned int); };
// ---- items of slice s00c75320 end

// @ 0x00c75320
extern "C" bool __fastcall FUN_00c75320(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int v_l2584;
    int t1015;
    int t1018;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1032;
    int t1035;
    int t1039;
    int t1043;
    int t1045;
    int t1046;
    int t1050;
    int t1052;
    int t1058;
    int t1059;
    int t1062;
    int v_l2580[645];
    unsigned char t1063;
    int t1067;
    int t1068;
    bool t1073;
    bool t1077;
    t1007 = (int)((int)(self));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0_s00c75320*)(t1008))->s8();
    t1013 = t1009;
    il2c_vc1_s00c75320* __restrict rq1 = (il2c_vc1_s00c75320*)(t1009);
    v_l2584 = (int)((int)46274285);
    t1015 = (int)rq1->s6();
    t1018 = (int)((int)&v_l2584);
    ::EA::IO::WriteUint32((::EA::IO::IStream*)t1015, (const unsigned int*)t1018, 1, 0);
    t1024 = (int)g_01687968;
    t1025 = (int)((int)(a4));
    t1026 = (int)((il2c_vc2_s00c75320*)(t1025))->s8();
    t1030 = t1026;
    il2c_vc3_s00c75320* __restrict rq2 = (il2c_vc3_s00c75320*)(t1026);
    v_l2584 = t1024;
    t1032 = (int)rq2->s6();
    t1035 = (int)((int)&v_l2584);
    ::EA::IO::WriteUint32((::EA::IO::IStream*)t1032, (const unsigned int*)t1035, 1, 0);
    t1039 = (int)&::SP::cSPIdentity::GetIDColor(87932145);
    t1043 = t1039;
    t1045 = (int)((int)(a4));
    t1046 = (int)((il2c_vc4_s00c75320*)(t1045))->s8();
    t1050 = t1046;
    t1052 = (int)((il2c_vc5_s00c75320*)(t1050))->s6();
    ::EA::IO::WriteUint32((::EA::IO::IStream*)t1052, (const unsigned int*)t1043, 3, 0);
    t1058 = t1007;
    t1059 = (int)((C_00b18590*)(t1058))->FUN_00b18590((unsigned int)((int)(a4)));
    t1062 = (int)((int)&v_l2580);
    t1063 = (unsigned char)((unsigned char)(t1059));
    ((SP::cVarListSerializer*)(t1062))->SP::cVarListSerializer::cVarListSerializer((const void*)(t1007), (SP::cDataSerializerGeneric*)((int)g_01578d18), (unsigned int)((int)27790630));
    if (t1063 != (unsigned char)0) {
        t1067 = (int)((int)&v_l2580);
        t1068 = (int)((SP::cVarListSerializer*)(t1067))->Serialize(*(SP::cIObjectDatabaseOStream*)((int)(a4)));
        if ((unsigned char)(t1068) != (unsigned char)0) {
            t1073 = true;
            return (bool)(t1073);
        }
    }
    t1077 = false;
    return (bool)(t1077);
}

// @ 0x00c75460
bool cPlanet::LoadPlanetAsset()
{
    if (((IResourceManager*)SP::ResourceManager())->LoadAsset(&mAsset, 0, 0, 0, 0, 0))
        return true;

    ApplyFilterConstraints(&mAsset, 0);

    if (ModelManager()->HasAsset(&mAsset))
        return true;

    ResourceKey key;
    key.mType = 0;
    key.mGroup = 0;
    key.mInstance = 4;
    ModelManager()->AddAsset(&mAsset, &key);
    return true;
}

// @ 0x00c754e0
void __stdcall FUN_00c754e0(cGameNounManager* self)
{
    if (self->GetKind() == 5) {
        void* avatar = self->GetAvatar();
        cStarManager* stars = (cStarManager*)FUN_00b3d2a0(avatar);
        cEmpire* empire = (cEmpire*)stars->GetEmpireByID();
        if (empire)
            empire->SetValue(0);
    }
}

// @ 0x00c75520
void SP::cPlayer::DoPlayerWarVictory(unsigned int empireID)
{
    SP::cEmpire* empire = reinterpret_cast<SP::cEmpire*>(((cStarManager_s00c7_84c0*)::SP::StarManager())->GetEmpireByID(empireID));
    uint32_t politicalID = empire->mPoliticalID;
    ((cCommManager*)::SP::GetCommManager())->FUN_00aeb720(politicalID,
        reinterpret_cast<cStarRecordRef*>(empire->GetHomePlanet())->GetCommContext(),
        0xc8fbf7d7, 0xabd09746, 0, 0);
}

// @ 0x00c75580
void cPlayer::SetTheme(uint32_t themeID)
{
    mThemeID = themeID;
    cObjectTemplateDB* db = static_cast<cObjectTemplateDB*>(SP::ObjectTemplateDB_0067cb40());
    if (db) {
        if (mThemeID != 0)
            db->SetTheme(mThemeID);
        else
            db->ClearTheme();
    }
}

// Select the current adventure key from the empire archetype's adventure list.
bool __cdecl GetArchetypeAdventure(SP::cEmpire* empire, int completedCount, uint32_t* adventureID);

// @ 0x00c755c0
void cDepthCounter::Increment(bool countIt)
{
    if (mDepth < 5) {
        mDepth = mDepth + 1;
        if (countIt)
            mTotal = mTotal + 1;
    }
}

// @ 0x00c755f0
void cDepthCounter::Decrement(bool countIt)
{
    if (0 < mDepth) {
        mDepth = mDepth - 1;
        if (countIt)
            mTotal = mTotal - 1;
    }
}

// @ 0x00c75650
bool cPlayer::IsSoothingSongActive()
{
    if (mSoothingSongTimer.GetElapsedTime() > 120000ULL)
        mSoothingSongTimer.Stop();
    return mSoothingSongTimer.IsRunning();
}

// @ 0x00c75680
float cPlayer::GetTraitProgress(bool social) const
{
    if (social)
        return mSocialTraitProgress;
    return mCombatTraitProgress;
}

// @ 0x00c756a0
void cPlayer::AddTraitProgress(float amount, bool social)
{
    if (social)
        mSocialTraitProgress += amount;
    else
        mCombatTraitProgress += amount;
}

// @ 0x00c756e0
int cPlayer::GetConsequenceTrait(int stageID) const
{
    switch (stageID) {
    case static_cast<int>(0xa426730b): return mCellConsequenceTrait;
    case static_cast<int>(0xad56080c): return mCreatureConsequenceTrait;
    case static_cast<int>(0xf71fa311): return mTribeConsequenceTrait;
    case static_cast<int>(0xbeb528cb): return mCivConsequenceTrait;
    case 0x2db6dad3: return mSpaceConsequenceTrait;
    default: return 0;
    }
}

// @ 0x00c75780
bool SP::PlayerPlanetData::Write(SP::cIObjectDatabaseOStream& stream) const
{
    ISerializerStream* __restrict holder = reinterpret_cast<ISerializer*>(&stream)->GetStreamHolder();
    uint32_t signature = 0x05626b93;
    EA_IO_Stream* output = holder->GetStream();
    IO_WriteUint32(output, &signature, 1, 0);
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gPropExplored),
        SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(stream) ? true : false;
    return result;
}

// @ 0x00c757f0
bool SP::PlayerPlanetData::Read(SP::cIObjectDatabaseIStream& stream)
{
    EA_IO_Stream* input = reinterpret_cast<ISerializer*>(&stream)->GetStreamHolder()->GetStream();
    uint32_t signature;
    ReadInt32(input, &signature, 1, 0);
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gPropExplored),
        SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(stream) ? true : false;
    return result;
}

// @ 0x00c75860
bool SP::cSpacePlayerWarData::Write(SP::cIObjectDatabaseOStream& stream) const
{
    ISerializerStream* __restrict holder = reinterpret_cast<ISerializer*>(&stream)->GetStreamHolder();
    uint32_t signature = 0x05626b91;
    EA_IO_Stream* output = holder->GetStream();
    IO_WriteUint32(output, &signature, 1, 0);
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gPropEnemyEmpireID),
        SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(stream) ? true : false;
    return result;
}

// @ 0x00c758d0
bool SP::cSpacePlayerWarData::Read(SP::cIObjectDatabaseIStream& stream)
{
    EA_IO_Stream* input = reinterpret_cast<ISerializer*>(&stream)->GetStreamHolder()->GetStream();
    uint32_t signature;
    ReadInt32(input, &signature, 1, 0);
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gPropEnemyEmpireID),
        SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(stream) ? true : false;
    return result;
}

// @ 0x00c75940
bool __cdecl GetArchetypeAdventure(SP::cEmpire* empire, int completedCount,
                                  uint32_t* adventureID)
{
    int count;
    EA::ResourceMan::Key* adventures;
    SP::cPropertyList* properties = SP::StarManager()->GetEmpirePersonalityTuning(empire);
    if (GetPropertyKeyArray(properties, 0x07674d19, &count, &adventures) &&
        completedCount < count) {
        *adventureID = adventures[completedCount].mInstance;
        return true;
    }
    return false;
}

// @ 0x00c759a0
void cPropertyObject::Refresh()
{
    cKeyOwner* owner = (cKeyOwner*)SP::GetPlayerEmpire();
    cKey* key = owner->GetKey();

    if (key->mType != 0) {
        if (mProperty10fc)
            SP::W1G2_55::SummarizeVehiclePart((SP::W1G2_55::Key*)key, mProperty10fc);
        if (mProperty1100)
            SP::W1G2_55::SummarizeVehiclePart((SP::W1G2_55::Key*)key, mProperty1100);
        if (mProperty1104)
            SP::W1G2_55::SummarizeVehiclePart((SP::W1G2_55::Key*)key, mProperty1104);
        if (mProperty1108)
            SP::W1G2_55::SummarizeVehiclePart((SP::W1G2_55::Key*)key, mProperty1108);
        if (mProperty110c)
            SP::W1G2_55::SummarizeVehiclePart((SP::W1G2_55::Key*)key, mProperty110c);
    }
}

// @ 0x00c75a50
void cPlayer::ApplyInitialCaptainKey()
{
    if (mInitCaptainKey.mInstance != 0) {
        static_cast<cEmpire*>((void*)SP::GetPlayerEmpire())->FUN_00c30fa0((const Vec3*)&mInitCaptainKey);
        mInitCaptainKey = EA::ResourceMan::Key();
    }
}

// @ 0x00c75b60
void __cdecl FUN_00c75b60(void* pDst, uint32_t n, void* pValue, void* pPos)
{
    (void)pPos;
    tAutoRef* destination = static_cast<tAutoRef*>(pDst);
    while (n > 0) {
        if (destination) {
            SP::cSpatialObject* object =
                static_cast<SP::cSpatialObject*>(static_cast<tAutoRef*>(pValue)->mpObj);
            destination->mpObj = object;
            if (object) {
                // The retail selection-object interface has AddRef at slot 47.
                typedef int (__thiscall* AddRefFunction)(SP::cSpatialObject*);
                reinterpret_cast<AddRefFunction*>(*reinterpret_cast<void***>(object))[47](object);
            }
        }
        --n;
        ++destination;
    }
}

// Stand-ins for the archive writer at 0x00c75ba0 (its stream/IO interfaces are cStream/cIOObj above).

struct il2c_vc0_s00c75ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c75ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c75ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc3_s00c75ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
extern "C" unsigned char g_0179c807[];
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00c75ba0
cWriteStream_s00c7_5ba0& __cdecl operator<<(cWriteStream_s00c7_5ba0& stref, cItemList_s00c7_5ba0& list)
{
    int x8;
    int t1033;
    int t1006 = (int)((int)&list);
    int t1010 = (*(int*)((char*)t1006 + 4) - *(int*)t1006) >> 2;
    int t1011 = (int)((il2c_vc0_s00c75ba0*)(int)((int)&stref))->s8();
    int t1015 = t1011;
    il2c_vc1_s00c75ba0* __restrict rq1 = (il2c_vc1_s00c75ba0*)t1011;
    *(int*)&(x8) = t1010;
    int t1017 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1017, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1024 = *(int*)t1006;
    int t1028 = 0;
    if ((unsigned int)((*(int*)((char*)t1006 + 4) - t1024) >> 2) > 0) {
        do {
            int t1029 = *(int*)((char*)t1024 + t1028*4);
            if (t1029 != 0) {
                t1033 = (int)((il2c_vc2_s00c75ba0*)t1029)->s46((int)g_0179c807);
            } else {
                t1033 = 0;
            }
            ((il2c_vc3_s00c75ba0*)(int)((int)&stref))->s11(t1033);
            t1024 = *(int*)t1006;
            t1028 = t1028 + 1;
        } while ((unsigned int)t1028 < (unsigned int)((*(int*)((char*)t1006 + 4) - t1024) >> 2));
    }
    return *(cWriteStream_s00c7_5ba0*)(int)((int)&stref);
}

// @ 0x00c75c30
float cPlayerPropertySource::GetPropertyComponent(uint32_t nId)
{
    float*   pValues = 0;
    int32_t  nCount  = 0;

    if (mpPropList != 0 &&
        SP::GetPropertyAsFloatArray((const SP::cPropertyList*)mpPropList, nId, &nCount, &pValues)) {
        switch (mDifficultyLevel) {
        case SP::kDiffEasy:
            return pValues[0];
        case SP::kDiffMedium:
            return pValues[1];
        case SP::kDiffHard:
            return pValues[2];
        }
    }
    return 1.0f;
}

// @ 0x00c75cc0
void cPropertyObject_s00c7_5cc0::FUN_00c75cc0(int key, int value)
{
    switch (key) {
    case 0xad56080c: mProperty1100 = value; break;
    case 0xa426730b: mProperty10fc = value; break;
    case 0xbeb528cb: mProperty1108 = value; break;
    case 0x2db6dad3: mProperty110c = value; break;
    case 0xf71fa311: mProperty1104 = value; break;
    default: break;
    }

    if (SP::GetCurrentGameMode() == SP::kSpaceMode)
        Refresh();
}

// @ 0x00c75d70
namespace SP {
bool cPersonalityUnlockTable::TryGet(cEmpire_s00c7_5d70* empire, int* out)
{
    *out = 0;
    if (empire->mCategory < 8) {
        int index = mItemIndex[empire->mCategory];
        cPropertyList_s00c7_5d70* properties = StarManager(empire)->GetEmpirePersonalityTuning();

        int* values;
        int count = 0;
        GetPropertyArrayInt(properties, 0x07676535, &count, &values);

        int rank = ((SP::cSPBadgeManager*)SpaceGame()->GetPlayerTribe())->FUN_00fe42a0();
        int unlocked = 0;
        while (count > 0) {
            --count;
            if (rank >= values[count])
                ++unlocked;
        }

        if (index < unlocked && GetEmpirePersonalityItem(empire, index, out)
            && !GetMissionManager(*out)->IsComplete())
            return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00c75e30
void cPlayer::NoteAdventureCompleted(SP::cEmpire* empire, uint32_t adventureID)
{
    int archetype = empire->mArchetype;
    if (archetype < 8) {
        int& completedCount = mAdventuresCompletedBegin[archetype];
        uint32_t nextAdventureID;
        if (GetArchetypeAdventure(empire, completedCount, &nextAdventureID) &&
            nextAdventureID == adventureID)
            ++completedCount;
    }
}

// @ 0x00c75e70
void __cdecl WriteTimerSequence(ISerializer* pWriter, cVector<cTimerPair>& items)
{    U32 n = (U32)(items.mpEnd - items.mpBegin);
    ISerializerStream* __restrict holder = pWriter->GetStreamHolder();
    U32 value = n;
    EA_IO_Stream* pStream = holder->GetStream();
    IO_WriteUint32(pStream, &value, 1, 0);
    for (cTimerPair* pItem = items.mpBegin, *pEnd = items.mpEnd; pItem != pEnd; ++pItem) {
        holder = pWriter->GetStreamHolder();
        value = pItem->mId;
        pStream = holder->GetStream();
        IO_WriteUint32(pStream, &value, 1, 0);
        pItem->mTimer.Write(pWriter);
    }
    pWriter->EndItem();
}

struct il2c_vc0_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc8_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc9_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc10_s00c75f10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00c75f10
void __cdecl WriteEmbassyMap(ISerializer* pWriter, cEmbassyMap& map)
{
    int x8;
    int t1001, t1007, t1009, t1013, t1015, t1022, t1027, t1032, t1034, t1050, t1055, t1057, t1067, t1072, t1074, t1083, t1087, t1093;
    t1001 = (int)((int)&map);
    t1007 = *(int*)((char*)t1001 + 20);
    t1009 = (int)((il2c_vc0_s00c75f10*)(int)pWriter)->s8();
    t1013 = t1009;
    il2c_vc1_s00c75f10* __restrict rq1 = (il2c_vc1_s00c75f10*)t1009;
    *(int*)&(x8) = t1007;
    t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((int)&x8), 1, 0);
    t1022 = *(int*)((char*)(((int)(t1001 + 4))) + 4);
    if (t1022 != ((int)(t1001 + 4))) {
        do {
            t1027 = (int)((il2c_vc2_s00c75f10*)(int)pWriter)->s8();
            il2c_vc3_s00c75f10* __restrict rq2 = (il2c_vc3_s00c75f10*)t1027;
            *(int*)&(x8) = *(int*)((char*)t1022 + 16);
            t1032 = t1027;
            t1034 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1034, (unsigned int const *)((int)&x8), 1, 0);
            ((il2c_vc4_s00c75f10*)(int)pWriter)->s7();
            t1050 = (int)((il2c_vc5_s00c75f10*)(int)pWriter)->s8();
            il2c_vc6_s00c75f10* __restrict rq3 = (il2c_vc6_s00c75f10*)t1050;
            *(int*)&(x8) = *(int*)((char*)t1022 + 24);
            t1055 = t1050;
            t1057 = (int)rq3->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1057, (unsigned int const *)((int)&x8), 1, 0);
            t1067 = (int)((il2c_vc7_s00c75f10*)(int)pWriter)->s8();
            il2c_vc8_s00c75f10* __restrict rq4 = (il2c_vc8_s00c75f10*)t1067;
            *(int*)&(x8) = *(int*)((char*)t1022 + 20);
            t1072 = t1067;
            t1074 = (int)rq4->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1074, (unsigned int const *)((int)&x8), 1, 0);
            t1083 = (int)pWriter;
            ((il2c_vc9_s00c75f10*)t1083)->s7();
            t1087 = (int)RBTreeIncrement((RBNode *)t1022);
            t1022 = t1087;
        } while (t1022 != ((int)(t1001 + 4)));
    }
    t1093 = (int)pWriter;
    ((il2c_vc10_s00c75f10*)t1093)->s7();
    return;
}

// @ 0x00c76010
void __cdecl WriteKeyBoolMap(ISerializer* pWriter, cVector<cKeyBoolPair>& items)
{    U32 n = (U32)(items.mpEnd - items.mpBegin);
    ISerializerStream* __restrict holder = pWriter->GetStreamHolder();
    U32 value = n;
    EA_IO_Stream* pStream = holder->GetStream();
    IO_WriteUint32(pStream, &value, 1, 0);
    for (cKeyBoolPair* pItem = items.mpBegin, *pEnd = items.mpEnd; pItem != pEnd; ++pItem) {
        holder = pWriter->GetStreamHolder();
        value = pItem->mKey;
        pStream = holder->GetStream();
        IO_WriteUint32(pStream, &value, 1, 0);
        pWriter->EndItem();
        pItem->mValue.Write(pWriter);
        pWriter->EndItem();
    }
    pWriter->EndItem();
}

// @ 0x00c760c0
bool __cdecl FixupPlayerPlanetData(void* pCtx, cVector<cKeyBoolPair>& items)
{
    cKeyBoolPair* pEnd = items.mpEnd;
    for (cKeyBoolPair* pItem = items.mpBegin; pItem != pEnd; ++pItem) {
        if (&pItem->mValue != 0)
            ((ProfileParent*)pCtx)->AddChild((unsigned)&pItem->mValue, &gPropExplored, L"PlayerPlanetData");
    }
    return true;
}

// @ 0x00c76100
void __cdecl WriteElem20Vector(ISerializer* pWriter, cVector<CElem20>& items)
{
    U32 n = (U32)(items.mpEnd - items.mpBegin);
    ISerializerStream* __restrict holder = pWriter->GetStreamHolder();
    U32 nCount = n;
    EA_IO_Stream* pStream = holder->GetStream();
    IO_WriteUint32(pStream, &nCount, 1, 0);
    for (CElem20* pItem = items.mpBegin, *pEnd = items.mpEnd; pItem != pEnd; ++pItem)
        FUN_00c75ba0(pWriter, pItem);
    pWriter->EndItem();
}

// @ 0x00c76170
bool __cdecl WriteObjectLists(ISerializer* pWriter, cVector<CObjectList>& items)
{
    CObjectList* pEnd = items.mpEnd;
    for (CObjectList* pList = items.mpBegin; pList != pEnd; ++pList) {
        for (U32 i = 0; i < (U32)(pList->mpEnd - pList->mpBegin); ++i)
            pList->mpBegin[i]->Write(pWriter);
    }
    return true;
}

// @ 0x00c761c0
void __cdecl WriteU32Vector(ISerializer* pWriter, cVector<U32>& items)
{
    U32 count = (U32)(items.mpEnd - items.mpBegin);
    ISerializerStream* __restrict holder = pWriter->GetStreamHolder();
    U32 value = count;
    EA_IO_Stream* stream = holder->GetStream();
    IO_WriteUint32(stream, &value, 1, 0);
    for (U32* pItem = items.mpBegin, *pEnd = items.mpEnd; pItem != pEnd; ++pItem) {
        holder = pWriter->GetStreamHolder();
        value = *pItem;
        stream = holder->GetStream();
        IO_WriteUint32(stream, &value, 1, 0);
    }
    pWriter->EndItem();
}

struct il2c_vc0_s00c76250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c76250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c76250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc3_s00c76250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc4_s00c76250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc5_s00c76250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc6_s00c76250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00c76250
void __cdecl WriteElem16Vector(ISerializer* pWriter, cVector<CElem16>& items)
{
    int x8;
    int t1001, t1011, t1012, t1016, t1018, t1025, t1026, t1039;
    unsigned char t1043;
    int t1046, t1049;
    unsigned char t1050;
    int t1056, t1063;
    t1001 = (int)((int)&items);
    t1011 = (*(int*)((char*)t1001 + 4) - *(int*)t1001) >> 4;
    t1012 = (int)((il2c_vc0_s00c76250*)(int)pWriter)->s8();
    t1016 = t1012;
    il2c_vc1_s00c76250* __restrict rq1 = (il2c_vc1_s00c76250*)t1012;
    *(int*)&(x8) = t1011;
    t1018 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1018, (unsigned int const *)((int)&x8), 1, 0);
    t1025 = *(int*)t1001;
    t1026 = *(int*)((char*)t1001 + 4);
    if (t1025 != t1026) {
        do {
            ((void(__cdecl*)(...))&FUN_00ae2e40)((unsigned int)pWriter, (unsigned int)t1025);
            ((il2c_vc2_s00c76250*)(int)pWriter)->s7();
            t1039 = (int)((il2c_vc3_s00c76250*)(int)pWriter)->s8();
            t1043 = (unsigned char)(*(unsigned char*)((char*)t1025 + 12));
            t1046 = (int)((il2c_vc4_s00c76250*)t1039)->s6();
            t1049 = (int)&x8;
            t1050 = (unsigned char)((int)t1043 != 0);
            *(unsigned char*)&(x8) = (unsigned char)t1050;
            EA::IO::StreamWrite((EA::IO::IStream *)t1046, (void const *)t1049, 1);
            t1056 = (int)pWriter;
            ((il2c_vc5_s00c76250*)t1056)->s7();
            t1025 = t1025 + 16;
        } while (t1025 != t1026);
    }
    t1063 = (int)pWriter;
    ((il2c_vc6_s00c76250*)t1063)->s7();
    return;
}

struct il2c_vc0_s00c76300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c76300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c76300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c76300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c76300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00c76300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00c76300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7_s00c76300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00c76300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00c76300
void __cdecl WriteElem8Vector(ISerializer* pWriter, cVector<CElem8>& items)
{
    int x8;
    int t1001, t1011, t1012, t1016, t1018, t1025, t1026, t1030, t1035, t1037, t1053;
    unsigned char t1057;
    int t1058, t1060, t1063;
    unsigned char t1064;
    int t1070, t1077;
    t1001 = (int)((int)&items);
    t1011 = (*(int*)((char*)t1001 + 4) - *(int*)t1001) >> 3;
    t1012 = (int)((il2c_vc0_s00c76300*)(int)pWriter)->s8();
    t1016 = t1012;
    il2c_vc1_s00c76300* __restrict rq1 = (il2c_vc1_s00c76300*)t1012;
    *(int*)&(x8) = t1011;
    t1018 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1018, (unsigned int const *)((int)&x8), 1, 0);
    t1025 = *(int*)t1001;
    t1026 = *(int*)((char*)t1001 + 4);
    if (t1025 != t1026) {
        do {
            t1030 = (int)((il2c_vc2_s00c76300*)(int)pWriter)->s8();
            il2c_vc3_s00c76300* __restrict rq2 = (il2c_vc3_s00c76300*)t1030;
            *(int*)&(x8) = *(int*)t1025;
            t1035 = t1030;
            t1037 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1037, (unsigned int const *)((int)&x8), 1, 0);
            ((il2c_vc4_s00c76300*)(int)pWriter)->s7();
            t1053 = (int)((il2c_vc5_s00c76300*)(int)pWriter)->s8();
            t1057 = (unsigned char)(*(unsigned char*)((char*)t1025 + 4));
            t1058 = t1053;
            t1060 = (int)((il2c_vc6_s00c76300*)t1058)->s6();
            t1063 = (int)&x8;
            t1064 = (unsigned char)((int)t1057 != 0);
            *(unsigned char*)&(x8) = (unsigned char)t1064;
            EA::IO::StreamWrite((EA::IO::IStream *)t1060, (void const *)t1063, 1);
            t1070 = (int)pWriter;
            ((il2c_vc7_s00c76300*)t1070)->s7();
            t1025 = t1025 + 8;
        } while (t1025 != t1026);
    }
    t1077 = (int)pWriter;
    ((il2c_vc8_s00c76300*)t1077)->s7();
    return;
}

// @ 0x00c76440
void __thiscall cHashTableA::Rehash(U32 nBuckets)
{
    cHashNodeA** pBucketArray = AllocBucketArray(nBuckets);
    for (U32 i = 0; i < mnBuckets; ++i) {
        cHashNodeA* pNode;
        while ((pNode = mpBuckets[i]) != 0) {
            const U32 nNewBucketIndex = (pNode->mInt08 ^ pNode->mKey) % nBuckets;
            mpBuckets[i] = (cHashNodeA*)pNode->mpNext0c;
            pNode->mpNext0c = (U32)pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    cHashNodeA** pOldBuckets = mpBuckets;
    if (mnBuckets > 1 && pOldBuckets != (cHashNodeA**)mpSentinel) {
        if ((U32)pOldBuckets >= mpAllocBegin && (U32)pOldBuckets < mpAllocEnd) {
            *pOldBuckets = (cHashNodeA*)mpFreeList;
            mpFreeList = (U32)pOldBuckets;
            _ReadWriteBarrier();
        } else {
            operator_delete(pOldBuckets);
        }
    }
    mnBuckets = nBuckets;
    mpBuckets = pBucketArray;
}

// @ 0x00c76790
void __thiscall cPlayer_s00c7_5e70::AddWarCaptureIncrement(U32 nAttacker, U32 nDefender)
{
    U32 nPlayer = GetPlayerEmpireID();
    if (nAttacker == nPlayer || nDefender == nPlayer) {
        U32 nOther = nAttacker;
        if (nAttacker == nPlayer)
            nOther = nDefender;
        cRBNodeBase* pFound;
        mWars.Find(&pFound, &nOther);
        if (pFound != (cRBNodeBase*)&mWars.mAnchor) {
            cWarNode* pNode = (cWarNode*)pFound;
            if (nAttacker == nPlayer)
                ++pNode->mInt50;
            else
                ++pNode->mInt4c;
        }
    }
}

struct RelBook {
    float GetRel(U32 a, U32 b, int flag);                    // 0x00d00a10
};
namespace SP {
class cRelationshipManager;
cRelationshipManager* RelationshipManager();                 // 0x00b3d2c0
cEmpire* GetPlayerEmpire();                                  // 0x01021300
extern "C" void* GetSpaceEconomyTuning();                    // 0x0102f810
}
extern "C" float f010307a0(void* props, U32 idA, U32 idB);   // 0x010307a0
// @ 0x00c76800
int __thiscall cPlayer_s00c7_5e70::GetPeacePriceForPlayer(cPlayer_s00c7_5e70* pEnemy)
{
    SP::cEmpire* pEnemyEmpire = (SP::cEmpire*)pEnemy;   // callers still pass the file's stand-in type
    cRBNodeBase* pFound;
    U32 nEnemyId = pEnemyEmpire->mPoliticalID;
    mWars.Find(&pFound, &nEnemyId);
    if (pFound != (cRBNodeBase*)&mWars.mAnchor) {
        cWarNode* pNode = (cWarNode*)pFound;
        SP::cEmpire* pMe = SP::GetPlayerEmpire();

        float fElapsed = (float)((const SP::cSPTimer*)&pNode->mTimer)->GetElapsedTime() * g_f0p001;
        int nElapsedPrice = (int)(static_cast<SP::cSPSpaceEconomyTuning*>(SP::GetSpaceEconomyTuning())->GetPeacePriceElapsedSecondsFactor() * fElapsed);

        unsigned int nMyStarCount = pMe->GetStars().size();
        int nMySizePrice = (int)(static_cast<SP::cSPSpaceEconomyTuning*>(SP::GetSpaceEconomyTuning())->GetPeacePricePlayerSizeFactor() * nMyStarCount);

        unsigned int nEnemyStarCount = pEnemyEmpire->GetStars().size();
        int nEnemySizePrice = (int)(static_cast<SP::cSPSpaceEconomyTuning*>(SP::GetSpaceEconomyTuning())->GetPeacePriceEnemySizeFactor() * nEnemyStarCount);

        int nCaptureDelta = (int)pNode->mInt50 - (int)pNode->mInt54;
        int nCapturePrice = (int)(static_cast<SP::cSPSpaceEconomyTuning*>(SP::GetSpaceEconomyTuning())->GetPeacePriceCaptureFactor() * nCaptureDelta);

        U32 nMyId = pMe->mPoliticalID;
        float fRelationship = ((RelBook*)SP::RelationshipManager())->GetRel(nEnemyId, nMyId, 0);
        int nRelationshipPrice = (int)(static_cast<SP::cSPSpaceEconomyTuning*>(SP::GetSpaceEconomyTuning())->GetPeacePriceRelationshipFactor() * fRelationship);

        int nTotal = nRelationshipPrice + nCapturePrice + nEnemySizePrice + nMySizePrice + nElapsedPrice;

        SP::cPropertyList* pTuning = SP::StarManager()->GetEmpirePersonalityTuning(pEnemyEmpire);
        return (int)(f010307a0(pTuning, 0x686e2a4, 0x686e2a8) * nTotal);
    }
    return -1;
}

// @ 0x00c769b0
float __thiscall cPlayer_s00c7_5e70::GetPlayerWarElapsedSeconds(cPlayer_s00c7_5e70* pOther)
{
    cRBNodeBase* pFound;
    U32 nEnemyId = pOther->mEmpireId;
    mWars.Find(&pFound, &nEnemyId);
    if (pFound != (cRBNodeBase*)&mWars.mAnchor) {
        cWarNode* pNode = (cWarNode*)pFound;
        return (float)((const SP::cSPTimer*)&pNode->mTimer)->GetElapsedTime() * g_f0p001;
    }
    return 0.0f;
}

// @ 0x00c76a30
int __thiscall cPlayer_s00c7_5e70::GetPlayerWarCaptureDelta(cPlayer_s00c7_5e70* pOther)
{
    cRBNodeBase* pFound;
    U32 nEnemyId = pOther->mEmpireId;
    mWars.Find(&pFound, &nEnemyId);
    if (pFound != (cRBNodeBase*)&mWars.mAnchor) {
        cWarNode* pNode = (cWarNode*)pFound;
        return (int)pNode->mInt50 - (int)pNode->mInt54;
    }
    return 0;
}

// @ 0x00c76be0
int __thiscall cHashTableB::Erase(const U32* pKey)
{
    int nOldCount = (int)mnElements;
    U32 nIndex = *pKey % mnBuckets;
    cHashNodeB** pSlot = &mpBuckets[nIndex];

    if (*pSlot != 0) {
        cHashNodeB* pNode;
        do {
            pNode = *pSlot;
            if (*pKey == pNode->mKey)
                break;
            pSlot = (cHashNodeB**)&pNode->mpNext08;
        } while (pNode->mpNext08 != 0);

        while (*pSlot != 0) {
            pNode = *pSlot;
            if (*pKey != pNode->mKey)
                break;
            *pSlot = (cHashNodeB*)pNode->mpNext08;
            if (pNode != (cHashNodeB*)mpSentinel) {
                if ((U32)pNode >= mpAllocBegin && (U32)pNode < mpAllocEnd) {
                    pNode->mKey = mpFreeList;
                    mpFreeList = (U32)pNode;
                } else {
                    operator_delete(pNode);
                }
            }
            --mnElements;
        }
    }
    return nOldCount - (int)mnElements;
}

struct il2c_vc0_s00c76c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c76c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c76c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc3_s00c76c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00c76c70
void __cdecl WriteHashMap(ISerializer* pWriter, cHashTableC& table)
{
    int x8;
    int t1005 = (int)((int)&table);
    int t1007 = *(int*)((char*)t1005 + 12);
    int t1010 = (int)((il2c_vc0_s00c76c70*)pWriter)->s8();
    int t1014 = t1010;
    il2c_vc1_s00c76c70* __restrict rq1 = (il2c_vc1_s00c76c70*)t1010;
    *(int*)&(x8) = t1007;
    int t1016 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1016, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1023 = *(int*)((char*)t1005 + 4);
    int t1024 = *(int*)t1023;
    int t1025 = t1023;
    if (t1024 == 0) {
        t1025 = t1023 + 4;
        if (*(int*)((char*)t1023 + 4) == t1024) {
            do {
                t1025 = t1025 + 4;
            } while (*(int*)t1025 == 0);
        }
        t1024 = *(int*)t1025;
    }
    int t1027 = *(int*)((char*)t1023 + *(int*)((char*)t1005 + 8)*4);
    if (t1024 != t1027) {
        do {
            ((void(__cdecl*)(...))&FUN_00ae2e40)(pWriter, t1024);
            ((il2c_vc2_s00c76c70*)pWriter)->s7();
            t1024 = *(int*)((char*)t1024 + 12);
            if (t1024 == 0) {
                do {
                    t1024 = *(int*)((char*)t1025 + 4);
                    t1025 = t1025 + 4;
                } while (t1024 == 0);
            }
        } while (t1024 != t1027);
    }
    ((il2c_vc3_s00c76c70*)pWriter)->s7();
}

struct il2c_vc0_s00c76d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c76d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c76d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c76d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c76d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00c76d60 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc6_s00c76d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc7_s00c76d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00c76d60
void __cdecl WriteU32Map(ISerializer* pWriter, cU32Map& map)
{
    int x8;
    int t1001 = (int)((int)&map);
    int t1007 = *(int*)((char*)t1001 + 20);
    int t1009 = (int)((il2c_vc0_s00c76d60*)pWriter)->s8();
    int t1013 = t1009;
    il2c_vc1_s00c76d60* __restrict rq1 = (il2c_vc1_s00c76d60*)t1009;
    *(int*)&(x8) = t1007;
    int t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1022 = *(int*)((char*)(((int)(t1001 + 4))) + 4);
    if (t1022 != ((int)(t1001 + 4))) {
        do {
            int t1027 = (int)((il2c_vc2_s00c76d60*)pWriter)->s8();
            il2c_vc3_s00c76d60* __restrict rq2 = (il2c_vc3_s00c76d60*)t1027;
            *(int*)&(x8) = *(int*)((char*)t1022 + 16);
            int t1032 = t1027;
            int t1034 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1034, (unsigned int const *)((unsigned int)&x8), 1, 0);
            ((il2c_vc4_s00c76d60*)pWriter)->s7();
            ((il2c_vc5_s00c76d60*)((t1022 + 24)))->s1((int)pWriter);
            ((il2c_vc6_s00c76d60*)pWriter)->s7();
            t1022 = (int)RBTreeIncrement((RBNode *)t1022);
        } while (t1022 != ((int)(t1001 + 4)));
    }
    ((il2c_vc7_s00c76d60*)pWriter)->s7();
}

// @ 0x00c76e10
bool __cdecl FixupWarData(void* pCtx, cWarMap& map)
{
    cWarDataNode* pEnd = (cWarDataNode*)&map.mAnchor;
    for (cWarDataNode* pNode = (cWarDataNode*)map.mAnchor.mpNodeLeft; pNode != pEnd;
         pNode = (cWarDataNode*)RBTreeIncrement(&pNode->mBase)) {
        if (&pNode->mpValue != 0)
            ((ProfileParent*)pCtx)->AddChild((unsigned)&pNode->mpValue, &gPropEnemyEmpireID, L"cSpacePlayerWarData");
    }
    return true;
}

// @ 0x00c76f10
cWarRec* __thiscall cWarRec::CopyFrom(const cWarRec& src)
{
    mInt00 = src.mInt00;
    _ReadWriteBarrier();
    mTimer.mpVftblBase = (U32)&g_vtblTimerBase;
    mTimer.mRefCount = 0;
    mTimer.mElapsed = src.mTimer.mElapsed;
    mTimer.mBase = src.mTimer.mBase;
    mTimer.mbRunning = src.mTimer.mbRunning;
    mTimer.mpFn = src.mTimer.mpFn;
    mTimer.mpVftblBase = (U32)&g_vtblTimer;
    return this;
}

// @ 0x00c76f60
cSpacePlayerWarData* __thiscall cSpacePlayerWarData::ctor(const cSpacePlayerWarData& src)
{
    mpVftbl00 = (U32)&g_vtblWarData;
    mEnemyEmpireID = src.mEnemyEmpireID;
    _ReadWriteBarrier();
    mTimer.mpVftblBase = (U32)&g_vtblTimerBase;
    mTimer.mRefCount = 0;
    mTimer.mElapsed = src.mTimer.mElapsed;
    mTimer.mBase = src.mTimer.mBase;
    mTimer.mbRunning = src.mTimer.mbRunning;
    mTimer.mpFn = src.mTimer.mpFn;
    mTimer.mpVftblBase = (U32)&g_vtblTimer;
    mPlayerStartStars = src.mPlayerStartStars;
    mEnemyStartStars = src.mEnemyStartStars;
    mPlayerCaptured = src.mPlayerCaptured;
    mEnemyCaptured = src.mEnemyCaptured;
    return this;
}

// Declarations the functions below use (from s00ba9810.cpp).
namespace port_00ba9960 {
void* __cdecl Allocate(unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);
}

namespace port_00ba9960 {
extern const char kAllocatorName[];
}

namespace port_00ba9960 {
extern const char kAllocatorFile[];
}

namespace port_00ba9960 {
struct Item;
}

namespace port_00ba9960 {
typedef Item* ItemPtr;
}

namespace port_00ba9960 {
template <typename T>
struct GenericIterator {
    T mIterator;
    explicit GenericIterator(T p) : mIterator(p) {}
};
}

namespace port_00ba9960 {
struct Tag { Tag() {} };
}

namespace port_00ba9960 {
GenericIterator<ItemPtr*> __cdecl uninitialized_copy_impl(GenericIterator<const ItemPtr*> first, GenericIterator<const ItemPtr*> last, GenericIterator<ItemPtr*> result, Tag);
}

namespace port_00ba9960 {
static inline ItemPtr* uninitialized_copy(ItemPtr* first, ItemPtr* last, ItemPtr* result)
{
    const GenericIterator<ItemPtr*> i(uninitialized_copy_impl(GenericIterator<const ItemPtr*>(first), GenericIterator<const ItemPtr*>(last), GenericIterator<ItemPtr*>(result), Tag()));
    return i.mIterator;
}
}

namespace port_00ba9960 {
struct ItemVectorBase {
    ItemPtr* mpBegin;
    ItemPtr* mpEnd;
    ItemPtr* mpCapacity;
    int      mnAllocator[2];
    ItemVectorBase(unsigned n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    static ItemPtr* DoAllocate(unsigned n) { return n ? (ItemPtr*)Allocate(n * sizeof(ItemPtr), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0; }
};
}

namespace port_00ba9960 {
// eastl::vector
struct ItemVector : ItemVectorBase {
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ItemVector(const ItemVector& x) : ItemVectorBase(x.size()) { mpEnd = uninitialized_copy(x.mpBegin, x.mpEnd, mpBegin); }
};
}

namespace port_00ba98b0 {
void* __cdecl Allocate(unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);
}

namespace port_00ba98b0 {
extern const char kAllocatorName[];
}

namespace port_00ba98b0 {
extern const char kAllocatorFile[];
}

namespace port_00ba98b0 {
struct Item;
}

namespace port_00ba98b0 {
typedef Item* ItemPtr;
}

namespace port_00ba98b0 {
template <typename T>
struct GenericIterator {
    T mIterator;
    explicit GenericIterator(T p) : mIterator(p) {}
    GenericIterator& operator++() { ++mIterator; return *this; }
    bool operator!=(const GenericIterator& x) const { return mIterator != x.mIterator; }
    T operator->() const { return mIterator; }
};
}

namespace port_00ba98b0 {
struct Tag { Tag() {} };
}

namespace port_00ba98b0 {
GenericIterator<ItemPtr*> __cdecl uninitialized_copy_impl(GenericIterator<const ItemPtr*> first, GenericIterator<const ItemPtr*> last, GenericIterator<ItemPtr*> result, Tag);
}

namespace port_00ba98b0 {
static inline ItemPtr* uninitialized_copy(ItemPtr* first, ItemPtr* last, ItemPtr* result)
{
    const GenericIterator<ItemPtr*> i(uninitialized_copy_impl(GenericIterator<const ItemPtr*>(first), GenericIterator<const ItemPtr*>(last), GenericIterator<ItemPtr*>(result), Tag()));
    return i.mIterator;
}
}

namespace port_00ba98b0 {
struct ItemVectorBase {
    ItemPtr* mpBegin;
    ItemPtr* mpEnd;
    ItemPtr* mpCapacity;
    int      mnAllocator[2];
    ItemVectorBase(unsigned n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    static ItemPtr* DoAllocate(unsigned n) { return n ? (ItemPtr*)::operator_new(n * sizeof(ItemPtr), ::g_szSimulator_s00c7_5e70, 0, 0, ::kEastlAllocFile, 0xd1) : 0; }
};
}

namespace port_00ba98b0 {
// eastl::vector
struct ItemVector : ItemVectorBase {
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ItemVector(const ItemVector& x) : ItemVectorBase(x.size()) { mpEnd = uninitialized_copy(x.mpBegin, x.mpEnd, mpBegin); }
};
}

namespace port_00ba98b0 {
// @ 0x00c77020
GenericIterator<ItemVector*> __cdecl uninitialized_copy_impl(GenericIterator<const ItemVector*> first, GenericIterator<const ItemVector*> last, GenericIterator<ItemVector*> dest, Tag)
{
    GenericIterator<ItemVector*> currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        new ((void*)currentDest.operator->()) ItemVector(*first.operator->());
    return currentDest;
}
}

// @ 0x00c770d0
void __cdecl FUN_00c770d0(CSubList* pDst, U32 nCount, CSubList* pSrc)
{
    port_00ba98b0::ItemVector* current = (port_00ba98b0::ItemVector*)pDst;
    const port_00ba98b0::ItemVector& value = *(const port_00ba98b0::ItemVector*)pSrc;
    for (; nCount > 0; --nCount, ++current)
        new ((void*)current) port_00ba98b0::ItemVector(value);
}

extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];
// @ 0x00c77160
CElemTimer* __cdecl FUN_00c77160(const CElemTimer* pSrcBegin, const CElemTimer* pSrcEnd, CElemTimer* pDst)
{
    if ((*(int*)&pSrcBegin) != (int)pSrcEnd) {
        int t1007 = (*(int*)&pSrcBegin) + 24;
        int t1008 = (*(int*)&pDst) + 16;
        do {
            if ((*(int*)&pDst) != 0) {
                *(int*)((char*)((*(int*)&pDst))) = *(int*)((char*)((*(int*)&pSrcBegin)));
                *(int*)((char*)t1008 - 8) = (int)g_01465d54;
                *(int*)((char*)t1008 - 4) = 0;
                *(int*)t1008 = *(int*)((char*)t1007 - 8);
                *(int*)((char*)t1008 + 4) = *(int*)((char*)t1007 - 4);
                *(int*)((char*)t1008 + 8) = *(int*)t1007;
                *(int*)((char*)t1008 + 12) = *(int*)((char*)t1007 + 4);
                *(unsigned char*)((char*)t1008 + 16) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)t1007 + 8));
                *(int*)((char*)t1008 + 20) = *(int*)((char*)t1007 + 12);
                *(int*)((char*)t1008 - 8) = (int)g_01464450;
            }
            (*(int*)&pSrcBegin) = (int)((*(int*)&pSrcBegin) + 40);
            t1007 = t1007 + 40;
            (*(int*)&pDst) = (int)((*(int*)&pDst) + 40);
            t1008 = t1008 + 40;
        } while ((*(int*)&pSrcBegin) != (int)pSrcEnd);
        return (CElemTimer*)(*(int*)&pDst);
    }
    return (CElemTimer*)((int)((*(int*)&pDst)));
}

// @ 0x00c771e0
CElemTimer* __cdecl FUN_00c771e0(const CElemTimer* pSrcBegin, const CElemTimer* pSrcEnd, CElemTimer* pDst)
{
    if ((*(int*)&pSrcBegin) != (int)pSrcEnd) {
        int t1006 = (*(int*)&pDst) + 24;
        int t1007 = (*(int*)&pSrcBegin) + 24;
        do {
            *(int*)((char*)((*(int*)&pDst))) = *(int*)((char*)((*(int*)&pSrcBegin)));
            *(int*)((char*)t1006 - 8) = *(int*)((char*)t1007 - 8);
            *(int*)((char*)t1006 - 4) = *(int*)((char*)t1007 - 4);
            *(int*)t1006 = *(int*)t1007;
            *(int*)((char*)t1006 + 4) = *(int*)((char*)t1007 + 4);
            *(unsigned char*)((char*)t1006 + 8) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)t1007 + 8));
            *(int*)((char*)t1006 + 12) = *(int*)((char*)t1007 + 12);
            (*(int*)&pSrcBegin) = (int)((*(int*)&pSrcBegin) + 40);
            (*(int*)&pDst) = (int)((*(int*)&pDst) + 40);
            t1006 = t1006 + 40;
            t1007 = t1007 + 40;
        } while ((*(int*)&pSrcBegin) != (int)pSrcEnd);
        return (CElemTimer*)(*(int*)&pDst);
    }
    return (CElemTimer*)((int)((*(int*)&pDst)));
}

// @ 0x00c77250
CElemTimer* __cdecl FUN_00c77250(const CElemTimer* pFirst, const CElemTimer* pLast, CElemTimer* pResult)
{
    if (pLast != pFirst) {
        const cGonzagoTimerC* src = &pLast->mTimer;
        cGonzagoTimerC* dst = &pResult->mTimer;
        do {
            --pLast;
            --pResult;
            pResult->mId = pLast->mId;
            src = (const cGonzagoTimerC*)((const char*)src - sizeof(CElemTimer));
            dst = (cGonzagoTimerC*)((char*)dst - sizeof(CElemTimer));
            dst->mElapsed = src->mElapsed;
            dst->mBase = src->mBase;
            dst->mbRunning = src->mbRunning;
            dst->mpFn = src->mpFn;
        } while (pLast != pFirst);
    }
    return pResult;
}

// @ 0x00c772c0
bool __thiscall cHashTableD::Contains(U32 nKey)
{
    int nCount = 0;
    cHashNodeD* pNode = (cHashNodeD*)(*(U32*)(mSub.mpBuckets + (nKey % mSub.mnBuckets) * 4));
    while (pNode != 0) {
        if (nKey == pNode->mKey)
            ++nCount;
        pNode = (cHashNodeD*)pNode->mpNext04;
    }
    return nCount != 0;
}

// @ 0x00c77300
void __thiscall cHashTableD::FUN_00c77300(U32 nKey)
{
    U32 key = nKey;
    mSub.FUN_006b6740(&key);
}

// @ 0x00c77380
bool SP::cPlayer_s00c7_7380::GetFlagValue(uint32_t nKey, int32_t* pnOut)
{
    cHashtableHeader* pMap = &mFlagMap698;
    void* aIter[2];
    pMap->FindFlag(aIter, &nKey);
    cFlagNode* pNode = (cFlagNode*)aIter[0];
    if (pNode != (cFlagNode*)pMap->mpBuckets[pMap->mnBucketCount]) {
        *pnOut = pNode->mValue;
        return true;
    }
    return false;
}

// @ 0x00c773d0
bool SP::cPlayer_s00c7_7380::HasFlag(uint32_t nKey)
{
    cHashtableHeader* pMap = &mFlagMap698;
    void* aIter[2];
    pMap->FindFlag(aIter, &nKey);
    return (cFlagNode*)aIter[0] != (cFlagNode*)pMap->mpBuckets[pMap->mnBucketCount];
}

// @ 0x00c77410
bool SP::cPlayer_s00c7_7380::IsSpace()
{
    const uint32_t nKey = 0x05f1f0ca;
    int32_t nFound = 0;
    for (cU32Node_s00c7_7380* pNode = (cU32Node_s00c7_7380*)mKeySet111c.mpBuckets[nKey % mKeySet111c.mnBucketCount];
         pNode != 0; pNode = pNode->mpNext) {
        if (pNode->mKey == nKey)
            ++nFound;
    }
    return nFound != 0;
}

namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); }  // red_black_tree.cpp
struct C_00e5c780_s00c77450 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00c77450
void SP::cPlayer_s00c7_7380::RemoveEmbassyFromPlanet(void* pStarRecordRef)
{
    int t1010, t1016;
    *(int*)&(pStarRecordRef) = ((int)((cStarRecordRef_s00ce_6950*)pStarRecordRef)->GetCommContext());
    {
        int v_l4;
        t1010 = (int)this + 4648;
        ((C_00e5c780_s00c77450*)t1010)->FUN_00e5c780((unsigned int)&v_l4, (unsigned int)&pStarRecordRef);
        t1016 = v_l4;
    }
    if (t1016 != ((int)this + 4652)) {
        *(int*)((char*)t1010 + 20) -= 1;
        ((void (__cdecl*)(int))(RBNode* (*)(RBNode*))&RBTreeIncrement)(t1016);
        ((void (__cdecl*)(int, int))&eastl::RBTreeErase)(t1016, t1010 + 4);
        ((void (__cdecl*)(int))(void (__cdecl*)(void*))&::operator delete[])(t1016);
    }
}

// The callees of UpdateEmbassyEffects under the types it uses them with.
struct cEmbassyRecord : cStarRecordView {           // the planet record an embassy stands on
    SP::cGameNounManager* SortBanners();            // 0x00b8de30
    void EraseRule(uint32_t nFlag);                 // 0x00b8e7d0
};
struct BannerList { int FUN_00ba6dc0(unsigned int id); };                           // 0x00ba6dc0
class cSpaceTuning { public: uint32_t FUN_01040870(); };                            // 0x01040870
struct cEmbassyTimerNode { cTreeNode mNode; uint32_t mKey; uint32_t mPad14; uint32_t mnElapsedMs; };        // key +0x10, timer +0x18

// eastl::rbtree::erase(iterator)
static __forceinline cTreeNode* EraseTreeNode(cPlayerTree& tree, cTreeNode* pNode)
{
    --tree.mnCount;
    cTreeNode* const pNext = (cTreeNode*)RBTreeIncrement(pNode);
    RBTreeErase(pNode, &tree.mpEnd);
    operator_delete(pNode);
    return pNext;
}

// @ 0x00c774b0
void SP::cPlayer_s00c7_7380::UpdateEmbassyEffects(int32_t nElapsedMs)
{
    const float kSecondsPerMs = 0.001f;
    for (cTreeNode* pNode = mEmbassyTree.mpHead; pNode != (cTreeNode*)&mEmbassyTree.mpEnd;) {
        cEmbassyTimerNode* const pEmbassy = (cEmbassyTimerNode*)pNode;
        const uint32_t nKey = pEmbassy->mKey;
        pEmbassy->mnElapsedMs += nElapsedMs;

        cEmbassyRecord* const pRecord = (cEmbassyRecord*)((BannerList*)SP::StarManager())->FUN_00ba6dc0(nKey);
        const uint32_t nOwner = (uint32_t)pRecord->SortBanners()->GetAvatar();
        ::cEmpire* const pEmpire = (::cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(nOwner);

        bool bGone = false;
        if (pEmpire && cEmpireIsHostileToPlayer(pEmpire)) {
            // the empire's fighters wear the embassy down, unless the player is there to see it
            if (GetUniverseContext() != 0 || GetActivePlanetRecord() != pRecord) {
                const float fDamage = cEmpireGetBackgroundFighterDPS(pEmpire) * ((float)(uint32_t)nElapsedMs * kSecondsPerMs);
                const int32_t nCount = (int32_t)(pRecord->mpEmbassyEnd - pRecord->mpEmbassyBegin);
                for (int32_t i = 0; i < nCount; ++i) {
                    cEmbassyEntry& entry = pRecord->mpEmbassyBegin[i];
                    if (entry.mFlag == g_nEmbassyEvent) {
                        entry.mfTimer -= fDamage;
                        if (entry.mfTimer <= 0.0f) {
                            pRecord->EraseRule(entry.mFlag);
                            bGone = true;
                            break;
                        }
                    }
                }
            }
        } else if (pEmbassy->mnElapsedMs > ((cSpaceTuning*)GetSpaceRelationshipTuning())->FUN_01040870()) {
            if (!StarHasEmbassyFlag(pRecord, g_nEmbassyEvent)) {
                bGone = true;
            } else {
                // every full period improves the relationship
                pEmbassy->mnElapsedMs -= ((cSpaceTuning*)GetSpaceRelationshipTuning())->FUN_01040870();
                if (nOwner != 0xffffffff)
                    ((SP::cRelationshipManager*)SP::RelationshipManager())->RecordEvent(nOwner, SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x0580e23b, 1.0f);   // 0x00d06240
            }
        }

        if (bGone) {
            pNode = EraseTreeNode(mEmbassyTree, pNode);
        } else {
            pNode = (cTreeNode*)RBTreeIncrement(pNode);
        }
    }
}

// @ 0x00c77700
void** cHashtableHeader::Insert3(void** ppOut, const uint32_t* pKey, bool bFlag)
{    struct cIter {
        void* mpNode;
        void** mpBucket;
    };

    uint32_t nHash = pKey[0] ^ pKey[2];
    uint32_t nBucket = nHash % mnBucketCount;

    void** ppBucket = &mpBuckets[nBucket];
    cKey3Node* pNode = (cKey3Node*)*ppBucket;
    while (pNode != 0) {
        if (pKey[0] == pNode->mKey0 && pKey[1] == pNode->mKey1 && pKey[2] == pNode->mKey2)
            break;
        pNode = pNode->mpNext;
    }

    if (pNode != 0) {
        cIter it;
        it.mpNode = pNode;
        it.mpBucket = ppBucket;
        *(cIter*)ppOut = it;
        *((bool*)(ppOut + 2)) = false;
        return ppOut;
    }

    uint8_t nRehash[8];
    ((PoolRehashPolicy*)&mRehash10)->GetRehashRequired(nRehash, mnBucketCount, mnElementCount, 1);
    cKey3Node* pNew = (cKey3Node*)AllocNode(pKey);
    if (nRehash[0] != 0) {
        uint32_t nNewBuckets = *(uint32_t*)&nRehash[4];
        nBucket = nHash % nNewBuckets;
        Rehash(nNewBuckets);
    }
    pNew->mpNext = (cKey3Node*)mpBuckets[nBucket];
    mpBuckets[nBucket] = pNew;
    ++mnElementCount;
    cIter it;
    it.mpBucket = &mpBuckets[nBucket];
    it.mpNode = pNew;
    *(cIter*)ppOut = it;
    *((bool*)(ppOut + 2)) = true;
    return ppOut;}

// @ 0x00c777e0
void __cdecl Read_00c777e0(ISerializerStream_s00c7_7380* pStream, cHashtableHeader* pData)
{
    struct cBoolTag { volatile uint8_t b; };
    typedef void (cHashtableHeader::*InsertU32Fn)(void*, const uint32_t*, cBoolTag);
    InsertU32Fn fn = reinterpret_cast<InsertU32Fn>(&cHashtableHeader::InsertU32);
    pData->DoFreeNodes(pData->mpBuckets, pData->mnBucketCount);
    pData->mnElementCount = 0;

    uint32_t nCount = 0;
    void* io = GetIOStream(pStream);
    ReadInt32(io, &nCount, 1, 0);
    for (uint32_t i = 0; i < nCount; ++i) {
        uint32_t nKey;
        void* io2 = GetIOStream(pStream);
        ReadInt32(io2, &nKey, 1, 0);
        pStream->v1c();
        cBoolTag bFlag;
        bFlag.b = 0;
        cInsertResult res;
        (pData->*fn)(&res, &nKey, bFlag);
    }
    pStream->v1c();
}

// @ 0x00c77890
void __cdecl Write_00c77890(ISerializerStream_s00c7_7380* pStream, cVector_s00c7_7380<cEntry8>* pData)
{
    int a4 = (int)pStream;
    int a8 = (int)pData;
    int x8;
    int t1001;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    int t1020;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1032;
    int t1034;
    int t1036;
    int t1039;
    int t1045;
    int t1049;
    int t1055;
    int t1062;
    t1001 = (int)((int)(a8));
    t1007 = (int)(*(int*)((char*)(t1001) + 4));
    t1008 = (int)(t1007 - (int)*(int*)((char*)(t1001)));
    t1009 = (int)((int)(a4));
    t1010 = (int)(t1008 >> (int)3);
    t1011 = (int)((Ser8_s00ba2ca0*)(t1009))->s8();
    t1015 = (int)(t1011);
    Ser6_s00ba2ca0* __restrict rq1 = (Ser6_s00ba2ca0*)(t1011);
    *(int*)&(x8) = (int)(t1010);
    t1017 = (int)rq1->s6();
    t1020 = (int)((int)&x8);
    ::EA::IO::WriteUint32((::EA::IO::IStream*)t1017, (const unsigned int*)t1020, 1, 0);
    t1024 = (int)(*(int*)((char*)(t1001)));
    t1025 = (int)(*(int*)((char*)(t1001) + 4));
    if (t1024 != t1025) {
        do {
            t1028 = (int)((int)(a4));
            t1029 = (int)((Ser8_s00ba2ca0*)(t1028))->s8();
            t1032 = (int)(*(int*)((char*)(t1024)));
            Ser6_s00ba2ca0* __restrict rq2 = (Ser6_s00ba2ca0*)(t1029);
            *(int*)&(x8) = (int)(t1032);
            t1034 = (int)(t1029);
            t1036 = (int)rq2->s6();
            t1039 = (int)((int)&x8);
            ::EA::IO::WriteUint32((::EA::IO::IStream*)t1036, (const unsigned int*)t1039, 1, 0);
            t1045 = (int)((int)(a4));
            ((Ser8_s00ba2ca0*)(t1045))->s7();
            t1049 = (int)(t1024 + (int)4);
            WriteBits6((void*)a4, (const uint32_t*)t1049);
            t1055 = (int)((int)(a4));
            ((Ser8_s00ba2ca0*)(t1055))->s7();
            t1024 = (int)(t1024 + (int)8);
        } while (t1024 != t1025);
    }
    t1062 = (int)((int)(a4));
    ((Ser8_s00ba2ca0*)(t1062))->s7();
    return;
}

struct R_s00c77a00 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
// @ 0x00c77a00
template <> void cVector_s00c7_7380<cEntry20>::Reserve(uint32_t nCount)
{
    int t1021;
    int t1004 = (int)this;
    if ((unsigned int)nCount > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) / 20)) {
        if ((int)nCount != 0) {
            int t1015 = (int)nCount + ((int)nCount * 4);
            int t1016 = t1015 + t1015;
            int t1017 = t1016 + t1016;
            int t1018 = (int)operator new[]((unsigned int)t1017, (char const *)((int)R_s00c77a00::g_013f09b4), 0, 0, (char const *)((int)R_s00c77a00::g_013ebb38), 209);
            t1021 = t1018;
        } else {
            t1021 = 0;
        }
        int t1022 = *(int*)t1004;
        memcpy((void*)t1021, (const void*)t1022, (unsigned int)(*(int*)((char*)t1004 + 4) - t1022));
        int t1028 = *(int*)t1004;
        if (t1028 != 0) {
            if (*(int*)((char*)t1028 - 4) != 0) {
                R_s00c77a00::FUN_00f47380(t1028);
            }
        }
        int t1040 = (*(int*)((char*)t1004 + 4) - *(int*)t1004) / 20;
        *(int*)t1004 = t1021;
        *(int*)((char*)t1004 + 4) = (t1021 + ((t1040 + (t1040 * 4)) * 4));
        *(int*)((char*)t1004 + 8) = (t1021 + (((int)nCount + ((int)nCount * 4)) * 4));
    }
}

// @ 0x00c77ab0
void __stdcall DestroyVec20Range(cPtrVecEntry* pBegin, cPtrVecEntry* pEnd)
{
    for (cPtrVecEntry* pEntry = pBegin; pEntry < pEnd; ++pEntry) {
        void** pLast = pEntry->mpEnd;
        void** pIt = pEntry->mpBegin;
        for (; pIt < pLast; ++pIt) {
            void* pObj = *pIt;
            if (pObj != 0)
                (*(void(__thiscall**)(void*))(*(uint8_t**)pObj + 0xc0))(pObj);
        }
        void** pBlock = pEntry->mpBegin;
        if (pBlock != 0 && *((int32_t*)pBlock - 1) != 0)
            operator_delete(pBlock);
    }
}

// @ 0x00c77b10
void cEmbassyList::Destroy(cEmbassyList* pHead)
{
    while (pHead != 0) {
        Destroy(pHead->mpChild);
        cEmbassyList* pNext = pHead->mpNext;
        pHead->mpVtbl18 = (void*)g_vtblSpacePlayerWarData;
        ((SP::cGonzagoTimer*)pHead->mTimer28)->SP::cGonzagoTimer::~cGonzagoTimer();
        operator_delete(pHead);
        pHead = pNext;
    }
}

// @ 0x00c77bf0
bool SP::cPlayer_s00c7_7380::HasFlagOrInsert(uint32_t nKey)
{
    cHashtableHeader* pSet = &mKeySet111c;
    int32_t nFound = 0;
    for (cU32Node_s00c7_7380* pNode = (cU32Node_s00c7_7380*)pSet->mpBuckets[nKey % pSet->mnBucketCount];
         pNode != 0; pNode = pNode->mpNext) {
        if (nKey == pNode->mKey)
            ++nFound;
    }
    bool bPresent = nFound != 0;
    if (!bPresent) {
        struct cBoolTag { uint8_t b; };
        typedef void (cHashtableHeader::*InsertU32Fn)(void*, const uint32_t*, cBoolTag);
        InsertU32Fn fn = reinterpret_cast<InsertU32Fn>(&cHashtableHeader::InsertU32);
        cInsertResult res;
        uint32_t nKeyCopy = nKey;
        cBoolTag bFlag;
        bFlag.b = bPresent;
        (pSet->*fn)(&res, &nKeyCopy, bFlag);
    }
    return bPresent;
}

// @ 0x00c77c50
bool SP::cPlayer_s00c7_7380::HasEntryInSet(const uint32_t* pKey)
{
    cHashtableHeader* pSet = &mSet38;
    void* aIter[2];
    pSet->Find3(aIter, pKey);
    return (cKey3Node*)aIter[0] != (cKey3Node*)pSet->mpBuckets[pSet->mnBucketCount];
}

struct R_s00c77c90 {
    static void __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00c77c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int, int);
};
extern "C" unsigned char g_01472cd8[];
extern "C" unsigned char g_01472d21[];
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00454cb0_s00c77c90 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00fe5430_s00c77c90 { void FUN_00fe5430(unsigned int, unsigned int); };
// @ 0x00c77c90
void SP::cPlayer_s00c7_7380::LatchCheatDetected()
{
    int v_l16[4];
    int t1002 = (int)this;
    if ((int)SP::GetCurrentGameMode() == (int)g_01654c05) {
        if (mbCheatLatched == 0) {
            int t1006 = (int)SpaceGameGet();
            if (t1006 != 0) {
                int t1011 = (int)((SP::cGameNounManager*)t1006)->GetPlayerTribe();
                if (t1011 != 0) {
                    ((C_00fe5430_s00c77c90*)t1011)->FUN_00fe5430(29, 1);
                    ((il2c_vc0_s00c77c90*)t1011)->s4(1, 0);
                }
            }
            mbCheatLatched = 1;
            (v_l16[0]) = (int)g_01667bac;
            (v_l16[1]) = (int)g_01667bac;
            (v_l16[2]) = (int)g_01667bad;
            ((C_00454cb0_s00c77c90*)&v_l16)->FUN_00454cb0((unsigned int)g_01472cd8, (unsigned int)g_01472d21);
            int t1032 = (v_l16[0]);
            if (((v_l16[2]) - t1032) > 1) {
                if (t1032 != 0) {
                    R_s00c77c90::FUN_00f47380(t1032);
                }
            }
        }
    }
}

struct IVisualEffect_00c77d30 {
    virtual void AddRef();
    virtual void Release();                                               // +0x04
    virtual void Start(int transition);                                   // +0x08
};
// EA::AutoRefCount<EA::Swarm::cIVisualEffect>
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };                   // 0x00a16f40
struct cEffectPtr_00c77d30 {
    IVisualEffect_00c77d30* mpObject;
    cEffectPtr_00c77d30() : mpObject(0) {}
    ~cEffectPtr_00c77d30() { if (mpObject) mpObject->Release(); }
    IVisualEffect_00c77d30* operator->() const { return mpObject; }
    IVisualEffect_00c77d30** AsParam()
    {
        if (mpObject) {
            IVisualEffect_00c77d30* const previous = mpObject;
            mpObject = 0;
            previous->Release();
        }
        return &mpObject;
    }
};
struct IEffectsManager_00c77d30 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14();
    virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28();
    virtual bool CreateVisualEffect(uint32_t id, uint32_t group, IVisualEffect_00c77d30** ppEffect);   // +0x2c
};
struct IMessageServer_00c77d30 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10();
    virtual void MessageSend(uint32_t id, void* pMessage, void* pHandler);   // +0x14
};
struct ISpaceEffects_00c77d30 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual void SetVisible(bool visible);                                // +0x0c
};
struct cSpaceEffectsPtr_00c77d30 {
    ISpaceEffects_00c77d30* mpObject;
};
struct cSpaceGfx_00c77d30 {                                               // SP::cSPSpaceGfx, by the members used here
    char mPad00[0x6c];
    cSpaceEffectsPtr_00c77d30 mpEffects6c;                                // +0x6c
    char mPad70[0x7c - 0x70];
    cSpaceEffectsPtr_00c77d30 mpEffects7c;                                // +0x7c
    cSpaceEffectsPtr_00c77d30 mpEffects80;                                // +0x80
};
static __forceinline cSpaceGfx_00c77d30* SpaceGfx_00c77d30() { return (cSpaceGfx_00c77d30*)SP::SpaceGfx(); }
struct cSolarSystem_s00c8_6aa0 { void ActivateGraphics(bool activate); }; // 0x00c86c70
struct cSPVector3_00c77d30 { float x, y, z; cSPVector3_00c77d30(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {} };
namespace rw { namespace math { namespace fpu { template <class T, int N> class Vector3Template; } } }
class cSPGameDataUFO { public: void SetDestination(const rw::math::fpu::Vector3Template<float, 0>* pDestination); };   // 0x00c3bfe0
struct ResourceKey;
namespace SP {
class cSPSpaceTrading_s0103_eff0 { public: void FUN_0103fba0(const ResourceKey* key, int value); };                    // 0x0103fba0
class cSPUIEventLog { public: uint32_t PostFeedbackEvent(uint32_t instanceID, uint32_t groupID, const float* pPosition, bool bAlways, int unused, void* userData); };   // 0x00dd8640
cSPUIEventLog* EventLog();                                                // 0x00b3d3e0
class cSpaceInventory { public: bool FUN_00599440(int a, int b, int c); };
}

static __forceinline void Show_00c77d30(cSpaceEffectsPtr_00c77d30* p) { p->mpObject->SetVisible(true); }

static __forceinline void MoveUFO_00c77d30(const cSPVector3_00c77d30& destination)
{
    ((cSPGameDataUFO*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory())->SetDestination((const rw::math::fpu::Vector3Template<float, 0>*)&destination);
}

// The player's cheats and test commands.
// @ 0x00c77d30
bool SP::cPlayerCommand::ProcessCommand(uint32_t nCommand, int32_t* pArg)
{
    if (nCommand == 0x04bef1e3) {
        ((SP::cPlayer_s00c7_7380*)((uint8_t*)this - 0x34))->LatchCheatDetected();
        return true;
    }
    if (nCommand == 0x06524498) {
        cEffectPtr_00c77d30 effect;
        ((IEffectsManager_00c77d30*)SP::EffectsManager())->CreateVisualEffect(0xc04acc27, 0, effect.AsParam());
        if (effect.mpObject) {
            effect->Start(0);
            ((cSolarSystem_s00c8_6aa0*)((S_00c8b770*)SP::GetActiveStarID())->Get())->ActivateGraphics(false);
            Show_00c77d30(&SpaceGfx_00c77d30()->mpEffects7c);
            Show_00c77d30(&SpaceGfx_00c77d30()->mpEffects6c);
            Show_00c77d30(&SpaceGfx_00c77d30()->mpEffects80);
        }
        return true;
    }
    if (nCommand == 0x05e902d3) {
        ((IMessageServer_00c77d30*)SP::MessageServer())->MessageSend(0x0445f729, 0, 0);
        return true;
    }
    if (nCommand == 0x06667038) {
        MoveUFO_00c77d30(cSPVector3_00c77d30(500.0f, 0.0f, 0.0f));
        return true;
    }
    if (nCommand == 0x06666683) {
        MoveUFO_00c77d30(cSPVector3_00c77d30(100.0f, 0.0f, 0.0f));
        return true;
    }
    if (nCommand == 0x06526395) {
        SP::cPlayer_s00c7_7380* const pPlayer = (SP::cPlayer_s00c7_7380*)((uint8_t*)this - 0x34);
        if (!((cHashTableD*)pPlayer)->Contains(0x61f1454)) {
            FUN_00ff3df0(((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
            if ((g_bCheatWarningLatch & 1) == 0) {
                g_bCheatWarningLatch |= 1;
                g_cheatEventKey = 0xa9e151e4;
                g_cheatEventA = 0;
                g_cheatEventB = 0;
            }
            ((SP::cSPSpaceTrading_s0103_eff0*)SP::SpaceTrading())->FUN_0103fba0((const ResourceKey*)&g_cheatEventKey, 1);
            SP::EventLog()->PostFeedbackEvent(0xde5edde2, 0x131a9f54, 0, false, 1, 0);
            pPlayer->HasFlagOrInsert(0x61f1454);
        }
        return true;
    }
    if (nCommand == 0x06527231) {
        cEffectPtr_00c77d30 effect;
        ((IEffectsManager_00c77d30*)SP::EffectsManager())->CreateVisualEffect(0xaf4031ad, 0, (IVisualEffect_00c77d30**)((AutoRefCount*)&effect)->AsPPTypeParam());
        if (effect.mpObject) {
            effect->Start(0);
            ((cSolarSystem_s00c8_6aa0*)((S_00c8b770*)SP::GetActiveStarID())->Get())->ActivateGraphics(false);
        }
        return true;
    }
    if (nCommand == 0x06527eaf) {
        ((SP::cAppModeSpace*)AppModeSpace())->FUN_00fda5e0();
        return true;
    }
    if (nCommand == 0x01a0219e) {
        if (pArg[2] == 5) {
            SP::cSpaceInventory* const pItems = *(SP::cSpaceInventory**)((uint8_t*)this + 0x10b4);
            if (pItems)
                pItems->FUN_00599440(0xad56080c, 0x4a5c4493, g_nUFOInventoryArg);
        }
        return true;
    }
    return false;
}

// eastl::hash_map<uint32_t, uint32_t>::DoInsertValue(value_type, true_type): pair result via hidden pointer
struct U32TrueTag_c78020 {};
struct U32Pair_c78020 {
    uint32_t first, second;
    U32Pair_c78020(uint32_t a, uint32_t b) : first(a), second(b) {}
};
struct U32MapView_c78020 {
    cInsertResult DoInsertValue(const U32Pair_c78020& value, U32TrueTag_c78020);   // 0x00c15fd0
};
static inline void ReadU32_c78020(ISerializerStream_s00c7_7380* pStream, uint32_t* dst)
{
    void* io = GetIOStream(pStream);
    ReadInt32(io, dst, 1, 0);
}
struct HashBase { void DoFreeNodes(void* pBuckets, uint32_t n); };   // 0x00a1b6c0
// @ 0x00c78020
bool __cdecl Read_00c78020(ISerializerStream_s00c7_7380* pStream, cHashtableHeader* pData)
{
    ((HashBase*)pData)->DoFreeNodes(pData->mpBuckets, pData->mnBucketCount);
    pData->mnElementCount = 0;

    uint32_t nCount = 0;
    ReadU32_c78020(pStream, &nCount);
    for (uint32_t i = 0; i < nCount; ++i) {
        uint32_t nKey;
        ReadU32_c78020(pStream, &nKey);
        pStream->v1c();
        uint32_t nValue;
        ReadU32_c78020(pStream, &nValue);
        pStream->v1c();
        const U32Pair_c78020 kv(nKey, nValue);
        const cInsertResult res = ((U32MapView_c78020*)pData)->DoInsertValue(kv, U32TrueTag_c78020());
        if (!res.mbInserted)
            *(uint32_t*)((uint8_t*)res.mpNode + 4) = nValue;
    }
    return pStream->v1c();
}

// @ 0x00c78130
bool __cdecl Read_00c78130(ISerializerStream_s00c7_7380* pStream, cHashtableHeader* pData)
{
    struct cBoolTag { volatile uint8_t b; };
    typedef void** (cHashtableHeader::*Insert3Fn)(void**, const uint32_t*, cBoolTag);
    Insert3Fn fn = reinterpret_cast<Insert3Fn>(&cHashtableHeader::Insert3);
    struct VTail { virtual void a(){} virtual void b(){} virtual void c(){} virtual void d(){} virtual void e(){} virtual void f(){} virtual void g(){} virtual bool v1c(){ return false; } };
    pData->DoFreeNodes3(pData->mpBuckets, pData->mnBucketCount);
    pData->mnElementCount = 0;

    uint32_t nCount = 0;
    void* io = GetIOStream(pStream);
    ReadInt32(io, &nCount, 1, 0);
    for (uint32_t i = 0; i < nCount; ++i) {
        uint32_t nKey[3] = { 0, 0, 0 };
        ReadKey3(pStream, nKey);
        pStream->v1c();
        cBoolTag bFlag;
        bFlag.b = 0;
        cInsertResult res;
        (pData->*fn)((void**)&res, nKey, bFlag);
    }
    return reinterpret_cast<VTail*>(pStream)->v1c();
}

// Declarations for the byte-exact range destructor lifted at 0x00c781e0.

extern "C" int __cdecl FUN_00f47380(...);                        // 0x00f47380

// @ 0x00c781e0
extern "C" int __stdcall FUN_00c781e0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    unsigned int t1011;
    int t1012;
    int t1014;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    t1000 = (int)((int)(a4));
    t1001 = (int)((int)(a8));
    if ((unsigned int)(t1000) < (unsigned int)(t1001)) {
        t1002 = (int)(t1001 - t1000);
        t1004 = (int)(t1000 + (int)112);
        t1005 = (int)(t1002 - (int)1);
        t1011 = (unsigned int)((unsigned int)(t1005) / (unsigned int)176);
        t1012 = (int)((int)(t1011) + (int)1);
        do {
            t1014 = (int)(t1004 + (int)24);
            *(int*)((char*)(t1004) - 104) = (int)((int)g_1465d64);
            ((SP::cGonzagoTimer*)(t1014))->SP::cGonzagoTimer::~cGonzagoTimer();
            t1018 = (int)(*(int*)((char*)(t1004)));
            if (t1018 != (int)0) {
                FUN_00f47380((unsigned int)(t1018));
            }
            t1022 = (int)(*(int*)((char*)(t1004) - 24));
            if (t1022 != (int)0) {
                FUN_00f47380((unsigned int)(t1022));
            }
            t1026 = (int)(*(int*)((char*)(t1004) - 48));
            if (t1026 != (int)0) {
                FUN_00f47380((unsigned int)(t1026));
            }
            t1030 = (int)(*(int*)((char*)(t1004) - 72));
            if (t1030 != (int)0) {
                FUN_00f47380((unsigned int)(t1030));
            }
            t1000 = (int)(*(int*)((char*)(t1004) - 96));
            if (t1000 != (int)0) {
                t1000 = (int)FUN_00f47380((unsigned int)(t1000));
            }
            t1004 = (int)(t1004 + (int)176);
            t1012 = (int)(t1012 - (int)1);
        } while (t1012 != (int)0);
    }
    return t1000;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00c78280 {
    __forceinline void f_s00c78280() {
        int t1043;
        t1043 = (int)(*(int*)((char*)this));
        if (t1043 != (int)0) {
            FUN_00f47380((unsigned int)(t1043));
        }
    }
};
// @ 0x00c78280
template <> void cVector_s00c7_7380<cEntry8>::Insert(cEntry8* pPos, const cEntry8* pValue)
{
    int t1023, t1028;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)pValue;
        if ((unsigned int)pValue >= (unsigned int)pPos) {
            if ((unsigned int)pValue < t1004) {
                t1008 = (int)pValue + 8;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 8;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
        }
        int t1011 = *(int*)((char*)t1003 + 4);
        int t1012 = t1011 + (-8);
        if (t1012 != (int)pPos) {
            do {
                t1012 = t1012 - 8;
                t1011 = t1011 - 8;
                *(int*)t1011 = *(int*)t1012;
                *(int*)((char*)t1011 + 4) = *(int*)((char*)t1012 + 4);
            } while (t1012 != (int)pPos);
        }
        *(int*)(char*)pPos = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)pPos + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)t1003 + 4) += 8;
        return;
    }
    int t1022 = (t1004 - *(int*)t1003) >> 3;
    if ((unsigned int)t1022 > 0) {
        t1023 = t1022 + t1022;
    } else {
        t1023 = 1;
    }
    if (t1023 != 0) {
        int t1024 = (t1023 * 8);
        t1028 = (int)operator new[]((unsigned int)t1024, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1028 = 0;
    }
    int t1031 = (int)((int(__cdecl*)(...))&FUN_0099efa0)((unsigned int)(((int)(*(int*)t1003))), pPos, t1028);
    if (t1031 != 0) {
        *(int*)t1031 = (int)(((int)(*(int*)(char*)pValue)));
        *(int*)((char*)t1031 + 4) = (int)(((int)(*(int*)((char*)pValue + 4))));
    }
    int t1042 = (int)((int(__cdecl*)(...))&FUN_0099efa0)(pPos, (unsigned int)(((int)(*(int*)((char*)t1003 + 4)))), (unsigned int)(t1031 + 8));
    ((il2c_m1_00c78280*)t1003)->f_s00c78280();
    *(int*)t1003 = t1028;
    *(int*)((char*)t1003 + 4) = t1042;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1028 + (t1023 * 8))));
}

// @ 0x00c78420
void SP::cPlayer_s00c7_7380::AddToSet(const uint32_t* pKey)
{    struct cBoolTag { uint8_t b; };
    typedef void** (cHashtableHeader::*Insert3Fn)(void**, const uint32_t*, cBoolTag);
    Insert3Fn fn = reinterpret_cast<Insert3Fn>(&cHashtableHeader::Insert3);
    cBoolTag bFlag;
    bFlag.b = 0;
    cInsertResult res;
    (mSet38.*fn)((void**)&res, pKey, bFlag);
}

// @ 0x00c78450
void SP::cPlayer_s00c7_7380::NoteWarEndedWithPlayer(void* pEmpire)
{
    uint32_t nKey = *(uint32_t*)((uint8_t*)pEmpire + 0x84);
    cPlayerTree* pTree = &mWarEvents11f8;
    cTreeNode* pFound;
    pTree->Find(&pFound, &nKey);
    if (pFound == (cTreeNode*)&mWarEvents11f8.mpEnd)
        return;
    cTreeNode* pNode = pFound;
    --pTree->mnCount;
    RBTreeIncrement(pNode);
    RBTreeErase(pNode, &pTree->mpEnd);
    *(void**)((uint8_t*)pNode + 0x18) = (void*)g_vtblSpacePlayerWarData;
    ((SP::cGonzagoTimer*)((uint8_t*)pNode + 0x28))->SP::cGonzagoTimer::~cGonzagoTimer();
    operator_delete(pNode);
}

struct WarEventNode { WarEventNode* mpRight; WarEventNode* mpLeft; WarEventNode* mpParent; uint32_t mColor; int32_t mnKey; };
// The body of 0x00e5c780 (eastl::rbtree::find, matched in SPCreatureAnimManager.cpp) is here as well: with it in view cl knows that it keeps neither address.
__declspec(noinline) inline void cWarEventSet::Find(WarEventRecord** ppResult, const int32_t* pnKey)  // 0x00e5c780
{
    WarEventNode* current = ((WarEventNode*)&mpEnd)->mpParent;
    WarEventNode* rangeEnd = (WarEventNode*)&mpEnd;
    while (current) {
        if (!((uint32_t)current->mnKey < (uint32_t)*pnKey)) { rangeEnd = current; current = current->mpLeft; }
        else current = current->mpRight;
    }
    if (rangeEnd != (WarEventNode*)&mpEnd && !((uint32_t)*pnKey < (uint32_t)rangeEnd->mnKey))
        *ppResult = (WarEventRecord*)rangeEnd;
    else
        *ppResult = (WarEventRecord*)&mpEnd;
}

// @ 0x00c784c0
bool SP::cPlayer_s00c7_84c0::TestPlayerWarVictory(int32_t nEmpireId)
{
    WarEventRecord* pRecord;
    mWarEvents.Find(&pRecord, &nEmpireId);
    if (pRecord != mWarEvents.End()) {
        cEmpire_s00c7_84c0* pEmpire = (cEmpire_s00c7_84c0*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(nEmpireId);
        StarVector* pStars = pEmpire->GetStars();
        int32_t nStarCount = (int32_t)(pStars->mpEnd - pStars->mpBegin);
        if (nStarCount == 0) {
            NoteWarEndedWithPlayer(pEmpire);
            return false;
        }
        int32_t nProgress = pRecord->mnProgress - pRecord->mnBaseline;
        if (nProgress > 0) {
            if (pRecord->mnLimit > nProgress + nStarCount)
                pRecord->mnLimit = nProgress + nStarCount;
            int32_t nLimit = pRecord->mnLimit;
            float fFraction = 1.0f - (float)nProgress / (float)nLimit;
            if (nLimit != 1 && nStarCount == 1) {
                const SP::cPropertyList* pTuning = SP::StarManager()->GetEmpirePersonalityTuning((const SP::cEmpire*)pEmpire);
                float fChance = 1.0f;
                SP::GetFloatProperty(pTuning, 0x682f155, fChance);
                if (SP::sMathRandom.RandomDoubleUniform() < fChance)
                    return true;
            } else if (fFraction < GetSpaceCombatTuning()->GetWarSurrenderThreshold()) {
                const SP::cPropertyList* pTuning = SP::StarManager()->GetEmpirePersonalityTuning((const SP::cEmpire*)pEmpire);
                float fChance = 1.0f;
                SP::GetFloatProperty(pTuning, 0x682ede3, fChance);
                if (SP::sMathRandom.RandomDoubleUniform() < fChance)
                    return true;
            }
        }
    }
    return false;
}

// @ 0x00c785e0
cResourceKeySet* cResourceKeySet::Construct(uint32_t nArg1, uint32_t nArg2)
{
    {
        FixedHashtableAlloc alloc;
        alloc.mpPoolHead = nullptr;
        uint8_t* pNodes = mPool;
        alloc.Init(pNodes, 0x400, 0x10, 4, 0);
        alloc.mpPoolBegin = pNodes;
        pNodes += 0x400;
        alloc.mpPoolEnd = pNodes;
        alloc.mnNodeSize = 0x10;
        alloc.mpBuckets = &mHashtable.mpBuckets;
        uint32_t nBucketCount = GetBucketCountFor(0x41);
        // &(&nArg1)[1] is nArg2's address again; spelled this way the compiler re-forms it as retail does
        mHashtable.Construct(nBucketCount, nArg1, &nArg2, &(&nArg1)[1], nArg2, &nArg2, alloc);
    }
    {
        PrimeRehashPolicy_00c785e0 policy;
        policy.mfLoadFactor = 10000.0f;
        policy.mfGrowthFactor = 2.0f;
        policy.mnNextResize = 0;
        mHashtable.mRehashPolicy = policy;
        uint32_t nWanted = policy.GetBucketCount(mHashtable.mnElementCount);
        if (nWanted > mHashtable.mnBucketCount)
            mHashtable.DoFreeNodes(nWanted);
    }
    return this;
}

// @ 0x00c786b0
cResourceKeyTable* cResourceKeyTable::Construct(uint32_t nArg1, uint32_t nArg2)
{
    {
        FixedHashtableAlloc alloc;
        alloc.mpPoolHead = nullptr;
        uint8_t* pNodes = mPool;
        alloc.Init(pNodes, 0x600, 0xc, 4, 0);
        alloc.mpPoolBegin = pNodes;
        pNodes += 0x600;
        alloc.mpPoolEnd = pNodes;
        alloc.mnNodeSize = 0xc;
        alloc.mpBuckets = &mHashtable.mpBuckets;
        uint32_t nBucketCount = GetBucketCountFor(0x81);
        // &(&nArg1)[1] is nArg2's address again; spelled this way the compiler re-forms it as retail does
        mHashtable.ConstructKeyed(nBucketCount, nArg1, &nArg2, &(&nArg1)[1], nArg2, &nArg2, alloc);
    }
    {
        PrimeRehashPolicy_00c785e0 policy;
        policy.mfLoadFactor = 10000.0f;
        policy.mfGrowthFactor = 2.0f;
        policy.mnNextResize = 0;
        mHashtable.mRehashPolicy = policy;
        uint32_t nWanted = policy.GetBucketCount(mHashtable.mnElementCount);
        if (nWanted > mHashtable.mnBucketCount)
            mHashtable.DoFreeNodesKeyed(nWanted);
    }
    return this;
}

// @ 0x00c78790
cUInt32Map* cUInt32Map::Construct(uint32_t nArg1, uint32_t nArg2)
{
    {
        FixedHashtableAlloc alloc;
        alloc.mpPoolHead = nullptr;
        uint8_t* pNodes = mPool;
        alloc.Init(pNodes, 0x300, 0x18, 8, 0);
        alloc.mpPoolBegin = pNodes;
        pNodes += 0x300;
        alloc.mpPoolEnd = pNodes;
        alloc.mnNodeSize = 0x18;
        alloc.mpBuckets = &mHashtable.mpBuckets;
        uint32_t nBucketCount = GetBucketCountFor(0x21);
        // &(&nArg1)[1] is nArg2's address again; spelled this way the compiler re-forms it as retail does
        mHashtable.ConstructMap(nBucketCount, nArg1, &nArg2, &(&nArg1)[1], nArg2, &nArg2, alloc);
    }
    {
        PrimeRehashPolicy_00c785e0 policy;
        policy.mfLoadFactor = 10000.0f;
        policy.mfGrowthFactor = 2.0f;
        policy.mnNextResize = 0;
        mHashtable.mRehashPolicy = policy;
        uint32_t nWanted = policy.GetBucketCount(mHashtable.mnElementCount);
        if (nWanted > mHashtable.mnBucketCount)
            mHashtable.DoFreeNodesMap(nWanted);
    }
    return this;
}

// @ 0x00c788d0 ??$WriteContents@U?$Set@U?$TypedValue@U?$ValueType@H@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@H@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@H@0@@Z
namespace ContainerWriter {
template bool WriteContents<Set<TypedValue<Int32Type> >, HashTable<Set<TypedValue<Int32Type> >::Element> >(Writer*, const char*, const HashTable<Set<TypedValue<Int32Type> >::Element>*);
}  // namespace ContainerWriter

// @ 0x00c78a50 ??$WriteContents@U?$Map@IU?$TypedValue@U?$ValueType@I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@U?$Pair@II@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@U?$Pair@II@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<Map<unsigned, TypedValue<Uint32Type> >, HashTable<Map<unsigned, TypedValue<Uint32Type> >::Element> >(Writer*, const char*, const HashTable<Map<unsigned, TypedValue<Uint32Type> >::Element>*);
}  // namespace ContainerWriter

// @ 0x00c78bd0 ??$WriteContents@U?$Set@U?$TypedValue@U?$ValueType@$$BY02I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@$$BY02I@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@$$BY02I@0@@Z
namespace ContainerWriter {
template bool WriteContents<Set<TypedValue<KeyType> >, HashTable<Set<TypedValue<KeyType> >::Element> >(Writer*, const char*, const HashTable<Set<TypedValue<KeyType> >::Element>*);
}  // namespace ContainerWriter

// helpers for 0x00c78d50 (moved from slice s00c78d50; local stand-ins renamed with an _s<address> suffix)
struct IStream_s00c78d50;
struct IStreamOwner_s00c78d50 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual IStream_s00c78d50* GetStream();                         // +0x18
};
struct ISerializerReader_s00c78d50 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18();
    virtual void NextEntry();                             // +0x1c
    virtual IStreamOwner_s00c78d50* GetReader();                    // +0x20
};
__forceinline bool ReadInt32_s00c78d50(IStream_s00c78d50* pStream, int* pValue, int nCount, int nEndian)   // 0x0093a780
{ return ::EA::IO::ReadInt32((::EA::IO::IStream*)pStream, pValue, nCount, nEndian); }

struct RangeValue_s00c78d50 { uint32_t mMin, mMax; };
struct RangeEntry_s00c78d50 {
    uint32_t   first;
    RangeValue_s00c78d50 second;
    RangeEntry_s00c78d50(uint32_t k, const RangeValue_s00c78d50& v) : first(k), second(v) {}
};
struct MapNode_s00c78d50 { MapNode_s00c78d50 *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
struct RangeNode_s00c78d50 : MapNode_s00c78d50 { RangeEntry_s00c78d50 mValue; };
struct UniqueTag_s00c78d50 {};
struct InsertResult_s00c78d50 {
    RangeNode_s00c78d50* first;
    bool second;
    InsertResult_s00c78d50(RangeNode_s00c78d50* pNode, bool bInserted) : first(pNode), second(bInserted) {}
};
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode); }  // 0x009215c0
struct RangeMap_s00c78d50 {
    uint32_t mCompare;
    MapNode_s00c78d50  mAnchor;      // +0x04
    uint32_t mnSize;       // +0x14
    __forceinline void DoNukeSubtree(MapNode_s00c78d50* pNode)                  // 0x009a9600
    { ((WorldMapStorage*)this)->DoNukeSubtree((::eastl::rbtree_node_base*)pNode); }
    InsertResult_s00c78d50 DoInsertValue(const RangeEntry_s00c78d50& value, UniqueTag_s00c78d50);    // 0x00f0f200
    RangeNode_s00c78d50* DoInsertValueImpl(RangeNode_s00c78d50* pParent, const RangeEntry_s00c78d50& value, bool bForceToLeft);   // 0x00f0f170
    void clear()
    {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};

__forceinline MapNode_s00c78d50* RBTreeDecrement_s00c78d50(const MapNode_s00c78d50* pNode)
{ return (MapNode_s00c78d50*)::eastl::RBTreeDecrement((const ::eastl::rbtree_node_base*)pNode); }
// eastl::rbtree::DoInsertValue (retail's copy is 0x00f0f200, matched elsewhere). Its body is visible here because
// ReadRangeMap depends on it: cl sees that the returned pair does not escape and keeps the node across the assignment.
__declspec(noinline) InsertResult_s00c78d50 RangeMap_s00c78d50::DoInsertValue(const RangeEntry_s00c78d50& value, UniqueTag_s00c78d50)
{
    RangeNode_s00c78d50* pCurrent = static_cast<RangeNode_s00c78d50*>(mAnchor.mpNodeParent);
    RangeNode_s00c78d50* pLowerBound = static_cast<RangeNode_s00c78d50*>(&mAnchor);
    bool bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = value.first < pCurrent->mValue.first;
        pLowerBound = pCurrent;
        pCurrent = static_cast<RangeNode_s00c78d50*>(bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight);
    }
    RangeNode_s00c78d50* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return InsertResult_s00c78d50(DoInsertValueImpl(pLowerBound, value, false), true);
        pLowerBound = static_cast<RangeNode_s00c78d50*>(RBTreeDecrement_s00c78d50(pLowerBound));
    }
    if (pLowerBound->mValue.first < value.first)
        return InsertResult_s00c78d50(DoInsertValueImpl(pParent, value, false), true);
    return InsertResult_s00c78d50(pLowerBound, false);
}

// @ 0x00c78d50
void __cdecl ReadRangeMap(ISerializerReader_s00c78d50* pReader, RangeMap_s00c78d50* pMap)
{
    pMap->clear();

    uint32_t nCount = 0;
    {
        IStream_s00c78d50* pStream = pReader->GetReader()->GetStream();
        ReadInt32_s00c78d50(pStream, (int*)&nCount, 1, 0);
    }
    for (uint32_t i = 0; i < nCount; ++i) {
        uint32_t nKey;
        {
            IStream_s00c78d50* pStream = pReader->GetReader()->GetStream();
            ReadInt32_s00c78d50(pStream, (int*)&nKey, 1, 0);
        }
        pReader->NextEntry();

        RangeValue_s00c78d50 value;
        {
            IStream_s00c78d50* pStream = pReader->GetReader()->GetStream();
            ReadInt32_s00c78d50(pStream, (int*)&value.mMax, 1, 0);
        }
        {
            IStream_s00c78d50* pStream = pReader->GetReader()->GetStream();
            ReadInt32_s00c78d50(pStream, (int*)&value.mMin, 1, 0);
        }
        pReader->NextEntry();

        const InsertResult_s00c78d50 result = pMap->DoInsertValue(RangeEntry_s00c78d50(nKey, value), UniqueTag_s00c78d50());
        if (!result.second)
            result.first->mValue.second = value;
    }
    pReader->NextEntry();
}

// @ 0x00c78ea0 ??$WriteVector@U?$Map@IU?$Object@U?$AlignedRecord@$0KI@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Pair@IU?$AlignedRecord@$0KI@@ContainerWriter@@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<Map<unsigned, Object<AlignedRecord<168> > > >(Writer*, const char*, const Map<unsigned, Object<AlignedRecord<168> > >::Vector*);
}  // namespace ContainerWriter

// @ 0x00c78ff0 ??$WriteVector@U?$Map@IU?$Object@U?$Record@$03@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Pair@IU?$Record@$03@ContainerWriter@@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<Map<unsigned, Object<Record<4> > > >(Writer*, const char*, const Map<unsigned, Object<Record<4> > >::Vector*);
}  // namespace ContainerWriter

// @ 0x00c79140 ??$WriteVector@U?$List@U?$TypedValue@U?$ValueType@H@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBH@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<TypedValue<Int32Type> > >(Writer*, const char*, const List<TypedValue<Int32Type> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00c79290 ??$WriteVector@U?$Map@$$BY02IU?$TypedValue@U?$ValueType@_N@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Pair@$$BY02I_N@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<Map<ResourceKey, TypedValue<BoolType> > >(Writer*, const char*, const Map<ResourceKey, TypedValue<BoolType> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00c793e0 ??$WriteVector@U?$Map@IU?$TypedValue@U?$ValueType@_N@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Pair@I_N@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<Map<unsigned, TypedValue<BoolType> > >(Writer*, const char*, const Map<unsigned, TypedValue<BoolType> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00c795f0
void tRefVec::insert(tAutoRef* pPos, uint32_t n, tAutoRef* pValue)
{
    if ((uint32_t)(mpCap - mpEnd) < n) {
        uint32_t nOld  = (uint32_t)(mpEnd - mpBegin);
        uint32_t nGrow = nOld * 2;
        if (nOld == 0)
            nGrow = 1;
        uint32_t nCap = nOld + n;
        if (nCap < nGrow)
            nCap = nGrow;

        tAutoRef* pNew = (nCap == 0)
            ? 0
            : (tAutoRef*)operator_new(nCap * 4, g_simulatorName_13f09b4, 0, 0, g_szAllocatorH, 0xd1);

        uint32_t nPrefix = (uint32_t)((uint8_t*)pPos - (uint8_t*)mpBegin);
        tAutoRef* pMid = (tAutoRef*)FUN_00c76740(pNew, mpBegin, nPrefix);
        tAutoRef* pFill = (tAutoRef*)((uint8_t*)pMid + nPrefix);
        FUN_00c75b60(pFill, n, pValue, pPos);

        uint32_t nTail = (uint32_t)((uint8_t*)mpEnd - (uint8_t*)pPos);
        tAutoRef* pNewEnd = (tAutoRef*)FUN_00c76740((uint8_t*)pFill + n * 4, pPos, nTail);

        if (mpBegin != 0 && *((int32_t*)mpBegin - 1) != 0)
            operator_delete_array(mpBegin);

        mpBegin = pNew;
        mpEnd   = pNewEnd;
        mpCap   = (tAutoRef*)((uint8_t*)pNew + nCap * 4);
    } else if (n != 0) {
        void* pObj = pValue->mpObj;
        if (pObj != 0)
            ((cRefObj_s00c7_93e0*)pObj)->AddRef();

        uint32_t nRest = (uint32_t)(mpEnd - pPos);
        if (n < nRest) {
            for (uint32_t i = nRest; i > n; --i)
                pPos[i + n - 1] = pPos[i - 1];
            for (uint32_t i = 0; i < n; ++i)
                pPos[i] = *pValue;
        } else {
            for (uint32_t i = nRest; i < n; ++i)
                pPos[i] = *pValue;
        }
        mpEnd += n;
    }
}

// @ 0x00c798a0
tPair28* tPairVec::erase(tPair28* pFirst, tPair28* pLast)
{
    tPair28* pOldEnd = mpEnd;
    tPair28* pNewEnd = (tPair28*)FUN_00c771e0(pLast, pOldEnd, pFirst);
    tPair28* pEnd = mpEnd;
    tPair28* p = pNewEnd;
    if (pNewEnd < pEnd) {
        do {
            ((SP::cGonzagoTimer*)&p->mTimer)->SP::cGonzagoTimer::~cGonzagoTimer();
            ++p;
        } while (p < pEnd);
    }
    mpEnd -= pLast - pFirst;
    return pFirst;
}

// @ 0x00c79900
uint32_t* tUintVec::insert(uint32_t* pPos, uint32_t n, const uint32_t& rValue)
{
    if ((uint32_t)(mpCap - mpEnd) < n) {
        uint32_t nOld  = (uint32_t)(mpEnd - mpBegin);
        uint32_t nGrow = nOld * 2;
        if (nOld == 0)
            nGrow = 1;
        uint32_t nCap = nOld + n;
        if (nCap < nGrow)
            nCap = nGrow;

        uint32_t* pNew = (nCap == 0)
            ? 0
            : (uint32_t*)operator_new(nCap * 4, g_simulatorName_13f09b4, 0, 0, g_szAllocatorH, 0xd1);

        uint32_t nPrefix = (uint32_t)((uint8_t*)pPos - (uint8_t*)mpBegin);
        uint32_t* pMid = (uint32_t*)FUN_00c76740(pNew, mpBegin, nPrefix);
        uint32_t* pFill = (uint32_t*)((uint8_t*)pMid + nPrefix);

        uint32_t v = rValue;
        for (uint32_t i = 0; i < n; ++i)
            pFill[i] = v;

        uint32_t nTail = (uint32_t)((uint8_t*)mpEnd - (uint8_t*)pPos);
        uint32_t* pNewEnd = (uint32_t*)FUN_00c76740((uint8_t*)pFill + n * 4, pPos, nTail);

        if (mpBegin != 0 && *((int32_t*)mpBegin - 1) != 0)
            operator_delete_array(mpBegin);

        mpBegin = pNew;
        mpEnd   = pNewEnd;
        mpCap   = (uint32_t*)((uint8_t*)pNew + nCap * 4);
    } else if (n != 0) {
        uint32_t nTail = (uint32_t)(mpEnd - pPos);
        uint32_t v = rValue;
        if (n < nTail) {
            FUN_00c75b60(pPos, n, &v, (uint8_t*)mpEnd - n * 4);
        } else {
            for (uint32_t i = nTail; i > 0; --i)
                pPos[n - nTail + i - 1] = pPos[i - 1];
            for (uint32_t i = 0; i < n - nTail; ++i)
                pPos[i] = v;
        }
        mpEnd += n;
    }
    return pPos;
}

struct IRef;
namespace eastl { extern void* gpEmptyBucketArray[]; }                                 // 0x0154df28
struct GameDataFirst_00c7b790 { virtual int AddRef(); };
struct GameDataSecond_00c7b790 { virtual int AsInterface(); };
namespace SP {
class cGameData_s00b1_81d0 : public GameDataFirst_00c7b790, public GameDataSecond_00c7b790 {
public:
    cGameData_s00b1_81d0();                     // 0x00b18660
    void SetOwner(IRef* o);                     // 0x00b18550
    void DtorBody();                            // 0x00b184c0
    char mData[0x34 - 8];
};
}
struct Ref_s00c79b60 { virtual void v0(); virtual void v1(); };
struct S3_00c79b60;
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01472d24[];
extern "C" unsigned char g_01472d34[];
extern "C" unsigned char g_01472d48[];
extern "C" int __stdcall FUN_00c781e0(int a4, int a8);
struct il2c_m1_00c79b60 {
    __forceinline int f() {
        int t1058;
        ((void (__thiscall*)(void*, int, int))&::FUN_00c781e0)(this, (unsigned int)(((int)(*(int*)((char*)this)))), (unsigned int)(((int)(*(int*)((char*)this + 4)))));
        t1058 = (int)(*(int*)((char*)((int)this)));
        return t1058;
    }
};
struct il2c_m2_00c79b60 {
    __forceinline int f() {
        int t1081;
        ((void (__thiscall*)(void*, int, int))&::DestroyVec20Range)(this, (unsigned int)(((int)(*(int*)((char*)this)))), (unsigned int)(((int)(*(int*)((char*)this + 4)))));
        t1081 = (int)(*(int*)((char*)((int)this)));
        return t1081;
    }
};
struct il2c_m3_00c79b60 {
    __forceinline int f(int t1006) {
        int t1092;
        ((cHash1120*)this)->DoFreeNodes(*(unsigned int**)((char*)this + 4), *(int*)((char*)this + 8));
        t1092 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1092)) {
            operator delete[]((void*)*(int*)((char*)this + 4));
        }
        return t1092;
    }
};
struct il2c_m4_00c79b60 {
    __forceinline void f(int t1006, int t1092) {
        int t1110;
        ((HashBase*)this)->DoFreeNodes(*(void**)((char*)this + 4), *(unsigned int*)((char*)this + 8));
        t1110 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1092)) {
            if (t1110 != (int)*(int*)((char*)((int)this) + 48)) {
                if ((unsigned int)(t1110) >= (unsigned int)*(int*)((char*)((int)this) + 36) && (unsigned int)(t1110) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                    *(int*)((char*)(t1110)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                    *(int*)((char*)((int)this) + 28) = (int)(t1110);
                } else {
                    operator delete[]((void*)t1110);
                }
            }
        }
    }
};
struct il2c_m5_00c79b60 {
    __forceinline int f(int t1006) {
        int t1122;
        ((cHashtableHeader*)this)->DoFreeNodes3(*(void**)((char*)this + 4), *(int*)((char*)this + 8));
        t1122 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        return t1122;
    }
};
struct il2c_m6_00c79b60 {
    __forceinline int f() {
        int t1005;
        int t1006;
        t1005 = (int)(*(int*)((char*)this));
        t1006 = (int)((int)0);
        if (t1005 != t1006) {
            int r1005 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)(t1006);
            if (r1005 != 0) {
                ((Ref_s00c79b60*)(r1005))->v1();
            }
        }
        return t1006;
    }
};

struct S1_00c79b60 {
    S3_00c79b60* f_0;
};
struct S2_00c79b60 {
    int f_0;
    int f_4;
    char pad_8[44];
    int f_34;
    char pad_38[4272];
    S3_00c79b60* f_10e8;
    char pad_10ec[152];
    int f_1184;
    char pad_1188[16];
    int f_1198;
    char pad_119c[16];
    int f_11ac;
    char pad_11b0[40];
    S3_00c79b60* f_11d8;
    char pad_11dc[40];
    int f_1204;
    char pad_1208[12];
    int f_1214;
    int f_1218;
    char pad_121c[24];
    int f_1234;
    char pad_1238[100];
    S3_00c79b60* f_129c;
    char pad_12a0[12];
    int f_12ac;
};
struct S3_00c79b60 {
    virtual void v0();
    virtual void v1();
};
struct S4_00c79b60 {
    char pad_0[8];
    int f_8;
    char pad_c[16];
    int f_1c;
    char pad_20[4];
    int f_24;
    int f_28;
    char pad_2c[4];
    int f_30;
};
struct S5_00c79b60 {
    int f_0;
};
// @ 0x00c79b60
void cPlayer::FUN_00c79b60()
{
    S2_00c79b60* self = (S2_00c79b60*)this;
    self->f_0 = (int)g_01472d48;
    self->f_4 = (int)g_01472d34;
    self->f_34 = (int)g_01472d24;
    S3_00c79b60* obj1 = (S3_00c79b60*)((il2c_m6_00c79b60*)((int)self + 4596))->f();
    S3_00c79b60* obj2 = self->f_129c;
    if (obj2 != obj1) {
        if ((int)obj2 != self->f_12ac) {
            operator delete[]((void*)obj2);
        }
    }
    ((SP::cGonzagoTimer*)((int)self + 4696))->SP::cGonzagoTimer::~cGonzagoTimer();
    WorldMapStorage* __restrict er1 = (WorldMapStorage*)((int)self + 4648);
    er1->DoNukeSubtree((eastl::rbtree_node_base*)self->f_1234);
    int n1 = self->f_1218;
    int i = self->f_1214;
    for (; (unsigned int)i < (unsigned int)n1; i += 40) {
        ((SP::cGonzagoTimer*)(i + 8))->SP::cGonzagoTimer::~cGonzagoTimer();
    }
    int n2 = self->f_1214;
    if (n2 != (int)obj1) {
        if (*(int*)((char*)n2 - 4) != (int)obj1) {
            operator delete[]((void*)n2);
        }
    }
    cEmbassyList* __restrict er2 = (cEmbassyList*)((int)self + 4600);
    er2->Destroy((cEmbassyList*)self->f_1204);
    S1_00c79b60* op1 = (S1_00c79b60*)((char*)self + 0x11f4);
    S3_00c79b60* obj3 = op1->f_0;
    if (obj3 != obj1) {
        obj3->v1();
    }
    S3_00c79b60* obj4 = self->f_11d8;
    if (obj4 != obj1) {
        operator delete[]((void*)obj4);
    }
    S3_00c79b60* obj5 = (S3_00c79b60*)((il2c_m1_00c79b60*)((int)self + 4544))->f();
    if (obj5 != obj1) {
        operator delete[]((void*)obj5);
    }
    int n3 = self->f_11ac;
    if (n3 != (int)obj1) {
        if (*(int*)((char*)n3 - 4) != (int)obj1) {
            operator delete[]((void*)n3);
        }
    }
    int n4 = self->f_1198;
    if (n4 != (int)obj1) {
        if (*(int*)((char*)n4 - 4) != (int)obj1) {
            operator delete[]((void*)n4);
        }
    }
    int n5 = self->f_1184;
    if (n5 != (int)obj1) {
        if (*(int*)((char*)n5 - 4) != (int)obj1) {
            operator delete[]((void*)n5);
        }
    }
    int r1 = ((il2c_m2_00c79b60*)((int)self + 4412))->f();
    if (r1 != (int)obj1) {
        if (*(int*)((char*)r1 - 4) != (int)obj1) {
            operator delete[]((void*)r1);
        }
    }
    int r2 = ((il2c_m3_00c79b60*)((int)self + 4380))->f((int)obj1);
    S3_00c79b60* obj6 = self->f_10e8;
    if (obj6 != obj1) {
        obj6->v1();
    }
    ((il2c_m4_00c79b60*)((int)self + 1688))->f((int)obj1, r2);
    S4_00c79b60* obj7 = (S4_00c79b60*)((int)self + 56);
    S5_00c79b60* obj8 = (S5_00c79b60*)((il2c_m5_00c79b60*)((int)self + 56))->f((int)obj1);
    if ((unsigned int)obj7->f_8 > (unsigned int)r2) {
        if ((int)obj8 != obj7->f_30) {
            if ((unsigned int)(int)obj8 >= (unsigned int)obj7->f_24) {
                if ((unsigned int)(int)obj8 < (unsigned int)obj7->f_28) {
                    obj8->f_0 = obj7->f_1c;
                    obj7->f_1c = (int)obj8;
                    self->f_34 = (int)g_013eb394;
                    ((SP::cGameData_s00b1_81d0*)self)->DtorBody();
                    return;
                }
            }
            operator delete[]((void*)obj8);
        }
    }
    self->f_34 = (int)g_013eb394;
    ((SP::cGameData_s00b1_81d0*)self)->DtorBody();
}

// 0x00c79e20: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c79e20/s00c79e20.cpp
void cPlayer::SetBanModePickPriorities(uint32_t nMode, tUintVec* pVec)
{
    if (nMode >= 10)
        return;

    cBanModeEntry* pEntry = (cBanModeEntry*)((uint8_t*)mBanModeTable.mpBegin + nMode * 20);
    pEntry->FUN_00db5b30(pVec);

    uint32_t* pBegin = pVec->mpBegin;
    uint32_t* pEnd = pVec->mpEnd;

    if (SP::GetCurrentGameMode() == SP::kTribeMode) {
        cNounMgr* pNM = (cNounMgr*)SP::NounManager();
        SP::cTribe* pTribe = (SP::cTribe*)pNM->GetPlayerTribe();
        if (pTribe != 0) {
            tUintVec* pList = ((tUintVec*(__thiscall*)(void*))(*(void***)pTribe)[0x90 / 4])(pTribe);
            for (uint32_t* p = pList->mpBegin; p != pList->mpEnd; ++p) {
                void* pObj = (void*)*p;
                if (pObj != 0) {
                    void** pVtbl = *(void***)pObj;
                    if (((uint32_t(__thiscall*)(void*, uint32_t))pVtbl[0x0c / 4])(pObj, 0x4f176642) != 0
                        && FUN_00c227e0() == nMode)
                        FUN_00c227d0(0xffffffff);
                }
            }
        }
    }

    for (uint32_t* p = pBegin; p != pEnd; ++p) {
        void* pObj = (void*)*p;
        if (pObj != 0) {
            void** pVtbl = *(void***)pObj;
            if (((uint32_t(__thiscall*)(void*, uint32_t))pVtbl[0xb8 / 4])(pObj, 0x4f176642) != 0)
                FUN_00c227d0(nMode);
        }
    }
}

// ---- items of slice s00c79e20 begin (byte-exact lift; local stand-ins kept by address)
struct il2c_vc0_s00c79e20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual int s36();
};
struct il2c_vc1_s00c79e20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc2_s00c79e20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual int s46(int);
};
extern "C" unsigned char g_01654c02[];              // 0x01654c02
struct C_00c227d0 { int FUN_00c227d0(unsigned int); };
struct C_00c227e0 { int Get(); };  // 0x00c227e0
// ---- items of slice s00c79e20 end

// @ 0x00c79e20
extern "C" void __fastcall FUN_00c79e20(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1003;
    int t1006;
    int t2;
    int t1007;
    int t3;
    int t1008;
    int t1012;
    int t1013;
    int t1016;
    int t1019;
    int t1020;
    int t1024;
    int t1029;
    int t1030;
    int t1031;
    int t1036;
    int t1037;
    int t1040;
    int t1044;
    int t1049;
    t1001 = (int)((int)(a4));
    if ((unsigned int)(t1001) <= (unsigned int)9) {
        t1003 = (int)(*(int*)((char*)((int)(self)) + 4412));
        t1006 = (int)((int)(a8));
        t2 = (int)(t1001 << (int)2);
        t1007 = (int)(t1001 + t2);
        t3 = (int)(t1007 << (int)2);
        t1008 = (int)(t1003 + t3);
        ((SP::RefVec_s00db5b30*)(t1008))->FUN_00db5b30((SP::RefVec_s00db5b30*)(t1006));
        t1012 = (int)(*(int*)((char*)(t1006)));
        t1013 = (int)(*(int*)((char*)(t1006) + 4));
        *(int*)&(a8) = t1013;
        t1016 = (int)::SP::GetCurrentGameMode();
        if (t1016 == (int)g_01654c02) {
            t1019 = (int)::SP::NounManager();
            t1020 = t1019;
            t1016 = (int)((SP::cGameNounManager*)(t1020))->GetPlayerTribe();
            if (t1016 != (int)0) {
                t1024 = t1016;
                t1016 = (int)((il2c_vc0_s00c79e20*)(t1024))->s36();
                t1029 = (int)(*(int*)((char*)(t1016)));
                t1030 = (int)(*(int*)((char*)(t1016) + 4));
                if (t1029 != t1030) {
                    do {
                        t1031 = (int)(*(int*)((char*)(t1029)));
                        if (t1031 != (int)0) {
                            t1016 = (int)((il2c_vc1_s00c79e20*)(t1031))->s3((int)((int)1326933570));
                            t1036 = t1016;
                            if (t1036 != (int)0) {
                                t1037 = t1036;
                                t1016 = (int)((C_00c227e0*)(t1037))->Get();
                                if (t1016 == (int)(a4)) {
                                    t1040 = t1036;
                                    t1016 = (int)((C_00c227d0*)(t1040))->FUN_00c227d0((unsigned int)((int)(-1)));
                                }
                            }
                        }
                        t1029 = (int)(t1029 + (int)4);
                    } while (t1029 != t1030);
                    t1013 = (int)((int)(a8));
                }
                t1001 = (int)((int)(a4));
            }
        }
        if (t1012 != t1013) {
            do {
                t1044 = (int)(*(int*)((char*)(t1012)));
                if (t1044 != (int)0) {
                    t1016 = (int)((il2c_vc2_s00c79e20*)(t1044))->s46((int)((int)1326933570));
                    if (t1016 != (int)0) {
                        t1049 = t1016;
                        t1016 = (int)((C_00c227d0*)(t1049))->FUN_00c227d0((unsigned int)(t1001));
                    }
                }
                t1012 = (int)(t1012 + (int)4);
            } while (t1012 != t1013);
        }
    }
    return;
}

// methods of the object passed in, as their definitions name them
struct cSelf_s00bb_9bd0 { bool FUN_00bb9bd0(); };               // 0x00bb9bd0
namespace n00bb9950 { struct cStarRecord { void SetFlags(uint32_t mask, bool on); }; }  // 0x00bb9b00

// @ 0x00c79f20
void cPlayer::FUN_00c79f20(cPlayerInner* pObj)
{
    if (pObj == 0)
        return;
    if (pObj->FUN_00bb9c00())
        return;
    pObj->FUN_00bb9be0(1);
    if (!((cSelf_s00bb_9bd0*)pObj)->FUN_00bb9bd0()) {
        tUintVec* pVec = &mVec1198;
        uint32_t v = pObj->mn70;
        if (pVec->mpEnd < pVec->mpCap) {
            uint32_t* p = pVec->mpEnd;
            pVec->mpEnd = p + 1;
            if (p != 0) {
                *p = v;
                FUN_00c754e0(pObj);
                return;
            }
        } else {
            ((SpUIntVector*)pVec)->DoInsertValue((unsigned int*)pVec->mpEnd, (const unsigned int&)v);
        }
    }
    FUN_00c754e0(pObj);
}

// the state lists: vectors of handles (cPlayerInner::mn70), order does not matter when one is taken out
struct cHandleList : tUintVec {
    void push_back(const uint32_t& rHandle)
    {
        if (mpEnd < mpCap) {
            uint32_t* pNew = mpEnd++;
            if (pNew != 0)
                *pNew = rHandle;
        } else {
            ((SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, (const unsigned int&)rHandle);
        }
    }
    void EraseUnsorted(uint32_t* pPos)
    {
        *pPos = *(mpEnd - 1);
        --mpEnd;
    }
};

// the empire whose id the record holds, 0 if none
inline cEmpire_s00c7_93e0* GetEmpireOf(cPlayerInner* pObj)
{
    return (cEmpire_s00c7_93e0*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)((SP::cGameNounManager*)pObj)->GetAvatar());
}

// @ 0x00c79fa0
void cPlayer::FUN_00c79fa0(cPlayerInner* pObj)
{
    if (pObj == 0)
        return;
    uint32_t nHandle = pObj->mn70;

    if (pObj->FUN_00bb9ae0() == 5) {
        if ((uint32_t)((SP::cGameNounManager*)pObj)->GetAvatar() != SP::GetPlayerEmpireID()) {
            cEmpire_s00c7_93e0* pEmpire = GetEmpireOf(pObj);
            if (pEmpire != 0 && !((cHashTableD*)this)->Contains(0x5f1f0ca))
                pEmpire->FUN_00c313a0(true);
        }
    }

    if (((cSelf_s00bb_9bd0*)pObj)->FUN_00bb9bd0())
        return;

    if (pObj->FUN_00bb9c00()) {
        for (uint32_t* p = mVec1198.mpBegin; p != mVec1198.mpEnd; ++p) {
            if (nHandle == *p) {
                ((cHandleList*)&mVec1198)->EraseUnsorted(p);
                break;
            }
        }
    }
    ((cHandleList*)&mVec1184)->push_back(nHandle);

    pObj->FUN_00bb9bb0(1);
    pObj->FUN_00bb9be0(1);

    if (pObj->FUN_00bb9ae0() == 5) {
        cEmpire_s00c7_93e0* pEmpire = GetEmpireOf(pObj);
        if (pEmpire != 0)
            pEmpire->FUN_00c322f0(0);
    }

    if (SP_SpaceGameGet() != 0) {
        if (((SP::cGameNounManager*)SP_SpaceGameGet())->GetPlayerTribe() != 0)
            ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SP_SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(2, 1);
    }

    if ((uint32_t)(pObj->AddRef() - 1) <= 2)
        ((cMessageServer*)SP::MessageServer())->v14(0xf46092d8, 0, 0);

    if (pObj->FUN_00bb9ae0() == 5) {
        cEmpire_s00c7_93e0* pEmpire = GetEmpireOf(pObj);
        if (pEmpire != 0) {
            uint32_t nEmpireId = pEmpire->mn84;
            if (nEmpireId != ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID())
                FUN_00ba5bc0(pEmpire, 0);
        }
    }
}

// @ 0x00c7a160
void cPlayer::FUN_00c7a160(cPlayerInner* pObj)
{
    if (pObj == 0)
        return;
    if (pObj->AddRef() != 2)
        return;

    uint32_t* pEnd = mVec11ac.mpEnd;
    uint32_t* p = mVec11ac.mpBegin;
    uint32_t v = pObj->mn70;
    while (p != pEnd && *p != v)
        ++p;
    tUintVec* pVec = &mVec11ac;
    if (p == pEnd) {
        if (pVec->mpEnd < pVec->mpCap) {
            uint32_t* q = pVec->mpEnd;
            pVec->mpEnd = q + 1;
            if (q != 0) {
                *q = v;
                ((n00bb9950::cStarRecord*)pObj)->SetFlags(0x10000, true);
                return;
            }
        } else {
            ((SpUIntVector*)pVec)->DoInsertValue((unsigned int*)pVec->mpEnd, (const unsigned int&)v);
        }
    }
    ((n00bb9950::cStarRecord*)pObj)->SetFlags(0x10000, true);
}

// ---- declarations for the lifted 0x00c7a1f0 (from match/slices/s00c7a1f0_lift) ----
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct node_005941f0;
struct C_005941f0 { void FUN_005941f0(node_005941f0** pTable, unsigned int nBuckets); };
namespace SP {
class cFilterTarget {  // defined in SPEditors/SPCollectableItems.cpp
public:
    bool Rejects(unsigned __int64 id);                                    // 0x00595110
}; }
struct C_00596da0 { void FUN_00596da0(unsigned int, unsigned int, unsigned int); };
struct C_005973a0 { void FUN_005973a0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_006a0ae0(...);
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00c78860 { int FUN_00c78860(unsigned int); };
struct C_011e08d0 { int FUN_011e08d0(); };

// @ 0x00c7a1f0
extern "C" void __fastcall FUN_00c7a1f0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1008;
    int v_l1253;
    int t1009;
    int t1010;
    int v_l1116[279];
    int t1014;
    int t1015;
    int t1016;
    int t1024;
    int t1022;
    int v_l1252;
    int t1025;
    int t1026;
    int v_l1248[5];
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int v_l1264[2];
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    unsigned char t1045;
    int t1046;
    int t1049;
    int v_l1268;
    int t1050;
    int t1053;
    int t1054;
    int t1056;
    int t1061;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    int v_l1228;
    int t1072;
    int t1076;
    int t1077;
    int v_l1224[2];
    int t1078;
    int t1082;
    int v_l1212[8];
    int v_l1148[8];
    int v_l1180[8];
    int t1083;
    int t1084;
    int t1085;
    int t1088;
    int v_l1216;
    int t1089;
    int t1090;
    int t1093;
    unsigned char t37;
    int t1094;
    int t39;
    int t40;
    int t1095;
    int t41;
    int t1096;
    int t46;
    int t1100;
    int t47;
    int t1101;
    int t1102;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1117;
    int t1118;
    int t1119;
    int t1120;
    int t1121;
    int t1122;
    int t1123;
    int t1124;
    int t1125;
    int t1126;
    int t1130;
    int t63;
    int t1131;
    int t64;
    int t1132;
    int t65;
    int t1133;
    int t1134;
    int t1135;
    int t1138;
    int t69;
    int t1139;
    int t1140;
    int t1141;
    int t1143;
    int t1144;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1151;
    int t1152;
    float t1153;
    float t1154;
    float t1155;
    int t1156;
    int t1160;
    int t1166;
    int t1167;
    int t1168;
    int t1169;
    int t1170;
    int t1171;
    int t1175;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    if ((int)*(int*)((char*)(t1003) + 4328) != t1004) {
        if ((int)(a4) != t1004) {
            t1008 = (int)((int)&v_l1253);
            t1009 = (int)((int)&v_l1253);
            t1010 = (int)((int)&v_l1116);
            ((cUInt32Map*)(t1010))->Construct((unsigned int)(t1009), (unsigned int)(t1008));
            t1014 = (int)(*(int*)((char*)((int)(a4)) + 152));
            t1015 = (int)(*(int*)((char*)((int)(a4)) + 156));
            t1016 = (int)(t1015 - t1014);
            (*(int*)&v_l1248[1]) = t1014;
            t1024 = (int)(t1016 / (int)472);
            t1022 = (int)((int)0);
            v_l1252 = t1022;
            if (t1024 != (int)0) {
                t1025 = (int)((*(int*)&v_l1248[1]));
                t1026 = (int)(t1025 + (int)4);
                (*(int*)&v_l1248[0]) = t1026;
                do {
                    if ((unsigned int)*(int*)((char*)(t1026) + 8) >= (unsigned int)(t1022)) {
                        t1027 = (int)(*(int*)((char*)(t1026) - 4));
                        t1028 = (int)(*(int*)((char*)(t1026)));
                        t1029 = (int)((int)0);
                        t1030 = (int)(t1029 | t1028);
                        (*(int*)&v_l1264[0]) = t1030;
                        t1031 = (int)((int)&v_l1264);
                        t1032 = (int)((int)0);
                        t1033 = (int)(t1027 | t1032);
                        t1034 = (int)((int)&v_l1116);
                        (*(int*)&v_l1264[1]) = t1033;
                        t1035 = (int)((C_00c78860*)(t1034))->FUN_00c78860((unsigned int)(t1031));
                        *(int*)((char*)(t1035)) += (int)1;
                        t1026 = (int)((*(int*)&v_l1248[0]));
                        t1022 = (int)(v_l1252);
                    }
                    t1022 = (int)(t1022 + (int)1);
                    t1026 = (int)(t1026 + (int)472);
                    v_l1252 = t1022;
                    (*(int*)&v_l1248[0]) = t1026;
                } while ((unsigned int)(t1022) < (unsigned int)(t1024));
            }
            t1038 = (int)((*(int*)&v_l1116[1]));
            t1039 = (int)(*(int*)((char*)(t1038)));
            (*(int*)&v_l1264[0]) = t1039;
            (*(int*)&v_l1264[1]) = t1038;
            if (t1039 == t1004) {
                t1040 = (int)(t1038 + (int)4);
                (*(int*)&v_l1264[1]) = t1040;
                if ((int)*(int*)((char*)(t1040)) == t1004) {
                    do {
                        t1040 = (int)(t1040 + (int)4);
                    } while ((int)*(int*)((char*)(t1040)) == t1004);
                    (*(int*)&v_l1264[1]) = t1040;
                }
                t1041 = (int)(*(volatile int*)((char*)(t1040)));
                (*(int*)&v_l1264[0]) = t1041;
                t1039 = t1041;
            }
            t1042 = (int)((*(int*)&v_l1116[2]));
            if (t1039 != (int)*(int*)((char*)(t1038) + (t1042)*4)) {
                for (;;) {
                    t1043 = (int)(*(int*)((char*)(t1039)));
                    t1045 = (unsigned char)((int)32);
                    (*(int*)&v_l1248[3]) = t1043;
                    t1046 = (int)((C_011e08d0*)((int)(t1045)))->FUN_011e08d0();
                    t1049 = (int)(*(int*)((char*)(t1039) + 8));
                    (*(int*)&v_l1248[1]) = t1046;
                    (*(int*)&v_l1248[4]) = t1049;
                    v_l1268 = t1004;
                    t1050 = (int)SP::PropertyManager();
                    t1053 = t1050;
                    t1054 = (int)(v_l1268);
                    if (t1054 != t1004) {
                        v_l1268 = t1004;
                        t1056 = t1054;
                        ((il2c_vc0*)(t1056))->s1();
                    }
                    t1061 = (int)((*(int*)&v_l1248[1]));
                    t1064 = (int)((int)&v_l1268);
                    t1065 = (int)((*(int*)&v_l1248[3]));
                    t1066 = t1053;
                    t1067 = (int)((il2c_vc1*)(t1066))->s11(t1065, t1061, t1064);
                    if ((unsigned char)(t1067) != (unsigned char)0) {
                        t1070 = (int)(v_l1268);
                        t1071 = (int)((int)&v_l1228);
                        t1072 = (int)((int)&v_l1248);
                        (*(int*)&v_l1248[0]) = t1004;
                        v_l1228 = t1004;
                        FUN_006a0ae0((unsigned int)(t1070), (unsigned int)((int)74184556), (unsigned int)(t1072), (unsigned int)(t1071));
                        t1076 = (int)(v_l1268);
                        t1077 = (int)((int)&v_l1224);
                        t1078 = (int)((int)&v_l1252);
                        v_l1252 = t1004;
                        (*(int*)&v_l1224[0]) = t1004;
                        FUN_006a0ae0((unsigned int)(t1076), (unsigned int)((int)77018134), (unsigned int)(t1078), (unsigned int)(t1077));
                        t1082 = (int)((int)0);
                        (*(int*)&v_l1212[0]) = t1004;
                        (*(int*)&v_l1212[1]) = t1082;
                        (*(int*)&v_l1212[2]) = t1082;
                        (*(int*)&v_l1212[3]) = t1082;
                        (*(int*)&v_l1212[4]) = t1082;
                        (*(int*)&v_l1212[5]) = t1082;
                        (*(int*)&v_l1212[6]) = t1082;
                        (*(int*)&v_l1212[7]) = t1082;
                        (*(int*)&v_l1148[0]) = t1004;
                        (*(int*)&v_l1148[1]) = t1082;
                        (*(int*)&v_l1148[2]) = t1082;
                        (*(int*)&v_l1148[3]) = t1082;
                        (*(int*)&v_l1148[4]) = t1082;
                        (*(int*)&v_l1148[5]) = t1082;
                        (*(int*)&v_l1148[6]) = t1082;
                        (*(int*)&v_l1148[7]) = t1082;
                        (*(int*)&v_l1180[0]) = t1004;
                        (*(int*)&v_l1180[1]) = t1082;
                        (*(int*)&v_l1180[2]) = t1082;
                        (*(int*)&v_l1180[3]) = t1082;
                        (*(int*)&v_l1180[4]) = t1082;
                        (*(int*)&v_l1180[5]) = t1082;
                        (*(int*)&v_l1180[6]) = t1082;
                        (*(int*)&v_l1180[7]) = t1082;
                        t1083 = (int)((int)86797530);
                        t1084 = (int)((int)0);
                        (*(int*)&v_l1248[2]) = (int)((int)8);
                        for (;;) {
                            t1085 = (int)(v_l1268);
                            if (t1085 != t1004) {
                                t1088 = (int)((int)&v_l1216);
                                t1089 = (int)(t1083 + (int)(-26));
                                t1090 = (int)((il2c_vc2*)(t1085))->s9(t1089, t1088);
                                if ((unsigned char)(t1090) != (unsigned char)0) {
                                    t1093 = (int)(v_l1216);
                                    if ((unsigned short)*(unsigned short*)((char*)(t1093) + 18) == (unsigned short)9) {
                                        t37 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1093) + 16) & (unsigned char)48);
                                        if (t37 != (unsigned char)0) {
                                            t1093 = (int)(*(int*)((char*)(t1093)));
                                        }
                                        t1094 = (int)(*(int*)((char*)(t1093)));
                                        t39 = (int)((int)&v_l1212);
                                        *(int*)((char*)(t39) + t1084) = t1094;
                                    }
                                }
                                t1085 = (int)(v_l1268);
                            }
                            t40 = (int)((int)&v_l1180);
                            t1095 = (int)(t40 + t1084);
                            t41 = (int)((int)&v_l1148);
                            t1096 = (int)(t41 + t1084);
                            *(int*)((char*)(t1096)) = (int)((int)0);
                            FUN_006a0ae0((unsigned int)(t1085), (unsigned int)(t1083), (unsigned int)(t1096), (unsigned int)(t1095));
                            t46 = (int)((int)&v_l1212);
                            t1100 = (int)(*(int*)((char*)(t46) + t1084));
                            t47 = (int)((int)&v_l1212);
                            t1101 = (int)(t47 + t1084);
                            if (t1100 < (int)*(int*)((char*)(t1096))) {
                                t1096 = t1101;
                            }
                            t1102 = (int)(*(int*)((char*)(t1096)));
                            t1083 = (int)(t1083 + (int)1);
                            t1084 = (int)(t1084 + (int)4);
                            (*(int*)&v_l1248[2]) = (int)((*(int*)&v_l1248[2]) - (int)1);
                            *(int*)((char*)(t1101)) = t1102;
                            if ((*(int*)&v_l1248[2]) == (int)0) {
                                break;
                            }
                            t1004 = (int)((int)0);
                        }
                        t1103 = (int)((*(int*)&v_l1248[4]));
                        if ((unsigned int)(t1103) > (unsigned int)0) {
                            (*(int*)&v_l1248[1]) = t1103;
                            do {
                                t1104 = (int)((int)0);
                                if ((*(int*)&v_l1248[0]) > t1104) {
                                    t1105 = (int)((int)0);
                                    do {
                                        t1106 = (int)(v_l1228);
                                        t1107 = (int)(*(int*)((char*)(t1105) + t1106 + 8));
                                        t1108 = (int)(*(int*)((char*)(t1105) + t1106));
                                        t1109 = (int)((int)0);
                                        t1110 = (int)((int)0);
                                        t1111 = (int)(t1107 | t1110);
                                        t1112 = (int)(t1109 | t1108);
                                        t1113 = (int)(*(int*)((char*)(t1003) + 4328));
                                        ((C_00596da0*)(t1113))->FUN_00596da0((unsigned int)(t1112), (unsigned int)(t1111), (unsigned int)((int)0));
                                        t1104 = (int)(t1104 + (int)1);
                                        t1105 = (int)(t1105 + (int)12);
                                    } while (t1104 < (*(int*)&v_l1248[0]));
                                }
                                t1117 = (int)((int)0);
                                if (v_l1252 > t1117) {
                                    t1118 = (int)((int)0);
                                    do {
                                        t1119 = (int)((*(int*)&v_l1224[0]));
                                        t1120 = (int)(*(int*)((char*)(t1118) + t1119 + 8));
                                        t1121 = (int)(*(int*)((char*)(t1118) + t1119));
                                        t1122 = (int)((int)0);
                                        t1123 = (int)((int)0);
                                        t1124 = (int)(t1120 | t1123);
                                        t1125 = (int)(t1122 | t1121);
                                        t1126 = (int)(*(int*)((char*)(t1003) + 4328));
                                        ((C_00596da0*)(t1126))->FUN_00596da0((unsigned int)(t1125), (unsigned int)(t1124), (unsigned int)((int)0));
                                        t1117 = (int)(t1117 + (int)1);
                                        t1118 = (int)(t1118 + (int)12);
                                    } while (t1117 < v_l1252);
                                }
                                t1130 = (int)((int)0);
                                (*(int*)&v_l1248[3]) = t1130;
                                do {
                                    t63 = (int)((int)&v_l1212);
                                    t1131 = (int)(*(int*)((char*)(t63) + t1130));
                                    t64 = (int)((int)&v_l1180);
                                    t1132 = (int)(*(int*)((char*)(t64) + t1130));
                                    t65 = (int)((int)&v_l1148);
                                    t1133 = (int)(*(int*)((char*)(t65) + t1130));
                                    (*(int*)&v_l1224[1]) = t1132;
                                    if (t1131 > (int)0) {
                                        (*(int*)&v_l1248[4]) = t1131;
                                        do {
                                            (*(int*)&v_l1248[2]) = (int)((int)0);
                                            for (;;) {
                                                t1134 = (int)((int)&SP::sMathRandom);
                                                t1135 = (int)((C_00a68fb0*)(t1134))->FUN_00a68fb0((unsigned int)(t1133));
                                                t1138 = (int)((*(int*)&v_l1224[1]));
                                                t69 = (int)(t1135 * (int)2);
                                                t1139 = (int)(t1135 + t69);
                                                t1140 = (int)(*(int*)((char*)(t1138) + (t1139)*4 + 8));
                                                t1141 = (int)(*(int*)((char*)(t1138) + (t1139)*4));
                                                t1143 = (int)(*(int*)((char*)(t1003) + 4328));
                                                t1144 = (int)((int)0);
                                                t1145 = (int)(t1140 | t1144);
                                                t1146 = (int)((int)0);
                                                t1147 = (int)(t1146 | t1141);
                                                t1148 = (int)((SP::cFilterTarget*)(t1143))->Rejects(((unsigned __int64)(unsigned int)(t1145) << 32) | (unsigned int)(t1147));
                                                if ((unsigned char)(t1148) != (unsigned char)0) {
                                                    t1151 = (int)((*(int*)&v_l1248[2]));
                                                    t1152 = (int)(t1151 + (int)1);
                                                    t1153 = (float)(t1133);
                                                    t1154 = (float)(t1153 * (float)(2.0f));
                                                    t1155 = (float)(t1152);
                                                    (*(int*)&v_l1248[2]) = t1152;
                                                    if (t1154 > t1155) {
                                                        continue;
                                                    }
                                                }
                                                break;
                                            }
                                            t1156 = (int)(*(int*)((char*)(t1003) + 4328));
                                            ((C_005973a0*)(t1156))->FUN_005973a0((unsigned int)(t1147), (unsigned int)(t1145), (unsigned int)((int)0));
                                            (*(int*)&v_l1248[4]) = (int)((*(int*)&v_l1248[4]) - (int)1);
                                        } while ((*(int*)&v_l1248[4]) != (int)0);
                                        t1130 = (int)((*(int*)&v_l1248[3]));
                                    }
                                    t1130 = (int)(t1130 + (int)4);
                                    (*(int*)&v_l1248[3]) = t1130;
                                } while (t1130 < (int)32);
                                (*(int*)&v_l1248[1]) = (int)((*(int*)&v_l1248[1]) - (int)1);
                            } while ((*(int*)&v_l1248[1]) != (int)0);
                        }
                        t1039 = (int)((*(int*)&v_l1264[0]));
                        t1004 = (int)((int)0);
                    }
                    t1160 = (int)(v_l1268);
                    if (t1160 != t1004) {
                        ((il2c_vc3*)(t1160))->s1();
                    }
                    t1166 = (int)(*(int*)((char*)(t1039) + 16));
                    (*(int*)&v_l1264[0]) = t1166;
                    if (t1166 == t1004) {
                        do {
                            t1167 = (int)((*(int*)&v_l1264[1]));
                            t1168 = (int)(t1167 + (int)4);
                            (*(int*)&v_l1264[1]) = t1168;
                            t1169 = (int)(*(int*)((char*)(t1168)));
                            (*(int*)&v_l1264[0]) = t1169;
                        } while (t1169 == t1004);
                        t1166 = t1169;
                    }
                    t1038 = (int)((*(int*)&v_l1116[1]));
                    t1042 = (int)((*(int*)&v_l1116[2]));
                    if (t1166 == (int)*(int*)((char*)(t1038) + (t1042)*4)) {
                        break;
                    }
                    t1039 = (int)((*(int*)&v_l1264[0]));
                }
            }
            t1170 = (int)((int)&v_l1116);
            ((C_005941f0*)(t1170))->FUN_005941f0((node_005941f0**)(t1038), (unsigned int)(t1042));
            (*(int*)&v_l1116[3]) = t1004;
            if ((unsigned int)((*(int*)&v_l1116[2])) > (unsigned int)1) {
                t1171 = (int)((*(int*)&v_l1116[1]));
                if (t1171 != (*(int*)&v_l1116[12])) {
                    if ((unsigned int)(t1171) >= (unsigned int)((*(int*)&v_l1116[9]))) {
                        if ((unsigned int)(t1171) < (unsigned int)((*(int*)&v_l1116[10]))) {
                            t1175 = (int)((*(int*)&v_l1116[7]));
                            *(int*)((char*)(t1171)) = t1175;
                            return;
                        }
                    }
                    t1171 = (int)FUN_00f47380((unsigned int)(t1171));
                }
            }
        }
    }
    return;
}

// @ 0x00c7a8f0 ??A?$Map@IUcAvatarEntry@@@MapIndex@@QAEAAUcAvatarEntry@@ABI@Z
template cAvatarEntry& MapIndex::Map<uint32_t, cAvatarEntry>::operator[](const uint32_t&);

struct il2c_vc0_s00c7a970 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c7a970 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c7a970 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c7a970 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c7a970 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct C_00c77b60_s00c7a970 { void FUN_00c77b60(unsigned int); };
// @ 0x00c7a970
void FUN_00c7a970(IStreamNode* stream, U32Vector* vec)
{
    char* il2c_e0;
    int x8;
    il2c_e0 = (char*)vec + 0;
    int t1004 = *(int*)(il2c_e0 + 4);
    int t1005 = *(int*)il2c_e0;
    memcpy((void*)t1005, (const void*)t1004, (unsigned int)(*(int*)((char*)vec + 4) - t1004));
    int t1014 = -((t1004 - t1005) >> 2);
    int t1015 = t1014 + t1014;
    *(int*)((char*)vec + 4) += (t1015 + t1015);
    int t1020 = (int)stream;
    il2c_vc0_s00c7a970* __restrict rq1 = (il2c_vc0_s00c7a970*)stream;
    *(int*)&(x8) = 0;
    int t1027 = (int)((il2c_vc1_s00c7a970*)((int)rq1->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1027, (int *)(((int)((int)&x8))), 1, 0);
    ((C_00c77b60_s00c7a970*)vec)->FUN_00c77b60(x8);
    int t1039 = 0;
    if ((unsigned int)x8 > t1039) {
        do {
            int x4;
            int t1049 = (int)((il2c_vc3_s00c7a970*)((int)((il2c_vc2_s00c7a970*)stream)->s8()))->s6();
            EA::IO::ReadInt32((EA::IO::IStream *)t1049, (int *)(((int)((int)&x4))), 1, 0);
            int t1056 = *(int*)((char*)vec + 4);
            if ((unsigned int)t1056 < (unsigned int)*(int*)((char*)vec + 8)) {
                *(int*)((char*)vec + 4) = (int)(((int)(t1056 + 4)));
                if (t1056 != 0) {
                    *(int*)t1056 = (int)x4;
                }
            } else {
                ((PtrVec_s00cd0550*)vec)->insert((void **)t1056, (void **)(((int)((int)&x4))));
            }
            t1039 = t1039 + 1;
        } while ((unsigned int)t1039 < x8);
    }
    ((il2c_vc4_s00c7a970*)stream)->s7();
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00c76f10_s00c7aa40 { void FUN_00c76f10(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00c7aa40 {
    __forceinline void f_s00c7aa40() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if ((int)*(int*)((char*)(t1068) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1068));
            }
        }
    }
};
// @ 0x00c7aa40
void cTimerVector::Insert(cTimerElem* position, const cTimerElem& value)
{
    int t1075, t1074;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 40);
            }
        }
        if (t1004 != 0) {
            ((C_00c76f10_s00c7aa40*)t1004)->FUN_00c76f10((unsigned int)(((int)(t1004 + (-40)))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00c77250)(position, (unsigned int)(t1012 + (-40)), t1012);
        *(int*)(char*)position = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)position + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)position + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)position + 24) = (int)(((int)(*(int*)((char*)pa8 + 24))));
        *(int*)((char*)position + 28) = (int)(((int)(*(int*)((char*)pa8 + 28))));
        *(unsigned char*)((char*)position + 32) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 32))));
        *(int*)((char*)position + 36) = (int)(((int)(*(int*)((char*)pa8 + 36))));
        *(int*)((char*)t1003 + 4) += 40;
        return;
    }
    int t1034 = (t1004 - *(int*)t1003) / 40;
    if (t1034 != 0) {
        t1075 = t1034 + t1034;
    } else {
        t1075 = 1;
    }
    if (t1075 != 0) {
        int t1036 = t1075 + (t1075 * 4);
        int t1037 = t1036 + t1036;
        int t1038 = t1037 + t1037;
        int t1039 = t1038 + t1038;
        t1074 = (int)operator new[]((unsigned int)t1039, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1074 = 0;
    }
    int t1046 = *(int*)t1003;
    int t1047 = (int)((int(__cdecl*)(...))&FUN_00c77160)(t1046, position, t1074);
    DestroyTimerRange((void*)t1046, (void*)position, (void*)t1074);
    if (t1047 != 0) {
        ((C_00c76f10_s00c7aa40*)t1047)->FUN_00c76f10((unsigned int)&value);
    }
    int t1061 = t1047 + 40;
    int t1060 = *(int*)((char*)t1003 + 4);
    int t1073 = (int)((int(__cdecl*)(...))&FUN_00c77160)(position, t1060, t1061);
    DestroyTimerRange((void*)position, (void*)t1060, (void*)t1061);
    ((il2c_m1_00c7aa40*)t1003)->f_s00c7aa40();
    *(int*)t1003 = t1074;
    *(int*)((char*)t1003 + 4) = t1073;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1074 + (((int)(t1075 + (t1075 * 4))) * 8))));
}

// @ 0x00c7ad00
namespace SP {
void cPlayer_s00c7_a1f0::NatOp(uint32_t index, void* arg)
{
    cNatTarget* target = (cNatTarget*)arg;
    if (index <= 9) {
        target->AssignElement(&mNatTable[index]);
        return;
    }
    target->ErasePair(*(void**)arg, *(void**)((char*)arg + 4));
}
}  // namespace SP

// ---- items of slice s00c7ada0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cBannerHost_s00c7_ada0 { int32_t GetBannerValue(); };   // 0x00ba6d80
__forceinline void* __stdcall StarManager_s00c7_ada0(uint32_t handle)          // 0x00b3d2a0
{ return ((void* (__stdcall*)(uint32_t))(void*)static_cast< ::SP::cStarManager* (__cdecl*)()>(&::SP::StarManager))(handle); }
// ---- items of slice s00c7ada0 end

// @ 0x00c7ada0
void SP::cPlayer::UpdatePlayerCaptureProgressDecay()
{
    SP::cPlayer_s00c7_a1f0* p = (SP::cPlayer_s00c7_a1f0*)this;
    cTimerElem* begin = p->mCaptureBegin;
    if (begin == p->mCaptureEnd)
        return;

    do {
        cSPTimerView* timer = (cSPTimerView*)((char*)begin + 8);
        uint64_t elapsed = timer->GetElapsedTime();
        float seconds = (float)elapsed * 0.001f;
        cTuningView* tuning = (cTuningView*)GetSpaceCombatTuning();
        int32_t decayTime = tuning->GetCaptureDecayTimeS();
        if (!(seconds > (float)decayTime))
            return;
        uint32_t handle = begin->mKey;
        int32_t value = ((cBannerHost_s00c7_ada0*)StarManager_s00c7_ada0(handle))->GetBannerValue();
        FUN_00c8c9d0(value);
        if ((cTimerElem*)((char*)begin + 0x28) < p->mCaptureEnd)
            eastlCopyImpl((char*)begin + 0x28, p->mCaptureEnd, begin);
        p->mCaptureEnd = (cTimerElem*)((char*)p->mCaptureEnd - 0x28);
        ((SP::cGonzagoTimer*)((char*)p->mCaptureEnd + 8))->SP::cGonzagoTimer::~cGonzagoTimer();
    } while (begin != p->mCaptureEnd);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00b8de30_s00c7ae80 { int FUN_00b8de30(); };
struct C_00ce6950_s00c7ae80 { int FUN_00ce6950(); };
struct C_00e5c780_s00c7ae80 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00c7ae80
namespace SP {
void cPlayer_s00c7_a1f0::FUN_00c7ae80(cStarRecordRefView* star)
{
    int x4;
    int v_l4;
    int t1007 = (int)((cStarRecordRef_s00ce_6950*)((C_00ce6950_s00c7ae80*)star))->GetCommContext();
    _ReadWriteBarrier();
    *(int*)&(x4) = t1007;
    int t1012 = (int)this + 4648;
    int t1014 = (int)((C_00e5c780_s00c7ae80*)t1012)->FUN_00e5c780((unsigned int)&v_l4, (unsigned int)&x4);
    if (*(int*)t1014 == ((int)this + 4652)) {
        *(int*)&(x4) = ((int)((cStarRecordRef_s00ce_6950*)((C_00ce6950_s00c7ae80*)star))->GetCommContext());
        int t1027 = ((int)&(*(cTree*)t1012)[*(const uint32_t*)&x4]);
        *(int*)((char*)t1027 + 4) = 0;
        t1014 = (int)((SP::cGameNounManager*)((int)((C_00b8de30_s00c7ae80*)star)->FUN_00b8de30()))->GetAvatar();
        *(int*)t1027 = t1014;
    }
}
}  // namespace SP

// @ 0x00c7aef0
bool __cdecl Read_00c7aef0(ISerializerReadStream_s00c7_aef0* pStream, cWarMap_s00c7_aef0* pData)
{
    pData->Destroy((cWarNode_s00c7_aef0*)pData->mAnchor.mpParent);

    pData->mAnchor.mpLeft = &pData->mAnchor;
    pData->mAnchor.mpRight = &pData->mAnchor;
    pData->mAnchor.mpParent = 0;
    pData->mAnchor.mColor = 0;
    pData->mnSize = 0;

    unsigned nCount = 0;
    {
        void* pReader = GetIOStream_s00c7_aef0(pStream);
        ReadInt32(pReader, &nCount, 1, 0);
    }

    for (unsigned i = 0; i < nCount; ++i) {
        cWarValue value;
        value.mpVtbl = g_vtblWarData_s00c7_aef0;
        value.mEnemyEmpireID = -1;
        value.mTimer.Construct();
        value.mPlayerStartStars = -1;
        value.mEnemyStartStars = -1;
        value.mPlayerCaptured = -1;
        value.mEnemyCaptured = -1;

        unsigned nKey;
        void* pReader = GetIOStream_s00c7_aef0(pStream);
        ReadInt32(pReader, &nKey, 1, 0);
        pStream->v1c();
        ((bool (__thiscall*)(void*, void*))((void**)value.mpVtbl)[2])(&value, pStream);
        pStream->v1c();

        cWarInsertResult result;
        {
            cWarPair entry(nKey, value);
            pData->InsertUnique(&result, &entry, cWarInsertTag());
            entry.mValue.Destroy();
        }

        if (!result.mbInserted)
            result.mpNode->AssignFrom(value);

        value.Destroy();
    }

    return pStream->v1c();
}

namespace EA { namespace IO { bool ReadBool8(EA::IO::IStream*, bool*); } }  // 0x0093ac80
struct TimerCopy {                                           // SP::cGonzagoTimer, copied
    U32      mpVtbl;
    U32      mRefCount;
    uint32_t mElapsed[2];
    uint32_t mBase[2];
    bool     mbRunning;
    uint32_t mFn;
    template <class T> __forceinline TimerCopy(const T& t) : mpVtbl((U32)&g_vtblTimerBase), mRefCount(0)
    {
        mElapsed[0] = t.mElapsed[0];
        mElapsed[1] = t.mElapsed[1];
        mBase[0] = t.mBase[0];
        mBase[1] = t.mBase[1];
        mbRunning = t.mbRunning;
        mFn = t.mFn;
        mpVtbl = (U32)&g_vtblTimer;
    }
};
struct PlayerTimer {                                         // eastl::pair<unsigned int, SP::cGonzagoTimer>
    uint32_t mKey;
    uint32_t mPad04;
    TimerCopy mTimer;                                        // +0x08
    template <class T> __forceinline PlayerTimer(const T& value) : mKey(value.mKey), mTimer(value.mTimer) {}
};
struct TimerLocal {
    U32      mpVtbl;
    U32      mRefCount;
    uint32_t mElapsed[2];
    uint32_t mBase[2];
    bool     mbRunning;
    uint32_t mFn;
    __forceinline TimerLocal() { new (this) SP::cGonzagoTimer; }
    __forceinline ~TimerLocal() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }
};
struct TimerEntry {
    uint32_t   mKey;
    uint32_t   mPad04;
    TimerLocal mTimer;
    __forceinline TimerEntry() : mKey(0) {}
};
struct PlayerTimers {                                        // eastl::vector
    PlayerTimer* mpBegin;
    PlayerTimer* mpEnd;
    PlayerTimer* mpCapacity;
    void Reserve(uint32_t n);                                // 0x00c79530
    __forceinline void push_back(const TimerEntry& value)
    {
        if (mpEnd < mpCapacity) {
            PlayerTimer* const slot = mpEnd++;
            if (slot)
                new (slot) PlayerTimer(value);
        } else {
            ((cTimerVector*)this)->Insert((cTimerElem*)mpEnd, (const cTimerElem&)value);
        }
    }
};

// @ 0x00c7b120
namespace SP {
void FUN_00c7b120(ISerializerReadStream_s00c7_aef0* stream, PlayerTimers* values)
{
    ((tPairVec*)values)->erase((tPair28*)values->mpBegin, (tPair28*)values->mpEnd);
    uint32_t count = 0;
    ReadInt32(GetIOStream_s00c7_aef0(stream), (int*)&count, 1, 0);
    values->Reserve(count);
    for (uint32_t i = 0; i < count; ++i) {
        TimerEntry entry;
        ReadInt32(GetIOStream_s00c7_aef0(stream), (int*)&entry.mKey, 1, 0);
        ((SP::cGonzagoTimer*)&entry.mTimer)->Read((SP::cIObjectDatabaseIStream&)*stream);
        values->push_back(entry);
    }
    stream->v1c();
}
}  // namespace SP

extern "C" void* copy_705250(const void* first, const void* last, void* result) throw(...);   // 0x00705250
struct FlagKey {                                              // EA::ResourceMan::Key
    uint32_t mInstance, mType, mGroup;
    __forceinline FlagKey() : mInstance(0), mType(0), mGroup(0) {}
    __forceinline bool operator<(const FlagKey& k) const
    {
        if (mInstance != k.mInstance)
            return mInstance < k.mInstance;
        if (mGroup != k.mGroup)
            return mGroup < k.mGroup;
        return mType < k.mType;
    }
};
struct KeyFlag {
    FlagKey mKey;
    bool    mbValue;
    __forceinline KeyFlag(const FlagKey& key, bool value) : mKey(key), mbValue(value) {}
};
struct S96710 { __declspec(noalias) void fn(unsigned int* position, unsigned int* value); };   // 0x00b96710
struct PlayerKeyFlags {                                      // eastl::vector_map
    KeyFlag* mpBegin;
    KeyFlag* mpEnd;
    KeyFlag* mpCapacity;
    uint32_t mAllocator[2];
    bool     mCompare;                                       // +0x14
    __forceinline void clear()
    {
        KeyFlag* const last = mpEnd;
        KeyFlag* const first = mpBegin;
        copy_705250(last, last, first);
        mpEnd -= last - first;
    }
    __forceinline void insert(KeyFlag* position, const KeyFlag& value)
    {
        if (position == mpEnd && mpEnd != mpCapacity) {
            KeyFlag* const slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            ((S96710*)this)->fn((unsigned int*)position, (unsigned int*)&value);
        }
    }
};

// Reads the sorted vector map from ids to six-bit flag sets that Write_00c77890 writes.
void __cdecl FUN_00c75ac0(ISerializerReadStream_s00c7_aef0* pStream, uint32_t* pBits);   // 0x00c75ac0
extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...);   // 0x00d018d0

// @ 0x00c7b240
void __cdecl FUN_00c7b240(ISerializerReadStream_s00c7_aef0* pStream, cVector_s00c7_7380<cEntry8>* pMap)
{
    ((void (__thiscall*)(void*, cEntry8*, cEntry8*))Fd018d0)(pMap, pMap->mpBegin, pMap->mpEnd);   // clear
    unsigned int nCount = 0;
    void* const pCountRecord = GetIOStream_s00c7_aef0(pStream);
    ::EA::IO::ReadInt32((::EA::IO::IStream*)pCountRecord, (int*)&nCount, 1, 0);
    for (unsigned int i = 0; i < nCount; ++i) {
        unsigned int nKey;
        uint32_t bits = 0;
        void* const pRecord = GetIOStream_s00c7_aef0(pStream);
        ::EA::IO::ReadInt32((::EA::IO::IStream*)pRecord, (int*)&nKey, 1, 0);
        pStream->v1c();
        FUN_00c75ac0(pStream, &bits);
        pStream->v1c();
        const cEntry8 value = { nKey, bits };

        cEntry8* it = pMap->mpBegin;                    // lower bound on the key
        int d = (int)(pMap->mpEnd - it);
        while (d > 0) {
            cEntry8* mid = it;
            int d2 = d >> 1;
            mid += d2;
            if (mid->mKey < value.mKey) {
                it = ++mid;
                d -= d2 + 1;
            }
            else
                d = d2;
        }
        bool inserted = false;
        if (it == pMap->mpEnd || value.mKey < it->mKey) {
            if (it != pMap->mpEnd || pMap->mpEnd == pMap->mpCap)
                pMap->Insert(it, &value);
            else {
                cEntry8* const pEnd = pMap->mpEnd++;
                if (pEnd != 0)
                    *pEnd = value;
            }
            inserted = true;
        }
        if (!inserted)
            it->mBits = bits;
    }
    pStream->v1c();
}

// @ 0x00c7b390
namespace SP {
void FUN_00c7b390(ISerializerReadStream_s00c7_aef0* stream, PlayerKeyFlags* values)
{
    values->clear();
    uint32_t count = 0;
    ReadInt32(GetIOStream_s00c7_aef0(stream), (int*)&count, 1, 0);
    for (uint32_t i = 0; i < count; ++i) {
        FlagKey key;
        ReadKey3(stream, &key);
        stream->v1c();
        bool value;
        EA::IO::ReadBool8((EA::IO::IStream*)GetIOStream_s00c7_aef0(stream), &value);
        stream->v1c();
        const KeyFlag entry(key, value);
        KeyFlag* const last = values->mpEnd;
        KeyFlag* const it = (KeyFlag*)((void* (__cdecl*)(KeyFlag*, KeyFlag*, const KeyFlag*, bool))eastl_lower_bound)(values->mpBegin, last, &entry, values->mCompare);
        const bool missing = it == last || key < it->mKey;
        if (missing)
            values->insert(it, entry);
        else
            it->mbValue = value;
    }
    stream->v1c();
}
}  // namespace SP

extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...);   // 0x00d018d0
struct PlayerFlag { uint32_t mID; bool mbValue; };
class CPlanet { public: __declspec(noalias) void FUN_00c72a70(void* position, void* value); };   // 0x00c72a70
struct PlayerFlags {                                         // eastl::vector_map
    PlayerFlag* mpBegin;
    PlayerFlag* mpEnd;
    PlayerFlag* mpCapacity;
    __forceinline PlayerFlag* erase(PlayerFlag* first, PlayerFlag* last)
    {
        return ((PlayerFlag* (__thiscall*)(void*, PlayerFlag*, PlayerFlag*))Fd018d0)(this, first, last);
    }
    __forceinline void insert(PlayerFlag* position, const PlayerFlag& value)
    {
        if (position == mpEnd && mpEnd != mpCapacity) {
            PlayerFlag* const slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            ((CPlanet*)this)->FUN_00c72a70(position, (void*)&value);
        }
    }
};
static __forceinline PlayerFlag* FlagLowerBound(PlayerFlag* first, PlayerFlag* last, const uint32_t& id)
{
    int count = (int)(last - first);
    while (count > 0) {
        const int half = count >> 1;
        if (first[half].mID < id) {
            first += half + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

// @ 0x00c7b510
namespace SP {
void FUN_00c7b510(ISerializerReadStream_s00c7_aef0* stream, PlayerFlags* values)
{
    values->erase(values->mpBegin, values->mpEnd);
    uint32_t count = 0;
    ReadInt32(GetIOStream_s00c7_aef0(stream), (int*)&count, 1, 0);
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t id;
        ReadInt32(GetIOStream_s00c7_aef0(stream), (int*)&id, 1, 0);
        stream->v1c();
        bool value;
        EA::IO::ReadBool8((EA::IO::IStream*)GetIOStream_s00c7_aef0(stream), &value);
        stream->v1c();
        PlayerFlag entry;
        entry.mID = id;
        entry.mbValue = value;
        PlayerFlag* const it = FlagLowerBound(values->mpBegin, values->mpEnd, id);
        const bool missing = it == values->mpEnd || id < it->mID;
        if (missing)
            values->insert(it, entry);
        else
            it->mbValue = value;
    }
    stream->v1c();
}
}  // namespace SP

void* __cdecl mem_copy(void* dst, const void* src, unsigned n);                        // 0x011e0744 (memmove)
struct PlayerListener_00c7b790 { virtual int OnMessage(); };       // +0x34
// The hash and equality functors are empty; only their addresses reach the constructor.
struct EmptyFunctor_00c7b790 { EmptyFunctor_00c7b790() {} };
struct PlayerKeySet_00c7b790 {
    char mData[0x68c - 0x38];
    PlayerKeySet_00c7b790()
    {
        uint32_t equal;
        uint32_t hash;
        { EmptyFunctor_00c7b790 f; equal = (uint32_t)&f; }
        { EmptyFunctor_00c7b790 f; hash = (uint32_t)&f; }
        ((cResourceKeySet*)this)->Construct(hash, equal);
    }
};
struct PlayerKeyTable_00c7b790 {
    char mData[0x10e8 - 0x698];
    PlayerKeyTable_00c7b790()
    {
        uint32_t equal;
        uint32_t hash;
        { EmptyFunctor_00c7b790 f; equal = (uint32_t)&f; }
        { EmptyFunctor_00c7b790 f; hash = (uint32_t)&f; }
        ((cResourceKeyTable*)this)->Construct(hash, equal);
    }
};
struct PlayerRange_00c7b790 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    PlayerRange_00c7b790() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct PlayerVector_00c7b790 : PlayerRange_00c7b790 { int mAllocator[2]; };      // eastl::vector, sp_vector_allocator
struct PlayerHashMap_00c7b790 {
    int      mFunctors;                         // +0x00
    void**   mpBuckets;                         // +0x04
    uint32_t mnBucketCount;                     // +0x08
    uint32_t mnElementCount;                    // +0x0c
    float    mfMaxLoad;                         // +0x10
    float    mfGrowth;                          // +0x14
    uint32_t mnNextResize;                      // +0x18
    int      mAllocator;                        // +0x1c
    PlayerHashMap_00c7b790() : mnBucketCount(0), mnElementCount(0), mfMaxLoad(1.0f), mfGrowth(2.0f), mnNextResize(0)
    {
        mnBucketCount = 1;
        mpBuckets = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mnNextResize = 0;
    }
};
struct PlayerTreeNode_00c7b790 {
    PlayerTreeNode_00c7b790* mpRight;
    PlayerTreeNode_00c7b790* mpLeft;
    PlayerTreeNode_00c7b790* mpParent;
    int                      mColor;
};
struct PlayerTree_00c7b790 {
    int                      mCompare;
    PlayerTreeNode_00c7b790  mAnchor;
    int                      mnSize;
    int                      mAllocator;
    PlayerTree_00c7b790() : mAnchor()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        *(char*)&mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct PlayerNineInts_00c7b790 {                // eastl::fixed_vector<uint32_t, 9>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    int       mAllocator;
    uint32_t* mpPool;
    int       mAllocatorName;
    uint32_t  mBuffer[9];
    PlayerNineInts_00c7b790()
    {
        mpPool = mBuffer;
        mpBegin = mpEnd = mpPool;
        mpCapacity = mpPool + 9;
    }
    __forceinline uint32_t* erase(uint32_t* first, uint32_t* last)
    {
        mem_copy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
    __forceinline void resize(uint32_t n, const uint32_t& value)
    {
        if (n > (uint32_t)(mpEnd - mpBegin))
            ((tUintVec*)this)->insert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), value);
        else
            erase(mpBegin + n, mpEnd);
    }
};
template <class T> class RefPtr;
template <class T> class EastlVector { public: void reserve(uint32_t n); };              // 0x004e0880
namespace SP { class cTextureInstance; }

struct PlayerRef_00c7b790 { void* mpObject; PlayerRef_00c7b790() : mpObject(0) {} };
struct PlayerKey_00c7b790 { uint32_t mInstance, mType, mGroup; PlayerKey_00c7b790() : mInstance(0), mType(0), mGroup(0) {} };
typedef EastlVector<RefPtr<SP::cTextureInstance> > PlayerReserve_00c7b790;
struct cPlayer_00c7b790 : SP::cGameData_s00b1_81d0, PlayerListener_00c7b790 {      // SP::cPlayer
    PlayerKeySet_00c7b790    mOneTimeEventFlags;            // +0x38
    PlayerRange_00c7b790 mUnknown68c;                   // +0x68c
    PlayerKeyTable_00c7b790  mFlags;                        // +0x698
    void*                    mpCRGItems;                    // +0x10e8
    int                      mEvoPoints;                    // +0x10ec
    float                    mCurrentGoalProgress;          // +0x10f0
    float                    mGoalProgressTotal;            // +0x10f4
    int                      mUniqueGameID;                 // +0x10f8
    int                      mCellConsequenceTrait;         // +0x10fc
    int                      mCreatureConsequenceTrait;     // +0x1100
    int                      mTribeConsequenceTrait;        // +0x1104
    int                      mCivConsequenceTrait;          // +0x1108
    int                      mSpaceConsequenceTrait;        // +0x110c
    float                    mColor[3];                     // +0x1110
    PlayerHashMap_00c7b790   mGameEventRecord;              // +0x111c
    PlayerVector_00c7b790 mSelectionGroups;              // +0x113c
    PlayerKey_00c7b790       mSelectedCityHallKey;          // +0x1150
    PlayerKey_00c7b790       mSelectedVehicleKey;           // +0x115c
    PlayerKey_00c7b790       mSelectedUFOKey;               // +0x1168
    int                      mStartingCVGSpecialization;    // +0x1174
    float                    mCapitalCityPos[3];            // +0x1178
    PlayerVector_00c7b790 mStarsVisited;                 // +0x1184
    PlayerVector_00c7b790 mStarsKnown;                   // +0x1198
    PlayerVector_00c7b790 mWormholesUsed;                // +0x11ac
    PlayerVector_00c7b790 mPlanetData;                   // +0x11c0
    int                      mPlanetDataCompare;            // +0x11d4
    PlayerVector_00c7b790 mPlayerSpecificEmpireData;     // +0x11d8
    int                      mEmpireDataCompare;            // +0x11ec
    bool                     mHasCheated;                   // +0x11f0
    PlayerRef_00c7b790       mpUnknown11f4;                 // +0x11f4
    PlayerTree_00c7b790      mSpacePlayerWarData;           // +0x11f8
    PlayerVector_00c7b790 mPlayerCaptureProgressStars;   // +0x1214
    PlayerTree_00c7b790      mEmbassies;                    // +0x1228
    uint32_t                 mThemeID;                      // +0x1244
    int                      mDifficultyLevel;              // +0x1248
    int                      mMaxPosseSize;                 // +0x124c
    int                      mTempPosseCount;               // +0x1250
    int                      mUnknown1254;                  // +0x1254
    SP::cGonzagoTimer        mSoothingSongTimer;            // +0x1258
    float                    mSocialTraitProgress;          // +0x1278
    float                    mCombatTraitProgress;          // +0x127c
    PlayerKey_00c7b790       mPirateUFOModelKey;            // +0x1280
    uint32_t                 mTotalTimeInCVG;               // +0x128c
    PlayerKey_00c7b790       mInitCaptainKey;               // +0x1290
    PlayerNineInts_00c7b790  mAdventuresCompleted;          // +0x129c
    cPlayer_00c7b790();
    virtual int AddRef();
    virtual int AsInterface();
    virtual int OnMessage();
};
typedef char PlayerSizeCheck_00c7b790[sizeof(cPlayer_00c7b790) == 0x12d8 ? 1 : -1];

// @ 0x00c7b790
// cPlayer::cPlayer
cPlayer_00c7b790::cPlayer_00c7b790()
    : mpCRGItems(0), mCurrentGoalProgress(0.0f), mGoalProgressTotal(1.0f), mUniqueGameID(0),
      mCellConsequenceTrait(0), mCreatureConsequenceTrait(0), mTribeConsequenceTrait(0), mCivConsequenceTrait(0),
      mSpaceConsequenceTrait(0), mHasCheated(false), mThemeID(0), mDifficultyLevel(1),
      mMaxPosseSize(0), mTempPosseCount(0), mSocialTraitProgress(0.0f), mCombatTraitProgress(0.0f), mTotalTimeInCVG(0)
{
    ((PlayerReserve_00c7b790*)&mStarsVisited)->reserve(1000);
    ((PlayerReserve_00c7b790*)&mStarsKnown)->reserve(1000);
    mAdventuresCompleted.resize(9, 0);
}

struct WarTimer {                                            // an empire's ID and its timer
    uint32_t  mKey;
    uint32_t  mPad04;
    TimerCopy mTimer;
    __forceinline WarTimer(uint32_t key, const SP::cGonzagoTimer& timer) : mKey(key), mTimer((const TimerLocal&)timer) {}
    __forceinline ~WarTimer() { ((SP::cGonzagoTimer*)&mTimer)->SP::cGonzagoTimer::~cGonzagoTimer(); }
};

// @ 0x00c7ba90
// Starts a timer for the empire that a star was taken from.
void SP::cPlayer_s00c7_b120::FUN_00c7ba90(int starRecord)
{
    ((cPlayer_s00c7_a1f0*)this)->RemoveStarFromPlayerCaptureProgressList((cStarRecordRefView*)starRecord);
    const uint32_t empire = *(uint32_t*)(starRecord + 0x70);
    WarTimer entry(empire, SP::cGonzagoTimer());
    ((SP::cSPTimer*)&entry.mTimer)->Start();
    cTimerVector* const timers = (cTimerVector*)&mTimerBegin;
    cTimerElem* const slot = timers->mpEnd;
    if (slot < timers->mpCapacity) {
        timers->mpEnd = slot + 1;
        if (slot)
            slot->Construct((const cTimerElem*)&entry);
    } else {
        timers->Insert(slot, (const cTimerElem&)entry);
    }
}

namespace SP {
// @ 0x00c7a6c0
bool cPlayer_s00c7_b120::GetWarFlag1(uint32_t key)
{
    WarFlagMap::iterator it = mWarFlags.find(key);
    if (it == mWarFlags.end()) return false;
    return (it->second & 0x1) ? true : false;
}

// @ 0x00c7a710
bool cPlayer_s00c7_b120::GetWarFlag2(uint32_t key)
{
    WarFlagMap::iterator it = mWarFlags.find(key);
    if (it == mWarFlags.end()) return false;
    return (it->second & 0x2) ? true : false;
}

// @ 0x00c7a770
bool cPlayer_s00c7_b120::GetWarFlag4(uint32_t key)
{
    WarFlagMap::iterator it = mWarFlags.find(key);
    if (it == mWarFlags.end()) return false;
    return (it->second & 0x4) ? true : false;
}

// @ 0x00c7a7d0
bool cPlayer_s00c7_b120::GetWarFlag8(uint32_t key)
{
    WarFlagMap::iterator it = mWarFlags.find(key);
    if (it == mWarFlags.end()) return false;
    return (it->second & 0x8) ? true : false;
}

// @ 0x00c7a830
bool cPlayer_s00c7_b120::GetWarFlag10(uint32_t key)
{
    WarFlagMap::iterator it = mWarFlags.find(key);
    if (it == mWarFlags.end()) return false;
    return (it->second & 0x10) ? true : false;
}

// @ 0x00c7a890
bool cPlayer_s00c7_b120::GetWarFlag20(uint32_t key)
{
    WarFlagMap::iterator it = mWarFlags.find(key);
    if (it == mWarFlags.end()) return false;
    return (it->second & 0x20) ? true : false;
}

}  // namespace SP

// @ 0x00c7bb60
namespace SP {
void cPlayer_s00c7_b120::SetWarFlag1(int key)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    *p |= 1u;
}
}  // namespace SP

// @ 0x00c7bb80
namespace SP {
void cPlayer_s00c7_b120::SetWarFlag2(int key)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    *p |= 2u;
}
}  // namespace SP

// @ 0x00c7bba0
namespace SP {
void cPlayer_s00c7_b120::SetWarFlag4(int key)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    *p |= 4u;
}
}  // namespace SP

// @ 0x00c7bbc0
namespace SP {
void cPlayer_s00c7_b120::SetWarFlag8(int key, char value)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    if (value != 0)
        *p |= 8u;
    else
        *p &= 0xfffffff7u;
}
}  // namespace SP

// @ 0x00c7bbf0
namespace SP {
void cPlayer_s00c7_b120::SetWarFlag10(int key, char value)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    if (value != 0)
        *p |= 0x10u;
    else
        *p &= 0xffffffefu;
}
}  // namespace SP

// @ 0x00c7bc20
namespace SP {
void cPlayer_s00c7_b120::SetWarFlag20(int key, char value)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    if (value != 0)
        *p |= 0x20u;
    else
        *p &= 0xffffffdfu;
}
}  // namespace SP

struct WarDataValue {                                        // SP::cSpacePlayerWarData, built and destroyed in place
    void*      mpVtbl;
    uint32_t   mInt04;
    int        mEnemyEmpireID;
    uint32_t   mInt0c;
    TimerLocal mTimer;
    int        mPlayerStartStars;
    int        mEnemyStartStars;
    int        mPlayerCaptured;
    int        mEnemyCaptured;
    __forceinline WarDataValue()
        : mpVtbl(g_vtblWarData_s00c7_aef0), mEnemyEmpireID(-1), mPlayerStartStars(-1), mEnemyStartStars(-1), mPlayerCaptured(-1), mEnemyCaptured(-1) {}
    __forceinline ~WarDataValue() { mpVtbl = g_vtblWarData_s00c7_aef0; }
};
struct WarDataPair {
    uint32_t mKey;
    uint32_t mPad04;
    char     mValue[sizeof(WarDataValue)];
    __forceinline WarDataPair(const uint32_t& key, const WarDataValue& value) : mKey(key) { ((cSpacePlayerWarData*)mValue)->ctor((const cSpacePlayerWarData&)value); }
    __forceinline ~WarDataPair() { ((WarDataValue*)mValue)->~WarDataValue(); }
};

// @ 0x00c7bc50 ??AWarDataMap@SP@@QAEPAUcSpacePlayerWarData_s00c7_b120@1@PBI@Z
namespace SP {
cSpacePlayerWarData_s00c7_b120* WarDataMap::operator[](const uint32_t* key)
{
    WarDataNode* node = mpRoot;
    WarDataNode* bound = (WarDataNode*)&mpAnchorRight;
    while (node) {
        if (!(node->mKey < *key)) {
            bound = node;
            node = node->mpLeft;
        } else {
            node = node->mpRight;
        }
    }
    Iterator found(bound);
    if (found.mpNode == (WarDataNode*)&mpAnchorRight || *key < found.mpNode->mKey)
    {
        const WarDataValue value;
        const WarDataPair entry(*key, value);
        found = insert(found, &entry);
    }
    return &found.mpNode->mValue;
}
}  // namespace SP

struct cCivData;
cCivData* __fastcall cEmpireFindNearestCity(cEmpire*, Vec3);  // 0x00c313d0
namespace n00bb4f30 {
struct cStarItem;
struct cStarManager { cStarItem* GetMatchingItem(cStarItem* item); };   // 0x00bb5ae0
}
namespace Ns00aeb3e0 { struct SpaceTool { int FUN_00aeb3e0(int empireID, int city, int star, int context, int event, int kind, int target, bool show); }; }   // 0x00aeb3e0
struct WarPosition {                                         // a position passed by value
    float x, y, z;
    __forceinline WarPosition(const WarPosition& p) : x(p.x), y(p.y), z(p.z) {}
};
struct GamePoint_00df7ce0;
struct GameStar_00df7ce0 { const GamePoint_00df7ce0* GetPosition(); };   // folded into 0x005c65e0
extern "C" int FUN_01021240() throw(...);                    // 0x01021240, the current star

// @ 0x00c7bd40
namespace SP {
void cPlayer_s00c7_b120::NoteWarStartedWithPlayer(int otherPlayer)
{
    const uint32_t enemyEmpire = *(uint32_t*)(otherPlayer + 0x84);
    cSpacePlayerWarData_s00c7_b120* const rec = mWarData[&(const uint32_t&)enemyEmpire];
    rec->mEnemyEmpireID = enemyEmpire;
    rec->mEnemyCaptured = 0;
    rec->mPlayerCaptured = 0;
    const int* const stars = FUN_00c308d0((void*)otherPlayer);
    rec->mEnemyStartStars = (uint32_t)((stars[1] - stars[0]) >> 2);
    const int* const myStars = FUN_00c308d0(SP::GetPlayerEmpire());
    rec->mPlayerStartStars = (uint32_t)((myStars[1] - myStars[0]) >> 2);
    ((SP::cSPTimer*)&rec->mTimer)->Restart();
    ((cPlayer_s00c7_7380*)this)->HasFlagOrInsert(0x5763207);
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        const int city = ((int (__fastcall*)(int, WarPosition))cEmpireFindNearestCity)(otherPlayer, *(const WarPosition*)((GameStar_00df7ce0*)FUN_01021240())->GetPosition());
        cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)((n00bb4f30::cStarManager*)SP::StarManager())->GetMatchingItem((n00bb4f30::cStarItem*)city);
        const int speaker = *(int*)(otherPlayer + 0x84);
        ((Ns00aeb3e0::SpaceTool*)SP::GetCommManager())->FUN_00aeb3e0(
            speaker, city, (int)star->GetCommContext(), 0x95bbbbfc, 0x5663ab52, 2, 0, 1);
    }
}
}  // namespace SP

// @ 0x00c7be30
namespace SP {
void cPlayer_s00c7_b120::ResetWarDataWithPlayer(int otherPlayer)
{
    ((cPlayer_s00c7_7380*)this)->NoteWarEndedWithPlayer((void*)otherPlayer);
    NoteWarStartedWithPlayer(otherPlayer);
}
}  // namespace SP

namespace BanModeInsert {
typedef port_00ba98b0::ItemVector Row;                       // eastl::vector of references, 0x14
struct RowCopy { uint32_t m[5]; RowCopy(const Row& x); ~RowCopy(); };   // 0x00c76fd0 0x00ad92d0
void FillRows(Row* first, Row* last, const Row& value);      // 0x00c7ac70
extern "C" Row* FUN_00c79b20(Row* first, Row* last, Row* destEnd) throw(...);   // 0x00c79b20
static __forceinline void FillNew(Row* first, uint32_t n, const Row& value)
{
    ((void (__cdecl*)(Row*, uint32_t, const Row&, port_00ba98b0::Tag))FUN_00c770d0)(first, n, value, port_00ba98b0::Tag());
}
static __forceinline Row* MoveRows(const Row* first, const Row* last, Row* dest)
{
    return (Row*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline Row* UninitCopy(Row* first, Row* last, Row* dest)
{
    return port_00ba98b0::uninitialized_copy_impl(port_00ba98b0::GenericIterator<const Row*>(first), port_00ba98b0::GenericIterator<const Row*>(last),
                                                  port_00ba98b0::GenericIterator<Row*>(dest), port_00ba98b0::Tag()).operator->();
}
}

// @ 0x00c7bea0
void cBanModeVec::DoInsertValues(void* where, uint32_t n, const void* pValue)
{
    using namespace BanModeInsert;
    Row* const position = (Row*)where;
    const Row& value = *(const Row*)pValue;
    if (n <= (uint32_t)((Row*)mpCap - (Row*)mpEnd)) {
        if (n > 0) {
            const RowCopy temp(value);
            const uint32_t extra = (uint32_t)((Row*)mpEnd - position);
            Row* const end = (Row*)mpEnd;
            if (n < extra) {
                UninitCopy(end - n, end, end);
                mpEnd = (Row*)mpEnd + n;
                FUN_00c79b20(position, end - n, end);
                FillRows(position, position + n, (const Row&)temp);
            } else {
                FillNew(end, n - extra, (const Row&)temp);
                mpEnd = (Row*)mpEnd + (n - extra);
                UninitCopy(position, end, (Row*)mpEnd);
                mpEnd = (Row*)mpEnd + extra;
                FillRows(position, end, (const Row&)temp);
            }
        }
    } else {
        const uint32_t size = (uint32_t)((Row*)mpEnd - (Row*)mpBegin);
        const uint32_t grown = size > 0 ? 2 * size : 1;
        const uint32_t needed = size + n;
        const uint32_t capacity = grown > needed ? grown : needed;
        Row* const buffer = capacity ? (Row*)operator_new(capacity * sizeof(Row), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
        Row* newEnd = MoveRows((Row*)mpBegin, position, buffer);
        FillNew(newEnd, n, value);
        newEnd += n;
        newEnd = MoveRows(position, (Row*)mpEnd, newEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator_delete(mpBegin);
        mpBegin = buffer;
        mpEnd = newEnd;
        mpCap = buffer + capacity;
    }
}

namespace port_00c7c0c0 {
struct InsertE20 {
    u32 m[5];
    InsertE20(const InsertE20& o);              // 0x00c76fd0
    InsertE20& operator=(const InsertE20& o);   // 0x00db5b30
};
extern "C" InsertE20* FUN_00c79b20(InsertE20* first, InsertE20* last, InsertE20* destEnd);  // 0x00c79b20
__forceinline InsertE20* InsertMoveBackward(InsertE20* first, InsertE20* last, InsertE20* destEnd) { return FUN_00c79b20(first, last, destEnd); }
struct InsertE20Vec { InsertE20* mpBegin; InsertE20* mpEnd; InsertE20* mpCap; };
static __forceinline InsertE20* CopyE20(const InsertE20* first, const InsertE20* last, InsertE20* dest)
{
    return (InsertE20*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertE20* UninitCopyE20(const InsertE20* first, const InsertE20* last, InsertE20* dest)
{
    InsertE20* const result = CopyE20(first, last, dest);
    return result;
}
static __forceinline void InsertOne(InsertE20Vec* vec, InsertE20* position, const InsertE20* value)
{
    if (vec->mpEnd != vec->mpCap) {
        const InsertE20* v = value;
        if (v >= position && v < vec->mpEnd)
            v = v + 1;
        if (vec->mpEnd)
            new (vec->mpEnd) InsertE20(*(vec->mpEnd - 1));
        InsertMoveBackward(position, vec->mpEnd - 1, vec->mpEnd);
        *position = *v;
        ++vec->mpEnd;
    } else {
        u32 count = (u32)(vec->mpEnd - vec->mpBegin);
        u32 newCapacity = count ? count * 2 : 1;
        InsertE20* buffer = newCapacity
            ? (InsertE20*)operator_new(newCapacity * sizeof(InsertE20), "Simulator", 0, 0, kEastlAllocFile, 0xd1)
            : 0;
        InsertE20* pNewEnd = UninitCopyE20(vec->mpBegin, position, buffer);
        if (pNewEnd)
            new (pNewEnd) InsertE20(*value);
        ++pNewEnd;
        pNewEnd = UninitCopyE20(position, vec->mpEnd, pNewEnd);
        if (vec->mpBegin && ((int*)vec->mpBegin)[-1] != 0)
            operator_delete(vec->mpBegin);
        vec->mpBegin = buffer;
        vec->mpEnd = pNewEnd;
        vec->mpCap = buffer + newCapacity;
    }
}
}  // namespace port_00c7c0c0

// @ 0x00c7c0c0
void cBanModeVec::DoInsertValue(cBanModeEntry_s00c7_c0c0* position, const cBanModeEntry_s00c7_c0c0& value)
{
    port_00c7c0c0::InsertOne((port_00c7c0c0::InsertE20Vec*)this,
                             (port_00c7c0c0::InsertE20*)position,
                             (const port_00c7c0c0::InsertE20*)&value);
}

__forceinline void tUintVec_s00c7_c0c0::erase(uint32_t* first, uint32_t* last)
{
    memcpy(first, last, (char*)mpEnd - (char*)last);
    mpEnd -= last - first;
}

static __forceinline void ReleaseRef(cRefObj*& ref)
{
    if (ref) {
        cRefObj* p = ref;
        ref = 0;
        p->Release();
    }
}

// @ 0x00c7c220
void cPlayer_s00c7_c0c0::RemoveOwner()
{
    ReleaseRef(mpOwner2C);
    ReleaseRef(mpRef10E8);
    mBanModeTable.clear();
    mVec1184.clear();
    mVec1198.clear();
    mVec11AC.clear();
    ReleaseRef(mpRef11F4);

    RemoveHandler(0x4bef1e3);
    RemoveHandler(0x44f1189);
    RemoveHandler(0x5e902d3);
    RemoveHandler(0x6524498);
    RemoveHandler(0x6526395);
    RemoveHandler(0x6667038);
    RemoveHandler(0x6666683);
    RemoveHandler(0x6527231);
    RemoveHandler(0x6527eaf);
    RemoveHandler(0x1a0219e);
}

namespace BanModeInsert {
struct RowValue : cInnerVec {
    __forceinline RowValue() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
    __forceinline ~RowValue() { dtor(); }
};
}

// @ 0x00c7c4a0
void cBanModeVec::resize(uint32_t n)
{
    if (n > (uint32_t)((BanModeInsert::Row*)mpEnd - (BanModeInsert::Row*)mpBegin))
        DoInsertValues(mpEnd, n - (uint32_t)((BanModeInsert::Row*)mpEnd - (BanModeInsert::Row*)mpBegin), &(const BanModeInsert::RowValue&)BanModeInsert::RowValue());
    else
        erase((BanModeInsert::Row*)mpBegin + n, mpEnd);
}

// ---- 0x00c7c530 helpers
extern "C" char g_13ebb38[];
extern "C" char g_13f09b4[];
#define BAN_CAT2(a, b) a##b
#define BAN_CAT(a, b) BAN_CAT2(a, b)
#define BAN_VP virtual void BAN_CAT(_ban, __COUNTER__)();
#define BAN_VP4 BAN_VP BAN_VP BAN_VP BAN_VP
#define BAN_VP16 BAN_VP4 BAN_VP4 BAN_VP4 BAN_VP4
struct cBanRefObj {
    BAN_VP16 BAN_VP16 BAN_VP4 BAN_VP4 BAN_VP4 BAN_VP BAN_VP BAN_VP
    virtual void AddRef();     // +0xbc
    virtual void Release();    // +0xc0
};
struct BanRef {
    cBanRefObj* mpObject;
    ~BanRef() { if (mpObject) mpObject->Release(); }
};
struct BanInner {
    BanRef* mpBegin;
    BanRef* mpEnd;
    BanRef* mpCapacity;
    uint32_t mAllocator[2];
    BanInner() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~BanInner()
    {
        for (BanRef* p = mpBegin; p < mpEnd; ++p) p->~BanRef();
        if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0) operator delete[](mpBegin);
    }
};
struct BanRows {
    BanInner* mpBegin;
    BanInner* mpEnd;
    BanInner* mpCapacity;
    void FUN_00c77ab0(void* first, void* last);
    void FUN_00c77a00(uint32_t n);
    __declspec(noalias) void DoInsertValue(BanInner* position, BanInner* value);   // 0x00c7c0c0
};

struct IRef;
// @ 0x00c7c530
void __cdecl FUN_00c7c530(void* stream, cBanModeVec* vec)
{
    BanRows* rows = (BanRows*)vec;
    BanInner* beg = rows->mpBegin;
    BanInner* end = rows->mpEnd;
    void* pos = FUN_00c79ae0(end, end, beg);
    rows->FUN_00c77ab0(pos, rows->mpEnd);
    rows->mpEnd -= end - beg;

    int count = 0;
    void* reader = ((cStream*)stream)->v20();
    reader = ((cIOObj*)reader)->v18();
    ReadInt32(reader, &count, 1, 0);
    rows->FUN_00c77a00(count);

    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        BanInner tmp;
        FUN_00c7b670(stream, &tmp);
        BanInner* slot = rows->mpEnd;
        if (slot < rows->mpCapacity) {
            rows->mpEnd = slot + 1;
            if (slot) {
                int n2 = tmp.mpEnd - tmp.mpBegin;
                BanRef* mem = n2 ? (BanRef*)operator new[](n2 * 4, "Simulator", 0, 0,
                    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
                slot->mpBegin = mem;
                slot->mpEnd = mem;
                slot->mpCapacity = mem + n2;
                BanRef* out;
                FUN_00bdaa40(&out, tmp.mpBegin, tmp.mpEnd, mem, stream);
                slot->mpEnd = out;
            }
        } else {
            rows->DoInsertValue(slot, &tmp);
        }
    }
    ((cStream*)stream)->c1c();
}


// 0x00c7c6d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c7c6d0/s00c7c6d0.cpp
void cPlayer_s00c7_c0c0::SetGameDataOwner(int owner)
{
    ((SP::cGameData_s00b1_81d0*)this)->SetOwner((IRef*)owner);
    GetUptime((unsigned*)&mField10F8);
    mBanModeTable.resize(10);
    AssignAutoRef(&mpRef10E8, (cRefObj*)AllocCollectableItems());
    if (mpRef10E8 != 0)
        ((cCollectableItems*)mpRef10E8)->Configure(0xad56080c, 0x4a5c4493, g_0150d6dc);
    mField10EC = 0;
    FUN_00c751e0();
    cPropertyManager* pm = (cPropertyManager*)SP::PropertyManager();
    if (mpRef11F4 != 0) {
        cRefObj* p = mpRef11F4;
        mpRef11F4 = 0;
        p->Release();
    }
    pm->GetProperty(0x2ca2581, 0x2ae0c7e, &mpRef11F4);
}

// ---- items of slice s00c7c6d0 begin (byte-exact lift; local stand-ins kept by address)
struct il2c_vc0_s00c7c6d0 { virtual void s0(); };
struct il2c_vc1_s00c7c6d0 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s00c7c6d0 { virtual void s0(); virtual void s1(); };
struct il2c_vc3_s00c7c6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
extern "C" unsigned char g_01472dac[];                // 0x01472dac
struct C_00597e00 { int FUN_00597e00(); };
extern "C" void __cdecl FUN_0091ff50(...);            // 0x0091ff50
struct C_00c751e0 { void FUN_00c751e0(); };
// ---- items of slice s00c7c6d0 end

// @ 0x00c7c6d0
extern "C" void __fastcall FUN_00c7c6d0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1004;
    int t1008;
    int t1012;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1025;
    int t1028;
    int t1034;
    int t1038;
    int t1039;
    int t1043;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1061;
    t1000 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    ((SP::cGameData_s00b1_81d0*)self)->SetOwner((IRef*)t1000);
    t1008 = (int)(t1004 + (int)4344);
    FUN_0091ff50((unsigned int)(t1008));
    t1012 = (int)(t1004 + (int)4412);
    ((cBanModeVec*)(t1012))->resize(10);
    t1018 = (int)operator new[]((unsigned int)((int)28076), (const char*)g_01472dac, (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1018 != (int)0) {
        t1019 = t1018;
        t1022 = (int)((C_00597e00*)(t1019))->FUN_00597e00();
        t1023 = t1022;
    } else {
        t1023 = (int)((int)0);
    }
    t1025 = (int)(*(int*)((char*)(t1004) + 4328));
    if (t1023 != t1025) {
        if (t1023 != (int)0) {
            t1028 = t1023;
            ((il2c_vc0_s00c7c6d0*)(t1028))->s0();
        }
        *(int*)((char*)(t1004) + 4328) = t1023;
        if (t1025 != (int)0) {
            t1034 = t1025;
            ((il2c_vc1_s00c7c6d0*)(t1034))->s1();
        }
    }
    t1038 = (int)g_0150d6dc;
    t1039 = (int)(*(int*)((char*)(t1004) + 4328));
    ((SP::cSpaceInventory*)(t1039))->FUN_00599440((int)(-1386870772), (int)1247560851, (int)(t1038));
    t1043 = t1004;
    *(int*)((char*)(t1004) + 4332) = (int)((int)0);
    ((C_00c751e0*)(t1043))->FUN_00c751e0();
    t1049 = (int)SP::PropertyManager();
    t1050 = (int)(*(int*)((char*)(t1004) + 4596));
    t1051 = (int)(t1004 + (int)4596);
    t1052 = t1049;
    if (t1050 != (int)0) {
        *(int*)((char*)(t1051)) = (int)((int)0);
        ((il2c_vc2_s00c7c6d0*)(t1050))->s1();
    }
    t1061 = t1052;
    ((il2c_vc3_s00c7c6d0*)(t1061))->s11((int)((int)46802305), (int)((int)44960894), t1051);
    return;
}

// @ 0x00c7c7c0
bool cPlayer_s00c7_c0c0::Read(void* stream)
{
    int seed;
    StreamReadInt32(stream, &seed);

    if (((cStream*)stream)->v3c() >= 0x210011) {
        uint32_t tmp = 0;
        StreamReadInt32(stream, &tmp);
        g_01687968 = tmp;
    }

    if (((cStream*)stream)->v3c() >= 0x1c0014) {
        cSPColorRGB baseColor;
        ReadInt32(((cIOObj*)((cStream*)stream)->v20())->v18(), &baseColor, 3, 0);
        SetBaseColor(baseColor);
    }

    bool ok = FUN_00b18600_read(stream);
    SP::cVarListSerializer serializer(this,
        (SP::cDataSerializerGeneric*)Simulator::cPlayer_sAttributes,
        SP::cVarListSerializer::kSignature);
    ok = ok && serializer.Serialize(*(SP::cIObjectDatabaseIStream*)stream);

    mBanModeTable.resize(10);

    if (mpRef10E8 == 0)
        AssignAutoRef(&mpRef10E8, (cRefObj*)AllocCollectableItems());

    cObjectTemplateDB* db = (cObjectTemplateDB*)SP::ObjectTemplateDB_0067cb40();
    if (db != 0) {
        if (mp1244 != 0)
            db->SetTheme(reinterpret_cast<uint32_t>(mp1244));
        else
            db->ClearTheme();
    }

    cPropertyManager* pm = (cPropertyManager*)SP::PropertyManager();
    if (mpRef11F4 != 0) {
        cRefObj* p = mpRef11F4;
        mpRef11F4 = 0;
        p->Release();
    }
    pm->GetProperty(0x2ca2581, 0x2ae0c7e, &mpRef11F4);

    FUN_00c751e0();
    return ok;
}

// One of the five "already scanned" maps of a planet's record (a sorted vector of keys).
struct cScannedMap_c7c9b0 {
    void*    mpBegin;                        // +0x00
    void*    mpEnd;                          // +0x04
    void*    mpCapacity;                     // +0x08
    uint32_t mAllocator;                     // +0x0c
    bool     mbCompare;                      // +0x10
    uint32_t mField14;                       // +0x14

    cScannedMap_c7c9b0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cScannedMap_c7c9b0() { if (mpBegin) operator delete[](mpBegin); }
};
// Retail layout of SP::PlayerPlanetData (0xa8 bytes, vtable 0x01465d64).
struct PPD { PPD* Assign(const PPD& src); };  // 0x00ba4430
struct cPlanetData_c7c9b0 {
    virtual bool Write(ISerializerStream_s00c7_7380* pStream) const;      // slot 0, 0x00c75780
    virtual bool Read(ISerializerStream_s00c7_7380* pStream);             // slot 1, 0x00c757f0
    virtual ~cPlanetData_c7c9b0() {}                                      // slot 2, 0x00ba2ff0
    cScannedMap_c7c9b0 mSpecies;             // +0x08 (the timer's 64-bit members align it to 8)
    cScannedMap_c7c9b0 mBuildings;           // +0x20
    cScannedMap_c7c9b0 mVehicles;            // +0x38
    cScannedMap_c7c9b0 mUFOs;                // +0x50
    cScannedMap_c7c9b0 mField68;             // +0x68
    SP::cGonzagoTimer  mTimer;               // +0x80
    uint8_t            mFieldA0;             // +0xa0
    uint8_t            mFieldA1;             // +0xa1
    uint8_t            mFieldA2;             // +0xa2

    cPlanetData_c7c9b0() : mFieldA0(0xff), mFieldA1(0xff), mFieldA2(0) {}
    cPlanetData_c7c9b0(const cPlanetData_c7c9b0& source);                 // 0x00ba3ca0
    cPlanetData_c7c9b0& operator=(const cPlanetData_c7c9b0& source) { ((PPD*)this)->Assign(*(const PPD*)&source); return *this; }
};
// Row of the planet map: the planet's key, then its record (0xb0 bytes).
struct cPlanetRow_c7c9b0 {
    uint32_t           mKey;                 // +0x00
    cPlanetData_c7c9b0 mData;                // +0x08

    cPlanetRow_c7c9b0(uint32_t key, const cPlanetData_c7c9b0& data) : mKey(key), mData(data) {}
};
struct cPlanetInsertResult_c7c9b0 {
    cPlanetRow_c7c9b0* mpRow;
    bool               mbInserted;
};
// eastl::vector_map<unsigned, PlayerPlanetData>
struct cPlanetMap_c7c9b0 {
    cPlanetRow_c7c9b0* mpBegin;              // +0x00
    cPlanetRow_c7c9b0* mpEnd;                // +0x04
    cPlanetRow_c7c9b0* mpCapacity;           // +0x08
    uint32_t           mAllocator[2];        // +0x0c
    uint8_t            mCompare;             // +0x14

    void DestroyRows(cPlanetRow_c7c9b0* first, cPlanetRow_c7c9b0* last);                  // 0x00c781e0
    cPlanetRow_c7c9b0* Insert(cPlanetRow_c7c9b0* position, const cPlanetRow_c7c9b0& row) { return (cPlanetRow_c7c9b0*)((GoalVec*)this)->Emplace((char*)position, (char*)&row); }  // 0x00ba4de0
};
extern "C" cPlanetRow_c7c9b0* __cdecl FUN_00c7aca0(cPlanetRow_c7c9b0* first, cPlanetRow_c7c9b0* last,
                                                  cPlanetRow_c7c9b0* dest);  // 0x00c7aca0
__forceinline cPlanetRow_c7c9b0* MovePlanetRows(cPlanetRow_c7c9b0* first, cPlanetRow_c7c9b0* last, cPlanetRow_c7c9b0* dest) { return FUN_00c7aca0(first, last, dest); }
extern "C" cPlanetRow_c7c9b0* __cdecl PlanetLowerBound(cPlanetRow_c7c9b0* first, cPlanetRow_c7c9b0* last,
                                                       const uint32_t* key, uint8_t compare);  // 0x00c72540

// @ 0x00c7c9b0
bool __cdecl FUN_00c7c9b0(ISerializerStream_s00c7_7380* pStream, cPlanetMap_c7c9b0* pMap)
{
    // erase(begin(), end())
    {
        cPlanetRow_c7c9b0* first = pMap->mpBegin;
        cPlanetRow_c7c9b0* last = pMap->mpEnd;
        cPlanetRow_c7c9b0* newEnd = MovePlanetRows(last, last, first);
        pMap->DestroyRows(newEnd, pMap->mpEnd);
        pMap->mpEnd -= last - first;
    }

    uint32_t nCount = 0;
    void* pIO = GetIOStream(pStream);
    ReadInt32(pIO, &nCount, 1, 0);

    for (uint32_t i = 0; i < nCount; ++i) {
        cPlanetData_c7c9b0 data;

        uint32_t nKey;
        pIO = GetIOStream(pStream);
        ReadInt32(pIO, &nKey, 1, 0);
        pStream->v1c();
        cPlanetData_c7c9b0& loaded = data;
        loaded.Read(pStream);
        pStream->v1c();

        cPlanetInsertResult_c7c9b0 result;
        {
            cPlanetRow_c7c9b0 row(nKey, data);
            cPlanetRow_c7c9b0* end = pMap->mpEnd;
            cPlanetRow_c7c9b0* position = PlanetLowerBound(pMap->mpBegin, end, &row.mKey, pMap->mCompare);
            if (position != end && row.mKey >= position->mKey) {
                result.mbInserted = false;
                result.mpRow = position;
            } else {
                result.mpRow = pMap->Insert(position, row);
                result.mbInserted = true;
            }
        }
        if (!result.mbInserted)
            result.mpRow->mData = data;
    }

    return pStream->v1c();
}

// callbacks of the attribute tables that are defined elsewhere
struct IRefLite;
void NoOp();                                                                    // 0x00c2e4e0
extern "C" void FUN_00ba8250();                                                 // 0x00ba8250
extern "C" void FUN_00bca960();                                                 // 0x00bca960
extern "C" void WriteUint8_00bb9d00();                                          // 0x00bb9d00
namespace Simulator {
bool Valid_00b6f550(unsigned int, IRefLite**);                                  // 0x00b6f550
bool ReadUint8(ISerializerReadStream*, void*);                                  // 0x00bb9cd0
}
namespace SP { struct tCityVisitInfo; }
namespace ContainerWriter {
extern template bool WriteVector<List<Object<SP::tCityVisitInfo> > >(Writer*, const char*, const List<Object<SP::tCityVisitInfo> >::Vector*);  // 0x00c51440
extern template bool WriteTree<Map<unsigned, Object<Record<4> > > >(Writer*, const char*, const Tree*);  // 0x00baa2b0
extern template bool WriteTree<Map<unsigned, Object<AlignedRecord<8> > > >(Writer*, const char*, const Tree*);  // 0x00d022e0
extern template bool WriteVector<List<TypedValue<Uint32Type> > >(Writer*, const char*, const List<TypedValue<Uint32Type> >::Vector*);  // 0x00eafe40
}

// callbacks that share an address with another one used in the same function: cl must see them as distinct
extern void U_01351ae0_1_24();
extern void U_01351ae0_1_28();
extern void U_01351ae0_2_24();
extern void U_01351ae0_2_28();
extern void U_01351ae0_4_28();
extern void U_01351ae0_4_38();
extern void U_01351ae0_5_28();
extern void U_01351ae0_5_38();
extern void U_01351ae0_6_28();
extern void U_01351ae0_6_38();

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void Row0_00675850();
extern "C" bool FUN_00cd6630(int, void*) throw(...);   // 0x00cd6630
void Row2_00ac9f70();
void Row3_00c76d10();
void Row4_00695080();
void Row4_00693150();
void Row5_00ae5720();
void Row5_00b1fbf0();
void Row5_00695080();
void Row5_00693150();
void Row5_00ae3450();
void Row5_00ae3430();
void Row6_00ae5720();
void Row6_00b1fbf0();
void Row6_00695080();
void Row6_00693150();
void Row6_00ae3450();
void Row6_00ae3430();
void Row7_00b1fbf0();
void Row8_00b1fbf0();
void Row8_00693090();
void Row9_00b1fbf0();
void Row9_00694fc0();
void Row9_006930b0();
void Row9_00572810();
void Row10_00acbb80();
void Row10_00b1fbf0();
void Row10_00ac88f0();
void Row11_00b1fbf0();
void Row11_00572810();
void Row12_00b1fbf0();
void Row12_00572840();
void Row12_00572810();
void Row13_0057cde0();
void Row13_00b1fbf0();
void Row13_00694ee0();
void Row13_00692ff0();
void Row13_00572840();
void Row13_00572810();
void Row14_00675ca0();
void Row14_00b1fbf0();
void Row14_00694f00();
void Row14_00693090();
void Row14_00572840();
void Row14_00572810();
void Row15_0057cde0();
void Row15_00b1fbf0();
void Row15_00694ee0();
void Row15_00692ff0();
void Row15_00572840();
void Row15_00572810();
void Row16_00b1fbf0();
void Row16_00b04e00();
void Row17_00eafe40();
void Row17_00b1fbf0();
void Row17_00b04e00();
void Row18_00eafe40();
void Row18_00b1fbf0();
void Row18_00b04e00();
struct cXmlWriter;
struct cShockList;
char __cdecl FUN_01011db0(cXmlWriter* writer, const wchar_t* name, cShockList* list);   // 0x01011db0
void Row20_00b1fbf0();
extern "C" bool __cdecl Fd011e0(int, void*) throw(...);   // 0x00d011e0
void Row23_00ac8050();
void Row24_00acbb80();
void Row24_00b1fbf0();
void Row24_00694fc0();
void Row24_006930b0();
void Row24_00ac88f0();
void Row24_00572810();
void Row25_00acbb80();
void Row25_00b1fbf0();
void Row25_00694fc0();
void Row25_006930b0();
void Row25_00ac88f0();
void Row25_00572810();
void Row26_00ae5720();
void Row26_00b1fbf0();
void Row26_00ae3450();
void Row26_00ae3430();
void Row28_0057cde0();
void Row28_00b1fbf0();
void Row28_00694ee0();
void Row28_00692ff0();
void Row28_00572840();
void Row28_00572810();
void Row29_0057cde0();
void Row29_00b1fbf0();
void Row29_00694ee0();
void Row29_00692ff0();
void Row29_00572840();
void Row29_00572810();
void Row30_0057cde0();
void Row30_00b1fbf0();
void Row30_00694ee0();
void Row30_00692ff0();
void Row30_00572840();
void Row30_00572810();
void Row31_0057cde0();
void Row31_00b1fbf0();
void Row31_00694ee0();
void Row31_00692ff0();
void Row31_00572840();
void Row31_00572810();
void Row32_0057cde0();
void Row32_00b1fbf0();
void Row32_00694ee0();
void Row32_00692ff0();
void Row32_00572840();
void Row32_00572810();
void Row33_00ae5720();
void Row33_00b1fbf0();
void Row33_00695080();
void Row33_00693150();
void Row33_00ae3450();
void Row33_00ae3430();
void Row34_00b1fbf0();
void Row35_00675ca0();
void Row35_00b1fbf0();
void Row35_00694f00();
void Row35_00693090();
void Row35_00572840();
void Row35_00572810();
void Row36_00b1fbf0();

extern "C" bool FUN_00ac8750(void* p, int value) throw(...);                  // 0x00ac8750
extern "C" bool FUN_00ac8780(void* p, char* pValue) throw(...);              // 0x00ac8780
extern "C" bool FUN_00ac88f0(void* p, float* pValue) throw(...);             // 0x00ac88f0
extern "C" bool ReadKey_00ae3430(void* stream, void* data) throw(...);       // 0x00ae3430
extern "C" bool FUN_00ae3310_00ae3310(void* self, void* p) throw(...);       // 0x00ae3310

namespace SP { bool AlwaysTrue(); }                                          // 0x00b1fbf0

// serializer callbacks installed below, by the names their definitions have
namespace Simulator {
bool ReadInt32x3(ISerializerReadStream* stream, void* data);            // 0x00b6e3a0
bool ReadTimer(ISerializerReadStream* stream, void* data);              // 0x00ae3470
bool WriteInt32x3(ISerializerWriteStream* stream, void* data);          // 0x00ac88c0
bool WriteKey(ISerializerWriteStream* stream, void* data);              // 0x00ae3450
bool WriteTimer(ISerializerWriteStream* stream, void* data);            // 0x00ae3490
bool ToXmlObjectPtr(void* out, const char* name, int flags);           // 0x00ac8050
bool ToXmlFloat(void* out, const char* name, int flags);               // 0x00acbb80
bool ToXmlInt32x3(void* out, const char* name, int flags);             // 0x00acbba0
bool ToXmlResourceKey(void* out, const char* name, int flags);         // 0x00ae5720
bool ReadInt32(ISerializerReadStream* stream, void* data);              // 0x00572810
bool ToXmlInt32(void* out, const char* name, int flags);               // 0x0057cde0
bool ToXmlBool(void* out, const char* name, int flags);                // 0x0057ce00
bool ToXmlBoolFlag(void* out, const char* name, int flags);            // 0x00595a50
bool ToXmlUint32(void* out, const char* name, int flags);              // 0x00675ca0
}
struct ISerializer;
bool __cdecl WriteUint32Value(ISerializer* s, const uint32_t* v);       // 0x00572840
namespace mig_006755c0 {
struct IPropWriter; struct UIntHashTable;
void FUN_00675790(IPropWriter*, UIntHashTable*);                       // 0x00675790
}

// @ 0x01350ca0
namespace Simulator {
void InitPlayerAttributes()
{
    {
        Attribute a("mGameEventRecord", 0x03b1e966, 0x111c,
                  (Simulator::ReadFunction_t)&::Read_00c777e0, (Simulator::WriteFunction_t)&mig_006755c0::FUN_00675790, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row0_00675850, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteContents<ContainerWriter::Set<ContainerWriter::TypedValue<ContainerWriter::Int32Type> >, ContainerWriter::HashTable<ContainerWriter::Set<ContainerWriter::TypedValue<ContainerWriter::Int32Type> >::Element> >);
        cPlayer_sAttributes[0] = a;
    }
    {
        Attribute a("mpCRGItems", 0x03a3a4b4, 0x10e8,
                  (Simulator::ReadFunction_t)&FUN_00ba8250, (Simulator::WriteFunction_t)&FUN_00bca960, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        cPlayer_sAttributes[1] = a;
    }
    {
        Attribute a("mFlags", 0x03a8d5ca, 0x698,
                  (Simulator::ReadFunction_t)&::Read_00c78020, (Simulator::WriteFunction_t)&Row2_00ac9f70, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&FUN_00cd6630, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteContents<ContainerWriter::Map<unsigned, ContainerWriter::TypedValue<ContainerWriter::Uint32Type> >, ContainerWriter::HashTable<ContainerWriter::Map<unsigned, ContainerWriter::TypedValue<ContainerWriter::Uint32Type> >::Element> >);
        cPlayer_sAttributes[2] = a;
    }
    {
        Attribute a("mOneTimeEventFlags", 0x044f3d49, 0x38,
                  (Simulator::ReadFunction_t)&::Read_00c78130, (Simulator::WriteFunction_t)&WriteHashMap, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row3_00c76d10, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteContents<ContainerWriter::Set<ContainerWriter::TypedValue<ContainerWriter::KeyType> >, ContainerWriter::HashTable<ContainerWriter::Set<ContainerWriter::TypedValue<ContainerWriter::KeyType> >::Element> >);
        cPlayer_sAttributes[3] = a;
    }
    {
        Attribute a("mSelectedCityHallKey", 0x047696c3, 0x1150,
                  (Simulator::ReadFunction_t)&::ReadKey_00ae3430, (Simulator::WriteFunction_t)&Simulator::WriteKey, (Simulator::ReadTextFunction_t)&Row4_00693150, (Simulator::WriteTextFunction_t)&Row4_00695080,
                  (Simulator::ValidateFunction_t)&::SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlResourceKey);
        cPlayer_sAttributes[4] = a;
    }
    {
        Attribute a("mSelectedVehicleKey", 0x064e5ca6, 0x115c,
                  (Simulator::ReadFunction_t)&Row5_00ae3430, (Simulator::WriteFunction_t)&Row5_00ae3450, (Simulator::ReadTextFunction_t)&Row5_00693150, (Simulator::WriteTextFunction_t)&Row5_00695080,
                  (Simulator::ValidateFunction_t)&Row5_00b1fbf0, (Simulator::ToXmlFunction_t)&Row5_00ae5720);
        cPlayer_sAttributes[5] = a;
    }
    {
        Attribute a("mSelectedUFOKey", 0x047696e9, 0x1168,
                  (Simulator::ReadFunction_t)&Row6_00ae3430, (Simulator::WriteFunction_t)&Row6_00ae3450, (Simulator::ReadTextFunction_t)&Row6_00693150, (Simulator::WriteTextFunction_t)&Row6_00695080,
                  (Simulator::ValidateFunction_t)&Row6_00b1fbf0, (Simulator::ToXmlFunction_t)&Row6_00ae5720);
        cPlayer_sAttributes[6] = a;
    }
    {
        Attribute a("mCapitalCityPos", 0x047696ec, 0x1178,
                  (Simulator::ReadFunction_t)&Simulator::ReadInt32x3, (Simulator::WriteFunction_t)&Simulator::WriteInt32x3, (Simulator::ReadTextFunction_t)&::ParseVector3, (Simulator::WriteTextFunction_t)&::FormatVector3,
                  (Simulator::ValidateFunction_t)&Row7_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32x3);
        cPlayer_sAttributes[7] = a;
    }
    {
        Attribute a("mHasCheated", 0x04bc7c77, 0x11f0,
                  (Simulator::ReadFunction_t)&::FUN_00ac8750, (Simulator::WriteFunction_t)&::FUN_00ac8780, (Simulator::ReadTextFunction_t)&Row8_00693090, (Simulator::WriteTextFunction_t)&::FormatBool8,
                  (Simulator::ValidateFunction_t)&Row8_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        cPlayer_sAttributes[8] = a;
    }
    {
        Attribute a("mCurrentGoalProgress", 0x055a9786, 0x10f0,
                  (Simulator::ReadFunction_t)&Row9_00572810, (Simulator::WriteFunction_t)&::FUN_00ac88f0, (Simulator::ReadTextFunction_t)&Row9_006930b0, (Simulator::WriteTextFunction_t)&Row9_00694fc0,
                  (Simulator::ValidateFunction_t)&Row9_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlFloat);
        cPlayer_sAttributes[9] = a;
    }
    {
        Attribute a("mGoalProgressTotal", 0x055a97a7, 0x10f4,
                  (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&Row10_00ac88f0, (Simulator::ReadTextFunction_t)&::ParseFloat, (Simulator::WriteTextFunction_t)&::FormatFloat,
                  (Simulator::ValidateFunction_t)&Row10_00b1fbf0, (Simulator::ToXmlFunction_t)&Row10_00acbb80);
        cPlayer_sAttributes[10] = a;
    }
    {
        Attribute a("mThemeID", 0x058b5e0e, 0x1244,
                  (Simulator::ReadFunction_t)&Row11_00572810, (Simulator::WriteFunction_t)&::WriteUint32Value, (Simulator::ReadTextFunction_t)&::ParseULong, (Simulator::WriteTextFunction_t)&::FormatInt32,
                  (Simulator::ValidateFunction_t)&Row11_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlUint32);
        cPlayer_sAttributes[11] = a;
    }
    {
        Attribute a("mMaxPosseSize", 0x05d2ac6b, 0x124c,
                  (Simulator::ReadFunction_t)&Row12_00572810, (Simulator::WriteFunction_t)&Row12_00572840, (Simulator::ReadTextFunction_t)&::ParseLong, (Simulator::WriteTextFunction_t)&::FormatUInt32,
                  (Simulator::ValidateFunction_t)&Row12_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        cPlayer_sAttributes[12] = a;
    }
    {
        Attribute a("mTempPosseCount", 0x066e3237, 0x1250,
                  (Simulator::ReadFunction_t)&Row13_00572810, (Simulator::WriteFunction_t)&Row13_00572840, (Simulator::ReadTextFunction_t)&Row13_00692ff0, (Simulator::WriteTextFunction_t)&Row13_00694ee0,
                  (Simulator::ValidateFunction_t)&Row13_00b1fbf0, (Simulator::ToXmlFunction_t)&Row13_0057cde0);
        cPlayer_sAttributes[13] = a;
    }
    {
        Attribute a("mUniqueGameID", 0x05ee017b, 0x10f8,
                  (Simulator::ReadFunction_t)&Row14_00572810, (Simulator::WriteFunction_t)&Row14_00572840, (Simulator::ReadTextFunction_t)&Row14_00693090, (Simulator::WriteTextFunction_t)&Row14_00694f00,
                  (Simulator::ValidateFunction_t)&Row14_00b1fbf0, (Simulator::ToXmlFunction_t)&Row14_00675ca0);
        cPlayer_sAttributes[14] = a;
    }
    {
        Attribute a("mDifficultyLevel", 0x058b5e0f, 0x1248,
                  (Simulator::ReadFunction_t)&Row15_00572810, (Simulator::WriteFunction_t)&Row15_00572840, (Simulator::ReadTextFunction_t)&Row15_00692ff0, (Simulator::WriteTextFunction_t)&Row15_00694ee0,
                  (Simulator::ValidateFunction_t)&Row15_00b1fbf0, (Simulator::ToXmlFunction_t)&Row15_0057cde0);
        cPlayer_sAttributes[15] = a;
    }
    {
        Attribute a("mStarsVisited", 0x047696ea, 0x1184,
                  (Simulator::ReadFunction_t)&Row16_00b04e00, (Simulator::WriteFunction_t)&WriteU32Vector, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row16_00b1fbf0, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> > >);
        cPlayer_sAttributes[16] = a;
    }
    {
        Attribute a("mStarsKnown", 0x047696eb, 0x1198,
                  (Simulator::ReadFunction_t)&Row17_00b04e00, (Simulator::WriteFunction_t)&WriteU32Vector, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row17_00b1fbf0, (Simulator::ToXmlFunction_t)&Row17_00eafe40);
        cPlayer_sAttributes[17] = a;
    }
    {
        Attribute a("mWormholesUsed", 0x0674b0b0, 0x11ac,
                  (Simulator::ReadFunction_t)&Row18_00b04e00, (Simulator::WriteFunction_t)&WriteU32Vector, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row18_00b1fbf0, (Simulator::ToXmlFunction_t)&Row18_00eafe40);
        cPlayer_sAttributes[18] = a;
    }
    {
        Attribute a("mSpacePlayerWarData", 0x05626f25, 0x11f8,
                  (Simulator::ReadFunction_t)&::Read_00c7aef0, (Simulator::WriteFunction_t)&WriteU32Map, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&FixupWarData, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::AlignedRecord<8> > > >);
        cPlayer_sAttributes[19] = a;
    }
    {
        Attribute a("mPlayerCaptureProgressStars", 0x057a1100, 0x1214,
                  (Simulator::ReadFunction_t)&SP::FUN_00c7b120, (Simulator::WriteFunction_t)&WriteTimerSequence, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row20_00b1fbf0, (Simulator::ToXmlFunction_t)&FUN_01011db0);
        cPlayer_sAttributes[20] = a;
    }
    {
        Attribute a("mEmbassies", 0x0580dbb7, 0x1228,
                  (Simulator::ReadFunction_t)&ReadRangeMap, (Simulator::WriteFunction_t)&WriteEmbassyMap, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Fd011e0, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > > >);
        cPlayer_sAttributes[21] = a;
    }
    {
        Attribute a("mPlanetData", 0x0580dbbf, 0x11c0,
                  (Simulator::ReadFunction_t)&FUN_00c7c9b0, (Simulator::WriteFunction_t)&WriteKeyBoolMap, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&FixupPlayerPlanetData, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::AlignedRecord<168> > > >);
        cPlayer_sAttributes[22] = a;
    }
    {
        Attribute a("mSoothingSongTimer", 0x0600bacf, 0x1258,
                  (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&::FUN_00ae3310_00ae3310, (Simulator::ToXmlFunction_t)&Row23_00ac8050);
        cPlayer_sAttributes[23] = a;
    }
    {
        Attribute a("mSocialTraitProgress", 0x06132c98, 0x1278,
                  (Simulator::ReadFunction_t)&Row24_00572810, (Simulator::WriteFunction_t)&Row24_00ac88f0, (Simulator::ReadTextFunction_t)&Row24_006930b0, (Simulator::WriteTextFunction_t)&Row24_00694fc0,
                  (Simulator::ValidateFunction_t)&Row24_00b1fbf0, (Simulator::ToXmlFunction_t)&Row24_00acbb80);
        cPlayer_sAttributes[24] = a;
    }
    {
        Attribute a("mCombatTraitProgress", 0x06132ca7, 0x127c,
                  (Simulator::ReadFunction_t)&Row25_00572810, (Simulator::WriteFunction_t)&Row25_00ac88f0, (Simulator::ReadTextFunction_t)&Row25_006930b0, (Simulator::WriteTextFunction_t)&Row25_00694fc0,
                  (Simulator::ValidateFunction_t)&Row25_00b1fbf0, (Simulator::ToXmlFunction_t)&Row25_00acbb80);
        cPlayer_sAttributes[25] = a;
    }
    {
        Attribute a("mPirateUFOModelKey", 0x062fdfef, 0x1280,
                  (Simulator::ReadFunction_t)&Row26_00ae3430, (Simulator::WriteFunction_t)&Row26_00ae3450, (Simulator::ReadTextFunction_t)&::ParseColorRGB, (Simulator::WriteTextFunction_t)&::FormatColorRGB,
                  (Simulator::ValidateFunction_t)&Row26_00b1fbf0, (Simulator::ToXmlFunction_t)&Row26_00ae5720);
        cPlayer_sAttributes[26] = a;
    }
    {
        Attribute a("mSelectionGroups", 0x064909c8, 0x113c,
                  (Simulator::ReadFunction_t)&FUN_00c7c530, (Simulator::WriteFunction_t)&WriteElem20Vector, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&WriteObjectLists, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::Object<SP::tCityVisitInfo> > >);
        cPlayer_sAttributes[27] = a;
    }
    {
        Attribute a("mCellConsequenceTrait", 0x0679fb51, 0x10fc,
                  (Simulator::ReadFunction_t)&Row28_00572810, (Simulator::WriteFunction_t)&Row28_00572840, (Simulator::ReadTextFunction_t)&Row28_00692ff0, (Simulator::WriteTextFunction_t)&Row28_00694ee0,
                  (Simulator::ValidateFunction_t)&Row28_00b1fbf0, (Simulator::ToXmlFunction_t)&Row28_0057cde0);
        cPlayer_sAttributes[28] = a;
    }
    {
        Attribute a("mCreatureConsequenceTrait", 0x0679fb52, 0x1100,
                  (Simulator::ReadFunction_t)&Row29_00572810, (Simulator::WriteFunction_t)&Row29_00572840, (Simulator::ReadTextFunction_t)&Row29_00692ff0, (Simulator::WriteTextFunction_t)&Row29_00694ee0,
                  (Simulator::ValidateFunction_t)&Row29_00b1fbf0, (Simulator::ToXmlFunction_t)&Row29_0057cde0);
        cPlayer_sAttributes[29] = a;
    }
    {
        Attribute a("mTribeConsequenceTrait", 0x0679fb53, 0x1104,
                  (Simulator::ReadFunction_t)&Row30_00572810, (Simulator::WriteFunction_t)&Row30_00572840, (Simulator::ReadTextFunction_t)&Row30_00692ff0, (Simulator::WriteTextFunction_t)&Row30_00694ee0,
                  (Simulator::ValidateFunction_t)&Row30_00b1fbf0, (Simulator::ToXmlFunction_t)&Row30_0057cde0);
        cPlayer_sAttributes[30] = a;
    }
    {
        Attribute a("mCivConsequenceTrait", 0x0679fb54, 0x1108,
                  (Simulator::ReadFunction_t)&Row31_00572810, (Simulator::WriteFunction_t)&Row31_00572840, (Simulator::ReadTextFunction_t)&Row31_00692ff0, (Simulator::WriteTextFunction_t)&Row31_00694ee0,
                  (Simulator::ValidateFunction_t)&Row31_00b1fbf0, (Simulator::ToXmlFunction_t)&Row31_0057cde0);
        cPlayer_sAttributes[31] = a;
    }
    {
        Attribute a("mSpaceConsequenceTrait", 0x0679fb55, 0x110c,
                  (Simulator::ReadFunction_t)&Row32_00572810, (Simulator::WriteFunction_t)&Row32_00572840, (Simulator::ReadTextFunction_t)&Row32_00692ff0, (Simulator::WriteTextFunction_t)&Row32_00694ee0,
                  (Simulator::ValidateFunction_t)&Row32_00b1fbf0, (Simulator::ToXmlFunction_t)&Row32_0057cde0);
        cPlayer_sAttributes[32] = a;
    }
    {
        Attribute a("mInitCaptainKey", 0x07be547b, 0x1290,
                  (Simulator::ReadFunction_t)&Row33_00ae3430, (Simulator::WriteFunction_t)&Row33_00ae3450, (Simulator::ReadTextFunction_t)&Row33_00693150, (Simulator::WriteTextFunction_t)&Row33_00695080,
                  (Simulator::ValidateFunction_t)&Row33_00b1fbf0, (Simulator::ToXmlFunction_t)&Row33_00ae5720);
        cPlayer_sAttributes[33] = a;
    }
    {
        Attribute a("mPlayerSpecificEmpireData", 0x0679fb56, 0x11d8,
                  (Simulator::ReadFunction_t)&::FUN_00c7b240, (Simulator::WriteFunction_t)&::Write_00c77890, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row34_00b1fbf0, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > > >);
        cPlayer_sAttributes[34] = a;
    }
    {
        sTotalTimeInCVGDefault = 0x7fffffff;
        Attribute a("mTotalTimeInCVG", 0x06cfb746, 0x128c,
                  (Simulator::ReadFunction_t)&Row35_00572810, (Simulator::WriteFunction_t)&Row35_00572840, (Simulator::ReadTextFunction_t)&Row35_00693090, (Simulator::WriteTextFunction_t)&Row35_00694f00,
                  (Simulator::ValidateFunction_t)&Row35_00b1fbf0, (Simulator::ToXmlFunction_t)&Row35_00675ca0,
                  (Simulator::SetDefaultFunction_t)FUN_00c75a80);
        cPlayer_sAttributes[35] = a;
    }
    {
        Attribute a("mAdventuresCompleted", 0x07673918, 0x129c,
                  (Simulator::ReadFunction_t)&FUN_00c7a970, (Simulator::WriteFunction_t)&WriteU32Vector, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&::ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row36_00b1fbf0, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Int32Type> > >);
        cPlayer_sAttributes[36] = a;
    }
}
}  // namespace Simulator

// @ 0x01351ae0
void FUN_01351ae0(void)
{
    PropDesc d;
    d.mName = "mExplored";
    d.mHash = 0x5626ed3;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)&Simulator::ReadUint8;
    d.mFn28 = (void*)&WriteUint8_00bb9d00;
    d.mFn2C = (void*)ParseUChar;
    d.mFn30 = (void*)FormatUInt8;
    d.mFn34 = (void*)::SP::AlwaysTrue;
    d.mFn38 = (void*)Simulator::ToXmlBoolFlag;
    d.mType = 0xa2;
    gPropExplored = d;

    d.mName = "mMaxFoodWebLines";
    d.mHash = 0x6282444;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)U_01351ae0_1_24;
    d.mFn28 = (void*)U_01351ae0_1_28;
    d.mFn2C = (void*)::ParseChar;
    d.mFn30 = (void*)::FormatInt8;
    d.mFn34 = (void*)SAE0_F34A;
    d.mFn38 = (void*)SAE0_F38A;
    d.mType = 0xa1;
    gPropMaxFoodWebLines = d;

    d.mName = "mMaxTScore";
    d.mHash = 0x6282445;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)U_01351ae0_2_24;
    d.mFn28 = (void*)U_01351ae0_2_28;
    d.mFn2C = (void*)::ParseChar;
    d.mFn30 = (void*)::FormatInt8;
    d.mFn34 = (void*)SAE0_F34A;
    d.mFn38 = (void*)SAE0_F38A;
    d.mType = 0xa0;
    gPropMaxTScore = d;

    d.mName = "mSpeciesIsScanned";
    d.mHash = 0x5d2741e;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)SP::FUN_00c7b390;
    d.mFn28 = (void*)&WriteElem16Vector;
    d.mFn2C = (void*)&NoOp;
    d.mFn30 = (void*)::ClearBuffer;
    d.mFn34 = (void*)U_01351ae0_3_34;
    d.mFn38 = (void*)(Simulator::ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::Map<ContainerWriter::ResourceKey, ContainerWriter::TypedValue<ContainerWriter::BoolType> > >;
    d.mType = 0x8;
    gPropSpeciesIsScanned = d;

    d.mName = "mBuildingIsScanned";
    d.mHash = 0x5d27422;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)U_01351ae0_4_24;
    d.mFn28 = (void*)U_01351ae0_4_28;
    d.mFn2C = (void*)&NoOp;
    d.mFn30 = (void*)::ClearBuffer;
    d.mFn34 = (void*)U_01351ae0_4_34;
    d.mFn38 = (void*)U_01351ae0_4_38;
    d.mType = 0x20;
    gPropBuildingIsScanned = d;

    d.mName = "mVehicleIsScanned";
    d.mHash = 0x5d27426;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)U_01351ae0_5_24;
    d.mFn28 = (void*)U_01351ae0_5_28;
    d.mFn2C = (void*)&NoOp;
    d.mFn30 = (void*)::ClearBuffer;
    d.mFn34 = (void*)U_01351ae0_5_34;
    d.mFn38 = (void*)U_01351ae0_5_38;
    d.mType = 0x38;
    gPropVehicleIsScanned = d;

    d.mName = "mUFOIsScanned";
    d.mHash = 0x5d2742a;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)U_01351ae0_6_24;
    d.mFn28 = (void*)U_01351ae0_6_28;
    d.mFn2C = (void*)&NoOp;
    d.mFn30 = (void*)::ClearBuffer;
    d.mFn34 = (void*)U_01351ae0_6_34;
    d.mFn38 = (void*)U_01351ae0_6_38;
    d.mType = 0x50;
    gPropUFOIsScanned = d;

    d.mName = "mPoliticalIDsEncountered";
    d.mHash = 0x5f0de1b;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)&SP::FUN_00c7b510;
    d.mFn28 = (void*)&WriteElem8Vector;
    d.mFn2C = (void*)&NoOp;
    d.mFn30 = (void*)::ClearBuffer;
    d.mFn34 = (void*)U_01351ae0_7_34;
    d.mFn38 = (void*)(Simulator::ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::Map<unsigned, ContainerWriter::TypedValue<ContainerWriter::BoolType> > >;
    d.mType = 0x68;
    gPropPoliticalIDsEncountered = d;

    d.mName = "mTimeSinceLastSpiceUpdate";
    d.mHash = 0x689821d;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)Simulator::ReadTimer;
    d.mFn28 = (void*)Simulator::WriteTimer;
    d.mFn2C = (void*)&NoOp;
    d.mFn30 = (void*)::ClearBuffer;
    d.mFn34 = (void*)FUN_00ae3310;
    d.mFn38 = (void*)Simulator::ToXmlObjectPtr;
    d.mType = 0x80;
    gPropTimeSinceLastSpiceUpdate = d;
}

// @ 0x01351e60
void FUN_01351e60(void)
{
    PropDesc d;
    d.mName = "mEnemyEmpireID";
    d.mHash = 0x5626da6;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)Simulator::ReadInt32;
    d.mFn28 = (void*)::WriteUint32Value;
    d.mFn2C = (void*)ParseULong;
    d.mFn30 = (void*)FormatInt32;
    d.mFn34 = (void*)::SP::AlwaysTrue;
    d.mFn38 = (void*)Simulator::ToXmlUint32;
    d.mType = 0x8;
    gPropEnemyEmpireID = d;

    d.mName = "mTimeSinceWarStart";
    d.mHash = 0x57a0b60;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)Simulator::ReadTimer;
    d.mFn28 = (void*)Simulator::WriteTimer;
    d.mFn2C = (void*)&NoOp;
    d.mFn30 = (void*)ClearBuffer;
    d.mFn34 = (void*)FUN_00ae3310;
    d.mFn38 = (void*)Simulator::ToXmlObjectPtr;
    d.mType = 0x10;
    gPropTimeSinceWarStart = d;

    d.mName = "mPlayerStartStarsCount";
    d.mHash = 0x5626dae;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)U_01351e60_2_24;
    d.mFn28 = (void*)U_01351e60_2_28;
    d.mFn2C = (void*)::ParseLong;
    d.mFn30 = (void*)::FormatUInt32;
    d.mFn34 = (void*)SE60_F34;
    d.mFn38 = (void*)Simulator::ToXmlInt32;
    d.mType = 0x30;
    gPropPlayerStartStarsCount = d;

    d.mName = "mEnemyStartStarsCount";
    d.mHash = 0x5626ec6;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)U_01351e60_3_24;
    d.mFn28 = (void*)U_01351e60_3_28;
    d.mFn2C = (void*)U_01351e60_3_2c;
    d.mFn30 = (void*)U_01351e60_3_30;
    d.mFn34 = (void*)SE60_F34;
    d.mFn38 = (void*)Simulator::ToXmlInt32;
    d.mType = 0x34;
    gPropEnemyStartStarsCount = d;

    d.mName = "mPlayerStarsCaptured";
    d.mHash = 0x5626eca;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)U_01351e60_4_24;
    d.mFn28 = (void*)U_01351e60_4_28;
    d.mFn2C = (void*)U_01351e60_4_2c;
    d.mFn30 = (void*)U_01351e60_4_30;
    d.mFn34 = (void*)SE60_F34;
    d.mFn38 = (void*)Simulator::ToXmlInt32;
    d.mType = 0x38;
    gPropPlayerStarsCaptured = d;

    d.mName = "mEnemyStarsCaptured";
    d.mHash = 0x5626ece;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)U_01351e60_5_24;
    d.mFn28 = (void*)U_01351e60_5_28;
    d.mFn2C = (void*)U_01351e60_5_2c;
    d.mFn30 = (void*)U_01351e60_5_30;
    d.mFn34 = (void*)SE60_F34;
    d.mFn38 = (void*)Simulator::ToXmlInt32;
    d.mType = 0x3c;
    gPropEnemyStarsCaptured = d;
}

// globals this file uses, with the values the game starts with
char g_szAllocatorH[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";  // 0x013ebb38
wchar_t g_wstrEmpty[] = L"map";  // 0x013f6254
uint32_t g_nUFOInventoryArg = 0x40626000u;  // 0x0150d6dc
