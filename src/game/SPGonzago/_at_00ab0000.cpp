// src/game/SPGonzago/_at_00ab0000.cpp -- migrated from slice(s) s00abf0b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ab0000.obj.  SP::cInteractionAgent (its interaction stack and debug strings) and the two
// eastl::deque instantiations it holds (SP/InteractionDeques.h).  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/InteractionDeques.h"
#include "SP/cInteraction.h"
#include "SP/cInteractionTarget.h"
#include "SP/cInteractionAgent.h"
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

}  // namespace SP
