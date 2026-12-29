extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// src/game/SPGonzago/SPCreatureDisplayStrategy.cpp -- migrated from slice(s) s00d2dd20, s00d2cea0, s00d2bd00, s00b6b1a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureDisplayStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cPlanet.h"
#include "SP/cPropertyManager.h"
#include "cSPUILayout.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cString.h"
#include "SP/SlotMessage.h"
#include "SP/cSPTimer.h"
#include "SP/GameMode.h"
#include "EA/AutoRefCount.h"
#include "cSPVector2.h"
#include <new>
#include <xmmintrin.h>
#include "sse_helpers.h"
#include "fixed_hash_map.h"
#include "EA/UTFWin/AllocAligned.h"
#include <intrin.h>
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPUINewProgressBar.h"
#include "SP/cTerrainSphere.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include <string.h>
using SP::cSPTimer;
#include "rw/math/vpu/Vector3.h"
#include "SP/GonzagoSystems.h"
#include "cSPUIPosse.h"
using SP::cSpeciesProfile;
#include "SP/cSPUIEventLog.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/cTerrainEditor.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
namespace SP { namespace Achievements { void* GetController(); } }
extern float kFloat100;
namespace SP { void* TribeRelationshipManager(); }
namespace EA { namespace UTFWin { void* GetDefaultAllocator(); } }
struct FixedPool { void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int); };
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
namespace SP { class cCreatureModeStrategy; extern cCreatureModeStrategy* g_CreatureModeStrategy; }
extern "C" float g_fHalf;
using SP::cGameNounManager;
#include "SPGonzago/CreatureDisplayCallees.h"
struct cSPUIPosse_s00e2_4700 {  // defined in SPGonzago/SPUIPosse.cpp
    void* FindItem(int);  // 0x00e24c90
};
struct cSPUIPosseItem2_s00e2_5710 {  // defined in SPGonzago/SPUIPosse.cpp
    void* ctor(int, int);  // 0x00e25a60
};
class cSPCreatureBase;
extern "C" cSPCreatureBase* BuildingTarget(cSPCreatureBase*) throw(...);  // 0x00d99500
namespace SP { class cTerrainSphere; }
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
    bool Flag389();  // 0x00c0c100
};
struct C_00c0c1b0 {  // defined in SPGonzago/SmallFunctions.cpp
    int Get();  // 0x00c0c1b0
};
struct cAvatar_s00c0_c120 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsDisplayMode();  // 0x00c0c120
};
struct cSPUIGlobalUI_s00e0_33d0 {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void* Construct();  // 0x00e03ab0
};
void operator delete[](void*);  // 0x00f47380
class cVObj;
struct PHNode;
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* GetTargetAsCreature();  // 0x00c0ee70
    void* ApplyCombatTarget();  // 0x00c0ee90
};
struct PHTable {  // defined in SPAudio/AudioSystem.cpp
    void FreeBuckets(PHNode**, unsigned int);  // 0x00a24480
};
struct cSPCreatureBase_s00c1_c9f0 {  // defined in SPGonzago/SPCreatureBase.cpp
    cVObj* FUN_00c1d400(unsigned int, unsigned int);  // 0x00c1d400
    cVObj* FUN_00c1d460(unsigned int, unsigned int);  // 0x00c1d460
};
struct GlobalUI {  // defined in SPGonzago/SPUIGlobalUI.cpp
    char FUN_12d0(void*, float);  // 0x00e012d0
    void SetVisibility(void*);  // 0x00e01350
    void* FindWindowByID(void*);  // 0x00e012b0
};
struct cSPUISocialRainbow_s00e3_3270 {  // defined in SPGonzago/SPUISocialRainbow.cpp
    bool ReleaseResources();  // 0x00e33a00
};
namespace Simulator { struct cCreatureBase; }
struct IV_s00b6_94a0;
extern "C" void FUN_00b69990(IV_s00b6_94a0*) throw(...);  // 0x00b69990
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }  // 0x00921340
void RefreshUITooltips();  // 0x00b6c280
using SP::cString;
using rw::math::vpu::Vector3;

// unnamed retail callees and globals (address in the comment)
#pragma warning(disable : 4100)

// ---- items of slice s00b6b1a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;
typedef unsigned short u16;
extern wchar_t       gEmptyString16[];  // 0x01667bac eastl::gEmptyString16 (L"")
struct cTextRoot;
extern "C" cTextRoot* StatusDisplay() throw(...);                                                     // 0x0067de40
struct WString {
    const wchar_t* mBegin;   // +0x00
    const wchar_t* mEnd;     // +0x04
    const wchar_t* mCap;     // +0x08

    void assign(const wchar_t* b, const wchar_t* e);   // 0x00423650
    void RangeInitialize(const wchar_t* s);            // 0x00579a90
    ~WString() {
        if ((((u32)((const char*)mCap - (const char*)mBegin)) & 0xfffffffeu) > 2 && mBegin != 0)
            delete[] (wchar_t*)mBegin;
    }
};
struct EStr {
    wchar_t* mBegin;    // +0x00
    wchar_t* mEnd;      // +0x04
    wchar_t* mCap;      // +0x08
    u32      m0c;       // +0x0c
    wchar_t* m10;       // +0x10
                        // +0x14: 0x40-byte inline buffer

    EStr* Construct(const unsigned short* text);       // 0x006743f0
    EStr* Construct(const wchar_t* text) { return Construct(reinterpret_cast<const unsigned short*>(text)); }
    EStr* Init(const wchar_t* a, const wchar_t* b);    // 0x00672750
};
struct cTextObj;
struct cTextRoot {
    virtual void      r00();
    virtual void      r04();
    virtual void      r08();
    virtual void      r0c();
    virtual void      r10();
    virtual void      r14();
    virtual void      r18();
    virtual void      r1c();
    virtual cTextObj* r20();                            // +0x20
};
struct cTextObj {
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
    virtual void v30(cString* out, u32* key, int flag); // +0x30
};
struct cObjBase {                                       // anything with slot +0x0c
    virtual void  b00();
    virtual void  b04();
    virtual void  b08();
    virtual void* b0c(u32 key);                         // +0x0c
};
struct cSpeciesInfo {
    u8  pad000[0x15c];
    int m15c;                                           // +0x15c
};
struct cCreature {                                      // cSPCreatureCitizen-ish
    virtual void  c00();
    virtual void  c04();
    virtual void  c08();
    virtual void* c0c(u32 key);                         // +0x0c
    u8  pad010[0xb20 - 0x10];
    cSpeciesProfile* mSpecies;                          // +0xb20
    u8  padb24[0xb38 - 0xb24];
    WString mName;                                      // +0xb38
    u8  padb44[0xb58 - 0xb44];
    u8  mFlagsB58;                                      // +0xb58

    u8      IsLeader();                                 // 0x00c232d0
    __forceinline u8 Flag388() { return ((C_s00c0_bd70*)this)->Flag388(); }  // 0x00c0c0e0
    __forceinline u8 Flag389() { return ((C_s00c0_bd70*)this)->Flag389(); }  // 0x00c0c100
    int     FUN_00c22dc0();                             // 0x00c22dc0
};
struct cCtxTag {
    u32 mKey;                                           // +0x00
    void Destroy();                                     // 0x006886e0
};
// ---- items of slice s00b6b1a0 end

// ---- items of slice s00d2bd00 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char gsAllocatorFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
#define nullptr 0
class cUIWindow {
public:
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
    virtual int32_t IsShown();                  // 0x028
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual float* GetPosition();               // 0x038
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual void v5c();
    virtual void SetRect(void* pRect);          // 0x060
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual void SetPosition(float fX, float fY);          // 0x070
virtual void v74();
virtual void v78();
    virtual void SetVisible(int32_t nShow, int32_t nFade); // 0x07c
};
class cEventList {
public:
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
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
    virtual void SetActive(int32_t nActive);    // 0x0c0

    uint8_t mPad004[0xa0];                      // 0x004
    void** mpEntryBegin;                        // 0x0a4
    void** mpEntryEnd;                          // 0x0a8
};
class cSPUIGlobalUI {
public:
};
class cRefCounted {
public:
    virtual void AddRef();                      // slot 0x00
    virtual void Release();                     // slot 0x04
};
class cCreatureTimerBar {
public:
    void Update(int32_t nTick, void* pCreature);
    void SetBarPosition(float fValue);
    void SetVisibility(int32_t nVisible);       // 0x00d2bc90

    uint8_t mbVisible;                          // 0x000
    uint8_t mPad001[0x03];                      // 0x001
    ::cSPUILayout* mpLayout;                                // 0x004
    float mafFillRect[4];                       // 0x008
    uint8_t mPad018[0x20];                      // 0x018
    cSPTimer mFadeTimer;                        // 0x038
};
class cCreatureData {
public:
    uint8_t mPad000[0x5c8];                     // 0x000
    uint32_t mnMaxHealth;                       // 0x5c8
};
class cCreature_s00d2_bd00 {
public:
    uint8_t mPad000[0xb20];                     // 0x000
    cCreatureData* mpData;                      // 0xb20
    uint8_t mPadB24[0x90];                      // 0xb24
    uint32_t mnHealth;                          // 0xbb4
};
class cCreatureDisplayStrategy {
public:
    void UpdateAfterEditor(void* pItem);
    void SetUIVisible(int32_t nVisible);
    void ReloadTuning();
    void AddPosseItem(void* pItem);
    bool OnSelectItem(void* pSelection, struct SelectMessage_00d2c570* pMessage);
    void Activate(void* pItem);

    uint8_t mPad000[0x04];                      // 0x000
    uint8_t mbField04;                          // 0x004
    uint8_t mPad005[0x50];                      // 0x005
    uint8_t mbField55;                          // 0x055
    uint8_t mPad056[0x02];                      // 0x056
    cSPUIGlobalUI* mpGlobalUI;                  // 0x058
    cEventList* mpEventList;                    // 0x05c
    uint8_t mPad060[0x48];                      // 0x060
    cCreatureTimerBar mTimerBar;                // 0x0a8
};
class cBucketNode {
public:
    uint32_t mnHash;                            // 0x000
    uint8_t mPad004[0x10];                      // 0x004
    cBucketNode* mpNext;                        // 0x014
};
class cBucketTable {
public:
    void Rebuild(uint32_t nBucketCount);

    uint8_t mPad000[0x04];                      // 0x000
    void** mpBuckets;                           // 0x004
    uint32_t mnBucketCount;                     // 0x008
    uint8_t mPad00c[0x10];                      // 0x00c
    void* mpFreeHead;                           // 0x01c
    uint8_t mPad020[0x04];                      // 0x020
    void* mpPoolLo;                             // 0x024
    void* mpPoolHi;                             // 0x028
    uint8_t mPad02c[0x04];                      // 0x02c
    void* mpSentinel;                           // 0x030
};
class cPoolBlock {
public:
    uint8_t mPad000[0x04];                      // 0x000
    void* mpNextBlock;                          // 0x004
};
class cPool {
public:
    void Advance();
    void Allocate(void** ppValue);

    uint8_t mPad000[0x08];                      // 0x000
    uint8_t* mpCurrent;                         // 0x008
    uint8_t* mpBlock;                           // 0x00c
    uint8_t* mpBlockEnd;                        // 0x010
    cPoolBlock** mppBlockCursor;                // 0x014
};
class cAllocPool {
public:
    void Allocate(void** ppValue);

    cPoolBlock** mppBlockBase;                  // 0x000
    int32_t mnCapacity;                         // 0x004
    uint8_t mPad008[0x10];                      // 0x008
    void* mpFreeEntry;                          // 0x018
    uint8_t* mpBlock;                           // 0x01c
    uint8_t* mpBlockEnd;                        // 0x020
    cPoolBlock** mppBlockCursor;                // 0x024
};
class cListNode {
public:
    uint32_t mKey;                              // 0x000
    cRefCounted* mpValue;                       // 0x004
    cListNode* mpNext;                          // 0x008
};
struct EraseIter_d2c9f0 {                       // eastl::hashtable_iterator
    cListNode* mpNode;
    cListNode** mpBucket;
    EraseIter_d2c9f0() {}
    EraseIter_d2c9f0(const EraseIter_d2c9f0& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    EraseIter_d2c9f0(cListNode* node, cListNode** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit EraseIter_d2c9f0(cListNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    EraseIter_d2c9f0& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
    bool operator==(const EraseIter_d2c9f0& x) const { return mpNode == x.mpNode; }
    bool operator!=(const EraseIter_d2c9f0& x) const { return mpNode != x.mpNode; }
};
struct PoolLink_d2c9f0 { PoolLink_d2c9f0* mpNext; };
struct Pool_d2c9f0 {
    PoolLink_d2c9f0* mpHead;
    __forceinline void deallocate(void* p) { ((PoolLink_d2c9f0*)p)->mpNext = mpHead; mpHead = (PoolLink_d2c9f0*)p; }
};
class cListIterator {
public:
    cListNode* mpNode;                          // 0x000
    void** mpSlot;                              // 0x004
};
class cNodeList {
public:
    cListIterator* Erase(cListIterator* pOut, cListNode* pNode, cListNode** ppHead);
    EraseIter_d2c9f0 DoErase(EraseIter_d2c9f0 i);   // 0x00d2c9f0 (eastl erase(iterator))

    uint8_t mPad000[0x0c];                      // 0x000
    int32_t mnCount;                            // 0x00c
    uint8_t mPad010[0x0c];                      // 0x010
    cListNode* mpFreeHead;                      // 0x01c
    uint8_t mPad020[0x04];                      // 0x020
    void* mpPoolLo;                             // 0x024
    void* mpPoolHi;                             // 0x028
    uint8_t mPad02c[0x04];                      // 0x02c
    void* mpSentinel;                           // 0x030
};
void* __stdcall AllocHashBuckets(uint32_t nBucketCount);  // 0x00c765a0
void __stdcall RaisePoolOverflow(int32_t nA, int32_t nB); // 0x01044f80
void* __fastcall GetItemID(void* pManager);      // 0x00b1f9c0
extern "C" void SetWindowImage_00807bb0(void* pWindow, int32_t nImage) throw(...);     // 0x00807bb0
extern "C" int32_t CreateImageFromResource2(void* pRes, void** ppImage, int32_t nA, int32_t nB, int32_t nC) throw(...); // 0x00806230
extern "C" void __fastcall FUN_00c0b950(void* pAvatar) throw(...);   // 0x00c0b950
void FUN_00d49450(void* pA);
extern "C" void SetCreatureDisplayMode() throw(...);
void FUN_00d2b8f0(void* pA, void* pB);
void FUN_00d2b5f0(void* pA);
struct tCamCtrl {
    void FUN_00d20950(uint32_t nMode);          // 0x00d20950
};
struct cCombatantHP {
};
struct cUIPosse15 {
};
void FUN_00d49820(void* pA, int32_t nB);
extern "C" void FUN_00d38780(...) throw(...);
extern "C" void VerbTray_HandleRebuild() throw(...);
extern "C" void* __fastcall FUN_00c0bc00(void* pCreature) throw(...); // 0x00c0bc00
void FUN_00e39710(void* pA);
extern "C" void CreatureModeStrategy() throw(...);
void KillSetiEffects(uint32_t nId);             // 0x00435ed0
namespace SP { class cIApp; cIApp* App(); }      // 0x0067dd10; SP::App, declared in SP/Accessor.h
extern "C" void GetDefaultAllocator_009512c0() throw(...);
inline cSPVector2::cSPVector2(float px, float py) { x = px; y = py; }
extern "C" float* FUN_00ac8f00(float* out, void* properties, uint32_t id, cSPVector2 fallback) throw(...); // 0x00ac8f00
struct cCreatureModeTuning {
    uint8_t mPad000[0xb4];
    void* mpProperties;
};
static inline void* CreatureTuningProperties()
{
    void* properties = (*(cCreatureModeTuning**)&SP::g_CreatureModeStrategy)->mpProperties;
    // Finish the singleton lookup before the output-address setup.
    _ReadWriteBarrier();
    return properties;
}
float g_fOne = 1.0f;
// ---- items of slice s00d2bd00 end

// ---- items of slice s00d2cea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cRefCounted_s00d2_cea0 {
    void*    mpVtable;                                       // +0x00
    int32_t  mRefCount;                                      // +0x04
    int32_t  mPad08;                                         // +0x08
    void FUN_00e28a80();                                     // 0x00e28a80
};
}
namespace SP {
struct cFixedPoolHead {
    void*    mpHead;                                         // +0x00
};
struct cFixedPoolBase : cFixedPoolHead {
    uint32_t mPad04[5];                                      // +0x04
};
}
namespace SP {
struct cPHTable {
    uint32_t mPad00;                                         // +0x00
    void*    mpBuckets;                                      // +0x04
    uint32_t mBucketCount;                                   // +0x08
    uint32_t mEntryCount;                                    // +0x0c
    uint32_t mPad10[3];                                      // +0x10 .. +0x1b
    void*    mpFreeList;                                     // +0x1c
    uint32_t mPad20;                                         // +0x20
    void*    mpPoolBegin;                                    // +0x24
    void*    mpPoolEnd;                                      // +0x28
    uint32_t mPad2c;                                         // +0x2c
    void*    mpSentinel;                                     // +0x30
};
}
namespace SP {
struct cRectHashTable {
    uint32_t mPad00[2];                                      // +0x00
    uint32_t mBucketCount;                                   // +0x08
    uint32_t mPad0c;                                         // +0x0c
    float    mDefaultMaxX;                                   // +0x10
    float    mDefaultMaxY;                                   // +0x14
    void*    mpIterator;                                     // +0x18
    cFixedPoolBase mPool;                                    // +0x1c
    uint32_t mPad34[9];                                      // +0x34 .. +0x57
    uint8_t  mPoolStorage[0xc0];                             // +0x58
    uint32_t mPad118;                                        // +0x118
    uint32_t mPad11c;                                        // +0x11c
    uint32_t mPad120;                                        // +0x120
    uint32_t mPad124;                                        // +0x124
    uint32_t mPad128;                                        // +0x128
    uint32_t mPad12c;                                        // +0x12c
    uint32_t mPad130;                                        // +0x130
    uint32_t mPad134;                                        // +0x134
    uint32_t mPad138;                                        // +0x138
    uint32_t mPad13c;                                        // +0x13c
    cFixedPoolBase mMapPool;                                 // +0x140
    uint8_t  mMapStorage[0xc0];                              // +0x158? size 0xc0
    cRectHashTable* Construct(void* a, void* b);
};
}
namespace SP {
struct cRoundedQueuePool {
    uint32_t   mPad00[2];                                    // +0x00
    long long* mpBegin;                                      // +0x08
    uint32_t   mPad0c[3];                                    // +0x0c .. +0x17
    long long* mpEnd;                                        // +0x18
    uint32_t   mPad1c;                                       // +0x1c
    long long* mpCapacity;                                   // +0x20
    uint32_t   mPad24[2];                                    // +0x24

    bool empty() const { return mpBegin == mpEnd; }
    long long& front() { return *mpBegin; }
    __forceinline void pop_front() { ((cPool*)this)->Advance(); }   // 0x00d2c9b0
};
}
namespace SP {
struct cRoundedQueue {
    int               mState;                                // +0x00  0: waiting for an amount, 1: showing one
    cRoundedQueuePool mPool;                                 // +0x04
    cSPTimer          mTimer;                                // +0x30
    void Append(float value);
    void Tick(unsigned int tick);
};
}
struct TimerOwner { TimerOwner* Ctor();     void Dtor();
};                   // SPGonzago/_at_00af0000.cpp, 0x00af14b0

namespace SP {
struct cListHolder_00e33a00 {
};
struct cCreatureDisplayStrategy_s00d2_cea0 {
    void*    mpVtable;                                       // +0x00
    uint32_t mPad04;                                         // +0x04
    uint32_t mCapacity;                                      // +0x08
    void*    mpAllocator;                                    // +0x0c
    float    mMaxValue;                                      // +0x10
    float    mMinValue;                                      // +0x14
    void*    mpList;                                         // +0x18
    uint32_t mPad1c[6];                                      // +0x1c .. +0x33
    uint32_t mAllocatorBase;                                 // +0x34
    uint32_t mPad38;                                         // +0x38
    void*    mpVtableB;                                      // +0x3c
    void*    mMessenger;                                     // +0x40
    uint32_t mPad44[1];                                      // +0x44
    void*    mp48;                                           // +0x48
    void*    mp4c;                                           // +0x4c
    uint32_t mState;                                         // +0x50
    uint8_t  mFlag54;                                        // +0x54
    uint8_t  mFlag55;                                        // +0x55
    uint32_t mPad58[0x10 / 4];                               // +0x58 .. +0x67
    cGonzagoTimer mTimer1;                                   // +0x68
    cGonzagoTimer mTimer2;                                   // +0x88

    uint32_t mPadA8[0x38 / 4];                               // +0xa8 .. +0xdf
    cGonzagoTimer mTimer3;                                   // +0xe0
    cGonzagoTimer mTimer4;                                   // +0x100

    uint32_t mPad120;                                        // +0x120
    cRefCounted_s00d2_cea0* mpRef124;                                   // +0x124
    uint32_t mPad128;                                        // +0x128
    uint32_t mSub12c[0x5c / 4];                              // +0x12c .. +0x187
    void*    mp188;                                          // +0x188
    void*    mp18c;                                          // +0x18c
    cPHTable mTable;                                         // +0x190
    uint32_t mPad1c4[0x14 / 4];                              // +0x1c4 .. +0x1d7
    void*    mpCursor194;                                    // +0x194
    uint32_t mCursorCount198;                                // +0x198
    cGonzagoTimer mTimer158;                                 // +0x158

    cCreatureDisplayStrategy_s00d2_cea0* Init();
    void Deactivate();
    void Destroy();                                          // 0x00d2d3d0
};
}
namespace SP {
EA::Messaging::Server* MessageServer();                      // 0x0067dcc0
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
void  __cdecl FUN_00d2c490(uint32_t value);                  // 0x00d2c490
}
namespace SP {
}
namespace SP {
uint32_t __cdecl FUN_009213c0(void* obj);                    // 0x009213c0
}
namespace SP {
void  __cdecl FUN_00d2bf60(uint32_t value);                  // 0x00d2bf60
}
namespace SP {
void  __cdecl FUN_00d2c3e0(void* node, void* a, void** b, void** c,
                           void* d, void** e, cFixedPoolBase* pool); // 0x00d2c3e0
}
namespace SP {
void  __cdecl FUN_00b5d6b0(void* node, void* a, void** b, void** c,
                           void* d, void** e, cFixedPoolBase* pool); // 0x00b5d6b0
}
namespace SP {
void  __cdecl FUN_00b5d220(uint32_t value);                  // 0x00b5d220
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern const float gDefaultMax;                              // 0x013f0620
}
namespace SP {
extern const float gDefaultMin;                              // 0x01470f1c
}
// ---- items of slice s00d2cea0 end

// ---- items of slice s00d2dd20 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kTwoPow32 = 4.2949673e+09f;        // 0x013f4fd0  4.2949673e+09f (int -> float, negative)
static const float kInv10000 = 0.0001f;        // 0x013ebca0  0.0001f
static const float kHundred = 100.0f;         // 0x013ec4d0  100.0f
static const float kInv100 = 0.01f;          // 0x013eb960  0.01f
float kHintThresholdLo = 1.0f; // 0x01582ff0
float kHintThresholdHi = 2.0f; // 0x01582ff4
#pragma pack(push, 4)
#pragma pack(pop)
struct Matrix3Rows { float m[9]; };
class cAvatar_s00d2_dd20;
class cTerrainSphere {
public:
    unsigned char mPad00[0x10f0];
    float         mHeight;      // +0x10f0
    float         mHeightMax;   // +0x10f4
};
class cAvatarMood {
public:
    unsigned char mPad00[4];
};
struct AvatarFlagsB58 {
    unsigned int mFlag0  : 1;
    unsigned int mFlag1  : 1;
    unsigned int mFlag2  : 1;
    unsigned int mFlag3  : 1;
    unsigned int mFlag4  : 1;
    unsigned int mFlag5  : 1;
    unsigned int mFlag6  : 1;
    unsigned int mFlag7  : 1;
    unsigned int mFlag8  : 1;
    unsigned int mFlag9  : 1;
    unsigned int mFlag10 : 1;
    unsigned int mFlag11 : 1;
};
class cLocomotive {
public:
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
    virtual const Vector3* GetPosition();            // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
    virtual bool FUN_0048();                         // +0x48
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
    virtual double FUN_0074();                       // +0x74  st0 result
};
class cSpeciesData {
public:
    unsigned char mPad00[0x61c];
    int           mMode;         // +0x61c
};
class cAvatar_s00d2_dd20 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cAvatar_s00d2_dd20* FUN_000C(unsigned int id);                                  // 0x0c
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
virtual void v74();
virtual void v78();
virtual void v7c();
    virtual void v80();                                                              // 0x80
    virtual void FUN_0084(void* arg);                                                // 0x84
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void vA0();
virtual void vA4();
virtual void vA8();
virtual void vAC();
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
    virtual int  FUN_00D8();                                                         // 0xd8

    void*  FUN_00c0ee60(unsigned char slot, int flag);   // 0x00c0ee60
    void*  FUN_00c14e70(unsigned int guid);           // 0x00c14e70

    unsigned char  mPad04[0xc0 - 0x04];
    cLocomotive    mLocomotive;  // +0xc0
    unsigned char  mPadC4[0x137 - 0xc4];
    unsigned char  mField137;    // +0x137
    unsigned char  mPad138[0x5a8 - 0x138];
    cAvatarMood    mMood;        // +0x5a8
    unsigned char  mPad5ac[0x5e0 - 0x5ac];
    float          mMadTimer;    // +0x5e0
    unsigned char  mPad5e4[0xb20 - 0x5e4];
    cSpeciesData*  mpSpecies;    // +0xb20
    unsigned char  mPadB24[0xb28 - 0xb24];
    unsigned char  mCombatDataB28[0xb4c - 0xb28];  // +0xb28  handed to the mode helpers
    void*          mpOwnerB4c;   // +0xb4c  object whose +8 owns the avatar
    unsigned char  mPadB50[0xb58 - 0xb50];
    AvatarFlagsB58 mFlagsB58;    // +0xb58
    unsigned char  mSlotB5c;     // +0xb5c
    unsigned char  mPadB5d;
    unsigned char  mFieldB5e;    // +0xb5e
};
class cUIWindow_s00d2_dd20 {
public:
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
virtual void v74();
virtual void v78();
    virtual void SetState(int kind, bool flag);   // +0x7c
    virtual void SetText(const void* text);       // +0x80
};
class cSPUILayout_s00d2_dd20 {
public:
};
class cPosseUI {
public:
    cSPUILayout_s00d2_dd20* GetBuffer();                  // 0x0093b6c0
};
class cSPUINewProgressBar {
public:
    void Update(float ratio, int value);         // 0x00e29da0
};
class cHintObject {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cAvatar_s00d2_dd20* FUN_000C(unsigned int id);  // +0x0c
};
class cHintProvider {
public:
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
    virtual cHintObject* FUN_0034();             // +0x34
};
class cSub128 {
public:
    void FUN_00d2d560(float value);              // 0x00d2d560
};
struct Vec3;
class cPlanetModel {
public:
    Vec3* GetNormalAt(Vec3* pOut, const Vec3* pPos);             // 0x00b7e3b0
};
cPlanetModel* PlanetModel();                                     // 0x00b3d350
void  OrthogonalVector(Vector3* pOut, const Vector3* pIn);       // 0x006985b0
void* Matrix3FromFacingAndUp(Matrix3Rows* pOut, const Vector3* pFacing,
                             const Vector3* pUp);                // 0x0069b440
class cXformMsg {
public:
    cXformMsg();                                 // 0x00434040
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void FUN_0018(void* p);              // +0x18
    virtual void v1c();
    virtual void FUN_0020(void* p);              // +0x20

    unsigned short mFlags;    // +0x04
    unsigned short mSeq;      // +0x06
    Vector3        mPos;      // +0x08
    unsigned char  mPad14[0x18 - 0x14];
    float          mDist;     // +0x18
    unsigned char  mPad1c[0x24 - 0x1c];
    Matrix3Rows    mMatrix;   // +0x24
};
void  VerbTray_Update(float value);                      // 0x00d4a930
void  EA_Locale_SetNumberString(int value, int hi, void* out, unsigned int radix); // 0x00881ae0
extern "C" double GetCurrentDNA() throw(...);                                   // 0x00d2e350
extern "C" int   IsHUDHidden() throw(...);                                    // 0x00d2e490
class cCreatureDisplayStrategy_s00d2_dd20 {
public:
    void DrawLayer(unsigned int param_2, unsigned int tick);   // 0x00d2dd20  (this file)

    void FadeCreaturesInTheWay(void* fadedCreatures, float elapsed);   // 0x00d2d7d0
    void FUN_010829f0(void* param);                   // 0x010829f0

    unsigned char  mPad00[0x4c];
    cAvatar_s00d2_dd20*       mpAvatarTarget;    // +0x4c
    int            mPrevHint;         // +0x50
    unsigned char  mPrevFlag;         // +0x54
    unsigned char  mbDisplayEnabled;  // +0x55
    unsigned char  mPad56[0x58 - 0x56];
    cPosseUI*      mpPosseUI;         // +0x58
    unsigned char  mPad5c[0xa8 - 0x5c];
    cCreatureTimerBar mTimerBar;                 // +0xa8
    unsigned char  mPad100[0x124 - 0x100];
    cSPUINewProgressBar* mpProgressBar;   // +0x124
    cSub128        mSub128;           // +0x128
    unsigned char  mPad12c[0x190 - 0x129];
    unsigned char  mSub190;           // +0x190
};
// ---- items of slice s00d2dd20 end

struct il2c_vc0_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc2_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct il2c_vc3_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc4_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct il2c_vc5_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct il2c_vc7_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc8_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct il2c_vc9_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc10_s00b6b4c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct WindowAreaVec4;
WindowAreaVec4 * SPUIHelpers_GetMainWindowArea(WindowAreaVec4 *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
extern "C" unsigned char g_01464c2c[];
extern "C" unsigned char g_01464c3c[];
extern "C" unsigned char g_01464c50[];
extern "C" unsigned char g_01464c5c[];
extern "C" unsigned char g_01464c68[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" int __cdecl FUN_0067de40(...);
struct C_006886e0_s00b6b4c0 { void FUN_006886e0(); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00b6b4c0
extern "C" EStr* FUN_00b6b4c0(EStr* result, void* obj) throw(...)
{
    int t1007;
    int v_l40[5];
    int v_l20[5];
    int t1057;
    int t1103;
    int t1149;
    int t1195;
    int t1252;
    if ((int)obj != 0) {
        t1007 = ((int)((il2c_vc0_s00b6b4c0*)obj)->s3((int)((-805081592))));
    } else {
        t1007 = 0;
    }
    (*(int*)&v_l40[1]) = (int)g_01667bac;
    (*(int*)&v_l40[2]) = (int)g_01667bac;
    (*(int*)&v_l40[3]) = (int)g_01667bae;
    (*(int*)&v_l40) = (int)((-895286356));
    ((SP::cSpeciesProfile*)*(int*)((char*)t1007 + 2848))->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)((int)&v_l40[1]));
    if (((int)((COps_s00c0_4590*)t1007)->FUN_00c04590()) != 0) {
        if (*(int*)((char*)((int)((COps_s00c0_4590*)t1007)->FUN_00c04590()) + 348) == 7) {
            ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)((-1386870772)), 90498640, (const wchar_t*)g_01464c68);
            ((il2c_vc2_s00b6b4c0*)((int)((il2c_vc1_s00b6b4c0*)FUN_0067de40())->s8()))->s12(((int)&v_l20), ((int)&v_l40), 1);
            ((EStr*)(int)result)->Construct((unsigned short const *)((int)((SP::cString*)((int)&v_l20))->c_str()));
            ((SP::cString*)&v_l20)->SP::cString::~cString();
            t1057 = (*(int*)&v_l40[1]);
            if ((((*(int*)&v_l40[3]) - t1057) & (-2)) <= 2 || t1057 == 0) {
                t1252 = (int)result;
                return (EStr*)t1252;
            }
            operator delete[]((void *)t1057);
            return (EStr*)result;
        }
    }
    if ((unsigned char)((int)((SP::cSPCreatureBase*)t1007)->IsAdult()) == (unsigned char)0) {
        ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)((-1386870772)), (unsigned int)((-1288706782)), (const wchar_t*)g_01464c5c);
        ((il2c_vc4_s00b6b4c0*)((int)((il2c_vc3_s00b6b4c0*)FUN_0067de40())->s8()))->s12(((int)&v_l20), ((int)&v_l40), 1);
        ((EStr*)(int)result)->Construct((unsigned short const *)((int)((SP::cString*)((int)&v_l20))->c_str()));
        ((SP::cString*)&v_l20)->SP::cString::~cString();
        t1103 = (*(int*)&v_l40[1]);
        if ((((*(int*)&v_l40[3]) - t1103) & (-2)) > 2) {
            if (t1103 != 0) {
                operator delete[]((void *)t1103);
                return (EStr*)result;
            }
        }
    } else {
        if ((unsigned char)((int)((C_s00c0_bd70*)t1007)->Flag388()) != (unsigned char)0) {
            ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)((-1386870772)), 93697835, (const wchar_t*)g_01464c50);
            ((il2c_vc6_s00b6b4c0*)((int)((il2c_vc5_s00b6b4c0*)FUN_0067de40())->s8()))->s12(((int)&v_l20), ((int)&v_l40), 1);
            ((EStr*)(int)result)->Construct((unsigned short const *)((int)((SP::cString*)((int)&v_l20))->c_str()));
            ((SP::cString*)&v_l20)->SP::cString::~cString();
            t1149 = (*(int*)&v_l40[1]);
            if ((((*(int*)&v_l40[3]) - t1149) & (-2)) > 2) {
                if (t1149 != 0) {
                    operator delete[]((void *)t1149);
                    return (EStr*)result;
                }
            }
        } else {
            if ((unsigned char)((int)((C_s00c0_bd70*)t1007)->Flag389()) != (unsigned char)0) {
                ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)((-1386870772)), (unsigned int)((-1800620297)), (const wchar_t*)g_01464c3c);
                ((il2c_vc8_s00b6b4c0*)((int)((il2c_vc7_s00b6b4c0*)FUN_0067de40())->s8()))->s12(((int)&v_l20), ((int)&v_l40), 1);
                ((EStr*)(int)result)->Construct((unsigned short const *)((int)((SP::cString*)((int)&v_l20))->c_str()));
                ((SP::cString*)&v_l20)->SP::cString::~cString();
                t1195 = (*(int*)&v_l40[1]);
                if ((((*(int*)&v_l40[3]) - t1195) & (-2)) > 2) {
                    if (t1195 != 0) {
                        operator delete[]((void *)t1195);
                        return (EStr*)result;
                    }
                }
            } else {
                if ((unsigned char)(*(unsigned char*)((char*)t1007 + 2904) & 1) != 0) {
                    ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)((-1386870772)), (unsigned int)((-214964965)), (const wchar_t*)g_01464c2c);
                    ((il2c_vc10_s00b6b4c0*)((int)((il2c_vc9_s00b6b4c0*)FUN_0067de40())->s8()))->s12(((int)&v_l20), ((int)&v_l40), 1);
                    ((EStr*)(int)result)->Construct((unsigned short const *)((int)((SP::cString*)((int)&v_l20))->c_str()));
                    ((SP::cString*)&v_l20)->SP::cString::~cString();
                    ((C_006886e0_s00b6b4c0*)&v_l40)->FUN_006886e0();
                    return (EStr*)result;
                }
                ((EStr*)result)->Construct((unsigned short const *)(*(int*)&v_l40[1]));
                ((C_006886e0_s00b6b4c0*)&v_l40)->FUN_006886e0();
            }
        }
    }
    t1252 = (int)result;
    return (EStr*)t1252;
}

// ---- items of slice s00d2aec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// s00d2aec0 is otherwise compiled in its own slice; these six UI/posse helpers live next to this file's
// cCreatureDisplayStrategy code.  Stand-in classes carry the slice's tag so they cannot collide with the
// canonical headers (cSPUIPosse, cSPUILayout).
struct Vec4_s00d2aec0 {
    float x, y, z, w;
};

extern "C" void FUN_00b69930(void* pOwner, float ratio, int flag);       // 0x00b69930
struct cSimBlob_s00d2aec0 {
    float NodeRatio() { return ((SP::cCombatant*)this)->GetHealthPointPercent(); }
    uint8_t pad04[0x20];                                                // sizeof == 0x20
};
struct cSimBarHost_s00d2aec0 {
    uint8_t pad00[0x5a8];
    cSimBlob_s00d2aec0 mSim;                                            // +0x5a8
};

extern "C" unsigned int gPosseItemParam_00d2c2e0[];                     // 0x015a552c, two layout keys

struct cUIWindow_s00d2aec0 {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12();
    virtual Vec4_s00d2aec0* GetRect();                                  // +0x34
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21();
    virtual void V22(); virtual void V23();
    virtual void SetRect(Vec4_s00d2aec0* pRect);                        // +0x60
    virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30();
    virtual void SetSelected(bool selected, bool animate);              // +0x7c
};
struct cPosseUIState_s00d2aec0 {
    uint8_t pad00[0xdc];
    uint8_t mVisibleFlag;                                               // +0xdc
};

struct cCreatureDisplayStrategyA_s00d2aec0 {
    uint8_t pad00[0x58];
    GlobalUI* mpPosseUI;                                                // +0x58
    void SetPosseWindowState(uint32_t id, bool visible);
};

int HasActiveModalWindow();                                             // 0x00809970
extern "C" float g_01687a00 = 0.0f;                                     // 0x01687a00
float kMadMax = 0.0f;                                                   // 0x01687a0c
extern "C" float g_01687a10 = 0.0f;                                     // 0x01687a10
struct cTriggerMgrState_s00d2aec0 {
    uint8_t pad00[0x2c];
    int32_t mState;                                                     // +0x2c
};
struct IToggleWindow_s00d2aec0 {
    virtual void V00(); virtual void V04();
    virtual void Show(int animate);                                     // +0x08
    virtual void Hide(int animate);                                     // +0x0c
    virtual bool IsVisible();                                           // +0x10
};
struct cTimerVisTarget_s00d2aec0 {
    uint8_t pad00[0x5a8];
    cSimBlob_s00d2aec0 mSim;                                            // +0x5a8
    uint8_t pad5c8[0xb5e - 0x5c8];
    uint8_t mSuppressed;                                                // +0xb5e
};
struct cCreatureDisplayStrategyC_s00d2aec0 {
    uint8_t pad00[0x188];
    IToggleWindow_s00d2aec0* mpTimerA;                                  // +0x188
    IToggleWindow_s00d2aec0* mpTimerB;                                  // +0x18c
    void UpdateTimerVisibility(cTimerVisTarget_s00d2aec0* pTarget);
};

struct PosseItem_s00d2aec0 {
    void* mpObject;
    void* mpWindow;
};
struct PosseItemVec_s00d2aec0 {
    PosseItem_s00d2aec0* mpBegin;                                       // +0xa4
    PosseItem_s00d2aec0* mpEnd;                                         // +0xa8
    uint32_t Size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cSPUIPosse_s00d2aec0 {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40();
    virtual void AddItem(void* pItem);                                  // +0xa4
    virtual void RemoveItem(void* pItem, bool animate);                 // +0xa8
    virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46();
    virtual void V47();
    virtual void SetSelectedItem(void* pItem);                          // +0xc0
    uint8_t pad00[0xa4 - 4];
    PosseItemVec_s00d2aec0 mItems;                                      // +0xa4
};
struct cCreatureDisplayStrategyB_s00d2aec0 {
    uint8_t pad00[0x5c];
    cSPUIPosse_s00d2aec0* mpPosse;                                      // +0x5c
    void RemoveUIForPosseMember(void* pMember);
};

struct cItemRange_s00d2aec0 {
    void** mpBegin;                                                     // +0x00
    void** mpEnd;                                                       // +0x04
};
struct cNounManagerItems_s00d2aec0 {
    cItemRange_s00d2aec0* GetItemIDRange();                             // 0x00b1f9c0
};

struct cPosseItem_s00d2aec0 {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void SetGhostState(int state, float ratio, int a, int b);   // +0x80
};
struct cSPUIPosseItem3 { void* ctor(int key); };                        // SPGonzago/SPUIPosse.cpp, 0x00e25ad0
struct cPosseMemberObj_s00d2aec0 {
    uint8_t pad00[0x5a8];
    cSimBlob_s00d2aec0 mSim;                                            // +0x5a8
};
void* PosseSim_Instance();                                              // 0x00d539d0
struct cPosseSimulator_s00d2aec0 {
    uint32_t GetMemberCount();                                          // 0x00d52e10
};
extern "C" const char g_0147a458[];                                     // 0x0147a458
struct cCreatureDisplayStrategyE_s00d2aec0 {
    uint8_t pad00[0x5c];
    cSPUIPosse_s00d2aec0* mpPosse;                                      // +0x5c
    void UpdatePosseItemGhosts();
};

// ---- items of slice s00d2aec0 end

// declarations for the s00d2aec0 helpers moved into this file (0x00d2b5f0 .. 0x00d2bc60)
namespace SP {
class cAchievementsController {                                     // defined in SPEditors/SPAchievements.cpp
public:
    char AwardAchievement(unsigned int id);                         // 0x00676710
    bool HasAchievement(unsigned int id);                           // 0x006766f0
    void AutoTest(unsigned int id, int value);                      // 0x00676e90
};
}
struct ITerrainSphere_s00d2b5f0 {
    int32_t GetSurfaceKind();                                       // 0x00c75420
};

struct cPosseMessage_s00d2b8c0 {
    uint8_t pad00[8];
    void*   mpMember;                                               // +0x08
};
namespace SP { class cSPCreatureAnimal; }
class PosseSim {                                                    // defined in SPGonzago/SPPosseSimulator.cpp
public:
    void RemovePosseMember(SP::cSPCreatureAnimal* member, bool a, bool b);   // 0x00d53490
};

struct cGonzagoTimerLike_s00d2ba60 {
    __forceinline cGonzagoTimerLike_s00d2ba60() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }  // 0x00b63890 constructor
    void ShutdownTimer() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }   // 0x00b638b0
    uint32_t mStorage[8];                                           // complete 0x20-byte timer view
};
struct IRefV08_s00d2ba60 {
    virtual void V00(); virtual void V04();
    virtual void Release();                                         // +0x08
};
struct cTimerBarHost_s00d2ba60 {
    uint8_t        mVisible;                                        // +0x00
    uint8_t        pad01[3];
    IRefV08_s00d2ba60* mpRef;                                       // +0x04
    uint8_t        pad08[0x38 - 0x08];
    cGonzagoTimerLike_s00d2ba60 mTimerA;                            // +0x38
    cGonzagoTimerLike_s00d2ba60 mTimerB;                            // +0x58
    cTimerBarHost_s00d2ba60();
    void Terminate();
};

struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4* pOut); // 0x00805ea0
struct cTimerBarFull_s00d2bac0 {
    uint8_t          mVisible;                                      // +0x00
    uint8_t          pad01[3];
    ::cSPUILayout* mpLayout;                              // +0x04
    Vec4_s00d2aec0   mRectA;                                        // +0x08
    Vec4_s00d2aec0   mRectB;                                        // +0x18
    Vec4_s00d2aec0   mRectC;                                        // +0x28
    void Init();
};
static inline void CopyRect_s00d2bac0(Vec4_s00d2aec0& dst, const Vec4_s00d2aec0* src)
{
    dst.x = src->x;
    dst.y = src->y;
    dst.z = src->z;
    dst.w = src->w;
}

struct cCreatureTimerBar_s00d2bc60 {
    uint8_t  mVisible;                                              // +0x00
    uint8_t  pad01[3];
    ::cSPUILayout*   mpLayout;                                      // +0x04
    void Shutdown();
    void SetVisibility(bool visible);
};

// @ 0x00d2b5f0
void AwardCreatureAchievements()
{
    SP::cAchievementsController* ctrl = (SP::cAchievementsController*)SP::Achievements::GetController();
    ctrl->AwardAchievement(0x8f5e1285u);
    if (ctrl->HasAchievement(0x6e36e67fu))
        ctrl->AwardAchievement(0x6e36e67fu);
    if (ctrl->HasAchievement(0xba577381u))
        ctrl->AwardAchievement(0xba577381u);
    if (ctrl->HasAchievement(0x94f5e078u))
        ctrl->AwardAchievement(0x94f5e078u);
    if (ctrl->HasAchievement(0x838a3cf4u))
        ctrl->AwardAchievement(0x838a3cf4u);
    ctrl->AutoTest(0x8baf77deu, 1);
    if (((ITerrainSphere_s00d2b5f0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetSurfaceKind() == 2)
        ctrl->AwardAchievement(0x24545cdfu);
}

// @ 0x00d2b6b0
__declspec(noinline) void __stdcall RefreshSimBar(cSimBarHost_s00d2aec0* pOwner)
{
    FUN_00b69930(pOwner, pOwner->mSim.NodeRatio(), 0);
}

// @ 0x00d2b6e0
void cCreatureDisplayStrategyA_s00d2aec0::SetPosseWindowState(uint32_t id, bool visible)
{
    if (!mpPosseUI)
        return;
    cUIWindow_s00d2aec0* w = (cUIWindow_s00d2aec0*)mpPosseUI->FindWindowByID((void*)id);
    if (!w)
        return;
    w->SetSelected(true, visible);
    if (id == 0x6455b55u)
        (*(cPosseUIState_s00d2aec0**)&SP::g_CreatureModeStrategy)->mVisibleFlag = (uint8_t)visible;
}

// @ 0x00d2b720
void cCreatureDisplayStrategyC_s00d2aec0::UpdateTimerVisibility(cTimerVisTarget_s00d2aec0* pTarget)
{
    if (pTarget->mSuppressed == 0)
    {
        cTriggerMgrState_s00d2aec0* pTrig = ((cTriggerMgrState_s00d2aec0 *)SP::TribeRelationshipManager());
        if (pTrig->mState != 1 && pTrig->mState != 2 && !(char)HasActiveModalWindow())
        {
            cSimBlob_s00d2aec0* pSim = &pTarget->mSim;
            if (pSim->NodeRatio() * g_01687a00 < g_01687a10)
            {
                if (mpTimerA->IsVisible())
                    mpTimerA->Hide(0);
                if (!mpTimerB->IsVisible())
                    mpTimerB->Show(0);
            }
            else if (pSim->NodeRatio() * g_01687a00 < kMadMax)
            {
                if (!mpTimerA->IsVisible())
                    mpTimerA->Show(0);
                if (mpTimerB->IsVisible())
                    mpTimerB->Hide(0);
            }
            else
            {
                if (mpTimerA->IsVisible())
                    mpTimerA->Hide(0);
                if (mpTimerB->IsVisible())
                    mpTimerB->Hide(0);
            }
            return;
        }
    }
    if (mpTimerA->IsVisible())
        mpTimerA->Hide(0);
    if (mpTimerB->IsVisible())
        mpTimerB->Hide(0);
}

// @ 0x00d2b8c0
bool __stdcall OnRemovePosseMemberMessage_s00d2b8c0(uint32_t msg, cPosseMessage_s00d2b8c0* pMsg)
{
    if (msg == 0x14051500u)
    {
        void* pMember = pMsg->mpMember;
        ((PosseSim*)PosseSim_Instance())->RemovePosseMember((SP::cSPCreatureAnimal*)pMember, true, false);
    }
    return false;
}

// @ 0x00d2b8f0
__declspec(noinline) void cCreatureDisplayStrategyB_s00d2aec0::RemoveUIForPosseMember(void* pMember)
{
    if (!mpPosse)
        return;
    void* pItem = ((cSPUIPosse_s00e2_4700*)mpPosse)->FindItem((int)pMember);
    if (!pItem)
        return;
    mpPosse->RemoveItem(pItem, true);
    if (mpPosse->mItems.Size() != 0)
        return;
    mpPosse->SetSelectedItem(0);
}

// @ 0x00d2ba60
cTimerBarHost_s00d2ba60::cTimerBarHost_s00d2ba60()
    : mVisible(1), mpRef((_ReadWriteBarrier(), static_cast<IRefV08_s00d2ba60*>(0)))
{
}

// @ 0x00d2ba90
void cTimerBarHost_s00d2ba60::Terminate()
{
    mTimerB.ShutdownTimer();
    mTimerA.ShutdownTimer();
    IRefV08_s00d2ba60* pRef = mpRef;
    if (pRef)
        pRef->Release();
}

struct il2c_vc0_s00d2bac0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d2bac0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00d2bac0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc3_s00d2bac0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};
struct il2c_vc4_s00d2bac0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc5_s00d2bac0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc6_s00d2bac0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0147a470[];
// @ 0x00d2bac0
void cTimerBarFull_s00d2bac0::Init()
{
    int t1012;
    int v_l16[4];
    int v_l32[4];
    int t1002 = (int)this;
    if ((int)mpLayout == 0) {
        int t1005 = (int)operator new[](24, (char const *)g_013f09b4, 0, 0, (char const *)0, 0);
        if (t1005 != 0) {
            t1012 = ((int)(int)&((cSPUILayout*)t1005)->cSPUILayout::cSPUILayout());
        } else {
            t1012 = 0;
        }
        int t1013 = *(int*)&mpLayout;
        if (t1012 != t1013) {
            if (t1012 != 0) {
                ((il2c_vc0_s00d2bac0*)t1012)->s1();
            }
            *(int*)&mpLayout = t1012;
            if (t1013 != 0) {
                ((il2c_vc1_s00d2bac0*)t1013)->s2();
            }
        }
        ((cSPUILayout*)(*(int*)&mpLayout))->Init((wchar_t const *)g_0147a470, 1078345984, true, 95787258);
        int t1031 = (int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(866196871, true);
        int t1038 = (int)((il2c_vc2_s00d2bac0*)t1031)->s13();
        float v_l36 = (float)(*(float*)((char*)t1038 + 8) - *(float*)t1038);
        SPUIHelpers_GetMainWindowArea((WindowAreaVec4 *)((unsigned int)&v_l16));
        float t1048 = (float)(0.5f);
        float t1055 = (((*(float*)&v_l16[2]) - (*(float*)&v_l16)) * t1048) - (v_l36 * t1048);
        (*(float*)&v_l32[0]) = (float)t1055;
        (*(float*)&v_l32[1]) = *(float*)((char*)t1038 + 4);
        (*(float*)&v_l32[2]) = (float)(t1055 + v_l36);
        (*(float*)&v_l32[3]) = *(float*)((char*)t1038 + 12);
        ((il2c_vc3_s00d2bac0*)t1031)->s24(((int)&v_l32));
        int t1073 = (int)((il2c_vc4_s00d2bac0*)((int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID((unsigned int)(-1819281711), true)))->s13();
        *(float*)((char*)t1002 + 8) = (float)(*(float*)t1073);
        *(float*)((char*)t1002 + 12) = (float)(*(float*)((char*)t1073 + 4));
        *(float*)((char*)t1002 + 16) = (float)(*(float*)((char*)t1073 + 8));
        *(float*)((char*)t1002 + 20) = (float)(*(float*)((char*)t1073 + 12));
        int t1083 = (int)((il2c_vc5_s00d2bac0*)((int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID((unsigned int)(-1819281710), true)))->s13();
        *(float*)((char*)t1002 + 24) = (float)(*(float*)t1083);
        *(float*)((char*)t1002 + 28) = (float)(*(float*)((char*)t1083 + 4));
        *(float*)((char*)t1002 + 32) = (float)(*(float*)((char*)t1083 + 8));
        *(float*)((char*)t1002 + 36) = (float)(*(float*)((char*)t1083 + 12));
        int t1093 = (int)((il2c_vc6_s00d2bac0*)((int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID((unsigned int)(-1819281709), true)))->s13();
        *(float*)((char*)t1002 + 40) = (float)(*(float*)t1093);
        *(float*)((char*)t1002 + 44) = (float)(*(float*)((char*)t1093 + 4));
        *(float*)((char*)t1002 + 48) = (float)(*(float*)((char*)t1093 + 8));
        *(float*)((char*)t1002 + 52) = (float)(*(float*)((char*)t1093 + 12));
    }
}

// @ 0x00d2b950
void cCreatureDisplayStrategyE_s00d2aec0::UpdatePosseItemGhosts()
{
    if (!mpPosse)
        return;

    cItemRange_s00d2aec0* pRange = ((cNounManagerItems_s00d2aec0*)SP::NounManager())->GetItemIDRange();
    void** it = pRange->mpBegin;
    void** end = pRange->mpEnd;
    if (it != end)
    {
        do
        {
            cPosseMemberObj_s00d2aec0* pMember = (cPosseMemberObj_s00d2aec0*)*it;
            cPosseItem_s00d2aec0* pItem = (cPosseItem_s00d2aec0*)((cSPUIPosse_s00e2_4700*)mpPosse)->FindItem((int)pMember);
            if (pItem)
                pItem->SetGhostState(0x3d99162, ((SP::cCombatant*)&pMember->mSim)->GetHealthPointPercent() * kFloat100, 1, 1);
            ++it;
        } while (it != end);
    }

    if (mpPosse->mItems.Size() >= ((cPosseSimulator_s00d2aec0*)PosseSim_Instance())->GetMemberCount())
        return;

    void* pMem = AllocAligned(0x14c, 4, g_0147a458, (EA::Allocator::ICoreAllocator*)EA::UTFWin::GetDefaultAllocator());
    cPosseItem_s00d2aec0* pNew = pMem ? (cPosseItem_s00d2aec0*)((cSPUIPosseItem3*)pMem)->ctor((int)&gPosseItemParam_00d2c2e0[3]) : 0;
    mpPosse->AddItem(pNew);
    mpPosse->SetSelectedItem((void*)1);
}

// @ 0x00d2bc60
void cCreatureTimerBar_s00d2bc60::Shutdown()
{
    if (mpLayout)
        mpLayout->Shutdown(true);
    ::cSPUILayout* pLayout = mpLayout;
    if (pLayout)
    {
        mpLayout = 0;
        pLayout->Release();
    }
}

// @ 0x00d2bc90
void cCreatureTimerBar::SetVisibility(int32_t nVisible)
{
    mbVisible = (uint8_t)nVisible;
    if (!(uint8_t)nVisible)
    {
        ((cUIWindow_s00d2aec0*)mpLayout->FindWindowByID(0x738ff863u, true))->SetSelected(true, false);
        ((cUIWindow_s00d2aec0*)mpLayout->FindWindowByID(0x738ff864u, true))->SetSelected(true, false);
        ((cUIWindow_s00d2aec0*)mpLayout->FindWindowByID(0x738ff865u, true))->SetSelected(true, false);
    }
}

// @ 0x00d2bd00
void cCreatureTimerBar::Update(int32_t nTick, void* pCreature)
{
    struct cSPFillRect {
        float x;
        float y;
        float x2;
        float y2;
    };

    cUIWindow* pBar;

    if (!mbVisible || (!((cAvatar_s00c0_c120*)pCreature)->IsDisplayMode() && !mFadeTimer.IsRunning())) {
        pBar = (cUIWindow*)mpLayout->FindWindowByID(0x738ff863, 1);
        if ((pBar->IsShown() & 1) != 0) {
            mFadeTimer.Start();
            return;
        }
    }
    else {
        pBar = (cUIWindow*)mpLayout->FindWindowByID(0x738ff863, 1);
        pBar->SetVisible(1, 1);

        cCreature_s00d2_bd00* pCreatureData = (cCreature_s00d2_bd00*)pCreature;
        cCreatureData* pData = pCreatureData->mpData;

        const float fMaxHealth = (float)pData->mnMaxHealth;
        float fFraction = 0.0f;
        if (fMaxHealth > 0.0f)
            fFraction = SseClamp((fMaxHealth - (float)pCreatureData->mnHealth) / fMaxHealth, 0.0f, 1.0f);

        cUIWindow* pFill = (cUIWindow*)mpLayout->FindWindowByID(0x938ff6d1, 1);

        const float fRight = mafFillRect[2];
        cSPFillRect rect;
        rect.x = mafFillRect[0];
        rect.y = mafFillRect[1];
        rect.y2 = mafFillRect[3];
        rect.x2 = (fRight - rect.x) * fFraction + rect.x;
        pFill->SetRect(&rect);

        if (!mFadeTimer.IsRunning())
            return;

        if (((cAvatar_s00c0_c120*)pCreature)->IsDisplayMode()) {
            mFadeTimer.Reset();
            return;
        }

        if (mFadeTimer.GetElapsedTime() <= 2000)
            return;

        mFadeTimer.Reset();
    }

    pBar->SetVisible(1, 0);
}

// @ 0x00d2beb0
void cCreatureTimerBar::SetBarPosition(float fValue)
{
    cUIWindow* pWindow = (cUIWindow*)mpLayout->FindWindowByID(0x738ff863, 1);
    float* pPosition = pWindow->GetPosition();
    pWindow->SetPosition(pPosition[0], fValue);
}

// @ 0x00d2bf60
void cBucketTable::Rebuild(uint32_t nBucketCount)
{
    void** const pNewBuckets = (void**)AllocHashBuckets(nBucketCount);

    for (uint32_t nBucket = 0; nBucket < mnBucketCount; nBucket++) {
        cBucketNode* pNode;
        while ((pNode = (cBucketNode*)mpBuckets[nBucket]) != nullptr) {
            const uint32_t nNewBucketIndex = pNode->mnHash % nBucketCount;
            mpBuckets[nBucket] = pNode->mpNext;
            pNode->mpNext = (cBucketNode*)pNewBuckets[nNewBucketIndex];
            pNewBuckets[nNewBucketIndex] = pNode;
        }
    }

    void* pOldBuckets = mpBuckets;
    if (mnBucketCount > 1 && pOldBuckets != mpSentinel) {
        if (pOldBuckets >= mpPoolLo && pOldBuckets < mpPoolHi) {
            *(void**)pOldBuckets = mpFreeHead;
            mpFreeHead = pOldBuckets;
            _ReadWriteBarrier();
        }
        else {
            operator delete[](pOldBuckets);
        }
    }

    mnBucketCount = nBucketCount;
    mpBuckets = pNewBuckets;
}

struct il2c_fr0_s00d2c000 {
    int v_l24[3];
    int v_l12[3];
};
extern "C" void __cdecl FUN_0105a93d(...);
struct il2c_vc0_s00d2c000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51();
    virtual int s52();
};
struct il2c_vc1_s00d2c000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(int, int);
};
struct il2c_vc2_s00d2c000 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00d2c000 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4_s00d2c000 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5_s00d2c000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s00d2c000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc7_s00d2c000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct C_00b1f9c0_s00d2c000 { int FUN_00b1f9c0(); };
struct C_00c0b780_s00d2c000 { int FUN_00c0b780(); };
struct CB;
extern "C" bool __fastcall FUN_00c0b7a0(CB* self) throw(...);   // 0x00c0b7a0
extern "C" int __cdecl FUN_00d2e4a0(...);
// @ 0x00d2c000
void cCreatureDisplayStrategy::UpdateAfterEditor(void* pItem)
{
    int t1089, t1107, t1114;
    il2c_fr0_s00d2c000 fr0;
    int t1004 = (int)this;
    int t1009 = (int)((SP::cGameNounManager*)(int)SP::NounManager())->GetAvatar();
    (fr0.v_l24[2]) = t1009;
    int t1014 = *(int*)((char*)t1009 + 2848) + 1284;
    (fr0.v_l12[0]) = *(int*)t1014;
    (fr0.v_l12[1]) = *(int*)((char*)t1014 + 4);
    (fr0.v_l12[2]) = *(int*)((char*)t1014 + 8);
    (fr0.v_l12[1]) = 796721156;
    int t1018 = (int)((GlobalUI*)(*(int*)&mpGlobalUI))->FindWindowByID((void *)64590161);
    ((void (__cdecl*)(int, unsigned int, unsigned int))&SetWindowImage_00807bb0)(t1018, (unsigned int)((int)&fr0.v_l12), (unsigned int)((-1)));
    if ((int)mpEventList != 0) {
        int t1030 = (int)((C_00b1f9c0_s00d2c000*)(int)SP::NounManager())->FUN_00b1f9c0();
        int t1033 = *(int*)t1030;
        int t1034 = *(int*)((char*)t1030 + 4);
        (fr0.v_l24[1]) = t1034;
        if (t1033 != t1034) {
            do {
                int t1035 = *(int*)t1033;
                if ((unsigned char)((int)((il2c_vc0_s00d2c000*)t1035)->s52()) != (unsigned char)0) {
                    int t1043 = (int)((cSPUIPosse_s00e2_4700*)(*(int*)&mpEventList))->FindItem((int)t1035);
                    if (t1043 != 0) {
                        int t1049 = *(int*)((char*)t1035 + 2848) + 1284;
                        (fr0.v_l12[0]) = *(int*)t1049;
                        (fr0.v_l12[1]) = *(int*)((char*)t1049 + 4);
                        (fr0.v_l12[2]) = *(int*)((char*)t1049 + 8);
                        (fr0.v_l12[1]) = 796721156;
                        (fr0.v_l24[0]) = 0;
                        CreateImageFromResource2((void*)((int)&fr0.v_l12), (void**)((int)&fr0.v_l24), (int32_t)0, (int32_t)(-1), (int32_t)(-1));
                        int t1057 = (fr0.v_l24[0]);
                        if (t1057 != 0) {
                            ((il2c_vc1_s00d2c000*)t1043)->s37(t1057, 0);
                            int t1064 = (fr0.v_l24[0]);
                            if (t1064 != 0) {
                                ((il2c_vc2_s00d2c000*)t1064)->s1();
                            }
                        }
                    }
                }
                t1033 = t1033 + 4;
            } while (t1033 != (fr0.v_l24[1]));
        }
    }
    int t1075 = (int)((SP::cGameNounManager*)(int)SP::NounManager())->GetAvatar();
    if ((unsigned char)((int)((C_00c0b780_s00d2c000*)t1075)->FUN_00c0b780()) != (unsigned char)0) {
        t1089 = (int)(unsigned char)((int)((unsigned char)((int)FUN_00c0b7a0((CB*)t1075))) == 0);
    } else {
        t1089 = (((unsigned char)((int)FUN_00c0b7a0((CB*)t1075)) != 0) ? 3 : 0) - 1;
    }
    int t1098 = (int)((GlobalUI*)(*(int*)&mpGlobalUI))->FindWindowByID((void *)91813880);
    do {
        if (t1098 != 0) {
            t1107 = ((int)((il2c_vc3_s00d2c000*)t1098)->s3((int)((int)&FUN_0105a93d)));
            if (t1107 != 0) {
                t1114 = ((int)((il2c_vc4_s00d2c000*)t1107)->s3((int)((-286359016))));
                break;
            }
        } else {
            t1107 = 0;
        }
        t1114 = 0;
    } while (0);
    if (t1089 == (-1)) {
        ((il2c_vc5_s00d2c000*)t1114)->s31(1, 0);
    } else {
        ((il2c_vc6_s00d2c000*)t1114)->s31(1, 1);
        ((il2c_vc7_s00d2c000*)t1107)->s5(t1089);
    }
    ((int(__cdecl*)(...))&FUN_00d49450)();
    if ((unsigned char)(int)pItem == 0) {
        int t1133 = 1;
        if ((unsigned char)((int)FUN_00c0b7a0((CB*)(fr0.v_l24[2]))) != (unsigned char)0) {
            t1133 = 0;
        }
        FUN_00d2e4a0(t1133, 0);
    }
}

// @ 0x00d2c200
void cCreatureDisplayStrategy::SetUIVisible(int32_t nVisible)
{
    if (mpGlobalUI != nullptr)
        ((::GlobalUI*)mpGlobalUI)->SetVisibility((void*)(nVisible));

    if (mpEventList != nullptr) {
        if ((uint8_t)nVisible != 0 &&
            (uint32_t)((((uint8_t*)mpEventList->mpEntryEnd -
                         (uint8_t*)mpEventList->mpEntryBegin) >> 3)) > 0)
            mpEventList->SetActive(1);
        else
            mpEventList->SetActive(0);
    }

    SP::cSPUIEventLog* pEventLog = SP::EventLog();
    if (pEventLog != nullptr)
        pEventLog->SetVisibility(nVisible);

    if ((uint8_t)nVisible == 0)
        RefreshUITooltips();

    mTimerBar.SetVisibility(nVisible);
    mbField55 = (uint8_t)nVisible;
}

// @ 0x00d2c280
void cCreatureDisplayStrategy::ReloadTuning()
{
    rw::math::fpu::Vector2Template<float,0> values;
    FUN_00ac8f00(&values.x, CreatureTuningProperties(),
        0xff259ba2, cSPVector2(0.0f, -100.0f));
    ((::SP::cSPUIEventLog*)SP::EventLog())->SetPosition(values.x, values.y);
}

// local helpers for AddPosseItem (0x00d2c2e0)
struct cResourceKey_00d2c2e0 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
struct cSpecies_00d2c2e0 {
    uint8_t mPad000[0x504];
    cResourceKey_00d2c2e0 mKey;
};
struct cCreature_00d2c2e0 {
    uint8_t mPad000[0xb20];
    cSpecies_00d2c2e0* mpSpecies;
};
struct cPosseItem_00d2c2e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90();
    virtual void SetImage(cRefCounted* pImage, int32_t nIndex); // +0x94
    uint8_t mPad004[0x148];
};
struct cPosseList_00d2c2e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0();
    virtual void AddItem(cPosseItem_00d2c2e0* pItem); // +0xa4
    virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void SetActive(int32_t nActive);          // +0xc0
};
extern const char gPosseItemTag_00d2c2e0[];                                               // 0x01476a7c

// @ 0x00d2c2e0
void cCreatureDisplayStrategy::AddPosseItem(void* pItem)
{
    cPosseList_00d2c2e0* pList = (cPosseList_00d2c2e0*)mpEventList;
    if (pList == nullptr)
        return;

    if (((::cSPUIPosse_s00e2_4700*)pList)->FindItem((int)(pItem)) != nullptr)
        return;

    ((cCreatureDisplayStrategyB_s00d2aec0*)this)->RemoveUIForPosseMember(0);

    void* pMem = AllocAligned(sizeof(cPosseItem_00d2c2e0), 4, gPosseItemTag_00d2c2e0, (EA::Allocator::ICoreAllocator*)(EA::UTFWin::GetDefaultAllocator()));
    cPosseItem_00d2c2e0* pItemUI = pMem ? ((cPosseItem_00d2c2e0*)((::cSPUIPosseItem2_s00e2_5710*)pMem)->ctor((int)(pItem), (int)(gPosseItemParam_00d2c2e0))) : nullptr;

    ((cPosseList_00d2c2e0*)mpEventList)->AddItem(pItemUI);
    ((cPosseList_00d2c2e0*)mpEventList)->SetActive(1);

    cResourceKey_00d2c2e0 key = ((cCreature_00d2c2e0*)pItem)->mpSpecies->mKey;
    key.typeID = 0x2f7d0004;

    cRefCounted* pImage = nullptr;
    CreateImageFromResource2(&key, (void**)&pImage, 0, -1, -1);
    if (pImage != nullptr)
        pItemUI->SetImage(pImage, 0);
    if (pImage != nullptr)
        pImage->Release();
}

struct VObj;
struct cUILayeredObject_s0093_b6c0 { void* GetBuffer(); };              // 0x0093b6c0
struct Message_007d8470 { ~Message_007d8470(); };                       // 0x00421cf0
extern "C" void* FUN_005ca960(VObj* p) throw(...);                      // 0x005ca960
void* GetCameraController(VObj* p);                                     // 0x00b60a50
int GetRecorderState();                                                 // 0x00435e90
struct UIWindowInterface;
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);   // 0x00806de0
void RecordEvent2(uint32_t a, uint32_t b);                              // 0x00435ed0
bool FUN_00d49820(int param_1);                                         // 0x00d49820
namespace EA { namespace Audio { extern "C" void* GetSystemAT(); } }    // 0x00a206f0
struct Source_00d2c570;
struct Holder_00d2c570;
struct ItemVt1_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct ItemVt2_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct ItemVt3_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct ItemVt4_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct ItemVt7_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual float s22();
};
struct ItemVt8_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct ItemVt9_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct ItemVt10_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct ItemVt11_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct ItemVt12_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct ItemVt14_00d2c570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};

struct il2c_m1_00d2c570 {
    __forceinline void f() {
        float t40;
        t40 = (float)((ItemVt7_00d2c570*)((int)this))->s22();
        ((SP::cCombatant*)((int)this))->SetHealthPoints(t40);
    }
};
struct Layout_00d2c570 {
};
struct Avatar_00d2c570 {
};
struct Terrain_00d2c570 {
    char pad_0[4352];
    int f_1100;
};
struct SelectMessage_00d2c570 {
    char pad_0[4];
    Source_00d2c570* f_4;
    int f_8;
    int f_c;
    char pad_10[8];
    int f_18;
};
struct CamView_00d2c570 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct Ui_00d2c570 {
    char pad_0[88];
    Holder_00d2c570* f_58;
};
struct Text_00d2c570 {
};
struct Source_00d2c570 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual int v7();
};
struct Holder_00d2c570 {
};
struct StringBytes_00d2c570 {
    int m[5];
};
struct MessageBytes_00d2c570 {
    int m[16];
};
// @ 0x00d2c570
bool cCreatureDisplayStrategy::OnSelectItem(void* pSelection, SelectMessage_00d2c570* arg2)
{
    int r1;
    int r2;
    int n1;
    CamView_00d2c570* obj1;
    CamView_00d2c570* obj2;
    CamView_00d2c570* obj3;
    int r3;
    int n2;
    int r4;
    Ui_00d2c570* obj4;
    Layout_00d2c570* obj5;
    int r5;
    Layout_00d2c570* obj6;
    int n3;
    int r6;
    Text_00d2c570* obj7;
    StringBytes_00d2c570 n4;
    int n5;
    unsigned char n6;
    int n7;
    int r7;
    switch ((unsigned int)arg2->f_8) {
      case 7:
        r1 = arg2->f_4->v7();
        if (r1 < 80393582 || r1 > 80393585) {
            break;
        }
        r2 = (int)GetCameraController((VObj*)((ItemVt2_00d2c570*)((ItemVt1_00d2c570*)SP::App())->s20())->s14());
        n1 = 0;
        if (r2 == n1) {
            break;
        }
        ((tCamCtrl*)r2)->FUN_00d20950(n1);
        return false;
      case 6:
        obj1 = (CamView_00d2c570*)((ItemVt4_00d2c570*)((ItemVt3_00d2c570*)SP::App())->s20())->s14();
        obj2 = 0;
        if (obj1 == obj2) {
            break;
        }
        obj3 = (CamView_00d2c570*)obj1->v3(44559570);
        if (obj3 == obj2) {
            break;
        }
        r3 = arg2->f_4->v7();
        r3 += -80393582;
        switch ((unsigned int)r3) {
          default:
            return false;
          case 1:
            ((tCamCtrl*)obj3)->FUN_00d20950(1);
            return false;
          case 0:
            ((tCamCtrl*)obj3)->FUN_00d20950(2);
            return false;
          case 2:
            ((tCamCtrl*)obj3)->FUN_00d20950(4);
            RecordEvent2(-1845242089, GetRecorderState());
            return false;
          case 3:
            ((tCamCtrl*)obj3)->FUN_00d20950(5);
            RecordEvent2(-1845242089, GetRecorderState());
            return false;
        }
      case 13:
        if ((unsigned char)((bool (__cdecl*)(void*, int))&VerbTray_HandleRebuild)(pSelection, arg2->f_18) != 1) {
            break;
        }
        return true;
      case 678582774:
        if ((unsigned char)FUN_00d49820(arg2->f_c) != 0) {
            return true;
        }
        n2 = arg2->f_c;
        if (n2 != 90349889) {
            MessageBytes_00d2c570 n8;
            int buf1[3];
            int buf2[3];
            int buf3[3];
            if (n2 != 105208661) {
                break;
            }
            *(unsigned char*)((char*)(char*)((void* (__cdecl*)())&CreatureModeStrategy)() + 0xde) = 1;
            Avatar_00d2c570* obj8 = (Avatar_00d2c570*)SP::NounManager()->GetAvatar();
            ((il2c_m1_00d2c570*)((int)obj8 + 1448))->f();
            FUN_00c0b950(obj8);
            RecordEvent2(-1222427634, GetRecorderState());
            int r8 = ((u32 (__cdecl*)())&FUN_00d38780)();
            int n9 = 1548813887;
            int r9 = ((u32 (__cdecl*)())&FUN_00d38780)();
            if (r9 != -48915055) {
                if (r9 == 400945028) {
                    n9 = 634032691;
                }
            } else {
                n9 = -226978998;
            }
            int n10 = 0;
            Avatar_00d2c570* obj9 = obj8;
            *&buf3[0] = n10;
            *&buf3[1] = n10;
            *&buf3[2] = n10;
            *&buf2[0] = n10;
            *&buf2[1] = n10;
            *&buf2[2] = n10;
            *&buf1[0] = n10;
            *&buf1[1] = n10;
            *&buf1[2] = n10;
            ((void (__cdecl*)(...))static_cast<void (*)(void*)>(&FUN_00e39710))(n9, FUN_00c0bc00(obj9), &buf1, &buf2, &buf3);
            ((Terrain_00d2c570*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->f_1100 = r8;
            AwardCreatureAchievements();
            ((SlotMessage*)&n8)->Construct(n10);
            *&n8.m[2] = 1;
            *&n8.m[4] = n10;
            ((ItemVt8_00d2c570*)SP::MessageServer())->s5(85066338, (int)&n8.m, n10);
            ((Message_007d8470*)&n8)->~Message_007d8470();
            return true;
        }
        r4 = (int)((void* (__cdecl*)())&CreatureModeStrategy)();
        r4 += 104;
        obj4 = (Ui_00d2c570*)*(int*)r4;
        obj5 = (Layout_00d2c570*)((cUILayeredObject_s0093_b6c0*)obj4->f_58)->GetBuffer();
        r5 = (int)FUN_005ca960((VObj*)((cSPUILayout*)obj5)->FindWindowByID(90349889, true));
        obj6 = obj5;
        n3 = r5;
        r6 = (int)FUN_005ca960((VObj*)((cSPUILayout*)obj6)->FindWindowByID(90349815, true));
        obj7 = (Text_00d2c570*)&n4.m;
        n5 = r6;
        ((SP::cString*)obj7)->SP::cString::cString();
        n6 = (unsigned char)((ItemVt9_00d2c570*)n3)->s8() & 4;
        n7 = n5;
        if (n6 != 0) {
            ((ItemVt10_00d2c570*)n7)->s10(4, 1);
            ((SP::cString*)&n4)->Load(-1072354707, 102105000, 0);
        } else {
            int n11 = 0;
            ((ItemVt11_00d2c570*)n7)->s10(4, n11);
            ((SP::cString*)&n4)->Load(-1072354707, 102104999, (const wchar_t*)n11);
        }
        SetTooltipText((UIWindowInterface*)((ItemVt12_00d2c570*)n3)->s4(), ((SP::cString*)&n4)->c_str(), (void*)-1, 1);
        ((SP::cString*)&n4)->SP::cString::~cString();
        return true;
      case 27:
        int r10 = arg2->f_4->v7();
        if (r10 >= 80393582 && r10 <= 80393585) {
            ItemVt14_00d2c570* obj10 = (ItemVt14_00d2c570*)EA::Audio::GetSystemAT();
            if (obj10 != 0) {
                r7 = obj10->s8();
            } else {
                r7 = 0;
            }
            RecordEvent2(1167291285, r7);
        }
    }
    return false;
}

// @ 0x00d2c9b0
__declspec(noinline) void cPool::Advance()
{
    uint8_t* pNext = mpCurrent + 8;
    if (pNext == mpBlockEnd) {
        if (mpBlock != nullptr)
            operator delete[](mpBlock);

        cPoolBlock** ppCursor = mppBlockCursor + 1;
        mppBlockCursor = ppCursor;
        mpBlock = (uint8_t*)*ppCursor;
        mpBlockEnd = mpBlock + 0x100;
        pNext = mpBlock;
    }
    mpCurrent = pNext;
}

// @ 0x00d2c9f0
EraseIter_d2c9f0 cNodeList::DoErase(EraseIter_d2c9f0 i)
{
    EraseIter_d2c9f0 iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;

    cListNode* pNode = i.mpNode;
    cListNode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        cListNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    if (cRefCounted* const p = pNode->mpValue)
        p->Release();
    if (pNode != mpSentinel) {
        if ((void*)pNode >= mpPoolLo && (void*)pNode < mpPoolHi)
            reinterpret_cast<Pool_d2c9f0*>(&mpFreeHead)->deallocate(pNode);
        else
            operator delete[](pNode);
    }
    --mnCount;
    return iNext;
}

// @ 0x00d2ca90
void cAllocPool::Allocate(void** ppValue)
{
    void* pFirst = ppValue[0];
    void* pSecond = ppValue[1];

    if ((int32_t)(mppBlockCursor - mppBlockBase) + 1 >= mnCapacity)
        RaisePoolOverflow(1, 1);

    void* pNewBlock = operator new[](0x100, "Simulator", 0, 0, gsAllocatorFile, 0xd1);
    mppBlockCursor[1] = (cPoolBlock*)pNewBlock;

    if (mpFreeEntry != nullptr) {
        void** pEntry = (void**)mpFreeEntry;
        pEntry[0] = pFirst;
        pEntry[1] = pSecond;
    }

    cPoolBlock** ppCursor = mppBlockCursor + 1;
    mppBlockCursor = ppCursor;
    mpBlock = (uint8_t*)*ppCursor;
    mpBlockEnd = mpBlock + 0x100;
    _ReadWriteBarrier();
    mpFreeEntry = mpBlock;
}

struct node_00d2bef0;
struct NounMap { void DoFreeNodes(node_00d2bef0** pBucketArray, unsigned int nBucketCount); };   // SPGonzago/MoreSmallFunctions.cpp

// N virtual functions that are not called here, to reach a vtable slot
template <int N> struct VirtualSlots : VirtualSlots<N - 1> { virtual void slot(char (*)[N + 1]); };
template <> struct VirtualSlots<0> { virtual void slot(char (*)[1]); };

namespace SP {
// What Activate creates and Deactivate lets go of: counted references to the display's widgets, and the nouns it highlights.
namespace DisplayTeardown_00d2cea0 {
struct Releasable4 { virtual int AddRef(); virtual int Release(); virtual void v8(); virtual void Stop(int how); };   // +0x04, +0x0c
struct Releasable8 { virtual void v0(); virtual int AddRef(); virtual int Release(); };                               // +0x08
struct Layout : Releasable8 { void Shutdown() { ((::cSPUILayout*)this)->Shutdown(true); } };   // 0x00811ad0
struct Rainbow : Releasable4 { void ReleaseResources() { ((::cSPUISocialRainbow_s00e3_3270*)this)->ReleaseResources(); } };   // 0x00e33a00
struct Panel { virtual ~Panel(); virtual void v4(); virtual void Load(const unsigned int* key); virtual void Close(); };   // +0x08, +0x0c
struct ClosableWidget {
    virtual void w00();
    virtual void w04();
    virtual void w08();
    virtual void w0c();
    virtual void w10();
    virtual void w14();
    virtual void w18();
    virtual void w1c();
    virtual void w20();
    virtual void w24();
    virtual void w28();
    virtual void w2c();
    virtual void w30();
    virtual void w34();
    virtual void w38();
    virtual void w3c();
    virtual void w40();
    virtual void w44();
    virtual void w48();
    virtual void w4c();
    virtual void w50();
    virtual void w54();
    virtual void w58();
    virtual void w5c();
    virtual void w60();
    virtual void w64();
    virtual void w68();
    virtual void w6c();
    virtual void w70();
    virtual void w74();
    virtual void w78();
    virtual void w7c();
    virtual bool Load(const wchar_t* layoutName, unsigned int groupID);       // +0x80
    virtual void w84();
    virtual void Close();                                                     // +0x88
    virtual void w8c();
    virtual void SetPlacement(float x, float y, int anchor, int flag);        // +0x90
    virtual void w94();
    virtual void w98();
    virtual void w9c();
    virtual void wa0();
    virtual void wa4();
    virtual void wa8();
    virtual void wac();
    virtual void wb0();
    virtual void wb4();
    virtual void SetCaptionText(const wchar_t* text);                         // +0xb8
    virtual void wbc();
    virtual void SetScale(int scale);                                         // +0xc0
};
struct ProgressBar {                                                           // counted at +0x04
    virtual ~ProgressBar();
    int mnRefCount;
    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        const int count = mnRefCount-- - 1;
        if (count == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return count;
    }
    void Detach();                                                             // 0x00e28a80
};
template <class T>
struct Ref {
    T* mpObject;
    void Clear()
    {
        if (mpObject) {
            T* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
    }
    T** AsOutParam()
    {
        if (mpObject) {
            T* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    Ref& operator=(T* p)
    {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct Noun { char mHeader[0xb54]; struct Model* mpModel; unsigned mnFlags; };   // +0xb54, +0xb58
struct Model { char mHeader[0x80]; float mfAlpha; };                            // +0x80
struct NounMap {                                                               // eastl hash_map<key, counted noun>
    struct Node { unsigned mKey; Noun* mpNoun; Node* mpNext; };
    struct iterator {
        Node* mpNode; Node** mpBucket;
        iterator(Node* p, Node** b) : mpNode(p), mpBucket(b) {}
        explicit iterator(Node** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
        void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    };
    int mFunctors; Node** mpBucketArray; unsigned mnBucketCount, mnElementCount;
    iterator begin() { iterator i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    iterator erase(iterator i);                                                // 0x00d2c9f0
    void clear() { ((::NounMap*)this)->DoFreeNodes((::node_00d2bef0**)mpBucketArray, mnBucketCount); mnElementCount = 0; }   // 0x00d2bef0
    void reset() { ((::PHTable*)this)->FreeBuckets((::PHNode**)mpBucketArray, mnBucketCount); mnElementCount = 0; }           // 0x00a24480
};
extern NounMap gDisplayNouns_0169dfe0;                                         // 0x0169dfe0
struct WinProc { virtual void p00(); };                                         // EA::UTFWin::IWinProc
struct ProcWindow : VirtualSlots<64> { virtual void AddWinProc(WinProc* proc); };  // +0x104
struct EffectsServer : VirtualSlots<10> { virtual bool CreateEffect(unsigned int id, unsigned int group, Releasable4** effect); };   // +0x2c
struct DisplayHead { virtual void d00(); char mHeader[0x34]; };                 // the class's own part before the window procedure
struct Display : DisplayHead, WinProc, EA::Messaging::IHandler {   // WinProc: +0x38, IHandler: +0x3c
    char mPad40[8];
    Ref<Releasable4> mpHud;           // +0x48
    Ref<Releasable4> mpHudOwner;      // +0x4c
    int mnState;                      // +0x50
    bool mbHidden;                    // +0x54
    Panel* mpPanel;                   // +0x58
    ClosableWidget* mpWidget;         // +0x5c
    Ref<Rainbow> mpRainbow;           // +0x60
    char mPad64[0x48];
    Ref<Layout> mpLayout;             // +0xac
    char mPadB0[0x74];
    Ref<ProgressBar> mpProgress;      // +0x124
    char mPad128[0x60];
    Ref<Releasable4> mpMeter0;        // +0x188
    Ref<Releasable4> mpMeter1;        // +0x18c
    NounMap mNouns;                   // +0x190
};
}
// @ 0x00d2cea0
void cCreatureDisplayStrategy_s00d2_cea0::Deactivate()
{
    using namespace DisplayTeardown_00d2cea0;
    Display* const self = (Display*)this;
    if (self->mpWidget) {
        self->mpWidget->Close();
        self->mpWidget = 0;
    }
    if (self->mpPanel) {
        self->mpPanel->Close();
        delete self->mpPanel;
        self->mpPanel = 0;
    }
    if (self->mpProgress) {
        self->mpProgress->Detach();
        self->mpProgress.Clear();
    }
    SP::MessageServer()->RemoveHandler(self, 0x14051500, -9999);
    gDisplayNouns_0169dfe0.clear();
    if (self->mpRainbow) {
        self->mpRainbow->ReleaseResources();
        self->mpRainbow.Clear();
    }
    if (self->mpLayout)
        self->mpLayout->Shutdown();
    self->mpLayout.Clear();
    if (self->mpMeter0) {
        self->mpMeter0->Stop(1);
        self->mpMeter0.Clear();
    }
    if (self->mpMeter1) {
        self->mpMeter1->Stop(1);
        self->mpMeter1.Clear();
    }
    if (self->mpHud) {
        self->mpHud->Stop(1);
        self->mpHud.Clear();
    }
    self->mpHudOwner.Clear();
    self->mnState = 0;
    self->mbHidden = true;
    NounMap::iterator it = self->mNouns.begin();
    while (it.mpNode != self->mNouns.end().mpNode) {
        Noun* const noun = it.mpNode->mpNoun;
        if (noun && noun->mpModel) {
            noun->mpModel->mfAlpha = 1.0f;
            noun->mnFlags &= ~0x800u;
        }
        it = self->mNouns.erase(it);
    }
}
}  // namespace SP

void* operator new(unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473a0
struct Rainbow_00e330c0 { Rainbow_00e330c0(); };                                                         // 0x00e330c0
struct cSPUISocialRainbow_s00e3_2580 { unsigned char FUN_00e32de0(); };                                  // 0x00e32de0
struct SocialGoalRuntime_s00e3_1a10 { void SetActive(); };                                               // 0x00e31a10
struct cPropertyDoc_s00e2_82d0 { cPropertyDoc_s00e2_82d0* Init(void* layer, unsigned int* windowIDs); };  // 0x00e28a10
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }                                       // 0x0067ddd0
void FUN_00d49b60(unsigned int winProc);                                                                 // 0x00d49b60
unsigned int gGlobalUILayoutKey_015829a0[3] = { 0x5ed10964, 0x0510a95b, 0x40464100 };                    // 0x015829a0
unsigned int gProgressWindowIDs_0147a4a8[5] = { 1, 2, 3, 4, 0 };                                         // 0x0147a4a8
struct HomeInfoFlags_00d2cb10 { char mPad[0x192]; bool mbHidden; };                                      // +0x192

// @ 0x00d2cb10
void cCreatureDisplayStrategy::Activate(void* pItem)
{
    using namespace SP::DisplayTeardown_00d2cea0;
    Display* const self = (Display*)this;
    ReloadTuning();

    void* posse = AllocAligned(0x20c, 4, "UI/Posse", (EA::Allocator::ICoreAllocator*)((void* (*)())GetDefaultAllocator_009512c0)());
    self->mpWidget = posse ? (ClosableWidget*)((cSPUIPosse*)posse)->PosseCtor() : 0;
    if (!self->mpWidget->Load(L"PosseBar", 0x40464100)) {
        self->mpWidget = 0;
    } else {
        SP::cString caption(0xad56080c, 0x937c25e9, L"~Posse");
        self->mpWidget->SetCaptionText(caption.c_str());
        self->mpWidget->SetPlacement(0.0f, 250.0f, 0, 0);
        self->mpWidget->SetScale(0);
        cItemRange_s00d2aec0* creatures = (cItemRange_s00d2aec0*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
        for (void **it = creatures->mpBegin, **end = creatures->mpEnd; it != end; ++it) {
            COps_s00c0_4590* creature = (COps_s00c0_4590*)*it;
            if (!creature->FUN_00c04590() || !((HomeInfoFlags_00d2cb10*)creature->FUN_00c04590())->mbHidden)
                AddPosseItem(creature);
        }
    }

    void* globalUI = operator new(0x68, "Simulator", 0, 0, 0, 0);
    self->mpPanel = globalUI ? (Panel*)((cSPUIGlobalUI_s00e0_33d0*)globalUI)->Construct() : 0;
    self->mpPanel->Load(gGlobalUILayoutKey_015829a0);
    const unsigned int windowIDs[5] = { 0x4cab56f, 0x4cab56e, 0x4cab570, 0x4cab571, 0x6455b55 };
    for (unsigned int i = 0; i < 5; ++i) {
        ProcWindow* window = (ProcWindow*)((GlobalUI*)self->mpPanel)->FindWindowByID((void*)windowIDs[i]);
        if (window)
            window->AddWinProc(self);
    }
    FUN_00d49b60((unsigned int)(WinProc*)self);
    if (!self->mpProgress) {
        void* layer = ((cUILayeredObject_s0093_b6c0*)self->mpPanel)->GetBuffer();
        if (layer) {
            void* bar = operator new(0x38, "Simulator", 0, 0, 0, 0);
            self->mpProgress = bar ? (ProgressBar*)((cPropertyDoc_s00e2_82d0*)bar)->Init(layer, gProgressWindowIDs_0147a4a8) : 0;
            ((SP::cSPUINewProgressBar_s00e2_9c80*)(ProgressBar*)self->mpProgress)->Init();
        }
    }

    EA::Messaging::IHandler* const handler = self;
    SP::MessageServer()->AddHandler((EA::Messaging::IHandlerRC*)handler, 0x14051500);
    gDisplayNouns_0169dfe0.clear();
    UpdateAfterEditor(pItem);

    void* rainbow = AllocAligned(0x200, 4, "cUISocialRainbow", (EA::Allocator::ICoreAllocator*)((void* (*)())GetDefaultAllocator_009512c0)());
    self->mpRainbow = (Rainbow*)(rainbow ? new (rainbow) Rainbow_00e330c0() : 0);
    ((cSPUISocialRainbow_s00e3_2580*)(Rainbow*)self->mpRainbow)->FUN_00e32de0();
    // the definition is spelled without its argument
    (((SocialGoalRuntime_s00e3_1a10*)(Rainbow*)self->mpRainbow)->*(void (SocialGoalRuntime_s00e3_1a10::*)(int))&SocialGoalRuntime_s00e3_1a10::SetActive)(0);
    ((cTimerBarFull_s00d2bac0*)&mTimerBar)->Init();
    if (SP::cSPUIEventLog* eventLog = SP::EventLog())
        ((::cSPUIEventLog*)eventLog)->SetVisibility(true);
    ((EffectsServer*)SP::EffectsManager())->CreateEffect(0x36099acf, 0, self->mpMeter0.AsOutParam());
    ((EffectsServer*)SP::EffectsManager())->CreateEffect(0xaaa2ac3c, 0, self->mpMeter1.AsOutParam());
    self->mNouns.reset();
}

struct cTextStyleManager;
extern "C" bool __fastcall TextStyleRemove(cTextStyleManager* self, int, unsigned int key, void* arg);   // 0x00c17350
// Retail calls it as a member function.
#define CallTextStyleRemove(self, key) ((void (__thiscall*)(void*, unsigned int, unsigned int))&TextStyleRemove)(self, key, 0u)
extern "C" void* CursorManager_0067caf0() throw(...);                                                    // 0x0067caf0
bool __fastcall FUN_00678ed0(char* cursor);                                                              // 0x00678ed0
extern "C" void SetMoneyString_008822e0(double value, wchar_t* buf, int n, const wchar_t* fmt, const wchar_t* symbol) throw(...);   // 0x008822e0
double GetTierBaseHeight(int tier);                                                                      // 0x00d2e410
double GetTierHeight(int tier);                                                                          // 0x00d2e380
extern float g_01582e48;                                                                                 // 0x01582e48  5
extern float g_01582e4c;                                                                                 // 0x01582e4c  10
extern float g_01582e50;  // 0x01582e50, 30.0f (SPCreatureModeStrategy.cpp)
struct cKillInfo;
class cCreatureModeStrategy_s00d3_9360 { public: void OnCreatureEvent(unsigned int eventID, cKillInfo* info); };   // 0x00d39360
namespace SP { class cCreatureModeStrategy_s00d3_c970 { public: void SignalCreatureEvent(unsigned int eventId); }; }   // 0x00d3cdc0
struct cCreatureEventInfo {                                  // what OnCreatureEvent takes as a cKillInfo
    void*      mpVictim;                                     // +0x00
    void*      mpAttacker;                                   // +0x04
    int        mField08;                                     // +0x08
    cSPVector3 mPosition;                                    // +0x0c  left unset by this event
};
struct cEffectTextString {                                   // eastl::wstring
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
    const wchar_t* mpCapacity;
    uint32_t       mAllocator;
    cEffectTextString& operator=(const wchar_t* text);       // 0x005c3d90
};
struct CheatObject2 {                                        // the reference-counted text an effect is given
    virtual int AddRef();
    virtual int Release();
    const void*       mpVtable04;                            // +0x04
    int               mRefCount;                             // +0x08
    cEffectTextString mText;                                 // +0x0c
    CheatObject2();                                          // 0x0057a6d0
};
struct cTextEffect {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void SetParam(int param, void* value);           // +0x4c
};
struct cAvatarBrain : VirtualSlots<53> { virtual int GetCurrentBrainLevel(); };   // +0xd8

// @ 0x00d2d0b0
// Shows the queued amounts of DNA over the avatar one after the other, a second apart.
namespace SP {
void cRoundedQueue::Tick(unsigned int)
{
    switch (mState) {
    case 0:
        if (!mPool.empty() && FUN_00678ed0((char*)CursorManager_0067caf0())) {
            mTimer.Restart();
            const __int64 amount = mPool.front();
            mPool.pop_front();
            mState = 1;
            cAvatarBrain* avatar = (cAvatarBrain*)SP::NounManager()->GetAvatar();
            void* strategy = ((void* (*)())CreatureModeStrategy)();
            if (GetCurrentGameMode() != 0x1654c10) {
                ((cCreatureModeStrategy_s00d3_c970*)strategy)->SignalCreatureEvent(0x533535d8);
                const float dna = (float)GetTierBaseHeight(avatar->GetCurrentBrainLevel());
                const float needed = (float)GetTierHeight(-1);
                if (needed > 0.0f && dna >= needed && avatar->GetCurrentBrainLevel() < 4) {
                    cCreatureEventInfo info;
                    info.mpVictim = avatar;
                    info.mpAttacker = 0;
                    info.mField08 = 0;
                    ((cCreatureModeStrategy_s00d3_9360*)strategy)->OnCreatureEvent(0x53f0369, (cKillInfo*)&info);
                }
            }

            CallTextStyleRemove(avatar, 0x2c4c076);
            cTextEffect* effect = (cTextEffect*)((cSPCreatureBase_s00c1_c9f0*)avatar)->FUN_00c1d460(0xd7be955c, 0x2c4c076);
            EA::AutoRefCount<CheatObject2> text(new ("Simulator", 0, 0, 0, 0) CheatObject2());
            wchar_t symbol[2] = { 0x268b, 0 };               // the DNA sign
            wchar_t buffer[40];
            SetMoneyString_008822e0((double)amount, buffer, 40, L"%-F%-p", symbol);
            text->mText = buffer;
            effect->SetParam(8, text);

            const float value = (float)amount;
            if (value > g_01582e50)
                RecordEvent2(0x5098efbb, GetRecorderState());
            else if (value > g_01582e4c)
                RecordEvent2(0x5098efbc, GetRecorderState());
            else if (value > g_01582e48)
                RecordEvent2(0x5098efbd, GetRecorderState());
            else
                RecordEvent2(0x5098efbe, GetRecorderState());
        }
        break;
    case 1:
        if (mTimer.GetElapsedTime() > 1000) {
            mTimer.Stop();
            mState = 0;
        }
        break;
    }
}
}  // namespace SP

// eastl::fixed_hashtable_allocator, and the fixed hash table cCreatureDisplayStrategy keeps at +0x190
struct PoolRehashPolicy { int GetBucketCount(int elementCount); int GetNextBucketCount(unsigned int bucketCount); };   // UTFSpore_Win32/_at_00920000.cpp
namespace eastl { extern void* gpEmptyBucketArray[]; }                    // 0x0154df28

namespace SP {
struct cFixedTableAllocator : cFixedPoolHead {
    uint32_t mPad04;                                         // +0x04
    void*    mpPoolBegin;                                    // +0x08
    void*    mpPoolEnd;                                      // +0x0c
    uint32_t mnNodeSize;                                     // +0x10
    void*    mpBucketBuffer;                                 // +0x14
};
struct cRehashPolicy {                                       // eastl::prime_rehash_policy
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    uint32_t GetBucketCount(uint32_t elementCount) { return ((::PoolRehashPolicy*)this)->GetBucketCount((int)elementCount); }   // 0x009213c0
};
struct cFixedTable {
    uint32_t      mPad00;                                    // +0x00
    void**        mpBuckets;                                 // +0x04
    uint32_t      mnBucketCount;                             // +0x08
    uint32_t      mnElementCount;                            // +0x0c
    cRehashPolicy mRehashPolicy;                             // +0x10
    uint32_t      mPool[6];                                  // +0x1c
    void*         mBuckets[9];                               // +0x34
    uint8_t       mNodes[0xc0];                              // +0x58

    cFixedTable* Construct(const void* hash, const void* equal);
    cFixedTable* Base(uint32_t bucketCount, const void* hash, const void* h1, const void* h2, const void* equal,
                      const void* extract, cFixedTableAllocator* allocator);   // 0x00d2c3e0
};
}

// @ 0x00d2d300
SP::cFixedTable* SP::cFixedTable::Construct(const void* hash, const void* equal)
{
  {
    cFixedTableAllocator allocator;
    allocator.mpHead = 0;
    uint8_t* nodes = mNodes;
    ((FixedPool*)&allocator)->init(nodes, sizeof(mNodes), 0x18, 4, 0);
    allocator.mpPoolBegin = nodes;
    nodes += sizeof(mNodes);
    allocator.mpPoolEnd = nodes;
    allocator.mnNodeSize = 0x18;
    allocator.mpBucketBuffer = mBuckets;
    uint32_t bucketCount = (uint32_t)FixedHash::GetPrevBucketCount(8);
    Base(bucketCount, hash, &equal, &(&hash)[1], equal, &equal, &allocator);
  }
  {
    cRehashPolicy scratch;
    scratch.mfMaxLoadFactor = 10000.0f;
    scratch.mfGrowthFactor = 2.0f;
    scratch.mnNextResize = 0;
    mRehashPolicy = scratch;
    uint32_t count = scratch.GetBucketCount(mnElementCount);
    if (count > mnBucketCount)
        ((cBucketTable*)this)->Rebuild(count);
  }
  return this;
}

struct il2c_vc0_s00d2d3d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d2d3d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00d2d3d0 {
    virtual ~il2c_vc2_s00d2d3d0();
};
struct il2c_vc3_s00d2d3d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00d2d3d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s00d2d3d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00d2d3d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00d2d3d0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147a4cc[];
extern "C" unsigned char g_0147a4dc[];
extern "C" unsigned char g_0147a4ec[];
extern "C" unsigned char g_0147a508[];
struct C_00d2c940_s00d2d3d0 { void FUN_00d2c940(); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00d2d3d0
namespace SP {
void cCreatureDisplayStrategy_s00d2_cea0::Destroy()
{
    int t1002 = (int)this;
    int t1004 = t1002 + 400;
    *(int*)t1002 = (int)g_0147a508;
    *(int*)((char*)t1002 + 56) = (int)g_0147a4ec;
    *(int*)((char*)t1002 + 60) = (int)g_0147a4dc;
    *(int*)((char*)t1002 + 64) = (int)g_0147a4cc;
    ((PHTable*)t1004)->FreeBuckets((PHNode **)((unsigned int)*(int*)((char*)t1004 + 4)), (unsigned int)((unsigned int)*(int*)((char*)t1004 + 8)));
    int t1011 = *(int*)((char*)t1004 + 4);
    *(int*)((char*)t1004 + 12) = 0;
    if ((unsigned int)*(int*)((char*)t1004 + 8) > 1) {
        if (t1011 != *(int*)((char*)t1004 + 48)) {
            do {
                if ((unsigned int)t1011 >= (unsigned int)*(int*)((char*)t1004 + 36)) {
                    if ((unsigned int)t1011 < (unsigned int)*(int*)((char*)t1004 + 40)) {
                        *(int*)t1011 = *(int*)((char*)t1004 + 28);
                        *(int*)((char*)t1004 + 28) = t1011;
                        break;
                    }
                }
                operator delete[]((void *)t1011);
            } while (0);
        }
    }
    int t1016 = *(int*)((char*)t1002 + 396);
    if (t1016 != 0) {
        ((il2c_vc0_s00d2d3d0*)t1016)->s1();
    }
    int t1022 = *(int*)((char*)t1002 + 392);
    if (t1022 != 0) {
        ((il2c_vc1_s00d2d3d0*)t1022)->s1();
    }
    ((SP::cGonzagoTimer*)(t1002 + 344))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((C_00d2c940_s00d2d3d0*)(t1002 + 300))->FUN_00d2c940();
    int t1036 = *(int*)((char*)t1002 + 292);
    if (t1036 != 0) {
        int t1037 = *(int*)((char*)t1036 + 4);
        *(int*)((char*)t1036 + 4) = (int)(t1037 + (-1));
        if (t1037 + (-1) == 0) {
            *(int*)((char*)t1036 + 4) = 1;
            delete (il2c_vc2_s00d2d3d0*)t1036;
        }
    }
    int t1044 = *(int*)((char*)t1002 + 288);
    if (t1044 != 0) {
        ((il2c_vc3_s00d2d3d0*)t1044)->s1();
    }
    ((SP::cGonzagoTimer*)(t1002 + 256))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 224))->SP::cGonzagoTimer::~cGonzagoTimer();
    int t1058 = *(int*)((char*)t1002 + 172);
    if (t1058 != 0) {
        ((il2c_vc4_s00d2d3d0*)t1058)->s2();
    }
    ((SP::cGonzagoTimer*)(t1002 + 136))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 104))->SP::cGonzagoTimer::~cGonzagoTimer();
    int t1072 = *(int*)((char*)t1002 + 96);
    if (t1072 != 0) {
        ((il2c_vc5_s00d2d3d0*)t1072)->s1();
    }
    int t1078 = *(int*)((char*)t1002 + 76);
    if (t1078 != 0) {
        ((il2c_vc6_s00d2d3d0*)t1078)->s1();
    }
    int t1084 = *(int*)((char*)t1002 + 72);
    if (t1084 != 0) {
        ((il2c_vc7_s00d2d3d0*)t1084)->s1();
    }
    *(int*)((char*)t1002 + 64) = (int)g_013ec458;
    *(int*)((char*)t1002 + 60) = (int)g_013eb394;
    *(int*)((char*)t1002 + 56) = (int)g_013eb938;
    ((TimerOwner*)t1002)->Dtor();
}
}  // namespace SP

// @ 0x00d2d560
namespace SP {
void cRoundedQueue::Append(float value)
{
    int v = SseRoundToInt(value);
    long long rounded = v;
    if (rounded > 0) {
        cRoundedQueuePool* pool = &mPool;
        long long* slot = pool->mpEnd;
        long long* next = slot + 1;
        if (next != pool->mpCapacity) {
            pool->mpEnd = next;
            if (slot)
                *slot = (long long)v;
        } else {
            ((cAllocPool*)pool)->Allocate((void**)&rounded);
        }
    }
}
}  // namespace SP

namespace SP {
struct cRectTableHash { cRectTableHash() {} };               // the table's empty function objects
struct cRectTableEqual { cRectTableEqual() {} };
struct cRectTableH1 { cRectTableH1() {} };
struct cRectTableH2 { cRectTableH2() {} };
struct cRectTableExtractKey { cRectTableExtractKey() {} };
struct cRectTable {                                          // the same table over 16 buckets, 12-byte nodes
    uint32_t      mPad00;                                    // +0x00
    void**        mpBuckets;                                 // +0x04
    uint32_t      mnBucketCount;                             // +0x08
    uint32_t      mnElementCount;                            // +0x0c
    cRehashPolicy mRehashPolicy;                             // +0x10
    uint32_t      mPool[6];                                  // +0x1c
    void*         mBuckets[0x12];                            // +0x34
    uint8_t       mNodes[0xc0];                              // +0x7c

    cRectTable* Construct(const cRectTableHash& hash, const cRectTableEqual& equal);
    __declspec(noinline)
    cRectTable* Base(uint32_t bucketCount, const cRectTableHash&, const cRectTableH1&, const cRectTableH2&, const cRectTableEqual&,
                     const cRectTableExtractKey&, const cFixedTableAllocator& allocator);
    void Rehash(uint32_t bucketCount);                       // 0x00b5d220
    void** AllocateBuckets(uint32_t bucketCount);            // 0x00b5d1b0
};
// eastl::hashtable's constructor for this table (retail keeps one copy, at 0x00b5d6b0). Its body is here so that the
// compiler sees that it does not look at the empty function objects.
cRectTable* cRectTable::Base(uint32_t bucketCount, const cRectTableHash&, const cRectTableH1&, const cRectTableH2&, const cRectTableEqual&,
                             const cRectTableExtractKey&, const cFixedTableAllocator& allocator)
{
    mnBucketCount = 0;
    mnElementCount = 0;
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
    cFixedTableAllocator& pool = (cFixedTableAllocator&)mPool;
    void* const nodes = allocator.mpHead;
    pool.mpHead = 0;
    ((FixedPool*)&pool)->init((unsigned char*)nodes, sizeof(mNodes), 0xc, 4, 0);
    pool.mpPoolBegin = nodes;
    pool.mpPoolEnd = (char*)nodes + sizeof(mNodes);
    pool.mnNodeSize = 0xc;
    pool.mpBucketBuffer = allocator.mpBucketBuffer;
    if (bucketCount < 2) {
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
        mnBucketCount = 1;
        mpBuckets = eastl::gpEmptyBucketArray;
    } else {
        mnBucketCount = ((::PoolRehashPolicy*)&mRehashPolicy)->GetNextBucketCount(bucketCount);
        mpBuckets = AllocateBuckets(mnBucketCount);
    }
    return this;
}
}

// @ 0x00d2d5c0
SP::cRectTable* SP::cRectTable::Construct(const cRectTableHash& hash, const cRectTableEqual& equal)
{
  {
    cFixedTableAllocator allocator;
    allocator.mpHead = 0;
    uint8_t* nodes = mNodes;
    ((FixedPool*)&allocator)->init(nodes, sizeof(mNodes), 0xc, 4, 0);
    allocator.mpPoolBegin = nodes;
    nodes += sizeof(mNodes);
    allocator.mpPoolEnd = nodes;
    allocator.mnNodeSize = 0xc;
    allocator.mpBucketBuffer = mBuckets;
    uint32_t bucketCount = (uint32_t)FixedHash::GetPrevBucketCount(0x11);
    Base(bucketCount, hash, cRectTableH1(), cRectTableH2(), equal, cRectTableExtractKey(), allocator);
  }
  {
    cRehashPolicy scratch;
    scratch.mfMaxLoadFactor = gDefaultMax;
    scratch.mfGrowthFactor = gDefaultMin;
    scratch.mnNextResize = 0;
    mRehashPolicy = scratch;
    uint32_t count = scratch.GetBucketCount(mnElementCount);
    if (count > mnBucketCount)
        Rehash(count);
  }
  return this;
}

namespace SP {
struct CreatureDisplayRef {
    void* mpObject;
    __forceinline CreatureDisplayRef() : mpObject(0) {}
};
struct __declspec(novtable) CreatureDisplayBase {              // the shared display strategy base, 0x38 bytes
    virtual void Slot0() = 0;
    uint32_t mData[0x34 / 4];
    __forceinline CreatureDisplayBase() { ((::TimerOwner*)this)->Ctor(); }
};
struct CreatureDisplayMixIn { virtual void MixInSlot0() = 0; __forceinline CreatureDisplayMixIn() {} };
struct CreatureDisplayHandler { virtual void HandleMessage() = 0; __forceinline CreatureDisplayHandler() {} };
struct CreatureDisplayRefCount {
    virtual void AddRef() = 0;
    int mnRefCount;
    __forceinline CreatureDisplayRefCount() : mnRefCount(0) {}
};
struct CreatureDisplayQueueIterator {     // eastl::deque iterator
    void* mpCurrent;
    void* mpBegin;
    void* mpEnd;
    void** mpCurrentArrayPtr;
    __forceinline CreatureDisplayQueueIterator() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
};
struct CreatureDisplayQueue {             // eastl::deque, 0x2c bytes
    void** mpPtrArray;
    uint32_t mnPtrArraySize;
    CreatureDisplayQueueIterator mItBegin;
    CreatureDisplayQueueIterator mItEnd;
    uint32_t mAllocator;
    __forceinline CreatureDisplayQueue() : mpPtrArray(0), mnPtrArraySize(0) { DoInit(0); }
    void DoInit(uint32_t n);              // 0x00d2c490
};
struct CreatureDisplayMembers : CreatureDisplayBase, CreatureDisplayMixIn, CreatureDisplayHandler, CreatureDisplayRefCount {
    CreatureDisplayRef mp48, mp4c;
    uint32_t mState;
    bool mFlag54, mFlag55;
    CreatureDisplayRef mp58, mp5c, mp60;
    uint32_t mPad64;
    cGonzagoTimer mTimer1;                // +0x68
    cGonzagoTimer mTimer2;                // +0x88
    bool mFlagA8;
    CreatureDisplayRef mpAC;
    uint32_t mPadB0[0x30 / 4];
    cGonzagoTimer mTimer3;                // +0xe0
    cGonzagoTimer mTimer4;                // +0x100
    uint32_t mPad120;
    CreatureDisplayRef mpRef124, mp128;
    CreatureDisplayQueue mQueue;          // +0x12c
    cGonzagoTimer mTimer158;              // +0x158
    float mf178, mf17c, mf180;
    bool mFlag184;
    CreatureDisplayRef mp188, mp18c;
    FixedHash::FixedHashMap<16, 12> mTable; // +0x190
    virtual void Slot0() = 0;
    virtual void MixInSlot0() = 0;
    virtual void HandleMessage() = 0;
    virtual void AddRef() = 0;
    __forceinline CreatureDisplayMembers()
        : mFlag55(true), mFlagA8(true), mPad120(0), mf178(0.0f), mf17c(0.0f), mf180(0.0f), mFlag184(true)
    {
    }
};
// @ 0x00d2d690
cCreatureDisplayStrategy_s00d2_cea0* cCreatureDisplayStrategy_s00d2_cea0::Init()
{
    ((CreatureDisplayMembers*)this)->CreatureDisplayMembers::CreatureDisplayMembers();
    return this;
}
}  // namespace SP

#include "SP/cViewer.h"
// ---- creatures that stand between the camera and the avatar fade out, and come back once they are out of the way
extern float g_01582884;                                                       // 0x01582884  3: how near the line of sight counts as in the way
extern float g_01582880;                                                       // 0x01582880  15: how fast a creature fades out
extern float g_0158287c;                                                       // 0x0158287c  15: how fast it comes back
extern "C" const float g_0169df7c[3];                                          // 0x0169df7c  the camera position before it is known
namespace SP { class cIApp; cIApp* App(); }                   // 0x0067dd10
bool FUN_00d9a9c0(void* object, void* avatar);                                 // 0x00d9a9c0
struct Obj_s00a2_4e10;
struct ARC { ARC& assign(Obj_s00a2_4e10* object); };                           // 0x00b5f950
struct MR; struct RefVal;
__declspec(noalias) RefVal** __fastcall FUN_00b76460(MR* map, int, const int& key);   // 0x00b76460

namespace SP {
namespace CreatureFading_00d2d7d0 {
struct Position : cSPVector3 {
    Position() {}
    Position(float px, float py, float pz) { x = px; y = py; z = pz; }
    Position(const Position& other) { x = other.x; y = other.y; z = other.z; }
};
struct Bounds { Position mMin, mMax; };
struct Model { char mHeader[0x80]; float mfAlpha; };                           // +0x80
struct Spatial : VirtualSlots<26> {
    virtual const Bounds& GetBounds(Bounds& result);                           // +0x6c
    virtual void w70();
    virtual float GetRadius();                                                 // +0x74
};
struct Creature {
    virtual int AddRef();
    virtual int Release();
    char    mPad004[0x24 - 0x04];
    uint32_t mID;                                                              // +0x24
    char    mPad028[0xc0 - 0x28];
    Spatial mSpatial;                                                          // +0xc0
    char    mPad0c4[0xb54 - 0xc4];
    Model*  mpModel;                                                           // +0xb54
    uint32_t mFlags;                                                           // +0xb58
};
enum { kFaded = 0x800 };                                                       // Creature::mFlags
struct ViewObject : VirtualSlots<45> {
    virtual Creature* Cast(uint32_t type);                                     // +0xb8
    virtual int AddRef();
    virtual int Release();                                                     // +0xc0
};
struct ViewObjectRef {
    ViewObject* mpObject;
    __forceinline ~ViewObjectRef() { if (mpObject) mpObject->Release(); }
};
struct ViewObjects {                                                           // eastl::fixed_vector<ViewObjectRef, 8>
    ViewObjectRef* mpBegin;
    ViewObjectRef* mpEnd;
    ViewObjectRef* mpCapacity;
    uint32_t       mAllocator[2];
    uint32_t       mPoolMark;                                                  // 0: the elements are not from the heap
    ViewObject*    mBuffer[8];
    __forceinline ViewObjects()
    {
        mPoolMark = 0;
        mpBegin = (ViewObjectRef*)mBuffer;
        mpEnd = mpBegin;
        mpCapacity = (ViewObjectRef*)(mBuffer + 8);
    }
    __forceinline ~ViewObjects()
    {
        for (ViewObjectRef *it = mpBegin, *last = mpEnd; it < last; ++it)
            it->~ViewObjectRef();
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct Viewport : VirtualSlots<6> { virtual cViewer* GetViewer(); };            // +0x1c
struct Application : VirtualSlots<19> { virtual Viewport* GetViewport(); };     // +0x50
struct ViewManager : VirtualSlots<17> {
    virtual bool FindObjects(const Position& position, float radius, ViewObjects* result, int, bool (*filter)(void*, void*), void* argument);   // +0x48
};
struct CreatureRef {
    Creature* mpObject;
    __forceinline void Assign(Creature* creature)
    {
        if (creature != mpObject) {
            Creature* const old = mpObject;
            if (creature)
                creature->AddRef();
            mpObject = creature;
            if (old)
                old->Release();
        }
    }
};
struct CreatureMap {                                                           // eastl::hash_map<uint32_t, CreatureRef>
    typedef cListNode CreatureNode;
    typedef EraseIter_d2c9f0 iterator;
    uint32_t mFunctors; CreatureNode** mpBucketArray; uint32_t mnBucketCount, mnElementCount;
    iterator begin() { iterator i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    CreatureNode* DoFindNode(CreatureNode* node, const uint32_t& key)
    {
        for (; node; node = node->mpNext)
            if (key == node->mKey)
                return node;
        return 0;
    }
    __forceinline iterator find(const uint32_t& key)
    {
        const uint32_t n = key % mnBucketCount;
        CreatureNode* const node = DoFindNode(mpBucketArray[n], key);
        return node ? iterator(node, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    __forceinline CreatureRef& operator[](const uint32_t& key) { return *(CreatureRef*)((RefVal** (__thiscall*)(void*, const uint32_t&))FUN_00b76460)(this, key); }
};
struct FixedCreatureMap : CreatureMap {                                        // the same over cRectTable, 16 nodes
    uint32_t mRehashPolicy[3];
    void*    mpFreeNode;                                                       // +0x1c
    uint32_t mPad20;
    char*    mpPoolBegin;                                                      // +0x24
    char*    mpPoolEnd;                                                        // +0x28
    uint32_t mnNodeSize;
    void*    mpBucketBuffer;                                                   // +0x30
    void*    mBuckets[0x12];                                                   // +0x34
    char     mNodes[0xc0];                                                     // +0x7c
    char     mOverflow[12 + 0x12 * 4];                                         // +0x13c, never used here
    __forceinline FixedCreatureMap(const cRectTableHash& hash, const cRectTableEqual& equal) { ((cRectTable*)this)->Construct(hash, equal); }
    __forceinline ~FixedCreatureMap()
    {
        ((::PHTable*)this)->FreeBuckets((::PHNode**)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1 && (void*)mpBucketArray != mpBucketBuffer) {
            if ((char*)mpBucketArray >= mpPoolBegin && (char*)mpBucketArray < mpPoolEnd) {
                *(void**)mpBucketArray = mpFreeNode;
                mpFreeNode = mpBucketArray;
            } else {
                operator delete[](mpBucketArray);
            }
        }
    }
};
static __forceinline Position Sum(const Position& a, const Position& b) { Position r; r.x = b.x + a.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline Position Scaled(const Position& a, float scale) { Position r; r.x = a.x * scale; r.y = a.y * scale; r.z = a.z * scale; return r; }
static __forceinline Position MiddleOf(const Bounds& bounds) { return Scaled(Sum(bounds.mMax, bounds.mMin), 0.5f); }
static __forceinline Position Difference(const Position& a, const Position& b) { return Position(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float LengthSquared(const Position& v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sum;
}
static __forceinline float Mixed(float from, float to, float keep) { return to * (1.0f - keep) + from * keep; }
static __forceinline bool HasModel(Creature* creature) { return creature && creature->mpModel; }
static __forceinline float Decay(float rate, float elapsed) { return powf(0.1f, rate * elapsed); }
}  // namespace CreatureFading_00d2d7d0
}  // namespace SP

// @ 0x00d2d7d0
// Fades the creatures between the camera and the avatar, and brings back those that no longer are.
void cCreatureDisplayStrategy_s00d2_dd20::FadeCreaturesInTheWay(void* fadedCreatures, float elapsed)
{
    using namespace SP::CreatureFading_00d2d7d0;
    CreatureMap& faded = *(CreatureMap*)fadedCreatures;
    FixedCreatureMap inTheWay((SP::cRectTableHash()), (SP::cRectTableEqual()));
    SP::cViewer* const viewer = ((Application*)SP::App())->GetViewport()->GetViewer();
    if (viewer) {
        const Position& start = (const Position&)g_0169df7c;
        Position camera(start);
        viewer->GetCameraLocationInfo(&camera, 0, 0, 0);
        ViewObjects objects;
        const bool any = ((ViewManager*)SP::GameViewManager())->FindObjects(camera, g_01582884 * 3.0f, &objects, 0, FUN_00d9a9c0, SP::NounManager()->GetAvatar());
        if (any) {
            for (uint32_t i = 0, count = objects.size(); i < count; ++i) {
                ViewObject* const object = objects.mpBegin[i].mpObject;
                if (object) {
                    Creature* const creature = object->Cast(0xd0036e08);
                    if (creature && creature->mpModel) {
                        Spatial& spatial = creature->mSpatial;
                        const float radius = spatial.GetRadius();
                        const Bounds& bounds = spatial.GetBounds(Bounds());
                        const Position center = MiddleOf(bounds);
                        float distance = LengthSquared(Difference(camera, center)) - radius * radius;
                        distance = SseMaxZero(distance);
                        if (distance <= g_01582884 * g_01582884) {
                            const float keep = Decay(g_01582880, elapsed);
                            creature->mpModel->mfAlpha = creature->mpModel->mfAlpha * keep + (1.0f - keep) * 0.1f;
                            creature->mFlags |= kFaded;
                            const uint32_t id = creature->mID;
                            ((ARC&)inTheWay[id]).assign((Obj_s00a2_4e10*)creature);
                        }
                    }
                }
            }
        }
    }

    CreatureMap::iterator it = faded.begin();
    while (it != faded.end()) {
        if (inTheWay.find(it.mpNode->mKey) == inTheWay.end()) {
            Creature* const creature = (Creature*)it.mpNode->mpValue;
            if (HasModel(creature)) {
                Model* const model = creature->mpModel;
                model->mfAlpha = Mixed(model->mfAlpha, 1.0f, Decay(g_0158287c, elapsed));
                creature->mFlags |= kFaded;
                if (fabsf(creature->mpModel->mfAlpha - 1.0f) < kInv100) {
                    creature->mpModel->mfAlpha = 1.0f;
                    creature->mFlags &= ~kFaded;
                    it = CreatureMap::iterator(((cNodeList&)faded).DoErase(it));
                    continue;
                }
            } else {
                it = CreatureMap::iterator(((cNodeList&)faded).DoErase(it));
                continue;
            }
        }
        ++it;
    }
    for (CreatureMap::iterator creature = inTheWay.begin(); creature != inTheWay.end(); ++creature) {
        const uint32_t id = creature.mpNode->mKey;
        Creature* const object = (Creature*)creature.mpNode->mpValue;
        faded[id].Assign(object);
    }
}

typedef rw::math::fpu::Vector3Template<float, 0> DisplayVector;
struct XformMsg {
    XformMsg();                                                     // 0x00434040
    unsigned short mFlags;
    unsigned short mSeq;
    DisplayVector  mPos;                                            // +0x04
    float          mScale;                                          // +0x10
    Matrix3Rows    mRotation;                                       // +0x14
};
template <typename T> static __forceinline const T& DisplayMin(const T& a, const T& b) { return a > b ? b : a; }
struct DisplayTransform : XformMsg {
    void SetScale(float fScale) { mScale = fScale; ++mSeq; }
    void SetRotation(const Matrix3Rows& rotation) { mRotation = rotation; mFlags |= 2; ++mSeq; }
};
struct DisplayEffect {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void SetTransform(const DisplayTransform& transform);   // +0x18
    virtual void v1c();
    virtual void GetTransform(DisplayTransform& transform);         // +0x20
};
static __forceinline bool DisplayFlag(const AvatarFlagsB58& flags) { return (*(const uint32_t*)&flags >> 4) & 1; }
struct DisplayTargetRef {
    cAvatar_s00d2_dd20* mp;
    DisplayTargetRef& operator=(cAvatar_s00d2_dd20* p)
    {
        cAvatar_s00d2_dd20* const pOld = mp;
        if (p != pOld) {
            if (p)
                p->v00();
            mp = p;
            if (pOld)
                pOld->v04();
        }
        return *this;
    }
};
static __forceinline cUIWindow_s00d2_dd20* DisplayWindow(cPosseUI* pUI, uint32_t nID)
{
    return (cUIWindow_s00d2_dd20*)((cSPUILayout*)pUI->GetBuffer())->FindWindowByID(nID, 1);
}

// @ 0x00d2dd20
void cCreatureDisplayStrategy_s00d2_dd20::DrawLayer(unsigned int param_2, unsigned int tick)
{
    cAvatar_s00d2_dd20* const avatar = (cAvatar_s00d2_dd20*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
    ((cCreatureDisplayStrategyC_s00d2aec0*)this)->UpdateTimerVisibility((cTimerVisTarget_s00d2aec0*)avatar);
    const float elapsed = tick * 0.0001f;
    FadeCreaturesInTheWay(&mSub190, elapsed);
    if (!mbDisplayEnabled)
        return;

    ((COps_s00c0_4590*)avatar)->FUN_00c04590();
    VerbTray_Update(elapsed);
    if (mpProgressBar) {
        cTerrainSphere* const sphere = (cTerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        const float ratio = DisplayMin(sphere->mHeight, sphere->mHeightMax) / sphere->mHeightMax;
        mpProgressBar->Update(ratio, SseFloorToInt((float)GetCurrentDNA()));
    }

    const float health = ((SP::cCombatant*)&avatar->mMood)->GetHealthPointPercent();
    ((GlobalUI*)mpPosseUI)->FUN_12d0((void*)0x18ac46e, health);
    if (cUIWindow_s00d2_dd20* const win = DisplayWindow(mpPosseUI, 0x685a85e))
        win->SetState(2, health * 100.0f < kMadMax);

    ((GlobalUI*)mpPosseUI)->FUN_12d0((void*)0x18ac464, ((SP::cSPCreatureBase*)avatar)->GetHunger() * 0.01f);
    if (cUIWindow_s00d2_dd20* const win = DisplayWindow(mpPosseUI, 0x685a85f))
        win->SetState(2, ((SP::cSPCreatureBase*)avatar)->GetHunger() < kMadMax);

    const int value = SseCeilToInt(avatar->mMadTimer);
    if (cUIWindow_s00d2_dd20* const win = DisplayWindow(mpPosseUI, 0x4d039a8)) {
        uint16_t text[0x20];
        ((void (__cdecl*)(__int64, uint16_t*, uint32_t))&EA_Locale_SetNumberString)(value, text, 0x20);
        win->SetText(text);
    }
    ((cCreatureDisplayStrategyE_s00d2aec0*)this)->UpdatePosseItemGhosts();

    if (mbDisplayEnabled) {
        cAvatar_s00d2_dd20* target = ((Simulator_cCreatureBase*)avatar)->GetTargetAsCreature() ? (cAvatar_s00d2_dd20*)((Simulator_cCreatureBase*)avatar)->ApplyCombatTarget() : 0;
        if (target && (DisplayFlag(target->mFlagsB58) || target->mFieldB5e || (target->mpSpecies == avatar->mpSpecies && !((SP::cSPCreatureBase*)avatar)->IsAdult())))
            target = 0;
        mTimerBar.Update(tick, avatar);
        ((SP::cRoundedQueue*)&mSub128)->Tick(tick);

        cHintObject* const hovered = ((cHintProvider*)SP::GameViewManager())->FUN_0034();
        cAvatar_s00d2_dd20* const probe = hovered ? hovered->FUN_000C(0xd0036e08) : 0;
        if (target && target == probe) {
            FUN_00b69990((IV_s00b6_94a0*)probe);
        } else {
            if (target && target->mLocomotive.FUN_0048() && IsHUDHidden() == 1)
                ((void (__thiscall*)(void*, void*))&RefreshSimBar)(this, target);
            if (probe && probe != avatar && !probe->mFieldB5e)
                FUN_00b69990((IV_s00b6_94a0*)probe);
        }
    }

    cAvatar_s00d2_dd20* const newTarget = (cAvatar_s00d2_dd20*)BuildingTarget((cSPCreatureBase*)((Simulator_cCreatureBase*)avatar)->ApplyCombatTarget());
    const int hint = ((C_00c0c1b0*)avatar)->Get();
    const unsigned char newFlag = newTarget ? newTarget->mField137 : 1;
    if (newTarget != mpAvatarTarget || hint != mPrevHint || newFlag != mPrevFlag) {
        if (mpAvatarTarget)
            CallTextStyleRemove(mpAvatarTarget, 0x5418c78);
        if (newTarget) {
            const float distance = (float)newTarget->mLocomotive.FUN_0074();
            const bool bLow = distance <= kHintThresholdLo;
            const bool bHigh = !bLow && distance <= kHintThresholdHi;
            uint32_t id;
            if (newFlag) {
                switch (hint) {
                case 1: id = bLow ? 0xa231da2f : bHigh ? 0x56192017 : 0x7d2bf7a3; break;
                case 2: id = bLow ? 0x3751ccea : bHigh ? 0x51831fe0 : 0x2f2e0a4e; break;
                default: id = bLow ? 0xb490e2ec : bHigh ? 0x829de64a : 0x59861ae4; break;
                }
            } else {
                switch (hint) {
                case 1: id = bLow ? 0xb69dc16a : bHigh ? 0x36150560 : 0xae79fece; break;
                case 2: id = bLow ? 0x3751ccea : bHigh ? 0x51831fe0 : 0x2f2e0a4e; break;
                default: id = bLow ? 0x4ccc8e63 : bHigh ? 0xf09da0b3 : 0x8fbc1ed7; break;
                }
            }
            if (id) {
                ((cSPCreatureBase_s00c1_c9f0*)newTarget)->FUN_00c1d400(id, 0x5418c78);
                if (DisplayEffect* const effect = (DisplayEffect*)newTarget->FUN_00c14e70(0x5418c78)) {
                    DisplayTransform transform;
                    effect->GetTransform(transform);
                    transform.SetScale(distance);
                    effect->SetTransform(transform);
                }
            }
        }
        (DisplayTargetRef&)mpAvatarTarget = newTarget;
        mPrevHint = hint;
        mPrevFlag = newFlag;
    }

    if (mpAvatarTarget) {
        if (DisplayEffect* const effect = (DisplayEffect*)newTarget->FUN_00c14e70(0x5418c78)) {
            DisplayTransform transform;
            effect->GetTransform(transform);
            const cSPVector3 position(transform.mPos);
            cSPVector3 normal;
            cSPVector3 tangent;
            Matrix3Rows rotation;
            PlanetModel()->GetNormalAt((Vec3*)&normal, (const Vec3*)&position);
            OrthogonalVector((Vector3*)&tangent, (const Vector3*)&normal);
            Matrix3FromFacingAndUp(&rotation, (const Vector3*)&tangent, (const Vector3*)&normal);
            transform.SetRotation(rotation);
            effect->SetTransform(transform);
        }
    }
    FUN_010829f0((void*)param_2);
}


// Globals this file owns
extern "C" const char g_0147a458[] = "UI/PosseItemGhostShell";   // 0x0147a458
namespace SP {
namespace DisplayTeardown_00d2cea0 {
NounMap gDisplayNouns_0169dfe0;   // 0x0169dfe0
}}
