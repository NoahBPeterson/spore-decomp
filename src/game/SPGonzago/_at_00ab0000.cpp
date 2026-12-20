// src/game/SPGonzago/_at_00ab0000.cpp -- migrated from slice(s) s00abf0b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ab0000.obj.  SP::cInteractionAgent (its interaction stack and debug strings) and the two
// eastl::deque instantiations it holds (SP/InteractionDeques.h).  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/InteractionDeques.h"
#include "SP/cInteraction.h"
#include "SP/cInteractionTarget.h"
#include "SP/cInteractionAgent.h"
#include <intrin.h>
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace SP { class cGameBehaviorManager; }
namespace SP { ::SP::cGameBehaviorManager* BehaviorManager(); }  // 0x00b3d260

// unnamed retail callees and globals (address in the comment)
extern "C" char g_simulatorName_13f09b4[];        // 0x013f09b4 "Simulator"
extern "C" char kEastlAllocFile[];        // 0x013ebb38 ".../EASTL/allocator.h"
bool g_bStackReady = false;          // 0x0167a1b5
char g_szStackHeader[] = "Interaction Stack:\n";      // 0x01459b54 "Interaction Stack:\n"
extern char g_szEmptyText[];        // 0x01459b67 ""
char g_szPtrLine[] = "%s (ptr 0x%08x)\n";          // 0x01459b40 "%s (ptr 0x%08x)\n"
char g_szDots[] = "... \n";             // 0x01459b38 "... \n"
// 0x005f9450 append_sprintf -- defined in SPEditors/SPThumbnailImportExport.cpp as a __thiscall member
namespace eastl {
template <typename T>
class basic_string_s005f_8fe0 {
  public:
    basic_string_s005f_8fe0<T>* append_sprintf(const char* pFormat, ...);
};
template class basic_string_s005f_8fe0<char>;
}

// eastl::basic_string<char>::assign(first, last) as retail's out-of-line copy
struct tStringAssign {
};

// TODO(rewrite): stand-in for the behavior manager SP_BehaviorManager() returns (no header yet)
struct tBehaviorManager {
    virtual void v00();                                         // 0x00
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual SP::cInteraction* v20(const SP::cInteraction* pInteraction, SP::cInteractionAgent* pAgent,
                                  SP::cInteractionTarget* pTarget, int nType);   // 0x20
    virtual SP::cInteraction* v24(const SP::cInteraction* pInteraction, SP::cInteractionAgent* pAgent,
                                  SP::cInteractionTarget* pTarget, int nType);   // 0x24
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c(SP::cInteractionAgent* pAgent);            // 0x3c
};

namespace SP {

// @ 0x00abf6f0
void cInteractionAgent::ToggleDebugDisplayStatus()
{
    SetDebugDisplayStatus(!mbDisplayDebugInfo);
}

// @ 0x00abf710
void cInteractionAgent::Shutdown()
{
    PopAllInteractions();
    if (SP::BehaviorManager() != 0)
        ((tBehaviorManager*)SP::BehaviorManager())->v3c(this);
}

// @ 0x00abf760
cInteraction* cInteractionAgent::CallInteraction(const cInteraction* pInteraction, cInteractionTarget* pTarget, int nType)
{
    return ((tBehaviorManager*)SP::BehaviorManager())->v20(pInteraction, this, pTarget, nType);
}

// @ 0x00abf790
cInteraction* cInteractionAgent::CallSubInteraction(const cInteraction* pInteraction, cInteractionTarget* pTarget, int nType)
{
    return ((tBehaviorManager*)SP::BehaviorManager())->v24(pInteraction, this, pTarget, nType);
}

// @ 0x00abf7c0
void cInteractionAgent::JoinLiveInteraction(cInteraction* pInteraction)
{
    pInteraction->AddAgent(this);
}

// @ 0x00abf7e0
unsigned int cInteractionAgent::GetActiveInteractionID() const
{
    cInteraction* pInteraction = GetActiveInteraction();
    if (pInteraction != 0)
        return pInteraction->GetInteractionID();
    return 0;
}

// @ 0x00abf800
unsigned int cInteractionAgent::GetPrimaryInteractionID() const
{
    cInteraction* pInteraction = GetPrimaryInteraction();
    if (pInteraction != 0)
        return pInteraction->GetInteractionID();
    return 0;
}

// @ 0x00abf820
bool cInteractionAgent::IsInteracting() const
{
    return GetNumStackedInteractions() > 0;
}

// @ 0x00abf850
bool cInteractionAgent::SetEngaged(bool bEngaged)
{
    bool bOld = mbEngaged;
    mbEngaged = bEngaged;
    return bOld;
}

// @ 0x00abf860
int cInteractionAgent::GetNumStackedInteractions() const
{
    return mDebugInteractionDeque.size();
}

typedef eastl::DequeIterator<EA::AutoRefCount<cInteraction>, EA::AutoRefCount<cInteraction>*,
                             EA::AutoRefCount<cInteraction>&, 64> tInteractionDequeIterator;

// a deque iterator that steps backwards across the deque's blocks
struct tInteractionDequeReverseIterator : tInteractionDequeIterator {
    tInteractionDequeReverseIterator& operator--()
    {
        if (mpCurrent == mpBegin) {
            mpCurrentArrayPtr = mpCurrentArrayPtr - 1;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = mpBegin + 64;
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
};

// @ 0x00abf890
cInteraction* cInteractionAgent::GetPrimaryInteraction() const
{
    EA::AutoRefCount<cInteraction>* pBegin = mDebugInteractionDeque.mItBegin.mpCurrent;
    tInteractionDequeReverseIterator it;
    it.mpCurrent = mDebugInteractionDeque.mItEnd.mpCurrent;
    it.mpBegin = mDebugInteractionDeque.mItEnd.mpBegin;
    it.mpEnd = mDebugInteractionDeque.mItEnd.mpEnd;
    it.mpCurrentArrayPtr = mDebugInteractionDeque.mItEnd.mpCurrentArrayPtr;
    for (; it.mpCurrent != pBegin; --it)
    {
        tInteractionDequeReverseIterator tmp = it;
        --tmp;
        cInteraction* pInteraction = *tmp.mpCurrent;
        if (pInteraction->mInteractionDependency == 0)
            return pInteraction;
    }
    return 0;
}

}  // namespace SP

namespace eastl {

// @ 0x00abf900
deque<EA::AutoRefCount<SP::cInteraction>, allocator, 64>::~deque()
{
    value_type* pSlot = mItBegin.mpCurrent;
    value_type* pBlockEnd = mItBegin.mpEnd;
    value_type** ppBlockSlot = mItBegin.mpCurrentArrayPtr;
    while (pSlot != mItEnd.mpCurrent)
    {
        pSlot->~value_type();
        ++pSlot;
        if (pSlot == pBlockEnd)
        {
            pBlockEnd = *++ppBlockSlot + 64;
            pSlot = *ppBlockSlot;
        }
    }
    if (mpPtrArray != 0)
    {
        value_type** ppEndSlot = mItEnd.mpCurrentArrayPtr + 1;
        for (ppBlockSlot = mItBegin.mpCurrentArrayPtr; ppBlockSlot < ppEndSlot; ++ppBlockSlot)
        {
            value_type* pBlock = *ppBlockSlot;
            if (pBlock != 0)
                operator delete[](pBlock);
        }
        value_type** ppPtrArray = mpPtrArray;
        if (ppPtrArray != 0)
            operator delete[](ppPtrArray);
    }
}

// @ 0x00abf980
void deque<EA::AutoRefCount<SP::cInteraction>, allocator, 64>::pop_back()
{
    if (mItEnd.mpCurrent != mItEnd.mpBegin)
    {
        value_type* pSlot = mItEnd.mpCurrent - 1;
        mItEnd.mpCurrent = pSlot;
        pSlot->~value_type();
        return;
    }
    if (mItEnd.mpBegin != 0)
        operator delete[](mItEnd.mpBegin);
    value_type** ppLastSlot = mItEnd.mpCurrentArrayPtr - 1;
    mItEnd.mpCurrentArrayPtr = ppLastSlot;
    mItEnd.mpBegin = *ppLastSlot;
    mItEnd.mpEnd = mItEnd.mpBegin + 64;
    value_type* pSlot = mItEnd.mpEnd - 1;
    mItEnd.mpCurrent = pSlot;
    pSlot->~value_type();
}

// @ 0x00abf9e0
void deque<basic_string<char, allocator>, allocator, 16>::DoInit(unsigned int n)
{
    unsigned int nBlocks = (n >> 4) + 1;
    unsigned int nPtrArraySize = nBlocks + 2;
    if (nPtrArraySize <= 8)
        nPtrArraySize = 8;
    mnPtrArraySize = nPtrArraySize;
    mpPtrArray = (value_type**)operator new[](nPtrArraySize * 4, g_simulatorName_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    value_type** ppFirst = mpPtrArray + ((mnPtrArraySize - nBlocks) >> 1);
    value_type** ppLast = ppFirst + nBlocks;
    for (value_type** ppSlot = ppFirst; ppSlot < ppLast; ++ppSlot)
        *ppSlot = (value_type*)operator new[](0x100, g_simulatorName_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    mItBegin.mpCurrentArrayPtr = ppFirst;
    mItBegin.mpBegin = *ppFirst;
    mItBegin.mpEnd = mItBegin.mpBegin + 16;
    mItBegin.mpCurrent = mItBegin.mpBegin;
    mItEnd.mpCurrentArrayPtr = ppLast - 1;
    mItEnd.mpBegin = *mItEnd.mpCurrentArrayPtr;
    mItEnd.mpEnd = mItEnd.mpBegin + 16;
    mItEnd.mpCurrent = mItEnd.mpBegin + (n & 0xf);
}

}  // namespace eastl

namespace SP {

// @ 0x00abfbb0
cInteraction* cInteractionAgent::GetActiveInteraction() const
{
    if (GetNumStackedInteractions() > 0)
        return mDebugInteractionDeque.back();
    return 0;
}

// @ 0x00abfbe0
void cInteractionAgent::GetInteractionStackDebugString(eastl::basic_string<char, eastl::allocator>* pString) const
{
    ((BasicString*)pString)->assign(g_szStackHeader, g_szEmptyText);
    EA::AutoRefCount<cInteraction>* pSlot = mDebugInteractionDeque.mItEnd.mpCurrent;
    EA::AutoRefCount<cInteraction>* pBlockEnd = mDebugInteractionDeque.mItEnd.mpEnd;
    EA::AutoRefCount<cInteraction>* pLastBlock = mDebugInteractionDeque.mItEnd.mpBegin;
    EA::AutoRefCount<cInteraction>** ppLastSlot = mDebugInteractionDeque.mItEnd.mpCurrentArrayPtr;
    EA::AutoRefCount<cInteraction>* pFirst = mDebugInteractionDeque.mItBegin.mpCurrent;
    uint32_t nShown = 0;
    while (pSlot != pFirst)
    {
        EA::AutoRefCount<cInteraction>* pCur = pSlot;
        if (pCur == pLastBlock)
            pCur = ppLastSlot[-1] + 64;
        const char* pszName = pCur[-1]->GetDebugDescription();
        ((eastl::basic_string_s005f_8fe0<char>*)pString)->append_sprintf(g_szPtrLine, pszName);
        if (++nShown >= 3)
        {
            ((eastl::basic_string_s005f_8fe0<char>*)pString)->append_sprintf(g_szDots);
            return;
        }
        if (pSlot == pLastBlock)
        {
            pLastBlock = ppLastSlot[-1];
            --ppLastSlot;
            pBlockEnd = pLastBlock + 64;
            pSlot = pBlockEnd;
        }
        --pSlot;
    }
}

}  // namespace SP

namespace eastl {

// @ 0x00abfcb0
deque<basic_string<char, allocator>, allocator, 16>::~deque()
{
    value_type* pSlot = mItBegin.mpCurrent;
    value_type** ppBlockSlot = mItBegin.mpCurrentArrayPtr;
    value_type* pBlockEnd = mItBegin.mpEnd;
    while (pSlot != mItEnd.mpCurrent)
    {
        if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
            operator delete[](pSlot->mpBegin);
        ++pSlot;
        if (pSlot == pBlockEnd)
        {
            ++ppBlockSlot;
            pSlot = *ppBlockSlot;
            pBlockEnd = pSlot + 16;
        }
    }
    if (mpPtrArray != 0)
    {
        value_type** ppBlockEnd = mItEnd.mpCurrentArrayPtr + 1;
        for (ppBlockSlot = mItBegin.mpCurrentArrayPtr; ppBlockSlot < ppBlockEnd; ++ppBlockSlot)
        {
            if (*ppBlockSlot != 0)
                operator delete[](*ppBlockSlot);
        }
    }
    if (mpPtrArray != 0)
        operator delete[](mpPtrArray);
}

// @ 0x00abfd40
void deque<basic_string<char, allocator>, allocator, 16>::clear()
{
    if (mItBegin.mpCurrentArrayPtr != mItEnd.mpCurrentArrayPtr)
    {
        for (value_type* pSlot = mItBegin.mpCurrent; pSlot < mItBegin.mpEnd; ++pSlot)
        {
            if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
                operator delete[](pSlot->mpBegin);
        }
        for (value_type* pSlot = mItEnd.mpBegin; pSlot < mItEnd.mpCurrent; ++pSlot)
        {
            if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
                operator delete[](pSlot->mpBegin);
        }
        if (mItEnd.mpBegin != 0)
            operator delete[](mItEnd.mpBegin);
    }
    else
    {
        for (value_type* pSlot = mItBegin.mpCurrent; pSlot < mItEnd.mpCurrent; ++pSlot)
        {
            if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
                operator delete[](pSlot->mpBegin);
        }
    }
    for (value_type** ppBlockSlot = mItBegin.mpCurrentArrayPtr + 1; ppBlockSlot < mItEnd.mpCurrentArrayPtr; ++ppBlockSlot)
    {
        value_type* pSlot = *ppBlockSlot;
        value_type* pBlockEnd = pSlot + 16;
        for (; pSlot < pBlockEnd; ++pSlot)
        {
            if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
                operator delete[](pSlot->mpBegin);
        }
        if (*ppBlockSlot != 0)
            operator delete[](*ppBlockSlot);
    }
    mItEnd.mpCurrent = mItBegin.mpCurrent;
    mItEnd.mpBegin = mItBegin.mpBegin;
    mItEnd.mpEnd = mItBegin.mpEnd;
    mItEnd.mpCurrentArrayPtr = mItBegin.mpCurrentArrayPtr;
}

}  // namespace eastl

namespace SP {

// @ 0x00abfe50
cInteractionAgent::cInteractionAgent()
: mbDisplayDebugInfo(false), mbEngaged(false), mAutonomy(true)
{
}

// @ 0x00abfec0
cInteractionAgent::~cInteractionAgent()
{
}

// @ 0x00abfee0
void cInteractionAgent::SetDebugDisplayStatus(bool bDisplay)
{
    if (!g_bStackReady)
        g_bStackReady = false;
    mbDisplayDebugInfo = bDisplay;
    if (!bDisplay)
        mDebugInteractionTransitionDeque.clear();
}

// ---- items of slice s00ab0720 begin ----
struct C_00aaf670 { void FUN_00aaf670(unsigned int); };

// @ 0x00ab0720
extern "C" int __fastcall FUN_00ab0720(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1016;
    int t1019;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)24);
    t1006 = (int)(*(int*)((char*)(t1004)));
    if (t1006 != t1004) {
        do {
            t1008 = (int)(*(int*)((char*)(t1006) + 4));
            t1009 = (int)(*(int*)((char*)(t1006)));
            *(int*)((char*)(t1008)) = (int)(t1009);
            t1010 = (int)(t1006);
            *(int*)((char*)(t1009) + 4) = (int)(t1008);
            *(int*)((char*)(t1006)) = (int)((int)0);
            *(int*)((char*)(t1006) + 4) = (int)((int)0);
            *(int*)((char*)(t1003) + 32) -= (int)1;
            t1011 = (int)(t1003);
            t1006 = (int)(t1009);
            ((C_00aaf670*)(t1011))->FUN_00aaf670((unsigned int)(t1010));
        } while (t1009 != t1004);
    }
    t1016 = (int)(*(int*)((char*)(t1004)));
    if (t1016 != t1004) {
        do {
            t1019 = (int)(*(int*)((char*)(t1016)));
            *(int*)((char*)(t1016) + 4) = (int)((int)0);
            *(int*)((char*)(t1016)) = (int)((int)0);
            t1016 = (int)(t1019);
        } while (t1019 != t1004);
    }
    *(int*)((char*)(t1004)) = (int)(t1004);
    *(int*)((char*)(t1004) + 4) = (int)(t1004);
    return (int)(t1016);
}

// ---- items of slice s00ab3250 begin ----
struct Entry16 {
    int mLo;
    int mHi;
    int mType;
    int mPad;
};
struct Slotted {
    char pad[0xf0];
    char mSub[0x48];        // +0xf0
    int mA0;       // +0x138
    int mA1;       // +0x13c
    int mB0;       // +0x140
    int mB1;       // +0x144
};
extern "C" void __cdecl FUN_00a6c7a0(void* sub, int zero, int* pCount, Entry16** pOut, int* pMax);   // 0x00a6c7a0

// @ 0x00ab3250
extern "C" int __cdecl FUN_00ab3250(void* unused, Slotted* self, Entry16* out, int max)
{
    int n = 0;
    FUN_00a6c7a0(self->mSub, 0, &n, &out, &max);
    int lo = self->mA0;
    int hi = self->mA1;
    if ((lo & hi) != -1) {
        ++n;
        if (max > 0) {
            out->mLo = lo;
            out->mHi = hi;
            out->mType = 5;
            ++out;
            --max;
        }
    }
    lo = self->mB0;
    hi = self->mB1;
    if ((lo & hi) != -1) {
        ++n;
        if (max > 0) {
            out->mLo = lo;
            out->mHi = hi;
            out->mType = 5;
        }
    }
    return n;
}

// ---- items of slice s00ab3300 begin ----
namespace EA { namespace Swarm {
struct cRibbonDescription {
    char     mPad00[0x08];
    uint32_t mFlags;                        // +0x08
};
class cRibbonEffect {
public:
    char                 mPad00[0x14];
    cRibbonDescription*  mDesc;             // +0x14
    char                 mPad18[0xec - 0x18];
    uint16_t             mStreamCount;      // +0xec
    char                 mPadEE[0x12c - 0xee];
    uint8_t              mPosOffset;        // +0x12c
    uint8_t              mColOffset;        // +0x12d
    uint8_t              mUvOffset;         // +0x12e
    uint8_t              mPad12f;
    uint8_t              mFormat;           // +0x130
    void StreamRibbon(void* buffer);        // 0x00ab3300 (name coined)
};
typedef void (*StreamFn)(void* self, void* buffer, void* offsets);
extern StreamFn g_ribbonStreamers[32];      // 0x01679690
extern StreamFn g_ribbonStreamersAlt[32];   // 0x01679710
} }
using namespace EA::Swarm;

// @ 0x00ab3300
void cRibbonEffect::StreamRibbon(void* buffer)
{
    bool alternate = (mDesc->mFlags >> 12) & 1;
    if (alternate)
        g_ribbonStreamersAlt[mFormat](this, buffer, (char*)this + 0x12c);
    else
        g_ribbonStreamers[mFormat](this, buffer, (char*)this + 0x12c);
    ++mStreamCount;
}

// ---- items of slice s00ab22f0 begin ----
typedef unsigned int uint;
extern "C" char g_13ef094[];  // 0x013ef094
extern "C" float DAT_01565620;  // 0x01565620
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);  // 0x011e0744
struct IRes {
    virtual void AddRef();
    virtual void Release();
    virtual void Init();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool Query();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual IRes* Lookup(uint32_t a, uint32_t b);   // 0x8c
};
template <class T, int Off, class A, class B>
static inline void vcallA2_s00ab22f0(T* p, A a, B b) {
    typedef void (T::*PMF)(A, B);
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn;
    (p->*f)(a, b);
}
template <class T, int Off>
static inline int vcallR_s00ab22f0(T* p) {
    typedef int (T::*PMF)();
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn;
    return (p->*f)();
}
struct IObj_s00ab22f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void Cmd(int a, int b);
    virtual void v28(); virtual void v2c();
    virtual int  Query();
};
struct Vector3_s00ab22f0 {
    float x, y, z;
    Vector3_s00ab22f0() {}
    Vector3_s00ab22f0(const Vector3_s00ab22f0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vector2_s00ab22f0 {
    float x, y;
    Vector2_s00ab22f0(const Vector2_s00ab22f0& o) : x(o.x), y(o.y) {}
};
struct BoundingBox_s00ab22f0 {
    Vector3_s00ab22f0 lower;
    Vector3_s00ab22f0 upper;
};
struct Transform_s00ab22f0 {   // size 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00ab22f0 mOffset;
    float mfScale;
    float mRotation[9];
    void InverseTransformPoint(Vector3_s00ab22f0& v) const;   // 0x007cda70
};
struct FloatVector_s00ab22f0 {
    float* mpBegin; float* mpEnd; float* mpCapacity;
    uint32_t mAllocator[2];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct cEffectEntry_s00ab22f0;
struct EffectListVector_s00ab22f0 {
    cEffectEntry_s00ab22f0* mpBegin;
    cEffectEntry_s00ab22f0* mpEnd;
    cEffectEntry_s00ab22f0* mpCapacity;
    uint32_t mAllocator[2];
};
struct cSurfaceRec_s00ab22f0;
struct SurfaceRecVector_s00ab22f0 {
    cSurfaceRec_s00ab22f0* mpBegin;
    cSurfaceRec_s00ab22f0* mpEnd;
    cSurfaceRec_s00ab22f0* mpCapacity;
    uint32_t mAllocator[2];
    cSurfaceRec_s00ab22f0* erase(cSurfaceRec_s00ab22f0* first, cSurfaceRec_s00ab22f0* last);  // 0x00a8d020
};
struct ByteVector_s00ab22f0 {
    unsigned char* mpBegin; unsigned char* mpEnd; unsigned char* mpCapacity;
    uint32_t mAllocator[2];
    void DoInsertValues(unsigned char* pos, unsigned n, const bool* value);   // 0x004c10e0
    unsigned char* erase(unsigned char* first, unsigned char* last)
    {
        memcpy(first, last, (unsigned)(mpEnd - last));
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned count)
    {
        if (count > (unsigned)(mpEnd - mpBegin)) {
            bool value = false;
            DoInsertValues(mpEnd, count - (unsigned)(mpEnd - mpBegin), &value);
        } else {
            erase(mpBegin + count, mpEnd);
        }
    }
};
struct MapID_s00ab22f0 { uint32_t mIdA; uint32_t mIdB; };
struct cRibbonDescription_s00ab22f0 {
    uint32_t pad00[2];
    uint32_t mFlags;                                    // +0x08
    uint32_t pad0c[16];
    BoundingBox_s00ab22f0 mEmitVolume;                  // +0x4c
    uint32_t pad64[6];
    float    mRateCurveTime;                            // +0x7c
    uint32_t pad80[2];
    FloatVector_s00ab22f0 mSizeCurve;                   // +0x88
    uint8_t  pad9c[0x135 - 0x9c];
    uint8_t  mFrameStart;                               // +0x135
    uint8_t  pad136[0x1ac - 0x136];
    EffectListVector_s00ab22f0 mEffectList;             // +0x1ac
    uint32_t pad1c0[7];
    Vector2_s00ab22f0 mAltitudeRange;                   // +0x1dc
    uint32_t pad1e4;
    MapID_s00ab22f0 mForceMapID;                        // +0x1e8
    MapID_s00ab22f0 mEmitRateMapID;                     // +0x1f0
    MapID_s00ab22f0 mEmitColorMapID;                    // +0x1f8
    uint32_t pad200[13];
    Vector3_s00ab22f0 mDirection;                       // +0x234
    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};
extern const Vector3_s00ab22f0 g_1679474;               // 0x01679474
struct MapKey_s00ab22f0 {
    uint32_t a, b;
    MapKey_s00ab22f0(uint32_t ia, uint32_t ib) : a(ia), b(ib) {}
    bool IsNull() const { return (a & b) == 0xffffffff; }
};
static void AssignMapRef_s00ab22f0(IRes*& slot, IRes* mgr, uint32_t idA, uint32_t idB)
{
    MapKey_s00ab22f0 k(idA, idB);
    if (k.IsNull())
        return;
    IRes* p = mgr->Lookup(k.a, k.b);
    IRes* old = slot;
    if (p == old)
        return;
    if (p)
        p->AddRef();
    slot = p;
    if (old)
        old->Release();
}
static inline void CopyBoxUL_s00ab22f0(BoundingBox_s00ab22f0& dst, const BoundingBox_s00ab22f0& src)
{
    dst.upper = src.upper;
    dst.lower = src.lower;
}
void BuildSurfaceRecs_s00ab22f0(IRes* mgr, EffectListVector_s00ab22f0* list,
                                SurfaceRecVector_s00ab22f0* recs, int* count, int* total,
                                bool* haveSurfacePin);   // 0x00a7fc10

struct RibbonBase_s00ab22f0 {
    uint32_t pad00[9];
    cRibbonDescription_s00ab22f0* mpDesc;                // +0x024
    uint32_t pad28[12];
    double   mdInvRateCurveTime;                         // +0x058
    uint32_t pad60[11];
    Vector3_s00ab22f0 mDirection;                        // +0x08c
    float    mfDirectionW;                               // +0x098
    uint32_t pad9c[7];
    float    mfMaxParticleSize;                          // +0x0b8
    uint32_t padbc[17];
    Transform_s00ab22f0 mWorldTransform;                 // +0x100
    uint32_t pad138[19];
    int      mFrameStart;                                // +0x184
    Vector2_s00ab22f0 mParamAltitudeRange;               // +0x188
    uint32_t pad190[8];
    IRes*    mpForceMap;                                 // +0x1b0
    IRes*    mpEmitRateMap;                              // +0x1b4
    IRes*    mpEmitColorMap;                             // +0x1b8
    bool     mbForceMapInWorldSpace;                     // +0x1bc
    bool     mbEmitMapInWorldSpace;                      // +0x1bd
    bool     mbEmitColorMapInWorldSpace;                 // +0x1be
    BoundingBox_s00ab22f0 mEmissionVolume;               // +0x1c0
    uint32_t pad1d8[3];
    SurfaceRecVector_s00ab22f0 mSurfaceRecs;             // +0x1e4
    bool     mbAttached;                                 // +0x1f8
    ByteVector_s00ab22f0 mSurfaceStateData;              // +0x1fc
    bool     mbHaveSurfacePin;                           // +0x210
    void FUN_00ab22f0(IRes* ctx);  // 0x00ab22f0
};
struct Notice_s00ab22f0 {
    void*  vtbl;          // +0x00
    uint8_t pad04[0x24 - 4];
    IObj_s00ab22f0*  mObj;          // +0x24
    void NotifySet(int value);   // 0x00ab2890
};
struct Ribbon_s00ab22f0 {
    uint8_t pad00[0x0c];
    uint8_t mEnabled;     // +0x0c
    uint8_t mValue;       // +0x0d
    uint8_t pad0e[0x124 - 0x0e];
    int     mIndex;       // +0x124
    void Enable(int dummy);      // 0x00ab3060
    void Disable(int dummy);     // 0x00ab3090
    void SetValue(int value);    // 0x00ab30d0
};
struct RibbonRegistration_s00ab22f0 {
    void (*initialize)(char);
    uint32_t reserved04;
    void* (*createComponent)(void*, void*);
    void* (*createDescription)(void*, int);
    uint32_t reserved10;
    int (*collectResources)(int, int, uint32_t*, int);
    int defaultValue18;
    int defaultValue1c;
};
extern RibbonRegistration_s00ab22f0 gRibbonRegistration;  // 0x01675ed0
void InitializeRibbonModule(char);      // 0x00aae8c0
void* CreateRibbonComponent(void*, void*);      // 0x00ab17e0
void* CreateRibbonDescription(void*, int);      // 0x00ab28c0
int CollectRibbonResources(int, int, uint32_t*, int);  // 0x00aa8d30
struct Big_s00ab22f0 {
    uint8_t pad00[0xd4];
    void Destroy();  // 0x00ab2950
};
void operator_delete_arr(void* p);  // 0x00f47380
struct IRead_s00ab22f0 {
    virtual void r00(); virtual void r04(); virtual void r08(); virtual void r0c();
    virtual void r10(); virtual void r14(); virtual void r18(); virtual void r1c();
    virtual void r20(); virtual void r24(); virtual void r28(); virtual void r2c();
    virtual void ReadBytes(void* dst, int n);   // 0x30
};
void EA_IO_ReadInt32(IRead_s00ab22f0* stream, void* dst, int count, int flag);  // 0x0093a780
void EA_IO_ReadBool (IRead_s00ab22f0* stream, void* dst, int count, int flag);  // 0x0093a800
void FUN_007d27d0(IRead_s00ab22f0* stream, void* dst);
void FUN_007ed920(IRead_s00ab22f0* stream, void* dst);
void FUN_00a85b00(IRead_s00ab22f0* stream, void* dst);

// @ 0x00ab3060
void Ribbon_s00ab22f0::Enable(int)
{
    IObj_s00ab22f0* p;
    if (this->mEnabled == 0) {
        this->mEnabled = 1;
    }
    if (this->mIndex >= 0) {
        p = *(IObj_s00ab22f0**)((char*)this + 0x14);
        vcallA2_s00ab22f0<IObj_s00ab22f0, 0x24>(p, this->mIndex, this->mValue);
    }
}

// @ 0x00ab3090
void Ribbon_s00ab22f0::Disable(int)
{
    IObj_s00ab22f0* p;
    if (this->mEnabled != 0) {
        this->mEnabled = 0;
        if (this->mIndex >= 0) {
            p = *(IObj_s00ab22f0**)((char*)this + 0x14);
            vcallA2_s00ab22f0<IObj_s00ab22f0, 0x24>(p, this->mIndex, 0);
        }
    }
}

// @ 0x00ab30d0
void Ribbon_s00ab22f0::SetValue(int value)
{
    IObj_s00ab22f0* p;
    this->mValue = (uint8_t)value;
    if (this->mEnabled != 0) {
        if (this->mIndex >= 0) {
            p = *(IObj_s00ab22f0**)((char*)this + 0x14);
            vcallA2_s00ab22f0<IObj_s00ab22f0, 0x24>(p, this->mIndex, value);
        }
    }
}

// @ 0x00ab2890
void Notice_s00ab22f0::NotifySet(int value)
{
    IObj_s00ab22f0* p;
    int   idx;
    *(int*)((char*)this + 0x1c) = value;
    p = this->mObj;
    idx = vcallR_s00ab22f0<IObj_s00ab22f0, 0x30>(p);
    ((RibbonBase_s00ab22f0*)((char*)this - 8))->FUN_00ab22f0((IRes*)idx);
}

// @ 0x00ab2910
int FUN_00ab2910()
{
    int v = 1;
    gRibbonRegistration.initialize = InitializeRibbonModule;
    gRibbonRegistration.createComponent = CreateRibbonComponent;
    gRibbonRegistration.createDescription = CreateRibbonDescription;
    gRibbonRegistration.collectResources = CollectRibbonResources;
    gRibbonRegistration.defaultValue18 = v;
    gRibbonRegistration.defaultValue1c = v;
    return v;
}

// @ 0x00ab2950
void Big_s00ab22f0::Destroy()
{
    char* s = (char*)this;
    // release_block: free the heap block only when it has a nonzero prefix count
    #define RELEASE_BLOCK_BIG(P) do { void* q = *(void**)(P); if (q != 0 && *(int*)((char*)q - 4) != 0) operator_delete_arr(q); } while (0)
    RELEASE_BLOCK_BIG(s + 0xd4);
    RELEASE_BLOCK_BIG(s + 0xc0);
    RELEASE_BLOCK_BIG(s + 0xac);
    RELEASE_BLOCK_BIG(s + 0x98);
    RELEASE_BLOCK_BIG(s + 0x84);
    RELEASE_BLOCK_BIG(s + 0x70);
    RELEASE_BLOCK_BIG(s + 0x5c);
    RELEASE_BLOCK_BIG(s + 0x48);
    RELEASE_BLOCK_BIG(s + 0x28);
    RELEASE_BLOCK_BIG(s + 0x14);
    #undef RELEASE_BLOCK_BIG
    *(int*)s = (int)g_13ef094;
}

// @ 0x00ab2ea0
void FUN_00ab2ea0(IRead_s00ab22f0* stream, int, char* dst)
{
    IRead_s00ab22f0* s = stream;
    char* d = dst;
    EA_IO_ReadInt32(s, &stream, 1, 0);
    *(uint*)(dst + 8) = (uint)stream & 0x3fff;
    s->ReadBytes(d + 0xc, 8);
    FUN_007d27d0(s, d + 0x14);
    FUN_007d27d0(s, d + 0x28);
    EA_IO_ReadInt32(s, d + 0x3c, 1, 0);
    EA_IO_ReadInt32(s, d + 0x40, 1, 0);
    EA_IO_ReadInt32(s, d + 0x44, 1, 0);
    FUN_007ed920(s, d + 0x48);
    FUN_007d27d0(s, d + 0x5c);
    FUN_007ed920(s, d + 0x70);
    FUN_007d27d0(s, d + 0x84);
    FUN_007ed920(s, d + 0x98);
    FUN_007d27d0(s, d + 0xac);
    FUN_007d27d0(s, d + 0xc0);
    FUN_007d27d0(s, d + 0xd4);
    EA_IO_ReadInt32(s, d + 0xe8, 1, 0);
    EA_IO_ReadInt32(s, d + 0xec, 1, 0);
    FUN_00a85b00(s, d + 0xf0);
    EA_IO_ReadInt32(s, d + 0x110, 1, 0);
    EA_IO_ReadInt32(s, d + 0x114, 1, 0);
    EA_IO_ReadInt32(s, d + 0x118, 1, 0);
    s->ReadBytes(d + 0x120, 0xc);
    EA_IO_ReadInt32(s, d + 0x12c, 1, 0);
    EA_IO_ReadInt32(s, d + 0x130, 1, 0);
    EA_IO_ReadBool (s, d + 0x138, 1, 0);
    EA_IO_ReadBool (s, d + 0x140, 1, 0);
    EA_IO_ReadInt32(s, d + 0x148, 1, 0);
}

// @ 0x00ab22f0
void RibbonBase_s00ab22f0::FUN_00ab22f0(IRes* mgr)
{
    float local = 1e-6f;
    const float* pf = &mpDesc->mRateCurveTime;
    if (!(mpDesc->mRateCurveTime > local))
        pf = &local;
    mdInvRateCurveTime = 1.0 / *pf;

    mParamAltitudeRange = mpDesc->mAltitudeRange;
    mFrameStart = mpDesc->mFrameStart;

    if (mpDesc->Flag(24)) {
        mDirection = mpDesc->mDirection;
        mWorldTransform.InverseTransformPoint(mDirection);
        mfDirectionW = 1.0f;
    } else {
        mDirection = g_1679474;
        mfDirectionW = 0.0f;
    }

    CopyBoxUL_s00ab22f0(mEmissionVolume, mpDesc->mEmitVolume);

    mfMaxParticleSize = mpDesc->mSizeCurve.mpBegin[0];
    for (uint32_t i = 1; i < mpDesc->mSizeCurve.size(); ++i) {
        float v = mpDesc->mSizeCurve.mpBegin[i];
        if (v > mfMaxParticleSize)
            mfMaxParticleSize = v;
    }

    AssignMapRef_s00ab22f0(mpForceMap, mgr, mpDesc->mForceMapID.mIdA, mpDesc->mForceMapID.mIdB);
    AssignMapRef_s00ab22f0(mpEmitRateMap, mgr, mpDesc->mEmitRateMapID.mIdA, mpDesc->mEmitRateMapID.mIdB);
    AssignMapRef_s00ab22f0(mpEmitColorMap, mgr, mpDesc->mEmitColorMapID.mIdA, mpDesc->mEmitColorMapID.mIdB);

    if (mpForceMap) {
        mpForceMap->Init();
        mbForceMapInWorldSpace = mpForceMap->Query();
    }
    if (mpEmitRateMap) {
        mpEmitRateMap->Init();
        mbEmitMapInWorldSpace = mpEmitRateMap->Query();
    }
    if (mpEmitColorMap) {
        mpEmitColorMap->Init();
        mbEmitColorMapInWorldSpace = mpEmitColorMap->Query();
    }

    mSurfaceRecs.erase(mSurfaceRecs.mpBegin, mSurfaceRecs.mpEnd);

    EffectListVector_s00ab22f0* effects = &mpDesc->mEffectList;
    if (effects->mpBegin != effects->mpEnd) {
        int count = 0;
        int total = 0;
        BuildSurfaceRecs_s00ab22f0(mgr, effects, &mSurfaceRecs, &count, &total, &mbHaveSurfacePin);
        mbAttached = false;
        mSurfaceStateData.resize(count);
    } else {
        mSurfaceStateData.resize(0);
        mbHaveSurfacePin = false;
    }
}

}  // namespace SP

// ---- remaining functions of this address range, migrated from match/slices ----
// Their notes (and, for the byte-exact ones, their full source) live in the row files beside this .cpp.
// @ 0x00ab0590  -- EA::Swarm::cParticlesEffect::Emit (match/slices/s00ab0590)
// @ 0x00ab0790  -- EA::Swarm::cParticlesEffect::cParticlesEffect (match/slices/s00ab0590)
// @ 0x00ab0c30  -- EA::Swarm::cParticlesEffect::~cParticlesEffect (match/slices/s00ab0590)
// @ 0x00ab0cf0  -- EA::Swarm::IStoppable::Stop (match/slices/s00ab0590)
// @ 0x00ab0d90  -- EA::Swarm::cParticlesEffect::Update (match/slices/s00ab0590)
// @ 0x00ab1400  -- EA::Swarm::cParticlesEffect::AddRateCurveParticles (match/slices/s00ab1400)
// @ 0x00ab17e0  -- CreateParticlesEffect (match/slices/s00ab1400)
// @ 0x00ab1840  -- EA::Swarm::cParticlesEffect::GenerateNewParticles (match/slices/s00ab1400)
// @ 0x00ab18d0  -- EA::Swarm::cParticlesEffect::ApplyEffect (match/slices/s00ab1400)
// @ 0x00ab22f0  -- RibbonBase::FUN_00ab22f0 (match/slices/s00ab22f0)
// @ 0x00ab26a0  -- RibbonView::FUN_00ab26a0 (match/slices/s00ab22f0)
// @ 0x00ab2a50  -- RibbonEffectObj::Construct (match/slices/s00ab22f0)
// @ 0x00ab3100  -- RibbonQuadWriter::FUN_00ab3100 (match/slices/s00ab22f0)
// @ 0x00ab3370  -- EA::Swarm::cRibbonEffect quad streaming (match/slices/s00ab3370)
// @ 0x00ab7720  -- ribbon quad/strip builders (match/slices/s00ab7720)
// @ 0x00ab86d0  -- ribbon strip builder (match/slices/s00ab7720)
// @ 0x00ab9220  -- FUN_00ab9220 (match/slices/s00ab9220)
// @ 0x00ab9270  -- dtor@Big (match/slices/s00ab9220)
// @ 0x00ab9320  -- cTransform-pair setter (match/slices/s00ab9220)
// @ 0x00ab9410  -- reserve@V12 (match/slices/s00ab9220)
// @ 0x00ab9550  -- insert_n@V12 (match/slices/s00ab9220)
// @ 0x00ab9720  -- Swarm object constructor (match/slices/s00ab9220)
// @ 0x00ab9a40  -- effect initialiser (match/slices/s00ab9220)
// @ 0x00ab9e00  -- FUN_00ab9e00 (match/slices/s00ab9220)
// @ 0x00ab9e40  -- (match/slices/s00ab9220)
// @ 0x00ab9fe0  -- resize@V12 (match/slices/s00ab9220)
// @ 0x00aba040  -- insert_n@VF (match/slices/s00ab9220)
// @ 0x00abb100  -- filter-chain function (match/slices/s00abb100)
// @ 0x00abb5b0  -- FUN_00abb5b0 (match/slices/s00abb100)
// @ 0x00abb5f0  -- FUN_00abb5f0 (match/slices/s00abb100)

// ---- items of slice s00abb100 begin ----
struct P8 { float a, b; };

// @ 0x00abb5b0   install the analysis-object factory table
extern void* g_1676070;
extern void* g_1676078;
extern void* g_167607c;
extern void* g_1676084;
extern int g_1676088;
extern int g_167608c;
void __cdecl FUN_00ab9220(char);            // 0x00ab9220
int* __cdecl FUN_00ab9e00(int);             // 0x00ab9e00
extern void FUN_00abb560();
void FUN_00abb5b0() {
  g_1676070 = (void*)FUN_00ab9220;
  g_1676078 = (void*)FUN_00ab9e00;
  g_167607c = (void*)FUN_00abb560;
  g_1676084 = (void*)SP::FUN_00ab3250;
  g_1676088 = 1;
  g_167608c = 1;
}

// @ 0x00abb5f0   uninitialized_fill_n of an 8-byte element
P8* FUN_00abb5f0(P8* dst, unsigned int n, const P8* val) {
  for (; n > 0; --n, ++dst)
    if (dst) {
      dst->a = val->a;
      dst->b = val->b;
    }
  return dst;
}

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0xf473a0
void __cdecl operator_delete__(void* p);  // 0x00f47380

#define EASTL_ALLOC_H \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

#define EALLOC(n) ((n) ? operator new((n), "EASTL", 0, 0, EASTL_ALLOC_H, 0xd1) : 0)
#define EFREE(p) \
  do { if ((p) && ((int*)(p))[-1] != 0) operator_delete__(p); } while (0)

// eastl::vector<bool, fixed_vector_allocator<1,16,1,0,1>> storage view (begin/end/cap)
struct VBool {
  void* begin; void* end; void* cap;
  void CopyFrom(const VBool& o);
};
extern void* __cdecl vb_memmove(void* dst, const void* src, unsigned int n);  // 0x11e0744
inline void VBool::CopyFrom(const VBool& o) {
  int size = (char*)o.end - (char*)o.begin;
  void* mem = EALLOC(size);
  begin = mem;
  end = mem;
  cap = (char*)mem + size;
  unsigned int sz = (char*)o.end - (char*)o.begin;
  void* r = vb_memmove(mem, o.begin, sz);
  end = (char*)r + sz;
}

// A 0x28-byte record: two flag bytes, two words, then a vector<bool> at +0x10.
struct FilterElem {
  uint8_t a;
  uint8_t b;
  uint32_t pad04;
  uint32_t c;   // +8
  uint32_t d;   // +0xc
  VBool v;      // +0x10
  uint32_t pad[3];
};

// vector<P8>: fill-insert helpers (instantiated twice with different element copy routines)
struct VecP8 {
  P8* mBegin;
  P8* mEnd;
  P8* mCap;
  void __thiscall InsertN_A(P8* position, unsigned int n, const P8& value);  // 0x00abb660
  void __thiscall InsertN_B(P8* pos, unsigned int n, const P8* val);  // 0x00abb820
  void __thiscall Resize_A(unsigned int n);                           // 0x00abba40
  void __thiscall Erase(P8* first, P8* last);                         // FUN_00d018d0
};
extern P8* __cdecl CopyA(P8* first, P8* last, P8* dest);   // FUN_0099efa0
extern P8* __cdecl CopyB(P8* first, P8* last, P8* dest);   // FUN_00838b90
extern void __cdecl CopyFwdA(void* src, P8* first, P8* last, P8* dest, unsigned int n);  // FUN_0076ffd0
extern void __cdecl CopyFwdB(void* src, P8* first, P8* last, P8* dest, unsigned int n);  // FUN_00714bc0
extern void __cdecl CopyBackward(P8* first, P8* last, P8* destEnd);  // FUN_0073fe50
extern void __cdecl FillRange(P8* first, P8* last, const P8* val);   // FUN_00a52da0
extern void __cdecl FillN(P8* first, unsigned int n, const P8* val); // FUN_006ac440
extern P8* FUN_00abb5f0(P8* dst, unsigned int n, const P8* val);

// The calls that eastl::vector<8-byte element>::insert(position, n, value) makes. The shared uninitialized move takes its
// iterators as wrapper objects and an empty tag, both by value.
struct TrivialTagP8 { TrivialTagP8() {} };
struct PairIteratorP8 {
    P8* mIterator;
    explicit PairIteratorP8(P8* p) : mIterator(p) {}
};
PairIteratorP8 __cdecl UninitializedMoveP8(PairIteratorP8 first, PairIteratorP8 last, PairIteratorP8 dest, TrivialTagP8); // 0x0076ffd0
P8* __cdecl CopyBackwardP8(P8* first, P8* last, P8* resultEnd);       // 0x0073fe50
void __cdecl FillP8(P8* first, P8* last, const P8& value);              // 0x00a52da0
void __cdecl UninitializedFillNP8(P8* first, unsigned int n, const P8& value); // 0x006ac440
P8* __cdecl UninitializedCopyP8(P8* first, P8* last, P8* dest);       // 0x0099efa0
inline P8* UninitializedMovePtrP8(P8* first, P8* last, P8* result)
{
    const PairIteratorP8 i(UninitializedMoveP8(PairIteratorP8(first), PairIteratorP8(last), PairIteratorP8(result), TrivialTagP8()));
    return i.mIterator;
}
inline void UninitializedFillNInlineP8(PairIteratorP8 first, unsigned int n, const P8& value, TrivialTagP8)
{
    PairIteratorP8 currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator) {
        P8* const p = currentDest.mIterator;
        if (p) *p = value;
    }
}

// @ 0x00abb660  eastl::vector::DoInsertValues
void __thiscall VecP8::InsertN_A(P8* position, unsigned int n, const P8& value)
{
    if (n <= (unsigned int)(mCap - mEnd)) {
        if (n > 0) {
            const P8 temp = value;
            const unsigned int nExtra = (unsigned int)(mEnd - position);
            P8* const pEnd = mEnd;
            if (n < nExtra) {
                UninitializedMovePtrP8(pEnd - n, pEnd, pEnd);
                mEnd += n;
                CopyBackwardP8(position, pEnd - n, pEnd);
                FillP8(position, position + n, temp);
            } else {
                UninitializedFillNP8(pEnd, n - nExtra, temp);
                mEnd += n - nExtra;
                UninitializedMovePtrP8(position, pEnd, mEnd);
                mEnd += nExtra;
                FillP8(position, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(mEnd - mBegin);
        const unsigned int nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const unsigned int nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        P8* const pNewData = (P8*)(nNewSize ? operator new(nNewSize * 8, "EASTL", 0, 0, EASTL_ALLOC_H, 0xd1) : 0);
        P8* pNewEnd = UninitializedCopyP8(mBegin, position, pNewData);
        UninitializedFillNInlineP8(PairIteratorP8(pNewEnd), n, value, TrivialTagP8());
        pNewEnd = UninitializedCopyP8(position, mEnd, pNewEnd + n);
        if (mBegin && ((int*)mBegin)[-1] != 0) operator_delete__(mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCap = pNewData + nNewSize;
    }
}

// eastl::vector<pair of floats>::insert(position, n, value); the element is copied float by float.
struct FloatPair {
    float a, b;
    FloatPair(const FloatPair& o) : a(o.a), b(o.b) {}
    FloatPair& operator=(const FloatPair& o) { a = o.a; b = o.b; return *this; }
};
inline void* operator new(unsigned, FloatPair* p) { return p; }
struct FloatPairIter { FloatPair* mpCurrent;
    FloatPairIter() : mpCurrent(0) {} };
struct FloatPairTag {};
FloatPairIter __cdecl FloatPairUninitMove(FloatPair* first, FloatPair* last, FloatPair* dest, FloatPairTag);   // 0x00714bc0
FloatPair* __cdecl FloatPairCopyBackward(FloatPair* first, FloatPair* last, FloatPair* destEnd);   // 0x0073fe50
void __cdecl FloatPairFill(FloatPair* first, FloatPair* last, const FloatPair& value);   // 0x00a52da0
void __cdecl FloatPairFillN(FloatPair* first, unsigned n, const FloatPair& value);   // 0x00abb5f0
FloatPair* __cdecl FloatPairUninitCopy(FloatPair* first, FloatPair* last, FloatPair* dest);   // 0x00838b90
struct FloatPairVec { FloatPair *mpBegin, *mpEnd, *mpCapacity; };
static __forceinline FloatPair* FloatPairMoveTail(FloatPair* first, FloatPair* last, FloatPair* dest)
{
    FloatPairTag tag;
    const FloatPairIter i(FloatPairUninitMove(first, last, dest, tag));
    return i.mpCurrent;
}
static inline void FloatPairFillInline(FloatPair* dest, unsigned n, const FloatPair& value)
{
    for (; n > 0; --n, ++dest)
        new (dest) FloatPair(value);
}
static __forceinline void FloatPairInsert(FloatPairVec* v, FloatPair* position, unsigned n, const FloatPair& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const FloatPair temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            FloatPair* const pEnd = v->mpEnd;
            if (n < nExtra) {
                FloatPairMoveTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                FloatPairCopyBackward(position, pEnd - n, pEnd);
                FloatPairFill(position, position + n, temp);
            } else {
                FloatPairFillN(pEnd, n - nExtra, temp);
                v->mpEnd += n - nExtra;
                FloatPairMoveTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                FloatPairFill(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        FloatPair* const pNewData = (FloatPair*)(nNewSize ? operator new(nNewSize * sizeof(FloatPair), "EASTL", 0, 0, EASTL_ALLOC_H, 0xd1) : 0);
        FloatPair* pNewEnd = FloatPairUninitCopy(v->mpBegin, position, pNewData);
        FloatPairFillInline(pNewEnd, n, value);
        pNewEnd = FloatPairUninitCopy(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((int*)v->mpBegin)[-1] != 0)
            operator_delete__(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00abb820
void __thiscall VecP8::InsertN_B(P8* pos, unsigned int n, const P8* val)
{
    FloatPairInsert((FloatPairVec*)this, (FloatPair*)pos, n, *(const FloatPair*)val);
}

// @ 0x00abb9e0   destructor (derived dtor body: frees three arrays, resets vtable)
struct StateVec { void __thiscall Destroy(); };  // FilterChain_StateVector_Destroy
struct FilterChainObj {
  void* vtbl;
  uint32_t pad04[3];
  void* arr10;
  uint32_t pad14[4];
  void* arr24;
  uint32_t pad28[4];
  void* arr38;
  uint32_t pad3c[12];
  StateVec state6c;
  void __fastcall Dtor();
};
extern void* vtbl_cCreatureAbility_00abb9e0[];
void __fastcall FilterChainObj::Dtor() {
  state6c.Destroy();
  EFREE(arr38);
  EFREE(arr24);
  EFREE(arr10);
  vtbl = vtbl_cCreatureAbility_00abb9e0;
}

// @ 0x00abba40
void __thiscall VecP8::Resize_A(unsigned int n) {
  if (n > (unsigned int)(mEnd - mBegin)) {
    uint32_t v[2];
    v[0] = 0;
    v[1] = 0x100;
    InsertN_A(mEnd, n - (mEnd - mBegin), *(P8*)v);
    return;
  }
  Erase(mBegin + n, mEnd);
}

// @ 0x00abbaa0
struct Triple { uint32_t a, b, c; };
struct ConfigObj {
  void* vtbl;
  uint32_t f04;
  uint8_t f08;
  uint32_t f0c;
  Triple t10;
  uint32_t pad1c[2];
  Triple t24;
  uint32_t pad30[2];
  Triple t38;
  uint32_t pad44[2];
  float f4c, f50, f54, f58;
  uint32_t pad5c;
  uint32_t f60, f64;
  uint16_t f68;
  Triple t6c;
  uint32_t pad78[2];
  Triple t80;
  uint32_t pad8c[2];
  Triple t94;
  uint32_t pada0[2];
  Triple ta8;
  uint32_t padb4[2];
  Triple tbc;
  uint32_t padc8[2];
  Triple td0;
  ConfigObj* __fastcall Ctor();
};
extern void* vtbl_014597f8[];
ConfigObj* __fastcall ConfigObj::Ctor() {
  f04 = 0;
  vtbl = vtbl_014597f8;
  f08 = 0;
  f0c = 0;
  t10.a = 0; t10.b = 0; t10.c = 0;
  t24.a = 0; t24.b = 0; t24.c = 0;
  t38.a = 0; t38.b = 0; t38.c = 0;
  f4c = 2.0f;
  f50 = 0.0f; f54 = 0.0f; f58 = 0.0f;
  f60 = 0xffffffff;
  f64 = 0xffffffff;
  f68 = 0;
  t6c.a = 0; t6c.b = 0; t6c.c = 0;
  t80.a = 0; t80.b = 0; t80.c = 0;
  t94.a = 0; t94.b = 0; t94.c = 0;
  ta8.a = 0; ta8.b = 0; ta8.c = 0;
  tbc.a = 0; tbc.b = 0; tbc.c = 0;
  td0.a = 0; td0.b = 0; td0.c = 0;
  return this;
}

// ---------------------------------------------------------------------------
// Stream (de)serialization helpers.
struct IStream_s00abb100 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual int Read(void* dst, unsigned int n);  // vtable +0x30
};
extern int __cdecl io_ReadInt32(IStream_s00abb100* s, void* dst, int count, int flags);   // 0x93a780
extern int __cdecl io_ReadBytes(IStream_s00abb100* s, void* dst, int count);              // 0x93a6c0
extern int __cdecl io_ReadUInt64(IStream_s00abb100* s, void* dst, int count, int flags);  // 0x93a800

// @ 0x00abbb80   read a vector<pair<float,float>>-sized array: count, then 8 bytes per element
IStream_s00abb100* __cdecl FUN_00abbb80(IStream_s00abb100* s, VecP8* v) {
  unsigned int n;
  io_ReadInt32(s, &n, 1, 0);
  v->Resize_A(n);
  for (unsigned int i = 0; i < n; ++i) {
    P8* e = v->mBegin + i;
    io_ReadInt32(s, &e->a, 1, 0);
    io_ReadInt32(s, &e->b, 1, 0);
  }
  return s;
}

// @ 0x00abbbf0
IStream_s00abb100* __cdecl FUN_00abbbf0(IStream_s00abb100* s, VecP8* v) {
  unsigned int n;
  io_ReadInt32(s, &n, 1, 0);
  unsigned int size = v->mEnd - v->mBegin;
  if (n > size) {
    P8 tmp;
    v->InsertN_B(v->mEnd, n - (v->mEnd - v->mBegin), &tmp);
  } else {
    v->Erase(v->mBegin + n, v->mEnd);
  }
  for (unsigned int i = 0; i < n; ++i) s->Read(v->mBegin + i, 8);
  return s;
}

// @ 0x00abbc80   uninitialized_copy of FilterElem[first,last) -> dest
FilterElem* __cdecl FUN_00abbc80(FilterElem* first, FilterElem* last, FilterElem* dest) {
  for (; first != last; ++first, ++dest) {
    if (dest) {
      dest->a = first->a;
      dest->b = first->b;
      dest->c = first->c;
      dest->d = first->d;
      dest->v.CopyFrom(first->v);
    }
  }
  return dest;
}

// @ 0x00abbd30   copy-assign FilterElem range from a single source
struct VBoolRef { void __thiscall Assign(const VBool* src); };  // FUN_006f6770
void __cdecl FUN_00abbd30(FilterElem* first, FilterElem* last, FilterElem* src) {
  if (first != last) {
    do {
      first->a = src->a;
      first->b = src->b;
      first->c = src->c;
      first->d = src->d;
      ((VBoolRef*)&first->v)->Assign(&src->v);
      ++first;
    } while (first != last);
  }
}

template <typename T> struct GenericIter_abbd80 {
    T* mIterator;
    explicit GenericIter_abbd80(T* p) : mIterator(p) {}
    GenericIter_abbd80& operator++() { ++mIterator; return *this; }
    T& operator*() const { return *mIterator; }
};
struct FalseType_abbd80 {};
struct FilterElemCopy : FilterElem {
  __forceinline FilterElemCopy(const FilterElemCopy& x) { a = x.a; b = x.b; c = x.c; d = x.d; v.CopyFrom(x.v); }
};
inline void* operator new(unsigned int, FilterElemCopy* p) { return p; }
// @ 0x00abbd80   uninitialized_fill_n of FilterElem
void __cdecl FUN_00abbd80(GenericIter_abbd80<FilterElemCopy> first, unsigned int n, const FilterElemCopy& value,
                          FalseType_abbd80) {
  GenericIter_abbd80<FilterElemCopy> currentDest(first);
  for (; n > 0; --n, ++currentDest)
    ::new (&*currentDest) FilterElemCopy(value);
}

// @ 0x00abbe20   copy_backward of FilterElem range
FilterElem* __cdecl FUN_00abbe20(FilterElem* first, FilterElem* last, FilterElem* dest) {
  if (last != first) {
    FilterElem* d = dest;
    do {
      --last;
      --d;
      d->a = last->a;
      d->b = last->b;
      d->c = last->c;
      d->d = last->d;
      ((VBoolRef*)&d->v)->Assign(&last->v);
    } while (last != first);
    return d;
  }
  return dest;
}

// @ 0x00abbe70   read vector<uint8_t>
struct ByteVec { uint8_t* mBegin; uint8_t* mEnd; uint8_t* mCap; void __thiscall Resize(unsigned int n); };  // 0x4c0410
IStream_s00abb100* __cdecl FUN_00abbe70(IStream_s00abb100* s, ByteVec* v) {
  unsigned int n;
  io_ReadInt32(s, &n, 1, 0);
  v->Resize(n);
  for (unsigned int i = 0; i < n; ++i) io_ReadBytes(s, v->mBegin + i, 1);
  return s;
}

// @ 0x00abbec0   read vector<uint64_t>
struct U64Vec { uint64_t* mBegin; uint64_t* mEnd; uint64_t* mCap; void __thiscall Resize(unsigned int n); };  // 0xa6b080
IStream_s00abb100* __cdecl FUN_00abbec0(IStream_s00abb100* s, U64Vec* v) {
  unsigned int n;
  io_ReadInt32(s, &n, 1, 0);
  v->Resize(n);
  for (unsigned int i = 0; i < n; ++i) io_ReadUInt64(s, v->mBegin + i, 1, 0);
  return s;
}

struct VecFE {
  FilterElem* mBegin;
  FilterElem* mEnd;
  FilterElem* mCap;
  void __thiscall InsertN(FilterElem* pos, unsigned int n, const FilterElem* val);
};
struct FilterFlags {                       // the vector<bool> at +0x10
    char *mpBegin, *mpEnd, *mpCapacity;
    unsigned mAllocator[3];
    FilterFlags(const FilterFlags& o);     // 0x00473140
    ~FilterFlags() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator_delete__(mpBegin); }
};
struct FilterRecord {
    uint8_t a, b;
    unsigned mPad04;
    FilterRecord(const FilterRecord& o) : a(o.a), b(o.b), c(o.c), d(o.d), v(o.v) {}
    unsigned c, d;
    FilterFlags v;
};
inline void* operator new(unsigned, FilterRecord* p) { return p; }
struct FilterIter { FilterRecord* mpCurrent; FilterIter() : mpCurrent(0) {} };
struct FilterTag {};
FilterIter FilterUninitCopy(const FilterRecord* first, const FilterRecord* last, FilterRecord* dest, FilterTag);   // 0x006f8710
void FilterFillN(FilterRecord* dest, unsigned n, const FilterRecord* value, FilterTag);   // 0x00abbd80
void FilterCopyBackward(FilterRecord* first, FilterRecord* last, FilterRecord* destEnd);   // 0x00abbe20
void FilterFill(FilterRecord* first, FilterRecord* last, const FilterRecord* value);   // 0x00abbd30
FilterRecord* FilterMoveStart(FilterRecord* first, FilterRecord* last, FilterRecord* dest);   // 0x00abbc80
FilterRecord* FilterMoveCommit(FilterRecord* first, FilterRecord* last, FilterRecord* dest);   // 0x00abb620
struct FilterVec { FilterRecord *mpBegin, *mpEnd, *mpCapacity; };
static __forceinline FilterRecord* FilterCopyTail(FilterRecord* first, FilterRecord* last, FilterRecord* dest)
{
    FilterTag tag;
    const FilterIter i(FilterUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void FilterFillTail(FilterRecord* dest, unsigned n, const FilterRecord* value)
{
    FilterTag tag;
    FilterFillN(dest, n, value, tag);
}
static __forceinline FilterRecord* FilterMove(FilterRecord* first, FilterRecord* last, FilterRecord* dest)
{
    FilterRecord* const result = FilterMoveStart(first, last, dest);
    FilterMoveCommit(first, last, dest);
    return result;
}
static __forceinline void FilterInsert(FilterVec* v, FilterRecord* position, unsigned n, const FilterRecord& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const FilterRecord temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            FilterRecord* const pEnd = v->mpEnd;
            if (n < nExtra) {
                FilterCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                FilterCopyBackward(position, pEnd - n, pEnd);
                FilterFill(position, position + n, &temp);
            } else {
                FilterFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                FilterCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                FilterFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        FilterRecord* const pNewData = nNewSize ? (FilterRecord*)operator new(nNewSize * sizeof(FilterRecord), "EASTL", 0, 0, EASTL_ALLOC_H, 0xd1) : 0;
        FilterRecord* pNewEnd = FilterMove(v->mpBegin, position, pNewData);
        FilterFillTail(pNewEnd, n, &value);
        pNewEnd = FilterMove(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator_delete__(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00abbf70   vector<FilterElem>::insert(pos, n, value)
void __thiscall VecFE::InsertN(FilterElem* pos, unsigned int n, const FilterElem* val)
{
    FilterInsert((FilterVec*)this, (FilterRecord*)pos, n, *(const FilterRecord*)val);
}

// ---- items of slice s00abc1a0 begin ----
// Placement operator new needed by the byte-exact Vec0C::insert below (slice form).
inline void* operator new(unsigned int, void* p) { return p; }
// Wrapped in a namespace so this slice's stand-ins cannot collide with the other slices' names.
namespace s00abc1a0_ns {

typedef unsigned int uint;
typedef unsigned char uint8;
typedef unsigned short uint16;
struct P3 { float x, y, z; };
struct E3 { uint a, b, c; };

extern "C" void* __cdecl EAAllocate(uint size, const char* tag, int a, int b, const char* file, int line); // 0x00f473a0
extern "C" bool __cdecl ReadInt32(void* io, void* p, int n, int endian);      // 0x0093a780
extern "C" bool __cdecl ReadUInt16(void* io, void* p, int n, int endian);     // 0x0093a700
extern "C" bool __cdecl ReadUInt8(void* io, void* p, int n);                  // 0x0093a6c0
extern "C" bool __cdecl ReadInt64(void* io, void* p, int n, int endian);     // 0x0093a800
extern "C" bool __cdecl ReadFloatCurve(void* io, void* p);                    // 0x007d27d0
extern "C" bool __cdecl ReadEmbed(void* io, void* p);                         // 0x007ed920
extern "C" void __cdecl FUN_00abbe70(void* io, void* p);                      // 0x00abbe70
extern "C" void __cdecl FUN_00abbb80(void* io, void* p);                      // 0x00abbb80
extern "C" void __cdecl FUN_00abbbf0(void* io, void* p);                      // 0x00abbbf0
extern "C" void __cdecl FUN_00abbec0(void* io, void* p);                      // 0x00abbec0
extern "C" void __cdecl FUN_00abbf20(void* dst, void* src);                   // 0x00abbf20
extern "C" void __cdecl FUN_00abbf70(void* end, uint n, void* value);          // 0x00abbf70
extern "C" void __cdecl Fill0C(void* first, void* last, const void* value);   // 0x00a177f0
extern "C" void* __cdecl d_copy_backward_AnalysisInfo(void* first, void* last, void* dst); // 0x00abced0
extern "C" void __cdecl FUN_00a9ae50(void* a, void* b);                       // 0x00a9ae50
extern "C" void* __cdecl FUN_00ba7960(void* a, void* b, void* c);              // 0x00ba7960
extern "C" void __cdecl FUN_009e0480();                                       // 0x009e0480
extern "C" void __fastcall Vec0C_erase2(void* self, void* unused, void* first, void* last); // 0x009e0480

extern const float  DAT_01485720;   // 1.0f
extern const float  DAT_013eb8b0[]; // {-0.0f x4}
extern const float  DAT_013f4fd0;   // 4294967296.0f
extern const float  DAT_016799d0;
extern const float  DAT_016799d4;
extern const float  DAT_016799d8;
extern const float  DAT_01679a1c;
extern const float  DAT_01679a20;
extern const float  DAT_01679a24;
extern char sz_alloc_Eastl[];       // 0x013ebb38
extern char sz_alloc_tag[];         // 0x013f2150 "EASTL"
extern char sz_alloc_tag2[];        // 0x013f1fdc "Swarm"
extern "C" char g_1459844[];        // 0x01459844
extern "C" char g_14599e8[];        // 0x014599e8
extern "C" char g_13ef094[];        // 0x013ef094
extern "C" char g_13f21d4[];        // 0x013f21d4

#define EA_ALLOC(sz, tag) EAAllocate((sz), (tag), 0, 0, sz_alloc_Eastl, 0xd1)
#define EA_FREE(p)        operator_delete__(p)

// 0x00abc1a0 -- lifted byte-exact version (grow/reorder helper for a vector of 0x28-byte elements).
struct C_00abbf20 { void FUN_00abbf20(unsigned int, unsigned int); };
struct C_00abbf70 { void FUN_00abbf70(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00abc1a0
extern "C" void __fastcall FUN_00abc1a0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1025;
    int t1026;
    int t1030;
    int t9;
    int t10;
    t1002 = (int)(*(int*)((char*)((int)(self))));
    t1006 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1007 = (int)(t1006);
    t1008 = (int)(t1007 - t1002);
    t1015 = (int)(t1008 / (int)40);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1015)) {
        int v_l40[10];
        t1016 = (int)((int)&v_l40);
        t1017 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
        t1018 = (int)(t1017 - ((int)(*(int*)((char*)((int)(self))))));
        t1025 = (int)(t1018 / (int)40);
        t1026 = (int)((int)(a4) - t1025);
        (*(int*)&v_l40[4]) = (int)((int)0);
        (*(int*)&v_l40[5]) = (int)((int)0);
        (*(int*)&v_l40[6]) = (int)((int)0);
        ((C_00abbf70*)((int)(self)))->FUN_00abbf70((unsigned int)(t1006), (unsigned int)(t1026), (unsigned int)(t1016));
        t1030 = (int)((*(int*)&v_l40[4]));
        if (t1030 == (int)0) {
            return;
        }
        if ((int)*(int*)((char*)(t1030) - 4) == (int)0) {
            return;
        }
        FUN_00f47380((unsigned int)(t1030));
        return;
    }
    t9 = (int)((int)(a4) * (int)4);
    t10 = (int)(((int)((int)(a4) + t9)) * (int)8);
    ((C_00abbf20*)((int)(self)))->FUN_00abbf20((unsigned int)(((int)(t1002 + t10))), (unsigned int)(t1006));
    return;
}

// A vector of 0x0c-byte elements (begin/end/cap + 8 bytes of allocator state).
struct Elem0C { float x, y; uint z; };
struct Vec0C {
    Elem0C* mpBegin; Elem0C* mpEnd; Elem0C* mpCapacity; uint mPad[2];
    void insert(Elem0C* position, uint n, const Elem0C& value);   // 0x00abcf00
    void resize(uint n);                                           // 0x00abd0f0
    void erase(Elem0C* first, Elem0C* last);                       // 0x009e0480
};
extern "C" void* __cdecl FUN_00abce20(void* out, Elem0C* first, Elem0C* last, Elem0C* dst, Elem0C* extra); // 0x00abce20
extern "C" void  __cdecl FUN_00abce60(Elem0C* dst, uint n, const Elem0C* value, Elem0C* extra);             // 0x00abce60

struct E28 { uint d[10]; };
struct Tmp28 { uint d0; void* ptr4; uint pad8[2]; void* b10; void* e14; void* c18; uint pad1c[3]; };
struct Vec28 {
    E28* mpBegin; E28* mpEnd; E28* mpCapacity;
    void grow(uint index);
    void InsertN(E28* pos, uint n, const E28* val);   // 0x00abbf70 ret 0xc
    E28* Erase(E28* first, E28* last);                // 0x00abbf20 ret 8
};
// Hand-written grow (used by the readers below; the lift above is the byte-exact row).
void Vec28::grow(uint index)
{
    int count = (int)((char*)mpEnd - (char*)mpBegin) / 0x28;
    if (index > (uint)count) {
        Tmp28 work;
        work.b10 = 0; work.e14 = 0; work.c18 = 0;
        InsertN(mpEnd, index - (uint)count, (const E28*)&work);
        if (work.b10 != 0) {
            if (*((uint*)work.b10 - 1) != 0)
                EA_FREE(work.b10);
        }
        return;
    }
    Erase((E28*)((char*)mpBegin + index * 0x28), mpEnd);
}

// @ 0x00abc240
void* Read28List(void* io, Vec28& records)
{
    uint count;
    ReadInt32(io, &count, 1, 0);
    records.grow(count);
    for (uint i = 0; i < count; ++i) {
        E28* e = (E28*)((char*)records.mpBegin + i * 0x28);
        ReadUInt8(io, (char*)e + 0, 1);
        ReadUInt8(io, (char*)e + 1, 1);
        ReadInt64(io, (char*)e + 8, 1, 0);
        FUN_00abbe70(io, (char*)e + 0x10);
    }
    return io;
}

// @ 0x00abc2c0
void ReadDesc(void* io, void* unused, uint* out)
{
    char* p = (char*)out;
    ReadUInt8(io, p + 8, 1);
    int v;
    ReadInt32(io, &v, 1, 0);
    *(uint*)(p + 0xc) = (uint)v & 0x1f;
    ReadEmbed(io, p + 0x10);
    ReadFloatCurve(io, p + 0x24);
    ReadFloatCurve(io, p + 0x38);
    ReadInt32(io, p + 0x4c, 1, 0);
    ReadInt32(io, p + 0x50, 1, 0);
    ReadInt32(io, p + 0x54, 1, 0);
    ReadInt32(io, p + 0x58, 1, 0);
    ReadInt64(io, p + 0x60, 1, 0);
    ReadUInt16(io, p + 0x68, 1, 0);
    p += 0x6c;
    Read28List(io, *(Vec28*)p);
    FUN_00abbb80(io, p + 0x14);
    ReadFloatCurve(io, p + 0x28);
    ReadEmbed(io, p + 0x3c);
    FUN_00abbbf0(io, p + 0x50);
    FUN_00abbec0(io, p + 0x64);
}

struct FloatVec { float* mpBegin; float* mpEnd; float* mpCap; };
struct Vec3Vec  { Elem0C* mpBegin; Elem0C* mpEnd; Elem0C* mpCap; };
struct DDesc {
    char    pad00[8];
    uint8   mKind;           // +0x08
    char    pad09[3];
    uint    mFlags;          // +0x0c
    Vec3Vec mPosCurve;       // +0x10
    char    pad1c[8];
    FloatVec mScaleCurve;    // +0x24 (3 pointers)
    char    pad30[8];
    FloatVec mFadeCurve;     // +0x38
    char    pad44[8];
    float   mF4c;            // +0x4c
    float   mF50;            // +0x50
    float   mDist;           // +0x54
    float   mFadeDiv;        // +0x58
};
struct D {
    void*  mVtbl00;      // +0x00
    void*  mVtbl04;      // +0x04
    uint8  mFlag08;      // +0x08
    DDesc* mDesc0c;      // +0x0c
    void*  mParam10;     // +0x10
    void*  mRes14;       // +0x14
    uint8  mFlag18;      // +0x18
    uint8  mFlag19;      // +0x19
    uint8  pad1a[2];
    int    mIdx1c;       // +0x1c
    float  mVal20;       // +0x20
    float  mRate24;      // +0x24
    float  mMin28;       // +0x28
    float  mMax2c;       // +0x2c
    float  mScale30;     // +0x30
    float  mVec34;       // +0x34
    float  mVec38;       // +0x38
    float  mVec3c;       // +0x3c
    float  mCur40;       // +0x40
    float  mCur44;       // +0x44
    float  mCur48;       // +0x48

    void Apply(void* src, int, int);              // 0x00abc3b0
    void Release();                               // 0x00abc3e0
    void ReleaseIfActive(int);                    // 0x00abc410
    void SetActive(int on);                        // 0x00abc440
    void Activate(int);                            // 0x00abc4e0
    bool OnParam(int msg, float* p, int);          // 0x00abc5c0
    void Update(float dt, float b, float c);       // 0x00abc650
    void Accumulate(float* pos, uint* flags);      // 0x00abcc50
};

// @ 0x00abc3b0
void D::Apply(void* src, int, int)
{
    mParam10 = (void*)(*(uint(__thiscall**)(void*))(*(uint*)src + 0x2c))(src);
    mRes14   = (void*)(*(uint(__thiscall**)(void*))(*(uint*)src + 0x20))(src);
}

// @ 0x00abc3e0
void D::Release()
{
    void* res = mRes14;
    if (res != 0) {
        int idx = mIdx1c;
        if (idx >= 0)
            (*(void(__thiscall**)(void*, int))(*(uint*)res + 0x70))(res, idx);
        mRes14 = 0;
        mIdx1c = -1;
    }
}

// @ 0x00abc410
void D::ReleaseIfActive(int)
{
    if (mFlag18 != 0) {
        void* res = mRes14;
        mFlag18 = 0;
        if (res != 0) {
            int idx = mIdx1c;
            if (idx >= 0) {
                (*(void(__thiscall**)(void*, int))(*(uint*)res + 0x70))(res, idx);
                mIdx1c = -1;
            }
        }
    }
}

struct EmbedRec {
    uint8  f04, f05;
    uint16 f06;
    uint   pad04;
    uint   f0c, f10;
    uint   f14;
    uint   pad14;
};
// @ 0x00abc440
void D::SetActive(int on)
{
    mFlag19 = (uint8)on;
    if (mFlag18 == 0)
        return;
    void* res = mRes14;
    if (res == 0)
        return;
    if ((uint8)on == 0) {
        int idx = mIdx1c;
        if (idx >= 0)
            (*(void(__thiscall**)(void*, int))(*(uint*)res + 0x70))(res, idx);
        mIdx1c = -1;
        return;
    }
    char* d = (char*)mDesc0c;
    EmbedRec r;
    r.f04 = 0; r.f05 = 0; r.f06 = 0; r.f0c = 0xffffffff; r.f10 = 0xffffffff; r.f14 = 0;
    r.f04 = *(uint8*)(d + 8);
    r.f06 = *(uint16*)(d + 0x68);
    r.f0c = *(uint*)(d + 0x60);
    r.f10 = *(uint*)(d + 0x64);
    r.f14 = (uint)(d + 0x6c);
    (*(void(__thiscall**)(void*, EmbedRec*, char*))(*(uint*)res + 0x64))(res, &r, (char*)this + 0x1c);
}

// @ 0x00abc4e0
void D::Activate(int)
{
    if (mFlag18 != 0)
        return;
    void* res = mRes14;
    if (res == 0)
        return;
    if (mFlag19 != 0) {
        EmbedRec r;
        r.f04 = 0; r.f06 = 0; r.f14 = 0; r.f05 = 0;
        char* d = (char*)mDesc0c;
        r.f0c = 0xffffffff; r.f10 = 0xffffffff;
        r.f04 = *(uint8*)(d + 8);
        r.f06 = *(uint16*)(d + 0x68);
        r.f0c = *(uint*)(d + 0x60);
        r.f10 = *(uint*)(d + 0x64);
        r.f14 = (uint)(d + 0x6c);
        char* out = (char*)this + 0x1c;
        if ((*(bool(__thiscall**)(void*, EmbedRec*, char*))(*(uint*)res + 0x64))(res, &r, out)) {
            d = (char*)mDesc0c;
            if (*(float*)(d + 0x4c) > 0.0f)
                mRate24 = DAT_01485720 / *(float*)(d + 0x4c);
            else
                mRate24 = 0.0f;
            mVal20 = -(*(float*)(d + 0x50) * mRate24);
            uint fl = *(uint*)(d + 0xc);
            if ((char)(fl >> 3) & 1) {
                void* r2 = mRes14;
                uint h = *(uint*)out;
                (*(void(__thiscall**)(void*, uint, int))(*(uint*)r2 + 0x6c))(r2, h, 1);
            }
        }
    }
    mFlag18 = 1;
}

// @ 0x00abc5c0
bool D::OnParam(int msg, float* p, int)
{
    switch (msg) {
    case 4:
        mScale30 = p[0];
        return true;
    case 5: {
        P3 t;
        t.x = p[0];
        t.y = p[1];
        t.z = p[2];
        P3* d3 = (P3*)((char*)this + 0x34);
        *d3 = t;
        return true;
    }
    case 0x101:
        mMin28 = p[2];
        mMax2c = p[5];
        return true;
    default:
        return false;
    }
}

// @ 0x00abc650
void D::Update(float dt, float t, float)
{
    void* res = mRes14;
    if (res == 0)
        return;
    int idx = mIdx1c;
    if (idx < 0)
        return;

    float cur = mRate24 * dt + mVal20;
    mVal20 = cur;
    if (cur > DAT_01485720) {
        DDesc* d = mDesc0c;
        if ((d->mFlags & 1) != 0) {
            mVal20 = cur - DAT_01485720;
        } else if (((d->mFlags >> 1) & 1) != 0) {
            mVal20 = DAT_01485720;
        } else {
            (*(void(__thiscall**)(void*, int))(*(uint*)this + 0xc))(this, 0);
            return;
        }
        if (((d->mFlags >> 4) & 1) != 0)
            (*(void(__thiscall**)(void*, int, int))(*(uint*)res + 0x6c))(res, idx, 1);
    }
    float u = mVal20;
    if (0.0f > u)
        return;

    float vx, vy, vz;
    {
        Elem0C* b0 = mDesc0c->mPosCurve.mpBegin;
        uint n = (uint)(mDesc0c->mPosCurve.mpEnd - b0) - 1;
        if (n == 0) {
            vx = b0->x; vy = b0->y; vz = (float&)b0->z;
        } else {
            float f = (float)n * u;
            int i = (int)f;
            float frac = f - (float)i;
            const float* e = (const float*)(b0 + i);
            if (frac > 0.0f) {
                vx = e[0] + (e[3] - e[0]) * frac;
                vy = e[1] + (e[4] - e[1]) * frac;
                vz = e[2] + (e[5] - e[2]) * frac;
            } else {
                vx = e[0]; vy = e[1]; vz = e[2];
            }
        }
    }
    float vec[3];
    vec[0] = mVec34 * vx;
    vec[1] = mVec38 * vy;
    vec[2] = mVec3c * vz;

    float q;
    {
        DDesc* d = mDesc0c;
        float* b0 = d->mScaleCurve.mpBegin;
        uint n = (uint)(d->mScaleCurve.mpEnd - b0) - 1;
        if (n == 0) {
            q = b0[0];
        } else {
            float f = (float)n * u;
            int i = (int)f;
            float frac = f - (float)i;
            if (frac > 0.0f)
                q = b0[i] + (b0[i + 1] - b0[i]) * frac;
            else
                q = b0[i];
        }
    }
    float amt = (mMax2c - mMin28) * t + mMin28;
    amt = amt * (mScale30 * q);

    DDesc* d = mDesc0c;
    if (d->mDist > 0.0f) {
        float m;
        if (((d->mFlags >> 2) & 1) != 0) {
            const float* hp = (const float*)mParam10;
            float dx = hp[0x80 / 4] - mCur40;
            float dy = hp[0x84 / 4] - mCur44;
            float dz = hp[0x88 / 4] - mCur48;
            m = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
        } else {
            float pt[3];
            pt[0] = mCur40;
            pt[1] = mCur44;
            pt[2] = mCur48;
            FUN_00a9ae50((char*)mParam10 + 0x1c, pt);
            m = pt[1] * pt[1] + pt[0] * pt[0];
        }
        amt = amt * (DAT_01485720 / (d->mDist * m + DAT_01485720));
    }

    float fade = DAT_01485720;
    if (d->mFadeDiv > 0.0f) {
        float* b0 = d->mFadeCurve.mpBegin;
        uint n = (uint)(d->mFadeCurve.mpEnd - b0) - 1;
        float val;
        if (n == 0) {
            val = b0[0];
        } else {
            float f = (float)n * mVal20;
            int i = (int)f;
            float frac = f - (float)i;
            if (frac > 0.0f)
                val = b0[i] + (b0[i + 1] - b0[i]) * frac;
            else
                val = b0[i];
        }
        fade = val / mDesc0c->mFadeDiv;
    }
    (*(void(__thiscall**)(void*, int, float*, float, float))(*(uint*)mRes14 + 0x68))(mRes14, mIdx1c, vec, amt, fade);
}

// @ 0x00abca30
int Func_abca30(void* desc, uint* out, int limit)
{
    char* d = (char*)desc;
    int count = 0;
    if (*(uint8*)(d + 8) == 0xa) {
        int n = (int)((*(uint*)(d + 0x70) - *(uint*)(d + 0x6c)) / 0x28);
        for (int i = 0; i < n; ++i) {
            char* e = *(char**)(d + 0x6c) + i * 0x28;
            uint a = *(uint*)(e + 8);
            uint b = *(uint*)(e + 0xc);
            if (b <= 0 && a < 0x40)
                continue;
            if ((a & b) == 0xffffffff)
                continue;
            ++count;
            if (limit > 0) {
                out[0] = a; out[1] = b; out[2] = 0;
                out += 4; --limit;
            }
        }
        int m = (int)((*(uint*)(d + 0xd4) - *(uint*)(d + 0xd0)) >> 3);
        for (int i = 0; i < m; ++i) {
            uint* e = (uint*)(*(uint*)(d + 0xd0) + i * 8);
            uint a = e[0], b = e[1];
            if ((a & b) == 0xffffffff)
                continue;
            ++count;
            if (limit > 0) {
                out[0] = a; out[1] = b; out[2] = 0;
                out += 4; --limit;
            }
        }
        return count;
    }
    uint a = *(uint*)(d + 0x60);
    uint b = *(uint*)(d + 0x64);
    if ((a & b) == 0xffffffff)
        return count;
    if (limit <= 0)
        return 1;
    out[0] = a; out[1] = b; out[2] = 0;
    return 1;
}

// @ 0x00abcb60
struct AList {
    char pad[0x4c];
    void* ctor(void* a1);      // 0x00abcb60
    void* Destroy(uint flags); // 0x00abcc20
};
void* AList::ctor(void* a1)
{
    char* s = (char*)this;
    *(void**)(s + 4) = (void*)g_13ef094;
    *(uint*)(s + 8) = 0;
    float zz = 0.0f;
    *(float*)(s + 0x20) = zz;
    *(float*)(s + 0x24) = zz;
    float one = DAT_01485720;
    *(void**)(s + 0) = (void*)g_1459844;
    *(void**)(s + 4) = (void*)g_14599e8;
    *(void**)(s + 0xc) = a1;
    *(uint*)(s + 0x10) = 0;
    *(uint*)(s + 0x14) = 0;
    *(uint8*)(s + 0x18) = 0;
    *(uint8*)(s + 0x19) = 1;
    *(uint*)(s + 0x1c) = 0xffffffff;
    *(float*)(s + 0x28) = one;
    *(float*)(s + 0x2c) = one;
    *(float*)(s + 0x30) = one;
    *(float*)(s + 0x34) = DAT_016799d0;
    *(float*)(s + 0x38) = DAT_016799d4;
    *(float*)(s + 0x3c) = DAT_016799d8;
    *(float*)(s + 0x40) = DAT_01679a1c;
    _ReadWriteBarrier();
    *(float*)(s + 0x44) = DAT_01679a20;
    *(float*)(s + 0x48) = DAT_01679a24;
    return this;
}

// @ 0x00abcc20
void* AList::Destroy(uint flags)
{
    char* s = (char*)this;
    *(void**)(s + 0) = (void*)g_13f21d4;
    *(void**)(s + 4) = (void*)g_13ef094;
    if (flags & 1)
        operator_delete__(s);
    return s;
}

// @ 0x00abcc50
void D::Accumulate(float* pos, uint* flags)
{
    char* s = (char*)this;
    *(uint*)(s + 0x40) = ((uint*)pos)[1];
    *(uint*)(s + 0x44) = ((uint*)pos)[2];
    *(uint*)(s + 0x48) = ((uint*)pos)[3];

    if ((*(uint8*)flags & 2) != 0) {
        float m[9];
        float* src = (float*)flags;
        float x = *(float*)(s + 0x40), y = *(float*)(s + 0x44), z = *(float*)(s + 0x48);
        m[0] = src[0x20 / 4] * y + src[0x2c / 4] * z + src[0x14 / 4] * x;
        float t1 = src[0x18 / 4] * x + src[0x24 / 4] * y;
        m[1] = t1 + src[0x30 / 4] * z;
        float t2 = src[0x1c / 4] * x + src[0x28 / 4] * y;
        m[2] = t2 + src[0x34 / 4] * z;
        *(float*)(s + 0x40) = m[0];
        *(float*)(s + 0x44) = m[1];
        *(float*)(s + 0x48) = m[2];
    }
    float sc = ((float*)flags)[4];
    *(float*)(s + 0x40) *= sc;
    *(float*)(s + 0x44) *= sc;
    *(float*)(s + 0x48) *= sc;
    *(float*)(s + 0x40) += ((float*)flags)[1];
    *(float*)(s + 0x44) += ((float*)flags)[2];
    *(float*)(s + 0x48) += ((float*)flags)[3];
}

// @ 0x00abce20
struct Iter_abce20 {
    Elem0C* p;
    Iter_abce20(Elem0C* q) : p(q) {}
};
Iter_abce20 Func_abce20(Iter_abce20 first, Iter_abce20 last, Iter_abce20 dst)
{
    Iter_abce20 cur(dst.p);
    for (; first.p != last.p; ++first.p, ++cur.p) {
        if (cur.p != 0) {
            const Elem0C& src = *first.p;
            cur.p->x = src.x;
            cur.p->y = src.y;
            cur.p->z = src.z;
        }
    }
    return cur;
}

// @ 0x00abce60
void Func_abce60(Elem0C* dst, uint n, Elem0C* value)
{
    Elem0C* v = value;
    for (Elem0C* d = dst; n > 0; --n, ++d) {
        if (d != 0) {
            d->x = v->x;
            d->y = v->y;
            d->z = v->z;
        }
    }
}

// @ 0x00abce90
struct B90 { char pad[0xc]; void* Destroy(uint flags); };
void* B90::Destroy(uint flags)
{
    char* s = (char*)this;
    void* p = *(void**)(s + 8);
    if (p != 0) {
        if (*((uint*)p - 1) != 0)
            EA_FREE(p);
    }
    *(void**)(s + 0) = (void*)g_13ef094;
    if (flags & 1)
        operator_delete__(s);
    return s;
}

// @ 0x00abced0
void* Func_abced0(void* first, void* last, void* dst)
{
    while (last != first) {
        last = (char*)last - sizeof(E3);
        dst = (char*)dst - sizeof(E3);
        *(E3*)dst = *(E3*)last;
    }
    return dst;
}

struct InsertElem0C {
    float x, y;
    uint z;
    InsertElem0C(const InsertElem0C& o) : x(o.x), y(o.y), z(o.z) {}
    InsertElem0C(float a, float b, uint c) : x(a), y(b), z(c) {}
};
struct InsertVec0C { InsertElem0C *mpBegin, *mpEnd, *mpCapacity; };
inline void* operator new(unsigned int, InsertElem0C* p) { return p; }
struct InsertIter0C { InsertElem0C* mpCurrent; InsertIter0C() : mpCurrent(0) {} };
struct InsertTag0C {};
InsertIter0C InsertUninitCopy(const InsertElem0C* first, const InsertElem0C* last, InsertElem0C* dest, InsertTag0C);   // 0x00abce20
void InsertUninitFillN(InsertElem0C* dest, unsigned n, const InsertElem0C* value, InsertTag0C);   // 0x00abce60
void InsertCopyBackward(InsertElem0C* first, InsertElem0C* last, InsertElem0C* destEnd);   // 0x00abced0
void InsertFill(InsertElem0C* first, InsertElem0C* last, const InsertElem0C* value);   // 0x00a177f0
InsertElem0C* InsertUninitMove(InsertElem0C* first, InsertElem0C* last, InsertElem0C* dest);   // 0x00ba7960
static __forceinline InsertElem0C* UninitCopyTail(InsertElem0C* first, InsertElem0C* last, InsertElem0C* dest)
{
    InsertTag0C tag;
    const InsertIter0C i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertElem0C* dest, unsigned n, const InsertElem0C* value)
{
    InsertTag0C tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertElem0C* UninitMoveTail(InsertElem0C* first, InsertElem0C* last, InsertElem0C* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void UninitFillInline(InsertElem0C* dest, unsigned n, const InsertElem0C* value)
{
    InsertElem0C* currentDest = dest;
    const float x = value->x, y = value->y;
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) InsertElem0C(x, y, value->z);
}

static __forceinline void InsertValues0C(InsertVec0C* v, InsertElem0C* position, unsigned n, const InsertElem0C& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertElem0C temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertElem0C* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillInline(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem0C* const pNewData = nNewSize ? (InsertElem0C*)EA_ALLOC(nNewSize * sizeof(InsertElem0C), sz_alloc_tag) : 0;
        InsertElem0C* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            EA_FREE(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00abcf00
void Vec0C::insert(Elem0C* position, uint n, const Elem0C& value)
{
    InsertValues0C((InsertVec0C*)this, (InsertElem0C*)position, n, *(const InsertElem0C*)&value);
}

// @ 0x00abd0f0
void Vec0C::resize(uint n)
{
    int used = (int)((char*)mpEnd - (char*)mpBegin) / 0xc;
    if (n > (uint)used) {
        Elem0C v;
        v.x = 0.0f; v.y = 0.0f; v.z = 0xffffffff;
        insert(mpEnd, n - (uint)((int)((char*)mpEnd - (char*)mpBegin) / 0xc), v);
        return;
    }
    Elem0C* first = mpBegin + n;
    erase(first, mpEnd);
}

}  // namespace s00abc1a0_ns

// ---- items of slice s00ab9220 begin ----
extern "C" char g_13ebb38[];
extern "C" char g_13ef094[];
extern "C" char g_13f2194[];
extern "C" char g_13f21d4[];
extern "C" char g_1459638[];
extern "C" char g_145963c[];
extern "C" char g_1459678[];
void* __cdecl ea_allocate(unsigned size, const char* file, int a, int b, int tag, int line);
void* __cdecl ea_copy(void* first, void* last, void* dst);
void  __cdecl sp_free(void* p);
void  __cdecl operator_new_arr(void* dst, int zero, unsigned size);
struct V3_s00ab9220 { float x, y, z; };
struct V2_s00ab9220 { float x, y; };
extern float g_1459634;
extern const float g_1485720;
extern V2_s00ab9220 g_16797c0;
extern V3_s00ab9220 g_1679790;
struct M3Assign_s00ab9220 { char m[0x24]; void Assign(const void* src); };
struct V12_s00ab9220 {
    V3_s00ab9220* mBegin;
    V3_s00ab9220* mEnd;
    V3_s00ab9220* mCap;
    int   m01C;
    void* mInline;
    __declspec(noinline) void reserve(unsigned n);
    void  insert_n(V3_s00ab9220* pos, unsigned n, const V3_s00ab9220& v);
    V3_s00ab9220* insert_one(V3_s00ab9220* pos, const V3_s00ab9220& v);
    void  resize(unsigned n, const V3_s00ab9220& v);
    V3_s00ab9220* erase(V3_s00ab9220* first, V3_s00ab9220* last);
};
struct VF_s00ab9220 {
    float* mBegin;
    float* mEnd;
    float* mCap;
    int    m01C;
    void*  mInline;
    void   insert_n(float* pos, unsigned n, const float& v);
    __declspec(noinline) void reserve_f(unsigned cap);
};
struct Big_s00ab9220 {
    void* m000; void* m004; void* m008; int m00C;
    char b010, b011, b012, pad013;
    int m014, m018;
    char pad01C[0x134 - 0x1C];
    V12_s00ab9220 mVec134;              // +0x134, 0x14 bytes
    char pad148[0x53C - 0x148];
    int m53C;
    char pad540[0x54C - 0x540];
    int m54C;
    char pad550[0x570 - 0x550];
    int m570;
    char pad574[0x580 - 0x574];
    int m580;
    char pad584[0x6D4 - 0x584];
    int m6D4, m6D8, m6DC, m6E0;
    Big_s00ab9220* ctor(int param);
    void dtor();
    char* base() { return (char*)this; }
};
typedef void (__cdecl* TrailFn)();
extern TrailFn g_1679690[0x20];
extern TrailFn g_1679710[0x20];
void __cdecl FUN_00ab7720();
void __cdecl FUN_00ab86d0();
void __cdecl FUN_00ab3370();

// @ 0x00ab9220
void __cdecl FUN_00ab9220(char param_1)
{
    if (param_1 != 0) {
        operator_new_arr(g_1679690, 0, sizeof(g_1679690));
        operator_new_arr(g_1679710, 0, sizeof(g_1679710));
        g_1679710[0] = FUN_00ab7720;
        g_1679710[8] = FUN_00ab86d0;
        g_1679690[0] = FUN_00ab3370;
    }
}

// @ 0x00ab9270
void Big_s00ab9220::dtor()
{
    *(void* volatile*)&m000 = (void*)g_1459678;
    *(void* volatile*)&m004 = (void*)g_145963c;
    *(void* volatile*)&m008 = (void*)g_1459638;
    int o1 = *(int volatile*)&m6DC;
    if (o1 != 0) {
        void* o = (void*)o1;
        void** vt = *(void***)o;
        void* f = vt[1];
        ((void(__thiscall*)(void*))f)(o);
    }
    int o2 = *(int volatile*)&m6D8;
    if (o2 != 0) {
        void* o = (void*)o2;
        void** vt = *(void***)o;
        void* f = vt[1];
        ((void(__thiscall*)(void*))f)(o);
    }
    if (m570 != 0 && m570 != m580)
        sp_free((void*)m570);
    if (m53C != 0 && m53C != m54C)
        sp_free((void*)m53C);
    if (mVec134.mBegin != 0 && (void*)mVec134.mBegin != mVec134.mInline)
        sp_free(mVec134.mBegin);
    m004 = (void*)g_13f21d4;
    m008 = (void*)g_13ef094;
}

// @ 0x00ab9e00
int* __cdecl FUN_00ab9e00(int param_1)
{
    Big_s00ab9220* p = (Big_s00ab9220*)ea_allocate(0x6e8, "Swarm", 0, 0, 0, 0);
    if (p != 0) {
        Big_s00ab9220* r = p->ctor(param_1);
        if (r != 0)
            return (int*)((char*)r + 4);
    }
    return 0;
}

// @ 0x00ab9410
void V12_s00ab9220::reserve(unsigned n)
{
    if (n > (unsigned)(mCap - mBegin)) {
        V3_s00ab9220* p;
        if (n != 0)
            p = (V3_s00ab9220*)ea_allocate(n * 12, "EASTL", 0, 0, (int)g_13ebb38, 0xd1);
        else
            p = 0;
        ea_copy(mBegin, mEnd, p);
        if (mBegin != 0 && (void*)mBegin != mInline)
            sp_free(mBegin);
        unsigned cnt = (unsigned)(mEnd - mBegin);
        mBegin = p;
        mEnd   = p + cnt;
        mCap   = p + n;
    }
}

// @ 0x00ab9fe0
void V12_s00ab9220::resize(unsigned n, const V3_s00ab9220& v)
{
    if (n > (unsigned)(mEnd - mBegin))
        insert_n(mEnd, n - (unsigned)(mEnd - mBegin), v);
    else
        erase(mBegin + n, mEnd);
}

struct InsertVec3_s00ab9220 { float x, y, z; InsertVec3_s00ab9220(const InsertVec3_s00ab9220& o) : x(o.x), y(o.y), z(o.z) {} };
struct InsertVec3Vector_s00ab9220 { InsertVec3_s00ab9220 *mBegin, *mEnd, *mCap; int m0c; InsertVec3_s00ab9220* mInline; };
struct InsertIterV3_s00ab9220 { InsertVec3_s00ab9220* mpCurrent; InsertIterV3_s00ab9220() : mpCurrent(0) {} };
struct InsertTagV3_s00ab9220 {};
InsertIterV3_s00ab9220 InsertUninitCopy(const InsertVec3_s00ab9220* first, const InsertVec3_s00ab9220* last, InsertVec3_s00ab9220* dest, InsertTagV3_s00ab9220);
void InsertUninitFillN(InsertVec3_s00ab9220* dest, unsigned n, const InsertVec3_s00ab9220* value);
void InsertCopyBackward(InsertVec3_s00ab9220* first, InsertVec3_s00ab9220* last, InsertVec3_s00ab9220* destEnd);
void InsertFill(InsertVec3_s00ab9220* first, InsertVec3_s00ab9220* last, const InsertVec3_s00ab9220* value);
InsertVec3_s00ab9220* InsertUninitMove(InsertVec3_s00ab9220* first, InsertVec3_s00ab9220* last, InsertVec3_s00ab9220* dest);
static __forceinline InsertVec3_s00ab9220* UninitCopyTail(InsertVec3_s00ab9220* first, InsertVec3_s00ab9220* last, InsertVec3_s00ab9220* dest)
{
    InsertTagV3_s00ab9220 tag;
    const InsertIterV3_s00ab9220 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertVec3_s00ab9220* dest, unsigned n, const InsertVec3_s00ab9220* value)
{
    InsertUninitFillN(dest, n, value);
}
static __forceinline InsertVec3_s00ab9220* UninitMoveTail(InsertVec3_s00ab9220* first, InsertVec3_s00ab9220* last, InsertVec3_s00ab9220* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertVectors(InsertVec3Vector_s00ab9220* v, InsertVec3_s00ab9220* position, unsigned n, const InsertVec3_s00ab9220& value)
{
    if (n <= (unsigned)(v->mCap - v->mEnd)) {
        if (n > 0) {
            const InsertVec3_s00ab9220 temp = value;
            const unsigned nExtra = (unsigned)(v->mEnd - position);
            InsertVec3_s00ab9220* const pEnd = v->mEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mEnd);
                v->mEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mEnd - v->mBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertVec3_s00ab9220* const pNewData = nNewSize ? (InsertVec3_s00ab9220*)ea_allocate(nNewSize * sizeof(InsertVec3_s00ab9220), "EASTL", 0, 0, (int)g_13ebb38, 0xd1) : 0;
        InsertVec3_s00ab9220* pNewEnd = UninitMoveTail(v->mBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mEnd, pNewEnd + n);
        if (v->mBegin && v->mBegin != v->mInline)
            sp_free(v->mBegin);
        v->mBegin = pNewData;
        v->mEnd = pNewEnd;
        v->mCap = pNewData + nNewSize;
    }
}

// @ 0x00ab9550
void V12_s00ab9220::insert_n(V3_s00ab9220* position, unsigned n, const V3_s00ab9220& value)
{
    InsertVectors((InsertVec3Vector_s00ab9220*)this, (InsertVec3_s00ab9220*)position, n, *(const InsertVec3_s00ab9220*)&value);
}

extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl MoveWordsImpl(void* dest, const void* src, unsigned n);
static __forceinline float* CopyWords(const float* first, const float* last, float* dest)
{
    return (float*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline float* UninitCopyWords(const float* first, const float* last, float* dest)
{
    return CopyWords(first, last, dest);
}
static __forceinline float* CopyWordsBackward(const float* first, const float* last, float* destEnd)
{
    return (float*)MoveWordsImpl(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords(float* first, float* last, const float& value)
{
    for (; first != last; ++first) *first = value;
}
static __forceinline void FillWordsN(float* first, unsigned n, const float& value)
{
    const float temp = value;
    for (; n > 0; --n, ++first) *first = temp;
}

// @ 0x00aba040
void VF_s00ab9220::insert_n(float* position, unsigned n, const float& value)
{
    if (n <= (unsigned)(mCap - mEnd)) {
        if (n > 0) {
            const float temp = value;
            const unsigned nExtra = (unsigned)(mEnd - position);
            float* const pEnd = mEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                mEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                mEnd += n - nExtra;
                CopyWords(position, pEnd, mEnd);
                mEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mEnd - mBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        float* const pNewData = nNewSize ? (float*)ea_allocate(nNewSize * sizeof(float), "EASTL", 0, 0, (int)g_13ebb38, 0xd1) : 0;
        float* pNewEnd = UninitCopyWords(mBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, mEnd, pNewEnd);
        if (mBegin && (void*)mBegin != mInline)
            sp_free(mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCap = pNewData + nNewSize;
    }
}

// ---- items of slice s00ab0590 begin ----
namespace EA { namespace Swarm {

extern void* gParticleEffectBase0Table[];      // 0x0145946c
extern void* gParticleEffectBase1Table[];      // 0x01459468
extern void* gParticleEffectComponentTable[];  // 0x0145942c
extern void* gParticleEffectRefCountTable[];   // 0x01459428
extern void* gComponentBaseTable[];            // 0x013f21d4
extern void* gRefCountBaseTable[];             // 0x013ef094

struct Vector3_s00ab0590 {
    float x, y, z;
    Vector3_s00ab0590() {}
    Vector3_s00ab0590(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00ab0590(const Vector3_s00ab0590& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vector2_s00ab0590 {
    float x, y;
    Vector2_s00ab0590() {}
    Vector2_s00ab0590(const Vector2_s00ab0590& v) : x(v.x), y(v.y) {}
};
struct Matrix3_s00ab0590 {
    float m[9];
    Matrix3_s00ab0590& operator=(const Matrix3_s00ab0590& o);   // 0x0041cb40
};
struct IRefCounted_s00ab0590 {
    virtual void r0();
    virtual void Release();                     // +0x04
};
struct ParticleSegmentRef_s00ab0590 {
    IRefCounted_s00ab0590* mpObject;
    ParticleSegmentRef_s00ab0590& operator=(IRefCounted_s00ab0590* value) { mpObject = value; return *this; }
    ~ParticleSegmentRef_s00ab0590() { if (mpObject) mpObject->Release(); }
};
struct CountedParticleBuffer_s00ab0590 {
    void* mpData;
    CountedParticleBuffer_s00ab0590& operator=(void* value) { mpData = value; return *this; }
    ~CountedParticleBuffer_s00ab0590() { if (mpData && ((int*)mpData)[-1]) operator delete(mpData); }
};
struct ParticleList_s00ab0590 {
    void* mpNext; void* mpPrev; int mCount;
    ~ParticleList_s00ab0590();                  // 0x00620230
};
struct RefVertex;
template <class T>
struct SpVector_s00ab0590 {
    T*   mpBegin; T* mpEnd; T* mpCapacity;
    char mAllocator[12];
    ~SpVector_s00ab0590();                      // 0x00a8c440
};

struct CEffectBase0 { virtual void b0s0(); };
struct CEffectBase1 { virtual void b1s0(); };
struct IStopSink_s00ab0590 {
    virtual void pv0(); virtual void pv1(); virtual void pv2();
    virtual void OnStop(int nStop);
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual void pv8(); virtual void pv9(); virtual void pv10(); virtual void pv11();
    virtual void pv12(); virtual void pv13();
    virtual void Release();                     // +0x38
};
struct StopSinkHolder_s00ab0590 {
    char pad00[8];
    IStopSink_s00ab0590 mSink;                  // +0x08
};
struct IAudioHandle_s00ab0590 {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual void pv8();
    virtual void StopFirst(int nID, int nFlags);   // +0x24
    virtual void pv10(); virtual void pv11(); virtual void pv12(); virtual void pv13();
    virtual void StopSecond(int nID, int nFlags);  // +0x38
};
struct IAudioSource_s00ab0590 {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual IAudioHandle_s00ab0590* GetHandle();   // +0x20
};
struct IStoppable {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void Stop(int nStop);
    void* mpRefCountTable;
    int   mRefCount;
    ~IStoppable() {
        *(void***)this = gComponentBaseTable;
        mpRefCountTable = gRefCountBaseTable;
    }
};

struct FloatVector_s00ab0590 {
    float* mpBegin; float* mpEnd;
};
struct cParticlesDescription_s00ab0590 {
    unsigned mPad0[2];
    unsigned mFlags;                            // +0x08
    unsigned mPad0c[6];
    float    mRetriggerMin;                     // +0x24
    float    mRetriggerMax;                     // +0x28
    unsigned mPad2c[15];
    FloatVector_s00ab0590 mRate;                // +0x68
    unsigned mPad70[3];
    float    mRateLoop;                         // +0x7c
    unsigned short mRateCurveCycles;            // +0x80
    unsigned short mPad82;
    float    mRateSpeedScale;                   // +0x84
    unsigned mPad88[(0x130 - 0x88) / 4];
    unsigned char mPhysicsType;                 // +0x130
    unsigned char mPad131[3];
    unsigned mPad134[(0x160 - 0x134) / 4];
    float    mDrag;                             // +0x160
};

class cParticlesEffect : public CEffectBase0, public CEffectBase1, public IStoppable {
public:
    bool                   mStarted;                        // +0x14
    bool                   mDelayedStopActive;              // +0x15
    unsigned char          mPad16[2];
    ParticleList_s00ab0590 mParticles;                      // +0x18
    cParticlesDescription_s00ab0590* mDesc;                 // +0x24
    void*                  mpOwner;                         // +0x28
    IAudioSource_s00ab0590* mpAudioSource;                  // +0x2c
    unsigned               mPad30, mPad34;
    double                 mTime38;                         // +0x38
    bool                   mFlag40;                         // +0x40
    unsigned char          mPad41[7];
    double                 mParticleSystemTime;             // +0x48
    int                    mCurrentCycle;                   // +0x50
    unsigned               mPad54;
    double                 mInverseRateCurveTime;           // +0x58
    float                  mParticlesToGenerate;            // +0x60
    Vector3_s00ab0590      mDirectionalForcesSum;           // +0x64
    unsigned               m70, m74, m78, m7c, m80, m84;    // +0x70 .. +0x84
    float                  m88;                             // +0x88
    Vector3_s00ab0590      m8c;                             // +0x8c
    float                  m98;                             // +0x98
    float                  mRetriggerTime;                  // +0x9c
    Vector3_s00ab0590      mBoundsMin;                      // +0xa0
    Vector3_s00ab0590      mBoundsMax;                      // +0xac
    float                  mb8;                             // +0xb8
    Vector3_s00ab0590      mbc;                             // +0xbc
    unsigned short         mc8, mca;                        // +0xc8, +0xca
    Vector3_s00ab0590      mLocation;                       // +0xcc
    float                  mScale;                          // +0xd8
    Matrix3_s00ab0590      mMatrixDC;                       // +0xdc
    unsigned short         m100, m102;                      // +0x100, +0x102
    Vector3_s00ab0590      m104;                            // +0x104
    float                  m110;                            // +0x110
    Matrix3_s00ab0590      mMatrix114;                      // +0x114
    Vector3_s00ab0590      mLastEmitLocation;               // +0x138
    unsigned short         m144, m146;                      // +0x144, +0x146
    Vector2_s00ab0590      m148, m150, m158;                // +0x148 .. +0x15c
    float                  m160, m164, m168, m16c, m170;    // +0x160 .. +0x170
    Vector3_s00ab0590      m174;                            // +0x174
    float                  m180;                            // +0x180
    unsigned               m184;                            // +0x184
    float                  m188, m18c;                      // +0x188, +0x18c
    float                  mCurrentEmitRateScale;           // +0x190
    float                  m194, m198, m19c;                // +0x194 .. +0x19c
    unsigned               mPad1a0;                         // +0x1a0
    Vector3_s00ab0590      m1a4;                            // +0x1a4
    ParticleSegmentRef_s00ab0590 mpSegmentA;                // +0x1b0
    ParticleSegmentRef_s00ab0590 mpSegmentB;                // +0x1b4
    ParticleSegmentRef_s00ab0590 mpSegmentC;                // +0x1b8
    bool                   m1bc, m1bd, m1be;                // +0x1bc .. +0x1be
    unsigned char          mPad1bf;
    float                  m1c0, m1c4, m1c8, m1cc, m1d0, m1d4;   // +0x1c0 .. +0x1d4
    int                    m1d8, m1dc;                      // +0x1d8, +0x1dc
    unsigned               m1e0;                            // +0x1e0
    SpVector_s00ab0590<RefVertex> mVertices;                 // +0x1e4
    CountedParticleBuffer_s00ab0590 mpBufferA;               // +0x1fc
    unsigned               m200, m204;                      // +0x200, +0x204
    unsigned               mPad208[2];
    bool                   m210;                            // +0x210
    unsigned char          mPad211[3];
    CountedParticleBuffer_s00ab0590 mpBufferB;               // +0x214
    unsigned               m218, m21c;                      // +0x218, +0x21c
    unsigned               mPad220[2];
    StopSinkHolder_s00ab0590* mpStopSlot;                    // +0x228
    bool                   m22c;                            // +0x22c
    unsigned char          mPad22d[3];
    int                    mSoundIndex2;                    // +0x230
    int                    mSoundIndex;                     // +0x234
    unsigned               mPad238;
    bool                   m23c;                            // +0x23c
    ~cParticlesEffect();                                    // 0x00ab0c30
    void StepFrame();                                       // 0x00ab0720
};

// @ 0x00ab0c30
cParticlesEffect::~cParticlesEffect()
{
    *(void***)this = gParticleEffectBase0Table;
    *(void***)((char*)this + 4) = gParticleEffectBase1Table;
    *(void***)((char*)this + 8) = gParticleEffectComponentTable;
    mpRefCountTable = gParticleEffectRefCountTable;
    _ReadWriteBarrier();
    if (mpStopSlot)
        mpStopSlot->mSink.Release();
}

// @ 0x00ab0cf0
void IStoppable::Stop(int nStop)
{
#define PE (*((cParticlesEffect*)((char*)this - 8)))
    if (!PE.mStarted)
        return;
    if (PE.mpStopSlot && PE.mParticles.mCount == 0)
        PE.mpStopSlot->mSink.OnStop(nStop);
    PE.mDelayedStopActive = (nStop == 0);
    if (PE.mDelayedStopActive)
        return;
    PE.mStarted = false;
    PE.StepFrame();
    if (PE.mSoundIndex >= 0) {
        IAudioHandle_s00ab0590* pHandle = PE.mpAudioSource->GetHandle();
        pHandle->StopFirst(PE.mSoundIndex, 0);
        return;
    }
    if (PE.mSoundIndex2 >= 0) {
        IAudioHandle_s00ab0590* pHandle = PE.mpAudioSource->GetHandle();
        pHandle->StopSecond(PE.mSoundIndex2, 0);
    }
#undef PE
}

} }  // namespace EA::Swarm

// ---- items of slice s00ab1400 begin ----
namespace EA { namespace Swarm {

extern "C" char g_13eb960[];        // 0x013eb960, 0.01f (K_EMIT_TIME_EPS)
extern "C" char g_13f1fdc[];        // 0x013f1fdc, "Swarm"

struct Vector3_s00ab1400 {
    float x, y, z;
    Vector3_s00ab1400() {}
    Vector3_s00ab1400(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00ab1400(const Vector3_s00ab1400& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vector2_s00ab1400 { float x, y; };
template<int N> struct bitset_s00ab1400 { unsigned mWord[(N + 31) / 32]; };
struct Flags_s00ab1400 { unsigned mWord[2]; };      // +0x08, bitset<34>
struct cParticlesDescription_s00ab1400 {
    unsigned pad_00[2];
    Flags_s00ab1400 mDescFlags;                      // +0x08
    Vector2_s00ab1400 mParticleLifetime;             // +0x10
    float    mPrerollTime;                           // +0x18
    char     mPad1c[0x240 - 0x1c];
};
struct cITextureParticleStreamer_s00ab1400 { virtual void StreamTextureParticles(); };
struct cIModelParticleStreamer_s00ab1400 { virtual void StreamModelParticles(); };
struct cStats_s00ab1400;
struct cIComponent_s00ab1400 {
    virtual void c00(); virtual void c04(); virtual void c08();
    virtual bool Stop(bool hard);
    virtual void ApplyEffect(float, float, cStats_s00ab1400*);
};
struct cComponentBase_s00ab1400 : cIComponent_s00ab1400 { unsigned mRefCountBase[2]; };
class cParticlesEffect_s00ab1400 : public cITextureParticleStreamer_s00ab1400,
                                    public cIModelParticleStreamer_s00ab1400,
                                    public cComponentBase_s00ab1400 {
public:
    char pad14[0x24 - 0x14];
    cParticlesDescription_s00ab1400* mDesc;          // +0x24
    char  pad28[0x9c - 0x28];
    float mRetriggerTime;                            // +0x9c
    cParticlesEffect_s00ab1400* ConstructInPlace(unsigned, unsigned);   // 0x00ab0790
    void  Emit(float);                               // 0x00ab0590
    void  AddRateCurveParticles(float);              // 0x00ab1400
    void  Update(float);                             // 0x00ab0d90
    void  GenerateNewParticles(float);               // 0x00ab1840
};
void* __cdecl SwarmAllocDebug(unsigned size, const char* pName, int, int, const char*, int); // 0x00f473a0

// @ 0x00ab17e0
cComponentBase_s00ab1400* __cdecl CreateParticlesEffect(unsigned a, unsigned b)
{
    cParticlesEffect_s00ab1400* pEffect =
        (cParticlesEffect_s00ab1400*)SwarmAllocDebug(0x240, (const char*)g_13f1fdc, 0, 0, 0, 0);
    if (pEffect != 0) {
        pEffect = pEffect->ConstructInPlace(a, b);
        if (pEffect != 0)
            return static_cast<cComponentBase_s00ab1400*>(pEffect);
    }
    return 0;
}

// @ 0x00ab1840
void cParticlesEffect_s00ab1400::GenerateNewParticles(float deltaTime)
{
    if (mRetriggerTime > 0.0f) {
        mRetriggerTime -= deltaTime;
        if (mRetriggerTime > 0.0f)
            return;
        deltaTime = -mRetriggerTime;
    }

    if (this->mDesc->mPrerollTime > *(const float*)g_13eb960) {
        float preroll = this->mDesc->mPrerollTime - *(const float*)g_13eb960;
        if (preroll < deltaTime)
            deltaTime = preroll;
    }

    unsigned flags = this->mDesc->mDescFlags.mWord[0];
    unsigned char lodEmit = (unsigned char)(flags >> 1);
    if (lodEmit & 1)
        this->Emit(deltaTime);
    else if (flags & 1)
        this->AddRateCurveParticles(deltaTime);
    else
        this->Update(deltaTime);
}

} }  // namespace EA::Swarm

// ---- items of slice s00abcd70 begin ----
namespace s00abcd70_ns {
extern "C" void* __cdecl FUN_00f473a0(unsigned int size, const char* name, int a, int b, int c, int d);   // 0x00f473a0
struct SwarmObject {
    char pad[0x4c];
    SwarmObject* Construct(int arg);   // 0x00abcb60
};
// @ 0x00abcd70
extern "C" SwarmObject* __cdecl FUN_00abcd70(int arg)
{
    SwarmObject* p = (SwarmObject*)FUN_00f473a0(0x4c, "Swarm", 0, 0, 0, 0);
    if (p) {
        return p->Construct(arg);
    }
    return 0;
}
}  // namespace s00abcd70_ns

// ---- items of slice s00abd170 begin ----
// Wrapped in a namespace so this slice's stand-ins cannot collide with the other slices' names.
namespace s00abd170_ns {

#define VFN(p, off)     (((void**)*(void**)(p))[(off) / 4])
#define VC0V(p, off)    ((void(__thiscall*)(void*))VFN(p, off))((void*)(p))
#define VCV(p, off, a)  ((void(__thiscall*)(void*, int))VFN(p, off))((void*)(p), (int)(a))
#define VCB0(p, off)    ((char(__thiscall*)(void*))VFN(p, off))((void*)(p))
#define VCP(p, off, a)  ((void(__thiscall*)(void*, void*))VFN(p, off))((void*)(p), (void*)(a))
#define VC2P(p, off, a, b) ((void(__thiscall*)(void*, void*, int))VFN(p, off))((void*)(p), (void*)(a), (int)(b))
#define VCM2(p, off, a, b) ((void(__thiscall*)(void*, float, float))VFN(p, off))((void*)(p), (a), (b))

#define D(p, off) (*(int*)((char*)(p) + (off)))
#define F(p, off) (*(float*)((char*)(p) + (off)))
#define B(p, off) (*(unsigned char*)((char*)(p) + (off)))
#define SV(p, off) (*(volatile int*)((char*)(p) + (off)))
#define SB(p, off) (*(volatile unsigned char*)((char*)(p) + (off)))
#define SF(p, off) (*(volatile float*)((char*)(p) + (off)))
#define SW(p, off) (*(volatile unsigned short*)((char*)(p) + (off)))

struct Vector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    void Resize(int n);                          // 0x00abd0f0
    void Dtor();                                 // 0x004b5440
    void Erase(void* first, void* last);         // 0x00533500
    void Push(void** p);                         // 0x00a7f430
};
struct IntList { int* mpBegin; int* mpEnd; };
struct Mat3 {
    float f0, f1, f2, f3, f4, f5, f6, f7, f8;
    Mat3() {}
    Mat3(const Mat3& o) { Assign(&o); }
    void Assign(const void* src);                // 0x0041cb40
};
struct CTrans {
    short a; short b; float x, y, z; float w; Mat3 mat;
    void PreTransformBy(const CTrans& o);        // 0x00537f40
};
struct SPTransOps { void* Assign(const void* src); };   // 0x00537dc0
struct TxtFactory { void* Make(int idx, int a, int b); }; // 0x00a71410
struct AutoRef { void Set(void* p); };                   // 0x00b5f950

extern void* const vtbl_14598b0;                  // 0x014598b0
extern void* const vtbl_1459910;                  // 0x01459910
extern void* const vtbl_145990c;                  // 0x0145990c
extern void* const vtbl_14599ec;                  // 0x014599ec
extern void* const vtbl_14599e8;                  // 0x014599e8
extern void* const vtbl_13ef094;                  // 0x013ef094
extern void* const vtbl_13f21d4;                  // 0x013f21d4
extern const float kOne_1485720;                  // 0x01485720
extern const float kZero_1485378;                 // 0x01485378
extern const float k63_14321f8;                   // 0x014321f8
extern const float k9c54;                         // 0x01679c54
extern const float k9c58;                         // 0x01679c58
extern const float k9c5c;                         // 0x01679c5c
extern const float k9d00[9];                      // 0x01679d00
extern const float k9e84;                         // 0x01679e84
extern const float k9e88;                         // 0x01679e88
extern float* g_tabA_begin;                       // 0x01679e5c
extern float* g_tabA_end;                         // 0x01679e60
extern float* g_tabB_begin;                       // 0x01679e8c
extern const char kSwarm[];                       // 0x013f1fdc
struct RandObj { double RandomDoubleUniform(); }; // 0x009360d0
extern RandObj g_random_16778dc;                  // 0x016778dc

void* __cdecl EAAllocate(uint32_t sz, const char* name, int, int, int, int); // 0x00f473a0
void  __cdecl EADealloc(void* p);                                            // 0x00f47380
void  __cdecl ReadInt32(void* s, void* out, int n, int a);                   // 0x0093a780
void  __cdecl ReadU8(void* s, void* out, int n);                             // 0x0093a6c0
void  __cdecl Ser7d27d0(void* s, void* out);                                 // 0x007d27d0
float __cdecl FUN_007cdb90(void* entry);                                     // 0x007cdb90
extern "C" double __cdecl sqrt(double);

struct Eff {
    char pad0[0xc];
    void FUN_00abd1f0(int a, int b, int c);
    void FUN_00abd230(int p);
    int  FUN_00abd270();
    void FUN_00abd290(char on);
    void FUN_00abd390(void* a, void* b);
    void* FUN_00abd3e0(int a, int b);
    void* FUN_00abd540(char del);
    void FUN_00abd590(void* p);
    void FUN_00abd640();
    void FUN_00abd6f0(float dt, int a, int b);
    void* FUN_00abd970(char del);
    void FUN_00abdb20(int unused);
    char FUN_00abdb70(int evt, void* data, int unused);
    void FUN_00abdbb0(float a, float b, int unused);
    void FUN_00abe090(CTrans* by, CTrans* src);
};

struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
extern "C" void __cdecl FUN_0093a780(...);
struct C_00abd0f0 { void FUN_00abd0f0(unsigned int); };

// @ 0x00abd170 -- byte-exact lifted source from s00abd170_lifted.cpp
extern "C" int __cdecl FUN_00abd170(int a4, int a8)
{
    int t1002; int t1003; int t1008; int t1009; int t1013; int t1016;
    int t1017; int t1018; int t1021; int t1022; int t1026; int t1032;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)&a4);
    FUN_0093a780((unsigned int)(t1002), (unsigned int)(t1003), (unsigned int)((int)1), (unsigned int)((int)0));
    t1008 = (int)((int)(a4));
    t1009 = (int)((int)(a8));
    ((C_00abd0f0*)(t1009))->FUN_00abd0f0((unsigned int)(t1008));
    t1013 = (int)((int)0);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1013)) {
        t1016 = (int)((int)0);
        do {
            t1017 = (int)((int)(a8));
            t1018 = (int)(*(int*)((char*)(t1017)));
            t1021 = (int)(t1018 + t1016);
            t1022 = (int)(t1002);
            ((il2c_vc0*)(t1022))->s12((int)(t1021), (int)((int)8));
            t1026 = (int)(t1021 + (int)8);
            FUN_0093a780((unsigned int)(t1002), (unsigned int)(t1026), (unsigned int)((int)1), (unsigned int)((int)0));
            t1013 = (int)(t1013 + (int)1);
            t1016 = (int)(t1016 + (int)12);
        } while ((unsigned int)(t1013) < (unsigned int)((int)(a4)));
    }
    t1032 = (int)(t1002);
    return (int)(t1032);
}

struct Byte_00abd1f0 { uint8_t v; };
static inline Byte_00abd1f0 Sh1_00abd1f0(unsigned x) { Byte_00abd1f0 r; r.v = (uint8_t)(x >> 1); return r; }
static inline Byte_00abd1f0 Sh2_00abd1f0(unsigned x) { Byte_00abd1f0 r; r.v = (uint8_t)(x >> 2); return r; }

// @ 0x00abd1f0
void Eff::FUN_00abd1f0(int a, int b, int c) {
    D(this, 0x18) = c;
    D(this, 0x14) = a;
    unsigned* cfg = (unsigned*)D(this, 0xc);
    D(this, 0xa0) = Sh1_00abd1f0(cfg[7]).v & 1;
    D(this, 0xa4) = Sh2_00abd1f0(cfg[7]).v & 1;
}

// @ 0x00abd230
void Eff::FUN_00abd230(int p) {
    IntList* v = (IntList*)((char*)D(this, 0xc) + 8);
    if (v->mpBegin != v->mpEnd) {
        B(this, 0x1c) = 1;
        if (p == 0 || B(this, 0x1d) != 0) {
            F(this, 0x20) = 0.0f;
            D(this, 0x24) = 0;
            F(this, 0x28) = 0.0f;
            B(this, 0x2c) = 0;
        }
        B(this, 0x1d) = 0;
    } else {
        B(this, 0x1c) = 0;
    }
}

// @ 0x00abd270
int Eff::FUN_00abd270() {
    return B(this, 0x1c) != 0 || D(this, 0xac) != D(this, 0xb0);
}

// @ 0x00abd290
void Eff::FUN_00abd290(char on) {
    B(this, 0x2d) = on;
    if (D(this, 0xa8) != 0)
        ((void(__thiscall*)(void*, bool))VFN(D(this, 0xa8), 0x30))((void*)D(this, 0xa8), !on);
    for (unsigned i = 0; i < (unsigned)((D(this, 0xb0) - D(this, 0xac)) >> 2); ++i) {
        void* o = ((void**)D(this, 0xac))[i];
        ((void(__thiscall*)(void*, bool))VFN(o, 0x30))(o, !on);
    }
}

// @ 0x00abd300
int __cdecl FUN_00abd300(void* self, IntList* list, int a, int b) {
    int n = (D(list, 0xc) - D(list, 8)) / 12;
    int total = 0;
    if (n > 0) {
        int off = 0;
        for (;;) {
            int* e = (int*)(D(list, 8) + off);
            if (e[2] >= 0) {
                int r = ((int(__thiscall*)(void*, int, int, int))VFN(self, 0x2c))(self, e[2], a, b);
                total += r;
                if (a != 0) {
                    a += r * 16;
                    b -= r;
                }
            }
            off += 12;
            if (--n == 0)
                break;
        }
    }
    return total;
}

// @ 0x00abd390
void Eff::FUN_00abd390(void* a, void* b) {
    SPTransOps* p0 = (SPTransOps*)((char*)this + 0x30);
    p0->Assign(a);
    SPTransOps* p1 = (SPTransOps*)((char*)this + 0x68);
    p1->Assign(b);
    void* o = (void*)D(this, 0xa8);
    if (o != 0) {
        VCP(o, 0x18, p0);
        VCP((void*)D(this, 0xa8), 0x14, p1);
    }
}

// @ 0x00abd3e0
void* Eff::FUN_00abd3e0(int a, int b) {
    int z = 0;
    SV(this, 4) = (int)&vtbl_13ef094;
    D(this, 8) = z;
    SV(this, 0xc) = a;
    SV(this, 0x10) = b;
    SF(this, 0x20) = 0.0f;
    SF(this, 0x28) = 0.0f;
    SV(this, 0) = (int)&vtbl_1459910;
    SV(this, 4) = (int)&vtbl_145990c;
    SV(this, 0x14) = z;
    SB(this, 0x1c) = z;
    SV(this, 0x24) = z;
    SB(this, 0x2c) = z;
    SB(this, 0x1d) = 1;
    SB(this, 0x2d) = 1;
    SW(this, 0x30) = 0;
    SW(this, 0x32) = 0;
    SF(this, 0x34) = k9c54;
    SF(this, 0x38) = k9c58;
    SF(this, 0x3c) = k9c5c;
    F(this, 0x40) = kOne_1485720;
    ((Mat3*)((char*)this + 0x44))->Assign(k9d00);
    SW(this, 0x68) = 0;
    SW(this, 0x6a) = 0;
    SF(this, 0x6c) = k9c54;
    SF(this, 0x70) = k9c58;
    SF(this, 0x74) = k9c5c;
    F(this, 0x78) = kOne_1485720;
    ((Mat3*)((char*)this + 0x7c))->Assign(k9d00);
    SV(this, 0xa8) = z;
    SV(this, 0xac) = z;
    SV(this, 0xb0) = z;
    SV(this, 0xb4) = z;
    return this;
}

// @ 0x00abd540
void* Eff::FUN_00abd540(char del) {
    D(this, 0) = (int)&vtbl_1459910;
    D(this, 4) = (int)&vtbl_145990c;
    ((Vector*)((char*)this + 0xac))->Dtor();
    if (D(this, 0xa8) != 0)
        VC0V(D(this, 0xa8), 4);
    D(this, 0) = (int)&vtbl_13f21d4;
    D(this, 4) = (int)&vtbl_13ef094;
    if ((del & 1) != 0)
        EADealloc(this);
    return this;
}

// @ 0x00abd640
void Eff::FUN_00abd640() {
    Vector* v = (Vector*)((char*)this + 0xac);
    int j = 0;
    for (unsigned i = 0; i < (unsigned)((D(this, 0xb0) - D(this, 0xac)) >> 2); ++i) {
        void* cur = (void*)v->mpBegin[i];
        if (VCB0(cur, 0x10)) {
            if (j < (int)i) {
                void* keep = (void*)v->mpBegin[i];
                void* old = (void*)v->mpBegin[j];
                if (keep != old) {
                    if (keep != 0)
                        VC0V(keep, 0);
                    v->mpBegin[j] = (int)keep;
                    if (old != 0)
                        VC0V(old, 4);
                }
            }
            ++j;
        }
    }
    v->Erase(v->mpBegin + j, v->mpEnd);
}

// @ 0x00abd6f0
void Eff::FUN_00abd6f0(float dt, int a, int b) {
    if (B(this, 0x1c) == 0) {
        FUN_00abd640();
        return;
    }
    F(this, 0x20) += dt;
    if (B(this, 0x2c) != 0) {
        char ready;
        if (D(this, 0xa8) != 0 && VCB0(D(this, 0xa8), 0x10))
            ready = 0;
        else
            ready = 1;
        F(this, 0x28) = F(this, 0x20);
        if (!ready)
            return;
    } else {
        if (F(this, 0x20) < F(this, 0x28))
            return;
    }
    if (F(this, 0x28) > kZero_1485378) {
        ++D(this, 0x24);
        int cfg = D(this, 0xc);
        int cnt = (D(cfg, 0xc) - D(cfg, 8)) / 12;
        if (D(this, 0x24) >= cnt) {
            if ((B(cfg, 0x1c) & 1) == 0) {
                VCV(this, 0xc, D(this, 0xa4));
                return;
            }
            D(this, 0x24) = 0;
        }
        if (D(this, 0xa8) != 0 && VCB0(D(this, 0xa8), 0x10)) {
            int e = D(this, 0xc);
            bool popped = false;
            if (((unsigned)D(e, 0x1c) >> 3 & 1) == 0) {
                VCV(D(this, 0xa8), 0xc, D(this, 0xa4));
                if (D(this, 0xa4) != 0)
                    popped = true;
            }
            if (!popped) {
                ((Vector*)((char*)this + 0xac))->Push((void**)((char*)this + 0xa8));
                FUN_00abd640();
            }
            if (D(this, 0xa8) != 0) {
                void* q = (void*)D(this, 0xa8);
                D(this, 0xa8) = 0;
                VC0V(q, 4);
            }
        }
    }
    {
        int idx = D(this, 0x24);
        int cfg = D(this, 0xc);
        char* ent = (char*)(D(cfg, 8) + idx * 12);
        if (F(ent, 0) < kZero_1485378) {
            B(this, 0x2c) = 1;
        } else {
            F(this, 0x28) += FUN_007cdb90(ent);
            B(this, 0x2c) = 0;
        }
        int idx2 = D(this, 0x24);
        int cfg2 = D(this, 0xc);
        char* ent2 = (char*)(D(cfg2, 8) + idx2 * 12);
        if (D(ent2, 8) < 0)
            return;
        void* txt = ((TxtFactory*)((char*)this + 0x14))->Make(D(ent2, 8), D(this, 0x10), D(this, 0x18));
        ((AutoRef*)((char*)this + 0xa8))->Set(txt);
        void* w = (void*)D(this, 0xa8);
        if (w != 0) {
            VCP(w, 0x18, (char*)this + 0x30);
            VCP((void*)D(this, 0xa8), 0x14, (char*)this + 0x68);
            VCV((void*)D(this, 0xa8), 8, D(this, 0xa0));
            VCV((void*)D(this, 0xa8), 0x30, B(this, 0x2d) == 0);
        }
    }
}

// @ 0x00abd8d0
void* __cdecl FUN_00abd8d0(int* stream) {
    int* p = (int*)EAAllocate(0x20, kSwarm, 0, 0, 0, 0);
    int* q;
    if (p != 0) {
        p[1] = 0;
        p[0] = (int)&vtbl_14598b0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[7] = 0;
        q = p;
    } else {
        q = 0;
    }
    FUN_00abd170((int)stream, (int)(q + 2));
    int v;
    ReadInt32(stream, &v, 1, 0);
    q[7] = v & 0xf;
    return q;
}

namespace port_00abd590 {
struct Target {
    virtual void Slot00() = 0;
    virtual int Release() = 0;
    virtual void Slot08() = 0;
    virtual void Notify(void* pSource) = 0;
    virtual bool IsActive() = 0;
};
struct TargetRef {
    Target* mpObject;
    TargetRef& operator=(Target* p)
    {
        Target* const pOld = mpObject;
        if (pOld != p) {
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct TargetVector {
    Target** mpBegin;
    Target** mpEnd;
    Target** mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    Target*& operator[](unsigned n) { return mpBegin[n]; }
    Target** erase(Target** first, Target** last);                  // 0x00533500
    void clear() { erase(mpBegin, mpEnd); }
};
struct Interaction {
    int          mnData00[7];
    bool         mbBusy;            // +0x1c
    int          mnData20[34];
    TargetRef    mTarget;           // +0xa8
    TargetVector mTargets;          // +0xac
    void SetTarget(void* pSource);
};
// @ 0x00abd590
void Interaction::SetTarget(void* pSource)
{
    if (mTarget.mpObject) {
        mTarget.mpObject->Notify(pSource);
        mTarget = 0;
    }
    if (pSource && !mTargets.empty()) {
        for (unsigned i = 0; i < mTargets.size(); ++i) {
            if (mTargets[i]->IsActive())
                mTargets[i]->Notify(pSource);
        }
        mTargets.clear();
    }
    mbBusy = false;
}
}  // namespace port_00abd590

}  // namespace s00abd170_ns

// ---- items of slice s00abe110 begin ----
// Slice-local stand-ins.  The two MessageServer stand-ins use a different struct name plus a typedef alias so they
// are not copies of the real class in SPGonzago/SPMissionTypes.h; the alias keeps the original mangled call targets.
typedef unsigned int u32;
typedef unsigned char u8;
#include "tFXResourceType.h"

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

extern char g_vtbl_13ef094;
extern char g_vtbl_14599e8;
extern char g_vtbl_1459a88;
extern char g_vtbl_1452a38;
extern char g_vtbl_13eb90c;
extern char g_vtbl_1453948;
extern float g_hkRealOne;    // 0x1485720
extern float g_mapFrequency; // 0x13ec478

void* __cdecl operator_new(u32 size, const char* tag, int a, int b, int c, int d);
extern "C" void FUN_00abe010();
extern "C" void EA_IO_ReadInt32(void* io, u32* out, int count, void* flags);
extern "C" void EA_IO_ReadVector(void* io, void* out, int count, void* flags);

struct MsgServer_s00abe110 { void* mSlots[8]; };
typedef MsgServer_s00abe110 MessageServer;
MessageServer* __cdecl EA_Messaging_GetServer();
typedef void (__thiscall* SendMsgFn)(MessageServer*, unsigned, void*, int);

namespace EA {
namespace Swarm {
struct cShakeDescription {
  static cShakeDescription* create(void* a, void* b);   // 0x00abe2f0
};
struct MapDescription {
  void* mpVtbl;       // +0x00
  void* mpField04;    // +0x04
  u32 mFlags;         // +0x08
  u32 mPad0c;         // +0x0c
  union {
    float mField10;     // +0x10
    u32 mField10Int;
  };
  u32 mField14;       // +0x14
  u32 mField18;       // +0x18
  union {
    float mFrequency;   // +0x1c
    u32 mFrequencyInt;
  };
  float mField20;     // +0x20
  float mField24;     // +0x24
  static MapDescription* create(void* a, void* b);
  static void read(void* io, void* a, MapDescription* desc);
};
}  // namespace Swarm
}  // namespace EA

struct AbilityConfig {
  u32 mPad00;
  u32 mPad04;
  u32 mFlags;      // +0x08
  u32 mPad0c;
  u32 mField10;    // +0x10
  u32 mField14;    // +0x14
  void* mpOwner;   // +0x18
  float mField1c;  // +0x1c
  float mField20;  // +0x20
};

struct cAbility {
  void* mpVtbl;            // +0x00
  void* mpVtbl2;           // +0x04
  u32 mField08;            // +0x08
  AbilityConfig* mpConfig; // +0x0c
  int mField10;            // +0x10
  int mField14;            // +0x14
  int mField18;            // +0x18
  u8 mActive;              // +0x1c
  void* mpOwner;           // +0x20
  float mAccum;            // +0x24
  float mThreshold;        // +0x28
  float mCurrent;          // +0x2c
  float mReported;         // +0x30
  bool SetParam(int id, const float* value, void* unused);
};

struct cAbilityEventModifier {
  void* mpVtbl;       // +0x00
  void* mpVtbl2;      // +0x04
  u32 mField08;       // +0x08
  void* mpOwner;      // +0x0c
  u32 mField10;       // +0x10
  u32 mField14;       // +0x14
  u32 mField18;       // +0x18
  u8 mField1c;        // +0x1c
  u32 mField20;       // +0x20
  float mField24;     // +0x24
  float mField28;     // +0x28
  float mField2c;     // +0x2c
  float mField30;     // +0x30
  static cAbilityEventModifier* create(void* owner);
};

struct cFeedbackMessage {
  void* mpVtbl;     // +0x00
  void* mpVtbl2;    // +0x04
  u32 mField08;     // +0x08
  u32 mField0c;     // +0x0c
  int mId;          // +0x10
  int mField14;     // +0x14
  void* mpOwner;    // +0x18
  int mField20;     // +0x20
  int mField24;     // +0x24
  int mField28;     // +0x28
  int mFlag;        // +0x2c
  char mPad30[0x28];
  int mField58;     // +0x58
};

struct cAbilityFeedback {
  void* mpVtbl;            // +0x00
  void* mpVtbl2;           // +0x04
  u32 mField08;            // +0x08
  AbilityConfig* mpConfig; // +0x0c
  int mField10;            // +0x10
  int mField14;            // +0x14
  int mField18;            // +0x18
  u8 mActive;              // +0x1c
  void* mpOwner;           // +0x20
  float mAccum;            // +0x24
  float mThreshold;        // +0x28
  float mCurrent;          // +0x2c
  float mReported;         // +0x30
  void Start(void* arg);
  void Stop(int arg);
};

struct ShapeTransform {
  unsigned short mField0;  // +0x00
  unsigned short mField2;  // +0x02
  float mField4;           // +0x04
  float mField8;           // +0x08
  float mFieldC;           // +0x0c
  float mField10;          // +0x10
  float mMatrix[9];        // +0x14
};
struct Matrix3 { void assign(const float* src); };
struct TransformOps { void preTransformBy(void* arg); };
struct Float3 { float x, y, z; };
struct LocalTransform {
  unsigned short mField0;  // +0x00
  unsigned short mField2;  // +0x02
  Float3 mVec;             // +0x04
  float mField10;          // +0x10
  float mMatrix[9];        // +0x14
};
struct TransformThing {
  char mPad00[0x10];
  Float3 mVec;     // +0x10
  void SetTransform(void* arg, const ShapeTransform* src);
};

// @ 0x00abe370
void InitializeSwarmFactories() {
  u32 two = 2;
  extern void* g_factory_1675f78;
  extern void* g_factory_1675f7c;
  extern u32 g_factory_1675f88;
  extern u32 g_factory_1675f8c;
  g_factory_1675f78 = (void*)&FUN_00abe010;
  g_factory_1675f7c = (void*)&EA::Swarm::cShakeDescription::create;
  g_factory_1675f88 = two;
  g_factory_1675f8c = two;
}

void* g_factory_1675f78;
void* g_factory_1675f7c;
u32 g_factory_1675f88;
u32 g_factory_1675f8c;

// @ 0x00abe3a0
namespace EA {
namespace Swarm {
void MapDescription::read(void* io, void* a, MapDescription* desc) {
  u32 local;
  EA_IO_ReadInt32(io, &local, 1, 0);
  desc->mFlags = local & 0x1f;
  EA_IO_ReadVector(io, &desc->mField10, 1, 0);
  EA_IO_ReadInt32(io, &desc->mField18, 1, 0);
  EA_IO_ReadInt32(io, &desc->mFrequencyInt, 1, 0);
  EA_IO_ReadInt32(io, (u32*)&desc->mField20, 1, 0);
  EA_IO_ReadInt32(io, (u32*)&desc->mField24, 1, 0);
}
}  // namespace Swarm
}  // namespace EA

// @ 0x00abe420
bool cAbility::SetParam(int id, const float* value, void* unused) {
  if (id != 0xf) return false;
  mCurrent = *value;
  return true;
}

#pragma pack(push, 4)
struct SoundResourceDescriptionView {
  u32 mHeader[4];
  unsigned __int64 mResourceID; // +0x10
};
struct EffectResourceReference {
  unsigned __int64 mResourceID; // +0x00
  tFXResourceType mType;        // +0x08
  u32 mReserved;               // +0x0c
};
#pragma pack(pop)

// @ 0x00abe440
int __cdecl CollectSoundResourceReferences(void* context, const SoundResourceDescriptionView* description, EffectResourceReference* out, int capacity) {
  int result = 0;
  unsigned __int64 resourceID = description->mResourceID;
  if (resourceID != 0xffffffffffffffffui64) {
    result = 1;
    if (capacity > 0) {
      out->mResourceID = resourceID;
      out->mType = kFXSoundResource;
    }
  }
  (void)context;
  return result;
}

// @ 0x00abe480
void cAbilityFeedback::Start(void* arg) {
  if (!mActive) {
    mAccum = 0.0f;
    mThreshold = 0.0f;
    mReported = g_hkRealOne;
    void* owner = this;
    if ((mpConfig->mFlags >> 4) & 1) owner = mpConfig->mpOwner;
    mpOwner = owner;
    MessageServer* server = EA_Messaging_GetServer();
    if (server) {
      cFeedbackMessage msg;
      msg.mField58 = 0;
      msg.mpVtbl = (void*)&g_vtbl_13eb90c;
      msg.mpVtbl2 = 0;
      msg.mpVtbl = (void*)&g_vtbl_1452a38;
      msg.mField08 = 0;
      msg.mId = (int)mpConfig->mField10;
      msg.mpOwner = mpOwner;
      msg.mField20 = mpConfig->mFlags & 1;
      msg.mFlag = (mpConfig->mFlags >> 1) & 1;
      ((SendMsgFn)server->mSlots[5])(server, 0xff0ec1, &msg, 0);
      mActive = 1;
    }
  }
  (void)arg;
}

// @ 0x00abe540
void cAbilityFeedback::Stop(int arg) {
  if (mActive) {
    mActive = 0;
    if ((mpConfig->mFlags >> 3) & 1) {
      MessageServer* server = EA_Messaging_GetServer();
      if (server) {
        cFeedbackMessage msg;
        msg.mField58 = 0;
        msg.mpVtbl = (void*)&g_vtbl_13eb90c;
        msg.mpVtbl2 = 0;
        msg.mpVtbl = (void*)&g_vtbl_1452a38;
        msg.mField0c = (u32)mpOwner;
        msg.mId = arg != 0;
        ((SendMsgFn)server->mSlots[5])(server, 0xff0ed1, &msg, 0);
      }
    }
  }
}

// @ 0x00abe700
cAbilityEventModifier* cAbilityEventModifier::create(void* owner) {
  cAbilityEventModifier* p = (cAbilityEventModifier*)operator_new(0x34, "Swarm", 0, 0, 0, 0);
  if (p) {
    p->mpVtbl2 = (void*)&g_vtbl_13ef094;
    p->mField08 = 0;
    p->mField24 = 0.0f;
    p->mField28 = 0.0f;
    float one = g_hkRealOne;
    p->mpVtbl = (void*)&g_vtbl_1459a88;
    p->mpVtbl2 = (void*)&g_vtbl_14599e8;
    p->mpOwner = owner;
    p->mField1c = 0;
    p->mField20 = 0;
    p->mField2c = one;
    p->mField30 = one;
    return p;
  }
  return 0;
}

// @ 0x00abe770
namespace EA {
namespace Swarm {
MapDescription* MapDescription::create(void* a, void* b) {
  MapDescription* p = (MapDescription*)operator_new(0x28, "Swarm", 0, 0, 0, 0);
  MapDescription* result = 0;
  if (p) {
    float frequency = g_mapFrequency;
    p->mpField04 = 0;
    p->mpVtbl = (void*)&g_vtbl_1453948;
    _ReadWriteBarrier();
    p->mFlags = 0;
    _ReadWriteBarrier();
    p->mFrequency = frequency;
    p->mField10Int = 0;
    p->mField14 = 0;
    p->mField20 = 0.0f;
    p->mField24 = 0.0f;
    result = p;
  }
  read(a, b, result);
  return result;
}
}  // namespace Swarm
}  // namespace EA

// @ 0x00abe800
void TransformThing::SetTransform(void* arg, const ShapeTransform* src) {
  LocalTransform local;
  local.mField0 = src->mField0;
  local.mField2 = src->mField2;
  local.mVec.x = src->mField4;
  local.mVec.y = src->mField8;
  local.mVec.z = src->mFieldC;
  local.mField10 = src->mField10;
  ((Matrix3*)local.mMatrix)->assign(src->mMatrix);
  ((TransformOps*)&local)->preTransformBy(arg);
  mVec = local.mVec;
}

// ---------------------------------------------------------------------------
// 0x00abe5c0: Effect::Update port (its own type layout)
// ---------------------------------------------------------------------------
namespace port_00abe5c0 {
extern "C" long _InterlockedExchange(long volatile* pTarget, long nValue);
#pragma intrinsic(_InterlockedExchange)
union Parameter { int mnValue; float mfValue; __int64 mnValue64; };
struct MessageData {
    Parameter mParameters[10];      // +0x08
    unsigned  mnType;               // +0x58
    int       mnData5c;
    MessageData(unsigned nType) : mnType(nType) {}
};
struct MessageRefCount {
    long mnRefCount;                // +0x04
    virtual void Delete();
    virtual void AddRef();
    virtual void Release();
    MessageRefCount() { _InterlockedExchange(&mnRefCount, 0); }
};
struct Message : MessageData, MessageRefCount {
    Message() : MessageData(0) {}
    virtual void Release();
    void SetInt(int n, int nValue) { mParameters[n].mnValue = nValue; }
    void SetFloat(int n, float fValue) { mParameters[n].mfValue = fValue; }
};
struct MsgServer_s00abe5c0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void Post(unsigned nType, Message* pMessage, int nFlags);                                        // +0x14
};
typedef MsgServer_s00abe5c0 MessageServer;
MessageServer* __cdecl GetMessageServer();                          // 0x00883860
struct Settings { char mData0[0x1c]; float mfInterval; float mfDuration; };
struct Statistics { char mData0[0x2c]; int mnUpdates; };
struct Effect {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void Stop(bool bNow);   // +0x0c
    int       mnData4[2];
    Settings* mpSettings;           // +0x0c
    float     mfX, mfY, mfZ;        // +0x10
    int       mnData1c;
    int       mnID;                 // +0x20
    float     mfTime;               // +0x24
    float     mfNextTime;           // +0x28
    float     mfVolume;             // +0x2c
    float     mfLastVolume;         // +0x30
    void Update(float fDelta, int nUnused, Statistics* pStatistics);
};

// @ 0x00abe5c0
void Effect::Update(float fDelta, int nUnused, Statistics* pStatistics)
{
    mfTime += fDelta;
    MessageServer* const pServer = GetMessageServer();
    if (mpSettings->mfInterval > 0.0f && mfTime > mfNextTime) {
        mfNextTime = mfTime + mpSettings->mfInterval;
        Message message;
        message.SetInt(0, mnID);
        message.SetFloat(1, mfX);
        message.SetFloat(2, mfY);
        message.SetFloat(3, mfZ);
        pServer->Post(0xff0f31, &message, 0);
    }
    if (mfLastVolume != mfVolume) {
        mfLastVolume = mfVolume;
        Message message;
        message.SetInt(0, mnID);
        message.SetFloat(1, mfVolume);
        pServer->Post(0xff0f2c, &message, 0);
    }
    ++pStatistics->mnUpdates;
    if (mpSettings->mfDuration > 0.0f && mfTime > mpSettings->mfDuration)
        Stop(true);
}
}  // namespace port_00abe5c0
