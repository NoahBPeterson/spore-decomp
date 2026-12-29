// src/game/SPGonzago/_at_00b00000.cpp -- functions moved here from match/slices (phase 2).
// Function bodies are the slice sources verbatim; each keeps its '// @ 0xVA' marker.  The handful of
// type names that collide with headers under src/game/include get a _s<address> stand-in suffix.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_145cbc0[];
extern "C" char g_145cbc8[];
extern "C" char g_145cc18[];
extern "C" char kEastlAllocFile[];
extern "C" char g_1567428[];

#include <new>
#include <intrin.h>
#include "../include/game/types.h"
#include "../include/SP/cVarListSerializer.h"
#include "../include/SP/cDataSerializerGeneric.h"
#include "../include/SP/cIObjectDatabaseOStream.h"
#include "../include/eastl/memory.h"
#include "EA/Stopwatch.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/Accessor.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "SP/cPlanetModel.h"
#include "SP/GonzagoSystems.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/AutoRefCount.h"
#include "cSPVector3.h"
#include "SPGonzago/InteractionCallees.h"
inline void* operator new(unsigned, cGonzagoSubsystem* p) { return p; }
namespace SP { void* GetActivePlanet(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

typedef unsigned char  u8;
typedef unsigned int   u32;
typedef signed int     i32;
typedef unsigned short u16;
typedef unsigned __int64 u64;
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream* pStream, const unsigned int* pValue, unsigned int nCount, int nFlags); } } // 0x0093aa70
static inline void** vtbl(const void* p) { return *(void***)p; }

struct Raw_b02630 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14();
    virtual EA::IO::IStream* GetRaw();            // +0x18
};
struct Out_b02630 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18();
    virtual void Done();                          // +0x1c
    virtual Raw_b02630* GetStream();              // +0x20
};
static inline void WriteU32_b02630(EA::IO::IStream* raw, unsigned int v)
{
    EA::IO::WriteUint32(raw, &v, 1, 0);
}
// @ 0x00b02630
void FUN_00b02630(void* p1, u8** p2)
{
    Out_b02630* out = (Out_b02630*)p1;
    int count = (int)((char*)p2[1] - (char*)p2[0]) / 0x19a8;
    WriteU32_b02630(out->GetStream()->GetRaw(), count);
    for (u8* cur = p2[0], *end = p2[1]; cur != end; cur += 0x19a8) {
        WriteU32_b02630(out->GetStream()->GetRaw(), *(unsigned int*)cur);
        out->Done();
        SP::cVarListSerializer ser(cur + 8, (SP::cDataSerializerGeneric*)g_1567428, 0x01a80d26);
        ser.Serialize(*(SP::cIObjectDatabaseOStream*)p1);
        out->Done();
    }
    out->Done();
}

// ---------------------------------------------------------------------------
// s00b0c190: planet-object record table, key slots and saver.  cPlanetRecord,
// cHierGrid and cNoun are renamed; cNounManager's RemoveNoun takes the stand-in.
// ---------------------------------------------------------------------------
namespace EA
{
namespace IO
{
bool ReadInt32(IStream* pStream, int* pValue, u32 nCount, int nFlags);
}
}

class cPlanetRecord_s00b0c190;
class cPlanetRecordTable;
struct cPlanetRecord;
class cPlanetObjectData;
class cSlotObject;
class cObjectKey;
class cPlanetManager;
class cNoun_s00b0c190;
class cNounManager_s00b0c190;
class cHierGrid_s00b0c190;
class cWorld;

extern cPlanetRecord_s00b0c190* LowerBoundRecords(cPlanetRecord_s00b0c190* pBegin, cPlanetRecord_s00b0c190* pEnd,
                                                  const u32* pKey, bool bSorted);   // 0x00b02750
unsigned char* LowerBoundRecords(unsigned char* pBegin, unsigned char* pEnd, const u32* pKey, unsigned char bSorted);   // 0x00b02750
extern void DestroyRecordRange(cPlanetRecord_s00b0c190* pBegin, cPlanetRecord_s00b0c190* pEnd);
extern void CollapseRecordRange(cPlanetRecord_s00b0c190* pBegin, cPlanetRecord_s00b0c190* pEnd);
extern void ShutdownSelection(cPlanetManager* pOwner);                          // 0x00b09b00
extern void RemoveHandler(int nHandler, u32 nKey0, u32 nKey1, u32 nKey2, u32 nKey3);
extern cNounManager_s00b0c190* GetNounManager();                                // 0x00b3d300
using ::SP::FruitManager;                                         // 0x00b3d440

extern "C" bool TryGetUIntProperty(SP::cPropertyList* list, unsigned int id, unsigned int* value);   // 0x00410370
void FUN_00b057b0(int* list);                                          // 0x00b057b0 (SPPlanet.cpp): releases what the list holds
extern float RandomRange();                                           // 0x00b00000
extern float gElementTimerBase;                                         // 0x015673a0
extern const cObjectKey sNullKey;                                              // 0x01654c08

struct cPlanetModel_s00b8_32d0 { void FUN_00b83c40(const float*, float, unsigned int, char (*)(float*)); };  // SPGonzago/SPPlanetModel.cpp

class IStreamAccess
{
 public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual EA::IO::IStream* GetBytes();       // +0x18
};
class IObjectPipe
{
 public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void BeginRecord();                // +0x1c
    virtual IStreamAccess* Stream();           // +0x20
    virtual void v24(); virtual void v28();
    virtual void WriteObject(u32 nValue);     // +0x2c
};

class cSlotObject
{
 public:
    virtual int AddRef();                      // +0x00
    virtual int Release();                     // +0x04
    virtual u32 SaveToTag(u32 nTag);           // +0x08
    virtual int ReleaseRef(bool bForce);       // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void AddRefShared();               // +0x60
};
class cSlotValue
{
 public:
    cSlotValue& operator=(const cSlotValue& rhs);   // 0x00ac9480
    cSlotValue(const cSlotValue& rhs) : mpObject(rhs.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~cSlotValue()
    {
        if (mpObject)
            mpObject->Release();
    }
    cSlotObject* mpObject;                   // +0x00
};
struct cKeySlot
{
    u32 mFlags;            // +0x00
    cSlotValue mpValue;     // +0x04
    bool IsEmpty() const { return (mFlags >> 31) & 1; }
    cKeySlot& operator=(const cKeySlot& rhs);
};
// cKeySlotList: the union of s00b0c190 (NextRun/mSlots) and s00b0d2a0 (slot management) layouts.
// KeySlot is declared below with the d2a0 layout (mBits/mpObj); the standalone range helpers use cKeySlot.
struct KeySlot;
class cKeySlotList
{
 public:
    int NextRun(u32 i) const;
    void ReleaseSlot(u32 idx);                              // 0x00b0d2a0
    u32  GetActiveValue();                                  // 0x00b0d350
    KeySlot** RemoveRangeTo(KeySlot** out, KeySlot* pos);   // 0x00b0d500
    KeySlot* mpSlots;       // +0x00
    u8       mPad04[0x08];
    void**   mpBlocks;      // +0x0c
    u32      mf10;          // +0x10
    u32      mnFreeHead;    // +0x14
    u32      mnLastReleased;// +0x18
    u8       mPad1c[0x08];
    u32      mnActiveSlot;  // +0x24
};
class cSlotObjectList
{
 public:
    cSlotObject** mBegin;   // +0x00
    cSlotObject** mEnd;     // +0x04
};
class cObjectIdSet
{
 public:
    bool ContainsId(u32 id) const;
    char mPad00[0x24];      // +0x00
    const u32* mBegin;      // +0x24
    const u32* mEnd;        // +0x28
};

struct cRecordSubObject
{
    char mBody[0x58];
};
class cPlanetObjectData
{
 public:
    float mPosition[3];              // +0x00
    float mHeight;                   // +0x0c
    u32 mObjectKey;                 // +0x10
    u32 mValue14;                   // +0x14
    u32 mValue18;                   // +0x18
    u32 mValue1c;                   // +0x1c
    char mPad20[0x24];               // +0x20
    cRecordSubObject mSubA;          // +0x44
    cRecordSubObject mSubB;          // +0x9c
    cRecordSubObject mSubC;          // +0xf4
    float mScaledHeight;             // +0x14c
    float mScale;                    // +0x150
    char mBody[0x19a0 - 0x154];      // +0x154
};
struct cPlanetRecord_s00b0c190
{
    u32 mKey;                       // +0x00
    u32 mPad;                       // +0x04
    cPlanetObjectData mData;         // +0x08
};
class cPlanetObjectReader
{
 public:
    cPlanetObjectReader();
    ~cPlanetObjectReader();
    void ReadFrom(IObjectPipe& pipe);
    void Initialize();
    cPlanetObjectData mData;         // +0x0000
    u32 mKey;                       // +0x19a0
    char mPadA4[4];                  // +0x19a4
    char mTail[0x3358 - 0x19a8];     // +0x19a8 (stream helpers)
};
class cPlanetRecordTable
{
 public:
    cPlanetRecord* Insert(cPlanetRecord* pPos, const u32* pKey);   // 0x00b0c570
    cPlanetRecord_s00b0c190* InsertRecord(cPlanetRecord_s00b0c190* pPos, const u32* pKey);   // 0x00b0c110
    cPlanetObjectData* FindOrCreate(const u32* pKey);
    const cPlanetRecord_s00b0c190* End() const { return mEnd; }
    // The record of a key, or End(); nId is the key's value.
    const cPlanetRecord_s00b0c190* Find(const u32& key, u32 nId) const
    {
        const cPlanetRecord_s00b0c190* const pEnd = mEnd;
        const cPlanetRecord_s00b0c190* const pLower =
            (cPlanetRecord_s00b0c190*)LowerBoundRecords((unsigned char*)mBegin, (unsigned char*)pEnd, &key, mbSorted);
        const cPlanetRecord_s00b0c190* pFirst = pLower;
        const cPlanetRecord_s00b0c190* pLast = pLower;
        if (pLower != pEnd && nId >= pLower->mKey)
            ++pLast;
        return pFirst != pLast ? pFirst : pEnd;
    }
    void ReleaseAll();
    cPlanetRecord_s00b0c190* mBegin;           // +0x0000
    cPlanetRecord_s00b0c190* mEnd;             // +0x0004
    char mBody[0x19a810];            // +0x0008
    bool mbSorted;                   // +0x19a818
};
class cPlanetDataBlockSaver
{
 public:
    bool Save(IObjectPipe* pPipe);
    char mPad00[0x20];               // +0x00
    cSlotObjectList mObjects;        // +0x20
    char mBody[0x94 - 0x28];         // +0x28
    u32 mId;                         // +0x94
};
struct cTrackedTreeNode
{
    char mBody[0x28];                // +0x00
    cSlotObject* mpObject;           // +0x28
    cTrackedTreeNode* Next() const;  // 0x00921580
};
class cTrackedTree
{
 public:
    cTrackedTreeNode* First() const;   // 0x00b09510
    cTrackedTreeNode* End() const { return (cTrackedTreeNode*)&mpAnchorBegin; }
    void Reset()
    {
        mpAnchorBegin = &mpAnchorBegin;
        mpAnchorEnd = &mpAnchorBegin;
        mpRoot = 0;
        mbFlag = false;
        mCount = 0;
    }
    char mPad00[4];                  // +0x00
    void* mpAnchorBegin;             // +0x04
    void* mpAnchorEnd;               // +0x08
    cTrackedTreeNode* mpRoot;        // +0x0c
    bool mbFlag;                     // +0x10
    u32 mCount;                      // +0x14
};
struct cEffect
{
    char mBody[0x10];                // +0x00
    cSlotObject* mpObject;           // +0x10
    char mTail[0x0c];                // +0x14
};
class cEffectList
{
 public:
    void Clear();
    cEffect* mBegin;                 // +0x00
    cEffect* mEnd;                   // +0x04
};
class cNoun_s00b0c190
{
 public:
    virtual void v00();              // +0x00
    virtual int Release();           // +0x04
};
class cNounList
{
 public:
    void EraseFirst()
    {
        cNoun_s00b0c190** pp = mBegin + 1;
        for (; pp < mEnd; ++pp)
            pp[-1] = pp[0];
        --mEnd;
        cNoun_s00b0c190* pNoun = *mEnd;
        if (pNoun != 0)
            pNoun->Release();
    }
    cNoun_s00b0c190** mBegin;        // +0x00
    cNoun_s00b0c190** mEnd;          // +0x04
};
class cNounManager_s00b0c190
{
 public:
    void RemoveNoun(cNoun_s00b0c190* pNoun);   // 0x00b225d0
};
class cHierGrid_s00b0c190
{
 public:
    bool Shutdown();                 // 0x00704060
};
class cWorld
{
 public:
    void Shutdown();                 // 0x007cd990
};
class cSlotContainer
{
 public:
    void* mBegin;                    // +0x00
    void* mEnd;                      // +0x04
};
class cPlanetManager
{
 public:
    void Unload(bool bUnloadRecords);
    void SetCurrentKey(const cObjectKey* pKey);
    void ClearContainer(cSlotContainer* pContainer, void* pArg2, void* pArg3); // 0x00b068c0
    cSlotObject** UnloadTrackedObject(cSlotObject** ppObject);                // 0x00b06a40
    void RefreshFromSelection();                                              // 0x00b0b150
    char mPad00[0x20];               // +0x0000
    int mHandlerId;                  // +0x0020
    u32 mHandlerKey[4];              // +0x0024
    cSlotContainer mContainerA;      // +0x0034
    char mGap3c[0x8080 - 0x003c];    // +0x003c
    cTrackedTree mTracked;           // +0x8080
    char mGap8098[0x160e8 - 0x8098]; // +0x8098
    cEffectList mEffects;            // +0x160e8
    char mGap160f0[0x16500 - 0x160f0];  // +0x160f0
    cHierGrid_s00b0c190* mpHierGrid; // +0x16500
    char mGap16504[0x165a0 - 0x16504];  // +0x16504
    cSlotContainer mContainerB;      // +0x165a0
    char mGap165a8[0x1e5f0 - 0x165a8];  // +0x165a8
    cPlanetRecordTable mRecords;     // +0x1e5f0
    char mGap1b8e0c[0x1b8f2c - 0x1b8e0c];   // +0x1b8e0c
    const cObjectKey* mpCurrentKey;  // +0x1b8f2c
    cWorld* mpWorld;                 // +0x1b8f30
    char mGap1b8f34[0x1b8f44 - 0x1b8f34];   // +0x1b8f34
    cNounList mNouns;                // +0x1b8f44
    char mGap1b8f4c[0x1b905c - 0x1b8f4c];   // +0x1b8f4c
    cSlotObjectList mTrackedObjects; // +0x1b905c
    char mGap1b9064[0x1b9174 - 0x1b9064];   // +0x1b9064
    cNounList mExtraNouns;           // +0x1b9174
    char mGap1b917c[0x1ba18c - 0x1b917c];   // +0x1b917c
    u32 mFlags;                      // +0x1ba18c
};
struct cPlanetObjectSpawn
{
    u32 mUnknown00;                  // +0x00
    cSPVector3 mDirection;           // +0x04
    float mHeight;                   // +0x10
    char mRest[0x4c - 0x14];         // +0x14
};
class cPlanetObjectMessage
{
 public:
    u32 mnSpawns;                    // +0x00
    char mPad04[4];                  // +0x04
    cPlanetObjectSpawn* mpSpawns;    // +0x08
    char mPad0c[0x14];               // +0x0c
    u32 mTileIndex;                  // +0x20
};
class cMessageHandler
{
 public:
    virtual bool DoMessage(u32 nMessageId, cPlanetObjectMessage* pMessage); // 0x007cf8d0
};
class cKeyChangeNotifier : public cMessageHandler
{
 public:
    void Shutdown();
    bool DoMessage(u32 nMessageId, cPlanetObjectMessage* pMessage);
    cPlanetManager* Owner() const
    {
        return reinterpret_cast<cPlanetManager*>(reinterpret_cast<char*>(
            const_cast<cKeyChangeNotifier*>(this)) - 4);
    }
    char mGap04[0x18];               // +0x04
    int mHandlerId;                  // +0x1c
    u32 mHandlerKey[4];              // +0x20
};

// @ 0x00b0ce80
bool cObjectIdSet::ContainsId(u32 id) const
{
    const u32* pEnd = mEnd;
    const u32* p = mBegin;
    while (p != pEnd && *p != id)
        ++p;
    return p != pEnd;
}
struct cKeySlotIter {
    cKeySlot* mpSlot;
    cKeySlotIter(cKeySlot* p) : mpSlot(p) {}
};
// @ 0x00b0cf80
cKeySlotIter FindSlotRun(cKeySlotIter pBegin, cKeySlotIter pEnd, cSlotObject* const* ppValue)
{    while (pEnd.mpSlot != pBegin.mpSlot && pBegin.mpSlot->mpValue.mpObject != *ppValue) {
        bool bContinues = true;
        do {
            cKeySlot* pPrev = pBegin.mpSlot;
            ++pBegin.mpSlot;
            bool bLast = ((pPrev->mFlags >> 30) & 1) != 0;
            if (bLast)
                break;
            bContinues = ((pBegin.mpSlot->mFlags >> 31) & 1) != 0;
        } while (bContinues);
    }
    return pBegin;}
// @ 0x00b0cfd0
void __stdcall DestroySlots(cKeySlot* pBegin, cKeySlot* pEnd)
{
    for (; pBegin < pEnd; ++pBegin) {
        bool bEmpty = ((pBegin->mFlags >> 31) & 1) != 0;
        if (bEmpty)
            continue;
        cSlotObject* pObject = pBegin->mpValue.mpObject;
        if (pObject != 0)
            pObject->Release();
    }
}
// @ 0x00b0d010
int CountSlots(cKeySlot* pBegin, cKeySlot* pEnd)
{
    cKeySlot* pCurrent = pBegin;
    cKeySlot* const pLimit = pEnd;
    int nRuns = 0;
    if (pLimit != pCurrent) {
        do {
            for (;;) {
                cKeySlot* pPrev = pCurrent++;
                static_cast<cKeySlot* volatile&>(pBegin) = pCurrent;
                const u32 nFlags = static_cast<const volatile u32&>(pPrev->mFlags);
                bool bLast = ((nFlags >> 30) & 1) != 0;
                if (!bLast) {
                    bool bContinues = ((pCurrent->mFlags >> 31) & 1) != 0;
                    if (bContinues)
                        continue;
                }
                break;
            }
            ++nRuns;
        } while (pLimit != pCurrent);
    }
    return nRuns;
}
// @ 0x00b0ce40
__declspec(noinline) void CopySlotObjects(cSlotObject** ppDst, u32 nCount, cSlotObject* const* ppSrc)
{
    for (cSlotObject** p = ppDst; nCount > 0; --nCount, ++p) {
        if (p != 0) {
            *p = *ppSrc;
            if (*p != 0)
                (*p)->AddRefShared();
        }
    }
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
struct il2c_vc0_s00b0cef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00b0cef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00b0cef0 {
    virtual void s0(); virtual void s1();
    virtual int s2(int);
};
struct il2c_vc3_s00b0cef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
extern "C" unsigned char g_0179c807[];
// @ 0x00b0cef0
void WriteObjectList(IObjectPipe* pPipe, const cSlotObjectList& objects)
{
    int x8;
    int t1033;
    int t1006 = (int)((int)&objects);
    int t1010 = (*(int*)((char*)t1006 + 4) - *(int*)t1006) >> 2;
    int t1011 = (int)((il2c_vc0_s00b0cef0*)pPipe)->s8();
    int t1015 = t1011;
    il2c_vc1_s00b0cef0* __restrict rq1 = (il2c_vc1_s00b0cef0*)t1011;
    *(int*)&(x8) = t1010;
    int t1017 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1017, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1024 = *(int*)t1006;
    int t1028 = 0;
    if ((unsigned int)((*(int*)((char*)t1006 + 4) - t1024) >> 2) > 0) {
        do {
            int t1029 = *(int*)((char*)t1024 + t1028*4);
            if (t1029 != 0) {
                t1033 = (int)((il2c_vc2_s00b0cef0*)t1029)->s2((int)g_0179c807);
            } else {
                t1033 = 0;
            }
            ((il2c_vc3_s00b0cef0*)pPipe)->s11(t1033);
            t1024 = *(int*)t1006;
            t1028 = t1028 + 1;
        } while ((unsigned int)t1028 < (unsigned int)((*(int*)((char*)t1006 + 4) - t1024) >> 2));
    }
}
// @ 0x00b0d250
bool cPlanetDataBlockSaver::Save(IObjectPipe* pPipe)
{    struct Local {
        static inline void WriteU32(EA::IO::IStream* pStream, u32 nVal) {
            EA::IO::WriteUint32(pStream, &nVal, 1, 0);
        }
    };
    IStreamAccess* pAccess = pPipe->Stream();
    Local::WriteU32(pAccess->GetBytes(), mId);
    WriteObjectList(pPipe, mObjects);
    return true;}
class cPlanetBlock
{
 public:
    virtual void v00(); virtual void v04();
    virtual ~cPlanetBlock();
    char mBody[0x7c];
};
struct cScatterRefVec
{
    cSlotObject** mBegin; cSlotObject** mEnd; char mBody[0x58 - 8];
    inline ~cScatterRefVec()                                         // 0x00ae6970
    {
        for (cSlotObject** ppEnd = mEnd, **pp = mBegin; pp < ppEnd; ++pp) {
            if (*pp != 0)
                (*pp)->Release();
        }
        if (mBegin != 0 && ((int*)mBegin)[-1] != 0)
            operator delete[](mBegin);
    }
};
struct cScatterBlockVec
{
    cPlanetBlock* mBegin; cPlanetBlock* mEnd; char mBody[0x818 - 8];
    inline ~cScatterBlockVec()                                       // 0x00b00560
    {
        for (cPlanetBlock* pEnd = mEnd, *p = mBegin; p < pEnd; ++p)
            p->~cPlanetBlock();
        if (mBegin != 0 && ((int*)mBegin)[-1] != 0)
            operator delete[](mBegin);
    }
};
class cScatter
{
 public:
    cScatter();                                                      // 0x00b04270
    cScatter(const cScatter& src);                                   // 0x00b09570
    char ReadFrom(IObjectPipe* pPipe);                               // 0x00b09740
    cScatter& AssignFrom(const cScatter& src);                       // 0x00b0a3f0
    char mHead[0x44];                // +0x00
    cScatterRefVec mRefA;            // +0x44
    cScatterRefVec mRefB;            // +0x9c
    cScatterRefVec mRefC;            // +0xf4
    char mMid[0x158 - 0x14c];        // +0x14c
    cScatterBlockVec mBlocksA;       // +0x158
    cScatterBlockVec mBlocksB;       // +0x970
    cScatterBlockVec mBlocksC;       // +0x1188
};
struct __declspec(align(8)) cScatterRecord
{
    cScatterRecord(const u32& nKey, const cScatter& data) : mKey(nKey), mData(data) {}
    u32 mKey; u32 mPad; cScatter mData;
};
// @ 0x00b0c610
cPlanetObjectData* cPlanetRecordTable::FindOrCreate(const u32* pKey)
{
    cPlanetRecord_s00b0c190* const pEnd = mEnd;
    cPlanetRecord_s00b0c190* pFound = (cPlanetRecord_s00b0c190*)LowerBoundRecords((unsigned char*)mBegin, (unsigned char*)pEnd, pKey,
                                                                                  (unsigned char)mbSorted);
    if (pFound == pEnd || *pKey < pFound->mKey) 
        pFound = (cPlanetRecord_s00b0c190*)Insert((cPlanetRecord*)pFound,
                                                  (const u32*)&(const cScatterRecord&)cScatterRecord(*pKey, cScatter()));
    return &pFound->mData;
}
extern cPlanetRecord_s00b0c190* CopyRecords(cPlanetRecord_s00b0c190* pFirst, cPlanetRecord_s00b0c190* pLast, cPlanetRecord_s00b0c190* pDest); // 0x00b0a4f0
class cRecordDestroyer
{
 public:
    void DestroyRange(cPlanetRecord_s00b0c190* pFirst, cPlanetRecord_s00b0c190* pLast);  // 0x00b051f0
};
// @ 0x00b0c730
void LoadPlanetRecords(IObjectPipe* pPipe, cPlanetRecordTable* pTable)
{
    cPlanetRecord_s00b0c190* pFirst = pTable->mBegin;
    cPlanetRecord_s00b0c190* pLast = pTable->mEnd;
    cPlanetRecord_s00b0c190* pNewEnd = CopyRecords(pLast, pLast, pFirst);
    ((cRecordDestroyer*)pTable)->DestroyRange(pNewEnd, pTable->mEnd);
    pTable->mEnd -= pLast - pFirst;
    u32 nCount = 0;
    EA::IO::IStream* pStream = pPipe->Stream()->GetBytes();
    EA::IO::ReadInt32(pStream, (int*)&nCount, 1, 0);
    for (u32 i = 0; i < nCount; ++i) {
        cScatter reader;
        int nKey;
        EA::IO::IStream* pStream2 = pPipe->Stream()->GetBytes();
        EA::IO::ReadInt32(pStream2, &nKey, 1, 0);
        pPipe->BeginRecord();
        reader.ReadFrom(pPipe);
        pPipe->BeginRecord();
        struct Pair {
            cPlanetRecord_s00b0c190* first;
            bool second;
        };
        Pair res;
        {
            cScatterRecord record((u32)nKey, reader);
            cPlanetRecord_s00b0c190* pEnd = pTable->mEnd;
            cPlanetRecord_s00b0c190* pFound = LowerBoundRecords(pTable->mBegin, pEnd, &record.mKey, pTable->mbSorted);
            if (pFound != pEnd && !(record.mKey < pFound->mKey)) {
                res.first = pFound;
                res.second = false;
            } else {
                res.first = pTable->InsertRecord(pFound, &record.mKey);
                res.second = true;
            }
        }
        if (!res.second)
            ((cScatter*)&res.first->mData)->AssignFrom(reader);
    }
    pPipe->BeginRecord();
}
// Creates the records of a tile's spawned objects that have none yet, and makes room for each on the planet.
static __forceinline void CreateSpawnRecords(u32 nTileIndex, u32 nCount, const cPlanetObjectSpawn* pSpawns)
{
    if (pSpawns == 0)
        return;
    void* const pActivePlanet = SP::GetActivePlanet();
    SP::cPlanetModel* const pPlanet = SP::PlanetModel();
    if (pActivePlanet == 0 || pPlanet == 0)
        return;
    cPlanetRecordTable& records = ((cPlanetManager*)FruitManager())->mRecords;
    for (u32 i = 0; i < nCount; ++i) {
        const u32 nId = nTileIndex * 3 + i;
        const u32 nKey = nId;
        const cPlanetRecord_s00b0c190* const pEnd = records.End();
        if (records.Find(nKey, nId) == pEnd) {
            EA::AutoRefCount<SP::cPropertyList> properties;
            const EA::ResourceMan::Key& planetKey = pPlanet->GetPlanetKey();
            SP::PropertyManager()->GetPropertyList(planetKey.mInstance, planetKey.mGroup, properties.AsPPTypeParam());
            const cPlanetObjectSpawn& spawn = pSpawns[i];
            const cSPVector3 direction(spawn.mDirection);
            const cSPVector3 position(pPlanet->DirectionToSurfacePosition(direction));
            const float fHeight = spawn.mHeight;
            cPlanetObjectData* const pData = records.FindOrCreate(&nKey);
            *(cSPVector3*)pData->mPosition = position;
            pData->mHeight = fHeight;
            pData->mObjectKey = nId;
            pData->mValue14 = 0;
            TryGetUIntProperty(properties, 0x35494e9, &pData->mValue14);
            pData->mValue18 = 0;
            TryGetUIntProperty(properties, 0x35494e6, &pData->mValue18);
            pData->mValue1c = 0;
            TryGetUIntProperty(properties, 0x35494e3, &pData->mValue1c);
            FUN_00b057b0((int*)&pData->mSubA);
            FUN_00b057b0((int*)&pData->mSubB);
            FUN_00b057b0((int*)&pData->mSubC);
            pData->mScaledHeight = RandomRange();
            pData->mScale = gElementTimerBase;
            ((cPlanetModel_s00b8_32d0*)pPlanet)->FUN_00b83c40(&position.x, fHeight, 0x4000000, 0);
        }
    }
}
// @ 0x00b0cbb0
bool cKeyChangeNotifier::DoMessage(u32 nMessageId, cPlanetObjectMessage* pMessage)
{
    const bool bHandled = cMessageHandler::DoMessage(nMessageId, pMessage);
    if (nMessageId == (u32)mHandlerId)
        CreateSpawnRecords(pMessage->mTileIndex, pMessage->mnSpawns, pMessage->mpSpawns);
    return bHandled;
}

// ---------------------------------------------------------------------------
// s00b0d050: cKeySlot::operator= and the eastl copy instantiations (global cKeySlot above).
// ---------------------------------------------------------------------------
// @ 0x00b0d050 ??4cKeySlot@@QAEAAU0@ABU0@@Z
__declspec(noinline) cKeySlot& cKeySlot::operator=(const cKeySlot& rhs)
{
    if (rhs.IsEmpty() && !IsEmpty())
        mpValue.~cSlotValue();
    else if (!rhs.IsEmpty()) {
        if (IsEmpty())
            new ((void*)&mpValue) cSlotValue(rhs.mpValue);
        else
            mpValue = rhs.mpValue;
    }
    mFlags = rhs.mFlags;
    return *this;
}
// @ 0x00b0d210
template cKeySlot* eastl::copy_backward_impl::do_copy<cKeySlot>(cKeySlot*, cKeySlot*, cKeySlot*);
// @ 0x00b0d1d0
template cKeySlot* eastl::copy_impl::do_copy<cKeySlot>(cKeySlot*, cKeySlot*, cKeySlot*);

// ---------------------------------------------------------------------------
// s00b0d2a0: key-slot management, cSkinner and the EASTL-ish vectors.  Stopwatch
// is renamed; cKeySlotList's management members live on the unified class above.
// ---------------------------------------------------------------------------
extern "C" void* __cdecl op_new4(int size, const char* file, int flags, int align);
extern "C" void* __cdecl memcpy_(void* dst, const void* src, unsigned size);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* out);

struct RefObj {
    virtual void AddRef();
    virtual void Release();
};
struct RefPtr {
    RefObj* mpObj;
    RefPtr(RefObj* object) : mpObj(object) { if (mpObj) mpObj->AddRef(); }
    RefPtr(const RefPtr& other) : mpObj(other.mpObj) { if (mpObj) mpObj->AddRef(); }
    ~RefPtr() { if (mpObj) mpObj->Release(); }
};
struct KeySlot {
    union {
        u32 mBits;   // +0x00: bits 31/30 = link flags, low 30 = index
        struct {
            u32 mNext : 30;
            u32 mTail : 1;
            u32 mFree : 1;
        };
    };
    void* mpObj;   // +0x04
    KeySlot& SetTail(bool b) { mTail = b; return *this; }
    KeySlot& SetFree(bool b) { mFree = b; return *this; }
};
struct SlotArray { KeySlot* mpBegin; KeySlot* mpEnd; void DestroySlots(KeySlot* begin, KeySlot* end); };
struct list_0075f3f0 { list_0075f3f0* mpNext; list_0075f3f0* mpPrev; void clear_0075f3f0(); };
struct AgentListStub { void Destroy(); };
struct Stopwatch_s00b0d2a0 { Stopwatch_s00b0d2a0* Init(int mode, int b); };
struct ListNode { ListNode* mpNext; ListNode* mpPrev; void* mpObj; };
struct TransferObject { virtual void AddRef(); virtual void Release(); virtual void* AsInterface(u32 id); };
struct TransferOutput { virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03(); virtual void slot04(); virtual void slot05(); virtual EA::IO::IStream* GetStream(); };
struct TransferWriter { virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03(); virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void EndWrite(); virtual TransferOutput* GetOutput(); virtual void slot24(); virtual void slot28(); virtual void WriteObject(void* object); };
struct TransferVec { TransferObject** mpBegin; TransferObject** mpEnd; };
struct Agent;

struct SlotVector {
    void destroyAgents(int freeMem);            // 0x00abec70
    u8 mData[0x3c];
};

struct IsAgentActive_s00ab_e110 {
    Agent* mpAgent;
    bool   mFlag;
};

struct AgentFilterRange {
    int v0, v1, v2, v3, v4, v5;
    AgentFilterRange(SlotVector* slots, IsAgentActive_s00ab_e110* predicate);   // 0x00abf010
    AgentFilterRange& advance();                                     // 0x00abeb20
};

struct BlockList {                              // blocks of 0x80 KeySlots
    KeySlot** mpBegin;                          // +0x00
    KeySlot** mpEnd;                            // +0x04
    u8        mPad08[0x0c];                     // +0x08
    u32       mnTail;                           // +0x14
    u32       mnActive;                         // +0x18
};

struct Agent : RefObj {
    virtual void v08();
    virtual void v0c();
    virtual Agent* Clone();                    // 0x10
    virtual void v14();
    virtual void v18();
    virtual int GetKind();                      // 0x1c
    virtual Agent* GetOwner();                 // 0x20
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual bool Matches(u32 key, int flag);    // 0x30
    virtual bool CanLinkTo(Agent* source);      // 0x34
    virtual void v38();
    virtual void v3c();
    virtual void SetSource(Agent* source);      // 0x40
    virtual void StepRange(AgentFilterRange range);                 // 0x44
    virtual void v48();
    virtual void SetFlags(u32 flags);           // 0x4c
    virtual void StepActive(AgentFilterRange* range, BlockList* blocks, u32 cur);   // 0x50

    u8        mPad04[8];                        // +0x04
    BlockList mBlocks;                          // +0x0c
    u8        mPad28[4];                        // +0x28
    SlotVector mSlotVec;                        // +0x2c
    u32       mKind;                            // +0x68
    u32       mLinkKind;                        // +0x6c
    u32       mf70;                             // +0x70

    __forceinline u32 GetActiveValue()
    {
        if (mBlocks.mnActive != 0x3fffffffu)
            return (u32)mBlocks.mpBegin[mBlocks.mnActive >> 7][mBlocks.mnActive & 0x7f].mpObj;
        return 0;
    }
};

struct cSkinner {
    void* mpVftable; u8 mPad04[0x1c]; void* mpStopwatch; void* mpAgentBegin; void* mpAgentEnd; void* mpAgentCap;
    u8 mPad30[0x08]; list_0075f3f0 mJobs; u8 mPad40[0x04]; SlotArray mSlotsA; u8 mPad4c[0x0c]; u32 mnSlotsAFree;
    u32 mnSlotsALast; SlotArray mSlotsB; u8 mPad68[0x0c]; u32 mnSlotsBFree; u32 mnSlotsBLast; SlotArray mSlotsC;
    u8 mPad84[0x0c]; u32 mnSlotsCFree; u32 mnSlotsCLast; u32 mf98; u32 mf9c; u8 mbA0;
    void* Construct(); void Destroy(); void* FindMatchingSlot(Agent* profile, u32 arg3, u32 arg4, u32 arg5);
    void* CreateAgentLink(Agent* profile, Agent* source, u32 flags, u32 kind);
    void* CreateAgentLinkFlag(Agent* profile, Agent* source, u32 flags, u32 kind);
    void ResetSlots(); bool RemoveAgent(void* agent); bool AddAgent(void* agent);
};
struct SlotVec { KeySlot* mpBegin; KeySlot* mpEnd; KeySlot* mpCap; u8 mPad0c[0x08]; u32 mnFreeHead; u32 mnLastReleased; void Insert(KeySlot* at, KeySlot* val); void PushDefault(); u32 Acquire(void** value); };
struct ObjVec { void** mpBegin; void** mpEnd; void** mpCap; void InsertN(void* at, u32 count, void** val); ObjVec* AssignVec(ObjVec* other); void* EraseRange(void** first, void** last); };
struct AgentVec { void** mpBegin; void** mpEnd; void** mpCap; };
struct VecGrowStub { void Assign(void** a, void** b); void* Realloc(u32 n, void** a, void** b); void GrowOne(void** at, void** val); };
struct KeySlotStub_real { KeySlot* Assign(KeySlot* other); };
struct FilterRange { int v0, v1, v2, v3, v4, v5; void Init(void* src, void* tag); void Advance(); };
struct S_00b0d0d0;
S_00b0d0d0** FUN_00b0d0d0(S_00b0d0d0** first, S_00b0d0d0** last, S_00b0d0d0** dest);
extern "C" void  __cdecl FUN_00dc6730(void* a, void* b, void* c, void* d, void* e = 0);
extern "C" void  __cdecl FUN_00b0d210_extern(KeySlot* at, KeySlot* from, KeySlot* to);
extern "C" void  __cdecl FUN_00b0d120(void* a, void* b, void** c);
extern "C" void  __cdecl FUN_00b0d170(void* a, void* b, void* c);
extern "C" void  __cdecl FUN_00b0ce40(void* a, u32 n, void** val, void* at);
extern "C" void  __fastcall AutoRefAssign(void** dst, void* val);
#define VTBL_SKINNER        ((void*)g_145cc18)
#define VTBL_GONZAGO_BASE   ((void*)g_145cbc8)
#define VTBL_GONZAGO_SUB    ((void*)g_145cbc0)
#define VTBL_PAINTSYSTEM    ((void*)g_13eb394)
#define VTBL_LISTENERBASE   ((void*)0x13eb384)
#define ALLOCATOR           ((void*)0x13ebb38)
#define STR_SIMULATOR       ((const char*)0x13f09b4)
#define STR_STOPWATCH       ((const char*)0x145cc8c)

// @ 0x00b0ceb0
int cKeySlotList::NextRun(u32 i) const
{
    bool last = ((mpSlots[i].mBits >> 30) & 1) != 0;
    if (last)
        return 0x3fffffff;
    const KeySlot* p = mpSlots + i;
    u32 value;
    do {
        ++p;
        value = p->mBits;
        ++i;
        bool empty = ((value >> 31) & 1) != 0;
        if (!empty)
            return i;
        last = ((value >> 30) & 1) != 0;
    } while (!last);
    return 0x3fffffff;
}

// @ 0x00b0d2a0
__declspec(noinline) void cKeySlotList::ReleaseSlot(u32 idx)
{
    KeySlot* slot = mpSlots + idx;
    void* obj = slot->mpObj;
    if (obj != 0)
        ((void(__fastcall*)(void*))(*(void***)obj)[1])(obj);
    u32 last = mnLastReleased;
    _ReadWriteBarrier();
    slot->mBits = (last & 0x3fffffffu) | (slot->mBits & 0xc0000000u) | 0x80000000u;
    mnLastReleased = idx;
    if (mnFreeHead == idx)
        mnFreeHead = NextRun(idx);
}

// @ 0x00b0d500
KeySlot** cKeySlotList::RemoveRangeTo(KeySlot** out, KeySlot* pos)
{
    ReleaseSlot((u32)(((char*)pos - (char*)mpSlots) >> 3));
    KeySlot* next = *(KeySlot* volatile*)&pos;
    do {
        KeySlot* cur = next++;
        *(KeySlot* volatile*)&pos = next;
        _ReadWriteBarrier();
        if ((bool)((cur->mBits >> 30) & 1))
            break;
    } while ((bool)((next->mBits >> 31) & 1));
    *out = next;
    return out;
}

inline void WriteReferenceCount(u32 count, TransferOutput* output)
{
    EA::IO::IStream* stream = output->GetStream();
    EA::IO::WriteUint32(stream, &count, 1, 0);
}
// @ 0x00b0d540
void SerializeAgentReferences(TransferWriter* writer, TransferVec* vec)
{
    u32 length = vec->mpEnd - vec->mpBegin;
    TransferOutput* output = writer->GetOutput();
    WriteReferenceCount(length, output);
    TransferObject** it = vec->mpBegin;
    TransferObject** end = vec->mpEnd;
    for (; it != end; ++it) {
        TransferObject* object = *it;
        void* reference = 0;
        if (object) reference = object->AsInterface(0x179c807);
        writer->WriteObject(reference);
    }
    writer->EndWrite();
}
// @ 0x00b0d610
void cSkinner::Destroy()
{
    void* stopwatch = *(void**)((char*)this + 0x20);
    mpVftable = VTBL_SKINNER;
    *(void**)((char*)this + 4) = VTBL_GONZAGO_BASE;
    *(void**)((char*)this + 8) = VTBL_GONZAGO_SUB;
    if (stopwatch != 0) operator delete[](stopwatch);
    SlotArray* a = (SlotArray*)((char*)this + 0x7c); a->DestroySlots(a->mpBegin, a->mpEnd); if (a->mpBegin != 0) operator delete[](a->mpBegin);
    SlotArray* b = (SlotArray*)((char*)this + 0x60); b->DestroySlots(b->mpBegin, b->mpEnd); if (b->mpBegin != 0) operator delete[](b->mpBegin);
    SlotArray* c = (SlotArray*)((char*)this + 0x44); c->DestroySlots(c->mpBegin, c->mpEnd); if (c->mpBegin != 0) operator delete[](c->mpBegin);
    ((list_0075f3f0*)((char*)this + 0x38))->clear_0075f3f0();
    ((AgentListStub*)((char*)this + 0x24))->Destroy();
    ((cGonzagoSubsystem*)((char*)this + 4))->~cGonzagoSubsystem();
    mpVftable = VTBL_PAINTSYSTEM;
}
struct IJobObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void Release(); virtual void AddRef();
};
struct JobRef { IJobObject* mpObject; JobRef(const JobRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); } ~JobRef() { if (mpObject) mpObject->Release(); } };
struct JobIter { JobRef* mpCurrent; JobIter() : mpCurrent(0) {} };
struct JobTag {};
JobIter __cdecl JobUninitCopy(const JobRef* first, const JobRef* last, JobRef* dest, JobTag);
void __cdecl JobCopyBackward(JobRef* first, JobRef* last, JobRef* destEnd);
void __cdecl JobFill(JobRef* first, JobRef* last, const JobRef* value);
typedef void (__cdecl* JobFillNFn)(JobRef*, unsigned, const JobRef*, JobTag);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
static __forceinline JobRef* JobCopyTail(JobRef* first, JobRef* last, JobRef* dest) { JobTag tag; const JobIter i(JobUninitCopy(first, last, dest, tag)); return i.mpCurrent; }
static __forceinline void JobFillTail(JobRef* dest, unsigned n, const JobRef* value) { JobTag tag; ((JobFillNFn)CopySlotObjects)(dest, n, value, tag); }
static __forceinline JobRef* JobRelocate(JobRef* first, JobRef* last, JobRef* dest) { return (JobRef*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first); }
struct JobVector {
    JobRef *mpBegin, *mpEnd, *mpCapacity;
    static JobRef* DoAllocate(unsigned n) { return n ? (JobRef*)operator new[](n * sizeof(JobRef), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0; }
    static void DoFree(JobRef* p) { if (p && ((int*)p)[-1] != 0) operator delete[](p); }
    __forceinline void Insert(JobRef* position, unsigned n, const JobRef& value) {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const JobRef temp(value); const unsigned nExtra = (unsigned)(mpEnd - position); JobRef* const pEnd = mpEnd;
                if (n < nExtra) { JobCopyTail(pEnd - n, pEnd, pEnd); mpEnd += n; JobCopyBackward(position, pEnd - n, pEnd); JobFill(position, position + n, &temp); }
                else { JobFillTail(pEnd, n - nExtra, &temp); mpEnd += n - nExtra; JobCopyTail(position, pEnd, mpEnd); mpEnd += nExtra; JobFill(position, pEnd, &temp); }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin); const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n; JobRef* const pNewData = DoAllocate(nNewSize);
            JobRef* pNewEnd = JobRelocate(mpBegin, position, pNewData); JobFillTail(pNewEnd, n, &value); pNewEnd += n;
            pNewEnd = JobRelocate(position, mpEnd, pNewEnd); DoFree(mpBegin); mpBegin = pNewData; mpEnd = pNewEnd; mpCapacity = pNewData + nNewSize;
        }
    }
};
// @ 0x00b0d710
void ObjVec::InsertN(void* at, u32 count, void** val) { ((JobVector*)this)->Insert((JobRef*)at, count, *(const JobRef*)val); }
extern "C" char g_145cc8c[];
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* out);
void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);
inline void operator delete(void*, const char*, int, unsigned int, const char*, int) {}
inline void EA::Stopwatch::Start() {
    if (!mnStartTime) {
        if (mnUnits == 1) mnStartTime = __rdtsc();
    else { long long counter; QueryPerformanceCounter(&counter); mnStartTime = counter; }
    }
}
struct ListenerBase_b0d8d0 {
    ListenerBase_b0d8d0() {}
    virtual void OnEvent() {}
};
struct ListNode_b0d8d0 {
    ListNode_b0d8d0* mpNext;
    ListNode_b0d8d0* mpPrev;
    void* mAllocator;
    ListNode_b0d8d0() { mpNext = this; mpPrev = this; }
};
struct PtrVector_b0d8d0 {
    void** mpBegin; void** mpEnd; void** mpCapacity;
    void* mAllocator[2];
    PtrVector_b0d8d0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct SlotList_b0d8d0 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    void* mAllocator[2];
    unsigned int mnFirst;
    unsigned int mnLast;
    SlotList_b0d8d0() : mpBegin(0), mpEnd(0), mpCapacity(0), mnFirst(0x3fffffffu), mnLast(0x3fffffffu) {}
};
struct cSkinner_b0d8d0 : ListenerBase_b0d8d0, SP::cGonzagoSubsystem {
    EA::Stopwatch* mpStopwatch;         // +0x20
    PtrVector_b0d8d0 mAgents;           // +0x24
    ListNode_b0d8d0 mJobs;              // +0x38
    
    SlotList_b0d8d0 mSlotsA;            // +0x44
    SlotList_b0d8d0 mSlotsB;            // +0x60
    SlotList_b0d8d0 mSlotsC;            // +0x7c
    unsigned int mf98;
    unsigned int mf9c;
    bool mbDone;                        // +0xa0
    cSkinner_b0d8d0();
    virtual void InitGonzagoSubsystem();
};
// @ 0x00b0d8d0
cSkinner_b0d8d0::cSkinner_b0d8d0()
    : mf98(0), mf9c(0), mbDone(false)
{
    mpStopwatch = new(g_145cc8c, 0, 0, 0, 0) EA::Stopwatch(3, false);
    mpStopwatch->Start();
}
// @ 0x00b0d380
void* cSkinner::FindMatchingSlot(Agent* profile, u32 arg3, u32 arg4, u32 arg5)
{
    KeySlot* p;
    if (mnSlotsAFree < 0x3fffffffu)
        p = mSlotsA.mpBegin + mnSlotsAFree;
    else
        p = mSlotsA.mpEnd;

    KeySlot* endp = mSlotsA.mpEnd;
    while (endp != p) {
        Agent* item = (Agent*)p->mpObj;
        if (profile->GetKind() == item->GetKind() && profile->mKind == arg5 && item->Matches(arg3, 0) && item->mf70 != 0) {
            if (arg4 == 0)
                return item;
            if (item->GetActiveValue() == arg4)
                return item;
        }
        do {
            KeySlot* cur = p;
            ++p;
            if ((bool)((cur->mBits >> 30) & 1))
                break;
        } while ((bool)((p->mBits >> 31) & 1));
    }

    ListNode* node = (ListNode*)&mJobs;
    ListNode* it = (ListNode*)mJobs.mpNext;
    if (it == node)
        return 0;
    do {
        Agent* item = (Agent*)it->mpObj;
        if (profile->GetKind() == item->GetKind() && profile->mKind == arg5 && item->Matches(arg3, 0) && item->mf70 != 0) {
            if (arg4 == 0)
                return item;
            if (item->GetActiveValue() == arg4)
                return item;
        }
        it = it->mpNext;
    } while (it != node);
    return 0;
}
// The skinner's own virtual interface; slot +0x1c is FindMatchingSlot.
struct IAgentFinder {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual Agent* FindAgent(Agent* profile, Agent* source, u32 flags, u32 kind);   // 0x1c
};
struct AgentRef {                                // EA::AutoRefCount<Agent>, its assignment out of line
    Agent* mpObject;
    AgentRef() : mpObject(0) {}
    ~AgentRef() { if (mpObject) mpObject->Release(); }
    __declspec(noinline) AgentRef& operator=(Agent* object)   // 0x00b5f950
    {
        if (object != mpObject) {
            Agent* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct AgentListNode : list_0075f3f0 {           // eastl::list<AutoRefCount<Agent>> node
    RefPtr mValue;                               // +0x08
};

// @ 0x00b0d9f0
void* cSkinner::CreateAgentLink(Agent* profile, Agent* source, u32 flags, u32 kind)
{
    if (profile == 0)
        return 0;
    if (source != 0 && source->GetOwner() != 0 && source->GetOwner()->mKind == 2)
        return 0;
    if (!profile->CanLinkTo(source))
        return 0;

    AgentRef link;
    if (source != 0) {
        link = ((IAgentFinder*)this)->FindAgent(profile, source, flags, kind);
        if (link.mpObject != 0) {
            link.mpObject->SetSource(source);
            return link.mpObject;
        }
    }
    link = profile->Clone();
    link.mpObject->mKind = kind;
    if (flags != 0)
        link.mpObject->SetFlags(flags);
    if (source != 0)
        link.mpObject->SetSource(source);
    list_0075f3f0* const head = &mJobs;
    AgentListNode* const node = (AgentListNode*)operator new[](sizeof(AgentListNode), "Simulator", 0, 0, kEastlAllocFile, 0xd1);
    new (&node->mValue) RefPtr(link.mpObject);
    node->mpNext = head;
    node->mpPrev = head->mpPrev;
    head->mpPrev->mpNext = node;
    head->mpPrev = node;
    return link.mpObject;
}

// @ 0x00b0db30
void* cSkinner::CreateAgentLinkFlag(Agent* profile, Agent* source, u32 flags, u32 kind)
{
    if (profile == 0)
        return 0;
    if (!profile->CanLinkTo(source))
        return 0;

    AgentRef link;
    if (source != 0) {
        link = ((IAgentFinder*)this)->FindAgent(profile, source, flags, kind);
        if (link.mpObject != 0) {
            link.mpObject->SetSource(source);
            return link.mpObject;
        }
    }
    link = profile->Clone();
    link.mpObject->mKind = kind;
    link.mpObject->mLinkKind = 1;
    if (flags != 0)
        link.mpObject->SetFlags(flags);
    if (source != 0)
        link.mpObject->SetSource(source);
    list_0075f3f0* const head = &mJobs;
    AgentListNode* const node = (AgentListNode*)operator new[](sizeof(AgentListNode), "Simulator", 0, 0, kEastlAllocFile, 0xd1);
    new (&node->mValue) RefPtr(link.mpObject);
    node->mpNext = head;
    node->mpPrev = head->mpPrev;
    head->mpPrev->mpNext = node;
    head->mpPrev = node;
    return link.mpObject;
}
// @ 0x00b0dc60
void cSkinner::ResetSlots()
{
    struct SlotIter
    {
        void* mpOwner; u32 mIndex;
        SlotIter() {}
        SlotIter(void* owner, u32 index) : mpOwner(owner), mIndex(index) {}
        __forceinline bool operator!=(const SlotIter& o) const { return (u32)mpOwner + mIndex != (u32)o.mpOwner + o.mIndex; }
    };
    struct SourceSlots : BlockList
    {
        __forceinline SlotIter end() { return SlotIter(this, (u32)((mpEnd - mpBegin) * 0x80) + mnTail - 0x7f); }
        __forceinline SlotIter begin() { if (mnActive < 0x3fffffffu) return SlotIter(this, mnActive); return end(); }
    };
    struct AgentView : Agent
    {
        __forceinline void* Front()
        {
            if (mBlocks.mnActive != 0x3fffffffu)
            {
                BlockList& blocks = mBlocks;
                return blocks.mpBegin[blocks.mnActive >> 7][blocks.mnActive & 0x7f].mpObj;
            }
            return 0;
        }
    };
    struct SourceHost   // Agent's interface; slot +0x50 takes and returns an iterator
    {
        virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
        virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0;
        virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4c() = 0;
        virtual SlotIter RemoveSource(SlotIter position) = 0;
    };
    KeySlot* first = mnSlotsBFree < 0x3fffffffu ? mSlotsB.mpBegin + mnSlotsBFree : mSlotsB.mpEnd;
    for (KeySlot* p = first; mSlotsB.mpEnd != p; )
    {
        Agent* agent = (Agent*)p->mpObj;
        if (agent != 0) agent->AddRef();
        agent->v24();
        IsAgentActive_s00ab_e110 filter;
        filter.mpAgent = agent;
        filter.mFlag = false;
        AgentFilterRange range(&agent->mSlotVec, &filter);
        while (((SlotIter*)&range)[0] != ((SlotIter*)&range)[1])
        {
            agent->StepRange(range);
            range.advance();
        }
        while (((AgentView*)agent)->Front() != 0)
            ((SourceHost*)agent)->RemoveSource(((SourceSlots&)agent->mBlocks).begin());
        agent->Release();
        do
        {
            KeySlot* cur = p;
            ++p;
            if ((bool)((cur->mBits >> 30) & 1))
                break;
        } while ((bool)((p->mBits >> 31) & 1));
    }
}
// @ 0x00b0dec0
void* ObjVec::EraseRange(void** first, void** last)
{
    void** oldEnd = mpEnd; void** p = (void**)FUN_00b0d0d0((S_00b0d0d0**)last, (S_00b0d0d0**)oldEnd, (S_00b0d0d0**)first); void** end = mpEnd; void** it = p;
    if (p < end) { do { void* obj = *it; if (obj != 0) ((void(__fastcall*)(void*))(*(void***)obj)[0x5c / 4])(obj); ++it; } while (it < end); }
    mpEnd -= last - first; return first;
}
struct ISlotObject { virtual void AddRef(); virtual void Release(); };
struct SlotReference { ISlotObject* mpObject; SlotReference(const SlotReference& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); } };
inline void* operator new(unsigned, SlotReference* p) { return p; }
struct SlotRecord {
    union { u32 mBits; struct { u32 mIndex : 30; u32 mbLink : 1; u32 mbFree : 1; }; };
    bool IsFree() const { return mbFree; }
    char mReference[4];
    SlotReference& Reference() { return *(SlotReference*)mReference; }
    const SlotReference& Reference() const { return *(const SlotReference*)mReference; }
    SlotRecord(const SlotRecord& o) : mBits(o.mBits) { if (!o.IsFree()) new (&Reference()) SlotReference(o.Reference()); }
    SlotRecord& operator=(const SlotRecord& o) { *(cKeySlot*)this = *(const cKeySlot*)&o; return *this; }
};
inline void* operator new(unsigned, SlotRecord* p) { return p; }
struct SlotRecordVector {
    SlotRecord *mpBegin, *mpEnd, *mpCapacity;
    static SlotRecord* Relocate(SlotRecord* first, SlotRecord* last, SlotRecord* dest) { return (SlotRecord*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first); }
    static SlotRecord* DoAllocate(unsigned n) { return n ? (SlotRecord*)operator new[](n * sizeof(SlotRecord), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0; }
    static unsigned GetNewCapacity(unsigned n) { return n > 0 ? 2 * n : 1; }
    void DoInsertValue(SlotRecord* position, const SlotRecord& value);
};
// @ 0x00b0e070
void SlotRecordVector::DoInsertValue(SlotRecord* position, const SlotRecord& value)
{
    if (mpEnd != mpCapacity) {
        const SlotRecord* pValue = &value; if (pValue >= position && pValue < mpEnd) ++pValue;
        new (mpEnd) SlotRecord(*(mpEnd - 1)); eastl::copy_backward_impl::do_copy<cKeySlot>((cKeySlot*)position, (cKeySlot*)(mpEnd - 1), (cKeySlot*)mpEnd); *position = *pValue; ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin); const unsigned nNewSize = GetNewCapacity(nPrevSize);
        SlotRecord* const pNewData = DoAllocate(nNewSize); SlotRecord* pNewEnd = Relocate(mpBegin, position, pNewData);
        new (pNewEnd) SlotRecord(value); ++pNewEnd; pNewEnd = Relocate(position, mpEnd, pNewEnd);
        if (mpBegin) operator delete[](mpBegin); mpBegin = pNewData; mpEnd = pNewEnd; mpCapacity = pNewData + nNewSize;
    }
}
struct il2c_vc0_s00b0e1d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
};
struct il2c_vc1_s00b0e1d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
};
struct il2c_vc2_s00b0e1d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
};
struct il2c_vc3_s00b0e1d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
};
// @ 0x00b0e1d0
bool cSkinner::RemoveAgent(void* agent)
{
    int t1005 = (int)this;
    int t1006 = *(int*)&mpAgentEnd;
    int t1007 = *(int*)&mpAgentBegin;
    for (; t1007 != t1006; t1007 = (int)(t1007 + 4)) {
        if (*(int*)t1007 == (int)agent) {
            break;
        }
    }
    if (t1007 == (int)mpAgentEnd) {
        return false;
    }
    if ((int)agent != 0) {
        ((il2c_vc0_s00b0e1d0*)agent)->s13();
    }
    ((il2c_vc1_s00b0e1d0*)agent)->s24();
    int t1025 = t1007 + 4;
    if ((unsigned int)t1025 < (unsigned int)mpAgentEnd) {
        ((void(__cdecl*)(...))&FUN_00b0d0d0)(t1025, mpAgentEnd, t1007);
    }
    *(int*)&mpAgentEnd += (-4);
    int t1029 = *(volatile int*)&mpAgentEnd;
    int t1030 = *(int*)t1029;
    if (t1030 != 0) {
        ((il2c_vc2_s00b0e1d0*)t1030)->s23();
    }
    ((il2c_vc3_s00b0e1d0*)agent)->s23();
    return true;
}
inline void SlotVec::Insert(KeySlot* at, KeySlot* val) { ((SlotRecordVector*)this)->DoInsertValue((SlotRecord*)at, *(const SlotRecord*)val); }
// @ 0x00b0e2d0
void SlotVec::PushDefault()
{
    SlotVec* self = this;
    KeySlot* p = self->mpEnd;
    if (p < self->mpCap) { self->mpEnd = p + 1; if (p != 0) p->mBits = 0x80000000u; }
    else { KeySlot tmp; tmp.mBits = 0x80000000u; self->Insert(p, &tmp); u8 sign = (u8)(tmp.mBits >> 31); if ((sign & 1) == 0 && tmp.mpObj != 0) ((void(__fastcall*)(void*))(*(void***)tmp.mpObj)[1])(tmp.mpObj); }
}
namespace port_00b0e400 {
struct RefObject {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void Release(); virtual void AddRef();
};
struct ObjectPtr { RefObject* mpObject; ObjectPtr(RefObject* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); } ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); } bool operator==(const RefObject* object) const { return mpObject == object; } ~ObjectPtr() { if (mpObject) mpObject->Release(); } };
struct ObjectVector { ObjectPtr* mpBegin; ObjectPtr* mpEnd; ObjectPtr* mpCapacity; ObjectPtr* begin() { return mpBegin; } ObjectPtr* end() { return mpEnd; } void DoInsertValue(ObjectPtr* position, const ObjectPtr& value); void push_back(const ObjectPtr& value) { if (mpEnd < mpCapacity) ::new (mpEnd++) ObjectPtr(value); else DoInsertValue(mpEnd, value); } };
struct ObjectOwner { char pad000[0x24]; ObjectVector mObjects; bool AddObject(RefObject* object); };
template <typename Iterator, typename T> static inline Iterator Find(Iterator first, Iterator last, const T& value) { while (first != last && !(*first == value)) ++first; return first; }
// @ 0x00b0e400
bool ObjectOwner::AddObject(RefObject* object)
{
    ObjectPtr* const it = Find(mObjects.begin(), mObjects.end(), object);
    if (it != mObjects.end()) return false;
    ObjectVector& objects = mObjects; RefObject* pointer = object;
    if (object) object->AddRef();
    if (objects.mpEnd < objects.mpCapacity) { ObjectPtr* const slot = objects.mpEnd++; if (slot) { slot->mpObject = object; if (object) object->AddRef(); } }
    else { objects.DoInsertValue(objects.mpEnd, reinterpret_cast<const ObjectPtr&>(pointer)); object = pointer; }
    if (object) object->Release(); return true;
}
}
// @ 0x00b0e490
__declspec(noinline) u32 SlotVec::Acquire(void** value)
{
    u32 idx = mnLastReleased;
    if (idx != 0x3fffffffu) {
        mnLastReleased = mpBegin[idx].mNext;
        mpBegin[idx].SetFree(false);
        new (&mpBegin[idx].mpObj) RefPtr(*(RefObj**)value);
    } else {
        const RefPtr tmp(*(RefObj**)value);
        idx = (u32)(mpEnd - mpBegin);
        PushDefault();
        if (idx != 0)
            mpBegin[idx - 1].SetTail(false);
        mpBegin[idx].SetTail(true);
        mpBegin[idx].SetFree(false);
        new (&mpBegin[idx].mpObj) RefPtr(tmp);
    }
    if (mnFreeHead > idx)
        mnFreeHead = idx;
    return idx;
}

// ---------------------------------------------------------------------------
// s00b0e560: render-queue manager (read, iterate and tear down the slot vectors).
// ---------------------------------------------------------------------------
namespace EA { namespace IO { bool ReadInt32(IStream* pStream, int* pValues, unsigned int nCount, int nFlags); } } // 0x0093a780
struct C_00b0e250 { void FUN_00b0e250(unsigned int); };
struct QueueObject
{
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Release();
};
struct QueueObjectVector
{
    QueueObject** begin;
    QueueObject** end;
    QueueObject** capacity;
    QueueObject*& operator[](int index) { return begin[index]; }
};
struct QueueInputStream
{
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5();
    virtual EA::IO::IStream* GetStream();   // +0x18
};
struct QueueInputHost
{
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual QueueInputStream* GetStreamHolder();                                  // +0x20
    virtual void Slot9();
    virtual void ReadObject(unsigned int type, QueueObject** output, int flags);  // +0x28
};

// @ 0x00b0e560
// Read and resize the pointer vector, then replace each owned object.
void __cdecl ReadRenderQueueSlots(QueueInputHost* host, QueueObjectVector* vec, unsigned int type)
{
    int count;
    EA::IO::IStream* reader = host->GetStreamHolder()->GetStream();
    EA::IO::ReadInt32(reader, &count, 1, 0);
    if ((unsigned)count > (unsigned)(vec->end - vec->begin))
    {
        QueueObject* zero = 0;
        ((ObjVec*)vec)->InsertN(vec->end, count - (vec->end - vec->begin), (void**)&zero);
    }
    else
    {
        ((ObjVec*)vec)->EraseRange((void**)(vec->begin + count), (void**)vec->end);
    }
    for (int i = 0; i < count; ++i)
    {
        QueueObject** slot = &(*vec)[i];
        QueueObject* old = *slot;
        if (old)
        {
            *slot = 0;
            old->Release();
        }
        host->ReadObject(type, slot, 0);
    }
}

struct cRenderQueue
{
    bool FUN_00b0e610(int);                   // 0x00b0e610
    cRenderQueue* FUN_00b0e780(int);          // 0x00b0e780
    int  FUN_00b0e920();                      // 0x00b0e920
    void FUN_00b0ea30();                      // 0x00b0ea30
    void FUN_00b0eae0(int, u32 elapsed);      // 0x00b0eae0
    int  FUN_00b0ee10(int start);             // 0x00b0ee10
};
struct SlotVec_s00b0e610
{
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    unsigned int mAllocator[2];
};
// @ 0x00b0e610
// Clears the +0x20 slot vector then reads a replacement from the stream.
bool cRenderQueue::FUN_00b0e610(int host_)
{
    char* self = (char*)this;
    QueueInputHost* host = (QueueInputHost*)host_;
    SlotVec_s00b0e610 tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCapacity = 0;
    ((C_00b0e250*)&tmp)->FUN_00b0e250((unsigned int)(self + 0x20));
    ((ObjVec*)&tmp)->EraseRange(tmp.mpBegin, tmp.mpEnd);
    EA::IO::IStream* reader = host->GetStreamHolder()->GetStream();
    EA::IO::ReadInt32(reader, (int*)(self + 0x94), 1, 0);
    ReadRenderQueueSlots(host, (QueueObjectVector*)(self + 0x20), 0x11c0ba3u);
    ((AgentListStub*)&tmp)->Destroy();
    return true;
}

extern "C" void FUN_00abf2b0();
struct RefEntry_s00b0e780
{
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05();
    virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void AddRef();   // +0x60
};
// @ 0x00b0e780
// Iterates a bit-index range and relocates the referenced slot entries.
cRenderQueue* cRenderQueue::FUN_00b0e780(int src_)
{
    char* self = (char*)this;
    ((SlotVector*)this)->destroyAgents(src_);
    u32* src = *(u32* volatile*)&src_;

    int nblk = (int)(src[1] - src[0]) >> 2;
    u32 count = nblk * 128 + src[5] - 0x7f;
    for (u32 i = 0; i < count; ++i)
    {
        u32* s = (u32*)(*(u32*)(src[0] + (i >> 7) * 4) + (i & 0x7f) * 8);
        ((void(__thiscall*)(void*))FUN_00abf2b0)(self);
        u32* d = (u32*)(*(u32*)(*(u32*)(self + 4) - 4) + *(u32*)(self + 0x14) * 8);
        if (d)
        {
            *d = *s;
            if ((((unsigned char)(*s >> 31)) & 1) == 0 && d + 1)
            {
                u32 o = s[1];
                d[1] = o;
                if (o)
                    ((RefEntry_s00b0e780*)o)->AddRef();
            }
        }
    }
    return this;
}

// ---------------------------------------------------------------------------
// s00b0e6a0 / s00b0e810 (lifted, byte-exact C linkage).
// 0x00b0e6a0 resets the two slot vectors and empties the job list; 0x00b0e810 adds one element.
// ---------------------------------------------------------------------------
// DestroySlots is __stdcall, but retail passes the vector in ecx here.
struct SlotRange_s00b0e6a0 { typedef void (SlotRange_s00b0e6a0::*Fn)(cKeySlot*, cKeySlot*); };

struct il2c_m1_00b0e6a0 {
    __forceinline void f() {
        int t1018;
        int t1019;
        int t1021;
        int t1024;
        int t1029;
        int t1030;
        int t1031;
        int t1032;
        int t1033;
        int t1034;
        int t1035;
        t1018 = (int)(*(int*)((char*)this));
        t1019 = (int)(*(int*)((char*)this + 4));
        t1021 = (int)eastl::copy_impl::do_copy<cKeySlot>((cKeySlot*)(t1019), (cKeySlot*)(t1019), (cKeySlot*)(t1018));
        t1024 = (int)(*(int*)((char*)((int)this) + 4));
        union { void (__stdcall* mpFunction)(cKeySlot*, cKeySlot*); SlotRange_s00b0e6a0::Fn mpMember; } destroy = { DestroySlots };
        (((SlotRange_s00b0e6a0*)this)->*destroy.mpMember)((cKeySlot*)(t1021), (cKeySlot*)(t1024));
        t1029 = (int)(t1019 - t1018);
        t1030 = (int)(t1029 >> (int)3);
        t1031 = (int)(-t1030);
        t1032 = (int)(t1031 + t1031);
        t1033 = (int)(t1032 + t1032);
        t1034 = (int)((int)1073741823);
        t1035 = (int)(t1033 + t1033);
        *(int*)((char*)((int)this) + 4) += t1035;
        *(int*)((char*)((int)this) + 20) = (int)(t1034);
        *(int*)((char*)((int)this) + 24) = (int)(t1034);
    }
};
struct il2c_m2_00b0e6a0 {
    __forceinline void f() {
        int t1036;
        int t1037;
        int t1039;
        int t1042;
        int t1047;
        int t1048;
        int t1049;
        int t1050;
        int t1051;
        int t1052;
        int t1053;
        t1036 = (int)(*(int*)((char*)this));
        t1037 = (int)(*(int*)((char*)this + 4));
        t1039 = (int)eastl::copy_impl::do_copy<cKeySlot>((cKeySlot*)(t1037), (cKeySlot*)(t1037), (cKeySlot*)(t1036));
        t1042 = (int)(*(int*)((char*)((int)this) + 4));
        union { void (__stdcall* mpFunction)(cKeySlot*, cKeySlot*); SlotRange_s00b0e6a0::Fn mpMember; } destroy = { DestroySlots };
        (((SlotRange_s00b0e6a0*)this)->*destroy.mpMember)((cKeySlot*)(t1039), (cKeySlot*)(t1042));
        t1047 = (int)(t1037 - t1036);
        t1048 = (int)(t1047 >> (int)3);
        t1049 = (int)(-t1048);
        t1050 = (int)(t1049 + t1049);
        t1051 = (int)(t1050 + t1050);
        t1052 = (int)((int)1073741823);
        t1053 = (int)(t1051 + t1051);
        *(int*)((char*)((int)this) + 4) += t1053;
        *(int*)((char*)((int)this) + 20) = (int)(t1052);
        *(int*)((char*)((int)this) + 24) = (int)(t1052);
    }
};
struct il2c_m3_00b0e6a0 {
    __forceinline void f() {
        ((list_0075f3f0*)((int)this))->clear_0075f3f0();
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};

// @ 0x00b0e6a0
extern "C" void __fastcall FUN_00b0e6a0(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int v_l20[5];
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1059;
    t1002 = (int)((int)0);
    t1005 = (int)((int)(self));
    (*(int*)&v_l20[0]) = (int)(t1002);
    (*(int*)&v_l20[1]) = (int)(t1002);
    (*(int*)&v_l20[2]) = (int)(t1002);
    t1007 = (int)(t1005 + (int)32);
    t1008 = (int)((int)&v_l20);
    ((C_00b0e250*)(t1008))->FUN_00b0e250((unsigned int)(t1007));
    t1012 = (int)((*(int*)&v_l20[1]));
    t1013 = (int)((*(int*)&v_l20[0]));
    t1014 = (int)((int)&v_l20);
    ((ObjVec*)(t1014))->EraseRange((void**)(t1013), (void**)(t1012));
    ((il2c_m1_00b0e6a0*)((int)(t1005 + (int)92)))->f();
    ((il2c_m2_00b0e6a0*)((int)(t1005 + (int)120)))->f();
    ((il2c_m3_00b0e6a0*)((int)(t1005 + (int)52)))->f();
    t1059 = (int)((int)&v_l20);
    *(int*)((char*)(t1005) + 152) = (int)((int)0);
    ((AgentListStub*)(t1059))->Destroy();
    return;
}

struct il2c_vc0_00b0e810 {
    virtual void s0();
};
struct il2c_vc1_00b0e810 {
    virtual void s0();
    virtual void s1();
};

// @ 0x00b0e810
extern "C" void __fastcall FUN_00b0e810(char* self, int edx_unused, int a4)
{
    int t1003;
    int v_l4;
    int t1011;
    int t1012;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1033;
    t1003 = *(volatile int*)&a4;
    _ReadWriteBarrier();
    v_l4 = (int)(t1003);
    if (t1003 != (int)0) {
        ((il2c_vc0_00b0e810*)(t1003))->s0();
    }
    t1011 = (int)((int)&v_l4);
    t1012 = (int)&*(int*)((char*)((int)(self)) + 96);
    ((SlotVec*)(t1012))->Acquire((void**)(t1011));
    if (t1003 != (int)0) {
        ((il2c_vc1_00b0e810*)(t1003))->s1();
    }
    t1022 = (int)(*(int*)((char*)((int)(self)) + 72));
    _ReadWriteBarrier();
    t1023 = (int)(*(int*)((char*)((int)(self)) + 88));
    t1024 = (int)&*(int*)((char*)((int)(self)) + 68);
    if ((unsigned int)(t1023) < (unsigned int)1073741823) {
        t1025 = (int)(*(int*)((char*)(t1024)));
        t1026 = (int)&*(int*)((char*)(t1025) + (t1023)*8);
    } else {
        t1026 = (int)(*(int*)((char*)(t1024) + 4));
    }
    t1027 = (int)((int)&a4);
    t1028 = (int)((int)&v_l4);
    new ((void*)(t1028)) cKeySlotIter(FindSlotRun(*(cKeySlotIter*)&t1026, *(cKeySlotIter*)&t1022, (cSlotObject* const*)(t1027)));
    t1033 = (int)((int)&a4);
    ((cKeySlotList*)(t1024))->RemoveRangeTo((KeySlot**)(t1033), (KeySlot*)(v_l4));
    return;
}

// ---------------------------------------------------------------------------
// s00b0e890: FUN_00b0e890 (lifted, byte-exact C linkage).
// ---------------------------------------------------------------------------
struct il2c_vc0 { virtual void s0(); };
struct il2c_vc1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual int s22(); };
struct il2c_vc2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); };
struct il2c_vc3 { virtual void s0(); virtual void s1(); };
struct il2c_vc4 { virtual void s0(); virtual void s1(); };
// @ 0x00b0e890
extern "C" int __fastcall FUN_00b0e890(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1008;
    int v_l4;
    int t1011;
    int t1017;
    int t1020;
    int t1023;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1049;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)56);
    t1005 = (int)(*(int*)((char*)(t1003)));
    if (t1005 != t1003) {
        do {
            t1008 = (int)(*(int*)((char*)(t1005) + 8));
            v_l4 = (int)(t1008);
            if (t1008 != (int)0) {
                t1011 = (int)(t1008);
                ((il2c_vc0*)(t1011))->s0();
            }
            t1017 = (int)(t1008);
            t1020 = (int)((il2c_vc1*)(t1017))->s22();
            if (t1020 != (int)0) {
                t1023 = (int)(t1008);
                ((il2c_vc2*)(t1023))->s8();
                t1027 = (int)((int)&v_l4);
                t1028 = (int)(t1002 + (int)68);
                ((SlotVec*)(t1028))->Acquire((void**)(t1027));
                t1032 = (int)(*(int*)((char*)(t1005)));
                t1033 = (int)(*(int*)((char*)(t1032) + 4));
                t1034 = (int)(*(int*)((char*)(t1033) + 4));
                t1035 = (int)(*(int*)((char*)(t1033)));
                *(int*)((char*)(t1034)) = (int)(t1035);
                t1036 = (int)(*(int*)((char*)(t1033) + 4));
                t1037 = (int)(*(int*)((char*)(t1033)));
                *(int*)((char*)(t1037) + 4) = (int)(t1036);
                t1038 = (int)(*(int*)((char*)(t1033) + 8));
                if (t1038 != (int)0) {
                    ((il2c_vc3*)(t1038))->s1();
                }
                operator delete[]((void*)(t1033));
                t1005 = (int)(t1032);
            } else {
                t1005 = (int)(*(int*)((char*)(t1005)));
            }
            t1049 = (int)(t1008);
            ((il2c_vc4*)(t1049))->s1();
            t1003 = (int)(t1002 + (int)56);
        } while (t1005 != t1003);
    }
    return (int)(t1003);
}

// ---------------------------------------------------------------------------
// s00b0e560: compacting and teardown of the three slot vectors (+0x44, +0x60, +0x7c).
// Info bit 31 = free slot, bit 30 = last live slot of a run.
// ---------------------------------------------------------------------------
struct RefValue_s00b0e920 { virtual void AddRef(); virtual void Release(); };
struct SlotInfo_s00b0e920 { u32 mIndex : 30; u32 mbLast : 1; u32 mbFree : 1; };
struct RefPtr_s00b0e920
{
    RefValue_s00b0e920* mpObject;
    __forceinline ~RefPtr_s00b0e920() { if (mpObject) mpObject->Release(); }
};
struct SlotB_s00b0e920 { SlotInfo_s00b0e920 mInfo; RefPtr_s00b0e920 mpValue; };
struct SlotIterB_s00b0e920
{
    SlotB_s00b0e920* mpSlot;
    SlotIterB_s00b0e920(SlotB_s00b0e920* p) : mpSlot(p) {}
    SlotIterB_s00b0e920& operator++()
    {
        do {
            const SlotB_s00b0e920* const pPrev = mpSlot;
            ++mpSlot;
            if ((bool)pPrev->mInfo.mbLast)
                break;
        } while ((bool)mpSlot->mInfo.mbFree);
        return *this;
    }
};
struct SlotVecB_s00b0e920   // +0x60
{
    SlotB_s00b0e920* mpBegin; SlotB_s00b0e920* mpEnd; SlotB_s00b0e920* mpCapacity; u32 m0c; u32 m10;
    u32 mFirst;   // +0x14
    u32 mFree;    // +0x18
    SlotB_s00b0e920* begin() { return mFirst < 0x3fffffff ? mpBegin + mFirst : mpEnd; }
    static SlotB_s00b0e920* copy(SlotB_s00b0e920* first, SlotB_s00b0e920* last, SlotB_s00b0e920* dest)
    {
        for (; first != last; ++first, ++dest)
            *(cKeySlot*)dest = *(const cKeySlot*)first;
        return dest;
    }
    static void destroy(SlotB_s00b0e920* first, SlotB_s00b0e920* last)
    {
        for (; first < last; ++first) {
            if (!(bool)first->mInfo.mbFree)
                first->mpValue.~RefPtr_s00b0e920();
        }
    }
    void erase(SlotB_s00b0e920* first, SlotB_s00b0e920* last)
    {
        SlotB_s00b0e920* const pNewEnd = copy(last, mpEnd, first);
        destroy(pNewEnd, mpEnd);
        mpEnd -= (last - first);
        mFirst = 0x3fffffff;
        mFree = 0x3fffffff;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct SlotC_s00b0e920 { u32 mInfo; void* mpValue; };
struct SlotVecC_s00b0e920   // +0x7c
{
    SlotC_s00b0e920* mpBegin; SlotC_s00b0e920* mpEnd; SlotC_s00b0e920* mpCapacity; u32 m0c; u32 m10;
    u32 mFirst;   // +0x14
    u32 mFree;    // +0x18
    typedef void (SlotVecC_s00b0e920::*DestroyFn)(cKeySlot*, cKeySlot*);
    void clear()
    {
        SlotC_s00b0e920* const pBegin = mpBegin;
        SlotC_s00b0e920* const pEnd = mpEnd;
        SlotC_s00b0e920* const pNewEnd = (SlotC_s00b0e920*)eastl::copy_impl::do_copy<cKeySlot>((cKeySlot*)pEnd, (cKeySlot*)pEnd, (cKeySlot*)pBegin);
        union { void (__stdcall* mpFunction)(cKeySlot*, cKeySlot*); DestroyFn mpMember; } destroy = { DestroySlots };
        (this->*destroy.mpMember)((cKeySlot*)pNewEnd, (cKeySlot*)mpEnd);
        mpEnd -= (pEnd - pBegin);
        mFirst = 0x3fffffff;
        mFree = 0x3fffffff;
    }
};

// @ 0x00b0e920
// Moves every live slot of the +0x60 slot vector into the (cleared) +0x7c one, then clears +0x60.
int cRenderQueue::FUN_00b0e920()
{
    SlotVecB_s00b0e920& vb = *(SlotVecB_s00b0e920*)((char*)this + 0x60);
    SlotVecC_s00b0e920& vc = *(SlotVecC_s00b0e920*)((char*)this + 0x7c);
    vc.clear();
    SlotIterB_s00b0e920 it(vb.begin());
    SlotB_s00b0e920* const pEnd = vb.mpEnd;
    for (; pEnd != it.mpSlot; ++it)
        ((SlotVec*)&vc)->Acquire((void**)&it.mpSlot->mpValue);
    vb.clear();
    return 0x3fffffff;
}

struct Job_s00b0ea30 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void Shutdown(); };
struct JobOwner_s00b0ea30
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void RemoveObject(void* object);
};
struct JobSlot_s00b0ea30 { unsigned int mFlags; void* mpObject; };
struct JobSlots_s00b0ea30
{
    JobSlot_s00b0ea30* mpSlots;
    char mPad04[0x14 - 4];
    unsigned int mnFirst;
    char mPad18[0x04];
    bool empty() const { return mnFirst == 0x3fffffffu; }
    void* front() const { return mpSlots[mnFirst].mpObject; }
};
struct JobPtr_s00b0ea30 { RefValue_s00b0e920* mpObject; ~JobPtr_s00b0ea30() { if (mpObject) mpObject->Release(); } };
struct JobListNode_s00b0ea30 { JobListNode_s00b0ea30* mpNext; JobListNode_s00b0ea30* mpPrev; };
struct JobNode_s00b0ea30 : JobListNode_s00b0ea30 { JobPtr_s00b0ea30 mValue; };
struct RenderQueueView_s00b0ea30
{
    char pad00[0x24];
    void** mpJobBegin;                  // +0x24
    void** mpJobEnd;                    // +0x28
    char pad2c[0x38 - 0x2c];
    JobListNode_s00b0ea30 mJobList;     // +0x38
    char pad40[0x44 - 0x40];
    JobSlots_s00b0ea30 mVecA;           // +0x44
    JobSlots_s00b0ea30 mVecB;           // +0x60
    JobSlots_s00b0ea30 mVecC;           // +0x7c
};
// @ 0x00b0ea30
// Destroys the per-frame jobs and empties the manager.
void cRenderQueue::FUN_00b0ea30()
{
    RenderQueueView_s00b0ea30* q = (RenderQueueView_s00b0ea30*)this;

    // 1) notify every entry of the +0x24 job vector
    for (u32 i = 0; i < (u32)(q->mpJobEnd - q->mpJobBegin); ++i)
        ((Job_s00b0ea30*)q->mpJobBegin[i])->Shutdown();

    // 2) drop every live slot of the +0x44 vector
    while (!q->mVecA.empty())
        ((JobOwner_s00b0ea30*)this)->RemoveObject(q->mVecA.front());

    // 3) drain the +0x60 and +0x7c vectors
    while (!q->mVecB.empty() || !q->mVecC.empty())
    {
        ((cSkinner*)this)->ResetSlots();
        FUN_00b0e920();
    }

    // 4) tear down the +0x38 intrusive list
    JobListNode_s00b0ea30* sentinel = &q->mJobList;
    for (JobListNode_s00b0ea30* it = sentinel->mpNext; it != sentinel; )
    {
        JobNode_s00b0ea30* node = (JobNode_s00b0ea30*)it;
        it = it->mpNext;
        node->~JobNode_s00b0ea30();
        operator delete[](node);
    }
    sentinel->mpNext = sentinel;
    sentinel->mpPrev = sentinel;
}

extern "C" void* SP_GetGameTerrainCursor() throw(...);   // 0x00b30d70
namespace n00b0ee10 {
struct Tag { Tag() {} };
// The interfaces a listed object is asked for; only the used slots have names.
struct Selectable {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void Select(bool selected);   // +0x54
    virtual bool IsSelected();            // +0x58
};
struct Object { virtual void AddRef(); virtual void Release(); virtual Selectable* AsInterface(u32 id); };
struct TerrainCursor {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60();
    virtual void Begin();                 // +0x64
    virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void End();                   // +0x74
};
struct TargetRef { Object* mpObject; };
struct TargetSlot { u32 mBits; TargetRef mValue; };
struct TargetSlots;
struct TargetIterator {
    TargetSlots* mpOwner;
    u32 mIndex;
    TargetIterator() {}
    TargetIterator(const TargetSlots* owner, u32 index) : mpOwner((TargetSlots*)owner), mIndex(index) {}
    // The same code as SlotIter::increment (0x00abe9b0, Interaction.cpp), for this file's slot type. The body has to be
    // visible: what the compiler then knows about the call decides the registers of the loop below.
    __declspec(noinline) TargetIterator& Increment();
    __forceinline TargetIterator& operator++() { Increment(); return *this; }
    __forceinline TargetRef& operator*() const;
    bool operator!=(const TargetIterator& other) const { return (u32)mpOwner + mIndex != (u32)other.mpOwner + other.mIndex; }
};
struct TargetSlots {                      // slot vector with blocks of 0x80 slots
    TargetSlot** mpBegin;                 // +0x00
    TargetSlot** mpEnd;                   // +0x04
    TargetSlot** mpCapacity;              // +0x08
    u32 mAllocator[2];                    // +0x0c
    u32 mnTail;                           // +0x14
    u32 mnActive;                         // +0x18
    u32 mnFree;                           // +0x1c
    TargetSlots() : mpBegin(0), mpEnd(0), mpCapacity(0), mnTail(0x7f), mnActive(0x3fffffff), mnFree(0x3fffffff) {}
    __forceinline ~TargetSlots() { DestroyAll(); if (mpBegin) operator delete[](mpBegin); }
    __forceinline void DestroyAll() { (((SlotVector*)this)->*(void (SlotVector::*)(Tag))&SlotVector::destroyAgents)(Tag()); }
    __forceinline void clear() { DestroyAll(); mnActive = 0x3fffffff; mnFree = 0x3fffffff; }
    __forceinline TargetSlots& operator=(const TargetSlots& other)
    {
        ((cRenderQueue*)this)->FUN_00b0e780((int)&other);
        mnActive = other.mnActive;
        mnFree = other.mnFree;
        return *this;
    }
    __forceinline bool empty() const { return mnActive == 0x3fffffff; }
    u32 EndIndex() const { return (u32)((mpEnd - mpBegin) * 128) + mnTail - 0x7f; }
    TargetIterator At(u32 index) const { return TargetIterator(this, index); }
    TargetIterator end() const { return At(EndIndex()); }
    TargetIterator begin() const { TargetIterator it; if (mnActive < 0x3fffffff) it = At(mnActive); else it = end(); return it; }
    __forceinline TargetRef& operator[](u32 index) { return mpBegin[index >> 7][index & 0x7f].mValue; }
    __forceinline TargetRef& front() { return (*this)[mnActive]; }
};
__declspec(noinline) TargetIterator& TargetIterator::Increment()
{
    bool isFree;
    do {
        const u32 current = mIndex++;
        const bool isLast = ((mpOwner->mpBegin[current >> 7][current & 0x7f].mBits >> 30) & 1) != 0;
        if (isLast)
            return *this;
        isFree = ((mpOwner->mpBegin[mIndex >> 7][mIndex & 0x7f].mBits >> 31) & 1) != 0;
    } while (isFree);
    return *this;
}
TargetRef& TargetIterator::operator*() const { return (*mpOwner)[mIndex]; }
struct AgentEntry { char mPad00[0x2c]; TargetSlots mTargets; };
struct AgentSlot { u32 mNext : 30; u32 mbLast : 1; u32 mbFree : 1; AgentEntry* mpAgent; };
struct AgentIterator {
    AgentSlot* mpSlot;
    AgentIterator(AgentSlot* slot) : mpSlot(slot) {}
    AgentIterator(const AgentIterator& other) : mpSlot(other.mpSlot) {}
    __forceinline bool operator!=(const AgentIterator& other) const { return mpSlot != other.mpSlot; }
    __forceinline AgentIterator& operator++()
    {
        bool more = true;
        do {
            AgentSlot* const previous = mpSlot;
            ++mpSlot;
            if ((bool)previous->mbLast)
                break;
            more = mpSlot->mbFree;
        } while (more);
        return *this;
    }
};
struct AgentSlots {
    AgentSlot* mpBegin; AgentSlot* mpEnd; AgentSlot* mpCapacity; u32 mAllocator[2]; u32 mnFirst; u32 mnFree;
    __forceinline AgentSlot* begin() { return mnFirst < 0x3fffffffu ? mpBegin + mnFirst : mpEnd; }
    __forceinline AgentSlot* end() { return mpEnd; }
    __forceinline int size() { return ((int (__cdecl*)(AgentSlot*, AgentSlot*, Tag))&CountSlots)(begin(), end(), Tag()); }
};
static __forceinline Selectable* AsSelectable(const TargetRef& ref) { return ref.mpObject ? ref.mpObject->AsInterface(0x1186577) : 0; }
}

struct tVariable;
namespace MapIndex { template <class K, class T> struct Map { T& operator[](const K& key); }; }   // <unsigned, tVariable>: 0x00ac0010
namespace SP { class cGameBehaviorManager; cGameBehaviorManager* BehaviorManager(); }              // 0x00b3d260
namespace n00b0eae0 {
using n00b0ee10::TargetSlots;
using n00b0ee10::TargetIterator;
struct Timer { int mState; u32 mRemaining; };
struct TimerNode { TimerNode* mpRight; TimerNode* mpLeft; TimerNode* mpParent; char mColor; u32 mKey; Timer mValue; };
struct TimerIterator {
    TimerNode* mpNode;
    TimerIterator(TimerNode* node) : mpNode(node) {}
    TimerIterator(const TimerIterator& other) : mpNode(other.mpNode) {}
    TimerNode* operator->() const { return mpNode; }
    bool operator!=(const TimerIterator& other) const { return mpNode != other.mpNode; }
    bool operator==(const TimerIterator& other) const { return mpNode == other.mpNode; }
};
struct TimerMap {                         // eastl::map<unsigned, Timer>
    u32 mCompare; TimerNode* mpRight; TimerNode* mpLeft; TimerNode* mpRoot; u32 mColor; u32 mnSize; u32 mAllocator;
    __forceinline TimerIterator end() { return TimerIterator((TimerNode*)&mpRight); }
    __forceinline TimerIterator find(const u32& key)
    {
        TimerNode* current = mpRoot;
        TimerNode* rangeEnd = (TimerNode*)&mpRight;
        while (current) {
            if (!(current->mKey < key)) {
                rangeEnd = current;
                current = current->mpLeft;
            } else {
                current = current->mpRight;
            }
        }
        if (rangeEnd == (TimerNode*)&mpRight || key < rangeEnd->mKey)
            rangeEnd = (TimerNode*)&mpRight;
        return rangeEnd;
    }
    __forceinline Timer& operator[](const u32& key) { return (Timer&)(*(MapIndex::Map<unsigned int, tVariable>*)this)[key]; }
};
static __forceinline const u32& Min(const u32& a, const u32& b) { return b < a ? b : a; }   // eastl::min
struct AgentRange {
    TargetIterator mBegin, mEnd;
    u32 mFilter[2];
    __forceinline bool empty() const { return !(mBegin != mEnd); }
};
struct Interaction;
struct InteractingAgent {
    virtual void AddRef(); virtual void Release(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual int GetNextState();           // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void StepRange(AgentRange range);   // +0x44
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual int GetBehavior();            // +0x58
    char mPad04[0x28];
    TargetSlots mTargets;                 // +0x2c
    TimerMap mTimers;                     // +0x4c, by target
    char mPad68[0x70 - 0x68];
    int mState;                           // +0x70
    __forceinline int GetTimerState(const u32& key)
    {
        TimerIterator it = mTimers.find(key);
        if (it == mTimers.end())
            return 0;
        return it->mValue.mState;
    }
    __forceinline int GetRemaining(const u32& key)
    {
        TimerIterator it = mTimers.find(key);
        if (it != mTimers.end())
            return it->mValue.mRemaining;
        return 0;
    }
    __forceinline void SetRemaining(u32 key, u32 remaining) { mTimers[key].mRemaining = remaining; }
};
struct Interaction {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool IsActive();              // +0x1c
    virtual InteractingAgent* GetAgent(); // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58();
    virtual void Release();               // +0x5c
    virtual void AddRef();                // +0x60
};
template <class T> struct Ref {
    T* mpObject;
    Ref() : mpObject(0) {}
    ~Ref() { if (mpObject) mpObject->Release(); }
    __forceinline Ref& operator=(T* object)
    {
        if (object != mpObject) {
            T* old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct BehaviorManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void Start(InteractingAgent* agent);   // +0x18
};
struct Ticked {                           // the queue as seen from its second base, at +4
    char mPad00[0x20];
    Interaction** mpBegin;                // +0x20
    Interaction** mpEnd;                  // +0x24
    char mPad28[0x40 - 0x28];
    n00b0ee10::AgentSlots mAgents;        // +0x40
    char mPad5c[0x98 - 0x5c];
    int mElapsed;                         // +0x98
    bool mbPaused;                        // +0x9c
};
}

// @ 0x00b0eae0
// One tick: runs down the timers of every agent in state 1, then hands each active interaction to its idle agent.
// An override of the second base: `this` points 4 bytes into the queue.
void cRenderQueue::FUN_00b0eae0(int, u32 elapsed)
{
    using namespace n00b0eae0;
    typedef n00b0ee10::AgentIterator AgentIterator;
    cRenderQueue* const queue = (cRenderQueue*)((char*)this - 4);
    Ticked* const self = (Ticked*)this;
    ((cSkinner*)queue)->ResetSlots();
    queue->FUN_00b0e920();
    if (elapsed == 0 || self->mbPaused)
        return;
    self->mElapsed = elapsed;
    for (AgentIterator it(self->mAgents.begin()); AgentIterator(self->mAgents.end()) != it; ++it) {
        InteractingAgent* const agent = (InteractingAgent*)it.mpSlot->mpAgent;
        if (agent)
            agent->AddRef();
        if (agent->mState == 1) {
            TargetIterator target;
            target = agent->mTargets.begin();
            TargetIterator end = agent->mTargets.end();
            for (; end != target; ++target) {
                const u32 key = (u32)(*target).mpObject;
                if (agent->GetTimerState(key) == 0) {
                    const u32 remaining = agent->GetRemaining(key);
                    agent->SetRemaining(key, remaining - Min(remaining, elapsed));
                }
            }
            agent->mState = agent->GetNextState();
        }
        if (agent->GetBehavior() == 0)
            ((BehaviorManager*)SP::BehaviorManager())->Start(agent);
        agent->Release();
    }
    Ref<Interaction> interaction;
    Ref<InteractingAgent> owner;
    for (Interaction** p = self->mpBegin, **pEnd = self->mpEnd; p != pEnd; ++p) {
        interaction = *p;
        if (interaction.mpObject->IsActive()) {
            InteractingAgent* const candidate = interaction.mpObject->GetAgent();
            if (candidate->mState != 0)
                continue;
            owner = interaction.mpObject->GetAgent();
            AgentRange range;
            ((cInteraction_s00ab_f0b0*)owner.mpObject)->FindAgent((AgentFilterRange_s00ab_f0b0*)&range, (cInteractionAgent_s00ab_f0b0*)interaction.mpObject);
            if (!range.empty())
                owner.mpObject->StepRange(range);
        }
    }
    ((void (__thiscall*)(void*))FUN_00b0e890)(queue);
}

// @ 0x00b0ee10
// Selects the targets of the next selected agent after `start` in the +0x44 list. Returns its position, or -1 when there is none.
int cRenderQueue::FUN_00b0ee10(int start)
{
    using namespace n00b0ee10;
    AgentSlots& agents = *(AgentSlots*)((char*)this + 0x44);
    int remaining;
    if (start != -1 && start + 1 < agents.size())
        remaining = start + 1;
    else
        remaining = 0;
    volatile int result;
    {
        TargetSlots targets;
        result = remaining;
        for (AgentIterator it(agents.begin()); AgentIterator(agents.end()) != it; ++it) {
            AgentEntry* agent = it.mpSlot->mpAgent;
            targets = agent->mTargets;
            if (!targets.empty()) {
                Selectable* selectable = AsSelectable(targets.front());
                if (selectable && selectable->IsSelected()) {
                    if (remaining == 0)
                        break;
                    --remaining;
                }
                targets.clear();
            }
        }
        if (remaining == 0 && !targets.empty()) {
            ((TerrainCursor*)SP_GetGameTerrainCursor())->Begin();
            TargetIterator it;
            for (it = targets.begin(); targets.end() != it; ++it) {
                Selectable* selectable = AsSelectable(*it);
                if (selectable && selectable->IsSelected())
                    selectable->Select(true);
            }
        } else {
            result = -1;
        }
        ((TerrainCursor*)SP_GetGameTerrainCursor())->End();
    }
    return result;
}

// Globals this file owns
extern "C" char g_1567428[60] = {0};   // 0x01567428
